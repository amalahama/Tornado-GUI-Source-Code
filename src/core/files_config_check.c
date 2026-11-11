// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: files_config_check.c
// Module Role: Interactive UI Window Manager: Title Bar Drag, XOR Wireframe
//              Bounding Box Movement & Close Button Handling Subsystem
// Segment / VSEG: VSEG 63 (Segment c000)
// Total Functions: 8
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// ----------------------------------------------------------------------------
// Function: ui_window_on_mouse_button_down (files_config_check_0030 at c000:0030)
// ----------------------------------------------------------------------------
/**
 * @brief Handles mouse button press events on window title bar or close gadget (far frame).
 *
 * Far-callable entry point. Inspects UI event record for mouse left-button press (event code 2,
 * button mask 1). Checks whether the mouse position falls inside the window close gadget
 * (top-left corner, mouse_x - win_left < mouse_y - win_top + 12).
 * - If inside the close gadget: redraws close button in depressed state via func_0x0000f7e2,
 *   flushes pending event queue, sets g_window_close_clicked_flag (0xcc4c = 1), suppresses mouse
 *   cursor (g_mouse_cursor_suppress_flag at 0xcaa = 1), and records active window in 0x18c/0x18e.
 * - If inside title bar and window is draggable ((flags >> 11) & 1):
 *   Computes mouse drag offset (g_drag_origin_offset_x at 0xcc48 = win_left - mouse_x,
 *   g_drag_origin_offset_y at 0xcc4a = win_top - mouse_y), traverses parent/root window hierarchy,
 *   records window dimensions (g_dragged_window_width at 0xb602, g_dragged_window_height at 0xb604),
 *   resets XOR drag bounding box (g_xor_drag_rect_left at 0xb5fa = 0x8000), clears close clicked flag
 *   (0xcc4c = 0), and records dragged window node in 0x18c/0x18e.
 *
 * @param caller_cs Far call segment artifact.
 * @param p_event_record Far pointer to UI event descriptor structure.
 */
void ui_window_on_mouse_button_down(undefined2 caller_cs,int *p_event_record)

{
  int *p_event_words;
  int *p_ctrl_ptr_slot;
  int win_offset;
  undefined2 event_seg;
  undefined2 win_seg;
  undefined2 unaffected_ds;
  int root_win_offset;
  int root_win_segment;
  
  event_seg = (undefined2)((ulong)p_event_record >> 0x10);
  p_event_words = (int *)p_event_record;
  if ((*p_event_record == 2) && (p_event_words[3] == 1)) {
    func_0x000022cd();
    win_seg = (undefined2)((ulong)*(undefined4 *)(p_event_words + 7) >> 0x10);
    win_offset = (int)*(undefined4 *)(p_event_words + 7);
    if (((*(uint *)(win_offset + 0x2c) >> 6 & 1) == 0) ||
       ((p_event_words[2] - *(int *)(win_offset + 0x14)) + 0xc <= p_event_words[1] - *(int *)(win_offset + 0x12))) {
      p_ctrl_ptr_slot = p_event_words + 7;
      win_seg = (undefined2)((ulong)*(undefined4 *)p_ctrl_ptr_slot >> 0x10);
      win_offset = (int)*(undefined4 *)p_ctrl_ptr_slot;
      if ((*(uint *)(win_offset + 0x2c) >> 0xb & 1) != 0) {
        func_0x0000f7e2(0x19a,win_offset,win_seg,0x1d,8,0,0x12,0);
        *(undefined2 *)0xcc4c = 0;
        win_offset = *p_ctrl_ptr_slot;
        *(int *)0x18e = p_event_words[8];
        *(int *)0x18c = win_offset;
        *(int *)0xcc48 = *(int *)((int)*(undefined4 *)p_ctrl_ptr_slot + 0x12) - p_event_words[1];
        *(int *)0xcc4a = *(int *)((int)*(undefined4 *)p_ctrl_ptr_slot + 0x14) - p_event_words[2];
        root_win_segment = p_event_words[8];
        win_offset = *p_ctrl_ptr_slot;
        root_win_offset = win_offset;
        if (*(int *)(win_offset + 4) != 0 || *(int *)(win_offset + 2) != 0) {
          root_win_offset = *(int *)(win_offset + 2);
          root_win_segment = *(int *)(win_offset + 4);
        }
        *(undefined2 *)0xb5fa = 0x8000;
        *(int *)0xb602 = *(int *)(root_win_offset + 0x16) - *(int *)(root_win_offset + 0x12);
        *(int *)0xb604 = *(int *)(root_win_offset + 0x18) - *(int *)(root_win_offset + 0x14);
        *(undefined2 *)0xcc4e = 0;
        *(undefined2 *)0xcaa = 1;
      }
    }
    else {
      func_0x0000f7e2(0x19a,win_offset,win_seg,0x1d,8,1,0x12,0);
      win_seg = 0xf40;
      do {
        win_offset = func_0x000084bc(win_seg,1);
        win_seg = 0x718;
      } while (win_offset != 0);
      *(undefined2 *)0xcc4c = 1;
      *(undefined2 *)0xcaa = 1;
      win_offset = p_event_words[7];
      *(int *)0x18e = p_event_words[8];
      *(int *)0x18c = win_offset;
    }
  }
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: ui_window_on_mouse_button_down_near (files_config_check_0031 at c000:0031)
// ----------------------------------------------------------------------------
/**
 * @brief Handles mouse button press events on window title bar or close gadget (near frame).
 *
 * Near-callable entry point for ui_window_on_mouse_button_down. Determines if click is on close
 * button or initiates interactive window title bar drag.
 *
 * @param caller_cs Far call segment artifact.
 * @param p_event_record Far pointer to UI event descriptor structure.
 */
void ui_window_on_mouse_button_down_near(undefined2 caller_cs,int *p_event_record)

{
  int *p_event_words;
  int *p_ctrl_ptr_slot;
  int win_offset;
  undefined2 event_seg;
  undefined2 win_seg;
  undefined2 unaffected_ds;
  int root_win_offset;
  int root_win_segment;
  
  event_seg = (undefined2)((ulong)p_event_record >> 0x10);
  p_event_words = (int *)p_event_record;
  if ((*p_event_record == 2) && (p_event_words[3] == 1)) {
    func_0x000022cd();
    win_seg = (undefined2)((ulong)*(undefined4 *)(p_event_words + 7) >> 0x10);
    win_offset = (int)*(undefined4 *)(p_event_words + 7);
    if (((*(uint *)(win_offset + 0x2c) >> 6 & 1) == 0) ||
       ((p_event_words[2] - *(int *)(win_offset + 0x14)) + 0xc <= p_event_words[1] - *(int *)(win_offset + 0x12))) {
      p_ctrl_ptr_slot = p_event_words + 7;
      win_seg = (undefined2)((ulong)*(undefined4 *)p_ctrl_ptr_slot >> 0x10);
      win_offset = (int)*(undefined4 *)p_ctrl_ptr_slot;
      if ((*(uint *)(win_offset + 0x2c) >> 0xb & 1) != 0) {
        func_0x0000f7e2(0x19a,win_offset,win_seg,0x1d,8,0,0x12,0);
        *(undefined2 *)0xcc4c = 0;
        win_offset = *p_ctrl_ptr_slot;
        *(int *)0x18e = p_event_words[8];
        *(int *)0x18c = win_offset;
        *(int *)0xcc48 = *(int *)((int)*(undefined4 *)p_ctrl_ptr_slot + 0x12) - p_event_words[1];
        *(int *)0xcc4a = *(int *)((int)*(undefined4 *)p_ctrl_ptr_slot + 0x14) - p_event_words[2];
        root_win_segment = p_event_words[8];
        win_offset = *p_ctrl_ptr_slot;
        root_win_offset = win_offset;
        if (*(int *)(win_offset + 4) != 0 || *(int *)(win_offset + 2) != 0) {
          root_win_offset = *(int *)(win_offset + 2);
          root_win_segment = *(int *)(win_offset + 4);
        }
        *(undefined2 *)0xb5fa = 0x8000;
        *(int *)0xb602 = *(int *)(root_win_offset + 0x16) - *(int *)(root_win_offset + 0x12);
        *(int *)0xb604 = *(int *)(root_win_offset + 0x18) - *(int *)(root_win_offset + 0x14);
        *(undefined2 *)0xcc4e = 0;
        *(undefined2 *)0xcaa = 1;
      }
    }
    else {
      func_0x0000f7e2(0x19a,win_offset,win_seg,0x1d,8,1,0x12,0);
      win_seg = 0xf40;
      do {
        win_offset = func_0x000084bc(win_seg,1);
        win_seg = 0x718;
      } while (win_offset != 0);
      *(undefined2 *)0xcc4c = 1;
      *(undefined2 *)0xcaa = 1;
      win_offset = p_event_words[7];
      *(int *)0x18e = p_event_words[8];
      *(int *)0x18c = win_offset;
    }
  }
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: ui_window_on_drag_mouse_move (files_config_check_01b0 at c000:01b0)
// ----------------------------------------------------------------------------
/**
 * @brief Handles interactive window dragging motion and updates XOR rubber-band box (far frame).
 *
 * Far-callable entry point. Triggered on mouse move event (event code 1) while dragging.
 * If close button was clicked (g_window_close_clicked_flag != 0), motion is ignored.
 * Otherwise, calculates new candidate window bounding coordinates (new_left, new_top, new_right,
 * new_bottom) using mouse coordinates and drag origin offsets.
 * Sets fullscreen clipping viewport and switches VGA Graphics Controller to XOR raster operation
 * mode (0xcd8 = 0x18).
 * - If previous XOR drag box is visible (g_xor_drag_rect_left != -0x8000), erases it by redrawing.
 * - Draws updated XOR rubber-band bounding rectangle at new coordinates.
 * - Records new box coordinates into g_xor_drag_rect_* (0xb5fa..0xb600).
 * - Restores VGA normal Replace mode (0xcd8 = 0), sets g_window_drag_in_progress (0xcc4e = 1),
 *   and restores cursor visibility (g_mouse_cursor_suppress_flag at 0xcaa = 0).
 *
 * @param caller_cs Far call segment artifact.
 * @param p_event_record Far pointer to UI event descriptor structure.
 */
void ui_window_on_drag_mouse_move(undefined2 caller_cs,int *p_event_record)

{
  int new_left;
  int new_right;
  int new_top;
  int new_bottom;
  undefined2 temp_segment;
  undefined2 unaffected_ds;
  
  if (*(int *)0xcc4c != 0) {
    return;
  }
  if (*p_event_record == 1) {
    func_0x000022cd();
    temp_segment = (undefined2)((ulong)p_event_record >> 0x10);
    new_left = ((int *)p_event_record)[1] + *(int *)0xcc48;
    new_top = ((int *)p_event_record)[2] + *(int *)0xcc4a;
    new_right = new_left + *(int *)0xb602;
    new_bottom = new_top + *(int *)0xb604;
    func_0x0000eb42(0x19a);
    *(undefined2 *)0xced6 = 0;
    *(undefined2 *)0xced8 = 0;
    *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
    *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
    temp_segment = 0x9e3;
    func_0x0000aa4e(0xe4c,0xf);
    *(undefined2 *)0xcd8 = 0x18;
    if (*(int *)0xb5fa != -0x8000) {
      func_0x00013b0f(0x9e3,*(undefined2 *)0xb5fa,*(undefined2 *)0xb5fe,*(undefined2 *)0xb5fc);
      func_0x00013b0f(0x13a5,*(undefined2 *)0xb5fa,*(undefined2 *)0xb5fe,*(undefined2 *)0xb600);
      func_0x00014074(0x13a5,*(undefined2 *)0xb5fa,*(undefined2 *)0xb5fc,*(undefined2 *)0xb600);
      temp_segment = 0x13a5;
      func_0x00014074(0x13a5,*(undefined2 *)0xb5fe,*(undefined2 *)0xb5fc,*(undefined2 *)0xb600);
    }
    func_0x00013b0f(temp_segment,new_left,new_right,new_top);
    func_0x00013b0f(0x13a5,new_left,new_right,new_bottom);
    func_0x00014074(0x13a5,new_left,new_top,new_bottom);
    func_0x00014074(0x13a5,new_right,new_top,new_bottom);
    *(int *)0xb5fa = new_left;
    *(int *)0xb5fc = new_top;
    *(int *)0xb5fe = new_right;
    *(int *)0xb600 = new_bottom;
    *(undefined2 *)0xcd8 = 0;
    func_0x0000eb25(0x13a5);
    func_0x0000229a(0xe4c);
    *(undefined2 *)0xcc4e = 1;
    *(undefined2 *)0xcaa = 0;
  }
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: ui_window_on_drag_mouse_move_near (files_config_check_01b1 at c000:01b1)
// ----------------------------------------------------------------------------
/**
 * @brief Handles interactive window dragging motion and updates XOR rubber-band box (near frame).
 *
 * Near-callable entry point for ui_window_on_drag_mouse_move. Updates XOR bounding box during drag.
 *
 * @param caller_cs Far call segment artifact.
 * @param p_event_record Far pointer to UI event descriptor structure.
 */
void ui_window_on_drag_mouse_move_near(undefined2 caller_cs,int *p_event_record)

{
  int new_left;
  int new_right;
  int new_top;
  int new_bottom;
  undefined2 temp_segment;
  undefined2 unaffected_ds;
  
  if (*(int *)0xcc4c != 0) {
    return;
  }
  if (*p_event_record == 1) {
    func_0x000022cd();
    temp_segment = (undefined2)((ulong)p_event_record >> 0x10);
    new_left = ((int *)p_event_record)[1] + *(int *)0xcc48;
    new_top = ((int *)p_event_record)[2] + *(int *)0xcc4a;
    new_right = new_left + *(int *)0xb602;
    new_bottom = new_top + *(int *)0xb604;
    func_0x0000eb42(0x19a);
    *(undefined2 *)0xced6 = 0;
    *(undefined2 *)0xced8 = 0;
    *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
    *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
    temp_segment = 0x9e3;
    func_0x0000aa4e(0xe4c,0xf);
    *(undefined2 *)0xcd8 = 0x18;
    if (*(int *)0xb5fa != -0x8000) {
      func_0x00013b0f(0x9e3,*(undefined2 *)0xb5fa,*(undefined2 *)0xb5fe,*(undefined2 *)0xb5fc);
      func_0x00013b0f(0x13a5,*(undefined2 *)0xb5fa,*(undefined2 *)0xb5fe,*(undefined2 *)0xb600);
      func_0x00014074(0x13a5,*(undefined2 *)0xb5fa,*(undefined2 *)0xb5fc,*(undefined2 *)0xb600);
      temp_segment = 0x13a5;
      func_0x00014074(0x13a5,*(undefined2 *)0xb5fe,*(undefined2 *)0xb5fc,*(undefined2 *)0xb600);
    }
    func_0x00013b0f(temp_segment,new_left,new_right,new_top);
    func_0x00013b0f(0x13a5,new_left,new_right,new_bottom);
    func_0x00014074(0x13a5,new_left,new_top,new_bottom);
    func_0x00014074(0x13a5,new_right,new_top,new_bottom);
    *(int *)0xb5fa = new_left;
    *(int *)0xb5fc = new_top;
    *(int *)0xb5fe = new_right;
    *(int *)0xb600 = new_bottom;
    *(undefined2 *)0xcd8 = 0;
    func_0x0000eb25(0x13a5);
    func_0x0000229a(0xe4c);
    *(undefined2 *)0xcc4e = 1;
    *(undefined2 *)0xcaa = 0;
  }
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: ui_window_on_drag_mouse_button_up (files_config_check_0320 at c000:0320)
// ----------------------------------------------------------------------------
/**
 * @brief Handles mouse button release event ending window drag or executing close action (far frame).
 *
 * Far-callable entry point. Triggered on mouse button release (event code 2, button mask 0).
 * - If drag was active (g_window_close_clicked_flag == 0):
 *   Dispatches window position update message (message 1) with final (X,Y) coordinates to target window.
 *   Erases active XOR bounding box in VGA XOR mode (0xcd8 = 0x18), restores normal mode (0xcd8 = 0),
 *   resets XOR box state (g_xor_drag_rect_left = 0x8000), and restores cursor flag (0xcaa = 1).
 * - If close gadget was clicked (g_window_close_clicked_flag != 0):
 *   Verifies whether mouse cursor is still inside close gadget area. If confirmed, dispatches
 *   WINDOW_CLOSE message (message 0x1d, subcode 9) to window or its parent; otherwise, restores close
 *   gadget unpressed visual state (message 0x1d, subcode 8).
 * Resets g_window_close_clicked_flag (0xcc4c = 0) and clears active window pointer (0x18c/0x18e = 0).
 *
 * @param caller_cs Far call segment artifact.
 * @param p_event_record Far pointer to UI event descriptor structure.
 */
void ui_window_on_drag_mouse_button_up(undefined2 caller_cs,int *p_event_record)

{
  undefined4 p_window_node;
  int *p_event_words;
  int win_offset;
  int win_segment;
  undefined2 temp_segment;
  undefined2 window_node_seg;
  undefined2 unaffected_ds;
  long active_control_far;
  
  temp_segment = (undefined2)((ulong)p_event_record >> 0x10);
  p_event_words = (int *)p_event_record;
  if ((*p_event_record == 2) && (p_event_words[3] == 0)) {
    if (*(int *)0xcc4c == 0) {
      func_0x000022cd();
      p_window_node = *(undefined4 *)(p_event_words + 7);
      window_node_seg = (undefined2)((ulong)p_window_node >> 0x10);
      win_segment = (int)p_window_node;
      func_0x0000f7e2(0x19a,*(undefined2 *)(win_segment + 2),*(undefined2 *)(win_segment + 4),0x1d,1,
                      p_event_words[1] + *(int *)0xcc48,p_event_words[2] + *(int *)0xcc4a,0x12,0);
      func_0x0000f7e2(0xf40,p_event_words[7],p_event_words[8],8,0,0x12,0x1d,0);
      temp_segment = 0xe4c;
      func_0x0000eb42(0xf40);
      if (*(int *)0xb5fa != -0x8000) {
        *(undefined2 *)0xced6 = 0;
        *(undefined2 *)0xced8 = 0;
        *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
        *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
        func_0x0000aa4e(0xe4c,0xf);
        *(undefined2 *)0xcd8 = 0x18;
        func_0x00013b0f(0x9e3,*(undefined2 *)0xb5fa,*(undefined2 *)0xb5fe,*(undefined2 *)0xb5fc);
        func_0x00013b0f(0x13a5,*(undefined2 *)0xb5fa,*(undefined2 *)0xb5fe,*(undefined2 *)0xb600);
        func_0x00014074(0x13a5,*(undefined2 *)0xb5fa,*(undefined2 *)0xb5fc,*(undefined2 *)0xb600);
        temp_segment = 0x13a5;
        func_0x00014074(0x13a5,*(undefined2 *)0xb5fe,*(undefined2 *)0xb5fc,*(undefined2 *)0xb600);
        *(undefined2 *)0xcd8 = 0;
      }
      *(undefined2 *)0xb5fa = 0x8000;
      *(undefined2 *)0xcaa = 1;
      func_0x0000eb25(temp_segment);
    }
    else {
      active_control_far = func_0x00009660();
      win_segment = p_event_words[8];
      win_offset = p_event_words[7];
      if ((active_control_far == CONCAT22(win_segment,win_offset)) &&
         (p_event_words[1] - *(int *)(win_offset + 0x12) < (p_event_words[2] - *(int *)(win_offset + 0x14)) + 0xc)) {
        func_0x0000f7e2(0x718,win_offset,win_segment,8,0,0);
        p_window_node = *(undefined4 *)(p_event_words + 7);
        window_node_seg = (undefined2)((ulong)p_window_node >> 0x10);
        win_offset = (int)p_window_node;
        win_segment = *(int *)(win_offset + 4);
        win_offset = *(int *)(win_offset + 2);
        if (win_segment == 0 && win_offset == 0) {
          func_0x0000f7e2(0xf40,p_event_words[7],p_event_words[8],0x1d,9,0,0);
        }
        else {
          func_0x0000f7e2(0xf40,win_offset,win_segment,0x1d,9,0,0);
        }
      }
      else {
        func_0x0000f7e2(0x718,p_event_words[7],p_event_words[8],0x1d,8,0,0);
      }
      *(undefined2 *)0xcc4c = 0;
    }
    *(undefined2 *)0x18c = 0;
    *(undefined2 *)0x18e = 0;
  }
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: ui_window_on_drag_mouse_button_up_near (files_config_check_0321 at c000:0321)
// ----------------------------------------------------------------------------
/**
 * @brief Handles mouse button release event ending window drag or executing close action (near frame).
 *
 * Near-callable entry point for ui_window_on_drag_mouse_button_up. Completes window drag repositioning
 * or executes close gadget action.
 *
 * @param caller_cs Far call segment artifact.
 * @param p_event_record Far pointer to UI event descriptor structure.
 */
void ui_window_on_drag_mouse_button_up_near(undefined2 caller_cs,int *p_event_record)

{
  undefined4 p_window_node;
  int *p_event_words;
  int win_offset;
  int win_segment;
  undefined2 temp_segment;
  undefined2 window_node_seg;
  undefined2 unaffected_ds;
  long active_control_far;
  
  temp_segment = (undefined2)((ulong)p_event_record >> 0x10);
  p_event_words = (int *)p_event_record;
  if ((*p_event_record == 2) && (p_event_words[3] == 0)) {
    if (*(int *)0xcc4c == 0) {
      func_0x000022cd();
      p_window_node = *(undefined4 *)(p_event_words + 7);
      window_node_seg = (undefined2)((ulong)p_window_node >> 0x10);
      win_segment = (int)p_window_node;
      func_0x0000f7e2(0x19a,*(undefined2 *)(win_segment + 2),*(undefined2 *)(win_segment + 4),0x1d,1,
                      p_event_words[1] + *(int *)0xcc48,p_event_words[2] + *(int *)0xcc4a,0x12,0);
      func_0x0000f7e2(0xf40,p_event_words[7],p_event_words[8],8,0,0x12,0x1d,0);
      temp_segment = 0xe4c;
      func_0x0000eb42(0xf40);
      if (*(int *)0xb5fa != -0x8000) {
        *(undefined2 *)0xced6 = 0;
        *(undefined2 *)0xced8 = 0;
        *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
        *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
        func_0x0000aa4e(0xe4c,0xf);
        *(undefined2 *)0xcd8 = 0x18;
        func_0x00013b0f(0x9e3,*(undefined2 *)0xb5fa,*(undefined2 *)0xb5fe,*(undefined2 *)0xb5fc);
        func_0x00013b0f(0x13a5,*(undefined2 *)0xb5fa,*(undefined2 *)0xb5fe,*(undefined2 *)0xb600);
        func_0x00014074(0x13a5,*(undefined2 *)0xb5fa,*(undefined2 *)0xb5fc,*(undefined2 *)0xb600);
        temp_segment = 0x13a5;
        func_0x00014074(0x13a5,*(undefined2 *)0xb5fe,*(undefined2 *)0xb5fc,*(undefined2 *)0xb600);
        *(undefined2 *)0xcd8 = 0;
      }
      *(undefined2 *)0xb5fa = 0x8000;
      *(undefined2 *)0xcaa = 1;
      func_0x0000eb25(temp_segment);
    }
    else {
      active_control_far = func_0x00009660();
      win_segment = p_event_words[8];
      win_offset = p_event_words[7];
      if ((active_control_far == CONCAT22(win_segment,win_offset)) &&
         (p_event_words[1] - *(int *)(win_offset + 0x12) < (p_event_words[2] - *(int *)(win_offset + 0x14)) + 0xc)) {
        func_0x0000f7e2(0x718,win_offset,win_segment,8,0,0);
        p_window_node = *(undefined4 *)(p_event_words + 7);
        window_node_seg = (undefined2)((ulong)p_window_node >> 0x10);
        win_offset = (int)p_window_node;
        win_segment = *(int *)(win_offset + 4);
        win_offset = *(int *)(win_offset + 2);
        if (win_segment == 0 && win_offset == 0) {
          func_0x0000f7e2(0xf40,p_event_words[7],p_event_words[8],0x1d,9,0,0);
        }
        else {
          func_0x0000f7e2(0xf40,win_offset,win_segment,0x1d,9,0,0);
        }
      }
      else {
        func_0x0000f7e2(0x718,p_event_words[7],p_event_words[8],0x1d,8,0,0);
      }
      *(undefined2 *)0xcc4c = 0;
    }
    *(undefined2 *)0x18c = 0;
    *(undefined2 *)0x18e = 0;
  }
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: ui_window_draw_frame_and_titlebar (files_config_check_0550 at c000:0550)
// ----------------------------------------------------------------------------
/**
 * @brief Renders 3D beveled window frame, outer borders, title banner, and close gadget (far frame).
 *
 * Far-callable entry point. Inspects window flags (at offset 0x2c):
 * - If close gadget flag (bit 6) is clear: delegates to simple rectangular frame routines
 *   (func_0x0000873d or func_0x00008849).
 * - If close gadget flag (bit 6) is set:
 *   Draws 3D beveled outer border:
 *     Top and left edges rendered with highlight color 0x0E (yellow/white).
 *     Bottom and right edges rendered with shadow color 0x00 (black).
 *   Renders title bar gradient banner using dither pattern fills (ui_main_menu_2156).
 *   Renders close gadget box and internal glyph icon at top-left corner.
 *   Calculates horizontally centered title text coordinate:
 *     title_x = win_left + ((win_right - win_left) - title_width) / 2;
 *     Offsets title text rightward (+15 pixels) if overlapping close button.
 *   Draws window title text string in color 0x0F (bright white) via func_0x0000ab70.
 *
 * @param caller_cs Far call segment artifact.
 * @param p_window_node Far pointer to window control descriptor structure.
 */
void ui_window_draw_frame_and_titlebar(undefined2 caller_cs,undefined4 p_window_node)

{
  int title_text_width;
  int win_right;
  int inner_top;
  int content_top;
  int inner_bottom;
  int win_bottom;
  int inner_left;
  int win_offset;
  undefined2 win_seg;
  undefined2 temp_segment;
  undefined2 win_left;
  undefined2 win_top;
  
  win_seg = (undefined2)((ulong)p_window_node >> 0x10);
  win_offset = (int)p_window_node;
  title_text_width = *(int *)(win_offset + 0x20);
  win_left = *(int *)(win_offset + 0x12);
  win_top = *(int *)(win_offset + 0x14);
  win_right = *(int *)(win_offset + 0x16);
  win_bottom = *(int *)(win_offset + 0x18);
  func_0x0000aa4e();
  if ((*(uint *)(win_offset + 0x2c) >> 6 & 1) == 0) {
    if ((*(uint *)(win_offset + 0x2c) & 1) == 0) {
      temp_segment = 0x718;
      func_0x0000873d(0x9e3,win_left,win_top,win_right,win_bottom,*(uint *)(win_offset + 0x2c) >> 7 & 1);
    }
    else {
      temp_segment = 0x718;
      func_0x00008849(0x9e3,win_left,win_top,win_right,win_bottom,*(uint *)(win_offset + 0x2c) >> 7 & 1);
      win_left = win_left + -1;
      win_top = win_top + -1;
    }
  }
  else if ((*(uint *)(win_offset + 0x2c) & 1) == 0) {
    func_0x0000aa4e(0x9e3,0xe);
    func_0x00013b0f(0x9e3,win_left,win_right,win_top);
    inner_top = win_top + 1;
    inner_left = win_left + 1;
    func_0x00013b0f(0x13a5,inner_left,win_right,inner_top);
    content_top = win_top + 2;
    func_0x00014074(0x13a5,win_left,content_top,win_bottom);
    inner_bottom = win_bottom + -1;
    func_0x00014074(0x13a5,inner_left,content_top,inner_bottom);
    func_0x0000aa4e(0x13a5,0);
    func_0x00013b0f(0x9e3,win_left + 2,win_right,inner_bottom);
    func_0x00013b0f(0x13a5,inner_left,win_right,win_bottom);
    win_bottom = win_bottom + -2;
    func_0x00014074(0x13a5,win_right,inner_top,win_bottom);
    func_0x00014074(0x13a5,win_right + -1,content_top,win_bottom);
    func_0x0000aa4e(0x13a5,0xe);
    ui_main_menu_2156(0x9e3,win_left + 0xd,content_top,win_left + 0x1f,inner_bottom);
    ui_main_menu_2156(0x13a5,win_left + 0xe,content_top,win_left + 0x20,inner_bottom);
    func_0x0000aa4e(0x13a5,0);
    ui_main_menu_2156(0x9e3,win_left + 0xe,inner_top,win_left + 0x20,win_bottom);
    ui_main_menu_2156(0x13a5,win_left + 0xf,inner_top,win_left + 0x21,win_bottom);
    win_bottom = win_left + 7;
    func_0x00013b0f(0x13a5,win_bottom,win_left + 0xc,win_top + 8);
    func_0x00014074(0x13a5,win_bottom,win_top + 9,win_top + 0xd);
    func_0x0000aa4e(0x13a5,0xe);
    func_0x00013b0f(0x9e3,win_bottom,win_left + 0x12,win_top + 0xe);
    temp_segment = 0x13a5;
    ui_main_menu_2156(0x13a5,win_left + 0xd,win_top + 9,win_left + 0x11,win_top + 0xd);
  }
  else {
    func_0x0000aa4e(0x9e3,0xe);
    func_0x00013b0f(0x9e3,win_left,win_right,win_top);
    inner_top = win_top + 1;
    func_0x00013b0f(0x13a5,win_left + 0xe,win_right,inner_top);
    content_top = win_top + 2;
    func_0x00014074(0x13a5,win_left,content_top,win_bottom);
    func_0x0000aa4e(0x13a5,0);
    inner_left = win_bottom + -1;
    inner_bottom = win_left + 1;
    func_0x00013b0f(0x9e3,inner_bottom,win_right,inner_left);
    func_0x00013b0f(0x13a5,win_left + 0x23,win_right,win_bottom);
    func_0x00014074(0x13a5,win_right,inner_top,win_bottom + -2);
    func_0x00014074(0x13a5,win_right + -1,content_top,win_bottom + -2);
    func_0x0000aa4e(0x13a5,6);
    func_0x00013b0f(0x9e3,inner_bottom,win_left + 0xb,inner_top);
    func_0x00014074(0x13a5,inner_bottom,inner_top,inner_left);
    func_0x0000aa4e(0x13a5,4);
    func_0x00013b0f(0x9e3,inner_bottom,win_left + 0x22,win_bottom);
    func_0x0000aa4e(0x13a5,0);
    ui_main_menu_2156(0x9e3,win_left + 0xc,inner_top,win_left + 0x1f,inner_left);
    ui_main_menu_2156(0x13a5,win_left + 0xd,inner_top,win_left + 0x20,inner_left);
    func_0x0000aa4e(0x13a5,0xe);
    ui_main_menu_2156(0x9e3,win_left + 0xf,content_top,win_left + 0x21,inner_left);
    ui_main_menu_2156(0x13a5,win_left + 0x10,content_top,win_left + 0x22,inner_left);
    func_0x0000aa4e(0x13a5,0xe);
    win_bottom = win_left + 7;
    func_0x00013b0f(0x9e3,win_bottom,win_left + 0xb,win_top + 8);
    func_0x00014074(0x13a5,win_bottom,win_top + 9,win_top + 0xd);
    func_0x0000aa4e(0x13a5,0);
    func_0x00013b0f(0x9e3,win_bottom,win_left + 0x12,win_top + 0xe);
    temp_segment = 0x13a5;
    ui_main_menu_2156(0x13a5,win_left + 0xc,win_top + 8,win_left + 0x11,win_top + 0xd);
  }
  win_left = ((win_right - win_left) - title_text_width) / 2 + win_left;
  if (((*(uint *)(win_offset + 0x2c) >> 6 & 1) != 0) && (win_left < *(int *)(win_offset + 0x12) + 0xf)) {
    win_left = win_left + 0xf;
  }
  func_0x0000aa4e(temp_segment,0xf);
  func_0x0000ab70(0x9e3,win_left,win_top + 4,*(undefined2 *)(win_offset + 0x1c),
                  *(undefined2 *)(win_offset + 0x1e));
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: ui_window_draw_frame_and_titlebar_near (files_config_check_0551 at c000:0551)
// ----------------------------------------------------------------------------
/**
 * @brief Renders 3D beveled window frame, outer borders, title banner, and close gadget (near frame).
 *
 * Near-callable entry point for ui_window_draw_frame_and_titlebar. Renders window border, title bar,
 * close button gadget, and centered title text.
 *
 * @param caller_cs Far call segment artifact.
 * @param p_window_node Far pointer to window control descriptor structure.
 */
void ui_window_draw_frame_and_titlebar_near(undefined2 caller_cs,undefined4 p_window_node)

{
  int title_text_width;
  int win_right;
  int inner_top;
  int content_top;
  int inner_bottom;
  int win_bottom;
  int inner_left;
  int win_offset;
  undefined2 win_seg;
  undefined2 temp_segment;
  undefined2 win_left;
  undefined2 win_top;
  
  win_seg = (undefined2)((ulong)p_window_node >> 0x10);
  win_offset = (int)p_window_node;
  title_text_width = *(int *)(win_offset + 0x20);
  win_left = *(int *)(win_offset + 0x12);
  win_top = *(int *)(win_offset + 0x14);
  win_right = *(int *)(win_offset + 0x16);
  win_bottom = *(int *)(win_offset + 0x18);
  func_0x0000aa4e();
  if ((*(uint *)(win_offset + 0x2c) >> 6 & 1) == 0) {
    if ((*(uint *)(win_offset + 0x2c) & 1) == 0) {
      temp_segment = 0x718;
      func_0x0000873d(0x9e3,win_left,win_top,win_right,win_bottom,*(uint *)(win_offset + 0x2c) >> 7 & 1);
    }
    else {
      temp_segment = 0x718;
      func_0x00008849(0x9e3,win_left,win_top,win_right,win_bottom,*(uint *)(win_offset + 0x2c) >> 7 & 1);
      win_left = win_left + -1;
      win_top = win_top + -1;
    }
  }
  else if ((*(uint *)(win_offset + 0x2c) & 1) == 0) {
    func_0x0000aa4e(0x9e3,0xe);
    func_0x00013b0f(0x9e3,win_left,win_right,win_top);
    inner_top = win_top + 1;
    inner_left = win_left + 1;
    func_0x00013b0f(0x13a5,inner_left,win_right,inner_top);
    content_top = win_top + 2;
    func_0x00014074(0x13a5,win_left,content_top,win_bottom);
    inner_bottom = win_bottom + -1;
    func_0x00014074(0x13a5,inner_left,content_top,inner_bottom);
    func_0x0000aa4e(0x13a5,0);
    func_0x00013b0f(0x9e3,win_left + 2,win_right,inner_bottom);
    func_0x00013b0f(0x13a5,inner_left,win_right,win_bottom);
    win_bottom = win_bottom + -2;
    func_0x00014074(0x13a5,win_right,inner_top,win_bottom);
    func_0x00014074(0x13a5,win_right + -1,content_top,win_bottom);
    func_0x0000aa4e(0x13a5,0xe);
    ui_main_menu_2156(0x9e3,win_left + 0xd,content_top,win_left + 0x1f,inner_bottom);
    ui_main_menu_2156(0x13a5,win_left + 0xe,content_top,win_left + 0x20,inner_bottom);
    func_0x0000aa4e(0x13a5,0);
    ui_main_menu_2156(0x9e3,win_left + 0xe,inner_top,win_left + 0x20,win_bottom);
    ui_main_menu_2156(0x13a5,win_left + 0xf,inner_top,win_left + 0x21,win_bottom);
    win_bottom = win_left + 7;
    func_0x00013b0f(0x13a5,win_bottom,win_left + 0xc,win_top + 8);
    func_0x00014074(0x13a5,win_bottom,win_top + 9,win_top + 0xd);
    func_0x0000aa4e(0x13a5,0xe);
    func_0x00013b0f(0x9e3,win_bottom,win_left + 0x12,win_top + 0xe);
    temp_segment = 0x13a5;
    ui_main_menu_2156(0x13a5,win_left + 0xd,win_top + 9,win_left + 0x11,win_top + 0xd);
  }
  else {
    func_0x0000aa4e(0x9e3,0xe);
    func_0x00013b0f(0x9e3,win_left,win_right,win_top);
    inner_top = win_top + 1;
    func_0x00013b0f(0x13a5,win_left + 0xe,win_right,inner_top);
    content_top = win_top + 2;
    func_0x00014074(0x13a5,win_left,content_top,win_bottom);
    func_0x0000aa4e(0x13a5,0);
    inner_left = win_bottom + -1;
    inner_bottom = win_left + 1;
    func_0x00013b0f(0x9e3,inner_bottom,win_right,inner_left);
    func_0x00013b0f(0x13a5,win_left + 0x23,win_right,win_bottom);
    func_0x00014074(0x13a5,win_right,inner_top,win_bottom + -2);
    func_0x00014074(0x13a5,win_right + -1,content_top,win_bottom + -2);
    func_0x0000aa4e(0x13a5,6);
    func_0x00013b0f(0x9e3,inner_bottom,win_left + 0xb,inner_top);
    func_0x00014074(0x13a5,inner_bottom,inner_top,inner_left);
    func_0x0000aa4e(0x13a5,4);
    func_0x00013b0f(0x9e3,inner_bottom,win_left + 0x22,win_bottom);
    func_0x0000aa4e(0x13a5,0);
    ui_main_menu_2156(0x9e3,win_left + 0xc,inner_top,win_left + 0x1f,inner_left);
    ui_main_menu_2156(0x13a5,win_left + 0xd,inner_top,win_left + 0x20,inner_left);
    func_0x0000aa4e(0x13a5,0xe);
    ui_main_menu_2156(0x9e3,win_left + 0xf,content_top,win_left + 0x21,inner_left);
    ui_main_menu_2156(0x13a5,win_left + 0x10,content_top,win_left + 0x22,inner_left);
    func_0x0000aa4e(0x13a5,0xe);
    win_bottom = win_left + 7;
    func_0x00013b0f(0x9e3,win_bottom,win_left + 0xb,win_top + 8);
    func_0x00014074(0x13a5,win_bottom,win_top + 9,win_top + 0xd);
    func_0x0000aa4e(0x13a5,0);
    func_0x00013b0f(0x9e3,win_bottom,win_left + 0x12,win_top + 0xe);
    temp_segment = 0x13a5;
    ui_main_menu_2156(0x13a5,win_left + 0xc,win_top + 8,win_left + 0x11,win_top + 0xd);
  }
  win_left = ((win_right - win_left) - title_text_width) / 2 + win_left;
  if (((*(uint *)(win_offset + 0x2c) >> 6 & 1) != 0) && (win_left < *(int *)(win_offset + 0x12) + 0xf)) {
    win_left = win_left + 0xf;
  }
  func_0x0000aa4e(temp_segment,0xf);
  func_0x0000ab70(0x9e3,win_left,win_top + 4,*(undefined2 *)(win_offset + 0x1c),
                  *(undefined2 *)(win_offset + 0x1e));
  return;
}
