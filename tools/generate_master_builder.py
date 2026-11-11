#!/usr/bin/env python3
"""
Generator for tools/build_map_view_refactor.py
"""

import json
import re

# Load unit data
with open(r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\tools\unit_data.json", "r", encoding="utf-8") as f:
    unit_data = json.load(f)

# Master definitions of all 64 units
# Each tuple: (id, new_base_name, brief, detailed_desc, ret_type, params_list)
# params_list: [(name, desc), ...]
UNITS_SPEC = [
    # 1: 19e3:000c / 000d
    (1, "map_view_init_viewport_bounds",
     "Initialize map viewport bounds and screen dimensions",
     "Sets up default viewport boundary coordinates, clipping rectangles, and screen resolution references.",
     "void", []),

    # 2: 19e3:0033 / 0034
    (2, "map_view_invalidate_all",
     "Invalidate and flush tactical map display area",
     "Marks the entire tactical map viewport as dirty and queues an immediate refresh cycle.",
     "void", []),

    # 3: 19e3:0048 (single near)
    (3, "map_view_reset_clip_rect_near",
     "Reset map viewport clip rectangle to default screen extent",
     "Restores the map viewport clipping boundaries to match the physical screen window dimensions.",
     "void", []),

    # 4: 19e3:005c / 005d
    (4, "map_view_refresh_dirty_regions",
     "Refresh map dirty regions and redraw active tactical map overlay",
     "Iterates over marked dirty rectangles and redraws map layers and UI overlays.",
     "void", []),

    # 5: 19e3:0077 (single near)
    (5, "map_view_flush_screen_buffer_near",
     "Update tactical map screen buffer blit state and flush updates",
     "Synchronizes pending drawing commands and transfers dirty offscreen blocks to video memory.",
     "void", []),

    # 6: 19e3:00b1 / 00b2
    (6, "map_view_render_tactical_map",
     "Primary tactical map renderer: airfields, SAMs, frontlines, waypoints, flights",
     "Composite rendering engine that orchestrates the drawing of all cartographic and tactical layers.",
     "void", []),

    # 7: 19e3:02b2 (single near)
    (7, "map_view_render_frontline_boundaries_near",
     "Render territorial boundaries and frontline demarcation lines on map",
     "Draws national borders, control zones, and forward edge of battle area (FEBA) lines.",
     "void", []),

    # 8: 19e3:0403 (single near)
    (8, "map_view_render_radar_threat_rings_near",
     "Render radar coverage circles and SAM threat rings on tactical map",
     "Calculates and draws radar detection ranges and surface-to-air missile threat envelopes.",
     "void", []),

    # 9: 19e3:0414 (single near)
    (9, "map_view_render_grid_graticule_near",
     "Render coordinate grid lines, latitude/longitude graticule and scale marks",
     "Draws cartographic graticule lines and reference coordinate tick marks across the viewport.",
     "void", []),

    # 10: 19e3:043d (single near)
    (10, "map_view_clear_dirty_bounds_near",
     "Clear active map dirty region bounding box",
     "Resets the accumulator bounding box for dirty regions after a screen refresh.",
     "void", []),

    # 11: 19e3:0444 / 0445
    (11, "map_view_update_scroll_bounds",
     "Update map viewport scroll offsets and adjust world clipping bounds",
     "Recomputes world-space clipping bounds based on current panning offsets and zoom level.",
     "void", []),

    # 12: 19e3:046b / 046c
    (12, "map_view_hit_test_features",
     "Perform spatial hit-testing on map: identify airfields, flights, and targets near cursor",
     "Scans spatial object lists to determine which tactical feature or unit lies under cursor coordinates.",
     "int", [("caller_cs", "Caller code segment"), ("event_subcode", "Event dispatch subcode"), ("event_param", "Auxiliary event parameter")]),

    # 13: 19e3:0506 (single near)
    (13, "map_view_render_scenic_targets_near",
     "Render ground targets and scenic structure icons on tactical map",
     "Draws industrial facilities, bridges, command posts, and communication nodes.",
     "void", []),

    # 14: 19e3:0663 (single near)
    (14, "map_view_render_airfield_symbols_near",
     "Render airfield runway symbols, taxiways, and base status icons on map",
     "Draws airfield runways aligned with magnetic heading and base operational status icons.",
     "void", []),

    # 15: 19e3:07c3 (single near)
    (15, "map_view_render_flight_symbols_near",
     "Render active aircraft flight symbols, heading vectors, and formation markers on map",
     "Draws aircraft icons, velocity vectors, and flight identity labels for all active sorties.",
     "void", []),

    # 16: 19e3:0c05 (single near)
    (16, "map_view_render_route_lines_near",
     "Render mission flight route lines and connecting waypoint segments on map",
     "Draws waypoint connection segments, ingress/egress corridors, and target approach headings.",
     "void", []),

    # 17: 19e3:0c1e / 0c1f
    (17, "map_view_set_zoom_scale",
     "Set active map zoom scaling factor",
     "Adjusts map magnification level and recalculates coordinate transformation matrices.",
     "void", [("caller_cs", "Caller code segment"), ("zoom_scale", "Zoom scaling factor index")]),

    # 18: 19e3:0c2d / 0c2e
    (18, "map_view_set_window_frame",
     "Configure map view window frame position and dimensions",
     "Sets the screen coordinates and dimensions for the tactical map display window.",
     "void", [("caller_cs", "Caller code segment"), ("win_left", "Window left coordinate"),
              ("win_top", "Window top coordinate"), ("win_width", "Window width"), ("win_height", "Window height")]),

    # 19: 19e3:0c67 / 0c68
    (19, "map_view_pan_to_coords",
     "Center map viewport on specified world X/Y coordinate with smooth panning",
     "Centers the map camera over the specified world coordinate, clamping to theater limits.",
     "void", [("caller_cs", "Caller code segment"), ("target_x", "Destination world X coordinate"),
              ("target_y", "Destination world Y coordinate"), ("p_aux_buffer", "Pointer to auxiliary scroll buffer"),
              ("smooth_flag", "Flag requesting smooth interpolation"), ("aux_word_6", "Auxiliary scroll parameter 6"),
              ("aux_word_7", "Auxiliary scroll parameter 7")]),

    # 20: 19e3:0d40 / 0d41
    (20, "map_view_scroll_by_delta",
     "Apply incremental delta scroll offset to map viewport",
     "Shifts the map viewport by delta X and delta Y pixel increments.",
     "void", [("caller_cs", "Caller code segment"), ("delta_x", "Horizontal shift in pixels"),
              ("delta_y", "Vertical shift in pixels"), ("p_aux_buffer", "Pointer to auxiliary scroll buffer")]),

    # 21: 19e3:0dd7 / 0dd8
    (21, "map_view_pan_inset_overview",
     "Pan secondary map viewport or inset tactical overview to coordinates",
     "Centers the secondary tactical overview inset window over target coordinates.",
     "void", [("caller_cs", "Caller code segment"), ("target_x", "Destination world X coordinate"),
              ("target_y", "Destination world Y coordinate"), ("p_aux_buffer", "Pointer to auxiliary scroll buffer"),
              ("smooth_flag", "Flag requesting smooth interpolation"), ("aux_word_6", "Auxiliary scroll parameter 6"),
              ("aux_word_7", "Auxiliary scroll parameter 7")]),

    # 22: 19e3:0eeb / 0eec
    (22, "map_view_scroll_inset_overview",
     "Apply incremental delta scroll to inset tactical overview window",
     "Shifts the secondary tactical overview inset window by delta increments.",
     "void", [("caller_cs", "Caller code segment"), ("delta_x", "Horizontal shift in pixels"),
              ("delta_y", "Vertical shift in pixels"), ("p_aux_buffer", "Pointer to auxiliary scroll buffer")]),

    # 23: 19e3:0fba / 0fbb
    (23, "map_view_world_to_screen_coords",
     "Convert world map coordinates to screen viewport pixel coordinates",
     "Projects 16-bit world coordinates to screen pixel X/Y using current viewport offsets and zoom.",
     "int", [("caller_cs", "Caller code segment"), ("p_world_coords", "Pointer to input 16-bit world coordinate pair"),
             ("p_out_screen_coords", "Pointer to output 16-bit screen coordinate pair")]),

    # 24: 19e3:1032 / 1033
    (24, "map_view_screen_to_world_coords",
     "Convert screen pixel coordinates to world map coordinates",
     "Performs inverse projection from screen pixel coordinates to 16-bit world coordinates.",
     "int", [("caller_cs", "Caller code segment"), ("p_screen_coords", "Pointer to input screen coordinate pair")]),

    # 25: 19e3:1058 / 1059
    (25, "map_view_world_to_inset_coords",
     "Convert world map coordinates to inset overview window coordinates",
     "Projects world coordinates to secondary overview inset window pixel space.",
     "int", [("caller_cs", "Caller code segment"), ("p_world_coords", "Pointer to input world coordinate pair"),
             ("p_out_inset_coords", "Pointer to output inset coordinate pair")]),

    # 26: 19e3:10d0 / 10d1
    (26, "map_view_inset_to_world_coords",
     "Convert inset overview window coordinates to world map coordinates",
     "Performs inverse projection from inset window pixel space to world coordinates.",
     "int", [("caller_cs", "Caller code segment"), ("p_inset_coords", "Pointer to input inset coordinate pair")]),

    # 27: 19e3:10f6 / 10f7
    (27, "map_view_set_layer_visibility",
     "Set active map display layer visibility flags",
     "Enables or disables individual cartographic and tactical layers (grid, SAMs, routes, etc.).",
     "void", [("caller_cs", "Caller code segment"), ("layer_id", "Layer identifier index"),
              ("visible_flag", "Visibility state flag (1 = show, 0 = hide)"),
              ("attr_flag", "Auxiliary layer attribute flag"), ("mode_flag", "Rendering mode flag")]),

    # 28: 19e3:1128 / 1129
    (28, "map_view_set_vga_latches",
     "Program EGA/VGA latch registers and write mode for planar map blitter",
     "Sets up VGA graphics controller registers (Mode, Enable Set/Reset, Bit Mask) for planar blitting.",
     "int", [("caller_cs", "Caller code segment"), ("write_mode", "VGA write mode register setting"),
             ("plane_mask", "Plane enable bitmask"), ("color_val", "Palette color index"),
             ("bitmask_pattern", "Bitmask pattern byte")]),

    # 29: 19e3:1183 / 1184
    (29, "map_view_restore_vga_latches",
     "Restore standard VGA write mode registers after map rendering",
     "Restores default VGA graphics controller latch and write mode register configuration.",
     "int", [("caller_cs", "Caller code segment"), ("saved_mode", "Previously saved VGA write mode descriptor"),
             ("plane_mask", "Plane enable bitmask"), ("color_val", "Palette color index"),
             ("bitmask_pattern", "Bitmask pattern byte")]),

    # 30: 19e3:11bd / 11be
    (30, "map_view_blit_planar_tiles",
     "Blit tile graphic blocks to VGA offscreen planar page buffer",
     "Transfers planar cartographic terrain tile data into offscreen display memory.",
     "void", []),

    # 31: 19e3:1275 / 1276
    (31, "map_view_render_terrain_contours",
     "Render shaded terrain elevation contours into map planar buffer",
     "Renders color-coded elevation hypsometric tint contours into offscreen buffer.",
     "void", []),

    # 32: 19e3:1343 / 1344
    (32, "map_view_blit_water_boundaries",
     "Blit coastline and water boundary mask patterns onto map display",
     "Applies planar stipple bitmasks for lakes, rivers, and coastal water boundaries.",
     "void", []),

    # 33: 19e3:1417 / 1418
    (33, "map_view_render_combat_zones",
     "Render tactical combat zone shading and territory control polygons",
     "Draws translucent crosshatch patterns indicating active ground combat zones and no-fly areas.",
     "void", []),

    # 34: 19e3:153f / 1540
    (34, "map_view_flush_planar_to_vram",
     "Flush offscreen map rendering planes to visible VGA video RAM",
     "Copies rendered offscreen planar buffer to the visible active VGA display page.",
     "void", []),

    # Segment 1b38
    # 35: 1b38:000a / 000b
    (35, "geo_calc_distance_between_points",
     "Compute cartographic Euclidean / rhumb-line distance between two world points",
     "Calculates distance between two coordinate pairs using 16-bit fixed-point approximation.",
     "void", []),

    # 36: 1b38:0023 / 0024
    (36, "geo_calc_heading_azimuth",
     "Compute compass bearing / azimuth heading from point A to point B",
     "Computes angular direction from point A to point B in degrees (0..359).",
     "uint", []),

    # 37: 1b38:0135 / 0136
    (37, "geo_project_point_along_vector",
     "Project geographic point along heading vector by distance offset",
     "Calculates destination point given origin, heading angle, and distance.",
     "int", []),

    # 38: 1b38:0c0b / 0c0c
    (38, "geo_set_theater_origin_datum",
     "Set reference theater origin coordinate: datum latitude and longitude",
     "Configures base geographic reference origin for cartographic projection algorithms.",
     "void", []),

    # 39: 1b38:0cd0 / 0cd1
    (39, "geo_reset_projection_defaults",
     "Reset cartographic projection matrix to identity defaults",
     "Initializes cartographic scaling factors, sin/cos lookup references, and meridian offsets.",
     "void", []),

    # 40: 1b38:0cdd / 0cde
    (40, "geo_get_projection_scale",
     "Retrieve current cartographic projection scaling factor",
     "Returns active coordinate-to-distance conversion ratio.",
     "undefined2", []),

    # 41: 1b38:0d00 / 0d01
    (41, "geo_update_projection_coefficients",
     "Recompute cartographic projection coefficients and trigonometry lookups",
     "Recalculates projection trigonometry constants when theater origin or scale changes.",
     "void", []),

    # 42: 1b38:0d2a / 0d2b
    (42, "geo_latlon_to_projected_coords",
     "Project spherical latitude/longitude into planar grid coordinates",
     "Applies forward projection to convert spherical coordinates into 16-bit planar coordinates.",
     "uint", [("caller_cs", "Caller code segment"), ("packed_latlon", "Packed 32-bit latitude/longitude"),
              ("scale_divisor", "Scale divisor factor"), ("ref_meridian", "Reference meridian"),
              ("false_easting", "Projection false easting"), ("false_northing", "Projection false northing"),
              ("proj_flags", "Projection mode flags")]),

    # 43: 1b38:14ec / 14ed
    (43, "geo_projected_coords_to_latlon",
     "Perform inverse cartographic projection from planar grid to latitude/longitude",
     "Converts planar world coordinates back into spherical latitude/longitude.",
     "void", [("caller_cs", "Caller code segment"), ("planar_x", "Planar X coordinate"),
              ("planar_y", "Planar Y coordinate"), ("p_out_latlon", "Pointer receiving packed latitude/longitude"),
              ("ref_meridian", "Reference meridian")]),

    # 44: 1b38:15ec / 15ed
    (44, "geo_recalc_theater_bounds",
     "Recalculate theater map bounding coordinates and geographic margins",
     "Updates minimum/maximum bounding rectangle for currently active mission theater.",
     "void", []),

    # 45: 1b38:1728 / 1729
    (45, "geo_clip_rect_to_screen",
     "Transform and clip map coordinate rectangle against screen boundaries",
     "Clips geographic bounding box to visible screen rectangle.",
     "void", [("caller_cs", "Caller code segment"), ("rect_left", "Rectangle left coordinate"),
              ("rect_top", "Rectangle top coordinate"), ("rect_right", "Rectangle right coordinate"),
              ("rect_bottom", "Rectangle bottom coordinate"), ("clip_mode", "Clipping mode flags")]),

    # 46: 1b38:176e / 176f
    (46, "geo_scroll_and_clip_rect",
     "Translate coordinate rectangle by screen scroll offset and clip",
     "Translates coordinate bounding box by viewport offset and performs clipping test.",
     "void", [("caller_cs", "Caller code segment"), ("rect_left", "Rectangle left coordinate"),
              ("rect_top", "Rectangle top coordinate"), ("rect_right", "Rectangle right coordinate"),
              ("rect_bottom", "Rectangle bottom coordinate")]),

    # 47: 1b38:17b6 / 17b7
    (47, "geo_clip_line_to_viewport",
     "Clip 2D vector line segment against viewport bounding box via Cohen-Sutherland",
     "Performs 2D line clipping using outcodes and endpoint intersection testing.",
     "void", [("caller_cs", "Caller code segment"), ("p_line_coords", "Pointer to 4-word coordinate structure [x1, y1, x2, y2]")]),

    # 48: 1b38:18f1 / 18f2
    (48, "geo_calc_flightplan_bounding_box",
     "Evaluate geographic bounding box of flight waypoint route",
     "Calculates composite bounding box enclosing all waypoints of a flight route.",
     "void", [("caller_cs", "Caller code segment"), ("p_flight_record", "Pointer to flightplan data structure")]),

    # 49: 1b38:19b9 / 19ba
    (49, "geo_test_point_in_corridor",
     "Test if point lies within flight corridor buffer polygon",
     "Performs geometric point-in-polygon test against active flight corridor boundary.",
     "uint", [("caller_cs", "Caller code segment"), ("p_query_point", "Pointer to coordinate pair [x, y]")]),

    # 50: 1b38:1b5e / 1b5f
    (50, "geo_calc_distance_to_corridor",
     "Calculate minimum distance from target to active flight corridor segment",
     "Computes shortest distance from point to flight corridor centerline.",
     "void", [("caller_cs", "Caller code segment"), ("p_query_point", "Pointer to coordinate pair [x, y]")]),

    # 51: 1b38:1ca0 / 1ca1
    (51, "geo_find_nearest_landmark",
     "Spatial proximity search: find nearest geographic landmark or nav aid within radius",
     "Scans spatial index to find closest navigational aid or visual landmark within given radius.",
     "uint", [("caller_cs", "Caller code segment"), ("center_x", "Search center X coordinate"),
              ("center_y", "Search center Y coordinate"), ("search_radius", "Maximum search radius"),
              ("landmark_type", "Landmark category filter mask")]),

    # 52: 1b38:2114 / 2115
    (52, "geo_set_spatial_search_mask",
     "Set active spatial search filtering mask",
     "Configures object category filtering bits for spatial queries.",
     "void", [("caller_cs", "Caller code segment"), ("filter_mask", "Bitmask of active search object categories")]),

    # 53: 1b38:21ca / 21cb
    (53, "geo_eval_terrain_line_of_sight",
     "Evaluate line-of-sight terrain occlusion between two 3D positions",
     "Traces ray through digital elevation grid to detect terrain masking between observer and target.",
     "uint", [("caller_cs", "Caller code segment"), ("obs_x", "Observer X coordinate"),
              ("obs_y", "Observer Y coordinate"), ("obs_alt", "Observer altitude MSL"),
              ("tgt_x", "Target X coordinate"), ("tgt_y", "Target Y coordinate")]),

    # 54: 1b38:240e / 240f
    (54, "geo_sample_elevation_profile",
     "Sample elevation profile from digital elevation model along flight path",
     "Extracts terrain elevation samples at regular intervals along flight route segment.",
     "void", [("caller_cs", "Caller code segment"), ("p_route_segment", "Pointer to route segment coordinate structure")]),

    # 55: 1b38:2546 / 2547
    (55, "geo_calc_cross_track_error",
     "Calculate perpendicular cross-track error distance from point to route segment",
     "Computes signed distance from current position to active course leg centerline.",
     "long", [("caller_cs", "Caller code segment"), ("pt_x", "Current position X"),
              ("pt_y", "Current position Y"), ("p_wp1_x", "Pointer to leg start waypoint X"),
              ("p_wp1_y", "Pointer to leg start waypoint Y"), ("p_wp2_x", "Pointer to leg end waypoint X"),
              ("p_wp2_y", "Pointer to leg end waypoint Y")]),

    # 56: 1b38:26af / 26b0
    (56, "geo_calc_line_intersection",
     "Find intersection point between two geographic line segments",
     "Calculates 2D intersection coordinate of two line segments [A-B] and [C-D].",
     "void", [("caller_cs", "Caller code segment"), ("line1_pt1", "Line segment 1 start point"),
              ("line1_pt2", "Line segment 1 end point"), ("line2_pt1", "Line segment 2 start point"),
              ("line2_pt2", "Line segment 2 end point"), ("p_out_x", "Pointer receiving intersection X"),
              ("p_out_y", "Pointer receiving intersection Y")]),

    # 57: 1b38:272e / 272f
    (57, "geo_normalize_heading_angle",
     "Normalize geographic angle to 0..360 degree or 0..65535 BAM range",
     "Wraps angle into valid circular heading range.",
     "void", []),

    # 58: 1b38:27f7 / 27f8
    (58, "geo_set_magnetic_variation",
     "Set current cartographic magnetic variation/declination offset",
     "Configures local magnetic variation angle to convert between true and magnetic headings.",
     "void", [("caller_cs", "Caller code segment"), ("mag_variation", "Magnetic variation angle in degrees")]),

    # 59: 1b38:281f / 2820
    (59, "geo_sync_compass_rose",
     "Synchronize cartographic compass rose indicators and true north vector",
     "Updates compass rose rotation angle to reflect magnetic declination and viewport orientation.",
     "void", []),

    # 60: 1b38:2900 / 2901
    (60, "geo_save_waypoint_database",
     "Serialize geographic navigation waypoint database to binary stream",
     "Writes waypoint database records to disk file.",
     "void", [("caller_cs", "Caller code segment"), ("p_database", "Pointer to database memory buffer"),
              ("record_count", "Number of waypoint records")]),

    # 61: 1b38:2a39 / 2a3a
    (61, "geo_load_waypoint_database",
     "Deserialize geographic navigation waypoint database from binary stream",
     "Reads waypoint database records from disk file into memory.",
     "void", []),

    # 62: 1b38:2bb3 / 2bb4
    (62, "geo_write_cache_block",
     "Write binary cartographic cache block to disk",
     "Saves compiled cartographic tile block to disk cache.",
     "void", [("caller_cs", "Caller code segment"), ("p_cache_block", "Pointer to cache data block"),
              ("block_offset", "Cache block file offset"), ("block_size", "Size of cache data in bytes")]),

    # 63: 1b38:2c3e / 2c3f
    (63, "geo_read_cache_block",
     "Read binary cartographic cache block from disk",
     "Loads compiled cartographic tile block from disk cache.",
     "void", [("caller_cs", "Caller code segment"), ("p_cache_block", "Pointer to receiving memory buffer"),
              ("block_offset", "Cache block file offset"), ("max_bytes", "Maximum bytes to read")]),

    # 64: 1b38:2cc9 / 2cca
    (64, "geo_invalidate_tile_cache",
     "Invalidate geographic tile cache for modified terrain bounding rectangle",
     "Purges disk and memory cache blocks overlapping the specified geographic region.",
     "void", [("caller_cs", "Caller code segment"), ("rect_left", "Modified region left coordinate"),
              ("rect_top", "Modified region top coordinate"), ("rect_right", "Modified region right coordinate"),
              ("rect_bottom", "Modified region bottom coordinate")]),
]

print(f"Loaded {len(UNITS_SPEC)} unit specifications.")
assert len(UNITS_SPEC) == 64
