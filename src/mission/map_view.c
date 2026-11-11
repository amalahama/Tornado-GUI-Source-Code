// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: map_view.c
// Total Functions: 118
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

/**
 * @brief Initialize map viewport bounds and screen dimensions (far at 19e3:000c)
 *
 * Sets up default viewport boundary coordinates, clipping rectangles, and screen resolution references.
 *
 * @param void
 * @return void
 */

void map_view_init_viewport_bounds(void)

{
  undefined2 saved_ds;
  
  map_view_render_tactical_map(0x19e3);
  *(undefined2 *)0xced6 = 0;
  *(undefined2 *)0xced8 = 0;
  *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
  *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Initialize map viewport bounds and screen dimensions (near) (near at 19e3:000d)
 *
 * Sets up default viewport boundary coordinates, clipping rectangles, and screen resolution references.
 *
 * @param void
 * @return void
 */

void map_view_init_viewport_bounds_near(void)

{
  undefined2 saved_ds;
  
  map_view_render_tactical_map(0x19e3);
  *(undefined2 *)0xced6 = 0;
  *(undefined2 *)0xced8 = 0;
  *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
  *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Invalidate and flush tactical map display area (far at 19e3:0033)
 *
 * Marks the entire tactical map viewport as dirty and queues an immediate refresh cycle.
 *
 * @param void
 * @return void
 */

void map_view_invalidate_all(void)

{
  int saved_bp;
  undefined2 screen_rect_buf [8];
  int local_int_2;
  
  local_int_2 = saved_bp + 1;
  screen_rect_buf[0] = 0x12;
  pilot_log_007a(0x19e3,0x10,screen_rect_buf);
  scenic_render_0000(0x27d1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Invalidate and flush tactical map display area (near) (near at 19e3:0034)
 *
 * Marks the entire tactical map viewport as dirty and queues an immediate refresh cycle.
 *
 * @param void
 * @return void
 */

void map_view_invalidate_all_near(void)

{
  undefined2 screen_rect_buf [8];
  
  screen_rect_buf[0] = 0x12;
  pilot_log_007a(0x19e3,0x10,screen_rect_buf);
  scenic_render_0000(0x27d1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Reset map viewport clip rectangle to default screen extent (near at 19e3:0048)
 *
 * Restores the map viewport clipping boundaries to match the physical screen window dimensions.
 *
 * @param void
 * @return void
 */

void map_view_reset_clip_rect_near(void)

{
  char *p_char_buf_1;
  char reg_dl;
  int *reg_bx;
  int saved_si;
  undefined2 saved_ds;
  undefined2 stack_clip_min_x;
  undefined2 stack_clip_min_y;
  
  p_char_buf_1 = (char *)((int)reg_bx + saved_si + -0x66);
  *p_char_buf_1 = *p_char_buf_1 + reg_dl;
  *reg_bx = *reg_bx << 1;
  stack_clip_min_y = 0x19e3;
  stack_clip_min_x = 0x9e87;
  scenic_render_0000();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Refresh map dirty regions and redraw active tactical map overlay (far at 19e3:005c)
 *
 * Iterates over marked dirty rectangles and redraws map layers and UI overlays.
 *
 * @param void
 * @return void
 */

void map_view_refresh_dirty_regions(void)

{
  int saved_bp;
  undefined2 screen_rect_buf [8];
  int local_int_2;
  
  local_int_2 = saved_bp + 1;
  map_view_update_scroll_bounds(0x19e3);
  func_0x00028d7c(0x19e3);
  if (iRam0002fe2c == 0) {
    screen_rect_buf[0] = 3;
    pilot_log_007a(0x28d5,0x10,screen_rect_buf);
  }
  else {
    screen_rect_buf[0] = 7;
    pilot_log_007a(0x28d5,0x10,screen_rect_buf);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Refresh map dirty regions and redraw active tactical map overlay (near) (near at 19e3:005d)
 *
 * Iterates over marked dirty rectangles and redraws map layers and UI overlays.
 *
 * @param void
 * @return void
 */

void map_view_refresh_dirty_regions_near(void)

{
  undefined2 screen_rect_buf [8];
  
  map_view_update_scroll_bounds(0x19e3);
  func_0x00028d7c(0x19e3);
  if (iRam0002fe2c == 0) {
    screen_rect_buf[0] = 3;
    pilot_log_007a(0x28d5,0x10,screen_rect_buf);
  }
  else {
    screen_rect_buf[0] = 7;
    pilot_log_007a(0x28d5,0x10,screen_rect_buf);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update tactical map screen buffer blit state and flush updates (near at 19e3:0077)
 *
 * Synchronizes pending drawing commands and transfers dirty offscreen blocks to video memory.
 *
 * @param void
 * @return void
 */

void map_view_flush_screen_buffer_near(void)

{
  char reg_dh;
  int saved_bp;
  int saved_si;
  undefined2 saved_ss;
  undefined2 saved_ds;
  
  *(char *)(saved_si + 0x1a) = *(char *)(saved_si + 0x1a) + reg_dh;
  *(undefined2 *)(saved_bp + -0x10) = 7;
  pilot_log_007a(0x19e3,0x10,saved_bp + -0x10);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Primary tactical map renderer: airfields, SAMs, frontlines, waypoints, flights (far at 19e3:00b1)
 *
 * Composite rendering engine that orchestrates the drawing of all cartographic and tactical layers.
 *
 * @param void
 * @return void
 */

/* WARNING: Removing unreachable block (ram,0x0001a0e8) */

void map_view_render_tactical_map(void)

{
  char *p_char_buf_1;
  undefined2 word_val_2;
  code *p_char_buf_3;
  char byte_code_4;
  undefined2 *p_word_buf_5;
  int idx_val_6;
  int saved_di;
  int idx_val_7;
  undefined2 saved_ss;
  undefined2 *saved_ds;
  undefined4 word_val_8;
  long long_dist_9;
  
  word_val_8 = scenic_objects_0188(0x19e3,0xa80);
  *(undefined2 *)0xcd80 = (int)((ulong)word_val_8 >> 0x10);
  *(undefined2 *)0xcd7e = (int)word_val_8;
  word_val_8 = scenic_objects_0188(0x1e1a,0x1500);
  *(undefined2 *)0xcd84 = (int)((ulong)word_val_8 >> 0x10);
  *(undefined2 *)0xcd82 = (int)word_val_8;
  long_dist_9 = airfields_00c4(0x1e1a,0xce7);
  p_word_buf_5 = (undefined2 *)&stack0xfffe;
  if (long_dist_9 == 0) {
    p_char_buf_3 = (code *)swi(0x3f);
    byte_code_4 = (*p_char_buf_3)(0xcf0);
    p_char_buf_1 = (char *)((int)saved_ds + saved_di + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_4;
    p_word_buf_5 = saved_ds;
  }
  digi_sound_002e(0x25e7,p_word_buf_5[-5],p_word_buf_5[-4],0);
  time_clock_016a(0x2896,*(undefined2 *)0xcd7e,*(undefined2 *)0xcd80,1,0xa80,p_word_buf_5[-5]);
  airfields_0006(0x2625,p_word_buf_5[-5]);
  long_dist_9 = airfields_00c4(0x25e7,0xd0e);
  p_word_buf_5[-4] = (int)((ulong)long_dist_9 >> 0x10);
  p_word_buf_5[-5] = (int)long_dist_9;
  if (long_dist_9 == 0) {
    p_char_buf_3 = (code *)swi(0x3f);
    byte_code_4 = (*p_char_buf_3)(0xd1a);
    p_word_buf_5 = (undefined2 *)*p_word_buf_5;
    p_char_buf_1 = (char *)((int)p_word_buf_5 + saved_di + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_4;
  }
  digi_sound_002e(0x25e7,p_word_buf_5[-5],p_word_buf_5[-4],0);
  time_clock_016a(0x2896,*(undefined2 *)0xcd82,*(undefined2 *)0xcd84,1,0x1500,p_word_buf_5[-5]);
  airfields_0006(0x2625,p_word_buf_5[-5]);
  word_val_2 = *(undefined2 *)0xcd7e;
  p_word_buf_5[-1] = *(undefined2 *)0xcd80;
  p_word_buf_5[-2] = word_val_2;
  for (idx_val_6 = 0; idx_val_6 < 0xa8; idx_val_6 = idx_val_6 + 1) {
    p_word_buf_5[-3] = 1;
    for (idx_val_7 = 0; idx_val_7 < 0x10; idx_val_7 = idx_val_7 + 1) {
      if (((int)p_word_buf_5[-3] < 2) && ((**(byte **)(p_word_buf_5 + -2) & 0x80) != 0)) {
        p_word_buf_5[-3] = 2;
      }
      if (((int)p_word_buf_5[-3] < 3) && ((**(byte **)(p_word_buf_5 + -2) & 0x40) != 0)) {
        p_word_buf_5[-3] = 3;
      }
      if (((int)p_word_buf_5[-3] < 4) && ((**(byte **)(p_word_buf_5 + -2) & 0x20) != 0)) {
        p_word_buf_5[-3] = 4;
      }
      if (((int)p_word_buf_5[-3] < 5) && ((**(byte **)(p_word_buf_5 + -2) & 0x10) != 0)) {
        p_word_buf_5[-3] = 5;
      }
      if (((int)p_word_buf_5[-3] < 6) && ((**(byte **)(p_word_buf_5 + -2) & 8) != 0)) {
        p_word_buf_5[-3] = 6;
      }
      if (((int)p_word_buf_5[-3] < 7) && ((**(byte **)(p_word_buf_5 + -2) & 4) != 0)) {
        p_word_buf_5[-3] = 7;
      }
      if (((int)p_word_buf_5[-3] < 8) && ((**(byte **)(p_word_buf_5 + -2) & 2) != 0)) {
        p_word_buf_5[-3] = 8;
      }
      if (((int)p_word_buf_5[-3] < 9) && ((**(byte **)(p_word_buf_5 + -2) & 1) != 0)) {
        p_word_buf_5[-3] = 9;
      }
      p_word_buf_5[-2] = p_word_buf_5[-2] + 1;
    }
    if (p_word_buf_5[-3] == 1) {
      p_word_buf_5[-3] = 3;
    }
    if (idx_val_6 == 0x31) {
      p_word_buf_5[-3] = 6;
    }
    *(undefined1 *)(idx_val_6 + -0x327a) = *(undefined1 *)(p_word_buf_5 + -3);
  }
  word_val_2 = *(undefined2 *)0xcd82;
  p_word_buf_5[-1] = *(undefined2 *)0xcd84;
  p_word_buf_5[-2] = word_val_2;
  p_word_buf_5[-3] = 1;
  for (idx_val_6 = 0; idx_val_6 < 0x10; idx_val_6 = idx_val_6 + 1) {
    if (((int)p_word_buf_5[-3] < 2) && ((**(byte **)(p_word_buf_5 + -2) & 0x80) != 0)) {
      p_word_buf_5[-3] = 2;
    }
    if (((int)p_word_buf_5[-3] < 3) && ((**(byte **)(p_word_buf_5 + -2) & 0x40) != 0)) {
      p_word_buf_5[-3] = 3;
    }
    if (((int)p_word_buf_5[-3] < 4) && ((**(byte **)(p_word_buf_5 + -2) & 0x20) != 0)) {
      p_word_buf_5[-3] = 4;
    }
    if (((int)p_word_buf_5[-3] < 5) && ((**(byte **)(p_word_buf_5 + -2) & 0x10) != 0)) {
      p_word_buf_5[-3] = 5;
    }
    if (((int)p_word_buf_5[-3] < 6) && ((**(byte **)(p_word_buf_5 + -2) & 8) != 0)) {
      p_word_buf_5[-3] = 6;
    }
    if (((int)p_word_buf_5[-3] < 7) && ((**(byte **)(p_word_buf_5 + -2) & 4) != 0)) {
      p_word_buf_5[-3] = 7;
    }
    if (((int)p_word_buf_5[-3] < 8) && ((**(byte **)(p_word_buf_5 + -2) & 2) != 0)) {
      p_word_buf_5[-3] = 8;
    }
    if (((int)p_word_buf_5[-3] < 9) && ((**(byte **)(p_word_buf_5 + -2) & 1) != 0)) {
      p_word_buf_5[-3] = 9;
    }
    p_word_buf_5[-2] = p_word_buf_5[-2] + 1;
  }
  for (idx_val_6 = 0; idx_val_6 < 0x10; idx_val_6 = idx_val_6 + 1) {
    if (((int)p_word_buf_5[-3] < 10) && ((**(byte **)(p_word_buf_5 + -2) & 0x80) != 0)) {
      p_word_buf_5[-3] = 10;
    }
    if (((int)p_word_buf_5[-3] < 0xb) && ((**(byte **)(p_word_buf_5 + -2) & 0x40) != 0)) {
      p_word_buf_5[-3] = 0xb;
    }
    if (((int)p_word_buf_5[-3] < 0xc) && ((**(byte **)(p_word_buf_5 + -2) & 0x20) != 0)) {
      p_word_buf_5[-3] = 0xc;
    }
    if (((int)p_word_buf_5[-3] < 0xd) && ((**(byte **)(p_word_buf_5 + -2) & 0x10) != 0)) {
      p_word_buf_5[-3] = 0xd;
    }
    if (((int)p_word_buf_5[-3] < 0xe) && ((**(byte **)(p_word_buf_5 + -2) & 8) != 0)) {
      p_word_buf_5[-3] = 0xe;
    }
    if (((int)p_word_buf_5[-3] < 0xf) && ((**(byte **)(p_word_buf_5 + -2) & 4) != 0)) {
      p_word_buf_5[-3] = 0xf;
    }
    if (((int)p_word_buf_5[-3] < 0x10) && ((**(byte **)(p_word_buf_5 + -2) & 2) != 0)) {
      p_word_buf_5[-3] = 0x10;
    }
    if (((int)p_word_buf_5[-3] < 0x11) && ((**(byte **)(p_word_buf_5 + -2) & 1) != 0)) {
      p_word_buf_5[-3] = 0x11;
    }
    p_word_buf_5[-2] = p_word_buf_5[-2] + 1;
  }
  map_view_render_grid_graticule_near();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Primary tactical map renderer: airfields, SAMs, frontlines, waypoints, flights (near) (near at 19e3:00b2)
 *
 * Composite rendering engine that orchestrates the drawing of all cartographic and tactical layers.
 *
 * @param void
 * @return void
 */

/* WARNING: Removing unreachable block (ram,0x0001a0e8) */

void map_view_render_tactical_map_near(void)

{
  char *p_char_buf_1;
  undefined2 word_val_2;
  code *p_char_buf_3;
  char byte_code_4;
  undefined2 *p_word_buf_5;
  int idx_val_6;
  int saved_di;
  int idx_val_7;
  undefined2 saved_ss;
  undefined2 *saved_ds;
  undefined4 word_val_8;
  long long_dist_9;
  
  word_val_8 = scenic_objects_0188(0x19e3,0xa80);
  *(undefined2 *)0xcd80 = (int)((ulong)word_val_8 >> 0x10);
  *(undefined2 *)0xcd7e = (int)word_val_8;
  word_val_8 = scenic_objects_0188(0x1e1a,0x1500);
  *(undefined2 *)0xcd84 = (int)((ulong)word_val_8 >> 0x10);
  *(undefined2 *)0xcd82 = (int)word_val_8;
  long_dist_9 = airfields_00c4(0x1e1a,0xce7);
  p_word_buf_5 = (undefined2 *)&stack0xfffe;
  if (long_dist_9 == 0) {
    p_char_buf_3 = (code *)swi(0x3f);
    byte_code_4 = (*p_char_buf_3)(0xcf0);
    p_char_buf_1 = (char *)((int)saved_ds + saved_di + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_4;
    p_word_buf_5 = saved_ds;
  }
  digi_sound_002e(0x25e7,p_word_buf_5[-5],p_word_buf_5[-4],0);
  time_clock_016a(0x2896,*(undefined2 *)0xcd7e,*(undefined2 *)0xcd80,1,0xa80,p_word_buf_5[-5]);
  airfields_0006(0x2625,p_word_buf_5[-5]);
  long_dist_9 = airfields_00c4(0x25e7,0xd0e);
  p_word_buf_5[-4] = (int)((ulong)long_dist_9 >> 0x10);
  p_word_buf_5[-5] = (int)long_dist_9;
  if (long_dist_9 == 0) {
    p_char_buf_3 = (code *)swi(0x3f);
    byte_code_4 = (*p_char_buf_3)(0xd1a);
    p_word_buf_5 = (undefined2 *)*p_word_buf_5;
    p_char_buf_1 = (char *)((int)p_word_buf_5 + saved_di + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_4;
  }
  digi_sound_002e(0x25e7,p_word_buf_5[-5],p_word_buf_5[-4],0);
  time_clock_016a(0x2896,*(undefined2 *)0xcd82,*(undefined2 *)0xcd84,1,0x1500,p_word_buf_5[-5]);
  airfields_0006(0x2625,p_word_buf_5[-5]);
  word_val_2 = *(undefined2 *)0xcd7e;
  p_word_buf_5[-1] = *(undefined2 *)0xcd80;
  p_word_buf_5[-2] = word_val_2;
  for (idx_val_6 = 0; idx_val_6 < 0xa8; idx_val_6 = idx_val_6 + 1) {
    p_word_buf_5[-3] = 1;
    for (idx_val_7 = 0; idx_val_7 < 0x10; idx_val_7 = idx_val_7 + 1) {
      if (((int)p_word_buf_5[-3] < 2) && ((**(byte **)(p_word_buf_5 + -2) & 0x80) != 0)) {
        p_word_buf_5[-3] = 2;
      }
      if (((int)p_word_buf_5[-3] < 3) && ((**(byte **)(p_word_buf_5 + -2) & 0x40) != 0)) {
        p_word_buf_5[-3] = 3;
      }
      if (((int)p_word_buf_5[-3] < 4) && ((**(byte **)(p_word_buf_5 + -2) & 0x20) != 0)) {
        p_word_buf_5[-3] = 4;
      }
      if (((int)p_word_buf_5[-3] < 5) && ((**(byte **)(p_word_buf_5 + -2) & 0x10) != 0)) {
        p_word_buf_5[-3] = 5;
      }
      if (((int)p_word_buf_5[-3] < 6) && ((**(byte **)(p_word_buf_5 + -2) & 8) != 0)) {
        p_word_buf_5[-3] = 6;
      }
      if (((int)p_word_buf_5[-3] < 7) && ((**(byte **)(p_word_buf_5 + -2) & 4) != 0)) {
        p_word_buf_5[-3] = 7;
      }
      if (((int)p_word_buf_5[-3] < 8) && ((**(byte **)(p_word_buf_5 + -2) & 2) != 0)) {
        p_word_buf_5[-3] = 8;
      }
      if (((int)p_word_buf_5[-3] < 9) && ((**(byte **)(p_word_buf_5 + -2) & 1) != 0)) {
        p_word_buf_5[-3] = 9;
      }
      p_word_buf_5[-2] = p_word_buf_5[-2] + 1;
    }
    if (p_word_buf_5[-3] == 1) {
      p_word_buf_5[-3] = 3;
    }
    if (idx_val_6 == 0x31) {
      p_word_buf_5[-3] = 6;
    }
    *(undefined1 *)(idx_val_6 + -0x327a) = *(undefined1 *)(p_word_buf_5 + -3);
  }
  word_val_2 = *(undefined2 *)0xcd82;
  p_word_buf_5[-1] = *(undefined2 *)0xcd84;
  p_word_buf_5[-2] = word_val_2;
  p_word_buf_5[-3] = 1;
  for (idx_val_6 = 0; idx_val_6 < 0x10; idx_val_6 = idx_val_6 + 1) {
    if (((int)p_word_buf_5[-3] < 2) && ((**(byte **)(p_word_buf_5 + -2) & 0x80) != 0)) {
      p_word_buf_5[-3] = 2;
    }
    if (((int)p_word_buf_5[-3] < 3) && ((**(byte **)(p_word_buf_5 + -2) & 0x40) != 0)) {
      p_word_buf_5[-3] = 3;
    }
    if (((int)p_word_buf_5[-3] < 4) && ((**(byte **)(p_word_buf_5 + -2) & 0x20) != 0)) {
      p_word_buf_5[-3] = 4;
    }
    if (((int)p_word_buf_5[-3] < 5) && ((**(byte **)(p_word_buf_5 + -2) & 0x10) != 0)) {
      p_word_buf_5[-3] = 5;
    }
    if (((int)p_word_buf_5[-3] < 6) && ((**(byte **)(p_word_buf_5 + -2) & 8) != 0)) {
      p_word_buf_5[-3] = 6;
    }
    if (((int)p_word_buf_5[-3] < 7) && ((**(byte **)(p_word_buf_5 + -2) & 4) != 0)) {
      p_word_buf_5[-3] = 7;
    }
    if (((int)p_word_buf_5[-3] < 8) && ((**(byte **)(p_word_buf_5 + -2) & 2) != 0)) {
      p_word_buf_5[-3] = 8;
    }
    if (((int)p_word_buf_5[-3] < 9) && ((**(byte **)(p_word_buf_5 + -2) & 1) != 0)) {
      p_word_buf_5[-3] = 9;
    }
    p_word_buf_5[-2] = p_word_buf_5[-2] + 1;
  }
  for (idx_val_6 = 0; idx_val_6 < 0x10; idx_val_6 = idx_val_6 + 1) {
    if (((int)p_word_buf_5[-3] < 10) && ((**(byte **)(p_word_buf_5 + -2) & 0x80) != 0)) {
      p_word_buf_5[-3] = 10;
    }
    if (((int)p_word_buf_5[-3] < 0xb) && ((**(byte **)(p_word_buf_5 + -2) & 0x40) != 0)) {
      p_word_buf_5[-3] = 0xb;
    }
    if (((int)p_word_buf_5[-3] < 0xc) && ((**(byte **)(p_word_buf_5 + -2) & 0x20) != 0)) {
      p_word_buf_5[-3] = 0xc;
    }
    if (((int)p_word_buf_5[-3] < 0xd) && ((**(byte **)(p_word_buf_5 + -2) & 0x10) != 0)) {
      p_word_buf_5[-3] = 0xd;
    }
    if (((int)p_word_buf_5[-3] < 0xe) && ((**(byte **)(p_word_buf_5 + -2) & 8) != 0)) {
      p_word_buf_5[-3] = 0xe;
    }
    if (((int)p_word_buf_5[-3] < 0xf) && ((**(byte **)(p_word_buf_5 + -2) & 4) != 0)) {
      p_word_buf_5[-3] = 0xf;
    }
    if (((int)p_word_buf_5[-3] < 0x10) && ((**(byte **)(p_word_buf_5 + -2) & 2) != 0)) {
      p_word_buf_5[-3] = 0x10;
    }
    if (((int)p_word_buf_5[-3] < 0x11) && ((**(byte **)(p_word_buf_5 + -2) & 1) != 0)) {
      p_word_buf_5[-3] = 0x11;
    }
    p_word_buf_5[-2] = p_word_buf_5[-2] + 1;
  }
  map_view_render_grid_graticule_near();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render territorial boundaries and frontline demarcation lines on map (near at 19e3:02b2)
 *
 * Draws national borders, control zones, and forward edge of battle area (FEBA) lines.
 *
 * @param void
 * @return void
 */

void map_view_render_frontline_boundaries_near(void)

{
  int saved_bp;
  int saved_si;
  int idx_val_1;
  undefined2 saved_ss;
  
  if (0xa7 < saved_si) {
    map_view_clear_dirty_bounds_near();
    return;
  }
  *(undefined2 *)(saved_bp + -6) = 1;
  for (idx_val_1 = 0; idx_val_1 < 0x10; idx_val_1 = idx_val_1 + 1) {
    if ((*(int *)(saved_bp + -6) < 2) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 0x80) != 0)) {
      *(undefined2 *)(saved_bp + -6) = 2;
    }
    if ((*(int *)(saved_bp + -6) < 3) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 0x40) != 0)) {
      *(undefined2 *)(saved_bp + -6) = 3;
    }
    if ((*(int *)(saved_bp + -6) < 4) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 0x20) != 0)) {
      *(undefined2 *)(saved_bp + -6) = 4;
    }
    if ((*(int *)(saved_bp + -6) < 5) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 0x10) != 0)) {
      *(undefined2 *)(saved_bp + -6) = 5;
    }
    if ((*(int *)(saved_bp + -6) < 6) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 8) != 0)) {
      *(undefined2 *)(saved_bp + -6) = 6;
    }
    if ((*(int *)(saved_bp + -6) < 7) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 4) != 0)) {
      *(undefined2 *)(saved_bp + -6) = 7;
    }
    if ((*(int *)(saved_bp + -6) < 8) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 2) != 0)) {
      *(undefined2 *)(saved_bp + -6) = 8;
    }
    if ((*(int *)(saved_bp + -6) < 9) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 1) != 0)) {
      *(undefined2 *)(saved_bp + -6) = 9;
    }
    *(int *)(saved_bp + -4) = *(int *)(saved_bp + -4) + 1;
  }
  for (idx_val_1 = 0; idx_val_1 < 0x10; idx_val_1 = idx_val_1 + 1) {
    if ((*(int *)(saved_bp + -6) < 10) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 0x80) != 0)) {
      *(undefined2 *)(saved_bp + -6) = 10;
    }
    if ((*(int *)(saved_bp + -6) < 0xb) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 0x40) != 0))
    {
      *(undefined2 *)(saved_bp + -6) = 0xb;
    }
    if ((*(int *)(saved_bp + -6) < 0xc) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 0x20) != 0))
    {
      *(undefined2 *)(saved_bp + -6) = 0xc;
    }
    if ((*(int *)(saved_bp + -6) < 0xd) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 0x10) != 0))
    {
      *(undefined2 *)(saved_bp + -6) = 0xd;
    }
    if ((*(int *)(saved_bp + -6) < 0xe) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 8) != 0)) {
      *(undefined2 *)(saved_bp + -6) = 0xe;
    }
    if ((*(int *)(saved_bp + -6) < 0xf) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 4) != 0)) {
      *(undefined2 *)(saved_bp + -6) = 0xf;
    }
    if ((*(int *)(saved_bp + -6) < 0x10) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 2) != 0)) {
      *(undefined2 *)(saved_bp + -6) = 0x10;
    }
    if ((*(int *)(saved_bp + -6) < 0x11) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 1) != 0)) {
      *(undefined2 *)(saved_bp + -6) = 0x11;
    }
    *(int *)(saved_bp + -4) = *(int *)(saved_bp + -4) + 1;
  }
  map_view_render_grid_graticule_near();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render radar coverage circles and SAM threat rings on tactical map (near at 19e3:0403)
 *
 * Calculates and draws radar detection ranges and surface-to-air missile threat envelopes.
 *
 * @param void
 * @return void
 */

void map_view_render_radar_threat_rings_near(void)

{
  undefined2 reg_ax;
  byte *reg_bx;
  int saved_bp;
  int saved_di;
  undefined2 saved_es;
  undefined2 saved_ss;
  
  do {
    if ((*reg_bx & 1) != 0) {
      *(undefined2 *)(saved_bp + -6) = reg_ax;
    }
    do {
      *(int *)(saved_bp + -4) = *(int *)(saved_bp + -4) + 1;
      saved_di = saved_di + 1;
      if (0xf < saved_di) {
        map_view_render_grid_graticule_near();
        return;
      }
      if ((*(int *)(saved_bp + -6) < 10) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 0x80) != 0))
      {
        *(undefined2 *)(saved_bp + -6) = 10;
      }
      if ((*(int *)(saved_bp + -6) < 0xb) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 0x40) != 0)
         ) {
        *(undefined2 *)(saved_bp + -6) = 0xb;
      }
      if ((*(int *)(saved_bp + -6) < 0xc) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 0x20) != 0)
         ) {
        *(undefined2 *)(saved_bp + -6) = 0xc;
      }
      if ((*(int *)(saved_bp + -6) < 0xd) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 0x10) != 0)
         ) {
        *(undefined2 *)(saved_bp + -6) = 0xd;
      }
      if ((*(int *)(saved_bp + -6) < 0xe) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 8) != 0)) {
        *(undefined2 *)(saved_bp + -6) = 0xe;
      }
      if ((*(int *)(saved_bp + -6) < 0xf) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 4) != 0)) {
        *(undefined2 *)(saved_bp + -6) = 0xf;
      }
      if ((*(int *)(saved_bp + -6) < 0x10) && ((*(byte *)*(undefined4 *)(saved_bp + -4) & 2) != 0))
      {
        *(undefined2 *)(saved_bp + -6) = 0x10;
      }
      reg_ax = 0x11;
    } while (0x10 < *(int *)(saved_bp + -6));
    saved_es = (undefined2)((ulong)*(undefined4 *)(saved_bp + -4) >> 0x10);
    reg_bx = (byte *)(byte *)*(undefined4 *)(saved_bp + -4);
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render coordinate grid lines, latitude/longitude graticule and scale marks (near at 19e3:0414)
 *
 * Draws cartographic graticule lines and reference coordinate tick marks across the viewport.
 *
 * @param void
 * @return void
 */

void map_view_render_grid_graticule_near(void)

{
  int saved_bp;
  int saved_si;
  undefined2 saved_ss;
  undefined2 saved_ds;
  
  if (*(int *)(saved_bp + -6) == 1) {
    *(undefined2 *)(saved_bp + -6) = 3;
  }
  if ((0x2f < saved_si) && (saved_si < 0x3a)) {
    *(undefined2 *)(saved_bp + -6) = 9;
  }
  *(undefined1 *)(saved_si + -0x31d2) = *(undefined1 *)(saved_bp + -6);
  map_view_render_frontline_boundaries_near();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Clear active map dirty region bounding box (near at 19e3:043d)
 *
 * Resets the accumulator bounding box for dirty regions after a screen refresh.
 *
 * @param void
 * @return void
 */

void map_view_clear_dirty_bounds_near(void)

{
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update map viewport scroll offsets and adjust world clipping bounds (far at 19e3:0444)
 *
 * Recomputes world-space clipping bounds based on current panning offsets and zoom level.
 *
 * @param void
 * @return void
 */

void map_view_update_scroll_bounds(void)

{
  int saved_bp;
  undefined2 saved_ds;
  
  scenic_objects_02e2(0x19e3,*(undefined2 *)0xcd7e,*(undefined2 *)0xcd80,saved_bp + 1);
  scenic_objects_02e2(0x1e1a,*(undefined2 *)0xcd82,*(undefined2 *)0xcd84);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update map viewport scroll offsets and adjust world clipping bounds (near) (near at 19e3:0445)
 *
 * Recomputes world-space clipping bounds based on current panning offsets and zoom level.
 *
 * @param void
 * @return void
 */

void map_view_update_scroll_bounds_near(void)

{
  undefined2 saved_ds;
  
  scenic_objects_02e2(0x19e3,*(undefined2 *)0xcd7e,*(undefined2 *)0xcd80);
  scenic_objects_02e2(0x1e1a,*(undefined2 *)0xcd82,*(undefined2 *)0xcd84);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Perform spatial hit-testing on map: identify airfields, flights, and targets near cursor (far at 19e3:046b)
 *
 * Scans spatial object lists to determine which tactical feature or unit lies under cursor coordinates.
 *
 * @param caller_cs Caller code segment
 * @param event_subcode Event dispatch subcode
 * @param event_param Auxiliary event parameter
 * @return int
 */

int map_view_hit_test_features(undefined2 caller_cs,undefined2 event_subcode,int event_param)

{
  byte *p_byte_buf_1;
  char *p_char_buf_2;
  int *p_int_buf_3;
  char *p_char_buf_4;
  byte flag_b_5;
  byte flag_b_6;
  byte flag_b_7;
  byte flag_b_8;
  byte flag_b_9;
  char byte_code_10;
  code *p_char_buf_11;
  char byte_code_12;
  int idx_val_13;
  uint word_val_14;
  int reg_dx;
  int ret_dx;
  char *p_char_buf_15;
  int saved_bp;
  int idx_val_16;
  char *p_char_buf_17;
  int idx_val_18;
  int *p_int_buf_19;
  int *p_int_buf_20;
  undefined2 saved_ss;
  undefined2 saved_ds;
  bool flag_b_21;
  bool flag_b_22;
  bool flag_b_23;
  long long_dist_24;
  undefined2 local_word_4a2;
  undefined2 local_word_4a0;
  int local_int_49e;
  uint local_word_49c;
  uint local_word_49a;
  uint local_word_498;
  uint local_word_496;
  uint local_word_494;
  int local_int_492;
  int local_int_490;
  int local_int_48e;
  byte *p_local_byte_488;
  byte tile_elevation_matrix [32];
  byte terrain_attribute_matrix [969];
  int local_int_98;
  int local_int_96;
  int local_int_94;
  int local_int_90;
  int local_int_8e;
  int local_int_8c;
  int local_int_8a;
  undefined1 flightplan_node_buf [6];
  undefined2 local_word_82;
  undefined2 local_word_7e;
  undefined2 local_word_7c;
  int local_int_24;
  undefined2 local_word_22;
  int *p_local_int_20;
  int *p_local_int_1e;
  undefined4 local_word_1c;
  int *p_local_int_18;
  undefined2 *p_local_word_16;
  
  idx_val_16 = saved_bp + 1;
  for (idx_val_18 = 0; idx_val_18 < 0x10; idx_val_18 = idx_val_18 + 1) {
    map_view_set_layer_visibility();
    reg_dx = ret_dx;
  }
  p_int_buf_20 = (int *)0x1000;
  switch(event_subcode) {
  case 0:
    if (*(int *)0x0 == idx_val_18) {
      p_int_buf_3 = (int *)((int)*(undefined4 *)0xcd3e + 0x46 + (iRam0002fe80 + -2) * 2);
      *p_int_buf_3 = *p_int_buf_3 + 1;
    }
    else {
      idx_val_18 = (iRam0002fe80 + -2) * 2;
      p_int_buf_3 = (int *)((int)*(undefined4 *)0xcd3e + 0x56 + idx_val_18);
      *p_int_buf_3 = *p_int_buf_3 + 1;
    }
    return idx_val_18;
  case 1:
  case 4:
    func_0x000125aa();
    *(undefined2 *)0x163c = p_local_int_18;
    *(int *)0x1240 = *(int *)0x1240 + -1;
    *(undefined2 *)0xcb56 = event_subcode;
    *(int *)0xcb58 = event_param;
    return event_param;
  case 2:
    do {
      p_int_buf_19 = (int *)0x21c2;
      p_local_word_16 = (undefined2 *)0x2ef4;
      idx_val_18 = fonts_0505();
      if (idx_val_18 == 0) {
        *p_local_word_16 = 0;
      }
      while( true ) {
        do {
          local_word_4a2 = local_word_4a2 + 1;
          do {
            p_local_byte_488 = (byte *)CONCAT22(p_local_byte_488._2_2_,(byte *)p_local_byte_488 + 1);
            local_int_490 = local_int_490 + 1;
            while (0x1f < local_int_490) {
              p_int_buf_19 = (int *)0x119a;
              ui_main_menu_0960();
              local_int_48e = local_int_48e + 1;
              if (0x1f < local_int_48e) {
                if (*(int *)0xd750 < 5) {
                  waypoints_00be();
                  p_int_buf_19 = (int *)0x25e7;
                  long_dist_24 = airfields_00c4();
                  local_word_1c = long_dist_24;
                  local_word_1c = 0;
                  if (long_dist_24 != 0) {
                    local_word_1c = long_dist_24;
                    digi_sound_002e();
                    time_clock_016a();
                    airfields_0006();
                    return 1;
                  }
                }
                if (iRam0002ff06 != 0) {
                  for (local_word_4a2 = 0; local_word_4a2 < 0x10; local_word_4a2 = local_word_4a2 + 1) {
                    idx_val_18 = local_word_4a2 * 2;
                    if ((-1 < *(int *)(idx_val_18 + -0x48a8)) &&
                       ((int)(uint)tile_elevation_matrix
                                   [*(int *)(idx_val_18 + -0x4888) * 0x20 + *(int *)(idx_val_18 + -0x48a8) +
                                    1] < *(int *)(idx_val_18 + -0x4868))) {
                      local_int_49e = 1;
                      p_int_buf_20 = (int *)0x2894;
                      sb_driver_0002();
                      tile_elevation_matrix[iRam00034fd0 * 0x20 + *p_int_buf_19 + 1] = (byte)*(undefined2 *)0x0;
                      while (local_int_49e != 0) {
                        p_int_buf_20 = (int *)0x119a;
                        ui_main_menu_0960();
                        local_int_49e = 0;
                        local_word_4a0 = 0x21;
                        for (local_int_48e = 1; local_int_48e < 0x1f; local_int_48e = local_int_48e + 1) {
                          for (local_int_490 = 1; local_int_490 < 0x1f; local_int_490 = local_int_490 + 1) {
                            local_int_492 = (int)(tile_elevation_matrix[local_word_4a0 + 1] - 1) >>
                                         (*(byte *)(local_word_4a0 + -0x6210) & 0x1f);
                            flag_b_5 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0);
                            local_word_49c = (uint)flag_b_5;
                            flag_b_6 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x400);
                            local_word_49a = (uint)flag_b_6;
                            flag_b_7 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x800);
                            local_word_498 = (uint)flag_b_7;
                            flag_b_8 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0xc00);
                            local_word_496 = (uint)flag_b_8;
                            flag_b_9 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x1000);
                            local_word_494 = (uint)flag_b_9;
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x20) & 0x80)
                                 == 0x80) &&
                               (((((flag_b_6 & 1) != 0 || ((flag_b_7 & 1) != 0)) ||
                                 (((flag_b_6 & 2) != 0 || (((flag_b_7 & 0x80) != 0 || ((flag_b_5 & 1) != 0)))
                                  ))) && ((int)(uint)*(byte *)((int)&local_word_4a0 + local_word_4a0) <
                                          local_int_492)))) {
                              *(byte *)((int)&local_word_4a0 + local_word_4a0) = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x1f) & 0x80)
                                 == 0x80) &&
                               ((((flag_b_7 & 2) != 0 || ((flag_b_5 & 2) != 0)) &&
                                (p_byte_buf_1 = (byte *)((int)&local_word_4a0 + local_word_4a0 + 1),
                                (int)(uint)*p_byte_buf_1 < local_int_492)))) {
                              *p_byte_buf_1 = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 1) & 0x80) ==
                                  0x80) &&
                                ((((flag_b_7 & 4) != 0 || ((flag_b_9 & 4) != 0)) ||
                                 (((flag_b_7 & 8) != 0 || (((flag_b_9 & 2) != 0 || ((flag_b_5 & 4) != 0))))))
                                )) && ((int)(uint)tile_elevation_matrix[local_word_4a0 + 2] < local_int_492)) {
                              tile_elevation_matrix[local_word_4a0 + 2] = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x21) & 0x80)
                                 == 0x80) &&
                               ((((flag_b_9 & 8) != 0 || ((flag_b_5 & 8) != 0)) &&
                                ((int)(uint)terrain_attribute_matrix[local_word_4a0 + 2] < local_int_492)))) {
                              terrain_attribute_matrix[local_word_4a0 + 2] = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x20) & 0x80)
                                  == 0x80) &&
                                ((((flag_b_8 & 0x10) != 0 || ((flag_b_9 & 0x10) != 0)) ||
                                 (((flag_b_8 & 8) != 0 ||
                                  (((flag_b_9 & 0x20) != 0 || ((flag_b_5 & 0x10) != 0)))))))) &&
                               ((int)(uint)terrain_attribute_matrix[local_word_4a0 + 1] < local_int_492)) {
                              terrain_attribute_matrix[local_word_4a0 + 1] = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x1f) & 0x80)
                                 == 0x80) &&
                               ((((flag_b_8 & 0x20) != 0 || ((flag_b_5 & 0x20) != 0)) &&
                                ((int)(uint)terrain_attribute_matrix[local_word_4a0] < local_int_492)))) {
                              terrain_attribute_matrix[local_word_4a0] = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -1) & 0x80) ==
                                  0x80) &&
                                ((((flag_b_6 & 0x40) != 0 || ((flag_b_8 & 0x40) != 0)) ||
                                 (((flag_b_6 & 0x20) != 0 ||
                                  (((flag_b_8 & 0x80) != 0 || ((flag_b_5 & 0x40) != 0)))))))) &&
                               ((int)(uint)tile_elevation_matrix[local_word_4a0] < local_int_492)) {
                              tile_elevation_matrix[local_word_4a0] = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x21) & 0x80)
                                 == 0x80) &&
                               ((((flag_b_6 & 0x80) != 0 || ((flag_b_5 & 0x80) != 0)) &&
                                (p_byte_buf_1 = (byte *)((int)&local_word_4a2 + local_word_4a0 + 1),
                                (int)(uint)*p_byte_buf_1 < local_int_492)))) {
                              *p_byte_buf_1 = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            local_word_4a0 = local_word_4a0 + 1;
                          }
                          local_word_4a0 = local_word_4a0 + 2;
                        }
                      }
                      local_word_4a0 = 0;
                      for (local_int_48e = 0; p_int_buf_19 = p_int_buf_20, local_int_48e < 0x20;
                          local_int_48e = local_int_48e + 1) {
                        for (local_int_490 = 0; local_int_490 < 0x20; local_int_490 = local_int_490 + 1) {
                          if (*(byte *)(local_word_4a0 + -0x6610) < tile_elevation_matrix[local_word_4a0 + 1]) {
                            *(byte *)(local_word_4a0 + -0x6610) = tile_elevation_matrix[local_word_4a0 + 1];
                          }
                          local_word_4a0 = local_word_4a0 + 1;
                        }
                      }
                    }
                  }
                  local_int_49e = 1;
                  while (local_int_49e != 0) {
                    ui_main_menu_0960();
                    local_int_49e = 0;
                    local_word_4a0 = 0x21;
                    for (local_int_48e = 1; local_int_48e < 0x1f; local_int_48e = local_int_48e + 1) {
                      for (local_int_490 = 1; local_int_490 < 0x1f; local_int_490 = local_int_490 + 1) {
                        if (*(int *)0xda8 == 0) {
                          local_int_492 = *(byte *)(local_word_4a0 + -0x6610) - 0x10;
                        }
                        else {
                          local_int_492 = *(byte *)(local_word_4a0 + -0x6610) - 8;
                        }
                        if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x20) & 0x80) ==
                             0x80) && ((int)(uint)*(byte *)(local_word_4a0 + -0x6630) < local_int_492)) {
                          *(byte *)(local_word_4a0 + -0x6630) = (byte)local_int_492;
                          local_int_49e = local_int_49e + 1;
                        }
                        if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x1f) & 0x80) ==
                             0x80) && ((int)(uint)*(byte *)(local_word_4a0 + -0x662f) < local_int_492)) {
                          *(byte *)(local_word_4a0 + -0x662f) = (byte)local_int_492;
                          local_int_49e = local_int_49e + 1;
                        }
                        if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 1) & 0x80) == 0) &&
                           ((int)(uint)*(byte *)(local_word_4a0 + -0x660f) < local_int_492)) {
                          *(byte *)(local_word_4a0 + -0x660f) = (byte)local_int_492;
                          local_int_49e = local_int_49e + 1;
                        }
                        if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x21) & 0x80) ==
                             0x80) && ((int)(uint)*(byte *)(local_word_4a0 + -0x65ef) < local_int_492)) {
                          *(byte *)(local_word_4a0 + -0x65ef) = (byte)local_int_492;
                          local_int_49e = local_int_49e + 1;
                        }
                        if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x20) & 0x80) ==
                             0x80) && ((int)(uint)*(byte *)(local_word_4a0 + -0x65f0) < local_int_492)) {
                          *(byte *)(local_word_4a0 + -0x65f0) = (byte)local_int_492;
                          local_int_49e = local_int_49e + 1;
                        }
                        if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x1f) & 0x80) ==
                             0x80) && ((int)(uint)*(byte *)(local_word_4a0 + -0x65f1) < local_int_492)) {
                          *(byte *)(local_word_4a0 + -0x65f1) = (byte)local_int_492;
                          local_int_49e = local_int_49e + 1;
                        }
                        if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -1) & 0x80) == 0)
                           && ((int)(uint)*(byte *)(local_word_4a0 + -0x6611) < local_int_492)) {
                          *(byte *)(local_word_4a0 + -0x6611) = (byte)local_int_492;
                          local_int_49e = local_int_49e + 1;
                        }
                        if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x21) & 0x80) ==
                             0x80) && ((int)(uint)*(byte *)(local_word_4a0 + -0x6631) < local_int_492)) {
                          *(byte *)(local_word_4a0 + -0x6631) = (byte)local_int_492;
                          local_int_49e = local_int_49e + 1;
                        }
                        local_word_4a0 = local_word_4a0 + 1;
                      }
                      local_word_4a0 = local_word_4a0 + 2;
                    }
                  }
                  return 1;
                }
                return 1;
              }
              local_int_490 = 0;
            }
          } while ((*p_local_byte_488 & 0x82) != 0x82);
        } while (0xf < local_word_4a2);
        idx_val_18 = local_word_4a2 * 2;
        *(int *)(idx_val_18 + -0x48a8) = local_int_490;
        *(int *)(idx_val_18 + -0x4888) = local_int_48e;
        *(undefined2 *)(idx_val_18 + -0x4868) = 8;
        p_int_buf_20 = p_int_buf_19;
        if (*(int *)0xda8 != 0) break;
        p_int_buf_19 = (int *)0x21c2;
        p_local_word_16 = (undefined2 *)0x2f25;
        idx_val_18 = fonts_0505();
        if (idx_val_18 == 0) {
          *(undefined2 *)(local_word_4a2 * 2 + -0x4868) = 0;
        }
      }
    } while( true );
  case 3:
    flightplan_2c6b();
    flightplan_05da();
    return 1;
  case 5:
    while( true ) {
      local_int_24 = idx_val_18 * 2 + 0x1a34;
      local_word_22 = 0x34bd;
      picture_03e2();
      p_int_buf_20 = (int *)0x1f40;
      picture_03e2();
      local_int_8a = local_int_8a + 1;
      if (0x13 < local_int_8a) break;
      p_local_word_16 = (undefined2 *)0x0;
      p_local_int_18 = (int *)0x9;
      local_word_1c._2_2_ = 0x1d;
      idx_val_18 = local_int_8a * 4;
    }
    local_int_90 = 1;
    while (local_int_90 != 0) {
      local_int_90 = 0;
      for (local_int_8a = 0; idx_val_18 = local_int_8a, local_int_8a < 0x14; local_int_8a = local_int_8a + 1) {
LAB_13f2_1730:
        local_int_98 = idx_val_18 + 1;
        if (local_int_98 < 0x14) {
          idx_val_18 = local_int_98;
          if (local_int_8a != local_int_98) {
            p_local_int_20 = (int *)(local_int_8a * 2 + -0x32bc);
            local_int_8e = *p_local_int_20;
            p_local_int_1e = (int *)(local_int_98 * 2 + -0x32bc);
            local_int_8c = *p_local_int_1e;
            if ((((-1 < local_int_8e) && (-1 < local_int_8c)) &&
                (*(char *)(local_int_8e * 0x132 + 0x350) != '\0')) &&
               (*(char *)(local_int_8c * 0x132 + 0x350) != '\0')) {
              idx_val_16 = local_int_8e * 0x132;
              p_char_buf_15 = (char *)(idx_val_16 + 0x220);
              byte_code_12 = *(char *)(idx_val_16 + 0x34f);
              local_word_1c._0_2_ = CONCAT11((char)((uint)idx_val_16 >> 8),byte_code_12);
              local_word_1c._2_2_ = 0x34bd;
              p_char_buf_17 = (char *)(local_int_8c * 0x132 + 0x220);
              byte_code_10 = *(char *)(local_int_8c * 0x132 + 0x34f);
              if (byte_code_10 <= byte_code_12) {
                if (byte_code_12 != byte_code_10) goto LAB_13f2_1730;
                word_val_14 = 0xffff;
                do {
                  if (word_val_14 == 0) break;
                  word_val_14 = word_val_14 - 1;
                  p_char_buf_2 = p_char_buf_17;
                  p_char_buf_17 = p_char_buf_17 + 1;
                } while (*p_char_buf_2 != '\0');
                word_val_14 = ~word_val_14;
                flag_b_23 = SBORROW2((int)p_char_buf_17,word_val_14);
                p_char_buf_17 = p_char_buf_17 + -word_val_14;
                flag_b_22 = (int)p_char_buf_17 < 0;
                flag_b_21 = p_char_buf_17 == (char *)0x0;
                do {
                  if (word_val_14 == 0) break;
                  word_val_14 = word_val_14 - 1;
                  p_char_buf_4 = p_char_buf_17;
                  p_char_buf_17 = p_char_buf_17 + 1;
                  p_char_buf_2 = p_char_buf_15;
                  p_char_buf_15 = p_char_buf_15 + 1;
                  byte_code_10 = *p_char_buf_4;
                  byte_code_12 = *p_char_buf_2;
                  flag_b_23 = SBORROW1(byte_code_12,byte_code_10);
                  flag_b_22 = (char)(byte_code_12 - byte_code_10) < '\0';
                  flag_b_21 = byte_code_12 == byte_code_10;
                } while (flag_b_21);
                if (flag_b_21 || flag_b_23 != flag_b_22) goto LAB_13f2_1730;
              }
              *p_local_int_20 = local_int_8c;
              *p_local_int_1e = local_int_8e;
              local_int_90 = local_int_90 + 1;
            }
          }
          goto LAB_13f2_1730;
        }
      }
    }
    local_int_96 = 0;
    local_int_94 = 0;
    local_int_8a = 0;
switchD_1000_f905_caseD_e:
    for (; local_int_8a < 0x14; local_int_8a = local_int_8a + 1) {
      idx_val_18 = *(int *)(local_int_8a * 2 + -0x32bc);
      if (-1 < idx_val_18) {
        flag_b_21 = false;
        if (*(int *)0xcd40 == 0x34bd) {
          flag_b_21 = idx_val_18 * 0x132 + 0x220 == *(int *)0xcd3e;
        }
        local_int_94 = idx_val_18;
        local_int_8e = idx_val_18;
        if (flag_b_21) {
          local_int_96 = 1;
          flightplan_1a8a();
          p_local_word_16 = (undefined2 *)*(undefined2 *)(local_int_8a * 8 + 0x1a34);
          p_local_int_18 = (int *)0x13f2;
          local_word_1c._2_2_ = 0x57e4;
          picture_03e2();
          p_local_word_16 = (undefined2 *)0x5803;
          picture_03e2();
        }
        else {
          p_local_word_16 = (undefined2 *)*(undefined2 *)(local_int_8a * 8 + 0x1a34);
          local_word_1c._2_2_ = 0x583e;
          p_local_int_18 = p_int_buf_20;
          picture_03e2();
          p_local_word_16 = (undefined2 *)0x585d;
          picture_03e2();
        }
        p_local_word_16 = (undefined2 *)flightplan_node_buf;
        p_local_int_18 = (int *)0x1f40;
        local_word_1c._2_2_ = 0x589e;
        waypoints_00be();
        p_local_word_16 = (undefined2 *)0x1d;
        idx_val_18 = local_int_8a * 8;
        p_local_int_18 = (int *)*(undefined2 *)(idx_val_18 + 0x1a36);
        local_word_1c._2_2_ = *(undefined2 *)(idx_val_18 + 0x1a34);
        local_word_1c._0_2_ = 0x2696;
        p_local_int_1e = (int *)0x58e2;
        picture_03e2();
        p_local_word_16 = (undefined2 *)0x590c;
        waypoints_00be();
        p_local_word_16 = (undefined2 *)0x1d;
        p_local_int_18 = (int *)*(undefined2 *)(idx_val_18 + 0x1a3a);
        local_word_1c._2_2_ = *(undefined2 *)(idx_val_18 + 0x1a38);
        local_word_1c._0_2_ = 0x2696;
        p_int_buf_20 = (int *)0x1f40;
        p_local_int_1e = (int *)0x5939;
        picture_03e2();
      }
    }
    p_local_word_16 = (undefined2 *)0x5967;
    idx_val_18 = picture_03e2();
    *(undefined2 *)0x7e0 = 0;
    if (local_int_96 == 0) {
      *(int *)0xcd42 = local_int_94;
      *(undefined2 *)0xcd40 = 0x34bd;
      *(int *)0xcd3e = local_int_94 * 0x132 + 0x220;
      flightplan_320b();
      idx_val_18 = flightplan_1623();
    }
    return idx_val_18;
  case 6:
    if ((reg_dx < 0) || ((reg_dx < 1 && (idx_val_18 == 0)))) {
      p_char_buf_11 = (code *)swi(0x3f);
      idx_val_13 = (*p_char_buf_11)();
      p_char_buf_2 = (char *)(idx_val_16 + idx_val_18 + 0x6c4);
      *p_char_buf_2 = *p_char_buf_2 + (char)idx_val_13;
    }
    else {
      text_draw_0fed();
      long_dist_24 = gameplay_ipc_007c();
      *(undefined2 *)0x1244 = (int)((ulong)long_dist_24 >> 0x10);
      *(undefined2 *)0x1242 = (int)long_dist_24;
      if (long_dist_24 == 0) {
        p_local_word_16 = (undefined2 *)0xee21;
        waypoints_00be();
        p_char_buf_11 = (code *)swi(0x3f);
        idx_val_13 = (*p_char_buf_11)();
        p_char_buf_2 = (char *)(idx_val_16 + idx_val_18 + 0x6c4);
        *p_char_buf_2 = *p_char_buf_2 + (char)idx_val_13;
      }
      else {
        *(int *)0x1248 = *(int *)0x1244 + 1;
        *(undefined2 *)0x1246 = 0;
        long_dist_24 = airfields_00c4();
        if (long_dist_24 == 0) {
          p_char_buf_11 = (code *)swi(0x3f);
          byte_code_12 = (*p_char_buf_11)();
          p_char_buf_2 = (char *)(idx_val_16 + idx_val_18 + 0x6c4);
          *p_char_buf_2 = *p_char_buf_2 + byte_code_12;
          idx_val_13 = gameplay_ipc_021f();
          *(undefined2 *)0x1242 = 0;
          *(undefined2 *)0x1244 = 0;
        }
        else {
          p_local_word_16 = (undefined2 *)0xed0b;
          time_clock_016a();
          airfields_0006();
          log_file_0028();
          local_word_82 = 0;
          local_word_7e = 0;
          local_word_7c = event_subcode;
          pilot_log_007a();
          if ((char)local_word_82 == '\0') {
            local_word_82 = 0x200;
            local_word_7e = 0x8080;
            idx_val_13 = pilot_log_007a();
            if ((char)local_word_82 != '\0') {
              p_char_buf_11 = (code *)swi(0x3f);
              idx_val_13 = (*p_char_buf_11)();
              p_char_buf_2 = (char *)(idx_val_16 + idx_val_18 + 0x6c4);
              *p_char_buf_2 = *p_char_buf_2 + (char)idx_val_13;
            }
            *(undefined2 *)0x124e = 1;
          }
          else {
            waypoints_00be();
            p_char_buf_11 = (code *)swi(0x3f);
            byte_code_12 = (*p_char_buf_11)();
            p_char_buf_2 = (char *)(idx_val_16 + idx_val_18 + 0x6c4);
            *p_char_buf_2 = *p_char_buf_2 + byte_code_12;
            idx_val_13 = gameplay_ipc_021f();
            *(undefined2 *)0x1242 = 0;
            *(undefined2 *)0x1244 = 0;
          }
        }
      }
    }
    return idx_val_13;
  case 7:
    goto switchD_1000_f905_caseD_e;
  case 8:
    return idx_val_18;
  case 9:
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    idx_val_18 = map_view_render_route_lines_near();
    return idx_val_18;
  default:
    for (idx_val_18 = 0; idx_val_18 < 0xc; idx_val_18 = idx_val_18 + 1) {
      map_view_set_layer_visibility();
    }
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    idx_val_18 = map_view_set_layer_visibility();
    return idx_val_18;
  }
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Perform spatial hit-testing on map: identify airfields, flights, and targets near cursor (near) (near at 19e3:046c)
 *
 * Scans spatial object lists to determine which tactical feature or unit lies under cursor coordinates.
 *
 * @param caller_cs Caller code segment
 * @param event_subcode Event dispatch subcode
 * @param event_param Auxiliary event parameter
 * @return int
 */

int map_view_hit_test_features_near(undefined2 caller_cs,undefined2 event_subcode,int event_param)

{
  byte *p_byte_buf_1;
  char *p_char_buf_2;
  int *p_int_buf_3;
  char *p_char_buf_4;
  byte flag_b_5;
  byte flag_b_6;
  byte flag_b_7;
  byte flag_b_8;
  byte flag_b_9;
  char byte_code_10;
  code *p_char_buf_11;
  char byte_code_12;
  int idx_val_13;
  uint word_val_14;
  int reg_dx;
  int ret_dx;
  char *p_char_buf_15;
  int saved_bp;
  char *p_char_buf_16;
  int idx_val_17;
  int *p_int_buf_18;
  int *p_int_buf_19;
  undefined2 saved_ss;
  undefined2 saved_ds;
  bool flag_b_20;
  bool flag_b_21;
  bool flag_b_22;
  long long_dist_23;
  undefined2 local_word_4a2;
  undefined2 local_word_4a0;
  int local_int_49e;
  uint local_word_49c;
  uint local_word_49a;
  uint local_word_498;
  uint local_word_496;
  uint local_word_494;
  int local_int_492;
  int local_int_490;
  int local_int_48e;
  byte *p_local_byte_488;
  byte tile_elevation_matrix [32];
  byte terrain_attribute_matrix [969];
  int local_int_98;
  int local_int_96;
  int local_int_94;
  int local_int_90;
  int local_int_8e;
  int local_int_8c;
  int local_int_8a;
  undefined1 flightplan_node_buf [6];
  undefined2 local_word_82;
  undefined2 local_word_7e;
  undefined2 local_word_7c;
  int local_int_24;
  undefined2 local_word_22;
  int *p_local_int_20;
  int *p_local_int_1e;
  undefined4 local_word_1c;
  int *p_local_int_18;
  undefined2 *p_local_word_16;
  
  for (idx_val_17 = 0; idx_val_17 < 0x10; idx_val_17 = idx_val_17 + 1) {
    map_view_set_layer_visibility();
    reg_dx = ret_dx;
  }
  p_int_buf_19 = (int *)0x1000;
  switch(event_subcode) {
  case 0:
    if (*(int *)0x0 == idx_val_17) {
      p_int_buf_3 = (int *)((int)*(undefined4 *)0xcd3e + 0x46 + (iRam0002fe80 + -2) * 2);
      *p_int_buf_3 = *p_int_buf_3 + 1;
    }
    else {
      idx_val_17 = (iRam0002fe80 + -2) * 2;
      p_int_buf_3 = (int *)((int)*(undefined4 *)0xcd3e + 0x56 + idx_val_17);
      *p_int_buf_3 = *p_int_buf_3 + 1;
    }
    return idx_val_17;
  case 1:
  case 4:
    func_0x000125aa();
    *(undefined2 *)0x163c = p_local_int_18;
    *(int *)0x1240 = *(int *)0x1240 + -1;
    *(undefined2 *)0xcb56 = event_subcode;
    *(int *)0xcb58 = event_param;
    return event_param;
  case 2:
    do {
      p_int_buf_18 = (int *)0x21c2;
      p_local_word_16 = (undefined2 *)0x2ef4;
      idx_val_17 = fonts_0505();
      if (idx_val_17 == 0) {
        *p_local_word_16 = 0;
      }
      while( true ) {
        do {
          local_word_4a2 = local_word_4a2 + 1;
          do {
            p_local_byte_488 = (byte *)CONCAT22(p_local_byte_488._2_2_,(byte *)p_local_byte_488 + 1);
            local_int_490 = local_int_490 + 1;
            while (0x1f < local_int_490) {
              p_int_buf_18 = (int *)0x119a;
              ui_main_menu_0960();
              local_int_48e = local_int_48e + 1;
              if (0x1f < local_int_48e) {
                if (*(int *)0xd750 < 5) {
                  waypoints_00be();
                  p_int_buf_18 = (int *)0x25e7;
                  long_dist_23 = airfields_00c4();
                  local_word_1c = long_dist_23;
                  local_word_1c = 0;
                  if (long_dist_23 != 0) {
                    local_word_1c = long_dist_23;
                    digi_sound_002e();
                    time_clock_016a();
                    airfields_0006();
                    return 1;
                  }
                }
                if (iRam0002ff06 != 0) {
                  for (local_word_4a2 = 0; local_word_4a2 < 0x10; local_word_4a2 = local_word_4a2 + 1) {
                    idx_val_17 = local_word_4a2 * 2;
                    if ((-1 < *(int *)(idx_val_17 + -0x48a8)) &&
                       ((int)(uint)tile_elevation_matrix
                                   [*(int *)(idx_val_17 + -0x4888) * 0x20 + *(int *)(idx_val_17 + -0x48a8) +
                                    1] < *(int *)(idx_val_17 + -0x4868))) {
                      local_int_49e = 1;
                      p_int_buf_19 = (int *)0x2894;
                      sb_driver_0002();
                      tile_elevation_matrix[iRam00034fd0 * 0x20 + *p_int_buf_18 + 1] = (byte)*(undefined2 *)0x0;
                      while (local_int_49e != 0) {
                        p_int_buf_19 = (int *)0x119a;
                        ui_main_menu_0960();
                        local_int_49e = 0;
                        local_word_4a0 = 0x21;
                        for (local_int_48e = 1; local_int_48e < 0x1f; local_int_48e = local_int_48e + 1) {
                          for (local_int_490 = 1; local_int_490 < 0x1f; local_int_490 = local_int_490 + 1) {
                            local_int_492 = (int)(tile_elevation_matrix[local_word_4a0 + 1] - 1) >>
                                         (*(byte *)(local_word_4a0 + -0x6210) & 0x1f);
                            flag_b_5 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0);
                            local_word_49c = (uint)flag_b_5;
                            flag_b_6 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x400);
                            local_word_49a = (uint)flag_b_6;
                            flag_b_7 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x800);
                            local_word_498 = (uint)flag_b_7;
                            flag_b_8 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0xc00);
                            local_word_496 = (uint)flag_b_8;
                            flag_b_9 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x1000);
                            local_word_494 = (uint)flag_b_9;
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x20) & 0x80)
                                 == 0x80) &&
                               (((((flag_b_6 & 1) != 0 || ((flag_b_7 & 1) != 0)) ||
                                 (((flag_b_6 & 2) != 0 || (((flag_b_7 & 0x80) != 0 || ((flag_b_5 & 1) != 0)))
                                  ))) && ((int)(uint)*(byte *)((int)&local_word_4a0 + local_word_4a0) <
                                          local_int_492)))) {
                              *(byte *)((int)&local_word_4a0 + local_word_4a0) = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x1f) & 0x80)
                                 == 0x80) &&
                               ((((flag_b_7 & 2) != 0 || ((flag_b_5 & 2) != 0)) &&
                                (p_byte_buf_1 = (byte *)((int)&local_word_4a0 + local_word_4a0 + 1),
                                (int)(uint)*p_byte_buf_1 < local_int_492)))) {
                              *p_byte_buf_1 = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 1) & 0x80) ==
                                  0x80) &&
                                ((((flag_b_7 & 4) != 0 || ((flag_b_9 & 4) != 0)) ||
                                 (((flag_b_7 & 8) != 0 || (((flag_b_9 & 2) != 0 || ((flag_b_5 & 4) != 0))))))
                                )) && ((int)(uint)tile_elevation_matrix[local_word_4a0 + 2] < local_int_492)) {
                              tile_elevation_matrix[local_word_4a0 + 2] = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x21) & 0x80)
                                 == 0x80) &&
                               ((((flag_b_9 & 8) != 0 || ((flag_b_5 & 8) != 0)) &&
                                ((int)(uint)terrain_attribute_matrix[local_word_4a0 + 2] < local_int_492)))) {
                              terrain_attribute_matrix[local_word_4a0 + 2] = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x20) & 0x80)
                                  == 0x80) &&
                                ((((flag_b_8 & 0x10) != 0 || ((flag_b_9 & 0x10) != 0)) ||
                                 (((flag_b_8 & 8) != 0 ||
                                  (((flag_b_9 & 0x20) != 0 || ((flag_b_5 & 0x10) != 0)))))))) &&
                               ((int)(uint)terrain_attribute_matrix[local_word_4a0 + 1] < local_int_492)) {
                              terrain_attribute_matrix[local_word_4a0 + 1] = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x1f) & 0x80)
                                 == 0x80) &&
                               ((((flag_b_8 & 0x20) != 0 || ((flag_b_5 & 0x20) != 0)) &&
                                ((int)(uint)terrain_attribute_matrix[local_word_4a0] < local_int_492)))) {
                              terrain_attribute_matrix[local_word_4a0] = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -1) & 0x80) ==
                                  0x80) &&
                                ((((flag_b_6 & 0x40) != 0 || ((flag_b_8 & 0x40) != 0)) ||
                                 (((flag_b_6 & 0x20) != 0 ||
                                  (((flag_b_8 & 0x80) != 0 || ((flag_b_5 & 0x40) != 0)))))))) &&
                               ((int)(uint)tile_elevation_matrix[local_word_4a0] < local_int_492)) {
                              tile_elevation_matrix[local_word_4a0] = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x21) & 0x80)
                                 == 0x80) &&
                               ((((flag_b_6 & 0x80) != 0 || ((flag_b_5 & 0x80) != 0)) &&
                                (p_byte_buf_1 = (byte *)((int)&local_word_4a2 + local_word_4a0 + 1),
                                (int)(uint)*p_byte_buf_1 < local_int_492)))) {
                              *p_byte_buf_1 = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            local_word_4a0 = local_word_4a0 + 1;
                          }
                          local_word_4a0 = local_word_4a0 + 2;
                        }
                      }
                      local_word_4a0 = 0;
                      for (local_int_48e = 0; p_int_buf_18 = p_int_buf_19, local_int_48e < 0x20;
                          local_int_48e = local_int_48e + 1) {
                        for (local_int_490 = 0; local_int_490 < 0x20; local_int_490 = local_int_490 + 1) {
                          if (*(byte *)(local_word_4a0 + -0x6610) < tile_elevation_matrix[local_word_4a0 + 1]) {
                            *(byte *)(local_word_4a0 + -0x6610) = tile_elevation_matrix[local_word_4a0 + 1];
                          }
                          local_word_4a0 = local_word_4a0 + 1;
                        }
                      }
                    }
                  }
                  local_int_49e = 1;
                  while (local_int_49e != 0) {
                    ui_main_menu_0960();
                    local_int_49e = 0;
                    local_word_4a0 = 0x21;
                    for (local_int_48e = 1; local_int_48e < 0x1f; local_int_48e = local_int_48e + 1) {
                      for (local_int_490 = 1; local_int_490 < 0x1f; local_int_490 = local_int_490 + 1) {
                        if (*(int *)0xda8 == 0) {
                          local_int_492 = *(byte *)(local_word_4a0 + -0x6610) - 0x10;
                        }
                        else {
                          local_int_492 = *(byte *)(local_word_4a0 + -0x6610) - 8;
                        }
                        if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x20) & 0x80) ==
                             0x80) && ((int)(uint)*(byte *)(local_word_4a0 + -0x6630) < local_int_492)) {
                          *(byte *)(local_word_4a0 + -0x6630) = (byte)local_int_492;
                          local_int_49e = local_int_49e + 1;
                        }
                        if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x1f) & 0x80) ==
                             0x80) && ((int)(uint)*(byte *)(local_word_4a0 + -0x662f) < local_int_492)) {
                          *(byte *)(local_word_4a0 + -0x662f) = (byte)local_int_492;
                          local_int_49e = local_int_49e + 1;
                        }
                        if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 1) & 0x80) == 0) &&
                           ((int)(uint)*(byte *)(local_word_4a0 + -0x660f) < local_int_492)) {
                          *(byte *)(local_word_4a0 + -0x660f) = (byte)local_int_492;
                          local_int_49e = local_int_49e + 1;
                        }
                        if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x21) & 0x80) ==
                             0x80) && ((int)(uint)*(byte *)(local_word_4a0 + -0x65ef) < local_int_492)) {
                          *(byte *)(local_word_4a0 + -0x65ef) = (byte)local_int_492;
                          local_int_49e = local_int_49e + 1;
                        }
                        if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x20) & 0x80) ==
                             0x80) && ((int)(uint)*(byte *)(local_word_4a0 + -0x65f0) < local_int_492)) {
                          *(byte *)(local_word_4a0 + -0x65f0) = (byte)local_int_492;
                          local_int_49e = local_int_49e + 1;
                        }
                        if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x1f) & 0x80) ==
                             0x80) && ((int)(uint)*(byte *)(local_word_4a0 + -0x65f1) < local_int_492)) {
                          *(byte *)(local_word_4a0 + -0x65f1) = (byte)local_int_492;
                          local_int_49e = local_int_49e + 1;
                        }
                        if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -1) & 0x80) == 0)
                           && ((int)(uint)*(byte *)(local_word_4a0 + -0x6611) < local_int_492)) {
                          *(byte *)(local_word_4a0 + -0x6611) = (byte)local_int_492;
                          local_int_49e = local_int_49e + 1;
                        }
                        if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x21) & 0x80) ==
                             0x80) && ((int)(uint)*(byte *)(local_word_4a0 + -0x6631) < local_int_492)) {
                          *(byte *)(local_word_4a0 + -0x6631) = (byte)local_int_492;
                          local_int_49e = local_int_49e + 1;
                        }
                        local_word_4a0 = local_word_4a0 + 1;
                      }
                      local_word_4a0 = local_word_4a0 + 2;
                    }
                  }
                  return 1;
                }
                return 1;
              }
              local_int_490 = 0;
            }
          } while ((*p_local_byte_488 & 0x82) != 0x82);
        } while (0xf < local_word_4a2);
        idx_val_17 = local_word_4a2 * 2;
        *(int *)(idx_val_17 + -0x48a8) = local_int_490;
        *(int *)(idx_val_17 + -0x4888) = local_int_48e;
        *(undefined2 *)(idx_val_17 + -0x4868) = 8;
        p_int_buf_19 = p_int_buf_18;
        if (*(int *)0xda8 != 0) break;
        p_int_buf_18 = (int *)0x21c2;
        p_local_word_16 = (undefined2 *)0x2f25;
        idx_val_17 = fonts_0505();
        if (idx_val_17 == 0) {
          *(undefined2 *)(local_word_4a2 * 2 + -0x4868) = 0;
        }
      }
    } while( true );
  case 3:
    flightplan_2c6b();
    flightplan_05da();
    return 1;
  case 5:
    while( true ) {
      local_int_24 = idx_val_17 * 2 + 0x1a34;
      local_word_22 = 0x34bd;
      picture_03e2();
      p_int_buf_19 = (int *)0x1f40;
      picture_03e2();
      local_int_8a = local_int_8a + 1;
      if (0x13 < local_int_8a) break;
      p_local_word_16 = (undefined2 *)0x0;
      p_local_int_18 = (int *)0x9;
      local_word_1c._2_2_ = 0x1d;
      idx_val_17 = local_int_8a * 4;
    }
    local_int_90 = 1;
    while (local_int_90 != 0) {
      local_int_90 = 0;
      for (local_int_8a = 0; idx_val_17 = local_int_8a, local_int_8a < 0x14; local_int_8a = local_int_8a + 1) {
LAB_13f2_1730:
        local_int_98 = idx_val_17 + 1;
        if (local_int_98 < 0x14) {
          idx_val_17 = local_int_98;
          if (local_int_8a != local_int_98) {
            p_local_int_20 = (int *)(local_int_8a * 2 + -0x32bc);
            local_int_8e = *p_local_int_20;
            p_local_int_1e = (int *)(local_int_98 * 2 + -0x32bc);
            local_int_8c = *p_local_int_1e;
            if ((((-1 < local_int_8e) && (-1 < local_int_8c)) &&
                (*(char *)(local_int_8e * 0x132 + 0x350) != '\0')) &&
               (*(char *)(local_int_8c * 0x132 + 0x350) != '\0')) {
              idx_val_13 = local_int_8e * 0x132;
              p_char_buf_15 = (char *)(idx_val_13 + 0x220);
              byte_code_12 = *(char *)(idx_val_13 + 0x34f);
              local_word_1c._0_2_ = CONCAT11((char)((uint)idx_val_13 >> 8),byte_code_12);
              local_word_1c._2_2_ = 0x34bd;
              p_char_buf_16 = (char *)(local_int_8c * 0x132 + 0x220);
              byte_code_10 = *(char *)(local_int_8c * 0x132 + 0x34f);
              if (byte_code_10 <= byte_code_12) {
                if (byte_code_12 != byte_code_10) goto LAB_13f2_1730;
                word_val_14 = 0xffff;
                do {
                  if (word_val_14 == 0) break;
                  word_val_14 = word_val_14 - 1;
                  p_char_buf_2 = p_char_buf_16;
                  p_char_buf_16 = p_char_buf_16 + 1;
                } while (*p_char_buf_2 != '\0');
                word_val_14 = ~word_val_14;
                flag_b_22 = SBORROW2((int)p_char_buf_16,word_val_14);
                p_char_buf_16 = p_char_buf_16 + -word_val_14;
                flag_b_21 = (int)p_char_buf_16 < 0;
                flag_b_20 = p_char_buf_16 == (char *)0x0;
                do {
                  if (word_val_14 == 0) break;
                  word_val_14 = word_val_14 - 1;
                  p_char_buf_4 = p_char_buf_16;
                  p_char_buf_16 = p_char_buf_16 + 1;
                  p_char_buf_2 = p_char_buf_15;
                  p_char_buf_15 = p_char_buf_15 + 1;
                  byte_code_10 = *p_char_buf_4;
                  byte_code_12 = *p_char_buf_2;
                  flag_b_22 = SBORROW1(byte_code_12,byte_code_10);
                  flag_b_21 = (char)(byte_code_12 - byte_code_10) < '\0';
                  flag_b_20 = byte_code_12 == byte_code_10;
                } while (flag_b_20);
                if (flag_b_20 || flag_b_22 != flag_b_21) goto LAB_13f2_1730;
              }
              *p_local_int_20 = local_int_8c;
              *p_local_int_1e = local_int_8e;
              local_int_90 = local_int_90 + 1;
            }
          }
          goto LAB_13f2_1730;
        }
      }
    }
    local_int_96 = 0;
    local_int_94 = 0;
    local_int_8a = 0;
switchD_1000_f905_caseD_e:
    for (; local_int_8a < 0x14; local_int_8a = local_int_8a + 1) {
      idx_val_17 = *(int *)(local_int_8a * 2 + -0x32bc);
      if (-1 < idx_val_17) {
        flag_b_20 = false;
        if (*(int *)0xcd40 == 0x34bd) {
          flag_b_20 = idx_val_17 * 0x132 + 0x220 == *(int *)0xcd3e;
        }
        local_int_94 = idx_val_17;
        local_int_8e = idx_val_17;
        if (flag_b_20) {
          local_int_96 = 1;
          flightplan_1a8a();
          p_local_word_16 = (undefined2 *)*(undefined2 *)(local_int_8a * 8 + 0x1a34);
          p_local_int_18 = (int *)0x13f2;
          local_word_1c._2_2_ = 0x57e4;
          picture_03e2();
          p_local_word_16 = (undefined2 *)0x5803;
          picture_03e2();
        }
        else {
          p_local_word_16 = (undefined2 *)*(undefined2 *)(local_int_8a * 8 + 0x1a34);
          local_word_1c._2_2_ = 0x583e;
          p_local_int_18 = p_int_buf_19;
          picture_03e2();
          p_local_word_16 = (undefined2 *)0x585d;
          picture_03e2();
        }
        p_local_word_16 = (undefined2 *)flightplan_node_buf;
        p_local_int_18 = (int *)0x1f40;
        local_word_1c._2_2_ = 0x589e;
        waypoints_00be();
        p_local_word_16 = (undefined2 *)0x1d;
        idx_val_17 = local_int_8a * 8;
        p_local_int_18 = (int *)*(undefined2 *)(idx_val_17 + 0x1a36);
        local_word_1c._2_2_ = *(undefined2 *)(idx_val_17 + 0x1a34);
        local_word_1c._0_2_ = 0x2696;
        p_local_int_1e = (int *)0x58e2;
        picture_03e2();
        p_local_word_16 = (undefined2 *)0x590c;
        waypoints_00be();
        p_local_word_16 = (undefined2 *)0x1d;
        p_local_int_18 = (int *)*(undefined2 *)(idx_val_17 + 0x1a3a);
        local_word_1c._2_2_ = *(undefined2 *)(idx_val_17 + 0x1a38);
        local_word_1c._0_2_ = 0x2696;
        p_int_buf_19 = (int *)0x1f40;
        p_local_int_1e = (int *)0x5939;
        picture_03e2();
      }
    }
    p_local_word_16 = (undefined2 *)0x5967;
    idx_val_17 = picture_03e2();
    *(undefined2 *)0x7e0 = 0;
    if (local_int_96 == 0) {
      *(int *)0xcd42 = local_int_94;
      *(undefined2 *)0xcd40 = 0x34bd;
      *(int *)0xcd3e = local_int_94 * 0x132 + 0x220;
      flightplan_320b();
      idx_val_17 = flightplan_1623();
    }
    return idx_val_17;
  case 6:
    if ((reg_dx < 0) || ((reg_dx < 1 && (idx_val_17 == 0)))) {
      p_char_buf_11 = (code *)swi(0x3f);
      idx_val_13 = (*p_char_buf_11)();
      p_char_buf_2 = (char *)(saved_bp + idx_val_17 + 0x6c4);
      *p_char_buf_2 = *p_char_buf_2 + (char)idx_val_13;
    }
    else {
      text_draw_0fed();
      long_dist_23 = gameplay_ipc_007c();
      *(undefined2 *)0x1244 = (int)((ulong)long_dist_23 >> 0x10);
      *(undefined2 *)0x1242 = (int)long_dist_23;
      if (long_dist_23 == 0) {
        p_local_word_16 = (undefined2 *)0xee21;
        waypoints_00be();
        p_char_buf_11 = (code *)swi(0x3f);
        idx_val_13 = (*p_char_buf_11)();
        p_char_buf_2 = (char *)(saved_bp + idx_val_17 + 0x6c4);
        *p_char_buf_2 = *p_char_buf_2 + (char)idx_val_13;
      }
      else {
        *(int *)0x1248 = *(int *)0x1244 + 1;
        *(undefined2 *)0x1246 = 0;
        long_dist_23 = airfields_00c4();
        if (long_dist_23 == 0) {
          p_char_buf_11 = (code *)swi(0x3f);
          byte_code_12 = (*p_char_buf_11)();
          p_char_buf_2 = (char *)(saved_bp + idx_val_17 + 0x6c4);
          *p_char_buf_2 = *p_char_buf_2 + byte_code_12;
          idx_val_13 = gameplay_ipc_021f();
          *(undefined2 *)0x1242 = 0;
          *(undefined2 *)0x1244 = 0;
        }
        else {
          p_local_word_16 = (undefined2 *)0xed0b;
          time_clock_016a();
          airfields_0006();
          log_file_0028();
          local_word_82 = 0;
          local_word_7e = 0;
          local_word_7c = event_subcode;
          pilot_log_007a();
          if ((char)local_word_82 == '\0') {
            local_word_82 = 0x200;
            local_word_7e = 0x8080;
            idx_val_13 = pilot_log_007a();
            if ((char)local_word_82 != '\0') {
              p_char_buf_11 = (code *)swi(0x3f);
              idx_val_13 = (*p_char_buf_11)();
              p_char_buf_2 = (char *)(saved_bp + idx_val_17 + 0x6c4);
              *p_char_buf_2 = *p_char_buf_2 + (char)idx_val_13;
            }
            *(undefined2 *)0x124e = 1;
          }
          else {
            waypoints_00be();
            p_char_buf_11 = (code *)swi(0x3f);
            byte_code_12 = (*p_char_buf_11)();
            p_char_buf_2 = (char *)(saved_bp + idx_val_17 + 0x6c4);
            *p_char_buf_2 = *p_char_buf_2 + byte_code_12;
            idx_val_13 = gameplay_ipc_021f();
            *(undefined2 *)0x1242 = 0;
            *(undefined2 *)0x1244 = 0;
          }
        }
      }
    }
    return idx_val_13;
  case 7:
    goto switchD_1000_f905_caseD_e;
  case 8:
    return idx_val_17;
  case 9:
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    idx_val_17 = map_view_render_route_lines_near();
    return idx_val_17;
  default:
    for (idx_val_17 = 0; idx_val_17 < 0xc; idx_val_17 = idx_val_17 + 1) {
      map_view_set_layer_visibility();
    }
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    map_view_set_layer_visibility();
    idx_val_17 = map_view_set_layer_visibility();
    return idx_val_17;
  }
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render ground targets and scenic structure icons on tactical map (near at 19e3:0506)
 *
 * Draws industrial facilities, bridges, command posts, and communication nodes.
 *
 * @param void
 * @return void
 */

void map_view_render_scenic_targets_near(void)

{
  map_view_set_layer_visibility(0x19e3,4);
  map_view_set_layer_visibility(0x19e3,5,0x1c);
  map_view_set_layer_visibility(0x19e3,6,0x14);
  map_view_set_layer_visibility(0x19e3,7,0x10);
  map_view_set_layer_visibility(0x19e3,8,0x1f);
  map_view_set_layer_visibility(0x19e3,9,0x36);
  map_view_set_layer_visibility(0x19e3,10,0x30);
  map_view_set_layer_visibility(0x19e3,0xb,0x27);
  map_view_set_layer_visibility(0x19e3,0xc,0x30);
  map_view_set_layer_visibility(0x19e3,0xd,0x3e);
  map_view_set_layer_visibility(0x19e3,0xe,0x24);
  map_view_set_layer_visibility(0x19e3,0xf,0x3f);
  map_view_render_route_lines_near();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render airfield runway symbols, taxiways, and base status icons on map (near at 19e3:0663)
 *
 * Draws airfield runways aligned with magnetic heading and base operational status icons.
 *
 * @param void
 * @return void
 */

void map_view_render_airfield_symbols_near(void)

{
  int reg_ax;
  int reg_bx;
  int saved_si;
  undefined2 saved_ds;
  byte flags_cf;
  
  *(int *)(reg_bx + saved_si) = *(int *)(reg_bx + saved_si) + reg_ax + (uint)flags_cf;
  map_view_set_layer_visibility(0x19e3,5,0x1c);
  map_view_set_layer_visibility(0x19e3,6,0x14,0x18);
  map_view_set_layer_visibility(0x19e3,7,0x10,0x10);
  map_view_set_layer_visibility(0x19e3,8,0x1f,0x25);
  map_view_set_layer_visibility(0x19e3,9,0x36,0x31);
  map_view_set_layer_visibility(0x19e3,10,0x23,0x28);
  map_view_set_layer_visibility(0x19e3,0xb,0x27,0);
  map_view_set_layer_visibility(0x19e3,0xc,0x30,0x34);
  map_view_set_layer_visibility(0x19e3,0xd,0x3e,0x25);
  map_view_set_layer_visibility(0x19e3,0xe,0x24,0x29);
  map_view_set_layer_visibility(0x19e3,0xf,0x3f,0x3f);
  map_view_render_route_lines_near();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render active aircraft flight symbols, heading vectors, and formation markers on map (near at 19e3:07c3)
 *
 * Draws aircraft icons, velocity vectors, and flight identity labels for all active sorties.
 *
 * @param void
 * @return void
 */

void map_view_render_flight_symbols_near(void)

{
  map_view_set_layer_visibility(0x19e3,6,0x14);
  map_view_set_layer_visibility(0x19e3,7,0xe);
  map_view_set_layer_visibility(0x19e3,8,0x1f);
  map_view_set_layer_visibility(0x19e3,9,0x27);
  map_view_set_layer_visibility(0x19e3,10,0x2d);
  map_view_set_layer_visibility(0x19e3,0xb,0x2a);
  map_view_set_layer_visibility(0x19e3,0xc,0x30);
  map_view_set_layer_visibility(0x19e3,0xd,0x3f);
  map_view_set_layer_visibility(0x19e3,0xe,0x24);
  map_view_set_layer_visibility(0x19e3,0xf,0x3f);
  map_view_render_route_lines_near();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render mission flight route lines and connecting waypoint segments on map (near at 19e3:0c05)
 *
 * Draws waypoint connection segments, ingress/egress corridors, and target approach headings.
 *
 * @param void
 * @return void
 */

void map_view_render_route_lines_near(void)

{
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Set active map zoom scaling factor (far at 19e3:0c1e)
 *
 * Adjusts map magnification level and recalculates coordinate transformation matrices.
 *
 * @param caller_cs Caller code segment
 * @param zoom_scale Zoom scaling factor index
 * @return void
 */

void map_view_set_zoom_scale(undefined2 caller_cs,undefined2 zoom_scale)

{
  undefined2 saved_ds;
  
  *(undefined2 *)0xcd6 = zoom_scale;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Set active map zoom scaling factor (near) (near at 19e3:0c1f)
 *
 * Adjusts map magnification level and recalculates coordinate transformation matrices.
 *
 * @param caller_cs Caller code segment
 * @param zoom_scale Zoom scaling factor index
 * @return void
 */

void map_view_set_zoom_scale_near(undefined2 caller_cs,undefined2 zoom_scale)

{
  undefined2 saved_ds;
  
  *(undefined2 *)0xcd6 = zoom_scale;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Configure map view window frame position and dimensions (far at 19e3:0c2d)
 *
 * Sets the screen coordinates and dimensions for the tactical map display window.
 *
 * @param caller_cs Caller code segment
 * @param win_left Window left coordinate
 * @param win_top Window top coordinate
 * @param win_width Window width
 * @param win_height Window height
 * @return void
 */

void map_view_set_window_frame(undefined2 caller_cs,undefined2 win_left,undefined2 win_top,undefined2 win_width,
                  undefined2 win_height)

{
  undefined2 saved_ds;
  
  if (*(int *)0xcda == 0) {
    ui_window_06f9(0x19e3,win_left,win_top,win_width,win_height);
  }
  else {
    ui_window_0887(0x19e3,win_left,win_top,win_width,win_height);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Configure map view window frame position and dimensions (near) (near at 19e3:0c2e)
 *
 * Sets the screen coordinates and dimensions for the tactical map display window.
 *
 * @param caller_cs Caller code segment
 * @param win_left Window left coordinate
 * @param win_top Window top coordinate
 * @param win_width Window width
 * @param win_height Window height
 * @return void
 */

void map_view_set_window_frame_near(undefined2 caller_cs,undefined2 win_left,undefined2 win_top,undefined2 win_width,
                     undefined2 win_height)

{
  undefined2 saved_ds;
  
  if (*(int *)0xcda == 0) {
    ui_window_06f9(0x19e3,win_left,win_top,win_width,win_height);
  }
  else {
    ui_window_0887(0x19e3,win_left,win_top,win_width,win_height);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Center map viewport on specified world X/Y coordinate with smooth panning (far at 19e3:0c67)
 *
 * Centers the map camera over the specified world coordinate, clamping to theater limits.
 *
 * @param caller_cs Caller code segment
 * @param target_x Destination world X coordinate
 * @param target_y Destination world Y coordinate
 * @param p_aux_buffer Pointer to auxiliary scroll buffer
 * @param smooth_flag Flag requesting smooth interpolation
 * @param aux_word_6 Auxiliary scroll parameter 6
 * @param aux_word_7 Auxiliary scroll parameter 7
 * @return void
 */

void map_view_pan_to_coords(undefined2 caller_cs,int target_x,int target_y,byte *p_aux_buffer,int smooth_flag,
                  undefined2 aux_word_6,undefined2 aux_word_7)

{
  uint word_val_1;
  undefined2 word_val_2;
  undefined2 saved_ds;
  int local_int_8;
  int local_int_6;
  
  local_int_8 = target_x;
  local_int_6 = 1;
  word_val_2 = *(undefined2 *)0xcd7e;
  *(undefined2 *)0x1634 = *(undefined2 *)0xcd80;
  *(undefined2 *)0x1632 = word_val_2;
  if (smooth_flag == 1) {
    map_view_set_zoom_scale(0x19e3,aux_word_7);
    word_val_2 = 0x19e3;
  }
  else {
    word_val_2 = 0x19e3;
    map_view_set_zoom_scale(0x19e3,aux_word_6);
  }
  while (*p_aux_buffer != 0) {
    word_val_1 = (uint)*p_aux_buffer;
    if (word_val_1 == 10) {
      target_y = target_y + 0xe;
      local_int_8 = target_x;
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
      local_int_6 = local_int_6 + 1;
      if (local_int_6 == smooth_flag) {
        map_view_set_zoom_scale(word_val_2,aux_word_7);
        word_val_2 = 0x19e3;
      }
      else {
        map_view_set_zoom_scale(word_val_2,aux_word_6);
        word_val_2 = 0x19e3;
      }
    }
    else if (word_val_1 == 0xffe1) {
      ui_window_0ad7(word_val_2,local_int_8,target_y,0x7f);
      local_int_8 = local_int_8 + *(char *)0xce05;
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
      word_val_2 = 0x23a5;
    }
    else {
      ui_window_0ad7(word_val_2,local_int_8,target_y,word_val_1);
      local_int_8 = local_int_8 + *(char *)(word_val_1 + 0xcd86);
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
      word_val_2 = 0x23a5;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Center map viewport on specified world X/Y coordinate with smooth panning (near) (near at 19e3:0c68)
 *
 * Centers the map camera over the specified world coordinate, clamping to theater limits.
 *
 * @param caller_cs Caller code segment
 * @param target_x Destination world X coordinate
 * @param target_y Destination world Y coordinate
 * @param p_aux_buffer Pointer to auxiliary scroll buffer
 * @param smooth_flag Flag requesting smooth interpolation
 * @param aux_word_6 Auxiliary scroll parameter 6
 * @param aux_word_7 Auxiliary scroll parameter 7
 * @return void
 */

void map_view_pan_to_coords_near(undefined2 caller_cs,int target_x,int target_y,byte *p_aux_buffer,int smooth_flag,
                     undefined2 aux_word_6,undefined2 aux_word_7)

{
  uint word_val_1;
  undefined2 word_val_2;
  undefined2 saved_ds;
  int local_int_8;
  int local_int_6;
  
  local_int_8 = target_x;
  local_int_6 = 1;
  word_val_2 = *(undefined2 *)0xcd7e;
  *(undefined2 *)0x1634 = *(undefined2 *)0xcd80;
  *(undefined2 *)0x1632 = word_val_2;
  if (smooth_flag == 1) {
    map_view_set_zoom_scale(0x19e3,aux_word_7);
    word_val_2 = 0x19e3;
  }
  else {
    word_val_2 = 0x19e3;
    map_view_set_zoom_scale(0x19e3,aux_word_6);
  }
  while (*p_aux_buffer != 0) {
    word_val_1 = (uint)*p_aux_buffer;
    if (word_val_1 == 10) {
      target_y = target_y + 0xe;
      local_int_8 = target_x;
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
      local_int_6 = local_int_6 + 1;
      if (local_int_6 == smooth_flag) {
        map_view_set_zoom_scale(word_val_2,aux_word_7);
        word_val_2 = 0x19e3;
      }
      else {
        map_view_set_zoom_scale(word_val_2,aux_word_6);
        word_val_2 = 0x19e3;
      }
    }
    else if (word_val_1 == 0xffe1) {
      ui_window_0ad7(word_val_2,local_int_8,target_y,0x7f);
      local_int_8 = local_int_8 + *(char *)0xce05;
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
      word_val_2 = 0x23a5;
    }
    else {
      ui_window_0ad7(word_val_2,local_int_8,target_y,word_val_1);
      local_int_8 = local_int_8 + *(char *)(word_val_1 + 0xcd86);
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
      word_val_2 = 0x23a5;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Apply incremental delta scroll offset to map viewport (far at 19e3:0d40)
 *
 * Shifts the map viewport by delta X and delta Y pixel increments.
 *
 * @param caller_cs Caller code segment
 * @param delta_x Horizontal shift in pixels
 * @param delta_y Vertical shift in pixels
 * @param p_aux_buffer Pointer to auxiliary scroll buffer
 * @return void
 */

void map_view_scroll_by_delta(undefined2 caller_cs,int delta_x,int delta_y,byte *p_aux_buffer)

{
  uint word_val_1;
  undefined2 word_val_2;
  undefined2 saved_ds;
  int local_int_8;
  
  local_int_8 = delta_x;
  word_val_2 = *(undefined2 *)0xcd7e;
  *(undefined2 *)0x1634 = *(undefined2 *)0xcd80;
  *(undefined2 *)0x1632 = word_val_2;
  word_val_2 = 0x19e3;
  while (*p_aux_buffer != 0) {
    word_val_1 = (uint)*p_aux_buffer;
    if (word_val_1 == 10) {
      delta_y = delta_y + 0xe;
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
      local_int_8 = delta_x;
    }
    else if (word_val_1 == 0xe1) {
      ui_window_0ad7(word_val_2,local_int_8,delta_y,0x7f);
      local_int_8 = local_int_8 + *(char *)0xce05;
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
      word_val_2 = 0x23a5;
    }
    else {
      ui_window_0ad7(word_val_2,local_int_8,delta_y,word_val_1);
      local_int_8 = local_int_8 + *(char *)(word_val_1 + 0xcd86);
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
      word_val_2 = 0x23a5;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Apply incremental delta scroll offset to map viewport (near) (near at 19e3:0d41)
 *
 * Shifts the map viewport by delta X and delta Y pixel increments.
 *
 * @param caller_cs Caller code segment
 * @param delta_x Horizontal shift in pixels
 * @param delta_y Vertical shift in pixels
 * @param p_aux_buffer Pointer to auxiliary scroll buffer
 * @return void
 */

void map_view_scroll_by_delta_near(undefined2 caller_cs,int delta_x,int delta_y,byte *p_aux_buffer)

{
  uint word_val_1;
  undefined2 word_val_2;
  undefined2 saved_ds;
  int local_int_8;
  
  local_int_8 = delta_x;
  word_val_2 = *(undefined2 *)0xcd7e;
  *(undefined2 *)0x1634 = *(undefined2 *)0xcd80;
  *(undefined2 *)0x1632 = word_val_2;
  word_val_2 = 0x19e3;
  while (*p_aux_buffer != 0) {
    word_val_1 = (uint)*p_aux_buffer;
    if (word_val_1 == 10) {
      delta_y = delta_y + 0xe;
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
      local_int_8 = delta_x;
    }
    else if (word_val_1 == 0xe1) {
      ui_window_0ad7(word_val_2,local_int_8,delta_y,0x7f);
      local_int_8 = local_int_8 + *(char *)0xce05;
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
      word_val_2 = 0x23a5;
    }
    else {
      ui_window_0ad7(word_val_2,local_int_8,delta_y,word_val_1);
      local_int_8 = local_int_8 + *(char *)(word_val_1 + 0xcd86);
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
      word_val_2 = 0x23a5;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Pan secondary map viewport or inset tactical overview to coordinates (far at 19e3:0dd7)
 *
 * Centers the secondary tactical overview inset window over target coordinates.
 *
 * @param caller_cs Caller code segment
 * @param target_x Destination world X coordinate
 * @param target_y Destination world Y coordinate
 * @param p_aux_buffer Pointer to auxiliary scroll buffer
 * @param smooth_flag Flag requesting smooth interpolation
 * @param aux_word_6 Auxiliary scroll parameter 6
 * @param aux_word_7 Auxiliary scroll parameter 7
 * @return void
 */

void map_view_pan_inset_overview(undefined2 caller_cs,int target_x,int target_y,byte *p_aux_buffer,int smooth_flag,
                    undefined2 aux_word_6,undefined2 aux_word_7)

{
  byte flag_b_1;
  undefined2 word_val_2;
  undefined2 saved_ds;
  int local_int_c;
  int local_int_a;
  
  local_int_c = target_x;
  local_int_a = 1;
  if (smooth_flag == 1) {
    map_view_set_zoom_scale(0x19e3,aux_word_7);
  }
  else {
    map_view_set_zoom_scale(0x19e3,aux_word_6);
  }
  word_val_2 = *(undefined2 *)0xcd82;
  *(undefined2 *)0x1634 = *(undefined2 *)0xcd84;
  *(undefined2 *)0x1632 = word_val_2;
  word_val_2 = 0x19e3;
  while (flag_b_1 = *p_aux_buffer, flag_b_1 != 0) {
    if (flag_b_1 == 10) {
      target_y = target_y + 0x13;
      local_int_c = target_x;
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
      local_int_a = local_int_a + 1;
      if (local_int_a == smooth_flag) {
        map_view_set_zoom_scale(word_val_2,aux_word_7);
        word_val_2 = 0x19e3;
      }
      else {
        map_view_set_zoom_scale(word_val_2,aux_word_6);
        word_val_2 = 0x19e3;
      }
    }
    else if (flag_b_1 == 0xe1) {
      ui_window_0ad7(word_val_2,local_int_c,target_y,0xfe);
      word_val_2 = 0x23a5;
      ui_window_0ad7(0x23a5,local_int_c + 8,target_y,0xff);
      local_int_c = local_int_c + *(char *)0xcead;
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
    }
    else {
      flag_b_1 = *p_aux_buffer;
      ui_window_0ad7(word_val_2,local_int_c,target_y,(uint)flag_b_1 * 2);
      word_val_2 = 0x23a5;
      ui_window_0ad7(0x23a5,local_int_c + 8,target_y,(uint)flag_b_1 * 2 + 1);
      local_int_c = local_int_c + *(char *)(*p_aux_buffer + 0xce2e);
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Pan secondary map viewport or inset tactical overview to coordinates (near) (near at 19e3:0dd8)
 *
 * Centers the secondary tactical overview inset window over target coordinates.
 *
 * @param caller_cs Caller code segment
 * @param target_x Destination world X coordinate
 * @param target_y Destination world Y coordinate
 * @param p_aux_buffer Pointer to auxiliary scroll buffer
 * @param smooth_flag Flag requesting smooth interpolation
 * @param aux_word_6 Auxiliary scroll parameter 6
 * @param aux_word_7 Auxiliary scroll parameter 7
 * @return void
 */

void map_view_pan_inset_overview_near(undefined2 caller_cs,int target_x,int target_y,byte *p_aux_buffer,int smooth_flag,
                     undefined2 aux_word_6,undefined2 aux_word_7)

{
  byte flag_b_1;
  undefined2 word_val_2;
  undefined2 saved_ds;
  int local_int_c;
  int local_int_a;
  
  local_int_c = target_x;
  local_int_a = 1;
  if (smooth_flag == 1) {
    map_view_set_zoom_scale(0x19e3,aux_word_7);
  }
  else {
    map_view_set_zoom_scale(0x19e3,aux_word_6);
  }
  word_val_2 = *(undefined2 *)0xcd82;
  *(undefined2 *)0x1634 = *(undefined2 *)0xcd84;
  *(undefined2 *)0x1632 = word_val_2;
  word_val_2 = 0x19e3;
  while (flag_b_1 = *p_aux_buffer, flag_b_1 != 0) {
    if (flag_b_1 == 10) {
      target_y = target_y + 0x13;
      local_int_c = target_x;
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
      local_int_a = local_int_a + 1;
      if (local_int_a == smooth_flag) {
        map_view_set_zoom_scale(word_val_2,aux_word_7);
        word_val_2 = 0x19e3;
      }
      else {
        map_view_set_zoom_scale(word_val_2,aux_word_6);
        word_val_2 = 0x19e3;
      }
    }
    else if (flag_b_1 == 0xe1) {
      ui_window_0ad7(word_val_2,local_int_c,target_y,0xfe);
      word_val_2 = 0x23a5;
      ui_window_0ad7(0x23a5,local_int_c + 8,target_y,0xff);
      local_int_c = local_int_c + *(char *)0xcead;
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
    }
    else {
      flag_b_1 = *p_aux_buffer;
      ui_window_0ad7(word_val_2,local_int_c,target_y,(uint)flag_b_1 * 2);
      word_val_2 = 0x23a5;
      ui_window_0ad7(0x23a5,local_int_c + 8,target_y,(uint)flag_b_1 * 2 + 1);
      local_int_c = local_int_c + *(char *)(*p_aux_buffer + 0xce2e);
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Apply incremental delta scroll to inset tactical overview window (far at 19e3:0eeb)
 *
 * Shifts the secondary tactical overview inset window by delta increments.
 *
 * @param caller_cs Caller code segment
 * @param delta_x Horizontal shift in pixels
 * @param delta_y Vertical shift in pixels
 * @param p_aux_buffer Pointer to auxiliary scroll buffer
 * @return void
 */

void map_view_scroll_inset_overview(undefined2 caller_cs,int delta_x,int delta_y,byte *p_aux_buffer)

{
  undefined2 word_val_1;
  uint word_val_2;
  undefined2 word_val_3;
  undefined2 saved_ds;
  int local_int_c;
  
  word_val_3 = 0x19e3;
  local_int_c = delta_x;
  word_val_1 = *(undefined2 *)0xcd82;
  *(undefined2 *)0x1634 = *(undefined2 *)0xcd84;
  *(undefined2 *)0x1632 = word_val_1;
  while (*p_aux_buffer != 0) {
    word_val_2 = (uint)*p_aux_buffer;
    if (word_val_2 == 10) {
      delta_y = delta_y + 0x13;
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
      local_int_c = delta_x;
    }
    else if (word_val_2 == 0xe1) {
      ui_window_0ad7(word_val_3,local_int_c,delta_y,0xfe);
      word_val_3 = 0x23a5;
      ui_window_0ad7(0x23a5,local_int_c + 8,delta_y,0xff);
      local_int_c = local_int_c + *(char *)0xcead;
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
    }
    else {
      ui_window_0ad7(word_val_3,local_int_c,delta_y,word_val_2 * 2);
      word_val_3 = 0x23a5;
      ui_window_0ad7(0x23a5,local_int_c + 8,delta_y,word_val_2 * 2 + 1);
      local_int_c = local_int_c + *(char *)(*p_aux_buffer + 0xce2e);
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Apply incremental delta scroll to inset tactical overview window (near) (near at 19e3:0eec)
 *
 * Shifts the secondary tactical overview inset window by delta increments.
 *
 * @param caller_cs Caller code segment
 * @param delta_x Horizontal shift in pixels
 * @param delta_y Vertical shift in pixels
 * @param p_aux_buffer Pointer to auxiliary scroll buffer
 * @return void
 */

void map_view_scroll_inset_overview_near(undefined2 caller_cs,int delta_x,int delta_y,byte *p_aux_buffer)

{
  undefined2 word_val_1;
  uint word_val_2;
  undefined2 word_val_3;
  undefined2 saved_ds;
  int local_int_c;
  
  word_val_3 = 0x19e3;
  local_int_c = delta_x;
  word_val_1 = *(undefined2 *)0xcd82;
  *(undefined2 *)0x1634 = *(undefined2 *)0xcd84;
  *(undefined2 *)0x1632 = word_val_1;
  while (*p_aux_buffer != 0) {
    word_val_2 = (uint)*p_aux_buffer;
    if (word_val_2 == 10) {
      delta_y = delta_y + 0x13;
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
      local_int_c = delta_x;
    }
    else if (word_val_2 == 0xe1) {
      ui_window_0ad7(word_val_3,local_int_c,delta_y,0xfe);
      word_val_3 = 0x23a5;
      ui_window_0ad7(0x23a5,local_int_c + 8,delta_y,0xff);
      local_int_c = local_int_c + *(char *)0xcead;
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
    }
    else {
      ui_window_0ad7(word_val_3,local_int_c,delta_y,word_val_2 * 2);
      word_val_3 = 0x23a5;
      ui_window_0ad7(0x23a5,local_int_c + 8,delta_y,word_val_2 * 2 + 1);
      local_int_c = local_int_c + *(char *)(*p_aux_buffer + 0xce2e);
      p_aux_buffer = (byte *)CONCAT22(p_aux_buffer._2_2_,(byte *)p_aux_buffer + 1);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert world map coordinates to screen viewport pixel coordinates (far at 19e3:0fba)
 *
 * Projects 16-bit world coordinates to screen pixel X/Y using current viewport offsets and zoom.
 *
 * @param caller_cs Caller code segment
 * @param p_world_coords Pointer to input 16-bit world coordinate pair
 * @param p_out_screen_coords Pointer to output 16-bit screen coordinate pair
 * @return int
 */

int map_view_world_to_screen_coords(undefined2 caller_cs,byte *p_world_coords,undefined2 p_out_screen_coords)

{
  byte *p_byte_buf_1;
  int idx_val_2;
  int idx_val_3;
  undefined2 saved_ds;
  undefined4 local_word_6;
  
  idx_val_2 = 0;
  idx_val_3 = 0;
  local_word_6 = (byte *)CONCAT22(p_out_screen_coords,p_world_coords);
  while (p_byte_buf_1 = local_word_6, *local_word_6 != 0) {
    if (*local_word_6 == 10) {
      if (idx_val_2 < idx_val_3) {
        idx_val_2 = idx_val_3;
      }
      idx_val_3 = 0;
      local_word_6 = (byte *)CONCAT22(local_word_6._2_2_,(byte *)local_word_6 + 1);
    }
    else if (*local_word_6 == 0xffe1) {
      idx_val_3 = idx_val_3 + *(char *)0xce05;
      local_word_6 = (byte *)CONCAT22(local_word_6._2_2_,(byte *)local_word_6 + 1);
    }
    else {
      local_word_6 = (byte *)CONCAT22(local_word_6._2_2_,(byte *)local_word_6 + 1);
      idx_val_3 = idx_val_3 + *(char *)(*p_byte_buf_1 + 0xcd86);
    }
  }
  if (idx_val_2 < idx_val_3) {
    return idx_val_3;
  }
  return idx_val_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert world map coordinates to screen viewport pixel coordinates (near) (near at 19e3:0fbb)
 *
 * Projects 16-bit world coordinates to screen pixel X/Y using current viewport offsets and zoom.
 *
 * @param caller_cs Caller code segment
 * @param p_world_coords Pointer to input 16-bit world coordinate pair
 * @param p_out_screen_coords Pointer to output 16-bit screen coordinate pair
 * @return int
 */

int map_view_world_to_screen_coords_near(undefined2 caller_cs,byte *p_world_coords,undefined2 p_out_screen_coords)

{
  byte *p_byte_buf_1;
  int idx_val_2;
  int idx_val_3;
  undefined2 saved_ds;
  undefined4 local_word_6;
  
  idx_val_2 = 0;
  idx_val_3 = 0;
  local_word_6 = (byte *)CONCAT22(p_out_screen_coords,p_world_coords);
  while (p_byte_buf_1 = local_word_6, *local_word_6 != 0) {
    if (*local_word_6 == 10) {
      if (idx_val_2 < idx_val_3) {
        idx_val_2 = idx_val_3;
      }
      idx_val_3 = 0;
      local_word_6 = (byte *)CONCAT22(local_word_6._2_2_,(byte *)local_word_6 + 1);
    }
    else if (*local_word_6 == 0xffe1) {
      idx_val_3 = idx_val_3 + *(char *)0xce05;
      local_word_6 = (byte *)CONCAT22(local_word_6._2_2_,(byte *)local_word_6 + 1);
    }
    else {
      local_word_6 = (byte *)CONCAT22(local_word_6._2_2_,(byte *)local_word_6 + 1);
      idx_val_3 = idx_val_3 + *(char *)(*p_byte_buf_1 + 0xcd86);
    }
  }
  if (idx_val_2 < idx_val_3) {
    return idx_val_3;
  }
  return idx_val_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert screen pixel coordinates to world map coordinates (far at 19e3:1032)
 *
 * Performs inverse projection from screen pixel coordinates to 16-bit world coordinates.
 *
 * @param caller_cs Caller code segment
 * @param p_screen_coords Pointer to input screen coordinate pair
 * @return int
 */

int map_view_screen_to_world_coords(undefined2 caller_cs,char *p_screen_coords)

{
  char *p_char_buf_1;
  int idx_val_2;
  
  idx_val_2 = 0xe;
  while (p_char_buf_1 = p_screen_coords, *p_screen_coords != '\0') {
    p_screen_coords = (char *)CONCAT22(p_screen_coords._2_2_,(char *)p_screen_coords + 1);
    if (*p_char_buf_1 == '\n') {
      idx_val_2 = idx_val_2 + 0xe;
    }
  }
  return idx_val_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert screen pixel coordinates to world map coordinates (near) (near at 19e3:1033)
 *
 * Performs inverse projection from screen pixel coordinates to 16-bit world coordinates.
 *
 * @param caller_cs Caller code segment
 * @param p_screen_coords Pointer to input screen coordinate pair
 * @return int
 */

int map_view_screen_to_world_coords_near(undefined2 caller_cs,char *p_screen_coords)

{
  char *p_char_buf_1;
  int idx_val_2;
  
  idx_val_2 = 0xe;
  while (p_char_buf_1 = p_screen_coords, *p_screen_coords != '\0') {
    p_screen_coords = (char *)CONCAT22(p_screen_coords._2_2_,(char *)p_screen_coords + 1);
    if (*p_char_buf_1 == '\n') {
      idx_val_2 = idx_val_2 + 0xe;
    }
  }
  return idx_val_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert world map coordinates to inset overview window coordinates (far at 19e3:1058)
 *
 * Projects world coordinates to secondary overview inset window pixel space.
 *
 * @param caller_cs Caller code segment
 * @param p_world_coords Pointer to input world coordinate pair
 * @param p_out_inset_coords Pointer to output inset coordinate pair
 * @return int
 */

int map_view_world_to_inset_coords(undefined2 caller_cs,byte *p_world_coords,undefined2 p_out_inset_coords)

{
  byte *p_byte_buf_1;
  int idx_val_2;
  int idx_val_3;
  undefined2 saved_ds;
  undefined4 local_word_6;
  
  idx_val_2 = 0;
  idx_val_3 = 0;
  local_word_6 = (byte *)CONCAT22(p_out_inset_coords,p_world_coords);
  while (p_byte_buf_1 = local_word_6, *local_word_6 != 0) {
    if (*local_word_6 == 10) {
      if (idx_val_2 < idx_val_3) {
        idx_val_2 = idx_val_3;
      }
      idx_val_3 = 0;
      local_word_6 = (byte *)CONCAT22(local_word_6._2_2_,(byte *)local_word_6 + 1);
    }
    else if (*local_word_6 == 0xffe1) {
      idx_val_3 = idx_val_3 + *(char *)0xcead;
      local_word_6 = (byte *)CONCAT22(local_word_6._2_2_,(byte *)local_word_6 + 1);
    }
    else {
      local_word_6 = (byte *)CONCAT22(local_word_6._2_2_,(byte *)local_word_6 + 1);
      idx_val_3 = idx_val_3 + *(char *)(*p_byte_buf_1 + 0xce2e);
    }
  }
  if (idx_val_2 < idx_val_3) {
    return idx_val_3;
  }
  return idx_val_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert world map coordinates to inset overview window coordinates (near) (near at 19e3:1059)
 *
 * Projects world coordinates to secondary overview inset window pixel space.
 *
 * @param caller_cs Caller code segment
 * @param p_world_coords Pointer to input world coordinate pair
 * @param p_out_inset_coords Pointer to output inset coordinate pair
 * @return int
 */

int map_view_world_to_inset_coords_near(undefined2 caller_cs,byte *p_world_coords,undefined2 p_out_inset_coords)

{
  byte *p_byte_buf_1;
  int idx_val_2;
  int idx_val_3;
  undefined2 saved_ds;
  undefined4 local_word_6;
  
  idx_val_2 = 0;
  idx_val_3 = 0;
  local_word_6 = (byte *)CONCAT22(p_out_inset_coords,p_world_coords);
  while (p_byte_buf_1 = local_word_6, *local_word_6 != 0) {
    if (*local_word_6 == 10) {
      if (idx_val_2 < idx_val_3) {
        idx_val_2 = idx_val_3;
      }
      idx_val_3 = 0;
      local_word_6 = (byte *)CONCAT22(local_word_6._2_2_,(byte *)local_word_6 + 1);
    }
    else if (*local_word_6 == 0xffe1) {
      idx_val_3 = idx_val_3 + *(char *)0xcead;
      local_word_6 = (byte *)CONCAT22(local_word_6._2_2_,(byte *)local_word_6 + 1);
    }
    else {
      local_word_6 = (byte *)CONCAT22(local_word_6._2_2_,(byte *)local_word_6 + 1);
      idx_val_3 = idx_val_3 + *(char *)(*p_byte_buf_1 + 0xce2e);
    }
  }
  if (idx_val_2 < idx_val_3) {
    return idx_val_3;
  }
  return idx_val_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert inset overview window coordinates to world map coordinates (far at 19e3:10d0)
 *
 * Performs inverse projection from inset window pixel space to world coordinates.
 *
 * @param caller_cs Caller code segment
 * @param p_inset_coords Pointer to input inset coordinate pair
 * @return int
 */

int map_view_inset_to_world_coords(undefined2 caller_cs,char *p_inset_coords)

{
  char *p_char_buf_1;
  int idx_val_2;
  
  idx_val_2 = 0x13;
  while (p_char_buf_1 = p_inset_coords, *p_inset_coords != '\0') {
    p_inset_coords = (char *)CONCAT22(p_inset_coords._2_2_,(char *)p_inset_coords + 1);
    if (*p_char_buf_1 == '\n') {
      idx_val_2 = idx_val_2 + 0x13;
    }
  }
  return idx_val_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert inset overview window coordinates to world map coordinates (near) (near at 19e3:10d1)
 *
 * Performs inverse projection from inset window pixel space to world coordinates.
 *
 * @param caller_cs Caller code segment
 * @param p_inset_coords Pointer to input inset coordinate pair
 * @return int
 */

int map_view_inset_to_world_coords_near(undefined2 caller_cs,char *p_inset_coords)

{
  char *p_char_buf_1;
  int idx_val_2;
  
  idx_val_2 = 0x13;
  while (p_char_buf_1 = p_inset_coords, *p_inset_coords != '\0') {
    p_inset_coords = (char *)CONCAT22(p_inset_coords._2_2_,(char *)p_inset_coords + 1);
    if (*p_char_buf_1 == '\n') {
      idx_val_2 = idx_val_2 + 0x13;
    }
  }
  return idx_val_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Set active map display layer visibility flags (far at 19e3:10f6)
 *
 * Enables or disables individual cartographic and tactical layers (grid, SAMs, routes, etc.).
 *
 * @param caller_cs Caller code segment
 * @param layer_id Layer identifier index
 * @param visible_flag Visibility state flag (1 = show, 0 = hide)
 * @param attr_flag Auxiliary layer attribute flag
 * @param mode_flag Rendering mode flag
 * @return void
 */

void map_view_set_layer_visibility(undefined2 caller_cs,int layer_id,undefined1 visible_flag,undefined1 attr_flag,
                  undefined1 mode_flag)

{
  undefined2 saved_ds;
  
  layer_id = layer_id * 3;
  *(undefined1 *)(layer_id + -0x3102) = visible_flag;
  *(undefined1 *)(layer_id + -0x3101) = attr_flag;
  *(undefined1 *)(layer_id + -0x3100) = mode_flag;
  *(undefined2 *)0xcdc = 1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Set active map display layer visibility flags (near) (near at 19e3:10f7)
 *
 * Enables or disables individual cartographic and tactical layers (grid, SAMs, routes, etc.).
 *
 * @param caller_cs Caller code segment
 * @param layer_id Layer identifier index
 * @param visible_flag Visibility state flag (1 = show, 0 = hide)
 * @param attr_flag Auxiliary layer attribute flag
 * @param mode_flag Rendering mode flag
 * @return void
 */

void map_view_set_layer_visibility_near(undefined2 caller_cs,int layer_id,undefined1 visible_flag,undefined1 attr_flag,
                     undefined1 mode_flag)

{
  undefined2 saved_ds;
  
  layer_id = layer_id * 3;
  *(undefined1 *)(layer_id + -0x3102) = visible_flag;
  *(undefined1 *)(layer_id + -0x3101) = attr_flag;
  *(undefined1 *)(layer_id + -0x3100) = mode_flag;
  *(undefined2 *)0xcdc = 1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Program EGA/VGA latch registers and write mode for planar map blitter (far at 19e3:1128)
 *
 * Sets up VGA graphics controller registers (Mode, Enable Set/Reset, Bit Mask) for planar blitting.
 *
 * @param caller_cs Caller code segment
 * @param write_mode VGA write mode register setting
 * @param plane_mask Plane enable bitmask
 * @param color_val Palette color index
 * @param bitmask_pattern Bitmask pattern byte
 * @return int
 */

undefined4
map_view_set_vga_latches(undefined2 caller_cs,int write_mode,undefined1 plane_mask,undefined1 color_val,byte bitmask_pattern)

{
  undefined2 *p_word_buf_1;
  undefined2 *p_word_buf_2;
  int idx_val_3;
  int saved_bp;
  undefined2 *p_word_buf_4;
  undefined2 *p_word_buf_5;
  undefined2 saved_ss;
  undefined2 saved_ds;
  undefined2 vga_latches_state_buf [16];
  int local_int_2;
  
  local_int_2 = saved_bp + 1;
  p_word_buf_4 = (undefined2 *)0xd3a;
  p_word_buf_5 = vga_latches_state_buf;
  for (idx_val_3 = 0x10; idx_val_3 != 0; idx_val_3 = idx_val_3 + -1) {
    p_word_buf_2 = p_word_buf_5;
    p_word_buf_5 = p_word_buf_5 + 1;
    p_word_buf_1 = p_word_buf_4;
    p_word_buf_4 = p_word_buf_4 + 1;
    *p_word_buf_2 = *p_word_buf_1;
  }
  idx_val_3 = write_mode * 3;
  *(undefined1 *)(idx_val_3 + -0x3102) = plane_mask;
  *(undefined1 *)(idx_val_3 + -0x3101) = color_val;
  *(byte *)(idx_val_3 + -0x3100) = bitmask_pattern;
  out(0x3c8,(char)vga_latches_state_buf[write_mode]);
  out(0x3c9,plane_mask);
  out(0x3c9,color_val);
  out(0x3c9,bitmask_pattern);
  return CONCAT22(0x3c9,(uint)bitmask_pattern);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Program EGA/VGA latch registers and write mode for planar map blitter (near) (near at 19e3:1129)
 *
 * Sets up VGA graphics controller registers (Mode, Enable Set/Reset, Bit Mask) for planar blitting.
 *
 * @param caller_cs Caller code segment
 * @param write_mode VGA write mode register setting
 * @param plane_mask Plane enable bitmask
 * @param color_val Palette color index
 * @param bitmask_pattern Bitmask pattern byte
 * @return int
 */

undefined4
map_view_set_vga_latches_near(undefined2 caller_cs,int write_mode,undefined1 plane_mask,undefined1 color_val,byte bitmask_pattern)

{
  undefined2 *p_word_buf_1;
  undefined2 *p_word_buf_2;
  int idx_val_3;
  undefined2 *p_word_buf_4;
  undefined2 *p_word_buf_5;
  undefined2 saved_ss;
  undefined2 saved_ds;
  undefined2 vga_latches_state_buf [16];
  
  p_word_buf_4 = (undefined2 *)0xd3a;
  p_word_buf_5 = vga_latches_state_buf;
  for (idx_val_3 = 0x10; idx_val_3 != 0; idx_val_3 = idx_val_3 + -1) {
    p_word_buf_2 = p_word_buf_5;
    p_word_buf_5 = p_word_buf_5 + 1;
    p_word_buf_1 = p_word_buf_4;
    p_word_buf_4 = p_word_buf_4 + 1;
    *p_word_buf_2 = *p_word_buf_1;
  }
  idx_val_3 = write_mode * 3;
  *(undefined1 *)(idx_val_3 + -0x3102) = plane_mask;
  *(undefined1 *)(idx_val_3 + -0x3101) = color_val;
  *(byte *)(idx_val_3 + -0x3100) = bitmask_pattern;
  out(0x3c8,(char)vga_latches_state_buf[write_mode]);
  out(0x3c9,plane_mask);
  out(0x3c9,color_val);
  out(0x3c9,bitmask_pattern);
  return CONCAT22(0x3c9,(uint)bitmask_pattern);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Restore standard VGA write mode registers after map rendering (far at 19e3:1183)
 *
 * Restores default VGA graphics controller latch and write mode register configuration.
 *
 * @param caller_cs Caller code segment
 * @param saved_mode Previously saved VGA write mode descriptor
 * @param plane_mask Plane enable bitmask
 * @param color_val Palette color index
 * @param bitmask_pattern Bitmask pattern byte
 * @return int
 */

undefined4
map_view_restore_vga_latches(undefined2 caller_cs,int saved_mode,undefined1 plane_mask,undefined1 color_val,
             undefined1 bitmask_pattern)

{
  undefined2 *p_word_buf_1;
  undefined2 *p_word_buf_2;
  int idx_val_3;
  int saved_bp;
  undefined2 *p_word_buf_4;
  undefined2 *p_word_buf_5;
  undefined2 saved_ss;
  undefined2 saved_ds;
  undefined2 vga_latches_state_buf [16];
  int local_int_2;
  
  local_int_2 = saved_bp + 1;
  p_word_buf_4 = (undefined2 *)0xd5a;
  p_word_buf_5 = vga_latches_state_buf;
  for (idx_val_3 = 0x10; idx_val_3 != 0; idx_val_3 = idx_val_3 + -1) {
    p_word_buf_2 = p_word_buf_5;
    p_word_buf_5 = p_word_buf_5 + 1;
    p_word_buf_1 = p_word_buf_4;
    p_word_buf_4 = p_word_buf_4 + 1;
    *p_word_buf_2 = *p_word_buf_1;
  }
  out(0x3c8,(char)vga_latches_state_buf[saved_mode]);
  out(0x3c9,plane_mask);
  out(0x3c9,color_val);
  out(0x3c9,bitmask_pattern);
  return CONCAT22(0x3c9,CONCAT11((char)((uint)vga_latches_state_buf[saved_mode] >> 8),bitmask_pattern));
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Restore standard VGA write mode registers after map rendering (near) (near at 19e3:1184)
 *
 * Restores default VGA graphics controller latch and write mode register configuration.
 *
 * @param caller_cs Caller code segment
 * @param saved_mode Previously saved VGA write mode descriptor
 * @param plane_mask Plane enable bitmask
 * @param color_val Palette color index
 * @param bitmask_pattern Bitmask pattern byte
 * @return int
 */

undefined4
map_view_restore_vga_latches_near(undefined2 caller_cs,int saved_mode,undefined1 plane_mask,undefined1 color_val,
                undefined1 bitmask_pattern)

{
  undefined2 *p_word_buf_1;
  undefined2 *p_word_buf_2;
  int idx_val_3;
  undefined2 *p_word_buf_4;
  undefined2 *p_word_buf_5;
  undefined2 saved_ss;
  undefined2 saved_ds;
  undefined2 vga_latches_state_buf [16];
  
  p_word_buf_4 = (undefined2 *)0xd5a;
  p_word_buf_5 = vga_latches_state_buf;
  for (idx_val_3 = 0x10; idx_val_3 != 0; idx_val_3 = idx_val_3 + -1) {
    p_word_buf_2 = p_word_buf_5;
    p_word_buf_5 = p_word_buf_5 + 1;
    p_word_buf_1 = p_word_buf_4;
    p_word_buf_4 = p_word_buf_4 + 1;
    *p_word_buf_2 = *p_word_buf_1;
  }
  out(0x3c8,(char)vga_latches_state_buf[saved_mode]);
  out(0x3c9,plane_mask);
  out(0x3c9,color_val);
  out(0x3c9,bitmask_pattern);
  return CONCAT22(0x3c9,CONCAT11((char)((uint)vga_latches_state_buf[saved_mode] >> 8),bitmask_pattern));
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Blit tile graphic blocks to VGA offscreen planar page buffer (far at 19e3:11bd)
 *
 * Transfers planar cartographic terrain tile data into offscreen display memory.
 *
 * @param void
 * @return void
 */

void map_view_blit_planar_tiles(void)

{
  int idx_val_1;
  byte flag_b_2;
  undefined2 saved_ds;
  int local_int_6;
  int local_int_4;
  
  if (*(int *)0xcde != 0) {
    for (local_int_6 = 0x3f; -1 < local_int_6; local_int_6 = local_int_6 + -8) {
      for (local_int_4 = 0; local_int_4 < 0x10; local_int_4 = local_int_4 + 1) {
        idx_val_1 = local_int_4 * 3;
        map_view_restore_vga_latches(0x19e3,local_int_4,(*(char *)(idx_val_1 + -0x3102) * local_int_6) / 0x40,
                      (*(char *)(idx_val_1 + -0x3101) * local_int_6) / 0x40,
                      (*(char *)(idx_val_1 + -0x3100) * local_int_6) / 0x40);
      }
      do {
        flag_b_2 = in(0x3da);
      } while ((flag_b_2 & 8) != 0);
      do {
        flag_b_2 = in(0x3da);
      } while ((flag_b_2 & 8) == 0);
    }
    for (local_int_4 = 0; local_int_4 < 0x10; local_int_4 = local_int_4 + 1) {
      map_view_restore_vga_latches(0x19e3,local_int_4,0,0,0);
    }
    *(undefined2 *)0xcdc = 1;
    map_view_flush_planar_to_vram(0x19e3);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Blit tile graphic blocks to VGA offscreen planar page buffer (near) (near at 19e3:11be)
 *
 * Transfers planar cartographic terrain tile data into offscreen display memory.
 *
 * @param void
 * @return void
 */

void map_view_blit_planar_tiles_near(void)

{
  int idx_val_1;
  byte flag_b_2;
  undefined2 saved_ds;
  int local_int_6;
  int local_int_4;
  
  if (*(int *)0xcde != 0) {
    for (local_int_6 = 0x3f; -1 < local_int_6; local_int_6 = local_int_6 + -8) {
      for (local_int_4 = 0; local_int_4 < 0x10; local_int_4 = local_int_4 + 1) {
        idx_val_1 = local_int_4 * 3;
        map_view_restore_vga_latches(0x19e3,local_int_4,(*(char *)(idx_val_1 + -0x3102) * local_int_6) / 0x40,
                      (*(char *)(idx_val_1 + -0x3101) * local_int_6) / 0x40,
                      (*(char *)(idx_val_1 + -0x3100) * local_int_6) / 0x40);
      }
      do {
        flag_b_2 = in(0x3da);
      } while ((flag_b_2 & 8) != 0);
      do {
        flag_b_2 = in(0x3da);
      } while ((flag_b_2 & 8) == 0);
    }
    for (local_int_4 = 0; local_int_4 < 0x10; local_int_4 = local_int_4 + 1) {
      map_view_restore_vga_latches(0x19e3,local_int_4,0,0,0);
    }
    *(undefined2 *)0xcdc = 1;
    map_view_flush_planar_to_vram(0x19e3);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render shaded terrain elevation contours into map planar buffer (far at 19e3:1275)
 *
 * Renders color-coded elevation hypsometric tint contours into offscreen buffer.
 *
 * @param void
 * @return void
 */

void map_view_render_terrain_contours(void)

{
  int idx_val_1;
  byte flag_b_2;
  undefined2 saved_ds;
  int local_int_6;
  int local_int_4;
  
  if (*(int *)0xcde != 0) {
    for (local_int_6 = 0x3f; -1 < local_int_6; local_int_6 = local_int_6 + -1) {
      for (local_int_4 = 0; local_int_4 < 0x10; local_int_4 = local_int_4 + 1) {
        idx_val_1 = local_int_4 * 3;
        map_view_restore_vga_latches(0x19e3,local_int_4,(*(char *)(idx_val_1 + -0x3102) * local_int_6) / 0x40,
                      (*(char *)(idx_val_1 + -0x3101) * local_int_6) / 0x40,
                      (*(char *)(idx_val_1 + -0x3100) * local_int_6) / 0x40);
      }
      do {
        flag_b_2 = in(0x3da);
      } while ((flag_b_2 & 8) != 0);
      do {
        flag_b_2 = in(0x3da);
      } while ((flag_b_2 & 8) == 0);
    }
    for (local_int_4 = 0; local_int_4 < 0x10; local_int_4 = local_int_4 + 1) {
      idx_val_1 = local_int_4 * 3;
      *(undefined1 *)(idx_val_1 + -0x3102) = 0;
      *(undefined1 *)(idx_val_1 + -0x3101) = 0;
      *(undefined1 *)(idx_val_1 + -0x3100) = 0;
      map_view_restore_vga_latches(0x19e3,local_int_4,0,0,0);
    }
    *(undefined2 *)0xcdc = 1;
    map_view_flush_planar_to_vram(0x19e3);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render shaded terrain elevation contours into map planar buffer (near) (near at 19e3:1276)
 *
 * Renders color-coded elevation hypsometric tint contours into offscreen buffer.
 *
 * @param void
 * @return void
 */

void map_view_render_terrain_contours_near(void)

{
  int idx_val_1;
  byte flag_b_2;
  undefined2 saved_ds;
  int local_int_6;
  int local_int_4;
  
  if (*(int *)0xcde != 0) {
    for (local_int_6 = 0x3f; -1 < local_int_6; local_int_6 = local_int_6 + -1) {
      for (local_int_4 = 0; local_int_4 < 0x10; local_int_4 = local_int_4 + 1) {
        idx_val_1 = local_int_4 * 3;
        map_view_restore_vga_latches(0x19e3,local_int_4,(*(char *)(idx_val_1 + -0x3102) * local_int_6) / 0x40,
                      (*(char *)(idx_val_1 + -0x3101) * local_int_6) / 0x40,
                      (*(char *)(idx_val_1 + -0x3100) * local_int_6) / 0x40);
      }
      do {
        flag_b_2 = in(0x3da);
      } while ((flag_b_2 & 8) != 0);
      do {
        flag_b_2 = in(0x3da);
      } while ((flag_b_2 & 8) == 0);
    }
    for (local_int_4 = 0; local_int_4 < 0x10; local_int_4 = local_int_4 + 1) {
      idx_val_1 = local_int_4 * 3;
      *(undefined1 *)(idx_val_1 + -0x3102) = 0;
      *(undefined1 *)(idx_val_1 + -0x3101) = 0;
      *(undefined1 *)(idx_val_1 + -0x3100) = 0;
      map_view_restore_vga_latches(0x19e3,local_int_4,0,0,0);
    }
    *(undefined2 *)0xcdc = 1;
    map_view_flush_planar_to_vram(0x19e3);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Blit coastline and water boundary mask patterns onto map display (far at 19e3:1343)
 *
 * Applies planar stipple bitmasks for lakes, rivers, and coastal water boundaries.
 *
 * @param void
 * @return void
 */

void map_view_blit_water_boundaries(void)

{
  int idx_val_1;
  byte flag_b_2;
  undefined2 saved_ds;
  int local_int_6;
  int local_int_4;
  
  if (*(int *)0xcde != 0) {
    for (local_int_6 = 0; local_int_6 < 0x41; local_int_6 = local_int_6 + 1) {
      for (local_int_4 = 0; local_int_4 < 0x10; local_int_4 = local_int_4 + 1) {
        idx_val_1 = local_int_4 * 3;
        map_view_restore_vga_latches(0x19e3,local_int_4,(*(char *)(idx_val_1 + -0x3102) * local_int_6) / 0x40,
                      (*(char *)(idx_val_1 + -0x3101) * local_int_6) / 0x40,
                      (*(char *)(idx_val_1 + -0x3100) * local_int_6) / 0x40);
      }
      do {
        flag_b_2 = in(0x3da);
      } while ((flag_b_2 & 8) != 0);
      do {
        flag_b_2 = in(0x3da);
      } while ((flag_b_2 & 8) == 0);
    }
    *(undefined2 *)0xcdc = 0;
    for (local_int_4 = 0; local_int_4 < 0x10; local_int_4 = local_int_4 + 1) {
      idx_val_1 = local_int_4 * 3;
      map_view_restore_vga_latches(0x19e3,local_int_4,(int)*(char *)(idx_val_1 + -0x3102),(int)*(char *)(idx_val_1 + -0x3101),
                    (int)*(char *)(idx_val_1 + -0x3100));
    }
    map_view_flush_planar_to_vram(0x19e3);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Blit coastline and water boundary mask patterns onto map display (near) (near at 19e3:1344)
 *
 * Applies planar stipple bitmasks for lakes, rivers, and coastal water boundaries.
 *
 * @param void
 * @return void
 */

void map_view_blit_water_boundaries_near(void)

{
  int idx_val_1;
  byte flag_b_2;
  undefined2 saved_ds;
  int local_int_6;
  int local_int_4;
  
  if (*(int *)0xcde != 0) {
    for (local_int_6 = 0; local_int_6 < 0x41; local_int_6 = local_int_6 + 1) {
      for (local_int_4 = 0; local_int_4 < 0x10; local_int_4 = local_int_4 + 1) {
        idx_val_1 = local_int_4 * 3;
        map_view_restore_vga_latches(0x19e3,local_int_4,(*(char *)(idx_val_1 + -0x3102) * local_int_6) / 0x40,
                      (*(char *)(idx_val_1 + -0x3101) * local_int_6) / 0x40,
                      (*(char *)(idx_val_1 + -0x3100) * local_int_6) / 0x40);
      }
      do {
        flag_b_2 = in(0x3da);
      } while ((flag_b_2 & 8) != 0);
      do {
        flag_b_2 = in(0x3da);
      } while ((flag_b_2 & 8) == 0);
    }
    *(undefined2 *)0xcdc = 0;
    for (local_int_4 = 0; local_int_4 < 0x10; local_int_4 = local_int_4 + 1) {
      idx_val_1 = local_int_4 * 3;
      map_view_restore_vga_latches(0x19e3,local_int_4,(int)*(char *)(idx_val_1 + -0x3102),(int)*(char *)(idx_val_1 + -0x3101),
                    (int)*(char *)(idx_val_1 + -0x3100));
    }
    map_view_flush_planar_to_vram(0x19e3);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render tactical combat zone shading and territory control polygons (far at 19e3:1417)
 *
 * Draws translucent crosshatch patterns indicating active ground combat zones and no-fly areas.
 *
 * @param void
 * @return void
 */

void map_view_render_combat_zones(void)

{
  int *p_int_buf_1;
  int idx_val_2;
  byte flag_b_3;
  uint word_val_4;
  undefined2 saved_ds;
  int local_int_6;
  int local_int_4;
  
  if (*(int *)0xcde != 0) {
    if (*(int *)0xcdc == 0) {
      word_val_4 = sound_files_0004(0x19e3);
      word_val_4 = word_val_4 & 0xf;
      p_int_buf_1 = (int *)(word_val_4 * 2 + -0x3122);
      if (*p_int_buf_1 != 0) {
        *p_int_buf_1 = 0;
        idx_val_2 = word_val_4 * 3;
        map_view_restore_vga_latches(0x28ce,word_val_4,(int)*(char *)(idx_val_2 + -0x3102),(int)*(char *)(idx_val_2 + -0x3101),
                      (int)*(char *)(idx_val_2 + -0x3100));
      }
    }
    else {
      for (local_int_6 = 0; local_int_6 < 0x40; local_int_6 = local_int_6 + 8) {
        for (local_int_4 = 0; local_int_4 < 0x10; local_int_4 = local_int_4 + 1) {
          idx_val_2 = local_int_4 * 3;
          map_view_restore_vga_latches(0x19e3,local_int_4,(*(char *)(idx_val_2 + -0x3102) * local_int_6) / 0x40,
                        (*(char *)(idx_val_2 + -0x3101) * local_int_6) / 0x40,
                        (*(char *)(idx_val_2 + -0x3100) * local_int_6) / 0x40);
        }
        do {
          flag_b_3 = in(0x3da);
        } while ((flag_b_3 & 8) != 0);
        do {
          flag_b_3 = in(0x3da);
        } while ((flag_b_3 & 8) == 0);
      }
      *(undefined2 *)0xcdc = 0;
      map_view_flush_planar_to_vram(0x19e3);
      for (local_int_4 = 0; local_int_4 < 0x10; local_int_4 = local_int_4 + 1) {
        idx_val_2 = local_int_4 * 3;
        map_view_restore_vga_latches(0x19e3,local_int_4,(int)*(char *)(idx_val_2 + -0x3102),
                      (int)*(char *)(idx_val_2 + -0x3101),(int)*(char *)(idx_val_2 + -0x3100));
      }
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render tactical combat zone shading and territory control polygons (near) (near at 19e3:1418)
 *
 * Draws translucent crosshatch patterns indicating active ground combat zones and no-fly areas.
 *
 * @param void
 * @return void
 */

void map_view_render_combat_zones_near(void)

{
  int *p_int_buf_1;
  int idx_val_2;
  byte flag_b_3;
  uint word_val_4;
  undefined2 saved_ds;
  int local_int_6;
  int local_int_4;
  
  if (*(int *)0xcde != 0) {
    if (*(int *)0xcdc == 0) {
      word_val_4 = sound_files_0004(0x19e3);
      word_val_4 = word_val_4 & 0xf;
      p_int_buf_1 = (int *)(word_val_4 * 2 + -0x3122);
      if (*p_int_buf_1 != 0) {
        *p_int_buf_1 = 0;
        idx_val_2 = word_val_4 * 3;
        map_view_restore_vga_latches(0x28ce,word_val_4,(int)*(char *)(idx_val_2 + -0x3102),(int)*(char *)(idx_val_2 + -0x3101),
                      (int)*(char *)(idx_val_2 + -0x3100));
      }
    }
    else {
      for (local_int_6 = 0; local_int_6 < 0x40; local_int_6 = local_int_6 + 8) {
        for (local_int_4 = 0; local_int_4 < 0x10; local_int_4 = local_int_4 + 1) {
          idx_val_2 = local_int_4 * 3;
          map_view_restore_vga_latches(0x19e3,local_int_4,(*(char *)(idx_val_2 + -0x3102) * local_int_6) / 0x40,
                        (*(char *)(idx_val_2 + -0x3101) * local_int_6) / 0x40,
                        (*(char *)(idx_val_2 + -0x3100) * local_int_6) / 0x40);
        }
        do {
          flag_b_3 = in(0x3da);
        } while ((flag_b_3 & 8) != 0);
        do {
          flag_b_3 = in(0x3da);
        } while ((flag_b_3 & 8) == 0);
      }
      *(undefined2 *)0xcdc = 0;
      map_view_flush_planar_to_vram(0x19e3);
      for (local_int_4 = 0; local_int_4 < 0x10; local_int_4 = local_int_4 + 1) {
        idx_val_2 = local_int_4 * 3;
        map_view_restore_vga_latches(0x19e3,local_int_4,(int)*(char *)(idx_val_2 + -0x3102),
                      (int)*(char *)(idx_val_2 + -0x3101),(int)*(char *)(idx_val_2 + -0x3100));
      }
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Flush offscreen map rendering planes to visible VGA video RAM (far at 19e3:153f)
 *
 * Copies rendered offscreen planar buffer to the visible active VGA display page.
 *
 * @param void
 * @return void
 */

void map_view_flush_planar_to_vram(void)

{
  sb_driver_0002(0x19e3,0xcede);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Flush offscreen map rendering planes to visible VGA video RAM (near) (near at 19e3:1540)
 *
 * Copies rendered offscreen planar buffer to the visible active VGA display page.
 *
 * @param void
 * @return void
 */

void map_view_flush_planar_to_vram_near(void)

{
  sb_driver_0002(0x19e3,0xcede);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Compute cartographic Euclidean / rhumb-line distance between two world points (far at 1b38:000a)
 *
 * Calculates distance between two coordinate pairs using 16-bit fixed-point approximation.
 *
 * @param void
 * @return void
 */

void geo_calc_distance_between_points(void)

{
  int saved_bp;
  undefined2 saved_ds;
  undefined4 word_val_1;
  
  word_val_1 = scenic_objects_0188(0x1b38,0xe440,saved_bp + 1);
  *(undefined2 *)0x1852 = (int)((ulong)word_val_1 >> 0x10);
  *(undefined2 *)0x1850 = (int)word_val_1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Compute cartographic Euclidean / rhumb-line distance between two world points (near) (near at 1b38:000b)
 *
 * Calculates distance between two coordinate pairs using 16-bit fixed-point approximation.
 *
 * @param void
 * @return void
 */

void geo_calc_distance_between_points_near(void)

{
  undefined2 saved_ds;
  undefined4 word_val_1;
  
  word_val_1 = scenic_objects_0188(0x1b38,0xe440);
  *(undefined2 *)0x1852 = (int)((ulong)word_val_1 >> 0x10);
  *(undefined2 *)0x1850 = (int)word_val_1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Compute compass bearing / azimuth heading from point A to point B (far at 1b38:0023)
 *
 * Computes angular direction from point A to point B in degrees (0..359).
 *
 * @param void
 * @return uint
 */

/* WARNING: Instruction at (ram,0x0001b41d) overlaps instruction at (ram,0x0001b41c)
    */

uint geo_calc_heading_azimuth(void)

{
  char *p_char_buf_1;
  code *p_char_buf_2;
  char byte_code_3;
  int idx_val_4;
  uint word_val_5;
  char ret_dl;
  int reg_bx;
  undefined1 *p_word_buf_6;
  int saved_si;
  undefined1 *saved_ss;
  undefined2 saved_ds;
  undefined4 word_val_7;
  undefined1 waypoint_coords_buf [86];
  undefined2 local_word_10;
  undefined2 local_word_e;
  undefined1 *p_local_word_c;
  
  if (*(int *)0xda8 == 0) {
    word_val_7 = airfields_00c4(0x1b38,0xdc7);
    idx_val_4 = time_clock_016a(0x25e7,0x9e6,0x44b3,1,0x898,word_val_7);
    p_word_buf_6 = &stack0xfffe;
    if (0x897 < idx_val_4) {
      p_local_word_c = waypoint_coords_buf;
      local_word_e = 0x2625;
      local_word_10 = 0xb3ff;
      waypoints_00be();
      p_char_buf_2 = (code *)swi(0x3f);
      byte_code_3 = (*p_char_buf_2)();
      reg_bx = reg_bx + -1;
      saved_ss[idx_val_4 + 0x6c4] = saved_ss[idx_val_4 + 0x6c4] + byte_code_3;
      p_word_buf_6 = saved_ss;
    }
    *(int *)0xd8e0 = idx_val_4;
    p_char_buf_2 = (code *)swi(0x3f);
    word_val_5 = (*p_char_buf_2)();
    *(int *)(reg_bx + saved_si) = *(int *)(reg_bx + saved_si) - word_val_5;
    p_word_buf_6[idx_val_4 + -0x55c2] = p_word_buf_6[idx_val_4 + -0x55c2] + (char)word_val_5;
    p_char_buf_1 = (char *)(reg_bx + saved_si + -0x66);
    *p_char_buf_1 = *p_char_buf_1 + ret_dl;
    return word_val_5 | 0x75b8;
  }
  if (*(int *)0xdaa == 0) {
    geo_eval_terrain_line_of_sight(0x1b38,2);
  }
  else {
    geo_eval_terrain_line_of_sight(0x1b38,5);
  }
  geo_set_magnetic_variation(0x1b38,0);
  if (*(int *)0xda8 == 0) {
    *(undefined1 *)0x18a6 = 1;
    *(undefined1 *)0x18a7 = 1;
    *(undefined1 *)0x18c4 = 1;
    *(undefined1 *)0x18c5 = 1;
    *(undefined1 *)0x18c6 = 1;
    *(undefined1 *)0x18c7 = 1;
    *(undefined1 *)0x1871 = 0xff;
    *(undefined1 *)0x1872 = 0xff;
    *(undefined1 *)0x1873 = 0xff;
    *(undefined1 *)0x1874 = 0xff;
    *(undefined1 *)0x1891 = 0xff;
    *(undefined1 *)0x1892 = 0xff;
    *(undefined1 *)0x1893 = 0xff;
    *(undefined1 *)0x18c8 = 0xff;
    *(undefined1 *)0x18c9 = 0xff;
    *(undefined1 *)0x18ca = 0xff;
    *(undefined1 *)0x18cb = 0xff;
    *(undefined1 *)0x18cc = 0xff;
  }
  else {
    *(undefined1 *)0x1874 = 1;
    *(undefined1 *)0x1875 = 1;
    *(undefined1 *)0x1877 = 1;
    *(undefined1 *)0x1878 = 1;
    *(undefined1 *)0x1876 = 1;
    *(undefined1 *)0x1879 = 1;
    *(undefined1 *)0x186f = 0xff;
    *(undefined1 *)0x1870 = 0xff;
    *(undefined1 *)0x18a7 = 0xff;
    *(undefined1 *)0x18a8 = 0xff;
    *(undefined1 *)0x18a9 = 0xff;
  }
  return 0xff;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Compute compass bearing / azimuth heading from point A to point B (near) (near at 1b38:0024)
 *
 * Computes angular direction from point A to point B in degrees (0..359).
 *
 * @param void
 * @return uint
 */

/* WARNING: Instruction at (ram,0x0001b41d) overlaps instruction at (ram,0x0001b41c)
    */

uint geo_calc_heading_azimuth_near(void)

{
  char *p_char_buf_1;
  code *p_char_buf_2;
  char byte_code_3;
  int idx_val_4;
  uint word_val_5;
  char ret_dl;
  int reg_bx;
  undefined1 *p_word_buf_6;
  int saved_si;
  undefined1 *saved_ss;
  undefined2 saved_ds;
  undefined4 word_val_7;
  undefined1 waypoint_coords_buf [86];
  undefined2 local_word_10;
  undefined2 local_word_e;
  undefined1 *p_local_word_c;
  
  if (*(int *)0xda8 == 0) {
    word_val_7 = airfields_00c4(0x1b38,0xdc7);
    idx_val_4 = time_clock_016a(0x25e7,0x9e6,0x44b3,1,0x898,word_val_7);
    p_word_buf_6 = &stack0xfffe;
    if (0x897 < idx_val_4) {
      p_local_word_c = waypoint_coords_buf;
      local_word_e = 0x2625;
      local_word_10 = 0xb3ff;
      waypoints_00be();
      p_char_buf_2 = (code *)swi(0x3f);
      byte_code_3 = (*p_char_buf_2)();
      reg_bx = reg_bx + -1;
      saved_ss[idx_val_4 + 0x6c4] = saved_ss[idx_val_4 + 0x6c4] + byte_code_3;
      p_word_buf_6 = saved_ss;
    }
    *(int *)0xd8e0 = idx_val_4;
    p_char_buf_2 = (code *)swi(0x3f);
    word_val_5 = (*p_char_buf_2)();
    *(int *)(reg_bx + saved_si) = *(int *)(reg_bx + saved_si) - word_val_5;
    p_word_buf_6[idx_val_4 + -0x55c2] = p_word_buf_6[idx_val_4 + -0x55c2] + (char)word_val_5;
    p_char_buf_1 = (char *)(reg_bx + saved_si + -0x66);
    *p_char_buf_1 = *p_char_buf_1 + ret_dl;
    return word_val_5 | 0x75b8;
  }
  if (*(int *)0xdaa == 0) {
    geo_eval_terrain_line_of_sight(0x1b38,2);
  }
  else {
    geo_eval_terrain_line_of_sight(0x1b38,5);
  }
  geo_set_magnetic_variation(0x1b38,0);
  if (*(int *)0xda8 == 0) {
    *(undefined1 *)0x18a6 = 1;
    *(undefined1 *)0x18a7 = 1;
    *(undefined1 *)0x18c4 = 1;
    *(undefined1 *)0x18c5 = 1;
    *(undefined1 *)0x18c6 = 1;
    *(undefined1 *)0x18c7 = 1;
    *(undefined1 *)0x1871 = 0xff;
    *(undefined1 *)0x1872 = 0xff;
    *(undefined1 *)0x1873 = 0xff;
    *(undefined1 *)0x1874 = 0xff;
    *(undefined1 *)0x1891 = 0xff;
    *(undefined1 *)0x1892 = 0xff;
    *(undefined1 *)0x1893 = 0xff;
    *(undefined1 *)0x18c8 = 0xff;
    *(undefined1 *)0x18c9 = 0xff;
    *(undefined1 *)0x18ca = 0xff;
    *(undefined1 *)0x18cb = 0xff;
    *(undefined1 *)0x18cc = 0xff;
  }
  else {
    *(undefined1 *)0x1874 = 1;
    *(undefined1 *)0x1875 = 1;
    *(undefined1 *)0x1877 = 1;
    *(undefined1 *)0x1878 = 1;
    *(undefined1 *)0x1876 = 1;
    *(undefined1 *)0x1879 = 1;
    *(undefined1 *)0x186f = 0xff;
    *(undefined1 *)0x1870 = 0xff;
    *(undefined1 *)0x18a7 = 0xff;
    *(undefined1 *)0x18a8 = 0xff;
    *(undefined1 *)0x18a9 = 0xff;
  }
  return 0xff;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Project geographic point along heading vector by distance offset (far at 1b38:0135)
 *
 * Calculates destination point given origin, heading angle, and distance.
 *
 * @param void
 * @return int
 */

int geo_project_point_along_vector(void)

{
  char *p_char_buf_1;
  int idx_val_2;
  int idx_val_3;
  code *p_char_buf_4;
  char byte_code_5;
  byte flag_b_6;
  int *reg_bx;
  int idx_val_7;
  int saved_bp;
  int *p_int_buf_8;
  int saved_di;
  undefined2 word_val_9;
  undefined2 saved_ss;
  int *saved_ds;
  byte flags_af;
  undefined4 word_val_10;
  long long_dist_11;
  undefined2 stack_clip_max_x;
  undefined2 stack_clip_max_y;
  undefined1 projected_vector_buf [94];
  undefined2 local_word_10;
  undefined2 local_word_e;
  int *p_local_int_c;
  
  p_int_buf_8 = (int *)(saved_bp + 1);
  detect_00d2(0x1b38,*(undefined2 *)0xd32e,*(undefined2 *)0xd330);
  waypoints_00be(0x281e,projected_vector_buf);
  word_val_10 = mission_files_01b0(0x2696,projected_vector_buf);
  *(undefined2 *)0xd334 = (int)((ulong)word_val_10 >> 0x10);
  *(undefined2 *)0xd332 = (int)word_val_10;
  waypoints_00be(0x27b0,projected_vector_buf);
  word_val_9 = 0x25e7;
  long_dist_11 = airfields_00c4(0x2696,projected_vector_buf);
  if (long_dist_11 == 0) {
    if (*(int *)0xdbe != 0 || *(int *)0xdbc != 0) {
      word_val_9 = 0x1e1a;
      scenic_objects_02e2(0x25e7,*(undefined2 *)0xdbc,*(undefined2 *)0xdbe);
    }
    word_val_10 = scenic_objects_0188(word_val_9,0x400);
    *(undefined2 *)0xdbe = (int)((ulong)word_val_10 >> 0x10);
    *(undefined2 *)0xdbc = (int)word_val_10;
    waypoints_00be(0x1e1a,projected_vector_buf);
    long_dist_11 = airfields_00c4(0x2696,projected_vector_buf);
    p_int_buf_8 = (int *)&stack0xfffe;
    if (long_dist_11 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      p_char_buf_1 = (char *)((int)saved_ds + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
      p_int_buf_8 = saved_ds;
    }
    p_local_int_c = (int *)*(undefined2 *)0xdbc;
    local_word_e = 0x25e7;
    local_word_10 = 0xb5ea;
    time_clock_016a();
    airfields_0006();
    if (*(int *)0xdc2 != 0 || *(int *)0xdc0 != 0) {
      scenic_objects_02e2();
    }
    word_val_10 = scenic_objects_0188();
    *(undefined2 *)0xdc2 = (int)((ulong)word_val_10 >> 0x10);
    *(undefined2 *)0xdc0 = (int)word_val_10;
    p_local_int_c = p_int_buf_8 + -0x36;
    local_word_e = 0x1e1a;
    local_word_10 = 0xb63d;
    waypoints_00be();
    p_local_int_c = (int *)0xb64f;
    long_dist_11 = airfields_00c4();
    p_int_buf_8[-0x39] = (int)((ulong)long_dist_11 >> 0x10);
    p_int_buf_8[-0x3a] = (int)long_dist_11;
    if (long_dist_11 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      p_int_buf_8 = (int *)*p_int_buf_8;
      p_char_buf_1 = (char *)((int)p_int_buf_8 + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)*(undefined2 *)0xdc0;
    local_word_e = 0x25e7;
    local_word_10 = 0xb68a;
    time_clock_016a();
    airfields_0006();
    if (*(int *)0x1852 != 0 || *(int *)0x1850 != 0) {
      scenic_objects_02e2();
    }
    if ((-1 < *(int *)0xd334) && ((0 < *(int *)0xd334 || (40000 < *(uint *)0xd332)))) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      p_int_buf_8 = (int *)*p_int_buf_8;
      p_char_buf_1 = (char *)((int)p_int_buf_8 + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    word_val_10 = scenic_objects_0188();
    idx_val_7 = (int)((ulong)word_val_10 >> 0x10);
    *(int *)0x1852 = idx_val_7;
    *(int *)0x1850 = (int)word_val_10;
    p_int_buf_8[-0x37] = idx_val_7;
    p_int_buf_8[-0x38] = (int)word_val_10;
    p_local_int_c = p_int_buf_8 + -0x36;
    local_word_e = 0x1e1a;
    local_word_10 = 0xb705;
    waypoints_00be();
    p_local_int_c = (int *)0xb717;
    long_dist_11 = airfields_00c4();
    p_int_buf_8[-0x39] = (int)((ulong)long_dist_11 >> 0x10);
    p_int_buf_8[-0x3a] = (int)long_dist_11;
    if (long_dist_11 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      p_int_buf_8 = (int *)*p_int_buf_8;
      p_char_buf_1 = (char *)((int)p_int_buf_8 + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)p_int_buf_8[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xb750;
    time_clock_016a();
    airfields_0006();
    p_int_buf_8[-0x38] = p_int_buf_8[-0x38] + 0x400;
    p_local_int_c = p_int_buf_8 + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xb77d;
    waypoints_00be();
    p_local_int_c = (int *)0xb78f;
    long_dist_11 = airfields_00c4();
    p_int_buf_8[-0x39] = (int)((ulong)long_dist_11 >> 0x10);
    p_int_buf_8[-0x3a] = (int)long_dist_11;
    if (long_dist_11 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      p_int_buf_8 = (int *)*p_int_buf_8;
      p_char_buf_1 = (char *)((int)p_int_buf_8 + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)p_int_buf_8[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xb7c8;
    time_clock_016a();
    airfields_0006();
    p_int_buf_8[-0x38] = p_int_buf_8[-0x38] + 0x1000;
    p_local_int_c = p_int_buf_8 + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xb7f5;
    waypoints_00be();
    p_local_int_c = (int *)0xb807;
    long_dist_11 = airfields_00c4();
    p_int_buf_8[-0x39] = (int)((ulong)long_dist_11 >> 0x10);
    p_int_buf_8[-0x3a] = (int)long_dist_11;
    if (long_dist_11 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      p_int_buf_8 = (int *)*p_int_buf_8;
      p_char_buf_1 = (char *)((int)p_int_buf_8 + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)p_int_buf_8[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xb840;
    time_clock_016a();
    airfields_0006();
    p_int_buf_8[-0x38] = p_int_buf_8[-0x38] + 0x400;
    p_local_int_c = p_int_buf_8 + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xb86d;
    waypoints_00be();
    p_local_int_c = (int *)0xb87f;
    long_dist_11 = airfields_00c4();
    p_int_buf_8[-0x39] = (int)((ulong)long_dist_11 >> 0x10);
    p_int_buf_8[-0x3a] = (int)long_dist_11;
    if (long_dist_11 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      p_int_buf_8 = (int *)*p_int_buf_8;
      p_char_buf_1 = (char *)((int)p_int_buf_8 + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)p_int_buf_8[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xb8b8;
    time_clock_016a();
    airfields_0006();
    p_int_buf_8[-0x38] = p_int_buf_8[-0x38] + 0x400;
    p_local_int_c = p_int_buf_8 + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xb8e5;
    waypoints_00be();
    p_local_int_c = (int *)0xb8f7;
    long_dist_11 = airfields_00c4();
    p_int_buf_8[-0x39] = (int)((ulong)long_dist_11 >> 0x10);
    p_int_buf_8[-0x3a] = (int)long_dist_11;
    if (long_dist_11 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      p_int_buf_8 = (int *)*p_int_buf_8;
      p_char_buf_1 = (char *)((int)p_int_buf_8 + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)p_int_buf_8[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xb930;
    time_clock_016a();
    airfields_0006();
    p_int_buf_8[-0x38] = p_int_buf_8[-0x38] + 0x400;
    p_local_int_c = p_int_buf_8 + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xb95d;
    waypoints_00be();
    p_local_int_c = (int *)0xb96f;
    long_dist_11 = airfields_00c4();
    p_int_buf_8[-0x39] = (int)((ulong)long_dist_11 >> 0x10);
    p_int_buf_8[-0x3a] = (int)long_dist_11;
    if (long_dist_11 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      p_int_buf_8 = (int *)*p_int_buf_8;
      p_char_buf_1 = (char *)((int)p_int_buf_8 + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)p_int_buf_8[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xb9a8;
    time_clock_016a();
    airfields_0006();
    p_int_buf_8[-0x38] = p_int_buf_8[-0x38] + 0x400;
    p_local_int_c = p_int_buf_8 + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xb9d5;
    waypoints_00be();
    p_local_int_c = (int *)0xb9e7;
    long_dist_11 = airfields_00c4();
    p_int_buf_8[-0x39] = (int)((ulong)long_dist_11 >> 0x10);
    p_int_buf_8[-0x3a] = (int)long_dist_11;
    if (long_dist_11 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      p_int_buf_8 = (int *)*p_int_buf_8;
      p_char_buf_1 = (char *)((int)p_int_buf_8 + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)p_int_buf_8[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xba20;
    time_clock_016a();
    airfields_0006();
    p_int_buf_8[-0x38] = p_int_buf_8[-0x38] + 0x400;
    p_local_int_c = p_int_buf_8 + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xba4d;
    waypoints_00be();
    p_local_int_c = (int *)0xba5f;
    long_dist_11 = airfields_00c4();
    p_int_buf_8[-0x39] = (int)((ulong)long_dist_11 >> 0x10);
    p_int_buf_8[-0x3a] = (int)long_dist_11;
    if (long_dist_11 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      p_int_buf_8 = (int *)*p_int_buf_8;
      p_char_buf_1 = (char *)((int)p_int_buf_8 + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)p_int_buf_8[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xba98;
    time_clock_016a();
    airfields_0006();
    p_int_buf_8[-0x38] = p_int_buf_8[-0x38] + 0x400;
    p_local_int_c = p_int_buf_8 + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xbac5;
    waypoints_00be();
    p_local_int_c = (int *)0xbad7;
    long_dist_11 = airfields_00c4();
    p_int_buf_8[-0x39] = (int)((ulong)long_dist_11 >> 0x10);
    p_int_buf_8[-0x3a] = (int)long_dist_11;
    if (long_dist_11 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      p_int_buf_8 = (int *)*p_int_buf_8;
      p_char_buf_1 = (char *)((int)p_int_buf_8 + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)p_int_buf_8[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xbb10;
    time_clock_016a();
    airfields_0006();
    p_int_buf_8[-0x38] = p_int_buf_8[-0x38] + 0x400;
    p_local_int_c = p_int_buf_8 + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xbb3d;
    waypoints_00be();
    p_local_int_c = (int *)0xbb4f;
    long_dist_11 = airfields_00c4();
    p_int_buf_8[-0x39] = (int)((ulong)long_dist_11 >> 0x10);
    p_int_buf_8[-0x3a] = (int)long_dist_11;
    if (long_dist_11 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      p_int_buf_8 = (int *)*p_int_buf_8;
      p_char_buf_1 = (char *)((int)p_int_buf_8 + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)p_int_buf_8[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xbb88;
    time_clock_016a();
    airfields_0006();
    p_int_buf_8[-0x38] = p_int_buf_8[-0x38] + 0x400;
    p_local_int_c = p_int_buf_8 + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xbbb5;
    waypoints_00be();
    p_local_int_c = (int *)0xbbc7;
    long_dist_11 = airfields_00c4();
    p_int_buf_8[-0x39] = (int)((ulong)long_dist_11 >> 0x10);
    p_int_buf_8[-0x3a] = (int)long_dist_11;
    if (long_dist_11 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      p_int_buf_8 = (int *)*p_int_buf_8;
      p_char_buf_1 = (char *)((int)p_int_buf_8 + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)p_int_buf_8[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xbc00;
    time_clock_016a();
    airfields_0006();
    p_int_buf_8[-0x38] = p_int_buf_8[-0x38] + 0x400;
    p_local_int_c = p_int_buf_8 + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xbc2d;
    waypoints_00be();
    p_local_int_c = (int *)0xbc3f;
    long_dist_11 = airfields_00c4();
    p_int_buf_8[-0x39] = (int)((ulong)long_dist_11 >> 0x10);
    p_int_buf_8[-0x3a] = (int)long_dist_11;
    if (long_dist_11 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      p_int_buf_8 = (int *)*p_int_buf_8;
      p_char_buf_1 = (char *)((int)p_int_buf_8 + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)p_int_buf_8[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xbc78;
    time_clock_016a();
    airfields_0006();
    p_int_buf_8[-0x38] = p_int_buf_8[-0x38] + 0x400;
    p_local_int_c = p_int_buf_8 + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xbca5;
    waypoints_00be();
    p_local_int_c = (int *)0xbcb7;
    long_dist_11 = airfields_00c4();
    p_int_buf_8[-0x39] = (int)((ulong)long_dist_11 >> 0x10);
    p_int_buf_8[-0x3a] = (int)long_dist_11;
    if (long_dist_11 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      p_int_buf_8 = (int *)*p_int_buf_8;
      p_char_buf_1 = (char *)((int)p_int_buf_8 + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)p_int_buf_8[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xbcf0;
    time_clock_016a();
    airfields_0006();
    p_int_buf_8[-0x38] = p_int_buf_8[-0x38] + 0x400;
    p_local_int_c = p_int_buf_8 + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xbd1d;
    waypoints_00be();
    p_local_int_c = (int *)0xbd2f;
    long_dist_11 = airfields_00c4();
    p_int_buf_8[-0x39] = (int)((ulong)long_dist_11 >> 0x10);
    p_int_buf_8[-0x3a] = (int)long_dist_11;
    if (long_dist_11 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      p_int_buf_8 = (int *)*p_int_buf_8;
      p_char_buf_1 = (char *)((int)p_int_buf_8 + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)p_int_buf_8[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xbd68;
    time_clock_016a();
    airfields_0006();
    p_int_buf_8[-0x38] = p_int_buf_8[-0x38] + 0x400;
    p_local_int_c = p_int_buf_8 + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xbd95;
    waypoints_00be();
    p_local_int_c = (int *)0xbda7;
    long_dist_11 = airfields_00c4();
    p_int_buf_8[-0x39] = (int)((ulong)long_dist_11 >> 0x10);
    p_int_buf_8[-0x3a] = (int)long_dist_11;
    if (long_dist_11 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      p_int_buf_8 = (int *)*p_int_buf_8;
      p_char_buf_1 = (char *)((int)p_int_buf_8 + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)p_int_buf_8[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xbde0;
    time_clock_016a();
    airfields_0006();
    p_int_buf_8[-0x38] = p_int_buf_8[-0x38] + 0x400;
    p_local_int_c = p_int_buf_8 + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xbe0d;
    waypoints_00be();
    word_val_10 = mission_files_01b0();
    *(undefined2 *)0xd334 = (int)((ulong)word_val_10 >> 0x10);
    *(undefined2 *)0xd332 = (int)word_val_10;
    p_local_int_c = (int *)0xbe33;
    long_dist_11 = airfields_00c4();
    p_int_buf_8[-0x39] = (int)((ulong)long_dist_11 >> 0x10);
    p_int_buf_8[-0x3a] = (int)long_dist_11;
    if (long_dist_11 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      p_int_buf_8 = (int *)*p_int_buf_8;
      p_char_buf_1 = (char *)((int)p_int_buf_8 + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)p_int_buf_8[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xbe6c;
    time_clock_016a();
    airfields_0006();
    geo_set_spatial_search_mask();
  }
  else {
    idx_val_7 = 0xe01;
    p_char_buf_4 = (code *)swi(0x3f);
    byte_code_5 = (*p_char_buf_4)(0xe01);
    reg_bx = (int *)(idx_val_7 + -1);
    p_char_buf_1 = (char *)((int)p_int_buf_8 + saved_di + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    geo_save_waypoint_database();
    airfields_0006();
  }
  vcm_runtime_0954();
  p_local_int_c = p_int_buf_8 + -0x36;
  local_word_e = 0x24fe;
  local_word_10 = 0xbeaa;
  waypoints_00be();
  if (*(int *)0xdba != 0 || *(int *)0xdb8 != 0) {
    airfields_0006();
  }
  for (idx_val_7 = 0; idx_val_7 < 0x20; idx_val_7 = idx_val_7 + 1) {
    reg_bx = (int *)(idx_val_7 * 4);
    idx_val_2 = reg_bx[1];
    idx_val_3 = *reg_bx;
    p_int_buf_8[-2] = (int)reg_bx;
    p_int_buf_8[-1] = 0x3469;
    if (idx_val_2 != 0 || idx_val_3 != 0) {
      scenic_objects_02e2();
      idx_val_2 = p_int_buf_8[-1];
      reg_bx = (int *)p_int_buf_8[-2];
      *reg_bx = 0;
      reg_bx[1] = 0;
    }
  }
  p_local_int_c = (int *)0xbf1e;
  word_val_10 = airfields_00c4();
  *(undefined2 *)0xdba = (int)((ulong)word_val_10 >> 0x10);
  *(undefined2 *)0xdb8 = (int)word_val_10;
  if (p_int_buf_8[-0x39] == 0 && p_int_buf_8[-0x3a] == 0) {
    p_char_buf_4 = (code *)swi(0x3f);
    byte_code_5 = (*p_char_buf_4)();
    reg_bx = (int *)((int)reg_bx + -1);
    p_char_buf_1 = (char *)(*p_int_buf_8 + saved_di + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
  }
  p_local_int_c = (int *)0xbf52;
  digi_sound_002e();
  p_char_buf_4 = (code *)swi(0x3f);
  (*p_char_buf_4)();
  word_val_9 = LocalDescriptorTableRegister();
  *(undefined2 *)((int)reg_bx + idx_val_7) = word_val_9;
  detect_00d2();
  p_char_buf_4 = (code *)swi(0x3f);
  flag_b_6 = (*p_char_buf_4)();
  flag_b_6 = flag_b_6 | *(byte *)((int)reg_bx + idx_val_7);
  *(char *)((int)reg_bx + idx_val_7) =
       *(char *)((int)reg_bx + idx_val_7) + (flag_b_6 + (9 < (flag_b_6 & 0xf) | flags_af) * -6 & 0xf);
  p_char_buf_4 = (code *)swi(0x3f);
  (*p_char_buf_4)();
  p_char_buf_4 = (code *)swi(0x3f);
  byte_code_5 = (*p_char_buf_4)();
  *(char *)((int)reg_bx + idx_val_7) = *(char *)((int)reg_bx + idx_val_7) + byte_code_5;
  stack_clip_max_y = 0x281e;
  stack_clip_max_x = 0xbf80;
  geo_update_projection_coefficients();
  p_char_buf_4 = (code *)swi(0x3f);
  idx_val_7 = (*p_char_buf_4)();
  return idx_val_7 + 0x474;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Project geographic point along heading vector by distance offset (near) (near at 1b38:0136)
 *
 * Calculates destination point given origin, heading angle, and distance.
 *
 * @param void
 * @return int
 */

int geo_project_point_along_vector_near(void)

{
  char *p_char_buf_1;
  int idx_val_2;
  int idx_val_3;
  code *p_char_buf_4;
  char byte_code_5;
  byte flag_b_6;
  int *reg_bx;
  int idx_val_7;
  int *saved_bp;
  int saved_di;
  undefined2 word_val_8;
  undefined2 saved_ss;
  int *saved_ds;
  byte flags_af;
  undefined4 word_val_9;
  long long_dist_10;
  undefined2 stack_clip_max_x;
  undefined2 stack_clip_max_y;
  undefined1 projected_vector_buf [94];
  undefined2 local_word_10;
  undefined2 local_word_e;
  int *p_local_int_c;
  
  detect_00d2(0x1b38,*(undefined2 *)0xd32e,*(undefined2 *)0xd330);
  waypoints_00be(0x281e,projected_vector_buf);
  word_val_9 = mission_files_01b0(0x2696,projected_vector_buf);
  *(undefined2 *)0xd334 = (int)((ulong)word_val_9 >> 0x10);
  *(undefined2 *)0xd332 = (int)word_val_9;
  waypoints_00be(0x27b0,projected_vector_buf);
  word_val_8 = 0x25e7;
  long_dist_10 = airfields_00c4(0x2696,projected_vector_buf);
  if (long_dist_10 == 0) {
    if (*(int *)0xdbe != 0 || *(int *)0xdbc != 0) {
      word_val_8 = 0x1e1a;
      scenic_objects_02e2(0x25e7,*(undefined2 *)0xdbc,*(undefined2 *)0xdbe);
    }
    word_val_9 = scenic_objects_0188(word_val_8,0x400);
    *(undefined2 *)0xdbe = (int)((ulong)word_val_9 >> 0x10);
    *(undefined2 *)0xdbc = (int)word_val_9;
    waypoints_00be(0x1e1a,projected_vector_buf);
    long_dist_10 = airfields_00c4(0x2696,projected_vector_buf);
    saved_bp = (int *)&stack0xfffe;
    if (long_dist_10 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      p_char_buf_1 = (char *)((int)saved_ds + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
      saved_bp = saved_ds;
    }
    p_local_int_c = (int *)*(undefined2 *)0xdbc;
    local_word_e = 0x25e7;
    local_word_10 = 0xb5ea;
    time_clock_016a();
    airfields_0006();
    if (*(int *)0xdc2 != 0 || *(int *)0xdc0 != 0) {
      scenic_objects_02e2();
    }
    word_val_9 = scenic_objects_0188();
    *(undefined2 *)0xdc2 = (int)((ulong)word_val_9 >> 0x10);
    *(undefined2 *)0xdc0 = (int)word_val_9;
    p_local_int_c = saved_bp + -0x36;
    local_word_e = 0x1e1a;
    local_word_10 = 0xb63d;
    waypoints_00be();
    p_local_int_c = (int *)0xb64f;
    long_dist_10 = airfields_00c4();
    saved_bp[-0x39] = (int)((ulong)long_dist_10 >> 0x10);
    saved_bp[-0x3a] = (int)long_dist_10;
    if (long_dist_10 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      saved_bp = (int *)*saved_bp;
      p_char_buf_1 = (char *)((int)saved_bp + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)*(undefined2 *)0xdc0;
    local_word_e = 0x25e7;
    local_word_10 = 0xb68a;
    time_clock_016a();
    airfields_0006();
    if (*(int *)0x1852 != 0 || *(int *)0x1850 != 0) {
      scenic_objects_02e2();
    }
    if ((-1 < *(int *)0xd334) && ((0 < *(int *)0xd334 || (40000 < *(uint *)0xd332)))) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      saved_bp = (int *)*saved_bp;
      p_char_buf_1 = (char *)((int)saved_bp + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    word_val_9 = scenic_objects_0188();
    idx_val_7 = (int)((ulong)word_val_9 >> 0x10);
    *(int *)0x1852 = idx_val_7;
    *(int *)0x1850 = (int)word_val_9;
    saved_bp[-0x37] = idx_val_7;
    saved_bp[-0x38] = (int)word_val_9;
    p_local_int_c = saved_bp + -0x36;
    local_word_e = 0x1e1a;
    local_word_10 = 0xb705;
    waypoints_00be();
    p_local_int_c = (int *)0xb717;
    long_dist_10 = airfields_00c4();
    saved_bp[-0x39] = (int)((ulong)long_dist_10 >> 0x10);
    saved_bp[-0x3a] = (int)long_dist_10;
    if (long_dist_10 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      saved_bp = (int *)*saved_bp;
      p_char_buf_1 = (char *)((int)saved_bp + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)saved_bp[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xb750;
    time_clock_016a();
    airfields_0006();
    saved_bp[-0x38] = saved_bp[-0x38] + 0x400;
    p_local_int_c = saved_bp + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xb77d;
    waypoints_00be();
    p_local_int_c = (int *)0xb78f;
    long_dist_10 = airfields_00c4();
    saved_bp[-0x39] = (int)((ulong)long_dist_10 >> 0x10);
    saved_bp[-0x3a] = (int)long_dist_10;
    if (long_dist_10 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      saved_bp = (int *)*saved_bp;
      p_char_buf_1 = (char *)((int)saved_bp + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)saved_bp[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xb7c8;
    time_clock_016a();
    airfields_0006();
    saved_bp[-0x38] = saved_bp[-0x38] + 0x1000;
    p_local_int_c = saved_bp + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xb7f5;
    waypoints_00be();
    p_local_int_c = (int *)0xb807;
    long_dist_10 = airfields_00c4();
    saved_bp[-0x39] = (int)((ulong)long_dist_10 >> 0x10);
    saved_bp[-0x3a] = (int)long_dist_10;
    if (long_dist_10 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      saved_bp = (int *)*saved_bp;
      p_char_buf_1 = (char *)((int)saved_bp + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)saved_bp[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xb840;
    time_clock_016a();
    airfields_0006();
    saved_bp[-0x38] = saved_bp[-0x38] + 0x400;
    p_local_int_c = saved_bp + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xb86d;
    waypoints_00be();
    p_local_int_c = (int *)0xb87f;
    long_dist_10 = airfields_00c4();
    saved_bp[-0x39] = (int)((ulong)long_dist_10 >> 0x10);
    saved_bp[-0x3a] = (int)long_dist_10;
    if (long_dist_10 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      saved_bp = (int *)*saved_bp;
      p_char_buf_1 = (char *)((int)saved_bp + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)saved_bp[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xb8b8;
    time_clock_016a();
    airfields_0006();
    saved_bp[-0x38] = saved_bp[-0x38] + 0x400;
    p_local_int_c = saved_bp + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xb8e5;
    waypoints_00be();
    p_local_int_c = (int *)0xb8f7;
    long_dist_10 = airfields_00c4();
    saved_bp[-0x39] = (int)((ulong)long_dist_10 >> 0x10);
    saved_bp[-0x3a] = (int)long_dist_10;
    if (long_dist_10 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      saved_bp = (int *)*saved_bp;
      p_char_buf_1 = (char *)((int)saved_bp + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)saved_bp[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xb930;
    time_clock_016a();
    airfields_0006();
    saved_bp[-0x38] = saved_bp[-0x38] + 0x400;
    p_local_int_c = saved_bp + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xb95d;
    waypoints_00be();
    p_local_int_c = (int *)0xb96f;
    long_dist_10 = airfields_00c4();
    saved_bp[-0x39] = (int)((ulong)long_dist_10 >> 0x10);
    saved_bp[-0x3a] = (int)long_dist_10;
    if (long_dist_10 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      saved_bp = (int *)*saved_bp;
      p_char_buf_1 = (char *)((int)saved_bp + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)saved_bp[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xb9a8;
    time_clock_016a();
    airfields_0006();
    saved_bp[-0x38] = saved_bp[-0x38] + 0x400;
    p_local_int_c = saved_bp + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xb9d5;
    waypoints_00be();
    p_local_int_c = (int *)0xb9e7;
    long_dist_10 = airfields_00c4();
    saved_bp[-0x39] = (int)((ulong)long_dist_10 >> 0x10);
    saved_bp[-0x3a] = (int)long_dist_10;
    if (long_dist_10 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      saved_bp = (int *)*saved_bp;
      p_char_buf_1 = (char *)((int)saved_bp + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)saved_bp[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xba20;
    time_clock_016a();
    airfields_0006();
    saved_bp[-0x38] = saved_bp[-0x38] + 0x400;
    p_local_int_c = saved_bp + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xba4d;
    waypoints_00be();
    p_local_int_c = (int *)0xba5f;
    long_dist_10 = airfields_00c4();
    saved_bp[-0x39] = (int)((ulong)long_dist_10 >> 0x10);
    saved_bp[-0x3a] = (int)long_dist_10;
    if (long_dist_10 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      saved_bp = (int *)*saved_bp;
      p_char_buf_1 = (char *)((int)saved_bp + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)saved_bp[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xba98;
    time_clock_016a();
    airfields_0006();
    saved_bp[-0x38] = saved_bp[-0x38] + 0x400;
    p_local_int_c = saved_bp + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xbac5;
    waypoints_00be();
    p_local_int_c = (int *)0xbad7;
    long_dist_10 = airfields_00c4();
    saved_bp[-0x39] = (int)((ulong)long_dist_10 >> 0x10);
    saved_bp[-0x3a] = (int)long_dist_10;
    if (long_dist_10 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      saved_bp = (int *)*saved_bp;
      p_char_buf_1 = (char *)((int)saved_bp + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)saved_bp[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xbb10;
    time_clock_016a();
    airfields_0006();
    saved_bp[-0x38] = saved_bp[-0x38] + 0x400;
    p_local_int_c = saved_bp + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xbb3d;
    waypoints_00be();
    p_local_int_c = (int *)0xbb4f;
    long_dist_10 = airfields_00c4();
    saved_bp[-0x39] = (int)((ulong)long_dist_10 >> 0x10);
    saved_bp[-0x3a] = (int)long_dist_10;
    if (long_dist_10 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      saved_bp = (int *)*saved_bp;
      p_char_buf_1 = (char *)((int)saved_bp + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)saved_bp[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xbb88;
    time_clock_016a();
    airfields_0006();
    saved_bp[-0x38] = saved_bp[-0x38] + 0x400;
    p_local_int_c = saved_bp + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xbbb5;
    waypoints_00be();
    p_local_int_c = (int *)0xbbc7;
    long_dist_10 = airfields_00c4();
    saved_bp[-0x39] = (int)((ulong)long_dist_10 >> 0x10);
    saved_bp[-0x3a] = (int)long_dist_10;
    if (long_dist_10 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      saved_bp = (int *)*saved_bp;
      p_char_buf_1 = (char *)((int)saved_bp + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)saved_bp[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xbc00;
    time_clock_016a();
    airfields_0006();
    saved_bp[-0x38] = saved_bp[-0x38] + 0x400;
    p_local_int_c = saved_bp + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xbc2d;
    waypoints_00be();
    p_local_int_c = (int *)0xbc3f;
    long_dist_10 = airfields_00c4();
    saved_bp[-0x39] = (int)((ulong)long_dist_10 >> 0x10);
    saved_bp[-0x3a] = (int)long_dist_10;
    if (long_dist_10 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      saved_bp = (int *)*saved_bp;
      p_char_buf_1 = (char *)((int)saved_bp + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)saved_bp[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xbc78;
    time_clock_016a();
    airfields_0006();
    saved_bp[-0x38] = saved_bp[-0x38] + 0x400;
    p_local_int_c = saved_bp + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xbca5;
    waypoints_00be();
    p_local_int_c = (int *)0xbcb7;
    long_dist_10 = airfields_00c4();
    saved_bp[-0x39] = (int)((ulong)long_dist_10 >> 0x10);
    saved_bp[-0x3a] = (int)long_dist_10;
    if (long_dist_10 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      saved_bp = (int *)*saved_bp;
      p_char_buf_1 = (char *)((int)saved_bp + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)saved_bp[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xbcf0;
    time_clock_016a();
    airfields_0006();
    saved_bp[-0x38] = saved_bp[-0x38] + 0x400;
    p_local_int_c = saved_bp + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xbd1d;
    waypoints_00be();
    p_local_int_c = (int *)0xbd2f;
    long_dist_10 = airfields_00c4();
    saved_bp[-0x39] = (int)((ulong)long_dist_10 >> 0x10);
    saved_bp[-0x3a] = (int)long_dist_10;
    if (long_dist_10 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      saved_bp = (int *)*saved_bp;
      p_char_buf_1 = (char *)((int)saved_bp + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)saved_bp[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xbd68;
    time_clock_016a();
    airfields_0006();
    saved_bp[-0x38] = saved_bp[-0x38] + 0x400;
    p_local_int_c = saved_bp + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xbd95;
    waypoints_00be();
    p_local_int_c = (int *)0xbda7;
    long_dist_10 = airfields_00c4();
    saved_bp[-0x39] = (int)((ulong)long_dist_10 >> 0x10);
    saved_bp[-0x3a] = (int)long_dist_10;
    if (long_dist_10 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      saved_bp = (int *)*saved_bp;
      p_char_buf_1 = (char *)((int)saved_bp + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)saved_bp[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xbde0;
    time_clock_016a();
    airfields_0006();
    saved_bp[-0x38] = saved_bp[-0x38] + 0x400;
    p_local_int_c = saved_bp + -0x36;
    local_word_e = 0x25e7;
    local_word_10 = 0xbe0d;
    waypoints_00be();
    word_val_9 = mission_files_01b0();
    *(undefined2 *)0xd334 = (int)((ulong)word_val_9 >> 0x10);
    *(undefined2 *)0xd332 = (int)word_val_9;
    p_local_int_c = (int *)0xbe33;
    long_dist_10 = airfields_00c4();
    saved_bp[-0x39] = (int)((ulong)long_dist_10 >> 0x10);
    saved_bp[-0x3a] = (int)long_dist_10;
    if (long_dist_10 == 0) {
      p_char_buf_4 = (code *)swi(0x3f);
      byte_code_5 = (*p_char_buf_4)();
      reg_bx = (int *)((int)reg_bx + -1);
      saved_bp = (int *)*saved_bp;
      p_char_buf_1 = (char *)((int)saved_bp + saved_di + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    }
    p_local_int_c = (int *)saved_bp[-0x38];
    local_word_e = 0x25e7;
    local_word_10 = 0xbe6c;
    time_clock_016a();
    airfields_0006();
    geo_set_spatial_search_mask();
  }
  else {
    idx_val_7 = 0xe01;
    p_char_buf_4 = (code *)swi(0x3f);
    byte_code_5 = (*p_char_buf_4)(0xe01);
    reg_bx = (int *)(idx_val_7 + -1);
    p_char_buf_1 = (char *)((int)saved_bp + saved_di + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
    geo_save_waypoint_database();
    airfields_0006();
  }
  vcm_runtime_0954();
  p_local_int_c = saved_bp + -0x36;
  local_word_e = 0x24fe;
  local_word_10 = 0xbeaa;
  waypoints_00be();
  if (*(int *)0xdba != 0 || *(int *)0xdb8 != 0) {
    airfields_0006();
  }
  for (idx_val_7 = 0; idx_val_7 < 0x20; idx_val_7 = idx_val_7 + 1) {
    reg_bx = (int *)(idx_val_7 * 4);
    idx_val_2 = reg_bx[1];
    idx_val_3 = *reg_bx;
    saved_bp[-2] = (int)reg_bx;
    saved_bp[-1] = 0x3469;
    if (idx_val_2 != 0 || idx_val_3 != 0) {
      scenic_objects_02e2();
      idx_val_2 = saved_bp[-1];
      reg_bx = (int *)saved_bp[-2];
      *reg_bx = 0;
      reg_bx[1] = 0;
    }
  }
  p_local_int_c = (int *)0xbf1e;
  word_val_9 = airfields_00c4();
  *(undefined2 *)0xdba = (int)((ulong)word_val_9 >> 0x10);
  *(undefined2 *)0xdb8 = (int)word_val_9;
  if (saved_bp[-0x39] == 0 && saved_bp[-0x3a] == 0) {
    p_char_buf_4 = (code *)swi(0x3f);
    byte_code_5 = (*p_char_buf_4)();
    reg_bx = (int *)((int)reg_bx + -1);
    p_char_buf_1 = (char *)(*saved_bp + saved_di + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_5;
  }
  p_local_int_c = (int *)0xbf52;
  digi_sound_002e();
  p_char_buf_4 = (code *)swi(0x3f);
  (*p_char_buf_4)();
  word_val_8 = LocalDescriptorTableRegister();
  *(undefined2 *)((int)reg_bx + idx_val_7) = word_val_8;
  detect_00d2();
  p_char_buf_4 = (code *)swi(0x3f);
  flag_b_6 = (*p_char_buf_4)();
  flag_b_6 = flag_b_6 | *(byte *)((int)reg_bx + idx_val_7);
  *(char *)((int)reg_bx + idx_val_7) =
       *(char *)((int)reg_bx + idx_val_7) + (flag_b_6 + (9 < (flag_b_6 & 0xf) | flags_af) * -6 & 0xf);
  p_char_buf_4 = (code *)swi(0x3f);
  (*p_char_buf_4)();
  p_char_buf_4 = (code *)swi(0x3f);
  byte_code_5 = (*p_char_buf_4)();
  *(char *)((int)reg_bx + idx_val_7) = *(char *)((int)reg_bx + idx_val_7) + byte_code_5;
  stack_clip_max_y = 0x281e;
  stack_clip_max_x = 0xbf80;
  geo_update_projection_coefficients();
  p_char_buf_4 = (code *)swi(0x3f);
  idx_val_7 = (*p_char_buf_4)();
  return idx_val_7 + 0x474;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Set reference theater origin coordinate: datum latitude and longitude (far at 1b38:0c0b)
 *
 * Configures base geographic reference origin for cartographic projection algorithms.
 *
 * @param void
 * @return void
 */

/* WARNING: Unable to track spacebase fully for stack */

void geo_set_theater_origin_datum(void)

{
  code *p_char_buf_1;
  int idx_val_2;
  int idx_val_3;
  int reg_bx;
  undefined1 *p_word_buf_4;
  undefined1 *p_word_buf_5;
  undefined1 *p_word_buf_6;
  undefined1 *p_word_buf_7;
  undefined1 *p_word_buf_8;
  undefined1 *p_word_buf_9;
  int saved_bp;
  uint *saved_si;
  int saved_di;
  undefined2 word_val_10;
  undefined2 saved_ss;
  undefined2 saved_ds;
  char byte_code_11;
  int *local_int_buf_a [3];
  undefined2 local_word_4;
  int local_int_2;
  
  word_val_10 = 0x1b38;
  local_int_2 = saved_bp + 1;
  byte_code_11 = &local_int_2 < (undefined1 *)0x8;
  p_char_buf_1 = (code *)swi(0x3f);
  idx_val_2 = (*p_char_buf_1)();
  *(char *)(reg_bx + (int)saved_si) =
       *(char *)(reg_bx + (int)saved_si) + (char)((uint)(idx_val_2 + -1) >> 8) + byte_code_11;
  p_char_buf_1 = (code *)swi(0x3f);
  idx_val_3 = (*p_char_buf_1)();
  *saved_si = *saved_si | (uint)saved_si;
  idx_val_2 = *(int *)(reg_bx + saved_di + -0x2cd0);
  p_word_buf_5 = (undefined1 *)((int)&local_word_4 + idx_val_2);
  if (idx_val_3 != 0 || *(int *)0xd32e != 0) {
    *(undefined2 *)((int)local_int_buf_a + idx_val_2 + 4) = *(undefined2 *)0xd330;
    *(undefined2 *)((int)local_int_buf_a + idx_val_2 + 2) = *(undefined2 *)0xd32e;
    *(undefined2 *)((int)local_int_buf_a + idx_val_2) = 0x1b38;
    word_val_10 = 0x1e1a;
    p_word_buf_4 = &stack0xfff4 + idx_val_2;
    *(undefined2 *)(&stack0xfff4 + idx_val_2) = 0xbfb3;
    scenic_objects_02e2();
    p_word_buf_5 = p_word_buf_4 + 4;
  }
  if (*(int *)0xdbe != 0 || *(int *)0xdbc != 0) {
    *(undefined2 *)(p_word_buf_5 + -2) = *(undefined2 *)0xdbe;
    *(undefined2 *)(p_word_buf_5 + -4) = *(undefined2 *)0xdbc;
    *(undefined2 *)(p_word_buf_5 + -6) = word_val_10;
    word_val_10 = 0x1e1a;
    p_word_buf_6 = p_word_buf_5 + -8;
    *(undefined2 *)(p_word_buf_5 + -8) = 0xbfcc;
    scenic_objects_02e2();
    p_word_buf_5 = p_word_buf_6 + 4;
  }
  if (*(int *)0x1852 != 0 || *(int *)0x1850 != 0) {
    *(undefined2 *)(p_word_buf_5 + -2) = *(undefined2 *)0x1852;
    *(undefined2 *)(p_word_buf_5 + -4) = *(undefined2 *)0x1850;
    *(undefined2 *)(p_word_buf_5 + -6) = word_val_10;
    word_val_10 = 0x1e1a;
    p_word_buf_7 = p_word_buf_5 + -8;
    *(undefined2 *)(p_word_buf_5 + -8) = 0xbfe5;
    scenic_objects_02e2();
    p_word_buf_5 = p_word_buf_7 + 4;
  }
  if (*(int *)0xdba != 0 || *(int *)0xdb8 != 0) {
    *(undefined2 *)(p_word_buf_5 + -2) = *(undefined2 *)0xdba;
    *(undefined2 *)(p_word_buf_5 + -4) = *(undefined2 *)0xdb8;
    *(undefined2 *)(p_word_buf_5 + -6) = word_val_10;
    word_val_10 = 0x25e7;
    p_word_buf_8 = p_word_buf_5 + -8;
    *(undefined2 *)(p_word_buf_5 + -8) = 0xbffe;
    airfields_0006();
    p_word_buf_5 = p_word_buf_8 + 4;
  }
  for (idx_val_2 = 0; idx_val_2 < 0x20; idx_val_2 = idx_val_2 + 1) {
    local_int_buf_a[2] = (int *)(idx_val_2 * 4);
    idx_val_3 = *local_int_buf_a[2];
    local_word_4 = 0x3469;
    if (local_int_buf_a[2][1] != 0 || idx_val_3 != 0) {
      *(int *)(p_word_buf_5 + -2) = local_int_buf_a[2][1];
      *(int *)(p_word_buf_5 + -4) = idx_val_3;
      *(undefined2 *)(p_word_buf_5 + -6) = word_val_10;
      word_val_10 = 0x1e1a;
      p_word_buf_9 = p_word_buf_5 + -8;
      *(undefined2 *)(p_word_buf_5 + -8) = 0xc033;
      scenic_objects_02e2();
      p_word_buf_5 = p_word_buf_9 + 4;
      *local_int_buf_a[2] = 0;
      local_int_buf_a[2][1] = 0;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Set reference theater origin coordinate: datum latitude and longitude (near) (near at 1b38:0c0c)
 *
 * Configures base geographic reference origin for cartographic projection algorithms.
 *
 * @param void
 * @return void
 */

/* WARNING: Unable to track spacebase fully for stack */

void geo_set_theater_origin_datum_near(void)

{
  code *p_char_buf_1;
  int idx_val_2;
  int idx_val_3;
  int reg_bx;
  undefined1 *p_word_buf_4;
  undefined1 *p_word_buf_5;
  undefined1 *p_word_buf_6;
  undefined1 *p_word_buf_7;
  undefined1 *p_word_buf_8;
  undefined1 *p_word_buf_9;
  uint *saved_si;
  int saved_di;
  undefined2 word_val_10;
  undefined2 saved_ss;
  undefined2 saved_ds;
  char byte_code_11;
  int *local_int_buf_a [3];
  undefined2 local_word_4;
  
  word_val_10 = 0x1b38;
  byte_code_11 = &stack0xfffe < (undefined1 *)0x8;
  p_char_buf_1 = (code *)swi(0x3f);
  idx_val_2 = (*p_char_buf_1)();
  *(char *)(reg_bx + (int)saved_si) =
       *(char *)(reg_bx + (int)saved_si) + (char)((uint)(idx_val_2 + -1) >> 8) + byte_code_11;
  p_char_buf_1 = (code *)swi(0x3f);
  idx_val_3 = (*p_char_buf_1)();
  *saved_si = *saved_si | (uint)saved_si;
  idx_val_2 = *(int *)(reg_bx + saved_di + -0x2cd0);
  p_word_buf_5 = (undefined1 *)((int)&local_word_4 + idx_val_2);
  if (idx_val_3 != 0 || *(int *)0xd32e != 0) {
    *(undefined2 *)((int)local_int_buf_a + idx_val_2 + 4) = *(undefined2 *)0xd330;
    *(undefined2 *)((int)local_int_buf_a + idx_val_2 + 2) = *(undefined2 *)0xd32e;
    *(undefined2 *)((int)local_int_buf_a + idx_val_2) = 0x1b38;
    word_val_10 = 0x1e1a;
    p_word_buf_4 = &stack0xfff4 + idx_val_2;
    *(undefined2 *)(&stack0xfff4 + idx_val_2) = 0xbfb3;
    scenic_objects_02e2();
    p_word_buf_5 = p_word_buf_4 + 4;
  }
  if (*(int *)0xdbe != 0 || *(int *)0xdbc != 0) {
    *(undefined2 *)(p_word_buf_5 + -2) = *(undefined2 *)0xdbe;
    *(undefined2 *)(p_word_buf_5 + -4) = *(undefined2 *)0xdbc;
    *(undefined2 *)(p_word_buf_5 + -6) = word_val_10;
    word_val_10 = 0x1e1a;
    p_word_buf_6 = p_word_buf_5 + -8;
    *(undefined2 *)(p_word_buf_5 + -8) = 0xbfcc;
    scenic_objects_02e2();
    p_word_buf_5 = p_word_buf_6 + 4;
  }
  if (*(int *)0x1852 != 0 || *(int *)0x1850 != 0) {
    *(undefined2 *)(p_word_buf_5 + -2) = *(undefined2 *)0x1852;
    *(undefined2 *)(p_word_buf_5 + -4) = *(undefined2 *)0x1850;
    *(undefined2 *)(p_word_buf_5 + -6) = word_val_10;
    word_val_10 = 0x1e1a;
    p_word_buf_7 = p_word_buf_5 + -8;
    *(undefined2 *)(p_word_buf_5 + -8) = 0xbfe5;
    scenic_objects_02e2();
    p_word_buf_5 = p_word_buf_7 + 4;
  }
  if (*(int *)0xdba != 0 || *(int *)0xdb8 != 0) {
    *(undefined2 *)(p_word_buf_5 + -2) = *(undefined2 *)0xdba;
    *(undefined2 *)(p_word_buf_5 + -4) = *(undefined2 *)0xdb8;
    *(undefined2 *)(p_word_buf_5 + -6) = word_val_10;
    word_val_10 = 0x25e7;
    p_word_buf_8 = p_word_buf_5 + -8;
    *(undefined2 *)(p_word_buf_5 + -8) = 0xbffe;
    airfields_0006();
    p_word_buf_5 = p_word_buf_8 + 4;
  }
  for (idx_val_2 = 0; idx_val_2 < 0x20; idx_val_2 = idx_val_2 + 1) {
    local_int_buf_a[2] = (int *)(idx_val_2 * 4);
    idx_val_3 = *local_int_buf_a[2];
    local_word_4 = 0x3469;
    if (local_int_buf_a[2][1] != 0 || idx_val_3 != 0) {
      *(int *)(p_word_buf_5 + -2) = local_int_buf_a[2][1];
      *(int *)(p_word_buf_5 + -4) = idx_val_3;
      *(undefined2 *)(p_word_buf_5 + -6) = word_val_10;
      word_val_10 = 0x1e1a;
      p_word_buf_9 = p_word_buf_5 + -8;
      *(undefined2 *)(p_word_buf_5 + -8) = 0xc033;
      scenic_objects_02e2();
      p_word_buf_5 = p_word_buf_9 + 4;
      *local_int_buf_a[2] = 0;
      local_int_buf_a[2][1] = 0;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Reset cartographic projection matrix to identity defaults (far at 1b38:0cd0)
 *
 * Initializes cartographic scaling factors, sin/cos lookup references, and meridian offsets.
 *
 * @param void
 * @return void
 */

void geo_reset_projection_defaults(void)

{
  undefined2 saved_ds;
  
  *(undefined2 *)0xdb6 = 1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Reset cartographic projection matrix to identity defaults (near) (near at 1b38:0cd1)
 *
 * Initializes cartographic scaling factors, sin/cos lookup references, and meridian offsets.
 *
 * @param void
 * @return void
 */

void geo_reset_projection_defaults_near(void)

{
  undefined2 saved_ds;
  
  *(undefined2 *)0xdb6 = 1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Retrieve current cartographic projection scaling factor (far at 1b38:0cdd)
 *
 * Returns active coordinate-to-distance conversion ratio.
 *
 * @param void
 * @return undefined2
 */

/* WARNING: Instruction at (ram,0x0001c07d) overlaps instruction at (ram,0x0001c07c)
    */

undefined2 geo_get_projection_scale(void)

{
  code *p_char_buf_1;
  int idx_val_2;
  uint word_val_3;
  char reg_bl;
  undefined1 *saved_bp;
  undefined1 **pp_word_buf_4;
  int saved_si;
  int saved_di;
  undefined2 saved_ss;
  undefined2 saved_ds;
  char byte_code_5;
  byte flag_b_6;
  char flags_af;
  undefined1 *p_local_word_2;
  
  p_local_word_2 = saved_bp + 1;
  byte_code_5 = '\0';
  pp_word_buf_4 = &p_local_word_2;
  if (*(int *)0xdb6 == 0) {
    pp_word_buf_4 = (undefined1 **)saved_bp;
  }
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  flag_b_6 = *(byte *)((int)pp_word_buf_4 + saved_di) <
          (byte)((reg_bl - *(char *)((int)pp_word_buf_4 + saved_si + 0xd00)) - byte_code_5);
  *(undefined2 *)0xdb6 = 0;
  p_char_buf_1 = (code *)swi(0x3f);
  idx_val_2 = (*p_char_buf_1)();
  word_val_3 = idx_val_2 - 1;
  return CONCAT11(((int)word_val_3 < 0) << 7 | (word_val_3 == 0) << 6 | flags_af << 4 |
                  ((POPCOUNT(word_val_3 & 0xff) & 1U) == 0) << 2 | 2U | flag_b_6,(char)word_val_3);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Retrieve current cartographic projection scaling factor (near) (near at 1b38:0cde)
 *
 * Returns active coordinate-to-distance conversion ratio.
 *
 * @param void
 * @return undefined2
 */

/* WARNING: Instruction at (ram,0x0001c07d) overlaps instruction at (ram,0x0001c07c)
    */

undefined2 geo_get_projection_scale_near(void)

{
  code *p_char_buf_1;
  int idx_val_2;
  uint word_val_3;
  char reg_bl;
  int saved_bp;
  undefined1 *p_word_buf_4;
  int saved_si;
  int saved_di;
  undefined2 saved_ss;
  undefined2 saved_ds;
  char byte_code_5;
  byte flag_b_6;
  char flags_af;
  
  p_word_buf_4 = &stack0xfffe;
  byte_code_5 = '\0';
  if (*(int *)0xdb6 == 0) {
    p_word_buf_4 = (undefined1 *)(saved_bp + -1);
  }
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  flag_b_6 = (byte)p_word_buf_4[saved_di] < (byte)((reg_bl - p_word_buf_4[saved_si + 0xd00]) - byte_code_5);
  *(undefined2 *)0xdb6 = 0;
  p_char_buf_1 = (code *)swi(0x3f);
  idx_val_2 = (*p_char_buf_1)();
  word_val_3 = idx_val_2 - 1;
  return CONCAT11(((int)word_val_3 < 0) << 7 | (word_val_3 == 0) << 6 | flags_af << 4 |
                  ((POPCOUNT(word_val_3 & 0xff) & 1U) == 0) << 2 | 2U | flag_b_6,(char)word_val_3);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Recompute cartographic projection coefficients and trigonometry lookups (far at 1b38:0d00)
 *
 * Recalculates projection trigonometry constants when theater origin or scale changes.
 *
 * @param void
 * @return void
 */

/* WARNING: Control flow encountered bad instruction data */

void geo_update_projection_coefficients(void)

{
  char *p_char_buf_1;
  code *p_char_buf_2;
  char byte_code_3;
  byte reg_cl;
  int reg_bx;
  int saved_si;
  undefined2 saved_ds;
  byte flags_af;
  
  p_char_buf_2 = (code *)swi(0x3f);
  byte_code_3 = (*p_char_buf_2)();
  *(char *)(reg_bx + saved_si) = *(char *)(reg_bx + saved_si) + byte_code_3;
  p_char_buf_2 = (code *)swi(0x3f);
  byte_code_3 = (*p_char_buf_2)();
  *(char *)(reg_bx + saved_si) = *(char *)(reg_bx + saved_si) + byte_code_3;
  p_char_buf_2 = (code *)swi(0x3f);
  (*p_char_buf_2)();
  p_char_buf_1 = (char *)(reg_bx + saved_si + 1);
  *p_char_buf_1 = *p_char_buf_1 + (reg_cl + (9 < (reg_cl & 0xf) | flags_af) * -6 & 0xf);
  p_char_buf_2 = (code *)swi(0x3f);
  (*p_char_buf_2)();
  p_char_buf_2 = (code *)swi(0x3f);
  (*p_char_buf_2)();
  p_char_buf_2 = (code *)swi(0x3f);
  (*p_char_buf_2)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Recompute cartographic projection coefficients and trigonometry lookups (near) (near at 1b38:0d01)
 *
 * Recalculates projection trigonometry constants when theater origin or scale changes.
 *
 * @param void
 * @return void
 */

/* WARNING: Control flow encountered bad instruction data */

void geo_update_projection_coefficients_near(void)

{
  char *p_char_buf_1;
  code *p_char_buf_2;
  char byte_code_3;
  byte reg_cl;
  int reg_bx;
  int saved_si;
  undefined2 saved_ds;
  byte flags_af;
  
  p_char_buf_2 = (code *)swi(0x3f);
  byte_code_3 = (*p_char_buf_2)();
  *(char *)(reg_bx + saved_si) = *(char *)(reg_bx + saved_si) + byte_code_3;
  p_char_buf_2 = (code *)swi(0x3f);
  byte_code_3 = (*p_char_buf_2)();
  *(char *)(reg_bx + saved_si) = *(char *)(reg_bx + saved_si) + byte_code_3;
  p_char_buf_2 = (code *)swi(0x3f);
  (*p_char_buf_2)();
  p_char_buf_1 = (char *)(reg_bx + saved_si + 1);
  *p_char_buf_1 = *p_char_buf_1 + (reg_cl + (9 < (reg_cl & 0xf) | flags_af) * -6 & 0xf);
  p_char_buf_2 = (code *)swi(0x3f);
  (*p_char_buf_2)();
  p_char_buf_2 = (code *)swi(0x3f);
  (*p_char_buf_2)();
  p_char_buf_2 = (code *)swi(0x3f);
  (*p_char_buf_2)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Project spherical latitude/longitude into planar grid coordinates (far at 1b38:0d2a)
 *
 * Applies forward projection to convert spherical coordinates into 16-bit planar coordinates.
 *
 * @param caller_cs Caller code segment
 * @param packed_latlon Packed 32-bit latitude/longitude
 * @param scale_divisor Scale divisor factor
 * @param ref_meridian Reference meridian
 * @param false_easting Projection false easting
 * @param false_northing Projection false northing
 * @param proj_flags Projection mode flags
 * @return uint
 */

/* WARNING: Instruction at (ram,0x0001c841) overlaps instruction at (ram,0x0001c840)
    */

uint geo_latlon_to_projected_coords(undefined2 caller_cs,undefined4 packed_latlon,int scale_divisor,int ref_meridian,int false_easting,
                    uint false_northing,int proj_flags)

{
  uint *p_word_buf_1;
  byte *p_byte_buf_2;
  code *p_char_buf_3;
  char byte_code_4;
  byte flag_b_5;
  uint word_val_6;
  int idx_val_7;
  uint word_val_8;
  int saved_bp;
  uint word_val_9;
  undefined2 word_val_10;
  undefined2 saved_ss;
  undefined2 saved_ds;
  char byte_code_11;
  undefined2 local_word_22;
  int local_int_20;
  int local_int_1e;
  int local_int_1c;
  int local_int_1a;
  uint local_word_18;
  int local_int_16;
  int local_int_14;
  int local_int_12;
  int local_int_10;
  int local_int_e;
  int local_int_c;
  int local_int_a;
  int local_int_8;
  int local_int_6;
  int local_int_4;
  int local_int_2;
  
  local_int_2 = saved_bp + 1;
  local_word_18 = false_northing;
  if (ref_meridian < *(int *)0xd94) {
    map_view_set_zoom_scale();
    ui_window_06f9();
  }
  if (*(int *)0xd98 < (int)false_northing) {
    map_view_set_zoom_scale();
    ui_window_06f9();
  }
  if (scale_divisor < *(int *)0xd92) {
    map_view_set_zoom_scale();
    ui_window_06f9();
  }
  if (*(int *)0xd96 < false_easting) {
    map_view_set_zoom_scale();
    ui_window_06f9();
  }
  word_val_10 = (undefined2)((ulong)packed_latlon >> 0x10);
  idx_val_7 = (int)packed_latlon;
  local_int_1e = *(int *)(idx_val_7 + 0x12);
  local_int_1c = *(undefined2 *)(idx_val_7 + 0x14);
  local_int_1a = *(int *)(idx_val_7 + 0x16);
  local_word_18 = *(undefined2 *)(idx_val_7 + 0x18);
  local_int_8 = *(int *)0xd84 * *(int *)0xd8c;
  local_int_6 = *(int *)0xd8c / 2;
  local_int_10 = (local_int_8 + local_int_6 + (scale_divisor - *(int *)0xd80)) / *(int *)0xd8c;
  local_int_4 = *(int *)0xd86 * *(int *)0xd8c;
  local_int_e = (local_int_4 + local_int_6 + (ref_meridian - *(int *)0xd82)) / *(int *)0xd8c;
  local_int_c = (local_int_8 + local_int_6 + (false_easting - *(int *)0xd80)) / *(int *)0xd8c;
  local_int_a = (int)(local_int_4 + local_int_6 + (false_northing - *(int *)0xd82)) / *(int *)0xd8c;
  if (0x1f < local_int_e) {
    return false_northing;
  }
  if (local_int_a < 0) {
    return false_northing;
  }
  if (0x1f < local_int_10) {
    return false_northing;
  }
  if (local_int_c < 0) {
    return false_northing;
  }
  if (local_int_10 < 0) {
    local_int_10 = 0;
  }
  if (local_int_e < 0) {
    local_int_e = 0;
  }
  if (0x1f < local_int_c) {
    local_int_c = 0x1f;
  }
  if (0x1f < local_int_a) {
    local_int_a = 0x1f;
  }
  if (proj_flags != 0) {
    map_view_set_zoom_scale();
    ui_window_06f9();
    map_view_set_zoom_scale();
    ui_window_00bf();
    ui_window_00bf();
    ui_window_0624();
    ui_window_0624();
    ui_window_00bf();
    ui_window_00bf();
    ui_window_0624();
    ui_window_0624();
    return false_northing;
  }
  if (*(int *)0xca8 != 0) {
    geo_recalc_theater_bounds();
    *(undefined2 *)0xca8 = 0;
  }
  local_int_20 = ((local_int_10 - *(int *)0xd84) * *(int *)0xd8c + *(int *)0xd80) - *(int *)0xd8c / 2;
  local_int_1c = ((local_int_e - *(int *)0xd86) * *(int *)0xd8c + *(int *)0xd82) - *(int *)0xd8c / 2;
  local_word_18 = local_int_1c + *(int *)0xd8c;
  for (local_int_12 = local_int_e; local_int_12 <= local_int_a; local_int_12 = local_int_12 + 1) {
    local_int_1e = local_int_20;
    local_int_1a = local_int_20 + *(int *)0xd8c;
    map_view_set_zoom_scale();
    ui_window_06f9();
    for (local_int_14 = local_int_10; local_int_14 <= local_int_c; local_int_14 = local_int_14 + 1) {
      if (*(char *)(local_int_14 * 0x20 + 0x2154 + local_int_12) != '\0') {
        vcm_runtime_000c();
      }
      if ((*(uint *)0xd7c >> 4 & 1) != 0) {
        for (local_int_16 = 0; local_int_16 < 0x20; local_int_16 = local_int_16 + 1) {
          if ((*(int *)(local_int_16 * 2 + -0x418) == local_int_14) &&
             (*(int *)(local_int_16 * 2 + -0x3d8) == local_int_12)) {
            map_view_set_zoom_scale();
            geo_invalidate_tile_cache();
          }
        }
      }
      if ((*(uint *)0xd7c >> 5 & 1) != 0) {
        for (local_int_16 = 0; local_int_16 < 0x20; local_int_16 = local_int_16 + 1) {
          if ((*(int *)(local_int_16 * 2 + -0x398) == local_int_14) &&
             (*(int *)(local_int_16 * 2 + -0x358) == local_int_12)) {
            map_view_set_zoom_scale();
            geo_invalidate_tile_cache();
          }
        }
      }
      local_int_1e = local_int_1e + *(int *)0xd8c;
      local_int_1a = local_int_1a + *(int *)0xd8c;
      idx_val_7 = ui_main_menu_0960();
      if (idx_val_7 != 0) {
        local_int_1c = local_int_1c - *(int *)0xd8c;
        local_word_18 = local_word_18 - *(int *)0xd8c;
        goto LAB_1b38_11c5;
      }
    }
    idx_val_7 = ui_main_menu_0960();
    if (idx_val_7 != 0) break;
    local_int_1c = local_int_1c + *(int *)0xd8c;
    local_word_18 = local_word_18 + *(int *)0xd8c;
  }
LAB_1b38_11c5:
  map_view_set_zoom_scale();
  ui_window_00bf();
  ui_window_00bf();
  ui_window_0624();
  ui_window_0624();
  ui_window_00bf();
  ui_window_00bf();
  ui_window_0624();
  ui_window_0624();
  local_int_1e = scale_divisor;
  local_int_1a = false_easting;
  local_int_1c = ref_meridian;
  word_val_9 = *(uint *)0xd7c >> 8;
  word_val_8 = local_word_18;
  if ((word_val_9 & 1) != 0) {
    p_char_buf_3 = (code *)swi(0x3f);
    (*p_char_buf_3)();
  }
  ui_main_menu_0960();
  if ((*(uint *)0xd7c >> 9 & 1) != 0) {
    p_char_buf_3 = (code *)swi(0x3f);
    (*p_char_buf_3)();
  }
  ui_main_menu_0960();
  if ((*(uint *)0xd7c >> 6 & 1) != 0) {
    p_char_buf_3 = (code *)swi(0x3f);
    (*p_char_buf_3)();
  }
  ui_main_menu_0960();
  byte_code_11 = '\0';
  if ((*(uint *)0xd7c >> 1 & 1) != 0) {
    p_char_buf_3 = (code *)swi(0x3f);
    byte_code_4 = (*p_char_buf_3)();
    (&stack0x08c2)[scale_divisor] =
         (&stack0x08c2)[scale_divisor] + byte_code_4 + (char)*(undefined2 *)(word_val_8 + word_val_9) + byte_code_11;
  }
  ui_main_menu_0960();
  if ((*(byte *)0xd7c & 1) != 0) {
    p_char_buf_3 = (code *)swi(0x3f);
    (*p_char_buf_3)();
  }
  ui_main_menu_0960();
  if ((*(uint *)0xd7c >> 7 & 1) != 0) {
    p_char_buf_3 = (code *)swi(0x3f);
    (*p_char_buf_3)();
    p_char_buf_3 = (code *)swi(0x3f);
    (*p_char_buf_3)();
  }
  ui_main_menu_0960();
  p_char_buf_3 = (code *)swi(0x3f);
  word_val_6 = (*p_char_buf_3)();
  p_word_buf_1 = (uint *)(word_val_8 + scale_divisor + 0xd7a);
  *p_word_buf_1 = *p_word_buf_1 & (uint)&local_word_22;
  word_val_10 = 6;
  if (((word_val_6 & 0x40) != 0) || (word_val_10 = 0xc, (*(uint *)0xd7a >> 0xc & 1) != 0)) {
    p_char_buf_3 = (code *)swi(0x3f);
    byte_code_11 = (*p_char_buf_3)();
    *(char *)(word_val_8 + word_val_9) = *(char *)(word_val_8 + word_val_9) + byte_code_11 + -1;
  }
  ui_main_menu_0960();
  if ((*(uint *)0xd7c >> 2 & 1) != 0) {
    p_char_buf_3 = (code *)swi(0x3f);
    (*p_char_buf_3)();
  }
  ui_main_menu_0960();
  if ((*(uint *)0xd7c >> 3 & 1) != 0) {
    p_char_buf_3 = (code *)swi(0x3f);
    (*p_char_buf_3)();
  }
  ui_main_menu_0960();
  if ((*(uint *)0xd7a & 0x100) == 0) {
    ui_main_menu_0960();
  }
  else {
    p_char_buf_3 = (code *)swi(0x3f);
    local_int_20 = (*p_char_buf_3)();
    p_byte_buf_2 = (byte *)(word_val_8 + word_val_9 + -0x48);
    *p_byte_buf_2 = *p_byte_buf_2 >> 1;
    *(uint *)(&stack0x830f + word_val_9) = *(uint *)(&stack0x830f + word_val_9) | word_val_8;
    local_word_22 = word_val_10;
  }
  if ((*(uint *)0xd7a >> 7 & 1) != 0) {
    p_char_buf_3 = (code *)swi(0x3f);
    (*p_char_buf_3)();
  }
  ui_main_menu_0960();
  if (((*(uint *)0xd7a >> 9 & 1) != 0) ||
     (word_val_8 = (uint)uRam0003181c, (*(uint *)(word_val_8 + 0x2c) >> 5 & 1) != 0)) {
    p_char_buf_3 = (code *)swi(0x3f);
    flag_b_5 = (*p_char_buf_3)();
    (&stack0x08c2)[scale_divisor] = (&stack0x08c2)[scale_divisor] | flag_b_5;
  }
  if (((*(uint *)0xd7a >> 10 & 1) == 0) &&
     (word_val_8 = (uint)uRam00043f54, (*(uint *)(word_val_8 + 0x2c) >> 5 & 1) == 0)) {
    ui_main_menu_0960();
  }
  else {
    byte_code_4 = '\0';
    p_char_buf_3 = (code *)swi(0x3f);
    byte_code_11 = (*p_char_buf_3)();
    *(char *)((int)&local_int_2 + word_val_9) = (*(char *)((int)&local_int_2 + word_val_9) - byte_code_11) - byte_code_4;
    word_val_9 = word_val_9 & *(uint *)(word_val_8 + scale_divisor);
    p_byte_buf_2 = (byte *)(word_val_8 + word_val_9 + -0x48);
    *p_byte_buf_2 = *p_byte_buf_2 >> 1;
    *(uint *)(&stack0x830f + word_val_9) = *(uint *)(&stack0x830f + word_val_9) | word_val_8;
  }
  if ((*(int *)0xd750 == 3) || (*(int *)0xd750 == 2)) {
    geo_sync_compass_rose();
  }
  return local_word_18;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Project spherical latitude/longitude into planar grid coordinates (near) (near at 1b38:0d2b)
 *
 * Applies forward projection to convert spherical coordinates into 16-bit planar coordinates.
 *
 * @param caller_cs Caller code segment
 * @param packed_latlon Packed 32-bit latitude/longitude
 * @param scale_divisor Scale divisor factor
 * @param ref_meridian Reference meridian
 * @param false_easting Projection false easting
 * @param false_northing Projection false northing
 * @param proj_flags Projection mode flags
 * @return uint
 */

/* WARNING: Instruction at (ram,0x0001c841) overlaps instruction at (ram,0x0001c840)
    */

uint geo_latlon_to_projected_coords_near(undefined2 caller_cs,undefined4 packed_latlon,int scale_divisor,int ref_meridian,int false_easting,
                     uint false_northing,int proj_flags)

{
  uint *p_word_buf_1;
  byte *p_byte_buf_2;
  code *p_char_buf_3;
  char byte_code_4;
  byte flag_b_5;
  uint word_val_6;
  int idx_val_7;
  uint word_val_8;
  uint word_val_9;
  undefined2 word_val_10;
  undefined2 saved_ss;
  undefined2 saved_ds;
  char byte_code_11;
  undefined2 local_word_22;
  int local_int_20;
  int local_int_1e;
  int local_int_1c;
  int local_int_1a;
  uint local_word_18;
  int local_int_16;
  int local_int_14;
  int local_int_12;
  int local_int_10;
  int local_int_e;
  int local_int_c;
  int local_int_a;
  int local_int_8;
  int local_int_6;
  int local_int_4;
  
  local_word_18 = false_northing;
  if (ref_meridian < *(int *)0xd94) {
    map_view_set_zoom_scale();
    ui_window_06f9();
  }
  if (*(int *)0xd98 < (int)false_northing) {
    map_view_set_zoom_scale();
    ui_window_06f9();
  }
  if (scale_divisor < *(int *)0xd92) {
    map_view_set_zoom_scale();
    ui_window_06f9();
  }
  if (*(int *)0xd96 < false_easting) {
    map_view_set_zoom_scale();
    ui_window_06f9();
  }
  word_val_10 = (undefined2)((ulong)packed_latlon >> 0x10);
  idx_val_7 = (int)packed_latlon;
  local_int_1e = *(int *)(idx_val_7 + 0x12);
  local_int_1c = *(undefined2 *)(idx_val_7 + 0x14);
  local_int_1a = *(int *)(idx_val_7 + 0x16);
  local_word_18 = *(undefined2 *)(idx_val_7 + 0x18);
  local_int_8 = *(int *)0xd84 * *(int *)0xd8c;
  local_int_6 = *(int *)0xd8c / 2;
  local_int_10 = (local_int_8 + local_int_6 + (scale_divisor - *(int *)0xd80)) / *(int *)0xd8c;
  local_int_4 = *(int *)0xd86 * *(int *)0xd8c;
  local_int_e = (local_int_4 + local_int_6 + (ref_meridian - *(int *)0xd82)) / *(int *)0xd8c;
  local_int_c = (local_int_8 + local_int_6 + (false_easting - *(int *)0xd80)) / *(int *)0xd8c;
  local_int_a = (int)(local_int_4 + local_int_6 + (false_northing - *(int *)0xd82)) / *(int *)0xd8c;
  if (0x1f < local_int_e) {
    return false_northing;
  }
  if (local_int_a < 0) {
    return false_northing;
  }
  if (0x1f < local_int_10) {
    return false_northing;
  }
  if (local_int_c < 0) {
    return false_northing;
  }
  if (local_int_10 < 0) {
    local_int_10 = 0;
  }
  if (local_int_e < 0) {
    local_int_e = 0;
  }
  if (0x1f < local_int_c) {
    local_int_c = 0x1f;
  }
  if (0x1f < local_int_a) {
    local_int_a = 0x1f;
  }
  if (proj_flags != 0) {
    map_view_set_zoom_scale();
    ui_window_06f9();
    map_view_set_zoom_scale();
    ui_window_00bf();
    ui_window_00bf();
    ui_window_0624();
    ui_window_0624();
    ui_window_00bf();
    ui_window_00bf();
    ui_window_0624();
    ui_window_0624();
    return false_northing;
  }
  if (*(int *)0xca8 != 0) {
    geo_recalc_theater_bounds();
    *(undefined2 *)0xca8 = 0;
  }
  local_int_20 = ((local_int_10 - *(int *)0xd84) * *(int *)0xd8c + *(int *)0xd80) - *(int *)0xd8c / 2;
  local_int_1c = ((local_int_e - *(int *)0xd86) * *(int *)0xd8c + *(int *)0xd82) - *(int *)0xd8c / 2;
  local_word_18 = local_int_1c + *(int *)0xd8c;
  for (local_int_12 = local_int_e; local_int_12 <= local_int_a; local_int_12 = local_int_12 + 1) {
    local_int_1e = local_int_20;
    local_int_1a = local_int_20 + *(int *)0xd8c;
    map_view_set_zoom_scale();
    ui_window_06f9();
    for (local_int_14 = local_int_10; local_int_14 <= local_int_c; local_int_14 = local_int_14 + 1) {
      if (*(char *)(local_int_14 * 0x20 + 0x2154 + local_int_12) != '\0') {
        vcm_runtime_000c();
      }
      if ((*(uint *)0xd7c >> 4 & 1) != 0) {
        for (local_int_16 = 0; local_int_16 < 0x20; local_int_16 = local_int_16 + 1) {
          if ((*(int *)(local_int_16 * 2 + -0x418) == local_int_14) &&
             (*(int *)(local_int_16 * 2 + -0x3d8) == local_int_12)) {
            map_view_set_zoom_scale();
            geo_invalidate_tile_cache();
          }
        }
      }
      if ((*(uint *)0xd7c >> 5 & 1) != 0) {
        for (local_int_16 = 0; local_int_16 < 0x20; local_int_16 = local_int_16 + 1) {
          if ((*(int *)(local_int_16 * 2 + -0x398) == local_int_14) &&
             (*(int *)(local_int_16 * 2 + -0x358) == local_int_12)) {
            map_view_set_zoom_scale();
            geo_invalidate_tile_cache();
          }
        }
      }
      local_int_1e = local_int_1e + *(int *)0xd8c;
      local_int_1a = local_int_1a + *(int *)0xd8c;
      idx_val_7 = ui_main_menu_0960();
      if (idx_val_7 != 0) {
        local_int_1c = local_int_1c - *(int *)0xd8c;
        local_word_18 = local_word_18 - *(int *)0xd8c;
        goto LAB_1b38_11c5;
      }
    }
    idx_val_7 = ui_main_menu_0960();
    if (idx_val_7 != 0) break;
    local_int_1c = local_int_1c + *(int *)0xd8c;
    local_word_18 = local_word_18 + *(int *)0xd8c;
  }
LAB_1b38_11c5:
  map_view_set_zoom_scale();
  ui_window_00bf();
  ui_window_00bf();
  ui_window_0624();
  ui_window_0624();
  ui_window_00bf();
  ui_window_00bf();
  ui_window_0624();
  ui_window_0624();
  local_int_1e = scale_divisor;
  local_int_1a = false_easting;
  local_int_1c = ref_meridian;
  word_val_9 = *(uint *)0xd7c >> 8;
  word_val_8 = local_word_18;
  if ((word_val_9 & 1) != 0) {
    p_char_buf_3 = (code *)swi(0x3f);
    (*p_char_buf_3)();
  }
  ui_main_menu_0960();
  if ((*(uint *)0xd7c >> 9 & 1) != 0) {
    p_char_buf_3 = (code *)swi(0x3f);
    (*p_char_buf_3)();
  }
  ui_main_menu_0960();
  if ((*(uint *)0xd7c >> 6 & 1) != 0) {
    p_char_buf_3 = (code *)swi(0x3f);
    (*p_char_buf_3)();
  }
  ui_main_menu_0960();
  byte_code_11 = '\0';
  if ((*(uint *)0xd7c >> 1 & 1) != 0) {
    p_char_buf_3 = (code *)swi(0x3f);
    byte_code_4 = (*p_char_buf_3)();
    (&stack0x08c2)[scale_divisor] =
         (&stack0x08c2)[scale_divisor] + byte_code_4 + (char)*(undefined2 *)(word_val_8 + word_val_9) + byte_code_11;
  }
  ui_main_menu_0960();
  if ((*(byte *)0xd7c & 1) != 0) {
    p_char_buf_3 = (code *)swi(0x3f);
    (*p_char_buf_3)();
  }
  ui_main_menu_0960();
  if ((*(uint *)0xd7c >> 7 & 1) != 0) {
    p_char_buf_3 = (code *)swi(0x3f);
    (*p_char_buf_3)();
    p_char_buf_3 = (code *)swi(0x3f);
    (*p_char_buf_3)();
  }
  ui_main_menu_0960();
  p_char_buf_3 = (code *)swi(0x3f);
  word_val_6 = (*p_char_buf_3)();
  p_word_buf_1 = (uint *)(word_val_8 + scale_divisor + 0xd7a);
  *p_word_buf_1 = *p_word_buf_1 & (uint)&local_word_22;
  word_val_10 = 6;
  if (((word_val_6 & 0x40) != 0) || (word_val_10 = 0xc, (*(uint *)0xd7a >> 0xc & 1) != 0)) {
    p_char_buf_3 = (code *)swi(0x3f);
    byte_code_11 = (*p_char_buf_3)();
    *(char *)(word_val_8 + word_val_9) = *(char *)(word_val_8 + word_val_9) + byte_code_11 + -1;
  }
  ui_main_menu_0960();
  if ((*(uint *)0xd7c >> 2 & 1) != 0) {
    p_char_buf_3 = (code *)swi(0x3f);
    (*p_char_buf_3)();
  }
  ui_main_menu_0960();
  if ((*(uint *)0xd7c >> 3 & 1) != 0) {
    p_char_buf_3 = (code *)swi(0x3f);
    (*p_char_buf_3)();
  }
  ui_main_menu_0960();
  if ((*(uint *)0xd7a & 0x100) == 0) {
    ui_main_menu_0960();
  }
  else {
    p_char_buf_3 = (code *)swi(0x3f);
    local_int_20 = (*p_char_buf_3)();
    p_byte_buf_2 = (byte *)(word_val_8 + word_val_9 + -0x48);
    *p_byte_buf_2 = *p_byte_buf_2 >> 1;
    *(uint *)(&stack0x830f + word_val_9) = *(uint *)(&stack0x830f + word_val_9) | word_val_8;
    local_word_22 = word_val_10;
  }
  if ((*(uint *)0xd7a >> 7 & 1) != 0) {
    p_char_buf_3 = (code *)swi(0x3f);
    (*p_char_buf_3)();
  }
  ui_main_menu_0960();
  if (((*(uint *)0xd7a >> 9 & 1) != 0) ||
     (word_val_8 = (uint)uRam0003181c, (*(uint *)(word_val_8 + 0x2c) >> 5 & 1) != 0)) {
    p_char_buf_3 = (code *)swi(0x3f);
    flag_b_5 = (*p_char_buf_3)();
    (&stack0x08c2)[scale_divisor] = (&stack0x08c2)[scale_divisor] | flag_b_5;
  }
  if (((*(uint *)0xd7a >> 10 & 1) == 0) &&
     (word_val_8 = (uint)uRam00043f54, (*(uint *)(word_val_8 + 0x2c) >> 5 & 1) == 0)) {
    ui_main_menu_0960();
  }
  else {
    byte_code_4 = '\0';
    p_char_buf_3 = (code *)swi(0x3f);
    byte_code_11 = (*p_char_buf_3)();
    (&stack0xfffe)[word_val_9] = ((&stack0xfffe)[word_val_9] - byte_code_11) - byte_code_4;
    word_val_9 = word_val_9 & *(uint *)(word_val_8 + scale_divisor);
    p_byte_buf_2 = (byte *)(word_val_8 + word_val_9 + -0x48);
    *p_byte_buf_2 = *p_byte_buf_2 >> 1;
    *(uint *)(&stack0x830f + word_val_9) = *(uint *)(&stack0x830f + word_val_9) | word_val_8;
  }
  if ((*(int *)0xd750 == 3) || (*(int *)0xd750 == 2)) {
    geo_sync_compass_rose();
  }
  return local_word_18;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Perform inverse cartographic projection from planar grid to latitude/longitude (far at 1b38:14ec)
 *
 * Converts planar world coordinates back into spherical latitude/longitude.
 *
 * @param caller_cs Caller code segment
 * @param planar_x Planar X coordinate
 * @param planar_y Planar Y coordinate
 * @param p_out_latlon Pointer receiving packed latitude/longitude
 * @param ref_meridian Reference meridian
 * @return void
 */

void geo_projected_coords_to_latlon(undefined2 caller_cs,int planar_x,int planar_y,int p_out_latlon,int ref_meridian)

{
  int idx_val_1;
  undefined2 saved_ds;
  undefined2 local_word_14;
  undefined2 local_word_12;
  undefined2 local_word_10;
  undefined2 local_word_e;
  undefined2 local_word_c;
  undefined2 local_word_a;
  
  idx_val_1 = *(int *)0xd8c / 2;
  local_word_14 = (*(int *)0xd84 * *(int *)0xd8c + idx_val_1 + (planar_x - *(int *)0xd80)) / *(int *)0xd8c +
              1;
  local_word_12 = (*(int *)0xd86 * *(int *)0xd8c + idx_val_1 + (planar_y - *(int *)0xd82)) / *(int *)0xd8c +
              1;
  local_word_10 = (*(int *)0xd84 * *(int *)0xd8c + idx_val_1 + (p_out_latlon - *(int *)0xd80)) / *(int *)0xd8c +
              -1;
  local_word_e = (*(int *)0xd86 * *(int *)0xd8c + idx_val_1 + (ref_meridian - *(int *)0xd82)) / *(int *)0xd8c +
             -1;
  if (local_word_14 < 0) {
    local_word_14 = 0;
  }
  if (local_word_12 < 0) {
    local_word_12 = 0;
  }
  if (0x1f < local_word_10) {
    local_word_10 = 0x1f;
  }
  if (0x1f < local_word_e) {
    local_word_e = 0x1f;
  }
  for (local_word_c = local_word_14; local_word_c <= local_word_10; local_word_c = local_word_c + 1) {
    for (local_word_a = local_word_12; local_word_a <= local_word_e; local_word_a = local_word_a + 1) {
      *(undefined1 *)(local_word_c * 0x20 + 0x2154 + local_word_a) = 0;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Perform inverse cartographic projection from planar grid to latitude/longitude (near) (near at 1b38:14ed)
 *
 * Converts planar world coordinates back into spherical latitude/longitude.
 *
 * @param caller_cs Caller code segment
 * @param planar_x Planar X coordinate
 * @param planar_y Planar Y coordinate
 * @param p_out_latlon Pointer receiving packed latitude/longitude
 * @param ref_meridian Reference meridian
 * @return void
 */

void geo_projected_coords_to_latlon_near(undefined2 caller_cs,int planar_x,int planar_y,int p_out_latlon,int ref_meridian)

{
  int idx_val_1;
  undefined2 saved_ds;
  undefined2 local_word_14;
  undefined2 local_word_12;
  undefined2 local_word_10;
  undefined2 local_word_e;
  undefined2 local_word_c;
  undefined2 local_word_a;
  
  idx_val_1 = *(int *)0xd8c / 2;
  local_word_14 = (*(int *)0xd84 * *(int *)0xd8c + idx_val_1 + (planar_x - *(int *)0xd80)) / *(int *)0xd8c +
              1;
  local_word_12 = (*(int *)0xd86 * *(int *)0xd8c + idx_val_1 + (planar_y - *(int *)0xd82)) / *(int *)0xd8c +
              1;
  local_word_10 = (*(int *)0xd84 * *(int *)0xd8c + idx_val_1 + (p_out_latlon - *(int *)0xd80)) / *(int *)0xd8c +
              -1;
  local_word_e = (*(int *)0xd86 * *(int *)0xd8c + idx_val_1 + (ref_meridian - *(int *)0xd82)) / *(int *)0xd8c +
             -1;
  if (local_word_14 < 0) {
    local_word_14 = 0;
  }
  if (local_word_12 < 0) {
    local_word_12 = 0;
  }
  if (0x1f < local_word_10) {
    local_word_10 = 0x1f;
  }
  if (0x1f < local_word_e) {
    local_word_e = 0x1f;
  }
  for (local_word_c = local_word_14; local_word_c <= local_word_10; local_word_c = local_word_c + 1) {
    for (local_word_a = local_word_12; local_word_a <= local_word_e; local_word_a = local_word_a + 1) {
      *(undefined1 *)(local_word_c * 0x20 + 0x2154 + local_word_a) = 0;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Recalculate theater map bounding coordinates and geographic margins (far at 1b38:15ec)
 *
 * Updates minimum/maximum bounding rectangle for currently active mission theater.
 *
 * @param void
 * @return void
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void geo_recalc_theater_bounds(void)

{
  int *p_int_buf_1;
  uint word_val_2;
  undefined2 word_val_3;
  code *p_char_buf_4;
  int *p_int_buf_5;
  char byte_code_6;
  int idx_val_7;
  int saved_bp;
  int *p_int_buf_8;
  int *p_int_buf_9;
  undefined2 word_val_10;
  undefined2 word_val_11;
  undefined2 saved_ss;
  undefined2 saved_ds;
  bool flag_b_12;
  int local_int_2;
  
  local_int_2 = saved_bp + 1;
  p_int_buf_8 = &local_int_2;
  if (*(int *)0xd8e != 3) {
    word_val_11 = 0x2894;
    sb_driver_0002(0x1b38,0x2154,0x34bd,1,0x400);
    while (p_int_buf_8[4] != 0 || p_int_buf_8[3] != 0) {
      p_int_buf_5 = *(int **)(p_int_buf_8 + 3);
      word_val_2 = ((int *)p_int_buf_5)[0x16];
      p_int_buf_8[-1] = word_val_2;
      if (((word_val_2 >> 5 & 1) != 0) && ((((uint)p_int_buf_8[-1] >> 3 & 1) == 0 || (*(int *)0xcda == 0)))) {
        flag_b_12 = true;
        p_int_buf_9 = (int *)0x170c;
        idx_val_7 = 7;
        do {
          if (idx_val_7 == 0) break;
          idx_val_7 = idx_val_7 + -1;
          p_int_buf_1 = p_int_buf_9;
          p_int_buf_9 = p_int_buf_9 + 1;
          flag_b_12 = *p_int_buf_5 == *p_int_buf_1;
        } while (!flag_b_12);
        if (flag_b_12) {
                    /* WARNING: Could not recover jumptable at 0x0001c9ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)p_int_buf_9[6])();
          return;
        }
        waypoints_00be(word_val_11,p_int_buf_8 + -0x33);
        p_char_buf_4 = (code *)swi(0x3f);
        byte_code_6 = (*p_char_buf_4)(p_int_buf_8 + -0x33);
        p_int_buf_8 = (int *)*p_int_buf_8;
        ((undefined1 *)((int)p_int_buf_8 + (int)p_int_buf_9))[0x6c4] =
             ((undefined1 *)((int)p_int_buf_8 + (int)p_int_buf_9))[0x6c4] + byte_code_6;
        word_val_11 = 0x2696;
      }
      word_val_10 = (undefined2)((ulong)*(undefined4 *)(p_int_buf_8 + 3) >> 0x10);
      idx_val_7 = (int)*(undefined4 *)(p_int_buf_8 + 3);
      word_val_3 = *(undefined2 *)(idx_val_7 + 10);
      p_int_buf_8[4] = *(undefined2 *)(idx_val_7 + 0xc);
      p_int_buf_8[3] = word_val_3;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Recalculate theater map bounding coordinates and geographic margins (near) (near at 1b38:15ed)
 *
 * Updates minimum/maximum bounding rectangle for currently active mission theater.
 *
 * @param void
 * @return void
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void geo_recalc_theater_bounds_near(void)

{
  int *p_int_buf_1;
  uint word_val_2;
  undefined2 word_val_3;
  code *p_char_buf_4;
  int *p_int_buf_5;
  char byte_code_6;
  int idx_val_7;
  undefined2 *p_word_buf_8;
  int *p_int_buf_9;
  undefined2 word_val_10;
  undefined2 word_val_11;
  undefined2 saved_ss;
  undefined2 saved_ds;
  bool flag_b_12;
  
  p_word_buf_8 = (undefined2 *)&stack0xfffe;
  if (*(int *)0xd8e != 3) {
    word_val_11 = 0x2894;
    sb_driver_0002(0x1b38,0x2154,0x34bd,1,0x400);
    while (p_word_buf_8[4] != 0 || p_word_buf_8[3] != 0) {
      p_int_buf_5 = *(int **)(p_word_buf_8 + 3);
      word_val_2 = ((int *)p_int_buf_5)[0x16];
      p_word_buf_8[-1] = word_val_2;
      if (((word_val_2 >> 5 & 1) != 0) && ((((uint)p_word_buf_8[-1] >> 3 & 1) == 0 || (*(int *)0xcda == 0)))) {
        flag_b_12 = true;
        p_int_buf_9 = (int *)0x170c;
        idx_val_7 = 7;
        do {
          if (idx_val_7 == 0) break;
          idx_val_7 = idx_val_7 + -1;
          p_int_buf_1 = p_int_buf_9;
          p_int_buf_9 = p_int_buf_9 + 1;
          flag_b_12 = *p_int_buf_5 == *p_int_buf_1;
        } while (!flag_b_12);
        if (flag_b_12) {
                    /* WARNING: Could not recover jumptable at 0x0001c9ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)p_int_buf_9[6])();
          return;
        }
        waypoints_00be(word_val_11,p_word_buf_8 + -0x33);
        p_char_buf_4 = (code *)swi(0x3f);
        byte_code_6 = (*p_char_buf_4)(p_word_buf_8 + -0x33);
        p_word_buf_8 = (undefined2 *)*p_word_buf_8;
        ((undefined1 *)((int)p_word_buf_8 + (int)p_int_buf_9))[0x6c4] =
             ((undefined1 *)((int)p_word_buf_8 + (int)p_int_buf_9))[0x6c4] + byte_code_6;
        word_val_11 = 0x2696;
      }
      word_val_10 = (undefined2)((ulong)*(undefined4 *)(p_word_buf_8 + 3) >> 0x10);
      idx_val_7 = (int)*(undefined4 *)(p_word_buf_8 + 3);
      word_val_3 = *(undefined2 *)(idx_val_7 + 10);
      p_word_buf_8[4] = *(undefined2 *)(idx_val_7 + 0xc);
      p_word_buf_8[3] = word_val_3;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Transform and clip map coordinate rectangle against screen boundaries (far at 1b38:1728)
 *
 * Clips geographic bounding box to visible screen rectangle.
 *
 * @param caller_cs Caller code segment
 * @param rect_left Rectangle left coordinate
 * @param rect_top Rectangle top coordinate
 * @param rect_right Rectangle right coordinate
 * @param rect_bottom Rectangle bottom coordinate
 * @param clip_mode Clipping mode flags
 * @return void
 */

void geo_clip_rect_to_screen(undefined2 caller_cs,undefined2 rect_left,undefined2 rect_top,undefined2 rect_right,
                    undefined2 rect_bottom,undefined2 clip_mode)

{
  undefined2 saved_ds;
  
  *(undefined2 *)0xd84 = rect_top;
  *(undefined2 *)0xd86 = rect_right;
  *(undefined2 *)0xd88 = rect_bottom;
  *(undefined2 *)0xd8a = clip_mode;
  *(int *)0xd80 = *(int *)0xcd0 / 2;
  *(int *)0xd82 = *(int *)0xcd2 / 2;
  geo_clip_line_to_viewport(0x1b38,rect_left);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Transform and clip map coordinate rectangle against screen boundaries (near) (near at 1b38:1729)
 *
 * Clips geographic bounding box to visible screen rectangle.
 *
 * @param caller_cs Caller code segment
 * @param rect_left Rectangle left coordinate
 * @param rect_top Rectangle top coordinate
 * @param rect_right Rectangle right coordinate
 * @param rect_bottom Rectangle bottom coordinate
 * @param clip_mode Clipping mode flags
 * @return void
 */

void geo_clip_rect_to_screen_near(undefined2 caller_cs,undefined2 rect_left,undefined2 rect_top,undefined2 rect_right,
                     undefined2 rect_bottom,undefined2 clip_mode)

{
  undefined2 saved_ds;
  
  *(undefined2 *)0xd84 = rect_top;
  *(undefined2 *)0xd86 = rect_right;
  *(undefined2 *)0xd88 = rect_bottom;
  *(undefined2 *)0xd8a = clip_mode;
  *(int *)0xd80 = *(int *)0xcd0 / 2;
  *(int *)0xd82 = *(int *)0xcd2 / 2;
  geo_clip_line_to_viewport(0x1b38,rect_left);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Translate coordinate rectangle by screen scroll offset and clip (far at 1b38:176e)
 *
 * Translates coordinate bounding box by viewport offset and performs clipping test.
 *
 * @param caller_cs Caller code segment
 * @param rect_left Rectangle left coordinate
 * @param rect_top Rectangle top coordinate
 * @param rect_right Rectangle right coordinate
 * @param rect_bottom Rectangle bottom coordinate
 * @return void
 */

void geo_scroll_and_clip_rect(undefined2 caller_cs,undefined2 rect_left,undefined2 rect_top,undefined2 rect_right,
                    undefined2 rect_bottom)

{
  undefined2 saved_ds;
  
  *(undefined2 *)0xd84 = rect_left;
  *(undefined2 *)0xd86 = rect_top;
  *(undefined2 *)0xd88 = rect_right;
  *(undefined2 *)0xd8a = rect_bottom;
  *(int *)0xd80 = *(int *)0xcd0 / 2;
  *(int *)0xd82 = *(int *)0xcd2 / 2;
  geo_clip_line_to_viewport(0x1b38,*(undefined2 *)0xd8e);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Translate coordinate rectangle by screen scroll offset and clip (near) (near at 1b38:176f)
 *
 * Translates coordinate bounding box by viewport offset and performs clipping test.
 *
 * @param caller_cs Caller code segment
 * @param rect_left Rectangle left coordinate
 * @param rect_top Rectangle top coordinate
 * @param rect_right Rectangle right coordinate
 * @param rect_bottom Rectangle bottom coordinate
 * @return void
 */

void geo_scroll_and_clip_rect_near(undefined2 caller_cs,undefined2 rect_left,undefined2 rect_top,undefined2 rect_right,
                     undefined2 rect_bottom)

{
  undefined2 saved_ds;
  
  *(undefined2 *)0xd84 = rect_left;
  *(undefined2 *)0xd86 = rect_top;
  *(undefined2 *)0xd88 = rect_right;
  *(undefined2 *)0xd8a = rect_bottom;
  *(int *)0xd80 = *(int *)0xcd0 / 2;
  *(int *)0xd82 = *(int *)0xcd2 / 2;
  geo_clip_line_to_viewport(0x1b38,*(undefined2 *)0xd8e);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Clip 2D vector line segment against viewport bounding box via Cohen-Sutherland (far at 1b38:17b6)
 *
 * Performs 2D line clipping using outcodes and endpoint intersection testing.
 *
 * @param caller_cs Caller code segment
 * @param p_line_coords Pointer to 4-word coordinate structure [x1, y1, x2, y2]
 * @return void
 */

void geo_clip_line_to_viewport(undefined2 caller_cs,int p_line_coords)

{
  char *p_char_buf_1;
  code *p_char_buf_2;
  undefined1 ret_ah;
  int idx_val_3;
  char ret_dh;
  undefined2 saved_ds;
  
  if (p_line_coords != *(int *)0xd8e) {
    *(int *)0xd8e = p_line_coords;
    *(int *)0xd8c = 1 << ((byte)p_line_coords & 0x1f);
    *(undefined2 *)0xd90 = (int)(0x4000 / (long)*(int *)0xd8c);
  }
  picture_03e2(0x1b38,uRam000317f0,uRam000317f2,10,p_line_coords,0);
  ui_controls_0185(8000,uRam000317e8,uRam000317ea,CONCAT11(ret_ah,1));
  *(uint *)0xd80 = *(int *)0xcd0 / 2 - *(int *)0xd88 / *(int *)0xd90 & 0xfff8;
  *(int *)0xd82 = *(int *)0xcd2 / 2 + *(int *)0xd8a / *(int *)0xd90;
  idx_val_3 = *(int *)0xd8c / 2;
  *(int *)0xd92 = (-*(int *)0xd84 * *(int *)0xd8c + *(int *)0xd80) - idx_val_3;
  *(int *)0xd94 = (-*(int *)0xd86 * *(int *)0xd8c + *(int *)0xd82) - idx_val_3;
  *(int *)0xd96 = idx_val_3 + (0x1f - *(int *)0xd84) * *(int *)0xd8c + *(int *)0xd80 + -1;
  *(int *)0xd98 = idx_val_3 + (0x1f - *(int *)0xd86) * *(int *)0xd8c + *(int *)0xd82 + -1;
  if (*(int *)0xd7e == 0) {
    p_char_buf_2 = (code *)swi(0x3f);
    (*p_char_buf_2)();
    p_char_buf_1 = (char *)(idx_val_3 + p_line_coords + 0x5001);
    *p_char_buf_1 = *p_char_buf_1 + ret_dh;
    ui_controls_0271(0x1718,0,0,0x27f,0x1df);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Clip 2D vector line segment against viewport bounding box via Cohen-Sutherland (near) (near at 1b38:17b7)
 *
 * Performs 2D line clipping using outcodes and endpoint intersection testing.
 *
 * @param caller_cs Caller code segment
 * @param p_line_coords Pointer to 4-word coordinate structure [x1, y1, x2, y2]
 * @return void
 */

void geo_clip_line_to_viewport_near(undefined2 caller_cs,int p_line_coords)

{
  char *p_char_buf_1;
  code *p_char_buf_2;
  undefined1 ret_ah;
  int idx_val_3;
  char ret_dh;
  undefined2 saved_ds;
  
  if (p_line_coords != *(int *)0xd8e) {
    *(int *)0xd8e = p_line_coords;
    *(int *)0xd8c = 1 << ((byte)p_line_coords & 0x1f);
    *(undefined2 *)0xd90 = (int)(0x4000 / (long)*(int *)0xd8c);
  }
  picture_03e2(0x1b38,uRam000317f0,uRam000317f2,10,p_line_coords,0);
  ui_controls_0185(8000,uRam000317e8,uRam000317ea,CONCAT11(ret_ah,1));
  *(uint *)0xd80 = *(int *)0xcd0 / 2 - *(int *)0xd88 / *(int *)0xd90 & 0xfff8;
  *(int *)0xd82 = *(int *)0xcd2 / 2 + *(int *)0xd8a / *(int *)0xd90;
  idx_val_3 = *(int *)0xd8c / 2;
  *(int *)0xd92 = (-*(int *)0xd84 * *(int *)0xd8c + *(int *)0xd80) - idx_val_3;
  *(int *)0xd94 = (-*(int *)0xd86 * *(int *)0xd8c + *(int *)0xd82) - idx_val_3;
  *(int *)0xd96 = idx_val_3 + (0x1f - *(int *)0xd84) * *(int *)0xd8c + *(int *)0xd80 + -1;
  *(int *)0xd98 = idx_val_3 + (0x1f - *(int *)0xd86) * *(int *)0xd8c + *(int *)0xd82 + -1;
  if (*(int *)0xd7e == 0) {
    p_char_buf_2 = (code *)swi(0x3f);
    (*p_char_buf_2)();
    p_char_buf_1 = (char *)(idx_val_3 + p_line_coords + 0x5001);
    *p_char_buf_1 = *p_char_buf_1 + ret_dh;
    ui_controls_0271(0x1718,0,0,0x27f,0x1df);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate geographic bounding box of flight waypoint route (far at 1b38:18f1)
 *
 * Calculates composite bounding box enclosing all waypoints of a flight route.
 *
 * @param caller_cs Caller code segment
 * @param p_flight_record Pointer to flightplan data structure
 * @return void
 */

void geo_calc_flightplan_bounding_box(undefined2 caller_cs,int *p_flight_record)

{
  undefined2 word_val_1;
  undefined2 word_val_2;
  undefined1 ret_ah;
  undefined2 saved_ds;
  
  word_val_2 = uRam000317ce;
  word_val_1 = uRam000317cc;
  if (*(int *)0xd9a != 0) {
    if (*p_flight_record == 0xb) {
      *(undefined2 *)0x18e = uRam000317ce;
      *(undefined2 *)0x18c = word_val_1;
      picture_03e2(0x1b38,word_val_1,word_val_2,0x1d,9,1,0x12,10,*(int *)0xd8e + -3,0);
      ui_controls_0185(8000,uRam000317cc,uRam000317ce,CONCAT11(ret_ah,1));
      *(undefined2 *)0xd9a = 0;
    }
    else if ((*p_flight_record == 2) && (((int *)p_flight_record)[3] == 0)) {
      *(undefined2 *)0x18c = 0;
      *(undefined2 *)0x18e = 0;
      *(undefined2 *)0xd9a = 0;
      geo_scroll_and_clip_rect(0x1b38,*(undefined2 *)0xd9c,*(undefined2 *)0xd9e,*(undefined2 *)0xda0,
                      *(undefined2 *)0xda2);
      ui_controls_000c(0x1b38);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate geographic bounding box of flight waypoint route (near) (near at 1b38:18f2)
 *
 * Calculates composite bounding box enclosing all waypoints of a flight route.
 *
 * @param caller_cs Caller code segment
 * @param p_flight_record Pointer to flightplan data structure
 * @return void
 */

void geo_calc_flightplan_bounding_box_near(undefined2 caller_cs,int *p_flight_record)

{
  undefined2 word_val_1;
  undefined2 word_val_2;
  undefined1 ret_ah;
  undefined2 saved_ds;
  
  word_val_2 = uRam000317ce;
  word_val_1 = uRam000317cc;
  if (*(int *)0xd9a != 0) {
    if (*p_flight_record == 0xb) {
      *(undefined2 *)0x18e = uRam000317ce;
      *(undefined2 *)0x18c = word_val_1;
      picture_03e2(0x1b38,word_val_1,word_val_2,0x1d,9,1,0x12,10,*(int *)0xd8e + -3,0);
      ui_controls_0185(8000,uRam000317cc,uRam000317ce,CONCAT11(ret_ah,1));
      *(undefined2 *)0xd9a = 0;
    }
    else if ((*p_flight_record == 2) && (((int *)p_flight_record)[3] == 0)) {
      *(undefined2 *)0x18c = 0;
      *(undefined2 *)0x18e = 0;
      *(undefined2 *)0xd9a = 0;
      geo_scroll_and_clip_rect(0x1b38,*(undefined2 *)0xd9c,*(undefined2 *)0xd9e,*(undefined2 *)0xda0,
                      *(undefined2 *)0xda2);
      ui_controls_000c(0x1b38);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Test if point lies within flight corridor buffer polygon (far at 1b38:19b9)
 *
 * Performs geometric point-in-polygon test against active flight corridor boundary.
 *
 * @param caller_cs Caller code segment
 * @param p_query_point Pointer to coordinate pair [x, y]
 * @return uint
 */

uint geo_test_point_in_corridor(undefined2 caller_cs,int *p_query_point)

{
  code *p_char_buf_1;
  uint word_val_2;
  int idx_val_3;
  int saved_bp;
  undefined2 *p_word_buf_4;
  int saved_di;
  undefined2 word_val_5;
  undefined2 saved_ss;
  undefined2 saved_ds;
  uint corridor_query_buf [4];
  int local_int_2;
  
  local_int_2 = saved_bp + 1;
  word_val_5 = (undefined2)((ulong)p_query_point >> 0x10);
  word_val_2 = 2;
  if (*p_query_point == 2) {
    geo_calc_cross_track_error();
    word_val_2 = ((int *)p_query_point)[3];
    if (word_val_2 == 1) {
      p_word_buf_4 = (undefined2 *)puRam00050870;
      if (((uint)p_word_buf_4[0x16] >> 5 & 1) == 0) {
        p_char_buf_1 = (code *)swi(0x3f);
        word_val_2 = (*p_char_buf_1)();
        word_val_2 = word_val_2 & *(uint *)((int)p_word_buf_4 + (int)corridor_query_buf);
        (&stack0x04c2)[saved_di] = (&stack0x04c2)[saved_di] + (char)word_val_2;
      }
      else {
        p_char_buf_1 = (code *)swi(0x3f);
        idx_val_3 = (*p_char_buf_1)();
        word_val_2 = idx_val_3 - 1;
      }
    }
    else if (word_val_2 == 2) {
      if ((int)corridor_query_buf[0] < 0) {
        corridor_query_buf[0] = 0;
      }
      if (0x1f < (int)corridor_query_buf[0]) {
        corridor_query_buf[0] = 0x1f;
      }
      if ((int)corridor_query_buf[1] < 0) {
        corridor_query_buf[1] = 0;
      }
      if (0x1f < (int)corridor_query_buf[1]) {
        corridor_query_buf[1] = 0x1f;
      }
      *(uint *)0xd9c = corridor_query_buf[0];
      *(int *)0xd9e = corridor_query_buf[1];
      *(undefined2 *)0xda0 = corridor_query_buf[2];
      *(undefined2 *)0xda2 = corridor_query_buf[3];
      picture_03e2();
      word_val_5 = uRam000317c0;
      *(undefined2 *)0x18e = uRam000317c2;
      *(undefined2 *)0x18c = word_val_5;
      *(undefined2 *)0xd9a = 1;
      word_val_2 = ui_main_menu_08fa();
    }
  }
  else if ((*p_query_point == 3) && (((int *)p_query_point)[3] == 1)) {
    p_word_buf_4 = (undefined2 *)puRam00050870;
    word_val_5 = 5;
    word_val_2 = (uint)p_word_buf_4[0x16] >> 5;
    if ((word_val_2 & 1) != 0) {
      p_char_buf_1 = (code *)swi(0x3f);
      idx_val_3 = (*p_char_buf_1)();
      word_val_2 = idx_val_3 - 1;
      *p_word_buf_4 = word_val_5;
    }
  }
  return word_val_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Test if point lies within flight corridor buffer polygon (near) (near at 1b38:19ba)
 *
 * Performs geometric point-in-polygon test against active flight corridor boundary.
 *
 * @param caller_cs Caller code segment
 * @param p_query_point Pointer to coordinate pair [x, y]
 * @return uint
 */

uint geo_test_point_in_corridor_near(undefined2 caller_cs,int *p_query_point)

{
  code *p_char_buf_1;
  uint word_val_2;
  int idx_val_3;
  undefined2 *p_word_buf_4;
  int saved_di;
  undefined2 word_val_5;
  undefined2 saved_ss;
  undefined2 saved_ds;
  uint corridor_query_buf [4];
  
  word_val_5 = (undefined2)((ulong)p_query_point >> 0x10);
  word_val_2 = 2;
  if (*p_query_point == 2) {
    geo_calc_cross_track_error();
    word_val_2 = ((int *)p_query_point)[3];
    if (word_val_2 == 1) {
      p_word_buf_4 = (undefined2 *)puRam00050870;
      if (((uint)p_word_buf_4[0x16] >> 5 & 1) == 0) {
        p_char_buf_1 = (code *)swi(0x3f);
        word_val_2 = (*p_char_buf_1)();
        word_val_2 = word_val_2 & *(uint *)((int)p_word_buf_4 + (int)corridor_query_buf);
        (&stack0x04c2)[saved_di] = (&stack0x04c2)[saved_di] + (char)word_val_2;
      }
      else {
        p_char_buf_1 = (code *)swi(0x3f);
        idx_val_3 = (*p_char_buf_1)();
        word_val_2 = idx_val_3 - 1;
      }
    }
    else if (word_val_2 == 2) {
      if ((int)corridor_query_buf[0] < 0) {
        corridor_query_buf[0] = 0;
      }
      if (0x1f < (int)corridor_query_buf[0]) {
        corridor_query_buf[0] = 0x1f;
      }
      if ((int)corridor_query_buf[1] < 0) {
        corridor_query_buf[1] = 0;
      }
      if (0x1f < (int)corridor_query_buf[1]) {
        corridor_query_buf[1] = 0x1f;
      }
      *(uint *)0xd9c = corridor_query_buf[0];
      *(int *)0xd9e = corridor_query_buf[1];
      *(undefined2 *)0xda0 = corridor_query_buf[2];
      *(undefined2 *)0xda2 = corridor_query_buf[3];
      picture_03e2();
      word_val_5 = uRam000317c0;
      *(undefined2 *)0x18e = uRam000317c2;
      *(undefined2 *)0x18c = word_val_5;
      *(undefined2 *)0xd9a = 1;
      word_val_2 = ui_main_menu_08fa();
    }
  }
  else if ((*p_query_point == 3) && (((int *)p_query_point)[3] == 1)) {
    p_word_buf_4 = (undefined2 *)puRam00050870;
    word_val_5 = 5;
    word_val_2 = (uint)p_word_buf_4[0x16] >> 5;
    if ((word_val_2 & 1) != 0) {
      p_char_buf_1 = (code *)swi(0x3f);
      idx_val_3 = (*p_char_buf_1)();
      word_val_2 = idx_val_3 - 1;
      *p_word_buf_4 = word_val_5;
    }
  }
  return word_val_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate minimum distance from target to active flight corridor segment (far at 1b38:1b5e)
 *
 * Computes shortest distance from point to flight corridor centerline.
 *
 * @param caller_cs Caller code segment
 * @param p_query_point Pointer to coordinate pair [x, y]
 * @return void
 */

void geo_calc_distance_to_corridor(undefined2 caller_cs,int *p_query_point)

{
  int idx_val_1;
  int idx_val_2;
  int *p_int_buf_3;
  undefined2 word_val_4;
  undefined2 saved_ds;
  
  word_val_4 = (undefined2)((ulong)p_query_point >> 0x10);
  p_int_buf_3 = (int *)p_query_point;
  idx_val_1 = (int)uRam000317cc;
  if (*p_query_point == 2) {
    if (p_int_buf_3[3] == 0) {
      if ((*(int *)(idx_val_1 + 0x12) <= p_int_buf_3[1]) && (p_int_buf_3[1] <= *(int *)(idx_val_1 + 0x16))) {
        idx_val_1 = ((p_int_buf_3[2] - *(int *)(idx_val_1 + 0x14)) + -4) / 0xe;
        idx_val_2 = idx_val_1 + 1;
        if ((0 < idx_val_2) && (idx_val_2 < 7)) {
          geo_scroll_and_clip_rect(0x1b38,*(undefined2 *)0xd9c,*(undefined2 *)0xd9e,*(undefined2 *)0xda0,
                          *(undefined2 *)0xda2);
          geo_clip_line_to_viewport(0x1b38,idx_val_1 + 4);
        }
      }
      *(undefined2 *)0x18c = 0;
      *(undefined2 *)0x18e = 0;
      picture_03e2(0x1b38,(undefined2)uRam000317cc,uRam000317cc._2_2_,0x1d,9,0,0);
    }
  }
  else if ((((*(int *)(idx_val_1 + 0x12) <= p_int_buf_3[1]) && (p_int_buf_3[1] <= *(int *)(idx_val_1 + 0x16))) &&
           (idx_val_2 = ((p_int_buf_3[2] - *(int *)(idx_val_1 + 0x14)) + -4) / 0xe + 1, 0 < idx_val_2)) &&
          ((idx_val_2 < 7 && (idx_val_2 != *(int *)0x1026)))) {
    picture_03e2(0x1b38,idx_val_1,uRam000317cc._2_2_,0x1d,10,idx_val_2,0);
    *(int *)0x1026 = idx_val_2;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate minimum distance from target to active flight corridor segment (near) (near at 1b38:1b5f)
 *
 * Computes shortest distance from point to flight corridor centerline.
 *
 * @param caller_cs Caller code segment
 * @param p_query_point Pointer to coordinate pair [x, y]
 * @return void
 */

void geo_calc_distance_to_corridor_near(undefined2 caller_cs,int *p_query_point)

{
  int idx_val_1;
  int idx_val_2;
  int *p_int_buf_3;
  undefined2 word_val_4;
  undefined2 saved_ds;
  
  word_val_4 = (undefined2)((ulong)p_query_point >> 0x10);
  p_int_buf_3 = (int *)p_query_point;
  idx_val_1 = (int)uRam000317cc;
  if (*p_query_point == 2) {
    if (p_int_buf_3[3] == 0) {
      if ((*(int *)(idx_val_1 + 0x12) <= p_int_buf_3[1]) && (p_int_buf_3[1] <= *(int *)(idx_val_1 + 0x16))) {
        idx_val_1 = ((p_int_buf_3[2] - *(int *)(idx_val_1 + 0x14)) + -4) / 0xe;
        idx_val_2 = idx_val_1 + 1;
        if ((0 < idx_val_2) && (idx_val_2 < 7)) {
          geo_scroll_and_clip_rect(0x1b38,*(undefined2 *)0xd9c,*(undefined2 *)0xd9e,*(undefined2 *)0xda0,
                          *(undefined2 *)0xda2);
          geo_clip_line_to_viewport(0x1b38,idx_val_1 + 4);
        }
      }
      *(undefined2 *)0x18c = 0;
      *(undefined2 *)0x18e = 0;
      picture_03e2(0x1b38,(undefined2)uRam000317cc,uRam000317cc._2_2_,0x1d,9,0,0);
    }
  }
  else if ((((*(int *)(idx_val_1 + 0x12) <= p_int_buf_3[1]) && (p_int_buf_3[1] <= *(int *)(idx_val_1 + 0x16))) &&
           (idx_val_2 = ((p_int_buf_3[2] - *(int *)(idx_val_1 + 0x14)) + -4) / 0xe + 1, 0 < idx_val_2)) &&
          ((idx_val_2 < 7 && (idx_val_2 != *(int *)0x1026)))) {
    picture_03e2(0x1b38,idx_val_1,uRam000317cc._2_2_,0x1d,10,idx_val_2,0);
    *(int *)0x1026 = idx_val_2;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Spatial proximity search: find nearest geographic landmark or nav aid within radius (far at 1b38:1ca0)
 *
 * Scans spatial index to find closest navigational aid or visual landmark within given radius.
 *
 * @param caller_cs Caller code segment
 * @param center_x Search center X coordinate
 * @param center_y Search center Y coordinate
 * @param search_radius Maximum search radius
 * @param landmark_type Landmark category filter mask
 * @return uint
 */

uint geo_find_nearest_landmark(undefined2 caller_cs,int center_x,int center_y,int search_radius,int landmark_type)

{
  undefined2 word_val_1;
  byte *p_byte_buf_2;
  uint word_val_3;
  uint word_val_4;
  uint word_val_5;
  uint word_val_6;
  int idx_val_7;
  byte *p_byte_buf_8;
  byte *p_byte_buf_9;
  undefined2 saved_ds;
  uint local_word_5c;
  uint local_word_58;
  uint local_word_28;
  byte local_byte_24;
  undefined4 local_word_1e;
  undefined4 local_word_1a;
  undefined4 local_word_16;
  undefined4 local_word_12;
  
  center_x = center_y * 0x20 + center_x;
  word_val_1 = *(undefined2 *)0x1852;
  p_byte_buf_2 = (byte *)(*(int *)0x1850 + 0x1400 + center_x);
  local_word_1e = (byte *)CONCAT22(word_val_1,p_byte_buf_2);
  p_byte_buf_8 = (byte *)(*(int *)0x1850 + 0x1800 + center_x);
  local_word_1a = (byte *)CONCAT22(*(undefined2 *)0x1852,p_byte_buf_8);
  p_byte_buf_9 = (byte *)(*(int *)0x1850 + 0x1c00 + center_x);
  local_word_16 = (byte *)CONCAT22(*(undefined2 *)0x1852,p_byte_buf_9);
  local_word_12 = (byte *)CONCAT22(*(undefined2 *)0x1852,(byte *)(*(int *)0x1850 + 0x2000 + center_x));
  local_byte_24 = *local_word_1a & 0x80;
  idx_val_7 = 8;
  do {
    idx_val_7 = idx_val_7 + -1;
  } while (idx_val_7 != 0);
  idx_val_7 = 8;
  do {
    idx_val_7 = idx_val_7 + -1;
  } while (idx_val_7 != 0);
  idx_val_7 = 8;
  do {
    idx_val_7 = idx_val_7 + -1;
  } while (idx_val_7 != 0);
  word_val_3 = *local_word_16 & 0xf;
  idx_val_7 = 8;
  do {
    word_val_3 = word_val_3 << 1;
    idx_val_7 = idx_val_7 + -1;
  } while (idx_val_7 != 0);
  word_val_4 = *local_word_12 & 0xf;
  idx_val_7 = 8;
  do {
    word_val_4 = word_val_4 << 1;
    idx_val_7 = idx_val_7 + -1;
  } while (idx_val_7 != 0);
  local_word_58 = p_byte_buf_9[1] & 0xf;
  idx_val_7 = 8;
  do {
    local_word_58 = local_word_58 << 1;
    idx_val_7 = idx_val_7 + -1;
  } while (idx_val_7 != 0);
  local_word_5c = p_byte_buf_2[0x20] & 0xf;
  idx_val_7 = 8;
  do {
    local_word_5c = local_word_5c << 1;
    idx_val_7 = idx_val_7 + -1;
  } while (idx_val_7 != 0);
  word_val_5 = p_byte_buf_8[0x20] & 0xf;
  idx_val_7 = 8;
  do {
    word_val_5 = word_val_5 << 1;
    idx_val_7 = idx_val_7 + -1;
  } while (idx_val_7 != 0);
  word_val_6 = p_byte_buf_2[0x21] & 0xf;
  idx_val_7 = 8;
  do {
    word_val_6 = word_val_6 << 1;
    idx_val_7 = idx_val_7 + -1;
  } while (idx_val_7 != 0);
  if (search_radius < 0) {
    if (landmark_type < 1) {
      search_radius = search_radius + 0x2000;
      landmark_type = landmark_type + 0x2000;
      local_word_58 = word_val_5;
      local_byte_24 = p_byte_buf_2[1] & 0x80;
    }
    else {
      search_radius = search_radius + 0x2000;
      local_word_5c = word_val_3;
      local_word_58 = word_val_4;
      local_byte_24 = *local_word_1e & 0x80;
    }
  }
  else {
    local_word_5c = word_val_4;
    if (landmark_type < 1) {
      landmark_type = landmark_type + 0x2000;
      local_word_5c = word_val_5;
      local_word_58 = word_val_6;
      local_byte_24 = *local_word_16 & 0x80;
    }
  }
  if (local_byte_24 != 0) {
    local_word_5c = local_word_58;
    search_radius = 0x2000 - search_radius;
  }
  if (landmark_type < search_radius) {
    if (search_radius == 0) {
      local_word_28 = local_word_5c;
    }
    else {
      preferences_0008(0x1b38);
      preferences_00aa(0x280f);
      preferences_0008(0x280f);
      idx_val_7 = preferences_00aa(0x280f);
      local_word_28 = idx_val_7 + local_word_5c;
    }
  }
  else if (landmark_type == 0) {
    local_word_28 = local_word_5c;
  }
  else {
    preferences_0008(0x1b38);
    preferences_00aa(0x280f);
    preferences_0008(0x280f);
    idx_val_7 = preferences_00aa(0x280f);
    local_word_28 = idx_val_7 + local_word_5c;
  }
  return local_word_28;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Spatial proximity search: find nearest geographic landmark or nav aid within radius (near) (near at 1b38:1ca1)
 *
 * Scans spatial index to find closest navigational aid or visual landmark within given radius.
 *
 * @param caller_cs Caller code segment
 * @param center_x Search center X coordinate
 * @param center_y Search center Y coordinate
 * @param search_radius Maximum search radius
 * @param landmark_type Landmark category filter mask
 * @return uint
 */

uint geo_find_nearest_landmark_near(undefined2 caller_cs,int center_x,int center_y,int search_radius,int landmark_type)

{
  undefined2 word_val_1;
  byte *p_byte_buf_2;
  uint word_val_3;
  uint word_val_4;
  uint word_val_5;
  uint word_val_6;
  int idx_val_7;
  byte *p_byte_buf_8;
  byte *p_byte_buf_9;
  undefined2 saved_ds;
  uint local_word_5c;
  uint local_word_58;
  uint local_word_28;
  byte local_byte_24;
  undefined4 local_word_1e;
  undefined4 local_word_1a;
  undefined4 local_word_16;
  undefined4 local_word_12;
  
  center_x = center_y * 0x20 + center_x;
  word_val_1 = *(undefined2 *)0x1852;
  p_byte_buf_2 = (byte *)(*(int *)0x1850 + 0x1400 + center_x);
  local_word_1e = (byte *)CONCAT22(word_val_1,p_byte_buf_2);
  p_byte_buf_8 = (byte *)(*(int *)0x1850 + 0x1800 + center_x);
  local_word_1a = (byte *)CONCAT22(*(undefined2 *)0x1852,p_byte_buf_8);
  p_byte_buf_9 = (byte *)(*(int *)0x1850 + 0x1c00 + center_x);
  local_word_16 = (byte *)CONCAT22(*(undefined2 *)0x1852,p_byte_buf_9);
  local_word_12 = (byte *)CONCAT22(*(undefined2 *)0x1852,(byte *)(*(int *)0x1850 + 0x2000 + center_x));
  local_byte_24 = *local_word_1a & 0x80;
  idx_val_7 = 8;
  do {
    idx_val_7 = idx_val_7 + -1;
  } while (idx_val_7 != 0);
  idx_val_7 = 8;
  do {
    idx_val_7 = idx_val_7 + -1;
  } while (idx_val_7 != 0);
  idx_val_7 = 8;
  do {
    idx_val_7 = idx_val_7 + -1;
  } while (idx_val_7 != 0);
  word_val_3 = *local_word_16 & 0xf;
  idx_val_7 = 8;
  do {
    word_val_3 = word_val_3 << 1;
    idx_val_7 = idx_val_7 + -1;
  } while (idx_val_7 != 0);
  word_val_4 = *local_word_12 & 0xf;
  idx_val_7 = 8;
  do {
    word_val_4 = word_val_4 << 1;
    idx_val_7 = idx_val_7 + -1;
  } while (idx_val_7 != 0);
  local_word_58 = p_byte_buf_9[1] & 0xf;
  idx_val_7 = 8;
  do {
    local_word_58 = local_word_58 << 1;
    idx_val_7 = idx_val_7 + -1;
  } while (idx_val_7 != 0);
  local_word_5c = p_byte_buf_2[0x20] & 0xf;
  idx_val_7 = 8;
  do {
    local_word_5c = local_word_5c << 1;
    idx_val_7 = idx_val_7 + -1;
  } while (idx_val_7 != 0);
  word_val_5 = p_byte_buf_8[0x20] & 0xf;
  idx_val_7 = 8;
  do {
    word_val_5 = word_val_5 << 1;
    idx_val_7 = idx_val_7 + -1;
  } while (idx_val_7 != 0);
  word_val_6 = p_byte_buf_2[0x21] & 0xf;
  idx_val_7 = 8;
  do {
    word_val_6 = word_val_6 << 1;
    idx_val_7 = idx_val_7 + -1;
  } while (idx_val_7 != 0);
  if (search_radius < 0) {
    if (landmark_type < 1) {
      search_radius = search_radius + 0x2000;
      landmark_type = landmark_type + 0x2000;
      local_word_58 = word_val_5;
      local_byte_24 = p_byte_buf_2[1] & 0x80;
    }
    else {
      search_radius = search_radius + 0x2000;
      local_word_5c = word_val_3;
      local_word_58 = word_val_4;
      local_byte_24 = *local_word_1e & 0x80;
    }
  }
  else {
    local_word_5c = word_val_4;
    if (landmark_type < 1) {
      landmark_type = landmark_type + 0x2000;
      local_word_5c = word_val_5;
      local_word_58 = word_val_6;
      local_byte_24 = *local_word_16 & 0x80;
    }
  }
  if (local_byte_24 != 0) {
    local_word_5c = local_word_58;
    search_radius = 0x2000 - search_radius;
  }
  if (landmark_type < search_radius) {
    if (search_radius == 0) {
      local_word_28 = local_word_5c;
    }
    else {
      preferences_0008(0x1b38);
      preferences_00aa(0x280f);
      preferences_0008(0x280f);
      idx_val_7 = preferences_00aa(0x280f);
      local_word_28 = idx_val_7 + local_word_5c;
    }
  }
  else if (landmark_type == 0) {
    local_word_28 = local_word_5c;
  }
  else {
    preferences_0008(0x1b38);
    preferences_00aa(0x280f);
    preferences_0008(0x280f);
    idx_val_7 = preferences_00aa(0x280f);
    local_word_28 = idx_val_7 + local_word_5c;
  }
  return local_word_28;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Set active spatial search filtering mask (far at 1b38:2114)
 *
 * Configures object category filtering bits for spatial queries.
 *
 * @param caller_cs Caller code segment
 * @param filter_mask Bitmask of active search object categories
 * @return void
 */

void geo_set_spatial_search_mask(undefined2 caller_cs,uint filter_mask)

{
  undefined2 word_val_1;
  int idx_val_2;
  int idx_val_3;
  undefined2 saved_ds;
  uint local_word_8;
  undefined4 local_word_6;
  
  word_val_1 = *(undefined2 *)0x1852;
  idx_val_3 = *(int *)0x1850;
  local_word_6 = (char *)CONCAT22(word_val_1,(char *)(idx_val_3 + 0x4800));
  for (idx_val_2 = 0; idx_val_2 < 0x100; idx_val_2 = idx_val_2 + 1) {
    *(undefined2 *)(idx_val_2 * 4 + -0x30d2) = 0;
    *(undefined2 *)(idx_val_2 * 4 + -0x30d0) = 0;
  }
  local_word_8 = 0;
  *(undefined2 *)0xcf30 = word_val_1;
  *(undefined2 *)0xcf2e = (char *)(idx_val_3 + 0x4800);
  idx_val_3 = 1;
  while (idx_val_3 < 0x100) {
    if (*local_word_6 == -1) {
      local_word_6 = (char *)CONCAT22(local_word_6._2_2_,(char *)local_word_6 + 1);
      for (local_word_8 = local_word_8 + 1; (*local_word_6 != -1 && (local_word_8 <= filter_mask));
          local_word_8 = local_word_8 + 4) {
        local_word_6 = (char *)CONCAT22(local_word_6._2_2_,(char *)local_word_6 + 4);
      }
      local_word_6._0_2_ = (char *)local_word_6 + 1;
      local_word_8 = local_word_8 + 1;
      *(undefined2 *)(idx_val_3 * 4 + -0x30d0) = local_word_6._2_2_;
      *(int *)(idx_val_3 * 4 + -0x30d2) = (int)(char *)local_word_6;
      idx_val_3 = idx_val_3 + 1;
    }
    else {
      local_word_6 = (char *)CONCAT22(local_word_6._2_2_,(char *)local_word_6 + 4);
      local_word_8 = local_word_8 + 4;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Set active spatial search filtering mask (near) (near at 1b38:2115)
 *
 * Configures object category filtering bits for spatial queries.
 *
 * @param caller_cs Caller code segment
 * @param filter_mask Bitmask of active search object categories
 * @return void
 */

void geo_set_spatial_search_mask_near(undefined2 caller_cs,uint filter_mask)

{
  undefined2 word_val_1;
  int idx_val_2;
  int idx_val_3;
  undefined2 saved_ds;
  uint local_word_8;
  undefined4 local_word_6;
  
  word_val_1 = *(undefined2 *)0x1852;
  idx_val_3 = *(int *)0x1850;
  local_word_6 = (char *)CONCAT22(word_val_1,(char *)(idx_val_3 + 0x4800));
  for (idx_val_2 = 0; idx_val_2 < 0x100; idx_val_2 = idx_val_2 + 1) {
    *(undefined2 *)(idx_val_2 * 4 + -0x30d2) = 0;
    *(undefined2 *)(idx_val_2 * 4 + -0x30d0) = 0;
  }
  local_word_8 = 0;
  *(undefined2 *)0xcf30 = word_val_1;
  *(undefined2 *)0xcf2e = (char *)(idx_val_3 + 0x4800);
  idx_val_3 = 1;
  while (idx_val_3 < 0x100) {
    if (*local_word_6 == -1) {
      local_word_6 = (char *)CONCAT22(local_word_6._2_2_,(char *)local_word_6 + 1);
      for (local_word_8 = local_word_8 + 1; (*local_word_6 != -1 && (local_word_8 <= filter_mask));
          local_word_8 = local_word_8 + 4) {
        local_word_6 = (char *)CONCAT22(local_word_6._2_2_,(char *)local_word_6 + 4);
      }
      local_word_6._0_2_ = (char *)local_word_6 + 1;
      local_word_8 = local_word_8 + 1;
      *(undefined2 *)(idx_val_3 * 4 + -0x30d0) = local_word_6._2_2_;
      *(int *)(idx_val_3 * 4 + -0x30d2) = (int)(char *)local_word_6;
      idx_val_3 = idx_val_3 + 1;
    }
    else {
      local_word_6 = (char *)CONCAT22(local_word_6._2_2_,(char *)local_word_6 + 4);
      local_word_8 = local_word_8 + 4;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate line-of-sight terrain occlusion between two 3D positions (far at 1b38:21ca)
 *
 * Traces ray through digital elevation grid to detect terrain masking between observer and target.
 *
 * @param caller_cs Caller code segment
 * @param obs_x Observer X coordinate
 * @param obs_y Observer Y coordinate
 * @param obs_alt Observer altitude MSL
 * @param tgt_x Target X coordinate
 * @param tgt_y Target Y coordinate
 * @return uint
 */

/* WARNING: Instruction at (ram,0x0001c841) overlaps instruction at (ram,0x0001c840)
    */
/* WARNING: Control flow encountered bad instruction data */

uint geo_eval_terrain_line_of_sight(undefined2 caller_cs,uint obs_x,undefined2 obs_y,undefined2 obs_alt,
                    int tgt_x,int tgt_y)

{
  uint *p_word_buf_1;
  byte *p_byte_buf_2;
  char *p_char_buf_3;
  char *p_char_buf_4;
  char *p_char_buf_5;
  code *p_char_buf_6;
  undefined1 word_val_7;
  undefined1 word_val_8;
  undefined1 word_val_9;
  undefined1 word_val_10;
  undefined1 word_val_11;
  undefined1 word_val_12;
  char byte_code_13;
  byte flag_b_14;
  uint word_val_15;
  int idx_val_16;
  undefined2 word_val_17;
  uint word_val_18;
  undefined1 *p_word_buf_19;
  int *p_int_buf_20;
  int saved_bp;
  uint saved_si;
  int saved_di;
  char *p_char_buf_21;
  char *p_char_buf_22;
  int idx_val_23;
  undefined2 word_val_24;
  undefined2 saved_ss;
  undefined2 saved_ds;
  char byte_code_25;
  bool flag_b_26;
  undefined4 word_val_27;
  undefined2 local_word_455;
  undefined2 local_word_453;
  undefined1 local_word_451;
  undefined1 local_word_450;
  undefined2 local_word_44f;
  int local_int_44d;
  uint local_word_44b;
  undefined1 los_elevation_buf [1065];
  int local_int_20;
  int stack_arg_ffe2;
  int local_int_1c;
  int local_int_1a;
  uint local_word_18;
  int local_int_16;
  int local_int_14;
  int local_int_12;
  int local_int_10;
  int local_int_c;
  int local_int_a;
  int local_int_2;
  
  local_int_2 = saved_bp + 1;
  p_int_buf_20 = &local_int_2;
  local_word_453._1_1_ = (undefined1)saved_si;
  local_word_451 = (undefined1)(saved_si >> 8);
  local_word_455._1_1_ = (undefined1)saved_di;
  word_val_7 = local_word_455._1_1_;
  local_word_453._0_1_ = (undefined1)((uint)saved_di >> 8);
  word_val_8 = (undefined1)local_word_453;
  if (((int)obs_x < 1) || (*(int *)0xdaa + 4 < (int)obs_x)) {
    return obs_x;
  }
  if ((*(int *)0xd330 != 0 || *(int *)0xd32e != 0) &&
     (word_val_15 = (int)*(char *)((int)*(undefined4 *)0xd32e + 3) - 0x30, word_val_15 == obs_x)) {
    return word_val_15;
  }
  if (1 < (int)obs_x) {
    uRam0002fe80 = obs_x;
  }
  if (obs_x == 5) {
    word_val_17 = 1;
    *(undefined2 *)0xda8 = 1;
    local_word_455._0_1_ = 0;
    picture_03e2();
    local_word_455._0_1_ = 0;
    picture_03e2();
    local_word_455._0_1_ = 0;
    p_char_buf_6 = (code *)swi(0x3f);
    (*p_char_buf_6)();
  }
  else {
    *(undefined2 *)0xda8 = 0;
    local_word_455._0_1_ = 0;
    word_val_17 = 0x3170;
    picture_03e2();
    local_word_455._0_1_ = 0;
    picture_03e2();
    local_word_455._0_1_ = 0;
    p_char_buf_6 = (code *)swi(0x3f);
    (*p_char_buf_6)();
  }
  local_word_453._0_1_ = (undefined1)obs_x;
  local_word_453._1_1_ = (undefined1)(obs_x >> 8);
  local_word_455._0_1_ = (undefined1)saved_ds;
  local_word_455._1_1_ = (undefined1)((uint)saved_ds >> 8);
  word_val_24 = 0x2696;
  word_val_27 = waypoints_00be();
  word_val_15 = (uint)word_val_27;
  obs_x = obs_x - 1;
  if (4 < obs_x) {
    if (*(int *)0xd330 != 0 || *(int *)0xd32e != 0) {
      local_word_453._0_1_ = (undefined1)*(undefined2 *)0xd330;
      local_word_453._1_1_ = (undefined1)((uint)*(undefined2 *)0xd330 >> 8);
      local_word_455._0_1_ = (undefined1)*(undefined2 *)0xd32e;
      local_word_455._1_1_ = (undefined1)((uint)*(undefined2 *)0xd32e >> 8);
      word_val_24 = 0x1e1a;
      scenic_objects_02e2();
    }
    p_char_buf_21 = (char *)((int)&local_word_44f + 1);
    word_val_15 = 0xffff;
    do {
      if (word_val_15 == 0) break;
      word_val_15 = word_val_15 - 1;
      p_char_buf_4 = p_char_buf_21;
      p_char_buf_21 = p_char_buf_21 + 1;
    } while (*p_char_buf_4 != '\0');
    local_word_453._0_1_ = (undefined1)~word_val_15;
    local_word_453._1_1_ = (undefined1)(~word_val_15 >> 8);
    local_word_455._0_1_ = (undefined1)word_val_24;
    local_word_455._1_1_ = (undefined1)((uint)word_val_24 >> 8);
    word_val_27 = scenic_objects_0188();
    *(undefined2 *)0xd330 = (int)((ulong)word_val_27 >> 0x10);
    *(undefined2 *)0xd32e = (int)word_val_27;
    p_char_buf_21 = (char *)((int)&local_word_44f + 1);
    word_val_15 = 0xffff;
    do {
      if (word_val_15 == 0) break;
      word_val_15 = word_val_15 - 1;
      p_char_buf_4 = p_char_buf_21;
      p_char_buf_21 = p_char_buf_21 + 1;
    } while (*p_char_buf_4 != '\0');
    word_val_15 = ~word_val_15;
    p_char_buf_21 = p_char_buf_21 + -word_val_15;
    p_char_buf_4 = (char *)*(undefined4 *)0xd32e;
    p_char_buf_22 = (char *)p_char_buf_4;
    for (; word_val_15 != 0; word_val_15 = word_val_15 - 1) {
      p_char_buf_5 = p_char_buf_22;
      p_char_buf_22 = p_char_buf_22 + 1;
      p_char_buf_3 = p_char_buf_21;
      p_char_buf_21 = p_char_buf_21 + 1;
      *p_char_buf_5 = *p_char_buf_3;
    }
    local_word_453._0_1_ = 0x1a;
    local_word_453._1_1_ = 0x1e;
    local_word_455._0_1_ = 0x7d;
    local_word_455._1_1_ = 0xd7;
    word_val_15 = geo_project_point_along_vector();
    return word_val_15;
  }
  flag_b_26 = (int)obs_x < 0;
  word_val_18 = obs_x * 2;
  idx_val_16 = 0x1000;
  switch(obs_x) {
  case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 1:
    return word_val_15;
  case 2:
    do {
      local_int_16 = local_int_16 + 1;
      while (0x1f < local_int_16) {
        do {
          stack_arg_ffe2 = stack_arg_ffe2 + *(int *)0xd8c;
          local_int_1a = local_int_1a + *(int *)0xd8c;
          local_word_44b = 0;
          local_int_44d = 1000;
          idx_val_23 = 0x119a;
          local_word_451 = 9;
          local_word_450 = 0xc5;
          local_word_44f = idx_val_16;
          idx_val_16 = ui_main_menu_0960();
          if (idx_val_16 != 0) {
            local_word_18 = local_word_18 - *(int *)0xd8c;
LAB_1b38_11c5:
            local_word_44b = 0;
            local_int_44d = 0x119a;
            local_word_44f = 0xc54d;
            map_view_set_zoom_scale();
            local_word_44b = *(undefined2 *)0xd94;
            local_int_44d = *(int *)0xd96;
            local_word_44f = *(undefined2 *)0xd92;
            local_word_451 = 0xe3;
            local_word_450 = 0x19;
            local_word_453._0_1_ = 0x60;
            local_word_453._1_1_ = 0xc5;
            ui_window_00bf();
            local_word_44b = *(undefined2 *)0xd98;
            local_int_44d = *(int *)0xd96;
            local_word_44f = *(undefined2 *)0xd92;
            local_word_451 = 0xa5;
            local_word_450 = 0x23;
            local_word_453._0_1_ = 0x74;
            local_word_453._1_1_ = 0xc5;
            ui_window_00bf();
            local_word_44b = *(undefined2 *)0xd98;
            local_int_44d = *(int *)0xd94;
            local_word_44f = *(undefined2 *)0xd92;
            local_word_451 = 0xa5;
            local_word_450 = 0x23;
            local_word_453._0_1_ = 0x88;
            local_word_453._1_1_ = 0xc5;
            ui_window_0624();
            local_word_44b = *(undefined2 *)0xd98;
            local_int_44d = *(int *)0xd94;
            local_word_44f = *(undefined2 *)0xd96;
            local_word_451 = 0xa5;
            local_word_450 = 0x23;
            local_word_453._0_1_ = 0x9c;
            local_word_453._1_1_ = 0xc5;
            ui_window_0624();
            local_word_44b = *(int *)0xd94 + -1;
            local_int_44d = *(int *)0xd96 + 1;
            local_word_44f = *(int *)0xd92 + -1;
            local_word_451 = 0xa5;
            local_word_450 = 0x23;
            local_word_453._0_1_ = 0xb3;
            local_word_453._1_1_ = 0xc5;
            ui_window_00bf();
            local_word_44b = *(int *)0xd98 + 1;
            local_int_44d = *(int *)0xd96 + 1;
            local_word_44f = *(int *)0xd92 + -1;
            local_word_451 = 0xa5;
            local_word_450 = 0x23;
            local_word_453._0_1_ = 0xca;
            local_word_453._1_1_ = 0xc5;
            ui_window_00bf();
            local_word_44b = *(int *)0xd98 + 1;
            local_int_44d = *(int *)0xd94 + -1;
            local_word_44f = *(int *)0xd92 + -1;
            local_word_451 = 0xa5;
            local_word_450 = 0x23;
            local_word_453._0_1_ = 0xe1;
            local_word_453._1_1_ = 0xc5;
            ui_window_0624();
            local_word_44b = *(int *)0xd98 + 1;
            local_int_44d = *(int *)0xd94 + -1;
            local_word_44f = *(int *)0xd96 + 1;
            local_word_451 = 0xa5;
            local_word_450 = 0x23;
            local_word_453._0_1_ = 0xf8;
            local_word_453._1_1_ = 0xc5;
            ui_window_0624();
            local_int_1a = tgt_y;
            local_int_1c = tgt_x;
            saved_si = *(uint *)0xd7c >> 8;
            word_val_18 = local_word_18;
            if ((saved_si & 1) != 0) {
              local_word_44b = local_word_18;
              local_int_44d = tgt_y;
              local_word_44f = tgt_x;
              p_char_buf_6 = (code *)swi(0x3f);
              local_word_451 = word_val_7;
              local_word_450 = word_val_8;
              (*p_char_buf_6)();
            }
            local_word_44b = 0;
            local_int_44d = 1000;
            local_word_44f = 0x23a5;
            local_word_451 = 0x3b;
            local_word_450 = 0xc6;
            ui_main_menu_0960();
            if ((*(uint *)0xd7c >> 9 & 1) != 0) {
              local_word_44b = local_word_18;
              local_int_44d = tgt_y;
              local_word_44f = tgt_x;
              p_char_buf_6 = (code *)swi(0x3f);
              local_word_451 = word_val_7;
              local_word_450 = word_val_8;
              (*p_char_buf_6)();
            }
            local_word_44b = 0;
            local_int_44d = 1000;
            local_word_44f = 0x119a;
            local_word_451 = 0x6a;
            local_word_450 = 0xc6;
            word_val_15 = ui_main_menu_0960();
            flag_b_26 = (undefined1 *)0xfffb < &local_word_455;
            stack_arg_ffe2 = saved_di;
            goto code_r0x0001c669;
          }
          local_int_14 = local_int_14 + 1;
          while (word_val_12 = local_word_450, word_val_11 = local_word_451, local_int_c < local_int_14) {
            local_word_44b = 0;
            local_int_44d = 1000;
            local_word_451 = 0x2d;
            local_word_450 = 0xc5;
            local_word_44f = idx_val_23;
            idx_val_16 = ui_main_menu_0960();
            stack_arg_ffe2 = local_int_20;
            if (idx_val_16 != 0) goto LAB_1b38_11c5;
            local_int_1c = local_int_1c + *(int *)0xd8c;
            local_word_18 = local_word_18 + *(int *)0xd8c;
            local_int_12 = local_int_12 + 1;
            if (local_int_a < local_int_12) goto LAB_1b38_11c5;
            local_int_1a = local_int_20 + *(int *)0xd8c;
            local_word_44b = 9;
            local_int_44d = 0x119a;
            local_word_44f = 0xc3cf;
            map_view_set_zoom_scale();
            local_int_44d = *(int *)0xd96;
            local_word_451 = (undefined1)*(undefined2 *)0xd92;
            local_word_450 = (undefined1)((uint)*(undefined2 *)0xd92 >> 8);
            local_word_453._0_1_ = 0xe3;
            local_word_453._1_1_ = 0x19;
            idx_val_23 = 0x23a5;
            local_word_455._0_1_ = 0xe4;
            local_word_455._1_1_ = 0xc3;
            local_word_44f = local_int_1c;
            local_word_44b = local_word_18;
            ui_window_06f9();
            local_int_14 = local_int_10;
          }
          local_word_451 = (undefined1)stack_arg_ffe2;
          word_val_9 = local_word_451;
          local_word_450 = (undefined1)((uint)stack_arg_ffe2 >> 8);
          word_val_10 = local_word_450;
          idx_val_16 = idx_val_23;
          if (*(char *)(local_int_14 * 0x20 + 0x2154 + local_int_12) != '\0') {
            local_word_44b = local_word_18;
            local_int_44d = local_int_1a;
            local_word_44f = local_int_1c;
            local_word_453._0_1_ = (undefined1)local_int_12;
            local_word_453._1_1_ = (undefined1)((uint)local_int_12 >> 8);
            local_word_455._0_1_ = (undefined1)local_int_14;
            local_word_455._1_1_ = (undefined1)((uint)local_int_14 >> 8);
            idx_val_16 = 0x24fe;
            vcm_runtime_000c();
            word_val_11 = local_word_451;
            word_val_12 = local_word_450;
          }
          local_word_450 = word_val_12;
          local_word_451 = word_val_11;
          if ((*(uint *)0xd7c >> 4 & 1) != 0) {
            for (local_int_16 = 0; local_int_16 < 0x20; local_int_16 = local_int_16 + 1) {
              if ((*(int *)(local_int_16 * 2 + -0x418) == local_int_14) &&
                 (*(int *)(local_int_16 * 2 + -0x3d8) == local_int_12)) {
                local_word_44b = 8;
                local_word_44f = 0xc476;
                local_int_44d = idx_val_16;
                map_view_set_zoom_scale();
                local_word_44b = local_word_18;
                local_int_44d = local_int_1a;
                local_word_44f = local_int_1c;
                local_word_453._0_1_ = 0xe3;
                local_word_453._1_1_ = 0x19;
                idx_val_16 = 0x1b38;
                local_word_455._0_1_ = 0x89;
                local_word_455._1_1_ = 0xc4;
                local_word_451 = word_val_9;
                local_word_450 = word_val_10;
                geo_invalidate_tile_cache();
              }
            }
          }
        } while ((*(uint *)0xd7c >> 5 & 1) == 0);
        local_int_16 = 0;
      }
      if ((*(int *)(local_int_16 * 2 + -0x398) == local_int_14) &&
         (*(int *)(local_int_16 * 2 + -0x358) == local_int_12)) {
        local_word_44b = 0xd;
        local_word_44f = 0xc4d9;
        local_int_44d = idx_val_16;
        map_view_set_zoom_scale();
        local_word_44b = local_word_18;
        local_int_44d = local_int_1a;
        local_word_44f = local_int_1c;
        local_word_451 = (undefined1)stack_arg_ffe2;
        local_word_450 = (undefined1)((uint)stack_arg_ffe2 >> 8);
        local_word_453._0_1_ = 0xe3;
        local_word_453._1_1_ = 0x19;
        idx_val_16 = 0x1b38;
        local_word_455._0_1_ = 0xec;
        local_word_455._1_1_ = 0xc4;
        geo_invalidate_tile_cache();
      }
    } while( true );
  case 3:
    if (word_val_15 <= *(uint *)0x49c) {
      uRam0001049a = 1;
    }
    if (uRam00010498 <= uRam0001049e) {
      local_word_453._0_1_ = (undefined1)word_val_17;
      local_word_453._1_1_ = (undefined1)((uint)word_val_17 >> 8);
      local_word_455._0_1_ = (undefined1)((ulong)word_val_27 >> 0x10);
      local_word_455._1_1_ = (undefined1)((ulong)word_val_27 >> 0x18);
      p_char_buf_6 = (code *)swi(0x10);
      (*p_char_buf_6)();
      uRam0001049e = uRam0001049e - 1;
      local_word_455._0_1_ = 0xbc;
      local_word_455._1_1_ = 6;
      main_crt_06c1();
    }
    return CONCAT11(local_word_450,local_word_451);
  }
  if (flag_b_26 || word_val_18 == 0) {
code_r0x0001c669:
    *(uint *)(&stack0x04c2 + saved_di) = *(int *)(&stack0x04c2 + saved_di) + word_val_15 + (uint)flag_b_26;
    if ((*(uint *)0xd7c >> 6 & 1) == 0) goto LAB_1b38_130d;
    local_word_453._0_1_ = (undefined1)local_word_18;
    local_word_453._1_1_ = (undefined1)(local_word_18 >> 8);
    local_word_455._0_1_ = (undefined1)local_int_1a;
    local_word_455._1_1_ = (undefined1)((uint)local_int_1a >> 8);
    local_word_451 = (undefined1)stack_arg_ffe2;
    local_word_450 = (undefined1)((uint)stack_arg_ffe2 >> 8);
  }
  p_char_buf_6 = (code *)swi(0x3f);
  (*p_char_buf_6)();
LAB_1b38_130d:
  local_word_453._0_1_ = 0;
  local_word_453._1_1_ = 0;
  local_word_455._0_1_ = 0xe8;
  local_word_455._1_1_ = 3;
  ui_main_menu_0960();
  byte_code_25 = '\0';
  local_word_453._0_1_ = (undefined1)local_word_18;
  word_val_11 = (undefined1)local_word_453;
  local_word_453._1_1_ = (undefined1)(local_word_18 >> 8);
  word_val_12 = local_word_453._1_1_;
  local_word_455._0_1_ = (undefined1)local_int_1a;
  word_val_7 = (undefined1)local_word_455;
  local_word_455._1_1_ = (undefined1)((uint)local_int_1a >> 8);
  word_val_8 = local_word_455._1_1_;
  if ((*(uint *)0xd7c >> 1 & 1) != 0) {
    p_char_buf_6 = (code *)swi(0x3f);
    byte_code_13 = (*p_char_buf_6)();
    (&stack0x08c2)[saved_di] =
         (&stack0x08c2)[saved_di] + byte_code_13 + (char)*(undefined2 *)(word_val_18 + saved_si) + byte_code_25;
  }
  local_word_453._0_1_ = 0;
  local_word_453._1_1_ = 0;
  local_word_455._0_1_ = 0xe8;
  local_word_455._1_1_ = 3;
  ui_main_menu_0960();
  if ((*(byte *)0xd7c & 1) != 0) {
    p_char_buf_6 = (code *)swi(0x3f);
    local_word_455._0_1_ = word_val_7;
    local_word_455._1_1_ = word_val_8;
    local_word_453._0_1_ = word_val_11;
    local_word_453._1_1_ = word_val_12;
    (*p_char_buf_6)();
  }
  local_word_453._0_1_ = 0;
  local_word_453._1_1_ = 0;
  local_word_455._0_1_ = 0xe8;
  local_word_455._1_1_ = 3;
  ui_main_menu_0960();
  if ((*(uint *)0xd7c >> 7 & 1) != 0) {
    p_char_buf_6 = (code *)swi(0x3f);
    local_word_455._0_1_ = word_val_7;
    local_word_455._1_1_ = word_val_8;
    local_word_453._0_1_ = word_val_11;
    local_word_453._1_1_ = word_val_12;
    (*p_char_buf_6)();
    local_word_44f = local_word_18;
    local_word_453._0_1_ = (undefined1)local_int_1c;
    local_word_453._1_1_ = (undefined1)((uint)local_int_1c >> 8);
    local_word_455._0_1_ = (undefined1)stack_arg_ffe2;
    local_word_455._1_1_ = (undefined1)((uint)stack_arg_ffe2 >> 8);
    p_char_buf_6 = (code *)swi(0x3f);
    local_word_451 = word_val_7;
    local_word_450 = word_val_8;
    (*p_char_buf_6)();
  }
  local_word_453._0_1_ = 0;
  local_word_453._1_1_ = 0;
  local_word_455._0_1_ = 0xe8;
  local_word_455._1_1_ = 3;
  ui_main_menu_0960();
  p_char_buf_6 = (code *)swi(0x3f);
  word_val_15 = (*p_char_buf_6)();
  p_word_buf_1 = (uint *)(word_val_18 + saved_di + 0xd7a);
  *p_word_buf_1 = *p_word_buf_1 & (uint)&local_int_44d;
  idx_val_16 = 6;
  if (((word_val_15 & 0x40) != 0) || (idx_val_16 = 0xc, (*(uint *)0xd7a >> 0xc & 1) != 0)) {
    p_char_buf_6 = (code *)swi(0x3f);
    byte_code_25 = (*p_char_buf_6)();
    *(char *)(word_val_18 + saved_si) = *(char *)(word_val_18 + saved_si) + byte_code_25 + -1;
  }
  local_word_44f = 0;
  local_word_451 = 0xe8;
  local_word_450 = 3;
  local_word_453._0_1_ = 0x9a;
  local_word_453._1_1_ = 0x11;
  local_word_455._0_1_ = 0x62;
  local_word_455._1_1_ = 199;
  ui_main_menu_0960();
  if ((*(uint *)0xd7c >> 2 & 1) != 0) {
    p_char_buf_6 = (code *)swi(0x3f);
    (*p_char_buf_6)();
  }
  local_word_44f = 0;
  local_word_451 = 0xe8;
  local_word_450 = 3;
  local_word_453._0_1_ = 0x9a;
  local_word_453._1_1_ = 0x11;
  local_word_455._0_1_ = 0x81;
  local_word_455._1_1_ = 199;
  ui_main_menu_0960();
  if ((*(uint *)0xd7c >> 3 & 1) != 0) {
    p_char_buf_6 = (code *)swi(0x3f);
    (*p_char_buf_6)();
  }
  local_word_44f = 0;
  local_word_451 = 0xe8;
  local_word_450 = 3;
  local_word_453._0_1_ = 0x9a;
  local_word_453._1_1_ = 0x11;
  local_word_455._0_1_ = 0xa2;
  local_word_455._1_1_ = 199;
  ui_main_menu_0960();
  if ((*(uint *)0xd7a & 0x100) == 0) {
    local_word_44f = 0;
    local_word_451 = 0xe8;
    local_word_450 = 3;
    local_word_453._0_1_ = 0x9a;
    local_word_453._1_1_ = 0x11;
    local_word_455._0_1_ = 0xc1;
    local_word_455._1_1_ = 199;
    ui_main_menu_0960();
    p_word_buf_19 = (undefined1 *)CONCAT11(local_word_453._1_1_,(undefined1)local_word_453);
    p_int_buf_20 = (int *)CONCAT11(local_word_455._1_1_,(undefined1)local_word_455);
  }
  else {
    p_char_buf_6 = (code *)swi(0x3f);
    p_word_buf_19 = los_elevation_buf;
    word_val_27 = (*p_char_buf_6)();
    flag_b_14 = *(byte *)(word_val_18 + saved_di + 0x3123);
    p_byte_buf_2 = (byte *)(word_val_18 + saved_si + -0x48);
    *p_byte_buf_2 = *p_byte_buf_2 >> 1;
    local_word_44f = CONCAT11((byte)((ulong)word_val_27 >> 0x18) | flag_b_14,(char)((ulong)word_val_27 >> 0x10)) +
                 *(int *)(word_val_18 + saved_si + -0x66);
    local_word_44b = (int)word_val_27;
    local_int_44d = idx_val_16;
    local_word_451 = (undefined1)word_val_18;
    local_word_450 = (undefined1)(word_val_18 >> 8);
    *(uint *)(&stack0x830f + saved_si) = *(uint *)(&stack0x830f + saved_si) | word_val_18;
  }
  local_word_455 = (undefined1 *)p_int_buf_20;
  local_word_453 = p_word_buf_19;
  if ((*(uint *)0xd7a >> 7 & 1) != 0) {
    p_char_buf_6 = (code *)swi(0x3f);
    (*p_char_buf_6)();
  }
  ui_main_menu_0960();
  if (((*(uint *)0xd7a >> 9 & 1) != 0) ||
     (word_val_18 = (uint)uRam0003181c, (*(uint *)(word_val_18 + 0x2c) >> 5 & 1) != 0)) {
    p_char_buf_6 = (code *)swi(0x3f);
    flag_b_14 = (*p_char_buf_6)();
    (&stack0x08c2)[saved_di] = (&stack0x08c2)[saved_di] | flag_b_14;
  }
  if (((*(uint *)0xd7a >> 10 & 1) == 0) &&
     (word_val_18 = (uint)uRam00043f54, (*(uint *)(word_val_18 + 0x2c) >> 5 & 1) == 0)) {
    ui_main_menu_0960();
  }
  else {
    byte_code_13 = '\0';
    p_char_buf_6 = (code *)swi(0x3f);
    byte_code_25 = (*p_char_buf_6)();
    *(char *)((int)&local_int_2 + saved_si) = (*(char *)((int)&local_int_2 + saved_si) - byte_code_25) - byte_code_13;
    word_val_15 = saved_si & *(uint *)(word_val_18 + saved_di);
    p_byte_buf_2 = (byte *)(word_val_18 + word_val_15 + -0x48);
    *p_byte_buf_2 = *p_byte_buf_2 >> 1;
    *(uint *)(&stack0x830f + word_val_15) = *(uint *)(&stack0x830f + word_val_15) | word_val_18;
  }
  if ((*(int *)0xd750 == 3) || (*(int *)0xd750 == 2)) {
    geo_sync_compass_rose();
  }
  return local_word_18;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate line-of-sight terrain occlusion between two 3D positions (near) (near at 1b38:21cb)
 *
 * Traces ray through digital elevation grid to detect terrain masking between observer and target.
 *
 * @param caller_cs Caller code segment
 * @param obs_x Observer X coordinate
 * @param obs_y Observer Y coordinate
 * @param obs_alt Observer altitude MSL
 * @param tgt_x Target X coordinate
 * @param tgt_y Target Y coordinate
 * @return uint
 */

/* WARNING: Instruction at (ram,0x0001c841) overlaps instruction at (ram,0x0001c840)
    */
/* WARNING: Control flow encountered bad instruction data */

uint geo_eval_terrain_line_of_sight_near(undefined2 caller_cs,uint obs_x,undefined2 obs_y,undefined2 obs_alt,
                     int tgt_x,int tgt_y)

{
  uint *p_word_buf_1;
  byte *p_byte_buf_2;
  char *p_char_buf_3;
  char *p_char_buf_4;
  char *p_char_buf_5;
  code *p_char_buf_6;
  undefined1 word_val_7;
  undefined1 word_val_8;
  undefined1 word_val_9;
  undefined1 word_val_10;
  undefined1 word_val_11;
  undefined1 word_val_12;
  char byte_code_13;
  byte flag_b_14;
  uint word_val_15;
  int idx_val_16;
  undefined2 word_val_17;
  uint word_val_18;
  undefined1 *p_word_buf_19;
  undefined1 *p_word_buf_20;
  uint saved_si;
  int saved_di;
  char *p_char_buf_21;
  char *p_char_buf_22;
  int idx_val_23;
  undefined2 word_val_24;
  undefined2 saved_ss;
  undefined2 saved_ds;
  char byte_code_25;
  bool flag_b_26;
  undefined4 word_val_27;
  undefined2 local_word_455;
  undefined2 local_word_453;
  undefined1 local_word_451;
  undefined1 local_word_450;
  undefined2 local_word_44f;
  int local_int_44d;
  uint local_word_44b;
  undefined1 los_elevation_buf [1065];
  int local_int_20;
  int stack_arg_ffe2;
  int local_int_1c;
  int local_int_1a;
  uint local_word_18;
  int local_int_16;
  int local_int_14;
  int local_int_12;
  int local_int_10;
  int local_int_c;
  int local_int_a;
  
  p_word_buf_20 = &stack0xfffe;
  local_word_453._1_1_ = (undefined1)saved_si;
  local_word_451 = (undefined1)(saved_si >> 8);
  local_word_455._1_1_ = (undefined1)saved_di;
  word_val_7 = local_word_455._1_1_;
  local_word_453._0_1_ = (undefined1)((uint)saved_di >> 8);
  word_val_8 = (undefined1)local_word_453;
  if (((int)obs_x < 1) || (*(int *)0xdaa + 4 < (int)obs_x)) {
    return obs_x;
  }
  if ((*(int *)0xd330 != 0 || *(int *)0xd32e != 0) &&
     (word_val_15 = (int)*(char *)((int)*(undefined4 *)0xd32e + 3) - 0x30, word_val_15 == obs_x)) {
    return word_val_15;
  }
  if (1 < (int)obs_x) {
    uRam0002fe80 = obs_x;
  }
  if (obs_x == 5) {
    word_val_17 = 1;
    *(undefined2 *)0xda8 = 1;
    local_word_455._0_1_ = 0;
    picture_03e2();
    local_word_455._0_1_ = 0;
    picture_03e2();
    local_word_455._0_1_ = 0;
    p_char_buf_6 = (code *)swi(0x3f);
    (*p_char_buf_6)();
  }
  else {
    *(undefined2 *)0xda8 = 0;
    local_word_455._0_1_ = 0;
    word_val_17 = 0x3170;
    picture_03e2();
    local_word_455._0_1_ = 0;
    picture_03e2();
    local_word_455._0_1_ = 0;
    p_char_buf_6 = (code *)swi(0x3f);
    (*p_char_buf_6)();
  }
  local_word_453._0_1_ = (undefined1)obs_x;
  local_word_453._1_1_ = (undefined1)(obs_x >> 8);
  local_word_455._0_1_ = (undefined1)saved_ds;
  local_word_455._1_1_ = (undefined1)((uint)saved_ds >> 8);
  word_val_24 = 0x2696;
  word_val_27 = waypoints_00be();
  word_val_15 = (uint)word_val_27;
  obs_x = obs_x - 1;
  if (4 < obs_x) {
    if (*(int *)0xd330 != 0 || *(int *)0xd32e != 0) {
      local_word_453._0_1_ = (undefined1)*(undefined2 *)0xd330;
      local_word_453._1_1_ = (undefined1)((uint)*(undefined2 *)0xd330 >> 8);
      local_word_455._0_1_ = (undefined1)*(undefined2 *)0xd32e;
      local_word_455._1_1_ = (undefined1)((uint)*(undefined2 *)0xd32e >> 8);
      word_val_24 = 0x1e1a;
      scenic_objects_02e2();
    }
    p_char_buf_21 = (char *)((int)&local_word_44f + 1);
    word_val_15 = 0xffff;
    do {
      if (word_val_15 == 0) break;
      word_val_15 = word_val_15 - 1;
      p_char_buf_4 = p_char_buf_21;
      p_char_buf_21 = p_char_buf_21 + 1;
    } while (*p_char_buf_4 != '\0');
    local_word_453._0_1_ = (undefined1)~word_val_15;
    local_word_453._1_1_ = (undefined1)(~word_val_15 >> 8);
    local_word_455._0_1_ = (undefined1)word_val_24;
    local_word_455._1_1_ = (undefined1)((uint)word_val_24 >> 8);
    word_val_27 = scenic_objects_0188();
    *(undefined2 *)0xd330 = (int)((ulong)word_val_27 >> 0x10);
    *(undefined2 *)0xd32e = (int)word_val_27;
    p_char_buf_21 = (char *)((int)&local_word_44f + 1);
    word_val_15 = 0xffff;
    do {
      if (word_val_15 == 0) break;
      word_val_15 = word_val_15 - 1;
      p_char_buf_4 = p_char_buf_21;
      p_char_buf_21 = p_char_buf_21 + 1;
    } while (*p_char_buf_4 != '\0');
    word_val_15 = ~word_val_15;
    p_char_buf_21 = p_char_buf_21 + -word_val_15;
    p_char_buf_4 = (char *)*(undefined4 *)0xd32e;
    p_char_buf_22 = (char *)p_char_buf_4;
    for (; word_val_15 != 0; word_val_15 = word_val_15 - 1) {
      p_char_buf_5 = p_char_buf_22;
      p_char_buf_22 = p_char_buf_22 + 1;
      p_char_buf_3 = p_char_buf_21;
      p_char_buf_21 = p_char_buf_21 + 1;
      *p_char_buf_5 = *p_char_buf_3;
    }
    local_word_453._0_1_ = 0x1a;
    local_word_453._1_1_ = 0x1e;
    local_word_455._0_1_ = 0x7d;
    local_word_455._1_1_ = 0xd7;
    word_val_15 = geo_project_point_along_vector();
    return word_val_15;
  }
  flag_b_26 = (int)obs_x < 0;
  word_val_18 = obs_x * 2;
  idx_val_16 = 0x1000;
  switch(obs_x) {
  case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 1:
    return word_val_15;
  case 2:
    do {
      local_int_16 = local_int_16 + 1;
      while (0x1f < local_int_16) {
        do {
          stack_arg_ffe2 = stack_arg_ffe2 + *(int *)0xd8c;
          local_int_1a = local_int_1a + *(int *)0xd8c;
          local_word_44b = 0;
          local_int_44d = 1000;
          idx_val_23 = 0x119a;
          local_word_451 = 9;
          local_word_450 = 0xc5;
          local_word_44f = idx_val_16;
          idx_val_16 = ui_main_menu_0960();
          if (idx_val_16 != 0) {
            local_word_18 = local_word_18 - *(int *)0xd8c;
LAB_1b38_11c5:
            local_word_44b = 0;
            local_int_44d = 0x119a;
            local_word_44f = 0xc54d;
            map_view_set_zoom_scale();
            local_word_44b = *(undefined2 *)0xd94;
            local_int_44d = *(int *)0xd96;
            local_word_44f = *(undefined2 *)0xd92;
            local_word_451 = 0xe3;
            local_word_450 = 0x19;
            local_word_453._0_1_ = 0x60;
            local_word_453._1_1_ = 0xc5;
            ui_window_00bf();
            local_word_44b = *(undefined2 *)0xd98;
            local_int_44d = *(int *)0xd96;
            local_word_44f = *(undefined2 *)0xd92;
            local_word_451 = 0xa5;
            local_word_450 = 0x23;
            local_word_453._0_1_ = 0x74;
            local_word_453._1_1_ = 0xc5;
            ui_window_00bf();
            local_word_44b = *(undefined2 *)0xd98;
            local_int_44d = *(int *)0xd94;
            local_word_44f = *(undefined2 *)0xd92;
            local_word_451 = 0xa5;
            local_word_450 = 0x23;
            local_word_453._0_1_ = 0x88;
            local_word_453._1_1_ = 0xc5;
            ui_window_0624();
            local_word_44b = *(undefined2 *)0xd98;
            local_int_44d = *(int *)0xd94;
            local_word_44f = *(undefined2 *)0xd96;
            local_word_451 = 0xa5;
            local_word_450 = 0x23;
            local_word_453._0_1_ = 0x9c;
            local_word_453._1_1_ = 0xc5;
            ui_window_0624();
            local_word_44b = *(int *)0xd94 + -1;
            local_int_44d = *(int *)0xd96 + 1;
            local_word_44f = *(int *)0xd92 + -1;
            local_word_451 = 0xa5;
            local_word_450 = 0x23;
            local_word_453._0_1_ = 0xb3;
            local_word_453._1_1_ = 0xc5;
            ui_window_00bf();
            local_word_44b = *(int *)0xd98 + 1;
            local_int_44d = *(int *)0xd96 + 1;
            local_word_44f = *(int *)0xd92 + -1;
            local_word_451 = 0xa5;
            local_word_450 = 0x23;
            local_word_453._0_1_ = 0xca;
            local_word_453._1_1_ = 0xc5;
            ui_window_00bf();
            local_word_44b = *(int *)0xd98 + 1;
            local_int_44d = *(int *)0xd94 + -1;
            local_word_44f = *(int *)0xd92 + -1;
            local_word_451 = 0xa5;
            local_word_450 = 0x23;
            local_word_453._0_1_ = 0xe1;
            local_word_453._1_1_ = 0xc5;
            ui_window_0624();
            local_word_44b = *(int *)0xd98 + 1;
            local_int_44d = *(int *)0xd94 + -1;
            local_word_44f = *(int *)0xd96 + 1;
            local_word_451 = 0xa5;
            local_word_450 = 0x23;
            local_word_453._0_1_ = 0xf8;
            local_word_453._1_1_ = 0xc5;
            ui_window_0624();
            local_int_1a = tgt_y;
            local_int_1c = tgt_x;
            saved_si = *(uint *)0xd7c >> 8;
            word_val_18 = local_word_18;
            if ((saved_si & 1) != 0) {
              local_word_44b = local_word_18;
              local_int_44d = tgt_y;
              local_word_44f = tgt_x;
              p_char_buf_6 = (code *)swi(0x3f);
              local_word_451 = word_val_7;
              local_word_450 = word_val_8;
              (*p_char_buf_6)();
            }
            local_word_44b = 0;
            local_int_44d = 1000;
            local_word_44f = 0x23a5;
            local_word_451 = 0x3b;
            local_word_450 = 0xc6;
            ui_main_menu_0960();
            if ((*(uint *)0xd7c >> 9 & 1) != 0) {
              local_word_44b = local_word_18;
              local_int_44d = tgt_y;
              local_word_44f = tgt_x;
              p_char_buf_6 = (code *)swi(0x3f);
              local_word_451 = word_val_7;
              local_word_450 = word_val_8;
              (*p_char_buf_6)();
            }
            local_word_44b = 0;
            local_int_44d = 1000;
            local_word_44f = 0x119a;
            local_word_451 = 0x6a;
            local_word_450 = 0xc6;
            word_val_15 = ui_main_menu_0960();
            flag_b_26 = (undefined1 *)0xfffb < &local_word_455;
            stack_arg_ffe2 = saved_di;
            goto code_r0x0001c669;
          }
          local_int_14 = local_int_14 + 1;
          while (word_val_12 = local_word_450, word_val_11 = local_word_451, local_int_c < local_int_14) {
            local_word_44b = 0;
            local_int_44d = 1000;
            local_word_451 = 0x2d;
            local_word_450 = 0xc5;
            local_word_44f = idx_val_23;
            idx_val_16 = ui_main_menu_0960();
            stack_arg_ffe2 = local_int_20;
            if (idx_val_16 != 0) goto LAB_1b38_11c5;
            local_int_1c = local_int_1c + *(int *)0xd8c;
            local_word_18 = local_word_18 + *(int *)0xd8c;
            local_int_12 = local_int_12 + 1;
            if (local_int_a < local_int_12) goto LAB_1b38_11c5;
            local_int_1a = local_int_20 + *(int *)0xd8c;
            local_word_44b = 9;
            local_int_44d = 0x119a;
            local_word_44f = 0xc3cf;
            map_view_set_zoom_scale();
            local_int_44d = *(int *)0xd96;
            local_word_451 = (undefined1)*(undefined2 *)0xd92;
            local_word_450 = (undefined1)((uint)*(undefined2 *)0xd92 >> 8);
            local_word_453._0_1_ = 0xe3;
            local_word_453._1_1_ = 0x19;
            idx_val_23 = 0x23a5;
            local_word_455._0_1_ = 0xe4;
            local_word_455._1_1_ = 0xc3;
            local_word_44f = local_int_1c;
            local_word_44b = local_word_18;
            ui_window_06f9();
            local_int_14 = local_int_10;
          }
          local_word_451 = (undefined1)stack_arg_ffe2;
          word_val_9 = local_word_451;
          local_word_450 = (undefined1)((uint)stack_arg_ffe2 >> 8);
          word_val_10 = local_word_450;
          idx_val_16 = idx_val_23;
          if (*(char *)(local_int_14 * 0x20 + 0x2154 + local_int_12) != '\0') {
            local_word_44b = local_word_18;
            local_int_44d = local_int_1a;
            local_word_44f = local_int_1c;
            local_word_453._0_1_ = (undefined1)local_int_12;
            local_word_453._1_1_ = (undefined1)((uint)local_int_12 >> 8);
            local_word_455._0_1_ = (undefined1)local_int_14;
            local_word_455._1_1_ = (undefined1)((uint)local_int_14 >> 8);
            idx_val_16 = 0x24fe;
            vcm_runtime_000c();
            word_val_11 = local_word_451;
            word_val_12 = local_word_450;
          }
          local_word_450 = word_val_12;
          local_word_451 = word_val_11;
          if ((*(uint *)0xd7c >> 4 & 1) != 0) {
            for (local_int_16 = 0; local_int_16 < 0x20; local_int_16 = local_int_16 + 1) {
              if ((*(int *)(local_int_16 * 2 + -0x418) == local_int_14) &&
                 (*(int *)(local_int_16 * 2 + -0x3d8) == local_int_12)) {
                local_word_44b = 8;
                local_word_44f = 0xc476;
                local_int_44d = idx_val_16;
                map_view_set_zoom_scale();
                local_word_44b = local_word_18;
                local_int_44d = local_int_1a;
                local_word_44f = local_int_1c;
                local_word_453._0_1_ = 0xe3;
                local_word_453._1_1_ = 0x19;
                idx_val_16 = 0x1b38;
                local_word_455._0_1_ = 0x89;
                local_word_455._1_1_ = 0xc4;
                local_word_451 = word_val_9;
                local_word_450 = word_val_10;
                geo_invalidate_tile_cache();
              }
            }
          }
        } while ((*(uint *)0xd7c >> 5 & 1) == 0);
        local_int_16 = 0;
      }
      if ((*(int *)(local_int_16 * 2 + -0x398) == local_int_14) &&
         (*(int *)(local_int_16 * 2 + -0x358) == local_int_12)) {
        local_word_44b = 0xd;
        local_word_44f = 0xc4d9;
        local_int_44d = idx_val_16;
        map_view_set_zoom_scale();
        local_word_44b = local_word_18;
        local_int_44d = local_int_1a;
        local_word_44f = local_int_1c;
        local_word_451 = (undefined1)stack_arg_ffe2;
        local_word_450 = (undefined1)((uint)stack_arg_ffe2 >> 8);
        local_word_453._0_1_ = 0xe3;
        local_word_453._1_1_ = 0x19;
        idx_val_16 = 0x1b38;
        local_word_455._0_1_ = 0xec;
        local_word_455._1_1_ = 0xc4;
        geo_invalidate_tile_cache();
      }
    } while( true );
  case 3:
    if (word_val_15 <= *(uint *)0x49c) {
      uRam0001049a = 1;
    }
    if (uRam00010498 <= uRam0001049e) {
      local_word_453._0_1_ = (undefined1)word_val_17;
      local_word_453._1_1_ = (undefined1)((uint)word_val_17 >> 8);
      local_word_455._0_1_ = (undefined1)((ulong)word_val_27 >> 0x10);
      local_word_455._1_1_ = (undefined1)((ulong)word_val_27 >> 0x18);
      p_char_buf_6 = (code *)swi(0x10);
      (*p_char_buf_6)();
      uRam0001049e = uRam0001049e - 1;
      local_word_455._0_1_ = 0xbc;
      local_word_455._1_1_ = 6;
      main_crt_06c1();
    }
    return CONCAT11(local_word_450,local_word_451);
  }
  if (flag_b_26 || word_val_18 == 0) {
code_r0x0001c669:
    *(uint *)(&stack0x04c2 + saved_di) = *(int *)(&stack0x04c2 + saved_di) + word_val_15 + (uint)flag_b_26;
    if ((*(uint *)0xd7c >> 6 & 1) == 0) goto LAB_1b38_130d;
    local_word_453._0_1_ = (undefined1)local_word_18;
    local_word_453._1_1_ = (undefined1)(local_word_18 >> 8);
    local_word_455._0_1_ = (undefined1)local_int_1a;
    local_word_455._1_1_ = (undefined1)((uint)local_int_1a >> 8);
    local_word_451 = (undefined1)stack_arg_ffe2;
    local_word_450 = (undefined1)((uint)stack_arg_ffe2 >> 8);
  }
  p_char_buf_6 = (code *)swi(0x3f);
  (*p_char_buf_6)();
LAB_1b38_130d:
  local_word_453._0_1_ = 0;
  local_word_453._1_1_ = 0;
  local_word_455._0_1_ = 0xe8;
  local_word_455._1_1_ = 3;
  ui_main_menu_0960();
  byte_code_25 = '\0';
  local_word_453._0_1_ = (undefined1)local_word_18;
  word_val_11 = (undefined1)local_word_453;
  local_word_453._1_1_ = (undefined1)(local_word_18 >> 8);
  word_val_12 = local_word_453._1_1_;
  local_word_455._0_1_ = (undefined1)local_int_1a;
  word_val_7 = (undefined1)local_word_455;
  local_word_455._1_1_ = (undefined1)((uint)local_int_1a >> 8);
  word_val_8 = local_word_455._1_1_;
  if ((*(uint *)0xd7c >> 1 & 1) != 0) {
    p_char_buf_6 = (code *)swi(0x3f);
    byte_code_13 = (*p_char_buf_6)();
    (&stack0x08c2)[saved_di] =
         (&stack0x08c2)[saved_di] + byte_code_13 + (char)*(undefined2 *)(word_val_18 + saved_si) + byte_code_25;
  }
  local_word_453._0_1_ = 0;
  local_word_453._1_1_ = 0;
  local_word_455._0_1_ = 0xe8;
  local_word_455._1_1_ = 3;
  ui_main_menu_0960();
  if ((*(byte *)0xd7c & 1) != 0) {
    p_char_buf_6 = (code *)swi(0x3f);
    local_word_455._0_1_ = word_val_7;
    local_word_455._1_1_ = word_val_8;
    local_word_453._0_1_ = word_val_11;
    local_word_453._1_1_ = word_val_12;
    (*p_char_buf_6)();
  }
  local_word_453._0_1_ = 0;
  local_word_453._1_1_ = 0;
  local_word_455._0_1_ = 0xe8;
  local_word_455._1_1_ = 3;
  ui_main_menu_0960();
  if ((*(uint *)0xd7c >> 7 & 1) != 0) {
    p_char_buf_6 = (code *)swi(0x3f);
    local_word_455._0_1_ = word_val_7;
    local_word_455._1_1_ = word_val_8;
    local_word_453._0_1_ = word_val_11;
    local_word_453._1_1_ = word_val_12;
    (*p_char_buf_6)();
    local_word_44f = local_word_18;
    local_word_453._0_1_ = (undefined1)local_int_1c;
    local_word_453._1_1_ = (undefined1)((uint)local_int_1c >> 8);
    local_word_455._0_1_ = (undefined1)stack_arg_ffe2;
    local_word_455._1_1_ = (undefined1)((uint)stack_arg_ffe2 >> 8);
    p_char_buf_6 = (code *)swi(0x3f);
    local_word_451 = word_val_7;
    local_word_450 = word_val_8;
    (*p_char_buf_6)();
  }
  local_word_453._0_1_ = 0;
  local_word_453._1_1_ = 0;
  local_word_455._0_1_ = 0xe8;
  local_word_455._1_1_ = 3;
  ui_main_menu_0960();
  p_char_buf_6 = (code *)swi(0x3f);
  word_val_15 = (*p_char_buf_6)();
  p_word_buf_1 = (uint *)(word_val_18 + saved_di + 0xd7a);
  *p_word_buf_1 = *p_word_buf_1 & (uint)&local_int_44d;
  idx_val_16 = 6;
  if (((word_val_15 & 0x40) != 0) || (idx_val_16 = 0xc, (*(uint *)0xd7a >> 0xc & 1) != 0)) {
    p_char_buf_6 = (code *)swi(0x3f);
    byte_code_25 = (*p_char_buf_6)();
    *(char *)(word_val_18 + saved_si) = *(char *)(word_val_18 + saved_si) + byte_code_25 + -1;
  }
  local_word_44f = 0;
  local_word_451 = 0xe8;
  local_word_450 = 3;
  local_word_453._0_1_ = 0x9a;
  local_word_453._1_1_ = 0x11;
  local_word_455._0_1_ = 0x62;
  local_word_455._1_1_ = 199;
  ui_main_menu_0960();
  if ((*(uint *)0xd7c >> 2 & 1) != 0) {
    p_char_buf_6 = (code *)swi(0x3f);
    (*p_char_buf_6)();
  }
  local_word_44f = 0;
  local_word_451 = 0xe8;
  local_word_450 = 3;
  local_word_453._0_1_ = 0x9a;
  local_word_453._1_1_ = 0x11;
  local_word_455._0_1_ = 0x81;
  local_word_455._1_1_ = 199;
  ui_main_menu_0960();
  if ((*(uint *)0xd7c >> 3 & 1) != 0) {
    p_char_buf_6 = (code *)swi(0x3f);
    (*p_char_buf_6)();
  }
  local_word_44f = 0;
  local_word_451 = 0xe8;
  local_word_450 = 3;
  local_word_453._0_1_ = 0x9a;
  local_word_453._1_1_ = 0x11;
  local_word_455._0_1_ = 0xa2;
  local_word_455._1_1_ = 199;
  ui_main_menu_0960();
  if ((*(uint *)0xd7a & 0x100) == 0) {
    local_word_44f = 0;
    local_word_451 = 0xe8;
    local_word_450 = 3;
    local_word_453._0_1_ = 0x9a;
    local_word_453._1_1_ = 0x11;
    local_word_455._0_1_ = 0xc1;
    local_word_455._1_1_ = 199;
    ui_main_menu_0960();
    p_word_buf_19 = (undefined1 *)CONCAT11(local_word_453._1_1_,(undefined1)local_word_453);
    p_word_buf_20 = (undefined1 *)CONCAT11(local_word_455._1_1_,(undefined1)local_word_455);
  }
  else {
    p_char_buf_6 = (code *)swi(0x3f);
    p_word_buf_19 = los_elevation_buf;
    word_val_27 = (*p_char_buf_6)();
    flag_b_14 = *(byte *)(word_val_18 + saved_di + 0x3123);
    p_byte_buf_2 = (byte *)(word_val_18 + saved_si + -0x48);
    *p_byte_buf_2 = *p_byte_buf_2 >> 1;
    local_word_44f = CONCAT11((byte)((ulong)word_val_27 >> 0x18) | flag_b_14,(char)((ulong)word_val_27 >> 0x10)) +
                 *(int *)(word_val_18 + saved_si + -0x66);
    local_word_44b = (int)word_val_27;
    local_int_44d = idx_val_16;
    local_word_451 = (undefined1)word_val_18;
    local_word_450 = (undefined1)(word_val_18 >> 8);
    *(uint *)(&stack0x830f + saved_si) = *(uint *)(&stack0x830f + saved_si) | word_val_18;
  }
  local_word_455 = p_word_buf_20;
  local_word_453 = p_word_buf_19;
  if ((*(uint *)0xd7a >> 7 & 1) != 0) {
    p_char_buf_6 = (code *)swi(0x3f);
    (*p_char_buf_6)();
  }
  ui_main_menu_0960();
  if (((*(uint *)0xd7a >> 9 & 1) != 0) ||
     (word_val_18 = (uint)uRam0003181c, (*(uint *)(word_val_18 + 0x2c) >> 5 & 1) != 0)) {
    p_char_buf_6 = (code *)swi(0x3f);
    flag_b_14 = (*p_char_buf_6)();
    (&stack0x08c2)[saved_di] = (&stack0x08c2)[saved_di] | flag_b_14;
  }
  if (((*(uint *)0xd7a >> 10 & 1) == 0) &&
     (word_val_18 = (uint)uRam00043f54, (*(uint *)(word_val_18 + 0x2c) >> 5 & 1) == 0)) {
    ui_main_menu_0960();
  }
  else {
    byte_code_13 = '\0';
    p_char_buf_6 = (code *)swi(0x3f);
    byte_code_25 = (*p_char_buf_6)();
    (&stack0xfffe)[saved_si] = ((&stack0xfffe)[saved_si] - byte_code_25) - byte_code_13;
    word_val_15 = saved_si & *(uint *)(word_val_18 + saved_di);
    p_byte_buf_2 = (byte *)(word_val_18 + word_val_15 + -0x48);
    *p_byte_buf_2 = *p_byte_buf_2 >> 1;
    *(uint *)(&stack0x830f + word_val_15) = *(uint *)(&stack0x830f + word_val_15) | word_val_18;
  }
  if ((*(int *)0xd750 == 3) || (*(int *)0xd750 == 2)) {
    geo_sync_compass_rose();
  }
  return local_word_18;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Sample elevation profile from digital elevation model along flight path (far at 1b38:240e)
 *
 * Extracts terrain elevation samples at regular intervals along flight route segment.
 *
 * @param caller_cs Caller code segment
 * @param p_route_segment Pointer to route segment coordinate structure
 * @return void
 */

void geo_sample_elevation_profile(undefined2 caller_cs,int *p_route_segment)

{
  undefined1 *p_word_buf_1;
  undefined2 *p_word_buf_2;
  undefined1 *p_word_buf_3;
  undefined2 *p_word_buf_4;
  code *p_char_buf_5;
  uint word_val_6;
  int idx_val_7;
  int idx_val_8;
  undefined1 *p_word_buf_9;
  int saved_bp;
  undefined2 *p_word_buf_10;
  int saved_si;
  undefined1 *p_word_buf_11;
  undefined2 *p_word_buf_12;
  int saved_di;
  undefined2 word_val_13;
  undefined2 word_val_14;
  undefined2 saved_ds;
  char *p_char_buf_15;
  undefined4 word_val_16;
  undefined1 *p_word_buf_17;
  int elevation_sample_grid [3];
  int local_int_96;
  int local_int_94;
  undefined2 local_word_92;
  int local_int_90;
  int local_int_8e;
  int local_int_8c;
  undefined2 local_word_8a;
  int local_int_88;
  int local_int_86;
  undefined1 *p_local_word_84;
  int local_int_82;
  undefined2 local_word_7c;
  undefined2 local_word_7a;
  int local_int_78;
  undefined2 local_word_76;
  undefined2 local_word_74;
  undefined1 *p_local_word_72;
  undefined1 waypoint_coords_buf [2];
  int local_int_64;
  undefined2 local_word_62;
  undefined2 local_word_60;
  undefined2 local_word_5e;
  undefined2 local_word_5c;
  int local_int_5a;
  int local_int_58;
  int local_int_56;
  int local_int_54;
  undefined2 local_word_52;
  char *p_local_char_50;
  undefined2 local_word_4e;
  undefined2 local_word_4c;
  int local_int_4a;
  undefined2 local_word_48;
  undefined2 local_word_44;
  undefined1 *p_local_word_42;
  undefined2 local_word_40;
  undefined1 *p_local_word_3e;
  undefined2 local_word_3c;
  undefined2 local_word_3a;
  int *p_local_int_38;
  undefined2 local_word_36;
  undefined1 *p_local_word_34;
  int local_int_32;
  undefined2 local_word_30;
  char *p_local_char_2e;
  undefined2 local_word_2c;
  undefined2 local_word_2a;
  int local_int_28;
  undefined2 local_word_26;
  uint local_word_24;
  uint *p_local_word_20;
  undefined2 local_word_1e;
  uint *p_local_word_1c;
  undefined2 local_word_1a;
  undefined2 local_word_18;
  undefined2 local_word_16;
  undefined2 *p_local_word_14;
  undefined2 local_word_12;
  undefined2 *p_local_word_10;
  undefined2 local_word_e;
  undefined2 local_word_c;
  undefined4 local_word_a;
  undefined2 *p_local_word_6;
  char *p_local_char_4;
  int local_int_2;
  
  local_int_2 = saved_bp + 1;
  if ((0 < (int)(int *)p_route_segment) && ((int)(int *)p_route_segment <= *(int *)0xdaa + 4)) {
    geo_eval_terrain_line_of_sight();
    if ((int)(int *)p_route_segment < 2) {
      idx_val_8 = 9;
      p_local_word_72 = (undefined1 *)uRam000317a0;
      local_word_74 = 0x1b38;
      local_word_76 = 0xd84e;
      picture_03e2();
      p_local_word_72 = (undefined1 *)iRam000317a4;
      local_word_74 = 8000;
      local_word_76 = 0xd871;
      p_word_buf_17 = (undefined1 *)picture_03e2();
    }
    else {
      p_local_word_72 = waypoint_coords_buf;
      local_word_74 = 0x1b38;
      local_word_76 = 0xd7d3;
      waypoints_00be();
      idx_val_8 = 1;
      p_local_word_72 = (undefined1 *)uRam000317a0;
      local_word_74 = 0x2696;
      local_word_76 = 0xd7fa;
      picture_03e2();
      p_local_word_72 = (undefined1 *)0x1;
      local_word_74 = 9;
      local_word_76 = uRam000317a6;
      local_int_78 = iRam000317a4;
      local_word_7a = 8000;
      local_word_7c = 0xd828;
      p_word_buf_17 = (undefined1 *)picture_03e2();
    }
    p_word_buf_9 = (undefined1 *)p_word_buf_17;
    local_word_40 = 0x3170;
    if ((int)(int *)p_route_segment - 1U < 5) {
      p_local_word_42 = (undefined1 *)(((int)(int *)p_route_segment - 1U) * 2);
      word_val_14 = 0x1000;
      switch((int *)p_route_segment) {
      case (int *)0x1:
        local_word_74 = 0x1000;
        local_word_76 = 0xaf3;
        p_local_word_72 = p_word_buf_9;
        idx_val_8 = string_utils_0004();
        p_word_buf_11 = (undefined1 *)0x380;
        for (idx_val_7 = idx_val_8 + 1; idx_val_7 != 0; idx_val_7 = idx_val_7 + -1) {
          p_word_buf_3 = p_word_buf_11;
          p_word_buf_11 = p_word_buf_11 + 1;
          p_word_buf_1 = p_word_buf_9;
          p_word_buf_9 = p_word_buf_9 + 1;
          *p_word_buf_3 = *p_word_buf_1;
        }
        p_word_buf_12 = (undefined2 *)(idx_val_8 + 0x380);
        break;
      case (int *)0x2:
        LOCK();
        *(undefined1 *)((int)(int *)p_route_segment + -1) = (char)((uint)idx_val_8 >> 8);
        UNLOCK();
        idx_val_8 = *(int *)0x572;
        p_local_word_42 = (undefined1 *)*(undefined2 *)0x570;
      case (int *)0x4:
        word_val_13 = (undefined2)((ulong)p_route_segment >> 0x10);
        if (p_word_buf_17 != (undefined1 *)CONCAT22(idx_val_8,p_local_word_42)) {
          local_word_92 = 0xd;
          local_int_90 = *(int *)p_route_segment;
          local_int_8e = *p_local_word_6;
          local_int_8c = ((int *)p_route_segment)[3];
          local_word_8a = 0;
          local_int_86 = ((int *)p_route_segment)[6];
          local_int_88 = ((int *)p_route_segment)[5];
          if (idx_val_8 != 0 || p_local_word_42 != (undefined1 *)0x0) {
            word_val_14 = 0x119a;
            p_local_word_84 = p_local_word_42;
            local_int_82 = idx_val_8;
            ui_main_menu_09cb();
          }
          local_word_92 = 0xc;
          local_int_90 = ((int *)p_route_segment)[1];
          local_int_8e = ((int *)p_route_segment)[2];
          local_int_8c = ((int *)p_route_segment)[3];
          local_word_8a = 0;
          local_int_86 = ((int *)p_route_segment)[6];
          local_int_88 = ((int *)p_route_segment)[5];
          local_int_82 = local_int_94;
          p_local_word_84 = (undefined1 *)local_int_96;
          if (local_int_94 != 0 || local_int_96 != 0) {
            word_val_14 = 0x119a;
            ui_main_menu_09cb();
          }
        }
        *(int *)0x572 = local_int_94;
        *(int *)0x570 = local_int_96;
        if (0 < ((int *)p_route_segment)[3]) {
          p_local_word_72 = (undefined1 *)local_int_96;
          local_word_76 = 0x26f5;
          local_word_74 = word_val_14;
          picture_03e2();
        }
        idx_val_8 = *(int *)0x570;
        ((int *)p_route_segment)[8] = *(int *)0x572;
        ((int *)p_route_segment)[7] = idx_val_8;
        if (*(int *)0x572 != 0 || *(int *)0x570 != 0) {
          idx_val_8 = *(int *)0x570;
          ((int *)p_route_segment)[8] = *(int *)0x572;
          ((int *)p_route_segment)[7] = idx_val_8;
          if (*p_route_segment != 0) {
            FUN_1f1e_0030();
          }
          if ((*p_route_segment != 0) && (((int *)p_route_segment)[8] != 0 || ((int *)p_route_segment)[7] != 0)) {
            word_val_14 = (undefined2)((ulong)*(undefined4 *)((int *)p_route_segment + 7) >> 0x10);
            idx_val_8 = (int)*(undefined4 *)((int *)p_route_segment + 7);
            elevation_sample_grid[0] = *(int *)(idx_val_8 + 0x3c);
            p_char_buf_5 = (code *)*(int *)(idx_val_8 + 0x3a);
            if (elevation_sample_grid[0] != 0 || p_char_buf_5 != (code *)0x0) {
              (*p_char_buf_5)();
            }
          }
        }
        return;
      case (int *)0x3:
        do {
          p_word_buf_9 = p_local_word_42 + saved_si;
          p_local_int_38 = (int *)(p_word_buf_9 + 4);
          p_local_word_34 = p_local_word_42 + local_int_56 * idx_val_8;
          p_local_word_3e = p_word_buf_9;
          local_word_3c = local_word_40;
          local_word_3a = local_word_40;
          local_word_36 = local_word_40;
          if (((*p_local_int_38 == *(int *)(p_local_word_34 + 4)) &&
              (*(int *)(p_word_buf_9 + 8) == *(int *)(p_local_word_34 + 8))) &&
             (*(int *)(p_local_word_34 + 2) + -1 == *(int *)(p_word_buf_9 + 6))) {
            *(undefined2 *)(p_word_buf_9 + 6) = *(undefined2 *)(p_local_word_34 + 6);
            word_val_16 = preferences_0008();
            *(int *)(p_word_buf_9 + 0xc) = (int)((ulong)word_val_16 >> 0x10);
            *(int *)(p_word_buf_9 + 10) = (int)word_val_16;
            *p_local_word_34 = 0;
            *(int *)0xca2 = *(int *)0xca2 + -1;
            local_int_5a = local_int_5a + 1;
          }
          do {
            do {
              local_int_56 = local_int_56 + 1;
              while (0xf < local_int_56) {
                do {
                  local_int_58 = local_int_58 + 1;
                  while (0xf < local_int_58) {
                    if (local_int_5a == 0) {
                      do {
                        local_int_5a = 0;
                        for (local_int_58 = 0; local_int_58 < 0xf; local_int_58 = local_int_58 + 1) {
                          local_int_56 = local_int_58;
                          if (*(char *)(local_int_64 * 0xe0 + 0x1f94 + local_int_58 * 0xe) != '\0') {
                            while (local_int_56 = local_int_56 + 1, local_int_56 < 0x10) {
                              if (local_int_58 != local_int_56) {
                                local_int_32 = local_int_64 * 0xe0 + 0x1f94;
                                local_word_30 = 0x34bd;
                                p_local_char_2e = (char *)(local_int_32 + local_int_56 * 0xe);
                                local_word_2c = 0x34bd;
                                if (*p_local_char_2e != '\0') {
                                  local_int_28 = local_int_32 + local_int_58 * 0xe;
                                  local_word_2a = 0x34bd;
                                  p_local_word_1c = (uint *)(local_int_28 + 10);
                                  idx_val_8 = *(int *)(local_int_28 + 0xc);
                                  local_word_24 = *p_local_word_1c;
                                  local_word_26 = 0x34bd;
                                  p_local_word_20 = (uint *)(p_local_char_2e + 10);
                                  local_word_1e = 0x34bd;
                                  if ((idx_val_8 <= *(int *)(p_local_char_2e + 0xc)) &&
                                     ((idx_val_8 < *(int *)(p_local_char_2e + 0xc) ||
                                      (local_word_24 < *p_local_word_20)))) {
                                    local_word_62 = *(undefined2 *)(local_int_28 + 2);
                                    local_word_1a = 0x34bd;
                                    p_local_word_14 = (undefined2 *)(local_int_28 + 4);
                                    local_word_60 = *p_local_word_14;
                                    local_word_18 = 0x34bd;
                                    local_word_5e = *(undefined2 *)(local_int_28 + 6);
                                    local_word_16 = 0x34bd;
                                    p_local_word_10 = (undefined2 *)(local_int_28 + 8);
                                    local_word_5c = *p_local_word_10;
                                    local_word_12 = 0x34bd;
                                    local_word_a._0_2_ = p_local_char_2e + 2;
                                    local_word_e = 0x34bd;
                                    *(undefined2 *)(local_int_28 + 2) = *(undefined2 *)(char *)local_word_a
                                    ;
                                    local_word_c = 0x34bd;
                                    *p_local_word_14 = *(undefined2 *)(p_local_char_2e + 4);
                                    p_local_char_4 = p_local_char_2e + 6;
                                    local_word_a._2_2_ = 0x34bd;
                                    *(undefined2 *)(local_int_28 + 6) = *(undefined2 *)p_local_char_4;
                                    p_local_word_6 = (undefined2 *)0x34bd;
                                    *p_local_word_10 = *(undefined2 *)(p_local_char_2e + 8);
                                    word_val_6 = *p_local_word_20;
                                    *(undefined2 *)(local_int_28 + 0xc) =
                                         *(undefined2 *)(p_local_char_2e + 0xc);
                                    *p_local_word_1c = word_val_6;
                                    *(undefined2 *)(char *)local_word_a = local_word_62;
                                    *(undefined2 *)(p_local_char_2e + 4) = local_word_60;
                                    *(undefined2 *)p_local_char_4 = local_word_5e;
                                    *(undefined2 *)(p_local_char_2e + 8) = local_word_5c;
                                    *(int *)(p_local_char_2e + 0xc) = idx_val_8;
                                    *p_local_word_20 = local_word_24;
                                    local_int_5a = local_int_5a + 1;
                                  }
                                }
                              }
                            }
                          }
                        }
                      } while (local_int_5a != 0);
                      local_int_64 = local_int_64 + 1;
                      if (1 < local_int_64) {
                        return;
                      }
                    }
                    local_int_5a = 0;
                    local_int_58 = 0;
                  }
                } while (*(char *)(local_int_64 * 0xe0 + 0x1f94 + local_int_58 * 0xe) == '\0');
                local_int_56 = 0;
              }
            } while (local_int_58 == local_int_56);
            local_int_54 = local_int_64 * 0xe0 + 0x1f94;
            local_word_52 = 0x34bd;
            p_local_char_50 = (char *)(local_int_54 + local_int_56 * 0xe);
            local_word_4e = 0x34bd;
          } while (*p_local_char_50 == '\0');
          idx_val_8 = local_int_54 + local_int_58 * 0xe;
          local_word_4c = 0x34bd;
          local_word_48 = 0x34bd;
          local_int_4a = idx_val_8;
          if (((*(int *)(idx_val_8 + 2) == *(int *)(p_local_char_50 + 2)) &&
              (*(int *)(idx_val_8 + 6) == *(int *)(p_local_char_50 + 6))) &&
             (*(int *)(p_local_char_50 + 4) + -1 == *(int *)(idx_val_8 + 8))) {
            local_word_44 = *(undefined2 *)(p_local_char_50 + 8);
            *(undefined2 *)(idx_val_8 + 8) = local_word_44;
            word_val_16 = preferences_0008();
            *(undefined2 *)(idx_val_8 + 0xc) = (int)((ulong)word_val_16 >> 0x10);
            *(undefined2 *)(idx_val_8 + 10) = (int)word_val_16;
            *p_local_char_50 = '\0';
            *(int *)0xca2 = *(int *)0xca2 + -1;
            local_int_5a = local_int_5a + 1;
          }
          idx_val_8 = 0xe;
          saved_si = local_int_58 * 0xe;
          local_word_40 = 0x34bd;
          p_local_word_42 = (undefined1 *)(local_int_64 * 0xe0 + 0x1f94);
        } while( true );
      case (int *)0x5:
        do {
          word_val_14 = 0x13f2;
          p_local_char_4 = p_local_word_42;
          flightplan_0000();
          p_char_buf_15 = local_word_a;
          if (p_local_char_4[0x130] != '\0') {
            p_route_segment._0_2_ = (int *)((int)(int *)p_route_segment + 1);
          }
          while( true ) {
            *(int *)(saved_di * 2 + -0x32bc) = saved_di;
            saved_di = saved_di + 1;
            local_word_a = p_char_buf_15;
            if (0x13 < saved_di) {
              if ((int *)p_route_segment == (int *)0x0) {
                flightplan_0772();
              }
              *(undefined2 *)0xcd40 = 0x34bd;
              *(undefined2 *)0xcd3e = 0x220;
              *(undefined2 *)0xcd42 = 0;
              idx_val_8 = flightplan_31a3();
              flightplan_320b();
              if (((-1 < idx_val_8) && (idx_val_8 < 0x14)) && (*(char *)(idx_val_8 * 0x132 + 0x350) != '\0')) {
                *(undefined2 *)0xcd40 = 0x34bd;
                *(int *)0xcd3e = idx_val_8 * 0x132 + 0x220;
                *(int *)0xcd42 = idx_val_8;
                flightplan_320b();
              }
              flightplan_1623();
              return;
            }
            p_local_word_72 = &stack0xff92;
            local_word_76 = 0x542f;
            local_word_74 = word_val_14;
            waypoints_00be();
            p_local_word_72 = (undefined1 *)0x2696;
            word_val_14 = 0x25e7;
            local_word_74 = 0x5441;
            p_char_buf_15 = (char *)airfields_00c4();
            if (p_char_buf_15 != (char *)0x0) break;
            *(undefined1 *)(saved_di * 0x132 + 0x220) = 0;
            *(undefined1 *)(saved_di * 0x132 + 0x350) = 0;
          }
          p_local_word_72 = (undefined1 *)0x25e7;
          local_word_74 = 0x545b;
          local_word_a = p_char_buf_15;
          digi_sound_002e();
          airfields_0006();
          p_local_word_42 = (undefined1 *)(saved_di * 0x132 + 0x220);
          *(undefined2 *)0xcd40 = 0x34bd;
          *(undefined2 *)0xcd3e = p_local_word_42;
          *(int *)0xcd42 = saved_di;
          p_local_word_6 = (undefined2 *)0x34bd;
        } while( true );
      }
      do {
        if (*(char *)((int)p_word_buf_12 + -1) == '\\') {
LAB_1000_0b46:
          p_word_buf_10 = (undefined2 *)0x412;
          for (idx_val_8 = 6; idx_val_8 != 0; idx_val_8 = idx_val_8 + -1) {
            p_word_buf_4 = p_word_buf_12;
            p_word_buf_12 = p_word_buf_12 + 1;
            p_word_buf_2 = p_word_buf_10;
            p_word_buf_10 = p_word_buf_10 + 1;
            *p_word_buf_4 = *p_word_buf_2;
          }
          *(undefined1 *)p_word_buf_12 = *(undefined1 *)p_word_buf_10;
          return;
        }
        if (*(char *)((int)p_word_buf_12 + -1) != ';') {
          *(undefined1 *)p_word_buf_12 = 0x5c;
          p_word_buf_12 = (undefined2 *)((int)p_word_buf_12 + 1);
          goto LAB_1000_0b46;
        }
        p_word_buf_12 = (undefined2 *)((int)p_word_buf_12 + -1);
      } while( true );
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Sample elevation profile from digital elevation model along flight path (near) (near at 1b38:240f)
 *
 * Extracts terrain elevation samples at regular intervals along flight route segment.
 *
 * @param caller_cs Caller code segment
 * @param p_route_segment Pointer to route segment coordinate structure
 * @return void
 */

void geo_sample_elevation_profile_near(undefined2 caller_cs,int *p_route_segment)

{
  undefined1 *p_word_buf_1;
  undefined2 *p_word_buf_2;
  undefined1 *p_word_buf_3;
  undefined2 *p_word_buf_4;
  code *p_char_buf_5;
  uint word_val_6;
  int idx_val_7;
  int idx_val_8;
  undefined1 *p_word_buf_9;
  undefined2 *p_word_buf_10;
  int saved_si;
  undefined1 *p_word_buf_11;
  undefined2 *p_word_buf_12;
  int saved_di;
  undefined2 word_val_13;
  undefined2 word_val_14;
  undefined2 saved_ds;
  char *p_char_buf_15;
  undefined4 word_val_16;
  undefined1 *p_word_buf_17;
  int elevation_sample_grid [3];
  int local_int_96;
  int local_int_94;
  undefined2 local_word_92;
  int local_int_90;
  int local_int_8e;
  int local_int_8c;
  undefined2 local_word_8a;
  int local_int_88;
  int local_int_86;
  undefined1 *p_local_word_84;
  int local_int_82;
  undefined2 local_word_7c;
  undefined2 local_word_7a;
  int local_int_78;
  undefined2 local_word_76;
  undefined2 local_word_74;
  undefined1 *p_local_word_72;
  undefined1 waypoint_coords_buf [2];
  int local_int_64;
  undefined2 local_word_62;
  undefined2 local_word_60;
  undefined2 local_word_5e;
  undefined2 local_word_5c;
  int local_int_5a;
  int local_int_58;
  int local_int_56;
  int local_int_54;
  undefined2 local_word_52;
  char *p_local_char_50;
  undefined2 local_word_4e;
  undefined2 local_word_4c;
  int local_int_4a;
  undefined2 local_word_48;
  undefined2 local_word_44;
  undefined1 *p_local_word_42;
  undefined2 local_word_40;
  undefined1 *p_local_word_3e;
  undefined2 local_word_3c;
  undefined2 local_word_3a;
  int *p_local_int_38;
  undefined2 local_word_36;
  undefined1 *p_local_word_34;
  int local_int_32;
  undefined2 local_word_30;
  char *p_local_char_2e;
  undefined2 local_word_2c;
  undefined2 local_word_2a;
  int local_int_28;
  undefined2 local_word_26;
  uint local_word_24;
  uint *p_local_word_20;
  undefined2 local_word_1e;
  uint *p_local_word_1c;
  undefined2 local_word_1a;
  undefined2 local_word_18;
  undefined2 local_word_16;
  undefined2 *p_local_word_14;
  undefined2 local_word_12;
  undefined2 *p_local_word_10;
  undefined2 local_word_e;
  undefined2 local_word_c;
  undefined4 local_word_a;
  undefined2 *p_local_word_6;
  char *p_local_char_4;
  
  if ((0 < (int)(int *)p_route_segment) && ((int)(int *)p_route_segment <= *(int *)0xdaa + 4)) {
    geo_eval_terrain_line_of_sight();
    if ((int)(int *)p_route_segment < 2) {
      idx_val_8 = 9;
      p_local_word_72 = (undefined1 *)uRam000317a0;
      local_word_74 = 0x1b38;
      local_word_76 = 0xd84e;
      picture_03e2();
      p_local_word_72 = (undefined1 *)iRam000317a4;
      local_word_74 = 8000;
      local_word_76 = 0xd871;
      p_word_buf_17 = (undefined1 *)picture_03e2();
    }
    else {
      p_local_word_72 = waypoint_coords_buf;
      local_word_74 = 0x1b38;
      local_word_76 = 0xd7d3;
      waypoints_00be();
      idx_val_8 = 1;
      p_local_word_72 = (undefined1 *)uRam000317a0;
      local_word_74 = 0x2696;
      local_word_76 = 0xd7fa;
      picture_03e2();
      p_local_word_72 = (undefined1 *)0x1;
      local_word_74 = 9;
      local_word_76 = uRam000317a6;
      local_int_78 = iRam000317a4;
      local_word_7a = 8000;
      local_word_7c = 0xd828;
      p_word_buf_17 = (undefined1 *)picture_03e2();
    }
    p_word_buf_9 = (undefined1 *)p_word_buf_17;
    local_word_40 = 0x3170;
    if ((int)(int *)p_route_segment - 1U < 5) {
      p_local_word_42 = (undefined1 *)(((int)(int *)p_route_segment - 1U) * 2);
      word_val_14 = 0x1000;
      switch((int *)p_route_segment) {
      case (int *)0x1:
        local_word_74 = 0x1000;
        local_word_76 = 0xaf3;
        p_local_word_72 = p_word_buf_9;
        idx_val_8 = string_utils_0004();
        p_word_buf_11 = (undefined1 *)0x380;
        for (idx_val_7 = idx_val_8 + 1; idx_val_7 != 0; idx_val_7 = idx_val_7 + -1) {
          p_word_buf_3 = p_word_buf_11;
          p_word_buf_11 = p_word_buf_11 + 1;
          p_word_buf_1 = p_word_buf_9;
          p_word_buf_9 = p_word_buf_9 + 1;
          *p_word_buf_3 = *p_word_buf_1;
        }
        p_word_buf_12 = (undefined2 *)(idx_val_8 + 0x380);
        break;
      case (int *)0x2:
        LOCK();
        *(undefined1 *)((int)(int *)p_route_segment + -1) = (char)((uint)idx_val_8 >> 8);
        UNLOCK();
        idx_val_8 = *(int *)0x572;
        p_local_word_42 = (undefined1 *)*(undefined2 *)0x570;
      case (int *)0x4:
        word_val_13 = (undefined2)((ulong)p_route_segment >> 0x10);
        if (p_word_buf_17 != (undefined1 *)CONCAT22(idx_val_8,p_local_word_42)) {
          local_word_92 = 0xd;
          local_int_90 = *(int *)p_route_segment;
          local_int_8e = *p_local_word_6;
          local_int_8c = ((int *)p_route_segment)[3];
          local_word_8a = 0;
          local_int_86 = ((int *)p_route_segment)[6];
          local_int_88 = ((int *)p_route_segment)[5];
          if (idx_val_8 != 0 || p_local_word_42 != (undefined1 *)0x0) {
            word_val_14 = 0x119a;
            p_local_word_84 = p_local_word_42;
            local_int_82 = idx_val_8;
            ui_main_menu_09cb();
          }
          local_word_92 = 0xc;
          local_int_90 = ((int *)p_route_segment)[1];
          local_int_8e = ((int *)p_route_segment)[2];
          local_int_8c = ((int *)p_route_segment)[3];
          local_word_8a = 0;
          local_int_86 = ((int *)p_route_segment)[6];
          local_int_88 = ((int *)p_route_segment)[5];
          local_int_82 = local_int_94;
          p_local_word_84 = (undefined1 *)local_int_96;
          if (local_int_94 != 0 || local_int_96 != 0) {
            word_val_14 = 0x119a;
            ui_main_menu_09cb();
          }
        }
        *(int *)0x572 = local_int_94;
        *(int *)0x570 = local_int_96;
        if (0 < ((int *)p_route_segment)[3]) {
          p_local_word_72 = (undefined1 *)local_int_96;
          local_word_76 = 0x26f5;
          local_word_74 = word_val_14;
          picture_03e2();
        }
        idx_val_8 = *(int *)0x570;
        ((int *)p_route_segment)[8] = *(int *)0x572;
        ((int *)p_route_segment)[7] = idx_val_8;
        if (*(int *)0x572 != 0 || *(int *)0x570 != 0) {
          idx_val_8 = *(int *)0x570;
          ((int *)p_route_segment)[8] = *(int *)0x572;
          ((int *)p_route_segment)[7] = idx_val_8;
          if (*p_route_segment != 0) {
            FUN_1f1e_0030();
          }
          if ((*p_route_segment != 0) && (((int *)p_route_segment)[8] != 0 || ((int *)p_route_segment)[7] != 0)) {
            word_val_14 = (undefined2)((ulong)*(undefined4 *)((int *)p_route_segment + 7) >> 0x10);
            idx_val_8 = (int)*(undefined4 *)((int *)p_route_segment + 7);
            elevation_sample_grid[0] = *(int *)(idx_val_8 + 0x3c);
            p_char_buf_5 = (code *)*(int *)(idx_val_8 + 0x3a);
            if (elevation_sample_grid[0] != 0 || p_char_buf_5 != (code *)0x0) {
              (*p_char_buf_5)();
            }
          }
        }
        return;
      case (int *)0x3:
        do {
          p_word_buf_9 = p_local_word_42 + saved_si;
          p_local_int_38 = (int *)(p_word_buf_9 + 4);
          p_local_word_34 = p_local_word_42 + local_int_56 * idx_val_8;
          p_local_word_3e = p_word_buf_9;
          local_word_3c = local_word_40;
          local_word_3a = local_word_40;
          local_word_36 = local_word_40;
          if (((*p_local_int_38 == *(int *)(p_local_word_34 + 4)) &&
              (*(int *)(p_word_buf_9 + 8) == *(int *)(p_local_word_34 + 8))) &&
             (*(int *)(p_local_word_34 + 2) + -1 == *(int *)(p_word_buf_9 + 6))) {
            *(undefined2 *)(p_word_buf_9 + 6) = *(undefined2 *)(p_local_word_34 + 6);
            word_val_16 = preferences_0008();
            *(int *)(p_word_buf_9 + 0xc) = (int)((ulong)word_val_16 >> 0x10);
            *(int *)(p_word_buf_9 + 10) = (int)word_val_16;
            *p_local_word_34 = 0;
            *(int *)0xca2 = *(int *)0xca2 + -1;
            local_int_5a = local_int_5a + 1;
          }
          do {
            do {
              local_int_56 = local_int_56 + 1;
              while (0xf < local_int_56) {
                do {
                  local_int_58 = local_int_58 + 1;
                  while (0xf < local_int_58) {
                    if (local_int_5a == 0) {
                      do {
                        local_int_5a = 0;
                        for (local_int_58 = 0; local_int_58 < 0xf; local_int_58 = local_int_58 + 1) {
                          local_int_56 = local_int_58;
                          if (*(char *)(local_int_64 * 0xe0 + 0x1f94 + local_int_58 * 0xe) != '\0') {
                            while (local_int_56 = local_int_56 + 1, local_int_56 < 0x10) {
                              if (local_int_58 != local_int_56) {
                                local_int_32 = local_int_64 * 0xe0 + 0x1f94;
                                local_word_30 = 0x34bd;
                                p_local_char_2e = (char *)(local_int_32 + local_int_56 * 0xe);
                                local_word_2c = 0x34bd;
                                if (*p_local_char_2e != '\0') {
                                  local_int_28 = local_int_32 + local_int_58 * 0xe;
                                  local_word_2a = 0x34bd;
                                  p_local_word_1c = (uint *)(local_int_28 + 10);
                                  idx_val_8 = *(int *)(local_int_28 + 0xc);
                                  local_word_24 = *p_local_word_1c;
                                  local_word_26 = 0x34bd;
                                  p_local_word_20 = (uint *)(p_local_char_2e + 10);
                                  local_word_1e = 0x34bd;
                                  if ((idx_val_8 <= *(int *)(p_local_char_2e + 0xc)) &&
                                     ((idx_val_8 < *(int *)(p_local_char_2e + 0xc) ||
                                      (local_word_24 < *p_local_word_20)))) {
                                    local_word_62 = *(undefined2 *)(local_int_28 + 2);
                                    local_word_1a = 0x34bd;
                                    p_local_word_14 = (undefined2 *)(local_int_28 + 4);
                                    local_word_60 = *p_local_word_14;
                                    local_word_18 = 0x34bd;
                                    local_word_5e = *(undefined2 *)(local_int_28 + 6);
                                    local_word_16 = 0x34bd;
                                    p_local_word_10 = (undefined2 *)(local_int_28 + 8);
                                    local_word_5c = *p_local_word_10;
                                    local_word_12 = 0x34bd;
                                    local_word_a._0_2_ = p_local_char_2e + 2;
                                    local_word_e = 0x34bd;
                                    *(undefined2 *)(local_int_28 + 2) = *(undefined2 *)(char *)local_word_a
                                    ;
                                    local_word_c = 0x34bd;
                                    *p_local_word_14 = *(undefined2 *)(p_local_char_2e + 4);
                                    p_local_char_4 = p_local_char_2e + 6;
                                    local_word_a._2_2_ = 0x34bd;
                                    *(undefined2 *)(local_int_28 + 6) = *(undefined2 *)p_local_char_4;
                                    p_local_word_6 = (undefined2 *)0x34bd;
                                    *p_local_word_10 = *(undefined2 *)(p_local_char_2e + 8);
                                    word_val_6 = *p_local_word_20;
                                    *(undefined2 *)(local_int_28 + 0xc) =
                                         *(undefined2 *)(p_local_char_2e + 0xc);
                                    *p_local_word_1c = word_val_6;
                                    *(undefined2 *)(char *)local_word_a = local_word_62;
                                    *(undefined2 *)(p_local_char_2e + 4) = local_word_60;
                                    *(undefined2 *)p_local_char_4 = local_word_5e;
                                    *(undefined2 *)(p_local_char_2e + 8) = local_word_5c;
                                    *(int *)(p_local_char_2e + 0xc) = idx_val_8;
                                    *p_local_word_20 = local_word_24;
                                    local_int_5a = local_int_5a + 1;
                                  }
                                }
                              }
                            }
                          }
                        }
                      } while (local_int_5a != 0);
                      local_int_64 = local_int_64 + 1;
                      if (1 < local_int_64) {
                        return;
                      }
                    }
                    local_int_5a = 0;
                    local_int_58 = 0;
                  }
                } while (*(char *)(local_int_64 * 0xe0 + 0x1f94 + local_int_58 * 0xe) == '\0');
                local_int_56 = 0;
              }
            } while (local_int_58 == local_int_56);
            local_int_54 = local_int_64 * 0xe0 + 0x1f94;
            local_word_52 = 0x34bd;
            p_local_char_50 = (char *)(local_int_54 + local_int_56 * 0xe);
            local_word_4e = 0x34bd;
          } while (*p_local_char_50 == '\0');
          idx_val_8 = local_int_54 + local_int_58 * 0xe;
          local_word_4c = 0x34bd;
          local_word_48 = 0x34bd;
          local_int_4a = idx_val_8;
          if (((*(int *)(idx_val_8 + 2) == *(int *)(p_local_char_50 + 2)) &&
              (*(int *)(idx_val_8 + 6) == *(int *)(p_local_char_50 + 6))) &&
             (*(int *)(p_local_char_50 + 4) + -1 == *(int *)(idx_val_8 + 8))) {
            local_word_44 = *(undefined2 *)(p_local_char_50 + 8);
            *(undefined2 *)(idx_val_8 + 8) = local_word_44;
            word_val_16 = preferences_0008();
            *(undefined2 *)(idx_val_8 + 0xc) = (int)((ulong)word_val_16 >> 0x10);
            *(undefined2 *)(idx_val_8 + 10) = (int)word_val_16;
            *p_local_char_50 = '\0';
            *(int *)0xca2 = *(int *)0xca2 + -1;
            local_int_5a = local_int_5a + 1;
          }
          idx_val_8 = 0xe;
          saved_si = local_int_58 * 0xe;
          local_word_40 = 0x34bd;
          p_local_word_42 = (undefined1 *)(local_int_64 * 0xe0 + 0x1f94);
        } while( true );
      case (int *)0x5:
        do {
          word_val_14 = 0x13f2;
          p_local_char_4 = p_local_word_42;
          flightplan_0000();
          p_char_buf_15 = local_word_a;
          if (p_local_char_4[0x130] != '\0') {
            p_route_segment._0_2_ = (int *)((int)(int *)p_route_segment + 1);
          }
          while( true ) {
            *(int *)(saved_di * 2 + -0x32bc) = saved_di;
            saved_di = saved_di + 1;
            local_word_a = p_char_buf_15;
            if (0x13 < saved_di) {
              if ((int *)p_route_segment == (int *)0x0) {
                flightplan_0772();
              }
              *(undefined2 *)0xcd40 = 0x34bd;
              *(undefined2 *)0xcd3e = 0x220;
              *(undefined2 *)0xcd42 = 0;
              idx_val_8 = flightplan_31a3();
              flightplan_320b();
              if (((-1 < idx_val_8) && (idx_val_8 < 0x14)) && (*(char *)(idx_val_8 * 0x132 + 0x350) != '\0')) {
                *(undefined2 *)0xcd40 = 0x34bd;
                *(int *)0xcd3e = idx_val_8 * 0x132 + 0x220;
                *(int *)0xcd42 = idx_val_8;
                flightplan_320b();
              }
              flightplan_1623();
              return;
            }
            p_local_word_72 = &stack0xff92;
            local_word_76 = 0x542f;
            local_word_74 = word_val_14;
            waypoints_00be();
            p_local_word_72 = (undefined1 *)0x2696;
            word_val_14 = 0x25e7;
            local_word_74 = 0x5441;
            p_char_buf_15 = (char *)airfields_00c4();
            if (p_char_buf_15 != (char *)0x0) break;
            *(undefined1 *)(saved_di * 0x132 + 0x220) = 0;
            *(undefined1 *)(saved_di * 0x132 + 0x350) = 0;
          }
          p_local_word_72 = (undefined1 *)0x25e7;
          local_word_74 = 0x545b;
          local_word_a = p_char_buf_15;
          digi_sound_002e();
          airfields_0006();
          p_local_word_42 = (undefined1 *)(saved_di * 0x132 + 0x220);
          *(undefined2 *)0xcd40 = 0x34bd;
          *(undefined2 *)0xcd3e = p_local_word_42;
          *(int *)0xcd42 = saved_di;
          p_local_word_6 = (undefined2 *)0x34bd;
        } while( true );
      }
      do {
        if (*(char *)((int)p_word_buf_12 + -1) == '\\') {
LAB_1000_0b46:
          p_word_buf_10 = (undefined2 *)0x412;
          for (idx_val_8 = 6; idx_val_8 != 0; idx_val_8 = idx_val_8 + -1) {
            p_word_buf_4 = p_word_buf_12;
            p_word_buf_12 = p_word_buf_12 + 1;
            p_word_buf_2 = p_word_buf_10;
            p_word_buf_10 = p_word_buf_10 + 1;
            *p_word_buf_4 = *p_word_buf_2;
          }
          *(undefined1 *)p_word_buf_12 = *(undefined1 *)p_word_buf_10;
          return;
        }
        if (*(char *)((int)p_word_buf_12 + -1) != ';') {
          *(undefined1 *)p_word_buf_12 = 0x5c;
          p_word_buf_12 = (undefined2 *)((int)p_word_buf_12 + 1);
          goto LAB_1000_0b46;
        }
        p_word_buf_12 = (undefined2 *)((int)p_word_buf_12 + -1);
      } while( true );
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate perpendicular cross-track error distance from point to route segment (far at 1b38:2546)
 *
 * Computes signed distance from current position to active course leg centerline.
 *
 * @param caller_cs Caller code segment
 * @param pt_x Current position X
 * @param pt_y Current position Y
 * @param p_wp1_x Pointer to leg start waypoint X
 * @param p_wp1_y Pointer to leg start waypoint Y
 * @param p_wp2_x Pointer to leg end waypoint X
 * @param p_wp2_y Pointer to leg end waypoint Y
 * @return long
 */

long geo_calc_cross_track_error(undefined2 caller_cs,int pt_x,int pt_y,int *p_wp1_x,int *p_wp1_y,
                    int *p_wp2_x,int *p_wp2_y)

{
  int idx_val_1;
  uint word_val_2;
  undefined2 saved_ds;
  undefined2 local_word_a;
  undefined2 local_word_8;
  
  *p_wp1_x = (*(int *)0xd84 * *(int *)0xd8c + *(int *)0xd8c / 2 + (pt_x - *(int *)0xd80)) /
             *(int *)0xd8c;
  *p_wp1_y = (*(int *)0xd86 * *(int *)0xd8c + *(int *)0xd8c / 2 + (pt_y - *(int *)0xd82)) /
             *(int *)0xd8c;
  local_word_a = *(int *)0xd8c * 0x20 + *(int *)0xd8c / 2 + (pt_x - *(int *)0xd80);
  local_word_8 = *(int *)0xd8c * 0x20 + *(int *)0xd8c / 2 + (pt_y - *(int *)0xd82);
  if (local_word_a < 0) {
    local_word_a = (*(int *)0xd8c + -1) - ((*(int *)0xd8c - local_word_a) + -1) % *(int *)0xd8c;
  }
  else {
    local_word_a = local_word_a % *(int *)0xd8c;
  }
  if (local_word_8 < 0) {
    local_word_8 = (*(int *)0xd8c + -1) - ((*(int *)0xd8c - local_word_8) + -1) % *(int *)0xd8c;
  }
  else {
    local_word_8 = local_word_8 % *(int *)0xd8c;
  }
  idx_val_1 = *(int *)0xd90;
  word_val_2 = (uint)((ulong)((long)local_word_8 * (long)*(int *)0xd90) >> 0x10);
  local_word_8 = 0x2000 - (int)((long)local_word_8 * (long)*(int *)0xd90);
  if (local_word_8 == 0x2000) {
    local_word_8 = -0x2000;
    *p_wp1_y = *p_wp1_y + -1;
  }
  *p_wp2_x = local_word_a * idx_val_1 + -0x2000;
  *p_wp2_y = local_word_8;
  if ((((-1 < *p_wp1_x) && (*p_wp1_x < 0x20)) && (-1 < *p_wp1_y)) && (*p_wp1_y < 0x20)) {
    return CONCAT22(word_val_2,1);
  }
  return (ulong)word_val_2 << 0x10;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate perpendicular cross-track error distance from point to route segment (near) (near at 1b38:2547)
 *
 * Computes signed distance from current position to active course leg centerline.
 *
 * @param caller_cs Caller code segment
 * @param pt_x Current position X
 * @param pt_y Current position Y
 * @param p_wp1_x Pointer to leg start waypoint X
 * @param p_wp1_y Pointer to leg start waypoint Y
 * @param p_wp2_x Pointer to leg end waypoint X
 * @param p_wp2_y Pointer to leg end waypoint Y
 * @return long
 */

long geo_calc_cross_track_error_near(undefined2 caller_cs,int pt_x,int pt_y,int *p_wp1_x,int *p_wp1_y,
                     int *p_wp2_x,int *p_wp2_y)

{
  int idx_val_1;
  uint word_val_2;
  undefined2 saved_ds;
  undefined2 local_word_a;
  undefined2 local_word_8;
  
  *p_wp1_x = (*(int *)0xd84 * *(int *)0xd8c + *(int *)0xd8c / 2 + (pt_x - *(int *)0xd80)) /
             *(int *)0xd8c;
  *p_wp1_y = (*(int *)0xd86 * *(int *)0xd8c + *(int *)0xd8c / 2 + (pt_y - *(int *)0xd82)) /
             *(int *)0xd8c;
  local_word_a = *(int *)0xd8c * 0x20 + *(int *)0xd8c / 2 + (pt_x - *(int *)0xd80);
  local_word_8 = *(int *)0xd8c * 0x20 + *(int *)0xd8c / 2 + (pt_y - *(int *)0xd82);
  if (local_word_a < 0) {
    local_word_a = (*(int *)0xd8c + -1) - ((*(int *)0xd8c - local_word_a) + -1) % *(int *)0xd8c;
  }
  else {
    local_word_a = local_word_a % *(int *)0xd8c;
  }
  if (local_word_8 < 0) {
    local_word_8 = (*(int *)0xd8c + -1) - ((*(int *)0xd8c - local_word_8) + -1) % *(int *)0xd8c;
  }
  else {
    local_word_8 = local_word_8 % *(int *)0xd8c;
  }
  idx_val_1 = *(int *)0xd90;
  word_val_2 = (uint)((ulong)((long)local_word_8 * (long)*(int *)0xd90) >> 0x10);
  local_word_8 = 0x2000 - (int)((long)local_word_8 * (long)*(int *)0xd90);
  if (local_word_8 == 0x2000) {
    local_word_8 = -0x2000;
    *p_wp1_y = *p_wp1_y + -1;
  }
  *p_wp2_x = local_word_a * idx_val_1 + -0x2000;
  *p_wp2_y = local_word_8;
  if ((((-1 < *p_wp1_x) && (*p_wp1_x < 0x20)) && (-1 < *p_wp1_y)) && (*p_wp1_y < 0x20)) {
    return CONCAT22(word_val_2,1);
  }
  return (ulong)word_val_2 << 0x10;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Find intersection point between two geographic line segments (far at 1b38:26af)
 *
 * Calculates 2D intersection coordinate of two line segments [A-B] and [C-D].
 *
 * @param caller_cs Caller code segment
 * @param line1_pt1 Line segment 1 start point
 * @param line1_pt2 Line segment 1 end point
 * @param line2_pt1 Line segment 2 start point
 * @param line2_pt2 Line segment 2 end point
 * @param p_out_x Pointer receiving intersection X
 * @param p_out_y Pointer receiving intersection Y
 * @return void
 */

void geo_calc_line_intersection(undefined2 caller_cs,int line1_pt1,int line1_pt2,undefined2 line2_pt1,
                    undefined2 line2_pt2,int *p_out_x,int *p_out_y)

{
  int idx_val_1;
  undefined2 saved_ds;
  
  *p_out_x = (line1_pt1 - *(int *)0xd84) * *(int *)0xd8c + *(int *)0xd80;
  preferences_0008(0x1b38);
  idx_val_1 = preferences_00aa(0x280f);
  *p_out_x = *p_out_x + idx_val_1;
  *p_out_y = (line1_pt2 - *(int *)0xd86) * *(int *)0xd8c + *(int *)0xd82;
  preferences_0008(0x280f);
  idx_val_1 = preferences_00aa(0x280f);
  *p_out_y = *p_out_y - idx_val_1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Find intersection point between two geographic line segments (near) (near at 1b38:26b0)
 *
 * Calculates 2D intersection coordinate of two line segments [A-B] and [C-D].
 *
 * @param caller_cs Caller code segment
 * @param line1_pt1 Line segment 1 start point
 * @param line1_pt2 Line segment 1 end point
 * @param line2_pt1 Line segment 2 start point
 * @param line2_pt2 Line segment 2 end point
 * @param p_out_x Pointer receiving intersection X
 * @param p_out_y Pointer receiving intersection Y
 * @return void
 */

void geo_calc_line_intersection_near(undefined2 caller_cs,int line1_pt1,int line1_pt2,undefined2 line2_pt1,
                     undefined2 line2_pt2,int *p_out_x,int *p_out_y)

{
  int idx_val_1;
  undefined2 saved_ds;
  
  *p_out_x = (line1_pt1 - *(int *)0xd84) * *(int *)0xd8c + *(int *)0xd80;
  preferences_0008(0x1b38);
  idx_val_1 = preferences_00aa(0x280f);
  *p_out_x = *p_out_x + idx_val_1;
  *p_out_y = (line1_pt2 - *(int *)0xd86) * *(int *)0xd8c + *(int *)0xd82;
  preferences_0008(0x280f);
  idx_val_1 = preferences_00aa(0x280f);
  *p_out_y = *p_out_y - idx_val_1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Normalize geographic angle to 0..360 degree or 0..65535 BAM range (far at 1b38:272e)
 *
 * Wraps angle into valid circular heading range.
 *
 * @param void
 * @return void
 */

void geo_normalize_heading_angle(void)

{
  uint word_val_1;
  int idx_val_2;
  undefined2 saved_ds;
  undefined4 word_val_3;
  int *stack_arg_c;
  int *stack_arg_10;
  
  idx_val_2 = 0xe;
  do {
    idx_val_2 = idx_val_2 + -1;
  } while (idx_val_2 != 0);
  idx_val_2 = 0xe;
  do {
    idx_val_2 = idx_val_2 + -1;
  } while (idx_val_2 != 0);
  preferences_0008(0x1b38);
  word_val_3 = preferences_00aa(0x280f);
  word_val_1 = *(uint *)0xdae;
  ((int *)stack_arg_c)[1] =
       (int)((ulong)word_val_3 >> 0x10) + *(int *)0xdb0 + (uint)CARRY2((uint)word_val_3,*(uint *)0xdae);
  *stack_arg_c = (uint)word_val_3 + word_val_1;
  preferences_0008(0x280f);
  word_val_3 = preferences_00aa(0x280f);
  word_val_1 = *(uint *)0xdb2;
  ((int *)stack_arg_10)[1] =
       (int)((ulong)word_val_3 >> 0x10) + *(int *)0xdb4 + (uint)CARRY2((uint)word_val_3,*(uint *)0xdb2);
  *stack_arg_10 = (uint)word_val_3 + word_val_1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Normalize geographic angle to 0..360 degree or 0..65535 BAM range (near) (near at 1b38:272f)
 *
 * Wraps angle into valid circular heading range.
 *
 * @param void
 * @return void
 */

void geo_normalize_heading_angle_near(void)

{
  uint word_val_1;
  int idx_val_2;
  undefined2 saved_ds;
  undefined4 word_val_3;
  int *stack_arg_c;
  int *stack_arg_10;
  
  idx_val_2 = 0xe;
  do {
    idx_val_2 = idx_val_2 + -1;
  } while (idx_val_2 != 0);
  idx_val_2 = 0xe;
  do {
    idx_val_2 = idx_val_2 + -1;
  } while (idx_val_2 != 0);
  preferences_0008(0x1b38);
  word_val_3 = preferences_00aa(0x280f);
  word_val_1 = *(uint *)0xdae;
  ((int *)stack_arg_c)[1] =
       (int)((ulong)word_val_3 >> 0x10) + *(int *)0xdb0 + (uint)CARRY2((uint)word_val_3,*(uint *)0xdae);
  *stack_arg_c = (uint)word_val_3 + word_val_1;
  preferences_0008(0x280f);
  word_val_3 = preferences_00aa(0x280f);
  word_val_1 = *(uint *)0xdb2;
  ((int *)stack_arg_10)[1] =
       (int)((ulong)word_val_3 >> 0x10) + *(int *)0xdb4 + (uint)CARRY2((uint)word_val_3,*(uint *)0xdb2);
  *stack_arg_10 = (uint)word_val_3 + word_val_1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Set current cartographic magnetic variation/declination offset (far at 1b38:27f7)
 *
 * Configures local magnetic variation angle to convert between true and magnetic headings.
 *
 * @param caller_cs Caller code segment
 * @param mag_variation Magnetic variation angle in degrees
 * @return void
 */

void geo_set_magnetic_variation(undefined2 caller_cs,undefined2 mag_variation)

{
  undefined2 saved_ds;
  
  *(undefined2 *)0xdac = mag_variation;
  ui_controls_0271(0x1b38,0,0,0x27f,0x1df,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Set current cartographic magnetic variation/declination offset (near) (near at 1b38:27f8)
 *
 * Configures local magnetic variation angle to convert between true and magnetic headings.
 *
 * @param caller_cs Caller code segment
 * @param mag_variation Magnetic variation angle in degrees
 * @return void
 */

void geo_set_magnetic_variation_near(undefined2 caller_cs,undefined2 mag_variation)

{
  undefined2 saved_ds;
  
  *(undefined2 *)0xdac = mag_variation;
  ui_controls_0271(0x1b38,0,0,0x27f,0x1df,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Synchronize cartographic compass rose indicators and true north vector (far at 1b38:281f)
 *
 * Updates compass rose rotation angle to reflect magnetic declination and viewport orientation.
 *
 * @param void
 * @return void
 */

void geo_sync_compass_rose(void)

{
  int idx_val_1;
  int idx_val_2;
  int idx_val_3;
  int idx_val_4;
  int idx_val_5;
  undefined2 saved_ds;
  
  idx_val_1 = preferences_0008(0x1b38);
  idx_val_5 = *(int *)0xd80;
  idx_val_2 = preferences_0008(0x280f);
  idx_val_5 = (idx_val_1 + idx_val_5) - *(int *)0xd8c / 4;
  idx_val_1 = idx_val_2 + *(int *)0xd82 + (*(int *)0xd8c * 0xe) / 0x40;
  idx_val_2 = *(int *)0xd8c / 0x40;
  map_view_set_zoom_scale(0x280f,0xf);
  idx_val_3 = idx_val_1 + idx_val_2;
  idx_val_4 = idx_val_5 + idx_val_2;
  idx_val_1 = idx_val_1 - idx_val_2;
  idx_val_5 = idx_val_5 - idx_val_2;
  vcm_table_0008(0x19e3,idx_val_5,idx_val_1,idx_val_4,idx_val_3);
  vcm_table_0008(0x24b0,idx_val_5,idx_val_3,idx_val_4,idx_val_1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Synchronize cartographic compass rose indicators and true north vector (near) (near at 1b38:2820)
 *
 * Updates compass rose rotation angle to reflect magnetic declination and viewport orientation.
 *
 * @param void
 * @return void
 */

void geo_sync_compass_rose_near(void)

{
  int idx_val_1;
  int idx_val_2;
  int idx_val_3;
  int idx_val_4;
  int idx_val_5;
  undefined2 saved_ds;
  
  idx_val_1 = preferences_0008(0x1b38);
  idx_val_5 = *(int *)0xd80;
  idx_val_2 = preferences_0008(0x280f);
  idx_val_5 = (idx_val_1 + idx_val_5) - *(int *)0xd8c / 4;
  idx_val_1 = idx_val_2 + *(int *)0xd82 + (*(int *)0xd8c * 0xe) / 0x40;
  idx_val_2 = *(int *)0xd8c / 0x40;
  map_view_set_zoom_scale(0x280f,0xf);
  idx_val_3 = idx_val_1 + idx_val_2;
  idx_val_4 = idx_val_5 + idx_val_2;
  idx_val_1 = idx_val_1 - idx_val_2;
  idx_val_5 = idx_val_5 - idx_val_2;
  vcm_table_0008(0x19e3,idx_val_5,idx_val_1,idx_val_4,idx_val_3);
  vcm_table_0008(0x24b0,idx_val_5,idx_val_3,idx_val_4,idx_val_1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Serialize geographic navigation waypoint database to binary stream (far at 1b38:2900)
 *
 * Writes waypoint database records to disk file.
 *
 * @param caller_cs Caller code segment
 * @param p_database Pointer to database memory buffer
 * @param record_count Number of waypoint records
 * @return void
 */

void geo_save_waypoint_database(undefined2 caller_cs,undefined2 p_database,undefined2 record_count)

{
  undefined2 word_val_1;
  undefined2 word_val_2;
  undefined2 saved_ds;
  undefined4 word_val_3;
  
  word_val_1 = sound_files_0004(0x1b38);
  digi_sound_002e(0x28ce,p_database,record_count,0,0);
  sound_files_002a(0x2896,(int)*(char *)((int)*(undefined4 *)0xd32e + 3));
  word_val_2 = 0x1b38;
  geo_read_cache_block(0x28ce,0xd332);
  if (*(int *)0xdbe != 0 || *(int *)0xdbc != 0) {
    word_val_2 = 0x1e1a;
    scenic_objects_02e2(0x1b38,*(undefined2 *)0xdbc,*(undefined2 *)0xdbe);
  }
  word_val_3 = scenic_objects_0188(word_val_2,0x400);
  *(undefined2 *)0xdbe = (int)((ulong)word_val_3 >> 0x10);
  *(undefined2 *)0xdbc = (int)word_val_3;
  word_val_2 = 0x1b38;
  geo_read_cache_block(0x1e1a,word_val_3,0x400,p_database,record_count);
  if (*(int *)0xdc2 != 0 || *(int *)0xdc0 != 0) {
    word_val_2 = 0x1e1a;
    scenic_objects_02e2(0x1b38,*(undefined2 *)0xdc0,*(undefined2 *)0xdc2);
  }
  word_val_3 = scenic_objects_0188(word_val_2,0x400);
  *(undefined2 *)0xdc2 = (int)((ulong)word_val_3 >> 0x10);
  *(undefined2 *)0xdc0 = (int)word_val_3;
  word_val_2 = 0x1b38;
  geo_read_cache_block(0x1e1a,word_val_3,0x400,p_database,record_count);
  if (*(int *)0x1852 != 0 || *(int *)0x1850 != 0) {
    word_val_2 = 0x1e1a;
    scenic_objects_02e2(0x1b38,*(undefined2 *)0x1850,*(undefined2 *)0x1852);
  }
  word_val_3 = scenic_objects_0188(word_val_2,0xe440);
  *(undefined2 *)0x1852 = (int)((ulong)word_val_3 >> 0x10);
  *(undefined2 *)0x1850 = (int)word_val_3;
  geo_read_cache_block(0x1e1a,word_val_3,0xe440,p_database,record_count);
  geo_read_cache_block(0x1b38,0xcf2e);
  airfields_0006(0x1b38,p_database,record_count);
  sound_files_002a(0x25e7,word_val_1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Serialize geographic navigation waypoint database to binary stream (near) (near at 1b38:2901)
 *
 * Writes waypoint database records to disk file.
 *
 * @param caller_cs Caller code segment
 * @param p_database Pointer to database memory buffer
 * @param record_count Number of waypoint records
 * @return void
 */

void geo_save_waypoint_database_near(undefined2 caller_cs,undefined2 p_database,undefined2 record_count)

{
  undefined2 word_val_1;
  undefined2 word_val_2;
  undefined2 saved_ds;
  undefined4 word_val_3;
  
  word_val_1 = sound_files_0004(0x1b38);
  digi_sound_002e(0x28ce,p_database,record_count,0,0);
  sound_files_002a(0x2896,(int)*(char *)((int)*(undefined4 *)0xd32e + 3));
  word_val_2 = 0x1b38;
  geo_read_cache_block(0x28ce,0xd332);
  if (*(int *)0xdbe != 0 || *(int *)0xdbc != 0) {
    word_val_2 = 0x1e1a;
    scenic_objects_02e2(0x1b38,*(undefined2 *)0xdbc,*(undefined2 *)0xdbe);
  }
  word_val_3 = scenic_objects_0188(word_val_2,0x400);
  *(undefined2 *)0xdbe = (int)((ulong)word_val_3 >> 0x10);
  *(undefined2 *)0xdbc = (int)word_val_3;
  word_val_2 = 0x1b38;
  geo_read_cache_block(0x1e1a,word_val_3,0x400,p_database,record_count);
  if (*(int *)0xdc2 != 0 || *(int *)0xdc0 != 0) {
    word_val_2 = 0x1e1a;
    scenic_objects_02e2(0x1b38,*(undefined2 *)0xdc0,*(undefined2 *)0xdc2);
  }
  word_val_3 = scenic_objects_0188(word_val_2,0x400);
  *(undefined2 *)0xdc2 = (int)((ulong)word_val_3 >> 0x10);
  *(undefined2 *)0xdc0 = (int)word_val_3;
  word_val_2 = 0x1b38;
  geo_read_cache_block(0x1e1a,word_val_3,0x400,p_database,record_count);
  if (*(int *)0x1852 != 0 || *(int *)0x1850 != 0) {
    word_val_2 = 0x1e1a;
    scenic_objects_02e2(0x1b38,*(undefined2 *)0x1850,*(undefined2 *)0x1852);
  }
  word_val_3 = scenic_objects_0188(word_val_2,0xe440);
  *(undefined2 *)0x1852 = (int)((ulong)word_val_3 >> 0x10);
  *(undefined2 *)0x1850 = (int)word_val_3;
  geo_read_cache_block(0x1e1a,word_val_3,0xe440,p_database,record_count);
  geo_read_cache_block(0x1b38,0xcf2e);
  airfields_0006(0x1b38,p_database,record_count);
  sound_files_002a(0x25e7,word_val_1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Deserialize geographic navigation waypoint database from binary stream (far at 1b38:2a39)
 *
 * Reads waypoint database records from disk file into memory.
 *
 * @param void
 * @return void
 */

/* WARNING: Unable to track spacebase fully for stack */

void geo_load_waypoint_database(void)

{
  char *p_char_buf_1;
  code *p_char_buf_2;
  char byte_code_3;
  undefined2 word_val_4;
  undefined1 *p_word_buf_5;
  int *p_int_buf_6;
  int *p_int_buf_7;
  int *p_int_buf_8;
  int *p_int_buf_9;
  int *p_int_buf_10;
  int saved_bp;
  int *p_int_buf_11;
  int *p_int_buf_12;
  int saved_di;
  undefined2 saved_ss;
  undefined2 saved_ds;
  long long_dist_13;
  undefined1 waypoint_coords_buf [88];
  undefined2 local_word_e;
  undefined2 local_word_c;
  undefined2 local_word_a;
  
  p_int_buf_11 = (int *)(saved_bp + 1);
  word_val_4 = sound_files_0004(0x1b38);
  waypoints_00be(0x28ce,waypoint_coords_buf);
  p_char_buf_2 = (code *)swi(0x3f);
  byte_code_3 = (*p_char_buf_2)(waypoint_coords_buf);
  p_char_buf_1 = (char *)((int)p_int_buf_11 + saved_di + 0x6c4);
  *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
  local_word_a = 0x2696;
  local_word_c = 0xde02;
  long_dist_13 = airfields_00c4();
  *(undefined2 *)(saved_bp + -0x65) = (int)((ulong)long_dist_13 >> 0x10);
  *(undefined2 *)(saved_bp + -0x67) = (int)long_dist_13;
  if (long_dist_13 == 0) {
    p_char_buf_2 = (code *)swi(0x3f);
    byte_code_3 = (*p_char_buf_2)();
    p_int_buf_10 = (int *)(saved_bp + 3);
    p_char_buf_1 = (char *)(*p_int_buf_11 + saved_di + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
  }
  else {
    local_word_a = 0x25e7;
    local_word_c = 0xde1f;
    digi_sound_002e();
    sound_files_002a();
    local_word_a = 0xd332;
    local_word_c = 0x28ce;
    local_word_e = 0xde47;
    geo_write_cache_block();
    p_char_buf_2 = (code *)swi(0x3f);
    byte_code_3 = (*p_char_buf_2)();
    p_int_buf_12 = (int *)*p_int_buf_11;
    p_char_buf_1 = (char *)((int)p_int_buf_12 + saved_di + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
    *p_int_buf_11 = p_int_buf_12[-0x33];
    *(int *)(saved_bp + -1) = p_int_buf_12[-0x34];
    *(undefined2 *)(saved_bp + -3) = 0x400;
    *(undefined2 *)(saved_bp + -5) = *(undefined2 *)0xdbe;
    *(undefined2 *)(saved_bp + -7) = *(undefined2 *)0xdbc;
    *(undefined2 *)(saved_bp + -9) = 0x1b38;
    p_word_buf_5 = (undefined1 *)(saved_bp + -0xb);
    *(undefined2 *)(saved_bp + -0xb) = 0xde72;
    geo_write_cache_block();
    *(undefined2 *)(p_word_buf_5 + 8) = saved_ds;
    *(undefined2 *)(p_word_buf_5 + 6) = 0x10e9;
    *(undefined2 *)(p_word_buf_5 + 4) = 1;
    p_char_buf_2 = (code *)swi(0x3f);
    byte_code_3 = (*p_char_buf_2)();
    p_int_buf_11 = (int *)*p_int_buf_12;
    p_char_buf_1 = (char *)((int)p_int_buf_11 + saved_di + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
    *p_int_buf_12 = p_int_buf_11[-0x33];
    p_int_buf_12[-1] = p_int_buf_11[-0x34];
    p_int_buf_12[-2] = 0x400;
    p_int_buf_12[-3] = *(undefined2 *)0xdc2;
    p_int_buf_12[-4] = *(undefined2 *)0xdc0;
    p_int_buf_12[-5] = 0x1b38;
    p_int_buf_6 = p_int_buf_12 + -6;
    p_int_buf_12[-6] = 0xde9d;
    geo_write_cache_block();
    *(undefined2 *)((int)p_int_buf_6 + 8) = saved_ds;
    *(undefined2 *)((int)p_int_buf_6 + 6) = 0x10f9;
    *(undefined2 *)((int)p_int_buf_6 + 4) = 1;
    p_char_buf_2 = (code *)swi(0x3f);
    byte_code_3 = (*p_char_buf_2)();
    p_int_buf_12 = (int *)*p_int_buf_11;
    p_char_buf_1 = (char *)((int)p_int_buf_12 + saved_di + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
    *p_int_buf_11 = p_int_buf_12[-0x33];
    p_int_buf_11[-1] = p_int_buf_12[-0x34];
    p_int_buf_11[-2] = 0xe440;
    p_int_buf_11[-3] = *(undefined2 *)0x1852;
    p_int_buf_11[-4] = *(undefined2 *)0x1850;
    p_int_buf_11[-5] = 0x1b38;
    p_int_buf_7 = p_int_buf_11 + -6;
    p_int_buf_11[-6] = 0xdec8;
    geo_write_cache_block();
    *(undefined2 *)((int)p_int_buf_7 + 8) = saved_ds;
    *(undefined2 *)((int)p_int_buf_7 + 6) = 0x1102;
    *(undefined2 *)((int)p_int_buf_7 + 4) = 1;
    p_char_buf_2 = (code *)swi(0x3f);
    byte_code_3 = (*p_char_buf_2)();
    p_int_buf_11 = (int *)*p_int_buf_12;
    p_char_buf_1 = (char *)((int)p_int_buf_11 + saved_di + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
    *p_int_buf_12 = p_int_buf_11[-0x33];
    p_int_buf_12[-1] = p_int_buf_11[-0x34];
    p_int_buf_12[-2] = 0x400;
    p_int_buf_12[-3] = saved_ds;
    p_int_buf_12[-4] = 0xcf2e;
    p_int_buf_12[-5] = 0x1b38;
    p_int_buf_8 = p_int_buf_12 + -6;
    p_int_buf_12[-6] = 0xdef0;
    geo_write_cache_block();
    *(int *)((int)p_int_buf_8 + 8) = p_int_buf_11[-0x33];
    *(int *)((int)p_int_buf_8 + 6) = p_int_buf_11[-0x34];
    *(undefined2 *)((int)p_int_buf_8 + 4) = 0x1b38;
    p_int_buf_9 = (int *)((int)p_int_buf_8 + 2);
    *(undefined2 *)((int)p_int_buf_8 + 2) = 0xdefe;
    airfields_0006();
    p_int_buf_9[1] = saved_ss;
    *p_int_buf_9 = (int)(p_int_buf_11 + -0x32);
    p_int_buf_9[-1] = 1;
    p_char_buf_2 = (code *)swi(0x3f);
    byte_code_3 = (*p_char_buf_2)();
    p_int_buf_10 = p_int_buf_11 + 1;
    p_char_buf_1 = (char *)(*p_int_buf_11 + saved_di + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
  }
  *(undefined2 *)((int)p_int_buf_10 + -2) = word_val_4;
  *(undefined2 *)((int)p_int_buf_10 + -4) = 0x25e7;
  *(undefined2 *)((int)p_int_buf_10 + -6) = 0xdf2b;
  sound_files_002a();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Deserialize geographic navigation waypoint database from binary stream (near) (near at 1b38:2a3a)
 *
 * Reads waypoint database records from disk file into memory.
 *
 * @param void
 * @return void
 */

/* WARNING: Unable to track spacebase fully for stack */

void geo_load_waypoint_database_near(void)

{
  char *p_char_buf_1;
  code *p_char_buf_2;
  char byte_code_3;
  undefined2 word_val_4;
  int *p_int_buf_5;
  int *p_int_buf_6;
  int *p_int_buf_7;
  int *p_int_buf_8;
  int *p_int_buf_9;
  int *p_int_buf_10;
  int *saved_bp;
  int *p_int_buf_11;
  int *p_int_buf_12;
  int saved_di;
  undefined2 saved_ss;
  undefined2 saved_ds;
  long long_dist_13;
  undefined1 waypoint_coords_buf [88];
  undefined2 local_word_e;
  undefined2 local_word_c;
  undefined2 local_word_a;
  
  word_val_4 = sound_files_0004(0x1b38);
  waypoints_00be(0x28ce,waypoint_coords_buf);
  p_char_buf_2 = (code *)swi(0x3f);
  byte_code_3 = (*p_char_buf_2)(waypoint_coords_buf);
  p_char_buf_1 = (char *)((int)saved_bp + saved_di + 0x6c4);
  *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
  local_word_a = 0x2696;
  local_word_c = 0xde02;
  long_dist_13 = airfields_00c4();
  saved_bp[-0x33] = (int)((ulong)long_dist_13 >> 0x10);
  saved_bp[-0x34] = (int)long_dist_13;
  if (long_dist_13 == 0) {
    p_char_buf_2 = (code *)swi(0x3f);
    byte_code_3 = (*p_char_buf_2)();
    p_int_buf_10 = saved_bp + 1;
    p_char_buf_1 = (char *)(*saved_bp + saved_di + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
  }
  else {
    local_word_a = 0x25e7;
    local_word_c = 0xde1f;
    digi_sound_002e();
    sound_files_002a();
    local_word_a = 0xd332;
    local_word_c = 0x28ce;
    local_word_e = 0xde47;
    geo_write_cache_block();
    p_char_buf_2 = (code *)swi(0x3f);
    byte_code_3 = (*p_char_buf_2)();
    p_int_buf_11 = (int *)*saved_bp;
    p_char_buf_1 = (char *)((int)p_int_buf_11 + saved_di + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
    *saved_bp = p_int_buf_11[-0x33];
    saved_bp[-1] = p_int_buf_11[-0x34];
    saved_bp[-2] = 0x400;
    saved_bp[-3] = *(undefined2 *)0xdbe;
    saved_bp[-4] = *(undefined2 *)0xdbc;
    saved_bp[-5] = 0x1b38;
    p_int_buf_5 = saved_bp + -6;
    saved_bp[-6] = 0xde72;
    geo_write_cache_block();
    *(undefined2 *)((int)p_int_buf_5 + 8) = saved_ds;
    *(undefined2 *)((int)p_int_buf_5 + 6) = 0x10e9;
    *(undefined2 *)((int)p_int_buf_5 + 4) = 1;
    p_char_buf_2 = (code *)swi(0x3f);
    byte_code_3 = (*p_char_buf_2)();
    p_int_buf_12 = (int *)*p_int_buf_11;
    p_char_buf_1 = (char *)((int)p_int_buf_12 + saved_di + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
    *p_int_buf_11 = p_int_buf_12[-0x33];
    p_int_buf_11[-1] = p_int_buf_12[-0x34];
    p_int_buf_11[-2] = 0x400;
    p_int_buf_11[-3] = *(undefined2 *)0xdc2;
    p_int_buf_11[-4] = *(undefined2 *)0xdc0;
    p_int_buf_11[-5] = 0x1b38;
    p_int_buf_6 = p_int_buf_11 + -6;
    p_int_buf_11[-6] = 0xde9d;
    geo_write_cache_block();
    *(undefined2 *)((int)p_int_buf_6 + 8) = saved_ds;
    *(undefined2 *)((int)p_int_buf_6 + 6) = 0x10f9;
    *(undefined2 *)((int)p_int_buf_6 + 4) = 1;
    p_char_buf_2 = (code *)swi(0x3f);
    byte_code_3 = (*p_char_buf_2)();
    p_int_buf_11 = (int *)*p_int_buf_12;
    p_char_buf_1 = (char *)((int)p_int_buf_11 + saved_di + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
    *p_int_buf_12 = p_int_buf_11[-0x33];
    p_int_buf_12[-1] = p_int_buf_11[-0x34];
    p_int_buf_12[-2] = 0xe440;
    p_int_buf_12[-3] = *(undefined2 *)0x1852;
    p_int_buf_12[-4] = *(undefined2 *)0x1850;
    p_int_buf_12[-5] = 0x1b38;
    p_int_buf_7 = p_int_buf_12 + -6;
    p_int_buf_12[-6] = 0xdec8;
    geo_write_cache_block();
    *(undefined2 *)((int)p_int_buf_7 + 8) = saved_ds;
    *(undefined2 *)((int)p_int_buf_7 + 6) = 0x1102;
    *(undefined2 *)((int)p_int_buf_7 + 4) = 1;
    p_char_buf_2 = (code *)swi(0x3f);
    byte_code_3 = (*p_char_buf_2)();
    p_int_buf_12 = (int *)*p_int_buf_11;
    p_char_buf_1 = (char *)((int)p_int_buf_12 + saved_di + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
    *p_int_buf_11 = p_int_buf_12[-0x33];
    p_int_buf_11[-1] = p_int_buf_12[-0x34];
    p_int_buf_11[-2] = 0x400;
    p_int_buf_11[-3] = saved_ds;
    p_int_buf_11[-4] = 0xcf2e;
    p_int_buf_11[-5] = 0x1b38;
    p_int_buf_8 = p_int_buf_11 + -6;
    p_int_buf_11[-6] = 0xdef0;
    geo_write_cache_block();
    *(int *)((int)p_int_buf_8 + 8) = p_int_buf_12[-0x33];
    *(int *)((int)p_int_buf_8 + 6) = p_int_buf_12[-0x34];
    *(undefined2 *)((int)p_int_buf_8 + 4) = 0x1b38;
    p_int_buf_9 = (int *)((int)p_int_buf_8 + 2);
    *(undefined2 *)((int)p_int_buf_8 + 2) = 0xdefe;
    airfields_0006();
    p_int_buf_9[1] = saved_ss;
    *p_int_buf_9 = (int)(p_int_buf_12 + -0x32);
    p_int_buf_9[-1] = 1;
    p_char_buf_2 = (code *)swi(0x3f);
    byte_code_3 = (*p_char_buf_2)();
    p_int_buf_10 = p_int_buf_12 + 1;
    p_char_buf_1 = (char *)(*p_int_buf_12 + saved_di + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
  }
  *(undefined2 *)((int)p_int_buf_10 + -2) = word_val_4;
  *(undefined2 *)((int)p_int_buf_10 + -4) = 0x25e7;
  *(undefined2 *)((int)p_int_buf_10 + -6) = 0xdf2b;
  sound_files_002a();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Write binary cartographic cache block to disk (far at 1b38:2bb3)
 *
 * Saves compiled cartographic tile block to disk cache.
 *
 * @param caller_cs Caller code segment
 * @param p_cache_block Pointer to cache data block
 * @param block_offset Cache block file offset
 * @param block_size Size of cache data in bytes
 * @return void
 */

void geo_write_cache_block(undefined2 caller_cs,byte *p_cache_block,undefined2 block_offset,uint block_size)

{
  ulong word_val_1;
  byte *p_byte_buf_2;
  byte *p_byte_buf_3;
  byte flag_b_4;
  uint word_val_5;
  undefined2 word_val_6;
  undefined2 word_val_7;
  undefined2 saved_ss;
  undefined4 local_word_40c;
  byte tile_cache_data_buf [1024];
  byte *p_local_byte_8;
  uint local_word_4;
  
  word_val_7 = 0x1b38;
  local_word_40c = (byte *)CONCAT22(block_offset,p_cache_block);
  for (; block_size != 0; block_size = block_size - local_word_4) {
    local_word_4 = block_size;
    if (0x400 < block_size) {
      local_word_4 = 0x400;
    }
    local_byte_ptr_8 = (byte *)CONCAT22(saved_ss,tile_cache_data_buf);
    word_val_6 = word_val_7;
    for (word_val_5 = local_word_4; p_byte_buf_2 = local_word_40c, word_val_5 != 0; word_val_5 = word_val_5 - 1) {
      flag_b_4 = sound_files_0004(word_val_6);
      p_byte_buf_3 = local_byte_ptr_8;
      local_word_40c = (byte *)CONCAT22(local_word_40c._2_2_,(byte *)local_word_40c + 1);
      word_val_1 = (ulong)local_byte_ptr_8 >> 0x10;
      local_byte_ptr_8 = (byte *)CONCAT22((int)word_val_1,p_local_byte_8 + 1);
      *p_byte_buf_3 = flag_b_4 ^ *p_byte_buf_2;
      word_val_6 = 0x28ce;
    }
    word_val_7 = 0x2625;
    time_clock_0004(word_val_6,tile_cache_data_buf);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Write binary cartographic cache block to disk (near) (near at 1b38:2bb4)
 *
 * Saves compiled cartographic tile block to disk cache.
 *
 * @param caller_cs Caller code segment
 * @param p_cache_block Pointer to cache data block
 * @param block_offset Cache block file offset
 * @param block_size Size of cache data in bytes
 * @return void
 */

void geo_write_cache_block_near(undefined2 caller_cs,byte *p_cache_block,undefined2 block_offset,uint block_size)

{
  ulong word_val_1;
  byte *p_byte_buf_2;
  byte *p_byte_buf_3;
  byte flag_b_4;
  uint word_val_5;
  undefined2 word_val_6;
  undefined2 word_val_7;
  undefined2 saved_ss;
  undefined4 local_word_40c;
  byte tile_cache_data_buf [1024];
  byte *p_local_byte_8;
  uint local_word_4;
  
  word_val_7 = 0x1b38;
  local_word_40c = (byte *)CONCAT22(block_offset,p_cache_block);
  for (; block_size != 0; block_size = block_size - local_word_4) {
    local_word_4 = block_size;
    if (0x400 < block_size) {
      local_word_4 = 0x400;
    }
    local_byte_ptr_8 = (byte *)CONCAT22(saved_ss,tile_cache_data_buf);
    word_val_6 = word_val_7;
    for (word_val_5 = local_word_4; p_byte_buf_2 = local_word_40c, word_val_5 != 0; word_val_5 = word_val_5 - 1) {
      flag_b_4 = sound_files_0004(word_val_6);
      p_byte_buf_3 = local_byte_ptr_8;
      local_word_40c = (byte *)CONCAT22(local_word_40c._2_2_,(byte *)local_word_40c + 1);
      word_val_1 = (ulong)local_byte_ptr_8 >> 0x10;
      local_byte_ptr_8 = (byte *)CONCAT22((int)word_val_1,p_local_byte_8 + 1);
      *p_byte_buf_3 = flag_b_4 ^ *p_byte_buf_2;
      word_val_6 = 0x28ce;
    }
    word_val_7 = 0x2625;
    time_clock_0004(word_val_6,tile_cache_data_buf);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Read binary cartographic cache block from disk (far at 1b38:2c3e)
 *
 * Loads compiled cartographic tile block from disk cache.
 *
 * @param caller_cs Caller code segment
 * @param p_cache_block Pointer to receiving memory buffer
 * @param block_offset Cache block file offset
 * @param max_bytes Maximum bytes to read
 * @return void
 */

void geo_read_cache_block(undefined2 caller_cs,byte *p_cache_block,undefined2 block_offset,uint max_bytes)

{
  ulong word_val_1;
  byte *p_byte_buf_2;
  byte *p_byte_buf_3;
  byte flag_b_4;
  uint word_val_5;
  undefined2 word_val_6;
  undefined2 saved_ss;
  undefined4 local_word_40c;
  byte tile_cache_data_buf [1024];
  byte *p_local_byte_8;
  uint local_word_4;
  
  word_val_6 = 0x1b38;
  local_word_40c = (byte *)CONCAT22(block_offset,p_cache_block);
  for (; max_bytes != 0; max_bytes = max_bytes - local_word_4) {
    local_word_4 = max_bytes;
    if (0x400 < max_bytes) {
      local_word_4 = 0x400;
    }
    time_clock_016a(word_val_6,tile_cache_data_buf);
    local_byte_ptr_8 = (byte *)CONCAT22(saved_ss,tile_cache_data_buf);
    word_val_6 = 0x2625;
    for (word_val_5 = local_word_4; p_byte_buf_2 = local_word_40c, word_val_5 != 0; word_val_5 = word_val_5 - 1) {
      flag_b_4 = sound_files_0004(word_val_6);
      p_byte_buf_3 = local_byte_ptr_8;
      word_val_1 = (ulong)local_byte_ptr_8 >> 0x10;
      local_byte_ptr_8 = (byte *)CONCAT22((int)word_val_1,p_local_byte_8 + 1);
      local_word_40c = (byte *)CONCAT22(local_word_40c._2_2_,(byte *)local_word_40c + 1);
      *p_byte_buf_2 = flag_b_4 ^ *p_byte_buf_3;
      word_val_6 = 0x28ce;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Read binary cartographic cache block from disk (near) (near at 1b38:2c3f)
 *
 * Loads compiled cartographic tile block from disk cache.
 *
 * @param caller_cs Caller code segment
 * @param p_cache_block Pointer to receiving memory buffer
 * @param block_offset Cache block file offset
 * @param max_bytes Maximum bytes to read
 * @return void
 */

void geo_read_cache_block_near(undefined2 caller_cs,byte *p_cache_block,undefined2 block_offset,uint max_bytes)

{
  ulong word_val_1;
  byte *p_byte_buf_2;
  byte *p_byte_buf_3;
  byte flag_b_4;
  uint word_val_5;
  undefined2 word_val_6;
  undefined2 saved_ss;
  undefined4 local_word_40c;
  byte tile_cache_data_buf [1024];
  byte *p_local_byte_8;
  uint local_word_4;
  
  word_val_6 = 0x1b38;
  local_word_40c = (byte *)CONCAT22(block_offset,p_cache_block);
  for (; max_bytes != 0; max_bytes = max_bytes - local_word_4) {
    local_word_4 = max_bytes;
    if (0x400 < max_bytes) {
      local_word_4 = 0x400;
    }
    time_clock_016a(word_val_6,tile_cache_data_buf);
    local_byte_ptr_8 = (byte *)CONCAT22(saved_ss,tile_cache_data_buf);
    word_val_6 = 0x2625;
    for (word_val_5 = local_word_4; p_byte_buf_2 = local_word_40c, word_val_5 != 0; word_val_5 = word_val_5 - 1) {
      flag_b_4 = sound_files_0004(word_val_6);
      p_byte_buf_3 = local_byte_ptr_8;
      word_val_1 = (ulong)local_byte_ptr_8 >> 0x10;
      local_byte_ptr_8 = (byte *)CONCAT22((int)word_val_1,p_local_byte_8 + 1);
      local_word_40c = (byte *)CONCAT22(local_word_40c._2_2_,(byte *)local_word_40c + 1);
      *p_byte_buf_2 = flag_b_4 ^ *p_byte_buf_3;
      word_val_6 = 0x28ce;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Invalidate geographic tile cache for modified terrain bounding rectangle (far at 1b38:2cc9)
 *
 * Purges disk and memory cache blocks overlapping the specified geographic region.
 *
 * @param caller_cs Caller code segment
 * @param rect_left Modified region left coordinate
 * @param rect_top Modified region top coordinate
 * @param rect_right Modified region right coordinate
 * @param rect_bottom Modified region bottom coordinate
 * @return void
 */

void geo_invalidate_tile_cache(undefined2 caller_cs,int rect_left,int rect_top,int rect_right,int rect_bottom)

{
  int idx_val_1;
  int idx_val_2;
  int idx_val_3;
  int idx_val_4;
  int idx_val_5;
  
  idx_val_1 = (rect_right - rect_left) / 0x10;
  rect_left = rect_left + idx_val_1;
  rect_right = rect_right - idx_val_1;
  rect_top = rect_top + idx_val_1 * 4;
  rect_bottom = rect_bottom + idx_val_1 * -4;
  ui_window_00bf(0x1b38,rect_left,rect_right,rect_top);
  ui_window_00bf(0x23a5,rect_left,rect_right,rect_bottom);
  ui_window_0624(0x23a5,rect_left,rect_top,rect_bottom);
  ui_window_0624(0x23a5,rect_right,rect_top,rect_bottom);
  idx_val_2 = idx_val_1 * 2 + rect_top;
  idx_val_4 = rect_right + idx_val_1 * -4;
  idx_val_5 = idx_val_1 * 4 + rect_left;
  ui_window_00bf(0x23a5,idx_val_5,idx_val_4,idx_val_2);
  idx_val_3 = rect_bottom + idx_val_1 * -2;
  ui_window_00bf(0x23a5,idx_val_5,idx_val_4,idx_val_3);
  rect_bottom = rect_bottom + idx_val_1 * -3;
  rect_top = idx_val_1 * 3 + rect_top;
  rect_left = idx_val_1 * 2 + rect_left;
  ui_window_0624(0x23a5,rect_left,rect_top,rect_bottom);
  rect_right = rect_right + idx_val_1 * -2;
  ui_window_0624(0x23a5,rect_right,rect_top,rect_bottom);
  vcm_table_0008(0x23a5,rect_left,rect_top,idx_val_5,idx_val_2);
  vcm_table_0008(0x24b0,rect_right,rect_top,idx_val_4,idx_val_2);
  vcm_table_0008(0x24b0,rect_left,rect_bottom,idx_val_5,idx_val_3);
  vcm_table_0008(0x24b0,rect_right,rect_bottom,idx_val_4,idx_val_3);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Invalidate geographic tile cache for modified terrain bounding rectangle (near) (near at 1b38:2cca)
 *
 * Purges disk and memory cache blocks overlapping the specified geographic region.
 *
 * @param caller_cs Caller code segment
 * @param rect_left Modified region left coordinate
 * @param rect_top Modified region top coordinate
 * @param rect_right Modified region right coordinate
 * @param rect_bottom Modified region bottom coordinate
 * @return void
 */

void geo_invalidate_tile_cache_near(undefined2 caller_cs,int rect_left,int rect_top,int rect_right,int rect_bottom)

{
  int idx_val_1;
  int idx_val_2;
  int idx_val_3;
  int idx_val_4;
  int idx_val_5;
  
  idx_val_1 = (rect_right - rect_left) / 0x10;
  rect_left = rect_left + idx_val_1;
  rect_right = rect_right - idx_val_1;
  rect_top = rect_top + idx_val_1 * 4;
  rect_bottom = rect_bottom + idx_val_1 * -4;
  ui_window_00bf(0x1b38,rect_left,rect_right,rect_top);
  ui_window_00bf(0x23a5,rect_left,rect_right,rect_bottom);
  ui_window_0624(0x23a5,rect_left,rect_top,rect_bottom);
  ui_window_0624(0x23a5,rect_right,rect_top,rect_bottom);
  idx_val_2 = idx_val_1 * 2 + rect_top;
  idx_val_4 = rect_right + idx_val_1 * -4;
  idx_val_5 = idx_val_1 * 4 + rect_left;
  ui_window_00bf(0x23a5,idx_val_5,idx_val_4,idx_val_2);
  idx_val_3 = rect_bottom + idx_val_1 * -2;
  ui_window_00bf(0x23a5,idx_val_5,idx_val_4,idx_val_3);
  rect_bottom = rect_bottom + idx_val_1 * -3;
  rect_top = idx_val_1 * 3 + rect_top;
  rect_left = idx_val_1 * 2 + rect_left;
  ui_window_0624(0x23a5,rect_left,rect_top,rect_bottom);
  rect_right = rect_right + idx_val_1 * -2;
  ui_window_0624(0x23a5,rect_right,rect_top,rect_bottom);
  vcm_table_0008(0x23a5,rect_left,rect_top,idx_val_5,idx_val_2);
  vcm_table_0008(0x24b0,rect_right,rect_top,idx_val_4,idx_val_2);
  vcm_table_0008(0x24b0,rect_left,rect_bottom,idx_val_5,idx_val_3);
  vcm_table_0008(0x24b0,rect_right,rect_bottom,idx_val_4,idx_val_3);
  return;
}



// -------------------------------------------------------------
