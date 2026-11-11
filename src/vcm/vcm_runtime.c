// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: vcm_runtime.c
// Module Role: Map & Vector Terrain 3D Rasterizer, Elevation Mesh Renderer, & VCM Overlay Runtime
// Segments: 24b0, 24fe
// Total Functions: 12
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime / Planar VGA Mode 12h
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

/**
 * @brief Draws a clipped line segment in 16-color planar VGA graphics mode.
 *
 * Implements a 2D line rasterizer supporting arbitrary slopes:
 *   - Configures the VGA Sequencer Map Mask register (ports 0x3C4/0x3C5) to enable all 4 bitplanes.
 *   - Sets VGA Graphics Controller write/rotate mode (ports 0x3CE/0x3CF) with g_vga_write_mode_mask (0xcd8).
 *   - Fast-path optimization:
 *     - If y1 == y2: delegates directly to horizontal line primitive ui_window_00bf.
 *     - If x1 == x2: delegates directly to vertical line primitive ui_window_0624.
 *   - Normalizes orientation so y1 <= y2.
 *   - Translates line endpoints relative to map viewport origin (g_map_origin_x, g_map_origin_y).
 *   - Clips endpoints against bounding rectangle g_viewport_clip_rect (0xced6..0xcedc).
 *   - Sets active color (g_vga_current_color) into VGA Set/Reset register (GC index 0).
 *   - Dispatches to specialized Bresenham line drawer routines via jump table at 0x1840 / 0x1848.
 *
 * @param call_context Caller CS/context passed on stack.
 * @param x1 Start X coordinate.
 * @param y1 Start Y coordinate.
 * @param x2 End X coordinate.
 * @param y2 End Y coordinate.
 */
void vga_draw_clipped_line(undefined2 call_context, int x1, int y1, int x2, int y2)
{
  int orig_y2;
  uint rel_x1;
  uint rel_x2;
  uint dx_sign_mask;
  undefined2 caller_ds;
  int orig_x2;
  
  orig_y2 = y2;
  orig_x2 = x2;
  out(0x3c4, 2);
  out(0x3c5, 0xff);
  out(0x3ce, 5);
  in(0x3cf);
  out(0x3cf, 4);
  out(0x3ce, 3);
  out(0x3cf, *(undefined1 *)0xcd8);
  if (y1 == y2) {
    orig_x2 = x1;
    if (x2 < x1) {
      orig_x2 = x2;
      x2 = x1;
    }
    ui_window_00bf(0x24b0, orig_x2, x2, y1);
    return;
  }
  if (x1 == x2) {
    orig_x2 = y1;
    if (y2 < y1) {
      orig_x2 = y2;
      y2 = y1;
    }
    ui_window_0624(0x24b0, x1, orig_x2, y2);
    return;
  }
  if (y2 < y1) {
    x2 = x1;
    x1 = orig_x2;
    y2 = y1;
    y1 = orig_y2;
  }
  rel_x1 = x1 - *(int *)0xce0;
  y1 = y1 - *(int *)0xce2;
  rel_x2 = x2 - *(int *)0xce0;
  y2 = y2 - *(int *)0xce2;
  if (((*(int *)0xced6 <= (int)rel_x1) && ((int)rel_x1 <= *(int *)0xceda)) &&
     (*(int *)0xced8 <= y1)) {
    if (*(int *)0xcedc < y1) {
      return;
    }
    if ((*(int *)0xced6 <= (int)rel_x2) && ((int)rel_x2 <= *(int *)0xceda)) {
      if (y2 < *(int *)0xced8) {
        return;
      }
      if (y2 <= *(int *)0xcedc) {
        dx_sign_mask = (int)(rel_x2 - rel_x1) >> 0xf;
        out(0x3ce, 0);
        out(0x3cf, *(undefined1 *)0xcd6);
        out(0x3ce, 1);
        out(0x3cf, 0xff);
        out(0x3ce, 8);
        (*(code *)*(undefined2 *)
                   (((uint)(rel_x2 < rel_x1) << 1 |
                    (uint)((uint)(y2 - y1) < (rel_x2 - rel_x1 ^ dx_sign_mask) - dx_sign_mask)) * 2 +
                    0x1840))();
        return;
      }
    }
  }
  if ((int)rel_x1 < (int)rel_x2) {
    if (((int)rel_x1 <= *(int *)0xceda) && (*(int *)0xced6 <= (int)rel_x2)) {
LAB_24b0_029b:
      dx_sign_mask = (int)(rel_x2 - rel_x1) >> 0xf;
      out(0x3ce, 0);
      out(0x3cf, *(undefined1 *)0xcd6);
      out(0x3ce, 1);
      out(0x3cf, 0xff);
      out(0x3ce, 8);
      (*(code *)*(undefined2 *)
                 (((uint)((int)rel_x2 < (int)rel_x1) << 1 |
                  (uint)((uint)(y2 - y1) < (rel_x2 - rel_x1 ^ dx_sign_mask) - dx_sign_mask)) * 2 + 0x1848)
      )();
      return;
    }
  }
  else if ((*(int *)0xced6 <= (int)rel_x1) && ((int)rel_x2 <= *(int *)0xceda)) goto LAB_24b0_029b;
  return;
}

// -------------------------------------------------------------

/**
 * @brief Renders a single 32x32 terrain map sector grid cell.
 *
 * Renders elevation facets, contour lines, vector roads/rivers, and map symbols
 * for a specific sector grid cell (sector_col, sector_row) on screen:
 *   - Computes screen midpoint coordinates (mid_x, mid_y).
 *   - Indexes into the terrain elevation mesh buffer (0x1850 + sector_col * 0x20 + sector_row).
 *   - If render_flags & 0x10:
 *     - If sector has an overlay record (p_sector_data[0x4000]), invokes VCM overlay call via INT 3Fh.
 *     - Computes linear feature zoom shift factors (*(byte *)0x1860, *(byte *)0x1861).
 *     - Draws vector roads/rivers via vcm_draw_vector_roads_rivers (0x885).
 *   - If render_flags & 0x04:
 *     - Sets color to 10 and renders elevation mesh quads via vcm_render_terrain_elevation_quads (0x2d1).
 *   - If render_flags & 0x02:
 *     - Sets color to 0 and renders primary contour edges via vcm_draw_sector_contour_edges (0x1e1).
 *   - If render_flags & 0x01:
 *     - Sets color to 11 and renders subdivided contour edges for all 4 quadrants.
 *   - Computes symbol scaling factors (*(byte *)0x1862, *(byte *)0x1863)
 *     and renders sector symbols via vcm_draw_map_symbols (0x7fa).
 *
 * @param call_context Caller CS/context passed on stack.
 * @param render_flags Feature selection bitmask (0x10=linear, 0x04=mesh, 0x02=contours, 0x01=subdivided contours).
 * @param sector_row Terrain sector grid row index (0..31).
 * @param sector_col Terrain sector grid column index (0..31).
 * @param screen_x1 Bounding screen X1 coordinate.
 * @param screen_y1 Bounding screen Y1 coordinate.
 * @param screen_x2 Bounding screen X2 coordinate.
 * @param screen_y2 Bounding screen Y2 coordinate.
 */
void vcm_render_map_sector_mesh(undefined2 call_context, uint render_flags, int sector_row, int sector_col,
                                int screen_x1, int screen_y1, int screen_x2, int screen_y2)
{
  code *p_vcm_thunk;
  int mid_x;
  int mid_y;
  undefined2 mesh_seg;
  undefined1 bios_status_ah;
  undefined1 bios_status_ah_0;
  undefined1 contour_ah;
  undefined1 bios_status_ah_1;
  undefined1 bios_status_ah_2;
  undefined1 bios_status_ah_3;
  uint span_height;
  undefined1 *p_sector_data;
  undefined2 mesh_seg_copy;
  undefined2 caller_ds;
  
  mid_x = screen_x1 + screen_x2 >> 1;
  mid_y = screen_y1 + screen_y2 >> 1;
  mesh_seg = *(undefined2 *)0x1852;
  p_sector_data = (undefined1 *)(*(int *)0x1850 + sector_col * 0x20 + sector_row);
  mesh_seg_copy = mesh_seg;
  if ((render_flags & 0x10) != 0) {
    if ((p_sector_data[0x4000] != 0) && ((byte)p_sector_data[0x4000] < 0x21)) {
      *(undefined1 *)0xcd6 = 8;
      p_vcm_thunk = (code *)swi(0x3f);
      (*p_vcm_thunk)(screen_x1, screen_y1, screen_x2, screen_y2);
    }
    *(undefined1 *)0xcd6 = 8;
    *(undefined1 *)0x1860 = 0;
    *(undefined1 *)0x1861 = 0;
    for (span_height = screen_y2 - screen_y1; 0x80 < (int)span_height; span_height = span_height >> 1) {
      *(char *)0x1861 = *(char *)0x1861 + '\x01';
    }
    for (; (int)span_height < 0x80; span_height = span_height << 1) {
      *(char *)0x1860 = *(char *)0x1860 + '\x01';
    }
    mesh_seg = 0;
    if (p_sector_data[0x3800] != '\0') {
      mesh_seg = vcm_draw_vector_roads_rivers(screen_x1, screen_y1, screen_x2, screen_y2);
    }
  }
  contour_ah = (undefined1)((uint)mesh_seg >> 8);
  if (((render_flags & 4) != 0) && (*(undefined1 *)0xcd6 = 10, p_sector_data[0x3400] != '\0')) {
    vcm_render_terrain_elevation_quads(screen_x1, screen_y1, mid_x, mid_y, screen_x2, screen_y2);
    contour_ah = bios_status_ah;
  }
  if ((render_flags & 2) != 0) {
    *(undefined1 *)0xcd6 = 0;
    vcm_draw_sector_contour_edges(CONCAT11(contour_ah, *p_sector_data), screen_x1, screen_y1, screen_x2, screen_y2);
    contour_ah = bios_status_ah_0;
  }
  if ((render_flags & 1) != 0) {
    *(undefined1 *)0xcd6 = 0xb;
    vcm_draw_sector_contour_edges(CONCAT11(contour_ah, p_sector_data[0x400]), screen_x1, screen_y1, mid_x, mid_y);
    vcm_draw_sector_contour_edges(CONCAT11(bios_status_ah_1, p_sector_data[0x800]), mid_x, screen_y1, screen_x2, mid_y);
    vcm_draw_sector_contour_edges(CONCAT11(bios_status_ah_2, p_sector_data[0xc00]), screen_x1, mid_y, mid_x, screen_y2);
    vcm_draw_sector_contour_edges(CONCAT11(bios_status_ah_3, p_sector_data[0x1000]), mid_x, screen_y2, screen_x2);
  }
  *(undefined1 *)0x1862 = 0;
  *(undefined1 *)0x1863 = 0;
  for (span_height = screen_y2 - screen_y1; 0x40 < (int)span_height; span_height = span_height >> 1) {
    *(char *)0x1863 = *(char *)0x1863 + '\x01';
  }
  for (; (int)span_height < 0x40; span_height = span_height << 1) {
    *(char *)0x1862 = *(char *)0x1862 + '\x01';
  }
  vcm_draw_map_symbols(0x24fe, screen_x1, screen_y1, screen_x2, screen_y2);
  return;
}

// -------------------------------------------------------------

/**
 * @brief Draws contour subdivision edges for a terrain grid cell based on bitmask flags.
 *
 * Interprets edge_mask bits to draw directional boundary segments radiating
 * from/through the center midpoint (mid_x, mid_y):
 *   - Bit 0 (0x01): North vertical edge (mid_x, y1) -> (mid_x, mid_y)
 *   - Bit 1 (0x02): North-East diagonal edge (x2, y1) -> (mid_x, mid_y)
 *   - Bit 2 (0x04): East horizontal edge (mid_x, mid_y) -> (x2, mid_y)
 *   - Bit 3 (0x08): South-East diagonal edge (mid_x, mid_y) -> (x2, y2)
 *   - Bit 4 (0x10): South vertical edge (mid_x, mid_y) -> (mid_x, y2)
 *   - Bit 5 (0x20): South-West diagonal edge (x1, y2) -> (mid_x, mid_y)
 *   - Bit 6 (0x40): West horizontal edge (x1, mid_y) -> (mid_x, mid_y)
 *   - Bit 7 (0x80): North-West diagonal edge (x1, y1) -> (mid_x, mid_y)
 *
 * @param edge_mask Bitmask indicating which contour edge segments to render.
 * @param x1 Left screen coordinate.
 * @param y1 Top screen coordinate.
 * @param x2 Right screen coordinate.
 * @param y2 Bottom screen coordinate.
 */
void vcm_draw_sector_contour_edges(uint edge_mask, int x1, int y1, int x2, int y2)
{
  int mid_x;
  int mid_y;
  undefined2 call_cs1;
  undefined2 call_cs2;
  
  call_cs1 = 0x24fe;
  mid_x = x1 + x2 >> 1;
  mid_y = y1 + y2 >> 1;
  if ((edge_mask & 1) != 0) {
    call_cs1 = 0x23a5;
    ui_window_0624(0x24fe, mid_x, y1, mid_y);
  }
  call_cs2 = call_cs1;
  if ((edge_mask & 2) != 0) {
    call_cs2 = 0x23a5;
    ui_window_00a6(call_cs1, x2, y1, mid_x, mid_y);
  }
  call_cs1 = call_cs2;
  if ((edge_mask & 4) != 0) {
    call_cs1 = 0x23a5;
    ui_window_00bf(call_cs2, mid_x, x2, mid_y);
  }
  call_cs2 = call_cs1;
  if ((edge_mask & 8) != 0) {
    call_cs2 = 0x23a5;
    ui_window_00a6(call_cs1, mid_x, mid_y, x2, y2);
  }
  call_cs1 = call_cs2;
  if ((edge_mask & 0x10) != 0) {
    call_cs1 = 0x23a5;
    ui_window_0624(call_cs2, mid_x, mid_y, y2);
  }
  call_cs2 = call_cs1;
  if ((edge_mask & 0x20) != 0) {
    call_cs2 = 0x23a5;
    ui_window_00a6(call_cs1, x1, y2, mid_x, mid_y);
  }
  call_cs1 = call_cs2;
  if ((edge_mask & 0x40) != 0) {
    call_cs1 = 0x23a5;
    ui_window_00bf(call_cs2, x1, mid_x, mid_y);
  }
  if ((edge_mask & 0x80) != 0) {
    ui_window_00a6(call_cs1, x1, y1, mid_x, mid_y);
  }
  return;
}

// -------------------------------------------------------------

/**
 * @brief Decomposes a terrain grid cell into four elevation quads and renders them.
 *
 * Samples a 3x3 stencil of elevation data points from the active elevation mesh buffer
 * pointed to by the SI register (p_elevation_mesh), masks each elevation value with 0xFF0F,
 * stores the 9 sampled vertices into scratch memory (0x196C..0x197C), and calls
 * vcm_render_triangles_pair for the four quadrant quads:
 *   - Quadrant 0 (top-left): (x1, y1) to (mid_x, mid_y)
 *   - Quadrant 1 (top-right): (mid_x, y1) to (x2, mid_y)
 *   - Quadrant 2 (bottom-left): (x1, mid_y) to (mid_x, y2)
 *   - Quadrant 3 (bottom-right): (mid_x, mid_y) to (x2, y2)
 *
 * @param x1 Left screen coordinate.
 * @param y1 Top screen coordinate.
 * @param mid_x Midpoint X coordinate.
 * @param mid_y Midpoint Y coordinate.
 * @param x2 Right screen coordinate.
 */
void vcm_render_terrain_elevation_quads(undefined2 x1, undefined2 y1, undefined2 mid_x, undefined2 mid_y,
                                        undefined2 x2)
{
  byte *p_elevation_mesh;
  undefined2 caller_es;
  undefined2 caller_ds;
  
  *(uint *)0x196c = *p_elevation_mesh & 0xff0f;
  *(uint *)0x196e = p_elevation_mesh[0x400] & 0xff0f;
  *(uint *)0x1970 = p_elevation_mesh[1] & 0xff0f;
  *(uint *)0x1972 = p_elevation_mesh[0x800] & 0xff0f;
  *(uint *)0x1974 = p_elevation_mesh[0xc00] & 0xff0f;
  *(uint *)0x1976 = p_elevation_mesh[0x801] & 0xff0f;
  *(uint *)0x1978 = p_elevation_mesh[0x20] & 0xff0f;
  *(uint *)0x197a = p_elevation_mesh[0x420] & 0xff0f;
  *(uint *)0x197c = p_elevation_mesh[0x21] & 0xff0f;
  vcm_render_triangles_pair(*(undefined2 *)0x196c, *(undefined2 *)0x196e, *(undefined2 *)0x1972,
                           *(undefined2 *)0x1974, x1, y1, mid_x, mid_y);
  vcm_render_triangles_pair(*(undefined2 *)0x196e, *(undefined2 *)0x1970, *(undefined2 *)0x1974,
                           *(undefined2 *)0x1976, mid_x, y1, x2, mid_y);
  vcm_render_triangles_pair(*(undefined2 *)0x1972, *(undefined2 *)0x1974, *(undefined2 *)0x1978,
                           *(undefined2 *)0x197a, x1, mid_y, mid_x);
  vcm_render_triangles_pair(*(undefined2 *)0x1974, *(undefined2 *)0x1976, *(undefined2 *)0x197a,
                           *(undefined2 *)0x197c, mid_x, mid_y);
  return;
}

// -------------------------------------------------------------

/**
 * @brief Splits a terrain quad along a diagonal and renders the resulting triangle pair.
 *
 * Examines diagonal direction flag bit 7 in register AX (diagonal_flags_ax):
 *   - If bit 7 is clear: decomposes quad along the secondary diagonal into:
 *     - Triangle 1: (x1, y1, elev_top_left) - (x2, y1, elev_top_right) - (x1, y2, elev_bottom_left)
 *     - Triangle 2: (x2, y1, elev_top_right) - (x2, y2, elev_bottom_right) - (x1, y2, elev_bottom_left)
 *   - If bit 7 is set: decomposes quad along the primary diagonal into:
 *     - Triangle 1: (x1, y1, elev_top_left) - (x2, y1, elev_top_right) - (x2, y2, elev_bottom_right)
 *     - Triangle 2: (x1, y1, elev_top_left) - (x1, y2, elev_bottom_left) - (x2, y2, elev_bottom_right)
 * Only renders triangles if at least one corner vertex has non-zero elevation.
 *
 * @param elev_top_left Elevation height at top-left corner.
 * @param elev_top_right Elevation height at top-right corner.
 * @param elev_bottom_left Elevation height at bottom-left corner.
 * @param elev_bottom_right Elevation height at bottom-right corner.
 * @param x1 Left screen X coordinate.
 * @param y1 Top screen Y coordinate.
 * @param x2 Right screen X coordinate.
 * @param y2 Bottom screen Y coordinate.
 */
void vcm_render_triangles_pair(int elev_top_left, int elev_top_right, int elev_bottom_left, int elev_bottom_right,
                              undefined2 x1, undefined2 y1, undefined2 x2, undefined2 y2)
{
  uint diagonal_flags_ax;
  
  if ((diagonal_flags_ax & 0x80) == 0) {
    if ((elev_bottom_left != 0 || elev_top_right != 0) || elev_top_left != 0) {
      vcm_rasterize_triangle_span(x1, y1, elev_top_left, x2, y1, elev_top_right, x1, y2, elev_bottom_left);
    }
    if ((elev_bottom_left != 0 || elev_top_right != 0) || elev_bottom_right != 0) {
      vcm_rasterize_triangle_span(x2, y1, elev_top_right, x2, y2, elev_bottom_right, x1, y2, elev_bottom_left);
    }
  }
  else {
    if ((elev_top_right != 0 || elev_top_left != 0) || elev_bottom_right != 0) {
      vcm_rasterize_triangle_span(x1, y1, elev_top_left, x2, y1, elev_top_right, x2, y2, elev_bottom_right);
    }
    if ((elev_bottom_left != 0 || elev_top_left != 0) || elev_bottom_right != 0) {
      vcm_rasterize_triangle_span(x1, y1, elev_top_left, x1, y2, elev_bottom_left, x2, y2, elev_bottom_right);
    }
  }
  return;
}

// -------------------------------------------------------------

/**
 * @brief Scanline interpolator and rasterizer for 3D terrain elevation triangles.
 *
 * Sorts three vertices (v1, v2, v3) by their elevation/vertical axis (v1_z <= v2_z <= v3_z),
 * calculates 16.3 fixed-point edge slope increments (dx*8 / dy, dy*8 / dz), and iterates
 * through the scanline spans:
 *   - Flat-bottom triangle case: v2_z == v3_z
 *   - Flat-top triangle case: v1_z == v2_z
 *   - General triangle case: splits at v2_z into upper and lower sub-spans.
 * For each scanline passing the stipple/stride mask (*(uint *)0xdac), calls
 * vga_draw_clipped_line (vcm_table_0008) to render the horizontal/slanted span.
 *
 * @param v1_x Vertex 1 projected X coordinate.
 * @param v1_y Vertex 1 projected Y coordinate.
 * @param v1_z Vertex 1 elevation / Z sorting key.
 * @param v2_x Vertex 2 projected X coordinate.
 * @param v2_y Vertex 2 projected Y coordinate.
 * @param v2_z Vertex 2 elevation / Z sorting key.
 * @param v3_x Vertex 3 projected X coordinate.
 * @param v3_y Vertex 3 projected Y coordinate.
 * @param v3_z Vertex 3 elevation / Z sorting key.
 */
void vcm_rasterize_triangle_span(int v1_x, int v1_y, int v1_z, int v2_x, int v2_y, int v2_z,
                                int v3_x, int v3_y, int v3_z)
{
  int temp_z;
  int temp_y;
  int temp_x;
  int slope_left_x;
  int slope_left_y;
  int slope_right_x;
  undefined2 call_cs1;
  undefined2 call_cs2;
  undefined2 caller_ds;
  uint scanline_counter;
  int right_y_accum;
  int right_x_accum;
  int left_y_accum;
  int left_x_accum;
  
  temp_z = v2_z;
  temp_y = v2_y;
  temp_x = v2_x;
  slope_left_x = v1_z;
  slope_left_y = v1_y;
  slope_right_x = v1_x;
  call_cs2 = 0x24fe;
  if ((v1_z == v2_z) && (v2_z == v3_z)) {
    return;
  }
  if (v3_z < v2_z) {
    v2_x = v3_x;
    v3_x = temp_x;
    v2_y = v3_y;
    v3_y = temp_y;
    v2_z = v3_z;
    v3_z = temp_z;
  }
  if (v3_z < v1_z) {
    v1_x = v3_x;
    v3_x = slope_right_x;
    v1_y = v3_y;
    v3_y = slope_left_y;
    v1_z = v3_z;
    v3_z = slope_left_x;
  }
  slope_left_x = v1_z;
  slope_left_y = v1_y;
  slope_right_x = v1_x;
  if (v2_z < v1_z) {
    v1_x = v2_x;
    v2_x = slope_right_x;
    v1_y = v2_y;
    v2_y = slope_left_y;
    v1_z = v2_z;
    v2_z = slope_left_x;
  }
  scanline_counter = v1_z - 1;
  if (v2_z == v3_z) {
    left_x_accum = 0;
    left_y_accum = 0;
    right_x_accum = 0;
    right_y_accum = 0;
    v2_z = v2_z - v1_z;
    slope_right_x = ((v2_x - v1_x) * 8) / v2_z;
    slope_left_y = ((v2_y - v1_y) * 8) / v2_z;
    slope_left_x = ((v3_x - v1_x) * 8) / v2_z;
    temp_x = ((v3_y - v1_y) * 8) / v2_z;
    do {
      right_y_accum = right_y_accum + temp_x;
      left_y_accum = left_y_accum + slope_left_x;
      right_x_accum = right_x_accum + slope_left_y;
      left_x_accum = left_x_accum + slope_right_x;
      call_cs1 = call_cs2;
      if ((scanline_counter & *(uint *)0xdac) == 0) {
        call_cs1 = 0x24b0;
        vga_draw_clipped_line(call_cs2, (left_x_accum >> 3) + v1_x, (right_x_accum >> 3) + v1_y,
                              (left_y_accum >> 3) + v1_x, (right_y_accum >> 3) + v1_y);
      }
      scanline_counter = scanline_counter + 1;
      v2_z = v2_z - 1;
      call_cs2 = call_cs1;
    } while (v2_z != 0);
  }
  else if (v1_z == v2_z) {
    left_x_accum = 0;
    right_x_accum = 0;
    left_y_accum = 0;
    right_y_accum = 0;
    v3_z = v3_z - v1_z;
    slope_right_x = ((v3_x - v1_x) * 8) / v3_z;
    slope_left_y = ((v3_y - v1_y) * 8) / v3_z;
    slope_left_x = ((v3_x - v2_x) * 8) / v3_z;
    temp_x = ((v3_y - v2_y) * 8) / v3_z;
    do {
      right_y_accum = right_y_accum + temp_x;
      left_y_accum = left_y_accum + slope_left_x;
      right_x_accum = right_x_accum + slope_left_y;
      left_x_accum = left_x_accum + slope_right_x;
      call_cs1 = call_cs2;
      if ((scanline_counter & *(uint *)0xdac) == 0) {
        call_cs1 = 0x24b0;
        vga_draw_clipped_line(call_cs2, (left_x_accum >> 3) + v1_x, (right_x_accum >> 3) + v1_y,
                              (left_y_accum >> 3) + v2_x, (right_y_accum >> 3) + v2_y);
      }
      scanline_counter = scanline_counter + 1;
      v3_z = v3_z - 1;
      call_cs2 = call_cs1;
    } while (v3_z != 0);
  }
  else {
    left_x_accum = 0;
    right_x_accum = 0;
    left_y_accum = 0;
    right_y_accum = 0;
    slope_right_x = ((v3_x - v1_x) * 8) / (v3_z - v1_z);
    slope_left_y = ((v3_y - v1_y) * 8) / (v3_z - v1_z);
    v1_z = v2_z - v1_z;
    slope_left_x = ((v2_x - v1_x) * 8) / v1_z;
    temp_x = ((v2_y - v1_y) * 8) / v1_z;
    do {
      right_y_accum = right_y_accum + temp_x;
      left_y_accum = left_y_accum + slope_left_x;
      right_x_accum = right_x_accum + slope_left_y;
      left_x_accum = left_x_accum + slope_right_x;
      call_cs1 = call_cs2;
      if ((scanline_counter & *(uint *)0xdac) == 0) {
        call_cs1 = 0x24b0;
        vga_draw_clipped_line(call_cs2, (left_x_accum >> 3) + v1_x, (right_x_accum >> 3) + v1_y,
                              (left_y_accum >> 3) + v1_x, (right_y_accum >> 3) + v1_y);
      }
      scanline_counter = scanline_counter + 1;
      v1_z = v1_z - 1;
      call_cs2 = call_cs1;
    } while (v1_z != 0);
    left_y_accum = 0;
    right_y_accum = 0;
    v3_z = v3_z - v2_z;
    slope_left_x = ((v3_x - v2_x) * 8) / v3_z;
    temp_x = ((v3_y - v2_y) * 8) / v3_z;
    do {
      right_y_accum = right_y_accum + temp_x;
      left_y_accum = left_y_accum + slope_left_x;
      right_x_accum = right_x_accum + slope_left_y;
      left_x_accum = left_x_accum + slope_right_x;
      call_cs2 = call_cs1;
      if ((scanline_counter & *(uint *)0xdac) == 0) {
        call_cs2 = 0x24b0;
        vga_draw_clipped_line(call_cs1, (left_x_accum >> 3) + v1_x, (right_x_accum >> 3) + v1_y,
                              (left_y_accum >> 3) + v2_x, (right_y_accum >> 3) + v2_y);
      }
      scanline_counter = scanline_counter + 1;
      v3_z = v3_z - 1;
      call_cs1 = call_cs2;
    } while (v3_z != 0);
  }
  return;
}

// -------------------------------------------------------------

/**
 * @brief Draws scaled tactical map icons and symbols for a terrain sector.
 *
 * Looks up the symbol table pointer from g_map_symbol_index_table (0x197E)
 * using the symbol type byte from the sector header (p_symbol_header in SI).
 * Iterates through symbol entries (type, x, y) until delimiter 0xFF:
 *   - Checks visibility / color from g_map_symbol_palette_table (0x1864).
 *   - Scales relative symbol coordinates using scale shift factors:
 *     g_map_symbol_scale_shift_x (0x1862) and g_map_symbol_scale_shift_y (0x1863).
 *   - Dispatches icon rendering via ui_window_06f9.
 *
 * @param call_context Caller CS/context passed on stack.
 * @param origin_x Sector origin screen X coordinate.
 * @param unused_param1 Unused stack parameter.
 * @param unused_param2 Unused stack parameter.
 * @param origin_y Sector origin screen Y coordinate.
 */
void vcm_draw_map_symbols(undefined2 call_context, int origin_x, undefined2 unused_param1,
                          undefined2 unused_param2, int origin_y)
{
  char sym_color;
  uint sym_scale_pad;
  int sym_screen_y;
  int sym_screen_x;
  byte *p_symbol_header;
  byte *p_symbol_entry;
  byte *p_sym_rel_x;
  byte *p_sym_rel_y;
  undefined2 caller_es;
  undefined2 call_cs;
  undefined2 caller_ds;
  
  if (*p_symbol_header == 0) {
    return;
  }
  p_symbol_entry = (byte *)*(undefined2 *)((uint)*p_symbol_header * 4 + 0x197e);
  call_cs = 0x24fe;
  if (p_symbol_entry == (byte *)0x0) {
    return;
  }
  while (true) {
    if (*p_symbol_entry == 0xff) break;
    sym_color = *(char *)(*p_symbol_entry + 0x1864);
    if (sym_color == -1) {
      p_symbol_entry = p_symbol_entry + 4;
    }
    else {
      if (sym_color == -2) {
        sym_color = '\0';
      }
      *(char *)0xcd6 = sym_color;
      p_sym_rel_x = p_symbol_entry + 2;
      p_sym_rel_y = p_symbol_entry + 3;
      p_symbol_entry = p_symbol_entry + 4;
      sym_scale_pad = (uint)*(byte *)0x1863;
      sym_screen_x = (((uint)*p_sym_rel_x << (*(byte *)0x1863 & 0x1f)) >> (*(byte *)0x1862 & 0x1f)) + origin_x +
                     sym_scale_pad;
      sym_screen_y = (origin_y - (((uint)*p_sym_rel_y << (*(byte *)0x1863 & 0x1f)) >> (*(byte *)0x1862 & 0x1f)))
                     + sym_scale_pad;
      ui_window_06f9(call_cs, sym_screen_x + (int)sym_scale_pad * -2, sym_screen_y + (int)sym_scale_pad * -2, sym_screen_x, sym_screen_y);
      call_cs = 0x23a5;
    }
  }
  return;
}

// -------------------------------------------------------------

/**
 * @brief Traverses and renders vector polyline features (roads, rivers, borders).
 *
 * Indexes the polyline feature table g_map_vector_roads_table (0x217E) using the
 * feature ID in AL register (feature_id_al - 1).
 * Unpacks packed vertex coordinates into scratch buffer at 0x475A, then walks
 * polyline segments (delimited by code 10 and terminator 0xFF) and projects
 * each line segment via vcm_draw_projected_polyline_segment (0x8F1).
 *
 * @param screen_x1 Sector boundary left X coordinate.
 * @param screen_y1 Sector boundary top Y coordinate.
 * @param screen_x2 Sector boundary right X coordinate.
 * @param screen_y2 Sector boundary bottom Y coordinate.
 */
void vcm_draw_vector_roads_rivers(undefined2 screen_x1, undefined2 screen_y1, undefined2 screen_x2, undefined2 screen_y2)
{
  byte *p_skip_byte;
  undefined2 *p_out_vertex;
  char feature_id_al;
  byte *p_feature_data;
  byte *p_segment_data;
  undefined2 *p_vertex_buffer;
  undefined2 caller_ds;
  
  p_feature_data = (byte *)(*(int *)((uint)(byte)(feature_id_al - 1) * 2 + 0x217e) + 2);
  p_vertex_buffer = (undefined2 *)0x475a;
  while (true) {
    if (*p_feature_data == 0xff) break;
    if ((*p_feature_data & 8) != 0) {
      p_out_vertex = p_vertex_buffer;
      p_vertex_buffer = p_vertex_buffer + 1;
      *p_out_vertex = *(undefined2 *)(p_feature_data + 1);
    }
    p_feature_data = p_feature_data + 3;
  }
  p_feature_data = (byte *)(*(int *)(p_feature_data + 7) + 2);
  while (true) {
    if (*p_feature_data == 0xff) break;
    p_segment_data = p_feature_data + 1;
    if (*p_feature_data == 10) {
      p_segment_data = p_feature_data + 2;
      while (true) {
        vcm_draw_projected_polyline_segment(0x24fe, *(undefined2 *)(p_segment_data[1] + 0x475a), *(undefined2 *)(*p_segment_data + 0x475a),
                                           screen_x1, screen_y2);
        p_feature_data = p_segment_data + 3;
        if (p_segment_data[2] == 0xff) break;
        p_segment_data = p_segment_data + 1;
      }
    }
    else {
      do {
        p_skip_byte = p_segment_data;
        p_feature_data = p_segment_data + 1;
        p_segment_data = p_feature_data;
      } while (*p_skip_byte != 0xff);
    }
  }
  return;
}

// -------------------------------------------------------------

/**
 * @brief Projects and draws a single 2D polyline vector segment.
 *
 * Scales 2D packed vertices (X in low byte, Y in high byte), centers each coordinate
 * by subtracting the origin offset 0x40 (64), applies zoom shift factors
 * (*(byte *)0x1860, *(byte *)0x1861), offsets relative to sector origin (origin_x, origin_y),
 * and draws the line using vga_draw_clipped_line (vcm_table_0008).
 *
 * @param call_context Caller CS/context passed on stack.
 * @param packed_vertex2 End vertex coordinates (low byte = X, high byte = Y).
 * @param packed_vertex1 Start vertex coordinates (low byte = X, high byte = Y).
 * @param origin_x Sector screen origin X.
 * @param origin_y Sector screen origin Y.
 */
void vcm_draw_projected_polyline_segment(undefined2 call_context, uint packed_vertex2, uint packed_vertex1,
                                         int origin_x, int origin_y)
{
  undefined2 caller_ds;
  
  vga_draw_clipped_line(0x24fe,
                        ((int)((packed_vertex1 & 0xff) - 0x40 << (*(byte *)0x1861 & 0x1f)) >>
                        (*(byte *)0x1860 & 0x1f)) + origin_x,
                        origin_y - ((int)((packed_vertex1 >> 8) - 0x40 << (*(byte *)0x1861 & 0x1f)) >>
                                   (*(byte *)0x1860 & 0x1f)),
                        ((int)((packed_vertex2 & 0xff) - 0x40 << (*(byte *)0x1861 & 0x1f)) >>
                        (*(byte *)0x1860 & 0x1f)) + origin_x,
                        origin_y - ((int)((packed_vertex2 >> 8) - 0x40 << (*(byte *)0x1861 & 0x1f)) >>
                                   (*(byte *)0x1860 & 0x1f)));
  return;
}

// -------------------------------------------------------------

/**
 * @brief Parses raw sector symbol records and populates the symbol pointer index table.
 *
 * Traverses the raw tactical symbol data block located at offset 0x4800 in the
 * terrain elevation mesh buffer (*(int *)0x1850).
 * Populates g_map_symbol_index_table (0x197E..0x1980) with pointers to each
 * symbol type category group, advancing through categories delimited by -1 (0xFF).
 *
 * @param call_context Caller CS/context passed on stack.
 * @param data_byte_count Number of data bytes to parse in the symbol block.
 */
void vcm_build_symbol_lookup_table(undefined2 call_context, int data_byte_count)
{
  undefined2 mesh_segment;
  undefined2 *p_index_table;
  char *p_symbol_data;
  undefined2 caller_ds;
  
  mesh_segment = *(undefined2 *)0x1852;
  p_symbol_data = (char *)(*(int *)0x1850 + 0x4800);
  *(undefined2 *)0x197e = p_symbol_data;
  p_index_table = (undefined2 *)0x1980;
  do {
    if (*p_symbol_data == -1) {
      p_symbol_data = p_symbol_data + 1;
      *p_index_table = p_symbol_data;
      p_index_table = p_index_table + 1;
    }
    else {
      p_symbol_data = p_symbol_data + 4;
      data_byte_count = data_byte_count + -3;
    }
    data_byte_count = data_byte_count + -1;
  } while (data_byte_count != 0);
  return;
}

// -------------------------------------------------------------

/**
 * @brief Verifies the presence and integrity of the VCM overlay memory manager.
 *
 * Invokes MS-DOS system calls (INT 21h) and internal memory diagnostics (func_0x000259b6)
 * to verify that the Virtual Code Manager (VCM) overlay paging supervisor is active
 * and that segment 0x24FE is correctly configured in memory.
 *
 * @return undefined2 1 if memory manager is active and valid, 0 otherwise.
 */
undefined2 vcm_detect_memory_manager(void)
{
  code *p_dos_syscall;
  undefined2 is_valid;
  undefined4 mgr_status;
  undefined2 expected_seg;
  
  p_dos_syscall = (code *)swi(0x21);
  (*p_dos_syscall)();
  p_dos_syscall = (code *)swi(0x21);
  (*p_dos_syscall)();
  mgr_status = func_0x000259b6();
  is_valid = 0;
  if (((int)mgr_status == 0x24fe) && (expected_seg == (int)((ulong)mgr_status >> 0x10))) {
    is_valid = 1;
  }
  return is_valid;
}

// -------------------------------------------------------------

/**
 * @brief Detects the x87 math coprocessor model (8087/80287 vs 80387+).
 *
 * Patches runtime NOP hooks (0x90) into uRam00020142 and uRam00020149, then executes
 * a classic floating-point architectural infinity test:
 *   - Under 8087 / 80287 projective infinity: -1/0 == 1/0 (both represent unsigned infinity).
 *   - Under 80387+ affine infinity: -1/0 != 1/0 (-infinity != +infinity).
 *
 * @return undefined2 2 for 8087/80287, or 3 for 80387 and newer coprocessors.
 */
undefined2 vcm_detect_fpu_model(void)
{
  undefined2 fpu_model;
  
  uRam00020142 = 0x90;
  uRam00020149 = 0x90;
  fpu_model = 2;
  if (-((longdouble)1 / (longdouble)0) != (longdouble)1 / (longdouble)0) {
    fpu_model = 3;
  }
  return fpu_model;
}

// -------------------------------------------------------------
