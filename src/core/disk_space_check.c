// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: disk_space_check.c
// Total Functions: 80
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

/**
 * @brief Handle Command Window menu command selection and dispatch dialog refresh
 *
 * Evaluates menu command event record. When command code equals 5 (open Command Window menu option), invokes cmd_window_refresh_contents to initialize window display and trigger tactical status update.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to menu event record (event code 5 = open Command Window).
 *
 * Address: 7000:8690 (far)
 */
// Function: cmd_window_on_menu_command (disk_space_check_8690 at 7000:8690)

void cmd_window_on_menu_command(undefined2 caller_cs,int *p_ui_event)

{
  int saved_bp;
  int calc_index;
  
  calc_index = saved_bp + 1;
  if (*p_ui_event == 5) {
    func_0x0000f7e2();
    cmd_window_refresh_contents(0xf40,calc_index);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Command Window menu command selection and dispatch dialog refresh (near variant)
 *
 * Near-callable entry point for cmd_window_on_menu_command.
 * Evaluates menu command event record. When command code equals 5 (open Command Window menu option), invokes cmd_window_refresh_contents to initialize window display and trigger tactical status update.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to menu event record (event code 5 = open Command Window).
 *
 * Address: 7000:8691 (near)
 */
// Function: cmd_window_on_menu_command_near (disk_space_check_8691 at 7000:8691)

void cmd_window_on_menu_command_near(undefined2 caller_cs,int *p_ui_event)

{
  if (*p_ui_event == 5) {
    func_0x0000f7e2();
    cmd_window_refresh_contents(0xf40);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Create and initialize modal Command Window dialog and interactive controls
 *
 * Allocates modal window frame (0x6aab: 'Command Window') with 4 tab selector buttons ('Situation', 'Air Power', 'Relocate', 'Tasking'), sub-panel controls, list boxes, status labels, and OK/Cancel buttons.
 *
 * Address: 7000:86cf (far)
 */
// Function: cmd_window_create_dialog (disk_space_check_86cf at 7000:86cf)

void cmd_window_create_dialog(void)

{
  code *p_char_curr;
  undefined2 status_flags_high;
  int squadron_rec_offset;
  int saved_bp;
  undefined2 saved_ds;
  undefined4 packed_event_code;
  int frame_buffer_stride;
  undefined1 frame_rect_buffer [100];
  int dialog_flags;
  int dialog_height;
  int dialog_width;
  int dialog_bound_x;
  int dialog_bound_y;
  int stack_parent_bp;
  
  stack_parent_bp = saved_bp + 1;
  uRam00033f54 = func_0x0000f40e();
  func_0x0000f40e(0xf40,8,uRam00033f54,5,0x6aab);
  func_0x0000f40e(0xf40,0x18,uRam00033f54,2,10,0x1e,0xf7,0x16,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,2,uRam00033f54,1,0xd,0x21,5,0x6aba);
  func_0x0000f40e(0xf40,2,uRam00033f54,1,0x4a,0x21,5,0x6ac4);
  func_0x0000f40e(0xf40,2,uRam00033f54,1,0x87,0x21,5,0x6ace);
  func_0x0000f40e(0xf40,2,uRam00033f54,1,0xc4,0x21,5,0x6ad7);
  uRam00033f58 = func_0x0000f40e(0xf40,5,uRam00033f54,1,0x2c,0x39,7,0xc,5,0x6adf);
  uRam00033f5c = func_0x0000f40e(0xf40,5,uRam00033f54,1,0xac,0x39,7,0xc,5,0x6ae5);
  func_0x0000f40e(0xf40,5,uRam00033f54,1,0xac,0x39,7,0xc,5,0x6aea);
  uRam00033f60 = func_0x0000f40e(0xf40,7,uRam00033f54,2,10,0x47,0x5a,0x65,0x16,1,8,1,7,4,0);
  uRam00033f68 = func_0x0000f40e(0xf40,5,uRam00033f60,1,6,4,5,0x6aef);
  uRam00033f64 = func_0x0000f40e(0xf40,7,uRam00033f54,2,0x6c,0x47,0x96,0x65,0x16,1,8,1,7,4,0);
  uRam00033f6c = func_0x0000f40e(0xf40,5,uRam00033f64,1,6,4,5,0x6b28);
  func_0x0000f7e2(0xf40,uRam00033f60,0xb,0);
  func_0x0000f7e2(0xf40,uRam00033f54,0xb,0);
  uRam00033f70 = func_0x0000f40e(0xf40,7,uRam000217c0,uRam000217c2,1,4,0xb1,0x17,0xaf,0x18,0x3e,9,0,
                                 0x10,1,0xb,0);
  uRam00033f74 = func_0x0000f40e(0xf40,8,uRam00033f70,5,0x6b5a);
  func_0x0000f40e(0xf40,0x18,uRam00033f70,2,10,0x1e,0x9b,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,5,uRam00033f70,1,0x13,0x23,5,0x6b5b);
  func_0x0000f7e2(0xf40,uRam00033f70,0xb,0);
  uRam00033f78 = func_0x0000f40e(0xf40,7,uRam000217c0,uRam000217c2,1,4,0xb1,0x17,0x117,0x18,0xcc,9,0
                                 ,0x10,1,0xb,0);
  uRam00033f7c = func_0x0000f40e(0xf40,8,uRam00033f78,5,0x6b6a);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,10,0x28,0x7d,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,0x89,0x28,0x41,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,0xcc,0x28,0x41,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,10,0x41,0x7d,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,0x89,0x41,0x41,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,0xcc,0x41,0x41,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,10,0x5a,0x7d,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,0x89,0x5a,0x41,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,0xcc,0x5a,0x41,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,10,0x73,0x7d,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,0x89,0x73,0x41,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,0xcc,0x73,0x41,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,10,0x92,0x34,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,0x40,0x92,0xcd,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,10,0xab,0x34,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,0x40,0xab,0xcd,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,5,uRam00033f78,1,0x9c,0x1a,5,0x6b6b);
  func_0x0000f40e(0xf40,5,uRam00033f78,1,0xdd,0x1a,5,0x6b74);
  uRam00033f80 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x14,0x2d,5,0x6b7c);
  uRam00033f84 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x9c,0x2d,5,0x6b93);
  uRam00033f88 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0xdf,0x2d,5,0x6b94);
  uRam00033f8c = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x14,0x46,5,0x6b95);
  uRam00033f90 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x9c,0x46,5,0x6ba3);
  uRam00033f94 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0xdf,0x46,5,0x6ba4);
  uRam00033f98 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x14,0x5f,5,0x6ba5);
  uRam00033f9c = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x9c,0x5f,5,0x6bb7);
  uRam00033fa0 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0xdf,0x5f,5,0x6bb8);
  uRam00033fa4 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x14,0x78,5,0x6bb9);
  uRam00033fa8 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x9c,0x78,5,0x6bc0);
  uRam00033fac = func_0x0000f40e(0xf40,5,uRam00033f78,1,0xdf,0x78,5,0x6bc1);
  uRam00033fb0 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x14,0x97,5,0x6bc2);
  uRam00033fb4 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x48,0x97,5,0x6bcb);
  uRam00033fb8 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x14,0xb0,5,0x6bcc);
  uRam00033fbc = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x48,0xb0,5,0x6bd4);
  func_0x0000f7e2(0xf40,uRam00033f78,0xb,0);
  uRam00033fc0 = func_0x0000f40e(0xf40,7,uRam000217c0,uRam000217c2,1,0x66,0xde,0x17,0xaf,0x18,0x3e,9
                                 ,0,0x10,1,0xb,0);
  func_0x0000f40e(0xf40,8,uRam00033fc0,5,0x6be7);
  func_0x0000f40e(0xf40,0x18,uRam00033fc0,2,10,0x1e,0x9b,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,5,uRam00033fc0,1,0x13,0x23,5,0x6bf9);
  func_0x0000f7e2(0xf40,uRam00033fc0,0xb,0);
  uRam00033fc4 = func_0x0000f40e(0xf40,7,uRam000217c0,uRam000217c2,1,100,0xde,0x17,0x1cb,0x18,0xfe,9
                                 ,0,0x10,1,0xb,0);
  func_0x0000f40e(0xf40,8,uRam00033fc4,5,0x6c08);
  func_0x0000f40e(0xf40,5,uRam00033fc4,1,0x15,0x1a,5,0x6c1a);
  func_0x0000f40e(0xf40,5,uRam00033fc4,1,0x52,0x1a,5,0x6c23);
  func_0x0000f40e(0xf40,5,uRam00033fc4,1,0xc3,0x1a,5,0x6c2a);
  func_0x0000f40e(0xf40,5,uRam00033fc4,1,0x15b,0x1a,5,0x6c31);
  cmd_window_render_grid_rows(0xf40,0x28,0);
  cmd_window_render_grid_rows(0xf40,0x92,4);
  func_0x0000f7e2(0xf40,uRam00033fc4,0xb,0);
  uRam0003404c = func_0x0000f40e(0xf40,7,uRam000217c0,uRam000217c2,1,0xe6,0xa2,0x17,0x90,0x18,0x42,
                                 0x10,1,9,0,0);
  func_0x0000f40e(0xf40,8,uRam0003404c,5,0x6c3d);
  func_0x0000f40e(0xf40,0x18,uRam0003404c,2,10,0x1e,0x7c,0x1a,7,4,0x1b,1,0);
  func_0x0000f40e(0xf40,5,uRam0003404c,1,0x10,0x24,5,0x6c4e);
  for (frame_buffer_stride = 0; frame_buffer_stride < 4; frame_buffer_stride = frame_buffer_stride + 1) {
    flightplan_2afe(0xf40,frame_rect_buffer);
    packed_event_code = func_0x0000f40e(0x1696,2,uRam0003404c,1,frame_buffer_stride * 0x14 + 0x35,0x21,5,frame_rect_buffer);
    *(undefined2 *)(frame_buffer_stride * 4 + -0xb7e) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(frame_buffer_stride * 4 + -0xb80) = (int)packed_event_code;
  }
  func_0x0000f7e2(0xf40,uRam0003404c,0xb,0);
  cmd_window_dispatch_relocate_action(0xf40);
  uRam00034060 = func_0x0000f40e(0xf40,7,uRam000217c0,uRam000217c2,1,0x1ae,0x82,0x10,1,9,0,0);
  func_0x0000f40e(0xf40,8,uRam00034060,5,0x6c5a);
  for (frame_buffer_stride = 0; frame_buffer_stride < 4; frame_buffer_stride = frame_buffer_stride + 1) {
    flightplan_2afe(0xf40,frame_rect_buffer);
    packed_event_code = func_0x0000f40e(0x1696,2,uRam00034060,1,frame_buffer_stride * 0x14 + 10,0x1e,5,frame_rect_buffer);
    *(undefined2 *)(frame_buffer_stride * 4 + -0xb6a) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(frame_buffer_stride * 4 + -0xb6c) = (int)packed_event_code;
  }
  func_0x0000f7e2(0xf40,uRam00034060,0xb,0);
  cmd_window_dispatch_tasking_action(0xf40);
  uRam00034074 = func_0x0000f40e(0xf40,7,uRam000217c0,uRam000217c2,1,0xfa,9,0x17,0x137,0x18,0xc0,
                                 0x10,1,9,0,0);
  func_0x0000f40e(0xf40,8,uRam00034074,5,0x6c6e);
  func_0x0000f40e(0xf40,5,uRam00034074,1,0xd,0x1a,5,0x6c7e);
  func_0x0000f40e(0xf40,5,uRam00034074,1,0x3e,0x1a,5,0x6c86);
  func_0x0000f40e(0xf40,5,uRam00034074,1,0x78,0x1a,5,0x6c8f);
  func_0x0000f40e(0xf40,5,uRam00034074,1,199,0x1a,5,0x6c93);
  for (frame_buffer_stride = 0; frame_buffer_stride < 4; frame_buffer_stride = frame_buffer_stride + 1) {
    dialog_flags = frame_buffer_stride * 0x1e;
    dialog_height = dialog_flags + 0x28;
    packed_event_code = func_0x0000f40e(0xf40,0x18,uRam00034074,2,10,dialog_height,0x26,0x16,7,4,0x1b,1,0);
    dialog_width = frame_buffer_stride * 4;
    *(undefined2 *)(dialog_width + -0xb56) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xb58) = (int)packed_event_code;
    packed_event_code = func_0x0000f40e(0xf40,0x18,uRam00034074,2,0x32,dialog_height,0x37,0x16,7,4,0x1b,1,0);
    *(undefined2 *)(dialog_width + -0xb46) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xb48) = (int)packed_event_code;
    packed_event_code = func_0x0000f40e(0xf40,0x18,uRam00034074,2,0x6b,dialog_height,0x27,0x16,7,4,0x1b,1,0);
    *(undefined2 *)(dialog_width + -0xb36) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xb38) = (int)packed_event_code;
    packed_event_code = func_0x0000f40e(0xf40,0x18,uRam00034074,2,0x94,dialog_height,0x98,0x16,7,4,0x1b,1,0);
    *(undefined2 *)(dialog_width + -0xb26) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xb28) = (int)packed_event_code;
    dialog_bound_x = dialog_flags + 0x2b;
    packed_event_code = func_0x0000f40e(0xf40,7,uRam00034074,2,0x46,dialog_bound_x,0x21,0x10,0x16,1,8,1,7,3,0x1b,1,0);
    *(undefined2 *)(dialog_width + -0xb16) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xb18) = (int)packed_event_code;
    packed_event_code = func_0x0000f40e(0xf40,7,uRam00034074,2,0x7f,dialog_bound_x,0x10,0x10,0x16,1,8,1,7,3,0x1b,1,0);
    *(undefined2 *)(dialog_width + -0xb06) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xb08) = (int)packed_event_code;
    packed_event_code = func_0x0000f40e(0xf40,7,uRam00034074,2,0xa8,dialog_bound_x,0x81,0x10,0x16,1,8,1,7,3,0x1b,1,0);
    *(undefined2 *)(dialog_width + -0xaf6) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xaf8) = (int)packed_event_code;
    packed_event_code = func_0x0000f40e(0xf40,2,uRam00034074,1,0xd,dialog_bound_x,5,0x6c9f);
    *(undefined2 *)(dialog_width + -0xae6) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xae8) = (int)packed_event_code;
    packed_event_code = func_0x0000f40e(0xf40,0x14,uRam00034074,1,0x35,dialog_bound_x,0x16,1,0x18,0x10,0xb,0x14,0x389,
                            0x1f45,0);
    *(undefined2 *)(dialog_width + -0xad6) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xad8) = (int)packed_event_code;
    squadron_rec_offset = dialog_flags + 0x2d;
    packed_event_code = func_0x0000f40e(0xf40,5,uRam00034074,1,0x4b,squadron_rec_offset,5,0x6ca3);
    *(undefined2 *)(dialog_width + -0xac6) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xac8) = (int)packed_event_code;
    dialog_bound_y = squadron_rec_offset;
    packed_event_code = func_0x0000f40e(0xf40,0x14,uRam00034074,1,0x6e,dialog_bound_x,0x16,1,0x18,0x10,0xb,0x14,0x38e,
                            0x1f45,0);
    *(undefined2 *)(dialog_width + -0xab6) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xab8) = (int)packed_event_code;
    packed_event_code = func_0x0000f40e(0xf40,5,uRam00034074,1,0x85,dialog_bound_y,5,0x6ca8);
    *(undefined2 *)(dialog_width + -0xaa6) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xaa8) = (int)packed_event_code;
    packed_event_code = func_0x0000f40e(0xf40,0x14,uRam00034074,1,0x96,dialog_bound_x,0x16,1,0x18,0x10,0xb,0x14,0x393,
                            0x1f45,0);
    *(undefined2 *)(dialog_width + -0xa96) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xa98) = (int)packed_event_code;
    packed_event_code = func_0x0000f40e(0xf40,5,uRam00034074,1,0xaf,dialog_bound_y,5,0x6caa);
    *(undefined2 *)(dialog_width + -0xa86) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xa88) = (int)packed_event_code;
  }
  uRam00034158 = func_0x0000f40e(0xf40,0x18,uRam00034074,2,10,0xa0,0x9c,0x16,7,4,0x1b,1,0);
  uRam0003415c = func_0x0000f40e(0xf40,5,uRam00034074,1,0x10,0xa5,5,0x6cc7);
  uRam00034160 = func_0x0000f40e(0xf40,5,uRam00034074,1,0x58,0xa5,5,0x6cd5);
  uRam00034164 = func_0x0000f40e(0xf40,5,uRam00034074,1,0x7c,0xa5,5,0x6cdc);
  uRam00034168 = func_0x0000f40e(0xf40,0x18,uRam00034074,2,0xa8,0xa0,0x84,0x16,7,4,0x1b,1,0);
  uRam0003416c = func_0x0000f40e(0xf40,5,uRam00034074,1,0xae,0xa5,5,0x6ce3);
  uRam00034170 = func_0x0000f40e(0xf40,5,uRam00034074,1,0xde,0xa5,5,0x6ceb);
  squadron_rec_offset = 1;
  uRam00034174 = func_0x0000f40e(0xf40,5,uRam00034074,1,0x102,0xa5,5,0x6cf2);
  func_0x0000f7e2(0xf40,uRam00034074,0xb,0);
  p_char_curr = (code *)swi(0x3f);
  status_flags_high = (*p_char_curr)();
  *(char *)(squadron_rec_offset + 0x24be) = *(char *)(squadron_rec_offset + 0x24be) + (char)((uint)squadron_rec_offset >> 8);
  cmd_window_format_summary_text(0xf40,status_flags_high);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Create and initialize modal Command Window dialog and interactive controls (near variant)
 *
 * Near-callable entry point for cmd_window_create_dialog.
 * Allocates modal window frame (0x6aab: 'Command Window') with 4 tab selector buttons ('Situation', 'Air Power', 'Relocate', 'Tasking'), sub-panel controls, list boxes, status labels, and OK/Cancel buttons.
 *
 * Address: 7000:86d0 (near)
 */
// Function: cmd_window_create_dialog_near (disk_space_check_86d0 at 7000:86d0)

void cmd_window_create_dialog_near(void)

{
  code *p_char_curr;
  undefined2 status_flags_high;
  int squadron_rec_offset;
  undefined2 saved_ds;
  undefined4 packed_event_code;
  int frame_buffer_stride;
  undefined1 frame_rect_buffer [100];
  int dialog_flags;
  int dialog_height;
  int dialog_width;
  int dialog_bound_x;
  int dialog_bound_y;
  
  uRam00033f54 = func_0x0000f40e();
  func_0x0000f40e(0xf40,8,uRam00033f54,5,0x6aab);
  func_0x0000f40e(0xf40,0x18,uRam00033f54,2,10,0x1e,0xf7,0x16,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,2,uRam00033f54,1,0xd,0x21,5,0x6aba);
  func_0x0000f40e(0xf40,2,uRam00033f54,1,0x4a,0x21,5,0x6ac4);
  func_0x0000f40e(0xf40,2,uRam00033f54,1,0x87,0x21,5,0x6ace);
  func_0x0000f40e(0xf40,2,uRam00033f54,1,0xc4,0x21,5,0x6ad7);
  uRam00033f58 = func_0x0000f40e(0xf40,5,uRam00033f54,1,0x2c,0x39,7,0xc,5,0x6adf);
  uRam00033f5c = func_0x0000f40e(0xf40,5,uRam00033f54,1,0xac,0x39,7,0xc,5,0x6ae5);
  func_0x0000f40e(0xf40,5,uRam00033f54,1,0xac,0x39,7,0xc,5,0x6aea);
  uRam00033f60 = func_0x0000f40e(0xf40,7,uRam00033f54,2,10,0x47,0x5a,0x65,0x16,1,8,1,7,4,0);
  uRam00033f68 = func_0x0000f40e(0xf40,5,uRam00033f60,1,6,4,5,0x6aef);
  uRam00033f64 = func_0x0000f40e(0xf40,7,uRam00033f54,2,0x6c,0x47,0x96,0x65,0x16,1,8,1,7,4,0);
  uRam00033f6c = func_0x0000f40e(0xf40,5,uRam00033f64,1,6,4,5,0x6b28);
  func_0x0000f7e2(0xf40,uRam00033f60,0xb,0);
  func_0x0000f7e2(0xf40,uRam00033f54,0xb,0);
  uRam00033f70 = func_0x0000f40e(0xf40,7,uRam000217c0,uRam000217c2,1,4,0xb1,0x17,0xaf,0x18,0x3e,9,0,
                                 0x10,1,0xb,0);
  uRam00033f74 = func_0x0000f40e(0xf40,8,uRam00033f70,5,0x6b5a);
  func_0x0000f40e(0xf40,0x18,uRam00033f70,2,10,0x1e,0x9b,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,5,uRam00033f70,1,0x13,0x23,5,0x6b5b);
  func_0x0000f7e2(0xf40,uRam00033f70,0xb,0);
  uRam00033f78 = func_0x0000f40e(0xf40,7,uRam000217c0,uRam000217c2,1,4,0xb1,0x17,0x117,0x18,0xcc,9,0
                                 ,0x10,1,0xb,0);
  uRam00033f7c = func_0x0000f40e(0xf40,8,uRam00033f78,5,0x6b6a);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,10,0x28,0x7d,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,0x89,0x28,0x41,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,0xcc,0x28,0x41,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,10,0x41,0x7d,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,0x89,0x41,0x41,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,0xcc,0x41,0x41,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,10,0x5a,0x7d,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,0x89,0x5a,0x41,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,0xcc,0x5a,0x41,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,10,0x73,0x7d,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,0x89,0x73,0x41,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,0xcc,0x73,0x41,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,10,0x92,0x34,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,0x40,0x92,0xcd,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,10,0xab,0x34,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,0x18,uRam00033f78,2,0x40,0xab,0xcd,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,5,uRam00033f78,1,0x9c,0x1a,5,0x6b6b);
  func_0x0000f40e(0xf40,5,uRam00033f78,1,0xdd,0x1a,5,0x6b74);
  uRam00033f80 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x14,0x2d,5,0x6b7c);
  uRam00033f84 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x9c,0x2d,5,0x6b93);
  uRam00033f88 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0xdf,0x2d,5,0x6b94);
  uRam00033f8c = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x14,0x46,5,0x6b95);
  uRam00033f90 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x9c,0x46,5,0x6ba3);
  uRam00033f94 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0xdf,0x46,5,0x6ba4);
  uRam00033f98 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x14,0x5f,5,0x6ba5);
  uRam00033f9c = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x9c,0x5f,5,0x6bb7);
  uRam00033fa0 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0xdf,0x5f,5,0x6bb8);
  uRam00033fa4 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x14,0x78,5,0x6bb9);
  uRam00033fa8 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x9c,0x78,5,0x6bc0);
  uRam00033fac = func_0x0000f40e(0xf40,5,uRam00033f78,1,0xdf,0x78,5,0x6bc1);
  uRam00033fb0 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x14,0x97,5,0x6bc2);
  uRam00033fb4 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x48,0x97,5,0x6bcb);
  uRam00033fb8 = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x14,0xb0,5,0x6bcc);
  uRam00033fbc = func_0x0000f40e(0xf40,5,uRam00033f78,1,0x48,0xb0,5,0x6bd4);
  func_0x0000f7e2(0xf40,uRam00033f78,0xb,0);
  uRam00033fc0 = func_0x0000f40e(0xf40,7,uRam000217c0,uRam000217c2,1,0x66,0xde,0x17,0xaf,0x18,0x3e,9
                                 ,0,0x10,1,0xb,0);
  func_0x0000f40e(0xf40,8,uRam00033fc0,5,0x6be7);
  func_0x0000f40e(0xf40,0x18,uRam00033fc0,2,10,0x1e,0x9b,0x17,7,4,0x1b,1,0xb,0);
  func_0x0000f40e(0xf40,5,uRam00033fc0,1,0x13,0x23,5,0x6bf9);
  func_0x0000f7e2(0xf40,uRam00033fc0,0xb,0);
  uRam00033fc4 = func_0x0000f40e(0xf40,7,uRam000217c0,uRam000217c2,1,100,0xde,0x17,0x1cb,0x18,0xfe,9
                                 ,0,0x10,1,0xb,0);
  func_0x0000f40e(0xf40,8,uRam00033fc4,5,0x6c08);
  func_0x0000f40e(0xf40,5,uRam00033fc4,1,0x15,0x1a,5,0x6c1a);
  func_0x0000f40e(0xf40,5,uRam00033fc4,1,0x52,0x1a,5,0x6c23);
  func_0x0000f40e(0xf40,5,uRam00033fc4,1,0xc3,0x1a,5,0x6c2a);
  func_0x0000f40e(0xf40,5,uRam00033fc4,1,0x15b,0x1a,5,0x6c31);
  cmd_window_render_grid_rows(0xf40,0x28,0);
  cmd_window_render_grid_rows(0xf40,0x92,4);
  func_0x0000f7e2(0xf40,uRam00033fc4,0xb,0);
  uRam0003404c = func_0x0000f40e(0xf40,7,uRam000217c0,uRam000217c2,1,0xe6,0xa2,0x17,0x90,0x18,0x42,
                                 0x10,1,9,0,0);
  func_0x0000f40e(0xf40,8,uRam0003404c,5,0x6c3d);
  func_0x0000f40e(0xf40,0x18,uRam0003404c,2,10,0x1e,0x7c,0x1a,7,4,0x1b,1,0);
  func_0x0000f40e(0xf40,5,uRam0003404c,1,0x10,0x24,5,0x6c4e);
  for (frame_buffer_stride = 0; frame_buffer_stride < 4; frame_buffer_stride = frame_buffer_stride + 1) {
    flightplan_2afe(0xf40,frame_rect_buffer);
    packed_event_code = func_0x0000f40e(0x1696,2,uRam0003404c,1,frame_buffer_stride * 0x14 + 0x35,0x21,5,frame_rect_buffer);
    *(undefined2 *)(frame_buffer_stride * 4 + -0xb7e) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(frame_buffer_stride * 4 + -0xb80) = (int)packed_event_code;
  }
  func_0x0000f7e2(0xf40,uRam0003404c,0xb,0);
  cmd_window_dispatch_relocate_action(0xf40);
  uRam00034060 = func_0x0000f40e(0xf40,7,uRam000217c0,uRam000217c2,1,0x1ae,0x82,0x10,1,9,0,0);
  func_0x0000f40e(0xf40,8,uRam00034060,5,0x6c5a);
  for (frame_buffer_stride = 0; frame_buffer_stride < 4; frame_buffer_stride = frame_buffer_stride + 1) {
    flightplan_2afe(0xf40,frame_rect_buffer);
    packed_event_code = func_0x0000f40e(0x1696,2,uRam00034060,1,frame_buffer_stride * 0x14 + 10,0x1e,5,frame_rect_buffer);
    *(undefined2 *)(frame_buffer_stride * 4 + -0xb6a) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(frame_buffer_stride * 4 + -0xb6c) = (int)packed_event_code;
  }
  func_0x0000f7e2(0xf40,uRam00034060,0xb,0);
  cmd_window_dispatch_tasking_action(0xf40);
  uRam00034074 = func_0x0000f40e(0xf40,7,uRam000217c0,uRam000217c2,1,0xfa,9,0x17,0x137,0x18,0xc0,
                                 0x10,1,9,0,0);
  func_0x0000f40e(0xf40,8,uRam00034074,5,0x6c6e);
  func_0x0000f40e(0xf40,5,uRam00034074,1,0xd,0x1a,5,0x6c7e);
  func_0x0000f40e(0xf40,5,uRam00034074,1,0x3e,0x1a,5,0x6c86);
  func_0x0000f40e(0xf40,5,uRam00034074,1,0x78,0x1a,5,0x6c8f);
  func_0x0000f40e(0xf40,5,uRam00034074,1,199,0x1a,5,0x6c93);
  for (frame_buffer_stride = 0; frame_buffer_stride < 4; frame_buffer_stride = frame_buffer_stride + 1) {
    dialog_flags = frame_buffer_stride * 0x1e;
    dialog_height = dialog_flags + 0x28;
    packed_event_code = func_0x0000f40e(0xf40,0x18,uRam00034074,2,10,dialog_height,0x26,0x16,7,4,0x1b,1,0);
    dialog_width = frame_buffer_stride * 4;
    *(undefined2 *)(dialog_width + -0xb56) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xb58) = (int)packed_event_code;
    packed_event_code = func_0x0000f40e(0xf40,0x18,uRam00034074,2,0x32,dialog_height,0x37,0x16,7,4,0x1b,1,0);
    *(undefined2 *)(dialog_width + -0xb46) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xb48) = (int)packed_event_code;
    packed_event_code = func_0x0000f40e(0xf40,0x18,uRam00034074,2,0x6b,dialog_height,0x27,0x16,7,4,0x1b,1,0);
    *(undefined2 *)(dialog_width + -0xb36) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xb38) = (int)packed_event_code;
    packed_event_code = func_0x0000f40e(0xf40,0x18,uRam00034074,2,0x94,dialog_height,0x98,0x16,7,4,0x1b,1,0);
    *(undefined2 *)(dialog_width + -0xb26) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xb28) = (int)packed_event_code;
    dialog_bound_x = dialog_flags + 0x2b;
    packed_event_code = func_0x0000f40e(0xf40,7,uRam00034074,2,0x46,dialog_bound_x,0x21,0x10,0x16,1,8,1,7,3,0x1b,1,0);
    *(undefined2 *)(dialog_width + -0xb16) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xb18) = (int)packed_event_code;
    packed_event_code = func_0x0000f40e(0xf40,7,uRam00034074,2,0x7f,dialog_bound_x,0x10,0x10,0x16,1,8,1,7,3,0x1b,1,0);
    *(undefined2 *)(dialog_width + -0xb06) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xb08) = (int)packed_event_code;
    packed_event_code = func_0x0000f40e(0xf40,7,uRam00034074,2,0xa8,dialog_bound_x,0x81,0x10,0x16,1,8,1,7,3,0x1b,1,0);
    *(undefined2 *)(dialog_width + -0xaf6) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xaf8) = (int)packed_event_code;
    packed_event_code = func_0x0000f40e(0xf40,2,uRam00034074,1,0xd,dialog_bound_x,5,0x6c9f);
    *(undefined2 *)(dialog_width + -0xae6) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xae8) = (int)packed_event_code;
    packed_event_code = func_0x0000f40e(0xf40,0x14,uRam00034074,1,0x35,dialog_bound_x,0x16,1,0x18,0x10,0xb,0x14,0x389,
                            0x1f45,0);
    *(undefined2 *)(dialog_width + -0xad6) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xad8) = (int)packed_event_code;
    squadron_rec_offset = dialog_flags + 0x2d;
    packed_event_code = func_0x0000f40e(0xf40,5,uRam00034074,1,0x4b,squadron_rec_offset,5,0x6ca3);
    *(undefined2 *)(dialog_width + -0xac6) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xac8) = (int)packed_event_code;
    dialog_bound_y = squadron_rec_offset;
    packed_event_code = func_0x0000f40e(0xf40,0x14,uRam00034074,1,0x6e,dialog_bound_x,0x16,1,0x18,0x10,0xb,0x14,0x38e,
                            0x1f45,0);
    *(undefined2 *)(dialog_width + -0xab6) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xab8) = (int)packed_event_code;
    packed_event_code = func_0x0000f40e(0xf40,5,uRam00034074,1,0x85,dialog_bound_y,5,0x6ca8);
    *(undefined2 *)(dialog_width + -0xaa6) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xaa8) = (int)packed_event_code;
    packed_event_code = func_0x0000f40e(0xf40,0x14,uRam00034074,1,0x96,dialog_bound_x,0x16,1,0x18,0x10,0xb,0x14,0x393,
                            0x1f45,0);
    *(undefined2 *)(dialog_width + -0xa96) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xa98) = (int)packed_event_code;
    packed_event_code = func_0x0000f40e(0xf40,5,uRam00034074,1,0xaf,dialog_bound_y,5,0x6caa);
    *(undefined2 *)(dialog_width + -0xa86) = (int)((ulong)packed_event_code >> 0x10);
    *(undefined2 *)(dialog_width + -0xa88) = (int)packed_event_code;
  }
  uRam00034158 = func_0x0000f40e(0xf40,0x18,uRam00034074,2,10,0xa0,0x9c,0x16,7,4,0x1b,1,0);
  uRam0003415c = func_0x0000f40e(0xf40,5,uRam00034074,1,0x10,0xa5,5,0x6cc7);
  uRam00034160 = func_0x0000f40e(0xf40,5,uRam00034074,1,0x58,0xa5,5,0x6cd5);
  uRam00034164 = func_0x0000f40e(0xf40,5,uRam00034074,1,0x7c,0xa5,5,0x6cdc);
  uRam00034168 = func_0x0000f40e(0xf40,0x18,uRam00034074,2,0xa8,0xa0,0x84,0x16,7,4,0x1b,1,0);
  uRam0003416c = func_0x0000f40e(0xf40,5,uRam00034074,1,0xae,0xa5,5,0x6ce3);
  uRam00034170 = func_0x0000f40e(0xf40,5,uRam00034074,1,0xde,0xa5,5,0x6ceb);
  squadron_rec_offset = 1;
  uRam00034174 = func_0x0000f40e(0xf40,5,uRam00034074,1,0x102,0xa5,5,0x6cf2);
  func_0x0000f7e2(0xf40,uRam00034074,0xb,0);
  p_char_curr = (code *)swi(0x3f);
  status_flags_high = (*p_char_curr)();
  *(char *)(squadron_rec_offset + 0x24be) = *(char *)(squadron_rec_offset + 0x24be) + (char)((uint)squadron_rec_offset >> 8);
  cmd_window_format_summary_text(0xf40,status_flags_high);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render 4-row tabular grid lines and column separators for Command Window list
 *
 * Iterates across 4 display rows with 25-pixel (0x19) vertical spacing and draws table borders, column separators, and row background boxes via func_0x0000f40e.
 *
 * @param caller_cs Calling code segment context.
 * @param base_y Vertical baseline screen coordinate for first row.
 * @param col_offset Base column index or display offset.
 *
 * Address: 7000:a50e (far)
 */
// Function: cmd_window_render_grid_rows (disk_space_check_a50e at 7000:a50e)

void cmd_window_render_grid_rows(undefined2 caller_cs,int base_y,int col_offset)

{
  int calc_index;
  int calc_offset;
  undefined2 saved_cs;
  undefined4 dialog_control_id;
  undefined2 loop_row_idx;
  
  for (loop_row_idx = 0; loop_row_idx < 4; loop_row_idx = loop_row_idx + 1) {
    calc_index = loop_row_idx * 0x19 + base_y;
    func_0x0000f40e(saved_cs,0x18,uRam00033fc4,uRam00033fc6,2,10,calc_index,0x37,0x17,7,4,0x1b,1,0xb,0);
    func_0x0000f40e(0xf40,0x18,uRam00033fc4,uRam00033fc6,2,0x43,calc_index,0x3c,0x17,7,4,0x1b,1,0xb,0);
    func_0x0000f40e(0xf40,0x18,uRam00033fc4,uRam00033fc6,2,0x81,calc_index,0xa1,0x17,7,4,0x1b,1,0xb,0);
    func_0x0000f40e(0xf40,0x18,uRam00033fc4,uRam00033fc6,2,0x124,calc_index,0x9d,0x17,7,4,0x1b,1,0xb,0);
    calc_offset = loop_row_idx * 0x19 + base_y + 5;
    dialog_control_id = func_0x0000f40e(0xf40,5,uRam00033fc4,uRam00033fc6,1,0x13,calc_offset,5,0x6cf9);
    calc_index = (col_offset + loop_row_idx) * 4;
    *(undefined2 *)(calc_index + -0xc06) = (int)((ulong)dialog_control_id >> 0x10);
    *(undefined2 *)(calc_index + -0xc08) = (int)dialog_control_id;
    dialog_control_id = func_0x0000f40e(0xf40,5,uRam00033fc4,uRam00033fc6,1,0x4c,calc_offset,5,0x6cfa);
    *(undefined2 *)(calc_index + -0xbe6) = (int)((ulong)dialog_control_id >> 0x10);
    *(undefined2 *)(calc_index + -0xbe8) = (int)dialog_control_id;
    dialog_control_id = func_0x0000f40e(0xf40,5,uRam00033fc4,uRam00033fc6,1,0x8a,calc_offset,5,0x6cfb);
    *(undefined2 *)(calc_index + -0xbc6) = (int)((ulong)dialog_control_id >> 0x10);
    *(undefined2 *)(calc_index + -0xbc8) = (int)dialog_control_id;
    saved_cs = 0xf40;
    dialog_control_id = func_0x0000f40e(0xf40,5,uRam00033fc4,uRam00033fc6,1,0x12d,calc_offset,5,0x6cfc);
    *(undefined2 *)(calc_index + -0xba6) = (int)((ulong)dialog_control_id >> 0x10);
    *(undefined2 *)(calc_index + -0xba8) = (int)dialog_control_id;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render 4-row tabular grid lines and column separators for Command Window list (near variant)
 *
 * Near-callable entry point for cmd_window_render_grid_rows.
 * Iterates across 4 display rows with 25-pixel (0x19) vertical spacing and draws table borders, column separators, and row background boxes via func_0x0000f40e.
 *
 * @param caller_cs Calling code segment context.
 * @param base_y Vertical baseline screen coordinate for first row.
 * @param col_offset Base column index or display offset.
 *
 * Address: 7000:a50f (near)
 */
// Function: cmd_window_render_grid_rows_near (disk_space_check_a50f at 7000:a50f)

void cmd_window_render_grid_rows_near(undefined2 caller_cs,int base_y,int col_offset)

{
  int calc_index;
  int calc_offset;
  undefined2 saved_cs;
  undefined4 dialog_control_id;
  undefined2 loop_row_idx;
  
  for (loop_row_idx = 0; loop_row_idx < 4; loop_row_idx = loop_row_idx + 1) {
    calc_index = loop_row_idx * 0x19 + base_y;
    func_0x0000f40e(saved_cs,0x18,uRam00033fc4,uRam00033fc6,2,10,calc_index,0x37,0x17,7,4,0x1b,1,0xb,0);
    func_0x0000f40e(0xf40,0x18,uRam00033fc4,uRam00033fc6,2,0x43,calc_index,0x3c,0x17,7,4,0x1b,1,0xb,0);
    func_0x0000f40e(0xf40,0x18,uRam00033fc4,uRam00033fc6,2,0x81,calc_index,0xa1,0x17,7,4,0x1b,1,0xb,0);
    func_0x0000f40e(0xf40,0x18,uRam00033fc4,uRam00033fc6,2,0x124,calc_index,0x9d,0x17,7,4,0x1b,1,0xb,0);
    calc_offset = loop_row_idx * 0x19 + base_y + 5;
    dialog_control_id = func_0x0000f40e(0xf40,5,uRam00033fc4,uRam00033fc6,1,0x13,calc_offset,5,0x6cf9);
    calc_index = (col_offset + loop_row_idx) * 4;
    *(undefined2 *)(calc_index + -0xc06) = (int)((ulong)dialog_control_id >> 0x10);
    *(undefined2 *)(calc_index + -0xc08) = (int)dialog_control_id;
    dialog_control_id = func_0x0000f40e(0xf40,5,uRam00033fc4,uRam00033fc6,1,0x4c,calc_offset,5,0x6cfa);
    *(undefined2 *)(calc_index + -0xbe6) = (int)((ulong)dialog_control_id >> 0x10);
    *(undefined2 *)(calc_index + -0xbe8) = (int)dialog_control_id;
    dialog_control_id = func_0x0000f40e(0xf40,5,uRam00033fc4,uRam00033fc6,1,0x8a,calc_offset,5,0x6cfb);
    *(undefined2 *)(calc_index + -0xbc6) = (int)((ulong)dialog_control_id >> 0x10);
    *(undefined2 *)(calc_index + -0xbc8) = (int)dialog_control_id;
    saved_cs = 0xf40;
    dialog_control_id = func_0x0000f40e(0xf40,5,uRam00033fc4,uRam00033fc6,1,0x12d,calc_offset,5,0x6cfc);
    *(undefined2 *)(calc_index + -0xba6) = (int)((ulong)dialog_control_id >> 0x10);
    *(undefined2 *)(calc_index + -0xba8) = (int)dialog_control_id;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw and update active Command Window dialog display contents
 *
 * Formats formatted status text strings into local buffer via cmd_window_format_summary_text, recalculates summary metrics, and refreshes visible UI controls.
 *
 * Address: 7000:a779 (far)
 */
// Function: cmd_window_refresh_contents (disk_space_check_a779 at 7000:a779)

void cmd_window_refresh_contents(void)

{
  int calc_index;
  int calc_offset;
  int squadron_rec_offset;
  int flight_slot_idx;
  int waypoint_cursor;
  int threat_level;
  int route_eval_score;
  int corridor_limit;
  undefined2 saved_cs;
  undefined2 screen_segment;
  undefined2 saved_ds;
  int coord_min_x;
  int coord_min_y;
  
  cmd_window_format_summary_text();
  for (coord_min_x = 0; coord_min_x < 0x13; coord_min_x = coord_min_x + 1) {
    threat_level = *(int *)(coord_min_x * 6);
    corridor_limit = ((int *)(coord_min_x * 6))[1];
    for (coord_min_y = 0; coord_min_y < 4; coord_min_y = coord_min_y + 1) {
      calc_index = coord_min_y * 2;
      route_eval_score = threat_level * 0x13a + 0x7a + corridor_limit * 0x3e;
      calc_offset = *(int *)(route_eval_score + 6 + calc_index);
      if (-1 < calc_offset) {
        flight_slot_idx = *(int *)(route_eval_score + 0xe + calc_index);
        calc_offset = (calc_offset - *(int *)0xd84) * *(int *)0xd8c + *(int *)0xd80;
        ui_controls_0f78(saved_cs);
        squadron_rec_offset = ui_controls_101a(0x180f);
        flight_slot_idx = (flight_slot_idx - *(int *)0xd86) * *(int *)0xd8c + *(int *)0xd82;
        ui_controls_0f78(0x180f);
        saved_cs = 0x180f;
        waypoint_cursor = ui_controls_101a(0x180f);
        *(int *)(route_eval_score + 0x2e + calc_index) = calc_offset + squadron_rec_offset;
        *(int *)(route_eval_score + 0x36 + calc_index) = flight_slot_idx - waypoint_cursor;
      }
    }
  }
  if ((*(uint *)((int)uRam00033f54 + 0x2c) >> 4 & 1) != 0) {
    for (coord_min_x = 0; coord_min_x < 4; coord_min_x = coord_min_x + 1) {
      threat_level = coord_min_x * 2;
      corridor_limit = g_cmd_selected_squadron_idx * 0x13a + 0x7a + g_cmd_selected_flight_idx * 0x3e;
      screen_segment = saved_cs;
      if (-1 < *(int *)(corridor_limit + 6 + threat_level)) {
        calc_offset = *(int *)(corridor_limit + 0x2e + threat_level);
        threat_level = *(int *)(corridor_limit + 0x36 + threat_level);
        screen_segment = 0x718;
        func_0x000073f1(saved_cs,calc_offset + -10,threat_level + -10,calc_offset + 10,threat_level + 10,0);
      }
      saved_cs = screen_segment;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw and update active Command Window dialog display contents (near variant)
 *
 * Near-callable entry point for cmd_window_refresh_contents.
 * Formats formatted status text strings into local buffer via cmd_window_format_summary_text, recalculates summary metrics, and refreshes visible UI controls.
 *
 * Address: 7000:a77a (near)
 */
// Function: cmd_window_refresh_contents_near (disk_space_check_a77a at 7000:a77a)

void cmd_window_refresh_contents_near(void)

{
  int calc_index;
  int calc_offset;
  int squadron_rec_offset;
  int flight_slot_idx;
  int waypoint_cursor;
  int threat_level;
  int route_eval_score;
  int corridor_limit;
  undefined2 saved_cs;
  undefined2 screen_segment;
  undefined2 saved_ds;
  int coord_min_x;
  int coord_min_y;
  
  cmd_window_format_summary_text();
  for (coord_min_x = 0; coord_min_x < 0x13; coord_min_x = coord_min_x + 1) {
    threat_level = *(int *)(coord_min_x * 6);
    corridor_limit = ((int *)(coord_min_x * 6))[1];
    for (coord_min_y = 0; coord_min_y < 4; coord_min_y = coord_min_y + 1) {
      calc_index = coord_min_y * 2;
      route_eval_score = threat_level * 0x13a + 0x7a + corridor_limit * 0x3e;
      calc_offset = *(int *)(route_eval_score + 6 + calc_index);
      if (-1 < calc_offset) {
        flight_slot_idx = *(int *)(route_eval_score + 0xe + calc_index);
        calc_offset = (calc_offset - *(int *)0xd84) * *(int *)0xd8c + *(int *)0xd80;
        ui_controls_0f78(saved_cs);
        squadron_rec_offset = ui_controls_101a(0x180f);
        flight_slot_idx = (flight_slot_idx - *(int *)0xd86) * *(int *)0xd8c + *(int *)0xd82;
        ui_controls_0f78(0x180f);
        saved_cs = 0x180f;
        waypoint_cursor = ui_controls_101a(0x180f);
        *(int *)(route_eval_score + 0x2e + calc_index) = calc_offset + squadron_rec_offset;
        *(int *)(route_eval_score + 0x36 + calc_index) = flight_slot_idx - waypoint_cursor;
      }
    }
  }
  if ((*(uint *)((int)uRam00033f54 + 0x2c) >> 4 & 1) != 0) {
    for (coord_min_x = 0; coord_min_x < 4; coord_min_x = coord_min_x + 1) {
      threat_level = coord_min_x * 2;
      corridor_limit = g_cmd_selected_squadron_idx * 0x13a + 0x7a + g_cmd_selected_flight_idx * 0x3e;
      screen_segment = saved_cs;
      if (-1 < *(int *)(corridor_limit + 6 + threat_level)) {
        calc_offset = *(int *)(corridor_limit + 0x2e + threat_level);
        threat_level = *(int *)(corridor_limit + 0x36 + threat_level);
        screen_segment = 0x718;
        func_0x000073f1(saved_cs,calc_offset + -10,threat_level + -10,calc_offset + 10,threat_level + 10,0);
      }
      saved_cs = screen_segment;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update tactical map symbols and flight routes for selected squadron
 *
 * Evaluates active squadron (g_cmd_selected_squadron_idx) and flight package (g_cmd_selected_flight_idx), checks tasking status ('|'), and triggers tactical map symbol updates via func_0x0000aa4e.
 *
 * Address: 7000:a992 (far)
 */
// Function: cmd_window_update_active_flight_status (disk_space_check_a992 at 7000:a992)

void cmd_window_update_active_flight_status(void)

{
  int calc_index;
  int calc_offset;
  int squadron_rec_offset;
  int flight_slot_idx;
  undefined2 calling_segment;
  undefined2 data_segment;
  undefined2 saved_ds;
  
  calling_segment = 0x9e3;
  func_0x0000aa4e();
  for (flight_slot_idx = 0; flight_slot_idx < 2; flight_slot_idx = flight_slot_idx + 1) {
    squadron_rec_offset = g_cmd_selected_squadron_idx * 0x13a + 0x7a + g_cmd_selected_flight_idx * 0x3e;
    if ((*(char *)(squadron_rec_offset + 4) == '|') && (calc_offset = flight_slot_idx * 2, -1 < *(int *)(squadron_rec_offset + 6 + calc_offset))) {
      calc_index = *(int *)(squadron_rec_offset + 0x2e + calc_offset);
      squadron_rec_offset = *(int *)(squadron_rec_offset + 0x36 + calc_offset);
      ui_main_menu_2156(calling_segment,calc_index,squadron_rec_offset + 10,calc_index + 10,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + 9,calc_index + 9,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + 8,calc_index + 8,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + 10,calc_index + -10,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + 9,calc_index + -9,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + 8,calc_index + -8,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -10,calc_index + 10,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -9,calc_index + 9,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -8,calc_index + 8,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -10,calc_index + -10,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -9,calc_index + -9,squadron_rec_offset);
      calling_segment = 0x13a5;
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -8,calc_index + -8,squadron_rec_offset);
    }
  }
  data_segment = 0x9e3;
  func_0x0000aa4e(calling_segment,0xd);
  for (; flight_slot_idx < 4; flight_slot_idx = flight_slot_idx + 1) {
    squadron_rec_offset = g_cmd_selected_squadron_idx * 0x13a + 0x7a + g_cmd_selected_flight_idx * 0x3e;
    if ((*(char *)(squadron_rec_offset + 4) == '|') && (calc_offset = flight_slot_idx * 2, -1 < *(int *)(squadron_rec_offset + 6 + calc_offset))) {
      calc_index = *(int *)(squadron_rec_offset + 0x2e + calc_offset);
      squadron_rec_offset = *(int *)(squadron_rec_offset + 0x36 + calc_offset);
      ui_main_menu_2156(data_segment,calc_index,squadron_rec_offset + 10,calc_index + 10,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + 9,calc_index + 9,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + 8,calc_index + 8,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + 10,calc_index + -10,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + 9,calc_index + -9,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + 8,calc_index + -8,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -10,calc_index + 10,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -9,calc_index + 9,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -8,calc_index + 8,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -10,calc_index + -10,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -9,calc_index + -9,squadron_rec_offset);
      data_segment = 0x13a5;
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -8,calc_index + -8,squadron_rec_offset);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update tactical map symbols and flight routes for selected squadron (near variant)
 *
 * Near-callable entry point for cmd_window_update_active_flight_status.
 * Evaluates active squadron (g_cmd_selected_squadron_idx) and flight package (g_cmd_selected_flight_idx), checks tasking status ('|'), and triggers tactical map symbol updates via func_0x0000aa4e.
 *
 * Address: 7000:a993 (near)
 */
// Function: cmd_window_update_active_flight_status_near (disk_space_check_a993 at 7000:a993)

void cmd_window_update_active_flight_status_near(void)

{
  int calc_index;
  int calc_offset;
  int squadron_rec_offset;
  int flight_slot_idx;
  undefined2 calling_segment;
  undefined2 data_segment;
  undefined2 saved_ds;
  
  calling_segment = 0x9e3;
  func_0x0000aa4e();
  for (flight_slot_idx = 0; flight_slot_idx < 2; flight_slot_idx = flight_slot_idx + 1) {
    squadron_rec_offset = g_cmd_selected_squadron_idx * 0x13a + 0x7a + g_cmd_selected_flight_idx * 0x3e;
    if ((*(char *)(squadron_rec_offset + 4) == '|') && (calc_offset = flight_slot_idx * 2, -1 < *(int *)(squadron_rec_offset + 6 + calc_offset))) {
      calc_index = *(int *)(squadron_rec_offset + 0x2e + calc_offset);
      squadron_rec_offset = *(int *)(squadron_rec_offset + 0x36 + calc_offset);
      ui_main_menu_2156(calling_segment,calc_index,squadron_rec_offset + 10,calc_index + 10,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + 9,calc_index + 9,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + 8,calc_index + 8,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + 10,calc_index + -10,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + 9,calc_index + -9,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + 8,calc_index + -8,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -10,calc_index + 10,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -9,calc_index + 9,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -8,calc_index + 8,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -10,calc_index + -10,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -9,calc_index + -9,squadron_rec_offset);
      calling_segment = 0x13a5;
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -8,calc_index + -8,squadron_rec_offset);
    }
  }
  data_segment = 0x9e3;
  func_0x0000aa4e(calling_segment,0xd);
  for (; flight_slot_idx < 4; flight_slot_idx = flight_slot_idx + 1) {
    squadron_rec_offset = g_cmd_selected_squadron_idx * 0x13a + 0x7a + g_cmd_selected_flight_idx * 0x3e;
    if ((*(char *)(squadron_rec_offset + 4) == '|') && (calc_offset = flight_slot_idx * 2, -1 < *(int *)(squadron_rec_offset + 6 + calc_offset))) {
      calc_index = *(int *)(squadron_rec_offset + 0x2e + calc_offset);
      squadron_rec_offset = *(int *)(squadron_rec_offset + 0x36 + calc_offset);
      ui_main_menu_2156(data_segment,calc_index,squadron_rec_offset + 10,calc_index + 10,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + 9,calc_index + 9,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + 8,calc_index + 8,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + 10,calc_index + -10,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + 9,calc_index + -9,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + 8,calc_index + -8,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -10,calc_index + 10,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -9,calc_index + 9,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -8,calc_index + 8,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -10,calc_index + -10,squadron_rec_offset);
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -9,calc_index + -9,squadron_rec_offset);
      data_segment = 0x13a5;
      ui_main_menu_2156(0x13a5,calc_index,squadron_rec_offset + -8,calc_index + -8,squadron_rec_offset);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle selection event for primary Command Window listbox
 *
 * Processes listbox selection change events (event code 2). When list index changes, resets horizontal (g_cmd_list_scroll_x) and vertical (g_cmd_list_scroll_y) scroll offsets.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to list selection event record.
 *
 * Address: 7000:acf7 (far)
 */
// Function: cmd_window_on_list_select_primary (disk_space_check_acf7 at 7000:acf7)

void cmd_window_on_list_select_primary(undefined2 caller_cs,int *p_ui_event)

{
  undefined4 status_flags_low;
  int calc_offset;
  int *p_event_header;
  int flight_slot_idx;
  undefined2 calling_segment;
  undefined2 data_segment;
  undefined2 saved_ds;
  
  p_event_header = (int *)p_ui_event;
  calling_segment = (undefined2)((ulong)p_ui_event >> 0x10);
  if (*p_ui_event == 2) {
    if (p_event_header[3] == 0) {
      g_cmd_list_scroll_x = 0;
      g_cmd_list_scroll_y = 0;
    }
    else if (p_event_header[3] == 1) {
      status_flags_low = *(undefined4 *)(p_event_header + 7);
      data_segment = (undefined2)((ulong)status_flags_low >> 0x10);
      flight_slot_idx = (int)status_flags_low;
      calc_offset = ((p_event_header[2] - *(int *)(flight_slot_idx + 0x14)) + 0xe) / 0xe;
      g_cmd_list_scroll_y = data_segment;
      g_cmd_list_scroll_x = flight_slot_idx;
      if (((0 < calc_offset) && (calc_offset <= g_cmd_selected_target_idx)) &&
         (status_flags_low = *(undefined4 *)(p_event_header + 7), calc_offset != *(char *)((int)status_flags_low + 0x30))) {
        cmd_window_render_flight_status_lines();
      }
    }
  }
  else if ((*p_ui_event == 1) && (p_event_header[3] == 1)) {
    data_segment = (undefined2)((ulong)*(undefined4 *)(p_event_header + 7) >> 0x10);
    flight_slot_idx = (int)*(undefined4 *)(p_event_header + 7);
    calc_offset = ((p_event_header[2] - *(int *)(flight_slot_idx + 0x14)) + 0xe) / 0xe;
    if ((0 < calc_offset) && ((calc_offset <= g_cmd_selected_target_idx && (calc_offset != *(char *)(flight_slot_idx + 0x30))))) {
      cmd_window_render_flight_status_lines();
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle selection event for primary Command Window listbox (near variant)
 *
 * Near-callable entry point for cmd_window_on_list_select_primary.
 * Processes listbox selection change events (event code 2). When list index changes, resets horizontal (g_cmd_list_scroll_x) and vertical (g_cmd_list_scroll_y) scroll offsets.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to list selection event record.
 *
 * Address: 7000:acf8 (near)
 */
// Function: cmd_window_on_list_select_primary_near (disk_space_check_acf8 at 7000:acf8)

void cmd_window_on_list_select_primary_near(undefined2 caller_cs,int *p_ui_event)

{
  undefined4 status_flags_low;
  int calc_offset;
  int *p_event_header;
  int flight_slot_idx;
  undefined2 calling_segment;
  undefined2 data_segment;
  undefined2 saved_ds;
  
  p_event_header = (int *)p_ui_event;
  calling_segment = (undefined2)((ulong)p_ui_event >> 0x10);
  if (*p_ui_event == 2) {
    if (p_event_header[3] == 0) {
      g_cmd_list_scroll_x = 0;
      g_cmd_list_scroll_y = 0;
    }
    else if (p_event_header[3] == 1) {
      status_flags_low = *(undefined4 *)(p_event_header + 7);
      data_segment = (undefined2)((ulong)status_flags_low >> 0x10);
      flight_slot_idx = (int)status_flags_low;
      calc_offset = ((p_event_header[2] - *(int *)(flight_slot_idx + 0x14)) + 0xe) / 0xe;
      g_cmd_list_scroll_y = data_segment;
      g_cmd_list_scroll_x = flight_slot_idx;
      if (((0 < calc_offset) && (calc_offset <= g_cmd_selected_target_idx)) &&
         (status_flags_low = *(undefined4 *)(p_event_header + 7), calc_offset != *(char *)((int)status_flags_low + 0x30))) {
        cmd_window_render_flight_status_lines();
      }
    }
  }
  else if ((*p_ui_event == 1) && (p_event_header[3] == 1)) {
    data_segment = (undefined2)((ulong)*(undefined4 *)(p_event_header + 7) >> 0x10);
    flight_slot_idx = (int)*(undefined4 *)(p_event_header + 7);
    calc_offset = ((p_event_header[2] - *(int *)(flight_slot_idx + 0x14)) + 0xe) / 0xe;
    if ((0 < calc_offset) && ((calc_offset <= g_cmd_selected_target_idx && (calc_offset != *(char *)(flight_slot_idx + 0x30))))) {
      cmd_window_render_flight_status_lines();
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle selection event for secondary Command Window listbox
 *
 * Processes secondary listbox selection events (event code 2). Resets scroll offsets and updates the secondary target/flight selection.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to list selection event record.
 *
 * Address: 7000:ade2 (far)
 */
// Function: cmd_window_on_list_select_secondary (disk_space_check_ade2 at 7000:ade2)

void cmd_window_on_list_select_secondary(undefined2 caller_cs,int *p_ui_event)

{
  int calc_index;
  int calc_offset;
  undefined4 dialog_control_id;
  int flight_slot_idx;
  int *p_flight_entry;
  undefined2 data_segment;
  undefined2 saved_ds;
  long packed_status_long;
  
  p_flight_entry = (int *)p_ui_event;
  data_segment = (undefined2)((ulong)p_ui_event >> 0x10);
  if (*p_ui_event == 2) {
    if (p_flight_entry[3] == 0) {
      g_cmd_list_scroll_x = 0;
      g_cmd_list_scroll_y = 0;
    }
    else if (p_flight_entry[3] == 1) {
      packed_status_long = func_0x00009660();
      calc_index = p_flight_entry[8];
      calc_offset = p_flight_entry[7];
      if (packed_status_long == CONCAT22(calc_index,calc_offset)) {
        flight_slot_idx = ((p_flight_entry[2] - *(int *)(calc_offset + 0x14)) + 0xe) / 0xe;
        g_cmd_list_scroll_y = calc_index;
        g_cmd_list_scroll_x = calc_offset;
        if (((0 < flight_slot_idx) && (flight_slot_idx < 7)) &&
           (dialog_control_id = *(undefined4 *)(p_flight_entry + 7), flight_slot_idx != *(char *)((int)dialog_control_id + 0x30))) {
          cmd_window_format_summary_text(0x718,flight_slot_idx);
        }
      }
    }
  }
  else if ((*p_ui_event == 1) && (p_flight_entry[3] == 1)) {
    packed_status_long = func_0x00009660();
    calc_index = p_flight_entry[8];
    calc_offset = p_flight_entry[7];
    if (((packed_status_long == CONCAT22(calc_index,calc_offset)) &&
        ((flight_slot_idx = ((p_flight_entry[2] - *(int *)(calc_offset + 0x14)) + 0xe) / 0xe, 0 < flight_slot_idx && (flight_slot_idx < 7)))) &&
       (flight_slot_idx != *(char *)(calc_offset + 0x30))) {
      cmd_window_format_summary_text(0x718,flight_slot_idx);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle selection event for secondary Command Window listbox (near variant)
 *
 * Near-callable entry point for cmd_window_on_list_select_secondary.
 * Processes secondary listbox selection events (event code 2). Resets scroll offsets and updates the secondary target/flight selection.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to list selection event record.
 *
 * Address: 7000:ade3 (near)
 */
// Function: cmd_window_on_list_select_secondary_near (disk_space_check_ade3 at 7000:ade3)

void cmd_window_on_list_select_secondary_near(undefined2 caller_cs,int *p_ui_event)

{
  int calc_index;
  int calc_offset;
  undefined4 dialog_control_id;
  int flight_slot_idx;
  int *p_flight_entry;
  undefined2 data_segment;
  undefined2 saved_ds;
  long packed_status_long;
  
  p_flight_entry = (int *)p_ui_event;
  data_segment = (undefined2)((ulong)p_ui_event >> 0x10);
  if (*p_ui_event == 2) {
    if (p_flight_entry[3] == 0) {
      g_cmd_list_scroll_x = 0;
      g_cmd_list_scroll_y = 0;
    }
    else if (p_flight_entry[3] == 1) {
      packed_status_long = func_0x00009660();
      calc_index = p_flight_entry[8];
      calc_offset = p_flight_entry[7];
      if (packed_status_long == CONCAT22(calc_index,calc_offset)) {
        flight_slot_idx = ((p_flight_entry[2] - *(int *)(calc_offset + 0x14)) + 0xe) / 0xe;
        g_cmd_list_scroll_y = calc_index;
        g_cmd_list_scroll_x = calc_offset;
        if (((0 < flight_slot_idx) && (flight_slot_idx < 7)) &&
           (dialog_control_id = *(undefined4 *)(p_flight_entry + 7), flight_slot_idx != *(char *)((int)dialog_control_id + 0x30))) {
          cmd_window_format_summary_text(0x718,flight_slot_idx);
        }
      }
    }
  }
  else if ((*p_ui_event == 1) && (p_flight_entry[3] == 1)) {
    packed_status_long = func_0x00009660();
    calc_index = p_flight_entry[8];
    calc_offset = p_flight_entry[7];
    if (((packed_status_long == CONCAT22(calc_index,calc_offset)) &&
        ((flight_slot_idx = ((p_flight_entry[2] - *(int *)(calc_offset + 0x14)) + 0xe) / 0xe, 0 < flight_slot_idx && (flight_slot_idx < 7)))) &&
       (flight_slot_idx != *(char *)(calc_offset + 0x30))) {
      cmd_window_format_summary_text(0x718,flight_slot_idx);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Tab 1 (Situation) button click and activate theater status panel
 *
 * Activates the Situation panel (0x6d0f: 'Command Situation'), updates control visibility flags, and shows theater intelligence and logistics metrics.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to tab button event record.
 *
 * Address: 7000:af41 (far)
 */
// Function: cmd_window_on_tab_situation (disk_space_check_af41 at 7000:af41)

void cmd_window_on_tab_situation(undefined2 caller_cs,int *p_ui_event)

{
  if (*p_ui_event == 5) {
    func_0x0000f7e2();
    func_0x0000f7e2(0xf40,uRam00033f7c,uRam00033f7e,0x1d,5,0x6d0f);
    if (iRam00020982 == 0) {
      func_0x0000f7e2(0xf40,uRam00033f78,uRam00033f7a,0x1d,9,1,0x12,0);
      func_0x0000f7e2(0xf40,uRam00033f70,uRam00033f72,0x1d,9,0,0);
    }
    else {
      func_0x0000f7e2(0xf40,uRam00033f70,uRam00033f72,0x1d,9,1,0x12,0);
      func_0x0000f7e2(0xf40,uRam00033f78,uRam00033f7a,0x1d,9,0,0);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Tab 1 (Situation) button click and activate theater status panel (near variant)
 *
 * Near-callable entry point for cmd_window_on_tab_situation.
 * Activates the Situation panel (0x6d0f: 'Command Situation'), updates control visibility flags, and shows theater intelligence and logistics metrics.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to tab button event record.
 *
 * Address: 7000:af42 (near)
 */
// Function: cmd_window_on_tab_situation_near (disk_space_check_af42 at 7000:af42)

void cmd_window_on_tab_situation_near(undefined2 caller_cs,int *p_ui_event)

{
  if (*p_ui_event == 5) {
    func_0x0000f7e2();
    func_0x0000f7e2(0xf40,uRam00033f7c,uRam00033f7e,0x1d,5,0x6d0f);
    if (iRam00020982 == 0) {
      func_0x0000f7e2(0xf40,uRam00033f78,uRam00033f7a,0x1d,9,1,0x12,0);
      func_0x0000f7e2(0xf40,uRam00033f70,uRam00033f72,0x1d,9,0,0);
    }
    else {
      func_0x0000f7e2(0xf40,uRam00033f70,uRam00033f72,0x1d,9,1,0x12,0);
      func_0x0000f7e2(0xf40,uRam00033f78,uRam00033f7a,0x1d,9,0,0);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Tab 2 (Air Power) button click and activate air assets panel
 *
 * Activates the Air Power panel, displays airfield status and available/reserve aircraft counts (IDS/ADV), and hides other tab controls.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to tab button event record.
 *
 * Address: 7000:b068 (far)
 */
// Function: cmd_window_on_tab_air_power (disk_space_check_b068 at 7000:b068)

void cmd_window_on_tab_air_power(undefined2 caller_cs,int *p_ui_event)

{
  int saved_bp;
  int calc_index;
  
  calc_index = saved_bp + 1;
  if (*p_ui_event == 5) {
    if (iRam00020984 == 0) {
      func_0x0000f7e2();
      func_0x0000f7e2(0xf40,uRam00033fc0,uRam00033fc2,0x1d,9,0,0);
    }
    else {
      func_0x0000f7e2();
      func_0x0000f7e2(0xf40,uRam00033fc4,uRam00033fc6,0x1d,9,0,0,calc_index);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Tab 2 (Air Power) button click and activate air assets panel (near variant)
 *
 * Near-callable entry point for cmd_window_on_tab_air_power.
 * Activates the Air Power panel, displays airfield status and available/reserve aircraft counts (IDS/ADV), and hides other tab controls.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to tab button event record.
 *
 * Address: 7000:b069 (near)
 */
// Function: cmd_window_on_tab_air_power_near (disk_space_check_b069 at 7000:b069)

void cmd_window_on_tab_air_power_near(undefined2 caller_cs,int *p_ui_event)

{
  if (*p_ui_event == 5) {
    if (iRam00020984 == 0) {
      func_0x0000f7e2();
      func_0x0000f7e2(0xf40,uRam00033fc0,uRam00033fc2,0x1d,9,0,0);
    }
    else {
      func_0x0000f7e2();
      func_0x0000f7e2(0xf40,uRam00033fc4,uRam00033fc6,0x1d,9,0,0);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Tab 3 (Relocate) button click and activate relocation panel
 *
 * Activates the Relocate panel and dispatches current relocation submode via cmd_window_dispatch_relocate_action.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to tab button event record.
 *
 * Address: 7000:b130 (far)
 */
// Function: cmd_window_on_tab_relocate (disk_space_check_b130 at 7000:b130)

void cmd_window_on_tab_relocate(undefined2 caller_cs,int *p_ui_event)

{
  int saved_bp;
  int calc_index;
  
  calc_index = saved_bp + 1;
  if (*p_ui_event == 5) {
    func_0x0000f7e2();
    cmd_window_dispatch_relocate_action(0xf40,calc_index);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Tab 3 (Relocate) button click and activate relocation panel (near variant)
 *
 * Near-callable entry point for cmd_window_on_tab_relocate.
 * Activates the Relocate panel and dispatches current relocation submode via cmd_window_dispatch_relocate_action.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to tab button event record.
 *
 * Address: 7000:b131 (near)
 */
// Function: cmd_window_on_tab_relocate_near (disk_space_check_b131 at 7000:b131)

void cmd_window_on_tab_relocate_near(undefined2 caller_cs,int *p_ui_event)

{
  if (*p_ui_event == 5) {
    func_0x0000f7e2();
    cmd_window_dispatch_relocate_action(0xf40);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Command Window close button and hide dialog controls
 *
 * Processes window close / cancel events (event code 8). Hides all Command Window controls, text buffers, and lists, restoring underlying screen display.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to close event record.
 *
 * Address: 7000:b170 (far)
 */
// Function: cmd_window_on_close_dialog (disk_space_check_b170 at 7000:b170)

void cmd_window_on_close_dialog(undefined2 caller_cs,int *p_ui_event)

{
  int calc_index;
  int calc_offset;
  int squadron_rec_offset;
  undefined2 packed_event_code;
  undefined2 calling_segment;
  undefined2 saved_ds;
  int dialog_height;
  
  if ((*p_ui_event == 8) && (((int *)p_ui_event)[3] == 0)) {
    func_0x0000f7e2();
    func_0x0000f7e2(0xf40,uRam00033f78,uRam00033f7a,0x1d,9,0,0);
    func_0x0000f7e2(0xf40,uRam00033fc0,uRam00033fc2,0x1d,9,0,0);
    func_0x0000f7e2(0xf40,uRam00033fc4,uRam00033fc6,0x1d,9,0,0);
    func_0x0000f7e2(0xf40,uRam0003404c,uRam0003404e,0x1d,9,0,0);
    packed_event_code = 0xf40;
    for (dialog_height = 0; dialog_height < 4; dialog_height = dialog_height + 1) {
      calc_offset = dialog_height * 2;
      squadron_rec_offset = g_cmd_selected_squadron_idx * 0x13a + 0x7a + g_cmd_selected_flight_idx * 0x3e;
      calling_segment = packed_event_code;
      if (-1 < *(int *)(squadron_rec_offset + 6 + calc_offset)) {
        calc_index = *(int *)(squadron_rec_offset + 0x2e + calc_offset);
        calc_offset = *(int *)(squadron_rec_offset + 0x36 + calc_offset);
        calling_segment = 0x718;
        func_0x000073f1(packed_event_code,calc_index + -10,calc_offset + -10,calc_index + 10,calc_offset + 10,0);
      }
      packed_event_code = calling_segment;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Command Window close button and hide dialog controls (near variant)
 *
 * Near-callable entry point for cmd_window_on_close_dialog.
 * Processes window close / cancel events (event code 8). Hides all Command Window controls, text buffers, and lists, restoring underlying screen display.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to close event record.
 *
 * Address: 7000:b171 (near)
 */
// Function: cmd_window_on_close_dialog_near (disk_space_check_b171 at 7000:b171)

void cmd_window_on_close_dialog_near(undefined2 caller_cs,int *p_ui_event)

{
  int calc_index;
  int calc_offset;
  int squadron_rec_offset;
  undefined2 packed_event_code;
  undefined2 calling_segment;
  undefined2 saved_ds;
  int dialog_height;
  
  if ((*p_ui_event == 8) && (((int *)p_ui_event)[3] == 0)) {
    func_0x0000f7e2();
    func_0x0000f7e2(0xf40,uRam00033f78,uRam00033f7a,0x1d,9,0,0);
    func_0x0000f7e2(0xf40,uRam00033fc0,uRam00033fc2,0x1d,9,0,0);
    func_0x0000f7e2(0xf40,uRam00033fc4,uRam00033fc6,0x1d,9,0,0);
    func_0x0000f7e2(0xf40,uRam0003404c,uRam0003404e,0x1d,9,0,0);
    packed_event_code = 0xf40;
    for (dialog_height = 0; dialog_height < 4; dialog_height = dialog_height + 1) {
      calc_offset = dialog_height * 2;
      squadron_rec_offset = g_cmd_selected_squadron_idx * 0x13a + 0x7a + g_cmd_selected_flight_idx * 0x3e;
      calling_segment = packed_event_code;
      if (-1 < *(int *)(squadron_rec_offset + 6 + calc_offset)) {
        calc_index = *(int *)(squadron_rec_offset + 0x2e + calc_offset);
        calc_offset = *(int *)(squadron_rec_offset + 0x36 + calc_offset);
        calling_segment = 0x718;
        func_0x000073f1(packed_event_code,calc_index + -10,calc_offset + -10,calc_index + 10,calc_offset + 10,0);
      }
      packed_event_code = calling_segment;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Format Command Window status strings into text display buffer
 *
 * Constructs formatted summary report text lines inside 1000-byte stack buffer and renders strings to dialog text elements via func_0x000073f1.
 *
 * @param caller_cs Calling code segment context.
 * @param display_flags Display formatting mode and column alignment flags.
 *
 * Address: 7000:b2f0 (far)
 */
// Function: cmd_window_format_summary_text (disk_space_check_b2f0 at 7000:b2f0)

void cmd_window_format_summary_text(undefined2 caller_cs,int display_flags)

{
  char *p_char_curr;
  int calc_offset;
  int squadron_rec_offset;
  uint packed_event_code;
  int *p_flight_entry;
  int saved_bp;
  char *p_code_proc;
  undefined2 target_eval_flags;
  undefined2 saved_cs;
  undefined2 color_attribute;
  undefined2 saved_ss;
  undefined2 saved_ds;
  int summary_buf_len;
  char *p_summary_cursor;
  char summary_text_buf [1000];
  int dialog_width;
  int dialog_bound_x;
  undefined2 target_heading;
  int stack_parent_bp;
  
  stack_parent_bp = saved_bp + 1;
  if ((*(uint *)((int)uRam00033f54 + 0x2c) >> 4 & 1) != 0) {
    for (summary_buf_len = 0; summary_buf_len < 4; summary_buf_len = summary_buf_len + 1) {
      dialog_width = summary_buf_len * 2;
      dialog_bound_x = g_cmd_selected_squadron_idx * 0x13a + 0x7a + g_cmd_selected_flight_idx * 0x3e;
      target_heading = 0x2091;
      color_attribute = saved_cs;
      if (-1 < *(int *)(dialog_bound_x + 6 + dialog_width)) {
        calc_offset = *(int *)(dialog_bound_x + 0x2e + dialog_width);
        squadron_rec_offset = *(int *)(dialog_bound_x + 0x36 + dialog_width);
        color_attribute = 0x718;
        func_0x000073f1(saved_cs,calc_offset + -10,squadron_rec_offset + -10,calc_offset + 10,squadron_rec_offset + 10,0);
      }
      saved_cs = color_attribute;
    }
  }
  g_cmd_selected_squadron_idx = display_flags + -1;
  target_eval_flags = (undefined2)((ulong)uRam00033f54 >> 0x10);
  packed_event_code = *(uint *)((int)uRam00033f54 + 0x2c);
  color_attribute = saved_cs;
  if ((packed_event_code >> 4 & 1) != 0) {
    color_attribute = 0x718;
    func_0x00007305(saved_cs,(int)uRam00033f54,target_eval_flags,CONCAT11((byte)(packed_event_code >> 0xc),1));
  }
  target_eval_flags = 0xf40;
  func_0x0000f7e2(color_attribute,uRam00033f68,uRam00033f6a,10,display_flags,0);
  p_summary_cursor = summary_text_buf;
  g_cmd_selected_target_idx = 0;
  summary_buf_len = 0;
  do {
    if (4 < summary_buf_len) {
      func_0x0000f7e2(target_eval_flags,uRam00033f6c,uRam00033f6e,5,summary_text_buf);
      func_0x0000f7e2(0xf40,uRam00033f64,uRam00033f66,0xb,0);
      func_0x0000f7e2(0xf40,(undefined2)uRam00033f54,uRam00033f54._2_2_,0xb,0);
      cmd_window_render_flight_status_lines(0xf40,*(undefined2 *)(g_cmd_selected_squadron_idx * 2 + 0x6972));
      return;
    }
    p_flight_entry = (int *)(g_cmd_selected_squadron_idx * 0x13a + 0x7a + summary_buf_len * 0x3e);
    if (p_flight_entry[1] != 0 || *p_flight_entry != 0) {
      if (g_cmd_selected_target_idx == 0) {
        flightplan_2afe(target_eval_flags,p_summary_cursor,saved_ss,0x6d28);
      }
      else {
        flightplan_2afe(target_eval_flags,p_summary_cursor,saved_ss,0x6d21);
      }
      target_eval_flags = 0x1696;
      g_cmd_selected_target_idx = g_cmd_selected_target_idx + 1;
      packed_event_code = 0xffff;
      p_code_proc = p_summary_cursor;
      do {
        if (packed_event_code == 0) break;
        packed_event_code = packed_event_code - 1;
        p_char_curr = p_code_proc;
        p_code_proc = p_code_proc + 1;
      } while (*p_char_curr != '\0');
      p_summary_cursor = p_summary_cursor + (~packed_event_code - 1);
    }
    summary_buf_len = summary_buf_len + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Format Command Window status strings into text display buffer (near variant)
 *
 * Near-callable entry point for cmd_window_format_summary_text.
 * Constructs formatted summary report text lines inside 1000-byte stack buffer and renders strings to dialog text elements via func_0x000073f1.
 *
 * @param caller_cs Calling code segment context.
 * @param display_flags Display formatting mode and column alignment flags.
 *
 * Address: 7000:b2f1 (near)
 */
// Function: cmd_window_format_summary_text_near (disk_space_check_b2f1 at 7000:b2f1)

void cmd_window_format_summary_text_near(undefined2 caller_cs,int display_flags)

{
  char *p_char_curr;
  int calc_offset;
  int squadron_rec_offset;
  uint packed_event_code;
  int *p_flight_entry;
  char *p_code_proc;
  undefined2 target_eval_flags;
  undefined2 saved_cs;
  undefined2 color_attribute;
  undefined2 saved_ss;
  undefined2 saved_ds;
  int summary_buf_len;
  char *p_summary_cursor;
  char summary_text_buf [1000];
  int dialog_width;
  int dialog_bound_x;
  undefined2 target_heading;
  
  if ((*(uint *)((int)uRam00033f54 + 0x2c) >> 4 & 1) != 0) {
    for (summary_buf_len = 0; summary_buf_len < 4; summary_buf_len = summary_buf_len + 1) {
      dialog_width = summary_buf_len * 2;
      dialog_bound_x = g_cmd_selected_squadron_idx * 0x13a + 0x7a + g_cmd_selected_flight_idx * 0x3e;
      target_heading = 0x2091;
      color_attribute = saved_cs;
      if (-1 < *(int *)(dialog_bound_x + 6 + dialog_width)) {
        calc_offset = *(int *)(dialog_bound_x + 0x2e + dialog_width);
        squadron_rec_offset = *(int *)(dialog_bound_x + 0x36 + dialog_width);
        color_attribute = 0x718;
        func_0x000073f1(saved_cs,calc_offset + -10,squadron_rec_offset + -10,calc_offset + 10,squadron_rec_offset + 10,0);
      }
      saved_cs = color_attribute;
    }
  }
  g_cmd_selected_squadron_idx = display_flags + -1;
  target_eval_flags = (undefined2)((ulong)uRam00033f54 >> 0x10);
  packed_event_code = *(uint *)((int)uRam00033f54 + 0x2c);
  color_attribute = saved_cs;
  if ((packed_event_code >> 4 & 1) != 0) {
    color_attribute = 0x718;
    func_0x00007305(saved_cs,(int)uRam00033f54,target_eval_flags,CONCAT11((byte)(packed_event_code >> 0xc),1));
  }
  target_eval_flags = 0xf40;
  func_0x0000f7e2(color_attribute,uRam00033f68,uRam00033f6a,10,display_flags,0);
  p_summary_cursor = summary_text_buf;
  g_cmd_selected_target_idx = 0;
  summary_buf_len = 0;
  do {
    if (4 < summary_buf_len) {
      func_0x0000f7e2(target_eval_flags,uRam00033f6c,uRam00033f6e,5,summary_text_buf);
      func_0x0000f7e2(0xf40,uRam00033f64,uRam00033f66,0xb,0);
      func_0x0000f7e2(0xf40,(undefined2)uRam00033f54,uRam00033f54._2_2_,0xb,0);
      cmd_window_render_flight_status_lines(0xf40,*(undefined2 *)(g_cmd_selected_squadron_idx * 2 + 0x6972));
      return;
    }
    p_flight_entry = (int *)(g_cmd_selected_squadron_idx * 0x13a + 0x7a + summary_buf_len * 0x3e);
    if (p_flight_entry[1] != 0 || *p_flight_entry != 0) {
      if (g_cmd_selected_target_idx == 0) {
        flightplan_2afe(target_eval_flags,p_summary_cursor,saved_ss,0x6d28);
      }
      else {
        flightplan_2afe(target_eval_flags,p_summary_cursor,saved_ss,0x6d21);
      }
      target_eval_flags = 0x1696;
      g_cmd_selected_target_idx = g_cmd_selected_target_idx + 1;
      packed_event_code = 0xffff;
      p_code_proc = p_summary_cursor;
      do {
        if (packed_event_code == 0) break;
        packed_event_code = packed_event_code - 1;
        p_char_curr = p_code_proc;
        p_code_proc = p_code_proc + 1;
      } while (*p_char_curr != '\0');
      p_summary_cursor = p_summary_cursor + (~packed_event_code - 1);
    }
    summary_buf_len = summary_buf_len + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render flight status summary lines for active squadron
 *
 * Iterates across all 4 flights of selected squadron (g_cmd_selected_squadron_idx / g_cmd_selected_flight_idx) and renders flight callsign and assignment lines if theater view flag is active.
 *
 * @param caller_cs Calling code segment context.
 * @param render_mode Rendering mode flags for flight status lines.
 *
 * Address: 7000:b56e (far)
 */
// Function: cmd_window_render_flight_status_lines (disk_space_check_b56e at 7000:b56e)

void cmd_window_render_flight_status_lines(undefined2 caller_cs,int render_mode)

{
  int calc_index;
  int calc_offset;
  int squadron_rec_offset;
  undefined2 saved_cs;
  undefined2 packed_event_code;
  undefined2 calling_segment;
  undefined2 saved_ds;
  undefined2 squadron_loop_idx;
  
  if ((*(uint *)((int)uRam00033f54 + 0x2c) >> 4 & 1) != 0) {
    for (squadron_loop_idx = 0; squadron_loop_idx < 4; squadron_loop_idx = squadron_loop_idx + 1) {
      calc_offset = squadron_loop_idx * 2;
      squadron_rec_offset = g_cmd_selected_squadron_idx * 0x13a + 0x7a + g_cmd_selected_flight_idx * 0x3e;
      packed_event_code = saved_cs;
      if (-1 < *(int *)(squadron_rec_offset + 6 + calc_offset)) {
        calc_index = *(int *)(squadron_rec_offset + 0x2e + calc_offset);
        calc_offset = *(int *)(squadron_rec_offset + 0x36 + calc_offset);
        packed_event_code = 0x718;
        func_0x000073f1(saved_cs,calc_index + -10,calc_offset + -10,calc_index + 10,calc_offset + 10,0);
      }
      saved_cs = packed_event_code;
    }
  }
  g_cmd_selected_flight_idx = render_mode + -1;
  *(int *)(g_cmd_selected_squadron_idx * 2 + 0x6972) = render_mode;
  func_0x0000f7e2(saved_cs,uRam00033f6c,uRam00033f6e,0x1d,10,render_mode,0);
  func_0x0000f7e2(0xf40,uRam00033f64,uRam00033f66,0xb,0);
  func_0x0000f7e2(0xf40,(undefined2)uRam00033f54,uRam00033f54._2_2_,0x1d,0xb,0);
  *(undefined2 *)0x6970 = 1;
  if ((*(uint *)((int)uRam00033f54 + 0x2c) >> 4 & 1) != 0) {
    func_0x000022cd(0xf40);
    packed_event_code = 0x19a;
    for (squadron_loop_idx = 0; squadron_loop_idx < 4; squadron_loop_idx = squadron_loop_idx + 1) {
      calc_offset = squadron_loop_idx * 2;
      squadron_rec_offset = g_cmd_selected_squadron_idx * 0x13a + 0x7a + g_cmd_selected_flight_idx * 0x3e;
      calling_segment = packed_event_code;
      if (-1 < *(int *)(squadron_rec_offset + 6 + calc_offset)) {
        calc_index = *(int *)(squadron_rec_offset + 0x2e + calc_offset);
        calc_offset = *(int *)(squadron_rec_offset + 0x36 + calc_offset);
        calling_segment = 0x718;
        func_0x000073f1(packed_event_code,calc_index + -10,calc_offset + -10,calc_index + 10,calc_offset + 10,0);
      }
      packed_event_code = calling_segment;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render flight status summary lines for active squadron (near variant)
 *
 * Near-callable entry point for cmd_window_render_flight_status_lines.
 * Iterates across all 4 flights of selected squadron (g_cmd_selected_squadron_idx / g_cmd_selected_flight_idx) and renders flight callsign and assignment lines if theater view flag is active.
 *
 * @param caller_cs Calling code segment context.
 * @param render_mode Rendering mode flags for flight status lines.
 *
 * Address: 7000:b56f (near)
 */
// Function: cmd_window_render_flight_status_lines_near (disk_space_check_b56f at 7000:b56f)

void cmd_window_render_flight_status_lines_near(undefined2 caller_cs,int render_mode)

{
  int calc_index;
  int calc_offset;
  int squadron_rec_offset;
  undefined2 saved_cs;
  undefined2 packed_event_code;
  undefined2 calling_segment;
  undefined2 saved_ds;
  undefined2 squadron_loop_idx;
  
  if ((*(uint *)((int)uRam00033f54 + 0x2c) >> 4 & 1) != 0) {
    for (squadron_loop_idx = 0; squadron_loop_idx < 4; squadron_loop_idx = squadron_loop_idx + 1) {
      calc_offset = squadron_loop_idx * 2;
      squadron_rec_offset = g_cmd_selected_squadron_idx * 0x13a + 0x7a + g_cmd_selected_flight_idx * 0x3e;
      packed_event_code = saved_cs;
      if (-1 < *(int *)(squadron_rec_offset + 6 + calc_offset)) {
        calc_index = *(int *)(squadron_rec_offset + 0x2e + calc_offset);
        calc_offset = *(int *)(squadron_rec_offset + 0x36 + calc_offset);
        packed_event_code = 0x718;
        func_0x000073f1(saved_cs,calc_index + -10,calc_offset + -10,calc_index + 10,calc_offset + 10,0);
      }
      saved_cs = packed_event_code;
    }
  }
  g_cmd_selected_flight_idx = render_mode + -1;
  *(int *)(g_cmd_selected_squadron_idx * 2 + 0x6972) = render_mode;
  func_0x0000f7e2(saved_cs,uRam00033f6c,uRam00033f6e,0x1d,10,render_mode,0);
  func_0x0000f7e2(0xf40,uRam00033f64,uRam00033f66,0xb,0);
  func_0x0000f7e2(0xf40,(undefined2)uRam00033f54,uRam00033f54._2_2_,0x1d,0xb,0);
  *(undefined2 *)0x6970 = 1;
  if ((*(uint *)((int)uRam00033f54 + 0x2c) >> 4 & 1) != 0) {
    func_0x000022cd(0xf40);
    packed_event_code = 0x19a;
    for (squadron_loop_idx = 0; squadron_loop_idx < 4; squadron_loop_idx = squadron_loop_idx + 1) {
      calc_offset = squadron_loop_idx * 2;
      squadron_rec_offset = g_cmd_selected_squadron_idx * 0x13a + 0x7a + g_cmd_selected_flight_idx * 0x3e;
      calling_segment = packed_event_code;
      if (-1 < *(int *)(squadron_rec_offset + 6 + calc_offset)) {
        calc_index = *(int *)(squadron_rec_offset + 0x2e + calc_offset);
        calc_offset = *(int *)(squadron_rec_offset + 0x36 + calc_offset);
        calling_segment = 0x718;
        func_0x000073f1(packed_event_code,calc_index + -10,calc_offset + -10,calc_index + 10,calc_offset + 10,0);
      }
      packed_event_code = calling_segment;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate and select optimal squadron for pending target tasking
 *
 * Scans 19 candidate target entries (0x13), checks theater side mode (g_theater_side_mode), and returns index of best squadron to assign target.
 *
 * @return undefined2 Best squadron index (0..7), or 0xffff if none available
 *
 * Address: 7000:b76c (far)
 */
// Function: cmd_tasking_eval_best_squadron (disk_space_check_b76c at 7000:b76c)

undefined2 cmd_tasking_eval_best_squadron(void)

{
  int calc_index;
  int *p_waypoint_val;
  int squadron_rec_offset;
  int flight_slot_idx;
  undefined2 calling_segment;
  undefined2 saved_cs;
  undefined2 saved_ds;
  int dialog_bound_y;
  
  for (flight_slot_idx = 0; flight_slot_idx < 0x13; flight_slot_idx = flight_slot_idx + 1) {
    p_waypoint_val = (int *)(flight_slot_idx * 6);
    squadron_rec_offset = *p_waypoint_val;
    calc_index = p_waypoint_val[1];
    dialog_bound_y = p_waypoint_val[2];
    if (g_theater_side_mode != 0) {
      if (flight_slot_idx == 8) {
        dialog_bound_y = 0x6e;
      }
      else {
        dialog_bound_y = dialog_bound_y + -10;
      }
    }
    if (iRam0001ff04 < dialog_bound_y) {
      *(undefined1 *)(squadron_rec_offset * 0x13a + calc_index * 0x3e + 0x7e) = 0x7d;
    }
    else {
      *(undefined1 *)(squadron_rec_offset * 0x13a + calc_index * 0x3e + 0x7e) = 0x7b;
    }
    squadron_rec_offset = squadron_rec_offset * 0x13a + 0x7a + calc_index * 0x3e;
    *(undefined2 *)(squadron_rec_offset + 6) = 0xffff;
    *(undefined2 *)(squadron_rec_offset + 8) = 0xffff;
    *(undefined2 *)(squadron_rec_offset + 10) = 0xffff;
    *(undefined2 *)(squadron_rec_offset + 0xc) = 0xffff;
    *(undefined2 *)(squadron_rec_offset + 0x26) = 0;
    *(undefined2 *)(squadron_rec_offset + 0x28) = 0;
    *(undefined2 *)(squadron_rec_offset + 0x2a) = 0;
    *(undefined2 *)(squadron_rec_offset + 0x2c) = 0;
  }
  uRam00020982 = 1;
  if ((*(uint *)((int)uRam00033f78 + 0x2c) >> 4 & 1) != 0) {
    func_0x0000f7e2();
    calling_segment = (undefined2)((ulong)uRam00033f78 >> 0x10);
    saved_cs = 0xf40;
    func_0x0000f7e2(0xf40,uRam00033f70,uRam00033f72,1,*(undefined2 *)((int)uRam00033f78 + 0x12),
                    *(undefined2 *)((int)uRam00033f78 + 0x14),9,1,0);
  }
  uRam00020984 = 1;
  calling_segment = (undefined2)((ulong)uRam00033fc4 >> 0x10);
  if ((*(uint *)((int)uRam00033fc4 + 0x2c) >> 4 & 1) != 0) {
    func_0x0000f7e2(saved_cs,(int)uRam00033fc4,calling_segment,9,0,0);
    calling_segment = (undefined2)((ulong)uRam00033fc4 >> 0x10);
    func_0x0000f7e2(0xf40,uRam00033fc0,uRam00033fc2,1,*(undefined2 *)((int)uRam00033fc4 + 0x12),
                    *(undefined2 *)((int)uRam00033fc4 + 0x14),9,1,0);
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate and select optimal squadron for pending target tasking (near variant)
 *
 * Near-callable entry point for cmd_tasking_eval_best_squadron.
 * Scans 19 candidate target entries (0x13), checks theater side mode (g_theater_side_mode), and returns index of best squadron to assign target.
 *
 * @return undefined2 Best squadron index (0..7), or 0xffff if none available
 *
 * Address: 7000:b76d (near)
 */
// Function: cmd_tasking_eval_best_squadron_near (disk_space_check_b76d at 7000:b76d)

undefined2 cmd_tasking_eval_best_squadron_near(void)

{
  int calc_index;
  int *p_waypoint_val;
  int squadron_rec_offset;
  int flight_slot_idx;
  undefined2 calling_segment;
  undefined2 saved_cs;
  undefined2 saved_ds;
  int dialog_bound_y;
  
  for (flight_slot_idx = 0; flight_slot_idx < 0x13; flight_slot_idx = flight_slot_idx + 1) {
    p_waypoint_val = (int *)(flight_slot_idx * 6);
    squadron_rec_offset = *p_waypoint_val;
    calc_index = p_waypoint_val[1];
    dialog_bound_y = p_waypoint_val[2];
    if (g_theater_side_mode != 0) {
      if (flight_slot_idx == 8) {
        dialog_bound_y = 0x6e;
      }
      else {
        dialog_bound_y = dialog_bound_y + -10;
      }
    }
    if (iRam0001ff04 < dialog_bound_y) {
      *(undefined1 *)(squadron_rec_offset * 0x13a + calc_index * 0x3e + 0x7e) = 0x7d;
    }
    else {
      *(undefined1 *)(squadron_rec_offset * 0x13a + calc_index * 0x3e + 0x7e) = 0x7b;
    }
    squadron_rec_offset = squadron_rec_offset * 0x13a + 0x7a + calc_index * 0x3e;
    *(undefined2 *)(squadron_rec_offset + 6) = 0xffff;
    *(undefined2 *)(squadron_rec_offset + 8) = 0xffff;
    *(undefined2 *)(squadron_rec_offset + 10) = 0xffff;
    *(undefined2 *)(squadron_rec_offset + 0xc) = 0xffff;
    *(undefined2 *)(squadron_rec_offset + 0x26) = 0;
    *(undefined2 *)(squadron_rec_offset + 0x28) = 0;
    *(undefined2 *)(squadron_rec_offset + 0x2a) = 0;
    *(undefined2 *)(squadron_rec_offset + 0x2c) = 0;
  }
  uRam00020982 = 1;
  if ((*(uint *)((int)uRam00033f78 + 0x2c) >> 4 & 1) != 0) {
    func_0x0000f7e2();
    calling_segment = (undefined2)((ulong)uRam00033f78 >> 0x10);
    saved_cs = 0xf40;
    func_0x0000f7e2(0xf40,uRam00033f70,uRam00033f72,1,*(undefined2 *)((int)uRam00033f78 + 0x12),
                    *(undefined2 *)((int)uRam00033f78 + 0x14),9,1,0);
  }
  uRam00020984 = 1;
  calling_segment = (undefined2)((ulong)uRam00033fc4 >> 0x10);
  if ((*(uint *)((int)uRam00033fc4 + 0x2c) >> 4 & 1) != 0) {
    func_0x0000f7e2(saved_cs,(int)uRam00033fc4,calling_segment,9,0,0);
    calling_segment = (undefined2)((ulong)uRam00033fc4 >> 0x10);
    func_0x0000f7e2(0xf40,uRam00033fc0,uRam00033fc2,1,*(undefined2 *)((int)uRam00033fc4 + 0x12),
                    *(undefined2 *)((int)uRam00033fc4 + 0x14),9,1,0);
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Assign Battlefield Air Interdiction (BAI) mission to squadron flight
 *
 * Sets flight tasking status to BAI (0x7c at offset 0x7e) when overlay operation code exceeds 24, and triggers Command Window refresh.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:b958 (far)
 */
// Function: cmd_tasking_assign_mission_bai (disk_space_check_b958 at 7000:b958)

void cmd_tasking_assign_mission_bai(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Assign Battlefield Air Interdiction (BAI) mission to squadron flight (near variant)
 *
 * Near-callable entry point for cmd_tasking_assign_mission_bai.
 * Sets flight tasking status to BAI (0x7c at offset 0x7e) when overlay operation code exceeds 24, and triggers Command Window refresh.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:b959 (near)
 */
// Function: cmd_tasking_assign_mission_bai_near (disk_space_check_b959 at 7000:b959)

void cmd_tasking_assign_mission_bai_near(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Assign Combat Air Patrol (CAP) mission to squadron flight
 *
 * Sets flight tasking status to CAP patrol (0x7c at offset 0x7e) when overlay operation code exceeds 24, and triggers Command Window refresh.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:b999 (far)
 */
// Function: cmd_tasking_assign_mission_cap (disk_space_check_b999 at 7000:b999)

void cmd_tasking_assign_mission_cap(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Assign Combat Air Patrol (CAP) mission to squadron flight (near variant)
 *
 * Near-callable entry point for cmd_tasking_assign_mission_cap.
 * Sets flight tasking status to CAP patrol (0x7c at offset 0x7e) when overlay operation code exceeds 24, and triggers Command Window refresh.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:b99a (near)
 */
// Function: cmd_tasking_assign_mission_cap_near (disk_space_check_b99a at 7000:b99a)

void cmd_tasking_assign_mission_cap_near(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Compute auto-routing flight waypoints and evaluate threat clearance
 *
 * Computes intermediate waypoint coordinates between base and target, evaluating directional threat costs via cmd_threat_eval_path_cost.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:b9da (far)
 */
// Function: cmd_tasking_compute_flight_waypoints (disk_space_check_b9da at 7000:b9da)

/* WARNING: Unable to track spacebase fully for stack */

void cmd_tasking_compute_flight_waypoints(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  char *p_char_curr;
  code *p_char_prev;
  char char_val;
  int saved_bp;
  int *p_score_entry;
  int waypoint_cursor;
  undefined2 saved_ss;
  undefined2 saved_ds;
  int flight_fuel_lbs;
  int flight_heading_deg;
  int flight_speed_kts;
  int flight_alt_ft;
  int threat_threshold_max;
  int threat_threshold_min;
  int target_proximity_score;
  undefined1 stack_frame_coords [104];
  undefined2 route_loop_idx;
  undefined2 flight_loop_idx;
  undefined2 squadron_loop_idx;
  undefined2 wp_calc_temp;
  int list_entry_idx;
  
  p_score_entry = (int *)(saved_bp + 1);
  if ((0x13 < g_overlay_operation_code) && (0x14 < g_overlay_operation_code)) {
    for (target_proximity_score = 0; target_proximity_score < 8; target_proximity_score = target_proximity_score + 1) {
      if ((*(byte *)(target_proximity_score * 0x1c + -0x4808) & 1) != 0) {
        for (threat_threshold_min = 0; threat_threshold_min < 8; threat_threshold_min = threat_threshold_min + 1) {
          if ((threat_threshold_min != target_proximity_score) && ((*(byte *)(target_proximity_score * 0x1c + -0x4808) & 1) != 0)) {
            cmd_threat_eval_path_cost();
          }
        }
      }
    }
    flight_heading_deg = -1;
    flight_speed_kts = -1;
    flight_alt_ft = 0;
    threat_threshold_max = 0;
    for (target_proximity_score = 0; target_proximity_score < 8; target_proximity_score = target_proximity_score + 1) {
      waypoint_cursor = *(int *)(target_proximity_score * 0x1c + -0x47ee);
      if (flight_alt_ft < waypoint_cursor) {
        flight_speed_kts = flight_heading_deg;
        threat_threshold_max = flight_alt_ft;
        flight_heading_deg = target_proximity_score;
        flight_alt_ft = waypoint_cursor;
      }
      else {
        waypoint_cursor = *(int *)(target_proximity_score * 0x1c + -0x47ee);
        if (threat_threshold_max < waypoint_cursor) {
          flight_speed_kts = target_proximity_score;
          threat_threshold_max = waypoint_cursor;
        }
      }
    }
    if (-1 < flight_heading_deg) {
      flight_heading_deg = flight_heading_deg * 0x1c;
      route_loop_idx = 0x24bd;
      waypoint_cursor = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(waypoint_cursor + 6) = *(undefined2 *)(flight_heading_deg + -0x4806);
      flight_loop_idx = 0x2091;
      *(undefined2 *)(waypoint_cursor + 0xe) = *(undefined2 *)(flight_heading_deg + -0x4804);
      *(undefined2 *)(waypoint_cursor + 0x16) = *(undefined2 *)(flight_heading_deg + -0x4802);
      *(undefined2 *)(waypoint_cursor + 0x1e) = *(undefined2 *)(flight_heading_deg + -0x4800);
    }
    if (-1 < flight_speed_kts) {
      flight_speed_kts = flight_speed_kts * 0x1c;
      squadron_loop_idx = 0x24bd;
      waypoint_cursor = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(waypoint_cursor + 8) = *(undefined2 *)(flight_speed_kts + -0x4806);
      wp_calc_temp = 0x2091;
      *(undefined2 *)(waypoint_cursor + 0x10) = *(undefined2 *)(flight_speed_kts + -0x4804);
      *(undefined2 *)(waypoint_cursor + 0x18) = *(undefined2 *)(flight_speed_kts + -0x4802);
      *(undefined2 *)(waypoint_cursor + 0x20) = *(undefined2 *)(flight_speed_kts + -0x4800);
    }
    for (target_proximity_score = 0; target_proximity_score < 8; target_proximity_score = target_proximity_score + 1) {
      if ((*(byte *)(target_proximity_score * 0x1c + -0x4728) & 1) != 0) {
        for (threat_threshold_min = 0; threat_threshold_min < 8; threat_threshold_min = threat_threshold_min + 1) {
          if ((threat_threshold_min != target_proximity_score) && ((*(byte *)(target_proximity_score * 0x1c + -0x4728) & 1) != 0)) {
            cmd_threat_eval_path_cost_alt();
          }
        }
      }
    }
    flight_heading_deg = -1;
    flight_speed_kts = -1;
    flight_alt_ft = 0;
    threat_threshold_max = 0;
    for (target_proximity_score = 0; target_proximity_score < 8; target_proximity_score = target_proximity_score + 1) {
      waypoint_cursor = *(int *)(target_proximity_score * 0x1c + -0x470e);
      if (waypoint_cursor < flight_alt_ft) {
        waypoint_cursor = *(int *)(target_proximity_score * 0x1c + -0x470e);
        if (threat_threshold_max <= waypoint_cursor) {
          flight_speed_kts = target_proximity_score;
          threat_threshold_max = waypoint_cursor;
        }
      }
      else {
        flight_speed_kts = flight_heading_deg;
        threat_threshold_max = flight_alt_ft;
        flight_heading_deg = target_proximity_score;
        flight_alt_ft = waypoint_cursor;
      }
    }
    if (-1 < flight_heading_deg) {
      flight_heading_deg = flight_heading_deg * 0x1c;
      waypoint_cursor = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(waypoint_cursor + 10) = *(undefined2 *)(flight_heading_deg + -0x4726);
      *(undefined2 *)(waypoint_cursor + 0x12) = *(undefined2 *)(flight_heading_deg + -0x4724);
      *(undefined2 *)(waypoint_cursor + 0x1a) = *(undefined2 *)(flight_heading_deg + -0x4722);
      *(undefined2 *)(waypoint_cursor + 0x22) = *(undefined2 *)(flight_heading_deg + -0x4720);
    }
    if (-1 < flight_speed_kts) {
      flight_speed_kts = flight_speed_kts * 0x1c;
      waypoint_cursor = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(waypoint_cursor + 0xc) = *(undefined2 *)(flight_speed_kts + -0x4726);
      *(undefined2 *)(waypoint_cursor + 0x14) = *(undefined2 *)(flight_speed_kts + -0x4724);
      *(undefined2 *)(waypoint_cursor + 0x1c) = *(undefined2 *)(flight_speed_kts + -0x4722);
      *(undefined2 *)(waypoint_cursor + 0x24) = *(undefined2 *)(flight_speed_kts + -0x4720);
    }
    flight_fuel_lbs = 0;
    for (target_proximity_score = 0; target_proximity_score < 8; target_proximity_score = target_proximity_score + 1) {
      flight_fuel_lbs = flight_fuel_lbs + *(int *)(target_proximity_score * 0x1c + -0x470e);
    }
    if (iRam0002fe26 < flight_fuel_lbs) {
      iRam0002fe26 = flight_fuel_lbs;
    }
    iRam0001ff02 = (flight_fuel_lbs * 100) / iRam0002fe26;
    flightplan_2afe();
    p_char_prev = (code *)swi(0x3f);
    char_val = (*p_char_prev)(stack_frame_coords);
    p_char_curr = (char *)((int)p_score_entry + squadron_idx + 0x6c4);
    *p_char_curr = *p_char_curr + char_val;
    *(undefined2 *)(saved_bp + -0x89) = 0;
    *(undefined2 *)(saved_bp + -0x7d) = 0;
    while (*(int *)(saved_bp + -0x7d) < 8) {
      *(int *)(saved_bp + -0x89) =
           *(int *)(saved_bp + -0x89) + *(int *)(*(int *)(saved_bp + -0x7d) * 0x1c + -0x47ee);
      *(int *)(saved_bp + -0x7d) = *(int *)(saved_bp + -0x7d) + 1;
    }
    if (iRam0002fe24 < *(int *)(saved_bp + -0x89)) {
      iRam0002fe24 = *(int *)(saved_bp + -0x89);
    }
    iRam0001ff00 = (*(int *)(saved_bp + -0x89) * 100) / iRam0002fe24;
    list_entry_idx = saved_bp + -0x7b;
    wp_calc_temp = 0x1696;
    squadron_loop_idx = 0xbeaa;
    flightplan_2afe();
    p_char_prev = (code *)swi(0x3f);
    char_val = (*p_char_prev)();
    waypoint_cursor = *p_score_entry;
    p_char_curr = (char *)(waypoint_cursor + squadron_idx + 0x6c4);
    *p_char_curr = *p_char_curr + char_val;
    *p_score_entry = *(int *)(waypoint_cursor + 8) * 0x3e;
    waypoint_cursor = squadron_idx * 0x13a + 0x7a + *p_score_entry;
    *(undefined1 *)(waypoint_cursor + 4) = 0x7c;
    *p_score_entry = 0x1696;
    *(undefined2 *)(saved_bp + -1) = 0xbee6;
    cmd_window_refresh_contents();
    p_char_prev = (code *)swi(0x3f);
    (*p_char_prev)();
    *(char *)(waypoint_cursor + 0x5e) = *(char *)(waypoint_cursor + 0x5e) + (char)waypoint_cursor;
    return;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Compute auto-routing flight waypoints and evaluate threat clearance (near variant)
 *
 * Near-callable entry point for cmd_tasking_compute_flight_waypoints.
 * Computes intermediate waypoint coordinates between base and target, evaluating directional threat costs via cmd_threat_eval_path_cost.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:b9db (near)
 */
// Function: cmd_tasking_compute_flight_waypoints_near (disk_space_check_b9db at 7000:b9db)

/* WARNING: Unable to track spacebase fully for stack */

void cmd_tasking_compute_flight_waypoints_near(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  char *p_char_curr;
  code *p_char_prev;
  char char_val;
  int *saved_bp;
  int flight_slot_idx;
  undefined2 saved_ss;
  undefined2 saved_ds;
  int flight_fuel_lbs;
  int flight_heading_deg;
  int flight_speed_kts;
  int flight_alt_ft;
  int threat_threshold_max;
  int threat_threshold_min;
  int target_proximity_score;
  undefined1 stack_frame_coords [104];
  undefined2 route_loop_idx;
  undefined2 flight_loop_idx;
  undefined2 squadron_loop_idx;
  undefined2 wp_calc_temp;
  int *p_slot_data;
  
  if ((0x13 < g_overlay_operation_code) && (0x14 < g_overlay_operation_code)) {
    for (target_proximity_score = 0; target_proximity_score < 8; target_proximity_score = target_proximity_score + 1) {
      if ((*(byte *)(target_proximity_score * 0x1c + -0x4808) & 1) != 0) {
        for (threat_threshold_min = 0; threat_threshold_min < 8; threat_threshold_min = threat_threshold_min + 1) {
          if ((threat_threshold_min != target_proximity_score) && ((*(byte *)(target_proximity_score * 0x1c + -0x4808) & 1) != 0)) {
            cmd_threat_eval_path_cost();
          }
        }
      }
    }
    flight_heading_deg = -1;
    flight_speed_kts = -1;
    flight_alt_ft = 0;
    threat_threshold_max = 0;
    for (target_proximity_score = 0; target_proximity_score < 8; target_proximity_score = target_proximity_score + 1) {
      flight_slot_idx = *(int *)(target_proximity_score * 0x1c + -0x47ee);
      if (flight_alt_ft < flight_slot_idx) {
        flight_speed_kts = flight_heading_deg;
        threat_threshold_max = flight_alt_ft;
        flight_heading_deg = target_proximity_score;
        flight_alt_ft = flight_slot_idx;
      }
      else {
        flight_slot_idx = *(int *)(target_proximity_score * 0x1c + -0x47ee);
        if (threat_threshold_max < flight_slot_idx) {
          flight_speed_kts = target_proximity_score;
          threat_threshold_max = flight_slot_idx;
        }
      }
    }
    if (-1 < flight_heading_deg) {
      flight_heading_deg = flight_heading_deg * 0x1c;
      route_loop_idx = 0x24bd;
      flight_slot_idx = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(flight_slot_idx + 6) = *(undefined2 *)(flight_heading_deg + -0x4806);
      flight_loop_idx = 0x2091;
      *(undefined2 *)(flight_slot_idx + 0xe) = *(undefined2 *)(flight_heading_deg + -0x4804);
      *(undefined2 *)(flight_slot_idx + 0x16) = *(undefined2 *)(flight_heading_deg + -0x4802);
      *(undefined2 *)(flight_slot_idx + 0x1e) = *(undefined2 *)(flight_heading_deg + -0x4800);
    }
    if (-1 < flight_speed_kts) {
      flight_speed_kts = flight_speed_kts * 0x1c;
      squadron_loop_idx = 0x24bd;
      flight_slot_idx = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(flight_slot_idx + 8) = *(undefined2 *)(flight_speed_kts + -0x4806);
      wp_calc_temp = 0x2091;
      *(undefined2 *)(flight_slot_idx + 0x10) = *(undefined2 *)(flight_speed_kts + -0x4804);
      *(undefined2 *)(flight_slot_idx + 0x18) = *(undefined2 *)(flight_speed_kts + -0x4802);
      *(undefined2 *)(flight_slot_idx + 0x20) = *(undefined2 *)(flight_speed_kts + -0x4800);
    }
    for (target_proximity_score = 0; target_proximity_score < 8; target_proximity_score = target_proximity_score + 1) {
      if ((*(byte *)(target_proximity_score * 0x1c + -0x4728) & 1) != 0) {
        for (threat_threshold_min = 0; threat_threshold_min < 8; threat_threshold_min = threat_threshold_min + 1) {
          if ((threat_threshold_min != target_proximity_score) && ((*(byte *)(target_proximity_score * 0x1c + -0x4728) & 1) != 0)) {
            cmd_threat_eval_path_cost_alt();
          }
        }
      }
    }
    flight_heading_deg = -1;
    flight_speed_kts = -1;
    flight_alt_ft = 0;
    threat_threshold_max = 0;
    for (target_proximity_score = 0; target_proximity_score < 8; target_proximity_score = target_proximity_score + 1) {
      flight_slot_idx = *(int *)(target_proximity_score * 0x1c + -0x470e);
      if (flight_slot_idx < flight_alt_ft) {
        flight_slot_idx = *(int *)(target_proximity_score * 0x1c + -0x470e);
        if (threat_threshold_max <= flight_slot_idx) {
          flight_speed_kts = target_proximity_score;
          threat_threshold_max = flight_slot_idx;
        }
      }
      else {
        flight_speed_kts = flight_heading_deg;
        threat_threshold_max = flight_alt_ft;
        flight_heading_deg = target_proximity_score;
        flight_alt_ft = flight_slot_idx;
      }
    }
    if (-1 < flight_heading_deg) {
      flight_heading_deg = flight_heading_deg * 0x1c;
      flight_slot_idx = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(flight_slot_idx + 10) = *(undefined2 *)(flight_heading_deg + -0x4726);
      *(undefined2 *)(flight_slot_idx + 0x12) = *(undefined2 *)(flight_heading_deg + -0x4724);
      *(undefined2 *)(flight_slot_idx + 0x1a) = *(undefined2 *)(flight_heading_deg + -0x4722);
      *(undefined2 *)(flight_slot_idx + 0x22) = *(undefined2 *)(flight_heading_deg + -0x4720);
    }
    if (-1 < flight_speed_kts) {
      flight_speed_kts = flight_speed_kts * 0x1c;
      flight_slot_idx = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(flight_slot_idx + 0xc) = *(undefined2 *)(flight_speed_kts + -0x4726);
      *(undefined2 *)(flight_slot_idx + 0x14) = *(undefined2 *)(flight_speed_kts + -0x4724);
      *(undefined2 *)(flight_slot_idx + 0x1c) = *(undefined2 *)(flight_speed_kts + -0x4722);
      *(undefined2 *)(flight_slot_idx + 0x24) = *(undefined2 *)(flight_speed_kts + -0x4720);
    }
    flight_fuel_lbs = 0;
    for (target_proximity_score = 0; target_proximity_score < 8; target_proximity_score = target_proximity_score + 1) {
      flight_fuel_lbs = flight_fuel_lbs + *(int *)(target_proximity_score * 0x1c + -0x470e);
    }
    if (iRam0002fe26 < flight_fuel_lbs) {
      iRam0002fe26 = flight_fuel_lbs;
    }
    iRam0001ff02 = (flight_fuel_lbs * 100) / iRam0002fe26;
    flightplan_2afe();
    p_char_prev = (code *)swi(0x3f);
    char_val = (*p_char_prev)(stack_frame_coords);
    p_char_curr = (char *)((int)saved_bp + squadron_idx + 0x6c4);
    *p_char_curr = *p_char_curr + char_val;
    saved_bp[-0x45] = 0;
    saved_bp[-0x3f] = 0;
    while (saved_bp[-0x3f] < 8) {
      saved_bp[-0x45] = saved_bp[-0x45] + *(int *)(saved_bp[-0x3f] * 0x1c + -0x47ee);
      saved_bp[-0x3f] = saved_bp[-0x3f] + 1;
    }
    if (iRam0002fe24 < saved_bp[-0x45]) {
      iRam0002fe24 = saved_bp[-0x45];
    }
    iRam0001ff00 = (saved_bp[-0x45] * 100) / iRam0002fe24;
    p_slot_data = saved_bp + -0x3e;
    wp_calc_temp = 0x1696;
    squadron_loop_idx = 0xbeaa;
    flightplan_2afe();
    p_char_prev = (code *)swi(0x3f);
    char_val = (*p_char_prev)();
    flight_slot_idx = *saved_bp;
    p_char_curr = (char *)(flight_slot_idx + squadron_idx + 0x6c4);
    *p_char_curr = *p_char_curr + char_val;
    *saved_bp = *(int *)(flight_slot_idx + 8) * 0x3e;
    flight_slot_idx = squadron_idx * 0x13a + 0x7a + *saved_bp;
    *(undefined1 *)(flight_slot_idx + 4) = 0x7c;
    *saved_bp = 0x1696;
    saved_bp[-1] = 0xbee6;
    cmd_window_refresh_contents();
    p_char_prev = (code *)swi(0x3f);
    (*p_char_prev)();
    *(char *)(flight_slot_idx + 0x5e) = *(char *)(flight_slot_idx + 0x5e) + (char)flight_slot_idx;
    return;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate directional threat cost for waypoint coordinates
 *
 * Performs 8-direction threat cost evaluation for waypoint coordinates (wp_x, wp_y) using threat array lookup and returns accumulated threat clearance penalty.
 *
 * @param caller_cs Calling code segment context.
 * @param wp_x Horizontal waypoint coordinate.
 * @param wp_y Vertical waypoint coordinate.
 *
 * @return undefined2 Accumulated path threat clearance penalty score
 *
 * Address: 7000:bef3 (far)
 */
// Function: cmd_threat_eval_path_cost (disk_space_check_bef3 at 7000:bef3)

undefined2 cmd_threat_eval_path_cost(undefined2 caller_cs,int wp_x,int wp_y)

{
  int *p_target_val;
  int calc_offset;
  int squadron_rec_offset;
  int *p_score_entry;
  int saved_bp;
  undefined2 saved_ss;
  int coord_max_x;
  int coord_max_y;
  int coord_min_x;
  int coord_min_y;
  int threat_row_buf_2 [8];
  int threat_row_buf_1 [8];
  int stack_parent_bp;
  
  stack_parent_bp = saved_bp + 1;
  func_0x00018942();
  func_0x00018942(0x1894,threat_row_buf_1);
  threat_row_buf_1[wp_y] = 0;
  coord_min_x = 1;
  while (coord_min_x != 0) {
    coord_min_x = 0;
    for (coord_max_y = 0; coord_max_y < 8; coord_max_y = coord_max_y + 1) {
      if (threat_row_buf_1[coord_max_y] != -1) {
        for (coord_min_y = 0; coord_min_y < 4; coord_min_y = coord_min_y + 1) {
          p_score_entry = (int *)(coord_max_y * 0x1c + -0x47fe + coord_min_y * 2);
          calc_offset = *p_score_entry;
          if (calc_offset != -1) {
            squadron_rec_offset = threat_row_buf_1[calc_offset];
            if ((squadron_rec_offset == -1) || (threat_row_buf_1[coord_max_y] + 1 < squadron_rec_offset)) {
              threat_row_buf_1[calc_offset] = threat_row_buf_1[coord_max_y] + 1;
              threat_row_buf_2[*p_score_entry] = coord_max_y;
              coord_min_x = coord_min_x + 1;
            }
          }
        }
      }
    }
  }
  if (threat_row_buf_1[wp_x] != -1) {
    coord_max_x = wp_x;
    p_target_val = (int *)(wp_x * 0x1c + -0x47ee);
    *p_target_val = *p_target_val + 1;
    while( true ) {
      if (coord_max_x == -1) {
        return 1;
      }
      if (coord_max_x == wp_y) break;
      coord_max_x = threat_row_buf_2[coord_max_x];
      p_target_val = (int *)(coord_max_x * 0x1c + -0x47ee);
      *p_target_val = *p_target_val + 1;
      if (coord_max_x == wp_y) {
        return 1;
      }
    }
    return 1;
  }
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate directional threat cost for waypoint coordinates (near variant)
 *
 * Near-callable entry point for cmd_threat_eval_path_cost.
 * Performs 8-direction threat cost evaluation for waypoint coordinates (wp_x, wp_y) using threat array lookup and returns accumulated threat clearance penalty.
 *
 * @param caller_cs Calling code segment context.
 * @param wp_x Horizontal waypoint coordinate.
 * @param wp_y Vertical waypoint coordinate.
 *
 * @return undefined2 Accumulated path threat clearance penalty score
 *
 * Address: 7000:bef4 (near)
 */
// Function: cmd_threat_eval_path_cost_near (disk_space_check_bef4 at 7000:bef4)

undefined2 cmd_threat_eval_path_cost_near(undefined2 caller_cs,int wp_x,int wp_y)

{
  int *p_target_val;
  int calc_offset;
  int squadron_rec_offset;
  int *p_score_entry;
  undefined2 saved_ss;
  int coord_max_x;
  int coord_max_y;
  int coord_min_x;
  int coord_min_y;
  int threat_row_buf_2 [8];
  int threat_row_buf_1 [8];
  
  func_0x00018942();
  func_0x00018942(0x1894,threat_row_buf_1);
  threat_row_buf_1[wp_y] = 0;
  coord_min_x = 1;
  while (coord_min_x != 0) {
    coord_min_x = 0;
    for (coord_max_y = 0; coord_max_y < 8; coord_max_y = coord_max_y + 1) {
      if (threat_row_buf_1[coord_max_y] != -1) {
        for (coord_min_y = 0; coord_min_y < 4; coord_min_y = coord_min_y + 1) {
          p_score_entry = (int *)(coord_max_y * 0x1c + -0x47fe + coord_min_y * 2);
          calc_offset = *p_score_entry;
          if (calc_offset != -1) {
            squadron_rec_offset = threat_row_buf_1[calc_offset];
            if ((squadron_rec_offset == -1) || (threat_row_buf_1[coord_max_y] + 1 < squadron_rec_offset)) {
              threat_row_buf_1[calc_offset] = threat_row_buf_1[coord_max_y] + 1;
              threat_row_buf_2[*p_score_entry] = coord_max_y;
              coord_min_x = coord_min_x + 1;
            }
          }
        }
      }
    }
  }
  if (threat_row_buf_1[wp_x] != -1) {
    coord_max_x = wp_x;
    p_target_val = (int *)(wp_x * 0x1c + -0x47ee);
    *p_target_val = *p_target_val + 1;
    while( true ) {
      if (coord_max_x == -1) {
        return 1;
      }
      if (coord_max_x == wp_y) break;
      coord_max_x = threat_row_buf_2[coord_max_x];
      p_target_val = (int *)(coord_max_x * 0x1c + -0x47ee);
      *p_target_val = *p_target_val + 1;
      if (coord_max_x == wp_y) {
        return 1;
      }
    }
    return 1;
  }
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate directional threat cost using inverted search vectors
 *
 * Alternative directional threat cost evaluator utilizing inverted search vector sequence to find lower-threat approach angles.
 *
 * @param caller_cs Calling code segment context.
 * @param wp_x Horizontal waypoint coordinate.
 * @param wp_y Vertical waypoint coordinate.
 *
 * @return undefined2 Accumulated path threat clearance penalty score
 *
 * Address: 7000:c035 (far)
 */
// Function: cmd_threat_eval_path_cost_alt (disk_space_check_c035 at 7000:c035)

undefined2 cmd_threat_eval_path_cost_alt(undefined2 caller_cs,int wp_x,int wp_y)

{
  int *p_target_val;
  int calc_offset;
  int squadron_rec_offset;
  int *p_score_entry;
  int saved_bp;
  undefined2 saved_ss;
  int coord_max_x;
  int coord_max_y;
  int coord_min_x;
  int coord_min_y;
  int threat_row_buf_2 [8];
  int threat_row_buf_1 [8];
  int stack_parent_bp;
  
  stack_parent_bp = saved_bp + 1;
  func_0x00018942();
  func_0x00018942(0x1894,threat_row_buf_1);
  threat_row_buf_1[wp_y] = 0;
  coord_min_x = 1;
  while (coord_min_x != 0) {
    coord_min_x = 0;
    for (coord_max_y = 0; coord_max_y < 8; coord_max_y = coord_max_y + 1) {
      if (threat_row_buf_1[coord_max_y] != -1) {
        for (coord_min_y = 0; coord_min_y < 4; coord_min_y = coord_min_y + 1) {
          p_score_entry = (int *)(coord_max_y * 0x1c + -0x471e + coord_min_y * 2);
          calc_offset = *p_score_entry;
          if (calc_offset != -1) {
            squadron_rec_offset = threat_row_buf_1[calc_offset];
            if ((squadron_rec_offset == -1) || (threat_row_buf_1[coord_max_y] + 1 < squadron_rec_offset)) {
              threat_row_buf_1[calc_offset] = threat_row_buf_1[coord_max_y] + 1;
              threat_row_buf_2[*p_score_entry] = coord_max_y;
              coord_min_x = coord_min_x + 1;
            }
          }
        }
      }
    }
  }
  if (threat_row_buf_1[wp_x] != -1) {
    coord_max_x = wp_x;
    p_target_val = (int *)(wp_x * 0x1c + -0x470e);
    *p_target_val = *p_target_val + 1;
    while( true ) {
      if (coord_max_x == -1) {
        return 1;
      }
      if (coord_max_x == wp_y) break;
      coord_max_x = threat_row_buf_2[coord_max_x];
      p_target_val = (int *)(coord_max_x * 0x1c + -0x470e);
      *p_target_val = *p_target_val + 1;
      if (coord_max_x == wp_y) {
        return 1;
      }
    }
    return 1;
  }
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate directional threat cost using inverted search vectors (near variant)
 *
 * Near-callable entry point for cmd_threat_eval_path_cost_alt.
 * Alternative directional threat cost evaluator utilizing inverted search vector sequence to find lower-threat approach angles.
 *
 * @param caller_cs Calling code segment context.
 * @param wp_x Horizontal waypoint coordinate.
 * @param wp_y Vertical waypoint coordinate.
 *
 * @return undefined2 Accumulated path threat clearance penalty score
 *
 * Address: 7000:c036 (near)
 */
// Function: cmd_threat_eval_path_cost_alt_near (disk_space_check_c036 at 7000:c036)

undefined2 cmd_threat_eval_path_cost_alt_near(undefined2 caller_cs,int wp_x,int wp_y)

{
  int *p_target_val;
  int calc_offset;
  int squadron_rec_offset;
  int *p_score_entry;
  undefined2 saved_ss;
  int coord_max_x;
  int coord_max_y;
  int coord_min_x;
  int coord_min_y;
  int threat_row_buf_2 [8];
  int threat_row_buf_1 [8];
  
  func_0x00018942();
  func_0x00018942(0x1894,threat_row_buf_1);
  threat_row_buf_1[wp_y] = 0;
  coord_min_x = 1;
  while (coord_min_x != 0) {
    coord_min_x = 0;
    for (coord_max_y = 0; coord_max_y < 8; coord_max_y = coord_max_y + 1) {
      if (threat_row_buf_1[coord_max_y] != -1) {
        for (coord_min_y = 0; coord_min_y < 4; coord_min_y = coord_min_y + 1) {
          p_score_entry = (int *)(coord_max_y * 0x1c + -0x471e + coord_min_y * 2);
          calc_offset = *p_score_entry;
          if (calc_offset != -1) {
            squadron_rec_offset = threat_row_buf_1[calc_offset];
            if ((squadron_rec_offset == -1) || (threat_row_buf_1[coord_max_y] + 1 < squadron_rec_offset)) {
              threat_row_buf_1[calc_offset] = threat_row_buf_1[coord_max_y] + 1;
              threat_row_buf_2[*p_score_entry] = coord_max_y;
              coord_min_x = coord_min_x + 1;
            }
          }
        }
      }
    }
  }
  if (threat_row_buf_1[wp_x] != -1) {
    coord_max_x = wp_x;
    p_target_val = (int *)(wp_x * 0x1c + -0x470e);
    *p_target_val = *p_target_val + 1;
    while( true ) {
      if (coord_max_x == -1) {
        return 1;
      }
      if (coord_max_x == wp_y) break;
      coord_max_x = threat_row_buf_2[coord_max_x];
      p_target_val = (int *)(coord_max_x * 0x1c + -0x470e);
      *p_target_val = *p_target_val + 1;
      if (coord_max_x == wp_y) {
        return 1;
      }
    }
    return 1;
  }
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Assign Precision Strike mission to squadron flight
 *
 * Sets flight tasking status to Strike (0x7c at offset 0x7e) when overlay operation code exceeds 24, and triggers Command Window refresh.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:c177 (far)
 */
// Function: cmd_tasking_assign_mission_strike (disk_space_check_c177 at 7000:c177)

void cmd_tasking_assign_mission_strike(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Assign Precision Strike mission to squadron flight (near variant)
 *
 * Near-callable entry point for cmd_tasking_assign_mission_strike.
 * Sets flight tasking status to Strike (0x7c at offset 0x7e) when overlay operation code exceeds 24, and triggers Command Window refresh.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:c178 (near)
 */
// Function: cmd_tasking_assign_mission_strike_near (disk_space_check_c178 at 7000:c178)

void cmd_tasking_assign_mission_strike_near(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Assign Offensive Counter Air (OCA) mission to squadron flight
 *
 * Sets flight tasking status to OCA airfield attack (0x7c at offset 0x7e) and triggers Command Window refresh.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:c1b8 (far)
 */
// Function: cmd_tasking_assign_mission_oca (disk_space_check_c1b8 at 7000:c1b8)

void cmd_tasking_assign_mission_oca(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Assign Offensive Counter Air (OCA) mission to squadron flight (near variant)
 *
 * Near-callable entry point for cmd_tasking_assign_mission_oca.
 * Sets flight tasking status to OCA airfield attack (0x7c at offset 0x7e) and triggers Command Window refresh.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:c1b9 (near)
 */
// Function: cmd_tasking_assign_mission_oca_near (disk_space_check_c1b9 at 7000:c1b9)

void cmd_tasking_assign_mission_oca_near(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Find highest priority target from 16 threat candidates
 *
 * Scans 16 target candidates (0x10) in threat array (-0x48c8) and identifies candidate slot with maximum threat score exceeding threshold of 7.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:c1f9 (far)
 */
// Function: cmd_threat_find_highest_priority_target (disk_space_check_c1f9 at 7000:c1f9)

void cmd_threat_find_highest_priority_target(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  int calc_index;
  int calc_offset;
  undefined2 saved_ds;
  undefined2 threat_search_loop;
  undefined2 best_candidate_idx;
  undefined2 threat_candidate_score;
  
  if ((4 < g_overlay_operation_code) && (3 < g_overlay_operation_code)) {
    best_candidate_idx = -1;
    threat_candidate_score = 0;
    for (threat_search_loop = 0; calc_offset = best_candidate_idx, threat_search_loop < 0x10; threat_search_loop = threat_search_loop + 1) {
      calc_offset = *(int *)(threat_search_loop * 2 + -0x48c8);
      if ((7 < calc_offset) && (threat_candidate_score <= calc_offset)) {
        best_candidate_idx = threat_search_loop;
        threat_candidate_score = calc_offset;
      }
    }
    if (-1 < best_candidate_idx) {
      calc_index = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(calc_index + 6) = *(undefined2 *)(best_candidate_idx * 2 + -0x4908);
      *(undefined2 *)(calc_index + 0xe) = *(undefined2 *)(best_candidate_idx * 2 + -0x48e8);
      *(undefined2 *)(calc_index + 0x16) = 0;
      *(undefined2 *)(calc_index + 0x1e) = 0;
    }
    best_candidate_idx = -1;
    threat_candidate_score = 0;
    for (threat_search_loop = 0; threat_search_loop < 0x10; threat_search_loop = threat_search_loop + 1) {
      if (((threat_search_loop != calc_offset) && (7 < *(int *)(threat_search_loop * 2 + -0x48c8))) &&
         (threat_candidate_score <= *(int *)(threat_search_loop * 2 + -0x48c8))) {
        best_candidate_idx = threat_search_loop;
        threat_candidate_score = *(int *)(threat_search_loop * 2 + -0x48c8);
      }
    }
    if (-1 < best_candidate_idx) {
      calc_offset = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(calc_offset + 8) = *(undefined2 *)(best_candidate_idx * 2 + -0x4908);
      *(undefined2 *)(calc_offset + 0x10) = *(undefined2 *)(best_candidate_idx * 2 + -0x48e8);
      *(undefined2 *)(calc_offset + 0x18) = 0;
      *(undefined2 *)(calc_offset + 0x20) = 0;
    }
    best_candidate_idx = -1;
    threat_candidate_score = 0;
    for (threat_search_loop = 0; calc_offset = best_candidate_idx, threat_search_loop < 0x10; threat_search_loop = threat_search_loop + 1) {
      calc_offset = *(int *)(threat_search_loop * 2 + -0x4868);
      if ((7 < calc_offset) && (threat_candidate_score <= calc_offset)) {
        best_candidate_idx = threat_search_loop;
        threat_candidate_score = calc_offset;
      }
    }
    if (-1 < best_candidate_idx) {
      calc_index = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(calc_index + 10) = *(undefined2 *)(best_candidate_idx * 2 + -0x48a8);
      *(undefined2 *)(calc_index + 0x12) = *(undefined2 *)(best_candidate_idx * 2 + -0x4888);
      *(undefined2 *)(calc_index + 0x1a) = 0;
      *(undefined2 *)(calc_index + 0x22) = 0;
    }
    best_candidate_idx = -1;
    threat_candidate_score = 0;
    for (threat_search_loop = 0; threat_search_loop < 0x10; threat_search_loop = threat_search_loop + 1) {
      if (((threat_search_loop != calc_offset) && (7 < *(int *)(threat_search_loop * 2 + -0x4868))) &&
         (threat_candidate_score <= *(int *)(threat_search_loop * 2 + -0x4868))) {
        best_candidate_idx = threat_search_loop;
        threat_candidate_score = *(int *)(threat_search_loop * 2 + -0x4868);
      }
    }
    if (-1 < best_candidate_idx) {
      calc_offset = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(calc_offset + 0xc) = *(undefined2 *)(best_candidate_idx * 2 + -0x48a8);
      *(undefined2 *)(calc_offset + 0x14) = *(undefined2 *)(best_candidate_idx * 2 + -0x4888);
      *(undefined2 *)(calc_offset + 0x1c) = 0;
      *(undefined2 *)(calc_offset + 0x24) = 0;
    }
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
    return;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Find highest priority target from 16 threat candidates (near variant)
 *
 * Near-callable entry point for cmd_threat_find_highest_priority_target.
 * Scans 16 target candidates (0x10) in threat array (-0x48c8) and identifies candidate slot with maximum threat score exceeding threshold of 7.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:c1fa (near)
 */
// Function: cmd_threat_find_highest_priority_target_near (disk_space_check_c1fa at 7000:c1fa)

void cmd_threat_find_highest_priority_target_near(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  int calc_index;
  int calc_offset;
  undefined2 saved_ds;
  undefined2 threat_search_loop;
  undefined2 best_candidate_idx;
  undefined2 threat_candidate_score;
  
  if ((4 < g_overlay_operation_code) && (3 < g_overlay_operation_code)) {
    best_candidate_idx = -1;
    threat_candidate_score = 0;
    for (threat_search_loop = 0; calc_offset = best_candidate_idx, threat_search_loop < 0x10; threat_search_loop = threat_search_loop + 1) {
      calc_offset = *(int *)(threat_search_loop * 2 + -0x48c8);
      if ((7 < calc_offset) && (threat_candidate_score <= calc_offset)) {
        best_candidate_idx = threat_search_loop;
        threat_candidate_score = calc_offset;
      }
    }
    if (-1 < best_candidate_idx) {
      calc_index = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(calc_index + 6) = *(undefined2 *)(best_candidate_idx * 2 + -0x4908);
      *(undefined2 *)(calc_index + 0xe) = *(undefined2 *)(best_candidate_idx * 2 + -0x48e8);
      *(undefined2 *)(calc_index + 0x16) = 0;
      *(undefined2 *)(calc_index + 0x1e) = 0;
    }
    best_candidate_idx = -1;
    threat_candidate_score = 0;
    for (threat_search_loop = 0; threat_search_loop < 0x10; threat_search_loop = threat_search_loop + 1) {
      if (((threat_search_loop != calc_offset) && (7 < *(int *)(threat_search_loop * 2 + -0x48c8))) &&
         (threat_candidate_score <= *(int *)(threat_search_loop * 2 + -0x48c8))) {
        best_candidate_idx = threat_search_loop;
        threat_candidate_score = *(int *)(threat_search_loop * 2 + -0x48c8);
      }
    }
    if (-1 < best_candidate_idx) {
      calc_offset = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(calc_offset + 8) = *(undefined2 *)(best_candidate_idx * 2 + -0x4908);
      *(undefined2 *)(calc_offset + 0x10) = *(undefined2 *)(best_candidate_idx * 2 + -0x48e8);
      *(undefined2 *)(calc_offset + 0x18) = 0;
      *(undefined2 *)(calc_offset + 0x20) = 0;
    }
    best_candidate_idx = -1;
    threat_candidate_score = 0;
    for (threat_search_loop = 0; calc_offset = best_candidate_idx, threat_search_loop < 0x10; threat_search_loop = threat_search_loop + 1) {
      calc_offset = *(int *)(threat_search_loop * 2 + -0x4868);
      if ((7 < calc_offset) && (threat_candidate_score <= calc_offset)) {
        best_candidate_idx = threat_search_loop;
        threat_candidate_score = calc_offset;
      }
    }
    if (-1 < best_candidate_idx) {
      calc_index = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(calc_index + 10) = *(undefined2 *)(best_candidate_idx * 2 + -0x48a8);
      *(undefined2 *)(calc_index + 0x12) = *(undefined2 *)(best_candidate_idx * 2 + -0x4888);
      *(undefined2 *)(calc_index + 0x1a) = 0;
      *(undefined2 *)(calc_index + 0x22) = 0;
    }
    best_candidate_idx = -1;
    threat_candidate_score = 0;
    for (threat_search_loop = 0; threat_search_loop < 0x10; threat_search_loop = threat_search_loop + 1) {
      if (((threat_search_loop != calc_offset) && (7 < *(int *)(threat_search_loop * 2 + -0x4868))) &&
         (threat_candidate_score <= *(int *)(threat_search_loop * 2 + -0x4868))) {
        best_candidate_idx = threat_search_loop;
        threat_candidate_score = *(int *)(threat_search_loop * 2 + -0x4868);
      }
    }
    if (-1 < best_candidate_idx) {
      calc_offset = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(calc_offset + 0xc) = *(undefined2 *)(best_candidate_idx * 2 + -0x48a8);
      *(undefined2 *)(calc_offset + 0x14) = *(undefined2 *)(best_candidate_idx * 2 + -0x4888);
      *(undefined2 *)(calc_offset + 0x1c) = 0;
      *(undefined2 *)(calc_offset + 0x24) = 0;
    }
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
    return;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Plan complete multi-leg ingress and egress route corridors
 *
 * Calculates ingress, initial point (IP), target run, and egress waypoint legs, updating waypoint distance tables and flight profile records.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:c51f (far)
 */
// Function: cmd_route_plan_ingress_egress_corridor (disk_space_check_c51f at 7000:c51f)

void cmd_route_plan_ingress_egress_corridor(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  int calc_index;
  int calc_offset;
  int saved_bp;
  undefined2 *p_waypoint_word;
  undefined2 saved_cs;
  undefined2 saved_ds;
  int waypoint_total_legs;
  undefined2 tasking_profile_code;
  undefined2 waypoint_profile_code;
  int threat_accum_x;
  int threat_accum_y;
  int waypoint_dist_x;
  int waypoint_dist_y;
  int egress_heading;
  undefined2 squadron_profile_code;
  undefined2 airfield_profile_code;
  undefined2 route_profile_code;
  int ingress_heading;
  undefined2 target_profile_code;
  undefined2 *p_coord_val_52;
  undefined2 *p_coord_val_50;
  undefined2 flight_profile_code;
  int threat_weight_x;
  int threat_weight_y;
  undefined2 calc_coord_z;
  undefined2 calc_coord_y;
  undefined2 calc_coord_x;
  int route_corridor_idx;
  undefined2 route_waypoint_count;
  undefined2 *p_coord_val_3a;
  undefined2 *p_coord_val_38;
  undefined2 corridor_loop_idx;
  int candidate_score_y;
  int threat_eval_y;
  undefined2 threat_cell_val_4;
  undefined2 threat_cell_val_3;
  undefined2 threat_cell_val_2;
  int coord_min_y;
  undefined2 best_threat_idx;
  undefined2 *p_coord_val_20;
  undefined2 *p_coord_val_1e;
  undefined2 best_candidate_idx;
  int calc_delta_x;
  int calc_delta_y;
  undefined2 squadron_loop_idx;
  undefined2 wp_calc_temp;
  undefined2 loop_col_idx;
  int dialog_flags;
  undefined2 target_payload;
  undefined2 *p_coord_val_8;
  undefined2 *p_coord_val_6;
  undefined2 target_heading;
  int stack_parent_bp;
  
  stack_parent_bp = saved_bp + 1;
  if ((4 < g_overlay_operation_code) && (3 < g_overlay_operation_code)) {
    threat_accum_x = -1;
    waypoint_dist_x = 0;
    for (waypoint_total_legs = 2; waypoint_total_legs < 0x10; waypoint_total_legs = waypoint_total_legs + 1) {
      waypoint_dist_y = waypoint_total_legs * 2;
      calc_offset = *(int *)(waypoint_dist_y + -0x48c8) -
              (int)*(char *)(*(int *)(waypoint_dist_y + -0x48e8) * 0x20 + -0x47c8 +
                            *(int *)(waypoint_dist_y + -0x4908));
      if (waypoint_dist_x <= calc_offset) {
        threat_accum_x = waypoint_total_legs;
        waypoint_dist_x = calc_offset;
      }
    }
    if (-1 < threat_accum_x) {
      egress_heading = threat_accum_x * 2;
      p_coord_val_52 = (undefined2 *)(egress_heading + -0x4908);
      squadron_profile_code = 0x24bd;
      ingress_heading = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(ingress_heading + 6) = *p_coord_val_52;
      airfield_profile_code = 0x2091;
      route_profile_code = 0x24bd;
      *(undefined2 *)(ingress_heading + 0xe) = *(undefined2 *)(egress_heading + -0x48e8);
      p_waypoint_word = (undefined2 *)(ingress_heading + 0x16);
      *p_waypoint_word = 0;
      target_profile_code = 0x2091;
      p_coord_val_50 = (undefined2 *)(ingress_heading + 0x1e);
      *p_coord_val_50 = 0;
      tasking_profile_code = 0;
      waypoint_profile_code = 0;
      flight_profile_code = 0x2091;
      if (g_theater_side_mode == 0) {
        saved_cs = 0x11c2;
        calc_offset = func_0x00012125();
        if (calc_offset != 0) {
          calc_offset = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
          *(undefined2 *)(calc_offset + 0x16) = tasking_profile_code;
          *(undefined2 *)(calc_offset + 0x1e) = waypoint_profile_code;
        }
      }
      else {
        saved_cs = 0x11c2;
        calc_offset = func_0x00012125();
        if (calc_offset != 0) {
          *p_waypoint_word = tasking_profile_code;
          *p_coord_val_50 = waypoint_profile_code;
        }
      }
    }
    calc_offset = threat_accum_x;
    threat_accum_y = threat_accum_x;
    threat_accum_x = -1;
    waypoint_dist_x = 0;
    for (waypoint_total_legs = 2; waypoint_total_legs < 0x10; waypoint_total_legs = waypoint_total_legs + 1) {
      threat_weight_x = waypoint_total_legs * 2;
      calc_index = (int)*(char *)(*(int *)(threat_weight_x + -0x48e8) * 0x20 + -0x47c8 +
                            *(int *)(threat_weight_x + -0x4908));
      if ((calc_offset != waypoint_total_legs) && (waypoint_dist_x <= *(int *)(threat_weight_x + -0x48c8) - calc_index)) {
        threat_accum_x = waypoint_total_legs;
        waypoint_dist_x = *(int *)(threat_weight_x + -0x48c8) - calc_index;
      }
    }
    if (-1 < threat_accum_x) {
      threat_weight_y = threat_accum_x * 2;
      p_coord_val_3a = (undefined2 *)(threat_weight_y + -0x4908);
      calc_coord_z = 0x24bd;
      route_corridor_idx = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(route_corridor_idx + 8) = *p_coord_val_3a;
      calc_coord_y = 0x2091;
      calc_coord_x = 0x24bd;
      *(undefined2 *)(route_corridor_idx + 0x10) = *(undefined2 *)(threat_weight_y + -0x48e8);
      p_waypoint_word = (undefined2 *)(route_corridor_idx + 0x18);
      *p_waypoint_word = 0;
      route_waypoint_count = 0x2091;
      p_coord_val_38 = (undefined2 *)(route_corridor_idx + 0x20);
      *p_coord_val_38 = 0;
      tasking_profile_code = 0;
      waypoint_profile_code = 0;
      corridor_loop_idx = 0x2091;
      if (g_theater_side_mode == 0) {
        calc_offset = func_0x00012125(saved_cs,0x5a,*(undefined2 *)(threat_accum_x * 2 + -0x4908),
                                *(undefined2 *)(threat_accum_x * 2 + -0x48e8),&tasking_profile_code);
        saved_cs = 0x11c2;
        if (calc_offset != 0) {
          calc_offset = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
          *(undefined2 *)(calc_offset + 0x18) = tasking_profile_code;
          *(undefined2 *)(calc_offset + 0x20) = waypoint_profile_code;
        }
      }
      else {
        calc_offset = func_0x00012125(saved_cs,0x42,*p_coord_val_3a,*(undefined2 *)(threat_weight_y + -0x48e8),
                                &tasking_profile_code);
        saved_cs = 0x11c2;
        if (calc_offset != 0) {
          *p_waypoint_word = tasking_profile_code;
          *p_coord_val_38 = waypoint_profile_code;
        }
      }
    }
    threat_accum_x = -1;
    waypoint_dist_x = 0;
    for (waypoint_total_legs = 2; waypoint_total_legs < 0x10; waypoint_total_legs = waypoint_total_legs + 1) {
      candidate_score_y = waypoint_total_legs * 2;
      calc_offset = *(int *)(candidate_score_y + -0x4868) -
              (int)*(char *)(*(int *)(candidate_score_y + -0x4888) * 0x20 + -0x47c8 +
                            *(int *)(candidate_score_y + -0x48a8));
      if (waypoint_dist_x <= calc_offset) {
        threat_accum_x = waypoint_total_legs;
        waypoint_dist_x = calc_offset;
      }
    }
    if (-1 < threat_accum_x) {
      threat_eval_y = threat_accum_x * 2;
      p_coord_val_20 = (undefined2 *)(threat_eval_y + -0x48a8);
      threat_cell_val_4 = 0x24bd;
      coord_min_y = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(coord_min_y + 10) = *p_coord_val_20;
      threat_cell_val_3 = 0x2091;
      threat_cell_val_2 = 0x24bd;
      *(undefined2 *)(coord_min_y + 0x12) = *(undefined2 *)(threat_eval_y + -0x4888);
      p_waypoint_word = (undefined2 *)(coord_min_y + 0x1a);
      *p_waypoint_word = 0;
      best_threat_idx = 0x2091;
      p_coord_val_1e = (undefined2 *)(coord_min_y + 0x22);
      *p_coord_val_1e = 0;
      tasking_profile_code = 0;
      waypoint_profile_code = 0;
      best_candidate_idx = 0x2091;
      if (g_theater_side_mode == 0) {
        calc_offset = func_0x00012125(saved_cs,0x5a,*(undefined2 *)(threat_accum_x * 2 + -0x48a8),
                                *(undefined2 *)(threat_accum_x * 2 + -0x4888),&tasking_profile_code);
        saved_cs = 0x11c2;
        if (calc_offset != 0) {
          calc_offset = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
          *(undefined2 *)(calc_offset + 0x1a) = tasking_profile_code;
          *(undefined2 *)(calc_offset + 0x22) = waypoint_profile_code;
        }
      }
      else {
        calc_offset = func_0x00012125(saved_cs,0x5a,*p_coord_val_20,*(undefined2 *)(threat_eval_y + -0x4888),
                                &tasking_profile_code);
        saved_cs = 0x11c2;
        if (calc_offset != 0) {
          *p_waypoint_word = tasking_profile_code;
          *p_coord_val_1e = waypoint_profile_code;
        }
      }
    }
    calc_offset = threat_accum_x;
    threat_accum_y = threat_accum_x;
    threat_accum_x = -1;
    waypoint_dist_x = 0;
    for (waypoint_total_legs = 2; waypoint_total_legs < 0x10; waypoint_total_legs = waypoint_total_legs + 1) {
      calc_delta_x = waypoint_total_legs * 2;
      calc_index = (int)*(char *)(*(int *)(calc_delta_x + -0x4888) * 0x20 + -0x47c8 +
                            *(int *)(calc_delta_x + -0x48a8));
      if ((waypoint_total_legs != calc_offset) && (waypoint_dist_x <= *(int *)(calc_delta_x + -0x4868) - calc_index)) {
        threat_accum_x = waypoint_total_legs;
        waypoint_dist_x = *(int *)(calc_delta_x + -0x4868) - calc_index;
      }
    }
    if (-1 < threat_accum_x) {
      calc_delta_y = threat_accum_x * 2;
      p_coord_val_8 = (undefined2 *)(calc_delta_y + -0x48a8);
      squadron_loop_idx = 0x24bd;
      dialog_flags = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(dialog_flags + 0xc) = *p_coord_val_8;
      wp_calc_temp = 0x2091;
      loop_col_idx = 0x24bd;
      *(undefined2 *)(dialog_flags + 0x14) = *(undefined2 *)(calc_delta_y + -0x4888);
      p_waypoint_word = (undefined2 *)(dialog_flags + 0x1c);
      *p_waypoint_word = 0;
      target_payload = 0x2091;
      p_coord_val_6 = (undefined2 *)(dialog_flags + 0x24);
      *p_coord_val_6 = 0;
      tasking_profile_code = 0;
      waypoint_profile_code = 0;
      target_heading = 0x2091;
      if (g_theater_side_mode == 0) {
        calc_offset = func_0x00012125(saved_cs,0x5a,*(undefined2 *)(threat_accum_x * 2 + -0x48a8),
                                *(undefined2 *)(threat_accum_x * 2 + -0x4888),&tasking_profile_code);
        saved_cs = 0x11c2;
        if (calc_offset != 0) {
          calc_offset = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
          *(undefined2 *)(calc_offset + 0x1c) = tasking_profile_code;
          *(undefined2 *)(calc_offset + 0x24) = waypoint_profile_code;
        }
      }
      else {
        calc_offset = func_0x00012125(saved_cs,0x42,*p_coord_val_8,*(undefined2 *)(calc_delta_y + -0x4888),
                                &tasking_profile_code);
        saved_cs = 0x11c2;
        if (calc_offset != 0) {
          *p_waypoint_word = tasking_profile_code;
          *p_coord_val_6 = waypoint_profile_code;
        }
      }
    }
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents(saved_cs);
    return;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Plan complete multi-leg ingress and egress route corridors (near variant)
 *
 * Near-callable entry point for cmd_route_plan_ingress_egress_corridor.
 * Calculates ingress, initial point (IP), target run, and egress waypoint legs, updating waypoint distance tables and flight profile records.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:c520 (near)
 */
// Function: cmd_route_plan_ingress_egress_corridor_near (disk_space_check_c520 at 7000:c520)

void cmd_route_plan_ingress_egress_corridor_near(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  int calc_index;
  int calc_offset;
  undefined2 *p_waypoint_word;
  undefined2 saved_cs;
  undefined2 saved_ds;
  int waypoint_total_legs;
  undefined2 tasking_profile_code;
  undefined2 waypoint_profile_code;
  int threat_accum_x;
  int threat_accum_y;
  int waypoint_dist_x;
  int waypoint_dist_y;
  int egress_heading;
  undefined2 squadron_profile_code;
  undefined2 airfield_profile_code;
  undefined2 route_profile_code;
  int ingress_heading;
  undefined2 target_profile_code;
  undefined2 *p_coord_val_52;
  undefined2 *p_coord_val_50;
  undefined2 flight_profile_code;
  int threat_weight_x;
  int threat_weight_y;
  undefined2 calc_coord_z;
  undefined2 calc_coord_y;
  undefined2 calc_coord_x;
  int route_corridor_idx;
  undefined2 route_waypoint_count;
  undefined2 *p_coord_val_3a;
  undefined2 *p_coord_val_38;
  undefined2 corridor_loop_idx;
  int candidate_score_y;
  int threat_eval_y;
  undefined2 threat_cell_val_4;
  undefined2 threat_cell_val_3;
  undefined2 threat_cell_val_2;
  int coord_min_y;
  undefined2 best_threat_idx;
  undefined2 *p_coord_val_20;
  undefined2 *p_coord_val_1e;
  undefined2 best_candidate_idx;
  int calc_delta_x;
  int calc_delta_y;
  undefined2 squadron_loop_idx;
  undefined2 wp_calc_temp;
  undefined2 loop_col_idx;
  int dialog_flags;
  undefined2 target_payload;
  undefined2 *p_coord_val_8;
  undefined2 *p_coord_val_6;
  undefined2 target_heading;
  
  if ((4 < g_overlay_operation_code) && (3 < g_overlay_operation_code)) {
    threat_accum_x = -1;
    waypoint_dist_x = 0;
    for (waypoint_total_legs = 2; waypoint_total_legs < 0x10; waypoint_total_legs = waypoint_total_legs + 1) {
      waypoint_dist_y = waypoint_total_legs * 2;
      calc_offset = *(int *)(waypoint_dist_y + -0x48c8) -
              (int)*(char *)(*(int *)(waypoint_dist_y + -0x48e8) * 0x20 + -0x47c8 +
                            *(int *)(waypoint_dist_y + -0x4908));
      if (waypoint_dist_x <= calc_offset) {
        threat_accum_x = waypoint_total_legs;
        waypoint_dist_x = calc_offset;
      }
    }
    if (-1 < threat_accum_x) {
      egress_heading = threat_accum_x * 2;
      p_coord_val_52 = (undefined2 *)(egress_heading + -0x4908);
      squadron_profile_code = 0x24bd;
      ingress_heading = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(ingress_heading + 6) = *p_coord_val_52;
      airfield_profile_code = 0x2091;
      route_profile_code = 0x24bd;
      *(undefined2 *)(ingress_heading + 0xe) = *(undefined2 *)(egress_heading + -0x48e8);
      p_waypoint_word = (undefined2 *)(ingress_heading + 0x16);
      *p_waypoint_word = 0;
      target_profile_code = 0x2091;
      p_coord_val_50 = (undefined2 *)(ingress_heading + 0x1e);
      *p_coord_val_50 = 0;
      tasking_profile_code = 0;
      waypoint_profile_code = 0;
      flight_profile_code = 0x2091;
      if (g_theater_side_mode == 0) {
        saved_cs = 0x11c2;
        calc_offset = func_0x00012125();
        if (calc_offset != 0) {
          calc_offset = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
          *(undefined2 *)(calc_offset + 0x16) = tasking_profile_code;
          *(undefined2 *)(calc_offset + 0x1e) = waypoint_profile_code;
        }
      }
      else {
        saved_cs = 0x11c2;
        calc_offset = func_0x00012125();
        if (calc_offset != 0) {
          *p_waypoint_word = tasking_profile_code;
          *p_coord_val_50 = waypoint_profile_code;
        }
      }
    }
    calc_offset = threat_accum_x;
    threat_accum_y = threat_accum_x;
    threat_accum_x = -1;
    waypoint_dist_x = 0;
    for (waypoint_total_legs = 2; waypoint_total_legs < 0x10; waypoint_total_legs = waypoint_total_legs + 1) {
      threat_weight_x = waypoint_total_legs * 2;
      calc_index = (int)*(char *)(*(int *)(threat_weight_x + -0x48e8) * 0x20 + -0x47c8 +
                            *(int *)(threat_weight_x + -0x4908));
      if ((calc_offset != waypoint_total_legs) && (waypoint_dist_x <= *(int *)(threat_weight_x + -0x48c8) - calc_index)) {
        threat_accum_x = waypoint_total_legs;
        waypoint_dist_x = *(int *)(threat_weight_x + -0x48c8) - calc_index;
      }
    }
    if (-1 < threat_accum_x) {
      threat_weight_y = threat_accum_x * 2;
      p_coord_val_3a = (undefined2 *)(threat_weight_y + -0x4908);
      calc_coord_z = 0x24bd;
      route_corridor_idx = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(route_corridor_idx + 8) = *p_coord_val_3a;
      calc_coord_y = 0x2091;
      calc_coord_x = 0x24bd;
      *(undefined2 *)(route_corridor_idx + 0x10) = *(undefined2 *)(threat_weight_y + -0x48e8);
      p_waypoint_word = (undefined2 *)(route_corridor_idx + 0x18);
      *p_waypoint_word = 0;
      route_waypoint_count = 0x2091;
      p_coord_val_38 = (undefined2 *)(route_corridor_idx + 0x20);
      *p_coord_val_38 = 0;
      tasking_profile_code = 0;
      waypoint_profile_code = 0;
      corridor_loop_idx = 0x2091;
      if (g_theater_side_mode == 0) {
        calc_offset = func_0x00012125(saved_cs,0x5a,*(undefined2 *)(threat_accum_x * 2 + -0x4908),
                                *(undefined2 *)(threat_accum_x * 2 + -0x48e8),&tasking_profile_code);
        saved_cs = 0x11c2;
        if (calc_offset != 0) {
          calc_offset = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
          *(undefined2 *)(calc_offset + 0x18) = tasking_profile_code;
          *(undefined2 *)(calc_offset + 0x20) = waypoint_profile_code;
        }
      }
      else {
        calc_offset = func_0x00012125(saved_cs,0x42,*p_coord_val_3a,*(undefined2 *)(threat_weight_y + -0x48e8),
                                &tasking_profile_code);
        saved_cs = 0x11c2;
        if (calc_offset != 0) {
          *p_waypoint_word = tasking_profile_code;
          *p_coord_val_38 = waypoint_profile_code;
        }
      }
    }
    threat_accum_x = -1;
    waypoint_dist_x = 0;
    for (waypoint_total_legs = 2; waypoint_total_legs < 0x10; waypoint_total_legs = waypoint_total_legs + 1) {
      candidate_score_y = waypoint_total_legs * 2;
      calc_offset = *(int *)(candidate_score_y + -0x4868) -
              (int)*(char *)(*(int *)(candidate_score_y + -0x4888) * 0x20 + -0x47c8 +
                            *(int *)(candidate_score_y + -0x48a8));
      if (waypoint_dist_x <= calc_offset) {
        threat_accum_x = waypoint_total_legs;
        waypoint_dist_x = calc_offset;
      }
    }
    if (-1 < threat_accum_x) {
      threat_eval_y = threat_accum_x * 2;
      p_coord_val_20 = (undefined2 *)(threat_eval_y + -0x48a8);
      threat_cell_val_4 = 0x24bd;
      coord_min_y = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(coord_min_y + 10) = *p_coord_val_20;
      threat_cell_val_3 = 0x2091;
      threat_cell_val_2 = 0x24bd;
      *(undefined2 *)(coord_min_y + 0x12) = *(undefined2 *)(threat_eval_y + -0x4888);
      p_waypoint_word = (undefined2 *)(coord_min_y + 0x1a);
      *p_waypoint_word = 0;
      best_threat_idx = 0x2091;
      p_coord_val_1e = (undefined2 *)(coord_min_y + 0x22);
      *p_coord_val_1e = 0;
      tasking_profile_code = 0;
      waypoint_profile_code = 0;
      best_candidate_idx = 0x2091;
      if (g_theater_side_mode == 0) {
        calc_offset = func_0x00012125(saved_cs,0x5a,*(undefined2 *)(threat_accum_x * 2 + -0x48a8),
                                *(undefined2 *)(threat_accum_x * 2 + -0x4888),&tasking_profile_code);
        saved_cs = 0x11c2;
        if (calc_offset != 0) {
          calc_offset = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
          *(undefined2 *)(calc_offset + 0x1a) = tasking_profile_code;
          *(undefined2 *)(calc_offset + 0x22) = waypoint_profile_code;
        }
      }
      else {
        calc_offset = func_0x00012125(saved_cs,0x5a,*p_coord_val_20,*(undefined2 *)(threat_eval_y + -0x4888),
                                &tasking_profile_code);
        saved_cs = 0x11c2;
        if (calc_offset != 0) {
          *p_waypoint_word = tasking_profile_code;
          *p_coord_val_1e = waypoint_profile_code;
        }
      }
    }
    calc_offset = threat_accum_x;
    threat_accum_y = threat_accum_x;
    threat_accum_x = -1;
    waypoint_dist_x = 0;
    for (waypoint_total_legs = 2; waypoint_total_legs < 0x10; waypoint_total_legs = waypoint_total_legs + 1) {
      calc_delta_x = waypoint_total_legs * 2;
      calc_index = (int)*(char *)(*(int *)(calc_delta_x + -0x4888) * 0x20 + -0x47c8 +
                            *(int *)(calc_delta_x + -0x48a8));
      if ((waypoint_total_legs != calc_offset) && (waypoint_dist_x <= *(int *)(calc_delta_x + -0x4868) - calc_index)) {
        threat_accum_x = waypoint_total_legs;
        waypoint_dist_x = *(int *)(calc_delta_x + -0x4868) - calc_index;
      }
    }
    if (-1 < threat_accum_x) {
      calc_delta_y = threat_accum_x * 2;
      p_coord_val_8 = (undefined2 *)(calc_delta_y + -0x48a8);
      squadron_loop_idx = 0x24bd;
      dialog_flags = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(dialog_flags + 0xc) = *p_coord_val_8;
      wp_calc_temp = 0x2091;
      loop_col_idx = 0x24bd;
      *(undefined2 *)(dialog_flags + 0x14) = *(undefined2 *)(calc_delta_y + -0x4888);
      p_waypoint_word = (undefined2 *)(dialog_flags + 0x1c);
      *p_waypoint_word = 0;
      target_payload = 0x2091;
      p_coord_val_6 = (undefined2 *)(dialog_flags + 0x24);
      *p_coord_val_6 = 0;
      tasking_profile_code = 0;
      waypoint_profile_code = 0;
      target_heading = 0x2091;
      if (g_theater_side_mode == 0) {
        calc_offset = func_0x00012125(saved_cs,0x5a,*(undefined2 *)(threat_accum_x * 2 + -0x48a8),
                                *(undefined2 *)(threat_accum_x * 2 + -0x4888),&tasking_profile_code);
        saved_cs = 0x11c2;
        if (calc_offset != 0) {
          calc_offset = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
          *(undefined2 *)(calc_offset + 0x1c) = tasking_profile_code;
          *(undefined2 *)(calc_offset + 0x24) = waypoint_profile_code;
        }
      }
      else {
        calc_offset = func_0x00012125(saved_cs,0x42,*p_coord_val_8,*(undefined2 *)(calc_delta_y + -0x4888),
                                &tasking_profile_code);
        saved_cs = 0x11c2;
        if (calc_offset != 0) {
          *p_waypoint_word = tasking_profile_code;
          *p_coord_val_6 = waypoint_profile_code;
        }
      }
    }
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents(saved_cs);
    return;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Assign Tactical Reconnaissance mission to squadron flight
 *
 * Sets flight tasking status to Recon (0x7c at offset 0x7e) and triggers Command Window refresh.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:cc8b (far)
 */
// Function: cmd_tasking_assign_mission_recon (disk_space_check_cc8b at 7000:cc8b)

void cmd_tasking_assign_mission_recon(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Assign Tactical Reconnaissance mission to squadron flight (near variant)
 *
 * Near-callable entry point for cmd_tasking_assign_mission_recon.
 * Sets flight tasking status to Recon (0x7c at offset 0x7e) and triggers Command Window refresh.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:cc8c (near)
 */
// Function: cmd_tasking_assign_mission_recon_near (disk_space_check_cc8c at 7000:cc8c)

void cmd_tasking_assign_mission_recon_near(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Assign Suppression of Enemy Air Defenses (SEAD) mission
 *
 * Sets flight tasking status to SEAD air defense suppression (0x7c at offset 0x7e) and triggers Command Window refresh.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:cccc (far)
 */
// Function: cmd_tasking_assign_mission_sead (disk_space_check_cccc at 7000:cccc)

void cmd_tasking_assign_mission_sead(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Assign Suppression of Enemy Air Defenses (SEAD) mission (near variant)
 *
 * Near-callable entry point for cmd_tasking_assign_mission_sead.
 * Sets flight tasking status to SEAD air defense suppression (0x7c at offset 0x7e) and triggers Command Window refresh.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:cccd (near)
 */
// Function: cmd_tasking_assign_mission_sead_near (disk_space_check_cccd at 7000:cccd)

void cmd_tasking_assign_mission_sead_near(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate flight range feasibility against base airfield coordinates
 *
 * Checks default airfield coordinates (iRam0002fde2, iRam0002fde4) against target distance to ensure mission stays within maximum combat radius.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:cd0d (far)
 */
// Function: cmd_route_validate_flight_range (disk_space_check_cd0d at 7000:cd0d)

void cmd_route_validate_flight_range(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  int calc_index;
  int slot_offset_x;
  int slot_offset_y;
  int list_entry_idx;
  int dialog_flags;
  
  if ((iRam0002fde2 == 0) || (iRam0002fde4 == 0)) {
    slot_offset_x = 32000;
  }
  else {
    slot_offset_x = (int)*(char *)(iRam0002fde4 * 0x20 + -0x47c8 + iRam0002fde2);
  }
  if ((iRam0002fde6 == 0) || (iRam0002fde8 == 0)) {
    slot_offset_y = 32000;
  }
  else {
    slot_offset_y = (int)*(char *)(iRam0002fde8 * 0x20 + -0x47c8 + iRam0002fde6);
  }
  if ((iRam0002fdea == 0) || (iRam0002fdec == 0)) {
    list_entry_idx = 32000;
  }
  else {
    list_entry_idx = (int)*(char *)(iRam0002fdec * 0x20 + -0x47c8 + iRam0002fdea);
  }
  if ((iRam0002fdee == 0) || (iRam0002fdf0 == 0)) {
    dialog_flags = 32000;
  }
  else {
    dialog_flags = (int)*(char *)(iRam0002fdf0 * 0x20 + -0x47c8 + iRam0002fdee);
  }
  if (((slot_offset_x < slot_offset_y) && (slot_offset_x < list_entry_idx)) && (slot_offset_x < dialog_flags)) {
    if ((iRam0002fde2 != 0) && (iRam0002fde4 != 0)) {
      calc_index = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(int *)(calc_index + 10) = iRam0002fde2;
      *(int *)(calc_index + 0x12) = iRam0002fde4;
      *(undefined2 *)(calc_index + 0x1a) = 0;
      *(undefined2 *)(calc_index + 0x22) = 0;
    }
  }
  else if (((slot_offset_y < slot_offset_x) && (slot_offset_y < list_entry_idx)) && (slot_offset_y < dialog_flags)) {
    if ((iRam0002fde6 != 0) && (iRam0002fde8 != 0)) {
      calc_index = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(int *)(calc_index + 10) = iRam0002fde6;
      *(int *)(calc_index + 0x12) = iRam0002fde8;
      *(undefined2 *)(calc_index + 0x1a) = 0;
      *(undefined2 *)(calc_index + 0x22) = 0;
    }
  }
  else if (((list_entry_idx < slot_offset_x) && (list_entry_idx < slot_offset_y)) && (list_entry_idx < dialog_flags)) {
    if ((iRam0002fdea != 0) && (iRam0002fdec != 0)) {
      calc_index = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(int *)(calc_index + 10) = iRam0002fdea;
      *(int *)(calc_index + 0x12) = iRam0002fdec;
      *(undefined2 *)(calc_index + 0x1a) = 0;
      *(undefined2 *)(calc_index + 0x22) = 0;
    }
  }
  else if ((iRam0002fdee != 0) && (iRam0002fdf0 != 0)) {
    calc_index = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
    *(int *)(calc_index + 10) = iRam0002fdee;
    *(int *)(calc_index + 0x12) = iRam0002fdf0;
    *(undefined2 *)(calc_index + 0x1a) = 0;
    *(undefined2 *)(calc_index + 0x22) = 0;
  }
  *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
  cmd_window_refresh_contents();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate flight range feasibility against base airfield coordinates (near variant)
 *
 * Near-callable entry point for cmd_route_validate_flight_range.
 * Checks default airfield coordinates (iRam0002fde2, iRam0002fde4) against target distance to ensure mission stays within maximum combat radius.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:cd0e (near)
 */
// Function: cmd_route_validate_flight_range_near (disk_space_check_cd0e at 7000:cd0e)

void cmd_route_validate_flight_range_near(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  int calc_index;
  int slot_offset_x;
  int slot_offset_y;
  int list_entry_idx;
  int dialog_flags;
  
  if ((iRam0002fde2 == 0) || (iRam0002fde4 == 0)) {
    slot_offset_x = 32000;
  }
  else {
    slot_offset_x = (int)*(char *)(iRam0002fde4 * 0x20 + -0x47c8 + iRam0002fde2);
  }
  if ((iRam0002fde6 == 0) || (iRam0002fde8 == 0)) {
    slot_offset_y = 32000;
  }
  else {
    slot_offset_y = (int)*(char *)(iRam0002fde8 * 0x20 + -0x47c8 + iRam0002fde6);
  }
  if ((iRam0002fdea == 0) || (iRam0002fdec == 0)) {
    list_entry_idx = 32000;
  }
  else {
    list_entry_idx = (int)*(char *)(iRam0002fdec * 0x20 + -0x47c8 + iRam0002fdea);
  }
  if ((iRam0002fdee == 0) || (iRam0002fdf0 == 0)) {
    dialog_flags = 32000;
  }
  else {
    dialog_flags = (int)*(char *)(iRam0002fdf0 * 0x20 + -0x47c8 + iRam0002fdee);
  }
  if (((slot_offset_x < slot_offset_y) && (slot_offset_x < list_entry_idx)) && (slot_offset_x < dialog_flags)) {
    if ((iRam0002fde2 != 0) && (iRam0002fde4 != 0)) {
      calc_index = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(int *)(calc_index + 10) = iRam0002fde2;
      *(int *)(calc_index + 0x12) = iRam0002fde4;
      *(undefined2 *)(calc_index + 0x1a) = 0;
      *(undefined2 *)(calc_index + 0x22) = 0;
    }
  }
  else if (((slot_offset_y < slot_offset_x) && (slot_offset_y < list_entry_idx)) && (slot_offset_y < dialog_flags)) {
    if ((iRam0002fde6 != 0) && (iRam0002fde8 != 0)) {
      calc_index = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(int *)(calc_index + 10) = iRam0002fde6;
      *(int *)(calc_index + 0x12) = iRam0002fde8;
      *(undefined2 *)(calc_index + 0x1a) = 0;
      *(undefined2 *)(calc_index + 0x22) = 0;
    }
  }
  else if (((list_entry_idx < slot_offset_x) && (list_entry_idx < slot_offset_y)) && (list_entry_idx < dialog_flags)) {
    if ((iRam0002fdea != 0) && (iRam0002fdec != 0)) {
      calc_index = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(int *)(calc_index + 10) = iRam0002fdea;
      *(int *)(calc_index + 0x12) = iRam0002fdec;
      *(undefined2 *)(calc_index + 0x1a) = 0;
      *(undefined2 *)(calc_index + 0x22) = 0;
    }
  }
  else if ((iRam0002fdee != 0) && (iRam0002fdf0 != 0)) {
    calc_index = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
    *(int *)(calc_index + 10) = iRam0002fdee;
    *(int *)(calc_index + 0x12) = iRam0002fdf0;
    *(undefined2 *)(calc_index + 0x1a) = 0;
    *(undefined2 *)(calc_index + 0x22) = 0;
  }
  *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
  cmd_window_refresh_contents();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Clear flight waypoint route and reset navigation coordinates
 *
 * Resets flight waypoint indices to unassigned (0xffff at offsets 8 and 12), sets status byte to 0x7c, and refreshes Command Window.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:d058 (far)
 */
// Function: cmd_tasking_clear_flight_route (disk_space_check_d058 at 7000:d058)

void cmd_tasking_clear_flight_route(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  int calc_index;
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    calc_index = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
    *(undefined2 *)(calc_index + 8) = 0xffff;
    *(undefined2 *)(calc_index + 0xc) = 0xffff;
    *(undefined1 *)(calc_index + 4) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Clear flight waypoint route and reset navigation coordinates (near variant)
 *
 * Near-callable entry point for cmd_tasking_clear_flight_route.
 * Resets flight waypoint indices to unassigned (0xffff at offsets 8 and 12), sets status byte to 0x7c, and refreshes Command Window.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:d059 (near)
 */
// Function: cmd_tasking_clear_flight_route_near (disk_space_check_d059 at 7000:d059)

void cmd_tasking_clear_flight_route_near(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  int calc_index;
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    calc_index = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
    *(undefined2 *)(calc_index + 8) = 0xffff;
    *(undefined2 *)(calc_index + 0xc) = 0xffff;
    *(undefined1 *)(calc_index + 4) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Reset target assignment and route waypoints for flight package
 *
 * Resets flight target index and waypoint indices (0xffff at offsets 6, 8, 12), marks status 0x7c, and refreshes Command Window.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:d0a8 (far)
 */
// Function: cmd_tasking_reset_flight_assignment (disk_space_check_d0a8 at 7000:d0a8)

void cmd_tasking_reset_flight_assignment(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  int calc_index;
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    calc_index = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
    *(undefined2 *)(calc_index + 6) = 0xffff;
    *(undefined2 *)(calc_index + 8) = 0xffff;
    *(undefined2 *)(calc_index + 0xc) = 0xffff;
    *(undefined1 *)(calc_index + 4) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Reset target assignment and route waypoints for flight package (near variant)
 *
 * Near-callable entry point for cmd_tasking_reset_flight_assignment.
 * Resets flight target index and waypoint indices (0xffff at offsets 6, 8, 12), marks status 0x7c, and refreshes Command Window.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:d0a9 (near)
 */
// Function: cmd_tasking_reset_flight_assignment_near (disk_space_check_d0a9 at 7000:d0a9)

void cmd_tasking_reset_flight_assignment_near(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  int calc_index;
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    calc_index = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
    *(undefined2 *)(calc_index + 6) = 0xffff;
    *(undefined2 *)(calc_index + 8) = 0xffff;
    *(undefined2 *)(calc_index + 0xc) = 0xffff;
    *(undefined1 *)(calc_index + 4) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Assign default waypoint coordinates to squadron flight record
 *
 * Populates flight record waypoint coordinates from default template (uRam0002fdfe..fe04) when overlay operation code exceeds 45, and refreshes Command Window.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:d0fe (far)
 */
// Function: cmd_tasking_assign_default_waypoints (disk_space_check_d0fe at 7000:d0fe)

void cmd_tasking_assign_default_waypoints(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  int calc_index;
  undefined2 saved_ds;
  
  if (0x2d < g_overlay_operation_code) {
    calc_index = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
    *(undefined2 *)(calc_index + 6) = uRam0002fe02;
    *(undefined2 *)(calc_index + 0xe) = uRam0002fe04;
    *(undefined2 *)(calc_index + 0x16) = 0;
    *(undefined2 *)(calc_index + 0x1e) = 0;
    *(undefined2 *)(calc_index + 10) = uRam0002fdfe;
    *(undefined2 *)(calc_index + 0x12) = uRam0002fe00;
    *(undefined2 *)(calc_index + 0x1a) = 0;
    *(undefined2 *)(calc_index + 0x22) = 0;
    *(undefined1 *)(calc_index + 4) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Assign default waypoint coordinates to squadron flight record (near variant)
 *
 * Near-callable entry point for cmd_tasking_assign_default_waypoints.
 * Populates flight record waypoint coordinates from default template (uRam0002fdfe..fe04) when overlay operation code exceeds 45, and refreshes Command Window.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:d0ff (near)
 */
// Function: cmd_tasking_assign_default_waypoints_near (disk_space_check_d0ff at 7000:d0ff)

void cmd_tasking_assign_default_waypoints_near(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  int calc_index;
  undefined2 saved_ds;
  
  if (0x2d < g_overlay_operation_code) {
    calc_index = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
    *(undefined2 *)(calc_index + 6) = uRam0002fe02;
    *(undefined2 *)(calc_index + 0xe) = uRam0002fe04;
    *(undefined2 *)(calc_index + 0x16) = 0;
    *(undefined2 *)(calc_index + 0x1e) = 0;
    *(undefined2 *)(calc_index + 10) = uRam0002fdfe;
    *(undefined2 *)(calc_index + 0x12) = uRam0002fe00;
    *(undefined2 *)(calc_index + 0x1a) = 0;
    *(undefined2 *)(calc_index + 0x22) = 0;
    *(undefined1 *)(calc_index + 4) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Scan 32 candidate airfields and identify secondary strike targets
 *
 * Scans 32 secondary airfield and threat candidates (-0x418), ranks candidates by threat score, and records top two secondary targets.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:d19a (far)
 */
// Function: cmd_threat_find_secondary_targets (disk_space_check_d19a at 7000:d19a)

void cmd_threat_find_secondary_targets(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  int calc_index;
  int calc_offset;
  undefined2 secondary_search_loop;
  undefined2 best_threat_idx;
  undefined2 best_threat_score;
  undefined2 threat_search_loop;
  undefined2 best_candidate_idx;
  
  best_threat_idx = -1;
  best_threat_score = 0;
  threat_search_loop = -1;
  best_candidate_idx = 0;
  for (secondary_search_loop = 0; secondary_search_loop < 0x20; secondary_search_loop = secondary_search_loop + 1) {
    calc_offset = *(int *)(secondary_search_loop * 2 + -0x418);
    if (-1 < calc_offset) {
      calc_index = *(int *)(secondary_search_loop * 2 + -0x3d8) * 0x20;
      calc_offset = (int)*(char *)(calc_index + -0x47c8 + calc_offset) + (uint)*(byte *)(calc_index + calc_offset + -0x6610);
      if (best_threat_score <= calc_offset) {
        best_threat_idx = secondary_search_loop;
        best_threat_score = calc_offset;
      }
    }
    calc_offset = *(int *)(secondary_search_loop * 2 + -0x398);
    if (-1 < calc_offset) {
      calc_index = *(int *)(secondary_search_loop * 2 + -0x358) * 0x20;
      calc_offset = (int)*(char *)(calc_index + -0x47c8 + calc_offset) + (uint)*(byte *)(calc_index + calc_offset + -0x6610);
      if (best_candidate_idx <= calc_offset) {
        threat_search_loop = secondary_search_loop;
        best_candidate_idx = calc_offset;
      }
    }
  }
  if ((-1 < best_threat_idx) || (-1 < threat_search_loop)) {
    if (-1 < best_threat_idx) {
      calc_offset = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(calc_offset + 6) = *(undefined2 *)(best_threat_idx * 2 + -0x418);
      *(undefined2 *)(calc_offset + 0xe) = *(undefined2 *)(best_threat_idx * 2 + -0x3d8);
      *(undefined2 *)(calc_offset + 0x16) = 0;
      *(undefined2 *)(calc_offset + 0x1e) = 0;
    }
    if (-1 < threat_search_loop) {
      calc_offset = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(calc_offset + 10) = *(undefined2 *)(threat_search_loop * 2 + -0x398);
      *(undefined2 *)(calc_offset + 0x12) = *(undefined2 *)(threat_search_loop * 2 + -0x358);
      *(undefined2 *)(calc_offset + 0x1a) = 0;
      *(undefined2 *)(calc_offset + 0x22) = 0;
    }
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
  }
  else {
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7d;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Scan 32 candidate airfields and identify secondary strike targets (near variant)
 *
 * Near-callable entry point for cmd_threat_find_secondary_targets.
 * Scans 32 secondary airfield and threat candidates (-0x418), ranks candidates by threat score, and records top two secondary targets.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:d19b (near)
 */
// Function: cmd_threat_find_secondary_targets_near (disk_space_check_d19b at 7000:d19b)

void cmd_threat_find_secondary_targets_near(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  int calc_index;
  int calc_offset;
  undefined2 secondary_search_loop;
  undefined2 best_threat_idx;
  undefined2 best_threat_score;
  undefined2 threat_search_loop;
  undefined2 best_candidate_idx;
  
  best_threat_idx = -1;
  best_threat_score = 0;
  threat_search_loop = -1;
  best_candidate_idx = 0;
  for (secondary_search_loop = 0; secondary_search_loop < 0x20; secondary_search_loop = secondary_search_loop + 1) {
    calc_offset = *(int *)(secondary_search_loop * 2 + -0x418);
    if (-1 < calc_offset) {
      calc_index = *(int *)(secondary_search_loop * 2 + -0x3d8) * 0x20;
      calc_offset = (int)*(char *)(calc_index + -0x47c8 + calc_offset) + (uint)*(byte *)(calc_index + calc_offset + -0x6610);
      if (best_threat_score <= calc_offset) {
        best_threat_idx = secondary_search_loop;
        best_threat_score = calc_offset;
      }
    }
    calc_offset = *(int *)(secondary_search_loop * 2 + -0x398);
    if (-1 < calc_offset) {
      calc_index = *(int *)(secondary_search_loop * 2 + -0x358) * 0x20;
      calc_offset = (int)*(char *)(calc_index + -0x47c8 + calc_offset) + (uint)*(byte *)(calc_index + calc_offset + -0x6610);
      if (best_candidate_idx <= calc_offset) {
        threat_search_loop = secondary_search_loop;
        best_candidate_idx = calc_offset;
      }
    }
  }
  if ((-1 < best_threat_idx) || (-1 < threat_search_loop)) {
    if (-1 < best_threat_idx) {
      calc_offset = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(calc_offset + 6) = *(undefined2 *)(best_threat_idx * 2 + -0x418);
      *(undefined2 *)(calc_offset + 0xe) = *(undefined2 *)(best_threat_idx * 2 + -0x3d8);
      *(undefined2 *)(calc_offset + 0x16) = 0;
      *(undefined2 *)(calc_offset + 0x1e) = 0;
    }
    if (-1 < threat_search_loop) {
      calc_offset = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
      *(undefined2 *)(calc_offset + 10) = *(undefined2 *)(threat_search_loop * 2 + -0x398);
      *(undefined2 *)(calc_offset + 0x12) = *(undefined2 *)(threat_search_loop * 2 + -0x358);
      *(undefined2 *)(calc_offset + 0x1a) = 0;
      *(undefined2 *)(calc_offset + 0x22) = 0;
    }
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
  }
  else {
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7d;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Assign Deep Interdiction mission to squadron flight
 *
 * Sets flight tasking status to Deep Interdiction (0x7c at offset 0x7e) and triggers Command Window refresh.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:d3d1 (far)
 */
// Function: cmd_tasking_assign_mission_interdiction (disk_space_check_d3d1 at 7000:d3d1)

void cmd_tasking_assign_mission_interdiction(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Assign Deep Interdiction mission to squadron flight (near variant)
 *
 * Near-callable entry point for cmd_tasking_assign_mission_interdiction.
 * Sets flight tasking status to Deep Interdiction (0x7c at offset 0x7e) and triggers Command Window refresh.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:d3d2 (near)
 */
// Function: cmd_tasking_assign_mission_interdiction_near (disk_space_check_d3d2 at 7000:d3d2)

void cmd_tasking_assign_mission_interdiction_near(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Assign Close Air Support (CAS) mission to squadron flight
 *
 * Sets flight tasking status to CAS ground troop support (0x7c at offset 0x7e) and triggers Command Window refresh.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:d412 (far)
 */
// Function: cmd_tasking_assign_mission_cas (disk_space_check_d412 at 7000:d412)

void cmd_tasking_assign_mission_cas(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Assign Close Air Support (CAS) mission to squadron flight (near variant)
 *
 * Near-callable entry point for cmd_tasking_assign_mission_cas.
 * Sets flight tasking status to CAS ground troop support (0x7c at offset 0x7e) and triggers Command Window refresh.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:d413 (near)
 */
// Function: cmd_tasking_assign_mission_cas_near (disk_space_check_d413 at 7000:d413)

void cmd_tasking_assign_mission_cas_near(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Compute tactical route corridor offsets across 19 target slots
 *
 * Evaluates directional offsets and proximity vectors across 19 candidate target slots (target_offset_table) and computes clearance corridor widths.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:d453 (far)
 */
// Function: cmd_route_compute_corridor_offsets (disk_space_check_d453 at 7000:d453)

void cmd_route_compute_corridor_offsets(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  int saved_bp;
  int calc_index;
  int calc_offset;
  undefined2 saved_ss;
  undefined2 saved_ds;
  int threat_weight_x;
  int threat_weight_y;
  int target_dist_x;
  int target_dist_y;
  int route_corridor_idx;
  int route_leg_count;
  int target_offset_table [19];
  undefined2 flight_loop_idx;
  undefined2 squadron_loop_idx;
  undefined2 wp_calc_temp;
  undefined2 loop_col_idx;
  undefined2 target_payload;
  undefined2 target_speed;
  undefined2 target_altitude;
  undefined2 target_heading;
  int stack_parent_bp;
  
  stack_parent_bp = saved_bp + 1;
  if (g_overlay_operation_code < 0x19) {
    return;
  }
  func_0x00018942();
  target_dist_y = 0;
  for (threat_weight_y = 0; threat_weight_y < 0x20; threat_weight_y = threat_weight_y + 1) {
    for (threat_weight_x = 0; threat_weight_x < 0x20; threat_weight_x = threat_weight_x + 1) {
      if ((*(byte *)(target_dist_y + 0x4f70) & 0xf) != 0) {
        target_offset_table[*(byte *)(target_dist_y + 0x4f70) & 0xf] =
             target_offset_table[*(byte *)(target_dist_y + 0x4f70) & 0xf] + 1;
      }
      if (*(byte *)(target_dist_y + -0x5e10) != 0) {
        target_offset_table[*(byte *)(target_dist_y + -0x5e10) & 0xf] =
             target_offset_table[*(byte *)(target_dist_y + -0x5e10) & 0xf] + 1;
      }
      target_dist_y = target_dist_y + 1;
    }
  }
  route_corridor_idx = -1;
  route_leg_count = 0;
  for (target_dist_x = 0; calc_offset = route_corridor_idx, target_dist_x < 8; target_dist_x = target_dist_x + 1) {
    if (route_leg_count < target_offset_table[target_dist_x]) {
      route_corridor_idx = target_dist_x;
      route_leg_count = target_offset_table[target_dist_x];
    }
  }
  if (-1 < route_corridor_idx) {
    route_corridor_idx = route_corridor_idx * 0x12;
    flight_loop_idx = 0x34b3;
    calc_index = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
    *(int *)(calc_index + 6) = (int)*(char *)(route_corridor_idx + -0x5666);
    squadron_loop_idx = 0x2091;
    *(int *)(calc_index + 0xe) = (int)*(char *)(route_corridor_idx + -0x5665);
    *(undefined2 *)(calc_index + 0x16) = *(undefined2 *)(route_corridor_idx + -0x5664);
    *(undefined2 *)(calc_index + 0x1e) = *(undefined2 *)(route_corridor_idx + -0x5662);
  }
  route_corridor_idx = -1;
  route_leg_count = 0;
  for (target_dist_x = 0; target_dist_x < 8; target_dist_x = target_dist_x + 1) {
    if ((target_dist_x != calc_offset) && (route_leg_count < target_offset_table[target_dist_x])) {
      route_corridor_idx = target_dist_x;
      route_leg_count = target_offset_table[target_dist_x];
    }
  }
  if (-1 < calc_offset) {
    route_corridor_idx = route_corridor_idx * 0x12;
    wp_calc_temp = 0x34b3;
    calc_offset = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
    *(int *)(calc_offset + 8) = (int)*(char *)(route_corridor_idx + -0x5666);
    loop_col_idx = 0x2091;
    *(int *)(calc_offset + 0x10) = (int)*(char *)(route_corridor_idx + -0x5665);
    *(undefined2 *)(calc_offset + 0x18) = *(undefined2 *)(route_corridor_idx + -0x5664);
    *(undefined2 *)(calc_offset + 0x20) = *(undefined2 *)(route_corridor_idx + -0x5662);
  }
  route_corridor_idx = -1;
  route_leg_count = 0;
  for (target_dist_x = 8; calc_offset = route_corridor_idx, target_dist_x < 0x10; target_dist_x = target_dist_x + 1) {
    if (route_leg_count < target_offset_table[target_dist_x]) {
      route_corridor_idx = target_dist_x;
      route_leg_count = target_offset_table[target_dist_x];
    }
  }
  if (-1 < route_corridor_idx) {
    route_corridor_idx = route_corridor_idx * 0x12;
    target_payload = 0x34b3;
    calc_index = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
    *(int *)(calc_index + 10) = (int)*(char *)(route_corridor_idx + -0x5666);
    target_speed = 0x2091;
    *(int *)(calc_index + 0x12) = (int)*(char *)(route_corridor_idx + -0x5665);
    *(undefined2 *)(calc_index + 0x1a) = *(undefined2 *)(route_corridor_idx + -0x5664);
    *(undefined2 *)(calc_index + 0x22) = *(undefined2 *)(route_corridor_idx + -0x5662);
  }
  route_corridor_idx = -1;
  route_leg_count = 0;
  for (target_dist_x = 8; target_dist_x < 0x10; target_dist_x = target_dist_x + 1) {
    if ((target_dist_x != calc_offset) && (route_leg_count < target_offset_table[target_dist_x])) {
      route_corridor_idx = target_dist_x;
      route_leg_count = target_offset_table[target_dist_x];
    }
  }
  if (-1 < route_corridor_idx) {
    route_corridor_idx = route_corridor_idx * 0x12;
    target_altitude = 0x34b3;
    calc_offset = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
    *(int *)(calc_offset + 0xc) = (int)*(char *)(route_corridor_idx + -0x5666);
    target_heading = 0x2091;
    *(int *)(calc_offset + 0x14) = (int)*(char *)(route_corridor_idx + -0x5665);
    *(undefined2 *)(calc_offset + 0x1c) = *(undefined2 *)(route_corridor_idx + -0x5664);
    *(undefined2 *)(calc_offset + 0x24) = *(undefined2 *)(route_corridor_idx + -0x5662);
  }
  *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
  cmd_window_refresh_contents(0x1894);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Compute tactical route corridor offsets across 19 target slots (near variant)
 *
 * Near-callable entry point for cmd_route_compute_corridor_offsets.
 * Evaluates directional offsets and proximity vectors across 19 candidate target slots (target_offset_table) and computes clearance corridor widths.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:d454 (near)
 */
// Function: cmd_route_compute_corridor_offsets_near (disk_space_check_d454 at 7000:d454)

void cmd_route_compute_corridor_offsets_near(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  int calc_index;
  int calc_offset;
  undefined2 saved_ss;
  undefined2 saved_ds;
  int threat_weight_x;
  int threat_weight_y;
  int target_dist_x;
  int target_dist_y;
  int route_corridor_idx;
  int route_leg_count;
  int target_offset_table [19];
  undefined2 flight_loop_idx;
  undefined2 squadron_loop_idx;
  undefined2 wp_calc_temp;
  undefined2 loop_col_idx;
  undefined2 target_payload;
  undefined2 target_speed;
  undefined2 target_altitude;
  undefined2 target_heading;
  
  if (g_overlay_operation_code < 0x19) {
    return;
  }
  func_0x00018942();
  target_dist_y = 0;
  for (threat_weight_y = 0; threat_weight_y < 0x20; threat_weight_y = threat_weight_y + 1) {
    for (threat_weight_x = 0; threat_weight_x < 0x20; threat_weight_x = threat_weight_x + 1) {
      if ((*(byte *)(target_dist_y + 0x4f70) & 0xf) != 0) {
        target_offset_table[*(byte *)(target_dist_y + 0x4f70) & 0xf] =
             target_offset_table[*(byte *)(target_dist_y + 0x4f70) & 0xf] + 1;
      }
      if (*(byte *)(target_dist_y + -0x5e10) != 0) {
        target_offset_table[*(byte *)(target_dist_y + -0x5e10) & 0xf] =
             target_offset_table[*(byte *)(target_dist_y + -0x5e10) & 0xf] + 1;
      }
      target_dist_y = target_dist_y + 1;
    }
  }
  route_corridor_idx = -1;
  route_leg_count = 0;
  for (target_dist_x = 0; calc_offset = route_corridor_idx, target_dist_x < 8; target_dist_x = target_dist_x + 1) {
    if (route_leg_count < target_offset_table[target_dist_x]) {
      route_corridor_idx = target_dist_x;
      route_leg_count = target_offset_table[target_dist_x];
    }
  }
  if (-1 < route_corridor_idx) {
    route_corridor_idx = route_corridor_idx * 0x12;
    flight_loop_idx = 0x34b3;
    calc_index = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
    *(int *)(calc_index + 6) = (int)*(char *)(route_corridor_idx + -0x5666);
    squadron_loop_idx = 0x2091;
    *(int *)(calc_index + 0xe) = (int)*(char *)(route_corridor_idx + -0x5665);
    *(undefined2 *)(calc_index + 0x16) = *(undefined2 *)(route_corridor_idx + -0x5664);
    *(undefined2 *)(calc_index + 0x1e) = *(undefined2 *)(route_corridor_idx + -0x5662);
  }
  route_corridor_idx = -1;
  route_leg_count = 0;
  for (target_dist_x = 0; target_dist_x < 8; target_dist_x = target_dist_x + 1) {
    if ((target_dist_x != calc_offset) && (route_leg_count < target_offset_table[target_dist_x])) {
      route_corridor_idx = target_dist_x;
      route_leg_count = target_offset_table[target_dist_x];
    }
  }
  if (-1 < calc_offset) {
    route_corridor_idx = route_corridor_idx * 0x12;
    wp_calc_temp = 0x34b3;
    calc_offset = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
    *(int *)(calc_offset + 8) = (int)*(char *)(route_corridor_idx + -0x5666);
    loop_col_idx = 0x2091;
    *(int *)(calc_offset + 0x10) = (int)*(char *)(route_corridor_idx + -0x5665);
    *(undefined2 *)(calc_offset + 0x18) = *(undefined2 *)(route_corridor_idx + -0x5664);
    *(undefined2 *)(calc_offset + 0x20) = *(undefined2 *)(route_corridor_idx + -0x5662);
  }
  route_corridor_idx = -1;
  route_leg_count = 0;
  for (target_dist_x = 8; calc_offset = route_corridor_idx, target_dist_x < 0x10; target_dist_x = target_dist_x + 1) {
    if (route_leg_count < target_offset_table[target_dist_x]) {
      route_corridor_idx = target_dist_x;
      route_leg_count = target_offset_table[target_dist_x];
    }
  }
  if (-1 < route_corridor_idx) {
    route_corridor_idx = route_corridor_idx * 0x12;
    target_payload = 0x34b3;
    calc_index = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
    *(int *)(calc_index + 10) = (int)*(char *)(route_corridor_idx + -0x5666);
    target_speed = 0x2091;
    *(int *)(calc_index + 0x12) = (int)*(char *)(route_corridor_idx + -0x5665);
    *(undefined2 *)(calc_index + 0x1a) = *(undefined2 *)(route_corridor_idx + -0x5664);
    *(undefined2 *)(calc_index + 0x22) = *(undefined2 *)(route_corridor_idx + -0x5662);
  }
  route_corridor_idx = -1;
  route_leg_count = 0;
  for (target_dist_x = 8; target_dist_x < 0x10; target_dist_x = target_dist_x + 1) {
    if ((target_dist_x != calc_offset) && (route_leg_count < target_offset_table[target_dist_x])) {
      route_corridor_idx = target_dist_x;
      route_leg_count = target_offset_table[target_dist_x];
    }
  }
  if (-1 < route_corridor_idx) {
    route_corridor_idx = route_corridor_idx * 0x12;
    target_altitude = 0x34b3;
    calc_offset = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
    *(int *)(calc_offset + 0xc) = (int)*(char *)(route_corridor_idx + -0x5666);
    target_heading = 0x2091;
    *(int *)(calc_offset + 0x14) = (int)*(char *)(route_corridor_idx + -0x5665);
    *(undefined2 *)(calc_offset + 0x1c) = *(undefined2 *)(route_corridor_idx + -0x5664);
    *(undefined2 *)(calc_offset + 0x24) = *(undefined2 *)(route_corridor_idx + -0x5662);
  }
  *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
  cmd_window_refresh_contents(0x1894);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Assign Fighter Escort mission to squadron flight
 *
 * Sets flight tasking status to Fighter Escort (0x7c at offset 0x7e) and triggers Command Window refresh.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:d7b2 (far)
 */
// Function: cmd_tasking_assign_mission_escort (disk_space_check_d7b2 at 7000:d7b2)

void cmd_tasking_assign_mission_escort(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Assign Fighter Escort mission to squadron flight (near variant)
 *
 * Near-callable entry point for cmd_tasking_assign_mission_escort.
 * Sets flight tasking status to Fighter Escort (0x7c at offset 0x7e) and triggers Command Window refresh.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:d7b3 (near)
 */
// Function: cmd_tasking_assign_mission_escort_near (disk_space_check_d7b3 at 7000:d7b3)

void cmd_tasking_assign_mission_escort_near(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Assign Ground Alert / Standby mission to squadron flight
 *
 * Sets flight tasking status to Alert Standby (0x7c at offset 0x7e) and triggers Command Window refresh.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:d7f3 (far)
 */
// Function: cmd_tasking_assign_mission_standby (disk_space_check_d7f3 at 7000:d7f3)

void cmd_tasking_assign_mission_standby(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Assign Ground Alert / Standby mission to squadron flight (near variant)
 *
 * Near-callable entry point for cmd_tasking_assign_mission_standby.
 * Sets flight tasking status to Alert Standby (0x7c at offset 0x7e) and triggers Command Window refresh.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index (0..7).
 * @param flight_idx Flight package slot index (0..3).
 *
 * Address: 7000:d7f4 (near)
 */
// Function: cmd_tasking_assign_mission_standby_near (disk_space_check_d7f4 at 7000:d7f4)

void cmd_tasking_assign_mission_standby_near(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  undefined2 saved_ds;
  
  if (0x18 < g_overlay_operation_code) {
    *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
    cmd_window_refresh_contents();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Dispatch Relocate panel action via submode jump table
 *
 * Inspects Relocate submode selection index (iRam0001ff0e - 1) and jumps to corresponding handler via jump table at 0x528a.
 *
 * Address: 7000:d834 (far)
 */
// Function: cmd_window_dispatch_relocate_action (disk_space_check_d834 at 7000:d834)

void cmd_window_dispatch_relocate_action(void)

{
  int calc_index;
  int saved_di;
  undefined2 saved_cs;
  undefined2 saved_ds;
  
  if (g_theater_side_mode == 0) {
    if (iRam0001ff0e - 1U < 5) {
                    /* WARNING: Could not recover jumptable at 0x0007d882. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*(undefined2 *)((iRam0001ff0e - 1U) * 2 + 0x528a))();
      return;
    }
  }
  else if (iRam0001ff0e - 1U < 5) {
                    /* WARNING: Could not recover jumptable at 0x0007d855. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)((iRam0001ff0e - 1U) * 2 + 0x5280))();
    return;
  }
  for (calc_index = 0; calc_index < 4; calc_index = calc_index + 1) {
    if (calc_index == saved_di) {
      func_0x0000f7e2(saved_cs,*(undefined2 *)(calc_index * 4 + -0xb80),
                      *(undefined2 *)(calc_index * 4 + -0xb7e),0x1d,8,1,7,3,0);
    }
    else {
      func_0x0000f7e2(saved_cs,*(undefined2 *)(calc_index * 4 + -0xb80),
                      *(undefined2 *)(calc_index * 4 + -0xb7e),0x1d,8,0,7,0xe,0);
    }
    saved_cs = 0xf40;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Dispatch Relocate panel action via submode jump table (near variant)
 *
 * Near-callable entry point for cmd_window_dispatch_relocate_action.
 * Inspects Relocate submode selection index (iRam0001ff0e - 1) and jumps to corresponding handler via jump table at 0x528a.
 *
 * Address: 7000:d835 (near)
 */
// Function: cmd_window_dispatch_relocate_action_near (disk_space_check_d835 at 7000:d835)

void cmd_window_dispatch_relocate_action_near(void)

{
  int calc_index;
  int saved_di;
  undefined2 saved_cs;
  undefined2 saved_ds;
  
  if (g_theater_side_mode == 0) {
    if (iRam0001ff0e - 1U < 5) {
                    /* WARNING: Could not recover jumptable at 0x0007d882. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*(undefined2 *)((iRam0001ff0e - 1U) * 2 + 0x528a))();
      return;
    }
  }
  else if (iRam0001ff0e - 1U < 5) {
                    /* WARNING: Could not recover jumptable at 0x0007d855. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)((iRam0001ff0e - 1U) * 2 + 0x5280))();
    return;
  }
  for (calc_index = 0; calc_index < 4; calc_index = calc_index + 1) {
    if (calc_index == saved_di) {
      func_0x0000f7e2(saved_cs,*(undefined2 *)(calc_index * 4 + -0xb80),
                      *(undefined2 *)(calc_index * 4 + -0xb7e),0x1d,8,1,7,3,0);
    }
    else {
      func_0x0000f7e2(saved_cs,*(undefined2 *)(calc_index * 4 + -0xb80),
                      *(undefined2 *)(calc_index * 4 + -0xb7e),0x1d,8,0,7,0xe,0);
    }
    saved_cs = 0xf40;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Dispatch Tasking panel action via submode jump table
 *
 * Inspects Tasking submode selection index (iRam0001ff0c - 1) and jumps to corresponding handler via jump table at 0x537a.
 *
 * Address: 7000:d924 (far)
 */
// Function: cmd_window_dispatch_tasking_action (disk_space_check_d924 at 7000:d924)

void cmd_window_dispatch_tasking_action(void)

{
  int calc_index;
  int saved_di;
  undefined2 saved_cs;
  undefined2 saved_ds;
  
  if (g_theater_side_mode == 0) {
    if (iRam0001ff0c - 1U < 5) {
                    /* WARNING: Could not recover jumptable at 0x0007d972. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*(undefined2 *)((iRam0001ff0c - 1U) * 2 + 0x537a))();
      return;
    }
  }
  else if (iRam0001ff0c - 1U < 5) {
                    /* WARNING: Could not recover jumptable at 0x0007d945. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)((iRam0001ff0c - 1U) * 2 + 0x5370))();
    return;
  }
  for (calc_index = 0; calc_index < 4; calc_index = calc_index + 1) {
    if (calc_index == saved_di) {
      func_0x0000f7e2(saved_cs,*(undefined2 *)(calc_index * 4 + -0xb6c),
                      *(undefined2 *)(calc_index * 4 + -0xb6a),0x1d,8,1,7,3,0);
    }
    else {
      func_0x0000f7e2(saved_cs,*(undefined2 *)(calc_index * 4 + -0xb6c),
                      *(undefined2 *)(calc_index * 4 + -0xb6a),0x1d,8,0,7,0xe,0);
    }
    saved_cs = 0xf40;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Dispatch Tasking panel action via submode jump table (near variant)
 *
 * Near-callable entry point for cmd_window_dispatch_tasking_action.
 * Inspects Tasking submode selection index (iRam0001ff0c - 1) and jumps to corresponding handler via jump table at 0x537a.
 *
 * Address: 7000:d925 (near)
 */
// Function: cmd_window_dispatch_tasking_action_near (disk_space_check_d925 at 7000:d925)

void cmd_window_dispatch_tasking_action_near(void)

{
  int calc_index;
  int saved_di;
  undefined2 saved_cs;
  undefined2 saved_ds;
  
  if (g_theater_side_mode == 0) {
    if (iRam0001ff0c - 1U < 5) {
                    /* WARNING: Could not recover jumptable at 0x0007d972. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*(undefined2 *)((iRam0001ff0c - 1U) * 2 + 0x537a))();
      return;
    }
  }
  else if (iRam0001ff0c - 1U < 5) {
                    /* WARNING: Could not recover jumptable at 0x0007d945. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)((iRam0001ff0c - 1U) * 2 + 0x5370))();
    return;
  }
  for (calc_index = 0; calc_index < 4; calc_index = calc_index + 1) {
    if (calc_index == saved_di) {
      func_0x0000f7e2(saved_cs,*(undefined2 *)(calc_index * 4 + -0xb6c),
                      *(undefined2 *)(calc_index * 4 + -0xb6a),0x1d,8,1,7,3,0);
    }
    else {
      func_0x0000f7e2(saved_cs,*(undefined2 *)(calc_index * 4 + -0xb6c),
                      *(undefined2 *)(calc_index * 4 + -0xb6a),0x1d,8,0,7,0xe,0);
    }
    saved_cs = 0xf40;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle selection event for airfield / squadron relocate list
 *
 * Processes list item selection events (event code 5) in Relocate panel, validates destination airfield coordinates, and assigns relocation orders.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to selection event record.
 *
 * Address: 7000:da14 (far)
 */
// Function: cmd_window_on_select_relocate_target (disk_space_check_da14 at 7000:da14)

/* WARNING: Control flow encountered bad instruction data */

void cmd_window_on_select_relocate_target(undefined2 caller_cs,int *p_ui_event)

{
  byte *p_byte_cursor;
  char *p_char_prev;
  char *p_char_next;
  byte is_match_found;
  char char_code;
  code *p_code_proc;
  int *p_selection_entry;
  undefined1 color_attribute;
  int target_search_idx;
  uint coord_word_low;
  int priority_rank;
  int reg_cx;
  int reg_dx;
  char *p_string_cursor;
  undefined2 saved_si;
  uint candidate_loop_idx;
  char *p_label_cursor;
  undefined2 *p_target_word;
  int saved_di;
  undefined2 return_flags;
  int event_seg;
  undefined2 target_status_code;
  undefined2 saved_ss;
  undefined2 saved_ds;
  long packed_event_long;
  long packed_coords_long;
  undefined4 packed_result_dword;
  int flight_heading_deg;
  int threat_threshold_max;
  int threat_threshold_min;
  undefined2 stack_frame_words;
  char target_label_buf [10];
  int corridor_width_x;
  int corridor_width_y;
  undefined4 threat_profile_code;
  undefined2 waypoint_profile_code;
  int threat_accum_x;
  int threat_accum_y;
  int waypoint_dist_x;
  int threat_weight_x;
  int threat_weight_y;
  undefined2 calc_coord_z;
  undefined2 calc_coord_y;
  undefined2 calc_coord_x;
  int route_corridor_idx;
  undefined2 route_waypoint_count;
  undefined2 *p_coord_val_3a;
  undefined2 *p_coord_val_38;
  int corridor_step_x;
  int corridor_step_y;
  int candidate_score_x;
  int candidate_score_y;
  int threat_eval_x;
  int threat_eval_y;
  int coord_max_x;
  int coord_max_y;
  undefined4 threat_cell_val_2;
  undefined4 best_threat_idx;
  undefined4 threat_search_loop;
  undefined4 threat_cell_val_1;
  int candidate_offset;
  int calc_delta_y;
  int stack_saved_val;
  
  packed_coords_long = CONCAT22(saved_si,saved_di);
  event_seg = (int)((ulong)p_ui_event >> 0x10);
  if (*p_ui_event == 5) {
    for (candidate_loop_idx = 0; coord_word_low = candidate_loop_idx, (int)candidate_loop_idx < 4; candidate_loop_idx = candidate_loop_idx + 1) {
      reg_dx = *(int *)(candidate_loop_idx * 4 + -0xb7e);
      coord_word_low = *(uint *)(candidate_loop_idx * 4 + -0xb80);
      reg_cx = ((int *)p_ui_event)[8];
      if (reg_dx == reg_cx && coord_word_low == ((int *)p_ui_event)[7]) break;
    }
    if (g_theater_side_mode == 0) {
      if (candidate_loop_idx < 4) {
        switch(candidate_loop_idx) {
        case 0:
          p_byte_cursor = (byte *)(candidate_loop_idx * 3 + -0x47);
          is_match_found = *p_byte_cursor;
          *p_byte_cursor = is_match_found << 2 | (byte)(CONCAT11((int)candidate_loop_idx < 0,is_match_found) >> 7);
          p_char_prev = (char *)(candidate_loop_idx * 2 + saved_di + -0x47);
          *p_char_prev = *p_char_prev + (char)reg_dx;
          *(undefined2 *)0x36ff = 0;
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        case 1:
          *(int *)0x2ce = reg_cx;
          uRam000203b0 = 0x1000;
          uRam00020410 = 0x64ba;
          uRam0002041a = 0xf900;
          color_attribute = (undefined1)(uRam0002041c >> 8);
          uRam00020428 = 0xf900;
          uRam0002042a = 0x1500;
          uRam0002042c = 0xf900;
          uRam00020484 = 0x64c2;
          iRam00020482 = 1;
          uRam0002048c = 0xf900;
          uRam0002048e = 0xfc00;
          uRam00020490 = CONCAT11((char)(uRam00020490 >> 8),1) | 0x32;
          uRam00020492 = 0xf900;
          uRam00020494 = 0xe700;
          uRam00020496 = 0xf900;
          uRam00020498 = 0xf00;
          uRam0002049a = 0;
          uRam0002049c = 0;
          uRam0002049e = 0;
          uRam000204a0 = 0;
          uRam0002018e = 2;
          uRam0002018f = 0x20;
          uRam00020190 = 8;
          uRam00020191 = 0x20;
          uRam00020192 = 0x37;
          uRam00020203 = 0x20;
          uRam00020204 = 0x23;
          uRam00020205 = 0xb;
          uRam00020206 = 0x38;
          uRam00020211 = 0x2e;
          uRam00020212 = 0x15;
          uRam00020213 = 0x20;
          uRam00020214 = 0x23;
          uRam0002021f = 0x21;
          uRam00020220 = 10;
          uRam00020221 = 0x21;
          uRam00020222 = 0x38;
          uRam00020277 = 0x2e;
          uRam00020278 = 0x30;
          uRam00020279 = 0x12;
          uRam0002027a = 0x14;
          uRam00020284 = 2;
          uRam00020285 = 0x37;
          uRam00020286 = 0x1c;
          uRam00020287 = 0xc;
          uRam00020288 = 0x1c;
          uRam000202eb = 0x33;
          uRam000202ec = 0x3c;
          uRam000202ed = 0x17;
          uRam000202ee = 0x20;
          uRam000202f8 = 2;
          uRam000202f9 = 0x1d;
          uRam000202fa = 8;
          uRam000202fb = 0x1d;
          uRam000202fc = 0x35;
          uRam0002035f = 0x35;
          uRam00020360 = 0x28;
          uRam00020361 = 0x18;
          uRam00020362 = 0xb;
          uRam0002036c = 2;
          uRam0002036d = 0x35;
          uRam0002036e = 0x28;
          uRam0002036f = 9;
          uRam00020370 = 0x28;
          uRam000203d3 = 0x3e;
          uRam000203d4 = 0x35;
          uRam000203d5 = 0x15;
          uRam000203d6 = 0x35;
          uRam000203e1 = 0x12;
          uRam000203e2 = 5;
          uRam000203e3 = 0x12;
          uRam000203e4 = 0x32;
          uRam00020446 = 1;
          uRam00020447 = 0x36;
          uRam00020448 = 0x1c;
          uRam00020449 = 0x1a;
          uRam0002044a = 0x35;
          uRam00020454 = 2;
          uRam00020455 = 0x36;
          uRam00020456 = 0x19;
          uRam00020457 = 10;
          uRam00020458 = 0x19;
          uRam000204bb = 0x26;
          uRam000204bc = 0x10;
          uRam000204bd = 0x26;
          uRam000204be = 0x3b;
          picture_10c9 = (code)0x19;
          uRam000204ca = 6;
          uRam000204cb = 0x19;
          uRam000204cc = 0x30;
          uRam00020426 = coord_word_low;
          break;
        case 2:
          *(undefined2 *)0x2c6 = 0xff80;
          uRam000203a8 = CONCAT11((char)(uRam000203a8 >> 8),1) | 0x32;
          uRam000203ac = 0xef00;
          uRam000203b0 = CONCAT11(0x10,(char)coord_word_low);
          uRam00020410 = 0x64fe;
          uRam0002041a = 0x1000;
          color_attribute = (undefined1)(uRam0002041c >> 8);
          uRam00020426 = 0xf100;
          uRam00020428 = 0x1000;
          uRam0002042c = 0x1000;
          uRam00020484 = 0x6506;
          uRam0002048c = 0x100;
          uRam0002048e = 0x700;
          uRam00020490 = CONCAT11((char)(uRam00020490 >> 8),4) | 200;
          uRam00020492 = 0;
          uRam00020494 = 0;
          uRam00020496 = 0;
          uRam00020498 = 0;
          uRam0002049a = 0xf200;
          uRam0002049c = 0x700;
          uRam0002049e = 0x1100;
          uRam000204a0 = 0x700;
          uRam0002018e = 1;
          uRam0002018f = 0x1e;
          uRam00020190 = 0x1d;
          uRam00020191 = 0x1e;
          uRam00020192 = 0x31;
          uRam0002019c = 1;
          uRam0002019d = 0x23;
          uRam0002019e = 0x2f;
          uRam0002019f = 0x11;
          uRam000201a0 = 0x1d;
          uRam000201aa = 2;
          uRam000201ab = 0x30;
          uRam000201ac = 0x20;
          uRam000201ad = 0x10;
          uRam000201ae = 0x20;
          uRam00020203 = 0x2d;
          uRam00020204 = 0x1f;
          uRam00020205 = 0x1d;
          uRam00020206 = 0x2f;
          uRam00020211 = 0x2b;
          uRam00020212 = 0x27;
          uRam00020213 = 0x1a;
          uRam00020214 = 0x16;
          uRam0002021f = 0x20;
          uRam00020220 = 0x10;
          uRam00020221 = 0x20;
          uRam00020222 = 0x30;
          uRam00020277 = 0x18;
          uRam00020278 = 0xf;
          uRam00020279 = 0x18;
          uRam0002027a = 0x23;
          uRam00020284 = 1;
          uRam00020285 = 0x22;
          uRam00020286 = 0xf;
          uRam00020287 = 0x10;
          uRam00020288 = 0x21;
          uRam00020292 = 2;
          uRam00020293 = 0x30;
          uRam00020294 = 0x1d;
          uRam00020295 = 0xf;
          uRam00020296 = 0x1d;
          uRam000202eb = 0x30;
          uRam000202ec = 0x27;
          uRam000202ed = 0x10;
          uRam000202ee = 0x27;
          uRam000202f8 = 1;
          uRam000202f9 = 0x30;
          uRam000202fa = 0x29;
          uRam000202fb = 0x10;
          uRam000202fc = 0x29;
          uRam00020306 = 1;
          uRam00020307 = 0x19;
          uRam00020308 = 0x10;
          uRam00020309 = 0x19;
          uRam0002030a = 0x30;
          uRam00020314 = 2;
          uRam00020315 = 0x17;
          uRam00020316 = 0x10;
          uRam00020317 = 0x17;
          uRam00020318 = 0x30;
          uRam0002035f = 0x2d;
          uRam00020360 = 0x29;
          uRam00020361 = 0x1c;
          uRam00020362 = 0x18;
          uRam0002036c = 1;
          uRam0002036d = 0x24;
          uRam0002036e = 0x16;
          uRam0002036f = 0x14;
          uRam00020370 = 0x26;
          uRam0002037a = 2;
          uRam0002037b = 0x32;
          uRam0002037c = 0x26;
          uRam0002037d = 0xe;
          uRam0002037e = 0x26;
          uRam000203d3 = 0x30;
          uRam000203d4 = 0x16;
          uRam000203d5 = 0x14;
          uRam000203d6 = 0x32;
          uRam000203e1 = 0x24;
          uRam000203e2 = 0xe;
          uRam000203e3 = 0x24;
          uRam000203e4 = 0x31;
          uRam00020446 = 2;
          uRam00020447 = 0x30;
          uRam00020448 = 0x30;
          uRam00020449 = 0x10;
          uRam0002044a = 0x30;
          uRam000204bb = 0x2b;
          uRam000204bc = 0xe;
          uRam000204bd = 0x11;
          uRam000204be = 0x28;
          picture_10c9 = (code)0x32;
          uRam000204ca = 0x27;
          uRam000204cb = 0x11;
          uRam000204cc = 0x27;
          uRam000203aa = coord_word_low;
          uRam000203ae = coord_word_low;
          uRam0002042a = candidate_loop_idx;
          iRam00020482 = saved_di;
          break;
        case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uRam0002041c = CONCAT11(color_attribute,4) | 200;
        picture_10c8 = (code)0x2;
        uRam000204ba = 1;
        uRam000204a2 = 0;
        uRam00020424 = 0;
        uRam00020422 = 0;
        uRam00020420 = 0;
        uRam0002041e = 0;
        uRam00020418 = 0;
        uRam000203e0 = 2;
        uRam000203d2 = 1;
        uRam000203ba = 0;
        uRam000203b8 = 0;
        uRam000203b6 = 0;
        uRam000203b4 = 0;
        uRam000203b2 = 0;
        uRam0002035e = 1;
        uRam000202ea = 1;
        uRam00020276 = 1;
        uRam0002021e = 2;
        uRam00020210 = 1;
        uRam00020202 = 1;
        threat_profile_code = (byte *)CONCAT22(*(undefined2 *)0x1852,(byte *)(*(int *)0x1850 + 0x3c00));
        iRam0002040e = iRam00020482;
        uRam00020412 = saved_ds;
        iRam0002042e = iRam00020482;
        uRam00020486 = saved_ds;
        for (corridor_width_y = 0; corridor_width_y < 0x20; corridor_width_y = corridor_width_y + 1) {
          for (corridor_width_x = 0; corridor_width_x < 0x20; corridor_width_x = corridor_width_x + 1) {
            is_match_found = *threat_profile_code;
            if ((is_match_found != 0) && (is_match_found < 0x10)) {
              *(undefined2 *)((uint)is_match_found * 0x74) = 1;
              *(int *)((uint)*threat_profile_code * 0x74 + 8) = corridor_width_x;
              *(int *)((uint)*threat_profile_code * 0x74 + 10) = corridor_width_y;
              if (*(int *)((uint)*threat_profile_code * 0x74 + 2) == 0) {
                p_byte_cursor = (byte *)((int)*(undefined4 *)0xdbc + corridor_width_y * 0x20 + corridor_width_x);
                *p_byte_cursor = *p_byte_cursor | 0x40;
              }
              else {
                p_byte_cursor = (byte *)((int)*(undefined4 *)0xdbc + corridor_width_y * 0x20 + corridor_width_x);
                *p_byte_cursor = *p_byte_cursor | 0xc0;
              }
            }
            threat_profile_code = (byte *)CONCAT22(threat_profile_code._2_2_,(byte *)threat_profile_code + 1);
          }
        }
        return;
      }
    }
    else {
      target_status_code = 0x7000;
      switch(candidate_loop_idx) {
      case 0:
        do {
          p_string_cursor = (char *)0x652f;
          candidate_loop_idx = 0xffff;
          do {
            if (candidate_loop_idx == 0) break;
            candidate_loop_idx = candidate_loop_idx - 1;
            p_char_prev = p_string_cursor;
            p_string_cursor = p_string_cursor + 1;
          } while (*p_char_prev != '\0');
          candidate_loop_idx = ~candidate_loop_idx;
          p_string_cursor = p_string_cursor + -candidate_loop_idx;
          p_label_cursor = (char *)stack0xffe8;
          for (; candidate_loop_idx != 0; candidate_loop_idx = candidate_loop_idx - 1) {
            p_char_next = p_label_cursor;
            p_label_cursor = p_label_cursor + 1;
            p_char_prev = p_string_cursor;
            p_string_cursor = p_string_cursor + 1;
            *p_char_next = *p_char_prev;
          }
LAB_7000_2518:
          return_flags = (undefined2)((ulong)stack0xffe8 >> 0x10);
          candidate_loop_idx = 0xffff;
          p_string_cursor = (char *)stack0xffe8;
          do {
            if (candidate_loop_idx == 0) break;
            candidate_loop_idx = candidate_loop_idx - 1;
            p_char_prev = p_string_cursor;
            p_string_cursor = p_string_cursor + 1;
          } while (*p_char_prev != '\0');
          p_string_cursor = (char *)stack0xffe8 + (~candidate_loop_idx - 1);
          if (*(char *)(threat_threshold_min * 0x20 + -0x47c8 + threat_threshold_max) < '\x02') {
            p_label_cursor = (char *)0x654c;
            candidate_loop_idx = 0xffff;
            do {
              if (candidate_loop_idx == 0) break;
              candidate_loop_idx = candidate_loop_idx - 1;
              p_char_prev = p_label_cursor;
              p_label_cursor = p_label_cursor + 1;
            } while (*p_char_prev != '\0');
            candidate_loop_idx = ~candidate_loop_idx;
            p_label_cursor = p_label_cursor + -candidate_loop_idx;
            for (; candidate_loop_idx != 0; candidate_loop_idx = candidate_loop_idx - 1) {
              p_char_next = p_string_cursor;
              p_string_cursor = p_string_cursor + 1;
              p_char_prev = p_label_cursor;
              p_label_cursor = p_label_cursor + 1;
              *p_char_next = *p_char_prev;
            }
          }
          stack0xffe8 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xbc6),
                                         *(undefined2 *)(flight_heading_deg * 4 + -0xbc8));
          threat_search_loop._2_2_ = 0x259d;
          threat_cell_val_1._0_2_ = target_status_code;
          func_0x0000f7e2();
          while( true ) {
            flightplan_2afe();
            if (iRam0001ff10 == stack_frame_words) {
              flightplan_2afe();
            }
            if (iRam0001ff12 == stack_frame_words) {
              flightplan_2afe();
            }
            if (iRam0001ff14 == stack_frame_words) {
              flightplan_2afe();
            }
            p_target_word = (undefined2 *)(flight_heading_deg * 4 + -0xba8);
            stack0xffe8 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xba6),*p_target_word);
            threat_cell_val_1._0_2_ = 0x1696;
            threat_search_loop._2_2_ = 0x264f;
            func_0x0000f7e2();
            if (iRam0001ff0c == stack_frame_words) {
              func_0x0000f7e2();
              func_0x0000f7e2();
              func_0x0000f7e2();
              stack0xffe8 = (char *)CONCAT22(*p_target_word,0xf40);
              threat_cell_val_1._0_2_ = 0x2708;
              func_0x0000f7e2();
            }
            flight_heading_deg = flight_heading_deg + 1;
            do {
              stack_frame_words = stack_frame_words + 1;
              if (0xf < stack_frame_words) {
                flight_heading_deg = 4;
                stack_frame_words = 0;
                goto LAB_7000_2720;
              }
            } while ((*(int *)(stack_frame_words * 0x74) == 0) || (((int *)(stack_frame_words * 0x74))[1] != 0));
            flightplan_2afe();
            stack0xffe8 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xc06),
                                           *(undefined2 *)(flight_heading_deg * 4 + -0xc08));
            threat_cell_val_1._0_2_ = 0x1696;
            threat_search_loop._2_2_ = 0x2314;
            func_0x0000f7e2();
            threat_threshold_max = iRam00000075;
            threat_threshold_min = iRam00000077;
            if ((*(byte *)((int)*(undefined4 *)0xdbc + iRam00000077 * 0x20 + iRam00000075) & 0x80)
                != 0x80) break;
            stack0xffe8 = (char *)CONCAT22(uRam00033ff1,0xf40);
            threat_cell_val_1._0_2_ = 0x2376;
            func_0x0000f7e2();
            stack0xffe8 = (char *)CONCAT22(uRam0002a51c,uRam0002a51a);
            threat_cell_val_1._0_2_ = 0xf40;
            threat_search_loop._2_2_ = 0x23a8;
            func_0x0000f7e2();
            stack0xffe8 = (char *)CONCAT22(uRam00034031,0xf40);
            threat_cell_val_1._0_2_ = 0x23d5;
            func_0x0000f7e2();
          }
          is_match_found = *(byte *)(iRam00000077 * 0x20 + iRam00000075 + -0x6610);
          if (is_match_found < 0x18) {
            if (is_match_found < 0x10) {
              if (is_match_found < 8) {
                flightplan_2afe();
              }
              else {
                flightplan_2afe();
              }
            }
            else {
              flightplan_2afe();
            }
          }
          else {
            flightplan_2afe();
          }
          stack0xffe8 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xbe6),
                                         *(undefined2 *)(flight_heading_deg * 4 + -0xbe8));
          threat_cell_val_1._0_2_ = 0x1696;
          target_status_code = 0xf40;
          threat_search_loop._2_2_ = 0x248e;
          func_0x0000f7e2();
          p_string_cursor = target_label_buf;
          stack0xffe8 = (char *)CONCAT22(saved_ss,p_string_cursor);
        } while (*(int *)(stack_frame_words * 0x74) == 3);
        if (*(int *)(stack_frame_words * 0x74) == 2) {
          p_label_cursor = (char *)0x6538;
          candidate_loop_idx = 0xffff;
          do {
            if (candidate_loop_idx == 0) break;
            candidate_loop_idx = candidate_loop_idx - 1;
            p_char_prev = p_label_cursor;
            p_label_cursor = p_label_cursor + 1;
          } while (*p_char_prev != '\0');
          candidate_loop_idx = ~candidate_loop_idx;
          p_label_cursor = p_label_cursor + -candidate_loop_idx;
          for (; candidate_loop_idx != 0; candidate_loop_idx = candidate_loop_idx - 1) {
            p_char_next = p_string_cursor;
            p_string_cursor = p_string_cursor + 1;
            p_char_prev = p_label_cursor;
            p_label_cursor = p_label_cursor + 1;
            *p_char_next = *p_char_prev;
          }
        }
        else {
          p_label_cursor = (char *)0x6540;
          candidate_loop_idx = 0xffff;
          do {
            if (candidate_loop_idx == 0) break;
            candidate_loop_idx = candidate_loop_idx - 1;
            p_char_prev = p_label_cursor;
            p_label_cursor = p_label_cursor + 1;
          } while (*p_char_prev != '\0');
          candidate_loop_idx = ~candidate_loop_idx;
          p_label_cursor = p_label_cursor + -candidate_loop_idx;
          for (; candidate_loop_idx != 0; candidate_loop_idx = candidate_loop_idx - 1) {
            p_char_next = p_string_cursor;
            p_string_cursor = p_string_cursor + 1;
            p_char_prev = p_label_cursor;
            p_label_cursor = p_label_cursor + 1;
            *p_char_next = *p_char_prev;
          }
        }
        goto LAB_7000_2518;
      case 1:
        target_search_idx = func_0x00012125();
        priority_rank = threat_accum_x;
        if (target_search_idx != 0) {
          target_search_idx = (int)(int *)p_ui_event * 0x13a + 0x7a + event_seg * 0x3e;
          *(undefined2 *)(target_search_idx + 0x16) = threat_profile_code._2_2_;
          *(undefined2 *)(target_search_idx + 0x1e) = waypoint_profile_code;
        }
        threat_accum_y = threat_accum_x;
        threat_accum_x = -1;
        waypoint_dist_x = 0;
        for (threat_profile_code._0_2_ = (byte *)0x2; (int)(byte *)threat_profile_code < 0x10;
            threat_profile_code._0_2_ = (byte *)((int)(byte *)threat_profile_code + 1)) {
          threat_weight_x = (int)(byte *)threat_profile_code * 2;
          corridor_width_y = (int)*(char *)(*(int *)(threat_weight_x + -0x48e8) * 0x20 + -0x47c8 +
                                    *(int *)(threat_weight_x + -0x4908));
          if (((byte *)priority_rank != (byte *)threat_profile_code) &&
             (waypoint_dist_x <= *(int *)(threat_weight_x + -0x48c8) - corridor_width_y)) {
            threat_accum_x = (int)(byte *)threat_profile_code;
            waypoint_dist_x = *(int *)(threat_weight_x + -0x48c8) - corridor_width_y;
          }
        }
        if (-1 < threat_accum_x) {
          threat_weight_y = threat_accum_x * 2;
          p_coord_val_3a = (undefined2 *)(threat_weight_y + -0x4908);
          calc_coord_z = 0x24bd;
          route_corridor_idx = (int)(int *)p_ui_event * 0x13a + 0x7a + event_seg * 0x3e;
          *(undefined2 *)(route_corridor_idx + 8) = *p_coord_val_3a;
          calc_coord_y = 0x2091;
          calc_coord_x = 0x24bd;
          *(undefined2 *)(route_corridor_idx + 0x10) = *(undefined2 *)(threat_weight_y + -0x48e8);
          p_target_word = (undefined2 *)(route_corridor_idx + 0x18);
          *p_target_word = 0;
          route_waypoint_count = 0x2091;
          p_coord_val_38 = (undefined2 *)(route_corridor_idx + 0x20);
          *p_coord_val_38 = 0;
          threat_profile_code._2_2_ = 0;
          waypoint_profile_code = 0;
          corridor_step_x = 0x2091;
          if (g_theater_side_mode == 0) {
            priority_rank = func_0x00012125();
            if (priority_rank != 0) {
              priority_rank = (int)(int *)p_ui_event * 0x13a + 0x7a + event_seg * 0x3e;
              *(undefined2 *)(priority_rank + 0x18) = threat_profile_code._2_2_;
              *(undefined2 *)(priority_rank + 0x20) = waypoint_profile_code;
            }
          }
          else {
            priority_rank = func_0x00012125();
            if (priority_rank != 0) {
              *p_target_word = threat_profile_code._2_2_;
              *p_coord_val_38 = waypoint_profile_code;
            }
          }
        }
        threat_accum_x = -1;
        waypoint_dist_x = 0;
        for (threat_profile_code._0_2_ = (byte *)0x2; (int)(byte *)threat_profile_code < 0x10;
            threat_profile_code._0_2_ = (byte *)((int)(byte *)threat_profile_code + 1)) {
          candidate_score_y = (int)(byte *)threat_profile_code * 2;
          corridor_width_y = (int)*(char *)(*(int *)(candidate_score_y + -0x4888) * 0x20 + -0x47c8 +
                                    *(int *)(candidate_score_y + -0x48a8));
          priority_rank = *(int *)(candidate_score_y + -0x4868) - corridor_width_y;
          if (waypoint_dist_x <= priority_rank) {
            threat_accum_x = (int)(byte *)threat_profile_code;
            waypoint_dist_x = priority_rank;
          }
        }
        if (-1 < threat_accum_x) {
          threat_eval_y = threat_accum_x * 2;
          best_threat_idx._2_2_ = (undefined2 *)(threat_eval_y + -0x48a8);
          coord_max_x = 0x24bd;
          threat_cell_val_2._2_2_ = (int)(int *)p_ui_event * 0x13a + 0x7a + event_seg * 0x3e;
          *(undefined2 *)(threat_cell_val_2._2_2_ + 10) = *best_threat_idx._2_2_;
          coord_max_y = 0x2091;
          threat_cell_val_2._0_2_ = 0x24bd;
          *(undefined2 *)(threat_cell_val_2._2_2_ + 0x12) = *(undefined2 *)(threat_eval_y + -0x4888);
          p_target_word = (undefined2 *)(threat_cell_val_2._2_2_ + 0x1a);
          *p_target_word = 0;
          best_threat_idx._0_2_ = 0x2091;
          threat_search_loop._0_2_ = (undefined2 *)(threat_cell_val_2._2_2_ + 0x22);
          *(undefined2 *)threat_search_loop = 0;
          threat_profile_code._2_2_ = 0;
          waypoint_profile_code = 0;
          threat_search_loop._2_2_ = 0x2091;
          if (g_theater_side_mode == 0) {
            priority_rank = func_0x00012125();
            if (priority_rank != 0) {
              priority_rank = (int)(int *)p_ui_event * 0x13a + 0x7a + event_seg * 0x3e;
              *(undefined2 *)(priority_rank + 0x1a) = threat_profile_code._2_2_;
              *(undefined2 *)(priority_rank + 0x22) = waypoint_profile_code;
            }
          }
          else {
            priority_rank = func_0x00012125();
            if (priority_rank != 0) {
              *p_target_word = threat_profile_code._2_2_;
              *(undefined2 *)threat_search_loop = waypoint_profile_code;
            }
          }
        }
        priority_rank = threat_accum_x;
        threat_accum_y = threat_accum_x;
        threat_accum_x = -1;
        waypoint_dist_x = 0;
        for (threat_profile_code._0_2_ = (byte *)0x2; (int)(byte *)threat_profile_code < 0x10;
            threat_profile_code._0_2_ = (byte *)((int)(byte *)threat_profile_code + 1)) {
          target_search_idx = (int)(byte *)threat_profile_code * 2;
          stack0xffe8 = (char *)CONCAT22(target_search_idx,threat_cell_val_1._2_2_);
          corridor_width_y = (int)*(char *)(*(int *)(target_search_idx + -0x4888) * 0x20 + -0x47c8 +
                                    *(int *)(target_search_idx + -0x48a8));
          if (((byte *)threat_profile_code != (byte *)priority_rank) &&
             (waypoint_dist_x <= *(int *)(target_search_idx + -0x4868) - corridor_width_y)) {
            threat_accum_x = (int)(byte *)threat_profile_code;
            waypoint_dist_x = *(int *)(target_search_idx + -0x4868) - corridor_width_y;
          }
        }
        if (-1 < threat_accum_x) {
          priority_rank = (int)(int *)p_ui_event * 0x13a + 0x7a + event_seg * 0x3e;
          *(undefined2 *)(priority_rank + 0xc) = *(undefined2 *)(threat_accum_x * 2 + -0x48a8);
          p_target_word = (undefined2 *)(threat_accum_x * 2 + -0x4888);
          *(undefined2 *)(priority_rank + 0x14) = *p_target_word;
          *(undefined2 *)(priority_rank + 0x1c) = 0;
          *(undefined2 *)(priority_rank + 0x24) = 0;
          threat_profile_code._2_2_ = 0;
          waypoint_profile_code = 0;
          if (g_theater_side_mode == 0) {
            priority_rank = func_0x00012125();
            if (priority_rank != 0) {
              priority_rank = (int)(int *)p_ui_event * 0x13a + 0x7a + event_seg * 0x3e;
              *(undefined2 *)(priority_rank + 0x1c) = threat_profile_code._2_2_;
              *(undefined2 *)(priority_rank + 0x24) = waypoint_profile_code;
            }
          }
          else {
            target_status_code = *(undefined2 *)*p_target_word;
            target_search_idx = func_0x00012125();
            if (target_search_idx != 0) {
              *(undefined2 *)(priority_rank + 0x1c) = threat_profile_code._2_2_;
            }
          }
        }
        *(undefined1 *)((int)(int *)p_ui_event * 0x13a + event_seg * 0x3e + 0x7e) = 0x7c;
        cmd_window_refresh_contents();
        return;
      case 2:
        event_seg = func_0x00014a98();
        func_0x00002300();
        calc_delta_y = func_0x00014a98();
        func_0x00002300();
        if ((event_seg != -1) && (calc_delta_y != -1)) {
          iRam0002123e = 1;
          if (iRam00021240 == 0) {
            event_seg = func_0x00014a98();
            func_0x00002300();
            calc_delta_y = func_0x00014a98();
            func_0x00002300();
          }
          else {
            calc_delta_y = -0xaa;
            event_seg = stack_saved_val;
          }
        }
        if ((event_seg != -1) && (calc_delta_y != -1)) {
          iRam0002123e = 2;
        }
        event_seg = iRam0002123e + 1;
        if (event_seg < iRam0002122c) {
          iRam0002122c = event_seg;
          if (event_seg == 1) {
            iRam0002122c = 0;
          }
          modem_carrier_069e();
        }
        func_0x0000f7e2();
        return;
      case 3:
        do {
          packed_event_long = ui_controls_0f78();
          threat_search_loop = (undefined2 *)(packed_coords_long + packed_event_long + *(int *)0xd80);
          packed_event_long = ui_controls_0f78();
          priority_rank = *(int *)0xd82;
          ui_controls_0f78();
          packed_coords_long = ui_controls_101a();
          packed_coords_long = (packed_event_long + priority_rank) - packed_coords_long;
          threat_cell_val_1._0_2_ = (undefined2)packed_coords_long;
          candidate_offset = (int)((ulong)stack0xffe8 >> 0x10);
          stack0xffe8 = (char *)CONCAT22(candidate_offset,(char *)((ulong)packed_coords_long >> 0x10));
          priority_rank = 0xe;
          do {
            priority_rank = priority_rank + -1;
          } while (priority_rank != 0);
          packed_result_dword = ui_controls_101a();
          priority_rank = 0xe;
          do {
            priority_rank = priority_rank + -1;
          } while (priority_rank != 0);
          threat_cell_val_2 = packed_result_dword;
          packed_result_dword = ui_controls_101a();
          p_char_prev = stack0xffe8;
          candidate_offset = (int)((ulong)stack0xffe8 >> 0x10);
          *(undefined2 *)(candidate_offset + 0x2c) = threat_search_loop._2_2_;
          *(undefined2 *)(candidate_offset + 0x2a) = (undefined2 *)threat_search_loop;
          threat_cell_val_1._2_2_ = (char *)p_char_prev;
          *(undefined2 *)(candidate_offset + 0x30) = threat_cell_val_1._2_2_;
          *(undefined2 *)(candidate_offset + 0x2e) = (undefined2)threat_cell_val_1;
          *(undefined2 *)(candidate_offset + 0x34) = threat_cell_val_2._2_2_;
          *(undefined2 *)(candidate_offset + 0x32) = (undefined2)threat_cell_val_2;
          *(undefined2 *)(candidate_offset + 0x38) = (int)((ulong)packed_result_dword >> 0x10);
          *(undefined2 *)(candidate_offset + 0x36) = (int)packed_result_dword;
          unique0x10000aef = p_char_prev;
          for (candidate_score_x = 0; best_threat_idx = packed_result_dword, candidate_score_x < 4; candidate_score_x = candidate_score_x + 1) {
            p_string_cursor = (char *)(candidate_score_y * 0x74 + 0x3a + candidate_score_x * 0xe);
            if (*p_string_cursor != '\0') {
              threat_eval_x = (uint)(byte)p_string_cursor[1] * 0x100 + -0x2000;
              threat_eval_y = threat_eval_x >> 0xf;
              coord_max_x = (uint)(byte)p_string_cursor[2] * 0x100 + -0x2000;
              coord_max_y = coord_max_x >> 0xf;
              ui_controls_0f78();
              packed_coords_long = ui_controls_101a();
              packed_event_long = ui_controls_0f78();
              threat_search_loop = (undefined2 *)(packed_coords_long + packed_event_long + *(int *)0xd80);
              packed_event_long = ui_controls_0f78();
              event_seg = *(int *)0xd82;
              ui_controls_0f78();
              packed_coords_long = ui_controls_101a();
              packed_coords_long = (packed_event_long + event_seg) - packed_coords_long;
              candidate_offset = (int)((ulong)stack0xffe8 >> 0x10);
              *(undefined2 **)(p_string_cursor + 6) = (undefined2 *)threat_search_loop;
              *(int *)(p_string_cursor + 8) = (int)packed_coords_long;
              threat_eval_x = (uint)(byte)p_string_cursor[3] * 0x100 + -0x2000;
              threat_eval_y = threat_eval_x >> 0xf;
              coord_max_x = (uint)(byte)p_string_cursor[4] * 0x100 + -0x2000;
              coord_max_y = coord_max_x >> 0xf;
              threat_cell_val_1 = packed_coords_long;
              ui_controls_0f78();
              packed_coords_long = ui_controls_101a();
              packed_event_long = ui_controls_0f78();
              threat_search_loop = (undefined2 *)(packed_coords_long + packed_event_long + *(int *)0xd80);
              packed_event_long = ui_controls_0f78();
              event_seg = *(int *)0xd82;
              ui_controls_0f78();
              packed_coords_long = ui_controls_101a();
              packed_coords_long = (packed_event_long + event_seg) - packed_coords_long;
              threat_cell_val_1._0_2_ = (undefined2)packed_coords_long;
              stack0xffe8 = (char *)CONCAT22(candidate_offset,(char *)((ulong)packed_coords_long >> 0x10));
              *(undefined2 **)(p_string_cursor + 10) = (undefined2 *)threat_search_loop;
              *(undefined2 *)(p_string_cursor + 0xc) = (undefined2)threat_cell_val_1;
              packed_result_dword = best_threat_idx;
            }
          }
          do {
            candidate_score_y = candidate_score_y + 1;
            if (0xf < candidate_score_y) {
              return;
            }
            p_selection_entry = (int *)(candidate_score_y * 0x74);
            event_seg = 0x200e;
            stack0xffe8 = (char *)CONCAT22(p_selection_entry,threat_cell_val_1._2_2_);
          } while (*p_selection_entry == 0);
          corridor_step_x = p_selection_entry[4];
          corridor_step_y = p_selection_entry[5];
          threat_eval_x = p_selection_entry[6];
          threat_eval_y = threat_eval_x >> 0xf;
          coord_max_x = p_selection_entry[7];
          coord_max_y = coord_max_x >> 0xf;
          ui_controls_0f78();
          packed_coords_long = ui_controls_101a();
        } while( true );
      }
    }
    cmd_window_dispatch_relocate_action();
    p_code_proc = (code *)swi(0x3f);
    (*p_code_proc)();
  }
  return;
LAB_7000_2720:
  if (0xf < stack_frame_words) {
    uRam00020984 = 0;
    if ((*(uint *)((int)uRam00033fc0 + 0x2c) >> 4 & 1) != 0) {
      func_0x0000f7e2();
      stack0xffe8 = (char *)CONCAT22(uRam00033fc4,0xf40);
      threat_cell_val_1._0_2_ = 0x2c26;
      func_0x0000f7e2();
    }
    func_0x00018d0a();
    return;
  }
  if ((*(int *)(stack_frame_words * 0x74) != 0) && (((int *)(stack_frame_words * 0x74))[1] == 1)) {
    flightplan_2afe();
    target_search_idx = flight_heading_deg * 4;
    stack0xffe8 = (char *)CONCAT22(*(undefined2 *)(target_search_idx + -0xc06),*(undefined2 *)(target_search_idx + -0xc08));
    threat_cell_val_1._0_2_ = 0x1696;
    threat_search_loop._2_2_ = 0x27aa;
    func_0x0000f7e2();
    priority_rank = iRam00000015;
    event_seg = iRam00000013;
    if ((*(byte *)((int)*(undefined4 *)0xdbc + iRam00000015 * 0x20 + iRam00000013) & 0x80) == 0) {
      stack0xffe8 = (char *)CONCAT22(*(undefined2 *)(target_search_idx + -0xbe8),0xf40);
      threat_cell_val_1._0_2_ = 0x2807;
      func_0x0000f7e2();
      stack0xffe8 = (char *)CONCAT22(*(undefined2 *)(target_search_idx + -0xbc6),*(undefined2 *)(target_search_idx + -0xbc8)
                                    );
      threat_cell_val_1._0_2_ = 0xf40;
      threat_search_loop._2_2_ = 0x2839;
      func_0x0000f7e2();
      stack0xffe8 = (char *)CONCAT22(*(undefined2 *)(target_search_idx + -0xba8),0xf40);
      threat_cell_val_1._0_2_ = 0x2866;
      func_0x0000f7e2();
    }
    else {
      is_match_found = *(byte *)(iRam00000015 * 0x20 + iRam00000013 + -0x6610);
      candidate_loop_idx = func_0x00018ce4();
      target_search_idx = (uint)is_match_found + (int)((candidate_loop_idx & 0xf) * (100 - iRam0001ff04)) / 100 + -8;
      if (target_search_idx < 0x18) {
        if (target_search_idx < 0x10) {
          if (target_search_idx < 8) {
            flightplan_2afe();
          }
          else {
            flightplan_2afe();
          }
        }
        else {
          flightplan_2afe();
        }
      }
      else {
        flightplan_2afe();
      }
      stack0xffe8 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xbe6),
                                     *(undefined2 *)(flight_heading_deg * 4 + -0xbe8));
      threat_cell_val_1._0_2_ = 0x1696;
      threat_search_loop._2_2_ = 0x2945;
      func_0x0000f7e2();
      if (*(int *)(stack_frame_words * 0x74) == 3) {
        p_string_cursor = (char *)0x65cc;
        candidate_loop_idx = 0xffff;
        do {
          if (candidate_loop_idx == 0) break;
          candidate_loop_idx = candidate_loop_idx - 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
        } while (*p_char_prev != '\0');
        candidate_loop_idx = ~candidate_loop_idx;
        p_string_cursor = p_string_cursor + -candidate_loop_idx;
        p_label_cursor = target_label_buf;
        for (; candidate_loop_idx != 0; candidate_loop_idx = candidate_loop_idx - 1) {
          p_char_next = p_label_cursor;
          p_label_cursor = p_label_cursor + 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
          *p_char_next = *p_char_prev;
        }
      }
      else if (*(int *)(stack_frame_words * 0x74) == 2) {
        p_string_cursor = (char *)0x65d5;
        candidate_loop_idx = 0xffff;
        do {
          if (candidate_loop_idx == 0) break;
          candidate_loop_idx = candidate_loop_idx - 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
        } while (*p_char_prev != '\0');
        candidate_loop_idx = ~candidate_loop_idx;
        p_string_cursor = p_string_cursor + -candidate_loop_idx;
        p_label_cursor = target_label_buf;
        for (; candidate_loop_idx != 0; candidate_loop_idx = candidate_loop_idx - 1) {
          p_char_next = p_label_cursor;
          p_label_cursor = p_label_cursor + 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
          *p_char_next = *p_char_prev;
        }
      }
      else {
        p_string_cursor = (char *)0x65dd;
        candidate_loop_idx = 0xffff;
        do {
          if (candidate_loop_idx == 0) break;
          candidate_loop_idx = candidate_loop_idx - 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
        } while (*p_char_prev != '\0');
        candidate_loop_idx = ~candidate_loop_idx;
        p_string_cursor = p_string_cursor + -candidate_loop_idx;
        p_label_cursor = target_label_buf;
        for (; candidate_loop_idx != 0; candidate_loop_idx = candidate_loop_idx - 1) {
          p_char_next = p_label_cursor;
          p_label_cursor = p_label_cursor + 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
          *p_char_next = *p_char_prev;
        }
      }
      candidate_loop_idx = 0xffff;
      p_string_cursor = target_label_buf;
      do {
        if (candidate_loop_idx == 0) break;
        candidate_loop_idx = candidate_loop_idx - 1;
        p_char_prev = p_string_cursor;
        p_string_cursor = p_string_cursor + 1;
      } while (*p_char_prev != '\0');
      threat_cell_val_1._2_2_ = target_label_buf + (~candidate_loop_idx - 1);
      char_code = *(char *)(priority_rank * 0x20 + -0x47c8 + event_seg);
      candidate_loop_idx = func_0x00018ce4();
      if ((int)char_code + (int)((candidate_loop_idx & 3) * (100 - iRam0001ff04)) / 100 + -2 < 2) {
        p_string_cursor = (char *)0x65e9;
        candidate_loop_idx = 0xffff;
        do {
          if (candidate_loop_idx == 0) break;
          candidate_loop_idx = candidate_loop_idx - 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
        } while (*p_char_prev != '\0');
        candidate_loop_idx = ~candidate_loop_idx;
        p_string_cursor = p_string_cursor + -candidate_loop_idx;
        for (; candidate_loop_idx != 0; candidate_loop_idx = candidate_loop_idx - 1) {
          p_char_next = threat_cell_val_1._2_2_;
          threat_cell_val_1._2_2_ = threat_cell_val_1._2_2_ + 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
          *p_char_next = *p_char_prev;
        }
      }
      stack0xffe8 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xbc6),
                                     *(undefined2 *)(flight_heading_deg * 4 + -0xbc8));
      threat_cell_val_1._0_2_ = 0x18ce;
      threat_search_loop._2_2_ = 0x2a7a;
      func_0x0000f7e2();
    }
    target_status_code = 0x1696;
    flightplan_2afe();
    if (iRam0001ff18 == stack_frame_words) {
      target_status_code = 0x18ce;
      event_seg = func_0x00018ce4();
      if (event_seg % 100 < iRam0001ff04) {
        target_status_code = 0x1696;
        flightplan_2afe();
      }
    }
    if (iRam0001ff1a == stack_frame_words) {
      target_status_code = 0x18ce;
      event_seg = func_0x00018ce4();
      if (event_seg % 100 < iRam0001ff04) {
        target_status_code = 0x1696;
        flightplan_2afe();
      }
    }
    if (iRam0001ff1c == stack_frame_words) {
      target_status_code = 0x18ce;
      event_seg = func_0x00018ce4();
      if (event_seg % 100 < iRam0001ff04) {
        target_status_code = 0x1696;
        flightplan_2afe();
      }
    }
    if (iRam0001ff16 == stack_frame_words) {
      target_status_code = 0x18ce;
      event_seg = func_0x00018ce4();
      if (event_seg % 100 < iRam0001ff04) {
        target_status_code = 0x1696;
        flightplan_2afe();
      }
    }
    stack0xffe8 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xba6),
                                   *(undefined2 *)(flight_heading_deg * 4 + -0xba8));
    threat_search_loop._2_2_ = 0x2ba0;
    threat_cell_val_1._0_2_ = target_status_code;
    func_0x0000f7e2();
    flight_heading_deg = flight_heading_deg + 1;
  }
  stack_frame_words = stack_frame_words + 1;
  goto LAB_7000_2720;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle selection event for airfield / squadron relocate list (near variant)
 *
 * Near-callable entry point for cmd_window_on_select_relocate_target.
 * Processes list item selection events (event code 5) in Relocate panel, validates destination airfield coordinates, and assigns relocation orders.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to selection event record.
 *
 * Address: 7000:da15 (near)
 */
// Function: cmd_window_on_select_relocate_target_near (disk_space_check_da15 at 7000:da15)

/* WARNING: Control flow encountered bad instruction data */

void cmd_window_on_select_relocate_target_near(undefined2 caller_cs,int *p_ui_event)

{
  byte *p_byte_cursor;
  char *p_char_prev;
  char *p_char_next;
  byte is_match_found;
  char char_code;
  code *p_code_proc;
  int *p_selection_entry;
  undefined1 color_attribute;
  int target_search_idx;
  uint coord_word_low;
  int priority_rank;
  int reg_cx;
  int reg_dx;
  char *p_string_cursor;
  undefined2 saved_si;
  uint candidate_loop_idx;
  char *p_label_cursor;
  undefined2 *p_target_word;
  int saved_di;
  undefined2 return_flags;
  int event_seg;
  undefined2 target_status_code;
  undefined2 saved_ss;
  undefined2 saved_ds;
  long packed_event_long;
  long packed_coords_long;
  undefined4 packed_result_dword;
  int flight_heading_deg;
  int threat_threshold_max;
  int threat_threshold_min;
  undefined2 stack_frame_words;
  char target_label_buf [10];
  int corridor_width_x;
  int corridor_width_y;
  undefined4 threat_profile_code;
  undefined2 waypoint_profile_code;
  int threat_accum_x;
  int threat_accum_y;
  int waypoint_dist_x;
  int threat_weight_x;
  int threat_weight_y;
  undefined2 calc_coord_z;
  undefined2 calc_coord_y;
  undefined2 calc_coord_x;
  int route_corridor_idx;
  undefined2 route_waypoint_count;
  undefined2 *p_coord_val_3a;
  undefined2 *p_coord_val_38;
  int corridor_step_x;
  int corridor_step_y;
  int candidate_score_x;
  int candidate_score_y;
  int threat_eval_x;
  int threat_eval_y;
  int coord_max_x;
  int coord_max_y;
  undefined4 threat_cell_val_2;
  undefined4 best_threat_idx;
  undefined4 threat_search_loop;
  undefined4 threat_cell_val_1;
  int candidate_offset;
  int calc_delta_y;
  int stack_saved_val;
  
  packed_coords_long = CONCAT22(saved_si,saved_di);
  event_seg = (int)((ulong)p_ui_event >> 0x10);
  if (*p_ui_event == 5) {
    for (candidate_loop_idx = 0; coord_word_low = candidate_loop_idx, (int)candidate_loop_idx < 4; candidate_loop_idx = candidate_loop_idx + 1) {
      reg_dx = *(int *)(candidate_loop_idx * 4 + -0xb7e);
      coord_word_low = *(uint *)(candidate_loop_idx * 4 + -0xb80);
      reg_cx = ((int *)p_ui_event)[8];
      if (reg_dx == reg_cx && coord_word_low == ((int *)p_ui_event)[7]) break;
    }
    if (g_theater_side_mode == 0) {
      if (candidate_loop_idx < 4) {
        switch(candidate_loop_idx) {
        case 0:
          p_byte_cursor = (byte *)(candidate_loop_idx * 3 + -0x47);
          is_match_found = *p_byte_cursor;
          *p_byte_cursor = is_match_found << 2 | (byte)(CONCAT11((int)candidate_loop_idx < 0,is_match_found) >> 7);
          p_char_prev = (char *)(candidate_loop_idx * 2 + saved_di + -0x47);
          *p_char_prev = *p_char_prev + (char)reg_dx;
          *(undefined2 *)0x36ff = 0;
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        case 1:
          *(int *)0x2ce = reg_cx;
          uRam000203b0 = 0x1000;
          uRam00020410 = 0x64ba;
          uRam0002041a = 0xf900;
          color_attribute = (undefined1)(uRam0002041c >> 8);
          uRam00020428 = 0xf900;
          uRam0002042a = 0x1500;
          uRam0002042c = 0xf900;
          uRam00020484 = 0x64c2;
          iRam00020482 = 1;
          uRam0002048c = 0xf900;
          uRam0002048e = 0xfc00;
          uRam00020490 = CONCAT11((char)(uRam00020490 >> 8),1) | 0x32;
          uRam00020492 = 0xf900;
          uRam00020494 = 0xe700;
          uRam00020496 = 0xf900;
          uRam00020498 = 0xf00;
          uRam0002049a = 0;
          uRam0002049c = 0;
          uRam0002049e = 0;
          uRam000204a0 = 0;
          uRam0002018e = 2;
          uRam0002018f = 0x20;
          uRam00020190 = 8;
          uRam00020191 = 0x20;
          uRam00020192 = 0x37;
          uRam00020203 = 0x20;
          uRam00020204 = 0x23;
          uRam00020205 = 0xb;
          uRam00020206 = 0x38;
          uRam00020211 = 0x2e;
          uRam00020212 = 0x15;
          uRam00020213 = 0x20;
          uRam00020214 = 0x23;
          uRam0002021f = 0x21;
          uRam00020220 = 10;
          uRam00020221 = 0x21;
          uRam00020222 = 0x38;
          uRam00020277 = 0x2e;
          uRam00020278 = 0x30;
          uRam00020279 = 0x12;
          uRam0002027a = 0x14;
          uRam00020284 = 2;
          uRam00020285 = 0x37;
          uRam00020286 = 0x1c;
          uRam00020287 = 0xc;
          uRam00020288 = 0x1c;
          uRam000202eb = 0x33;
          uRam000202ec = 0x3c;
          uRam000202ed = 0x17;
          uRam000202ee = 0x20;
          uRam000202f8 = 2;
          uRam000202f9 = 0x1d;
          uRam000202fa = 8;
          uRam000202fb = 0x1d;
          uRam000202fc = 0x35;
          uRam0002035f = 0x35;
          uRam00020360 = 0x28;
          uRam00020361 = 0x18;
          uRam00020362 = 0xb;
          uRam0002036c = 2;
          uRam0002036d = 0x35;
          uRam0002036e = 0x28;
          uRam0002036f = 9;
          uRam00020370 = 0x28;
          uRam000203d3 = 0x3e;
          uRam000203d4 = 0x35;
          uRam000203d5 = 0x15;
          uRam000203d6 = 0x35;
          uRam000203e1 = 0x12;
          uRam000203e2 = 5;
          uRam000203e3 = 0x12;
          uRam000203e4 = 0x32;
          uRam00020446 = 1;
          uRam00020447 = 0x36;
          uRam00020448 = 0x1c;
          uRam00020449 = 0x1a;
          uRam0002044a = 0x35;
          uRam00020454 = 2;
          uRam00020455 = 0x36;
          uRam00020456 = 0x19;
          uRam00020457 = 10;
          uRam00020458 = 0x19;
          uRam000204bb = 0x26;
          uRam000204bc = 0x10;
          uRam000204bd = 0x26;
          uRam000204be = 0x3b;
          picture_10c9 = (code)0x19;
          uRam000204ca = 6;
          uRam000204cb = 0x19;
          uRam000204cc = 0x30;
          uRam00020426 = coord_word_low;
          break;
        case 2:
          *(undefined2 *)0x2c6 = 0xff80;
          uRam000203a8 = CONCAT11((char)(uRam000203a8 >> 8),1) | 0x32;
          uRam000203ac = 0xef00;
          uRam000203b0 = CONCAT11(0x10,(char)coord_word_low);
          uRam00020410 = 0x64fe;
          uRam0002041a = 0x1000;
          color_attribute = (undefined1)(uRam0002041c >> 8);
          uRam00020426 = 0xf100;
          uRam00020428 = 0x1000;
          uRam0002042c = 0x1000;
          uRam00020484 = 0x6506;
          uRam0002048c = 0x100;
          uRam0002048e = 0x700;
          uRam00020490 = CONCAT11((char)(uRam00020490 >> 8),4) | 200;
          uRam00020492 = 0;
          uRam00020494 = 0;
          uRam00020496 = 0;
          uRam00020498 = 0;
          uRam0002049a = 0xf200;
          uRam0002049c = 0x700;
          uRam0002049e = 0x1100;
          uRam000204a0 = 0x700;
          uRam0002018e = 1;
          uRam0002018f = 0x1e;
          uRam00020190 = 0x1d;
          uRam00020191 = 0x1e;
          uRam00020192 = 0x31;
          uRam0002019c = 1;
          uRam0002019d = 0x23;
          uRam0002019e = 0x2f;
          uRam0002019f = 0x11;
          uRam000201a0 = 0x1d;
          uRam000201aa = 2;
          uRam000201ab = 0x30;
          uRam000201ac = 0x20;
          uRam000201ad = 0x10;
          uRam000201ae = 0x20;
          uRam00020203 = 0x2d;
          uRam00020204 = 0x1f;
          uRam00020205 = 0x1d;
          uRam00020206 = 0x2f;
          uRam00020211 = 0x2b;
          uRam00020212 = 0x27;
          uRam00020213 = 0x1a;
          uRam00020214 = 0x16;
          uRam0002021f = 0x20;
          uRam00020220 = 0x10;
          uRam00020221 = 0x20;
          uRam00020222 = 0x30;
          uRam00020277 = 0x18;
          uRam00020278 = 0xf;
          uRam00020279 = 0x18;
          uRam0002027a = 0x23;
          uRam00020284 = 1;
          uRam00020285 = 0x22;
          uRam00020286 = 0xf;
          uRam00020287 = 0x10;
          uRam00020288 = 0x21;
          uRam00020292 = 2;
          uRam00020293 = 0x30;
          uRam00020294 = 0x1d;
          uRam00020295 = 0xf;
          uRam00020296 = 0x1d;
          uRam000202eb = 0x30;
          uRam000202ec = 0x27;
          uRam000202ed = 0x10;
          uRam000202ee = 0x27;
          uRam000202f8 = 1;
          uRam000202f9 = 0x30;
          uRam000202fa = 0x29;
          uRam000202fb = 0x10;
          uRam000202fc = 0x29;
          uRam00020306 = 1;
          uRam00020307 = 0x19;
          uRam00020308 = 0x10;
          uRam00020309 = 0x19;
          uRam0002030a = 0x30;
          uRam00020314 = 2;
          uRam00020315 = 0x17;
          uRam00020316 = 0x10;
          uRam00020317 = 0x17;
          uRam00020318 = 0x30;
          uRam0002035f = 0x2d;
          uRam00020360 = 0x29;
          uRam00020361 = 0x1c;
          uRam00020362 = 0x18;
          uRam0002036c = 1;
          uRam0002036d = 0x24;
          uRam0002036e = 0x16;
          uRam0002036f = 0x14;
          uRam00020370 = 0x26;
          uRam0002037a = 2;
          uRam0002037b = 0x32;
          uRam0002037c = 0x26;
          uRam0002037d = 0xe;
          uRam0002037e = 0x26;
          uRam000203d3 = 0x30;
          uRam000203d4 = 0x16;
          uRam000203d5 = 0x14;
          uRam000203d6 = 0x32;
          uRam000203e1 = 0x24;
          uRam000203e2 = 0xe;
          uRam000203e3 = 0x24;
          uRam000203e4 = 0x31;
          uRam00020446 = 2;
          uRam00020447 = 0x30;
          uRam00020448 = 0x30;
          uRam00020449 = 0x10;
          uRam0002044a = 0x30;
          uRam000204bb = 0x2b;
          uRam000204bc = 0xe;
          uRam000204bd = 0x11;
          uRam000204be = 0x28;
          picture_10c9 = (code)0x32;
          uRam000204ca = 0x27;
          uRam000204cb = 0x11;
          uRam000204cc = 0x27;
          uRam000203aa = coord_word_low;
          uRam000203ae = coord_word_low;
          uRam0002042a = candidate_loop_idx;
          iRam00020482 = saved_di;
          break;
        case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uRam0002041c = CONCAT11(color_attribute,4) | 200;
        picture_10c8 = (code)0x2;
        uRam000204ba = 1;
        uRam000204a2 = 0;
        uRam00020424 = 0;
        uRam00020422 = 0;
        uRam00020420 = 0;
        uRam0002041e = 0;
        uRam00020418 = 0;
        uRam000203e0 = 2;
        uRam000203d2 = 1;
        uRam000203ba = 0;
        uRam000203b8 = 0;
        uRam000203b6 = 0;
        uRam000203b4 = 0;
        uRam000203b2 = 0;
        uRam0002035e = 1;
        uRam000202ea = 1;
        uRam00020276 = 1;
        uRam0002021e = 2;
        uRam00020210 = 1;
        uRam00020202 = 1;
        threat_profile_code = (byte *)CONCAT22(*(undefined2 *)0x1852,(byte *)(*(int *)0x1850 + 0x3c00));
        iRam0002040e = iRam00020482;
        uRam00020412 = saved_ds;
        iRam0002042e = iRam00020482;
        uRam00020486 = saved_ds;
        for (corridor_width_y = 0; corridor_width_y < 0x20; corridor_width_y = corridor_width_y + 1) {
          for (corridor_width_x = 0; corridor_width_x < 0x20; corridor_width_x = corridor_width_x + 1) {
            is_match_found = *threat_profile_code;
            if ((is_match_found != 0) && (is_match_found < 0x10)) {
              *(undefined2 *)((uint)is_match_found * 0x74) = 1;
              *(int *)((uint)*threat_profile_code * 0x74 + 8) = corridor_width_x;
              *(int *)((uint)*threat_profile_code * 0x74 + 10) = corridor_width_y;
              if (*(int *)((uint)*threat_profile_code * 0x74 + 2) == 0) {
                p_byte_cursor = (byte *)((int)*(undefined4 *)0xdbc + corridor_width_y * 0x20 + corridor_width_x);
                *p_byte_cursor = *p_byte_cursor | 0x40;
              }
              else {
                p_byte_cursor = (byte *)((int)*(undefined4 *)0xdbc + corridor_width_y * 0x20 + corridor_width_x);
                *p_byte_cursor = *p_byte_cursor | 0xc0;
              }
            }
            threat_profile_code = (byte *)CONCAT22(threat_profile_code._2_2_,(byte *)threat_profile_code + 1);
          }
        }
        return;
      }
    }
    else {
      target_status_code = 0x7000;
      switch(candidate_loop_idx) {
      case 0:
        do {
          p_string_cursor = (char *)0x652f;
          candidate_loop_idx = 0xffff;
          do {
            if (candidate_loop_idx == 0) break;
            candidate_loop_idx = candidate_loop_idx - 1;
            p_char_prev = p_string_cursor;
            p_string_cursor = p_string_cursor + 1;
          } while (*p_char_prev != '\0');
          candidate_loop_idx = ~candidate_loop_idx;
          p_string_cursor = p_string_cursor + -candidate_loop_idx;
          p_label_cursor = (char *)stack0xffe8;
          for (; candidate_loop_idx != 0; candidate_loop_idx = candidate_loop_idx - 1) {
            p_char_next = p_label_cursor;
            p_label_cursor = p_label_cursor + 1;
            p_char_prev = p_string_cursor;
            p_string_cursor = p_string_cursor + 1;
            *p_char_next = *p_char_prev;
          }
LAB_7000_2518:
          return_flags = (undefined2)((ulong)stack0xffe8 >> 0x10);
          candidate_loop_idx = 0xffff;
          p_string_cursor = (char *)stack0xffe8;
          do {
            if (candidate_loop_idx == 0) break;
            candidate_loop_idx = candidate_loop_idx - 1;
            p_char_prev = p_string_cursor;
            p_string_cursor = p_string_cursor + 1;
          } while (*p_char_prev != '\0');
          p_string_cursor = (char *)stack0xffe8 + (~candidate_loop_idx - 1);
          if (*(char *)(threat_threshold_min * 0x20 + -0x47c8 + threat_threshold_max) < '\x02') {
            p_label_cursor = (char *)0x654c;
            candidate_loop_idx = 0xffff;
            do {
              if (candidate_loop_idx == 0) break;
              candidate_loop_idx = candidate_loop_idx - 1;
              p_char_prev = p_label_cursor;
              p_label_cursor = p_label_cursor + 1;
            } while (*p_char_prev != '\0');
            candidate_loop_idx = ~candidate_loop_idx;
            p_label_cursor = p_label_cursor + -candidate_loop_idx;
            for (; candidate_loop_idx != 0; candidate_loop_idx = candidate_loop_idx - 1) {
              p_char_next = p_string_cursor;
              p_string_cursor = p_string_cursor + 1;
              p_char_prev = p_label_cursor;
              p_label_cursor = p_label_cursor + 1;
              *p_char_next = *p_char_prev;
            }
          }
          stack0xffe8 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xbc6),
                                         *(undefined2 *)(flight_heading_deg * 4 + -0xbc8));
          threat_search_loop._2_2_ = 0x259d;
          threat_cell_val_1._0_2_ = target_status_code;
          func_0x0000f7e2();
          while( true ) {
            flightplan_2afe();
            if (iRam0001ff10 == stack_frame_words) {
              flightplan_2afe();
            }
            if (iRam0001ff12 == stack_frame_words) {
              flightplan_2afe();
            }
            if (iRam0001ff14 == stack_frame_words) {
              flightplan_2afe();
            }
            p_target_word = (undefined2 *)(flight_heading_deg * 4 + -0xba8);
            stack0xffe8 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xba6),*p_target_word);
            threat_cell_val_1._0_2_ = 0x1696;
            threat_search_loop._2_2_ = 0x264f;
            func_0x0000f7e2();
            if (iRam0001ff0c == stack_frame_words) {
              func_0x0000f7e2();
              func_0x0000f7e2();
              func_0x0000f7e2();
              stack0xffe8 = (char *)CONCAT22(*p_target_word,0xf40);
              threat_cell_val_1._0_2_ = 0x2708;
              func_0x0000f7e2();
            }
            flight_heading_deg = flight_heading_deg + 1;
            do {
              stack_frame_words = stack_frame_words + 1;
              if (0xf < stack_frame_words) {
                flight_heading_deg = 4;
                stack_frame_words = 0;
                goto LAB_7000_2720;
              }
            } while ((*(int *)(stack_frame_words * 0x74) == 0) || (((int *)(stack_frame_words * 0x74))[1] != 0));
            flightplan_2afe();
            stack0xffe8 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xc06),
                                           *(undefined2 *)(flight_heading_deg * 4 + -0xc08));
            threat_cell_val_1._0_2_ = 0x1696;
            threat_search_loop._2_2_ = 0x2314;
            func_0x0000f7e2();
            threat_threshold_max = iRam00000075;
            threat_threshold_min = iRam00000077;
            if ((*(byte *)((int)*(undefined4 *)0xdbc + iRam00000077 * 0x20 + iRam00000075) & 0x80)
                != 0x80) break;
            stack0xffe8 = (char *)CONCAT22(uRam00033ff1,0xf40);
            threat_cell_val_1._0_2_ = 0x2376;
            func_0x0000f7e2();
            stack0xffe8 = (char *)CONCAT22(uRam0002a51c,uRam0002a51a);
            threat_cell_val_1._0_2_ = 0xf40;
            threat_search_loop._2_2_ = 0x23a8;
            func_0x0000f7e2();
            stack0xffe8 = (char *)CONCAT22(uRam00034031,0xf40);
            threat_cell_val_1._0_2_ = 0x23d5;
            func_0x0000f7e2();
          }
          is_match_found = *(byte *)(iRam00000077 * 0x20 + iRam00000075 + -0x6610);
          if (is_match_found < 0x18) {
            if (is_match_found < 0x10) {
              if (is_match_found < 8) {
                flightplan_2afe();
              }
              else {
                flightplan_2afe();
              }
            }
            else {
              flightplan_2afe();
            }
          }
          else {
            flightplan_2afe();
          }
          stack0xffe8 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xbe6),
                                         *(undefined2 *)(flight_heading_deg * 4 + -0xbe8));
          threat_cell_val_1._0_2_ = 0x1696;
          target_status_code = 0xf40;
          threat_search_loop._2_2_ = 0x248e;
          func_0x0000f7e2();
          p_string_cursor = target_label_buf;
          stack0xffe8 = (char *)CONCAT22(saved_ss,p_string_cursor);
        } while (*(int *)(stack_frame_words * 0x74) == 3);
        if (*(int *)(stack_frame_words * 0x74) == 2) {
          p_label_cursor = (char *)0x6538;
          candidate_loop_idx = 0xffff;
          do {
            if (candidate_loop_idx == 0) break;
            candidate_loop_idx = candidate_loop_idx - 1;
            p_char_prev = p_label_cursor;
            p_label_cursor = p_label_cursor + 1;
          } while (*p_char_prev != '\0');
          candidate_loop_idx = ~candidate_loop_idx;
          p_label_cursor = p_label_cursor + -candidate_loop_idx;
          for (; candidate_loop_idx != 0; candidate_loop_idx = candidate_loop_idx - 1) {
            p_char_next = p_string_cursor;
            p_string_cursor = p_string_cursor + 1;
            p_char_prev = p_label_cursor;
            p_label_cursor = p_label_cursor + 1;
            *p_char_next = *p_char_prev;
          }
        }
        else {
          p_label_cursor = (char *)0x6540;
          candidate_loop_idx = 0xffff;
          do {
            if (candidate_loop_idx == 0) break;
            candidate_loop_idx = candidate_loop_idx - 1;
            p_char_prev = p_label_cursor;
            p_label_cursor = p_label_cursor + 1;
          } while (*p_char_prev != '\0');
          candidate_loop_idx = ~candidate_loop_idx;
          p_label_cursor = p_label_cursor + -candidate_loop_idx;
          for (; candidate_loop_idx != 0; candidate_loop_idx = candidate_loop_idx - 1) {
            p_char_next = p_string_cursor;
            p_string_cursor = p_string_cursor + 1;
            p_char_prev = p_label_cursor;
            p_label_cursor = p_label_cursor + 1;
            *p_char_next = *p_char_prev;
          }
        }
        goto LAB_7000_2518;
      case 1:
        target_search_idx = func_0x00012125();
        priority_rank = threat_accum_x;
        if (target_search_idx != 0) {
          target_search_idx = (int)(int *)p_ui_event * 0x13a + 0x7a + event_seg * 0x3e;
          *(undefined2 *)(target_search_idx + 0x16) = threat_profile_code._2_2_;
          *(undefined2 *)(target_search_idx + 0x1e) = waypoint_profile_code;
        }
        threat_accum_y = threat_accum_x;
        threat_accum_x = -1;
        waypoint_dist_x = 0;
        for (threat_profile_code._0_2_ = (byte *)0x2; (int)(byte *)threat_profile_code < 0x10;
            threat_profile_code._0_2_ = (byte *)((int)(byte *)threat_profile_code + 1)) {
          threat_weight_x = (int)(byte *)threat_profile_code * 2;
          corridor_width_y = (int)*(char *)(*(int *)(threat_weight_x + -0x48e8) * 0x20 + -0x47c8 +
                                    *(int *)(threat_weight_x + -0x4908));
          if (((byte *)priority_rank != (byte *)threat_profile_code) &&
             (waypoint_dist_x <= *(int *)(threat_weight_x + -0x48c8) - corridor_width_y)) {
            threat_accum_x = (int)(byte *)threat_profile_code;
            waypoint_dist_x = *(int *)(threat_weight_x + -0x48c8) - corridor_width_y;
          }
        }
        if (-1 < threat_accum_x) {
          threat_weight_y = threat_accum_x * 2;
          p_coord_val_3a = (undefined2 *)(threat_weight_y + -0x4908);
          calc_coord_z = 0x24bd;
          route_corridor_idx = (int)(int *)p_ui_event * 0x13a + 0x7a + event_seg * 0x3e;
          *(undefined2 *)(route_corridor_idx + 8) = *p_coord_val_3a;
          calc_coord_y = 0x2091;
          calc_coord_x = 0x24bd;
          *(undefined2 *)(route_corridor_idx + 0x10) = *(undefined2 *)(threat_weight_y + -0x48e8);
          p_target_word = (undefined2 *)(route_corridor_idx + 0x18);
          *p_target_word = 0;
          route_waypoint_count = 0x2091;
          p_coord_val_38 = (undefined2 *)(route_corridor_idx + 0x20);
          *p_coord_val_38 = 0;
          threat_profile_code._2_2_ = 0;
          waypoint_profile_code = 0;
          corridor_step_x = 0x2091;
          if (g_theater_side_mode == 0) {
            priority_rank = func_0x00012125();
            if (priority_rank != 0) {
              priority_rank = (int)(int *)p_ui_event * 0x13a + 0x7a + event_seg * 0x3e;
              *(undefined2 *)(priority_rank + 0x18) = threat_profile_code._2_2_;
              *(undefined2 *)(priority_rank + 0x20) = waypoint_profile_code;
            }
          }
          else {
            priority_rank = func_0x00012125();
            if (priority_rank != 0) {
              *p_target_word = threat_profile_code._2_2_;
              *p_coord_val_38 = waypoint_profile_code;
            }
          }
        }
        threat_accum_x = -1;
        waypoint_dist_x = 0;
        for (threat_profile_code._0_2_ = (byte *)0x2; (int)(byte *)threat_profile_code < 0x10;
            threat_profile_code._0_2_ = (byte *)((int)(byte *)threat_profile_code + 1)) {
          candidate_score_y = (int)(byte *)threat_profile_code * 2;
          corridor_width_y = (int)*(char *)(*(int *)(candidate_score_y + -0x4888) * 0x20 + -0x47c8 +
                                    *(int *)(candidate_score_y + -0x48a8));
          priority_rank = *(int *)(candidate_score_y + -0x4868) - corridor_width_y;
          if (waypoint_dist_x <= priority_rank) {
            threat_accum_x = (int)(byte *)threat_profile_code;
            waypoint_dist_x = priority_rank;
          }
        }
        if (-1 < threat_accum_x) {
          threat_eval_y = threat_accum_x * 2;
          best_threat_idx._2_2_ = (undefined2 *)(threat_eval_y + -0x48a8);
          coord_max_x = 0x24bd;
          threat_cell_val_2._2_2_ = (int)(int *)p_ui_event * 0x13a + 0x7a + event_seg * 0x3e;
          *(undefined2 *)(threat_cell_val_2._2_2_ + 10) = *best_threat_idx._2_2_;
          coord_max_y = 0x2091;
          threat_cell_val_2._0_2_ = 0x24bd;
          *(undefined2 *)(threat_cell_val_2._2_2_ + 0x12) = *(undefined2 *)(threat_eval_y + -0x4888);
          p_target_word = (undefined2 *)(threat_cell_val_2._2_2_ + 0x1a);
          *p_target_word = 0;
          best_threat_idx._0_2_ = 0x2091;
          threat_search_loop._0_2_ = (undefined2 *)(threat_cell_val_2._2_2_ + 0x22);
          *(undefined2 *)threat_search_loop = 0;
          threat_profile_code._2_2_ = 0;
          waypoint_profile_code = 0;
          threat_search_loop._2_2_ = 0x2091;
          if (g_theater_side_mode == 0) {
            priority_rank = func_0x00012125();
            if (priority_rank != 0) {
              priority_rank = (int)(int *)p_ui_event * 0x13a + 0x7a + event_seg * 0x3e;
              *(undefined2 *)(priority_rank + 0x1a) = threat_profile_code._2_2_;
              *(undefined2 *)(priority_rank + 0x22) = waypoint_profile_code;
            }
          }
          else {
            priority_rank = func_0x00012125();
            if (priority_rank != 0) {
              *p_target_word = threat_profile_code._2_2_;
              *(undefined2 *)threat_search_loop = waypoint_profile_code;
            }
          }
        }
        priority_rank = threat_accum_x;
        threat_accum_y = threat_accum_x;
        threat_accum_x = -1;
        waypoint_dist_x = 0;
        for (threat_profile_code._0_2_ = (byte *)0x2; (int)(byte *)threat_profile_code < 0x10;
            threat_profile_code._0_2_ = (byte *)((int)(byte *)threat_profile_code + 1)) {
          target_search_idx = (int)(byte *)threat_profile_code * 2;
          stack0xffe8 = (char *)CONCAT22(target_search_idx,threat_cell_val_1._2_2_);
          corridor_width_y = (int)*(char *)(*(int *)(target_search_idx + -0x4888) * 0x20 + -0x47c8 +
                                    *(int *)(target_search_idx + -0x48a8));
          if (((byte *)threat_profile_code != (byte *)priority_rank) &&
             (waypoint_dist_x <= *(int *)(target_search_idx + -0x4868) - corridor_width_y)) {
            threat_accum_x = (int)(byte *)threat_profile_code;
            waypoint_dist_x = *(int *)(target_search_idx + -0x4868) - corridor_width_y;
          }
        }
        if (-1 < threat_accum_x) {
          priority_rank = (int)(int *)p_ui_event * 0x13a + 0x7a + event_seg * 0x3e;
          *(undefined2 *)(priority_rank + 0xc) = *(undefined2 *)(threat_accum_x * 2 + -0x48a8);
          p_target_word = (undefined2 *)(threat_accum_x * 2 + -0x4888);
          *(undefined2 *)(priority_rank + 0x14) = *p_target_word;
          *(undefined2 *)(priority_rank + 0x1c) = 0;
          *(undefined2 *)(priority_rank + 0x24) = 0;
          threat_profile_code._2_2_ = 0;
          waypoint_profile_code = 0;
          if (g_theater_side_mode == 0) {
            priority_rank = func_0x00012125();
            if (priority_rank != 0) {
              priority_rank = (int)(int *)p_ui_event * 0x13a + 0x7a + event_seg * 0x3e;
              *(undefined2 *)(priority_rank + 0x1c) = threat_profile_code._2_2_;
              *(undefined2 *)(priority_rank + 0x24) = waypoint_profile_code;
            }
          }
          else {
            target_status_code = *(undefined2 *)*p_target_word;
            target_search_idx = func_0x00012125();
            if (target_search_idx != 0) {
              *(undefined2 *)(priority_rank + 0x1c) = threat_profile_code._2_2_;
            }
          }
        }
        *(undefined1 *)((int)(int *)p_ui_event * 0x13a + event_seg * 0x3e + 0x7e) = 0x7c;
        cmd_window_refresh_contents();
        return;
      case 2:
        event_seg = func_0x00014a98();
        func_0x00002300();
        calc_delta_y = func_0x00014a98();
        func_0x00002300();
        if ((event_seg != -1) && (calc_delta_y != -1)) {
          iRam0002123e = 1;
          if (iRam00021240 == 0) {
            event_seg = func_0x00014a98();
            func_0x00002300();
            calc_delta_y = func_0x00014a98();
            func_0x00002300();
          }
          else {
            calc_delta_y = -0xaa;
            event_seg = stack_saved_val;
          }
        }
        if ((event_seg != -1) && (calc_delta_y != -1)) {
          iRam0002123e = 2;
        }
        event_seg = iRam0002123e + 1;
        if (event_seg < iRam0002122c) {
          iRam0002122c = event_seg;
          if (event_seg == 1) {
            iRam0002122c = 0;
          }
          modem_carrier_069e();
        }
        func_0x0000f7e2();
        return;
      case 3:
        do {
          packed_event_long = ui_controls_0f78();
          threat_search_loop = (undefined2 *)(packed_coords_long + packed_event_long + *(int *)0xd80);
          packed_event_long = ui_controls_0f78();
          priority_rank = *(int *)0xd82;
          ui_controls_0f78();
          packed_coords_long = ui_controls_101a();
          packed_coords_long = (packed_event_long + priority_rank) - packed_coords_long;
          threat_cell_val_1._0_2_ = (undefined2)packed_coords_long;
          candidate_offset = (int)((ulong)stack0xffe8 >> 0x10);
          stack0xffe8 = (char *)CONCAT22(candidate_offset,(char *)((ulong)packed_coords_long >> 0x10));
          priority_rank = 0xe;
          do {
            priority_rank = priority_rank + -1;
          } while (priority_rank != 0);
          packed_result_dword = ui_controls_101a();
          priority_rank = 0xe;
          do {
            priority_rank = priority_rank + -1;
          } while (priority_rank != 0);
          threat_cell_val_2 = packed_result_dword;
          packed_result_dword = ui_controls_101a();
          p_char_prev = stack0xffe8;
          candidate_offset = (int)((ulong)stack0xffe8 >> 0x10);
          *(undefined2 *)(candidate_offset + 0x2c) = threat_search_loop._2_2_;
          *(undefined2 *)(candidate_offset + 0x2a) = (undefined2 *)threat_search_loop;
          threat_cell_val_1._2_2_ = (char *)p_char_prev;
          *(undefined2 *)(candidate_offset + 0x30) = threat_cell_val_1._2_2_;
          *(undefined2 *)(candidate_offset + 0x2e) = (undefined2)threat_cell_val_1;
          *(undefined2 *)(candidate_offset + 0x34) = threat_cell_val_2._2_2_;
          *(undefined2 *)(candidate_offset + 0x32) = (undefined2)threat_cell_val_2;
          *(undefined2 *)(candidate_offset + 0x38) = (int)((ulong)packed_result_dword >> 0x10);
          *(undefined2 *)(candidate_offset + 0x36) = (int)packed_result_dword;
          unique0x10000aef = p_char_prev;
          for (candidate_score_x = 0; best_threat_idx = packed_result_dword, candidate_score_x < 4; candidate_score_x = candidate_score_x + 1) {
            p_string_cursor = (char *)(candidate_score_y * 0x74 + 0x3a + candidate_score_x * 0xe);
            if (*p_string_cursor != '\0') {
              threat_eval_x = (uint)(byte)p_string_cursor[1] * 0x100 + -0x2000;
              threat_eval_y = threat_eval_x >> 0xf;
              coord_max_x = (uint)(byte)p_string_cursor[2] * 0x100 + -0x2000;
              coord_max_y = coord_max_x >> 0xf;
              ui_controls_0f78();
              packed_coords_long = ui_controls_101a();
              packed_event_long = ui_controls_0f78();
              threat_search_loop = (undefined2 *)(packed_coords_long + packed_event_long + *(int *)0xd80);
              packed_event_long = ui_controls_0f78();
              event_seg = *(int *)0xd82;
              ui_controls_0f78();
              packed_coords_long = ui_controls_101a();
              packed_coords_long = (packed_event_long + event_seg) - packed_coords_long;
              candidate_offset = (int)((ulong)stack0xffe8 >> 0x10);
              *(undefined2 **)(p_string_cursor + 6) = (undefined2 *)threat_search_loop;
              *(int *)(p_string_cursor + 8) = (int)packed_coords_long;
              threat_eval_x = (uint)(byte)p_string_cursor[3] * 0x100 + -0x2000;
              threat_eval_y = threat_eval_x >> 0xf;
              coord_max_x = (uint)(byte)p_string_cursor[4] * 0x100 + -0x2000;
              coord_max_y = coord_max_x >> 0xf;
              threat_cell_val_1 = packed_coords_long;
              ui_controls_0f78();
              packed_coords_long = ui_controls_101a();
              packed_event_long = ui_controls_0f78();
              threat_search_loop = (undefined2 *)(packed_coords_long + packed_event_long + *(int *)0xd80);
              packed_event_long = ui_controls_0f78();
              event_seg = *(int *)0xd82;
              ui_controls_0f78();
              packed_coords_long = ui_controls_101a();
              packed_coords_long = (packed_event_long + event_seg) - packed_coords_long;
              threat_cell_val_1._0_2_ = (undefined2)packed_coords_long;
              stack0xffe8 = (char *)CONCAT22(candidate_offset,(char *)((ulong)packed_coords_long >> 0x10));
              *(undefined2 **)(p_string_cursor + 10) = (undefined2 *)threat_search_loop;
              *(undefined2 *)(p_string_cursor + 0xc) = (undefined2)threat_cell_val_1;
              packed_result_dword = best_threat_idx;
            }
          }
          do {
            candidate_score_y = candidate_score_y + 1;
            if (0xf < candidate_score_y) {
              return;
            }
            p_selection_entry = (int *)(candidate_score_y * 0x74);
            event_seg = 0x200e;
            stack0xffe8 = (char *)CONCAT22(p_selection_entry,threat_cell_val_1._2_2_);
          } while (*p_selection_entry == 0);
          corridor_step_x = p_selection_entry[4];
          corridor_step_y = p_selection_entry[5];
          threat_eval_x = p_selection_entry[6];
          threat_eval_y = threat_eval_x >> 0xf;
          coord_max_x = p_selection_entry[7];
          coord_max_y = coord_max_x >> 0xf;
          ui_controls_0f78();
          packed_coords_long = ui_controls_101a();
        } while( true );
      }
    }
    cmd_window_dispatch_relocate_action();
    p_code_proc = (code *)swi(0x3f);
    (*p_code_proc)();
  }
  return;
LAB_7000_2720:
  if (0xf < stack_frame_words) {
    uRam00020984 = 0;
    if ((*(uint *)((int)uRam00033fc0 + 0x2c) >> 4 & 1) != 0) {
      func_0x0000f7e2();
      stack0xffe8 = (char *)CONCAT22(uRam00033fc4,0xf40);
      threat_cell_val_1._0_2_ = 0x2c26;
      func_0x0000f7e2();
    }
    func_0x00018d0a();
    return;
  }
  if ((*(int *)(stack_frame_words * 0x74) != 0) && (((int *)(stack_frame_words * 0x74))[1] == 1)) {
    flightplan_2afe();
    target_search_idx = flight_heading_deg * 4;
    stack0xffe8 = (char *)CONCAT22(*(undefined2 *)(target_search_idx + -0xc06),*(undefined2 *)(target_search_idx + -0xc08));
    threat_cell_val_1._0_2_ = 0x1696;
    threat_search_loop._2_2_ = 0x27aa;
    func_0x0000f7e2();
    priority_rank = iRam00000015;
    event_seg = iRam00000013;
    if ((*(byte *)((int)*(undefined4 *)0xdbc + iRam00000015 * 0x20 + iRam00000013) & 0x80) == 0) {
      stack0xffe8 = (char *)CONCAT22(*(undefined2 *)(target_search_idx + -0xbe8),0xf40);
      threat_cell_val_1._0_2_ = 0x2807;
      func_0x0000f7e2();
      stack0xffe8 = (char *)CONCAT22(*(undefined2 *)(target_search_idx + -0xbc6),*(undefined2 *)(target_search_idx + -0xbc8)
                                    );
      threat_cell_val_1._0_2_ = 0xf40;
      threat_search_loop._2_2_ = 0x2839;
      func_0x0000f7e2();
      stack0xffe8 = (char *)CONCAT22(*(undefined2 *)(target_search_idx + -0xba8),0xf40);
      threat_cell_val_1._0_2_ = 0x2866;
      func_0x0000f7e2();
    }
    else {
      is_match_found = *(byte *)(iRam00000015 * 0x20 + iRam00000013 + -0x6610);
      candidate_loop_idx = func_0x00018ce4();
      target_search_idx = (uint)is_match_found + (int)((candidate_loop_idx & 0xf) * (100 - iRam0001ff04)) / 100 + -8;
      if (target_search_idx < 0x18) {
        if (target_search_idx < 0x10) {
          if (target_search_idx < 8) {
            flightplan_2afe();
          }
          else {
            flightplan_2afe();
          }
        }
        else {
          flightplan_2afe();
        }
      }
      else {
        flightplan_2afe();
      }
      stack0xffe8 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xbe6),
                                     *(undefined2 *)(flight_heading_deg * 4 + -0xbe8));
      threat_cell_val_1._0_2_ = 0x1696;
      threat_search_loop._2_2_ = 0x2945;
      func_0x0000f7e2();
      if (*(int *)(stack_frame_words * 0x74) == 3) {
        p_string_cursor = (char *)0x65cc;
        candidate_loop_idx = 0xffff;
        do {
          if (candidate_loop_idx == 0) break;
          candidate_loop_idx = candidate_loop_idx - 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
        } while (*p_char_prev != '\0');
        candidate_loop_idx = ~candidate_loop_idx;
        p_string_cursor = p_string_cursor + -candidate_loop_idx;
        p_label_cursor = target_label_buf;
        for (; candidate_loop_idx != 0; candidate_loop_idx = candidate_loop_idx - 1) {
          p_char_next = p_label_cursor;
          p_label_cursor = p_label_cursor + 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
          *p_char_next = *p_char_prev;
        }
      }
      else if (*(int *)(stack_frame_words * 0x74) == 2) {
        p_string_cursor = (char *)0x65d5;
        candidate_loop_idx = 0xffff;
        do {
          if (candidate_loop_idx == 0) break;
          candidate_loop_idx = candidate_loop_idx - 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
        } while (*p_char_prev != '\0');
        candidate_loop_idx = ~candidate_loop_idx;
        p_string_cursor = p_string_cursor + -candidate_loop_idx;
        p_label_cursor = target_label_buf;
        for (; candidate_loop_idx != 0; candidate_loop_idx = candidate_loop_idx - 1) {
          p_char_next = p_label_cursor;
          p_label_cursor = p_label_cursor + 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
          *p_char_next = *p_char_prev;
        }
      }
      else {
        p_string_cursor = (char *)0x65dd;
        candidate_loop_idx = 0xffff;
        do {
          if (candidate_loop_idx == 0) break;
          candidate_loop_idx = candidate_loop_idx - 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
        } while (*p_char_prev != '\0');
        candidate_loop_idx = ~candidate_loop_idx;
        p_string_cursor = p_string_cursor + -candidate_loop_idx;
        p_label_cursor = target_label_buf;
        for (; candidate_loop_idx != 0; candidate_loop_idx = candidate_loop_idx - 1) {
          p_char_next = p_label_cursor;
          p_label_cursor = p_label_cursor + 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
          *p_char_next = *p_char_prev;
        }
      }
      candidate_loop_idx = 0xffff;
      p_string_cursor = target_label_buf;
      do {
        if (candidate_loop_idx == 0) break;
        candidate_loop_idx = candidate_loop_idx - 1;
        p_char_prev = p_string_cursor;
        p_string_cursor = p_string_cursor + 1;
      } while (*p_char_prev != '\0');
      threat_cell_val_1._2_2_ = target_label_buf + (~candidate_loop_idx - 1);
      char_code = *(char *)(priority_rank * 0x20 + -0x47c8 + event_seg);
      candidate_loop_idx = func_0x00018ce4();
      if ((int)char_code + (int)((candidate_loop_idx & 3) * (100 - iRam0001ff04)) / 100 + -2 < 2) {
        p_string_cursor = (char *)0x65e9;
        candidate_loop_idx = 0xffff;
        do {
          if (candidate_loop_idx == 0) break;
          candidate_loop_idx = candidate_loop_idx - 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
        } while (*p_char_prev != '\0');
        candidate_loop_idx = ~candidate_loop_idx;
        p_string_cursor = p_string_cursor + -candidate_loop_idx;
        for (; candidate_loop_idx != 0; candidate_loop_idx = candidate_loop_idx - 1) {
          p_char_next = threat_cell_val_1._2_2_;
          threat_cell_val_1._2_2_ = threat_cell_val_1._2_2_ + 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
          *p_char_next = *p_char_prev;
        }
      }
      stack0xffe8 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xbc6),
                                     *(undefined2 *)(flight_heading_deg * 4 + -0xbc8));
      threat_cell_val_1._0_2_ = 0x18ce;
      threat_search_loop._2_2_ = 0x2a7a;
      func_0x0000f7e2();
    }
    target_status_code = 0x1696;
    flightplan_2afe();
    if (iRam0001ff18 == stack_frame_words) {
      target_status_code = 0x18ce;
      event_seg = func_0x00018ce4();
      if (event_seg % 100 < iRam0001ff04) {
        target_status_code = 0x1696;
        flightplan_2afe();
      }
    }
    if (iRam0001ff1a == stack_frame_words) {
      target_status_code = 0x18ce;
      event_seg = func_0x00018ce4();
      if (event_seg % 100 < iRam0001ff04) {
        target_status_code = 0x1696;
        flightplan_2afe();
      }
    }
    if (iRam0001ff1c == stack_frame_words) {
      target_status_code = 0x18ce;
      event_seg = func_0x00018ce4();
      if (event_seg % 100 < iRam0001ff04) {
        target_status_code = 0x1696;
        flightplan_2afe();
      }
    }
    if (iRam0001ff16 == stack_frame_words) {
      target_status_code = 0x18ce;
      event_seg = func_0x00018ce4();
      if (event_seg % 100 < iRam0001ff04) {
        target_status_code = 0x1696;
        flightplan_2afe();
      }
    }
    stack0xffe8 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xba6),
                                   *(undefined2 *)(flight_heading_deg * 4 + -0xba8));
    threat_search_loop._2_2_ = 0x2ba0;
    threat_cell_val_1._0_2_ = target_status_code;
    func_0x0000f7e2();
    flight_heading_deg = flight_heading_deg + 1;
  }
  stack_frame_words = stack_frame_words + 1;
  goto LAB_7000_2720;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle selection event for mission tasking target list
 *
 * Processes target selection events (event code 5) in Tasking panel, validates selected target coordinates against active squadron weapons load, and returns status.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to selection event record.
 *
 * @return int Status code (0 = success, negative = invalid target selection)
 *
 * Address: 7000:db0e (far)
 */
// Function: cmd_window_on_select_tasking_target (disk_space_check_db0e at 7000:db0e)

/* WARNING: Instruction at (ram,0x000720b9) overlaps instruction at (ram,0x000720b8)
    */
/* WARNING: Control flow encountered bad instruction data */

int cmd_window_on_select_tasking_target(undefined2 caller_cs,int *p_ui_event)

{
  int *p_target_val;
  char *p_char_prev;
  char *p_char_next;
  byte is_match_found;
  int waypoint_cursor;
  int threat_level;
  uint target_eval_flags;
  int reg_ax;
  int reg_cx;
  int reg_dx;
  char digit_char;
  int *p_coord_entry;
  int secondary_search_idx;
  int saved_bp;
  int saved_si;
  uint coord_word_high;
  char *p_string_cursor;
  char *p_token_cursor;
  int saved_di;
  undefined2 threat_eval_flags;
  int *p_event_seg_ptr;
  undefined2 return_flags;
  undefined2 saved_ss;
  undefined2 saved_ds;
  bool is_valid_candidate;
  int flight_heading_deg;
  int threat_threshold_max;
  int threat_threshold_min;
  undefined2 stack_frame_words;
  char target_label_buf [82];
  int *p_event_data;
  uint threat_cell_val_3;
  int coord_min_x;
  int coord_min_y;
  uint threat_candidate_coords [5];
  char *p_threat_desc;
  int calc_delta_y;
  int slot_offset_x;
  char *p_target_name;
  
  p_event_seg_ptr = (int *)((ulong)p_ui_event >> 0x10);
  if (*p_ui_event == 5) {
    for (coord_word_high = 0; p_event_data = (int *)p_ui_event, target_eval_flags = coord_word_high, (int)coord_word_high < 4;
        coord_word_high = coord_word_high + 1) {
      reg_dx = *(int *)(coord_word_high * 4 + -0xb6a);
      target_eval_flags = *(uint *)(coord_word_high * 4 + -0xb6c);
      reg_cx = p_event_data[8];
      if (reg_dx == reg_cx && target_eval_flags == p_event_data[7]) break;
    }
    digit_char = (char)((uint)reg_dx >> 8);
    if (g_theater_side_mode == 0) {
      if (coord_word_high < 4) {
        secondary_search_idx = coord_word_high * 2;
        is_valid_candidate = (int)coord_word_high < 0 != secondary_search_idx < 0;
        return_flags = 0x7000;
        switch(coord_word_high) {
        case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 1:
          while( true ) {
            *(uint *)(secondary_search_idx + 0x26) = target_eval_flags;
            *(uint *)(secondary_search_idx + 0x28) = target_eval_flags;
            *(uint *)(secondary_search_idx + 0x2a) = target_eval_flags;
            *(uint *)(secondary_search_idx + 0x2c) = target_eval_flags;
            coord_word_high = coord_word_high + 1;
            if (0x12 < (int)coord_word_high) break;
            p_event_seg_ptr = (int *)(coord_word_high * 6);
            waypoint_cursor = *p_event_seg_ptr;
            secondary_search_idx = p_event_seg_ptr[2];
            if (g_theater_side_mode != 0) {
              if (coord_word_high == 8) {
                secondary_search_idx = 0x6e;
              }
              else {
                secondary_search_idx = secondary_search_idx + -10;
              }
            }
            if (iRam0001ff04 < secondary_search_idx) {
              *(undefined1 *)(waypoint_cursor * 0x13a + p_event_seg_ptr[1] * 0x3e + 0x7e) = 0x7d;
            }
            else {
              *(undefined1 *)(waypoint_cursor * 0x13a + p_event_seg_ptr[1] * 0x3e + 0x7e) = 0x7b;
            }
            waypoint_cursor = waypoint_cursor * 0x13a;
            p_event_seg_ptr = (int *)0x2091;
            secondary_search_idx = waypoint_cursor + 0x3c;
            *(undefined2 *)(waypoint_cursor + 0x42) = 0xffff;
            *(undefined2 *)(waypoint_cursor + 0x44) = 0xffff;
            *(undefined2 *)(waypoint_cursor + 0x46) = 0xffff;
            *(undefined2 *)(waypoint_cursor + 0x48) = 0xffff;
            target_eval_flags = 0;
          }
          uRam00020982 = 1;
          if ((*(uint *)((int)uRam00033f78 + 0x2c) >> 4 & 1) != 0) {
            p_target_name = (char *)0x7000;
            slot_offset_x = -0x4762;
            func_0x0000f7e2();
            p_target_name = (char *)0x1;
            slot_offset_x = iRam00033f72;
            return_flags = 0xf40;
            local_text_ptr_18 = (char *)0xf40b8d6;
            func_0x0000f7e2();
          }
          uRam00020984 = 1;
          if ((*(uint *)((int)uRam00033fc4 + 0x2c) >> 4 & 1) != 0) {
            slot_offset_x = -0x46ed;
            p_target_name = (char *)return_flags;
            func_0x0000f7e2();
            p_target_name = (char *)0x1;
            slot_offset_x = uRam00033fc0._2_2_;
            local_text_ptr_18 = (char *)0xf40b94b;
            func_0x0000f7e2();
          }
          return 1;
        case 3:
          do {
            if (is_valid_candidate == secondary_search_idx < 0) {
              if (coord_min_x == 0) {
                if ((&slot_offset_x)[(int)p_event_data] == -1) {
                  return 0;
                }
                p_target_val = (int *)((int)p_event_data * 0x1c + -0x470e);
                *p_target_val = *p_target_val + 1;
                while( true ) {
                  if (p_event_data == (int *)0xffff) {
                    return 1;
                  }
                  if (p_event_data == p_event_seg_ptr) break;
                  p_event_data = (int *)threat_candidate_coords[(int)p_event_data];
                  p_target_val = (int *)((int)p_event_data * 0x1c + -0x470e);
                  *p_target_val = *p_target_val + 1;
                  if (p_event_data == p_event_seg_ptr) {
                    return 1;
                  }
                }
                return 1;
              }
              coord_min_x = 0;
              threat_cell_val_3 = 0;
            }
            else {
              if ((&slot_offset_x)[target_eval_flags] != -1) {
                for (coord_min_y = 0; coord_min_y < 4; coord_min_y = coord_min_y + 1) {
                  p_coord_entry = (int *)(threat_cell_val_3 * 0x1c + -0x471e + coord_min_y * 2);
                  secondary_search_idx = *p_coord_entry;
                  if (secondary_search_idx != -1) {
                    waypoint_cursor = (&slot_offset_x)[secondary_search_idx];
                    if ((waypoint_cursor == -1) || ((&slot_offset_x)[threat_cell_val_3] + 1 < waypoint_cursor)) {
                      (&slot_offset_x)[secondary_search_idx] = (&slot_offset_x)[threat_cell_val_3] + 1;
                      threat_candidate_coords[*p_coord_entry] = threat_cell_val_3;
                      coord_min_x = coord_min_x + 1;
                    }
                  }
                }
              }
              threat_cell_val_3 = threat_cell_val_3 + 1;
            }
            is_valid_candidate = SBORROW2(threat_cell_val_3,8);
            secondary_search_idx = threat_cell_val_3 - 8;
            target_eval_flags = threat_cell_val_3;
          } while( true );
        }
        do {
          p_string_cursor = (char *)0x652f;
          coord_word_high = 0xffff;
          do {
            if (coord_word_high == 0) break;
            coord_word_high = coord_word_high - 1;
            p_char_prev = p_string_cursor;
            p_string_cursor = p_string_cursor + 1;
          } while (*p_char_prev != '\0');
          coord_word_high = ~coord_word_high;
          p_string_cursor = p_string_cursor + -coord_word_high;
          p_token_cursor = (char *)local_text_ptr_18;
          for (; coord_word_high != 0; coord_word_high = coord_word_high - 1) {
            p_char_next = p_token_cursor;
            p_token_cursor = p_token_cursor + 1;
            p_char_prev = p_string_cursor;
            p_string_cursor = p_string_cursor + 1;
            *p_char_next = *p_char_prev;
          }
LAB_7000_2518:
          threat_eval_flags = (undefined2)((ulong)local_text_ptr_18 >> 0x10);
          coord_word_high = 0xffff;
          p_string_cursor = (char *)local_text_ptr_18;
          do {
            if (coord_word_high == 0) break;
            coord_word_high = coord_word_high - 1;
            p_char_prev = p_string_cursor;
            p_string_cursor = p_string_cursor + 1;
          } while (*p_char_prev != '\0');
          p_string_cursor = (char *)local_text_ptr_18 + (~coord_word_high - 1);
          if (*(char *)(threat_threshold_min * 0x20 + -0x47c8 + threat_threshold_max) < '\x02') {
            p_token_cursor = (char *)0x654c;
            coord_word_high = 0xffff;
            do {
              if (coord_word_high == 0) break;
              coord_word_high = coord_word_high - 1;
              p_char_prev = p_token_cursor;
              p_token_cursor = p_token_cursor + 1;
            } while (*p_char_prev != '\0');
            coord_word_high = ~coord_word_high;
            p_token_cursor = p_token_cursor + -coord_word_high;
            for (; coord_word_high != 0; coord_word_high = coord_word_high - 1) {
              p_char_next = p_string_cursor;
              p_string_cursor = p_string_cursor + 1;
              p_char_prev = p_token_cursor;
              p_token_cursor = p_token_cursor + 1;
              *p_char_next = *p_char_prev;
            }
          }
          p_target_name = target_label_buf;
          slot_offset_x = 5;
          local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xbc6),
                                         *(undefined2 *)(flight_heading_deg * 4 + -0xbc8));
          threat_candidate_coords[3] = 0x259d;
          threat_candidate_coords[4] = return_flags;
          func_0x0000f7e2();
          while( true ) {
            p_target_name = (char *)0x25af;
            flightplan_2afe();
            if (iRam0001ff10 == stack_frame_words) {
              p_target_name = (char *)0x25cf;
              flightplan_2afe();
            }
            if (iRam0001ff12 == stack_frame_words) {
              p_target_name = (char *)0x25ef;
              flightplan_2afe();
            }
            if (iRam0001ff14 == stack_frame_words) {
              p_target_name = (char *)0x260f;
              flightplan_2afe();
            }
            p_target_name = target_label_buf;
            slot_offset_x = 5;
            secondary_search_idx = flight_heading_deg * 4;
            local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)(secondary_search_idx + -0xba6),
                                           *(undefined2 *)(secondary_search_idx + -0xba8));
            threat_candidate_coords[4] = 0x1696;
            threat_candidate_coords[3] = 0x264f;
            func_0x0000f7e2();
            if (iRam0001ff0c == stack_frame_words) {
              waypoint_cursor = *(int *)(secondary_search_idx + -0xc06);
              p_target_name = (char *)*(undefined2 *)(secondary_search_idx + -0xc08);
              slot_offset_x = 0xf40;
              func_0x0000f7e2();
              threat_level = *(int *)(waypoint_cursor + -0xbe6);
              p_target_name = (char *)*(undefined2 *)(waypoint_cursor + -0xbe8);
              slot_offset_x = 0xf40;
              func_0x0000f7e2();
              p_target_name = (char *)*(undefined2 *)(threat_level + -0xbc8);
              slot_offset_x = 0xf40;
              func_0x0000f7e2();
              p_target_name = (char *)0x5;
              slot_offset_x = 0x1d;
              local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)(secondary_search_idx + -0xba8),0xf40);
              threat_candidate_coords[4] = 0x2708;
              func_0x0000f7e2();
            }
            flight_heading_deg = flight_heading_deg + 1;
            do {
              stack_frame_words = stack_frame_words + 1;
              if (0xf < stack_frame_words) {
                flight_heading_deg = 4;
                stack_frame_words = 0;
                goto LAB_7000_2720;
              }
              slot_offset_x = 0x200e;
            } while ((*(int *)(stack_frame_words * 0x74) == 0) || (((int *)(stack_frame_words * 0x74))[1] != 0));
            p_target_name = target_label_buf;
            slot_offset_x = 0xf40;
            flightplan_2afe();
            slot_offset_x = 5;
            p_target_name = (char *)(flight_heading_deg * 4);
            local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)((int)p_target_name + -0xc06),
                                           *(undefined2 *)((int)p_target_name + -0xc08));
            threat_candidate_coords[4] = 0x1696;
            threat_candidate_coords[3] = 0x2314;
            func_0x0000f7e2();
            threat_threshold_max = *(int *)0x25;
            threat_threshold_min = *(int *)0x27;
            if ((*(byte *)((int)*(undefined4 *)0xdbc + threat_threshold_min * 0x20 + threat_threshold_max) & 0x80) != 0x80
               ) break;
            p_target_name = (char *)0x9;
            slot_offset_x = 0x1d;
            local_text_ptr_18 = (char *)CONCAT22(uRam00033ff1,0xf40);
            threat_candidate_coords[4] = 0x2376;
            func_0x0000f7e2();
            p_target_name = (char *)0x6512;
            slot_offset_x = 5;
            local_text_ptr_18 = (char *)CONCAT22(uRam0002a51c,uRam0002a51a);
            threat_candidate_coords[4] = 0xf40;
            threat_candidate_coords[3] = 0x23a8;
            func_0x0000f7e2();
            p_target_name = (char *)0x9;
            slot_offset_x = 0x1d;
            local_text_ptr_18 = (char *)CONCAT22(uRam00034031,0xf40);
            threat_candidate_coords[4] = 0x23d5;
            func_0x0000f7e2();
          }
          is_match_found = *(byte *)(threat_threshold_min * 0x20 + threat_threshold_max + -0x6610);
          if (is_match_found < 0x18) {
            if (is_match_found < 0x10) {
              if (is_match_found < 8) {
                p_target_name = (char *)0x2457;
                flightplan_2afe();
              }
              else {
                p_target_name = (char *)0x2443;
                flightplan_2afe();
              }
            }
            else {
              p_target_name = (char *)0x2428;
              flightplan_2afe();
            }
          }
          else {
            p_target_name = (char *)0x240d;
            flightplan_2afe();
          }
          p_target_name = target_label_buf;
          slot_offset_x = 5;
          local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xbe6),
                                         *(undefined2 *)(flight_heading_deg * 4 + -0xbe8));
          threat_candidate_coords[4] = 0x1696;
          return_flags = 0xf40;
          threat_candidate_coords[3] = 0x248e;
          func_0x0000f7e2();
          p_string_cursor = target_label_buf;
          local_text_ptr_18 = (char *)CONCAT22(saved_ss,p_string_cursor);
        } while (*(int *)(stack_frame_words * 0x74) == 3);
        if (*(int *)(stack_frame_words * 0x74) == 2) {
          p_token_cursor = (char *)0x6538;
          coord_word_high = 0xffff;
          do {
            if (coord_word_high == 0) break;
            coord_word_high = coord_word_high - 1;
            p_char_prev = p_token_cursor;
            p_token_cursor = p_token_cursor + 1;
          } while (*p_char_prev != '\0');
          coord_word_high = ~coord_word_high;
          p_token_cursor = p_token_cursor + -coord_word_high;
          for (; coord_word_high != 0; coord_word_high = coord_word_high - 1) {
            p_char_next = p_string_cursor;
            p_string_cursor = p_string_cursor + 1;
            p_char_prev = p_token_cursor;
            p_token_cursor = p_token_cursor + 1;
            *p_char_next = *p_char_prev;
          }
        }
        else {
          p_token_cursor = (char *)0x6540;
          coord_word_high = 0xffff;
          do {
            if (coord_word_high == 0) break;
            coord_word_high = coord_word_high - 1;
            p_char_prev = p_token_cursor;
            p_token_cursor = p_token_cursor + 1;
          } while (*p_char_prev != '\0');
          coord_word_high = ~coord_word_high;
          p_token_cursor = p_token_cursor + -coord_word_high;
          for (; coord_word_high != 0; coord_word_high = coord_word_high - 1) {
            p_char_next = p_string_cursor;
            p_string_cursor = p_string_cursor + 1;
            p_char_prev = p_token_cursor;
            p_token_cursor = p_token_cursor + 1;
            *p_char_next = *p_char_prev;
          }
        }
        goto LAB_7000_2518;
      }
    }
    else if (coord_word_high < 4) {
      return_flags = 0x7000;
      switch(coord_word_high) {
      case 0:
        if (reg_cx == 1 || (coord_word_high & 0x7fff) != 0) {
          secondary_search_idx = coord_word_high * 0x13a + 0x7a + saved_si;
          *(int *)(secondary_search_idx + 10) = saved_bp + 1;
          *(undefined2 *)(secondary_search_idx + 0x12) = uRam0002fde4;
          *(undefined2 *)(secondary_search_idx + 0x1a) = 0;
          *(undefined2 *)(secondary_search_idx + 0x22) = 0;
        }
        else {
          *(char *)0x3e83 = '\0';
          if ((*(char *)0x3e83 != '\0') && (iRam0002fde8 != 0)) {
            secondary_search_idx = coord_word_high * 0x13a + 0x7a + saved_di * 0x3e;
            *(undefined2 *)(secondary_search_idx + 10) = uRam0002fde6;
            *(int *)(secondary_search_idx + 0x12) = iRam0002fde8;
            *(undefined2 *)(secondary_search_idx + 0x1a) = 0;
            *(undefined2 *)(secondary_search_idx + 0x22) = 0;
          }
        }
        *(undefined1 *)(coord_word_high * 0x13a + saved_di * 0x3e + 0x7e) = 0x7c;
        secondary_search_idx = cmd_window_refresh_contents();
        return secondary_search_idx;
      case 2:
        *(char *)(saved_di + 3) = *(char *)(saved_di + 3) + digit_char;
        while( true ) {
          calc_delta_y = calc_delta_y + 1;
          if (0xf < calc_delta_y) break;
          p_event_seg_ptr = (int *)(calc_delta_y * 0x74);
          if (*p_event_seg_ptr != 0) {
            threat_candidate_coords[4] = p_event_seg_ptr[0x15];
            p_threat_desc = (char *)p_event_seg_ptr[0x17];
            if (p_event_seg_ptr[3] != 0 || p_event_seg_ptr[2] != 0) {
              slot_offset_x = 0x210a;
              p_target_name = (char *)return_flags;
              func_0x0000873d();
              func_0x0000aa4e();
              p_target_name = (char *)0x213c;
              func_0x00014149();
            }
            func_0x0000aa4e();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00014074();
            return_flags = 0x13a5;
            func_0x00014074();
            if (*(int *)(calc_delta_y * 0x74 + 6) != 0 || *(int *)(calc_delta_y * 0x74 + 4) != 0) {
              func_0x0000aa4e();
              return_flags = 0x9e3;
              p_target_name = (char *)0x2201;
              func_0x0000ab70();
            }
          }
        }
        return calc_delta_y;
      case 3:
        p_target_name = (char *)0xa;
        slot_offset_x = 2;
        local_text_ptr_18 = (char *)CONCAT22(uRam00033ee0,coord_word_high);
        threat_candidate_coords[4] = 0x7000;
        threat_candidate_coords[3] = 0x5032;
        uRam00033f08 = func_0x0000f40e();
        p_target_name = (char *)0x5;
        slot_offset_x = 0x87;
        local_text_ptr_18 = (char *)CONCAT22(1,uRam00033ee2);
        threat_candidate_coords[4] = uRam00033ee0;
        threat_candidate_coords[3] = 5;
        threat_candidate_coords[2] = 0xf40;
        threat_candidate_coords[1] = 0x5081;
        uRam00033f0c = func_0x0000f40e();
        p_target_name = (char *)0xcd;
        slot_offset_x = 2;
        local_text_ptr_18 = (char *)CONCAT22(uRam00033ee0,coord_word_high);
        threat_candidate_coords[4] = 0xf40;
        return_flags = 0xf40;
        threat_candidate_coords[3] = 0x50cd;
        uRam00033f10 = func_0x0000f40e();
        digit_char = '\0';
      }
      p_target_name = (char *)0x67b6;
      slot_offset_x = CONCAT11(digit_char,5);
      local_text_ptr_18 = (char *)CONCAT22(CONCAT11(digit_char,0xd0),CONCAT11(digit_char,1));
      threat_candidate_coords[4] = uRam00033ee2;
      threat_candidate_coords[3] = uRam00033ee0;
      threat_candidate_coords[2] = 2;
      threat_candidate_coords[0] = 0x512f;
      threat_candidate_coords[1] = return_flags;
      uRam00033f14 = func_0x0000f40e();
      secondary_search_idx = func_0x0000f7e2();
      return secondary_search_idx;
    }
    reg_ax = cmd_window_dispatch_tasking_action();
  }
  return reg_ax;
LAB_7000_2720:
  if (0xf < stack_frame_words) {
    uRam00020984 = 0;
    if ((*(uint *)((int)uRam00033fc0 + 0x2c) >> 4 & 1) != 0) {
      slot_offset_x = 0xf40;
      p_target_name = (char *)(int)uRam00033fc0;
      func_0x0000f7e2();
      p_target_name = (char *)*(int *)((int)uRam00033fc0 + 0x12);
      slot_offset_x = 1;
      local_text_ptr_18 = (char *)CONCAT22((int)uRam00033fc4,0xf40);
      threat_candidate_coords[4] = 0x2c26;
      func_0x0000f7e2();
    }
    secondary_search_idx = func_0x00018d0a();
    return secondary_search_idx;
  }
  if ((*(int *)(stack_frame_words * 0x74) != 0) && (((int *)(stack_frame_words * 0x74))[1] == 1)) {
    p_target_name = target_label_buf;
    slot_offset_x = 0xf40;
    flightplan_2afe();
    p_target_name = target_label_buf;
    slot_offset_x = 5;
    threat_level = flight_heading_deg * 4;
    local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)(threat_level + -0xc06),*(undefined2 *)(threat_level + -0xc08));
    threat_candidate_coords[4] = 0x1696;
    threat_candidate_coords[3] = 0x27aa;
    func_0x0000f7e2();
    waypoint_cursor = iRam00000015;
    secondary_search_idx = iRam00000013;
    if ((*(byte *)((int)*(undefined4 *)0xdbc + iRam00000015 * 0x20 + iRam00000013) & 0x80) == 0) {
      p_target_name = (char *)0x9;
      slot_offset_x = 0x1d;
      local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)(threat_level + -0xbe8),0xf40);
      threat_candidate_coords[4] = 0x2807;
      func_0x0000f7e2();
      p_target_name = (char *)0x65af;
      slot_offset_x = 5;
      local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)(threat_level + -0xbc6),*(undefined2 *)(threat_level + -0xbc8)
                                    );
      threat_candidate_coords[4] = 0xf40;
      threat_candidate_coords[3] = 0x2839;
      func_0x0000f7e2();
      p_target_name = (char *)0x9;
      slot_offset_x = 0x1d;
      local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)(threat_level + -0xba8),0xf40);
      threat_candidate_coords[4] = 0x2866;
      func_0x0000f7e2();
    }
    else {
      is_match_found = *(byte *)(iRam00000015 * 0x20 + iRam00000013 + -0x6610);
      coord_word_high = func_0x00018ce4();
      threat_level = (uint)is_match_found + (int)((coord_word_high & 0xf) * (100 - iRam0001ff04)) / 100 + -8;
      if (threat_level < 0x18) {
        if (threat_level < 0x10) {
          if (threat_level < 8) {
            p_target_name = (char *)0x290e;
            flightplan_2afe();
          }
          else {
            p_target_name = (char *)0x28fa;
            flightplan_2afe();
          }
        }
        else {
          p_target_name = (char *)0x28df;
          flightplan_2afe();
        }
      }
      else {
        p_target_name = (char *)0x28c4;
        flightplan_2afe();
      }
      p_target_name = target_label_buf;
      slot_offset_x = 5;
      local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xbe6),
                                     *(undefined2 *)(flight_heading_deg * 4 + -0xbe8));
      threat_candidate_coords[4] = 0x1696;
      threat_candidate_coords[3] = 0x2945;
      func_0x0000f7e2();
      if (*(int *)(stack_frame_words * 0x74) == 3) {
        p_string_cursor = (char *)0x65cc;
        coord_word_high = 0xffff;
        do {
          if (coord_word_high == 0) break;
          coord_word_high = coord_word_high - 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
        } while (*p_char_prev != '\0');
        coord_word_high = ~coord_word_high;
        p_string_cursor = p_string_cursor + -coord_word_high;
        p_token_cursor = target_label_buf;
        for (; coord_word_high != 0; coord_word_high = coord_word_high - 1) {
          p_char_next = p_token_cursor;
          p_token_cursor = p_token_cursor + 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
          *p_char_next = *p_char_prev;
        }
      }
      else if (*(int *)(stack_frame_words * 0x74) == 2) {
        p_string_cursor = (char *)0x65d5;
        coord_word_high = 0xffff;
        do {
          if (coord_word_high == 0) break;
          coord_word_high = coord_word_high - 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
        } while (*p_char_prev != '\0');
        coord_word_high = ~coord_word_high;
        p_string_cursor = p_string_cursor + -coord_word_high;
        p_token_cursor = target_label_buf;
        for (; coord_word_high != 0; coord_word_high = coord_word_high - 1) {
          p_char_next = p_token_cursor;
          p_token_cursor = p_token_cursor + 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
          *p_char_next = *p_char_prev;
        }
      }
      else {
        p_string_cursor = (char *)0x65dd;
        coord_word_high = 0xffff;
        do {
          if (coord_word_high == 0) break;
          coord_word_high = coord_word_high - 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
        } while (*p_char_prev != '\0');
        coord_word_high = ~coord_word_high;
        p_string_cursor = p_string_cursor + -coord_word_high;
        p_token_cursor = target_label_buf;
        for (; coord_word_high != 0; coord_word_high = coord_word_high - 1) {
          p_char_next = p_token_cursor;
          p_token_cursor = p_token_cursor + 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
          *p_char_next = *p_char_prev;
        }
      }
      coord_word_high = 0xffff;
      p_string_cursor = target_label_buf;
      do {
        if (coord_word_high == 0) break;
        coord_word_high = coord_word_high - 1;
        p_char_prev = p_string_cursor;
        p_string_cursor = p_string_cursor + 1;
      } while (*p_char_prev != '\0');
      p_threat_desc = target_label_buf + (~coord_word_high - 1);
      digit_char = *(char *)(waypoint_cursor * 0x20 + -0x47c8 + secondary_search_idx);
      coord_word_high = func_0x00018ce4();
      if ((int)digit_char + (int)((coord_word_high & 3) * (100 - iRam0001ff04)) / 100 + -2 < 2) {
        p_string_cursor = (char *)0x65e9;
        coord_word_high = 0xffff;
        do {
          if (coord_word_high == 0) break;
          coord_word_high = coord_word_high - 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
        } while (*p_char_prev != '\0');
        coord_word_high = ~coord_word_high;
        p_string_cursor = p_string_cursor + -coord_word_high;
        for (; coord_word_high != 0; coord_word_high = coord_word_high - 1) {
          p_char_next = p_threat_desc;
          p_threat_desc = p_threat_desc + 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
          *p_char_next = *p_char_prev;
        }
      }
      p_target_name = target_label_buf;
      slot_offset_x = 5;
      local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xbc6),
                                     *(undefined2 *)(flight_heading_deg * 4 + -0xbc8));
      threat_candidate_coords[4] = 0x18ce;
      threat_candidate_coords[3] = 0x2a7a;
      func_0x0000f7e2();
    }
    return_flags = 0x1696;
    p_target_name = (char *)0x2a8c;
    flightplan_2afe();
    if (iRam0001ff18 == stack_frame_words) {
      return_flags = 0x18ce;
      secondary_search_idx = func_0x00018ce4();
      if (secondary_search_idx % 100 < iRam0001ff04) {
        return_flags = 0x1696;
        p_target_name = (char *)0x2ac3;
        flightplan_2afe();
      }
    }
    if (iRam0001ff1a == stack_frame_words) {
      return_flags = 0x18ce;
      secondary_search_idx = func_0x00018ce4();
      if (secondary_search_idx % 100 < iRam0001ff04) {
        return_flags = 0x1696;
        p_target_name = (char *)0x2afa;
        flightplan_2afe();
      }
    }
    if (iRam0001ff1c == stack_frame_words) {
      return_flags = 0x18ce;
      secondary_search_idx = func_0x00018ce4();
      if (secondary_search_idx % 100 < iRam0001ff04) {
        return_flags = 0x1696;
        p_target_name = (char *)0x2b31;
        flightplan_2afe();
      }
    }
    if (iRam0001ff16 == stack_frame_words) {
      return_flags = 0x18ce;
      secondary_search_idx = func_0x00018ce4();
      if (secondary_search_idx % 100 < iRam0001ff04) {
        return_flags = 0x1696;
        p_target_name = (char *)0x2b68;
        flightplan_2afe();
      }
    }
    p_target_name = target_label_buf;
    slot_offset_x = 5;
    local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xba6),
                                   *(undefined2 *)(flight_heading_deg * 4 + -0xba8));
    threat_candidate_coords[3] = 0x2ba0;
    threat_candidate_coords[4] = return_flags;
    func_0x0000f7e2();
    flight_heading_deg = flight_heading_deg + 1;
  }
  stack_frame_words = stack_frame_words + 1;
  goto LAB_7000_2720;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle selection event for mission tasking target list (near variant)
 *
 * Near-callable entry point for cmd_window_on_select_tasking_target.
 * Processes target selection events (event code 5) in Tasking panel, validates selected target coordinates against active squadron weapons load, and returns status.
 *
 * @param caller_cs Calling code segment context.
 * @param p_ui_event Pointer to selection event record.
 *
 * @return int Status code (0 = success, negative = invalid target selection)
 *
 * Address: 7000:db0f (near)
 */
// Function: cmd_window_on_select_tasking_target_near (disk_space_check_db0f at 7000:db0f)

/* WARNING: Instruction at (ram,0x000720b9) overlaps instruction at (ram,0x000720b8)
    */
/* WARNING: Control flow encountered bad instruction data */

int cmd_window_on_select_tasking_target_near(undefined2 caller_cs,int *p_ui_event)

{
  int *p_target_val;
  char *p_char_prev;
  char *p_char_next;
  byte is_match_found;
  int waypoint_cursor;
  int threat_level;
  uint target_eval_flags;
  int reg_ax;
  int reg_cx;
  int reg_dx;
  char digit_char;
  int *p_coord_entry;
  int secondary_search_idx;
  undefined2 saved_bp;
  int saved_si;
  uint coord_word_high;
  char *p_string_cursor;
  char *p_token_cursor;
  int saved_di;
  undefined2 threat_eval_flags;
  int *p_event_seg_ptr;
  undefined2 return_flags;
  undefined2 saved_ss;
  undefined2 saved_ds;
  bool is_valid_candidate;
  int flight_heading_deg;
  int threat_threshold_max;
  int threat_threshold_min;
  undefined2 stack_frame_words;
  char target_label_buf [82];
  int *p_event_data;
  uint threat_cell_val_3;
  int coord_min_x;
  int coord_min_y;
  uint threat_candidate_coords [5];
  char *p_threat_desc;
  int calc_delta_y;
  int slot_offset_x;
  char *p_target_name;
  
  p_event_seg_ptr = (int *)((ulong)p_ui_event >> 0x10);
  if (*p_ui_event == 5) {
    for (coord_word_high = 0; p_event_data = (int *)p_ui_event, target_eval_flags = coord_word_high, (int)coord_word_high < 4;
        coord_word_high = coord_word_high + 1) {
      reg_dx = *(int *)(coord_word_high * 4 + -0xb6a);
      target_eval_flags = *(uint *)(coord_word_high * 4 + -0xb6c);
      reg_cx = p_event_data[8];
      if (reg_dx == reg_cx && target_eval_flags == p_event_data[7]) break;
    }
    digit_char = (char)((uint)reg_dx >> 8);
    if (g_theater_side_mode == 0) {
      if (coord_word_high < 4) {
        secondary_search_idx = coord_word_high * 2;
        is_valid_candidate = (int)coord_word_high < 0 != secondary_search_idx < 0;
        return_flags = 0x7000;
        switch(coord_word_high) {
        case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 1:
          while( true ) {
            *(uint *)(secondary_search_idx + 0x26) = target_eval_flags;
            *(uint *)(secondary_search_idx + 0x28) = target_eval_flags;
            *(uint *)(secondary_search_idx + 0x2a) = target_eval_flags;
            *(uint *)(secondary_search_idx + 0x2c) = target_eval_flags;
            coord_word_high = coord_word_high + 1;
            if (0x12 < (int)coord_word_high) break;
            p_event_seg_ptr = (int *)(coord_word_high * 6);
            waypoint_cursor = *p_event_seg_ptr;
            secondary_search_idx = p_event_seg_ptr[2];
            if (g_theater_side_mode != 0) {
              if (coord_word_high == 8) {
                secondary_search_idx = 0x6e;
              }
              else {
                secondary_search_idx = secondary_search_idx + -10;
              }
            }
            if (iRam0001ff04 < secondary_search_idx) {
              *(undefined1 *)(waypoint_cursor * 0x13a + p_event_seg_ptr[1] * 0x3e + 0x7e) = 0x7d;
            }
            else {
              *(undefined1 *)(waypoint_cursor * 0x13a + p_event_seg_ptr[1] * 0x3e + 0x7e) = 0x7b;
            }
            waypoint_cursor = waypoint_cursor * 0x13a;
            p_event_seg_ptr = (int *)0x2091;
            secondary_search_idx = waypoint_cursor + 0x3c;
            *(undefined2 *)(waypoint_cursor + 0x42) = 0xffff;
            *(undefined2 *)(waypoint_cursor + 0x44) = 0xffff;
            *(undefined2 *)(waypoint_cursor + 0x46) = 0xffff;
            *(undefined2 *)(waypoint_cursor + 0x48) = 0xffff;
            target_eval_flags = 0;
          }
          uRam00020982 = 1;
          if ((*(uint *)((int)uRam00033f78 + 0x2c) >> 4 & 1) != 0) {
            p_target_name = (char *)0x7000;
            slot_offset_x = -0x4762;
            func_0x0000f7e2();
            p_target_name = (char *)0x1;
            slot_offset_x = iRam00033f72;
            return_flags = 0xf40;
            local_text_ptr_18 = (char *)0xf40b8d6;
            func_0x0000f7e2();
          }
          uRam00020984 = 1;
          if ((*(uint *)((int)uRam00033fc4 + 0x2c) >> 4 & 1) != 0) {
            slot_offset_x = -0x46ed;
            p_target_name = (char *)return_flags;
            func_0x0000f7e2();
            p_target_name = (char *)0x1;
            slot_offset_x = uRam00033fc0._2_2_;
            local_text_ptr_18 = (char *)0xf40b94b;
            func_0x0000f7e2();
          }
          return 1;
        case 3:
          do {
            if (is_valid_candidate == secondary_search_idx < 0) {
              if (coord_min_x == 0) {
                if ((&slot_offset_x)[(int)p_event_data] == -1) {
                  return 0;
                }
                p_target_val = (int *)((int)p_event_data * 0x1c + -0x470e);
                *p_target_val = *p_target_val + 1;
                while( true ) {
                  if (p_event_data == (int *)0xffff) {
                    return 1;
                  }
                  if (p_event_data == p_event_seg_ptr) break;
                  p_event_data = (int *)threat_candidate_coords[(int)p_event_data];
                  p_target_val = (int *)((int)p_event_data * 0x1c + -0x470e);
                  *p_target_val = *p_target_val + 1;
                  if (p_event_data == p_event_seg_ptr) {
                    return 1;
                  }
                }
                return 1;
              }
              coord_min_x = 0;
              threat_cell_val_3 = 0;
            }
            else {
              if ((&slot_offset_x)[target_eval_flags] != -1) {
                for (coord_min_y = 0; coord_min_y < 4; coord_min_y = coord_min_y + 1) {
                  p_coord_entry = (int *)(threat_cell_val_3 * 0x1c + -0x471e + coord_min_y * 2);
                  secondary_search_idx = *p_coord_entry;
                  if (secondary_search_idx != -1) {
                    waypoint_cursor = (&slot_offset_x)[secondary_search_idx];
                    if ((waypoint_cursor == -1) || ((&slot_offset_x)[threat_cell_val_3] + 1 < waypoint_cursor)) {
                      (&slot_offset_x)[secondary_search_idx] = (&slot_offset_x)[threat_cell_val_3] + 1;
                      threat_candidate_coords[*p_coord_entry] = threat_cell_val_3;
                      coord_min_x = coord_min_x + 1;
                    }
                  }
                }
              }
              threat_cell_val_3 = threat_cell_val_3 + 1;
            }
            is_valid_candidate = SBORROW2(threat_cell_val_3,8);
            secondary_search_idx = threat_cell_val_3 - 8;
            target_eval_flags = threat_cell_val_3;
          } while( true );
        }
        do {
          p_string_cursor = (char *)0x652f;
          coord_word_high = 0xffff;
          do {
            if (coord_word_high == 0) break;
            coord_word_high = coord_word_high - 1;
            p_char_prev = p_string_cursor;
            p_string_cursor = p_string_cursor + 1;
          } while (*p_char_prev != '\0');
          coord_word_high = ~coord_word_high;
          p_string_cursor = p_string_cursor + -coord_word_high;
          p_token_cursor = (char *)local_text_ptr_18;
          for (; coord_word_high != 0; coord_word_high = coord_word_high - 1) {
            p_char_next = p_token_cursor;
            p_token_cursor = p_token_cursor + 1;
            p_char_prev = p_string_cursor;
            p_string_cursor = p_string_cursor + 1;
            *p_char_next = *p_char_prev;
          }
LAB_7000_2518:
          threat_eval_flags = (undefined2)((ulong)local_text_ptr_18 >> 0x10);
          coord_word_high = 0xffff;
          p_string_cursor = (char *)local_text_ptr_18;
          do {
            if (coord_word_high == 0) break;
            coord_word_high = coord_word_high - 1;
            p_char_prev = p_string_cursor;
            p_string_cursor = p_string_cursor + 1;
          } while (*p_char_prev != '\0');
          p_string_cursor = (char *)local_text_ptr_18 + (~coord_word_high - 1);
          if (*(char *)(threat_threshold_min * 0x20 + -0x47c8 + threat_threshold_max) < '\x02') {
            p_token_cursor = (char *)0x654c;
            coord_word_high = 0xffff;
            do {
              if (coord_word_high == 0) break;
              coord_word_high = coord_word_high - 1;
              p_char_prev = p_token_cursor;
              p_token_cursor = p_token_cursor + 1;
            } while (*p_char_prev != '\0');
            coord_word_high = ~coord_word_high;
            p_token_cursor = p_token_cursor + -coord_word_high;
            for (; coord_word_high != 0; coord_word_high = coord_word_high - 1) {
              p_char_next = p_string_cursor;
              p_string_cursor = p_string_cursor + 1;
              p_char_prev = p_token_cursor;
              p_token_cursor = p_token_cursor + 1;
              *p_char_next = *p_char_prev;
            }
          }
          p_target_name = target_label_buf;
          slot_offset_x = 5;
          local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xbc6),
                                         *(undefined2 *)(flight_heading_deg * 4 + -0xbc8));
          threat_candidate_coords[3] = 0x259d;
          threat_candidate_coords[4] = return_flags;
          func_0x0000f7e2();
          while( true ) {
            p_target_name = (char *)0x25af;
            flightplan_2afe();
            if (iRam0001ff10 == stack_frame_words) {
              p_target_name = (char *)0x25cf;
              flightplan_2afe();
            }
            if (iRam0001ff12 == stack_frame_words) {
              p_target_name = (char *)0x25ef;
              flightplan_2afe();
            }
            if (iRam0001ff14 == stack_frame_words) {
              p_target_name = (char *)0x260f;
              flightplan_2afe();
            }
            p_target_name = target_label_buf;
            slot_offset_x = 5;
            secondary_search_idx = flight_heading_deg * 4;
            local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)(secondary_search_idx + -0xba6),
                                           *(undefined2 *)(secondary_search_idx + -0xba8));
            threat_candidate_coords[4] = 0x1696;
            threat_candidate_coords[3] = 0x264f;
            func_0x0000f7e2();
            if (iRam0001ff0c == stack_frame_words) {
              waypoint_cursor = *(int *)(secondary_search_idx + -0xc06);
              p_target_name = (char *)*(undefined2 *)(secondary_search_idx + -0xc08);
              slot_offset_x = 0xf40;
              func_0x0000f7e2();
              threat_level = *(int *)(waypoint_cursor + -0xbe6);
              p_target_name = (char *)*(undefined2 *)(waypoint_cursor + -0xbe8);
              slot_offset_x = 0xf40;
              func_0x0000f7e2();
              p_target_name = (char *)*(undefined2 *)(threat_level + -0xbc8);
              slot_offset_x = 0xf40;
              func_0x0000f7e2();
              p_target_name = (char *)0x5;
              slot_offset_x = 0x1d;
              local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)(secondary_search_idx + -0xba8),0xf40);
              threat_candidate_coords[4] = 0x2708;
              func_0x0000f7e2();
            }
            flight_heading_deg = flight_heading_deg + 1;
            do {
              stack_frame_words = stack_frame_words + 1;
              if (0xf < stack_frame_words) {
                flight_heading_deg = 4;
                stack_frame_words = 0;
                goto LAB_7000_2720;
              }
              slot_offset_x = 0x200e;
            } while ((*(int *)(stack_frame_words * 0x74) == 0) || (((int *)(stack_frame_words * 0x74))[1] != 0));
            p_target_name = target_label_buf;
            slot_offset_x = 0xf40;
            flightplan_2afe();
            slot_offset_x = 5;
            p_target_name = (char *)(flight_heading_deg * 4);
            local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)((int)p_target_name + -0xc06),
                                           *(undefined2 *)((int)p_target_name + -0xc08));
            threat_candidate_coords[4] = 0x1696;
            threat_candidate_coords[3] = 0x2314;
            func_0x0000f7e2();
            threat_threshold_max = *(int *)0x25;
            threat_threshold_min = *(int *)0x27;
            if ((*(byte *)((int)*(undefined4 *)0xdbc + threat_threshold_min * 0x20 + threat_threshold_max) & 0x80) != 0x80
               ) break;
            p_target_name = (char *)0x9;
            slot_offset_x = 0x1d;
            local_text_ptr_18 = (char *)CONCAT22(uRam00033ff1,0xf40);
            threat_candidate_coords[4] = 0x2376;
            func_0x0000f7e2();
            p_target_name = (char *)0x6512;
            slot_offset_x = 5;
            local_text_ptr_18 = (char *)CONCAT22(uRam0002a51c,uRam0002a51a);
            threat_candidate_coords[4] = 0xf40;
            threat_candidate_coords[3] = 0x23a8;
            func_0x0000f7e2();
            p_target_name = (char *)0x9;
            slot_offset_x = 0x1d;
            local_text_ptr_18 = (char *)CONCAT22(uRam00034031,0xf40);
            threat_candidate_coords[4] = 0x23d5;
            func_0x0000f7e2();
          }
          is_match_found = *(byte *)(threat_threshold_min * 0x20 + threat_threshold_max + -0x6610);
          if (is_match_found < 0x18) {
            if (is_match_found < 0x10) {
              if (is_match_found < 8) {
                p_target_name = (char *)0x2457;
                flightplan_2afe();
              }
              else {
                p_target_name = (char *)0x2443;
                flightplan_2afe();
              }
            }
            else {
              p_target_name = (char *)0x2428;
              flightplan_2afe();
            }
          }
          else {
            p_target_name = (char *)0x240d;
            flightplan_2afe();
          }
          p_target_name = target_label_buf;
          slot_offset_x = 5;
          local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xbe6),
                                         *(undefined2 *)(flight_heading_deg * 4 + -0xbe8));
          threat_candidate_coords[4] = 0x1696;
          return_flags = 0xf40;
          threat_candidate_coords[3] = 0x248e;
          func_0x0000f7e2();
          p_string_cursor = target_label_buf;
          local_text_ptr_18 = (char *)CONCAT22(saved_ss,p_string_cursor);
        } while (*(int *)(stack_frame_words * 0x74) == 3);
        if (*(int *)(stack_frame_words * 0x74) == 2) {
          p_token_cursor = (char *)0x6538;
          coord_word_high = 0xffff;
          do {
            if (coord_word_high == 0) break;
            coord_word_high = coord_word_high - 1;
            p_char_prev = p_token_cursor;
            p_token_cursor = p_token_cursor + 1;
          } while (*p_char_prev != '\0');
          coord_word_high = ~coord_word_high;
          p_token_cursor = p_token_cursor + -coord_word_high;
          for (; coord_word_high != 0; coord_word_high = coord_word_high - 1) {
            p_char_next = p_string_cursor;
            p_string_cursor = p_string_cursor + 1;
            p_char_prev = p_token_cursor;
            p_token_cursor = p_token_cursor + 1;
            *p_char_next = *p_char_prev;
          }
        }
        else {
          p_token_cursor = (char *)0x6540;
          coord_word_high = 0xffff;
          do {
            if (coord_word_high == 0) break;
            coord_word_high = coord_word_high - 1;
            p_char_prev = p_token_cursor;
            p_token_cursor = p_token_cursor + 1;
          } while (*p_char_prev != '\0');
          coord_word_high = ~coord_word_high;
          p_token_cursor = p_token_cursor + -coord_word_high;
          for (; coord_word_high != 0; coord_word_high = coord_word_high - 1) {
            p_char_next = p_string_cursor;
            p_string_cursor = p_string_cursor + 1;
            p_char_prev = p_token_cursor;
            p_token_cursor = p_token_cursor + 1;
            *p_char_next = *p_char_prev;
          }
        }
        goto LAB_7000_2518;
      }
    }
    else if (coord_word_high < 4) {
      return_flags = 0x7000;
      switch(coord_word_high) {
      case 0:
        if (reg_cx == 1 || (coord_word_high & 0x7fff) != 0) {
          secondary_search_idx = coord_word_high * 0x13a + 0x7a + saved_si;
          *(undefined2 *)(secondary_search_idx + 10) = saved_bp;
          *(undefined2 *)(secondary_search_idx + 0x12) = uRam0002fde4;
          *(undefined2 *)(secondary_search_idx + 0x1a) = 0;
          *(undefined2 *)(secondary_search_idx + 0x22) = 0;
        }
        else {
          *(char *)0x3e83 = '\0';
          if ((*(char *)0x3e83 != '\0') && (iRam0002fde8 != 0)) {
            secondary_search_idx = coord_word_high * 0x13a + 0x7a + saved_di * 0x3e;
            *(undefined2 *)(secondary_search_idx + 10) = uRam0002fde6;
            *(int *)(secondary_search_idx + 0x12) = iRam0002fde8;
            *(undefined2 *)(secondary_search_idx + 0x1a) = 0;
            *(undefined2 *)(secondary_search_idx + 0x22) = 0;
          }
        }
        *(undefined1 *)(coord_word_high * 0x13a + saved_di * 0x3e + 0x7e) = 0x7c;
        secondary_search_idx = cmd_window_refresh_contents();
        return secondary_search_idx;
      case 2:
        *(char *)(saved_di + 3) = *(char *)(saved_di + 3) + digit_char;
        while( true ) {
          calc_delta_y = calc_delta_y + 1;
          if (0xf < calc_delta_y) break;
          p_event_seg_ptr = (int *)(calc_delta_y * 0x74);
          if (*p_event_seg_ptr != 0) {
            threat_candidate_coords[4] = p_event_seg_ptr[0x15];
            p_threat_desc = (char *)p_event_seg_ptr[0x17];
            if (p_event_seg_ptr[3] != 0 || p_event_seg_ptr[2] != 0) {
              slot_offset_x = 0x210a;
              p_target_name = (char *)return_flags;
              func_0x0000873d();
              func_0x0000aa4e();
              p_target_name = (char *)0x213c;
              func_0x00014149();
            }
            func_0x0000aa4e();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00014074();
            return_flags = 0x13a5;
            func_0x00014074();
            if (*(int *)(calc_delta_y * 0x74 + 6) != 0 || *(int *)(calc_delta_y * 0x74 + 4) != 0) {
              func_0x0000aa4e();
              return_flags = 0x9e3;
              p_target_name = (char *)0x2201;
              func_0x0000ab70();
            }
          }
        }
        return calc_delta_y;
      case 3:
        p_target_name = (char *)0xa;
        slot_offset_x = 2;
        local_text_ptr_18 = (char *)CONCAT22(uRam00033ee0,coord_word_high);
        threat_candidate_coords[4] = 0x7000;
        threat_candidate_coords[3] = 0x5032;
        uRam00033f08 = func_0x0000f40e();
        p_target_name = (char *)0x5;
        slot_offset_x = 0x87;
        local_text_ptr_18 = (char *)CONCAT22(1,uRam00033ee2);
        threat_candidate_coords[4] = uRam00033ee0;
        threat_candidate_coords[3] = 5;
        threat_candidate_coords[2] = 0xf40;
        threat_candidate_coords[1] = 0x5081;
        uRam00033f0c = func_0x0000f40e();
        p_target_name = (char *)0xcd;
        slot_offset_x = 2;
        local_text_ptr_18 = (char *)CONCAT22(uRam00033ee0,coord_word_high);
        threat_candidate_coords[4] = 0xf40;
        return_flags = 0xf40;
        threat_candidate_coords[3] = 0x50cd;
        uRam00033f10 = func_0x0000f40e();
        digit_char = '\0';
      }
      p_target_name = (char *)0x67b6;
      slot_offset_x = CONCAT11(digit_char,5);
      local_text_ptr_18 = (char *)CONCAT22(CONCAT11(digit_char,0xd0),CONCAT11(digit_char,1));
      threat_candidate_coords[4] = uRam00033ee2;
      threat_candidate_coords[3] = uRam00033ee0;
      threat_candidate_coords[2] = 2;
      threat_candidate_coords[0] = 0x512f;
      threat_candidate_coords[1] = return_flags;
      uRam00033f14 = func_0x0000f40e();
      secondary_search_idx = func_0x0000f7e2();
      return secondary_search_idx;
    }
    reg_ax = cmd_window_dispatch_tasking_action();
  }
  return reg_ax;
LAB_7000_2720:
  if (0xf < stack_frame_words) {
    uRam00020984 = 0;
    if ((*(uint *)((int)uRam00033fc0 + 0x2c) >> 4 & 1) != 0) {
      slot_offset_x = 0xf40;
      p_target_name = (char *)(int)uRam00033fc0;
      func_0x0000f7e2();
      p_target_name = (char *)*(int *)((int)uRam00033fc0 + 0x12);
      slot_offset_x = 1;
      local_text_ptr_18 = (char *)CONCAT22((int)uRam00033fc4,0xf40);
      threat_candidate_coords[4] = 0x2c26;
      func_0x0000f7e2();
    }
    secondary_search_idx = func_0x00018d0a();
    return secondary_search_idx;
  }
  if ((*(int *)(stack_frame_words * 0x74) != 0) && (((int *)(stack_frame_words * 0x74))[1] == 1)) {
    p_target_name = target_label_buf;
    slot_offset_x = 0xf40;
    flightplan_2afe();
    p_target_name = target_label_buf;
    slot_offset_x = 5;
    threat_level = flight_heading_deg * 4;
    local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)(threat_level + -0xc06),*(undefined2 *)(threat_level + -0xc08));
    threat_candidate_coords[4] = 0x1696;
    threat_candidate_coords[3] = 0x27aa;
    func_0x0000f7e2();
    waypoint_cursor = iRam00000015;
    secondary_search_idx = iRam00000013;
    if ((*(byte *)((int)*(undefined4 *)0xdbc + iRam00000015 * 0x20 + iRam00000013) & 0x80) == 0) {
      p_target_name = (char *)0x9;
      slot_offset_x = 0x1d;
      local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)(threat_level + -0xbe8),0xf40);
      threat_candidate_coords[4] = 0x2807;
      func_0x0000f7e2();
      p_target_name = (char *)0x65af;
      slot_offset_x = 5;
      local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)(threat_level + -0xbc6),*(undefined2 *)(threat_level + -0xbc8)
                                    );
      threat_candidate_coords[4] = 0xf40;
      threat_candidate_coords[3] = 0x2839;
      func_0x0000f7e2();
      p_target_name = (char *)0x9;
      slot_offset_x = 0x1d;
      local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)(threat_level + -0xba8),0xf40);
      threat_candidate_coords[4] = 0x2866;
      func_0x0000f7e2();
    }
    else {
      is_match_found = *(byte *)(iRam00000015 * 0x20 + iRam00000013 + -0x6610);
      coord_word_high = func_0x00018ce4();
      threat_level = (uint)is_match_found + (int)((coord_word_high & 0xf) * (100 - iRam0001ff04)) / 100 + -8;
      if (threat_level < 0x18) {
        if (threat_level < 0x10) {
          if (threat_level < 8) {
            p_target_name = (char *)0x290e;
            flightplan_2afe();
          }
          else {
            p_target_name = (char *)0x28fa;
            flightplan_2afe();
          }
        }
        else {
          p_target_name = (char *)0x28df;
          flightplan_2afe();
        }
      }
      else {
        p_target_name = (char *)0x28c4;
        flightplan_2afe();
      }
      p_target_name = target_label_buf;
      slot_offset_x = 5;
      local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xbe6),
                                     *(undefined2 *)(flight_heading_deg * 4 + -0xbe8));
      threat_candidate_coords[4] = 0x1696;
      threat_candidate_coords[3] = 0x2945;
      func_0x0000f7e2();
      if (*(int *)(stack_frame_words * 0x74) == 3) {
        p_string_cursor = (char *)0x65cc;
        coord_word_high = 0xffff;
        do {
          if (coord_word_high == 0) break;
          coord_word_high = coord_word_high - 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
        } while (*p_char_prev != '\0');
        coord_word_high = ~coord_word_high;
        p_string_cursor = p_string_cursor + -coord_word_high;
        p_token_cursor = target_label_buf;
        for (; coord_word_high != 0; coord_word_high = coord_word_high - 1) {
          p_char_next = p_token_cursor;
          p_token_cursor = p_token_cursor + 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
          *p_char_next = *p_char_prev;
        }
      }
      else if (*(int *)(stack_frame_words * 0x74) == 2) {
        p_string_cursor = (char *)0x65d5;
        coord_word_high = 0xffff;
        do {
          if (coord_word_high == 0) break;
          coord_word_high = coord_word_high - 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
        } while (*p_char_prev != '\0');
        coord_word_high = ~coord_word_high;
        p_string_cursor = p_string_cursor + -coord_word_high;
        p_token_cursor = target_label_buf;
        for (; coord_word_high != 0; coord_word_high = coord_word_high - 1) {
          p_char_next = p_token_cursor;
          p_token_cursor = p_token_cursor + 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
          *p_char_next = *p_char_prev;
        }
      }
      else {
        p_string_cursor = (char *)0x65dd;
        coord_word_high = 0xffff;
        do {
          if (coord_word_high == 0) break;
          coord_word_high = coord_word_high - 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
        } while (*p_char_prev != '\0');
        coord_word_high = ~coord_word_high;
        p_string_cursor = p_string_cursor + -coord_word_high;
        p_token_cursor = target_label_buf;
        for (; coord_word_high != 0; coord_word_high = coord_word_high - 1) {
          p_char_next = p_token_cursor;
          p_token_cursor = p_token_cursor + 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
          *p_char_next = *p_char_prev;
        }
      }
      coord_word_high = 0xffff;
      p_string_cursor = target_label_buf;
      do {
        if (coord_word_high == 0) break;
        coord_word_high = coord_word_high - 1;
        p_char_prev = p_string_cursor;
        p_string_cursor = p_string_cursor + 1;
      } while (*p_char_prev != '\0');
      p_threat_desc = target_label_buf + (~coord_word_high - 1);
      digit_char = *(char *)(waypoint_cursor * 0x20 + -0x47c8 + secondary_search_idx);
      coord_word_high = func_0x00018ce4();
      if ((int)digit_char + (int)((coord_word_high & 3) * (100 - iRam0001ff04)) / 100 + -2 < 2) {
        p_string_cursor = (char *)0x65e9;
        coord_word_high = 0xffff;
        do {
          if (coord_word_high == 0) break;
          coord_word_high = coord_word_high - 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
        } while (*p_char_prev != '\0');
        coord_word_high = ~coord_word_high;
        p_string_cursor = p_string_cursor + -coord_word_high;
        for (; coord_word_high != 0; coord_word_high = coord_word_high - 1) {
          p_char_next = p_threat_desc;
          p_threat_desc = p_threat_desc + 1;
          p_char_prev = p_string_cursor;
          p_string_cursor = p_string_cursor + 1;
          *p_char_next = *p_char_prev;
        }
      }
      p_target_name = target_label_buf;
      slot_offset_x = 5;
      local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xbc6),
                                     *(undefined2 *)(flight_heading_deg * 4 + -0xbc8));
      threat_candidate_coords[4] = 0x18ce;
      threat_candidate_coords[3] = 0x2a7a;
      func_0x0000f7e2();
    }
    return_flags = 0x1696;
    p_target_name = (char *)0x2a8c;
    flightplan_2afe();
    if (iRam0001ff18 == stack_frame_words) {
      return_flags = 0x18ce;
      secondary_search_idx = func_0x00018ce4();
      if (secondary_search_idx % 100 < iRam0001ff04) {
        return_flags = 0x1696;
        p_target_name = (char *)0x2ac3;
        flightplan_2afe();
      }
    }
    if (iRam0001ff1a == stack_frame_words) {
      return_flags = 0x18ce;
      secondary_search_idx = func_0x00018ce4();
      if (secondary_search_idx % 100 < iRam0001ff04) {
        return_flags = 0x1696;
        p_target_name = (char *)0x2afa;
        flightplan_2afe();
      }
    }
    if (iRam0001ff1c == stack_frame_words) {
      return_flags = 0x18ce;
      secondary_search_idx = func_0x00018ce4();
      if (secondary_search_idx % 100 < iRam0001ff04) {
        return_flags = 0x1696;
        p_target_name = (char *)0x2b31;
        flightplan_2afe();
      }
    }
    if (iRam0001ff16 == stack_frame_words) {
      return_flags = 0x18ce;
      secondary_search_idx = func_0x00018ce4();
      if (secondary_search_idx % 100 < iRam0001ff04) {
        return_flags = 0x1696;
        p_target_name = (char *)0x2b68;
        flightplan_2afe();
      }
    }
    p_target_name = target_label_buf;
    slot_offset_x = 5;
    local_text_ptr_18 = (char *)CONCAT22(*(undefined2 *)(flight_heading_deg * 4 + -0xba6),
                                   *(undefined2 *)(flight_heading_deg * 4 + -0xba8));
    threat_candidate_coords[3] = 0x2ba0;
    threat_candidate_coords[4] = return_flags;
    func_0x0000f7e2();
    flight_heading_deg = flight_heading_deg + 1;
  }
  stack_frame_words = stack_frame_words + 1;
  goto LAB_7000_2720;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Insert or update target priority in squadron flight schedule
 *
 * Evaluates priority score against existing scheduled target entries in flight package record. If higher priority, shifts existing entries down and inserts new target.
 *
 * @param caller_cs Calling code segment context.
 * @param candidate_slot Target candidate table slot index.
 * @param slot_idx Flight schedule element slot index (0..3).
 * @param x_coord Target horizontal coordinate.
 * @param y_coord Target vertical coordinate.
 * @param alt_code Target flight altitude code.
 * @param speed_code Target flight airspeed code.
 * @param priority_score Target priority / threat clearance score.
 *
 * Address: 7000:dc4e (far)
 */
// Function: cmd_flight_schedule_insert_target (disk_space_check_dc4e at 7000:dc4e)

void cmd_flight_schedule_insert_target(undefined2 caller_cs,int candidate_slot,int slot_idx,undefined2 x_coord,
                     undefined2 y_coord,undefined2 alt_code,undefined2 speed_code,int priority_score)

{
  int calc_index;
  int calc_offset;
  int squadron_rec_offset;
  int *p_score_entry;
  undefined2 *p_alt_word;
  undefined2 *p_speed_word;
  int route_eval_score;
  undefined2 *p_x_coord_word;
  undefined2 *p_y_coord_word;
  
  route_eval_score = *(int *)(candidate_slot * 6);
  calc_index = ((int *)(candidate_slot * 6))[1];
  squadron_rec_offset = route_eval_score * 0x13a + 0x7a + calc_index * 0x3e;
  if (*(char *)(squadron_rec_offset + 4) != '}') {
    calc_offset = slot_idx * 4;
    p_score_entry = (int *)(squadron_rec_offset + 0x26 + calc_offset);
    if (*p_score_entry < priority_score) {
      p_x_coord_word = (undefined2 *)(squadron_rec_offset + 6 + calc_offset);
      route_eval_score = (slot_idx * 2 + 1) * 2;
      *(undefined2 *)(squadron_rec_offset + 6 + route_eval_score) = *p_x_coord_word;
      p_y_coord_word = (undefined2 *)(squadron_rec_offset + 0xe + calc_offset);
      *(undefined2 *)(squadron_rec_offset + 0xe + route_eval_score) = *p_y_coord_word;
      p_alt_word = (undefined2 *)(squadron_rec_offset + 0x16 + calc_offset);
      *(undefined2 *)(squadron_rec_offset + 0x16 + route_eval_score) = *p_alt_word;
      p_speed_word = (undefined2 *)(squadron_rec_offset + 0x1e + calc_offset);
      *(undefined2 *)(squadron_rec_offset + 0x1e + route_eval_score) = *p_speed_word;
      *(int *)(squadron_rec_offset + 0x26 + route_eval_score) = *p_score_entry;
      *p_x_coord_word = x_coord;
      *p_y_coord_word = y_coord;
      *p_alt_word = alt_code;
      *p_speed_word = speed_code;
      *p_score_entry = priority_score;
    }
    else {
      squadron_rec_offset = (slot_idx * 2 + 1) * 2;
      route_eval_score = route_eval_score * 0x13a + 0x7a + calc_index * 0x3e;
      p_score_entry = (int *)(route_eval_score + 0x26 + squadron_rec_offset);
      if (*p_score_entry < priority_score) {
        *(undefined2 *)(route_eval_score + 6 + squadron_rec_offset) = x_coord;
        *(undefined2 *)(route_eval_score + 0xe + squadron_rec_offset) = y_coord;
        *(undefined2 *)(route_eval_score + 0x16 + squadron_rec_offset) = alt_code;
        *(undefined2 *)(route_eval_score + 0x1e + squadron_rec_offset) = speed_code;
        *p_score_entry = priority_score;
      }
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Insert or update target priority in squadron flight schedule (near variant)
 *
 * Near-callable entry point for cmd_flight_schedule_insert_target.
 * Evaluates priority score against existing scheduled target entries in flight package record. If higher priority, shifts existing entries down and inserts new target.
 *
 * @param caller_cs Calling code segment context.
 * @param candidate_slot Target candidate table slot index.
 * @param slot_idx Flight schedule element slot index (0..3).
 * @param x_coord Target horizontal coordinate.
 * @param y_coord Target vertical coordinate.
 * @param alt_code Target flight altitude code.
 * @param speed_code Target flight airspeed code.
 * @param priority_score Target priority / threat clearance score.
 *
 * Address: 7000:dc4f (near)
 */
// Function: cmd_flight_schedule_insert_target_near (disk_space_check_dc4f at 7000:dc4f)

void cmd_flight_schedule_insert_target_near(undefined2 caller_cs,int candidate_slot,int slot_idx,undefined2 x_coord,
                      undefined2 y_coord,undefined2 alt_code,undefined2 speed_code,int priority_score)

{
  int calc_index;
  int calc_offset;
  int squadron_rec_offset;
  int *p_score_entry;
  undefined2 *p_alt_word;
  undefined2 *p_speed_word;
  int route_eval_score;
  undefined2 *p_x_coord_word;
  undefined2 *p_y_coord_word;
  
  route_eval_score = *(int *)(candidate_slot * 6);
  calc_index = ((int *)(candidate_slot * 6))[1];
  squadron_rec_offset = route_eval_score * 0x13a + 0x7a + calc_index * 0x3e;
  if (*(char *)(squadron_rec_offset + 4) != '}') {
    calc_offset = slot_idx * 4;
    p_score_entry = (int *)(squadron_rec_offset + 0x26 + calc_offset);
    if (*p_score_entry < priority_score) {
      p_x_coord_word = (undefined2 *)(squadron_rec_offset + 6 + calc_offset);
      route_eval_score = (slot_idx * 2 + 1) * 2;
      *(undefined2 *)(squadron_rec_offset + 6 + route_eval_score) = *p_x_coord_word;
      p_y_coord_word = (undefined2 *)(squadron_rec_offset + 0xe + calc_offset);
      *(undefined2 *)(squadron_rec_offset + 0xe + route_eval_score) = *p_y_coord_word;
      p_alt_word = (undefined2 *)(squadron_rec_offset + 0x16 + calc_offset);
      *(undefined2 *)(squadron_rec_offset + 0x16 + route_eval_score) = *p_alt_word;
      p_speed_word = (undefined2 *)(squadron_rec_offset + 0x1e + calc_offset);
      *(undefined2 *)(squadron_rec_offset + 0x1e + route_eval_score) = *p_speed_word;
      *(int *)(squadron_rec_offset + 0x26 + route_eval_score) = *p_score_entry;
      *p_x_coord_word = x_coord;
      *p_y_coord_word = y_coord;
      *p_alt_word = alt_code;
      *p_speed_word = speed_code;
      *p_score_entry = priority_score;
    }
    else {
      squadron_rec_offset = (slot_idx * 2 + 1) * 2;
      route_eval_score = route_eval_score * 0x13a + 0x7a + calc_index * 0x3e;
      p_score_entry = (int *)(route_eval_score + 0x26 + squadron_rec_offset);
      if (*p_score_entry < priority_score) {
        *(undefined2 *)(route_eval_score + 6 + squadron_rec_offset) = x_coord;
        *(undefined2 *)(route_eval_score + 0xe + squadron_rec_offset) = y_coord;
        *(undefined2 *)(route_eval_score + 0x16 + squadron_rec_offset) = alt_code;
        *(undefined2 *)(route_eval_score + 0x1e + squadron_rec_offset) = speed_code;
        *p_score_entry = priority_score;
      }
    }
  }
  return;
}



// -------------------------------------------------------------
