// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: palette_blitter.c
// Total Functions: 40
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

/**
 * @brief Compute complete flightplan waypoint profile and navigation metrics
 *
 * Calculates cumulative leg distances in nautical miles (nm), fuel burn in pounds (lbs), ground tracks, wind corrections, and arrival times on target (TOT) across all active flight waypoints.
 *
 * @param caller_cs Calling code segment context.
 * @param p_flight_record Pointer to flight package record in memory.
 * @param squadron_idx Squadron slot index (0..7).
 * @param flight_idx Flight slot index (0..3).
 * @param aux_flags_5 Auxiliary profile calculation flags.
 * @param aux_flags_6 Auxiliary parameter 6.
 * @param aux_flags_7 Auxiliary parameter 7.
 *
 * @return byte * Pointer to flight profile state buffer
 *
 * Address: c000:3070 (far)
 */
// Function: wp_info_compute_flightplan_profile (palette_blitter_3070 at c000:3070)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Instruction at (ram,0x000c1e91) overlaps instruction at (ram,0x000c1e90)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x000c3114) */
/* WARNING: Removing unreachable block (ram,0x000c3108) */
/* WARNING: Switch with 1 destination removed at 0x000cce6a */
/* WARNING: Removing unreachable block (ram,0x000c382f) */

byte * wp_info_compute_flightplan_profile(undefined2 caller_cs,int *p_flight_record,int squadron_idx,int flight_idx,undefined2 aux_flags_5,
                       undefined2 aux_flags_6,undefined2 aux_flags_7)

{
  uint *p_wp_word_1;
  int *p_leg_int_val;
  byte is_speed_valid;
  code *p_char_token;
  uint3 calling_segment;
  char entry_char;
  uint format_flags;
  byte *p_byte_limit;
  byte *p_byte_next;
  int squadron_rec_offset;
  uint dialog_control_flag;
  undefined2 salvo_mode_flag;
  int leg_time_seconds;
  byte *reg_dx_val0;
  byte *reg_dx_val1;
  byte *reg_dx_val2;
  byte *reg_dx_val3;
  byte *reg_dx_val4;
  undefined2 reg_dx_val5;
  byte *reg_dx_val6;
  int reg_dx_val7;
  int reg_dx_val8;
  int *p_target_int_val;
  undefined2 *p_target_word;
  undefined2 *p_ride_height_word;
  int wind_corrected_speed;
  undefined1 *p_wind_cross_word;
  int salvo_quantity;
  uint target_status_flag;
  uint *p_stack_word_21;
  int *p_coord_y_val;
  undefined1 *p_stack_word_23;
  undefined1 *p_stack_word_24;
  undefined1 *p_stack_word_25;
  undefined2 *p_stack_word_26;
  int saved_bp;
  undefined2 *p_stack_word_27;
  int saved_si;
  undefined1 *p_stack_word_28;
  byte *saved_di;
  uint *saved_ss;
  bool is_profile_active;
  byte is_takeoff_point;
  undefined1 calc_intermediate_word;
  bool is_turning_point;
  long packed_tot_seconds;
  undefined4 packed_profile_coord;
  byte *p_byte_src;
  long packed_leg_distance;
  int profile_max_alt;
  undefined4 profile_graph_origin_y;
  undefined4 profile_graph_origin_x;
  undefined2 profile_color_attr;
  undefined1 profile_coord_w4;
  undefined1 profile_coord_w3;
  undefined1 profile_coord_w2;
  undefined1 profile_coord_w1;
  undefined1 profile_coord_w0;
  undefined2 wp_formation_spacing;
  int total_fuel_lbs;
  uint packed_route_distance;
  byte *p_route_buf_e4;
  undefined2 stack_saved_val_24;
  int profile_step_idx;
  int stack_saved_val_28;
  byte *p_route_buf_d4;
  int total_route_nm;
  byte *p_route_buf_c2;
  byte *p_route_buf_c0;
  byte *p_route_buf_be;
  int stack_saved_val_44;
  uint wp_approach_angle;
  undefined1 wp_threat_sector;
  undefined1 wp_threat_level;
  undefined2 wp_nav_status;
  undefined4 wp_entry_flags;
  int wp_coord_dy;
  int wp_coord_dx;
  undefined2 wp_grid_x;
  int calc_speed_kts;
  undefined4 wp_weapon_type;
  int dialog_width;
  byte *p_route_buf_16;
  undefined1 *p_coord_word_14;
  uint wp_time_minutes;
  uint wp_time_hours;
  uint wp_ride_height;
  undefined2 wp_altitude_ft;
  int *p_event_header;
  uint *p_coord_word_4;
  undefined2 p_saved_stack_bp;
  
  p_saved_stack_bp = saved_bp + 1;
  p_target_word = &p_saved_stack_bp;
  p_ride_height_word = &p_saved_stack_bp;
  p_stack_word_27 = &p_saved_stack_bp;
  wp_formation_spacing = 0x3086;
  func_0x000182f0();
  p_char_token = (code *)swi(0x3f);
  (*p_char_token)();
  p_char_token = (code *)swi(0x3f);
  (*p_char_token)();
  p_char_token = (code *)swi(0x3f);
  (*p_char_token)();
  p_char_token = (code *)swi(0x3f);
  (*p_char_token)();
  p_char_token = (code *)swi(0x3f);
  (*p_char_token)();
  p_byte_next = (byte *)(saved_si + 10);
  if (iRam000408f0 == 0) {
    p_byte_next = (byte *)vga_driver_3ae5();
    return p_byte_next;
  }
  g_render_squadron_idx = uRam000408f2;
  do {
    if (iRam000408f4 <= g_render_squadron_idx) {
      p_byte_next = (byte *)vga_driver_3ae5();
      return p_byte_next;
    }
    total_fuel_lbs = 0x58;
    packed_route_distance = 0x41;
    if (0 < *(int *)(g_render_squadron_idx * 2 + -0x262e)) {
      for (profile_step_idx = 0; wind_corrected_speed = CONCAT11(wp_threat_level,wp_threat_sector),
          profile_step_idx < *(int *)(g_render_squadron_idx * 2 + -0x262e) + *(int *)(g_render_squadron_idx * 2 + -0x260c);
          profile_step_idx = profile_step_idx + 1) {
        format_flags = profile_step_idx * 0x7c;
        p_target_int_val = (int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + format_flags);
        dialog_control_flag = packed_route_distance;
        if (*p_target_int_val == 3) {
          p_target_int_val[0x31] = total_fuel_lbs;
          profile_step_idx = g_render_squadron_idx * 0x7c0 + -0x4218 + format_flags;
          if ((*(int *)(profile_step_idx + 0x2a) != 6) && (packed_route_distance = *(uint *)(profile_step_idx + 0x26), packed_route_distance < 9)) {
            profile_step_idx = packed_route_distance * 2;
            switch(packed_route_distance) {
            case 0:
              func_0x0000f7e2();
              *(int *)0xd791 = *(int *)0xd791 + 1;
              p_byte_next = (byte *)vga_driver_9653();
              return p_byte_next;
            default:
              p_ride_height_word = (undefined2 *)&stack0xff26;
              entry_char = '\x04';
              do {
                p_target_word = p_target_word + -1;
                p_ride_height_word = p_ride_height_word + -1;
                *p_ride_height_word = *p_target_word;
                entry_char = entry_char + -1;
              } while ('\0' < entry_char);
              *(int *)(p_byte_next + profile_step_idx + -0x3b7d) = *(int *)(p_byte_next + profile_step_idx + -0x3b7d) + 0x34b3;
              return (byte *)(format_flags | 0x8b);
            case 2:
              wp_altitude_ft = (byte *)0x7ac;
              func_0x0000f40e();
              uRam000407b0 = func_0x0000f40e();
              uRam000407ac = func_0x0000f40e();
              uRam0004081c = func_0x0000f40e();
              uRam00040820 = func_0x0000f40e();
              uRam00040824 = func_0x0000f40e();
              p_event_header = (int *)(wp_coord_dx + 0x21);
              uRam00040828 = func_0x0000f40e();
              uRam0004082c = func_0x0000f40e();
              uRam00040830 = func_0x0000f40e();
              uRam000407b4 = func_0x0000f40e();
              uRam000407d4 = func_0x0000f40e();
              uRam000407b8 = func_0x0000f40e();
              for (profile_step_idx = 0; profile_step_idx < 5; profile_step_idx = profile_step_idx + 1) {
                packed_profile_coord = func_0x0000f40e();
                *(undefined2 *)(profile_step_idx * 4 + -0x4372) = (int)((ulong)packed_profile_coord >> 0x10);
                *(undefined2 *)(profile_step_idx * 4 + -0x4374) = (int)packed_profile_coord;
              }
              uRam000407d8 = func_0x0000f40e();
              uRam000407d0 = func_0x0000f40e();
              p_coord_word_4 = (uint *)(wp_coord_dy + -0x14);
              uRam000407f4 = func_0x0000f40e();
              uRam000407f8 = func_0x0000f40e();
              uRam00040804 = func_0x0000f40e();
              uRam000407fc = func_0x0000f40e();
              uRam00040800 = func_0x0000f40e();
              for (profile_step_idx = 0; profile_step_idx < 4; profile_step_idx = profile_step_idx + 1) {
                packed_profile_coord = func_0x0000f40e();
                *(undefined2 *)(profile_step_idx * 4 + -0x4322) = (int)((ulong)packed_profile_coord >> 0x10);
                *(undefined2 *)(profile_step_idx * 4 + -0x4324) = (int)packed_profile_coord;
              }
              uRam00040808 = func_0x0000f40e();
              uRam000407a4 = func_0x0000f40e();
              wp_coord_dy = 0;
              wp_coord_dx = 0x10;
              uRam000407dc = func_0x0000f40e();
              uRam000407e4 = func_0x0000f40e();
              uRam000407e8 = func_0x0000f40e();
              p_byte_next = (byte *)0x16;
              saved_di = (byte *)0x18;
              uRam000407e0 = func_0x0000f40e();
              uRam000407ec = func_0x0000f40e();
              uRam000407f0 = func_0x0000f40e();
              uRam00040834 = func_0x0000f40e();
              p_route_buf_be = (byte *)0xb;
              p_route_buf_c0 = (byte *)0x3a;
              p_route_buf_c2 = (byte *)0x17;
              break;
            case 4:
              goto switchD_c000_31f6_caseD_4;
            case 5:
              break;
            case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            case 7:
              LOCK();
              is_takeoff_point = p_byte_next[(int)&wp_altitude_ft + 1];
              p_byte_next[(int)&wp_altitude_ft + 1] = (byte)profile_step_idx;
              UNLOCK();
              p_byte_next[CONCAT11((char)((uint)profile_step_idx >> 8),is_takeoff_point)] =
                   p_byte_next[CONCAT11((char)((uint)profile_step_idx >> 8),is_takeoff_point)] + (char)format_flags;
              func_0x0000f7e2();
              if (g_render_squadron_idx < 6) {
                func_0x0000f7e2();
              }
              else {
                func_0x0000f7e2();
              }
              flightplan_2afe();
              func_0x0000f7e2();
              func_0x0000f7e2();
              p_stack_word_21 = (uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec);
              packed_route_distance = *p_stack_word_21 >> 5;
              if ((packed_route_distance & 1) == *(uint *)0xb628) {
                func_0x0000f7e2();
                if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) >> 5 & 1)
                    == 0) {
                  for (profile_max_alt = 0; profile_max_alt < 5; profile_max_alt = profile_max_alt + 1) {
                    func_0x0000f7e2();
                  }
                }
                else {
                  func_0x0000f7e2();
                }
              }
              else {
                *(uint *)0xb628 = packed_route_distance & 1;
                if ((*p_stack_word_21 >> 5 & 1) == 0) {
                  vga_driver_7631();
                }
                else {
                  vga_driver_73c0();
                }
              }
              flightplan_2afe();
              func_0x0000f7e2();
              profile_coord_w0 = 0;
              func_0x0000f7e2();
              profile_coord_w1 = 0;
              func_0x0000f7e2();
              profile_coord_w2 = 0;
              func_0x0000f7e2();
              profile_coord_w3 = 0;
              func_0x0000f7e2();
              func_0x0000f7e2();
              if ((*(byte *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) & 1) == 0) {
                p_event_header = (int *)(g_render_squadron_idx * 0x7c0 + -0x4218);
                p_coord_word_4 = (uint *)0x34b3;
                if ((((uint)p_event_header[g_render_target_idx * 0x3e + 0x16] >> 2 & 1) == 0) &&
                   (p_event_header[(g_render_target_idx + -1) * 0x3e] != 4)) {
                  func_0x0000f7e2();
                  func_0x0000f7e2();
                }
                else {
                  func_0x0000f7e2();
                  func_0x0000f7e2();
                }
              }
              else {
                func_0x0000f7e2();
                func_0x0000f7e2();
              }
              func_0x0000f7e2();
              func_0x0000f7e2();
              if (*(int *)0xb626 == 0) {
                flightplan_2afe();
              }
              else {
                squadron_rec_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
                profile_step_idx = *(int *)(squadron_rec_offset + 0xc);
                if ((profile_step_idx < 0) || ((profile_step_idx < 1 && (*(uint *)(squadron_rec_offset + 10) < 0x8d01)))) {
                  func_0x00019e2a();
                  func_0x00019ada();
                  ui_controls_25bb();
                  func_0x00019d84();
                }
                ui_controls_2b91();
                ui_controls_2797();
                packed_route_distance = func_0x00019d84();
                wp_weapon_type = (byte *)((ulong)packed_route_distance << 0x10);
                ui_controls_2c71();
                func_0x00019d84();
                map_view_0663();
                ui_controls_2b91();
                flightplan_2afe();
              }
              profile_coord_w0 = 0;
              saved_di = (byte *)0x1d;
              wp_formation_spacing = 0x5ea4;
              func_0x0000f7e2();
              profile_coord_w1 = 0;
              wp_formation_spacing = 0x5ee0;
              func_0x0000f7e2();
              profile_coord_w2 = 0;
              wp_formation_spacing = 0x5f1c;
              func_0x0000f7e2();
              profile_coord_w3 = 0;
              wp_formation_spacing = 0x5f57;
              func_0x0000f7e2();
              func_0x0000f7e2();
              profile_step_idx = g_render_target_idx;
              squadron_rec_offset = g_render_squadron_idx;
              p_byte_next = (byte *)(squadron_rec_offset * 0x7c0 + -0x4218 + profile_step_idx * 0x7c);
              if (*(int *)p_byte_next != 3) {
                p_byte_next = (byte *)vga_driver_6906();
                return p_byte_next;
              }
              func_0x0000f7e2();
              p_byte_limit = (byte *)(g_render_target_idx * 0x7c);
              leg_time_seconds = 0x7c0;
              packed_route_distance = 0x34b3;
              p_target_int_val = (int *)0x34b3;
              format_flags = *(uint *)(p_byte_limit + g_render_squadron_idx * 0x7c0 + -0x41f2);
              p_coord_y_val = (int *)p_flight_record;
              salvo_quantity = (int)((ulong)p_flight_record >> 0x10);
              if (format_flags < 0xb) {
                is_profile_active = (int)format_flags < 0;
                p_stack_word_21 = (uint *)(format_flags * 2);
                salvo_mode_flag = 0xc000;
                p_target_word = &p_saved_stack_bp;
                switch(format_flags) {
                case 1:
                  p_route_buf_be = (byte *)0xc000;
                  p_route_buf_c0 = (byte *)0x2020;
                  func_0x00018942();
                  p_route_buf_16 = (byte *)*(undefined2 *)0xdbc;
                  wp_weapon_type = (byte *)CONCAT22(*(undefined2 *)0xdbe,p_route_buf_16);
                  for (p_coord_word_14 = (undefined1 *)0x0; (int)p_coord_word_14 < 0x20;
                      p_coord_word_14 = (undefined1 *)((int)p_coord_word_14 + 1)) {
                    for (p_route_buf_16 = (byte *)0x0; (int)p_route_buf_16 < 0x20;
                        p_route_buf_16 = p_route_buf_16 + 1) {
                      if (((((0 < (int)p_coord_word_14) &&
                            ((((byte *)wp_weapon_type)[-0x20] & 0x80) != (*wp_weapon_type & 0x80))) ||
                           (((int)p_coord_word_14 < 0x1f &&
                            ((((byte *)wp_weapon_type)[0x20] & 0x80) != (*wp_weapon_type & 0x80))))) ||
                          ((0 < (int)p_route_buf_16 &&
                           ((((byte *)wp_weapon_type)[-1] & 0x80) != (*wp_weapon_type & 0x80))))) ||
                         (((int)p_route_buf_16 < 0x1f &&
                          ((((byte *)wp_weapon_type)[1] & 0x80) != (*wp_weapon_type & 0x80))))) {
                        p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] = 0;
                      }
                      wp_weapon_type = (byte *)CONCAT22(wp_weapon_type._2_2_,(byte *)wp_weapon_type + 1);
                    }
                  }
                  dialog_width = 1;
                  while (dialog_width != 0) {
                    p_route_buf_16 = (byte *)0x0;
                    dialog_width = 0;
                    for (p_coord_word_14 = (undefined1 *)0x0; (int)p_coord_word_14 < 0x20;
                        p_coord_word_14 = (undefined1 *)((int)p_coord_word_14 + 1)) {
                      for (p_route_buf_16 = (byte *)0x0; (int)p_route_buf_16 < 0x20;
                          p_route_buf_16 = p_route_buf_16 + 1) {
                        if ((0 < (int)p_coord_word_14) &&
                           ((char)p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1 <
                            (int)(char)p_route_buf_16[((int)p_coord_word_14 + -1) * 0x20 + -0x47c8])) {
                          p_route_buf_16[((int)p_coord_word_14 + -1) * 0x20 + -0x47c8] =
                               p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1;
                          dialog_width = dialog_width + 1;
                        }
                        if (((int)p_coord_word_14 < 0x1f) &&
                           ((char)p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1 <
                            (int)(char)p_route_buf_16[((int)p_coord_word_14 + 1) * 0x20 + -0x47c8])) {
                          p_route_buf_16[((int)p_coord_word_14 + 1) * 0x20 + -0x47c8] =
                               p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1;
                          dialog_width = dialog_width + 1;
                        }
                        if ((0 < (int)p_route_buf_16) &&
                           ((char)p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1 <
                            (int)(char)p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c9])) {
                          p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c9] =
                               p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1;
                          dialog_width = dialog_width + 1;
                        }
                        if (((int)p_route_buf_16 < 0x1f) &&
                           ((char)p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1 <
                            (int)(char)p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c7])) {
                          p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c7] =
                               p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1;
                          dialog_width = dialog_width + 1;
                        }
                      }
                    }
                  }
                  return p_route_buf_16;
                case 2:
                  do {
                    p_event_header = (int *)*(undefined2 *)((int)p_stack_word_21 + wind_corrected_speed + 0x32);
                    p_route_buf_c0 = (byte *)0xc2c3;
                    p_route_buf_be = (byte *)salvo_mode_flag;
                    func_0x000073f1();
                    p_coord_word_4 = (uint *)((int)p_coord_word_4 + 1);
                    while (salvo_mode_flag = 0x718, *(int *)((int)p_byte_next * 2 + -0x262e) <= (int)p_coord_word_4) {
                      profile_step_idx = *(int *)((int)p_byte_next * 2 + -0x262e);
                      if ((0 < profile_step_idx) && (*(int *)((int)p_byte_next * 2 + -0x260c) != 0)) {
                        p_coord_word_4 = (uint *)*(int *)((int)p_byte_next * 0x7c0 + (profile_step_idx + -1) * 0x7c +
                                                    -0x4208);
                        p_event_header = (int *)*(undefined2 *)((int)p_coord_word_4 * 0x74 + 0x2e);
                        p_route_buf_be = (byte *)0x718;
                        p_route_buf_c0 = (byte *)0xc341;
                        func_0x000073f1();
                      }
                      p_byte_next = p_byte_next + 1;
                      if (g_active_airfield_max_idx <= (int)p_byte_next) {
                        return p_byte_next;
                      }
                      p_coord_word_4 = (uint *)0x0;
                    }
                    wind_corrected_speed = (int)p_coord_word_4 * 0x7c;
                    p_stack_word_21 = (uint *)((int)p_byte_next * 0x7c0 + -0x4218);
                  } while( true );
                case 3:
                  out(0x34b3,p_byte_limit);
                  *(undefined2 *)0xcc4c = 1;
                  *(undefined2 *)0xcaa = 1;
                  p_byte_next = (byte *)p_coord_y_val[7];
                  g_cmd_list_scroll_y = p_coord_y_val[8];
                  g_cmd_list_scroll_x = (int)p_byte_next;
                  return p_byte_next;
                case 4:
switchD_c000_5ffa_caseD_4:
                  *(int *)0xcd8 = (int)p_byte_limit;
                  func_0x0000eb25();
                  p_byte_next = (byte *)func_0x0000229a();
                  *(undefined2 *)0xcc4e = 1;
                  *(undefined2 *)0xcaa = 0;
                  return p_byte_next;
                case 5:
                  uRam0004078a = 0x34b3;
                  pbRam00040788 = p_byte_limit;
                  return p_byte_limit;
                case 6:
                  vga_driver_8343();
                  if (((int)p_stack_word_21[1] < 1) && ((int)p_stack_word_21[1] < 0)) {
                    p_stack_word_21[1] = 0;
                    *p_stack_word_21 = 0;
                  }
                  else {
                    profile_step_idx = g_render_target_idx * leg_time_seconds;
                    leg_time_seconds = 0x7c0;
                    profile_step_idx = g_render_squadron_idx * 0x7c0 + profile_step_idx;
                    p_stack_word_21 = (uint *)(profile_step_idx + -0x4206);
                    if ((0 < *(int *)(profile_step_idx + -0x4204)) &&
                       ((1 < *(int *)(profile_step_idx + -0x4204) || (0x5180 < *p_stack_word_21)))) {
                      *(undefined2 *)(profile_step_idx + -0x4204) = 1;
                      *p_stack_word_21 = 0x5180;
                    }
                  }
                  p_char_token = (code *)swi(0x3f);
                  (*p_char_token)();
                  packed_route_distance = *p_stack_word_21;
                  is_takeoff_point = (byte)((uint)p_stack_word_21 >> 8);
                  p_byte_next[0x7cb9] = p_byte_next[0x7cb9] | is_takeoff_point;
                  if (leg_time_seconds != 2 && (byte)(is_takeoff_point + (char)(packed_route_distance * -0x5f >> 8)) == '\0')
                  goto code_r0x000c8020;
                  p_char_token = (code *)swi(0x3f);
                  (*p_char_token)();
                  vga_driver_4b86();
                  for (saved_di = (byte *)0x0; (int)saved_di < 3; saved_di = saved_di + 1) {
code_r0x000c8020:
                    func_0x00007305();
                  }
                  p_byte_next = (byte *)func_0x000022cd();
                  return p_byte_next;
                case 7:
                  *(char *)0x578b = *(char *)0x578b + '\x01';
                  format_flags = CONCAT11((char)((uint)p_byte_limit >> 8) + *(char *)0x78b,(char)p_byte_limit);
code_r0x000c012a:
                  g_cmd_list_scroll_y = packed_route_distance;
                  g_cmd_list_scroll_x = format_flags;
                  *(int *)0xcc48 = *(int *)((int)*(undefined4 *)p_stack_word_21 + 0x12) - p_coord_y_val[1];
                  *(int *)0xcc4a = *(int *)((int)*(undefined4 *)p_stack_word_21 + 0x14) - p_coord_y_val[2];
                  wp_time_hours = p_stack_word_21[1];
                  packed_route_distance = *p_stack_word_21;
                  wp_time_minutes = packed_route_distance;
                  if (*(uint *)(packed_route_distance + 4) != 0 || *(uint *)(packed_route_distance + 2) != 0) {
                    wp_time_minutes = *(uint *)(packed_route_distance + 2);
                    wp_time_hours = *(uint *)(packed_route_distance + 4);
                  }
                  *(undefined2 *)0xb5fa = 0x8000;
                  *(int *)0xb602 = *(int *)(wp_time_minutes + 0x16) - *(int *)(wp_time_minutes + 0x12);
                  p_byte_next = (byte *)(*(int *)(wp_time_minutes + 0x18) - *(int *)(wp_time_minutes + 0x14));
                  *(int *)0xb604 = (int)p_byte_next;
                  *(undefined2 *)0xcc4e = 0;
                  *(undefined2 *)0xcaa = 1;
                  return p_byte_next;
                case 8:
                  is_turning_point = false;
                  map_view_0403();
                  if (is_profile_active || is_turning_point) {
                    func_0x0001a311();
                    ui_controls_2b91();
                    p_route_buf_be = (byte *)0x1666;
                    func_0x0001a311();
                    p_route_buf_be = (byte *)0x166b;
                    ui_controls_2b91();
                    p_route_buf_c2 = reg_dx_val2;
                    func_0x0001c1ab();
                    p_route_buf_be = (byte *)0x1690;
                    func_0x0001a311();
                    p_route_buf_be = (byte *)0x1695;
                    ui_controls_2b91();
                    p_route_buf_c2 = reg_dx_val3;
                    p_route_buf_c0 = (byte *)wp_nav_status;
                    func_0x0001a311();
                    ui_controls_2b91();
                    func_0x0001c1ab();
                    p_route_buf_be = (byte *)0x16c4;
                    ui_controls_25bb();
                    p_route_buf_be = (byte *)0x16c9;
                    packed_profile_coord = func_0x00019d84();
                    profile_step_idx = (int)p_coord_y_val * 0x7c0 + -0x4218 + salvo_quantity * 0x7c;
                    *(undefined2 *)(profile_step_idx + 0x72) = (int)((ulong)packed_profile_coord >> 0x10);
                    *(undefined2 *)(profile_step_idx + 0x70) = (int)packed_profile_coord;
                  }
                  else {
                    func_0x0001a311();
                    ui_controls_2b91();
                    p_route_buf_be = (byte *)0x15bf;
                    func_0x0001a311();
                    p_route_buf_be = (byte *)0x15c4;
                    ui_controls_2b91();
                    p_route_buf_c2 = reg_dx_val0;
                    func_0x0001c1ab();
                    p_route_buf_be = (byte *)0x15e9;
                    func_0x0001a311();
                    p_route_buf_be = (byte *)0x15ee;
                    ui_controls_2b91();
                    p_route_buf_c2 = reg_dx_val1;
                    p_route_buf_c0 = (byte *)wp_nav_status;
                    func_0x0001a311();
                    ui_controls_2b91();
                    func_0x0001c1ab();
                    p_route_buf_be = (byte *)0x161d;
                    ui_controls_25bb();
                    p_route_buf_be = (byte *)0x1622;
                    packed_profile_coord = func_0x00019d84();
                    *(int *)(p_coord_word_14 + 0x72) = (int)((ulong)packed_profile_coord >> 0x10);
                    *(int *)(p_coord_word_14 + 0x70) = (int)packed_profile_coord;
                  }
                  salvo_mode_flag = 0x7c0;
                  packed_route_distance = (int)p_coord_y_val * 0x7c0 + -0x4218 + salvo_quantity * 0x7c;
                  is_profile_active = 0xff8f < packed_route_distance;
                  p_target_word = (undefined2 *)(packed_route_distance + 0x70);
                  is_turning_point = (POPCOUNT((uint)p_target_word & 0xff) & 1U) == 0;
                  p_route_buf_be = (byte *)0x1724;
                  map_view_0403();
                  if ((is_profile_active) && (!is_turning_point)) {
                    wp_entry_flags = (undefined2 *)CONCAT22(0x34b3,p_target_word);
                    p_route_buf_be = (byte *)0x173a;
                    p_ride_height_word = p_target_word;
                    ui_controls_2b91();
                    p_route_buf_c2 = reg_dx_val4;
                    p_route_buf_c0 = (byte *)salvo_mode_flag;
                    p_route_buf_be = (byte *)p_ride_height_word;
                    func_0x00019760();
                    packed_profile_coord = func_0x00019d84();
                    p_target_word[1] = (int)((ulong)packed_profile_coord >> 0x10);
                    *wp_entry_flags = (int)packed_profile_coord;
                  }
                  p_route_buf_be = (byte *)0x1770;
                  func_0x0001a311();
                  p_route_buf_c0 = (byte *)0x191d;
                  p_route_buf_c2 = (byte *)0x177a;
                  p_route_buf_be = (byte *)reg_dx_val5;
                  ui_controls_2c71();
                  p_route_buf_c0 = (byte *)0x191d;
                  p_route_buf_c2 = (byte *)0x177f;
                  packed_profile_coord = func_0x00019d84();
                  p_route_buf_be = (byte *)0x1790;
                  map_view_07c3();
                  p_route_buf_be = (byte *)0x1795;
                  ui_controls_2b91();
                  p_route_buf_c0 = (byte *)((ulong)packed_profile_coord >> 0x10);
                  p_route_buf_be = (byte *)packed_profile_coord;
                  p_route_buf_c2 = reg_dx_val6;
                  ui_controls_2797();
                  func_0x00019d84();
                  ui_controls_2c71();
                  func_0x00019d84();
                  func_0x0001a311();
                  ui_controls_2c71();
                  func_0x00019d84();
                  map_view_0506();
                  func_0x0001a311();
                  map_view_07c3();
                  ui_controls_2b91();
                  ui_controls_2797();
                  func_0x00019d84();
                  ui_controls_2c71();
                  func_0x00019d84();
                  func_0x0001a311();
                  ui_controls_2c71();
                  func_0x00019d84();
                  map_view_0506();
                  ui_controls_2b91();
                  packed_profile_coord = map_view_0077();
                  wp_altitude_ft = (byte *)((int)p_coord_y_val * 0x7c0 + -0x4218 + salvo_quantity * 0x7c);
                  *(undefined2 *)((int)wp_altitude_ft + 0x38) = (int)((ulong)packed_profile_coord >> 0x10);
                  *(undefined2 *)((int)wp_altitude_ft + 0x36) = (int)packed_profile_coord;
                  ui_controls_2b91();
                  packed_profile_coord = map_view_0077();
                  *(undefined2 *)((int)wp_altitude_ft + 0x3c) = (int)((ulong)packed_profile_coord >> 0x10);
                  *(undefined2 *)((int)wp_altitude_ft + 0x3a) = (int)packed_profile_coord;
                  func_0x0001a311();
                  ui_controls_2c71();
                  packed_profile_coord = func_0x00019d84();
                  p_event_header = (int *)((ulong)packed_profile_coord >> 0x10);
                  p_coord_word_4 = (uint *)packed_profile_coord;
                  map_view_07c3();
                  ui_controls_2b91();
                  ui_controls_2797();
                  func_0x00019d84();
                  ui_controls_2c71();
                  func_0x00019d84();
                  func_0x0001a311();
                  ui_controls_2c71();
                  func_0x00019d84();
                  map_view_0506();
                  func_0x0001a311();
                  map_view_07c3();
                  ui_controls_2b91();
                  ui_controls_2797();
                  func_0x00019d84();
                  ui_controls_2c71();
                  func_0x00019d84();
                  func_0x0001a311();
                  ui_controls_2c71();
                  func_0x00019d84();
                  map_view_0506();
                  ui_controls_2b91();
                  packed_profile_coord = map_view_0077();
                  *(undefined2 *)((int)wp_altitude_ft + 0x40) = (int)((ulong)packed_profile_coord >> 0x10);
                  *(undefined2 *)((int)wp_altitude_ft + 0x3e) = (int)packed_profile_coord;
                  ui_controls_2b91();
                  packed_profile_coord = map_view_0077();
                  *(undefined2 *)((int)wp_altitude_ft + 0x44) = (int)((ulong)packed_profile_coord >> 0x10);
                  *(undefined2 *)((int)wp_altitude_ft + 0x42) = (int)packed_profile_coord;
                  *(undefined2 *)((int)wp_altitude_ft + 0x76) = 9;
                  *(undefined2 *)((int)wp_altitude_ft + 0x74) = 0x1d;
                  ui_controls_2c71();
                  func_0x00019d84();
                  map_view_0663();
                  map_view_0506();
                  ui_controls_2b91();
                  packed_profile_coord = map_view_0077();
                  *(undefined2 *)((int)wp_altitude_ft + 0x48) = (int)((ulong)packed_profile_coord >> 0x10);
                  *(undefined2 *)((int)wp_altitude_ft + 0x46) = (int)packed_profile_coord;
                  *(uint *)((int)wp_altitude_ft + 0x2c) = *(uint *)((int)wp_altitude_ft + 0x2c) & 0xffbf;
                  return (byte *)0x1;
                case 9:
                  *(int *)0x872 = (int)p_byte_limit;
                  p_char_token = (code *)swi(0x3f);
                  (*p_char_token)();
                  g_render_target_idx = calc_speed_kts;
                  p_char_token = (code *)swi(0x3f);
                  entry_char = (*p_char_token)();
                  saved_di = (byte *)0x1e;
                  *(char *)(p_stack_word_21 + profile_step_idx * 0x3e + squadron_rec_offset * 0x3e0 + -0x210c) =
                       (char)p_stack_word_21[profile_step_idx * 0x3e + squadron_rec_offset * 0x3e0 + -0x210c] + entry_char;
                  p_char_token = (code *)swi(0x3f);
                  profile_step_idx = (*p_char_token)();
                  p_byte_next = p_byte_next + 1;
                  (&stack0x0cdb)[(int)p_byte_next] = (&stack0x0cdb)[(int)p_byte_next] | (byte)p_stack_word_21;
                  p_byte_limit = (byte *)*p_flight_record;
                  if (p_byte_limit == (byte *)0x3) goto LAB_c000_b852;
                  if (p_byte_limit != (byte *)0x2) {
                    return p_byte_limit;
                  }
                  goto LAB_c000_b88d;
                case 10:
                  return p_byte_limit;
                }
              }
              else {
                if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f2) != 0) {
                  p_route_buf_be = (byte *)uRam00040838._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam00040838;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f2) != 6) {
                  p_route_buf_be = (byte *)uRam0004083c._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam0004083c;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f2) != 4) {
                  p_route_buf_be = (byte *)uRam00040840._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam00040840;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f2) != 2) {
                  p_route_buf_be = (byte *)uRam00040844._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam00040844;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f2) != 8) {
                  p_route_buf_be = (byte *)0x8;
                  p_route_buf_c0 = (byte *)0x1d;
                  p_route_buf_c2 = uRam00040848._2_2_;
                  func_0x0000f7e2();
                }
                if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f2) != 10) {
                  p_route_buf_be = (byte *)uRam0004084c._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam0004084c;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 2) {
                  p_route_buf_be = (byte *)0x5;
                  p_route_buf_c0 = (byte *)0x1d;
                  p_route_buf_c2 = uRam00040858._2_2_;
                  func_0x0000f7e2();
                  p_route_buf_be = (byte *)uRam00040854._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam00040854;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                else if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 4) {
                  p_route_buf_be = (byte *)0x5;
                  p_route_buf_c0 = (byte *)0x1d;
                  p_route_buf_c2 = uRam00040858._2_2_;
                  func_0x0000f7e2();
                  p_route_buf_be = (byte *)uRam00040854._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam00040854;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                else if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 6) {
                  p_route_buf_be = (byte *)0x5;
                  p_route_buf_c0 = (byte *)0x1d;
                  p_route_buf_c2 = uRam00040858._2_2_;
                  func_0x0000f7e2();
                  p_route_buf_be = (byte *)uRam00040854._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam00040854;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                else if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 0xc)
                {
                  p_route_buf_be = (byte *)0x5;
                  p_route_buf_c0 = (byte *)0x1d;
                  p_route_buf_c2 = uRam00040858._2_2_;
                  func_0x0000f7e2();
                  p_route_buf_be = (byte *)uRam00040854._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam00040854;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                else if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 0xe)
                {
                  p_route_buf_be = (byte *)0x5;
                  p_route_buf_c0 = (byte *)0x1d;
                  p_route_buf_c2 = uRam00040858._2_2_;
                  func_0x0000f7e2();
                  p_route_buf_be = (byte *)uRam00040854._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam00040854;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                else if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 10) {
                  p_route_buf_be = (byte *)0x5;
                  p_route_buf_c0 = (byte *)0x1d;
                  p_route_buf_c2 = uRam00040858._2_2_;
                  func_0x0000f7e2();
                  p_route_buf_be = (byte *)uRam00040854._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam00040854;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                else if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 8) {
                  p_route_buf_be = (byte *)0x5;
                  p_route_buf_c0 = (byte *)0x1d;
                  p_route_buf_c2 = uRam00040858._2_2_;
                  func_0x0000f7e2();
                  p_route_buf_be = (byte *)uRam00040854._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam00040854;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 6) {
                  p_route_buf_be = (byte *)0x1d;
                  p_route_buf_c0 = (byte *)uRam0004085c._2_2_;
                  p_route_buf_c2 = (byte *)uRam0004085c;
                  func_0x0000f7e2();
LAB_c000_678b:
                  if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f0) >> 3 & 7)
                      == 1) {
                    p_route_buf_be = (byte *)uRam00040864._2_2_;
                    p_route_buf_c0 = (byte *)(undefined2)uRam00040864;
                    p_route_buf_c2 = (byte *)0xf40;
                    func_0x0000f7e2();
                  }
                  else {
                    p_route_buf_be = (byte *)uRam00040864._2_2_;
                    p_route_buf_c0 = (byte *)(undefined2)uRam00040864;
                    p_route_buf_c2 = (byte *)0xf40;
                    func_0x0000f7e2();
                  }
                  p_route_buf_be = &profile_coord_w4;
                  p_route_buf_c0 = (byte *)0xf40;
                  p_route_buf_c2 = (byte *)0x6840;
                  flightplan_2afe();
                  p_route_buf_be = (byte *)0x1d;
                  p_route_buf_c0 = (byte *)uRam00040868._2_2_;
                  p_route_buf_c2 = (byte *)uRam00040868;
                  func_0x0000f7e2();
                  p_route_buf_be = &profile_coord_w4;
                  p_route_buf_c0 = (byte *)0xf40;
                  p_route_buf_c2 = (byte *)0x68ab;
                  flightplan_2afe();
                  p_route_buf_be = (byte *)0x1d;
                  p_route_buf_c0 = (byte *)uRam0004086c._2_2_;
                  p_route_buf_c2 = (byte *)uRam0004086c;
                  func_0x0000f7e2();
                  p_route_buf_be = (byte *)iRam000407a2;
                  p_route_buf_c0 = pbRam000407a0;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                  p_route_buf_be = pbRam000407a0;
                  p_route_buf_c0 = (byte *)0xf40;
                  p_route_buf_c2 = (byte *)0x6976;
                  p_byte_next = (byte *)func_0x0000f7e2();
                  return p_byte_next;
                }
                if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 8) {
                  p_route_buf_be = (byte *)0x1d;
                  p_route_buf_c0 = (byte *)uRam0004085c._2_2_;
                  p_route_buf_c2 = (byte *)uRam0004085c;
                  func_0x0000f7e2();
                  goto LAB_c000_678b;
                }
                p_byte_limit = (byte *)(g_render_target_idx * 0x7c);
                profile_step_idx = 0x7c0;
                packed_route_distance = *(uint *)(p_byte_limit + g_render_squadron_idx * 0x7c0 + -0x41f2);
                if (10 < packed_route_distance) goto LAB_c000_678b;
                p_wind_cross_word = (undefined1 *)(packed_route_distance * 2);
                calc_intermediate_word = (undefined1)((uint)p_wind_cross_word >> 8);
                switch(packed_route_distance) {
                case 0:
                  break;
                case 1:
                  *(byte **)(p_wind_cross_word + (int)p_byte_next) = p_byte_limit + *(int *)(p_wind_cross_word + (int)p_byte_next);
                  return p_byte_limit;
                case 2:
                  p_byte_next = (byte *)(((uint)p_byte_limit | 0xb9) + 0xd300);
                  if (p_byte_next != (byte *)0x0) {
                    return p_byte_next;
                  }
                  if (*(char *)(((uint)p_byte_limit | 0xb9) + 0x1e70) == '\0') {
                    wp_altitude_ft = (byte *)0x1;
                    while (((int)wp_altitude_ft < 0xff &&
                           (*(char *)(*(int *)((int)wp_altitude_ft * 2 + -0x4d1e) + 0x5b70) != -1))) {
                      wp_altitude_ft = (byte *)((int)wp_altitude_ft + 1);
                    }
                    if (wp_altitude_ft == (byte *)0xff) {
                      return (byte *)0x0;
                    }
                  }
                  else {
                    wp_altitude_ft = (byte *)(uint)*(byte *)(squadron_idx + 0x4b70);
                  }
                  p_route_buf_be = (byte *)(*(int *)((int)wp_altitude_ft * 2 + -0x4d1e) + 0x5b78);
                  p_route_buf_c0 = (byte *)0xc000;
                  p_route_buf_c2 = (byte *)0xfff7;
                  ui_controls_1b9e();
                  wp_ride_height = (uint)wp_altitude_ft;
                  while (wp_ride_height = wp_ride_height + 1, (int)wp_ride_height < 0x100) {
                    p_leg_int_val = (int *)(wp_ride_height * 2 + -0x4d1e);
                    *p_leg_int_val = *p_leg_int_val + 8;
                  }
                  if ((*(byte *)((int)*(undefined4 *)0xdbc + flight_idx * 0x20 + squadron_idx) & 0x80) != 0)
                  {
                    calling_segment = (uint3)p_flight_record;
                    p_flight_record = (int *)(ulong)(calling_segment | 0x400000);
                  }
                  profile_step_idx = *(int *)((int)wp_altitude_ft * 2 + -0x4d1e);
                  *(undefined1 *)(profile_step_idx + 0x5b70) = p_flight_record._0_1_;
                  *(undefined1 *)(profile_step_idx + 0x5b71) = p_flight_record._2_1_;
                  *(undefined2 *)(profile_step_idx + 0x5b72) = aux_flags_5;
                  *(undefined2 *)(profile_step_idx + 0x5b74) = aux_flags_6;
                  *(undefined2 *)(profile_step_idx + 0x5b76) = aux_flags_7;
                  *(undefined1 *)(flight_idx * 0x20 + squadron_idx + 0x4b70) = (undefined1)wp_altitude_ft;
                  iRam0001ff0a = iRam0001ff0a + 8;
                  return (byte *)0x1;
                case 3:
                  iRam00034b4d = *(int *)p_byte_next;
                  p_route_buf_be = (byte *)0x64c;
                  func_0x00014074();
                  func_0x0000aa4e();
                  p_route_buf_be = (byte *)0x671;
                  func_0x00013b0f();
                  p_route_buf_be = (byte *)0x682;
                  func_0x00014074();
                  func_0x0000aa4e();
                  p_route_buf_be = (byte *)0x6a6;
                  func_0x00013b0f();
                  func_0x0000aa4e();
                  p_route_buf_be = (byte *)0x9e3;
                  p_route_buf_c0 = (byte *)0x6ce;
                  ui_main_menu_2156();
                  p_route_buf_be = (byte *)0x13a5;
                  p_route_buf_c0 = (byte *)0x6e9;
                  ui_main_menu_2156();
                  func_0x0000aa4e();
                  p_route_buf_be = (byte *)0x9e3;
                  p_route_buf_c0 = (byte *)0x70f;
                  ui_main_menu_2156();
                  p_route_buf_be = (byte *)0x13a5;
                  p_route_buf_c0 = (byte *)0x727;
                  ui_main_menu_2156();
                  func_0x0000aa4e();
                  p_route_buf_be = (byte *)0x752;
                  func_0x00013b0f();
                  p_route_buf_be = (byte *)0x76f;
                  func_0x00014074();
                  func_0x0000aa4e();
                  p_route_buf_be = (byte *)0x793;
                  func_0x00013b0f();
                  p_route_buf_be = (byte *)0x13a5;
                  p_route_buf_c0 = (byte *)0x7ae;
                  ui_main_menu_2156();
                  func_0x0000aa4e();
                  p_route_buf_be = (byte *)0x9e3;
                  p_route_buf_c0 = (byte *)0xa36;
                  p_byte_next = (byte *)func_0x0000ab70();
                  return p_byte_next;
                case 4:
                  p_byte_limit = (byte *)g_render_squadron_idx;
                  if ((g_render_target_idx == 0) && (p_byte_next != (byte *)0x1)) {
                    return p_byte_limit;
                  }
                  if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) & 0x100)
                      == 0) {
                    wp_grid_x = g_render_squadron_idx;
                  }
                  else {
                    wp_grid_x = g_active_airfield_min_idx;
                  }
                  g_render_squadron_idx = wp_grid_x;
                  profile_step_idx = -0x4000;
                  while( true ) {
                    if ((int)p_stack_word_27[-0x33] <= g_render_squadron_idx) {
                      g_render_squadron_idx = (int)p_byte_limit;
                      return p_byte_limit;
                    }
                    if (g_render_squadron_idx == 0) {
                      if (*(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c) == 4) {
                        p_stack_word_27[-0x3c] = 1;
                      }
                      else {
                        p_stack_word_27[-0x3c] = 0;
                      }
                    }
                    if (p_byte_next + -1 < (byte *)0x6) break;
                    p_route_buf_be = (byte *)(p_stack_word_27 + -0x32);
                    p_route_buf_c2 = (byte *)0xd1be;
                    p_route_buf_c0 = (byte *)profile_step_idx;
                    flightplan_2afe();
                    p_char_token = (code *)swi(0x3f);
                    entry_char = (*p_char_token)();
                    p_stack_word_27 = (undefined2 *)*p_stack_word_27;
                    ((byte *)((int)p_stack_word_27 + (int)p_byte_limit))[0x6c4] =
                         ((byte *)((int)p_stack_word_27 + (int)p_byte_limit))[0x6c4] + entry_char;
                    g_render_squadron_idx = g_render_squadron_idx + 1;
                    profile_step_idx = 0x1696;
                  }
                  wind_corrected_speed = (int)(p_byte_next + -1) * 2;
                  profile_step_idx = *(int *)(wind_corrected_speed + 2) + *(int *)0xcc48;
                  wind_corrected_speed = *(int *)(wind_corrected_speed + 4) + *(int *)0xcc4a;
                  p_stack_word_27[-2] = profile_step_idx + *(int *)0xb602;
                  p_stack_word_27[-1] = wind_corrected_speed + *(int *)0xb604;
                  func_0x0000eb42();
                  *(undefined2 *)0xced6 = 0;
                  *(undefined2 *)0xced8 = 0;
                  *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
                  *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
                  func_0x0000aa4e();
                  *(undefined2 *)0xcd8 = 0x18;
                  if (*(int *)0xb5fa != -0x8000) {
                    p_route_buf_be = (byte *)0x271;
                    func_0x00013b0f();
                    p_route_buf_be = (byte *)0x285;
                    func_0x00013b0f();
                    p_route_buf_be = (byte *)0x299;
                    func_0x00014074();
                    p_route_buf_be = (byte *)0x2ad;
                    func_0x00014074();
                  }
                  p_route_buf_be = (byte *)0x2ba;
                  func_0x00013b0f();
                  p_route_buf_be = (byte *)0x2c9;
                  func_0x00013b0f();
                  p_route_buf_be = (byte *)0x2d6;
                  func_0x00014074();
                  p_route_buf_be = (byte *)0x2e5;
                  func_0x00014074();
                  *(int *)0xb5fa = profile_step_idx;
                  *(int *)0xb5fc = wind_corrected_speed;
                  *(undefined2 *)0xb5fe = p_stack_word_27[-2];
                  *(undefined2 *)0xb600 = p_stack_word_27[-1];
                  p_byte_limit = (byte *)0x0;
                  goto switchD_c000_5ffa_caseD_4;
                case 5:
                  goto switchD_c000_6701_caseD_5;
                case 6:
                  p_wind_cross_word = (undefined1 *)CONCAT11(calc_intermediate_word,*p_wind_cross_word);
                case 9:
                  do {
                    is_takeoff_point = (byte)profile_step_idx;
                    if (p_byte_limit[(int)&profile_color_attr + ((int)p_wind_cross_word << (is_takeoff_point & 0x1f))] != 0) {
                      if ((0 < (int)p_coord_word_14) &&
                         (p_byte_limit[(int)&profile_color_attr + ((int)(p_coord_word_14 + -1) << (is_takeoff_point & 0x1f))] ==
                          0)) {
                        p_byte_limit[(int)&profile_color_attr + ((int)(p_coord_word_14 + -1) << (is_takeoff_point & 0x1f))] =
                             p_byte_limit[(int)&profile_color_attr + ((int)p_wind_cross_word << (is_takeoff_point & 0x1f))];
                      }
                      if (((int)p_coord_word_14 < 0x1f) &&
                         (p_route_buf_16[(int)&profile_color_attr + ((int)(p_coord_word_14 + 1) << (is_takeoff_point & 0x1f))]
                          == 0)) {
                        p_route_buf_16[(int)(&profile_color_attr + (int)(p_coord_word_14 + 1) * 0x10)] =
                             p_route_buf_16[(int)(&profile_color_attr + (int)p_coord_word_14 * 0x10)];
                      }
                      if ((0 < (int)p_route_buf_16) &&
                         ((&stack0x0000 + (int)p_coord_word_14 * 0x20)[(int)(p_route_buf_16 + -0x417)] ==
                          '\0')) {
                        p_event_header = &profile_color_attr + (int)p_coord_word_14 * 0x10;
                        *(byte *)((int)p_event_header + (int)(p_route_buf_16 + -1)) =
                             *(byte *)((int)p_event_header + (int)p_route_buf_16);
                      }
                      if (((int)p_route_buf_16 < 0x1f) &&
                         ((&stack0x0000 + (int)p_coord_word_14 * 0x20)[(int)(p_route_buf_16 + -0x415)] ==
                          '\0')) {
                        p_coord_word_4 = &profile_color_attr + (int)p_coord_word_14 * 0x10;
                        *(byte *)((int)p_coord_word_4 + (int)(p_route_buf_16 + 1)) =
                             *(byte *)((int)p_coord_word_4 + (int)p_route_buf_16);
                      }
                    }
                    p_route_buf_16 = p_route_buf_16 + 1;
                    while (0x1f < (int)p_route_buf_16) {
                      p_coord_word_14 = p_coord_word_14 + 1;
                      if (0x1f < (int)p_coord_word_14) {
                        profile_graph_origin_y = (byte *)CONCAT22(*(undefined2 *)0xdbe,
                                                      (byte *)*(undefined2 *)0xdbc);
                        profile_graph_origin_x = (byte *)CONCAT22(*(undefined2 *)0xdc2,
                                                      (byte *)*(undefined2 *)0xdc0);
                        for (p_coord_word_14 = (undefined1 *)0x0; (int)p_coord_word_14 < 0x20;
                            p_coord_word_14 = (undefined1 *)((int)p_coord_word_14 + 1)) {
                          for (p_route_buf_16 = (byte *)0x0; (int)p_route_buf_16 < 0x20;
                              p_route_buf_16 = (byte *)((int)p_route_buf_16 + 1)) {
                            if (*(char *)((int)&profile_color_attr +
                                         (int)p_route_buf_16 + (int)p_coord_word_14 * 0x20) == '\x02') {
                              *profile_graph_origin_y = *profile_graph_origin_y | 0x80;
                              *profile_graph_origin_x = *profile_graph_origin_x | 0x80;
                            }
                            profile_graph_origin_y = (byte *)CONCAT22(profile_graph_origin_y._2_2_,(byte *)profile_graph_origin_y + 1);
                            profile_graph_origin_x = (byte *)CONCAT22(profile_graph_origin_x._2_2_,(byte *)profile_graph_origin_x + 1);
                          }
                        }
                        p_byte_next = (byte *)vga_driver_2002();
                        return p_byte_next;
                      }
                      p_route_buf_16 = (byte *)0x0;
                    }
                    profile_step_idx = 5;
                    p_byte_limit = p_route_buf_16;
                    p_wind_cross_word = p_coord_word_14;
                  } while( true );
                case 7:
                  do {
                    p_coord_word_4 = (uint *)0x34b3;
                    func_0x000073f1();
                    func_0x000073f1();
                    if (*p_event_header == 4) {
                      func_0x000073f1();
                    }
                    wp_ride_height = wp_ride_height + 1;
                    while (*(int *)((int)wp_altitude_ft * 2 + -0x262e) <= (int)wp_ride_height) {
                      if ((0 < *(int *)((int)wp_altitude_ft * 2 + -0x262e)) &&
                         (*(int *)((int)wp_altitude_ft * 2 + -0x260c) != 0)) {
                        func_0x000073f1();
                        if (wp_weapon_type._2_2_ != 0) {
                          func_0x000073f1();
                        }
                        func_0x000073f1();
                      }
                      wp_altitude_ft = wp_altitude_ft + 1;
                      if (g_active_airfield_max_idx <= (int)wp_altitude_ft) {
                        return wp_altitude_ft;
                      }
                      wp_ride_height = 0;
                    }
                    if (wp_ride_height == g_render_target_idx) {
                      func_0x000073f1();
                    }
                    else {
                      func_0x000073f1();
                    }
                    if (wp_weapon_type._2_2_ != 0) {
                      func_0x000073f1();
                    }
                    wp_weapon_type = (byte *)0x10000;
                    p_event_header = (int *)((int)wp_altitude_ft * 0x7c0 + -0x4218 + wp_ride_height * 0x7c);
                  } while( true );
                case 8:
                  profile_step_idx = CONCAT11(calc_intermediate_word,(char)p_wind_cross_word + '\a');
                  p_byte_src = (byte *)(profile_step_idx + 0x1d);
                  is_takeoff_point = *p_byte_src;
                  *p_byte_src = *p_byte_src + 0x34;
                  is_speed_valid = p_byte_next[profile_step_idx + 0x51];
                  p_byte_next[profile_step_idx + 0x51] = is_speed_valid << 2 | (byte)(CONCAT11(0xcb < is_takeoff_point,is_speed_valid) >> 7);
                  p_route_buf_be = (byte *)p_event_header;
                  p_route_buf_c0 = (byte *)0xc000;
                  p_route_buf_c2 = (byte *)0xc737;
                  p_byte_next = (byte *)func_0x0000caa8();
                  return p_byte_next;
                case 10:
                  p_route_buf_be = (byte *)0xc000;
                  p_route_buf_c0 = (byte *)0x114;
                  func_0x0000f7e2();
                  *(undefined2 *)0xcc4c = 0;
                  packed_route_distance = p_coord_word_4[1];
                  format_flags = *p_coord_word_4;
                  p_stack_word_21 = p_coord_word_4;
                  p_target_int_val = p_event_header;
                  goto code_r0x000c012a;
                }
LAB_c000_b852:
                if (calc_speed_kts < 0) {
                  return (byte *)0x0;
                }
                p_route_buf_be = (byte *)0x1d;
                p_route_buf_c0 = (byte *)iRam000407a2;
                p_route_buf_c2 = pbRam000407a0;
                func_0x0000f7e2();
                is_takeoff_point = (undefined1 *)0xfff1 < &p_route_buf_c2;
                p_char_token = (code *)swi(0x3f);
                (*p_char_token)();
                p_ride_height_word = (undefined2 *)((int)&p_saved_stack_bp + (-(uint)is_takeoff_point - profile_step_idx) + 1);
                p_byte_src = (byte *)((int)p_ride_height_word + (int)p_byte_next);
                *p_byte_src = *p_byte_src << 1 | (char)*p_byte_src < '\0';
LAB_c000_b88d:
                if (0 < *(int *)((int)p_ride_height_word + -0x30)) {
                  if (*(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c) == 5) {
                    vga_driver_c24a();
                    vga_driver_c1b7();
                    calc_intermediate_word = g_render_squadron_idx < 0;
                    profile_step_idx = g_render_squadron_idx * 2;
                    *(undefined2 *)(profile_step_idx + -0x260c) = 0;
                    p_char_token = (code *)swi(0x3f);
                    (*p_char_token)();
                    entry_char = (char)((uint)profile_step_idx >> 8);
                    p_char_token = (code *)swi(0x3f);
                    is_takeoff_point = (*p_char_token)();
                    if (!(bool)calc_intermediate_word) {
                      *saved_di = is_takeoff_point;
                      *(char *)((int)p_ride_height_word + 0x2170) = *(char *)((int)p_ride_height_word + 0x2170) + entry_char;
                      goto code_r0x000cb8fd;
                    }
                  }
                  *(undefined2 *)0xd9be = *(undefined2 *)((int)p_ride_height_word + -0x3a);
                  *(undefined2 *)0xd9c0 = *(undefined2 *)((int)p_ride_height_word + -0x38);
                  *(undefined2 *)0xcaa = 0;
                  p_byte_next = (byte *)0x2170;
code_r0x000cb8fd:
                  p_byte_limit = pbRam000217c8;
                  g_cmd_list_scroll_y = *(undefined2 *)0xca;
                  g_cmd_list_scroll_x = p_byte_limit;
                  *(undefined2 *)0xd9c2 = 0x8000;
                  *(undefined2 *)0xd9c4 = 0x8000;
                  *(undefined2 *)0xd9c6 = 0x8000;
                  *(undefined2 *)0xd9c8 = 0x8000;
                  vga_driver_c34f();
                  g_squadron_cursor_x = *(undefined2 *)((int)p_ride_height_word + -0x3a);
                  g_squadron_cursor_y = *(undefined2 *)((int)p_ride_height_word + -0x38);
                  p_byte_next = (byte *)func_0x0000229a();
                  return p_byte_next;
                }
                if (*(int *)((int)p_ride_height_word + -0x30) == 0) {
                  *(undefined2 *)0xcaa = 0;
                  *(undefined2 *)0xd9be = *(undefined2 *)((int)p_ride_height_word + -0x3a);
                  *(undefined2 *)0xd9c0 = *(undefined2 *)((int)p_ride_height_word + -0x38);
                  p_byte_next = pbRam000217c8;
                  g_cmd_list_scroll_y = uRam000217ca;
                  g_cmd_list_scroll_x = p_byte_next;
                  *(undefined2 *)0xd9c2 = 0x8000;
                  *(undefined2 *)0xd9c4 = 0x8000;
                  *(undefined2 *)0xd9c6 = 0x8000;
                  *(undefined2 *)0xd9c8 = 0x8000;
                  vga_driver_c34f();
                  g_squadron_cursor_x = *(undefined2 *)((int)p_ride_height_word + -0x3a);
                  g_squadron_cursor_y = *(undefined2 *)((int)p_ride_height_word + -0x38);
                  p_byte_next = (byte *)func_0x0000229a();
                  return p_byte_next;
                }
                if (0xe < *(int *)(g_render_squadron_idx * 2 + -0x262e)) {
                  return (byte *)0x0;
                }
                p_byte_next = (byte *)*(int *)((int)p_ride_height_word + -0x3a);
                if ((int)p_byte_next < *(int *)0xd92) {
                  return p_byte_next;
                }
                if (*(int *)0xd96 < (int)p_byte_next) {
                  return p_byte_next;
                }
                if (*(int *)((int)p_ride_height_word + -0x38) < *(int *)0xd94) {
                  return p_byte_next;
                }
                if (*(int *)0xd98 < *(int *)((int)p_ride_height_word + -0x38)) {
                  return p_byte_next;
                }
                profile_step_idx = *(int *)0xd84;
                squadron_rec_offset = *(int *)0xd8c;
                wind_corrected_speed = *(int *)0xd8c;
                leg_time_seconds = *(int *)((int)p_ride_height_word + -0x3a);
                salvo_quantity = *(int *)0xd80;
                *(int *)((int)p_ride_height_word + -2) = wind_corrected_speed / 2;
                *(int *)((int)p_ride_height_word + -0x34) =
                     (profile_step_idx * squadron_rec_offset + wind_corrected_speed / 2 + (leg_time_seconds - salvo_quantity)) / *(int *)0xd8c;
                *(int *)((int)p_ride_height_word + -0x32) =
                     (*(int *)0xd86 * *(int *)0xd8c +
                     *(int *)((int)p_ride_height_word + -2) + (*(int *)((int)p_ride_height_word + -0x38) - *(int *)0xd82))
                     / *(int *)0xd8c;
                if (*(int *)((int)p_ride_height_word + -0x30) < 0) {
                  g_render_target_idx = *(int *)(g_render_squadron_idx * 2 + -0x262e) + -1;
                }
                if (*(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c) == 5) {
                  vga_driver_c24a();
                  vga_driver_c1b7();
                  *(undefined2 *)(g_render_squadron_idx * 2 + -0x260c) = 0;
                  p_char_token = (code *)swi(0x3f);
                  (*p_char_token)();
                  p_char_token = (code *)swi(0x3f);
                  (*p_char_token)();
                }
                p_char_token = (code *)swi(0x3f);
                (*p_char_token)();
                if (g_render_target_idx < 1) {
                  p_char_token = (code *)swi(0x3f);
                  (*p_char_token)();
                  goto LAB_c000_bb11;
                }
                if (*(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c) != 5) {
                  p_char_token = (code *)swi(0x3f);
                  (*p_char_token)();
                  goto LAB_c000_bb11;
                }
                vga_driver_c24a();
                vga_driver_c1b7();
                *(undefined2 *)(g_render_squadron_idx * 2 + -0x260c) = 0;
                g_render_target_idx = g_render_target_idx + -1;
                p_target_word = p_ride_height_word;
              }
              p_char_token = (code *)swi(0x3f);
              (*p_char_token)();
              g_render_target_idx = g_render_target_idx + 1;
              p_char_token = (code *)swi(0x3f);
              (*p_char_token)();
              p_ride_height_word = p_target_word;
LAB_c000_bb11:
              *(undefined2 *)0xd9c2 = 0x8000;
              *(undefined2 *)0xd9c4 = 0x8000;
              *(undefined2 *)0xd9c6 = 0x8000;
              *(undefined2 *)0xd9c8 = 0x8000;
              *(undefined2 *)0xcaa = 0;
              vga_driver_c34f();
              *(undefined2 *)0xd9be = *(undefined2 *)((int)p_ride_height_word + -0x3a);
              *(undefined2 *)0xd9c0 = *(undefined2 *)((int)p_ride_height_word + -0x38);
              p_byte_next = pbRam000217c8;
              g_cmd_list_scroll_y = uRam000217ca;
              g_cmd_list_scroll_x = p_byte_next;
              g_squadron_cursor_x = 0x8000;
              g_squadron_cursor_y = 0x8000;
              return p_byte_next;
            case 8:
              *(undefined1 *)0x6ea1 = 0;
              *(undefined2 *)0xb3b6 = 0xc000;
              p_stack_word_23 = (undefined1 *)0xb3b4;
              *(undefined2 *)0xb3b4 = 0x2617;
              ui_controls_2c71();
              *(undefined2 *)(p_stack_word_23 + -2) = 0x191d;
              p_stack_word_24 = p_stack_word_23 + -4;
              *(undefined2 *)(p_stack_word_23 + -4) = 0x261c;
              packed_profile_coord = func_0x00019d84();
              *(int *)(p_stack_word_24 + -2) = (int)packed_profile_coord;
              *(int *)(p_stack_word_24 + -4) = (int)((ulong)packed_profile_coord >> 0x10);
              *(undefined2 *)(p_stack_word_24 + -6) = 0x191d;
              p_stack_word_25 = p_stack_word_24 + -8;
              *(undefined2 *)(p_stack_word_24 + -8) = 0x262c;
              ui_controls_2c71();
              *(undefined2 *)(p_stack_word_25 + -2) = 0x191d;
              p_stack_word_26 = (undefined2 *)(p_stack_word_25 + -4);
              *(undefined2 *)(p_stack_word_25 + -4) = 0x2631;
              func_0x00019d84();
              p_stack_word_26[1] = 0x191d;
              *p_stack_word_26 = 0x263c;
              pbRam00040784 = (byte *)map_view_0663();
              return (byte *)pbRam00040784;
            }
            uRam00040838 = func_0x0000f40e();
            p_route_buf_be = (byte *)0xb;
            p_route_buf_c0 = (byte *)0x1;
            p_route_buf_c2 = p_byte_next;
            uRam0004083c = func_0x0000f40e();
            p_route_buf_be = (byte *)0xb;
            p_route_buf_c0 = (byte *)0x3a;
            p_route_buf_c2 = (byte *)0x17;
            uRam00040840 = func_0x0000f40e();
            wp_coord_dx = wp_coord_dx + 0x14;
            p_route_buf_be = (byte *)0xb;
            p_route_buf_c0 = (byte *)0x3a;
            p_route_buf_c2 = (byte *)0x17;
            uRam00040844 = func_0x0000f40e();
            p_route_buf_be = (byte *)0xb;
            p_route_buf_c0 = (byte *)0x1;
            p_route_buf_c2 = p_byte_next;
            uRam00040848 = func_0x0000f40e();
            wp_coord_dy = wp_coord_dy + 0x80;
switchD_c000_6701_caseD_5:
            p_route_buf_be = (byte *)0xb;
            p_route_buf_c0 = (byte *)0x3a;
            p_route_buf_c2 = (byte *)0x17;
            uRam0004084c = func_0x0000f40e();
            p_route_buf_c0 = (byte *)0xb79e;
            p_route_buf_c2 = (byte *)0x5;
            uRam00040850 = func_0x0000f40e();
            p_route_buf_be = (byte *)0xb;
            p_route_buf_c0 = (byte *)0x10;
            p_route_buf_c2 = saved_di;
            uRam00040854 = func_0x0000f40e();
            p_route_buf_c2 = (byte *)(wp_coord_dy + -0x6c);
            p_route_buf_be = (byte *)0x5;
            p_route_buf_c0 = (byte *)(wp_coord_dx + 0x2d);
            uRam00040858 = func_0x0000f40e();
            p_route_buf_be = (byte *)0xb;
            p_route_buf_c0 = (byte *)0x64;
            p_route_buf_c2 = (byte *)0x17;
            uRam0004085c = func_0x0000f40e();
            p_route_buf_c0 = (byte *)0xb7bf;
            p_route_buf_c2 = (byte *)0x5;
            uRam00040860 = func_0x0000f40e();
            p_route_buf_be = (byte *)0xb;
            p_route_buf_c0 = (byte *)0x10;
            p_route_buf_c2 = saved_di;
            uRam00040864 = func_0x0000f40e();
            p_route_buf_c0 = (byte *)0xb7c6;
            p_route_buf_c2 = (byte *)0x5;
            uRam00040868 = func_0x0000f40e();
            p_route_buf_be = (byte *)0xb;
            p_route_buf_c0 = (byte *)0x1;
            p_route_buf_c2 = p_byte_next;
            uRam0004086c = func_0x0000f40e();
            p_route_buf_be = (byte *)0xf40;
            p_route_buf_c0 = (byte *)0x4b5a;
            func_0x0000f7e2();
            p_route_buf_be = (byte *)0xf40;
            p_route_buf_c0 = (byte *)0x4b7c;
            p_byte_next = (byte *)func_0x0000f7e2();
            return p_byte_next;
          }
          total_fuel_lbs = total_fuel_lbs + 1;
        }
        else {
          p_target_int_val = (int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + profile_step_idx * 0x3c10);
          if (*p_target_int_val == 6) {
            p_target_int_val[0x31] = 0x20;
            format_flags = profile_step_idx * 0x3c10;
          }
          else {
            *(uint *)(g_render_squadron_idx * 0x7c0 + packed_route_distance * 0x7c + -0x41b6) = packed_route_distance;
            dialog_control_flag = packed_route_distance + 1;
            format_flags = packed_route_distance;
          }
        }
        packed_route_distance = dialog_control_flag;
        profile_step_idx = format_flags * 0x7c;
        squadron_rec_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + profile_step_idx;
        wind_corrected_speed = *(int *)(squadron_rec_offset + 0x4a);
        p_byte_next = (byte *)*(undefined2 *)(squadron_rec_offset + 0x4e);
        wp_threat_sector = SUB21(p_byte_next,0);
        wp_threat_level = (undefined1)((uint)p_byte_next >> 8);
        saved_di = (byte *)(total_route_nm - wind_corrected_speed);
        if (0 < profile_step_idx) {
          func_0x00019e2a();
          func_0x00019e2a();
          profile_step_idx = func_0x0001c1ab();
          func_0x00019ada();
          packed_route_distance = 0x5444;
          ui_controls_2797();
          ui_controls_25df();
          p_byte_next = (byte *)map_view_0048();
          profile_step_idx = (profile_step_idx + -1) * 0x7c;
          *(undefined2 *)(g_render_squadron_idx * 0x7c0 + profile_step_idx + -0x41fe) = p_byte_next;
          total_fuel_lbs = reg_dx_val7;
          p_route_buf_e4 = p_byte_next;
        }
        total_route_nm = wind_corrected_speed;
      }
      profile_step_idx = 0;
      while (wind_corrected_speed = g_render_squadron_idx * 2,
            profile_step_idx < *(int *)(wind_corrected_speed + -0x262e) + *(int *)(wind_corrected_speed + -0x260c)) {
        p_char_token = (code *)swi(0x3f);
        squadron_rec_offset = (*p_char_token)();
        p_byte_next[wind_corrected_speed] = p_byte_next[wind_corrected_speed] + (char)squadron_rec_offset;
        if (squadron_rec_offset == 0) {
          flightplan_2afe();
          profile_step_idx = 3;
          p_char_token = (code *)swi(0x3f);
          (*p_char_token)();
        }
        wind_corrected_speed = profile_step_idx * 0x7c;
        salvo_mode_flag = *(undefined2 *)(g_render_squadron_idx * 0x7c0 + wind_corrected_speed + -0x41ca);
        wp_threat_sector = (undefined1)salvo_mode_flag;
        wp_threat_level = (undefined1)((uint)salvo_mode_flag >> 8);
        if (profile_step_idx < 1) {
          ui_controls_0f78();
          p_byte_src = (byte *)ui_controls_101a();
          p_target_int_val = (int *)(profile_step_idx * 0x7c);
          p_event_header = p_target_int_val;
          profile_step_idx = g_render_squadron_idx;
          p_target_int_val[profile_step_idx * 0x3e0 + -0x20fa] = (int)((ulong)p_byte_src >> 0x10);
          p_target_int_val[profile_step_idx * 0x3e0 + -0x20fb] = (int)(byte *)p_byte_src;
          profile_step_idx = g_render_squadron_idx;
          p_target_int_val[profile_step_idx * 0x3e0 + -0x20da] = 0;
          p_target_int_val[profile_step_idx * 0x3e0 + -0x20d9] = 0;
        }
        else {
          ui_controls_0f78();
          ui_controls_0f78();
          profile_step_idx = reg_dx_val8;
          func_0x00019e2a();
          func_0x0001b889();
          packed_leg_distance = map_view_0077();
          squadron_rec_offset = 4;
          do {
            wp_approach_angle = (uint)((ulong)packed_leg_distance >> 0x10);
            stack_saved_val_44 = (int)packed_leg_distance * 2;
            wp_approach_angle = wp_approach_angle << 1 | (uint)((int)packed_leg_distance < 0);
            packed_leg_distance = CONCAT22(wp_approach_angle,stack_saved_val_44);
            squadron_rec_offset = squadron_rec_offset + -1;
          } while (squadron_rec_offset != 0);
          squadron_rec_offset = (profile_step_idx + -1) * 0x7c;
          profile_step_idx = g_render_squadron_idx;
          map_view_07c3();
          ui_controls_2b91();
          packed_tot_seconds = map_view_0077();
          p_route_buf_be = (byte *)((ulong)packed_tot_seconds >> 0x10);
          leg_time_seconds = (int)packed_tot_seconds;
          p_route_buf_c2 = (byte *)((ulong)(packed_tot_seconds + packed_leg_distance) >> 0x10);
          profile_step_idx = profile_step_idx * 0x7c0 + -0x4218 + wind_corrected_speed;
          *(uint *)(profile_step_idx + 0x6a) = wp_approach_angle;
          *(int *)(profile_step_idx + 0x68) = stack_saved_val_44;
          profile_step_idx = g_render_squadron_idx * 0x7c0 + -0x4218 + wind_corrected_speed;
          *(int *)(profile_step_idx + 0x6e) = (int)p_route_buf_be;
          *(int *)(profile_step_idx + 0x6c) = leg_time_seconds;
          profile_step_idx = g_render_squadron_idx * 0x7c0 + -0x4218;
          wp_weapon_type = (byte *)CONCAT22(profile_step_idx,0x34b3);
          packed_leg_distance = packed_tot_seconds + packed_leg_distance +
                   CONCAT22(*(undefined2 *)(profile_step_idx + squadron_rec_offset + 0x66),
                            *(undefined2 *)(profile_step_idx + squadron_rec_offset + 100));
          *(undefined2 *)(profile_step_idx + wind_corrected_speed + 0x66) = (int)((ulong)packed_leg_distance >> 0x10);
          *(undefined2 *)(profile_step_idx + wind_corrected_speed + 100) = (int)packed_leg_distance;
          p_coord_word_14 = (undefined1 *)(g_render_squadron_idx * 0x7c0 + -0x4218);
          p_route_buf_16 = (byte *)0x34b3;
          p_stack_word_28 = p_coord_word_14 + wind_corrected_speed;
          packed_route_distance = *(uint *)(p_stack_word_28 + 10);
          p_wind_cross_word = p_coord_word_14 + squadron_rec_offset;
          format_flags = *(uint *)(p_wind_cross_word + 10);
          p_target_int_val = (int *)((*(int *)(p_stack_word_28 + 0xc) - *(int *)(p_wind_cross_word + 0xc)) -
                           (uint)(packed_route_distance < *(uint *)(p_wind_cross_word + 10)));
          p_char_token = (code *)swi(0x3f);
          p_route_buf_c0 = (byte *)leg_time_seconds;
          dialog_control_flag = (*p_char_token)();
          *(uint *)(p_wind_cross_word + (int)p_stack_word_28) = *(uint *)(p_wind_cross_word + (int)p_stack_word_28) & dialog_control_flag;
          (&stack0x0cc2)[leg_time_seconds] = (&stack0x0cc2)[leg_time_seconds] + (char)dialog_control_flag;
          profile_step_idx = g_render_squadron_idx;
          salvo_quantity = 0x7c0;
          p_char_token = (code *)swi(0x3f);
          packed_profile_coord = (*p_char_token)();
          dialog_control_flag = (uint)packed_profile_coord;
          p_wp_word_1 = (uint *)(salvo_quantity + profile_step_idx * 0x7c0 + -0x4218 + squadron_rec_offset);
          *p_wp_word_1 = *p_wp_word_1 & dialog_control_flag;
          (&stack0x0cc2)[leg_time_seconds] = (&stack0x0cc2)[leg_time_seconds] + (char)packed_profile_coord;
          wp_altitude_ft = (byte *)(g_render_squadron_idx * 0x7c0 + -0x4218);
          wp_ride_height = 0x34b3;
          p_byte_next = wp_altitude_ft + squadron_rec_offset;
          p_byte_src = (byte *)CONCAT22(leg_time_seconds,p_byte_next);
          target_status_flag = dialog_control_flag + *(uint *)(p_byte_next + 0x22);
          *(uint *)(wp_altitude_ft + wind_corrected_speed + 0x24) =
               (packed_route_distance - format_flags) +
               (int)((ulong)packed_profile_coord >> 0x10) + *(int *)(p_byte_next + 0x24) +
               (uint)CARRY2(dialog_control_flag,*(uint *)(p_byte_next + 0x22)) + (uint)CARRY2((uint)p_target_int_val,target_status_flag);
          *(uint *)(wp_altitude_ft + wind_corrected_speed + 0x22) = (int)p_target_int_val + target_status_flag;
        }
        saved_di = (byte *)((ulong)p_byte_src >> 0x10);
        p_byte_next = (byte *)p_byte_src;
        p_coord_word_4 = (uint *)((int)p_target_int_val * 0x7c);
        p_stack_word_21 = p_coord_word_4;
        if (p_coord_word_4[g_render_squadron_idx * 0x3e0 + -0x210c] == 3) {
          p_stack_word_21 = (uint *)(p_coord_word_4 + g_render_squadron_idx * 0x3e0 + -0x210c)[6];
          packed_leg_distance = vga_driver_804f();
          p_byte_next = (byte *)((ulong)packed_leg_distance >> 0x10);
          wind_corrected_speed = 4;
          packed_route_distance = wp_approach_angle;
          profile_step_idx = stack_saved_val_44;
          do {
            is_profile_active = profile_step_idx < 0;
            profile_step_idx = profile_step_idx * 2;
            packed_route_distance = packed_route_distance << 1 | (uint)is_profile_active;
            wind_corrected_speed = wind_corrected_speed + -1;
          } while (wind_corrected_speed != 0);
          if (CONCAT22(packed_route_distance,profile_step_idx) < packed_leg_distance) {
            flightplan_2afe();
            p_char_token = (code *)swi(0x3f);
            (*p_char_token)();
            p_stack_word_21 = saved_ss;
          }
        }
        total_route_nm = *(int *)(g_render_squadron_idx * 0x7c0 + (int)p_stack_word_21 * 0x7c + -0x41c6);
        profile_step_idx = (int)p_stack_word_21 * 0x7c + 1;
      }
      wind_corrected_speed = g_render_squadron_idx * 0x7c0;
      stack_saved_val_28 = *(int *)(wind_corrected_speed + -0x4212);
      p_route_buf_d4 = (byte *)*(undefined2 *)(wind_corrected_speed + -0x4210);
      profile_step_idx = *(int *)(wind_corrected_speed + -0x4208);
      if (*(int *)(g_render_squadron_idx * 2 + -0x262e) < 2) {
        p_byte_next = (byte *)vga_driver_3a4c();
        return p_byte_next;
      }
      p_route_buf_e4 = (byte *)*(undefined2 *)(wind_corrected_speed + -0x41fe);
      if (((int)p_route_buf_e4 < 0x13c) && (0x2d < (int)p_route_buf_e4)) {
        if (((int)p_route_buf_e4 < 0x2e) || (0x87 < (int)p_route_buf_e4)) {
          if (((int)p_route_buf_e4 < 0x88) || (0xe1 < (int)p_route_buf_e4)) {
            if ((0xe1 < (int)p_route_buf_e4) && ((int)p_route_buf_e4 < 0x13c)) {
              if (*(int *)(profile_step_idx * 0x74 + 0x22) == 0) {
                p_char_token = (code *)swi(0x3f);
                (*p_char_token)();
              }
              p_route_buf_e4 = (byte *)0x180;
              stack_saved_val_28 = stack_saved_val_28 + 0xb00;
switchD_c000_31f6_caseD_4:
            }
          }
          else {
            if (*(int *)(profile_step_idx * 0x74 + 0x22) == 1) {
              p_char_token = (code *)swi(0x3f);
              (*p_char_token)();
            }
            p_route_buf_e4 = (byte *)0x100;
            p_route_buf_d4 = p_route_buf_d4 + 0xb00;
          }
        }
        else {
          if (*(int *)(profile_step_idx * 0x74 + 0x22) == 0) {
            p_char_token = (code *)swi(0x3f);
            (*p_char_token)();
          }
          p_route_buf_e4 = (byte *)0x80;
          stack_saved_val_28 = stack_saved_val_28 + -0xb00;
        }
      }
      else {
        if (*(int *)(profile_step_idx * 0x74 + 0x22) == 1) {
          p_char_token = (code *)swi(0x3f);
          (*p_char_token)();
        }
        p_route_buf_e4 = (byte *)0x0;
        p_route_buf_d4 = p_route_buf_d4 + -0xb00;
      }
      *(undefined2 *)(g_render_squadron_idx * 0x7c0 + -0x41f8) = p_route_buf_e4;
      *(int *)(g_render_squadron_idx * 0x7c0 + -0x41fc) = stack_saved_val_28;
      *(int *)(g_render_squadron_idx * 0x7c0 + -0x41fa) = (int)p_route_buf_d4;
      p_byte_next = p_route_buf_d4;
    }
    g_render_squadron_idx = g_render_squadron_idx + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Compute complete flightplan waypoint profile and navigation metrics (near variant)
 *
 * Near-callable entry point for wp_info_compute_flightplan_profile.
 * Calculates cumulative leg distances in nautical miles (nm), fuel burn in pounds (lbs), ground tracks, wind corrections, and arrival times on target (TOT) across all active flight waypoints.
 *
 * @param caller_cs Calling code segment context.
 * @param p_flight_record Pointer to flight package record in memory.
 * @param squadron_idx Squadron slot index (0..7).
 * @param flight_idx Flight slot index (0..3).
 * @param aux_flags_5 Auxiliary profile calculation flags.
 * @param aux_flags_6 Auxiliary parameter 6.
 * @param aux_flags_7 Auxiliary parameter 7.
 *
 * @return byte * Pointer to flight profile state buffer
 *
 * Address: c000:3071 (near)
 */
// Function: wp_info_compute_flightplan_profile_near (palette_blitter_3071 at c000:3071)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Instruction at (ram,0x000c1e91) overlaps instruction at (ram,0x000c1e90)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x000c3114) */
/* WARNING: Removing unreachable block (ram,0x000c3108) */
/* WARNING: Switch with 1 destination removed at 0x000cce6a */
/* WARNING: Removing unreachable block (ram,0x000c382f) */

byte * wp_info_compute_flightplan_profile_near(undefined2 caller_cs,int *p_flight_record,int squadron_idx,int flight_idx,undefined2 aux_flags_5,
                        undefined2 aux_flags_6,undefined2 aux_flags_7)

{
  uint *p_wp_word_1;
  int *p_leg_int_val;
  byte is_speed_valid;
  code *p_char_token;
  uint3 calling_segment;
  char entry_char;
  uint format_flags;
  byte *p_byte_limit;
  byte *p_byte_next;
  int squadron_rec_offset;
  uint dialog_control_flag;
  undefined2 salvo_mode_flag;
  int leg_time_seconds;
  byte *reg_dx_val0;
  byte *reg_dx_val1;
  byte *reg_dx_val2;
  byte *reg_dx_val3;
  byte *reg_dx_val4;
  undefined2 reg_dx_val5;
  byte *reg_dx_val6;
  int reg_dx_val7;
  int reg_dx_val8;
  int *p_target_int_val;
  undefined2 *p_target_word;
  int ground_track_deg;
  undefined1 *p_wind_head_word;
  int adjusted_altitude;
  uint tot_status_flag;
  uint *p_stack_word_20;
  int *p_coord_x_val;
  undefined1 *p_stack_word_22;
  undefined1 *p_stack_word_23;
  undefined1 *p_stack_word_24;
  undefined1 *p_stack_word_25;
  undefined2 *p_stack_word_26;
  undefined2 *p_stack_word_27;
  int saved_si;
  undefined1 *p_stack_word_28;
  byte *saved_di;
  uint *saved_ss;
  bool is_profile_active;
  byte is_takeoff_point;
  undefined1 calc_intermediate_word;
  bool is_turning_point;
  long packed_tot_seconds;
  undefined4 packed_profile_coord;
  byte *p_byte_src;
  long packed_leg_distance;
  int profile_max_alt;
  undefined4 profile_graph_origin_y;
  undefined4 profile_graph_origin_x;
  undefined2 profile_color_attr;
  undefined1 profile_coord_w4;
  undefined1 profile_coord_w3;
  undefined1 profile_coord_w2;
  undefined1 profile_coord_w1;
  undefined1 profile_coord_w0;
  undefined2 wp_formation_spacing;
  int total_fuel_lbs;
  uint packed_route_distance;
  byte *p_route_buf_e4;
  undefined2 stack_saved_val_24;
  int profile_step_idx;
  int stack_saved_val_28;
  byte *p_route_buf_d4;
  int total_route_nm;
  byte *p_route_buf_c2;
  byte *p_route_buf_c0;
  byte *p_route_buf_be;
  int stack_saved_val_44;
  uint wp_approach_angle;
  undefined1 wp_threat_sector;
  undefined1 wp_threat_level;
  undefined2 wp_nav_status;
  undefined4 wp_entry_flags;
  int wp_coord_dy;
  int wp_coord_dx;
  undefined2 wp_grid_x;
  int calc_speed_kts;
  undefined4 wp_weapon_type;
  int dialog_width;
  byte *p_route_buf_16;
  undefined1 *p_coord_word_14;
  uint wp_time_minutes;
  uint wp_time_hours;
  uint wp_ride_height;
  undefined2 wp_altitude_ft;
  int *p_event_header;
  uint *p_coord_word_4;
  
  p_target_word = (undefined2 *)&stack0xfffe;
  p_stack_word_22 = &stack0xfffe;
  p_stack_word_27 = (undefined2 *)&stack0xfffe;
  wp_formation_spacing = 0x3086;
  func_0x000182f0();
  p_char_token = (code *)swi(0x3f);
  (*p_char_token)();
  p_char_token = (code *)swi(0x3f);
  (*p_char_token)();
  p_char_token = (code *)swi(0x3f);
  (*p_char_token)();
  p_char_token = (code *)swi(0x3f);
  (*p_char_token)();
  p_char_token = (code *)swi(0x3f);
  (*p_char_token)();
  p_byte_next = (byte *)(saved_si + 10);
  if (iRam000408f0 == 0) {
    p_byte_next = (byte *)vga_driver_3ae5();
    return p_byte_next;
  }
  g_render_squadron_idx = uRam000408f2;
  do {
    if (iRam000408f4 <= g_render_squadron_idx) {
      p_byte_next = (byte *)vga_driver_3ae5();
      return p_byte_next;
    }
    total_fuel_lbs = 0x58;
    packed_route_distance = 0x41;
    if (0 < *(int *)(g_render_squadron_idx * 2 + -0x262e)) {
      for (profile_step_idx = 0; ground_track_deg = CONCAT11(wp_threat_level,wp_threat_sector),
          profile_step_idx < *(int *)(g_render_squadron_idx * 2 + -0x262e) + *(int *)(g_render_squadron_idx * 2 + -0x260c);
          profile_step_idx = profile_step_idx + 1) {
        format_flags = profile_step_idx * 0x7c;
        p_target_int_val = (int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + format_flags);
        dialog_control_flag = packed_route_distance;
        if (*p_target_int_val == 3) {
          p_target_int_val[0x31] = total_fuel_lbs;
          profile_step_idx = g_render_squadron_idx * 0x7c0 + -0x4218 + format_flags;
          if ((*(int *)(profile_step_idx + 0x2a) != 6) && (packed_route_distance = *(uint *)(profile_step_idx + 0x26), packed_route_distance < 9)) {
            profile_step_idx = packed_route_distance * 2;
            switch(packed_route_distance) {
            case 0:
              func_0x0000f7e2();
              *(int *)0xd791 = *(int *)0xd791 + 1;
              p_byte_next = (byte *)vga_driver_9653();
              return p_byte_next;
            default:
              p_stack_word_27 = (undefined2 *)&stack0xff26;
              entry_char = '\x04';
              do {
                p_target_word = p_target_word + -1;
                p_stack_word_27 = p_stack_word_27 + -1;
                *p_stack_word_27 = *p_target_word;
                entry_char = entry_char + -1;
              } while ('\0' < entry_char);
              *(int *)(p_byte_next + profile_step_idx + -0x3b7d) = *(int *)(p_byte_next + profile_step_idx + -0x3b7d) + 0x34b3;
              return (byte *)(format_flags | 0x8b);
            case 2:
              wp_altitude_ft = (byte *)0x7ac;
              func_0x0000f40e();
              uRam000407b0 = func_0x0000f40e();
              uRam000407ac = func_0x0000f40e();
              uRam0004081c = func_0x0000f40e();
              uRam00040820 = func_0x0000f40e();
              uRam00040824 = func_0x0000f40e();
              p_event_header = (int *)(wp_coord_dx + 0x21);
              uRam00040828 = func_0x0000f40e();
              uRam0004082c = func_0x0000f40e();
              uRam00040830 = func_0x0000f40e();
              uRam000407b4 = func_0x0000f40e();
              uRam000407d4 = func_0x0000f40e();
              uRam000407b8 = func_0x0000f40e();
              for (profile_step_idx = 0; profile_step_idx < 5; profile_step_idx = profile_step_idx + 1) {
                packed_profile_coord = func_0x0000f40e();
                *(undefined2 *)(profile_step_idx * 4 + -0x4372) = (int)((ulong)packed_profile_coord >> 0x10);
                *(undefined2 *)(profile_step_idx * 4 + -0x4374) = (int)packed_profile_coord;
              }
              uRam000407d8 = func_0x0000f40e();
              uRam000407d0 = func_0x0000f40e();
              p_coord_word_4 = (uint *)(wp_coord_dy + -0x14);
              uRam000407f4 = func_0x0000f40e();
              uRam000407f8 = func_0x0000f40e();
              uRam00040804 = func_0x0000f40e();
              uRam000407fc = func_0x0000f40e();
              uRam00040800 = func_0x0000f40e();
              for (profile_step_idx = 0; profile_step_idx < 4; profile_step_idx = profile_step_idx + 1) {
                packed_profile_coord = func_0x0000f40e();
                *(undefined2 *)(profile_step_idx * 4 + -0x4322) = (int)((ulong)packed_profile_coord >> 0x10);
                *(undefined2 *)(profile_step_idx * 4 + -0x4324) = (int)packed_profile_coord;
              }
              uRam00040808 = func_0x0000f40e();
              uRam000407a4 = func_0x0000f40e();
              wp_coord_dy = 0;
              wp_coord_dx = 0x10;
              uRam000407dc = func_0x0000f40e();
              uRam000407e4 = func_0x0000f40e();
              uRam000407e8 = func_0x0000f40e();
              p_byte_next = (byte *)0x16;
              saved_di = (byte *)0x18;
              uRam000407e0 = func_0x0000f40e();
              uRam000407ec = func_0x0000f40e();
              uRam000407f0 = func_0x0000f40e();
              uRam00040834 = func_0x0000f40e();
              p_route_buf_be = (byte *)0xb;
              p_route_buf_c0 = (byte *)0x3a;
              p_route_buf_c2 = (byte *)0x17;
              break;
            case 4:
              goto switchD_c000_31f6_caseD_4;
            case 5:
              break;
            case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            case 7:
              LOCK();
              is_takeoff_point = p_byte_next[(int)&wp_altitude_ft + 1];
              p_byte_next[(int)&wp_altitude_ft + 1] = (byte)profile_step_idx;
              UNLOCK();
              p_byte_next[CONCAT11((char)((uint)profile_step_idx >> 8),is_takeoff_point)] =
                   p_byte_next[CONCAT11((char)((uint)profile_step_idx >> 8),is_takeoff_point)] + (char)format_flags;
              func_0x0000f7e2();
              if (g_render_squadron_idx < 6) {
                func_0x0000f7e2();
              }
              else {
                func_0x0000f7e2();
              }
              flightplan_2afe();
              func_0x0000f7e2();
              func_0x0000f7e2();
              p_stack_word_20 = (uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec);
              packed_route_distance = *p_stack_word_20 >> 5;
              if ((packed_route_distance & 1) == *(uint *)0xb628) {
                func_0x0000f7e2();
                if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) >> 5 & 1)
                    == 0) {
                  for (profile_max_alt = 0; profile_max_alt < 5; profile_max_alt = profile_max_alt + 1) {
                    func_0x0000f7e2();
                  }
                }
                else {
                  func_0x0000f7e2();
                }
              }
              else {
                *(uint *)0xb628 = packed_route_distance & 1;
                if ((*p_stack_word_20 >> 5 & 1) == 0) {
                  vga_driver_7631();
                }
                else {
                  vga_driver_73c0();
                }
              }
              flightplan_2afe();
              func_0x0000f7e2();
              profile_coord_w0 = 0;
              func_0x0000f7e2();
              profile_coord_w1 = 0;
              func_0x0000f7e2();
              profile_coord_w2 = 0;
              func_0x0000f7e2();
              profile_coord_w3 = 0;
              func_0x0000f7e2();
              func_0x0000f7e2();
              if ((*(byte *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) & 1) == 0) {
                p_event_header = (int *)(g_render_squadron_idx * 0x7c0 + -0x4218);
                p_coord_word_4 = (uint *)0x34b3;
                if ((((uint)p_event_header[g_render_target_idx * 0x3e + 0x16] >> 2 & 1) == 0) &&
                   (p_event_header[(g_render_target_idx + -1) * 0x3e] != 4)) {
                  func_0x0000f7e2();
                  func_0x0000f7e2();
                }
                else {
                  func_0x0000f7e2();
                  func_0x0000f7e2();
                }
              }
              else {
                func_0x0000f7e2();
                func_0x0000f7e2();
              }
              func_0x0000f7e2();
              func_0x0000f7e2();
              if (*(int *)0xb626 == 0) {
                flightplan_2afe();
              }
              else {
                squadron_rec_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
                profile_step_idx = *(int *)(squadron_rec_offset + 0xc);
                if ((profile_step_idx < 0) || ((profile_step_idx < 1 && (*(uint *)(squadron_rec_offset + 10) < 0x8d01)))) {
                  func_0x00019e2a();
                  func_0x00019ada();
                  ui_controls_25bb();
                  func_0x00019d84();
                }
                ui_controls_2b91();
                ui_controls_2797();
                packed_route_distance = func_0x00019d84();
                wp_weapon_type = (byte *)((ulong)packed_route_distance << 0x10);
                ui_controls_2c71();
                func_0x00019d84();
                map_view_0663();
                ui_controls_2b91();
                flightplan_2afe();
              }
              profile_coord_w0 = 0;
              saved_di = (byte *)0x1d;
              wp_formation_spacing = 0x5ea4;
              func_0x0000f7e2();
              profile_coord_w1 = 0;
              wp_formation_spacing = 0x5ee0;
              func_0x0000f7e2();
              profile_coord_w2 = 0;
              wp_formation_spacing = 0x5f1c;
              func_0x0000f7e2();
              profile_coord_w3 = 0;
              wp_formation_spacing = 0x5f57;
              func_0x0000f7e2();
              func_0x0000f7e2();
              profile_step_idx = g_render_target_idx;
              squadron_rec_offset = g_render_squadron_idx;
              p_byte_next = (byte *)(squadron_rec_offset * 0x7c0 + -0x4218 + profile_step_idx * 0x7c);
              if (*(int *)p_byte_next != 3) {
                p_byte_next = (byte *)vga_driver_6906();
                return p_byte_next;
              }
              func_0x0000f7e2();
              p_byte_limit = (byte *)(g_render_target_idx * 0x7c);
              leg_time_seconds = 0x7c0;
              packed_route_distance = 0x34b3;
              p_target_int_val = (int *)0x34b3;
              format_flags = *(uint *)(p_byte_limit + g_render_squadron_idx * 0x7c0 + -0x41f2);
              p_coord_x_val = (int *)p_flight_record;
              adjusted_altitude = (int)((ulong)p_flight_record >> 0x10);
              if (format_flags < 0xb) {
                is_profile_active = (int)format_flags < 0;
                p_stack_word_20 = (uint *)(format_flags * 2);
                salvo_mode_flag = 0xc000;
                p_wind_head_word = &stack0xfffe;
                switch(format_flags) {
                case 1:
                  p_route_buf_be = (byte *)0xc000;
                  p_route_buf_c0 = (byte *)0x2020;
                  func_0x00018942();
                  p_route_buf_16 = (byte *)*(undefined2 *)0xdbc;
                  wp_weapon_type = (byte *)CONCAT22(*(undefined2 *)0xdbe,p_route_buf_16);
                  for (p_coord_word_14 = (undefined1 *)0x0; (int)p_coord_word_14 < 0x20;
                      p_coord_word_14 = (undefined1 *)((int)p_coord_word_14 + 1)) {
                    for (p_route_buf_16 = (byte *)0x0; (int)p_route_buf_16 < 0x20;
                        p_route_buf_16 = p_route_buf_16 + 1) {
                      if (((((0 < (int)p_coord_word_14) &&
                            ((((byte *)wp_weapon_type)[-0x20] & 0x80) != (*wp_weapon_type & 0x80))) ||
                           (((int)p_coord_word_14 < 0x1f &&
                            ((((byte *)wp_weapon_type)[0x20] & 0x80) != (*wp_weapon_type & 0x80))))) ||
                          ((0 < (int)p_route_buf_16 &&
                           ((((byte *)wp_weapon_type)[-1] & 0x80) != (*wp_weapon_type & 0x80))))) ||
                         (((int)p_route_buf_16 < 0x1f &&
                          ((((byte *)wp_weapon_type)[1] & 0x80) != (*wp_weapon_type & 0x80))))) {
                        p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] = 0;
                      }
                      wp_weapon_type = (byte *)CONCAT22(wp_weapon_type._2_2_,(byte *)wp_weapon_type + 1);
                    }
                  }
                  dialog_width = 1;
                  while (dialog_width != 0) {
                    p_route_buf_16 = (byte *)0x0;
                    dialog_width = 0;
                    for (p_coord_word_14 = (undefined1 *)0x0; (int)p_coord_word_14 < 0x20;
                        p_coord_word_14 = (undefined1 *)((int)p_coord_word_14 + 1)) {
                      for (p_route_buf_16 = (byte *)0x0; (int)p_route_buf_16 < 0x20;
                          p_route_buf_16 = p_route_buf_16 + 1) {
                        if ((0 < (int)p_coord_word_14) &&
                           ((char)p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1 <
                            (int)(char)p_route_buf_16[((int)p_coord_word_14 + -1) * 0x20 + -0x47c8])) {
                          p_route_buf_16[((int)p_coord_word_14 + -1) * 0x20 + -0x47c8] =
                               p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1;
                          dialog_width = dialog_width + 1;
                        }
                        if (((int)p_coord_word_14 < 0x1f) &&
                           ((char)p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1 <
                            (int)(char)p_route_buf_16[((int)p_coord_word_14 + 1) * 0x20 + -0x47c8])) {
                          p_route_buf_16[((int)p_coord_word_14 + 1) * 0x20 + -0x47c8] =
                               p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1;
                          dialog_width = dialog_width + 1;
                        }
                        if ((0 < (int)p_route_buf_16) &&
                           ((char)p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1 <
                            (int)(char)p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c9])) {
                          p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c9] =
                               p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1;
                          dialog_width = dialog_width + 1;
                        }
                        if (((int)p_route_buf_16 < 0x1f) &&
                           ((char)p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1 <
                            (int)(char)p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c7])) {
                          p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c7] =
                               p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1;
                          dialog_width = dialog_width + 1;
                        }
                      }
                    }
                  }
                  return p_route_buf_16;
                case 2:
                  do {
                    p_event_header = (int *)*(undefined2 *)((int)p_stack_word_20 + ground_track_deg + 0x32);
                    p_route_buf_c0 = (byte *)0xc2c3;
                    p_route_buf_be = (byte *)salvo_mode_flag;
                    func_0x000073f1();
                    p_coord_word_4 = (uint *)((int)p_coord_word_4 + 1);
                    while (salvo_mode_flag = 0x718, *(int *)((int)p_byte_next * 2 + -0x262e) <= (int)p_coord_word_4) {
                      profile_step_idx = *(int *)((int)p_byte_next * 2 + -0x262e);
                      if ((0 < profile_step_idx) && (*(int *)((int)p_byte_next * 2 + -0x260c) != 0)) {
                        p_coord_word_4 = (uint *)*(int *)((int)p_byte_next * 0x7c0 + (profile_step_idx + -1) * 0x7c +
                                                    -0x4208);
                        p_event_header = (int *)*(undefined2 *)((int)p_coord_word_4 * 0x74 + 0x2e);
                        p_route_buf_be = (byte *)0x718;
                        p_route_buf_c0 = (byte *)0xc341;
                        func_0x000073f1();
                      }
                      p_byte_next = p_byte_next + 1;
                      if (g_active_airfield_max_idx <= (int)p_byte_next) {
                        return p_byte_next;
                      }
                      p_coord_word_4 = (uint *)0x0;
                    }
                    ground_track_deg = (int)p_coord_word_4 * 0x7c;
                    p_stack_word_20 = (uint *)((int)p_byte_next * 0x7c0 + -0x4218);
                  } while( true );
                case 3:
                  out(0x34b3,p_byte_limit);
                  *(undefined2 *)0xcc4c = 1;
                  *(undefined2 *)0xcaa = 1;
                  p_byte_next = (byte *)p_coord_x_val[7];
                  g_cmd_list_scroll_y = p_coord_x_val[8];
                  g_cmd_list_scroll_x = (int)p_byte_next;
                  return p_byte_next;
                case 4:
switchD_c000_5ffa_caseD_4:
                  *(int *)0xcd8 = (int)p_byte_limit;
                  func_0x0000eb25();
                  p_byte_next = (byte *)func_0x0000229a();
                  *(undefined2 *)0xcc4e = 1;
                  *(undefined2 *)0xcaa = 0;
                  return p_byte_next;
                case 5:
                  uRam0004078a = 0x34b3;
                  pbRam00040788 = p_byte_limit;
                  return p_byte_limit;
                case 6:
                  vga_driver_8343();
                  if (((int)p_stack_word_20[1] < 1) && ((int)p_stack_word_20[1] < 0)) {
                    p_stack_word_20[1] = 0;
                    *p_stack_word_20 = 0;
                  }
                  else {
                    profile_step_idx = g_render_target_idx * leg_time_seconds;
                    leg_time_seconds = 0x7c0;
                    profile_step_idx = g_render_squadron_idx * 0x7c0 + profile_step_idx;
                    p_stack_word_20 = (uint *)(profile_step_idx + -0x4206);
                    if ((0 < *(int *)(profile_step_idx + -0x4204)) &&
                       ((1 < *(int *)(profile_step_idx + -0x4204) || (0x5180 < *p_stack_word_20)))) {
                      *(undefined2 *)(profile_step_idx + -0x4204) = 1;
                      *p_stack_word_20 = 0x5180;
                    }
                  }
                  p_char_token = (code *)swi(0x3f);
                  (*p_char_token)();
                  packed_route_distance = *p_stack_word_20;
                  is_takeoff_point = (byte)((uint)p_stack_word_20 >> 8);
                  p_byte_next[0x7cb9] = p_byte_next[0x7cb9] | is_takeoff_point;
                  if (leg_time_seconds != 2 && (byte)(is_takeoff_point + (char)(packed_route_distance * -0x5f >> 8)) == '\0')
                  goto code_r0x000c8020;
                  p_char_token = (code *)swi(0x3f);
                  (*p_char_token)();
                  vga_driver_4b86();
                  for (saved_di = (byte *)0x0; (int)saved_di < 3; saved_di = saved_di + 1) {
code_r0x000c8020:
                    func_0x00007305();
                  }
                  p_byte_next = (byte *)func_0x000022cd();
                  return p_byte_next;
                case 7:
                  *(char *)0x578b = *(char *)0x578b + '\x01';
                  format_flags = CONCAT11((char)((uint)p_byte_limit >> 8) + *(char *)0x78b,(char)p_byte_limit);
code_r0x000c012a:
                  g_cmd_list_scroll_y = packed_route_distance;
                  g_cmd_list_scroll_x = format_flags;
                  *(int *)0xcc48 = *(int *)((int)*(undefined4 *)p_stack_word_20 + 0x12) - p_coord_x_val[1];
                  *(int *)0xcc4a = *(int *)((int)*(undefined4 *)p_stack_word_20 + 0x14) - p_coord_x_val[2];
                  wp_time_hours = p_stack_word_20[1];
                  packed_route_distance = *p_stack_word_20;
                  wp_time_minutes = packed_route_distance;
                  if (*(uint *)(packed_route_distance + 4) != 0 || *(uint *)(packed_route_distance + 2) != 0) {
                    wp_time_minutes = *(uint *)(packed_route_distance + 2);
                    wp_time_hours = *(uint *)(packed_route_distance + 4);
                  }
                  *(undefined2 *)0xb5fa = 0x8000;
                  *(int *)0xb602 = *(int *)(wp_time_minutes + 0x16) - *(int *)(wp_time_minutes + 0x12);
                  p_byte_next = (byte *)(*(int *)(wp_time_minutes + 0x18) - *(int *)(wp_time_minutes + 0x14));
                  *(int *)0xb604 = (int)p_byte_next;
                  *(undefined2 *)0xcc4e = 0;
                  *(undefined2 *)0xcaa = 1;
                  return p_byte_next;
                case 8:
                  is_turning_point = false;
                  map_view_0403();
                  if (is_profile_active || is_turning_point) {
                    func_0x0001a311();
                    ui_controls_2b91();
                    p_route_buf_be = (byte *)0x1666;
                    func_0x0001a311();
                    p_route_buf_be = (byte *)0x166b;
                    ui_controls_2b91();
                    p_route_buf_c2 = reg_dx_val2;
                    func_0x0001c1ab();
                    p_route_buf_be = (byte *)0x1690;
                    func_0x0001a311();
                    p_route_buf_be = (byte *)0x1695;
                    ui_controls_2b91();
                    p_route_buf_c2 = reg_dx_val3;
                    p_route_buf_c0 = (byte *)wp_nav_status;
                    func_0x0001a311();
                    ui_controls_2b91();
                    func_0x0001c1ab();
                    p_route_buf_be = (byte *)0x16c4;
                    ui_controls_25bb();
                    p_route_buf_be = (byte *)0x16c9;
                    packed_profile_coord = func_0x00019d84();
                    profile_step_idx = (int)p_coord_x_val * 0x7c0 + -0x4218 + adjusted_altitude * 0x7c;
                    *(undefined2 *)(profile_step_idx + 0x72) = (int)((ulong)packed_profile_coord >> 0x10);
                    *(undefined2 *)(profile_step_idx + 0x70) = (int)packed_profile_coord;
                  }
                  else {
                    func_0x0001a311();
                    ui_controls_2b91();
                    p_route_buf_be = (byte *)0x15bf;
                    func_0x0001a311();
                    p_route_buf_be = (byte *)0x15c4;
                    ui_controls_2b91();
                    p_route_buf_c2 = reg_dx_val0;
                    func_0x0001c1ab();
                    p_route_buf_be = (byte *)0x15e9;
                    func_0x0001a311();
                    p_route_buf_be = (byte *)0x15ee;
                    ui_controls_2b91();
                    p_route_buf_c2 = reg_dx_val1;
                    p_route_buf_c0 = (byte *)wp_nav_status;
                    func_0x0001a311();
                    ui_controls_2b91();
                    func_0x0001c1ab();
                    p_route_buf_be = (byte *)0x161d;
                    ui_controls_25bb();
                    p_route_buf_be = (byte *)0x1622;
                    packed_profile_coord = func_0x00019d84();
                    *(int *)(p_coord_word_14 + 0x72) = (int)((ulong)packed_profile_coord >> 0x10);
                    *(int *)(p_coord_word_14 + 0x70) = (int)packed_profile_coord;
                  }
                  salvo_mode_flag = 0x7c0;
                  packed_route_distance = (int)p_coord_x_val * 0x7c0 + -0x4218 + adjusted_altitude * 0x7c;
                  is_profile_active = 0xff8f < packed_route_distance;
                  p_target_word = (undefined2 *)(packed_route_distance + 0x70);
                  is_turning_point = (POPCOUNT((uint)p_target_word & 0xff) & 1U) == 0;
                  p_route_buf_be = (byte *)0x1724;
                  map_view_0403();
                  if ((is_profile_active) && (!is_turning_point)) {
                    wp_entry_flags = (undefined2 *)CONCAT22(0x34b3,p_target_word);
                    p_route_buf_be = (byte *)0x173a;
                    p_stack_word_27 = p_target_word;
                    ui_controls_2b91();
                    p_route_buf_c2 = reg_dx_val4;
                    p_route_buf_c0 = (byte *)salvo_mode_flag;
                    p_route_buf_be = (byte *)p_stack_word_27;
                    func_0x00019760();
                    packed_profile_coord = func_0x00019d84();
                    p_target_word[1] = (int)((ulong)packed_profile_coord >> 0x10);
                    *wp_entry_flags = (int)packed_profile_coord;
                  }
                  p_route_buf_be = (byte *)0x1770;
                  func_0x0001a311();
                  p_route_buf_c0 = (byte *)0x191d;
                  p_route_buf_c2 = (byte *)0x177a;
                  p_route_buf_be = (byte *)reg_dx_val5;
                  ui_controls_2c71();
                  p_route_buf_c0 = (byte *)0x191d;
                  p_route_buf_c2 = (byte *)0x177f;
                  packed_profile_coord = func_0x00019d84();
                  p_route_buf_be = (byte *)0x1790;
                  map_view_07c3();
                  p_route_buf_be = (byte *)0x1795;
                  ui_controls_2b91();
                  p_route_buf_c0 = (byte *)((ulong)packed_profile_coord >> 0x10);
                  p_route_buf_be = (byte *)packed_profile_coord;
                  p_route_buf_c2 = reg_dx_val6;
                  ui_controls_2797();
                  func_0x00019d84();
                  ui_controls_2c71();
                  func_0x00019d84();
                  func_0x0001a311();
                  ui_controls_2c71();
                  func_0x00019d84();
                  map_view_0506();
                  func_0x0001a311();
                  map_view_07c3();
                  ui_controls_2b91();
                  ui_controls_2797();
                  func_0x00019d84();
                  ui_controls_2c71();
                  func_0x00019d84();
                  func_0x0001a311();
                  ui_controls_2c71();
                  func_0x00019d84();
                  map_view_0506();
                  ui_controls_2b91();
                  packed_profile_coord = map_view_0077();
                  wp_altitude_ft = (byte *)((int)p_coord_x_val * 0x7c0 + -0x4218 + adjusted_altitude * 0x7c);
                  *(undefined2 *)((int)wp_altitude_ft + 0x38) = (int)((ulong)packed_profile_coord >> 0x10);
                  *(undefined2 *)((int)wp_altitude_ft + 0x36) = (int)packed_profile_coord;
                  ui_controls_2b91();
                  packed_profile_coord = map_view_0077();
                  *(undefined2 *)((int)wp_altitude_ft + 0x3c) = (int)((ulong)packed_profile_coord >> 0x10);
                  *(undefined2 *)((int)wp_altitude_ft + 0x3a) = (int)packed_profile_coord;
                  func_0x0001a311();
                  ui_controls_2c71();
                  packed_profile_coord = func_0x00019d84();
                  p_event_header = (int *)((ulong)packed_profile_coord >> 0x10);
                  p_coord_word_4 = (uint *)packed_profile_coord;
                  map_view_07c3();
                  ui_controls_2b91();
                  ui_controls_2797();
                  func_0x00019d84();
                  ui_controls_2c71();
                  func_0x00019d84();
                  func_0x0001a311();
                  ui_controls_2c71();
                  func_0x00019d84();
                  map_view_0506();
                  func_0x0001a311();
                  map_view_07c3();
                  ui_controls_2b91();
                  ui_controls_2797();
                  func_0x00019d84();
                  ui_controls_2c71();
                  func_0x00019d84();
                  func_0x0001a311();
                  ui_controls_2c71();
                  func_0x00019d84();
                  map_view_0506();
                  ui_controls_2b91();
                  packed_profile_coord = map_view_0077();
                  *(undefined2 *)((int)wp_altitude_ft + 0x40) = (int)((ulong)packed_profile_coord >> 0x10);
                  *(undefined2 *)((int)wp_altitude_ft + 0x3e) = (int)packed_profile_coord;
                  ui_controls_2b91();
                  packed_profile_coord = map_view_0077();
                  *(undefined2 *)((int)wp_altitude_ft + 0x44) = (int)((ulong)packed_profile_coord >> 0x10);
                  *(undefined2 *)((int)wp_altitude_ft + 0x42) = (int)packed_profile_coord;
                  *(undefined2 *)((int)wp_altitude_ft + 0x76) = 9;
                  *(undefined2 *)((int)wp_altitude_ft + 0x74) = 0x1d;
                  ui_controls_2c71();
                  func_0x00019d84();
                  map_view_0663();
                  map_view_0506();
                  ui_controls_2b91();
                  packed_profile_coord = map_view_0077();
                  *(undefined2 *)((int)wp_altitude_ft + 0x48) = (int)((ulong)packed_profile_coord >> 0x10);
                  *(undefined2 *)((int)wp_altitude_ft + 0x46) = (int)packed_profile_coord;
                  *(uint *)((int)wp_altitude_ft + 0x2c) = *(uint *)((int)wp_altitude_ft + 0x2c) & 0xffbf;
                  return (byte *)0x1;
                case 9:
                  *(int *)0x872 = (int)p_byte_limit;
                  p_char_token = (code *)swi(0x3f);
                  (*p_char_token)();
                  g_render_target_idx = calc_speed_kts;
                  p_char_token = (code *)swi(0x3f);
                  entry_char = (*p_char_token)();
                  saved_di = (byte *)0x1e;
                  *(char *)(p_stack_word_20 + profile_step_idx * 0x3e + squadron_rec_offset * 0x3e0 + -0x210c) =
                       (char)p_stack_word_20[profile_step_idx * 0x3e + squadron_rec_offset * 0x3e0 + -0x210c] + entry_char;
                  p_char_token = (code *)swi(0x3f);
                  profile_step_idx = (*p_char_token)();
                  p_byte_next = p_byte_next + 1;
                  (&stack0x0cdb)[(int)p_byte_next] = (&stack0x0cdb)[(int)p_byte_next] | (byte)p_stack_word_20;
                  p_byte_limit = (byte *)*p_flight_record;
                  if (p_byte_limit == (byte *)0x3) goto LAB_c000_b852;
                  if (p_byte_limit != (byte *)0x2) {
                    return p_byte_limit;
                  }
                  goto LAB_c000_b88d;
                case 10:
                  return p_byte_limit;
                }
              }
              else {
                if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f2) != 0) {
                  p_route_buf_be = (byte *)uRam00040838._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam00040838;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f2) != 6) {
                  p_route_buf_be = (byte *)uRam0004083c._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam0004083c;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f2) != 4) {
                  p_route_buf_be = (byte *)uRam00040840._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam00040840;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f2) != 2) {
                  p_route_buf_be = (byte *)uRam00040844._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam00040844;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f2) != 8) {
                  p_route_buf_be = (byte *)0x8;
                  p_route_buf_c0 = (byte *)0x1d;
                  p_route_buf_c2 = uRam00040848._2_2_;
                  func_0x0000f7e2();
                }
                if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f2) != 10) {
                  p_route_buf_be = (byte *)uRam0004084c._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam0004084c;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 2) {
                  p_route_buf_be = (byte *)0x5;
                  p_route_buf_c0 = (byte *)0x1d;
                  p_route_buf_c2 = uRam00040858._2_2_;
                  func_0x0000f7e2();
                  p_route_buf_be = (byte *)uRam00040854._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam00040854;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                else if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 4) {
                  p_route_buf_be = (byte *)0x5;
                  p_route_buf_c0 = (byte *)0x1d;
                  p_route_buf_c2 = uRam00040858._2_2_;
                  func_0x0000f7e2();
                  p_route_buf_be = (byte *)uRam00040854._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam00040854;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                else if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 6) {
                  p_route_buf_be = (byte *)0x5;
                  p_route_buf_c0 = (byte *)0x1d;
                  p_route_buf_c2 = uRam00040858._2_2_;
                  func_0x0000f7e2();
                  p_route_buf_be = (byte *)uRam00040854._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam00040854;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                else if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 0xc)
                {
                  p_route_buf_be = (byte *)0x5;
                  p_route_buf_c0 = (byte *)0x1d;
                  p_route_buf_c2 = uRam00040858._2_2_;
                  func_0x0000f7e2();
                  p_route_buf_be = (byte *)uRam00040854._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam00040854;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                else if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 0xe)
                {
                  p_route_buf_be = (byte *)0x5;
                  p_route_buf_c0 = (byte *)0x1d;
                  p_route_buf_c2 = uRam00040858._2_2_;
                  func_0x0000f7e2();
                  p_route_buf_be = (byte *)uRam00040854._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam00040854;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                else if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 10) {
                  p_route_buf_be = (byte *)0x5;
                  p_route_buf_c0 = (byte *)0x1d;
                  p_route_buf_c2 = uRam00040858._2_2_;
                  func_0x0000f7e2();
                  p_route_buf_be = (byte *)uRam00040854._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam00040854;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                else if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 8) {
                  p_route_buf_be = (byte *)0x5;
                  p_route_buf_c0 = (byte *)0x1d;
                  p_route_buf_c2 = uRam00040858._2_2_;
                  func_0x0000f7e2();
                  p_route_buf_be = (byte *)uRam00040854._2_2_;
                  p_route_buf_c0 = (byte *)(int)uRam00040854;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                }
                if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 6) {
                  p_route_buf_be = (byte *)0x1d;
                  p_route_buf_c0 = (byte *)uRam0004085c._2_2_;
                  p_route_buf_c2 = (byte *)uRam0004085c;
                  func_0x0000f7e2();
LAB_c000_678b:
                  if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f0) >> 3 & 7)
                      == 1) {
                    p_route_buf_be = (byte *)uRam00040864._2_2_;
                    p_route_buf_c0 = (byte *)(undefined2)uRam00040864;
                    p_route_buf_c2 = (byte *)0xf40;
                    func_0x0000f7e2();
                  }
                  else {
                    p_route_buf_be = (byte *)uRam00040864._2_2_;
                    p_route_buf_c0 = (byte *)(undefined2)uRam00040864;
                    p_route_buf_c2 = (byte *)0xf40;
                    func_0x0000f7e2();
                  }
                  p_route_buf_be = &profile_coord_w4;
                  p_route_buf_c0 = (byte *)0xf40;
                  p_route_buf_c2 = (byte *)0x6840;
                  flightplan_2afe();
                  p_route_buf_be = (byte *)0x1d;
                  p_route_buf_c0 = (byte *)uRam00040868._2_2_;
                  p_route_buf_c2 = (byte *)uRam00040868;
                  func_0x0000f7e2();
                  p_route_buf_be = &profile_coord_w4;
                  p_route_buf_c0 = (byte *)0xf40;
                  p_route_buf_c2 = (byte *)0x68ab;
                  flightplan_2afe();
                  p_route_buf_be = (byte *)0x1d;
                  p_route_buf_c0 = (byte *)uRam0004086c._2_2_;
                  p_route_buf_c2 = (byte *)uRam0004086c;
                  func_0x0000f7e2();
                  p_route_buf_be = (byte *)iRam000407a2;
                  p_route_buf_c0 = pbRam000407a0;
                  p_route_buf_c2 = (byte *)0xf40;
                  func_0x0000f7e2();
                  p_route_buf_be = pbRam000407a0;
                  p_route_buf_c0 = (byte *)0xf40;
                  p_route_buf_c2 = (byte *)0x6976;
                  p_byte_next = (byte *)func_0x0000f7e2();
                  return p_byte_next;
                }
                if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 8) {
                  p_route_buf_be = (byte *)0x1d;
                  p_route_buf_c0 = (byte *)uRam0004085c._2_2_;
                  p_route_buf_c2 = (byte *)uRam0004085c;
                  func_0x0000f7e2();
                  goto LAB_c000_678b;
                }
                p_byte_limit = (byte *)(g_render_target_idx * 0x7c);
                profile_step_idx = 0x7c0;
                packed_route_distance = *(uint *)(p_byte_limit + g_render_squadron_idx * 0x7c0 + -0x41f2);
                if (10 < packed_route_distance) goto LAB_c000_678b;
                p_stack_word_22 = (undefined1 *)(packed_route_distance * 2);
                calc_intermediate_word = (undefined1)((uint)p_stack_word_22 >> 8);
                switch(packed_route_distance) {
                case 0:
                  break;
                case 1:
                  *(byte **)(p_stack_word_22 + (int)p_byte_next) = p_byte_limit + *(int *)(p_stack_word_22 + (int)p_byte_next);
                  return p_byte_limit;
                case 2:
                  p_byte_next = (byte *)(((uint)p_byte_limit | 0xb9) + 0xd300);
                  if (p_byte_next != (byte *)0x0) {
                    return p_byte_next;
                  }
                  if (*(char *)(((uint)p_byte_limit | 0xb9) + 0x1e70) == '\0') {
                    wp_altitude_ft = (byte *)0x1;
                    while (((int)wp_altitude_ft < 0xff &&
                           (*(char *)(*(int *)((int)wp_altitude_ft * 2 + -0x4d1e) + 0x5b70) != -1))) {
                      wp_altitude_ft = (byte *)((int)wp_altitude_ft + 1);
                    }
                    if (wp_altitude_ft == (byte *)0xff) {
                      return (byte *)0x0;
                    }
                  }
                  else {
                    wp_altitude_ft = (byte *)(uint)*(byte *)(squadron_idx + 0x4b70);
                  }
                  p_route_buf_be = (byte *)(*(int *)((int)wp_altitude_ft * 2 + -0x4d1e) + 0x5b78);
                  p_route_buf_c0 = (byte *)0xc000;
                  p_route_buf_c2 = (byte *)0xfff7;
                  ui_controls_1b9e();
                  wp_ride_height = (uint)wp_altitude_ft;
                  while (wp_ride_height = wp_ride_height + 1, (int)wp_ride_height < 0x100) {
                    p_leg_int_val = (int *)(wp_ride_height * 2 + -0x4d1e);
                    *p_leg_int_val = *p_leg_int_val + 8;
                  }
                  if ((*(byte *)((int)*(undefined4 *)0xdbc + flight_idx * 0x20 + squadron_idx) & 0x80) != 0)
                  {
                    calling_segment = (uint3)p_flight_record;
                    p_flight_record = (int *)(ulong)(calling_segment | 0x400000);
                  }
                  profile_step_idx = *(int *)((int)wp_altitude_ft * 2 + -0x4d1e);
                  *(undefined1 *)(profile_step_idx + 0x5b70) = p_flight_record._0_1_;
                  *(undefined1 *)(profile_step_idx + 0x5b71) = p_flight_record._2_1_;
                  *(undefined2 *)(profile_step_idx + 0x5b72) = aux_flags_5;
                  *(undefined2 *)(profile_step_idx + 0x5b74) = aux_flags_6;
                  *(undefined2 *)(profile_step_idx + 0x5b76) = aux_flags_7;
                  *(undefined1 *)(flight_idx * 0x20 + squadron_idx + 0x4b70) = (undefined1)wp_altitude_ft;
                  iRam0001ff0a = iRam0001ff0a + 8;
                  return (byte *)0x1;
                case 3:
                  iRam00034b4d = *(int *)p_byte_next;
                  p_route_buf_be = (byte *)0x64c;
                  func_0x00014074();
                  func_0x0000aa4e();
                  p_route_buf_be = (byte *)0x671;
                  func_0x00013b0f();
                  p_route_buf_be = (byte *)0x682;
                  func_0x00014074();
                  func_0x0000aa4e();
                  p_route_buf_be = (byte *)0x6a6;
                  func_0x00013b0f();
                  func_0x0000aa4e();
                  p_route_buf_be = (byte *)0x9e3;
                  p_route_buf_c0 = (byte *)0x6ce;
                  ui_main_menu_2156();
                  p_route_buf_be = (byte *)0x13a5;
                  p_route_buf_c0 = (byte *)0x6e9;
                  ui_main_menu_2156();
                  func_0x0000aa4e();
                  p_route_buf_be = (byte *)0x9e3;
                  p_route_buf_c0 = (byte *)0x70f;
                  ui_main_menu_2156();
                  p_route_buf_be = (byte *)0x13a5;
                  p_route_buf_c0 = (byte *)0x727;
                  ui_main_menu_2156();
                  func_0x0000aa4e();
                  p_route_buf_be = (byte *)0x752;
                  func_0x00013b0f();
                  p_route_buf_be = (byte *)0x76f;
                  func_0x00014074();
                  func_0x0000aa4e();
                  p_route_buf_be = (byte *)0x793;
                  func_0x00013b0f();
                  p_route_buf_be = (byte *)0x13a5;
                  p_route_buf_c0 = (byte *)0x7ae;
                  ui_main_menu_2156();
                  func_0x0000aa4e();
                  p_route_buf_be = (byte *)0x9e3;
                  p_route_buf_c0 = (byte *)0xa36;
                  p_byte_next = (byte *)func_0x0000ab70();
                  return p_byte_next;
                case 4:
                  p_byte_limit = (byte *)g_render_squadron_idx;
                  if ((g_render_target_idx == 0) && (p_byte_next != (byte *)0x1)) {
                    return p_byte_limit;
                  }
                  if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) & 0x100)
                      == 0) {
                    wp_grid_x = g_render_squadron_idx;
                  }
                  else {
                    wp_grid_x = g_active_airfield_min_idx;
                  }
                  g_render_squadron_idx = wp_grid_x;
                  profile_step_idx = -0x4000;
                  while( true ) {
                    if ((int)p_stack_word_27[-0x33] <= g_render_squadron_idx) {
                      g_render_squadron_idx = (int)p_byte_limit;
                      return p_byte_limit;
                    }
                    if (g_render_squadron_idx == 0) {
                      if (*(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c) == 4) {
                        p_stack_word_27[-0x3c] = 1;
                      }
                      else {
                        p_stack_word_27[-0x3c] = 0;
                      }
                    }
                    if (p_byte_next + -1 < (byte *)0x6) break;
                    p_route_buf_be = (byte *)(p_stack_word_27 + -0x32);
                    p_route_buf_c2 = (byte *)0xd1be;
                    p_route_buf_c0 = (byte *)profile_step_idx;
                    flightplan_2afe();
                    p_char_token = (code *)swi(0x3f);
                    entry_char = (*p_char_token)();
                    p_stack_word_27 = (undefined2 *)*p_stack_word_27;
                    ((byte *)((int)p_stack_word_27 + (int)p_byte_limit))[0x6c4] =
                         ((byte *)((int)p_stack_word_27 + (int)p_byte_limit))[0x6c4] + entry_char;
                    g_render_squadron_idx = g_render_squadron_idx + 1;
                    profile_step_idx = 0x1696;
                  }
                  ground_track_deg = (int)(p_byte_next + -1) * 2;
                  profile_step_idx = *(int *)(ground_track_deg + 2) + *(int *)0xcc48;
                  ground_track_deg = *(int *)(ground_track_deg + 4) + *(int *)0xcc4a;
                  p_stack_word_27[-2] = profile_step_idx + *(int *)0xb602;
                  p_stack_word_27[-1] = ground_track_deg + *(int *)0xb604;
                  func_0x0000eb42();
                  *(undefined2 *)0xced6 = 0;
                  *(undefined2 *)0xced8 = 0;
                  *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
                  *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
                  func_0x0000aa4e();
                  *(undefined2 *)0xcd8 = 0x18;
                  if (*(int *)0xb5fa != -0x8000) {
                    p_route_buf_be = (byte *)0x271;
                    func_0x00013b0f();
                    p_route_buf_be = (byte *)0x285;
                    func_0x00013b0f();
                    p_route_buf_be = (byte *)0x299;
                    func_0x00014074();
                    p_route_buf_be = (byte *)0x2ad;
                    func_0x00014074();
                  }
                  p_route_buf_be = (byte *)0x2ba;
                  func_0x00013b0f();
                  p_route_buf_be = (byte *)0x2c9;
                  func_0x00013b0f();
                  p_route_buf_be = (byte *)0x2d6;
                  func_0x00014074();
                  p_route_buf_be = (byte *)0x2e5;
                  func_0x00014074();
                  *(int *)0xb5fa = profile_step_idx;
                  *(int *)0xb5fc = ground_track_deg;
                  *(undefined2 *)0xb5fe = p_stack_word_27[-2];
                  *(undefined2 *)0xb600 = p_stack_word_27[-1];
                  p_byte_limit = (byte *)0x0;
                  goto switchD_c000_5ffa_caseD_4;
                case 5:
                  goto switchD_c000_6701_caseD_5;
                case 6:
                  p_stack_word_22 = (undefined1 *)CONCAT11(calc_intermediate_word,*p_stack_word_22);
                case 9:
                  do {
                    is_takeoff_point = (byte)profile_step_idx;
                    if (p_byte_limit[(int)&profile_color_attr + ((int)p_stack_word_22 << (is_takeoff_point & 0x1f))] != 0) {
                      if ((0 < (int)p_coord_word_14) &&
                         (p_byte_limit[(int)&profile_color_attr + ((int)(p_coord_word_14 + -1) << (is_takeoff_point & 0x1f))] ==
                          0)) {
                        p_byte_limit[(int)&profile_color_attr + ((int)(p_coord_word_14 + -1) << (is_takeoff_point & 0x1f))] =
                             p_byte_limit[(int)&profile_color_attr + ((int)p_stack_word_22 << (is_takeoff_point & 0x1f))];
                      }
                      if (((int)p_coord_word_14 < 0x1f) &&
                         (p_route_buf_16[(int)&profile_color_attr + ((int)(p_coord_word_14 + 1) << (is_takeoff_point & 0x1f))]
                          == 0)) {
                        p_route_buf_16[(int)(&profile_color_attr + (int)(p_coord_word_14 + 1) * 0x10)] =
                             p_route_buf_16[(int)(&profile_color_attr + (int)p_coord_word_14 * 0x10)];
                      }
                      if ((0 < (int)p_route_buf_16) &&
                         ((&stack0x0000 + (int)p_coord_word_14 * 0x20)[(int)(p_route_buf_16 + -0x417)] ==
                          '\0')) {
                        p_event_header = &profile_color_attr + (int)p_coord_word_14 * 0x10;
                        *(byte *)((int)p_event_header + (int)(p_route_buf_16 + -1)) =
                             *(byte *)((int)p_event_header + (int)p_route_buf_16);
                      }
                      if (((int)p_route_buf_16 < 0x1f) &&
                         ((&stack0x0000 + (int)p_coord_word_14 * 0x20)[(int)(p_route_buf_16 + -0x415)] ==
                          '\0')) {
                        p_coord_word_4 = &profile_color_attr + (int)p_coord_word_14 * 0x10;
                        *(byte *)((int)p_coord_word_4 + (int)(p_route_buf_16 + 1)) =
                             *(byte *)((int)p_coord_word_4 + (int)p_route_buf_16);
                      }
                    }
                    p_route_buf_16 = p_route_buf_16 + 1;
                    while (0x1f < (int)p_route_buf_16) {
                      p_coord_word_14 = p_coord_word_14 + 1;
                      if (0x1f < (int)p_coord_word_14) {
                        profile_graph_origin_y = (byte *)CONCAT22(*(undefined2 *)0xdbe,
                                                      (byte *)*(undefined2 *)0xdbc);
                        profile_graph_origin_x = (byte *)CONCAT22(*(undefined2 *)0xdc2,
                                                      (byte *)*(undefined2 *)0xdc0);
                        for (p_coord_word_14 = (undefined1 *)0x0; (int)p_coord_word_14 < 0x20;
                            p_coord_word_14 = (undefined1 *)((int)p_coord_word_14 + 1)) {
                          for (p_route_buf_16 = (byte *)0x0; (int)p_route_buf_16 < 0x20;
                              p_route_buf_16 = (byte *)((int)p_route_buf_16 + 1)) {
                            if (*(char *)((int)&profile_color_attr +
                                         (int)p_route_buf_16 + (int)p_coord_word_14 * 0x20) == '\x02') {
                              *profile_graph_origin_y = *profile_graph_origin_y | 0x80;
                              *profile_graph_origin_x = *profile_graph_origin_x | 0x80;
                            }
                            profile_graph_origin_y = (byte *)CONCAT22(profile_graph_origin_y._2_2_,(byte *)profile_graph_origin_y + 1);
                            profile_graph_origin_x = (byte *)CONCAT22(profile_graph_origin_x._2_2_,(byte *)profile_graph_origin_x + 1);
                          }
                        }
                        p_byte_next = (byte *)vga_driver_2002();
                        return p_byte_next;
                      }
                      p_route_buf_16 = (byte *)0x0;
                    }
                    profile_step_idx = 5;
                    p_byte_limit = p_route_buf_16;
                    p_stack_word_22 = p_coord_word_14;
                  } while( true );
                case 7:
                  do {
                    p_coord_word_4 = (uint *)0x34b3;
                    func_0x000073f1();
                    func_0x000073f1();
                    if (*p_event_header == 4) {
                      func_0x000073f1();
                    }
                    wp_ride_height = wp_ride_height + 1;
                    while (*(int *)((int)wp_altitude_ft * 2 + -0x262e) <= (int)wp_ride_height) {
                      if ((0 < *(int *)((int)wp_altitude_ft * 2 + -0x262e)) &&
                         (*(int *)((int)wp_altitude_ft * 2 + -0x260c) != 0)) {
                        func_0x000073f1();
                        if (wp_weapon_type._2_2_ != 0) {
                          func_0x000073f1();
                        }
                        func_0x000073f1();
                      }
                      wp_altitude_ft = wp_altitude_ft + 1;
                      if (g_active_airfield_max_idx <= (int)wp_altitude_ft) {
                        return wp_altitude_ft;
                      }
                      wp_ride_height = 0;
                    }
                    if (wp_ride_height == g_render_target_idx) {
                      func_0x000073f1();
                    }
                    else {
                      func_0x000073f1();
                    }
                    if (wp_weapon_type._2_2_ != 0) {
                      func_0x000073f1();
                    }
                    wp_weapon_type = (byte *)0x10000;
                    p_event_header = (int *)((int)wp_altitude_ft * 0x7c0 + -0x4218 + wp_ride_height * 0x7c);
                  } while( true );
                case 8:
                  profile_step_idx = CONCAT11(calc_intermediate_word,(char)p_stack_word_22 + '\a');
                  p_byte_src = (byte *)(profile_step_idx + 0x1d);
                  is_takeoff_point = *p_byte_src;
                  *p_byte_src = *p_byte_src + 0x34;
                  is_speed_valid = p_byte_next[profile_step_idx + 0x51];
                  p_byte_next[profile_step_idx + 0x51] = is_speed_valid << 2 | (byte)(CONCAT11(0xcb < is_takeoff_point,is_speed_valid) >> 7);
                  p_route_buf_be = (byte *)p_event_header;
                  p_route_buf_c0 = (byte *)0xc000;
                  p_route_buf_c2 = (byte *)0xc737;
                  p_byte_next = (byte *)func_0x0000caa8();
                  return p_byte_next;
                case 10:
                  p_route_buf_be = (byte *)0xc000;
                  p_route_buf_c0 = (byte *)0x114;
                  func_0x0000f7e2();
                  *(undefined2 *)0xcc4c = 0;
                  packed_route_distance = p_coord_word_4[1];
                  format_flags = *p_coord_word_4;
                  p_stack_word_20 = p_coord_word_4;
                  p_target_int_val = p_event_header;
                  goto code_r0x000c012a;
                }
LAB_c000_b852:
                if (calc_speed_kts < 0) {
                  return (byte *)0x0;
                }
                p_route_buf_be = (byte *)0x1d;
                p_route_buf_c0 = (byte *)iRam000407a2;
                p_route_buf_c2 = pbRam000407a0;
                func_0x0000f7e2();
                is_takeoff_point = (undefined1 *)0xfff1 < &p_route_buf_c2;
                p_char_token = (code *)swi(0x3f);
                (*p_char_token)();
                p_stack_word_22 = &stack0xffff + (-(uint)is_takeoff_point - profile_step_idx);
                p_byte_src = p_stack_word_22 + (int)p_byte_next;
                *p_byte_src = *p_byte_src << 1 | (char)*p_byte_src < '\0';
LAB_c000_b88d:
                if (0 < *(int *)(p_stack_word_22 + -0x30)) {
                  if (*(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c) == 5) {
                    vga_driver_c24a();
                    vga_driver_c1b7();
                    calc_intermediate_word = g_render_squadron_idx < 0;
                    profile_step_idx = g_render_squadron_idx * 2;
                    *(undefined2 *)(profile_step_idx + -0x260c) = 0;
                    p_char_token = (code *)swi(0x3f);
                    (*p_char_token)();
                    entry_char = (char)((uint)profile_step_idx >> 8);
                    p_char_token = (code *)swi(0x3f);
                    is_takeoff_point = (*p_char_token)();
                    if (!(bool)calc_intermediate_word) {
                      *saved_di = is_takeoff_point;
                      p_stack_word_22[0x2170] = p_stack_word_22[0x2170] + entry_char;
                      goto code_r0x000cb8fd;
                    }
                  }
                  *(undefined2 *)0xd9be = *(undefined2 *)(p_stack_word_22 + -0x3a);
                  *(undefined2 *)0xd9c0 = *(undefined2 *)(p_stack_word_22 + -0x38);
                  *(undefined2 *)0xcaa = 0;
                  p_byte_next = (byte *)0x2170;
code_r0x000cb8fd:
                  p_byte_limit = pbRam000217c8;
                  g_cmd_list_scroll_y = *(undefined2 *)0xca;
                  g_cmd_list_scroll_x = p_byte_limit;
                  *(undefined2 *)0xd9c2 = 0x8000;
                  *(undefined2 *)0xd9c4 = 0x8000;
                  *(undefined2 *)0xd9c6 = 0x8000;
                  *(undefined2 *)0xd9c8 = 0x8000;
                  vga_driver_c34f();
                  g_squadron_cursor_x = *(undefined2 *)(p_stack_word_22 + -0x3a);
                  g_squadron_cursor_y = *(undefined2 *)(p_stack_word_22 + -0x38);
                  p_byte_next = (byte *)func_0x0000229a();
                  return p_byte_next;
                }
                if (*(int *)(p_stack_word_22 + -0x30) == 0) {
                  *(undefined2 *)0xcaa = 0;
                  *(undefined2 *)0xd9be = *(undefined2 *)(p_stack_word_22 + -0x3a);
                  *(undefined2 *)0xd9c0 = *(undefined2 *)(p_stack_word_22 + -0x38);
                  p_byte_next = pbRam000217c8;
                  g_cmd_list_scroll_y = uRam000217ca;
                  g_cmd_list_scroll_x = p_byte_next;
                  *(undefined2 *)0xd9c2 = 0x8000;
                  *(undefined2 *)0xd9c4 = 0x8000;
                  *(undefined2 *)0xd9c6 = 0x8000;
                  *(undefined2 *)0xd9c8 = 0x8000;
                  vga_driver_c34f();
                  g_squadron_cursor_x = *(undefined2 *)(p_stack_word_22 + -0x3a);
                  g_squadron_cursor_y = *(undefined2 *)(p_stack_word_22 + -0x38);
                  p_byte_next = (byte *)func_0x0000229a();
                  return p_byte_next;
                }
                if (0xe < *(int *)(g_render_squadron_idx * 2 + -0x262e)) {
                  return (byte *)0x0;
                }
                p_byte_next = *(byte **)(p_stack_word_22 + -0x3a);
                if ((int)p_byte_next < *(int *)0xd92) {
                  return p_byte_next;
                }
                if (*(int *)0xd96 < (int)p_byte_next) {
                  return p_byte_next;
                }
                if (*(int *)(p_stack_word_22 + -0x38) < *(int *)0xd94) {
                  return p_byte_next;
                }
                if (*(int *)0xd98 < *(int *)(p_stack_word_22 + -0x38)) {
                  return p_byte_next;
                }
                profile_step_idx = *(int *)0xd84;
                squadron_rec_offset = *(int *)0xd8c;
                ground_track_deg = *(int *)0xd8c;
                leg_time_seconds = *(int *)(p_stack_word_22 + -0x3a);
                adjusted_altitude = *(int *)0xd80;
                *(int *)(p_stack_word_22 + -2) = ground_track_deg / 2;
                *(int *)(p_stack_word_22 + -0x34) =
                     (profile_step_idx * squadron_rec_offset + ground_track_deg / 2 + (leg_time_seconds - adjusted_altitude)) / *(int *)0xd8c;
                *(int *)(p_stack_word_22 + -0x32) =
                     (*(int *)0xd86 * *(int *)0xd8c +
                     *(int *)(p_stack_word_22 + -2) + (*(int *)(p_stack_word_22 + -0x38) - *(int *)0xd82)) /
                     *(int *)0xd8c;
                if (*(int *)(p_stack_word_22 + -0x30) < 0) {
                  g_render_target_idx = *(int *)(g_render_squadron_idx * 2 + -0x262e) + -1;
                }
                if (*(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c) == 5) {
                  vga_driver_c24a();
                  vga_driver_c1b7();
                  *(undefined2 *)(g_render_squadron_idx * 2 + -0x260c) = 0;
                  p_char_token = (code *)swi(0x3f);
                  (*p_char_token)();
                  p_char_token = (code *)swi(0x3f);
                  (*p_char_token)();
                }
                p_char_token = (code *)swi(0x3f);
                (*p_char_token)();
                if (g_render_target_idx < 1) {
                  p_char_token = (code *)swi(0x3f);
                  (*p_char_token)();
                  goto LAB_c000_bb11;
                }
                if (*(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c) != 5) {
                  p_char_token = (code *)swi(0x3f);
                  (*p_char_token)();
                  goto LAB_c000_bb11;
                }
                vga_driver_c24a();
                vga_driver_c1b7();
                *(undefined2 *)(g_render_squadron_idx * 2 + -0x260c) = 0;
                g_render_target_idx = g_render_target_idx + -1;
                p_wind_head_word = p_stack_word_22;
              }
              p_char_token = (code *)swi(0x3f);
              (*p_char_token)();
              g_render_target_idx = g_render_target_idx + 1;
              p_char_token = (code *)swi(0x3f);
              (*p_char_token)();
              p_stack_word_22 = p_wind_head_word;
LAB_c000_bb11:
              *(undefined2 *)0xd9c2 = 0x8000;
              *(undefined2 *)0xd9c4 = 0x8000;
              *(undefined2 *)0xd9c6 = 0x8000;
              *(undefined2 *)0xd9c8 = 0x8000;
              *(undefined2 *)0xcaa = 0;
              vga_driver_c34f();
              *(undefined2 *)0xd9be = *(undefined2 *)(p_stack_word_22 + -0x3a);
              *(undefined2 *)0xd9c0 = *(undefined2 *)(p_stack_word_22 + -0x38);
              p_byte_next = pbRam000217c8;
              g_cmd_list_scroll_y = uRam000217ca;
              g_cmd_list_scroll_x = p_byte_next;
              g_squadron_cursor_x = 0x8000;
              g_squadron_cursor_y = 0x8000;
              return p_byte_next;
            case 8:
              *(undefined1 *)0x6ea1 = 0;
              *(undefined2 *)0xb3b6 = 0xc000;
              p_stack_word_23 = (undefined1 *)0xb3b4;
              *(undefined2 *)0xb3b4 = 0x2617;
              ui_controls_2c71();
              *(undefined2 *)(p_stack_word_23 + -2) = 0x191d;
              p_stack_word_24 = p_stack_word_23 + -4;
              *(undefined2 *)(p_stack_word_23 + -4) = 0x261c;
              packed_profile_coord = func_0x00019d84();
              *(int *)(p_stack_word_24 + -2) = (int)packed_profile_coord;
              *(int *)(p_stack_word_24 + -4) = (int)((ulong)packed_profile_coord >> 0x10);
              *(undefined2 *)(p_stack_word_24 + -6) = 0x191d;
              p_stack_word_25 = p_stack_word_24 + -8;
              *(undefined2 *)(p_stack_word_24 + -8) = 0x262c;
              ui_controls_2c71();
              *(undefined2 *)(p_stack_word_25 + -2) = 0x191d;
              p_stack_word_26 = (undefined2 *)(p_stack_word_25 + -4);
              *(undefined2 *)(p_stack_word_25 + -4) = 0x2631;
              func_0x00019d84();
              p_stack_word_26[1] = 0x191d;
              *p_stack_word_26 = 0x263c;
              pbRam00040784 = (byte *)map_view_0663();
              return (byte *)pbRam00040784;
            }
            uRam00040838 = func_0x0000f40e();
            p_route_buf_be = (byte *)0xb;
            p_route_buf_c0 = (byte *)0x1;
            p_route_buf_c2 = p_byte_next;
            uRam0004083c = func_0x0000f40e();
            p_route_buf_be = (byte *)0xb;
            p_route_buf_c0 = (byte *)0x3a;
            p_route_buf_c2 = (byte *)0x17;
            uRam00040840 = func_0x0000f40e();
            wp_coord_dx = wp_coord_dx + 0x14;
            p_route_buf_be = (byte *)0xb;
            p_route_buf_c0 = (byte *)0x3a;
            p_route_buf_c2 = (byte *)0x17;
            uRam00040844 = func_0x0000f40e();
            p_route_buf_be = (byte *)0xb;
            p_route_buf_c0 = (byte *)0x1;
            p_route_buf_c2 = p_byte_next;
            uRam00040848 = func_0x0000f40e();
            wp_coord_dy = wp_coord_dy + 0x80;
switchD_c000_6701_caseD_5:
            p_route_buf_be = (byte *)0xb;
            p_route_buf_c0 = (byte *)0x3a;
            p_route_buf_c2 = (byte *)0x17;
            uRam0004084c = func_0x0000f40e();
            p_route_buf_c0 = (byte *)0xb79e;
            p_route_buf_c2 = (byte *)0x5;
            uRam00040850 = func_0x0000f40e();
            p_route_buf_be = (byte *)0xb;
            p_route_buf_c0 = (byte *)0x10;
            p_route_buf_c2 = saved_di;
            uRam00040854 = func_0x0000f40e();
            p_route_buf_c2 = (byte *)(wp_coord_dy + -0x6c);
            p_route_buf_be = (byte *)0x5;
            p_route_buf_c0 = (byte *)(wp_coord_dx + 0x2d);
            uRam00040858 = func_0x0000f40e();
            p_route_buf_be = (byte *)0xb;
            p_route_buf_c0 = (byte *)0x64;
            p_route_buf_c2 = (byte *)0x17;
            uRam0004085c = func_0x0000f40e();
            p_route_buf_c0 = (byte *)0xb7bf;
            p_route_buf_c2 = (byte *)0x5;
            uRam00040860 = func_0x0000f40e();
            p_route_buf_be = (byte *)0xb;
            p_route_buf_c0 = (byte *)0x10;
            p_route_buf_c2 = saved_di;
            uRam00040864 = func_0x0000f40e();
            p_route_buf_c0 = (byte *)0xb7c6;
            p_route_buf_c2 = (byte *)0x5;
            uRam00040868 = func_0x0000f40e();
            p_route_buf_be = (byte *)0xb;
            p_route_buf_c0 = (byte *)0x1;
            p_route_buf_c2 = p_byte_next;
            uRam0004086c = func_0x0000f40e();
            p_route_buf_be = (byte *)0xf40;
            p_route_buf_c0 = (byte *)0x4b5a;
            func_0x0000f7e2();
            p_route_buf_be = (byte *)0xf40;
            p_route_buf_c0 = (byte *)0x4b7c;
            p_byte_next = (byte *)func_0x0000f7e2();
            return p_byte_next;
          }
          total_fuel_lbs = total_fuel_lbs + 1;
        }
        else {
          p_target_int_val = (int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + profile_step_idx * 0x3c10);
          if (*p_target_int_val == 6) {
            p_target_int_val[0x31] = 0x20;
            format_flags = profile_step_idx * 0x3c10;
          }
          else {
            *(uint *)(g_render_squadron_idx * 0x7c0 + packed_route_distance * 0x7c + -0x41b6) = packed_route_distance;
            dialog_control_flag = packed_route_distance + 1;
            format_flags = packed_route_distance;
          }
        }
        packed_route_distance = dialog_control_flag;
        profile_step_idx = format_flags * 0x7c;
        squadron_rec_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + profile_step_idx;
        ground_track_deg = *(int *)(squadron_rec_offset + 0x4a);
        p_byte_next = (byte *)*(undefined2 *)(squadron_rec_offset + 0x4e);
        wp_threat_sector = SUB21(p_byte_next,0);
        wp_threat_level = (undefined1)((uint)p_byte_next >> 8);
        saved_di = (byte *)(total_route_nm - ground_track_deg);
        if (0 < profile_step_idx) {
          func_0x00019e2a();
          func_0x00019e2a();
          profile_step_idx = func_0x0001c1ab();
          func_0x00019ada();
          packed_route_distance = 0x5444;
          ui_controls_2797();
          ui_controls_25df();
          p_byte_next = (byte *)map_view_0048();
          profile_step_idx = (profile_step_idx + -1) * 0x7c;
          *(undefined2 *)(g_render_squadron_idx * 0x7c0 + profile_step_idx + -0x41fe) = p_byte_next;
          total_fuel_lbs = reg_dx_val7;
          p_route_buf_e4 = p_byte_next;
        }
        total_route_nm = ground_track_deg;
      }
      profile_step_idx = 0;
      while (ground_track_deg = g_render_squadron_idx * 2,
            profile_step_idx < *(int *)(ground_track_deg + -0x262e) + *(int *)(ground_track_deg + -0x260c)) {
        p_char_token = (code *)swi(0x3f);
        squadron_rec_offset = (*p_char_token)();
        p_byte_next[ground_track_deg] = p_byte_next[ground_track_deg] + (char)squadron_rec_offset;
        if (squadron_rec_offset == 0) {
          flightplan_2afe();
          profile_step_idx = 3;
          p_char_token = (code *)swi(0x3f);
          (*p_char_token)();
        }
        ground_track_deg = profile_step_idx * 0x7c;
        salvo_mode_flag = *(undefined2 *)(g_render_squadron_idx * 0x7c0 + ground_track_deg + -0x41ca);
        wp_threat_sector = (undefined1)salvo_mode_flag;
        wp_threat_level = (undefined1)((uint)salvo_mode_flag >> 8);
        if (profile_step_idx < 1) {
          ui_controls_0f78();
          p_byte_src = (byte *)ui_controls_101a();
          p_target_int_val = (int *)(profile_step_idx * 0x7c);
          p_event_header = p_target_int_val;
          profile_step_idx = g_render_squadron_idx;
          p_target_int_val[profile_step_idx * 0x3e0 + -0x20fa] = (int)((ulong)p_byte_src >> 0x10);
          p_target_int_val[profile_step_idx * 0x3e0 + -0x20fb] = (int)(byte *)p_byte_src;
          profile_step_idx = g_render_squadron_idx;
          p_target_int_val[profile_step_idx * 0x3e0 + -0x20da] = 0;
          p_target_int_val[profile_step_idx * 0x3e0 + -0x20d9] = 0;
        }
        else {
          ui_controls_0f78();
          ui_controls_0f78();
          profile_step_idx = reg_dx_val8;
          func_0x00019e2a();
          func_0x0001b889();
          packed_leg_distance = map_view_0077();
          squadron_rec_offset = 4;
          do {
            wp_approach_angle = (uint)((ulong)packed_leg_distance >> 0x10);
            stack_saved_val_44 = (int)packed_leg_distance * 2;
            wp_approach_angle = wp_approach_angle << 1 | (uint)((int)packed_leg_distance < 0);
            packed_leg_distance = CONCAT22(wp_approach_angle,stack_saved_val_44);
            squadron_rec_offset = squadron_rec_offset + -1;
          } while (squadron_rec_offset != 0);
          squadron_rec_offset = (profile_step_idx + -1) * 0x7c;
          profile_step_idx = g_render_squadron_idx;
          map_view_07c3();
          ui_controls_2b91();
          packed_tot_seconds = map_view_0077();
          p_route_buf_be = (byte *)((ulong)packed_tot_seconds >> 0x10);
          leg_time_seconds = (int)packed_tot_seconds;
          p_route_buf_c2 = (byte *)((ulong)(packed_tot_seconds + packed_leg_distance) >> 0x10);
          profile_step_idx = profile_step_idx * 0x7c0 + -0x4218 + ground_track_deg;
          *(uint *)(profile_step_idx + 0x6a) = wp_approach_angle;
          *(int *)(profile_step_idx + 0x68) = stack_saved_val_44;
          profile_step_idx = g_render_squadron_idx * 0x7c0 + -0x4218 + ground_track_deg;
          *(int *)(profile_step_idx + 0x6e) = (int)p_route_buf_be;
          *(int *)(profile_step_idx + 0x6c) = leg_time_seconds;
          profile_step_idx = g_render_squadron_idx * 0x7c0 + -0x4218;
          wp_weapon_type = (byte *)CONCAT22(profile_step_idx,0x34b3);
          packed_leg_distance = packed_tot_seconds + packed_leg_distance +
                   CONCAT22(*(undefined2 *)(profile_step_idx + squadron_rec_offset + 0x66),
                            *(undefined2 *)(profile_step_idx + squadron_rec_offset + 100));
          *(undefined2 *)(profile_step_idx + ground_track_deg + 0x66) = (int)((ulong)packed_leg_distance >> 0x10);
          *(undefined2 *)(profile_step_idx + ground_track_deg + 100) = (int)packed_leg_distance;
          p_coord_word_14 = (undefined1 *)(g_render_squadron_idx * 0x7c0 + -0x4218);
          p_route_buf_16 = (byte *)0x34b3;
          p_stack_word_28 = p_coord_word_14 + ground_track_deg;
          packed_route_distance = *(uint *)(p_stack_word_28 + 10);
          p_wind_head_word = p_coord_word_14 + squadron_rec_offset;
          format_flags = *(uint *)(p_wind_head_word + 10);
          p_target_int_val = (int *)((*(int *)(p_stack_word_28 + 0xc) - *(int *)(p_wind_head_word + 0xc)) -
                           (uint)(packed_route_distance < *(uint *)(p_wind_head_word + 10)));
          p_char_token = (code *)swi(0x3f);
          p_route_buf_c0 = (byte *)leg_time_seconds;
          dialog_control_flag = (*p_char_token)();
          *(uint *)(p_wind_head_word + (int)p_stack_word_28) = *(uint *)(p_wind_head_word + (int)p_stack_word_28) & dialog_control_flag;
          (&stack0x0cc2)[leg_time_seconds] = (&stack0x0cc2)[leg_time_seconds] + (char)dialog_control_flag;
          profile_step_idx = g_render_squadron_idx;
          adjusted_altitude = 0x7c0;
          p_char_token = (code *)swi(0x3f);
          packed_profile_coord = (*p_char_token)();
          dialog_control_flag = (uint)packed_profile_coord;
          p_wp_word_1 = (uint *)(adjusted_altitude + profile_step_idx * 0x7c0 + -0x4218 + squadron_rec_offset);
          *p_wp_word_1 = *p_wp_word_1 & dialog_control_flag;
          (&stack0x0cc2)[leg_time_seconds] = (&stack0x0cc2)[leg_time_seconds] + (char)packed_profile_coord;
          wp_altitude_ft = (byte *)(g_render_squadron_idx * 0x7c0 + -0x4218);
          wp_ride_height = 0x34b3;
          p_byte_next = wp_altitude_ft + squadron_rec_offset;
          p_byte_src = (byte *)CONCAT22(leg_time_seconds,p_byte_next);
          tot_status_flag = dialog_control_flag + *(uint *)(p_byte_next + 0x22);
          *(uint *)(wp_altitude_ft + ground_track_deg + 0x24) =
               (packed_route_distance - format_flags) +
               (int)((ulong)packed_profile_coord >> 0x10) + *(int *)(p_byte_next + 0x24) +
               (uint)CARRY2(dialog_control_flag,*(uint *)(p_byte_next + 0x22)) + (uint)CARRY2((uint)p_target_int_val,tot_status_flag);
          *(uint *)(wp_altitude_ft + ground_track_deg + 0x22) = (int)p_target_int_val + tot_status_flag;
        }
        saved_di = (byte *)((ulong)p_byte_src >> 0x10);
        p_byte_next = (byte *)p_byte_src;
        p_coord_word_4 = (uint *)((int)p_target_int_val * 0x7c);
        p_stack_word_20 = p_coord_word_4;
        if (p_coord_word_4[g_render_squadron_idx * 0x3e0 + -0x210c] == 3) {
          p_stack_word_20 = (uint *)(p_coord_word_4 + g_render_squadron_idx * 0x3e0 + -0x210c)[6];
          packed_leg_distance = vga_driver_804f();
          p_byte_next = (byte *)((ulong)packed_leg_distance >> 0x10);
          ground_track_deg = 4;
          packed_route_distance = wp_approach_angle;
          profile_step_idx = stack_saved_val_44;
          do {
            is_profile_active = profile_step_idx < 0;
            profile_step_idx = profile_step_idx * 2;
            packed_route_distance = packed_route_distance << 1 | (uint)is_profile_active;
            ground_track_deg = ground_track_deg + -1;
          } while (ground_track_deg != 0);
          if (CONCAT22(packed_route_distance,profile_step_idx) < packed_leg_distance) {
            flightplan_2afe();
            p_char_token = (code *)swi(0x3f);
            (*p_char_token)();
            p_stack_word_20 = saved_ss;
          }
        }
        total_route_nm = *(int *)(g_render_squadron_idx * 0x7c0 + (int)p_stack_word_20 * 0x7c + -0x41c6);
        profile_step_idx = (int)p_stack_word_20 * 0x7c + 1;
      }
      ground_track_deg = g_render_squadron_idx * 0x7c0;
      stack_saved_val_28 = *(int *)(ground_track_deg + -0x4212);
      p_route_buf_d4 = (byte *)*(undefined2 *)(ground_track_deg + -0x4210);
      profile_step_idx = *(int *)(ground_track_deg + -0x4208);
      if (*(int *)(g_render_squadron_idx * 2 + -0x262e) < 2) {
        p_byte_next = (byte *)vga_driver_3a4c();
        return p_byte_next;
      }
      p_route_buf_e4 = (byte *)*(undefined2 *)(ground_track_deg + -0x41fe);
      if (((int)p_route_buf_e4 < 0x13c) && (0x2d < (int)p_route_buf_e4)) {
        if (((int)p_route_buf_e4 < 0x2e) || (0x87 < (int)p_route_buf_e4)) {
          if (((int)p_route_buf_e4 < 0x88) || (0xe1 < (int)p_route_buf_e4)) {
            if ((0xe1 < (int)p_route_buf_e4) && ((int)p_route_buf_e4 < 0x13c)) {
              if (*(int *)(profile_step_idx * 0x74 + 0x22) == 0) {
                p_char_token = (code *)swi(0x3f);
                (*p_char_token)();
              }
              p_route_buf_e4 = (byte *)0x180;
              stack_saved_val_28 = stack_saved_val_28 + 0xb00;
switchD_c000_31f6_caseD_4:
            }
          }
          else {
            if (*(int *)(profile_step_idx * 0x74 + 0x22) == 1) {
              p_char_token = (code *)swi(0x3f);
              (*p_char_token)();
            }
            p_route_buf_e4 = (byte *)0x100;
            p_route_buf_d4 = p_route_buf_d4 + 0xb00;
          }
        }
        else {
          if (*(int *)(profile_step_idx * 0x74 + 0x22) == 0) {
            p_char_token = (code *)swi(0x3f);
            (*p_char_token)();
          }
          p_route_buf_e4 = (byte *)0x80;
          stack_saved_val_28 = stack_saved_val_28 + -0xb00;
        }
      }
      else {
        if (*(int *)(profile_step_idx * 0x74 + 0x22) == 1) {
          p_char_token = (code *)swi(0x3f);
          (*p_char_token)();
        }
        p_route_buf_e4 = (byte *)0x0;
        p_route_buf_d4 = p_route_buf_d4 + -0xb00;
      }
      *(undefined2 *)(g_render_squadron_idx * 0x7c0 + -0x41f8) = p_route_buf_e4;
      *(int *)(g_render_squadron_idx * 0x7c0 + -0x41fc) = stack_saved_val_28;
      *(int *)(g_render_squadron_idx * 0x7c0 + -0x41fa) = (int)p_route_buf_d4;
      p_byte_next = p_route_buf_d4;
    }
    g_render_squadron_idx = g_render_squadron_idx + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Create and initialize modal Waypoint Info and flight profile dialog
 *
 * Constructs modal dialog window (0xb6e4: 'Waypoint Info', 0xb9df: 'Waypoint Information'), initializes controls, selection sliders, coordinate labels, and weapon delivery selectors.
 *
 * Address: c000:3b70 (far)
 */
// Function: wp_info_create_dialog (palette_blitter_3b70 at c000:3b70)

void wp_info_create_dialog(void)

{
  int saved_bp;
  undefined4 status_word_low;
  int wp_alt_hold_ft;
  char wp_coord_format_buf [100];
  undefined2 wp_altitude_ft;
  undefined2 wp_airspeed_kts;
  undefined2 wp_heading_deg;
  int stack_parent_bp;
  
  stack_parent_bp = saved_bp + 1;
  uRam000407a0 = func_0x0000f40e();
  func_0x0000f40e(0xf40,0x15,uRam000407a0,1,0,0,0);
  uRam000407a8 = func_0x0000f40e(0xf40,8,uRam000407a0,5,0xb6e4);
  wp_altitude_ft = 10;
  func_0x0000f40e(0xf40,5,uRam000407a0,1,10,0x20,5,0xb6f2);
  uRam000407b0 = func_0x0000f40e(0xf40,0x14,uRam000407a0,1,wp_altitude_ft,0x2e,0x16,1,0xb,0x18,0x10,0x14,
                                 0x46,0x1f45,0);
  uRam000407ac = func_0x0000f40e(0xf40,5,uRam000407a0,1,0x1e,0x2f,5,0xb6f7);
  uRam0004081c = func_0x0000f40e(0xf40,5,uRam000407a0,1,wp_altitude_ft,0x4d,5,0xb6f8);
  uRam00040820 = func_0x0000f40e(0xf40,0x14,uRam000407a0,1,wp_altitude_ft,0x5b,0x16,1,0x18,0x10,0xb,0x14,
                                 0x41,0x1f45,0);
  uRam00040824 = func_0x0000f40e(0xf40,5,uRam000407a0,1,0x1e,0x5c,5,0xb703);
  wp_airspeed_kts = 0x4f;
  uRam00040828 = func_0x0000f40e(0xf40,0x13,uRam000407a0,1,0x8c,0x4f,5,0xb708);
  uRam0004082c = func_0x0000f40e(0xf40,0x13,uRam000407a0,1,0xa4,wp_airspeed_kts,5,0xb70c);
  uRam00040830 = func_0x0000f40e(0xf40,0x13,uRam000407a0,1,0xbc,wp_airspeed_kts,5,0xb710);
  uRam000407b4 = func_0x0000f40e(0xf40,5,uRam000407a0,1,wp_altitude_ft,0x7a,5,0xb713);
  uRam000407d4 = func_0x0000f40e(0xf40,0x14,uRam000407a0,1,wp_altitude_ft,0x88,0x16,1,0x18,0x10,0xb,0x14,
                                 0x4b,0x1f45,0);
  uRam000407b8 = func_0x0000f40e(0xf40,5,uRam000407a0,1,0x1e,0x89,5,0xb71c);
  for (wp_alt_hold_ft = 0; wp_alt_hold_ft < 5; wp_alt_hold_ft = wp_alt_hold_ft + 1) {
    wp_coord_format_buf[0] = (char)wp_alt_hold_ft + '0';
    wp_coord_format_buf[1] = 0;
    status_word_low = func_0x0000f40e(0xf40,0x13,uRam000407a0,1,wp_alt_hold_ft * 0xd + 0x8c,0x7c,5,wp_coord_format_buf);
    *(undefined2 *)(wp_alt_hold_ft * 4 + -0x4372) = (int)((ulong)status_word_low >> 0x10);
    *(undefined2 *)(wp_alt_hold_ft * 4 + -0x4374) = (int)status_word_low;
  }
  uRam000407d8 = func_0x0000f40e(0xf40,5,uRam000407a0,1,wp_alt_hold_ft * 0xd + 0x90,0x8a,5,0xb728);
  uRam000407d0 = func_0x0000f40e(0xf40,0x13,uRam000407a0,1,0x8c,0x7c,5,0xb72b);
  wp_heading_deg = 10;
  uRam000407f4 = func_0x0000f40e(0xf40,5,uRam000407a0,1,10,0xa7,5,0xb730);
  uRam000407f8 = func_0x0000f40e(0xf40,0x14,uRam000407a0,1,wp_heading_deg,0xb5,0x16,1,0x18,0x10,0xb,0x14,
                                 0x5f,0x1f45,0);
  uRam00040804 = func_0x0000f40e(0xf40,5,uRam000407a0,1,0x1e,0xb6,5,0xb736);
  uRam000407fc = func_0x0000f40e(0xf40,0x14,uRam000407a0,1,0x50,0xb5,0x16,1,0x18,0x10,0xb,0x14,0x55,
                                 0x1f45,0);
  uRam00040800 = func_0x0000f40e(0xf40,5,uRam000407a0,1,100,0xb7,0x16,1,5,0xb73b);
  for (wp_alt_hold_ft = 0; wp_alt_hold_ft < 4; wp_alt_hold_ft = wp_alt_hold_ft + 1) {
    wp_coord_format_buf[0] = (char)wp_alt_hold_ft + '0';
    wp_coord_format_buf[1] = 0;
    status_word_low = func_0x0000f40e(0xf40,0x13,uRam000407a0,1,wp_alt_hold_ft * 0xd + 0x8c,0xa9,5,wp_coord_format_buf);
    *(undefined2 *)(wp_alt_hold_ft * 4 + -0x4322) = (int)((ulong)status_word_low >> 0x10);
    *(undefined2 *)(wp_alt_hold_ft * 4 + -0x4324) = (int)status_word_low;
  }
  uRam00040808 = func_0x0000f40e(0xf40,5,uRam000407a0,1,wp_alt_hold_ft * 0xd + 0x90,0xb7,5,0xb73f);
  uRam000407a4 = func_0x0000f40e(0xf40,1,uRam000407a0,1,0xf0,0x27,3,0xb9,0x7d,0);
  uRam000407dc = func_0x0000f40e(0xf40,0x18,uRam000407a0,2,6,0x81,0x67,0x16,9,0,7,4,0x1b,1,0);
  uRam000407e4 = func_0x0000f40e(0xf40,5,uRam000407a0,1,0xb,0x86,5,0xb743);
  uRam000407e8 = func_0x0000f40e(0xf40,5,uRam000407a0,1,0x4b,0x86,5,0xb74e);
  uRam000407e0 = func_0x0000f40e(0xf40,0x18,uRam000407a0,2,0x70,0x81,0x68,0x16,9,0,7,4,0x1b,1,0);
  uRam000407ec = func_0x0000f40e(0xf40,5,uRam000407a0,1,0x75,0x86,5,0xb755);
  uRam000407f0 = func_0x0000f40e(0xf40,5,uRam000407a0,1,0xb6,0x86,5,0xb761);
  uRam00040834 = func_0x0000f40e(0xf40,5,uRam000407a4,1,0,0,5,0xb768);
  uRam00040838 = func_0x0000f40e(0xf40,3,uRam000407a4,1,0,0x10,5,0xb76f);
  uRam0004083c = func_0x0000f40e(0xf40,3,uRam000407a4,1,0x40,0x10,5,0xb778);
  uRam00040840 = func_0x0000f40e(0xf40,3,uRam000407a4,1,0x80,0x10,5,0xb77f);
  uRam00040844 = func_0x0000f40e(0xf40,3,uRam000407a4,1,0,0x24,5,0xb788);
  uRam00040848 = func_0x0000f40e(0xf40,3,uRam000407a4,1,0x40,0x24,5,0xb791);
  uRam0004084c = func_0x0000f40e(0xf40,3,uRam000407a4,1,0x80,0x24,5,47000);
  uRam00040850 = func_0x0000f40e(0xf40,5,uRam000407a4,1,0,0x41,5,0xb79e);
  uRam00040854 = func_0x0000f40e(0xf40,0x14,uRam000407a4,1,0,0x51,0x16,1,0x18,0x10,0xb,0x14,0x96,
                                 0x1f45,0);
  uRam00040858 = func_0x0000f40e(0xf40,5,uRam000407a4,1,0x14,0x51,5,0xb7a7);
  uRam0004085c = func_0x0000f40e(0xf40,3,uRam000407a4,1,0x50,0x51,5,0xb7af);
  uRam00040860 = func_0x0000f40e(0xf40,5,uRam000407a4,1,0x50,0x65,5,0xb7bf);
  uRam00040864 = func_0x0000f40e(0xf40,0x14,uRam000407a4,1,0x78,0x65,0x16,1,0x18,0x10,0xb,0x14,0x8c,
                                 0x1f45,0);
  uRam00040868 = func_0x0000f40e(0xf40,5,uRam000407a4,1,0x8c,0x65,5,0xb7c6);
  uRam0004086c = func_0x0000f40e(0xf40,3,uRam000407a4,1,0xa0,0x65,5,0xb7ca);
  func_0x0000f7e2(0xf40,uRam000407a4,0xb,0);
  func_0x0000f7e2(0xf40,uRam000407a0,0xb,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Create and initialize modal Waypoint Info and flight profile dialog (near variant)
 *
 * Near-callable entry point for wp_info_create_dialog.
 * Constructs modal dialog window (0xb6e4: 'Waypoint Info', 0xb9df: 'Waypoint Information'), initializes controls, selection sliders, coordinate labels, and weapon delivery selectors.
 *
 * Address: c000:3b71 (near)
 */
// Function: wp_info_create_dialog_near (palette_blitter_3b71 at c000:3b71)

void wp_info_create_dialog_near(void)

{
  undefined4 status_word_low;
  int wp_alt_hold_ft;
  char wp_coord_format_buf [100];
  undefined2 wp_altitude_ft;
  undefined2 wp_airspeed_kts;
  undefined2 wp_heading_deg;
  
  uRam000407a0 = func_0x0000f40e();
  func_0x0000f40e(0xf40,0x15,uRam000407a0,1,0,0,0);
  uRam000407a8 = func_0x0000f40e(0xf40,8,uRam000407a0,5,0xb6e4);
  wp_altitude_ft = 10;
  func_0x0000f40e(0xf40,5,uRam000407a0,1,10,0x20,5,0xb6f2);
  uRam000407b0 = func_0x0000f40e(0xf40,0x14,uRam000407a0,1,wp_altitude_ft,0x2e,0x16,1,0xb,0x18,0x10,0x14,
                                 0x46,0x1f45,0);
  uRam000407ac = func_0x0000f40e(0xf40,5,uRam000407a0,1,0x1e,0x2f,5,0xb6f7);
  uRam0004081c = func_0x0000f40e(0xf40,5,uRam000407a0,1,wp_altitude_ft,0x4d,5,0xb6f8);
  uRam00040820 = func_0x0000f40e(0xf40,0x14,uRam000407a0,1,wp_altitude_ft,0x5b,0x16,1,0x18,0x10,0xb,0x14,
                                 0x41,0x1f45,0);
  uRam00040824 = func_0x0000f40e(0xf40,5,uRam000407a0,1,0x1e,0x5c,5,0xb703);
  wp_airspeed_kts = 0x4f;
  uRam00040828 = func_0x0000f40e(0xf40,0x13,uRam000407a0,1,0x8c,0x4f,5,0xb708);
  uRam0004082c = func_0x0000f40e(0xf40,0x13,uRam000407a0,1,0xa4,wp_airspeed_kts,5,0xb70c);
  uRam00040830 = func_0x0000f40e(0xf40,0x13,uRam000407a0,1,0xbc,wp_airspeed_kts,5,0xb710);
  uRam000407b4 = func_0x0000f40e(0xf40,5,uRam000407a0,1,wp_altitude_ft,0x7a,5,0xb713);
  uRam000407d4 = func_0x0000f40e(0xf40,0x14,uRam000407a0,1,wp_altitude_ft,0x88,0x16,1,0x18,0x10,0xb,0x14,
                                 0x4b,0x1f45,0);
  uRam000407b8 = func_0x0000f40e(0xf40,5,uRam000407a0,1,0x1e,0x89,5,0xb71c);
  for (wp_alt_hold_ft = 0; wp_alt_hold_ft < 5; wp_alt_hold_ft = wp_alt_hold_ft + 1) {
    wp_coord_format_buf[0] = (char)wp_alt_hold_ft + '0';
    wp_coord_format_buf[1] = 0;
    status_word_low = func_0x0000f40e(0xf40,0x13,uRam000407a0,1,wp_alt_hold_ft * 0xd + 0x8c,0x7c,5,wp_coord_format_buf);
    *(undefined2 *)(wp_alt_hold_ft * 4 + -0x4372) = (int)((ulong)status_word_low >> 0x10);
    *(undefined2 *)(wp_alt_hold_ft * 4 + -0x4374) = (int)status_word_low;
  }
  uRam000407d8 = func_0x0000f40e(0xf40,5,uRam000407a0,1,wp_alt_hold_ft * 0xd + 0x90,0x8a,5,0xb728);
  uRam000407d0 = func_0x0000f40e(0xf40,0x13,uRam000407a0,1,0x8c,0x7c,5,0xb72b);
  wp_heading_deg = 10;
  uRam000407f4 = func_0x0000f40e(0xf40,5,uRam000407a0,1,10,0xa7,5,0xb730);
  uRam000407f8 = func_0x0000f40e(0xf40,0x14,uRam000407a0,1,wp_heading_deg,0xb5,0x16,1,0x18,0x10,0xb,0x14,
                                 0x5f,0x1f45,0);
  uRam00040804 = func_0x0000f40e(0xf40,5,uRam000407a0,1,0x1e,0xb6,5,0xb736);
  uRam000407fc = func_0x0000f40e(0xf40,0x14,uRam000407a0,1,0x50,0xb5,0x16,1,0x18,0x10,0xb,0x14,0x55,
                                 0x1f45,0);
  uRam00040800 = func_0x0000f40e(0xf40,5,uRam000407a0,1,100,0xb7,0x16,1,5,0xb73b);
  for (wp_alt_hold_ft = 0; wp_alt_hold_ft < 4; wp_alt_hold_ft = wp_alt_hold_ft + 1) {
    wp_coord_format_buf[0] = (char)wp_alt_hold_ft + '0';
    wp_coord_format_buf[1] = 0;
    status_word_low = func_0x0000f40e(0xf40,0x13,uRam000407a0,1,wp_alt_hold_ft * 0xd + 0x8c,0xa9,5,wp_coord_format_buf);
    *(undefined2 *)(wp_alt_hold_ft * 4 + -0x4322) = (int)((ulong)status_word_low >> 0x10);
    *(undefined2 *)(wp_alt_hold_ft * 4 + -0x4324) = (int)status_word_low;
  }
  uRam00040808 = func_0x0000f40e(0xf40,5,uRam000407a0,1,wp_alt_hold_ft * 0xd + 0x90,0xb7,5,0xb73f);
  uRam000407a4 = func_0x0000f40e(0xf40,1,uRam000407a0,1,0xf0,0x27,3,0xb9,0x7d,0);
  uRam000407dc = func_0x0000f40e(0xf40,0x18,uRam000407a0,2,6,0x81,0x67,0x16,9,0,7,4,0x1b,1,0);
  uRam000407e4 = func_0x0000f40e(0xf40,5,uRam000407a0,1,0xb,0x86,5,0xb743);
  uRam000407e8 = func_0x0000f40e(0xf40,5,uRam000407a0,1,0x4b,0x86,5,0xb74e);
  uRam000407e0 = func_0x0000f40e(0xf40,0x18,uRam000407a0,2,0x70,0x81,0x68,0x16,9,0,7,4,0x1b,1,0);
  uRam000407ec = func_0x0000f40e(0xf40,5,uRam000407a0,1,0x75,0x86,5,0xb755);
  uRam000407f0 = func_0x0000f40e(0xf40,5,uRam000407a0,1,0xb6,0x86,5,0xb761);
  uRam00040834 = func_0x0000f40e(0xf40,5,uRam000407a4,1,0,0,5,0xb768);
  uRam00040838 = func_0x0000f40e(0xf40,3,uRam000407a4,1,0,0x10,5,0xb76f);
  uRam0004083c = func_0x0000f40e(0xf40,3,uRam000407a4,1,0x40,0x10,5,0xb778);
  uRam00040840 = func_0x0000f40e(0xf40,3,uRam000407a4,1,0x80,0x10,5,0xb77f);
  uRam00040844 = func_0x0000f40e(0xf40,3,uRam000407a4,1,0,0x24,5,0xb788);
  uRam00040848 = func_0x0000f40e(0xf40,3,uRam000407a4,1,0x40,0x24,5,0xb791);
  uRam0004084c = func_0x0000f40e(0xf40,3,uRam000407a4,1,0x80,0x24,5,47000);
  uRam00040850 = func_0x0000f40e(0xf40,5,uRam000407a4,1,0,0x41,5,0xb79e);
  uRam00040854 = func_0x0000f40e(0xf40,0x14,uRam000407a4,1,0,0x51,0x16,1,0x18,0x10,0xb,0x14,0x96,
                                 0x1f45,0);
  uRam00040858 = func_0x0000f40e(0xf40,5,uRam000407a4,1,0x14,0x51,5,0xb7a7);
  uRam0004085c = func_0x0000f40e(0xf40,3,uRam000407a4,1,0x50,0x51,5,0xb7af);
  uRam00040860 = func_0x0000f40e(0xf40,5,uRam000407a4,1,0x50,0x65,5,0xb7bf);
  uRam00040864 = func_0x0000f40e(0xf40,0x14,uRam000407a4,1,0x78,0x65,0x16,1,0x18,0x10,0xb,0x14,0x8c,
                                 0x1f45,0);
  uRam00040868 = func_0x0000f40e(0xf40,5,uRam000407a4,1,0x8c,0x65,5,0xb7c6);
  uRam0004086c = func_0x0000f40e(0xf40,3,uRam000407a4,1,0xa0,0x65,5,0xb7ca);
  func_0x0000f7e2(0xf40,uRam000407a4,0xb,0);
  func_0x0000f7e2(0xf40,uRam000407a0,0xb,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate route leg constraints, ground speeds, and waypoint arrival times
 *
 * Near-callable helper evaluating ground speeds, wind corrections, and flight leg duration times between successive waypoint nodes.
 *
 * @param caller_cs Calling code segment context.
 * @param p_flight_record Pointer to flight package record in memory.
 * @param squadron_idx Squadron slot index (0..7).
 * @param flight_idx Flight slot index (0..3).
 * @param aux_flags_5 Auxiliary profile calculation flags.
 * @param aux_flags_6 Auxiliary parameter 6.
 * @param aux_flags_7 Auxiliary parameter 7.
 *
 * @return byte * Pointer to route evaluation buffer
 *
 * Address: c000:4b87 (near)
 */
// Function: wp_info_eval_route_legs_near (palette_blitter_4b87 at c000:4b87)

/* WARNING: Instruction at (ram,0x000c1e91) overlaps instruction at (ram,0x000c1e90)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Switch with 1 destination removed at 0x000cce6a */

byte * wp_info_eval_route_legs_near(undefined2 caller_cs,int *p_flight_record,int squadron_idx,int flight_idx,undefined2 aux_flags_5,
                        undefined2 aux_flags_6,undefined2 aux_flags_7)

{
  uint *p_wp_word_1;
  byte *p_byte_prev;
  int *p_route_int_val;
  int flight_rec_offset;
  char *p_char_delim;
  byte is_range_exceeded;
  code *p_code_proc;
  uint3 display_flags;
  char prefix_char;
  byte *p_byte_end;
  uint dialog_control_flag;
  uint salvo_mode_flag;
  uint weapon_status_flag;
  int accum_route_nm;
  int accum_fuel_lbs;
  int reg_dx_val0;
  int *p_fuel_int_val;
  uint speed_status_flag;
  uint *p_wind_cross_word;
  int *p_alt_int_val;
  undefined1 *p_stack_word_20;
  undefined1 *p_stack_word_21;
  undefined2 *p_stack_word_22;
  int weapon_item_code;
  byte *p_byte_dest;
  char *p_format_cursor;
  undefined1 *p_stack_word_26;
  int delivery_method_code;
  int saved_ss;
  undefined2 saved_ds;
  undefined2 reg_fs;
  undefined1 profile_status_flag;
  bool is_profile_active;
  char format_char;
  byte is_landing_point;
  undefined1 calc_result_word;
  bool is_initial_point;
  undefined4 packed_profile_coord;
  int profile_min_alt;
  int profile_max_alt;
  char wp_summary_text_buf [12];
  undefined4 profile_graph_origin_y;
  undefined4 profile_graph_origin_x;
  undefined2 profile_color_attr;
  undefined1 profile_coord_w3;
  undefined1 profile_coord_w2;
  undefined1 profile_coord_w1;
  undefined1 profile_coord_w0;
  undefined2 wp_ingress_heading;
  undefined2 wp_egress_heading;
  undefined4 wp_tot_bound_flag;
  undefined4 wp_target_id;
  undefined4 wp_attack_profile;
  undefined4 wp_profile_flags;
  undefined4 wp_entry_flags;
  int wp_coord_dy;
  int wp_coord_dx;
  char wp_type_char;
  undefined1 wp_grid_y;
  int wp_screen_y;
  int wp_screen_x;
  int calc_wind_cross;
  int calc_wind_head;
  int calc_fuel_flow;
  int calc_speed_kts;
  int leg_ground_speed;
  int leg_fuel_lbs;
  int leg_dist_nm;
  int dialog_height;
  undefined4 wp_weapon_type;
  int dialog_width;
  byte *p_route_buf_16;
  undefined1 *p_coord_word_14;
  undefined2 wp_type_code;
  uint wp_time_minutes;
  uint wp_time_hours;
  uint wp_ride_height;
  byte *p_route_buf_8;
  int *p_event_header;
  uint *p_coord_word_4;
  
  p_stack_word_20 = &stack0xfffe;
  p_stack_word_22 = (undefined2 *)&stack0xfffe;
  func_0x0000f7e2();
  func_0x0000f7e2();
  func_0x0000f7e2();
  func_0x0000f7e2();
  func_0x0000f7e2();
  func_0x0000f7e2();
  func_0x0000f7e2();
  for (profile_max_alt = 0; profile_max_alt < *(int *)(g_render_squadron_idx * 2 + -0x262e);
      profile_max_alt = profile_max_alt + 1) {
  }
  if (g_render_squadron_idx < 6) {
    if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) & 0x100) == 0) {
      for (profile_max_alt = 0; profile_max_alt < *(int *)(g_render_squadron_idx * 2 + -0x262e);
          profile_max_alt = profile_max_alt + 1) {
      }
    }
    else {
      for (profile_min_alt = g_active_airfield_min_idx; profile_min_alt < g_active_airfield_max_idx; profile_min_alt = profile_min_alt + 1) {
        for (profile_max_alt = 0; profile_max_alt < *(int *)(g_render_squadron_idx * 2 + -0x262e);
            profile_max_alt = profile_max_alt + 1) {
        }
      }
    }
  }
  else if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) & 0x100) == 0) {
    for (profile_max_alt = 0; profile_max_alt < *(int *)(g_render_squadron_idx * 2 + -0x262e);
        profile_max_alt = profile_max_alt + 1) {
    }
  }
  else {
    for (profile_min_alt = g_active_airfield_min_idx; profile_min_alt < g_active_airfield_max_idx; profile_min_alt = profile_min_alt + 1) {
      for (profile_max_alt = 0; profile_max_alt < *(int *)(g_render_squadron_idx * 2 + -0x262e);
          profile_max_alt = profile_max_alt + 1) {
      }
    }
  }
  func_0x0000daae();
  weapon_item_code = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
  flightplan_2afe();
  p_fuel_int_val = (int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c);
  if ((*p_fuel_int_val == 3) && (0 < p_fuel_int_val[8])) {
    p_code_proc = (code *)swi(0x3f);
    dialog_control_flag = (*p_code_proc)();
    if ((dialog_control_flag | 0x83) != 0) {
      p_format_cursor = wp_summary_text_buf;
      accum_route_nm = -1;
      do {
        if (accum_route_nm == 0) break;
        accum_route_nm = accum_route_nm + -1;
        p_char_delim = p_format_cursor;
        p_format_cursor = p_format_cursor + 1;
      } while (*p_char_delim != '\0');
      flightplan_2afe();
    }
  }
  func_0x0000f7e2();
  dialog_control_flag = g_render_target_idx * 0x7c;
  speed_status_flag = *(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + dialog_control_flag) - 1;
  if (speed_status_flag < 5) {
    profile_status_flag = (int)speed_status_flag < 0;
    p_wind_cross_word = (uint *)(speed_status_flag * 2);
    switch(speed_status_flag) {
    case 0:
      is_profile_active = 0x34b3 < uRam0001391e;
      if (uRam0001391e == 0x34b3) {
        is_profile_active = dialog_control_flag < (uint)uRam0004084c;
      }
      is_initial_point = uRam0001391e == 0x34b3 && dialog_control_flag == (uint)uRam0004084c;
      if (is_initial_point) {
        p_code_proc = (code *)swi(0x3f);
        (*p_code_proc)();
        p_wp_word_1 = p_wind_cross_word;
        *p_wp_word_1 = *p_wp_word_1 >> 4 | *p_wp_word_1 << 0xc;
        p_code_proc = (code *)swi(0x3f);
        (*p_code_proc)();
        format_char = '\0';
        p_code_proc = (code *)swi(0x3f);
        prefix_char = (*p_code_proc)();
        p_char_delim = (char *)(weapon_item_code + 0x44);
        *p_char_delim = *p_char_delim + prefix_char + format_char;
        p_code_proc = (code *)swi(0x3f);
        (*p_code_proc)();
        is_profile_active = false;
      }
      is_initial_point = is_initial_point && &stack0x0000 == (undefined1 *)0x4be;
      p_code_proc = (code *)swi(0x3f);
      (*p_code_proc)();
      if (is_profile_active || is_initial_point) {
        func_0x0000c080();
        vga_driver_4b86();
      }
      p_byte_dest = (byte *)func_0x00007305();
      return p_byte_dest;
    case 1:
      ui_controls_2b91();
      func_0x000194ea();
      if ((bool)profile_status_flag) {
        ui_controls_2b91();
        func_0x000194ea();
        if ((bool)profile_status_flag) {
          iRam0004079a = 0;
        }
        else {
          iRam0004079a = 1;
        }
      }
      else {
        iRam0004079a = 2;
      }
      if (iRam00040798 == 2) {
        if ((iRam0004079a == 2) || (iRam0004079a == 1)) {
          iRam0002fdd4 = 1;
          iRam0002fdd2 = 0;
        }
        else if (iRam0004079a == 0) {
          iRam0002fdd4 = 0;
          iRam0002fdd2 = 1;
        }
      }
      else if (iRam00040798 == 1) {
        if (iRam0004079a == 2) {
          iRam0002fdd4 = 1;
          iRam0002fdd2 = 0;
        }
        else if (iRam0004079a == 1) {
          iRam0002fdd4 = 0;
          iRam0002fdd2 = 0;
        }
        else if (iRam0004079a == 0) {
          iRam0002fdd4 = 0;
          iRam0002fdd2 = -1;
        }
      }
      else if (iRam00040798 == 0) {
        if ((iRam0004079a == 2) || (iRam0004079a == 1)) {
          iRam0002fdd4 = 0;
          iRam0002fdd2 = -1;
        }
        else {
          iRam0002fdd4 = 0;
          iRam0002fdd2 = 0;
        }
      }
      if (iRam0002fdd4 == 0) {
        if (iRam0002fdd2 == 1) {
          p_code_proc = (code *)swi(0x3f);
          (*p_code_proc)();
        }
        else if (iRam0002fdd2 == 0) {
          p_code_proc = (code *)swi(0x3f);
          (*p_code_proc)();
        }
        else if (iRam0002fdd2 == -1) {
          p_code_proc = (code *)swi(0x3f);
          (*p_code_proc)();
        }
        g_overlay_operation_code = 0x30;
      }
      return (byte *)0x1;
    case 2:
      *(int *)(dialog_control_flag - 2) = (int)p_route_buf_8;
      *(int *)(dialog_control_flag - 4) = weapon_item_code;
      *(undefined2 *)(dialog_control_flag - 6) = uRam000407a2;
      *(undefined2 *)(dialog_control_flag - 8) = uRam000407a0;
      *(undefined2 *)(dialog_control_flag - 10) = 0x7c0;
      *(undefined2 *)(dialog_control_flag - 0xc) = 0xc000;
      uRam000407d4 = func_0x0000f40e();
      uRam000407b8 = func_0x0000f40e();
      wp_entry_flags = (undefined2 *)ZEXT24((undefined2 *)wp_entry_flags);
      while (wp_entry_flags._2_2_ < 5) {
        wp_type_char = wp_entry_flags._2_1_ + '0';
        wp_grid_y = 0;
        packed_profile_coord = func_0x0000f40e();
        *(undefined2 *)(wp_entry_flags._2_2_ * 4 + -0x4372) = (int)((ulong)packed_profile_coord >> 0x10);
        *(undefined2 *)(wp_entry_flags._2_2_ * 4 + -0x4374) = (int)packed_profile_coord;
        wp_entry_flags = (undefined2 *)CONCAT22(wp_entry_flags._2_2_ + 1,(undefined2 *)wp_entry_flags);
      }
      uRam000407d8 = func_0x0000f40e();
      uRam000407d0 = func_0x0000f40e();
      wp_coord_dx = wp_coord_dx + 0x2d;
      p_coord_word_4 = (uint *)(wp_coord_dy + -0x14);
      uRam000407f4 = func_0x0000f40e();
      uRam000407f8 = func_0x0000f40e();
      uRam00040804 = func_0x0000f40e();
      uRam000407fc = func_0x0000f40e();
      uRam00040800 = func_0x0000f40e();
      wp_entry_flags = (undefined2 *)((ulong)wp_entry_flags & 0xffff);
      while (wp_entry_flags._2_2_ < 4) {
        wp_type_char = wp_entry_flags._2_1_ + '0';
        wp_grid_y = 0;
        packed_profile_coord = func_0x0000f40e();
        *(undefined2 *)(wp_entry_flags._2_2_ * 4 + -0x4322) = (int)((ulong)packed_profile_coord >> 0x10);
        *(undefined2 *)(wp_entry_flags._2_2_ * 4 + -0x4324) = (int)packed_profile_coord;
        wp_entry_flags = (undefined2 *)CONCAT22(wp_entry_flags._2_2_ + 1,(undefined2 *)wp_entry_flags);
      }
      uRam00040808 = func_0x0000f40e();
      wp_coord_dx = 0x27;
      wp_coord_dy = 0xf0;
      uRam000407a4 = func_0x0000f40e();
      wp_coord_dy = 0;
      wp_coord_dx = 0x10;
      uRam000407dc = func_0x0000f40e();
      uRam000407e4 = func_0x0000f40e();
      uRam000407e8 = func_0x0000f40e();
      uRam000407e0 = func_0x0000f40e();
      uRam000407ec = func_0x0000f40e();
      uRam000407f0 = func_0x0000f40e();
      uRam00040834 = func_0x0000f40e();
      uRam00040838 = func_0x0000f40e();
      wp_coord_dy = wp_coord_dy + 0x40;
      uRam0004083c = func_0x0000f40e();
      wp_coord_dy = wp_coord_dy + 0x40;
      uRam00040840 = func_0x0000f40e();
      wp_coord_dx = wp_coord_dx + 0x14;
      wp_coord_dy = wp_coord_dy + -0x80;
      uRam00040844 = func_0x0000f40e();
      wp_coord_dy = wp_coord_dy + 0x40;
      uRam00040848 = func_0x0000f40e();
      wp_coord_dy = wp_coord_dy + 0x40;
      break;
    case 3:
      p_wind_cross_word[1] = 0x34b3;
      *p_wind_cross_word = dialog_control_flag;
      p_code_proc = (code *)swi(0x3f);
      (*p_code_proc)();
      func_0x0000f7e2();
      func_0x0000f7e2();
      for (weapon_item_code = 0; weapon_item_code < 5; weapon_item_code = weapon_item_code + 1) {
        func_0x0000f7e2();
      }
      p_byte_dest = (byte *)vga_driver_4b86();
      return p_byte_dest;
    case 4:
      if (iRam0001ff06 != 0) {
        while (iRam000302b6 < iRam000302b8) {
          dialog_control_flag = func_0x00018ce4();
          speed_status_flag = func_0x00018ce4();
          weapon_item_code = (speed_status_flag & 0x1f) * 0x20 + (dialog_control_flag & 0x1f);
          if (((*(byte *)(*(int *)0xdbc + weapon_item_code) & 0x80) == 0) &&
             (*(char *)((int)*(undefined4 *)0x1850 + 0x4400 + weapon_item_code) != '\0')) {
            salvo_mode_flag = func_0x00018ce4();
            weapon_status_flag = func_0x00018ce4();
            weapon_item_code = func_0x000c00b5();
            if (weapon_item_code == 0) {
              func_0x00018ce4();
              if (g_theater_side_mode == 0) {
                flight_debrief_in_ff31();
              }
              else {
                flight_debrief_in_ff31();
              }
              p_wind_cross_word = (uint *)(iRam000302be * 0x12 + -0x4e88);
              *p_wind_cross_word = *p_wind_cross_word & 0xfffe | 1;
              p_wind_cross_word = (uint *)(iRam000302be * 0x12 + -0x4e88);
              *p_wind_cross_word = *p_wind_cross_word & 0xfffd;
              *(undefined1 *)(iRam000302be * 0x12 + -0x4e86) = 100;
              *(undefined1 *)(iRam000302be * 0x12 + -0x4e85) = (char)(dialog_control_flag & 0x1f);
              *(undefined1 *)(iRam000302be * 0x12 + -0x4e84) = (char)(speed_status_flag & 0x1f);
              *(int *)(iRam000302be * 0x12 + -0x4e82) = (salvo_mode_flag & 0x3fff) + 0xe000;
              *(int *)(iRam000302be * 0x12 + -0x4e80) = (weapon_status_flag & 0x3fff) + 0xe000;
              iRam000302b6 = iRam000302b6 + 1;
              iRam000302be = iRam000302be + 1;
            }
          }
          weapon_item_code = func_0x00002300();
          if (weapon_item_code != 0) {
            return (byte *)0x0;
          }
        }
      }
      return (byte *)0x1;
    }
switchD_c000_6701_caseD_5:
    uRam0004084c = func_0x0000f40e();
    wp_coord_dy = wp_coord_dy + -0x80;
    wp_coord_dx = wp_coord_dx + 0x2d;
    uRam00040850 = func_0x0000f40e();
    uRam00040854 = func_0x0000f40e();
    wp_coord_dy = wp_coord_dy + 0x14;
    uRam00040858 = func_0x0000f40e();
    wp_coord_dy = wp_coord_dy + 0x3c;
    uRam0004085c = func_0x0000f40e();
    wp_coord_dx = wp_coord_dx + 0x14;
    uRam00040860 = func_0x0000f40e();
    wp_coord_dy = wp_coord_dy + 0x28;
    uRam00040864 = func_0x0000f40e();
    wp_coord_dy = wp_coord_dy + 0x14;
    uRam00040868 = func_0x0000f40e();
    wp_coord_dy = wp_coord_dy + 0x14;
    uRam0004086c = func_0x0000f40e();
    func_0x0000f7e2();
    p_byte_dest = (byte *)func_0x0000f7e2();
    return p_byte_dest;
  }
  func_0x0000f7e2();
  func_0x0000f7e2();
  if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) >> 1 & 1) == 0) {
    if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) >> 3 & 1) == 0) {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    else {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
  }
  else {
    func_0x0000f7e2();
    func_0x0000f7e2();
  }
  ui_controls_101a();
  ui_controls_101a();
  ui_controls_101a();
  ui_controls_101a();
  ui_controls_101a();
  flightplan_2afe();
  func_0x0000f7e2();
  flightplan_2afe();
  func_0x0000f7e2();
  flightplan_2afe();
  func_0x0000f7e2();
  func_0x0000f7e2();
  if (g_render_squadron_idx < 6) {
    func_0x0000f7e2();
  }
  else {
    func_0x0000f7e2();
  }
  flightplan_2afe();
  func_0x0000f7e2();
  func_0x0000f7e2();
  p_wind_cross_word = (uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec);
  dialog_control_flag = *p_wind_cross_word >> 5;
  local_word_val_e = CONCAT22(dialog_control_flag,wp_time_minutes);
  if ((dialog_control_flag & 1) == *(uint *)0xb628) {
    func_0x0000f7e2();
    if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) >> 5 & 1) == 0) {
      for (profile_max_alt = 0; profile_max_alt < 5; profile_max_alt = profile_max_alt + 1) {
        func_0x0000f7e2();
      }
    }
    else {
      func_0x0000f7e2();
    }
  }
  else {
    *(uint *)0xb628 = dialog_control_flag & 1;
    if ((*p_wind_cross_word >> 5 & 1) == 0) {
      vga_driver_7631();
    }
    else {
      vga_driver_73c0();
    }
  }
  flightplan_2afe();
  func_0x0000f7e2();
  profile_coord_w0 = 0;
  func_0x0000f7e2();
  profile_coord_w1 = 0;
  func_0x0000f7e2();
  profile_coord_w2 = 0;
  func_0x0000f7e2();
  profile_coord_w3 = 0;
  func_0x0000f7e2();
  func_0x0000f7e2();
  if ((*(byte *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) & 1) == 0) {
    p_event_header = (int *)(g_render_squadron_idx * 0x7c0 + -0x4218);
    p_coord_word_4 = (uint *)0x34b3;
    if ((((uint)p_event_header[g_render_target_idx * 0x3e + 0x16] >> 2 & 1) == 0) &&
       (p_event_header[(g_render_target_idx + -1) * 0x3e] != 4)) {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    else {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
  }
  else {
    func_0x0000f7e2();
    func_0x0000f7e2();
  }
  func_0x0000f7e2();
  func_0x0000f7e2();
  if (*(int *)0xb626 == 0) {
    flightplan_2afe();
    weapon_item_code = saved_ss;
  }
  else {
    accum_route_nm = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
    weapon_item_code = *(int *)(accum_route_nm + 0xc);
    if ((weapon_item_code < 0) || ((weapon_item_code < 1 && (*(uint *)(accum_route_nm + 10) < 0x8d01)))) {
      func_0x00019e2a();
      func_0x00019ada();
      ui_controls_25bb();
      packed_profile_coord = func_0x00019d84();
      dialog_width = (int)((ulong)packed_profile_coord >> 0x10);
      wp_weapon_type = (byte *)CONCAT22((int)packed_profile_coord,(byte *)wp_weapon_type);
    }
    else {
      wp_weapon_type = (byte *)CONCAT22(0x8000,(byte *)wp_weapon_type);
      dialog_width = 0x4473;
    }
    ui_controls_2b91();
    ui_controls_2797();
    packed_profile_coord = func_0x00019d84();
    dialog_width = (int)((ulong)packed_profile_coord >> 0x10);
    wp_weapon_type = (byte *)CONCAT22((int)packed_profile_coord,(byte *)wp_weapon_type);
    ui_controls_2c71();
    func_0x00019d84();
    map_view_0663();
    ui_controls_2b91();
    flightplan_2afe();
    weapon_item_code = reg_dx_val0;
  }
  profile_coord_w0 = 0;
  p_stack_word_26 = (undefined1 *)0x1d;
  func_0x0000f7e2();
  profile_coord_w1 = 0;
  func_0x0000f7e2();
  profile_coord_w2 = 0;
  func_0x0000f7e2();
  profile_coord_w3 = 0;
  func_0x0000f7e2();
  func_0x0000f7e2();
  accum_route_nm = g_render_target_idx;
  flight_rec_offset = g_render_squadron_idx;
  p_byte_dest = (byte *)(flight_rec_offset * 0x7c0 + -0x4218 + accum_route_nm * 0x7c);
  if (*(int *)p_byte_dest != 3) {
    p_byte_dest = (byte *)vga_driver_6906();
    return p_byte_dest;
  }
  func_0x0000f7e2();
  p_byte_end = (byte *)(g_render_target_idx * 0x7c);
  accum_fuel_lbs = 0x7c0;
  dialog_control_flag = 0x34b3;
  p_fuel_int_val = (int *)0x34b3;
  speed_status_flag = *(uint *)(p_byte_end + g_render_squadron_idx * 0x7c0 + -0x41f2);
  p_alt_int_val = (int *)p_flight_record;
  delivery_method_code = (int)((ulong)p_flight_record >> 0x10);
  if (speed_status_flag < 0xb) {
    is_profile_active = (int)speed_status_flag < 0;
    p_wind_cross_word = (uint *)(speed_status_flag * 2);
    p_stack_word_21 = &stack0xfffe;
    switch(speed_status_flag) {
    case 1:
      func_0x00018942();
      p_route_buf_16 = (byte *)*(undefined2 *)0xdbc;
      wp_weapon_type = (byte *)CONCAT22(*(undefined2 *)0xdbe,p_route_buf_16);
      for (p_coord_word_14 = (undefined1 *)0x0; (int)p_coord_word_14 < 0x20;
          p_coord_word_14 = (undefined1 *)((int)p_coord_word_14 + 1)) {
        for (p_route_buf_16 = (byte *)0x0; (int)p_route_buf_16 < 0x20; p_route_buf_16 = p_route_buf_16 + 1) {
          if (((((0 < (int)p_coord_word_14) &&
                ((((byte *)wp_weapon_type)[-0x20] & 0x80) != (*wp_weapon_type & 0x80))) ||
               (((int)p_coord_word_14 < 0x1f &&
                ((((byte *)wp_weapon_type)[0x20] & 0x80) != (*wp_weapon_type & 0x80))))) ||
              ((0 < (int)p_route_buf_16 && ((((byte *)wp_weapon_type)[-1] & 0x80) != (*wp_weapon_type & 0x80)))))
             || (((int)p_route_buf_16 < 0x1f && ((((byte *)wp_weapon_type)[1] & 0x80) != (*wp_weapon_type & 0x80))
                 ))) {
            p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] = 0;
          }
          wp_weapon_type = (byte *)CONCAT22(wp_weapon_type._2_2_,(byte *)wp_weapon_type + 1);
        }
      }
      dialog_width = 1;
      while (dialog_width != 0) {
        p_route_buf_16 = (byte *)0x0;
        dialog_width = 0;
        for (p_coord_word_14 = (undefined1 *)0x0; (int)p_coord_word_14 < 0x20;
            p_coord_word_14 = (undefined1 *)((int)p_coord_word_14 + 1)) {
          for (p_route_buf_16 = (byte *)0x0; (int)p_route_buf_16 < 0x20; p_route_buf_16 = p_route_buf_16 + 1) {
            if ((0 < (int)p_coord_word_14) &&
               ((char)p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1 <
                (int)(char)p_route_buf_16[((int)p_coord_word_14 + -1) * 0x20 + -0x47c8])) {
              p_route_buf_16[((int)p_coord_word_14 + -1) * 0x20 + -0x47c8] =
                   p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1;
              dialog_width = dialog_width + 1;
            }
            if (((int)p_coord_word_14 < 0x1f) &&
               ((char)p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1 <
                (int)(char)p_route_buf_16[((int)p_coord_word_14 + 1) * 0x20 + -0x47c8])) {
              p_route_buf_16[((int)p_coord_word_14 + 1) * 0x20 + -0x47c8] =
                   p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1;
              dialog_width = dialog_width + 1;
            }
            if ((0 < (int)p_route_buf_16) &&
               ((char)p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1 <
                (int)(char)p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c9])) {
              p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c9] =
                   p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1;
              dialog_width = dialog_width + 1;
            }
            if (((int)p_route_buf_16 < 0x1f) &&
               ((char)p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1 <
                (int)(char)p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c7])) {
              p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c7] =
                   p_route_buf_16[(int)p_coord_word_14 * 0x20 + -0x47c8] + 1;
              dialog_width = dialog_width + 1;
            }
          }
        }
      }
      return p_route_buf_16;
    case 2:
      do {
        p_event_header = (int *)*(undefined2 *)((int)p_wind_cross_word + weapon_item_code + 0x32);
        func_0x000073f1();
        p_coord_word_4 = (uint *)((int)p_coord_word_4 + 1);
        while (*(int *)((int)p_byte_dest * 2 + -0x262e) <= (int)p_coord_word_4) {
          weapon_item_code = *(int *)((int)p_byte_dest * 2 + -0x262e);
          if ((0 < weapon_item_code) && (*(int *)((int)p_byte_dest * 2 + -0x260c) != 0)) {
            p_coord_word_4 = (uint *)*(int *)((int)p_byte_dest * 0x7c0 + (weapon_item_code + -1) * 0x7c + -0x4208);
            p_event_header = (int *)*(undefined2 *)((int)p_coord_word_4 * 0x74 + 0x2e);
            func_0x000073f1();
          }
          p_byte_dest = p_byte_dest + 1;
          if (g_active_airfield_max_idx <= (int)p_byte_dest) {
            return p_byte_dest;
          }
          p_coord_word_4 = (uint *)0x0;
        }
        weapon_item_code = (int)p_coord_word_4 * 0x7c;
        p_wind_cross_word = (uint *)((int)p_byte_dest * 0x7c0 + -0x4218);
      } while( true );
    case 3:
      out(0x34b3,p_byte_end);
      *(undefined2 *)0xcc4c = 1;
      *(undefined2 *)0xcaa = 1;
      p_byte_dest = (byte *)p_alt_int_val[7];
      g_cmd_list_scroll_y = p_alt_int_val[8];
      g_cmd_list_scroll_x = (int)p_byte_dest;
      return p_byte_dest;
    case 4:
switchD_c000_5ffa_caseD_4:
      *(int *)0xcd8 = (int)p_byte_end;
      func_0x0000eb25();
      p_byte_dest = (byte *)func_0x0000229a();
      *(undefined2 *)0xcc4e = 1;
      *(undefined2 *)0xcaa = 0;
      return p_byte_dest;
    case 5:
      uRam0004078a = 0x34b3;
      pbRam00040788 = p_byte_end;
      return p_byte_end;
    case 6:
      vga_driver_8343();
      if (((int)p_wind_cross_word[1] < 1) && ((int)p_wind_cross_word[1] < 0)) {
        p_wind_cross_word[1] = 0;
        *p_wind_cross_word = 0;
      }
      else {
        weapon_item_code = g_render_target_idx * accum_fuel_lbs;
        accum_fuel_lbs = 0x7c0;
        weapon_item_code = g_render_squadron_idx * 0x7c0 + weapon_item_code;
        p_wind_cross_word = (uint *)(weapon_item_code + -0x4206);
        if ((0 < *(int *)(weapon_item_code + -0x4204)) &&
           ((1 < *(int *)(weapon_item_code + -0x4204) || (0x5180 < *p_wind_cross_word)))) {
          *(undefined2 *)(weapon_item_code + -0x4204) = 1;
          *p_wind_cross_word = 0x5180;
        }
      }
      p_code_proc = (code *)swi(0x3f);
      (*p_code_proc)();
      dialog_control_flag = *p_wind_cross_word;
      is_landing_point = (byte)((uint)p_wind_cross_word >> 8);
      p_byte_dest[0x7cb9] = p_byte_dest[0x7cb9] | is_landing_point;
      if (accum_fuel_lbs != 2 && (byte)(is_landing_point + (char)(dialog_control_flag * -0x5f >> 8)) == '\0')
      goto code_r0x000c8020;
      p_code_proc = (code *)swi(0x3f);
      (*p_code_proc)();
      vga_driver_4b86();
      for (p_stack_word_26 = (undefined1 *)0x0; (int)p_stack_word_26 < 3; p_stack_word_26 = p_stack_word_26 + 1) {
code_r0x000c8020:
        func_0x00007305();
      }
      p_byte_dest = (byte *)func_0x000022cd();
      return p_byte_dest;
    case 7:
      *(char *)0x578b = *(char *)0x578b + '\x01';
      speed_status_flag = CONCAT11((char)((uint)p_byte_end >> 8) + *(char *)0x78b,(char)p_byte_end);
code_r0x000c012a:
      g_cmd_list_scroll_y = dialog_control_flag;
      g_cmd_list_scroll_x = speed_status_flag;
      *(int *)0xcc48 = *(int *)((int)*(undefined4 *)p_wind_cross_word + 0x12) - p_alt_int_val[1];
      *(int *)0xcc4a = *(int *)((int)*(undefined4 *)p_wind_cross_word + 0x14) - p_alt_int_val[2];
      wp_time_hours = p_wind_cross_word[1];
      dialog_control_flag = *p_wind_cross_word;
      wp_time_minutes = dialog_control_flag;
      if (*(uint *)(dialog_control_flag + 4) != 0 || *(uint *)(dialog_control_flag + 2) != 0) {
        wp_time_minutes = *(uint *)(dialog_control_flag + 2);
        wp_time_hours = *(uint *)(dialog_control_flag + 4);
      }
      *(undefined2 *)0xb5fa = 0x8000;
      *(int *)0xb602 = *(int *)(wp_time_minutes + 0x16) - *(int *)(wp_time_minutes + 0x12);
      p_byte_dest = (byte *)(*(int *)(wp_time_minutes + 0x18) - *(int *)(wp_time_minutes + 0x14));
      *(int *)0xb604 = (int)p_byte_dest;
      *(undefined2 *)0xcc4e = 0;
      *(undefined2 *)0xcaa = 1;
      return p_byte_dest;
    case 8:
      is_initial_point = false;
      map_view_0403();
      wp_type_code = 0x34b3;
      if (is_profile_active || is_initial_point) {
        func_0x0001a311();
        ui_controls_2b91();
        func_0x0001a311();
        ui_controls_2b91();
        func_0x0001c1ab();
        func_0x0001a311();
        ui_controls_2b91();
        func_0x0001a311();
        ui_controls_2b91();
        func_0x0001c1ab();
        ui_controls_25bb();
        packed_profile_coord = func_0x00019d84();
        weapon_item_code = (int)p_alt_int_val * 0x7c0 + -0x4218 + delivery_method_code * 0x7c;
        *(undefined2 *)(weapon_item_code + 0x72) = (int)((ulong)packed_profile_coord >> 0x10);
        *(undefined2 *)(weapon_item_code + 0x70) = (int)packed_profile_coord;
      }
      else {
        func_0x0001a311();
        ui_controls_2b91();
        func_0x0001a311();
        ui_controls_2b91();
        func_0x0001c1ab();
        func_0x0001a311();
        ui_controls_2b91();
        func_0x0001a311();
        ui_controls_2b91();
        func_0x0001c1ab();
        ui_controls_25bb();
        packed_profile_coord = func_0x00019d84();
        *(int *)(p_coord_word_14 + 0x72) = (int)((ulong)packed_profile_coord >> 0x10);
        *(int *)(p_coord_word_14 + 0x70) = (int)packed_profile_coord;
      }
      dialog_control_flag = (int)p_alt_int_val * 0x7c0 + -0x4218 + delivery_method_code * 0x7c;
      is_profile_active = 0xff8f < dialog_control_flag;
      p_stack_word_22 = (undefined2 *)(dialog_control_flag + 0x70);
      is_initial_point = (POPCOUNT((uint)p_stack_word_22 & 0xff) & 1U) == 0;
      map_view_0403();
      if ((is_profile_active) && (!is_initial_point)) {
        wp_entry_flags = (undefined2 *)CONCAT22(0x34b3,p_stack_word_22);
        ui_controls_2b91();
        ui_controls_25df();
        packed_profile_coord = func_0x00019d84();
        ((undefined2 *)wp_entry_flags)[1] = (int)((ulong)packed_profile_coord >> 0x10);
        *wp_entry_flags = (int)packed_profile_coord;
      }
      func_0x0001a311();
      ui_controls_2c71();
      packed_profile_coord = func_0x00019d84();
      wp_ride_height = (uint)packed_profile_coord;
      wp_time_hours = (int)((ulong)packed_profile_coord >> 0x10);
      map_view_07c3();
      ui_controls_2b91();
      ui_controls_2797();
      wp_tot_bound_flag = func_0x00019d84();
      ui_controls_2c71();
      func_0x00019d84();
      packed_profile_coord = func_0x0001a311();
      wp_tot_bound_flag = packed_profile_coord;
      ui_controls_2c71();
      func_0x00019d84();
      packed_profile_coord = map_view_0506();
      wp_tot_bound_flag = packed_profile_coord;
      func_0x0001a311();
      map_view_07c3();
      ui_controls_2b91();
      ui_controls_2797();
      wp_target_id = func_0x00019d84();
      ui_controls_2c71();
      func_0x00019d84();
      packed_profile_coord = func_0x0001a311();
      wp_target_id = packed_profile_coord;
      ui_controls_2c71();
      func_0x00019d84();
      packed_profile_coord = map_view_0506();
      wp_target_id = packed_profile_coord;
      ui_controls_2b91();
      packed_profile_coord = map_view_0077();
      p_route_buf_8 = (byte *)((int)p_alt_int_val * 0x7c0 + -0x4218 + delivery_method_code * 0x7c);
      *(undefined2 *)((int)p_route_buf_8 + 0x38) = (int)((ulong)packed_profile_coord >> 0x10);
      *(undefined2 *)((int)p_route_buf_8 + 0x36) = (int)packed_profile_coord;
      ui_controls_2b91();
      packed_profile_coord = map_view_0077();
      *(undefined2 *)((int)p_route_buf_8 + 0x3c) = (int)((ulong)packed_profile_coord >> 0x10);
      *(undefined2 *)((int)p_route_buf_8 + 0x3a) = (int)packed_profile_coord;
      func_0x0001a311();
      ui_controls_2c71();
      packed_profile_coord = func_0x00019d84();
      p_event_header = (int *)((ulong)packed_profile_coord >> 0x10);
      p_coord_word_4 = (uint *)packed_profile_coord;
      map_view_07c3();
      ui_controls_2b91();
      ui_controls_2797();
      wp_attack_profile = func_0x00019d84();
      ui_controls_2c71();
      func_0x00019d84();
      packed_profile_coord = func_0x0001a311();
      wp_attack_profile = packed_profile_coord;
      ui_controls_2c71();
      func_0x00019d84();
      packed_profile_coord = map_view_0506();
      wp_attack_profile = packed_profile_coord;
      func_0x0001a311();
      map_view_07c3();
      ui_controls_2b91();
      ui_controls_2797();
      wp_profile_flags = func_0x00019d84();
      ui_controls_2c71();
      func_0x00019d84();
      packed_profile_coord = func_0x0001a311();
      wp_profile_flags = packed_profile_coord;
      ui_controls_2c71();
      func_0x00019d84();
      packed_profile_coord = map_view_0506();
      wp_profile_flags = packed_profile_coord;
      ui_controls_2b91();
      packed_profile_coord = map_view_0077();
      *(undefined2 *)((int)p_route_buf_8 + 0x40) = (int)((ulong)packed_profile_coord >> 0x10);
      *(undefined2 *)((int)p_route_buf_8 + 0x3e) = (int)packed_profile_coord;
      ui_controls_2b91();
      packed_profile_coord = map_view_0077();
      *(undefined2 *)((int)p_route_buf_8 + 0x44) = (int)((ulong)packed_profile_coord >> 0x10);
      *(undefined2 *)((int)p_route_buf_8 + 0x42) = (int)packed_profile_coord;
      *(undefined2 *)((int)p_route_buf_8 + 0x76) = wp_egress_heading;
      *(undefined2 *)((int)p_route_buf_8 + 0x74) = wp_ingress_heading;
      ui_controls_2c71();
      func_0x00019d84();
      map_view_0663();
      map_view_0506();
      ui_controls_2b91();
      packed_profile_coord = map_view_0077();
      *(undefined2 *)((int)p_route_buf_8 + 0x48) = (int)((ulong)packed_profile_coord >> 0x10);
      *(undefined2 *)((int)p_route_buf_8 + 0x46) = (int)packed_profile_coord;
      *(uint *)((int)p_route_buf_8 + 0x2c) = *(uint *)((int)p_route_buf_8 + 0x2c) & 0xffbf;
      return (byte *)0x1;
    case 9:
      *(int *)0x872 = (int)p_byte_end;
      p_code_proc = (code *)swi(0x3f);
      (*p_code_proc)();
      g_render_target_idx = calc_speed_kts;
      p_code_proc = (code *)swi(0x3f);
      prefix_char = (*p_code_proc)();
      p_stack_word_26 = (undefined1 *)0x1e;
      *(char *)(p_wind_cross_word + accum_route_nm * 0x3e + flight_rec_offset * 0x3e0 + -0x210c) =
           (char)p_wind_cross_word[accum_route_nm * 0x3e + flight_rec_offset * 0x3e0 + -0x210c] + prefix_char;
      p_code_proc = (code *)swi(0x3f);
      weapon_item_code = (*p_code_proc)();
      p_byte_dest = p_byte_dest + 1;
      (&stack0x0cdb)[(int)p_byte_dest] = (&stack0x0cdb)[(int)p_byte_dest] | (byte)p_wind_cross_word;
      p_byte_end = (byte *)*p_flight_record;
      if (p_byte_end == (byte *)0x3) goto LAB_c000_b852;
      if (p_byte_end != (byte *)0x2) {
        return p_byte_end;
      }
      goto LAB_c000_b88d;
    case 10:
      return p_byte_end;
    }
  }
  else {
    if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f2) != 0) {
      func_0x0000f7e2();
    }
    if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f2) != 6) {
      func_0x0000f7e2();
    }
    if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f2) != 4) {
      func_0x0000f7e2();
    }
    if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f2) != 2) {
      func_0x0000f7e2();
    }
    if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f2) != 8) {
      func_0x0000f7e2();
    }
    if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f2) != 10) {
      func_0x0000f7e2();
    }
    if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 2) {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    else if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 4) {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    else if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 6) {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    else if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 0xc) {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    else if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 0xe) {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    else if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 10) {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    else if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 8) {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 6) {
      func_0x0000f7e2();
LAB_c000_678b:
      if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f0) >> 3 & 7) == 1) {
        func_0x0000f7e2();
      }
      else {
        func_0x0000f7e2();
      }
      flightplan_2afe();
      func_0x0000f7e2();
      flightplan_2afe();
      func_0x0000f7e2();
      func_0x0000f7e2();
      p_byte_dest = (byte *)func_0x0000f7e2();
      return p_byte_dest;
    }
    if (*(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ee) == 8) {
      func_0x0000f7e2();
      goto LAB_c000_678b;
    }
    p_byte_end = (byte *)(g_render_target_idx * 0x7c);
    weapon_item_code = 0x7c0;
    dialog_control_flag = *(uint *)(p_byte_end + g_render_squadron_idx * 0x7c0 + -0x41f2);
    if (10 < dialog_control_flag) goto LAB_c000_678b;
    p_stack_word_20 = (undefined1 *)(dialog_control_flag * 2);
    profile_status_flag = (undefined1)((uint)p_stack_word_20 >> 8);
    switch(dialog_control_flag) {
    case 0:
      break;
    case 1:
      *(byte **)(p_stack_word_20 + (int)p_byte_dest) = p_byte_end + *(int *)(p_stack_word_20 + (int)p_byte_dest);
      return p_byte_end;
    case 2:
      p_byte_dest = (byte *)(((uint)p_byte_end | 0xb9) + 0xd300);
      if (p_byte_dest != (byte *)0x0) {
        return p_byte_dest;
      }
      if (*(char *)(((uint)p_byte_end | 0xb9) + 0x1e70) == '\0') {
        p_route_buf_8 = (byte *)0x1;
        while (((int)p_route_buf_8 < 0xff &&
               (*(char *)(*(int *)((int)p_route_buf_8 * 2 + -0x4d1e) + 0x5b70) != -1))) {
          p_route_buf_8 = (byte *)((int)p_route_buf_8 + 1);
        }
        if (p_route_buf_8 == (byte *)0xff) {
          return (byte *)0x0;
        }
      }
      else {
        p_route_buf_8 = (byte *)(uint)*(byte *)(squadron_idx + 0x4b70);
      }
      ui_controls_1b9e();
      wp_ride_height = (uint)p_route_buf_8;
      while (wp_ride_height = wp_ride_height + 1, (int)wp_ride_height < 0x100) {
        p_route_int_val = (int *)(wp_ride_height * 2 + -0x4d1e);
        *p_route_int_val = *p_route_int_val + 8;
      }
      if ((*(byte *)((int)*(undefined4 *)0xdbc + flight_idx * 0x20 + squadron_idx) & 0x80) != 0) {
        display_flags = (uint3)p_flight_record;
        p_flight_record = (int *)(ulong)(display_flags | 0x400000);
      }
      weapon_item_code = *(int *)((int)p_route_buf_8 * 2 + -0x4d1e);
      *(undefined1 *)(weapon_item_code + 0x5b70) = p_flight_record._0_1_;
      *(undefined1 *)(weapon_item_code + 0x5b71) = p_flight_record._2_1_;
      *(undefined2 *)(weapon_item_code + 0x5b72) = aux_flags_5;
      *(undefined2 *)(weapon_item_code + 0x5b74) = aux_flags_6;
      *(undefined2 *)(weapon_item_code + 0x5b76) = aux_flags_7;
      *(undefined1 *)(flight_idx * 0x20 + squadron_idx + 0x4b70) = p_route_buf_8._0_1_;
      iRam0001ff0a = iRam0001ff0a + 8;
      return (byte *)0x1;
    case 3:
      iRam00034b4d = *(int *)p_byte_dest;
      func_0x00014074();
      func_0x0000aa4e();
      leg_ground_speed = calc_wind_head + 0xb;
      func_0x00013b0f();
      func_0x00014074();
      func_0x0000aa4e();
      leg_fuel_lbs = calc_wind_head + 0x22;
      func_0x00013b0f();
      func_0x0000aa4e();
      leg_dist_nm = calc_wind_head + 0xc;
      ui_main_menu_2156();
      ui_main_menu_2156();
      func_0x0000aa4e();
      ui_main_menu_2156();
      ui_main_menu_2156();
      func_0x0000aa4e();
      dialog_height = calc_fuel_flow + 8;
      wp_weapon_type = (byte *)CONCAT22(wp_weapon_type._2_2_,calc_wind_head + 7);
      func_0x00013b0f();
      wp_weapon_type._2_2_ = calc_fuel_flow + 0xd;
      func_0x00014074();
      func_0x0000aa4e();
      func_0x00013b0f();
      ui_main_menu_2156();
      calc_wind_head = ((calc_speed_kts - calc_wind_head) - calc_wind_cross) / 2 + calc_wind_head;
      if ((((uint)p_alt_int_val[0x16] >> 6 & 1) != 0) && (calc_wind_head < p_alt_int_val[9] + 0xf)) {
        calc_wind_head = calc_wind_head + 0xf;
      }
      calc_fuel_flow = calc_fuel_flow + 4;
      func_0x0000aa4e();
      p_byte_dest = (byte *)func_0x0000ab70();
      return p_byte_dest;
    case 4:
      p_byte_end = (byte *)g_render_squadron_idx;
      if ((g_render_target_idx == 0) && (p_byte_dest != (byte *)0x1)) {
        return p_byte_end;
      }
      if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) & 0x100) == 0) {
        wp_screen_y = g_render_squadron_idx;
        wp_screen_x = g_render_squadron_idx + 1;
      }
      else {
        wp_screen_y = g_active_airfield_min_idx;
        wp_screen_x = g_active_airfield_max_idx;
      }
      g_render_squadron_idx = wp_screen_y;
      while( true ) {
        if ((int)p_stack_word_22[-0x33] <= g_render_squadron_idx) {
          g_render_squadron_idx = (int)p_byte_end;
          return p_byte_end;
        }
        if (g_render_squadron_idx == 0) {
          if (*(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c) == 4) {
            p_stack_word_22[-0x3c] = 1;
          }
          else {
            p_stack_word_22[-0x3c] = 0;
          }
        }
        if (p_byte_dest + -1 < (byte *)0x6) break;
        flightplan_2afe();
        p_code_proc = (code *)swi(0x3f);
        prefix_char = (*p_code_proc)();
        p_stack_word_22 = (undefined2 *)*p_stack_word_22;
        ((byte *)((int)p_stack_word_22 + (int)p_byte_end))[0x6c4] =
             ((byte *)((int)p_stack_word_22 + (int)p_byte_end))[0x6c4] + prefix_char;
        g_render_squadron_idx = g_render_squadron_idx + 1;
      }
      accum_route_nm = (int)(p_byte_dest + -1) * 2;
      weapon_item_code = *(int *)(accum_route_nm + 2) + *(int *)0xcc48;
      accum_route_nm = *(int *)(accum_route_nm + 4) + *(int *)0xcc4a;
      p_stack_word_22[-2] = weapon_item_code + *(int *)0xb602;
      p_stack_word_22[-1] = accum_route_nm + *(int *)0xb604;
      func_0x0000eb42();
      *(undefined2 *)0xced6 = 0;
      *(undefined2 *)0xced8 = 0;
      *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
      *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
      func_0x0000aa4e();
      *(undefined2 *)0xcd8 = 0x18;
      if (*(int *)0xb5fa != -0x8000) {
        func_0x00013b0f();
        func_0x00013b0f();
        func_0x00014074();
        func_0x00014074();
      }
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00014074();
      func_0x00014074();
      *(int *)0xb5fa = weapon_item_code;
      *(int *)0xb5fc = accum_route_nm;
      *(undefined2 *)0xb5fe = p_stack_word_22[-2];
      *(undefined2 *)0xb600 = p_stack_word_22[-1];
      p_byte_end = (byte *)0x0;
      goto switchD_c000_5ffa_caseD_4;
    case 5:
      goto switchD_c000_6701_caseD_5;
    case 6:
      p_stack_word_20 = (undefined1 *)CONCAT11(profile_status_flag,*p_stack_word_20);
    case 9:
      do {
        is_landing_point = (byte)weapon_item_code;
        if (p_byte_end[(int)&profile_color_attr + ((int)p_stack_word_20 << (is_landing_point & 0x1f))] != 0) {
          if ((0 < (int)p_coord_word_14) &&
             (p_byte_end[(int)&profile_color_attr + ((int)(p_coord_word_14 + -1) << (is_landing_point & 0x1f))] == 0)) {
            p_byte_end[(int)&profile_color_attr + ((int)(p_coord_word_14 + -1) << (is_landing_point & 0x1f))] =
                 p_byte_end[(int)&profile_color_attr + ((int)p_stack_word_20 << (is_landing_point & 0x1f))];
          }
          if (((int)p_coord_word_14 < 0x1f) &&
             (p_route_buf_16[(int)&profile_color_attr + ((int)(p_coord_word_14 + 1) << (is_landing_point & 0x1f))] == 0)) {
            p_route_buf_16[(int)(&profile_color_attr + (int)(p_coord_word_14 + 1) * 0x10)] =
                 p_route_buf_16[(int)(&profile_color_attr + (int)p_coord_word_14 * 0x10)];
          }
          if ((0 < (int)p_route_buf_16) &&
             ((&stack0x0000 + (int)p_coord_word_14 * 0x20)[(int)(p_route_buf_16 + -0x417)] == '\0')) {
            p_event_header = &profile_color_attr + (int)p_coord_word_14 * 0x10;
            *(byte *)((int)p_event_header + (int)(p_route_buf_16 + -1)) =
                 *(byte *)((int)p_event_header + (int)p_route_buf_16);
          }
          if (((int)p_route_buf_16 < 0x1f) &&
             ((&stack0x0000 + (int)p_coord_word_14 * 0x20)[(int)(p_route_buf_16 + -0x415)] == '\0')) {
            p_coord_word_4 = &profile_color_attr + (int)p_coord_word_14 * 0x10;
            *(byte *)((int)p_coord_word_4 + (int)(p_route_buf_16 + 1)) =
                 *(byte *)((int)p_coord_word_4 + (int)p_route_buf_16);
          }
        }
        p_route_buf_16 = p_route_buf_16 + 1;
        while (0x1f < (int)p_route_buf_16) {
          p_coord_word_14 = p_coord_word_14 + 1;
          if (0x1f < (int)p_coord_word_14) {
            profile_graph_origin_y = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
            profile_graph_origin_x = (byte *)CONCAT22(*(undefined2 *)0xdc2,(byte *)*(undefined2 *)0xdc0);
            for (p_coord_word_14 = (undefined1 *)0x0; (int)p_coord_word_14 < 0x20;
                p_coord_word_14 = (undefined1 *)((int)p_coord_word_14 + 1)) {
              for (p_route_buf_16 = (byte *)0x0; (int)p_route_buf_16 < 0x20; p_route_buf_16 = p_route_buf_16 + 1) {
                if (p_route_buf_16[(int)(&profile_color_attr + (int)p_coord_word_14 * 0x10)] == 2) {
                  *profile_graph_origin_y = *profile_graph_origin_y | 0x80;
                  *profile_graph_origin_x = *profile_graph_origin_x | 0x80;
                }
                profile_graph_origin_y = (byte *)CONCAT22(profile_graph_origin_y._2_2_,(byte *)profile_graph_origin_y + 1);
                profile_graph_origin_x = (byte *)CONCAT22(profile_graph_origin_x._2_2_,(byte *)profile_graph_origin_x + 1);
              }
            }
            p_byte_dest = (byte *)vga_driver_2002();
            return p_byte_dest;
          }
          p_route_buf_16 = (byte *)0x0;
        }
        weapon_item_code = 5;
        p_byte_end = p_route_buf_16;
        p_stack_word_20 = p_coord_word_14;
      } while( true );
    case 7:
      do {
        p_coord_word_4 = (uint *)0x34b3;
        func_0x000073f1();
        dialog_width = p_event_header[0x1b];
        p_route_buf_16 = (byte *)p_event_header[0x1d];
        func_0x000073f1();
        if (*p_event_header == 4) {
          func_0x000073f1();
        }
        wp_ride_height = wp_ride_height + 1;
        while (*(int *)((int)p_route_buf_8 * 2 + -0x262e) <= (int)wp_ride_height) {
          weapon_item_code = *(int *)((int)p_route_buf_8 * 2 + -0x262e);
          if ((0 < weapon_item_code) && (*(int *)((int)p_route_buf_8 * 2 + -0x260c) != 0)) {
            wp_ride_height = *(int *)((int)p_route_buf_8 * 0x7c0 + (weapon_item_code + -1) * 0x7c + -0x4208);
            wp_time_minutes = *(undefined2 *)(wp_ride_height * 0x74 + 0x2a);
            wp_time_hours = *(undefined2 *)(wp_ride_height * 0x74 + 0x2e);
            func_0x000073f1();
            if (wp_weapon_type._2_2_ != 0) {
              func_0x000073f1();
            }
            weapon_item_code = (int)p_route_buf_8 * 0x7c0 + -0x4218 + wp_ride_height * 0x7c;
            dialog_width = *(int *)(weapon_item_code + 0x36);
            p_route_buf_16 = (byte *)*(int *)(weapon_item_code + 0x3a);
            func_0x000073f1();
          }
          p_route_buf_8 = p_route_buf_8 + 1;
          if (g_active_airfield_max_idx <= (int)p_route_buf_8) {
            return p_route_buf_8;
          }
          wp_ride_height = 0;
        }
        weapon_item_code = (int)p_route_buf_8 * 0x7c0 + -0x4218 + wp_ride_height * 0x7c;
        local_word_val_e = CONCAT22(*(undefined2 *)(weapon_item_code + 0x32),*(undefined2 *)(weapon_item_code + 0x2e));
        if (wp_ride_height == g_render_target_idx) {
          func_0x000073f1();
        }
        else {
          func_0x000073f1();
        }
        if (wp_weapon_type._2_2_ != 0) {
          func_0x000073f1();
        }
        wp_weapon_type = (byte *)CONCAT22(1,(byte *)wp_weapon_type);
        p_event_header = (int *)((int)p_route_buf_8 * 0x7c0 + -0x4218 + wp_ride_height * 0x7c);
        dialog_width = p_event_header[0x1f];
        p_route_buf_16 = (byte *)p_event_header[0x21];
        p_coord_word_14 = (undefined1 *)p_event_header[0x23];
      } while( true );
    case 8:
      weapon_item_code = CONCAT11(profile_status_flag,(char)p_stack_word_20 + '\a');
      p_byte_prev = (byte *)(weapon_item_code + 0x1d);
      is_landing_point = *p_byte_prev;
      *p_byte_prev = *p_byte_prev + 0x34;
      is_range_exceeded = p_byte_dest[weapon_item_code + 0x51];
      p_byte_dest[weapon_item_code + 0x51] = is_range_exceeded << 2 | (byte)(CONCAT11(0xcb < is_landing_point,is_range_exceeded) >> 7);
      p_byte_dest = (byte *)func_0x0000caa8();
      return p_byte_dest;
    case 10:
      func_0x0000f7e2();
      *(undefined2 *)0xcc4c = 0;
      dialog_control_flag = p_coord_word_4[1];
      speed_status_flag = *p_coord_word_4;
      p_wind_cross_word = p_coord_word_4;
      p_fuel_int_val = p_event_header;
      goto code_r0x000c012a;
    }
LAB_c000_b852:
    if (calc_speed_kts < 0) {
      return (byte *)0x0;
    }
    func_0x0000f7e2();
    is_landing_point = (undefined1 *)0xfff1 < &stack0xfb2c;
    p_code_proc = (code *)swi(0x3f);
    (*p_code_proc)();
    p_stack_word_20 = &stack0xffff + (-(uint)is_landing_point - weapon_item_code);
    p_byte_prev = p_stack_word_20 + (int)p_byte_dest;
    *p_byte_prev = *p_byte_prev << 1 | (char)*p_byte_prev < '\0';
LAB_c000_b88d:
    if (0 < *(int *)(p_stack_word_20 + -0x30)) {
      if (*(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c) == 5) {
        vga_driver_c24a();
        vga_driver_c1b7();
        calc_result_word = g_render_squadron_idx < 0;
        weapon_item_code = g_render_squadron_idx * 2;
        *(undefined2 *)(weapon_item_code + -0x260c) = 0;
        p_code_proc = (code *)swi(0x3f);
        (*p_code_proc)();
        prefix_char = (char)((uint)weapon_item_code >> 8);
        p_code_proc = (code *)swi(0x3f);
        profile_status_flag = (*p_code_proc)();
        if (!(bool)calc_result_word) {
          *p_stack_word_26 = profile_status_flag;
          p_stack_word_20[0x2170] = p_stack_word_20[0x2170] + prefix_char;
          goto code_r0x000cb8fd;
        }
      }
      *(undefined2 *)0xd9be = *(undefined2 *)(p_stack_word_20 + -0x3a);
      *(undefined2 *)0xd9c0 = *(undefined2 *)(p_stack_word_20 + -0x38);
      *(undefined2 *)0xcaa = 0;
      p_byte_dest = (byte *)0x2170;
code_r0x000cb8fd:
      p_byte_end = pbRam000217c8;
      g_cmd_list_scroll_y = *(undefined2 *)0xca;
      g_cmd_list_scroll_x = p_byte_end;
      *(undefined2 *)0xd9c2 = 0x8000;
      *(undefined2 *)0xd9c4 = 0x8000;
      *(undefined2 *)0xd9c6 = 0x8000;
      *(undefined2 *)0xd9c8 = 0x8000;
      vga_driver_c34f();
      g_squadron_cursor_x = *(undefined2 *)(p_stack_word_20 + -0x3a);
      g_squadron_cursor_y = *(undefined2 *)(p_stack_word_20 + -0x38);
      p_byte_dest = (byte *)func_0x0000229a();
      return p_byte_dest;
    }
    if (*(int *)(p_stack_word_20 + -0x30) == 0) {
      *(undefined2 *)0xcaa = 0;
      *(undefined2 *)0xd9be = *(undefined2 *)(p_stack_word_20 + -0x3a);
      *(undefined2 *)0xd9c0 = *(undefined2 *)(p_stack_word_20 + -0x38);
      p_byte_dest = pbRam000217c8;
      g_cmd_list_scroll_y = uRam000217ca;
      g_cmd_list_scroll_x = p_byte_dest;
      *(undefined2 *)0xd9c2 = 0x8000;
      *(undefined2 *)0xd9c4 = 0x8000;
      *(undefined2 *)0xd9c6 = 0x8000;
      *(undefined2 *)0xd9c8 = 0x8000;
      vga_driver_c34f();
      g_squadron_cursor_x = *(undefined2 *)(p_stack_word_20 + -0x3a);
      g_squadron_cursor_y = *(undefined2 *)(p_stack_word_20 + -0x38);
      p_byte_dest = (byte *)func_0x0000229a();
      return p_byte_dest;
    }
    if (0xe < *(int *)(g_render_squadron_idx * 2 + -0x262e)) {
      return (byte *)0x0;
    }
    p_byte_dest = *(byte **)(p_stack_word_20 + -0x3a);
    if ((int)p_byte_dest < *(int *)0xd92) {
      return p_byte_dest;
    }
    if (*(int *)0xd96 < (int)p_byte_dest) {
      return p_byte_dest;
    }
    if (*(int *)(p_stack_word_20 + -0x38) < *(int *)0xd94) {
      return p_byte_dest;
    }
    if (*(int *)0xd98 < *(int *)(p_stack_word_20 + -0x38)) {
      return p_byte_dest;
    }
    weapon_item_code = *(int *)0xd84;
    flight_rec_offset = *(int *)0xd8c;
    accum_route_nm = *(int *)0xd8c;
    accum_fuel_lbs = *(int *)(p_stack_word_20 + -0x3a);
    delivery_method_code = *(int *)0xd80;
    *(int *)(p_stack_word_20 + -2) = accum_route_nm / 2;
    *(int *)(p_stack_word_20 + -0x34) = (weapon_item_code * flight_rec_offset + accum_route_nm / 2 + (accum_fuel_lbs - delivery_method_code)) / *(int *)0xd8c;
    *(int *)(p_stack_word_20 + -0x32) =
         (*(int *)0xd86 * *(int *)0xd8c +
         *(int *)(p_stack_word_20 + -2) + (*(int *)(p_stack_word_20 + -0x38) - *(int *)0xd82)) / *(int *)0xd8c;
    if (*(int *)(p_stack_word_20 + -0x30) < 0) {
      g_render_target_idx = *(int *)(g_render_squadron_idx * 2 + -0x262e) + -1;
    }
    if (*(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c) == 5) {
      vga_driver_c24a();
      vga_driver_c1b7();
      *(undefined2 *)(g_render_squadron_idx * 2 + -0x260c) = 0;
      p_code_proc = (code *)swi(0x3f);
      (*p_code_proc)();
      p_code_proc = (code *)swi(0x3f);
      (*p_code_proc)();
    }
    p_code_proc = (code *)swi(0x3f);
    (*p_code_proc)();
    if (g_render_target_idx < 1) {
      p_code_proc = (code *)swi(0x3f);
      (*p_code_proc)();
      goto LAB_c000_bb11;
    }
    if (*(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c) != 5) {
      p_code_proc = (code *)swi(0x3f);
      (*p_code_proc)();
      goto LAB_c000_bb11;
    }
    vga_driver_c24a();
    vga_driver_c1b7();
    *(undefined2 *)(g_render_squadron_idx * 2 + -0x260c) = 0;
    g_render_target_idx = g_render_target_idx + -1;
    p_stack_word_21 = p_stack_word_20;
  }
  p_code_proc = (code *)swi(0x3f);
  (*p_code_proc)();
  g_render_target_idx = g_render_target_idx + 1;
  p_code_proc = (code *)swi(0x3f);
  (*p_code_proc)();
  p_stack_word_20 = p_stack_word_21;
LAB_c000_bb11:
  *(undefined2 *)0xd9c2 = 0x8000;
  *(undefined2 *)0xd9c4 = 0x8000;
  *(undefined2 *)0xd9c6 = 0x8000;
  *(undefined2 *)0xd9c8 = 0x8000;
  *(undefined2 *)0xcaa = 0;
  vga_driver_c34f();
  *(undefined2 *)0xd9be = *(undefined2 *)(p_stack_word_20 + -0x3a);
  *(undefined2 *)0xd9c0 = *(undefined2 *)(p_stack_word_20 + -0x38);
  p_byte_dest = pbRam000217c8;
  g_cmd_list_scroll_y = uRam000217ca;
  g_cmd_list_scroll_x = p_byte_dest;
  g_squadron_cursor_x = 0x8000;
  g_squadron_cursor_y = 0x8000;
  return p_byte_dest;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render waypoint item line in summary listbox
 *
 * Formats and displays single waypoint summary line including callsign letter, type string, and grid coordinates in dialog listbox.
 *
 * @param caller_cs Calling code segment context.
 * @param list_item_idx Waypoint list item display index.
 *
 * Address: c000:69b6 (far)
 */
// Function: wp_info_render_summary_item (palette_blitter_69b6 at c000:69b6)

void wp_info_render_summary_item(undefined2 caller_cs,int list_item_idx)

{
  char *p_char_curr;
  char *p_char_prev;
  int wp_table_offset;
  undefined2 event_result_code;
  uint calling_segment;
  undefined2 data_segment;
  undefined2 format_flags;
  undefined2 display_flags;
  int saved_bp;
  char *p_string_cursor;
  char *p_label_cursor;
  undefined2 saved_ss;
  undefined2 saved_ds;
  undefined4 dialog_control_flag;
  undefined4 salvo_mode_flag;
  char wp_label_format_buf [100];
  undefined2 wp_salvo_count;
  int dialog_y_coord;
  int dialog_x_coord;
  undefined4 wp_time_seconds;
  int item_y_coord;
  undefined2 wp_ride_height;
  undefined2 wp_altitude_ft;
  undefined2 wp_airspeed_kts;
  undefined2 wp_heading_deg;
  int stack_parent_bp;
  
  stack_parent_bp = saved_bp + 1;
  func_0x0000f7e2();
  item_y_coord = list_item_idx + 5;
  func_0x0000f7e2(0xf40,uRam000407e4,uRam000407e6,0x1d,1,0xb,item_y_coord,9,1,0);
  func_0x0000f7e2(0xf40,uRam000407e8,uRam000407ea,0x1d,1,0x4b,item_y_coord,9,1,0);
  func_0x0000f7e2(0xf40,uRam000407e0,uRam000407e2,0x1d,2,0x70,list_item_idx,0x68,0x16,9,1,0);
  func_0x0000f7e2(0xf40,uRam000407ec,uRam000407ee,0x1d,1,0x75,item_y_coord,9,1,0);
  func_0x0000f7e2(0xf40,uRam000407f0,uRam000407f2,0x1d,1,0xb6,item_y_coord,9,1,0);
  wp_table_offset = *(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41fe);
  if ((wp_table_offset < 0x2d) || (0x86 < wp_table_offset)) {
    if ((wp_table_offset < 0x87) || (0xe0 < wp_table_offset)) {
      if ((wp_table_offset < 0xe1) || (0x13a < wp_table_offset)) {
        wp_salvo_count = 0;
      }
      else {
        wp_salvo_count = 0x10e;
      }
    }
    else {
      wp_salvo_count = 0xb4;
    }
  }
  else {
    wp_salvo_count = 0x5a;
  }
  ui_controls_0f78(0xf40,0,wp_salvo_count);
  dialog_control_flag = ui_controls_101a(0x180f);
  salvo_mode_flag = func_0x00019e2a(0x180f);
  event_result_code = 0x5444;
  format_flags = 0x21fb;
  dialog_control_flag = func_0x00019ada(0x191d,(int)((ulong)salvo_mode_flag >> 0x10),(int)((ulong)dialog_control_flag >> 0x10),
                           (int)dialog_control_flag,(int)salvo_mode_flag);
  data_segment = 0;
  display_flags = 0x8000;
  ui_controls_2797(0x191d,(int)((ulong)dialog_control_flag >> 0x10),event_result_code,format_flags,(int)dialog_control_flag);
  wp_time_seconds = func_0x00019d84(0x191d);
  dialog_control_flag = ui_controls_2b91(0x191d);
  wp_airspeed_kts = (undefined2)((ulong)dialog_control_flag >> 0x10);
  wp_ride_height = (undefined2)dialog_control_flag;
  wp_altitude_ft = data_segment;
  wp_heading_deg = display_flags;
  dialog_control_flag = func_0x0001b078(0x191d,wp_airspeed_kts,data_segment,display_flags,wp_ride_height);
  event_result_code = 10;
  ui_controls_2c71(0x1afc,(int)((ulong)dialog_control_flag >> 0x10),data_segment,display_flags,(int)dialog_control_flag);
  dialog_control_flag = func_0x00019ada(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)dialog_control_flag >> 0x10),event_result_code,display_flags,(int)dialog_control_flag);
  dialog_x_coord = map_view_0048(0x191d);
  event_result_code = wp_altitude_ft;
  data_segment = wp_heading_deg;
  dialog_control_flag = func_0x0001b001(0x191d,wp_airspeed_kts,wp_altitude_ft,wp_heading_deg,wp_ride_height);
  format_flags = 10;
  ui_controls_2c71(0x1afc,(int)((ulong)dialog_control_flag >> 0x10),event_result_code,data_segment,(int)dialog_control_flag);
  dialog_control_flag = func_0x00019ada(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)dialog_control_flag >> 0x10),format_flags,data_segment,(int)dialog_control_flag);
  dialog_y_coord = map_view_0048(0x191d);
  p_string_cursor = (char *)0xb91c;
  calling_segment = 0xffff;
  do {
    if (calling_segment == 0) break;
    calling_segment = calling_segment - 1;
    p_char_curr = p_string_cursor;
    p_string_cursor = p_string_cursor + 1;
  } while (*p_char_curr != '\0');
  calling_segment = ~calling_segment;
  p_string_cursor = p_string_cursor + -calling_segment;
  p_label_cursor = wp_label_format_buf;
  for (; calling_segment != 0; calling_segment = calling_segment - 1) {
    p_char_prev = p_label_cursor;
    p_label_cursor = p_label_cursor + 1;
    p_char_curr = p_string_cursor;
    p_string_cursor = p_string_cursor + 1;
    *p_char_prev = *p_char_curr;
  }
  if ((1 < *(int *)(g_render_squadron_idx * 2 + -0x262e)) && (dialog_x_coord < 0)) {
    p_string_cursor = (char *)0xb927;
    calling_segment = 0xffff;
    do {
      if (calling_segment == 0) break;
      calling_segment = calling_segment - 1;
      p_char_curr = p_string_cursor;
      p_string_cursor = p_string_cursor + 1;
    } while (*p_char_curr != '\0');
    calling_segment = ~calling_segment;
    p_string_cursor = p_string_cursor + -calling_segment;
    p_label_cursor = wp_label_format_buf;
    for (; calling_segment != 0; calling_segment = calling_segment - 1) {
      p_char_prev = p_label_cursor;
      p_label_cursor = p_label_cursor + 1;
      p_char_curr = p_string_cursor;
      p_string_cursor = p_string_cursor + 1;
      *p_char_prev = *p_char_curr;
    }
  }
  func_0x0000f7e2(0x191d,uRam000407e4,uRam000407e6,0x1d,5,wp_label_format_buf);
  if (dialog_x_coord < 0) {
    dialog_x_coord = -dialog_x_coord;
  }
  if (dialog_y_coord < 0) {
    dialog_y_coord = -dialog_y_coord;
  }
  flightplan_2afe(0xf40,wp_label_format_buf);
  func_0x0000f7e2(0x1696,uRam000407e8,uRam000407ea,0x1d,5,wp_label_format_buf);
  flightplan_2afe(0xf40,wp_label_format_buf);
  func_0x0000f7e2(0x1696,uRam000407f0,uRam000407f2,0x1d,5,wp_label_format_buf);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render waypoint item line in summary listbox (near variant)
 *
 * Near-callable entry point for wp_info_render_summary_item.
 * Formats and displays single waypoint summary line including callsign letter, type string, and grid coordinates in dialog listbox.
 *
 * @param caller_cs Calling code segment context.
 * @param list_item_idx Waypoint list item display index.
 *
 * Address: c000:69b7 (near)
 */
// Function: wp_info_render_summary_item_near (palette_blitter_69b7 at c000:69b7)

void wp_info_render_summary_item_near(undefined2 caller_cs,int list_item_idx)

{
  char *p_char_curr;
  char *p_char_prev;
  int wp_table_offset;
  undefined2 event_result_code;
  uint calling_segment;
  undefined2 data_segment;
  undefined2 format_flags;
  undefined2 display_flags;
  char *p_string_cursor;
  char *p_label_cursor;
  undefined2 saved_ss;
  undefined2 saved_ds;
  undefined4 dialog_control_flag;
  undefined4 salvo_mode_flag;
  char wp_label_format_buf [100];
  undefined2 wp_salvo_count;
  int dialog_y_coord;
  int dialog_x_coord;
  undefined4 wp_time_seconds;
  int item_y_coord;
  undefined2 wp_ride_height;
  undefined2 wp_altitude_ft;
  undefined2 wp_airspeed_kts;
  undefined2 wp_heading_deg;
  
  func_0x0000f7e2();
  item_y_coord = list_item_idx + 5;
  func_0x0000f7e2(0xf40,uRam000407e4,uRam000407e6,0x1d,1,0xb,item_y_coord,9,1,0);
  func_0x0000f7e2(0xf40,uRam000407e8,uRam000407ea,0x1d,1,0x4b,item_y_coord,9,1,0);
  func_0x0000f7e2(0xf40,uRam000407e0,uRam000407e2,0x1d,2,0x70,list_item_idx,0x68,0x16,9,1,0);
  func_0x0000f7e2(0xf40,uRam000407ec,uRam000407ee,0x1d,1,0x75,item_y_coord,9,1,0);
  func_0x0000f7e2(0xf40,uRam000407f0,uRam000407f2,0x1d,1,0xb6,item_y_coord,9,1,0);
  wp_table_offset = *(int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41fe);
  if ((wp_table_offset < 0x2d) || (0x86 < wp_table_offset)) {
    if ((wp_table_offset < 0x87) || (0xe0 < wp_table_offset)) {
      if ((wp_table_offset < 0xe1) || (0x13a < wp_table_offset)) {
        wp_salvo_count = 0;
      }
      else {
        wp_salvo_count = 0x10e;
      }
    }
    else {
      wp_salvo_count = 0xb4;
    }
  }
  else {
    wp_salvo_count = 0x5a;
  }
  ui_controls_0f78(0xf40,0,wp_salvo_count);
  dialog_control_flag = ui_controls_101a(0x180f);
  salvo_mode_flag = func_0x00019e2a(0x180f);
  event_result_code = 0x5444;
  format_flags = 0x21fb;
  dialog_control_flag = func_0x00019ada(0x191d,(int)((ulong)salvo_mode_flag >> 0x10),(int)((ulong)dialog_control_flag >> 0x10),
                           (int)dialog_control_flag,(int)salvo_mode_flag);
  data_segment = 0;
  display_flags = 0x8000;
  ui_controls_2797(0x191d,(int)((ulong)dialog_control_flag >> 0x10),event_result_code,format_flags,(int)dialog_control_flag);
  wp_time_seconds = func_0x00019d84(0x191d);
  dialog_control_flag = ui_controls_2b91(0x191d);
  wp_airspeed_kts = (undefined2)((ulong)dialog_control_flag >> 0x10);
  wp_ride_height = (undefined2)dialog_control_flag;
  wp_altitude_ft = data_segment;
  wp_heading_deg = display_flags;
  dialog_control_flag = func_0x0001b078(0x191d,wp_airspeed_kts,data_segment,display_flags,wp_ride_height);
  event_result_code = 10;
  ui_controls_2c71(0x1afc,(int)((ulong)dialog_control_flag >> 0x10),data_segment,display_flags,(int)dialog_control_flag);
  dialog_control_flag = func_0x00019ada(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)dialog_control_flag >> 0x10),event_result_code,display_flags,(int)dialog_control_flag);
  dialog_x_coord = map_view_0048(0x191d);
  event_result_code = wp_altitude_ft;
  data_segment = wp_heading_deg;
  dialog_control_flag = func_0x0001b001(0x191d,wp_airspeed_kts,wp_altitude_ft,wp_heading_deg,wp_ride_height);
  format_flags = 10;
  ui_controls_2c71(0x1afc,(int)((ulong)dialog_control_flag >> 0x10),event_result_code,data_segment,(int)dialog_control_flag);
  dialog_control_flag = func_0x00019ada(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)dialog_control_flag >> 0x10),format_flags,data_segment,(int)dialog_control_flag);
  dialog_y_coord = map_view_0048(0x191d);
  p_string_cursor = (char *)0xb91c;
  calling_segment = 0xffff;
  do {
    if (calling_segment == 0) break;
    calling_segment = calling_segment - 1;
    p_char_curr = p_string_cursor;
    p_string_cursor = p_string_cursor + 1;
  } while (*p_char_curr != '\0');
  calling_segment = ~calling_segment;
  p_string_cursor = p_string_cursor + -calling_segment;
  p_label_cursor = wp_label_format_buf;
  for (; calling_segment != 0; calling_segment = calling_segment - 1) {
    p_char_prev = p_label_cursor;
    p_label_cursor = p_label_cursor + 1;
    p_char_curr = p_string_cursor;
    p_string_cursor = p_string_cursor + 1;
    *p_char_prev = *p_char_curr;
  }
  if ((1 < *(int *)(g_render_squadron_idx * 2 + -0x262e)) && (dialog_x_coord < 0)) {
    p_string_cursor = (char *)0xb927;
    calling_segment = 0xffff;
    do {
      if (calling_segment == 0) break;
      calling_segment = calling_segment - 1;
      p_char_curr = p_string_cursor;
      p_string_cursor = p_string_cursor + 1;
    } while (*p_char_curr != '\0');
    calling_segment = ~calling_segment;
    p_string_cursor = p_string_cursor + -calling_segment;
    p_label_cursor = wp_label_format_buf;
    for (; calling_segment != 0; calling_segment = calling_segment - 1) {
      p_char_prev = p_label_cursor;
      p_label_cursor = p_label_cursor + 1;
      p_char_curr = p_string_cursor;
      p_string_cursor = p_string_cursor + 1;
      *p_char_prev = *p_char_curr;
    }
  }
  func_0x0000f7e2(0x191d,uRam000407e4,uRam000407e6,0x1d,5,wp_label_format_buf);
  if (dialog_x_coord < 0) {
    dialog_x_coord = -dialog_x_coord;
  }
  if (dialog_y_coord < 0) {
    dialog_y_coord = -dialog_y_coord;
  }
  flightplan_2afe(0xf40,wp_label_format_buf);
  func_0x0000f7e2(0x1696,uRam000407e8,uRam000407ea,0x1d,5,wp_label_format_buf);
  flightplan_2afe(0xf40,wp_label_format_buf);
  func_0x0000f7e2(0x1696,uRam000407f0,uRam000407f2,0x1d,5,wp_label_format_buf);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Waypoint Info dialog close event and commit edited parameters
 *
 * Processes dialog close / dismiss event (code 0xe), saves modified flightplan parameters into flight package record, and restores underlying screen display.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to dialog close event record.
 *
 * Address: c000:6d88 (far)
 */
// Function: wp_info_on_dialog_close (palette_blitter_6d88 at c000:6d88)

void wp_info_on_dialog_close(undefined2 caller_cs,int *p_ui_event)

{
  byte *p_byte_cursor;
  int *p_leg_int_val;
  byte is_speed_valid;
  code *p_char_token;
  int wp_list_cursor;
  byte reg_dh;
  int wp_node_offset;
  int saved_bp;
  int route_leg_idx;
  int *saved_di;
  undefined2 saved_ds;
  byte is_route_complete;
  bool is_fuel_sufficient;
  
  route_leg_idx = saved_bp + 1;
  if (*p_ui_event != 0xe) {
    return;
  }
  func_0x000022cd();
  wp_node_offset = 0x7c0;
  if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) >> 5 & 1) != 0) {
    p_char_token = (code *)swi(0x3f);
    (*p_char_token)();
    if (*(int *)(wp_node_offset + 8) < 1) {
      wp_node_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
      if (*(int *)(wp_node_offset + 0xc) == 0) {
        saved_di = (int *)0x40de;
        wp_list_cursor = 7;
        is_fuel_sufficient = true;
        do {
          if (wp_list_cursor == 0) break;
          wp_list_cursor = wp_list_cursor + -1;
          p_leg_int_val = saved_di;
          saved_di = saved_di + 1;
          is_fuel_sufficient = *(int *)(wp_node_offset + 10) == *p_leg_int_val;
        } while (!is_fuel_sufficient);
        if (is_fuel_sufficient) {
                    /* WARNING: Could not recover jumptable at 0x000c6f97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)saved_di[6])();
          return;
        }
      }
      wp_node_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
      *(undefined2 *)(wp_node_offset + 10) = 200;
      *(undefined2 *)(wp_node_offset + 0xc) = 0;
    }
    else {
      wp_node_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
      if (*(int *)(wp_node_offset + 0xc) == 0) {
        saved_di = (int *)0x40c2;
        wp_list_cursor = 7;
        is_fuel_sufficient = true;
        do {
          if (wp_list_cursor == 0) break;
          wp_list_cursor = wp_list_cursor + -1;
          p_leg_int_val = saved_di;
          saved_di = saved_di + 1;
          is_fuel_sufficient = *(int *)(wp_node_offset + 10) == *p_leg_int_val;
        } while (!is_fuel_sufficient);
        if (is_fuel_sufficient) {
                    /* WARNING: Could not recover jumptable at 0x000c6e1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)saved_di[6])();
          return;
        }
      }
      wp_node_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
      *(undefined2 *)(wp_node_offset + 10) = 200;
      *(undefined2 *)(wp_node_offset + 0xc) = 0;
    }
    wp_node_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
    p_char_token = (code *)swi(0x3f);
    (*p_char_token)(*(undefined2 *)(wp_node_offset + 0xc),0x34b3);
    is_route_complete = 0;
    vga_driver_4b86(0x19a);
    func_0x0000c050(0x19a);
    p_char_token = (code *)swi(0x3f);
    (*p_char_token)();
    p_byte_cursor = (byte *)(wp_node_offset + route_leg_idx + -0x48);
    is_speed_valid = *p_byte_cursor;
    *p_byte_cursor = is_speed_valid << 7 |
              (byte)(CONCAT11(reg_dh < *(byte *)(wp_node_offset + (int)saved_di) ||
                              (byte)(reg_dh - *(byte *)(wp_node_offset + (int)saved_di)) < is_route_complete,is_speed_valid)
                    >> 2);
    func_0x00007305(0xb38,uRam000217fc);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Waypoint Info dialog close event and commit edited parameters (near variant)
 *
 * Near-callable entry point for wp_info_on_dialog_close.
 * Processes dialog close / dismiss event (code 0xe), saves modified flightplan parameters into flight package record, and restores underlying screen display.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to dialog close event record.
 *
 * Address: c000:6d89 (near)
 */
// Function: wp_info_on_dialog_close_near (palette_blitter_6d89 at c000:6d89)

void wp_info_on_dialog_close_near(undefined2 caller_cs,int *p_ui_event)

{
  byte *p_byte_cursor;
  int *p_leg_int_val;
  byte is_speed_valid;
  code *p_char_token;
  int wp_list_cursor;
  byte reg_dh;
  int wp_node_offset;
  int saved_bp;
  int *saved_di;
  undefined2 saved_ds;
  byte is_altitude_valid;
  bool is_route_complete;
  
  if (*p_ui_event != 0xe) {
    return;
  }
  func_0x000022cd();
  wp_node_offset = 0x7c0;
  if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) >> 5 & 1) != 0) {
    p_char_token = (code *)swi(0x3f);
    (*p_char_token)();
    if (*(int *)(wp_node_offset + 8) < 1) {
      wp_node_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
      if (*(int *)(wp_node_offset + 0xc) == 0) {
        saved_di = (int *)0x40de;
        wp_list_cursor = 7;
        is_route_complete = true;
        do {
          if (wp_list_cursor == 0) break;
          wp_list_cursor = wp_list_cursor + -1;
          p_leg_int_val = saved_di;
          saved_di = saved_di + 1;
          is_route_complete = *(int *)(wp_node_offset + 10) == *p_leg_int_val;
        } while (!is_route_complete);
        if (is_route_complete) {
                    /* WARNING: Could not recover jumptable at 0x000c6f97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)saved_di[6])();
          return;
        }
      }
      wp_node_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
      *(undefined2 *)(wp_node_offset + 10) = 200;
      *(undefined2 *)(wp_node_offset + 0xc) = 0;
    }
    else {
      wp_node_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
      if (*(int *)(wp_node_offset + 0xc) == 0) {
        saved_di = (int *)0x40c2;
        wp_list_cursor = 7;
        is_route_complete = true;
        do {
          if (wp_list_cursor == 0) break;
          wp_list_cursor = wp_list_cursor + -1;
          p_leg_int_val = saved_di;
          saved_di = saved_di + 1;
          is_route_complete = *(int *)(wp_node_offset + 10) == *p_leg_int_val;
        } while (!is_route_complete);
        if (is_route_complete) {
                    /* WARNING: Could not recover jumptable at 0x000c6e1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)saved_di[6])();
          return;
        }
      }
      wp_node_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
      *(undefined2 *)(wp_node_offset + 10) = 200;
      *(undefined2 *)(wp_node_offset + 0xc) = 0;
    }
    wp_node_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
    p_char_token = (code *)swi(0x3f);
    (*p_char_token)(*(undefined2 *)(wp_node_offset + 0xc),0x34b3);
    is_altitude_valid = 0;
    vga_driver_4b86(0x19a);
    func_0x0000c050(0x19a);
    p_char_token = (code *)swi(0x3f);
    (*p_char_token)();
    p_byte_cursor = (byte *)(wp_node_offset + saved_bp + -0x48);
    is_speed_valid = *p_byte_cursor;
    *p_byte_cursor = is_speed_valid << 7 |
              (byte)(CONCAT11(reg_dh < *(byte *)(wp_node_offset + (int)saved_di) ||
                              (byte)(reg_dh - *(byte *)(wp_node_offset + (int)saved_di)) < is_altitude_valid,is_speed_valid)
                    >> 2);
    func_0x00007305(0xb38,uRam000217fc);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle waypoint type selection change in dialog selector
 *
 * Processes waypoint type change events (code 2), updates active type index g_wp_selected_type_idx (0xb940), and updates tactical waypoint symbol.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to selection event record.
 *
 * Address: c000:716a (far)
 */
// Function: wp_info_on_select_waypoint_type (palette_blitter_716a at c000:716a)

void wp_info_on_select_waypoint_type(undefined2 caller_cs,int *p_ui_event)

{
  uint *p_wp_word_1;
  int *p_leg_int_val;
  uint control_handle_id;
  code *p_char_token;
  int wp_list_cursor;
  undefined2 saved_ds;
  undefined4 data_segment;
  
  if (*p_ui_event == 2) {
    if ((((int *)p_ui_event)[3] == 0) && (g_wp_selected_type_idx != 0)) {
      func_0x0000c050();
      p_char_token = (code *)swi(0x3f);
      (*p_char_token)();
    }
    return;
  }
  func_0x000022cd();
  if (*p_ui_event == 0xe) {
    if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) >> 5 & 1) == 0) {
      g_wp_selected_type_idx = 1;
      data_segment = ui_controls_0f78(0x19a);
      wp_list_cursor = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
      p_wp_word_1 = (uint *)(wp_list_cursor + 10);
      control_handle_id = *p_wp_word_1;
      *p_wp_word_1 = *p_wp_word_1 + (uint)data_segment;
      p_leg_int_val = (int *)(wp_list_cursor + 0xc);
      *p_leg_int_val = *p_leg_int_val + (int)((ulong)data_segment >> 0x10) + (uint)CARRY2(control_handle_id,(uint)data_segment);
      wp_list_cursor = g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c;
      if ((*(int *)(wp_list_cursor + -0x420c) < 1) &&
         ((*(int *)(wp_list_cursor + -0x420c) < 0 || (*(uint *)(wp_list_cursor + -0x420e) < 200)))) {
        *(undefined2 *)(wp_list_cursor + -0x420c) = 0;
        *(uint *)(wp_list_cursor + -0x420e) = 200;
      }
      else {
        wp_list_cursor = g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c;
        if ((-1 < *(int *)(wp_list_cursor + -0x420c)) &&
           ((0 < *(int *)(wp_list_cursor + -0x420c) || (40000 < *(uint *)(wp_list_cursor + -0x420e))))) {
          *(undefined2 *)(wp_list_cursor + -0x420c) = 0;
          *(uint *)(wp_list_cursor + -0x420e) = 40000;
        }
      }
      p_char_token = (code *)swi(0x3f);
      (*p_char_token)(*(undefined2 *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x420c));
      vga_driver_4b86(0x180f);
    }
    return;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle waypoint type selection change in dialog selector (near variant)
 *
 * Near-callable entry point for wp_info_on_select_waypoint_type.
 * Processes waypoint type change events (code 2), updates active type index g_wp_selected_type_idx (0xb940), and updates tactical waypoint symbol.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to selection event record.
 *
 * Address: c000:716b (near)
 */
// Function: wp_info_on_select_waypoint_type_near (palette_blitter_716b at c000:716b)

void wp_info_on_select_waypoint_type_near(undefined2 caller_cs,int *p_ui_event)

{
  uint *p_wp_word_1;
  int *p_leg_int_val;
  uint control_handle_id;
  code *p_char_token;
  int wp_list_cursor;
  undefined2 saved_ds;
  undefined4 data_segment;
  
  if (*p_ui_event == 2) {
    if ((((int *)p_ui_event)[3] == 0) && (g_wp_selected_type_idx != 0)) {
      func_0x0000c050();
      p_char_token = (code *)swi(0x3f);
      (*p_char_token)();
    }
    return;
  }
  func_0x000022cd();
  if (*p_ui_event == 0xe) {
    if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) >> 5 & 1) == 0) {
      g_wp_selected_type_idx = 1;
      data_segment = ui_controls_0f78(0x19a);
      wp_list_cursor = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
      p_wp_word_1 = (uint *)(wp_list_cursor + 10);
      control_handle_id = *p_wp_word_1;
      *p_wp_word_1 = *p_wp_word_1 + (uint)data_segment;
      p_leg_int_val = (int *)(wp_list_cursor + 0xc);
      *p_leg_int_val = *p_leg_int_val + (int)((ulong)data_segment >> 0x10) + (uint)CARRY2(control_handle_id,(uint)data_segment);
      wp_list_cursor = g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c;
      if ((*(int *)(wp_list_cursor + -0x420c) < 1) &&
         ((*(int *)(wp_list_cursor + -0x420c) < 0 || (*(uint *)(wp_list_cursor + -0x420e) < 200)))) {
        *(undefined2 *)(wp_list_cursor + -0x420c) = 0;
        *(uint *)(wp_list_cursor + -0x420e) = 200;
      }
      else {
        wp_list_cursor = g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c;
        if ((-1 < *(int *)(wp_list_cursor + -0x420c)) &&
           ((0 < *(int *)(wp_list_cursor + -0x420c) || (40000 < *(uint *)(wp_list_cursor + -0x420e))))) {
          *(undefined2 *)(wp_list_cursor + -0x420c) = 0;
          *(uint *)(wp_list_cursor + -0x420e) = 40000;
        }
      }
      p_char_token = (code *)swi(0x3f);
      (*p_char_token)(*(undefined2 *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x420c));
      vga_driver_4b86(0x180f);
    }
    return;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Apply position displacement offset to waypoint coordinate stack
 *
 * Adjusts waypoint stack coordinate values by applying displacement vector and updates active route node.
 *
 * @param caller_cs Calling code segment context.
 * @param stack_offset Stack displacement byte offset.
 *
 * Address: c000:73c1 (near)
 */
// Function: wp_info_apply_position_offset_near (palette_blitter_73c1 at c000:73c1)

void wp_info_apply_position_offset_near(undefined2 caller_cs,int stack_offset)

{
  code *p_char_curr;
  int calc_offset;
  int reg_bx;
  undefined2 saved_ss;
  undefined2 saved_ds;
  byte reg_cf;
  
  p_char_curr = (code *)swi(0x3f);
  (*p_char_curr)();
  *(uint *)(&stack0x092b + stack_offset) = (*(int *)(&stack0x092b + stack_offset) - reg_bx) - (uint)reg_cf;
  calc_offset = vga_driver_6181();
  calc_offset = g_render_squadron_idx * 0x7c0 + calc_offset * 0x7c;
  if ((*(int *)(calc_offset + -0x420c) < 0) ||
     ((*(int *)(calc_offset + -0x420c) < 1 && (*(uint *)(calc_offset + -0x420e) < 0x5dc)))) {
    calc_offset = g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c;
    if ((*(int *)(calc_offset + -0x420c) < 0) ||
       ((*(int *)(calc_offset + -0x420c) < 1 && (*(uint *)(calc_offset + -0x420e) < 1000)))) {
      calc_offset = g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c;
      if ((*(int *)(calc_offset + -0x420c) < 0) ||
         ((*(int *)(calc_offset + -0x420c) < 1 && (*(uint *)(calc_offset + -0x420e) < 0x2ee)))) {
        calc_offset = g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c;
        if ((*(int *)(calc_offset + -0x420c) < 0) ||
           ((*(int *)(calc_offset + -0x420c) < 1 && (*(uint *)(calc_offset + -0x420e) < 500)))) {
          calc_offset = g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c;
          if ((*(int *)(calc_offset + -0x420c) < 0) ||
             ((*(int *)(calc_offset + -0x420c) < 1 && (*(uint *)(calc_offset + -0x420e) < 400)))) {
            calc_offset = g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c;
            if ((*(int *)(calc_offset + -0x420c) < 0) ||
               ((*(int *)(calc_offset + -0x420c) < 1 && (*(uint *)(calc_offset + -0x420e) < 300)))) {
              calc_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
              *(undefined2 *)(calc_offset + 10) = 200;
              *(undefined2 *)(calc_offset + 0xc) = 0;
            }
            else {
              *(undefined2 *)(calc_offset + -0x420c) = 0;
              *(uint *)(calc_offset + -0x420e) = 300;
            }
          }
          else {
            *(undefined2 *)(calc_offset + -0x420c) = 0;
            *(uint *)(calc_offset + -0x420e) = 400;
          }
        }
        else {
          *(undefined2 *)(calc_offset + -0x420c) = 0;
          *(uint *)(calc_offset + -0x420e) = 500;
        }
      }
      else {
        *(undefined2 *)(calc_offset + -0x420c) = 0;
        *(uint *)(calc_offset + -0x420e) = 0x2ee;
      }
    }
    else {
      *(undefined2 *)(calc_offset + -0x420c) = 0;
      *(uint *)(calc_offset + -0x420e) = 1000;
    }
  }
  else {
    *(undefined2 *)(calc_offset + -0x420c) = 0;
    *(uint *)(calc_offset + -0x420e) = 0x5dc;
  }
  p_char_curr = (code *)swi(0x3f);
  (*p_char_curr)();
  func_0x0000f7e2();
  func_0x0000f7e2();
  for (calc_offset = 0; calc_offset < 5; calc_offset = calc_offset + 1) {
    func_0x0000f7e2();
  }
  vga_driver_4b86();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Reset waypoint parameter edit buffers to default cruise profile
 *
 * Clears dirty edit flags and re-initializes waypoint parameters to standard cruise altitude and default weapon profile via dgroup_init_f1d1.
 *
 * @param caller_cs Calling code segment context.
 * @param reset_flag Reset operation flag.
 *
 * Address: c000:7632 (near)
 */
// Function: wp_info_reset_edit_buffer_near (palette_blitter_7632 at c000:7632)

void wp_info_reset_edit_buffer_near(undefined2 caller_cs,undefined2 reset_flag)

{
  code *p_char_curr;
  int calc_offset;
  
  p_char_curr = (code *)swi(0x3f);
  (*p_char_curr)();
  dgroup_init_f1d1();
  func_0x0000f7e2(0x50c0,uRam000407b8,uRam000407ba,0x1d,5,0xb94e);
  func_0x0000f7e2(0xf40,uRam000407d0,uRam000407d2,0x1d,9,0,8,0,0);
  for (calc_offset = 0; calc_offset < 5; calc_offset = calc_offset + 1) {
    func_0x0000f7e2(0xf40,*(undefined2 *)(calc_offset * 4 + -0x4374),*(undefined2 *)(calc_offset * 4 + -0x4372),
                    0x1d,9,reset_flag,8,0,0);
  }
  vga_driver_4b86(0xf40);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Time on Target (TOT) timing mode toggle
 *
 * Processes button click event (code 5) on TOT timing mode selector, cycling between Fixed, Bound, and Free timing constraints.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to UI event record.
 *
 * Address: c000:76e2 (far)
 */
// Function: wp_info_on_change_tot_mode (palette_blitter_76e2 at c000:76e2)

void wp_info_on_change_tot_mode(undefined2 caller_cs,uint *p_ui_event)

{
  code *p_char_curr;
  char token_char;
  uint control_handle_id;
  uint *p_tot_word;
  int saved_di;
  undefined2 saved_ds;
  byte is_event_matched;
  char reg_af;
  
  p_tot_word = (uint *)p_ui_event;
  is_event_matched = *p_ui_event < 5;
  if (*p_ui_event == 5) {
    func_0x000022cd();
    p_char_curr = (code *)swi(0x3f);
    token_char = (*p_char_curr)();
    control_handle_id = *(uint *)(g_render_squadron_idx * 0x7c0 +
                      CONCAT11(((reg_af << 4 | ((POPCOUNT((uint)(byte)(token_char - 1U)) & 1U) == 0) << 2
                                 | 2U | is_event_matched) - *(char *)((int)p_tot_word + saved_di + -0x43f8)) -
                               is_event_matched,token_char - 1U) * 0x7c + -0x41ec) >> 5 & 1;
    if (control_handle_id == 0) {
      vga_driver_73c0(0x19a);
    }
    else if (control_handle_id == 1) {
      vga_driver_7631(0x19a);
    }
    func_0x0000c050();
    p_char_curr = (code *)swi(0x3f);
    (*p_char_curr)();
    func_0x00007305();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Time on Target (TOT) timing mode toggle (near variant)
 *
 * Near-callable entry point for wp_info_on_change_tot_mode.
 * Processes button click event (code 5) on TOT timing mode selector, cycling between Fixed, Bound, and Free timing constraints.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to UI event record.
 *
 * Address: c000:76e3 (near)
 */
// Function: wp_info_on_change_tot_mode_near (palette_blitter_76e3 at c000:76e3)

void wp_info_on_change_tot_mode_near(undefined2 caller_cs,uint *p_ui_event)

{
  code *p_char_curr;
  char token_char;
  uint control_handle_id;
  uint *p_tot_word;
  int saved_di;
  undefined2 saved_ds;
  byte is_event_matched;
  char reg_af;
  
  p_tot_word = (uint *)p_ui_event;
  is_event_matched = *p_ui_event < 5;
  if (*p_ui_event == 5) {
    func_0x000022cd();
    p_char_curr = (code *)swi(0x3f);
    token_char = (*p_char_curr)();
    control_handle_id = *(uint *)(g_render_squadron_idx * 0x7c0 +
                      CONCAT11(((reg_af << 4 | ((POPCOUNT((uint)(byte)(token_char - 1U)) & 1U) == 0) << 2
                                 | 2U | is_event_matched) - *(char *)((int)p_tot_word + saved_di + -0x43f8)) -
                               is_event_matched,token_char - 1U) * 0x7c + -0x41ec) >> 5 & 1;
    if (control_handle_id == 0) {
      vga_driver_73c0(0x19a);
    }
    else if (control_handle_id == 1) {
      vga_driver_7631(0x19a);
    }
    func_0x0000c050();
    p_char_curr = (code *)swi(0x3f);
    (*p_char_curr)();
    func_0x00007305();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle altitude hold vs. ride height mode toggle
 *
 * Processes button click event (code 5) switching between Ride Height and Altitude Hold modes, updating altitude numeric readout.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to UI event record.
 *
 * Address: c000:7777 (far)
 */
// Function: wp_info_on_change_altitude_mode (palette_blitter_7777 at c000:7777)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000c3701) */
/* WARNING: Removing unreachable block (ram,0x000c3702) */

void wp_info_on_change_altitude_mode(undefined2 caller_cs,int *p_ui_event)

{
  int *p_wp_int_val;
  code *p_char_prev;
  int wp_table_offset;
  undefined1 calling_segment;
  int flight_rec_offset;
  int *p_event_int_val;
  int saved_di;
  undefined2 saved_ds;
  byte is_altitude_valid;
  undefined4 display_flags;
  char *p_string_cursor;
  
  p_event_int_val = (int *)p_ui_event;
  if (*p_ui_event == 5) {
    func_0x000022cd();
    is_altitude_valid = 0;
    if (-1 < g_render_target_idx) {
      p_char_prev = (code *)swi(0x3f);
      (*p_char_prev)();
      wp_table_offset = func_0x00055109();
      p_wp_int_val = (int *)((int)p_event_int_val + saved_di + -0x43f8);
      *p_wp_int_val = (*p_wp_int_val - (int)&stack0x0004) - (uint)is_altitude_valid;
      switch(*(undefined2 *)(g_render_squadron_idx * 0x7c0 + -0x4218 + wp_table_offset * 0x7c)) {
      case 2:
        calling_segment = (undefined1)((uint)(wp_table_offset * 0x7c) >> 8);
        uRam000408b8 = func_0x0000f40e(0xc000,2,uRam00040870,iRam00040872,0x34b3,
                                       CONCAT11(calling_segment,0x46),CONCAT11(calling_segment,0x54));
        uRam000408bc = func_0x0000f40e(0xf40,2,uRam00040870,iRam00040872,1,0x28,0x20);
        uRam000408c0 = func_0x0000f40e(0xf40,2,uRam00040870,iRam00040872,1,100,0x20);
        uRam000408c4 = func_0x0000f40e(0xf40,2,uRam00040870,iRam00040872,1,0xa0,0x20);
        p_string_cursor = (char *)0xdc0001;
        uRam000408c8 = func_0x0000f40e(0xf40,2,uRam00040870,iRam00040872,1,0xdc,0x20);
        uRam000408cc = func_0x0000f40e();
        for (wp_table_offset = 0; wp_table_offset < 6; wp_table_offset = wp_table_offset + 1) {
          *p_string_cursor = (char)wp_table_offset + 'A';
          flight_rec_offset = wp_table_offset * 0xe + 0xe2;
          p_string_cursor = (char *)CONCAT22(flight_rec_offset,(char *)0x1);
          wp_table_offset = iRam00040872;
          display_flags = func_0x0000f40e(0xf40,2,uRam00040870,iRam00040872,0x1d,1,flight_rec_offset,0x5e);
          *(undefined2 *)(wp_table_offset * 4 + -0x425e) = (int)((ulong)display_flags >> 0x10);
          *(undefined2 *)(wp_table_offset * 4 + -0x4260) = (int)display_flags;
        }
        func_0x0000f7e2();
        return;
      case 3:
        ui_controls_25df();
        uRam00040788 = func_0x00019d84();
        return;
      case 4:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 5:
        p_char_prev = (code *)swi(0x3f);
        (*p_char_prev)();
        g_render_target_idx = g_render_target_idx + -1;
        vga_driver_c1b7();
        g_cmd_list_scroll_x = 0;
        g_cmd_list_scroll_y = 0;
        *(undefined2 *)0xcaa = 1;
        return;
      default:
        p_char_prev = (code *)swi(0x3f);
        (*p_char_prev)();
        func_0x00016719();
      }
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle altitude hold vs. ride height mode toggle (near variant)
 *
 * Near-callable entry point for wp_info_on_change_altitude_mode.
 * Processes button click event (code 5) switching between Ride Height and Altitude Hold modes, updating altitude numeric readout.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to UI event record.
 *
 * Address: c000:7778 (near)
 */
// Function: wp_info_on_change_altitude_mode_near (palette_blitter_7778 at c000:7778)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000c3701) */
/* WARNING: Removing unreachable block (ram,0x000c3702) */

void wp_info_on_change_altitude_mode_near(undefined2 caller_cs,int *p_ui_event)

{
  int *p_wp_int_val;
  code *p_char_prev;
  int wp_table_offset;
  undefined1 calling_segment;
  int flight_rec_offset;
  int *p_event_int_val;
  int saved_di;
  undefined2 saved_ds;
  byte is_altitude_valid;
  undefined4 display_flags;
  char *p_string_cursor;
  
  p_event_int_val = (int *)p_ui_event;
  if (*p_ui_event == 5) {
    func_0x000022cd();
    is_altitude_valid = 0;
    if (-1 < g_render_target_idx) {
      p_char_prev = (code *)swi(0x3f);
      (*p_char_prev)();
      wp_table_offset = func_0x00055109();
      p_wp_int_val = (int *)((int)p_event_int_val + saved_di + -0x43f8);
      *p_wp_int_val = (*p_wp_int_val - (int)&stack0x0004) - (uint)is_altitude_valid;
      switch(*(undefined2 *)(g_render_squadron_idx * 0x7c0 + -0x4218 + wp_table_offset * 0x7c)) {
      case 2:
        calling_segment = (undefined1)((uint)(wp_table_offset * 0x7c) >> 8);
        uRam000408b8 = func_0x0000f40e(0xc000,2,uRam00040870,iRam00040872,0x34b3,
                                       CONCAT11(calling_segment,0x46),CONCAT11(calling_segment,0x54));
        uRam000408bc = func_0x0000f40e(0xf40,2,uRam00040870,iRam00040872,1,0x28,0x20);
        uRam000408c0 = func_0x0000f40e(0xf40,2,uRam00040870,iRam00040872,1,100,0x20);
        uRam000408c4 = func_0x0000f40e(0xf40,2,uRam00040870,iRam00040872,1,0xa0,0x20);
        p_string_cursor = (char *)0xdc0001;
        uRam000408c8 = func_0x0000f40e(0xf40,2,uRam00040870,iRam00040872,1,0xdc,0x20);
        uRam000408cc = func_0x0000f40e();
        for (wp_table_offset = 0; wp_table_offset < 6; wp_table_offset = wp_table_offset + 1) {
          *p_string_cursor = (char)wp_table_offset + 'A';
          flight_rec_offset = wp_table_offset * 0xe + 0xe2;
          p_string_cursor = (char *)CONCAT22(flight_rec_offset,(char *)0x1);
          wp_table_offset = iRam00040872;
          display_flags = func_0x0000f40e(0xf40,2,uRam00040870,iRam00040872,0x1d,1,flight_rec_offset,0x5e);
          *(undefined2 *)(wp_table_offset * 4 + -0x425e) = (int)((ulong)display_flags >> 0x10);
          *(undefined2 *)(wp_table_offset * 4 + -0x4260) = (int)display_flags;
        }
        func_0x0000f7e2();
        return;
      case 3:
        ui_controls_25df();
        uRam00040788 = func_0x00019d84();
        return;
      case 4:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 5:
        p_char_prev = (code *)swi(0x3f);
        (*p_char_prev)();
        g_render_target_idx = g_render_target_idx + -1;
        vga_driver_c1b7();
        g_cmd_list_scroll_x = 0;
        g_cmd_list_scroll_y = 0;
        *(undefined2 *)0xcaa = 1;
        return;
      default:
        p_char_prev = (code *)swi(0x3f);
        (*p_char_prev)();
        func_0x00016719();
      }
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle airspeed mode toggle between IAS, Mach, and Free
 *
 * Processes button click event (code 5) switching airspeed representation between Indicated Airspeed (IAS), Mach number, and Free cruise speed.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to UI event record.
 *
 * Address: c000:78f2 (far)
 */
// Function: wp_info_on_change_speed_mode (palette_blitter_78f2 at c000:78f2)

/* WARNING: Instruction at (ram,0x000c793e) overlaps instruction at (ram,0x000c793b)
    */

void wp_info_on_change_speed_mode(undefined2 caller_cs,uint *p_ui_event)

{
  code *p_char_curr;
  char token_char;
  uint *p_speed_word;
  int flight_rec_offset;
  int saved_si;
  int saved_di;
  undefined2 saved_ds;
  byte is_event_matched;
  char reg_af;
  
  p_speed_word = (uint *)p_ui_event;
  is_event_matched = *p_ui_event < 5;
  if (*p_ui_event == 5) {
    func_0x000022cd();
    p_char_curr = (code *)swi(0x3f);
    token_char = (*p_char_curr)();
    flight_rec_offset = g_render_squadron_idx * 0x7c0 + -0x4218 +
            CONCAT11(((reg_af << 4 | ((POPCOUNT((uint)(byte)(token_char - 1U)) & 1U) == 0) << 2 | 2U |
                      is_event_matched) - *(char *)((int)p_speed_word + saved_di + -0x43f8)) - is_event_matched,token_char - 1U) *
            0x7c;
    token_char = '\0';
    if ((*(byte *)(flight_rec_offset + 0x2c) & 1) == 0) {
      p_char_curr = (code *)swi(0x3f);
      (*p_char_curr)();
      (&stack0x0cce)[saved_si] = ((&stack0x0cce)[saved_si] - (char)flight_rec_offset) - token_char;
    }
    else {
      p_char_curr = (code *)swi(0x3f);
      (*p_char_curr)();
    }
    func_0x0000c050();
    vga_driver_4b86();
    p_char_curr = (code *)swi(0x3f);
    (*p_char_curr)();
    for (; saved_si < 4; saved_si = saved_si + 1) {
      func_0x0000f7e2();
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle airspeed mode toggle between IAS, Mach, and Free (near variant)
 *
 * Near-callable entry point for wp_info_on_change_speed_mode.
 * Processes button click event (code 5) switching airspeed representation between Indicated Airspeed (IAS), Mach number, and Free cruise speed.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to UI event record.
 *
 * Address: c000:78f3 (near)
 */
// Function: wp_info_on_change_speed_mode_near (palette_blitter_78f3 at c000:78f3)

/* WARNING: Instruction at (ram,0x000c793e) overlaps instruction at (ram,0x000c793b)
    */

void wp_info_on_change_speed_mode_near(undefined2 caller_cs,uint *p_ui_event)

{
  code *p_char_curr;
  char token_char;
  uint *p_speed_word;
  int flight_rec_offset;
  int saved_si;
  int saved_di;
  undefined2 saved_ds;
  byte is_event_matched;
  char reg_af;
  
  p_speed_word = (uint *)p_ui_event;
  is_event_matched = *p_ui_event < 5;
  if (*p_ui_event == 5) {
    func_0x000022cd();
    p_char_curr = (code *)swi(0x3f);
    token_char = (*p_char_curr)();
    flight_rec_offset = g_render_squadron_idx * 0x7c0 + -0x4218 +
            CONCAT11(((reg_af << 4 | ((POPCOUNT((uint)(byte)(token_char - 1U)) & 1U) == 0) << 2 | 2U |
                      is_event_matched) - *(char *)((int)p_speed_word + saved_di + -0x43f8)) - is_event_matched,token_char - 1U) *
            0x7c;
    token_char = '\0';
    if ((*(byte *)(flight_rec_offset + 0x2c) & 1) == 0) {
      p_char_curr = (code *)swi(0x3f);
      (*p_char_curr)();
      (&stack0x0cce)[saved_si] = ((&stack0x0cce)[saved_si] - (char)flight_rec_offset) - token_char;
    }
    else {
      p_char_curr = (code *)swi(0x3f);
      (*p_char_curr)();
    }
    func_0x0000c050();
    vga_driver_4b86();
    p_char_curr = (code *)swi(0x3f);
    (*p_char_curr)();
    for (; saved_si < 4; saved_si = saved_si + 1) {
      func_0x0000f7e2();
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle weapon selection change and validate delivery constraints
 *
 * Selects ordnance type (1000 GPB, BL.755, 1000 LGB, JP.233, ALARM), updates g_wp_selected_weapon_idx (0xb95c), and adjusts release altitude parameters.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to UI event record.
 *
 * @return undefined2 Status code (0 = success, non-zero = weapon conflict)
 *
 * Address: c000:7982 (far)
 */
// Function: wp_info_on_select_weapon (palette_blitter_7982 at c000:7982)

undefined2 wp_info_on_select_weapon(undefined2 caller_cs,int *p_ui_event)

{
  int *p_wp_int_val;
  code *p_char_prev;
  undefined2 control_handle_id;
  int flight_rec_offset;
  uint calling_segment;
  char entry_char;
  undefined2 format_flags;
  int *p_weapon_int_val;
  int target_rec_offset;
  undefined2 event_data_seg;
  undefined2 saved_ds;
  byte is_waypoint_found;
  char digit_char;
  char reg_af;
  undefined4 weapon_status_flag;
  
  control_handle_id = 0;
  event_data_seg = (undefined2)((ulong)p_ui_event >> 0x10);
  p_weapon_int_val = (int *)p_ui_event;
  if (*p_ui_event == 2) {
    if ((p_weapon_int_val[3] == 0) && (is_waypoint_found = 0, g_wp_selected_weapon_idx != 0)) {
      func_0x000022cd();
      entry_char = (char)((uint)p_weapon_int_val >> 8);
      func_0x0000c050(0x19a);
      p_char_prev = (code *)swi(0x3f);
      flight_rec_offset = (*p_char_prev)();
      calling_segment = flight_rec_offset - 1;
      control_handle_id = CONCAT11(((int)calling_segment < 0) << 7 | (calling_segment == 0) << 6 | reg_af << 4 |
                       ((POPCOUNT(calling_segment & 0xff) & 1U) == 0) << 2 | 2U | is_waypoint_found,
                       ((char)calling_segment - entry_char) - is_waypoint_found);
    }
    return control_handle_id;
  }
  if (*p_ui_event != 0xe) {
    return control_handle_id;
  }
  control_handle_id = 0x19a;
  func_0x000022cd();
  if (*(int *)0xb626 == 0) {
    calling_segment = p_weapon_int_val[8];
    is_waypoint_found = calling_segment < uRam0004080e;
    if (calling_segment == uRam0004080e) {
      is_waypoint_found = (uint)p_weapon_int_val[7] < uRam0004080c;
    }
    if (calling_segment != uRam0004080e || p_weapon_int_val[7] != uRam0004080c) {
      calling_segment = p_weapon_int_val[8];
      is_waypoint_found = calling_segment < uRam00040812;
      if (calling_segment == uRam00040812) {
        is_waypoint_found = (uint)p_weapon_int_val[7] < uRam00040810;
      }
      if (calling_segment != uRam00040812 || p_weapon_int_val[7] != uRam00040810) {
        calling_segment = p_weapon_int_val[8];
        is_waypoint_found = calling_segment < uRam00040816;
        if (calling_segment == uRam00040816) {
          is_waypoint_found = (uint)p_weapon_int_val[7] < uRam00040814;
        }
        if (calling_segment != uRam00040816 || p_weapon_int_val[7] != uRam00040814) {
          is_waypoint_found = (uint)p_weapon_int_val[8] < uRam0004081a;
          if (p_weapon_int_val[8] == uRam0004081a) {
            is_waypoint_found = (uint)p_weapon_int_val[7] < uRam00040818;
          }
        }
      }
    }
    g_wp_selected_weapon_idx = 1;
    p_char_prev = (code *)swi(0x3f);
    flight_rec_offset = (*p_char_prev)();
    calling_segment = flight_rec_offset - 1;
    p_wp_int_val = (int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x4202);
    *p_wp_int_val = *p_wp_int_val + CONCAT11(((int)calling_segment < 0) << 7 | (calling_segment == 0) << 6 | reg_af << 4 |
                                 ((POPCOUNT(calling_segment & 0xff) & 1U) == 0) << 2 | 2U | is_waypoint_found,(char)calling_segment
                                ) * p_weapon_int_val[4];
  }
  else {
    event_data_seg = 0x7c0;
    flight_rec_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
    if ((*(int *)(flight_rec_offset + 0xc) < 0) ||
       ((*(int *)(flight_rec_offset + 0xc) < 1 && (*(uint *)(flight_rec_offset + 10) < 0x8d01)))) {
      control_handle_id = 0x7c0;
      target_rec_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
      weapon_status_flag = func_0x00019e2a(0x19a,0,0,0x8c00,0x4091);
      event_data_seg = 0x4189;
      flight_rec_offset = -0x1aa0;
      func_0x00019ada(0x191d,(int)((ulong)weapon_status_flag >> 0x10),control_handle_id,target_rec_offset,(int)weapon_status_flag);
      ui_controls_25bb(0x191d);
      control_handle_id = 0x191d;
      func_0x00019d84(0x191d);
    }
    weapon_status_flag = ui_controls_2b91(control_handle_id);
    ui_controls_2797(0x191d,(int)((ulong)weapon_status_flag >> 0x10),event_data_seg,flight_rec_offset,(int)weapon_status_flag);
    func_0x00019d84(0x191d);
    ui_controls_2c71(0x191d);
    func_0x00019d84(0x191d);
    map_view_0663(0x191d);
    event_data_seg = 0x34b3;
    weapon_status_flag = ui_controls_2c71(0x191d);
    format_flags = 0;
    control_handle_id = format_flags;
    weapon_status_flag = ui_controls_2797(0x191d,(int)((ulong)weapon_status_flag >> 0x10),event_data_seg,p_weapon_int_val,(int)weapon_status_flag);
    ui_controls_2b91(0x191d,(int)((ulong)weapon_status_flag >> 0x10),format_flags,control_handle_id,(int)weapon_status_flag);
    ui_controls_25df(0x191d);
    func_0x00019d84(0x191d);
    map_view_07c3(0x191d);
    flight_rec_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
    ui_controls_2b91(0x191d,*(undefined2 *)(flight_rec_offset + 10),*(undefined2 *)(flight_rec_offset + 0xc));
    control_handle_id = 0x191d;
    map_view_0048(0x191d);
    p_char_prev = (code *)swi(0x3f);
    (*p_char_prev)();
    event_data_seg = in(0x16);
    *(undefined2 *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x4202) = event_data_seg;
  }
  p_weapon_int_val = (int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x4202);
  if (*p_weapon_int_val < 0x82) {
    *p_weapon_int_val = 0x82;
  }
  else {
    p_weapon_int_val = (int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x4202);
    if (800 < *p_weapon_int_val) {
      *p_weapon_int_val = 800;
    }
  }
  entry_char = -0x40;
  digit_char = CARRY2(g_render_squadron_idx * 0x7c0 + 0xbde8,g_render_target_idx * 0x7c);
  p_char_prev = (code *)swi(0x3f);
  (*p_char_prev)();
  entry_char = entry_char + -1;
  if ((bool)digit_char) {
    p_char_prev = (code *)swi(0x3f);
    (*p_char_prev)();
    cRam00042c18 = (cRam00042c18 - (entry_char + -1)) - digit_char;
    p_char_prev = (code *)swi(0x90);
    (*p_char_prev)();
  }
  control_handle_id = func_0x000022cd(control_handle_id);
  return control_handle_id;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle weapon selection change and validate delivery constraints (near variant)
 *
 * Near-callable entry point for wp_info_on_select_weapon.
 * Selects ordnance type (1000 GPB, BL.755, 1000 LGB, JP.233, ALARM), updates g_wp_selected_weapon_idx (0xb95c), and adjusts release altitude parameters.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to UI event record.
 *
 * @return undefined2 Status code (0 = success, non-zero = weapon conflict)
 *
 * Address: c000:7983 (near)
 */
// Function: wp_info_on_select_weapon_near (palette_blitter_7983 at c000:7983)

undefined2 wp_info_on_select_weapon_near(undefined2 caller_cs,int *p_ui_event)

{
  int *p_wp_int_val;
  code *p_char_prev;
  undefined2 control_handle_id;
  int flight_rec_offset;
  uint calling_segment;
  char entry_char;
  undefined2 format_flags;
  int *p_weapon_int_val;
  int target_rec_offset;
  undefined2 event_data_seg;
  undefined2 saved_ds;
  byte is_waypoint_found;
  char digit_char;
  char reg_af;
  undefined4 weapon_status_flag;
  
  control_handle_id = 0;
  event_data_seg = (undefined2)((ulong)p_ui_event >> 0x10);
  p_weapon_int_val = (int *)p_ui_event;
  if (*p_ui_event == 2) {
    if ((p_weapon_int_val[3] == 0) && (is_waypoint_found = 0, g_wp_selected_weapon_idx != 0)) {
      func_0x000022cd();
      entry_char = (char)((uint)p_weapon_int_val >> 8);
      func_0x0000c050(0x19a);
      p_char_prev = (code *)swi(0x3f);
      flight_rec_offset = (*p_char_prev)();
      calling_segment = flight_rec_offset - 1;
      control_handle_id = CONCAT11(((int)calling_segment < 0) << 7 | (calling_segment == 0) << 6 | reg_af << 4 |
                       ((POPCOUNT(calling_segment & 0xff) & 1U) == 0) << 2 | 2U | is_waypoint_found,
                       ((char)calling_segment - entry_char) - is_waypoint_found);
    }
    return control_handle_id;
  }
  if (*p_ui_event != 0xe) {
    return control_handle_id;
  }
  control_handle_id = 0x19a;
  func_0x000022cd();
  if (*(int *)0xb626 == 0) {
    calling_segment = p_weapon_int_val[8];
    is_waypoint_found = calling_segment < uRam0004080e;
    if (calling_segment == uRam0004080e) {
      is_waypoint_found = (uint)p_weapon_int_val[7] < uRam0004080c;
    }
    if (calling_segment != uRam0004080e || p_weapon_int_val[7] != uRam0004080c) {
      calling_segment = p_weapon_int_val[8];
      is_waypoint_found = calling_segment < uRam00040812;
      if (calling_segment == uRam00040812) {
        is_waypoint_found = (uint)p_weapon_int_val[7] < uRam00040810;
      }
      if (calling_segment != uRam00040812 || p_weapon_int_val[7] != uRam00040810) {
        calling_segment = p_weapon_int_val[8];
        is_waypoint_found = calling_segment < uRam00040816;
        if (calling_segment == uRam00040816) {
          is_waypoint_found = (uint)p_weapon_int_val[7] < uRam00040814;
        }
        if (calling_segment != uRam00040816 || p_weapon_int_val[7] != uRam00040814) {
          is_waypoint_found = (uint)p_weapon_int_val[8] < uRam0004081a;
          if (p_weapon_int_val[8] == uRam0004081a) {
            is_waypoint_found = (uint)p_weapon_int_val[7] < uRam00040818;
          }
        }
      }
    }
    g_wp_selected_weapon_idx = 1;
    p_char_prev = (code *)swi(0x3f);
    flight_rec_offset = (*p_char_prev)();
    calling_segment = flight_rec_offset - 1;
    p_wp_int_val = (int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x4202);
    *p_wp_int_val = *p_wp_int_val + CONCAT11(((int)calling_segment < 0) << 7 | (calling_segment == 0) << 6 | reg_af << 4 |
                                 ((POPCOUNT(calling_segment & 0xff) & 1U) == 0) << 2 | 2U | is_waypoint_found,(char)calling_segment
                                ) * p_weapon_int_val[4];
  }
  else {
    event_data_seg = 0x7c0;
    flight_rec_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
    if ((*(int *)(flight_rec_offset + 0xc) < 0) ||
       ((*(int *)(flight_rec_offset + 0xc) < 1 && (*(uint *)(flight_rec_offset + 10) < 0x8d01)))) {
      control_handle_id = 0x7c0;
      target_rec_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
      weapon_status_flag = func_0x00019e2a(0x19a,0,0,0x8c00,0x4091);
      event_data_seg = 0x4189;
      flight_rec_offset = -0x1aa0;
      func_0x00019ada(0x191d,(int)((ulong)weapon_status_flag >> 0x10),control_handle_id,target_rec_offset,(int)weapon_status_flag);
      ui_controls_25bb(0x191d);
      control_handle_id = 0x191d;
      func_0x00019d84(0x191d);
    }
    weapon_status_flag = ui_controls_2b91(control_handle_id);
    ui_controls_2797(0x191d,(int)((ulong)weapon_status_flag >> 0x10),event_data_seg,flight_rec_offset,(int)weapon_status_flag);
    func_0x00019d84(0x191d);
    ui_controls_2c71(0x191d);
    func_0x00019d84(0x191d);
    map_view_0663(0x191d);
    event_data_seg = 0x34b3;
    weapon_status_flag = ui_controls_2c71(0x191d);
    format_flags = 0;
    control_handle_id = format_flags;
    weapon_status_flag = ui_controls_2797(0x191d,(int)((ulong)weapon_status_flag >> 0x10),event_data_seg,p_weapon_int_val,(int)weapon_status_flag);
    ui_controls_2b91(0x191d,(int)((ulong)weapon_status_flag >> 0x10),format_flags,control_handle_id,(int)weapon_status_flag);
    ui_controls_25df(0x191d);
    func_0x00019d84(0x191d);
    map_view_07c3(0x191d);
    flight_rec_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
    ui_controls_2b91(0x191d,*(undefined2 *)(flight_rec_offset + 10),*(undefined2 *)(flight_rec_offset + 0xc));
    control_handle_id = 0x191d;
    map_view_0048(0x191d);
    p_char_prev = (code *)swi(0x3f);
    (*p_char_prev)();
    event_data_seg = in(0x16);
    *(undefined2 *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x4202) = event_data_seg;
  }
  p_weapon_int_val = (int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x4202);
  if (*p_weapon_int_val < 0x82) {
    *p_weapon_int_val = 0x82;
  }
  else {
    p_weapon_int_val = (int *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x4202);
    if (800 < *p_weapon_int_val) {
      *p_weapon_int_val = 800;
    }
  }
  entry_char = -0x40;
  digit_char = CARRY2(g_render_squadron_idx * 0x7c0 + 0xbde8,g_render_target_idx * 0x7c);
  p_char_prev = (code *)swi(0x3f);
  (*p_char_prev)();
  entry_char = entry_char + -1;
  if ((bool)digit_char) {
    p_char_prev = (code *)swi(0x3f);
    (*p_char_prev)();
    cRam00042c18 = (cRam00042c18 - (entry_char + -1)) - digit_char;
    p_char_prev = (code *)swi(0x90);
    (*p_char_prev)();
  }
  control_handle_id = func_0x000022cd(control_handle_id);
  return control_handle_id;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle weapon delivery profile selection in Waypoint Info dialog
 *
 * Sets weapon delivery mode (Laydown, Loft, Dive, Manual, Alarm Dir/Ind) and verifies release altitude minimums.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to UI event record.
 *
 * Address: c000:7db3 (far)
 */
// Function: wp_info_on_select_delivery_mode (palette_blitter_7db3 at c000:7db3)

void wp_info_on_select_delivery_mode(undefined2 caller_cs,int *p_ui_event)

{
  byte *p_byte_cursor;
  code *p_char_prev;
  int saved_bp;
  int wp_table_offset;
  byte *saved_si;
  undefined2 event_result_code;
  undefined2 saved_ds;
  
  wp_table_offset = saved_bp + 1;
  if (*p_ui_event == 5) {
    func_0x000022cd();
    if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) >> 1 & 1) != 0) {
      p_char_prev = (code *)swi(0x3f);
      (*p_char_prev)(wp_table_offset);
    }
    p_char_prev = (code *)swi(0x3f);
    (*p_char_prev)();
    p_byte_cursor = saved_si;
    *p_byte_cursor = *p_byte_cursor >> 1 | *p_byte_cursor << 7;
    vga_driver_4b86(0x19a);
    event_result_code = 0x19a;
    for (wp_table_offset = 0; wp_table_offset < 3; wp_table_offset = wp_table_offset + 1) {
      func_0x0000f7e2(event_result_code,*(undefined2 *)(wp_table_offset * 4 + -0x4308),
                      *(undefined2 *)(wp_table_offset * 4 + -0x4306),0x1d,8,0,0);
      event_result_code = 0xf40;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle weapon delivery profile selection in Waypoint Info dialog (near variant)
 *
 * Near-callable entry point for wp_info_on_select_delivery_mode.
 * Sets weapon delivery mode (Laydown, Loft, Dive, Manual, Alarm Dir/Ind) and verifies release altitude minimums.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to UI event record.
 *
 * Address: c000:7db4 (near)
 */
// Function: wp_info_on_select_delivery_mode_near (palette_blitter_7db4 at c000:7db4)

void wp_info_on_select_delivery_mode_near(undefined2 caller_cs,int *p_ui_event)

{
  byte *p_byte_cursor;
  code *p_char_prev;
  byte *saved_si;
  int wp_table_offset;
  undefined2 event_result_code;
  undefined2 saved_ds;
  
  if (*p_ui_event == 5) {
    func_0x000022cd();
    if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) >> 1 & 1) != 0) {
      p_char_prev = (code *)swi(0x3f);
      (*p_char_prev)();
    }
    p_char_prev = (code *)swi(0x3f);
    (*p_char_prev)();
    p_byte_cursor = saved_si;
    *p_byte_cursor = *p_byte_cursor >> 1 | *p_byte_cursor << 7;
    vga_driver_4b86(0x19a);
    event_result_code = 0x19a;
    for (wp_table_offset = 0; wp_table_offset < 3; wp_table_offset = wp_table_offset + 1) {
      func_0x0000f7e2(event_result_code,*(undefined2 *)(wp_table_offset * 4 + -0x4308),
                      *(undefined2 *)(wp_table_offset * 4 + -0x4306),0x1d,8,0,0);
      event_result_code = 0xf40;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle weapon salvo quantity selection in Waypoint Info dialog
 *
 * Cycles salvo count (x1, x2, x4), updates g_wp_selected_salvo_idx (0xb95e), and refreshes salvo text display.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to UI event record.
 *
 * Address: c000:7e3c (far)
 */
// Function: wp_info_on_change_salvo_count (palette_blitter_7e3c at c000:7e3c)

/* WARNING: Instruction at (ram,0x000c803c) overlaps instruction at (ram,0x000c8038)
    */

void wp_info_on_change_salvo_count(undefined2 caller_cs,int *p_ui_event)

{
  uint *p_wp_word_1;
  uint status_word_high;
  code *p_char_next;
  int flight_rec_offset;
  int *p_speed_int_val;
  int wp_node_offset;
  uint *p_weapon_word;
  byte is_route_complete;
  int saved_bp;
  int target_rec_offset;
  int squadron_rec_offset;
  int saved_di;
  undefined2 dialog_control_flag;
  undefined2 saved_ds;
  undefined4 salvo_mode_flag;
  undefined2 weapon_status_flag;
  undefined2 delivery_status_flag;
  
  target_rec_offset = saved_bp + 1;
  weapon_status_flag = 0;
  delivery_status_flag = 0;
  dialog_control_flag = (undefined2)((ulong)p_ui_event >> 0x10);
  p_speed_int_val = (int *)p_ui_event;
  if (*p_ui_event == 2) {
    if ((p_speed_int_val[3] == 0) && (g_wp_selected_salvo_idx != 0)) {
      func_0x000022cd();
      func_0x0000c050(0x19a);
      p_char_next = (code *)swi(0x3f);
      (*p_char_next)();
    }
    return;
  }
  if (*p_ui_event != 0xe) {
    return;
  }
  func_0x000022cd();
  if (p_speed_int_val[8] == iRam0004082a && p_speed_int_val[7] == iRam00040828) {
    weapon_status_flag = 0xe10;
    delivery_status_flag = 0;
  }
  else if (p_speed_int_val[8] == iRam0004082e && p_speed_int_val[7] == iRam0004082c) {
    weapon_status_flag = 0x3c;
    delivery_status_flag = 0;
  }
  else if (p_speed_int_val[8] == iRam00040832 && p_speed_int_val[7] == iRam00040830) {
    weapon_status_flag = 1;
    delivery_status_flag = 0;
  }
  g_wp_selected_salvo_idx = 1;
  p_char_next = (code *)swi(0x3f);
  (*p_char_next)();
  dialog_control_flag = 0x180f;
  salvo_mode_flag = ui_controls_0f78(0x19a,weapon_status_flag,delivery_status_flag);
  flight_rec_offset = 0x7c;
  squadron_rec_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
  p_wp_word_1 = (uint *)(squadron_rec_offset + 0x12);
  status_word_high = *p_wp_word_1;
  *p_wp_word_1 = *p_wp_word_1 + (uint)salvo_mode_flag;
  *(int *)(squadron_rec_offset + 0x14) =
       *(int *)(squadron_rec_offset + 0x14) + (int)((ulong)salvo_mode_flag >> 0x10) + (uint)CARRY2(status_word_high,(uint)salvo_mode_flag);
  wp_node_offset = g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c;
  p_weapon_word = (uint *)(wp_node_offset + -0x4206);
  if ((*(int *)(wp_node_offset + -0x4204) < 1) && (*(int *)(wp_node_offset + -0x4204) < 0)) {
    *(undefined2 *)(wp_node_offset + -0x4204) = 0;
    *p_weapon_word = 0;
  }
  else {
    flight_rec_offset = 0x7c0;
    wp_node_offset = g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c;
    p_weapon_word = (uint *)(wp_node_offset + -0x4206);
    if ((0 < *(int *)(wp_node_offset + -0x4204)) && ((1 < *(int *)(wp_node_offset + -0x4204) || (0x5180 < *p_weapon_word))))
    {
      *(undefined2 *)(wp_node_offset + -0x4204) = 1;
      *p_weapon_word = 0x5180;
    }
  }
  p_char_next = (code *)swi(0x3f);
  wp_node_offset = (*p_char_next)();
  status_word_high = *p_weapon_word;
  is_route_complete = (byte)((uint)p_weapon_word >> 8);
  *(byte *)(squadron_rec_offset + 0x7cb9) = *(byte *)(squadron_rec_offset + 0x7cb9) | is_route_complete;
  weapon_status_flag = dialog_control_flag;
  if (flight_rec_offset != 2 && (byte)(is_route_complete + (char)(status_word_high * -0x5f >> 8)) == '\0') goto code_r0x000c8020;
  p_char_next = (code *)swi(0x3f);
  (*p_char_next)(*(undefined2 *)(g_render_squadron_idx * 0x7c0 + target_rec_offset + -0x4204));
  vga_driver_4b86();
  wp_node_offset = 0;
  while (saved_di = wp_node_offset, weapon_status_flag = dialog_control_flag, wp_node_offset < 3) {
code_r0x000c8020:
    dialog_control_flag = 0x718;
    func_0x00007305(weapon_status_flag,*(undefined2 *)(wp_node_offset * 4 + -0x4308),*(undefined2 *)(wp_node_offset * 4 + -0x4306)
                    ,1);
    wp_node_offset = saved_di + 1;
  }
  func_0x000022cd(dialog_control_flag);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle weapon salvo quantity selection in Waypoint Info dialog (near variant)
 *
 * Near-callable entry point for wp_info_on_change_salvo_count.
 * Cycles salvo count (x1, x2, x4), updates g_wp_selected_salvo_idx (0xb95e), and refreshes salvo text display.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to UI event record.
 *
 * Address: c000:7e3d (near)
 */
// Function: wp_info_on_change_salvo_count_near (palette_blitter_7e3d at c000:7e3d)

/* WARNING: Instruction at (ram,0x000c803c) overlaps instruction at (ram,0x000c8038)
    */

void wp_info_on_change_salvo_count_near(undefined2 caller_cs,int *p_ui_event)

{
  uint *p_wp_word_1;
  uint status_word_high;
  code *p_char_next;
  int flight_rec_offset;
  int *p_speed_int_val;
  int wp_node_offset;
  uint *p_weapon_word;
  byte is_route_complete;
  int saved_bp;
  int target_rec_offset;
  int saved_di;
  undefined2 event_data_seg;
  undefined2 saved_ds;
  undefined4 dialog_control_flag;
  undefined2 salvo_mode_flag;
  undefined2 weapon_status_flag;
  
  salvo_mode_flag = 0;
  weapon_status_flag = 0;
  event_data_seg = (undefined2)((ulong)p_ui_event >> 0x10);
  p_speed_int_val = (int *)p_ui_event;
  if (*p_ui_event == 2) {
    if ((p_speed_int_val[3] == 0) && (g_wp_selected_salvo_idx != 0)) {
      func_0x000022cd();
      func_0x0000c050(0x19a);
      p_char_next = (code *)swi(0x3f);
      (*p_char_next)();
    }
    return;
  }
  if (*p_ui_event != 0xe) {
    return;
  }
  func_0x000022cd();
  if (p_speed_int_val[8] == iRam0004082a && p_speed_int_val[7] == iRam00040828) {
    salvo_mode_flag = 0xe10;
    weapon_status_flag = 0;
  }
  else if (p_speed_int_val[8] == iRam0004082e && p_speed_int_val[7] == iRam0004082c) {
    salvo_mode_flag = 0x3c;
    weapon_status_flag = 0;
  }
  else if (p_speed_int_val[8] == iRam00040832 && p_speed_int_val[7] == iRam00040830) {
    salvo_mode_flag = 1;
    weapon_status_flag = 0;
  }
  g_wp_selected_salvo_idx = 1;
  p_char_next = (code *)swi(0x3f);
  (*p_char_next)();
  event_data_seg = 0x180f;
  dialog_control_flag = ui_controls_0f78(0x19a,salvo_mode_flag,weapon_status_flag);
  flight_rec_offset = 0x7c;
  target_rec_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
  p_wp_word_1 = (uint *)(target_rec_offset + 0x12);
  status_word_high = *p_wp_word_1;
  *p_wp_word_1 = *p_wp_word_1 + (uint)dialog_control_flag;
  *(int *)(target_rec_offset + 0x14) =
       *(int *)(target_rec_offset + 0x14) + (int)((ulong)dialog_control_flag >> 0x10) + (uint)CARRY2(status_word_high,(uint)dialog_control_flag);
  wp_node_offset = g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c;
  p_weapon_word = (uint *)(wp_node_offset + -0x4206);
  if ((*(int *)(wp_node_offset + -0x4204) < 1) && (*(int *)(wp_node_offset + -0x4204) < 0)) {
    *(undefined2 *)(wp_node_offset + -0x4204) = 0;
    *p_weapon_word = 0;
  }
  else {
    flight_rec_offset = 0x7c0;
    wp_node_offset = g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c;
    p_weapon_word = (uint *)(wp_node_offset + -0x4206);
    if ((0 < *(int *)(wp_node_offset + -0x4204)) && ((1 < *(int *)(wp_node_offset + -0x4204) || (0x5180 < *p_weapon_word))))
    {
      *(undefined2 *)(wp_node_offset + -0x4204) = 1;
      *p_weapon_word = 0x5180;
    }
  }
  p_char_next = (code *)swi(0x3f);
  wp_node_offset = (*p_char_next)();
  status_word_high = *p_weapon_word;
  is_route_complete = (byte)((uint)p_weapon_word >> 8);
  *(byte *)(target_rec_offset + 0x7cb9) = *(byte *)(target_rec_offset + 0x7cb9) | is_route_complete;
  salvo_mode_flag = event_data_seg;
  if (flight_rec_offset != 2 && (byte)(is_route_complete + (char)(status_word_high * -0x5f >> 8)) == '\0') goto code_r0x000c8020;
  p_char_next = (code *)swi(0x3f);
  (*p_char_next)(*(undefined2 *)(g_render_squadron_idx * 0x7c0 + saved_bp + -0x4204));
  vga_driver_4b86();
  wp_node_offset = 0;
  while (saved_di = wp_node_offset, salvo_mode_flag = event_data_seg, wp_node_offset < 3) {
code_r0x000c8020:
    event_data_seg = 0x718;
    func_0x00007305(salvo_mode_flag,*(undefined2 *)(wp_node_offset * 4 + -0x4308),*(undefined2 *)(wp_node_offset * 4 + -0x4306)
                    ,1);
    wp_node_offset = saved_di + 1;
  }
  func_0x000022cd(event_data_seg);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render vertical altitude and ground profile graph in dialog panel
 *
 * Draws vertical flight profile terrain graph with waypoint altitude hold line, terrain clearance envelope, and ground elevation profile.
 *
 * Address: c000:8050 (near)
 */
// Function: wp_info_render_profile_graph_near (palette_blitter_8050 at c000:8050)

void wp_info_render_profile_graph_near(void)

{
  undefined2 reg_cx;
  undefined2 status_word_low;
  undefined2 reg_bx;
  undefined2 status_word_high;
  undefined4 control_handle_id;
  undefined4 event_result_code;
  
  control_handle_id = ui_controls_2c71();
  status_word_low = 0x7803;
  status_word_high = 0x240b;
  func_0x00019ada(0x191d,(int)((ulong)control_handle_id >> 0x10),reg_cx,reg_bx,(int)control_handle_id);
  control_handle_id = func_0x00019d84(0x191d);
  event_result_code = ui_controls_2b91(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)event_result_code >> 0x10),status_word_low,status_word_high,(int)event_result_code);
  func_0x00019d84(0x191d);
  map_view_07c3(0x191d);
  event_result_code = ui_controls_2b91(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)event_result_code >> 0x10),(int)((ulong)control_handle_id >> 0x10),(int)control_handle_id,(int)event_result_code
               );
  control_handle_id = func_0x00019d84(0x191d);
  func_0x00019e2a(0x191d);
  func_0x00019d84(0x191d);
  map_view_0506(0x191d);
  event_result_code = ui_controls_2b91(0x191d);
  status_word_high = 0;
  status_word_low = status_word_high;
  control_handle_id = ui_controls_2797(0x191d,(int)((ulong)event_result_code >> 0x10),(int)((ulong)control_handle_id >> 0x10),(int)control_handle_id,
                        (int)event_result_code);
  func_0x0001b889(0x191d,(int)((ulong)control_handle_id >> 0x10),status_word_high,status_word_low,(int)control_handle_id);
  func_0x00019d84(0x1afc);
  map_view_0506(0x191d);
  map_view_07c3(0x191d);
  ui_controls_2b91(0x191d);
  map_view_0077(0x191d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Insert Waypoint button click and insert new route node
 *
 * Processes button click event (code 5) on 'Insert' button (0xb97b), bisecting selected route leg and creating intermediate waypoint.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to UI event record.
 *
 * Address: c000:8158 (far)
 */
// Function: wp_info_on_btn_insert_waypoint (palette_blitter_8158 at c000:8158)

/* WARNING: Instruction at (ram,0x000c8353) overlaps instruction at (ram,0x000c8351)
    */

void wp_info_on_btn_insert_waypoint(undefined2 caller_cs,uint *p_ui_event)

{
  uint *p_wp_word_1;
  uint status_word_high;
  code *p_char_next;
  char status_char;
  uint *p_alt_word;
  int saved_bp;
  int saved_si;
  undefined2 data_segment;
  undefined2 saved_ds;
  undefined2 reg_fs;
  char delim_char;
  bool is_route_complete;
  bool is_fuel_sufficient;
  undefined2 p_saved_stack_bp;
  
  p_saved_stack_bp = (undefined2 *)(saved_bp + 1);
  if (*p_ui_event != 5) {
    return;
  }
  func_0x000022cd();
  data_segment = (undefined2)((ulong)p_ui_event >> 0x10);
  p_alt_word = (uint *)p_ui_event;
  if (p_alt_word[8] == uRam0004083a && p_alt_word[7] == uRam00040838) {
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    p_wp_word_1 = p_alt_word;
    *p_wp_word_1 = *p_wp_word_1 >> 4 | *p_wp_word_1 << 0xc;
    p_saved_stack_bp = (undefined2 *)CONCAT11(4,(undefined1)p_saved_stack_bp);
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    delim_char = '\0';
    p_ui_event._0_1_ = 0;
    p_char_next = (code *)swi(0x3f);
    status_char = (*p_char_next)();
    *(char *)(saved_si + 0x44) = *(char *)(saved_si + 0x44) + status_char + delim_char;
    p_ui_event._1_2_ = 4;
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
  }
  data_segment = (undefined2)(CONCAT13(p_ui_event._3_1_,CONCAT21(p_ui_event._1_2_,p_ui_event._0_1_)) >> 0x10);
  p_alt_word = (uint *)CONCAT21(p_ui_event._1_2_,p_ui_event._0_1_);
  if (p_alt_word[8] == uRam0004083e && p_alt_word[7] == uRam0004083c) {
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    p_wp_word_1 = p_alt_word;
    *p_wp_word_1 = *p_wp_word_1 >> 4 | *p_wp_word_1 << 0xc;
    p_saved_stack_bp = (undefined2 *)CONCAT11(4,(undefined1)p_saved_stack_bp);
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    delim_char = '\0';
    p_ui_event._0_1_ = 0;
    p_char_next = (code *)swi(0x3f);
    status_char = (*p_char_next)();
    *(char *)(saved_si + 0x44) = *(char *)(saved_si + 0x44) + status_char + delim_char;
    p_ui_event._1_2_ = 4;
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
  }
  data_segment = (undefined2)(CONCAT13(p_ui_event._3_1_,CONCAT21(p_ui_event._1_2_,p_ui_event._0_1_)) >> 0x10);
  p_alt_word = (uint *)CONCAT21(p_ui_event._1_2_,p_ui_event._0_1_);
  if (p_alt_word[8] == uRam00040842 && p_alt_word[7] == uRam00040840) {
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    p_wp_word_1 = p_alt_word;
    *p_wp_word_1 = *p_wp_word_1 >> 4 | *p_wp_word_1 << 0xc;
    p_saved_stack_bp = (undefined2 *)CONCAT11(8,(undefined1)p_saved_stack_bp);
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    delim_char = '\0';
    p_ui_event._0_1_ = 0;
    p_char_next = (code *)swi(0x3f);
    status_char = (*p_char_next)();
    *(char *)(saved_si + 0x44) = *(char *)(saved_si + 0x44) + status_char + delim_char;
    p_ui_event._1_2_ = 4;
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
  }
  data_segment = (undefined2)(CONCAT13(p_ui_event._3_1_,CONCAT21(p_ui_event._1_2_,p_ui_event._0_1_)) >> 0x10);
  p_alt_word = (uint *)CONCAT21(p_ui_event._1_2_,p_ui_event._0_1_);
  if (p_alt_word[8] == uRam00040846 && p_alt_word[7] == uRam00040844) {
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    p_wp_word_1 = p_alt_word;
    *p_wp_word_1 = *p_wp_word_1 >> 4 | *p_wp_word_1 << 0xc;
    p_saved_stack_bp = (undefined2 *)CONCAT11(4,(undefined1)p_saved_stack_bp);
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    delim_char = '\0';
    p_ui_event._0_1_ = 0;
    p_char_next = (code *)swi(0x3f);
    status_char = (*p_char_next)();
    *(char *)(saved_si + 0x44) = *(char *)(saved_si + 0x44) + status_char + delim_char;
    p_ui_event._1_2_ = 4;
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
  }
  data_segment = (undefined2)(CONCAT13(p_ui_event._3_1_,CONCAT21(p_ui_event._1_2_,p_ui_event._0_1_)) >> 0x10);
  p_alt_word = (uint *)CONCAT21(p_ui_event._1_2_,p_ui_event._0_1_);
  if (p_alt_word[8] == uRam0004084a && p_alt_word[7] == uRam00040848) {
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    p_wp_word_1 = p_alt_word;
    *p_wp_word_1 = *p_wp_word_1 >> 4 | *p_wp_word_1 << 0xc;
    p_saved_stack_bp = (undefined2 *)CONCAT11(10,(undefined1)p_saved_stack_bp);
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    delim_char = '\0';
    p_ui_event._0_1_ = 0;
    p_char_next = (code *)swi(0x3f);
    status_char = (*p_char_next)();
    *(char *)(saved_si + 0x44) = *(char *)(saved_si + 0x44) + status_char + delim_char;
    p_ui_event._1_2_ = 1;
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
  }
  data_segment = (undefined2)(CONCAT13(p_ui_event._3_1_,CONCAT21(p_ui_event._1_2_,p_ui_event._0_1_)) >> 0x10);
  p_alt_word = (uint *)CONCAT21(p_ui_event._1_2_,p_ui_event._0_1_);
  status_word_high = p_alt_word[8];
  is_route_complete = status_word_high < uRam0004084e;
  if (status_word_high == uRam0004084e) {
    is_route_complete = p_alt_word[7] < uRam0004084c;
  }
  is_fuel_sufficient = status_word_high == uRam0004084e && p_alt_word[7] == uRam0004084c;
  if (is_fuel_sufficient) {
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    p_wp_word_1 = p_alt_word;
    *p_wp_word_1 = *p_wp_word_1 >> 4 | *p_wp_word_1 << 0xc;
    p_saved_stack_bp = (undefined2 *)CONCAT11(0xe,(undefined1)p_saved_stack_bp);
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    delim_char = '\0';
    p_char_next = (code *)swi(0x3f);
    status_char = (*p_char_next)();
    *(char *)(saved_si + 0x44) = *(char *)(saved_si + 0x44) + status_char + delim_char;
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    is_route_complete = false;
  }
  is_fuel_sufficient = is_fuel_sufficient && &stack0x0000 == (undefined1 *)0x2;
  p_char_next = (code *)swi(0x3f);
  (*p_char_next)();
  p_saved_stack_bp = &p_saved_stack_bp;
  if (is_route_complete || is_fuel_sufficient) {
    p_saved_stack_bp = (undefined2 *)0x19a;
    func_0x0000c080();
    p_saved_stack_bp = (undefined2 *)0xb38;
    vga_driver_4b86();
  }
  func_0x00007305();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Insert Waypoint button click and insert new route node (near variant)
 *
 * Near-callable entry point for wp_info_on_btn_insert_waypoint.
 * Processes button click event (code 5) on 'Insert' button (0xb97b), bisecting selected route leg and creating intermediate waypoint.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to UI event record.
 *
 * Address: c000:8159 (near)
 */
// Function: wp_info_on_btn_insert_waypoint_near (palette_blitter_8159 at c000:8159)

/* WARNING: Instruction at (ram,0x000c8353) overlaps instruction at (ram,0x000c8351)
    */

void wp_info_on_btn_insert_waypoint_near(undefined2 caller_cs,uint *p_ui_event)

{
  uint *p_wp_word_1;
  uint status_word_high;
  code *p_char_next;
  char status_char;
  uint *p_alt_word;
  int saved_si;
  undefined2 data_segment;
  undefined2 saved_ds;
  undefined2 reg_fs;
  char delim_char;
  bool is_route_complete;
  bool is_fuel_sufficient;
  
  if (*p_ui_event != 5) {
    return;
  }
  func_0x000022cd();
  data_segment = (undefined2)((ulong)p_ui_event >> 0x10);
  p_alt_word = (uint *)p_ui_event;
  if (p_alt_word[8] == uRam0004083a && p_alt_word[7] == uRam00040838) {
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    p_wp_word_1 = p_alt_word;
    *p_wp_word_1 = *p_wp_word_1 >> 4 | *p_wp_word_1 << 0xc;
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    delim_char = '\0';
    p_ui_event._0_1_ = 0;
    p_char_next = (code *)swi(0x3f);
    status_char = (*p_char_next)();
    *(char *)(saved_si + 0x44) = *(char *)(saved_si + 0x44) + status_char + delim_char;
    p_ui_event._1_2_ = 4;
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
  }
  data_segment = (undefined2)(CONCAT13(p_ui_event._3_1_,CONCAT21(p_ui_event._1_2_,p_ui_event._0_1_)) >> 0x10);
  p_alt_word = (uint *)CONCAT21(p_ui_event._1_2_,p_ui_event._0_1_);
  if (p_alt_word[8] == uRam0004083e && p_alt_word[7] == uRam0004083c) {
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    p_wp_word_1 = p_alt_word;
    *p_wp_word_1 = *p_wp_word_1 >> 4 | *p_wp_word_1 << 0xc;
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    delim_char = '\0';
    p_ui_event._0_1_ = 0;
    p_char_next = (code *)swi(0x3f);
    status_char = (*p_char_next)();
    *(char *)(saved_si + 0x44) = *(char *)(saved_si + 0x44) + status_char + delim_char;
    p_ui_event._1_2_ = 4;
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
  }
  data_segment = (undefined2)(CONCAT13(p_ui_event._3_1_,CONCAT21(p_ui_event._1_2_,p_ui_event._0_1_)) >> 0x10);
  p_alt_word = (uint *)CONCAT21(p_ui_event._1_2_,p_ui_event._0_1_);
  if (p_alt_word[8] == uRam00040842 && p_alt_word[7] == uRam00040840) {
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    p_wp_word_1 = p_alt_word;
    *p_wp_word_1 = *p_wp_word_1 >> 4 | *p_wp_word_1 << 0xc;
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    delim_char = '\0';
    p_ui_event._0_1_ = 0;
    p_char_next = (code *)swi(0x3f);
    status_char = (*p_char_next)();
    *(char *)(saved_si + 0x44) = *(char *)(saved_si + 0x44) + status_char + delim_char;
    p_ui_event._1_2_ = 4;
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
  }
  data_segment = (undefined2)(CONCAT13(p_ui_event._3_1_,CONCAT21(p_ui_event._1_2_,p_ui_event._0_1_)) >> 0x10);
  p_alt_word = (uint *)CONCAT21(p_ui_event._1_2_,p_ui_event._0_1_);
  if (p_alt_word[8] == uRam00040846 && p_alt_word[7] == uRam00040844) {
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    p_wp_word_1 = p_alt_word;
    *p_wp_word_1 = *p_wp_word_1 >> 4 | *p_wp_word_1 << 0xc;
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    delim_char = '\0';
    p_ui_event._0_1_ = 0;
    p_char_next = (code *)swi(0x3f);
    status_char = (*p_char_next)();
    *(char *)(saved_si + 0x44) = *(char *)(saved_si + 0x44) + status_char + delim_char;
    p_ui_event._1_2_ = 4;
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
  }
  data_segment = (undefined2)(CONCAT13(p_ui_event._3_1_,CONCAT21(p_ui_event._1_2_,p_ui_event._0_1_)) >> 0x10);
  p_alt_word = (uint *)CONCAT21(p_ui_event._1_2_,p_ui_event._0_1_);
  if (p_alt_word[8] == uRam0004084a && p_alt_word[7] == uRam00040848) {
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    p_wp_word_1 = p_alt_word;
    *p_wp_word_1 = *p_wp_word_1 >> 4 | *p_wp_word_1 << 0xc;
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    delim_char = '\0';
    p_ui_event._0_1_ = 0;
    p_char_next = (code *)swi(0x3f);
    status_char = (*p_char_next)();
    *(char *)(saved_si + 0x44) = *(char *)(saved_si + 0x44) + status_char + delim_char;
    p_ui_event._1_2_ = 1;
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
  }
  data_segment = (undefined2)(CONCAT13(p_ui_event._3_1_,CONCAT21(p_ui_event._1_2_,p_ui_event._0_1_)) >> 0x10);
  p_alt_word = (uint *)CONCAT21(p_ui_event._1_2_,p_ui_event._0_1_);
  status_word_high = p_alt_word[8];
  is_route_complete = status_word_high < uRam0004084e;
  if (status_word_high == uRam0004084e) {
    is_route_complete = p_alt_word[7] < uRam0004084c;
  }
  is_fuel_sufficient = status_word_high == uRam0004084e && p_alt_word[7] == uRam0004084c;
  if (is_fuel_sufficient) {
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    p_wp_word_1 = p_alt_word;
    *p_wp_word_1 = *p_wp_word_1 >> 4 | *p_wp_word_1 << 0xc;
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    delim_char = '\0';
    p_char_next = (code *)swi(0x3f);
    status_char = (*p_char_next)();
    *(char *)(saved_si + 0x44) = *(char *)(saved_si + 0x44) + status_char + delim_char;
    p_char_next = (code *)swi(0x3f);
    (*p_char_next)();
    is_route_complete = false;
  }
  is_fuel_sufficient = is_fuel_sufficient && &stack0x0000 == (undefined1 *)0x2;
  p_char_next = (code *)swi(0x3f);
  (*p_char_next)();
  if (is_route_complete || is_fuel_sufficient) {
    func_0x0000c080();
    vga_driver_4b86();
  }
  func_0x00007305();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Delete Waypoint button click and remove active waypoint
 *
 * Processes button click event (code 5) on 'Delete' button (0xb982), removing selected waypoint and bridging adjacent route segments.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to UI event record.
 *
 * Address: c000:8377 (far)
 */
// Function: wp_info_on_btn_delete_waypoint (palette_blitter_8377 at c000:8377)

/* WARNING: Instruction at (ram,0x000c8466) overlaps instruction at (ram,0x000c8463)
    */

void wp_info_on_btn_delete_waypoint(undefined2 caller_cs,int *p_ui_event)

{
  int *p_wp_int_val;
  code *p_char_prev;
  int wp_table_offset;
  int flight_rec_offset;
  int saved_bp;
  int wp_list_cursor;
  int *p_event_int_val;
  undefined2 saved_ds;
  bool is_altitude_valid;
  
  wp_list_cursor = saved_bp + 1;
  if (*p_ui_event != 5) {
    return;
  }
  func_0x000022cd();
  flight_rec_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
  is_altitude_valid = flight_rec_offset == 0;
  p_event_int_val = (int *)0x53fc;
  wp_table_offset = 5;
  do {
    if (wp_table_offset == 0) break;
    wp_table_offset = wp_table_offset + -1;
    p_wp_int_val = p_event_int_val;
    p_event_int_val = p_event_int_val + 1;
    is_altitude_valid = *(int *)(flight_rec_offset + 0x2a) == *p_wp_int_val;
  } while (!is_altitude_valid);
  if (!is_altitude_valid) {
    p_char_prev = (code *)swi(0x3f);
    (*p_char_prev)();
    vga_driver_4b86(0x19a,0x19a);
    func_0x0000c050(0x19a);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000c83bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)p_event_int_val[4])(wp_list_cursor);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Delete Waypoint button click and remove active waypoint (near variant)
 *
 * Near-callable entry point for wp_info_on_btn_delete_waypoint.
 * Processes button click event (code 5) on 'Delete' button (0xb982), removing selected waypoint and bridging adjacent route segments.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to UI event record.
 *
 * Address: c000:8378 (near)
 */
// Function: wp_info_on_btn_delete_waypoint_near (palette_blitter_8378 at c000:8378)

/* WARNING: Instruction at (ram,0x000c8466) overlaps instruction at (ram,0x000c8463)
    */

void wp_info_on_btn_delete_waypoint_near(undefined2 caller_cs,int *p_ui_event)

{
  int *p_wp_int_val;
  code *p_char_prev;
  int wp_table_offset;
  int flight_rec_offset;
  int *p_speed_int_val;
  undefined2 saved_ds;
  bool is_range_exceeded;
  
  if (*p_ui_event != 5) {
    return;
  }
  func_0x000022cd();
  flight_rec_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
  is_range_exceeded = flight_rec_offset == 0;
  p_speed_int_val = (int *)0x53fc;
  wp_table_offset = 5;
  do {
    if (wp_table_offset == 0) break;
    wp_table_offset = wp_table_offset + -1;
    p_wp_int_val = p_speed_int_val;
    p_speed_int_val = p_speed_int_val + 1;
    is_range_exceeded = *(int *)(flight_rec_offset + 0x2a) == *p_wp_int_val;
  } while (!is_range_exceeded);
  if (!is_range_exceeded) {
    p_char_prev = (code *)swi(0x3f);
    (*p_char_prev)();
    vga_driver_4b86(0x19a,0x19a);
    func_0x0000c050(0x19a);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000c83bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)p_speed_int_val[4])();
  return;
}



// -------------------------------------------------------------

// Failed to decompile function: VSEG_69_far_5410 at c000:8480

// Failed to decompile function: VSEG_69_near_5411 at c000:8481

// -------------------------------------------------------------

/**
 * @brief Handle flight split / rejoin toggle button in Waypoint Info dialog
 *
 * Toggles between Split and Formate (rejoin) flight configuration (0xb9a2: 'Split', 0xb9b8: 'Formate'), allocating independent sub-flight route.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to UI event record.
 *
 * @return undefined2 Flight configuration mode (1 = split, 0 = rejoin)
 *
 * Address: c000:8590 (far)
 */
// Function: wp_info_on_toggle_split_flight (palette_blitter_8590 at c000:8590)

undefined2 wp_info_on_toggle_split_flight(undefined2 caller_cs,int *p_ui_event)

{
  byte *p_byte_cursor;
  code *p_char_prev;
  byte is_speed_valid;
  char status_char;
  undefined2 reg_ax;
  undefined2 calling_segment;
  undefined2 *p_salvo_word;
  uint format_flags;
  uint display_flags;
  int target_rec_offset;
  int saved_si;
  int saved_di;
  undefined2 saved_ss;
  undefined2 saved_ds;
  undefined2 reg_fs;
  undefined1 event_data_seg;
  byte is_waypoint_found;
  bool is_flight_split;
  undefined1 weapon_status_flag;
  bool is_target_assigned;
  undefined4 altitude_status_flag;
  undefined2 wp_ingress_heading;
  undefined2 wp_egress_heading;
  undefined4 wp_entry_flags;
  undefined2 wp_coord_flags;
  undefined2 wp_action_code;
  
  if (*p_ui_event != 5) {
    return reg_ax;
  }
  func_0x000022cd();
  calling_segment = uRam000217c8;
  format_flags = *(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f0) & 7;
  display_flags = format_flags - 1;
  if (display_flags < 4) {
    target_rec_offset = display_flags * 2;
    switch(format_flags) {
    case 1:
      g_cmd_list_scroll_y = *(undefined2 *)0xca;
      g_cmd_list_scroll_x = calling_segment;
      *(undefined2 *)0xd9c2 = 0x8000;
      *(undefined2 *)0xd9c4 = 0x8000;
      *(undefined2 *)0xd9c6 = 0x8000;
      *(undefined2 *)0xd9c8 = 0x8000;
      vga_driver_c34f();
      g_squadron_cursor_x = wp_coord_flags;
      g_squadron_cursor_y = wp_action_code;
      calling_segment = func_0x0000229a();
      return calling_segment;
    case 2:
      ui_controls_2c71();
      ui_controls_2797();
      func_0x00019760();
      func_0x00019d84();
      ui_controls_2c71();
      ui_controls_2797();
      func_0x00019760();
      func_0x00019d84();
      uRam0004076c = map_view_0663();
      uRam00040780 = map_view_0663();
      return (int)uRam00040780;
    case 3:
      *(char *)(target_rec_offset + saved_si) = *(char *)(target_rec_offset + saved_si) + (char)(g_render_target_idx * 0x7c);
      g_cmd_list_scroll_y = 0;
      *(undefined2 *)0xcaa = 1;
      p_char_prev = (code *)swi(0x3f);
      status_char = (*p_char_prev)();
      *(char *)(target_rec_offset + saved_si) = *(char *)(target_rec_offset + saved_si) + status_char;
      p_char_prev = (code *)swi(0x3f);
      (*p_char_prev)();
      calling_segment = vga_driver_c34f();
      return calling_segment;
    }
    p_byte_cursor = &stack0xd254 + saved_di;
    *p_byte_cursor = *p_byte_cursor >> 1 | *p_byte_cursor << 7;
    func_0x00019ada();
    ui_controls_2b91();
    ui_controls_25df();
    func_0x00019760();
    func_0x00019d84();
    ui_controls_2b91();
    ui_controls_2797();
    altitude_status_flag = map_view_0077();
    format_flags = (int)(int *)p_ui_event * 0x7c0 + 0xbde8;
    event_data_seg = CARRY2(format_flags,p_ui_event._2_2_ * 0x7c);
    target_rec_offset = format_flags + p_ui_event._2_2_ * 0x7c;
    weapon_status_flag = target_rec_offset == 0;
    *(undefined2 *)(target_rec_offset + 0x54) = (int)((ulong)altitude_status_flag >> 0x10);
    *(undefined2 *)(target_rec_offset + 0x52) = (int)altitude_status_flag;
    ui_controls_2b91();
    ui_controls_2797();
    altitude_status_flag = map_view_0077();
    *(undefined2 *)(target_rec_offset + 0x58) = (int)((ulong)altitude_status_flag >> 0x10);
    *(undefined2 *)(target_rec_offset + 0x56) = (int)altitude_status_flag;
    ui_controls_2b91();
    ui_controls_2797();
    altitude_status_flag = map_view_0077();
    *(undefined2 *)(target_rec_offset + 0x5c) = (int)((ulong)altitude_status_flag >> 0x10);
    *(undefined2 *)(target_rec_offset + 0x5a) = (int)altitude_status_flag;
    ui_controls_2b91();
    ui_controls_2797();
    altitude_status_flag = map_view_0077();
    *(undefined2 *)(target_rec_offset + 0x60) = (int)((ulong)altitude_status_flag >> 0x10);
    *(undefined2 *)(target_rec_offset + 0x5e) = (int)altitude_status_flag;
    map_view_0403();
    if ((bool)event_data_seg || (bool)weapon_status_flag) {
      func_0x0001a311();
      ui_controls_2b91();
      func_0x0001a311();
      ui_controls_2b91();
      func_0x0001c1ab();
      func_0x0001a311();
      ui_controls_2b91();
      func_0x0001a311();
      ui_controls_2b91();
      func_0x0001c1ab();
      ui_controls_25bb();
      altitude_status_flag = func_0x00019d84();
      target_rec_offset = (int)(int *)p_ui_event * 0x7c0 + -0x4218 + p_ui_event._2_2_ * 0x7c;
      *(undefined2 *)(target_rec_offset + 0x72) = (int)((ulong)altitude_status_flag >> 0x10);
      *(undefined2 *)(target_rec_offset + 0x70) = (int)altitude_status_flag;
    }
    else {
      func_0x0001a311();
      ui_controls_2b91();
      func_0x0001a311();
      ui_controls_2b91();
      func_0x0001c1ab();
      func_0x0001a311();
      ui_controls_2b91();
      func_0x0001a311();
      ui_controls_2b91();
      func_0x0001c1ab();
      ui_controls_25bb();
      altitude_status_flag = func_0x00019d84();
      *(undefined2 *)(target_rec_offset + 0x72) = (int)((ulong)altitude_status_flag >> 0x10);
      *(undefined2 *)(target_rec_offset + 0x70) = (int)altitude_status_flag;
    }
    format_flags = (int)(int *)p_ui_event * 0x7c0 + -0x4218 + p_ui_event._2_2_ * 0x7c;
    is_flight_split = 0xff8f < format_flags;
    p_salvo_word = (undefined2 *)(format_flags + 0x70);
    is_target_assigned = (POPCOUNT((uint)p_salvo_word & 0xff) & 1U) == 0;
    map_view_0403();
    if ((is_flight_split) && (!is_target_assigned)) {
      wp_entry_flags = (undefined2 *)CONCAT22(0x34b3,p_salvo_word);
      ui_controls_2b91();
      func_0x00019760();
      altitude_status_flag = func_0x00019d84();
      p_salvo_word[1] = (int)((ulong)altitude_status_flag >> 0x10);
      *wp_entry_flags = (int)altitude_status_flag;
    }
    func_0x0001a311();
    ui_controls_2c71();
    func_0x00019d84();
    map_view_07c3();
    ui_controls_2b91();
    ui_controls_2797();
    func_0x00019d84();
    ui_controls_2c71();
    func_0x00019d84();
    func_0x0001a311();
    ui_controls_2c71();
    func_0x00019d84();
    map_view_0506();
    func_0x0001a311();
    map_view_07c3();
    ui_controls_2b91();
    ui_controls_2797();
    func_0x00019d84();
    ui_controls_2c71();
    func_0x00019d84();
    func_0x0001a311();
    ui_controls_2c71();
    func_0x00019d84();
    map_view_0506();
    ui_controls_2b91();
    altitude_status_flag = map_view_0077();
    target_rec_offset = (int)(int *)p_ui_event * 0x7c0 + -0x4218 + p_ui_event._2_2_ * 0x7c;
    *(undefined2 *)(target_rec_offset + 0x38) = (int)((ulong)altitude_status_flag >> 0x10);
    *(undefined2 *)(target_rec_offset + 0x36) = (int)altitude_status_flag;
    ui_controls_2b91();
    altitude_status_flag = map_view_0077();
    *(undefined2 *)(target_rec_offset + 0x3c) = (int)((ulong)altitude_status_flag >> 0x10);
    *(undefined2 *)(target_rec_offset + 0x3a) = (int)altitude_status_flag;
    func_0x0001a311();
    ui_controls_2c71();
    func_0x00019d84();
    map_view_07c3();
    ui_controls_2b91();
    ui_controls_2797();
    func_0x00019d84();
    ui_controls_2c71();
    func_0x00019d84();
    func_0x0001a311();
    ui_controls_2c71();
    func_0x00019d84();
    map_view_0506();
    func_0x0001a311();
    map_view_07c3();
    ui_controls_2b91();
    ui_controls_2797();
    func_0x00019d84();
    ui_controls_2c71();
    func_0x00019d84();
    func_0x0001a311();
    ui_controls_2c71();
    func_0x00019d84();
    map_view_0506();
    ui_controls_2b91();
    altitude_status_flag = map_view_0077();
    *(undefined2 *)(target_rec_offset + 0x40) = (int)((ulong)altitude_status_flag >> 0x10);
    *(undefined2 *)(target_rec_offset + 0x3e) = (int)altitude_status_flag;
    ui_controls_2b91();
    altitude_status_flag = map_view_0077();
    *(undefined2 *)(target_rec_offset + 0x44) = (int)((ulong)altitude_status_flag >> 0x10);
    *(undefined2 *)(target_rec_offset + 0x42) = (int)altitude_status_flag;
    *(undefined2 *)(target_rec_offset + 0x76) = wp_egress_heading;
    *(undefined2 *)(target_rec_offset + 0x74) = wp_ingress_heading;
    ui_controls_2c71();
    func_0x00019d84();
    map_view_0663();
    map_view_0506();
    ui_controls_2b91();
    altitude_status_flag = map_view_0077();
    *(undefined2 *)(target_rec_offset + 0x48) = (int)((ulong)altitude_status_flag >> 0x10);
    *(undefined2 *)(target_rec_offset + 0x46) = (int)altitude_status_flag;
    *(uint *)(target_rec_offset + 0x2c) = *(uint *)(target_rec_offset + 0x2c) & 0xffbf;
    return 1;
  }
  format_flags = *(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f0);
  display_flags = format_flags & 7;
  format_flags = format_flags >> 3 & 7;
  is_waypoint_found = display_flags < format_flags;
  is_target_assigned = display_flags == format_flags;
  is_flight_split = (bool)is_waypoint_found;
  if (format_flags < display_flags) {
    p_char_prev = (code *)swi(0x3f);
    is_speed_valid = (*p_char_prev)();
    p_byte_cursor = (byte *)(saved_si + 0x44);
    is_flight_split = CARRY1(*p_byte_cursor,is_speed_valid) || CARRY1(*p_byte_cursor + is_speed_valid,is_waypoint_found);
    *p_byte_cursor = *p_byte_cursor + is_speed_valid + is_waypoint_found;
    is_target_assigned = *p_byte_cursor == 0;
  }
  p_char_prev = (code *)swi(0x3f);
  calling_segment = (*p_char_prev)();
  if (is_flight_split || is_target_assigned) {
    calling_segment = vga_driver_4b86();
  }
  return calling_segment;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle flight split / rejoin toggle button in Waypoint Info dialog (near variant)
 *
 * Near-callable entry point for wp_info_on_toggle_split_flight.
 * Toggles between Split and Formate (rejoin) flight configuration (0xb9a2: 'Split', 0xb9b8: 'Formate'), allocating independent sub-flight route.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to UI event record.
 *
 * @return undefined2 Flight configuration mode (1 = split, 0 = rejoin)
 *
 * Address: c000:8591 (near)
 */
// Function: wp_info_on_toggle_split_flight_near (palette_blitter_8591 at c000:8591)

undefined2 wp_info_on_toggle_split_flight_near(undefined2 caller_cs,int *p_ui_event)

{
  byte *p_byte_cursor;
  code *p_char_prev;
  byte is_speed_valid;
  char status_char;
  undefined2 reg_ax;
  undefined2 calling_segment;
  undefined2 *p_salvo_word;
  uint format_flags;
  uint display_flags;
  int target_rec_offset;
  int saved_si;
  int saved_di;
  undefined2 saved_ss;
  undefined2 saved_ds;
  undefined2 reg_fs;
  undefined1 event_data_seg;
  byte is_waypoint_found;
  bool is_flight_split;
  undefined1 weapon_status_flag;
  bool is_target_assigned;
  undefined4 altitude_status_flag;
  undefined2 wp_ingress_heading;
  undefined2 wp_egress_heading;
  undefined4 wp_entry_flags;
  undefined2 wp_coord_flags;
  undefined2 wp_action_code;
  
  if (*p_ui_event != 5) {
    return reg_ax;
  }
  func_0x000022cd();
  calling_segment = uRam000217c8;
  format_flags = *(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f0) & 7;
  display_flags = format_flags - 1;
  if (display_flags < 4) {
    target_rec_offset = display_flags * 2;
    switch(format_flags) {
    case 1:
      g_cmd_list_scroll_y = *(undefined2 *)0xca;
      g_cmd_list_scroll_x = calling_segment;
      *(undefined2 *)0xd9c2 = 0x8000;
      *(undefined2 *)0xd9c4 = 0x8000;
      *(undefined2 *)0xd9c6 = 0x8000;
      *(undefined2 *)0xd9c8 = 0x8000;
      vga_driver_c34f();
      g_squadron_cursor_x = wp_coord_flags;
      g_squadron_cursor_y = wp_action_code;
      calling_segment = func_0x0000229a();
      return calling_segment;
    case 2:
      ui_controls_2c71();
      ui_controls_2797();
      func_0x00019760();
      func_0x00019d84();
      ui_controls_2c71();
      ui_controls_2797();
      func_0x00019760();
      func_0x00019d84();
      uRam0004076c = map_view_0663();
      uRam00040780 = map_view_0663();
      return (int)uRam00040780;
    case 3:
      *(char *)(target_rec_offset + saved_si) = *(char *)(target_rec_offset + saved_si) + (char)(g_render_target_idx * 0x7c);
      g_cmd_list_scroll_y = 0;
      *(undefined2 *)0xcaa = 1;
      p_char_prev = (code *)swi(0x3f);
      status_char = (*p_char_prev)();
      *(char *)(target_rec_offset + saved_si) = *(char *)(target_rec_offset + saved_si) + status_char;
      p_char_prev = (code *)swi(0x3f);
      (*p_char_prev)();
      calling_segment = vga_driver_c34f();
      return calling_segment;
    }
    p_byte_cursor = &stack0xd254 + saved_di;
    *p_byte_cursor = *p_byte_cursor >> 1 | *p_byte_cursor << 7;
    func_0x00019ada();
    ui_controls_2b91();
    ui_controls_25df();
    func_0x00019760();
    func_0x00019d84();
    ui_controls_2b91();
    ui_controls_2797();
    altitude_status_flag = map_view_0077();
    format_flags = (int)(int *)p_ui_event * 0x7c0 + 0xbde8;
    event_data_seg = CARRY2(format_flags,p_ui_event._2_2_ * 0x7c);
    target_rec_offset = format_flags + p_ui_event._2_2_ * 0x7c;
    weapon_status_flag = target_rec_offset == 0;
    *(undefined2 *)(target_rec_offset + 0x54) = (int)((ulong)altitude_status_flag >> 0x10);
    *(undefined2 *)(target_rec_offset + 0x52) = (int)altitude_status_flag;
    ui_controls_2b91();
    ui_controls_2797();
    altitude_status_flag = map_view_0077();
    *(undefined2 *)(target_rec_offset + 0x58) = (int)((ulong)altitude_status_flag >> 0x10);
    *(undefined2 *)(target_rec_offset + 0x56) = (int)altitude_status_flag;
    ui_controls_2b91();
    ui_controls_2797();
    altitude_status_flag = map_view_0077();
    *(undefined2 *)(target_rec_offset + 0x5c) = (int)((ulong)altitude_status_flag >> 0x10);
    *(undefined2 *)(target_rec_offset + 0x5a) = (int)altitude_status_flag;
    ui_controls_2b91();
    ui_controls_2797();
    altitude_status_flag = map_view_0077();
    *(undefined2 *)(target_rec_offset + 0x60) = (int)((ulong)altitude_status_flag >> 0x10);
    *(undefined2 *)(target_rec_offset + 0x5e) = (int)altitude_status_flag;
    map_view_0403();
    if ((bool)event_data_seg || (bool)weapon_status_flag) {
      func_0x0001a311();
      ui_controls_2b91();
      func_0x0001a311();
      ui_controls_2b91();
      func_0x0001c1ab();
      func_0x0001a311();
      ui_controls_2b91();
      func_0x0001a311();
      ui_controls_2b91();
      func_0x0001c1ab();
      ui_controls_25bb();
      altitude_status_flag = func_0x00019d84();
      target_rec_offset = (int)(int *)p_ui_event * 0x7c0 + -0x4218 + p_ui_event._2_2_ * 0x7c;
      *(undefined2 *)(target_rec_offset + 0x72) = (int)((ulong)altitude_status_flag >> 0x10);
      *(undefined2 *)(target_rec_offset + 0x70) = (int)altitude_status_flag;
    }
    else {
      func_0x0001a311();
      ui_controls_2b91();
      func_0x0001a311();
      ui_controls_2b91();
      func_0x0001c1ab();
      func_0x0001a311();
      ui_controls_2b91();
      func_0x0001a311();
      ui_controls_2b91();
      func_0x0001c1ab();
      ui_controls_25bb();
      altitude_status_flag = func_0x00019d84();
      *(undefined2 *)(target_rec_offset + 0x72) = (int)((ulong)altitude_status_flag >> 0x10);
      *(undefined2 *)(target_rec_offset + 0x70) = (int)altitude_status_flag;
    }
    format_flags = (int)(int *)p_ui_event * 0x7c0 + -0x4218 + p_ui_event._2_2_ * 0x7c;
    is_flight_split = 0xff8f < format_flags;
    p_salvo_word = (undefined2 *)(format_flags + 0x70);
    is_target_assigned = (POPCOUNT((uint)p_salvo_word & 0xff) & 1U) == 0;
    map_view_0403();
    if ((is_flight_split) && (!is_target_assigned)) {
      wp_entry_flags = (undefined2 *)CONCAT22(0x34b3,p_salvo_word);
      ui_controls_2b91();
      func_0x00019760();
      altitude_status_flag = func_0x00019d84();
      p_salvo_word[1] = (int)((ulong)altitude_status_flag >> 0x10);
      *wp_entry_flags = (int)altitude_status_flag;
    }
    func_0x0001a311();
    ui_controls_2c71();
    func_0x00019d84();
    map_view_07c3();
    ui_controls_2b91();
    ui_controls_2797();
    func_0x00019d84();
    ui_controls_2c71();
    func_0x00019d84();
    func_0x0001a311();
    ui_controls_2c71();
    func_0x00019d84();
    map_view_0506();
    func_0x0001a311();
    map_view_07c3();
    ui_controls_2b91();
    ui_controls_2797();
    func_0x00019d84();
    ui_controls_2c71();
    func_0x00019d84();
    func_0x0001a311();
    ui_controls_2c71();
    func_0x00019d84();
    map_view_0506();
    ui_controls_2b91();
    altitude_status_flag = map_view_0077();
    target_rec_offset = (int)(int *)p_ui_event * 0x7c0 + -0x4218 + p_ui_event._2_2_ * 0x7c;
    *(undefined2 *)(target_rec_offset + 0x38) = (int)((ulong)altitude_status_flag >> 0x10);
    *(undefined2 *)(target_rec_offset + 0x36) = (int)altitude_status_flag;
    ui_controls_2b91();
    altitude_status_flag = map_view_0077();
    *(undefined2 *)(target_rec_offset + 0x3c) = (int)((ulong)altitude_status_flag >> 0x10);
    *(undefined2 *)(target_rec_offset + 0x3a) = (int)altitude_status_flag;
    func_0x0001a311();
    ui_controls_2c71();
    func_0x00019d84();
    map_view_07c3();
    ui_controls_2b91();
    ui_controls_2797();
    func_0x00019d84();
    ui_controls_2c71();
    func_0x00019d84();
    func_0x0001a311();
    ui_controls_2c71();
    func_0x00019d84();
    map_view_0506();
    func_0x0001a311();
    map_view_07c3();
    ui_controls_2b91();
    ui_controls_2797();
    func_0x00019d84();
    ui_controls_2c71();
    func_0x00019d84();
    func_0x0001a311();
    ui_controls_2c71();
    func_0x00019d84();
    map_view_0506();
    ui_controls_2b91();
    altitude_status_flag = map_view_0077();
    *(undefined2 *)(target_rec_offset + 0x40) = (int)((ulong)altitude_status_flag >> 0x10);
    *(undefined2 *)(target_rec_offset + 0x3e) = (int)altitude_status_flag;
    ui_controls_2b91();
    altitude_status_flag = map_view_0077();
    *(undefined2 *)(target_rec_offset + 0x44) = (int)((ulong)altitude_status_flag >> 0x10);
    *(undefined2 *)(target_rec_offset + 0x42) = (int)altitude_status_flag;
    *(undefined2 *)(target_rec_offset + 0x76) = wp_egress_heading;
    *(undefined2 *)(target_rec_offset + 0x74) = wp_ingress_heading;
    ui_controls_2c71();
    func_0x00019d84();
    map_view_0663();
    map_view_0506();
    ui_controls_2b91();
    altitude_status_flag = map_view_0077();
    *(undefined2 *)(target_rec_offset + 0x48) = (int)((ulong)altitude_status_flag >> 0x10);
    *(undefined2 *)(target_rec_offset + 0x46) = (int)altitude_status_flag;
    *(uint *)(target_rec_offset + 0x2c) = *(uint *)(target_rec_offset + 0x2c) & 0xffbf;
    return 1;
  }
  format_flags = *(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41f0);
  display_flags = format_flags & 7;
  format_flags = format_flags >> 3 & 7;
  is_waypoint_found = display_flags < format_flags;
  is_target_assigned = display_flags == format_flags;
  is_flight_split = (bool)is_waypoint_found;
  if (format_flags < display_flags) {
    p_char_prev = (code *)swi(0x3f);
    is_speed_valid = (*p_char_prev)();
    p_byte_cursor = (byte *)(saved_si + 0x44);
    is_flight_split = CARRY1(*p_byte_cursor,is_speed_valid) || CARRY1(*p_byte_cursor + is_speed_valid,is_waypoint_found);
    *p_byte_cursor = *p_byte_cursor + is_speed_valid + is_waypoint_found;
    is_target_assigned = *p_byte_cursor == 0;
  }
  p_char_prev = (code *)swi(0x3f);
  calling_segment = (*p_char_prev)();
  if (is_flight_split || is_target_assigned) {
    calling_segment = vga_driver_4b86();
  }
  return calling_segment;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle waypoint selection in summary listbox
 *
 * Processes list item selection events, updates active waypoint index in flight record, and refreshes parameter readouts.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to list selection event record.
 * @param p_event_seg Pointer to event segment word.
 * @param aux_val Auxiliary selection parameter.
 *
 * Address: c000:86a6 (far)
 */
// Function: wp_info_on_select_waypoint_item (palette_blitter_86a6 at c000:86a6)

void wp_info_on_select_waypoint_item(undefined2 caller_cs,int *p_ui_event,int *p_event_seg,undefined2 aux_val)

{
  byte *p_byte_cursor;
  code *p_char_prev;
  byte is_speed_valid;
  int saved_bp;
  int flight_rec_offset;
  int saved_si;
  undefined2 saved_ds;
  undefined2 reg_fs;
  byte is_event_matched;
  bool is_range_exceeded;
  bool is_altitude_valid;
  
  flight_rec_offset = saved_bp + 1;
  if (*(int *)CONCAT22(p_event_seg,p_ui_event) != 5) {
    return;
  }
  func_0x000022cd();
  is_event_matched = 0;
  p_char_prev = (code *)swi(0x3f);
  is_speed_valid = (*p_char_prev)(flight_rec_offset);
  p_byte_cursor = (byte *)(saved_si + 0x44);
  is_range_exceeded = CARRY1(*p_byte_cursor,is_speed_valid) || CARRY1(*p_byte_cursor + is_speed_valid,is_event_matched);
  *p_byte_cursor = *p_byte_cursor + is_speed_valid + is_event_matched;
  is_altitude_valid = *p_byte_cursor == 0;
  p_char_prev = (code *)swi(0x3f);
  (*p_char_prev)();
  if (is_range_exceeded || is_altitude_valid) {
    vga_driver_4b86();
    return;
  }
  if (*(int *)CONCAT22(aux_val,p_event_seg) != 5) {
    return;
  }
  flight_rec_offset = *(int *)0xb626;
  *(uint *)0xb626 = (uint)(flight_rec_offset == 0);
  if ((flight_rec_offset == 0) == 0) {
    func_0x0000f7e2(0x19a,uRam00040800,uRam00040802,0x1d,5,0xb966);
    func_0x0000f7e2(0xf40,uRam00040808,uRam0004080a,0x1d,5,0xb96a);
  }
  else {
    func_0x0000f7e2(0x19a,uRam00040800,uRam00040802,0x1d,5,0xb960);
    func_0x0000f7e2(0xf40,uRam00040808,uRam0004080a,0x1d,5,0xb965);
  }
  vga_driver_4b86(0xf40);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle waypoint selection in summary listbox (near variant)
 *
 * Near-callable entry point for wp_info_on_select_waypoint_item.
 * Processes list item selection events, updates active waypoint index in flight record, and refreshes parameter readouts.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to list selection event record.
 * @param p_event_seg Pointer to event segment word.
 * @param aux_val Auxiliary selection parameter.
 *
 * Address: c000:86a7 (near)
 */
// Function: wp_info_on_select_waypoint_item_near (palette_blitter_86a7 at c000:86a7)

void wp_info_on_select_waypoint_item_near(undefined2 caller_cs,int *p_ui_event,int *p_event_seg,undefined2 aux_val)

{
  byte *p_byte_cursor;
  int calc_offset;
  code *p_char_next;
  byte is_time_valid;
  int saved_si;
  undefined2 saved_ds;
  undefined2 reg_fs;
  byte is_event_matched;
  bool is_range_exceeded;
  bool is_altitude_valid;
  
  if (*(int *)CONCAT22(p_event_seg,p_ui_event) != 5) {
    return;
  }
  func_0x000022cd();
  is_event_matched = 0;
  p_char_next = (code *)swi(0x3f);
  is_time_valid = (*p_char_next)();
  p_byte_cursor = (byte *)(saved_si + 0x44);
  is_range_exceeded = CARRY1(*p_byte_cursor,is_time_valid) || CARRY1(*p_byte_cursor + is_time_valid,is_event_matched);
  *p_byte_cursor = *p_byte_cursor + is_time_valid + is_event_matched;
  is_altitude_valid = *p_byte_cursor == 0;
  p_char_next = (code *)swi(0x3f);
  (*p_char_next)();
  if (is_range_exceeded || is_altitude_valid) {
    vga_driver_4b86();
    return;
  }
  if (*(int *)CONCAT22(aux_val,p_event_seg) != 5) {
    return;
  }
  calc_offset = *(int *)0xb626;
  *(uint *)0xb626 = (uint)(calc_offset == 0);
  if ((calc_offset == 0) == 0) {
    func_0x0000f7e2(0x19a,uRam00040800,uRam00040802,0x1d,5,0xb966);
    func_0x0000f7e2(0xf40,uRam00040808,uRam0004080a,0x1d,5,0xb96a);
  }
  else {
    func_0x0000f7e2(0x19a,uRam00040800,uRam00040802,0x1d,5,0xb960);
    func_0x0000f7e2(0xf40,uRam00040808,uRam0004080a,0x1d,5,0xb965);
  }
  vga_driver_4b86(0xf40);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Refresh local wind vector readouts in Waypoint Info dialog
 *
 * Recalculates headwind, tailwind, and crosswind velocity components relative to flight leg heading and updates text display.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to UI event record.
 *
 * Address: c000:86fb (far)
 */
// Function: wp_info_refresh_wind_display (palette_blitter_86fb at c000:86fb)

void wp_info_refresh_wind_display(undefined2 caller_cs,int *p_ui_event)

{
  int calc_index;
  undefined2 saved_ds;
  
  if (*p_ui_event != 5) {
    return;
  }
  calc_index = *(int *)0xb626;
  *(uint *)0xb626 = (uint)(calc_index == 0);
  if ((calc_index == 0) == 0) {
    func_0x0000f7e2();
    func_0x0000f7e2(0xf40,uRam00040808,uRam0004080a,0x1d,5,0xb96a);
  }
  else {
    func_0x0000f7e2();
    func_0x0000f7e2(0xf40,uRam00040808,uRam0004080a,0x1d,5,0xb965);
  }
  vga_driver_4b86(0xf40);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Refresh local wind vector readouts in Waypoint Info dialog (near variant)
 *
 * Near-callable entry point for wp_info_refresh_wind_display.
 * Recalculates headwind, tailwind, and crosswind velocity components relative to flight leg heading and updates text display.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to UI event record.
 *
 * Address: c000:86fc (near)
 */
// Function: wp_info_refresh_wind_display_near (palette_blitter_86fc at c000:86fc)

void wp_info_refresh_wind_display_near(undefined2 caller_cs,int *p_ui_event)

{
  int calc_index;
  undefined2 saved_ds;
  
  if (*p_ui_event != 5) {
    return;
  }
  calc_index = *(int *)0xb626;
  *(uint *)0xb626 = (uint)(calc_index == 0);
  if ((calc_index == 0) == 0) {
    func_0x0000f7e2();
    func_0x0000f7e2(0xf40,uRam00040808,uRam0004080a,0x1d,5,0xb96a);
  }
  else {
    func_0x0000f7e2();
    func_0x0000f7e2(0xf40,uRam00040808,uRam0004080a,0x1d,5,0xb965);
  }
  vga_driver_4b86(0xf40);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render composite background panel and graph frame for Waypoint Info dialog
 *
 * Draws dialog borders, shaded panels, and coordinate axes for profile graph via func_0x00014149 and wp_info_draw_shaded_box.
 *
 * @param caller_cs Calling code segment context.
 * @param packed_coords Packed screen rectangle coordinate dword.
 *
 * Address: c000:87e3 (far)
 */
// Function: wp_info_render_dialog_background (palette_blitter_87e3 at c000:87e3)

void wp_info_render_dialog_background(undefined2 caller_cs,undefined4 packed_coords)

{
  int calc_index;
  int calc_offset;
  int wp_table_offset;
  int flight_rec_offset;
  int wp_list_cursor;
  int wp_node_offset;
  int route_leg_idx;
  undefined2 display_flags;
  
  display_flags = (undefined2)((ulong)packed_coords >> 0x10);
  wp_node_offset = (int)packed_coords;
  calc_index = *(int *)(wp_node_offset + 0x12);
  calc_offset = *(int *)(wp_node_offset + 0x14);
  wp_table_offset = *(int *)(wp_node_offset + 0x16);
  wp_node_offset = *(int *)(wp_node_offset + 0x18);
  flight_rec_offset = calc_index + 6;
  wp_info_draw_shaded_box();
  route_leg_idx = calc_index + 0x1b;
  func_0x00014149();
  func_0x00008849(0x13a5,route_leg_idx,calc_offset + 0x2e,calc_index + 0xbf,calc_offset + 0x3e,1);
  wp_info_draw_shaded_box(0x718,flight_rec_offset,calc_index + 0x60,calc_index + 0xd8,calc_offset + 0x4b,calc_offset + 0x56,calc_offset + 0x6f);
  wp_list_cursor = calc_index + 0x65;
  func_0x00014149(0x718,route_leg_idx,calc_offset + 0x5b,wp_list_cursor,calc_offset + 0x6b);
  func_0x00008849(0x13a5,route_leg_idx,calc_offset + 0x5b,wp_list_cursor,calc_offset + 0x6b,1);
  if (calc_offset + 0x9b < wp_node_offset) {
    wp_info_draw_shaded_box(0x718,flight_rec_offset,calc_index + 0x60,calc_index + 0xd8,calc_offset + 0x78,calc_offset + 0x83,calc_offset + 0x9c);
    func_0x00014149(0x718,route_leg_idx,calc_offset + 0x88,wp_list_cursor,calc_offset + 0x98);
    func_0x00008849(0x13a5,route_leg_idx,calc_offset + 0x88,wp_list_cursor,calc_offset + 0x98,1);
  }
  if (calc_offset + 200 < wp_node_offset) {
    wp_info_draw_shaded_box(0x718,flight_rec_offset,calc_index + 0x60,calc_index + 0xd8,calc_offset + 0xa5,calc_offset + 0xb0,calc_offset + 200);
    wp_node_offset = calc_offset + 0xc5;
    flight_rec_offset = calc_offset + 0xb5;
    func_0x00014149(0x718,calc_index + 0x1b,flight_rec_offset,calc_index + 0x47,wp_node_offset);
    func_0x00014149(0x13a5,calc_index + 0x5e,flight_rec_offset,calc_index + 0x83,wp_node_offset);
    func_0x00008849(0x13a5,calc_index + 0x1b,flight_rec_offset,calc_index + 0x47,wp_node_offset,1);
    func_0x00008849(0x718,calc_index + 0x5b,flight_rec_offset,calc_index + 0x83,wp_node_offset,1);
  }
  if (calc_index + 0x1af < wp_table_offset) {
    wp_info_draw_shaded_box(0x718,calc_index + 0xec,calc_index + 0x14b,calc_index + 0x1af,calc_offset + 0x27,calc_offset + 0x32,
                     calc_offset + 0xa4);
    func_0x00014149(0x718,calc_index + 0x101,calc_offset + 0x77,calc_index + 0x13b,calc_offset + 0x87);
    func_0x00014149(0x13a5,calc_index + 0x179,calc_offset + 0x8b,calc_index + 399,calc_offset + 0x9b);
    func_0x00008849(0x13a5,calc_index + 0x101,calc_offset + 0x77,calc_index + 0x13b,calc_offset + 0x87,1);
    func_0x00008849(0x718,calc_index + 0x179,calc_offset + 0x8b,calc_index + 399,calc_offset + 0x9b,1);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render composite background panel and graph frame for Waypoint Info dialog (near variant)
 *
 * Near-callable entry point for wp_info_render_dialog_background.
 * Draws dialog borders, shaded panels, and coordinate axes for profile graph via func_0x00014149 and wp_info_draw_shaded_box.
 *
 * @param caller_cs Calling code segment context.
 * @param packed_coords Packed screen rectangle coordinate dword.
 *
 * Address: c000:87e4 (near)
 */
// Function: wp_info_render_dialog_background_near (palette_blitter_87e4 at c000:87e4)

void wp_info_render_dialog_background_near(undefined2 caller_cs,undefined4 packed_coords)

{
  int calc_index;
  int calc_offset;
  int wp_table_offset;
  int flight_rec_offset;
  int wp_list_cursor;
  int wp_node_offset;
  int route_leg_idx;
  undefined2 display_flags;
  
  display_flags = (undefined2)((ulong)packed_coords >> 0x10);
  wp_node_offset = (int)packed_coords;
  calc_index = *(int *)(wp_node_offset + 0x12);
  calc_offset = *(int *)(wp_node_offset + 0x14);
  wp_table_offset = *(int *)(wp_node_offset + 0x16);
  wp_node_offset = *(int *)(wp_node_offset + 0x18);
  flight_rec_offset = calc_index + 6;
  wp_info_draw_shaded_box();
  route_leg_idx = calc_index + 0x1b;
  func_0x00014149();
  func_0x00008849(0x13a5,route_leg_idx,calc_offset + 0x2e,calc_index + 0xbf,calc_offset + 0x3e,1);
  wp_info_draw_shaded_box(0x718,flight_rec_offset,calc_index + 0x60,calc_index + 0xd8,calc_offset + 0x4b,calc_offset + 0x56,calc_offset + 0x6f);
  wp_list_cursor = calc_index + 0x65;
  func_0x00014149(0x718,route_leg_idx,calc_offset + 0x5b,wp_list_cursor,calc_offset + 0x6b);
  func_0x00008849(0x13a5,route_leg_idx,calc_offset + 0x5b,wp_list_cursor,calc_offset + 0x6b,1);
  if (calc_offset + 0x9b < wp_node_offset) {
    wp_info_draw_shaded_box(0x718,flight_rec_offset,calc_index + 0x60,calc_index + 0xd8,calc_offset + 0x78,calc_offset + 0x83,calc_offset + 0x9c);
    func_0x00014149(0x718,route_leg_idx,calc_offset + 0x88,wp_list_cursor,calc_offset + 0x98);
    func_0x00008849(0x13a5,route_leg_idx,calc_offset + 0x88,wp_list_cursor,calc_offset + 0x98,1);
  }
  if (calc_offset + 200 < wp_node_offset) {
    wp_info_draw_shaded_box(0x718,flight_rec_offset,calc_index + 0x60,calc_index + 0xd8,calc_offset + 0xa5,calc_offset + 0xb0,calc_offset + 200);
    wp_node_offset = calc_offset + 0xc5;
    flight_rec_offset = calc_offset + 0xb5;
    func_0x00014149(0x718,calc_index + 0x1b,flight_rec_offset,calc_index + 0x47,wp_node_offset);
    func_0x00014149(0x13a5,calc_index + 0x5e,flight_rec_offset,calc_index + 0x83,wp_node_offset);
    func_0x00008849(0x13a5,calc_index + 0x1b,flight_rec_offset,calc_index + 0x47,wp_node_offset,1);
    func_0x00008849(0x718,calc_index + 0x5b,flight_rec_offset,calc_index + 0x83,wp_node_offset,1);
  }
  if (calc_index + 0x1af < wp_table_offset) {
    wp_info_draw_shaded_box(0x718,calc_index + 0xec,calc_index + 0x14b,calc_index + 0x1af,calc_offset + 0x27,calc_offset + 0x32,
                     calc_offset + 0xa4);
    func_0x00014149(0x718,calc_index + 0x101,calc_offset + 0x77,calc_index + 0x13b,calc_offset + 0x87);
    func_0x00014149(0x13a5,calc_index + 0x179,calc_offset + 0x8b,calc_index + 399,calc_offset + 0x9b);
    func_0x00008849(0x13a5,calc_index + 0x101,calc_offset + 0x77,calc_index + 0x13b,calc_offset + 0x87,1);
    func_0x00008849(0x718,calc_index + 0x179,calc_offset + 0x8b,calc_index + 399,calc_offset + 0x9b,1);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw shaded rectangular background box with 1-pixel border
 *
 * Fills rectangular region with specified background color attribute and draws single-pixel perimeter highlight/shadow border.
 *
 * @param caller_cs Calling code segment context.
 * @param left Left horizontal pixel coordinate.
 * @param top Top vertical pixel coordinate.
 * @param right Right horizontal pixel coordinate.
 * @param bottom Bottom vertical pixel coordinate.
 * @param fill_color Background fill color attribute.
 * @param border_color Perimeter border color attribute.
 *
 * Address: c000:8b10 (far)
 */
// Function: wp_info_draw_shaded_box (palette_blitter_8b10 at c000:8b10)

void wp_info_draw_shaded_box(undefined2 caller_cs,int left,int top,int right,int bottom,int fill_color
                     ,int border_color)

{
  int calc_index;
  undefined2 wp_time_minutes;
  
  func_0x0000aa4e();
  func_0x00014149(0x9e3,left + 1,fill_color + 1,right + -1,border_color + -1);
  if (bottom + 1 < fill_color) {
    func_0x00014149(0x13a5,left + 1,bottom + 1,top + -1,fill_color);
  }
  for (wp_time_minutes = top; wp_time_minutes <= (fill_color - bottom) + top; wp_time_minutes = wp_time_minutes + 1) {
    func_0x00013b0f(0x13a5,top,wp_time_minutes,(wp_time_minutes - top) + bottom);
  }
  func_0x0000aa4e(0x13a5,0);
  func_0x00013b0f(0x9e3,left,top,bottom);
  func_0x00013b0f(0x13a5,left,right,border_color);
  func_0x00014074(0x13a5,left,bottom + 1,border_color + -1);
  func_0x00014074(0x13a5,right,fill_color + 1,border_color + -1);
  calc_index = top + 1 + (fill_color - bottom);
  ui_main_menu_2156(0x13a5,top + 1,bottom,calc_index,fill_color);
  func_0x00013b0f(0x13a5,calc_index,right,fill_color);
  func_0x0000aa4e(0x13a5,3);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw shaded rectangular background box with 1-pixel border (near variant)
 *
 * Near-callable entry point for wp_info_draw_shaded_box.
 * Fills rectangular region with specified background color attribute and draws single-pixel perimeter highlight/shadow border.
 *
 * @param caller_cs Calling code segment context.
 * @param left Left horizontal pixel coordinate.
 * @param top Top vertical pixel coordinate.
 * @param right Right horizontal pixel coordinate.
 * @param bottom Bottom vertical pixel coordinate.
 * @param fill_color Background fill color attribute.
 * @param border_color Perimeter border color attribute.
 *
 * Address: c000:8b11 (near)
 */
// Function: wp_info_draw_shaded_box_near (palette_blitter_8b11 at c000:8b11)

void wp_info_draw_shaded_box_near(undefined2 caller_cs,int left,int top,int right,int bottom,
                      int fill_color,int border_color)

{
  int calc_index;
  undefined2 wp_time_minutes;
  
  func_0x0000aa4e();
  func_0x00014149(0x9e3,left + 1,fill_color + 1,right + -1,border_color + -1);
  if (bottom + 1 < fill_color) {
    func_0x00014149(0x13a5,left + 1,bottom + 1,top + -1,fill_color);
  }
  for (wp_time_minutes = top; wp_time_minutes <= (fill_color - bottom) + top; wp_time_minutes = wp_time_minutes + 1) {
    func_0x00013b0f(0x13a5,top,wp_time_minutes,(wp_time_minutes - top) + bottom);
  }
  func_0x0000aa4e(0x13a5,0);
  func_0x00013b0f(0x9e3,left,top,bottom);
  func_0x00013b0f(0x13a5,left,right,border_color);
  func_0x00014074(0x13a5,left,bottom + 1,border_color + -1);
  func_0x00014074(0x13a5,right,fill_color + 1,border_color + -1);
  calc_index = top + 1 + (fill_color - bottom);
  ui_main_menu_2156(0x13a5,top + 1,bottom,calc_index,fill_color);
  func_0x00013b0f(0x13a5,calc_index,right,fill_color);
  func_0x0000aa4e(0x13a5,3);
  return;
}



// -------------------------------------------------------------
