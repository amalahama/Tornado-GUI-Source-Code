// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: ui_situation.c
// Module Role: Campaign SITUATION Screen Subsystem:
//              20 Missions Selector, Rules of Engagement & Threat Stance Editor
// Segment: b000 (VSEG 60)
// Total Functions: 18
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================
// All documentation, comments, function docstrings, variable names, and entries
// in CROSS-LINKS.MD are written in ENGLISH.
// Parity Target: 100% bit-exact parity with original AMP.EXE.
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

/**
 * @brief Initializes Campaign SITUATION screen state variables with default settings.
 *
 * Sets the default active mission index to 0 (Mission 1), theater zone coordinates
 * to X=2, Y=6, friendly tactical posture to 2 (Offense), and enemy threat posture
 * to 6 (Maximum Threat Stance).
 *
 * Address: b000:c190 (far)
 */
// Function: ui_situation_init_defaults (ui_situation_c190 at b000:c190)

void ui_situation_init_defaults(void)

{
  undefined2 data_seg;
  
  func_0x00018942();
  g_situation_selected_mission_idx = 0;
  g_situation_theater_zone_y = 6;
  g_situation_theater_zone_x = 2;
  g_situation_enemy_posture = 6;
  g_situation_friendly_posture = 2;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Initializes Campaign SITUATION screen state variables with default settings (near variant).
 *
 * Near-callable entry point for ui_situation_init_defaults. Sets default active mission index,
 * zone coordinates, and initial friendly/enemy tactical postures.
 *
 * Address: b000:c191 (near)
 */
// Function: ui_situation_init_defaults_near (ui_situation_c191 at b000:c191)

void ui_situation_init_defaults_near(void)

{
  undefined2 data_seg;
  
  func_0x00018942();
  g_situation_selected_mission_idx = 0;
  g_situation_theater_zone_y = 6;
  g_situation_theater_zone_x = 2;
  g_situation_enemy_posture = 6;
  g_situation_friendly_posture = 2;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Dispatches Campaign SITUATION screen menu selection command.
 *
 * Checks if the menu selection event is command code 5 (Open Situation Screen).
 * If triggered, initializes window resources and enters the modal event loop.
 *
 * @param event_code Event or menu command code.
 * @param p_menu_event Pointer to menu event record (event type at offset 0).
 *
 * Address: b000:c1c8 (far)
 */
// Function: ui_situation_on_menu_select (ui_situation_c1c8 at b000:c1c8)

void ui_situation_on_menu_select(undefined2 event_code,int *p_menu_event)

{
  int stack_parent_bp;
  int dlg_parent_bp;
  
  dlg_parent_bp = stack_parent_bp + 1;
  if (*p_menu_event == 5) {
    func_0x0000f7e2();
    ui_situation_dialog_event_loop(0xf40,dlg_parent_bp);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Dispatches Campaign SITUATION screen menu selection command (near variant).
 *
 * Near-callable entry point for ui_situation_on_menu_select.
 *
 * @param event_code Event or menu command code.
 * @param p_menu_event Pointer to menu event record.
 *
 * Address: b000:c1c9 (near)
 */
// Function: ui_situation_on_menu_select_near (ui_situation_c1c9 at b000:c1c9)

void ui_situation_on_menu_select_near(undefined2 event_code,int *p_menu_event)

{
  if (*p_menu_event == 5) {
    func_0x0000f7e2();
    ui_situation_dialog_event_loop(0xf40);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Interactive modal dialog event loop for Campaign SITUATION screen.
 *
 * Main interactive event processing loop for the Campaign SITUATION screen dialog.
 * Evaluates remaining theater posture points, blits dialog background (`SITUAT.GFX`),
 * renders control buttons, mission listbox, rules of engagement, threat postures,
 * and processes user mouse clicks, list item selection, posture adjustments,
 * and dialog exit.
 *
 * @return int Exit code or button ID that closed the dialog.
 *
 * Address: b000:c208 (far)
 */
// Function: ui_situation_dialog_event_loop (ui_situation_c208 at b000:c208)

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Instruction at (ram,0x000b0091) overlaps instruction at (ram,0x000b0090)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x000bc32f) */

int ui_situation_dialog_event_loop(void)

{
  char *p_char_buf;
  uint *p_word_val;
  byte *p_byte_val;
  int ctrl_id;
  undefined2 attr_word;
  uint ui_flag;
  code *p_fn_call;
  char ret_char;
  uint status_flag;
  undefined2 ctrl_coord_y;
  byte flag_byte;
  int table_row_idx;
  int item_idx;
  uint *p_ctrl_state;
  byte *p_ctrl_flags;
  int stack_parent_bp;
  int *p_frame_vars;
  undefined2 *p_uint_data;
  int *p_frame_item;
  int disp_offset;
  undefined2 ctrl_coord_x;
  undefined2 stack_seg;
  undefined2 data_seg;
  undefined4 result_dword;
  int loop_idx;
  undefined1 dlg_rect_buffer [146];
  int frame_base;
  
  frame_base = stack_parent_bp + 1;
  g_situation_friendly_posture = g_situation_theater_zone_x;
  g_situation_enemy_posture = g_situation_theater_zone_y;
  for (loop_idx = 0; loop_idx < 4; loop_idx = loop_idx + 1) {
    if (*(int *)(loop_idx * 10 + -0x4240) == 2) {
      g_situation_friendly_posture = g_situation_friendly_posture - *(int *)(loop_idx * 10 + -0x423a);
    }
    else if (*(int *)(loop_idx * 10 + -0x4240) == 1) {
      g_situation_enemy_posture = g_situation_enemy_posture - *(int *)(loop_idx * 10 + -0x423a);
    }
  }
  flightplan_2afe();
  p_frame_item = (int *)0x24bd;
  func_0x0000f7e2(0x1696,uRam00034160,uRam00034162,0x1d,5,dlg_rect_buffer);
  flightplan_2afe(0xf40,dlg_rect_buffer);
  func_0x0000f7e2(0x1696,uRam00034164,uRam00034166,0x1d,5,dlg_rect_buffer);
  p_frame_vars = &frame_base;
  while( true ) {
    if (3 < p_frame_vars[-0x4f]) {
      loop_idx = p_frame_vars[-0x4c];
      p_frame_vars[-3] = loop_idx * 0x1e;
      loop_idx = loop_idx * 0x1e + 0x28;
      p_frame_vars[-2] = loop_idx;
      func_0x0000f7e2(0xf40,uRam00034158,uRam0003415a,0x1d,1,10,loop_idx,0);
      loop_idx = p_frame_vars[-3];
      p_frame_vars[-1] = loop_idx + 0x2d;
      func_0x0000f7e2(0xf40,uRam0003415c,uRam0003415e,0x1d,1,0x10,loop_idx + 0x2d,0);
      func_0x0000f7e2(0xf40,uRam00034160,uRam00034162,0x1d,1,0x58,p_frame_vars[-1],0);
      func_0x0000f7e2(0xf40,uRam00034164,uRam00034166,0x1d,1,0x7c,p_frame_vars[-1],0);
      func_0x0000f7e2(0xf40,uRam00034168,uRam0003416a,0x1d,1,0xa8,p_frame_vars[-2],0);
      func_0x0000f7e2(0xf40,uRam0003416c,uRam0003416e,0x1d,1,0xae,p_frame_vars[-1],0);
      func_0x0000f7e2(0xf40,uRam00034170,uRam00034172,0x1d,1,0xde,p_frame_vars[-1],0);
      func_0x0000f7e2(0xf40,uRam00034174,uRam00034176,0x1d,1,0x102,p_frame_vars[-1],0);
      loop_idx = func_0x0000f7e2(0xf40,uRam00034074,uRam00034076,0x1d,0x18,p_frame_vars[-3] + 0x48,0xb,0);
      return loop_idx;
    }
    if ((*(int *)(p_frame_vars[-0x4f] * 10 + -0x4240) == 0) &&
       ((p_frame_vars[-0x4d] == 0 || (g_situation_friendly_posture + g_situation_enemy_posture == 0)))) {
      loop_idx = p_frame_vars[-0x4f] * 4;
      ctrl_coord_y = *(undefined2 *)(loop_idx + -0xac6);
      ctrl_coord_x = *(undefined2 *)(loop_idx + -0xac8);
      p_frame_vars[-8] = loop_idx;
      p_frame_vars[-7] = loop_idx + -0xac8;
      p_frame_vars[-6] = 0x24bd;
      func_0x0000f7e2(0xf40,ctrl_coord_x,ctrl_coord_y,0x1d,9,1,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xb58),
                      *(undefined2 *)(p_frame_vars[-8] + -0xb56),9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xb48),
                      *(undefined2 *)(p_frame_vars[-8] + -0xb46),9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xb38),
                      *(undefined2 *)(p_frame_vars[-8] + -0xb36),9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xb28),
                      *(undefined2 *)(p_frame_vars[-8] + -0xb26),9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xb18),
                      *(undefined2 *)(p_frame_vars[-8] + -0xb16),9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xb08),
                      *(undefined2 *)(p_frame_vars[-8] + -0xb06),9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xaf8),
                      *(undefined2 *)(p_frame_vars[-8] + -0xaf6),9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xae8),
                      *(undefined2 *)(p_frame_vars[-8] + -0xae6),0x1d,9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xad8),
                      *(undefined2 *)(p_frame_vars[-8] + -0xad6),0x1d,9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)p_frame_vars[-7],((undefined2 *)p_frame_vars[-7])[1],0x1d,9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xab8),
                      *(undefined2 *)(p_frame_vars[-8] + -0xab6),0x1d,9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xaa8),
                      *(undefined2 *)(p_frame_vars[-8] + -0xaa6),0x1d,9,0,0);
      loop_idx = 0x24bd;
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xa98),
                      *(undefined2 *)(p_frame_vars[-8] + -0xa96),0x1d,9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xa88),
                      *(undefined2 *)(p_frame_vars[-8] + -0xa86),0x1d,9,0,0);
      if (p_frame_vars[-0x4c] == 4) {
        p_frame_vars[-0x4c] = p_frame_vars[-0x4f];
      }
    }
    else {
      if ((p_frame_vars[-0x4f] == 3) ||
         ((p_frame_vars[-0x4f] < 3 && (*(int *)((p_frame_vars[-0x4f] + 1) * 10 + -0x4240) == 0)))) {
        p_frame_vars[-0x4e] = 1;
      }
      else {
        p_frame_vars[-0x4e] = 0;
      }
      ctrl_coord_y = p_frame_vars[-0x4e];
      loop_idx = p_frame_vars[-0x4f] * 4;
      ctrl_coord_x = *(undefined2 *)(loop_idx + -0xad6);
      attr_word = *(undefined2 *)(loop_idx + -0xad8);
      p_frame_vars[-0x12] = loop_idx;
      func_0x0000f7e2(0xf40,attr_word,ctrl_coord_x,0x1d,9,ctrl_coord_y,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x12] + -0xac8),
                      *(undefined2 *)(p_frame_vars[-0x12] + -0xac6),0x1d,9,1,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x12] + -0xb58),
                      *(undefined2 *)(p_frame_vars[-0x12] + -0xb56),9,1,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x12] + -0xb48),
                      *(undefined2 *)(p_frame_vars[-0x12] + -0xb46),9,1,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x12] + -0xb38),
                      *(undefined2 *)(p_frame_vars[-0x12] + -0xb36),9,1,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x12] + -0xb28),
                      *(undefined2 *)(p_frame_vars[-0x12] + -0xb26),9,1,0);
      if (*(int *)(p_frame_vars[-0x4f] * 10 + -0x4240) == 0) {
        p_frame_vars[-0x4d] = 0;
        func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x12] + -0xae8),
                        *(undefined2 *)(p_frame_vars[-0x12] + -0xae6),0x1d,9,0,0);
      }
      else {
        flightplan_2afe(0xf40,p_frame_vars + -0x49);
        if (g_situation_selected_mission_idx == p_frame_vars[-0x4f]) {
          func_0x0000f7e2(0x1696,*(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xae8),
                          *(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xae6),0x1d,9,1,5,p_frame_vars + -0x49);
        }
        else {
          func_0x0000f7e2(0x1696,*(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xae8),
                          *(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xae6),0x1d,9,1,5,p_frame_vars + -0x49);
        }
      }
      ctrl_coord_y = p_frame_vars[-0x4e];
      loop_idx = p_frame_vars[-0x4f] * 4;
      ctrl_coord_x = *(undefined2 *)(loop_idx + -0xb16);
      attr_word = *(undefined2 *)(loop_idx + -0xb18);
      p_frame_vars[-0x11] = loop_idx;
      func_0x0000f7e2(0xf40,attr_word,ctrl_coord_x,9,ctrl_coord_y,0);
      status_flag = p_frame_vars[-0x4d];
      ui_flag = p_frame_vars[-0x4e];
      ctrl_coord_y = *(undefined2 *)(p_frame_vars[-0x11] + -0xb06);
      ctrl_coord_x = *(undefined2 *)(p_frame_vars[-0x11] + -0xb08);
      p_frame_vars[-0x10] = status_flag & ui_flag;
      func_0x0000f7e2(0xf40,ctrl_coord_x,ctrl_coord_y,9,status_flag & ui_flag,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x11] + -0xaf8),
                      *(undefined2 *)(p_frame_vars[-0x11] + -0xaf6),9,p_frame_vars[-0x10],0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x11] + -0xab8),
                      *(undefined2 *)(p_frame_vars[-0x11] + -0xab6),0x1d,9,p_frame_vars[-0x10],0);
      ctrl_coord_y = p_frame_vars[-0x4d];
      p_uint_data = (undefined2 *)(p_frame_vars[-0x11] + -0xaa8);
      ctrl_coord_x = *(undefined2 *)(p_frame_vars[-0x11] + -0xaa6);
      attr_word = *p_uint_data;
      p_frame_vars[-0xf] = (int)p_uint_data;
      p_frame_vars[-0xe] = 0x24bd;
      func_0x0000f7e2(0xf40,attr_word,ctrl_coord_x,0x1d,9,ctrl_coord_y,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x11] + -0xa98),
                      *(undefined2 *)(p_frame_vars[-0x11] + -0xa96),0x1d,9,p_frame_vars[-0x10],0);
      ctrl_coord_y = p_frame_vars[-0x4d];
      p_uint_data = (undefined2 *)(p_frame_vars[-0x11] + -0xa88);
      ctrl_coord_x = *(undefined2 *)(p_frame_vars[-0x11] + -0xa86);
      attr_word = *p_uint_data;
      p_frame_vars[-0xd] = (int)p_uint_data;
      p_frame_vars[-0xc] = 0x24bd;
      func_0x0000f7e2(0xf40,attr_word,ctrl_coord_x,0x1d,9,ctrl_coord_y,0);
      if (p_frame_vars[-0x4e] == 0) {
        loop_idx = p_frame_vars[-0x4f] * 0x1e + 0x2d;
        ctrl_coord_y = *(undefined2 *)(p_frame_vars[-0x11] + -0xac6);
        ctrl_coord_x = *(undefined2 *)(p_frame_vars[-0x11] + -0xac8);
        p_frame_vars[-0xb] = loop_idx;
        func_0x0000f7e2(0xf40,ctrl_coord_x,ctrl_coord_y,0x1d,1,0x44,loop_idx,7,0xc,0);
        p_frame_item = (int *)0x1;
        loop_idx = 0x1d;
        func_0x0000f7e2(0xf40,*(undefined2 *)p_frame_vars[-0xf],((undefined2 *)p_frame_vars[-0xf])[1],0x1d,1,
                        0x7d,p_frame_vars[-0xb],7,0xc,0);
        func_0x0000f7e2(0xf40,*(undefined2 *)p_frame_vars[-0xd],((undefined2 *)p_frame_vars[-0xd])[1],0x1d,1,
                        0xa7,p_frame_vars[-0xb],7,0xc,0);
      }
      else {
        loop_idx = p_frame_vars[-0x4f] * 0x1e + 0x2d;
        table_row_idx = p_frame_vars[-0x4f] * 4;
        ctrl_coord_y = *(undefined2 *)(table_row_idx + -0xac6);
        ctrl_coord_x = *(undefined2 *)(table_row_idx + -0xac8);
        p_frame_vars[-10] = loop_idx;
        p_frame_vars[-9] = table_row_idx;
        func_0x0000f7e2(0xf40,ctrl_coord_x,ctrl_coord_y,0x1d,1,0x4b,loop_idx,7,0xf,0);
        p_frame_item = (int *)0x1;
        loop_idx = 0x1d;
        func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-9] + -0xaa8),
                        *(undefined2 *)(p_frame_vars[-9] + -0xaa6),0x1d,1,0x85,p_frame_vars[-10],7,0xf,0);
        func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-9] + -0xa88),
                        *(undefined2 *)(p_frame_vars[-9] + -0xa86),0x1d,1,0xaf,p_frame_vars[-10],7,0xf,0);
      }
    }
    table_row_idx = *(int *)(p_frame_vars[-0x4f] * 10 + -0x4240);
    if (table_row_idx == 0) {
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xac8),
                      *(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xac6),0x1d,5,0xb237);
    }
    else if (table_row_idx == 2) {
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xac8),
                      *(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xac6),0x1d,5,0xb23c);
    }
    else if (table_row_idx == 1) {
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xac8),
                      *(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xac6),0x1d,5,0xb240);
    }
    else {
      p_fn_call = (code *)swi(0x3f);
      ret_char = (*p_fn_call)(0xb244);
      p_frame_vars = (int *)*p_frame_vars;
      p_char_buf = (char *)((int)p_frame_vars + loop_idx + 0x6c4);
      *p_char_buf = *p_char_buf + ret_char;
    }
    item_idx = 10;
    p_frame_vars[-5] = p_frame_vars[-0x4f] * 10 + -0x4240;
    p_frame_vars[-4] = 0x34b3;
    flightplan_2afe(0xf40,p_frame_vars + -0x49);
    result_dword = func_0x0000f7e2(0x1696,*(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xaa8),
                             *(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xaa6),0x1d,5,p_frame_vars + -0x49);
    table_row_idx = (int)result_dword;
    ctrl_coord_y = p_frame_vars[-4];
    status_flag = *(uint *)(p_frame_vars[-5] + 8);
    if (status_flag < 7) break;
    p_fn_call = (code *)swi(0x3f);
    ret_char = (*p_fn_call)(0xb2ec);
    p_uint_data = (undefined2 *)*p_frame_vars;
    p_char_buf = (char *)((int)p_uint_data + loop_idx + 0x6c4);
    *p_char_buf = *p_char_buf + ret_char;
    p_uint_data[-0x4a] = data_seg;
    p_uint_data[-0x4b] = 0xb301;
    *p_frame_vars = 0;
    p_frame_vars[-1] = 0xb;
    p_frame_vars[-2] = p_uint_data[-0x4a];
    p_frame_vars[-3] = p_uint_data[-0x4b];
    p_frame_vars[-4] = 5;
    p_frame_vars[-5] = 0x1d;
    loop_idx = p_uint_data[-0x4f];
    p_frame_vars[-6] = *(undefined2 *)(loop_idx * 4 + -0xa86);
    p_frame_vars[-7] = *(undefined2 *)(loop_idx * 4 + -0xa88);
    p_frame_vars[-8] = 0xf40;
    func_0x0000f7e2();
    p_uint_data[-0x4f] = p_uint_data[-0x4f] + 1;
    p_frame_vars = p_uint_data;
  }
  p_ctrl_flags = (byte *)(status_flag * 2);
  ctrl_coord_x = 0xb000;
  switch(status_flag) {
  case 0:
    table_row_idx = *(int *)(p_ctrl_flags + 0xe);
    flag_byte = 0;
    if (*(int *)(p_ctrl_flags + 0x10) == iRam00021862 && table_row_idx == iRam00021860) {
      p_fn_call = (code *)swi(0x3f);
      (*p_fn_call)();
      CODE_14_near_0C33 = (code)0x1;
      threat_matrix_2d6f(0xb000);
      CODE_14_near_0C33 = (code)0x0;
      if (g_mission_waypoint_count == 5) {
        p_fn_call = (code *)swi(0x3f);
        status_flag = (*p_fn_call)();
        *(uint *)(p_ctrl_flags + (int)p_frame_item) = *(uint *)(p_ctrl_flags + (int)p_frame_item) | status_flag;
        p_char_buf = (char *)((int)p_frame_vars + loop_idx + 0x4c4);
        *p_char_buf = *p_char_buf + (char)status_flag;
      }
      else if (g_mission_waypoint_count == 6) {
        p_fn_call = (code *)swi(0x3f);
        status_flag = (*p_fn_call)();
        *(uint *)(p_ctrl_flags + (int)p_frame_item) = *(uint *)(p_ctrl_flags + (int)p_frame_item) | status_flag;
        p_char_buf = (char *)((int)p_frame_vars + loop_idx + 0x4c4);
        *p_char_buf = *p_char_buf + (char)status_flag;
      }
      p_fn_call = (code *)swi(0x3f);
      (*p_fn_call)();
      p_word_val = (uint *)((int)p_frame_vars + loop_idx + 0x3c3);
      *p_word_val = *p_word_val << (flag_byte & 0xf) | *p_word_val >> 0x10 - (flag_byte & 0xf);
      flag_byte = *p_ctrl_flags;
      *p_ctrl_flags = 0x30;
      table_row_idx = func_0x0000d54a(0xb000,(char)flag_byte + -0x30);
    }
    return table_row_idx;
  case 1:
    do {
    } while ((int)status_flag < 0 || p_ctrl_flags == (byte *)0x0);
    break;
  case 2:
    p_byte_val = p_ctrl_flags;
    *p_byte_val = *p_byte_val << 7 | *p_byte_val >> 1;
    if (item_idx != 1 && p_ctrl_flags == (byte *)0x0) goto code_r0x000be8c2;
    do {
      *(undefined2 *)((int)result_dword + disp_offset + -0x4200) = p_frame_item;
      do {
        g_render_target_idx = g_render_target_idx + 1;
        while (*(int *)(g_render_squadron_idx * 2 + -0x262e) + *(int *)(g_render_squadron_idx * 2 + -0x260c) <=
               g_render_target_idx) {
          do {
            g_render_squadron_idx = g_render_squadron_idx + 1;
            while (*(int *)(p_frame_vars[-0x20] * 10 + -0x423c) <= g_render_squadron_idx) {
              loop_idx = *(int *)(p_frame_vars[-0x20] * 10 + -0x423e);
              g_render_squadron_idx = loop_idx;
              if (0 < *(int *)(loop_idx * 2 + -0x262e)) {
                p_frame_vars[-0x1f] = 0;
                g_render_target_idx = 0;
                while (g_render_target_idx <
                       *(int *)(g_render_squadron_idx * 2 + -0x262e) +
                       *(int *)(g_render_squadron_idx * 2 + -0x260c)) {
                  status_flag = *(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec);
                  p_frame_vars[-0xc] = status_flag;
                  if (((status_flag >> 1 & 1) != 0) || (((uint)p_frame_vars[-0xc] >> 3 & 1) != 0)) {
                    if (p_frame_vars[-0x1f] == 0) {
                      baud_rate_ed7f(ctrl_coord_x,g_render_target_idx);
                    }
                    else {
                      baud_rate_f11e(ctrl_coord_x,p_frame_vars[-0x1f],g_render_target_idx);
                    }
                    p_frame_vars[-0x1f] = g_render_target_idx;
                  }
                  g_render_target_idx = g_render_target_idx + 1;
                }
                baud_rate_f7e0(ctrl_coord_x,p_frame_vars[-0x1f]);
                g_render_target_idx = 0;
                while (g_render_target_idx <
                       *(int *)(g_render_squadron_idx * 2 + -0x262e) +
                       *(int *)(g_render_squadron_idx * 2 + -0x260c)) {
                  loop_idx = g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c;
                  if ((*(int *)(loop_idx + -0x4204) < 1) && (*(int *)(loop_idx + -0x4204) < 0)) {
                    *(undefined2 *)(loop_idx + -0x4204) = 0;
                    *(undefined2 *)(loop_idx + -0x4206) = 0;
                    p_fn_call = (code *)swi(0x3f);
                    (*p_fn_call)(6,0xb4d8);
                  }
                  g_render_target_idx = g_render_target_idx + 1;
                }
              }
              g_render_squadron_idx = *(int *)(p_frame_vars[-0x20] * 10 + -0x423e) + 1;
              while (g_render_squadron_idx < *(int *)(p_frame_vars[-0x20] * 10 + -0x423c)) {
                if (0 < *(int *)(g_render_squadron_idx * 2 + -0x262e)) {
                  g_render_target_idx = 0;
                  while (g_render_target_idx <
                         *(int *)(g_render_squadron_idx * 2 + -0x262e) +
                         *(int *)(g_render_squadron_idx * 2 + -0x260c)) {
                    p_ctrl_state = (uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec);
                    status_flag = *p_ctrl_state;
                    p_frame_vars[-9] = status_flag;
                    if ((status_flag & 0x100) != 0) {
                      if (((uint)p_frame_vars[-9] >> 1 & 1) == 0) {
                        p_frame_vars[-0x1a] = (int)p_ctrl_state;
                        p_frame_vars[-0x19] = 0x34b3;
                        *p_ctrl_state = *p_ctrl_state & 0xfff7 | 8;
                      }
                      loop_idx = g_render_target_idx;
                      p_frame_vars[-6] = loop_idx * 0x7c;
                      loop_idx = *(int *)(p_frame_vars[-0x20] * 10 + -0x423e) * 0x7c0 + -0x4218 +
                               loop_idx * 0x7c;
                      ctrl_coord_y = *(undefined2 *)(loop_idx + 0x12);
                      table_row_idx = g_render_squadron_idx * 0x7c0 + -0x4218 + p_frame_vars[-6];
                      *(undefined2 *)(table_row_idx + 0x14) = *(undefined2 *)(loop_idx + 0x14);
                      *(undefined2 *)(table_row_idx + 0x12) = ctrl_coord_y;
                    }
                    g_render_target_idx = g_render_target_idx + 1;
                  }
                  p_frame_vars[-0x1f] = 0;
                  g_render_target_idx = 0;
                  while (g_render_target_idx <
                         *(int *)(g_render_squadron_idx * 2 + -0x262e) +
                         *(int *)(g_render_squadron_idx * 2 + -0x260c)) {
                    status_flag = *(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec);
                    p_frame_vars[-5] = status_flag;
                    if (((status_flag >> 1 & 1) != 0) || (((uint)p_frame_vars[-5] >> 3 & 1) != 0)) {
                      if (p_frame_vars[-0x1f] == 0) {
                        baud_rate_ed7f(ctrl_coord_x,g_render_target_idx);
                      }
                      else {
                        baud_rate_f11e(ctrl_coord_x,p_frame_vars[-0x1f],g_render_target_idx);
                      }
                      p_frame_vars[-0x1f] = g_render_target_idx;
                    }
                    g_render_target_idx = g_render_target_idx + 1;
                  }
                  baud_rate_f7e0(ctrl_coord_x,p_frame_vars[-0x1f]);
                  g_render_target_idx = 0;
                  while (g_render_target_idx <
                         *(int *)(g_render_squadron_idx * 2 + -0x262e) +
                         *(int *)(g_render_squadron_idx * 2 + -0x260c)) {
                    loop_idx = g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c;
                    if ((*(int *)(loop_idx + -0x4204) < 1) && (*(int *)(loop_idx + -0x4204) < 0)) {
                      *(undefined2 *)(loop_idx + -0x4204) = 0;
                      *(undefined2 *)(loop_idx + -0x4206) = 0;
                      p_fn_call = (code *)swi(0x3f);
                      (*p_fn_call)(6,0xb4f0);
                    }
                    g_render_target_idx = g_render_target_idx + 1;
                  }
                }
                g_render_squadron_idx = g_render_squadron_idx + 1;
              }
              g_render_squadron_idx = *(undefined2 *)(p_frame_vars[-0x20] * 10 + -0x423e);
              while( true ) {
                loop_idx = g_render_squadron_idx;
                p_frame_item = (int *)(p_frame_vars[-0x20] * 10 + -0x4240);
                if (*(int *)(p_frame_vars[-0x20] * 10 + -0x423c) <= loop_idx) break;
                if (0 < *(int *)(g_render_squadron_idx * 2 + -0x262e)) {
                  g_render_target_idx = 2;
                  while (g_render_target_idx <
                         *(int *)(g_render_squadron_idx * 2 + -0x262e) +
                         *(int *)(g_render_squadron_idx * 2 + -0x260c)) {
                    loop_idx = baud_rate_fe62(ctrl_coord_x);
                    ctrl_coord_y = ctrl_coord_x;
                    if (loop_idx != 0) {
                      p_frame_vars[-2] = g_render_squadron_idx * 0x7c0 + -0x4218;
                      p_frame_vars[-1] = 0x34b3;
                      ctrl_coord_y = 0x1696;
                      flightplan_2afe(ctrl_coord_x,p_frame_vars + -0x54);
                      p_fn_call = (code *)swi(0x3f);
                      (*p_fn_call)(10,p_frame_vars + -0x54);
                    }
                    g_render_target_idx = g_render_target_idx + 1;
                    ctrl_coord_x = ctrl_coord_y;
                  }
                }
                g_render_squadron_idx = g_render_squadron_idx + 1;
              }
              do {
                p_frame_vars[-0x20] = p_frame_vars[-0x20] + 1;
                if (3 < p_frame_vars[-0x20]) {
                  g_render_squadron_idx = p_frame_vars[-0x22];
                  table_row_idx = p_frame_vars[-0x21];
                  g_render_target_idx = table_row_idx;
                  if ((*(int *)0xb4d6 == 0) && (*(int *)0xb4d4 != 0)) {
                    *(undefined2 *)0xb4d6 = 1;
                    p_fn_call = (code *)swi(0x3f);
                    ret_char = (*p_fn_call)();
                    p_char_buf = (char *)((int)p_frame_item + loop_idx);
                    *p_char_buf = *p_char_buf + ret_char;
                    table_row_idx = baud_rate_e610(ctrl_coord_x);
                  }
                  *(undefined2 *)0xb4d6 = 0;
                  return table_row_idx;
                }
                p_frame_item = (int *)(p_frame_vars[-0x20] * 10 + -0x4240);
              } while (*p_frame_item == 0);
              g_render_squadron_idx = *(undefined2 *)(p_frame_vars[-0x20] * 10 + -0x423e);
            }
          } while (*(int *)(g_render_squadron_idx * 2 + -0x262e) < 1);
          g_render_target_idx = 0;
        }
        loop_idx = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
        ctrl_coord_y = baud_rate_fb88(ctrl_coord_x,*(undefined2 *)(loop_idx + 0x16),*(undefined2 *)(loop_idx + 10)
                                  ,*(undefined2 *)(loop_idx + 0xc));
        *(undefined2 *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x4200) = ctrl_coord_y;
        p_ctrl_state = (uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec);
        p_frame_vars[-0x1e] = (int)p_ctrl_state;
        p_frame_vars[-0x1d] = 0x34b3;
        *p_ctrl_state = *p_ctrl_state & 0xfffb;
        p_ctrl_state = (uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec);
        p_frame_vars[-0x1c] = (int)p_ctrl_state;
        p_frame_vars[-0x1b] = 0x34b3;
        *p_ctrl_state = *p_ctrl_state & 0xfff7;
        loop_idx = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
        if ((*(uint *)(loop_idx + 0x2c) >> 1 & 1) == 0) {
          *(undefined2 *)(loop_idx + 0x12) = 0;
          *(undefined2 *)(loop_idx + 0x14) = 0;
        }
        loop_idx = g_render_target_idx;
        p_frame_vars[-0x16] = loop_idx * 0x7c;
        loop_idx = g_render_squadron_idx * 0x7c0 + -0x4218 + loop_idx * 0x7c;
        status_flag = *(uint *)(loop_idx + 0x2c);
        p_frame_vars[-0x15] = status_flag;
        p_frame_vars[-0x13] = 0x34b3;
        if (((status_flag >> 1 & 1) != 0) && ((p_frame_vars[-0x15] & 0x100U) != 0)) {
          table_row_idx = *(int *)(p_frame_vars[-0x20] * 10 + -0x423e) * 0x7c0 + -0x4218 + p_frame_vars[-0x16];
          attr_word = *(undefined2 *)(table_row_idx + 0x12);
          ctrl_coord_y = p_frame_vars[-0x13];
          *(undefined2 *)(loop_idx + 0x14) = *(undefined2 *)(table_row_idx + 0x14);
          *(undefined2 *)(loop_idx + 0x12) = attr_word;
        }
        loop_idx = g_render_target_idx;
        p_frame_vars[-0x12] = loop_idx * 0x7c;
        loop_idx = g_render_squadron_idx * 0x7c0 + -0x4218 + loop_idx * 0x7c;
        status_flag = *(uint *)(loop_idx + 0x2c);
        p_frame_vars[-0x10] = 0x34b3;
      } while (((status_flag & 1) == 0) || ((status_flag & 0x100) == 0));
      table_row_idx = p_frame_vars[-0x12];
      p_frame_item = (int *)(p_frame_vars[-0x20] * 10 + -0x423e);
      item_idx = *p_frame_item;
      p_frame_vars[-0xe] = 0x34b3;
      *(undefined2 *)(loop_idx + 0x16) = *(undefined2 *)(item_idx * 0x7c0 + table_row_idx + -0x4202);
      disp_offset = g_render_target_idx * 0x7c;
      ctrl_coord_y = p_frame_vars[-0xe];
      p_frame_vars[-0xd] = disp_offset;
      p_ctrl_flags = (byte *)0x7c0;
      table_row_idx = *p_frame_item * 0x7c0;
      ctrl_coord_y = 0x34b3;
code_r0x000be8c2:
      disp_offset = table_row_idx + -0x4218 + disp_offset;
      p_frame_item = (int *)baud_rate_fb88(ctrl_coord_x,*(undefined2 *)
                                                (g_render_squadron_idx * (int)p_ctrl_flags + p_frame_vars[-0xd] +
                                                -0x4202),*(undefined2 *)(disp_offset + 10),
                                        *(undefined2 *)(disp_offset + 0xc));
      disp_offset = g_render_target_idx * 0x7c;
      result_dword = CONCAT22(0x34b3,g_render_squadron_idx * 0x7c0);
    } while( true );
  case 3:
    do {
      if ((((int)(char)p_ctrl_flags[2] == p_frame_vars[-0x68]) && (p_frame_vars[-0x67] <= (int)(char)p_ctrl_flags[3]))
         && ((int)(char)p_ctrl_flags[3] < p_frame_vars[-0x66])) {
        loop_idx = p_frame_vars[-0x6b];
        p_frame_vars[loop_idx + -0x2a] = (int)(char)p_ctrl_flags[3];
        p_frame_vars[loop_idx + -0x32] = 1;
        p_frame_vars[-0x6b] = p_frame_vars[-0x6b] + 1;
      }
      do {
        item_idx = p_frame_vars[-0x65] * item_idx;
        if (((*(char *)(item_idx + 0x4ff0) == '\x01') &&
            ((int)*(char *)(item_idx + 0x4fee) == p_frame_vars[-0x68])) &&
           ((p_frame_vars[-0x67] <= (int)*(char *)(item_idx + 0x4fef) &&
            ((int)*(char *)(item_idx + 0x4fef) < p_frame_vars[-0x66])))) {
          loop_idx = p_frame_vars[-0x6b];
          p_frame_vars[loop_idx + -0x2a] = (int)*(char *)(item_idx + 0x4fef);
          p_frame_vars[loop_idx + -0x32] = 0;
          p_frame_vars[-0x6b] = p_frame_vars[-0x6b] + 1;
        }
        do {
          p_frame_vars[-0x65] = p_frame_vars[-0x65] + 1;
          if (iRam00020820 <= p_frame_vars[-0x65]) {
            p_frame_vars[-0x6c] = 1;
            while (p_frame_vars[-0x6c] != 0) {
              p_frame_vars[-0x6c] = 0;
              p_frame_vars[-0x65] = 0;
              while (p_frame_vars[-0x65] < p_frame_vars[-0x6b] + -1) {
                loop_idx = p_frame_vars[-0x65];
                table_row_idx = p_frame_vars[loop_idx + -0x2a];
                item_idx = p_frame_vars[-0x65];
                p_frame_vars[-0x16] = (int)(p_frame_vars + loop_idx + -0x2a);
                ctrl_id = p_frame_vars[item_idx + -0x29];
                p_frame_vars[-0x13] = (int)(p_frame_vars + item_idx + -0x29);
                if (table_row_idx < ctrl_id) {
                  p_frame_vars[-0x6c] = table_row_idx;
                  *(int *)p_frame_vars[-0x16] = ctrl_id;
                  *(int *)p_frame_vars[-0x13] = table_row_idx;
                  ctrl_coord_y = p_frame_vars[loop_idx + -0x32];
                  p_frame_vars[-0x6c] = ctrl_coord_y;
                  p_frame_vars[loop_idx + -0x32] = p_frame_vars[item_idx + -0x31];
                  p_frame_vars[item_idx + -0x31] = ctrl_coord_y;
                  p_frame_vars[-0x6c] = 1;
                }
                p_frame_vars[-0x65] = p_frame_vars[-0x65] + 1;
              }
            }
            while (p_frame_vars[-0x6b] != 0) {
              p_frame_vars[-0x6b] = p_frame_vars[-0x6b] + -1;
              if (-1 < *(int *)(*(int *)0xcc3e * 0x300 + -0x63d4)) {
                *(undefined2 *)0xa3d8 = 1;
                return -1;
              }
              if (p_frame_vars[p_frame_vars[-0x6b] + -0x32] == 0) {
                bda_report_17fa(0xb000,p_frame_vars[3],p_frame_vars[-0x6a],p_frame_vars[-0x69],p_frame_vars[4],
                                 p_frame_vars[5],p_frame_vars[-0x68] * 0x100 + -0x2000,
                                 p_frame_vars[p_frame_vars[-0x6b] + -0x2a] * 0x100 + -0x2280);
                loop_idx = p_frame_vars[3];
                p_frame_vars[-0xe] = loop_idx * 0x18;
                *(undefined2 *)(*(int *)0xcc3e * 0x300 + loop_idx * 0x18 + -0x6698) = 0;
                p_ctrl_state = (uint *)(*(int *)0xcc3e * 0x300 + p_frame_vars[-0xe] + -0x6692);
                p_frame_vars[-0x20] = (int)p_ctrl_state;
                p_frame_vars[-0x1f] = 0x34b3;
                *p_ctrl_state = *p_ctrl_state & 0xfffd | 2;
              }
              else {
                bda_report_17fa(0xb000,p_frame_vars[3],p_frame_vars[-0x6a],p_frame_vars[-0x69],p_frame_vars[4],
                                 p_frame_vars[5],p_frame_vars[-0x68] * 0x100 + -0x2000,
                                 p_frame_vars[p_frame_vars[-0x6b] + -0x2a] * 0x100 + -0x2080);
                loop_idx = p_frame_vars[3];
                p_frame_vars[-0xf] = loop_idx * 0x18;
                *(undefined2 *)(*(int *)0xcc3e * 0x300 + loop_idx * 0x18 + -0x6698) = 0;
                p_ctrl_state = (uint *)(*(int *)0xcc3e * 0x300 + p_frame_vars[-0xf] + -0x6692);
                p_frame_vars[-0x22] = (int)p_ctrl_state;
                p_frame_vars[-0x21] = 0x34b3;
                *p_ctrl_state = *p_ctrl_state & 0xfffe | 1;
              }
              p_frame_vars[3] = p_frame_vars[3] + 1;
            }
            p_frame_vars[5] = p_frame_vars[5] + -1;
            p_frame_vars[-0x6a] = p_frame_vars[4] / 2;
            p_frame_vars[-0x69] = p_frame_vars[5] / 2;
            if ((p_frame_vars[4] & 1U) == 0) {
              p_frame_vars[-0x68] = 0x10;
            }
            else {
              p_frame_vars[-0x68] = 0x30;
            }
            if ((*(byte *)(p_frame_vars + 5) & 1) == 0) {
              p_frame_vars[-0x67] = 0x20;
              p_frame_vars[-0x66] = 0x30;
            }
            else {
              p_frame_vars[-0x67] = 0;
              p_frame_vars[-0x66] = 0x10;
            }
            p_frame_vars[-0x6b] = 0;
            p_frame_vars[-0x65] = 0;
            while (p_frame_vars[-0x65] < iRam00020820) {
              loop_idx = p_frame_vars[-0x65] * 6;
              if (((int)*(char *)(loop_idx + 0x4fed) == p_frame_vars[-0x69]) &&
                 ((int)*(char *)(loop_idx + 0x4fec) == p_frame_vars[-0x6a])) {
                if ((*(char *)(loop_idx + 0x4ff0) == '\x03') &&
                   ((((int)*(char *)(loop_idx + 0x4fee) == p_frame_vars[-0x68] &&
                     (p_frame_vars[-0x67] <= (int)*(char *)(loop_idx + 0x4fef))) &&
                    ((int)*(char *)(loop_idx + 0x4fef) < p_frame_vars[-0x66])))) {
                  table_row_idx = p_frame_vars[-0x6b];
                  p_frame_vars[table_row_idx + -0x2a] = (int)*(char *)(loop_idx + 0x4fef);
                  p_frame_vars[table_row_idx + -0x32] = 1;
                  p_frame_vars[-0x6b] = p_frame_vars[-0x6b] + 1;
                }
                loop_idx = p_frame_vars[-0x65] * 6;
                if (((*(char *)(loop_idx + 0x4ff0) == '\x01') &&
                    ((int)*(char *)(loop_idx + 0x4fee) == p_frame_vars[-0x68])) &&
                   ((p_frame_vars[-0x67] <= (int)*(char *)(loop_idx + 0x4fef) &&
                    ((int)*(char *)(loop_idx + 0x4fef) < p_frame_vars[-0x66])))) {
                  table_row_idx = p_frame_vars[-0x6b];
                  p_frame_vars[table_row_idx + -0x2a] = (int)*(char *)(loop_idx + 0x4fef);
                  p_frame_vars[table_row_idx + -0x32] = 0;
                  p_frame_vars[-0x6b] = p_frame_vars[-0x6b] + 1;
                }
              }
              p_frame_vars[-0x65] = p_frame_vars[-0x65] + 1;
            }
            p_frame_vars[-0x6c] = 1;
            while (p_frame_vars[-0x6c] != 0) {
              p_frame_vars[-0x6c] = 0;
              p_frame_vars[-0x65] = 0;
              while (p_frame_vars[-0x65] < p_frame_vars[-0x6b] + -1) {
                loop_idx = p_frame_vars[-0x65];
                table_row_idx = p_frame_vars[loop_idx + -0x2a];
                item_idx = p_frame_vars[-0x65];
                p_frame_vars[-9] = (int)(p_frame_vars + loop_idx + -0x2a);
                ctrl_id = p_frame_vars[item_idx + -0x29];
                p_frame_vars[-6] = (int)(p_frame_vars + item_idx + -0x29);
                if (table_row_idx < ctrl_id) {
                  p_frame_vars[-0x6c] = table_row_idx;
                  *(int *)p_frame_vars[-9] = ctrl_id;
                  *(int *)p_frame_vars[-6] = table_row_idx;
                  p_ctrl_flags = (byte *)(p_frame_vars + loop_idx + -0x32);
                  table_row_idx = *(int *)p_ctrl_flags;
                  p_frame_vars[-0x6c] = table_row_idx;
                  p_frame_item = p_frame_vars + item_idx + -0x31;
                  item_idx = *p_frame_item;
code_r0x000b047f:
                  *(int *)p_ctrl_flags = item_idx;
                  *p_frame_item = table_row_idx;
                  p_frame_vars[-0x6c] = 1;
                }
                p_frame_vars[-0x65] = p_frame_vars[-0x65] + 1;
              }
            }
            while( true ) {
              if (p_frame_vars[-0x6b] == 0) {
                return p_frame_vars[3];
              }
              p_frame_vars[-0x6b] = p_frame_vars[-0x6b] + -1;
              if (-1 < *(int *)(*(int *)0xcc3e * 0x300 + -0x63d4)) break;
              if (p_frame_vars[p_frame_vars[-0x6b] + -0x32] == 0) {
                bda_report_17fa(0xb000,p_frame_vars[3],p_frame_vars[-0x6a],p_frame_vars[-0x69],p_frame_vars[4],
                                 p_frame_vars[5],p_frame_vars[-0x68] * 0x100 + -0x2000,
                                 p_frame_vars[p_frame_vars[-0x6b] + -0x2a] * 0x100 + -0x2280);
                loop_idx = p_frame_vars[3];
                p_frame_vars[-1] = loop_idx * 0x18;
                *(undefined2 *)(*(int *)0xcc3e * 0x300 + loop_idx * 0x18 + -0x6698) = 0;
                p_ctrl_state = (uint *)(*(int *)0xcc3e * 0x300 + p_frame_vars[-1] + -0x6692);
                p_frame_vars[-0x1c] = (int)p_ctrl_state;
                p_frame_vars[-0x1b] = 0x34b3;
                *p_ctrl_state = *p_ctrl_state & 0xfffd | 2;
              }
              else {
                bda_report_17fa(0xb000,p_frame_vars[3],p_frame_vars[-0x6a],p_frame_vars[-0x69],p_frame_vars[4],
                                 p_frame_vars[5],p_frame_vars[-0x68] * 0x100 + -0x2000,
                                 p_frame_vars[p_frame_vars[-0x6b] + -0x2a] * 0x100 + -0x2080);
                loop_idx = p_frame_vars[3];
                p_frame_vars[-2] = loop_idx * 0x18;
                *(undefined2 *)(*(int *)0xcc3e * 0x300 + loop_idx * 0x18 + -0x6698) = 0;
                p_ctrl_state = (uint *)(*(int *)0xcc3e * 0x300 + p_frame_vars[-2] + -0x6692);
                p_frame_vars[-0x1e] = (int)p_ctrl_state;
                p_frame_vars[-0x1d] = 0x34b3;
                *p_ctrl_state = *p_ctrl_state & 0xfffe | 1;
              }
              p_frame_vars[3] = p_frame_vars[3] + 1;
            }
            *(undefined2 *)0xa3d8 = 1;
            return -1;
          }
          item_idx = 6;
          loop_idx = p_frame_vars[-0x65] * 6;
          ctrl_coord_y = 0x34b3;
          p_ctrl_flags = (byte *)(loop_idx + 0x4fec);
        } while (((int)*(char *)(loop_idx + 0x4fed) != p_frame_vars[-0x69]) ||
                ((int)(char)*p_ctrl_flags != p_frame_vars[-0x6a]));
      } while (*(char *)(loop_idx + 0x4ff0) != '\x03');
    } while( true );
  case 4:
    do {
      if ((table_row_idx != 0) && (p_frame_vars[-10] = iRam0001ff24, p_frame_vars[-0xb] < iRam0001ff24)) {
        p_frame_vars[-0xb] = iRam0001ff24;
        p_frame_vars[-8] = 3;
      }
      while( true ) {
        do {
          if ((*(byte *)(p_frame_vars + -5) & 0x90) != 0) {
            if (*(int *)0xda8 == 0) {
              ctrl_coord_y = 0x11c2;
              loop_idx = func_0x00012125(ctrl_coord_x,0x3c,iRam000302c2,iRam000302c4,p_frame_vars + -7);
              ctrl_coord_x = ctrl_coord_y;
              if ((loop_idx != 0) && (p_frame_vars[-10] = iRam0001ff26, p_frame_vars[-0xb] < iRam0001ff26)) {
                p_frame_vars[-0xb] = iRam0001ff26;
                p_frame_vars[-8] = 4;
              }
            }
            else {
              ctrl_coord_y = 0x11c2;
              loop_idx = func_0x00012125(ctrl_coord_x,0x16,iRam000302c2,iRam000302c4,p_frame_vars + -7);
              ctrl_coord_x = ctrl_coord_y;
              if ((loop_idx != 0) && (p_frame_vars[-10] = iRam0001ff26, p_frame_vars[-0xb] < iRam0001ff26)) {
                p_frame_vars[-0xb] = iRam0001ff26;
                p_frame_vars[-8] = 4;
              }
            }
          }
          if ((*(byte *)(p_frame_vars + -4) & 0x81) != 0) {
            loop_idx = iRam0001ff28 >> ((byte)p_frame_vars[-2] & 0x1f);
            p_frame_vars[-10] = loop_idx;
            if (p_frame_vars[-0xb] < loop_idx) {
              p_frame_vars[-0xb] = loop_idx;
              p_frame_vars[-8] = 5;
            }
          }
          if ((*(byte *)(p_frame_vars + -4) & 0x82) != 0) {
            loop_idx = iRam0001ff2a >> ((byte)p_frame_vars[-2] & 0x1f);
            p_frame_vars[-10] = loop_idx;
            if (p_frame_vars[-0xb] < loop_idx) {
              p_frame_vars[-0xb] = loop_idx;
              p_frame_vars[-8] = 6;
            }
          }
          if ((*(byte *)(p_frame_vars + -4) & 0x84) != 0) {
            loop_idx = iRam0001ff2c >> ((byte)p_frame_vars[-2] & 0x1f);
            p_frame_vars[-10] = loop_idx;
            if (p_frame_vars[-0xb] < loop_idx) {
              p_frame_vars[-0xb] = loop_idx;
              p_frame_vars[-8] = 7;
            }
          }
          if ((*(byte *)(p_frame_vars + -4) & 0x88) != 0) {
            loop_idx = iRam0001ff2e >> ((byte)p_frame_vars[-2] & 0x1f);
            p_frame_vars[-10] = loop_idx;
            if (p_frame_vars[-0xb] < loop_idx) {
              p_frame_vars[-0xb] = loop_idx;
              p_frame_vars[-8] = 8;
            }
          }
          if (((*(byte *)(p_frame_vars + -4) & 0x90) != 0) && (*(int *)0xa0c2 == 0)) {
            loop_idx = iRam0001ff30 >> ((byte)p_frame_vars[-2] & 0x1f);
            p_frame_vars[-10] = loop_idx;
            if (p_frame_vars[-0xb] < loop_idx) {
              p_frame_vars[-0xb] = loop_idx;
              p_frame_vars[-8] = 9;
            }
          }
          if ((*(byte *)(p_frame_vars + -4) & 0xa0) != 0) {
            loop_idx = iRam0001ff32 >> ((byte)p_frame_vars[-3] & 0x1f);
            p_frame_vars[-10] = loop_idx;
            if (p_frame_vars[-0xb] < loop_idx) {
              p_frame_vars[-0xb] = loop_idx;
              p_frame_vars[-8] = 10;
            }
          }
          if ((p_frame_vars[-0xb] != 0) && (-1 < p_frame_vars[-8])) {
            if ((*(byte *)(p_frame_vars[-9] + 0x5370) & 0xf) == 0) {
              p_frame_vars[-0xb] = p_frame_vars[-0xb] + 0x10;
            }
            else {
              p_frame_vars[-0xb] = p_frame_vars[-0xb] + (*(byte *)(p_frame_vars[-9] + 0x5370) & 0xf);
            }
            convoy_routes_828d(ctrl_coord_x,iRam000302c2,iRam000302c4,p_frame_vars[-0xb],p_frame_vars[-8]);
          }
          do {
            do {
              p_frame_vars[-9] = p_frame_vars[-9] + 1;
              iRam000302c2 = iRam000302c2 + 1;
              if (iRam000302c2 == 0x20) {
                iRam000302c4 = iRam000302c4 + 1;
                iRam000302c2 = 0;
                if (iRam000302c4 == 0x20) {
                  iRam000302c4 = 0;
                  return 1;
                }
              }
              loop_idx = func_0x00002300(ctrl_coord_x,0,0);
              if (loop_idx != 0) {
                return 0;
              }
              flag_byte = *(byte *)((int)*(undefined4 *)0xdbc + p_frame_vars[-9]);
              p_frame_vars[-1] = (uint)flag_byte;
              ctrl_coord_x = 0x19a;
            } while ((flag_byte & 0x80) != 0x80);
            p_frame_vars[-0xb] = 0xffff;
            p_frame_vars[-8] = 0xffff;
            p_frame_vars[-5] = p_frame_vars[-1] & 0x7f;
            p_frame_vars[-4] = *(byte *)((int)*(undefined4 *)0xdc0 + p_frame_vars[-9]) & 0x7f;
            p_frame_vars[-3] = (uint)*(byte *)(p_frame_vars[-9] + -0x6210);
            ctrl_coord_y = func_0x00012438(0x19a,iRam000302c2,iRam000302c4);
            p_frame_vars[-2] = ctrl_coord_y;
          } while ((p_frame_vars[-5] == 0) && (ctrl_coord_x = 0x11c2, p_frame_vars[-4] == 0));
          if ((p_frame_vars[-5] & 0x81U) != 0) {
            loop_idx = iRam0001ff1e >> ((byte)ctrl_coord_y & 0x1f);
            p_frame_vars[-10] = loop_idx;
            if (p_frame_vars[-0xb] < loop_idx) {
              p_frame_vars[-0xb] = loop_idx;
              p_frame_vars[-8] = 0;
            }
          }
          if ((*(byte *)(p_frame_vars + -5) & 0x82) != 0) {
            if (*(int *)0xda8 == 0) {
              loop_idx = func_0x00012125(0x11c2,0x5a,iRam000302c2,iRam000302c4,p_frame_vars + -7);
              if ((loop_idx != 0) && (p_frame_vars[-10] = iRam0001ff20, p_frame_vars[-0xb] < iRam0001ff20)) {
                p_frame_vars[-0xb] = iRam0001ff20;
                p_frame_vars[-8] = 1;
              }
            }
            else {
              loop_idx = func_0x00012125(0x11c2,0x42,iRam000302c2,iRam000302c4,p_frame_vars + -7);
              if ((loop_idx != 0) && (p_frame_vars[-10] = iRam0001ff20, p_frame_vars[-0xb] < iRam0001ff20)) {
                p_frame_vars[-0xb] = iRam0001ff20;
                p_frame_vars[-8] = 1;
              }
            }
          }
          ctrl_coord_x = 0x11c2;
          if ((*(byte *)(p_frame_vars + -5) & 0x84) != 0) {
            loop_idx = iRam0001ff22 >> ((byte)p_frame_vars[-2] & 0x1f);
            p_frame_vars[-10] = loop_idx;
            if (p_frame_vars[-0xb] < loop_idx) {
              p_frame_vars[-0xb] = loop_idx;
              p_frame_vars[-8] = 2;
            }
          }
        } while ((*(byte *)(p_frame_vars + -5) & 0x88) == 0);
        if (*(int *)0xda8 == 0) break;
        ctrl_coord_x = 0x11c2;
        loop_idx = func_0x00012125(0x11c2,0x31,iRam000302c2,iRam000302c4,p_frame_vars + -7);
        if ((loop_idx != 0) && (p_frame_vars[-10] = iRam0001ff24, p_frame_vars[-0xb] < iRam0001ff24)) {
          p_frame_vars[-0xb] = iRam0001ff24;
          p_frame_vars[-8] = 3;
        }
      }
      ctrl_coord_x = 0x11c2;
      table_row_idx = func_0x00012125(0x11c2,0x29,iRam000302c2,iRam000302c4,p_frame_vars + -7);
    } while( true );
  case 5:
    goto code_r0x000b047f;
  case 6:
  }
  loop_idx = func_0x0000f7e2(0xb000,uRam00033fbc,uRam00033fbe,5);
  return loop_idx;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Interactive modal dialog event loop for Campaign SITUATION screen (near variant).
 *
 * Near-callable entry point for ui_situation_dialog_event_loop.
 *
 * @return int Exit code or button ID that closed the dialog.
 *
 * Address: b000:c209 (near)
 */
// Function: ui_situation_dialog_event_loop_near (ui_situation_c209 at b000:c209)

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Instruction at (ram,0x000b0091) overlaps instruction at (ram,0x000b0090)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x000bc32f) */

int ui_situation_dialog_event_loop_near(void)

{
  char *p_char_buf;
  uint *p_word_val;
  byte *p_byte_val;
  int ctrl_id;
  undefined2 attr_word;
  uint ui_flag;
  code *p_fn_call;
  char ret_char;
  uint status_flag;
  undefined2 ctrl_coord_y;
  byte flag_byte;
  int table_row_idx;
  int item_idx;
  uint *p_ctrl_state;
  byte *p_ctrl_flags;
  undefined2 *p_frame_vars;
  undefined2 *p_uint_data;
  int *p_frame_item;
  int disp_offset;
  undefined2 ctrl_coord_x;
  undefined2 stack_seg;
  undefined2 data_seg;
  undefined4 result_dword;
  int loop_idx;
  undefined1 dlg_rect_buffer [146];
  
  g_situation_friendly_posture = g_situation_theater_zone_x;
  g_situation_enemy_posture = g_situation_theater_zone_y;
  for (loop_idx = 0; loop_idx < 4; loop_idx = loop_idx + 1) {
    if (*(int *)(loop_idx * 10 + -0x4240) == 2) {
      g_situation_friendly_posture = g_situation_friendly_posture - *(int *)(loop_idx * 10 + -0x423a);
    }
    else if (*(int *)(loop_idx * 10 + -0x4240) == 1) {
      g_situation_enemy_posture = g_situation_enemy_posture - *(int *)(loop_idx * 10 + -0x423a);
    }
  }
  flightplan_2afe();
  p_frame_item = (int *)0x24bd;
  func_0x0000f7e2(0x1696,uRam00034160,uRam00034162,0x1d,5,dlg_rect_buffer);
  flightplan_2afe(0xf40,dlg_rect_buffer);
  func_0x0000f7e2(0x1696,uRam00034164,uRam00034166,0x1d,5,dlg_rect_buffer);
  p_frame_vars = (undefined2 *)&stack0xfffe;
  while( true ) {
    if (3 < (int)p_frame_vars[-0x4f]) {
      loop_idx = p_frame_vars[-0x4c];
      p_frame_vars[-3] = loop_idx * 0x1e;
      loop_idx = loop_idx * 0x1e + 0x28;
      p_frame_vars[-2] = loop_idx;
      func_0x0000f7e2(0xf40,uRam00034158,uRam0003415a,0x1d,1,10,loop_idx,0);
      loop_idx = p_frame_vars[-3];
      p_frame_vars[-1] = loop_idx + 0x2d;
      func_0x0000f7e2(0xf40,uRam0003415c,uRam0003415e,0x1d,1,0x10,loop_idx + 0x2d,0);
      func_0x0000f7e2(0xf40,uRam00034160,uRam00034162,0x1d,1,0x58,p_frame_vars[-1],0);
      func_0x0000f7e2(0xf40,uRam00034164,uRam00034166,0x1d,1,0x7c,p_frame_vars[-1],0);
      func_0x0000f7e2(0xf40,uRam00034168,uRam0003416a,0x1d,1,0xa8,p_frame_vars[-2],0);
      func_0x0000f7e2(0xf40,uRam0003416c,uRam0003416e,0x1d,1,0xae,p_frame_vars[-1],0);
      func_0x0000f7e2(0xf40,uRam00034170,uRam00034172,0x1d,1,0xde,p_frame_vars[-1],0);
      func_0x0000f7e2(0xf40,uRam00034174,uRam00034176,0x1d,1,0x102,p_frame_vars[-1],0);
      loop_idx = func_0x0000f7e2(0xf40,uRam00034074,uRam00034076,0x1d,0x18,p_frame_vars[-3] + 0x48,0xb,0);
      return loop_idx;
    }
    if ((*(int *)(p_frame_vars[-0x4f] * 10 + -0x4240) == 0) &&
       ((p_frame_vars[-0x4d] == 0 || (g_situation_friendly_posture + g_situation_enemy_posture == 0)))) {
      loop_idx = p_frame_vars[-0x4f] * 4;
      ctrl_coord_y = *(undefined2 *)(loop_idx + -0xac6);
      ctrl_coord_x = *(undefined2 *)(loop_idx + -0xac8);
      p_frame_vars[-8] = loop_idx;
      p_frame_vars[-7] = (undefined2 *)(loop_idx + -0xac8);
      p_frame_vars[-6] = 0x24bd;
      func_0x0000f7e2(0xf40,ctrl_coord_x,ctrl_coord_y,0x1d,9,1,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xb58),
                      *(undefined2 *)(p_frame_vars[-8] + -0xb56),9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xb48),
                      *(undefined2 *)(p_frame_vars[-8] + -0xb46),9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xb38),
                      *(undefined2 *)(p_frame_vars[-8] + -0xb36),9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xb28),
                      *(undefined2 *)(p_frame_vars[-8] + -0xb26),9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xb18),
                      *(undefined2 *)(p_frame_vars[-8] + -0xb16),9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xb08),
                      *(undefined2 *)(p_frame_vars[-8] + -0xb06),9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xaf8),
                      *(undefined2 *)(p_frame_vars[-8] + -0xaf6),9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xae8),
                      *(undefined2 *)(p_frame_vars[-8] + -0xae6),0x1d,9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xad8),
                      *(undefined2 *)(p_frame_vars[-8] + -0xad6),0x1d,9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)p_frame_vars[-7],((undefined2 *)p_frame_vars[-7])[1],0x1d,9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xab8),
                      *(undefined2 *)(p_frame_vars[-8] + -0xab6),0x1d,9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xaa8),
                      *(undefined2 *)(p_frame_vars[-8] + -0xaa6),0x1d,9,0,0);
      loop_idx = 0x24bd;
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xa98),
                      *(undefined2 *)(p_frame_vars[-8] + -0xa96),0x1d,9,0,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-8] + -0xa88),
                      *(undefined2 *)(p_frame_vars[-8] + -0xa86),0x1d,9,0,0);
      if (p_frame_vars[-0x4c] == 4) {
        p_frame_vars[-0x4c] = p_frame_vars[-0x4f];
      }
    }
    else {
      if ((p_frame_vars[-0x4f] == 3) ||
         (((int)p_frame_vars[-0x4f] < 3 && (*(int *)((p_frame_vars[-0x4f] + 1) * 10 + -0x4240) == 0)))) {
        p_frame_vars[-0x4e] = 1;
      }
      else {
        p_frame_vars[-0x4e] = 0;
      }
      ctrl_coord_y = p_frame_vars[-0x4e];
      loop_idx = p_frame_vars[-0x4f] * 4;
      ctrl_coord_x = *(undefined2 *)(loop_idx + -0xad6);
      attr_word = *(undefined2 *)(loop_idx + -0xad8);
      p_frame_vars[-0x12] = loop_idx;
      func_0x0000f7e2(0xf40,attr_word,ctrl_coord_x,0x1d,9,ctrl_coord_y,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x12] + -0xac8),
                      *(undefined2 *)(p_frame_vars[-0x12] + -0xac6),0x1d,9,1,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x12] + -0xb58),
                      *(undefined2 *)(p_frame_vars[-0x12] + -0xb56),9,1,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x12] + -0xb48),
                      *(undefined2 *)(p_frame_vars[-0x12] + -0xb46),9,1,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x12] + -0xb38),
                      *(undefined2 *)(p_frame_vars[-0x12] + -0xb36),9,1,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x12] + -0xb28),
                      *(undefined2 *)(p_frame_vars[-0x12] + -0xb26),9,1,0);
      if (*(int *)(p_frame_vars[-0x4f] * 10 + -0x4240) == 0) {
        p_frame_vars[-0x4d] = 0;
        func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x12] + -0xae8),
                        *(undefined2 *)(p_frame_vars[-0x12] + -0xae6),0x1d,9,0,0);
      }
      else {
        flightplan_2afe(0xf40,p_frame_vars + -0x49);
        if (g_situation_selected_mission_idx == p_frame_vars[-0x4f]) {
          func_0x0000f7e2(0x1696,*(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xae8),
                          *(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xae6),0x1d,9,1,5,p_frame_vars + -0x49);
        }
        else {
          func_0x0000f7e2(0x1696,*(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xae8),
                          *(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xae6),0x1d,9,1,5,p_frame_vars + -0x49);
        }
      }
      ctrl_coord_y = p_frame_vars[-0x4e];
      loop_idx = p_frame_vars[-0x4f] * 4;
      ctrl_coord_x = *(undefined2 *)(loop_idx + -0xb16);
      attr_word = *(undefined2 *)(loop_idx + -0xb18);
      p_frame_vars[-0x11] = loop_idx;
      func_0x0000f7e2(0xf40,attr_word,ctrl_coord_x,9,ctrl_coord_y,0);
      status_flag = p_frame_vars[-0x4d];
      ui_flag = p_frame_vars[-0x4e];
      ctrl_coord_y = *(undefined2 *)(p_frame_vars[-0x11] + -0xb06);
      ctrl_coord_x = *(undefined2 *)(p_frame_vars[-0x11] + -0xb08);
      p_frame_vars[-0x10] = status_flag & ui_flag;
      func_0x0000f7e2(0xf40,ctrl_coord_x,ctrl_coord_y,9,status_flag & ui_flag,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x11] + -0xaf8),
                      *(undefined2 *)(p_frame_vars[-0x11] + -0xaf6),9,p_frame_vars[-0x10],0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x11] + -0xab8),
                      *(undefined2 *)(p_frame_vars[-0x11] + -0xab6),0x1d,9,p_frame_vars[-0x10],0);
      ctrl_coord_y = p_frame_vars[-0x4d];
      p_uint_data = (undefined2 *)(p_frame_vars[-0x11] + -0xaa8);
      ctrl_coord_x = *(undefined2 *)(p_frame_vars[-0x11] + -0xaa6);
      attr_word = *p_uint_data;
      p_frame_vars[-0xf] = p_uint_data;
      p_frame_vars[-0xe] = 0x24bd;
      func_0x0000f7e2(0xf40,attr_word,ctrl_coord_x,0x1d,9,ctrl_coord_y,0);
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x11] + -0xa98),
                      *(undefined2 *)(p_frame_vars[-0x11] + -0xa96),0x1d,9,p_frame_vars[-0x10],0);
      ctrl_coord_y = p_frame_vars[-0x4d];
      p_uint_data = (undefined2 *)(p_frame_vars[-0x11] + -0xa88);
      ctrl_coord_x = *(undefined2 *)(p_frame_vars[-0x11] + -0xa86);
      attr_word = *p_uint_data;
      p_frame_vars[-0xd] = p_uint_data;
      p_frame_vars[-0xc] = 0x24bd;
      func_0x0000f7e2(0xf40,attr_word,ctrl_coord_x,0x1d,9,ctrl_coord_y,0);
      if (p_frame_vars[-0x4e] == 0) {
        loop_idx = p_frame_vars[-0x4f] * 0x1e + 0x2d;
        ctrl_coord_y = *(undefined2 *)(p_frame_vars[-0x11] + -0xac6);
        ctrl_coord_x = *(undefined2 *)(p_frame_vars[-0x11] + -0xac8);
        p_frame_vars[-0xb] = loop_idx;
        func_0x0000f7e2(0xf40,ctrl_coord_x,ctrl_coord_y,0x1d,1,0x44,loop_idx,7,0xc,0);
        p_frame_item = (int *)0x1;
        loop_idx = 0x1d;
        func_0x0000f7e2(0xf40,*(undefined2 *)p_frame_vars[-0xf],((undefined2 *)p_frame_vars[-0xf])[1],0x1d,1,
                        0x7d,p_frame_vars[-0xb],7,0xc,0);
        func_0x0000f7e2(0xf40,*(undefined2 *)p_frame_vars[-0xd],((undefined2 *)p_frame_vars[-0xd])[1],0x1d,1,
                        0xa7,p_frame_vars[-0xb],7,0xc,0);
      }
      else {
        loop_idx = p_frame_vars[-0x4f] * 0x1e + 0x2d;
        table_row_idx = p_frame_vars[-0x4f] * 4;
        ctrl_coord_y = *(undefined2 *)(table_row_idx + -0xac6);
        ctrl_coord_x = *(undefined2 *)(table_row_idx + -0xac8);
        p_frame_vars[-10] = loop_idx;
        p_frame_vars[-9] = table_row_idx;
        func_0x0000f7e2(0xf40,ctrl_coord_x,ctrl_coord_y,0x1d,1,0x4b,loop_idx,7,0xf,0);
        p_frame_item = (int *)0x1;
        loop_idx = 0x1d;
        func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-9] + -0xaa8),
                        *(undefined2 *)(p_frame_vars[-9] + -0xaa6),0x1d,1,0x85,p_frame_vars[-10],7,0xf,0);
        func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-9] + -0xa88),
                        *(undefined2 *)(p_frame_vars[-9] + -0xa86),0x1d,1,0xaf,p_frame_vars[-10],7,0xf,0);
      }
    }
    table_row_idx = *(int *)(p_frame_vars[-0x4f] * 10 + -0x4240);
    if (table_row_idx == 0) {
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xac8),
                      *(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xac6),0x1d,5,0xb237);
    }
    else if (table_row_idx == 2) {
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xac8),
                      *(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xac6),0x1d,5,0xb23c);
    }
    else if (table_row_idx == 1) {
      func_0x0000f7e2(0xf40,*(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xac8),
                      *(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xac6),0x1d,5,0xb240);
    }
    else {
      p_fn_call = (code *)swi(0x3f);
      ret_char = (*p_fn_call)(0xb244);
      p_frame_vars = (undefined2 *)*p_frame_vars;
      p_char_buf = (char *)((int)p_frame_vars + loop_idx + 0x6c4);
      *p_char_buf = *p_char_buf + ret_char;
    }
    item_idx = 10;
    p_frame_vars[-5] = p_frame_vars[-0x4f] * 10 + -0x4240;
    p_frame_vars[-4] = 0x34b3;
    flightplan_2afe(0xf40,p_frame_vars + -0x49);
    result_dword = func_0x0000f7e2(0x1696,*(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xaa8),
                             *(undefined2 *)(p_frame_vars[-0x4f] * 4 + -0xaa6),0x1d,5,p_frame_vars + -0x49);
    table_row_idx = (int)result_dword;
    ctrl_coord_y = p_frame_vars[-4];
    status_flag = *(uint *)(p_frame_vars[-5] + 8);
    if (status_flag < 7) break;
    p_fn_call = (code *)swi(0x3f);
    ret_char = (*p_fn_call)(0xb2ec);
    p_uint_data = (undefined2 *)*p_frame_vars;
    p_char_buf = (char *)((int)p_uint_data + loop_idx + 0x6c4);
    *p_char_buf = *p_char_buf + ret_char;
    p_uint_data[-0x4a] = data_seg;
    p_uint_data[-0x4b] = 0xb301;
    *p_frame_vars = 0;
    p_frame_vars[-1] = 0xb;
    p_frame_vars[-2] = p_uint_data[-0x4a];
    p_frame_vars[-3] = p_uint_data[-0x4b];
    p_frame_vars[-4] = 5;
    p_frame_vars[-5] = 0x1d;
    loop_idx = p_uint_data[-0x4f];
    p_frame_vars[-6] = *(undefined2 *)(loop_idx * 4 + -0xa86);
    p_frame_vars[-7] = *(undefined2 *)(loop_idx * 4 + -0xa88);
    p_frame_vars[-8] = 0xf40;
    func_0x0000f7e2();
    p_uint_data[-0x4f] = p_uint_data[-0x4f] + 1;
    p_frame_vars = p_uint_data;
  }
  p_ctrl_flags = (byte *)(status_flag * 2);
  ctrl_coord_x = 0xb000;
  switch(status_flag) {
  case 0:
    table_row_idx = *(int *)(p_ctrl_flags + 0xe);
    flag_byte = 0;
    if (*(int *)(p_ctrl_flags + 0x10) == iRam00021862 && table_row_idx == iRam00021860) {
      p_fn_call = (code *)swi(0x3f);
      (*p_fn_call)();
      CODE_14_near_0C33 = (code)0x1;
      threat_matrix_2d6f(0xb000);
      CODE_14_near_0C33 = (code)0x0;
      if (g_mission_waypoint_count == 5) {
        p_fn_call = (code *)swi(0x3f);
        status_flag = (*p_fn_call)();
        *(uint *)(p_ctrl_flags + (int)p_frame_item) = *(uint *)(p_ctrl_flags + (int)p_frame_item) | status_flag;
        p_char_buf = (char *)((int)p_frame_vars + loop_idx + 0x4c4);
        *p_char_buf = *p_char_buf + (char)status_flag;
      }
      else if (g_mission_waypoint_count == 6) {
        p_fn_call = (code *)swi(0x3f);
        status_flag = (*p_fn_call)();
        *(uint *)(p_ctrl_flags + (int)p_frame_item) = *(uint *)(p_ctrl_flags + (int)p_frame_item) | status_flag;
        p_char_buf = (char *)((int)p_frame_vars + loop_idx + 0x4c4);
        *p_char_buf = *p_char_buf + (char)status_flag;
      }
      p_fn_call = (code *)swi(0x3f);
      (*p_fn_call)();
      p_word_val = (uint *)((int)p_frame_vars + loop_idx + 0x3c3);
      *p_word_val = *p_word_val << (flag_byte & 0xf) | *p_word_val >> 0x10 - (flag_byte & 0xf);
      flag_byte = *p_ctrl_flags;
      *p_ctrl_flags = 0x30;
      table_row_idx = func_0x0000d54a(0xb000,(char)flag_byte + -0x30);
    }
    return table_row_idx;
  case 1:
    do {
    } while ((int)status_flag < 0 || p_ctrl_flags == (byte *)0x0);
    break;
  case 2:
    p_byte_val = p_ctrl_flags;
    *p_byte_val = *p_byte_val << 7 | *p_byte_val >> 1;
    if (item_idx != 1 && p_ctrl_flags == (byte *)0x0) goto code_r0x000be8c2;
    do {
      *(undefined2 *)((int)result_dword + disp_offset + -0x4200) = p_frame_item;
      do {
        g_render_target_idx = g_render_target_idx + 1;
        while (*(int *)(g_render_squadron_idx * 2 + -0x262e) + *(int *)(g_render_squadron_idx * 2 + -0x260c) <=
               g_render_target_idx) {
          do {
            g_render_squadron_idx = g_render_squadron_idx + 1;
            while (*(int *)(p_frame_vars[-0x20] * 10 + -0x423c) <= g_render_squadron_idx) {
              loop_idx = *(int *)(p_frame_vars[-0x20] * 10 + -0x423e);
              g_render_squadron_idx = loop_idx;
              if (0 < *(int *)(loop_idx * 2 + -0x262e)) {
                p_frame_vars[-0x1f] = 0;
                g_render_target_idx = 0;
                while (g_render_target_idx <
                       *(int *)(g_render_squadron_idx * 2 + -0x262e) +
                       *(int *)(g_render_squadron_idx * 2 + -0x260c)) {
                  status_flag = *(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec);
                  p_frame_vars[-0xc] = status_flag;
                  if (((status_flag >> 1 & 1) != 0) || (((uint)p_frame_vars[-0xc] >> 3 & 1) != 0)) {
                    if (p_frame_vars[-0x1f] == 0) {
                      baud_rate_ed7f(ctrl_coord_x,g_render_target_idx);
                    }
                    else {
                      baud_rate_f11e(ctrl_coord_x,p_frame_vars[-0x1f],g_render_target_idx);
                    }
                    p_frame_vars[-0x1f] = g_render_target_idx;
                  }
                  g_render_target_idx = g_render_target_idx + 1;
                }
                baud_rate_f7e0(ctrl_coord_x,p_frame_vars[-0x1f]);
                g_render_target_idx = 0;
                while (g_render_target_idx <
                       *(int *)(g_render_squadron_idx * 2 + -0x262e) +
                       *(int *)(g_render_squadron_idx * 2 + -0x260c)) {
                  loop_idx = g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c;
                  if ((*(int *)(loop_idx + -0x4204) < 1) && (*(int *)(loop_idx + -0x4204) < 0)) {
                    *(undefined2 *)(loop_idx + -0x4204) = 0;
                    *(undefined2 *)(loop_idx + -0x4206) = 0;
                    p_fn_call = (code *)swi(0x3f);
                    (*p_fn_call)(6,0xb4d8);
                  }
                  g_render_target_idx = g_render_target_idx + 1;
                }
              }
              g_render_squadron_idx = *(int *)(p_frame_vars[-0x20] * 10 + -0x423e) + 1;
              while (g_render_squadron_idx < *(int *)(p_frame_vars[-0x20] * 10 + -0x423c)) {
                if (0 < *(int *)(g_render_squadron_idx * 2 + -0x262e)) {
                  g_render_target_idx = 0;
                  while (g_render_target_idx <
                         *(int *)(g_render_squadron_idx * 2 + -0x262e) +
                         *(int *)(g_render_squadron_idx * 2 + -0x260c)) {
                    p_ctrl_state = (uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec);
                    status_flag = *p_ctrl_state;
                    p_frame_vars[-9] = status_flag;
                    if ((status_flag & 0x100) != 0) {
                      if (((uint)p_frame_vars[-9] >> 1 & 1) == 0) {
                        p_frame_vars[-0x1a] = p_ctrl_state;
                        p_frame_vars[-0x19] = 0x34b3;
                        *p_ctrl_state = *p_ctrl_state & 0xfff7 | 8;
                      }
                      loop_idx = g_render_target_idx;
                      p_frame_vars[-6] = loop_idx * 0x7c;
                      loop_idx = *(int *)(p_frame_vars[-0x20] * 10 + -0x423e) * 0x7c0 + -0x4218 +
                               loop_idx * 0x7c;
                      ctrl_coord_y = *(undefined2 *)(loop_idx + 0x12);
                      table_row_idx = g_render_squadron_idx * 0x7c0 + -0x4218 + p_frame_vars[-6];
                      *(undefined2 *)(table_row_idx + 0x14) = *(undefined2 *)(loop_idx + 0x14);
                      *(undefined2 *)(table_row_idx + 0x12) = ctrl_coord_y;
                    }
                    g_render_target_idx = g_render_target_idx + 1;
                  }
                  p_frame_vars[-0x1f] = 0;
                  g_render_target_idx = 0;
                  while (g_render_target_idx <
                         *(int *)(g_render_squadron_idx * 2 + -0x262e) +
                         *(int *)(g_render_squadron_idx * 2 + -0x260c)) {
                    status_flag = *(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec);
                    p_frame_vars[-5] = status_flag;
                    if (((status_flag >> 1 & 1) != 0) || (((uint)p_frame_vars[-5] >> 3 & 1) != 0)) {
                      if (p_frame_vars[-0x1f] == 0) {
                        baud_rate_ed7f(ctrl_coord_x,g_render_target_idx);
                      }
                      else {
                        baud_rate_f11e(ctrl_coord_x,p_frame_vars[-0x1f],g_render_target_idx);
                      }
                      p_frame_vars[-0x1f] = g_render_target_idx;
                    }
                    g_render_target_idx = g_render_target_idx + 1;
                  }
                  baud_rate_f7e0(ctrl_coord_x,p_frame_vars[-0x1f]);
                  g_render_target_idx = 0;
                  while (g_render_target_idx <
                         *(int *)(g_render_squadron_idx * 2 + -0x262e) +
                         *(int *)(g_render_squadron_idx * 2 + -0x260c)) {
                    loop_idx = g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c;
                    if ((*(int *)(loop_idx + -0x4204) < 1) && (*(int *)(loop_idx + -0x4204) < 0)) {
                      *(undefined2 *)(loop_idx + -0x4204) = 0;
                      *(undefined2 *)(loop_idx + -0x4206) = 0;
                      p_fn_call = (code *)swi(0x3f);
                      (*p_fn_call)(6,0xb4f0);
                    }
                    g_render_target_idx = g_render_target_idx + 1;
                  }
                }
                g_render_squadron_idx = g_render_squadron_idx + 1;
              }
              g_render_squadron_idx = *(undefined2 *)(p_frame_vars[-0x20] * 10 + -0x423e);
              while( true ) {
                loop_idx = g_render_squadron_idx;
                p_frame_item = (int *)(p_frame_vars[-0x20] * 10 + -0x4240);
                if (*(int *)(p_frame_vars[-0x20] * 10 + -0x423c) <= loop_idx) break;
                if (0 < *(int *)(g_render_squadron_idx * 2 + -0x262e)) {
                  g_render_target_idx = 2;
                  while (g_render_target_idx <
                         *(int *)(g_render_squadron_idx * 2 + -0x262e) +
                         *(int *)(g_render_squadron_idx * 2 + -0x260c)) {
                    loop_idx = baud_rate_fe62(ctrl_coord_x);
                    ctrl_coord_y = ctrl_coord_x;
                    if (loop_idx != 0) {
                      p_frame_vars[-2] = g_render_squadron_idx * 0x7c0 + -0x4218;
                      p_frame_vars[-1] = 0x34b3;
                      ctrl_coord_y = 0x1696;
                      flightplan_2afe(ctrl_coord_x,p_frame_vars + -0x54);
                      p_fn_call = (code *)swi(0x3f);
                      (*p_fn_call)(10,p_frame_vars + -0x54);
                    }
                    g_render_target_idx = g_render_target_idx + 1;
                    ctrl_coord_x = ctrl_coord_y;
                  }
                }
                g_render_squadron_idx = g_render_squadron_idx + 1;
              }
              do {
                p_frame_vars[-0x20] = p_frame_vars[-0x20] + 1;
                if (3 < (int)p_frame_vars[-0x20]) {
                  g_render_squadron_idx = p_frame_vars[-0x22];
                  table_row_idx = p_frame_vars[-0x21];
                  g_render_target_idx = table_row_idx;
                  if ((*(int *)0xb4d6 == 0) && (*(int *)0xb4d4 != 0)) {
                    *(undefined2 *)0xb4d6 = 1;
                    p_fn_call = (code *)swi(0x3f);
                    ret_char = (*p_fn_call)();
                    p_char_buf = (char *)((int)p_frame_item + loop_idx);
                    *p_char_buf = *p_char_buf + ret_char;
                    table_row_idx = baud_rate_e610(ctrl_coord_x);
                  }
                  *(undefined2 *)0xb4d6 = 0;
                  return table_row_idx;
                }
                p_frame_item = (int *)(p_frame_vars[-0x20] * 10 + -0x4240);
              } while (*p_frame_item == 0);
              g_render_squadron_idx = *(undefined2 *)(p_frame_vars[-0x20] * 10 + -0x423e);
            }
          } while (*(int *)(g_render_squadron_idx * 2 + -0x262e) < 1);
          g_render_target_idx = 0;
        }
        loop_idx = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
        ctrl_coord_y = baud_rate_fb88(ctrl_coord_x,*(undefined2 *)(loop_idx + 0x16),*(undefined2 *)(loop_idx + 10)
                                  ,*(undefined2 *)(loop_idx + 0xc));
        *(undefined2 *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x4200) = ctrl_coord_y;
        p_ctrl_state = (uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec);
        p_frame_vars[-0x1e] = p_ctrl_state;
        p_frame_vars[-0x1d] = 0x34b3;
        *p_ctrl_state = *p_ctrl_state & 0xfffb;
        p_ctrl_state = (uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec);
        p_frame_vars[-0x1c] = p_ctrl_state;
        p_frame_vars[-0x1b] = 0x34b3;
        *p_ctrl_state = *p_ctrl_state & 0xfff7;
        loop_idx = g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c;
        if ((*(uint *)(loop_idx + 0x2c) >> 1 & 1) == 0) {
          *(undefined2 *)(loop_idx + 0x12) = 0;
          *(undefined2 *)(loop_idx + 0x14) = 0;
        }
        loop_idx = g_render_target_idx;
        p_frame_vars[-0x16] = loop_idx * 0x7c;
        loop_idx = g_render_squadron_idx * 0x7c0 + -0x4218 + loop_idx * 0x7c;
        status_flag = *(uint *)(loop_idx + 0x2c);
        p_frame_vars[-0x15] = status_flag;
        p_frame_vars[-0x13] = 0x34b3;
        if (((status_flag >> 1 & 1) != 0) && ((p_frame_vars[-0x15] & 0x100) != 0)) {
          table_row_idx = *(int *)(p_frame_vars[-0x20] * 10 + -0x423e) * 0x7c0 + -0x4218 + p_frame_vars[-0x16];
          attr_word = *(undefined2 *)(table_row_idx + 0x12);
          ctrl_coord_y = p_frame_vars[-0x13];
          *(undefined2 *)(loop_idx + 0x14) = *(undefined2 *)(table_row_idx + 0x14);
          *(undefined2 *)(loop_idx + 0x12) = attr_word;
        }
        loop_idx = g_render_target_idx;
        p_frame_vars[-0x12] = loop_idx * 0x7c;
        loop_idx = g_render_squadron_idx * 0x7c0 + -0x4218 + loop_idx * 0x7c;
        status_flag = *(uint *)(loop_idx + 0x2c);
        p_frame_vars[-0x10] = 0x34b3;
      } while (((status_flag & 1) == 0) || ((status_flag & 0x100) == 0));
      table_row_idx = p_frame_vars[-0x12];
      p_frame_item = (int *)(p_frame_vars[-0x20] * 10 + -0x423e);
      item_idx = *p_frame_item;
      p_frame_vars[-0xe] = 0x34b3;
      *(undefined2 *)(loop_idx + 0x16) = *(undefined2 *)(item_idx * 0x7c0 + table_row_idx + -0x4202);
      disp_offset = g_render_target_idx * 0x7c;
      ctrl_coord_y = p_frame_vars[-0xe];
      p_frame_vars[-0xd] = disp_offset;
      p_ctrl_flags = (byte *)0x7c0;
      table_row_idx = *p_frame_item * 0x7c0;
      ctrl_coord_y = 0x34b3;
code_r0x000be8c2:
      disp_offset = table_row_idx + -0x4218 + disp_offset;
      p_frame_item = (int *)baud_rate_fb88(ctrl_coord_x,*(undefined2 *)
                                                (g_render_squadron_idx * (int)p_ctrl_flags + p_frame_vars[-0xd] +
                                                -0x4202),*(undefined2 *)(disp_offset + 10),
                                        *(undefined2 *)(disp_offset + 0xc));
      disp_offset = g_render_target_idx * 0x7c;
      result_dword = CONCAT22(0x34b3,g_render_squadron_idx * 0x7c0);
    } while( true );
  case 3:
    do {
      if ((((int)(char)p_ctrl_flags[2] == p_frame_vars[-0x68]) &&
          ((int)p_frame_vars[-0x67] <= (int)(char)p_ctrl_flags[3])) &&
         ((int)(char)p_ctrl_flags[3] < (int)p_frame_vars[-0x66])) {
        loop_idx = p_frame_vars[-0x6b];
        p_frame_vars[loop_idx + -0x2a] = (int)(char)p_ctrl_flags[3];
        p_frame_vars[loop_idx + -0x32] = 1;
        p_frame_vars[-0x6b] = p_frame_vars[-0x6b] + 1;
      }
      do {
        item_idx = p_frame_vars[-0x65] * item_idx;
        if (((*(char *)(item_idx + 0x4ff0) == '\x01') &&
            ((int)*(char *)(item_idx + 0x4fee) == p_frame_vars[-0x68])) &&
           (((int)p_frame_vars[-0x67] <= (int)*(char *)(item_idx + 0x4fef) &&
            ((int)*(char *)(item_idx + 0x4fef) < (int)p_frame_vars[-0x66])))) {
          loop_idx = p_frame_vars[-0x6b];
          p_frame_vars[loop_idx + -0x2a] = (int)*(char *)(item_idx + 0x4fef);
          p_frame_vars[loop_idx + -0x32] = 0;
          p_frame_vars[-0x6b] = p_frame_vars[-0x6b] + 1;
        }
        do {
          p_frame_vars[-0x65] = p_frame_vars[-0x65] + 1;
          if (iRam00020820 <= (int)p_frame_vars[-0x65]) {
            p_frame_vars[-0x6c] = 1;
            while (p_frame_vars[-0x6c] != 0) {
              p_frame_vars[-0x6c] = 0;
              p_frame_vars[-0x65] = 0;
              while ((int)p_frame_vars[-0x65] < p_frame_vars[-0x6b] + -1) {
                loop_idx = p_frame_vars[-0x65];
                table_row_idx = p_frame_vars[loop_idx + -0x2a];
                item_idx = p_frame_vars[-0x65];
                p_frame_vars[-0x16] = p_frame_vars + loop_idx + -0x2a;
                ctrl_id = p_frame_vars[item_idx + -0x29];
                p_frame_vars[-0x13] = p_frame_vars + item_idx + -0x29;
                if (table_row_idx < ctrl_id) {
                  p_frame_vars[-0x6c] = table_row_idx;
                  *(int *)p_frame_vars[-0x16] = ctrl_id;
                  *(int *)p_frame_vars[-0x13] = table_row_idx;
                  ctrl_coord_y = p_frame_vars[loop_idx + -0x32];
                  p_frame_vars[-0x6c] = ctrl_coord_y;
                  p_frame_vars[loop_idx + -0x32] = p_frame_vars[item_idx + -0x31];
                  p_frame_vars[item_idx + -0x31] = ctrl_coord_y;
                  p_frame_vars[-0x6c] = 1;
                }
                p_frame_vars[-0x65] = p_frame_vars[-0x65] + 1;
              }
            }
            while (p_frame_vars[-0x6b] != 0) {
              p_frame_vars[-0x6b] = p_frame_vars[-0x6b] + -1;
              if (-1 < *(int *)(*(int *)0xcc3e * 0x300 + -0x63d4)) {
                *(undefined2 *)0xa3d8 = 1;
                return -1;
              }
              if (p_frame_vars[p_frame_vars[-0x6b] + -0x32] == 0) {
                bda_report_17fa(0xb000,p_frame_vars[3],p_frame_vars[-0x6a],p_frame_vars[-0x69],p_frame_vars[4],
                                 p_frame_vars[5],p_frame_vars[-0x68] * 0x100 + -0x2000,
                                 p_frame_vars[p_frame_vars[-0x6b] + -0x2a] * 0x100 + -0x2280);
                loop_idx = p_frame_vars[3];
                p_frame_vars[-0xe] = loop_idx * 0x18;
                *(undefined2 *)(*(int *)0xcc3e * 0x300 + loop_idx * 0x18 + -0x6698) = 0;
                p_ctrl_state = (uint *)(*(int *)0xcc3e * 0x300 + p_frame_vars[-0xe] + -0x6692);
                p_frame_vars[-0x20] = p_ctrl_state;
                p_frame_vars[-0x1f] = 0x34b3;
                *p_ctrl_state = *p_ctrl_state & 0xfffd | 2;
              }
              else {
                bda_report_17fa(0xb000,p_frame_vars[3],p_frame_vars[-0x6a],p_frame_vars[-0x69],p_frame_vars[4],
                                 p_frame_vars[5],p_frame_vars[-0x68] * 0x100 + -0x2000,
                                 p_frame_vars[p_frame_vars[-0x6b] + -0x2a] * 0x100 + -0x2080);
                loop_idx = p_frame_vars[3];
                p_frame_vars[-0xf] = loop_idx * 0x18;
                *(undefined2 *)(*(int *)0xcc3e * 0x300 + loop_idx * 0x18 + -0x6698) = 0;
                p_ctrl_state = (uint *)(*(int *)0xcc3e * 0x300 + p_frame_vars[-0xf] + -0x6692);
                p_frame_vars[-0x22] = p_ctrl_state;
                p_frame_vars[-0x21] = 0x34b3;
                *p_ctrl_state = *p_ctrl_state & 0xfffe | 1;
              }
              p_frame_vars[3] = p_frame_vars[3] + 1;
            }
            p_frame_vars[5] = p_frame_vars[5] + -1;
            p_frame_vars[-0x6a] = (int)p_frame_vars[4] / 2;
            p_frame_vars[-0x69] = (int)p_frame_vars[5] / 2;
            if ((p_frame_vars[4] & 1) == 0) {
              p_frame_vars[-0x68] = 0x10;
            }
            else {
              p_frame_vars[-0x68] = 0x30;
            }
            if ((*(byte *)(p_frame_vars + 5) & 1) == 0) {
              p_frame_vars[-0x67] = 0x20;
              p_frame_vars[-0x66] = 0x30;
            }
            else {
              p_frame_vars[-0x67] = 0;
              p_frame_vars[-0x66] = 0x10;
            }
            p_frame_vars[-0x6b] = 0;
            p_frame_vars[-0x65] = 0;
            while ((int)p_frame_vars[-0x65] < iRam00020820) {
              loop_idx = p_frame_vars[-0x65] * 6;
              if (((int)*(char *)(loop_idx + 0x4fed) == p_frame_vars[-0x69]) &&
                 ((int)*(char *)(loop_idx + 0x4fec) == p_frame_vars[-0x6a])) {
                if ((*(char *)(loop_idx + 0x4ff0) == '\x03') &&
                   ((((int)*(char *)(loop_idx + 0x4fee) == p_frame_vars[-0x68] &&
                     ((int)p_frame_vars[-0x67] <= (int)*(char *)(loop_idx + 0x4fef))) &&
                    ((int)*(char *)(loop_idx + 0x4fef) < (int)p_frame_vars[-0x66])))) {
                  table_row_idx = p_frame_vars[-0x6b];
                  p_frame_vars[table_row_idx + -0x2a] = (int)*(char *)(loop_idx + 0x4fef);
                  p_frame_vars[table_row_idx + -0x32] = 1;
                  p_frame_vars[-0x6b] = p_frame_vars[-0x6b] + 1;
                }
                loop_idx = p_frame_vars[-0x65] * 6;
                if (((*(char *)(loop_idx + 0x4ff0) == '\x01') &&
                    ((int)*(char *)(loop_idx + 0x4fee) == p_frame_vars[-0x68])) &&
                   (((int)p_frame_vars[-0x67] <= (int)*(char *)(loop_idx + 0x4fef) &&
                    ((int)*(char *)(loop_idx + 0x4fef) < (int)p_frame_vars[-0x66])))) {
                  table_row_idx = p_frame_vars[-0x6b];
                  p_frame_vars[table_row_idx + -0x2a] = (int)*(char *)(loop_idx + 0x4fef);
                  p_frame_vars[table_row_idx + -0x32] = 0;
                  p_frame_vars[-0x6b] = p_frame_vars[-0x6b] + 1;
                }
              }
              p_frame_vars[-0x65] = p_frame_vars[-0x65] + 1;
            }
            p_frame_vars[-0x6c] = 1;
            while (p_frame_vars[-0x6c] != 0) {
              p_frame_vars[-0x6c] = 0;
              p_frame_vars[-0x65] = 0;
              while ((int)p_frame_vars[-0x65] < p_frame_vars[-0x6b] + -1) {
                loop_idx = p_frame_vars[-0x65];
                table_row_idx = p_frame_vars[loop_idx + -0x2a];
                item_idx = p_frame_vars[-0x65];
                p_frame_vars[-9] = p_frame_vars + loop_idx + -0x2a;
                ctrl_id = p_frame_vars[item_idx + -0x29];
                p_frame_vars[-6] = p_frame_vars + item_idx + -0x29;
                if (table_row_idx < ctrl_id) {
                  p_frame_vars[-0x6c] = table_row_idx;
                  *(int *)p_frame_vars[-9] = ctrl_id;
                  *(int *)p_frame_vars[-6] = table_row_idx;
                  p_ctrl_flags = (byte *)(p_frame_vars + loop_idx + -0x32);
                  table_row_idx = *(int *)p_ctrl_flags;
                  p_frame_vars[-0x6c] = table_row_idx;
                  p_frame_item = p_frame_vars + item_idx + -0x31;
                  item_idx = *p_frame_item;
code_r0x000b047f:
                  *(int *)p_ctrl_flags = item_idx;
                  *p_frame_item = table_row_idx;
                  p_frame_vars[-0x6c] = 1;
                }
                p_frame_vars[-0x65] = p_frame_vars[-0x65] + 1;
              }
            }
            while( true ) {
              if (p_frame_vars[-0x6b] == 0) {
                return p_frame_vars[3];
              }
              p_frame_vars[-0x6b] = p_frame_vars[-0x6b] + -1;
              if (-1 < *(int *)(*(int *)0xcc3e * 0x300 + -0x63d4)) break;
              if (p_frame_vars[p_frame_vars[-0x6b] + -0x32] == 0) {
                bda_report_17fa(0xb000,p_frame_vars[3],p_frame_vars[-0x6a],p_frame_vars[-0x69],p_frame_vars[4],
                                 p_frame_vars[5],p_frame_vars[-0x68] * 0x100 + -0x2000,
                                 p_frame_vars[p_frame_vars[-0x6b] + -0x2a] * 0x100 + -0x2280);
                loop_idx = p_frame_vars[3];
                p_frame_vars[-1] = loop_idx * 0x18;
                *(undefined2 *)(*(int *)0xcc3e * 0x300 + loop_idx * 0x18 + -0x6698) = 0;
                p_ctrl_state = (uint *)(*(int *)0xcc3e * 0x300 + p_frame_vars[-1] + -0x6692);
                p_frame_vars[-0x1c] = p_ctrl_state;
                p_frame_vars[-0x1b] = 0x34b3;
                *p_ctrl_state = *p_ctrl_state & 0xfffd | 2;
              }
              else {
                bda_report_17fa(0xb000,p_frame_vars[3],p_frame_vars[-0x6a],p_frame_vars[-0x69],p_frame_vars[4],
                                 p_frame_vars[5],p_frame_vars[-0x68] * 0x100 + -0x2000,
                                 p_frame_vars[p_frame_vars[-0x6b] + -0x2a] * 0x100 + -0x2080);
                loop_idx = p_frame_vars[3];
                p_frame_vars[-2] = loop_idx * 0x18;
                *(undefined2 *)(*(int *)0xcc3e * 0x300 + loop_idx * 0x18 + -0x6698) = 0;
                p_ctrl_state = (uint *)(*(int *)0xcc3e * 0x300 + p_frame_vars[-2] + -0x6692);
                p_frame_vars[-0x1e] = p_ctrl_state;
                p_frame_vars[-0x1d] = 0x34b3;
                *p_ctrl_state = *p_ctrl_state & 0xfffe | 1;
              }
              p_frame_vars[3] = p_frame_vars[3] + 1;
            }
            *(undefined2 *)0xa3d8 = 1;
            return -1;
          }
          item_idx = 6;
          loop_idx = p_frame_vars[-0x65] * 6;
          ctrl_coord_y = 0x34b3;
          p_ctrl_flags = (byte *)(loop_idx + 0x4fec);
        } while (((int)*(char *)(loop_idx + 0x4fed) != p_frame_vars[-0x69]) ||
                ((int)(char)*p_ctrl_flags != p_frame_vars[-0x6a]));
      } while (*(char *)(loop_idx + 0x4ff0) != '\x03');
    } while( true );
  case 4:
    do {
      if ((table_row_idx != 0) && (p_frame_vars[-10] = iRam0001ff24, (int)p_frame_vars[-0xb] < iRam0001ff24)) {
        p_frame_vars[-0xb] = iRam0001ff24;
        p_frame_vars[-8] = 3;
      }
      while( true ) {
        do {
          if ((*(byte *)(p_frame_vars + -5) & 0x90) != 0) {
            if (*(int *)0xda8 == 0) {
              ctrl_coord_y = 0x11c2;
              loop_idx = func_0x00012125(ctrl_coord_x,0x3c,iRam000302c2,iRam000302c4,p_frame_vars + -7);
              ctrl_coord_x = ctrl_coord_y;
              if ((loop_idx != 0) && (p_frame_vars[-10] = iRam0001ff26, (int)p_frame_vars[-0xb] < iRam0001ff26))
              {
                p_frame_vars[-0xb] = iRam0001ff26;
                p_frame_vars[-8] = 4;
              }
            }
            else {
              ctrl_coord_y = 0x11c2;
              loop_idx = func_0x00012125(ctrl_coord_x,0x16,iRam000302c2,iRam000302c4,p_frame_vars + -7);
              ctrl_coord_x = ctrl_coord_y;
              if ((loop_idx != 0) && (p_frame_vars[-10] = iRam0001ff26, (int)p_frame_vars[-0xb] < iRam0001ff26))
              {
                p_frame_vars[-0xb] = iRam0001ff26;
                p_frame_vars[-8] = 4;
              }
            }
          }
          if ((*(byte *)(p_frame_vars + -4) & 0x81) != 0) {
            loop_idx = iRam0001ff28 >> ((byte)p_frame_vars[-2] & 0x1f);
            p_frame_vars[-10] = loop_idx;
            if ((int)p_frame_vars[-0xb] < loop_idx) {
              p_frame_vars[-0xb] = loop_idx;
              p_frame_vars[-8] = 5;
            }
          }
          if ((*(byte *)(p_frame_vars + -4) & 0x82) != 0) {
            loop_idx = iRam0001ff2a >> ((byte)p_frame_vars[-2] & 0x1f);
            p_frame_vars[-10] = loop_idx;
            if ((int)p_frame_vars[-0xb] < loop_idx) {
              p_frame_vars[-0xb] = loop_idx;
              p_frame_vars[-8] = 6;
            }
          }
          if ((*(byte *)(p_frame_vars + -4) & 0x84) != 0) {
            loop_idx = iRam0001ff2c >> ((byte)p_frame_vars[-2] & 0x1f);
            p_frame_vars[-10] = loop_idx;
            if ((int)p_frame_vars[-0xb] < loop_idx) {
              p_frame_vars[-0xb] = loop_idx;
              p_frame_vars[-8] = 7;
            }
          }
          if ((*(byte *)(p_frame_vars + -4) & 0x88) != 0) {
            loop_idx = iRam0001ff2e >> ((byte)p_frame_vars[-2] & 0x1f);
            p_frame_vars[-10] = loop_idx;
            if ((int)p_frame_vars[-0xb] < loop_idx) {
              p_frame_vars[-0xb] = loop_idx;
              p_frame_vars[-8] = 8;
            }
          }
          if (((*(byte *)(p_frame_vars + -4) & 0x90) != 0) && (*(int *)0xa0c2 == 0)) {
            loop_idx = iRam0001ff30 >> ((byte)p_frame_vars[-2] & 0x1f);
            p_frame_vars[-10] = loop_idx;
            if ((int)p_frame_vars[-0xb] < loop_idx) {
              p_frame_vars[-0xb] = loop_idx;
              p_frame_vars[-8] = 9;
            }
          }
          if ((*(byte *)(p_frame_vars + -4) & 0xa0) != 0) {
            loop_idx = iRam0001ff32 >> ((byte)p_frame_vars[-3] & 0x1f);
            p_frame_vars[-10] = loop_idx;
            if ((int)p_frame_vars[-0xb] < loop_idx) {
              p_frame_vars[-0xb] = loop_idx;
              p_frame_vars[-8] = 10;
            }
          }
          if ((p_frame_vars[-0xb] != 0) && (-1 < (int)p_frame_vars[-8])) {
            if ((*(byte *)(p_frame_vars[-9] + 0x5370) & 0xf) == 0) {
              p_frame_vars[-0xb] = p_frame_vars[-0xb] + 0x10;
            }
            else {
              p_frame_vars[-0xb] = p_frame_vars[-0xb] + (*(byte *)(p_frame_vars[-9] + 0x5370) & 0xf);
            }
            convoy_routes_828d(ctrl_coord_x,iRam000302c2,iRam000302c4,p_frame_vars[-0xb],p_frame_vars[-8]);
          }
          do {
            do {
              p_frame_vars[-9] = p_frame_vars[-9] + 1;
              iRam000302c2 = iRam000302c2 + 1;
              if (iRam000302c2 == 0x20) {
                iRam000302c4 = iRam000302c4 + 1;
                iRam000302c2 = 0;
                if (iRam000302c4 == 0x20) {
                  iRam000302c4 = 0;
                  return 1;
                }
              }
              loop_idx = func_0x00002300(ctrl_coord_x,0,0);
              if (loop_idx != 0) {
                return 0;
              }
              flag_byte = *(byte *)((int)*(undefined4 *)0xdbc + p_frame_vars[-9]);
              p_frame_vars[-1] = (uint)flag_byte;
              ctrl_coord_x = 0x19a;
            } while ((flag_byte & 0x80) != 0x80);
            p_frame_vars[-0xb] = 0xffff;
            p_frame_vars[-8] = 0xffff;
            p_frame_vars[-5] = p_frame_vars[-1] & 0x7f;
            p_frame_vars[-4] = *(byte *)((int)*(undefined4 *)0xdc0 + p_frame_vars[-9]) & 0x7f;
            p_frame_vars[-3] = (uint)*(byte *)(p_frame_vars[-9] + -0x6210);
            ctrl_coord_y = func_0x00012438(0x19a,iRam000302c2,iRam000302c4);
            p_frame_vars[-2] = ctrl_coord_y;
          } while ((p_frame_vars[-5] == 0) && (ctrl_coord_x = 0x11c2, p_frame_vars[-4] == 0));
          if ((p_frame_vars[-5] & 0x81) != 0) {
            loop_idx = iRam0001ff1e >> ((byte)ctrl_coord_y & 0x1f);
            p_frame_vars[-10] = loop_idx;
            if ((int)p_frame_vars[-0xb] < loop_idx) {
              p_frame_vars[-0xb] = loop_idx;
              p_frame_vars[-8] = 0;
            }
          }
          if ((*(byte *)(p_frame_vars + -5) & 0x82) != 0) {
            if (*(int *)0xda8 == 0) {
              loop_idx = func_0x00012125(0x11c2,0x5a,iRam000302c2,iRam000302c4,p_frame_vars + -7);
              if ((loop_idx != 0) && (p_frame_vars[-10] = iRam0001ff20, (int)p_frame_vars[-0xb] < iRam0001ff20))
              {
                p_frame_vars[-0xb] = iRam0001ff20;
                p_frame_vars[-8] = 1;
              }
            }
            else {
              loop_idx = func_0x00012125(0x11c2,0x42,iRam000302c2,iRam000302c4,p_frame_vars + -7);
              if ((loop_idx != 0) && (p_frame_vars[-10] = iRam0001ff20, (int)p_frame_vars[-0xb] < iRam0001ff20))
              {
                p_frame_vars[-0xb] = iRam0001ff20;
                p_frame_vars[-8] = 1;
              }
            }
          }
          ctrl_coord_x = 0x11c2;
          if ((*(byte *)(p_frame_vars + -5) & 0x84) != 0) {
            loop_idx = iRam0001ff22 >> ((byte)p_frame_vars[-2] & 0x1f);
            p_frame_vars[-10] = loop_idx;
            if ((int)p_frame_vars[-0xb] < loop_idx) {
              p_frame_vars[-0xb] = loop_idx;
              p_frame_vars[-8] = 2;
            }
          }
        } while ((*(byte *)(p_frame_vars + -5) & 0x88) == 0);
        if (*(int *)0xda8 == 0) break;
        ctrl_coord_x = 0x11c2;
        loop_idx = func_0x00012125(0x11c2,0x31,iRam000302c2,iRam000302c4,p_frame_vars + -7);
        if ((loop_idx != 0) && (p_frame_vars[-10] = iRam0001ff24, (int)p_frame_vars[-0xb] < iRam0001ff24)) {
          p_frame_vars[-0xb] = iRam0001ff24;
          p_frame_vars[-8] = 3;
        }
      }
      ctrl_coord_x = 0x11c2;
      table_row_idx = func_0x00012125(0x11c2,0x29,iRam000302c2,iRam000302c4,p_frame_vars + -7);
    } while( true );
  case 5:
    goto code_r0x000b047f;
  case 6:
  }
  loop_idx = func_0x0000f7e2(0xb000,uRam00033fbc,uRam00033fbe,5);
  return loop_idx;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Cycles tactical posture / stance for friendly or enemy forces.
 *
 * Toggles through tactical posture states: Hold (0) -> Defense (1) -> Offense (2).
 * Adjusts posture points allocation, validates against side limits, updates stance icons,
 * and recalculates available mission points.
 *
 * @param event_code UI event identifier.
 * @param p_event_record Pointer to UI control event structure.
 *
 * Address: b000:ce28 (far)
 */
// Function: ui_situation_on_cycle_posture (ui_situation_ce28 at b000:ce28)

void ui_situation_on_cycle_posture(undefined2 event_code,int *p_event_record)

{
  code *p_fn_call;
  char ret_status;
  int stack_parent_bp;
  undefined1 **pp_frame_base;
  int disp_offset;
  undefined2 event_high_word;
  undefined1 *code_seg;
  undefined2 stack_seg;
  undefined2 data_seg;
  int posture_val;
  undefined1 *p_frame_base;
  
  p_frame_base = (undefined1 *)(stack_parent_bp + 1);
  if (*p_event_record == 5) {
    posture_val = 0;
    while ((posture_val < 4 &&
           (event_high_word = (undefined2)((ulong)p_event_record >> 0x10), disp_offset = 0x24bd,
           ((int *)p_event_record)[8] != *(int *)(posture_val * 4 + -0xad6) ||
           ((int *)p_event_record)[7] != *(int *)(posture_val * 4 + -0xad8)))) {
      posture_val = posture_val + 1;
    }
    pp_frame_base = &p_frame_base;
    if (posture_val == 4) {
      p_fn_call = (code *)swi(0x3f);
      ret_status = (*p_fn_call)(0xb307);
      p_frame_base[disp_offset + 0x6c4] = p_frame_base[disp_offset + 0x6c4] + ret_status;
      pp_frame_base = (undefined1 **)p_frame_base;
    }
    posture_val = *(int *)(*(int *)((int)pp_frame_base + -2) * 10 + -0x4240);
    if (posture_val == 0) {
      if (g_situation_enemy_posture == 0) {
        if (g_situation_friendly_posture == 0) {
          *(undefined2 *)(*(int *)((int)pp_frame_base + -2) * 10 + -0x4240) = 0;
        }
        else {
          *(undefined2 *)(*(int *)((int)pp_frame_base + -2) * 10 + -0x4240) = 2;
        }
      }
      else {
        *(undefined2 *)(*(int *)((int)pp_frame_base + -2) * 10 + -0x4240) = 1;
      }
    }
    else if (posture_val == 1) {
      if (g_situation_friendly_posture == 0) {
        *(undefined2 *)(*(int *)((int)pp_frame_base + -2) * 10 + -0x4240) = 0;
      }
      else {
        *(undefined2 *)(*(int *)((int)pp_frame_base + -2) * 10 + -0x4240) = 2;
      }
    }
    else if (posture_val == 2) {
      *(undefined2 *)(*(int *)((int)pp_frame_base + -2) * 10 + -0x4240) = 0;
    }
    if (*(int *)(*(int *)((int)pp_frame_base + -2) * 10 + -0x4240) == 2) {
      if (g_situation_friendly_posture < 2) {
        *(undefined2 *)(*(int *)((int)pp_frame_base + -2) * 10 + -0x423a) = 1;
      }
      else {
        *(undefined2 *)(*(int *)((int)pp_frame_base + -2) * 10 + -0x423a) = 2;
      }
      p_frame_base = (undefined1 *)*(undefined2 *)((int)pp_frame_base + -2);
      ui_situation_draw_stance_icons();
    }
    else if (*(int *)(*(int *)((int)pp_frame_base + -2) * 10 + -0x4240) == 1) {
      if (g_situation_enemy_posture < 2) {
        *(undefined2 *)(*(int *)((int)pp_frame_base + -2) * 10 + -0x423a) = 1;
      }
      else {
        *(undefined2 *)(*(int *)((int)pp_frame_base + -2) * 10 + -0x423a) = 2;
      }
      p_frame_base = (undefined1 *)*(undefined2 *)((int)pp_frame_base + -2);
      ui_situation_draw_stance_icons();
    }
    else {
      posture_val = *(int *)((int)pp_frame_base + -2) * 10;
      *(undefined2 *)(posture_val + -0x423a) = 0;
      *(undefined2 *)(posture_val + -0x423c) = *(undefined2 *)(posture_val + -0x423e);
      if (*(int *)((int)pp_frame_base + -2) < 1) {
        p_frame_base = (undefined1 *)0x0;
        func_0x0000f7e2();
        p_frame_base = (undefined1 *)0x0;
        code_seg = (undefined1 *)0xf40;
        func_0x0000f7e2(0xf40,uRam00036a76,uRam00036a78,9,0);
      }
      else {
        *(int *)((int)pp_frame_base + -2) = *(int *)((int)pp_frame_base + -2) + -1;
        p_frame_base = (undefined1 *)*(undefined2 *)((int)pp_frame_base + -2);
        ui_situation_select_active_mission();
      }
    }
    p_frame_base = code_seg;
    ui_situation_dialog_event_loop();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Cycles tactical posture / stance for friendly or enemy forces (near variant).
 *
 * Near-callable entry point for ui_situation_on_cycle_posture.
 *
 * @param event_code UI event identifier.
 * @param p_event_record Pointer to UI control event structure.
 *
 * Address: b000:ce29 (near)
 */
// Function: ui_situation_on_cycle_posture_near (ui_situation_ce29 at b000:ce29)

void ui_situation_on_cycle_posture_near(undefined2 event_code,int *p_event_record)

{
  code *p_fn_call;
  char ret_status;
  undefined1 *stack_parent_bp;
  undefined1 *p_frame_base;
  int disp_offset;
  undefined2 event_high_word;
  undefined2 stack_seg;
  undefined2 data_seg;
  int posture_val;
  
  if (*p_event_record == 5) {
    posture_val = 0;
    while ((posture_val < 4 &&
           (event_high_word = (undefined2)((ulong)p_event_record >> 0x10), disp_offset = 0x24bd,
           ((int *)p_event_record)[8] != *(int *)(posture_val * 4 + -0xad6) ||
           ((int *)p_event_record)[7] != *(int *)(posture_val * 4 + -0xad8)))) {
      posture_val = posture_val + 1;
    }
    p_frame_base = &stack0xfffe;
    if (posture_val == 4) {
      p_fn_call = (code *)swi(0x3f);
      ret_status = (*p_fn_call)(0xb307);
      stack_parent_bp[disp_offset + 0x6c4] = stack_parent_bp[disp_offset + 0x6c4] + ret_status;
      p_frame_base = stack_parent_bp;
    }
    posture_val = *(int *)(*(int *)(p_frame_base + -2) * 10 + -0x4240);
    if (posture_val == 0) {
      if (g_situation_enemy_posture == 0) {
        if (g_situation_friendly_posture == 0) {
          *(undefined2 *)(*(int *)(p_frame_base + -2) * 10 + -0x4240) = 0;
        }
        else {
          *(undefined2 *)(*(int *)(p_frame_base + -2) * 10 + -0x4240) = 2;
        }
      }
      else {
        *(undefined2 *)(*(int *)(p_frame_base + -2) * 10 + -0x4240) = 1;
      }
    }
    else if (posture_val == 1) {
      if (g_situation_friendly_posture == 0) {
        *(undefined2 *)(*(int *)(p_frame_base + -2) * 10 + -0x4240) = 0;
      }
      else {
        *(undefined2 *)(*(int *)(p_frame_base + -2) * 10 + -0x4240) = 2;
      }
    }
    else if (posture_val == 2) {
      *(undefined2 *)(*(int *)(p_frame_base + -2) * 10 + -0x4240) = 0;
    }
    if (*(int *)(*(int *)(p_frame_base + -2) * 10 + -0x4240) == 2) {
      if (g_situation_friendly_posture < 2) {
        *(undefined2 *)(*(int *)(p_frame_base + -2) * 10 + -0x423a) = 1;
      }
      else {
        *(undefined2 *)(*(int *)(p_frame_base + -2) * 10 + -0x423a) = 2;
      }
      ui_situation_draw_stance_icons();
    }
    else if (*(int *)(*(int *)(p_frame_base + -2) * 10 + -0x4240) == 1) {
      if (g_situation_enemy_posture < 2) {
        *(undefined2 *)(*(int *)(p_frame_base + -2) * 10 + -0x423a) = 1;
      }
      else {
        *(undefined2 *)(*(int *)(p_frame_base + -2) * 10 + -0x423a) = 2;
      }
      ui_situation_draw_stance_icons();
    }
    else {
      posture_val = *(int *)(p_frame_base + -2) * 10;
      *(undefined2 *)(posture_val + -0x423a) = 0;
      *(undefined2 *)(posture_val + -0x423c) = *(undefined2 *)(posture_val + -0x423e);
      if (*(int *)(p_frame_base + -2) < 1) {
        func_0x0000f7e2();
        func_0x0000f7e2(0xf40,uRam00036a76,uRam00036a78,9,0);
      }
      else {
        *(int *)(p_frame_base + -2) = *(int *)(p_frame_base + -2) + -1;
        ui_situation_select_active_mission();
      }
    }
    ui_situation_dialog_event_loop();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Renders the 20 missions listbox table on the SITUATION screen.
 *
 * Draws the mission list rows including mission index, target coordinates,
 * weapon payload arming status, flight posture icons, and combat intensity bars.
 *
 * @param event_code UI redraw event code.
 * @param p_event_record Pointer to UI control event structure.
 *
 * Address: b000:d061 (far)
 */
// Function: ui_situation_render_mission_list (ui_situation_d061 at b000:d061)

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000b8bc0) */
/* WARNING: Removing unreachable block (ram,0x000b88f2) */
/* WARNING: Removing unreachable block (ram,0x000bf46f) */

void ui_situation_render_mission_list(undefined2 event_code,int *p_event_record)

{
  char *p_char_buf;
  uint *p_item_state;
  uint style_flag;
  code *p_fn_call;
  char ret_char;
  undefined2 text_attr;
  undefined2 res_segment;
  undefined2 draw_mode;
  undefined2 ret_dx_val;
  undefined2 box_coord_x;
  undefined2 box_coord_y;
  undefined2 ret_dx_val0;
  undefined2 ret_dx_val1;
  undefined2 ret_dx_val2;
  undefined2 ret_dx_val3;
  uint mission_row_id;
  int row_calc;
  int *p_intensity_val;
  int table_col_offset;
  int stack_parent_bp;
  undefined1 *p_frame_base;
  int *p_match_entry;
  int disp_offset;
  undefined2 color_code;
  undefined2 stack_seg;
  undefined2 data_seg;
  char glyph_char;
  bool is_active;
  long intensity_level;
  undefined4 packed_res;
  int match_idx;
  
  if (*p_event_record == 5) {
    for (match_idx = 0; match_idx < 4; match_idx = match_idx + 1) {
      color_code = (undefined2)((ulong)p_event_record >> 0x10);
      disp_offset = 0x24bd;
      p_match_entry = (int *)(match_idx * 4 + -0xab8);
      if (((int *)p_event_record)[8] == *(int *)(match_idx * 4 + -0xab6) && ((int *)p_event_record)[7] == *p_match_entry)
      break;
    }
    p_frame_base = &stack0xfffe;
    if (match_idx == 4) {
      p_fn_call = (code *)swi(0x3f);
      ret_char = (*p_fn_call)(0xb31b);
      p_char_buf = (undefined1 *)(stack_parent_bp + 1) + disp_offset + 0x6c4;
      *p_char_buf = *p_char_buf + ret_char;
      p_frame_base = (undefined1 *)(stack_parent_bp + 1);
    }
    color_code = 10;
    if (*(int *)(*(int *)(p_frame_base + -2) * 10 + -0x4240) == 2) {
      *(undefined2 *)(p_frame_base + -4) = g_situation_friendly_posture;
    }
    else {
      *(undefined2 *)(p_frame_base + -4) = g_situation_enemy_posture;
    }
    match_idx = *(int *)(p_frame_base + -2) * 10;
    mission_row_id = *(int *)(match_idx + -0x423a) - 1;
    if (mission_row_id < 6) {
      row_calc = mission_row_id * 2;
      res_segment = 0xb000;
      switch(*(int *)(match_idx + -0x423a)) {
      case 1:
        *(int *)(p_frame_base + -0x44) = row_calc;
        func_0x00019ada();
        packed_res = func_0x00019e2a(0x191d,ret_dx_val,color_code,row_calc);
        *(int *)(p_frame_base + -0x42) = (int)packed_res;
        *(undefined2 *)(p_frame_base + -0x40) = color_code;
        *(int *)(p_frame_base + -0x3e) = (int)((ulong)packed_res >> 0x10);
        *(int *)(p_frame_base + -0x3c) = row_calc;
        ui_controls_25df(0x191d);
        packed_res = func_0x00019d84(0x191d);
        *(int *)(p_frame_base + -0xdc) = (int)((ulong)packed_res >> 0x10);
        *(int *)(p_frame_base + -0xde) = (int)packed_res;
        color_code = *(undefined2 *)(p_frame_base + -0x4c);
        res_segment = *(undefined2 *)(p_frame_base + -0x50);
        packed_res = func_0x0001b001(0x191d,*(undefined2 *)(p_frame_base + -0x4e),res_segment,color_code,
                                 *(undefined2 *)(p_frame_base + -0x52));
        box_coord_x = 0;
        text_attr = box_coord_x;
        packed_res = func_0x00019ada(0x1afc,(int)((ulong)packed_res >> 0x10),res_segment,color_code,(int)packed_res);
        color_code = *(undefined2 *)(p_frame_base + -0x44);
        res_segment = *(undefined2 *)(p_frame_base + -0x48);
        packed_res = func_0x00019ada(0x191d,(int)((ulong)packed_res >> 0x10),box_coord_x,text_attr,(int)packed_res);
        packed_res = func_0x00019e2a(0x191d,(int)((ulong)packed_res >> 0x10),res_segment,color_code,(int)packed_res);
        *(int *)(p_frame_base + -0x3a) = (int)packed_res;
        *(undefined2 *)(p_frame_base + -0x38) = res_segment;
        *(int *)(p_frame_base + -0x36) = (int)((ulong)packed_res >> 0x10);
        *(undefined2 *)(p_frame_base + -0x34) = color_code;
        func_0x00019760(0x191d);
        packed_res = func_0x00019d84(0x191d);
        *(int *)(p_frame_base + -0xd8) = (int)((ulong)packed_res >> 0x10);
        *(int *)(p_frame_base + -0xda) = (int)packed_res;
        packed_res = func_0x00019e2a(0x191d);
        box_coord_y = (undefined2)((ulong)packed_res >> 0x10);
        box_coord_x = res_segment;
        draw_mode = color_code;
        *(int *)(p_frame_base + -0x32) = (int)packed_res;
        text_attr = *(undefined2 *)(p_frame_base + -0x52);
        *(undefined2 *)(p_frame_base + -0x30) = color_code;
        color_code = *(undefined2 *)(p_frame_base + -0x4c);
        *(undefined2 *)(p_frame_base + -0x2e) = res_segment;
        res_segment = *(undefined2 *)(p_frame_base + -0x50);
        *(undefined2 *)(p_frame_base + -0x2c) = box_coord_y;
        packed_res = func_0x0001b078(0x191d,*(undefined2 *)(p_frame_base + -0x4e),res_segment,color_code,text_attr,box_coord_y,
                                 box_coord_x,draw_mode,(int)packed_res);
        box_coord_x = 0;
        text_attr = box_coord_x;
        packed_res = func_0x00019ada(0x1afc,(int)((ulong)packed_res >> 0x10),res_segment,color_code,(int)packed_res);
        color_code = *(undefined2 *)(p_frame_base + -0x44);
        res_segment = *(undefined2 *)(p_frame_base + -0x48);
        func_0x00019ada(0x191d,(int)((ulong)packed_res >> 0x10),box_coord_x,text_attr,(int)packed_res);
        ui_controls_25bb(0x191d);
        packed_res = func_0x00019d84(0x191d);
        *(int *)(p_frame_base + -0xd4) = (int)((ulong)packed_res >> 0x10);
        *(int *)(p_frame_base + -0xd6) = (int)packed_res;
        packed_res = func_0x00019e2a(0x191d);
        box_coord_y = (undefined2)((ulong)packed_res >> 0x10);
        *(int *)(p_frame_base + -0x2a) = (int)packed_res;
        text_attr = *(undefined2 *)(p_frame_base + -0x52);
        *(undefined2 *)(p_frame_base + -0x28) = color_code;
        box_coord_x = *(undefined2 *)(p_frame_base + -0x4c);
        *(undefined2 *)(p_frame_base + -0x26) = res_segment;
        draw_mode = *(undefined2 *)(p_frame_base + -0x50);
        *(undefined2 *)(p_frame_base + -0x24) = box_coord_y;
        packed_res = func_0x0001b001(0x191d,*(undefined2 *)(p_frame_base + -0x4e),draw_mode,box_coord_x,text_attr,box_coord_y,
                                 res_segment,color_code,(int)packed_res);
        box_coord_y = 0;
        text_attr = box_coord_y;
        packed_res = func_0x00019ada(0x1afc,(int)((ulong)packed_res >> 0x10),draw_mode,box_coord_x,(int)packed_res);
        color_code = *(undefined2 *)(p_frame_base + -0x44);
        res_segment = *(undefined2 *)(p_frame_base + -0x48);
        func_0x00019ada(0x191d,(int)((ulong)packed_res >> 0x10),box_coord_y,text_attr,(int)packed_res);
        ui_controls_25bb(0x191d);
        packed_res = func_0x00019d84(0x191d);
        *(int *)(p_frame_base + -0xd0) = (int)((ulong)packed_res >> 0x10);
        *(int *)(p_frame_base + -0xd2) = (int)packed_res;
        packed_res = ui_controls_2b91(0x191d,*(undefined2 *)(p_frame_base + 0xe),*(undefined2 *)(p_frame_base + 0x12)
                              );
        *(int *)(p_frame_base + -0x22) = (int)packed_res;
        *(undefined2 *)(p_frame_base + -0x20) = res_segment;
        *(int *)(p_frame_base + -0x1e) = (int)((ulong)packed_res >> 0x10);
        *(undefined2 *)(p_frame_base + -0x1c) = color_code;
        text_attr = map_view_0048(0x191d);
        packed_res = ui_controls_2b91(0x191d,text_attr);
        *(int *)(p_frame_base + -0x1a) = (int)packed_res;
        *(undefined2 *)(p_frame_base + -0x18) = res_segment;
        *(int *)(p_frame_base + -0x16) = (int)((ulong)packed_res >> 0x10);
        *(undefined2 *)(p_frame_base + -0x14) = color_code;
        text_attr = map_view_0048(0x191d);
        func_0x00014b08(0x191d,text_attr);
        packed_res = ui_controls_2b91(0x14b0);
        *(int *)(p_frame_base + -0x12) = (int)packed_res;
        *(undefined2 *)(p_frame_base + -0x10) = res_segment;
        *(int *)(p_frame_base + -0xe) = (int)((ulong)packed_res >> 0x10);
        *(undefined2 *)(p_frame_base + -0xc) = color_code;
        text_attr = map_view_0048(0x191d);
        packed_res = ui_controls_2b91(0x191d,text_attr);
        *(int *)(p_frame_base + -10) = (int)packed_res;
        *(undefined2 *)(p_frame_base + -8) = res_segment;
        *(int *)(p_frame_base + -6) = (int)((ulong)packed_res >> 0x10);
        *(undefined2 *)(p_frame_base + -4) = color_code;
        color_code = map_view_0048(0x191d);
        func_0x00014b08(0x191d,*(undefined2 *)(p_frame_base + 6),*(undefined2 *)(p_frame_base + 10),color_code);
        func_0x00019d84(0x14b0,*(undefined2 *)(p_frame_base + -0xdc),*(undefined2 *)(p_frame_base + -0xde));
        map_view_0506(0x191d);
        map_view_0663(0x191d);
        ui_controls_2b91(0x191d);
        packed_res = map_view_0077(0x191d);
        *(int *)(p_frame_base + 0x18) = (int)((ulong)packed_res >> 0x10);
        *(int *)(p_frame_base + 0x16) = (int)packed_res;
        func_0x00019d84(0x191d,*(undefined2 *)(p_frame_base + -0xd8),*(undefined2 *)(p_frame_base + -0xda));
        map_view_0506(0x191d);
        glyph_char = '\0';
        map_view_0663(0x191d);
        ui_controls_2b91(0x191d);
        packed_res = map_view_0077(0x191d);
        *(int *)(p_frame_base + 0x1c) = (int)((ulong)packed_res >> 0x10);
        *(int *)(p_frame_base + 0x1a) = (int)packed_res;
        box_coord_y = map_view_0048(0x191d);
        color_code = *(undefined2 *)(p_frame_base + 0x1e);
        res_segment = *(undefined2 *)(p_frame_base + 0x1c);
        text_attr = *(undefined2 *)(p_frame_base + 0x1a);
        box_coord_x = *(undefined2 *)(p_frame_base + 0x18);
        draw_mode = *(undefined2 *)(p_frame_base + 0x16);
        *(undefined2 *)(p_frame_base + -2) = box_coord_y;
        packed_res = map_view_0077(0x191d,draw_mode,box_coord_x,text_attr,res_segment,color_code,box_coord_y);
        match_idx = *(int *)(p_frame_base + -0x14);
        packed_res = map_view_0077(0x191d,packed_res);
        p_fn_call = (code *)swi(0x3f);
        ret_char = (*p_fn_call)(*(undefined2 *)(p_frame_base + 8),*(undefined2 *)(p_frame_base + 10),
                          *(undefined2 *)(p_frame_base + 0xc),packed_res);
        p_frame_base[disp_offset + 0x1cc4] =
             p_frame_base[disp_offset + 0x1cc4] + ((ret_char - *(char *)(match_idx + (int)p_match_entry)) - glyph_char);
        func_0x00019d84(0x191d,*(undefined2 *)(p_frame_base + -0xd4),*(undefined2 *)(p_frame_base + -0xd6));
        map_view_0506(0x191d);
        map_view_0663(0x191d);
        ui_controls_2b91(0x191d);
        packed_res = map_view_0077(0x191d);
        *(int *)(p_frame_base + 0x18) = (int)((ulong)packed_res >> 0x10);
        *(int *)(p_frame_base + 0x16) = (int)packed_res;
        func_0x00019d84(0x191d,*(undefined2 *)(p_frame_base + -0xd0),*(undefined2 *)(p_frame_base + -0xd2));
        map_view_0506(0x191d);
        glyph_char = '\0';
        map_view_0663(0x191d);
        ui_controls_2b91(0x191d);
        packed_res = map_view_0077(0x191d);
        *(int *)(p_frame_base + 0x1c) = (int)((ulong)packed_res >> 0x10);
        *(int *)(p_frame_base + 0x1a) = (int)packed_res;
        packed_res = map_view_0077(0x191d,*(undefined2 *)(p_frame_base + 0x16),
                               *(undefined2 *)(p_frame_base + 0x18),packed_res,
                               *(undefined2 *)(p_frame_base + 0x1e),*(undefined2 *)(p_frame_base + -2));
        match_idx = *(int *)(p_frame_base + -4);
        packed_res = map_view_0077(0x191d,packed_res);
        p_fn_call = (code *)swi(0x3f);
        ret_char = (*p_fn_call)(*(undefined2 *)(p_frame_base + 0x10),*(undefined2 *)(p_frame_base + 0x12),
                          *(undefined2 *)(p_frame_base + 0x14),packed_res);
        p_frame_base[disp_offset + 0x1cc4] =
             p_frame_base[disp_offset + 0x1cc4] + ((ret_char - *(char *)(match_idx + (int)p_match_entry)) - glyph_char);
        return;
      case 2:
        *(undefined2 *)(match_idx + -0x5aa8) = p_match_entry;
        *(undefined2 *)(match_idx + -0x5aa4) = 0xffff;
        break;
      case 3:
        do {
          if (*(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + (match_idx + 1) * 0x7c) == 6) {
            *(undefined2 *)(p_frame_base + -0x8e) = 200;
            *(undefined2 *)(p_frame_base + -0x8c) = 0;
          }
          else {
            *(undefined2 *)(p_frame_base + -0x8e) = 0x1a4;
            *(undefined2 *)(p_frame_base + -0x8c) = 0;
          }
          while( true ) {
            match_idx = (*(int *)(p_frame_base + -0x90) + 1) * 0x7c;
            *(int *)(p_frame_base + -0x16) = match_idx;
            p_intensity_val = (int *)(g_render_squadron_idx * 0x7c0 + match_idx + -0x4202);
            match_idx = *p_intensity_val;
            is_active = false;
            if (match_idx >> 0xf == *(int *)(p_frame_base + -0x8c)) {
              is_active = match_idx == *(int *)(p_frame_base + -0x8e);
            }
            if (!is_active) {
              *p_intensity_val = *(int *)(p_frame_base + -0x8e);
              color_code = baud_rate_fb88(res_segment,*(undefined2 *)(p_frame_base + -0x8e),
                                        *(undefined2 *)
                                         (g_render_squadron_idx * 0x7c0 + *(int *)(p_frame_base + -0x16) +
                                         -0x420e));
              *(undefined2 *)(g_render_squadron_idx * 0x7c0 + *(int *)(p_frame_base + -0x16) + -0x4200) = color_code
              ;
              *(undefined2 *)0xb4d4 = 1;
            }
            do {
              if (*(int *)(p_frame_base + -0x90) == 0) {
                match_idx = *(int *)(p_frame_base + -0x90);
                table_col_offset = g_render_squadron_idx * 0x7c0 + -0x4218;
                *(int *)(p_frame_base + -0x10) = table_col_offset;
                *(undefined2 *)(p_frame_base + -0xe) = 0x34b3;
                table_col_offset = table_col_offset + (match_idx + 1) * 0x7c;
                match_idx = *(int *)(table_col_offset + 0x66);
                mission_row_id = *(uint *)(table_col_offset + 100);
                row_calc = *(int *)(p_frame_base + -0x90);
                *(undefined2 *)(p_frame_base + -0xc) = 0x34b3;
                row_calc = *(int *)(p_frame_base + -0x10) + row_calc * 0x7c;
                p_item_state = (uint *)(row_calc + 100);
                style_flag = *p_item_state;
                *(uint *)(p_frame_base + -0x84) =
                     (match_idx - *(int *)(row_calc + 0x66)) - (uint)(mission_row_id < *p_item_state);
                *(uint *)(p_frame_base + -0x86) = mission_row_id - style_flag;
                match_idx = *(int *)(table_col_offset + 0x18);
                *(int *)(p_frame_base + -0x88) = match_idx >> 0xf;
                *(int *)(p_frame_base + -0x8a) = match_idx;
                packed_res = ui_controls_101a();
                *(int *)(p_frame_base + -0x80) = (int)((ulong)packed_res >> 0x10);
                *(int *)(p_frame_base + -0x82) = (int)packed_res;
                packed_res = ui_controls_0f78();
                p_item_state = (uint *)(p_frame_base + -0x86);
                mission_row_id = *p_item_state;
                *p_item_state = *p_item_state - (uint)packed_res;
                *(uint *)(p_frame_base + -0x84) =
                     (*(int *)(p_frame_base + -0x84) - (int)((ulong)packed_res >> 0x10)) -
                     (uint)(mission_row_id < (uint)packed_res);
                if ((*(int *)(p_frame_base + -0x84) < 0) ||
                   ((*(int *)(p_frame_base + -0x84) < 1 && (*(int *)(p_frame_base + -0x86) == 0)))) {
                  p_fn_call = (code *)swi(0x3f);
                  (*p_fn_call)(5,0xb52f);
                }
                else {
                  ui_controls_0f78();
                  ui_controls_0f78(0x180f,ret_dx_val0);
                  packed_res = ui_controls_101a();
                  p_item_state = (uint *)(p_frame_base + -0x82);
                  mission_row_id = *p_item_state;
                  *p_item_state = *p_item_state + (uint)packed_res;
                  *(uint *)(p_frame_base + -0x80) =
                       *(int *)(p_frame_base + -0x80) + (int)((ulong)packed_res >> 0x10) +
                       (uint)CARRY2(mission_row_id,(uint)packed_res);
                }
              }
              else {
                match_idx = *(int *)(p_frame_base + -0x90);
                table_col_offset = g_render_squadron_idx * 0x7c0 + -0x4218;
                *(int *)(p_frame_base + -10) = table_col_offset;
                *(undefined2 *)(p_frame_base + -8) = 0x34b3;
                table_col_offset = table_col_offset + (match_idx + 1) * 0x7c;
                match_idx = *(int *)(table_col_offset + 0x66);
                mission_row_id = *(uint *)(table_col_offset + 100);
                row_calc = *(int *)(p_frame_base + -0x90);
                *(undefined2 *)(p_frame_base + -6) = 0x34b3;
                row_calc = *(int *)(p_frame_base + -10) + row_calc * 0x7c;
                p_item_state = (uint *)(row_calc + 100);
                style_flag = *p_item_state;
                *(uint *)(p_frame_base + -0x84) =
                     (match_idx - *(int *)(row_calc + 0x66)) - (uint)(mission_row_id < *p_item_state);
                *(uint *)(p_frame_base + -0x86) = mission_row_id - style_flag;
                match_idx = *(int *)(table_col_offset + 0x18);
                *(int *)(p_frame_base + -0x88) = match_idx >> 0xf;
                *(int *)(p_frame_base + -0x8a) = match_idx;
                ui_controls_0f78();
                ui_controls_0f78(0x180f,ret_dx_val1);
                packed_res = ui_controls_101a();
                *(int *)(p_frame_base + -0x80) = (int)((ulong)packed_res >> 0x10);
                *(int *)(p_frame_base + -0x82) = (int)packed_res;
              }
              res_segment = 0x180f;
              match_idx = *(int *)(p_frame_base + -0x90);
              row_calc = g_render_squadron_idx * 0x7c0 + -0x4218;
              *(int *)(p_frame_base + -4) = row_calc;
              *(undefined2 *)(p_frame_base + -2) = 0x34b3;
              row_calc = row_calc + (match_idx + 1) * 0x7c;
              mission_row_id = *(uint *)(row_calc + 0x12);
              style_flag = *(uint *)(p_frame_base + -0x82);
              color_code = *(undefined2 *)(p_frame_base + -2);
              match_idx = *(int *)(p_frame_base + -4) + *(int *)(p_frame_base + -0x90) * 0x7c;
              *(int *)(match_idx + 0x14) =
                   (*(int *)(row_calc + 0x14) - *(int *)(p_frame_base + -0x80)) -
                   (uint)(mission_row_id < *(uint *)(p_frame_base + -0x82));
              *(int *)(match_idx + 0x12) = mission_row_id - style_flag;
              *(int *)(p_frame_base + -0x90) = *(int *)(p_frame_base + -0x90) + -1;
              if (*(int *)(p_frame_base + -0x90) < 0) {
                return;
              }
              p_intensity_val = (int *)(g_render_squadron_idx * 0x7c0 + -0x4218 +
                               (*(int *)(p_frame_base + -0x90) + 1) * 0x7c);
            } while ((*(byte *)(p_intensity_val + 0x16) & 1) != 0);
            if (*p_intensity_val != 3) break;
            if (p_intensity_val[0x13] == 8) {
              *(undefined2 *)(p_frame_base + -0x8e) = 0x226;
              *(undefined2 *)(p_frame_base + -0x8c) = 0;
            }
            else if (*(int *)(g_render_squadron_idx * 0x7c0 + (*(int *)(p_frame_base + -0x90) + 1) * 0x7c +
                             -0x41f2) == 10) {
              *(undefined2 *)(p_frame_base + -0x8e) = 0x1a4;
              *(undefined2 *)(p_frame_base + -0x8c) = 0;
            }
            else if (*(int *)(g_render_squadron_idx * 0x7c0 + (*(int *)(p_frame_base + -0x90) + 1) * 0x7c +
                             -0x41f2) == 4) {
              *(undefined2 *)(p_frame_base + -0x8e) = 0xfa;
              *(undefined2 *)(p_frame_base + -0x8c) = 0;
            }
            else {
              *(undefined2 *)(p_frame_base + -0x8e) = 0x226;
              *(undefined2 *)(p_frame_base + -0x8c) = 0;
            }
          }
          match_idx = *(int *)(p_frame_base + -0x90);
        } while( true );
      case 4:
        *(undefined2 *)(match_idx + -0x5aa8) = p_match_entry;
        *(undefined2 *)(match_idx + -0x5aa4) = 0xffff;
        break;
      case 5:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 6:
        color_code = 0x180f;
        intensity_level = ui_controls_101a();
        *(int *)(p_frame_base + -0x4c) = (int)((ulong)intensity_level >> 0x10);
        *(int *)(p_frame_base + -0x4e) = (int)intensity_level;
        if (intensity_level < 0x96) {
          *(int *)(p_frame_base + -0x1e) = g_render_squadron_idx * 0x7c0 + -0x4218;
          *(undefined2 *)(p_frame_base + -0x1c) = 0x34b3;
          color_code = 0x1696;
          flightplan_2afe(0x180f,p_frame_base + -0xba);
          p_fn_call = (code *)swi(0x3f);
          (*p_fn_call)(8,p_frame_base + -0xba);
        }
        else if ((-1 < *(int *)(p_frame_base + -0x4c)) &&
                ((0 < *(int *)(p_frame_base + -0x4c) || (800 < *(uint *)(p_frame_base + -0x4e))))) {
          *(int *)(p_frame_base + -0x1a) = g_render_squadron_idx * 0x7c0 + -0x4218;
          *(undefined2 *)(p_frame_base + -0x18) = 0x34b3;
          color_code = 0x1696;
          flightplan_2afe(0x180f,p_frame_base + -0xba);
          p_fn_call = (code *)swi(0x3f);
          (*p_fn_call)(7,p_frame_base + -0xba);
        }
        *(int *)(p_frame_base + -0xbc) = *(int *)(p_frame_base + 6) + 1;
        while (*(int *)(p_frame_base + -0xbc) <= *(int *)(p_frame_base + 8)) {
          match_idx = *(int *)(p_frame_base + -0xbc) * 0x7c;
          *(int *)(p_frame_base + -0x16) = match_idx;
          match_idx = g_render_squadron_idx * 0x7c0 + -0x4218 + match_idx;
          if ((*(byte *)(match_idx + 0x2c) & 1) == 0) {
            is_active = false;
            if (*(int *)(match_idx + 0x16) >> 0xf == *(int *)(p_frame_base + -0x4c)) {
              is_active = *(int *)(match_idx + 0x16) == *(int *)(p_frame_base + -0x4e);
            }
            if (!is_active) {
              res_segment = baud_rate_fcf5(color_code,*(undefined2 *)(p_frame_base + -0x4e),
                                       *(undefined2 *)(match_idx + 10));
              match_idx = *(int *)(p_frame_base + -0x16);
              *(undefined2 *)(g_render_squadron_idx * 0x7c0 + match_idx + -0x4202) = res_segment;
              *(undefined2 *)0xb4d4 = 1;
              *(undefined2 *)(g_render_squadron_idx * 0x7c0 + match_idx + -0x4200) =
                   *(undefined2 *)(p_frame_base + -0x4e);
            }
          }
          *(int *)(p_frame_base + -0xbc) = *(int *)(p_frame_base + -0xbc) + 1;
        }
        *(int *)(p_frame_base + -0xbc) = *(int *)(p_frame_base + 6) + 1;
        while (*(int *)(p_frame_base + -0xbc) < *(int *)(p_frame_base + 8)) {
          if (*(int *)(p_frame_base + -0xbc) == 1) {
            table_col_offset = g_render_squadron_idx * 0x7c0;
            *(int *)(p_frame_base + -0x10) = table_col_offset + -0x4218;
            *(undefined2 *)(p_frame_base + -0xe) = 0x34b3;
            match_idx = *(int *)(table_col_offset + -0x4136);
            mission_row_id = *(uint *)(table_col_offset + -0x4138);
            row_calc = *(int *)(p_frame_base + -0xbc);
            *(undefined2 *)(p_frame_base + -0xc) = 0x34b3;
            row_calc = *(int *)(p_frame_base + -0x10) + (row_calc + -1) * 0x7c;
            p_item_state = (uint *)(row_calc + 100);
            style_flag = *p_item_state;
            *(uint *)(p_frame_base + -0x48) =
                 (match_idx - *(int *)(row_calc + 0x66)) - (uint)(mission_row_id < *p_item_state);
            *(uint *)(p_frame_base + -0x4a) = mission_row_id - style_flag;
            match_idx = *(int *)(table_col_offset + -0x4184);
            *(int *)(p_frame_base + -0x4c) = match_idx >> 0xf;
            *(int *)(p_frame_base + -0x4e) = match_idx;
            packed_res = ui_controls_101a();
            *(int *)(p_frame_base + -0x54) = (int)((ulong)packed_res >> 0x10);
            *(int *)(p_frame_base + -0x56) = (int)packed_res;
            packed_res = ui_controls_0f78();
            p_item_state = (uint *)(p_frame_base + -0x4a);
            mission_row_id = *p_item_state;
            *p_item_state = *p_item_state - (uint)packed_res;
            *(uint *)(p_frame_base + -0x48) =
                 (*(int *)(p_frame_base + -0x48) - (int)((ulong)packed_res >> 0x10)) -
                 (uint)(mission_row_id < (uint)packed_res);
            if ((*(int *)(p_frame_base + -0x48) < 0) ||
               ((*(int *)(p_frame_base + -0x48) < 1 && (*(int *)(p_frame_base + -0x4a) == 0)))) {
              p_fn_call = (code *)swi(0x3f);
              (*p_fn_call)(5,0xb5bb);
            }
            else {
              ui_controls_0f78();
              ui_controls_0f78(0x180f,ret_dx_val2);
              packed_res = ui_controls_101a();
              p_item_state = (uint *)(p_frame_base + -0x56);
              mission_row_id = *p_item_state;
              *p_item_state = *p_item_state + (uint)packed_res;
              *(uint *)(p_frame_base + -0x54) =
                   *(int *)(p_frame_base + -0x54) + (int)((ulong)packed_res >> 0x10) +
                   (uint)CARRY2(mission_row_id,(uint)packed_res);
            }
          }
          else {
            match_idx = *(int *)(p_frame_base + -0xbc);
            table_col_offset = g_render_squadron_idx * 0x7c0 + -0x4218;
            *(int *)(p_frame_base + -10) = table_col_offset;
            *(undefined2 *)(p_frame_base + -8) = 0x34b3;
            table_col_offset = table_col_offset + match_idx * 0x7c;
            match_idx = *(int *)(table_col_offset + 0x66);
            mission_row_id = *(uint *)(table_col_offset + 100);
            row_calc = *(int *)(p_frame_base + -0xbc);
            *(undefined2 *)(p_frame_base + -6) = 0x34b3;
            row_calc = *(int *)(p_frame_base + -10) + (row_calc + -1) * 0x7c;
            p_item_state = (uint *)(row_calc + 100);
            style_flag = *p_item_state;
            *(uint *)(p_frame_base + -0x48) =
                 (match_idx - *(int *)(row_calc + 0x66)) - (uint)(mission_row_id < *p_item_state);
            *(uint *)(p_frame_base + -0x4a) = mission_row_id - style_flag;
            match_idx = *(int *)(table_col_offset + 0x18);
            *(int *)(p_frame_base + -0x4c) = match_idx >> 0xf;
            *(int *)(p_frame_base + -0x4e) = match_idx;
            ui_controls_0f78();
            ui_controls_0f78(0x180f,ret_dx_val3);
            packed_res = ui_controls_101a();
            *(int *)(p_frame_base + -0x54) = (int)((ulong)packed_res >> 0x10);
            *(int *)(p_frame_base + -0x56) = (int)packed_res;
          }
          match_idx = *(int *)(p_frame_base + -0xbc);
          row_calc = g_render_squadron_idx * 0x7c0 + -0x4218;
          *(int *)(p_frame_base + -4) = row_calc;
          *(undefined2 *)(p_frame_base + -2) = 0x34b3;
          row_calc = row_calc + (match_idx + -1) * 0x7c;
          mission_row_id = *(uint *)(row_calc + 0x12);
          style_flag = *(uint *)(p_frame_base + -0x56);
          color_code = *(undefined2 *)(p_frame_base + -2);
          match_idx = *(int *)(p_frame_base + -4) + *(int *)(p_frame_base + -0xbc) * 0x7c;
          *(int *)(match_idx + 0x14) =
               *(int *)(row_calc + 0x14) + *(int *)(p_frame_base + -0x54) +
               (uint)CARRY2(mission_row_id,*(uint *)(p_frame_base + -0x56));
          *(int *)(match_idx + 0x12) = mission_row_id + style_flag;
          *(int *)(p_frame_base + -0xbc) = *(int *)(p_frame_base + -0xbc) + 1;
        }
        return;
      }
      return;
    }
    ui_situation_dialog_event_loop();
    ui_situation_draw_stance_icons();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Renders the 20 missions listbox table on the SITUATION screen (near variant).
 *
 * Near-callable entry point for ui_situation_render_mission_list.
 *
 * @param event_code UI redraw event code.
 * @param p_event_record Pointer to UI control event structure.
 *
 * Address: b000:d062 (near)
 */
// Function: ui_situation_render_mission_list_near (ui_situation_d062 at b000:d062)

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000b8bc0) */
/* WARNING: Removing unreachable block (ram,0x000b88f2) */
/* WARNING: Removing unreachable block (ram,0x000bf46f) */

void ui_situation_render_mission_list_near(undefined2 event_code,int *p_event_record)

{
  uint *p_item_state;
  uint style_flag;
  code *p_fn_call;
  char ret_char;
  undefined2 text_attr;
  undefined2 res_segment;
  undefined2 draw_mode;
  undefined2 ret_dx_val;
  undefined2 box_coord_x;
  undefined2 box_coord_y;
  undefined2 ret_dx_val0;
  undefined2 ret_dx_val1;
  undefined2 ret_dx_val2;
  undefined2 ret_dx_val3;
  uint mission_row_id;
  int row_calc;
  int *p_intensity_val;
  int table_col_offset;
  undefined1 *stack_parent_bp;
  undefined1 *p_frame_base;
  int *p_match_entry;
  int disp_offset;
  undefined2 color_code;
  undefined2 stack_seg;
  undefined2 data_seg;
  char glyph_char;
  bool is_active;
  long intensity_level;
  undefined4 packed_res;
  int match_idx;
  
  if (*p_event_record == 5) {
    for (match_idx = 0; match_idx < 4; match_idx = match_idx + 1) {
      color_code = (undefined2)((ulong)p_event_record >> 0x10);
      disp_offset = 0x24bd;
      p_match_entry = (int *)(match_idx * 4 + -0xab8);
      if (((int *)p_event_record)[8] == *(int *)(match_idx * 4 + -0xab6) && ((int *)p_event_record)[7] == *p_match_entry)
      break;
    }
    p_frame_base = &stack0xfffe;
    if (match_idx == 4) {
      p_fn_call = (code *)swi(0x3f);
      ret_char = (*p_fn_call)(0xb31b);
      stack_parent_bp[disp_offset + 0x6c4] = stack_parent_bp[disp_offset + 0x6c4] + ret_char;
      p_frame_base = stack_parent_bp;
    }
    color_code = 10;
    if (*(int *)(*(int *)(p_frame_base + -2) * 10 + -0x4240) == 2) {
      *(undefined2 *)(p_frame_base + -4) = g_situation_friendly_posture;
    }
    else {
      *(undefined2 *)(p_frame_base + -4) = g_situation_enemy_posture;
    }
    match_idx = *(int *)(p_frame_base + -2) * 10;
    mission_row_id = *(int *)(match_idx + -0x423a) - 1;
    if (mission_row_id < 6) {
      row_calc = mission_row_id * 2;
      res_segment = 0xb000;
      switch(*(int *)(match_idx + -0x423a)) {
      case 1:
        *(int *)(p_frame_base + -0x44) = row_calc;
        func_0x00019ada();
        packed_res = func_0x00019e2a(0x191d,ret_dx_val,color_code,row_calc);
        *(int *)(p_frame_base + -0x42) = (int)packed_res;
        *(undefined2 *)(p_frame_base + -0x40) = color_code;
        *(int *)(p_frame_base + -0x3e) = (int)((ulong)packed_res >> 0x10);
        *(int *)(p_frame_base + -0x3c) = row_calc;
        ui_controls_25df(0x191d);
        packed_res = func_0x00019d84(0x191d);
        *(int *)(p_frame_base + -0xdc) = (int)((ulong)packed_res >> 0x10);
        *(int *)(p_frame_base + -0xde) = (int)packed_res;
        color_code = *(undefined2 *)(p_frame_base + -0x4c);
        res_segment = *(undefined2 *)(p_frame_base + -0x50);
        packed_res = func_0x0001b001(0x191d,*(undefined2 *)(p_frame_base + -0x4e),res_segment,color_code,
                                 *(undefined2 *)(p_frame_base + -0x52));
        box_coord_x = 0;
        text_attr = box_coord_x;
        packed_res = func_0x00019ada(0x1afc,(int)((ulong)packed_res >> 0x10),res_segment,color_code,(int)packed_res);
        color_code = *(undefined2 *)(p_frame_base + -0x44);
        res_segment = *(undefined2 *)(p_frame_base + -0x48);
        packed_res = func_0x00019ada(0x191d,(int)((ulong)packed_res >> 0x10),box_coord_x,text_attr,(int)packed_res);
        packed_res = func_0x00019e2a(0x191d,(int)((ulong)packed_res >> 0x10),res_segment,color_code,(int)packed_res);
        *(int *)(p_frame_base + -0x3a) = (int)packed_res;
        *(undefined2 *)(p_frame_base + -0x38) = res_segment;
        *(int *)(p_frame_base + -0x36) = (int)((ulong)packed_res >> 0x10);
        *(undefined2 *)(p_frame_base + -0x34) = color_code;
        func_0x00019760(0x191d);
        packed_res = func_0x00019d84(0x191d);
        *(int *)(p_frame_base + -0xd8) = (int)((ulong)packed_res >> 0x10);
        *(int *)(p_frame_base + -0xda) = (int)packed_res;
        packed_res = func_0x00019e2a(0x191d);
        box_coord_y = (undefined2)((ulong)packed_res >> 0x10);
        box_coord_x = res_segment;
        draw_mode = color_code;
        *(int *)(p_frame_base + -0x32) = (int)packed_res;
        text_attr = *(undefined2 *)(p_frame_base + -0x52);
        *(undefined2 *)(p_frame_base + -0x30) = color_code;
        color_code = *(undefined2 *)(p_frame_base + -0x4c);
        *(undefined2 *)(p_frame_base + -0x2e) = res_segment;
        res_segment = *(undefined2 *)(p_frame_base + -0x50);
        *(undefined2 *)(p_frame_base + -0x2c) = box_coord_y;
        packed_res = func_0x0001b078(0x191d,*(undefined2 *)(p_frame_base + -0x4e),res_segment,color_code,text_attr,box_coord_y,
                                 box_coord_x,draw_mode,(int)packed_res);
        box_coord_x = 0;
        text_attr = box_coord_x;
        packed_res = func_0x00019ada(0x1afc,(int)((ulong)packed_res >> 0x10),res_segment,color_code,(int)packed_res);
        color_code = *(undefined2 *)(p_frame_base + -0x44);
        res_segment = *(undefined2 *)(p_frame_base + -0x48);
        func_0x00019ada(0x191d,(int)((ulong)packed_res >> 0x10),box_coord_x,text_attr,(int)packed_res);
        ui_controls_25bb(0x191d);
        packed_res = func_0x00019d84(0x191d);
        *(int *)(p_frame_base + -0xd4) = (int)((ulong)packed_res >> 0x10);
        *(int *)(p_frame_base + -0xd6) = (int)packed_res;
        packed_res = func_0x00019e2a(0x191d);
        box_coord_y = (undefined2)((ulong)packed_res >> 0x10);
        *(int *)(p_frame_base + -0x2a) = (int)packed_res;
        text_attr = *(undefined2 *)(p_frame_base + -0x52);
        *(undefined2 *)(p_frame_base + -0x28) = color_code;
        box_coord_x = *(undefined2 *)(p_frame_base + -0x4c);
        *(undefined2 *)(p_frame_base + -0x26) = res_segment;
        draw_mode = *(undefined2 *)(p_frame_base + -0x50);
        *(undefined2 *)(p_frame_base + -0x24) = box_coord_y;
        packed_res = func_0x0001b001(0x191d,*(undefined2 *)(p_frame_base + -0x4e),draw_mode,box_coord_x,text_attr,box_coord_y,
                                 res_segment,color_code,(int)packed_res);
        box_coord_y = 0;
        text_attr = box_coord_y;
        packed_res = func_0x00019ada(0x1afc,(int)((ulong)packed_res >> 0x10),draw_mode,box_coord_x,(int)packed_res);
        color_code = *(undefined2 *)(p_frame_base + -0x44);
        res_segment = *(undefined2 *)(p_frame_base + -0x48);
        func_0x00019ada(0x191d,(int)((ulong)packed_res >> 0x10),box_coord_y,text_attr,(int)packed_res);
        ui_controls_25bb(0x191d);
        packed_res = func_0x00019d84(0x191d);
        *(int *)(p_frame_base + -0xd0) = (int)((ulong)packed_res >> 0x10);
        *(int *)(p_frame_base + -0xd2) = (int)packed_res;
        packed_res = ui_controls_2b91(0x191d,*(undefined2 *)(p_frame_base + 0xe),*(undefined2 *)(p_frame_base + 0x12)
                              );
        *(int *)(p_frame_base + -0x22) = (int)packed_res;
        *(undefined2 *)(p_frame_base + -0x20) = res_segment;
        *(int *)(p_frame_base + -0x1e) = (int)((ulong)packed_res >> 0x10);
        *(undefined2 *)(p_frame_base + -0x1c) = color_code;
        text_attr = map_view_0048(0x191d);
        packed_res = ui_controls_2b91(0x191d,text_attr);
        *(int *)(p_frame_base + -0x1a) = (int)packed_res;
        *(undefined2 *)(p_frame_base + -0x18) = res_segment;
        *(int *)(p_frame_base + -0x16) = (int)((ulong)packed_res >> 0x10);
        *(undefined2 *)(p_frame_base + -0x14) = color_code;
        text_attr = map_view_0048(0x191d);
        func_0x00014b08(0x191d,text_attr);
        packed_res = ui_controls_2b91(0x14b0);
        *(int *)(p_frame_base + -0x12) = (int)packed_res;
        *(undefined2 *)(p_frame_base + -0x10) = res_segment;
        *(int *)(p_frame_base + -0xe) = (int)((ulong)packed_res >> 0x10);
        *(undefined2 *)(p_frame_base + -0xc) = color_code;
        text_attr = map_view_0048(0x191d);
        packed_res = ui_controls_2b91(0x191d,text_attr);
        *(int *)(p_frame_base + -10) = (int)packed_res;
        *(undefined2 *)(p_frame_base + -8) = res_segment;
        *(int *)(p_frame_base + -6) = (int)((ulong)packed_res >> 0x10);
        *(undefined2 *)(p_frame_base + -4) = color_code;
        color_code = map_view_0048(0x191d);
        func_0x00014b08(0x191d,*(undefined2 *)(p_frame_base + 6),*(undefined2 *)(p_frame_base + 10),color_code);
        func_0x00019d84(0x14b0,*(undefined2 *)(p_frame_base + -0xdc),*(undefined2 *)(p_frame_base + -0xde));
        map_view_0506(0x191d);
        map_view_0663(0x191d);
        ui_controls_2b91(0x191d);
        packed_res = map_view_0077(0x191d);
        *(int *)(p_frame_base + 0x18) = (int)((ulong)packed_res >> 0x10);
        *(int *)(p_frame_base + 0x16) = (int)packed_res;
        func_0x00019d84(0x191d,*(undefined2 *)(p_frame_base + -0xd8),*(undefined2 *)(p_frame_base + -0xda));
        map_view_0506(0x191d);
        glyph_char = '\0';
        map_view_0663(0x191d);
        ui_controls_2b91(0x191d);
        packed_res = map_view_0077(0x191d);
        *(int *)(p_frame_base + 0x1c) = (int)((ulong)packed_res >> 0x10);
        *(int *)(p_frame_base + 0x1a) = (int)packed_res;
        box_coord_y = map_view_0048(0x191d);
        color_code = *(undefined2 *)(p_frame_base + 0x1e);
        res_segment = *(undefined2 *)(p_frame_base + 0x1c);
        text_attr = *(undefined2 *)(p_frame_base + 0x1a);
        box_coord_x = *(undefined2 *)(p_frame_base + 0x18);
        draw_mode = *(undefined2 *)(p_frame_base + 0x16);
        *(undefined2 *)(p_frame_base + -2) = box_coord_y;
        packed_res = map_view_0077(0x191d,draw_mode,box_coord_x,text_attr,res_segment,color_code,box_coord_y);
        match_idx = *(int *)(p_frame_base + -0x14);
        packed_res = map_view_0077(0x191d,packed_res);
        p_fn_call = (code *)swi(0x3f);
        ret_char = (*p_fn_call)(*(undefined2 *)(p_frame_base + 8),*(undefined2 *)(p_frame_base + 10),
                          *(undefined2 *)(p_frame_base + 0xc),packed_res);
        p_frame_base[disp_offset + 0x1cc4] =
             p_frame_base[disp_offset + 0x1cc4] + ((ret_char - *(char *)(match_idx + (int)p_match_entry)) - glyph_char);
        func_0x00019d84(0x191d,*(undefined2 *)(p_frame_base + -0xd4),*(undefined2 *)(p_frame_base + -0xd6));
        map_view_0506(0x191d);
        map_view_0663(0x191d);
        ui_controls_2b91(0x191d);
        packed_res = map_view_0077(0x191d);
        *(int *)(p_frame_base + 0x18) = (int)((ulong)packed_res >> 0x10);
        *(int *)(p_frame_base + 0x16) = (int)packed_res;
        func_0x00019d84(0x191d,*(undefined2 *)(p_frame_base + -0xd0),*(undefined2 *)(p_frame_base + -0xd2));
        map_view_0506(0x191d);
        glyph_char = '\0';
        map_view_0663(0x191d);
        ui_controls_2b91(0x191d);
        packed_res = map_view_0077(0x191d);
        *(int *)(p_frame_base + 0x1c) = (int)((ulong)packed_res >> 0x10);
        *(int *)(p_frame_base + 0x1a) = (int)packed_res;
        packed_res = map_view_0077(0x191d,*(undefined2 *)(p_frame_base + 0x16),
                               *(undefined2 *)(p_frame_base + 0x18),packed_res,
                               *(undefined2 *)(p_frame_base + 0x1e),*(undefined2 *)(p_frame_base + -2));
        match_idx = *(int *)(p_frame_base + -4);
        packed_res = map_view_0077(0x191d,packed_res);
        p_fn_call = (code *)swi(0x3f);
        ret_char = (*p_fn_call)(*(undefined2 *)(p_frame_base + 0x10),*(undefined2 *)(p_frame_base + 0x12),
                          *(undefined2 *)(p_frame_base + 0x14),packed_res);
        p_frame_base[disp_offset + 0x1cc4] =
             p_frame_base[disp_offset + 0x1cc4] + ((ret_char - *(char *)(match_idx + (int)p_match_entry)) - glyph_char);
        return;
      case 2:
        *(undefined2 *)(match_idx + -0x5aa8) = p_match_entry;
        *(undefined2 *)(match_idx + -0x5aa4) = 0xffff;
        break;
      case 3:
        do {
          if (*(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + (match_idx + 1) * 0x7c) == 6) {
            *(undefined2 *)(p_frame_base + -0x8e) = 200;
            *(undefined2 *)(p_frame_base + -0x8c) = 0;
          }
          else {
            *(undefined2 *)(p_frame_base + -0x8e) = 0x1a4;
            *(undefined2 *)(p_frame_base + -0x8c) = 0;
          }
          while( true ) {
            match_idx = (*(int *)(p_frame_base + -0x90) + 1) * 0x7c;
            *(int *)(p_frame_base + -0x16) = match_idx;
            p_intensity_val = (int *)(g_render_squadron_idx * 0x7c0 + match_idx + -0x4202);
            match_idx = *p_intensity_val;
            is_active = false;
            if (match_idx >> 0xf == *(int *)(p_frame_base + -0x8c)) {
              is_active = match_idx == *(int *)(p_frame_base + -0x8e);
            }
            if (!is_active) {
              *p_intensity_val = *(int *)(p_frame_base + -0x8e);
              color_code = baud_rate_fb88(res_segment,*(undefined2 *)(p_frame_base + -0x8e),
                                        *(undefined2 *)
                                         (g_render_squadron_idx * 0x7c0 + *(int *)(p_frame_base + -0x16) +
                                         -0x420e));
              *(undefined2 *)(g_render_squadron_idx * 0x7c0 + *(int *)(p_frame_base + -0x16) + -0x4200) = color_code
              ;
              *(undefined2 *)0xb4d4 = 1;
            }
            do {
              if (*(int *)(p_frame_base + -0x90) == 0) {
                match_idx = *(int *)(p_frame_base + -0x90);
                table_col_offset = g_render_squadron_idx * 0x7c0 + -0x4218;
                *(int *)(p_frame_base + -0x10) = table_col_offset;
                *(undefined2 *)(p_frame_base + -0xe) = 0x34b3;
                table_col_offset = table_col_offset + (match_idx + 1) * 0x7c;
                match_idx = *(int *)(table_col_offset + 0x66);
                mission_row_id = *(uint *)(table_col_offset + 100);
                row_calc = *(int *)(p_frame_base + -0x90);
                *(undefined2 *)(p_frame_base + -0xc) = 0x34b3;
                row_calc = *(int *)(p_frame_base + -0x10) + row_calc * 0x7c;
                p_item_state = (uint *)(row_calc + 100);
                style_flag = *p_item_state;
                *(uint *)(p_frame_base + -0x84) =
                     (match_idx - *(int *)(row_calc + 0x66)) - (uint)(mission_row_id < *p_item_state);
                *(uint *)(p_frame_base + -0x86) = mission_row_id - style_flag;
                match_idx = *(int *)(table_col_offset + 0x18);
                *(int *)(p_frame_base + -0x88) = match_idx >> 0xf;
                *(int *)(p_frame_base + -0x8a) = match_idx;
                packed_res = ui_controls_101a();
                *(int *)(p_frame_base + -0x80) = (int)((ulong)packed_res >> 0x10);
                *(int *)(p_frame_base + -0x82) = (int)packed_res;
                packed_res = ui_controls_0f78();
                p_item_state = (uint *)(p_frame_base + -0x86);
                mission_row_id = *p_item_state;
                *p_item_state = *p_item_state - (uint)packed_res;
                *(uint *)(p_frame_base + -0x84) =
                     (*(int *)(p_frame_base + -0x84) - (int)((ulong)packed_res >> 0x10)) -
                     (uint)(mission_row_id < (uint)packed_res);
                if ((*(int *)(p_frame_base + -0x84) < 0) ||
                   ((*(int *)(p_frame_base + -0x84) < 1 && (*(int *)(p_frame_base + -0x86) == 0)))) {
                  p_fn_call = (code *)swi(0x3f);
                  (*p_fn_call)(5,0xb52f);
                }
                else {
                  ui_controls_0f78();
                  ui_controls_0f78(0x180f,ret_dx_val0);
                  packed_res = ui_controls_101a();
                  p_item_state = (uint *)(p_frame_base + -0x82);
                  mission_row_id = *p_item_state;
                  *p_item_state = *p_item_state + (uint)packed_res;
                  *(uint *)(p_frame_base + -0x80) =
                       *(int *)(p_frame_base + -0x80) + (int)((ulong)packed_res >> 0x10) +
                       (uint)CARRY2(mission_row_id,(uint)packed_res);
                }
              }
              else {
                match_idx = *(int *)(p_frame_base + -0x90);
                table_col_offset = g_render_squadron_idx * 0x7c0 + -0x4218;
                *(int *)(p_frame_base + -10) = table_col_offset;
                *(undefined2 *)(p_frame_base + -8) = 0x34b3;
                table_col_offset = table_col_offset + (match_idx + 1) * 0x7c;
                match_idx = *(int *)(table_col_offset + 0x66);
                mission_row_id = *(uint *)(table_col_offset + 100);
                row_calc = *(int *)(p_frame_base + -0x90);
                *(undefined2 *)(p_frame_base + -6) = 0x34b3;
                row_calc = *(int *)(p_frame_base + -10) + row_calc * 0x7c;
                p_item_state = (uint *)(row_calc + 100);
                style_flag = *p_item_state;
                *(uint *)(p_frame_base + -0x84) =
                     (match_idx - *(int *)(row_calc + 0x66)) - (uint)(mission_row_id < *p_item_state);
                *(uint *)(p_frame_base + -0x86) = mission_row_id - style_flag;
                match_idx = *(int *)(table_col_offset + 0x18);
                *(int *)(p_frame_base + -0x88) = match_idx >> 0xf;
                *(int *)(p_frame_base + -0x8a) = match_idx;
                ui_controls_0f78();
                ui_controls_0f78(0x180f,ret_dx_val1);
                packed_res = ui_controls_101a();
                *(int *)(p_frame_base + -0x80) = (int)((ulong)packed_res >> 0x10);
                *(int *)(p_frame_base + -0x82) = (int)packed_res;
              }
              res_segment = 0x180f;
              match_idx = *(int *)(p_frame_base + -0x90);
              row_calc = g_render_squadron_idx * 0x7c0 + -0x4218;
              *(int *)(p_frame_base + -4) = row_calc;
              *(undefined2 *)(p_frame_base + -2) = 0x34b3;
              row_calc = row_calc + (match_idx + 1) * 0x7c;
              mission_row_id = *(uint *)(row_calc + 0x12);
              style_flag = *(uint *)(p_frame_base + -0x82);
              color_code = *(undefined2 *)(p_frame_base + -2);
              match_idx = *(int *)(p_frame_base + -4) + *(int *)(p_frame_base + -0x90) * 0x7c;
              *(int *)(match_idx + 0x14) =
                   (*(int *)(row_calc + 0x14) - *(int *)(p_frame_base + -0x80)) -
                   (uint)(mission_row_id < *(uint *)(p_frame_base + -0x82));
              *(int *)(match_idx + 0x12) = mission_row_id - style_flag;
              *(int *)(p_frame_base + -0x90) = *(int *)(p_frame_base + -0x90) + -1;
              if (*(int *)(p_frame_base + -0x90) < 0) {
                return;
              }
              p_intensity_val = (int *)(g_render_squadron_idx * 0x7c0 + -0x4218 +
                               (*(int *)(p_frame_base + -0x90) + 1) * 0x7c);
            } while ((*(byte *)(p_intensity_val + 0x16) & 1) != 0);
            if (*p_intensity_val != 3) break;
            if (p_intensity_val[0x13] == 8) {
              *(undefined2 *)(p_frame_base + -0x8e) = 0x226;
              *(undefined2 *)(p_frame_base + -0x8c) = 0;
            }
            else if (*(int *)(g_render_squadron_idx * 0x7c0 + (*(int *)(p_frame_base + -0x90) + 1) * 0x7c +
                             -0x41f2) == 10) {
              *(undefined2 *)(p_frame_base + -0x8e) = 0x1a4;
              *(undefined2 *)(p_frame_base + -0x8c) = 0;
            }
            else if (*(int *)(g_render_squadron_idx * 0x7c0 + (*(int *)(p_frame_base + -0x90) + 1) * 0x7c +
                             -0x41f2) == 4) {
              *(undefined2 *)(p_frame_base + -0x8e) = 0xfa;
              *(undefined2 *)(p_frame_base + -0x8c) = 0;
            }
            else {
              *(undefined2 *)(p_frame_base + -0x8e) = 0x226;
              *(undefined2 *)(p_frame_base + -0x8c) = 0;
            }
          }
          match_idx = *(int *)(p_frame_base + -0x90);
        } while( true );
      case 4:
        *(undefined2 *)(match_idx + -0x5aa8) = p_match_entry;
        *(undefined2 *)(match_idx + -0x5aa4) = 0xffff;
        break;
      case 5:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 6:
        color_code = 0x180f;
        intensity_level = ui_controls_101a();
        *(int *)(p_frame_base + -0x4c) = (int)((ulong)intensity_level >> 0x10);
        *(int *)(p_frame_base + -0x4e) = (int)intensity_level;
        if (intensity_level < 0x96) {
          *(int *)(p_frame_base + -0x1e) = g_render_squadron_idx * 0x7c0 + -0x4218;
          *(undefined2 *)(p_frame_base + -0x1c) = 0x34b3;
          color_code = 0x1696;
          flightplan_2afe(0x180f,p_frame_base + -0xba);
          p_fn_call = (code *)swi(0x3f);
          (*p_fn_call)(8,p_frame_base + -0xba);
        }
        else if ((-1 < *(int *)(p_frame_base + -0x4c)) &&
                ((0 < *(int *)(p_frame_base + -0x4c) || (800 < *(uint *)(p_frame_base + -0x4e))))) {
          *(int *)(p_frame_base + -0x1a) = g_render_squadron_idx * 0x7c0 + -0x4218;
          *(undefined2 *)(p_frame_base + -0x18) = 0x34b3;
          color_code = 0x1696;
          flightplan_2afe(0x180f,p_frame_base + -0xba);
          p_fn_call = (code *)swi(0x3f);
          (*p_fn_call)(7,p_frame_base + -0xba);
        }
        *(int *)(p_frame_base + -0xbc) = *(int *)(p_frame_base + 6) + 1;
        while (*(int *)(p_frame_base + -0xbc) <= *(int *)(p_frame_base + 8)) {
          match_idx = *(int *)(p_frame_base + -0xbc) * 0x7c;
          *(int *)(p_frame_base + -0x16) = match_idx;
          match_idx = g_render_squadron_idx * 0x7c0 + -0x4218 + match_idx;
          if ((*(byte *)(match_idx + 0x2c) & 1) == 0) {
            is_active = false;
            if (*(int *)(match_idx + 0x16) >> 0xf == *(int *)(p_frame_base + -0x4c)) {
              is_active = *(int *)(match_idx + 0x16) == *(int *)(p_frame_base + -0x4e);
            }
            if (!is_active) {
              res_segment = baud_rate_fcf5(color_code,*(undefined2 *)(p_frame_base + -0x4e),
                                       *(undefined2 *)(match_idx + 10));
              match_idx = *(int *)(p_frame_base + -0x16);
              *(undefined2 *)(g_render_squadron_idx * 0x7c0 + match_idx + -0x4202) = res_segment;
              *(undefined2 *)0xb4d4 = 1;
              *(undefined2 *)(g_render_squadron_idx * 0x7c0 + match_idx + -0x4200) =
                   *(undefined2 *)(p_frame_base + -0x4e);
            }
          }
          *(int *)(p_frame_base + -0xbc) = *(int *)(p_frame_base + -0xbc) + 1;
        }
        *(int *)(p_frame_base + -0xbc) = *(int *)(p_frame_base + 6) + 1;
        while (*(int *)(p_frame_base + -0xbc) < *(int *)(p_frame_base + 8)) {
          if (*(int *)(p_frame_base + -0xbc) == 1) {
            table_col_offset = g_render_squadron_idx * 0x7c0;
            *(int *)(p_frame_base + -0x10) = table_col_offset + -0x4218;
            *(undefined2 *)(p_frame_base + -0xe) = 0x34b3;
            match_idx = *(int *)(table_col_offset + -0x4136);
            mission_row_id = *(uint *)(table_col_offset + -0x4138);
            row_calc = *(int *)(p_frame_base + -0xbc);
            *(undefined2 *)(p_frame_base + -0xc) = 0x34b3;
            row_calc = *(int *)(p_frame_base + -0x10) + (row_calc + -1) * 0x7c;
            p_item_state = (uint *)(row_calc + 100);
            style_flag = *p_item_state;
            *(uint *)(p_frame_base + -0x48) =
                 (match_idx - *(int *)(row_calc + 0x66)) - (uint)(mission_row_id < *p_item_state);
            *(uint *)(p_frame_base + -0x4a) = mission_row_id - style_flag;
            match_idx = *(int *)(table_col_offset + -0x4184);
            *(int *)(p_frame_base + -0x4c) = match_idx >> 0xf;
            *(int *)(p_frame_base + -0x4e) = match_idx;
            packed_res = ui_controls_101a();
            *(int *)(p_frame_base + -0x54) = (int)((ulong)packed_res >> 0x10);
            *(int *)(p_frame_base + -0x56) = (int)packed_res;
            packed_res = ui_controls_0f78();
            p_item_state = (uint *)(p_frame_base + -0x4a);
            mission_row_id = *p_item_state;
            *p_item_state = *p_item_state - (uint)packed_res;
            *(uint *)(p_frame_base + -0x48) =
                 (*(int *)(p_frame_base + -0x48) - (int)((ulong)packed_res >> 0x10)) -
                 (uint)(mission_row_id < (uint)packed_res);
            if ((*(int *)(p_frame_base + -0x48) < 0) ||
               ((*(int *)(p_frame_base + -0x48) < 1 && (*(int *)(p_frame_base + -0x4a) == 0)))) {
              p_fn_call = (code *)swi(0x3f);
              (*p_fn_call)(5,0xb5bb);
            }
            else {
              ui_controls_0f78();
              ui_controls_0f78(0x180f,ret_dx_val2);
              packed_res = ui_controls_101a();
              p_item_state = (uint *)(p_frame_base + -0x56);
              mission_row_id = *p_item_state;
              *p_item_state = *p_item_state + (uint)packed_res;
              *(uint *)(p_frame_base + -0x54) =
                   *(int *)(p_frame_base + -0x54) + (int)((ulong)packed_res >> 0x10) +
                   (uint)CARRY2(mission_row_id,(uint)packed_res);
            }
          }
          else {
            match_idx = *(int *)(p_frame_base + -0xbc);
            table_col_offset = g_render_squadron_idx * 0x7c0 + -0x4218;
            *(int *)(p_frame_base + -10) = table_col_offset;
            *(undefined2 *)(p_frame_base + -8) = 0x34b3;
            table_col_offset = table_col_offset + match_idx * 0x7c;
            match_idx = *(int *)(table_col_offset + 0x66);
            mission_row_id = *(uint *)(table_col_offset + 100);
            row_calc = *(int *)(p_frame_base + -0xbc);
            *(undefined2 *)(p_frame_base + -6) = 0x34b3;
            row_calc = *(int *)(p_frame_base + -10) + (row_calc + -1) * 0x7c;
            p_item_state = (uint *)(row_calc + 100);
            style_flag = *p_item_state;
            *(uint *)(p_frame_base + -0x48) =
                 (match_idx - *(int *)(row_calc + 0x66)) - (uint)(mission_row_id < *p_item_state);
            *(uint *)(p_frame_base + -0x4a) = mission_row_id - style_flag;
            match_idx = *(int *)(table_col_offset + 0x18);
            *(int *)(p_frame_base + -0x4c) = match_idx >> 0xf;
            *(int *)(p_frame_base + -0x4e) = match_idx;
            ui_controls_0f78();
            ui_controls_0f78(0x180f,ret_dx_val3);
            packed_res = ui_controls_101a();
            *(int *)(p_frame_base + -0x54) = (int)((ulong)packed_res >> 0x10);
            *(int *)(p_frame_base + -0x56) = (int)packed_res;
          }
          match_idx = *(int *)(p_frame_base + -0xbc);
          row_calc = g_render_squadron_idx * 0x7c0 + -0x4218;
          *(int *)(p_frame_base + -4) = row_calc;
          *(undefined2 *)(p_frame_base + -2) = 0x34b3;
          row_calc = row_calc + (match_idx + -1) * 0x7c;
          mission_row_id = *(uint *)(row_calc + 0x12);
          style_flag = *(uint *)(p_frame_base + -0x56);
          color_code = *(undefined2 *)(p_frame_base + -2);
          match_idx = *(int *)(p_frame_base + -4) + *(int *)(p_frame_base + -0xbc) * 0x7c;
          *(int *)(match_idx + 0x14) =
               *(int *)(row_calc + 0x14) + *(int *)(p_frame_base + -0x54) +
               (uint)CARRY2(mission_row_id,*(uint *)(p_frame_base + -0x56));
          *(int *)(match_idx + 0x12) = mission_row_id + style_flag;
          *(int *)(p_frame_base + -0xbc) = *(int *)(p_frame_base + -0xbc) + 1;
        }
        return;
      }
      return;
    }
    ui_situation_dialog_event_loop();
    ui_situation_draw_stance_icons();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Cycles combat intensity level (0..6) for the selected mission row.
 *
 * Increments the combat intensity level for the selected mission entry. If the level
 * reaches 7, wraps back to 0. Refreshes the dialog display to reflect the change.
 *
 * @param event_code UI event identifier.
 * @param p_event_record Pointer to UI control event structure.
 *
 * Address: b000:d202 (far)
 */
// Function: ui_situation_on_cycle_intensity (ui_situation_d202 at b000:d202)

void ui_situation_on_cycle_intensity(undefined2 event_code,int *p_event_record)

{
  char *p_char_buf;
  code *p_fn_call;
  char ret_code;
  int *p_intensity;
  int stack_parent_bp;
  undefined1 *p_frame_base;
  int disp_offset;
  undefined2 event_high_word;
  undefined2 stack_seg;
  int match_idx;
  
  if (*p_event_record == 5) {
    match_idx = 0;
    while ((match_idx < 4 &&
           (event_high_word = (undefined2)((ulong)p_event_record >> 0x10), disp_offset = 0x24bd,
           ((int *)p_event_record)[8] != *(int *)(match_idx * 4 + -0xa96) ||
           ((int *)p_event_record)[7] != *(int *)(match_idx * 4 + -0xa98)))) {
      match_idx = match_idx + 1;
    }
    p_frame_base = &stack0xfffe;
    if (match_idx == 4) {
      p_fn_call = (code *)swi(0x3f);
      ret_code = (*p_fn_call)(0xb32f);
      p_char_buf = (undefined1 *)(stack_parent_bp + 1) + disp_offset + 0x6c4;
      *p_char_buf = *p_char_buf + ret_code;
      p_frame_base = (undefined1 *)(stack_parent_bp + 1);
    }
    p_intensity = (int *)(*(int *)(p_frame_base + -2) * 10 + -0x4238);
    *p_intensity = *p_intensity + 1;
    if (*p_intensity == 7) {
      *p_intensity = 0;
    }
    ui_situation_dialog_event_loop();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Cycles combat intensity level (0..6) for the selected mission row (near variant).
 *
 * Near-callable entry point for ui_situation_on_cycle_intensity.
 *
 * @param event_code UI event identifier.
 * @param p_event_record Pointer to UI control event structure.
 *
 * Address: b000:d203 (near)
 */
// Function: ui_situation_on_cycle_intensity_near (ui_situation_d203 at b000:d203)

void ui_situation_on_cycle_intensity_near(undefined2 event_code,int *p_event_record)

{
  code *p_fn_call;
  char ret_code;
  int *p_intensity;
  undefined1 *stack_parent_bp;
  undefined1 *p_frame_base;
  int disp_offset;
  undefined2 event_high_word;
  undefined2 stack_seg;
  int match_idx;
  
  if (*p_event_record == 5) {
    match_idx = 0;
    while ((match_idx < 4 &&
           (event_high_word = (undefined2)((ulong)p_event_record >> 0x10), disp_offset = 0x24bd,
           ((int *)p_event_record)[8] != *(int *)(match_idx * 4 + -0xa96) ||
           ((int *)p_event_record)[7] != *(int *)(match_idx * 4 + -0xa98)))) {
      match_idx = match_idx + 1;
    }
    p_frame_base = &stack0xfffe;
    if (match_idx == 4) {
      p_fn_call = (code *)swi(0x3f);
      ret_code = (*p_fn_call)(0xb32f);
      stack_parent_bp[disp_offset + 0x6c4] = stack_parent_bp[disp_offset + 0x6c4] + ret_code;
      p_frame_base = stack_parent_bp;
    }
    p_intensity = (int *)(*(int *)(p_frame_base + -2) * 10 + -0x4238);
    *p_intensity = *p_intensity + 1;
    if (*p_intensity == 7) {
      *p_intensity = 0;
    }
    ui_situation_dialog_event_loop();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draws tactical posture indicator icons and theater zone coordinates.
 *
 * Computes posture point distribution, iterates over active missions, calculates
 * target coordinate offsets, and renders stance glyphs/icons and theater zone coordinates.
 *
 * @param event_code UI draw event code.
 * @param mission_idx Selected mission index.
 * @return char Status or glyph character code.
 *
 * Address: b000:d298 (far)
 */
// Function: ui_situation_draw_stance_icons (ui_situation_d298 at b000:d298)

/* WARNING: Instruction at (ram,0x000bd4ed) overlaps instruction at (ram,0x000bd4ec)
    */

char ui_situation_draw_stance_icons(undefined2 event_code,int mission_idx)

{
  char *p_char_buf;
  uint *p_word_val;
  code *p_fn_call;
  char icon_char;
  char ret_status;
  int loop_idx;
  uint temp_flag;
  int row_offset;
  int *p_target_coord_x;
  uint *p_stance_val;
  uint3 *p_ctrl_record;
  int stack_parent_bp;
  undefined2 src_idx;
  int *p_target_coord_y;
  undefined2 target_attr;
  undefined2 stack_seg;
  undefined2 data_seg;
  undefined2 fs_seg;
  char stance_code;
  byte draw_flag;
  byte active_flag;
  undefined4 dword_ret;
  undefined1 byte_val;
  undefined1 saved_si_hi;
  char color_lo;
  char color_hi;
  undefined2 target_offset_x;
  undefined2 target_offset_y;
  undefined1 indicator_state;
  char icon_glyph;
  undefined1 zone_coord_x;
  char zone_coord_y;
  int mission_posture;
  int accum_stance;
  uint3 mission_weight;
  undefined2 stance_record_a;
  undefined2 stance_record_b;
  undefined2 stance_record_c;
  int frame_base;
  
  active_flag = 0;
  frame_base = stack_parent_bp + 1;
  saved_si_hi = (undefined1)((uint)src_idx >> 8);
  mission_posture = *(int *)(mission_idx * 10 + -0x4240);
  mission_weight = CONCAT12(mission_weight._2_1_,*(undefined2 *)(mission_idx * 10 + -0x423a));
  if (mission_posture == 2) {
    accum_stance = 6;
  }
  else {
    if (mission_posture != 1) {
      p_fn_call = (code *)swi(0x3f);
      ret_status = (*p_fn_call)(0x43);
      p_char_buf = (char *)(frame_base + mission_idx + 0x6c4);
      *p_char_buf = *p_char_buf + ret_status;
      return ret_status;
    }
    accum_stance = 0;
  }
  for (loop_idx = 0; loop_idx < mission_idx; loop_idx = loop_idx + 1) {
    if (*(int *)(loop_idx * 10 + -0x4240) == mission_posture) {
      accum_stance = accum_stance + *(int *)(loop_idx * 10 + -0x423a);
    }
  }
  g_render_squadron_idx = accum_stance;
  loop_idx = 10;
  row_offset = mission_idx * 10;
  p_target_coord_x = (int *)(row_offset + -0x423e);
  *p_target_coord_x = accum_stance;
  p_target_coord_y = (int *)(row_offset + -0x423c);
  *p_target_coord_y = accum_stance + *(int *)(row_offset + -0x423a);
  g_situation_target_coord_x = *p_target_coord_x;
  g_situation_target_coord_y = *p_target_coord_y;
  color_lo = (char)uRam0001ff0c;
  color_hi = (char)((uint)uRam0001ff0c >> 8);
  g_render_squadron_idx = accum_stance;
  do {
    if (accum_stance + (int)mission_weight <= g_render_squadron_idx) {
code_r0x000bd4cb:
      ui_situation_select_active_mission();
      p_ctrl_record = (uint3 *)CONCAT11(target_offset_y._1_1_,(undefined1)target_offset_y);
      if (mission_idx == 0) {
        if (g_render_squadron_idx < 6) {
          p_fn_call = (code *)swi(0x3f);
          p_ctrl_record = &mission_weight;
          dword_ret = (*p_fn_call)();
          accum_stance = CONCAT11((char)((ulong)dword_ret >> 8),(char)dword_ret + -0x4c);
          zone_coord_x = (undefined1)((ulong)dword_ret >> 0x10);
          zone_coord_y = (char)((ulong)dword_ret >> 0x18);
          indicator_state = SUB21(p_target_coord_x,0);
          icon_glyph = (char)((uint)p_target_coord_x >> 8);
          color_lo = (char)p_target_coord_y;
          color_hi = (char)((uint)p_target_coord_y >> 8);
          saved_si_hi = 0;
          mission_posture = loop_idx;
          target_offset_x = &frame_base;
        }
        else {
          p_fn_call = (code *)swi(0x3f);
          (*p_fn_call)();
          p_ctrl_record = (uint3 *)CONCAT11(target_offset_y._1_1_,(undefined1)target_offset_y);
        }
      }
      p_fn_call = (code *)swi(0x3f);
      target_offset_y = (undefined1 *)p_ctrl_record;
      ret_status = (*p_fn_call)();
      return ret_status + '_';
    }
    g_render_target_idx = 0;
    while (g_render_target_idx < 0x10) {
      *(undefined2 *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c) = 0;
      g_render_target_idx = g_render_target_idx + 1;
    }
    g_render_target_idx = 0;
    row_offset = CONCAT11(color_hi,color_lo) * 0x74;
    target_offset_x._0_1_ = (char)*(undefined2 *)(row_offset + 8);
    target_offset_x._1_1_ = (char)((uint)*(undefined2 *)(row_offset + 8) >> 8);
    loop_idx = *(int *)(row_offset + 10);
    target_offset_y._0_1_ = (undefined1)loop_idx;
    target_offset_y._1_1_ = (undefined1)((uint)loop_idx >> 8);
    indicator_state = (undefined1)*(undefined2 *)(row_offset + 0xc);
    icon_glyph = (char)((uint)*(undefined2 *)(row_offset + 0xc) >> 8);
    target_attr = *(undefined2 *)(row_offset + 0xe);
    zone_coord_x = (undefined1)target_attr;
    zone_coord_y = (char)((uint)target_attr >> 8);
    p_fn_call = (code *)swi(0x3f);
    (*p_fn_call)();
    loop_idx = loop_idx + -1;
    p_stance_val = (uint *)CONCAT11((char)((uint)target_attr >> 8),
                               (byte)target_attr | *(byte *)((int)&frame_base + mission_idx));
    saved_si_hi = 0;
    p_fn_call = (code *)swi(0x3f);
    (*p_fn_call)();
    loop_idx = loop_idx + -1;
    color_hi = zone_coord_y >> 7;
    saved_si_hi = zone_coord_x;
    color_lo = zone_coord_y;
    ret_status = icon_glyph >> 7;
    row_offset = CONCAT11(target_offset_y._1_1_,(undefined1)target_offset_y);
    byte_val = indicator_state;
    target_offset_x._0_1_ = color_hi;
    do {
      p_fn_call = (code *)swi(0x3f);
      (*p_fn_call)(target_offset_x._1_1_ >> 7,(char)row_offset,(char)(row_offset >> 0xf),byte_val,ret_status);
      loop_idx = loop_idx + -1;
      target_offset_y._1_1_ = 0;
      indicator_state = 0;
      target_offset_x._1_1_ = -0x38;
      target_offset_y._0_1_ = 0;
      p_fn_call = (code *)swi(0x3f);
      (*p_fn_call)();
      loop_idx = loop_idx + -1;
      target_attr = (undefined2)((ulong)*(undefined4 *)0x1 >> 0x10);
      target_offset_y._1_1_ = 0;
      indicator_state = 0;
      p_fn_call = (code *)swi(0x3f);
      (*p_fn_call)();
      loop_idx = loop_idx + -1;
      zone_coord_x = 0x44;
      indicator_state = 0;
      icon_glyph = '\0';
      target_offset_y._0_1_ = 0;
      target_offset_y._1_1_ = 0;
      p_fn_call = (code *)swi(0x3f);
      (*p_fn_call)();
      temp_flag = loop_idx - 1U | *p_stance_val;
      mission_posture = 0;
      p_fn_call = (code *)swi(0x3f);
      (*p_fn_call)();
      row_offset = temp_flag - 1;
      mission_idx = mission_idx + 2 + (uint)active_flag * -4;
      accum_stance = -1;
      p_fn_call = (code *)swi(0x3f);
      (*p_fn_call)();
      row_offset = row_offset + -1;
      p_word_val = p_stance_val;
      *p_word_val = *p_word_val >> 4 | *p_word_val << 0xc;
      stance_code = '\0';
      mission_weight = mission_weight & 0xff;
      p_fn_call = (code *)swi(0x3f);
      icon_char = (*p_fn_call)();
      row_offset = row_offset + -1;
      *(char *)0x45 = *(char *)0x45 + icon_char + stance_code;
      stance_record_a = 0;
      p_fn_call = (code *)swi(0x3f);
      (*p_fn_call)();
      row_offset = row_offset + -1;
      draw_flag = false;
      stance_record_b = 0x1a4;
      p_fn_call = (code *)swi(0x3f);
      (*p_fn_call)();
      row_offset = row_offset + -1;
      if (!(bool)draw_flag) {
        p_fn_call = (code *)swi(0x3f);
        (*p_fn_call)();
      }
      p_fn_call = (code *)swi(0x3f);
      (*p_fn_call)();
      row_offset = row_offset + -1;
      p_fn_call = (code *)swi(0x3f);
      temp_flag = (*p_fn_call)();
      active_flag = 1;
      draw_flag = 0xc032 < temp_flag || CARRY2(temp_flag + 0x3fcd,(uint)draw_flag);
      loop_idx = row_offset + -3;
      if (loop_idx != 0 && row_offset == 2) goto code_r0x000bd4b2;
      p_fn_call = (code *)swi(0x3f);
      icon_char = (*p_fn_call)();
      loop_idx = loop_idx + -1;
      row_offset = (int)icon_char;
      mission_idx = -(uint)draw_flag;
    } while (draw_flag != 0 || mission_idx == 0);
    p_fn_call = (code *)swi(0x3f);
    p_target_coord_y = (int *)&saved_si_hi;
    (*p_fn_call)();
    loop_idx = loop_idx + -1;
    if (loop_idx < 0) {
      p_target_coord_x = (int *)CONCAT11((char)((uint)p_stance_val >> 8) * '\x02',(char)p_stance_val);
      *(undefined2 *)0xffff = target_attr;
      *(undefined2 *)0xfffd = target_attr;
      *(char *)(p_target_coord_x + 7) = (char)p_target_coord_x[7] + '\x01';
      goto code_r0x000bd4cb;
    }
    saved_si_hi = 1;
    color_lo = '\0';
    p_fn_call = (code *)swi(0x3f);
    (*p_fn_call)();
    loop_idx = loop_idx + -1;
    p_stance_val = (uint *)(g_render_squadron_idx << 1);
    target_attr = stance_record_c;
code_r0x000bd4b2:
    stance_record_c = target_attr;
    p_stance_val[-0x1317] = 1;
    p_target_coord_x = (int *)(g_render_squadron_idx * 2);
    p_target_coord_x[-0x1306] = 0;
    g_render_squadron_idx = g_render_squadron_idx + 1;
    p_target_coord_y = (int *)0x1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draws tactical posture indicator icons and theater zone coordinates (near variant).
 *
 * Near-callable entry point for ui_situation_draw_stance_icons.
 *
 * @param event_code UI draw event code.
 * @param mission_idx Selected mission index.
 * @return char Status or glyph character code.
 *
 * Address: b000:d299 (near)
 */
// Function: ui_situation_draw_stance_icons_near (ui_situation_d299 at b000:d299)

/* WARNING: Instruction at (ram,0x000bd4ed) overlaps instruction at (ram,0x000bd4ec)
    */

char ui_situation_draw_stance_icons_near(undefined2 event_code,int mission_idx)

{
  char *p_char_buf;
  uint *p_word_val;
  code *p_fn_call;
  char icon_char;
  char ret_status;
  int loop_idx;
  uint temp_flag;
  int row_offset;
  int *p_target_coord_x;
  uint *p_stance_val;
  uint3 *p_ctrl_record;
  int stack_parent_bp;
  undefined2 src_idx;
  int *p_target_coord_y;
  undefined2 target_attr;
  undefined2 stack_seg;
  undefined2 data_seg;
  undefined2 fs_seg;
  char stance_code;
  byte draw_flag;
  byte active_flag;
  undefined4 dword_ret;
  undefined1 byte_val;
  undefined1 saved_si_hi;
  char color_lo;
  char color_hi;
  undefined2 target_offset_x;
  undefined2 target_offset_y;
  undefined1 indicator_state;
  char icon_glyph;
  undefined1 zone_coord_x;
  char zone_coord_y;
  int mission_posture;
  int accum_stance;
  uint3 mission_weight;
  undefined2 stance_record_a;
  undefined2 stance_record_b;
  undefined2 stance_record_c;
  
  active_flag = 0;
  saved_si_hi = (undefined1)((uint)src_idx >> 8);
  mission_posture = *(int *)(mission_idx * 10 + -0x4240);
  mission_weight = CONCAT12(mission_weight._2_1_,*(undefined2 *)(mission_idx * 10 + -0x423a));
  if (mission_posture == 2) {
    accum_stance = 6;
  }
  else {
    if (mission_posture != 1) {
      p_fn_call = (code *)swi(0x3f);
      ret_status = (*p_fn_call)(0x43);
      p_char_buf = (char *)(stack_parent_bp + mission_idx + 0x6c4);
      *p_char_buf = *p_char_buf + ret_status;
      return ret_status;
    }
    accum_stance = 0;
  }
  for (loop_idx = 0; loop_idx < mission_idx; loop_idx = loop_idx + 1) {
    if (*(int *)(loop_idx * 10 + -0x4240) == mission_posture) {
      accum_stance = accum_stance + *(int *)(loop_idx * 10 + -0x423a);
    }
  }
  g_render_squadron_idx = accum_stance;
  loop_idx = 10;
  row_offset = mission_idx * 10;
  p_target_coord_x = (int *)(row_offset + -0x423e);
  *p_target_coord_x = accum_stance;
  p_target_coord_y = (int *)(row_offset + -0x423c);
  *p_target_coord_y = accum_stance + *(int *)(row_offset + -0x423a);
  g_situation_target_coord_x = *p_target_coord_x;
  g_situation_target_coord_y = *p_target_coord_y;
  color_lo = (char)uRam0001ff0c;
  color_hi = (char)((uint)uRam0001ff0c >> 8);
  g_render_squadron_idx = accum_stance;
  do {
    if (accum_stance + (int)mission_weight <= g_render_squadron_idx) {
code_r0x000bd4cb:
      ui_situation_select_active_mission();
      p_ctrl_record = (uint3 *)CONCAT11(target_offset_y._1_1_,(undefined1)target_offset_y);
      if (mission_idx == 0) {
        if (g_render_squadron_idx < 6) {
          p_fn_call = (code *)swi(0x3f);
          p_ctrl_record = &mission_weight;
          dword_ret = (*p_fn_call)();
          accum_stance = CONCAT11((char)((ulong)dword_ret >> 8),(char)dword_ret + -0x4c);
          zone_coord_x = (undefined1)((ulong)dword_ret >> 0x10);
          zone_coord_y = (char)((ulong)dword_ret >> 0x18);
          indicator_state = SUB21(p_target_coord_x,0);
          icon_glyph = (char)((uint)p_target_coord_x >> 8);
          color_lo = (char)p_target_coord_y;
          color_hi = (char)((uint)p_target_coord_y >> 8);
          saved_si_hi = 0;
          mission_posture = loop_idx;
          target_offset_x = &stack0xfffe;
        }
        else {
          p_fn_call = (code *)swi(0x3f);
          (*p_fn_call)();
          p_ctrl_record = (uint3 *)CONCAT11(target_offset_y._1_1_,(undefined1)target_offset_y);
        }
      }
      p_fn_call = (code *)swi(0x3f);
      target_offset_y = (undefined1 *)p_ctrl_record;
      ret_status = (*p_fn_call)();
      return ret_status + '_';
    }
    g_render_target_idx = 0;
    while (g_render_target_idx < 0x10) {
      *(undefined2 *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c) = 0;
      g_render_target_idx = g_render_target_idx + 1;
    }
    g_render_target_idx = 0;
    row_offset = CONCAT11(color_hi,color_lo) * 0x74;
    target_offset_x._0_1_ = (char)*(undefined2 *)(row_offset + 8);
    target_offset_x._1_1_ = (char)((uint)*(undefined2 *)(row_offset + 8) >> 8);
    loop_idx = *(int *)(row_offset + 10);
    target_offset_y._0_1_ = (undefined1)loop_idx;
    target_offset_y._1_1_ = (undefined1)((uint)loop_idx >> 8);
    indicator_state = (undefined1)*(undefined2 *)(row_offset + 0xc);
    icon_glyph = (char)((uint)*(undefined2 *)(row_offset + 0xc) >> 8);
    target_attr = *(undefined2 *)(row_offset + 0xe);
    zone_coord_x = (undefined1)target_attr;
    zone_coord_y = (char)((uint)target_attr >> 8);
    p_fn_call = (code *)swi(0x3f);
    (*p_fn_call)();
    loop_idx = loop_idx + -1;
    p_stance_val = (uint *)CONCAT11((char)((uint)target_attr >> 8),(byte)target_attr | (&stack0xfffe)[mission_idx]);
    saved_si_hi = 0;
    p_fn_call = (code *)swi(0x3f);
    (*p_fn_call)();
    loop_idx = loop_idx + -1;
    color_hi = zone_coord_y >> 7;
    saved_si_hi = zone_coord_x;
    color_lo = zone_coord_y;
    ret_status = icon_glyph >> 7;
    row_offset = CONCAT11(target_offset_y._1_1_,(undefined1)target_offset_y);
    byte_val = indicator_state;
    target_offset_x._0_1_ = color_hi;
    do {
      p_fn_call = (code *)swi(0x3f);
      (*p_fn_call)(target_offset_x._1_1_ >> 7,(char)row_offset,(char)(row_offset >> 0xf),byte_val,ret_status);
      loop_idx = loop_idx + -1;
      target_offset_y._1_1_ = 0;
      indicator_state = 0;
      target_offset_x._1_1_ = -0x38;
      target_offset_y._0_1_ = 0;
      p_fn_call = (code *)swi(0x3f);
      (*p_fn_call)();
      loop_idx = loop_idx + -1;
      target_attr = (undefined2)((ulong)*(undefined4 *)0x1 >> 0x10);
      target_offset_y._1_1_ = 0;
      indicator_state = 0;
      p_fn_call = (code *)swi(0x3f);
      (*p_fn_call)();
      loop_idx = loop_idx + -1;
      zone_coord_x = 0x44;
      indicator_state = 0;
      icon_glyph = '\0';
      target_offset_y._0_1_ = 0;
      target_offset_y._1_1_ = 0;
      p_fn_call = (code *)swi(0x3f);
      (*p_fn_call)();
      temp_flag = loop_idx - 1U | *p_stance_val;
      mission_posture = 0;
      p_fn_call = (code *)swi(0x3f);
      (*p_fn_call)();
      row_offset = temp_flag - 1;
      mission_idx = mission_idx + 2 + (uint)active_flag * -4;
      accum_stance = -1;
      p_fn_call = (code *)swi(0x3f);
      (*p_fn_call)();
      row_offset = row_offset + -1;
      p_word_val = p_stance_val;
      *p_word_val = *p_word_val >> 4 | *p_word_val << 0xc;
      stance_code = '\0';
      mission_weight = mission_weight & 0xff;
      p_fn_call = (code *)swi(0x3f);
      icon_char = (*p_fn_call)();
      row_offset = row_offset + -1;
      *(char *)0x45 = *(char *)0x45 + icon_char + stance_code;
      stance_record_a = 0;
      p_fn_call = (code *)swi(0x3f);
      (*p_fn_call)();
      row_offset = row_offset + -1;
      draw_flag = false;
      stance_record_b = 0x1a4;
      p_fn_call = (code *)swi(0x3f);
      (*p_fn_call)();
      row_offset = row_offset + -1;
      if (!(bool)draw_flag) {
        p_fn_call = (code *)swi(0x3f);
        (*p_fn_call)();
      }
      p_fn_call = (code *)swi(0x3f);
      (*p_fn_call)();
      row_offset = row_offset + -1;
      p_fn_call = (code *)swi(0x3f);
      temp_flag = (*p_fn_call)();
      active_flag = 1;
      draw_flag = 0xc032 < temp_flag || CARRY2(temp_flag + 0x3fcd,(uint)draw_flag);
      loop_idx = row_offset + -3;
      if (loop_idx != 0 && row_offset == 2) goto code_r0x000bd4b2;
      p_fn_call = (code *)swi(0x3f);
      icon_char = (*p_fn_call)();
      loop_idx = loop_idx + -1;
      row_offset = (int)icon_char;
      mission_idx = -(uint)draw_flag;
    } while (draw_flag != 0 || mission_idx == 0);
    p_fn_call = (code *)swi(0x3f);
    p_target_coord_y = (int *)&saved_si_hi;
    (*p_fn_call)();
    loop_idx = loop_idx + -1;
    if (loop_idx < 0) {
      p_target_coord_x = (int *)CONCAT11((char)((uint)p_stance_val >> 8) * '\x02',(char)p_stance_val);
      *(undefined2 *)0xffff = target_attr;
      *(undefined2 *)0xfffd = target_attr;
      *(char *)(p_target_coord_x + 7) = (char)p_target_coord_x[7] + '\x01';
      goto code_r0x000bd4cb;
    }
    saved_si_hi = 1;
    color_lo = '\0';
    p_fn_call = (code *)swi(0x3f);
    (*p_fn_call)();
    loop_idx = loop_idx + -1;
    p_stance_val = (uint *)(g_render_squadron_idx << 1);
    target_attr = stance_record_c;
code_r0x000bd4b2:
    stance_record_c = target_attr;
    p_stance_val[-0x1317] = 1;
    p_target_coord_x = (int *)(g_render_squadron_idx * 2);
    p_target_coord_x[-0x1306] = 0;
    g_render_squadron_idx = g_render_squadron_idx + 1;
    p_target_coord_y = (int *)0x1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Selects active mission row and updates mission parameters.
 *
 * Updates the active mission selection index (`g_situation_selected_mission_idx`),
 * sets active friendly/enemy flags, loads target coordinates into `g_situation_target_coord_x`
 * and `g_situation_target_coord_y`, and sets `g_situation_mission_payload_code`.
 *
 * @param event_code UI event code.
 * @param mission_idx Mission row index to activate (0..19).
 * @return int Calculation status or return code.
 *
 * Address: b000:d4f4 (far)
 */
// Function: ui_situation_select_active_mission (ui_situation_d4f4 at b000:d4f4)

int ui_situation_select_active_mission(undefined2 event_code,int mission_idx)

{
  int mission_status;
  code *p_fn_call;
  char ret_code;
  undefined2 payload_code;
  int table_row_base;
  int stack_parent_bp;
  undefined1 **pp_frame_base;
  int disp_offset;
  undefined2 stack_seg;
  undefined2 data_seg;
  byte aux_flag;
  undefined1 *target_x_coord;
  
  target_x_coord = (undefined1 *)(stack_parent_bp + 1);
  pp_frame_base = &target_x_coord;
  g_situation_selected_mission_idx = mission_idx;
  mission_status = *(int *)(mission_idx * 10 + -0x4240);
  if (mission_status == 2) {
    uRam00021872 = 2;
    uRam00024680 = 0;
  }
  else if (mission_status == 1) {
    uRam00021872 = 0;
    uRam00024680 = 1;
    pp_frame_base = &target_x_coord;
  }
  else {
    p_fn_call = (code *)swi(0x3f);
    ret_code = (*p_fn_call)(0xb354);
    target_x_coord[disp_offset + 0x6c4] = target_x_coord[disp_offset + 0x6c4] + ret_code;
    g_render_squadron_idx = 0;
    pp_frame_base = (undefined1 **)target_x_coord;
  }
  mission_status = mission_idx * 10;
  table_row_base = mission_status + -0x4240;
  target_x_coord = (undefined1 *)*(undefined2 *)(mission_status + -0x423e);
  g_situation_target_coord_x = target_x_coord;
  g_situation_target_coord_y = *(undefined2 *)(mission_status + -0x423c);
  payload_code = *(undefined2 *)(mission_status + -0x423a);
  g_situation_mission_payload_code = payload_code;
  p_fn_call = (code *)swi(0x3f);
  (*p_fn_call)();
  func_0x0000718c();
  p_fn_call = (code *)swi(0x3f);
  (*p_fn_call)();
  aux_flag = 9 < ((byte)payload_code & 0xf) | aux_flag;
  mission_status = *(int *)(table_row_base + mission_idx + 1);
  *(char *)((int)pp_frame_base + mission_idx + 0xd01) =
       *(char *)((int)pp_frame_base + mission_idx + 0xd01) + (char)table_row_base;
  return (CONCAT11((char)((uint)payload_code >> 8) - aux_flag,(byte)payload_code + aux_flag * -6) & 0xff0f) - mission_status;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Selects active mission row and updates mission parameters (near variant).
 *
 * Near-callable entry point for ui_situation_select_active_mission.
 *
 * @param event_code UI event code.
 * @param mission_idx Mission row index to activate (0..19).
 * @return int Calculation status or return code.
 *
 * Address: b000:d4f5 (near)
 */
// Function: ui_situation_select_active_mission_near (ui_situation_d4f5 at b000:d4f5)

int ui_situation_select_active_mission_near(undefined2 event_code,int mission_idx)

{
  int mission_status;
  code *p_fn_call;
  char ret_code;
  undefined2 payload_code;
  int table_row_base;
  undefined1 *stack_parent_bp;
  undefined1 *p_frame_base;
  int disp_offset;
  undefined2 stack_seg;
  undefined2 data_seg;
  byte aux_flag;
  
  p_frame_base = &stack0xfffe;
  g_situation_selected_mission_idx = mission_idx;
  mission_status = *(int *)(mission_idx * 10 + -0x4240);
  if (mission_status == 2) {
    uRam00021872 = 2;
    uRam00024680 = 0;
  }
  else if (mission_status == 1) {
    uRam00021872 = 0;
    uRam00024680 = 1;
    p_frame_base = &stack0xfffe;
  }
  else {
    p_fn_call = (code *)swi(0x3f);
    ret_code = (*p_fn_call)(0xb354);
    stack_parent_bp[disp_offset + 0x6c4] = stack_parent_bp[disp_offset + 0x6c4] + ret_code;
    g_render_squadron_idx = 0;
    p_frame_base = stack_parent_bp;
  }
  mission_status = mission_idx * 10;
  table_row_base = mission_status + -0x4240;
  g_situation_target_coord_x = *(undefined2 *)(mission_status + -0x423e);
  g_situation_target_coord_y = *(undefined2 *)(mission_status + -0x423c);
  payload_code = *(undefined2 *)(mission_status + -0x423a);
  g_situation_mission_payload_code = payload_code;
  p_fn_call = (code *)swi(0x3f);
  (*p_fn_call)();
  func_0x0000718c();
  p_fn_call = (code *)swi(0x3f);
  (*p_fn_call)();
  aux_flag = 9 < ((byte)payload_code & 0xf) | aux_flag;
  mission_status = *(int *)(table_row_base + mission_idx + 1);
  p_frame_base[mission_idx + 0xd01] = p_frame_base[mission_idx + 0xd01] + (char)table_row_base;
  return (CONCAT11((char)((uint)payload_code >> 8) - aux_flag,(byte)payload_code + aux_flag * -6) & 0xff0f) - mission_status;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handles user click or selection on a mission listbox row.
 *
 * Identifies the clicked mission row in the listbox table, invokes
 * `ui_situation_select_active_mission` to update active mission parameters,
 * and refreshes the SITUATION dialog.
 *
 * @param event_code UI event identifier.
 * @param p_event_record Pointer to UI control event structure.
 *
 * Address: b000:d5b0 (far)
 */
// Function: ui_situation_on_select_mission_row (ui_situation_d5b0 at b000:d5b0)

void ui_situation_on_select_mission_row(undefined2 event_code,int *p_event_record)

{
  char *p_char_buf;
  code *p_fn_call;
  char ret_code;
  int stack_parent_bp;
  int disp_offset;
  undefined2 event_high_word;
  undefined2 stack_seg;
  int match_idx;
  
  if (*p_event_record == 5) {
    match_idx = 0;
    while ((match_idx < 4 &&
           (event_high_word = (undefined2)((ulong)p_event_record >> 0x10), disp_offset = 0x24bd,
           ((int *)p_event_record)[8] != *(int *)(match_idx * 4 + -0xae6) ||
           ((int *)p_event_record)[7] != *(int *)(match_idx * 4 + -0xae8)))) {
      match_idx = match_idx + 1;
    }
    if (match_idx == 4) {
      p_fn_call = (code *)swi(0x3f);
      ret_code = (*p_fn_call)(0xb368);
      p_char_buf = (char *)(stack_parent_bp + disp_offset + 0x6c5);
      *p_char_buf = *p_char_buf + ret_code;
    }
    ui_situation_select_active_mission();
    ui_situation_dialog_event_loop();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handles user click or selection on a mission listbox row (near variant).
 *
 * Near-callable entry point for ui_situation_on_select_mission_row.
 *
 * @param event_code UI event identifier.
 * @param p_event_record Pointer to UI control event structure.
 *
 * Address: b000:d5b1 (near)
 */
// Function: ui_situation_on_select_mission_row_near (ui_situation_d5b1 at b000:d5b1)

void ui_situation_on_select_mission_row_near(undefined2 event_code,int *p_event_record)

{
  char *p_char_buf;
  code *p_fn_call;
  char ret_code;
  int stack_parent_bp;
  int disp_offset;
  undefined2 event_high_word;
  undefined2 stack_seg;
  int match_idx;
  
  if (*p_event_record == 5) {
    match_idx = 0;
    while ((match_idx < 4 &&
           (event_high_word = (undefined2)((ulong)p_event_record >> 0x10), disp_offset = 0x24bd,
           ((int *)p_event_record)[8] != *(int *)(match_idx * 4 + -0xae6) ||
           ((int *)p_event_record)[7] != *(int *)(match_idx * 4 + -0xae8)))) {
      match_idx = match_idx + 1;
    }
    if (match_idx == 4) {
      p_fn_call = (code *)swi(0x3f);
      ret_code = (*p_fn_call)(0xb368);
      p_char_buf = (char *)(stack_parent_bp + disp_offset + 0x6c4);
      *p_char_buf = *p_char_buf + ret_code;
    }
    ui_situation_select_active_mission();
    ui_situation_dialog_event_loop();
  }
  return;
}



// -------------------------------------------------------------
