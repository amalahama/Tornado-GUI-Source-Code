#!/usr/bin/env python3
"""
Master Refactoring Script for src/graphics/palette_blitter.c:
40 functions (18 far/near pairs + 4 singles) in Segment c000 (VSEG 69).
Subsystem: Mission Waypoint Info, Flightplan Profile & Weapons Delivery Subsystem.
"""

import os
import re
import sys
import subprocess

TARGET_BAK_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\graphics\palette_blitter.c.bak"
TARGET_OUT_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\graphics\palette_blitter.c"
SYMBOLS_PATH    = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\include\tornado_symbols.h"
CROSSLINKS_PATH  = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\CROSS-LINKS.MD"
REBUILD_SCRIPT  = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\tools\rebuild_amp.py"

# Operations Metadata: base_old_name -> (semantic_base_name, brief, desc, return_desc, param_docs, special_param_map, is_single)
OPS = {
    # Pair 1: 3070 / 3071
    "palette_blitter_3070": (
        "wp_info_compute_flightplan_profile",
        "Compute complete flightplan waypoint profile and navigation metrics",
        "Calculates cumulative leg distances in nautical miles (nm), fuel burn in pounds (lbs), ground tracks, wind corrections, and arrival times on target (TOT) across all active flight waypoints.",
        "byte * Pointer to flight profile state buffer",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_flight_record", "Pointer to flight package record in memory."),
            ("squadron_idx", "Squadron slot index (0..7)."),
            ("flight_idx", "Flight slot index (0..3)."),
            ("aux_flags_5", "Auxiliary profile calculation flags."),
            ("aux_flags_6", "Auxiliary parameter 6."),
            ("aux_flags_7", "Auxiliary parameter 7.")
        ],
        {
            "param_1": "caller_cs",
            "param_2": "p_flight_record",
            "param_3": "squadron_idx",
            "param_4": "flight_idx",
            "param_5": "aux_flags_5",
            "param_6": "aux_flags_6",
            "param_7": "aux_flags_7"
        },
        False
    ),

    # Pair 2: 3b70 / 3b71
    "palette_blitter_3b70": (
        "wp_info_create_dialog",
        "Create and initialize modal Waypoint Info and flight profile dialog",
        "Constructs modal dialog window (0xb6e4: 'Waypoint Info', 0xb9df: 'Waypoint Information'), initializes controls, selection sliders, coordinate labels, and weapon delivery selectors.",
        "None",
        [],
        {},
        False
    ),

    # Single 3: 4b87 (near only)
    "palette_blitter_4b87": (
        "wp_info_eval_route_legs",
        "Evaluate route leg constraints, ground speeds, and waypoint arrival times",
        "Near-callable helper evaluating ground speeds, wind corrections, and flight leg duration times between successive waypoint nodes.",
        "byte * Pointer to route evaluation buffer",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_flight_record", "Pointer to flight package record in memory."),
            ("squadron_idx", "Squadron slot index (0..7)."),
            ("flight_idx", "Flight slot index (0..3)."),
            ("aux_flags_5", "Auxiliary profile calculation flags."),
            ("aux_flags_6", "Auxiliary parameter 6."),
            ("aux_flags_7", "Auxiliary parameter 7.")
        ],
        {
            "param_1": "caller_cs",
            "param_2": "p_flight_record",
            "param_3": "squadron_idx",
            "param_4": "flight_idx",
            "param_5": "aux_flags_5",
            "param_6": "aux_flags_6",
            "param_7": "aux_flags_7"
        },
        True
    ),

    # Pair 4: 69b6 / 69b7
    "palette_blitter_69b6": (
        "wp_info_render_summary_item",
        "Render waypoint item line in summary listbox",
        "Formats and displays single waypoint summary line including callsign letter, type string, and grid coordinates in dialog listbox.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("list_item_idx", "Waypoint list item display index.")
        ],
        {"param_1": "caller_cs", "param_2": "list_item_idx"},
        False
    ),

    # Pair 5: 6d88 / 6d89
    "palette_blitter_6d88": (
        "wp_info_on_dialog_close",
        "Handle Waypoint Info dialog close event and commit edited parameters",
        "Processes dialog close / dismiss event (code 0xe), saves modified flightplan parameters into flight package record, and restores underlying screen display.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_ui_event", "Pointer to dialog close event record.")
        ],
        {"param_1": "caller_cs", "param_2": "p_ui_event"},
        False
    ),

    # Pair 6: 716a / 716b
    "palette_blitter_716a": (
        "wp_info_on_select_waypoint_type",
        "Handle waypoint type selection change in dialog selector",
        "Processes waypoint type change events (code 2), updates active type index g_wp_selected_type_idx (0xb940), and updates tactical waypoint symbol.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_ui_event", "Pointer to selection event record.")
        ],
        {"param_1": "caller_cs", "param_2": "p_ui_event"},
        False
    ),

    # Single 7: 73c1 (near only)
    "palette_blitter_73c1": (
        "wp_info_apply_position_offset",
        "Apply position displacement offset to waypoint coordinate stack",
        "Adjusts waypoint stack coordinate values by applying displacement vector and updates active route node.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("stack_offset", "Stack displacement byte offset.")
        ],
        {"param_1": "caller_cs", "param_2": "stack_offset"},
        True
    ),

    # Single 8: 7632 (near only)
    "palette_blitter_7632": (
        "wp_info_reset_edit_buffer",
        "Reset waypoint parameter edit buffers to default cruise profile",
        "Clears dirty edit flags and re-initializes waypoint parameters to standard cruise altitude and default weapon profile via dgroup_init_f1d1.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("reset_flag", "Reset operation flag.")
        ],
        {"param_1": "caller_cs", "param_2": "reset_flag"},
        True
    ),

    # Pair 9: 76e2 / 76e3
    "palette_blitter_76e2": (
        "wp_info_on_change_tot_mode",
        "Handle Time on Target (TOT) timing mode toggle",
        "Processes button click event (code 5) on TOT timing mode selector, cycling between Fixed, Bound, and Free timing constraints.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_ui_event", "Pointer to UI event record.")
        ],
        {"param_1": "caller_cs", "param_2": "p_ui_event"},
        False
    ),

    # Pair 10: 7777 / 7778
    "palette_blitter_7777": (
        "wp_info_on_change_altitude_mode",
        "Handle altitude hold vs. ride height mode toggle",
        "Processes button click event (code 5) switching between Ride Height and Altitude Hold modes, updating altitude numeric readout.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_ui_event", "Pointer to UI event record.")
        ],
        {"param_1": "caller_cs", "param_2": "p_ui_event"},
        False
    ),

    # Pair 11: 78f2 / 78f3
    "palette_blitter_78f2": (
        "wp_info_on_change_speed_mode",
        "Handle airspeed mode toggle between IAS, Mach, and Free",
        "Processes button click event (code 5) switching airspeed representation between Indicated Airspeed (IAS), Mach number, and Free cruise speed.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_ui_event", "Pointer to UI event record.")
        ],
        {"param_1": "caller_cs", "param_2": "p_ui_event"},
        False
    ),

    # Pair 12: 7982 / 7983
    "palette_blitter_7982": (
        "wp_info_on_select_weapon",
        "Handle weapon selection change and validate delivery constraints",
        "Selects ordnance type (1000 GPB, BL.755, 1000 LGB, JP.233, ALARM), updates g_wp_selected_weapon_idx (0xb95c), and adjusts release altitude parameters.",
        "undefined2 Status code (0 = success, non-zero = weapon conflict)",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_ui_event", "Pointer to UI event record.")
        ],
        {"param_1": "caller_cs", "param_2": "p_ui_event"},
        False
    ),

    # Pair 13: 7db3 / 7db4
    "palette_blitter_7db3": (
        "wp_info_on_select_delivery_mode",
        "Handle weapon delivery profile selection in Waypoint Info dialog",
        "Sets weapon delivery mode (Laydown, Loft, Dive, Manual, Alarm Dir/Ind) and verifies release altitude minimums.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_ui_event", "Pointer to UI event record.")
        ],
        {"param_1": "caller_cs", "param_2": "p_ui_event"},
        False
    ),

    # Pair 14: 7e3c / 7e3d
    "palette_blitter_7e3c": (
        "wp_info_on_change_salvo_count",
        "Handle weapon salvo quantity selection in Waypoint Info dialog",
        "Cycles salvo count (x1, x2, x4), updates g_wp_selected_salvo_idx (0xb95e), and refreshes salvo text display.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_ui_event", "Pointer to UI event record.")
        ],
        {"param_1": "caller_cs", "param_2": "p_ui_event"},
        False
    ),

    # Single 15: 8050 (near only)
    "palette_blitter_8050": (
        "wp_info_render_profile_graph",
        "Render vertical altitude and ground profile graph in dialog panel",
        "Draws vertical flight profile terrain graph with waypoint altitude hold line, terrain clearance envelope, and ground elevation profile.",
        "None",
        [],
        {},
        True
    ),

    # Pair 16: 8158 / 8159
    "palette_blitter_8158": (
        "wp_info_on_btn_insert_waypoint",
        "Handle Insert Waypoint button click and insert new route node",
        "Processes button click event (code 5) on 'Insert' button (0xb97b), bisecting selected route leg and creating intermediate waypoint.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_ui_event", "Pointer to UI event record.")
        ],
        {"param_1": "caller_cs", "param_2": "p_ui_event"},
        False
    ),

    # Pair 17: 8377 / 8378
    "palette_blitter_8377": (
        "wp_info_on_btn_delete_waypoint",
        "Handle Delete Waypoint button click and remove active waypoint",
        "Processes button click event (code 5) on 'Delete' button (0xb982), removing selected waypoint and bridging adjacent route segments.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_ui_event", "Pointer to UI event record.")
        ],
        {"param_1": "caller_cs", "param_2": "p_ui_event"},
        False
    ),

    # Pair 18: 8590 / 8591
    "palette_blitter_8590": (
        "wp_info_on_toggle_split_flight",
        "Handle flight split / rejoin toggle button in Waypoint Info dialog",
        "Toggles between Split and Formate (rejoin) flight configuration (0xb9a2: 'Split', 0xb9b8: 'Formate'), allocating independent sub-flight route.",
        "undefined2 Flight configuration mode (1 = split, 0 = rejoin)",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_ui_event", "Pointer to UI event record.")
        ],
        {"param_1": "caller_cs", "param_2": "p_ui_event"},
        False
    ),

    # Pair 19: 86a6 / 86a7
    "palette_blitter_86a6": (
        "wp_info_on_select_waypoint_item",
        "Handle waypoint selection in summary listbox",
        "Processes list item selection events, updates active waypoint index in flight record, and refreshes parameter readouts.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_ui_event", "Pointer to list selection event record."),
            ("p_event_seg", "Pointer to event segment word."),
            ("aux_val", "Auxiliary selection parameter.")
        ],
        {
            "param_1": "caller_cs",
            "param_2": "p_ui_event",
            "param_3": "p_event_seg",
            "param_4": "aux_val"
        },
        False
    ),

    # Pair 20: 86fb / 86fc
    "palette_blitter_86fb": (
        "wp_info_refresh_wind_display",
        "Refresh local wind vector readouts in Waypoint Info dialog",
        "Recalculates headwind, tailwind, and crosswind velocity components relative to flight leg heading and updates text display.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_ui_event", "Pointer to UI event record.")
        ],
        {"param_1": "caller_cs", "param_2": "p_ui_event"},
        False
    ),

    # Pair 21: 87e3 / 87e4
    "palette_blitter_87e3": (
        "wp_info_render_dialog_background",
        "Render composite background panel and graph frame for Waypoint Info dialog",
        "Draws dialog borders, shaded panels, and coordinate axes for profile graph via func_0x00014149 and wp_info_draw_shaded_box.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("packed_coords", "Packed screen rectangle coordinate dword.")
        ],
        {"param_1": "caller_cs", "param_2": "packed_coords"},
        False
    ),

    # Pair 22: 8b10 / 8b11
    "palette_blitter_8b10": (
        "wp_info_draw_shaded_box",
        "Draw shaded rectangular background box with 1-pixel border",
        "Fills rectangular region with specified background color attribute and draws single-pixel perimeter highlight/shadow border.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("left", "Left horizontal pixel coordinate."),
            ("top", "Top vertical pixel coordinate."),
            ("right", "Right horizontal pixel coordinate."),
            ("bottom", "Bottom vertical pixel coordinate."),
            ("fill_color", "Background fill color attribute."),
            ("border_color", "Perimeter border color attribute.")
        ],
        {
            "param_1": "caller_cs",
            "param_2": "left",
            "param_3": "top",
            "param_4": "right",
            "param_5": "bottom",
            "param_6": "fill_color",
            "param_7": "border_color"
        },
        False
    )
}

# Complete Map of 213 Generic Variables in palette_blitter.c
GENERIC_MAP = {
    "acStack_42a": "wp_summary_text_buf",
    "acStack_6c": "wp_coord_format_buf",
    "acStack_7a": "wp_label_format_buf",
    "bVar11": "is_waypoint_found",
    "bVar12": "is_flight_split",
    "bVar14": "is_target_assigned",
    "bVar29": "is_profile_active",
    "bVar3": "is_speed_valid",
    "bVar30": "is_takeoff_point",
    "bVar31": "is_landing_point",
    "bVar32": "is_turning_point",
    "bVar33": "is_initial_point",
    "bVar4": "is_time_valid",
    "bVar5": "is_event_matched",
    "bVar6": "is_range_exceeded",
    "bVar7": "is_altitude_valid",
    "bVar8": "is_route_complete",
    "bVar9": "is_fuel_sufficient",
    "cStack_6c": "wp_type_char",
    "cVar12": "digit_char",
    "cVar2": "token_char",
    "cVar30": "format_char",
    "cVar4": "status_char",
    "cVar6": "entry_char",
    "cVar7": "delim_char",
    "cVar9": "prefix_char",
    "extraout_DH": "reg_dh",
    "extraout_DX": "reg_dx_val0",
    "extraout_DX_00": "reg_dx_val1",
    "extraout_DX_01": "reg_dx_val2",
    "extraout_DX_02": "reg_dx_val3",
    "extraout_DX_03": "reg_dx_val4",
    "extraout_DX_04": "reg_dx_val5",
    "extraout_DX_05": "reg_dx_val6",
    "extraout_DX_06": "reg_dx_val7",
    "extraout_DX_07": "reg_dx_val8",
    "iStack_12": "dialog_x_coord",
    "iStack_14": "dialog_y_coord",
    "iStack_18": "dialog_width",
    "iStack_1e": "dialog_height",
    "iStack_2": "stack_parent_bp",
    "iStack_20": "leg_dist_nm",
    "iStack_22": "leg_fuel_lbs",
    "iStack_24": "leg_ground_speed",
    "iStack_32": "calc_speed_kts",
    "iStack_34": "calc_fuel_flow",
    "iStack_36": "calc_wind_head",
    "iStack_38": "calc_wind_cross",
    "iStack_49c": "profile_max_alt",
    "iStack_49e": "profile_min_alt",
    "iStack_68": "wp_screen_x",
    "iStack_6a": "wp_screen_y",
    "iStack_6e": "wp_coord_dx",
    "iStack_70": "wp_coord_dy",
    "iStack_72": "wp_alt_hold_ft",
    "iStack_c": "item_y_coord",
    "iStack_cc": "total_route_nm",
    "iStack_f0": "total_fuel_lbs",
    "iVar1": "calc_index",
    "iVar10": "squadron_rec_offset",
    "iVar13": "leg_time_seconds",
    "iVar14": "accum_route_nm",
    "iVar15": "accum_fuel_lbs",
    "iVar16": "ground_track_deg",
    "iVar17": "wind_corrected_speed",
    "iVar18": "adjusted_altitude",
    "iVar19": "salvo_quantity",
    "iVar2": "calc_offset",
    "iVar23": "weapon_item_code",
    "iVar27": "delivery_method_code",
    "iVar3": "wp_table_offset",
    "iVar38": "profile_step_idx",
    "iVar4": "flight_rec_offset",
    "iVar5": "wp_list_cursor",
    "iVar6": "wp_node_offset",
    "iVar7": "route_leg_idx",
    "iVar9": "target_rec_offset",
    "in_AF": "reg_af",
    "in_AX": "reg_ax",
    "in_BX": "reg_bx",
    "in_CF": "reg_cf",
    "in_CX": "reg_cx",
    "in_FS": "reg_fs",
    "in_stack_0000ff24": "stack_saved_val_24",
    "in_stack_0000ff28": "stack_saved_val_28",
    "in_stack_0000ff44": "stack_saved_val_44",
    "lVar33": "packed_tot_seconds",
    "lVar36": "packed_leg_distance",
    "pbStack_16": "p_route_buf_16",
    "pbStack_8": "p_route_buf_8",
    "pbStack_be": "p_route_buf_be",
    "pbStack_c0": "p_route_buf_c0",
    "pbStack_c2": "p_route_buf_c2",
    "pbStack_d4": "p_route_buf_d4",
    "pbStack_e4": "p_route_buf_e4",
    "pbVar1": "p_byte_cursor",
    "pbVar10": "p_byte_end",
    "pbVar2": "p_byte_prev",
    "pbVar24": "p_byte_dest",
    "pbVar35": "p_byte_src",
    "pbVar8": "p_byte_limit",
    "pbVar9": "p_byte_next",
    "pcVar1": "p_char_curr",
    "pcVar10": "p_label_cursor",
    "pcVar2": "p_char_prev",
    "pcVar25": "p_format_cursor",
    "pcVar3": "p_char_next",
    "pcVar4": "p_char_token",
    "pcVar5": "p_char_delim",
    "pcVar7": "p_code_proc",
    "pcVar9": "p_string_cursor",
    "piStack_6": "p_event_header",
    "piVar1": "p_wp_int_val",
    "piVar14": "p_target_int_val",
    "piVar16": "p_fuel_int_val",
    "piVar19": "p_alt_int_val",
    "piVar2": "p_leg_int_val",
    "piVar21": "p_coord_x_val",
    "piVar22": "p_coord_y_val",
    "piVar3": "p_route_int_val",
    "piVar5": "p_speed_int_val",
    "piVar6": "p_event_int_val",
    "piVar8": "p_weapon_int_val",
    "puStack_14": "p_coord_word_14",
    "puStack_4": "p_coord_word_4",
    "puVar1": "p_wp_word_1",
    "puVar15": "p_target_word",
    "puVar16": "p_ride_height_word",
    "puVar17": "p_wind_head_word",
    "puVar18": "p_wind_cross_word",
    "puVar20": "p_stack_word_20",
    "puVar21": "p_stack_word_21",
    "puVar22": "p_stack_word_22",
    "puVar23": "p_stack_word_23",
    "puVar24": "p_stack_word_24",
    "puVar25": "p_stack_word_25",
    "puVar26": "p_stack_word_26",
    "puVar27": "p_stack_word_27",
    "puVar28": "p_stack_word_28",
    "puVar3": "p_speed_word",
    "puVar4": "p_tot_word",
    "puVar5": "p_alt_word",
    "puVar6": "p_salvo_word",
    "puVar7": "p_weapon_word",
    "uStack_10": "wp_time_seconds",
    "uStack_12": "wp_type_code",
    "uStack_16": "wp_salvo_count",
    "uStack_1c": "wp_weapon_type",
    "uStack_2": "p_saved_stack_bp",
    "uStack_3a": "wp_action_code",
    "uStack_3c": "wp_coord_flags",
    "uStack_3fe": "profile_coord_w0",
    "uStack_3ff": "profile_coord_w1",
    "uStack_4": "wp_heading_deg",
    "uStack_400": "profile_coord_w2",
    "uStack_401": "profile_coord_w3",
    "uStack_402": "profile_coord_w4",
    "uStack_416": "profile_color_attr",
    "uStack_41a": "profile_graph_origin_x",
    "uStack_41e": "profile_graph_origin_y",
    "uStack_6": "wp_airspeed_kts",
    "uStack_6a": "wp_grid_x",
    "uStack_6b": "wp_grid_y",
    "uStack_74": "wp_entry_flags",
    "uStack_8": "wp_altitude_ft",
    "uStack_8c": "wp_profile_flags",
    "uStack_8e": "wp_nav_status",
    "uStack_90": "wp_attack_profile",
    "uStack_a": "wp_ride_height",
    "uStack_b3": "wp_threat_level",
    "uStack_b4": "wp_threat_sector",
    "uStack_ba": "wp_approach_angle",
    "uStack_c": "wp_time_hours",
    "uStack_c8": "wp_target_id",
    "uStack_cc": "wp_tot_bound_flag",
    "uStack_e": "wp_time_minutes",
    "uStack_e6": "wp_egress_heading",
    "uStack_e8": "wp_ingress_heading",
    "uStack_fa": "wp_formation_spacing",
    "uVar1": "status_word_low",
    "uVar10": "event_data_seg",
    "uVar11": "dialog_control_flag",
    "uVar12": "salvo_mode_flag",
    "uVar13": "weapon_status_flag",
    "uVar14": "delivery_status_flag",
    "uVar15": "altitude_status_flag",
    "uVar17": "speed_status_flag",
    "uVar19": "tot_status_flag",
    "uVar2": "status_word_high",
    "uVar20": "target_status_flag",
    "uVar28": "profile_status_flag",
    "uVar3": "control_handle_id",
    "uVar31": "calc_intermediate_word",
    "uVar32": "calc_result_word",
    "uVar34": "packed_profile_coord",
    "uVar37": "packed_route_distance",
    "uVar4": "event_result_code",
    "uVar5": "calling_segment",
    "uVar6": "data_segment",
    "uVar7": "format_flags",
    "uVar8": "display_flags",
    "unaff_BP": "saved_bp",
    "unaff_DI": "saved_di",
    "unaff_DS": "saved_ds",
    "unaff_SI": "saved_si",
    "unaff_SS": "saved_ss"
}

def build_function_catalog(content):
    catalog = []
    pattern = r'// Function: (palette_blitter_([0-9a-fA-F]+)) at (c000):([0-9a-fA-F]+)'
    matches = list(re.finditer(pattern, content))

    for m in matches:
        old_name = m.group(1)
        hex_addr = m.group(2)
        seg = m.group(3)
        addr = m.group(4)

        if old_name in OPS:
            spec = OPS[old_name]
            is_single = spec[6]
            is_far = not is_single
            semantic_base = spec[0]
            new_name = f"{semantic_base}_near" if is_single else semantic_base
            catalog.append((old_name, new_name, is_far, seg, addr, spec))
        else:
            # Check if this is the near variant of a pair
            addr_int = int(addr, 16)
            base_addr_int = addr_int - 1
            base_key = f"palette_blitter_{base_addr_int:04x}"
            if base_key in OPS:
                spec = OPS[base_key]
                semantic_base = spec[0]
                new_name = f"{semantic_base}_near"
                is_far = False
                catalog.append((old_name, new_name, is_far, seg, addr, spec))
            else:
                raise ValueError(f"Unknown function: {old_name} at {seg}:{addr}")

    return catalog

def generate_doxygen(func_info):
    old_name, new_name, is_far, seg, addr, spec = func_info
    base_name, brief, desc, return_desc, param_docs, special_param_map, is_single = spec
    call_type = "far" if is_far else "near"

    lines = ["/**"]
    if is_far:
        lines.append(f" * @brief {brief}")
        lines.append(" *")
        lines.append(f" * {desc}")
    elif is_single:
        lines.append(f" * @brief {brief}")
        lines.append(" *")
        lines.append(f" * {desc}")
    else:
        lines.append(f" * @brief {brief} (near variant)")
        lines.append(" *")
        lines.append(f" * Near-callable entry point for {base_name}.")
        lines.append(f" * {desc}")

    if param_docs:
        lines.append(" *")
        for p_name, p_desc in param_docs:
            mapped_p_name = special_param_map.get(p_name, p_name)
            lines.append(f" * @param {mapped_p_name} {p_desc}")
    if return_desc and return_desc != "None":
        lines.append(" *")
        lines.append(f" * @return {return_desc}")
    lines.append(" *")
    lines.append(f" * Address: {seg}:{addr} ({call_type})")
    lines.append(" */")
    return "\n".join(lines)

def refactor_c_file():
    print("[*] Reading palette_blitter.c.bak...")
    with open(TARGET_BAK_PATH, "r", encoding="utf-8") as f:
        content = f.read()

    catalog = build_function_catalog(content)
    print(f"[*] Parsed {len(catalog)} functions in catalog")

    # Global memory dereference replacements
    global_replaces = [
        (r"\*\((?:int|undefined2)\s*\*\)0xbc06\b", "g_render_squadron_idx"),
        (r"\*\((?:int|undefined2)\s*\*\)0xbc08\b", "g_render_target_idx"),
        (r"\*\((?:undefined2)\s*\*\)0xd9ba\b",     "g_squadron_cursor_x"),
        (r"\*\((?:undefined2)\s*\*\)0xd9bc\b",     "g_squadron_cursor_y"),
        (r"\*\((?:int|uint|undefined2)\s*\*\)0x18c\b", "g_cmd_list_scroll_x"),
        (r"\*\((?:int|uint|undefined2)\s*\*\)0x18e\b", "g_cmd_list_scroll_y"),
        (r"\*\((?:int|undefined2)\s*\*\)0xda04\b", "g_active_airfield_min_idx"),
        (r"\*\((?:int|undefined2)\s*\*\)0xda06\b", "g_active_airfield_max_idx"),
        (r"\*\((?:int|undefined2)\s*\*\)0x591a\b", "g_overlay_operation_code"),
        (r"\*\((?:int|undefined2)\s*\*\)0xda8\b",   "g_theater_side_mode"),
        (r"\*\((?:int|undefined2)\s*\*\)0xb940\b", "g_wp_selected_type_idx"),
        (r"\*\((?:int|undefined2)\s*\*\)0xb95c\b", "g_wp_selected_weapon_idx"),
        (r"\*\((?:int|undefined2)\s*\*\)0xb95e\b", "g_wp_selected_salvo_idx"),
    ]
    for pat, rep in global_replaces:
        content = re.sub(pat, rep, content)

    # Function-by-function transformation
    for func_info in catalog:
        old_name, new_name, is_far, seg, addr, spec = func_info
        marker_pattern = f"// Function: {old_name} at {seg}:{addr}"
        start_idx = content.find(marker_pattern)
        if start_idx == -1:
            raise ValueError(f"Could not find marker: {marker_pattern}")

        doxygen_block = generate_doxygen(func_info)
        new_marker = f"{doxygen_block}\n// Function: {new_name} ({old_name} at {seg}:{addr})"

        brace_idx = content.find("{", start_idx)
        depth = 0
        end_idx = brace_idx
        in_char = False
        in_string = False
        in_comment = False
        in_line_comment = False
        i = brace_idx
        while i < len(content):
            c = content[i]
            if in_line_comment:
                if c == '\n':
                    in_line_comment = False
            elif in_comment:
                if c == '*' and i + 1 < len(content) and content[i + 1] == '/':
                    in_comment = False
                    i += 1
            elif in_char:
                if c == '\\':
                    i += 1
                elif c == "'":
                    in_char = False
            elif in_string:
                if c == '\\':
                    i += 1
                elif c == '"':
                    in_string = False
            else:
                if c == '/' and i + 1 < len(content) and content[i + 1] == '/':
                    in_line_comment = True
                    i += 1
                elif c == '/' and i + 1 < len(content) and content[i + 1] == '*':
                    in_comment = True
                    i += 1
                elif c == "'":
                    in_char = True
                elif c == '"':
                    in_string = True
                elif c == '{':
                    depth += 1
                elif c == '}':
                    depth -= 1
                    if depth == 0:
                        end_idx = i + 1
                        break
            i += 1

        header_part = content[start_idx:brace_idx]
        body_part = content[brace_idx:end_idx]

        placeholder = "__MARKER_BLOCK_PLACEHOLDER__"
        new_header = header_part.replace(marker_pattern, placeholder)
        new_header = re.sub(rf"\b{old_name}\b", new_name, new_header)
        new_header = new_header.replace(placeholder, new_marker)

        # Variable mapping
        var_map = dict(GENERIC_MAP)
        var_map.update(spec[5])

        new_body = body_part
        for old_var, new_var in sorted(var_map.items(), key=lambda x: -len(x[0])):
            new_header = re.sub(rf"\b{old_var}\b", new_var, new_header)
            new_body = re.sub(rf"\b{old_var}\b", new_var, new_body)

        # Replace internal calls to any old function name
        for om, nm, *_ in catalog:
            new_body = re.sub(rf"\b{om}\b", nm, new_body)

        content = content[:start_idx] + new_header + new_body + content[end_idx:]

    print("[*] Writing refactored code to src/graphics/palette_blitter.c...")
    with open(TARGET_OUT_PATH, "w", encoding="utf-8") as f:
        f.write(content)

    # Verify no generic variables remain
    pat_generic = re.compile(r'\b(?:param_\d+|[a-z]{1,3}Var\d+|unaff_[A-Za-z0-9_]+|in_[A-Za-z0-9_]+|[uicapb]{1,2}Stack_?[0-9a-fA-F]+|extraout_[A-Za-z0-9_]+)\b')
    remaining = sorted(set(pat_generic.findall(content)))
    if remaining:
        print(f"[-] ERROR: Generic variables remaining: {remaining}")
        sys.exit(1)
    print(f"[+] palette_blitter.c refactored successfully (0 generic variables remaining).")
    return catalog

def update_symbols(catalog):
    print("[*] Updating tornado_symbols.h...")
    with open(SYMBOLS_PATH, "r", encoding="utf-8") as f:
        sym_content = f.read()

    # 1. Update VSEG_69 macros
    for old_name, new_name, is_far, seg, addr, spec in catalog:
        call_str = "far" if is_far else "near"
        pat = rf"(#define\s+VSEG_69_{call_str}_[0-9a-fA-F]+\s+){old_name}(\s+/\* {seg}:{addr}\s+-\s+).*?(\*/)"
        brief = spec[1]
        if not is_far and new_name.endswith("_near"):
            brief = f"{brief} (near)"
        rep = rf"\g<1>{new_name:<39} /* {seg}:{addr}  - {brief} */"
        new_sym_content, count = re.subn(pat, rep, sym_content)
        if count == 0:
            pass
        else:
            sym_content = new_sym_content

    # 2. Add new globals before #endif if not present
    new_globals = [
        ("#define g_wp_selected_type_idx",   "#define g_wp_selected_type_idx           (*(int *)0xb940)          /* Waypoint Info currently selected waypoint type index */"),
        ("#define g_wp_selected_weapon_idx", "#define g_wp_selected_weapon_idx         (*(int *)0xb95c)          /* Waypoint Info currently selected weapon type index */"),
        ("#define g_wp_selected_salvo_idx",  "#define g_wp_selected_salvo_idx          (*(int *)0xb95e)          /* Waypoint Info currently selected salvo count index */"),
    ]

    endif_idx = sym_content.rfind("#endif /* TORNADO_SYMBOLS_H */")
    if endif_idx == -1:
        endif_idx = sym_content.rfind("#endif")

    added_globals = []
    for marker, definition in new_globals:
        if marker not in sym_content:
            added_globals.append(definition)

    # 3. Add backward-compatibility aliases and prototypes (idempotent)
    alias_marker = "/* Backward compatibility aliases for palette_blitter.c (VSEG 69) */"
    if alias_marker not in sym_content:
        extra_blocks = []
        if added_globals:
            extra_blocks.append("\n/* Waypoint Info & Flightplan Profile Globals */")
            extra_blocks.extend(added_globals)

        extra_blocks.append("\n/* Backward compatibility aliases for palette_blitter.c (VSEG 69) */")
        for old_name, new_name, is_far, seg, addr, spec in catalog:
            extra_blocks.append(f"#define {old_name:<32} {new_name}")

        extra_blocks.append("\n/* Waypoint Info & Flightplan Profile Prototypes */")
        with open(TARGET_OUT_PATH, "r", encoding="utf-8") as f:
            sqn_code = f.read()

        for old_name, new_name, is_far, seg, addr, spec in catalog:
            pat = rf'// Function: {new_name} \({old_name} at {seg}:{addr}\)\s*\n+([^\{{]+)\{{'
            m = re.search(pat, sqn_code)
            if m:
                decl = m.group(1).strip()
                # Clean comments
                decl = re.sub(r'/\*.*?\*/', '', decl).strip()
                decl = ' '.join(decl.split())
                extra_blocks.append(f"{decl};")
            else:
                print(f"[-] Warning: could not find prototype for {new_name}")

        extra_blocks.append("\n")
        full_block = "\n".join(extra_blocks)

        sym_content = sym_content[:endif_idx] + full_block + sym_content[endif_idx:]

        with open(SYMBOLS_PATH, "w", encoding="utf-8") as f:
            f.write(sym_content)
        print("[+] tornado_symbols.h updated successfully.")
    else:
        print("[+] tornado_symbols.h already has palette_blitter aliases, skipped re-adding.")

def update_crosslinks(catalog):
    print("[*] Updating CROSS-LINKS.MD...")
    with open(CROSSLINKS_PATH, "r", encoding="utf-8") as f:
        cl_content = f.read()

    # 1. Add globals to Section 1 if not present
    new_cl_globals = [
        ("g_wp_selected_type_idx",   "| `*(int *)0xb940` | `int16_t` | `g_wp_selected_type_idx` | `graphics/palette_blitter.c` | Waypoint Info currently selected waypoint type index |"),
        ("g_wp_selected_weapon_idx", "| `*(int *)0xb95c` | `int16_t` | `g_wp_selected_weapon_idx` | `graphics/palette_blitter.c` | Waypoint Info currently selected weapon type index |"),
        ("g_wp_selected_salvo_idx",  "| `*(int *)0xb95e` | `int16_t` | `g_wp_selected_salvo_idx` | `graphics/palette_blitter.c` | Waypoint Info currently selected salvo count index |"),
    ]

    sec1_marker = "## 1. Global Variables & Hardware Ports"
    sec1_idx = cl_content.find(sec1_marker)
    sec2_idx = cl_content.find("## 2.", sec1_idx)
    insert_sec1_pos = cl_content.rfind("\n|", sec1_idx, sec2_idx)
    line_end1 = cl_content.find("\n", insert_sec1_pos + 1)

    added_cl_rows = []
    for var_name, row_text in new_cl_globals:
        if var_name not in cl_content:
            added_cl_rows.append(row_text)

    if added_cl_rows:
        cl_content = cl_content[:line_end1] + "\n" + "\n".join(added_cl_rows) + cl_content[line_end1:]

    # 2. Add all 40 functions to Section 3 table if not present
    sec3_marker = "## 3. Core Functions and Cross-Module References"
    sec3_idx = cl_content.find(sec3_marker)
    sec4_idx = cl_content.find("\n## 4.", sec3_idx)
    insert_sec3_pos = cl_content.rfind("\n|", sec3_idx, sec4_idx)
    line_end3 = cl_content.find("\n", insert_sec3_pos + 1)

    table_rows = []
    for old_name, new_name, is_far, seg, addr, spec in catalog:
        if f"`{old_name}`" in cl_content:
            continue
        call_type = "far" if is_far else "near"
        vseg_name = "VSEG_69"
        brief = spec[1]
        if not is_far and new_name.endswith("_near"):
            brief = f"{brief} (near)"
        row = f"| `{old_name}` / `{vseg_name}_{call_type}_{addr.upper()}` | `{new_name}` | `graphics/palette_blitter.c` | Waypoint, Flightplan | {brief} ({seg}:{addr}, {call_type}) |"
        table_rows.append(row)

    if table_rows:
        rows_text = "\n" + "\n".join(table_rows)
        cl_content = cl_content[:line_end3] + rows_text + cl_content[line_end3:]

    with open(CROSSLINKS_PATH, "w", encoding="utf-8") as f:
        f.write(cl_content)
    print("[+] CROSS-LINKS.MD updated successfully.")

def verify_rebuild():
    print("[*] Rebuilding AMP and verifying 100% bit-exact parity...")
    res = subprocess.run([sys.executable, REBUILD_SCRIPT], capture_output=True, text=True)
    print(res.stdout)
    if "[SUCCESS] 100.000000% EXACT BIT-PERFECT RECONSTRUCTION!" in res.stdout:
        print("[+] PARITY VERIFICATION PASSED: 100.000000% BIT-PERFECT!")
        return True
    else:
        print("[-] PARITY VERIFICATION FAILED!")
        print(res.stderr)
        return False

if __name__ == "__main__":
    catalog = refactor_c_file()
    update_symbols(catalog)
    update_crosslinks(catalog)
    success = verify_rebuild()
    if not success:
        sys.exit(1)
    print("\n[ALL TASKS COMPLETED SUCCESSFULLY]")
