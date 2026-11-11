// ============================================================================
// Tornado AMP GUI - Subsystem Module: ui_main_menu.c
// Fully Refactored with Semantic Functions, Human Variables, and Detailed Docstrings
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// Function: main_menu_init_airfields_and_prefs at 119a:0002

undefined2 main_menu_init_airfields_and_prefs(undefined2 arg_val_1,int arg_val_2,int arg_val_3)

{
  byte *p_byte_buf_1;
  byte pref_sound_card_type;
  code *p_char_str_3;
  byte pref_music_enabled;
  char airfield_display_char;
  int airfield_active_idx;
  uint options_struct_seg;
  byte joystick_calibrated_flag;
  int arg_airfield_selection;
  int saved_frame_bp;
  int saved_src_si;
  int saved_reg_di;
  undefined2 saved_stack_ss;
  undefined2 saved_data_ds;
  byte reg_input_af;
  undefined4 reg_val_10;
  int local_int_2;
  byte flag_byte_5;
  
  local_int_2 = saved_frame_bp + 1;
  waypoints_0045();
  reg_val_10 = airfields_00c4();
  options_struct_seg = (uint)((ulong)reg_val_10 >> 0x10) | (uint)reg_val_10;
  if (options_struct_seg == 0) {
    *(undefined2 *)0xdaa = 0;
  }
  else {
    arg_airfield_selection = 0x330;
    waypoints_0045();
    *(undefined2 *)0xdaa = 1;
    airfields_0006();
  }
  joystick_calibrated_flag = (byte)(options_struct_seg >> 8);
  *(undefined2 *)0x2f6 = 1;
  if (arg_val_2 == 2) {
    adlib_driver_0000();
    uRam00034def = 0;
    waypoints_0045();
    arg_airfield_selection = arg_val_3;
  }
  else {
    uRam00034dec = 0;
  }
  if (iRam0002fe2c == 0) {
    main_crt_0ba8();
    main_crt_0ba8();
    main_crt_0bd8();
    main_crt_0bd8();
    airfield_active_idx = sound_core_007f();
    if (airfield_active_idx == -2) {
      waypoints_0000();
      airfields_0110();
    }
    if (airfield_active_idx == -3) {
      waypoints_0000();
      airfields_0110();
    }
    if (airfield_active_idx < 0x94) {
      waypoints_0000();
      airfields_0110();
    }
  }
  main_menu_detect_options_hardware();
  main_menu_update_airfield_clock();
  if (iRam0002fe2c == 0) {
    sound_core_007f();
  }
  reg_val_10 = sys_timer_0000();
  *(undefined2 *)0xcd16 = (int)((ulong)reg_val_10 >> 0x10);
  *(undefined2 *)0xcd14 = (int)reg_val_10;
  p_char_str_3 = (code *)swi(0x3f);
  reg_val_10 = (*p_char_str_3)();
  airfield_active_idx = (int)reg_val_10 + *(int *)(arg_airfield_selection + saved_src_si);
  p_byte_buf_1 = (byte *)((int)&local_int_2 + saved_src_si);
  pref_sound_card_type = *p_byte_buf_1;
  *p_byte_buf_1 = *p_byte_buf_1 + (byte)arg_airfield_selection;
  flag_byte_5 = (byte)airfield_active_idx;
  pref_music_enabled = flag_byte_5 + (9 < (flag_byte_5 & 0xf) | reg_input_af) * -6 +
          (0x99 < flag_byte_5 || CARRY1(pref_sound_card_type,(byte)arg_airfield_selection)) * -0x60;
  p_byte_buf_1 = (byte *)((int)&local_int_2 + saved_reg_di);
  pref_sound_card_type = *p_byte_buf_1;
  *p_byte_buf_1 = *p_byte_buf_1 - joystick_calibrated_flag;
  flag_byte_5 = pref_music_enabled - 0x33;
  options_struct_seg = CONCAT11((char)((uint)airfield_active_idx >> 8),flag_byte_5 + (pref_sound_card_type < joystick_calibrated_flag));
  airfield_active_idx = ((int)((ulong)reg_val_10 >> 0x10) - *(int *)0xcd16) -
          (uint)(0x32 < pref_music_enabled || CARRY1(flag_byte_5,pref_sound_card_type < joystick_calibrated_flag));
  *(int *)0xcd16 = airfield_active_idx;
  *(uint *)0xcd14 = options_struct_seg;
  if ((airfield_active_idx < 1) && ((airfield_active_idx < 0 || (options_struct_seg < 500)))) {
    *(undefined2 *)0xcd16 = 0;
    *(undefined2 *)0xcd14 = 500;
  }
  else if ((-1 < *(int *)0xcd16) && ((0 < *(int *)0xcd16 || (2000 < *(uint *)0xcd14)))) {
    *(undefined2 *)0xcd16 = 0;
    *(undefined2 *)0xcd14 = 2000;
  }
  reg_val_10 = preferences_00aa();
  *(undefined2 *)0xcd1a = (int)((ulong)reg_val_10 >> 0x10);
  *(undefined2 *)0xcd18 = (int)reg_val_10;
  reg_val_10 = preferences_00aa();
  *(undefined2 *)0xcd1e = (int)((ulong)reg_val_10 >> 0x10);
  *(undefined2 *)0xcd1c = (int)reg_val_10;
  airfield_active_idx = 0x19;
  reg_val_10 = preferences_00aa();
  *(undefined2 *)0xcd22 = (int)((ulong)reg_val_10 >> 0x10);
  *(undefined2 *)0xcd20 = (int)reg_val_10;
  main_menu_render_triangle_layout();
  p_char_str_3 = (code *)swi(0x3f);
  airfield_display_char = (*p_char_str_3)();
  (&stack0x04c2)[saved_reg_di] = (&stack0x04c2)[saved_reg_di] + airfield_display_char + *(char *)(airfield_active_idx + saved_src_si);
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Near entry-point wrapper for main_menu_init_airfields_and_prefs.
 */


// -------------------------------------------------------------

// Function: main_menu_init_airfields_and_prefs_near at 119a:0003

undefined2 main_menu_init_airfields_and_prefs_near(undefined2 arg_val_1,int arg_val_2,int arg_val_3)

{
  byte *p_byte_buf_1;
  byte pref_sound_card_type;
  code *p_char_str_3;
  byte pref_music_enabled;
  char airfield_display_char;
  int airfield_active_idx;
  uint options_struct_seg;
  byte joystick_calibrated_flag;
  int arg_airfield_selection;
  int saved_src_si;
  int saved_reg_di;
  undefined2 saved_stack_ss;
  undefined2 saved_data_ds;
  byte reg_input_af;
  undefined4 reg_val_10;
  byte flag_byte_5;
  
  waypoints_0045();
  reg_val_10 = airfields_00c4();
  options_struct_seg = (uint)((ulong)reg_val_10 >> 0x10) | (uint)reg_val_10;
  if (options_struct_seg == 0) {
    *(undefined2 *)0xdaa = 0;
  }
  else {
    arg_airfield_selection = 0x330;
    waypoints_0045();
    *(undefined2 *)0xdaa = 1;
    airfields_0006();
  }
  joystick_calibrated_flag = (byte)(options_struct_seg >> 8);
  *(undefined2 *)0x2f6 = 1;
  if (arg_val_2 == 2) {
    adlib_driver_0000();
    uRam00034def = 0;
    waypoints_0045();
    arg_airfield_selection = arg_val_3;
  }
  else {
    uRam00034dec = 0;
  }
  if (iRam0002fe2c == 0) {
    main_crt_0ba8();
    main_crt_0ba8();
    main_crt_0bd8();
    main_crt_0bd8();
    airfield_active_idx = sound_core_007f();
    if (airfield_active_idx == -2) {
      waypoints_0000();
      airfields_0110();
    }
    if (airfield_active_idx == -3) {
      waypoints_0000();
      airfields_0110();
    }
    if (airfield_active_idx < 0x94) {
      waypoints_0000();
      airfields_0110();
    }
  }
  main_menu_detect_options_hardware();
  main_menu_update_airfield_clock();
  if (iRam0002fe2c == 0) {
    sound_core_007f();
  }
  reg_val_10 = sys_timer_0000();
  *(undefined2 *)0xcd16 = (int)((ulong)reg_val_10 >> 0x10);
  *(undefined2 *)0xcd14 = (int)reg_val_10;
  p_char_str_3 = (code *)swi(0x3f);
  reg_val_10 = (*p_char_str_3)();
  airfield_active_idx = (int)reg_val_10 + *(int *)(arg_airfield_selection + saved_src_si);
  p_byte_buf_1 = &stack0xfffe + saved_src_si;
  pref_sound_card_type = *p_byte_buf_1;
  *p_byte_buf_1 = *p_byte_buf_1 + (byte)arg_airfield_selection;
  flag_byte_5 = (byte)airfield_active_idx;
  pref_music_enabled = flag_byte_5 + (9 < (flag_byte_5 & 0xf) | reg_input_af) * -6 +
          (0x99 < flag_byte_5 || CARRY1(pref_sound_card_type,(byte)arg_airfield_selection)) * -0x60;
  p_byte_buf_1 = &stack0xfffe + saved_reg_di;
  pref_sound_card_type = *p_byte_buf_1;
  *p_byte_buf_1 = *p_byte_buf_1 - joystick_calibrated_flag;
  flag_byte_5 = pref_music_enabled - 0x33;
  options_struct_seg = CONCAT11((char)((uint)airfield_active_idx >> 8),flag_byte_5 + (pref_sound_card_type < joystick_calibrated_flag));
  airfield_active_idx = ((int)((ulong)reg_val_10 >> 0x10) - *(int *)0xcd16) -
          (uint)(0x32 < pref_music_enabled || CARRY1(flag_byte_5,pref_sound_card_type < joystick_calibrated_flag));
  *(int *)0xcd16 = airfield_active_idx;
  *(uint *)0xcd14 = options_struct_seg;
  if ((airfield_active_idx < 1) && ((airfield_active_idx < 0 || (options_struct_seg < 500)))) {
    *(undefined2 *)0xcd16 = 0;
    *(undefined2 *)0xcd14 = 500;
  }
  else if ((-1 < *(int *)0xcd16) && ((0 < *(int *)0xcd16 || (2000 < *(uint *)0xcd14)))) {
    *(undefined2 *)0xcd16 = 0;
    *(undefined2 *)0xcd14 = 2000;
  }
  reg_val_10 = preferences_00aa();
  *(undefined2 *)0xcd1a = (int)((ulong)reg_val_10 >> 0x10);
  *(undefined2 *)0xcd18 = (int)reg_val_10;
  reg_val_10 = preferences_00aa();
  *(undefined2 *)0xcd1e = (int)((ulong)reg_val_10 >> 0x10);
  *(undefined2 *)0xcd1c = (int)reg_val_10;
  airfield_active_idx = 0x19;
  reg_val_10 = preferences_00aa();
  *(undefined2 *)0xcd22 = (int)((ulong)reg_val_10 >> 0x10);
  *(undefined2 *)0xcd20 = (int)reg_val_10;
  main_menu_render_triangle_layout();
  p_char_str_3 = (code *)swi(0x3f);
  airfield_display_char = (*p_char_str_3)();
  (&stack0x04c2)[saved_reg_di] = (&stack0x04c2)[saved_reg_di] + airfield_display_char + *(char *)(airfield_active_idx + saved_src_si);
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Renders the primary inverted triangular viewport layout and coordinates.
 *        Draws the central flight preview area and borders of the FLIGHT triangle.
 * @param None
 * @return None
 */


// -------------------------------------------------------------

// Function: main_menu_render_triangle_layout at 119a:024e

/* WARNING: Instruction at (ram,0x0001204b) overlaps instruction at (ram,0x0001204a)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */

uint main_menu_render_triangle_layout(void)

{
  char *p_char_str_1;
  int *p_int_val_2;
  uint triangle_viewport_height;
  int scanline_step_val;
  code *p_char_str_5;
  byte border_color_attr;
  undefined1 triangle_base_width;
  char apex_vertical_pos;
  undefined1 ret_video_attr;
  uint clip_window_x_min;
  int scanline_y_coord;
  int triangle_right_bound_x;
  undefined1 plane_mask_bits;
  uint reg_input_bx;
  int *p_int_val_13;
  int saved_frame_bp;
  int *p_int_val_14;
  int saved_src_si;
  int saved_dest_di;
  undefined2 reg_val_15;
  undefined2 reg_val_16;
  undefined2 saved_stack_ss;
  undefined2 saved_data_ds;
  byte reg_input_af;
  bool flag_byte_17;
  undefined4 reg_val_18;
  long long_val_19;
  int local_int_2;
  
  local_int_2 = saved_frame_bp + 1;
  p_int_val_14 = &local_int_2;
  *(undefined1 *)0x2f5 = 1;
  triangle_right_bound_x = 0x3170;
  p_char_str_5 = (code *)swi(0x3f);
  border_color_attr = (*p_char_str_5)(uRam00031706);
  reg_input_af = 9 < (border_color_attr & 0xf) | reg_input_af;
  *(char *)(reg_input_bx + saved_src_si) = *(char *)(reg_input_bx + saved_src_si) + (border_color_attr + reg_input_af * '\x06' & 0xf);
  ui_controls_000c(0x119a);
  ui_controls_0271(0x1718,0,0,0x27f,0x1df,CONCAT11(ret_video_attr,1));
  reg_val_15 = 0x19e3;
  clip_window_x_min = map_view_1417(0x1718);
LAB_119a_02ac:
  if (*(char *)0x2f5 == '\0') {
    return clip_window_x_min;
  }
  math2d_0386(reg_val_15);
  reg_val_15 = 0x282f;
  reg_val_18 = sys_timer_0000(0x1ec0);
  *(undefined2 *)0xcd2a = (int)((ulong)reg_val_18 >> 0x10);
  *(undefined2 *)0xcd28 = (int)reg_val_18;
  p_int_val_14[-0x5d] = 1;
LAB_119a_02cd:
  scanline_y_coord = scenic_render_019e(reg_val_15);
  if (scanline_y_coord != 0) goto LAB_119a_02d9;
  while( true ) {
    reg_val_16 = 0x2834;
    scanline_y_coord = keyboard_0006(0x1e4c,1);
    plane_mask_bits = (undefined1)((uint)triangle_right_bound_x >> 8);
    if (scanline_y_coord == 0) break;
    p_int_val_14[-0x5d] = 0;
    scanline_y_coord = keyboard_0006(0x2834,0);
    p_int_val_14[-0x40] = scanline_y_coord;
    *(undefined2 *)0xcd2c = 4;
    *(int *)0xcd2e = p_int_val_14[-0x44];
    *(int *)0xcd30 = p_int_val_14[-0x43];
    *(int *)0xcd32 = p_int_val_14[-0x41];
    *(int *)0xcd34 = p_int_val_14[-0x40];
    reg_val_15 = *(undefined2 *)0xcd28;
    *(undefined2 *)0xcd38 = *(undefined2 *)0xcd2a;
    *(undefined2 *)0xcd36 = reg_val_15;
    *(undefined2 *)0xcd3a = 0;
    *(undefined2 *)0xcd3c = 0;
    scenic_render_06fb(0x2834);
    main_menu_event_loop_and_dispatcher(0x1e4c,0xcd2c);
    scenic_render_071f(0x119a);
  }
  if (iRam00031244 != 0) {
    if (iRam00031240 == 0) {
      triangle_base_width = in(0x201);
      *(undefined1 *)(p_int_val_14 + -1) = triangle_base_width;
    }
    else {
      *(undefined1 *)((int)p_int_val_14 + -0x11) = 0x84;
      *(undefined1 *)(p_int_val_14 + -9) = 4;
      p_int_val_14[-8] = iRam00031242;
      p_int_val_14[-6] = 0;
      reg_val_16 = 0x27d1;
      pilot_log_007a(0x2834,0x15,p_int_val_14 + -9);
      *(char *)(p_int_val_14 + -1) = (char)p_int_val_14[-9];
    }
    triangle_right_bound_x = CONCAT11(plane_mask_bits,0xf0);
    if ((*(byte *)(p_int_val_14 + -1) & 0xf0) == 0xf0) {
      clip_window_x_min = 0x3122;
    }
    else {
      border_color_attr = 0;
      if (iRam00031248 != 0) goto LAB_119a_062b;
      iRam00031248 = 1;
      p_char_str_5 = (code *)swi(0x3f);
      clip_window_x_min = (*p_char_str_5)();
      *(int *)(saved_dest_di + -0x14c5) = (*(int *)(saved_dest_di + -0x14c5) - triangle_right_bound_x) - (uint)border_color_attr;
      clip_window_x_min = clip_window_x_min | 0xb8;
    }
    *(undefined2 *)0x28 = 0;
  }
LAB_119a_062b:
  plane_mask_bits = (undefined1)((uint)triangle_right_bound_x >> 8);
  clip_window_x_min = 0x3122;
  reg_val_15 = reg_val_16;
  if (iRam00031246 != 0) {
    if (iRam00031240 == 0) {
      triangle_base_width = in(0x201);
      *(undefined1 *)(p_int_val_14 + -1) = triangle_base_width;
    }
    else {
      *(undefined1 *)((int)p_int_val_14 + -0x11) = 0x84;
      *(undefined1 *)(p_int_val_14 + -9) = 4;
      p_int_val_14[-8] = iRam00031242;
      p_int_val_14[-6] = 0;
      reg_val_15 = 0x27d1;
      pilot_log_007a(reg_val_16,0x15,p_int_val_14 + -9);
      *(char *)(p_int_val_14 + -1) = (char)p_int_val_14[-9];
    }
    triangle_right_bound_x = CONCAT11(plane_mask_bits,0xf0);
    if ((*(byte *)(p_int_val_14 + -1) & 0xf0) == 0xf0) {
      clip_window_x_min = 0x3122;
    }
    else {
      clip_window_x_min = 0x3122;
      border_color_attr = 0;
      if (iRam00031248 != 0) goto LAB_119a_06b7;
      iRam00031248 = 1;
      p_char_str_5 = (code *)swi(0x3f);
      clip_window_x_min = (*p_char_str_5)();
      p_int_val_2 = (int *)(reg_input_bx + saved_src_si + -0x14ae);
      *p_int_val_2 = (*p_int_val_2 - reg_input_bx) - (uint)border_color_attr;
      clip_window_x_min = clip_window_x_min | 0xb8;
    }
    *(undefined2 *)0x28 = 0;
  }
LAB_119a_06b7:
  if (p_int_val_14[-0x5d] != 0) {
    reg_val_18 = ui_controls_24e0(reg_val_15,*(undefined2 *)0xd340,*(undefined2 *)0xd342);
    p_int_val_14[-10] = (int)((ulong)reg_val_18 >> 0x10);
    p_int_val_14[-0xb] = (int)reg_val_18;
    scanline_y_coord = ui_controls_133c(0x1718,1);
    if (scanline_y_coord == 0) {
      if (*(int *)0x18e == 0 && *(int *)0x18c == 0) {
        reg_val_15 = 0x1718;
        clip_window_x_min = ui_controls_133c(0x1718,0);
        if (clip_window_x_min == 0) {
          triangle_right_bound_x = 0x3170;
          flag_byte_17 = false;
          if (p_int_val_14[-10] == iRam000317c2) {
            flag_byte_17 = p_int_val_14[-0xb] == uRam000317c0;
          }
          if (flag_byte_17) {
            triangle_right_bound_x = *(int *)0xcd2a;
            reg_input_bx = *(uint *)0xcd28;
            if ((triangle_right_bound_x <= *(int *)0x2fc) && ((triangle_right_bound_x < *(int *)0x2fc || (reg_input_bx <= *(uint *)0x2fa)))
               ) goto LAB_119a_07c7;
          }
          else {
LAB_119a_07c7:
            flag_byte_17 = false;
            if (p_int_val_14[-10] == iRam000317c2) {
              flag_byte_17 = p_int_val_14[-0xb] == uRam000317c0;
            }
            clip_window_x_min = uRam000317c0;
            if (flag_byte_17) goto LAB_119a_02ac;
            clip_window_x_min = *(uint *)0xcd28;
            if ((*(int *)0xcd2a < *(int *)0x300) ||
               ((*(int *)0xcd2a <= *(int *)0x300 && (clip_window_x_min <= *(uint *)0x2fe)))) goto LAB_119a_02ac;
          }
          p_int_val_14[-0x5b] = p_int_val_14[-0x5b] + 1;
          *(undefined2 *)0xcaa = 1;
          reg_val_15 = 0x1718;
          clip_window_x_min = ui_controls_133c(0x1718,0);
          if (clip_window_x_min == 0) {
            reg_input_bx = p_int_val_14[-0x59];
            if (reg_input_bx < 8) {
              p_int_val_13 = (int *)(reg_input_bx * 2);
              reg_val_15 = 0x1000;
              switch(reg_input_bx) {
              case 0:
                clip_window_x_min = 0xc4;
                if (*p_int_val_13 != 0) {
                  if (p_int_val_13[8] == 0 && p_int_val_13[7] == 0) {
                    clip_window_x_min = 0;
                  }
                  else {
                    reg_val_15 = (undefined2)((ulong)*(undefined4 *)(p_int_val_13 + 7) >> 0x10);
                    scanline_y_coord = (int)*(undefined4 *)(p_int_val_13 + 7);
                    triangle_right_bound_x = *(int *)(scanline_y_coord + 0x3c);
                    clip_window_x_min = *(uint *)(scanline_y_coord + 0x3a);
                    if (triangle_right_bound_x != 0 || clip_window_x_min != 0) {
                      scanline_y_coord = p_int_val_14[4];
                      p_int_val_14[-0x4d] = triangle_right_bound_x;
                      p_int_val_14[-0x4e] = clip_window_x_min;
                      clip_window_x_min = (*(code *)p_int_val_14[-0x4e])(0x1000,p_int_val_13,scanline_y_coord,0x3170);
                    }
                  }
                }
                return clip_window_x_min;
              case 1:
                clip_window_x_min = in(0x5d);
                return clip_window_x_min;
              case 2:
                clip_window_x_min = switchD_c000:5ffa::switchdataD_c000_391a();
                return clip_window_x_min;
              case 3:
                p_char_str_5 = (code *)swi(0x8b);
                (*p_char_str_5)();
                LOCK();
                plane_mask_bits = *(undefined1 *)((int)p_int_val_14 + -1);
                *(undefined1 *)((int)p_int_val_14 + -1) = (char)((uint)p_int_val_13 >> 8);
                reg_input_bx = CONCAT11(plane_mask_bits,(char)p_int_val_13);
                UNLOCK();
                break;
              case 4:
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                return 0;
              case 5:
                p_int_val_2 = (int *)((int)p_int_val_14 + saved_dest_di + 0x8c4);
                *p_int_val_2 = *p_int_val_2 + -0x1cf5;
                clip_window_x_min = *(uint *)((int)*(undefined4 *)(p_int_val_14 + 3) + 0x2c);
                if ((clip_window_x_min & 1) == 0) {
                  clip_window_x_min = ui_controls_15bd(0x1000,p_int_val_14[-4],p_int_val_14[-3],p_int_val_14[-2],p_int_val_14[-1],
                                        *(uint *)((int)*(undefined4 *)(p_int_val_14 + 3) + 0x2c) >> 7 & 1
                                       );
                }
                else {
                  clip_window_x_min = ui_controls_16c9(0x1000,p_int_val_14[-4],p_int_val_14[-3],p_int_val_14[-2],p_int_val_14[-1],
                                        clip_window_x_min >> 7 & 1);
                }
                return clip_window_x_min;
              case 6:
                p_int_val_2 = (int *)((int)p_int_val_14 + saved_dest_di + 0x8c4);
                *p_int_val_2 = *p_int_val_2 - (uint)((int)reg_input_bx < 0);
                map_view_10f6(0x1000,0xb,0x35,0x2e,0x26);
                clip_window_x_min = map_view_0c05();
                return clip_window_x_min;
              case 7:
                time_clock_016a(0x1000,p_int_val_14[-0x38],p_int_val_14[-0x37],1,0x400,p_int_val_14[-0x3a],
                              p_int_val_14[-0x39]);
                airfields_0006(0x2625,p_int_val_14[-0x3a],p_int_val_14[-0x39]);
                p_int_val_14[-0x38] = p_int_val_14[-0x38] + 0x400;
                waypoints_00be(0x25e7,p_int_val_14 + -0x36);
                long_val_19 = airfields_00c4(0x2696,p_int_val_14 + -0x36);
                p_int_val_14[-0x39] = (int)((ulong)long_val_19 >> 0x10);
                p_int_val_14[-0x3a] = (int)long_val_19;
                if (long_val_19 == 0) {
                  p_char_str_5 = (code *)swi(0x3f);
                  apex_vertical_pos = (*p_char_str_5)(0xf0a);
                  p_int_val_13 = (int *)((int)p_int_val_13 + -1);
                  p_int_val_14 = (int *)*p_int_val_14;
                  p_char_str_1 = (char *)((int)p_int_val_14 + saved_dest_di + 0x6c4);
                  *p_char_str_1 = *p_char_str_1 + apex_vertical_pos;
                }
                time_clock_016a(0x25e7,p_int_val_14[-0x38],p_int_val_14[-0x37],1,0x400,p_int_val_14[-0x3a],
                              p_int_val_14[-0x39]);
                airfields_0006(0x2625,p_int_val_14[-0x3a],p_int_val_14[-0x39]);
                p_int_val_14[-0x38] = p_int_val_14[-0x38] + 0x400;
                waypoints_00be(0x25e7,p_int_val_14 + -0x36);
                long_val_19 = airfields_00c4(0x2696,p_int_val_14 + -0x36);
                p_int_val_14[-0x39] = (int)((ulong)long_val_19 >> 0x10);
                p_int_val_14[-0x3a] = (int)long_val_19;
                if (long_val_19 == 0) {
                  p_char_str_5 = (code *)swi(0x3f);
                  apex_vertical_pos = (*p_char_str_5)(0xf21);
                  p_int_val_13 = (int *)((int)p_int_val_13 + -1);
                  p_int_val_14 = (int *)*p_int_val_14;
                  p_char_str_1 = (char *)((int)p_int_val_14 + saved_dest_di + 0x6c4);
                  *p_char_str_1 = *p_char_str_1 + apex_vertical_pos;
                }
                time_clock_016a(0x25e7,p_int_val_14[-0x38],p_int_val_14[-0x37],1,0x400,p_int_val_14[-0x3a],
                              p_int_val_14[-0x39]);
                airfields_0006(0x2625,p_int_val_14[-0x3a],p_int_val_14[-0x39]);
                p_int_val_14[-0x38] = p_int_val_14[-0x38] + 0x400;
                waypoints_00be(0x25e7,p_int_val_14 + -0x36);
                long_val_19 = airfields_00c4(0x2696,p_int_val_14 + -0x36);
                p_int_val_14[-0x39] = (int)((ulong)long_val_19 >> 0x10);
                p_int_val_14[-0x3a] = (int)long_val_19;
                if (long_val_19 == 0) {
                  p_char_str_5 = (code *)swi(0x3f);
                  apex_vertical_pos = (*p_char_str_5)(0xf38);
                  p_int_val_13 = (int *)((int)p_int_val_13 + -1);
                  p_int_val_14 = (int *)*p_int_val_14;
                  p_char_str_1 = (char *)((int)p_int_val_14 + saved_dest_di + 0x6c4);
                  *p_char_str_1 = *p_char_str_1 + apex_vertical_pos;
                }
                time_clock_016a(0x25e7,p_int_val_14[-0x38],p_int_val_14[-0x37],1,0x400,p_int_val_14[-0x3a],
                              p_int_val_14[-0x39]);
                airfields_0006(0x2625,p_int_val_14[-0x3a],p_int_val_14[-0x39]);
                p_int_val_14[-0x38] = p_int_val_14[-0x38] + 0x400;
                waypoints_00be(0x25e7,p_int_val_14 + -0x36);
                long_val_19 = airfields_00c4(0x2696,p_int_val_14 + -0x36);
                p_int_val_14[-0x39] = (int)((ulong)long_val_19 >> 0x10);
                p_int_val_14[-0x3a] = (int)long_val_19;
                if (long_val_19 == 0) {
                  p_char_str_5 = (code *)swi(0x3f);
                  apex_vertical_pos = (*p_char_str_5)(0xf4f);
                  p_int_val_13 = (int *)((int)p_int_val_13 + -1);
                  p_int_val_14 = (int *)*p_int_val_14;
                  p_char_str_1 = (char *)((int)p_int_val_14 + saved_dest_di + 0x6c4);
                  *p_char_str_1 = *p_char_str_1 + apex_vertical_pos;
                }
                time_clock_016a(0x25e7,p_int_val_14[-0x38],p_int_val_14[-0x37],1,0x400,p_int_val_14[-0x3a],
                              p_int_val_14[-0x39]);
                airfields_0006(0x2625,p_int_val_14[-0x3a],p_int_val_14[-0x39]);
                p_int_val_14[-0x38] = p_int_val_14[-0x38] + 0x400;
                waypoints_00be(0x25e7,p_int_val_14 + -0x36);
                long_val_19 = airfields_00c4(0x2696,p_int_val_14 + -0x36);
                p_int_val_14[-0x39] = (int)((ulong)long_val_19 >> 0x10);
                p_int_val_14[-0x3a] = (int)long_val_19;
                if (long_val_19 == 0) {
                  p_char_str_5 = (code *)swi(0x3f);
                  apex_vertical_pos = (*p_char_str_5)(0xf67);
                  p_int_val_13 = (int *)((int)p_int_val_13 + -1);
                  p_int_val_14 = (int *)*p_int_val_14;
                  p_char_str_1 = (char *)((int)p_int_val_14 + saved_dest_di + 0x6c4);
                  *p_char_str_1 = *p_char_str_1 + apex_vertical_pos;
                }
                time_clock_016a(0x25e7,p_int_val_14[-0x38],p_int_val_14[-0x37],1,0x400,p_int_val_14[-0x3a],
                              p_int_val_14[-0x39]);
                airfields_0006(0x2625,p_int_val_14[-0x3a],p_int_val_14[-0x39]);
                p_int_val_14[-0x38] = p_int_val_14[-0x38] + 0x400;
                waypoints_00be(0x25e7,p_int_val_14 + -0x36);
                long_val_19 = airfields_00c4(0x2696,p_int_val_14 + -0x36);
                p_int_val_14[-0x39] = (int)((ulong)long_val_19 >> 0x10);
                p_int_val_14[-0x3a] = (int)long_val_19;
                if (long_val_19 == 0) {
                  p_char_str_5 = (code *)swi(0x3f);
                  apex_vertical_pos = (*p_char_str_5)(0xf81);
                  p_int_val_13 = (int *)((int)p_int_val_13 + -1);
                  p_int_val_14 = (int *)*p_int_val_14;
                  p_char_str_1 = (char *)((int)p_int_val_14 + saved_dest_di + 0x6c4);
                  *p_char_str_1 = *p_char_str_1 + apex_vertical_pos;
                }
                time_clock_016a(0x25e7,p_int_val_14[-0x38],p_int_val_14[-0x37],1,0x400,p_int_val_14[-0x3a],
                              p_int_val_14[-0x39]);
                airfields_0006(0x2625,p_int_val_14[-0x3a],p_int_val_14[-0x39]);
                p_int_val_14[-0x38] = p_int_val_14[-0x38] + 0x400;
                waypoints_00be(0x25e7,p_int_val_14 + -0x36);
                long_val_19 = airfields_00c4(0x2696,p_int_val_14 + -0x36);
                p_int_val_14[-0x39] = (int)((ulong)long_val_19 >> 0x10);
                p_int_val_14[-0x3a] = (int)long_val_19;
                if (long_val_19 == 0) {
                  p_char_str_5 = (code *)swi(0x3f);
                  apex_vertical_pos = (*p_char_str_5)(0xf9d);
                  p_int_val_13 = (int *)((int)p_int_val_13 + -1);
                  p_int_val_14 = (int *)*p_int_val_14;
                  p_char_str_1 = (char *)((int)p_int_val_14 + saved_dest_di + 0x6c4);
                  *p_char_str_1 = *p_char_str_1 + apex_vertical_pos;
                }
                time_clock_016a(0x25e7,p_int_val_14[-0x38],p_int_val_14[-0x37],1,0x400,p_int_val_14[-0x3a],
                              p_int_val_14[-0x39]);
                airfields_0006(0x2625,p_int_val_14[-0x3a],p_int_val_14[-0x39]);
                p_int_val_14[-0x38] = p_int_val_14[-0x38] + 0x400;
                waypoints_00be(0x25e7,p_int_val_14 + -0x36);
                long_val_19 = airfields_00c4(0x2696,p_int_val_14 + -0x36);
                p_int_val_14[-0x39] = (int)((ulong)long_val_19 >> 0x10);
                p_int_val_14[-0x3a] = (int)long_val_19;
                if (long_val_19 == 0) {
                  p_char_str_5 = (code *)swi(0x3f);
                  apex_vertical_pos = (*p_char_str_5)(0xfb9);
                  p_int_val_13 = (int *)((int)p_int_val_13 + -1);
                  p_int_val_14 = (int *)*p_int_val_14;
                  p_char_str_1 = (char *)((int)p_int_val_14 + saved_dest_di + 0x6c4);
                  *p_char_str_1 = *p_char_str_1 + apex_vertical_pos;
                }
                time_clock_016a(0x25e7,p_int_val_14[-0x38],p_int_val_14[-0x37],1,0x400,p_int_val_14[-0x3a],
                              p_int_val_14[-0x39]);
                airfields_0006(0x2625,p_int_val_14[-0x3a],p_int_val_14[-0x39]);
                p_int_val_14[-0x38] = p_int_val_14[-0x38] + 0x400;
                waypoints_00be(0x25e7,p_int_val_14 + -0x36);
                reg_val_18 = mission_files_01b0(0x2696,p_int_val_14 + -0x36);
                *(undefined2 *)0xd334 = (int)((ulong)reg_val_18 >> 0x10);
                *(undefined2 *)0xd332 = (int)reg_val_18;
                long_val_19 = airfields_00c4(0x27b0,p_int_val_14 + -0x36);
                p_int_val_14[-0x39] = (int)((ulong)long_val_19 >> 0x10);
                p_int_val_14[-0x3a] = (int)long_val_19;
                if (long_val_19 == 0) {
                  p_char_str_5 = (code *)swi(0x3f);
                  apex_vertical_pos = (*p_char_str_5)(0xfd3);
                  p_int_val_13 = (int *)((int)p_int_val_13 + -1);
                  p_int_val_14 = (int *)*p_int_val_14;
                  p_char_str_1 = (char *)((int)p_int_val_14 + saved_dest_di + 0x6c4);
                  *p_char_str_1 = *p_char_str_1 + apex_vertical_pos;
                }
                time_clock_016a(0x25e7,p_int_val_14[-0x38],p_int_val_14[-0x37],1,40000,p_int_val_14[-0x3a],
                              p_int_val_14[-0x39]);
                airfields_0006(0x2625,p_int_val_14[-0x3a],p_int_val_14[-0x39]);
                coordinates_2114(0x25e7,*(undefined2 *)0xd332);
                vcm_runtime_0954(0x1b38,*(undefined2 *)0xd332);
                reg_val_15 = 0x2696;
                waypoints_00be(0x24fe,p_int_val_14 + -0x36);
                if (*(int *)0xdba != 0 || *(int *)0xdb8 != 0) {
                  reg_val_15 = 0x25e7;
                  airfields_0006(0x2696,*(undefined2 *)0xdb8,*(undefined2 *)0xdba);
                }
                for (triangle_right_bound_x = 0; triangle_right_bound_x < 0x20; triangle_right_bound_x = triangle_right_bound_x + 1) {
                  p_int_val_13 = (int *)(triangle_right_bound_x * 4);
                  scanline_y_coord = p_int_val_13[1];
                  scanline_step_val = *p_int_val_13;
                  p_int_val_14[-2] = (int)p_int_val_13;
                  p_int_val_14[-1] = 0x3469;
                  reg_val_16 = reg_val_15;
                  if (scanline_y_coord != 0 || scanline_step_val != 0) {
                    reg_val_16 = 0x1e1a;
                    scenic_objects_02e2(reg_val_15,scanline_step_val,scanline_y_coord);
                    scanline_y_coord = p_int_val_14[-1];
                    p_int_val_13 = (int *)p_int_val_14[-2];
                    *p_int_val_13 = 0;
                    p_int_val_13[1] = 0;
                  }
                  reg_val_15 = reg_val_16;
                }
                reg_val_18 = airfields_00c4(reg_val_15,p_int_val_14 + -0x36);
                *(undefined2 *)0xdba = (int)((ulong)reg_val_18 >> 0x10);
                *(undefined2 *)0xdb8 = (int)reg_val_18;
                if (p_int_val_14[-0x39] == 0 && p_int_val_14[-0x3a] == 0) {
                  p_char_str_5 = (code *)swi(0x3f);
                  apex_vertical_pos = (*p_char_str_5)(0xfea);
                  p_int_val_13 = (int *)((int)p_int_val_13 + -1);
                  p_char_str_1 = (char *)(*p_int_val_14 + saved_dest_di + 0x6c4);
                  *p_char_str_1 = *p_char_str_1 + apex_vertical_pos;
                }
                digi_sound_002e(0x25e7,*(undefined2 *)0xdb8,*(undefined2 *)0xdba,0,0);
                p_char_str_5 = (code *)swi(0x3f);
                (*p_char_str_5)();
                reg_val_15 = LocalDescriptorTableRegister();
                *(undefined2 *)((int)p_int_val_13 + triangle_right_bound_x) = reg_val_15;
                detect_00d2(0x2896,0xff3);
                p_char_str_5 = (code *)swi(0x3f);
                border_color_attr = (*p_char_str_5)();
                border_color_attr = border_color_attr | *(byte *)((int)p_int_val_13 + triangle_right_bound_x);
                *(char *)((int)p_int_val_13 + triangle_right_bound_x) =
                     *(char *)((int)p_int_val_13 + triangle_right_bound_x) +
                     (border_color_attr + (9 < (border_color_attr & 0xf) | reg_input_af) * -6 & 0xf);
                p_char_str_5 = (code *)swi(0x3f);
                (*p_char_str_5)();
                p_char_str_5 = (code *)swi(0x3f);
                apex_vertical_pos = (*p_char_str_5)();
                *(char *)((int)p_int_val_13 + triangle_right_bound_x) = *(char *)((int)p_int_val_13 + triangle_right_bound_x) + apex_vertical_pos;
                coordinates_0d00(0x281e);
                p_char_str_5 = (code *)swi(0x3f);
                triangle_right_bound_x = (*p_char_str_5)();
                return triangle_right_bound_x + 0x474;
              }
              goto LAB_119a_04d6;
            }
            p_char_str_5 = (code *)swi(0x3f);
            apex_vertical_pos = (*p_char_str_5)(0x563);
            reg_input_bx = reg_input_bx - 1;
            p_int_val_14 = (int *)*p_int_val_14;
            p_char_str_1 = (char *)((int)p_int_val_14 + saved_dest_di + 0x6c4);
            *p_char_str_1 = *p_char_str_1 + apex_vertical_pos;
            scanline_y_coord = p_int_val_14[-0x59];
            triangle_right_bound_x = 0;
            p_int_val_14[-0x59] = (scanline_y_coord + 1) % 8;
            clip_window_x_min = (scanline_y_coord + 1) / 8;
          }
          else {
            *(undefined2 *)0xcaa = 1;
            p_int_val_14[-0x5c] = p_int_val_14[-0x5c] + 1;
          }
        }
      }
      else {
        scanline_y_coord = *(int *)0xcd2a;
        clip_window_x_min = *(uint *)0xcd28;
        if ((scanline_y_coord < *(int *)0x2fc) || ((scanline_y_coord <= *(int *)0x2fc && (clip_window_x_min <= *(uint *)0x2fa)))) {
          reg_val_15 = 0x1718;
          clip_window_x_min = ui_controls_133c(0x1718,1);
          if (clip_window_x_min != 0) {
            p_int_val_14[-0x5c] = p_int_val_14[-0x5c] + 1;
          }
        }
        else {
          *(undefined2 *)0xcd2c = 0xb;
          *(int *)0xcd2e = p_int_val_14[-0x44];
          *(int *)0xcd30 = p_int_val_14[-0x43];
          triangle_right_bound_x = p_int_val_14[-0x41];
          *(int *)0xcd32 = triangle_right_bound_x;
          *(undefined2 *)0xcd34 = 0;
          *(int *)0xcd38 = scanline_y_coord;
          *(uint *)0xcd36 = clip_window_x_min;
          reg_val_15 = *(undefined2 *)0x18c;
          *(undefined2 *)0xcd3c = *(undefined2 *)0x18e;
          *(undefined2 *)0xcd3a = reg_val_15;
          reg_val_15 = 0x119a;
          main_menu_event_loop_and_dispatcher(0x1718,0xcd2c);
          clip_window_x_min = *(uint *)0xcd28;
          *(undefined2 *)0x2fc = *(undefined2 *)0xcd2a;
          *(uint *)0x2fa = clip_window_x_min;
        }
      }
    }
    else {
      p_int_val_14[-0x5c] = p_int_val_14[-0x5c] + 1;
      reg_val_15 = 0x1e4c;
      clip_window_x_min = scenic_render_06fb(0x1718);
    }
  }
  goto LAB_119a_02ac;
LAB_119a_02d9:
  p_int_val_14[-0x5d] = 0;
  clip_window_x_min = *(uint *)0xcd28 + *(uint *)0xcd1c;
  triangle_right_bound_x = *(int *)0xcd2a + *(int *)0xcd1e + (uint)CARRY2(*(uint *)0xcd28,*(uint *)0xcd1c);
  if ((*(int *)0x300 <= triangle_right_bound_x) && ((*(int *)0x300 < triangle_right_bound_x || (*(uint *)0x2fe < clip_window_x_min)))) {
    reg_input_bx = *(uint *)0xcd28 + *(uint *)0xcd18;
    *(int *)0x2fc = *(int *)0xcd2a + *(int *)0xcd1a + (uint)CARRY2(*(uint *)0xcd28,*(uint *)0xcd18);
    *(uint *)0x2fa = reg_input_bx;
    *(int *)0x300 = triangle_right_bound_x;
    *(uint *)0x2fe = clip_window_x_min;
  }
  p_int_val_14[-0x44] = *(int *)0xd340;
  p_int_val_14[-0x43] = *(int *)0xd342;
  clip_window_x_min = *(uint *)0xd344;
  p_int_val_14[-0x42] = clip_window_x_min;
  triangle_right_bound_x = *(int *)0xd33e;
  p_int_val_14[-0x41] = triangle_right_bound_x;
  if ((clip_window_x_min & 1) != 0) {
    *(undefined2 *)0xcd2c = 1;
    *(int *)0xcd2e = p_int_val_14[-0x44];
    *(int *)0xcd30 = p_int_val_14[-0x43];
    *(int *)0xcd32 = p_int_val_14[-0x41];
    *(undefined2 *)0xcd34 = 0;
    reg_val_15 = *(undefined2 *)0xcd28;
    *(undefined2 *)0xcd38 = *(undefined2 *)0xcd2a;
    *(undefined2 *)0xcd36 = reg_val_15;
    *(undefined2 *)0xcd3a = 0;
    *(undefined2 *)0xcd3c = 0;
    scenic_render_06fb(0x1e4c);
    main_menu_event_loop_and_dispatcher(0x1e4c,0xcd2c);
    scenic_render_071f(0x119a);
  }
  reg_val_15 = 0x1e4c;
  if ((*(byte *)(p_int_val_14 + -0x42) & 0x1e) != 0) {
    clip_window_x_min = *(uint *)0xcd28 + *(uint *)0xcd20;
    scanline_y_coord = *(int *)0xcd2a + *(int *)0xcd22 + (uint)CARRY2(*(uint *)0xcd28,*(uint *)0xcd20);
    if ((*(int *)0x300 <= scanline_y_coord) && ((*(int *)0x300 < scanline_y_coord || (*(uint *)0x2fe < clip_window_x_min)))) {
      reg_input_bx = *(uint *)0xcd28 + *(uint *)0xcd1c;
      triangle_right_bound_x = *(int *)0xcd2a + *(int *)0xcd1e + (uint)CARRY2(*(uint *)0xcd28,*(uint *)0xcd1c);
      *(int *)0x2fc = triangle_right_bound_x;
      *(uint *)0x2fa = reg_input_bx;
      *(int *)0x300 = scanline_y_coord;
      *(uint *)0x2fe = clip_window_x_min;
    }
    if (p_int_val_14[-0x41] != 0) {
      scanline_y_coord = p_int_val_14[-0x55] + (uint)(0xffd7 < (uint)p_int_val_14[-0x56]);
      if ((*(int *)0xcd2a <= scanline_y_coord) &&
         ((*(int *)0xcd2a < scanline_y_coord || (*(uint *)0xcd28 < p_int_val_14[-0x56] + 0x28U)))) {
        reg_val_15 = 0x283e;
        scanline_y_coord = joystick_000e(0x1e4c,p_int_val_14[-0x54] - p_int_val_14[-0x44]);
        triangle_right_bound_x = 0;
        if (scanline_y_coord < 3) {
          reg_val_15 = 0x283e;
          scanline_y_coord = joystick_000e(0x283e,p_int_val_14[-0x52] - p_int_val_14[-0x43]);
          triangle_right_bound_x = 0;
          if (scanline_y_coord < 3) {
            *(undefined2 *)0xcd2c = 3;
            *(int *)0xcd2e = p_int_val_14[-0x44];
            *(int *)0xcd30 = p_int_val_14[-0x43];
            *(int *)0xcd32 = p_int_val_14[-0x41];
            *(undefined2 *)0xcd34 = 0;
            clip_window_x_min = *(uint *)0xcd28;
            triangle_viewport_height = p_int_val_14[-0x56];
            *(int *)0xcd38 =
                 (*(int *)0xcd2a - p_int_val_14[-0x55]) - (uint)(clip_window_x_min < (uint)p_int_val_14[-0x56]);
            *(int *)0xcd36 = clip_window_x_min - triangle_viewport_height;
            *(undefined2 *)0xcd3a = 0;
            *(undefined2 *)0xcd3c = 0;
            scenic_render_06fb(0x283e);
            main_menu_event_loop_and_dispatcher(0x1e4c,0xcd2c);
            reg_val_15 = 0x1e4c;
            scenic_render_071f(0x119a);
          }
        }
      }
    }
    if (p_int_val_14[-0x41] != 0) {
      scanline_step_val = *(int *)0xcd2a;
      scanline_y_coord = *(int *)0xcd28;
      p_int_val_14[-0x4f] = scanline_step_val;
      p_int_val_14[-0x50] = scanline_y_coord;
      reg_input_bx = p_int_val_14[-0x44];
      p_int_val_14[-0x4d] = 0;
      p_int_val_14[-0x4e] = reg_input_bx;
      saved_src_si = p_int_val_14[-0x43];
      triangle_right_bound_x = 0;
      p_int_val_14[-0x4b] = 0;
      p_int_val_14[-0x4c] = saved_src_si;
      p_int_val_14[-0x55] = scanline_step_val;
      p_int_val_14[-0x56] = scanline_y_coord;
      p_int_val_14[-0x53] = p_int_val_14[-0x4d];
      p_int_val_14[-0x54] = reg_input_bx;
      p_int_val_14[-0x51] = 0;
      p_int_val_14[-0x52] = saved_src_si;
    }
LAB_119a_04d6:
    *(undefined2 *)0xcd2c = 2;
    *(int *)0xcd2e = p_int_val_14[-0x44];
    *(int *)0xcd30 = p_int_val_14[-0x43];
    *(int *)0xcd32 = p_int_val_14[-0x41];
    *(undefined2 *)0xcd34 = 0;
    reg_val_16 = *(undefined2 *)0xcd28;
    *(undefined2 *)0xcd38 = *(undefined2 *)0xcd2a;
    *(undefined2 *)0xcd36 = reg_val_16;
    *(undefined2 *)0xcd3a = 0;
    *(undefined2 *)0xcd3c = 0;
    scenic_render_06fb(reg_val_15);
    main_menu_event_loop_and_dispatcher(0x1e4c,0xcd2c);
    reg_val_15 = 0x1e4c;
    scenic_render_071f(0x119a);
  }
  goto LAB_119a_02cd;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Near entry-point wrapper for main_menu_render_triangle_layout.
 */


// -------------------------------------------------------------

// Function: main_menu_render_triangle_layout_near at 119a:024f

/* WARNING: Instruction at (ram,0x0001204b) overlaps instruction at (ram,0x0001204a)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */

uint main_menu_render_triangle_layout_near(void)

{
  char *p_char_str_1;
  int *p_int_val_2;
  uint triangle_viewport_height;
  int scanline_step_val;
  code *p_char_str_5;
  byte border_color_attr;
  undefined1 triangle_base_width;
  char apex_vertical_pos;
  undefined1 ret_video_attr;
  uint clip_window_x_min;
  int scanline_y_coord;
  int triangle_right_bound_x;
  undefined1 plane_mask_bits;
  uint reg_input_bx;
  int *p_int_val_13;
  int *p_int_val_14;
  int saved_src_si;
  int saved_dest_di;
  undefined2 reg_val_15;
  undefined2 reg_val_16;
  undefined2 saved_stack_ss;
  undefined2 saved_data_ds;
  byte reg_input_af;
  bool flag_byte_17;
  undefined4 reg_val_18;
  long long_val_19;
  
  p_int_val_14 = (int *)&stack0xfffe;
  *(undefined1 *)0x2f5 = 1;
  triangle_right_bound_x = 0x3170;
  p_char_str_5 = (code *)swi(0x3f);
  border_color_attr = (*p_char_str_5)(uRam00031706);
  reg_input_af = 9 < (border_color_attr & 0xf) | reg_input_af;
  *(char *)(reg_input_bx + saved_src_si) = *(char *)(reg_input_bx + saved_src_si) + (border_color_attr + reg_input_af * '\x06' & 0xf);
  ui_controls_000c(0x119a);
  ui_controls_0271(0x1718,0,0,0x27f,0x1df,CONCAT11(ret_video_attr,1));
  reg_val_15 = 0x19e3;
  clip_window_x_min = map_view_1417(0x1718);
LAB_119a_02ac:
  if (*(char *)0x2f5 == '\0') {
    return clip_window_x_min;
  }
  math2d_0386(reg_val_15);
  reg_val_15 = 0x282f;
  reg_val_18 = sys_timer_0000(0x1ec0);
  *(undefined2 *)0xcd2a = (int)((ulong)reg_val_18 >> 0x10);
  *(undefined2 *)0xcd28 = (int)reg_val_18;
  p_int_val_14[-0x5d] = 1;
LAB_119a_02cd:
  scanline_y_coord = scenic_render_019e(reg_val_15);
  if (scanline_y_coord != 0) goto LAB_119a_02d9;
  while( true ) {
    reg_val_16 = 0x2834;
    scanline_y_coord = keyboard_0006(0x1e4c,1);
    plane_mask_bits = (undefined1)((uint)triangle_right_bound_x >> 8);
    if (scanline_y_coord == 0) break;
    p_int_val_14[-0x5d] = 0;
    scanline_y_coord = keyboard_0006(0x2834,0);
    p_int_val_14[-0x40] = scanline_y_coord;
    *(undefined2 *)0xcd2c = 4;
    *(int *)0xcd2e = p_int_val_14[-0x44];
    *(int *)0xcd30 = p_int_val_14[-0x43];
    *(int *)0xcd32 = p_int_val_14[-0x41];
    *(int *)0xcd34 = p_int_val_14[-0x40];
    reg_val_15 = *(undefined2 *)0xcd28;
    *(undefined2 *)0xcd38 = *(undefined2 *)0xcd2a;
    *(undefined2 *)0xcd36 = reg_val_15;
    *(undefined2 *)0xcd3a = 0;
    *(undefined2 *)0xcd3c = 0;
    scenic_render_06fb(0x2834);
    main_menu_event_loop_and_dispatcher(0x1e4c,0xcd2c);
    scenic_render_071f(0x119a);
  }
  if (iRam00031244 != 0) {
    if (iRam00031240 == 0) {
      triangle_base_width = in(0x201);
      *(undefined1 *)(p_int_val_14 + -1) = triangle_base_width;
    }
    else {
      *(undefined1 *)((int)p_int_val_14 + -0x11) = 0x84;
      *(undefined1 *)(p_int_val_14 + -9) = 4;
      p_int_val_14[-8] = iRam00031242;
      p_int_val_14[-6] = 0;
      reg_val_16 = 0x27d1;
      pilot_log_007a(0x2834,0x15,p_int_val_14 + -9);
      *(char *)(p_int_val_14 + -1) = (char)p_int_val_14[-9];
    }
    triangle_right_bound_x = CONCAT11(plane_mask_bits,0xf0);
    if ((*(byte *)(p_int_val_14 + -1) & 0xf0) == 0xf0) {
      clip_window_x_min = 0x3122;
    }
    else {
      border_color_attr = 0;
      if (iRam00031248 != 0) goto LAB_119a_062b;
      iRam00031248 = 1;
      p_char_str_5 = (code *)swi(0x3f);
      clip_window_x_min = (*p_char_str_5)();
      *(int *)(saved_dest_di + -0x14c5) = (*(int *)(saved_dest_di + -0x14c5) - triangle_right_bound_x) - (uint)border_color_attr;
      clip_window_x_min = clip_window_x_min | 0xb8;
    }
    *(undefined2 *)0x28 = 0;
  }
LAB_119a_062b:
  plane_mask_bits = (undefined1)((uint)triangle_right_bound_x >> 8);
  clip_window_x_min = 0x3122;
  reg_val_15 = reg_val_16;
  if (iRam00031246 != 0) {
    if (iRam00031240 == 0) {
      triangle_base_width = in(0x201);
      *(undefined1 *)(p_int_val_14 + -1) = triangle_base_width;
    }
    else {
      *(undefined1 *)((int)p_int_val_14 + -0x11) = 0x84;
      *(undefined1 *)(p_int_val_14 + -9) = 4;
      p_int_val_14[-8] = iRam00031242;
      p_int_val_14[-6] = 0;
      reg_val_15 = 0x27d1;
      pilot_log_007a(reg_val_16,0x15,p_int_val_14 + -9);
      *(char *)(p_int_val_14 + -1) = (char)p_int_val_14[-9];
    }
    triangle_right_bound_x = CONCAT11(plane_mask_bits,0xf0);
    if ((*(byte *)(p_int_val_14 + -1) & 0xf0) == 0xf0) {
      clip_window_x_min = 0x3122;
    }
    else {
      clip_window_x_min = 0x3122;
      border_color_attr = 0;
      if (iRam00031248 != 0) goto LAB_119a_06b7;
      iRam00031248 = 1;
      p_char_str_5 = (code *)swi(0x3f);
      clip_window_x_min = (*p_char_str_5)();
      p_int_val_2 = (int *)(reg_input_bx + saved_src_si + -0x14ae);
      *p_int_val_2 = (*p_int_val_2 - reg_input_bx) - (uint)border_color_attr;
      clip_window_x_min = clip_window_x_min | 0xb8;
    }
    *(undefined2 *)0x28 = 0;
  }
LAB_119a_06b7:
  if (p_int_val_14[-0x5d] != 0) {
    reg_val_18 = ui_controls_24e0(reg_val_15,*(undefined2 *)0xd340,*(undefined2 *)0xd342);
    p_int_val_14[-10] = (int)((ulong)reg_val_18 >> 0x10);
    p_int_val_14[-0xb] = (int)reg_val_18;
    scanline_y_coord = ui_controls_133c(0x1718,1);
    if (scanline_y_coord == 0) {
      if (*(int *)0x18e == 0 && *(int *)0x18c == 0) {
        reg_val_15 = 0x1718;
        clip_window_x_min = ui_controls_133c(0x1718,0);
        if (clip_window_x_min == 0) {
          triangle_right_bound_x = 0x3170;
          flag_byte_17 = false;
          if (p_int_val_14[-10] == iRam000317c2) {
            flag_byte_17 = p_int_val_14[-0xb] == uRam000317c0;
          }
          if (flag_byte_17) {
            triangle_right_bound_x = *(int *)0xcd2a;
            reg_input_bx = *(uint *)0xcd28;
            if ((triangle_right_bound_x <= *(int *)0x2fc) && ((triangle_right_bound_x < *(int *)0x2fc || (reg_input_bx <= *(uint *)0x2fa)))
               ) goto LAB_119a_07c7;
          }
          else {
LAB_119a_07c7:
            flag_byte_17 = false;
            if (p_int_val_14[-10] == iRam000317c2) {
              flag_byte_17 = p_int_val_14[-0xb] == uRam000317c0;
            }
            clip_window_x_min = uRam000317c0;
            if (flag_byte_17) goto LAB_119a_02ac;
            clip_window_x_min = *(uint *)0xcd28;
            if ((*(int *)0xcd2a < *(int *)0x300) ||
               ((*(int *)0xcd2a <= *(int *)0x300 && (clip_window_x_min <= *(uint *)0x2fe)))) goto LAB_119a_02ac;
          }
          p_int_val_14[-0x5b] = p_int_val_14[-0x5b] + 1;
          *(undefined2 *)0xcaa = 1;
          reg_val_15 = 0x1718;
          clip_window_x_min = ui_controls_133c(0x1718,0);
          if (clip_window_x_min == 0) {
            reg_input_bx = p_int_val_14[-0x59];
            if (reg_input_bx < 8) {
              p_int_val_13 = (int *)(reg_input_bx * 2);
              reg_val_15 = 0x1000;
              switch(reg_input_bx) {
              case 0:
                clip_window_x_min = 0xc4;
                if (*p_int_val_13 != 0) {
                  if (p_int_val_13[8] == 0 && p_int_val_13[7] == 0) {
                    clip_window_x_min = 0;
                  }
                  else {
                    reg_val_15 = (undefined2)((ulong)*(undefined4 *)(p_int_val_13 + 7) >> 0x10);
                    scanline_y_coord = (int)*(undefined4 *)(p_int_val_13 + 7);
                    triangle_right_bound_x = *(int *)(scanline_y_coord + 0x3c);
                    clip_window_x_min = *(uint *)(scanline_y_coord + 0x3a);
                    if (triangle_right_bound_x != 0 || clip_window_x_min != 0) {
                      scanline_y_coord = p_int_val_14[4];
                      p_int_val_14[-0x4d] = triangle_right_bound_x;
                      p_int_val_14[-0x4e] = clip_window_x_min;
                      clip_window_x_min = (*(code *)p_int_val_14[-0x4e])(0x1000,p_int_val_13,scanline_y_coord,0x3170);
                    }
                  }
                }
                return clip_window_x_min;
              case 1:
                clip_window_x_min = in(0x5d);
                return clip_window_x_min;
              case 2:
                clip_window_x_min = switchD_c000:5ffa::switchdataD_c000_391a();
                return clip_window_x_min;
              case 3:
                p_char_str_5 = (code *)swi(0x8b);
                (*p_char_str_5)();
                LOCK();
                plane_mask_bits = *(undefined1 *)((int)p_int_val_14 + -1);
                *(undefined1 *)((int)p_int_val_14 + -1) = (char)((uint)p_int_val_13 >> 8);
                reg_input_bx = CONCAT11(plane_mask_bits,(char)p_int_val_13);
                UNLOCK();
                break;
              case 4:
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                *(undefined1 *)((int)p_int_val_13 + saved_src_si) = *(undefined1 *)((int)p_int_val_13 + saved_src_si);
                return 0;
              case 5:
                p_int_val_2 = (int *)((int)p_int_val_14 + saved_dest_di + 0x8c4);
                *p_int_val_2 = *p_int_val_2 + -0x1cf5;
                clip_window_x_min = *(uint *)((int)*(undefined4 *)(p_int_val_14 + 3) + 0x2c);
                if ((clip_window_x_min & 1) == 0) {
                  clip_window_x_min = ui_controls_15bd(0x1000,p_int_val_14[-4],p_int_val_14[-3],p_int_val_14[-2],p_int_val_14[-1],
                                        *(uint *)((int)*(undefined4 *)(p_int_val_14 + 3) + 0x2c) >> 7 & 1
                                       );
                }
                else {
                  clip_window_x_min = ui_controls_16c9(0x1000,p_int_val_14[-4],p_int_val_14[-3],p_int_val_14[-2],p_int_val_14[-1],
                                        clip_window_x_min >> 7 & 1);
                }
                return clip_window_x_min;
              case 6:
                p_int_val_2 = (int *)((int)p_int_val_14 + saved_dest_di + 0x8c4);
                *p_int_val_2 = *p_int_val_2 - (uint)((int)reg_input_bx < 0);
                map_view_10f6(0x1000,0xb,0x35,0x2e,0x26);
                clip_window_x_min = map_view_0c05();
                return clip_window_x_min;
              case 7:
                time_clock_016a(0x1000,p_int_val_14[-0x38],p_int_val_14[-0x37],1,0x400,p_int_val_14[-0x3a],
                              p_int_val_14[-0x39]);
                airfields_0006(0x2625,p_int_val_14[-0x3a],p_int_val_14[-0x39]);
                p_int_val_14[-0x38] = p_int_val_14[-0x38] + 0x400;
                waypoints_00be(0x25e7,p_int_val_14 + -0x36);
                long_val_19 = airfields_00c4(0x2696,p_int_val_14 + -0x36);
                p_int_val_14[-0x39] = (int)((ulong)long_val_19 >> 0x10);
                p_int_val_14[-0x3a] = (int)long_val_19;
                if (long_val_19 == 0) {
                  p_char_str_5 = (code *)swi(0x3f);
                  apex_vertical_pos = (*p_char_str_5)(0xf0a);
                  p_int_val_13 = (int *)((int)p_int_val_13 + -1);
                  p_int_val_14 = (int *)*p_int_val_14;
                  p_char_str_1 = (char *)((int)p_int_val_14 + saved_dest_di + 0x6c4);
                  *p_char_str_1 = *p_char_str_1 + apex_vertical_pos;
                }
                time_clock_016a(0x25e7,p_int_val_14[-0x38],p_int_val_14[-0x37],1,0x400,p_int_val_14[-0x3a],
                              p_int_val_14[-0x39]);
                airfields_0006(0x2625,p_int_val_14[-0x3a],p_int_val_14[-0x39]);
                p_int_val_14[-0x38] = p_int_val_14[-0x38] + 0x400;
                waypoints_00be(0x25e7,p_int_val_14 + -0x36);
                long_val_19 = airfields_00c4(0x2696,p_int_val_14 + -0x36);
                p_int_val_14[-0x39] = (int)((ulong)long_val_19 >> 0x10);
                p_int_val_14[-0x3a] = (int)long_val_19;
                if (long_val_19 == 0) {
                  p_char_str_5 = (code *)swi(0x3f);
                  apex_vertical_pos = (*p_char_str_5)(0xf21);
                  p_int_val_13 = (int *)((int)p_int_val_13 + -1);
                  p_int_val_14 = (int *)*p_int_val_14;
                  p_char_str_1 = (char *)((int)p_int_val_14 + saved_dest_di + 0x6c4);
                  *p_char_str_1 = *p_char_str_1 + apex_vertical_pos;
                }
                time_clock_016a(0x25e7,p_int_val_14[-0x38],p_int_val_14[-0x37],1,0x400,p_int_val_14[-0x3a],
                              p_int_val_14[-0x39]);
                airfields_0006(0x2625,p_int_val_14[-0x3a],p_int_val_14[-0x39]);
                p_int_val_14[-0x38] = p_int_val_14[-0x38] + 0x400;
                waypoints_00be(0x25e7,p_int_val_14 + -0x36);
                long_val_19 = airfields_00c4(0x2696,p_int_val_14 + -0x36);
                p_int_val_14[-0x39] = (int)((ulong)long_val_19 >> 0x10);
                p_int_val_14[-0x3a] = (int)long_val_19;
                if (long_val_19 == 0) {
                  p_char_str_5 = (code *)swi(0x3f);
                  apex_vertical_pos = (*p_char_str_5)(0xf38);
                  p_int_val_13 = (int *)((int)p_int_val_13 + -1);
                  p_int_val_14 = (int *)*p_int_val_14;
                  p_char_str_1 = (char *)((int)p_int_val_14 + saved_dest_di + 0x6c4);
                  *p_char_str_1 = *p_char_str_1 + apex_vertical_pos;
                }
                time_clock_016a(0x25e7,p_int_val_14[-0x38],p_int_val_14[-0x37],1,0x400,p_int_val_14[-0x3a],
                              p_int_val_14[-0x39]);
                airfields_0006(0x2625,p_int_val_14[-0x3a],p_int_val_14[-0x39]);
                p_int_val_14[-0x38] = p_int_val_14[-0x38] + 0x400;
                waypoints_00be(0x25e7,p_int_val_14 + -0x36);
                long_val_19 = airfields_00c4(0x2696,p_int_val_14 + -0x36);
                p_int_val_14[-0x39] = (int)((ulong)long_val_19 >> 0x10);
                p_int_val_14[-0x3a] = (int)long_val_19;
                if (long_val_19 == 0) {
                  p_char_str_5 = (code *)swi(0x3f);
                  apex_vertical_pos = (*p_char_str_5)(0xf4f);
                  p_int_val_13 = (int *)((int)p_int_val_13 + -1);
                  p_int_val_14 = (int *)*p_int_val_14;
                  p_char_str_1 = (char *)((int)p_int_val_14 + saved_dest_di + 0x6c4);
                  *p_char_str_1 = *p_char_str_1 + apex_vertical_pos;
                }
                time_clock_016a(0x25e7,p_int_val_14[-0x38],p_int_val_14[-0x37],1,0x400,p_int_val_14[-0x3a],
                              p_int_val_14[-0x39]);
                airfields_0006(0x2625,p_int_val_14[-0x3a],p_int_val_14[-0x39]);
                p_int_val_14[-0x38] = p_int_val_14[-0x38] + 0x400;
                waypoints_00be(0x25e7,p_int_val_14 + -0x36);
                long_val_19 = airfields_00c4(0x2696,p_int_val_14 + -0x36);
                p_int_val_14[-0x39] = (int)((ulong)long_val_19 >> 0x10);
                p_int_val_14[-0x3a] = (int)long_val_19;
                if (long_val_19 == 0) {
                  p_char_str_5 = (code *)swi(0x3f);
                  apex_vertical_pos = (*p_char_str_5)(0xf67);
                  p_int_val_13 = (int *)((int)p_int_val_13 + -1);
                  p_int_val_14 = (int *)*p_int_val_14;
                  p_char_str_1 = (char *)((int)p_int_val_14 + saved_dest_di + 0x6c4);
                  *p_char_str_1 = *p_char_str_1 + apex_vertical_pos;
                }
                time_clock_016a(0x25e7,p_int_val_14[-0x38],p_int_val_14[-0x37],1,0x400,p_int_val_14[-0x3a],
                              p_int_val_14[-0x39]);
                airfields_0006(0x2625,p_int_val_14[-0x3a],p_int_val_14[-0x39]);
                p_int_val_14[-0x38] = p_int_val_14[-0x38] + 0x400;
                waypoints_00be(0x25e7,p_int_val_14 + -0x36);
                long_val_19 = airfields_00c4(0x2696,p_int_val_14 + -0x36);
                p_int_val_14[-0x39] = (int)((ulong)long_val_19 >> 0x10);
                p_int_val_14[-0x3a] = (int)long_val_19;
                if (long_val_19 == 0) {
                  p_char_str_5 = (code *)swi(0x3f);
                  apex_vertical_pos = (*p_char_str_5)(0xf81);
                  p_int_val_13 = (int *)((int)p_int_val_13 + -1);
                  p_int_val_14 = (int *)*p_int_val_14;
                  p_char_str_1 = (char *)((int)p_int_val_14 + saved_dest_di + 0x6c4);
                  *p_char_str_1 = *p_char_str_1 + apex_vertical_pos;
                }
                time_clock_016a(0x25e7,p_int_val_14[-0x38],p_int_val_14[-0x37],1,0x400,p_int_val_14[-0x3a],
                              p_int_val_14[-0x39]);
                airfields_0006(0x2625,p_int_val_14[-0x3a],p_int_val_14[-0x39]);
                p_int_val_14[-0x38] = p_int_val_14[-0x38] + 0x400;
                waypoints_00be(0x25e7,p_int_val_14 + -0x36);
                long_val_19 = airfields_00c4(0x2696,p_int_val_14 + -0x36);
                p_int_val_14[-0x39] = (int)((ulong)long_val_19 >> 0x10);
                p_int_val_14[-0x3a] = (int)long_val_19;
                if (long_val_19 == 0) {
                  p_char_str_5 = (code *)swi(0x3f);
                  apex_vertical_pos = (*p_char_str_5)(0xf9d);
                  p_int_val_13 = (int *)((int)p_int_val_13 + -1);
                  p_int_val_14 = (int *)*p_int_val_14;
                  p_char_str_1 = (char *)((int)p_int_val_14 + saved_dest_di + 0x6c4);
                  *p_char_str_1 = *p_char_str_1 + apex_vertical_pos;
                }
                time_clock_016a(0x25e7,p_int_val_14[-0x38],p_int_val_14[-0x37],1,0x400,p_int_val_14[-0x3a],
                              p_int_val_14[-0x39]);
                airfields_0006(0x2625,p_int_val_14[-0x3a],p_int_val_14[-0x39]);
                p_int_val_14[-0x38] = p_int_val_14[-0x38] + 0x400;
                waypoints_00be(0x25e7,p_int_val_14 + -0x36);
                long_val_19 = airfields_00c4(0x2696,p_int_val_14 + -0x36);
                p_int_val_14[-0x39] = (int)((ulong)long_val_19 >> 0x10);
                p_int_val_14[-0x3a] = (int)long_val_19;
                if (long_val_19 == 0) {
                  p_char_str_5 = (code *)swi(0x3f);
                  apex_vertical_pos = (*p_char_str_5)(0xfb9);
                  p_int_val_13 = (int *)((int)p_int_val_13 + -1);
                  p_int_val_14 = (int *)*p_int_val_14;
                  p_char_str_1 = (char *)((int)p_int_val_14 + saved_dest_di + 0x6c4);
                  *p_char_str_1 = *p_char_str_1 + apex_vertical_pos;
                }
                time_clock_016a(0x25e7,p_int_val_14[-0x38],p_int_val_14[-0x37],1,0x400,p_int_val_14[-0x3a],
                              p_int_val_14[-0x39]);
                airfields_0006(0x2625,p_int_val_14[-0x3a],p_int_val_14[-0x39]);
                p_int_val_14[-0x38] = p_int_val_14[-0x38] + 0x400;
                waypoints_00be(0x25e7,p_int_val_14 + -0x36);
                reg_val_18 = mission_files_01b0(0x2696,p_int_val_14 + -0x36);
                *(undefined2 *)0xd334 = (int)((ulong)reg_val_18 >> 0x10);
                *(undefined2 *)0xd332 = (int)reg_val_18;
                long_val_19 = airfields_00c4(0x27b0,p_int_val_14 + -0x36);
                p_int_val_14[-0x39] = (int)((ulong)long_val_19 >> 0x10);
                p_int_val_14[-0x3a] = (int)long_val_19;
                if (long_val_19 == 0) {
                  p_char_str_5 = (code *)swi(0x3f);
                  apex_vertical_pos = (*p_char_str_5)(0xfd3);
                  p_int_val_13 = (int *)((int)p_int_val_13 + -1);
                  p_int_val_14 = (int *)*p_int_val_14;
                  p_char_str_1 = (char *)((int)p_int_val_14 + saved_dest_di + 0x6c4);
                  *p_char_str_1 = *p_char_str_1 + apex_vertical_pos;
                }
                time_clock_016a(0x25e7,p_int_val_14[-0x38],p_int_val_14[-0x37],1,40000,p_int_val_14[-0x3a],
                              p_int_val_14[-0x39]);
                airfields_0006(0x2625,p_int_val_14[-0x3a],p_int_val_14[-0x39]);
                coordinates_2114(0x25e7,*(undefined2 *)0xd332);
                vcm_runtime_0954(0x1b38,*(undefined2 *)0xd332);
                reg_val_15 = 0x2696;
                waypoints_00be(0x24fe,p_int_val_14 + -0x36);
                if (*(int *)0xdba != 0 || *(int *)0xdb8 != 0) {
                  reg_val_15 = 0x25e7;
                  airfields_0006(0x2696,*(undefined2 *)0xdb8,*(undefined2 *)0xdba);
                }
                for (triangle_right_bound_x = 0; triangle_right_bound_x < 0x20; triangle_right_bound_x = triangle_right_bound_x + 1) {
                  p_int_val_13 = (int *)(triangle_right_bound_x * 4);
                  scanline_y_coord = p_int_val_13[1];
                  scanline_step_val = *p_int_val_13;
                  p_int_val_14[-2] = (int)p_int_val_13;
                  p_int_val_14[-1] = 0x3469;
                  reg_val_16 = reg_val_15;
                  if (scanline_y_coord != 0 || scanline_step_val != 0) {
                    reg_val_16 = 0x1e1a;
                    scenic_objects_02e2(reg_val_15,scanline_step_val,scanline_y_coord);
                    scanline_y_coord = p_int_val_14[-1];
                    p_int_val_13 = (int *)p_int_val_14[-2];
                    *p_int_val_13 = 0;
                    p_int_val_13[1] = 0;
                  }
                  reg_val_15 = reg_val_16;
                }
                reg_val_18 = airfields_00c4(reg_val_15,p_int_val_14 + -0x36);
                *(undefined2 *)0xdba = (int)((ulong)reg_val_18 >> 0x10);
                *(undefined2 *)0xdb8 = (int)reg_val_18;
                if (p_int_val_14[-0x39] == 0 && p_int_val_14[-0x3a] == 0) {
                  p_char_str_5 = (code *)swi(0x3f);
                  apex_vertical_pos = (*p_char_str_5)(0xfea);
                  p_int_val_13 = (int *)((int)p_int_val_13 + -1);
                  p_char_str_1 = (char *)(*p_int_val_14 + saved_dest_di + 0x6c4);
                  *p_char_str_1 = *p_char_str_1 + apex_vertical_pos;
                }
                digi_sound_002e(0x25e7,*(undefined2 *)0xdb8,*(undefined2 *)0xdba,0,0);
                p_char_str_5 = (code *)swi(0x3f);
                (*p_char_str_5)();
                reg_val_15 = LocalDescriptorTableRegister();
                *(undefined2 *)((int)p_int_val_13 + triangle_right_bound_x) = reg_val_15;
                detect_00d2(0x2896,0xff3);
                p_char_str_5 = (code *)swi(0x3f);
                border_color_attr = (*p_char_str_5)();
                border_color_attr = border_color_attr | *(byte *)((int)p_int_val_13 + triangle_right_bound_x);
                *(char *)((int)p_int_val_13 + triangle_right_bound_x) =
                     *(char *)((int)p_int_val_13 + triangle_right_bound_x) +
                     (border_color_attr + (9 < (border_color_attr & 0xf) | reg_input_af) * -6 & 0xf);
                p_char_str_5 = (code *)swi(0x3f);
                (*p_char_str_5)();
                p_char_str_5 = (code *)swi(0x3f);
                apex_vertical_pos = (*p_char_str_5)();
                *(char *)((int)p_int_val_13 + triangle_right_bound_x) = *(char *)((int)p_int_val_13 + triangle_right_bound_x) + apex_vertical_pos;
                coordinates_0d00(0x281e);
                p_char_str_5 = (code *)swi(0x3f);
                triangle_right_bound_x = (*p_char_str_5)();
                return triangle_right_bound_x + 0x474;
              }
              goto LAB_119a_04d6;
            }
            p_char_str_5 = (code *)swi(0x3f);
            apex_vertical_pos = (*p_char_str_5)(0x563);
            reg_input_bx = reg_input_bx - 1;
            p_int_val_14 = (int *)*p_int_val_14;
            p_char_str_1 = (char *)((int)p_int_val_14 + saved_dest_di + 0x6c4);
            *p_char_str_1 = *p_char_str_1 + apex_vertical_pos;
            scanline_y_coord = p_int_val_14[-0x59];
            triangle_right_bound_x = 0;
            p_int_val_14[-0x59] = (scanline_y_coord + 1) % 8;
            clip_window_x_min = (scanline_y_coord + 1) / 8;
          }
          else {
            *(undefined2 *)0xcaa = 1;
            p_int_val_14[-0x5c] = p_int_val_14[-0x5c] + 1;
          }
        }
      }
      else {
        scanline_y_coord = *(int *)0xcd2a;
        clip_window_x_min = *(uint *)0xcd28;
        if ((scanline_y_coord < *(int *)0x2fc) || ((scanline_y_coord <= *(int *)0x2fc && (clip_window_x_min <= *(uint *)0x2fa)))) {
          reg_val_15 = 0x1718;
          clip_window_x_min = ui_controls_133c(0x1718,1);
          if (clip_window_x_min != 0) {
            p_int_val_14[-0x5c] = p_int_val_14[-0x5c] + 1;
          }
        }
        else {
          *(undefined2 *)0xcd2c = 0xb;
          *(int *)0xcd2e = p_int_val_14[-0x44];
          *(int *)0xcd30 = p_int_val_14[-0x43];
          triangle_right_bound_x = p_int_val_14[-0x41];
          *(int *)0xcd32 = triangle_right_bound_x;
          *(undefined2 *)0xcd34 = 0;
          *(int *)0xcd38 = scanline_y_coord;
          *(uint *)0xcd36 = clip_window_x_min;
          reg_val_15 = *(undefined2 *)0x18c;
          *(undefined2 *)0xcd3c = *(undefined2 *)0x18e;
          *(undefined2 *)0xcd3a = reg_val_15;
          reg_val_15 = 0x119a;
          main_menu_event_loop_and_dispatcher(0x1718,0xcd2c);
          clip_window_x_min = *(uint *)0xcd28;
          *(undefined2 *)0x2fc = *(undefined2 *)0xcd2a;
          *(uint *)0x2fa = clip_window_x_min;
        }
      }
    }
    else {
      p_int_val_14[-0x5c] = p_int_val_14[-0x5c] + 1;
      reg_val_15 = 0x1e4c;
      clip_window_x_min = scenic_render_06fb(0x1718);
    }
  }
  goto LAB_119a_02ac;
LAB_119a_02d9:
  p_int_val_14[-0x5d] = 0;
  clip_window_x_min = *(uint *)0xcd28 + *(uint *)0xcd1c;
  triangle_right_bound_x = *(int *)0xcd2a + *(int *)0xcd1e + (uint)CARRY2(*(uint *)0xcd28,*(uint *)0xcd1c);
  if ((*(int *)0x300 <= triangle_right_bound_x) && ((*(int *)0x300 < triangle_right_bound_x || (*(uint *)0x2fe < clip_window_x_min)))) {
    reg_input_bx = *(uint *)0xcd28 + *(uint *)0xcd18;
    *(int *)0x2fc = *(int *)0xcd2a + *(int *)0xcd1a + (uint)CARRY2(*(uint *)0xcd28,*(uint *)0xcd18);
    *(uint *)0x2fa = reg_input_bx;
    *(int *)0x300 = triangle_right_bound_x;
    *(uint *)0x2fe = clip_window_x_min;
  }
  p_int_val_14[-0x44] = *(int *)0xd340;
  p_int_val_14[-0x43] = *(int *)0xd342;
  clip_window_x_min = *(uint *)0xd344;
  p_int_val_14[-0x42] = clip_window_x_min;
  triangle_right_bound_x = *(int *)0xd33e;
  p_int_val_14[-0x41] = triangle_right_bound_x;
  if ((clip_window_x_min & 1) != 0) {
    *(undefined2 *)0xcd2c = 1;
    *(int *)0xcd2e = p_int_val_14[-0x44];
    *(int *)0xcd30 = p_int_val_14[-0x43];
    *(int *)0xcd32 = p_int_val_14[-0x41];
    *(undefined2 *)0xcd34 = 0;
    reg_val_15 = *(undefined2 *)0xcd28;
    *(undefined2 *)0xcd38 = *(undefined2 *)0xcd2a;
    *(undefined2 *)0xcd36 = reg_val_15;
    *(undefined2 *)0xcd3a = 0;
    *(undefined2 *)0xcd3c = 0;
    scenic_render_06fb(0x1e4c);
    main_menu_event_loop_and_dispatcher(0x1e4c,0xcd2c);
    scenic_render_071f(0x119a);
  }
  reg_val_15 = 0x1e4c;
  if ((*(byte *)(p_int_val_14 + -0x42) & 0x1e) != 0) {
    clip_window_x_min = *(uint *)0xcd28 + *(uint *)0xcd20;
    scanline_y_coord = *(int *)0xcd2a + *(int *)0xcd22 + (uint)CARRY2(*(uint *)0xcd28,*(uint *)0xcd20);
    if ((*(int *)0x300 <= scanline_y_coord) && ((*(int *)0x300 < scanline_y_coord || (*(uint *)0x2fe < clip_window_x_min)))) {
      reg_input_bx = *(uint *)0xcd28 + *(uint *)0xcd1c;
      triangle_right_bound_x = *(int *)0xcd2a + *(int *)0xcd1e + (uint)CARRY2(*(uint *)0xcd28,*(uint *)0xcd1c);
      *(int *)0x2fc = triangle_right_bound_x;
      *(uint *)0x2fa = reg_input_bx;
      *(int *)0x300 = scanline_y_coord;
      *(uint *)0x2fe = clip_window_x_min;
    }
    if (p_int_val_14[-0x41] != 0) {
      scanline_y_coord = p_int_val_14[-0x55] + (uint)(0xffd7 < (uint)p_int_val_14[-0x56]);
      if ((*(int *)0xcd2a <= scanline_y_coord) &&
         ((*(int *)0xcd2a < scanline_y_coord || (*(uint *)0xcd28 < p_int_val_14[-0x56] + 0x28U)))) {
        reg_val_15 = 0x283e;
        scanline_y_coord = joystick_000e(0x1e4c,p_int_val_14[-0x54] - p_int_val_14[-0x44]);
        triangle_right_bound_x = 0;
        if (scanline_y_coord < 3) {
          reg_val_15 = 0x283e;
          scanline_y_coord = joystick_000e(0x283e,p_int_val_14[-0x52] - p_int_val_14[-0x43]);
          triangle_right_bound_x = 0;
          if (scanline_y_coord < 3) {
            *(undefined2 *)0xcd2c = 3;
            *(int *)0xcd2e = p_int_val_14[-0x44];
            *(int *)0xcd30 = p_int_val_14[-0x43];
            *(int *)0xcd32 = p_int_val_14[-0x41];
            *(undefined2 *)0xcd34 = 0;
            clip_window_x_min = *(uint *)0xcd28;
            triangle_viewport_height = p_int_val_14[-0x56];
            *(int *)0xcd38 =
                 (*(int *)0xcd2a - p_int_val_14[-0x55]) - (uint)(clip_window_x_min < (uint)p_int_val_14[-0x56]);
            *(int *)0xcd36 = clip_window_x_min - triangle_viewport_height;
            *(undefined2 *)0xcd3a = 0;
            *(undefined2 *)0xcd3c = 0;
            scenic_render_06fb(0x283e);
            main_menu_event_loop_and_dispatcher(0x1e4c,0xcd2c);
            reg_val_15 = 0x1e4c;
            scenic_render_071f(0x119a);
          }
        }
      }
    }
    if (p_int_val_14[-0x41] != 0) {
      scanline_step_val = *(int *)0xcd2a;
      scanline_y_coord = *(int *)0xcd28;
      p_int_val_14[-0x4f] = scanline_step_val;
      p_int_val_14[-0x50] = scanline_y_coord;
      reg_input_bx = p_int_val_14[-0x44];
      p_int_val_14[-0x4d] = 0;
      p_int_val_14[-0x4e] = reg_input_bx;
      saved_src_si = p_int_val_14[-0x43];
      triangle_right_bound_x = 0;
      p_int_val_14[-0x4b] = 0;
      p_int_val_14[-0x4c] = saved_src_si;
      p_int_val_14[-0x55] = scanline_step_val;
      p_int_val_14[-0x56] = scanline_y_coord;
      p_int_val_14[-0x53] = p_int_val_14[-0x4d];
      p_int_val_14[-0x54] = reg_input_bx;
      p_int_val_14[-0x51] = 0;
      p_int_val_14[-0x52] = saved_src_si;
    }
LAB_119a_04d6:
    *(undefined2 *)0xcd2c = 2;
    *(int *)0xcd2e = p_int_val_14[-0x44];
    *(int *)0xcd30 = p_int_val_14[-0x43];
    *(int *)0xcd32 = p_int_val_14[-0x41];
    *(undefined2 *)0xcd34 = 0;
    reg_val_16 = *(undefined2 *)0xcd28;
    *(undefined2 *)0xcd38 = *(undefined2 *)0xcd2a;
    *(undefined2 *)0xcd36 = reg_val_16;
    *(undefined2 *)0xcd3a = 0;
    *(undefined2 *)0xcd3c = 0;
    scenic_render_06fb(reg_val_15);
    main_menu_event_loop_and_dispatcher(0x1e4c,0xcd2c);
    reg_val_15 = 0x1e4c;
    scenic_render_071f(0x119a);
  }
  goto LAB_119a_02cd;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Computes left geometric boundary scanline intercept for the inverted triangle.
 * @param None
 * @return None
 */


// -------------------------------------------------------------

// Function: main_menu_calc_triangle_left_bound at 119a:08fa

void main_menu_calc_triangle_left_bound(void)

{
  uint left_slope_quotient;
  uint scanline_intercept_x;
  undefined2 saved_data_ds;
  
  left_slope_quotient = *(uint *)0xcd28;
  scanline_intercept_x = *(uint *)0xcd18;
  *(int *)0x2fc = *(int *)0xcd2a + *(int *)0xcd1a + (uint)CARRY2(left_slope_quotient,*(uint *)0xcd18);
  *(int *)0x2fa = left_slope_quotient + scanline_intercept_x;
  left_slope_quotient = *(uint *)0xcd28;
  scanline_intercept_x = *(uint *)0xcd1c;
  *(int *)0x300 = *(int *)0xcd2a + *(int *)0xcd1e + (uint)CARRY2(left_slope_quotient,*(uint *)0xcd1c);
  *(int *)0x2fe = left_slope_quotient + scanline_intercept_x;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Near entry-point wrapper for main_menu_calc_triangle_left_bound.
 */


// -------------------------------------------------------------

// Function: main_menu_calc_triangle_left_bound_near at 119a:08fb

void main_menu_calc_triangle_left_bound_near(void)

{
  uint left_slope_quotient;
  uint scanline_intercept_x;
  undefined2 saved_data_ds;
  
  left_slope_quotient = *(uint *)0xcd28;
  scanline_intercept_x = *(uint *)0xcd18;
  *(int *)0x2fc = *(int *)0xcd2a + *(int *)0xcd1a + (uint)CARRY2(left_slope_quotient,*(uint *)0xcd18);
  *(int *)0x2fa = left_slope_quotient + scanline_intercept_x;
  left_slope_quotient = *(uint *)0xcd28;
  scanline_intercept_x = *(uint *)0xcd1c;
  *(int *)0x300 = *(int *)0xcd2a + *(int *)0xcd1e + (uint)CARRY2(left_slope_quotient,*(uint *)0xcd1c);
  *(int *)0x2fe = left_slope_quotient + scanline_intercept_x;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Computes right geometric boundary scanline intercept for the inverted triangle.
 * @param None
 * @return None
 */


// -------------------------------------------------------------

// Function: main_menu_calc_triangle_right_bound at 119a:092d

void main_menu_calc_triangle_right_bound(void)

{
  uint right_slope_quotient;
  uint scanline_intercept_x;
  undefined2 saved_data_ds;
  
  right_slope_quotient = *(uint *)0xcd28;
  scanline_intercept_x = *(uint *)0xcd1c;
  *(int *)0x2fc = *(int *)0xcd2a + *(int *)0xcd1e + (uint)CARRY2(right_slope_quotient,*(uint *)0xcd1c);
  *(int *)0x2fa = right_slope_quotient + scanline_intercept_x;
  right_slope_quotient = *(uint *)0xcd28;
  scanline_intercept_x = *(uint *)0xcd20;
  *(int *)0x300 = *(int *)0xcd2a + *(int *)0xcd22 + (uint)CARRY2(right_slope_quotient,*(uint *)0xcd20);
  *(int *)0x2fe = right_slope_quotient + scanline_intercept_x;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Near entry-point wrapper for main_menu_calc_triangle_right_bound.
 */


// -------------------------------------------------------------

// Function: main_menu_calc_triangle_right_bound_near at 119a:092e

void main_menu_calc_triangle_right_bound_near(void)

{
  uint right_slope_quotient;
  uint scanline_intercept_x;
  undefined2 saved_data_ds;
  
  right_slope_quotient = *(uint *)0xcd28;
  scanline_intercept_x = *(uint *)0xcd1c;
  *(int *)0x2fc = *(int *)0xcd2a + *(int *)0xcd1e + (uint)CARRY2(right_slope_quotient,*(uint *)0xcd1c);
  *(int *)0x2fa = right_slope_quotient + scanline_intercept_x;
  right_slope_quotient = *(uint *)0xcd28;
  scanline_intercept_x = *(uint *)0xcd20;
  *(int *)0x300 = *(int *)0xcd2a + *(int *)0xcd22 + (uint)CARRY2(right_slope_quotient,*(uint *)0xcd20);
  *(int *)0x2fe = right_slope_quotient + scanline_intercept_x;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Vertical retrace wait loop, timer tick sync, and keyboard polling.
 * @param segment_context Call segment descriptor (0x119a)
 * @param poll_flag 1 to poll BIOS INT 16h, 0 to bypass
 * @param delay_ticks Millisecond tick delay
 * @return undefined2 Scancode if key pressed, 0 otherwise
 */


// -------------------------------------------------------------

// Function: main_menu_wait_frame_and_poll_keys at 119a:0960

/* WARNING: Removing unreachable block (ram,0x0001235c) */

undefined2 main_menu_wait_frame_and_poll_keys(undefined2 arg_val_1,uint arg_val_2,int arg_val_3)

{
  int key_scancode_result;
  int saved_frame_bp;
  undefined2 saved_data_ds;
  long pit_timer_tick_sample;
  
  key_scancode_result = scenic_render_0274(0x119a,saved_frame_bp + 1);
  if (key_scancode_result != 0) {
    if (key_scancode_result == 1) {
      if (*(int *)0x18e != 0 || *(int *)0x18c != 0) {
        return 1;
      }
    }
    else if (key_scancode_result == 2) {
      return 1;
    }
  }
  key_scancode_result = keyboard_0006(0x1e4c,1);
  if (key_scancode_result != 0) {
    return 1;
  }
  pit_timer_tick_sample = sys_timer_0000(0x2834);
  if (pit_timer_tick_sample <= CONCAT22(*(int *)0xcd2a + arg_val_3 + (uint)CARRY2(*(uint *)0xcd28,arg_val_2),
                        *(uint *)0xcd28 + arg_val_2)) {
    return 0;
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Near entry-point wrapper for main_menu_wait_frame_and_poll_keys.
 */


// -------------------------------------------------------------

// Function: main_menu_wait_frame_and_poll_keys_near at 119a:0961

/* WARNING: Removing unreachable block (ram,0x0001235c) */

undefined2 main_menu_wait_frame_and_poll_keys_near(undefined2 arg_val_1,uint arg_val_2,int arg_val_3)

{
  int key_scancode_result;
  undefined2 saved_data_ds;
  long pit_timer_tick_sample;
  
  key_scancode_result = scenic_render_0274(0x119a);
  if (key_scancode_result != 0) {
    if (key_scancode_result == 1) {
      if (*(int *)0x18e != 0 || *(int *)0x18c != 0) {
        return 1;
      }
    }
    else if (key_scancode_result == 2) {
      return 1;
    }
  }
  key_scancode_result = keyboard_0006(0x1e4c,1);
  if (key_scancode_result != 0) {
    return 1;
  }
  pit_timer_tick_sample = sys_timer_0000(0x2834);
  if (pit_timer_tick_sample <= CONCAT22(*(int *)0xcd2a + arg_val_3 + (uint)CARRY2(*(uint *)0xcd28,arg_val_2),
                        *(uint *)0xcd28 + arg_val_2)) {
    return 0;
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Master event loop and click dispatcher for the main menu screen.
 *        Monitors mouse cursor position, detects hover over FLIGHT, DEMO, QUICKSTART,
 *        OPTIONS and EXIT buttons, and triggers corresponding transitions.
 * @param None
 * @return None
 */


// -------------------------------------------------------------

// Function: main_menu_event_loop_and_dispatcher at 119a:09cb

/* WARNING: Instruction at (ram,0x0001c484) overlaps instruction at (ram,0x0001c483)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00010450) */
/* WARNING: Removing unreachable block (ram,0x00010455) */
/* WARNING: Removing unreachable block (ram,0x00010457) */
/* WARNING: Removing unreachable block (ram,0x00010466) */
/* WARNING: Removing unreachable block (ram,0x000104c5) */
/* WARNING: Removing unreachable block (ram,0x000104ca) */
/* WARNING: Removing unreachable block (ram,0x000104cf) */
/* WARNING: Removing unreachable block (ram,0x000104d4) */
/* WARNING: Removing unreachable block (ram,0x000104dd) */
/* WARNING: Removing unreachable block (ram,0x000104de) */
/* WARNING: Removing unreachable block (ram,0x000104ea) */
/* WARNING: Removing unreachable block (ram,0x000104e4) */
/* WARNING: Removing unreachable block (ram,0x000104eb) */
/* WARNING: Removing unreachable block (ram,0x000104f0) */
/* WARNING: Removing unreachable block (ram,0x000104f5) */
/* WARNING: Removing unreachable block (ram,0x000104fa) */
/* WARNING: Removing unreachable block (ram,0x00010503) */
/* WARNING: Removing unreachable block (ram,0x00010539) */
/* WARNING: Removing unreachable block (ram,0x0001053d) */
/* WARNING: Removing unreachable block (ram,0x00010544) */
/* WARNING: Removing unreachable block (ram,0x00010547) */
/* WARNING: Removing unreachable block (ram,0x00010508) */
/* WARNING: Removing unreachable block (ram,0x0001050d) */
/* WARNING: Removing unreachable block (ram,0x00010512) */
/* WARNING: Removing unreachable block (ram,0x0001054c) */
/* WARNING: Removing unreachable block (ram,0x00010514) */
/* WARNING: Removing unreachable block (ram,0x00010519) */
/* WARNING: Removing unreachable block (ram,0x00010523) */
/* WARNING: Removing unreachable block (ram,0x0001052d) */
/* WARNING: Removing unreachable block (ram,0x0001052f) */
/* WARNING: Removing unreachable block (ram,0x00010530) */
/* WARNING: Removing unreachable block (ram,0x00010538) */
/* WARNING: Removing unreachable block (ram,0x0001054f) */

code * main_menu_event_loop_and_dispatcher(int arg_val_1,int *arg_val_2,int arg_val_3,code *arg_val_4,undefined3 arg_val_5)

{
  char *p_char_str_1;
  int *p_int_val_2;
  uint *p_word_val_3;
  byte *p_byte_buf_4;
  undefined2 *p_word_val_5;
  char *p_char_str_6;
  byte flag_byte_7;
  byte flag_byte_8;
  byte flag_byte_9;
  uint *p_word_val_10;
  undefined2 reg_val_11;
  int calc_int_12;
  byte flag_byte_13;
  undefined1 reg_val_14;
  undefined1 reg_val_15;
  undefined1 reg_val_16;
  undefined1 reg_val_17;
  undefined1 reg_val_18;
  undefined1 reg_val_19;
  undefined1 reg_val_20;
  char char_code_21;
  byte flag_byte_22;
  undefined1 *p_word_val_23;
  code *reg_input_ax;
  code *p_char_str_24;
  int calc_int_25;
  uint reg_val_26;
  uint reg_input_cx;
  int *p_int_val_27;
  undefined1 reg_val_28;
  int reg_input_dx;
  int calc_int_29;
  int extra_ret_dx;
  code *p_char_str_30;
  undefined1 reg_val_33;
  uint reg_val_31;
  char *p_char_str_32;
  byte flag_byte_34;
  byte *p_byte_buf_35;
  undefined1 *p_word_val_36;
  undefined1 *p_word_val_37;
  undefined1 *p_word_val_38;
  undefined1 *p_word_val_39;
  undefined1 *p_word_val_40;
  int *p_int_val_41;
  int *p_int_val_42;
  undefined1 *p_word_val_43;
  undefined1 *p_word_val_44;
  undefined1 *p_word_val_45;
  undefined1 *p_word_val_46;
  undefined1 *p_word_val_47;
  int *p_int_val_48;
  int *p_int_val_49;
  int *p_int_val_50;
  int *p_int_val_51;
  int *p_int_val_52;
  int *p_int_val_53;
  int *p_int_val_54;
  int *p_int_val_55;
  int *p_int_val_56;
  undefined2 *p_word_val_57;
  int saved_reg_bp;
  int calc_int_58;
  undefined2 *p_word_val_59;
  byte *p_byte_buf_60;
  uint *saved_reg_si;
  int calc_int_61;
  uint *saved_reg_di;
  uint *p_word_val_62;
  char *p_char_str_63;
  uint reg_val_64;
  undefined2 reg_val_65;
  undefined2 reg_val_66;
  undefined2 reg_val_67;
  undefined2 saved_reg_ss;
  int saved_reg_ds;
  char char_code_68;
  byte reg_input_af;
  bool flag_byte_69;
  bool flag_byte_70;
  bool flag_byte_71;
  code *p_char_str_72;
  undefined4 reg_val_73;
  long long_val_74;
  undefined2 local_word_000f;
  undefined2 local_word_4a2;
  undefined2 local_word_4a0;
  int local_int_49e;
  uint local_word_49c;
  uint local_word_49a;
  uint local_word_498;
  uint local_word_496;
  uint local_word_494;
  int local_int_492;
  code *stack_pc_490;
  int local_int_48e;
  undefined1 local_buf_48c [2];
  undefined1 local_buf_48a [2];
  byte *p_stack_byte_488;
  byte local_byte_grid_481 [32];
  byte local_byte_grid_461 [802];
  byte local_byte_grid_13f [135];
  undefined2 local_word_b8;
  undefined2 local_word_b6;
  undefined2 local_word_b4;
  undefined2 local_word_b2;
  int *p_stack_int_b0;
  byte local_byte_a7;
  undefined2 local_word_a6;
  undefined2 local_word_a4;
  undefined2 local_word_a2;
  byte local_byte_grid_a0 [8];
  undefined2 local_word_98;
  undefined1 local_word_96;
  undefined1 local_word_95;
  undefined1 local_word_94;
  byte local_byte_93;
  undefined1 local_word_92;
  undefined1 local_word_91;
  undefined2 local_word_90;
  undefined1 local_word_8e;
  byte local_byte_8d;
  undefined1 local_word_8c;
  undefined1 local_word_8b;
  int local_int_8a;
  int local_int_88;
  int local_int_86;
  code *stack_pc_84;
  uint local_word_82;
  undefined1 local_buf_80 [2];
  undefined2 local_word_7e;
  uint *p_stack_word_7c;
  int local_int_76;
  int local_int_74;
  undefined2 local_word_72;
  undefined2 local_word_70;
  undefined1 local_buf_6e [4];
  int local_int_6a;
  int local_int_68;
  code *stack_pc_66;
  uint local_word_64;
  byte local_byte_62;
  code *stack_pc_56;
  code *stack_pc_2a;
  undefined2 local_word_28;
  undefined2 local_word_26;
  undefined2 *p_stack_word_24;
  undefined2 local_word_22;
  int *p_stack_int_20;
  int *p_stack_int_1e;
  undefined4 local_word_1c;
  undefined2 local_word_18;
  undefined2 *p_stack_word_16;
  undefined2 stack_arg_0000ffec;
  uint *p_stack_word_10;
  int local_int_a;
  undefined2 stack_arg_0000fff8;
  code *stack_pc_6;
  undefined2 local_word_4;
  
  calc_int_58 = saved_reg_bp + 1;
  p_word_val_23 = &stack0xfffe;
  local_byte_grid_a0[0] = (byte)saved_reg_si;
  local_byte_grid_a0[1] = (byte)((uint)saved_reg_si >> 8);
  reg_val_64 = (uint)((ulong)arg_val_2 >> 0x10);
  reg_val_31 = *arg_val_2 - 1;
  if (3 < reg_val_31) {
    p_char_str_24 = (code *)main_menu_set_triangle_clip_rect();
    return p_char_str_24;
  }
  p_char_str_24 = (code *)(reg_val_31 * 2);
  reg_val_67 = 0x1000;
  local_word_a2._0_1_ = (byte)saved_reg_ss;
  reg_val_33 = (byte)local_word_a2;
  local_word_a2._1_1_ = (byte)((uint)saved_reg_ss >> 8);
  flag_byte_22 = local_word_a2._1_1_;
  switch(reg_val_31) {
  case 1:
    saved_reg_si = (uint *)((int *)arg_val_2 + 1);
    local_word_a2._0_1_ = (byte)*saved_reg_si;
    local_word_a2._1_1_ = (byte)(*saved_reg_si >> 8);
    local_word_a4._0_1_ = 0;
    local_word_a4._1_1_ = 0x10;
    reg_val_67 = 0x1718;
    local_word_a6._0_1_ = 0xfb;
    local_word_a6._1_1_ = 0x25;
    local_word_4 = (char *)reg_val_64;
    p_char_str_72 = (code *)ui_controls_24e0();
    local_word_94 = (undefined1)((ulong)p_char_str_72 >> 0x10);
    local_byte_93 = (byte)((ulong)p_char_str_72 >> 0x18);
    local_word_96 = SUB41(p_char_str_72,0);
    local_word_95 = (undefined1)((ulong)p_char_str_72 >> 8);
    reg_input_cx = *(uint *)0x572;
    reg_val_19 = local_word_92;
    reg_val_20 = local_word_91;
    stack_pc_6 = p_char_str_24;
switchD_1000_f905_caseD_19:
    local_word_91 = reg_val_20;
    local_word_92 = reg_val_19;
    p_char_str_24 = (code *)*(int *)0x570;
    if (p_char_str_72 != (code *)CONCAT22(reg_input_cx,p_char_str_24)) {
      local_word_92 = 0xd;
      local_word_91 = 0;
      local_word_90._0_1_ = (byte)*saved_reg_si;
      local_word_90._1_1_ = (undefined1)(*saved_reg_si >> 8);
      local_word_8e = (undefined1)*(uint *)stack_pc_6;
      local_byte_8d = (byte)(*(uint *)stack_pc_6 >> 8);
      reg_val_65 = (undefined2)((ulong)arg_val_2 >> 0x10);
      p_int_val_27 = (int *)arg_val_2;
      local_word_8c = (undefined1)p_int_val_27[3];
      local_word_8b = (undefined1)((uint)p_int_val_27[3] >> 8);
      local_int_8a = 0;
      local_int_86 = p_int_val_27[6];
      local_int_88 = p_int_val_27[5];
      if (reg_input_cx != 0 || p_char_str_24 != (code *)0x0) {
        local_word_a4 = (uint *)&local_word_92;
        local_word_a6._0_1_ = (undefined1)reg_val_67;
        local_word_a6._1_1_ = (byte)((uint)reg_val_67 >> 8);
        reg_val_67 = 0x119a;
        local_byte_a7 = 0x26;
        local_word_a2._0_1_ = reg_val_33;
        local_word_a2._1_1_ = flag_byte_22;
        stack_pc_84 = p_char_str_24;
        local_word_82 = reg_input_cx;
        main_menu_event_loop_and_dispatcher();
      }
      local_word_92 = 0xc;
      local_word_91 = 0;
      reg_val_65 = (undefined2)((ulong)arg_val_2 >> 0x10);
      p_int_val_27 = (int *)arg_val_2;
      local_word_90._0_1_ = (byte)p_int_val_27[1];
      local_word_90._1_1_ = (undefined1)((uint)p_int_val_27[1] >> 8);
      local_word_8e = (undefined1)p_int_val_27[2];
      local_byte_8d = (byte)((uint)p_int_val_27[2] >> 8);
      local_word_8c = (undefined1)p_int_val_27[3];
      local_word_8b = (undefined1)((uint)p_int_val_27[3] >> 8);
      local_int_8a = 0;
      local_int_86 = p_int_val_27[6];
      local_int_88 = p_int_val_27[5];
      local_word_82 = CONCAT11(local_byte_93,local_word_94);
      stack_pc_84 = (code *)CONCAT11(local_word_95,local_word_96);
      if (local_word_82 != 0 || stack_pc_84 != (code *)0x0) {
        local_word_a4 = (uint *)&local_word_92;
        local_word_a6._0_1_ = (undefined1)reg_val_67;
        local_word_a6._1_1_ = (byte)((uint)reg_val_67 >> 8);
        reg_val_67 = 0x119a;
        local_byte_a7 = 0x26;
        local_word_a2._0_1_ = reg_val_33;
        local_word_a2._1_1_ = flag_byte_22;
        main_menu_event_loop_and_dispatcher();
      }
    }
    *(undefined2 *)0x572 = CONCAT11(local_byte_93,local_word_94);
    *(undefined2 *)0x570 = CONCAT11(local_word_95,local_word_96);
    if (0 < ((int *)arg_val_2)[3]) {
      local_word_a2._0_1_ = 0;
      local_word_a2._1_1_ = 0;
      local_word_a4._0_1_ = 0x12;
      local_word_a4._1_1_ = 0;
      local_word_a6._0_1_ = 0x1d;
      local_word_a6._1_1_ = 0;
      local_byte_a7 = local_byte_93;
      reg_val_67 = 8000;
      picture_03e2();
    }
    calc_int_58 = *(int *)0x570;
    reg_val_65 = (undefined2)((ulong)arg_val_2 >> 0x10);
    p_int_val_27 = (int *)arg_val_2;
    p_int_val_27[8] = *(int *)0x572;
    p_int_val_27[7] = calc_int_58;
    if (*(int *)0x572 == 0 && *(int *)0x570 == 0) {
      p_char_str_24 = (code *)0x0;
    }
    else {
      p_char_str_24 = (code *)*(int *)0x570;
      p_int_val_27[8] = *(int *)0x572;
      p_int_val_27[7] = (int)p_char_str_24;
      if (*arg_val_2 != 0) {
        local_word_a2._0_1_ = (byte)((ulong)arg_val_2 >> 0x10);
        local_word_a2._1_1_ = (byte)((ulong)arg_val_2 >> 0x18);
        local_word_a4._0_1_ = (byte)arg_val_2;
        local_word_a4._1_1_ = (byte)((ulong)arg_val_2 >> 8);
        local_word_a6._0_1_ = (undefined1)reg_val_67;
        local_word_a6._1_1_ = (byte)((uint)reg_val_67 >> 8);
        reg_val_67 = 0x1f1e;
        local_byte_a7 = 0x27;
        p_char_str_24 = (code *)FUN_1f1e_0030();
      }
      reg_val_65 = (undefined2)((ulong)arg_val_2 >> 0x10);
      p_int_val_27 = (int *)arg_val_2;
      if (*arg_val_2 != 0) {
        if (p_int_val_27[8] == 0 && p_int_val_27[7] == 0) {
          p_char_str_24 = (code *)0x0;
        }
        else {
          reg_val_66 = (undefined2)((ulong)*(undefined4 *)(p_int_val_27 + 7) >> 0x10);
          calc_int_25 = (int)*(undefined4 *)(p_int_val_27 + 7);
          calc_int_58 = *(int *)(calc_int_25 + 0x3c);
          p_char_str_24 = (code *)*(int *)(calc_int_25 + 0x3a);
          if (calc_int_58 != 0 || p_char_str_24 != (code *)0x0) {
            local_word_a2._0_1_ = (byte)((ulong)arg_val_2 >> 0x10);
            local_word_a2._1_1_ = (byte)((ulong)arg_val_2 >> 0x18);
            local_word_a4._0_1_ = (byte)arg_val_2;
            local_word_a4._1_1_ = (byte)((ulong)arg_val_2 >> 8);
            local_byte_grid_a0[4] = (byte)calc_int_58;
            local_byte_grid_a0[5] = (byte)((uint)calc_int_58 >> 8);
            local_byte_grid_a0[2] = (byte)p_char_str_24;
            local_byte_grid_a0[3] = (byte)((uint)p_char_str_24 >> 8);
            local_word_a6._0_1_ = (undefined1)reg_val_67;
            local_word_a6._1_1_ = (byte)((uint)reg_val_67 >> 8);
            local_byte_a7 = 0x27;
            p_char_str_24 = (code *)(*p_char_str_24)();
          }
        }
      }
    }
    return p_char_str_24;
  case 2:
    in(0x9a);
    do {
      *(int *)(saved_reg_bp + -0x13) = *(int *)(saved_reg_bp + -0x13) + 1;
      while (0x1f < *(int *)(saved_reg_bp + -0x13)) {
        do {
          if ((*(uint *)0xd7c >> 5 & 1) != 0) {
            *(undefined2 *)(saved_reg_bp + -0x13) = 0;
            while (*(int *)(saved_reg_bp + -0x13) < 0x20) {
              calc_int_25 = *(int *)(saved_reg_bp + -0x13) * 2;
              if ((*(int *)(calc_int_25 + -0x398) == *(int *)(saved_reg_bp + -0x11)) &&
                 (*(int *)(calc_int_25 + -0x358) == *(int *)(saved_reg_bp + -0xf))) {
                local_word_4 = (char *)reg_val_67;
                map_view_0c1e();
                local_word_4 = (char *)*(undefined2 *)(saved_reg_bp + -0x17);
                reg_val_67 = 0x1b38;
                coordinates_2cc9();
              }
              *(int *)(saved_reg_bp + -0x13) = *(int *)(saved_reg_bp + -0x13) + 1;
            }
          }
          calc_int_25 = *(int *)0xd8c;
          *(int *)(saved_reg_bp + -0x1b) = *(int *)(saved_reg_bp + -0x1b) + calc_int_25;
          *(int *)(saved_reg_bp + -0x17) = *(int *)(saved_reg_bp + -0x17) + calc_int_25;
          local_word_4 = (char *)0x3e8;
          reg_val_67 = 0x119a;
          calc_int_25 = main_menu_wait_frame_and_poll_keys();
          if (calc_int_25 != 0) {
            calc_int_25 = *(int *)0xd8c;
            *(int *)(saved_reg_bp + -0x19) = *(int *)(saved_reg_bp + -0x19) - calc_int_25;
            *(int *)(saved_reg_bp + -0x15) = *(int *)(saved_reg_bp + -0x15) - calc_int_25;
LAB_1b38_11c5:
            local_word_4 = (char *)0x119a;
            map_view_0c1e();
            local_word_4 = (char *)*(undefined2 *)0xd96;
            ui_window_00bf();
            local_word_4 = (char *)*(undefined2 *)0xd96;
            ui_window_00bf();
            local_word_4 = (char *)*(undefined2 *)0xd94;
            ui_window_0624();
            local_word_4 = (char *)*(undefined2 *)0xd94;
            ui_window_0624();
            local_word_4 = (char *)(*(int *)0xd96 + 1);
            ui_window_00bf();
            local_word_4 = (char *)(*(int *)0xd96 + 1);
            ui_window_00bf();
            local_word_4 = (char *)(*(int *)0xd94 + -1);
            ui_window_0624();
            local_word_4 = (char *)(*(int *)0xd94 + -1);
            ui_window_0624();
            *(undefined2 *)(saved_reg_bp + -0x1b) = saved_reg_di;
            *(undefined2 *)(saved_reg_bp + -0x17) = *(undefined2 *)(saved_reg_bp + 0xf);
            *(undefined2 *)(saved_reg_bp + -0x19) = *(undefined2 *)(saved_reg_bp + 0xd);
            reg_val_31 = *(uint *)(saved_reg_bp + -0x15);
            *(uint *)(saved_reg_bp + -0x15) = reg_val_31;
            reg_val_64 = *(uint *)0xd7c >> 8;
            if ((reg_val_64 & 1) != 0) {
              local_word_4 = (char *)*(undefined2 *)(saved_reg_bp + -0x17);
              p_char_str_72 = (code *)swi(0x3f);
              (*p_char_str_72)();
            }
            local_word_4 = (char *)0x3e8;
            main_menu_wait_frame_and_poll_keys();
            if ((*(uint *)0xd7c >> 9 & 1) != 0) {
              local_word_4 = (char *)*(undefined2 *)(saved_reg_bp + -0x17);
              p_char_str_72 = (code *)swi(0x3f);
              (*p_char_str_72)();
            }
            local_word_4 = (char *)0x3e8;
            main_menu_wait_frame_and_poll_keys();
            if ((*(uint *)0xd7c >> 6 & 1) != 0) {
              local_word_4 = (char *)*(undefined2 *)(saved_reg_bp + -0x17);
              p_char_str_72 = (code *)swi(0x3f);
              (*p_char_str_72)();
            }
            local_word_4 = (char *)0x3e8;
            main_menu_wait_frame_and_poll_keys();
            char_code_68 = '\0';
            if ((*(uint *)0xd7c >> 1 & 1) != 0) {
              local_word_4 = (char *)*(undefined2 *)(saved_reg_bp + -0x17);
              p_char_str_72 = (code *)swi(0x3f);
              char_code_21 = (*p_char_str_72)();
              p_char_str_1 = (char *)((int)saved_reg_di + saved_reg_bp + 0x8c5);
              *p_char_str_1 = *p_char_str_1 + char_code_21 + (char)*(undefined2 *)(reg_val_31 + reg_val_64) + char_code_68;
            }
            local_word_4 = (char *)0x3e8;
            main_menu_wait_frame_and_poll_keys();
            if ((*(byte *)0xd7c & 1) != 0) {
              local_word_4 = (char *)*(undefined2 *)(saved_reg_bp + -0x17);
              p_char_str_72 = (code *)swi(0x3f);
              (*p_char_str_72)();
            }
            local_word_4 = (char *)0x3e8;
            main_menu_wait_frame_and_poll_keys();
            if ((*(uint *)0xd7c >> 7 & 1) != 0) {
              local_word_4 = (char *)*(undefined2 *)(saved_reg_bp + -0x17);
              p_char_str_72 = (code *)swi(0x3f);
              (*p_char_str_72)();
              arg_val_1 = *(undefined2 *)(saved_reg_bp + -0x15);
              local_word_4 = (char *)*(undefined2 *)(saved_reg_bp + -0x1b);
              p_char_str_72 = (code *)swi(0x3f);
              (*p_char_str_72)();
            }
            local_word_4 = (char *)0x3e8;
            main_menu_wait_frame_and_poll_keys();
            p_char_str_72 = (code *)swi(0x3f);
            reg_val_26 = (*p_char_str_72)();
            p_word_val_3 = (uint *)((int)saved_reg_di + reg_val_31 + 0xd7a);
            *p_word_val_3 = *p_word_val_3 & (uint)&arg_val_2;
            p_int_val_27 = (int *)0x6;
            if (((reg_val_26 & 0x40) != 0) || (p_int_val_27 = (int *)0xc, (*(uint *)0xd7a >> 0xc & 1) != 0))
            {
              p_char_str_72 = (code *)swi(0x3f);
              char_code_68 = (*p_char_str_72)();
              *(char *)(reg_val_31 + reg_val_64) = *(char *)(reg_val_31 + reg_val_64) + char_code_68 + -1;
            }
            arg_val_1 = 0;
            local_word_4 = (char *)0xc762;
            main_menu_wait_frame_and_poll_keys();
            if ((*(uint *)0xd7c >> 2 & 1) != 0) {
              p_char_str_72 = (code *)swi(0x3f);
              (*p_char_str_72)();
            }
            arg_val_1 = 0;
            local_word_4 = (char *)0xc781;
            main_menu_wait_frame_and_poll_keys();
            if ((*(uint *)0xd7c >> 3 & 1) != 0) {
              p_char_str_72 = (code *)swi(0x3f);
              (*p_char_str_72)();
            }
            arg_val_1 = 0;
            local_word_4 = (char *)0xc7a2;
            main_menu_wait_frame_and_poll_keys();
            if ((*(uint *)0xd7a & 0x100) == 0) {
              arg_val_1 = 0;
              local_word_4 = (char *)0xc7c1;
              main_menu_wait_frame_and_poll_keys();
            }
            else {
              p_char_str_72 = (code *)swi(0x3f);
              reg_val_73 = (*p_char_str_72)();
              flag_byte_22 = *(byte *)((int)saved_reg_di + reg_val_31 + 0x3123);
              p_byte_buf_4 = (byte *)(reg_val_31 + reg_val_64 + -0x48);
              *p_byte_buf_4 = *p_byte_buf_4 >> 1;
              arg_val_1 = CONCAT11((byte)((ulong)reg_val_73 >> 0x18) | flag_byte_22,
                                 (char)((ulong)reg_val_73 >> 0x10)) + *(int *)(reg_val_31 + reg_val_64 + -0x66);
              arg_val_2 = (int *)CONCAT22((int)reg_val_73,p_int_val_27);
              p_word_val_3 = (uint *)(calc_int_58 + reg_val_64 + -0x7cef);
              *p_word_val_3 = *p_word_val_3 | reg_val_31;
              local_word_4 = (char *)calc_int_58;
            }
            if ((*(uint *)0xd7a >> 7 & 1) != 0) {
              p_char_str_72 = (code *)swi(0x3f);
              (*p_char_str_72)();
            }
            main_menu_wait_frame_and_poll_keys();
            if (((*(uint *)0xd7a >> 9 & 1) != 0) ||
               (reg_val_31 = (uint)uRam0003181c, (*(uint *)(reg_val_31 + 0x2c) >> 5 & 1) != 0)) {
              p_char_str_72 = (code *)swi(0x3f);
              flag_byte_22 = (*p_char_str_72)();
              p_byte_buf_4 = (byte *)((int)saved_reg_di + saved_reg_bp + 0x8c5);
              *p_byte_buf_4 = *p_byte_buf_4 | flag_byte_22;
            }
            if (((*(uint *)0xd7a >> 10 & 1) == 0) &&
               (reg_val_31 = (uint)uRam00043f54, (*(uint *)(reg_val_31 + 0x2c) >> 5 & 1) == 0)) {
              main_menu_wait_frame_and_poll_keys();
            }
            else {
              char_code_21 = '\0';
              p_char_str_72 = (code *)swi(0x3f);
              char_code_68 = (*p_char_str_72)();
              *(char *)(calc_int_58 + reg_val_64) = (*(char *)(calc_int_58 + reg_val_64) - char_code_68) - char_code_21;
              reg_val_64 = reg_val_64 & *(uint *)(reg_val_31 + (int)saved_reg_di);
              p_byte_buf_4 = (byte *)(reg_val_31 + reg_val_64 + -0x48);
              *p_byte_buf_4 = *p_byte_buf_4 >> 1;
              p_word_val_3 = (uint *)(calc_int_58 + reg_val_64 + -0x7cef);
              *p_word_val_3 = *p_word_val_3 | reg_val_31;
            }
            if ((*(int *)0xd750 == 3) || (*(int *)0xd750 == 2)) {
              p_stack_word_16 = (undefined2 *)0x119a;
              local_word_18 = 0xc862;
              coordinates_281f();
            }
            return (code *)*(undefined2 *)(saved_reg_bp + -0x15);
          }
          *(int *)(saved_reg_bp + -0x11) = *(int *)(saved_reg_bp + -0x11) + 1;
          while (*(int *)(saved_reg_bp + -9) < *(int *)(saved_reg_bp + -0x11)) {
            local_word_4 = (char *)0x3e8;
            calc_int_25 = main_menu_wait_frame_and_poll_keys();
            if (calc_int_25 != 0) goto LAB_1b38_11c5;
            calc_int_25 = *(int *)0xd8c;
            *(int *)(saved_reg_bp + -0x19) = *(int *)(saved_reg_bp + -0x19) + calc_int_25;
            *(int *)(saved_reg_bp + -0x15) = *(int *)(saved_reg_bp + -0x15) + calc_int_25;
            *(int *)(saved_reg_bp + -0xf) = *(int *)(saved_reg_bp + -0xf) + 1;
            if (*(int *)(saved_reg_bp + -7) < *(int *)(saved_reg_bp + -0xf)) goto LAB_1b38_11c5;
            calc_int_25 = *(int *)(saved_reg_bp + -0x1d);
            *(int *)(saved_reg_bp + -0x1b) = calc_int_25;
            *(int *)(saved_reg_bp + -0x17) = calc_int_25 + *(int *)0xd8c;
            local_word_4 = (char *)0x119a;
            map_view_0c1e();
            local_word_4 = (char *)*(undefined2 *)0xd96;
            reg_val_67 = 0x23a5;
            ui_window_06f9();
            *(undefined2 *)(saved_reg_bp + -0x11) = *(undefined2 *)(saved_reg_bp + -0xd);
          }
          if (*(char *)(*(int *)(saved_reg_bp + -0x11) * 0x20 + 0x2154 + *(int *)(saved_reg_bp + -0xf)) !=
              '\0') {
            local_word_4 = (char *)*(undefined2 *)(saved_reg_bp + -0x17);
            reg_val_67 = 0x24fe;
            vcm_runtime_000c();
          }
        } while ((*(uint *)0xd7c >> 4 & 1) == 0);
        *(undefined2 *)(saved_reg_bp + -0x13) = 0;
      }
      calc_int_25 = *(int *)(saved_reg_bp + -0x13) * 2;
      if ((*(int *)(calc_int_25 + -0x418) == *(int *)(saved_reg_bp + -0x11)) &&
         (*(int *)(calc_int_25 + -0x3d8) == *(int *)(saved_reg_bp + -0xf))) {
        local_word_4 = (char *)reg_val_67;
        map_view_0c1e();
        local_word_4 = (char *)*(undefined2 *)(saved_reg_bp + -0x17);
        reg_val_67 = 0x1b38;
        coordinates_2cc9();
      }
    } while( true );
  case 3:
    local_word_a2._0_1_ = (byte)reg_input_cx;
    flag_byte_13 = ((byte)local_word_a2 & 0x1f) % 9;
    flag_byte_9 = (&stack0x004e)[(int)saved_reg_si];
    (&stack0x004e)[(int)saved_reg_si] =
         flag_byte_9 << flag_byte_13 | (byte)(CONCAT11((int)reg_val_31 < 0,flag_byte_9) >> 9 - flag_byte_13);
    local_word_a2._1_1_ = (byte)(reg_input_cx >> 8);
    local_word_a4._0_1_ = (byte)((ulong)arg_val_2 >> 0x10);
    flag_byte_13 = (byte)local_word_a4;
    local_word_a4._1_1_ = (byte)((ulong)arg_val_2 >> 0x18);
    reg_val_16 = local_word_a4._1_1_;
    local_byte_a7 = 0x10;
    local_word_a6 = p_char_str_24;
    picture_1df4();
    reg_val_20 = local_word_91;
    reg_val_19 = local_word_92;
    p_char_str_30 = local_word_a6;
    flag_byte_9 = local_byte_a7;
    local_byte_62 = local_byte_62 | 1;
    reg_input_dx = extra_ret_dx;
    do {
      p_word_val_62 = saved_reg_di + 1;
      reg_input_ax = (code *)*saved_reg_di;
      p_char_str_72 = (code *)CONCAT22(reg_input_dx,reg_input_ax);
      stack_pc_56 = reg_input_ax;
      local_word_a6 = p_char_str_30;
      if ((code *)0x21 < reg_input_ax) {
        local_byte_a7 = flag_byte_9;
        p_char_str_24 = (code *)picture_0bf4();
        return p_char_str_24;
      }
      p_char_str_24 = (code *)((int)reg_input_ax * 2);
      flag_byte_71 = (int)reg_input_ax < 0 != (int)p_char_str_24 < 0;
      reg_val_67 = 0x1000;
      reg_val_28 = (undefined1)reg_input_dx;
      flag_byte_34 = (byte)((uint)p_char_str_24 >> 8);
      local_word_92 = (undefined1)saved_reg_ds;
      reg_val_17 = local_word_92;
      local_word_91 = (undefined1)((uint)saved_reg_ds >> 8);
      reg_val_18 = local_word_91;
      local_word_a6._0_1_ = (undefined1)stack_arg_0000fff8;
      reg_val_14 = (undefined1)local_word_a6;
      local_word_a6._1_1_ = (byte)((uint)stack_arg_0000fff8 >> 8);
      reg_val_15 = local_word_a6._1_1_;
      local_byte_a7 = (byte)((uint)local_int_a >> 8);
      flag_byte_7 = local_byte_a7;
      local_byte_a7 = flag_byte_9;
      saved_reg_di = p_word_val_62;
      switch(reg_input_ax) {
      case (code *)0x0:
        goto switchD_1000_f905_caseD_3;
      case (code *)0x1:
        return reg_input_ax;
      default:
        local_word_a2._0_1_ = 7;
        local_word_a2._1_1_ = 0xeb;
        func_0x000125aa();
        goto LAB_1e4c_0612;
      case (code *)0x3:
        goto switchD_1000_f905_caseD_3;
      case (code *)0x4:
        local_word_a2._0_1_ = 0xa4;
        local_word_a2._1_1_ = 0x6e;
        char_code_68 = picture_08d3();
        *(undefined2 *)0xe8b = *(undefined2 *)0xe8b;
        (local_byte_grid_461 + 800)[(int)p_word_val_62] = (local_byte_grid_461 + 800)[(int)p_word_val_62] + char_code_68;
        p_int_val_2 = (int *)((int)*(undefined4 *)0xcd3e + 0x5e + reg_input_cx * 2);
        *p_int_val_2 = *p_int_val_2 + 1;
        local_byte_grid_a0[0] = 0;
        local_byte_grid_a0[1] = 0x10;
        local_word_a2._0_1_ = 0x1c;
        local_word_a2._1_1_ = 0x6f;
        p_char_str_24 = (code *)flightplan_05da();
        return p_char_str_24;
      case (code *)0x6:
        calc_int_58 = CONCAT11(0x76,reg_val_28);
        goto code_r0x00012ee2;
      case (code *)0x7:
        if ((code *)*(uint *)0x0 == reg_input_ax) {
          p_int_val_2 = (int *)((int)*(undefined4 *)0xcd3e + 0x46 + (iRam0002fe80 + -2) * 2);
          *p_int_val_2 = *p_int_val_2 + 1;
        }
        else {
          reg_input_ax = (code *)((iRam0002fe80 + -2) * 2);
          *(int *)(reg_input_ax + (int)*(undefined4 *)0xcd3e + 0x56) =
               *(int *)(reg_input_ax + (int)*(undefined4 *)0xcd3e + 0x56) + 1;
        }
        return reg_input_ax;
      case (code *)0x9:
        calc_int_58 = CONCAT11(0x78,reg_val_28);
        goto code_r0x00012ee2;
      case (code *)0xa:
        local_word_a2._0_1_ = 0;
        local_word_a2._1_1_ = 0x10;
        local_word_a4._0_1_ = 0xa9;
        local_word_a4._1_1_ = 0x70;
        flightplan_2c6b();
        local_byte_grid_a0[0] = 0xf2;
        local_byte_grid_a0[1] = 0x13;
        local_word_a2._0_1_ = 0xb0;
        local_word_a2._1_1_ = 0x70;
        flightplan_05da();
        return (code *)0x1;
      case (code *)0xc:
        goto LAB_13f2_168e;
      case (code *)0xd:
        if ((reg_input_dx < 0) || ((reg_input_dx < 1 && (reg_input_ax == (code *)0x0)))) {
          local_word_a4._0_1_ = 0xc2;
          local_word_a4._1_1_ = 0x12;
          local_word_a6._0_1_ = 2;
          local_word_a6._1_1_ = 0;
          p_char_str_72 = (code *)swi(0x3f);
          local_word_a2._0_1_ = local_word_92;
          local_word_a2._1_1_ = local_word_91;
          p_char_str_24 = (code *)(*p_char_str_72)();
          p_char_str_1 = (char *)((int)p_word_val_62 + saved_reg_bp + 0x6c5);
          *p_char_str_1 = *p_char_str_1 + (char)p_char_str_24;
        }
        else {
          local_word_a2._0_1_ = 0;
          local_word_a2._1_1_ = 0x10;
          local_word_a4._0_1_ = 0xa0;
          local_word_a4._1_1_ = 0xec;
          text_draw_0fed();
          local_word_a2._0_1_ = (byte)local_word_72;
          local_word_a2._1_1_ = (byte)((uint)local_word_72 >> 8);
          local_word_a4._0_1_ = 0x5a;
          local_word_a4._1_1_ = 0x22;
          local_word_a6._0_1_ = 0xa8;
          local_word_a6._1_1_ = 0xec;
          long_val_74 = gameplay_ipc_007c();
          *(undefined2 *)0x1244 = (int)((ulong)long_val_74 >> 0x10);
          *(undefined2 *)0x1242 = (int)long_val_74;
          if (long_val_74 == 0) {
            local_word_a2._0_1_ = (byte)local_word_70;
            local_word_a2._1_1_ = (byte)((uint)local_word_70 >> 8);
            local_word_a4._0_1_ = (byte)local_word_72;
            local_word_a4._1_1_ = (byte)((uint)local_word_72 >> 8);
            local_byte_a7 = 0x12;
            p_stack_int_b0 = (int *)0xee21;
            local_word_a6._0_1_ = local_word_92;
            local_word_a6._1_1_ = local_word_91;
            waypoints_00be();
            local_word_a4 = (uint *)local_buf_6e;
            local_word_a6._0_1_ = 2;
            local_word_a6._1_1_ = 0;
            p_char_str_72 = (code *)swi(0x3f);
            local_word_a2._0_1_ = reg_val_33;
            local_word_a2._1_1_ = flag_byte_22;
            p_char_str_24 = (code *)(*p_char_str_72)();
            p_char_str_1 = (char *)((int)p_word_val_62 + saved_reg_bp + 0x6c5);
            *p_char_str_1 = *p_char_str_1 + (char)p_char_str_24;
          }
          else {
            *(int *)0x1248 = *(int *)0x1244 + 1;
            *(undefined2 *)0x1246 = 0;
            local_word_a4._0_1_ = 0x70;
            local_word_a4._1_1_ = 0x12;
            local_byte_a7 = flag_byte_7;
            local_word_a6._0_1_ = reg_val_14;
            local_word_a6._1_1_ = reg_val_15;
            local_word_a2._0_1_ = local_word_92;
            local_word_a2._1_1_ = local_word_91;
            long_val_74 = airfields_00c4();
            local_word_4 = (char *)((ulong)long_val_74 >> 0x10);
            if (long_val_74 == 0) {
              local_word_a4._0_1_ = 0x91;
              local_word_a4._1_1_ = 0x12;
              local_word_a6._0_1_ = 2;
              local_word_a6._1_1_ = 0;
              p_char_str_72 = (code *)swi(0x3f);
              local_word_a2._0_1_ = local_word_92;
              local_word_a2._1_1_ = local_word_91;
              char_code_68 = (*p_char_str_72)();
              p_char_str_1 = (char *)((int)p_word_val_62 + saved_reg_bp + 0x6c5);
              *p_char_str_1 = *p_char_str_1 + char_code_68;
              local_word_4 = (char *)*(undefined2 *)0x1242;
              p_char_str_24 = (code *)gameplay_ipc_021f();
              *(undefined2 *)0x1242 = 0;
              *(undefined2 *)0x1244 = 0;
            }
            else {
              local_word_a2._0_1_ = (byte)((ulong)long_val_74 >> 0x10);
              local_word_a2._1_1_ = (byte)((ulong)long_val_74 >> 0x18);
              local_word_a4._0_1_ = (byte)long_val_74;
              reg_val_16 = (byte)local_word_a4;
              local_word_a4._1_1_ = (byte)((ulong)long_val_74 >> 8);
              reg_val_19 = local_word_a4._1_1_;
              local_word_a6._0_1_ = 1;
              local_word_a6._1_1_ = 0;
              local_byte_a7 = (byte)((uint)local_word_72 >> 8);
              p_stack_int_b0 = (int *)0xed0b;
              time_clock_016a();
              local_word_a2._0_1_ = (byte)local_word_4;
              local_word_a2._1_1_ = (byte)((uint)local_word_4 >> 8);
              local_word_a6._0_1_ = 0x25;
              local_word_a6._1_1_ = 0x26;
              local_byte_a7 = 0xed;
              local_word_a4._0_1_ = reg_val_16;
              local_word_a4._1_1_ = reg_val_19;
              airfields_0006();
              local_word_a2._0_1_ = (byte)*(undefined2 *)0x1248;
              local_word_a2._1_1_ = (byte)((uint)*(undefined2 *)0x1248 >> 8);
              local_word_a4._0_1_ = 4;
              local_word_a4._1_1_ = 0;
              local_word_a6._0_1_ = 0x80;
              local_word_a6._1_1_ = 0;
              local_byte_a7 = 0x25;
              log_file_0028();
              local_word_82 = 0;
              local_word_7e = 0;
              local_word_a4._1_1_ = (byte)((uint)&local_word_82 >> 8);
              local_byte_a7 = local_word_a4._1_1_;
              local_word_a6._0_1_ = reg_val_33;
              local_word_a6._1_1_ = flag_byte_22;
              local_word_a2._0_1_ = reg_val_33;
              local_word_a2._1_1_ = flag_byte_22;
              p_stack_word_7c = saved_reg_si;
              local_word_a4 = &local_word_82;
              pilot_log_007a();
              if ((char)local_word_82 == '\0') {
                local_word_82 = 0x200;
                local_word_7e = 0x8080;
                local_word_a4._1_1_ = (byte)((uint)&local_word_82 >> 8);
                local_byte_a7 = local_word_a4._1_1_;
                local_word_a6._0_1_ = reg_val_33;
                local_word_a6._1_1_ = flag_byte_22;
                local_word_a2._0_1_ = reg_val_33;
                local_word_a2._1_1_ = flag_byte_22;
                local_word_a4 = &local_word_82;
                p_char_str_24 = (code *)pilot_log_007a();
                if ((char)local_word_82 != '\0') {
                  local_word_a4._0_1_ = 0x73;
                  local_word_a4._1_1_ = 0x12;
                  local_word_a6._0_1_ = 2;
                  local_word_a6._1_1_ = 0;
                  p_char_str_72 = (code *)swi(0x3f);
                  local_word_a2._0_1_ = local_word_92;
                  local_word_a2._1_1_ = local_word_91;
                  p_char_str_24 = (code *)(*p_char_str_72)();
                  p_char_str_1 = (char *)((int)p_word_val_62 + saved_reg_bp + 0x6c5);
                  *p_char_str_1 = *p_char_str_1 + (char)p_char_str_24;
                }
                *(undefined2 *)0x124e = 1;
              }
              else {
                local_word_a2._1_1_ = (byte)(local_word_82 >> 8);
                local_word_a6._0_1_ = 0x83;
                local_word_a6._1_1_ = 0x12;
                local_byte_a7 = flag_byte_22;
                local_word_a4._0_1_ = local_word_92;
                local_word_a4._1_1_ = local_word_91;
                local_word_a2._0_1_ = (char)local_word_82;
                waypoints_00be();
                local_word_a4 = (uint *)local_buf_6e;
                local_word_a6._0_1_ = 2;
                local_word_a6._1_1_ = 0;
                p_char_str_72 = (code *)swi(0x3f);
                local_word_a2._0_1_ = reg_val_33;
                local_word_a2._1_1_ = flag_byte_22;
                char_code_68 = (*p_char_str_72)();
                p_char_str_1 = (char *)((int)p_word_val_62 + saved_reg_bp + 0x6c5);
                *p_char_str_1 = *p_char_str_1 + char_code_68;
                local_word_4 = (char *)*(undefined2 *)0x1242;
                p_char_str_24 = (code *)gameplay_ipc_021f();
                *(undefined2 *)0x1242 = 0;
                *(undefined2 *)0x1244 = 0;
              }
            }
          }
        }
        return p_char_str_24;
      case (code *)0xe:
        goto switchD_1000_f905_caseD_e;
      case (code *)0xf:
        return reg_input_ax;
      case (code *)0x10:
        local_word_a2._0_1_ = 0;
        local_word_a2._1_1_ = 0x10;
        local_word_a4._0_1_ = 0x13;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 7;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x1a;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 3;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0x29;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0x17;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0x10;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0xc;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 4;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0x40;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0x11;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x1c;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 5;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0x55;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0x21;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0x18;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x14;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 6;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0x6c;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0x10;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0x10;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x10;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 7;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0x7d;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0x2e;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0x25;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x1f;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 8;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0x94;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0x26;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0x2e;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x36;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 9;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0xa9;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0x14;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0x21;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x30;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 10;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0xbf;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x27;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 0xb;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0xd2;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0x3b;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0x34;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x30;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 0xc;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0xe7;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0x25;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x3e;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 0xd;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0xfb;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0x31;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0x29;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x24;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 0xe;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0x10;
        local_word_a4._1_1_ = 0xa4;
        map_view_10f6();
        local_byte_grid_a0[6] = 0x3f;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0x3f;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x3f;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 0xf;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0x21;
        local_word_a4._1_1_ = 0xa4;
        map_view_10f6();
        p_char_str_24 = (code *)map_view_0c05();
        return p_char_str_24;
      case (code *)0x11:
        goto switchD_1000_f905_caseD_11;
      case (code *)0x12:
        goto switchD_1000_f905_caseD_12;
      case (code *)0x13:
        local_word_4 = (char *)*(undefined2 *)((int)saved_reg_si * 4 + -0x3d72);
        p_char_str_24 = (code *)*(undefined2 *)((int)saved_reg_si * 4 + -0x3d74);
        if ((int *)arg_val_2 == (int *)0x2) {
          if (*(int *)0xc2b8 != 0 || *(int *)0xc2b6 != 0) {
            local_word_a2._0_1_ = 0x23;
            local_word_a2._1_1_ = 0;
            local_word_a4._0_1_ = 0;
            local_word_a4._1_1_ = 0x10;
            local_word_a6._0_1_ = 0xaa;
            local_word_a6._1_1_ = 0x10;
            log_file_0182();
          }
          *(undefined2 *)0xc2b6 = 0;
          *(undefined2 *)0xc2b8 = 0;
          if (arg_val_3 != 0 || arg_val_2._2_2_ != (code *)0x0) {
            local_word_a2._0_1_ = 0xe8;
            local_word_a2._1_1_ = 3;
            local_word_a4._0_1_ = 0xf9;
            local_word_a4._1_1_ = 0x10;
            local_word_a6._0_1_ = 0x5c;
            local_word_a6._1_1_ = 0;
            local_byte_a7 = 0;
            calc_int_58 = log_file_00e0();
            if (calc_int_58 != 0) {
              *(undefined2 *)0xbe42 = 8;
              return (code *)0x1;
            }
            *(int *)0xc2b8 = arg_val_3;
            *(undefined2 *)0xc2b6 = arg_val_2._2_2_;
          }
        }
        *(int *)((int)saved_reg_si * 4 + -0x3d72) = arg_val_3;
        *(undefined2 *)((int)saved_reg_si * 4 + -0x3d74) = arg_val_2._2_2_;
        return p_char_str_24;
      case (code *)0x14:
        p_char_str_32 = (char *)CONCAT11(flag_byte_34 | (&stack0xfffe)[(int)p_word_val_62],(char)p_char_str_24);
        *(int *)((int)saved_reg_si + 0x41) = *(int *)((int)saved_reg_si + 0x41) >> 0xb;
        saved_reg_si = (uint *)((int)saved_reg_si + 1);
        local_byte_grid_a0[0] = flag_byte_13;
        local_byte_grid_a0[1] = reg_val_16;
        do {
          if (((arg_val_3 <= *(int *)(p_char_str_32 + 6)) && (*(int *)(p_char_str_32 + 4) <= (int)p_word_val_62)) &&
             (((int)p_word_val_62 <= *(int *)(p_char_str_32 + 8) &&
              ((*(int *)(p_char_str_32 + 4) <= (int)arg_val_4 && ((int)arg_val_4 <= *(int *)(p_char_str_32 + 8))))))
             ) {
            return arg_val_4;
          }
          do {
            while( true ) {
              local_int_68 = local_int_68 + 1;
switchD_1000_f905_caseD_20:
              if (0xf < local_int_68) {
                local_word_a2._1_1_ = (byte)((uint3)arg_val_5 >> 8);
                local_word_a2._0_1_ = (char)arg_val_5;
                if (local_int_6a == 0) {
                  for (local_int_68 = 0; local_int_68 < 0x10; local_int_68 = local_int_68 + 1) {
                    p_word_val_10 = (uint *)*(undefined2 *)
                                       ((char)arg_val_5 * 0xe0 + local_int_68 * 0xe + 0x1f96);
                    if ((int)p_word_val_10 < (int)saved_reg_si) {
                      saved_reg_si = p_word_val_10;
                    }
                    p_word_val_10 = (uint *)*(int *)((char)arg_val_5 * 0xe0 + local_int_68 * 0xe + 0x1f98);
                    if ((int)p_word_val_10 < (int)p_word_val_62) {
                      p_word_val_62 = p_word_val_10;
                    }
                    calc_int_58 = *(int *)((char)arg_val_5 * 0xe0 + local_int_68 * 0xe + 0x1f9a);
                    if (arg_val_3 < calc_int_58) {
                      arg_val_3 = calc_int_58;
                    }
                    p_char_str_24 = (code *)*(int *)((char)arg_val_5 * 0xe0 + local_int_68 * 0xe + 0x1f9c);
                    if ((int)arg_val_4 < (int)p_char_str_24) {
                      arg_val_4 = p_char_str_24;
                    }
                    *(undefined1 *)((char)arg_val_5 * 0xe0 + 0x1f94 + local_int_68 * 0xe) = 0;
                    *(int *)0xca2 = *(int *)0xca2 + -1;
                  }
                  local_word_a4._0_1_ = (byte)arg_val_4;
                  local_word_a4._1_1_ = (byte)((uint)arg_val_4 >> 8);
                  local_word_a6._0_1_ = (undefined1)arg_val_3;
                  local_word_a6._1_1_ = (byte)((uint)arg_val_3 >> 8);
                  local_byte_a7 = (byte)((uint)p_word_val_62 >> 8);
                  p_char_str_24 = (code *)ui_controls_0271();
                }
                else {
                  local_word_a4._0_1_ = (byte)arg_val_4;
                  local_word_a4._1_1_ = (byte)((uint)arg_val_4 >> 8);
                  local_word_a6._0_1_ = (undefined1)arg_val_3;
                  local_word_a6._1_1_ = (byte)((uint)arg_val_3 >> 8);
                  local_byte_a7 = (byte)((uint)p_word_val_62 >> 8);
                  p_char_str_24 = (code *)ui_controls_0919();
                }
                return p_char_str_24;
              }
              reg_val_64 = 0x34bd;
              p_char_str_32 = (char *)((char)arg_val_5 * 0xe0 + 0x1f94 + local_int_68 * 0xe);
              if (*p_char_str_32 != '\0') break;
              local_int_6a = 1;
            }
          } while ((((int)saved_reg_si < *(int *)(p_char_str_32 + 2)) ||
                   (*(int *)(p_char_str_32 + 6) < (int)saved_reg_si)) || (arg_val_3 < *(int *)(p_char_str_32 + 2)));
        } while( true );
      case (code *)0x15:
        calc_int_58 = *(int *)(p_char_str_24 + (int)p_word_val_62 + -0x312a);
        p_byte_buf_35 = local_byte_grid_a0 + calc_int_58;
        local_word_28 = *(undefined2 *)0xced8;
        local_word_26 = *(undefined2 *)0xceda;
        p_stack_word_24 = (undefined2 *)*(undefined2 *)0xcedc;
        local_word_22 = *(undefined2 *)0x1636;
        p_stack_int_20 = (int *)*(int *)0x1638;
        p_stack_int_1e = (int *)*(int *)0xce0;
        local_word_1c._0_2_ = *(undefined2 *)0xce2;
        local_word_1c._2_2_ = *(undefined2 *)0x163a;
        local_word_18 = *(undefined2 *)0x163c;
        *(undefined2 *)0x1636 = 0;
        *(undefined2 *)0x1638 = 0;
        *(undefined2 *)0xce0 = 0;
        *(undefined2 *)0xce2 = 0;
        *(undefined2 *)0x163a = 0;
        *(undefined2 *)0x163c = 0;
        *(undefined2 *)0xced6 = 0;
        *(undefined2 *)0xced8 = 0;
        *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
        *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
        stack_pc_2a = reg_input_ax;
        if (*(int *)0x122e != 0) {
          *(undefined2 *)(local_byte_grid_a0 + calc_int_58 + -2) = 0x1000;
          reg_val_67 = 0x23a5;
          p_byte_buf_35 = (byte *)((int)&local_word_a4 + calc_int_58);
          *(undefined2 *)((int)&local_word_a4 + calc_int_58) = 0xe872;
          ui_window_0f8a();
        }
        reg_val_31 = (int)(int *)arg_val_2 - 5;
        calc_int_58 = (int)arg_val_2._2_2_ + -5;
        arg_val_2 = (int *)CONCAT22(calc_int_58,reg_val_31);
        if ((int)reg_val_31 < 0) {
          if (calc_int_58 < 0) {
            *(undefined2 *)(p_byte_buf_35 + -2) = 0;
            *(undefined2 *)(p_byte_buf_35 + -4) = reg_val_67;
            p_word_val_36 = p_byte_buf_35 + -6;
            *(undefined2 *)(p_byte_buf_35 + -6) = 0xe88d;
            ui_window_0fe5();
            p_word_val_37 = p_word_val_36 + 2;
          }
          else {
            *(int *)(p_byte_buf_35 + -2) = calc_int_58 * 0x50;
            *(undefined2 *)(p_byte_buf_35 + -4) = reg_val_67;
            p_word_val_38 = p_byte_buf_35 + -6;
            *(undefined2 *)(p_byte_buf_35 + -6) = 0xe89f;
            ui_window_0fe5();
            p_word_val_37 = p_word_val_38 + 2;
          }
        }
        else if (calc_int_58 < 0) {
          *(uint *)(p_byte_buf_35 + -2) = reg_val_31 >> 3;
          *(undefined2 *)(p_byte_buf_35 + -4) = reg_val_67;
          p_word_val_39 = p_byte_buf_35 + -6;
          *(undefined2 *)(p_byte_buf_35 + -6) = 0xe8ba;
          ui_window_0fe5();
          p_word_val_37 = p_word_val_39 + 2;
        }
        else {
          *(uint *)(p_byte_buf_35 + -2) = calc_int_58 * 0x50 + (reg_val_31 >> 3);
          *(undefined2 *)(p_byte_buf_35 + -4) = reg_val_67;
          p_word_val_40 = p_byte_buf_35 + -6;
          *(undefined2 *)(p_byte_buf_35 + -6) = 0xe8da;
          ui_window_0fe5();
          p_word_val_37 = p_word_val_40 + 2;
        }
        arg_val_2 = (int *)CONCAT22((int)arg_val_2._2_2_ + 5,(int *)((int)(int *)arg_val_2 + 5));
        *(undefined2 *)0x122e = 1;
        if (*(int *)0x122c == 0) {
          *(undefined2 *)(p_word_val_37 + -2) = 0;
          *(undefined2 *)(p_word_val_37 + -4) = 0x23a5;
          p_int_val_52 = (int *)(p_word_val_37 + -6);
          *(undefined2 *)(p_word_val_37 + -6) = 0xea1b;
          map_view_0c1e();
          *(undefined2 *)0xced6 = 0;
          *(undefined2 *)0xced8 = 0;
          *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
          *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
          *p_int_val_52 = (int)arg_val_2._2_2_ + -1;
          calc_int_58 = (int)(int *)arg_val_2 + 5;
          p_int_val_52[-1] = calc_int_58;
          calc_int_61 = (int)(int *)arg_val_2 + -5;
          p_int_val_52[-2] = calc_int_61;
          p_int_val_52[-3] = 0x19e3;
          p_int_val_53 = p_int_val_52 + -4;
          p_int_val_52[-4] = 0xea53;
          ui_window_00bf();
          p_int_val_53[2] = (int)arg_val_2._2_2_ + 1;
          p_int_val_53[1] = calc_int_58;
          *p_int_val_53 = calc_int_61;
          p_int_val_53[-1] = 0x23a5;
          p_int_val_54 = p_int_val_53 + -2;
          p_int_val_53[-2] = 0xea68;
          ui_window_00bf();
          calc_int_25 = (int)arg_val_2._2_2_ + 5;
          p_int_val_54[2] = calc_int_25;
          p_int_val_54[1] = (int)arg_val_2._2_2_ + -5;
          *p_int_val_54 = (int)(int *)arg_val_2 + -1;
          local_word_4 = (char *)((int)arg_val_2._2_2_ + -5);
          p_int_val_54[-1] = 0x23a5;
          p_int_val_55 = p_int_val_54 + -2;
          p_int_val_54[-2] = 0xea89;
          ui_window_0624();
          p_int_val_55[2] = calc_int_25;
          p_int_val_55[1] = (int)local_word_4;
          *p_int_val_55 = (int)(int *)arg_val_2 + 1;
          p_int_val_55[-1] = 0x23a5;
          p_int_val_56 = p_int_val_55 + -2;
          p_int_val_55[-2] = 0xea9e;
          ui_window_0624();
          p_int_val_56[2] = 0xf;
          p_int_val_56[1] = 0x23a5;
          *p_int_val_56 = 0xeaaa;
          map_view_0c1e();
          *p_int_val_56 = (int)arg_val_2._2_2_;
          p_int_val_56[-1] = calc_int_58;
          p_int_val_56[-2] = calc_int_61;
          p_int_val_56[-3] = 0x19e3;
          p_word_val_57 = p_int_val_56 + -4;
          p_int_val_56[-4] = 0xeabc;
          ui_window_00bf();
          p_word_val_57[2] = calc_int_25;
          p_word_val_57[1] = local_word_4;
          *p_word_val_57 = (int *)arg_val_2;
          p_word_val_57[-1] = 0x23a5;
          p_word_val_57[-2] = 0xeacf;
          ui_window_0624();
        }
        else {
          *(undefined2 *)(p_word_val_37 + -2) = 0;
          *(undefined2 *)(p_word_val_37 + -4) = 0x23a5;
          p_int_val_41 = (int *)(p_word_val_37 + -6);
          *(undefined2 *)(p_word_val_37 + -6) = 0xe8fd;
          map_view_0c1e();
          *(undefined2 *)0xced6 = 0;
          *(undefined2 *)0xced8 = 0;
          *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
          *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
          *p_int_val_41 = (int)arg_val_2._2_2_ + -5;
          p_int_val_41[-1] = 0x19e3;
          p_int_val_42 = p_int_val_41 + -2;
          p_int_val_41[-2] = 0xe923;
          sys_timer_0000();
          *(undefined2 *)((int)p_int_val_42 + -2) = 0x282f;
          p_word_val_43 = (undefined1 *)((int)p_int_val_42 + -4);
          *(undefined2 *)((int)p_int_val_42 + -4) = 0xe92d;
          preferences_00aa();
          *(undefined2 *)(p_word_val_43 + -2) = 0x280f;
          reg_val_67 = 0x280f;
          p_word_val_44 = p_word_val_43 + -4;
          *(undefined2 *)(p_word_val_43 + -4) = 0xe937;
          preferences_00aa();
          p_word_val_45 = p_word_val_44 + 2;
          for (p_stack_word_16 = (undefined2 *)((int)arg_val_2._2_2_ + -4);
              (int)p_stack_word_16 < (int)arg_val_2._2_2_ + 5;
              p_stack_word_16 = (undefined2 *)((int)p_stack_word_16 + 1)) {
            calc_int_58 = (int)p_stack_word_16 - (int)arg_val_2._2_2_;
            if (calc_int_58 < 0) {
              *(undefined2 **)(p_word_val_45 + -2) = p_stack_word_16;
              *(int *)(p_word_val_45 + -4) = (int)(int *)arg_val_2 - calc_int_58;
              *(int *)(p_word_val_45 + -6) = (int)(int *)arg_val_2 + calc_int_58;
              *(undefined2 *)(p_word_val_45 + -8) = reg_val_67;
              p_word_val_46 = p_word_val_45 + -10;
              *(undefined2 *)(p_word_val_45 + -10) = 0xe972;
              ui_window_00bf();
              p_word_val_45 = p_word_val_46 + 6;
            }
            else {
              *(undefined2 **)(p_word_val_45 + -2) = p_stack_word_16;
              *(int *)(p_word_val_45 + -4) = (int)(int *)arg_val_2 + calc_int_58;
              *(int *)(p_word_val_45 + -6) = (int)(int *)arg_val_2 - calc_int_58;
              *(undefined2 *)(p_word_val_45 + -8) = reg_val_67;
              p_word_val_47 = p_word_val_45 + -10;
              *(undefined2 *)(p_word_val_45 + -10) = 0xe98d;
              ui_window_00bf();
              p_word_val_45 = p_word_val_47 + 6;
            }
            reg_val_67 = 0x23a5;
          }
          *(undefined2 *)(p_word_val_45 + -2) = 0xf;
          *(undefined2 *)(p_word_val_45 + -4) = reg_val_67;
          p_int_val_48 = (int *)(p_word_val_45 + -6);
          *(undefined2 *)(p_word_val_45 + -6) = 0xe99e;
          map_view_0c1e();
          calc_int_58 = (int)arg_val_2._2_2_ + -5;
          *p_int_val_48 = calc_int_58;
          calc_int_61 = (int)(int *)arg_val_2 + 5;
          p_int_val_48[-1] = calc_int_61;
          calc_int_29 = (int)(int *)arg_val_2 + -5;
          p_int_val_48[-2] = calc_int_29;
          p_int_val_48[-3] = 0x19e3;
          p_int_val_49 = p_int_val_48 + -4;
          p_int_val_48[-4] = 0xe9c3;
          ui_window_00bf();
          calc_int_25 = (int)arg_val_2._2_2_ + 5;
          p_int_val_49[2] = calc_int_25;
          p_int_val_49[1] = calc_int_61;
          *p_int_val_49 = calc_int_29;
          p_int_val_49[-1] = 0x23a5;
          p_int_val_50 = p_int_val_49 + -2;
          p_int_val_49[-2] = 0xe9dd;
          ui_window_00bf();
          p_int_val_50[2] = calc_int_25;
          p_int_val_50[1] = calc_int_61;
          *p_int_val_50 = calc_int_58;
          p_int_val_50[-1] = calc_int_29;
          p_int_val_50[-2] = 0x23a5;
          p_int_val_51 = p_int_val_50 + -3;
          p_int_val_50[-3] = 0xe9f5;
          ui_window_00a6();
          p_int_val_51[3] = calc_int_58;
          p_int_val_51[2] = calc_int_61;
          p_int_val_51[1] = calc_int_25;
          *p_int_val_51 = calc_int_29;
          p_int_val_51[-1] = 0x23a5;
          p_int_val_51[-2] = 0xea0d;
          ui_window_00a6();
        }
LAB_1e4c_0612:
        *(uint *)0xced6 = (uint)stack_pc_2a;
        *(undefined2 *)0xced8 = local_word_28;
        *(undefined2 *)0xceda = local_word_26;
        *(undefined2 *)0xcedc = p_stack_word_24;
        *(undefined2 *)0x1636 = local_word_22;
        *(int *)0x1638 = (int)p_stack_int_20;
        *(int *)0xce0 = (int)p_stack_int_1e;
        *(undefined2 *)0xce2 = (undefined2)local_word_1c;
        *(undefined2 *)0x163a = local_word_1c._2_2_;
        *(undefined2 *)0x163c = local_word_18;
        *(int *)0x1240 = *(int *)0x1240 + -1;
        *(undefined2 *)0xcb56 = (int *)arg_val_2;
        *(undefined2 *)0xcb58 = arg_val_2._2_2_;
        return arg_val_2._2_2_;
      case (code *)0x16:
        break;
      case (code *)0x17:
        *saved_reg_si = reg_val_64;
        *(char *)saved_reg_si = (char)*saved_reg_si + (char)reg_input_ax;
        flag_byte_71 = p_char_str_24 + 0x41 < (code *)*(uint *)0x47e;
        if ((code *)*(uint *)0x47e < p_char_str_24 + 0x41) {
          calc_int_58 = *(int *)0x47e + (int)reg_input_ax * -2;
          flag_byte_71 = calc_int_58 == 0;
          if (calc_int_58 < 2) {
            *(undefined2 *)0x48c = 0x10;
          }
          else {
            flag_byte_71 = (int)(p_char_str_24 + calc_int_58 + -1) * 8 < 0;
            *(int *)0x48c = (int)(p_char_str_24 + calc_int_58 + -1) * 0x10;
          }
        }
        p_char_str_72 = (code *)swi(0x21);
        p_char_str_24 = (code *)(*p_char_str_72)();
        if (flag_byte_71) {
          p_char_str_24 = (code *)0xfffe;
          *(undefined2 *)0x486 = 0xfffe;
          *(undefined2 *)0x488 = 0xfffe;
        }
        return p_char_str_24;
      case (code *)0x18:
        char_code_68 = flag_byte_34 + (char)((uint)reg_input_dx >> 8);
        p_char_str_32 = (char *)CONCAT11(char_code_68,(char)p_char_str_24);
        calc_int_58 = reg_input_cx - 1;
        if (calc_int_58 != 0 && char_code_68 == '\0') {
          p_word_val_23 = (undefined1 *)((int)&local_word_4 + reg_input_cx + 1);
          *(uint *)(p_char_str_32 + (int)saved_reg_si) = reg_val_64;
          goto LAB_1718_059d;
        }
        do {
          calc_int_25 = *(int *)(p_word_val_23 + -0x62) * 0xe0 + 0x1f94;
          *(int *)(p_word_val_23 + -0x52) = calc_int_25;
          *(undefined2 *)(p_word_val_23 + -0x50) = 0x34bd;
          p_char_str_32 = (char *)(calc_int_25 + CONCAT11(local_byte_grid_a0[1],local_byte_grid_a0[0]));
          char_code_68 = *p_char_str_32;
          *(char **)(p_word_val_23 + -0x4e) = p_char_str_32;
          *(undefined2 *)(p_word_val_23 + -0x4c) = 0x34bd;
          if (char_code_68 != '\0') {
            reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x50);
            calc_int_58 = *(int *)(p_word_val_23 + -0x52) + *(int *)(p_word_val_23 + -0x56) * calc_int_58;
            *(undefined2 *)(p_word_val_23 + -0x4a) = reg_val_65;
            *(int *)(p_word_val_23 + -0x48) = calc_int_58;
            saved_reg_si = (uint *)(calc_int_58 + 2);
            reg_val_31 = *saved_reg_si;
            *(undefined2 *)(p_word_val_23 + -0x46) = reg_val_65;
            if (reg_val_31 == *(uint *)(p_char_str_32 + 2)) {
LAB_1718_059d:
              if ((*(int *)(*(int *)(p_word_val_23 + -0x48) + 6) == *(int *)(p_char_str_32 + 6)) &&
                 (*(int *)(p_char_str_32 + 4) + -1 == *(int *)(*(int *)(p_word_val_23 + -0x48) + 8))) {
                reg_val_66 = *(undefined2 *)(p_char_str_32 + 8);
                reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x4a);
                calc_int_58 = *(int *)(p_word_val_23 + -0x48);
                *(undefined2 *)(calc_int_58 + 8) = reg_val_66;
                *(undefined2 *)(p_word_val_23 + -0x42) = reg_val_66;
                reg_val_31 = *(uint *)(calc_int_58 + 6);
                local_word_a2._0_1_ = (byte)reg_val_31;
                local_word_a4._0_1_ = (byte)((int)reg_val_31 >> 0xf);
                calc_int_25 = (CONCAT11((byte)local_word_a4,(byte)local_word_a4) - ((int)*saved_reg_si >> 0xf)) -
                         (uint)(reg_val_31 < *saved_reg_si);
                local_word_a2._0_1_ = (byte)calc_int_25;
                local_word_a2._1_1_ = (byte)((uint)calc_int_25 >> 8);
                reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x4a);
                local_word_a2._0_1_ = (byte)reg_val_67;
                local_word_a2._1_1_ = (byte)((uint)reg_val_67 >> 8);
                reg_val_67 = 0x280f;
                local_word_a4._0_1_ = 0x90;
                local_word_a4._1_1_ = 0x77;
                local_word_a6 = p_char_str_30;
                reg_val_73 = preferences_0008();
                *(undefined2 *)(calc_int_58 + 0xc) = (int)((ulong)reg_val_73 >> 0x10);
                *(undefined2 *)(calc_int_58 + 10) = (int)reg_val_73;
                **(undefined1 **)(p_word_val_23 + -0x4e) = 0;
                *(int *)0xca2 = *(int *)0xca2 + -1;
                *(int *)(p_word_val_23 + -0x58) = *(int *)(p_word_val_23 + -0x58) + 1;
                p_char_str_30 = local_word_a6;
              }
            }
            calc_int_58 = *(int *)(p_word_val_23 + -0x56) * 0xe;
            local_word_a2._0_1_ = (byte)calc_int_58;
            local_word_a2._1_1_ = (byte)((uint)calc_int_58 >> 8);
            calc_int_25 = *(int *)(p_word_val_23 + -0x62) * 0xe0 + 0x1f94;
            *(int *)(p_word_val_23 + -0x40) = calc_int_25;
            *(undefined2 *)(p_word_val_23 + -0x3e) = 0x34bd;
            calc_int_25 = calc_int_25 + calc_int_58;
            *(int *)(p_word_val_23 + -0x3c) = calc_int_25;
            *(undefined2 *)(p_word_val_23 + -0x3a) = 0x34bd;
            p_int_val_27 = (int *)(calc_int_25 + 4);
            calc_int_58 = *p_int_val_27;
            calc_int_25 = *(int *)(p_word_val_23 + -0x54);
            *(undefined2 *)(p_word_val_23 + -0x38) = 0x34bd;
            reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x3e);
            calc_int_61 = *(int *)(p_word_val_23 + -0x40) + calc_int_25 * 0xe;
            calc_int_25 = *(int *)(calc_int_61 + 4);
            *(int **)(p_word_val_23 + -0x36) = p_int_val_27;
            *(undefined2 *)(p_word_val_23 + -0x34) = reg_val_65;
            *(int *)(p_word_val_23 + -0x32) = calc_int_61;
            if (((calc_int_58 == calc_int_25) &&
                (*(int *)(*(int *)(p_word_val_23 + -0x3c) + 8) == *(int *)(calc_int_61 + 8))) &&
               (*(int *)(calc_int_61 + 2) + -1 == *(int *)(*(int *)(p_word_val_23 + -0x3c) + 6))) {
              calc_int_58 = *(int *)(p_word_val_23 + -0x3c);
              *(undefined2 *)(calc_int_58 + 6) = *(undefined2 *)(calc_int_61 + 6);
              local_word_a2._0_1_ = (byte)reg_val_67;
              local_word_a2._1_1_ = (byte)((uint)reg_val_67 >> 8);
              reg_val_67 = 0x280f;
              local_word_a4._0_1_ = 0x6c;
              local_word_a4._1_1_ = 0x78;
              local_word_a6 = p_char_str_30;
              reg_val_73 = preferences_0008();
              reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x3a);
              *(undefined2 *)(calc_int_58 + 0xc) = (int)((ulong)reg_val_73 >> 0x10);
              *(undefined2 *)(calc_int_58 + 10) = (int)reg_val_73;
              **(undefined1 **)(p_word_val_23 + -0x32) = 0;
              *(int *)0xca2 = *(int *)0xca2 + -1;
              *(int *)(p_word_val_23 + -0x58) = *(int *)(p_word_val_23 + -0x58) + 1;
              p_char_str_30 = local_word_a6;
            }
          }
          do {
            *(int *)(p_word_val_23 + -0x54) = *(int *)(p_word_val_23 + -0x54) + 1;
            while (0xf < *(int *)(p_word_val_23 + -0x54)) {
              do {
                *(int *)(p_word_val_23 + -0x56) = *(int *)(p_word_val_23 + -0x56) + 1;
                while (0xf < *(int *)(p_word_val_23 + -0x56)) {
                  if (*(int *)(p_word_val_23 + -0x58) == 0) {
                    do {
                      *(undefined2 *)(p_word_val_23 + -0x58) = 0;
                      *(undefined2 *)(p_word_val_23 + -0x56) = 0;
                      while( true ) {
                        p_char_str_24 = *(code **)(p_word_val_23 + -0x56);
                        if (0xe < (int)p_char_str_24) break;
                        calc_int_58 = (int)p_char_str_24 * 0xe;
                        local_word_a2._0_1_ = (byte)calc_int_58;
                        local_word_a2._1_1_ = (byte)((uint)calc_int_58 >> 8);
                        if (*(char *)(*(int *)(p_word_val_23 + -0x62) * 0xe0 + 0x1f94 + calc_int_58) != '\0') {
                          *(int *)(p_word_val_23 + -0x54) = *(int *)(p_word_val_23 + -0x56) + 1;
                          while (*(int *)(p_word_val_23 + -0x54) < 0x10) {
                            if (*(int *)(p_word_val_23 + -0x56) != *(int *)(p_word_val_23 + -0x54)) {
                              calc_int_58 = *(int *)(p_word_val_23 + -0x54) * 0xe;
                              local_word_a2._0_1_ = (byte)calc_int_58;
                              local_word_a2._1_1_ = (byte)((uint)calc_int_58 >> 8);
                              calc_int_25 = *(int *)(p_word_val_23 + -0x62) * 0xe0 + 0x1f94;
                              *(int *)(p_word_val_23 + -0x30) = calc_int_25;
                              *(undefined2 *)(p_word_val_23 + -0x2e) = 0x34bd;
                              p_char_str_32 = (char *)(calc_int_25 + calc_int_58);
                              char_code_68 = *p_char_str_32;
                              *(char **)(p_word_val_23 + -0x2c) = p_char_str_32;
                              *(undefined2 *)(p_word_val_23 + -0x2a) = 0x34bd;
                              if (char_code_68 != '\0') {
                                reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x2e);
                                calc_int_61 = *(int *)(p_word_val_23 + -0x30) + *(int *)(p_word_val_23 + -0x56) * 0xe
                                ;
                                *(undefined2 *)(p_word_val_23 + -0x28) = reg_val_65;
                                *(int *)(p_word_val_23 + -0x26) = calc_int_61;
                                calc_int_58 = *(int *)(calc_int_61 + 0xc);
                                reg_val_31 = *(uint *)(calc_int_61 + 10);
                                *(undefined2 *)(p_word_val_23 + -0x24) = reg_val_65;
                                reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x2a);
                                calc_int_25 = *(int *)(p_char_str_32 + 0xc);
                                reg_val_64 = *(uint *)(p_char_str_32 + 10);
                                *(uint *)(p_word_val_23 + -0x22) = reg_val_31;
                                *(char **)(p_word_val_23 + -0x1e) = p_char_str_32 + 10;
                                *(undefined2 *)(p_word_val_23 + -0x1c) = reg_val_65;
                                *(uint **)(p_word_val_23 + -0x1a) = (uint *)(calc_int_61 + 10);
                                if ((calc_int_58 <= calc_int_25) && ((calc_int_58 < calc_int_25 || (reg_val_31 < reg_val_64))))
                                {
                                  reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x28);
                                  calc_int_25 = *(int *)(p_word_val_23 + -0x26);
                                  reg_val_66 = *(undefined2 *)(calc_int_25 + 2);
                                  *(undefined2 *)(p_word_val_23 + -0x60) = reg_val_66;
                                  *(undefined2 *)(p_word_val_23 + -0x18) = reg_val_65;
                                  reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x28);
                                  calc_int_61 = *(int *)(p_word_val_23 + -0x26);
                                  *(undefined2 *)(p_word_val_23 + -0x5e) = *(undefined2 *)(calc_int_61 + 4);
                                  *(undefined2 *)(p_word_val_23 + -0x16) = reg_val_65;
                                  reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x28);
                                  calc_int_29 = *(int *)(p_word_val_23 + -0x26);
                                  *(undefined2 *)(p_word_val_23 + -0x5c) = *(undefined2 *)(calc_int_29 + 6);
                                  *(undefined2 *)(p_word_val_23 + -0x14) = reg_val_65;
                                  reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x28);
                                  *(undefined2 **)(p_word_val_23 + -0x12) = (undefined2 *)(calc_int_61 + 4);
                                  calc_int_61 = *(int *)(p_word_val_23 + -0x26);
                                  *(undefined2 *)(p_word_val_23 + -0x5a) = *(undefined2 *)(calc_int_61 + 8);
                                  reg_val_11 = *(undefined2 *)(p_word_val_23 + -0x22);
                                  *(int *)(p_word_val_23 + -0x6c) = calc_int_58;
                                  *(undefined2 *)(p_word_val_23 + -0x6e) = reg_val_11;
                                  *(undefined2 *)(p_word_val_23 + -0x10) = reg_val_65;
                                  reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x2a);
                                  *(undefined2 **)(p_word_val_23 + -0xe) = (undefined2 *)(calc_int_61 + 8);
                                  calc_int_58 = *(int *)(p_word_val_23 + -0x2c);
                                  reg_val_11 = *(undefined2 *)(calc_int_58 + 2);
                                  *(undefined2 *)(p_word_val_23 + -0xc) = reg_val_65;
                                  *(undefined2 *)(calc_int_25 + 2) = reg_val_11;
                                  calc_int_25 = *(int *)(p_word_val_23 + -0x2c);
                                  reg_val_11 = *(undefined2 *)(calc_int_25 + 4);
                                  *(undefined2 *)(p_word_val_23 + -10) = *(undefined2 *)(p_word_val_23 + -0x2a);
                                  reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x16);
                                  *(undefined2 **)(p_word_val_23 + -8) = (undefined2 *)(calc_int_58 + 2);
                                  **(undefined2 **)(p_word_val_23 + -0x12) = reg_val_11;
                                  calc_int_58 = *(int *)(p_word_val_23 + -0x2c);
                                  reg_val_65 = *(undefined2 *)(calc_int_58 + 6);
                                  *(undefined2 *)(p_word_val_23 + -6) = *(undefined2 *)(p_word_val_23 + -0x2a);
                                  *(undefined2 *)(calc_int_29 + 6) = reg_val_65;
                                  calc_int_61 = *(int *)(p_word_val_23 + -0x2c);
                                  reg_val_11 = *(undefined2 *)(calc_int_61 + 8);
                                  *(undefined2 *)(p_word_val_23 + -4) = *(undefined2 *)(p_word_val_23 + -0x2a);
                                  reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x10);
                                  *(undefined2 **)(p_word_val_23 + -2) = (undefined2 *)(calc_int_58 + 6);
                                  **(undefined2 **)(p_word_val_23 + -0xe) = reg_val_11;
                                  reg_val_11 = **(undefined2 **)(p_word_val_23 + -0x1e);
                                  reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x24);
                                  p_word_val_59 = *(undefined2 **)(p_word_val_23 + -0x1a);
                                  p_word_val_59[1] = (*(undefined2 **)(p_word_val_23 + -0x1e))[1];
                                  *p_word_val_59 = reg_val_11;
                                  **(undefined2 **)(p_word_val_23 + -8) = reg_val_66;
                                  *(undefined2 *)(calc_int_25 + 4) = *(undefined2 *)(p_word_val_23 + -0x5e);
                                  **(undefined2 **)(p_word_val_23 + -2) = *(undefined2 *)(p_word_val_23 + -0x5c)
                                  ;
                                  *(undefined2 *)(calc_int_61 + 8) = *(undefined2 *)(p_word_val_23 + -0x5a);
                                  reg_val_66 = *(undefined2 *)(p_word_val_23 + -0x6e);
                                  reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x1c);
                                  p_word_val_59 = *(undefined2 **)(p_word_val_23 + -0x1e);
                                  p_word_val_59[1] = *(undefined2 *)(p_word_val_23 + -0x6c);
                                  *p_word_val_59 = reg_val_66;
                                  *(int *)(p_word_val_23 + -0x58) = *(int *)(p_word_val_23 + -0x58) + 1;
                                }
                              }
                            }
                            *(int *)(p_word_val_23 + -0x54) = *(int *)(p_word_val_23 + -0x54) + 1;
                          }
                        }
                        *(int *)(p_word_val_23 + -0x56) = *(int *)(p_word_val_23 + -0x56) + 1;
                      }
                    } while (*(int *)(p_word_val_23 + -0x58) != 0);
                    *(int *)(p_word_val_23 + -0x62) = *(int *)(p_word_val_23 + -0x62) + 1;
                    if (1 < *(int *)(p_word_val_23 + -0x62)) {
                      return p_char_str_24;
                    }
                  }
                  *(undefined2 *)(p_word_val_23 + -0x58) = 0;
                  *(undefined2 *)(p_word_val_23 + -0x56) = 0;
                }
                calc_int_58 = *(int *)(p_word_val_23 + -0x56) * 0xe;
                local_word_a2._0_1_ = (byte)calc_int_58;
                local_word_a2._1_1_ = (byte)((uint)calc_int_58 >> 8);
              } while (*(char *)(*(int *)(p_word_val_23 + -0x62) * 0xe0 + 0x1f94 + calc_int_58) == '\0');
              *(undefined2 *)(p_word_val_23 + -0x54) = 0;
            }
          } while (*(int *)(p_word_val_23 + -0x56) == *(int *)(p_word_val_23 + -0x54));
          calc_int_58 = 0xe;
          local_word_a2._0_1_ = (byte)(*(int *)(p_word_val_23 + -0x54) * 0xe);
          local_word_a2._1_1_ = (byte)((uint)(*(int *)(p_word_val_23 + -0x54) * 0xe) >> 8);
        } while( true );
      case (code *)0x19:
        goto switchD_1000_f905_caseD_19;
      case (code *)0x1a:
        goto LAB_119a_1cea;
      case (code *)0x1b:
        goto switchD_1000_f905_caseD_1b;
      case (code *)0x1c:
        local_word_a2 = reg_input_ax + 1;
        local_word_a4 = (uint *)(local_int_a + 1);
        local_word_a6._0_1_ = 0;
        local_word_a6._1_1_ = 0x10;
        local_byte_a7 = 0x8c;
        map_view_0c2d();
        reg_val_67 = (undefined2)((ulong)arg_val_2 >> 0x10);
        reg_val_31 = ((int *)arg_val_2)[0x16];
        local_byte_grid_a0[0] = (byte)local_word_4;
        local_byte_grid_a0[1] = (byte)((uint)local_word_4 >> 8);
        local_word_a2._0_1_ = (byte)stack_pc_6;
        local_word_a2._1_1_ = (byte)((uint)stack_pc_6 >> 8);
        local_word_a6._0_1_ = (undefined1)local_int_a;
        local_word_a6._1_1_ = flag_byte_7;
        local_word_a4._0_1_ = reg_val_14;
        local_word_a4._1_1_ = reg_val_15;
        if ((reg_val_31 & 1) == 0) {
          local_byte_grid_a0[2] = (byte)((uint)((int *)arg_val_2)[0x16] >> 7) & 1;
          local_byte_grid_a0[3] = 0;
          local_byte_a7 = 0x19;
          p_char_str_24 = (code *)ui_controls_15bd();
        }
        else {
          local_byte_grid_a0[2] = (byte)(reg_val_31 >> 7) & 1;
          local_byte_grid_a0[3] = 0;
          local_byte_a7 = 0x19;
          p_char_str_24 = (code *)ui_controls_16c9();
        }
        return p_char_str_24;
      case (code *)0x1d:
        goto switchD_1000_f905_caseD_1d;
      case (code *)0x1e:
        reg_input_dx = CONCAT11(0x8c,reg_val_28);
        saved_reg_si = (uint *)((int)saved_reg_si + 1);
        reg_input_cx = *(uint *)p_char_str_24 & 0xfff9;
        *(uint *)p_char_str_24 = reg_input_cx | 0x5e89;
        if ((*p_stack_word_10 >> 1 & 3) != local_word_64) {
          local_byte_62 = local_byte_62 | 1;
        }
        break;
      case (code *)0x1f:
        p_char_str_72 = (code *)swi(0x21);
        (*p_char_str_72)();
        local_byte_grid_a0[2] = 0xc1;
        local_byte_grid_a0[3] = 10;
        pcRam000104aa = p_char_str_24;
        uRam000104ac = reg_val_64;
        main_crt_08bb();
        reg_val_33 = (undefined1)((uint)p_char_str_24 >> 8);
        p_char_str_72 = (code *)swi(0x10);
        p_char_str_24 = (code *)(*p_char_str_72)();
        uRam00010465 = reg_val_33;
        return p_char_str_24;
      case (code *)0x20:
        goto switchD_1000_f905_caseD_20;
      case (code *)0x21:
        local_word_a2._0_1_ = 0xe7;
        local_word_a2._1_1_ = 0xf;
        local_word_a6 = (code *)local_buf_6e;
        local_byte_a7 = 0x10;
        local_word_a4._0_1_ = reg_val_33;
        local_word_a4._1_1_ = flag_byte_22;
        reg_val_73 = airfields_00c4();
        *(undefined2 *)0xdba = (int)((ulong)reg_val_73 >> 0x10);
        *(undefined2 *)0xdb8 = (int)reg_val_73;
        if (local_int_74 == 0 && local_int_76 == 0) {
          local_word_4 = (char *)0xfea;
          p_char_str_72 = (code *)swi(0x3f);
          char_code_68 = (*p_char_str_72)();
          p_char_str_24 = p_char_str_24 + -1;
          p_char_str_1 = (char *)((int)p_word_val_62 + saved_reg_ds + 0x6c4);
          *p_char_str_1 = *p_char_str_1 + char_code_68;
        }
        local_word_4 = (char *)0x0;
        digi_sound_002e();
        p_char_str_72 = (code *)swi(0x3f);
        (*p_char_str_72)();
        reg_val_67 = LocalDescriptorTableRegister();
        *(undefined2 *)(p_char_str_24 + (int)saved_reg_si) = reg_val_67;
        local_word_4 = (char *)0xbf64;
        detect_00d2();
        p_char_str_72 = (code *)swi(0x3f);
        flag_byte_22 = (*p_char_str_72)();
        p_char_str_24[(int)saved_reg_si] =
             (code)((char)p_char_str_24[(int)saved_reg_si] +
                   ((flag_byte_22 | (byte)p_char_str_24[(int)saved_reg_si]) +
                    (9 < ((flag_byte_22 | (byte)p_char_str_24[(int)saved_reg_si]) & 0xf) | reg_input_af) * -6 & 0xf));
        p_char_str_72 = (code *)swi(0x3f);
        (*p_char_str_72)();
        p_char_str_72 = (code *)swi(0x3f);
        char_code_68 = (*p_char_str_72)();
        p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
        local_word_000f = 0x281e;
        arg_val_5 = CONCAT21(0xbf80,(char)arg_val_5);
        coordinates_0d00();
        p_char_str_72 = (code *)swi(0x3f);
        calc_int_58 = (*p_char_str_72)();
        return (code *)(calc_int_58 + 0x474);
      }
    } while( true );
  }
  char_code_68 = (char)reg_input_ax;
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  reg_val_19 = local_word_92;
  reg_val_20 = local_word_91;
switchD_1000_f905_caseD_11:
  local_word_91 = reg_val_20;
  local_word_92 = reg_val_19;
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + (char)reg_input_ax);
  reg_val_19 = local_word_92;
  reg_val_20 = local_word_91;
switchD_1000_f905_caseD_1b:
  local_word_91 = reg_val_20;
  local_word_92 = reg_val_19;
  char_code_68 = (char)reg_input_ax;
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + (char)((uint)reg_input_dx >> 8));
  *(uint *)(&stack0xfffe + (int)saved_reg_si) = *(uint *)(&stack0xfffe + (int)saved_reg_si) ^ (uint)saved_reg_si
  ;
  reg_val_31 = (uint)saved_reg_si ^ *saved_reg_si;
  p_word_val_23 = (undefined1 *)((uint)reg_input_ax ^ 0x3736);
  p_char_str_30 = p_char_str_24 + 1;
  calc_int_58 = reg_val_31 + 1;
  local_word_a2._1_1_ = (byte)(local_byte_grid_a0 + 1);
  local_byte_grid_a0[0] = (byte)((uint)(local_byte_grid_a0 + 1) >> 8);
  local_word_a4._1_1_ = (byte)p_word_val_23;
  local_word_a2._0_1_ = (byte)((uint)p_word_val_23 >> 8);
  *(char *)(reg_val_31 + 0x46) = *(char *)(reg_val_31 + 0x46) + (char)(reg_input_dx + 1);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  p_char_str_30[calc_int_58] = (code)((char)p_char_str_30[calc_int_58] + local_word_a4._1_1_);
  (&stack0x0052)[reg_val_31] = (&stack0x0052)[reg_val_31] + (char)p_char_str_30;
  p_char_str_24 = p_char_str_24 + 2;
  flag_byte_22 = (byte)((uint)(reg_input_dx + 1) >> 8);
  p_char_str_24[calc_int_58] = (code)((byte)p_char_str_24[calc_int_58] ^ flag_byte_22);
  p_char_str_24[calc_int_58] = (code)((byte)p_char_str_24[calc_int_58] ^ flag_byte_22);
  p_byte_buf_60 = &local_byte_a7;
  *p_char_str_24 = (code)((char)*p_char_str_24 + local_word_a4._1_1_);
  p_char_str_24 = (code *)CONCAT11(local_byte_grid_a0[4],local_byte_grid_a0[3]);
  if (reg_val_31 == 0xfffe) {
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_byte_buf_4 = p_word_val_23 + (int)&local_byte_a7;
    flag_byte_22 = *p_byte_buf_4;
    *p_byte_buf_4 = *p_byte_buf_4 + local_word_a2._1_1_;
    *(uint *)(p_word_val_23 + (int)&local_byte_a7) =
         (*(int *)(p_word_val_23 + (int)&local_byte_a7) - (int)p_char_str_24) - (uint)CARRY1(flag_byte_22,local_word_a2._1_1_)
    ;
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
  }
  else {
    reg_val_33 = in(local_byte_grid_a0 + 1);
    *p_word_val_23 = reg_val_33;
    p_word_val_23[0x73] = p_word_val_23[0x73] & local_byte_grid_a0[3];
    p_word_val_23[0x6f] = p_word_val_23[0x6f] & local_word_a2._1_1_;
    p_byte_buf_60 = (byte *)CONCAT11((undefined1)local_word_98,local_byte_grid_a0[7]);
    p_word_val_23 = (undefined1 *)CONCAT11(local_word_92,local_byte_93);
    p_char_str_24 = (code *)CONCAT11(local_word_8c,local_byte_8d);
    *(byte *)((int)p_byte_buf_60 + 0x6f) = *(byte *)((int)p_byte_buf_60 + 0x6f) & (byte)local_word_90;
    p_byte_buf_4 = (byte *)((int)p_byte_buf_60 + CONCAT11(local_word_96,local_word_98._1_1_) + 0x65);
    *p_byte_buf_4 = *p_byte_buf_4 & (byte)local_word_90;
    if (*p_byte_buf_4 != 0) {
      *(byte *)((int)p_byte_buf_60 + 0x6f) = *(byte *)((int)p_byte_buf_60 + 0x6f) & (byte)local_word_90;
      p_byte_buf_4 = p_word_val_23 + (int)p_byte_buf_60 + 0x61;
      *p_byte_buf_4 = *p_byte_buf_4 & (byte)local_word_90;
      p_word_val_59 = (undefined2 *)((int)p_byte_buf_60 + 1);
      out(*p_byte_buf_60,CONCAT11((byte)local_word_90,local_word_91));
      if (*p_byte_buf_4 == 0) {
        p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
        p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
        *(code **)(p_word_val_23 + (int)p_word_val_59) = p_char_str_24 + *(int *)(p_word_val_23 + (int)p_word_val_59);
        *(code **)(p_word_val_23 + (int)p_word_val_59) = p_char_str_24 + *(int *)(p_word_val_23 + (int)p_word_val_59);
        *(code **)(p_word_val_23 + (int)p_word_val_59) = p_char_str_24 + *(int *)(p_word_val_23 + (int)p_word_val_59);
        p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
        p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
        p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
        p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
        p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
        p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
      }
      else {
        p_word_val_5 = p_word_val_59;
        p_word_val_59 = (undefined2 *)((int)p_byte_buf_60 + 3);
        out(*p_word_val_5,CONCAT11((byte)local_word_90,local_word_91));
        p_word_val_3 = (uint *)(CONCAT11(local_byte_grid_a0[6],local_byte_grid_a0[5]) + 0x73);
        calc_int_58 = ((uint)&local_word_8b & 3) - (*p_word_val_3 & 3);
        *p_word_val_3 = *p_word_val_3 + (uint)(0 < calc_int_58) * calc_int_58;
      }
      p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
      p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
      p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
      p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
      p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
      p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
      p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
      p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
      p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
      p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
      p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
      p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
      p_word_val_23[CONCAT11(local_byte_grid_a0[6],local_byte_grid_a0[5])] =
           p_word_val_23[CONCAT11(local_byte_grid_a0[6],local_byte_grid_a0[5])] + local_byte_93;
      p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
      p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
      p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
      p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
      p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
      p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
      p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
      p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
      p_word_val_23[(int)p_word_val_59] = p_word_val_23[(int)p_word_val_59] + local_byte_8d;
      p_byte_buf_60 = (byte *)p_word_val_59;
      goto code_r0x000104ab;
    }
  }
  char_code_68 = (char)p_char_str_24;
  p_word_val_23[(int)p_byte_buf_60] = p_word_val_23[(int)p_byte_buf_60] + char_code_68;
  p_word_val_23[(int)p_byte_buf_60] = p_word_val_23[(int)p_byte_buf_60] + char_code_68;
  p_word_val_23[(int)p_byte_buf_60] = p_word_val_23[(int)p_byte_buf_60] + char_code_68;
  p_word_val_23[(int)p_byte_buf_60] = p_word_val_23[(int)p_byte_buf_60] + char_code_68;
  p_word_val_23[(int)p_byte_buf_60] = p_word_val_23[(int)p_byte_buf_60] + char_code_68;
  p_word_val_23[(int)p_byte_buf_60] = p_word_val_23[(int)p_byte_buf_60] + char_code_68;
  p_word_val_23[(int)p_byte_buf_60] = p_word_val_23[(int)p_byte_buf_60] + char_code_68;
code_r0x000104ab:
  char_code_68 = (char)p_char_str_24;
  p_word_val_23[(int)p_byte_buf_60] = p_word_val_23[(int)p_byte_buf_60] + char_code_68;
  p_word_val_23[(int)p_byte_buf_60] = p_word_val_23[(int)p_byte_buf_60] + char_code_68;
  p_word_val_23[(int)p_byte_buf_60] = p_word_val_23[(int)p_byte_buf_60] + char_code_68;
  p_word_val_23[(int)p_byte_buf_60] = p_word_val_23[(int)p_byte_buf_60] + char_code_68;
  p_word_val_23[(int)p_byte_buf_60] = p_word_val_23[(int)p_byte_buf_60] + char_code_68;
  p_word_val_23[(int)p_byte_buf_60] = p_word_val_23[(int)p_byte_buf_60] + char_code_68;
  p_word_val_23[(int)p_byte_buf_60] = p_word_val_23[(int)p_byte_buf_60] + char_code_68;
  p_word_val_23[(int)p_byte_buf_60] = p_word_val_23[(int)p_byte_buf_60] + char_code_68;
  p_word_val_23[(int)p_byte_buf_60] = p_word_val_23[(int)p_byte_buf_60] + char_code_68;
  return p_char_str_24;
switchD_1000_f905_caseD_1d:
  do {
    calc_int_58 = CONCAT11((char)(reg_input_cx >> 8),0x40);
    local_word_a6 = (code *)(((int)(char)p_char_str_24[-0x3102] * (int)stack_pc_6) / calc_int_58);
    local_word_a4 = (uint *)(((int)(char)p_char_str_24[-0x3101] * (int)stack_pc_6) / calc_int_58);
    local_word_a2 = (code *)(((int)(char)p_char_str_24[-0x3100] * (int)stack_pc_6) / calc_int_58);
    local_byte_a7 = (byte)((uint)local_word_4 >> 8);
    map_view_1183();
    local_word_4 = (char *)((int)local_word_4 + 1);
    while (0xf < (int)local_word_4) {
      do {
        flag_byte_22 = in(0x3da);
      } while ((flag_byte_22 & 8) != 0);
      do {
        flag_byte_22 = in(0x3da);
      } while ((flag_byte_22 & 8) == 0);
      stack_pc_6 = stack_pc_6 + -8;
      if ((int)stack_pc_6 < 0) {
        for (local_word_4 = (char *)0x0; (int)local_word_4 < 0x10; local_word_4 = (char *)((int)local_word_4 + 1)) {
          local_word_a2._0_1_ = 0;
          local_word_a2._1_1_ = 0;
          local_word_a4._0_1_ = 0;
          local_word_a4._1_1_ = 0;
          local_word_a6._0_1_ = 0;
          local_word_a6._1_1_ = 0;
          local_byte_a7 = (byte)((uint)local_word_4 >> 8);
          map_view_1183();
        }
        *(undefined2 *)0xcdc = 1;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0x9e;
        local_word_a4._1_1_ = 0xb0;
        p_char_str_24 = (code *)map_view_153f();
        return p_char_str_24;
      }
      local_word_4 = (char *)0x0;
    }
    reg_input_cx = 0;
    p_char_str_24 = (code *)((int)local_word_4 * 3);
  } while( true );
LAB_13f2_168e:
  while( true ) {
    local_word_91 = reg_val_20;
    local_word_92 = reg_val_19;
    p_stack_word_24 = (undefined2 *)((int)reg_input_ax * 2 + 0x1a34);
    reg_val_65 = *(undefined2 *)((int)reg_input_ax * 2 + 0x1a36);
    local_word_a2._0_1_ = (byte)reg_val_65;
    local_word_a2._1_1_ = (byte)((uint)reg_val_65 >> 8);
    local_word_a4._0_1_ = (byte)*p_stack_word_24;
    local_word_a4._1_1_ = (byte)((uint)*p_stack_word_24 >> 8);
    local_word_22 = 0x34bd;
    local_word_a6._0_1_ = (undefined1)reg_val_67;
    local_word_a6._1_1_ = (byte)((uint)reg_val_67 >> 8);
    local_byte_a7 = 0x55;
    picture_03e2();
    local_word_8e = 0;
    local_byte_8d = 0;
    local_word_90._0_1_ = 0xb;
    local_word_90._1_1_ = 0;
    local_word_94 = 0xe7;
    local_byte_93 = 10;
    local_word_96 = 6;
    local_word_95 = 0;
    local_word_98._0_1_ = 0;
    local_word_98._1_1_ = 0;
    local_byte_grid_a0[6] = (byte)saved_reg_si;
    local_byte_grid_a0[7] = (byte)((uint)saved_reg_si >> 8);
    local_byte_grid_a0[4] = (byte)p_word_val_62;
    local_byte_grid_a0[5] = (byte)((uint)p_word_val_62 >> 8);
    local_byte_grid_a0[2] = (byte)p_stack_word_24[3];
    local_byte_grid_a0[3] = (byte)((uint)p_stack_word_24[3] >> 8);
    local_byte_grid_a0[0] = (byte)p_stack_word_24[2];
    local_byte_grid_a0[1] = (byte)((uint)p_stack_word_24[2] >> 8);
    local_word_a2._0_1_ = 0x40;
    local_word_a2._1_1_ = 0x1f;
    reg_val_67 = 8000;
    local_word_a4._0_1_ = 0x1f;
    local_word_a4._1_1_ = 0x56;
    local_word_92 = reg_val_17;
    local_word_91 = reg_val_18;
    picture_03e2();
    local_int_8a = local_int_8a + 1;
    reg_val_19 = local_word_92;
    reg_val_20 = local_word_91;
    if (0x13 < local_int_8a) break;
    p_stack_int_b0 = (int *)0x0;
    saved_reg_si = (uint *)0x9;
    local_word_b2 = 9;
    p_word_val_62 = (uint *)0x1d;
    local_word_b4 = 0x1d;
    reg_input_ax = (code *)(local_int_8a * 4);
  }
  calc_int_58 = 1;
  while (calc_int_58 != 0) {
    calc_int_58 = 0;
    for (local_int_8a = 0; calc_int_25 = local_int_8a, local_int_8a < 0x14; local_int_8a = local_int_8a + 1) {
LAB_13f2_1730:
      local_word_98 = calc_int_25 + 1;
      if (local_word_98 < 0x14) {
        calc_int_25 = local_word_98;
        if (local_int_8a != local_word_98) {
          p_stack_int_20 = (int *)(local_int_8a * 2 + -0x32bc);
          calc_int_61 = *p_stack_int_20;
          local_word_8e = (undefined1)calc_int_61;
          local_byte_8d = (byte)((uint)calc_int_61 >> 8);
          p_stack_int_1e = (int *)(local_word_98 * 2 + -0x32bc);
          calc_int_29 = *p_stack_int_1e;
          local_word_8c = (undefined1)calc_int_29;
          local_word_8b = (undefined1)((uint)calc_int_29 >> 8);
          if (((-1 < calc_int_61) && (-1 < calc_int_29)) &&
             ((*(char *)(calc_int_61 * 0x132 + 0x350) != '\0' &&
              (*(char *)(calc_int_29 * 0x132 + 0x350) != '\0')))) {
            calc_int_12 = calc_int_61 * 0x132;
            p_char_str_32 = (char *)(calc_int_12 + 0x220);
            char_code_68 = *(char *)(calc_int_12 + 0x34f);
            local_word_1c._0_2_ = CONCAT11((char)((uint)calc_int_12 >> 8),char_code_68);
            local_word_1c._2_2_ = 0x34bd;
            p_char_str_63 = (char *)(calc_int_29 * 0x132 + 0x220);
            char_code_21 = *(char *)(calc_int_29 * 0x132 + 0x34f);
            if (char_code_21 <= char_code_68) {
              if (char_code_68 != char_code_21) goto LAB_13f2_1730;
              reg_val_31 = 0xffff;
              do {
                if (reg_val_31 == 0) break;
                reg_val_31 = reg_val_31 - 1;
                p_char_str_1 = p_char_str_63;
                p_char_str_63 = p_char_str_63 + 1;
              } while (*p_char_str_1 != '\0');
              reg_val_31 = ~reg_val_31;
              flag_byte_70 = SBORROW2((int)p_char_str_63,reg_val_31);
              p_char_str_63 = p_char_str_63 + -reg_val_31;
              flag_byte_69 = (int)p_char_str_63 < 0;
              flag_byte_71 = p_char_str_63 == (char *)0x0;
              do {
                if (reg_val_31 == 0) break;
                reg_val_31 = reg_val_31 - 1;
                p_char_str_6 = p_char_str_63;
                p_char_str_63 = p_char_str_63 + 1;
                p_char_str_1 = p_char_str_32;
                p_char_str_32 = p_char_str_32 + 1;
                char_code_21 = *p_char_str_6;
                char_code_68 = *p_char_str_1;
                flag_byte_70 = SBORROW1(char_code_68,char_code_21);
                flag_byte_69 = (char)(char_code_68 - char_code_21) < '\0';
                flag_byte_71 = char_code_68 == char_code_21;
              } while (flag_byte_71);
              if (flag_byte_71 || flag_byte_70 != flag_byte_69) goto LAB_13f2_1730;
            }
            *p_stack_int_20 = calc_int_29;
            *p_stack_int_1e = calc_int_61;
            calc_int_58 = calc_int_58 + 1;
          }
        }
        goto LAB_13f2_1730;
      }
    }
  }
  local_word_96 = 0;
  local_word_95 = 0;
  local_word_94 = 0;
  local_byte_93 = 0;
  local_int_8a = 0;
  local_word_90 = 0;
  goto switchD_1000_f905_caseD_e;
switchD_1000_f905_caseD_3:
  do {
    local_word_a2._0_1_ = 0x42;
    local_word_a2._1_1_ = 0;
    local_word_a4._0_1_ = (byte)reg_val_67;
    local_word_a4._1_1_ = (byte)((uint)reg_val_67 >> 8);
    local_word_a6._0_1_ = 0xf4;
    local_word_a6._1_1_ = 0x2e;
    calc_int_58 = fonts_0505();
    reg_val_67 = 0x21c2;
    if (calc_int_58 == 0) {
      *p_stack_word_16 = 0;
    }
    while( true ) {
      do {
        local_word_4a2 = local_word_4a2 + 1;
        do {
          p_stack_byte_488 = (byte *)CONCAT22(p_stack_byte_488._2_2_,(byte *)p_stack_byte_488 + 1);
          stack_pc_490 = stack_pc_490 + 1;
          while (0x1f < (int)stack_pc_490) {
            local_word_a2._0_1_ = 0;
            local_word_a2._1_1_ = 0;
            local_word_a4._0_1_ = 0;
            local_word_a4._1_1_ = 0;
            local_word_a6._0_1_ = (undefined1)reg_val_67;
            local_word_a6._1_1_ = (byte)((uint)reg_val_67 >> 8);
            reg_val_67 = 0x119a;
            local_byte_a7 = 0x2f;
            main_menu_wait_frame_and_poll_keys();
            local_int_48e = local_int_48e + 1;
            if (0x1f < local_int_48e) {
              if (*(int *)0xd750 < 5) {
                local_word_a2._0_1_ = (byte)*(undefined2 *)0xd330;
                local_word_a2._1_1_ = (byte)((uint)*(undefined2 *)0xd330 >> 8);
                local_word_a4._0_1_ = (byte)*(undefined2 *)0xd32e;
                local_word_a4._1_1_ = (byte)((uint)*(undefined2 *)0xd32e >> 8);
                local_byte_a7 = 7;
                p_stack_int_b0 = (int *)0x2f81;
                local_word_a6._0_1_ = local_word_92;
                local_word_a6._1_1_ = local_word_91;
                waypoints_00be();
                local_word_a4._0_1_ = 0xdc;
                local_word_a4._1_1_ = 7;
                local_byte_a7 = (byte)((uint)local_buf_80 >> 8);
                reg_val_67 = 0x25e7;
                local_word_a6._0_1_ = reg_val_33;
                local_word_a6._1_1_ = flag_byte_22;
                local_word_a2._0_1_ = local_word_92;
                local_word_a2._1_1_ = local_word_91;
                long_val_74 = airfields_00c4();
                local_word_1c = long_val_74;
                local_word_1c = 0;
                if (long_val_74 != 0) {
                  local_word_a2._0_1_ = 0;
                  local_word_a2._1_1_ = 0;
                  local_word_a4._0_1_ = 0;
                  local_word_a4._1_1_ = 0;
                  local_word_a6._0_1_ = (undefined1)((ulong)long_val_74 >> 0x10);
                  local_word_a6._1_1_ = (byte)((ulong)long_val_74 >> 0x18);
                  local_byte_a7 = (byte)((ulong)long_val_74 >> 8);
                  local_word_1c = long_val_74;
                  digi_sound_002e();
                  local_word_a2._0_1_ = (byte)((ulong)local_word_1c >> 0x10);
                  local_word_a2._1_1_ = (byte)((ulong)local_word_1c >> 0x18);
                  local_word_a4._0_1_ = (byte)local_word_1c;
                  local_word_a4._1_1_ = (byte)((ulong)local_word_1c >> 8);
                  local_word_a6._0_1_ = 1;
                  local_word_a6._1_1_ = 0;
                  local_byte_a7 = 4;
                  p_stack_int_b0 = (int *)0x2fcb;
                  time_clock_016a();
                  local_word_a2._0_1_ = (byte)((ulong)local_word_1c >> 0x10);
                  local_word_a2._1_1_ = (byte)((ulong)local_word_1c >> 0x18);
                  local_word_a4._0_1_ = (byte)local_word_1c;
                  local_word_a4._1_1_ = (byte)((ulong)local_word_1c >> 8);
                  local_word_a6._0_1_ = 0x25;
                  local_word_a6._1_1_ = 0x26;
                  local_byte_a7 = 0x2f;
                  airfields_0006();
                  return (code *)0x1;
                }
              }
              if (iRam0002ff06 != 0) {
                for (local_word_4a2 = 0; local_word_4a2 < 0x10; local_word_4a2 = local_word_4a2 + 1) {
                  calc_int_25 = local_word_4a2 * 2;
                  calc_int_58 = *(int *)(calc_int_25 + -0x48a8);
                  if (-1 < calc_int_58) {
                    local_word_4 = (char *)0x34bd;
                    if ((int)(uint)local_byte_grid_481[*(int *)(calc_int_25 + -0x4888) * 0x20 + calc_int_58 + 1] <
                        *(int *)(calc_int_25 + -0x4868)) {
                      local_int_49e = 1;
                      local_word_a2._0_1_ = 0;
                      local_word_a2._1_1_ = 4;
                      local_word_a4._0_1_ = 0;
                      local_word_a4._1_1_ = 0;
                      local_byte_a7 = (byte)((uint)(local_byte_grid_481 + 1) >> 8);
                      reg_val_67 = 0x2894;
                      local_word_a6._0_1_ = reg_val_33;
                      local_word_a6._1_1_ = flag_byte_22;
                      sb_driver_0002();
                      local_byte_grid_481
                      [*(int *)(calc_int_25 + -0x4888) * 0x20 + *(int *)(calc_int_25 + -0x48a8) + 1] =
                           (byte)*(int *)(calc_int_25 + -0x4868);
                      while (local_int_49e != 0) {
                        local_word_a2._0_1_ = 0;
                        local_word_a2._1_1_ = 0;
                        local_word_a4._0_1_ = 0;
                        local_word_a4._1_1_ = 0;
                        local_word_a6._0_1_ = (undefined1)reg_val_67;
                        local_word_a6._1_1_ = (byte)((uint)reg_val_67 >> 8);
                        reg_val_67 = 0x119a;
                        local_byte_a7 = 0x30;
                        main_menu_wait_frame_and_poll_keys();
                        local_int_49e = 0;
                        local_word_4a0 = 0x21;
                        for (local_int_48e = 1; local_int_48e < 0x1f; local_int_48e = local_int_48e + 1) {
                          for (stack_pc_490 = (code *)0x1; (int)stack_pc_490 < 0x1f;
                              stack_pc_490 = stack_pc_490 + 1) {
                            local_int_492 = (int)(local_byte_grid_481[local_word_4a0 + 1] - 1) >>
                                         (*(byte *)(local_word_4a0 + -0x6210) & 0x1f);
                            flag_byte_9 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0);
                            local_word_49c = (uint)flag_byte_9;
                            flag_byte_13 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x400);
                            local_word_49a = (uint)flag_byte_13;
                            flag_byte_7 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x800);
                            local_word_498 = (uint)flag_byte_7;
                            flag_byte_34 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0xc00);
                            local_word_496 = (uint)flag_byte_34;
                            flag_byte_8 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x1000);
                            local_word_494 = (uint)flag_byte_8;
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x20) & 0x80)
                                  == 0x80) &&
                                (((((flag_byte_13 & 1) != 0 || ((flag_byte_7 & 1) != 0)) || ((flag_byte_13 & 2) != 0))
                                 || (((flag_byte_7 & 0x80) != 0 || ((flag_byte_9 & 1) != 0)))))) &&
                               ((int)(uint)*(byte *)((int)&local_word_4a0 + local_word_4a0) < local_int_492)) {
                              *(byte *)((int)&local_word_4a0 + local_word_4a0) = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x1f) & 0x80)
                                  == 0x80) && (((flag_byte_7 & 2) != 0 || ((flag_byte_9 & 2) != 0)))) &&
                               (p_byte_buf_60 = (byte *)((int)&local_word_4a0 + local_word_4a0 + 1),
                               (int)(uint)*p_byte_buf_60 < local_int_492)) {
                              *p_byte_buf_60 = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 1) & 0x80) ==
                                 0x80) &&
                               ((((((flag_byte_7 & 4) != 0 || ((flag_byte_8 & 4) != 0)) || ((flag_byte_7 & 8) != 0))
                                 || (((flag_byte_8 & 2) != 0 || ((flag_byte_9 & 4) != 0)))) &&
                                ((int)(uint)local_byte_grid_481[local_word_4a0 + 2] < local_int_492)))) {
                              local_byte_grid_481[local_word_4a0 + 2] = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x21) & 0x80)
                                  == 0x80) && (((flag_byte_8 & 8) != 0 || ((flag_byte_9 & 8) != 0)))) &&
                               ((int)(uint)local_byte_grid_461[local_word_4a0 + 2] < local_int_492)) {
                              local_byte_grid_461[local_word_4a0 + 2] = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x20) & 0x80)
                                 == 0x80) &&
                               ((((((flag_byte_34 & 0x10) != 0 || ((flag_byte_8 & 0x10) != 0)) ||
                                  ((flag_byte_34 & 8) != 0)) ||
                                 (((flag_byte_8 & 0x20) != 0 || ((flag_byte_9 & 0x10) != 0)))) &&
                                ((int)(uint)local_byte_grid_461[local_word_4a0 + 1] < local_int_492)))) {
                              local_byte_grid_461[local_word_4a0 + 1] = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x1f) & 0x80)
                                  == 0x80) && (((flag_byte_34 & 0x20) != 0 || ((flag_byte_9 & 0x20) != 0)))) &&
                               ((int)(uint)local_byte_grid_461[local_word_4a0] < local_int_492)) {
                              local_byte_grid_461[local_word_4a0] = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -1) & 0x80) ==
                                  0x80) &&
                                (((((flag_byte_13 & 0x40) != 0 || ((flag_byte_34 & 0x40) != 0)) ||
                                  ((flag_byte_13 & 0x20) != 0)) ||
                                 (((flag_byte_34 & 0x80) != 0 || ((flag_byte_9 & 0x40) != 0)))))) &&
                               ((int)(uint)local_byte_grid_481[local_word_4a0] < local_int_492)) {
                              local_byte_grid_481[local_word_4a0] = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x21) & 0x80)
                                  == 0x80) && (((flag_byte_13 & 0x80) != 0 || ((flag_byte_9 & 0x80) != 0)))) &&
                               (p_byte_buf_60 = (byte *)((int)&local_word_4a2 + local_word_4a0 + 1),
                               (int)(uint)*p_byte_buf_60 < local_int_492)) {
                              *p_byte_buf_60 = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            local_word_4a0 = local_word_4a0 + 1;
                          }
                          local_word_4a0 = local_word_4a0 + 2;
                        }
                      }
                      local_word_4a0 = 0;
                      for (local_int_48e = 0; local_int_48e < 0x20; local_int_48e = local_int_48e + 1) {
                        for (stack_pc_490 = (code *)0x0; (int)stack_pc_490 < 0x20;
                            stack_pc_490 = stack_pc_490 + 1) {
                          if (*(byte *)(local_word_4a0 + -0x6610) < local_byte_grid_481[local_word_4a0 + 1]) {
                            *(byte *)(local_word_4a0 + -0x6610) = local_byte_grid_481[local_word_4a0 + 1];
                          }
                          local_word_4a0 = local_word_4a0 + 1;
                        }
                      }
                    }
                  }
                }
                local_int_49e = 1;
                while (local_int_49e != 0) {
                  local_word_a2._0_1_ = 0;
                  local_word_a2._1_1_ = 0;
                  local_word_a4._0_1_ = 0;
                  local_word_a4._1_1_ = 0;
                  local_word_a6._0_1_ = (undefined1)reg_val_67;
                  local_word_a6._1_1_ = (byte)((uint)reg_val_67 >> 8);
                  reg_val_67 = 0x119a;
                  local_byte_a7 = 0x34;
                  main_menu_wait_frame_and_poll_keys();
                  local_int_49e = 0;
                  local_word_4a0 = 0x21;
                  for (local_int_48e = 1; local_int_48e < 0x1f; local_int_48e = local_int_48e + 1) {
                    for (stack_pc_490 = (code *)0x1; (int)stack_pc_490 < 0x1f;
                        stack_pc_490 = stack_pc_490 + 1) {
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
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x21) & 0x80) == 0x80
                          ) && ((int)(uint)*(byte *)(local_word_4a0 + -0x65ef) < local_int_492)) {
                        *(byte *)(local_word_4a0 + -0x65ef) = (byte)local_int_492;
                        local_int_49e = local_int_49e + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x20) & 0x80) == 0x80
                          ) && ((int)(uint)*(byte *)(local_word_4a0 + -0x65f0) < local_int_492)) {
                        *(byte *)(local_word_4a0 + -0x65f0) = (byte)local_int_492;
                        local_int_49e = local_int_49e + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x1f) & 0x80) == 0x80
                          ) && ((int)(uint)*(byte *)(local_word_4a0 + -0x65f1) < local_int_492)) {
                        *(byte *)(local_word_4a0 + -0x65f1) = (byte)local_int_492;
                        local_int_49e = local_int_49e + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -1) & 0x80) == 0) &&
                         ((int)(uint)*(byte *)(local_word_4a0 + -0x6611) < local_int_492)) {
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
LAB_119a_1cea:
                    local_word_4a0 = local_word_4a0 + 2;
                  }
                }
                return (code *)0x1;
              }
              return (code *)0x1;
            }
            stack_pc_490 = (code *)0x0;
          }
        } while ((*p_stack_byte_488 & 0x82) != 0x82);
      } while (0xf < local_word_4a2);
      calc_int_58 = local_word_4a2 * 2;
      *(uint *)(calc_int_58 + -0x48a8) = (uint)stack_pc_490;
      *(int *)(calc_int_58 + -0x4888) = local_int_48e;
      p_stack_word_16 = (undefined2 *)(calc_int_58 + -0x4868);
      *p_stack_word_16 = 8;
      stack_arg_0000ffec = 0x34bd;
      reg_input_ax = stack_pc_490;
      calc_int_58 = local_int_48e;
      if (*(int *)0xda8 != 0) break;
      local_word_a4 = (uint *)local_buf_48a;
      local_byte_a7 = (byte)((uint)local_buf_48c >> 8);
      local_word_b2 = 0x2f25;
      p_stack_int_b0 = (int *)reg_val_67;
      local_word_a6._0_1_ = reg_val_33;
      local_word_a6._1_1_ = flag_byte_22;
      local_word_a2._0_1_ = reg_val_33;
      local_word_a2._1_1_ = flag_byte_22;
      calc_int_58 = fonts_0505();
      reg_val_67 = 0x21c2;
      if (calc_int_58 == 0) {
        *(undefined2 *)(local_word_4a2 * 2 + -0x4868) = 0;
      }
    }
code_r0x00012ee2:
    local_byte_a7 = (byte)((uint)calc_int_58 >> 8);
    local_byte_grid_a0[0] = (byte)reg_input_ax;
    local_byte_grid_a0[1] = (byte)((uint)reg_input_ax >> 8);
  } while( true );
switchD_1000_f905_caseD_e:
  for (; local_word_91 = reg_val_20, local_word_92 = reg_val_19, local_int_8a < 0x14; local_int_8a = local_int_8a + 1) {
    calc_int_58 = *(int *)(local_int_8a * 2 + -0x32bc);
    if (-1 < calc_int_58) {
      local_word_8e = (undefined1)calc_int_58;
      local_byte_8d = (byte)((uint)calc_int_58 >> 8);
      flag_byte_71 = false;
      if (*(int *)0xcd40 == 0x34bd) {
        flag_byte_71 = calc_int_58 * 0x132 + 0x220 == *(int *)0xcd3e;
      }
      local_word_94 = local_word_8e;
      local_byte_93 = local_byte_8d;
      if (flag_byte_71) {
        local_word_96 = 1;
        local_word_95 = 0;
        local_word_a2._0_1_ = (byte)*(undefined2 *)0xcd40;
        local_word_a2._1_1_ = (byte)((uint)*(undefined2 *)0xcd40 >> 8);
        local_word_a4._0_1_ = (byte)*(undefined2 *)0xcd3e;
        local_word_a4._1_1_ = (byte)((uint)*(undefined2 *)0xcd3e >> 8);
        local_word_a6._0_1_ = (undefined1)reg_val_67;
        local_word_a6._1_1_ = (byte)((uint)reg_val_67 >> 8);
        local_byte_a7 = 0x57;
        flightplan_1a8a();
        local_word_a2._0_1_ = 0;
        local_word_a2._1_1_ = 0;
        local_word_a4._0_1_ = 1;
        local_word_a4._1_1_ = 0;
        local_word_a6._0_1_ = 10;
        local_word_a6._1_1_ = 0;
        local_byte_a7 = 0;
        p_stack_int_b0 = (int *)*(undefined2 *)(local_int_8a * 8 + 0x1a34);
        local_word_b2 = 0x13f2;
        local_word_b4 = 0x57e4;
        picture_03e2();
        local_word_a2._0_1_ = 0;
        local_word_a2._1_1_ = 0;
        local_word_a4._0_1_ = 0xf;
        local_word_a4._1_1_ = 0;
        local_word_a6._0_1_ = 7;
        local_word_a6._1_1_ = 0;
        local_byte_a7 = 0;
        p_stack_int_b0 = (int *)0x5803;
        picture_03e2();
      }
      else {
        local_word_a2._0_1_ = 0;
        local_word_a2._1_1_ = 0;
        local_word_a4._0_1_ = 0;
        local_word_a4._1_1_ = 0;
        local_word_a6._0_1_ = 10;
        local_word_a6._1_1_ = 0;
        local_byte_a7 = 0;
        p_stack_int_b0 = (int *)*(undefined2 *)(local_int_8a * 8 + 0x1a34);
        local_word_b4 = 0x583e;
        local_word_b2 = reg_val_67;
        picture_03e2();
        local_word_a2._0_1_ = 0;
        local_word_a2._1_1_ = 0;
        local_word_a4._0_1_ = 0xc;
        local_word_a4._1_1_ = 0;
        local_word_a6._0_1_ = 7;
        local_word_a6._1_1_ = 0;
        local_byte_a7 = 0;
        p_stack_int_b0 = (int *)0x585d;
        picture_03e2();
      }
      calc_int_58 = CONCAT11(local_byte_8d,local_word_8e) * 0x132;
      local_word_a4 = (uint *)(calc_int_58 + 0x220);
      local_word_a2._0_1_ = 0xbd;
      local_word_a2._1_1_ = 0x34;
      calc_int_25 = *(char *)(calc_int_58 + 0x34f) * 4;
      reg_val_67 = *(undefined2 *)(calc_int_25 + 0x928);
      local_word_a6._0_1_ = (undefined1)reg_val_67;
      local_word_a6._1_1_ = (byte)((uint)reg_val_67 >> 8);
      local_byte_a7 = (byte)((uint)*(undefined2 *)(calc_int_25 + 0x926) >> 8);
      p_stack_int_b0 = &local_int_88;
      local_word_b2 = 8000;
      local_word_b4 = 0x589e;
      waypoints_00be();
      local_word_a2._0_1_ = 0;
      local_word_a2._1_1_ = 0;
      local_word_a4._0_1_ = 0xb;
      local_word_a4._1_1_ = 0;
      local_byte_a7 = (byte)((uint)&local_int_88 >> 8);
      p_stack_int_b0 = (int *)0x1d;
      calc_int_25 = local_int_8a * 8;
      local_word_b2 = *(undefined2 *)(calc_int_25 + 0x1a36);
      local_word_b4 = *(undefined2 *)(calc_int_25 + 0x1a34);
      local_word_4 = (char *)0x34bd;
      local_word_b6 = 0x2696;
      local_word_b8 = 0x58e2;
      local_word_a6._0_1_ = reg_val_33;
      local_word_a6._1_1_ = flag_byte_22;
      picture_03e2();
      calc_int_58 = *(char *)(calc_int_58 + 0x350) * 4;
      reg_val_67 = *(undefined2 *)(calc_int_58 + 0x972);
      local_word_a2._0_1_ = (byte)reg_val_67;
      local_word_a2._1_1_ = (byte)((uint)reg_val_67 >> 8);
      reg_val_67 = *(undefined2 *)(calc_int_58 + 0x970);
      local_word_a4._0_1_ = (byte)reg_val_67;
      local_word_a4._1_1_ = (byte)((uint)reg_val_67 >> 8);
      local_byte_a7 = 10;
      p_stack_int_b0 = (int *)0x590c;
      local_word_a6._0_1_ = reg_val_17;
      local_word_a6._1_1_ = reg_val_18;
      waypoints_00be();
      local_word_a2._0_1_ = 0;
      local_word_a2._1_1_ = 0;
      local_word_a4._0_1_ = 0xb;
      local_word_a4._1_1_ = 0;
      local_byte_a7 = (byte)((uint)&local_int_88 >> 8);
      p_stack_int_b0 = (int *)0x1d;
      local_word_b2 = *(undefined2 *)(calc_int_25 + 0x1a3a);
      local_word_b4 = *(undefined2 *)(calc_int_25 + 0x1a38);
      local_word_b6 = 0x2696;
      reg_val_67 = 8000;
      local_word_b8 = 0x5939;
      local_word_a6._0_1_ = reg_val_33;
      local_word_a6._1_1_ = flag_byte_22;
      picture_03e2();
    }
    reg_val_19 = local_word_92;
    reg_val_20 = local_word_91;
  }
  local_word_a2._0_1_ = 0;
  local_word_a2._1_1_ = 0;
  local_word_a4._0_1_ = 0;
  local_word_a4._1_1_ = 0;
  local_word_a6._0_1_ = 9;
  local_word_a6._1_1_ = 0;
  local_byte_a7 = 0;
  p_stack_int_b0 = (int *)0x5967;
  p_char_str_24 = (code *)picture_03e2();
  *(undefined2 *)0x7e0 = 0;
  if (CONCAT11(local_word_95,local_word_96) == 0) {
    *(int *)0xcd42 = CONCAT11(local_byte_93,local_word_94);
    *(undefined2 *)0xcd40 = 0x34bd;
    *(int *)0xcd3e = CONCAT11(local_byte_93,local_word_94) * 0x132 + 0x220;
    local_word_a2._0_1_ = local_word_94;
    local_word_a2._1_1_ = local_byte_93;
    local_word_a4._0_1_ = 0x40;
    local_word_a4._1_1_ = 0x1f;
    local_word_a6._0_1_ = 0x9c;
    local_word_a6._1_1_ = 0x59;
    flightplan_320b();
    local_word_a2._0_1_ = 0xf2;
    local_word_a2._1_1_ = 0x13;
    local_word_a4._0_1_ = 0xa3;
    local_word_a4._1_1_ = 0x59;
    p_char_str_24 = (code *)flightplan_1623();
  }
  return p_char_str_24;
switchD_1000_f905_caseD_12:
  while( true ) {
    if (flag_byte_71 == (int)p_char_str_24 < 0) {
      return reg_input_ax;
    }
    local_word_4 = (char *)((char)arg_val_5 * 0xe0 + 0x1f94 + (int)reg_input_ax * 0xe);
    if (*local_word_4 == '\0') break;
    reg_input_ax = stack_pc_66 + 1;
    flag_byte_71 = SBORROW2((int)reg_input_ax,0x10);
    p_char_str_24 = stack_pc_66 + -0xf;
    stack_pc_66 = reg_input_ax;
  }
  *(int *)0xca2 = *(int *)0xca2 + 1;
  *local_word_4 = '\x01';
  *(int **)(local_word_4 + 2) = (int *)arg_val_2;
  *(code **)(local_word_4 + 4) = arg_val_2._2_2_;
  *(int *)(local_word_4 + 6) = arg_val_3;
  *(code **)(local_word_4 + 8) = arg_val_4;
  local_word_a2._0_1_ = 0;
  local_word_a2._1_1_ = 0x10;
  local_word_a4._0_1_ = 0x98;
  local_word_a4._1_1_ = 0x83;
  p_char_str_72 = (code *)preferences_0008();
  *(int *)(local_word_4 + 0xc) = (int)((ulong)p_char_str_72 >> 0x10);
  *(code **)(local_word_4 + 10) = (code *)p_char_str_72;
  return (code *)p_char_str_72;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Near entry-point wrapper for main_menu_event_loop_and_dispatcher.
 */


// -------------------------------------------------------------

// Function: main_menu_event_loop_and_dispatcher_near at 119a:09cc

/* WARNING: Instruction at (ram,0x0001c484) overlaps instruction at (ram,0x0001c483)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00010450) */
/* WARNING: Removing unreachable block (ram,0x00010455) */
/* WARNING: Removing unreachable block (ram,0x00010457) */
/* WARNING: Removing unreachable block (ram,0x00010466) */
/* WARNING: Removing unreachable block (ram,0x000104c5) */
/* WARNING: Removing unreachable block (ram,0x000104ca) */
/* WARNING: Removing unreachable block (ram,0x000104cf) */
/* WARNING: Removing unreachable block (ram,0x000104d4) */
/* WARNING: Removing unreachable block (ram,0x000104dd) */
/* WARNING: Removing unreachable block (ram,0x000104de) */
/* WARNING: Removing unreachable block (ram,0x000104ea) */
/* WARNING: Removing unreachable block (ram,0x000104e4) */
/* WARNING: Removing unreachable block (ram,0x000104eb) */
/* WARNING: Removing unreachable block (ram,0x000104f0) */
/* WARNING: Removing unreachable block (ram,0x000104f5) */
/* WARNING: Removing unreachable block (ram,0x000104fa) */
/* WARNING: Removing unreachable block (ram,0x00010503) */
/* WARNING: Removing unreachable block (ram,0x00010539) */
/* WARNING: Removing unreachable block (ram,0x0001053d) */
/* WARNING: Removing unreachable block (ram,0x00010544) */
/* WARNING: Removing unreachable block (ram,0x00010547) */
/* WARNING: Removing unreachable block (ram,0x00010508) */
/* WARNING: Removing unreachable block (ram,0x0001050d) */
/* WARNING: Removing unreachable block (ram,0x00010512) */
/* WARNING: Removing unreachable block (ram,0x0001054c) */
/* WARNING: Removing unreachable block (ram,0x00010514) */
/* WARNING: Removing unreachable block (ram,0x00010519) */
/* WARNING: Removing unreachable block (ram,0x00010523) */
/* WARNING: Removing unreachable block (ram,0x0001052d) */
/* WARNING: Removing unreachable block (ram,0x0001052f) */
/* WARNING: Removing unreachable block (ram,0x00010530) */
/* WARNING: Removing unreachable block (ram,0x00010538) */
/* WARNING: Removing unreachable block (ram,0x0001054f) */

code * main_menu_event_loop_and_dispatcher_near(int arg_val_1,int *arg_val_2,int arg_val_3,code *arg_val_4,undefined3 arg_val_5)

{
  char *p_char_str_1;
  int *p_int_val_2;
  uint *p_word_val_3;
  byte *p_byte_buf_4;
  undefined2 *p_word_val_5;
  char *p_char_str_6;
  byte flag_byte_7;
  byte flag_byte_8;
  byte flag_byte_9;
  uint *p_word_val_10;
  undefined2 reg_val_11;
  int calc_int_12;
  byte flag_byte_13;
  undefined1 reg_val_14;
  undefined1 reg_val_15;
  undefined1 reg_val_16;
  undefined1 reg_val_17;
  undefined1 reg_val_18;
  undefined1 reg_val_19;
  undefined1 reg_val_20;
  char char_code_21;
  byte flag_byte_22;
  undefined1 *p_word_val_23;
  code *reg_input_ax;
  code *p_char_str_24;
  int calc_int_25;
  uint reg_val_26;
  uint reg_input_cx;
  int *p_int_val_27;
  undefined1 reg_val_28;
  int reg_input_dx;
  int calc_int_29;
  int extra_ret_dx;
  code *p_char_str_30;
  undefined1 reg_val_33;
  uint reg_val_31;
  char *p_char_str_32;
  byte flag_byte_34;
  byte *p_byte_buf_35;
  undefined1 *p_word_val_36;
  undefined1 *p_word_val_37;
  undefined1 *p_word_val_38;
  undefined1 *p_word_val_39;
  undefined1 *p_word_val_40;
  int *p_int_val_41;
  int *p_int_val_42;
  undefined1 *p_word_val_43;
  undefined1 *p_word_val_44;
  undefined1 *p_word_val_45;
  undefined1 *p_word_val_46;
  undefined1 *p_word_val_47;
  int *p_int_val_48;
  int *p_int_val_49;
  int *p_int_val_50;
  int *p_int_val_51;
  int *p_int_val_52;
  int *p_int_val_53;
  int *p_int_val_54;
  int *p_int_val_55;
  int *p_int_val_56;
  undefined2 *p_word_val_57;
  int saved_reg_bp;
  undefined2 *p_word_val_58;
  byte *p_byte_buf_59;
  uint *saved_reg_si;
  int calc_int_60;
  int calc_int_61;
  uint *saved_reg_di;
  uint *p_word_val_62;
  char *p_char_str_63;
  uint reg_val_64;
  undefined2 reg_val_65;
  undefined2 reg_val_66;
  undefined2 reg_val_67;
  undefined2 saved_reg_ss;
  int saved_reg_ds;
  char char_code_68;
  byte reg_input_af;
  bool flag_byte_69;
  bool flag_byte_70;
  bool flag_byte_71;
  code *p_char_str_72;
  undefined4 reg_val_73;
  long long_val_74;
  undefined2 local_word_000f;
  undefined2 local_word_4a2;
  undefined2 local_word_4a0;
  int local_int_49e;
  uint local_word_49c;
  uint local_word_49a;
  uint local_word_498;
  uint local_word_496;
  uint local_word_494;
  int local_int_492;
  code *stack_pc_490;
  int local_int_48e;
  undefined1 local_buf_48c [2];
  undefined1 local_buf_48a [2];
  byte *p_stack_byte_488;
  byte local_byte_grid_481 [32];
  byte local_byte_grid_461 [802];
  byte local_byte_grid_13f [135];
  undefined2 local_word_b8;
  undefined2 local_word_b6;
  undefined2 local_word_b4;
  undefined2 local_word_b2;
  int *p_stack_int_b0;
  byte local_byte_a7;
  undefined2 local_word_a6;
  undefined2 local_word_a4;
  undefined2 local_word_a2;
  byte local_byte_grid_a0 [8];
  undefined2 local_word_98;
  undefined1 local_word_96;
  undefined1 local_word_95;
  undefined1 local_word_94;
  byte local_byte_93;
  undefined1 local_word_92;
  undefined1 local_word_91;
  undefined2 local_word_90;
  undefined1 local_word_8e;
  byte local_byte_8d;
  undefined1 local_word_8c;
  undefined1 local_word_8b;
  int local_int_8a;
  int local_int_88;
  int local_int_86;
  code *stack_pc_84;
  uint local_word_82;
  undefined1 local_buf_80 [2];
  undefined2 local_word_7e;
  uint *p_stack_word_7c;
  int local_int_76;
  int local_int_74;
  undefined2 local_word_72;
  undefined2 local_word_70;
  undefined1 local_buf_6e [4];
  int local_int_6a;
  int local_int_68;
  code *stack_pc_66;
  uint local_word_64;
  byte local_byte_62;
  code *stack_pc_56;
  code *stack_pc_2a;
  undefined2 local_word_28;
  undefined2 local_word_26;
  undefined2 *p_stack_word_24;
  undefined2 local_word_22;
  int *p_stack_int_20;
  int *p_stack_int_1e;
  undefined4 local_word_1c;
  undefined2 local_word_18;
  undefined2 *p_stack_word_16;
  undefined2 stack_arg_0000ffec;
  uint *p_stack_word_10;
  int local_int_a;
  undefined2 stack_arg_0000fff8;
  code *stack_pc_6;
  undefined2 local_word_4;
  
  p_word_val_23 = &stack0xfffe;
  local_byte_grid_a0[0] = (byte)saved_reg_si;
  local_byte_grid_a0[1] = (byte)((uint)saved_reg_si >> 8);
  reg_val_64 = (uint)((ulong)arg_val_2 >> 0x10);
  reg_val_31 = *arg_val_2 - 1;
  if (3 < reg_val_31) {
    p_char_str_24 = (code *)main_menu_set_triangle_clip_rect();
    return p_char_str_24;
  }
  p_char_str_24 = (code *)(reg_val_31 * 2);
  reg_val_67 = 0x1000;
  local_word_a2._0_1_ = (byte)saved_reg_ss;
  reg_val_33 = (byte)local_word_a2;
  local_word_a2._1_1_ = (byte)((uint)saved_reg_ss >> 8);
  flag_byte_22 = local_word_a2._1_1_;
  switch(reg_val_31) {
  case 1:
    saved_reg_si = (uint *)((int *)arg_val_2 + 1);
    local_word_a2._0_1_ = (byte)*saved_reg_si;
    local_word_a2._1_1_ = (byte)(*saved_reg_si >> 8);
    local_word_a4._0_1_ = 0;
    local_word_a4._1_1_ = 0x10;
    reg_val_67 = 0x1718;
    local_word_a6._0_1_ = 0xfb;
    local_word_a6._1_1_ = 0x25;
    local_word_4 = (char *)reg_val_64;
    p_char_str_72 = (code *)ui_controls_24e0();
    local_word_94 = (undefined1)((ulong)p_char_str_72 >> 0x10);
    local_byte_93 = (byte)((ulong)p_char_str_72 >> 0x18);
    local_word_96 = SUB41(p_char_str_72,0);
    local_word_95 = (undefined1)((ulong)p_char_str_72 >> 8);
    reg_input_cx = *(uint *)0x572;
    reg_val_19 = local_word_92;
    reg_val_20 = local_word_91;
    stack_pc_6 = p_char_str_24;
switchD_1000_f905_caseD_19:
    local_word_91 = reg_val_20;
    local_word_92 = reg_val_19;
    p_char_str_24 = (code *)*(int *)0x570;
    if (p_char_str_72 != (code *)CONCAT22(reg_input_cx,p_char_str_24)) {
      local_word_92 = 0xd;
      local_word_91 = 0;
      local_word_90._0_1_ = (byte)*saved_reg_si;
      local_word_90._1_1_ = (undefined1)(*saved_reg_si >> 8);
      local_word_8e = (undefined1)*(uint *)stack_pc_6;
      local_byte_8d = (byte)(*(uint *)stack_pc_6 >> 8);
      reg_val_65 = (undefined2)((ulong)arg_val_2 >> 0x10);
      p_int_val_27 = (int *)arg_val_2;
      local_word_8c = (undefined1)p_int_val_27[3];
      local_word_8b = (undefined1)((uint)p_int_val_27[3] >> 8);
      local_int_8a = 0;
      local_int_86 = p_int_val_27[6];
      local_int_88 = p_int_val_27[5];
      if (reg_input_cx != 0 || p_char_str_24 != (code *)0x0) {
        local_word_a4 = (uint *)&local_word_92;
        local_word_a6._0_1_ = (undefined1)reg_val_67;
        local_word_a6._1_1_ = (byte)((uint)reg_val_67 >> 8);
        reg_val_67 = 0x119a;
        local_byte_a7 = 0x26;
        local_word_a2._0_1_ = reg_val_33;
        local_word_a2._1_1_ = flag_byte_22;
        stack_pc_84 = p_char_str_24;
        local_word_82 = reg_input_cx;
        main_menu_event_loop_and_dispatcher();
      }
      local_word_92 = 0xc;
      local_word_91 = 0;
      reg_val_65 = (undefined2)((ulong)arg_val_2 >> 0x10);
      p_int_val_27 = (int *)arg_val_2;
      local_word_90._0_1_ = (byte)p_int_val_27[1];
      local_word_90._1_1_ = (undefined1)((uint)p_int_val_27[1] >> 8);
      local_word_8e = (undefined1)p_int_val_27[2];
      local_byte_8d = (byte)((uint)p_int_val_27[2] >> 8);
      local_word_8c = (undefined1)p_int_val_27[3];
      local_word_8b = (undefined1)((uint)p_int_val_27[3] >> 8);
      local_int_8a = 0;
      local_int_86 = p_int_val_27[6];
      local_int_88 = p_int_val_27[5];
      local_word_82 = CONCAT11(local_byte_93,local_word_94);
      stack_pc_84 = (code *)CONCAT11(local_word_95,local_word_96);
      if (local_word_82 != 0 || stack_pc_84 != (code *)0x0) {
        local_word_a4 = (uint *)&local_word_92;
        local_word_a6._0_1_ = (undefined1)reg_val_67;
        local_word_a6._1_1_ = (byte)((uint)reg_val_67 >> 8);
        reg_val_67 = 0x119a;
        local_byte_a7 = 0x26;
        local_word_a2._0_1_ = reg_val_33;
        local_word_a2._1_1_ = flag_byte_22;
        main_menu_event_loop_and_dispatcher();
      }
    }
    *(undefined2 *)0x572 = CONCAT11(local_byte_93,local_word_94);
    *(undefined2 *)0x570 = CONCAT11(local_word_95,local_word_96);
    if (0 < ((int *)arg_val_2)[3]) {
      local_word_a2._0_1_ = 0;
      local_word_a2._1_1_ = 0;
      local_word_a4._0_1_ = 0x12;
      local_word_a4._1_1_ = 0;
      local_word_a6._0_1_ = 0x1d;
      local_word_a6._1_1_ = 0;
      local_byte_a7 = local_byte_93;
      reg_val_67 = 8000;
      picture_03e2();
    }
    calc_int_25 = *(int *)0x570;
    reg_val_65 = (undefined2)((ulong)arg_val_2 >> 0x10);
    p_int_val_27 = (int *)arg_val_2;
    p_int_val_27[8] = *(int *)0x572;
    p_int_val_27[7] = calc_int_25;
    if (*(int *)0x572 == 0 && *(int *)0x570 == 0) {
      p_char_str_24 = (code *)0x0;
    }
    else {
      p_char_str_24 = (code *)*(int *)0x570;
      p_int_val_27[8] = *(int *)0x572;
      p_int_val_27[7] = (int)p_char_str_24;
      if (*arg_val_2 != 0) {
        local_word_a2._0_1_ = (byte)((ulong)arg_val_2 >> 0x10);
        local_word_a2._1_1_ = (byte)((ulong)arg_val_2 >> 0x18);
        local_word_a4._0_1_ = (byte)arg_val_2;
        local_word_a4._1_1_ = (byte)((ulong)arg_val_2 >> 8);
        local_word_a6._0_1_ = (undefined1)reg_val_67;
        local_word_a6._1_1_ = (byte)((uint)reg_val_67 >> 8);
        reg_val_67 = 0x1f1e;
        local_byte_a7 = 0x27;
        p_char_str_24 = (code *)FUN_1f1e_0030();
      }
      reg_val_65 = (undefined2)((ulong)arg_val_2 >> 0x10);
      p_int_val_27 = (int *)arg_val_2;
      if (*arg_val_2 != 0) {
        if (p_int_val_27[8] == 0 && p_int_val_27[7] == 0) {
          p_char_str_24 = (code *)0x0;
        }
        else {
          reg_val_66 = (undefined2)((ulong)*(undefined4 *)(p_int_val_27 + 7) >> 0x10);
          calc_int_60 = (int)*(undefined4 *)(p_int_val_27 + 7);
          calc_int_25 = *(int *)(calc_int_60 + 0x3c);
          p_char_str_24 = (code *)*(int *)(calc_int_60 + 0x3a);
          if (calc_int_25 != 0 || p_char_str_24 != (code *)0x0) {
            local_word_a2._0_1_ = (byte)((ulong)arg_val_2 >> 0x10);
            local_word_a2._1_1_ = (byte)((ulong)arg_val_2 >> 0x18);
            local_word_a4._0_1_ = (byte)arg_val_2;
            local_word_a4._1_1_ = (byte)((ulong)arg_val_2 >> 8);
            local_byte_grid_a0[4] = (byte)calc_int_25;
            local_byte_grid_a0[5] = (byte)((uint)calc_int_25 >> 8);
            local_byte_grid_a0[2] = (byte)p_char_str_24;
            local_byte_grid_a0[3] = (byte)((uint)p_char_str_24 >> 8);
            local_word_a6._0_1_ = (undefined1)reg_val_67;
            local_word_a6._1_1_ = (byte)((uint)reg_val_67 >> 8);
            local_byte_a7 = 0x27;
            p_char_str_24 = (code *)(*p_char_str_24)();
          }
        }
      }
    }
    return p_char_str_24;
  case 2:
    in(0x9a);
    do {
      *(int *)(saved_reg_bp + -0x14) = *(int *)(saved_reg_bp + -0x14) + 1;
      while (0x1f < *(int *)(saved_reg_bp + -0x14)) {
        do {
          if ((*(uint *)0xd7c >> 5 & 1) != 0) {
            *(undefined2 *)(saved_reg_bp + -0x14) = 0;
            while (*(int *)(saved_reg_bp + -0x14) < 0x20) {
              calc_int_25 = *(int *)(saved_reg_bp + -0x14) * 2;
              if ((*(int *)(calc_int_25 + -0x398) == *(int *)(saved_reg_bp + -0x12)) &&
                 (*(int *)(calc_int_25 + -0x358) == *(int *)(saved_reg_bp + -0x10))) {
                local_word_4 = (char *)reg_val_67;
                map_view_0c1e();
                local_word_4 = (char *)*(undefined2 *)(saved_reg_bp + -0x18);
                reg_val_67 = 0x1b38;
                coordinates_2cc9();
              }
              *(int *)(saved_reg_bp + -0x14) = *(int *)(saved_reg_bp + -0x14) + 1;
            }
          }
          calc_int_25 = *(int *)0xd8c;
          *(int *)(saved_reg_bp + -0x1c) = *(int *)(saved_reg_bp + -0x1c) + calc_int_25;
          *(int *)(saved_reg_bp + -0x18) = *(int *)(saved_reg_bp + -0x18) + calc_int_25;
          local_word_4 = (char *)0x3e8;
          reg_val_67 = 0x119a;
          calc_int_25 = main_menu_wait_frame_and_poll_keys();
          if (calc_int_25 != 0) {
            calc_int_25 = *(int *)0xd8c;
            *(int *)(saved_reg_bp + -0x1a) = *(int *)(saved_reg_bp + -0x1a) - calc_int_25;
            *(int *)(saved_reg_bp + -0x16) = *(int *)(saved_reg_bp + -0x16) - calc_int_25;
LAB_1b38_11c5:
            local_word_4 = (char *)0x119a;
            map_view_0c1e();
            local_word_4 = (char *)*(undefined2 *)0xd96;
            ui_window_00bf();
            local_word_4 = (char *)*(undefined2 *)0xd96;
            ui_window_00bf();
            local_word_4 = (char *)*(undefined2 *)0xd94;
            ui_window_0624();
            local_word_4 = (char *)*(undefined2 *)0xd94;
            ui_window_0624();
            local_word_4 = (char *)(*(int *)0xd96 + 1);
            ui_window_00bf();
            local_word_4 = (char *)(*(int *)0xd96 + 1);
            ui_window_00bf();
            local_word_4 = (char *)(*(int *)0xd94 + -1);
            ui_window_0624();
            local_word_4 = (char *)(*(int *)0xd94 + -1);
            ui_window_0624();
            *(undefined2 *)(saved_reg_bp + -0x1c) = saved_reg_di;
            *(undefined2 *)(saved_reg_bp + -0x18) = *(undefined2 *)(saved_reg_bp + 0xe);
            *(undefined2 *)(saved_reg_bp + -0x1a) = *(undefined2 *)(saved_reg_bp + 0xc);
            reg_val_31 = *(uint *)(saved_reg_bp + -0x16);
            *(uint *)(saved_reg_bp + -0x16) = reg_val_31;
            reg_val_64 = *(uint *)0xd7c >> 8;
            if ((reg_val_64 & 1) != 0) {
              local_word_4 = (char *)*(undefined2 *)(saved_reg_bp + -0x18);
              p_char_str_72 = (code *)swi(0x3f);
              (*p_char_str_72)();
            }
            local_word_4 = (char *)0x3e8;
            main_menu_wait_frame_and_poll_keys();
            if ((*(uint *)0xd7c >> 9 & 1) != 0) {
              local_word_4 = (char *)*(undefined2 *)(saved_reg_bp + -0x18);
              p_char_str_72 = (code *)swi(0x3f);
              (*p_char_str_72)();
            }
            local_word_4 = (char *)0x3e8;
            main_menu_wait_frame_and_poll_keys();
            if ((*(uint *)0xd7c >> 6 & 1) != 0) {
              local_word_4 = (char *)*(undefined2 *)(saved_reg_bp + -0x18);
              p_char_str_72 = (code *)swi(0x3f);
              (*p_char_str_72)();
            }
            local_word_4 = (char *)0x3e8;
            main_menu_wait_frame_and_poll_keys();
            char_code_68 = '\0';
            if ((*(uint *)0xd7c >> 1 & 1) != 0) {
              local_word_4 = (char *)*(undefined2 *)(saved_reg_bp + -0x18);
              p_char_str_72 = (code *)swi(0x3f);
              char_code_21 = (*p_char_str_72)();
              p_char_str_1 = (char *)((int)saved_reg_di + saved_reg_bp + 0x8c4);
              *p_char_str_1 = *p_char_str_1 + char_code_21 + (char)*(undefined2 *)(reg_val_31 + reg_val_64) + char_code_68;
            }
            local_word_4 = (char *)0x3e8;
            main_menu_wait_frame_and_poll_keys();
            if ((*(byte *)0xd7c & 1) != 0) {
              local_word_4 = (char *)*(undefined2 *)(saved_reg_bp + -0x18);
              p_char_str_72 = (code *)swi(0x3f);
              (*p_char_str_72)();
            }
            local_word_4 = (char *)0x3e8;
            main_menu_wait_frame_and_poll_keys();
            if ((*(uint *)0xd7c >> 7 & 1) != 0) {
              local_word_4 = (char *)*(undefined2 *)(saved_reg_bp + -0x18);
              p_char_str_72 = (code *)swi(0x3f);
              (*p_char_str_72)();
              arg_val_1 = *(undefined2 *)(saved_reg_bp + -0x16);
              local_word_4 = (char *)*(undefined2 *)(saved_reg_bp + -0x1c);
              p_char_str_72 = (code *)swi(0x3f);
              (*p_char_str_72)();
            }
            local_word_4 = (char *)0x3e8;
            main_menu_wait_frame_and_poll_keys();
            p_char_str_72 = (code *)swi(0x3f);
            reg_val_26 = (*p_char_str_72)();
            p_word_val_3 = (uint *)((int)saved_reg_di + reg_val_31 + 0xd7a);
            *p_word_val_3 = *p_word_val_3 & (uint)&arg_val_2;
            p_int_val_27 = (int *)0x6;
            if (((reg_val_26 & 0x40) != 0) || (p_int_val_27 = (int *)0xc, (*(uint *)0xd7a >> 0xc & 1) != 0))
            {
              p_char_str_72 = (code *)swi(0x3f);
              char_code_68 = (*p_char_str_72)();
              *(char *)(reg_val_31 + reg_val_64) = *(char *)(reg_val_31 + reg_val_64) + char_code_68 + -1;
            }
            arg_val_1 = 0;
            local_word_4 = (char *)0xc762;
            main_menu_wait_frame_and_poll_keys();
            if ((*(uint *)0xd7c >> 2 & 1) != 0) {
              p_char_str_72 = (code *)swi(0x3f);
              (*p_char_str_72)();
            }
            arg_val_1 = 0;
            local_word_4 = (char *)0xc781;
            main_menu_wait_frame_and_poll_keys();
            if ((*(uint *)0xd7c >> 3 & 1) != 0) {
              p_char_str_72 = (code *)swi(0x3f);
              (*p_char_str_72)();
            }
            arg_val_1 = 0;
            local_word_4 = (char *)0xc7a2;
            main_menu_wait_frame_and_poll_keys();
            if ((*(uint *)0xd7a & 0x100) == 0) {
              arg_val_1 = 0;
              local_word_4 = (char *)0xc7c1;
              main_menu_wait_frame_and_poll_keys();
            }
            else {
              p_char_str_72 = (code *)swi(0x3f);
              reg_val_73 = (*p_char_str_72)();
              flag_byte_22 = *(byte *)((int)saved_reg_di + reg_val_31 + 0x3123);
              p_byte_buf_4 = (byte *)(reg_val_31 + reg_val_64 + -0x48);
              *p_byte_buf_4 = *p_byte_buf_4 >> 1;
              arg_val_1 = CONCAT11((byte)((ulong)reg_val_73 >> 0x18) | flag_byte_22,
                                 (char)((ulong)reg_val_73 >> 0x10)) + *(int *)(reg_val_31 + reg_val_64 + -0x66);
              arg_val_2 = (int *)CONCAT22((int)reg_val_73,p_int_val_27);
              p_word_val_3 = (uint *)(saved_reg_bp + reg_val_64 + -0x7cef);
              *p_word_val_3 = *p_word_val_3 | reg_val_31;
              local_word_4 = (char *)saved_reg_bp;
            }
            if ((*(uint *)0xd7a >> 7 & 1) != 0) {
              p_char_str_72 = (code *)swi(0x3f);
              (*p_char_str_72)();
            }
            main_menu_wait_frame_and_poll_keys();
            if (((*(uint *)0xd7a >> 9 & 1) != 0) ||
               (reg_val_31 = (uint)uRam0003181c, (*(uint *)(reg_val_31 + 0x2c) >> 5 & 1) != 0)) {
              p_char_str_72 = (code *)swi(0x3f);
              flag_byte_22 = (*p_char_str_72)();
              p_byte_buf_4 = (byte *)((int)saved_reg_di + saved_reg_bp + 0x8c4);
              *p_byte_buf_4 = *p_byte_buf_4 | flag_byte_22;
            }
            if (((*(uint *)0xd7a >> 10 & 1) == 0) &&
               (reg_val_31 = (uint)uRam00043f54, (*(uint *)(reg_val_31 + 0x2c) >> 5 & 1) == 0)) {
              main_menu_wait_frame_and_poll_keys();
            }
            else {
              char_code_21 = '\0';
              p_char_str_72 = (code *)swi(0x3f);
              char_code_68 = (*p_char_str_72)();
              *(char *)(saved_reg_bp + reg_val_64) = (*(char *)(saved_reg_bp + reg_val_64) - char_code_68) - char_code_21;
              reg_val_64 = reg_val_64 & *(uint *)(reg_val_31 + (int)saved_reg_di);
              p_byte_buf_4 = (byte *)(reg_val_31 + reg_val_64 + -0x48);
              *p_byte_buf_4 = *p_byte_buf_4 >> 1;
              p_word_val_3 = (uint *)(saved_reg_bp + reg_val_64 + -0x7cef);
              *p_word_val_3 = *p_word_val_3 | reg_val_31;
            }
            if ((*(int *)0xd750 == 3) || (*(int *)0xd750 == 2)) {
              p_stack_word_16 = (undefined2 *)0x119a;
              local_word_18 = 0xc862;
              coordinates_281f();
            }
            return (code *)*(undefined2 *)(saved_reg_bp + -0x16);
          }
          *(int *)(saved_reg_bp + -0x12) = *(int *)(saved_reg_bp + -0x12) + 1;
          while (*(int *)(saved_reg_bp + -10) < *(int *)(saved_reg_bp + -0x12)) {
            local_word_4 = (char *)0x3e8;
            calc_int_25 = main_menu_wait_frame_and_poll_keys();
            if (calc_int_25 != 0) goto LAB_1b38_11c5;
            calc_int_25 = *(int *)0xd8c;
            *(int *)(saved_reg_bp + -0x1a) = *(int *)(saved_reg_bp + -0x1a) + calc_int_25;
            *(int *)(saved_reg_bp + -0x16) = *(int *)(saved_reg_bp + -0x16) + calc_int_25;
            *(int *)(saved_reg_bp + -0x10) = *(int *)(saved_reg_bp + -0x10) + 1;
            if (*(int *)(saved_reg_bp + -8) < *(int *)(saved_reg_bp + -0x10)) goto LAB_1b38_11c5;
            calc_int_25 = *(int *)(saved_reg_bp + -0x1e);
            *(int *)(saved_reg_bp + -0x1c) = calc_int_25;
            *(int *)(saved_reg_bp + -0x18) = calc_int_25 + *(int *)0xd8c;
            local_word_4 = (char *)0x119a;
            map_view_0c1e();
            local_word_4 = (char *)*(undefined2 *)0xd96;
            reg_val_67 = 0x23a5;
            ui_window_06f9();
            *(undefined2 *)(saved_reg_bp + -0x12) = *(undefined2 *)(saved_reg_bp + -0xe);
          }
          if (*(char *)(*(int *)(saved_reg_bp + -0x12) * 0x20 + 0x2154 + *(int *)(saved_reg_bp + -0x10)) !=
              '\0') {
            local_word_4 = (char *)*(undefined2 *)(saved_reg_bp + -0x18);
            reg_val_67 = 0x24fe;
            vcm_runtime_000c();
          }
        } while ((*(uint *)0xd7c >> 4 & 1) == 0);
        *(undefined2 *)(saved_reg_bp + -0x14) = 0;
      }
      calc_int_25 = *(int *)(saved_reg_bp + -0x14) * 2;
      if ((*(int *)(calc_int_25 + -0x418) == *(int *)(saved_reg_bp + -0x12)) &&
         (*(int *)(calc_int_25 + -0x3d8) == *(int *)(saved_reg_bp + -0x10))) {
        local_word_4 = (char *)reg_val_67;
        map_view_0c1e();
        local_word_4 = (char *)*(undefined2 *)(saved_reg_bp + -0x18);
        reg_val_67 = 0x1b38;
        coordinates_2cc9();
      }
    } while( true );
  case 3:
    local_word_a2._0_1_ = (byte)reg_input_cx;
    flag_byte_13 = ((byte)local_word_a2 & 0x1f) % 9;
    flag_byte_9 = (&stack0x004e)[(int)saved_reg_si];
    (&stack0x004e)[(int)saved_reg_si] =
         flag_byte_9 << flag_byte_13 | (byte)(CONCAT11((int)reg_val_31 < 0,flag_byte_9) >> 9 - flag_byte_13);
    local_word_a2._1_1_ = (byte)(reg_input_cx >> 8);
    local_word_a4._0_1_ = (byte)((ulong)arg_val_2 >> 0x10);
    flag_byte_13 = (byte)local_word_a4;
    local_word_a4._1_1_ = (byte)((ulong)arg_val_2 >> 0x18);
    reg_val_16 = local_word_a4._1_1_;
    local_byte_a7 = 0x10;
    local_word_a6 = p_char_str_24;
    picture_1df4();
    reg_val_20 = local_word_91;
    reg_val_19 = local_word_92;
    p_char_str_30 = local_word_a6;
    flag_byte_9 = local_byte_a7;
    local_byte_62 = local_byte_62 | 1;
    reg_input_dx = extra_ret_dx;
    do {
      p_word_val_62 = saved_reg_di + 1;
      reg_input_ax = (code *)*saved_reg_di;
      p_char_str_72 = (code *)CONCAT22(reg_input_dx,reg_input_ax);
      stack_pc_56 = reg_input_ax;
      local_word_a6 = p_char_str_30;
      if ((code *)0x21 < reg_input_ax) {
        local_byte_a7 = flag_byte_9;
        p_char_str_24 = (code *)picture_0bf4();
        return p_char_str_24;
      }
      p_char_str_24 = (code *)((int)reg_input_ax * 2);
      flag_byte_71 = (int)reg_input_ax < 0 != (int)p_char_str_24 < 0;
      reg_val_67 = 0x1000;
      reg_val_28 = (undefined1)reg_input_dx;
      flag_byte_34 = (byte)((uint)p_char_str_24 >> 8);
      local_word_92 = (undefined1)saved_reg_ds;
      reg_val_17 = local_word_92;
      local_word_91 = (undefined1)((uint)saved_reg_ds >> 8);
      reg_val_18 = local_word_91;
      local_word_a6._0_1_ = (undefined1)stack_arg_0000fff8;
      reg_val_14 = (undefined1)local_word_a6;
      local_word_a6._1_1_ = (byte)((uint)stack_arg_0000fff8 >> 8);
      reg_val_15 = local_word_a6._1_1_;
      local_byte_a7 = (byte)((uint)local_int_a >> 8);
      flag_byte_7 = local_byte_a7;
      local_byte_a7 = flag_byte_9;
      saved_reg_di = p_word_val_62;
      switch(reg_input_ax) {
      case (code *)0x0:
        goto switchD_1000_f905_caseD_3;
      case (code *)0x1:
        return reg_input_ax;
      default:
        local_word_a2._0_1_ = 7;
        local_word_a2._1_1_ = 0xeb;
        func_0x000125aa();
        goto LAB_1e4c_0612;
      case (code *)0x3:
        goto switchD_1000_f905_caseD_3;
      case (code *)0x4:
        local_word_a2._0_1_ = 0xa4;
        local_word_a2._1_1_ = 0x6e;
        char_code_68 = picture_08d3();
        *(undefined2 *)0xe8b = *(undefined2 *)0xe8b;
        (local_byte_grid_461 + 800)[(int)p_word_val_62] = (local_byte_grid_461 + 800)[(int)p_word_val_62] + char_code_68;
        p_int_val_2 = (int *)((int)*(undefined4 *)0xcd3e + 0x5e + reg_input_cx * 2);
        *p_int_val_2 = *p_int_val_2 + 1;
        local_byte_grid_a0[0] = 0;
        local_byte_grid_a0[1] = 0x10;
        local_word_a2._0_1_ = 0x1c;
        local_word_a2._1_1_ = 0x6f;
        p_char_str_24 = (code *)flightplan_05da();
        return p_char_str_24;
      case (code *)0x6:
        calc_int_25 = CONCAT11(0x76,reg_val_28);
        goto code_r0x00012ee2;
      case (code *)0x7:
        if ((code *)*(uint *)0x0 == reg_input_ax) {
          p_int_val_2 = (int *)((int)*(undefined4 *)0xcd3e + 0x46 + (iRam0002fe80 + -2) * 2);
          *p_int_val_2 = *p_int_val_2 + 1;
        }
        else {
          reg_input_ax = (code *)((iRam0002fe80 + -2) * 2);
          *(int *)(reg_input_ax + (int)*(undefined4 *)0xcd3e + 0x56) =
               *(int *)(reg_input_ax + (int)*(undefined4 *)0xcd3e + 0x56) + 1;
        }
        return reg_input_ax;
      case (code *)0x9:
        calc_int_25 = CONCAT11(0x78,reg_val_28);
        goto code_r0x00012ee2;
      case (code *)0xa:
        local_word_a2._0_1_ = 0;
        local_word_a2._1_1_ = 0x10;
        local_word_a4._0_1_ = 0xa9;
        local_word_a4._1_1_ = 0x70;
        flightplan_2c6b();
        local_byte_grid_a0[0] = 0xf2;
        local_byte_grid_a0[1] = 0x13;
        local_word_a2._0_1_ = 0xb0;
        local_word_a2._1_1_ = 0x70;
        flightplan_05da();
        return (code *)0x1;
      case (code *)0xc:
        goto LAB_13f2_168e;
      case (code *)0xd:
        if ((reg_input_dx < 0) || ((reg_input_dx < 1 && (reg_input_ax == (code *)0x0)))) {
          local_word_a4._0_1_ = 0xc2;
          local_word_a4._1_1_ = 0x12;
          local_word_a6._0_1_ = 2;
          local_word_a6._1_1_ = 0;
          p_char_str_72 = (code *)swi(0x3f);
          local_word_a2._0_1_ = local_word_92;
          local_word_a2._1_1_ = local_word_91;
          p_char_str_24 = (code *)(*p_char_str_72)();
          p_char_str_1 = (char *)((int)p_word_val_62 + saved_reg_bp + 0x6c4);
          *p_char_str_1 = *p_char_str_1 + (char)p_char_str_24;
        }
        else {
          local_word_a2._0_1_ = 0;
          local_word_a2._1_1_ = 0x10;
          local_word_a4._0_1_ = 0xa0;
          local_word_a4._1_1_ = 0xec;
          text_draw_0fed();
          local_word_a2._0_1_ = (byte)local_word_72;
          local_word_a2._1_1_ = (byte)((uint)local_word_72 >> 8);
          local_word_a4._0_1_ = 0x5a;
          local_word_a4._1_1_ = 0x22;
          local_word_a6._0_1_ = 0xa8;
          local_word_a6._1_1_ = 0xec;
          long_val_74 = gameplay_ipc_007c();
          *(undefined2 *)0x1244 = (int)((ulong)long_val_74 >> 0x10);
          *(undefined2 *)0x1242 = (int)long_val_74;
          if (long_val_74 == 0) {
            local_word_a2._0_1_ = (byte)local_word_70;
            local_word_a2._1_1_ = (byte)((uint)local_word_70 >> 8);
            local_word_a4._0_1_ = (byte)local_word_72;
            local_word_a4._1_1_ = (byte)((uint)local_word_72 >> 8);
            local_byte_a7 = 0x12;
            p_stack_int_b0 = (int *)0xee21;
            local_word_a6._0_1_ = local_word_92;
            local_word_a6._1_1_ = local_word_91;
            waypoints_00be();
            local_word_a4 = (uint *)local_buf_6e;
            local_word_a6._0_1_ = 2;
            local_word_a6._1_1_ = 0;
            p_char_str_72 = (code *)swi(0x3f);
            local_word_a2._0_1_ = reg_val_33;
            local_word_a2._1_1_ = flag_byte_22;
            p_char_str_24 = (code *)(*p_char_str_72)();
            p_char_str_1 = (char *)((int)p_word_val_62 + saved_reg_bp + 0x6c4);
            *p_char_str_1 = *p_char_str_1 + (char)p_char_str_24;
          }
          else {
            *(int *)0x1248 = *(int *)0x1244 + 1;
            *(undefined2 *)0x1246 = 0;
            local_word_a4._0_1_ = 0x70;
            local_word_a4._1_1_ = 0x12;
            local_byte_a7 = flag_byte_7;
            local_word_a6._0_1_ = reg_val_14;
            local_word_a6._1_1_ = reg_val_15;
            local_word_a2._0_1_ = local_word_92;
            local_word_a2._1_1_ = local_word_91;
            long_val_74 = airfields_00c4();
            local_word_4 = (char *)((ulong)long_val_74 >> 0x10);
            if (long_val_74 == 0) {
              local_word_a4._0_1_ = 0x91;
              local_word_a4._1_1_ = 0x12;
              local_word_a6._0_1_ = 2;
              local_word_a6._1_1_ = 0;
              p_char_str_72 = (code *)swi(0x3f);
              local_word_a2._0_1_ = local_word_92;
              local_word_a2._1_1_ = local_word_91;
              char_code_68 = (*p_char_str_72)();
              p_char_str_1 = (char *)((int)p_word_val_62 + saved_reg_bp + 0x6c4);
              *p_char_str_1 = *p_char_str_1 + char_code_68;
              local_word_4 = (char *)*(undefined2 *)0x1242;
              p_char_str_24 = (code *)gameplay_ipc_021f();
              *(undefined2 *)0x1242 = 0;
              *(undefined2 *)0x1244 = 0;
            }
            else {
              local_word_a2._0_1_ = (byte)((ulong)long_val_74 >> 0x10);
              local_word_a2._1_1_ = (byte)((ulong)long_val_74 >> 0x18);
              local_word_a4._0_1_ = (byte)long_val_74;
              reg_val_16 = (byte)local_word_a4;
              local_word_a4._1_1_ = (byte)((ulong)long_val_74 >> 8);
              reg_val_19 = local_word_a4._1_1_;
              local_word_a6._0_1_ = 1;
              local_word_a6._1_1_ = 0;
              local_byte_a7 = (byte)((uint)local_word_72 >> 8);
              p_stack_int_b0 = (int *)0xed0b;
              time_clock_016a();
              local_word_a2._0_1_ = (byte)local_word_4;
              local_word_a2._1_1_ = (byte)((uint)local_word_4 >> 8);
              local_word_a6._0_1_ = 0x25;
              local_word_a6._1_1_ = 0x26;
              local_byte_a7 = 0xed;
              local_word_a4._0_1_ = reg_val_16;
              local_word_a4._1_1_ = reg_val_19;
              airfields_0006();
              local_word_a2._0_1_ = (byte)*(undefined2 *)0x1248;
              local_word_a2._1_1_ = (byte)((uint)*(undefined2 *)0x1248 >> 8);
              local_word_a4._0_1_ = 4;
              local_word_a4._1_1_ = 0;
              local_word_a6._0_1_ = 0x80;
              local_word_a6._1_1_ = 0;
              local_byte_a7 = 0x25;
              log_file_0028();
              local_word_82 = 0;
              local_word_7e = 0;
              local_word_a4._1_1_ = (byte)((uint)&local_word_82 >> 8);
              local_byte_a7 = local_word_a4._1_1_;
              local_word_a6._0_1_ = reg_val_33;
              local_word_a6._1_1_ = flag_byte_22;
              local_word_a2._0_1_ = reg_val_33;
              local_word_a2._1_1_ = flag_byte_22;
              p_stack_word_7c = saved_reg_si;
              local_word_a4 = &local_word_82;
              pilot_log_007a();
              if ((char)local_word_82 == '\0') {
                local_word_82 = 0x200;
                local_word_7e = 0x8080;
                local_word_a4._1_1_ = (byte)((uint)&local_word_82 >> 8);
                local_byte_a7 = local_word_a4._1_1_;
                local_word_a6._0_1_ = reg_val_33;
                local_word_a6._1_1_ = flag_byte_22;
                local_word_a2._0_1_ = reg_val_33;
                local_word_a2._1_1_ = flag_byte_22;
                local_word_a4 = &local_word_82;
                p_char_str_24 = (code *)pilot_log_007a();
                if ((char)local_word_82 != '\0') {
                  local_word_a4._0_1_ = 0x73;
                  local_word_a4._1_1_ = 0x12;
                  local_word_a6._0_1_ = 2;
                  local_word_a6._1_1_ = 0;
                  p_char_str_72 = (code *)swi(0x3f);
                  local_word_a2._0_1_ = local_word_92;
                  local_word_a2._1_1_ = local_word_91;
                  p_char_str_24 = (code *)(*p_char_str_72)();
                  p_char_str_1 = (char *)((int)p_word_val_62 + saved_reg_bp + 0x6c4);
                  *p_char_str_1 = *p_char_str_1 + (char)p_char_str_24;
                }
                *(undefined2 *)0x124e = 1;
              }
              else {
                local_word_a2._1_1_ = (byte)(local_word_82 >> 8);
                local_word_a6._0_1_ = 0x83;
                local_word_a6._1_1_ = 0x12;
                local_byte_a7 = flag_byte_22;
                local_word_a4._0_1_ = local_word_92;
                local_word_a4._1_1_ = local_word_91;
                local_word_a2._0_1_ = (char)local_word_82;
                waypoints_00be();
                local_word_a4 = (uint *)local_buf_6e;
                local_word_a6._0_1_ = 2;
                local_word_a6._1_1_ = 0;
                p_char_str_72 = (code *)swi(0x3f);
                local_word_a2._0_1_ = reg_val_33;
                local_word_a2._1_1_ = flag_byte_22;
                char_code_68 = (*p_char_str_72)();
                p_char_str_1 = (char *)((int)p_word_val_62 + saved_reg_bp + 0x6c4);
                *p_char_str_1 = *p_char_str_1 + char_code_68;
                local_word_4 = (char *)*(undefined2 *)0x1242;
                p_char_str_24 = (code *)gameplay_ipc_021f();
                *(undefined2 *)0x1242 = 0;
                *(undefined2 *)0x1244 = 0;
              }
            }
          }
        }
        return p_char_str_24;
      case (code *)0xe:
        goto switchD_1000_f905_caseD_e;
      case (code *)0xf:
        return reg_input_ax;
      case (code *)0x10:
        local_word_a2._0_1_ = 0;
        local_word_a2._1_1_ = 0x10;
        local_word_a4._0_1_ = 0x13;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 7;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x1a;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 3;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0x29;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0x17;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0x10;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0xc;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 4;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0x40;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0x11;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x1c;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 5;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0x55;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0x21;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0x18;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x14;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 6;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0x6c;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0x10;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0x10;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x10;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 7;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0x7d;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0x2e;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0x25;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x1f;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 8;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0x94;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0x26;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0x2e;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x36;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 9;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0xa9;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0x14;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0x21;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x30;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 10;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0xbf;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x27;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 0xb;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0xd2;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0x3b;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0x34;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x30;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 0xc;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0xe7;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0x25;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x3e;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 0xd;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0xfb;
        local_word_a4._1_1_ = 0xa3;
        map_view_10f6();
        local_byte_grid_a0[6] = 0x31;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0x29;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x24;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 0xe;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0x10;
        local_word_a4._1_1_ = 0xa4;
        map_view_10f6();
        local_byte_grid_a0[6] = 0x3f;
        local_byte_grid_a0[7] = 0;
        local_byte_grid_a0[4] = 0x3f;
        local_byte_grid_a0[5] = 0;
        local_byte_grid_a0[2] = 0x3f;
        local_byte_grid_a0[3] = 0;
        local_byte_grid_a0[0] = 0xf;
        local_byte_grid_a0[1] = 0;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0x21;
        local_word_a4._1_1_ = 0xa4;
        map_view_10f6();
        p_char_str_24 = (code *)map_view_0c05();
        return p_char_str_24;
      case (code *)0x11:
        goto switchD_1000_f905_caseD_11;
      case (code *)0x12:
        goto switchD_1000_f905_caseD_12;
      case (code *)0x13:
        local_word_4 = (char *)*(undefined2 *)((int)saved_reg_si * 4 + -0x3d72);
        p_char_str_24 = (code *)*(undefined2 *)((int)saved_reg_si * 4 + -0x3d74);
        if ((int *)arg_val_2 == (int *)0x2) {
          if (*(int *)0xc2b8 != 0 || *(int *)0xc2b6 != 0) {
            local_word_a2._0_1_ = 0x23;
            local_word_a2._1_1_ = 0;
            local_word_a4._0_1_ = 0;
            local_word_a4._1_1_ = 0x10;
            local_word_a6._0_1_ = 0xaa;
            local_word_a6._1_1_ = 0x10;
            log_file_0182();
          }
          *(undefined2 *)0xc2b6 = 0;
          *(undefined2 *)0xc2b8 = 0;
          if (arg_val_3 != 0 || arg_val_2._2_2_ != (code *)0x0) {
            local_word_a2._0_1_ = 0xe8;
            local_word_a2._1_1_ = 3;
            local_word_a4._0_1_ = 0xf9;
            local_word_a4._1_1_ = 0x10;
            local_word_a6._0_1_ = 0x5c;
            local_word_a6._1_1_ = 0;
            local_byte_a7 = 0;
            calc_int_25 = log_file_00e0();
            if (calc_int_25 != 0) {
              *(undefined2 *)0xbe42 = 8;
              return (code *)0x1;
            }
            *(int *)0xc2b8 = arg_val_3;
            *(undefined2 *)0xc2b6 = arg_val_2._2_2_;
          }
        }
        *(int *)((int)saved_reg_si * 4 + -0x3d72) = arg_val_3;
        *(undefined2 *)((int)saved_reg_si * 4 + -0x3d74) = arg_val_2._2_2_;
        return p_char_str_24;
      case (code *)0x14:
        p_char_str_32 = (char *)CONCAT11(flag_byte_34 | (&stack0xfffe)[(int)p_word_val_62],(char)p_char_str_24);
        *(int *)((int)saved_reg_si + 0x41) = *(int *)((int)saved_reg_si + 0x41) >> 0xb;
        saved_reg_si = (uint *)((int)saved_reg_si + 1);
        local_byte_grid_a0[0] = flag_byte_13;
        local_byte_grid_a0[1] = reg_val_16;
        do {
          if (((arg_val_3 <= *(int *)(p_char_str_32 + 6)) && (*(int *)(p_char_str_32 + 4) <= (int)p_word_val_62)) &&
             (((int)p_word_val_62 <= *(int *)(p_char_str_32 + 8) &&
              ((*(int *)(p_char_str_32 + 4) <= (int)arg_val_4 && ((int)arg_val_4 <= *(int *)(p_char_str_32 + 8))))))
             ) {
            return arg_val_4;
          }
          do {
            while( true ) {
              local_int_68 = local_int_68 + 1;
switchD_1000_f905_caseD_20:
              if (0xf < local_int_68) {
                local_word_a2._1_1_ = (byte)((uint3)arg_val_5 >> 8);
                local_word_a2._0_1_ = (char)arg_val_5;
                if (local_int_6a == 0) {
                  for (local_int_68 = 0; local_int_68 < 0x10; local_int_68 = local_int_68 + 1) {
                    p_word_val_10 = (uint *)*(undefined2 *)
                                       ((char)arg_val_5 * 0xe0 + local_int_68 * 0xe + 0x1f96);
                    if ((int)p_word_val_10 < (int)saved_reg_si) {
                      saved_reg_si = p_word_val_10;
                    }
                    p_word_val_10 = (uint *)*(int *)((char)arg_val_5 * 0xe0 + local_int_68 * 0xe + 0x1f98);
                    if ((int)p_word_val_10 < (int)p_word_val_62) {
                      p_word_val_62 = p_word_val_10;
                    }
                    calc_int_25 = *(int *)((char)arg_val_5 * 0xe0 + local_int_68 * 0xe + 0x1f9a);
                    if (arg_val_3 < calc_int_25) {
                      arg_val_3 = calc_int_25;
                    }
                    p_char_str_24 = (code *)*(int *)((char)arg_val_5 * 0xe0 + local_int_68 * 0xe + 0x1f9c);
                    if ((int)arg_val_4 < (int)p_char_str_24) {
                      arg_val_4 = p_char_str_24;
                    }
                    *(undefined1 *)((char)arg_val_5 * 0xe0 + 0x1f94 + local_int_68 * 0xe) = 0;
                    *(int *)0xca2 = *(int *)0xca2 + -1;
                  }
                  local_word_a4._0_1_ = (byte)arg_val_4;
                  local_word_a4._1_1_ = (byte)((uint)arg_val_4 >> 8);
                  local_word_a6._0_1_ = (undefined1)arg_val_3;
                  local_word_a6._1_1_ = (byte)((uint)arg_val_3 >> 8);
                  local_byte_a7 = (byte)((uint)p_word_val_62 >> 8);
                  p_char_str_24 = (code *)ui_controls_0271();
                }
                else {
                  local_word_a4._0_1_ = (byte)arg_val_4;
                  local_word_a4._1_1_ = (byte)((uint)arg_val_4 >> 8);
                  local_word_a6._0_1_ = (undefined1)arg_val_3;
                  local_word_a6._1_1_ = (byte)((uint)arg_val_3 >> 8);
                  local_byte_a7 = (byte)((uint)p_word_val_62 >> 8);
                  p_char_str_24 = (code *)ui_controls_0919();
                }
                return p_char_str_24;
              }
              reg_val_64 = 0x34bd;
              p_char_str_32 = (char *)((char)arg_val_5 * 0xe0 + 0x1f94 + local_int_68 * 0xe);
              if (*p_char_str_32 != '\0') break;
              local_int_6a = 1;
            }
          } while ((((int)saved_reg_si < *(int *)(p_char_str_32 + 2)) ||
                   (*(int *)(p_char_str_32 + 6) < (int)saved_reg_si)) || (arg_val_3 < *(int *)(p_char_str_32 + 2)));
        } while( true );
      case (code *)0x15:
        calc_int_25 = *(int *)(p_char_str_24 + (int)p_word_val_62 + -0x312a);
        p_byte_buf_35 = local_byte_grid_a0 + calc_int_25;
        local_word_28 = *(undefined2 *)0xced8;
        local_word_26 = *(undefined2 *)0xceda;
        p_stack_word_24 = (undefined2 *)*(undefined2 *)0xcedc;
        local_word_22 = *(undefined2 *)0x1636;
        p_stack_int_20 = (int *)*(int *)0x1638;
        p_stack_int_1e = (int *)*(int *)0xce0;
        local_word_1c._0_2_ = *(undefined2 *)0xce2;
        local_word_1c._2_2_ = *(undefined2 *)0x163a;
        local_word_18 = *(undefined2 *)0x163c;
        *(undefined2 *)0x1636 = 0;
        *(undefined2 *)0x1638 = 0;
        *(undefined2 *)0xce0 = 0;
        *(undefined2 *)0xce2 = 0;
        *(undefined2 *)0x163a = 0;
        *(undefined2 *)0x163c = 0;
        *(undefined2 *)0xced6 = 0;
        *(undefined2 *)0xced8 = 0;
        *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
        *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
        stack_pc_2a = reg_input_ax;
        if (*(int *)0x122e != 0) {
          *(undefined2 *)(local_byte_grid_a0 + calc_int_25 + -2) = 0x1000;
          reg_val_67 = 0x23a5;
          p_byte_buf_35 = (byte *)((int)&local_word_a4 + calc_int_25);
          *(undefined2 *)((int)&local_word_a4 + calc_int_25) = 0xe872;
          ui_window_0f8a();
        }
        reg_val_31 = (int)(int *)arg_val_2 - 5;
        calc_int_25 = (int)arg_val_2._2_2_ + -5;
        arg_val_2 = (int *)CONCAT22(calc_int_25,reg_val_31);
        if ((int)reg_val_31 < 0) {
          if (calc_int_25 < 0) {
            *(undefined2 *)(p_byte_buf_35 + -2) = 0;
            *(undefined2 *)(p_byte_buf_35 + -4) = reg_val_67;
            p_word_val_36 = p_byte_buf_35 + -6;
            *(undefined2 *)(p_byte_buf_35 + -6) = 0xe88d;
            ui_window_0fe5();
            p_word_val_37 = p_word_val_36 + 2;
          }
          else {
            *(int *)(p_byte_buf_35 + -2) = calc_int_25 * 0x50;
            *(undefined2 *)(p_byte_buf_35 + -4) = reg_val_67;
            p_word_val_38 = p_byte_buf_35 + -6;
            *(undefined2 *)(p_byte_buf_35 + -6) = 0xe89f;
            ui_window_0fe5();
            p_word_val_37 = p_word_val_38 + 2;
          }
        }
        else if (calc_int_25 < 0) {
          *(uint *)(p_byte_buf_35 + -2) = reg_val_31 >> 3;
          *(undefined2 *)(p_byte_buf_35 + -4) = reg_val_67;
          p_word_val_39 = p_byte_buf_35 + -6;
          *(undefined2 *)(p_byte_buf_35 + -6) = 0xe8ba;
          ui_window_0fe5();
          p_word_val_37 = p_word_val_39 + 2;
        }
        else {
          *(uint *)(p_byte_buf_35 + -2) = calc_int_25 * 0x50 + (reg_val_31 >> 3);
          *(undefined2 *)(p_byte_buf_35 + -4) = reg_val_67;
          p_word_val_40 = p_byte_buf_35 + -6;
          *(undefined2 *)(p_byte_buf_35 + -6) = 0xe8da;
          ui_window_0fe5();
          p_word_val_37 = p_word_val_40 + 2;
        }
        arg_val_2 = (int *)CONCAT22((int)arg_val_2._2_2_ + 5,(int *)((int)(int *)arg_val_2 + 5));
        *(undefined2 *)0x122e = 1;
        if (*(int *)0x122c == 0) {
          *(undefined2 *)(p_word_val_37 + -2) = 0;
          *(undefined2 *)(p_word_val_37 + -4) = 0x23a5;
          p_int_val_52 = (int *)(p_word_val_37 + -6);
          *(undefined2 *)(p_word_val_37 + -6) = 0xea1b;
          map_view_0c1e();
          *(undefined2 *)0xced6 = 0;
          *(undefined2 *)0xced8 = 0;
          *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
          *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
          *p_int_val_52 = (int)arg_val_2._2_2_ + -1;
          calc_int_25 = (int)(int *)arg_val_2 + 5;
          p_int_val_52[-1] = calc_int_25;
          calc_int_61 = (int)(int *)arg_val_2 + -5;
          p_int_val_52[-2] = calc_int_61;
          p_int_val_52[-3] = 0x19e3;
          p_int_val_53 = p_int_val_52 + -4;
          p_int_val_52[-4] = 0xea53;
          ui_window_00bf();
          p_int_val_53[2] = (int)arg_val_2._2_2_ + 1;
          p_int_val_53[1] = calc_int_25;
          *p_int_val_53 = calc_int_61;
          p_int_val_53[-1] = 0x23a5;
          p_int_val_54 = p_int_val_53 + -2;
          p_int_val_53[-2] = 0xea68;
          ui_window_00bf();
          calc_int_60 = (int)arg_val_2._2_2_ + 5;
          p_int_val_54[2] = calc_int_60;
          p_int_val_54[1] = (int)arg_val_2._2_2_ + -5;
          *p_int_val_54 = (int)(int *)arg_val_2 + -1;
          local_word_4 = (char *)((int)arg_val_2._2_2_ + -5);
          p_int_val_54[-1] = 0x23a5;
          p_int_val_55 = p_int_val_54 + -2;
          p_int_val_54[-2] = 0xea89;
          ui_window_0624();
          p_int_val_55[2] = calc_int_60;
          p_int_val_55[1] = (int)local_word_4;
          *p_int_val_55 = (int)(int *)arg_val_2 + 1;
          p_int_val_55[-1] = 0x23a5;
          p_int_val_56 = p_int_val_55 + -2;
          p_int_val_55[-2] = 0xea9e;
          ui_window_0624();
          p_int_val_56[2] = 0xf;
          p_int_val_56[1] = 0x23a5;
          *p_int_val_56 = 0xeaaa;
          map_view_0c1e();
          *p_int_val_56 = (int)arg_val_2._2_2_;
          p_int_val_56[-1] = calc_int_25;
          p_int_val_56[-2] = calc_int_61;
          p_int_val_56[-3] = 0x19e3;
          p_word_val_57 = p_int_val_56 + -4;
          p_int_val_56[-4] = 0xeabc;
          ui_window_00bf();
          p_word_val_57[2] = calc_int_60;
          p_word_val_57[1] = local_word_4;
          *p_word_val_57 = (int *)arg_val_2;
          p_word_val_57[-1] = 0x23a5;
          p_word_val_57[-2] = 0xeacf;
          ui_window_0624();
        }
        else {
          *(undefined2 *)(p_word_val_37 + -2) = 0;
          *(undefined2 *)(p_word_val_37 + -4) = 0x23a5;
          p_int_val_41 = (int *)(p_word_val_37 + -6);
          *(undefined2 *)(p_word_val_37 + -6) = 0xe8fd;
          map_view_0c1e();
          *(undefined2 *)0xced6 = 0;
          *(undefined2 *)0xced8 = 0;
          *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
          *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
          *p_int_val_41 = (int)arg_val_2._2_2_ + -5;
          p_int_val_41[-1] = 0x19e3;
          p_int_val_42 = p_int_val_41 + -2;
          p_int_val_41[-2] = 0xe923;
          sys_timer_0000();
          *(undefined2 *)((int)p_int_val_42 + -2) = 0x282f;
          p_word_val_43 = (undefined1 *)((int)p_int_val_42 + -4);
          *(undefined2 *)((int)p_int_val_42 + -4) = 0xe92d;
          preferences_00aa();
          *(undefined2 *)(p_word_val_43 + -2) = 0x280f;
          reg_val_67 = 0x280f;
          p_word_val_44 = p_word_val_43 + -4;
          *(undefined2 *)(p_word_val_43 + -4) = 0xe937;
          preferences_00aa();
          p_word_val_45 = p_word_val_44 + 2;
          for (p_stack_word_16 = (undefined2 *)((int)arg_val_2._2_2_ + -4);
              (int)p_stack_word_16 < (int)arg_val_2._2_2_ + 5;
              p_stack_word_16 = (undefined2 *)((int)p_stack_word_16 + 1)) {
            calc_int_25 = (int)p_stack_word_16 - (int)arg_val_2._2_2_;
            if (calc_int_25 < 0) {
              *(undefined2 **)(p_word_val_45 + -2) = p_stack_word_16;
              *(int *)(p_word_val_45 + -4) = (int)(int *)arg_val_2 - calc_int_25;
              *(int *)(p_word_val_45 + -6) = (int)(int *)arg_val_2 + calc_int_25;
              *(undefined2 *)(p_word_val_45 + -8) = reg_val_67;
              p_word_val_46 = p_word_val_45 + -10;
              *(undefined2 *)(p_word_val_45 + -10) = 0xe972;
              ui_window_00bf();
              p_word_val_45 = p_word_val_46 + 6;
            }
            else {
              *(undefined2 **)(p_word_val_45 + -2) = p_stack_word_16;
              *(int *)(p_word_val_45 + -4) = (int)(int *)arg_val_2 + calc_int_25;
              *(int *)(p_word_val_45 + -6) = (int)(int *)arg_val_2 - calc_int_25;
              *(undefined2 *)(p_word_val_45 + -8) = reg_val_67;
              p_word_val_47 = p_word_val_45 + -10;
              *(undefined2 *)(p_word_val_45 + -10) = 0xe98d;
              ui_window_00bf();
              p_word_val_45 = p_word_val_47 + 6;
            }
            reg_val_67 = 0x23a5;
          }
          *(undefined2 *)(p_word_val_45 + -2) = 0xf;
          *(undefined2 *)(p_word_val_45 + -4) = reg_val_67;
          p_int_val_48 = (int *)(p_word_val_45 + -6);
          *(undefined2 *)(p_word_val_45 + -6) = 0xe99e;
          map_view_0c1e();
          calc_int_25 = (int)arg_val_2._2_2_ + -5;
          *p_int_val_48 = calc_int_25;
          calc_int_61 = (int)(int *)arg_val_2 + 5;
          p_int_val_48[-1] = calc_int_61;
          calc_int_29 = (int)(int *)arg_val_2 + -5;
          p_int_val_48[-2] = calc_int_29;
          p_int_val_48[-3] = 0x19e3;
          p_int_val_49 = p_int_val_48 + -4;
          p_int_val_48[-4] = 0xe9c3;
          ui_window_00bf();
          calc_int_60 = (int)arg_val_2._2_2_ + 5;
          p_int_val_49[2] = calc_int_60;
          p_int_val_49[1] = calc_int_61;
          *p_int_val_49 = calc_int_29;
          p_int_val_49[-1] = 0x23a5;
          p_int_val_50 = p_int_val_49 + -2;
          p_int_val_49[-2] = 0xe9dd;
          ui_window_00bf();
          p_int_val_50[2] = calc_int_60;
          p_int_val_50[1] = calc_int_61;
          *p_int_val_50 = calc_int_25;
          p_int_val_50[-1] = calc_int_29;
          p_int_val_50[-2] = 0x23a5;
          p_int_val_51 = p_int_val_50 + -3;
          p_int_val_50[-3] = 0xe9f5;
          ui_window_00a6();
          p_int_val_51[3] = calc_int_25;
          p_int_val_51[2] = calc_int_61;
          p_int_val_51[1] = calc_int_60;
          *p_int_val_51 = calc_int_29;
          p_int_val_51[-1] = 0x23a5;
          p_int_val_51[-2] = 0xea0d;
          ui_window_00a6();
        }
LAB_1e4c_0612:
        *(uint *)0xced6 = (uint)stack_pc_2a;
        *(undefined2 *)0xced8 = local_word_28;
        *(undefined2 *)0xceda = local_word_26;
        *(undefined2 *)0xcedc = p_stack_word_24;
        *(undefined2 *)0x1636 = local_word_22;
        *(int *)0x1638 = (int)p_stack_int_20;
        *(int *)0xce0 = (int)p_stack_int_1e;
        *(undefined2 *)0xce2 = (undefined2)local_word_1c;
        *(undefined2 *)0x163a = local_word_1c._2_2_;
        *(undefined2 *)0x163c = local_word_18;
        *(int *)0x1240 = *(int *)0x1240 + -1;
        *(undefined2 *)0xcb56 = (int *)arg_val_2;
        *(undefined2 *)0xcb58 = arg_val_2._2_2_;
        return arg_val_2._2_2_;
      case (code *)0x16:
        break;
      case (code *)0x17:
        *saved_reg_si = reg_val_64;
        *(char *)saved_reg_si = (char)*saved_reg_si + (char)reg_input_ax;
        flag_byte_71 = p_char_str_24 + 0x41 < (code *)*(uint *)0x47e;
        if ((code *)*(uint *)0x47e < p_char_str_24 + 0x41) {
          calc_int_25 = *(int *)0x47e + (int)reg_input_ax * -2;
          flag_byte_71 = calc_int_25 == 0;
          if (calc_int_25 < 2) {
            *(undefined2 *)0x48c = 0x10;
          }
          else {
            flag_byte_71 = (int)(p_char_str_24 + calc_int_25 + -1) * 8 < 0;
            *(int *)0x48c = (int)(p_char_str_24 + calc_int_25 + -1) * 0x10;
          }
        }
        p_char_str_72 = (code *)swi(0x21);
        p_char_str_24 = (code *)(*p_char_str_72)();
        if (flag_byte_71) {
          p_char_str_24 = (code *)0xfffe;
          *(undefined2 *)0x486 = 0xfffe;
          *(undefined2 *)0x488 = 0xfffe;
        }
        return p_char_str_24;
      case (code *)0x18:
        char_code_68 = flag_byte_34 + (char)((uint)reg_input_dx >> 8);
        p_char_str_32 = (char *)CONCAT11(char_code_68,(char)p_char_str_24);
        calc_int_25 = reg_input_cx - 1;
        if (calc_int_25 != 0 && char_code_68 == '\0') {
          p_word_val_23 = (undefined1 *)((int)&local_word_4 + reg_input_cx + 1);
          *(uint *)(p_char_str_32 + (int)saved_reg_si) = reg_val_64;
          goto LAB_1718_059d;
        }
        do {
          calc_int_60 = *(int *)(p_word_val_23 + -0x62) * 0xe0 + 0x1f94;
          *(int *)(p_word_val_23 + -0x52) = calc_int_60;
          *(undefined2 *)(p_word_val_23 + -0x50) = 0x34bd;
          p_char_str_32 = (char *)(calc_int_60 + CONCAT11(local_byte_grid_a0[1],local_byte_grid_a0[0]));
          char_code_68 = *p_char_str_32;
          *(char **)(p_word_val_23 + -0x4e) = p_char_str_32;
          *(undefined2 *)(p_word_val_23 + -0x4c) = 0x34bd;
          if (char_code_68 != '\0') {
            reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x50);
            calc_int_25 = *(int *)(p_word_val_23 + -0x52) + *(int *)(p_word_val_23 + -0x56) * calc_int_25;
            *(undefined2 *)(p_word_val_23 + -0x4a) = reg_val_65;
            *(int *)(p_word_val_23 + -0x48) = calc_int_25;
            saved_reg_si = (uint *)(calc_int_25 + 2);
            reg_val_31 = *saved_reg_si;
            *(undefined2 *)(p_word_val_23 + -0x46) = reg_val_65;
            if (reg_val_31 == *(uint *)(p_char_str_32 + 2)) {
LAB_1718_059d:
              if ((*(int *)(*(int *)(p_word_val_23 + -0x48) + 6) == *(int *)(p_char_str_32 + 6)) &&
                 (*(int *)(p_char_str_32 + 4) + -1 == *(int *)(*(int *)(p_word_val_23 + -0x48) + 8))) {
                reg_val_66 = *(undefined2 *)(p_char_str_32 + 8);
                reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x4a);
                calc_int_25 = *(int *)(p_word_val_23 + -0x48);
                *(undefined2 *)(calc_int_25 + 8) = reg_val_66;
                *(undefined2 *)(p_word_val_23 + -0x42) = reg_val_66;
                reg_val_31 = *(uint *)(calc_int_25 + 6);
                local_word_a2._0_1_ = (byte)reg_val_31;
                local_word_a4._0_1_ = (byte)((int)reg_val_31 >> 0xf);
                calc_int_60 = (CONCAT11((byte)local_word_a4,(byte)local_word_a4) - ((int)*saved_reg_si >> 0xf)) -
                         (uint)(reg_val_31 < *saved_reg_si);
                local_word_a2._0_1_ = (byte)calc_int_60;
                local_word_a2._1_1_ = (byte)((uint)calc_int_60 >> 8);
                reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x4a);
                local_word_a2._0_1_ = (byte)reg_val_67;
                local_word_a2._1_1_ = (byte)((uint)reg_val_67 >> 8);
                reg_val_67 = 0x280f;
                local_word_a4._0_1_ = 0x90;
                local_word_a4._1_1_ = 0x77;
                local_word_a6 = p_char_str_30;
                reg_val_73 = preferences_0008();
                *(undefined2 *)(calc_int_25 + 0xc) = (int)((ulong)reg_val_73 >> 0x10);
                *(undefined2 *)(calc_int_25 + 10) = (int)reg_val_73;
                **(undefined1 **)(p_word_val_23 + -0x4e) = 0;
                *(int *)0xca2 = *(int *)0xca2 + -1;
                *(int *)(p_word_val_23 + -0x58) = *(int *)(p_word_val_23 + -0x58) + 1;
                p_char_str_30 = local_word_a6;
              }
            }
            calc_int_25 = *(int *)(p_word_val_23 + -0x56) * 0xe;
            local_word_a2._0_1_ = (byte)calc_int_25;
            local_word_a2._1_1_ = (byte)((uint)calc_int_25 >> 8);
            calc_int_60 = *(int *)(p_word_val_23 + -0x62) * 0xe0 + 0x1f94;
            *(int *)(p_word_val_23 + -0x40) = calc_int_60;
            *(undefined2 *)(p_word_val_23 + -0x3e) = 0x34bd;
            calc_int_60 = calc_int_60 + calc_int_25;
            *(int *)(p_word_val_23 + -0x3c) = calc_int_60;
            *(undefined2 *)(p_word_val_23 + -0x3a) = 0x34bd;
            p_int_val_27 = (int *)(calc_int_60 + 4);
            calc_int_25 = *p_int_val_27;
            calc_int_60 = *(int *)(p_word_val_23 + -0x54);
            *(undefined2 *)(p_word_val_23 + -0x38) = 0x34bd;
            reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x3e);
            calc_int_61 = *(int *)(p_word_val_23 + -0x40) + calc_int_60 * 0xe;
            calc_int_60 = *(int *)(calc_int_61 + 4);
            *(int **)(p_word_val_23 + -0x36) = p_int_val_27;
            *(undefined2 *)(p_word_val_23 + -0x34) = reg_val_65;
            *(int *)(p_word_val_23 + -0x32) = calc_int_61;
            if (((calc_int_25 == calc_int_60) &&
                (*(int *)(*(int *)(p_word_val_23 + -0x3c) + 8) == *(int *)(calc_int_61 + 8))) &&
               (*(int *)(calc_int_61 + 2) + -1 == *(int *)(*(int *)(p_word_val_23 + -0x3c) + 6))) {
              calc_int_25 = *(int *)(p_word_val_23 + -0x3c);
              *(undefined2 *)(calc_int_25 + 6) = *(undefined2 *)(calc_int_61 + 6);
              local_word_a2._0_1_ = (byte)reg_val_67;
              local_word_a2._1_1_ = (byte)((uint)reg_val_67 >> 8);
              reg_val_67 = 0x280f;
              local_word_a4._0_1_ = 0x6c;
              local_word_a4._1_1_ = 0x78;
              local_word_a6 = p_char_str_30;
              reg_val_73 = preferences_0008();
              reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x3a);
              *(undefined2 *)(calc_int_25 + 0xc) = (int)((ulong)reg_val_73 >> 0x10);
              *(undefined2 *)(calc_int_25 + 10) = (int)reg_val_73;
              **(undefined1 **)(p_word_val_23 + -0x32) = 0;
              *(int *)0xca2 = *(int *)0xca2 + -1;
              *(int *)(p_word_val_23 + -0x58) = *(int *)(p_word_val_23 + -0x58) + 1;
              p_char_str_30 = local_word_a6;
            }
          }
          do {
            *(int *)(p_word_val_23 + -0x54) = *(int *)(p_word_val_23 + -0x54) + 1;
            while (0xf < *(int *)(p_word_val_23 + -0x54)) {
              do {
                *(int *)(p_word_val_23 + -0x56) = *(int *)(p_word_val_23 + -0x56) + 1;
                while (0xf < *(int *)(p_word_val_23 + -0x56)) {
                  if (*(int *)(p_word_val_23 + -0x58) == 0) {
                    do {
                      *(undefined2 *)(p_word_val_23 + -0x58) = 0;
                      *(undefined2 *)(p_word_val_23 + -0x56) = 0;
                      while( true ) {
                        p_char_str_24 = *(code **)(p_word_val_23 + -0x56);
                        if (0xe < (int)p_char_str_24) break;
                        calc_int_25 = (int)p_char_str_24 * 0xe;
                        local_word_a2._0_1_ = (byte)calc_int_25;
                        local_word_a2._1_1_ = (byte)((uint)calc_int_25 >> 8);
                        if (*(char *)(*(int *)(p_word_val_23 + -0x62) * 0xe0 + 0x1f94 + calc_int_25) != '\0') {
                          *(int *)(p_word_val_23 + -0x54) = *(int *)(p_word_val_23 + -0x56) + 1;
                          while (*(int *)(p_word_val_23 + -0x54) < 0x10) {
                            if (*(int *)(p_word_val_23 + -0x56) != *(int *)(p_word_val_23 + -0x54)) {
                              calc_int_25 = *(int *)(p_word_val_23 + -0x54) * 0xe;
                              local_word_a2._0_1_ = (byte)calc_int_25;
                              local_word_a2._1_1_ = (byte)((uint)calc_int_25 >> 8);
                              calc_int_60 = *(int *)(p_word_val_23 + -0x62) * 0xe0 + 0x1f94;
                              *(int *)(p_word_val_23 + -0x30) = calc_int_60;
                              *(undefined2 *)(p_word_val_23 + -0x2e) = 0x34bd;
                              p_char_str_32 = (char *)(calc_int_60 + calc_int_25);
                              char_code_68 = *p_char_str_32;
                              *(char **)(p_word_val_23 + -0x2c) = p_char_str_32;
                              *(undefined2 *)(p_word_val_23 + -0x2a) = 0x34bd;
                              if (char_code_68 != '\0') {
                                reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x2e);
                                calc_int_61 = *(int *)(p_word_val_23 + -0x30) + *(int *)(p_word_val_23 + -0x56) * 0xe
                                ;
                                *(undefined2 *)(p_word_val_23 + -0x28) = reg_val_65;
                                *(int *)(p_word_val_23 + -0x26) = calc_int_61;
                                calc_int_25 = *(int *)(calc_int_61 + 0xc);
                                reg_val_31 = *(uint *)(calc_int_61 + 10);
                                *(undefined2 *)(p_word_val_23 + -0x24) = reg_val_65;
                                reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x2a);
                                calc_int_60 = *(int *)(p_char_str_32 + 0xc);
                                reg_val_64 = *(uint *)(p_char_str_32 + 10);
                                *(uint *)(p_word_val_23 + -0x22) = reg_val_31;
                                *(char **)(p_word_val_23 + -0x1e) = p_char_str_32 + 10;
                                *(undefined2 *)(p_word_val_23 + -0x1c) = reg_val_65;
                                *(uint **)(p_word_val_23 + -0x1a) = (uint *)(calc_int_61 + 10);
                                if ((calc_int_25 <= calc_int_60) && ((calc_int_25 < calc_int_60 || (reg_val_31 < reg_val_64))))
                                {
                                  reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x28);
                                  calc_int_60 = *(int *)(p_word_val_23 + -0x26);
                                  reg_val_66 = *(undefined2 *)(calc_int_60 + 2);
                                  *(undefined2 *)(p_word_val_23 + -0x60) = reg_val_66;
                                  *(undefined2 *)(p_word_val_23 + -0x18) = reg_val_65;
                                  reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x28);
                                  calc_int_61 = *(int *)(p_word_val_23 + -0x26);
                                  *(undefined2 *)(p_word_val_23 + -0x5e) = *(undefined2 *)(calc_int_61 + 4);
                                  *(undefined2 *)(p_word_val_23 + -0x16) = reg_val_65;
                                  reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x28);
                                  calc_int_29 = *(int *)(p_word_val_23 + -0x26);
                                  *(undefined2 *)(p_word_val_23 + -0x5c) = *(undefined2 *)(calc_int_29 + 6);
                                  *(undefined2 *)(p_word_val_23 + -0x14) = reg_val_65;
                                  reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x28);
                                  *(undefined2 **)(p_word_val_23 + -0x12) = (undefined2 *)(calc_int_61 + 4);
                                  calc_int_61 = *(int *)(p_word_val_23 + -0x26);
                                  *(undefined2 *)(p_word_val_23 + -0x5a) = *(undefined2 *)(calc_int_61 + 8);
                                  reg_val_11 = *(undefined2 *)(p_word_val_23 + -0x22);
                                  *(int *)(p_word_val_23 + -0x6c) = calc_int_25;
                                  *(undefined2 *)(p_word_val_23 + -0x6e) = reg_val_11;
                                  *(undefined2 *)(p_word_val_23 + -0x10) = reg_val_65;
                                  reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x2a);
                                  *(undefined2 **)(p_word_val_23 + -0xe) = (undefined2 *)(calc_int_61 + 8);
                                  calc_int_25 = *(int *)(p_word_val_23 + -0x2c);
                                  reg_val_11 = *(undefined2 *)(calc_int_25 + 2);
                                  *(undefined2 *)(p_word_val_23 + -0xc) = reg_val_65;
                                  *(undefined2 *)(calc_int_60 + 2) = reg_val_11;
                                  calc_int_60 = *(int *)(p_word_val_23 + -0x2c);
                                  reg_val_11 = *(undefined2 *)(calc_int_60 + 4);
                                  *(undefined2 *)(p_word_val_23 + -10) = *(undefined2 *)(p_word_val_23 + -0x2a);
                                  reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x16);
                                  *(undefined2 **)(p_word_val_23 + -8) = (undefined2 *)(calc_int_25 + 2);
                                  **(undefined2 **)(p_word_val_23 + -0x12) = reg_val_11;
                                  calc_int_25 = *(int *)(p_word_val_23 + -0x2c);
                                  reg_val_65 = *(undefined2 *)(calc_int_25 + 6);
                                  *(undefined2 *)(p_word_val_23 + -6) = *(undefined2 *)(p_word_val_23 + -0x2a);
                                  *(undefined2 *)(calc_int_29 + 6) = reg_val_65;
                                  calc_int_61 = *(int *)(p_word_val_23 + -0x2c);
                                  reg_val_11 = *(undefined2 *)(calc_int_61 + 8);
                                  *(undefined2 *)(p_word_val_23 + -4) = *(undefined2 *)(p_word_val_23 + -0x2a);
                                  reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x10);
                                  *(undefined2 **)(p_word_val_23 + -2) = (undefined2 *)(calc_int_25 + 6);
                                  **(undefined2 **)(p_word_val_23 + -0xe) = reg_val_11;
                                  reg_val_11 = **(undefined2 **)(p_word_val_23 + -0x1e);
                                  reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x24);
                                  p_word_val_58 = *(undefined2 **)(p_word_val_23 + -0x1a);
                                  p_word_val_58[1] = (*(undefined2 **)(p_word_val_23 + -0x1e))[1];
                                  *p_word_val_58 = reg_val_11;
                                  **(undefined2 **)(p_word_val_23 + -8) = reg_val_66;
                                  *(undefined2 *)(calc_int_60 + 4) = *(undefined2 *)(p_word_val_23 + -0x5e);
                                  **(undefined2 **)(p_word_val_23 + -2) = *(undefined2 *)(p_word_val_23 + -0x5c)
                                  ;
                                  *(undefined2 *)(calc_int_61 + 8) = *(undefined2 *)(p_word_val_23 + -0x5a);
                                  reg_val_66 = *(undefined2 *)(p_word_val_23 + -0x6e);
                                  reg_val_65 = *(undefined2 *)(p_word_val_23 + -0x1c);
                                  p_word_val_58 = *(undefined2 **)(p_word_val_23 + -0x1e);
                                  p_word_val_58[1] = *(undefined2 *)(p_word_val_23 + -0x6c);
                                  *p_word_val_58 = reg_val_66;
                                  *(int *)(p_word_val_23 + -0x58) = *(int *)(p_word_val_23 + -0x58) + 1;
                                }
                              }
                            }
                            *(int *)(p_word_val_23 + -0x54) = *(int *)(p_word_val_23 + -0x54) + 1;
                          }
                        }
                        *(int *)(p_word_val_23 + -0x56) = *(int *)(p_word_val_23 + -0x56) + 1;
                      }
                    } while (*(int *)(p_word_val_23 + -0x58) != 0);
                    *(int *)(p_word_val_23 + -0x62) = *(int *)(p_word_val_23 + -0x62) + 1;
                    if (1 < *(int *)(p_word_val_23 + -0x62)) {
                      return p_char_str_24;
                    }
                  }
                  *(undefined2 *)(p_word_val_23 + -0x58) = 0;
                  *(undefined2 *)(p_word_val_23 + -0x56) = 0;
                }
                calc_int_25 = *(int *)(p_word_val_23 + -0x56) * 0xe;
                local_word_a2._0_1_ = (byte)calc_int_25;
                local_word_a2._1_1_ = (byte)((uint)calc_int_25 >> 8);
              } while (*(char *)(*(int *)(p_word_val_23 + -0x62) * 0xe0 + 0x1f94 + calc_int_25) == '\0');
              *(undefined2 *)(p_word_val_23 + -0x54) = 0;
            }
          } while (*(int *)(p_word_val_23 + -0x56) == *(int *)(p_word_val_23 + -0x54));
          calc_int_25 = 0xe;
          local_word_a2._0_1_ = (byte)(*(int *)(p_word_val_23 + -0x54) * 0xe);
          local_word_a2._1_1_ = (byte)((uint)(*(int *)(p_word_val_23 + -0x54) * 0xe) >> 8);
        } while( true );
      case (code *)0x19:
        goto switchD_1000_f905_caseD_19;
      case (code *)0x1a:
        goto LAB_119a_1cea;
      case (code *)0x1b:
        goto switchD_1000_f905_caseD_1b;
      case (code *)0x1c:
        local_word_a2 = reg_input_ax + 1;
        local_word_a4 = (uint *)(local_int_a + 1);
        local_word_a6._0_1_ = 0;
        local_word_a6._1_1_ = 0x10;
        local_byte_a7 = 0x8c;
        map_view_0c2d();
        reg_val_67 = (undefined2)((ulong)arg_val_2 >> 0x10);
        reg_val_31 = ((int *)arg_val_2)[0x16];
        local_byte_grid_a0[0] = (byte)local_word_4;
        local_byte_grid_a0[1] = (byte)((uint)local_word_4 >> 8);
        local_word_a2._0_1_ = (byte)stack_pc_6;
        local_word_a2._1_1_ = (byte)((uint)stack_pc_6 >> 8);
        local_word_a6._0_1_ = (undefined1)local_int_a;
        local_word_a6._1_1_ = flag_byte_7;
        local_word_a4._0_1_ = reg_val_14;
        local_word_a4._1_1_ = reg_val_15;
        if ((reg_val_31 & 1) == 0) {
          local_byte_grid_a0[2] = (byte)((uint)((int *)arg_val_2)[0x16] >> 7) & 1;
          local_byte_grid_a0[3] = 0;
          local_byte_a7 = 0x19;
          p_char_str_24 = (code *)ui_controls_15bd();
        }
        else {
          local_byte_grid_a0[2] = (byte)(reg_val_31 >> 7) & 1;
          local_byte_grid_a0[3] = 0;
          local_byte_a7 = 0x19;
          p_char_str_24 = (code *)ui_controls_16c9();
        }
        return p_char_str_24;
      case (code *)0x1d:
        goto switchD_1000_f905_caseD_1d;
      case (code *)0x1e:
        reg_input_dx = CONCAT11(0x8c,reg_val_28);
        saved_reg_si = (uint *)((int)saved_reg_si + 1);
        reg_input_cx = *(uint *)p_char_str_24 & 0xfff9;
        *(uint *)p_char_str_24 = reg_input_cx | 0x5e89;
        if ((*p_stack_word_10 >> 1 & 3) != local_word_64) {
          local_byte_62 = local_byte_62 | 1;
        }
        break;
      case (code *)0x1f:
        p_char_str_72 = (code *)swi(0x21);
        (*p_char_str_72)();
        local_byte_grid_a0[2] = 0xc1;
        local_byte_grid_a0[3] = 10;
        pcRam000104aa = p_char_str_24;
        uRam000104ac = reg_val_64;
        main_crt_08bb();
        reg_val_33 = (undefined1)((uint)p_char_str_24 >> 8);
        p_char_str_72 = (code *)swi(0x10);
        p_char_str_24 = (code *)(*p_char_str_72)();
        uRam00010465 = reg_val_33;
        return p_char_str_24;
      case (code *)0x20:
        goto switchD_1000_f905_caseD_20;
      case (code *)0x21:
        local_word_a2._0_1_ = 0xe7;
        local_word_a2._1_1_ = 0xf;
        local_word_a6 = (code *)local_buf_6e;
        local_byte_a7 = 0x10;
        local_word_a4._0_1_ = reg_val_33;
        local_word_a4._1_1_ = flag_byte_22;
        reg_val_73 = airfields_00c4();
        *(undefined2 *)0xdba = (int)((ulong)reg_val_73 >> 0x10);
        *(undefined2 *)0xdb8 = (int)reg_val_73;
        if (local_int_74 == 0 && local_int_76 == 0) {
          local_word_4 = (char *)0xfea;
          p_char_str_72 = (code *)swi(0x3f);
          char_code_68 = (*p_char_str_72)();
          p_char_str_24 = p_char_str_24 + -1;
          p_char_str_1 = (char *)((int)p_word_val_62 + saved_reg_ds + 0x6c4);
          *p_char_str_1 = *p_char_str_1 + char_code_68;
        }
        local_word_4 = (char *)0x0;
        digi_sound_002e();
        p_char_str_72 = (code *)swi(0x3f);
        (*p_char_str_72)();
        reg_val_67 = LocalDescriptorTableRegister();
        *(undefined2 *)(p_char_str_24 + (int)saved_reg_si) = reg_val_67;
        local_word_4 = (char *)0xbf64;
        detect_00d2();
        p_char_str_72 = (code *)swi(0x3f);
        flag_byte_22 = (*p_char_str_72)();
        p_char_str_24[(int)saved_reg_si] =
             (code)((char)p_char_str_24[(int)saved_reg_si] +
                   ((flag_byte_22 | (byte)p_char_str_24[(int)saved_reg_si]) +
                    (9 < ((flag_byte_22 | (byte)p_char_str_24[(int)saved_reg_si]) & 0xf) | reg_input_af) * -6 & 0xf));
        p_char_str_72 = (code *)swi(0x3f);
        (*p_char_str_72)();
        p_char_str_72 = (code *)swi(0x3f);
        char_code_68 = (*p_char_str_72)();
        p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
        local_word_000f = 0x281e;
        arg_val_5 = CONCAT21(0xbf80,(char)arg_val_5);
        coordinates_0d00();
        p_char_str_72 = (code *)swi(0x3f);
        calc_int_25 = (*p_char_str_72)();
        return (code *)(calc_int_25 + 0x474);
      }
    } while( true );
  }
  char_code_68 = (char)reg_input_ax;
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  reg_val_19 = local_word_92;
  reg_val_20 = local_word_91;
switchD_1000_f905_caseD_11:
  local_word_91 = reg_val_20;
  local_word_92 = reg_val_19;
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + (char)reg_input_ax);
  reg_val_19 = local_word_92;
  reg_val_20 = local_word_91;
switchD_1000_f905_caseD_1b:
  local_word_91 = reg_val_20;
  local_word_92 = reg_val_19;
  char_code_68 = (char)reg_input_ax;
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + char_code_68);
  p_char_str_24[(int)saved_reg_si] = (code)((char)p_char_str_24[(int)saved_reg_si] + (char)((uint)reg_input_dx >> 8));
  *(uint *)(&stack0xfffe + (int)saved_reg_si) = *(uint *)(&stack0xfffe + (int)saved_reg_si) ^ (uint)saved_reg_si
  ;
  reg_val_31 = (uint)saved_reg_si ^ *saved_reg_si;
  p_word_val_23 = (undefined1 *)((uint)reg_input_ax ^ 0x3736);
  p_char_str_30 = p_char_str_24 + 1;
  calc_int_25 = reg_val_31 + 1;
  local_word_a2._1_1_ = (byte)(local_byte_grid_a0 + 1);
  local_byte_grid_a0[0] = (byte)((uint)(local_byte_grid_a0 + 1) >> 8);
  local_word_a4._1_1_ = (byte)p_word_val_23;
  local_word_a2._0_1_ = (byte)((uint)p_word_val_23 >> 8);
  *(char *)(reg_val_31 + 0x46) = *(char *)(reg_val_31 + 0x46) + (char)(reg_input_dx + 1);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  p_char_str_30[calc_int_25] = (code)((char)p_char_str_30[calc_int_25] + local_word_a4._1_1_);
  (&stack0x0052)[reg_val_31] = (&stack0x0052)[reg_val_31] + (char)p_char_str_30;
  p_char_str_24 = p_char_str_24 + 2;
  flag_byte_22 = (byte)((uint)(reg_input_dx + 1) >> 8);
  p_char_str_24[calc_int_25] = (code)((byte)p_char_str_24[calc_int_25] ^ flag_byte_22);
  p_char_str_24[calc_int_25] = (code)((byte)p_char_str_24[calc_int_25] ^ flag_byte_22);
  p_byte_buf_59 = &local_byte_a7;
  *p_char_str_24 = (code)((char)*p_char_str_24 + local_word_a4._1_1_);
  p_char_str_24 = (code *)CONCAT11(local_byte_grid_a0[4],local_byte_grid_a0[3]);
  if (reg_val_31 == 0xfffe) {
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_byte_buf_4 = p_word_val_23 + (int)&local_byte_a7;
    flag_byte_22 = *p_byte_buf_4;
    *p_byte_buf_4 = *p_byte_buf_4 + local_word_a2._1_1_;
    *(uint *)(p_word_val_23 + (int)&local_byte_a7) =
         (*(int *)(p_word_val_23 + (int)&local_byte_a7) - (int)p_char_str_24) - (uint)CARRY1(flag_byte_22,local_word_a2._1_1_)
    ;
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
    p_word_val_23[(int)&local_byte_a7] = p_word_val_23[(int)&local_byte_a7] + local_byte_grid_a0[3];
  }
  else {
    reg_val_33 = in(local_byte_grid_a0 + 1);
    *p_word_val_23 = reg_val_33;
    p_word_val_23[0x73] = p_word_val_23[0x73] & local_byte_grid_a0[3];
    p_word_val_23[0x6f] = p_word_val_23[0x6f] & local_word_a2._1_1_;
    p_byte_buf_59 = (byte *)CONCAT11((undefined1)local_word_98,local_byte_grid_a0[7]);
    p_word_val_23 = (undefined1 *)CONCAT11(local_word_92,local_byte_93);
    p_char_str_24 = (code *)CONCAT11(local_word_8c,local_byte_8d);
    *(byte *)((int)p_byte_buf_59 + 0x6f) = *(byte *)((int)p_byte_buf_59 + 0x6f) & (byte)local_word_90;
    p_byte_buf_4 = (byte *)((int)p_byte_buf_59 + CONCAT11(local_word_96,local_word_98._1_1_) + 0x65);
    *p_byte_buf_4 = *p_byte_buf_4 & (byte)local_word_90;
    if (*p_byte_buf_4 != 0) {
      *(byte *)((int)p_byte_buf_59 + 0x6f) = *(byte *)((int)p_byte_buf_59 + 0x6f) & (byte)local_word_90;
      p_byte_buf_4 = p_word_val_23 + (int)p_byte_buf_59 + 0x61;
      *p_byte_buf_4 = *p_byte_buf_4 & (byte)local_word_90;
      p_word_val_58 = (undefined2 *)((int)p_byte_buf_59 + 1);
      out(*p_byte_buf_59,CONCAT11((byte)local_word_90,local_word_91));
      if (*p_byte_buf_4 == 0) {
        p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
        p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
        *(code **)(p_word_val_23 + (int)p_word_val_58) = p_char_str_24 + *(int *)(p_word_val_23 + (int)p_word_val_58);
        *(code **)(p_word_val_23 + (int)p_word_val_58) = p_char_str_24 + *(int *)(p_word_val_23 + (int)p_word_val_58);
        *(code **)(p_word_val_23 + (int)p_word_val_58) = p_char_str_24 + *(int *)(p_word_val_23 + (int)p_word_val_58);
        p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
        p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
        p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
        p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
        p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
        p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
      }
      else {
        p_word_val_5 = p_word_val_58;
        p_word_val_58 = (undefined2 *)((int)p_byte_buf_59 + 3);
        out(*p_word_val_5,CONCAT11((byte)local_word_90,local_word_91));
        p_word_val_3 = (uint *)(CONCAT11(local_byte_grid_a0[6],local_byte_grid_a0[5]) + 0x73);
        calc_int_25 = ((uint)&local_word_8b & 3) - (*p_word_val_3 & 3);
        *p_word_val_3 = *p_word_val_3 + (uint)(0 < calc_int_25) * calc_int_25;
      }
      p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
      p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
      p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
      p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
      p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
      p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
      p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
      p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
      p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
      p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
      p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
      p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
      p_word_val_23[CONCAT11(local_byte_grid_a0[6],local_byte_grid_a0[5])] =
           p_word_val_23[CONCAT11(local_byte_grid_a0[6],local_byte_grid_a0[5])] + local_byte_93;
      p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
      p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
      p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
      p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
      p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
      p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
      p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
      p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
      p_word_val_23[(int)p_word_val_58] = p_word_val_23[(int)p_word_val_58] + local_byte_8d;
      p_byte_buf_59 = (byte *)p_word_val_58;
      goto code_r0x000104ab;
    }
  }
  char_code_68 = (char)p_char_str_24;
  p_word_val_23[(int)p_byte_buf_59] = p_word_val_23[(int)p_byte_buf_59] + char_code_68;
  p_word_val_23[(int)p_byte_buf_59] = p_word_val_23[(int)p_byte_buf_59] + char_code_68;
  p_word_val_23[(int)p_byte_buf_59] = p_word_val_23[(int)p_byte_buf_59] + char_code_68;
  p_word_val_23[(int)p_byte_buf_59] = p_word_val_23[(int)p_byte_buf_59] + char_code_68;
  p_word_val_23[(int)p_byte_buf_59] = p_word_val_23[(int)p_byte_buf_59] + char_code_68;
  p_word_val_23[(int)p_byte_buf_59] = p_word_val_23[(int)p_byte_buf_59] + char_code_68;
  p_word_val_23[(int)p_byte_buf_59] = p_word_val_23[(int)p_byte_buf_59] + char_code_68;
code_r0x000104ab:
  char_code_68 = (char)p_char_str_24;
  p_word_val_23[(int)p_byte_buf_59] = p_word_val_23[(int)p_byte_buf_59] + char_code_68;
  p_word_val_23[(int)p_byte_buf_59] = p_word_val_23[(int)p_byte_buf_59] + char_code_68;
  p_word_val_23[(int)p_byte_buf_59] = p_word_val_23[(int)p_byte_buf_59] + char_code_68;
  p_word_val_23[(int)p_byte_buf_59] = p_word_val_23[(int)p_byte_buf_59] + char_code_68;
  p_word_val_23[(int)p_byte_buf_59] = p_word_val_23[(int)p_byte_buf_59] + char_code_68;
  p_word_val_23[(int)p_byte_buf_59] = p_word_val_23[(int)p_byte_buf_59] + char_code_68;
  p_word_val_23[(int)p_byte_buf_59] = p_word_val_23[(int)p_byte_buf_59] + char_code_68;
  p_word_val_23[(int)p_byte_buf_59] = p_word_val_23[(int)p_byte_buf_59] + char_code_68;
  p_word_val_23[(int)p_byte_buf_59] = p_word_val_23[(int)p_byte_buf_59] + char_code_68;
  return p_char_str_24;
switchD_1000_f905_caseD_1d:
  do {
    calc_int_25 = CONCAT11((char)(reg_input_cx >> 8),0x40);
    local_word_a6 = (code *)(((int)(char)p_char_str_24[-0x3102] * (int)stack_pc_6) / calc_int_25);
    local_word_a4 = (uint *)(((int)(char)p_char_str_24[-0x3101] * (int)stack_pc_6) / calc_int_25);
    local_word_a2 = (code *)(((int)(char)p_char_str_24[-0x3100] * (int)stack_pc_6) / calc_int_25);
    local_byte_a7 = (byte)((uint)local_word_4 >> 8);
    map_view_1183();
    local_word_4 = (char *)((int)local_word_4 + 1);
    while (0xf < (int)local_word_4) {
      do {
        flag_byte_22 = in(0x3da);
      } while ((flag_byte_22 & 8) != 0);
      do {
        flag_byte_22 = in(0x3da);
      } while ((flag_byte_22 & 8) == 0);
      stack_pc_6 = stack_pc_6 + -8;
      if ((int)stack_pc_6 < 0) {
        for (local_word_4 = (char *)0x0; (int)local_word_4 < 0x10; local_word_4 = (char *)((int)local_word_4 + 1)) {
          local_word_a2._0_1_ = 0;
          local_word_a2._1_1_ = 0;
          local_word_a4._0_1_ = 0;
          local_word_a4._1_1_ = 0;
          local_word_a6._0_1_ = 0;
          local_word_a6._1_1_ = 0;
          local_byte_a7 = (byte)((uint)local_word_4 >> 8);
          map_view_1183();
        }
        *(undefined2 *)0xcdc = 1;
        local_word_a2._0_1_ = 0xe3;
        local_word_a2._1_1_ = 0x19;
        local_word_a4._0_1_ = 0x9e;
        local_word_a4._1_1_ = 0xb0;
        p_char_str_24 = (code *)map_view_153f();
        return p_char_str_24;
      }
      local_word_4 = (char *)0x0;
    }
    reg_input_cx = 0;
    p_char_str_24 = (code *)((int)local_word_4 * 3);
  } while( true );
LAB_13f2_168e:
  while( true ) {
    local_word_91 = reg_val_20;
    local_word_92 = reg_val_19;
    p_stack_word_24 = (undefined2 *)((int)reg_input_ax * 2 + 0x1a34);
    reg_val_65 = *(undefined2 *)((int)reg_input_ax * 2 + 0x1a36);
    local_word_a2._0_1_ = (byte)reg_val_65;
    local_word_a2._1_1_ = (byte)((uint)reg_val_65 >> 8);
    local_word_a4._0_1_ = (byte)*p_stack_word_24;
    local_word_a4._1_1_ = (byte)((uint)*p_stack_word_24 >> 8);
    local_word_22 = 0x34bd;
    local_word_a6._0_1_ = (undefined1)reg_val_67;
    local_word_a6._1_1_ = (byte)((uint)reg_val_67 >> 8);
    local_byte_a7 = 0x55;
    picture_03e2();
    local_word_8e = 0;
    local_byte_8d = 0;
    local_word_90._0_1_ = 0xb;
    local_word_90._1_1_ = 0;
    local_word_94 = 0xe7;
    local_byte_93 = 10;
    local_word_96 = 6;
    local_word_95 = 0;
    local_word_98._0_1_ = 0;
    local_word_98._1_1_ = 0;
    local_byte_grid_a0[6] = (byte)saved_reg_si;
    local_byte_grid_a0[7] = (byte)((uint)saved_reg_si >> 8);
    local_byte_grid_a0[4] = (byte)p_word_val_62;
    local_byte_grid_a0[5] = (byte)((uint)p_word_val_62 >> 8);
    local_byte_grid_a0[2] = (byte)p_stack_word_24[3];
    local_byte_grid_a0[3] = (byte)((uint)p_stack_word_24[3] >> 8);
    local_byte_grid_a0[0] = (byte)p_stack_word_24[2];
    local_byte_grid_a0[1] = (byte)((uint)p_stack_word_24[2] >> 8);
    local_word_a2._0_1_ = 0x40;
    local_word_a2._1_1_ = 0x1f;
    reg_val_67 = 8000;
    local_word_a4._0_1_ = 0x1f;
    local_word_a4._1_1_ = 0x56;
    local_word_92 = reg_val_17;
    local_word_91 = reg_val_18;
    picture_03e2();
    local_int_8a = local_int_8a + 1;
    reg_val_19 = local_word_92;
    reg_val_20 = local_word_91;
    if (0x13 < local_int_8a) break;
    p_stack_int_b0 = (int *)0x0;
    saved_reg_si = (uint *)0x9;
    local_word_b2 = 9;
    p_word_val_62 = (uint *)0x1d;
    local_word_b4 = 0x1d;
    reg_input_ax = (code *)(local_int_8a * 4);
  }
  calc_int_25 = 1;
  while (calc_int_25 != 0) {
    calc_int_25 = 0;
    for (local_int_8a = 0; calc_int_60 = local_int_8a, local_int_8a < 0x14; local_int_8a = local_int_8a + 1) {
LAB_13f2_1730:
      local_word_98 = calc_int_60 + 1;
      if (local_word_98 < 0x14) {
        calc_int_60 = local_word_98;
        if (local_int_8a != local_word_98) {
          p_stack_int_20 = (int *)(local_int_8a * 2 + -0x32bc);
          calc_int_61 = *p_stack_int_20;
          local_word_8e = (undefined1)calc_int_61;
          local_byte_8d = (byte)((uint)calc_int_61 >> 8);
          p_stack_int_1e = (int *)(local_word_98 * 2 + -0x32bc);
          calc_int_29 = *p_stack_int_1e;
          local_word_8c = (undefined1)calc_int_29;
          local_word_8b = (undefined1)((uint)calc_int_29 >> 8);
          if (((-1 < calc_int_61) && (-1 < calc_int_29)) &&
             ((*(char *)(calc_int_61 * 0x132 + 0x350) != '\0' &&
              (*(char *)(calc_int_29 * 0x132 + 0x350) != '\0')))) {
            calc_int_12 = calc_int_61 * 0x132;
            p_char_str_32 = (char *)(calc_int_12 + 0x220);
            char_code_68 = *(char *)(calc_int_12 + 0x34f);
            local_word_1c._0_2_ = CONCAT11((char)((uint)calc_int_12 >> 8),char_code_68);
            local_word_1c._2_2_ = 0x34bd;
            p_char_str_63 = (char *)(calc_int_29 * 0x132 + 0x220);
            char_code_21 = *(char *)(calc_int_29 * 0x132 + 0x34f);
            if (char_code_21 <= char_code_68) {
              if (char_code_68 != char_code_21) goto LAB_13f2_1730;
              reg_val_31 = 0xffff;
              do {
                if (reg_val_31 == 0) break;
                reg_val_31 = reg_val_31 - 1;
                p_char_str_1 = p_char_str_63;
                p_char_str_63 = p_char_str_63 + 1;
              } while (*p_char_str_1 != '\0');
              reg_val_31 = ~reg_val_31;
              flag_byte_70 = SBORROW2((int)p_char_str_63,reg_val_31);
              p_char_str_63 = p_char_str_63 + -reg_val_31;
              flag_byte_69 = (int)p_char_str_63 < 0;
              flag_byte_71 = p_char_str_63 == (char *)0x0;
              do {
                if (reg_val_31 == 0) break;
                reg_val_31 = reg_val_31 - 1;
                p_char_str_6 = p_char_str_63;
                p_char_str_63 = p_char_str_63 + 1;
                p_char_str_1 = p_char_str_32;
                p_char_str_32 = p_char_str_32 + 1;
                char_code_21 = *p_char_str_6;
                char_code_68 = *p_char_str_1;
                flag_byte_70 = SBORROW1(char_code_68,char_code_21);
                flag_byte_69 = (char)(char_code_68 - char_code_21) < '\0';
                flag_byte_71 = char_code_68 == char_code_21;
              } while (flag_byte_71);
              if (flag_byte_71 || flag_byte_70 != flag_byte_69) goto LAB_13f2_1730;
            }
            *p_stack_int_20 = calc_int_29;
            *p_stack_int_1e = calc_int_61;
            calc_int_25 = calc_int_25 + 1;
          }
        }
        goto LAB_13f2_1730;
      }
    }
  }
  local_word_96 = 0;
  local_word_95 = 0;
  local_word_94 = 0;
  local_byte_93 = 0;
  local_int_8a = 0;
  local_word_90 = 0;
  goto switchD_1000_f905_caseD_e;
switchD_1000_f905_caseD_3:
  do {
    local_word_a2._0_1_ = 0x42;
    local_word_a2._1_1_ = 0;
    local_word_a4._0_1_ = (byte)reg_val_67;
    local_word_a4._1_1_ = (byte)((uint)reg_val_67 >> 8);
    local_word_a6._0_1_ = 0xf4;
    local_word_a6._1_1_ = 0x2e;
    calc_int_25 = fonts_0505();
    reg_val_67 = 0x21c2;
    if (calc_int_25 == 0) {
      *p_stack_word_16 = 0;
    }
    while( true ) {
      do {
        local_word_4a2 = local_word_4a2 + 1;
        do {
          p_stack_byte_488 = (byte *)CONCAT22(p_stack_byte_488._2_2_,(byte *)p_stack_byte_488 + 1);
          stack_pc_490 = stack_pc_490 + 1;
          while (0x1f < (int)stack_pc_490) {
            local_word_a2._0_1_ = 0;
            local_word_a2._1_1_ = 0;
            local_word_a4._0_1_ = 0;
            local_word_a4._1_1_ = 0;
            local_word_a6._0_1_ = (undefined1)reg_val_67;
            local_word_a6._1_1_ = (byte)((uint)reg_val_67 >> 8);
            reg_val_67 = 0x119a;
            local_byte_a7 = 0x2f;
            main_menu_wait_frame_and_poll_keys();
            local_int_48e = local_int_48e + 1;
            if (0x1f < local_int_48e) {
              if (*(int *)0xd750 < 5) {
                local_word_a2._0_1_ = (byte)*(undefined2 *)0xd330;
                local_word_a2._1_1_ = (byte)((uint)*(undefined2 *)0xd330 >> 8);
                local_word_a4._0_1_ = (byte)*(undefined2 *)0xd32e;
                local_word_a4._1_1_ = (byte)((uint)*(undefined2 *)0xd32e >> 8);
                local_byte_a7 = 7;
                p_stack_int_b0 = (int *)0x2f81;
                local_word_a6._0_1_ = local_word_92;
                local_word_a6._1_1_ = local_word_91;
                waypoints_00be();
                local_word_a4._0_1_ = 0xdc;
                local_word_a4._1_1_ = 7;
                local_byte_a7 = (byte)((uint)local_buf_80 >> 8);
                reg_val_67 = 0x25e7;
                local_word_a6._0_1_ = reg_val_33;
                local_word_a6._1_1_ = flag_byte_22;
                local_word_a2._0_1_ = local_word_92;
                local_word_a2._1_1_ = local_word_91;
                long_val_74 = airfields_00c4();
                local_word_1c = long_val_74;
                local_word_1c = 0;
                if (long_val_74 != 0) {
                  local_word_a2._0_1_ = 0;
                  local_word_a2._1_1_ = 0;
                  local_word_a4._0_1_ = 0;
                  local_word_a4._1_1_ = 0;
                  local_word_a6._0_1_ = (undefined1)((ulong)long_val_74 >> 0x10);
                  local_word_a6._1_1_ = (byte)((ulong)long_val_74 >> 0x18);
                  local_byte_a7 = (byte)((ulong)long_val_74 >> 8);
                  local_word_1c = long_val_74;
                  digi_sound_002e();
                  local_word_a2._0_1_ = (byte)((ulong)local_word_1c >> 0x10);
                  local_word_a2._1_1_ = (byte)((ulong)local_word_1c >> 0x18);
                  local_word_a4._0_1_ = (byte)local_word_1c;
                  local_word_a4._1_1_ = (byte)((ulong)local_word_1c >> 8);
                  local_word_a6._0_1_ = 1;
                  local_word_a6._1_1_ = 0;
                  local_byte_a7 = 4;
                  p_stack_int_b0 = (int *)0x2fcb;
                  time_clock_016a();
                  local_word_a2._0_1_ = (byte)((ulong)local_word_1c >> 0x10);
                  local_word_a2._1_1_ = (byte)((ulong)local_word_1c >> 0x18);
                  local_word_a4._0_1_ = (byte)local_word_1c;
                  local_word_a4._1_1_ = (byte)((ulong)local_word_1c >> 8);
                  local_word_a6._0_1_ = 0x25;
                  local_word_a6._1_1_ = 0x26;
                  local_byte_a7 = 0x2f;
                  airfields_0006();
                  return (code *)0x1;
                }
              }
              if (iRam0002ff06 != 0) {
                for (local_word_4a2 = 0; local_word_4a2 < 0x10; local_word_4a2 = local_word_4a2 + 1) {
                  calc_int_60 = local_word_4a2 * 2;
                  calc_int_25 = *(int *)(calc_int_60 + -0x48a8);
                  if (-1 < calc_int_25) {
                    local_word_4 = (char *)0x34bd;
                    if ((int)(uint)local_byte_grid_481[*(int *)(calc_int_60 + -0x4888) * 0x20 + calc_int_25 + 1] <
                        *(int *)(calc_int_60 + -0x4868)) {
                      local_int_49e = 1;
                      local_word_a2._0_1_ = 0;
                      local_word_a2._1_1_ = 4;
                      local_word_a4._0_1_ = 0;
                      local_word_a4._1_1_ = 0;
                      local_byte_a7 = (byte)((uint)(local_byte_grid_481 + 1) >> 8);
                      reg_val_67 = 0x2894;
                      local_word_a6._0_1_ = reg_val_33;
                      local_word_a6._1_1_ = flag_byte_22;
                      sb_driver_0002();
                      local_byte_grid_481
                      [*(int *)(calc_int_60 + -0x4888) * 0x20 + *(int *)(calc_int_60 + -0x48a8) + 1] =
                           (byte)*(int *)(calc_int_60 + -0x4868);
                      while (local_int_49e != 0) {
                        local_word_a2._0_1_ = 0;
                        local_word_a2._1_1_ = 0;
                        local_word_a4._0_1_ = 0;
                        local_word_a4._1_1_ = 0;
                        local_word_a6._0_1_ = (undefined1)reg_val_67;
                        local_word_a6._1_1_ = (byte)((uint)reg_val_67 >> 8);
                        reg_val_67 = 0x119a;
                        local_byte_a7 = 0x30;
                        main_menu_wait_frame_and_poll_keys();
                        local_int_49e = 0;
                        local_word_4a0 = 0x21;
                        for (local_int_48e = 1; local_int_48e < 0x1f; local_int_48e = local_int_48e + 1) {
                          for (stack_pc_490 = (code *)0x1; (int)stack_pc_490 < 0x1f;
                              stack_pc_490 = stack_pc_490 + 1) {
                            local_int_492 = (int)(local_byte_grid_481[local_word_4a0 + 1] - 1) >>
                                         (*(byte *)(local_word_4a0 + -0x6210) & 0x1f);
                            flag_byte_9 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0);
                            local_word_49c = (uint)flag_byte_9;
                            flag_byte_13 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x400);
                            local_word_49a = (uint)flag_byte_13;
                            flag_byte_7 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x800);
                            local_word_498 = (uint)flag_byte_7;
                            flag_byte_34 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0xc00);
                            local_word_496 = (uint)flag_byte_34;
                            flag_byte_8 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x1000);
                            local_word_494 = (uint)flag_byte_8;
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x20) & 0x80)
                                  == 0x80) &&
                                (((((flag_byte_13 & 1) != 0 || ((flag_byte_7 & 1) != 0)) || ((flag_byte_13 & 2) != 0))
                                 || (((flag_byte_7 & 0x80) != 0 || ((flag_byte_9 & 1) != 0)))))) &&
                               ((int)(uint)*(byte *)((int)&local_word_4a0 + local_word_4a0) < local_int_492)) {
                              *(byte *)((int)&local_word_4a0 + local_word_4a0) = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x1f) & 0x80)
                                  == 0x80) && (((flag_byte_7 & 2) != 0 || ((flag_byte_9 & 2) != 0)))) &&
                               (p_byte_buf_59 = (byte *)((int)&local_word_4a0 + local_word_4a0 + 1),
                               (int)(uint)*p_byte_buf_59 < local_int_492)) {
                              *p_byte_buf_59 = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 1) & 0x80) ==
                                 0x80) &&
                               ((((((flag_byte_7 & 4) != 0 || ((flag_byte_8 & 4) != 0)) || ((flag_byte_7 & 8) != 0))
                                 || (((flag_byte_8 & 2) != 0 || ((flag_byte_9 & 4) != 0)))) &&
                                ((int)(uint)local_byte_grid_481[local_word_4a0 + 2] < local_int_492)))) {
                              local_byte_grid_481[local_word_4a0 + 2] = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x21) & 0x80)
                                  == 0x80) && (((flag_byte_8 & 8) != 0 || ((flag_byte_9 & 8) != 0)))) &&
                               ((int)(uint)local_byte_grid_461[local_word_4a0 + 2] < local_int_492)) {
                              local_byte_grid_461[local_word_4a0 + 2] = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x20) & 0x80)
                                 == 0x80) &&
                               ((((((flag_byte_34 & 0x10) != 0 || ((flag_byte_8 & 0x10) != 0)) ||
                                  ((flag_byte_34 & 8) != 0)) ||
                                 (((flag_byte_8 & 0x20) != 0 || ((flag_byte_9 & 0x10) != 0)))) &&
                                ((int)(uint)local_byte_grid_461[local_word_4a0 + 1] < local_int_492)))) {
                              local_byte_grid_461[local_word_4a0 + 1] = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x1f) & 0x80)
                                  == 0x80) && (((flag_byte_34 & 0x20) != 0 || ((flag_byte_9 & 0x20) != 0)))) &&
                               ((int)(uint)local_byte_grid_461[local_word_4a0] < local_int_492)) {
                              local_byte_grid_461[local_word_4a0] = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -1) & 0x80) ==
                                  0x80) &&
                                (((((flag_byte_13 & 0x40) != 0 || ((flag_byte_34 & 0x40) != 0)) ||
                                  ((flag_byte_13 & 0x20) != 0)) ||
                                 (((flag_byte_34 & 0x80) != 0 || ((flag_byte_9 & 0x40) != 0)))))) &&
                               ((int)(uint)local_byte_grid_481[local_word_4a0] < local_int_492)) {
                              local_byte_grid_481[local_word_4a0] = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x21) & 0x80)
                                  == 0x80) && (((flag_byte_13 & 0x80) != 0 || ((flag_byte_9 & 0x80) != 0)))) &&
                               (p_byte_buf_59 = (byte *)((int)&local_word_4a2 + local_word_4a0 + 1),
                               (int)(uint)*p_byte_buf_59 < local_int_492)) {
                              *p_byte_buf_59 = (byte)local_int_492;
                              local_int_49e = local_int_49e + 1;
                            }
                            local_word_4a0 = local_word_4a0 + 1;
                          }
                          local_word_4a0 = local_word_4a0 + 2;
                        }
                      }
                      local_word_4a0 = 0;
                      for (local_int_48e = 0; local_int_48e < 0x20; local_int_48e = local_int_48e + 1) {
                        for (stack_pc_490 = (code *)0x0; (int)stack_pc_490 < 0x20;
                            stack_pc_490 = stack_pc_490 + 1) {
                          if (*(byte *)(local_word_4a0 + -0x6610) < local_byte_grid_481[local_word_4a0 + 1]) {
                            *(byte *)(local_word_4a0 + -0x6610) = local_byte_grid_481[local_word_4a0 + 1];
                          }
                          local_word_4a0 = local_word_4a0 + 1;
                        }
                      }
                    }
                  }
                }
                local_int_49e = 1;
                while (local_int_49e != 0) {
                  local_word_a2._0_1_ = 0;
                  local_word_a2._1_1_ = 0;
                  local_word_a4._0_1_ = 0;
                  local_word_a4._1_1_ = 0;
                  local_word_a6._0_1_ = (undefined1)reg_val_67;
                  local_word_a6._1_1_ = (byte)((uint)reg_val_67 >> 8);
                  reg_val_67 = 0x119a;
                  local_byte_a7 = 0x34;
                  main_menu_wait_frame_and_poll_keys();
                  local_int_49e = 0;
                  local_word_4a0 = 0x21;
                  for (local_int_48e = 1; local_int_48e < 0x1f; local_int_48e = local_int_48e + 1) {
                    for (stack_pc_490 = (code *)0x1; (int)stack_pc_490 < 0x1f;
                        stack_pc_490 = stack_pc_490 + 1) {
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
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x21) & 0x80) == 0x80
                          ) && ((int)(uint)*(byte *)(local_word_4a0 + -0x65ef) < local_int_492)) {
                        *(byte *)(local_word_4a0 + -0x65ef) = (byte)local_int_492;
                        local_int_49e = local_int_49e + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x20) & 0x80) == 0x80
                          ) && ((int)(uint)*(byte *)(local_word_4a0 + -0x65f0) < local_int_492)) {
                        *(byte *)(local_word_4a0 + -0x65f0) = (byte)local_int_492;
                        local_int_49e = local_int_49e + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x1f) & 0x80) == 0x80
                          ) && ((int)(uint)*(byte *)(local_word_4a0 + -0x65f1) < local_int_492)) {
                        *(byte *)(local_word_4a0 + -0x65f1) = (byte)local_int_492;
                        local_int_49e = local_int_49e + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -1) & 0x80) == 0) &&
                         ((int)(uint)*(byte *)(local_word_4a0 + -0x6611) < local_int_492)) {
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
LAB_119a_1cea:
                    local_word_4a0 = local_word_4a0 + 2;
                  }
                }
                return (code *)0x1;
              }
              return (code *)0x1;
            }
            stack_pc_490 = (code *)0x0;
          }
        } while ((*p_stack_byte_488 & 0x82) != 0x82);
      } while (0xf < local_word_4a2);
      calc_int_25 = local_word_4a2 * 2;
      *(uint *)(calc_int_25 + -0x48a8) = (uint)stack_pc_490;
      *(int *)(calc_int_25 + -0x4888) = local_int_48e;
      p_stack_word_16 = (undefined2 *)(calc_int_25 + -0x4868);
      *p_stack_word_16 = 8;
      stack_arg_0000ffec = 0x34bd;
      reg_input_ax = stack_pc_490;
      calc_int_25 = local_int_48e;
      if (*(int *)0xda8 != 0) break;
      local_word_a4 = (uint *)local_buf_48a;
      local_byte_a7 = (byte)((uint)local_buf_48c >> 8);
      local_word_b2 = 0x2f25;
      p_stack_int_b0 = (int *)reg_val_67;
      local_word_a6._0_1_ = reg_val_33;
      local_word_a6._1_1_ = flag_byte_22;
      local_word_a2._0_1_ = reg_val_33;
      local_word_a2._1_1_ = flag_byte_22;
      calc_int_25 = fonts_0505();
      reg_val_67 = 0x21c2;
      if (calc_int_25 == 0) {
        *(undefined2 *)(local_word_4a2 * 2 + -0x4868) = 0;
      }
    }
code_r0x00012ee2:
    local_byte_a7 = (byte)((uint)calc_int_25 >> 8);
    local_byte_grid_a0[0] = (byte)reg_input_ax;
    local_byte_grid_a0[1] = (byte)((uint)reg_input_ax >> 8);
  } while( true );
switchD_1000_f905_caseD_e:
  for (; local_word_91 = reg_val_20, local_word_92 = reg_val_19, local_int_8a < 0x14; local_int_8a = local_int_8a + 1) {
    calc_int_25 = *(int *)(local_int_8a * 2 + -0x32bc);
    if (-1 < calc_int_25) {
      local_word_8e = (undefined1)calc_int_25;
      local_byte_8d = (byte)((uint)calc_int_25 >> 8);
      flag_byte_71 = false;
      if (*(int *)0xcd40 == 0x34bd) {
        flag_byte_71 = calc_int_25 * 0x132 + 0x220 == *(int *)0xcd3e;
      }
      local_word_94 = local_word_8e;
      local_byte_93 = local_byte_8d;
      if (flag_byte_71) {
        local_word_96 = 1;
        local_word_95 = 0;
        local_word_a2._0_1_ = (byte)*(undefined2 *)0xcd40;
        local_word_a2._1_1_ = (byte)((uint)*(undefined2 *)0xcd40 >> 8);
        local_word_a4._0_1_ = (byte)*(undefined2 *)0xcd3e;
        local_word_a4._1_1_ = (byte)((uint)*(undefined2 *)0xcd3e >> 8);
        local_word_a6._0_1_ = (undefined1)reg_val_67;
        local_word_a6._1_1_ = (byte)((uint)reg_val_67 >> 8);
        local_byte_a7 = 0x57;
        flightplan_1a8a();
        local_word_a2._0_1_ = 0;
        local_word_a2._1_1_ = 0;
        local_word_a4._0_1_ = 1;
        local_word_a4._1_1_ = 0;
        local_word_a6._0_1_ = 10;
        local_word_a6._1_1_ = 0;
        local_byte_a7 = 0;
        p_stack_int_b0 = (int *)*(undefined2 *)(local_int_8a * 8 + 0x1a34);
        local_word_b2 = 0x13f2;
        local_word_b4 = 0x57e4;
        picture_03e2();
        local_word_a2._0_1_ = 0;
        local_word_a2._1_1_ = 0;
        local_word_a4._0_1_ = 0xf;
        local_word_a4._1_1_ = 0;
        local_word_a6._0_1_ = 7;
        local_word_a6._1_1_ = 0;
        local_byte_a7 = 0;
        p_stack_int_b0 = (int *)0x5803;
        picture_03e2();
      }
      else {
        local_word_a2._0_1_ = 0;
        local_word_a2._1_1_ = 0;
        local_word_a4._0_1_ = 0;
        local_word_a4._1_1_ = 0;
        local_word_a6._0_1_ = 10;
        local_word_a6._1_1_ = 0;
        local_byte_a7 = 0;
        p_stack_int_b0 = (int *)*(undefined2 *)(local_int_8a * 8 + 0x1a34);
        local_word_b4 = 0x583e;
        local_word_b2 = reg_val_67;
        picture_03e2();
        local_word_a2._0_1_ = 0;
        local_word_a2._1_1_ = 0;
        local_word_a4._0_1_ = 0xc;
        local_word_a4._1_1_ = 0;
        local_word_a6._0_1_ = 7;
        local_word_a6._1_1_ = 0;
        local_byte_a7 = 0;
        p_stack_int_b0 = (int *)0x585d;
        picture_03e2();
      }
      calc_int_25 = CONCAT11(local_byte_8d,local_word_8e) * 0x132;
      local_word_a4 = (uint *)(calc_int_25 + 0x220);
      local_word_a2._0_1_ = 0xbd;
      local_word_a2._1_1_ = 0x34;
      calc_int_60 = *(char *)(calc_int_25 + 0x34f) * 4;
      reg_val_67 = *(undefined2 *)(calc_int_60 + 0x928);
      local_word_a6._0_1_ = (undefined1)reg_val_67;
      local_word_a6._1_1_ = (byte)((uint)reg_val_67 >> 8);
      local_byte_a7 = (byte)((uint)*(undefined2 *)(calc_int_60 + 0x926) >> 8);
      p_stack_int_b0 = &local_int_88;
      local_word_b2 = 8000;
      local_word_b4 = 0x589e;
      waypoints_00be();
      local_word_a2._0_1_ = 0;
      local_word_a2._1_1_ = 0;
      local_word_a4._0_1_ = 0xb;
      local_word_a4._1_1_ = 0;
      local_byte_a7 = (byte)((uint)&local_int_88 >> 8);
      p_stack_int_b0 = (int *)0x1d;
      calc_int_60 = local_int_8a * 8;
      local_word_b2 = *(undefined2 *)(calc_int_60 + 0x1a36);
      local_word_b4 = *(undefined2 *)(calc_int_60 + 0x1a34);
      local_word_4 = (char *)0x34bd;
      local_word_b6 = 0x2696;
      local_word_b8 = 0x58e2;
      local_word_a6._0_1_ = reg_val_33;
      local_word_a6._1_1_ = flag_byte_22;
      picture_03e2();
      calc_int_25 = *(char *)(calc_int_25 + 0x350) * 4;
      reg_val_67 = *(undefined2 *)(calc_int_25 + 0x972);
      local_word_a2._0_1_ = (byte)reg_val_67;
      local_word_a2._1_1_ = (byte)((uint)reg_val_67 >> 8);
      reg_val_67 = *(undefined2 *)(calc_int_25 + 0x970);
      local_word_a4._0_1_ = (byte)reg_val_67;
      local_word_a4._1_1_ = (byte)((uint)reg_val_67 >> 8);
      local_byte_a7 = 10;
      p_stack_int_b0 = (int *)0x590c;
      local_word_a6._0_1_ = reg_val_17;
      local_word_a6._1_1_ = reg_val_18;
      waypoints_00be();
      local_word_a2._0_1_ = 0;
      local_word_a2._1_1_ = 0;
      local_word_a4._0_1_ = 0xb;
      local_word_a4._1_1_ = 0;
      local_byte_a7 = (byte)((uint)&local_int_88 >> 8);
      p_stack_int_b0 = (int *)0x1d;
      local_word_b2 = *(undefined2 *)(calc_int_60 + 0x1a3a);
      local_word_b4 = *(undefined2 *)(calc_int_60 + 0x1a38);
      local_word_b6 = 0x2696;
      reg_val_67 = 8000;
      local_word_b8 = 0x5939;
      local_word_a6._0_1_ = reg_val_33;
      local_word_a6._1_1_ = flag_byte_22;
      picture_03e2();
    }
    reg_val_19 = local_word_92;
    reg_val_20 = local_word_91;
  }
  local_word_a2._0_1_ = 0;
  local_word_a2._1_1_ = 0;
  local_word_a4._0_1_ = 0;
  local_word_a4._1_1_ = 0;
  local_word_a6._0_1_ = 9;
  local_word_a6._1_1_ = 0;
  local_byte_a7 = 0;
  p_stack_int_b0 = (int *)0x5967;
  p_char_str_24 = (code *)picture_03e2();
  *(undefined2 *)0x7e0 = 0;
  if (CONCAT11(local_word_95,local_word_96) == 0) {
    *(int *)0xcd42 = CONCAT11(local_byte_93,local_word_94);
    *(undefined2 *)0xcd40 = 0x34bd;
    *(int *)0xcd3e = CONCAT11(local_byte_93,local_word_94) * 0x132 + 0x220;
    local_word_a2._0_1_ = local_word_94;
    local_word_a2._1_1_ = local_byte_93;
    local_word_a4._0_1_ = 0x40;
    local_word_a4._1_1_ = 0x1f;
    local_word_a6._0_1_ = 0x9c;
    local_word_a6._1_1_ = 0x59;
    flightplan_320b();
    local_word_a2._0_1_ = 0xf2;
    local_word_a2._1_1_ = 0x13;
    local_word_a4._0_1_ = 0xa3;
    local_word_a4._1_1_ = 0x59;
    p_char_str_24 = (code *)flightplan_1623();
  }
  return p_char_str_24;
switchD_1000_f905_caseD_12:
  while( true ) {
    if (flag_byte_71 == (int)p_char_str_24 < 0) {
      return reg_input_ax;
    }
    local_word_4 = (char *)((char)arg_val_5 * 0xe0 + 0x1f94 + (int)reg_input_ax * 0xe);
    if (*local_word_4 == '\0') break;
    reg_input_ax = stack_pc_66 + 1;
    flag_byte_71 = SBORROW2((int)reg_input_ax,0x10);
    p_char_str_24 = stack_pc_66 + -0xf;
    stack_pc_66 = reg_input_ax;
  }
  *(int *)0xca2 = *(int *)0xca2 + 1;
  *local_word_4 = '\x01';
  *(int **)(local_word_4 + 2) = (int *)arg_val_2;
  *(code **)(local_word_4 + 4) = arg_val_2._2_2_;
  *(int *)(local_word_4 + 6) = arg_val_3;
  *(code **)(local_word_4 + 8) = arg_val_4;
  local_word_a2._0_1_ = 0;
  local_word_a2._1_1_ = 0x10;
  local_word_a4._0_1_ = 0x98;
  local_word_a4._1_1_ = 0x83;
  p_char_str_72 = (code *)preferences_0008();
  *(int *)(local_word_4 + 0xc) = (int)((ulong)p_char_str_72 >> 0x10);
  *(code **)(local_word_4 + 10) = (code *)p_char_str_72;
  return (code *)p_char_str_72;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Sets hardware VGA clipping boundaries to the bounds of the triangular menu viewport.
 * @param None
 * @return None
 */


// -------------------------------------------------------------

// Function: main_menu_set_triangle_clip_rect at 119a:0e5c

void main_menu_set_triangle_clip_rect(void)

{
  int clip_left_x;
  int *p_int_val_2;
  int *p_int_val_3;
  int saved_frame_bp;
  int clip_right_x;
  undefined2 clip_top_y;
  undefined2 clip_bottom_y;
  undefined2 vga_viewport_flags;
  undefined2 saved_stack_ss;
  undefined2 saved_data_ds;
  
  vga_viewport_flags = 0x119a;
  if (*(int *)*(undefined4 *)(saved_frame_bp + 6) != 0) {
    vga_viewport_flags = 0x1f1e;
    clipping_01d8(0x119a,(int *)(int *)*(undefined4 *)(saved_frame_bp + 6),*(undefined2 *)(saved_frame_bp + 8));
  }
  p_int_val_2 = (int *)*(undefined4 *)(saved_frame_bp + 6);
  clip_top_y = (undefined2)((ulong)p_int_val_2 >> 0x10);
  p_int_val_3 = (int *)p_int_val_2;
  if ((*p_int_val_2 != 0) && (p_int_val_3[8] != 0 || p_int_val_3[7] != 0)) {
    clip_bottom_y = (undefined2)((ulong)*(undefined4 *)(p_int_val_3 + 7) >> 0x10);
    clip_right_x = (int)*(undefined4 *)(p_int_val_3 + 7);
    clip_left_x = *(int *)(clip_right_x + 0x3c);
    clip_right_x = *(int *)(clip_right_x + 0x3a);
    if (clip_left_x != 0 || clip_right_x != 0) {
      clip_top_y = *(undefined2 *)(saved_frame_bp + 8);
      *(int *)(saved_frame_bp + -0x9a) = clip_left_x;
      *(int *)(saved_frame_bp + -0x9c) = clip_right_x;
      (*(code *)*(undefined2 *)(saved_frame_bp + -0x9c))(vga_viewport_flags,p_int_val_3,clip_top_y);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Resets currently active clickable button hotspot identifier.
 * @param arg_val_1 Target segment
 * @param arg_val_2 Pointer to hotspot state integer
 * @return None
 */


// -------------------------------------------------------------

// Function: main_menu_clear_hotspot at 119a:0eb8

void main_menu_clear_hotspot(undefined2 arg_val_1,int *arg_val_2)

{
  undefined2 saved_data_ds;
  
  if (*arg_val_2 == 5) {
    *(undefined1 *)0x2f5 = 0;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Near entry-point wrapper for main_menu_clear_hotspot.
 */


// -------------------------------------------------------------

// Function: main_menu_clear_hotspot_near at 119a:0eb9

void main_menu_clear_hotspot_near(undefined2 arg_val_1,int *arg_val_2)

{
  undefined2 saved_data_ds;
  
  if (*arg_val_2 == 5) {
    *(undefined1 *)0x2f5 = 0;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Checks for presence of pre-recorded flight demonstration track in DATAXCHG.
 * @param None
 * @return uint 1 if demonstration flight available, 0 otherwise
 */


// -------------------------------------------------------------

// Function: main_menu_load_demo_state at 119a:0ed1

uint main_menu_load_demo_state(void)

{
  uint demo_file_status;
  int demo_bytes_read;
  int saved_frame_bp;
  undefined2 file_handle_flags;
  undefined2 saved_stack_ss;
  bool playback_mode_flag;
  long demo_stream_file_pos;
  undefined2 demo_flight_track_buffer [2048];
  uint demo_header_magic;
  uint local_word_8;
  int local_int_6;
  undefined2 *p_stack_word_4;
  int local_int_2;
  
  file_handle_flags = 0x119a;
  local_int_2 = saved_frame_bp + 1;
  demo_header_magic = 0;
  local_word_8 = 0;
  local_int_6 = 0;
  do {
    if (0x3ff < local_int_6) {
      return 0x7fff;
    }
    demo_stream_file_pos = gameplay_ipc_007c(file_handle_flags,0x8000);
    p_stack_word_4 = demo_flight_track_buffer + local_int_6 * 2;
    demo_flight_track_buffer[local_int_6 * 2 + 1] = (int)((ulong)demo_stream_file_pos >> 0x10);
    *p_stack_word_4 = (int)demo_stream_file_pos;
    if (demo_stream_file_pos == 0) {
      demo_stream_file_pos = gameplay_ipc_007c(0x277e,0x400);
      p_stack_word_4[1] = (int)((ulong)demo_stream_file_pos >> 0x10);
      *p_stack_word_4 = (int)demo_stream_file_pos;
      if (demo_stream_file_pos == 0) {
        while (local_int_6 = local_int_6 + -1, -1 < local_int_6) {
          gameplay_ipc_021f(0x277e,demo_flight_track_buffer[local_int_6 * 2],demo_flight_track_buffer[local_int_6 * 2 + 1]);
        }
        demo_bytes_read = 10;
        do {
          demo_file_status = local_word_8 & 1;
          local_word_8 = (int)local_word_8 >> 1;
          demo_header_magic = (uint)(CONCAT12(demo_file_status != 0,demo_header_magic) >> 1);
          demo_bytes_read = demo_bytes_read + -1;
        } while (demo_bytes_read != 0);
        return demo_header_magic;
      }
      playback_mode_flag = 0xfbff < demo_header_magic;
      demo_header_magic = demo_header_magic + 0x400;
      local_word_8 = local_word_8 + playback_mode_flag;
    }
    else {
      playback_mode_flag = 0x7fff < demo_header_magic;
      demo_header_magic = demo_header_magic + 0x8000;
      local_word_8 = local_word_8 + playback_mode_flag;
    }
    file_handle_flags = 0x277e;
    local_int_6 = local_int_6 + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Near entry-point wrapper for main_menu_load_demo_state.
 */


// -------------------------------------------------------------

// Function: main_menu_load_demo_state_near at 119a:0ed2

uint main_menu_load_demo_state_near(void)

{
  uint demo_file_status;
  int demo_bytes_read;
  undefined2 file_handle_flags;
  undefined2 saved_stack_ss;
  bool playback_mode_flag;
  long demo_stream_file_pos;
  undefined2 demo_flight_track_buffer [2048];
  uint demo_header_magic;
  uint local_word_8;
  int local_int_6;
  undefined2 *p_stack_word_4;
  
  file_handle_flags = 0x119a;
  demo_header_magic = 0;
  local_word_8 = 0;
  local_int_6 = 0;
  do {
    if (0x3ff < local_int_6) {
      return 0x7fff;
    }
    demo_stream_file_pos = gameplay_ipc_007c(file_handle_flags,0x8000);
    p_stack_word_4 = demo_flight_track_buffer + local_int_6 * 2;
    demo_flight_track_buffer[local_int_6 * 2 + 1] = (int)((ulong)demo_stream_file_pos >> 0x10);
    *p_stack_word_4 = (int)demo_stream_file_pos;
    if (demo_stream_file_pos == 0) {
      demo_stream_file_pos = gameplay_ipc_007c(0x277e,0x400);
      p_stack_word_4[1] = (int)((ulong)demo_stream_file_pos >> 0x10);
      *p_stack_word_4 = (int)demo_stream_file_pos;
      if (demo_stream_file_pos == 0) {
        while (local_int_6 = local_int_6 + -1, -1 < local_int_6) {
          gameplay_ipc_021f(0x277e,demo_flight_track_buffer[local_int_6 * 2],demo_flight_track_buffer[local_int_6 * 2 + 1]);
        }
        demo_bytes_read = 10;
        do {
          demo_file_status = local_word_8 & 1;
          local_word_8 = (int)local_word_8 >> 1;
          demo_header_magic = (uint)(CONCAT12(demo_file_status != 0,demo_header_magic) >> 1);
          demo_bytes_read = demo_bytes_read + -1;
        } while (demo_bytes_read != 0);
        return demo_header_magic;
      }
      playback_mode_flag = 0xfbff < demo_header_magic;
      demo_header_magic = demo_header_magic + 0x400;
      local_word_8 = local_word_8 + playback_mode_flag;
    }
    else {
      playback_mode_flag = 0x7fff < demo_header_magic;
      demo_header_magic = demo_header_magic + 0x8000;
      local_word_8 = local_word_8 + playback_mode_flag;
    }
    file_handle_flags = 0x277e;
    local_int_6 = local_int_6 + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Delays execution by waiting for system PIT 8253 timer ticks for animation timing.
 * @param None
 * @return None
 */


// -------------------------------------------------------------

// Function: main_menu_render_tick_delay at 119a:0f98

void main_menu_render_tick_delay(void)

{
  int frame_interval_ticks;
  int saved_frame_bp;
  int elapsed_pit_ticks;
  undefined2 timer_channel_sample;
  undefined2 timer_freq_divisor;
  undefined2 saved_data_ds;
  undefined4 target_wait_tick;
  
  timer_freq_divisor = 0x119a;
  elapsed_pit_ticks = saved_frame_bp + 1;
  while( true ) {
    timer_channel_sample = 0x1e4c;
    frame_interval_ticks = scenic_render_0274(timer_freq_divisor,elapsed_pit_ticks);
    if (frame_interval_ticks == 0) break;
    timer_freq_divisor = 0x1e4c;
    scenic_render_019e(0x1e4c);
  }
  while( true ) {
    elapsed_pit_ticks = keyboard_0006(timer_channel_sample,1);
    if (elapsed_pit_ticks == 0) break;
    timer_channel_sample = 0x2834;
    keyboard_0006(0x2834,0);
  }
  target_wait_tick = sys_timer_0000(0x2834);
  timer_freq_divisor = (undefined2)((ulong)target_wait_tick >> 0x10);
  *(undefined2 *)0xcd2a = timer_freq_divisor;
  *(undefined2 *)0xcd28 = (int)target_wait_tick;
  *(undefined2 *)0x2fc = timer_freq_divisor;
  *(undefined2 *)0x2fa = (int)target_wait_tick;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Near entry-point wrapper for main_menu_render_tick_delay.
 */


// -------------------------------------------------------------

// Function: main_menu_render_tick_delay_near at 119a:0f99

void main_menu_render_tick_delay_near(void)

{
  int frame_interval_ticks;
  undefined2 elapsed_pit_ticks;
  undefined2 timer_channel_sample;
  undefined2 saved_data_ds;
  undefined4 target_wait_tick;
  
  timer_channel_sample = 0x119a;
  while( true ) {
    elapsed_pit_ticks = 0x1e4c;
    frame_interval_ticks = scenic_render_0274(timer_channel_sample);
    if (frame_interval_ticks == 0) break;
    timer_channel_sample = 0x1e4c;
    scenic_render_019e(0x1e4c);
  }
  while( true ) {
    frame_interval_ticks = keyboard_0006(elapsed_pit_ticks,1);
    if (frame_interval_ticks == 0) break;
    elapsed_pit_ticks = 0x2834;
    keyboard_0006(0x2834,0);
  }
  target_wait_tick = sys_timer_0000(0x2834);
  timer_channel_sample = (undefined2)((ulong)target_wait_tick >> 0x10);
  *(undefined2 *)0xcd2a = timer_channel_sample;
  *(undefined2 *)0xcd28 = (int)target_wait_tick;
  *(undefined2 *)0x2fc = timer_channel_sample;
  *(undefined2 *)0x2fa = (int)target_wait_tick;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Updates real-time airfield Zulu clock display and runway status in the GUI preview.
 * @param None
 * @return None
 */


// -------------------------------------------------------------

// Function: main_menu_update_airfield_clock at 119a:0fdd

void main_menu_update_airfield_clock(void)

{
  code *p_char_str_1;
  int zulu_hours_val;
  int zulu_minutes_val;
  undefined2 zulu_seconds_val;
  undefined2 runway_active_heading;
  long airfield_geo_coords;
  undefined4 wind_compass_heading;
  undefined4 wind_velocity_knots;
  undefined4 clock_display_attr;
  undefined4 reg_val_10;
  undefined2 reg_val_11;
  undefined2 reg_val_12;
  
  p_char_str_1 = (code *)swi(0x3f);
  (*p_char_str_1)();
  zulu_seconds_val = 0x25e7;
  airfield_geo_coords = airfields_00c4(0x119a,0x577);
  if (airfield_geo_coords != 0) {
    zulu_minutes_val = 0;
    while( true ) {
      if (0x18 < zulu_minutes_val) break;
      reg_val_12 = 1;
      reg_val_11 = 40000;
      runway_active_heading = 0x2625;
      zulu_hours_val = time_clock_0004(zulu_seconds_val,2,0x119a,40000,1,airfield_geo_coords);
      if (zulu_hours_val != 1) {
        airfields_0006(0x2625,reg_val_11,reg_val_12);
        waypoints_0000(0x25e7,0xc086);
        reg_val_11 = 0x2a16;
        mission_files_015a(0x2696,0x59e);
        runway_active_heading = 0x25e7;
        reg_val_12 = 0x2a22;
        airfields_0110(0x27b0,1);
      }
      airfield_geo_coords = CONCAT22(reg_val_12,reg_val_11);
      zulu_minutes_val = zulu_minutes_val + 1;
      zulu_seconds_val = runway_active_heading;
    }
    airfields_0006(zulu_seconds_val,airfield_geo_coords);
    zulu_seconds_val = 0x27b0;
    mission_files_015a(0x25e7,0x5ae);
  }
  airfields_00c4(zulu_seconds_val,0x5c2);
  wind_compass_heading = airfields_00c4(0x25e7,0x5d9);
  wind_velocity_knots = airfields_00c4(0x25e7,0x5f0);
  clock_display_attr = airfields_00c4(0x25e7,0x607);
  reg_val_10 = airfields_00c4(0x25e7,0x61e);
  airfield_geo_coords = airfields_00c4(0x25e7,0x635);
  if (airfield_geo_coords == 0) {
    waypoints_0000(0x25e7,0xc086);
    airfields_0110(0x2696,1);
  }
  airfields_0006(0x25e7,airfield_geo_coords);
  airfields_0006(0x25e7,reg_val_10);
  airfields_0006(0x25e7,clock_display_attr);
  airfields_0006(0x25e7,wind_velocity_knots);
  airfields_0006(0x25e7,wind_compass_heading);
  airfields_0006(0x25e7,wind_compass_heading);
  mission_files_015a(0x25e7,0x65a);
  mission_files_015a(0x27b0,0x66d);
  mission_files_015a(0x27b0,0x680);
  mission_files_015a(0x27b0,0x693);
  mission_files_015a(0x27b0,0x6a6);
  mission_files_015a(0x27b0,0x6b9);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Near entry-point wrapper for main_menu_update_airfield_clock.
 */


// -------------------------------------------------------------

// Function: main_menu_update_airfield_clock_near at 119a:0fde

void main_menu_update_airfield_clock_near(void)

{
  code *p_char_str_1;
  int zulu_hours_val;
  int zulu_minutes_val;
  undefined2 zulu_seconds_val;
  undefined2 runway_active_heading;
  long airfield_geo_coords;
  undefined4 wind_compass_heading;
  undefined4 wind_velocity_knots;
  undefined4 clock_display_attr;
  undefined4 reg_val_10;
  undefined2 reg_val_11;
  undefined2 reg_val_12;
  
  p_char_str_1 = (code *)swi(0x3f);
  (*p_char_str_1)();
  zulu_seconds_val = 0x25e7;
  airfield_geo_coords = airfields_00c4(0x119a,0x577);
  if (airfield_geo_coords != 0) {
    zulu_minutes_val = 0;
    while( true ) {
      if (0x18 < zulu_minutes_val) break;
      reg_val_12 = 1;
      reg_val_11 = 40000;
      runway_active_heading = 0x2625;
      zulu_hours_val = time_clock_0004(zulu_seconds_val,2,0x119a,40000,1,airfield_geo_coords);
      if (zulu_hours_val != 1) {
        airfields_0006(0x2625,reg_val_11,reg_val_12);
        waypoints_0000(0x25e7,0xc086);
        reg_val_11 = 0x2a16;
        mission_files_015a(0x2696,0x59e);
        runway_active_heading = 0x25e7;
        reg_val_12 = 0x2a22;
        airfields_0110(0x27b0,1);
      }
      airfield_geo_coords = CONCAT22(reg_val_12,reg_val_11);
      zulu_minutes_val = zulu_minutes_val + 1;
      zulu_seconds_val = runway_active_heading;
    }
    airfields_0006(zulu_seconds_val,airfield_geo_coords);
    zulu_seconds_val = 0x27b0;
    mission_files_015a(0x25e7,0x5ae);
  }
  airfields_00c4(zulu_seconds_val,0x5c2);
  wind_compass_heading = airfields_00c4(0x25e7,0x5d9);
  wind_velocity_knots = airfields_00c4(0x25e7,0x5f0);
  clock_display_attr = airfields_00c4(0x25e7,0x607);
  reg_val_10 = airfields_00c4(0x25e7,0x61e);
  airfield_geo_coords = airfields_00c4(0x25e7,0x635);
  if (airfield_geo_coords == 0) {
    waypoints_0000(0x25e7,0xc086);
    airfields_0110(0x2696,1);
  }
  airfields_0006(0x25e7,airfield_geo_coords);
  airfields_0006(0x25e7,reg_val_10);
  airfields_0006(0x25e7,clock_display_attr);
  airfields_0006(0x25e7,wind_velocity_knots);
  airfields_0006(0x25e7,wind_compass_heading);
  airfields_0006(0x25e7,wind_compass_heading);
  mission_files_015a(0x25e7,0x65a);
  mission_files_015a(0x27b0,0x66d);
  mission_files_015a(0x27b0,0x680);
  mission_files_015a(0x27b0,0x693);
  mission_files_015a(0x27b0,0x6a6);
  mission_files_015a(0x27b0,0x6b9);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Returns the total number of defined flightplan waypoints for the current mission.
 * @param None
 * @return undefined2 Waypoint count (typically 1 to 16)
 */


// -------------------------------------------------------------

// Function: main_menu_get_active_waypoint_count at 119a:1211

undefined2 main_menu_get_active_waypoint_count(void)

{
  waypoints_00be(0x119a,0xcaf0);
  return 0xcaf0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Near entry-point wrapper for main_menu_get_active_waypoint_count.
 */


// -------------------------------------------------------------

// Function: main_menu_get_active_waypoint_count_near at 119a:1212

undefined2 main_menu_get_active_waypoint_count_near(void)

{
  waypoints_00be(0x119a,0xcaf0);
  return 0xcaf0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Detects math coprocessor (80387) and Sound Blaster hardware for Options menu.
 * @param None
 * @return None
 */


// -------------------------------------------------------------

// Function: main_menu_detect_options_hardware at 119a:123b

void main_menu_detect_options_hardware(void)

{
  int detected_hardware_flags;
  
  detected_hardware_flags = detect_00d2(0x119a,0x6d2);
  if (detected_hardware_flags == -1) {
    detect_00e7(0x281e,0x6de);
  }
  else {
    detect_00d2(0x281e,0x6ea);
  }
  detected_hardware_flags = detect_00d2(0x281e,0x6f1);
  if (detected_hardware_flags == -1) {
    detect_00e7(0x281e,0x6f8);
  }
  else {
    detect_00d2(0x281e,0x6ff);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Near entry-point wrapper for main_menu_detect_options_hardware.
 */


// -------------------------------------------------------------

// Function: main_menu_detect_options_hardware_near at 119a:123c

void main_menu_detect_options_hardware_near(void)

{
  int detected_hardware_flags;
  
  detected_hardware_flags = detect_00d2(0x119a,0x6d2);
  if (detected_hardware_flags == -1) {
    detect_00e7(0x281e,0x6de);
  }
  else {
    detect_00d2(0x281e,0x6ea);
  }
  detected_hardware_flags = detect_00d2(0x281e,0x6f1);
  if (detected_hardware_flags == -1) {
    detect_00e7(0x281e,0x6f8);
  }
  else {
    detect_00d2(0x281e,0x6ff);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Verifies that takeoff airfield and landing runway connect to a valid route.
 * @param None
 * @return None
 */


// -------------------------------------------------------------

// Function: main_menu_validate_waypoint_chain at 119a:129e

void main_menu_validate_waypoint_chain(void)

{
  char *p_char_str_1;
  code *p_char_str_2;
  char *p_char_str_3;
  char wp_type_indicator;
  uint wp_sequence_number;
  int saved_frame_bp;
  char *p_char_str_6;
  char *p_char_str_7;
  undefined2 route_distance_miles;
  undefined2 saved_stack_ss;
  undefined2 saved_data_ds;
  bool route_valid_bool;
  int turnpoint_heading_deg;
  undefined1 local_buf_6c [100];
  char *stack_pc_8;
  char *stack_pc_4;
  int local_int_2;
  
  local_int_2 = saved_frame_bp + 1;
  turnpoint_heading_deg = 1;
  do {
    if (8 < turnpoint_heading_deg) {
      return;
    }
    if (*(int *)0xda8 == 0) {
      p_char_str_6 = (char *)*(undefined2 *)(turnpoint_heading_deg * 0x74 + 4);
      p_char_str_3 = (char *)*(undefined4 *)(turnpoint_heading_deg * 4 + 0xe);
      route_distance_miles = (undefined2)((ulong)p_char_str_3 >> 0x10);
      stack_pc_4 = (char *)p_char_str_3;
      wp_sequence_number = 0xffff;
      p_char_str_7 = stack_pc_4;
      do {
        if (wp_sequence_number == 0) break;
        wp_sequence_number = wp_sequence_number - 1;
        p_char_str_3 = p_char_str_7;
        p_char_str_7 = p_char_str_7 + 1;
      } while (*p_char_str_3 != '\0');
      wp_sequence_number = ~wp_sequence_number;
      p_char_str_7 = p_char_str_7 + -wp_sequence_number;
      route_valid_bool = p_char_str_7 == (char *)0x0;
      do {
        if (wp_sequence_number == 0) break;
        wp_sequence_number = wp_sequence_number - 1;
        p_char_str_1 = p_char_str_7;
        p_char_str_7 = p_char_str_7 + 1;
        p_char_str_3 = p_char_str_6;
        p_char_str_6 = p_char_str_6 + 1;
        route_valid_bool = *p_char_str_3 == *p_char_str_1;
      } while (route_valid_bool);
      if (!route_valid_bool) {
        waypoints_00be(0x119a,local_buf_6c);
        p_char_str_2 = (code *)swi(0x3f);
        wp_type_indicator = (*p_char_str_2)(local_buf_6c);
        p_char_str_7[local_int_2 + 0x6c4] = p_char_str_7[local_int_2 + 0x6c4] + wp_type_indicator;
        return;
      }
    }
    else {
      p_char_str_6 = (char *)*(undefined2 *)(turnpoint_heading_deg * 0x74 + 4);
      p_char_str_3 = (char *)*(undefined4 *)(turnpoint_heading_deg * 4 + 0x32);
      route_distance_miles = (undefined2)((ulong)p_char_str_3 >> 0x10);
      stack_pc_8 = (char *)p_char_str_3;
      wp_sequence_number = 0xffff;
      p_char_str_7 = stack_pc_8;
      do {
        if (wp_sequence_number == 0) break;
        wp_sequence_number = wp_sequence_number - 1;
        p_char_str_3 = p_char_str_7;
        p_char_str_7 = p_char_str_7 + 1;
      } while (*p_char_str_3 != '\0');
      wp_sequence_number = ~wp_sequence_number;
      p_char_str_7 = p_char_str_7 + -wp_sequence_number;
      route_valid_bool = p_char_str_7 == (char *)0x0;
      do {
        if (wp_sequence_number == 0) break;
        wp_sequence_number = wp_sequence_number - 1;
        p_char_str_1 = p_char_str_7;
        p_char_str_7 = p_char_str_7 + 1;
        p_char_str_3 = p_char_str_6;
        p_char_str_6 = p_char_str_6 + 1;
        route_valid_bool = *p_char_str_3 == *p_char_str_1;
      } while (route_valid_bool);
      if (!route_valid_bool) {
        waypoints_00be(0x119a,local_buf_6c);
        p_char_str_2 = (code *)swi(0x3f);
        wp_type_indicator = (*p_char_str_2)(local_buf_6c);
        p_char_str_7[local_int_2 + 0x6c4] = p_char_str_7[local_int_2 + 0x6c4] + wp_type_indicator;
        return;
      }
    }
    turnpoint_heading_deg = turnpoint_heading_deg + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Near entry-point wrapper for main_menu_validate_waypoint_chain.
 */


// -------------------------------------------------------------

// Function: main_menu_validate_waypoint_chain_near at 119a:129f

void main_menu_validate_waypoint_chain_near(void)

{
  char *p_char_str_1;
  code *p_char_str_2;
  char *p_char_str_3;
  char wp_type_indicator;
  uint wp_sequence_number;
  int saved_frame_bp;
  char *p_char_str_6;
  char *p_char_str_7;
  undefined2 route_distance_miles;
  undefined2 saved_stack_ss;
  undefined2 saved_data_ds;
  bool route_valid_bool;
  int turnpoint_heading_deg;
  undefined1 local_buf_6c [100];
  char *stack_pc_8;
  char *stack_pc_4;
  
  turnpoint_heading_deg = 1;
  do {
    if (8 < turnpoint_heading_deg) {
      return;
    }
    if (*(int *)0xda8 == 0) {
      p_char_str_6 = (char *)*(undefined2 *)(turnpoint_heading_deg * 0x74 + 4);
      p_char_str_3 = (char *)*(undefined4 *)(turnpoint_heading_deg * 4 + 0xe);
      route_distance_miles = (undefined2)((ulong)p_char_str_3 >> 0x10);
      stack_pc_4 = (char *)p_char_str_3;
      wp_sequence_number = 0xffff;
      p_char_str_7 = stack_pc_4;
      do {
        if (wp_sequence_number == 0) break;
        wp_sequence_number = wp_sequence_number - 1;
        p_char_str_3 = p_char_str_7;
        p_char_str_7 = p_char_str_7 + 1;
      } while (*p_char_str_3 != '\0');
      wp_sequence_number = ~wp_sequence_number;
      p_char_str_7 = p_char_str_7 + -wp_sequence_number;
      route_valid_bool = p_char_str_7 == (char *)0x0;
      do {
        if (wp_sequence_number == 0) break;
        wp_sequence_number = wp_sequence_number - 1;
        p_char_str_1 = p_char_str_7;
        p_char_str_7 = p_char_str_7 + 1;
        p_char_str_3 = p_char_str_6;
        p_char_str_6 = p_char_str_6 + 1;
        route_valid_bool = *p_char_str_3 == *p_char_str_1;
      } while (route_valid_bool);
      if (!route_valid_bool) {
        waypoints_00be(0x119a,local_buf_6c);
        p_char_str_2 = (code *)swi(0x3f);
        wp_type_indicator = (*p_char_str_2)(local_buf_6c);
        p_char_str_7[saved_frame_bp + 0x6c4] = p_char_str_7[saved_frame_bp + 0x6c4] + wp_type_indicator;
        return;
      }
    }
    else {
      p_char_str_6 = (char *)*(undefined2 *)(turnpoint_heading_deg * 0x74 + 4);
      p_char_str_3 = (char *)*(undefined4 *)(turnpoint_heading_deg * 4 + 0x32);
      route_distance_miles = (undefined2)((ulong)p_char_str_3 >> 0x10);
      stack_pc_8 = (char *)p_char_str_3;
      wp_sequence_number = 0xffff;
      p_char_str_7 = stack_pc_8;
      do {
        if (wp_sequence_number == 0) break;
        wp_sequence_number = wp_sequence_number - 1;
        p_char_str_3 = p_char_str_7;
        p_char_str_7 = p_char_str_7 + 1;
      } while (*p_char_str_3 != '\0');
      wp_sequence_number = ~wp_sequence_number;
      p_char_str_7 = p_char_str_7 + -wp_sequence_number;
      route_valid_bool = p_char_str_7 == (char *)0x0;
      do {
        if (wp_sequence_number == 0) break;
        wp_sequence_number = wp_sequence_number - 1;
        p_char_str_1 = p_char_str_7;
        p_char_str_7 = p_char_str_7 + 1;
        p_char_str_3 = p_char_str_6;
        p_char_str_6 = p_char_str_6 + 1;
        route_valid_bool = *p_char_str_3 == *p_char_str_1;
      } while (route_valid_bool);
      if (!route_valid_bool) {
        waypoints_00be(0x119a,local_buf_6c);
        p_char_str_2 = (code *)swi(0x3f);
        wp_type_indicator = (*p_char_str_2)(local_buf_6c);
        p_char_str_7[saved_frame_bp + 0x6c4] = p_char_str_7[saved_frame_bp + 0x6c4] + wp_type_indicator;
        return;
      }
    }
    turnpoint_heading_deg = turnpoint_heading_deg + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculates 8-directional 32x32 threat propagation wavefront and obstacle avoidance field
 *        for tactical route preview in the main menu inverted triangle.
 *
 * @param None
 * @return undefined2 1 on successful wavefront generation, 0 on abort.
 *
 * Inputs / Internal State:
 * - 32x32 terrain grid mask at DGROUP:0x0DBC / 0x0DBE (flags 0x81, 0x82 for obstacles/threats)
 * - Waypoint coordinates buffer local_buf_80
 * - Airfield coordinates from airfields_00c4()
 *
 * Outputs:
 * - local_byte_grid_481: Computed 32x32 threat cost map
 * - local_byte_grid_461: Intermediate wavefront propagation buffer
 * - Audio trigger via sb_driver_0002() and digi_sound_002e()
 */


// -------------------------------------------------------------

// Function: main_menu_calc_threat_wavefront at 119a:13ce

undefined2 main_menu_calc_threat_wavefront(void)

{
  byte *p_cell_byte;
  int *p_node_cost;
  byte dir_mask_north;
  byte dir_mask_west;
  byte dir_mask_east;
  byte dir_mask_south;
  byte dir_mask_diag;
  int node_offset_bytes;
  int saved_reg_bp;
  undefined2 seg_context_scratch;
  undefined2 seg_context_curr;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  long airfield_record_id;
  undefined2 target_node_idx;
  undefined2 cell_grid_offset;
  int propagation_changes_count;
  uint font_char_shift;
  uint threat_calc_scratch_a;
  uint threat_calc_scratch_b;
  uint threat_calc_scratch_c;
  uint threat_calc_scratch_d;
  int propagated_intensity;
  int grid_col_x;
  int grid_row_y;
  undefined1 char_glyph_metrics [4];
  undefined4 p_terrain_mask_ptr;
  byte threat_cost_grid [32];
  byte wavefront_buffer [993];
  undefined1 waypoint_coords_buf [100];
  undefined4 airfield_lookup_res;
  undefined2 audio_freq_param;
  undefined2 *p_threat_cost_val;
  undefined2 audio_sample_rate;
  int node_x_coord;
  int *p_node_x_coord;
  undefined2 audio_driver_seg;
  undefined2 audio_channel_id;
  int *p_node_intensity;
  int *p_node_y_coord;
  undefined2 audio_playback_flags;
  int stack_frame_base;
  
  seg_context_curr = 0x119a;
  stack_frame_base = saved_reg_bp + 1;
  propagation_changes_count = 0;
  for (target_node_idx = 0; target_node_idx < 0x10; target_node_idx = target_node_idx + 1) {
    *(undefined2 *)(target_node_idx * 2 + -0x48a8) = 0xffff;
  }
  target_node_idx = 0;
  p_terrain_mask_ptr = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
  for (grid_row_y = 0; grid_row_y < 0x20; grid_row_y = grid_row_y + 1) {
    for (grid_col_x = 0; grid_col_x < 0x20; grid_col_x = grid_col_x + 1) {
      seg_context_scratch = seg_context_curr;
      if ((*p_terrain_mask_ptr & 0x81) == 0x81) {
        if (target_node_idx < 2) {
          node_offset_bytes = target_node_idx * 2;
          *(int *)(node_offset_bytes + -0x48a8) = grid_col_x;
          *(int *)(node_offset_bytes + -0x4888) = grid_row_y;
          *(int *)(node_offset_bytes + -0x4868) = 0x20;
          audio_freq_param = 0x34bd;
          seg_context_scratch = 0x21c2;
          font_char_shift = fonts_0818(seg_context_curr,grid_col_x,grid_row_y);
          p_node_cost = (int *)(node_offset_bytes + -0x4868);
          *p_node_cost = *p_node_cost >> ((byte)font_char_shift & 0x1f);
        }
        target_node_idx = target_node_idx + 1;
      }
      p_terrain_mask_ptr = (byte *)CONCAT22(p_terrain_mask_ptr._2_2_,(byte *)p_terrain_mask_ptr + 1);
      seg_context_curr = seg_context_scratch;
    }
  }
  target_node_idx = 2;
  p_terrain_mask_ptr = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
  for (grid_row_y = 0; grid_row_y < 0x20; grid_row_y = grid_row_y + 1) {
    for (grid_col_x = 0; grid_col_x < 0x20; grid_col_x = grid_col_x + 1) {
      if ((*p_terrain_mask_ptr & 0x82) == 0x82) {
        if (target_node_idx < 0x10) {
          node_offset_bytes = target_node_idx * 2;
          *(int *)(node_offset_bytes + -0x48a8) = grid_col_x;
          *(int *)(node_offset_bytes + -0x4888) = grid_row_y;
          p_threat_cost_val = (undefined2 *)(node_offset_bytes + -0x4868);
          *p_threat_cost_val = 8;
          audio_sample_rate = 0x34bd;
          if (*(int *)0xda8 == 0) {
            node_offset_bytes = fonts_0505(seg_context_curr,0x5a,grid_col_x,grid_row_y,char_glyph_metrics);
            seg_context_curr = 0x21c2;
            if (node_offset_bytes == 0) {
              *(undefined2 *)(target_node_idx * 2 + -0x4868) = 0;
            }
          }
          else {
            node_offset_bytes = fonts_0505(seg_context_curr,0x42,grid_col_x,grid_row_y,char_glyph_metrics);
            seg_context_curr = 0x21c2;
            if (node_offset_bytes == 0) {
              *p_threat_cost_val = 0;
            }
          }
        }
        target_node_idx = target_node_idx + 1;
      }
      p_terrain_mask_ptr = (byte *)CONCAT22(p_terrain_mask_ptr._2_2_,(byte *)p_terrain_mask_ptr + 1);
    }
    main_menu_wait_frame_and_poll_keys(seg_context_curr,0,0);
    seg_context_curr = 0x119a;
  }
  if (*(int *)0xd750 < 5) {
    waypoints_00be(seg_context_curr,waypoint_coords_buf);
    seg_context_curr = 0x25e7;
    airfield_record_id = airfields_00c4(0x2696,waypoint_coords_buf);
    airfield_lookup_res = airfield_record_id;
    airfield_lookup_res = 0;
    if (airfield_record_id != 0) {
      airfield_lookup_res = airfield_record_id;
      digi_sound_002e(0x25e7,airfield_record_id,0,0);
      time_clock_016a(0x2896,0x99f0,0x34bd,0x400,1,airfield_lookup_res);
      airfields_0006(0x2625,airfield_lookup_res);
      return 1;
    }
  }
  if (iRam0002ff06 != 0) {
    for (target_node_idx = 0; target_node_idx < 0x10; target_node_idx = target_node_idx + 1) {
      node_offset_bytes = target_node_idx * 2;
      node_x_coord = *(int *)(node_offset_bytes + -0x48a8);
      p_node_x_coord = (int *)(node_offset_bytes + -0x48a8);
      audio_driver_seg = 0x34bd;
      if (-1 < node_x_coord) {
        audio_channel_id = 0x34bd;
        p_node_intensity = (int *)(node_offset_bytes + -0x4868);
        p_node_y_coord = (int *)(node_offset_bytes + -0x4888);
        audio_playback_flags = 0x34bd;
        if ((int)(uint)threat_cost_grid[*(int *)(node_offset_bytes + -0x4888) * 0x20 + node_x_coord + 1] <
            *(int *)(node_offset_bytes + -0x4868)) {
          propagation_changes_count = 1;
          sb_driver_0002(seg_context_curr,threat_cost_grid + 1);
          threat_cost_grid[*p_node_y_coord * 0x20 + *p_node_x_coord + 1] = (byte)*p_node_intensity;
          seg_context_curr = 0x2894;
          while (propagation_changes_count != 0) {
            main_menu_wait_frame_and_poll_keys(seg_context_curr,0,0);
            propagation_changes_count = 0;
            cell_grid_offset = 0x21;
            for (grid_row_y = 1; seg_context_curr = 0x119a, grid_row_y < 0x1f; grid_row_y = grid_row_y + 1) {
              for (grid_col_x = 1; grid_col_x < 0x1f; grid_col_x = grid_col_x + 1) {
                propagated_intensity = (int)(threat_cost_grid[cell_grid_offset + 1] - 1) >>
                             (*(byte *)(cell_grid_offset + -0x6210) & 0x1f);
                dir_mask_north = *(byte *)((int)*(undefined4 *)0x1850 + cell_grid_offset);
                font_char_shift = (uint)dir_mask_north;
                dir_mask_west = *(byte *)((int)*(undefined4 *)0x1850 + cell_grid_offset + 0x400);
                threat_calc_scratch_a = (uint)dir_mask_west;
                dir_mask_east = *(byte *)((int)*(undefined4 *)0x1850 + cell_grid_offset + 0x800);
                threat_calc_scratch_b = (uint)dir_mask_east;
                dir_mask_south = *(byte *)((int)*(undefined4 *)0x1850 + cell_grid_offset + 0xc00);
                threat_calc_scratch_c = (uint)dir_mask_south;
                dir_mask_diag = *(byte *)((int)*(undefined4 *)0x1850 + cell_grid_offset + 0x1000);
                threat_calc_scratch_d = (uint)dir_mask_diag;
                if ((((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + -0x20) & 0x80) == 0x80) &&
                    (((((dir_mask_west & 1) != 0 || ((dir_mask_east & 1) != 0)) || ((dir_mask_west & 2) != 0)) ||
                     (((dir_mask_east & 0x80) != 0 || ((dir_mask_north & 1) != 0)))))) &&
                   ((int)(uint)*(byte *)((int)&cell_grid_offset + cell_grid_offset) < propagated_intensity)) {
                  *(byte *)((int)&cell_grid_offset + cell_grid_offset) = (byte)propagated_intensity;
                  propagation_changes_count = propagation_changes_count + 1;
                }
                if ((((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + -0x1f) & 0x80) == 0x80) &&
                    (((dir_mask_east & 2) != 0 || ((dir_mask_north & 2) != 0)))) &&
                   (p_cell_byte = (byte *)((int)&cell_grid_offset + cell_grid_offset + 1),
                   (int)(uint)*p_cell_byte < propagated_intensity)) {
                  *p_cell_byte = (byte)propagated_intensity;
                  propagation_changes_count = propagation_changes_count + 1;
                }
                if ((((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + 1) & 0x80) == 0x80) &&
                    (((((dir_mask_east & 4) != 0 || ((dir_mask_diag & 4) != 0)) || ((dir_mask_east & 8) != 0)) ||
                     (((dir_mask_diag & 2) != 0 || ((dir_mask_north & 4) != 0)))))) &&
                   ((int)(uint)threat_cost_grid[cell_grid_offset + 2] < propagated_intensity)) {
                  threat_cost_grid[cell_grid_offset + 2] = (byte)propagated_intensity;
                  propagation_changes_count = propagation_changes_count + 1;
                }
                if ((((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + 0x21) & 0x80) == 0x80) &&
                    (((dir_mask_diag & 8) != 0 || ((dir_mask_north & 8) != 0)))) &&
                   ((int)(uint)wavefront_buffer[cell_grid_offset + 2] < propagated_intensity)) {
                  wavefront_buffer[cell_grid_offset + 2] = (byte)propagated_intensity;
                  propagation_changes_count = propagation_changes_count + 1;
                }
                if ((((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + 0x20) & 0x80) == 0x80) &&
                    (((((dir_mask_south & 0x10) != 0 || ((dir_mask_diag & 0x10) != 0)) || ((dir_mask_south & 8) != 0)) ||
                     (((dir_mask_diag & 0x20) != 0 || ((dir_mask_north & 0x10) != 0)))))) &&
                   ((int)(uint)wavefront_buffer[cell_grid_offset + 1] < propagated_intensity)) {
                  wavefront_buffer[cell_grid_offset + 1] = (byte)propagated_intensity;
                  propagation_changes_count = propagation_changes_count + 1;
                }
                if ((((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + 0x1f) & 0x80) == 0x80) &&
                    (((dir_mask_south & 0x20) != 0 || ((dir_mask_north & 0x20) != 0)))) &&
                   ((int)(uint)wavefront_buffer[cell_grid_offset] < propagated_intensity)) {
                  wavefront_buffer[cell_grid_offset] = (byte)propagated_intensity;
                  propagation_changes_count = propagation_changes_count + 1;
                }
                if ((((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + -1) & 0x80) == 0x80) &&
                    (((((dir_mask_west & 0x40) != 0 || ((dir_mask_south & 0x40) != 0)) || ((dir_mask_west & 0x20) != 0)) ||
                     (((dir_mask_south & 0x80) != 0 || ((dir_mask_north & 0x40) != 0)))))) &&
                   ((int)(uint)threat_cost_grid[cell_grid_offset] < propagated_intensity)) {
                  threat_cost_grid[cell_grid_offset] = (byte)propagated_intensity;
                  propagation_changes_count = propagation_changes_count + 1;
                }
                if ((((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + -0x21) & 0x80) == 0x80) &&
                    (((dir_mask_west & 0x80) != 0 || ((dir_mask_north & 0x80) != 0)))) &&
                   (p_cell_byte = (byte *)((int)&target_node_idx + cell_grid_offset + 1),
                   (int)(uint)*p_cell_byte < propagated_intensity)) {
                  *p_cell_byte = (byte)propagated_intensity;
                  propagation_changes_count = propagation_changes_count + 1;
                }
                cell_grid_offset = cell_grid_offset + 1;
              }
              cell_grid_offset = cell_grid_offset + 2;
            }
          }
          cell_grid_offset = 0;
          for (grid_row_y = 0; grid_row_y < 0x20; grid_row_y = grid_row_y + 1) {
            for (grid_col_x = 0; grid_col_x < 0x20; grid_col_x = grid_col_x + 1) {
              if (*(byte *)(cell_grid_offset + -0x6610) < threat_cost_grid[cell_grid_offset + 1]) {
                *(byte *)(cell_grid_offset + -0x6610) = threat_cost_grid[cell_grid_offset + 1];
              }
              cell_grid_offset = cell_grid_offset + 1;
            }
          }
        }
      }
    }
    propagation_changes_count = 1;
    while (propagation_changes_count != 0) {
      main_menu_wait_frame_and_poll_keys(seg_context_curr,0,0);
      propagation_changes_count = 0;
      cell_grid_offset = 0x21;
      for (grid_row_y = 1; seg_context_curr = 0x119a, grid_row_y < 0x1f; grid_row_y = grid_row_y + 1) {
        for (grid_col_x = 1; grid_col_x < 0x1f; grid_col_x = grid_col_x + 1) {
          if (*(int *)0xda8 == 0) {
            propagated_intensity = *(byte *)(cell_grid_offset + -0x6610) - 0x10;
          }
          else {
            propagated_intensity = *(byte *)(cell_grid_offset + -0x6610) - 8;
          }
          if (((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + -0x20) & 0x80) == 0x80) &&
             ((int)(uint)*(byte *)(cell_grid_offset + -0x6630) < propagated_intensity)) {
            *(byte *)(cell_grid_offset + -0x6630) = (byte)propagated_intensity;
            propagation_changes_count = propagation_changes_count + 1;
          }
          if (((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + -0x1f) & 0x80) == 0x80) &&
             ((int)(uint)*(byte *)(cell_grid_offset + -0x662f) < propagated_intensity)) {
            *(byte *)(cell_grid_offset + -0x662f) = (byte)propagated_intensity;
            propagation_changes_count = propagation_changes_count + 1;
          }
          if (((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + 1) & 0x80) == 0) &&
             ((int)(uint)*(byte *)(cell_grid_offset + -0x660f) < propagated_intensity)) {
            *(byte *)(cell_grid_offset + -0x660f) = (byte)propagated_intensity;
            propagation_changes_count = propagation_changes_count + 1;
          }
          if (((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + 0x21) & 0x80) == 0x80) &&
             ((int)(uint)*(byte *)(cell_grid_offset + -0x65ef) < propagated_intensity)) {
            *(byte *)(cell_grid_offset + -0x65ef) = (byte)propagated_intensity;
            propagation_changes_count = propagation_changes_count + 1;
          }
          if (((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + 0x20) & 0x80) == 0x80) &&
             ((int)(uint)*(byte *)(cell_grid_offset + -0x65f0) < propagated_intensity)) {
            *(byte *)(cell_grid_offset + -0x65f0) = (byte)propagated_intensity;
            propagation_changes_count = propagation_changes_count + 1;
          }
          if (((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + 0x1f) & 0x80) == 0x80) &&
             ((int)(uint)*(byte *)(cell_grid_offset + -0x65f1) < propagated_intensity)) {
            *(byte *)(cell_grid_offset + -0x65f1) = (byte)propagated_intensity;
            propagation_changes_count = propagation_changes_count + 1;
          }
          if (((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + -1) & 0x80) == 0) &&
             ((int)(uint)*(byte *)(cell_grid_offset + -0x6611) < propagated_intensity)) {
            *(byte *)(cell_grid_offset + -0x6611) = (byte)propagated_intensity;
            propagation_changes_count = propagation_changes_count + 1;
          }
          if (((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + -0x21) & 0x80) == 0x80) &&
             ((int)(uint)*(byte *)(cell_grid_offset + -0x6631) < propagated_intensity)) {
            *(byte *)(cell_grid_offset + -0x6631) = (byte)propagated_intensity;
            propagation_changes_count = propagation_changes_count + 1;
          }
          cell_grid_offset = cell_grid_offset + 1;
        }
        cell_grid_offset = cell_grid_offset + 2;
      }
    }
    return 1;
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Near entry-point wrapper for main_menu_calc_threat_wavefront.
 */


// -------------------------------------------------------------

// Function: main_menu_calc_threat_wavefront_near at 119a:13cf

undefined2 main_menu_calc_threat_wavefront_near(void)

{
  byte *p_cell_byte;
  int *p_node_cost;
  byte dir_mask_north;
  byte dir_mask_west;
  byte dir_mask_east;
  byte dir_mask_south;
  byte dir_mask_diag;
  int node_offset_bytes;
  undefined2 seg_context_scratch;
  undefined2 seg_context_curr;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  long airfield_record_id;
  undefined2 target_node_idx;
  undefined2 cell_grid_offset;
  int propagation_changes_count;
  uint font_char_shift;
  uint threat_calc_scratch_a;
  uint threat_calc_scratch_b;
  uint threat_calc_scratch_c;
  uint threat_calc_scratch_d;
  int propagated_intensity;
  int grid_col_x;
  int grid_row_y;
  undefined1 char_glyph_metrics [4];
  undefined4 p_terrain_mask_ptr;
  byte threat_cost_grid [32];
  byte wavefront_buffer [993];
  undefined1 waypoint_coords_buf [100];
  undefined4 airfield_lookup_res;
  undefined2 audio_freq_param;
  undefined2 *p_threat_cost_val;
  undefined2 audio_sample_rate;
  int node_x_coord;
  int *p_node_x_coord;
  undefined2 audio_driver_seg;
  undefined2 audio_channel_id;
  int *p_node_intensity;
  int *p_node_y_coord;
  undefined2 audio_playback_flags;
  
  seg_context_curr = 0x119a;
  propagation_changes_count = 0;
  for (target_node_idx = 0; target_node_idx < 0x10; target_node_idx = target_node_idx + 1) {
    *(undefined2 *)(target_node_idx * 2 + -0x48a8) = 0xffff;
  }
  target_node_idx = 0;
  p_terrain_mask_ptr = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
  for (grid_row_y = 0; grid_row_y < 0x20; grid_row_y = grid_row_y + 1) {
    for (grid_col_x = 0; grid_col_x < 0x20; grid_col_x = grid_col_x + 1) {
      seg_context_scratch = seg_context_curr;
      if ((*p_terrain_mask_ptr & 0x81) == 0x81) {
        if (target_node_idx < 2) {
          node_offset_bytes = target_node_idx * 2;
          *(int *)(node_offset_bytes + -0x48a8) = grid_col_x;
          *(int *)(node_offset_bytes + -0x4888) = grid_row_y;
          *(int *)(node_offset_bytes + -0x4868) = 0x20;
          audio_freq_param = 0x34bd;
          seg_context_scratch = 0x21c2;
          font_char_shift = fonts_0818(seg_context_curr,grid_col_x,grid_row_y);
          p_node_cost = (int *)(node_offset_bytes + -0x4868);
          *p_node_cost = *p_node_cost >> ((byte)font_char_shift & 0x1f);
        }
        target_node_idx = target_node_idx + 1;
      }
      p_terrain_mask_ptr = (byte *)CONCAT22(p_terrain_mask_ptr._2_2_,(byte *)p_terrain_mask_ptr + 1);
      seg_context_curr = seg_context_scratch;
    }
  }
  target_node_idx = 2;
  p_terrain_mask_ptr = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
  for (grid_row_y = 0; grid_row_y < 0x20; grid_row_y = grid_row_y + 1) {
    for (grid_col_x = 0; grid_col_x < 0x20; grid_col_x = grid_col_x + 1) {
      if ((*p_terrain_mask_ptr & 0x82) == 0x82) {
        if (target_node_idx < 0x10) {
          node_offset_bytes = target_node_idx * 2;
          *(int *)(node_offset_bytes + -0x48a8) = grid_col_x;
          *(int *)(node_offset_bytes + -0x4888) = grid_row_y;
          p_threat_cost_val = (undefined2 *)(node_offset_bytes + -0x4868);
          *p_threat_cost_val = 8;
          audio_sample_rate = 0x34bd;
          if (*(int *)0xda8 == 0) {
            node_offset_bytes = fonts_0505(seg_context_curr,0x5a,grid_col_x,grid_row_y,char_glyph_metrics);
            seg_context_curr = 0x21c2;
            if (node_offset_bytes == 0) {
              *(undefined2 *)(target_node_idx * 2 + -0x4868) = 0;
            }
          }
          else {
            node_offset_bytes = fonts_0505(seg_context_curr,0x42,grid_col_x,grid_row_y,char_glyph_metrics);
            seg_context_curr = 0x21c2;
            if (node_offset_bytes == 0) {
              *p_threat_cost_val = 0;
            }
          }
        }
        target_node_idx = target_node_idx + 1;
      }
      p_terrain_mask_ptr = (byte *)CONCAT22(p_terrain_mask_ptr._2_2_,(byte *)p_terrain_mask_ptr + 1);
    }
    main_menu_wait_frame_and_poll_keys(seg_context_curr,0,0);
    seg_context_curr = 0x119a;
  }
  if (*(int *)0xd750 < 5) {
    waypoints_00be(seg_context_curr,waypoint_coords_buf);
    seg_context_curr = 0x25e7;
    airfield_record_id = airfields_00c4(0x2696,waypoint_coords_buf);
    airfield_lookup_res = airfield_record_id;
    airfield_lookup_res = 0;
    if (airfield_record_id != 0) {
      airfield_lookup_res = airfield_record_id;
      digi_sound_002e(0x25e7,airfield_record_id,0,0);
      time_clock_016a(0x2896,0x99f0,0x34bd,0x400,1,airfield_lookup_res);
      airfields_0006(0x2625,airfield_lookup_res);
      return 1;
    }
  }
  if (iRam0002ff06 != 0) {
    for (target_node_idx = 0; target_node_idx < 0x10; target_node_idx = target_node_idx + 1) {
      node_offset_bytes = target_node_idx * 2;
      node_x_coord = *(int *)(node_offset_bytes + -0x48a8);
      p_node_x_coord = (int *)(node_offset_bytes + -0x48a8);
      audio_driver_seg = 0x34bd;
      if (-1 < node_x_coord) {
        audio_channel_id = 0x34bd;
        p_node_intensity = (int *)(node_offset_bytes + -0x4868);
        p_node_y_coord = (int *)(node_offset_bytes + -0x4888);
        audio_playback_flags = 0x34bd;
        if ((int)(uint)threat_cost_grid[*(int *)(node_offset_bytes + -0x4888) * 0x20 + node_x_coord + 1] <
            *(int *)(node_offset_bytes + -0x4868)) {
          propagation_changes_count = 1;
          sb_driver_0002(seg_context_curr,threat_cost_grid + 1);
          threat_cost_grid[*p_node_y_coord * 0x20 + *p_node_x_coord + 1] = (byte)*p_node_intensity;
          seg_context_curr = 0x2894;
          while (propagation_changes_count != 0) {
            main_menu_wait_frame_and_poll_keys(seg_context_curr,0,0);
            propagation_changes_count = 0;
            cell_grid_offset = 0x21;
            for (grid_row_y = 1; seg_context_curr = 0x119a, grid_row_y < 0x1f; grid_row_y = grid_row_y + 1) {
              for (grid_col_x = 1; grid_col_x < 0x1f; grid_col_x = grid_col_x + 1) {
                propagated_intensity = (int)(threat_cost_grid[cell_grid_offset + 1] - 1) >>
                             (*(byte *)(cell_grid_offset + -0x6210) & 0x1f);
                dir_mask_north = *(byte *)((int)*(undefined4 *)0x1850 + cell_grid_offset);
                font_char_shift = (uint)dir_mask_north;
                dir_mask_west = *(byte *)((int)*(undefined4 *)0x1850 + cell_grid_offset + 0x400);
                threat_calc_scratch_a = (uint)dir_mask_west;
                dir_mask_east = *(byte *)((int)*(undefined4 *)0x1850 + cell_grid_offset + 0x800);
                threat_calc_scratch_b = (uint)dir_mask_east;
                dir_mask_south = *(byte *)((int)*(undefined4 *)0x1850 + cell_grid_offset + 0xc00);
                threat_calc_scratch_c = (uint)dir_mask_south;
                dir_mask_diag = *(byte *)((int)*(undefined4 *)0x1850 + cell_grid_offset + 0x1000);
                threat_calc_scratch_d = (uint)dir_mask_diag;
                if ((((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + -0x20) & 0x80) == 0x80) &&
                    (((((dir_mask_west & 1) != 0 || ((dir_mask_east & 1) != 0)) || ((dir_mask_west & 2) != 0)) ||
                     (((dir_mask_east & 0x80) != 0 || ((dir_mask_north & 1) != 0)))))) &&
                   ((int)(uint)*(byte *)((int)&cell_grid_offset + cell_grid_offset) < propagated_intensity)) {
                  *(byte *)((int)&cell_grid_offset + cell_grid_offset) = (byte)propagated_intensity;
                  propagation_changes_count = propagation_changes_count + 1;
                }
                if ((((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + -0x1f) & 0x80) == 0x80) &&
                    (((dir_mask_east & 2) != 0 || ((dir_mask_north & 2) != 0)))) &&
                   (p_cell_byte = (byte *)((int)&cell_grid_offset + cell_grid_offset + 1),
                   (int)(uint)*p_cell_byte < propagated_intensity)) {
                  *p_cell_byte = (byte)propagated_intensity;
                  propagation_changes_count = propagation_changes_count + 1;
                }
                if ((((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + 1) & 0x80) == 0x80) &&
                    (((((dir_mask_east & 4) != 0 || ((dir_mask_diag & 4) != 0)) || ((dir_mask_east & 8) != 0)) ||
                     (((dir_mask_diag & 2) != 0 || ((dir_mask_north & 4) != 0)))))) &&
                   ((int)(uint)threat_cost_grid[cell_grid_offset + 2] < propagated_intensity)) {
                  threat_cost_grid[cell_grid_offset + 2] = (byte)propagated_intensity;
                  propagation_changes_count = propagation_changes_count + 1;
                }
                if ((((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + 0x21) & 0x80) == 0x80) &&
                    (((dir_mask_diag & 8) != 0 || ((dir_mask_north & 8) != 0)))) &&
                   ((int)(uint)wavefront_buffer[cell_grid_offset + 2] < propagated_intensity)) {
                  wavefront_buffer[cell_grid_offset + 2] = (byte)propagated_intensity;
                  propagation_changes_count = propagation_changes_count + 1;
                }
                if ((((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + 0x20) & 0x80) == 0x80) &&
                    (((((dir_mask_south & 0x10) != 0 || ((dir_mask_diag & 0x10) != 0)) || ((dir_mask_south & 8) != 0)) ||
                     (((dir_mask_diag & 0x20) != 0 || ((dir_mask_north & 0x10) != 0)))))) &&
                   ((int)(uint)wavefront_buffer[cell_grid_offset + 1] < propagated_intensity)) {
                  wavefront_buffer[cell_grid_offset + 1] = (byte)propagated_intensity;
                  propagation_changes_count = propagation_changes_count + 1;
                }
                if ((((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + 0x1f) & 0x80) == 0x80) &&
                    (((dir_mask_south & 0x20) != 0 || ((dir_mask_north & 0x20) != 0)))) &&
                   ((int)(uint)wavefront_buffer[cell_grid_offset] < propagated_intensity)) {
                  wavefront_buffer[cell_grid_offset] = (byte)propagated_intensity;
                  propagation_changes_count = propagation_changes_count + 1;
                }
                if ((((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + -1) & 0x80) == 0x80) &&
                    (((((dir_mask_west & 0x40) != 0 || ((dir_mask_south & 0x40) != 0)) || ((dir_mask_west & 0x20) != 0)) ||
                     (((dir_mask_south & 0x80) != 0 || ((dir_mask_north & 0x40) != 0)))))) &&
                   ((int)(uint)threat_cost_grid[cell_grid_offset] < propagated_intensity)) {
                  threat_cost_grid[cell_grid_offset] = (byte)propagated_intensity;
                  propagation_changes_count = propagation_changes_count + 1;
                }
                if ((((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + -0x21) & 0x80) == 0x80) &&
                    (((dir_mask_west & 0x80) != 0 || ((dir_mask_north & 0x80) != 0)))) &&
                   (p_cell_byte = (byte *)((int)&target_node_idx + cell_grid_offset + 1),
                   (int)(uint)*p_cell_byte < propagated_intensity)) {
                  *p_cell_byte = (byte)propagated_intensity;
                  propagation_changes_count = propagation_changes_count + 1;
                }
                cell_grid_offset = cell_grid_offset + 1;
              }
              cell_grid_offset = cell_grid_offset + 2;
            }
          }
          cell_grid_offset = 0;
          for (grid_row_y = 0; grid_row_y < 0x20; grid_row_y = grid_row_y + 1) {
            for (grid_col_x = 0; grid_col_x < 0x20; grid_col_x = grid_col_x + 1) {
              if (*(byte *)(cell_grid_offset + -0x6610) < threat_cost_grid[cell_grid_offset + 1]) {
                *(byte *)(cell_grid_offset + -0x6610) = threat_cost_grid[cell_grid_offset + 1];
              }
              cell_grid_offset = cell_grid_offset + 1;
            }
          }
        }
      }
    }
    propagation_changes_count = 1;
    while (propagation_changes_count != 0) {
      main_menu_wait_frame_and_poll_keys(seg_context_curr,0,0);
      propagation_changes_count = 0;
      cell_grid_offset = 0x21;
      for (grid_row_y = 1; seg_context_curr = 0x119a, grid_row_y < 0x1f; grid_row_y = grid_row_y + 1) {
        for (grid_col_x = 1; grid_col_x < 0x1f; grid_col_x = grid_col_x + 1) {
          if (*(int *)0xda8 == 0) {
            propagated_intensity = *(byte *)(cell_grid_offset + -0x6610) - 0x10;
          }
          else {
            propagated_intensity = *(byte *)(cell_grid_offset + -0x6610) - 8;
          }
          if (((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + -0x20) & 0x80) == 0x80) &&
             ((int)(uint)*(byte *)(cell_grid_offset + -0x6630) < propagated_intensity)) {
            *(byte *)(cell_grid_offset + -0x6630) = (byte)propagated_intensity;
            propagation_changes_count = propagation_changes_count + 1;
          }
          if (((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + -0x1f) & 0x80) == 0x80) &&
             ((int)(uint)*(byte *)(cell_grid_offset + -0x662f) < propagated_intensity)) {
            *(byte *)(cell_grid_offset + -0x662f) = (byte)propagated_intensity;
            propagation_changes_count = propagation_changes_count + 1;
          }
          if (((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + 1) & 0x80) == 0) &&
             ((int)(uint)*(byte *)(cell_grid_offset + -0x660f) < propagated_intensity)) {
            *(byte *)(cell_grid_offset + -0x660f) = (byte)propagated_intensity;
            propagation_changes_count = propagation_changes_count + 1;
          }
          if (((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + 0x21) & 0x80) == 0x80) &&
             ((int)(uint)*(byte *)(cell_grid_offset + -0x65ef) < propagated_intensity)) {
            *(byte *)(cell_grid_offset + -0x65ef) = (byte)propagated_intensity;
            propagation_changes_count = propagation_changes_count + 1;
          }
          if (((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + 0x20) & 0x80) == 0x80) &&
             ((int)(uint)*(byte *)(cell_grid_offset + -0x65f0) < propagated_intensity)) {
            *(byte *)(cell_grid_offset + -0x65f0) = (byte)propagated_intensity;
            propagation_changes_count = propagation_changes_count + 1;
          }
          if (((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + 0x1f) & 0x80) == 0x80) &&
             ((int)(uint)*(byte *)(cell_grid_offset + -0x65f1) < propagated_intensity)) {
            *(byte *)(cell_grid_offset + -0x65f1) = (byte)propagated_intensity;
            propagation_changes_count = propagation_changes_count + 1;
          }
          if (((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + -1) & 0x80) == 0) &&
             ((int)(uint)*(byte *)(cell_grid_offset + -0x6611) < propagated_intensity)) {
            *(byte *)(cell_grid_offset + -0x6611) = (byte)propagated_intensity;
            propagation_changes_count = propagation_changes_count + 1;
          }
          if (((*(byte *)((int)*(undefined4 *)0xdbc + cell_grid_offset + -0x21) & 0x80) == 0x80) &&
             ((int)(uint)*(byte *)(cell_grid_offset + -0x6631) < propagated_intensity)) {
            *(byte *)(cell_grid_offset + -0x6631) = (byte)propagated_intensity;
            propagation_changes_count = propagation_changes_count + 1;
          }
          cell_grid_offset = cell_grid_offset + 1;
        }
        cell_grid_offset = cell_grid_offset + 2;
      }
    }
    return 1;
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Plays audio click / confirmation sound effect upon menu option selection.
 * @param None
 * @return None
 */


// -------------------------------------------------------------

// Function: main_menu_play_selection_sound at 119a:1d00

/* WARNING: Removing unreachable block (ram,0x000138d6) */
/* WARNING: Removing unreachable block (ram,0x0001397c) */

undefined2 main_menu_play_selection_sound(void)

{
  int *p_int_val_1;
  byte sfx_volume_level;
  byte sfx_priority_id;
  byte audio_channel_mask;
  byte audio_playback_cmd;
  byte sfx_sample_index;
  undefined2 dsp_buffer_offset;
  int audio_device_status;
  int saved_frame_bp;
  undefined2 dsp_buffer_segment;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  int local_int_49e;
  int local_int_49c;
  byte local_byte_48e;
  int local_int_48c;
  int local_int_48a;
  undefined1 local_buf_488 [4];
  undefined4 local_word_484;
  byte local_byte_grid_480 [31];
  byte local_byte_grid_461 [1097];
  undefined2 local_word_18;
  undefined2 *p_stack_word_16;
  undefined2 local_word_14;
  int local_int_10;
  int *p_stack_int_e;
  undefined2 local_word_c;
  undefined2 local_word_a;
  undefined2 *p_stack_word_8;
  int *p_stack_int_6;
  undefined2 local_word_4;
  int local_int_2;
  
  local_int_2 = saved_frame_bp + 1;
  for (local_int_49e = 0; local_int_49e < 0x10; local_int_49e = local_int_49e + 1) {
    *(undefined2 *)(local_int_49e * 2 + -0x4908) = 0xffff;
  }
  local_int_49e = 0;
  local_word_484 = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
  for (local_int_48a = 0; local_int_48a < 0x20; local_int_48a = local_int_48a + 1) {
    dsp_buffer_offset = 0x119a;
    for (local_int_48c = 0; local_int_48c < 0x20; local_int_48c = local_int_48c + 1) {
      dsp_buffer_segment = dsp_buffer_offset;
      if ((*local_word_484 & 0x81) == 1) {
        if (local_int_49e < 2) {
          audio_device_status = local_int_49e * 2;
          *(int *)(audio_device_status + -0x4908) = local_int_48c;
          *(int *)(audio_device_status + -0x48e8) = local_int_48a;
          *(int *)(audio_device_status + -0x48c8) = 0x20;
          local_word_18 = 0x34bd;
          dsp_buffer_segment = 0x21c2;
          sfx_sample_index = fonts_0818(dsp_buffer_offset,local_int_48c,local_int_48a);
          p_int_val_1 = (int *)(audio_device_status + -0x48c8);
          *p_int_val_1 = *p_int_val_1 >> (sfx_sample_index & 0x1f);
        }
        local_int_49e = local_int_49e + 1;
      }
      local_word_484 = (byte *)CONCAT22(local_word_484._2_2_,(byte *)local_word_484 + 1);
      dsp_buffer_offset = dsp_buffer_segment;
    }
    main_menu_wait_frame_and_poll_keys(dsp_buffer_offset,0,0);
  }
  local_int_49e = 2;
  local_word_484 = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
  for (local_int_48a = 0; dsp_buffer_offset = 0x119a, local_int_48a < 0x20; local_int_48a = local_int_48a + 1) {
    for (local_int_48c = 0; local_int_48c < 0x20; local_int_48c = local_int_48c + 1) {
      if ((*local_word_484 & 0x82) == 2) {
        if (local_int_49e < 0x10) {
          audio_device_status = local_int_49e * 2;
          *(int *)(audio_device_status + -0x4908) = local_int_48c;
          *(int *)(audio_device_status + -0x48e8) = local_int_48a;
          p_stack_word_16 = (undefined2 *)(audio_device_status + -0x48c8);
          *p_stack_word_16 = 8;
          local_word_14 = 0x34bd;
          if (*(int *)0xda8 == 0) {
            audio_device_status = fonts_0505(dsp_buffer_offset,0x5a,local_int_48c,local_int_48a,local_buf_488);
            dsp_buffer_offset = 0x21c2;
            if (audio_device_status == 0) {
              *(undefined2 *)(local_int_49e * 2 + -0x48c8) = 0;
            }
          }
          else {
            audio_device_status = fonts_0505(dsp_buffer_offset,0x42,local_int_48c,local_int_48a,local_buf_488);
            dsp_buffer_offset = 0x21c2;
            if (audio_device_status == 0) {
              *p_stack_word_16 = 0;
            }
          }
        }
        local_int_49e = local_int_49e + 1;
      }
      local_word_484 = (byte *)CONCAT22(local_word_484._2_2_,(byte *)local_word_484 + 1);
    }
    main_menu_wait_frame_and_poll_keys(dsp_buffer_offset,0,0);
  }
  if (*(int *)0xd750 < 5) {
    return 1;
  }
  if (iRam0002ff06 == 0) {
    return 1;
  }
  local_int_10 = iRam000402c8;
  p_stack_int_e = (int *)0xb6f8;
  local_word_c = 0x34bd;
  if (iRam000402c8 < 0) {
    dsp_buffer_offset = main_menu_play_error_beep();
    return dsp_buffer_offset;
  }
  local_word_a = 0x34bd;
  p_stack_int_6 = (int *)0xb718;
  p_stack_word_8 = (undefined2 *)0xb738;
  local_word_4 = 0x34bd;
  if (iRam00040308 <= (int)(uint)local_byte_grid_480[iRam000402e8 * 0x20 + iRam000402c8]) {
    dsp_buffer_offset = main_menu_play_error_beep();
    return dsp_buffer_offset;
  }
  sb_driver_0002(0x119a,local_byte_grid_480);
  local_byte_grid_480[*p_stack_int_6 * 0x20 + *p_stack_int_e] = (byte)*p_stack_word_8;
  main_menu_wait_frame_and_poll_keys(0x2894,0,0);
  local_int_49c = 0x21;
  for (local_int_48c = 1; local_int_48c < 0x1f; local_int_48c = local_int_48c + 1) {
    audio_device_status = (int)(local_byte_grid_480[local_int_49c] - 1) >> (*(byte *)(local_int_49c + -0x6210) & 0x1f);
    sfx_sample_index = *(byte *)((int)*(undefined4 *)0x1850 + local_int_49c);
    sfx_volume_level = *(byte *)((int)*(undefined4 *)0x1850 + local_int_49c + 0x400);
    sfx_priority_id = *(byte *)((int)*(undefined4 *)0x1850 + local_int_49c + 0x800);
    audio_channel_mask = *(byte *)((int)*(undefined4 *)0x1850 + local_int_49c + 0xc00);
    audio_playback_cmd = *(byte *)((int)*(undefined4 *)0x1850 + local_int_49c + 0x1000);
    local_byte_48e = (byte)audio_device_status;
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_int_49c + -0x20) & 0x80) == 0) &&
        (((((sfx_volume_level & 1) != 0 || ((sfx_priority_id & 1) != 0)) || ((sfx_volume_level & 2) != 0)) ||
         (((sfx_priority_id & 0x80) != 0 || ((sfx_sample_index & 1) != 0)))))) &&
       ((int)(uint)local_byte_grid_480[local_int_49c + -0x20] < audio_device_status)) {
      local_byte_grid_480[local_int_49c + -0x20] = local_byte_48e;
    }
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_int_49c + -0x1f) & 0x80) == 0) &&
        (((sfx_priority_id & 2) != 0 || ((sfx_sample_index & 2) != 0)))) &&
       ((int)(uint)local_byte_grid_480[local_int_49c + -0x1f] < audio_device_status)) {
      local_byte_grid_480[local_int_49c + -0x1f] = local_byte_48e;
    }
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_int_49c + 1) & 0x80) == 0) &&
        (((((sfx_priority_id & 4) != 0 || ((audio_playback_cmd & 4) != 0)) || ((sfx_priority_id & 8) != 0)) ||
         (((audio_playback_cmd & 2) != 0 || ((sfx_sample_index & 4) != 0)))))) &&
       ((int)(uint)local_byte_grid_480[local_int_49c + 1] < audio_device_status)) {
      local_byte_grid_480[local_int_49c + 1] = local_byte_48e;
    }
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_int_49c + 0x21) & 0x80) == 0) &&
        (((audio_playback_cmd & 8) != 0 || ((sfx_sample_index & 8) != 0)))) &&
       ((int)(uint)local_byte_grid_461[local_int_49c + 2] < audio_device_status)) {
      local_byte_grid_461[local_int_49c + 2] = local_byte_48e;
    }
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_int_49c + 0x20) & 0x80) == 0) &&
        (((((audio_channel_mask & 0x10) != 0 || ((audio_playback_cmd & 0x10) != 0)) || ((audio_channel_mask & 8) != 0)) ||
         (((audio_playback_cmd & 0x20) != 0 || ((sfx_sample_index & 0x10) != 0)))))) &&
       ((int)(uint)local_byte_grid_461[local_int_49c + 1] < audio_device_status)) {
      local_byte_grid_461[local_int_49c + 1] = local_byte_48e;
    }
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_int_49c + 0x1f) & 0x80) == 0) &&
        (((audio_channel_mask & 0x20) != 0 || ((sfx_sample_index & 0x20) != 0)))) &&
       ((int)(uint)local_byte_grid_461[local_int_49c] < audio_device_status)) {
      local_byte_grid_461[local_int_49c] = local_byte_48e;
    }
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_int_49c + -1) & 0x80) == 0) &&
        (((((sfx_volume_level & 0x40) != 0 || ((audio_channel_mask & 0x40) != 0)) || ((sfx_volume_level & 0x20) != 0)) ||
         (((audio_channel_mask & 0x80) != 0 || ((sfx_sample_index & 0x40) != 0)))))) &&
       ((int)(uint)local_byte_grid_480[local_int_49c + -1] < audio_device_status)) {
      local_byte_grid_480[local_int_49c + -1] = local_byte_48e;
    }
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_int_49c + -0x21) & 0x80) == 0) &&
        (((sfx_volume_level & 0x80) != 0 || ((sfx_sample_index & 0x80) != 0)))) &&
       ((int)(uint)(byte)(&stack0xfb5f)[local_int_49c] < audio_device_status)) {
      (&stack0xfb5f)[local_int_49c] = local_byte_48e;
    }
    local_int_49c = local_int_49c + 1;
  }
  dsp_buffer_offset = main_menu_animate_button_click();
  return dsp_buffer_offset;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Near entry-point wrapper for main_menu_play_selection_sound.
 */


// -------------------------------------------------------------

// Function: main_menu_play_selection_sound_near at 119a:1d01

/* WARNING: Removing unreachable block (ram,0x000138d6) */
/* WARNING: Removing unreachable block (ram,0x0001397c) */

undefined2 main_menu_play_selection_sound_near(void)

{
  int *p_int_val_1;
  byte sfx_volume_level;
  byte sfx_priority_id;
  byte audio_channel_mask;
  byte audio_playback_cmd;
  byte sfx_sample_index;
  undefined2 dsp_buffer_offset;
  int audio_device_status;
  undefined2 dsp_buffer_segment;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  int local_int_49e;
  int local_int_49c;
  byte local_byte_48e;
  int local_int_48c;
  int local_int_48a;
  undefined1 local_buf_488 [4];
  undefined4 local_word_484;
  byte local_byte_grid_480 [31];
  byte local_byte_grid_461 [1097];
  undefined2 local_word_18;
  undefined2 *p_stack_word_16;
  undefined2 local_word_14;
  int local_int_10;
  int *p_stack_int_e;
  undefined2 local_word_c;
  undefined2 local_word_a;
  undefined2 *p_stack_word_8;
  int *p_stack_int_6;
  undefined2 local_word_4;
  
  for (local_int_49e = 0; local_int_49e < 0x10; local_int_49e = local_int_49e + 1) {
    *(undefined2 *)(local_int_49e * 2 + -0x4908) = 0xffff;
  }
  local_int_49e = 0;
  local_word_484 = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
  for (local_int_48a = 0; local_int_48a < 0x20; local_int_48a = local_int_48a + 1) {
    dsp_buffer_offset = 0x119a;
    for (local_int_48c = 0; local_int_48c < 0x20; local_int_48c = local_int_48c + 1) {
      dsp_buffer_segment = dsp_buffer_offset;
      if ((*local_word_484 & 0x81) == 1) {
        if (local_int_49e < 2) {
          audio_device_status = local_int_49e * 2;
          *(int *)(audio_device_status + -0x4908) = local_int_48c;
          *(int *)(audio_device_status + -0x48e8) = local_int_48a;
          *(int *)(audio_device_status + -0x48c8) = 0x20;
          local_word_18 = 0x34bd;
          dsp_buffer_segment = 0x21c2;
          sfx_sample_index = fonts_0818(dsp_buffer_offset,local_int_48c,local_int_48a);
          p_int_val_1 = (int *)(audio_device_status + -0x48c8);
          *p_int_val_1 = *p_int_val_1 >> (sfx_sample_index & 0x1f);
        }
        local_int_49e = local_int_49e + 1;
      }
      local_word_484 = (byte *)CONCAT22(local_word_484._2_2_,(byte *)local_word_484 + 1);
      dsp_buffer_offset = dsp_buffer_segment;
    }
    main_menu_wait_frame_and_poll_keys(dsp_buffer_offset,0,0);
  }
  local_int_49e = 2;
  local_word_484 = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
  for (local_int_48a = 0; dsp_buffer_offset = 0x119a, local_int_48a < 0x20; local_int_48a = local_int_48a + 1) {
    for (local_int_48c = 0; local_int_48c < 0x20; local_int_48c = local_int_48c + 1) {
      if ((*local_word_484 & 0x82) == 2) {
        if (local_int_49e < 0x10) {
          audio_device_status = local_int_49e * 2;
          *(int *)(audio_device_status + -0x4908) = local_int_48c;
          *(int *)(audio_device_status + -0x48e8) = local_int_48a;
          p_stack_word_16 = (undefined2 *)(audio_device_status + -0x48c8);
          *p_stack_word_16 = 8;
          local_word_14 = 0x34bd;
          if (*(int *)0xda8 == 0) {
            audio_device_status = fonts_0505(dsp_buffer_offset,0x5a,local_int_48c,local_int_48a,local_buf_488);
            dsp_buffer_offset = 0x21c2;
            if (audio_device_status == 0) {
              *(undefined2 *)(local_int_49e * 2 + -0x48c8) = 0;
            }
          }
          else {
            audio_device_status = fonts_0505(dsp_buffer_offset,0x42,local_int_48c,local_int_48a,local_buf_488);
            dsp_buffer_offset = 0x21c2;
            if (audio_device_status == 0) {
              *p_stack_word_16 = 0;
            }
          }
        }
        local_int_49e = local_int_49e + 1;
      }
      local_word_484 = (byte *)CONCAT22(local_word_484._2_2_,(byte *)local_word_484 + 1);
    }
    main_menu_wait_frame_and_poll_keys(dsp_buffer_offset,0,0);
  }
  if (*(int *)0xd750 < 5) {
    return 1;
  }
  if (iRam0002ff06 == 0) {
    return 1;
  }
  local_int_10 = iRam000402c8;
  p_stack_int_e = (int *)0xb6f8;
  local_word_c = 0x34bd;
  if (iRam000402c8 < 0) {
    dsp_buffer_offset = main_menu_play_error_beep();
    return dsp_buffer_offset;
  }
  local_word_a = 0x34bd;
  p_stack_int_6 = (int *)0xb718;
  p_stack_word_8 = (undefined2 *)0xb738;
  local_word_4 = 0x34bd;
  if (iRam00040308 <= (int)(uint)local_byte_grid_480[iRam000402e8 * 0x20 + iRam000402c8]) {
    dsp_buffer_offset = main_menu_play_error_beep();
    return dsp_buffer_offset;
  }
  sb_driver_0002(0x119a,local_byte_grid_480);
  local_byte_grid_480[*p_stack_int_6 * 0x20 + *p_stack_int_e] = (byte)*p_stack_word_8;
  main_menu_wait_frame_and_poll_keys(0x2894,0,0);
  local_int_49c = 0x21;
  for (local_int_48c = 1; local_int_48c < 0x1f; local_int_48c = local_int_48c + 1) {
    audio_device_status = (int)(local_byte_grid_480[local_int_49c] - 1) >> (*(byte *)(local_int_49c + -0x6210) & 0x1f);
    sfx_sample_index = *(byte *)((int)*(undefined4 *)0x1850 + local_int_49c);
    sfx_volume_level = *(byte *)((int)*(undefined4 *)0x1850 + local_int_49c + 0x400);
    sfx_priority_id = *(byte *)((int)*(undefined4 *)0x1850 + local_int_49c + 0x800);
    audio_channel_mask = *(byte *)((int)*(undefined4 *)0x1850 + local_int_49c + 0xc00);
    audio_playback_cmd = *(byte *)((int)*(undefined4 *)0x1850 + local_int_49c + 0x1000);
    local_byte_48e = (byte)audio_device_status;
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_int_49c + -0x20) & 0x80) == 0) &&
        (((((sfx_volume_level & 1) != 0 || ((sfx_priority_id & 1) != 0)) || ((sfx_volume_level & 2) != 0)) ||
         (((sfx_priority_id & 0x80) != 0 || ((sfx_sample_index & 1) != 0)))))) &&
       ((int)(uint)local_byte_grid_480[local_int_49c + -0x20] < audio_device_status)) {
      local_byte_grid_480[local_int_49c + -0x20] = local_byte_48e;
    }
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_int_49c + -0x1f) & 0x80) == 0) &&
        (((sfx_priority_id & 2) != 0 || ((sfx_sample_index & 2) != 0)))) &&
       ((int)(uint)local_byte_grid_480[local_int_49c + -0x1f] < audio_device_status)) {
      local_byte_grid_480[local_int_49c + -0x1f] = local_byte_48e;
    }
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_int_49c + 1) & 0x80) == 0) &&
        (((((sfx_priority_id & 4) != 0 || ((audio_playback_cmd & 4) != 0)) || ((sfx_priority_id & 8) != 0)) ||
         (((audio_playback_cmd & 2) != 0 || ((sfx_sample_index & 4) != 0)))))) &&
       ((int)(uint)local_byte_grid_480[local_int_49c + 1] < audio_device_status)) {
      local_byte_grid_480[local_int_49c + 1] = local_byte_48e;
    }
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_int_49c + 0x21) & 0x80) == 0) &&
        (((audio_playback_cmd & 8) != 0 || ((sfx_sample_index & 8) != 0)))) &&
       ((int)(uint)local_byte_grid_461[local_int_49c + 2] < audio_device_status)) {
      local_byte_grid_461[local_int_49c + 2] = local_byte_48e;
    }
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_int_49c + 0x20) & 0x80) == 0) &&
        (((((audio_channel_mask & 0x10) != 0 || ((audio_playback_cmd & 0x10) != 0)) || ((audio_channel_mask & 8) != 0)) ||
         (((audio_playback_cmd & 0x20) != 0 || ((sfx_sample_index & 0x10) != 0)))))) &&
       ((int)(uint)local_byte_grid_461[local_int_49c + 1] < audio_device_status)) {
      local_byte_grid_461[local_int_49c + 1] = local_byte_48e;
    }
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_int_49c + 0x1f) & 0x80) == 0) &&
        (((audio_channel_mask & 0x20) != 0 || ((sfx_sample_index & 0x20) != 0)))) &&
       ((int)(uint)local_byte_grid_461[local_int_49c] < audio_device_status)) {
      local_byte_grid_461[local_int_49c] = local_byte_48e;
    }
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_int_49c + -1) & 0x80) == 0) &&
        (((((sfx_volume_level & 0x40) != 0 || ((audio_channel_mask & 0x40) != 0)) || ((sfx_volume_level & 0x20) != 0)) ||
         (((audio_channel_mask & 0x80) != 0 || ((sfx_sample_index & 0x40) != 0)))))) &&
       ((int)(uint)local_byte_grid_480[local_int_49c + -1] < audio_device_status)) {
      local_byte_grid_480[local_int_49c + -1] = local_byte_48e;
    }
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_int_49c + -0x21) & 0x80) == 0) &&
        (((sfx_volume_level & 0x80) != 0 || ((sfx_sample_index & 0x80) != 0)))) &&
       ((int)(uint)(byte)(&stack0xfb5f)[local_int_49c] < audio_device_status)) {
      (&stack0xfb5f)[local_int_49c] = local_byte_48e;
    }
    local_int_49c = local_int_49c + 1;
  }
  dsp_buffer_offset = main_menu_animate_button_click();
  return dsp_buffer_offset;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Performs VGA DAC palette fade-to-black transition before launching selected sub-screen.
 * @param None
 * @return None
 */


// -------------------------------------------------------------

// Function: main_menu_fade_out_transition at 119a:1f2d

void main_menu_fade_out_transition(void)

{
  byte *p_byte_buf_1;
  byte dac_color_step;
  int fade_step_counter;
  int color_component_idx;
  int saved_frame_bp;
  undefined2 vga_dac_port_val;
  undefined2 saved_stack_ss;
  undefined2 saved_data_ds;
  
  if (0xf < *(int *)(saved_frame_bp + -0x49c)) {
    main_menu_palette_fade_in();
    return;
  }
  fade_step_counter = *(int *)(saved_frame_bp + -0x49c) * 2;
  color_component_idx = *(int *)(fade_step_counter + -0x4908);
  *(int *)(saved_frame_bp + -0xe) = color_component_idx;
  *(undefined2 *)(saved_frame_bp + -0xc) = (int *)(fade_step_counter + -0x4908);
  *(undefined2 *)(saved_frame_bp + -10) = 0x34bd;
  if (color_component_idx < 0) {
    main_menu_play_error_beep();
    return;
  }
  color_component_idx = *(int *)(fade_step_counter + -0x48c8);
  *(undefined2 *)(saved_frame_bp + -8) = 0x34bd;
  *(undefined2 *)(saved_frame_bp + -6) = (int *)(fade_step_counter + -0x48c8);
  dac_color_step = *(byte *)(saved_frame_bp + *(int *)(fade_step_counter + -0x48e8) * 0x20 + *(int *)(saved_frame_bp + -0xe) + -0x47e
                   );
  *(undefined2 *)(saved_frame_bp + -4) = (int *)(fade_step_counter + -0x48e8);
  *(undefined2 *)(saved_frame_bp + -2) = 0x34bd;
  if (color_component_idx <= (int)(uint)dac_color_step) {
    main_menu_play_error_beep();
    return;
  }
  *(undefined2 *)(saved_frame_bp + -0x498) = 1;
  sb_driver_0002(0x119a,saved_frame_bp + -0x47e);
  *(undefined1 *)
   (saved_frame_bp +
    *(int *)*(undefined2 *)(saved_frame_bp + -4) * 0x20 + *(int *)*(undefined2 *)(saved_frame_bp + -0xc) +
   -0x47e) = (char)*(undefined2 *)*(undefined2 *)(saved_frame_bp + -6);
  vga_dac_port_val = 0x2894;
  do {
    if (*(int *)(saved_frame_bp + -0x498) == 0) {
      main_menu_flash_button_border();
      return;
    }
    main_menu_wait_frame_and_poll_keys(vga_dac_port_val,0,0);
    *(undefined2 *)(saved_frame_bp + -0x498) = 0;
    *(undefined2 *)(saved_frame_bp + -0x49a) = 0x21;
    *(undefined2 *)(saved_frame_bp + -0x488) = 1;
    vga_dac_port_val = 0x119a;
  } while (0x1e < *(int *)(saved_frame_bp + -0x488));
  *(undefined2 *)(saved_frame_bp + -0x48a) = 1;
  while (*(int *)(saved_frame_bp + -0x48a) < 0x1f) {
    color_component_idx = *(int *)(saved_frame_bp + -0x49a);
    *(int *)(saved_frame_bp + -0x48c) = *(byte *)(saved_frame_bp + color_component_idx + -0x47e) - 1;
    fade_step_counter = *(int *)(saved_frame_bp + -0x48c) >> (*(byte *)(color_component_idx + -0x6210) & 0x1f);
    *(int *)(saved_frame_bp + -0x48c) = fade_step_counter;
    dac_color_step = *(byte *)((int)*(undefined4 *)0x1850 + color_component_idx);
    *(uint *)(saved_frame_bp + -0x496) = (uint)dac_color_step;
    *(uint *)(saved_frame_bp + -0x494) = (uint)*(byte *)((int)*(undefined4 *)0x1850 + color_component_idx + 0x400);
    *(uint *)(saved_frame_bp + -0x492) = (uint)*(byte *)((int)*(undefined4 *)0x1850 + color_component_idx + 0x800);
    *(uint *)(saved_frame_bp + -0x490) = (uint)*(byte *)((int)*(undefined4 *)0x1850 + color_component_idx + 0xc00);
    *(uint *)(saved_frame_bp + -0x48e) = (uint)*(byte *)((int)*(undefined4 *)0x1850 + color_component_idx + 0x1000);
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + color_component_idx + -0x20) & 0x80) == 0) &&
        (((((*(uint *)(saved_frame_bp + -0x494) & 1) != 0 || ((*(uint *)(saved_frame_bp + -0x492) & 1) != 0)) ||
          ((*(uint *)(saved_frame_bp + -0x494) & 2) != 0)) ||
         (((*(uint *)(saved_frame_bp + -0x492) & 0x80) != 0 || ((dac_color_step & 1) != 0)))))) &&
       (p_byte_buf_1 = (byte *)(saved_frame_bp + color_component_idx + -0x20 + -0x47e), (int)(uint)*p_byte_buf_1 < fade_step_counter)) {
      *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
      *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
    }
    color_component_idx = *(int *)(saved_frame_bp + -0x49a) + -0x1f;
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + color_component_idx) & 0x80) == 0) &&
        (((*(byte *)(saved_frame_bp + -0x492) & 2) != 0 || ((*(byte *)(saved_frame_bp + -0x496) & 2) != 0)))) &&
       (p_byte_buf_1 = (byte *)(saved_frame_bp + color_component_idx + -0x47e),
       (int)(uint)*p_byte_buf_1 < *(int *)(saved_frame_bp + -0x48c))) {
      *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
      *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
    }
    color_component_idx = *(int *)(saved_frame_bp + -0x49a) + 1;
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + color_component_idx) & 0x80) == 0) &&
        (((((*(uint *)(saved_frame_bp + -0x492) & 4) != 0 || ((*(byte *)(saved_frame_bp + -0x48e) & 4) != 0)) ||
          ((*(uint *)(saved_frame_bp + -0x492) & 8) != 0)) ||
         (((*(byte *)(saved_frame_bp + -0x48e) & 2) != 0 || ((*(byte *)(saved_frame_bp + -0x496) & 4) != 0))))))
       && (p_byte_buf_1 = (byte *)(saved_frame_bp + color_component_idx + -0x47e),
          (int)(uint)*p_byte_buf_1 < *(int *)(saved_frame_bp + -0x48c))) {
      *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
      *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
    }
    color_component_idx = *(int *)(saved_frame_bp + -0x49a) + 0x21;
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + color_component_idx) & 0x80) == 0) &&
        (((*(byte *)(saved_frame_bp + -0x48e) & 8) != 0 || ((*(byte *)(saved_frame_bp + -0x496) & 8) != 0)))) &&
       (p_byte_buf_1 = (byte *)(saved_frame_bp + color_component_idx + -0x47e),
       (int)(uint)*p_byte_buf_1 < *(int *)(saved_frame_bp + -0x48c))) {
      *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
      *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
    }
    color_component_idx = *(int *)(saved_frame_bp + -0x49a) + 0x20;
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + color_component_idx) & 0x80) == 0) &&
        (((((*(uint *)(saved_frame_bp + -0x490) & 0x10) != 0 ||
           ((*(byte *)(saved_frame_bp + -0x48e) & 0x10) != 0)) ||
          ((*(uint *)(saved_frame_bp + -0x490) & 8) != 0)) ||
         (((*(byte *)(saved_frame_bp + -0x48e) & 0x20) != 0 ||
          ((*(byte *)(saved_frame_bp + -0x496) & 0x10) != 0)))))) &&
       (p_byte_buf_1 = (byte *)(saved_frame_bp + color_component_idx + -0x47e),
       (int)(uint)*p_byte_buf_1 < *(int *)(saved_frame_bp + -0x48c))) {
      *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
      *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
    }
    color_component_idx = *(int *)(saved_frame_bp + -0x49a) + 0x1f;
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + color_component_idx) & 0x80) == 0) &&
        (((*(byte *)(saved_frame_bp + -0x490) & 0x20) != 0 || ((*(byte *)(saved_frame_bp + -0x496) & 0x20) != 0)
         ))) && (p_byte_buf_1 = (byte *)(saved_frame_bp + color_component_idx + -0x47e),
                (int)(uint)*p_byte_buf_1 < *(int *)(saved_frame_bp + -0x48c))) {
      *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
      *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
    }
    color_component_idx = *(int *)(saved_frame_bp + -0x49a) + -1;
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + color_component_idx) & 0x80) == 0) &&
        (((((*(uint *)(saved_frame_bp + -0x494) & 0x40) != 0 ||
           ((*(byte *)(saved_frame_bp + -0x490) & 0x40) != 0)) ||
          ((*(uint *)(saved_frame_bp + -0x494) & 0x20) != 0)) ||
         (((*(byte *)(saved_frame_bp + -0x490) & 0x80) != 0 ||
          ((*(byte *)(saved_frame_bp + -0x496) & 0x40) != 0)))))) &&
       (p_byte_buf_1 = (byte *)(saved_frame_bp + color_component_idx + -0x47e),
       (int)(uint)*p_byte_buf_1 < *(int *)(saved_frame_bp + -0x48c))) {
      *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
      *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
    }
    color_component_idx = *(int *)(saved_frame_bp + -0x49a) + -0x21;
    if ((((*(byte *)((int)*(undefined4 *)0xdbc + color_component_idx) & 0x80) == 0) &&
        (((*(byte *)(saved_frame_bp + -0x494) & 0x80) != 0 || ((*(byte *)(saved_frame_bp + -0x496) & 0x80) != 0)
         ))) && (p_byte_buf_1 = (byte *)(saved_frame_bp + color_component_idx + -0x47e),
                (int)(uint)*p_byte_buf_1 < *(int *)(saved_frame_bp + -0x48c))) {
      *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
      *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
    }
    *(int *)(saved_frame_bp + -0x49a) = *(int *)(saved_frame_bp + -0x49a) + 1;
    *(int *)(saved_frame_bp + -0x48a) = *(int *)(saved_frame_bp + -0x48a) + 1;
  }
  main_menu_animate_button_click();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Renders the "Exit to DOS" confirmation dialog box over the main menu.
 * @param None
 * @return None
 */


// -------------------------------------------------------------

// Function: main_menu_draw_exit_confirmation at 119a:2156

void main_menu_draw_exit_confirmation(void)

{
  byte *p_byte_buf_1;
  byte flag_byte_2;
  int reg_input_ax;
  int calc_int_3;
  int calc_int_4;
  int saved_reg_bp;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  
  do {
    if ((*(byte *)(saved_reg_bp + -0x496) & 4) == 0) goto LAB_119a_2179;
    do {
      p_byte_buf_1 = (byte *)(saved_reg_bp + reg_input_ax + -0x47e);
      if ((int)(uint)*p_byte_buf_1 < *(int *)(saved_reg_bp + -0x48c)) {
        *p_byte_buf_1 = *(byte *)(saved_reg_bp + -0x48c);
        *(int *)(saved_reg_bp + -0x498) = *(int *)(saved_reg_bp + -0x498) + 1;
      }
LAB_119a_2179:
      do {
        calc_int_3 = *(int *)(saved_reg_bp + -0x49a) + 0x21;
        if (((*(byte *)((int)*(undefined4 *)0xdbc + calc_int_3) & 0x80) == 0) &&
           ((((*(byte *)(saved_reg_bp + -0x48e) & 8) != 0 || ((*(byte *)(saved_reg_bp + -0x496) & 8) != 0))
            && (p_byte_buf_1 = (byte *)(saved_reg_bp + calc_int_3 + -0x47e),
               (int)(uint)*p_byte_buf_1 < *(int *)(saved_reg_bp + -0x48c))))) {
          *p_byte_buf_1 = *(byte *)(saved_reg_bp + -0x48c);
          *(int *)(saved_reg_bp + -0x498) = *(int *)(saved_reg_bp + -0x498) + 1;
        }
        calc_int_3 = *(int *)(saved_reg_bp + -0x49a) + 0x20;
        if (((*(byte *)((int)*(undefined4 *)0xdbc + calc_int_3) & 0x80) == 0) &&
           (((((*(uint *)(saved_reg_bp + -0x490) & 0x10) != 0 ||
              ((*(byte *)(saved_reg_bp + -0x48e) & 0x10) != 0)) ||
             (((*(uint *)(saved_reg_bp + -0x490) & 8) != 0 ||
              (((*(byte *)(saved_reg_bp + -0x48e) & 0x20) != 0 ||
               ((*(byte *)(saved_reg_bp + -0x496) & 0x10) != 0)))))) &&
            (p_byte_buf_1 = (byte *)(saved_reg_bp + calc_int_3 + -0x47e),
            (int)(uint)*p_byte_buf_1 < *(int *)(saved_reg_bp + -0x48c))))) {
          *p_byte_buf_1 = *(byte *)(saved_reg_bp + -0x48c);
          *(int *)(saved_reg_bp + -0x498) = *(int *)(saved_reg_bp + -0x498) + 1;
        }
        calc_int_3 = *(int *)(saved_reg_bp + -0x49a) + 0x1f;
        if (((*(byte *)((int)*(undefined4 *)0xdbc + calc_int_3) & 0x80) == 0) &&
           ((((*(byte *)(saved_reg_bp + -0x490) & 0x20) != 0 ||
             ((*(byte *)(saved_reg_bp + -0x496) & 0x20) != 0)) &&
            (p_byte_buf_1 = (byte *)(saved_reg_bp + calc_int_3 + -0x47e),
            (int)(uint)*p_byte_buf_1 < *(int *)(saved_reg_bp + -0x48c))))) {
          *p_byte_buf_1 = *(byte *)(saved_reg_bp + -0x48c);
          *(int *)(saved_reg_bp + -0x498) = *(int *)(saved_reg_bp + -0x498) + 1;
        }
        calc_int_3 = *(int *)(saved_reg_bp + -0x49a) + -1;
        if ((((*(byte *)((int)*(undefined4 *)0xdbc + calc_int_3) & 0x80) == 0) &&
            ((((*(uint *)(saved_reg_bp + -0x494) & 0x40) != 0 ||
              ((*(byte *)(saved_reg_bp + -0x490) & 0x40) != 0)) ||
             (((*(uint *)(saved_reg_bp + -0x494) & 0x20) != 0 ||
              (((*(byte *)(saved_reg_bp + -0x490) & 0x80) != 0 ||
               ((*(byte *)(saved_reg_bp + -0x496) & 0x40) != 0)))))))) &&
           (p_byte_buf_1 = (byte *)(saved_reg_bp + calc_int_3 + -0x47e),
           (int)(uint)*p_byte_buf_1 < *(int *)(saved_reg_bp + -0x48c))) {
          *p_byte_buf_1 = *(byte *)(saved_reg_bp + -0x48c);
          *(int *)(saved_reg_bp + -0x498) = *(int *)(saved_reg_bp + -0x498) + 1;
        }
        calc_int_3 = *(int *)(saved_reg_bp + -0x49a) + -0x21;
        if (((*(byte *)((int)*(undefined4 *)0xdbc + calc_int_3) & 0x80) == 0) &&
           ((((*(byte *)(saved_reg_bp + -0x494) & 0x80) != 0 ||
             ((*(byte *)(saved_reg_bp + -0x496) & 0x80) != 0)) &&
            (p_byte_buf_1 = (byte *)(saved_reg_bp + calc_int_3 + -0x47e),
            (int)(uint)*p_byte_buf_1 < *(int *)(saved_reg_bp + -0x48c))))) {
          *p_byte_buf_1 = *(byte *)(saved_reg_bp + -0x48c);
          *(int *)(saved_reg_bp + -0x498) = *(int *)(saved_reg_bp + -0x498) + 1;
        }
        *(int *)(saved_reg_bp + -0x49a) = *(int *)(saved_reg_bp + -0x49a) + 1;
        *(int *)(saved_reg_bp + -0x48a) = *(int *)(saved_reg_bp + -0x48a) + 1;
        if (0x1e < *(int *)(saved_reg_bp + -0x48a)) {
          main_menu_animate_button_click();
          return;
        }
        calc_int_3 = *(int *)(saved_reg_bp + -0x49a);
        *(int *)(saved_reg_bp + -0x48c) = *(byte *)(saved_reg_bp + calc_int_3 + -0x47e) - 1;
        calc_int_4 = *(int *)(saved_reg_bp + -0x48c) >> (*(byte *)(calc_int_3 + -0x6210) & 0x1f);
        *(int *)(saved_reg_bp + -0x48c) = calc_int_4;
        flag_byte_2 = *(byte *)((int)*(undefined4 *)0x1850 + calc_int_3);
        *(uint *)(saved_reg_bp + -0x496) = (uint)flag_byte_2;
        *(uint *)(saved_reg_bp + -0x494) = (uint)*(byte *)((int)*(undefined4 *)0x1850 + calc_int_3 + 0x400);
        *(uint *)(saved_reg_bp + -0x492) = (uint)*(byte *)((int)*(undefined4 *)0x1850 + calc_int_3 + 0x800);
        *(uint *)(saved_reg_bp + -0x490) = (uint)*(byte *)((int)*(undefined4 *)0x1850 + calc_int_3 + 0xc00);
        *(uint *)(saved_reg_bp + -0x48e) = (uint)*(byte *)((int)*(undefined4 *)0x1850 + calc_int_3 + 0x1000);
        if ((((*(byte *)((int)*(undefined4 *)0xdbc + calc_int_3 + -0x20) & 0x80) == 0) &&
            ((((*(uint *)(saved_reg_bp + -0x494) & 1) != 0 || ((*(uint *)(saved_reg_bp + -0x492) & 1) != 0))
             || (((*(uint *)(saved_reg_bp + -0x494) & 2) != 0 ||
                 (((*(uint *)(saved_reg_bp + -0x492) & 0x80) != 0 || ((flag_byte_2 & 1) != 0)))))))) &&
           (p_byte_buf_1 = (byte *)(saved_reg_bp + calc_int_3 + -0x20 + -0x47e), (int)(uint)*p_byte_buf_1 < calc_int_4)) {
          *p_byte_buf_1 = *(byte *)(saved_reg_bp + -0x48c);
          *(int *)(saved_reg_bp + -0x498) = *(int *)(saved_reg_bp + -0x498) + 1;
        }
        calc_int_3 = *(int *)(saved_reg_bp + -0x49a) + -0x1f;
        if (((*(byte *)((int)*(undefined4 *)0xdbc + calc_int_3) & 0x80) == 0) &&
           ((((*(byte *)(saved_reg_bp + -0x492) & 2) != 0 || ((*(byte *)(saved_reg_bp + -0x496) & 2) != 0))
            && (p_byte_buf_1 = (byte *)(saved_reg_bp + calc_int_3 + -0x47e),
               (int)(uint)*p_byte_buf_1 < *(int *)(saved_reg_bp + -0x48c))))) {
          *p_byte_buf_1 = *(byte *)(saved_reg_bp + -0x48c);
          *(int *)(saved_reg_bp + -0x498) = *(int *)(saved_reg_bp + -0x498) + 1;
        }
        reg_input_ax = *(int *)(saved_reg_bp + -0x49a) + 1;
      } while ((*(byte *)((int)*(undefined4 *)0xdbc + reg_input_ax) & 0x80) != 0);
    } while ((((*(uint *)(saved_reg_bp + -0x492) & 4) != 0) || ((*(byte *)(saved_reg_bp + -0x48e) & 4) != 0)
             ) || (((*(uint *)(saved_reg_bp + -0x492) & 8) != 0 ||
                   ((*(byte *)(saved_reg_bp + -0x48e) & 2) != 0))));
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Animates button press state (inverts 3D beveled border shading).
 * @param None
 * @return None
 */


// -------------------------------------------------------------

// Function: main_menu_animate_button_click at 119a:22dd

void main_menu_animate_button_click(void)

{
  byte *p_byte_buf_1;
  byte btn_bevel_shading;
  int btn_frame_counter;
  int btn_invert_state;
  int saved_frame_bp;
  undefined2 saved_stack_ss;
  undefined2 saved_data_ds;
  
  *(int *)(saved_frame_bp + -0x49a) = *(int *)(saved_frame_bp + -0x49a) + 2;
  *(int *)(saved_frame_bp + -0x488) = *(int *)(saved_frame_bp + -0x488) + 1;
  while( true ) {
    if (*(int *)(saved_frame_bp + -0x488) < 0x1f) {
      *(undefined2 *)(saved_frame_bp + -0x48a) = 1;
      while (*(int *)(saved_frame_bp + -0x48a) < 0x1f) {
        btn_frame_counter = *(int *)(saved_frame_bp + -0x49a);
        *(int *)(saved_frame_bp + -0x48c) = *(byte *)(saved_frame_bp + btn_frame_counter + -0x47e) - 1;
        btn_invert_state = *(int *)(saved_frame_bp + -0x48c) >> (*(byte *)(btn_frame_counter + -0x6210) & 0x1f);
        *(int *)(saved_frame_bp + -0x48c) = btn_invert_state;
        btn_bevel_shading = *(byte *)((int)*(undefined4 *)0x1850 + btn_frame_counter);
        *(uint *)(saved_frame_bp + -0x496) = (uint)btn_bevel_shading;
        *(uint *)(saved_frame_bp + -0x494) = (uint)*(byte *)((int)*(undefined4 *)0x1850 + btn_frame_counter + 0x400);
        *(uint *)(saved_frame_bp + -0x492) = (uint)*(byte *)((int)*(undefined4 *)0x1850 + btn_frame_counter + 0x800);
        *(uint *)(saved_frame_bp + -0x490) = (uint)*(byte *)((int)*(undefined4 *)0x1850 + btn_frame_counter + 0xc00);
        *(uint *)(saved_frame_bp + -0x48e) = (uint)*(byte *)((int)*(undefined4 *)0x1850 + btn_frame_counter + 0x1000);
        if ((((*(byte *)((int)*(undefined4 *)0xdbc + btn_frame_counter + -0x20) & 0x80) == 0) &&
            (((((*(uint *)(saved_frame_bp + -0x494) & 1) != 0 || ((*(uint *)(saved_frame_bp + -0x492) & 1) != 0)
               ) || ((*(uint *)(saved_frame_bp + -0x494) & 2) != 0)) ||
             (((*(uint *)(saved_frame_bp + -0x492) & 0x80) != 0 || ((btn_bevel_shading & 1) != 0)))))) &&
           (p_byte_buf_1 = (byte *)(saved_frame_bp + btn_frame_counter + -0x20 + -0x47e), (int)(uint)*p_byte_buf_1 < btn_invert_state)) {
          *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
          *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
        }
        btn_frame_counter = *(int *)(saved_frame_bp + -0x49a) + -0x1f;
        if ((((*(byte *)((int)*(undefined4 *)0xdbc + btn_frame_counter) & 0x80) == 0) &&
            (((*(byte *)(saved_frame_bp + -0x492) & 2) != 0 || ((*(byte *)(saved_frame_bp + -0x496) & 2) != 0)))
            ) && (p_byte_buf_1 = (byte *)(saved_frame_bp + btn_frame_counter + -0x47e),
                 (int)(uint)*p_byte_buf_1 < *(int *)(saved_frame_bp + -0x48c))) {
          *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
          *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
        }
        btn_frame_counter = *(int *)(saved_frame_bp + -0x49a) + 1;
        if ((((*(byte *)((int)*(undefined4 *)0xdbc + btn_frame_counter) & 0x80) == 0) &&
            (((((*(uint *)(saved_frame_bp + -0x492) & 4) != 0 || ((*(byte *)(saved_frame_bp + -0x48e) & 4) != 0)
               ) || ((*(uint *)(saved_frame_bp + -0x492) & 8) != 0)) ||
             (((*(byte *)(saved_frame_bp + -0x48e) & 2) != 0 || ((*(byte *)(saved_frame_bp + -0x496) & 4) != 0))
             )))) && (p_byte_buf_1 = (byte *)(saved_frame_bp + btn_frame_counter + -0x47e),
                     (int)(uint)*p_byte_buf_1 < *(int *)(saved_frame_bp + -0x48c))) {
          *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
          *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
        }
        btn_frame_counter = *(int *)(saved_frame_bp + -0x49a) + 0x21;
        if ((((*(byte *)((int)*(undefined4 *)0xdbc + btn_frame_counter) & 0x80) == 0) &&
            (((*(byte *)(saved_frame_bp + -0x48e) & 8) != 0 || ((*(byte *)(saved_frame_bp + -0x496) & 8) != 0)))
            ) && (p_byte_buf_1 = (byte *)(saved_frame_bp + btn_frame_counter + -0x47e),
                 (int)(uint)*p_byte_buf_1 < *(int *)(saved_frame_bp + -0x48c))) {
          *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
          *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
        }
        btn_frame_counter = *(int *)(saved_frame_bp + -0x49a) + 0x20;
        if ((((*(byte *)((int)*(undefined4 *)0xdbc + btn_frame_counter) & 0x80) == 0) &&
            (((((*(uint *)(saved_frame_bp + -0x490) & 0x10) != 0 ||
               ((*(byte *)(saved_frame_bp + -0x48e) & 0x10) != 0)) ||
              ((*(uint *)(saved_frame_bp + -0x490) & 8) != 0)) ||
             (((*(byte *)(saved_frame_bp + -0x48e) & 0x20) != 0 ||
              ((*(byte *)(saved_frame_bp + -0x496) & 0x10) != 0)))))) &&
           (p_byte_buf_1 = (byte *)(saved_frame_bp + btn_frame_counter + -0x47e),
           (int)(uint)*p_byte_buf_1 < *(int *)(saved_frame_bp + -0x48c))) {
          *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
          *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
        }
        btn_frame_counter = *(int *)(saved_frame_bp + -0x49a) + 0x1f;
        if ((((*(byte *)((int)*(undefined4 *)0xdbc + btn_frame_counter) & 0x80) == 0) &&
            (((*(byte *)(saved_frame_bp + -0x490) & 0x20) != 0 ||
             ((*(byte *)(saved_frame_bp + -0x496) & 0x20) != 0)))) &&
           (p_byte_buf_1 = (byte *)(saved_frame_bp + btn_frame_counter + -0x47e),
           (int)(uint)*p_byte_buf_1 < *(int *)(saved_frame_bp + -0x48c))) {
          *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
          *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
        }
        btn_frame_counter = *(int *)(saved_frame_bp + -0x49a) + -1;
        if ((((*(byte *)((int)*(undefined4 *)0xdbc + btn_frame_counter) & 0x80) == 0) &&
            (((((*(uint *)(saved_frame_bp + -0x494) & 0x40) != 0 ||
               ((*(byte *)(saved_frame_bp + -0x490) & 0x40) != 0)) ||
              ((*(uint *)(saved_frame_bp + -0x494) & 0x20) != 0)) ||
             (((*(byte *)(saved_frame_bp + -0x490) & 0x80) != 0 ||
              ((*(byte *)(saved_frame_bp + -0x496) & 0x40) != 0)))))) &&
           (p_byte_buf_1 = (byte *)(saved_frame_bp + btn_frame_counter + -0x47e),
           (int)(uint)*p_byte_buf_1 < *(int *)(saved_frame_bp + -0x48c))) {
          *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
          *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
        }
        btn_frame_counter = *(int *)(saved_frame_bp + -0x49a) + -0x21;
        if ((((*(byte *)((int)*(undefined4 *)0xdbc + btn_frame_counter) & 0x80) == 0) &&
            (((*(byte *)(saved_frame_bp + -0x494) & 0x80) != 0 ||
             ((*(byte *)(saved_frame_bp + -0x496) & 0x80) != 0)))) &&
           (p_byte_buf_1 = (byte *)(saved_frame_bp + btn_frame_counter + -0x47e),
           (int)(uint)*p_byte_buf_1 < *(int *)(saved_frame_bp + -0x48c))) {
          *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
          *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
        }
        *(int *)(saved_frame_bp + -0x49a) = *(int *)(saved_frame_bp + -0x49a) + 1;
        *(int *)(saved_frame_bp + -0x48a) = *(int *)(saved_frame_bp + -0x48a) + 1;
      }
      main_menu_animate_button_click();
      return;
    }
    if (*(int *)(saved_frame_bp + -0x498) == 0) break;
    main_menu_wait_frame_and_poll_keys(0x119a,0,0);
    *(undefined2 *)(saved_frame_bp + -0x498) = 0;
    *(undefined2 *)(saved_frame_bp + -0x49a) = 0x21;
    *(undefined2 *)(saved_frame_bp + -0x488) = 1;
  }
  main_menu_flash_button_border();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Flashes the border of the selected button to provide user feedback.
 * @param None
 * @return None
 */


// -------------------------------------------------------------

// Function: main_menu_flash_button_border at 119a:22e9

void main_menu_flash_button_border(void)

{
  byte border_flash_color;
  byte *p_byte_buf_2;
  int saved_frame_bp;
  undefined2 saved_stack_ss;
  
  *(undefined2 *)(saved_frame_bp + -0x49a) = 0;
  *(undefined2 *)(saved_frame_bp + -0x488) = 0;
  while (*(int *)(saved_frame_bp + -0x488) < 0x20) {
    *(undefined2 *)(saved_frame_bp + -0x48a) = 0;
    while (*(int *)(saved_frame_bp + -0x48a) < 0x20) {
      border_flash_color = *(byte *)(saved_frame_bp + *(int *)(saved_frame_bp + -0x49a) + -0x47e);
      p_byte_buf_2 = (byte *)(*(int *)(saved_frame_bp + -0x49a) + -0x6610);
      if (*p_byte_buf_2 < border_flash_color) {
        *p_byte_buf_2 = border_flash_color;
      }
      *(int *)(saved_frame_bp + -0x49a) = *(int *)(saved_frame_bp + -0x49a) + 1;
      *(int *)(saved_frame_bp + -0x48a) = *(int *)(saved_frame_bp + -0x48a) + 1;
    }
    main_menu_wait_frame_and_poll_keys(0x119a,0,0);
    *(int *)(saved_frame_bp + -0x488) = *(int *)(saved_frame_bp + -0x488) + 1;
  }
  *(int *)(saved_frame_bp + -0x49c) = *(int *)(saved_frame_bp + -0x49c) + 1;
  main_menu_fade_out_transition();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Sounds an audible warning beep when an invalid option is clicked.
 * @param None
 * @return None
 */


// -------------------------------------------------------------

// Function: main_menu_play_error_beep at 119a:2341

void main_menu_play_error_beep(void)

{
  int saved_frame_bp;
  undefined2 saved_stack_ss;
  
  *(int *)(saved_frame_bp + -0x49c) = *(int *)(saved_frame_bp + -0x49c) + 1;
  main_menu_fade_out_transition();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Performs VGA DAC smooth fade-in from black to active 16-color palette.
 * @param None
 * @return undefined2 Status (1 = complete)
 */


// -------------------------------------------------------------

// Function: main_menu_palette_fade_in at 119a:2348

undefined2 main_menu_palette_fade_in(void)

{
  byte *p_byte_buf_1;
  int saved_frame_bp;
  undefined2 saved_stack_ss;
  undefined2 saved_data_ds;
  
  *(undefined2 *)(saved_frame_bp + -0x498) = 1;
  while (*(int *)(saved_frame_bp + -0x498) != 0) {
    main_menu_wait_frame_and_poll_keys(0x119a,0,0);
    *(undefined2 *)(saved_frame_bp + -0x498) = 0;
    *(undefined2 *)(saved_frame_bp + -0x49a) = 0x21;
    *(undefined2 *)(saved_frame_bp + -0x488) = 1;
    while (*(int *)(saved_frame_bp + -0x488) < 0x1f) {
      *(undefined2 *)(saved_frame_bp + -0x48a) = 1;
      while (*(int *)(saved_frame_bp + -0x48a) < 0x1f) {
        if (*(int *)0xda8 == 0) {
          *(int *)(saved_frame_bp + -0x48c) = *(byte *)(*(int *)(saved_frame_bp + -0x49a) + -0x6610) - 0x10;
        }
        else {
          *(int *)(saved_frame_bp + -0x48c) = *(byte *)(*(int *)(saved_frame_bp + -0x49a) + -0x6610) - 6;
        }
        if (((*(byte *)((int)*(undefined4 *)0xdbc + *(int *)(saved_frame_bp + -0x49a) + -0x20) & 0x80) ==
             0) && (p_byte_buf_1 = (byte *)(*(int *)(saved_frame_bp + -0x49a) + -0x6630),
                   (int)(uint)*p_byte_buf_1 < *(int *)(saved_frame_bp + -0x48c))) {
          *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
          *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
        }
        if (((*(byte *)((int)*(undefined4 *)0xdbc + *(int *)(saved_frame_bp + -0x49a) + -0x1f) & 0x80) ==
             0) && (p_byte_buf_1 = (byte *)(*(int *)(saved_frame_bp + -0x49a) + -0x662f),
                   (int)(uint)*p_byte_buf_1 < *(int *)(saved_frame_bp + -0x48c))) {
          *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
          *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
        }
        if (((*(byte *)((int)*(undefined4 *)0xdbc + *(int *)(saved_frame_bp + -0x49a) + 1) & 0x80) == 0)
           && (p_byte_buf_1 = (byte *)(*(int *)(saved_frame_bp + -0x49a) + -0x660f),
              (int)(uint)*p_byte_buf_1 < *(int *)(saved_frame_bp + -0x48c))) {
          *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
          *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
        }
        if (((*(byte *)((int)*(undefined4 *)0xdbc + *(int *)(saved_frame_bp + -0x49a) + 0x21) & 0x80) == 0
            ) && (p_byte_buf_1 = (byte *)(*(int *)(saved_frame_bp + -0x49a) + -0x65ef),
                 (int)(uint)*p_byte_buf_1 < *(int *)(saved_frame_bp + -0x48c))) {
          *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
          *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
        }
        if (((*(byte *)((int)*(undefined4 *)0xdbc + *(int *)(saved_frame_bp + -0x49a) + 0x20) & 0x80) == 0
            ) && (p_byte_buf_1 = (byte *)(*(int *)(saved_frame_bp + -0x49a) + -0x65f0),
                 (int)(uint)*p_byte_buf_1 < *(int *)(saved_frame_bp + -0x48c))) {
          *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
          *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
        }
        if (((*(byte *)((int)*(undefined4 *)0xdbc + *(int *)(saved_frame_bp + -0x49a) + 0x1f) & 0x80) == 0
            ) && (p_byte_buf_1 = (byte *)(*(int *)(saved_frame_bp + -0x49a) + -0x65f1),
                 (int)(uint)*p_byte_buf_1 < *(int *)(saved_frame_bp + -0x48c))) {
          *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
          *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
        }
        if (((*(byte *)((int)*(undefined4 *)0xdbc + *(int *)(saved_frame_bp + -0x49a) + -1) & 0x80) == 0)
           && (p_byte_buf_1 = (byte *)(*(int *)(saved_frame_bp + -0x49a) + -0x6611),
              (int)(uint)*p_byte_buf_1 < *(int *)(saved_frame_bp + -0x48c))) {
          *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
          *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
        }
        if ((*(byte *)((int)*(undefined4 *)0xdbc + *(int *)(saved_frame_bp + -0x49a) + -0x21) & 0x80) == 0
           ) {
          p_byte_buf_1 = (byte *)(*(int *)(saved_frame_bp + -0x49a) + -0x6631);
          if ((int)(uint)*p_byte_buf_1 < *(int *)(saved_frame_bp + -0x48c)) {
            *p_byte_buf_1 = *(byte *)(saved_frame_bp + -0x48c);
            *(int *)(saved_frame_bp + -0x498) = *(int *)(saved_frame_bp + -0x498) + 1;
          }
        }
        *(int *)(saved_frame_bp + -0x49a) = *(int *)(saved_frame_bp + -0x49a) + 1;
        *(int *)(saved_frame_bp + -0x48a) = *(int *)(saved_frame_bp + -0x48a) + 1;
      }
      *(int *)(saved_frame_bp + -0x49a) = *(int *)(saved_frame_bp + -0x49a) + 2;
      *(int *)(saved_frame_bp + -0x488) = *(int *)(saved_frame_bp + -0x488) + 1;
    }
  }
  return 1;
}



// -------------------------------------------------------------

