// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: joystick.c
// Module Role: Joystick Math, Number Parsing, Waypoint Overlay & Calibration GUI
// Segments: 283e, a000, b000
// Total Functions: 6
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// ----------------------------------------------------------------------------
// Segment 283e Functions: Math & String Helpers
// ----------------------------------------------------------------------------

/**
 * @brief Computes the 16-bit integer absolute value (abs).
 *
 * Implements branchless sign-extended absolute value:
 *   (val ^ (val >> 15)) - (val >> 15)
 *
 * @param unused_ctx Unused caller context.
 * @param val Input signed 16-bit integer value.
 * @return Absolute value of val.
 */
int math_abs(undefined2 unused_ctx, uint val)
{
  return (val ^ (int)val >> 0xf) - ((int)val >> 0xf);
}

/**
 * @brief Converts an ASCII decimal string to a signed integer (atoi).
 *
 * Skips leading whitespace (spaces and control codes 0x09..0x0D).
 * Handles optional '+' or '-' sign prefix.
 * Parses decimal digits ('0'..'9') until first non-digit character.
 *
 * @param unused_ctx Unused caller context.
 * @param p_str Far pointer to null-terminated input string.
 * @return Converted signed integer value.
 */
int str_atoi(undefined2 unused_ctx, byte *p_str)
{
  byte *p_curr_char;
  byte char_val;
  uint accum_val;
  uint sign_mask;
  byte *p_scan_ptr;
  undefined2 str_seg;
  
  str_seg = (undefined2)((ulong)p_str >> 0x10);
  p_scan_ptr = (byte *)p_str;
  do {
    do {
      p_curr_char = p_scan_ptr;
      p_scan_ptr = p_scan_ptr + 1;
      char_val = *p_curr_char;
    } while (char_val == 0x20);
  } while ((8 < char_val) && (char_val < 0xe));
  accum_val = 0;
  sign_mask = 0;
  if (char_val != 0x2b) {
    if (char_val != 0x2d) goto parse_digits;
    sign_mask = 0xffff;
  }
  while( true ) {
    p_curr_char = p_scan_ptr;
    p_scan_ptr = p_scan_ptr + 1;
    char_val = *p_curr_char;
parse_digits:
    if ((char_val < 0x30) || (9 < (byte)(char_val - 0x30))) break;
    accum_val = accum_val * 10 + (uint)(byte)(char_val - 0x30);
  }
  return (accum_val ^ sign_mask) - sign_mask;
}

// ----------------------------------------------------------------------------
// Segment a000 Functions: Tactical Package Waypoint Projection & Overlay
// ----------------------------------------------------------------------------

/**
 * @brief Iterates and projects package tactical waypoints for airfields (far frame).
 *
 * Traverses active airfield squadrons from g_active_airfield_min_idx up to
 * g_active_airfield_max_idx, iterating over target waypoint records and
 * dispatching overlay rendering calls via SWI 0x3F.
 */
void flightplan_render_package_waypoints(void)
{
  char *p_dest_bias;
  int saved_squadron_idx;
  undefined2 saved_target_idx;
  code *pfn_swi_handler;
  byte status_byte;
  int squadron_offset;
  int record_offset;
  undefined2 reg_ds;
  byte aux_carry_flag;
  
  saved_squadron_idx = g_render_squadron_idx;
  saved_target_idx = *(undefined2 *)&g_render_target_idx;
  g_render_squadron_idx = g_active_airfield_min_idx;
  while (g_render_squadron_idx < g_active_airfield_max_idx) {
    g_render_target_idx = 0;
    while (squadron_offset = g_render_squadron_idx * 2,
          g_render_target_idx < *(int *)(squadron_offset + -0x262e) + *(int *)(squadron_offset + -0x260c)) {
      if ((g_render_squadron_idx == g_active_airfield_min_idx) ||
         ((g_active_airfield_min_idx < g_render_squadron_idx &&
          ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) & 0x100) == 0)))) {
        record_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
        pfn_swi_handler = (code *)swi(0x3f);
        (*pfn_swi_handler)(*(int *)(record_offset + 2) >> 0xf, *(int *)(record_offset + 4), *(int *)(record_offset + 4) >> 0xf,
                          *(int *)(record_offset + 6), *(int *)(record_offset + 6) >> 0xf, *(int *)(record_offset + 8),
                          *(int *)(record_offset + 8) >> 0xf);
      }
      g_render_target_idx = g_render_target_idx + 1;
    }
    g_render_squadron_idx = g_render_squadron_idx + 1;
  }
  g_render_squadron_idx = saved_squadron_idx;
  *(undefined2 *)&g_render_target_idx = saved_target_idx;
  pfn_swi_handler = (code *)swi(0x3f);
  status_byte = (*pfn_swi_handler)();
  p_dest_bias = (char *)(squadron_offset + saved_squadron_idx);
  *p_dest_bias = *p_dest_bias + (status_byte + (9 < (status_byte & 0xf) | aux_carry_flag) * -6 & 0xf);
  pfn_swi_handler = (code *)swi(0x3f);
  (*pfn_swi_handler)();
  pfn_swi_handler = (code *)swi(0x3f);
  (*pfn_swi_handler)();
  pfn_swi_handler = (code *)swi(0x3f);
  (*pfn_swi_handler)();
  return;
}

/**
 * @brief Iterates and projects package tactical waypoints for airfields (near frame).
 *
 * Near-entry variant of flightplan_render_package_waypoints.
 */
void flightplan_render_package_waypoints_near(void)
{
  char *p_dest_bias;
  int saved_squadron_idx;
  undefined2 saved_target_idx;
  code *pfn_swi_handler;
  byte status_byte;
  int squadron_offset;
  int record_offset;
  undefined2 reg_ds;
  byte aux_carry_flag;
  
  saved_squadron_idx = g_render_squadron_idx;
  saved_target_idx = *(undefined2 *)&g_render_target_idx;
  g_render_squadron_idx = g_active_airfield_min_idx;
  while (g_render_squadron_idx < g_active_airfield_max_idx) {
    g_render_target_idx = 0;
    while (squadron_offset = g_render_squadron_idx * 2,
          g_render_target_idx < *(int *)(squadron_offset + -0x262e) + *(int *)(squadron_offset + -0x260c)) {
      if ((g_render_squadron_idx == g_active_airfield_min_idx) ||
         ((g_active_airfield_min_idx < g_render_squadron_idx &&
          ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) & 0x100) == 0)))) {
        record_offset = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
        pfn_swi_handler = (code *)swi(0x3f);
        (*pfn_swi_handler)(*(int *)(record_offset + 2) >> 0xf, *(int *)(record_offset + 4), *(int *)(record_offset + 4) >> 0xf,
                          *(int *)(record_offset + 6), *(int *)(record_offset + 6) >> 0xf, *(int *)(record_offset + 8),
                          *(int *)(record_offset + 8) >> 0xf);
      }
      g_render_target_idx = g_render_target_idx + 1;
    }
    g_render_squadron_idx = g_render_squadron_idx + 1;
  }
  g_render_squadron_idx = saved_squadron_idx;
  *(undefined2 *)&g_render_target_idx = saved_target_idx;
  pfn_swi_handler = (code *)swi(0x3f);
  status_byte = (*pfn_swi_handler)();
  p_dest_bias = (char *)(squadron_offset + saved_squadron_idx);
  *p_dest_bias = *p_dest_bias + (status_byte + (9 < (status_byte & 0xf) | aux_carry_flag) * -6 & 0xf);
  pfn_swi_handler = (code *)swi(0x3f);
  (*pfn_swi_handler)();
  pfn_swi_handler = (code *)swi(0x3f);
  (*pfn_swi_handler)();
  pfn_swi_handler = (code *)swi(0x3f);
  (*pfn_swi_handler)();
  return;
}

// ----------------------------------------------------------------------------
// Segment b000 Functions: Joystick Calibration Dialog Event Loop
// ----------------------------------------------------------------------------

/**
 * @brief Interactive joystick calibration dialog screen event loop (far frame).
 *
 * Draws joystick calibration dialog controls and crosshairs, polls analog stick
 * axes, and processes user events until calibration or cancellation.
 */
void joystick_calibrate_dialog_event_loop(void)
{
  code *pfn_swi_handler;
  char swi_result_code;
  int render_cursor_x;
  int render_cursor_y;
  int buffer_base_si;
  int stack_offset_di;
  undefined2 reg_ss;
  undefined2 reg_ds;
  char carry_borrow;
  int dialog_mode_param;
  
  ui_controls_0f78();
  ui_controls_0f78();
  func_0x00019e2a();
  func_0x0001b889();
  func_0x00019d84();
  func_0x00019e2a();
  func_0x00019d84();
  ui_controls_2b91();
  func_0x00019e2a();
  func_0x00019d84();
  ui_controls_2b91();
  func_0x0001c1ab();
  func_0x00019d84();
  if (dialog_mode_param == 0) {
    ui_controls_2b91();
    func_0x00019760();
    func_0x00019d84();
  }
  else {
    ui_controls_2b91();
    ui_controls_25bb();
    func_0x00019d84();
  }
  ui_controls_2b91();
  func_0x0001b078();
  func_0x00019ada();
  ui_controls_2b91();
  func_0x00019ada();
  func_0x00019e2a();
  ui_controls_25df();
  func_0x00019d84();
  func_0x0001b001();
  func_0x00019ada();
  func_0x00019ada();
  func_0x00019e2a();
  func_0x00019760();
  func_0x00019d84();
  func_0x00019e2a();
  func_0x00019d84();
  func_0x0001a311();
  ui_controls_2b91();
  func_0x00019e2a();
  func_0x00019d84();
  func_0x0001a311();
  ui_controls_2b91();
  func_0x0001c1ab();
  func_0x00019d84();
  if (dialog_mode_param == 0) {
    ui_controls_2b91();
    func_0x00019760();
    func_0x00019d84();
  }
  else {
    ui_controls_2b91();
    ui_controls_25bb();
    func_0x00019d84();
  }
  ui_controls_2b91();
  func_0x0001b078();
  render_cursor_x = 0;
  func_0x00019ada();
  ui_controls_2b91();
  func_0x00019ada();
  func_0x00019e2a();
  func_0x00019760();
  func_0x00019d84();
  func_0x0001b001();
  func_0x00019ada();
  func_0x00019ada();
  func_0x00019e2a();
  func_0x00019760();
  func_0x00019d84();
  func_0x00019e2a();
  func_0x0001b078();
  func_0x00019ada();
  func_0x00019ada();
  ui_controls_25bb();
  func_0x00019d84();
  func_0x00019e2a();
  func_0x0001b001();
  func_0x00019ada();
  func_0x00019ada();
  ui_controls_25bb();
  func_0x00019d84();
  ui_controls_2b91();
  map_view_0048();
  ui_controls_2b91();
  render_cursor_y = render_cursor_x;
  map_view_0048();
  func_0x00014b08();
  ui_controls_2b91();
  map_view_0048();
  ui_controls_2b91();
  map_view_0048();
  func_0x00014b08();
  func_0x00019d84();
  map_view_0506();
  map_view_0663();
  ui_controls_2b91();
  map_view_0077();
  func_0x00019d84();
  map_view_0506();
  carry_borrow = '\0';
  map_view_0663();
  ui_controls_2b91();
  map_view_0077();
  map_view_0048();
  map_view_0077();
  map_view_0077();
  pfn_swi_handler = (code *)swi(0x3f);
  swi_result_code = (*pfn_swi_handler)();
  (&stack0x1cc2)[stack_offset_di] =
       (&stack0x1cc2)[stack_offset_di] + ((swi_result_code - *(char *)(render_cursor_x + buffer_base_si)) - carry_borrow);
  func_0x00019d84();
  map_view_0506();
  map_view_0663();
  ui_controls_2b91();
  map_view_0077();
  func_0x00019d84();
  map_view_0506();
  carry_borrow = '\0';
  map_view_0663();
  ui_controls_2b91();
  map_view_0077();
  map_view_0077();
  map_view_0077();
  pfn_swi_handler = (code *)swi(0x3f);
  swi_result_code = (*pfn_swi_handler)();
  (&stack0x1cc2)[stack_offset_di] =
       (&stack0x1cc2)[stack_offset_di] + ((swi_result_code - *(char *)(render_cursor_y + buffer_base_si)) - carry_borrow);
  return;
}

/**
 * @brief Interactive joystick calibration dialog screen event loop (near frame).
 *
 * Near-entry variant of joystick_calibrate_dialog_event_loop.
 */
void joystick_calibrate_dialog_event_loop_near(void)
{
  code *pfn_swi_handler;
  char swi_result_code;
  int render_cursor_x;
  int render_cursor_y;
  int buffer_base_si;
  int stack_offset_di;
  undefined2 reg_ss;
  undefined2 reg_ds;
  char carry_borrow;
  int dialog_mode_param;
  
  ui_controls_0f78();
  ui_controls_0f78();
  func_0x00019e2a();
  func_0x0001b889();
  func_0x00019d84();
  func_0x00019e2a();
  func_0x00019d84();
  ui_controls_2b91();
  func_0x00019e2a();
  func_0x00019d84();
  ui_controls_2b91();
  func_0x0001c1ab();
  func_0x00019d84();
  if (dialog_mode_param == 0) {
    ui_controls_2b91();
    func_0x00019760();
    func_0x00019d84();
  }
  else {
    ui_controls_2b91();
    ui_controls_25bb();
    func_0x00019d84();
  }
  ui_controls_2b91();
  func_0x0001b078();
  func_0x00019ada();
  ui_controls_2b91();
  func_0x00019ada();
  func_0x00019e2a();
  ui_controls_25df();
  func_0x00019d84();
  func_0x0001b001();
  func_0x00019ada();
  func_0x00019ada();
  func_0x00019e2a();
  func_0x00019760();
  func_0x00019d84();
  func_0x00019e2a();
  func_0x00019d84();
  func_0x0001a311();
  ui_controls_2b91();
  func_0x00019e2a();
  func_0x00019d84();
  func_0x0001a311();
  ui_controls_2b91();
  func_0x0001c1ab();
  func_0x00019d84();
  if (dialog_mode_param == 0) {
    ui_controls_2b91();
    func_0x00019760();
    func_0x00019d84();
  }
  else {
    ui_controls_2b91();
    ui_controls_25bb();
    func_0x00019d84();
  }
  ui_controls_2b91();
  func_0x0001b078();
  render_cursor_x = 0;
  func_0x00019ada();
  ui_controls_2b91();
  func_0x00019ada();
  func_0x00019e2a();
  func_0x00019760();
  func_0x00019d84();
  func_0x0001b001();
  func_0x00019ada();
  func_0x00019ada();
  func_0x00019e2a();
  func_0x00019760();
  func_0x00019d84();
  func_0x00019e2a();
  func_0x0001b078();
  func_0x00019ada();
  func_0x00019ada();
  ui_controls_25bb();
  func_0x00019d84();
  func_0x00019e2a();
  func_0x0001b001();
  func_0x00019ada();
  func_0x00019ada();
  ui_controls_25bb();
  func_0x00019d84();
  ui_controls_2b91();
  map_view_0048();
  ui_controls_2b91();
  render_cursor_y = render_cursor_x;
  map_view_0048();
  func_0x00014b08();
  ui_controls_2b91();
  map_view_0048();
  ui_controls_2b91();
  map_view_0048();
  func_0x00014b08();
  func_0x00019d84();
  map_view_0506();
  map_view_0663();
  ui_controls_2b91();
  map_view_0077();
  func_0x00019d84();
  map_view_0506();
  carry_borrow = '\0';
  map_view_0663();
  ui_controls_2b91();
  map_view_0077();
  map_view_0048();
  map_view_0077();
  map_view_0077();
  pfn_swi_handler = (code *)swi(0x3f);
  swi_result_code = (*pfn_swi_handler)();
  (&stack0x1cc2)[stack_offset_di] =
       (&stack0x1cc2)[stack_offset_di] + ((swi_result_code - *(char *)(render_cursor_x + buffer_base_si)) - carry_borrow);
  func_0x00019d84();
  map_view_0506();
  map_view_0663();
  ui_controls_2b91();
  map_view_0077();
  func_0x00019d84();
  map_view_0506();
  carry_borrow = '\0';
  map_view_0663();
  ui_controls_2b91();
  map_view_0077();
  map_view_0077();
  map_view_0077();
  pfn_swi_handler = (code *)swi(0x3f);
  swi_result_code = (*pfn_swi_handler)();
  (&stack0x1cc2)[stack_offset_di] =
       (&stack0x1cc2)[stack_offset_di] + ((swi_result_code - *(char *)(render_cursor_y + buffer_base_si)) - carry_borrow);
  return;
}
