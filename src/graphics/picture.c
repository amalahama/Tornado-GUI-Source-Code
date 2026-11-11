// ============================================================================
// Tornado AMP GUI - Subsystem: Planar Mode 12h Picture Loader & UI Control Engine
// Module: src/graphics/picture.c
// Total Functions: 70
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

/**
 * @brief Allocate and initialize UI control node in widget tree (far export) (far at 1f40:000e)
 *
 * Allocates 62-byte UI control structure on heap, zeroes memory via memset, links into widget tree hierarchy, and dispatches initialization message.
 *
 * @param caller_context Caller execution segment context
 * @param ctrl_type Control widget type identifier (1=icon, 2=btn, 3=chk, 4=tgl, 5=grp, 6=lbl, 7=txt, 8=cmb)
 * @param p_parent_ctrl Far pointer to parent UI control node
 * @return int *
 */

int * ui_control_create(undefined2 caller_context,int ctrl_type,undefined4 p_parent_ctrl)

{
  int *p_ctrl_node_1;
  int *p_ctrl_node_2;
  int coord_val_3;
  undefined2 word_val_4;
  uint *p_flags_val_5;
  int *p_ctrl_node_6;
  undefined2 saved_reg_ds;
  bool is_active_7;
  int *p_ctrl_node_8;
  
  g_ui_refresh_pending = 1;
  p_ctrl_node_8 = (int *)scenic_objects_0188(8000,0x3e);
  word_val_4 = (undefined2)((ulong)p_ctrl_node_8 >> 0x10);
  p_ctrl_node_2 = (int *)p_ctrl_node_8;
  if (p_ctrl_node_8 == (int *)0x0) {
    return (int *)0x0;
  }
  sb_driver_0002(0x1e1a,p_ctrl_node_8,0,0x3e);
  is_active_7 = p_parent_ctrl._2_2_ == 0 && (int)p_parent_ctrl == 0;
  if (p_parent_ctrl._2_2_ == 0 && (int)p_parent_ctrl == 0) {
    p_ctrl_node_2[2] = p_parent_ctrl._2_2_;
    p_ctrl_node_2[1] = (int)p_parent_ctrl;
    p_ctrl_node_2[5] = 0;
    p_ctrl_node_2[6] = 0;
  }
  else {
    coord_val_3 = *(int *)((int)p_parent_ctrl + 6);
    p_ctrl_node_2[6] = *(int *)((int)p_parent_ctrl + 8);
    p_ctrl_node_2[5] = coord_val_3;
    *(undefined2 *)((int)p_parent_ctrl + 8) = word_val_4;
    *(int *)((int)p_parent_ctrl + 6) = (int)p_ctrl_node_2;
  }
  p_ctrl_node_6 = (int *)0x316;
  coord_val_3 = 6;
  do {
    if (coord_val_3 == 0) break;
    coord_val_3 = coord_val_3 + -1;
    p_ctrl_node_1 = p_ctrl_node_6;
    p_ctrl_node_6 = p_ctrl_node_6 + 1;
    is_active_7 = ctrl_type == *p_ctrl_node_1;
  } while (!is_active_7);
  if (is_active_7) {
                    /* WARNING: Could not recover jumptable at 0x0001f4b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    p_ctrl_node_8 = (int *)(*(code *)p_ctrl_node_6[5])();
    return p_ctrl_node_8;
  }
  p_ctrl_node_2[0xd] = 6;
  *p_ctrl_node_8 = ctrl_type;
  p_ctrl_node_2[2] = p_parent_ctrl._2_2_;
  p_ctrl_node_2[1] = (int)p_parent_ctrl;
  p_ctrl_node_2[4] = 0;
  p_ctrl_node_2[3] = 0;
  p_ctrl_node_2[0xf] = 0;
  p_ctrl_node_2[0xe] = 0;
  p_ctrl_node_2[8] = 0;
  p_ctrl_node_2[7] = 0;
  p_flags_val_5 = (uint *)(p_ctrl_node_2 + 0x16);
  *p_flags_val_5 = *p_flags_val_5 & 0xffef | 0x10;
  *p_flags_val_5 = *p_flags_val_5 & 0xffdf | 0x20;
  *p_flags_val_5 = *p_flags_val_5 & 0xfffe;
  if (ctrl_type == 8) {
    *p_flags_val_5 = *p_flags_val_5 & 0xffbf | 0x40;
  }
  else {
    p_ctrl_node_2[0x16] = p_ctrl_node_2[0x16] & 0xffbf;
  }
  p_flags_val_5 = (uint *)(p_ctrl_node_2 + 0x16);
  *p_flags_val_5 = *p_flags_val_5 & 0xfff7;
  *p_flags_val_5 = *p_flags_val_5 & 0xff7f;
  *(undefined1 *)(p_ctrl_node_2 + 0x18) = 0;
  *p_flags_val_5 = *p_flags_val_5 & 0xfeff;
  *p_flags_val_5 = *p_flags_val_5 & 0xfbff;
  *p_flags_val_5 = *p_flags_val_5 & 0xfdff;
  *p_flags_val_5 = *p_flags_val_5 & 0xf7ff | 0x800;
  *p_flags_val_5 = *p_flags_val_5 & 0xfff7;
  p_ctrl_node_2[0x19] = 0;
  p_ctrl_node_2[0x1a] = 0;
  p_ctrl_node_2[0x1c] = 0;
  p_ctrl_node_2[0x1b] = 0;
  p_ctrl_node_2[0x1e] = 0;
  p_ctrl_node_2[0x1d] = 0;
  if (p_parent_ctrl._2_2_ == 0 && (int)p_parent_ctrl == 0) {
    p_ctrl_node_2[9] = 0;
    p_ctrl_node_2[10] = 0;
    p_ctrl_node_2[0xb] = 0;
    p_ctrl_node_2[0xc] = 0;
    p_ctrl_node_2[0x12] = 0;
    p_ctrl_node_2[0x13] = 0;
    p_ctrl_node_2[0x14] = 0;
    p_ctrl_node_2[0x15] = 0;
  }
  else {
    p_ctrl_node_2[9] = *(int *)((int)p_parent_ctrl + 0x12);
    p_ctrl_node_2[10] = *(int *)((int)p_parent_ctrl + 0x14);
    p_ctrl_node_2[0xb] = *(int *)((int)p_parent_ctrl + 0x16);
    p_ctrl_node_2[0xc] = *(int *)((int)p_parent_ctrl + 0x18);
    p_ctrl_node_2[0x12] = *(int *)((int)p_parent_ctrl + 0x24);
    p_ctrl_node_2[0x13] = *(int *)((int)p_parent_ctrl + 0x26);
    p_ctrl_node_2[0x14] = *(int *)((int)p_parent_ctrl + 0x28);
    p_ctrl_node_2[0x15] = *(int *)((int)p_parent_ctrl + 0x2a);
  }
  ui_control_dispatch_message(0x2894,p_ctrl_node_8,&stack_ptr_000a);
  return p_ctrl_node_8;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Allocate and initialize UI control node in widget tree (near implementation) (near at 1f40:000f)
 *
 * Allocates 62-byte UI control structure on heap, zeroes memory via memset, links into widget tree hierarchy, and dispatches initialization message.
 *
 * @param caller_context Caller execution segment context
 * @param ctrl_type Control widget type identifier (1=icon, 2=btn, 3=chk, 4=tgl, 5=grp, 6=lbl, 7=txt, 8=cmb)
 * @param p_parent_ctrl Far pointer to parent UI control node
 * @return int *
 */

int * ui_control_create_near(undefined2 caller_context,int ctrl_type,undefined4 p_parent_ctrl)

{
  int *p_ctrl_node_1;
  int *p_ctrl_node_2;
  int coord_val_3;
  undefined2 word_val_4;
  uint *p_flags_val_5;
  int *p_ctrl_node_6;
  undefined2 saved_reg_ds;
  bool is_active_7;
  int *p_ctrl_node_8;
  
  g_ui_refresh_pending = 1;
  p_ctrl_node_8 = (int *)scenic_objects_0188(8000,0x3e);
  word_val_4 = (undefined2)((ulong)p_ctrl_node_8 >> 0x10);
  p_ctrl_node_2 = (int *)p_ctrl_node_8;
  if (p_ctrl_node_8 == (int *)0x0) {
    return (int *)0x0;
  }
  sb_driver_0002(0x1e1a,p_ctrl_node_8,0,0x3e);
  is_active_7 = p_parent_ctrl._2_2_ == 0 && (int)p_parent_ctrl == 0;
  if (p_parent_ctrl._2_2_ == 0 && (int)p_parent_ctrl == 0) {
    p_ctrl_node_2[2] = p_parent_ctrl._2_2_;
    p_ctrl_node_2[1] = (int)p_parent_ctrl;
    p_ctrl_node_2[5] = 0;
    p_ctrl_node_2[6] = 0;
  }
  else {
    coord_val_3 = *(int *)((int)p_parent_ctrl + 6);
    p_ctrl_node_2[6] = *(int *)((int)p_parent_ctrl + 8);
    p_ctrl_node_2[5] = coord_val_3;
    *(undefined2 *)((int)p_parent_ctrl + 8) = word_val_4;
    *(int *)((int)p_parent_ctrl + 6) = (int)p_ctrl_node_2;
  }
  p_ctrl_node_6 = (int *)0x316;
  coord_val_3 = 6;
  do {
    if (coord_val_3 == 0) break;
    coord_val_3 = coord_val_3 + -1;
    p_ctrl_node_1 = p_ctrl_node_6;
    p_ctrl_node_6 = p_ctrl_node_6 + 1;
    is_active_7 = ctrl_type == *p_ctrl_node_1;
  } while (!is_active_7);
  if (is_active_7) {
                    /* WARNING: Could not recover jumptable at 0x0001f4b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    p_ctrl_node_8 = (int *)(*(code *)p_ctrl_node_6[5])();
    return p_ctrl_node_8;
  }
  p_ctrl_node_2[0xd] = 6;
  *p_ctrl_node_8 = ctrl_type;
  p_ctrl_node_2[2] = p_parent_ctrl._2_2_;
  p_ctrl_node_2[1] = (int)p_parent_ctrl;
  p_ctrl_node_2[4] = 0;
  p_ctrl_node_2[3] = 0;
  p_ctrl_node_2[0xf] = 0;
  p_ctrl_node_2[0xe] = 0;
  p_ctrl_node_2[8] = 0;
  p_ctrl_node_2[7] = 0;
  p_flags_val_5 = (uint *)(p_ctrl_node_2 + 0x16);
  *p_flags_val_5 = *p_flags_val_5 & 0xffef | 0x10;
  *p_flags_val_5 = *p_flags_val_5 & 0xffdf | 0x20;
  *p_flags_val_5 = *p_flags_val_5 & 0xfffe;
  if (ctrl_type == 8) {
    *p_flags_val_5 = *p_flags_val_5 & 0xffbf | 0x40;
  }
  else {
    p_ctrl_node_2[0x16] = p_ctrl_node_2[0x16] & 0xffbf;
  }
  p_flags_val_5 = (uint *)(p_ctrl_node_2 + 0x16);
  *p_flags_val_5 = *p_flags_val_5 & 0xfff7;
  *p_flags_val_5 = *p_flags_val_5 & 0xff7f;
  *(undefined1 *)(p_ctrl_node_2 + 0x18) = 0;
  *p_flags_val_5 = *p_flags_val_5 & 0xfeff;
  *p_flags_val_5 = *p_flags_val_5 & 0xfbff;
  *p_flags_val_5 = *p_flags_val_5 & 0xfdff;
  *p_flags_val_5 = *p_flags_val_5 & 0xf7ff | 0x800;
  *p_flags_val_5 = *p_flags_val_5 & 0xfff7;
  p_ctrl_node_2[0x19] = 0;
  p_ctrl_node_2[0x1a] = 0;
  p_ctrl_node_2[0x1c] = 0;
  p_ctrl_node_2[0x1b] = 0;
  p_ctrl_node_2[0x1e] = 0;
  p_ctrl_node_2[0x1d] = 0;
  if (p_parent_ctrl._2_2_ == 0 && (int)p_parent_ctrl == 0) {
    p_ctrl_node_2[9] = 0;
    p_ctrl_node_2[10] = 0;
    p_ctrl_node_2[0xb] = 0;
    p_ctrl_node_2[0xc] = 0;
    p_ctrl_node_2[0x12] = 0;
    p_ctrl_node_2[0x13] = 0;
    p_ctrl_node_2[0x14] = 0;
    p_ctrl_node_2[0x15] = 0;
  }
  else {
    p_ctrl_node_2[9] = *(int *)((int)p_parent_ctrl + 0x12);
    p_ctrl_node_2[10] = *(int *)((int)p_parent_ctrl + 0x14);
    p_ctrl_node_2[0xb] = *(int *)((int)p_parent_ctrl + 0x16);
    p_ctrl_node_2[0xc] = *(int *)((int)p_parent_ctrl + 0x18);
    p_ctrl_node_2[0x12] = *(int *)((int)p_parent_ctrl + 0x24);
    p_ctrl_node_2[0x13] = *(int *)((int)p_parent_ctrl + 0x26);
    p_ctrl_node_2[0x14] = *(int *)((int)p_parent_ctrl + 0x28);
    p_ctrl_node_2[0x15] = *(int *)((int)p_parent_ctrl + 0x2a);
  }
  ui_control_dispatch_message(0x2894,p_ctrl_node_8,&stack_ptr_000a);
  return p_ctrl_node_8;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Recursively destroy UI control node and child hierarchy (far export) (far at 1f40:032e)
 *
 * Traverses child and sibling control links, recursively destroys all child widgets, and frees allocated control memory via crt_operator_delete.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control structure to destroy
 * @return void
 */

void ui_control_destroy(undefined2 caller_context,int *p_ctrl)

{
  char *p_text_cursor_1;
  code *p_text_cursor_2;
  char char_code_3;
  int saved_reg_bp;
  int saved_reg_di;
  undefined2 word_val_4;
  undefined2 saved_reg_ss;
  
  if (p_ctrl._2_2_ == 0 && (int *)p_ctrl == (int *)0x0) {
    p_text_cursor_2 = (code *)swi(0x3f);
    char_code_3 = (*p_text_cursor_2)(0x134a);
    p_text_cursor_1 = (char *)(saved_reg_bp + saved_reg_di + 0x6c5);
    *p_text_cursor_1 = *p_text_cursor_1 + char_code_3;
  }
  else {
    if (((int *)p_ctrl)[6] != 0 || ((int *)p_ctrl)[5] != 0) {
      ui_control_destroy(8000,((int *)p_ctrl)[5],((int *)p_ctrl)[6]);
    }
    if (((int *)p_ctrl)[4] != 0 || ((int *)p_ctrl)[3] != 0) {
      ui_control_destroy(8000,((int *)p_ctrl)[3],((int *)p_ctrl)[4]);
    }
    word_val_4 = 8000;
    if (((int *)p_ctrl)[0xf] != 0 || ((int *)p_ctrl)[0xe] != 0) {
      word_val_4 = 0x1e1a;
      scenic_objects_02e2(8000,((int *)p_ctrl)[0xe],((int *)p_ctrl)[0xf]);
    }
    if (*p_ctrl == 10) {
      text_draw_0a0c(word_val_4,(int *)p_ctrl,p_ctrl._2_2_);
      word_val_4 = 0x225a;
    }
    else if (*p_ctrl == 0xb) {
      text_draw_0a4c(word_val_4,(int *)p_ctrl,p_ctrl._2_2_);
      word_val_4 = 0x225a;
    }
    scenic_objects_02e2(word_val_4,(int *)p_ctrl,p_ctrl._2_2_);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Recursively destroy UI control node and child hierarchy (near implementation) (near at 1f40:032f)
 *
 * Traverses child and sibling control links, recursively destroys all child widgets, and frees allocated control memory via crt_operator_delete.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control structure to destroy
 * @return void
 */

void ui_control_destroy_near(undefined2 caller_context,int *p_ctrl)

{
  char *p_text_cursor_1;
  code *p_text_cursor_2;
  char char_code_3;
  int saved_reg_bp;
  int saved_reg_di;
  undefined2 word_val_4;
  undefined2 saved_reg_ss;
  
  if (p_ctrl._2_2_ == 0 && (int *)p_ctrl == (int *)0x0) {
    p_text_cursor_2 = (code *)swi(0x3f);
    char_code_3 = (*p_text_cursor_2)(0x134a);
    p_text_cursor_1 = (char *)(saved_reg_bp + saved_reg_di + 0x6c4);
    *p_text_cursor_1 = *p_text_cursor_1 + char_code_3;
  }
  else {
    if (((int *)p_ctrl)[6] != 0 || ((int *)p_ctrl)[5] != 0) {
      ui_control_destroy(8000,((int *)p_ctrl)[5],((int *)p_ctrl)[6]);
    }
    if (((int *)p_ctrl)[4] != 0 || ((int *)p_ctrl)[3] != 0) {
      ui_control_destroy(8000,((int *)p_ctrl)[3],((int *)p_ctrl)[4]);
    }
    word_val_4 = 8000;
    if (((int *)p_ctrl)[0xf] != 0 || ((int *)p_ctrl)[0xe] != 0) {
      word_val_4 = 0x1e1a;
      scenic_objects_02e2(8000,((int *)p_ctrl)[0xe],((int *)p_ctrl)[0xf]);
    }
    if (*p_ctrl == 10) {
      text_draw_0a0c(word_val_4,(int *)p_ctrl,p_ctrl._2_2_);
      word_val_4 = 0x225a;
    }
    else if (*p_ctrl == 0xb) {
      text_draw_0a4c(word_val_4,(int *)p_ctrl,p_ctrl._2_2_);
      word_val_4 = 0x225a;
    }
    scenic_objects_02e2(word_val_4,(int *)p_ctrl,p_ctrl._2_2_);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Invalidate control bounding rectangle and queue for redraw (far export) (far at 1f40:03e2)
 *
 * Marks UI control as dirty, calculates bounding rectangle extents, and queues region for redrawing during next screen update cycle.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control structure to invalidate
 * @return void
 */

void ui_control_invalidate(undefined2 caller_context,undefined4 p_ctrl)

{
  char *p_text_cursor_1;
  code *p_text_cursor_2;
  char char_code_3;
  int coord_val_4;
  int saved_reg_bp;
  undefined2 *p_flags_val_5;
  undefined2 *p_flags_val_6;
  int coord_val_7;
  int saved_reg_di;
  undefined2 word_val_8;
  undefined2 word_val_9;
  undefined2 saved_reg_ss;
  
  p_flags_val_5 = (undefined2 *)(saved_reg_bp + 1);
  p_flags_val_6 = (undefined2 *)&stack_ptr_fffe;
  if (p_ctrl._2_2_ == 0 && (int)p_ctrl == 0) {
    p_text_cursor_2 = (code *)swi(0x3f);
    char_code_3 = (*p_text_cursor_2)(0x13c4);
    p_text_cursor_1 = (char *)((int)p_flags_val_5 + saved_reg_di + 0x6c4);
    *p_text_cursor_1 = *p_text_cursor_1 + char_code_3;
  }
  else {
    if (*(int *)((int)p_ctrl + 4) == 0 && *(int *)((int)p_ctrl + 2) == 0) {
      p_text_cursor_2 = (code *)swi(0x3f);
      char_code_3 = (*p_text_cursor_2)(0x1363);
      p_text_cursor_1 = (char *)((int)p_flags_val_5 + saved_reg_di + 0x6c4);
      *p_text_cursor_1 = *p_text_cursor_1 + char_code_3;
      p_flags_val_6 = p_flags_val_5;
    }
    else {
      coord_val_7 = 0;
      while ((coord_val_7 < 10 && (p_flags_val_6[-0x33] != g_active_flightplan_id || p_flags_val_6[-0x34] != g_active_waypoint_index))) {
        word_val_8 = (undefined2)((ulong)*(undefined4 *)(p_flags_val_6 + 3) >> 0x10);
        coord_val_4 = (int)*(undefined4 *)(p_flags_val_6 + 3);
        if (*(int *)(coord_val_4 + 4) == 0 && *(int *)(coord_val_4 + 2) == 0) {
          p_text_cursor_2 = (code *)swi(0x3f);
          char_code_3 = (*p_text_cursor_2)(0x1382);
          p_flags_val_6 = (undefined2 *)*p_flags_val_6;
          p_text_cursor_1 = (char *)((int)p_flags_val_6 + saved_reg_di + 0x6c4);
          *p_text_cursor_1 = *p_text_cursor_1 + char_code_3;
        }
        word_val_9 = (undefined2)((ulong)*(undefined4 *)(p_flags_val_6 + -0x34) >> 0x10);
        coord_val_4 = (int)*(undefined4 *)(p_flags_val_6 + -0x34);
        word_val_8 = *(undefined2 *)(coord_val_4 + 2);
        p_flags_val_6[-0x33] = *(undefined2 *)(coord_val_4 + 4);
        p_flags_val_6[-0x34] = word_val_8;
        coord_val_7 = coord_val_7 + 1;
      }
      if (9 < coord_val_7) {
        p_text_cursor_2 = (code *)swi(0x3f);
        char_code_3 = (*p_text_cursor_2)(0x13a1);
        p_flags_val_6 = (undefined2 *)*p_flags_val_6;
        p_text_cursor_1 = (char *)((int)p_flags_val_6 + saved_reg_di + 0x6c4);
        *p_text_cursor_1 = *p_text_cursor_1 + char_code_3;
      }
    }
    ui_control_dispatch_message(8000,p_flags_val_6[3],p_flags_val_6[4]);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Invalidate control bounding rectangle and queue for redraw (near implementation) (near at 1f40:03e3)
 *
 * Marks UI control as dirty, calculates bounding rectangle extents, and queues region for redrawing during next screen update cycle.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control structure to invalidate
 * @return void
 */

void ui_control_invalidate_near(undefined2 caller_context,undefined4 p_ctrl)

{
  char *p_text_cursor_1;
  code *p_text_cursor_2;
  char char_code_3;
  int coord_val_4;
  undefined2 *saved_reg_bp;
  undefined2 *p_flags_val_5;
  int coord_val_6;
  int saved_reg_di;
  undefined2 word_val_7;
  undefined2 word_val_8;
  undefined2 saved_reg_ss;
  
  p_flags_val_5 = (undefined2 *)&stack_ptr_fffe;
  if (p_ctrl._2_2_ == 0 && (int)p_ctrl == 0) {
    p_text_cursor_2 = (code *)swi(0x3f);
    char_code_3 = (*p_text_cursor_2)(0x13c4);
    p_text_cursor_1 = (char *)((int)saved_reg_bp + saved_reg_di + 0x6c4);
    *p_text_cursor_1 = *p_text_cursor_1 + char_code_3;
  }
  else {
    if (*(int *)((int)p_ctrl + 4) == 0 && *(int *)((int)p_ctrl + 2) == 0) {
      p_text_cursor_2 = (code *)swi(0x3f);
      char_code_3 = (*p_text_cursor_2)(0x1363);
      p_text_cursor_1 = (char *)((int)saved_reg_bp + saved_reg_di + 0x6c4);
      *p_text_cursor_1 = *p_text_cursor_1 + char_code_3;
      p_flags_val_5 = saved_reg_bp;
    }
    else {
      coord_val_6 = 0;
      while ((coord_val_6 < 10 && (p_flags_val_5[-0x33] != g_active_flightplan_id || p_flags_val_5[-0x34] != g_active_waypoint_index))) {
        word_val_7 = (undefined2)((ulong)*(undefined4 *)(p_flags_val_5 + 3) >> 0x10);
        coord_val_4 = (int)*(undefined4 *)(p_flags_val_5 + 3);
        if (*(int *)(coord_val_4 + 4) == 0 && *(int *)(coord_val_4 + 2) == 0) {
          p_text_cursor_2 = (code *)swi(0x3f);
          char_code_3 = (*p_text_cursor_2)(0x1382);
          p_flags_val_5 = (undefined2 *)*p_flags_val_5;
          p_text_cursor_1 = (char *)((int)p_flags_val_5 + saved_reg_di + 0x6c4);
          *p_text_cursor_1 = *p_text_cursor_1 + char_code_3;
        }
        word_val_8 = (undefined2)((ulong)*(undefined4 *)(p_flags_val_5 + -0x34) >> 0x10);
        coord_val_4 = (int)*(undefined4 *)(p_flags_val_5 + -0x34);
        word_val_7 = *(undefined2 *)(coord_val_4 + 2);
        p_flags_val_5[-0x33] = *(undefined2 *)(coord_val_4 + 4);
        p_flags_val_5[-0x34] = word_val_7;
        coord_val_6 = coord_val_6 + 1;
      }
      if (9 < coord_val_6) {
        p_text_cursor_2 = (code *)swi(0x3f);
        char_code_3 = (*p_text_cursor_2)(0x13a1);
        p_flags_val_5 = (undefined2 *)*p_flags_val_5;
        p_text_cursor_1 = (char *)((int)p_flags_val_5 + saved_reg_di + 0x6c4);
        *p_text_cursor_1 = *p_text_cursor_1 + char_code_3;
      }
    }
    ui_control_dispatch_message(8000,p_flags_val_5[3],p_flags_val_5[4]);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Master UI control message and event dispatch engine (far export) (far at 1f40:04c0)
 *
 * Core event dispatcher for UI control hierarchy. Handles paint, mouse click, keyboard navigation, focus change, layout, and command notifications across 34 message classes.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to target UI control node
 * @param p_msg_args Far pointer to event message argument packet
 * @return uint
 */

/* WARNING: Instruction at (ram,0x000104bc) overlaps instruction at (ram,0x000104bb)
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

uint ui_control_dispatch_message(undefined2 caller_context,int p_ctrl,int p_msg_args,uint *arg_param_4,undefined1 arg_param_5,
                  undefined2 arg_param_6,undefined2 arg_param_7,byte arg_param_8,undefined2 arg_param_9,
                  undefined1 arg_param_10)

{
  int *p_ctrl_node_1;
  byte *p_pixel_plane_2;
  char *p_text_cursor_3;
  uint *p_flags_val_4;
  undefined2 *p_flags_val_5;
  char *p_text_cursor_6;
  undefined1 word_val_7;
  int coord_val_8;
  int coord_val_9;
  int coord_val_10;
  code *p_text_cursor_11;
  int *p_ctrl_node_12;
  byte is_active_13;
  char char_code_14;
  undefined1 *p_flags_val_15;
  int coord_val_16;
  int coord_val_17;
  int coord_val_18;
  uint word_val_19;
  uint reg_cx_in;
  undefined1 word_val_20;
  uint reg_dx_in;
  uint reg_dx_ret;
  undefined1 word_val_25;
  byte *p_pixel_plane_21;
  undefined2 *p_flags_val_22;
  char *p_text_cursor_23;
  char char_code_26;
  uint *p_flags_val_24;
  byte is_active_27;
  undefined1 *p_flags_val_28;
  undefined1 *p_flags_val_29;
  undefined1 *p_flags_val_30;
  undefined1 *p_flags_val_31;
  undefined1 *p_flags_val_32;
  undefined1 *p_flags_val_33;
  int *p_ctrl_node_34;
  int *p_ctrl_node_35;
  undefined1 *p_flags_val_36;
  int *p_ctrl_node_37;
  undefined1 *p_flags_val_38;
  int *p_ctrl_node_39;
  undefined1 *p_flags_val_40;
  int *p_ctrl_node_41;
  int *p_ctrl_node_42;
  int *p_ctrl_node_43;
  int *p_ctrl_node_44;
  int *p_ctrl_node_45;
  int *p_ctrl_node_46;
  int *p_ctrl_node_47;
  int *p_ctrl_node_48;
  int *p_ctrl_node_49;
  int *p_ctrl_node_50;
  int *p_ctrl_node_51;
  int saved_reg_bp;
  int *p_ctrl_node_52;
  uint word_val_53;
  int coord_val_54;
  uint *saved_reg_si;
  char *p_text_cursor_55;
  uint *p_flags_val_56;
  uint *p_flags_val_57;
  undefined2 word_val_58;
  undefined2 word_val_59;
  uint saved_reg_es;
  undefined2 word_val_60;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  byte reg_af_in;
  bool is_active_61;
  bool is_active_62;
  bool is_active_63;
  undefined4 word_val_64;
  long long_accum_65;
  int stack_arg_base;
  undefined1 word_val_66;
  byte stack_byte_7;
  undefined2 stack_word_6;
  undefined2 stack_word_4;
  undefined2 stack_word_2;
  
  word_val_66 = arg_param_7._1_1_;
  word_val_25 = (undefined1)arg_param_7;
  p_ctrl_node_52 = (int *)(saved_reg_bp + 1);
  stack_word_2._0_1_ = (char)p_ctrl_node_52;
  stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_52 >> 8);
  p_ctrl_node_51 = &stack_word_2;
  stack_word_2 = p_ctrl_node_52;
  if (p_msg_args == 0 && p_ctrl == 0) {
    p_text_cursor_11 = (code *)swi(0x3f);
    char_code_14 = (*p_text_cursor_11)(0x13d8);
    *(char *)((int)stack_word_2 + (int)(arg_param_4 + 0x362)) =
         *(char *)((int)stack_word_2 + (int)(arg_param_4 + 0x362)) + char_code_14;
    reg_dx_in = reg_dx_ret;
    p_ctrl_node_51 = stack_word_2;
  }
  p_ctrl_node_51[-0x30] = 0;
  p_ctrl_node_51[-0x2f] = 0;
  p_flags_val_57 = arg_param_4;
LAB_1f40_04ed:
  do {
    p_flags_val_56 = p_flags_val_57 + 1;
    word_val_19 = *p_flags_val_57;
    p_ctrl_node_51[-0x2a] = word_val_19;
    if (0x21 < word_val_19) {
      word_val_19 = ui_control_default_handler();
      return word_val_19;
    }
    p_flags_val_24 = (uint *)(word_val_19 * 2);
    is_active_63 = (int)word_val_19 < 0 != (int)p_flags_val_24 < 0;
    word_val_60 = 0x1000;
    char_code_14 = (char)word_val_19;
    word_val_20 = (undefined1)reg_dx_in;
    char_code_26 = (char)(reg_dx_in >> 8);
    is_active_27 = (byte)((uint)p_flags_val_24 >> 8);
    stack_word_6._0_1_ = (undefined1)saved_reg_ss;
    word_val_7 = (undefined1)stack_word_6;
    stack_word_6._1_1_ = (byte)((uint)saved_reg_ss >> 8);
    is_active_13 = stack_word_6._1_1_;
    arg_param_7._0_1_ = (undefined1)saved_reg_ds;
    arg_param_7._1_1_ = (undefined1)((uint)saved_reg_ds >> 8);
    p_flags_val_57 = p_flags_val_56;
    switch(word_val_19) {
    case 0:
      goto switchD_1000_f905_caseD_3;
    case 1:
      return word_val_19;
    default:
      stack_word_2._0_1_ = 7;
      stack_word_2._1_1_ = 0xeb;
      func_0x000125aa();
      goto LAB_1e4c_0612;
    case 3:
      goto switchD_1000_f905_caseD_3;
    case 4:
      stack_word_2._0_1_ = 0xa4;
      stack_word_2._1_1_ = 0x6e;
      char_code_14 = ui_control_process_command();
      *(undefined2 *)0xe8b = *(undefined2 *)0xe8b;
      p_text_cursor_3 = (char *)((int)p_ctrl_node_51 + (int)p_flags_val_56 + -0x13f);
      *p_text_cursor_3 = *p_text_cursor_3 + char_code_14;
      p_ctrl_node_12 = (int *)((int)*(undefined4 *)0xcd3e + 0x5e + reg_cx_in * 2);
      *p_ctrl_node_12 = *p_ctrl_node_12 + 1;
      stack_word_2._0_1_ = 0x1c;
      stack_word_2._1_1_ = 0x6f;
      word_val_19 = flightplan_05da();
      return word_val_19;
    case 6:
      coord_val_18 = CONCAT11(0x76,word_val_20);
      goto code_r0x00012ee2;
    case 7:
      if (*(uint *)0x0 == word_val_19) {
        p_ctrl_node_12 = (int *)((int)*(undefined4 *)0xcd3e + 0x46 + (iRam0002fe80 + -2) * 2);
        *p_ctrl_node_12 = *p_ctrl_node_12 + 1;
      }
      else {
        word_val_19 = (iRam0002fe80 + -2) * 2;
        p_ctrl_node_12 = (int *)((int)*(undefined4 *)0xcd3e + 0x56 + word_val_19);
        *p_ctrl_node_12 = *p_ctrl_node_12 + 1;
      }
      return word_val_19;
    case 9:
      coord_val_18 = CONCAT11(0x78,word_val_20);
      goto code_r0x00012ee2;
    case 10:
      stack_word_2._0_1_ = 0;
      stack_word_2._1_1_ = 0x10;
      stack_word_4._0_1_ = 0xa9;
      stack_word_4._1_1_ = 0x70;
      flightplan_2c6b();
      stack_word_2._0_1_ = 0xb0;
      stack_word_2._1_1_ = 0x70;
      flightplan_05da();
      return 1;
    case 0xc:
      goto LAB_13f2_168e;
    case 0xd:
      if (((int)reg_dx_in < 0) || (((int)reg_dx_in < 1 && (word_val_19 == 0)))) {
        stack_word_4._0_1_ = 0xc2;
        stack_word_4._1_1_ = 0x12;
        stack_word_6._0_1_ = 2;
        stack_word_6._1_1_ = 0;
        p_text_cursor_11 = (code *)swi(0x3f);
        stack_word_2._0_1_ = (undefined1)arg_param_7;
        stack_word_2._1_1_ = arg_param_7._1_1_;
        word_val_19 = (*p_text_cursor_11)();
        p_text_cursor_3 = (char *)((int)p_flags_val_56 + *p_ctrl_node_51 + 0x6c4);
        *p_text_cursor_3 = *p_text_cursor_3 + (char)word_val_19;
      }
      else {
        stack_word_2._0_1_ = 0;
        stack_word_2._1_1_ = 0x10;
        stack_word_4._0_1_ = 0xa0;
        stack_word_4._1_1_ = 0xec;
        text_draw_0fed();
        stack_word_2._0_1_ = (char)p_ctrl_node_51[-0x38];
        stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_51[-0x38] >> 8);
        stack_word_4._0_1_ = 0x5a;
        stack_word_4._1_1_ = 0x22;
        stack_word_6._0_1_ = 0xa8;
        stack_word_6._1_1_ = 0xec;
        long_accum_65 = gameplay_ipc_007c();
        *(undefined2 *)0x1244 = (int)((ulong)long_accum_65 >> 0x10);
        *(undefined2 *)0x1242 = (int)long_accum_65;
        if (long_accum_65 == 0) {
          stack_word_2._0_1_ = (char)p_ctrl_node_51[-0x37];
          stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_51[-0x37] >> 8);
          stack_word_4._0_1_ = (char)p_ctrl_node_51[-0x38];
          stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_51[-0x38] >> 8);
          stack_byte_7 = 0x12;
          stack_word_6._0_1_ = (undefined1)arg_param_7;
          stack_word_6._1_1_ = arg_param_7._1_1_;
          waypoints_00be(0x277e,(char)(p_ctrl_node_51 + -0x36));
          stack_word_4 = p_ctrl_node_51 + -0x36;
          stack_word_6._0_1_ = 2;
          stack_word_6._1_1_ = 0;
          p_text_cursor_11 = (code *)swi(0x3f);
          stack_word_2._0_1_ = word_val_7;
          stack_word_2._1_1_ = is_active_13;
          word_val_19 = (*p_text_cursor_11)();
          p_text_cursor_3 = (char *)((int)p_flags_val_56 + *p_ctrl_node_51 + 0x6c4);
          *p_text_cursor_3 = *p_text_cursor_3 + (char)word_val_19;
        }
        else {
          *(int *)0x1248 = *(int *)0x1244 + 1;
          *(undefined2 *)0x1246 = 0;
          stack_word_4._0_1_ = 0x70;
          stack_word_4._1_1_ = 0x12;
          stack_word_6._0_1_ = (undefined1)p_ctrl_node_51[-3];
          stack_word_6._1_1_ = (byte)((uint)p_ctrl_node_51[-3] >> 8);
          stack_byte_7 = (byte)((uint)p_ctrl_node_51[-4] >> 8);
          stack_word_2._0_1_ = (undefined1)arg_param_7;
          stack_word_2._1_1_ = arg_param_7._1_1_;
          long_accum_65 = airfields_00c4(0x7e,(char)p_ctrl_node_51[-4]);
          p_ctrl_node_51[-1] = (int)((ulong)long_accum_65 >> 0x10);
          p_ctrl_node_51[-2] = (int)long_accum_65;
          if (long_accum_65 == 0) {
            stack_word_4._0_1_ = 0x91;
            stack_word_4._1_1_ = 0x12;
            stack_word_6._0_1_ = 2;
            stack_word_6._1_1_ = 0;
            p_text_cursor_11 = (code *)swi(0x3f);
            stack_word_2._0_1_ = (undefined1)arg_param_7;
            stack_word_2._1_1_ = arg_param_7._1_1_;
            char_code_14 = (*p_text_cursor_11)();
            p_text_cursor_3 = (char *)((int)p_flags_val_56 + *p_ctrl_node_51 + 0x6c4);
            *p_text_cursor_3 = *p_text_cursor_3 + char_code_14;
            *p_ctrl_node_51 = *(int *)0x1244;
            p_ctrl_node_51[-1] = *(undefined2 *)0x1242;
            p_ctrl_node_51[-2] = 0x25e7;
            p_ctrl_node_51[-3] = 0xedfb;
            word_val_19 = gameplay_ipc_021f();
            *(undefined2 *)0x1242 = 0;
            *(undefined2 *)0x1244 = 0;
          }
          else {
            stack_word_2._0_1_ = (char)((ulong)long_accum_65 >> 0x10);
            stack_word_2._1_1_ = (byte)((ulong)long_accum_65 >> 0x18);
            stack_word_4._0_1_ = (char)long_accum_65;
            stack_word_4._1_1_ = (byte)((ulong)long_accum_65 >> 8);
            stack_word_6._0_1_ = 1;
            stack_word_6._1_1_ = 0;
            stack_byte_7 = (byte)((uint)p_ctrl_node_51[-0x38] >> 8);
            time_clock_016a(0x25e7,(char)*(undefined2 *)0x1246,(char)*(undefined2 *)0x1248,
                          (char)p_ctrl_node_51[-0x38]);
            stack_word_2._0_1_ = (char)p_ctrl_node_51[-1];
            stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_51[-1] >> 8);
            stack_word_4._0_1_ = (char)p_ctrl_node_51[-2];
            stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_51[-2] >> 8);
            stack_word_6._0_1_ = 0x25;
            stack_word_6._1_1_ = 0x26;
            stack_byte_7 = 0xed;
            airfields_0006();
            stack_word_2._0_1_ = (char)*(undefined2 *)0x1248;
            stack_word_2._1_1_ = (byte)((uint)*(undefined2 *)0x1248 >> 8);
            stack_word_4._0_1_ = 4;
            stack_word_4._1_1_ = 0;
            stack_word_6._0_1_ = 0x80;
            stack_word_6._1_1_ = 0;
            stack_byte_7 = 0x25;
            log_file_0028(0xe7);
            p_ctrl_node_51[-0x40] = 0;
            p_ctrl_node_51[-0x3e] = 0;
            p_ctrl_node_51[-0x3d] = (int)saved_reg_si;
            p_ctrl_node_52 = p_ctrl_node_51 + -0x40;
            stack_word_4._0_1_ = (char)p_ctrl_node_52;
            stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_52 >> 8);
            stack_byte_7 = stack_word_4._1_1_;
            stack_word_6._0_1_ = word_val_7;
            stack_word_6._1_1_ = is_active_13;
            stack_word_2._0_1_ = word_val_7;
            stack_word_2._1_1_ = is_active_13;
            pilot_log_007a(0xec,0x80,(char)stack_word_4);
            stack_word_4 = p_ctrl_node_52;
            if ((char)p_ctrl_node_51[-0x40] == '\0') {
              *(undefined1 *)((int)p_ctrl_node_51 + -0x7f) = 2;
              p_ctrl_node_51[-0x3e] = -0x7f80;
              p_ctrl_node_52 = p_ctrl_node_51 + -0x40;
              stack_word_4._0_1_ = (char)p_ctrl_node_52;
              stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_52 >> 8);
              stack_byte_7 = stack_word_4._1_1_;
              stack_word_6._0_1_ = word_val_7;
              stack_word_6._1_1_ = is_active_13;
              stack_word_2._0_1_ = word_val_7;
              stack_word_2._1_1_ = is_active_13;
              word_val_19 = pilot_log_007a(0xd1,0x80,(char)stack_word_4);
              stack_word_4 = p_ctrl_node_52;
              if ((char)p_ctrl_node_51[-0x40] != '\0') {
                stack_word_4._0_1_ = 0x73;
                stack_word_4._1_1_ = 0x12;
                stack_word_6._0_1_ = 2;
                stack_word_6._1_1_ = 0;
                p_text_cursor_11 = (code *)swi(0x3f);
                stack_word_2._0_1_ = (undefined1)arg_param_7;
                stack_word_2._1_1_ = arg_param_7._1_1_;
                word_val_19 = (*p_text_cursor_11)();
                p_text_cursor_3 = (char *)((int)p_flags_val_56 + *p_ctrl_node_51 + 0x6c4);
                *p_text_cursor_3 = *p_text_cursor_3 + (char)word_val_19;
              }
              *(undefined2 *)0x124e = 1;
            }
            else {
              stack_word_2._0_1_ = (char)p_ctrl_node_51[-0x40];
              stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_51[-0x40] >> 8);
              stack_word_6._0_1_ = 0x83;
              stack_word_6._1_1_ = 0x12;
              stack_byte_7 = is_active_13;
              stack_word_4._0_1_ = (undefined1)arg_param_7;
              stack_word_4._1_1_ = arg_param_7._1_1_;
              waypoints_00be(0xd1,(char)(p_ctrl_node_51 + -0x36));
              stack_word_4 = p_ctrl_node_51 + -0x36;
              stack_word_6._0_1_ = 2;
              stack_word_6._1_1_ = 0;
              p_text_cursor_11 = (code *)swi(0x3f);
              stack_word_2._0_1_ = word_val_7;
              stack_word_2._1_1_ = is_active_13;
              char_code_14 = (*p_text_cursor_11)();
              p_text_cursor_3 = (char *)((int)p_flags_val_56 + *p_ctrl_node_51 + 0x6c4);
              *p_text_cursor_3 = *p_text_cursor_3 + char_code_14;
              *p_ctrl_node_51 = *(int *)0x1244;
              p_ctrl_node_51[-1] = *(undefined2 *)0x1242;
              p_ctrl_node_51[-2] = 0x2696;
              p_ctrl_node_51[-3] = 0xedcc;
              word_val_19 = gameplay_ipc_021f();
              *(undefined2 *)0x1242 = 0;
              *(undefined2 *)0x1244 = 0;
            }
          }
        }
      }
      return word_val_19;
    case 0xe:
      goto switchD_1000_f905_caseD_e;
    case 0xf:
      return word_val_19;
    case 0x10:
      stack_word_2._0_1_ = 0;
      stack_word_2._1_1_ = 0x10;
      stack_word_4._0_1_ = 0x13;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x29;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x40;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x55;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x6c;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x7d;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x94;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0xa9;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0xbf;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0xd2;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0xe7;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0xfb;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x10;
      stack_word_4._1_1_ = 0xa4;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x21;
      stack_word_4._1_1_ = 0xa4;
      map_view_10f6();
      word_val_19 = map_view_0c05();
      return word_val_19;
    case 0x11:
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
    case 0x1b:
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_24 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_26;
      *(uint *)((int)p_ctrl_node_51 + (int)saved_reg_si) =
           *(uint *)((int)p_ctrl_node_51 + (int)saved_reg_si) ^ (uint)saved_reg_si;
      word_val_53 = (uint)saved_reg_si ^ *saved_reg_si;
      p_flags_val_15 = (undefined1 *)(word_val_19 ^ 0x3736);
      coord_val_18 = (int)p_flags_val_24 + 1;
      coord_val_16 = word_val_53 + 1;
      stack_word_2._1_1_ = (byte)&stack_ptr_0001;
      stack_word_4._1_1_ = (byte)p_flags_val_15;
      stack_word_2._0_1_ = (char)((uint)p_flags_val_15 >> 8);
      *(char *)(word_val_53 + 0x46) = *(char *)(word_val_53 + 0x46) + (char)(reg_dx_in + 1);
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      p_text_cursor_3 = (char *)((int)p_ctrl_node_51 + word_val_53 + 0x54);
      *p_text_cursor_3 = *p_text_cursor_3 + (char)coord_val_18;
      p_flags_val_24 = p_flags_val_24 + 1;
      is_active_13 = (byte)(reg_dx_in + 1 >> 8);
      *(byte *)((int)p_flags_val_24 + coord_val_16) = *(byte *)((int)p_flags_val_24 + coord_val_16) ^ is_active_13;
      *(byte *)((int)p_flags_val_24 + coord_val_16) = *(byte *)((int)p_flags_val_24 + coord_val_16) ^ is_active_13;
      p_pixel_plane_21 = &stack_byte_7;
      *(byte *)p_flags_val_24 = (char)*p_flags_val_24 + stack_word_4._1_1_;
      word_val_19 = CONCAT11((undefined1)p_ctrl,caller_context._1_1_);
      if (word_val_53 == 0xfffe) {
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_pixel_plane_2 = p_flags_val_15 + (int)&stack_byte_7;
        is_active_13 = *p_pixel_plane_2;
        *p_pixel_plane_2 = *p_pixel_plane_2 + stack_word_2._1_1_;
        *(uint *)(p_flags_val_15 + (int)&stack_byte_7) =
             (*(int *)(p_flags_val_15 + (int)&stack_byte_7) - word_val_19) - (uint)CARRY1(is_active_13,stack_word_2._1_1_);
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
      }
      else {
        word_val_7 = in(CONCAT11((char)((uint)&stack_ptr_0001 >> 8),stack_word_2._1_1_));
        *p_flags_val_15 = word_val_7;
        p_flags_val_15[0x73] = p_flags_val_15[0x73] & caller_context._1_1_;
        p_flags_val_15[0x6f] = p_flags_val_15[0x6f] & stack_word_2._1_1_;
        p_pixel_plane_21 = (byte *)CONCAT11(arg_param_4._0_1_,p_msg_args._1_1_);
        p_flags_val_15 = (undefined1 *)CONCAT11(word_val_25,arg_param_6._1_1_);
        word_val_19 = CONCAT11(arg_param_10,arg_param_9._1_1_);
        *(byte *)((int)p_pixel_plane_21 + 0x6f) = *(byte *)((int)p_pixel_plane_21 + 0x6f) & arg_param_8;
        p_pixel_plane_2 = (byte *)((int)p_pixel_plane_21 + CONCAT11(arg_param_5,arg_param_4._1_1_) + 0x65);
        *p_pixel_plane_2 = *p_pixel_plane_2 & arg_param_8;
        if (*p_pixel_plane_2 != 0) {
          *(byte *)((int)p_pixel_plane_21 + 0x6f) = *(byte *)((int)p_pixel_plane_21 + 0x6f) & arg_param_8;
          p_pixel_plane_2 = p_flags_val_15 + (int)p_pixel_plane_21 + 0x61;
          *p_pixel_plane_2 = *p_pixel_plane_2 & arg_param_8;
          p_flags_val_22 = (undefined2 *)((int)p_pixel_plane_21 + 1);
          out(*p_pixel_plane_21,CONCAT11(arg_param_8,word_val_66));
          if (*p_pixel_plane_2 == 0) {
            p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
            p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
            *(uint *)(p_flags_val_15 + (int)p_flags_val_22) = *(int *)(p_flags_val_15 + (int)p_flags_val_22) + word_val_19;
            *(uint *)(p_flags_val_15 + (int)p_flags_val_22) = *(int *)(p_flags_val_15 + (int)p_flags_val_22) + word_val_19;
            *(uint *)(p_flags_val_15 + (int)p_flags_val_22) = *(int *)(p_flags_val_15 + (int)p_flags_val_22) + word_val_19;
            p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
            p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
            p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
            p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
            p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
            p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
          }
          else {
            p_flags_val_5 = p_flags_val_22;
            p_flags_val_22 = (undefined2 *)((int)p_pixel_plane_21 + 3);
            out(*p_flags_val_5,CONCAT11(arg_param_8,word_val_66));
            p_flags_val_4 = (uint *)(CONCAT11((undefined1)p_msg_args,p_ctrl._1_1_) + 0x73);
            coord_val_18 = ((uint)&stack_ptr_0015 & 3) - (*p_flags_val_4 & 3);
            *p_flags_val_4 = *p_flags_val_4 + (uint)(0 < coord_val_18) * coord_val_18;
          }
          p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
          p_flags_val_15[CONCAT11((undefined1)p_msg_args,p_ctrl._1_1_)] =
               p_flags_val_15[CONCAT11((undefined1)p_msg_args,p_ctrl._1_1_)] + arg_param_6._1_1_;
          p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_22] = p_flags_val_15[(int)p_flags_val_22] + arg_param_9._1_1_;
          p_pixel_plane_21 = (byte *)p_flags_val_22;
          goto code_r0x000104ab;
        }
      }
      char_code_14 = (char)word_val_19;
      p_flags_val_15[(int)p_pixel_plane_21] = p_flags_val_15[(int)p_pixel_plane_21] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_21] = p_flags_val_15[(int)p_pixel_plane_21] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_21] = p_flags_val_15[(int)p_pixel_plane_21] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_21] = p_flags_val_15[(int)p_pixel_plane_21] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_21] = p_flags_val_15[(int)p_pixel_plane_21] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_21] = p_flags_val_15[(int)p_pixel_plane_21] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_21] = p_flags_val_15[(int)p_pixel_plane_21] + char_code_14;
code_r0x000104ab:
      char_code_14 = (char)word_val_19;
      p_flags_val_15[(int)p_pixel_plane_21] = p_flags_val_15[(int)p_pixel_plane_21] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_21] = p_flags_val_15[(int)p_pixel_plane_21] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_21] = p_flags_val_15[(int)p_pixel_plane_21] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_21] = p_flags_val_15[(int)p_pixel_plane_21] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_21] = p_flags_val_15[(int)p_pixel_plane_21] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_21] = p_flags_val_15[(int)p_pixel_plane_21] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_21] = p_flags_val_15[(int)p_pixel_plane_21] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_21] = p_flags_val_15[(int)p_pixel_plane_21] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_21] = p_flags_val_15[(int)p_pixel_plane_21] + char_code_14;
      return word_val_19;
    case 0x12:
      goto switchD_1000_f905_caseD_12;
    case 0x13:
      coord_val_18 = *(int *)((int)saved_reg_si * 4 + -0x3d74);
      p_ctrl_node_51[-1] = *(int *)((int)saved_reg_si * 4 + -0x3d72);
      p_ctrl_node_51[-2] = coord_val_18;
      if (p_ctrl_node_51[3] == 2) {
        if (*(int *)0xc2b8 != 0 || *(int *)0xc2b6 != 0) {
          stack_word_2._0_1_ = 0x23;
          stack_word_2._1_1_ = 0;
          stack_word_4._0_1_ = 0;
          stack_word_4._1_1_ = 0x10;
          word_val_60 = 0x27ec;
          stack_word_6._0_1_ = 0xaa;
          stack_word_6._1_1_ = 0x10;
          log_file_0182();
        }
        *(undefined2 *)0xc2b6 = 0;
        *(undefined2 *)0xc2b8 = 0;
        if (p_ctrl_node_51[5] != 0 || p_ctrl_node_51[4] != 0) {
          stack_word_2._0_1_ = 0xe8;
          stack_word_2._1_1_ = 3;
          stack_word_4._0_1_ = 0xf9;
          stack_word_4._1_1_ = 0x10;
          stack_word_6._0_1_ = 0x5c;
          stack_word_6._1_1_ = 0;
          stack_byte_7 = 0;
          coord_val_18 = log_file_00e0((char)word_val_60,0x23);
          if (coord_val_18 != 0) {
            *(undefined2 *)0xbe42 = 8;
            return 1;
          }
          coord_val_18 = p_ctrl_node_51[4];
          *(int *)0xc2b8 = p_ctrl_node_51[5];
          *(int *)0xc2b6 = coord_val_18;
        }
      }
      coord_val_18 = p_ctrl_node_51[4];
      *(int *)((int)saved_reg_si * 4 + -0x3d72) = p_ctrl_node_51[5];
      *(int *)((int)saved_reg_si * 4 + -0x3d74) = coord_val_18;
      return p_ctrl_node_51[-2];
    case 0x14:
      p_text_cursor_23 = (char *)CONCAT11(is_active_27 | *(byte *)((int)p_ctrl_node_51 + (int)p_flags_val_56),(char)p_flags_val_24);
      *(int *)((int)saved_reg_si + 0x41) = *(int *)((int)saved_reg_si + 0x41) >> 0xb;
      saved_reg_si = (uint *)((int)saved_reg_si + 1);
      stack_word_2._0_1_ = (char)saved_reg_es;
      stack_word_2._1_1_ = (byte)(saved_reg_es >> 8);
      do {
        if (((p_ctrl_node_51[5] <= *(int *)(p_text_cursor_23 + 6)) && (*(int *)(p_text_cursor_23 + 4) <= (int)p_flags_val_56)) &&
           (((int)p_flags_val_56 <= *(int *)(p_text_cursor_23 + 8) &&
            ((*(int *)(p_text_cursor_23 + 4) <= p_ctrl_node_51[6] && (p_ctrl_node_51[6] <= *(int *)(p_text_cursor_23 + 8))))))) {
          return p_ctrl_node_51[6];
        }
        do {
          while( true ) {
            p_ctrl_node_51[-0x33] = p_ctrl_node_51[-0x33] + 1;
switchD_1000_f905_caseD_20:
            if (0xf < p_ctrl_node_51[-0x33]) {
              if (p_ctrl_node_51[-0x34] == 0) {
                p_ctrl_node_51[-0x33] = 0;
                while (p_ctrl_node_51[-0x33] < 0x10) {
                  coord_val_18 = p_ctrl_node_51[-0x33] * 0xe;
                  stack_word_2._0_1_ = (char)coord_val_18;
                  stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
                  p_flags_val_57 = (uint *)*(undefined2 *)((char)p_ctrl_node_51[7] * 0xe0 + coord_val_18 + 0x1f96);
                  if ((int)p_flags_val_57 < (int)saved_reg_si) {
                    saved_reg_si = p_flags_val_57;
                  }
                  coord_val_18 = p_ctrl_node_51[-0x33] * 0xe;
                  stack_word_2._0_1_ = (char)coord_val_18;
                  stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
                  p_flags_val_57 = (uint *)*(int *)((char)p_ctrl_node_51[7] * 0xe0 + coord_val_18 + 0x1f98);
                  if ((int)p_flags_val_57 < (int)p_flags_val_56) {
                    p_flags_val_56 = p_flags_val_57;
                  }
                  coord_val_18 = p_ctrl_node_51[-0x33] * 0xe;
                  stack_word_2._0_1_ = (char)coord_val_18;
                  stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
                  coord_val_18 = *(int *)((char)p_ctrl_node_51[7] * 0xe0 + coord_val_18 + 0x1f9a);
                  if (p_ctrl_node_51[5] < coord_val_18) {
                    p_ctrl_node_51[5] = coord_val_18;
                  }
                  coord_val_18 = p_ctrl_node_51[-0x33] * 0xe;
                  stack_word_2._0_1_ = (char)coord_val_18;
                  stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
                  coord_val_18 = *(int *)((char)p_ctrl_node_51[7] * 0xe0 + coord_val_18 + 0x1f9c);
                  if (p_ctrl_node_51[6] < coord_val_18) {
                    p_ctrl_node_51[6] = coord_val_18;
                  }
                  coord_val_18 = p_ctrl_node_51[-0x33] * 0xe;
                  stack_word_2._0_1_ = (char)coord_val_18;
                  stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
                  *(undefined1 *)((char)p_ctrl_node_51[7] * 0xe0 + 0x1f94 + coord_val_18) = 0;
                  *(int *)0xca2 = *(int *)0xca2 + -1;
                  p_ctrl_node_51[-0x33] = p_ctrl_node_51[-0x33] + 1;
                }
                stack_word_2._0_1_ = (char)p_ctrl_node_51[7];
                stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_51[7] >> 8);
                stack_word_4._0_1_ = (char)p_ctrl_node_51[6];
                stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_51[6] >> 8);
                stack_word_6._0_1_ = (undefined1)p_ctrl_node_51[5];
                stack_word_6._1_1_ = (byte)((uint)p_ctrl_node_51[5] >> 8);
                stack_byte_7 = (byte)((uint)p_flags_val_56 >> 8);
                word_val_19 = ui_controls_0271(0,(char)saved_reg_si,(char)p_flags_val_56);
              }
              else {
                stack_word_2._0_1_ = (char)p_ctrl_node_51[7];
                stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_51[7] >> 8);
                stack_word_4._0_1_ = (char)p_ctrl_node_51[6];
                stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_51[6] >> 8);
                stack_word_6._0_1_ = (undefined1)p_ctrl_node_51[5];
                stack_word_6._1_1_ = (byte)((uint)p_ctrl_node_51[5] >> 8);
                stack_byte_7 = (byte)((uint)p_flags_val_56 >> 8);
                word_val_19 = ui_controls_0919(0,(char)saved_reg_si,(char)p_flags_val_56);
              }
              return word_val_19;
            }
            coord_val_18 = p_ctrl_node_51[-0x33] * 0xe;
            stack_word_2._0_1_ = (char)coord_val_18;
            stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
            saved_reg_es = 0x34bd;
            p_text_cursor_23 = (char *)((char)p_ctrl_node_51[7] * 0xe0 + 0x1f94 + coord_val_18);
            if (*p_text_cursor_23 != '\0') break;
            p_ctrl_node_51[-0x34] = 1;
          }
        } while ((((int)saved_reg_si < *(int *)(p_text_cursor_23 + 2)) || (*(int *)(p_text_cursor_23 + 6) < (int)saved_reg_si)
                 ) || (p_ctrl_node_51[5] < *(int *)(p_text_cursor_23 + 2)));
      } while( true );
    case 0x15:
      word_val_53 = ((uint *)((int)p_flags_val_24 + (int)p_flags_val_56))[-0x1895];
      p_flags_val_28 = &stack_ptr_0000 + word_val_53;
      p_ctrl_node_51[-0x14] = word_val_19;
      p_ctrl_node_51[-0x13] = *(int *)0xced8;
      p_ctrl_node_51[-0x12] = *(int *)0xceda;
      p_ctrl_node_51[-0x11] = *(int *)0xcedc;
      p_ctrl_node_51[-0x10] = *(int *)0x1636;
      p_ctrl_node_51[-0xf] = *(int *)0x1638;
      p_ctrl_node_51[-0xe] = *(int *)0xce0;
      p_ctrl_node_51[-0xd] = *(int *)0xce2;
      p_ctrl_node_51[-0xc] = *(int *)0x163a;
      p_ctrl_node_51[-0xb] = *(int *)0x163c;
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
      if (*(int *)0x122e != 0) {
        *(undefined2 *)((int)&stack_word_2 + word_val_53) = 0x1000;
        word_val_60 = 0x23a5;
        p_flags_val_28 = (undefined1 *)((int)&stack_word_4 + word_val_53);
        *(undefined2 *)((int)&stack_word_4 + word_val_53) = 0xe872;
        ui_window_0f8a();
      }
      p_ctrl_node_51[3] = p_ctrl_node_51[3] + -5;
      p_ctrl_node_51[4] = p_ctrl_node_51[4] + -5;
      if (p_ctrl_node_51[3] < 0) {
        if (p_ctrl_node_51[4] < 0) {
          *(undefined2 *)(p_flags_val_28 + -2) = 0;
          *(undefined2 *)(p_flags_val_28 + -4) = word_val_60;
          p_flags_val_29 = p_flags_val_28 + -6;
          *(undefined2 *)(p_flags_val_28 + -6) = 0xe88d;
          ui_window_0fe5();
          p_flags_val_30 = p_flags_val_29 + 2;
        }
        else {
          *(int *)(p_flags_val_28 + -2) = p_ctrl_node_51[4] * 0x50;
          *(undefined2 *)(p_flags_val_28 + -4) = word_val_60;
          p_flags_val_31 = p_flags_val_28 + -6;
          *(undefined2 *)(p_flags_val_28 + -6) = 0xe89f;
          ui_window_0fe5();
          p_flags_val_30 = p_flags_val_31 + 2;
        }
      }
      else if (p_ctrl_node_51[4] < 0) {
        *(uint *)(p_flags_val_28 + -2) = (uint)p_ctrl_node_51[3] >> 3;
        *(undefined2 *)(p_flags_val_28 + -4) = word_val_60;
        p_flags_val_32 = p_flags_val_28 + -6;
        *(undefined2 *)(p_flags_val_28 + -6) = 0xe8ba;
        ui_window_0fe5();
        p_flags_val_30 = p_flags_val_32 + 2;
      }
      else {
        *(uint *)(p_flags_val_28 + -2) = p_ctrl_node_51[4] * 0x50 + ((uint)p_ctrl_node_51[3] >> 3);
        *(undefined2 *)(p_flags_val_28 + -4) = word_val_60;
        p_flags_val_33 = p_flags_val_28 + -6;
        *(undefined2 *)(p_flags_val_28 + -6) = 0xe8da;
        ui_window_0fe5();
        p_flags_val_30 = p_flags_val_33 + 2;
      }
      p_ctrl_node_51[3] = p_ctrl_node_51[3] + 5;
      p_ctrl_node_51[4] = p_ctrl_node_51[4] + 5;
      *(undefined2 *)0x122e = 1;
      if (*(int *)0x122c == 0) {
        *(undefined2 *)(p_flags_val_30 + -2) = 0;
        *(undefined2 *)(p_flags_val_30 + -4) = 0x23a5;
        p_ctrl_node_45 = (int *)(p_flags_val_30 + -6);
        *(undefined2 *)(p_flags_val_30 + -6) = 0xea1b;
        map_view_0c1e();
        *(undefined2 *)0xced6 = 0;
        *(undefined2 *)0xced8 = 0;
        *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
        *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
        *p_ctrl_node_45 = p_ctrl_node_51[4] + -1;
        coord_val_18 = p_ctrl_node_51[3];
        p_ctrl_node_45[-1] = coord_val_18 + 5;
        coord_val_16 = p_ctrl_node_51[3];
        p_ctrl_node_45[-2] = coord_val_16 + -5;
        p_ctrl_node_51[-4] = coord_val_18 + 5;
        p_ctrl_node_51[-3] = coord_val_16 + -5;
        p_ctrl_node_45[-3] = 0x19e3;
        p_ctrl_node_46 = p_ctrl_node_45 + -4;
        p_ctrl_node_45[-4] = 0xea53;
        ui_window_00bf();
        p_ctrl_node_46[2] = p_ctrl_node_51[4] + 1;
        p_ctrl_node_46[1] = p_ctrl_node_51[-4];
        *p_ctrl_node_46 = p_ctrl_node_51[-3];
        p_ctrl_node_46[-1] = 0x23a5;
        p_ctrl_node_47 = p_ctrl_node_46 + -2;
        p_ctrl_node_46[-2] = 0xea68;
        ui_window_00bf();
        coord_val_18 = p_ctrl_node_51[4];
        p_ctrl_node_47[2] = coord_val_18 + 5;
        coord_val_16 = p_ctrl_node_51[4];
        p_ctrl_node_47[1] = coord_val_16 + -5;
        *p_ctrl_node_47 = p_ctrl_node_51[3] + -1;
        p_ctrl_node_51[-2] = coord_val_18 + 5;
        p_ctrl_node_51[-1] = coord_val_16 + -5;
        p_ctrl_node_47[-1] = 0x23a5;
        p_ctrl_node_48 = p_ctrl_node_47 + -2;
        p_ctrl_node_47[-2] = 0xea89;
        ui_window_0624();
        p_ctrl_node_48[2] = p_ctrl_node_51[-2];
        p_ctrl_node_48[1] = p_ctrl_node_51[-1];
        *p_ctrl_node_48 = p_ctrl_node_51[3] + 1;
        p_ctrl_node_48[-1] = 0x23a5;
        p_ctrl_node_49 = p_ctrl_node_48 + -2;
        p_ctrl_node_48[-2] = 0xea9e;
        ui_window_0624();
        p_ctrl_node_49[2] = 0xf;
        p_ctrl_node_49[1] = 0x23a5;
        *p_ctrl_node_49 = 0xeaaa;
        map_view_0c1e();
        *p_ctrl_node_49 = p_ctrl_node_51[4];
        p_ctrl_node_49[-1] = p_ctrl_node_51[-4];
        p_ctrl_node_49[-2] = p_ctrl_node_51[-3];
        p_ctrl_node_49[-3] = 0x19e3;
        p_ctrl_node_50 = p_ctrl_node_49 + -4;
        p_ctrl_node_49[-4] = 0xeabc;
        ui_window_00bf();
        p_ctrl_node_50[2] = p_ctrl_node_51[-2];
        p_ctrl_node_50[1] = p_ctrl_node_51[-1];
        *p_ctrl_node_50 = p_ctrl_node_51[3];
        p_ctrl_node_50[-1] = 0x23a5;
        p_ctrl_node_50[-2] = 0xeacf;
        ui_window_0624();
      }
      else {
        *(undefined2 *)(p_flags_val_30 + -2) = 0;
        *(undefined2 *)(p_flags_val_30 + -4) = 0x23a5;
        p_ctrl_node_34 = (int *)(p_flags_val_30 + -6);
        *(undefined2 *)(p_flags_val_30 + -6) = 0xe8fd;
        map_view_0c1e();
        *(undefined2 *)0xced6 = 0;
        *(undefined2 *)0xced8 = 0;
        *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
        *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
        *p_ctrl_node_34 = p_ctrl_node_51[4] + -5;
        p_ctrl_node_34[-1] = 0x19e3;
        p_ctrl_node_35 = p_ctrl_node_34 + -2;
        p_ctrl_node_34[-2] = 0xe923;
        sys_timer_0000();
        *(undefined2 *)((int)p_ctrl_node_35 + -2) = 0x282f;
        p_flags_val_36 = (undefined1 *)((int)p_ctrl_node_35 + -4);
        *(undefined2 *)((int)p_ctrl_node_35 + -4) = 0xe92d;
        preferences_00aa();
        coord_val_18 = 10;
        *(undefined2 *)(p_flags_val_36 + -2) = 0x280f;
        word_val_60 = 0x280f;
        p_ctrl_node_37 = (int *)(p_flags_val_36 + -4);
        *(undefined2 *)(p_flags_val_36 + -4) = 0xe937;
        preferences_00aa();
        p_ctrl_node_39 = p_ctrl_node_37 + 1;
        p_ctrl_node_51[-10] = *p_ctrl_node_37 + coord_val_18;
        p_ctrl_node_51[-10] = p_ctrl_node_51[4] + -4;
        while (p_ctrl_node_51[-10] < p_ctrl_node_51[4] + 5) {
          coord_val_18 = p_ctrl_node_51[-10] - p_ctrl_node_51[4];
          p_ctrl_node_51[-9] = coord_val_18;
          if (coord_val_18 < 0) {
            *(int *)((int)p_ctrl_node_39 + -2) = p_ctrl_node_51[-10];
            *(int *)((int)p_ctrl_node_39 + -4) = p_ctrl_node_51[3] - coord_val_18;
            *(int *)((int)p_ctrl_node_39 + -6) = p_ctrl_node_51[3] + coord_val_18;
            *(undefined2 *)((int)p_ctrl_node_39 + -8) = word_val_60;
            p_flags_val_38 = (undefined1 *)((int)p_ctrl_node_39 + -10);
            *(undefined2 *)((int)p_ctrl_node_39 + -10) = 0xe972;
            ui_window_00bf();
            p_ctrl_node_39 = (int *)(p_flags_val_38 + 6);
          }
          else {
            *(int *)((int)p_ctrl_node_39 + -2) = p_ctrl_node_51[-10];
            *(int *)((int)p_ctrl_node_39 + -4) = p_ctrl_node_51[3] + p_ctrl_node_51[-9];
            *(int *)((int)p_ctrl_node_39 + -6) = p_ctrl_node_51[3] - p_ctrl_node_51[-9];
            *(undefined2 *)((int)p_ctrl_node_39 + -8) = word_val_60;
            p_flags_val_40 = (undefined1 *)((int)p_ctrl_node_39 + -10);
            *(undefined2 *)((int)p_ctrl_node_39 + -10) = 0xe98d;
            ui_window_00bf();
            p_ctrl_node_39 = (int *)(p_flags_val_40 + 6);
          }
          word_val_60 = 0x23a5;
          p_ctrl_node_51[-10] = p_ctrl_node_51[-10] + 1;
        }
        *(undefined2 *)((int)p_ctrl_node_39 + -2) = 0xf;
        *(undefined2 *)((int)p_ctrl_node_39 + -4) = word_val_60;
        p_ctrl_node_41 = (int *)((int)p_ctrl_node_39 + -6);
        *(undefined2 *)((int)p_ctrl_node_39 + -6) = 0xe99e;
        map_view_0c1e();
        coord_val_18 = p_ctrl_node_51[4];
        *p_ctrl_node_41 = coord_val_18 + -5;
        coord_val_16 = p_ctrl_node_51[3];
        p_ctrl_node_41[-1] = coord_val_16 + 5;
        coord_val_17 = p_ctrl_node_51[3];
        p_ctrl_node_41[-2] = coord_val_17 + -5;
        p_ctrl_node_51[-8] = coord_val_18 + -5;
        p_ctrl_node_51[-7] = coord_val_16 + 5;
        p_ctrl_node_51[-6] = coord_val_17 + -5;
        p_ctrl_node_41[-3] = 0x19e3;
        p_ctrl_node_42 = p_ctrl_node_41 + -4;
        p_ctrl_node_41[-4] = 0xe9c3;
        ui_window_00bf();
        coord_val_18 = p_ctrl_node_51[4];
        p_ctrl_node_42[2] = coord_val_18 + 5;
        p_ctrl_node_42[1] = p_ctrl_node_51[-7];
        *p_ctrl_node_42 = p_ctrl_node_51[-6];
        p_ctrl_node_51[-5] = coord_val_18 + 5;
        p_ctrl_node_42[-1] = 0x23a5;
        p_ctrl_node_43 = p_ctrl_node_42 + -2;
        p_ctrl_node_42[-2] = 0xe9dd;
        ui_window_00bf();
        p_ctrl_node_43[2] = p_ctrl_node_51[-5];
        p_ctrl_node_43[1] = p_ctrl_node_51[-7];
        *p_ctrl_node_43 = p_ctrl_node_51[-8];
        p_ctrl_node_43[-1] = p_ctrl_node_51[-6];
        p_ctrl_node_43[-2] = 0x23a5;
        p_ctrl_node_44 = p_ctrl_node_43 + -3;
        p_ctrl_node_43[-3] = 0xe9f5;
        ui_window_00a6();
        p_ctrl_node_44[3] = p_ctrl_node_51[-8];
        p_ctrl_node_44[2] = p_ctrl_node_51[-7];
        p_ctrl_node_44[1] = p_ctrl_node_51[-5];
        *p_ctrl_node_44 = p_ctrl_node_51[-6];
        p_ctrl_node_44[-1] = 0x23a5;
        p_ctrl_node_44[-2] = 0xea0d;
        ui_window_00a6();
      }
LAB_1e4c_0612:
      *(int *)0xced6 = p_ctrl_node_51[-0x14];
      *(int *)0xced8 = p_ctrl_node_51[-0x13];
      *(int *)0xceda = p_ctrl_node_51[-0x12];
      *(int *)0xcedc = p_ctrl_node_51[-0x11];
      *(int *)0x1636 = p_ctrl_node_51[-0x10];
      *(int *)0x1638 = p_ctrl_node_51[-0xf];
      *(int *)0xce0 = p_ctrl_node_51[-0xe];
      *(int *)0xce2 = p_ctrl_node_51[-0xd];
      *(int *)0x163a = p_ctrl_node_51[-0xc];
      *(int *)0x163c = p_ctrl_node_51[-0xb];
      *(int *)0x1240 = *(int *)0x1240 + -1;
      *(int *)0xcb56 = p_ctrl_node_51[3];
      word_val_19 = p_ctrl_node_51[4];
      *(uint *)0xcb58 = word_val_19;
      return word_val_19;
    case 0x16:
      break;
    case 0x17:
      *saved_reg_si = saved_reg_es;
      *(char *)saved_reg_si = (char)*saved_reg_si + char_code_14;
      is_active_63 = (int)p_flags_val_24 + 0x41U < *(uint *)0x47e;
      if (*(uint *)0x47e < (int)p_flags_val_24 + 0x41U) {
        coord_val_18 = *(int *)0x47e + word_val_19 * -2;
        is_active_63 = coord_val_18 == 0;
        if (coord_val_18 < 2) {
          *(undefined2 *)0x48c = 0x10;
        }
        else {
          coord_val_18 = (int)p_flags_val_24 + coord_val_18 + -1;
          is_active_63 = coord_val_18 * 8 < 0;
          *(int *)0x48c = coord_val_18 * 0x10;
        }
      }
      p_text_cursor_11 = (code *)swi(0x21);
      word_val_19 = (*p_text_cursor_11)();
      if (is_active_63) {
        word_val_19 = 0xfffe;
        *(undefined2 *)0x486 = 0xfffe;
        *(undefined2 *)0x488 = 0xfffe;
      }
      return word_val_19;
    case 0x18:
      char_code_26 = is_active_27 + char_code_26;
      p_text_cursor_23 = (char *)CONCAT11(char_code_26,(char)p_flags_val_24);
      coord_val_18 = reg_cx_in - 1;
      if (coord_val_18 != 0 && char_code_26 == '\0') {
        p_ctrl_node_51 = (int *)((int)p_ctrl_node_51 + coord_val_18);
        *(uint *)(p_text_cursor_23 + (int)saved_reg_si) = saved_reg_es;
        goto LAB_1718_059d;
      }
      do {
        coord_val_16 = p_ctrl_node_51[-0x31] * 0xe0 + 0x1f94;
        p_ctrl_node_51[-0x29] = coord_val_16;
        p_ctrl_node_51[-0x28] = 0x34bd;
        p_text_cursor_23 = (char *)(coord_val_16 + stack_arg_base);
        char_code_14 = *p_text_cursor_23;
        p_ctrl_node_51[-0x27] = (int)p_text_cursor_23;
        p_ctrl_node_51[-0x26] = 0x34bd;
        if (char_code_14 != '\0') {
          coord_val_16 = p_ctrl_node_51[-0x28];
          coord_val_18 = p_ctrl_node_51[-0x29] + p_ctrl_node_51[-0x2b] * coord_val_18;
          p_ctrl_node_51[-0x25] = coord_val_16;
          p_ctrl_node_51[-0x24] = coord_val_18;
          saved_reg_si = (uint *)(coord_val_18 + 2);
          word_val_19 = *saved_reg_si;
          p_ctrl_node_51[-0x23] = coord_val_16;
          if (word_val_19 == *(uint *)(p_text_cursor_23 + 2)) {
LAB_1718_059d:
            if ((*(int *)(p_ctrl_node_51[-0x24] + 6) == *(int *)(p_text_cursor_23 + 6)) &&
               (*(int *)(p_text_cursor_23 + 4) + -1 == *(int *)(p_ctrl_node_51[-0x24] + 8))) {
              coord_val_16 = *(int *)(p_text_cursor_23 + 8);
              coord_val_18 = p_ctrl_node_51[-0x25];
              coord_val_17 = p_ctrl_node_51[-0x24];
              *(int *)(coord_val_17 + 8) = coord_val_16;
              p_ctrl_node_51[-0x21] = coord_val_16;
              word_val_19 = *(uint *)(coord_val_17 + 6);
              stack_word_2._0_1_ = (char)word_val_19;
              stack_word_4._0_1_ = (char)((int)word_val_19 >> 0xf);
              coord_val_18 = (CONCAT11((char)stack_word_4,(char)stack_word_4) - ((int)*saved_reg_si >> 0xf)) -
                       (uint)(word_val_19 < *saved_reg_si);
              stack_word_2._0_1_ = (char)coord_val_18;
              stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
              coord_val_18 = p_ctrl_node_51[-0x25];
              stack_word_2._0_1_ = (char)word_val_60;
              stack_word_2._1_1_ = (byte)((uint)word_val_60 >> 8);
              word_val_60 = 0x280f;
              stack_word_4._0_1_ = 0x90;
              stack_word_4._1_1_ = 0x77;
              word_val_64 = preferences_0008();
              *(undefined2 *)(coord_val_17 + 0xc) = (int)((ulong)word_val_64 >> 0x10);
              *(undefined2 *)(coord_val_17 + 10) = (int)word_val_64;
              *(undefined1 *)p_ctrl_node_51[-0x27] = 0;
              *(int *)0xca2 = *(int *)0xca2 + -1;
              p_ctrl_node_51[-0x2c] = p_ctrl_node_51[-0x2c] + 1;
            }
          }
          coord_val_18 = p_ctrl_node_51[-0x2b] * 0xe;
          stack_word_2._0_1_ = (char)coord_val_18;
          stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
          coord_val_16 = p_ctrl_node_51[-0x31] * 0xe0 + 0x1f94;
          p_ctrl_node_51[-0x20] = coord_val_16;
          p_ctrl_node_51[-0x1f] = 0x34bd;
          coord_val_16 = coord_val_16 + coord_val_18;
          p_ctrl_node_51[-0x1e] = coord_val_16;
          p_ctrl_node_51[-0x1d] = 0x34bd;
          p_ctrl_node_52 = (int *)(coord_val_16 + 4);
          coord_val_16 = *p_ctrl_node_52;
          coord_val_17 = p_ctrl_node_51[-0x2a];
          p_ctrl_node_51[-0x1c] = 0x34bd;
          coord_val_18 = p_ctrl_node_51[-0x1f];
          coord_val_54 = p_ctrl_node_51[-0x20] + coord_val_17 * 0xe;
          coord_val_17 = *(int *)(coord_val_54 + 4);
          p_ctrl_node_51[-0x1b] = (int)p_ctrl_node_52;
          p_ctrl_node_51[-0x1a] = coord_val_18;
          p_ctrl_node_51[-0x19] = coord_val_54;
          if (((coord_val_16 == coord_val_17) && (*(int *)(p_ctrl_node_51[-0x1e] + 8) == *(int *)(coord_val_54 + 8))) &&
             (*(int *)(coord_val_54 + 2) + -1 == *(int *)(p_ctrl_node_51[-0x1e] + 6))) {
            coord_val_16 = p_ctrl_node_51[-0x1e];
            *(undefined2 *)(coord_val_16 + 6) = *(undefined2 *)(coord_val_54 + 6);
            stack_word_2._0_1_ = (char)word_val_60;
            stack_word_2._1_1_ = (byte)((uint)word_val_60 >> 8);
            word_val_60 = 0x280f;
            stack_word_4._0_1_ = 0x6c;
            stack_word_4._1_1_ = 0x78;
            word_val_64 = preferences_0008();
            coord_val_18 = p_ctrl_node_51[-0x1d];
            *(undefined2 *)(coord_val_16 + 0xc) = (int)((ulong)word_val_64 >> 0x10);
            *(undefined2 *)(coord_val_16 + 10) = (int)word_val_64;
            *(undefined1 *)p_ctrl_node_51[-0x19] = 0;
            *(int *)0xca2 = *(int *)0xca2 + -1;
            p_ctrl_node_51[-0x2c] = p_ctrl_node_51[-0x2c] + 1;
          }
        }
        do {
          p_ctrl_node_51[-0x2a] = p_ctrl_node_51[-0x2a] + 1;
          while (0xf < p_ctrl_node_51[-0x2a]) {
            do {
              p_ctrl_node_51[-0x2b] = p_ctrl_node_51[-0x2b] + 1;
              while (0xf < p_ctrl_node_51[-0x2b]) {
                if (p_ctrl_node_51[-0x2c] == 0) {
                  do {
                    p_ctrl_node_51[-0x2c] = 0;
                    p_ctrl_node_51[-0x2b] = 0;
                    while( true ) {
                      word_val_19 = p_ctrl_node_51[-0x2b];
                      if (0xe < (int)word_val_19) break;
                      coord_val_18 = word_val_19 * 0xe;
                      stack_word_2._0_1_ = (char)coord_val_18;
                      stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
                      if (*(char *)(p_ctrl_node_51[-0x31] * 0xe0 + 0x1f94 + coord_val_18) != '\0') {
                        p_ctrl_node_51[-0x2a] = p_ctrl_node_51[-0x2b] + 1;
                        while (p_ctrl_node_51[-0x2a] < 0x10) {
                          if (p_ctrl_node_51[-0x2b] != p_ctrl_node_51[-0x2a]) {
                            coord_val_18 = p_ctrl_node_51[-0x2a] * 0xe;
                            stack_word_2._0_1_ = (char)coord_val_18;
                            stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
                            coord_val_16 = p_ctrl_node_51[-0x31] * 0xe0 + 0x1f94;
                            p_ctrl_node_51[-0x18] = coord_val_16;
                            p_ctrl_node_51[-0x17] = 0x34bd;
                            p_text_cursor_23 = (char *)(coord_val_16 + coord_val_18);
                            char_code_14 = *p_text_cursor_23;
                            p_ctrl_node_51[-0x16] = (int)p_text_cursor_23;
                            p_ctrl_node_51[-0x15] = 0x34bd;
                            if (char_code_14 != '\0') {
                              coord_val_18 = p_ctrl_node_51[-0x17];
                              coord_val_54 = p_ctrl_node_51[-0x18] + p_ctrl_node_51[-0x2b] * 0xe;
                              p_ctrl_node_51[-0x14] = coord_val_18;
                              p_ctrl_node_51[-0x13] = coord_val_54;
                              coord_val_16 = *(int *)(coord_val_54 + 0xc);
                              word_val_19 = *(uint *)(coord_val_54 + 10);
                              p_ctrl_node_51[-0x12] = coord_val_18;
                              coord_val_18 = p_ctrl_node_51[-0x15];
                              coord_val_17 = *(int *)(p_text_cursor_23 + 0xc);
                              word_val_53 = *(uint *)(p_text_cursor_23 + 10);
                              p_ctrl_node_51[-0x11] = word_val_19;
                              p_ctrl_node_51[-0xf] = (int)(p_text_cursor_23 + 10);
                              p_ctrl_node_51[-0xe] = coord_val_18;
                              p_ctrl_node_51[-0xd] = coord_val_54 + 10;
                              if ((coord_val_16 <= coord_val_17) && ((coord_val_16 < coord_val_17 || (word_val_19 < word_val_53)))) {
                                coord_val_18 = p_ctrl_node_51[-0x14];
                                coord_val_17 = p_ctrl_node_51[-0x13];
                                coord_val_54 = *(int *)(coord_val_17 + 2);
                                p_ctrl_node_51[-0x30] = coord_val_54;
                                p_ctrl_node_51[-0xc] = coord_val_18;
                                coord_val_18 = p_ctrl_node_51[-0x14];
                                coord_val_8 = p_ctrl_node_51[-0x13];
                                p_ctrl_node_51[-0x2f] = *(int *)(coord_val_8 + 4);
                                p_ctrl_node_51[-0xb] = coord_val_18;
                                coord_val_18 = p_ctrl_node_51[-0x14];
                                coord_val_9 = p_ctrl_node_51[-0x13];
                                p_ctrl_node_51[-0x2e] = *(int *)(coord_val_9 + 6);
                                p_ctrl_node_51[-10] = coord_val_18;
                                coord_val_18 = p_ctrl_node_51[-0x14];
                                p_ctrl_node_51[-9] = coord_val_8 + 4;
                                coord_val_8 = p_ctrl_node_51[-0x13];
                                p_ctrl_node_51[-0x2d] = *(int *)(coord_val_8 + 8);
                                coord_val_10 = p_ctrl_node_51[-0x11];
                                p_ctrl_node_51[-0x36] = coord_val_16;
                                p_ctrl_node_51[-0x37] = coord_val_10;
                                p_ctrl_node_51[-8] = coord_val_18;
                                coord_val_18 = p_ctrl_node_51[-0x15];
                                p_ctrl_node_51[-7] = coord_val_8 + 8;
                                coord_val_16 = p_ctrl_node_51[-0x16];
                                coord_val_8 = *(int *)(coord_val_16 + 2);
                                p_ctrl_node_51[-6] = coord_val_18;
                                *(int *)(coord_val_17 + 2) = coord_val_8;
                                coord_val_17 = p_ctrl_node_51[-0x16];
                                coord_val_8 = *(int *)(coord_val_17 + 4);
                                p_ctrl_node_51[-5] = p_ctrl_node_51[-0x15];
                                coord_val_18 = p_ctrl_node_51[-0xb];
                                p_ctrl_node_51[-4] = coord_val_16 + 2;
                                *(int *)p_ctrl_node_51[-9] = coord_val_8;
                                coord_val_16 = p_ctrl_node_51[-0x16];
                                coord_val_18 = *(int *)(coord_val_16 + 6);
                                p_ctrl_node_51[-3] = p_ctrl_node_51[-0x15];
                                *(int *)(coord_val_9 + 6) = coord_val_18;
                                coord_val_8 = p_ctrl_node_51[-0x16];
                                coord_val_9 = *(int *)(coord_val_8 + 8);
                                p_ctrl_node_51[-2] = p_ctrl_node_51[-0x15];
                                coord_val_18 = p_ctrl_node_51[-8];
                                p_ctrl_node_51[-1] = coord_val_16 + 6;
                                *(int *)p_ctrl_node_51[-7] = coord_val_9;
                                word_val_58 = *(undefined2 *)p_ctrl_node_51[-0xf];
                                coord_val_18 = p_ctrl_node_51[-0x12];
                                p_flags_val_22 = (undefined2 *)p_ctrl_node_51[-0xd];
                                p_flags_val_22[1] = ((undefined2 *)p_ctrl_node_51[-0xf])[1];
                                *p_flags_val_22 = word_val_58;
                                *(int *)p_ctrl_node_51[-4] = coord_val_54;
                                *(int *)(coord_val_17 + 4) = p_ctrl_node_51[-0x2f];
                                *(int *)p_ctrl_node_51[-1] = p_ctrl_node_51[-0x2e];
                                *(int *)(coord_val_8 + 8) = p_ctrl_node_51[-0x2d];
                                coord_val_16 = p_ctrl_node_51[-0x37];
                                coord_val_18 = p_ctrl_node_51[-0xe];
                                p_ctrl_node_52 = (int *)p_ctrl_node_51[-0xf];
                                p_ctrl_node_52[1] = p_ctrl_node_51[-0x36];
                                *p_ctrl_node_52 = coord_val_16;
                                p_ctrl_node_51[-0x2c] = p_ctrl_node_51[-0x2c] + 1;
                              }
                            }
                          }
                          p_ctrl_node_51[-0x2a] = p_ctrl_node_51[-0x2a] + 1;
                        }
                      }
                      p_ctrl_node_51[-0x2b] = p_ctrl_node_51[-0x2b] + 1;
                    }
                  } while (p_ctrl_node_51[-0x2c] != 0);
                  p_ctrl_node_51[-0x31] = p_ctrl_node_51[-0x31] + 1;
                  if (1 < p_ctrl_node_51[-0x31]) {
                    return word_val_19;
                  }
                }
                p_ctrl_node_51[-0x2c] = 0;
                p_ctrl_node_51[-0x2b] = 0;
              }
              coord_val_18 = p_ctrl_node_51[-0x2b] * 0xe;
              stack_word_2._0_1_ = (char)coord_val_18;
              stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
            } while (*(char *)(p_ctrl_node_51[-0x31] * 0xe0 + 0x1f94 + coord_val_18) == '\0');
            p_ctrl_node_51[-0x2a] = 0;
          }
        } while (p_ctrl_node_51[-0x2b] == p_ctrl_node_51[-0x2a]);
        coord_val_18 = 0xe;
        stack_word_2._0_1_ = (char)(p_ctrl_node_51[-0x2a] * 0xe);
        stack_word_2._1_1_ = (byte)((uint)(p_ctrl_node_51[-0x2a] * 0xe) >> 8);
      } while( true );
    case 0x19:
      word_val_53 = *(uint *)0x570;
      if (reg_dx_in != reg_cx_in || word_val_19 != word_val_53) {
        p_ctrl_node_51[-0x48] = 0xd;
        p_ctrl_node_51[-0x47] = *saved_reg_si;
        p_ctrl_node_51[-0x46] = *(int *)p_ctrl_node_51[-2];
        word_val_58 = (undefined2)((ulong)*(undefined4 *)(p_ctrl_node_51 + 3) >> 0x10);
        coord_val_16 = (int)*(undefined4 *)(p_ctrl_node_51 + 3);
        p_ctrl_node_51[-0x45] = *(int *)(coord_val_16 + 6);
        p_ctrl_node_51[-0x44] = 0;
        coord_val_18 = *(int *)(coord_val_16 + 10);
        p_ctrl_node_51[-0x42] = *(int *)(coord_val_16 + 0xc);
        p_ctrl_node_51[-0x43] = coord_val_18;
        p_ctrl_node_51[-0x40] = reg_cx_in;
        p_ctrl_node_51[-0x41] = word_val_53;
        if (reg_cx_in != 0 || word_val_53 != 0) {
          stack_word_4 = p_ctrl_node_51 + -0x48;
          stack_word_6._0_1_ = 0;
          stack_word_6._1_1_ = 0x10;
          word_val_60 = 0x119a;
          stack_byte_7 = 0x26;
          stack_word_2._0_1_ = word_val_7;
          stack_word_2._1_1_ = is_active_13;
          ui_main_menu_09cb();
        }
        p_ctrl_node_51[-0x48] = 0xc;
        word_val_58 = (undefined2)((ulong)*(undefined4 *)(p_ctrl_node_51 + 3) >> 0x10);
        coord_val_16 = (int)*(undefined4 *)(p_ctrl_node_51 + 3);
        p_ctrl_node_51[-0x47] = *(int *)(coord_val_16 + 2);
        p_ctrl_node_51[-0x46] = *(int *)(coord_val_16 + 4);
        p_ctrl_node_51[-0x45] = *(int *)(coord_val_16 + 6);
        p_ctrl_node_51[-0x44] = 0;
        coord_val_18 = *(int *)(coord_val_16 + 10);
        p_ctrl_node_51[-0x42] = *(int *)(coord_val_16 + 0xc);
        p_ctrl_node_51[-0x43] = coord_val_18;
        coord_val_18 = p_ctrl_node_51[-0x49];
        coord_val_16 = p_ctrl_node_51[-0x4a];
        p_ctrl_node_51[-0x40] = coord_val_18;
        p_ctrl_node_51[-0x41] = coord_val_16;
        if (coord_val_18 != 0 || coord_val_16 != 0) {
          stack_word_4 = p_ctrl_node_51 + -0x48;
          stack_word_6._0_1_ = (undefined1)word_val_60;
          stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
          word_val_60 = 0x119a;
          stack_byte_7 = 0x26;
          stack_word_2._0_1_ = word_val_7;
          stack_word_2._1_1_ = is_active_13;
          ui_main_menu_09cb();
        }
      }
      coord_val_18 = p_ctrl_node_51[-0x49];
      coord_val_16 = p_ctrl_node_51[-0x4a];
      *(int *)0x572 = coord_val_18;
      *(int *)0x570 = coord_val_16;
      if (0 < *(int *)((int)*(undefined4 *)(p_ctrl_node_51 + 3) + 6)) {
        stack_word_2._0_1_ = 0;
        stack_word_2._1_1_ = 0;
        stack_word_4._0_1_ = 0x12;
        stack_word_4._1_1_ = 0;
        stack_word_6._0_1_ = 0x1d;
        stack_word_6._1_1_ = 0;
        stack_byte_7 = (byte)((uint)coord_val_18 >> 8);
        word_val_25 = (undefined1)word_val_60;
        word_val_60 = 8000;
        ui_control_invalidate(word_val_25,(char)coord_val_16,(char)coord_val_18);
      }
      word_val_19 = *(uint *)0x570;
      word_val_58 = (undefined2)((ulong)*(undefined4 *)(p_ctrl_node_51 + 3) >> 0x10);
      coord_val_18 = (int)*(undefined4 *)(p_ctrl_node_51 + 3);
      *(undefined2 *)(coord_val_18 + 0x10) = *(undefined2 *)0x572;
      *(uint *)(coord_val_18 + 0xe) = word_val_19;
      if (*(int *)0x572 == 0 && *(int *)0x570 == 0) {
        word_val_19 = 0;
      }
      else {
        word_val_19 = *(uint *)0x570;
        *(undefined2 *)(coord_val_18 + 0x10) = *(undefined2 *)0x572;
        *(uint *)(coord_val_18 + 0xe) = word_val_19;
        p_ctrl_node_12 = *(int **)(p_ctrl_node_51 + 3);
        if (*p_ctrl_node_12 != 0) {
          stack_word_2._0_1_ = (char)p_ctrl_node_51[4];
          stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_51[4] >> 8);
          stack_word_4._0_1_ = (char)p_ctrl_node_12;
          stack_word_4._1_1_ = (byte)((ulong)p_ctrl_node_12 >> 8);
          stack_word_6._0_1_ = (undefined1)word_val_60;
          stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
          word_val_60 = 0x1f1e;
          stack_byte_7 = 0x27;
          word_val_19 = FUN_1f1e_0030();
        }
        p_ctrl_node_12 = *(int **)(p_ctrl_node_51 + 3);
        word_val_58 = (undefined2)((ulong)p_ctrl_node_12 >> 0x10);
        p_ctrl_node_52 = (int *)p_ctrl_node_12;
        if (*p_ctrl_node_12 != 0) {
          if (p_ctrl_node_52[8] == 0 && p_ctrl_node_52[7] == 0) {
            word_val_19 = 0;
          }
          else {
            word_val_59 = (undefined2)((ulong)*(undefined4 *)(p_ctrl_node_52 + 7) >> 0x10);
            coord_val_16 = (int)*(undefined4 *)(p_ctrl_node_52 + 7);
            coord_val_18 = *(int *)(coord_val_16 + 0x3c);
            word_val_19 = *(uint *)(coord_val_16 + 0x3a);
            if (coord_val_18 != 0 || word_val_19 != 0) {
              stack_word_2._0_1_ = (char)p_ctrl_node_51[4];
              stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_51[4] >> 8);
              stack_word_4._0_1_ = (char)p_ctrl_node_12;
              stack_word_4._1_1_ = (byte)((ulong)p_ctrl_node_12 >> 8);
              p_ctrl_node_51[-0x4d] = coord_val_18;
              p_ctrl_node_51[-0x4e] = word_val_19;
              stack_word_6._0_1_ = (undefined1)word_val_60;
              stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
              stack_byte_7 = 0x27;
              word_val_19 = (*(code *)p_ctrl_node_51[-0x4e])();
            }
          }
        }
      }
      return word_val_19;
    case 0x1a:
      goto LAB_119a_1cea;
    case 0x1c:
      coord_val_18 = word_val_19 + 1;
      stack_word_2._0_1_ = (char)coord_val_18;
      stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
      stack_word_4 = (int *)(p_ctrl_node_51[-4] + 1);
      stack_word_6._0_1_ = 0;
      stack_word_6._1_1_ = 0x10;
      stack_byte_7 = 0x8c;
      stack_word_2 = (int *)coord_val_18;
      map_view_0c2d();
      if ((*(uint *)((int)*(undefined4 *)(p_ctrl_node_51 + 3) + 0x2c) & 1) == 0) {
        stack_word_2._0_1_ = (char)p_ctrl_node_51[-2];
        stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_51[-2] >> 8);
        stack_word_4._0_1_ = (char)p_ctrl_node_51[-3];
        stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_51[-3] >> 8);
        stack_word_6._0_1_ = (undefined1)p_ctrl_node_51[-4];
        stack_word_6._1_1_ = (byte)((uint)p_ctrl_node_51[-4] >> 8);
        stack_byte_7 = 0x19;
        word_val_19 = ui_controls_15bd(0xe3);
      }
      else {
        stack_word_2._0_1_ = (char)p_ctrl_node_51[-2];
        stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_51[-2] >> 8);
        stack_word_4._0_1_ = (char)p_ctrl_node_51[-3];
        stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_51[-3] >> 8);
        stack_word_6._0_1_ = (undefined1)p_ctrl_node_51[-4];
        stack_word_6._1_1_ = (byte)((uint)p_ctrl_node_51[-4] >> 8);
        stack_byte_7 = 0x19;
        word_val_19 = ui_controls_16c9(0xe3);
      }
      return word_val_19;
    case 0x1d:
      goto switchD_1000_f905_caseD_1d;
    case 0x1e:
      goto switchD_1000_f905_caseD_1e;
    case 0x1f:
      p_text_cursor_11 = (code *)swi(0x21);
      (*p_text_cursor_11)();
      puRam000104aa = p_flags_val_24;
      uRam000104ac = saved_reg_es;
      main_crt_08bb();
      word_val_25 = (undefined1)((uint)p_flags_val_24 >> 8);
      p_text_cursor_11 = (code *)swi(0x10);
      word_val_19 = (*p_text_cursor_11)();
      uRam00010465 = word_val_25;
      return word_val_19;
    case 0x20:
      goto switchD_1000_f905_caseD_20;
    case 0x21:
      stack_word_2._0_1_ = 0xe7;
      stack_word_2._1_1_ = 0xf;
      stack_byte_7 = 0x10;
      stack_word_4._0_1_ = (undefined1)stack_word_6;
      stack_word_4._1_1_ = stack_word_6._1_1_;
      stack_word_6 = p_ctrl_node_51 + -0x36;
      word_val_64 = airfields_00c4(0);
      *(undefined2 *)0xdba = (int)((ulong)word_val_64 >> 0x10);
      *(undefined2 *)0xdb8 = (int)word_val_64;
      if (p_ctrl_node_51[-0x39] == 0 && p_ctrl_node_51[-0x3a] == 0) {
        stack_word_2._0_1_ = 0xea;
        stack_word_2._1_1_ = 0xf;
        stack_word_4._0_1_ = 3;
        stack_word_4._1_1_ = 0;
        p_text_cursor_11 = (code *)swi(0x3f);
        char_code_14 = (*p_text_cursor_11)();
        p_flags_val_24 = (uint *)((int)p_flags_val_24 + -1);
        p_text_cursor_3 = (char *)((int)p_flags_val_56 + *p_ctrl_node_51 + 0x6c4);
        *p_text_cursor_3 = *p_text_cursor_3 + char_code_14;
      }
      stack_word_2._0_1_ = 0;
      stack_word_2._1_1_ = 0;
      stack_word_4._0_1_ = (char)*(undefined2 *)0xdba;
      stack_word_4._1_1_ = (byte)((uint)*(undefined2 *)0xdba >> 8);
      stack_word_6._0_1_ = (undefined1)*(undefined2 *)0xdb8;
      stack_word_6._1_1_ = (byte)((uint)*(undefined2 *)0xdb8 >> 8);
      stack_byte_7 = 0x25;
      digi_sound_002e(0xe7);
      p_text_cursor_11 = (code *)swi(0x3f);
      (*p_text_cursor_11)();
      word_val_60 = LocalDescriptorTableRegister();
      *(undefined2 *)(char *)((int)p_flags_val_24 + (int)saved_reg_si) = word_val_60;
      stack_word_2._0_1_ = 100;
      stack_word_2._1_1_ = 0xbf;
      detect_00d2();
      p_text_cursor_11 = (code *)swi(0x3f);
      is_active_13 = (*p_text_cursor_11)();
      is_active_13 = is_active_13 | *(byte *)((int)p_flags_val_24 + (int)saved_reg_si);
      *(char *)((int)p_flags_val_24 + (int)saved_reg_si) =
           *(char *)((int)p_flags_val_24 + (int)saved_reg_si) +
           (is_active_13 + (9 < (is_active_13 & 0xf) | reg_af_in) * -6 & 0xf);
      p_text_cursor_11 = (code *)swi(0x3f);
      (*p_text_cursor_11)();
      p_text_cursor_11 = (code *)swi(0x3f);
      char_code_14 = (*p_text_cursor_11)();
      *(char *)((int)p_flags_val_24 + (int)saved_reg_si) = *(char *)((int)p_flags_val_24 + (int)saved_reg_si) + char_code_14;
      coordinates_0d00();
      p_text_cursor_11 = (code *)swi(0x3f);
      coord_val_18 = (*p_text_cursor_11)();
      return coord_val_18 + 0x474;
    }
  } while( true );
switchD_1000_f905_caseD_1e:
  reg_dx_in = CONCAT11(0x8c,word_val_20);
  saved_reg_si = (uint *)((int)saved_reg_si + 1);
  p_ctrl_node_51[-6] = saved_reg_es;
  reg_cx_in = *p_flags_val_24 & 0xfff9;
  *p_flags_val_24 = reg_cx_in | 0x5e89;
  saved_reg_es = p_ctrl_node_51[-6];
  if ((*(uint *)p_ctrl_node_51[-7] >> 1 & 3) != p_ctrl_node_51[-0x31]) {
    *(byte *)(p_ctrl_node_51 + -0x30) = *(byte *)(p_ctrl_node_51 + -0x30) | 1;
  }
  goto LAB_1f40_04ed;
switchD_1000_f905_caseD_1d:
  do {
    coord_val_17 = CONCAT11((char)(reg_cx_in >> 8),0x40);
    coord_val_18 = ((int)(char)p_flags_val_24[-0x1881] * p_ctrl_node_51[-2]) / coord_val_17;
    coord_val_16 = ((int)*(char *)((int)p_flags_val_24 + -0x3101) * p_ctrl_node_51[-2]) / coord_val_17;
    coord_val_17 = ((int)(char)p_flags_val_24[-0x1880] * p_ctrl_node_51[-2]) / coord_val_17;
    p_ctrl_node_51[-3] = coord_val_17;
    stack_word_2._0_1_ = (char)coord_val_17;
    stack_word_2._1_1_ = (byte)((uint)coord_val_17 >> 8);
    stack_word_4._0_1_ = (char)coord_val_16;
    stack_word_4._1_1_ = (byte)((uint)coord_val_16 >> 8);
    stack_word_6._0_1_ = (undefined1)coord_val_18;
    stack_word_6._1_1_ = (byte)((uint)coord_val_18 >> 8);
    stack_byte_7 = (byte)((uint)p_ctrl_node_51[-1] >> 8);
    word_val_25 = (undefined1)word_val_60;
    word_val_60 = 0x19e3;
    stack_word_2 = (int *)coord_val_17;
    stack_word_4 = (int *)coord_val_16;
    stack_word_6 = (int *)coord_val_18;
    map_view_1183(word_val_25,(char)p_ctrl_node_51[-1]);
    p_ctrl_node_51[-1] = p_ctrl_node_51[-1] + 1;
    while (0xf < p_ctrl_node_51[-1]) {
      do {
        is_active_13 = in(0x3da);
      } while ((is_active_13 & 8) != 0);
      do {
        is_active_13 = in(0x3da);
      } while ((is_active_13 & 8) == 0);
      p_ctrl_node_51[-2] = p_ctrl_node_51[-2] + -8;
      if (p_ctrl_node_51[-2] < 0) {
        p_ctrl_node_51[-1] = 0;
        while (coord_val_18 = p_ctrl_node_51[-1], coord_val_18 < 0x10) {
          stack_word_2._0_1_ = 0;
          stack_word_2._1_1_ = 0;
          stack_word_4._0_1_ = 0;
          stack_word_4._1_1_ = 0;
          stack_word_6._0_1_ = 0;
          stack_word_6._1_1_ = 0;
          stack_byte_7 = (byte)((uint)coord_val_18 >> 8);
          map_view_1183(0xe3,(char)coord_val_18);
          p_ctrl_node_51[-1] = p_ctrl_node_51[-1] + 1;
        }
        *(undefined2 *)0xcdc = 1;
        stack_word_2._0_1_ = 0xe3;
        stack_word_2._1_1_ = 0x19;
        stack_word_4._0_1_ = 0x9e;
        stack_word_4._1_1_ = 0xb0;
        word_val_19 = map_view_153f();
        return word_val_19;
      }
      p_ctrl_node_51[-1] = 0;
    }
    reg_cx_in = 0;
    p_flags_val_24 = (uint *)(p_ctrl_node_51[-1] * 3);
  } while( true );
LAB_13f2_168e:
  while( true ) {
    p_flags_val_22 = (undefined2 *)(word_val_19 * 2 + 0x1a34);
    word_val_58 = *(undefined2 *)(word_val_19 * 2 + 0x1a36);
    stack_word_2._0_1_ = (char)word_val_58;
    stack_word_2._1_1_ = (byte)((uint)word_val_58 >> 8);
    word_val_58 = *p_flags_val_22;
    stack_word_4._0_1_ = (char)word_val_58;
    stack_word_4._1_1_ = (byte)((uint)word_val_58 >> 8);
    p_ctrl_node_51[-0x11] = (int)p_flags_val_22;
    p_ctrl_node_51[-0x10] = 0x34bd;
    stack_word_6._0_1_ = (undefined1)word_val_60;
    stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
    stack_byte_7 = 0x55;
    ui_control_invalidate();
    stack_word_2._0_1_ = 0x40;
    stack_word_2._1_1_ = 0x1f;
    word_val_60 = 8000;
    stack_word_4._0_1_ = 0x1f;
    stack_word_4._1_1_ = 0x56;
    ui_control_invalidate();
    p_ctrl_node_51[-0x44] = p_ctrl_node_51[-0x44] + 1;
    if (0x13 < p_ctrl_node_51[-0x44]) break;
    word_val_19 = p_ctrl_node_51[-0x44] << 2;
  }
  p_ctrl_node_51[-0x47] = 1;
  while (p_ctrl_node_51[-0x47] != 0) {
    p_ctrl_node_51[-0x47] = 0;
    p_ctrl_node_51[-0x44] = 0;
    while (p_ctrl_node_51[-0x44] < 0x14) {
      p_ctrl_node_51[-0x4b] = p_ctrl_node_51[-0x44] + 1;
      while (p_ctrl_node_51[-0x4b] < 0x14) {
        if (p_ctrl_node_51[-0x44] != p_ctrl_node_51[-0x4b]) {
          p_ctrl_node_1 = (int *)(p_ctrl_node_51[-0x44] * 2 + -0x32bc);
          coord_val_18 = *p_ctrl_node_1;
          p_ctrl_node_51[-0x46] = coord_val_18;
          p_ctrl_node_52 = (int *)(p_ctrl_node_51[-0x4b] * 2 + -0x32bc);
          coord_val_16 = *p_ctrl_node_52;
          p_ctrl_node_51[-0x45] = coord_val_16;
          p_ctrl_node_51[-0xf] = (int)p_ctrl_node_1;
          p_ctrl_node_51[-0xe] = (int)p_ctrl_node_52;
          if (((-1 < coord_val_18) && (-1 < coord_val_16)) &&
             ((*(char *)(coord_val_18 * 0x132 + 0x350) != '\0' &&
              (*(char *)(coord_val_16 * 0x132 + 0x350) != '\0')))) {
            coord_val_18 = p_ctrl_node_51[-0x46] * 0x132;
            p_text_cursor_23 = (char *)(coord_val_18 + 0x220);
            stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
            stack_word_2._0_1_ = *(char *)(coord_val_18 + 0x34f);
            p_ctrl_node_51[-0xd] = CONCAT11(stack_word_2._1_1_,*(char *)(coord_val_18 + 0x34f));
            p_ctrl_node_51[-0xc] = 0x34bd;
            p_text_cursor_55 = (char *)(coord_val_16 * 0x132 + 0x220);
            char_code_14 = *(char *)(coord_val_16 * 0x132 + 0x34f);
            if ((char)stack_word_2 < char_code_14) {
LAB_13f2_1804:
              *(int *)p_ctrl_node_51[-0xf] = p_ctrl_node_51[-0x45];
              *(int *)p_ctrl_node_51[-0xe] = p_ctrl_node_51[-0x46];
              p_ctrl_node_51[-0x47] = p_ctrl_node_51[-0x47] + 1;
            }
            else if ((char)p_ctrl_node_51[-0xd] == char_code_14) {
              word_val_19 = 0xffff;
              do {
                if (word_val_19 == 0) break;
                word_val_19 = word_val_19 - 1;
                p_text_cursor_3 = p_text_cursor_55;
                p_text_cursor_55 = p_text_cursor_55 + 1;
              } while (*p_text_cursor_3 != '\0');
              word_val_19 = ~word_val_19;
              is_active_62 = SBORROW2((int)p_text_cursor_55,word_val_19);
              p_text_cursor_55 = p_text_cursor_55 + -word_val_19;
              is_active_61 = (int)p_text_cursor_55 < 0;
              is_active_63 = p_text_cursor_55 == (char *)0x0;
              do {
                if (word_val_19 == 0) break;
                word_val_19 = word_val_19 - 1;
                p_text_cursor_6 = p_text_cursor_55;
                p_text_cursor_55 = p_text_cursor_55 + 1;
                p_text_cursor_3 = p_text_cursor_23;
                p_text_cursor_23 = p_text_cursor_23 + 1;
                char_code_26 = *p_text_cursor_6;
                char_code_14 = *p_text_cursor_3;
                is_active_62 = SBORROW1(char_code_14,char_code_26);
                is_active_61 = (char)(char_code_14 - char_code_26) < '\0';
                is_active_63 = char_code_14 == char_code_26;
              } while (is_active_63);
              if (!is_active_63 && is_active_62 == is_active_61) goto LAB_13f2_1804;
            }
          }
        }
        p_ctrl_node_51[-0x4b] = p_ctrl_node_51[-0x4b] + 1;
      }
      p_ctrl_node_51[-0x44] = p_ctrl_node_51[-0x44] + 1;
    }
  }
  p_ctrl_node_51[-0x4a] = 0;
  p_ctrl_node_51[-0x49] = 0;
  p_ctrl_node_51[-0x44] = 0;
  goto switchD_1000_f905_caseD_e;
switchD_1000_f905_caseD_3:
  do {
    stack_word_2._0_1_ = 0x42;
    stack_word_2._1_1_ = 0;
    stack_word_4._0_1_ = (char)word_val_60;
    stack_word_4._1_1_ = (byte)((uint)word_val_60 >> 8);
    stack_word_6._0_1_ = 0xf4;
    stack_word_6._1_1_ = 0x2e;
    coord_val_18 = fonts_0505();
    word_val_60 = 0x21c2;
    if (coord_val_18 == 0) {
      *(undefined2 *)p_ctrl_node_51[-10] = 0;
    }
    while( true ) {
      do {
        p_ctrl_node_51[-0x250] = p_ctrl_node_51[-0x250] + 1;
        do {
          p_ctrl_node_51[-0x243] = p_ctrl_node_51[-0x243] + 1;
          p_ctrl_node_51[-0x247] = p_ctrl_node_51[-0x247] + 1;
          while (0x1f < p_ctrl_node_51[-0x247]) {
            stack_word_2._0_1_ = 0;
            stack_word_2._1_1_ = 0;
            stack_word_4._0_1_ = 0;
            stack_word_4._1_1_ = 0;
            stack_word_6._0_1_ = (undefined1)word_val_60;
            stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
            word_val_60 = 0x119a;
            stack_byte_7 = 0x2f;
            ui_main_menu_0960();
            p_ctrl_node_51[-0x246] = p_ctrl_node_51[-0x246] + 1;
            if (0x1f < p_ctrl_node_51[-0x246]) {
              if (*(int *)0xd750 < 5) {
                stack_word_2._0_1_ = (char)*(undefined2 *)0xd330;
                stack_word_2._1_1_ = (byte)((uint)*(undefined2 *)0xd330 >> 8);
                stack_word_4._0_1_ = (char)*(undefined2 *)0xd32e;
                stack_word_4._1_1_ = (byte)((uint)*(undefined2 *)0xd32e >> 8);
                stack_byte_7 = 7;
                stack_word_6._0_1_ = (undefined1)arg_param_7;
                stack_word_6._1_1_ = arg_param_7._1_1_;
                waypoints_00be(0x119a,(char)(p_ctrl_node_51 + -0x3f));
                stack_word_4._0_1_ = 0xdc;
                stack_word_4._1_1_ = 7;
                stack_byte_7 = (byte)((uint)(p_ctrl_node_51 + -0x3f) >> 8);
                word_val_60 = 0x25e7;
                stack_word_6._0_1_ = word_val_7;
                stack_word_6._1_1_ = is_active_13;
                stack_word_2._0_1_ = (undefined1)arg_param_7;
                stack_word_2._1_1_ = arg_param_7._1_1_;
                long_accum_65 = airfields_00c4(0x96,(char)(p_ctrl_node_51 + -0x3f));
                p_ctrl_node_51[-0xc] = (int)((ulong)long_accum_65 >> 0x10);
                p_ctrl_node_51[-0xd] = (int)long_accum_65;
                if (long_accum_65 != 0) {
                  stack_word_2._0_1_ = 0;
                  stack_word_2._1_1_ = 0;
                  stack_word_4._0_1_ = 0;
                  stack_word_4._1_1_ = 0;
                  stack_word_6._0_1_ = (undefined1)((ulong)long_accum_65 >> 0x10);
                  stack_word_6._1_1_ = (byte)((ulong)long_accum_65 >> 0x18);
                  stack_byte_7 = (byte)((ulong)long_accum_65 >> 8);
                  digi_sound_002e(0xe7,(char)long_accum_65);
                  stack_word_2._0_1_ = (char)p_ctrl_node_51[-0xc];
                  stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_51[-0xc] >> 8);
                  stack_word_4._0_1_ = (char)p_ctrl_node_51[-0xd];
                  stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_51[-0xd] >> 8);
                  stack_word_6._0_1_ = 1;
                  stack_word_6._1_1_ = 0;
                  stack_byte_7 = 4;
                  time_clock_016a(0x2896,0xf0,0xbd,0);
                  stack_word_2._0_1_ = (char)p_ctrl_node_51[-0xc];
                  stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_51[-0xc] >> 8);
                  stack_word_4._0_1_ = (char)p_ctrl_node_51[-0xd];
                  stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_51[-0xd] >> 8);
                  stack_word_6._0_1_ = 0x25;
                  stack_word_6._1_1_ = 0x26;
                  stack_byte_7 = 0x2f;
                  airfields_0006();
                  return 1;
                }
              }
              if (iRam0002ff06 != 0) {
                p_ctrl_node_51[-0x250] = 0;
                while (p_ctrl_node_51[-0x250] < 0x10) {
                  coord_val_16 = p_ctrl_node_51[-0x250] * 2;
                  coord_val_18 = *(int *)(coord_val_16 + -0x48a8);
                  p_ctrl_node_51[-7] = coord_val_18;
                  p_ctrl_node_51[-6] = coord_val_16 + -0x48a8;
                  p_ctrl_node_51[-5] = 0x34bd;
                  if (-1 < coord_val_18) {
                    coord_val_18 = *(int *)(coord_val_16 + -0x4868);
                    p_ctrl_node_51[-4] = 0x34bd;
                    p_ctrl_node_51[-3] = coord_val_16 + -0x4868;
                    is_active_27 = *(byte *)((int)p_ctrl_node_51 +
                                      *(int *)(coord_val_16 + -0x4888) * 0x20 + p_ctrl_node_51[-7] + -0x47e);
                    p_ctrl_node_51[-2] = coord_val_16 + -0x4888;
                    p_ctrl_node_51[-1] = 0x34bd;
                    if ((int)(uint)is_active_27 < coord_val_18) {
                      p_ctrl_node_51[-0x24e] = 1;
                      stack_word_2._0_1_ = 0;
                      stack_word_2._1_1_ = 4;
                      stack_word_4._0_1_ = 0;
                      stack_word_4._1_1_ = 0;
                      stack_byte_7 = (byte)((uint)(p_ctrl_node_51 + -0x23f) >> 8);
                      word_val_25 = (undefined1)word_val_60;
                      word_val_60 = 0x2894;
                      stack_word_6._0_1_ = word_val_7;
                      stack_word_6._1_1_ = is_active_13;
                      sb_driver_0002(word_val_25,(char)(p_ctrl_node_51 + -0x23f));
                      *(undefined1 *)
                       ((int)p_ctrl_node_51 + *(int *)p_ctrl_node_51[-2] * 0x20 + *(int *)p_ctrl_node_51[-6] + -0x47e) =
                           (char)*(undefined2 *)p_ctrl_node_51[-3];
                      while (p_ctrl_node_51[-0x24e] != 0) {
                        stack_word_2._0_1_ = 0;
                        stack_word_2._1_1_ = 0;
                        stack_word_4._0_1_ = 0;
                        stack_word_4._1_1_ = 0;
                        stack_word_6._0_1_ = (undefined1)word_val_60;
                        stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
                        word_val_60 = 0x119a;
                        stack_byte_7 = 0x30;
                        ui_main_menu_0960();
                        p_ctrl_node_51[-0x24e] = 0;
                        p_ctrl_node_51[-0x24f] = 0x21;
                        p_ctrl_node_51[-0x246] = 1;
                        while (p_ctrl_node_51[-0x246] < 0x1f) {
                          p_ctrl_node_51[-0x247] = 1;
                          while (p_ctrl_node_51[-0x247] < 0x1f) {
                            coord_val_18 = p_ctrl_node_51[-0x24f];
                            p_ctrl_node_51[-0x248] = *(byte *)((int)p_ctrl_node_51 + coord_val_18 + -0x47e) - 1;
                            coord_val_16 = p_ctrl_node_51[-0x248] >> (*(byte *)(coord_val_18 + -0x6210) & 0x1f);
                            p_ctrl_node_51[-0x248] = coord_val_16;
                            p_ctrl_node_51[-0x24d] = (uint)*(byte *)((int)*(undefined4 *)0x1850 + coord_val_18);
                            p_ctrl_node_51[-0x24c] =
                                 (uint)*(byte *)((int)*(undefined4 *)0x1850 + coord_val_18 + 0x400);
                            p_ctrl_node_51[-0x24b] =
                                 (uint)*(byte *)((int)*(undefined4 *)0x1850 + coord_val_18 + 0x800);
                            p_ctrl_node_51[-0x24a] =
                                 (uint)*(byte *)((int)*(undefined4 *)0x1850 + coord_val_18 + 0xc00);
                            p_ctrl_node_51[-0x249] =
                                 (uint)*(byte *)((int)*(undefined4 *)0x1850 + coord_val_18 + 0x1000);
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + coord_val_18 + -0x20) & 0x80) ==
                                  0x80) &&
                                (((((p_ctrl_node_51[-0x24c] & 1U) != 0 || ((p_ctrl_node_51[-0x24b] & 1U) != 0)) ||
                                  ((p_ctrl_node_51[-0x24c] & 2U) != 0)) ||
                                 (((p_ctrl_node_51[-0x24b] & 0x80U) != 0 || ((p_ctrl_node_51[-0x24d] & 1U) != 0)))
                                 ))) && (p_pixel_plane_21 = (byte *)((int)p_ctrl_node_51 + coord_val_18 + -0x49e),
                                        (int)(uint)*p_pixel_plane_21 < coord_val_16)) {
                              *p_pixel_plane_21 = *(byte *)(p_ctrl_node_51 + -0x248);
                              p_ctrl_node_51[-0x24e] = p_ctrl_node_51[-0x24e] + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_51[-0x24f] + -0x1f) &
                                  0x80) == 0x80) &&
                                (((*(byte *)(p_ctrl_node_51 + -0x24b) & 2) != 0 ||
                                 ((*(byte *)(p_ctrl_node_51 + -0x24d) & 2) != 0)))) &&
                               (p_pixel_plane_21 = (byte *)((int)p_ctrl_node_51 + p_ctrl_node_51[-0x24f] + -0x49d),
                               (int)(uint)*p_pixel_plane_21 < p_ctrl_node_51[-0x248])) {
                              *p_pixel_plane_21 = *(byte *)(p_ctrl_node_51 + -0x248);
                              p_ctrl_node_51[-0x24e] = p_ctrl_node_51[-0x24e] + 1;
                            }
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_51[-0x24f] + 1) & 0x80)
                                 == 0x80) &&
                               ((((((p_ctrl_node_51[-0x24b] & 4U) != 0 ||
                                   ((*(byte *)(p_ctrl_node_51 + -0x249) & 4) != 0)) ||
                                  ((p_ctrl_node_51[-0x24b] & 8U) != 0)) ||
                                 (((*(byte *)(p_ctrl_node_51 + -0x249) & 2) != 0 ||
                                  ((*(byte *)(p_ctrl_node_51 + -0x24d) & 4) != 0)))) &&
                                (p_pixel_plane_21 = (byte *)((int)p_ctrl_node_51 + p_ctrl_node_51[-0x24f] + -0x47d),
                                (int)(uint)*p_pixel_plane_21 < p_ctrl_node_51[-0x248])))) {
                              *p_pixel_plane_21 = *(byte *)(p_ctrl_node_51 + -0x248);
                              p_ctrl_node_51[-0x24e] = p_ctrl_node_51[-0x24e] + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_51[-0x24f] + 0x21) &
                                  0x80) == 0x80) &&
                                (((*(byte *)(p_ctrl_node_51 + -0x249) & 8) != 0 ||
                                 ((*(byte *)(p_ctrl_node_51 + -0x24d) & 8) != 0)))) &&
                               (p_pixel_plane_21 = (byte *)((int)p_ctrl_node_51 + p_ctrl_node_51[-0x24f] + -0x45d),
                               (int)(uint)*p_pixel_plane_21 < p_ctrl_node_51[-0x248])) {
                              *p_pixel_plane_21 = *(byte *)(p_ctrl_node_51 + -0x248);
                              p_ctrl_node_51[-0x24e] = p_ctrl_node_51[-0x24e] + 1;
                            }
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_51[-0x24f] + 0x20) &
                                 0x80) == 0x80) &&
                               ((((((p_ctrl_node_51[-0x24a] & 0x10U) != 0 ||
                                   ((*(byte *)(p_ctrl_node_51 + -0x249) & 0x10) != 0)) ||
                                  ((p_ctrl_node_51[-0x24a] & 8U) != 0)) ||
                                 (((*(byte *)(p_ctrl_node_51 + -0x249) & 0x20) != 0 ||
                                  ((*(byte *)(p_ctrl_node_51 + -0x24d) & 0x10) != 0)))) &&
                                (p_pixel_plane_21 = (byte *)((int)p_ctrl_node_51 + p_ctrl_node_51[-0x24f] + -0x45e),
                                (int)(uint)*p_pixel_plane_21 < p_ctrl_node_51[-0x248])))) {
                              *p_pixel_plane_21 = *(byte *)(p_ctrl_node_51 + -0x248);
                              p_ctrl_node_51[-0x24e] = p_ctrl_node_51[-0x24e] + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_51[-0x24f] + 0x1f) &
                                  0x80) == 0x80) &&
                                (((*(byte *)(p_ctrl_node_51 + -0x24a) & 0x20) != 0 ||
                                 ((*(byte *)(p_ctrl_node_51 + -0x24d) & 0x20) != 0)))) &&
                               (p_pixel_plane_21 = (byte *)((int)p_ctrl_node_51 + p_ctrl_node_51[-0x24f] + -0x45f),
                               (int)(uint)*p_pixel_plane_21 < p_ctrl_node_51[-0x248])) {
                              *p_pixel_plane_21 = *(byte *)(p_ctrl_node_51 + -0x248);
                              p_ctrl_node_51[-0x24e] = p_ctrl_node_51[-0x24e] + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_51[-0x24f] + -1) &
                                  0x80) == 0x80) &&
                                (((((p_ctrl_node_51[-0x24c] & 0x40U) != 0 ||
                                   ((*(byte *)(p_ctrl_node_51 + -0x24a) & 0x40) != 0)) ||
                                  ((p_ctrl_node_51[-0x24c] & 0x20U) != 0)) ||
                                 (((*(byte *)(p_ctrl_node_51 + -0x24a) & 0x80) != 0 ||
                                  ((*(byte *)(p_ctrl_node_51 + -0x24d) & 0x40) != 0)))))) &&
                               (p_pixel_plane_21 = (byte *)((int)p_ctrl_node_51 + p_ctrl_node_51[-0x24f] + -0x47f),
                               (int)(uint)*p_pixel_plane_21 < p_ctrl_node_51[-0x248])) {
                              *p_pixel_plane_21 = *(byte *)(p_ctrl_node_51 + -0x248);
                              p_ctrl_node_51[-0x24e] = p_ctrl_node_51[-0x24e] + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_51[-0x24f] + -0x21) &
                                  0x80) == 0x80) &&
                                (((*(byte *)(p_ctrl_node_51 + -0x24c) & 0x80) != 0 ||
                                 ((*(byte *)(p_ctrl_node_51 + -0x24d) & 0x80) != 0)))) &&
                               (p_pixel_plane_21 = (byte *)((int)p_ctrl_node_51 + p_ctrl_node_51[-0x24f] + -0x49f),
                               (int)(uint)*p_pixel_plane_21 < p_ctrl_node_51[-0x248])) {
                              *p_pixel_plane_21 = *(byte *)(p_ctrl_node_51 + -0x248);
                              p_ctrl_node_51[-0x24e] = p_ctrl_node_51[-0x24e] + 1;
                            }
                            p_ctrl_node_51[-0x24f] = p_ctrl_node_51[-0x24f] + 1;
                            p_ctrl_node_51[-0x247] = p_ctrl_node_51[-0x247] + 1;
                          }
                          p_ctrl_node_51[-0x24f] = p_ctrl_node_51[-0x24f] + 2;
                          p_ctrl_node_51[-0x246] = p_ctrl_node_51[-0x246] + 1;
                        }
                      }
                      p_ctrl_node_51[-0x24f] = 0;
                      p_ctrl_node_51[-0x246] = 0;
                      while (p_ctrl_node_51[-0x246] < 0x20) {
                        p_ctrl_node_51[-0x247] = 0;
                        while (p_ctrl_node_51[-0x247] < 0x20) {
                          is_active_27 = *(byte *)((int)p_ctrl_node_51 + p_ctrl_node_51[-0x24f] + -0x47e);
                          p_pixel_plane_21 = (byte *)(p_ctrl_node_51[-0x24f] + -0x6610);
                          if (*p_pixel_plane_21 < is_active_27) {
                            *p_pixel_plane_21 = is_active_27;
                          }
                          p_ctrl_node_51[-0x24f] = p_ctrl_node_51[-0x24f] + 1;
                          p_ctrl_node_51[-0x247] = p_ctrl_node_51[-0x247] + 1;
                        }
                        p_ctrl_node_51[-0x246] = p_ctrl_node_51[-0x246] + 1;
                      }
                    }
                  }
                  p_ctrl_node_51[-0x250] = p_ctrl_node_51[-0x250] + 1;
                }
                p_ctrl_node_51[-0x24e] = 1;
                while (p_ctrl_node_51[-0x24e] != 0) {
                  stack_word_2._0_1_ = 0;
                  stack_word_2._1_1_ = 0;
                  stack_word_4._0_1_ = 0;
                  stack_word_4._1_1_ = 0;
                  stack_word_6._0_1_ = (undefined1)word_val_60;
                  stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
                  word_val_60 = 0x119a;
                  stack_byte_7 = 0x34;
                  ui_main_menu_0960();
                  p_ctrl_node_51[-0x24e] = 0;
                  p_ctrl_node_51[-0x24f] = 0x21;
                  p_ctrl_node_51[-0x246] = 1;
                  while (p_ctrl_node_51[-0x246] < 0x1f) {
                    p_ctrl_node_51[-0x247] = 1;
                    while (p_ctrl_node_51[-0x247] < 0x1f) {
                      if (*(int *)0xda8 == 0) {
                        p_ctrl_node_51[-0x248] = *(byte *)(p_ctrl_node_51[-0x24f] + -0x6610) - 0x10;
                      }
                      else {
                        p_ctrl_node_51[-0x248] = *(byte *)(p_ctrl_node_51[-0x24f] + -0x6610) - 8;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_51[-0x24f] + -0x20) & 0x80)
                           == 0x80) &&
                         (p_pixel_plane_21 = (byte *)(p_ctrl_node_51[-0x24f] + -0x6630),
                         (int)(uint)*p_pixel_plane_21 < p_ctrl_node_51[-0x248])) {
                        *p_pixel_plane_21 = *(byte *)(p_ctrl_node_51 + -0x248);
                        p_ctrl_node_51[-0x24e] = p_ctrl_node_51[-0x24e] + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_51[-0x24f] + -0x1f) & 0x80)
                           == 0x80) &&
                         (p_pixel_plane_21 = (byte *)(p_ctrl_node_51[-0x24f] + -0x662f),
                         (int)(uint)*p_pixel_plane_21 < p_ctrl_node_51[-0x248])) {
                        *p_pixel_plane_21 = *(byte *)(p_ctrl_node_51 + -0x248);
                        p_ctrl_node_51[-0x24e] = p_ctrl_node_51[-0x24e] + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_51[-0x24f] + 1) & 0x80) == 0)
                         && (p_pixel_plane_21 = (byte *)(p_ctrl_node_51[-0x24f] + -0x660f),
                            (int)(uint)*p_pixel_plane_21 < p_ctrl_node_51[-0x248])) {
                        *p_pixel_plane_21 = *(byte *)(p_ctrl_node_51 + -0x248);
                        p_ctrl_node_51[-0x24e] = p_ctrl_node_51[-0x24e] + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_51[-0x24f] + 0x21) & 0x80) ==
                           0x80) &&
                         (p_pixel_plane_21 = (byte *)(p_ctrl_node_51[-0x24f] + -0x65ef),
                         (int)(uint)*p_pixel_plane_21 < p_ctrl_node_51[-0x248])) {
                        *p_pixel_plane_21 = *(byte *)(p_ctrl_node_51 + -0x248);
                        p_ctrl_node_51[-0x24e] = p_ctrl_node_51[-0x24e] + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_51[-0x24f] + 0x20) & 0x80) ==
                           0x80) &&
                         (p_pixel_plane_21 = (byte *)(p_ctrl_node_51[-0x24f] + -0x65f0),
                         (int)(uint)*p_pixel_plane_21 < p_ctrl_node_51[-0x248])) {
                        *p_pixel_plane_21 = *(byte *)(p_ctrl_node_51 + -0x248);
                        p_ctrl_node_51[-0x24e] = p_ctrl_node_51[-0x24e] + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_51[-0x24f] + 0x1f) & 0x80) ==
                           0x80) &&
                         (p_pixel_plane_21 = (byte *)(p_ctrl_node_51[-0x24f] + -0x65f1),
                         (int)(uint)*p_pixel_plane_21 < p_ctrl_node_51[-0x248])) {
                        *p_pixel_plane_21 = *(byte *)(p_ctrl_node_51 + -0x248);
                        p_ctrl_node_51[-0x24e] = p_ctrl_node_51[-0x24e] + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_51[-0x24f] + -1) & 0x80) == 0
                          ) && (p_pixel_plane_21 = (byte *)(p_ctrl_node_51[-0x24f] + -0x6611),
                               (int)(uint)*p_pixel_plane_21 < p_ctrl_node_51[-0x248])) {
                        *p_pixel_plane_21 = *(byte *)(p_ctrl_node_51 + -0x248);
                        p_ctrl_node_51[-0x24e] = p_ctrl_node_51[-0x24e] + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_51[-0x24f] + -0x21) & 0x80)
                           == 0x80) &&
                         (p_pixel_plane_21 = (byte *)(p_ctrl_node_51[-0x24f] + -0x6631),
                         (int)(uint)*p_pixel_plane_21 < p_ctrl_node_51[-0x248])) {
                        *p_pixel_plane_21 = *(byte *)(p_ctrl_node_51 + -0x248);
                        p_ctrl_node_51[-0x24e] = p_ctrl_node_51[-0x24e] + 1;
                      }
                      p_ctrl_node_51[-0x24f] = p_ctrl_node_51[-0x24f] + 1;
                      p_ctrl_node_51[-0x247] = p_ctrl_node_51[-0x247] + 1;
                    }
LAB_119a_1cea:
                    p_ctrl_node_51[-0x24f] = p_ctrl_node_51[-0x24f] + 2;
                    p_ctrl_node_51[-0x246] = p_ctrl_node_51[-0x246] + 1;
                  }
                }
                return 1;
              }
              return 1;
            }
            p_ctrl_node_51[-0x247] = 0;
          }
        } while ((**(byte **)(p_ctrl_node_51 + -0x243) & 0x82) != 0x82);
      } while (0xf < p_ctrl_node_51[-0x250]);
      coord_val_17 = p_ctrl_node_51[-0x250] * 2;
      *(int *)(coord_val_17 + -0x48a8) = p_ctrl_node_51[-0x247];
      coord_val_18 = p_ctrl_node_51[-0x246];
      *(int *)(coord_val_17 + -0x4888) = coord_val_18;
      *(undefined2 *)(coord_val_17 + -0x4868) = 8;
      coord_val_16 = *(int *)0xda8;
      p_ctrl_node_51[-10] = coord_val_17 + -0x4868;
      p_ctrl_node_51[-9] = 0x34bd;
      if (coord_val_16 != 0) break;
      p_ctrl_node_52 = p_ctrl_node_51 + -0x244;
      stack_word_4._0_1_ = (char)p_ctrl_node_52;
      stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_52 >> 8);
      stack_byte_7 = (byte)((uint)(p_ctrl_node_51 + -0x245) >> 8);
      stack_word_6._0_1_ = word_val_7;
      stack_word_6._1_1_ = is_active_13;
      stack_word_2._0_1_ = word_val_7;
      stack_word_2._1_1_ = is_active_13;
      stack_word_4 = p_ctrl_node_52;
      coord_val_18 = fonts_0505(word_val_60,0x5a,(char)p_ctrl_node_51[-0x247],(char)p_ctrl_node_51[-0x246],
                             (char)(p_ctrl_node_51 + -0x245));
      word_val_60 = 0x21c2;
      if (coord_val_18 == 0) {
        *(undefined2 *)(p_ctrl_node_51[-0x250] * 2 + -0x4868) = 0;
      }
    }
code_r0x00012ee2:
    stack_byte_7 = (byte)((uint)coord_val_18 >> 8);
  } while( true );
switchD_1000_f905_caseD_e:
  while (p_ctrl_node_51[-0x44] < 0x14) {
    coord_val_18 = *(int *)(p_ctrl_node_51[-0x44] * 2 + -0x32bc);
    if (-1 < coord_val_18) {
      p_ctrl_node_51[-0x46] = coord_val_18;
      p_ctrl_node_51[-0x49] = coord_val_18;
      is_active_63 = false;
      if (*(int *)0xcd40 == 0x34bd) {
        is_active_63 = coord_val_18 * 0x132 + 0x220 == *(int *)0xcd3e;
      }
      if (is_active_63) {
        p_ctrl_node_51[-0x4a] = 1;
        stack_word_2._0_1_ = (char)*(undefined2 *)0xcd40;
        stack_word_2._1_1_ = (byte)((uint)*(undefined2 *)0xcd40 >> 8);
        stack_word_4._0_1_ = (char)*(undefined2 *)0xcd3e;
        stack_word_4._1_1_ = (byte)((uint)*(undefined2 *)0xcd3e >> 8);
        stack_word_6._0_1_ = (undefined1)word_val_60;
        stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
        stack_byte_7 = 0x57;
        flightplan_1a8a();
        stack_word_2._0_1_ = 0;
        stack_word_2._1_1_ = 0;
        stack_word_4._0_1_ = 1;
        stack_word_4._1_1_ = 0;
        stack_word_6._0_1_ = 10;
        stack_word_6._1_1_ = 0;
        word_val_20 = 0xf;
        stack_byte_7 = 0;
        word_val_66 = 7;
        word_val_25 = 0x1d;
        coord_val_18 = p_ctrl_node_51[-0x44] * 8;
        word_val_60 = *(undefined2 *)(coord_val_18 + 0x1a36);
        word_val_58 = *(undefined2 *)(coord_val_18 + 0x1a34);
        p_ctrl_node_51[-6] = 0x34bd;
        ui_control_invalidate(0x13f2,word_val_58,word_val_60,word_val_25,word_val_66,word_val_20);
        stack_word_2._0_1_ = 0;
        stack_word_2._1_1_ = 0;
        stack_word_4._0_1_ = 0xf;
        stack_word_4._1_1_ = 0;
        stack_word_6._0_1_ = 7;
        stack_word_6._1_1_ = 0;
        stack_byte_7 = 0;
        ui_control_invalidate(8000,(char)*(undefined2 *)(coord_val_18 + 0x1a38),
                      (char)*(undefined2 *)(coord_val_18 + 0x1a3a),0x1d);
      }
      else {
        stack_word_2._0_1_ = 0;
        stack_word_2._1_1_ = 0;
        stack_word_4._0_1_ = 0;
        stack_word_4._1_1_ = 0;
        stack_word_6._0_1_ = 10;
        stack_word_6._1_1_ = 0;
        word_val_20 = 0xc;
        stack_byte_7 = 0;
        word_val_66 = 7;
        word_val_25 = 0x1d;
        coord_val_18 = p_ctrl_node_51[-0x44] * 8;
        word_val_58 = *(undefined2 *)(coord_val_18 + 0x1a36);
        word_val_59 = *(undefined2 *)(coord_val_18 + 0x1a34);
        p_ctrl_node_51[-5] = 0x34bd;
        ui_control_invalidate(word_val_60,word_val_59,word_val_58,word_val_25,word_val_66,word_val_20);
        stack_word_2._0_1_ = 0;
        stack_word_2._1_1_ = 0;
        stack_word_4._0_1_ = 0xc;
        stack_word_4._1_1_ = 0;
        stack_word_6._0_1_ = 7;
        stack_word_6._1_1_ = 0;
        stack_byte_7 = 0;
        ui_control_invalidate(8000,(char)*(undefined2 *)(coord_val_18 + 0x1a38),
                      (char)*(undefined2 *)(coord_val_18 + 0x1a3a),0x1d);
      }
      coord_val_18 = p_ctrl_node_51[-0x46] * 0x132;
      stack_word_4 = (int *)(coord_val_18 + 0x220);
      stack_word_2._0_1_ = 0xbd;
      stack_word_2._1_1_ = 0x34;
      coord_val_16 = *(char *)(coord_val_18 + 0x34f) * 4;
      word_val_60 = *(undefined2 *)(coord_val_16 + 0x928);
      stack_word_6._0_1_ = (undefined1)word_val_60;
      stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
      stack_byte_7 = (byte)((uint)*(undefined2 *)(coord_val_16 + 0x926) >> 8);
      p_ctrl_node_51[-4] = 0x34bd;
      waypoints_00be(8000,p_ctrl_node_51 + -0x43);
      stack_word_2._0_1_ = 0;
      stack_word_2._1_1_ = 0;
      stack_word_4._0_1_ = 0xb;
      stack_word_4._1_1_ = 0;
      stack_byte_7 = (byte)((uint)(p_ctrl_node_51 + -0x43) >> 8);
      p_flags_val_22 = (undefined2 *)(p_ctrl_node_51[-0x44] * 8 + 0x1a34);
      word_val_60 = *(undefined2 *)(p_ctrl_node_51[-0x44] * 8 + 0x1a36);
      word_val_58 = *p_flags_val_22;
      stack_word_6._0_1_ = word_val_7;
      stack_word_6._1_1_ = is_active_13;
      p_ctrl_node_51[-2] = (int)p_flags_val_22;
      p_ctrl_node_51[-1] = 0x34bd;
      ui_control_invalidate(0x2696,word_val_58,word_val_60,0x1d,9,1,6,(char)(p_ctrl_node_51 + -0x43));
      coord_val_18 = *(char *)(coord_val_18 + 0x350) * 4;
      word_val_60 = *(undefined2 *)(coord_val_18 + 0x972);
      stack_word_2._0_1_ = (char)word_val_60;
      stack_word_2._1_1_ = (byte)((uint)word_val_60 >> 8);
      word_val_60 = *(undefined2 *)(coord_val_18 + 0x970);
      stack_word_4._0_1_ = (char)word_val_60;
      stack_word_4._1_1_ = (byte)((uint)word_val_60 >> 8);
      stack_byte_7 = 10;
      stack_word_6._0_1_ = (undefined1)arg_param_7;
      stack_word_6._1_1_ = arg_param_7._1_1_;
      waypoints_00be(8000,(char)(p_ctrl_node_51 + -0x43));
      stack_word_2._0_1_ = 0;
      stack_word_2._1_1_ = 0;
      stack_word_4._0_1_ = 0xb;
      stack_word_4._1_1_ = 0;
      stack_byte_7 = (byte)((uint)(p_ctrl_node_51 + -0x43) >> 8);
      word_val_60 = 8000;
      stack_word_6._0_1_ = word_val_7;
      stack_word_6._1_1_ = is_active_13;
      ui_control_invalidate(0x2696,*(undefined2 *)(p_ctrl_node_51[-2] + 4),*(undefined2 *)(p_ctrl_node_51[-2] + 6),0x1d,9,
                    1,6,(char)(p_ctrl_node_51 + -0x43));
    }
    p_ctrl_node_51[-0x44] = p_ctrl_node_51[-0x44] + 1;
  }
  stack_word_2._0_1_ = 0;
  stack_word_2._1_1_ = 0;
  stack_word_4._0_1_ = 0;
  stack_word_4._1_1_ = 0;
  stack_word_6._0_1_ = 9;
  stack_word_6._1_1_ = 0;
  stack_byte_7 = 0;
  word_val_19 = ui_control_invalidate(word_val_60,(char)uRam00036768,(char)uRam0003676a,0x1d);
  *(undefined2 *)0x7e0 = 0;
  if (p_ctrl_node_51[-0x4a] == 0) {
    coord_val_18 = p_ctrl_node_51[-0x49];
    *(int *)0xcd42 = coord_val_18;
    *(undefined2 *)0xcd40 = 0x34bd;
    *(int *)0xcd3e = coord_val_18 * 0x132 + 0x220;
    stack_word_2._0_1_ = (char)p_ctrl_node_51[-0x49];
    stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_51[-0x49] >> 8);
    stack_word_4._0_1_ = 0x40;
    stack_word_4._1_1_ = 0x1f;
    stack_word_6._0_1_ = 0x9c;
    stack_word_6._1_1_ = 0x59;
    flightplan_320b();
    stack_word_2._0_1_ = 0xf2;
    stack_word_2._1_1_ = 0x13;
    stack_word_4._0_1_ = 0xa3;
    stack_word_4._1_1_ = 0x59;
    word_val_19 = flightplan_1623();
  }
  return word_val_19;
switchD_1000_f905_caseD_12:
  while( true ) {
    if (is_active_63 == (int)p_flags_val_24 < 0) {
      return word_val_19;
    }
    coord_val_18 = word_val_19 * 0xe;
    stack_word_2._0_1_ = (char)coord_val_18;
    stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
    p_text_cursor_23 = (char *)((char)p_ctrl_node_51[7] * 0xe0 + 0x1f94 + coord_val_18);
    char_code_14 = *p_text_cursor_23;
    p_ctrl_node_51[-1] = (int)p_text_cursor_23;
    if (char_code_14 == '\0') break;
    p_ctrl_node_51[-0x32] = p_ctrl_node_51[-0x32] + 1;
    word_val_19 = p_ctrl_node_51[-0x32];
    is_active_63 = SBORROW2(word_val_19,0x10);
    p_flags_val_24 = (uint *)(word_val_19 - 0x10);
  }
  g_ui_active_control_count = g_ui_active_control_count + 1;
  *p_text_cursor_23 = '\x01';
  *(int *)(p_text_cursor_23 + 2) = p_ctrl_node_51[3];
  *(int *)(p_text_cursor_23 + 4) = p_ctrl_node_51[4];
  coord_val_18 = p_ctrl_node_51[5];
  *(int *)(p_text_cursor_23 + 6) = coord_val_18;
  *(int *)(p_text_cursor_23 + 8) = p_ctrl_node_51[6];
  stack_word_2._0_1_ = (char)coord_val_18;
  stack_word_4._0_1_ = (char)(coord_val_18 >> 0xf);
  stack_word_2._0_1_ = 0;
  stack_word_2._1_1_ = 0x10;
  stack_word_4._0_1_ = 0x98;
  stack_word_4._1_1_ = 0x83;
  word_val_64 = preferences_0008();
  coord_val_18 = p_ctrl_node_51[-1];
  *(undefined2 *)(coord_val_18 + 0xc) = (int)((ulong)word_val_64 >> 0x10);
  *(uint *)(coord_val_18 + 10) = (uint)word_val_64;
  return (uint)word_val_64;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Master UI control message and event dispatch engine (near implementation) (near at 1f40:04c1)
 *
 * Core event dispatcher for UI control hierarchy. Handles paint, mouse click, keyboard navigation, focus change, layout, and command notifications across 34 message classes.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to target UI control node
 * @param p_msg_args Far pointer to event message argument packet
 * @return uint
 */

/* WARNING: Instruction at (ram,0x000104bc) overlaps instruction at (ram,0x000104bb)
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

uint ui_control_dispatch_message_near(undefined2 caller_context,int p_ctrl,int p_msg_args,uint *arg_param_4,undefined1 arg_param_5,
                      undefined2 arg_param_6,undefined2 arg_param_7,byte arg_param_8,undefined2 arg_param_9,
                      undefined1 arg_param_10)

{
  int *p_ctrl_node_1;
  byte *p_pixel_plane_2;
  char *p_text_cursor_3;
  uint *p_flags_val_4;
  undefined2 *p_flags_val_5;
  char *p_text_cursor_6;
  undefined1 word_val_7;
  int coord_val_8;
  int coord_val_9;
  int coord_val_10;
  code *p_text_cursor_11;
  int *p_ctrl_node_12;
  byte is_active_13;
  char char_code_14;
  undefined1 *p_flags_val_15;
  int coord_val_16;
  int coord_val_17;
  int coord_val_18;
  uint word_val_19;
  uint reg_cx_in;
  undefined1 word_val_20;
  uint reg_dx_in;
  uint reg_dx_ret;
  undefined1 word_val_26;
  int *p_ctrl_node_21;
  byte *p_pixel_plane_22;
  undefined2 *p_flags_val_23;
  char *p_text_cursor_24;
  char char_code_27;
  uint *p_flags_val_25;
  byte is_active_28;
  undefined1 *p_flags_val_29;
  undefined1 *p_flags_val_30;
  undefined1 *p_flags_val_31;
  undefined1 *p_flags_val_32;
  undefined1 *p_flags_val_33;
  undefined1 *p_flags_val_34;
  int *p_ctrl_node_35;
  int *p_ctrl_node_36;
  undefined1 *p_flags_val_37;
  int *p_ctrl_node_38;
  undefined1 *p_flags_val_39;
  int *p_ctrl_node_40;
  undefined1 *p_flags_val_41;
  int *p_ctrl_node_42;
  int *p_ctrl_node_43;
  int *p_ctrl_node_44;
  int *p_ctrl_node_45;
  int *p_ctrl_node_46;
  int *p_ctrl_node_47;
  int *p_ctrl_node_48;
  int *p_ctrl_node_49;
  int *p_ctrl_node_50;
  int *p_ctrl_node_51;
  int *p_ctrl_node_52;
  undefined2 saved_reg_bp;
  uint word_val_53;
  int coord_val_54;
  uint *saved_reg_si;
  char *p_text_cursor_55;
  uint *p_flags_val_56;
  uint *p_flags_val_57;
  undefined2 word_val_58;
  undefined2 word_val_59;
  uint saved_reg_es;
  undefined2 word_val_60;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  byte reg_af_in;
  bool is_active_61;
  bool is_active_62;
  bool is_active_63;
  undefined4 word_val_64;
  long long_accum_65;
  int stack_arg_base;
  undefined1 word_val_66;
  byte stack_byte_7;
  undefined2 stack_word_6;
  undefined2 stack_word_4;
  undefined2 stack_word_2;
  
  word_val_66 = arg_param_7._1_1_;
  word_val_26 = (undefined1)arg_param_7;
  p_ctrl_node_52 = &stack_word_2;
  stack_word_2._0_1_ = (char)saved_reg_bp;
  stack_word_2._1_1_ = (byte)((uint)saved_reg_bp >> 8);
  if (p_msg_args == 0 && p_ctrl == 0) {
    p_text_cursor_11 = (code *)swi(0x3f);
    char_code_14 = (*p_text_cursor_11)(0x13d8);
    p_ctrl_node_52 = (int *)CONCAT11(stack_word_2._1_1_,(char)stack_word_2);
    *(char *)((int)p_ctrl_node_52 + (int)(arg_param_4 + 0x362)) =
         *(char *)((int)p_ctrl_node_52 + (int)(arg_param_4 + 0x362)) + char_code_14;
    reg_dx_in = reg_dx_ret;
  }
  p_ctrl_node_52[-0x30] = 0;
  p_ctrl_node_52[-0x2f] = 0;
  p_flags_val_57 = arg_param_4;
LAB_1f40_04ed:
  do {
    p_flags_val_56 = p_flags_val_57 + 1;
    word_val_19 = *p_flags_val_57;
    p_ctrl_node_52[-0x2a] = word_val_19;
    if (0x21 < word_val_19) {
      word_val_19 = ui_control_default_handler();
      return word_val_19;
    }
    p_flags_val_25 = (uint *)(word_val_19 * 2);
    is_active_63 = (int)word_val_19 < 0 != (int)p_flags_val_25 < 0;
    word_val_60 = 0x1000;
    char_code_14 = (char)word_val_19;
    word_val_20 = (undefined1)reg_dx_in;
    char_code_27 = (char)(reg_dx_in >> 8);
    is_active_28 = (byte)((uint)p_flags_val_25 >> 8);
    stack_word_6._0_1_ = (undefined1)saved_reg_ss;
    word_val_7 = (undefined1)stack_word_6;
    stack_word_6._1_1_ = (byte)((uint)saved_reg_ss >> 8);
    is_active_13 = stack_word_6._1_1_;
    arg_param_7._0_1_ = (undefined1)saved_reg_ds;
    arg_param_7._1_1_ = (undefined1)((uint)saved_reg_ds >> 8);
    p_flags_val_57 = p_flags_val_56;
    switch(word_val_19) {
    case 0:
      goto switchD_1000_f905_caseD_3;
    case 1:
      return word_val_19;
    default:
      stack_word_2._0_1_ = 7;
      stack_word_2._1_1_ = 0xeb;
      func_0x000125aa();
      goto LAB_1e4c_0612;
    case 3:
      goto switchD_1000_f905_caseD_3;
    case 4:
      stack_word_2._0_1_ = 0xa4;
      stack_word_2._1_1_ = 0x6e;
      char_code_14 = ui_control_process_command();
      *(undefined2 *)0xe8b = *(undefined2 *)0xe8b;
      p_text_cursor_3 = (char *)((int)p_ctrl_node_52 + (int)p_flags_val_56 + -0x13f);
      *p_text_cursor_3 = *p_text_cursor_3 + char_code_14;
      p_ctrl_node_12 = (int *)((int)*(undefined4 *)0xcd3e + 0x5e + reg_cx_in * 2);
      *p_ctrl_node_12 = *p_ctrl_node_12 + 1;
      stack_word_2._0_1_ = 0x1c;
      stack_word_2._1_1_ = 0x6f;
      word_val_19 = flightplan_05da();
      return word_val_19;
    case 6:
      coord_val_18 = CONCAT11(0x76,word_val_20);
      goto code_r0x00012ee2;
    case 7:
      if (*(uint *)0x0 == word_val_19) {
        p_ctrl_node_12 = (int *)((int)*(undefined4 *)0xcd3e + 0x46 + (iRam0002fe80 + -2) * 2);
        *p_ctrl_node_12 = *p_ctrl_node_12 + 1;
      }
      else {
        word_val_19 = (iRam0002fe80 + -2) * 2;
        p_ctrl_node_12 = (int *)((int)*(undefined4 *)0xcd3e + 0x56 + word_val_19);
        *p_ctrl_node_12 = *p_ctrl_node_12 + 1;
      }
      return word_val_19;
    case 9:
      coord_val_18 = CONCAT11(0x78,word_val_20);
      goto code_r0x00012ee2;
    case 10:
      stack_word_2._0_1_ = 0;
      stack_word_2._1_1_ = 0x10;
      stack_word_4._0_1_ = 0xa9;
      stack_word_4._1_1_ = 0x70;
      flightplan_2c6b();
      stack_word_2._0_1_ = 0xb0;
      stack_word_2._1_1_ = 0x70;
      flightplan_05da();
      return 1;
    case 0xc:
      goto LAB_13f2_168e;
    case 0xd:
      if (((int)reg_dx_in < 0) || (((int)reg_dx_in < 1 && (word_val_19 == 0)))) {
        stack_word_4._0_1_ = 0xc2;
        stack_word_4._1_1_ = 0x12;
        stack_word_6._0_1_ = 2;
        stack_word_6._1_1_ = 0;
        p_text_cursor_11 = (code *)swi(0x3f);
        stack_word_2._0_1_ = (undefined1)arg_param_7;
        stack_word_2._1_1_ = arg_param_7._1_1_;
        word_val_19 = (*p_text_cursor_11)();
        p_text_cursor_3 = (char *)((int)p_flags_val_56 + *p_ctrl_node_52 + 0x6c4);
        *p_text_cursor_3 = *p_text_cursor_3 + (char)word_val_19;
      }
      else {
        stack_word_2._0_1_ = 0;
        stack_word_2._1_1_ = 0x10;
        stack_word_4._0_1_ = 0xa0;
        stack_word_4._1_1_ = 0xec;
        text_draw_0fed();
        stack_word_2._0_1_ = (char)p_ctrl_node_52[-0x38];
        stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_52[-0x38] >> 8);
        stack_word_4._0_1_ = 0x5a;
        stack_word_4._1_1_ = 0x22;
        stack_word_6._0_1_ = 0xa8;
        stack_word_6._1_1_ = 0xec;
        long_accum_65 = gameplay_ipc_007c();
        *(undefined2 *)0x1244 = (int)((ulong)long_accum_65 >> 0x10);
        *(undefined2 *)0x1242 = (int)long_accum_65;
        if (long_accum_65 == 0) {
          stack_word_2._0_1_ = (char)p_ctrl_node_52[-0x37];
          stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_52[-0x37] >> 8);
          stack_word_4._0_1_ = (char)p_ctrl_node_52[-0x38];
          stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_52[-0x38] >> 8);
          stack_byte_7 = 0x12;
          stack_word_6._0_1_ = (undefined1)arg_param_7;
          stack_word_6._1_1_ = arg_param_7._1_1_;
          waypoints_00be(0x277e,(char)(p_ctrl_node_52 + -0x36));
          stack_word_4 = p_ctrl_node_52 + -0x36;
          stack_word_6._0_1_ = 2;
          stack_word_6._1_1_ = 0;
          p_text_cursor_11 = (code *)swi(0x3f);
          stack_word_2._0_1_ = word_val_7;
          stack_word_2._1_1_ = is_active_13;
          word_val_19 = (*p_text_cursor_11)();
          p_text_cursor_3 = (char *)((int)p_flags_val_56 + *p_ctrl_node_52 + 0x6c4);
          *p_text_cursor_3 = *p_text_cursor_3 + (char)word_val_19;
        }
        else {
          *(int *)0x1248 = *(int *)0x1244 + 1;
          *(undefined2 *)0x1246 = 0;
          stack_word_4._0_1_ = 0x70;
          stack_word_4._1_1_ = 0x12;
          stack_word_6._0_1_ = (undefined1)p_ctrl_node_52[-3];
          stack_word_6._1_1_ = (byte)((uint)p_ctrl_node_52[-3] >> 8);
          stack_byte_7 = (byte)((uint)p_ctrl_node_52[-4] >> 8);
          stack_word_2._0_1_ = (undefined1)arg_param_7;
          stack_word_2._1_1_ = arg_param_7._1_1_;
          long_accum_65 = airfields_00c4(0x7e,(char)p_ctrl_node_52[-4]);
          p_ctrl_node_52[-1] = (int)((ulong)long_accum_65 >> 0x10);
          p_ctrl_node_52[-2] = (int)long_accum_65;
          if (long_accum_65 == 0) {
            stack_word_4._0_1_ = 0x91;
            stack_word_4._1_1_ = 0x12;
            stack_word_6._0_1_ = 2;
            stack_word_6._1_1_ = 0;
            p_text_cursor_11 = (code *)swi(0x3f);
            stack_word_2._0_1_ = (undefined1)arg_param_7;
            stack_word_2._1_1_ = arg_param_7._1_1_;
            char_code_14 = (*p_text_cursor_11)();
            p_text_cursor_3 = (char *)((int)p_flags_val_56 + *p_ctrl_node_52 + 0x6c4);
            *p_text_cursor_3 = *p_text_cursor_3 + char_code_14;
            *p_ctrl_node_52 = *(int *)0x1244;
            p_ctrl_node_52[-1] = *(undefined2 *)0x1242;
            p_ctrl_node_52[-2] = 0x25e7;
            p_ctrl_node_52[-3] = 0xedfb;
            word_val_19 = gameplay_ipc_021f();
            *(undefined2 *)0x1242 = 0;
            *(undefined2 *)0x1244 = 0;
          }
          else {
            stack_word_2._0_1_ = (char)((ulong)long_accum_65 >> 0x10);
            stack_word_2._1_1_ = (byte)((ulong)long_accum_65 >> 0x18);
            stack_word_4._0_1_ = (char)long_accum_65;
            stack_word_4._1_1_ = (byte)((ulong)long_accum_65 >> 8);
            stack_word_6._0_1_ = 1;
            stack_word_6._1_1_ = 0;
            stack_byte_7 = (byte)((uint)p_ctrl_node_52[-0x38] >> 8);
            time_clock_016a(0x25e7,(char)*(undefined2 *)0x1246,(char)*(undefined2 *)0x1248,
                          (char)p_ctrl_node_52[-0x38]);
            stack_word_2._0_1_ = (char)p_ctrl_node_52[-1];
            stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_52[-1] >> 8);
            stack_word_4._0_1_ = (char)p_ctrl_node_52[-2];
            stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_52[-2] >> 8);
            stack_word_6._0_1_ = 0x25;
            stack_word_6._1_1_ = 0x26;
            stack_byte_7 = 0xed;
            airfields_0006();
            stack_word_2._0_1_ = (char)*(undefined2 *)0x1248;
            stack_word_2._1_1_ = (byte)((uint)*(undefined2 *)0x1248 >> 8);
            stack_word_4._0_1_ = 4;
            stack_word_4._1_1_ = 0;
            stack_word_6._0_1_ = 0x80;
            stack_word_6._1_1_ = 0;
            stack_byte_7 = 0x25;
            log_file_0028(0xe7);
            p_ctrl_node_52[-0x40] = 0;
            p_ctrl_node_52[-0x3e] = 0;
            p_ctrl_node_52[-0x3d] = (int)saved_reg_si;
            p_ctrl_node_21 = p_ctrl_node_52 + -0x40;
            stack_word_4._0_1_ = (char)p_ctrl_node_21;
            stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_21 >> 8);
            stack_byte_7 = stack_word_4._1_1_;
            stack_word_6._0_1_ = word_val_7;
            stack_word_6._1_1_ = is_active_13;
            stack_word_2._0_1_ = word_val_7;
            stack_word_2._1_1_ = is_active_13;
            pilot_log_007a(0xec,0x80,(char)stack_word_4);
            stack_word_4 = p_ctrl_node_21;
            if ((char)p_ctrl_node_52[-0x40] == '\0') {
              *(undefined1 *)((int)p_ctrl_node_52 + -0x7f) = 2;
              p_ctrl_node_52[-0x3e] = -0x7f80;
              p_ctrl_node_21 = p_ctrl_node_52 + -0x40;
              stack_word_4._0_1_ = (char)p_ctrl_node_21;
              stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_21 >> 8);
              stack_byte_7 = stack_word_4._1_1_;
              stack_word_6._0_1_ = word_val_7;
              stack_word_6._1_1_ = is_active_13;
              stack_word_2._0_1_ = word_val_7;
              stack_word_2._1_1_ = is_active_13;
              word_val_19 = pilot_log_007a(0xd1,0x80,(char)stack_word_4);
              stack_word_4 = p_ctrl_node_21;
              if ((char)p_ctrl_node_52[-0x40] != '\0') {
                stack_word_4._0_1_ = 0x73;
                stack_word_4._1_1_ = 0x12;
                stack_word_6._0_1_ = 2;
                stack_word_6._1_1_ = 0;
                p_text_cursor_11 = (code *)swi(0x3f);
                stack_word_2._0_1_ = (undefined1)arg_param_7;
                stack_word_2._1_1_ = arg_param_7._1_1_;
                word_val_19 = (*p_text_cursor_11)();
                p_text_cursor_3 = (char *)((int)p_flags_val_56 + *p_ctrl_node_52 + 0x6c4);
                *p_text_cursor_3 = *p_text_cursor_3 + (char)word_val_19;
              }
              *(undefined2 *)0x124e = 1;
            }
            else {
              stack_word_2._0_1_ = (char)p_ctrl_node_52[-0x40];
              stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_52[-0x40] >> 8);
              stack_word_6._0_1_ = 0x83;
              stack_word_6._1_1_ = 0x12;
              stack_byte_7 = is_active_13;
              stack_word_4._0_1_ = (undefined1)arg_param_7;
              stack_word_4._1_1_ = arg_param_7._1_1_;
              waypoints_00be(0xd1,(char)(p_ctrl_node_52 + -0x36));
              stack_word_4 = p_ctrl_node_52 + -0x36;
              stack_word_6._0_1_ = 2;
              stack_word_6._1_1_ = 0;
              p_text_cursor_11 = (code *)swi(0x3f);
              stack_word_2._0_1_ = word_val_7;
              stack_word_2._1_1_ = is_active_13;
              char_code_14 = (*p_text_cursor_11)();
              p_text_cursor_3 = (char *)((int)p_flags_val_56 + *p_ctrl_node_52 + 0x6c4);
              *p_text_cursor_3 = *p_text_cursor_3 + char_code_14;
              *p_ctrl_node_52 = *(int *)0x1244;
              p_ctrl_node_52[-1] = *(undefined2 *)0x1242;
              p_ctrl_node_52[-2] = 0x2696;
              p_ctrl_node_52[-3] = 0xedcc;
              word_val_19 = gameplay_ipc_021f();
              *(undefined2 *)0x1242 = 0;
              *(undefined2 *)0x1244 = 0;
            }
          }
        }
      }
      return word_val_19;
    case 0xe:
      goto switchD_1000_f905_caseD_e;
    case 0xf:
      return word_val_19;
    case 0x10:
      stack_word_2._0_1_ = 0;
      stack_word_2._1_1_ = 0x10;
      stack_word_4._0_1_ = 0x13;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x29;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x40;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x55;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x6c;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x7d;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x94;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0xa9;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0xbf;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0xd2;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0xe7;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0xfb;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x10;
      stack_word_4._1_1_ = 0xa4;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x21;
      stack_word_4._1_1_ = 0xa4;
      map_view_10f6();
      word_val_19 = map_view_0c05();
      return word_val_19;
    case 0x11:
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
    case 0x1b:
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_27;
      *(uint *)((int)p_ctrl_node_52 + (int)saved_reg_si) =
           *(uint *)((int)p_ctrl_node_52 + (int)saved_reg_si) ^ (uint)saved_reg_si;
      word_val_53 = (uint)saved_reg_si ^ *saved_reg_si;
      p_flags_val_15 = (undefined1 *)(word_val_19 ^ 0x3736);
      coord_val_18 = (int)p_flags_val_25 + 1;
      coord_val_16 = word_val_53 + 1;
      stack_word_2._1_1_ = (byte)&stack_ptr_0001;
      stack_word_4._1_1_ = (byte)p_flags_val_15;
      stack_word_2._0_1_ = (char)((uint)p_flags_val_15 >> 8);
      *(char *)(word_val_53 + 0x46) = *(char *)(word_val_53 + 0x46) + (char)(reg_dx_in + 1);
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_16) = *(char *)(coord_val_18 + coord_val_16) + stack_word_4._1_1_;
      p_text_cursor_3 = (char *)((int)p_ctrl_node_52 + word_val_53 + 0x54);
      *p_text_cursor_3 = *p_text_cursor_3 + (char)coord_val_18;
      p_flags_val_25 = p_flags_val_25 + 1;
      is_active_13 = (byte)(reg_dx_in + 1 >> 8);
      *(byte *)((int)p_flags_val_25 + coord_val_16) = *(byte *)((int)p_flags_val_25 + coord_val_16) ^ is_active_13;
      *(byte *)((int)p_flags_val_25 + coord_val_16) = *(byte *)((int)p_flags_val_25 + coord_val_16) ^ is_active_13;
      p_pixel_plane_22 = &stack_byte_7;
      *(byte *)p_flags_val_25 = (char)*p_flags_val_25 + stack_word_4._1_1_;
      word_val_19 = CONCAT11((undefined1)p_ctrl,caller_context._1_1_);
      if (word_val_53 == 0xfffe) {
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_pixel_plane_2 = p_flags_val_15 + (int)&stack_byte_7;
        is_active_13 = *p_pixel_plane_2;
        *p_pixel_plane_2 = *p_pixel_plane_2 + stack_word_2._1_1_;
        *(uint *)(p_flags_val_15 + (int)&stack_byte_7) =
             (*(int *)(p_flags_val_15 + (int)&stack_byte_7) - word_val_19) - (uint)CARRY1(is_active_13,stack_word_2._1_1_);
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_15[(int)&stack_byte_7] = p_flags_val_15[(int)&stack_byte_7] + caller_context._1_1_;
      }
      else {
        word_val_7 = in(CONCAT11((char)((uint)&stack_ptr_0001 >> 8),stack_word_2._1_1_));
        *p_flags_val_15 = word_val_7;
        p_flags_val_15[0x73] = p_flags_val_15[0x73] & caller_context._1_1_;
        p_flags_val_15[0x6f] = p_flags_val_15[0x6f] & stack_word_2._1_1_;
        p_pixel_plane_22 = (byte *)CONCAT11(arg_param_4._0_1_,p_msg_args._1_1_);
        p_flags_val_15 = (undefined1 *)CONCAT11(word_val_26,arg_param_6._1_1_);
        word_val_19 = CONCAT11(arg_param_10,arg_param_9._1_1_);
        *(byte *)((int)p_pixel_plane_22 + 0x6f) = *(byte *)((int)p_pixel_plane_22 + 0x6f) & arg_param_8;
        p_pixel_plane_2 = (byte *)((int)p_pixel_plane_22 + CONCAT11(arg_param_5,arg_param_4._1_1_) + 0x65);
        *p_pixel_plane_2 = *p_pixel_plane_2 & arg_param_8;
        if (*p_pixel_plane_2 != 0) {
          *(byte *)((int)p_pixel_plane_22 + 0x6f) = *(byte *)((int)p_pixel_plane_22 + 0x6f) & arg_param_8;
          p_pixel_plane_2 = p_flags_val_15 + (int)p_pixel_plane_22 + 0x61;
          *p_pixel_plane_2 = *p_pixel_plane_2 & arg_param_8;
          p_flags_val_23 = (undefined2 *)((int)p_pixel_plane_22 + 1);
          out(*p_pixel_plane_22,CONCAT11(arg_param_8,word_val_66));
          if (*p_pixel_plane_2 == 0) {
            p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
            p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
            *(uint *)(p_flags_val_15 + (int)p_flags_val_23) = *(int *)(p_flags_val_15 + (int)p_flags_val_23) + word_val_19;
            *(uint *)(p_flags_val_15 + (int)p_flags_val_23) = *(int *)(p_flags_val_15 + (int)p_flags_val_23) + word_val_19;
            *(uint *)(p_flags_val_15 + (int)p_flags_val_23) = *(int *)(p_flags_val_15 + (int)p_flags_val_23) + word_val_19;
            p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
            p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
            p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
            p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
            p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
            p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
          }
          else {
            p_flags_val_5 = p_flags_val_23;
            p_flags_val_23 = (undefined2 *)((int)p_pixel_plane_22 + 3);
            out(*p_flags_val_5,CONCAT11(arg_param_8,word_val_66));
            p_flags_val_4 = (uint *)(CONCAT11((undefined1)p_msg_args,p_ctrl._1_1_) + 0x73);
            coord_val_18 = ((uint)&stack_ptr_0015 & 3) - (*p_flags_val_4 & 3);
            *p_flags_val_4 = *p_flags_val_4 + (uint)(0 < coord_val_18) * coord_val_18;
          }
          p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_15[CONCAT11((undefined1)p_msg_args,p_ctrl._1_1_)] =
               p_flags_val_15[CONCAT11((undefined1)p_msg_args,p_ctrl._1_1_)] + arg_param_6._1_1_;
          p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_15[(int)p_flags_val_23] = p_flags_val_15[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_pixel_plane_22 = (byte *)p_flags_val_23;
          goto code_r0x000104ab;
        }
      }
      char_code_14 = (char)word_val_19;
      p_flags_val_15[(int)p_pixel_plane_22] = p_flags_val_15[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_22] = p_flags_val_15[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_22] = p_flags_val_15[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_22] = p_flags_val_15[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_22] = p_flags_val_15[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_22] = p_flags_val_15[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_22] = p_flags_val_15[(int)p_pixel_plane_22] + char_code_14;
code_r0x000104ab:
      char_code_14 = (char)word_val_19;
      p_flags_val_15[(int)p_pixel_plane_22] = p_flags_val_15[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_22] = p_flags_val_15[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_22] = p_flags_val_15[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_22] = p_flags_val_15[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_22] = p_flags_val_15[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_22] = p_flags_val_15[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_22] = p_flags_val_15[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_22] = p_flags_val_15[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_15[(int)p_pixel_plane_22] = p_flags_val_15[(int)p_pixel_plane_22] + char_code_14;
      return word_val_19;
    case 0x12:
      goto switchD_1000_f905_caseD_12;
    case 0x13:
      coord_val_18 = *(int *)((int)saved_reg_si * 4 + -0x3d74);
      p_ctrl_node_52[-1] = *(int *)((int)saved_reg_si * 4 + -0x3d72);
      p_ctrl_node_52[-2] = coord_val_18;
      if (p_ctrl_node_52[3] == 2) {
        if (*(int *)0xc2b8 != 0 || *(int *)0xc2b6 != 0) {
          stack_word_2._0_1_ = 0x23;
          stack_word_2._1_1_ = 0;
          stack_word_4._0_1_ = 0;
          stack_word_4._1_1_ = 0x10;
          word_val_60 = 0x27ec;
          stack_word_6._0_1_ = 0xaa;
          stack_word_6._1_1_ = 0x10;
          log_file_0182();
        }
        *(undefined2 *)0xc2b6 = 0;
        *(undefined2 *)0xc2b8 = 0;
        if (p_ctrl_node_52[5] != 0 || p_ctrl_node_52[4] != 0) {
          stack_word_2._0_1_ = 0xe8;
          stack_word_2._1_1_ = 3;
          stack_word_4._0_1_ = 0xf9;
          stack_word_4._1_1_ = 0x10;
          stack_word_6._0_1_ = 0x5c;
          stack_word_6._1_1_ = 0;
          stack_byte_7 = 0;
          coord_val_18 = log_file_00e0((char)word_val_60,0x23);
          if (coord_val_18 != 0) {
            *(undefined2 *)0xbe42 = 8;
            return 1;
          }
          coord_val_18 = p_ctrl_node_52[4];
          *(int *)0xc2b8 = p_ctrl_node_52[5];
          *(int *)0xc2b6 = coord_val_18;
        }
      }
      coord_val_18 = p_ctrl_node_52[4];
      *(int *)((int)saved_reg_si * 4 + -0x3d72) = p_ctrl_node_52[5];
      *(int *)((int)saved_reg_si * 4 + -0x3d74) = coord_val_18;
      return p_ctrl_node_52[-2];
    case 0x14:
      p_text_cursor_24 = (char *)CONCAT11(is_active_28 | *(byte *)((int)p_ctrl_node_52 + (int)p_flags_val_56),(char)p_flags_val_25);
      *(int *)((int)saved_reg_si + 0x41) = *(int *)((int)saved_reg_si + 0x41) >> 0xb;
      saved_reg_si = (uint *)((int)saved_reg_si + 1);
      stack_word_2._0_1_ = (char)saved_reg_es;
      stack_word_2._1_1_ = (byte)(saved_reg_es >> 8);
      do {
        if (((p_ctrl_node_52[5] <= *(int *)(p_text_cursor_24 + 6)) && (*(int *)(p_text_cursor_24 + 4) <= (int)p_flags_val_56)) &&
           (((int)p_flags_val_56 <= *(int *)(p_text_cursor_24 + 8) &&
            ((*(int *)(p_text_cursor_24 + 4) <= p_ctrl_node_52[6] && (p_ctrl_node_52[6] <= *(int *)(p_text_cursor_24 + 8))))))) {
          return p_ctrl_node_52[6];
        }
        do {
          while( true ) {
            p_ctrl_node_52[-0x33] = p_ctrl_node_52[-0x33] + 1;
switchD_1000_f905_caseD_20:
            if (0xf < p_ctrl_node_52[-0x33]) {
              if (p_ctrl_node_52[-0x34] == 0) {
                p_ctrl_node_52[-0x33] = 0;
                while (p_ctrl_node_52[-0x33] < 0x10) {
                  coord_val_18 = p_ctrl_node_52[-0x33] * 0xe;
                  stack_word_2._0_1_ = (char)coord_val_18;
                  stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
                  p_flags_val_57 = (uint *)*(undefined2 *)((char)p_ctrl_node_52[7] * 0xe0 + coord_val_18 + 0x1f96);
                  if ((int)p_flags_val_57 < (int)saved_reg_si) {
                    saved_reg_si = p_flags_val_57;
                  }
                  coord_val_18 = p_ctrl_node_52[-0x33] * 0xe;
                  stack_word_2._0_1_ = (char)coord_val_18;
                  stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
                  p_flags_val_57 = (uint *)*(int *)((char)p_ctrl_node_52[7] * 0xe0 + coord_val_18 + 0x1f98);
                  if ((int)p_flags_val_57 < (int)p_flags_val_56) {
                    p_flags_val_56 = p_flags_val_57;
                  }
                  coord_val_18 = p_ctrl_node_52[-0x33] * 0xe;
                  stack_word_2._0_1_ = (char)coord_val_18;
                  stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
                  coord_val_18 = *(int *)((char)p_ctrl_node_52[7] * 0xe0 + coord_val_18 + 0x1f9a);
                  if (p_ctrl_node_52[5] < coord_val_18) {
                    p_ctrl_node_52[5] = coord_val_18;
                  }
                  coord_val_18 = p_ctrl_node_52[-0x33] * 0xe;
                  stack_word_2._0_1_ = (char)coord_val_18;
                  stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
                  coord_val_18 = *(int *)((char)p_ctrl_node_52[7] * 0xe0 + coord_val_18 + 0x1f9c);
                  if (p_ctrl_node_52[6] < coord_val_18) {
                    p_ctrl_node_52[6] = coord_val_18;
                  }
                  coord_val_18 = p_ctrl_node_52[-0x33] * 0xe;
                  stack_word_2._0_1_ = (char)coord_val_18;
                  stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
                  *(undefined1 *)((char)p_ctrl_node_52[7] * 0xe0 + 0x1f94 + coord_val_18) = 0;
                  *(int *)0xca2 = *(int *)0xca2 + -1;
                  p_ctrl_node_52[-0x33] = p_ctrl_node_52[-0x33] + 1;
                }
                stack_word_2._0_1_ = (char)p_ctrl_node_52[7];
                stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_52[7] >> 8);
                stack_word_4._0_1_ = (char)p_ctrl_node_52[6];
                stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_52[6] >> 8);
                stack_word_6._0_1_ = (undefined1)p_ctrl_node_52[5];
                stack_word_6._1_1_ = (byte)((uint)p_ctrl_node_52[5] >> 8);
                stack_byte_7 = (byte)((uint)p_flags_val_56 >> 8);
                word_val_19 = ui_controls_0271(0,(char)saved_reg_si,(char)p_flags_val_56);
              }
              else {
                stack_word_2._0_1_ = (char)p_ctrl_node_52[7];
                stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_52[7] >> 8);
                stack_word_4._0_1_ = (char)p_ctrl_node_52[6];
                stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_52[6] >> 8);
                stack_word_6._0_1_ = (undefined1)p_ctrl_node_52[5];
                stack_word_6._1_1_ = (byte)((uint)p_ctrl_node_52[5] >> 8);
                stack_byte_7 = (byte)((uint)p_flags_val_56 >> 8);
                word_val_19 = ui_controls_0919(0,(char)saved_reg_si,(char)p_flags_val_56);
              }
              return word_val_19;
            }
            coord_val_18 = p_ctrl_node_52[-0x33] * 0xe;
            stack_word_2._0_1_ = (char)coord_val_18;
            stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
            saved_reg_es = 0x34bd;
            p_text_cursor_24 = (char *)((char)p_ctrl_node_52[7] * 0xe0 + 0x1f94 + coord_val_18);
            if (*p_text_cursor_24 != '\0') break;
            p_ctrl_node_52[-0x34] = 1;
          }
        } while ((((int)saved_reg_si < *(int *)(p_text_cursor_24 + 2)) || (*(int *)(p_text_cursor_24 + 6) < (int)saved_reg_si)
                 ) || (p_ctrl_node_52[5] < *(int *)(p_text_cursor_24 + 2)));
      } while( true );
    case 0x15:
      word_val_53 = ((uint *)((int)p_flags_val_25 + (int)p_flags_val_56))[-0x1895];
      p_flags_val_29 = &stack_ptr_0000 + word_val_53;
      p_ctrl_node_52[-0x14] = word_val_19;
      p_ctrl_node_52[-0x13] = *(int *)0xced8;
      p_ctrl_node_52[-0x12] = *(int *)0xceda;
      p_ctrl_node_52[-0x11] = *(int *)0xcedc;
      p_ctrl_node_52[-0x10] = *(int *)0x1636;
      p_ctrl_node_52[-0xf] = *(int *)0x1638;
      p_ctrl_node_52[-0xe] = *(int *)0xce0;
      p_ctrl_node_52[-0xd] = *(int *)0xce2;
      p_ctrl_node_52[-0xc] = *(int *)0x163a;
      p_ctrl_node_52[-0xb] = *(int *)0x163c;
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
      if (*(int *)0x122e != 0) {
        *(undefined2 *)((int)&stack_word_2 + word_val_53) = 0x1000;
        word_val_60 = 0x23a5;
        p_flags_val_29 = (undefined1 *)((int)&stack_word_4 + word_val_53);
        *(undefined2 *)((int)&stack_word_4 + word_val_53) = 0xe872;
        ui_window_0f8a();
      }
      p_ctrl_node_52[3] = p_ctrl_node_52[3] + -5;
      p_ctrl_node_52[4] = p_ctrl_node_52[4] + -5;
      if (p_ctrl_node_52[3] < 0) {
        if (p_ctrl_node_52[4] < 0) {
          *(undefined2 *)(p_flags_val_29 + -2) = 0;
          *(undefined2 *)(p_flags_val_29 + -4) = word_val_60;
          p_flags_val_30 = p_flags_val_29 + -6;
          *(undefined2 *)(p_flags_val_29 + -6) = 0xe88d;
          ui_window_0fe5();
          p_flags_val_31 = p_flags_val_30 + 2;
        }
        else {
          *(int *)(p_flags_val_29 + -2) = p_ctrl_node_52[4] * 0x50;
          *(undefined2 *)(p_flags_val_29 + -4) = word_val_60;
          p_flags_val_32 = p_flags_val_29 + -6;
          *(undefined2 *)(p_flags_val_29 + -6) = 0xe89f;
          ui_window_0fe5();
          p_flags_val_31 = p_flags_val_32 + 2;
        }
      }
      else if (p_ctrl_node_52[4] < 0) {
        *(uint *)(p_flags_val_29 + -2) = (uint)p_ctrl_node_52[3] >> 3;
        *(undefined2 *)(p_flags_val_29 + -4) = word_val_60;
        p_flags_val_33 = p_flags_val_29 + -6;
        *(undefined2 *)(p_flags_val_29 + -6) = 0xe8ba;
        ui_window_0fe5();
        p_flags_val_31 = p_flags_val_33 + 2;
      }
      else {
        *(uint *)(p_flags_val_29 + -2) = p_ctrl_node_52[4] * 0x50 + ((uint)p_ctrl_node_52[3] >> 3);
        *(undefined2 *)(p_flags_val_29 + -4) = word_val_60;
        p_flags_val_34 = p_flags_val_29 + -6;
        *(undefined2 *)(p_flags_val_29 + -6) = 0xe8da;
        ui_window_0fe5();
        p_flags_val_31 = p_flags_val_34 + 2;
      }
      p_ctrl_node_52[3] = p_ctrl_node_52[3] + 5;
      p_ctrl_node_52[4] = p_ctrl_node_52[4] + 5;
      *(undefined2 *)0x122e = 1;
      if (*(int *)0x122c == 0) {
        *(undefined2 *)(p_flags_val_31 + -2) = 0;
        *(undefined2 *)(p_flags_val_31 + -4) = 0x23a5;
        p_ctrl_node_46 = (int *)(p_flags_val_31 + -6);
        *(undefined2 *)(p_flags_val_31 + -6) = 0xea1b;
        map_view_0c1e();
        *(undefined2 *)0xced6 = 0;
        *(undefined2 *)0xced8 = 0;
        *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
        *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
        *p_ctrl_node_46 = p_ctrl_node_52[4] + -1;
        coord_val_18 = p_ctrl_node_52[3];
        p_ctrl_node_46[-1] = coord_val_18 + 5;
        coord_val_16 = p_ctrl_node_52[3];
        p_ctrl_node_46[-2] = coord_val_16 + -5;
        p_ctrl_node_52[-4] = coord_val_18 + 5;
        p_ctrl_node_52[-3] = coord_val_16 + -5;
        p_ctrl_node_46[-3] = 0x19e3;
        p_ctrl_node_47 = p_ctrl_node_46 + -4;
        p_ctrl_node_46[-4] = 0xea53;
        ui_window_00bf();
        p_ctrl_node_47[2] = p_ctrl_node_52[4] + 1;
        p_ctrl_node_47[1] = p_ctrl_node_52[-4];
        *p_ctrl_node_47 = p_ctrl_node_52[-3];
        p_ctrl_node_47[-1] = 0x23a5;
        p_ctrl_node_48 = p_ctrl_node_47 + -2;
        p_ctrl_node_47[-2] = 0xea68;
        ui_window_00bf();
        coord_val_18 = p_ctrl_node_52[4];
        p_ctrl_node_48[2] = coord_val_18 + 5;
        coord_val_16 = p_ctrl_node_52[4];
        p_ctrl_node_48[1] = coord_val_16 + -5;
        *p_ctrl_node_48 = p_ctrl_node_52[3] + -1;
        p_ctrl_node_52[-2] = coord_val_18 + 5;
        p_ctrl_node_52[-1] = coord_val_16 + -5;
        p_ctrl_node_48[-1] = 0x23a5;
        p_ctrl_node_49 = p_ctrl_node_48 + -2;
        p_ctrl_node_48[-2] = 0xea89;
        ui_window_0624();
        p_ctrl_node_49[2] = p_ctrl_node_52[-2];
        p_ctrl_node_49[1] = p_ctrl_node_52[-1];
        *p_ctrl_node_49 = p_ctrl_node_52[3] + 1;
        p_ctrl_node_49[-1] = 0x23a5;
        p_ctrl_node_50 = p_ctrl_node_49 + -2;
        p_ctrl_node_49[-2] = 0xea9e;
        ui_window_0624();
        p_ctrl_node_50[2] = 0xf;
        p_ctrl_node_50[1] = 0x23a5;
        *p_ctrl_node_50 = 0xeaaa;
        map_view_0c1e();
        *p_ctrl_node_50 = p_ctrl_node_52[4];
        p_ctrl_node_50[-1] = p_ctrl_node_52[-4];
        p_ctrl_node_50[-2] = p_ctrl_node_52[-3];
        p_ctrl_node_50[-3] = 0x19e3;
        p_ctrl_node_51 = p_ctrl_node_50 + -4;
        p_ctrl_node_50[-4] = 0xeabc;
        ui_window_00bf();
        p_ctrl_node_51[2] = p_ctrl_node_52[-2];
        p_ctrl_node_51[1] = p_ctrl_node_52[-1];
        *p_ctrl_node_51 = p_ctrl_node_52[3];
        p_ctrl_node_51[-1] = 0x23a5;
        p_ctrl_node_51[-2] = 0xeacf;
        ui_window_0624();
      }
      else {
        *(undefined2 *)(p_flags_val_31 + -2) = 0;
        *(undefined2 *)(p_flags_val_31 + -4) = 0x23a5;
        p_ctrl_node_35 = (int *)(p_flags_val_31 + -6);
        *(undefined2 *)(p_flags_val_31 + -6) = 0xe8fd;
        map_view_0c1e();
        *(undefined2 *)0xced6 = 0;
        *(undefined2 *)0xced8 = 0;
        *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
        *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
        *p_ctrl_node_35 = p_ctrl_node_52[4] + -5;
        p_ctrl_node_35[-1] = 0x19e3;
        p_ctrl_node_36 = p_ctrl_node_35 + -2;
        p_ctrl_node_35[-2] = 0xe923;
        sys_timer_0000();
        *(undefined2 *)((int)p_ctrl_node_36 + -2) = 0x282f;
        p_flags_val_37 = (undefined1 *)((int)p_ctrl_node_36 + -4);
        *(undefined2 *)((int)p_ctrl_node_36 + -4) = 0xe92d;
        preferences_00aa();
        coord_val_18 = 10;
        *(undefined2 *)(p_flags_val_37 + -2) = 0x280f;
        word_val_60 = 0x280f;
        p_ctrl_node_38 = (int *)(p_flags_val_37 + -4);
        *(undefined2 *)(p_flags_val_37 + -4) = 0xe937;
        preferences_00aa();
        p_ctrl_node_40 = p_ctrl_node_38 + 1;
        p_ctrl_node_52[-10] = *p_ctrl_node_38 + coord_val_18;
        p_ctrl_node_52[-10] = p_ctrl_node_52[4] + -4;
        while (p_ctrl_node_52[-10] < p_ctrl_node_52[4] + 5) {
          coord_val_18 = p_ctrl_node_52[-10] - p_ctrl_node_52[4];
          p_ctrl_node_52[-9] = coord_val_18;
          if (coord_val_18 < 0) {
            *(int *)((int)p_ctrl_node_40 + -2) = p_ctrl_node_52[-10];
            *(int *)((int)p_ctrl_node_40 + -4) = p_ctrl_node_52[3] - coord_val_18;
            *(int *)((int)p_ctrl_node_40 + -6) = p_ctrl_node_52[3] + coord_val_18;
            *(undefined2 *)((int)p_ctrl_node_40 + -8) = word_val_60;
            p_flags_val_39 = (undefined1 *)((int)p_ctrl_node_40 + -10);
            *(undefined2 *)((int)p_ctrl_node_40 + -10) = 0xe972;
            ui_window_00bf();
            p_ctrl_node_40 = (int *)(p_flags_val_39 + 6);
          }
          else {
            *(int *)((int)p_ctrl_node_40 + -2) = p_ctrl_node_52[-10];
            *(int *)((int)p_ctrl_node_40 + -4) = p_ctrl_node_52[3] + p_ctrl_node_52[-9];
            *(int *)((int)p_ctrl_node_40 + -6) = p_ctrl_node_52[3] - p_ctrl_node_52[-9];
            *(undefined2 *)((int)p_ctrl_node_40 + -8) = word_val_60;
            p_flags_val_41 = (undefined1 *)((int)p_ctrl_node_40 + -10);
            *(undefined2 *)((int)p_ctrl_node_40 + -10) = 0xe98d;
            ui_window_00bf();
            p_ctrl_node_40 = (int *)(p_flags_val_41 + 6);
          }
          word_val_60 = 0x23a5;
          p_ctrl_node_52[-10] = p_ctrl_node_52[-10] + 1;
        }
        *(undefined2 *)((int)p_ctrl_node_40 + -2) = 0xf;
        *(undefined2 *)((int)p_ctrl_node_40 + -4) = word_val_60;
        p_ctrl_node_42 = (int *)((int)p_ctrl_node_40 + -6);
        *(undefined2 *)((int)p_ctrl_node_40 + -6) = 0xe99e;
        map_view_0c1e();
        coord_val_18 = p_ctrl_node_52[4];
        *p_ctrl_node_42 = coord_val_18 + -5;
        coord_val_16 = p_ctrl_node_52[3];
        p_ctrl_node_42[-1] = coord_val_16 + 5;
        coord_val_17 = p_ctrl_node_52[3];
        p_ctrl_node_42[-2] = coord_val_17 + -5;
        p_ctrl_node_52[-8] = coord_val_18 + -5;
        p_ctrl_node_52[-7] = coord_val_16 + 5;
        p_ctrl_node_52[-6] = coord_val_17 + -5;
        p_ctrl_node_42[-3] = 0x19e3;
        p_ctrl_node_43 = p_ctrl_node_42 + -4;
        p_ctrl_node_42[-4] = 0xe9c3;
        ui_window_00bf();
        coord_val_18 = p_ctrl_node_52[4];
        p_ctrl_node_43[2] = coord_val_18 + 5;
        p_ctrl_node_43[1] = p_ctrl_node_52[-7];
        *p_ctrl_node_43 = p_ctrl_node_52[-6];
        p_ctrl_node_52[-5] = coord_val_18 + 5;
        p_ctrl_node_43[-1] = 0x23a5;
        p_ctrl_node_44 = p_ctrl_node_43 + -2;
        p_ctrl_node_43[-2] = 0xe9dd;
        ui_window_00bf();
        p_ctrl_node_44[2] = p_ctrl_node_52[-5];
        p_ctrl_node_44[1] = p_ctrl_node_52[-7];
        *p_ctrl_node_44 = p_ctrl_node_52[-8];
        p_ctrl_node_44[-1] = p_ctrl_node_52[-6];
        p_ctrl_node_44[-2] = 0x23a5;
        p_ctrl_node_45 = p_ctrl_node_44 + -3;
        p_ctrl_node_44[-3] = 0xe9f5;
        ui_window_00a6();
        p_ctrl_node_45[3] = p_ctrl_node_52[-8];
        p_ctrl_node_45[2] = p_ctrl_node_52[-7];
        p_ctrl_node_45[1] = p_ctrl_node_52[-5];
        *p_ctrl_node_45 = p_ctrl_node_52[-6];
        p_ctrl_node_45[-1] = 0x23a5;
        p_ctrl_node_45[-2] = 0xea0d;
        ui_window_00a6();
      }
LAB_1e4c_0612:
      *(int *)0xced6 = p_ctrl_node_52[-0x14];
      *(int *)0xced8 = p_ctrl_node_52[-0x13];
      *(int *)0xceda = p_ctrl_node_52[-0x12];
      *(int *)0xcedc = p_ctrl_node_52[-0x11];
      *(int *)0x1636 = p_ctrl_node_52[-0x10];
      *(int *)0x1638 = p_ctrl_node_52[-0xf];
      *(int *)0xce0 = p_ctrl_node_52[-0xe];
      *(int *)0xce2 = p_ctrl_node_52[-0xd];
      *(int *)0x163a = p_ctrl_node_52[-0xc];
      *(int *)0x163c = p_ctrl_node_52[-0xb];
      *(int *)0x1240 = *(int *)0x1240 + -1;
      *(int *)0xcb56 = p_ctrl_node_52[3];
      word_val_19 = p_ctrl_node_52[4];
      *(uint *)0xcb58 = word_val_19;
      return word_val_19;
    case 0x16:
      break;
    case 0x17:
      *saved_reg_si = saved_reg_es;
      *(char *)saved_reg_si = (char)*saved_reg_si + char_code_14;
      is_active_63 = (int)p_flags_val_25 + 0x41U < *(uint *)0x47e;
      if (*(uint *)0x47e < (int)p_flags_val_25 + 0x41U) {
        coord_val_18 = *(int *)0x47e + word_val_19 * -2;
        is_active_63 = coord_val_18 == 0;
        if (coord_val_18 < 2) {
          *(undefined2 *)0x48c = 0x10;
        }
        else {
          coord_val_18 = (int)p_flags_val_25 + coord_val_18 + -1;
          is_active_63 = coord_val_18 * 8 < 0;
          *(int *)0x48c = coord_val_18 * 0x10;
        }
      }
      p_text_cursor_11 = (code *)swi(0x21);
      word_val_19 = (*p_text_cursor_11)();
      if (is_active_63) {
        word_val_19 = 0xfffe;
        *(undefined2 *)0x486 = 0xfffe;
        *(undefined2 *)0x488 = 0xfffe;
      }
      return word_val_19;
    case 0x18:
      char_code_27 = is_active_28 + char_code_27;
      p_text_cursor_24 = (char *)CONCAT11(char_code_27,(char)p_flags_val_25);
      coord_val_18 = reg_cx_in - 1;
      if (coord_val_18 != 0 && char_code_27 == '\0') {
        p_ctrl_node_52 = (int *)((int)p_ctrl_node_52 + coord_val_18);
        *(uint *)(p_text_cursor_24 + (int)saved_reg_si) = saved_reg_es;
        goto LAB_1718_059d;
      }
      do {
        coord_val_16 = p_ctrl_node_52[-0x31] * 0xe0 + 0x1f94;
        p_ctrl_node_52[-0x29] = coord_val_16;
        p_ctrl_node_52[-0x28] = 0x34bd;
        p_text_cursor_24 = (char *)(coord_val_16 + stack_arg_base);
        char_code_14 = *p_text_cursor_24;
        p_ctrl_node_52[-0x27] = (int)p_text_cursor_24;
        p_ctrl_node_52[-0x26] = 0x34bd;
        if (char_code_14 != '\0') {
          coord_val_16 = p_ctrl_node_52[-0x28];
          coord_val_18 = p_ctrl_node_52[-0x29] + p_ctrl_node_52[-0x2b] * coord_val_18;
          p_ctrl_node_52[-0x25] = coord_val_16;
          p_ctrl_node_52[-0x24] = coord_val_18;
          saved_reg_si = (uint *)(coord_val_18 + 2);
          word_val_19 = *saved_reg_si;
          p_ctrl_node_52[-0x23] = coord_val_16;
          if (word_val_19 == *(uint *)(p_text_cursor_24 + 2)) {
LAB_1718_059d:
            if ((*(int *)(p_ctrl_node_52[-0x24] + 6) == *(int *)(p_text_cursor_24 + 6)) &&
               (*(int *)(p_text_cursor_24 + 4) + -1 == *(int *)(p_ctrl_node_52[-0x24] + 8))) {
              coord_val_16 = *(int *)(p_text_cursor_24 + 8);
              coord_val_18 = p_ctrl_node_52[-0x25];
              coord_val_17 = p_ctrl_node_52[-0x24];
              *(int *)(coord_val_17 + 8) = coord_val_16;
              p_ctrl_node_52[-0x21] = coord_val_16;
              word_val_19 = *(uint *)(coord_val_17 + 6);
              stack_word_2._0_1_ = (char)word_val_19;
              stack_word_4._0_1_ = (char)((int)word_val_19 >> 0xf);
              coord_val_18 = (CONCAT11((char)stack_word_4,(char)stack_word_4) - ((int)*saved_reg_si >> 0xf)) -
                       (uint)(word_val_19 < *saved_reg_si);
              stack_word_2._0_1_ = (char)coord_val_18;
              stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
              coord_val_18 = p_ctrl_node_52[-0x25];
              stack_word_2._0_1_ = (char)word_val_60;
              stack_word_2._1_1_ = (byte)((uint)word_val_60 >> 8);
              word_val_60 = 0x280f;
              stack_word_4._0_1_ = 0x90;
              stack_word_4._1_1_ = 0x77;
              word_val_64 = preferences_0008();
              *(undefined2 *)(coord_val_17 + 0xc) = (int)((ulong)word_val_64 >> 0x10);
              *(undefined2 *)(coord_val_17 + 10) = (int)word_val_64;
              *(undefined1 *)p_ctrl_node_52[-0x27] = 0;
              *(int *)0xca2 = *(int *)0xca2 + -1;
              p_ctrl_node_52[-0x2c] = p_ctrl_node_52[-0x2c] + 1;
            }
          }
          coord_val_18 = p_ctrl_node_52[-0x2b] * 0xe;
          stack_word_2._0_1_ = (char)coord_val_18;
          stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
          coord_val_16 = p_ctrl_node_52[-0x31] * 0xe0 + 0x1f94;
          p_ctrl_node_52[-0x20] = coord_val_16;
          p_ctrl_node_52[-0x1f] = 0x34bd;
          coord_val_16 = coord_val_16 + coord_val_18;
          p_ctrl_node_52[-0x1e] = coord_val_16;
          p_ctrl_node_52[-0x1d] = 0x34bd;
          p_ctrl_node_21 = (int *)(coord_val_16 + 4);
          coord_val_16 = *p_ctrl_node_21;
          coord_val_17 = p_ctrl_node_52[-0x2a];
          p_ctrl_node_52[-0x1c] = 0x34bd;
          coord_val_18 = p_ctrl_node_52[-0x1f];
          coord_val_54 = p_ctrl_node_52[-0x20] + coord_val_17 * 0xe;
          coord_val_17 = *(int *)(coord_val_54 + 4);
          p_ctrl_node_52[-0x1b] = (int)p_ctrl_node_21;
          p_ctrl_node_52[-0x1a] = coord_val_18;
          p_ctrl_node_52[-0x19] = coord_val_54;
          if (((coord_val_16 == coord_val_17) && (*(int *)(p_ctrl_node_52[-0x1e] + 8) == *(int *)(coord_val_54 + 8))) &&
             (*(int *)(coord_val_54 + 2) + -1 == *(int *)(p_ctrl_node_52[-0x1e] + 6))) {
            coord_val_16 = p_ctrl_node_52[-0x1e];
            *(undefined2 *)(coord_val_16 + 6) = *(undefined2 *)(coord_val_54 + 6);
            stack_word_2._0_1_ = (char)word_val_60;
            stack_word_2._1_1_ = (byte)((uint)word_val_60 >> 8);
            word_val_60 = 0x280f;
            stack_word_4._0_1_ = 0x6c;
            stack_word_4._1_1_ = 0x78;
            word_val_64 = preferences_0008();
            coord_val_18 = p_ctrl_node_52[-0x1d];
            *(undefined2 *)(coord_val_16 + 0xc) = (int)((ulong)word_val_64 >> 0x10);
            *(undefined2 *)(coord_val_16 + 10) = (int)word_val_64;
            *(undefined1 *)p_ctrl_node_52[-0x19] = 0;
            *(int *)0xca2 = *(int *)0xca2 + -1;
            p_ctrl_node_52[-0x2c] = p_ctrl_node_52[-0x2c] + 1;
          }
        }
        do {
          p_ctrl_node_52[-0x2a] = p_ctrl_node_52[-0x2a] + 1;
          while (0xf < p_ctrl_node_52[-0x2a]) {
            do {
              p_ctrl_node_52[-0x2b] = p_ctrl_node_52[-0x2b] + 1;
              while (0xf < p_ctrl_node_52[-0x2b]) {
                if (p_ctrl_node_52[-0x2c] == 0) {
                  do {
                    p_ctrl_node_52[-0x2c] = 0;
                    p_ctrl_node_52[-0x2b] = 0;
                    while( true ) {
                      word_val_19 = p_ctrl_node_52[-0x2b];
                      if (0xe < (int)word_val_19) break;
                      coord_val_18 = word_val_19 * 0xe;
                      stack_word_2._0_1_ = (char)coord_val_18;
                      stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
                      if (*(char *)(p_ctrl_node_52[-0x31] * 0xe0 + 0x1f94 + coord_val_18) != '\0') {
                        p_ctrl_node_52[-0x2a] = p_ctrl_node_52[-0x2b] + 1;
                        while (p_ctrl_node_52[-0x2a] < 0x10) {
                          if (p_ctrl_node_52[-0x2b] != p_ctrl_node_52[-0x2a]) {
                            coord_val_18 = p_ctrl_node_52[-0x2a] * 0xe;
                            stack_word_2._0_1_ = (char)coord_val_18;
                            stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
                            coord_val_16 = p_ctrl_node_52[-0x31] * 0xe0 + 0x1f94;
                            p_ctrl_node_52[-0x18] = coord_val_16;
                            p_ctrl_node_52[-0x17] = 0x34bd;
                            p_text_cursor_24 = (char *)(coord_val_16 + coord_val_18);
                            char_code_14 = *p_text_cursor_24;
                            p_ctrl_node_52[-0x16] = (int)p_text_cursor_24;
                            p_ctrl_node_52[-0x15] = 0x34bd;
                            if (char_code_14 != '\0') {
                              coord_val_18 = p_ctrl_node_52[-0x17];
                              coord_val_54 = p_ctrl_node_52[-0x18] + p_ctrl_node_52[-0x2b] * 0xe;
                              p_ctrl_node_52[-0x14] = coord_val_18;
                              p_ctrl_node_52[-0x13] = coord_val_54;
                              coord_val_16 = *(int *)(coord_val_54 + 0xc);
                              word_val_19 = *(uint *)(coord_val_54 + 10);
                              p_ctrl_node_52[-0x12] = coord_val_18;
                              coord_val_18 = p_ctrl_node_52[-0x15];
                              coord_val_17 = *(int *)(p_text_cursor_24 + 0xc);
                              word_val_53 = *(uint *)(p_text_cursor_24 + 10);
                              p_ctrl_node_52[-0x11] = word_val_19;
                              p_ctrl_node_52[-0xf] = (int)(p_text_cursor_24 + 10);
                              p_ctrl_node_52[-0xe] = coord_val_18;
                              p_ctrl_node_52[-0xd] = coord_val_54 + 10;
                              if ((coord_val_16 <= coord_val_17) && ((coord_val_16 < coord_val_17 || (word_val_19 < word_val_53)))) {
                                coord_val_18 = p_ctrl_node_52[-0x14];
                                coord_val_17 = p_ctrl_node_52[-0x13];
                                coord_val_54 = *(int *)(coord_val_17 + 2);
                                p_ctrl_node_52[-0x30] = coord_val_54;
                                p_ctrl_node_52[-0xc] = coord_val_18;
                                coord_val_18 = p_ctrl_node_52[-0x14];
                                coord_val_8 = p_ctrl_node_52[-0x13];
                                p_ctrl_node_52[-0x2f] = *(int *)(coord_val_8 + 4);
                                p_ctrl_node_52[-0xb] = coord_val_18;
                                coord_val_18 = p_ctrl_node_52[-0x14];
                                coord_val_9 = p_ctrl_node_52[-0x13];
                                p_ctrl_node_52[-0x2e] = *(int *)(coord_val_9 + 6);
                                p_ctrl_node_52[-10] = coord_val_18;
                                coord_val_18 = p_ctrl_node_52[-0x14];
                                p_ctrl_node_52[-9] = coord_val_8 + 4;
                                coord_val_8 = p_ctrl_node_52[-0x13];
                                p_ctrl_node_52[-0x2d] = *(int *)(coord_val_8 + 8);
                                coord_val_10 = p_ctrl_node_52[-0x11];
                                p_ctrl_node_52[-0x36] = coord_val_16;
                                p_ctrl_node_52[-0x37] = coord_val_10;
                                p_ctrl_node_52[-8] = coord_val_18;
                                coord_val_18 = p_ctrl_node_52[-0x15];
                                p_ctrl_node_52[-7] = coord_val_8 + 8;
                                coord_val_16 = p_ctrl_node_52[-0x16];
                                coord_val_8 = *(int *)(coord_val_16 + 2);
                                p_ctrl_node_52[-6] = coord_val_18;
                                *(int *)(coord_val_17 + 2) = coord_val_8;
                                coord_val_17 = p_ctrl_node_52[-0x16];
                                coord_val_8 = *(int *)(coord_val_17 + 4);
                                p_ctrl_node_52[-5] = p_ctrl_node_52[-0x15];
                                coord_val_18 = p_ctrl_node_52[-0xb];
                                p_ctrl_node_52[-4] = coord_val_16 + 2;
                                *(int *)p_ctrl_node_52[-9] = coord_val_8;
                                coord_val_16 = p_ctrl_node_52[-0x16];
                                coord_val_18 = *(int *)(coord_val_16 + 6);
                                p_ctrl_node_52[-3] = p_ctrl_node_52[-0x15];
                                *(int *)(coord_val_9 + 6) = coord_val_18;
                                coord_val_8 = p_ctrl_node_52[-0x16];
                                coord_val_9 = *(int *)(coord_val_8 + 8);
                                p_ctrl_node_52[-2] = p_ctrl_node_52[-0x15];
                                coord_val_18 = p_ctrl_node_52[-8];
                                p_ctrl_node_52[-1] = coord_val_16 + 6;
                                *(int *)p_ctrl_node_52[-7] = coord_val_9;
                                word_val_58 = *(undefined2 *)p_ctrl_node_52[-0xf];
                                coord_val_18 = p_ctrl_node_52[-0x12];
                                p_flags_val_23 = (undefined2 *)p_ctrl_node_52[-0xd];
                                p_flags_val_23[1] = ((undefined2 *)p_ctrl_node_52[-0xf])[1];
                                *p_flags_val_23 = word_val_58;
                                *(int *)p_ctrl_node_52[-4] = coord_val_54;
                                *(int *)(coord_val_17 + 4) = p_ctrl_node_52[-0x2f];
                                *(int *)p_ctrl_node_52[-1] = p_ctrl_node_52[-0x2e];
                                *(int *)(coord_val_8 + 8) = p_ctrl_node_52[-0x2d];
                                coord_val_16 = p_ctrl_node_52[-0x37];
                                coord_val_18 = p_ctrl_node_52[-0xe];
                                p_ctrl_node_21 = (int *)p_ctrl_node_52[-0xf];
                                p_ctrl_node_21[1] = p_ctrl_node_52[-0x36];
                                *p_ctrl_node_21 = coord_val_16;
                                p_ctrl_node_52[-0x2c] = p_ctrl_node_52[-0x2c] + 1;
                              }
                            }
                          }
                          p_ctrl_node_52[-0x2a] = p_ctrl_node_52[-0x2a] + 1;
                        }
                      }
                      p_ctrl_node_52[-0x2b] = p_ctrl_node_52[-0x2b] + 1;
                    }
                  } while (p_ctrl_node_52[-0x2c] != 0);
                  p_ctrl_node_52[-0x31] = p_ctrl_node_52[-0x31] + 1;
                  if (1 < p_ctrl_node_52[-0x31]) {
                    return word_val_19;
                  }
                }
                p_ctrl_node_52[-0x2c] = 0;
                p_ctrl_node_52[-0x2b] = 0;
              }
              coord_val_18 = p_ctrl_node_52[-0x2b] * 0xe;
              stack_word_2._0_1_ = (char)coord_val_18;
              stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
            } while (*(char *)(p_ctrl_node_52[-0x31] * 0xe0 + 0x1f94 + coord_val_18) == '\0');
            p_ctrl_node_52[-0x2a] = 0;
          }
        } while (p_ctrl_node_52[-0x2b] == p_ctrl_node_52[-0x2a]);
        coord_val_18 = 0xe;
        stack_word_2._0_1_ = (char)(p_ctrl_node_52[-0x2a] * 0xe);
        stack_word_2._1_1_ = (byte)((uint)(p_ctrl_node_52[-0x2a] * 0xe) >> 8);
      } while( true );
    case 0x19:
      word_val_53 = *(uint *)0x570;
      if (reg_dx_in != reg_cx_in || word_val_19 != word_val_53) {
        p_ctrl_node_52[-0x48] = 0xd;
        p_ctrl_node_52[-0x47] = *saved_reg_si;
        p_ctrl_node_52[-0x46] = *(int *)p_ctrl_node_52[-2];
        word_val_58 = (undefined2)((ulong)*(undefined4 *)(p_ctrl_node_52 + 3) >> 0x10);
        coord_val_16 = (int)*(undefined4 *)(p_ctrl_node_52 + 3);
        p_ctrl_node_52[-0x45] = *(int *)(coord_val_16 + 6);
        p_ctrl_node_52[-0x44] = 0;
        coord_val_18 = *(int *)(coord_val_16 + 10);
        p_ctrl_node_52[-0x42] = *(int *)(coord_val_16 + 0xc);
        p_ctrl_node_52[-0x43] = coord_val_18;
        p_ctrl_node_52[-0x40] = reg_cx_in;
        p_ctrl_node_52[-0x41] = word_val_53;
        if (reg_cx_in != 0 || word_val_53 != 0) {
          stack_word_4 = p_ctrl_node_52 + -0x48;
          stack_word_6._0_1_ = 0;
          stack_word_6._1_1_ = 0x10;
          word_val_60 = 0x119a;
          stack_byte_7 = 0x26;
          stack_word_2._0_1_ = word_val_7;
          stack_word_2._1_1_ = is_active_13;
          ui_main_menu_09cb();
        }
        p_ctrl_node_52[-0x48] = 0xc;
        word_val_58 = (undefined2)((ulong)*(undefined4 *)(p_ctrl_node_52 + 3) >> 0x10);
        coord_val_16 = (int)*(undefined4 *)(p_ctrl_node_52 + 3);
        p_ctrl_node_52[-0x47] = *(int *)(coord_val_16 + 2);
        p_ctrl_node_52[-0x46] = *(int *)(coord_val_16 + 4);
        p_ctrl_node_52[-0x45] = *(int *)(coord_val_16 + 6);
        p_ctrl_node_52[-0x44] = 0;
        coord_val_18 = *(int *)(coord_val_16 + 10);
        p_ctrl_node_52[-0x42] = *(int *)(coord_val_16 + 0xc);
        p_ctrl_node_52[-0x43] = coord_val_18;
        coord_val_18 = p_ctrl_node_52[-0x49];
        coord_val_16 = p_ctrl_node_52[-0x4a];
        p_ctrl_node_52[-0x40] = coord_val_18;
        p_ctrl_node_52[-0x41] = coord_val_16;
        if (coord_val_18 != 0 || coord_val_16 != 0) {
          stack_word_4 = p_ctrl_node_52 + -0x48;
          stack_word_6._0_1_ = (undefined1)word_val_60;
          stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
          word_val_60 = 0x119a;
          stack_byte_7 = 0x26;
          stack_word_2._0_1_ = word_val_7;
          stack_word_2._1_1_ = is_active_13;
          ui_main_menu_09cb();
        }
      }
      coord_val_18 = p_ctrl_node_52[-0x49];
      coord_val_16 = p_ctrl_node_52[-0x4a];
      *(int *)0x572 = coord_val_18;
      *(int *)0x570 = coord_val_16;
      if (0 < *(int *)((int)*(undefined4 *)(p_ctrl_node_52 + 3) + 6)) {
        stack_word_2._0_1_ = 0;
        stack_word_2._1_1_ = 0;
        stack_word_4._0_1_ = 0x12;
        stack_word_4._1_1_ = 0;
        stack_word_6._0_1_ = 0x1d;
        stack_word_6._1_1_ = 0;
        stack_byte_7 = (byte)((uint)coord_val_18 >> 8);
        word_val_26 = (undefined1)word_val_60;
        word_val_60 = 8000;
        ui_control_invalidate(word_val_26,(char)coord_val_16,(char)coord_val_18);
      }
      word_val_19 = *(uint *)0x570;
      word_val_58 = (undefined2)((ulong)*(undefined4 *)(p_ctrl_node_52 + 3) >> 0x10);
      coord_val_18 = (int)*(undefined4 *)(p_ctrl_node_52 + 3);
      *(undefined2 *)(coord_val_18 + 0x10) = *(undefined2 *)0x572;
      *(uint *)(coord_val_18 + 0xe) = word_val_19;
      if (*(int *)0x572 == 0 && *(int *)0x570 == 0) {
        word_val_19 = 0;
      }
      else {
        word_val_19 = *(uint *)0x570;
        *(undefined2 *)(coord_val_18 + 0x10) = *(undefined2 *)0x572;
        *(uint *)(coord_val_18 + 0xe) = word_val_19;
        p_ctrl_node_12 = *(int **)(p_ctrl_node_52 + 3);
        if (*p_ctrl_node_12 != 0) {
          stack_word_2._0_1_ = (char)p_ctrl_node_52[4];
          stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_52[4] >> 8);
          stack_word_4._0_1_ = (char)p_ctrl_node_12;
          stack_word_4._1_1_ = (byte)((ulong)p_ctrl_node_12 >> 8);
          stack_word_6._0_1_ = (undefined1)word_val_60;
          stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
          word_val_60 = 0x1f1e;
          stack_byte_7 = 0x27;
          word_val_19 = FUN_1f1e_0030();
        }
        p_ctrl_node_12 = *(int **)(p_ctrl_node_52 + 3);
        word_val_58 = (undefined2)((ulong)p_ctrl_node_12 >> 0x10);
        p_ctrl_node_21 = (int *)p_ctrl_node_12;
        if (*p_ctrl_node_12 != 0) {
          if (p_ctrl_node_21[8] == 0 && p_ctrl_node_21[7] == 0) {
            word_val_19 = 0;
          }
          else {
            word_val_59 = (undefined2)((ulong)*(undefined4 *)(p_ctrl_node_21 + 7) >> 0x10);
            coord_val_16 = (int)*(undefined4 *)(p_ctrl_node_21 + 7);
            coord_val_18 = *(int *)(coord_val_16 + 0x3c);
            word_val_19 = *(uint *)(coord_val_16 + 0x3a);
            if (coord_val_18 != 0 || word_val_19 != 0) {
              stack_word_2._0_1_ = (char)p_ctrl_node_52[4];
              stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_52[4] >> 8);
              stack_word_4._0_1_ = (char)p_ctrl_node_12;
              stack_word_4._1_1_ = (byte)((ulong)p_ctrl_node_12 >> 8);
              p_ctrl_node_52[-0x4d] = coord_val_18;
              p_ctrl_node_52[-0x4e] = word_val_19;
              stack_word_6._0_1_ = (undefined1)word_val_60;
              stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
              stack_byte_7 = 0x27;
              word_val_19 = (*(code *)p_ctrl_node_52[-0x4e])();
            }
          }
        }
      }
      return word_val_19;
    case 0x1a:
      goto LAB_119a_1cea;
    case 0x1c:
      coord_val_18 = word_val_19 + 1;
      stack_word_2._0_1_ = (char)coord_val_18;
      stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
      stack_word_4 = (int *)(p_ctrl_node_52[-4] + 1);
      stack_word_6._0_1_ = 0;
      stack_word_6._1_1_ = 0x10;
      stack_byte_7 = 0x8c;
      stack_word_2 = coord_val_18;
      map_view_0c2d();
      if ((*(uint *)((int)*(undefined4 *)(p_ctrl_node_52 + 3) + 0x2c) & 1) == 0) {
        stack_word_2._0_1_ = (char)p_ctrl_node_52[-2];
        stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_52[-2] >> 8);
        stack_word_4._0_1_ = (char)p_ctrl_node_52[-3];
        stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_52[-3] >> 8);
        stack_word_6._0_1_ = (undefined1)p_ctrl_node_52[-4];
        stack_word_6._1_1_ = (byte)((uint)p_ctrl_node_52[-4] >> 8);
        stack_byte_7 = 0x19;
        word_val_19 = ui_controls_15bd(0xe3);
      }
      else {
        stack_word_2._0_1_ = (char)p_ctrl_node_52[-2];
        stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_52[-2] >> 8);
        stack_word_4._0_1_ = (char)p_ctrl_node_52[-3];
        stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_52[-3] >> 8);
        stack_word_6._0_1_ = (undefined1)p_ctrl_node_52[-4];
        stack_word_6._1_1_ = (byte)((uint)p_ctrl_node_52[-4] >> 8);
        stack_byte_7 = 0x19;
        word_val_19 = ui_controls_16c9(0xe3);
      }
      return word_val_19;
    case 0x1d:
      goto switchD_1000_f905_caseD_1d;
    case 0x1e:
      goto switchD_1000_f905_caseD_1e;
    case 0x1f:
      p_text_cursor_11 = (code *)swi(0x21);
      (*p_text_cursor_11)();
      puRam000104aa = p_flags_val_25;
      uRam000104ac = saved_reg_es;
      main_crt_08bb();
      word_val_26 = (undefined1)((uint)p_flags_val_25 >> 8);
      p_text_cursor_11 = (code *)swi(0x10);
      word_val_19 = (*p_text_cursor_11)();
      uRam00010465 = word_val_26;
      return word_val_19;
    case 0x20:
      goto switchD_1000_f905_caseD_20;
    case 0x21:
      stack_word_2._0_1_ = 0xe7;
      stack_word_2._1_1_ = 0xf;
      stack_byte_7 = 0x10;
      stack_word_4._0_1_ = (undefined1)stack_word_6;
      stack_word_4._1_1_ = stack_word_6._1_1_;
      stack_word_6 = p_ctrl_node_52 + -0x36;
      word_val_64 = airfields_00c4(0);
      *(undefined2 *)0xdba = (int)((ulong)word_val_64 >> 0x10);
      *(undefined2 *)0xdb8 = (int)word_val_64;
      if (p_ctrl_node_52[-0x39] == 0 && p_ctrl_node_52[-0x3a] == 0) {
        stack_word_2._0_1_ = 0xea;
        stack_word_2._1_1_ = 0xf;
        stack_word_4._0_1_ = 3;
        stack_word_4._1_1_ = 0;
        p_text_cursor_11 = (code *)swi(0x3f);
        char_code_14 = (*p_text_cursor_11)();
        p_flags_val_25 = (uint *)((int)p_flags_val_25 + -1);
        p_text_cursor_3 = (char *)((int)p_flags_val_56 + *p_ctrl_node_52 + 0x6c4);
        *p_text_cursor_3 = *p_text_cursor_3 + char_code_14;
      }
      stack_word_2._0_1_ = 0;
      stack_word_2._1_1_ = 0;
      stack_word_4._0_1_ = (char)*(undefined2 *)0xdba;
      stack_word_4._1_1_ = (byte)((uint)*(undefined2 *)0xdba >> 8);
      stack_word_6._0_1_ = (undefined1)*(undefined2 *)0xdb8;
      stack_word_6._1_1_ = (byte)((uint)*(undefined2 *)0xdb8 >> 8);
      stack_byte_7 = 0x25;
      digi_sound_002e(0xe7);
      p_text_cursor_11 = (code *)swi(0x3f);
      (*p_text_cursor_11)();
      word_val_60 = LocalDescriptorTableRegister();
      *(undefined2 *)(char *)((int)p_flags_val_25 + (int)saved_reg_si) = word_val_60;
      stack_word_2._0_1_ = 100;
      stack_word_2._1_1_ = 0xbf;
      detect_00d2();
      p_text_cursor_11 = (code *)swi(0x3f);
      is_active_13 = (*p_text_cursor_11)();
      is_active_13 = is_active_13 | *(byte *)((int)p_flags_val_25 + (int)saved_reg_si);
      *(char *)((int)p_flags_val_25 + (int)saved_reg_si) =
           *(char *)((int)p_flags_val_25 + (int)saved_reg_si) +
           (is_active_13 + (9 < (is_active_13 & 0xf) | reg_af_in) * -6 & 0xf);
      p_text_cursor_11 = (code *)swi(0x3f);
      (*p_text_cursor_11)();
      p_text_cursor_11 = (code *)swi(0x3f);
      char_code_14 = (*p_text_cursor_11)();
      *(char *)((int)p_flags_val_25 + (int)saved_reg_si) = *(char *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      coordinates_0d00();
      p_text_cursor_11 = (code *)swi(0x3f);
      coord_val_18 = (*p_text_cursor_11)();
      return coord_val_18 + 0x474;
    }
  } while( true );
switchD_1000_f905_caseD_1e:
  reg_dx_in = CONCAT11(0x8c,word_val_20);
  saved_reg_si = (uint *)((int)saved_reg_si + 1);
  p_ctrl_node_52[-6] = saved_reg_es;
  reg_cx_in = *p_flags_val_25 & 0xfff9;
  *p_flags_val_25 = reg_cx_in | 0x5e89;
  saved_reg_es = p_ctrl_node_52[-6];
  if ((*(uint *)p_ctrl_node_52[-7] >> 1 & 3) != p_ctrl_node_52[-0x31]) {
    *(byte *)(p_ctrl_node_52 + -0x30) = *(byte *)(p_ctrl_node_52 + -0x30) | 1;
  }
  goto LAB_1f40_04ed;
switchD_1000_f905_caseD_1d:
  do {
    coord_val_17 = CONCAT11((char)(reg_cx_in >> 8),0x40);
    coord_val_18 = ((int)(char)p_flags_val_25[-0x1881] * p_ctrl_node_52[-2]) / coord_val_17;
    coord_val_16 = ((int)*(char *)((int)p_flags_val_25 + -0x3101) * p_ctrl_node_52[-2]) / coord_val_17;
    coord_val_17 = ((int)(char)p_flags_val_25[-0x1880] * p_ctrl_node_52[-2]) / coord_val_17;
    p_ctrl_node_52[-3] = coord_val_17;
    stack_word_2._0_1_ = (char)coord_val_17;
    stack_word_2._1_1_ = (byte)((uint)coord_val_17 >> 8);
    stack_word_4._0_1_ = (char)coord_val_16;
    stack_word_4._1_1_ = (byte)((uint)coord_val_16 >> 8);
    stack_word_6._0_1_ = (undefined1)coord_val_18;
    stack_word_6._1_1_ = (byte)((uint)coord_val_18 >> 8);
    stack_byte_7 = (byte)((uint)p_ctrl_node_52[-1] >> 8);
    word_val_26 = (undefined1)word_val_60;
    word_val_60 = 0x19e3;
    stack_word_2 = coord_val_17;
    stack_word_4 = (int *)coord_val_16;
    stack_word_6 = (int *)coord_val_18;
    map_view_1183(word_val_26,(char)p_ctrl_node_52[-1]);
    p_ctrl_node_52[-1] = p_ctrl_node_52[-1] + 1;
    while (0xf < p_ctrl_node_52[-1]) {
      do {
        is_active_13 = in(0x3da);
      } while ((is_active_13 & 8) != 0);
      do {
        is_active_13 = in(0x3da);
      } while ((is_active_13 & 8) == 0);
      p_ctrl_node_52[-2] = p_ctrl_node_52[-2] + -8;
      if (p_ctrl_node_52[-2] < 0) {
        p_ctrl_node_52[-1] = 0;
        while (coord_val_18 = p_ctrl_node_52[-1], coord_val_18 < 0x10) {
          stack_word_2._0_1_ = 0;
          stack_word_2._1_1_ = 0;
          stack_word_4._0_1_ = 0;
          stack_word_4._1_1_ = 0;
          stack_word_6._0_1_ = 0;
          stack_word_6._1_1_ = 0;
          stack_byte_7 = (byte)((uint)coord_val_18 >> 8);
          map_view_1183(0xe3,(char)coord_val_18);
          p_ctrl_node_52[-1] = p_ctrl_node_52[-1] + 1;
        }
        *(undefined2 *)0xcdc = 1;
        stack_word_2._0_1_ = 0xe3;
        stack_word_2._1_1_ = 0x19;
        stack_word_4._0_1_ = 0x9e;
        stack_word_4._1_1_ = 0xb0;
        word_val_19 = map_view_153f();
        return word_val_19;
      }
      p_ctrl_node_52[-1] = 0;
    }
    reg_cx_in = 0;
    p_flags_val_25 = (uint *)(p_ctrl_node_52[-1] * 3);
  } while( true );
LAB_13f2_168e:
  while( true ) {
    p_flags_val_23 = (undefined2 *)(word_val_19 * 2 + 0x1a34);
    word_val_58 = *(undefined2 *)(word_val_19 * 2 + 0x1a36);
    stack_word_2._0_1_ = (char)word_val_58;
    stack_word_2._1_1_ = (byte)((uint)word_val_58 >> 8);
    word_val_58 = *p_flags_val_23;
    stack_word_4._0_1_ = (char)word_val_58;
    stack_word_4._1_1_ = (byte)((uint)word_val_58 >> 8);
    p_ctrl_node_52[-0x11] = (int)p_flags_val_23;
    p_ctrl_node_52[-0x10] = 0x34bd;
    stack_word_6._0_1_ = (undefined1)word_val_60;
    stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
    stack_byte_7 = 0x55;
    ui_control_invalidate();
    stack_word_2._0_1_ = 0x40;
    stack_word_2._1_1_ = 0x1f;
    word_val_60 = 8000;
    stack_word_4._0_1_ = 0x1f;
    stack_word_4._1_1_ = 0x56;
    ui_control_invalidate();
    p_ctrl_node_52[-0x44] = p_ctrl_node_52[-0x44] + 1;
    if (0x13 < p_ctrl_node_52[-0x44]) break;
    word_val_19 = p_ctrl_node_52[-0x44] << 2;
  }
  p_ctrl_node_52[-0x47] = 1;
  while (p_ctrl_node_52[-0x47] != 0) {
    p_ctrl_node_52[-0x47] = 0;
    p_ctrl_node_52[-0x44] = 0;
    while (p_ctrl_node_52[-0x44] < 0x14) {
      p_ctrl_node_52[-0x4b] = p_ctrl_node_52[-0x44] + 1;
      while (p_ctrl_node_52[-0x4b] < 0x14) {
        if (p_ctrl_node_52[-0x44] != p_ctrl_node_52[-0x4b]) {
          p_ctrl_node_1 = (int *)(p_ctrl_node_52[-0x44] * 2 + -0x32bc);
          coord_val_18 = *p_ctrl_node_1;
          p_ctrl_node_52[-0x46] = coord_val_18;
          p_ctrl_node_21 = (int *)(p_ctrl_node_52[-0x4b] * 2 + -0x32bc);
          coord_val_16 = *p_ctrl_node_21;
          p_ctrl_node_52[-0x45] = coord_val_16;
          p_ctrl_node_52[-0xf] = (int)p_ctrl_node_1;
          p_ctrl_node_52[-0xe] = (int)p_ctrl_node_21;
          if (((-1 < coord_val_18) && (-1 < coord_val_16)) &&
             ((*(char *)(coord_val_18 * 0x132 + 0x350) != '\0' &&
              (*(char *)(coord_val_16 * 0x132 + 0x350) != '\0')))) {
            coord_val_18 = p_ctrl_node_52[-0x46] * 0x132;
            p_text_cursor_24 = (char *)(coord_val_18 + 0x220);
            stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
            stack_word_2._0_1_ = *(char *)(coord_val_18 + 0x34f);
            p_ctrl_node_52[-0xd] = CONCAT11(stack_word_2._1_1_,*(char *)(coord_val_18 + 0x34f));
            p_ctrl_node_52[-0xc] = 0x34bd;
            p_text_cursor_55 = (char *)(coord_val_16 * 0x132 + 0x220);
            char_code_14 = *(char *)(coord_val_16 * 0x132 + 0x34f);
            if ((char)stack_word_2 < char_code_14) {
LAB_13f2_1804:
              *(int *)p_ctrl_node_52[-0xf] = p_ctrl_node_52[-0x45];
              *(int *)p_ctrl_node_52[-0xe] = p_ctrl_node_52[-0x46];
              p_ctrl_node_52[-0x47] = p_ctrl_node_52[-0x47] + 1;
            }
            else if ((char)p_ctrl_node_52[-0xd] == char_code_14) {
              word_val_19 = 0xffff;
              do {
                if (word_val_19 == 0) break;
                word_val_19 = word_val_19 - 1;
                p_text_cursor_3 = p_text_cursor_55;
                p_text_cursor_55 = p_text_cursor_55 + 1;
              } while (*p_text_cursor_3 != '\0');
              word_val_19 = ~word_val_19;
              is_active_62 = SBORROW2((int)p_text_cursor_55,word_val_19);
              p_text_cursor_55 = p_text_cursor_55 + -word_val_19;
              is_active_61 = (int)p_text_cursor_55 < 0;
              is_active_63 = p_text_cursor_55 == (char *)0x0;
              do {
                if (word_val_19 == 0) break;
                word_val_19 = word_val_19 - 1;
                p_text_cursor_6 = p_text_cursor_55;
                p_text_cursor_55 = p_text_cursor_55 + 1;
                p_text_cursor_3 = p_text_cursor_24;
                p_text_cursor_24 = p_text_cursor_24 + 1;
                char_code_27 = *p_text_cursor_6;
                char_code_14 = *p_text_cursor_3;
                is_active_62 = SBORROW1(char_code_14,char_code_27);
                is_active_61 = (char)(char_code_14 - char_code_27) < '\0';
                is_active_63 = char_code_14 == char_code_27;
              } while (is_active_63);
              if (!is_active_63 && is_active_62 == is_active_61) goto LAB_13f2_1804;
            }
          }
        }
        p_ctrl_node_52[-0x4b] = p_ctrl_node_52[-0x4b] + 1;
      }
      p_ctrl_node_52[-0x44] = p_ctrl_node_52[-0x44] + 1;
    }
  }
  p_ctrl_node_52[-0x4a] = 0;
  p_ctrl_node_52[-0x49] = 0;
  p_ctrl_node_52[-0x44] = 0;
  goto switchD_1000_f905_caseD_e;
switchD_1000_f905_caseD_3:
  do {
    stack_word_2._0_1_ = 0x42;
    stack_word_2._1_1_ = 0;
    stack_word_4._0_1_ = (char)word_val_60;
    stack_word_4._1_1_ = (byte)((uint)word_val_60 >> 8);
    stack_word_6._0_1_ = 0xf4;
    stack_word_6._1_1_ = 0x2e;
    coord_val_18 = fonts_0505();
    word_val_60 = 0x21c2;
    if (coord_val_18 == 0) {
      *(undefined2 *)p_ctrl_node_52[-10] = 0;
    }
    while( true ) {
      do {
        p_ctrl_node_52[-0x250] = p_ctrl_node_52[-0x250] + 1;
        do {
          p_ctrl_node_52[-0x243] = p_ctrl_node_52[-0x243] + 1;
          p_ctrl_node_52[-0x247] = p_ctrl_node_52[-0x247] + 1;
          while (0x1f < p_ctrl_node_52[-0x247]) {
            stack_word_2._0_1_ = 0;
            stack_word_2._1_1_ = 0;
            stack_word_4._0_1_ = 0;
            stack_word_4._1_1_ = 0;
            stack_word_6._0_1_ = (undefined1)word_val_60;
            stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
            word_val_60 = 0x119a;
            stack_byte_7 = 0x2f;
            ui_main_menu_0960();
            p_ctrl_node_52[-0x246] = p_ctrl_node_52[-0x246] + 1;
            if (0x1f < p_ctrl_node_52[-0x246]) {
              if (*(int *)0xd750 < 5) {
                stack_word_2._0_1_ = (char)*(undefined2 *)0xd330;
                stack_word_2._1_1_ = (byte)((uint)*(undefined2 *)0xd330 >> 8);
                stack_word_4._0_1_ = (char)*(undefined2 *)0xd32e;
                stack_word_4._1_1_ = (byte)((uint)*(undefined2 *)0xd32e >> 8);
                stack_byte_7 = 7;
                stack_word_6._0_1_ = (undefined1)arg_param_7;
                stack_word_6._1_1_ = arg_param_7._1_1_;
                waypoints_00be(0x119a,(char)(p_ctrl_node_52 + -0x3f));
                stack_word_4._0_1_ = 0xdc;
                stack_word_4._1_1_ = 7;
                stack_byte_7 = (byte)((uint)(p_ctrl_node_52 + -0x3f) >> 8);
                word_val_60 = 0x25e7;
                stack_word_6._0_1_ = word_val_7;
                stack_word_6._1_1_ = is_active_13;
                stack_word_2._0_1_ = (undefined1)arg_param_7;
                stack_word_2._1_1_ = arg_param_7._1_1_;
                long_accum_65 = airfields_00c4(0x96,(char)(p_ctrl_node_52 + -0x3f));
                p_ctrl_node_52[-0xc] = (int)((ulong)long_accum_65 >> 0x10);
                p_ctrl_node_52[-0xd] = (int)long_accum_65;
                if (long_accum_65 != 0) {
                  stack_word_2._0_1_ = 0;
                  stack_word_2._1_1_ = 0;
                  stack_word_4._0_1_ = 0;
                  stack_word_4._1_1_ = 0;
                  stack_word_6._0_1_ = (undefined1)((ulong)long_accum_65 >> 0x10);
                  stack_word_6._1_1_ = (byte)((ulong)long_accum_65 >> 0x18);
                  stack_byte_7 = (byte)((ulong)long_accum_65 >> 8);
                  digi_sound_002e(0xe7,(char)long_accum_65);
                  stack_word_2._0_1_ = (char)p_ctrl_node_52[-0xc];
                  stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_52[-0xc] >> 8);
                  stack_word_4._0_1_ = (char)p_ctrl_node_52[-0xd];
                  stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_52[-0xd] >> 8);
                  stack_word_6._0_1_ = 1;
                  stack_word_6._1_1_ = 0;
                  stack_byte_7 = 4;
                  time_clock_016a(0x2896,0xf0,0xbd,0);
                  stack_word_2._0_1_ = (char)p_ctrl_node_52[-0xc];
                  stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_52[-0xc] >> 8);
                  stack_word_4._0_1_ = (char)p_ctrl_node_52[-0xd];
                  stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_52[-0xd] >> 8);
                  stack_word_6._0_1_ = 0x25;
                  stack_word_6._1_1_ = 0x26;
                  stack_byte_7 = 0x2f;
                  airfields_0006();
                  return 1;
                }
              }
              if (iRam0002ff06 != 0) {
                p_ctrl_node_52[-0x250] = 0;
                while (p_ctrl_node_52[-0x250] < 0x10) {
                  coord_val_16 = p_ctrl_node_52[-0x250] * 2;
                  coord_val_18 = *(int *)(coord_val_16 + -0x48a8);
                  p_ctrl_node_52[-7] = coord_val_18;
                  p_ctrl_node_52[-6] = coord_val_16 + -0x48a8;
                  p_ctrl_node_52[-5] = 0x34bd;
                  if (-1 < coord_val_18) {
                    coord_val_18 = *(int *)(coord_val_16 + -0x4868);
                    p_ctrl_node_52[-4] = 0x34bd;
                    p_ctrl_node_52[-3] = coord_val_16 + -0x4868;
                    is_active_28 = *(byte *)((int)p_ctrl_node_52 +
                                      *(int *)(coord_val_16 + -0x4888) * 0x20 + p_ctrl_node_52[-7] + -0x47e);
                    p_ctrl_node_52[-2] = coord_val_16 + -0x4888;
                    p_ctrl_node_52[-1] = 0x34bd;
                    if ((int)(uint)is_active_28 < coord_val_18) {
                      p_ctrl_node_52[-0x24e] = 1;
                      stack_word_2._0_1_ = 0;
                      stack_word_2._1_1_ = 4;
                      stack_word_4._0_1_ = 0;
                      stack_word_4._1_1_ = 0;
                      stack_byte_7 = (byte)((uint)(p_ctrl_node_52 + -0x23f) >> 8);
                      word_val_26 = (undefined1)word_val_60;
                      word_val_60 = 0x2894;
                      stack_word_6._0_1_ = word_val_7;
                      stack_word_6._1_1_ = is_active_13;
                      sb_driver_0002(word_val_26,(char)(p_ctrl_node_52 + -0x23f));
                      *(undefined1 *)
                       ((int)p_ctrl_node_52 + *(int *)p_ctrl_node_52[-2] * 0x20 + *(int *)p_ctrl_node_52[-6] + -0x47e) =
                           (char)*(undefined2 *)p_ctrl_node_52[-3];
                      while (p_ctrl_node_52[-0x24e] != 0) {
                        stack_word_2._0_1_ = 0;
                        stack_word_2._1_1_ = 0;
                        stack_word_4._0_1_ = 0;
                        stack_word_4._1_1_ = 0;
                        stack_word_6._0_1_ = (undefined1)word_val_60;
                        stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
                        word_val_60 = 0x119a;
                        stack_byte_7 = 0x30;
                        ui_main_menu_0960();
                        p_ctrl_node_52[-0x24e] = 0;
                        p_ctrl_node_52[-0x24f] = 0x21;
                        p_ctrl_node_52[-0x246] = 1;
                        while (p_ctrl_node_52[-0x246] < 0x1f) {
                          p_ctrl_node_52[-0x247] = 1;
                          while (p_ctrl_node_52[-0x247] < 0x1f) {
                            coord_val_18 = p_ctrl_node_52[-0x24f];
                            p_ctrl_node_52[-0x248] = *(byte *)((int)p_ctrl_node_52 + coord_val_18 + -0x47e) - 1;
                            coord_val_16 = p_ctrl_node_52[-0x248] >> (*(byte *)(coord_val_18 + -0x6210) & 0x1f);
                            p_ctrl_node_52[-0x248] = coord_val_16;
                            p_ctrl_node_52[-0x24d] = (uint)*(byte *)((int)*(undefined4 *)0x1850 + coord_val_18);
                            p_ctrl_node_52[-0x24c] =
                                 (uint)*(byte *)((int)*(undefined4 *)0x1850 + coord_val_18 + 0x400);
                            p_ctrl_node_52[-0x24b] =
                                 (uint)*(byte *)((int)*(undefined4 *)0x1850 + coord_val_18 + 0x800);
                            p_ctrl_node_52[-0x24a] =
                                 (uint)*(byte *)((int)*(undefined4 *)0x1850 + coord_val_18 + 0xc00);
                            p_ctrl_node_52[-0x249] =
                                 (uint)*(byte *)((int)*(undefined4 *)0x1850 + coord_val_18 + 0x1000);
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + coord_val_18 + -0x20) & 0x80) ==
                                  0x80) &&
                                (((((p_ctrl_node_52[-0x24c] & 1U) != 0 || ((p_ctrl_node_52[-0x24b] & 1U) != 0)) ||
                                  ((p_ctrl_node_52[-0x24c] & 2U) != 0)) ||
                                 (((p_ctrl_node_52[-0x24b] & 0x80U) != 0 || ((p_ctrl_node_52[-0x24d] & 1U) != 0)))
                                 ))) && (p_pixel_plane_22 = (byte *)((int)p_ctrl_node_52 + coord_val_18 + -0x49e),
                                        (int)(uint)*p_pixel_plane_22 < coord_val_16)) {
                              *p_pixel_plane_22 = *(byte *)(p_ctrl_node_52 + -0x248);
                              p_ctrl_node_52[-0x24e] = p_ctrl_node_52[-0x24e] + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_52[-0x24f] + -0x1f) &
                                  0x80) == 0x80) &&
                                (((*(byte *)(p_ctrl_node_52 + -0x24b) & 2) != 0 ||
                                 ((*(byte *)(p_ctrl_node_52 + -0x24d) & 2) != 0)))) &&
                               (p_pixel_plane_22 = (byte *)((int)p_ctrl_node_52 + p_ctrl_node_52[-0x24f] + -0x49d),
                               (int)(uint)*p_pixel_plane_22 < p_ctrl_node_52[-0x248])) {
                              *p_pixel_plane_22 = *(byte *)(p_ctrl_node_52 + -0x248);
                              p_ctrl_node_52[-0x24e] = p_ctrl_node_52[-0x24e] + 1;
                            }
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_52[-0x24f] + 1) & 0x80)
                                 == 0x80) &&
                               ((((((p_ctrl_node_52[-0x24b] & 4U) != 0 ||
                                   ((*(byte *)(p_ctrl_node_52 + -0x249) & 4) != 0)) ||
                                  ((p_ctrl_node_52[-0x24b] & 8U) != 0)) ||
                                 (((*(byte *)(p_ctrl_node_52 + -0x249) & 2) != 0 ||
                                  ((*(byte *)(p_ctrl_node_52 + -0x24d) & 4) != 0)))) &&
                                (p_pixel_plane_22 = (byte *)((int)p_ctrl_node_52 + p_ctrl_node_52[-0x24f] + -0x47d),
                                (int)(uint)*p_pixel_plane_22 < p_ctrl_node_52[-0x248])))) {
                              *p_pixel_plane_22 = *(byte *)(p_ctrl_node_52 + -0x248);
                              p_ctrl_node_52[-0x24e] = p_ctrl_node_52[-0x24e] + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_52[-0x24f] + 0x21) &
                                  0x80) == 0x80) &&
                                (((*(byte *)(p_ctrl_node_52 + -0x249) & 8) != 0 ||
                                 ((*(byte *)(p_ctrl_node_52 + -0x24d) & 8) != 0)))) &&
                               (p_pixel_plane_22 = (byte *)((int)p_ctrl_node_52 + p_ctrl_node_52[-0x24f] + -0x45d),
                               (int)(uint)*p_pixel_plane_22 < p_ctrl_node_52[-0x248])) {
                              *p_pixel_plane_22 = *(byte *)(p_ctrl_node_52 + -0x248);
                              p_ctrl_node_52[-0x24e] = p_ctrl_node_52[-0x24e] + 1;
                            }
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_52[-0x24f] + 0x20) &
                                 0x80) == 0x80) &&
                               ((((((p_ctrl_node_52[-0x24a] & 0x10U) != 0 ||
                                   ((*(byte *)(p_ctrl_node_52 + -0x249) & 0x10) != 0)) ||
                                  ((p_ctrl_node_52[-0x24a] & 8U) != 0)) ||
                                 (((*(byte *)(p_ctrl_node_52 + -0x249) & 0x20) != 0 ||
                                  ((*(byte *)(p_ctrl_node_52 + -0x24d) & 0x10) != 0)))) &&
                                (p_pixel_plane_22 = (byte *)((int)p_ctrl_node_52 + p_ctrl_node_52[-0x24f] + -0x45e),
                                (int)(uint)*p_pixel_plane_22 < p_ctrl_node_52[-0x248])))) {
                              *p_pixel_plane_22 = *(byte *)(p_ctrl_node_52 + -0x248);
                              p_ctrl_node_52[-0x24e] = p_ctrl_node_52[-0x24e] + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_52[-0x24f] + 0x1f) &
                                  0x80) == 0x80) &&
                                (((*(byte *)(p_ctrl_node_52 + -0x24a) & 0x20) != 0 ||
                                 ((*(byte *)(p_ctrl_node_52 + -0x24d) & 0x20) != 0)))) &&
                               (p_pixel_plane_22 = (byte *)((int)p_ctrl_node_52 + p_ctrl_node_52[-0x24f] + -0x45f),
                               (int)(uint)*p_pixel_plane_22 < p_ctrl_node_52[-0x248])) {
                              *p_pixel_plane_22 = *(byte *)(p_ctrl_node_52 + -0x248);
                              p_ctrl_node_52[-0x24e] = p_ctrl_node_52[-0x24e] + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_52[-0x24f] + -1) &
                                  0x80) == 0x80) &&
                                (((((p_ctrl_node_52[-0x24c] & 0x40U) != 0 ||
                                   ((*(byte *)(p_ctrl_node_52 + -0x24a) & 0x40) != 0)) ||
                                  ((p_ctrl_node_52[-0x24c] & 0x20U) != 0)) ||
                                 (((*(byte *)(p_ctrl_node_52 + -0x24a) & 0x80) != 0 ||
                                  ((*(byte *)(p_ctrl_node_52 + -0x24d) & 0x40) != 0)))))) &&
                               (p_pixel_plane_22 = (byte *)((int)p_ctrl_node_52 + p_ctrl_node_52[-0x24f] + -0x47f),
                               (int)(uint)*p_pixel_plane_22 < p_ctrl_node_52[-0x248])) {
                              *p_pixel_plane_22 = *(byte *)(p_ctrl_node_52 + -0x248);
                              p_ctrl_node_52[-0x24e] = p_ctrl_node_52[-0x24e] + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_52[-0x24f] + -0x21) &
                                  0x80) == 0x80) &&
                                (((*(byte *)(p_ctrl_node_52 + -0x24c) & 0x80) != 0 ||
                                 ((*(byte *)(p_ctrl_node_52 + -0x24d) & 0x80) != 0)))) &&
                               (p_pixel_plane_22 = (byte *)((int)p_ctrl_node_52 + p_ctrl_node_52[-0x24f] + -0x49f),
                               (int)(uint)*p_pixel_plane_22 < p_ctrl_node_52[-0x248])) {
                              *p_pixel_plane_22 = *(byte *)(p_ctrl_node_52 + -0x248);
                              p_ctrl_node_52[-0x24e] = p_ctrl_node_52[-0x24e] + 1;
                            }
                            p_ctrl_node_52[-0x24f] = p_ctrl_node_52[-0x24f] + 1;
                            p_ctrl_node_52[-0x247] = p_ctrl_node_52[-0x247] + 1;
                          }
                          p_ctrl_node_52[-0x24f] = p_ctrl_node_52[-0x24f] + 2;
                          p_ctrl_node_52[-0x246] = p_ctrl_node_52[-0x246] + 1;
                        }
                      }
                      p_ctrl_node_52[-0x24f] = 0;
                      p_ctrl_node_52[-0x246] = 0;
                      while (p_ctrl_node_52[-0x246] < 0x20) {
                        p_ctrl_node_52[-0x247] = 0;
                        while (p_ctrl_node_52[-0x247] < 0x20) {
                          is_active_28 = *(byte *)((int)p_ctrl_node_52 + p_ctrl_node_52[-0x24f] + -0x47e);
                          p_pixel_plane_22 = (byte *)(p_ctrl_node_52[-0x24f] + -0x6610);
                          if (*p_pixel_plane_22 < is_active_28) {
                            *p_pixel_plane_22 = is_active_28;
                          }
                          p_ctrl_node_52[-0x24f] = p_ctrl_node_52[-0x24f] + 1;
                          p_ctrl_node_52[-0x247] = p_ctrl_node_52[-0x247] + 1;
                        }
                        p_ctrl_node_52[-0x246] = p_ctrl_node_52[-0x246] + 1;
                      }
                    }
                  }
                  p_ctrl_node_52[-0x250] = p_ctrl_node_52[-0x250] + 1;
                }
                p_ctrl_node_52[-0x24e] = 1;
                while (p_ctrl_node_52[-0x24e] != 0) {
                  stack_word_2._0_1_ = 0;
                  stack_word_2._1_1_ = 0;
                  stack_word_4._0_1_ = 0;
                  stack_word_4._1_1_ = 0;
                  stack_word_6._0_1_ = (undefined1)word_val_60;
                  stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
                  word_val_60 = 0x119a;
                  stack_byte_7 = 0x34;
                  ui_main_menu_0960();
                  p_ctrl_node_52[-0x24e] = 0;
                  p_ctrl_node_52[-0x24f] = 0x21;
                  p_ctrl_node_52[-0x246] = 1;
                  while (p_ctrl_node_52[-0x246] < 0x1f) {
                    p_ctrl_node_52[-0x247] = 1;
                    while (p_ctrl_node_52[-0x247] < 0x1f) {
                      if (*(int *)0xda8 == 0) {
                        p_ctrl_node_52[-0x248] = *(byte *)(p_ctrl_node_52[-0x24f] + -0x6610) - 0x10;
                      }
                      else {
                        p_ctrl_node_52[-0x248] = *(byte *)(p_ctrl_node_52[-0x24f] + -0x6610) - 8;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_52[-0x24f] + -0x20) & 0x80)
                           == 0x80) &&
                         (p_pixel_plane_22 = (byte *)(p_ctrl_node_52[-0x24f] + -0x6630),
                         (int)(uint)*p_pixel_plane_22 < p_ctrl_node_52[-0x248])) {
                        *p_pixel_plane_22 = *(byte *)(p_ctrl_node_52 + -0x248);
                        p_ctrl_node_52[-0x24e] = p_ctrl_node_52[-0x24e] + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_52[-0x24f] + -0x1f) & 0x80)
                           == 0x80) &&
                         (p_pixel_plane_22 = (byte *)(p_ctrl_node_52[-0x24f] + -0x662f),
                         (int)(uint)*p_pixel_plane_22 < p_ctrl_node_52[-0x248])) {
                        *p_pixel_plane_22 = *(byte *)(p_ctrl_node_52 + -0x248);
                        p_ctrl_node_52[-0x24e] = p_ctrl_node_52[-0x24e] + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_52[-0x24f] + 1) & 0x80) == 0)
                         && (p_pixel_plane_22 = (byte *)(p_ctrl_node_52[-0x24f] + -0x660f),
                            (int)(uint)*p_pixel_plane_22 < p_ctrl_node_52[-0x248])) {
                        *p_pixel_plane_22 = *(byte *)(p_ctrl_node_52 + -0x248);
                        p_ctrl_node_52[-0x24e] = p_ctrl_node_52[-0x24e] + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_52[-0x24f] + 0x21) & 0x80) ==
                           0x80) &&
                         (p_pixel_plane_22 = (byte *)(p_ctrl_node_52[-0x24f] + -0x65ef),
                         (int)(uint)*p_pixel_plane_22 < p_ctrl_node_52[-0x248])) {
                        *p_pixel_plane_22 = *(byte *)(p_ctrl_node_52 + -0x248);
                        p_ctrl_node_52[-0x24e] = p_ctrl_node_52[-0x24e] + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_52[-0x24f] + 0x20) & 0x80) ==
                           0x80) &&
                         (p_pixel_plane_22 = (byte *)(p_ctrl_node_52[-0x24f] + -0x65f0),
                         (int)(uint)*p_pixel_plane_22 < p_ctrl_node_52[-0x248])) {
                        *p_pixel_plane_22 = *(byte *)(p_ctrl_node_52 + -0x248);
                        p_ctrl_node_52[-0x24e] = p_ctrl_node_52[-0x24e] + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_52[-0x24f] + 0x1f) & 0x80) ==
                           0x80) &&
                         (p_pixel_plane_22 = (byte *)(p_ctrl_node_52[-0x24f] + -0x65f1),
                         (int)(uint)*p_pixel_plane_22 < p_ctrl_node_52[-0x248])) {
                        *p_pixel_plane_22 = *(byte *)(p_ctrl_node_52 + -0x248);
                        p_ctrl_node_52[-0x24e] = p_ctrl_node_52[-0x24e] + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_52[-0x24f] + -1) & 0x80) == 0
                          ) && (p_pixel_plane_22 = (byte *)(p_ctrl_node_52[-0x24f] + -0x6611),
                               (int)(uint)*p_pixel_plane_22 < p_ctrl_node_52[-0x248])) {
                        *p_pixel_plane_22 = *(byte *)(p_ctrl_node_52 + -0x248);
                        p_ctrl_node_52[-0x24e] = p_ctrl_node_52[-0x24e] + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + p_ctrl_node_52[-0x24f] + -0x21) & 0x80)
                           == 0x80) &&
                         (p_pixel_plane_22 = (byte *)(p_ctrl_node_52[-0x24f] + -0x6631),
                         (int)(uint)*p_pixel_plane_22 < p_ctrl_node_52[-0x248])) {
                        *p_pixel_plane_22 = *(byte *)(p_ctrl_node_52 + -0x248);
                        p_ctrl_node_52[-0x24e] = p_ctrl_node_52[-0x24e] + 1;
                      }
                      p_ctrl_node_52[-0x24f] = p_ctrl_node_52[-0x24f] + 1;
                      p_ctrl_node_52[-0x247] = p_ctrl_node_52[-0x247] + 1;
                    }
LAB_119a_1cea:
                    p_ctrl_node_52[-0x24f] = p_ctrl_node_52[-0x24f] + 2;
                    p_ctrl_node_52[-0x246] = p_ctrl_node_52[-0x246] + 1;
                  }
                }
                return 1;
              }
              return 1;
            }
            p_ctrl_node_52[-0x247] = 0;
          }
        } while ((**(byte **)(p_ctrl_node_52 + -0x243) & 0x82) != 0x82);
      } while (0xf < p_ctrl_node_52[-0x250]);
      coord_val_17 = p_ctrl_node_52[-0x250] * 2;
      *(int *)(coord_val_17 + -0x48a8) = p_ctrl_node_52[-0x247];
      coord_val_18 = p_ctrl_node_52[-0x246];
      *(int *)(coord_val_17 + -0x4888) = coord_val_18;
      *(undefined2 *)(coord_val_17 + -0x4868) = 8;
      coord_val_16 = *(int *)0xda8;
      p_ctrl_node_52[-10] = coord_val_17 + -0x4868;
      p_ctrl_node_52[-9] = 0x34bd;
      if (coord_val_16 != 0) break;
      p_ctrl_node_21 = p_ctrl_node_52 + -0x244;
      stack_word_4._0_1_ = (char)p_ctrl_node_21;
      stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_21 >> 8);
      stack_byte_7 = (byte)((uint)(p_ctrl_node_52 + -0x245) >> 8);
      stack_word_6._0_1_ = word_val_7;
      stack_word_6._1_1_ = is_active_13;
      stack_word_2._0_1_ = word_val_7;
      stack_word_2._1_1_ = is_active_13;
      stack_word_4 = p_ctrl_node_21;
      coord_val_18 = fonts_0505(word_val_60,0x5a,(char)p_ctrl_node_52[-0x247],(char)p_ctrl_node_52[-0x246],
                             (char)(p_ctrl_node_52 + -0x245));
      word_val_60 = 0x21c2;
      if (coord_val_18 == 0) {
        *(undefined2 *)(p_ctrl_node_52[-0x250] * 2 + -0x4868) = 0;
      }
    }
code_r0x00012ee2:
    stack_byte_7 = (byte)((uint)coord_val_18 >> 8);
  } while( true );
switchD_1000_f905_caseD_e:
  while (p_ctrl_node_52[-0x44] < 0x14) {
    coord_val_18 = *(int *)(p_ctrl_node_52[-0x44] * 2 + -0x32bc);
    if (-1 < coord_val_18) {
      p_ctrl_node_52[-0x46] = coord_val_18;
      p_ctrl_node_52[-0x49] = coord_val_18;
      is_active_63 = false;
      if (*(int *)0xcd40 == 0x34bd) {
        is_active_63 = coord_val_18 * 0x132 + 0x220 == *(int *)0xcd3e;
      }
      if (is_active_63) {
        p_ctrl_node_52[-0x4a] = 1;
        stack_word_2._0_1_ = (char)*(undefined2 *)0xcd40;
        stack_word_2._1_1_ = (byte)((uint)*(undefined2 *)0xcd40 >> 8);
        stack_word_4._0_1_ = (char)*(undefined2 *)0xcd3e;
        stack_word_4._1_1_ = (byte)((uint)*(undefined2 *)0xcd3e >> 8);
        stack_word_6._0_1_ = (undefined1)word_val_60;
        stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
        stack_byte_7 = 0x57;
        flightplan_1a8a();
        stack_word_2._0_1_ = 0;
        stack_word_2._1_1_ = 0;
        stack_word_4._0_1_ = 1;
        stack_word_4._1_1_ = 0;
        stack_word_6._0_1_ = 10;
        stack_word_6._1_1_ = 0;
        word_val_20 = 0xf;
        stack_byte_7 = 0;
        word_val_66 = 7;
        word_val_26 = 0x1d;
        coord_val_18 = p_ctrl_node_52[-0x44] * 8;
        word_val_60 = *(undefined2 *)(coord_val_18 + 0x1a36);
        word_val_58 = *(undefined2 *)(coord_val_18 + 0x1a34);
        p_ctrl_node_52[-6] = 0x34bd;
        ui_control_invalidate(0x13f2,word_val_58,word_val_60,word_val_26,word_val_66,word_val_20);
        stack_word_2._0_1_ = 0;
        stack_word_2._1_1_ = 0;
        stack_word_4._0_1_ = 0xf;
        stack_word_4._1_1_ = 0;
        stack_word_6._0_1_ = 7;
        stack_word_6._1_1_ = 0;
        stack_byte_7 = 0;
        ui_control_invalidate(8000,(char)*(undefined2 *)(coord_val_18 + 0x1a38),
                      (char)*(undefined2 *)(coord_val_18 + 0x1a3a),0x1d);
      }
      else {
        stack_word_2._0_1_ = 0;
        stack_word_2._1_1_ = 0;
        stack_word_4._0_1_ = 0;
        stack_word_4._1_1_ = 0;
        stack_word_6._0_1_ = 10;
        stack_word_6._1_1_ = 0;
        word_val_20 = 0xc;
        stack_byte_7 = 0;
        word_val_66 = 7;
        word_val_26 = 0x1d;
        coord_val_18 = p_ctrl_node_52[-0x44] * 8;
        word_val_58 = *(undefined2 *)(coord_val_18 + 0x1a36);
        word_val_59 = *(undefined2 *)(coord_val_18 + 0x1a34);
        p_ctrl_node_52[-5] = 0x34bd;
        ui_control_invalidate(word_val_60,word_val_59,word_val_58,word_val_26,word_val_66,word_val_20);
        stack_word_2._0_1_ = 0;
        stack_word_2._1_1_ = 0;
        stack_word_4._0_1_ = 0xc;
        stack_word_4._1_1_ = 0;
        stack_word_6._0_1_ = 7;
        stack_word_6._1_1_ = 0;
        stack_byte_7 = 0;
        ui_control_invalidate(8000,(char)*(undefined2 *)(coord_val_18 + 0x1a38),
                      (char)*(undefined2 *)(coord_val_18 + 0x1a3a),0x1d);
      }
      coord_val_18 = p_ctrl_node_52[-0x46] * 0x132;
      stack_word_4 = (int *)(coord_val_18 + 0x220);
      stack_word_2._0_1_ = 0xbd;
      stack_word_2._1_1_ = 0x34;
      coord_val_16 = *(char *)(coord_val_18 + 0x34f) * 4;
      word_val_60 = *(undefined2 *)(coord_val_16 + 0x928);
      stack_word_6._0_1_ = (undefined1)word_val_60;
      stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
      stack_byte_7 = (byte)((uint)*(undefined2 *)(coord_val_16 + 0x926) >> 8);
      p_ctrl_node_52[-4] = 0x34bd;
      waypoints_00be(8000,p_ctrl_node_52 + -0x43);
      stack_word_2._0_1_ = 0;
      stack_word_2._1_1_ = 0;
      stack_word_4._0_1_ = 0xb;
      stack_word_4._1_1_ = 0;
      stack_byte_7 = (byte)((uint)(p_ctrl_node_52 + -0x43) >> 8);
      p_flags_val_23 = (undefined2 *)(p_ctrl_node_52[-0x44] * 8 + 0x1a34);
      word_val_60 = *(undefined2 *)(p_ctrl_node_52[-0x44] * 8 + 0x1a36);
      word_val_58 = *p_flags_val_23;
      stack_word_6._0_1_ = word_val_7;
      stack_word_6._1_1_ = is_active_13;
      p_ctrl_node_52[-2] = (int)p_flags_val_23;
      p_ctrl_node_52[-1] = 0x34bd;
      ui_control_invalidate(0x2696,word_val_58,word_val_60,0x1d,9,1,6,(char)(p_ctrl_node_52 + -0x43));
      coord_val_18 = *(char *)(coord_val_18 + 0x350) * 4;
      word_val_60 = *(undefined2 *)(coord_val_18 + 0x972);
      stack_word_2._0_1_ = (char)word_val_60;
      stack_word_2._1_1_ = (byte)((uint)word_val_60 >> 8);
      word_val_60 = *(undefined2 *)(coord_val_18 + 0x970);
      stack_word_4._0_1_ = (char)word_val_60;
      stack_word_4._1_1_ = (byte)((uint)word_val_60 >> 8);
      stack_byte_7 = 10;
      stack_word_6._0_1_ = (undefined1)arg_param_7;
      stack_word_6._1_1_ = arg_param_7._1_1_;
      waypoints_00be(8000,(char)(p_ctrl_node_52 + -0x43));
      stack_word_2._0_1_ = 0;
      stack_word_2._1_1_ = 0;
      stack_word_4._0_1_ = 0xb;
      stack_word_4._1_1_ = 0;
      stack_byte_7 = (byte)((uint)(p_ctrl_node_52 + -0x43) >> 8);
      word_val_60 = 8000;
      stack_word_6._0_1_ = word_val_7;
      stack_word_6._1_1_ = is_active_13;
      ui_control_invalidate(0x2696,*(undefined2 *)(p_ctrl_node_52[-2] + 4),*(undefined2 *)(p_ctrl_node_52[-2] + 6),0x1d,9,
                    1,6,(char)(p_ctrl_node_52 + -0x43));
    }
    p_ctrl_node_52[-0x44] = p_ctrl_node_52[-0x44] + 1;
  }
  stack_word_2._0_1_ = 0;
  stack_word_2._1_1_ = 0;
  stack_word_4._0_1_ = 0;
  stack_word_4._1_1_ = 0;
  stack_word_6._0_1_ = 9;
  stack_word_6._1_1_ = 0;
  stack_byte_7 = 0;
  word_val_19 = ui_control_invalidate(word_val_60,(char)uRam00036768,(char)uRam0003676a,0x1d);
  *(undefined2 *)0x7e0 = 0;
  if (p_ctrl_node_52[-0x4a] == 0) {
    coord_val_18 = p_ctrl_node_52[-0x49];
    *(int *)0xcd42 = coord_val_18;
    *(undefined2 *)0xcd40 = 0x34bd;
    *(int *)0xcd3e = coord_val_18 * 0x132 + 0x220;
    stack_word_2._0_1_ = (char)p_ctrl_node_52[-0x49];
    stack_word_2._1_1_ = (byte)((uint)p_ctrl_node_52[-0x49] >> 8);
    stack_word_4._0_1_ = 0x40;
    stack_word_4._1_1_ = 0x1f;
    stack_word_6._0_1_ = 0x9c;
    stack_word_6._1_1_ = 0x59;
    flightplan_320b();
    stack_word_2._0_1_ = 0xf2;
    stack_word_2._1_1_ = 0x13;
    stack_word_4._0_1_ = 0xa3;
    stack_word_4._1_1_ = 0x59;
    word_val_19 = flightplan_1623();
  }
  return word_val_19;
switchD_1000_f905_caseD_12:
  while( true ) {
    if (is_active_63 == (int)p_flags_val_25 < 0) {
      return word_val_19;
    }
    coord_val_18 = word_val_19 * 0xe;
    stack_word_2._0_1_ = (char)coord_val_18;
    stack_word_2._1_1_ = (byte)((uint)coord_val_18 >> 8);
    p_text_cursor_24 = (char *)((char)p_ctrl_node_52[7] * 0xe0 + 0x1f94 + coord_val_18);
    char_code_14 = *p_text_cursor_24;
    p_ctrl_node_52[-1] = (int)p_text_cursor_24;
    if (char_code_14 == '\0') break;
    p_ctrl_node_52[-0x32] = p_ctrl_node_52[-0x32] + 1;
    word_val_19 = p_ctrl_node_52[-0x32];
    is_active_63 = SBORROW2(word_val_19,0x10);
    p_flags_val_25 = (uint *)(word_val_19 - 0x10);
  }
  g_ui_active_control_count = g_ui_active_control_count + 1;
  *p_text_cursor_24 = '\x01';
  *(int *)(p_text_cursor_24 + 2) = p_ctrl_node_52[3];
  *(int *)(p_text_cursor_24 + 4) = p_ctrl_node_52[4];
  coord_val_18 = p_ctrl_node_52[5];
  *(int *)(p_text_cursor_24 + 6) = coord_val_18;
  *(int *)(p_text_cursor_24 + 8) = p_ctrl_node_52[6];
  stack_word_2._0_1_ = (char)coord_val_18;
  stack_word_4._0_1_ = (char)(coord_val_18 >> 0xf);
  stack_word_2._0_1_ = 0;
  stack_word_2._1_1_ = 0x10;
  stack_word_4._0_1_ = 0x98;
  stack_word_4._1_1_ = 0x83;
  word_val_64 = preferences_0008();
  coord_val_18 = p_ctrl_node_52[-1];
  *(undefined2 *)(coord_val_18 + 0xc) = (int)((ulong)word_val_64 >> 0x10);
  *(uint *)(coord_val_18 + 10) = (uint)word_val_64;
  return (uint)word_val_64;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief UI control command processor and flightplan/map interaction handler (near at 1f40:08d3)
 *
 * Processes control command notifications, dispatches button actions, flightplan waypoint manipulations, map view panning, and modal dialog state changes.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to target UI control node
 * @param p_cmd_args Far pointer to command argument packet
 * @return uint
 */

/* WARNING: Instruction at (ram,0x000104bc) overlaps instruction at (ram,0x000104bb)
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

uint ui_control_process_command(undefined2 caller_context,undefined2 p_ctrl,undefined2 p_cmd_args,undefined2 arg_param_4,
                  undefined1 arg_param_5,undefined2 arg_param_6,undefined2 arg_param_7,byte arg_param_8,
                  undefined2 arg_param_9,undefined1 arg_param_10)

{
  int *p_ctrl_node_1;
  byte *p_pixel_plane_2;
  char *p_text_cursor_3;
  uint *p_flags_val_4;
  undefined2 *p_flags_val_5;
  char *p_text_cursor_6;
  undefined1 word_val_7;
  int coord_val_8;
  int coord_val_9;
  int coord_val_10;
  code *p_text_cursor_11;
  int *p_ctrl_node_12;
  undefined1 word_val_13;
  char char_code_14;
  byte is_active_15;
  undefined1 *p_flags_val_16;
  uint word_val_17;
  int coord_val_18;
  int coord_val_19;
  undefined1 word_val_20;
  uint reg_dx_in;
  undefined1 word_val_27;
  int *p_ctrl_node_21;
  byte *p_pixel_plane_22;
  undefined2 *p_flags_val_23;
  char *p_text_cursor_24;
  char char_code_28;
  uint *p_flags_val_25;
  byte is_active_29;
  int reg_bx_in;
  uint *p_flags_val_26;
  undefined1 *p_flags_val_30;
  undefined1 *p_flags_val_31;
  undefined1 *p_flags_val_32;
  undefined1 *p_flags_val_33;
  undefined1 *p_flags_val_34;
  undefined1 *p_flags_val_35;
  int *p_ctrl_node_36;
  int *p_ctrl_node_37;
  undefined1 *p_flags_val_38;
  int *p_ctrl_node_39;
  undefined1 *p_flags_val_40;
  int *p_ctrl_node_41;
  undefined1 *p_flags_val_42;
  int *p_ctrl_node_43;
  int *p_ctrl_node_44;
  int *p_ctrl_node_45;
  int *p_ctrl_node_46;
  int *p_ctrl_node_47;
  int *p_ctrl_node_48;
  int *p_ctrl_node_49;
  int *p_ctrl_node_50;
  int *p_ctrl_node_51;
  int *p_ctrl_node_52;
  int *saved_reg_bp;
  uint word_val_53;
  int coord_val_54;
  int coord_val_55;
  uint *saved_reg_si;
  char *p_text_cursor_56;
  uint *saved_reg_di;
  undefined2 word_val_57;
  undefined2 word_val_58;
  uint word_val_59;
  undefined2 word_val_60;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  byte reg_af_in;
  bool is_active_61;
  bool is_active_62;
  bool is_active_63;
  undefined4 word_val_64;
  long long_accum_65;
  int stack_arg_base;
  byte stack_byte_7;
  undefined2 stack_word_6;
  undefined2 stack_word_4;
  undefined2 stack_word_2;
  
  word_val_13 = arg_param_7._1_1_;
  word_val_27 = (undefined1)arg_param_7;
  ((char *)((int)saved_reg_bp + (int)saved_reg_si))[0] = -0x75;
  ((char *)((int)saved_reg_bp + (int)saved_reg_si))[1] = -0x21;
  word_val_17 = *(uint *)(reg_bx_in + -2);
  saved_reg_bp[-0x1b] = word_val_17;
  word_val_59 = (uint)((ulong)*(undefined4 *)(saved_reg_bp + 3) >> 0x10);
  p_flags_val_26 = (uint *)((int)*(undefined4 *)(saved_reg_bp + 3) + 0x2c);
  saved_reg_bp[-0x1a] = (int)p_flags_val_26;
  saved_reg_bp[-0x19] = word_val_59;
  word_val_53 = *p_flags_val_26 & 0xfff7;
  *p_flags_val_26 = (word_val_17 & 1) << 3 | word_val_53;
LAB_1f40_04ed:
  do {
    p_flags_val_26 = saved_reg_di + 1;
    word_val_17 = *saved_reg_di;
    saved_reg_bp[-0x2a] = word_val_17;
    if (0x21 < word_val_17) {
      word_val_59 = ui_control_default_handler();
      return word_val_59;
    }
    p_flags_val_25 = (uint *)(word_val_17 * 2);
    is_active_63 = (int)word_val_17 < 0 != (int)p_flags_val_25 < 0;
    word_val_60 = 0x1000;
    char_code_14 = (char)word_val_17;
    word_val_20 = (undefined1)reg_dx_in;
    char_code_28 = (char)(reg_dx_in >> 8);
    is_active_29 = (byte)((uint)p_flags_val_25 >> 8);
    stack_word_6._0_1_ = (undefined1)saved_reg_ss;
    word_val_7 = (undefined1)stack_word_6;
    stack_word_6._1_1_ = (byte)((uint)saved_reg_ss >> 8);
    is_active_15 = stack_word_6._1_1_;
    arg_param_7._0_1_ = (undefined1)saved_reg_ds;
    arg_param_7._1_1_ = (undefined1)((uint)saved_reg_ds >> 8);
    saved_reg_di = p_flags_val_26;
    switch(word_val_17) {
    case 0:
      goto switchD_1000_f905_caseD_3;
    case 1:
      return word_val_17;
    default:
      stack_word_2._0_1_ = 7;
      stack_word_2._1_1_ = 0xeb;
      func_0x000125aa();
      goto LAB_1e4c_0612;
    case 3:
      goto switchD_1000_f905_caseD_3;
    case 4:
      stack_word_2._0_1_ = 0xa4;
      stack_word_2._1_1_ = 0x6e;
      char_code_14 = ui_control_process_command();
      *(undefined2 *)0xe8b = *(undefined2 *)0xe8b;
      p_text_cursor_3 = (char *)((int)saved_reg_bp + (int)p_flags_val_26 + -0x13f);
      *p_text_cursor_3 = *p_text_cursor_3 + char_code_14;
      p_ctrl_node_12 = (int *)((int)*(undefined4 *)0xcd3e + 0x5e + word_val_53 * 2);
      *p_ctrl_node_12 = *p_ctrl_node_12 + 1;
      stack_word_2._0_1_ = 0x1c;
      stack_word_2._1_1_ = 0x6f;
      word_val_59 = flightplan_05da();
      return word_val_59;
    case 6:
      coord_val_18 = CONCAT11(0x76,word_val_20);
      goto code_r0x00012ee2;
    case 7:
      if (*(uint *)0x0 == word_val_17) {
        p_ctrl_node_12 = (int *)((int)*(undefined4 *)0xcd3e + 0x46 + (iRam0002fe80 + -2) * 2);
        *p_ctrl_node_12 = *p_ctrl_node_12 + 1;
      }
      else {
        word_val_17 = (iRam0002fe80 + -2) * 2;
        p_ctrl_node_12 = (int *)((int)*(undefined4 *)0xcd3e + 0x56 + word_val_17);
        *p_ctrl_node_12 = *p_ctrl_node_12 + 1;
      }
      return word_val_17;
    case 9:
      coord_val_18 = CONCAT11(0x78,word_val_20);
      goto code_r0x00012ee2;
    case 10:
      stack_word_2._0_1_ = 0;
      stack_word_2._1_1_ = 0x10;
      stack_word_4._0_1_ = 0xa9;
      stack_word_4._1_1_ = 0x70;
      flightplan_2c6b();
      stack_word_2._0_1_ = 0xb0;
      stack_word_2._1_1_ = 0x70;
      flightplan_05da();
      return 1;
    case 0xc:
      goto LAB_13f2_168e;
    case 0xd:
      if (((int)reg_dx_in < 0) || (((int)reg_dx_in < 1 && (word_val_17 == 0)))) {
        stack_word_4._0_1_ = 0xc2;
        stack_word_4._1_1_ = 0x12;
        stack_word_6._0_1_ = 2;
        stack_word_6._1_1_ = 0;
        p_text_cursor_11 = (code *)swi(0x3f);
        stack_word_2._0_1_ = (undefined1)arg_param_7;
        stack_word_2._1_1_ = arg_param_7._1_1_;
        word_val_59 = (*p_text_cursor_11)();
        p_text_cursor_3 = (char *)((int)p_flags_val_26 + *saved_reg_bp + 0x6c4);
        *p_text_cursor_3 = *p_text_cursor_3 + (char)word_val_59;
      }
      else {
        stack_word_2._0_1_ = 0;
        stack_word_2._1_1_ = 0x10;
        stack_word_4._0_1_ = 0xa0;
        stack_word_4._1_1_ = 0xec;
        text_draw_0fed();
        stack_word_2._0_1_ = (undefined1)saved_reg_bp[-0x38];
        stack_word_2._1_1_ = (byte)((uint)saved_reg_bp[-0x38] >> 8);
        stack_word_4._0_1_ = 0x5a;
        stack_word_4._1_1_ = 0x22;
        stack_word_6._0_1_ = 0xa8;
        stack_word_6._1_1_ = 0xec;
        long_accum_65 = gameplay_ipc_007c();
        *(undefined2 *)0x1244 = (int)((ulong)long_accum_65 >> 0x10);
        *(undefined2 *)0x1242 = (int)long_accum_65;
        if (long_accum_65 == 0) {
          stack_word_2._0_1_ = (undefined1)saved_reg_bp[-0x37];
          stack_word_2._1_1_ = (byte)((uint)saved_reg_bp[-0x37] >> 8);
          stack_word_4._0_1_ = (undefined1)saved_reg_bp[-0x38];
          stack_word_4._1_1_ = (byte)((uint)saved_reg_bp[-0x38] >> 8);
          stack_byte_7 = 0x12;
          stack_word_6._0_1_ = (undefined1)arg_param_7;
          stack_word_6._1_1_ = arg_param_7._1_1_;
          waypoints_00be(0x277e,(char)(saved_reg_bp + -0x36));
          stack_word_4 = saved_reg_bp + -0x36;
          stack_word_6._0_1_ = 2;
          stack_word_6._1_1_ = 0;
          p_text_cursor_11 = (code *)swi(0x3f);
          stack_word_2._0_1_ = word_val_7;
          stack_word_2._1_1_ = is_active_15;
          word_val_59 = (*p_text_cursor_11)();
          p_text_cursor_3 = (char *)((int)p_flags_val_26 + *saved_reg_bp + 0x6c4);
          *p_text_cursor_3 = *p_text_cursor_3 + (char)word_val_59;
        }
        else {
          *(int *)0x1248 = *(int *)0x1244 + 1;
          *(undefined2 *)0x1246 = 0;
          stack_word_4._0_1_ = 0x70;
          stack_word_4._1_1_ = 0x12;
          stack_word_6._0_1_ = (undefined1)saved_reg_bp[-3];
          stack_word_6._1_1_ = (byte)((uint)saved_reg_bp[-3] >> 8);
          stack_byte_7 = (byte)((uint)saved_reg_bp[-4] >> 8);
          stack_word_2._0_1_ = (undefined1)arg_param_7;
          stack_word_2._1_1_ = arg_param_7._1_1_;
          long_accum_65 = airfields_00c4(0x7e,(char)saved_reg_bp[-4]);
          saved_reg_bp[-1] = (int)((ulong)long_accum_65 >> 0x10);
          saved_reg_bp[-2] = (int)long_accum_65;
          if (long_accum_65 == 0) {
            stack_word_4._0_1_ = 0x91;
            stack_word_4._1_1_ = 0x12;
            stack_word_6._0_1_ = 2;
            stack_word_6._1_1_ = 0;
            p_text_cursor_11 = (code *)swi(0x3f);
            stack_word_2._0_1_ = (undefined1)arg_param_7;
            stack_word_2._1_1_ = arg_param_7._1_1_;
            char_code_14 = (*p_text_cursor_11)();
            p_text_cursor_3 = (char *)((int)p_flags_val_26 + *saved_reg_bp + 0x6c4);
            *p_text_cursor_3 = *p_text_cursor_3 + char_code_14;
            *saved_reg_bp = *(int *)0x1244;
            saved_reg_bp[-1] = *(undefined2 *)0x1242;
            saved_reg_bp[-2] = 0x25e7;
            saved_reg_bp[-3] = 0xedfb;
            word_val_59 = gameplay_ipc_021f();
            *(undefined2 *)0x1242 = 0;
            *(undefined2 *)0x1244 = 0;
          }
          else {
            stack_word_2._0_1_ = (undefined1)((ulong)long_accum_65 >> 0x10);
            stack_word_2._1_1_ = (byte)((ulong)long_accum_65 >> 0x18);
            stack_word_4._0_1_ = (undefined1)long_accum_65;
            stack_word_4._1_1_ = (byte)((ulong)long_accum_65 >> 8);
            stack_word_6._0_1_ = 1;
            stack_word_6._1_1_ = 0;
            stack_byte_7 = (byte)((uint)saved_reg_bp[-0x38] >> 8);
            time_clock_016a(0x25e7,(char)*(undefined2 *)0x1246,(char)*(undefined2 *)0x1248,
                          (char)saved_reg_bp[-0x38]);
            stack_word_2._0_1_ = (undefined1)saved_reg_bp[-1];
            stack_word_2._1_1_ = (byte)((uint)saved_reg_bp[-1] >> 8);
            stack_word_4._0_1_ = (undefined1)saved_reg_bp[-2];
            stack_word_4._1_1_ = (byte)((uint)saved_reg_bp[-2] >> 8);
            stack_word_6._0_1_ = 0x25;
            stack_word_6._1_1_ = 0x26;
            stack_byte_7 = 0xed;
            airfields_0006();
            stack_word_2._0_1_ = (undefined1)*(undefined2 *)0x1248;
            stack_word_2._1_1_ = (byte)((uint)*(undefined2 *)0x1248 >> 8);
            stack_word_4._0_1_ = 4;
            stack_word_4._1_1_ = 0;
            stack_word_6._0_1_ = 0x80;
            stack_word_6._1_1_ = 0;
            stack_byte_7 = 0x25;
            log_file_0028(0xe7);
            saved_reg_bp[-0x40] = 0;
            saved_reg_bp[-0x3e] = 0;
            saved_reg_bp[-0x3d] = (int)saved_reg_si;
            p_ctrl_node_21 = saved_reg_bp + -0x40;
            stack_word_4._0_1_ = SUB21(p_ctrl_node_21,0);
            stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_21 >> 8);
            stack_byte_7 = stack_word_4._1_1_;
            stack_word_6._0_1_ = word_val_7;
            stack_word_6._1_1_ = is_active_15;
            stack_word_2._0_1_ = word_val_7;
            stack_word_2._1_1_ = is_active_15;
            pilot_log_007a(0xec,0x80,(undefined1)stack_word_4);
            stack_word_4 = p_ctrl_node_21;
            if ((char)saved_reg_bp[-0x40] == '\0') {
              *(undefined1 *)((int)saved_reg_bp + -0x7f) = 2;
              saved_reg_bp[-0x3e] = -0x7f80;
              p_ctrl_node_21 = saved_reg_bp + -0x40;
              stack_word_4._0_1_ = SUB21(p_ctrl_node_21,0);
              stack_word_4._1_1_ = (byte)((uint)p_ctrl_node_21 >> 8);
              stack_byte_7 = stack_word_4._1_1_;
              stack_word_6._0_1_ = word_val_7;
              stack_word_6._1_1_ = is_active_15;
              stack_word_2._0_1_ = word_val_7;
              stack_word_2._1_1_ = is_active_15;
              word_val_59 = pilot_log_007a(0xd1,0x80,(undefined1)stack_word_4);
              stack_word_4 = p_ctrl_node_21;
              if ((char)saved_reg_bp[-0x40] != '\0') {
                stack_word_4._0_1_ = 0x73;
                stack_word_4._1_1_ = 0x12;
                stack_word_6._0_1_ = 2;
                stack_word_6._1_1_ = 0;
                p_text_cursor_11 = (code *)swi(0x3f);
                stack_word_2._0_1_ = (undefined1)arg_param_7;
                stack_word_2._1_1_ = arg_param_7._1_1_;
                word_val_59 = (*p_text_cursor_11)();
                p_text_cursor_3 = (char *)((int)p_flags_val_26 + *saved_reg_bp + 0x6c4);
                *p_text_cursor_3 = *p_text_cursor_3 + (char)word_val_59;
              }
              *(undefined2 *)0x124e = 1;
            }
            else {
              stack_word_2._0_1_ = (undefined1)saved_reg_bp[-0x40];
              stack_word_2._1_1_ = (byte)((uint)saved_reg_bp[-0x40] >> 8);
              stack_word_6._0_1_ = 0x83;
              stack_word_6._1_1_ = 0x12;
              stack_byte_7 = is_active_15;
              stack_word_4._0_1_ = (undefined1)arg_param_7;
              stack_word_4._1_1_ = arg_param_7._1_1_;
              waypoints_00be(0xd1,(char)(saved_reg_bp + -0x36));
              stack_word_4 = saved_reg_bp + -0x36;
              stack_word_6._0_1_ = 2;
              stack_word_6._1_1_ = 0;
              p_text_cursor_11 = (code *)swi(0x3f);
              stack_word_2._0_1_ = word_val_7;
              stack_word_2._1_1_ = is_active_15;
              char_code_14 = (*p_text_cursor_11)();
              p_text_cursor_3 = (char *)((int)p_flags_val_26 + *saved_reg_bp + 0x6c4);
              *p_text_cursor_3 = *p_text_cursor_3 + char_code_14;
              *saved_reg_bp = *(int *)0x1244;
              saved_reg_bp[-1] = *(undefined2 *)0x1242;
              saved_reg_bp[-2] = 0x2696;
              saved_reg_bp[-3] = 0xedcc;
              word_val_59 = gameplay_ipc_021f();
              *(undefined2 *)0x1242 = 0;
              *(undefined2 *)0x1244 = 0;
            }
          }
        }
      }
      return word_val_59;
    case 0xe:
      goto switchD_1000_f905_caseD_e;
    case 0xf:
      return word_val_17;
    case 0x10:
      stack_word_2._0_1_ = 0;
      stack_word_2._1_1_ = 0x10;
      stack_word_4._0_1_ = 0x13;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x29;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x40;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x55;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x6c;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x7d;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x94;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0xa9;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0xbf;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0xd2;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0xe7;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0xfb;
      stack_word_4._1_1_ = 0xa3;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x10;
      stack_word_4._1_1_ = 0xa4;
      map_view_10f6();
      stack_word_2._0_1_ = 0xe3;
      stack_word_2._1_1_ = 0x19;
      stack_word_4._0_1_ = 0x21;
      stack_word_4._1_1_ = 0xa4;
      map_view_10f6();
      word_val_59 = map_view_0c05();
      return word_val_59;
    case 0x11:
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
    case 0x1b:
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      *(char *)(uint *)((int)p_flags_val_25 + (int)saved_reg_si) =
           (char)*(uint *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_28;
      *(uint *)((int)saved_reg_bp + (int)saved_reg_si) =
           *(uint *)((int)saved_reg_bp + (int)saved_reg_si) ^ (uint)saved_reg_si;
      word_val_53 = (uint)saved_reg_si ^ *saved_reg_si;
      p_flags_val_16 = (undefined1 *)(word_val_17 ^ 0x3736);
      coord_val_18 = (int)p_flags_val_25 + 1;
      coord_val_54 = word_val_53 + 1;
      stack_word_2._1_1_ = (byte)&stack_ptr_0001;
      stack_word_4._1_1_ = (byte)p_flags_val_16;
      *(char *)(word_val_53 + 0x46) = *(char *)(word_val_53 + 0x46) + (char)(reg_dx_in + 1);
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      *(char *)(coord_val_18 + coord_val_54) = *(char *)(coord_val_18 + coord_val_54) + stack_word_4._1_1_;
      p_text_cursor_3 = (char *)((int)saved_reg_bp + word_val_53 + 0x54);
      *p_text_cursor_3 = *p_text_cursor_3 + (char)coord_val_18;
      p_flags_val_25 = p_flags_val_25 + 1;
      is_active_15 = (byte)(reg_dx_in + 1 >> 8);
      *(byte *)((int)p_flags_val_25 + coord_val_54) = *(byte *)((int)p_flags_val_25 + coord_val_54) ^ is_active_15;
      *(byte *)((int)p_flags_val_25 + coord_val_54) = *(byte *)((int)p_flags_val_25 + coord_val_54) ^ is_active_15;
      p_pixel_plane_22 = &stack_byte_7;
      *(byte *)p_flags_val_25 = (char)*p_flags_val_25 + stack_word_4._1_1_;
      word_val_17 = CONCAT11((undefined1)p_ctrl,caller_context._1_1_);
      if (word_val_53 == 0xfffe) {
        p_flags_val_16[(int)&stack_byte_7] = p_flags_val_16[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_16[(int)&stack_byte_7] = p_flags_val_16[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_16[(int)&stack_byte_7] = p_flags_val_16[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_16[(int)&stack_byte_7] = p_flags_val_16[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_16[(int)&stack_byte_7] = p_flags_val_16[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_16[(int)&stack_byte_7] = p_flags_val_16[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_16[(int)&stack_byte_7] = p_flags_val_16[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_16[(int)&stack_byte_7] = p_flags_val_16[(int)&stack_byte_7] + caller_context._1_1_;
        p_pixel_plane_2 = p_flags_val_16 + (int)&stack_byte_7;
        is_active_15 = *p_pixel_plane_2;
        *p_pixel_plane_2 = *p_pixel_plane_2 + stack_word_2._1_1_;
        *(uint *)(p_flags_val_16 + (int)&stack_byte_7) =
             (*(int *)(p_flags_val_16 + (int)&stack_byte_7) - word_val_17) - (uint)CARRY1(is_active_15,stack_word_2._1_1_);
        p_flags_val_16[(int)&stack_byte_7] = p_flags_val_16[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_16[(int)&stack_byte_7] = p_flags_val_16[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_16[(int)&stack_byte_7] = p_flags_val_16[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_16[(int)&stack_byte_7] = p_flags_val_16[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_16[(int)&stack_byte_7] = p_flags_val_16[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_16[(int)&stack_byte_7] = p_flags_val_16[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_16[(int)&stack_byte_7] = p_flags_val_16[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_16[(int)&stack_byte_7] = p_flags_val_16[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_16[(int)&stack_byte_7] = p_flags_val_16[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_16[(int)&stack_byte_7] = p_flags_val_16[(int)&stack_byte_7] + caller_context._1_1_;
        p_flags_val_16[(int)&stack_byte_7] = p_flags_val_16[(int)&stack_byte_7] + caller_context._1_1_;
      }
      else {
        word_val_7 = in(CONCAT11((char)((uint)&stack_ptr_0001 >> 8),stack_word_2._1_1_));
        *p_flags_val_16 = word_val_7;
        p_flags_val_16[0x73] = p_flags_val_16[0x73] & caller_context._1_1_;
        p_flags_val_16[0x6f] = p_flags_val_16[0x6f] & stack_word_2._1_1_;
        p_pixel_plane_22 = (byte *)CONCAT11((undefined1)arg_param_4,p_cmd_args._1_1_);
        p_flags_val_16 = (undefined1 *)CONCAT11(word_val_27,arg_param_6._1_1_);
        word_val_17 = CONCAT11(arg_param_10,arg_param_9._1_1_);
        *(byte *)((int)p_pixel_plane_22 + 0x6f) = *(byte *)((int)p_pixel_plane_22 + 0x6f) & arg_param_8;
        p_pixel_plane_2 = (byte *)((int)p_pixel_plane_22 + CONCAT11(arg_param_5,arg_param_4._1_1_) + 0x65);
        *p_pixel_plane_2 = *p_pixel_plane_2 & arg_param_8;
        if (*p_pixel_plane_2 != 0) {
          *(byte *)((int)p_pixel_plane_22 + 0x6f) = *(byte *)((int)p_pixel_plane_22 + 0x6f) & arg_param_8;
          p_pixel_plane_2 = p_flags_val_16 + (int)p_pixel_plane_22 + 0x61;
          *p_pixel_plane_2 = *p_pixel_plane_2 & arg_param_8;
          p_flags_val_23 = (undefined2 *)((int)p_pixel_plane_22 + 1);
          out(*p_pixel_plane_22,CONCAT11(arg_param_8,word_val_13));
          if (*p_pixel_plane_2 == 0) {
            p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
            p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
            *(uint *)(p_flags_val_16 + (int)p_flags_val_23) = *(int *)(p_flags_val_16 + (int)p_flags_val_23) + word_val_17;
            *(uint *)(p_flags_val_16 + (int)p_flags_val_23) = *(int *)(p_flags_val_16 + (int)p_flags_val_23) + word_val_17;
            *(uint *)(p_flags_val_16 + (int)p_flags_val_23) = *(int *)(p_flags_val_16 + (int)p_flags_val_23) + word_val_17;
            p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
            p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
            p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
            p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
            p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
            p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
          }
          else {
            p_flags_val_5 = p_flags_val_23;
            p_flags_val_23 = (undefined2 *)((int)p_pixel_plane_22 + 3);
            out(*p_flags_val_5,CONCAT11(arg_param_8,word_val_13));
            p_flags_val_4 = (uint *)(CONCAT11((undefined1)p_cmd_args,p_ctrl._1_1_) + 0x73);
            coord_val_18 = ((uint)&stack_ptr_0015 & 3) - (*p_flags_val_4 & 3);
            *p_flags_val_4 = *p_flags_val_4 + (uint)(0 < coord_val_18) * coord_val_18;
          }
          p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_16[CONCAT11((undefined1)p_cmd_args,p_ctrl._1_1_)] =
               p_flags_val_16[CONCAT11((undefined1)p_cmd_args,p_ctrl._1_1_)] + arg_param_6._1_1_;
          p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_flags_val_16[(int)p_flags_val_23] = p_flags_val_16[(int)p_flags_val_23] + arg_param_9._1_1_;
          p_pixel_plane_22 = (byte *)p_flags_val_23;
          goto code_r0x000104ab;
        }
      }
      char_code_14 = (char)word_val_17;
      p_flags_val_16[(int)p_pixel_plane_22] = p_flags_val_16[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_16[(int)p_pixel_plane_22] = p_flags_val_16[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_16[(int)p_pixel_plane_22] = p_flags_val_16[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_16[(int)p_pixel_plane_22] = p_flags_val_16[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_16[(int)p_pixel_plane_22] = p_flags_val_16[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_16[(int)p_pixel_plane_22] = p_flags_val_16[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_16[(int)p_pixel_plane_22] = p_flags_val_16[(int)p_pixel_plane_22] + char_code_14;
code_r0x000104ab:
      char_code_14 = (char)word_val_17;
      p_flags_val_16[(int)p_pixel_plane_22] = p_flags_val_16[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_16[(int)p_pixel_plane_22] = p_flags_val_16[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_16[(int)p_pixel_plane_22] = p_flags_val_16[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_16[(int)p_pixel_plane_22] = p_flags_val_16[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_16[(int)p_pixel_plane_22] = p_flags_val_16[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_16[(int)p_pixel_plane_22] = p_flags_val_16[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_16[(int)p_pixel_plane_22] = p_flags_val_16[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_16[(int)p_pixel_plane_22] = p_flags_val_16[(int)p_pixel_plane_22] + char_code_14;
      p_flags_val_16[(int)p_pixel_plane_22] = p_flags_val_16[(int)p_pixel_plane_22] + char_code_14;
      return word_val_17;
    case 0x12:
      goto switchD_1000_f905_caseD_12;
    case 0x13:
      coord_val_18 = *(int *)((int)saved_reg_si * 4 + -0x3d74);
      saved_reg_bp[-1] = *(int *)((int)saved_reg_si * 4 + -0x3d72);
      saved_reg_bp[-2] = coord_val_18;
      if (saved_reg_bp[3] == 2) {
        if (*(int *)0xc2b8 != 0 || *(int *)0xc2b6 != 0) {
          stack_word_2._0_1_ = 0x23;
          stack_word_2._1_1_ = 0;
          stack_word_4._0_1_ = 0;
          stack_word_4._1_1_ = 0x10;
          word_val_60 = 0x27ec;
          stack_word_6._0_1_ = 0xaa;
          stack_word_6._1_1_ = 0x10;
          log_file_0182();
        }
        *(undefined2 *)0xc2b6 = 0;
        *(undefined2 *)0xc2b8 = 0;
        if (saved_reg_bp[5] != 0 || saved_reg_bp[4] != 0) {
          stack_word_2._0_1_ = 0xe8;
          stack_word_2._1_1_ = 3;
          stack_word_4._0_1_ = 0xf9;
          stack_word_4._1_1_ = 0x10;
          stack_word_6._0_1_ = 0x5c;
          stack_word_6._1_1_ = 0;
          stack_byte_7 = 0;
          coord_val_18 = log_file_00e0((char)word_val_60,0x23);
          if (coord_val_18 != 0) {
            *(undefined2 *)0xbe42 = 8;
            return 1;
          }
          coord_val_18 = saved_reg_bp[4];
          *(int *)0xc2b8 = saved_reg_bp[5];
          *(int *)0xc2b6 = coord_val_18;
        }
      }
      coord_val_18 = saved_reg_bp[4];
      *(int *)((int)saved_reg_si * 4 + -0x3d72) = saved_reg_bp[5];
      *(int *)((int)saved_reg_si * 4 + -0x3d74) = coord_val_18;
      return saved_reg_bp[-2];
    case 0x14:
      p_text_cursor_24 = (char *)CONCAT11(is_active_29 | *(byte *)((int)saved_reg_bp + (int)p_flags_val_26),(char)p_flags_val_25);
      *(int *)((int)saved_reg_si + 0x41) = *(int *)((int)saved_reg_si + 0x41) >> 0xb;
      saved_reg_si = (uint *)((int)saved_reg_si + 1);
      do {
        if (((saved_reg_bp[5] <= *(int *)(p_text_cursor_24 + 6)) && (*(int *)(p_text_cursor_24 + 4) <= (int)p_flags_val_26)) &&
           (((int)p_flags_val_26 <= *(int *)(p_text_cursor_24 + 8) &&
            ((*(int *)(p_text_cursor_24 + 4) <= saved_reg_bp[6] && (saved_reg_bp[6] <= *(int *)(p_text_cursor_24 + 8))))))) {
          return saved_reg_bp[6];
        }
        do {
          while( true ) {
            saved_reg_bp[-0x33] = saved_reg_bp[-0x33] + 1;
switchD_1000_f905_caseD_20:
            if (0xf < saved_reg_bp[-0x33]) {
              if (saved_reg_bp[-0x34] == 0) {
                saved_reg_bp[-0x33] = 0;
                while (saved_reg_bp[-0x33] < 0x10) {
                  p_flags_val_25 = (uint *)*(undefined2 *)
                                     ((char)saved_reg_bp[7] * 0xe0 + saved_reg_bp[-0x33] * 0xe + 0x1f96);
                  if ((int)p_flags_val_25 < (int)saved_reg_si) {
                    saved_reg_si = p_flags_val_25;
                  }
                  p_flags_val_25 = (uint *)*(int *)((char)saved_reg_bp[7] * 0xe0 + saved_reg_bp[-0x33] * 0xe +
                                            0x1f98);
                  if ((int)p_flags_val_25 < (int)p_flags_val_26) {
                    p_flags_val_26 = p_flags_val_25;
                  }
                  coord_val_18 = *(int *)((char)saved_reg_bp[7] * 0xe0 + saved_reg_bp[-0x33] * 0xe + 0x1f9a);
                  if (saved_reg_bp[5] < coord_val_18) {
                    saved_reg_bp[5] = coord_val_18;
                  }
                  coord_val_18 = *(int *)((char)saved_reg_bp[7] * 0xe0 + saved_reg_bp[-0x33] * 0xe + 0x1f9c);
                  if (saved_reg_bp[6] < coord_val_18) {
                    saved_reg_bp[6] = coord_val_18;
                  }
                  *(undefined1 *)((char)saved_reg_bp[7] * 0xe0 + 0x1f94 + saved_reg_bp[-0x33] * 0xe) = 0;
                  *(int *)0xca2 = *(int *)0xca2 + -1;
                  saved_reg_bp[-0x33] = saved_reg_bp[-0x33] + 1;
                }
                stack_word_2._0_1_ = (undefined1)saved_reg_bp[7];
                stack_word_2._1_1_ = (byte)((uint)saved_reg_bp[7] >> 8);
                stack_word_4._0_1_ = (undefined1)saved_reg_bp[6];
                stack_word_4._1_1_ = (byte)((uint)saved_reg_bp[6] >> 8);
                stack_word_6._0_1_ = (undefined1)saved_reg_bp[5];
                stack_word_6._1_1_ = (byte)((uint)saved_reg_bp[5] >> 8);
                stack_byte_7 = (byte)((uint)p_flags_val_26 >> 8);
                word_val_59 = ui_controls_0271(0,(char)saved_reg_si,(char)p_flags_val_26);
              }
              else {
                stack_word_2._0_1_ = (undefined1)saved_reg_bp[7];
                stack_word_2._1_1_ = (byte)((uint)saved_reg_bp[7] >> 8);
                stack_word_4._0_1_ = (undefined1)saved_reg_bp[6];
                stack_word_4._1_1_ = (byte)((uint)saved_reg_bp[6] >> 8);
                stack_word_6._0_1_ = (undefined1)saved_reg_bp[5];
                stack_word_6._1_1_ = (byte)((uint)saved_reg_bp[5] >> 8);
                stack_byte_7 = (byte)((uint)p_flags_val_26 >> 8);
                word_val_59 = ui_controls_0919(0,(char)saved_reg_si,(char)p_flags_val_26);
              }
              return word_val_59;
            }
            word_val_59 = 0x34bd;
            p_text_cursor_24 = (char *)((char)saved_reg_bp[7] * 0xe0 + 0x1f94 + saved_reg_bp[-0x33] * 0xe);
            if (*p_text_cursor_24 != '\0') break;
            saved_reg_bp[-0x34] = 1;
          }
        } while ((((int)saved_reg_si < *(int *)(p_text_cursor_24 + 2)) || (*(int *)(p_text_cursor_24 + 6) < (int)saved_reg_si)
                 ) || (saved_reg_bp[5] < *(int *)(p_text_cursor_24 + 2)));
      } while( true );
    case 0x15:
      word_val_59 = ((uint *)((int)p_flags_val_25 + (int)p_flags_val_26))[-0x1895];
      p_flags_val_30 = &stack_ptr_0000 + word_val_59;
      saved_reg_bp[-0x14] = word_val_17;
      saved_reg_bp[-0x13] = *(int *)0xced8;
      saved_reg_bp[-0x12] = *(int *)0xceda;
      saved_reg_bp[-0x11] = *(int *)0xcedc;
      saved_reg_bp[-0x10] = *(int *)0x1636;
      saved_reg_bp[-0xf] = *(int *)0x1638;
      saved_reg_bp[-0xe] = *(int *)0xce0;
      saved_reg_bp[-0xd] = *(int *)0xce2;
      saved_reg_bp[-0xc] = *(int *)0x163a;
      saved_reg_bp[-0xb] = *(int *)0x163c;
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
      if (*(int *)0x122e != 0) {
        *(undefined2 *)((int)&stack_word_2 + word_val_59) = 0x1000;
        word_val_60 = 0x23a5;
        p_flags_val_30 = (undefined1 *)((int)&stack_word_4 + word_val_59);
        *(undefined2 *)((int)&stack_word_4 + word_val_59) = 0xe872;
        ui_window_0f8a();
      }
      saved_reg_bp[3] = saved_reg_bp[3] + -5;
      saved_reg_bp[4] = saved_reg_bp[4] + -5;
      if (saved_reg_bp[3] < 0) {
        if (saved_reg_bp[4] < 0) {
          *(undefined2 *)(p_flags_val_30 + -2) = 0;
          *(undefined2 *)(p_flags_val_30 + -4) = word_val_60;
          p_flags_val_31 = p_flags_val_30 + -6;
          *(undefined2 *)(p_flags_val_30 + -6) = 0xe88d;
          ui_window_0fe5();
          p_flags_val_32 = p_flags_val_31 + 2;
        }
        else {
          *(int *)(p_flags_val_30 + -2) = saved_reg_bp[4] * 0x50;
          *(undefined2 *)(p_flags_val_30 + -4) = word_val_60;
          p_flags_val_33 = p_flags_val_30 + -6;
          *(undefined2 *)(p_flags_val_30 + -6) = 0xe89f;
          ui_window_0fe5();
          p_flags_val_32 = p_flags_val_33 + 2;
        }
      }
      else if (saved_reg_bp[4] < 0) {
        *(uint *)(p_flags_val_30 + -2) = (uint)saved_reg_bp[3] >> 3;
        *(undefined2 *)(p_flags_val_30 + -4) = word_val_60;
        p_flags_val_34 = p_flags_val_30 + -6;
        *(undefined2 *)(p_flags_val_30 + -6) = 0xe8ba;
        ui_window_0fe5();
        p_flags_val_32 = p_flags_val_34 + 2;
      }
      else {
        *(uint *)(p_flags_val_30 + -2) = saved_reg_bp[4] * 0x50 + ((uint)saved_reg_bp[3] >> 3);
        *(undefined2 *)(p_flags_val_30 + -4) = word_val_60;
        p_flags_val_35 = p_flags_val_30 + -6;
        *(undefined2 *)(p_flags_val_30 + -6) = 0xe8da;
        ui_window_0fe5();
        p_flags_val_32 = p_flags_val_35 + 2;
      }
      saved_reg_bp[3] = saved_reg_bp[3] + 5;
      saved_reg_bp[4] = saved_reg_bp[4] + 5;
      *(undefined2 *)0x122e = 1;
      if (*(int *)0x122c == 0) {
        *(undefined2 *)(p_flags_val_32 + -2) = 0;
        *(undefined2 *)(p_flags_val_32 + -4) = 0x23a5;
        p_ctrl_node_47 = (int *)(p_flags_val_32 + -6);
        *(undefined2 *)(p_flags_val_32 + -6) = 0xea1b;
        map_view_0c1e();
        *(undefined2 *)0xced6 = 0;
        *(undefined2 *)0xced8 = 0;
        *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
        *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
        *p_ctrl_node_47 = saved_reg_bp[4] + -1;
        coord_val_18 = saved_reg_bp[3];
        p_ctrl_node_47[-1] = coord_val_18 + 5;
        coord_val_54 = saved_reg_bp[3];
        p_ctrl_node_47[-2] = coord_val_54 + -5;
        saved_reg_bp[-4] = coord_val_18 + 5;
        saved_reg_bp[-3] = coord_val_54 + -5;
        p_ctrl_node_47[-3] = 0x19e3;
        p_ctrl_node_48 = p_ctrl_node_47 + -4;
        p_ctrl_node_47[-4] = 0xea53;
        ui_window_00bf();
        p_ctrl_node_48[2] = saved_reg_bp[4] + 1;
        p_ctrl_node_48[1] = saved_reg_bp[-4];
        *p_ctrl_node_48 = saved_reg_bp[-3];
        p_ctrl_node_48[-1] = 0x23a5;
        p_ctrl_node_49 = p_ctrl_node_48 + -2;
        p_ctrl_node_48[-2] = 0xea68;
        ui_window_00bf();
        coord_val_18 = saved_reg_bp[4];
        p_ctrl_node_49[2] = coord_val_18 + 5;
        coord_val_54 = saved_reg_bp[4];
        p_ctrl_node_49[1] = coord_val_54 + -5;
        *p_ctrl_node_49 = saved_reg_bp[3] + -1;
        saved_reg_bp[-2] = coord_val_18 + 5;
        saved_reg_bp[-1] = coord_val_54 + -5;
        p_ctrl_node_49[-1] = 0x23a5;
        p_ctrl_node_50 = p_ctrl_node_49 + -2;
        p_ctrl_node_49[-2] = 0xea89;
        ui_window_0624();
        p_ctrl_node_50[2] = saved_reg_bp[-2];
        p_ctrl_node_50[1] = saved_reg_bp[-1];
        *p_ctrl_node_50 = saved_reg_bp[3] + 1;
        p_ctrl_node_50[-1] = 0x23a5;
        p_ctrl_node_51 = p_ctrl_node_50 + -2;
        p_ctrl_node_50[-2] = 0xea9e;
        ui_window_0624();
        p_ctrl_node_51[2] = 0xf;
        p_ctrl_node_51[1] = 0x23a5;
        *p_ctrl_node_51 = 0xeaaa;
        map_view_0c1e();
        *p_ctrl_node_51 = saved_reg_bp[4];
        p_ctrl_node_51[-1] = saved_reg_bp[-4];
        p_ctrl_node_51[-2] = saved_reg_bp[-3];
        p_ctrl_node_51[-3] = 0x19e3;
        p_ctrl_node_52 = p_ctrl_node_51 + -4;
        p_ctrl_node_51[-4] = 0xeabc;
        ui_window_00bf();
        p_ctrl_node_52[2] = saved_reg_bp[-2];
        p_ctrl_node_52[1] = saved_reg_bp[-1];
        *p_ctrl_node_52 = saved_reg_bp[3];
        p_ctrl_node_52[-1] = 0x23a5;
        p_ctrl_node_52[-2] = 0xeacf;
        ui_window_0624();
      }
      else {
        *(undefined2 *)(p_flags_val_32 + -2) = 0;
        *(undefined2 *)(p_flags_val_32 + -4) = 0x23a5;
        p_ctrl_node_36 = (int *)(p_flags_val_32 + -6);
        *(undefined2 *)(p_flags_val_32 + -6) = 0xe8fd;
        map_view_0c1e();
        *(undefined2 *)0xced6 = 0;
        *(undefined2 *)0xced8 = 0;
        *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
        *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
        *p_ctrl_node_36 = saved_reg_bp[4] + -5;
        p_ctrl_node_36[-1] = 0x19e3;
        p_ctrl_node_37 = p_ctrl_node_36 + -2;
        p_ctrl_node_36[-2] = 0xe923;
        sys_timer_0000();
        *(undefined2 *)((int)p_ctrl_node_37 + -2) = 0x282f;
        p_flags_val_38 = (undefined1 *)((int)p_ctrl_node_37 + -4);
        *(undefined2 *)((int)p_ctrl_node_37 + -4) = 0xe92d;
        preferences_00aa();
        coord_val_18 = 10;
        *(undefined2 *)(p_flags_val_38 + -2) = 0x280f;
        word_val_60 = 0x280f;
        p_ctrl_node_39 = (int *)(p_flags_val_38 + -4);
        *(undefined2 *)(p_flags_val_38 + -4) = 0xe937;
        preferences_00aa();
        p_ctrl_node_41 = p_ctrl_node_39 + 1;
        saved_reg_bp[-10] = *p_ctrl_node_39 + coord_val_18;
        saved_reg_bp[-10] = saved_reg_bp[4] + -4;
        while (saved_reg_bp[-10] < saved_reg_bp[4] + 5) {
          coord_val_18 = saved_reg_bp[-10] - saved_reg_bp[4];
          saved_reg_bp[-9] = coord_val_18;
          if (coord_val_18 < 0) {
            *(int *)((int)p_ctrl_node_41 + -2) = saved_reg_bp[-10];
            *(int *)((int)p_ctrl_node_41 + -4) = saved_reg_bp[3] - coord_val_18;
            *(int *)((int)p_ctrl_node_41 + -6) = saved_reg_bp[3] + coord_val_18;
            *(undefined2 *)((int)p_ctrl_node_41 + -8) = word_val_60;
            p_flags_val_40 = (undefined1 *)((int)p_ctrl_node_41 + -10);
            *(undefined2 *)((int)p_ctrl_node_41 + -10) = 0xe972;
            ui_window_00bf();
            p_ctrl_node_41 = (int *)(p_flags_val_40 + 6);
          }
          else {
            *(int *)((int)p_ctrl_node_41 + -2) = saved_reg_bp[-10];
            *(int *)((int)p_ctrl_node_41 + -4) = saved_reg_bp[3] + saved_reg_bp[-9];
            *(int *)((int)p_ctrl_node_41 + -6) = saved_reg_bp[3] - saved_reg_bp[-9];
            *(undefined2 *)((int)p_ctrl_node_41 + -8) = word_val_60;
            p_flags_val_42 = (undefined1 *)((int)p_ctrl_node_41 + -10);
            *(undefined2 *)((int)p_ctrl_node_41 + -10) = 0xe98d;
            ui_window_00bf();
            p_ctrl_node_41 = (int *)(p_flags_val_42 + 6);
          }
          word_val_60 = 0x23a5;
          saved_reg_bp[-10] = saved_reg_bp[-10] + 1;
        }
        *(undefined2 *)((int)p_ctrl_node_41 + -2) = 0xf;
        *(undefined2 *)((int)p_ctrl_node_41 + -4) = word_val_60;
        p_ctrl_node_43 = (int *)((int)p_ctrl_node_41 + -6);
        *(undefined2 *)((int)p_ctrl_node_41 + -6) = 0xe99e;
        map_view_0c1e();
        coord_val_18 = saved_reg_bp[4];
        *p_ctrl_node_43 = coord_val_18 + -5;
        coord_val_54 = saved_reg_bp[3];
        p_ctrl_node_43[-1] = coord_val_54 + 5;
        coord_val_19 = saved_reg_bp[3];
        p_ctrl_node_43[-2] = coord_val_19 + -5;
        saved_reg_bp[-8] = coord_val_18 + -5;
        saved_reg_bp[-7] = coord_val_54 + 5;
        saved_reg_bp[-6] = coord_val_19 + -5;
        p_ctrl_node_43[-3] = 0x19e3;
        p_ctrl_node_44 = p_ctrl_node_43 + -4;
        p_ctrl_node_43[-4] = 0xe9c3;
        ui_window_00bf();
        coord_val_18 = saved_reg_bp[4];
        p_ctrl_node_44[2] = coord_val_18 + 5;
        p_ctrl_node_44[1] = saved_reg_bp[-7];
        *p_ctrl_node_44 = saved_reg_bp[-6];
        saved_reg_bp[-5] = coord_val_18 + 5;
        p_ctrl_node_44[-1] = 0x23a5;
        p_ctrl_node_45 = p_ctrl_node_44 + -2;
        p_ctrl_node_44[-2] = 0xe9dd;
        ui_window_00bf();
        p_ctrl_node_45[2] = saved_reg_bp[-5];
        p_ctrl_node_45[1] = saved_reg_bp[-7];
        *p_ctrl_node_45 = saved_reg_bp[-8];
        p_ctrl_node_45[-1] = saved_reg_bp[-6];
        p_ctrl_node_45[-2] = 0x23a5;
        p_ctrl_node_46 = p_ctrl_node_45 + -3;
        p_ctrl_node_45[-3] = 0xe9f5;
        ui_window_00a6();
        p_ctrl_node_46[3] = saved_reg_bp[-8];
        p_ctrl_node_46[2] = saved_reg_bp[-7];
        p_ctrl_node_46[1] = saved_reg_bp[-5];
        *p_ctrl_node_46 = saved_reg_bp[-6];
        p_ctrl_node_46[-1] = 0x23a5;
        p_ctrl_node_46[-2] = 0xea0d;
        ui_window_00a6();
      }
LAB_1e4c_0612:
      *(int *)0xced6 = saved_reg_bp[-0x14];
      *(int *)0xced8 = saved_reg_bp[-0x13];
      *(int *)0xceda = saved_reg_bp[-0x12];
      *(int *)0xcedc = saved_reg_bp[-0x11];
      *(int *)0x1636 = saved_reg_bp[-0x10];
      *(int *)0x1638 = saved_reg_bp[-0xf];
      *(int *)0xce0 = saved_reg_bp[-0xe];
      *(int *)0xce2 = saved_reg_bp[-0xd];
      *(int *)0x163a = saved_reg_bp[-0xc];
      *(int *)0x163c = saved_reg_bp[-0xb];
      *(int *)0x1240 = *(int *)0x1240 + -1;
      *(int *)0xcb56 = saved_reg_bp[3];
      word_val_59 = saved_reg_bp[4];
      *(uint *)0xcb58 = word_val_59;
      return word_val_59;
    case 0x16:
      break;
    case 0x17:
      *saved_reg_si = word_val_59;
      *(char *)saved_reg_si = (char)*saved_reg_si + char_code_14;
      is_active_63 = (int)p_flags_val_25 + 0x41U < *(uint *)0x47e;
      if (*(uint *)0x47e < (int)p_flags_val_25 + 0x41U) {
        coord_val_18 = *(int *)0x47e + word_val_17 * -2;
        is_active_63 = coord_val_18 == 0;
        if (coord_val_18 < 2) {
          *(undefined2 *)0x48c = 0x10;
        }
        else {
          coord_val_18 = (int)p_flags_val_25 + coord_val_18 + -1;
          is_active_63 = coord_val_18 * 8 < 0;
          *(int *)0x48c = coord_val_18 * 0x10;
        }
      }
      p_text_cursor_11 = (code *)swi(0x21);
      word_val_59 = (*p_text_cursor_11)();
      if (is_active_63) {
        word_val_59 = 0xfffe;
        *(undefined2 *)0x486 = 0xfffe;
        *(undefined2 *)0x488 = 0xfffe;
      }
      return word_val_59;
    case 0x18:
      char_code_28 = is_active_29 + char_code_28;
      p_text_cursor_24 = (char *)CONCAT11(char_code_28,(char)p_flags_val_25);
      coord_val_18 = word_val_53 - 1;
      if (coord_val_18 != 0 && char_code_28 == '\0') {
        saved_reg_bp = (int *)((int)saved_reg_bp + coord_val_18);
        *(uint *)(p_text_cursor_24 + (int)saved_reg_si) = word_val_59;
        goto LAB_1718_059d;
      }
      do {
        coord_val_54 = saved_reg_bp[-0x31] * 0xe0 + 0x1f94;
        saved_reg_bp[-0x29] = coord_val_54;
        saved_reg_bp[-0x28] = 0x34bd;
        p_text_cursor_24 = (char *)(coord_val_54 + stack_arg_base);
        char_code_14 = *p_text_cursor_24;
        saved_reg_bp[-0x27] = (int)p_text_cursor_24;
        saved_reg_bp[-0x26] = 0x34bd;
        if (char_code_14 != '\0') {
          coord_val_54 = saved_reg_bp[-0x28];
          coord_val_18 = saved_reg_bp[-0x29] + saved_reg_bp[-0x2b] * coord_val_18;
          saved_reg_bp[-0x25] = coord_val_54;
          saved_reg_bp[-0x24] = coord_val_18;
          coord_val_18 = *(int *)(coord_val_18 + 2);
          saved_reg_bp[-0x23] = coord_val_54;
          if (coord_val_18 == *(int *)(p_text_cursor_24 + 2)) {
LAB_1718_059d:
            if ((*(int *)(saved_reg_bp[-0x24] + 6) == *(int *)(p_text_cursor_24 + 6)) &&
               (*(int *)(p_text_cursor_24 + 4) + -1 == *(int *)(saved_reg_bp[-0x24] + 8))) {
              coord_val_18 = *(int *)(p_text_cursor_24 + 8);
              coord_val_54 = saved_reg_bp[-0x24];
              *(int *)(coord_val_54 + 8) = coord_val_18;
              saved_reg_bp[-0x21] = coord_val_18;
              coord_val_18 = saved_reg_bp[-0x25];
              stack_word_2._0_1_ = (undefined1)word_val_60;
              stack_word_2._1_1_ = (byte)((uint)word_val_60 >> 8);
              word_val_60 = 0x280f;
              stack_word_4._0_1_ = 0x90;
              stack_word_4._1_1_ = 0x77;
              word_val_64 = preferences_0008();
              *(undefined2 *)(coord_val_54 + 0xc) = (int)((ulong)word_val_64 >> 0x10);
              *(undefined2 *)(coord_val_54 + 10) = (int)word_val_64;
              *(undefined1 *)saved_reg_bp[-0x27] = 0;
              *(int *)0xca2 = *(int *)0xca2 + -1;
              saved_reg_bp[-0x2c] = saved_reg_bp[-0x2c] + 1;
            }
          }
          coord_val_18 = saved_reg_bp[-0x2b];
          coord_val_54 = saved_reg_bp[-0x31] * 0xe0 + 0x1f94;
          saved_reg_bp[-0x20] = coord_val_54;
          saved_reg_bp[-0x1f] = 0x34bd;
          coord_val_54 = coord_val_54 + coord_val_18 * 0xe;
          saved_reg_bp[-0x1e] = coord_val_54;
          saved_reg_bp[-0x1d] = 0x34bd;
          p_ctrl_node_21 = (int *)(coord_val_54 + 4);
          coord_val_54 = *p_ctrl_node_21;
          coord_val_19 = saved_reg_bp[-0x2a];
          saved_reg_bp[-0x1c] = 0x34bd;
          coord_val_18 = saved_reg_bp[-0x1f];
          coord_val_55 = saved_reg_bp[-0x20] + coord_val_19 * 0xe;
          coord_val_19 = *(int *)(coord_val_55 + 4);
          saved_reg_bp[-0x1b] = (int)p_ctrl_node_21;
          saved_reg_bp[-0x1a] = coord_val_18;
          saved_reg_bp[-0x19] = coord_val_55;
          if (((coord_val_54 == coord_val_19) && (*(int *)(saved_reg_bp[-0x1e] + 8) == *(int *)(coord_val_55 + 8))) &&
             (*(int *)(coord_val_55 + 2) + -1 == *(int *)(saved_reg_bp[-0x1e] + 6))) {
            coord_val_54 = saved_reg_bp[-0x1e];
            *(undefined2 *)(coord_val_54 + 6) = *(undefined2 *)(coord_val_55 + 6);
            stack_word_2._0_1_ = (undefined1)word_val_60;
            stack_word_2._1_1_ = (byte)((uint)word_val_60 >> 8);
            word_val_60 = 0x280f;
            stack_word_4._0_1_ = 0x6c;
            stack_word_4._1_1_ = 0x78;
            word_val_64 = preferences_0008();
            coord_val_18 = saved_reg_bp[-0x1d];
            *(undefined2 *)(coord_val_54 + 0xc) = (int)((ulong)word_val_64 >> 0x10);
            *(undefined2 *)(coord_val_54 + 10) = (int)word_val_64;
            *(undefined1 *)saved_reg_bp[-0x19] = 0;
            *(int *)0xca2 = *(int *)0xca2 + -1;
            saved_reg_bp[-0x2c] = saved_reg_bp[-0x2c] + 1;
          }
        }
        do {
          saved_reg_bp[-0x2a] = saved_reg_bp[-0x2a] + 1;
          while (0xf < saved_reg_bp[-0x2a]) {
            do {
              saved_reg_bp[-0x2b] = saved_reg_bp[-0x2b] + 1;
              while (0xf < saved_reg_bp[-0x2b]) {
                if (saved_reg_bp[-0x2c] == 0) {
                  do {
                    saved_reg_bp[-0x2c] = 0;
                    saved_reg_bp[-0x2b] = 0;
                    while( true ) {
                      word_val_59 = saved_reg_bp[-0x2b];
                      if (0xe < (int)word_val_59) break;
                      if (*(char *)(saved_reg_bp[-0x31] * 0xe0 + 0x1f94 + word_val_59 * 0xe) != '\0') {
                        saved_reg_bp[-0x2a] = saved_reg_bp[-0x2b] + 1;
                        while (saved_reg_bp[-0x2a] < 0x10) {
                          if (saved_reg_bp[-0x2b] != saved_reg_bp[-0x2a]) {
                            coord_val_18 = saved_reg_bp[-0x2a];
                            coord_val_54 = saved_reg_bp[-0x31] * 0xe0 + 0x1f94;
                            saved_reg_bp[-0x18] = coord_val_54;
                            saved_reg_bp[-0x17] = 0x34bd;
                            p_text_cursor_24 = (char *)(coord_val_54 + coord_val_18 * 0xe);
                            char_code_14 = *p_text_cursor_24;
                            saved_reg_bp[-0x16] = (int)p_text_cursor_24;
                            saved_reg_bp[-0x15] = 0x34bd;
                            if (char_code_14 != '\0') {
                              coord_val_18 = saved_reg_bp[-0x17];
                              coord_val_55 = saved_reg_bp[-0x18] + saved_reg_bp[-0x2b] * 0xe;
                              saved_reg_bp[-0x14] = coord_val_18;
                              saved_reg_bp[-0x13] = coord_val_55;
                              coord_val_54 = *(int *)(coord_val_55 + 0xc);
                              word_val_59 = *(uint *)(coord_val_55 + 10);
                              saved_reg_bp[-0x12] = coord_val_18;
                              coord_val_18 = saved_reg_bp[-0x15];
                              coord_val_19 = *(int *)(p_text_cursor_24 + 0xc);
                              word_val_17 = *(uint *)(p_text_cursor_24 + 10);
                              saved_reg_bp[-0x11] = word_val_59;
                              saved_reg_bp[-0xf] = (int)(p_text_cursor_24 + 10);
                              saved_reg_bp[-0xe] = coord_val_18;
                              saved_reg_bp[-0xd] = coord_val_55 + 10;
                              if ((coord_val_54 <= coord_val_19) && ((coord_val_54 < coord_val_19 || (word_val_59 < word_val_17)))) {
                                coord_val_18 = saved_reg_bp[-0x14];
                                coord_val_19 = saved_reg_bp[-0x13];
                                coord_val_55 = *(int *)(coord_val_19 + 2);
                                saved_reg_bp[-0x30] = coord_val_55;
                                saved_reg_bp[-0xc] = coord_val_18;
                                coord_val_18 = saved_reg_bp[-0x14];
                                coord_val_8 = saved_reg_bp[-0x13];
                                saved_reg_bp[-0x2f] = *(int *)(coord_val_8 + 4);
                                saved_reg_bp[-0xb] = coord_val_18;
                                coord_val_18 = saved_reg_bp[-0x14];
                                coord_val_9 = saved_reg_bp[-0x13];
                                saved_reg_bp[-0x2e] = *(int *)(coord_val_9 + 6);
                                saved_reg_bp[-10] = coord_val_18;
                                coord_val_18 = saved_reg_bp[-0x14];
                                saved_reg_bp[-9] = coord_val_8 + 4;
                                coord_val_8 = saved_reg_bp[-0x13];
                                saved_reg_bp[-0x2d] = *(int *)(coord_val_8 + 8);
                                coord_val_10 = saved_reg_bp[-0x11];
                                saved_reg_bp[-0x36] = coord_val_54;
                                saved_reg_bp[-0x37] = coord_val_10;
                                saved_reg_bp[-8] = coord_val_18;
                                coord_val_18 = saved_reg_bp[-0x15];
                                saved_reg_bp[-7] = coord_val_8 + 8;
                                coord_val_54 = saved_reg_bp[-0x16];
                                coord_val_8 = *(int *)(coord_val_54 + 2);
                                saved_reg_bp[-6] = coord_val_18;
                                *(int *)(coord_val_19 + 2) = coord_val_8;
                                coord_val_19 = saved_reg_bp[-0x16];
                                coord_val_8 = *(int *)(coord_val_19 + 4);
                                saved_reg_bp[-5] = saved_reg_bp[-0x15];
                                coord_val_18 = saved_reg_bp[-0xb];
                                saved_reg_bp[-4] = coord_val_54 + 2;
                                *(int *)saved_reg_bp[-9] = coord_val_8;
                                coord_val_54 = saved_reg_bp[-0x16];
                                coord_val_18 = *(int *)(coord_val_54 + 6);
                                saved_reg_bp[-3] = saved_reg_bp[-0x15];
                                *(int *)(coord_val_9 + 6) = coord_val_18;
                                coord_val_8 = saved_reg_bp[-0x16];
                                coord_val_9 = *(int *)(coord_val_8 + 8);
                                saved_reg_bp[-2] = saved_reg_bp[-0x15];
                                coord_val_18 = saved_reg_bp[-8];
                                saved_reg_bp[-1] = coord_val_54 + 6;
                                *(int *)saved_reg_bp[-7] = coord_val_9;
                                word_val_57 = *(undefined2 *)saved_reg_bp[-0xf];
                                coord_val_18 = saved_reg_bp[-0x12];
                                p_flags_val_23 = (undefined2 *)saved_reg_bp[-0xd];
                                p_flags_val_23[1] = ((undefined2 *)saved_reg_bp[-0xf])[1];
                                *p_flags_val_23 = word_val_57;
                                *(int *)saved_reg_bp[-4] = coord_val_55;
                                *(int *)(coord_val_19 + 4) = saved_reg_bp[-0x2f];
                                *(int *)saved_reg_bp[-1] = saved_reg_bp[-0x2e];
                                *(int *)(coord_val_8 + 8) = saved_reg_bp[-0x2d];
                                coord_val_54 = saved_reg_bp[-0x37];
                                coord_val_18 = saved_reg_bp[-0xe];
                                p_ctrl_node_21 = (int *)saved_reg_bp[-0xf];
                                p_ctrl_node_21[1] = saved_reg_bp[-0x36];
                                *p_ctrl_node_21 = coord_val_54;
                                saved_reg_bp[-0x2c] = saved_reg_bp[-0x2c] + 1;
                              }
                            }
                          }
                          saved_reg_bp[-0x2a] = saved_reg_bp[-0x2a] + 1;
                        }
                      }
                      saved_reg_bp[-0x2b] = saved_reg_bp[-0x2b] + 1;
                    }
                  } while (saved_reg_bp[-0x2c] != 0);
                  saved_reg_bp[-0x31] = saved_reg_bp[-0x31] + 1;
                  if (1 < saved_reg_bp[-0x31]) {
                    return word_val_59;
                  }
                }
                saved_reg_bp[-0x2c] = 0;
                saved_reg_bp[-0x2b] = 0;
              }
            } while (*(char *)(saved_reg_bp[-0x31] * 0xe0 + 0x1f94 + saved_reg_bp[-0x2b] * 0xe) == '\0');
            saved_reg_bp[-0x2a] = 0;
          }
        } while (saved_reg_bp[-0x2b] == saved_reg_bp[-0x2a]);
        coord_val_18 = 0xe;
      } while( true );
    case 0x19:
      word_val_59 = *(uint *)0x570;
      if (reg_dx_in != word_val_53 || word_val_17 != word_val_59) {
        saved_reg_bp[-0x48] = 0xd;
        saved_reg_bp[-0x47] = *saved_reg_si;
        saved_reg_bp[-0x46] = *(int *)saved_reg_bp[-2];
        word_val_57 = (undefined2)((ulong)*(undefined4 *)(saved_reg_bp + 3) >> 0x10);
        coord_val_54 = (int)*(undefined4 *)(saved_reg_bp + 3);
        saved_reg_bp[-0x45] = *(int *)(coord_val_54 + 6);
        saved_reg_bp[-0x44] = 0;
        coord_val_18 = *(int *)(coord_val_54 + 10);
        saved_reg_bp[-0x42] = *(int *)(coord_val_54 + 0xc);
        saved_reg_bp[-0x43] = coord_val_18;
        saved_reg_bp[-0x40] = word_val_53;
        saved_reg_bp[-0x41] = word_val_59;
        if (word_val_53 != 0 || word_val_59 != 0) {
          stack_word_4 = saved_reg_bp + -0x48;
          stack_word_6._0_1_ = 0;
          stack_word_6._1_1_ = 0x10;
          word_val_60 = 0x119a;
          stack_byte_7 = 0x26;
          stack_word_2._0_1_ = word_val_7;
          stack_word_2._1_1_ = is_active_15;
          ui_main_menu_09cb();
        }
        saved_reg_bp[-0x48] = 0xc;
        word_val_57 = (undefined2)((ulong)*(undefined4 *)(saved_reg_bp + 3) >> 0x10);
        coord_val_54 = (int)*(undefined4 *)(saved_reg_bp + 3);
        saved_reg_bp[-0x47] = *(int *)(coord_val_54 + 2);
        saved_reg_bp[-0x46] = *(int *)(coord_val_54 + 4);
        saved_reg_bp[-0x45] = *(int *)(coord_val_54 + 6);
        saved_reg_bp[-0x44] = 0;
        coord_val_18 = *(int *)(coord_val_54 + 10);
        saved_reg_bp[-0x42] = *(int *)(coord_val_54 + 0xc);
        saved_reg_bp[-0x43] = coord_val_18;
        coord_val_18 = saved_reg_bp[-0x49];
        coord_val_54 = saved_reg_bp[-0x4a];
        saved_reg_bp[-0x40] = coord_val_18;
        saved_reg_bp[-0x41] = coord_val_54;
        if (coord_val_18 != 0 || coord_val_54 != 0) {
          stack_word_4 = saved_reg_bp + -0x48;
          stack_word_6._0_1_ = (undefined1)word_val_60;
          stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
          word_val_60 = 0x119a;
          stack_byte_7 = 0x26;
          stack_word_2._0_1_ = word_val_7;
          stack_word_2._1_1_ = is_active_15;
          ui_main_menu_09cb();
        }
      }
      coord_val_18 = saved_reg_bp[-0x49];
      coord_val_54 = saved_reg_bp[-0x4a];
      *(int *)0x572 = coord_val_18;
      *(int *)0x570 = coord_val_54;
      if (0 < *(int *)((int)*(undefined4 *)(saved_reg_bp + 3) + 6)) {
        stack_word_2._0_1_ = 0;
        stack_word_2._1_1_ = 0;
        stack_word_4._0_1_ = 0x12;
        stack_word_4._1_1_ = 0;
        stack_word_6._0_1_ = 0x1d;
        stack_word_6._1_1_ = 0;
        stack_byte_7 = (byte)((uint)coord_val_18 >> 8);
        word_val_27 = (undefined1)word_val_60;
        word_val_60 = 8000;
        ui_control_invalidate(word_val_27,(char)coord_val_54,(char)coord_val_18);
      }
      word_val_59 = *(uint *)0x570;
      word_val_57 = (undefined2)((ulong)*(undefined4 *)(saved_reg_bp + 3) >> 0x10);
      coord_val_18 = (int)*(undefined4 *)(saved_reg_bp + 3);
      *(undefined2 *)(coord_val_18 + 0x10) = *(undefined2 *)0x572;
      *(uint *)(coord_val_18 + 0xe) = word_val_59;
      if (*(int *)0x572 == 0 && *(int *)0x570 == 0) {
        word_val_59 = 0;
      }
      else {
        word_val_59 = *(uint *)0x570;
        *(undefined2 *)(coord_val_18 + 0x10) = *(undefined2 *)0x572;
        *(uint *)(coord_val_18 + 0xe) = word_val_59;
        p_ctrl_node_12 = *(int **)(saved_reg_bp + 3);
        if (*p_ctrl_node_12 != 0) {
          stack_word_2._0_1_ = (undefined1)saved_reg_bp[4];
          stack_word_2._1_1_ = (byte)((uint)saved_reg_bp[4] >> 8);
          stack_word_4._0_1_ = SUB41(p_ctrl_node_12,0);
          stack_word_4._1_1_ = (byte)((ulong)p_ctrl_node_12 >> 8);
          stack_word_6._0_1_ = (undefined1)word_val_60;
          stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
          word_val_60 = 0x1f1e;
          stack_byte_7 = 0x27;
          word_val_59 = FUN_1f1e_0030();
        }
        p_ctrl_node_12 = *(int **)(saved_reg_bp + 3);
        word_val_57 = (undefined2)((ulong)p_ctrl_node_12 >> 0x10);
        p_ctrl_node_21 = (int *)p_ctrl_node_12;
        if (*p_ctrl_node_12 != 0) {
          if (p_ctrl_node_21[8] == 0 && p_ctrl_node_21[7] == 0) {
            word_val_59 = 0;
          }
          else {
            word_val_58 = (undefined2)((ulong)*(undefined4 *)(p_ctrl_node_21 + 7) >> 0x10);
            coord_val_54 = (int)*(undefined4 *)(p_ctrl_node_21 + 7);
            coord_val_18 = *(int *)(coord_val_54 + 0x3c);
            word_val_59 = *(uint *)(coord_val_54 + 0x3a);
            if (coord_val_18 != 0 || word_val_59 != 0) {
              stack_word_2._0_1_ = (undefined1)saved_reg_bp[4];
              stack_word_2._1_1_ = (byte)((uint)saved_reg_bp[4] >> 8);
              stack_word_4._0_1_ = SUB41(p_ctrl_node_12,0);
              stack_word_4._1_1_ = (byte)((ulong)p_ctrl_node_12 >> 8);
              saved_reg_bp[-0x4d] = coord_val_18;
              saved_reg_bp[-0x4e] = word_val_59;
              stack_word_6._0_1_ = (undefined1)word_val_60;
              stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
              stack_byte_7 = 0x27;
              word_val_59 = (*(code *)saved_reg_bp[-0x4e])();
            }
          }
        }
      }
      return word_val_59;
    case 0x1a:
      goto LAB_119a_1cea;
    case 0x1c:
      stack_word_2 = word_val_17 + 1;
      stack_word_4 = (int *)(saved_reg_bp[-4] + 1);
      stack_word_6._0_1_ = 0;
      stack_word_6._1_1_ = 0x10;
      stack_byte_7 = 0x8c;
      map_view_0c2d();
      if ((*(uint *)((int)*(undefined4 *)(saved_reg_bp + 3) + 0x2c) & 1) == 0) {
        stack_word_2._0_1_ = (undefined1)saved_reg_bp[-2];
        stack_word_2._1_1_ = (byte)((uint)saved_reg_bp[-2] >> 8);
        stack_word_4._0_1_ = (undefined1)saved_reg_bp[-3];
        stack_word_4._1_1_ = (byte)((uint)saved_reg_bp[-3] >> 8);
        stack_word_6._0_1_ = (undefined1)saved_reg_bp[-4];
        stack_word_6._1_1_ = (byte)((uint)saved_reg_bp[-4] >> 8);
        stack_byte_7 = 0x19;
        word_val_59 = ui_controls_15bd(0xe3);
      }
      else {
        stack_word_2._0_1_ = (undefined1)saved_reg_bp[-2];
        stack_word_2._1_1_ = (byte)((uint)saved_reg_bp[-2] >> 8);
        stack_word_4._0_1_ = (undefined1)saved_reg_bp[-3];
        stack_word_4._1_1_ = (byte)((uint)saved_reg_bp[-3] >> 8);
        stack_word_6._0_1_ = (undefined1)saved_reg_bp[-4];
        stack_word_6._1_1_ = (byte)((uint)saved_reg_bp[-4] >> 8);
        stack_byte_7 = 0x19;
        word_val_59 = ui_controls_16c9(0xe3);
      }
      return word_val_59;
    case 0x1d:
      goto switchD_1000_f905_caseD_1d;
    case 0x1e:
      goto switchD_1000_f905_caseD_1e;
    case 0x1f:
      p_text_cursor_11 = (code *)swi(0x21);
      (*p_text_cursor_11)();
      puRam000104aa = p_flags_val_25;
      uRam000104ac = word_val_59;
      main_crt_08bb();
      word_val_27 = (undefined1)((uint)p_flags_val_25 >> 8);
      p_text_cursor_11 = (code *)swi(0x10);
      word_val_59 = (*p_text_cursor_11)();
      uRam00010465 = word_val_27;
      return word_val_59;
    case 0x20:
      goto switchD_1000_f905_caseD_20;
    case 0x21:
      stack_word_2._0_1_ = 0xe7;
      stack_word_2._1_1_ = 0xf;
      stack_byte_7 = 0x10;
      stack_word_4._0_1_ = (undefined1)stack_word_6;
      stack_word_4._1_1_ = stack_word_6._1_1_;
      stack_word_6 = saved_reg_bp + -0x36;
      word_val_64 = airfields_00c4(0);
      *(undefined2 *)0xdba = (int)((ulong)word_val_64 >> 0x10);
      *(undefined2 *)0xdb8 = (int)word_val_64;
      if (saved_reg_bp[-0x39] == 0 && saved_reg_bp[-0x3a] == 0) {
        stack_word_2._0_1_ = 0xea;
        stack_word_2._1_1_ = 0xf;
        stack_word_4._0_1_ = 3;
        stack_word_4._1_1_ = 0;
        p_text_cursor_11 = (code *)swi(0x3f);
        char_code_14 = (*p_text_cursor_11)();
        p_flags_val_25 = (uint *)((int)p_flags_val_25 + -1);
        p_text_cursor_3 = (char *)((int)p_flags_val_26 + *saved_reg_bp + 0x6c4);
        *p_text_cursor_3 = *p_text_cursor_3 + char_code_14;
      }
      stack_word_2._0_1_ = 0;
      stack_word_2._1_1_ = 0;
      stack_word_4._0_1_ = (undefined1)*(undefined2 *)0xdba;
      stack_word_4._1_1_ = (byte)((uint)*(undefined2 *)0xdba >> 8);
      stack_word_6._0_1_ = (undefined1)*(undefined2 *)0xdb8;
      stack_word_6._1_1_ = (byte)((uint)*(undefined2 *)0xdb8 >> 8);
      stack_byte_7 = 0x25;
      digi_sound_002e(0xe7);
      p_text_cursor_11 = (code *)swi(0x3f);
      (*p_text_cursor_11)();
      word_val_60 = LocalDescriptorTableRegister();
      *(undefined2 *)(char *)((int)p_flags_val_25 + (int)saved_reg_si) = word_val_60;
      stack_word_2._0_1_ = 100;
      stack_word_2._1_1_ = 0xbf;
      detect_00d2();
      p_text_cursor_11 = (code *)swi(0x3f);
      is_active_15 = (*p_text_cursor_11)();
      is_active_15 = is_active_15 | *(byte *)((int)p_flags_val_25 + (int)saved_reg_si);
      *(char *)((int)p_flags_val_25 + (int)saved_reg_si) =
           *(char *)((int)p_flags_val_25 + (int)saved_reg_si) +
           (is_active_15 + (9 < (is_active_15 & 0xf) | reg_af_in) * -6 & 0xf);
      p_text_cursor_11 = (code *)swi(0x3f);
      (*p_text_cursor_11)();
      p_text_cursor_11 = (code *)swi(0x3f);
      char_code_14 = (*p_text_cursor_11)();
      *(char *)((int)p_flags_val_25 + (int)saved_reg_si) = *(char *)((int)p_flags_val_25 + (int)saved_reg_si) + char_code_14;
      coordinates_0d00();
      p_text_cursor_11 = (code *)swi(0x3f);
      coord_val_18 = (*p_text_cursor_11)();
      return coord_val_18 + 0x474;
    }
  } while( true );
switchD_1000_f905_caseD_1e:
  reg_dx_in = CONCAT11(0x8c,word_val_20);
  saved_reg_si = (uint *)((int)saved_reg_si + 1);
  saved_reg_bp[-6] = word_val_59;
  word_val_53 = *p_flags_val_25 & 0xfff9;
  *p_flags_val_25 = word_val_53 | 0x5e89;
  word_val_59 = saved_reg_bp[-6];
  if ((*(uint *)saved_reg_bp[-7] >> 1 & 3) != saved_reg_bp[-0x31]) {
    *(byte *)(saved_reg_bp + -0x30) = *(byte *)(saved_reg_bp + -0x30) | 1;
  }
  goto LAB_1f40_04ed;
switchD_1000_f905_caseD_1d:
  do {
    stack_word_2 = CONCAT11((char)(word_val_53 >> 8),0x40);
    stack_word_6 = (int *)(((int)(char)p_flags_val_25[-0x1881] * saved_reg_bp[-2]) / stack_word_2);
    stack_word_4 = (int *)(((int)*(char *)((int)p_flags_val_25 + -0x3101) * saved_reg_bp[-2]) / stack_word_2);
    stack_word_2 = ((int)(char)p_flags_val_25[-0x1880] * saved_reg_bp[-2]) / stack_word_2;
    saved_reg_bp[-3] = stack_word_2;
    stack_byte_7 = (byte)((uint)saved_reg_bp[-1] >> 8);
    word_val_27 = (undefined1)word_val_60;
    word_val_60 = 0x19e3;
    map_view_1183(word_val_27,(char)saved_reg_bp[-1]);
    saved_reg_bp[-1] = saved_reg_bp[-1] + 1;
    while (0xf < saved_reg_bp[-1]) {
      do {
        is_active_15 = in(0x3da);
      } while ((is_active_15 & 8) != 0);
      do {
        is_active_15 = in(0x3da);
      } while ((is_active_15 & 8) == 0);
      saved_reg_bp[-2] = saved_reg_bp[-2] + -8;
      if (saved_reg_bp[-2] < 0) {
        saved_reg_bp[-1] = 0;
        while (coord_val_18 = saved_reg_bp[-1], coord_val_18 < 0x10) {
          stack_word_2._0_1_ = 0;
          stack_word_2._1_1_ = 0;
          stack_word_4._0_1_ = 0;
          stack_word_4._1_1_ = 0;
          stack_word_6._0_1_ = 0;
          stack_word_6._1_1_ = 0;
          stack_byte_7 = (byte)((uint)coord_val_18 >> 8);
          map_view_1183(0xe3,(char)coord_val_18);
          saved_reg_bp[-1] = saved_reg_bp[-1] + 1;
        }
        *(undefined2 *)0xcdc = 1;
        stack_word_2._0_1_ = 0xe3;
        stack_word_2._1_1_ = 0x19;
        stack_word_4._0_1_ = 0x9e;
        stack_word_4._1_1_ = 0xb0;
        word_val_59 = map_view_153f();
        return word_val_59;
      }
      saved_reg_bp[-1] = 0;
    }
    word_val_53 = 0;
    p_flags_val_25 = (uint *)(saved_reg_bp[-1] * 3);
  } while( true );
LAB_13f2_168e:
  while( true ) {
    p_flags_val_23 = (undefined2 *)(word_val_17 * 2 + 0x1a34);
    word_val_57 = *(undefined2 *)(word_val_17 * 2 + 0x1a36);
    stack_word_2._0_1_ = (undefined1)word_val_57;
    stack_word_2._1_1_ = (byte)((uint)word_val_57 >> 8);
    word_val_57 = *p_flags_val_23;
    stack_word_4._0_1_ = (undefined1)word_val_57;
    stack_word_4._1_1_ = (byte)((uint)word_val_57 >> 8);
    saved_reg_bp[-0x11] = (int)p_flags_val_23;
    saved_reg_bp[-0x10] = 0x34bd;
    stack_word_6._0_1_ = (undefined1)word_val_60;
    stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
    stack_byte_7 = 0x55;
    ui_control_invalidate();
    stack_word_2._0_1_ = 0x40;
    stack_word_2._1_1_ = 0x1f;
    word_val_60 = 8000;
    stack_word_4._0_1_ = 0x1f;
    stack_word_4._1_1_ = 0x56;
    ui_control_invalidate();
    saved_reg_bp[-0x44] = saved_reg_bp[-0x44] + 1;
    if (0x13 < saved_reg_bp[-0x44]) break;
    word_val_17 = saved_reg_bp[-0x44] << 2;
  }
  saved_reg_bp[-0x47] = 1;
  while (saved_reg_bp[-0x47] != 0) {
    saved_reg_bp[-0x47] = 0;
    saved_reg_bp[-0x44] = 0;
    while (saved_reg_bp[-0x44] < 0x14) {
      saved_reg_bp[-0x4b] = saved_reg_bp[-0x44] + 1;
      while (saved_reg_bp[-0x4b] < 0x14) {
        if (saved_reg_bp[-0x44] != saved_reg_bp[-0x4b]) {
          p_ctrl_node_1 = (int *)(saved_reg_bp[-0x44] * 2 + -0x32bc);
          coord_val_18 = *p_ctrl_node_1;
          saved_reg_bp[-0x46] = coord_val_18;
          p_ctrl_node_21 = (int *)(saved_reg_bp[-0x4b] * 2 + -0x32bc);
          coord_val_54 = *p_ctrl_node_21;
          saved_reg_bp[-0x45] = coord_val_54;
          saved_reg_bp[-0xf] = (int)p_ctrl_node_1;
          saved_reg_bp[-0xe] = (int)p_ctrl_node_21;
          if (((-1 < coord_val_18) && (-1 < coord_val_54)) &&
             ((*(char *)(coord_val_18 * 0x132 + 0x350) != '\0' &&
              (*(char *)(coord_val_54 * 0x132 + 0x350) != '\0')))) {
            coord_val_18 = saved_reg_bp[-0x46] * 0x132;
            p_text_cursor_24 = (char *)(coord_val_18 + 0x220);
            char_code_14 = *(char *)(coord_val_18 + 0x34f);
            saved_reg_bp[-0xd] = CONCAT11((char)((uint)coord_val_18 >> 8),char_code_14);
            saved_reg_bp[-0xc] = 0x34bd;
            p_text_cursor_56 = (char *)(coord_val_54 * 0x132 + 0x220);
            char_code_28 = *(char *)(coord_val_54 * 0x132 + 0x34f);
            if (char_code_14 < char_code_28) {
LAB_13f2_1804:
              *(int *)saved_reg_bp[-0xf] = saved_reg_bp[-0x45];
              *(int *)saved_reg_bp[-0xe] = saved_reg_bp[-0x46];
              saved_reg_bp[-0x47] = saved_reg_bp[-0x47] + 1;
            }
            else if ((char)saved_reg_bp[-0xd] == char_code_28) {
              word_val_59 = 0xffff;
              do {
                if (word_val_59 == 0) break;
                word_val_59 = word_val_59 - 1;
                p_text_cursor_3 = p_text_cursor_56;
                p_text_cursor_56 = p_text_cursor_56 + 1;
              } while (*p_text_cursor_3 != '\0');
              word_val_59 = ~word_val_59;
              is_active_62 = SBORROW2((int)p_text_cursor_56,word_val_59);
              p_text_cursor_56 = p_text_cursor_56 + -word_val_59;
              is_active_61 = (int)p_text_cursor_56 < 0;
              is_active_63 = p_text_cursor_56 == (char *)0x0;
              do {
                if (word_val_59 == 0) break;
                word_val_59 = word_val_59 - 1;
                p_text_cursor_6 = p_text_cursor_56;
                p_text_cursor_56 = p_text_cursor_56 + 1;
                p_text_cursor_3 = p_text_cursor_24;
                p_text_cursor_24 = p_text_cursor_24 + 1;
                char_code_28 = *p_text_cursor_6;
                char_code_14 = *p_text_cursor_3;
                is_active_62 = SBORROW1(char_code_14,char_code_28);
                is_active_61 = (char)(char_code_14 - char_code_28) < '\0';
                is_active_63 = char_code_14 == char_code_28;
              } while (is_active_63);
              if (!is_active_63 && is_active_62 == is_active_61) goto LAB_13f2_1804;
            }
          }
        }
        saved_reg_bp[-0x4b] = saved_reg_bp[-0x4b] + 1;
      }
      saved_reg_bp[-0x44] = saved_reg_bp[-0x44] + 1;
    }
  }
  saved_reg_bp[-0x4a] = 0;
  saved_reg_bp[-0x49] = 0;
  saved_reg_bp[-0x44] = 0;
  goto switchD_1000_f905_caseD_e;
switchD_1000_f905_caseD_3:
  do {
    stack_word_2._0_1_ = 0x42;
    stack_word_2._1_1_ = 0;
    stack_word_4._0_1_ = (undefined1)word_val_60;
    stack_word_4._1_1_ = (byte)((uint)word_val_60 >> 8);
    stack_word_6._0_1_ = 0xf4;
    stack_word_6._1_1_ = 0x2e;
    coord_val_18 = fonts_0505();
    word_val_60 = 0x21c2;
    if (coord_val_18 == 0) {
      *(undefined2 *)saved_reg_bp[-10] = 0;
    }
    while( true ) {
      do {
        saved_reg_bp[-0x250] = saved_reg_bp[-0x250] + 1;
        do {
          saved_reg_bp[-0x243] = saved_reg_bp[-0x243] + 1;
          saved_reg_bp[-0x247] = saved_reg_bp[-0x247] + 1;
          while (0x1f < saved_reg_bp[-0x247]) {
            stack_word_2._0_1_ = 0;
            stack_word_2._1_1_ = 0;
            stack_word_4._0_1_ = 0;
            stack_word_4._1_1_ = 0;
            stack_word_6._0_1_ = (undefined1)word_val_60;
            stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
            word_val_60 = 0x119a;
            stack_byte_7 = 0x2f;
            ui_main_menu_0960();
            saved_reg_bp[-0x246] = saved_reg_bp[-0x246] + 1;
            if (0x1f < saved_reg_bp[-0x246]) {
              if (*(int *)0xd750 < 5) {
                stack_word_2._0_1_ = (undefined1)*(undefined2 *)0xd330;
                stack_word_2._1_1_ = (byte)((uint)*(undefined2 *)0xd330 >> 8);
                stack_word_4._0_1_ = (undefined1)*(undefined2 *)0xd32e;
                stack_word_4._1_1_ = (byte)((uint)*(undefined2 *)0xd32e >> 8);
                stack_byte_7 = 7;
                stack_word_6._0_1_ = (undefined1)arg_param_7;
                stack_word_6._1_1_ = arg_param_7._1_1_;
                waypoints_00be(0x119a,(char)(saved_reg_bp + -0x3f));
                stack_word_4._0_1_ = 0xdc;
                stack_word_4._1_1_ = 7;
                stack_byte_7 = (byte)((uint)(saved_reg_bp + -0x3f) >> 8);
                word_val_60 = 0x25e7;
                stack_word_6._0_1_ = word_val_7;
                stack_word_6._1_1_ = is_active_15;
                stack_word_2._0_1_ = (undefined1)arg_param_7;
                stack_word_2._1_1_ = arg_param_7._1_1_;
                long_accum_65 = airfields_00c4(0x96,(char)(saved_reg_bp + -0x3f));
                saved_reg_bp[-0xc] = (int)((ulong)long_accum_65 >> 0x10);
                saved_reg_bp[-0xd] = (int)long_accum_65;
                if (long_accum_65 != 0) {
                  stack_word_2._0_1_ = 0;
                  stack_word_2._1_1_ = 0;
                  stack_word_4._0_1_ = 0;
                  stack_word_4._1_1_ = 0;
                  stack_word_6._0_1_ = (undefined1)((ulong)long_accum_65 >> 0x10);
                  stack_word_6._1_1_ = (byte)((ulong)long_accum_65 >> 0x18);
                  stack_byte_7 = (byte)((ulong)long_accum_65 >> 8);
                  digi_sound_002e(0xe7,(char)long_accum_65);
                  stack_word_2._0_1_ = (undefined1)saved_reg_bp[-0xc];
                  stack_word_2._1_1_ = (byte)((uint)saved_reg_bp[-0xc] >> 8);
                  stack_word_4._0_1_ = (undefined1)saved_reg_bp[-0xd];
                  stack_word_4._1_1_ = (byte)((uint)saved_reg_bp[-0xd] >> 8);
                  stack_word_6._0_1_ = 1;
                  stack_word_6._1_1_ = 0;
                  stack_byte_7 = 4;
                  time_clock_016a(0x2896,0xf0,0xbd,0);
                  stack_word_2._0_1_ = (undefined1)saved_reg_bp[-0xc];
                  stack_word_2._1_1_ = (byte)((uint)saved_reg_bp[-0xc] >> 8);
                  stack_word_4._0_1_ = (undefined1)saved_reg_bp[-0xd];
                  stack_word_4._1_1_ = (byte)((uint)saved_reg_bp[-0xd] >> 8);
                  stack_word_6._0_1_ = 0x25;
                  stack_word_6._1_1_ = 0x26;
                  stack_byte_7 = 0x2f;
                  airfields_0006();
                  return 1;
                }
              }
              if (iRam0002ff06 != 0) {
                saved_reg_bp[-0x250] = 0;
                while (saved_reg_bp[-0x250] < 0x10) {
                  coord_val_54 = saved_reg_bp[-0x250] * 2;
                  coord_val_18 = *(int *)(coord_val_54 + -0x48a8);
                  saved_reg_bp[-7] = coord_val_18;
                  saved_reg_bp[-6] = coord_val_54 + -0x48a8;
                  saved_reg_bp[-5] = 0x34bd;
                  if (-1 < coord_val_18) {
                    coord_val_18 = *(int *)(coord_val_54 + -0x4868);
                    saved_reg_bp[-4] = 0x34bd;
                    saved_reg_bp[-3] = coord_val_54 + -0x4868;
                    is_active_29 = *(byte *)((int)saved_reg_bp +
                                      *(int *)(coord_val_54 + -0x4888) * 0x20 + saved_reg_bp[-7] + -0x47e);
                    saved_reg_bp[-2] = coord_val_54 + -0x4888;
                    saved_reg_bp[-1] = 0x34bd;
                    if ((int)(uint)is_active_29 < coord_val_18) {
                      saved_reg_bp[-0x24e] = 1;
                      stack_word_2._0_1_ = 0;
                      stack_word_2._1_1_ = 4;
                      stack_word_4._0_1_ = 0;
                      stack_word_4._1_1_ = 0;
                      stack_byte_7 = (byte)((uint)(saved_reg_bp + -0x23f) >> 8);
                      word_val_27 = (undefined1)word_val_60;
                      word_val_60 = 0x2894;
                      stack_word_6._0_1_ = word_val_7;
                      stack_word_6._1_1_ = is_active_15;
                      sb_driver_0002(word_val_27,(char)(saved_reg_bp + -0x23f));
                      *(undefined1 *)
                       ((int)saved_reg_bp + *(int *)saved_reg_bp[-2] * 0x20 + *(int *)saved_reg_bp[-6] + -0x47e)
                           = (char)*(undefined2 *)saved_reg_bp[-3];
                      while (saved_reg_bp[-0x24e] != 0) {
                        stack_word_2._0_1_ = 0;
                        stack_word_2._1_1_ = 0;
                        stack_word_4._0_1_ = 0;
                        stack_word_4._1_1_ = 0;
                        stack_word_6._0_1_ = (undefined1)word_val_60;
                        stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
                        word_val_60 = 0x119a;
                        stack_byte_7 = 0x30;
                        ui_main_menu_0960();
                        saved_reg_bp[-0x24e] = 0;
                        saved_reg_bp[-0x24f] = 0x21;
                        saved_reg_bp[-0x246] = 1;
                        while (saved_reg_bp[-0x246] < 0x1f) {
                          saved_reg_bp[-0x247] = 1;
                          while (saved_reg_bp[-0x247] < 0x1f) {
                            coord_val_18 = saved_reg_bp[-0x24f];
                            saved_reg_bp[-0x248] = *(byte *)((int)saved_reg_bp + coord_val_18 + -0x47e) - 1;
                            coord_val_54 = saved_reg_bp[-0x248] >> (*(byte *)(coord_val_18 + -0x6210) & 0x1f);
                            saved_reg_bp[-0x248] = coord_val_54;
                            saved_reg_bp[-0x24d] = (uint)*(byte *)((int)*(undefined4 *)0x1850 + coord_val_18);
                            saved_reg_bp[-0x24c] =
                                 (uint)*(byte *)((int)*(undefined4 *)0x1850 + coord_val_18 + 0x400);
                            saved_reg_bp[-0x24b] =
                                 (uint)*(byte *)((int)*(undefined4 *)0x1850 + coord_val_18 + 0x800);
                            saved_reg_bp[-0x24a] =
                                 (uint)*(byte *)((int)*(undefined4 *)0x1850 + coord_val_18 + 0xc00);
                            saved_reg_bp[-0x249] =
                                 (uint)*(byte *)((int)*(undefined4 *)0x1850 + coord_val_18 + 0x1000);
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + coord_val_18 + -0x20) & 0x80) ==
                                  0x80) &&
                                (((((saved_reg_bp[-0x24c] & 1U) != 0 || ((saved_reg_bp[-0x24b] & 1U) != 0))
                                  || ((saved_reg_bp[-0x24c] & 2U) != 0)) ||
                                 (((saved_reg_bp[-0x24b] & 0x80U) != 0 || ((saved_reg_bp[-0x24d] & 1U) != 0)
                                  ))))) &&
                               (p_pixel_plane_22 = (byte *)((int)saved_reg_bp + coord_val_18 + -0x49e),
                               (int)(uint)*p_pixel_plane_22 < coord_val_54)) {
                              *p_pixel_plane_22 = *(byte *)(saved_reg_bp + -0x248);
                              saved_reg_bp[-0x24e] = saved_reg_bp[-0x24e] + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + saved_reg_bp[-0x24f] + -0x1f) &
                                  0x80) == 0x80) &&
                                (((*(byte *)(saved_reg_bp + -0x24b) & 2) != 0 ||
                                 ((*(byte *)(saved_reg_bp + -0x24d) & 2) != 0)))) &&
                               (p_pixel_plane_22 = (byte *)((int)saved_reg_bp + saved_reg_bp[-0x24f] + -0x49d),
                               (int)(uint)*p_pixel_plane_22 < saved_reg_bp[-0x248])) {
                              *p_pixel_plane_22 = *(byte *)(saved_reg_bp + -0x248);
                              saved_reg_bp[-0x24e] = saved_reg_bp[-0x24e] + 1;
                            }
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + saved_reg_bp[-0x24f] + 1) & 0x80
                                 ) == 0x80) &&
                               ((((((saved_reg_bp[-0x24b] & 4U) != 0 ||
                                   ((*(byte *)(saved_reg_bp + -0x249) & 4) != 0)) ||
                                  ((saved_reg_bp[-0x24b] & 8U) != 0)) ||
                                 (((*(byte *)(saved_reg_bp + -0x249) & 2) != 0 ||
                                  ((*(byte *)(saved_reg_bp + -0x24d) & 4) != 0)))) &&
                                (p_pixel_plane_22 = (byte *)((int)saved_reg_bp + saved_reg_bp[-0x24f] + -0x47d),
                                (int)(uint)*p_pixel_plane_22 < saved_reg_bp[-0x248])))) {
                              *p_pixel_plane_22 = *(byte *)(saved_reg_bp + -0x248);
                              saved_reg_bp[-0x24e] = saved_reg_bp[-0x24e] + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + saved_reg_bp[-0x24f] + 0x21) &
                                  0x80) == 0x80) &&
                                (((*(byte *)(saved_reg_bp + -0x249) & 8) != 0 ||
                                 ((*(byte *)(saved_reg_bp + -0x24d) & 8) != 0)))) &&
                               (p_pixel_plane_22 = (byte *)((int)saved_reg_bp + saved_reg_bp[-0x24f] + -0x45d),
                               (int)(uint)*p_pixel_plane_22 < saved_reg_bp[-0x248])) {
                              *p_pixel_plane_22 = *(byte *)(saved_reg_bp + -0x248);
                              saved_reg_bp[-0x24e] = saved_reg_bp[-0x24e] + 1;
                            }
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + saved_reg_bp[-0x24f] + 0x20) &
                                 0x80) == 0x80) &&
                               ((((((saved_reg_bp[-0x24a] & 0x10U) != 0 ||
                                   ((*(byte *)(saved_reg_bp + -0x249) & 0x10) != 0)) ||
                                  ((saved_reg_bp[-0x24a] & 8U) != 0)) ||
                                 (((*(byte *)(saved_reg_bp + -0x249) & 0x20) != 0 ||
                                  ((*(byte *)(saved_reg_bp + -0x24d) & 0x10) != 0)))) &&
                                (p_pixel_plane_22 = (byte *)((int)saved_reg_bp + saved_reg_bp[-0x24f] + -0x45e),
                                (int)(uint)*p_pixel_plane_22 < saved_reg_bp[-0x248])))) {
                              *p_pixel_plane_22 = *(byte *)(saved_reg_bp + -0x248);
                              saved_reg_bp[-0x24e] = saved_reg_bp[-0x24e] + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + saved_reg_bp[-0x24f] + 0x1f) &
                                  0x80) == 0x80) &&
                                (((*(byte *)(saved_reg_bp + -0x24a) & 0x20) != 0 ||
                                 ((*(byte *)(saved_reg_bp + -0x24d) & 0x20) != 0)))) &&
                               (p_pixel_plane_22 = (byte *)((int)saved_reg_bp + saved_reg_bp[-0x24f] + -0x45f),
                               (int)(uint)*p_pixel_plane_22 < saved_reg_bp[-0x248])) {
                              *p_pixel_plane_22 = *(byte *)(saved_reg_bp + -0x248);
                              saved_reg_bp[-0x24e] = saved_reg_bp[-0x24e] + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + saved_reg_bp[-0x24f] + -1) &
                                  0x80) == 0x80) &&
                                (((((saved_reg_bp[-0x24c] & 0x40U) != 0 ||
                                   ((*(byte *)(saved_reg_bp + -0x24a) & 0x40) != 0)) ||
                                  ((saved_reg_bp[-0x24c] & 0x20U) != 0)) ||
                                 (((*(byte *)(saved_reg_bp + -0x24a) & 0x80) != 0 ||
                                  ((*(byte *)(saved_reg_bp + -0x24d) & 0x40) != 0)))))) &&
                               (p_pixel_plane_22 = (byte *)((int)saved_reg_bp + saved_reg_bp[-0x24f] + -0x47f),
                               (int)(uint)*p_pixel_plane_22 < saved_reg_bp[-0x248])) {
                              *p_pixel_plane_22 = *(byte *)(saved_reg_bp + -0x248);
                              saved_reg_bp[-0x24e] = saved_reg_bp[-0x24e] + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + saved_reg_bp[-0x24f] + -0x21) &
                                  0x80) == 0x80) &&
                                (((*(byte *)(saved_reg_bp + -0x24c) & 0x80) != 0 ||
                                 ((*(byte *)(saved_reg_bp + -0x24d) & 0x80) != 0)))) &&
                               (p_pixel_plane_22 = (byte *)((int)saved_reg_bp + saved_reg_bp[-0x24f] + -0x49f),
                               (int)(uint)*p_pixel_plane_22 < saved_reg_bp[-0x248])) {
                              *p_pixel_plane_22 = *(byte *)(saved_reg_bp + -0x248);
                              saved_reg_bp[-0x24e] = saved_reg_bp[-0x24e] + 1;
                            }
                            saved_reg_bp[-0x24f] = saved_reg_bp[-0x24f] + 1;
                            saved_reg_bp[-0x247] = saved_reg_bp[-0x247] + 1;
                          }
                          saved_reg_bp[-0x24f] = saved_reg_bp[-0x24f] + 2;
                          saved_reg_bp[-0x246] = saved_reg_bp[-0x246] + 1;
                        }
                      }
                      saved_reg_bp[-0x24f] = 0;
                      saved_reg_bp[-0x246] = 0;
                      while (saved_reg_bp[-0x246] < 0x20) {
                        saved_reg_bp[-0x247] = 0;
                        while (saved_reg_bp[-0x247] < 0x20) {
                          is_active_29 = *(byte *)((int)saved_reg_bp + saved_reg_bp[-0x24f] + -0x47e);
                          p_pixel_plane_22 = (byte *)(saved_reg_bp[-0x24f] + -0x6610);
                          if (*p_pixel_plane_22 < is_active_29) {
                            *p_pixel_plane_22 = is_active_29;
                          }
                          saved_reg_bp[-0x24f] = saved_reg_bp[-0x24f] + 1;
                          saved_reg_bp[-0x247] = saved_reg_bp[-0x247] + 1;
                        }
                        saved_reg_bp[-0x246] = saved_reg_bp[-0x246] + 1;
                      }
                    }
                  }
                  saved_reg_bp[-0x250] = saved_reg_bp[-0x250] + 1;
                }
                saved_reg_bp[-0x24e] = 1;
                while (saved_reg_bp[-0x24e] != 0) {
                  stack_word_2._0_1_ = 0;
                  stack_word_2._1_1_ = 0;
                  stack_word_4._0_1_ = 0;
                  stack_word_4._1_1_ = 0;
                  stack_word_6._0_1_ = (undefined1)word_val_60;
                  stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
                  word_val_60 = 0x119a;
                  stack_byte_7 = 0x34;
                  ui_main_menu_0960();
                  saved_reg_bp[-0x24e] = 0;
                  saved_reg_bp[-0x24f] = 0x21;
                  saved_reg_bp[-0x246] = 1;
                  while (saved_reg_bp[-0x246] < 0x1f) {
                    saved_reg_bp[-0x247] = 1;
                    while (saved_reg_bp[-0x247] < 0x1f) {
                      if (*(int *)0xda8 == 0) {
                        saved_reg_bp[-0x248] = *(byte *)(saved_reg_bp[-0x24f] + -0x6610) - 0x10;
                      }
                      else {
                        saved_reg_bp[-0x248] = *(byte *)(saved_reg_bp[-0x24f] + -0x6610) - 8;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + saved_reg_bp[-0x24f] + -0x20) & 0x80)
                           == 0x80) &&
                         (p_pixel_plane_22 = (byte *)(saved_reg_bp[-0x24f] + -0x6630),
                         (int)(uint)*p_pixel_plane_22 < saved_reg_bp[-0x248])) {
                        *p_pixel_plane_22 = *(byte *)(saved_reg_bp + -0x248);
                        saved_reg_bp[-0x24e] = saved_reg_bp[-0x24e] + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + saved_reg_bp[-0x24f] + -0x1f) & 0x80)
                           == 0x80) &&
                         (p_pixel_plane_22 = (byte *)(saved_reg_bp[-0x24f] + -0x662f),
                         (int)(uint)*p_pixel_plane_22 < saved_reg_bp[-0x248])) {
                        *p_pixel_plane_22 = *(byte *)(saved_reg_bp + -0x248);
                        saved_reg_bp[-0x24e] = saved_reg_bp[-0x24e] + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + saved_reg_bp[-0x24f] + 1) & 0x80) == 0
                          ) && (p_pixel_plane_22 = (byte *)(saved_reg_bp[-0x24f] + -0x660f),
                               (int)(uint)*p_pixel_plane_22 < saved_reg_bp[-0x248])) {
                        *p_pixel_plane_22 = *(byte *)(saved_reg_bp + -0x248);
                        saved_reg_bp[-0x24e] = saved_reg_bp[-0x24e] + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + saved_reg_bp[-0x24f] + 0x21) & 0x80)
                           == 0x80) &&
                         (p_pixel_plane_22 = (byte *)(saved_reg_bp[-0x24f] + -0x65ef),
                         (int)(uint)*p_pixel_plane_22 < saved_reg_bp[-0x248])) {
                        *p_pixel_plane_22 = *(byte *)(saved_reg_bp + -0x248);
                        saved_reg_bp[-0x24e] = saved_reg_bp[-0x24e] + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + saved_reg_bp[-0x24f] + 0x20) & 0x80)
                           == 0x80) &&
                         (p_pixel_plane_22 = (byte *)(saved_reg_bp[-0x24f] + -0x65f0),
                         (int)(uint)*p_pixel_plane_22 < saved_reg_bp[-0x248])) {
                        *p_pixel_plane_22 = *(byte *)(saved_reg_bp + -0x248);
                        saved_reg_bp[-0x24e] = saved_reg_bp[-0x24e] + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + saved_reg_bp[-0x24f] + 0x1f) & 0x80)
                           == 0x80) &&
                         (p_pixel_plane_22 = (byte *)(saved_reg_bp[-0x24f] + -0x65f1),
                         (int)(uint)*p_pixel_plane_22 < saved_reg_bp[-0x248])) {
                        *p_pixel_plane_22 = *(byte *)(saved_reg_bp + -0x248);
                        saved_reg_bp[-0x24e] = saved_reg_bp[-0x24e] + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + saved_reg_bp[-0x24f] + -1) & 0x80) ==
                           0) && (p_pixel_plane_22 = (byte *)(saved_reg_bp[-0x24f] + -0x6611),
                                 (int)(uint)*p_pixel_plane_22 < saved_reg_bp[-0x248])) {
                        *p_pixel_plane_22 = *(byte *)(saved_reg_bp + -0x248);
                        saved_reg_bp[-0x24e] = saved_reg_bp[-0x24e] + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + saved_reg_bp[-0x24f] + -0x21) & 0x80)
                           == 0x80) &&
                         (p_pixel_plane_22 = (byte *)(saved_reg_bp[-0x24f] + -0x6631),
                         (int)(uint)*p_pixel_plane_22 < saved_reg_bp[-0x248])) {
                        *p_pixel_plane_22 = *(byte *)(saved_reg_bp + -0x248);
                        saved_reg_bp[-0x24e] = saved_reg_bp[-0x24e] + 1;
                      }
                      saved_reg_bp[-0x24f] = saved_reg_bp[-0x24f] + 1;
                      saved_reg_bp[-0x247] = saved_reg_bp[-0x247] + 1;
                    }
LAB_119a_1cea:
                    saved_reg_bp[-0x24f] = saved_reg_bp[-0x24f] + 2;
                    saved_reg_bp[-0x246] = saved_reg_bp[-0x246] + 1;
                  }
                }
                return 1;
              }
              return 1;
            }
            saved_reg_bp[-0x247] = 0;
          }
        } while ((**(byte **)(saved_reg_bp + -0x243) & 0x82) != 0x82);
      } while (0xf < saved_reg_bp[-0x250]);
      coord_val_19 = saved_reg_bp[-0x250] * 2;
      *(int *)(coord_val_19 + -0x48a8) = saved_reg_bp[-0x247];
      coord_val_18 = saved_reg_bp[-0x246];
      *(int *)(coord_val_19 + -0x4888) = coord_val_18;
      *(undefined2 *)(coord_val_19 + -0x4868) = 8;
      coord_val_54 = *(int *)0xda8;
      saved_reg_bp[-10] = coord_val_19 + -0x4868;
      saved_reg_bp[-9] = 0x34bd;
      if (coord_val_54 != 0) break;
      stack_word_4 = saved_reg_bp + -0x244;
      stack_byte_7 = (byte)((uint)(saved_reg_bp + -0x245) >> 8);
      stack_word_6._0_1_ = word_val_7;
      stack_word_6._1_1_ = is_active_15;
      stack_word_2._0_1_ = word_val_7;
      stack_word_2._1_1_ = is_active_15;
      coord_val_18 = fonts_0505(word_val_60,0x5a,(char)saved_reg_bp[-0x247],(char)saved_reg_bp[-0x246],
                             (char)(saved_reg_bp + -0x245));
      word_val_60 = 0x21c2;
      if (coord_val_18 == 0) {
        *(undefined2 *)(saved_reg_bp[-0x250] * 2 + -0x4868) = 0;
      }
    }
code_r0x00012ee2:
    stack_byte_7 = (byte)((uint)coord_val_18 >> 8);
  } while( true );
switchD_1000_f905_caseD_e:
  while (saved_reg_bp[-0x44] < 0x14) {
    coord_val_18 = *(int *)(saved_reg_bp[-0x44] * 2 + -0x32bc);
    if (-1 < coord_val_18) {
      saved_reg_bp[-0x46] = coord_val_18;
      saved_reg_bp[-0x49] = coord_val_18;
      is_active_63 = false;
      if (*(int *)0xcd40 == 0x34bd) {
        is_active_63 = coord_val_18 * 0x132 + 0x220 == *(int *)0xcd3e;
      }
      if (is_active_63) {
        saved_reg_bp[-0x4a] = 1;
        stack_word_2._0_1_ = (undefined1)*(undefined2 *)0xcd40;
        stack_word_2._1_1_ = (byte)((uint)*(undefined2 *)0xcd40 >> 8);
        stack_word_4._0_1_ = (undefined1)*(undefined2 *)0xcd3e;
        stack_word_4._1_1_ = (byte)((uint)*(undefined2 *)0xcd3e >> 8);
        stack_word_6._0_1_ = (undefined1)word_val_60;
        stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
        stack_byte_7 = 0x57;
        flightplan_1a8a();
        stack_word_2._0_1_ = 0;
        stack_word_2._1_1_ = 0;
        stack_word_4._0_1_ = 1;
        stack_word_4._1_1_ = 0;
        stack_word_6._0_1_ = 10;
        stack_word_6._1_1_ = 0;
        stack_byte_7 = 0;
        coord_val_18 = saved_reg_bp[-0x44] * 8;
        word_val_60 = *(undefined2 *)(coord_val_18 + 0x1a36);
        word_val_57 = *(undefined2 *)(coord_val_18 + 0x1a34);
        saved_reg_bp[-6] = 0x34bd;
        ui_control_invalidate(0x13f2,word_val_57,word_val_60,0x1d,7,0xf);
        stack_word_2._0_1_ = 0;
        stack_word_2._1_1_ = 0;
        stack_word_4._0_1_ = 0xf;
        stack_word_4._1_1_ = 0;
        stack_word_6._0_1_ = 7;
        stack_word_6._1_1_ = 0;
        stack_byte_7 = 0;
        ui_control_invalidate(8000,(char)*(undefined2 *)(coord_val_18 + 0x1a38),
                      (char)*(undefined2 *)(coord_val_18 + 0x1a3a),0x1d);
      }
      else {
        stack_word_2._0_1_ = 0;
        stack_word_2._1_1_ = 0;
        stack_word_4._0_1_ = 0;
        stack_word_4._1_1_ = 0;
        stack_word_6._0_1_ = 10;
        stack_word_6._1_1_ = 0;
        stack_byte_7 = 0;
        coord_val_18 = saved_reg_bp[-0x44] * 8;
        word_val_57 = *(undefined2 *)(coord_val_18 + 0x1a36);
        word_val_58 = *(undefined2 *)(coord_val_18 + 0x1a34);
        saved_reg_bp[-5] = 0x34bd;
        ui_control_invalidate(word_val_60,word_val_58,word_val_57,0x1d,7,0xc);
        stack_word_2._0_1_ = 0;
        stack_word_2._1_1_ = 0;
        stack_word_4._0_1_ = 0xc;
        stack_word_4._1_1_ = 0;
        stack_word_6._0_1_ = 7;
        stack_word_6._1_1_ = 0;
        stack_byte_7 = 0;
        ui_control_invalidate(8000,(char)*(undefined2 *)(coord_val_18 + 0x1a38),
                      (char)*(undefined2 *)(coord_val_18 + 0x1a3a),0x1d);
      }
      coord_val_18 = saved_reg_bp[-0x46] * 0x132;
      stack_word_4 = (int *)(coord_val_18 + 0x220);
      stack_word_2._0_1_ = 0xbd;
      stack_word_2._1_1_ = 0x34;
      coord_val_54 = *(char *)(coord_val_18 + 0x34f) * 4;
      word_val_60 = *(undefined2 *)(coord_val_54 + 0x928);
      stack_word_6._0_1_ = (undefined1)word_val_60;
      stack_word_6._1_1_ = (byte)((uint)word_val_60 >> 8);
      stack_byte_7 = (byte)((uint)*(undefined2 *)(coord_val_54 + 0x926) >> 8);
      saved_reg_bp[-4] = 0x34bd;
      waypoints_00be(8000,saved_reg_bp + -0x43);
      stack_word_2._0_1_ = 0;
      stack_word_2._1_1_ = 0;
      stack_word_4._0_1_ = 0xb;
      stack_word_4._1_1_ = 0;
      stack_byte_7 = (byte)((uint)(saved_reg_bp + -0x43) >> 8);
      p_flags_val_23 = (undefined2 *)(saved_reg_bp[-0x44] * 8 + 0x1a34);
      word_val_60 = *(undefined2 *)(saved_reg_bp[-0x44] * 8 + 0x1a36);
      word_val_57 = *p_flags_val_23;
      saved_reg_bp[-2] = (int)p_flags_val_23;
      saved_reg_bp[-1] = 0x34bd;
      stack_word_6._0_1_ = word_val_7;
      stack_word_6._1_1_ = is_active_15;
      ui_control_invalidate(0x2696,word_val_57,word_val_60,0x1d,9,1,6,(char)(saved_reg_bp + -0x43));
      coord_val_18 = *(char *)(coord_val_18 + 0x350) * 4;
      word_val_60 = *(undefined2 *)(coord_val_18 + 0x972);
      stack_word_2._0_1_ = (undefined1)word_val_60;
      stack_word_2._1_1_ = (byte)((uint)word_val_60 >> 8);
      word_val_60 = *(undefined2 *)(coord_val_18 + 0x970);
      stack_word_4._0_1_ = (undefined1)word_val_60;
      stack_word_4._1_1_ = (byte)((uint)word_val_60 >> 8);
      stack_byte_7 = 10;
      stack_word_6._0_1_ = (undefined1)arg_param_7;
      stack_word_6._1_1_ = arg_param_7._1_1_;
      waypoints_00be(8000,(char)(saved_reg_bp + -0x43));
      stack_word_2._0_1_ = 0;
      stack_word_2._1_1_ = 0;
      stack_word_4._0_1_ = 0xb;
      stack_word_4._1_1_ = 0;
      stack_byte_7 = (byte)((uint)(saved_reg_bp + -0x43) >> 8);
      word_val_60 = 8000;
      stack_word_6._0_1_ = word_val_7;
      stack_word_6._1_1_ = is_active_15;
      ui_control_invalidate(0x2696,*(undefined2 *)(saved_reg_bp[-2] + 4),*(undefined2 *)(saved_reg_bp[-2] + 6),0x1d,
                    9,1,6,(char)(saved_reg_bp + -0x43));
    }
    saved_reg_bp[-0x44] = saved_reg_bp[-0x44] + 1;
  }
  stack_word_2._0_1_ = 0;
  stack_word_2._1_1_ = 0;
  stack_word_4._0_1_ = 0;
  stack_word_4._1_1_ = 0;
  stack_word_6._0_1_ = 9;
  stack_word_6._1_1_ = 0;
  stack_byte_7 = 0;
  word_val_59 = ui_control_invalidate(word_val_60,(char)uRam00036768,(char)uRam0003676a,0x1d);
  *(undefined2 *)0x7e0 = 0;
  if (saved_reg_bp[-0x4a] == 0) {
    coord_val_18 = saved_reg_bp[-0x49];
    *(int *)0xcd42 = coord_val_18;
    *(undefined2 *)0xcd40 = 0x34bd;
    *(int *)0xcd3e = coord_val_18 * 0x132 + 0x220;
    stack_word_2._0_1_ = (undefined1)saved_reg_bp[-0x49];
    stack_word_2._1_1_ = (byte)((uint)saved_reg_bp[-0x49] >> 8);
    stack_word_4._0_1_ = 0x40;
    stack_word_4._1_1_ = 0x1f;
    stack_word_6._0_1_ = 0x9c;
    stack_word_6._1_1_ = 0x59;
    flightplan_320b();
    stack_word_2._0_1_ = 0xf2;
    stack_word_2._1_1_ = 0x13;
    stack_word_4._0_1_ = 0xa3;
    stack_word_4._1_1_ = 0x59;
    word_val_59 = flightplan_1623();
  }
  return word_val_59;
switchD_1000_f905_caseD_12:
  while( true ) {
    if (is_active_63 == (int)p_flags_val_25 < 0) {
      return word_val_17;
    }
    p_text_cursor_24 = (char *)((char)saved_reg_bp[7] * 0xe0 + 0x1f94 + word_val_17 * 0xe);
    char_code_14 = *p_text_cursor_24;
    saved_reg_bp[-1] = (int)p_text_cursor_24;
    if (char_code_14 == '\0') break;
    saved_reg_bp[-0x32] = saved_reg_bp[-0x32] + 1;
    word_val_17 = saved_reg_bp[-0x32];
    is_active_63 = SBORROW2(word_val_17,0x10);
    p_flags_val_25 = (uint *)(word_val_17 - 0x10);
  }
  g_ui_active_control_count = g_ui_active_control_count + 1;
  *p_text_cursor_24 = '\x01';
  *(int *)(p_text_cursor_24 + 2) = saved_reg_bp[3];
  *(int *)(p_text_cursor_24 + 4) = saved_reg_bp[4];
  *(int *)(p_text_cursor_24 + 6) = saved_reg_bp[5];
  *(int *)(p_text_cursor_24 + 8) = saved_reg_bp[6];
  stack_word_2._0_1_ = 0;
  stack_word_2._1_1_ = 0x10;
  stack_word_4._0_1_ = 0x98;
  stack_word_4._1_1_ = 0x83;
  word_val_64 = preferences_0008();
  coord_val_18 = saved_reg_bp[-1];
  *(undefined2 *)(coord_val_18 + 0xc) = (int)((ulong)word_val_64 >> 0x10);
  *(uint *)(coord_val_18 + 10) = (uint)word_val_64;
  return (uint)word_val_64;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Default no-op UI control message handler (near at 1f40:0bf4)
 *
 * Default fallback handler for unhandled UI control messages and events. Performs no action and returns cleanly.
 *
 * @param void
 * @return void
 */

void ui_control_default_handler(void)

{
  return;
}



// -------------------------------------------------------------

// Failed to decompile function: CODE_14_far_0C32 at 1f40:0c40

// Failed to decompile function: CODE_14_near_0C33 at 1f40:0c41

// -------------------------------------------------------------

/**
 * @brief Calculate layout bounding rectangle for icon/thumbnail button (type 1) (far export) (far at 1f40:0d6a)
 *
 * Calculates layout dimensions for icon/thumbnail buttons, applying 1-pixel interior padding and updating control bounding box if changed.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to icon button UI control
 * @return bool
 */

bool ui_layout_icon_button(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  bool is_active_4;
  bool is_active_5;
  undefined2 stack_word_18;
  undefined2 stack_word_16;
  
  word_val_3 = 8000;
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  stack_word_18 = *(int *)(coord_val_1 + 0x20) + 1;
  if (stack_word_18 < *(int *)(coord_val_1 + 0x32)) {
    stack_word_18 = *(int *)(coord_val_1 + 0x32);
  }
  stack_word_16 = *(int *)(coord_val_1 + 0x22) + 1;
  if (stack_word_16 < *(int *)(coord_val_1 + 0x34)) {
    stack_word_16 = *(int *)(coord_val_1 + 0x34);
  }
  is_active_4 = *(int *)(coord_val_1 + 0x12) + stack_word_18 != *(int *)(coord_val_1 + 0x16);
  if (is_active_4) {
    word_val_3 = 0x1718;
    ui_controls_0185(8000,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x16) = *(int *)(coord_val_1 + 0x12) + stack_word_18;
  }
  is_active_5 = *(int *)(coord_val_1 + 0x14) + stack_word_16 != *(int *)(coord_val_1 + 0x18);
  if (is_active_5) {
    ui_controls_0185(word_val_3,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x18) = *(int *)(coord_val_1 + 0x14) + stack_word_16;
  }
  return is_active_5 || is_active_4;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate layout bounding rectangle for icon/thumbnail button (type 1) (near implementation) (near at 1f40:0d6b)
 *
 * Calculates layout dimensions for icon/thumbnail buttons, applying 1-pixel interior padding and updating control bounding box if changed.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to icon button UI control
 * @return bool
 */

bool ui_layout_icon_button_near(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  bool is_active_4;
  bool is_active_5;
  undefined2 stack_word_18;
  undefined2 stack_word_16;
  
  word_val_3 = 8000;
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  stack_word_18 = *(int *)(coord_val_1 + 0x20) + 1;
  if (stack_word_18 < *(int *)(coord_val_1 + 0x32)) {
    stack_word_18 = *(int *)(coord_val_1 + 0x32);
  }
  stack_word_16 = *(int *)(coord_val_1 + 0x22) + 1;
  if (stack_word_16 < *(int *)(coord_val_1 + 0x34)) {
    stack_word_16 = *(int *)(coord_val_1 + 0x34);
  }
  is_active_4 = *(int *)(coord_val_1 + 0x12) + stack_word_18 != *(int *)(coord_val_1 + 0x16);
  if (is_active_4) {
    word_val_3 = 0x1718;
    ui_controls_0185(8000,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x16) = *(int *)(coord_val_1 + 0x12) + stack_word_18;
  }
  is_active_5 = *(int *)(coord_val_1 + 0x14) + stack_word_16 != *(int *)(coord_val_1 + 0x18);
  if (is_active_5) {
    ui_controls_0185(word_val_3,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x18) = *(int *)(coord_val_1 + 0x14) + stack_word_16;
  }
  return is_active_5 || is_active_4;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate layout bounding rectangle for standard push button (type 2) (far export) (far at 1f40:0e44)
 *
 * Calculates layout dimensions for standard push buttons, applying 2-pixel interior padding and updating control bounding box if changed.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to push button UI control
 * @return bool
 */

bool ui_layout_standard_button(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  bool is_active_4;
  bool is_active_5;
  undefined2 stack_word_18;
  undefined2 stack_word_16;
  
  word_val_3 = 8000;
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  stack_word_18 = *(int *)(coord_val_1 + 0x20) + 2;
  if (stack_word_18 < *(int *)(coord_val_1 + 0x32)) {
    stack_word_18 = *(int *)(coord_val_1 + 0x32);
  }
  stack_word_16 = *(int *)(coord_val_1 + 0x22) + 2;
  if (stack_word_16 < *(int *)(coord_val_1 + 0x34)) {
    stack_word_16 = *(int *)(coord_val_1 + 0x34);
  }
  is_active_4 = *(int *)(coord_val_1 + 0x12) + stack_word_18 != *(int *)(coord_val_1 + 0x16);
  if (is_active_4) {
    word_val_3 = 0x1718;
    ui_controls_0185(8000,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x16) = *(int *)(coord_val_1 + 0x12) + stack_word_18;
  }
  is_active_5 = *(int *)(coord_val_1 + 0x14) + stack_word_16 != *(int *)(coord_val_1 + 0x18);
  if (is_active_5) {
    ui_controls_0185(word_val_3,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x18) = *(int *)(coord_val_1 + 0x14) + stack_word_16;
  }
  return is_active_5 || is_active_4;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate layout bounding rectangle for standard push button (type 2) (near implementation) (near at 1f40:0e45)
 *
 * Calculates layout dimensions for standard push buttons, applying 2-pixel interior padding and updating control bounding box if changed.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to push button UI control
 * @return bool
 */

bool ui_layout_standard_button_near(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  bool is_active_4;
  bool is_active_5;
  undefined2 stack_word_18;
  undefined2 stack_word_16;
  
  word_val_3 = 8000;
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  stack_word_18 = *(int *)(coord_val_1 + 0x20) + 2;
  if (stack_word_18 < *(int *)(coord_val_1 + 0x32)) {
    stack_word_18 = *(int *)(coord_val_1 + 0x32);
  }
  stack_word_16 = *(int *)(coord_val_1 + 0x22) + 2;
  if (stack_word_16 < *(int *)(coord_val_1 + 0x34)) {
    stack_word_16 = *(int *)(coord_val_1 + 0x34);
  }
  is_active_4 = *(int *)(coord_val_1 + 0x12) + stack_word_18 != *(int *)(coord_val_1 + 0x16);
  if (is_active_4) {
    word_val_3 = 0x1718;
    ui_controls_0185(8000,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x16) = *(int *)(coord_val_1 + 0x12) + stack_word_18;
  }
  is_active_5 = *(int *)(coord_val_1 + 0x14) + stack_word_16 != *(int *)(coord_val_1 + 0x18);
  if (is_active_5) {
    ui_controls_0185(word_val_3,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x18) = *(int *)(coord_val_1 + 0x14) + stack_word_16;
  }
  return is_active_5 || is_active_4;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate layout bounding rectangle for checkbox/radio button (type 3) (far export) (far at 1f40:0f24)
 *
 * Calculates layout dimensions for checkbox and radio button controls, enforcing minimum 16x15 pixel dimensions.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to checkbox UI control
 * @return bool
 */

bool ui_layout_checkbox(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  bool is_active_4;
  bool is_active_5;
  undefined2 stack_word_18;
  undefined2 stack_word_16;
  
  word_val_3 = 8000;
  stack_word_18 = 0x10;
  stack_word_16 = 0xf;
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  if (0x10 < *(int *)(coord_val_1 + 0x32)) {
    stack_word_18 = *(int *)(coord_val_1 + 0x32);
  }
  if (0xf < *(int *)(coord_val_1 + 0x34)) {
    stack_word_16 = *(int *)(coord_val_1 + 0x34);
  }
  is_active_4 = *(int *)(coord_val_1 + 0x12) + stack_word_18 != *(int *)(coord_val_1 + 0x16);
  if (is_active_4) {
    word_val_3 = 0x1718;
    ui_controls_0185(8000,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x16) = *(int *)(coord_val_1 + 0x12) + stack_word_18;
  }
  is_active_5 = *(int *)(coord_val_1 + 0x14) + stack_word_16 != *(int *)(coord_val_1 + 0x18);
  if (is_active_5) {
    ui_controls_0185(word_val_3,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x18) = *(int *)(coord_val_1 + 0x14) + stack_word_16;
  }
  return is_active_5 || is_active_4;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate layout bounding rectangle for checkbox/radio button (type 3) (near implementation) (near at 1f40:0f25)
 *
 * Calculates layout dimensions for checkbox and radio button controls, enforcing minimum 16x15 pixel dimensions.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to checkbox UI control
 * @return bool
 */

bool ui_layout_checkbox_near(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  bool is_active_4;
  bool is_active_5;
  undefined2 stack_word_18;
  undefined2 stack_word_16;
  
  word_val_3 = 8000;
  stack_word_18 = 0x10;
  stack_word_16 = 0xf;
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  if (0x10 < *(int *)(coord_val_1 + 0x32)) {
    stack_word_18 = *(int *)(coord_val_1 + 0x32);
  }
  if (0xf < *(int *)(coord_val_1 + 0x34)) {
    stack_word_16 = *(int *)(coord_val_1 + 0x34);
  }
  is_active_4 = *(int *)(coord_val_1 + 0x12) + stack_word_18 != *(int *)(coord_val_1 + 0x16);
  if (is_active_4) {
    word_val_3 = 0x1718;
    ui_controls_0185(8000,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x16) = *(int *)(coord_val_1 + 0x12) + stack_word_18;
  }
  is_active_5 = *(int *)(coord_val_1 + 0x14) + stack_word_16 != *(int *)(coord_val_1 + 0x18);
  if (is_active_5) {
    ui_controls_0185(word_val_3,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x18) = *(int *)(coord_val_1 + 0x14) + stack_word_16;
  }
  return is_active_5 || is_active_4;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate layout bounding rectangle for toggle button (type 4) (far export) (far at 1f40:0ff3)
 *
 * Calculates layout dimensions for latching toggle buttons, applying 2-pixel interior padding and updating control bounding box if changed.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to toggle button UI control
 * @return bool
 */

bool ui_layout_toggle_button(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  bool is_active_4;
  bool is_active_5;
  undefined2 stack_word_18;
  undefined2 stack_word_16;
  
  word_val_3 = 8000;
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  stack_word_18 = *(int *)(coord_val_1 + 0x20) + 2;
  if (stack_word_18 < *(int *)(coord_val_1 + 0x32)) {
    stack_word_18 = *(int *)(coord_val_1 + 0x32);
  }
  stack_word_16 = *(int *)(coord_val_1 + 0x22) + 2;
  if (stack_word_16 < *(int *)(coord_val_1 + 0x34)) {
    stack_word_16 = *(int *)(coord_val_1 + 0x34);
  }
  is_active_4 = *(int *)(coord_val_1 + 0x12) + stack_word_18 != *(int *)(coord_val_1 + 0x16);
  if (is_active_4) {
    word_val_3 = 0x1718;
    ui_controls_0185(8000,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x16) = *(int *)(coord_val_1 + 0x12) + stack_word_18;
  }
  is_active_5 = *(int *)(coord_val_1 + 0x14) + stack_word_16 != *(int *)(coord_val_1 + 0x18);
  if (is_active_5) {
    ui_controls_0185(word_val_3,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x18) = *(int *)(coord_val_1 + 0x14) + stack_word_16;
  }
  return is_active_5 || is_active_4;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate layout bounding rectangle for toggle button (type 4) (near implementation) (near at 1f40:0ff4)
 *
 * Calculates layout dimensions for latching toggle buttons, applying 2-pixel interior padding and updating control bounding box if changed.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to toggle button UI control
 * @return bool
 */

bool ui_layout_toggle_button_near(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  bool is_active_4;
  bool is_active_5;
  undefined2 stack_word_18;
  undefined2 stack_word_16;
  
  word_val_3 = 8000;
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  stack_word_18 = *(int *)(coord_val_1 + 0x20) + 2;
  if (stack_word_18 < *(int *)(coord_val_1 + 0x32)) {
    stack_word_18 = *(int *)(coord_val_1 + 0x32);
  }
  stack_word_16 = *(int *)(coord_val_1 + 0x22) + 2;
  if (stack_word_16 < *(int *)(coord_val_1 + 0x34)) {
    stack_word_16 = *(int *)(coord_val_1 + 0x34);
  }
  is_active_4 = *(int *)(coord_val_1 + 0x12) + stack_word_18 != *(int *)(coord_val_1 + 0x16);
  if (is_active_4) {
    word_val_3 = 0x1718;
    ui_controls_0185(8000,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x16) = *(int *)(coord_val_1 + 0x12) + stack_word_18;
  }
  is_active_5 = *(int *)(coord_val_1 + 0x14) + stack_word_16 != *(int *)(coord_val_1 + 0x18);
  if (is_active_5) {
    ui_controls_0185(word_val_3,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x18) = *(int *)(coord_val_1 + 0x14) + stack_word_16;
  }
  return is_active_5 || is_active_4;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate layout bounding rectangle for group box/frame panel (type 5) (far export) (far at 1f40:10c8)
 *
 * Calculates layout dimensions for group boxes and frame panels, applying 4-pixel margins and checking child control bounds.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to group frame UI control
 * @return bool
 */

bool ui_layout_group_frame(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  bool is_active_4;
  bool is_active_5;
  undefined2 stack_word_18;
  undefined2 stack_word_16;
  
  word_val_3 = 8000;
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  stack_word_18 = *(int *)(coord_val_1 + 0x20) + 6;
  if (stack_word_18 < *(int *)(coord_val_1 + 0x32)) {
    stack_word_18 = *(int *)(coord_val_1 + 0x32);
  }
  stack_word_16 = *(int *)(coord_val_1 + 0x22) + 0x19;
  if (stack_word_16 < *(int *)(coord_val_1 + 0x34)) {
    stack_word_16 = *(int *)(coord_val_1 + 0x34);
  }
  is_active_4 = *(int *)(coord_val_1 + 0x12) + stack_word_18 != *(int *)(coord_val_1 + 0x16);
  if (is_active_4) {
    word_val_3 = 0x1718;
    ui_controls_0185(8000,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x16) = *(int *)(coord_val_1 + 0x12) + stack_word_18;
  }
  is_active_5 = *(int *)(coord_val_1 + 0x14) + stack_word_16 != *(int *)(coord_val_1 + 0x18);
  if (is_active_5) {
    ui_controls_0185(word_val_3,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x18) = *(int *)(coord_val_1 + 0x14) + stack_word_16;
  }
  *(int *)(coord_val_1 + 0x26) = *(int *)(coord_val_1 + 0x14) + 0xc;
  *(int *)(coord_val_1 + 0x2a) = *(int *)(coord_val_1 + 0x18) + -0xc;
  return is_active_5 || is_active_4;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate layout bounding rectangle for group box/frame panel (type 5) (near implementation) (near at 1f40:10c9)
 *
 * Calculates layout dimensions for group boxes and frame panels, applying 4-pixel margins and checking child control bounds.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to group frame UI control
 * @return bool
 */

bool ui_layout_group_frame_near(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  bool is_active_4;
  bool is_active_5;
  undefined2 stack_word_18;
  undefined2 stack_word_16;
  
  word_val_3 = 8000;
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  stack_word_18 = *(int *)(coord_val_1 + 0x20) + 6;
  if (stack_word_18 < *(int *)(coord_val_1 + 0x32)) {
    stack_word_18 = *(int *)(coord_val_1 + 0x32);
  }
  stack_word_16 = *(int *)(coord_val_1 + 0x22) + 0x19;
  if (stack_word_16 < *(int *)(coord_val_1 + 0x34)) {
    stack_word_16 = *(int *)(coord_val_1 + 0x34);
  }
  is_active_4 = *(int *)(coord_val_1 + 0x12) + stack_word_18 != *(int *)(coord_val_1 + 0x16);
  if (is_active_4) {
    word_val_3 = 0x1718;
    ui_controls_0185(8000,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x16) = *(int *)(coord_val_1 + 0x12) + stack_word_18;
  }
  is_active_5 = *(int *)(coord_val_1 + 0x14) + stack_word_16 != *(int *)(coord_val_1 + 0x18);
  if (is_active_5) {
    ui_controls_0185(word_val_3,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x18) = *(int *)(coord_val_1 + 0x14) + stack_word_16;
  }
  *(int *)(coord_val_1 + 0x26) = *(int *)(coord_val_1 + 0x14) + 0xc;
  *(int *)(coord_val_1 + 0x2a) = *(int *)(coord_val_1 + 0x18) + -0xc;
  return is_active_5 || is_active_4;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate layout bounding rectangle for static text label (type 6) (far export) (far at 1f40:11c1)
 *
 * Calculates layout dimensions for static text labels, applying 4-pixel margin and measuring text caption bounds.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to static label UI control
 * @return bool
 */

bool ui_layout_static_label(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  bool is_active_4;
  undefined2 stack_word_18;
  undefined2 stack_word_16;
  
  word_val_3 = 8000;
  is_active_4 = false;
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  if (*(int *)(coord_val_1 + 0x1e) != 0 || *(int *)(coord_val_1 + 0x1c) != 0) {
    stack_word_18 = *(int *)(coord_val_1 + 0x20) + 4;
    if (stack_word_18 < *(int *)(coord_val_1 + 0x32)) {
      stack_word_18 = *(int *)(coord_val_1 + 0x32);
    }
    stack_word_16 = *(int *)(coord_val_1 + 0x22) + 4;
    if (stack_word_16 < *(int *)(coord_val_1 + 0x34)) {
      stack_word_16 = *(int *)(coord_val_1 + 0x34);
    }
    is_active_4 = *(int *)(coord_val_1 + 0x12) + stack_word_18 != *(int *)(coord_val_1 + 0x16);
    if (is_active_4) {
      word_val_3 = 0x1718;
      ui_controls_0185(8000,coord_val_1,word_val_2,0);
      *(int *)(coord_val_1 + 0x16) = *(int *)(coord_val_1 + 0x12) + stack_word_18;
    }
    if (*(int *)(coord_val_1 + 0x14) + stack_word_16 != *(int *)(coord_val_1 + 0x18)) {
      ui_controls_0185(word_val_3,coord_val_1,word_val_2,0);
      *(int *)(coord_val_1 + 0x18) = *(int *)(coord_val_1 + 0x14) + stack_word_16;
      is_active_4 = true;
    }
  }
  return is_active_4;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate layout bounding rectangle for static text label (type 6) (near implementation) (near at 1f40:11c2)
 *
 * Calculates layout dimensions for static text labels, applying 4-pixel margin and measuring text caption bounds.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to static label UI control
 * @return bool
 */

bool ui_layout_static_label_near(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  bool is_active_4;
  undefined2 stack_word_18;
  undefined2 stack_word_16;
  
  word_val_3 = 8000;
  is_active_4 = false;
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  if (*(int *)(coord_val_1 + 0x1e) != 0 || *(int *)(coord_val_1 + 0x1c) != 0) {
    stack_word_18 = *(int *)(coord_val_1 + 0x20) + 4;
    if (stack_word_18 < *(int *)(coord_val_1 + 0x32)) {
      stack_word_18 = *(int *)(coord_val_1 + 0x32);
    }
    stack_word_16 = *(int *)(coord_val_1 + 0x22) + 4;
    if (stack_word_16 < *(int *)(coord_val_1 + 0x34)) {
      stack_word_16 = *(int *)(coord_val_1 + 0x34);
    }
    is_active_4 = *(int *)(coord_val_1 + 0x12) + stack_word_18 != *(int *)(coord_val_1 + 0x16);
    if (is_active_4) {
      word_val_3 = 0x1718;
      ui_controls_0185(8000,coord_val_1,word_val_2,0);
      *(int *)(coord_val_1 + 0x16) = *(int *)(coord_val_1 + 0x12) + stack_word_18;
    }
    if (*(int *)(coord_val_1 + 0x14) + stack_word_16 != *(int *)(coord_val_1 + 0x18)) {
      ui_controls_0185(word_val_3,coord_val_1,word_val_2,0);
      *(int *)(coord_val_1 + 0x18) = *(int *)(coord_val_1 + 0x14) + stack_word_16;
      is_active_4 = true;
    }
  }
  return is_active_4;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate layout bounding rectangle for editable text field (type 7) (far export) (far at 1f40:12a3)
 *
 * Calculates layout dimensions for single-line editable text entry fields, applying 4-pixel padding and text extent margins.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to text field UI control
 * @return bool
 */

bool ui_layout_text_field(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  bool is_active_4;
  undefined2 stack_word_18;
  undefined2 stack_word_16;
  
  word_val_3 = 8000;
  is_active_4 = false;
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  if (*(int *)(coord_val_1 + 0x1e) != 0 || *(int *)(coord_val_1 + 0x1c) != 0) {
    stack_word_18 = *(int *)(coord_val_1 + 0x20) + 4;
    if (stack_word_18 < *(int *)(coord_val_1 + 0x32)) {
      stack_word_18 = *(int *)(coord_val_1 + 0x32);
    }
    stack_word_16 = *(int *)(coord_val_1 + 0x22) + 4;
    if (stack_word_16 < *(int *)(coord_val_1 + 0x34)) {
      stack_word_16 = *(int *)(coord_val_1 + 0x34);
    }
    is_active_4 = *(int *)(coord_val_1 + 0x12) + stack_word_18 != *(int *)(coord_val_1 + 0x16);
    if (is_active_4) {
      word_val_3 = 0x1718;
      ui_controls_0185(8000,coord_val_1,word_val_2,0);
      *(int *)(coord_val_1 + 0x16) = *(int *)(coord_val_1 + 0x12) + stack_word_18;
    }
    if (*(int *)(coord_val_1 + 0x14) + stack_word_16 != *(int *)(coord_val_1 + 0x18)) {
      ui_controls_0185(word_val_3,coord_val_1,word_val_2,0);
      *(int *)(coord_val_1 + 0x18) = *(int *)(coord_val_1 + 0x14) + stack_word_16;
      is_active_4 = true;
    }
  }
  return is_active_4;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate layout bounding rectangle for editable text field (type 7) (near implementation) (near at 1f40:12a4)
 *
 * Calculates layout dimensions for single-line editable text entry fields, applying 4-pixel padding and text extent margins.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to text field UI control
 * @return bool
 */

bool ui_layout_text_field_near(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  bool is_active_4;
  undefined2 stack_word_18;
  undefined2 stack_word_16;
  
  word_val_3 = 8000;
  is_active_4 = false;
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  if (*(int *)(coord_val_1 + 0x1e) != 0 || *(int *)(coord_val_1 + 0x1c) != 0) {
    stack_word_18 = *(int *)(coord_val_1 + 0x20) + 4;
    if (stack_word_18 < *(int *)(coord_val_1 + 0x32)) {
      stack_word_18 = *(int *)(coord_val_1 + 0x32);
    }
    stack_word_16 = *(int *)(coord_val_1 + 0x22) + 4;
    if (stack_word_16 < *(int *)(coord_val_1 + 0x34)) {
      stack_word_16 = *(int *)(coord_val_1 + 0x34);
    }
    is_active_4 = *(int *)(coord_val_1 + 0x12) + stack_word_18 != *(int *)(coord_val_1 + 0x16);
    if (is_active_4) {
      word_val_3 = 0x1718;
      ui_controls_0185(8000,coord_val_1,word_val_2,0);
      *(int *)(coord_val_1 + 0x16) = *(int *)(coord_val_1 + 0x12) + stack_word_18;
    }
    if (*(int *)(coord_val_1 + 0x14) + stack_word_16 != *(int *)(coord_val_1 + 0x18)) {
      ui_controls_0185(word_val_3,coord_val_1,word_val_2,0);
      *(int *)(coord_val_1 + 0x18) = *(int *)(coord_val_1 + 0x14) + stack_word_16;
      is_active_4 = true;
    }
  }
  return is_active_4;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate layout bounding rectangle for combo dropdown control (type 8) (far export) (far at 1f40:1385)
 *
 * Calculates layout dimensions for combo dropdown controls, applying 8-pixel width and 6-pixel height padding for dropdown arrow button.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to combo dropdown UI control
 * @return bool
 */

bool ui_layout_combo_dropdown(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  bool is_active_4;
  undefined2 stack_word_18;
  undefined2 stack_word_16;
  
  word_val_3 = 8000;
  is_active_4 = false;
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  if (*(int *)(coord_val_1 + 0x1e) != 0 || *(int *)(coord_val_1 + 0x1c) != 0) {
    stack_word_18 = *(int *)(coord_val_1 + 0x20) + 8;
    if (stack_word_18 < *(int *)(coord_val_1 + 0x32)) {
      stack_word_18 = *(int *)(coord_val_1 + 0x32);
    }
    stack_word_16 = *(int *)(coord_val_1 + 0x22) + 6;
    if (stack_word_16 < *(int *)(coord_val_1 + 0x34)) {
      stack_word_16 = *(int *)(coord_val_1 + 0x34);
    }
    is_active_4 = *(int *)(coord_val_1 + 0x12) + stack_word_18 != *(int *)(coord_val_1 + 0x16);
    if (is_active_4) {
      word_val_3 = 0x1718;
      ui_controls_0185(8000,coord_val_1,word_val_2,0);
      *(int *)(coord_val_1 + 0x16) = *(int *)(coord_val_1 + 0x12) + stack_word_18;
    }
    if (*(int *)(coord_val_1 + 0x14) + stack_word_16 != *(int *)(coord_val_1 + 0x18)) {
      ui_controls_0185(word_val_3,coord_val_1,word_val_2,0);
      *(int *)(coord_val_1 + 0x18) = *(int *)(coord_val_1 + 0x14) + stack_word_16;
      is_active_4 = true;
    }
  }
  return is_active_4;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate layout bounding rectangle for combo dropdown control (type 8) (near implementation) (near at 1f40:1386)
 *
 * Calculates layout dimensions for combo dropdown controls, applying 8-pixel width and 6-pixel height padding for dropdown arrow button.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to combo dropdown UI control
 * @return bool
 */

bool ui_layout_combo_dropdown_near(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  bool is_active_4;
  undefined2 stack_word_18;
  undefined2 stack_word_16;
  
  word_val_3 = 8000;
  is_active_4 = false;
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  if (*(int *)(coord_val_1 + 0x1e) != 0 || *(int *)(coord_val_1 + 0x1c) != 0) {
    stack_word_18 = *(int *)(coord_val_1 + 0x20) + 8;
    if (stack_word_18 < *(int *)(coord_val_1 + 0x32)) {
      stack_word_18 = *(int *)(coord_val_1 + 0x32);
    }
    stack_word_16 = *(int *)(coord_val_1 + 0x22) + 6;
    if (stack_word_16 < *(int *)(coord_val_1 + 0x34)) {
      stack_word_16 = *(int *)(coord_val_1 + 0x34);
    }
    is_active_4 = *(int *)(coord_val_1 + 0x12) + stack_word_18 != *(int *)(coord_val_1 + 0x16);
    if (is_active_4) {
      word_val_3 = 0x1718;
      ui_controls_0185(8000,coord_val_1,word_val_2,0);
      *(int *)(coord_val_1 + 0x16) = *(int *)(coord_val_1 + 0x12) + stack_word_18;
    }
    if (*(int *)(coord_val_1 + 0x14) + stack_word_16 != *(int *)(coord_val_1 + 0x18)) {
      ui_controls_0185(word_val_3,coord_val_1,word_val_2,0);
      *(int *)(coord_val_1 + 0x18) = *(int *)(coord_val_1 + 0x14) + stack_word_16;
      is_active_4 = true;
    }
  }
  return is_active_4;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate multiline text bounding box and layout extents (far export) (far at 1f40:1467)
 *
 * Scans multiline text string for newline characters, computes maximum line width via font metrics, and calculates composite bounding box.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to multiline text UI control
 * @return bool
 */

bool ui_layout_multiline_text(undefined2 caller_context,undefined4 p_ctrl)

{
  code *p_text_cursor_1;
  char char_code_2;
  int coord_val_3;
  int coord_val_4;
  int saved_reg_bp;
  undefined2 word_val_5;
  undefined2 word_val_6;
  undefined2 word_val_7;
  undefined2 saved_reg_ss;
  bool is_active_8;
  bool is_active_9;
  bool is_active_10;
  undefined4 stack_word_32;
  int stack_coord_2a;
  int stack_coord_26;
  
  is_active_10 = false;
  word_val_5 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_4 = (int)p_ctrl;
  stack_word_32 = (char *)CONCAT22(*(undefined2 *)(coord_val_4 + 0x1e),(char *)*(undefined2 *)(coord_val_4 + 0x1c));
  while( true ) {
    if ((*stack_word_32 == '\0') || (*stack_word_32 == '\n')) break;
    stack_word_32 = (char *)CONCAT22(stack_word_32._2_2_,(char *)stack_word_32 + 1);
  }
  if (*stack_word_32 == '\0') {
    p_text_cursor_1 = (code *)swi(0x3f);
    char_code_2 = (*p_text_cursor_1)(0x13f4);
    *(char *)(saved_reg_bp + 0x6c5) = *(char *)(saved_reg_bp + 0x6c5) + char_code_2;
  }
  else {
    *stack_word_32 = '\0';
    word_val_6 = 0x19e3;
    coord_val_3 = map_view_1032(8000,*(undefined2 *)(coord_val_4 + 0x1c),*(undefined2 *)(coord_val_4 + 0x1e));
    *stack_word_32 = '\n';
    stack_coord_2a = *(int *)(coord_val_4 + 0x20) + 8;
    if (stack_coord_2a < *(int *)(coord_val_4 + 0x32)) {
      stack_coord_2a = *(int *)(coord_val_4 + 0x32);
    }
    stack_coord_26 = *(int *)(coord_val_4 + 0x22) + -8;
    if (stack_coord_26 < *(int *)(coord_val_4 + 0x34)) {
      stack_coord_26 = *(int *)(coord_val_4 + 0x34);
    }
    is_active_8 = *(int *)(coord_val_4 + 0x12) + stack_coord_2a != *(int *)(coord_val_4 + 0x16);
    if (is_active_8) {
      word_val_6 = 0x1718;
      ui_controls_0185(0x19e3,coord_val_4,word_val_5,0);
      *(int *)(coord_val_4 + 0x16) = *(int *)(coord_val_4 + 0x12) + stack_coord_2a;
    }
    is_active_9 = *(int *)(coord_val_4 + 0x14) + coord_val_3 + 6 != *(int *)(coord_val_4 + 0x18);
    word_val_7 = word_val_6;
    if (is_active_9) {
      word_val_7 = 0x1718;
      ui_controls_0185(word_val_6,coord_val_4,word_val_5,0);
      *(int *)(coord_val_4 + 0x18) = *(int *)(coord_val_4 + 0x14) + coord_val_3 + 6;
    }
    is_active_10 = *(int *)(coord_val_4 + 0x26) != *(int *)(coord_val_4 + 0x14);
    word_val_6 = word_val_7;
    if (is_active_10) {
      word_val_6 = 0x1718;
      ui_controls_0185(word_val_7,coord_val_4,word_val_5,0);
      *(int *)(coord_val_4 + 0x26) = *(int *)(coord_val_4 + 0x14);
    }
    is_active_10 = is_active_10 || (is_active_9 || is_active_8);
    if (*(int *)(coord_val_4 + 0x18) - stack_coord_26 != *(int *)(coord_val_4 + 0x14)) {
      ui_controls_0185(word_val_6,coord_val_4,word_val_5,0);
      *(int *)(coord_val_4 + 0x14) = *(int *)(coord_val_4 + 0x18) - stack_coord_26;
      is_active_10 = true;
    }
  }
  return is_active_10;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate multiline text bounding box and layout extents (near implementation) (near at 1f40:1468)
 *
 * Scans multiline text string for newline characters, computes maximum line width via font metrics, and calculates composite bounding box.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to multiline text UI control
 * @return bool
 */

bool ui_layout_multiline_text_near(undefined2 caller_context,undefined4 p_ctrl)

{
  code *p_text_cursor_1;
  char char_code_2;
  int coord_val_3;
  int coord_val_4;
  int saved_reg_bp;
  undefined2 word_val_5;
  undefined2 word_val_6;
  undefined2 word_val_7;
  undefined2 saved_reg_ss;
  bool is_active_8;
  bool is_active_9;
  bool is_active_10;
  undefined4 stack_word_32;
  int stack_coord_2a;
  int stack_coord_26;
  
  is_active_10 = false;
  word_val_5 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_4 = (int)p_ctrl;
  stack_word_32 = (char *)CONCAT22(*(undefined2 *)(coord_val_4 + 0x1e),(char *)*(undefined2 *)(coord_val_4 + 0x1c));
  while( true ) {
    if ((*stack_word_32 == '\0') || (*stack_word_32 == '\n')) break;
    stack_word_32 = (char *)CONCAT22(stack_word_32._2_2_,(char *)stack_word_32 + 1);
  }
  if (*stack_word_32 == '\0') {
    p_text_cursor_1 = (code *)swi(0x3f);
    char_code_2 = (*p_text_cursor_1)(0x13f4);
    *(char *)(saved_reg_bp + 0x6c4) = *(char *)(saved_reg_bp + 0x6c4) + char_code_2;
  }
  else {
    *stack_word_32 = '\0';
    word_val_6 = 0x19e3;
    coord_val_3 = map_view_1032(8000,*(undefined2 *)(coord_val_4 + 0x1c),*(undefined2 *)(coord_val_4 + 0x1e));
    *stack_word_32 = '\n';
    stack_coord_2a = *(int *)(coord_val_4 + 0x20) + 8;
    if (stack_coord_2a < *(int *)(coord_val_4 + 0x32)) {
      stack_coord_2a = *(int *)(coord_val_4 + 0x32);
    }
    stack_coord_26 = *(int *)(coord_val_4 + 0x22) + -8;
    if (stack_coord_26 < *(int *)(coord_val_4 + 0x34)) {
      stack_coord_26 = *(int *)(coord_val_4 + 0x34);
    }
    is_active_8 = *(int *)(coord_val_4 + 0x12) + stack_coord_2a != *(int *)(coord_val_4 + 0x16);
    if (is_active_8) {
      word_val_6 = 0x1718;
      ui_controls_0185(0x19e3,coord_val_4,word_val_5,0);
      *(int *)(coord_val_4 + 0x16) = *(int *)(coord_val_4 + 0x12) + stack_coord_2a;
    }
    is_active_9 = *(int *)(coord_val_4 + 0x14) + coord_val_3 + 6 != *(int *)(coord_val_4 + 0x18);
    word_val_7 = word_val_6;
    if (is_active_9) {
      word_val_7 = 0x1718;
      ui_controls_0185(word_val_6,coord_val_4,word_val_5,0);
      *(int *)(coord_val_4 + 0x18) = *(int *)(coord_val_4 + 0x14) + coord_val_3 + 6;
    }
    is_active_10 = *(int *)(coord_val_4 + 0x26) != *(int *)(coord_val_4 + 0x14);
    word_val_6 = word_val_7;
    if (is_active_10) {
      word_val_6 = 0x1718;
      ui_controls_0185(word_val_7,coord_val_4,word_val_5,0);
      *(int *)(coord_val_4 + 0x26) = *(int *)(coord_val_4 + 0x14);
    }
    is_active_10 = is_active_10 || (is_active_9 || is_active_8);
    if (*(int *)(coord_val_4 + 0x18) - stack_coord_26 != *(int *)(coord_val_4 + 0x14)) {
      ui_controls_0185(word_val_6,coord_val_4,word_val_5,0);
      *(int *)(coord_val_4 + 0x14) = *(int *)(coord_val_4 + 0x18) - stack_coord_26;
      is_active_10 = true;
    }
  }
  return is_active_10;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render 3D beveled window frame, title bar, and drop shadow (far export) (far at 1f40:163b)
 *
 * Draws composite window frame with 3D beveled outer edge, title bar plate, drop shadow, and client region clipping rectangle.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to window frame UI control
 * @return uint
 */

uint ui_render_window_frame(undefined2 caller_context,undefined4 p_ctrl)

{
  int *p_ctrl_node_1;
  int coord_val_2;
  int coord_val_3;
  int saved_reg_bp;
  uint word_val_4;
  int *p_ctrl_node_5;
  undefined2 word_val_6;
  undefined2 word_val_7;
  undefined2 word_val_8;
  bool is_active_9;
  int stack_coord_38;
  int stack_coord_36;
  undefined2 stack_word_34;
  int stack_coord_32;
  int stack_coord_30;
  undefined2 stack_word_2e;
  undefined2 stack_word_2c;
  int stack_coord_26;
  undefined2 stack_word_24;
  undefined2 stack_word_22;
  undefined2 stack_word_20;
  undefined4 stack_word_1e;
  int *p_stack_node_a;
  undefined2 stack_word_8;
  int *p_stack_node_6;
  undefined2 stack_word_4;
  int stack_coord_2;
  
  word_val_7 = 8000;
  stack_coord_2 = saved_reg_bp + 1;
  stack_word_22 = 0;
  stack_word_20 = 0;
  word_val_6 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_3 = (int)p_ctrl;
  stack_coord_38 = *(int *)(coord_val_3 + 0x12) + *(int *)(coord_val_3 + 0x32);
  stack_coord_36 = *(int *)(coord_val_3 + 0x14) + *(int *)(coord_val_3 + 0x34);
  stack_word_1e = (int *)CONCAT22(*(undefined2 *)(coord_val_3 + 8),(int *)*(undefined2 *)(coord_val_3 + 6));
  do {
    if (stack_word_1e._2_2_ == 0 && (int *)stack_word_1e == (int *)0x0) {
      p_stack_node_a = (int *)(coord_val_3 + 0x16);
      coord_val_2 = *p_stack_node_a;
      stack_word_8 = word_val_6;
      if (coord_val_2 != stack_coord_38) {
        word_val_7 = 0x1718;
        ui_controls_0185(8000,coord_val_3,word_val_6,0);
        *p_stack_node_a = stack_coord_38;
      }
      word_val_4 = (uint)(coord_val_2 != stack_coord_38);
      p_stack_node_6 = (int *)(coord_val_3 + 0x18);
      word_val_8 = word_val_7;
      stack_word_4 = word_val_6;
      if (*p_stack_node_6 != stack_coord_36) {
        word_val_8 = 0x1718;
        ui_controls_0185(word_val_7,coord_val_3,word_val_6,0);
        *p_stack_node_6 = stack_coord_36;
        word_val_4 = 1;
      }
      word_val_7 = word_val_8;
      if (word_val_4 != 0) {
        stack_word_34 = 10;
        stack_coord_32 = *(int *)(coord_val_3 + 0x16) - *(int *)(coord_val_3 + 0x12);
        stack_coord_30 = *(int *)(coord_val_3 + 0x18) - *(int *)(coord_val_3 + 0x14);
        stack_word_2e = 0;
        stack_word_2c = 0;
        word_val_7 = 0x119a;
        stack_coord_26 = coord_val_3;
        stack_word_24 = word_val_6;
        ui_main_menu_09cb(word_val_8,&stack_word_34);
      }
      stack_word_1e = (int *)CONCAT22(*(undefined2 *)(coord_val_3 + 8),(int *)*(undefined2 *)(coord_val_3 + 6));
      while( true ) {
        if (stack_word_1e._2_2_ == 0 && (int *)stack_word_1e == (int *)0x0) break;
        coord_val_3 = *stack_word_1e;
        if (coord_val_3 == 8) {
          ui_draw_recessed_box(word_val_7,(int *)stack_word_1e,stack_word_1e._2_2_);
          word_val_7 = 8000;
        }
        else if (coord_val_3 == 0x15) {
          ui_draw_raised_box(word_val_7,(int *)stack_word_1e,stack_word_1e._2_2_);
          word_val_7 = 8000;
        }
        else if (coord_val_3 == 0x16) {
          ui_draw_sunken_box(word_val_7,(int *)stack_word_1e,stack_word_1e._2_2_);
          word_val_7 = 8000;
        }
        word_val_6 = (undefined2)((ulong)stack_word_1e >> 0x10);
        stack_word_1e = (int *)CONCAT22(((int *)stack_word_1e)[6],(int *)((int *)stack_word_1e)[5]);
      }
      return word_val_4;
    }
    is_active_9 = ((uint)((int *)stack_word_1e)[0x16] >> 4 & 1) == 0;
    if (!is_active_9) {
      p_ctrl_node_5 = (int *)0x18b8;
      coord_val_2 = 5;
      do {
        if (coord_val_2 == 0) break;
        coord_val_2 = coord_val_2 + -1;
        p_ctrl_node_1 = p_ctrl_node_5;
        p_ctrl_node_5 = p_ctrl_node_5 + 1;
        is_active_9 = *stack_word_1e == *p_ctrl_node_1;
      } while (!is_active_9);
      if (is_active_9) {
                    /* WARNING: Could not recover jumptable at 0x00020aab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        word_val_4 = (*(code *)p_ctrl_node_5[4])();
        return word_val_4;
      }
      if (stack_coord_38 < ((int *)stack_word_1e)[0xb] + 4) {
        stack_coord_38 = ((int *)stack_word_1e)[0xb] + 4;
      }
      if (stack_coord_36 < ((int *)stack_word_1e)[0xc] + 4) {
        stack_coord_36 = ((int *)stack_word_1e)[0xc] + 4;
      }
    }
    stack_word_1e = (int *)CONCAT22(((int *)stack_word_1e)[6],(int *)((int *)stack_word_1e)[5]);
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render 3D beveled window frame, title bar, and drop shadow (near implementation) (near at 1f40:163c)
 *
 * Draws composite window frame with 3D beveled outer edge, title bar plate, drop shadow, and client region clipping rectangle.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to window frame UI control
 * @return uint
 */

uint ui_render_window_frame_near(undefined2 caller_context,undefined4 p_ctrl)

{
  int *p_ctrl_node_1;
  int coord_val_2;
  int coord_val_3;
  uint word_val_4;
  int *p_ctrl_node_5;
  undefined2 word_val_6;
  undefined2 word_val_7;
  undefined2 word_val_8;
  bool is_active_9;
  int stack_coord_38;
  int stack_coord_36;
  undefined2 stack_word_34;
  int stack_coord_32;
  int stack_coord_30;
  undefined2 stack_word_2e;
  undefined2 stack_word_2c;
  int stack_coord_26;
  undefined2 stack_word_24;
  undefined2 stack_word_22;
  undefined2 stack_word_20;
  undefined4 stack_word_1e;
  int *p_stack_node_a;
  undefined2 stack_word_8;
  int *p_stack_node_6;
  undefined2 stack_word_4;
  
  word_val_7 = 8000;
  stack_word_22 = 0;
  stack_word_20 = 0;
  word_val_6 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_3 = (int)p_ctrl;
  stack_coord_38 = *(int *)(coord_val_3 + 0x12) + *(int *)(coord_val_3 + 0x32);
  stack_coord_36 = *(int *)(coord_val_3 + 0x14) + *(int *)(coord_val_3 + 0x34);
  stack_word_1e = (int *)CONCAT22(*(undefined2 *)(coord_val_3 + 8),(int *)*(undefined2 *)(coord_val_3 + 6));
  do {
    if (stack_word_1e._2_2_ == 0 && (int *)stack_word_1e == (int *)0x0) {
      p_stack_node_a = (int *)(coord_val_3 + 0x16);
      coord_val_2 = *p_stack_node_a;
      stack_word_8 = word_val_6;
      if (coord_val_2 != stack_coord_38) {
        word_val_7 = 0x1718;
        ui_controls_0185(8000,coord_val_3,word_val_6,0);
        *p_stack_node_a = stack_coord_38;
      }
      word_val_4 = (uint)(coord_val_2 != stack_coord_38);
      p_stack_node_6 = (int *)(coord_val_3 + 0x18);
      word_val_8 = word_val_7;
      stack_word_4 = word_val_6;
      if (*p_stack_node_6 != stack_coord_36) {
        word_val_8 = 0x1718;
        ui_controls_0185(word_val_7,coord_val_3,word_val_6,0);
        *p_stack_node_6 = stack_coord_36;
        word_val_4 = 1;
      }
      word_val_7 = word_val_8;
      if (word_val_4 != 0) {
        stack_word_34 = 10;
        stack_coord_32 = *(int *)(coord_val_3 + 0x16) - *(int *)(coord_val_3 + 0x12);
        stack_coord_30 = *(int *)(coord_val_3 + 0x18) - *(int *)(coord_val_3 + 0x14);
        stack_word_2e = 0;
        stack_word_2c = 0;
        word_val_7 = 0x119a;
        stack_coord_26 = coord_val_3;
        stack_word_24 = word_val_6;
        ui_main_menu_09cb(word_val_8,&stack_word_34);
      }
      stack_word_1e = (int *)CONCAT22(*(undefined2 *)(coord_val_3 + 8),(int *)*(undefined2 *)(coord_val_3 + 6));
      while( true ) {
        if (stack_word_1e._2_2_ == 0 && (int *)stack_word_1e == (int *)0x0) break;
        coord_val_3 = *stack_word_1e;
        if (coord_val_3 == 8) {
          ui_draw_recessed_box(word_val_7,(int *)stack_word_1e,stack_word_1e._2_2_);
          word_val_7 = 8000;
        }
        else if (coord_val_3 == 0x15) {
          ui_draw_raised_box(word_val_7,(int *)stack_word_1e,stack_word_1e._2_2_);
          word_val_7 = 8000;
        }
        else if (coord_val_3 == 0x16) {
          ui_draw_sunken_box(word_val_7,(int *)stack_word_1e,stack_word_1e._2_2_);
          word_val_7 = 8000;
        }
        word_val_6 = (undefined2)((ulong)stack_word_1e >> 0x10);
        stack_word_1e = (int *)CONCAT22(((int *)stack_word_1e)[6],(int *)((int *)stack_word_1e)[5]);
      }
      return word_val_4;
    }
    is_active_9 = ((uint)((int *)stack_word_1e)[0x16] >> 4 & 1) == 0;
    if (!is_active_9) {
      p_ctrl_node_5 = (int *)0x18b8;
      coord_val_2 = 5;
      do {
        if (coord_val_2 == 0) break;
        coord_val_2 = coord_val_2 + -1;
        p_ctrl_node_1 = p_ctrl_node_5;
        p_ctrl_node_5 = p_ctrl_node_5 + 1;
        is_active_9 = *stack_word_1e == *p_ctrl_node_1;
      } while (!is_active_9);
      if (is_active_9) {
                    /* WARNING: Could not recover jumptable at 0x00020aab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        word_val_4 = (*(code *)p_ctrl_node_5[4])();
        return word_val_4;
      }
      if (stack_coord_38 < ((int *)stack_word_1e)[0xb] + 4) {
        stack_coord_38 = ((int *)stack_word_1e)[0xb] + 4;
      }
      if (stack_coord_36 < ((int *)stack_word_1e)[0xc] + 4) {
        stack_coord_36 = ((int *)stack_word_1e)[0xc] + 4;
      }
    }
    stack_word_1e = (int *)CONCAT22(((int *)stack_word_1e)[6],(int *)((int *)stack_word_1e)[5]);
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render 3D raised or sunken beveled button border (far export) (far at 1f40:18cc)
 *
 * Draws 3D beveled button border in raised (unpressed) or sunken (pressed) visual state based on control flags.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to button UI control
 * @return bool
 */

bool ui_render_button_frame(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  int saved_reg_bp;
  undefined2 word_val_2;
  undefined2 word_val_3;
  undefined2 word_val_4;
  bool is_active_5;
  bool is_active_6;
  undefined2 stack_word_28;
  int stack_coord_26;
  int stack_coord_24;
  undefined2 stack_word_22;
  undefined2 stack_word_20;
  int stack_coord_1a;
  undefined2 stack_word_18;
  int stack_coord_16;
  int stack_coord_14;
  undefined2 stack_word_10;
  int *p_stack_node_e;
  undefined2 stack_word_c;
  undefined2 stack_word_8;
  int *p_stack_node_6;
  undefined2 stack_word_4;
  int stack_coord_2;
  
  word_val_3 = 8000;
  stack_coord_2 = saved_reg_bp + 1;
  stack_coord_14 = 0x15;
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  stack_coord_16 = *(int *)(coord_val_1 + 0x20) + 0xe;
  if (stack_coord_16 < 0x20) {
    stack_coord_16 = 0x20;
  }
  if (0x15 < *(int *)(coord_val_1 + 0x34)) {
    stack_coord_14 = *(int *)(coord_val_1 + 0x34);
  }
  if ((*(uint *)(coord_val_1 + 0x2c) >> 6 & 1) != 0) {
    stack_coord_16 = stack_coord_16 + 0x1e;
  }
  p_stack_node_e = (int *)(coord_val_1 + 0x12);
  is_active_5 = *p_stack_node_e + stack_coord_16 != *(int *)(coord_val_1 + 0x16);
  stack_word_10 = word_val_2;
  stack_word_c = word_val_2;
  if (is_active_5) {
    word_val_3 = 0x1718;
    ui_controls_0185(8000,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x16) = *p_stack_node_e + stack_coord_16;
  }
  p_stack_node_6 = (int *)(coord_val_1 + 0x14);
  is_active_6 = *p_stack_node_6 + stack_coord_14 != *(int *)(coord_val_1 + 0x18);
  word_val_4 = word_val_3;
  stack_word_8 = word_val_2;
  stack_word_4 = word_val_2;
  if (is_active_6) {
    word_val_4 = 0x1718;
    ui_controls_0185(word_val_3,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x18) = *p_stack_node_6 + stack_coord_14;
  }
  is_active_6 = is_active_6 || is_active_5;
  if (is_active_6) {
    stack_word_28 = 10;
    stack_coord_26 = *(int *)(coord_val_1 + 0x16) - *(int *)(coord_val_1 + 0x12);
    stack_coord_24 = *(int *)(coord_val_1 + 0x18) - *(int *)(coord_val_1 + 0x14);
    stack_word_22 = 0;
    stack_word_20 = 0;
    stack_coord_1a = coord_val_1;
    stack_word_18 = word_val_2;
    ui_main_menu_09cb(word_val_4,&stack_word_28);
  }
  return is_active_6;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render 3D raised or sunken beveled button border (near implementation) (near at 1f40:18cd)
 *
 * Draws 3D beveled button border in raised (unpressed) or sunken (pressed) visual state based on control flags.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to button UI control
 * @return bool
 */

bool ui_render_button_frame_near(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  undefined2 word_val_4;
  bool is_active_5;
  bool is_active_6;
  undefined2 stack_word_28;
  int stack_coord_26;
  int stack_coord_24;
  undefined2 stack_word_22;
  undefined2 stack_word_20;
  int stack_coord_1a;
  undefined2 stack_word_18;
  int stack_coord_16;
  int stack_coord_14;
  undefined2 stack_word_10;
  int *p_stack_node_e;
  undefined2 stack_word_c;
  undefined2 stack_word_8;
  int *p_stack_node_6;
  undefined2 stack_word_4;
  
  word_val_3 = 8000;
  stack_coord_14 = 0x15;
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  stack_coord_16 = *(int *)(coord_val_1 + 0x20) + 0xe;
  if (stack_coord_16 < 0x20) {
    stack_coord_16 = 0x20;
  }
  if (0x15 < *(int *)(coord_val_1 + 0x34)) {
    stack_coord_14 = *(int *)(coord_val_1 + 0x34);
  }
  if ((*(uint *)(coord_val_1 + 0x2c) >> 6 & 1) != 0) {
    stack_coord_16 = stack_coord_16 + 0x1e;
  }
  p_stack_node_e = (int *)(coord_val_1 + 0x12);
  is_active_5 = *p_stack_node_e + stack_coord_16 != *(int *)(coord_val_1 + 0x16);
  stack_word_10 = word_val_2;
  stack_word_c = word_val_2;
  if (is_active_5) {
    word_val_3 = 0x1718;
    ui_controls_0185(8000,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x16) = *p_stack_node_e + stack_coord_16;
  }
  p_stack_node_6 = (int *)(coord_val_1 + 0x14);
  is_active_6 = *p_stack_node_6 + stack_coord_14 != *(int *)(coord_val_1 + 0x18);
  word_val_4 = word_val_3;
  stack_word_8 = word_val_2;
  stack_word_4 = word_val_2;
  if (is_active_6) {
    word_val_4 = 0x1718;
    ui_controls_0185(word_val_3,coord_val_1,word_val_2,0);
    *(int *)(coord_val_1 + 0x18) = *p_stack_node_6 + stack_coord_14;
  }
  is_active_6 = is_active_6 || is_active_5;
  if (is_active_6) {
    stack_word_28 = 10;
    stack_coord_26 = *(int *)(coord_val_1 + 0x16) - *(int *)(coord_val_1 + 0x12);
    stack_coord_24 = *(int *)(coord_val_1 + 0x18) - *(int *)(coord_val_1 + 0x14);
    stack_word_22 = 0;
    stack_word_20 = 0;
    stack_coord_1a = coord_val_1;
    stack_word_18 = word_val_2;
    ui_main_menu_09cb(word_val_4,&stack_word_28);
  }
  return is_active_6;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw 1-pixel recessed rectangular border (far export) (far at 1f40:19f6)
 *
 * Renders 1-pixel recessed rectangular border with dark shadow top/left and light highlight bottom/right edges.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @return void
 */

void ui_draw_recessed_box(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  int saved_reg_bp;
  int *p_ctrl_node_2;
  int *p_ctrl_node_3;
  undefined2 word_val_4;
  undefined2 stack_word_28;
  int stack_coord_26;
  int stack_coord_24;
  undefined2 stack_word_22;
  undefined2 stack_word_20;
  int stack_coord_1a;
  undefined2 stack_word_18;
  int stack_coord_16;
  int stack_coord_14;
  undefined2 stack_word_12;
  int stack_coord_10;
  int *p_stack_node_e;
  undefined2 stack_word_c;
  undefined2 stack_word_a;
  int *p_stack_node_8;
  undefined2 stack_word_6;
  int *p_stack_node_4;
  int stack_coord_2;
  
  stack_coord_2 = saved_reg_bp + 1;
  word_val_4 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  stack_coord_14 = *(int *)(coord_val_1 + 4);
  stack_coord_16 = *(int *)(coord_val_1 + 2);
  if (stack_coord_14 != 0 || stack_coord_16 != 0) {
    p_ctrl_node_3 = (int *)(coord_val_1 + 0x12);
    *p_ctrl_node_3 = *(int *)(stack_coord_16 + 0x12);
    p_stack_node_e = (int *)(stack_coord_16 + 0x14);
    p_ctrl_node_2 = (int *)(coord_val_1 + 0x14);
    *p_ctrl_node_2 = *p_stack_node_e;
    p_stack_node_8 = (int *)(coord_val_1 + 0x16);
    *p_stack_node_8 = *(int *)(stack_coord_16 + 0x16);
    p_stack_node_4 = (int *)(coord_val_1 + 0x18);
    *p_stack_node_4 = *p_stack_node_e + 0x15;
    stack_word_28 = 9;
    stack_coord_26 = *p_ctrl_node_3;
    stack_coord_24 = *p_ctrl_node_2;
    stack_word_22 = 0;
    stack_word_20 = 0;
    stack_coord_1a = coord_val_1;
    stack_word_18 = word_val_4;
    stack_word_12 = word_val_4;
    stack_coord_10 = stack_coord_14;
    stack_word_c = word_val_4;
    stack_word_a = word_val_4;
    stack_word_6 = word_val_4;
    ui_main_menu_09cb(8000,&stack_word_28);
    stack_word_28 = 10;
    stack_coord_26 = *p_stack_node_8 - *p_ctrl_node_3;
    stack_coord_24 = *p_stack_node_4 - *p_ctrl_node_2;
    stack_word_22 = 0;
    stack_word_20 = 0;
    stack_coord_1a = coord_val_1;
    stack_word_18 = word_val_4;
    ui_main_menu_09cb(0x119a,&stack_word_28);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw 1-pixel recessed rectangular border (near implementation) (near at 1f40:19f7)
 *
 * Renders 1-pixel recessed rectangular border with dark shadow top/left and light highlight bottom/right edges.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @return void
 */

void ui_draw_recessed_box_near(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  int *p_ctrl_node_2;
  int *p_ctrl_node_3;
  undefined2 word_val_4;
  undefined2 stack_word_28;
  int stack_coord_26;
  int stack_coord_24;
  undefined2 stack_word_22;
  undefined2 stack_word_20;
  int stack_coord_1a;
  undefined2 stack_word_18;
  int stack_coord_16;
  int stack_coord_14;
  undefined2 stack_word_12;
  int stack_coord_10;
  int *p_stack_node_e;
  undefined2 stack_word_c;
  undefined2 stack_word_a;
  int *p_stack_node_8;
  undefined2 stack_word_6;
  int *p_stack_node_4;
  
  word_val_4 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  stack_coord_14 = *(int *)(coord_val_1 + 4);
  stack_coord_16 = *(int *)(coord_val_1 + 2);
  if (stack_coord_14 != 0 || stack_coord_16 != 0) {
    p_ctrl_node_3 = (int *)(coord_val_1 + 0x12);
    *p_ctrl_node_3 = *(int *)(stack_coord_16 + 0x12);
    p_stack_node_e = (int *)(stack_coord_16 + 0x14);
    p_ctrl_node_2 = (int *)(coord_val_1 + 0x14);
    *p_ctrl_node_2 = *p_stack_node_e;
    p_stack_node_8 = (int *)(coord_val_1 + 0x16);
    *p_stack_node_8 = *(int *)(stack_coord_16 + 0x16);
    p_stack_node_4 = (int *)(coord_val_1 + 0x18);
    *p_stack_node_4 = *p_stack_node_e + 0x15;
    stack_word_28 = 9;
    stack_coord_26 = *p_ctrl_node_3;
    stack_coord_24 = *p_ctrl_node_2;
    stack_word_22 = 0;
    stack_word_20 = 0;
    stack_coord_1a = coord_val_1;
    stack_word_18 = word_val_4;
    stack_word_12 = word_val_4;
    stack_coord_10 = stack_coord_14;
    stack_word_c = word_val_4;
    stack_word_a = word_val_4;
    stack_word_6 = word_val_4;
    ui_main_menu_09cb(8000,&stack_word_28);
    stack_word_28 = 10;
    stack_coord_26 = *p_stack_node_8 - *p_ctrl_node_3;
    stack_coord_24 = *p_stack_node_4 - *p_ctrl_node_2;
    stack_word_22 = 0;
    stack_word_20 = 0;
    stack_coord_1a = coord_val_1;
    stack_word_18 = word_val_4;
    ui_main_menu_09cb(0x119a,&stack_word_28);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Initialize zero-size point bounding box coordinates (far export) (far at 1f40:1b06)
 *
 * Sets right and bottom bounding coordinates equal to left and top coordinates (zero-area point bounding box).
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @return undefined2
 */

undefined2 ui_calc_point_bounds(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  *(undefined2 *)(coord_val_1 + 0x16) = *(undefined2 *)(coord_val_1 + 0x12);
  *(undefined2 *)(coord_val_1 + 0x18) = *(undefined2 *)(coord_val_1 + 0x14);
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Initialize zero-size point bounding box coordinates (near implementation) (near at 1f40:1b07)
 *
 * Sets right and bottom bounding coordinates equal to left and top coordinates (zero-area point bounding box).
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @return undefined2
 */

undefined2 ui_calc_point_bounds_near(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  *(undefined2 *)(coord_val_1 + 0x16) = *(undefined2 *)(coord_val_1 + 0x12);
  *(undefined2 *)(coord_val_1 + 0x18) = *(undefined2 *)(coord_val_1 + 0x14);
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Reset control bounding box coordinates to origin point (far export) (far at 1f40:1b22)
 *
 * Resets control bounding coordinates to origin point (max_x = min_x, max_y = min_y).
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @return undefined2
 */

undefined2 ui_reset_control_bounds(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  *(undefined2 *)(coord_val_1 + 0x16) = *(undefined2 *)(coord_val_1 + 0x12);
  *(undefined2 *)(coord_val_1 + 0x18) = *(undefined2 *)(coord_val_1 + 0x14);
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Reset control bounding box coordinates to origin point (near implementation) (near at 1f40:1b23)
 *
 * Resets control bounding coordinates to origin point (max_x = min_x, max_y = min_y).
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @return undefined2
 */

undefined2 ui_reset_control_bounds_near(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  *(undefined2 *)(coord_val_1 + 0x16) = *(undefined2 *)(coord_val_1 + 0x12);
  *(undefined2 *)(coord_val_1 + 0x18) = *(undefined2 *)(coord_val_1 + 0x14);
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate bounding coordinates from origin plus minimum dimensions (far export) (far at 1f40:1b3e)
 *
 * Calculates bounding box extent by adding minimum width and minimum height to control origin coordinates.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @return undefined2
 */

undefined2 ui_calc_min_extent_bounds(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  *(int *)(coord_val_1 + 0x16) = *(int *)(coord_val_1 + 0x12) + *(int *)(coord_val_1 + 0x32);
  *(int *)(coord_val_1 + 0x18) = *(int *)(coord_val_1 + 0x14) + *(int *)(coord_val_1 + 0x34);
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate bounding coordinates from origin plus minimum dimensions (near implementation) (near at 1f40:1b3f)
 *
 * Calculates bounding box extent by adding minimum width and minimum height to control origin coordinates.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @return undefined2
 */

undefined2 ui_calc_min_extent_bounds_near(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  undefined2 word_val_2;
  
  word_val_2 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  *(int *)(coord_val_1 + 0x16) = *(int *)(coord_val_1 + 0x12) + *(int *)(coord_val_1 + 0x32);
  *(int *)(coord_val_1 + 0x18) = *(int *)(coord_val_1 + 0x14) + *(int *)(coord_val_1 + 0x34);
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw 3D raised rectangular border with highlight/shadow edges (far export) (far at 1f40:1b62)
 *
 * Renders 3D raised border with light highlight top/left edges and dark shadow bottom/right edges.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @return void
 */

void ui_draw_raised_box(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  int saved_reg_bp;
  int *p_ctrl_node_2;
  undefined2 word_val_3;
  undefined2 stack_word_24;
  int stack_coord_22;
  int stack_coord_20;
  undefined2 stack_word_1e;
  undefined2 stack_word_1c;
  int stack_coord_16;
  undefined2 stack_word_14;
  int stack_coord_12;
  int stack_coord_10;
  undefined2 stack_word_e;
  undefined2 stack_word_c;
  int *p_stack_node_a;
  undefined2 stack_word_8;
  undefined2 stack_word_6;
  int *p_stack_node_4;
  int stack_coord_2;
  
  stack_coord_2 = saved_reg_bp + 1;
  word_val_3 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  stack_coord_10 = *(int *)(coord_val_1 + 4);
  stack_coord_12 = *(int *)(coord_val_1 + 2);
  if (stack_coord_10 != 0 || stack_coord_12 != 0) {
    p_ctrl_node_2 = (int *)(coord_val_1 + 0x12);
    *p_ctrl_node_2 = *(int *)(stack_coord_12 + 0x12);
    p_stack_node_a = (int *)(coord_val_1 + 0x14);
    *p_stack_node_a = *(int *)(stack_coord_12 + 0x14);
    *(int *)(coord_val_1 + 0x16) = *(int *)(stack_coord_12 + 0x16);
    p_stack_node_4 = (int *)(coord_val_1 + 0x18);
    *p_stack_node_4 = *(int *)(stack_coord_12 + 0x18);
    stack_word_24 = 9;
    stack_coord_22 = *p_ctrl_node_2;
    stack_coord_20 = *p_stack_node_a;
    stack_word_1e = 0;
    stack_word_1c = 0;
    stack_coord_16 = coord_val_1;
    stack_word_14 = word_val_3;
    stack_word_e = word_val_3;
    stack_word_c = word_val_3;
    stack_word_8 = word_val_3;
    stack_word_6 = word_val_3;
    ui_main_menu_09cb(8000,&stack_word_24);
    stack_word_24 = 10;
    stack_coord_22 = *(int *)(coord_val_1 + 0x16) - *p_ctrl_node_2;
    stack_coord_20 = *p_stack_node_4 - *p_stack_node_a;
    stack_word_1e = 0;
    stack_word_1c = 0;
    stack_coord_16 = coord_val_1;
    stack_word_14 = word_val_3;
    ui_main_menu_09cb(0x119a,&stack_word_24);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw 3D raised rectangular border with highlight/shadow edges (near implementation) (near at 1f40:1b63)
 *
 * Renders 3D raised border with light highlight top/left edges and dark shadow bottom/right edges.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @return void
 */

void ui_draw_raised_box_near(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  int *p_ctrl_node_2;
  undefined2 word_val_3;
  undefined2 stack_word_24;
  int stack_coord_22;
  int stack_coord_20;
  undefined2 stack_word_1e;
  undefined2 stack_word_1c;
  int stack_coord_16;
  undefined2 stack_word_14;
  int stack_coord_12;
  int stack_coord_10;
  undefined2 stack_word_e;
  undefined2 stack_word_c;
  int *p_stack_node_a;
  undefined2 stack_word_8;
  undefined2 stack_word_6;
  int *p_stack_node_4;
  
  word_val_3 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  stack_coord_10 = *(int *)(coord_val_1 + 4);
  stack_coord_12 = *(int *)(coord_val_1 + 2);
  if (stack_coord_10 != 0 || stack_coord_12 != 0) {
    p_ctrl_node_2 = (int *)(coord_val_1 + 0x12);
    *p_ctrl_node_2 = *(int *)(stack_coord_12 + 0x12);
    p_stack_node_a = (int *)(coord_val_1 + 0x14);
    *p_stack_node_a = *(int *)(stack_coord_12 + 0x14);
    *(int *)(coord_val_1 + 0x16) = *(int *)(stack_coord_12 + 0x16);
    p_stack_node_4 = (int *)(coord_val_1 + 0x18);
    *p_stack_node_4 = *(int *)(stack_coord_12 + 0x18);
    stack_word_24 = 9;
    stack_coord_22 = *p_ctrl_node_2;
    stack_coord_20 = *p_stack_node_a;
    stack_word_1e = 0;
    stack_word_1c = 0;
    stack_coord_16 = coord_val_1;
    stack_word_14 = word_val_3;
    stack_word_e = word_val_3;
    stack_word_c = word_val_3;
    stack_word_8 = word_val_3;
    stack_word_6 = word_val_3;
    ui_main_menu_09cb(8000,&stack_word_24);
    stack_word_24 = 10;
    stack_coord_22 = *(int *)(coord_val_1 + 0x16) - *p_ctrl_node_2;
    stack_coord_20 = *p_stack_node_4 - *p_stack_node_a;
    stack_word_1e = 0;
    stack_word_1c = 0;
    stack_coord_16 = coord_val_1;
    stack_word_14 = word_val_3;
    ui_main_menu_09cb(0x119a,&stack_word_24);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw 3D sunken rectangular border with shadow/highlight edges (far export) (far at 1f40:1c67)
 *
 * Renders 3D sunken border with dark shadow top/left edges and light highlight bottom/right edges.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @return void
 */

void ui_draw_sunken_box(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  int saved_reg_bp;
  int *p_ctrl_node_2;
  undefined2 word_val_3;
  undefined2 stack_word_24;
  int stack_coord_22;
  int stack_coord_20;
  undefined2 stack_word_1e;
  undefined2 stack_word_1c;
  int stack_coord_16;
  undefined2 stack_word_14;
  int stack_coord_12;
  int stack_coord_10;
  undefined2 stack_word_e;
  undefined2 stack_word_c;
  int *p_stack_node_a;
  undefined2 stack_word_8;
  undefined2 stack_word_6;
  int *p_stack_node_4;
  int stack_coord_2;
  
  stack_coord_2 = saved_reg_bp + 1;
  word_val_3 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  stack_coord_10 = *(int *)(coord_val_1 + 4);
  stack_coord_12 = *(int *)(coord_val_1 + 2);
  if (stack_coord_10 != 0 || stack_coord_12 != 0) {
    p_ctrl_node_2 = (int *)(coord_val_1 + 0x12);
    *p_ctrl_node_2 = *(int *)(stack_coord_12 + 0x12);
    p_stack_node_a = (int *)(coord_val_1 + 0x14);
    *p_stack_node_a = *(int *)(stack_coord_12 + 0x14);
    *(int *)(coord_val_1 + 0x16) = *(int *)(stack_coord_12 + 0x16);
    p_stack_node_4 = (int *)(coord_val_1 + 0x18);
    *p_stack_node_4 = *(int *)(stack_coord_12 + 0x18);
    stack_word_24 = 9;
    stack_coord_22 = *p_ctrl_node_2;
    stack_coord_20 = *p_stack_node_a;
    stack_word_1e = 0;
    stack_word_1c = 0;
    stack_coord_16 = coord_val_1;
    stack_word_14 = word_val_3;
    stack_word_e = word_val_3;
    stack_word_c = word_val_3;
    stack_word_8 = word_val_3;
    stack_word_6 = word_val_3;
    ui_main_menu_09cb(8000,&stack_word_24);
    stack_word_24 = 10;
    stack_coord_22 = *(int *)(coord_val_1 + 0x16) - *p_ctrl_node_2;
    stack_coord_20 = *p_stack_node_4 - *p_stack_node_a;
    stack_word_1e = 0;
    stack_word_1c = 0;
    stack_coord_16 = coord_val_1;
    stack_word_14 = word_val_3;
    ui_main_menu_09cb(0x119a,&stack_word_24);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw 3D sunken rectangular border with shadow/highlight edges (near implementation) (near at 1f40:1c68)
 *
 * Renders 3D sunken border with dark shadow top/left edges and light highlight bottom/right edges.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @return void
 */

void ui_draw_sunken_box_near(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  int *p_ctrl_node_2;
  undefined2 word_val_3;
  undefined2 stack_word_24;
  int stack_coord_22;
  int stack_coord_20;
  undefined2 stack_word_1e;
  undefined2 stack_word_1c;
  int stack_coord_16;
  undefined2 stack_word_14;
  int stack_coord_12;
  int stack_coord_10;
  undefined2 stack_word_e;
  undefined2 stack_word_c;
  int *p_stack_node_a;
  undefined2 stack_word_8;
  undefined2 stack_word_6;
  int *p_stack_node_4;
  
  word_val_3 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_1 = (int)p_ctrl;
  stack_coord_10 = *(int *)(coord_val_1 + 4);
  stack_coord_12 = *(int *)(coord_val_1 + 2);
  if (stack_coord_10 != 0 || stack_coord_12 != 0) {
    p_ctrl_node_2 = (int *)(coord_val_1 + 0x12);
    *p_ctrl_node_2 = *(int *)(stack_coord_12 + 0x12);
    p_stack_node_a = (int *)(coord_val_1 + 0x14);
    *p_stack_node_a = *(int *)(stack_coord_12 + 0x14);
    *(int *)(coord_val_1 + 0x16) = *(int *)(stack_coord_12 + 0x16);
    p_stack_node_4 = (int *)(coord_val_1 + 0x18);
    *p_stack_node_4 = *(int *)(stack_coord_12 + 0x18);
    stack_word_24 = 9;
    stack_coord_22 = *p_ctrl_node_2;
    stack_coord_20 = *p_stack_node_a;
    stack_word_1e = 0;
    stack_word_1c = 0;
    stack_coord_16 = coord_val_1;
    stack_word_14 = word_val_3;
    stack_word_e = word_val_3;
    stack_word_c = word_val_3;
    stack_word_8 = word_val_3;
    stack_word_6 = word_val_3;
    ui_main_menu_09cb(8000,&stack_word_24);
    stack_word_24 = 10;
    stack_coord_22 = *(int *)(coord_val_1 + 0x16) - *p_ctrl_node_2;
    stack_coord_20 = *p_stack_node_4 - *p_stack_node_a;
    stack_word_1e = 0;
    stack_word_1c = 0;
    stack_coord_16 = coord_val_1;
    stack_word_14 = word_val_3;
    ui_main_menu_09cb(0x119a,&stack_word_24);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Adjust control coordinates to keep within screen display boundaries (far export) (far at 1f40:1d6c)
 *
 * Clamps control position to ensure it remains entirely within 640x480 VGA Mode 12h screen boundaries (g_screen_width, g_screen_height).
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @return void
 */

void ui_clamp_to_screen_bounds(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  int coord_val_2;
  int coord_val_3;
  undefined2 word_val_4;
  undefined2 saved_reg_ds;
  
  word_val_4 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_3 = (int)p_ctrl;
  if (*(int *)(coord_val_3 + 0x14) < 0) {
    coord_val_1 = -*(int *)(coord_val_3 + 0x14);
  }
  else if (g_screen_height < *(int *)(coord_val_3 + 0x18)) {
    coord_val_1 = g_screen_height - *(int *)(coord_val_3 + 0x18);
  }
  else {
    coord_val_1 = 0;
  }
  if (*(int *)(coord_val_3 + 0x12) < 0) {
    coord_val_2 = -*(int *)(coord_val_3 + 0x12);
  }
  else if (g_screen_width < *(int *)(coord_val_3 + 0x16)) {
    coord_val_2 = g_screen_width - *(int *)(coord_val_3 + 0x16);
  }
  else {
    coord_val_2 = 0;
  }
  ui_draw_pattern_fill_rect(8000,coord_val_3,word_val_4,*(int *)(coord_val_3 + 0x12) + coord_val_2,*(int *)(coord_val_3 + 0x14) + coord_val_1,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Adjust control coordinates to keep within screen display boundaries (near implementation) (near at 1f40:1d6d)
 *
 * Clamps control position to ensure it remains entirely within 640x480 VGA Mode 12h screen boundaries (g_screen_width, g_screen_height).
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @return void
 */

void ui_clamp_to_screen_bounds_near(undefined2 caller_context,undefined4 p_ctrl)

{
  int coord_val_1;
  int coord_val_2;
  int coord_val_3;
  undefined2 word_val_4;
  undefined2 saved_reg_ds;
  
  word_val_4 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_3 = (int)p_ctrl;
  if (*(int *)(coord_val_3 + 0x14) < 0) {
    coord_val_1 = -*(int *)(coord_val_3 + 0x14);
  }
  else if (g_screen_height < *(int *)(coord_val_3 + 0x18)) {
    coord_val_1 = g_screen_height - *(int *)(coord_val_3 + 0x18);
  }
  else {
    coord_val_1 = 0;
  }
  if (*(int *)(coord_val_3 + 0x12) < 0) {
    coord_val_2 = -*(int *)(coord_val_3 + 0x12);
  }
  else if (g_screen_width < *(int *)(coord_val_3 + 0x16)) {
    coord_val_2 = g_screen_width - *(int *)(coord_val_3 + 0x16);
  }
  else {
    coord_val_2 = 0;
  }
  ui_draw_pattern_fill_rect(8000,coord_val_3,word_val_4,*(int *)(coord_val_3 + 0x12) + coord_val_2,*(int *)(coord_val_3 + 0x14) + coord_val_1,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Fill rectangular screen area with solid color or pattern mask (far export) (far at 1f40:1df4)
 *
 * Low-level rectangular area fill blitter into offscreen planar buffer or screen VRAM using pattern mask or solid palette color.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @param coord_x1 Left X coordinate in pixels
 * @param coord_y1 Top Y coordinate in pixels
 * @param coord_x2 Right X coordinate in pixels
 * @param coord_y2 Bottom Y coordinate in pixels
 * @param fill_color_idx Palette color index or pattern identifier
 * @return void
 */

void ui_draw_pattern_fill_rect(undefined2 caller_context,undefined4 p_ctrl,int coord_x1,int coord_y1,int coord_x2)

{
  int *p_ctrl_node_1;
  int coord_val_2;
  int coord_val_3;
  int saved_reg_bp;
  int stack_coord_24;
  int stack_coord_22;
  undefined2 stack_word_1c;
  undefined2 stack_word_1a;
  undefined2 stack_word_18;
  undefined2 stack_word_16;
  undefined2 stack_word_14;
  int stack_coord_e;
  undefined2 stack_word_c;
  int stack_coord_a;
  int stack_coord_8;
  int stack_coord_6;
  int stack_coord_4;
  int stack_coord_2;
  
  stack_coord_2 = saved_reg_bp + 1;
  stack_coord_e = (int)p_ctrl;
  stack_word_c = (undefined2)((ulong)p_ctrl >> 0x10);
  if (coord_x2 == 0) {
    coord_val_2 = *(int *)(stack_coord_e + 4);
    coord_val_3 = *(int *)(stack_coord_e + 2);
    local_idx_var_6 = CONCAT22(coord_val_2,coord_val_3);
    if (coord_val_2 == 0 && coord_val_3 == 0) {
      stack_coord_24 = coord_x1 - *(int *)(stack_coord_e + 0x12);
      stack_coord_22 = coord_y1 - *(int *)(stack_coord_e + 0x14);
    }
    else {
      stack_coord_24 = (coord_x1 - *(int *)(stack_coord_e + 0x12)) + *(int *)(coord_val_3 + 0x12);
      stack_coord_22 = (coord_y1 - *(int *)(stack_coord_e + 0x14)) + *(int *)(coord_val_3 + 0x14);
    }
  }
  else {
    stack_coord_24 = coord_x1 - *(int *)(stack_coord_e + 0x12);
    stack_coord_22 = coord_y1 - *(int *)(stack_coord_e + 0x14);
  }
  *(int *)(stack_coord_e + 0x12) = *(int *)(stack_coord_e + 0x12) + stack_coord_24;
  *(int *)(stack_coord_e + 0x14) = *(int *)(stack_coord_e + 0x14) + stack_coord_22;
  *(int *)(stack_coord_e + 0x16) = *(int *)(stack_coord_e + 0x16) + stack_coord_24;
  *(int *)(stack_coord_e + 0x18) = *(int *)(stack_coord_e + 0x18) + stack_coord_22;
  *(int *)(stack_coord_e + 0x24) = *(int *)(stack_coord_e + 0x24) + stack_coord_24;
  *(int *)(stack_coord_e + 0x26) = *(int *)(stack_coord_e + 0x26) + stack_coord_22;
  *(int *)(stack_coord_e + 0x28) = *(int *)(stack_coord_e + 0x28) + stack_coord_24;
  *(int *)(stack_coord_e + 0x2a) = *(int *)(stack_coord_e + 0x2a) + stack_coord_22;
  stack_coord_a = *(int *)(stack_coord_e + 6);
  for (stack_coord_8 = *(int *)(stack_coord_e + 8); stack_coord_8 != 0 || stack_coord_a != 0; stack_coord_8 = *p_ctrl_node_1) {
    ui_draw_pattern_fill_rect(8000,stack_coord_a,stack_coord_8,
                  (*(int *)(stack_coord_a + 0x12) - *(int *)(stack_coord_e + 0x12)) + stack_coord_24,
                  (*(int *)(stack_coord_a + 0x14) - *(int *)(stack_coord_e + 0x14)) + stack_coord_22,0);
    p_ctrl_node_1 = (int *)(stack_coord_a + 0xc);
    stack_coord_a = *(int *)(stack_coord_a + 10);
  }
  stack_word_1c = 9;
  stack_word_1a = *(undefined2 *)(stack_coord_e + 0x12);
  stack_word_18 = *(undefined2 *)(stack_coord_e + 0x14);
  stack_word_16 = 0;
  stack_word_14 = 0;
  ui_main_menu_09cb(8000,&stack_word_1c);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Fill rectangular screen area with solid color or pattern mask (near implementation) (near at 1f40:1df5)
 *
 * Low-level rectangular area fill blitter into offscreen planar buffer or screen VRAM using pattern mask or solid palette color.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @param coord_x1 Left X coordinate in pixels
 * @param coord_y1 Top Y coordinate in pixels
 * @param coord_x2 Right X coordinate in pixels
 * @param coord_y2 Bottom Y coordinate in pixels
 * @param fill_color_idx Palette color index or pattern identifier
 * @return void
 */

void ui_draw_pattern_fill_rect_near(undefined2 caller_context,undefined4 p_ctrl,int coord_x1,int coord_y1,int coord_x2)

{
  int *p_ctrl_node_1;
  int coord_val_2;
  int coord_val_3;
  int stack_coord_24;
  int stack_coord_22;
  undefined2 stack_word_1c;
  undefined2 stack_word_1a;
  undefined2 stack_word_18;
  undefined2 stack_word_16;
  undefined2 stack_word_14;
  int stack_coord_e;
  undefined2 stack_word_c;
  int stack_coord_a;
  int stack_coord_8;
  int stack_coord_6;
  int stack_coord_4;
  
  stack_coord_e = (int)p_ctrl;
  stack_word_c = (undefined2)((ulong)p_ctrl >> 0x10);
  if (coord_x2 == 0) {
    coord_val_2 = *(int *)(stack_coord_e + 4);
    coord_val_3 = *(int *)(stack_coord_e + 2);
    local_idx_var_6 = CONCAT22(coord_val_2,coord_val_3);
    if (coord_val_2 == 0 && coord_val_3 == 0) {
      stack_coord_24 = coord_x1 - *(int *)(stack_coord_e + 0x12);
      stack_coord_22 = coord_y1 - *(int *)(stack_coord_e + 0x14);
    }
    else {
      stack_coord_24 = (coord_x1 - *(int *)(stack_coord_e + 0x12)) + *(int *)(coord_val_3 + 0x12);
      stack_coord_22 = (coord_y1 - *(int *)(stack_coord_e + 0x14)) + *(int *)(coord_val_3 + 0x14);
    }
  }
  else {
    stack_coord_24 = coord_x1 - *(int *)(stack_coord_e + 0x12);
    stack_coord_22 = coord_y1 - *(int *)(stack_coord_e + 0x14);
  }
  *(int *)(stack_coord_e + 0x12) = *(int *)(stack_coord_e + 0x12) + stack_coord_24;
  *(int *)(stack_coord_e + 0x14) = *(int *)(stack_coord_e + 0x14) + stack_coord_22;
  *(int *)(stack_coord_e + 0x16) = *(int *)(stack_coord_e + 0x16) + stack_coord_24;
  *(int *)(stack_coord_e + 0x18) = *(int *)(stack_coord_e + 0x18) + stack_coord_22;
  *(int *)(stack_coord_e + 0x24) = *(int *)(stack_coord_e + 0x24) + stack_coord_24;
  *(int *)(stack_coord_e + 0x26) = *(int *)(stack_coord_e + 0x26) + stack_coord_22;
  *(int *)(stack_coord_e + 0x28) = *(int *)(stack_coord_e + 0x28) + stack_coord_24;
  *(int *)(stack_coord_e + 0x2a) = *(int *)(stack_coord_e + 0x2a) + stack_coord_22;
  stack_coord_a = *(int *)(stack_coord_e + 6);
  for (stack_coord_8 = *(int *)(stack_coord_e + 8); stack_coord_8 != 0 || stack_coord_a != 0; stack_coord_8 = *p_ctrl_node_1) {
    ui_draw_pattern_fill_rect(8000,stack_coord_a,stack_coord_8,
                  (*(int *)(stack_coord_a + 0x12) - *(int *)(stack_coord_e + 0x12)) + stack_coord_24,
                  (*(int *)(stack_coord_a + 0x14) - *(int *)(stack_coord_e + 0x14)) + stack_coord_22,0);
    p_ctrl_node_1 = (int *)(stack_coord_a + 0xc);
    stack_coord_a = *(int *)(stack_coord_a + 10);
  }
  stack_word_1c = 9;
  stack_word_1a = *(undefined2 *)(stack_coord_e + 0x12);
  stack_word_18 = *(undefined2 *)(stack_coord_e + 0x14);
  stack_word_16 = 0;
  stack_word_14 = 0;
  ui_main_menu_09cb(8000,&stack_word_1c);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Fill clipped screen rectangle with specified color (far export) (far at 1f40:1f32)
 *
 * Clamps specified rectangle to screen boundaries and fills area with solid palette color.
 *
 * @param caller_context Caller execution segment context
 * @param coord_x Left coordinate in pixels
 * @param coord_y Top coordinate in pixels
 * @param extent_w Rectangle width in pixels
 * @param extent_h Rectangle height in pixels
 * @param color_idx Palette color index
 * @return void
 */

void ui_fill_screen_rect(undefined2 caller_context,undefined2 coord_x,undefined2 coord_y,undefined2 extent_w,
                     undefined2 extent_h,undefined2 color_idx,undefined2 arg_param_7)

{
  ui_draw_pattern_fill_rect(8000,coord_x,coord_y,extent_w,extent_h,0);
  ui_draw_horizontal_line(8000,coord_x,coord_y,color_idx,arg_param_7);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Fill clipped screen rectangle with specified color (near implementation) (near at 1f40:1f33)
 *
 * Clamps specified rectangle to screen boundaries and fills area with solid palette color.
 *
 * @param caller_context Caller execution segment context
 * @param coord_x Left coordinate in pixels
 * @param coord_y Top coordinate in pixels
 * @param extent_w Rectangle width in pixels
 * @param extent_h Rectangle height in pixels
 * @param color_idx Palette color index
 * @return void
 */

void ui_fill_screen_rect_near(undefined2 caller_context,undefined2 coord_x,undefined2 coord_y,undefined2 extent_w,
                      undefined2 extent_h,undefined2 color_idx,undefined2 arg_param_7)

{
  ui_draw_pattern_fill_rect(8000,coord_x,coord_y,extent_w,extent_h,0);
  ui_draw_horizontal_line(8000,coord_x,coord_y,color_idx,arg_param_7);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw planar horizontal line with byte-aligned mask (far export) (far at 1f40:1f6a)
 *
 * Renders horizontal line across VGA Mode 12h planar memory with byte alignment and edge bitmasking.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @param start_x Start X coordinate in pixels
 * @param scan_y Scanline Y coordinate in pixels
 * @param end_x End X coordinate in pixels
 * @param color_idx Palette color index
 * @return void
 */

void ui_draw_horizontal_line(undefined2 caller_context,undefined4 p_ctrl,int start_x,int scan_y)

{
  int saved_reg_bp;
  bool is_active_1;
  undefined2 stack_word_16;
  int stack_coord_14;
  int stack_coord_12;
  undefined2 stack_word_10;
  undefined2 stack_word_e;
  int stack_coord_8;
  undefined2 stack_word_6;
  uint stack_word_4;
  int stack_coord_2;
  
  stack_coord_2 = saved_reg_bp + 1;
  stack_word_6 = (undefined2)((ulong)p_ctrl >> 0x10);
  stack_coord_8 = (int)p_ctrl;
  start_x = *(int *)(stack_coord_8 + 0x12) + start_x;
  is_active_1 = start_x != *(int *)(stack_coord_8 + 0x16);
  if (is_active_1) {
    *(int *)(stack_coord_8 + 0x16) = start_x;
  }
  stack_word_4 = (uint)is_active_1;
  scan_y = *(int *)(stack_coord_8 + 0x14) + scan_y;
  if (scan_y != *(int *)(stack_coord_8 + 0x18)) {
    *(int *)(stack_coord_8 + 0x18) = scan_y;
    stack_word_4 = 1;
  }
  if (stack_word_4 != 0) {
    stack_word_16 = 10;
    stack_coord_14 = *(int *)(stack_coord_8 + 0x16) - *(int *)(stack_coord_8 + 0x12);
    stack_coord_12 = *(int *)(stack_coord_8 + 0x18) - *(int *)(stack_coord_8 + 0x14);
    stack_word_10 = 0;
    stack_word_e = 0;
    ui_main_menu_09cb(8000,&stack_word_16);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw planar horizontal line with byte-aligned mask (near implementation) (near at 1f40:1f6b)
 *
 * Renders horizontal line across VGA Mode 12h planar memory with byte alignment and edge bitmasking.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @param start_x Start X coordinate in pixels
 * @param scan_y Scanline Y coordinate in pixels
 * @param end_x End X coordinate in pixels
 * @param color_idx Palette color index
 * @return void
 */

void ui_draw_horizontal_line_near(undefined2 caller_context,undefined4 p_ctrl,int start_x,int scan_y)

{
  bool is_active_1;
  undefined2 stack_word_16;
  int stack_coord_14;
  int stack_coord_12;
  undefined2 stack_word_10;
  undefined2 stack_word_e;
  int stack_coord_8;
  undefined2 stack_word_6;
  uint stack_word_4;
  
  stack_word_6 = (undefined2)((ulong)p_ctrl >> 0x10);
  stack_coord_8 = (int)p_ctrl;
  start_x = *(int *)(stack_coord_8 + 0x12) + start_x;
  is_active_1 = start_x != *(int *)(stack_coord_8 + 0x16);
  if (is_active_1) {
    *(int *)(stack_coord_8 + 0x16) = start_x;
  }
  stack_word_4 = (uint)is_active_1;
  scan_y = *(int *)(stack_coord_8 + 0x14) + scan_y;
  if (scan_y != *(int *)(stack_coord_8 + 0x18)) {
    *(int *)(stack_coord_8 + 0x18) = scan_y;
    stack_word_4 = 1;
  }
  if (stack_word_4 != 0) {
    stack_word_16 = 10;
    stack_coord_14 = *(int *)(stack_coord_8 + 0x16) - *(int *)(stack_coord_8 + 0x12);
    stack_coord_12 = *(int *)(stack_coord_8 + 0x18) - *(int *)(stack_coord_8 + 0x14);
    stack_word_10 = 0;
    stack_word_e = 0;
    ui_main_menu_09cb(8000,&stack_word_16);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw planar vertical line across scanlines (far export) (far at 1f40:1ffe)
 *
 * Renders vertical line across VGA Mode 12h planar memory spanning multiple scanlines.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @param scan_x X coordinate in pixels
 * @param start_y Start Y coordinate in pixels
 * @param end_y End Y coordinate in pixels
 * @param color_idx Palette color index
 * @return void
 */

void ui_draw_vertical_line(undefined2 caller_context,undefined4 p_ctrl,int scan_x)

{
  int saved_reg_bp;
  undefined2 stack_word_14;
  int stack_coord_12;
  int stack_coord_10;
  undefined2 stack_word_e;
  undefined2 stack_word_c;
  int stack_coord_6;
  undefined2 stack_word_4;
  int stack_coord_2;
  
  stack_coord_2 = saved_reg_bp + 1;
  stack_word_4 = (undefined2)((ulong)p_ctrl >> 0x10);
  stack_coord_6 = (int)p_ctrl;
  scan_x = *(int *)(stack_coord_6 + 0x12) + scan_x;
  if (scan_x != *(int *)(stack_coord_6 + 0x16)) {
    *(int *)(stack_coord_6 + 0x16) = scan_x;
    stack_word_14 = 10;
    stack_coord_12 = *(int *)(stack_coord_6 + 0x16) - *(int *)(stack_coord_6 + 0x12);
    stack_coord_10 = *(int *)(stack_coord_6 + 0x18) - *(int *)(stack_coord_6 + 0x14);
    stack_word_e = 0;
    stack_word_c = 0;
    ui_main_menu_09cb(8000,&stack_word_14);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw planar vertical line across scanlines (near implementation) (near at 1f40:1fff)
 *
 * Renders vertical line across VGA Mode 12h planar memory spanning multiple scanlines.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @param scan_x X coordinate in pixels
 * @param start_y Start Y coordinate in pixels
 * @param end_y End Y coordinate in pixels
 * @param color_idx Palette color index
 * @return void
 */

void ui_draw_vertical_line_near(undefined2 caller_context,undefined4 p_ctrl,int scan_x)

{
  undefined2 stack_word_14;
  int stack_coord_12;
  int stack_coord_10;
  undefined2 stack_word_e;
  undefined2 stack_word_c;
  int stack_coord_6;
  undefined2 stack_word_4;
  
  stack_word_4 = (undefined2)((ulong)p_ctrl >> 0x10);
  stack_coord_6 = (int)p_ctrl;
  scan_x = *(int *)(stack_coord_6 + 0x12) + scan_x;
  if (scan_x != *(int *)(stack_coord_6 + 0x16)) {
    *(int *)(stack_coord_6 + 0x16) = scan_x;
    stack_word_14 = 10;
    stack_coord_12 = *(int *)(stack_coord_6 + 0x16) - *(int *)(stack_coord_6 + 0x12);
    stack_coord_10 = *(int *)(stack_coord_6 + 0x18) - *(int *)(stack_coord_6 + 0x14);
    stack_word_e = 0;
    stack_word_c = 0;
    ui_main_menu_09cb(8000,&stack_word_14);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Recursively recalculate layout coordinates for control hierarchy tree (far export) (far at 1f40:206e)
 *
 * Recursively walks child control hierarchy and recalculates layout boundaries for all descendant widgets.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to parent UI control
 * @param layout_flags Layout recalculation flags
 * @return void
 */

void ui_recalc_tree_layout(undefined2 caller_context,undefined4 p_ctrl,undefined2 layout_flags)

{
  int coord_val_1;
  int coord_val_2;
  int *p_ctrl_node_3;
  
  ui_update_control_geometry(8000,(int)p_ctrl,p_ctrl._2_2_,layout_flags);
  p_ctrl_node_3 = (int *)((int)p_ctrl + 0xe);
  coord_val_1 = *(int *)((int)p_ctrl + 0x10);
  coord_val_2 = *p_ctrl_node_3;
  if (coord_val_1 != 0 || coord_val_2 != 0) {
    *p_ctrl_node_3 = 0;
    *(undefined2 *)((int)p_ctrl + 0x10) = 0;
    ui_recalc_tree_layout(8000,coord_val_2,coord_val_1,layout_flags);
    *(int *)((int)p_ctrl + 0x10) = coord_val_1;
    *p_ctrl_node_3 = coord_val_2;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Recursively recalculate layout coordinates for control hierarchy tree (near implementation) (near at 1f40:206f)
 *
 * Recursively walks child control hierarchy and recalculates layout boundaries for all descendant widgets.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to parent UI control
 * @param layout_flags Layout recalculation flags
 * @return void
 */

void ui_recalc_tree_layout_near(undefined2 caller_context,undefined4 p_ctrl,undefined2 layout_flags)

{
  int coord_val_1;
  int coord_val_2;
  int *p_ctrl_node_3;
  
  ui_update_control_geometry(8000,(int)p_ctrl,p_ctrl._2_2_,layout_flags);
  p_ctrl_node_3 = (int *)((int)p_ctrl + 0xe);
  coord_val_1 = *(int *)((int)p_ctrl + 0x10);
  coord_val_2 = *p_ctrl_node_3;
  if (coord_val_1 != 0 || coord_val_2 != 0) {
    *p_ctrl_node_3 = 0;
    *(undefined2 *)((int)p_ctrl + 0x10) = 0;
    ui_recalc_tree_layout(8000,coord_val_2,coord_val_1,layout_flags);
    *(int *)((int)p_ctrl + 0x10) = coord_val_1;
    *p_ctrl_node_3 = coord_val_2;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update control geometry, set refresh flag, and trigger redraw (far export) (far at 1f40:20d6)
 *
 * Updates control position and dimensions, sets screen refresh flag (g_ui_refresh_pending = 1), and triggers hierarchical layout updates.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @param geometry_flags Geometry update flags
 * @return void
 */

void ui_update_control_geometry(undefined2 caller_context,undefined4 p_ctrl,undefined2 geometry_flags)

{
  int *p_ctrl_node_1;
  int coord_val_2;
  int coord_val_3;
  undefined2 word_val_4;
  bool is_active_5;
  int coord_val_6;
  int coord_val_7;
  undefined2 saved_reg_ds;
  int stack_coord_6e;
  int stack_coord_6c;
  
  is_active_5 = false;
  coord_val_7 = (int)((ulong)p_ctrl >> 0x10);
  coord_val_6 = (int)p_ctrl;
  coord_val_2 = *(int *)(coord_val_6 + 4);
  coord_val_3 = *(int *)(coord_val_6 + 2);
  if (coord_val_2 == 0 && coord_val_3 == 0) {
    g_ui_refresh_pending = 1;
    return;
  }
  ui_recalc_tree_layout(8000,*(undefined2 *)(coord_val_6 + 2),*(undefined2 *)(coord_val_6 + 4),geometry_flags);
  if ((*(uint *)(coord_val_6 + 0x2c) >> 10 & 1) == 0) {
    stack_coord_6c = *(int *)(coord_val_3 + 8);
    stack_coord_6e = *(int *)(coord_val_3 + 6);
    if (stack_coord_6c == coord_val_7 && stack_coord_6e == coord_val_6) {
      return;
    }
    *(int *)(coord_val_3 + 8) = coord_val_7;
    *(int *)(coord_val_3 + 6) = coord_val_6;
    word_val_4 = *(undefined2 *)(coord_val_6 + 0xc);
    coord_val_2 = *(int *)(coord_val_6 + 10);
    *(int *)(coord_val_6 + 0xc) = stack_coord_6c;
    *(int *)(coord_val_6 + 10) = stack_coord_6e;
    for (; stack_coord_6c != 0 || stack_coord_6e != 0; stack_coord_6c = *p_ctrl_node_1) {
      if (*(int *)(stack_coord_6e + 0xc) == coord_val_7 && *(int *)(stack_coord_6e + 10) == coord_val_6) {
        *(undefined2 *)(stack_coord_6e + 0xc) = word_val_4;
        *(int *)(stack_coord_6e + 10) = coord_val_2;
        is_active_5 = true;
      }
      p_ctrl_node_1 = (int *)(stack_coord_6e + 0xc);
      stack_coord_6e = *(int *)(stack_coord_6e + 10);
    }
  }
  if (is_active_5) {
    ui_controls_0185(8000,coord_val_6,coord_val_7,geometry_flags);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update control geometry, set refresh flag, and trigger redraw (near implementation) (near at 1f40:20d7)
 *
 * Updates control position and dimensions, sets screen refresh flag (g_ui_refresh_pending = 1), and triggers hierarchical layout updates.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @param geometry_flags Geometry update flags
 * @return void
 */

void ui_update_control_geometry_near(undefined2 caller_context,undefined4 p_ctrl,undefined2 geometry_flags)

{
  int *p_ctrl_node_1;
  int coord_val_2;
  int coord_val_3;
  undefined2 word_val_4;
  bool is_active_5;
  int coord_val_6;
  int coord_val_7;
  undefined2 saved_reg_ds;
  int stack_coord_6e;
  int stack_coord_6c;
  
  is_active_5 = false;
  coord_val_7 = (int)((ulong)p_ctrl >> 0x10);
  coord_val_6 = (int)p_ctrl;
  coord_val_2 = *(int *)(coord_val_6 + 4);
  coord_val_3 = *(int *)(coord_val_6 + 2);
  if (coord_val_2 == 0 && coord_val_3 == 0) {
    g_ui_refresh_pending = 1;
    return;
  }
  ui_recalc_tree_layout(8000,*(undefined2 *)(coord_val_6 + 2),*(undefined2 *)(coord_val_6 + 4),geometry_flags);
  if ((*(uint *)(coord_val_6 + 0x2c) >> 10 & 1) == 0) {
    stack_coord_6c = *(int *)(coord_val_3 + 8);
    stack_coord_6e = *(int *)(coord_val_3 + 6);
    if (stack_coord_6c == coord_val_7 && stack_coord_6e == coord_val_6) {
      return;
    }
    *(int *)(coord_val_3 + 8) = coord_val_7;
    *(int *)(coord_val_3 + 6) = coord_val_6;
    word_val_4 = *(undefined2 *)(coord_val_6 + 0xc);
    coord_val_2 = *(int *)(coord_val_6 + 10);
    *(int *)(coord_val_6 + 0xc) = stack_coord_6c;
    *(int *)(coord_val_6 + 10) = stack_coord_6e;
    for (; stack_coord_6c != 0 || stack_coord_6e != 0; stack_coord_6c = *p_ctrl_node_1) {
      if (*(int *)(stack_coord_6e + 0xc) == coord_val_7 && *(int *)(stack_coord_6e + 10) == coord_val_6) {
        *(undefined2 *)(stack_coord_6e + 0xc) = word_val_4;
        *(int *)(stack_coord_6e + 10) = coord_val_2;
        is_active_5 = true;
      }
      p_ctrl_node_1 = (int *)(stack_coord_6e + 0xc);
      stack_coord_6e = *(int *)(stack_coord_6e + 10);
    }
  }
  if (is_active_5) {
    ui_controls_0185(8000,coord_val_6,coord_val_7,geometry_flags);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Set control caption text string, compute font pixel extents, and refresh (far export) (far at 1f40:21e0)
 *
 * Assigns caption text string, measures text length and pixel width via active font table, and updates layout dimensions.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @param p_caption_text Pointer to null-terminated caption string
 * @return undefined2
 */

undefined2 ui_set_control_caption(undefined2 caller_context,undefined4 p_ctrl,char *p_caption_text)

{
  char *p_text_cursor_1;
  int coord_val_2;
  uint word_val_3;
  int coord_val_4;
  undefined2 *p_flags_val_5;
  char *p_text_cursor_6;
  char *p_text_cursor_7;
  undefined2 word_val_8;
  undefined2 word_val_9;
  bool is_active_10;
  char *p_text_cursor_11;
  
  word_val_9 = 8000;
  word_val_8 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_4 = (int)p_ctrl;
  coord_val_2 = *(int *)(coord_val_4 + 0x1e);
  p_text_cursor_7 = (char *)*(undefined2 *)(coord_val_4 + 0x1c);
  if (coord_val_2 != 0 || p_text_cursor_7 != (char *)0x0) {
    word_val_3 = 0xffff;
    do {
      if (word_val_3 == 0) break;
      word_val_3 = word_val_3 - 1;
      p_text_cursor_11 = p_text_cursor_7;
      p_text_cursor_7 = p_text_cursor_7 + 1;
    } while (*p_text_cursor_11 != '\0');
    word_val_3 = ~word_val_3;
    p_text_cursor_7 = p_text_cursor_7 + -word_val_3;
    is_active_10 = p_text_cursor_7 == (char *)0x0;
    p_text_cursor_6 = (char *)p_caption_text;
    do {
      if (word_val_3 == 0) break;
      word_val_3 = word_val_3 - 1;
      p_text_cursor_1 = p_text_cursor_7;
      p_text_cursor_7 = p_text_cursor_7 + 1;
      p_text_cursor_11 = p_text_cursor_6;
      p_text_cursor_6 = p_text_cursor_6 + 1;
      is_active_10 = *p_text_cursor_11 == *p_text_cursor_1;
    } while (is_active_10);
    if (is_active_10) {
      return 0;
    }
  }
  if (*(int *)(coord_val_4 + 0x1e) != 0 || *(int *)(coord_val_4 + 0x1c) != 0) {
    word_val_9 = 0x1e1a;
    scenic_objects_02e2(8000,*(int *)(coord_val_4 + 0x1c),*(int *)(coord_val_4 + 0x1e));
  }
  word_val_3 = 0xffff;
  p_text_cursor_7 = (char *)p_caption_text;
  do {
    if (word_val_3 == 0) break;
    word_val_3 = word_val_3 - 1;
    p_text_cursor_11 = p_text_cursor_7;
    p_text_cursor_7 = p_text_cursor_7 + 1;
  } while (*p_text_cursor_11 != '\0');
  p_text_cursor_11 = (char *)scenic_objects_0188(word_val_9,~word_val_3 + 1);
  word_val_9 = (undefined2)((ulong)p_text_cursor_11 >> 0x10);
  p_text_cursor_7 = (char *)p_text_cursor_11;
  p_flags_val_5 = (undefined2 *)(coord_val_4 + 0x1c);
  *(undefined2 *)(coord_val_4 + 0x1e) = word_val_9;
  *p_flags_val_5 = p_text_cursor_7;
  word_val_3 = 0xffff;
  do {
    if (word_val_3 == 0) break;
    word_val_3 = word_val_3 - 1;
    p_text_cursor_11 = (char *)p_caption_text;
    p_caption_text._0_2_ = (char *)p_caption_text + 1;
  } while (*p_text_cursor_11 != '\0');
  word_val_3 = ~word_val_3;
  p_caption_text._0_2_ = (char *)p_caption_text + -word_val_3;
  for (; word_val_3 != 0; word_val_3 = word_val_3 - 1) {
    p_text_cursor_1 = p_text_cursor_7;
    p_text_cursor_7 = p_text_cursor_7 + 1;
    p_text_cursor_11 = (char *)p_caption_text;
    p_caption_text._0_2_ = (char *)p_caption_text + 1;
    *p_text_cursor_1 = *p_text_cursor_11;
  }
  word_val_9 = map_view_0fba(0x1e1a,*p_flags_val_5,*(undefined2 *)(coord_val_4 + 0x1e));
  *(undefined2 *)(coord_val_4 + 0x20) = word_val_9;
  word_val_9 = map_view_1032(0x19e3,*p_flags_val_5,*(undefined2 *)(coord_val_4 + 0x1e));
  *(undefined2 *)(coord_val_4 + 0x22) = word_val_9;
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Set control caption text string, compute font pixel extents, and refresh (near implementation) (near at 1f40:21e1)
 *
 * Assigns caption text string, measures text length and pixel width via active font table, and updates layout dimensions.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @param p_caption_text Pointer to null-terminated caption string
 * @return undefined2
 */

undefined2 ui_set_control_caption_near(undefined2 caller_context,undefined4 p_ctrl,char *p_caption_text)

{
  char *p_text_cursor_1;
  int coord_val_2;
  uint word_val_3;
  int coord_val_4;
  undefined2 *p_flags_val_5;
  char *p_text_cursor_6;
  char *p_text_cursor_7;
  undefined2 word_val_8;
  undefined2 word_val_9;
  bool is_active_10;
  char *p_text_cursor_11;
  
  word_val_9 = 8000;
  word_val_8 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_4 = (int)p_ctrl;
  coord_val_2 = *(int *)(coord_val_4 + 0x1e);
  p_text_cursor_7 = (char *)*(undefined2 *)(coord_val_4 + 0x1c);
  if (coord_val_2 != 0 || p_text_cursor_7 != (char *)0x0) {
    word_val_3 = 0xffff;
    do {
      if (word_val_3 == 0) break;
      word_val_3 = word_val_3 - 1;
      p_text_cursor_11 = p_text_cursor_7;
      p_text_cursor_7 = p_text_cursor_7 + 1;
    } while (*p_text_cursor_11 != '\0');
    word_val_3 = ~word_val_3;
    p_text_cursor_7 = p_text_cursor_7 + -word_val_3;
    is_active_10 = p_text_cursor_7 == (char *)0x0;
    p_text_cursor_6 = (char *)p_caption_text;
    do {
      if (word_val_3 == 0) break;
      word_val_3 = word_val_3 - 1;
      p_text_cursor_1 = p_text_cursor_7;
      p_text_cursor_7 = p_text_cursor_7 + 1;
      p_text_cursor_11 = p_text_cursor_6;
      p_text_cursor_6 = p_text_cursor_6 + 1;
      is_active_10 = *p_text_cursor_11 == *p_text_cursor_1;
    } while (is_active_10);
    if (is_active_10) {
      return 0;
    }
  }
  if (*(int *)(coord_val_4 + 0x1e) != 0 || *(int *)(coord_val_4 + 0x1c) != 0) {
    word_val_9 = 0x1e1a;
    scenic_objects_02e2(8000,*(int *)(coord_val_4 + 0x1c),*(int *)(coord_val_4 + 0x1e));
  }
  word_val_3 = 0xffff;
  p_text_cursor_7 = (char *)p_caption_text;
  do {
    if (word_val_3 == 0) break;
    word_val_3 = word_val_3 - 1;
    p_text_cursor_11 = p_text_cursor_7;
    p_text_cursor_7 = p_text_cursor_7 + 1;
  } while (*p_text_cursor_11 != '\0');
  p_text_cursor_11 = (char *)scenic_objects_0188(word_val_9,~word_val_3 + 1);
  word_val_9 = (undefined2)((ulong)p_text_cursor_11 >> 0x10);
  p_text_cursor_7 = (char *)p_text_cursor_11;
  p_flags_val_5 = (undefined2 *)(coord_val_4 + 0x1c);
  *(undefined2 *)(coord_val_4 + 0x1e) = word_val_9;
  *p_flags_val_5 = p_text_cursor_7;
  word_val_3 = 0xffff;
  do {
    if (word_val_3 == 0) break;
    word_val_3 = word_val_3 - 1;
    p_text_cursor_11 = (char *)p_caption_text;
    p_caption_text._0_2_ = (char *)p_caption_text + 1;
  } while (*p_text_cursor_11 != '\0');
  word_val_3 = ~word_val_3;
  p_caption_text._0_2_ = (char *)p_caption_text + -word_val_3;
  for (; word_val_3 != 0; word_val_3 = word_val_3 - 1) {
    p_text_cursor_1 = p_text_cursor_7;
    p_text_cursor_7 = p_text_cursor_7 + 1;
    p_text_cursor_11 = (char *)p_caption_text;
    p_caption_text._0_2_ = (char *)p_caption_text + 1;
    *p_text_cursor_1 = *p_text_cursor_11;
  }
  word_val_9 = map_view_0fba(0x1e1a,*p_flags_val_5,*(undefined2 *)(coord_val_4 + 0x1e));
  *(undefined2 *)(coord_val_4 + 0x20) = word_val_9;
  word_val_9 = map_view_1032(0x19e3,*p_flags_val_5,*(undefined2 *)(coord_val_4 + 0x1e));
  *(undefined2 *)(coord_val_4 + 0x22) = word_val_9;
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Set control tooltip / help text string and refresh metadata (far export) (far at 1f40:22c1)
 *
 * Assigns tooltip or help text string to control node, measures text length, and updates widget metadata.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @param p_tooltip_text Pointer to null-terminated tooltip string
 * @return undefined2
 */

undefined2 ui_set_control_tooltip(undefined2 caller_context,undefined4 p_ctrl,char *p_tooltip_text)

{
  char *p_text_cursor_1;
  int coord_val_2;
  uint word_val_3;
  int coord_val_4;
  undefined2 *p_flags_val_5;
  char *p_text_cursor_6;
  char *p_text_cursor_7;
  undefined2 word_val_8;
  undefined2 word_val_9;
  bool is_active_10;
  char *p_text_cursor_11;
  
  word_val_9 = 8000;
  word_val_8 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_4 = (int)p_ctrl;
  coord_val_2 = *(int *)(coord_val_4 + 0x1e);
  p_text_cursor_7 = (char *)*(undefined2 *)(coord_val_4 + 0x1c);
  if (coord_val_2 != 0 || p_text_cursor_7 != (char *)0x0) {
    word_val_3 = 0xffff;
    do {
      if (word_val_3 == 0) break;
      word_val_3 = word_val_3 - 1;
      p_text_cursor_11 = p_text_cursor_7;
      p_text_cursor_7 = p_text_cursor_7 + 1;
    } while (*p_text_cursor_11 != '\0');
    word_val_3 = ~word_val_3;
    p_text_cursor_7 = p_text_cursor_7 + -word_val_3;
    is_active_10 = p_text_cursor_7 == (char *)0x0;
    p_text_cursor_6 = (char *)p_tooltip_text;
    do {
      if (word_val_3 == 0) break;
      word_val_3 = word_val_3 - 1;
      p_text_cursor_1 = p_text_cursor_7;
      p_text_cursor_7 = p_text_cursor_7 + 1;
      p_text_cursor_11 = p_text_cursor_6;
      p_text_cursor_6 = p_text_cursor_6 + 1;
      is_active_10 = *p_text_cursor_11 == *p_text_cursor_1;
    } while (is_active_10);
    if (is_active_10) {
      return 0;
    }
  }
  if (*(int *)(coord_val_4 + 0x1e) != 0 || *(int *)(coord_val_4 + 0x1c) != 0) {
    word_val_9 = 0x1e1a;
    scenic_objects_02e2(8000,*(int *)(coord_val_4 + 0x1c),*(int *)(coord_val_4 + 0x1e));
  }
  word_val_3 = 0xffff;
  p_text_cursor_7 = (char *)p_tooltip_text;
  do {
    if (word_val_3 == 0) break;
    word_val_3 = word_val_3 - 1;
    p_text_cursor_11 = p_text_cursor_7;
    p_text_cursor_7 = p_text_cursor_7 + 1;
  } while (*p_text_cursor_11 != '\0');
  p_text_cursor_11 = (char *)scenic_objects_0188(word_val_9,~word_val_3 + 1);
  word_val_9 = (undefined2)((ulong)p_text_cursor_11 >> 0x10);
  p_text_cursor_7 = (char *)p_text_cursor_11;
  p_flags_val_5 = (undefined2 *)(coord_val_4 + 0x1c);
  *(undefined2 *)(coord_val_4 + 0x1e) = word_val_9;
  *p_flags_val_5 = p_text_cursor_7;
  word_val_3 = 0xffff;
  do {
    if (word_val_3 == 0) break;
    word_val_3 = word_val_3 - 1;
    p_text_cursor_11 = (char *)p_tooltip_text;
    p_tooltip_text._0_2_ = (char *)p_tooltip_text + 1;
  } while (*p_text_cursor_11 != '\0');
  word_val_3 = ~word_val_3;
  p_tooltip_text._0_2_ = (char *)p_tooltip_text + -word_val_3;
  for (; word_val_3 != 0; word_val_3 = word_val_3 - 1) {
    p_text_cursor_1 = p_text_cursor_7;
    p_text_cursor_7 = p_text_cursor_7 + 1;
    p_text_cursor_11 = (char *)p_tooltip_text;
    p_tooltip_text._0_2_ = (char *)p_tooltip_text + 1;
    *p_text_cursor_1 = *p_text_cursor_11;
  }
  word_val_9 = map_view_1058(0x1e1a,*p_flags_val_5,*(undefined2 *)(coord_val_4 + 0x1e));
  *(undefined2 *)(coord_val_4 + 0x20) = word_val_9;
  word_val_9 = map_view_10d0(0x19e3,*p_flags_val_5,*(undefined2 *)(coord_val_4 + 0x1e));
  *(undefined2 *)(coord_val_4 + 0x22) = word_val_9;
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Set control tooltip / help text string and refresh metadata (near implementation) (near at 1f40:22c2)
 *
 * Assigns tooltip or help text string to control node, measures text length, and updates widget metadata.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @param p_tooltip_text Pointer to null-terminated tooltip string
 * @return undefined2
 */

undefined2 ui_set_control_tooltip_near(undefined2 caller_context,undefined4 p_ctrl,char *p_tooltip_text)

{
  char *p_text_cursor_1;
  int coord_val_2;
  uint word_val_3;
  int coord_val_4;
  undefined2 *p_flags_val_5;
  char *p_text_cursor_6;
  char *p_text_cursor_7;
  undefined2 word_val_8;
  undefined2 word_val_9;
  bool is_active_10;
  char *p_text_cursor_11;
  
  word_val_9 = 8000;
  word_val_8 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_4 = (int)p_ctrl;
  coord_val_2 = *(int *)(coord_val_4 + 0x1e);
  p_text_cursor_7 = (char *)*(undefined2 *)(coord_val_4 + 0x1c);
  if (coord_val_2 != 0 || p_text_cursor_7 != (char *)0x0) {
    word_val_3 = 0xffff;
    do {
      if (word_val_3 == 0) break;
      word_val_3 = word_val_3 - 1;
      p_text_cursor_11 = p_text_cursor_7;
      p_text_cursor_7 = p_text_cursor_7 + 1;
    } while (*p_text_cursor_11 != '\0');
    word_val_3 = ~word_val_3;
    p_text_cursor_7 = p_text_cursor_7 + -word_val_3;
    is_active_10 = p_text_cursor_7 == (char *)0x0;
    p_text_cursor_6 = (char *)p_tooltip_text;
    do {
      if (word_val_3 == 0) break;
      word_val_3 = word_val_3 - 1;
      p_text_cursor_1 = p_text_cursor_7;
      p_text_cursor_7 = p_text_cursor_7 + 1;
      p_text_cursor_11 = p_text_cursor_6;
      p_text_cursor_6 = p_text_cursor_6 + 1;
      is_active_10 = *p_text_cursor_11 == *p_text_cursor_1;
    } while (is_active_10);
    if (is_active_10) {
      return 0;
    }
  }
  if (*(int *)(coord_val_4 + 0x1e) != 0 || *(int *)(coord_val_4 + 0x1c) != 0) {
    word_val_9 = 0x1e1a;
    scenic_objects_02e2(8000,*(int *)(coord_val_4 + 0x1c),*(int *)(coord_val_4 + 0x1e));
  }
  word_val_3 = 0xffff;
  p_text_cursor_7 = (char *)p_tooltip_text;
  do {
    if (word_val_3 == 0) break;
    word_val_3 = word_val_3 - 1;
    p_text_cursor_11 = p_text_cursor_7;
    p_text_cursor_7 = p_text_cursor_7 + 1;
  } while (*p_text_cursor_11 != '\0');
  p_text_cursor_11 = (char *)scenic_objects_0188(word_val_9,~word_val_3 + 1);
  word_val_9 = (undefined2)((ulong)p_text_cursor_11 >> 0x10);
  p_text_cursor_7 = (char *)p_text_cursor_11;
  p_flags_val_5 = (undefined2 *)(coord_val_4 + 0x1c);
  *(undefined2 *)(coord_val_4 + 0x1e) = word_val_9;
  *p_flags_val_5 = p_text_cursor_7;
  word_val_3 = 0xffff;
  do {
    if (word_val_3 == 0) break;
    word_val_3 = word_val_3 - 1;
    p_text_cursor_11 = (char *)p_tooltip_text;
    p_tooltip_text._0_2_ = (char *)p_tooltip_text + 1;
  } while (*p_text_cursor_11 != '\0');
  word_val_3 = ~word_val_3;
  p_tooltip_text._0_2_ = (char *)p_tooltip_text + -word_val_3;
  for (; word_val_3 != 0; word_val_3 = word_val_3 - 1) {
    p_text_cursor_1 = p_text_cursor_7;
    p_text_cursor_7 = p_text_cursor_7 + 1;
    p_text_cursor_11 = (char *)p_tooltip_text;
    p_tooltip_text._0_2_ = (char *)p_tooltip_text + 1;
    *p_text_cursor_1 = *p_text_cursor_11;
  }
  word_val_9 = map_view_1058(0x1e1a,*p_flags_val_5,*(undefined2 *)(coord_val_4 + 0x1e));
  *(undefined2 *)(coord_val_4 + 0x20) = word_val_9;
  word_val_9 = map_view_10d0(0x19e3,*p_flags_val_5,*(undefined2 *)(coord_val_4 + 0x1e));
  *(undefined2 *)(coord_val_4 + 0x22) = word_val_9;
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Format control text buffer with printf-style arguments and update display (far export) (far at 1f40:23a2)
 *
 * Formats text buffer using format string and variable arguments, updates widget text caption, and queues redraw.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @param p_fmt_string Format string specification
 * @return undefined2
 */

undefined2 ui_format_control_text(undefined2 caller_context,undefined4 p_ctrl,char *p_fmt_string)

{
  char *p_text_cursor_1;
  int coord_val_2;
  char *p_text_cursor_3;
  undefined2 word_val_4;
  uint word_val_5;
  uint word_val_6;
  int coord_val_7;
  char *p_text_cursor_8;
  char *p_text_cursor_9;
  char *p_text_cursor_10;
  undefined2 word_val_11;
  undefined2 word_val_12;
  char *p_text_cursor_13;
  char *p_stack_str_16;
  undefined2 stack_word_14;
  
  word_val_11 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_7 = (int)p_ctrl;
  p_text_cursor_9 = (char *)*(undefined2 *)(coord_val_7 + 0x1c);
  p_text_cursor_8 = (char *)p_fmt_string;
  word_val_4 = (undefined2)((ulong)p_fmt_string >> 0x10);
  if (*(int *)(coord_val_7 + 0x1e) == 0 && p_text_cursor_9 == (char *)0x0) {
    word_val_5 = 0xffff;
    p_text_cursor_9 = p_text_cursor_8;
    do {
      if (word_val_5 == 0) break;
      word_val_5 = word_val_5 - 1;
      p_text_cursor_13 = p_text_cursor_9;
      p_text_cursor_9 = p_text_cursor_9 + 1;
    } while (*p_text_cursor_13 != '\0');
    p_text_cursor_13 = (char *)scenic_objects_0188(8000,~word_val_5 + 1);
  }
  else {
    word_val_5 = 0xffff;
    p_text_cursor_10 = p_text_cursor_8;
    do {
      if (word_val_5 == 0) break;
      word_val_5 = word_val_5 - 1;
      p_text_cursor_13 = p_text_cursor_10;
      p_text_cursor_10 = p_text_cursor_10 + 1;
    } while (*p_text_cursor_13 != '\0');
    word_val_6 = 0xffff;
    do {
      if (word_val_6 == 0) break;
      word_val_6 = word_val_6 - 1;
      p_text_cursor_13 = p_text_cursor_9;
      p_text_cursor_9 = p_text_cursor_9 + 1;
    } while (*p_text_cursor_13 != '\0');
    p_text_cursor_13 = (char *)scenic_objects_0188(8000,~word_val_5 + ~word_val_6);
  }
  stack_word_14 = (undefined2)((ulong)p_text_cursor_13 >> 0x10);
  p_stack_str_16 = (char *)p_text_cursor_13;
  p_text_cursor_3 = *(char **)(int *)(coord_val_7 + 0x1c);
  word_val_12 = (undefined2)((ulong)p_text_cursor_3 >> 0x10);
  p_text_cursor_9 = (char *)p_text_cursor_3;
  word_val_5 = 0xffff;
  do {
    if (word_val_5 == 0) break;
    word_val_5 = word_val_5 - 1;
    p_text_cursor_3 = p_text_cursor_9;
    p_text_cursor_9 = p_text_cursor_9 + 1;
  } while (*p_text_cursor_3 != '\0');
  word_val_5 = ~word_val_5;
  p_text_cursor_9 = p_text_cursor_9 + -word_val_5;
  p_text_cursor_10 = p_stack_str_16;
  for (; word_val_5 != 0; word_val_5 = word_val_5 - 1) {
    p_text_cursor_1 = p_text_cursor_10;
    p_text_cursor_10 = p_text_cursor_10 + 1;
    p_text_cursor_3 = p_text_cursor_9;
    p_text_cursor_9 = p_text_cursor_9 + 1;
    *p_text_cursor_1 = *p_text_cursor_3;
  }
  word_val_12 = 0x28ff;
  error_log_000c(0x1e1a,p_text_cursor_13,p_text_cursor_8,word_val_4);
  coord_val_2 = *(int *)(coord_val_7 + 0x1c);
  if (*(int *)(coord_val_7 + 0x1e) != 0 || coord_val_2 != 0) {
    word_val_12 = 0x1e1a;
    scenic_objects_02e2(0x28ff,coord_val_2,*(int *)(coord_val_7 + 0x1e));
  }
  *(undefined2 *)(coord_val_7 + 0x1e) = stack_word_14;
  *(undefined2 *)(coord_val_7 + 0x1c) = p_stack_str_16;
  word_val_4 = map_view_0fba(word_val_12,p_text_cursor_13);
  *(undefined2 *)(coord_val_7 + 0x20) = word_val_4;
  word_val_4 = map_view_1032(0x19e3,*(undefined2 *)(coord_val_7 + 0x1c),*(undefined2 *)(coord_val_7 + 0x1e));
  *(undefined2 *)(coord_val_7 + 0x22) = word_val_4;
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Format control text buffer with printf-style arguments and update display (near implementation) (near at 1f40:23a3)
 *
 * Formats text buffer using format string and variable arguments, updates widget text caption, and queues redraw.
 *
 * @param caller_context Caller execution segment context
 * @param p_ctrl Far pointer to UI control
 * @param p_fmt_string Format string specification
 * @return undefined2
 */

undefined2 ui_format_control_text_near(undefined2 caller_context,undefined4 p_ctrl,char *p_fmt_string)

{
  char *p_text_cursor_1;
  int coord_val_2;
  char *p_text_cursor_3;
  undefined2 word_val_4;
  uint word_val_5;
  uint word_val_6;
  int coord_val_7;
  char *p_text_cursor_8;
  char *p_text_cursor_9;
  char *p_text_cursor_10;
  undefined2 word_val_11;
  undefined2 word_val_12;
  char *p_text_cursor_13;
  char *p_stack_str_16;
  undefined2 stack_word_14;
  
  word_val_11 = (undefined2)((ulong)p_ctrl >> 0x10);
  coord_val_7 = (int)p_ctrl;
  p_text_cursor_9 = (char *)*(undefined2 *)(coord_val_7 + 0x1c);
  p_text_cursor_8 = (char *)p_fmt_string;
  word_val_4 = (undefined2)((ulong)p_fmt_string >> 0x10);
  if (*(int *)(coord_val_7 + 0x1e) == 0 && p_text_cursor_9 == (char *)0x0) {
    word_val_5 = 0xffff;
    p_text_cursor_9 = p_text_cursor_8;
    do {
      if (word_val_5 == 0) break;
      word_val_5 = word_val_5 - 1;
      p_text_cursor_13 = p_text_cursor_9;
      p_text_cursor_9 = p_text_cursor_9 + 1;
    } while (*p_text_cursor_13 != '\0');
    p_text_cursor_13 = (char *)scenic_objects_0188(8000,~word_val_5 + 1);
  }
  else {
    word_val_5 = 0xffff;
    p_text_cursor_10 = p_text_cursor_8;
    do {
      if (word_val_5 == 0) break;
      word_val_5 = word_val_5 - 1;
      p_text_cursor_13 = p_text_cursor_10;
      p_text_cursor_10 = p_text_cursor_10 + 1;
    } while (*p_text_cursor_13 != '\0');
    word_val_6 = 0xffff;
    do {
      if (word_val_6 == 0) break;
      word_val_6 = word_val_6 - 1;
      p_text_cursor_13 = p_text_cursor_9;
      p_text_cursor_9 = p_text_cursor_9 + 1;
    } while (*p_text_cursor_13 != '\0');
    p_text_cursor_13 = (char *)scenic_objects_0188(8000,~word_val_5 + ~word_val_6);
  }
  stack_word_14 = (undefined2)((ulong)p_text_cursor_13 >> 0x10);
  p_stack_str_16 = (char *)p_text_cursor_13;
  p_text_cursor_3 = *(char **)(int *)(coord_val_7 + 0x1c);
  word_val_12 = (undefined2)((ulong)p_text_cursor_3 >> 0x10);
  p_text_cursor_9 = (char *)p_text_cursor_3;
  word_val_5 = 0xffff;
  do {
    if (word_val_5 == 0) break;
    word_val_5 = word_val_5 - 1;
    p_text_cursor_3 = p_text_cursor_9;
    p_text_cursor_9 = p_text_cursor_9 + 1;
  } while (*p_text_cursor_3 != '\0');
  word_val_5 = ~word_val_5;
  p_text_cursor_9 = p_text_cursor_9 + -word_val_5;
  p_text_cursor_10 = p_stack_str_16;
  for (; word_val_5 != 0; word_val_5 = word_val_5 - 1) {
    p_text_cursor_1 = p_text_cursor_10;
    p_text_cursor_10 = p_text_cursor_10 + 1;
    p_text_cursor_3 = p_text_cursor_9;
    p_text_cursor_9 = p_text_cursor_9 + 1;
    *p_text_cursor_1 = *p_text_cursor_3;
  }
  word_val_12 = 0x28ff;
  error_log_000c(0x1e1a,p_text_cursor_13,p_text_cursor_8,word_val_4);
  coord_val_2 = *(int *)(coord_val_7 + 0x1c);
  if (*(int *)(coord_val_7 + 0x1e) != 0 || coord_val_2 != 0) {
    word_val_12 = 0x1e1a;
    scenic_objects_02e2(0x28ff,coord_val_2,*(int *)(coord_val_7 + 0x1e));
  }
  *(undefined2 *)(coord_val_7 + 0x1e) = stack_word_14;
  *(undefined2 *)(coord_val_7 + 0x1c) = p_stack_str_16;
  word_val_4 = map_view_0fba(word_val_12,p_text_cursor_13);
  *(undefined2 *)(coord_val_7 + 0x20) = word_val_4;
  word_val_4 = map_view_1032(0x19e3,*(undefined2 *)(coord_val_7 + 0x1c),*(undefined2 *)(coord_val_7 + 0x1e));
  *(undefined2 *)(coord_val_7 + 0x22) = word_val_4;
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Mode 12h 4-plane picture blitter and VGA Graphics Controller programmer (far export) (far at 1f40:24ba)
 *
 * Low-level Mode 12h planar image blitter: programs VGA Graphics Controller registers (ports 0x3CE/0x3CF), unpacks planar image data across 4 bitplanes, clips to target rectangle, and blits to VRAM or offscreen buffer.
 *
 * @param caller_context Caller execution segment context
 * @param p_image_data Pointer to compressed/unpacked image sprite data
 * @param p_dest_rect Destination clipping rectangle structure
 * @param blit_flags Blitting options (transparency, write mode, plane mask)
 * @return int *
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0002468a) overlaps instruction at (ram,0x00024689)
    */

int * ui_planar_image_blitter(undefined2 caller_context,int *p_image_data,int *p_dest_rect,uint blit_flags)

{
  char *p_text_cursor_1;
  undefined2 *p_flags_val_2;
  int *p_ctrl_node_3;
  code *p_text_cursor_4;
  char char_code_5;
  int *reg_ax_in;
  byte is_active_6;
  byte reg_ah_ret;
  uint reg_cx_in;
  uint word_val_7;
  undefined2 reg_dx_in;
  uint word_val_8;
  undefined2 *p_flags_val_9;
  int saved_reg_bp;
  undefined4 *saved_reg_si;
  uint *saved_reg_di;
  char *p_text_cursor_10;
  byte *p_pixel_plane_11;
  int *p_ctrl_node_12;
  undefined2 word_val_13;
  int coord_val_14;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  bool is_active_15;
  undefined1 word_val_16;
  bool is_active_17;
  undefined1 word_val_18;
  int *p_ctrl_node_19;
  undefined2 stack_word_86;
  undefined2 stack_word_84;
  undefined2 *p_stack_word_80;
  int stack_coord_26;
  char *p_stack_str_24;
  int stack_coord_22;
  uint stack_word_20;
  int stack_coord_18;
  int coord_val_20;
  uint stack_word_e;
  int stack_coord_6;
  int stack_coord_2;
  
  stack_coord_2 = saved_reg_bp + 1;
  coord_val_14 = (int)((ulong)p_image_data >> 0x10);
  word_val_8 = *p_image_data - 1;
  if (word_val_8 < 0xe) {
    p_flags_val_9 = (undefined2 *)(word_val_8 * 2);
    char_code_5 = (char)((uint)reg_ax_in >> 8);
    switch(*p_image_data) {
    case 1:
      word_val_13 = (undefined2)((ulong)*saved_reg_si >> 0x10);
      p_text_cursor_10 = (char *)(char *)*saved_reg_si;
      word_val_8 = 0xffff;
      break;
    case 2:
      if (reg_cx_in - 1 == 0 || p_flags_val_9 == (undefined2 *)0x0) {
        (&stack_ptr_0a44)[(int)saved_reg_di] = (&stack_ptr_0a44)[(int)saved_reg_di] - (char)(reg_cx_in - 1);
        word_val_13 = (undefined2)((ulong)local_idx_var_6 >> 0x10);
        p_stack_str_24 = (char *)((int)reg_ax_in + (*(int *)(stack_coord_6 + 0x12) - ((int *)p_image_data)[9]));
        stack_coord_22 = (p_dest_rect._2_2_ - ((int *)p_image_data)[10]) + *(int *)(stack_coord_6 + 0x14);
      }
      else {
        p_stack_str_24 = (char *)((int)(int *)p_dest_rect - p_flags_val_9[9]);
        stack_coord_22 = p_dest_rect._2_2_ - p_flags_val_9[10];
      }
      ((int *)p_image_data)[9] = (int)(p_stack_str_24 + ((int *)p_image_data)[9]);
      ((int *)p_image_data)[10] = ((int *)p_image_data)[10] + stack_coord_22;
      ((int *)p_image_data)[0xb] = (int)(p_stack_str_24 + ((int *)p_image_data)[0xb]);
      ((int *)p_image_data)[0xc] = ((int *)p_image_data)[0xc] + stack_coord_22;
      ((int *)p_image_data)[0x12] = (int)(p_stack_str_24 + ((int *)p_image_data)[0x12]);
      ((int *)p_image_data)[0x13] = ((int *)p_image_data)[0x13] + stack_coord_22;
      ((int *)p_image_data)[0x14] = (int)(p_stack_str_24 + ((int *)p_image_data)[0x14]);
      ((int *)p_image_data)[0x15] = ((int *)p_image_data)[0x15] + stack_coord_22;
      coord_val_20 = ((int *)p_image_data)[3];
      for (coord_val_14 = ((int *)p_image_data)[4]; coord_val_14 != 0 || coord_val_20 != 0; coord_val_14 = *p_ctrl_node_12) {
        ui_draw_pattern_fill_rect();
        p_ctrl_node_12 = (int *)(coord_val_20 + 0xc);
        coord_val_20 = *(int *)(coord_val_20 + 10);
      }
      p_ctrl_node_19 = (int *)ui_main_menu_09cb();
      return p_ctrl_node_19;
    case 3:
      is_active_6 = (byte)reg_cx_in;
      *saved_reg_di = ((uint)(byte)(char_code_5 + *(char *)0x248a) << 8) >> (is_active_6 & 0x1f);
      saved_reg_di[1] = ((uint)*(byte *)((int)saved_reg_si + 1) << 8) >> (is_active_6 & 0x1f);
      saved_reg_di[2] = ((uint)*(byte *)((int)saved_reg_si + 2) << 8) >> (is_active_6 & 0x1f);
      saved_reg_di[3] = ((uint)*(byte *)((int)saved_reg_si + 3) << 8) >> (is_active_6 & 0x1f);
      saved_reg_di[4] = ((uint)*(byte *)(saved_reg_si + 1) << 8) >> (is_active_6 & 0x1f);
      saved_reg_di[5] = ((uint)*(byte *)((int)saved_reg_si + 5) << 8) >> (is_active_6 & 0x1f);
      saved_reg_di[6] = ((uint)*(byte *)((int)saved_reg_si + 6) << 8) >> (is_active_6 & 0x1f);
      saved_reg_di[7] = ((uint)*(byte *)((int)saved_reg_si + 7) << 8) >> (is_active_6 & 0x1f);
      p_pixel_plane_11 = (byte *)(coord_val_14 * 0x50 + ((int)(int *)p_image_data >> 3));
      out(0x3ce,0);
      out(0x3cf,*(undefined1 *)0xcd6);
      out(0x3ce,1);
      out(0x3cf,0xff);
      out(0x3ce,8);
      coord_val_14 = 0x10;
      p_flags_val_9 = (undefined2 *)0x1612;
      do {
        p_flags_val_2 = p_flags_val_9;
        p_flags_val_9 = p_flags_val_9 + 1;
        p_ctrl_node_12 = (int *)*p_flags_val_2;
        is_active_6 = (byte)((uint)p_ctrl_node_12 >> 8);
        out(0x3cf,is_active_6);
        *p_pixel_plane_11 = *p_pixel_plane_11 | is_active_6;
        out(0x3cf,(byte)p_ctrl_node_12);
        p_pixel_plane_11[1] = p_pixel_plane_11[1] | (byte)p_ctrl_node_12;
        p_pixel_plane_11 = p_pixel_plane_11 + 0x50;
        coord_val_14 = coord_val_14 + -1;
      } while (coord_val_14 != 0);
      return (int *)CONCAT22(0x3cf,p_ctrl_node_12);
    case 4:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 5:
      return (int *)(ulong)stack_word_e;
    case 6:
      func_0x00029ada();
      func_0x0002973b();
      coord_val_14 = func_0x0002973b();
      func_0x00029760();
      func_0x00029760();
      func_0x00029917();
      is_active_15 = false;
      is_active_17 = (POPCOUNT(reg_ah_ret & 0x7f) & 1U) == 0;
      func_0x000294ea();
      if ((!is_active_15) || (is_active_17)) {
        func_0x00029ada();
        float_runtime_2778();
        func_0x00029ada();
        float_runtime_2778();
        func_0x00029917();
        func_0x00029ada();
        func_0x00029760();
      }
      word_val_16 = (coord_val_14 + 1) * 4 < 0;
      word_val_18 = (POPCOUNT((coord_val_14 + 1) * 8 & 0xff) & 1U) == 0;
      stack_word_20 = func_0x00029760();
      func_0x00029498();
      if (((bool)word_val_16) && (!(bool)word_val_18)) {
        stack_word_20 = func_0x0002973b();
      }
      func_0x00029498();
      if (((bool)word_val_16) && (!(bool)word_val_18)) {
        stack_word_20 = stack_word_20 ^ 0x8000;
      }
      *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
      return (int *)(ulong)stack_word_20;
    case 7:
      p_ctrl_node_19 = (int *)sound_core_041c();
      return p_ctrl_node_19;
    case 8:
      return (int *)CONCAT22(reg_dx_in,reg_ax_in);
    default:
      if (CONCAT11(char_code_5,0x27) != 1) {
        *(byte *)(saved_reg_di + 5) = (byte)saved_reg_di[5] | 0x20;
        saved_reg_di[2] = 0;
        return (int *)CONCAT22(reg_dx_in,(int *)0xffff);
      }
      saved_reg_di[2] = 0;
      return (int *)((ulong)CONCAT22(reg_dx_in,(int *)p_image_data) & 0xffff00ff);
    case 10:
      in(reg_dx_in);
      stack_coord_18 = p_flags_val_9[0x10] + 2;
      if (p_flags_val_9[0x10] + 2 < (int)p_flags_val_9[0x19]) {
        stack_coord_18 = p_flags_val_9[0x19];
      }
      coord_val_20 = ((int *)p_image_data)[0x11] + 2;
      if (((int *)p_image_data)[0x11] + 2 < ((int *)p_image_data)[0x1a]) {
        coord_val_20 = ((int *)p_image_data)[0x1a];
      }
      if (((int *)p_image_data)[9] + stack_coord_18 != ((int *)p_image_data)[0xb]) {
        coord_val_20 = 699;
        ui_controls_0185();
        ((int *)p_image_data)[0xb] = *(int *)0x0 + stack_coord_18;
        saved_reg_di = (uint *)0x1;
      }
      if (((int *)p_image_data)[10] + coord_val_20 != ((int *)p_image_data)[0xc]) {
        ui_controls_0185();
        ((int *)p_image_data)[0xc] = ((int *)p_image_data)[10] + 0x303;
        saved_reg_di = (uint *)0x1;
      }
      return (int *)ZEXT24(saved_reg_di);
    case 0xc:
      p_text_cursor_1 = (char *)((int)((int)p_flags_val_9 + (int)saved_reg_di) + -1);
      *p_text_cursor_1 = *p_text_cursor_1 >> 0x12;
      word_val_8 = ~reg_cx_in;
      if (blit_flags < ~reg_cx_in) {
        word_val_8 = blit_flags;
      }
      p_ctrl_node_12 = (int *)p_image_data;
      for (word_val_7 = word_val_8 >> 1; word_val_7 != 0; word_val_7 = word_val_7 - 1) {
        p_ctrl_node_3 = p_ctrl_node_12;
        p_ctrl_node_12 = p_ctrl_node_12 + 1;
        p_ctrl_node_19 = (int *)p_dest_rect;
        p_dest_rect._0_2_ = (int *)p_dest_rect + 1;
        *p_ctrl_node_3 = *p_ctrl_node_19;
      }
      for (word_val_7 = (uint)((word_val_8 & 1) != 0); word_val_7 != 0; word_val_7 = word_val_7 - 1) {
        p_ctrl_node_3 = p_ctrl_node_12;
        p_ctrl_node_12 = (int *)((int)p_ctrl_node_12 + 1);
        p_ctrl_node_19 = (int *)p_dest_rect;
        p_dest_rect._0_2_ = (int *)((int)(int *)p_dest_rect + 1);
        *(char *)p_ctrl_node_3 = (char)*p_ctrl_node_19;
      }
      for (word_val_7 = blit_flags - word_val_8 >> 1; word_val_7 != 0; word_val_7 = word_val_7 - 1) {
        p_ctrl_node_19 = p_ctrl_node_12;
        p_ctrl_node_12 = p_ctrl_node_12 + 1;
        *p_ctrl_node_19 = 0;
      }
      for (word_val_8 = (uint)((blit_flags - word_val_8 & 1) != 0); word_val_8 != 0; word_val_8 = word_val_8 - 1) {
        p_ctrl_node_19 = p_ctrl_node_12;
        p_ctrl_node_12 = (int *)((int)p_ctrl_node_12 + 1);
        *(undefined1 *)p_ctrl_node_19 = 0;
      }
      return p_image_data;
    case 0xd:
      *p_flags_val_9 = reg_ax_in;
      if (((int *)p_image_data)[0xc] - stack_coord_26 != ((int *)p_image_data)[10]) {
        ui_controls_0185();
        ((int *)p_image_data)[10] = ((int *)p_image_data)[0xc] - stack_coord_26;
      }
      return (int *)0x1;
    case 0xe:
      *(char *)((int)&stack_coord_2 + (int)saved_reg_di) =
           *(char *)((int)&stack_coord_2 + (int)saved_reg_di) + (char)((uint)p_flags_val_9 >> 8);
      return (int *)((ulong)CONCAT22(reg_dx_in,reg_ax_in) | 0x1eba);
    }
    do {
      if (word_val_8 == 0) break;
      word_val_8 = word_val_8 - 1;
      p_text_cursor_1 = p_text_cursor_10;
      p_text_cursor_10 = p_text_cursor_10 + 1;
    } while (*p_text_cursor_1 != '\0');
    word_val_8 = ~word_val_8;
    p_text_cursor_10 = p_text_cursor_10 + -word_val_8;
    for (; word_val_8 != 0; word_val_8 = word_val_8 - 1) {
      p_ctrl_node_19 = reg_ax_in;
      reg_ax_in = (int *)((int)reg_ax_in + 1);
      p_text_cursor_1 = p_text_cursor_10;
      p_text_cursor_10 = p_text_cursor_10 + 1;
      *(char *)p_ctrl_node_19 = *p_text_cursor_1;
    }
    time_clock_016a();
    time_clock_016a();
    word_val_13 = (undefined2)((ulong)p_stack_word_80 >> 0x10);
    p_flags_val_9 = (undefined2 *)p_stack_word_80;
    *p_stack_word_80 = stack_word_86;
    p_flags_val_9[1] = stack_word_84;
    p_flags_val_9[4] = 0;
    p_flags_val_9[5] = 0;
    p_ctrl_node_19 = (int *)airfields_0006();
    return p_ctrl_node_19;
  }
  p_text_cursor_4 = (code *)swi(0x3f);
  char_code_5 = (*p_text_cursor_4)();
  p_text_cursor_1 = (char *)((int)saved_reg_di + stack_coord_2 + 0x6c4);
  *p_text_cursor_1 = *p_text_cursor_1 + char_code_5;
  p_text_cursor_10 = (char *)0xcb66;
  word_val_8 = 0xffff;
  do {
    if (word_val_8 == 0) break;
    word_val_8 = word_val_8 - 1;
    p_text_cursor_1 = p_text_cursor_10;
    p_text_cursor_10 = p_text_cursor_10 + 1;
  } while (*p_text_cursor_1 != '\0');
  *(undefined2 *)(stack_coord_2 + -2) = saved_reg_ds;
  *(int *)(stack_coord_2 + -4) = ~word_val_8 + 0xcb65;
  stack_coord_2 = *(int *)((int)*(undefined4 *)(stack_coord_2 + 6) + 0x10);
  waypoints_00be();
  return (int *)CONCAT22(saved_reg_ds,(int *)0xcb66);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Mode 12h 4-plane picture blitter and VGA Graphics Controller programmer (near implementation) (near at 1f40:24bb)
 *
 * Low-level Mode 12h planar image blitter: programs VGA Graphics Controller registers (ports 0x3CE/0x3CF), unpacks planar image data across 4 bitplanes, clips to target rectangle, and blits to VRAM or offscreen buffer.
 *
 * @param caller_context Caller execution segment context
 * @param p_image_data Pointer to compressed/unpacked image sprite data
 * @param p_dest_rect Destination clipping rectangle structure
 * @param blit_flags Blitting options (transparency, write mode, plane mask)
 * @return int *
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0002468a) overlaps instruction at (ram,0x00024689)
    */

int * ui_planar_image_blitter_near(undefined2 caller_context,int *p_image_data,int *p_dest_rect,uint blit_flags)

{
  char *p_text_cursor_1;
  undefined2 *p_flags_val_2;
  int *p_ctrl_node_3;
  code *p_text_cursor_4;
  char char_code_5;
  int *reg_ax_in;
  byte is_active_6;
  byte reg_ah_ret;
  uint reg_cx_in;
  uint word_val_7;
  undefined2 reg_dx_in;
  uint word_val_8;
  undefined2 *p_flags_val_9;
  int saved_reg_bp;
  undefined4 *saved_reg_si;
  uint *saved_reg_di;
  char *p_text_cursor_10;
  byte *p_pixel_plane_11;
  int *p_ctrl_node_12;
  undefined2 word_val_13;
  int coord_val_14;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  bool is_active_15;
  undefined1 word_val_16;
  bool is_active_17;
  undefined1 word_val_18;
  int *p_ctrl_node_19;
  undefined2 stack_word_86;
  undefined2 stack_word_84;
  undefined2 *p_stack_word_80;
  int stack_coord_26;
  char *p_stack_str_24;
  int stack_coord_22;
  uint stack_word_20;
  int stack_coord_18;
  int coord_val_20;
  uint stack_word_e;
  int stack_coord_6;
  
  coord_val_14 = (int)((ulong)p_image_data >> 0x10);
  word_val_8 = *p_image_data - 1;
  if (word_val_8 < 0xe) {
    p_flags_val_9 = (undefined2 *)(word_val_8 * 2);
    char_code_5 = (char)((uint)reg_ax_in >> 8);
    switch(*p_image_data) {
    case 1:
      word_val_13 = (undefined2)((ulong)*saved_reg_si >> 0x10);
      p_text_cursor_10 = (char *)(char *)*saved_reg_si;
      word_val_8 = 0xffff;
      break;
    case 2:
      if (reg_cx_in - 1 == 0 || p_flags_val_9 == (undefined2 *)0x0) {
        (&stack_ptr_0a44)[(int)saved_reg_di] = (&stack_ptr_0a44)[(int)saved_reg_di] - (char)(reg_cx_in - 1);
        word_val_13 = (undefined2)((ulong)local_idx_var_6 >> 0x10);
        p_stack_str_24 = (char *)((int)reg_ax_in + (*(int *)(stack_coord_6 + 0x12) - ((int *)p_image_data)[9]));
        stack_coord_22 = (p_dest_rect._2_2_ - ((int *)p_image_data)[10]) + *(int *)(stack_coord_6 + 0x14);
      }
      else {
        p_stack_str_24 = (char *)((int)(int *)p_dest_rect - p_flags_val_9[9]);
        stack_coord_22 = p_dest_rect._2_2_ - p_flags_val_9[10];
      }
      ((int *)p_image_data)[9] = (int)(p_stack_str_24 + ((int *)p_image_data)[9]);
      ((int *)p_image_data)[10] = ((int *)p_image_data)[10] + stack_coord_22;
      ((int *)p_image_data)[0xb] = (int)(p_stack_str_24 + ((int *)p_image_data)[0xb]);
      ((int *)p_image_data)[0xc] = ((int *)p_image_data)[0xc] + stack_coord_22;
      ((int *)p_image_data)[0x12] = (int)(p_stack_str_24 + ((int *)p_image_data)[0x12]);
      ((int *)p_image_data)[0x13] = ((int *)p_image_data)[0x13] + stack_coord_22;
      ((int *)p_image_data)[0x14] = (int)(p_stack_str_24 + ((int *)p_image_data)[0x14]);
      ((int *)p_image_data)[0x15] = ((int *)p_image_data)[0x15] + stack_coord_22;
      coord_val_20 = ((int *)p_image_data)[3];
      for (coord_val_14 = ((int *)p_image_data)[4]; coord_val_14 != 0 || coord_val_20 != 0; coord_val_14 = *p_ctrl_node_12) {
        ui_draw_pattern_fill_rect();
        p_ctrl_node_12 = (int *)(coord_val_20 + 0xc);
        coord_val_20 = *(int *)(coord_val_20 + 10);
      }
      p_ctrl_node_19 = (int *)ui_main_menu_09cb();
      return p_ctrl_node_19;
    case 3:
      is_active_6 = (byte)reg_cx_in;
      *saved_reg_di = ((uint)(byte)(char_code_5 + *(char *)0x248a) << 8) >> (is_active_6 & 0x1f);
      saved_reg_di[1] = ((uint)*(byte *)((int)saved_reg_si + 1) << 8) >> (is_active_6 & 0x1f);
      saved_reg_di[2] = ((uint)*(byte *)((int)saved_reg_si + 2) << 8) >> (is_active_6 & 0x1f);
      saved_reg_di[3] = ((uint)*(byte *)((int)saved_reg_si + 3) << 8) >> (is_active_6 & 0x1f);
      saved_reg_di[4] = ((uint)*(byte *)(saved_reg_si + 1) << 8) >> (is_active_6 & 0x1f);
      saved_reg_di[5] = ((uint)*(byte *)((int)saved_reg_si + 5) << 8) >> (is_active_6 & 0x1f);
      saved_reg_di[6] = ((uint)*(byte *)((int)saved_reg_si + 6) << 8) >> (is_active_6 & 0x1f);
      saved_reg_di[7] = ((uint)*(byte *)((int)saved_reg_si + 7) << 8) >> (is_active_6 & 0x1f);
      p_pixel_plane_11 = (byte *)(coord_val_14 * 0x50 + ((int)(int *)p_image_data >> 3));
      out(0x3ce,0);
      out(0x3cf,*(undefined1 *)0xcd6);
      out(0x3ce,1);
      out(0x3cf,0xff);
      out(0x3ce,8);
      coord_val_14 = 0x10;
      p_flags_val_9 = (undefined2 *)0x1612;
      do {
        p_flags_val_2 = p_flags_val_9;
        p_flags_val_9 = p_flags_val_9 + 1;
        p_ctrl_node_12 = (int *)*p_flags_val_2;
        is_active_6 = (byte)((uint)p_ctrl_node_12 >> 8);
        out(0x3cf,is_active_6);
        *p_pixel_plane_11 = *p_pixel_plane_11 | is_active_6;
        out(0x3cf,(byte)p_ctrl_node_12);
        p_pixel_plane_11[1] = p_pixel_plane_11[1] | (byte)p_ctrl_node_12;
        p_pixel_plane_11 = p_pixel_plane_11 + 0x50;
        coord_val_14 = coord_val_14 + -1;
      } while (coord_val_14 != 0);
      return (int *)CONCAT22(0x3cf,p_ctrl_node_12);
    case 4:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 5:
      return (int *)(ulong)stack_word_e;
    case 6:
      func_0x00029ada();
      func_0x0002973b();
      coord_val_14 = func_0x0002973b();
      func_0x00029760();
      func_0x00029760();
      func_0x00029917();
      is_active_15 = false;
      is_active_17 = (POPCOUNT(reg_ah_ret & 0x7f) & 1U) == 0;
      func_0x000294ea();
      if ((!is_active_15) || (is_active_17)) {
        func_0x00029ada();
        float_runtime_2778();
        func_0x00029ada();
        float_runtime_2778();
        func_0x00029917();
        func_0x00029ada();
        func_0x00029760();
      }
      word_val_16 = (coord_val_14 + 1) * 4 < 0;
      word_val_18 = (POPCOUNT((coord_val_14 + 1) * 8 & 0xff) & 1U) == 0;
      stack_word_20 = func_0x00029760();
      func_0x00029498();
      if (((bool)word_val_16) && (!(bool)word_val_18)) {
        stack_word_20 = func_0x0002973b();
      }
      func_0x00029498();
      if (((bool)word_val_16) && (!(bool)word_val_18)) {
        stack_word_20 = stack_word_20 ^ 0x8000;
      }
      *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
      return (int *)(ulong)stack_word_20;
    case 7:
      p_ctrl_node_19 = (int *)sound_core_041c();
      return p_ctrl_node_19;
    case 8:
      return (int *)CONCAT22(reg_dx_in,reg_ax_in);
    default:
      if (CONCAT11(char_code_5,0x27) != 1) {
        *(byte *)(saved_reg_di + 5) = (byte)saved_reg_di[5] | 0x20;
        saved_reg_di[2] = 0;
        return (int *)CONCAT22(reg_dx_in,(int *)0xffff);
      }
      saved_reg_di[2] = 0;
      return (int *)((ulong)CONCAT22(reg_dx_in,(int *)p_image_data) & 0xffff00ff);
    case 10:
      in(reg_dx_in);
      stack_coord_18 = p_flags_val_9[0x10] + 2;
      if (p_flags_val_9[0x10] + 2 < (int)p_flags_val_9[0x19]) {
        stack_coord_18 = p_flags_val_9[0x19];
      }
      coord_val_20 = ((int *)p_image_data)[0x11] + 2;
      if (((int *)p_image_data)[0x11] + 2 < ((int *)p_image_data)[0x1a]) {
        coord_val_20 = ((int *)p_image_data)[0x1a];
      }
      if (((int *)p_image_data)[9] + stack_coord_18 != ((int *)p_image_data)[0xb]) {
        coord_val_20 = 699;
        ui_controls_0185();
        ((int *)p_image_data)[0xb] = *(int *)0x0 + stack_coord_18;
        saved_reg_di = (uint *)0x1;
      }
      if (((int *)p_image_data)[10] + coord_val_20 != ((int *)p_image_data)[0xc]) {
        ui_controls_0185();
        ((int *)p_image_data)[0xc] = ((int *)p_image_data)[10] + 0x303;
        saved_reg_di = (uint *)0x1;
      }
      return (int *)ZEXT24(saved_reg_di);
    case 0xc:
      p_text_cursor_1 = (char *)((int)((int)p_flags_val_9 + (int)saved_reg_di) + -1);
      *p_text_cursor_1 = *p_text_cursor_1 >> 0x12;
      word_val_8 = ~reg_cx_in;
      if (blit_flags < ~reg_cx_in) {
        word_val_8 = blit_flags;
      }
      p_ctrl_node_12 = (int *)p_image_data;
      for (word_val_7 = word_val_8 >> 1; word_val_7 != 0; word_val_7 = word_val_7 - 1) {
        p_ctrl_node_3 = p_ctrl_node_12;
        p_ctrl_node_12 = p_ctrl_node_12 + 1;
        p_ctrl_node_19 = (int *)p_dest_rect;
        p_dest_rect._0_2_ = (int *)p_dest_rect + 1;
        *p_ctrl_node_3 = *p_ctrl_node_19;
      }
      for (word_val_7 = (uint)((word_val_8 & 1) != 0); word_val_7 != 0; word_val_7 = word_val_7 - 1) {
        p_ctrl_node_3 = p_ctrl_node_12;
        p_ctrl_node_12 = (int *)((int)p_ctrl_node_12 + 1);
        p_ctrl_node_19 = (int *)p_dest_rect;
        p_dest_rect._0_2_ = (int *)((int)(int *)p_dest_rect + 1);
        *(char *)p_ctrl_node_3 = (char)*p_ctrl_node_19;
      }
      for (word_val_7 = blit_flags - word_val_8 >> 1; word_val_7 != 0; word_val_7 = word_val_7 - 1) {
        p_ctrl_node_19 = p_ctrl_node_12;
        p_ctrl_node_12 = p_ctrl_node_12 + 1;
        *p_ctrl_node_19 = 0;
      }
      for (word_val_8 = (uint)((blit_flags - word_val_8 & 1) != 0); word_val_8 != 0; word_val_8 = word_val_8 - 1) {
        p_ctrl_node_19 = p_ctrl_node_12;
        p_ctrl_node_12 = (int *)((int)p_ctrl_node_12 + 1);
        *(undefined1 *)p_ctrl_node_19 = 0;
      }
      return p_image_data;
    case 0xd:
      *p_flags_val_9 = reg_ax_in;
      if (((int *)p_image_data)[0xc] - stack_coord_26 != ((int *)p_image_data)[10]) {
        ui_controls_0185();
        ((int *)p_image_data)[10] = ((int *)p_image_data)[0xc] - stack_coord_26;
      }
      return (int *)0x1;
    case 0xe:
      (&stack_ptr_fffe)[(int)saved_reg_di] = (&stack_ptr_fffe)[(int)saved_reg_di] + (char)((uint)p_flags_val_9 >> 8);
      return (int *)((ulong)CONCAT22(reg_dx_in,reg_ax_in) | 0x1eba);
    }
    do {
      if (word_val_8 == 0) break;
      word_val_8 = word_val_8 - 1;
      p_text_cursor_1 = p_text_cursor_10;
      p_text_cursor_10 = p_text_cursor_10 + 1;
    } while (*p_text_cursor_1 != '\0');
    word_val_8 = ~word_val_8;
    p_text_cursor_10 = p_text_cursor_10 + -word_val_8;
    for (; word_val_8 != 0; word_val_8 = word_val_8 - 1) {
      p_ctrl_node_19 = reg_ax_in;
      reg_ax_in = (int *)((int)reg_ax_in + 1);
      p_text_cursor_1 = p_text_cursor_10;
      p_text_cursor_10 = p_text_cursor_10 + 1;
      *(char *)p_ctrl_node_19 = *p_text_cursor_1;
    }
    time_clock_016a();
    time_clock_016a();
    word_val_13 = (undefined2)((ulong)p_stack_word_80 >> 0x10);
    p_flags_val_9 = (undefined2 *)p_stack_word_80;
    *p_stack_word_80 = stack_word_86;
    p_flags_val_9[1] = stack_word_84;
    p_flags_val_9[4] = 0;
    p_flags_val_9[5] = 0;
    p_ctrl_node_19 = (int *)airfields_0006();
    return p_ctrl_node_19;
  }
  p_text_cursor_4 = (code *)swi(0x3f);
  char_code_5 = (*p_text_cursor_4)();
  p_text_cursor_1 = (char *)((int)saved_reg_di + saved_reg_bp + 0x6c4);
  *p_text_cursor_1 = *p_text_cursor_1 + char_code_5;
  p_text_cursor_10 = (char *)0xcb66;
  word_val_8 = 0xffff;
  do {
    if (word_val_8 == 0) break;
    word_val_8 = word_val_8 - 1;
    p_text_cursor_1 = p_text_cursor_10;
    p_text_cursor_10 = p_text_cursor_10 + 1;
  } while (*p_text_cursor_1 != '\0');
  *(undefined2 *)(saved_reg_bp + -2) = saved_reg_ds;
  *(int *)(saved_reg_bp + -4) = ~word_val_8 + 0xcb65;
  waypoints_00be();
  return (int *)CONCAT22(saved_reg_ds,(int *)0xcb66);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Invalidate flightplan, profile, and weapons editor main panels for redraw (far export) (far at 1f40:2734)
 *
 * Invalidates the three primary UI panels: flightplan editor panel, waypoint profile panel, and weapons payload panel.
 *
 * @param void
 * @return void
 */

void ui_invalidate_main_panels(void)

{
  int saved_reg_bp;
  
  ui_control_invalidate(8000,uRam000365f4,uRam000365f6,7,0xc,0,saved_reg_bp + 1);
  ui_control_invalidate(8000,uRam00044fb0,uRam00044fb2,7,0xc,0);
  ui_control_invalidate(8000,uRam00044fc8,uRam00044fca,7,0xc,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Invalidate flightplan, profile, and weapons editor main panels for redraw (near implementation) (near at 1f40:2735)
 *
 * Invalidates the three primary UI panels: flightplan editor panel, waypoint profile panel, and weapons payload panel.
 *
 * @param void
 * @return void
 */

void ui_invalidate_main_panels_near(void)

{
  ui_control_invalidate(8000,uRam000365f4,uRam000365f6,7,0xc,0);
  ui_control_invalidate(8000,uRam00044fb0,uRam00044fb2,7,0xc,0);
  ui_control_invalidate(8000,uRam00044fc8,uRam00044fca,7,0xc,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Fully invalidate flightplan, profile, and weapons editor main panels (far export) (far at 1f40:27ae)
 *
 * Fully invalidates the three primary UI panels with clear flag (0xf) for complete visual reconstruction.
 *
 * @param void
 * @return void
 */

void ui_invalidate_main_panels_full(void)

{
  int saved_reg_bp;
  
  ui_control_invalidate(8000,uRam000365f4,uRam000365f6,7,0xf,0,saved_reg_bp + 1);
  ui_control_invalidate(8000,uRam00044fb0,uRam00044fb2,7,0xf,0);
  ui_control_invalidate(8000,uRam00044fc8,uRam00044fca,7,0xf,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Fully invalidate flightplan, profile, and weapons editor main panels (near implementation) (near at 1f40:27af)
 *
 * Fully invalidates the three primary UI panels with clear flag (0xf) for complete visual reconstruction.
 *
 * @param void
 * @return void
 */

void ui_invalidate_main_panels_full_near(void)

{
  ui_control_invalidate(8000,uRam000365f4,uRam000365f6,7,0xf,0);
  ui_control_invalidate(8000,uRam00044fb0,uRam00044fb2,7,0xf,0);
  ui_control_invalidate(8000,uRam00044fc8,uRam00044fca,7,0xf,0);
  return;
}



// -------------------------------------------------------------
