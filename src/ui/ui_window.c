// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: ui_window.c
// Module Role: Planar VGA Mode 12h Drawing Primitives, Viewport Window Clipping,
//              Glyph Bitplane Blitter & Offscreen Latch Blitter Subsystem
// Segment: 23a5
// Total Functions: 14
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// ----------------------------------------------------------------------------
// Function 1: vga_draw_pixel (ui_window_0008 at 23a5:0008)
// ----------------------------------------------------------------------------
/**
 * @brief Plots a single pixel in planar VGA Mode 12h video RAM with clipping.
 *
 * Translates the input coordinate relative to the current viewport origin
 * (g_vga_origin_x, g_vga_origin_y), verifies it against the viewport bounding
 * rectangle (g_viewport_clip_rect), programs the VGA Sequencer and Graphics
 * Controller registers (Set/Reset color, Enable Set/Reset, Bit Mask), and
 * triggers a read-modify-write cycle into video memory.
 *
 * @param caller_cs Far call segment artifact (unused).
 * @param pixel_x Target horizontal pixel coordinate.
 * @param pixel_y Target vertical pixel coordinate.
 */
void vga_draw_pixel(undefined2 caller_cs, int pixel_x, int pixel_y)
{
  byte *p_vram;
  undefined2 unaffected_ds;
  
  out(0x3c4, 2);
  out(0x3c5, 0xff);
  out(0x3ce, 5);
  in(0x3cf);
  out(0x3cf, 4);
  out(0x3ce, 3);
  out(0x3cf, *(undefined1 *)0xcd8);
  pixel_x = pixel_x - *(int *)0xce0;
  if ((*(int *)0xced6 <= pixel_x) && (pixel_x <= *(int *)0xceda)) {
    pixel_y = pixel_y - *(int *)0xce2;
    if ((*(int *)0xced8 <= pixel_y) && (pixel_y <= *(int *)0xcedc)) {
      out(0x3ce, 0);
      out(0x3cf, *(undefined1 *)0xcd6);
      out(0x3ce, 1);
      out(0x3cf, 0xff);
      out(0x3ce, 8);
      out(0x3cf, 0x80 >> ((byte)pixel_x & 7));
      p_vram = (byte *)(pixel_y * 0x50 + (pixel_x >> 3));
      *p_vram = *p_vram | 0x80;
    }
  }
  return;
}

// ----------------------------------------------------------------------------
// Function 2: vcm_table_trampoline (ui_window_00a6 at 23a5:00a6)
// ----------------------------------------------------------------------------
/**
 * @brief Trampoline dispatcher for clipped line drawing.
 *
 * Delegates line drawing execution to vga_draw_clipped_line (vcm_table_0008)
 * providing segment 0x23a5 as the caller context.
 *
 * @param caller_cs Far call segment artifact (unused).
 * @param line_x1 Starting X coordinate of line.
 * @param line_y1 Starting Y coordinate of line.
 * @param line_x2 Ending X coordinate of line.
 * @param line_y2 Ending Y coordinate of line.
 */
void vcm_table_trampoline(undefined2 caller_cs, undefined2 line_x1, undefined2 line_y1,
                          undefined2 line_x2, undefined2 line_y2)
{
  vcm_table_0008(0x23a5, line_x1, line_y1, line_x2, line_y2);
  return;
}

// ----------------------------------------------------------------------------
// Function 3: vga_draw_horizontal_line (ui_window_00bf at 23a5:00bf)
// ----------------------------------------------------------------------------
/**
 * @brief Fast planar VGA Mode 12h horizontal line blitter.
 *
 * Renders a horizontal scanline segment with viewport clipping, utilizing
 * start-edge bitmasks (g_vga_left_edge_mask_table), solid full-byte latch writes
 * (0xFF), and end-edge bitmasks (g_vga_right_edge_mask_table).
 *
 * @param caller_cs Far call segment artifact (unused).
 * @param x1 Starting X coordinate of horizontal line.
 * @param x2 Ending X coordinate of horizontal line.
 * @param line_y Y scanline coordinate of line.
 * @return undefined4 Low-level VGA graphics controller status and line outcome.
 */
undefined4 vga_draw_horizontal_line(undefined2 caller_cs, int x1, int x2, int line_y)
{
  undefined1 *p_vram_dst_byte;
  byte *p_vram_mid_in;
  byte *p_vram_mid_out;
  byte edge_mask;
  uint next_aligned_x;
  undefined2 vga_status_word;
  int middle_byte_count;
  undefined1 *p_vram_start;
  byte *p_vram_next;
  byte *p_vram_mid_dst;
  undefined2 unaffected_ds;
  uint screen_x2;
  uint screen_x1;
  
  out(0x3c4, 2);
  out(0x3c5, 0xff);
  out(0x3ce, 5);
  in(0x3cf);
  out(0x3cf, 4);
  out(0x3ce, 3);
  out(0x3cf, *(undefined1 *)0xcd8);
  next_aligned_x = line_y - *(int *)0xce2;
  screen_x2 = next_aligned_x;
  if ((((*(int *)0xced8 <= (int)next_aligned_x) && ((int)next_aligned_x <= *(int *)0xcedc)) &&
      (screen_x1 = x1 - *(int *)0xce0, screen_x2 = screen_x1, (int)screen_x1 <= *(int *)0xceda)) &&
     (screen_x2 = x2 - *(int *)0xce0, *(int *)0xced6 <= (int)screen_x2)) {
    if ((int)screen_x1 < *(int *)0xced6) {
      screen_x1 = *(uint *)0xced6;
    }
    if (*(int *)0xceda < (int)screen_x2) {
      screen_x2 = *(uint *)0xceda;
    }
    out(0x3ce, 0);
    out(0x3cf, *(undefined1 *)0xcd6);
    out(0x3ce, 1);
    out(0x3cf, 0xff);
    out(0x3ce, 8);
    p_vram_start = (undefined1 *)(next_aligned_x * 0x50 + (screen_x1 >> 3));
    edge_mask = *(byte *)((screen_x1 & 7) + 0x1602);
    if ((screen_x2 & 0xfff8) == (screen_x1 & 0xfff8)) {
      edge_mask = edge_mask & *(byte *)((screen_x2 & 7) + 0x160a);
      screen_x2 = 0xfffe;
    }
    out(0x3cf, edge_mask);
    next_aligned_x = screen_x1 + 8 & 0xfff8;
    vga_status_word = 0xa000;
    p_vram_dst_byte = p_vram_start;
    *p_vram_dst_byte = *p_vram_dst_byte;
    p_vram_next = p_vram_start + 1;
    middle_byte_count = (int)((screen_x2 & 0xfff8) - next_aligned_x) >> 3;
    if (0 < middle_byte_count) {
      out(0x3ce, 8);
      vga_status_word = 0xa0ff;
      out(0x3cf, 0xff);
      p_vram_mid_dst = p_vram_next;
      for (; middle_byte_count != 0; middle_byte_count = middle_byte_count + -1) {
        p_vram_mid_out = p_vram_mid_dst;
        p_vram_mid_dst = p_vram_mid_dst + 1;
        p_vram_mid_in = p_vram_next;
        p_vram_next = p_vram_next + 1;
        *p_vram_mid_out = *p_vram_mid_in;
      }
    }
    if ((int)next_aligned_x <= (int)screen_x2) {
      out(0x3ce, 8);
      edge_mask = *(byte *)((screen_x2 & 7) + 0x160a);
      vga_status_word = CONCAT11((char)((uint)vga_status_word >> 8), edge_mask);
      out(0x3cf, edge_mask);
      *p_vram_next = *p_vram_next | edge_mask;
    }
    return CONCAT22(0x3cf, vga_status_word);
  }
  return CONCAT22(0x3cf, screen_x2);
}

// ----------------------------------------------------------------------------
// Function 4: vga_blit_glyph_scanlines_4byte (ui_window_0204 at 23a5:0204)
// ----------------------------------------------------------------------------
/**
 * @brief Blits 4-byte wide glyph scanline buffers to planar Mode 12h video memory.
 *
 * Copies and bit-shifts glyph scanlines by (glyph_x & 7) into an offscreen staging
 * buffer (g_vga_scanline_shift_buffer), applies viewport clipping, and blits the 4
 * color bitplanes across video RAM with edge bitmasks.
 *
 * @param caller_cs Far call segment artifact (unused).
 * @param glyph_x Left X coordinate of glyph.
 * @param glyph_x_end Right X coordinate of glyph.
 * @param glyph_y Top Y coordinate of glyph scanlines.
 * @param glyph_height Number of scanlines (height in pixels).
 * @param p_glyph_data Pointer to source 4-byte glyph scanline data.
 * @param data_seg Segment of glyph data.
 */
void vga_blit_glyph_scanlines_4byte(undefined2 caller_cs, uint glyph_x, int glyph_x_end,
                                    int glyph_y, int glyph_height,
                                    undefined1 *p_glyph_data, undefined2 data_seg)
{
  uint next_aligned_x;
  undefined1 *p_byte_in;
  undefined1 *p_staging_dst;
  uint clipped_x2;
  byte shift_byte;
  int loop_counter;
  byte plane_mask;
  undefined1 *p_vram_row;
  undefined1 *p_staging_copy;
  byte *p_shift_ptr;
  undefined1 *p_vram_mid;
  undefined2 unaffected_ds;
  bool carry_flag;
  undefined1 *p_scanline_src;
  uint screen_x2;
  uint screen_x1;
  
  p_scanline_src = p_glyph_data;
  plane_mask = (byte)glyph_x & 7;
  if ((glyph_x & 7) != 0) {
    p_scanline_src = (undefined1 *)0x1640;
    p_staging_copy = (undefined1 *)0x1640;
    for (loop_counter = glyph_height << 2; loop_counter != 0; loop_counter = loop_counter + -1) {
      p_staging_dst = p_staging_copy;
      p_staging_copy = p_staging_copy + 1;
      p_byte_in = p_glyph_data;
      p_glyph_data = p_glyph_data + 1;
      *p_staging_dst = *p_byte_in;
    }
    do {
      p_shift_ptr = (byte *)0x1640;
      loop_counter = glyph_height * 4 + 1;
      carry_flag = false;
      do {
        shift_byte = *p_shift_ptr;
        *p_shift_ptr = (byte)(CONCAT11(carry_flag, shift_byte) >> 1);
        carry_flag = (shift_byte & 1) != 0;
        p_shift_ptr = p_shift_ptr + 1;
        loop_counter = loop_counter + -1;
      } while (loop_counter != 0);
      plane_mask = plane_mask - 1;
      data_seg = unaffected_ds;
    } while (plane_mask != 0);
  }
  out(0x3c4, 2);
  out(0x3c5, 0xff);
  out(0x3ce, 5);
  in(0x3cf);
  out(0x3cf, 4);
  out(0x3ce, 3);
  out(0x3cf, *(undefined1 *)0xcd8);
  glyph_y = glyph_y - *(int *)0xce2;
  if (((*(int *)0xced8 <= glyph_y) && (glyph_y <= *(int *)0xcedc)) &&
     (screen_x1 = glyph_x - *(int *)0xce0, (int)screen_x1 <= *(int *)0xceda)) {
    screen_x2 = glyph_x_end - *(int *)0xce0;
    if (*(int *)0xced6 <= (int)screen_x2) {
      if ((int)screen_x1 < *(int *)0xced6) {
        screen_x1 = *(uint *)0xced6;
      }
      if (*(int *)0xceda < (int)screen_x2) {
        screen_x2 = *(uint *)0xceda;
      }
      clipped_x2 = screen_x2;
      p_scanline_src = p_scanline_src + ((*(int *)0xce0 >> 3) - ((int)(glyph_x - screen_x1) >> 3));
      plane_mask = 1;
      do {
        p_staging_copy = p_scanline_src;
        out(0x3c4, 2);
        out(0x3c5, plane_mask);
        out(0x3ce, 1);
        out(0x3cf, 0);
        out(0x3ce, 8);
        p_vram_row = (undefined1 *)(glyph_y * 0x50 + (screen_x1 >> 3));
        shift_byte = *(byte *)((screen_x1 & 7) + 0x1602);
        screen_x2 = clipped_x2;
        if ((clipped_x2 & 0xfff8) == (screen_x1 & 0xfff8)) {
          shift_byte = shift_byte & *(byte *)((clipped_x2 & 7) + 0x160a);
          screen_x2 = 0xfffe;
        }
        out(0x3cf, shift_byte);
        next_aligned_x = screen_x1 + 8 & 0xfff8;
        p_vram_mid = p_vram_row + 1;
        p_byte_in = p_scanline_src;
        p_scanline_src = p_scanline_src + 1;
        *p_vram_row = *p_byte_in;
        loop_counter = (int)((screen_x2 & 0xfff8) - next_aligned_x) >> 3;
        if (0 < loop_counter) {
          out(0x3ce, 8);
          out(0x3cf, 0xff);
          for (; loop_counter != 0; loop_counter = loop_counter + -1) {
            p_staging_dst = p_vram_mid;
            p_vram_mid = p_vram_mid + 1;
            p_byte_in = p_scanline_src;
            p_scanline_src = p_scanline_src + 1;
            *p_staging_dst = *p_byte_in;
          }
        }
        if ((int)next_aligned_x <= (int)screen_x2) {
          out(0x3ce, 8);
          out(0x3cf, *(undefined1 *)((screen_x2 & 7) + 0x160a));
          *p_vram_mid = *p_scanline_src;
        }
        p_scanline_src = p_staging_copy + glyph_height;
        shift_byte = plane_mask << 1;
        plane_mask = shift_byte & 0xf;
      } while ((shift_byte & 0xf) != 0);
      return;
    }
  }
  return;
}

// ----------------------------------------------------------------------------
// Function 5: vga_blit_glyph_scanlines_5byte (ui_window_03fb at 23a5:03fb)
// ----------------------------------------------------------------------------
/**
 * @brief Blits 5-byte wide glyph scanline buffers to planar Mode 12h video memory.
 *
 * Copies and bit-shifts 5-byte wide glyph scanlines by (glyph_x & 7) into an offscreen
 * staging buffer (g_vga_scanline_shift_buffer), applies viewport clipping, and blits
 * the 4 color bitplanes across video RAM with edge bitmasks and 5th-byte mask plane.
 *
 * @param caller_cs Far call segment artifact (unused).
 * @param glyph_x Left X coordinate of glyph.
 * @param glyph_x_end Right X coordinate of glyph.
 * @param glyph_y Top Y coordinate of glyph scanlines.
 * @param glyph_height Number of scanlines (height in pixels).
 * @param p_glyph_data Pointer to source 5-byte glyph scanline data.
 * @param data_seg Segment of glyph data.
 */
void vga_blit_glyph_scanlines_5byte(undefined2 caller_cs, uint glyph_x, int glyph_x_end,
                                    int glyph_y, int glyph_height,
                                    undefined1 *p_glyph_data, undefined2 data_seg)
{
  byte *p_mask_byte;
  uint next_aligned_x;
  undefined1 *p_byte_in;
  undefined1 *p_staging_dst;
  uint clipped_x2;
  byte edge_mask;
  int loop_counter;
  byte plane_mask;
  undefined1 *p_vram_row;
  undefined1 *p_staging_copy;
  byte *p_shift_ptr;
  undefined1 *p_vram_mid;
  undefined2 unaffected_ds;
  bool carry_flag;
  undefined2 temp_data_seg;
  byte *p_mask_cursor;
  undefined1 *p_scanline_src;
  uint screen_x2;
  uint screen_x1;
  
  p_scanline_src = p_glyph_data;
  temp_data_seg = data_seg;
  plane_mask = (byte)glyph_x & 7;
  if ((glyph_x & 7) != 0) {
    temp_data_seg = 0x548c;
    p_scanline_src = (undefined1 *)0x1640;
    p_staging_copy = (undefined1 *)0x1640;
    for (loop_counter = glyph_height * 5; loop_counter != 0; loop_counter = loop_counter + -1) {
      p_staging_dst = p_staging_copy;
      p_staging_copy = p_staging_copy + 1;
      p_byte_in = p_glyph_data;
      p_glyph_data = p_glyph_data + 1;
      *p_staging_dst = *p_byte_in;
    }
    do {
      p_shift_ptr = (byte *)0x1640;
      loop_counter = glyph_height * 5 + 1;
      carry_flag = false;
      do {
        edge_mask = *p_shift_ptr;
        *p_shift_ptr = (byte)(CONCAT11(carry_flag, edge_mask) >> 1);
        carry_flag = (edge_mask & 1) != 0;
        p_shift_ptr = p_shift_ptr + 1;
        loop_counter = loop_counter + -1;
      } while (loop_counter != 0);
      plane_mask = plane_mask - 1;
    } while (plane_mask != 0);
  }
  out(0x3c4, 2);
  out(0x3c5, 0xff);
  out(0x3ce, 5);
  in(0x3cf);
  out(0x3cf, 4);
  out(0x3ce, 3);
  out(0x3cf, *(undefined1 *)0xcd8);
  glyph_y = glyph_y - *(int *)0xce2;
  if (((*(int *)0xced8 <= glyph_y) && (glyph_y <= *(int *)0xcedc)) &&
     (screen_x1 = glyph_x - *(int *)0xce0, (int)screen_x1 <= *(int *)0xceda)) {
    screen_x2 = glyph_x_end - *(int *)0xce0;
    if (*(int *)0xced6 <= (int)screen_x2) {
      if ((int)screen_x1 < *(int *)0xced6) {
        screen_x1 = *(uint *)0xced6;
      }
      if (*(int *)0xceda < (int)screen_x2) {
        screen_x2 = *(uint *)0xceda;
      }
      clipped_x2 = screen_x2;
      p_scanline_src = p_scanline_src + ((*(int *)0xce0 >> 3) - ((int)(glyph_x - screen_x1) >> 3));
      p_shift_ptr = (byte *)(p_scanline_src + glyph_height * 4);
      plane_mask = 1;
      do {
        p_staging_copy = p_scanline_src;
        out(0x3c4, 2);
        out(0x3c5, plane_mask);
        out(0x3ce, 1);
        out(0x3cf, 0);
        out(0x3ce, 8);
        p_vram_row = (undefined1 *)(glyph_y * 0x50 + (screen_x1 >> 3));
        edge_mask = *(byte *)((screen_x1 & 7) + 0x1602);
        screen_x2 = clipped_x2;
        if ((clipped_x2 & 0xfff8) == (screen_x1 & 0xfff8)) {
          edge_mask = edge_mask & *(byte *)((clipped_x2 & 7) + 0x160a);
          screen_x2 = 0xfffe;
        }
        next_aligned_x = screen_x1 + 8 & 0xfff8;
        p_mask_cursor = p_shift_ptr + 1;
        out(0x3cf, edge_mask & *p_shift_ptr);
        p_vram_mid = p_vram_row + 1;
        p_byte_in = p_scanline_src;
        p_scanline_src = p_scanline_src + 1;
        *p_vram_row = *p_byte_in;
        loop_counter = (int)((screen_x2 & 0xfff8) - next_aligned_x) >> 3;
        if (0 < loop_counter) {
          do {
            out(0x3ce, 8);
            p_mask_byte = p_mask_cursor;
            p_mask_cursor = p_mask_cursor + 1;
            out(0x3cf, *p_mask_byte);
            p_staging_dst = p_vram_mid;
            p_vram_mid = p_vram_mid + 1;
            p_byte_in = p_scanline_src;
            p_scanline_src = p_scanline_src + 1;
            *p_staging_dst = *p_byte_in;
            loop_counter = loop_counter + -1;
          } while (loop_counter != 0);
        }
        if ((int)next_aligned_x <= (int)screen_x2) {
          out(0x3ce, 8);
          out(0x3cf, *(byte *)((screen_x2 & 7) + 0x160a) & *p_mask_cursor);
          *p_vram_mid = *p_scanline_src;
        }
        p_scanline_src = p_staging_copy + glyph_height;
        edge_mask = plane_mask << 1;
        plane_mask = edge_mask & 0xf;
      } while ((edge_mask & 0xf) != 0);
      return;
    }
  }
  return;
}

// ----------------------------------------------------------------------------
// Function 6: vga_draw_vertical_line (ui_window_0624 at 23a5:0624)
// ----------------------------------------------------------------------------
/**
 * @brief Fast planar Mode 12h vertical line blitter.
 *
 * Renders a vertical line segment traversing scanlines incrementing by 80 bytes
 * (0x50), applying viewport bounds clipping.
 *
 * @param caller_cs Far call segment artifact (unused).
 * @param line_x Horizontal X coordinate of vertical line.
 * @param y1 Starting Y coordinate of line.
 * @param y2 Ending Y coordinate of line.
 */
void vga_draw_vertical_line(undefined2 caller_cs, int line_x, int y1, int y2)
{
  byte pixel_bitmask;
  uint screen_x;
  int row_counter;
  byte *p_vram_row;
  undefined2 unaffected_ds;
  
  out(0x3c4, 2);
  out(0x3c5, 0xff);
  out(0x3ce, 5);
  in(0x3cf);
  out(0x3cf, 4);
  out(0x3ce, 3);
  out(0x3cf, *(undefined1 *)0xcd8);
  screen_x = line_x - *(int *)0xce0;
  if ((((*(int *)0xced6 <= (int)screen_x) && ((int)screen_x <= *(int *)0xceda)) &&
      (y1 = y1 - *(int *)0xce2, y1 <= *(int *)0xcedc)) &&
     (y2 = y2 - *(int *)0xce2, *(int *)0xced8 <= y2)) {
    if (y1 < *(int *)0xced8) {
      y1 = *(int *)0xced8;
    }
    if (*(int *)0xcedc < y2) {
      y2 = *(int *)0xcedc;
    }
    out(0x3ce, 0);
    out(0x3cf, *(undefined1 *)0xcd6);
    out(0x3ce, 1);
    out(0x3cf, 0xff);
    out(0x3ce, 8);
    p_vram_row = (byte *)(y1 * 0x50 + (screen_x >> 3));
    pixel_bitmask = 0x80 >> ((byte)screen_x & 7);
    out(0x3cf, pixel_bitmask);
    row_counter = (y2 - y1) + 1;
    do {
      *p_vram_row = *p_vram_row | pixel_bitmask;
      p_vram_row = p_vram_row + 0x50;
      row_counter = row_counter + -1;
    } while (row_counter != 0);
    return;
  }
  return;
}

// ----------------------------------------------------------------------------
// Function 7: vga_fill_solid_rect (ui_window_06f9 at 23a5:06f9)
// ----------------------------------------------------------------------------
/**
 * @brief Fills a rectangular screen region with solid color in VGA Mode 12h.
 *
 * Applies viewport clipping to boundaries (x1, y1) - (x2, y2), programs the
 * Set/Reset color register with active color (g_vga_set_reset_color), renders
 * left edge partial byte (g_vga_left_edge_mask_table), fills all interior solid
 * bytes (0xFF), and renders right edge partial byte (g_vga_right_edge_mask_table).
 *
 * @param caller_cs Far call segment artifact (unused).
 * @param x1 Left X coordinate.
 * @param y1 Top Y coordinate.
 * @param x2 Right X coordinate.
 * @param y2 Bottom Y coordinate.
 */
void vga_fill_solid_rect(undefined2 caller_cs, int x1, int y1, int x2, int y2)
{
  uint next_aligned_x;
  byte *p_vram_mid_write;
  byte edge_mask;
  int row_counter;
  int col_counter;
  int scanline_counter;
  undefined1 *p_vram_top_left;
  undefined1 *p_vram_left_edge_scan;
  byte *p_vram_right_edge_scan;
  byte *p_vram_mid_col;
  undefined2 unaffected_ds;
  int screen_y2;
  uint screen_x2;
  int screen_y1;
  uint screen_x1;
  
  out(0x3c4, 2);
  out(0x3c5, 0xff);
  out(0x3ce, 5);
  in(0x3cf);
  out(0x3cf, 4);
  out(0x3ce, 3);
  out(0x3cf, *(undefined1 *)0xcd8);
  screen_x1 = x1 - *(int *)0xce0;
  if (((((int)screen_x1 <= *(int *)0xceda) &&
       (screen_x2 = x2 - *(int *)0xce0, *(int *)0xced6 <= (int)screen_x2)) &&
      (screen_y1 = y1 - *(int *)0xce2, screen_y1 <= *(int *)0xcedc)) &&
     (screen_y2 = y2 - *(int *)0xce2, *(int *)0xced8 <= screen_y2)) {
    if ((int)screen_x1 < *(int *)0xced6) {
      screen_x1 = *(uint *)0xced6;
    }
    if (*(int *)0xceda < (int)screen_x2) {
      screen_x2 = *(uint *)0xceda;
    }
    if (screen_y1 < *(int *)0xced8) {
      screen_y1 = *(int *)0xced8;
    }
    if (*(int *)0xcedc < screen_y2) {
      screen_y2 = *(int *)0xcedc;
    }
    out(0x3ce, 0);
    out(0x3cf, *(undefined1 *)0xcd6);
    out(0x3ce, 1);
    out(0x3cf, 0xff);
    out(0x3ce, 8);
    p_vram_top_left = (undefined1 *)(screen_y1 * 0x50 + (screen_x1 >> 3));
    edge_mask = *(byte *)((screen_x1 & 7) + 0x1602);
    if ((screen_x2 & 0xfff8) == (screen_x1 & 0xfff8)) {
      edge_mask = edge_mask & *(byte *)((screen_x2 & 7) + 0x160a);
      screen_x2 = 0xfffe;
    }
    out(0x3cf, edge_mask);
    next_aligned_x = screen_x1 + 8 & 0xfff8;
    row_counter = (screen_y2 - screen_y1) + 1;
    p_vram_left_edge_scan = p_vram_top_left;
    do {
      *p_vram_left_edge_scan = *p_vram_left_edge_scan;
      p_vram_left_edge_scan = p_vram_left_edge_scan + 0x50;
      row_counter = row_counter + -1;
    } while (row_counter != 0);
    p_vram_mid_col = p_vram_top_left + 1;
    row_counter = (int)((screen_x2 & 0xfff8) - next_aligned_x) >> 3;
    p_vram_right_edge_scan = p_vram_mid_col;
    if (0 < row_counter) {
      p_vram_right_edge_scan = p_vram_mid_col + row_counter;
      out(0x3ce, 8);
      out(0x3cf, 0xff);
      scanline_counter = (screen_y2 - screen_y1) + 1;
      col_counter = row_counter;
      do {
        for (; col_counter != 0; col_counter = col_counter + -1) {
          p_vram_mid_write = p_vram_mid_col;
          p_vram_mid_col = p_vram_mid_col + 1;
          *p_vram_mid_write = 0xff;
        }
        p_vram_mid_col = p_vram_mid_col + (0x50 - row_counter);
        scanline_counter = scanline_counter + -1;
        col_counter = row_counter;
      } while (scanline_counter != 0);
    }
    if ((int)next_aligned_x <= (int)screen_x2) {
      out(0x3ce, 8);
      edge_mask = *(byte *)((screen_x2 & 7) + 0x160a);
      out(0x3cf, edge_mask);
      row_counter = (screen_y2 - screen_y1) + 1;
      do {
        *p_vram_right_edge_scan = *p_vram_right_edge_scan | edge_mask;
        p_vram_right_edge_scan = p_vram_right_edge_scan + 0x50;
        row_counter = row_counter + -1;
      } while (row_counter != 0);
    }
    return;
  }
  return;
}

// ----------------------------------------------------------------------------
// Function 8: vga_fill_pattern_rect (ui_window_0887 at 23a5:0887)
// ----------------------------------------------------------------------------
/**
 * @brief Fills a rectangular screen region with a dither pattern in VGA Mode 12h.
 *
 * Applies viewport clipping to boundaries (x1, y1) - (x2, y2), then utilizes
 * bitplane mask manipulation (planes 7 and 8) and bitwise XOR inversion to render
 * a stippled / shaded fill pattern across the specified rectangle.
 *
 * @param caller_cs Far call segment artifact (unused).
 * @param x1 Left X coordinate.
 * @param y1 Top Y coordinate.
 * @param x2 Right X coordinate.
 * @param y2 Bottom Y coordinate.
 * @return undefined4 Low-level VGA graphics controller status and outcome word.
 */
undefined4 vga_fill_pattern_rect(undefined2 caller_cs, int x1, int y1, int x2, int y2)
{
  uint next_aligned_x;
  byte *p_vram_mid_ptr;
  byte edge_mask;
  byte pattern_byte;
  int row_counter;
  int col_counter;
  int scanline_counter;
  byte *p_vram_top_left;
  byte *p_vram_scan;
  undefined2 unaffected_ds;
  uint screen_y2;
  uint screen_x2;
  uint screen_y1;
  uint screen_x1;
  
  out(0x3c4, 2);
  out(0x3c5, 0xff);
  out(0x3ce, 5);
  in(0x3cf);
  out(0x3cf, 4);
  out(0x3ce, 3);
  out(0x3cf, *(undefined1 *)0xcd8);
  screen_x1 = x1 - *(int *)0xce0;
  screen_y2 = screen_x1;
  if (((((int)screen_x1 <= *(int *)0xceda) &&
       (screen_x2 = x2 - *(int *)0xce0, screen_y2 = screen_x2, *(int *)0xced6 <= (int)screen_x2))
      && (screen_y1 = y1 - *(int *)0xce2, screen_y2 = screen_y1, (int)screen_y1 <= *(int *)0xcedc))
     && (screen_y2 = y2 - *(int *)0xce2, *(int *)0xced8 <= (int)screen_y2)) {
    if ((int)screen_x1 < *(int *)0xced6) {
      screen_x1 = *(uint *)0xced6;
    }
    if (*(int *)0xceda < (int)screen_x2) {
      screen_x2 = *(uint *)0xceda;
    }
    if ((int)screen_y1 < *(int *)0xced8) {
      screen_y1 = *(uint *)0xced8;
    }
    if (*(int *)0xcedc < (int)screen_y2) {
      screen_y2 = *(uint *)0xcedc;
    }
    out(0x3c4, 2);
    out(0x3c5, 8);
    out(0x3ce, 0);
    out(0x3cf, 0);
    out(0x3ce, 1);
    out(0x3cf, 0xff);
    out(0x3ce, 4);
    edge_mask = in(0x3cf);
    out(0x3cf, edge_mask & 0xfc | 3);
    out(0x3ce, 8);
    p_vram_top_left = (byte *)(screen_y1 * 0x50 + (screen_x1 >> 3));
    edge_mask = *(byte *)((screen_x1 & 7) + 0x1602);
    if ((screen_x2 & 0xfff8) == (screen_x1 & 0xfff8)) {
      edge_mask = edge_mask & *(byte *)((screen_x2 & 7) + 0x160a);
      screen_x2 = 0xfffe;
    }
    out(0x3cf, edge_mask);
    next_aligned_x = screen_x1 + 8 & 0xfff8;
    row_counter = (screen_y2 - screen_y1) + 1;
    p_vram_scan = p_vram_top_left;
    do {
      out(0x3c4, 2);
      out(0x3c5, 7);
      out(0x3ce, 8);
      pattern_byte = (*p_vram_scan ^ 0xff) & edge_mask;
      out(0x3cf, pattern_byte);
      *p_vram_scan = pattern_byte;
      out(0x3c4, 2);
      out(0x3c5, 8);
      out(0x3ce, 8);
      out(0x3cf, edge_mask);
      *p_vram_scan = *p_vram_scan | edge_mask;
      p_vram_scan = p_vram_scan + 0x50;
      row_counter = row_counter + -1;
    } while (row_counter != 0);
    p_vram_top_left = p_vram_top_left + 1;
    row_counter = (int)((screen_x2 & 0xfff8) - next_aligned_x) >> 3;
    p_vram_scan = p_vram_top_left;
    if (0 < row_counter) {
      p_vram_scan = p_vram_top_left + row_counter;
      out(0x3ce, 8);
      out(0x3cf, 0xff);
      scanline_counter = (screen_y2 - screen_y1) + 1;
      col_counter = row_counter;
      do {
        do {
          out(0x3c4, 2);
          out(0x3c5, 7);
          edge_mask = *p_vram_top_left;
          out(0x3ce, 8);
          out(0x3cf, edge_mask ^ 0xff);
          *p_vram_top_left = edge_mask ^ 0xff;
          p_vram_top_left = p_vram_top_left + 1;
          col_counter = col_counter + -1;
        } while (col_counter != 0);
        out(0x3c4, 2);
        out(0x3c5, 8);
        out(0x3ce, 8);
        out(0x3cf, 0xff);
        col_counter = row_counter;
        p_vram_mid_ptr = p_vram_top_left + -row_counter;
        do {
          p_vram_top_left = p_vram_mid_ptr;
          *p_vram_top_left = 0xff;
          col_counter = col_counter + -1;
          p_vram_mid_ptr = p_vram_top_left + 1;
        } while (col_counter != 0);
        p_vram_top_left = p_vram_top_left + (0x51 - row_counter);
        scanline_counter = scanline_counter + -1;
        col_counter = row_counter;
      } while (scanline_counter != 0);
    }
    if ((int)next_aligned_x <= (int)screen_x2) {
      out(0x3ce, 8);
      edge_mask = *(byte *)((screen_x2 & 7) + 0x160a);
      out(0x3cf, edge_mask);
      row_counter = (screen_y2 - screen_y1) + 1;
      do {
        out(0x3c4, 2);
        out(0x3c5, 7);
        out(0x3ce, 8);
        pattern_byte = (*p_vram_scan ^ 0xff) & edge_mask;
        out(0x3cf, pattern_byte);
        *p_vram_scan = pattern_byte;
        out(0x3c4, 2);
        out(0x3c5, 8);
        out(0x3ce, 8);
        out(0x3cf, edge_mask);
        *p_vram_scan = *p_vram_scan | edge_mask;
        p_vram_scan = p_vram_scan + 0x50;
        row_counter = row_counter + -1;
      } while (row_counter != 0);
    }
    out(0x3c4, 2);
    out(0x3c5, 0xf);
    return CONCAT22(0x3c5, CONCAT11(edge_mask, 0xf));
  }
  return CONCAT22(0x3cf, screen_y2);
}

// ----------------------------------------------------------------------------
// Function 9: vga_draw_glyph_8x16 (ui_window_0ad7 at 23a5:0ad7)
// ----------------------------------------------------------------------------
/**
 * @brief Renders an 8x16 font glyph into VGA Mode 12h video RAM with clipping.
 *
 * Looks up the 16-byte glyph bitmap definition from the 8x16 font table in memory
 * (g_font_8x16_offset / g_font_8x16_segment), computes horizontal bit-shifts (glyph_x & 7),
 * stages the 16 words into g_glyph_8x16_shift_buffer (0x1612..0x1630), and blits the
 * scanlines into video RAM applying partial horizontal and vertical clipping against
 * g_viewport_clip_rect.
 *
 * @param caller_cs Far call segment artifact (unused).
 * @param glyph_x Left X coordinate of font glyph.
 * @param glyph_y Top Y coordinate of font glyph.
 * @param char_code Character code (0..511) to render.
 */
void vga_draw_glyph_8x16(undefined2 caller_cs, int glyph_x, int glyph_y, uint char_code)
{
  undefined2 font_seg;
  undefined2 *p_shift_buf_cursor;
  uint *p_clip_word_cursor;
  uint glyph_row_word;
  uint horiz_clip_mask;
  byte subpixel_shift;
  byte subpixel_shift_clip;
  int scanline_count;
  int top_clip_offset;
  undefined2 *p_shift_buf_word;
  byte *p_vram_target;
  uint *p_clip_shift_buf;
  undefined2 unaffected_ds;
  
  out(0x3c4, 2);
  out(0x3c5, 0xff);
  out(0x3ce, 5);
  in(0x3cf);
  out(0x3cf, 4);
  out(0x3ce, 3);
  out(0x3cf, *(undefined1 *)0xcd8);
  glyph_x = glyph_x - *(int *)0xce0;
  glyph_y = glyph_y - *(int *)0xce2;
  subpixel_shift = (byte)glyph_x;
  if ((((*(int *)0xced6 <= glyph_x) && (glyph_x + 8 <= *(int *)0xceda)) &&
      (*(int *)0xced8 <= glyph_y)) && (glyph_y + 0x10 <= *(int *)0xcedc)) {
    font_seg = *(undefined2 *)0x1634;
    p_vram_target = (byte *)(*(int *)0x1632 + (char_code & 0x1ff) * 0x10);
    subpixel_shift = subpixel_shift & 7;
    *(uint *)0x1612 = ((uint)*p_vram_target << 8) >> subpixel_shift;
    *(uint *)0x1614 = ((uint)p_vram_target[1] << 8) >> subpixel_shift;
    *(uint *)0x1616 = ((uint)p_vram_target[2] << 8) >> subpixel_shift;
    *(uint *)0x1618 = ((uint)p_vram_target[3] << 8) >> subpixel_shift;
    *(uint *)0x161a = ((uint)p_vram_target[4] << 8) >> subpixel_shift;
    *(uint *)0x161c = ((uint)p_vram_target[5] << 8) >> subpixel_shift;
    *(uint *)0x161e = ((uint)p_vram_target[6] << 8) >> subpixel_shift;
    *(uint *)0x1620 = ((uint)p_vram_target[7] << 8) >> subpixel_shift;
    *(uint *)0x1622 = ((uint)p_vram_target[8] << 8) >> subpixel_shift;
    *(uint *)0x1624 = ((uint)p_vram_target[9] << 8) >> subpixel_shift;
    *(uint *)0x1626 = ((uint)p_vram_target[10] << 8) >> subpixel_shift;
    *(uint *)0x1628 = ((uint)p_vram_target[0xb] << 8) >> subpixel_shift;
    *(uint *)0x162a = ((uint)p_vram_target[0xc] << 8) >> subpixel_shift;
    *(uint *)0x162c = ((uint)p_vram_target[0xd] << 8) >> subpixel_shift;
    *(uint *)0x162e = ((uint)p_vram_target[0xe] << 8) >> subpixel_shift;
    *(uint *)0x1630 = ((uint)p_vram_target[0xf] << 8) >> subpixel_shift;
    p_vram_target = (byte *)(glyph_y * 0x50 + (glyph_x >> 3));
    out(0x3ce, 0);
    out(0x3cf, *(undefined1 *)0xcd6);
    out(0x3ce, 1);
    out(0x3cf, 0xff);
    out(0x3ce, 8);
    scanline_count = 0x10;
    p_shift_buf_word = (undefined2 *)0x1612;
    do {
      p_shift_buf_cursor = p_shift_buf_word;
      p_shift_buf_word = p_shift_buf_word + 1;
      font_seg = *p_shift_buf_cursor;
      subpixel_shift = (byte)((uint)font_seg >> 8);
      out(0x3cf, subpixel_shift);
      *p_vram_target = *p_vram_target | subpixel_shift;
      subpixel_shift = (byte)font_seg;
      out(0x3cf, subpixel_shift);
      p_vram_target[1] = p_vram_target[1] | subpixel_shift;
      p_vram_target = p_vram_target + 0x50;
      scanline_count = scanline_count + -1;
    } while (scanline_count != 0);
    return;
  }
  if (((glyph_x <= *(int *)0xceda) && (*(int *)0xced6 <= glyph_x + 7)) &&
     ((glyph_y <= *(int *)0xcedc && (*(int *)0xced8 <= glyph_y + 0xf)))) {
    font_seg = *(undefined2 *)0x1634;
    p_vram_target = (byte *)(*(int *)0x1632 + (char_code & 0x1ff) * 0x10);
    subpixel_shift_clip = subpixel_shift & 7;
    *(uint *)0x1612 = ((uint)*p_vram_target << 8) >> subpixel_shift_clip;
    *(uint *)0x1614 = ((uint)p_vram_target[1] << 8) >> subpixel_shift_clip;
    *(uint *)0x1616 = ((uint)p_vram_target[2] << 8) >> subpixel_shift_clip;
    *(uint *)0x1618 = ((uint)p_vram_target[3] << 8) >> subpixel_shift_clip;
    *(uint *)0x161a = ((uint)p_vram_target[4] << 8) >> subpixel_shift_clip;
    *(uint *)0x161c = ((uint)p_vram_target[5] << 8) >> subpixel_shift_clip;
    *(uint *)0x161e = ((uint)p_vram_target[6] << 8) >> subpixel_shift_clip;
    *(uint *)0x1620 = ((uint)p_vram_target[7] << 8) >> subpixel_shift_clip;
    *(uint *)0x1622 = ((uint)p_vram_target[8] << 8) >> subpixel_shift_clip;
    *(uint *)0x1624 = ((uint)p_vram_target[9] << 8) >> subpixel_shift_clip;
    *(uint *)0x1626 = ((uint)p_vram_target[10] << 8) >> subpixel_shift_clip;
    *(uint *)0x1628 = ((uint)p_vram_target[0xb] << 8) >> subpixel_shift_clip;
    *(uint *)0x162a = ((uint)p_vram_target[0xc] << 8) >> subpixel_shift_clip;
    *(uint *)0x162c = ((uint)p_vram_target[0xd] << 8) >> subpixel_shift_clip;
    *(uint *)0x162e = ((uint)p_vram_target[0xe] << 8) >> subpixel_shift_clip;
    *(uint *)0x1630 = ((uint)p_vram_target[0xf] << 8) >> subpixel_shift_clip;
    p_vram_target = (byte *)(glyph_y * 0x50 + (glyph_x >> 3));
    out(0x3ce, 0);
    out(0x3cf, *(undefined1 *)0xcd6);
    out(0x3ce, 1);
    out(0x3cf, 0xff);
    out(0x3ce, 8);
    scanline_count = 0x10;
    p_clip_shift_buf = (uint *)0x1612;
    top_clip_offset = *(int *)0xced8 - glyph_y;
    if (glyph_y <= *(int *)0xced8) {
      scanline_count = 0x10 - top_clip_offset;
      p_clip_shift_buf = (uint *)(top_clip_offset * 2 + 0x1612);
      p_vram_target = p_vram_target + top_clip_offset * 0x50;
    }
    if (*(int *)0xcedc <= glyph_y + 0xf) {
      scanline_count = scanline_count - ((glyph_y + 0xf) - *(int *)0xcedc);
    }
    horiz_clip_mask = 0xffff;
    if (glyph_x <= *(int *)0xced6) {
      horiz_clip_mask = CONCAT11(*(undefined1 *)((*(int *)0xced6 - glyph_x) + 0x1602), 0xff) >> (subpixel_shift & 7);
    }
    if (*(int *)0xceda <= glyph_x + 7) {
      horiz_clip_mask = horiz_clip_mask & (int)((uint)*(byte *)(((glyph_x + 7) - *(int *)0xceda ^ 7U) + 0x160a) << 8) >>
                      (subpixel_shift & 7);
    }
    do {
      p_clip_word_cursor = p_clip_shift_buf;
      p_clip_shift_buf = p_clip_shift_buf + 1;
      glyph_row_word = *p_clip_word_cursor;
      subpixel_shift = (byte)((glyph_row_word & horiz_clip_mask) >> 8);
      out(0x3cf, subpixel_shift);
      *p_vram_target = *p_vram_target | subpixel_shift;
      subpixel_shift = (byte)(glyph_row_word & horiz_clip_mask);
      out(0x3cf, subpixel_shift);
      p_vram_target[1] = p_vram_target[1] | subpixel_shift;
      p_vram_target = p_vram_target + 0x50;
      scanline_count = scanline_count + -1;
    } while (scanline_count != 0);
    return;
  }
  return;
}

// ----------------------------------------------------------------------------
// Function 10: vga_set_viewport_clip_window (ui_window_0e68 at 23a5:0e68)
// ----------------------------------------------------------------------------
/**
 * @brief Sets the active viewport clipping window and origin coordinates.
 *
 * Configures the VGA Sequencer and Graphics Controller registers, stores the
 * window bounds in global variables (g_window_clip_left, g_window_clip_top,
 * g_window_clip_width, g_window_clip_height), updates the viewport origins
 * (g_vga_origin_x, g_vga_origin_y), and programs the bounding clip rectangle
 * in g_viewport_clip_rect (0xced6..0xcedc).
 *
 * @param caller_cs Far call segment artifact (unused).
 * @param win_left Left edge X coordinate of window.
 * @param win_top Top edge Y coordinate of window.
 * @param win_right Right edge X coordinate of window.
 * @param win_bottom Bottom edge Y coordinate of window.
 */
void vga_set_viewport_clip_window(undefined2 caller_cs, int win_left, int win_top,
                                  int win_right, int win_bottom)
{
  undefined2 unaffected_ds;
  
  out(0x3c4, 2);
  out(0x3c5, 0xff);
  out(0x3ce, 5);
  in(0x3cf);
  out(0x3cf, 4);
  out(0x3ce, 3);
  out(0x3cf, *(undefined1 *)0xcd8);
  *(int *)0x1636 = win_left;
  *(int *)0x1638 = win_top;
  *(int *)0x163a = win_right - win_left;
  *(int *)0x163c = win_bottom - win_top;
  *(int *)0xce0 = win_left;
  *(int *)0xce2 = win_top + -500;
  *(undefined2 *)0xced6 = 0;
  *(undefined2 *)0xced8 = 500;
  *(int *)0xceda = win_right - win_left;
  *(int *)0xcedc = (win_bottom - win_top) + 500;
  return;
}

// ----------------------------------------------------------------------------
// Function 11: vga_blit_offscreen_window_buffer (ui_window_0ecf at 23a5:0ecf)
// ----------------------------------------------------------------------------
/**
 * @brief Blits offscreen window buffer to on-screen video RAM using Write Mode 1.
 *
 * Employs fast planar VGA Mode 12h Write Mode 1 latch copies to transfer the
 * window contents rendered in the offscreen staging buffer (0x9c40) into on-screen
 * video RAM at (g_window_clip_left, g_window_clip_top) with dimensions
 * (g_window_clip_width, g_window_clip_height), then resets the clip dirty bounds.
 */
void vga_blit_offscreen_window_buffer(void)
{
  undefined1 *p_src_byte;
  undefined1 *p_dst_byte;
  byte gc_mode_reg;
  int col_counter;
  int row_counter;
  int bytes_per_row;
  undefined1 *p_offscreen_buf;
  undefined1 *p_vram_dst;
  undefined2 unaffected_ds;
  
  out(0x3c4, 2);
  out(0x3c5, 0xff);
  out(0x3ce, 5);
  in(0x3cf);
  out(0x3cf, 4);
  out(0x3ce, 3);
  out(0x3cf, *(undefined1 *)0xcd8);
  out(0x3ce, 5);
  gc_mode_reg = in(0x3cf);
  out(0x3cf, gc_mode_reg & 0xfc | 1);
  p_vram_dst = (undefined1 *)(*(int *)0x1638 * 0x50 + (*(uint *)0x1636 >> 3));
  p_offscreen_buf = (undefined1 *)0x9c40;
  bytes_per_row = (*(uint *)0x163a >> 3) + 1;
  row_counter = *(int *)0x163c + 1;
  col_counter = bytes_per_row;
  do {
    for (; col_counter != 0; col_counter = col_counter + -1) {
      p_dst_byte = p_vram_dst;
      p_vram_dst = p_vram_dst + 1;
      p_src_byte = p_offscreen_buf;
      p_offscreen_buf = p_offscreen_buf + 1;
      *p_dst_byte = *p_src_byte;
    }
    p_offscreen_buf = p_offscreen_buf + (0x50 - bytes_per_row);
    p_vram_dst = p_vram_dst + (0x50 - bytes_per_row);
    row_counter = row_counter + -1;
    col_counter = bytes_per_row;
  } while (row_counter != 0);
  out(0x3ce, 5);
  gc_mode_reg = in(0x3cf);
  out(0x3cf, gc_mode_reg & 0xfc);
  uRam00055ef6 = 0;
  uRam00055ef8 = 0;
  uRam000555a0 = 0;
  uRam000555a2 = 0;
  uRam00055efa = 0;
  uRam00055efc = 0;
  uRam00061796 = 0;
  uRam00061798 = 0;
  uRam0006179a = 0x27f;
  uRam0006179c = 0x1df;
  return;
}

// ----------------------------------------------------------------------------
// Function 12: vga_restore_cursor_under_box (ui_window_0f8a at 23a5:0f8a)
// ----------------------------------------------------------------------------
/**
 * @brief Restores the video RAM under the mouse cursor box using Write Mode 1.
 *
 * Restores 16 scanlines of 3 bytes (48 bytes total) from the offscreen cursor
 * staging buffer (0x9600) back into screen video RAM at the previously saved
 * VRAM pointer (g_vga_saved_cursor_vram_ptr at 0x163e), using VGA Write Mode 1.
 *
 * @return uint Low-level VGA graphics controller status word.
 */
uint vga_restore_cursor_under_box(void)
{
  undefined1 *p_saved_byte3;
  byte gc_mode_reg;
  undefined1 gc_status_byte;
  uint ret_val;
  int row_counter;
  undefined1 *p_saved_buf;
  undefined1 *p_vram_dst;
  undefined2 unaffected_ds;
  
  out(0x3c4, 2);
  out(0x3c5, 0xff);
  out(0x3ce, 5);
  in(0x3cf);
  out(0x3cf, 4);
  out(0x3ce, 3);
  out(0x3cf, *(undefined1 *)0xcd8);
  out(0x3ce, 5);
  gc_mode_reg = in(0x3cf);
  out(0x3cf, gc_mode_reg & 0xfc | 1);
  p_vram_dst = (undefined1 *)*(undefined2 *)0x163e;
  p_saved_buf = (undefined1 *)0x9600;
  row_counter = 0x10;
  do {
    *p_vram_dst = *p_saved_buf;
    p_saved_byte3 = p_saved_buf + 2;
    p_vram_dst[1] = p_saved_buf[1];
    p_saved_buf = p_saved_buf + 3;
    p_vram_dst[2] = *p_saved_byte3;
    p_vram_dst = p_vram_dst + 0x50;
    row_counter = row_counter + -1;
  } while (row_counter != 0);
  out(0x3ce, 5);
  gc_status_byte = in(0x3cf);
  ret_val = CONCAT11(0xa0, gc_status_byte) & 0xfffc;
  out(0x3cf, (char)ret_val);
  return ret_val;
}

// ----------------------------------------------------------------------------
// Function 13: vga_save_cursor_under_box (ui_window_0fe5 at 23a5:0fe5)
// ----------------------------------------------------------------------------
/**
 * @brief Saves the video RAM under the mouse cursor box into staging buffer.
 *
 * Saves a 16-row by 3-byte rectangular area of video RAM starting at p_vram_src
 * into the offscreen cursor staging buffer (0x9600), recording p_vram_src at
 * g_vga_saved_cursor_vram_ptr (0x163e) for subsequent restoration.
 *
 * @param caller_cs Far call segment artifact (unused).
 * @param p_vram_src Video RAM address pointer to top-left of cursor box.
 * @return uint Low-level VGA graphics controller status word.
 */
uint vga_save_cursor_under_box(undefined2 caller_cs, undefined1 *p_vram_src)
{
  undefined1 *p_dst_byte3;
  byte gc_mode_reg;
  undefined1 gc_status_byte;
  uint ret_val;
  int row_counter;
  undefined1 *p_staging_buf;
  undefined2 unaffected_ds;
  
  out(0x3c4, 2);
  out(0x3c5, 0xff);
  out(0x3ce, 5);
  in(0x3cf);
  out(0x3cf, 4);
  out(0x3ce, 3);
  out(0x3cf, *(undefined1 *)0xcd8);
  out(0x3ce, 5);
  gc_mode_reg = in(0x3cf);
  out(0x3cf, gc_mode_reg & 0xfc | 1);
  *(undefined2 *)0x163e = p_vram_src;
  p_staging_buf = (undefined1 *)0x9600;
  row_counter = 0x10;
  do {
    *p_staging_buf = *p_vram_src;
    p_dst_byte3 = p_staging_buf + 2;
    p_staging_buf[1] = p_vram_src[1];
    p_staging_buf = p_staging_buf + 3;
    *p_dst_byte3 = p_vram_src[2];
    p_vram_src = p_vram_src + 0x50;
    row_counter = row_counter + -1;
  } while (row_counter != 0);
  out(0x3ce, 5);
  gc_status_byte = in(0x3cf);
  ret_val = CONCAT11(0xa0, gc_status_byte) & 0xfffc;
  out(0x3cf, (char)ret_val);
  return ret_val;
}

// ----------------------------------------------------------------------------
// Function 14: joystick_read_axis_resistance (ui_window_1048 at 23a5:1048)
// ----------------------------------------------------------------------------
/**
 * @brief Reads analog joystick game port resistance for specified axis bitmask.
 *
 * Polls the IBM PC standard analog game port (0x201), waits for capacitor discharge,
 * triggers a monostable charge cycle by writing to port 0x201, and measures the
 * time in loop iterations until the comparator bit for axis_mask goes low.
 *
 * @param caller_cs Far call segment artifact (unused).
 * @param axis_mask Bitmask of the joystick axis to measure (e.g. 0x01 for Stick 1 X, 0x02 for Stick 1 Y).
 * @return int Positive resistance timing count on success, or -1 on timeout.
 */
int joystick_read_axis_resistance(undefined2 caller_cs, byte axis_mask)
{
  byte port_val;
  int timer_ticks;
  
  timer_ticks = 0;
  do {
    port_val = in(0x201);
    if ((axis_mask & port_val) == 0) {
      out(0x201, port_val);
      timer_ticks = 0;
      do {
        port_val = in(0x201);
        if ((axis_mask & port_val) == 0) {
          return -timer_ticks;
        }
        timer_ticks = timer_ticks + -1;
      } while (timer_ticks != 0);
      return -1;
    }
    timer_ticks = timer_ticks + -1;
  } while (timer_ticks != 0);
  return -1;
}
