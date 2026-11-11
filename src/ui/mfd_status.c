// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: mfd_status.c
// Module Role: Cockpit Multi-Function Display (MFD) Failure, Stores & Status
//              Indicator Subsystem, UI Event Message Dispatcher
// Segment / VSEG: VSEG 40 (Segments 9000 & a000)
// Total Functions: 6
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// ----------------------------------------------------------------------------
// Function: ui_event_dispatch_message (mfd_status_fdc0 at 9000:fdc0)
// ----------------------------------------------------------------------------
/**
 * @brief Dispatches UI event messages to appropriate control handlers (far frame).
 *
 * Scans the event message against the 12 recognized control message types in
 * g_ui_event_message_table (0x015c). If matched, branches to the corresponding
 * handler via an indexed indirect call table. If unmatched, queries the active
 * UI control record (g_active_control_offset / g_active_control_segment at 0x190/0x192)
 * and invokes its custom event callback procedure if registered.
 *
 * @param caller_cs Far call segment artifact (unused).
 * @param p_event_record Far pointer to UI event message descriptor structure.
 */
void ui_event_dispatch_message(undefined2 caller_cs,int *p_event_record)

{
  int *p_table_cursor;
  code *pfn_ctrl_callback;
  int search_count;
  int *p_event_words;
  int unaffected_bp;
  int *p_msg_table_entry;
  undefined2 event_seg;
  undefined2 ctrl_seg;
  undefined2 unaffected_cs;
  undefined2 unaffected_ds;
  bool msg_matched;
  int callback_args_stack [64];
  int stack_frame_bp;
  
  stack_frame_bp = unaffected_bp + 1;
  msg_matched = &stack0x0000 == (undefined1 *)0x84;
  event_seg = (undefined2)((ulong)p_event_record >> 0x10);
  p_event_words = (int *)p_event_record;
  p_msg_table_entry = (int *)0x15c;
  search_count = 0xc;
  do {
    if (search_count == 0) break;
    search_count = search_count + -1;
    p_table_cursor = p_msg_table_entry;
    p_msg_table_entry = p_msg_table_entry + 1;
    msg_matched = p_event_words[4] == *p_table_cursor;
  } while (!msg_matched);
  if (!msg_matched) {
    if (*(int *)0x192 != 0 || *(int *)0x190 != 0) {
      search_count = *(int *)0x190;
      p_event_words[8] = *(int *)0x192;
      p_event_words[7] = search_count;
      if (*p_event_record != 0) {
        unaffected_cs = 0xf1e;
        func_0x0000f3b8();
      }
      if ((*p_event_record != 0) && (p_event_words[8] != 0 || p_event_words[7] != 0)) {
        ctrl_seg = (undefined2)((ulong)*(undefined4 *)(p_event_words + 7) >> 0x10);
        search_count = (int)*(undefined4 *)(p_event_words + 7);
        callback_args_stack[0] = *(int *)(search_count + 0x3c);
        pfn_ctrl_callback = (code *)*(int *)(search_count + 0x3a);
        if (callback_args_stack[0] != 0 || pfn_ctrl_callback != (code *)0x0) {
          (*pfn_ctrl_callback)(unaffected_cs,p_event_words,event_seg);
        }
      }
    }
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0009fde0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)p_msg_table_entry[0xb])();
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: ui_event_dispatch_message_near (mfd_status_fdc1 at 9000:fdc1)
// ----------------------------------------------------------------------------
/**
 * @brief Dispatches UI event messages to appropriate control handlers (near frame).
 *
 * Near-callable entry point for ui_event_dispatch_message. Scans the message type,
 * handles standard events, or delegates to the active control's custom callback.
 *
 * @param caller_cs Far call segment artifact (unused).
 * @param p_event_record Far pointer to UI event message descriptor structure.
 */
void ui_event_dispatch_message_near(undefined2 caller_cs,int *p_event_record)

{
  int *p_table_cursor;
  code *pfn_ctrl_callback;
  int search_count;
  int *p_event_words;
  int *p_msg_table_entry;
  undefined2 event_seg;
  undefined2 ctrl_seg;
  undefined2 unaffected_cs;
  undefined2 unaffected_ds;
  bool msg_matched;
  int callback_args_stack [64];
  
  msg_matched = &stack0x0000 == (undefined1 *)0x84;
  event_seg = (undefined2)((ulong)p_event_record >> 0x10);
  p_event_words = (int *)p_event_record;
  p_msg_table_entry = (int *)0x15c;
  search_count = 0xc;
  do {
    if (search_count == 0) break;
    search_count = search_count + -1;
    p_table_cursor = p_msg_table_entry;
    p_msg_table_entry = p_msg_table_entry + 1;
    msg_matched = p_event_words[4] == *p_table_cursor;
  } while (!msg_matched);
  if (!msg_matched) {
    if (*(int *)0x192 != 0 || *(int *)0x190 != 0) {
      search_count = *(int *)0x190;
      p_event_words[8] = *(int *)0x192;
      p_event_words[7] = search_count;
      if (*p_event_record != 0) {
        unaffected_cs = 0xf1e;
        func_0x0000f3b8();
      }
      if ((*p_event_record != 0) && (p_event_words[8] != 0 || p_event_words[7] != 0)) {
        ctrl_seg = (undefined2)((ulong)*(undefined4 *)(p_event_words + 7) >> 0x10);
        search_count = (int)*(undefined4 *)(p_event_words + 7);
        callback_args_stack[0] = *(int *)(search_count + 0x3c);
        pfn_ctrl_callback = (code *)*(int *)(search_count + 0x3a);
        if (callback_args_stack[0] != 0 || pfn_ctrl_callback != (code *)0x0) {
          (*pfn_ctrl_callback)(unaffected_cs,p_event_words,event_seg);
        }
      }
    }
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0009fde0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)p_msg_table_entry[0xb])();
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: mfd_stores_management_dialog_event_loop (mfd_status_ff4c at 9000:ff4c)
// ----------------------------------------------------------------------------
/**
 * @brief Cockpit MFD weapons & stores management modal dialog event loop (far frame).
 *
 * Primary interactive modal dialog loop for the aircraft Multi-Function Display (MFD)
 * stores and weapons management system. Clears pending event queues via func_0x000084bc,
 * sets g_mfd_active_flag (0x0d7e = 1), initializes the MFD graphics viewport/window,
 * dispatches flightplan/stores data updates via flightplan_2afe, and handles user
 * input events for weapons station/pylon selection and status monitoring.
 */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x000a08c5) overlaps instruction at (ram,0x000a08c4)
    */
/* WARNING: Removing unreachable block (ram,0x0009012d) */
/* WARNING: Removing unreachable block (ram,0x00090134) */
/* WARNING: Removing unreachable block (ram,0x00090135) */

void mfd_stores_management_dialog_event_loop(void)

{
  uint *p_math_word;
  char *p_err_char_dest;
  byte *p_mfd_state_byte;
  int *p_mfd_state_word;
  byte state_bits;
  uint math_delta;
  code *pfn_overlay_thunk;
  undefined1 *p_vram_plane_src;
  byte mfd_vram_byte;
  char overlay_err_char;
  int poll_status;
  int dialog_term_code;
  undefined1 *p_event_record;
  uint pylon_status_bits;
  byte viewport_hi_byte;
  int reg_bx_base;
  byte *p_store_byte;
  int *p_pylon_config;
  int unaffected_bp;
  int *p_frame_vars;
  int station_index;
  int pixel_col;
  undefined2 unaffected_cs;
  undefined2 temp_seg1;
  undefined2 temp_seg2;
  int unaffected_ss;
  undefined2 unaffected_ds;
  bool carry_borrow_flag;
  undefined4 mfd_viewport_handle;
  long stores_alloc_result;
  undefined1 event_data_buffer [128];
  int saved_frame_bp;
  
  saved_frame_bp = unaffected_bp + 1;
  p_frame_vars = &saved_frame_bp;
  while( true ) {
    temp_seg1 = 0x718;
    poll_status = func_0x000084bc(unaffected_cs,1);
    if (poll_status == 0) break;
    unaffected_cs = 0x19a;
    func_0x00002938(0x718);
  }
  while (poll_status = func_0x000084bc(temp_seg1,0), poll_status != 0) {
    temp_seg1 = 0x19a;
    func_0x00002938(0x718);
  }
  *(undefined2 *)0xd7e = 1;
  func_0x0000caa8(0x718,5,0,0,0xfc00,0);
  pfn_overlay_thunk = (code *)swi(0x3f);
  mfd_viewport_handle = (*pfn_overlay_thunk)();
  viewport_hi_byte = (byte)((ulong)mfd_viewport_handle >> 0x18);
  mfd_vram_byte = *(byte *)(reg_bx_base + pixel_col);
  p_mfd_state_byte = (byte *)(reg_bx_base + station_index + -0x48);
  state_bits = *p_mfd_state_byte;
  *p_mfd_state_byte = state_bits << 6 | (byte)(CONCAT11(viewport_hi_byte < *(byte *)(reg_bx_base + pixel_col),state_bits) >> 3);
  p_mfd_state_word = (int *)(reg_bx_base + station_index + -0x47);
  *p_mfd_state_word = *p_mfd_state_word + CONCAT11(viewport_hi_byte - mfd_vram_byte,(char)((ulong)mfd_viewport_handle >> 0x10));
  temp_seg1 = 0x718;
  func_0x000073f1(0xb38,(int)mfd_viewport_handle,200,0x5101);
  while( true ) {
    temp_seg2 = 0x718;
    poll_status = func_0x000084bc(temp_seg1,0);
    if (poll_status == 0) break;
    temp_seg1 = 0x19a;
    func_0x00002938(0x718);
  }
  p_event_record = event_data_buffer;
code_r0x000a0003:
  flightplan_2afe(temp_seg2,p_event_record);
  poll_status = 0x1696;
  temp_seg1 = 0x15e7;
  stores_alloc_result = func_0x00015f34(0x1696,p_frame_vars + -0x40);
  p_frame_vars[-0x41] = (int)((ulong)stores_alloc_result >> 0x10);
  p_frame_vars[-0x42] = (int)stores_alloc_result;
  if (stores_alloc_result == 0) {
    pfn_overlay_thunk = (code *)swi(0x3f);
    overlay_err_char = (*pfn_overlay_thunk)(0xa07c);
    p_frame_vars = (int *)*p_frame_vars;
    p_err_char_dest = (char *)((int)p_frame_vars + pixel_col + 0x6c4);
    *p_err_char_dest = *p_err_char_dest + overlay_err_char;
  }
  else {
    out(0x3ce,5);
    mfd_vram_byte = in(0x3cf);
    p_frame_vars[-0x46] = (uint)mfd_vram_byte;
    p_frame_vars[-0x46] = p_frame_vars[-0x46] & 0xf7;
    out(0x3cf,(char)p_frame_vars[-0x46]);
    p_frame_vars[-0x47] = 0;
    while (p_frame_vars[-0x47] < 0x20) {
      p_frame_vars[-0x46] = (p_frame_vars[-0x47] + 0xe0) * 0x50 + 0x26;
      p_frame_vars[-0x45] = 0;
      while (p_frame_vars[-0x45] < 4) {
        poll_status = p_frame_vars[-0x46];
        p_frame_vars[-0x48] = -0x6000;
        p_frame_vars[-0x49] = poll_status;
        out(0x3ce,4);
        out(0x3cf,(char)p_frame_vars[-0x45]);
        for (pixel_col = 0; pixel_col < 4; pixel_col = pixel_col + 1) {
          p_vram_plane_src = *(undefined1 **)(p_frame_vars + -0x49);
          p_frame_vars[-0x49] = p_frame_vars[-0x49] + 1;
          *(undefined1 *)((int)p_frame_vars + pixel_col + -0x80) = *p_vram_plane_src;
          station_index = pixel_col;
        }
        poll_status = unaffected_ss;
        func_0x00016254(temp_seg1,p_frame_vars + -0x40);
        p_frame_vars[-0x45] = p_frame_vars[-0x45] + 1;
        temp_seg1 = 0x1625;
      }
      p_frame_vars[-0x47] = p_frame_vars[-0x47] + 1;
    }
    func_0x00015e76(temp_seg1,p_frame_vars[-0x42],p_frame_vars[-0x41]);
  }
  dialog_term_code = func_0x00018346(0x15e7,1);
  if (dialog_term_code != 0) {
    pfn_overlay_thunk = (code *)swi(0x3f);
    overlay_err_char = (*pfn_overlay_thunk)(0xa08d);
    p_err_char_dest = (char *)(*p_frame_vars + pixel_col + 0x6c4);
    *p_err_char_dest = *p_err_char_dest + overlay_err_char;
    *(undefined2 *)0xd7e = 0;
    return;
  }
  p_frame_vars[-0x44] = p_frame_vars[-0x44] + 1;
  carry_borrow_flag = SCARRY2(station_index,1);
  station_index = station_index + 1;
  dialog_term_code = station_index;
  do {
    if (carry_borrow_flag != dialog_term_code < 0) {
      p_frame_vars[-0x40] = p_frame_vars[-0x40] + 1;
    }
    if (p_frame_vars[-0x38] < p_frame_vars[-0x40]) {
      p_frame_vars[-0x40] = p_frame_vars[-0x40] + -1;
    }
    if (p_frame_vars[-0x3f] < p_frame_vars[-0x37]) {
      p_frame_vars[-0x3f] = p_frame_vars[-0x3f] + 1;
    }
    if (p_frame_vars[-0x37] < p_frame_vars[-0x3f]) {
      p_frame_vars[-0x3f] = p_frame_vars[-0x3f] + -1;
    }
    while ((p_frame_vars[-0x40] == p_frame_vars[-0x38] && (p_frame_vars[-0x3f] == p_frame_vars[-0x37]))) {
      do {
        p_frame_vars[-0x41] = p_frame_vars[-0x41] + 1;
        if (0x1f < p_frame_vars[-0x41]) {
          *(undefined2 *)0xa3d8 = 5;
          return;
        }
        p_pylon_config = (int *)(*(int *)0xcc3e * 0x300 + -0x66a8 + p_frame_vars[-0x41] * 0x18);
        dialog_term_code = *p_pylon_config;
        p_frame_vars[-0x38] = dialog_term_code;
        p_frame_vars[-0x37] = p_pylon_config[1];
      } while (dialog_term_code < 0);
    }
    p_event_record = (undefined1 *)(p_frame_vars[-0x41] * 0x18);
    dialog_term_code = 0x34b3;
    temp_seg2 = 0xa000;
    switch(*(undefined2 *)(p_event_record + *(int *)0xcc3e * 0x300 + -0x6698)) {
    case 0:
      goto code_r0x000af618;
    case 1:
      do {
        p_pylon_config = (int *)(p_frame_vars[-9] * 2 + 0x18be);
        if (*p_pylon_config < p_frame_vars[-10]) {
          *p_pylon_config = p_frame_vars[-10];
        }
        do {
          if (p_frame_vars[-9] == p_frame_vars[6]) {
            return;
          }
          if (-1 < p_frame_vars[-1]) {
            p_frame_vars[-10] = p_frame_vars[-10] + p_frame_vars[-4];
            math_delta = p_frame_vars[-7];
            p_math_word = (uint *)(p_frame_vars + -2);
            pylon_status_bits = *p_math_word;
            *p_math_word = *p_math_word - math_delta;
            p_frame_vars[-1] = (p_frame_vars[-1] - ((int)math_delta >> 0xf)) - (uint)(pylon_status_bits < math_delta);
          }
          p_frame_vars[-9] = p_frame_vars[-9] + p_frame_vars[-3];
          math_delta = p_frame_vars[-8];
          p_math_word = (uint *)(p_frame_vars + -2);
          pylon_status_bits = *p_math_word;
          *p_math_word = *p_math_word + math_delta;
          p_frame_vars[-1] = p_frame_vars[-1] + ((int)math_delta >> 0xf) + (uint)CARRY2(pylon_status_bits,math_delta);
          poll_status = p_frame_vars[-9];
        } while ((poll_status < 0) || (799 < poll_status));
        p_pylon_config = (int *)(poll_status * 2 + 0x127e);
        if (p_frame_vars[-10] < *p_pylon_config) {
          *p_pylon_config = p_frame_vars[-10];
        }
      } while( true );
    case 2:
      goto code_r0x000a0674;
    case 3:
      goto LAB_a000_05cb;
    case 4:
      *(undefined2 *)0xd8fa = 0x34b3;
      *(int *)0xd8f8 = (int)p_event_record;
      poll_status = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xd900 * 0x7c;
      temp_seg1 = *(undefined2 *)(poll_status + 100);
      *(undefined2 *)0xd8fe = *(undefined2 *)(poll_status + 0x66);
      *(undefined2 *)0xd8fc = temp_seg1;
      return;
    case 5:
      goto code_r0x000a0003;
    case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    default:
      carry_borrow_flag = SBORROW2(p_frame_vars[-0x40],p_frame_vars[-0x38]);
      dialog_term_code = p_frame_vars[-0x40] - p_frame_vars[-0x38];
    }
  } while( true );
code_r0x000a0674:
  do {
    water_towers_0776(0xa000,pixel_col + p_frame_vars[-8],p_frame_vars[5] + p_frame_vars[-7],p_event_record + pixel_col,
                     p_frame_vars[5] + dialog_term_code);
    p_frame_vars[-8] = p_frame_vars[-6];
    p_frame_vars[-7] = p_frame_vars[-5];
    while( true ) {
      p_mfd_state_byte = *(byte **)(p_frame_vars + -0xe);
      p_frame_vars[-0xe] = p_frame_vars[-0xe] + 1;
      mfd_vram_byte = *p_mfd_state_byte;
      *(byte *)(p_frame_vars + -0xc) = mfd_vram_byte;
      if (mfd_vram_byte != 0xff) break;
      water_towers_0776(0xa000,pixel_col + p_frame_vars[-8],p_frame_vars[5] + p_frame_vars[-7],
                       pixel_col + p_frame_vars[-10],p_frame_vars[5] + p_frame_vars[-9]);
LAB_a000_05cb:
      water_towers_071e(0xa000,p_frame_vars[5]);
      p_mfd_state_byte = *(byte **)(p_frame_vars + -0xe);
      p_frame_vars[-0xe] = p_frame_vars[-0xe] + 1;
      mfd_vram_byte = *p_mfd_state_byte;
      *(byte *)(p_frame_vars + -0xc) = mfd_vram_byte;
      if (mfd_vram_byte == 0xff) {
        return;
      }
      temp_seg1 = (undefined2)((ulong)*(undefined4 *)(p_frame_vars + -0x10) >> 0x10);
      p_store_byte = (byte *)((int)*(undefined4 *)(p_frame_vars + -0x10) + (uint)mfd_vram_byte);
      mfd_vram_byte = *p_store_byte;
      state_bits = *(byte *)((int)p_frame_vars + -0x17);
      viewport_hi_byte = *(byte *)(p_frame_vars + -0xb);
      p_frame_vars[-4] = (int)(char)state_bits;
      poll_status = (int)((uint)mfd_vram_byte << (state_bits & 0x1f)) >> (viewport_hi_byte & 0x1f);
      p_frame_vars[-8] = poll_status;
      p_frame_vars[-10] = poll_status;
      mfd_vram_byte = p_store_byte[1];
      p_frame_vars[-3] = (int)(char)viewport_hi_byte;
      poll_status = (int)((uint)mfd_vram_byte << ((byte)p_frame_vars[-4] & 0x1f)) >> ((byte)p_frame_vars[-3] & 0x1f);
      p_frame_vars[-7] = poll_status;
      p_frame_vars[-9] = poll_status;
    }
    temp_seg1 = (undefined2)((ulong)*(undefined4 *)(p_frame_vars + -0x10) >> 0x10);
    p_store_byte = (byte *)((int)*(undefined4 *)(p_frame_vars + -0x10) + (uint)mfd_vram_byte);
    mfd_vram_byte = *p_store_byte;
    state_bits = *(byte *)((int)p_frame_vars + -0x17);
    viewport_hi_byte = *(byte *)(p_frame_vars + -0xb);
    p_frame_vars[-2] = (int)(char)state_bits;
    p_event_record = (undefined1 *)((int)((uint)mfd_vram_byte << (state_bits & 0x1f)) >> (viewport_hi_byte & 0x1f));
    p_frame_vars[-6] = (int)p_event_record;
    mfd_vram_byte = p_store_byte[1];
    p_frame_vars[-1] = (int)(char)viewport_hi_byte;
    dialog_term_code = (int)((uint)mfd_vram_byte << ((byte)p_frame_vars[-2] & 0x1f)) >> ((byte)p_frame_vars[-1] & 0x1f);
    p_frame_vars[-5] = dialog_term_code;
  } while( true );
code_r0x000af618:
  do {
    dialog_term_code = *(int *)(p_event_record + poll_status + -0x66a4);
    p_frame_vars[-0x40] = dialog_term_code;
    poll_status = *(int *)(p_event_record + poll_status + -0x66a2);
    p_frame_vars[-0x3f] = poll_status;
    p_frame_vars[-0x38] = *(int *)(dialog_term_code * 0x80 + 0x5958 + poll_status * 2);
    while( true ) {
      p_frame_vars[-0x36] = p_frame_vars[-0x36] + 1;
      poll_status = p_frame_vars[-0x36];
      if (0x1f < poll_status) {
        if ((p_frame_vars[-0x40] == *(int *)0xcc44) && (p_frame_vars[-0x3f] == *(int *)0xcc46)) {
          *(undefined2 *)0xa3d8 = 4;
        }
        return;
      }
      p_frame_vars[-0x3c] = 0;
      poll_status = *(int *)(*(int *)0xcc3e * 0x300 + poll_status * 0x18 + -0x66a4);
      if (-1 < poll_status) break;
      p_frame_vars[-0x37] = 0;
      pylon_status_bits = func_0x000a1e31(0xa000,p_frame_vars[-0x40],p_frame_vars[-0x3f]);
      p_frame_vars[-0x41] = pylon_status_bits;
      if ((((0 < p_frame_vars[-0x40]) && ((pylon_status_bits & 0x40) != 0)) &&
          (*(int *)((p_frame_vars[-0x40] + -1) * 0x80 + 0x5958 + p_frame_vars[-0x3f] * 2) < p_frame_vars[-0x38]))
         && (-1 < *(int *)((p_frame_vars[-0x40] + -1) * 0x80 + 0x5958 + p_frame_vars[-0x3f] * 2))) {
        if ((p_frame_vars[-0x3b] == -1) && (p_frame_vars[-0x3a] == 0)) {
          p_frame_vars[-0x3c] = 1;
        }
        else {
          p_frame_vars[-0x3c] = 0;
        }
        poll_status = p_frame_vars[-0x40];
        p_frame_vars[-0x3e] = poll_status + -1;
        dialog_term_code = p_frame_vars[-0x3f];
        p_frame_vars[-0x3d] = dialog_term_code;
        p_frame_vars[-0x3b] = -1;
        p_frame_vars[-0x3a] = 0;
        p_frame_vars[-0x39] = 6;
        p_frame_vars[-0x38] = *(int *)((poll_status + -1) * 0x80 + 0x5958 + dialog_term_code * 2);
        p_frame_vars[-0x37] = 1;
      }
      if (((p_frame_vars[-0x40] < 0x3f) && ((*(byte *)(p_frame_vars + -0x41) & 4) != 0)) &&
         ((*(int *)((p_frame_vars[-0x40] + 1) * 0x80 + 0x5958 + p_frame_vars[-0x3f] * 2) < p_frame_vars[-0x38] &&
          (-1 < *(int *)((p_frame_vars[-0x40] + 1) * 0x80 + 0x5958 + p_frame_vars[-0x3f] * 2))))) {
        if ((p_frame_vars[-0x3b] == 1) && (p_frame_vars[-0x3a] == 0)) {
          p_frame_vars[-0x3c] = 1;
        }
        else {
          p_frame_vars[-0x3c] = 0;
        }
        poll_status = p_frame_vars[-0x40];
        p_frame_vars[-0x3e] = poll_status + 1;
        dialog_term_code = p_frame_vars[-0x3f];
        p_frame_vars[-0x3d] = dialog_term_code;
        p_frame_vars[-0x3b] = 1;
        p_frame_vars[-0x3a] = 0;
        p_frame_vars[-0x39] = 2;
        p_frame_vars[-0x38] = *(int *)((poll_status + 1) * 0x80 + 0x5958 + dialog_term_code * 2);
        p_frame_vars[-0x37] = 1;
      }
      if ((((0 < p_frame_vars[-0x3f]) && ((*(byte *)(p_frame_vars + -0x41) & 1) != 0)) &&
          (*(int *)(p_frame_vars[-0x40] * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + -1) * 2) < p_frame_vars[-0x38]))
         && (-1 < *(int *)(p_frame_vars[-0x40] * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + -1) * 2))) {
        if ((p_frame_vars[-0x3b] == 0) && (p_frame_vars[-0x3a] == -1)) {
          p_frame_vars[-0x3c] = 1;
        }
        else {
          p_frame_vars[-0x3c] = 0;
        }
        p_frame_vars[-0x3b] = 0;
        p_frame_vars[-0x3a] = -1;
        poll_status = p_frame_vars[-0x40];
        p_frame_vars[-0x3e] = poll_status;
        dialog_term_code = p_frame_vars[-0x3f];
        p_frame_vars[-0x3d] = dialog_term_code + -1;
        p_frame_vars[-0x39] = 0;
        p_frame_vars[-0x38] = *(int *)(poll_status * 0x80 + 0x5958 + (dialog_term_code + -1) * 2);
        p_frame_vars[-0x37] = 1;
      }
      if (((p_frame_vars[-0x3f] < 0x3f) && ((*(byte *)(p_frame_vars + -0x41) & 0x10) != 0)) &&
         ((*(int *)(p_frame_vars[-0x40] * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + 1) * 2) < p_frame_vars[-0x38] &&
          (-1 < *(int *)(p_frame_vars[-0x40] * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + 1) * 2))))) {
        if ((p_frame_vars[-0x3b] == 0) && (p_frame_vars[-0x3a] == 1)) {
          p_frame_vars[-0x3c] = 1;
        }
        else {
          p_frame_vars[-0x3c] = 0;
        }
        poll_status = p_frame_vars[-0x40];
        p_frame_vars[-0x3e] = poll_status;
        dialog_term_code = p_frame_vars[-0x3f];
        p_frame_vars[-0x3d] = dialog_term_code + 1;
        p_frame_vars[-0x3b] = 0;
        p_frame_vars[-0x3a] = 1;
        p_frame_vars[-0x39] = 4;
        p_frame_vars[-0x38] = *(int *)(poll_status * 0x80 + 0x5958 + (dialog_term_code + 1) * 2);
        p_frame_vars[-0x37] = 1;
      }
      if ((((0 < p_frame_vars[-0x40]) && (0 < p_frame_vars[-0x3f])) &&
          ((*(byte *)(p_frame_vars + -0x41) & 0x80) != 0)) &&
         ((*(int *)((p_frame_vars[-0x40] + -1) * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + -1) * 2) <
           p_frame_vars[-0x38] &&
          (-1 < *(int *)((p_frame_vars[-0x40] + -1) * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + -1) * 2))))) {
        if ((p_frame_vars[-0x3b] == -1) && (p_frame_vars[-0x3a] == -1)) {
          p_frame_vars[-0x3c] = 1;
        }
        else {
          p_frame_vars[-0x3c] = 0;
        }
        poll_status = p_frame_vars[-0x40];
        p_frame_vars[-0x3e] = poll_status + -1;
        dialog_term_code = p_frame_vars[-0x3f];
        p_frame_vars[-0x3d] = dialog_term_code + -1;
        p_frame_vars[-0x3b] = -1;
        p_frame_vars[-0x3a] = -1;
        p_frame_vars[-0x39] = 7;
        p_frame_vars[-0x38] = *(int *)((poll_status + -1) * 0x80 + 0x5958 + (dialog_term_code + -1) * 2);
        p_frame_vars[-0x37] = 1;
      }
      if (((0 < p_frame_vars[-0x40]) && (p_frame_vars[-0x3f] < 0x3f)) &&
         (((*(byte *)(p_frame_vars + -0x41) & 0x20) != 0 &&
          ((*(int *)((p_frame_vars[-0x40] + -1) * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + 1) * 2) <
            p_frame_vars[-0x38] &&
           (-1 < *(int *)((p_frame_vars[-0x40] + -1) * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + 1) * 2))))))) {
        if ((p_frame_vars[-0x3b] == -1) && (p_frame_vars[-0x3a] == 1)) {
          p_frame_vars[-0x3c] = 1;
        }
        else {
          p_frame_vars[-0x3c] = 0;
        }
        poll_status = p_frame_vars[-0x40];
        p_frame_vars[-0x3e] = poll_status + -1;
        dialog_term_code = p_frame_vars[-0x3f];
        p_frame_vars[-0x3d] = dialog_term_code + 1;
        p_frame_vars[-0x3b] = -1;
        p_frame_vars[-0x3a] = 1;
        p_frame_vars[-0x39] = 5;
        p_frame_vars[-0x38] = *(int *)((poll_status + -1) * 0x80 + 0x5958 + (dialog_term_code + 1) * 2);
        p_frame_vars[-0x37] = 1;
      }
      if ((((p_frame_vars[-0x40] < 0x3f) && (0 < p_frame_vars[-0x3f])) &&
          ((*(byte *)(p_frame_vars + -0x41) & 2) != 0)) &&
         ((*(int *)((p_frame_vars[-0x40] + 1) * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + -1) * 2) <
           p_frame_vars[-0x38] &&
          (-1 < *(int *)((p_frame_vars[-0x40] + 1) * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + -1) * 2))))) {
        if ((p_frame_vars[-0x3b] == 1) && (p_frame_vars[-0x3a] == -1)) {
          p_frame_vars[-0x3c] = 1;
        }
        else {
          p_frame_vars[-0x3c] = 0;
        }
        poll_status = p_frame_vars[-0x40];
        p_frame_vars[-0x3e] = poll_status + 1;
        dialog_term_code = p_frame_vars[-0x3f];
        p_frame_vars[-0x3d] = dialog_term_code + -1;
        p_frame_vars[-0x3b] = 1;
        p_frame_vars[-0x3a] = -1;
        p_frame_vars[-0x39] = 1;
        p_frame_vars[-0x38] = *(int *)((poll_status + 1) * 0x80 + 0x5958 + (dialog_term_code + -1) * 2);
        p_frame_vars[-0x37] = 1;
      }
      if (((p_frame_vars[-0x40] < 0x3f) && (p_frame_vars[-0x3f] < 0x3f)) &&
         (((*(byte *)(p_frame_vars + -0x41) & 8) != 0 &&
          ((*(int *)((p_frame_vars[-0x40] + 1) * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + 1) * 2) <
            p_frame_vars[-0x38] &&
           (-1 < *(int *)((p_frame_vars[-0x40] + 1) * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + 1) * 2))))))) {
        if ((p_frame_vars[-0x3b] == 1) && (p_frame_vars[-0x3a] == 1)) {
          p_frame_vars[-0x3c] = 1;
        }
        else {
          p_frame_vars[-0x3c] = 0;
        }
        poll_status = p_frame_vars[-0x40];
        p_frame_vars[-0x3e] = poll_status + 1;
        dialog_term_code = p_frame_vars[-0x3f];
        p_frame_vars[-0x3d] = dialog_term_code + 1;
        p_frame_vars[-0x3b] = 1;
        p_frame_vars[-0x3a] = 1;
        p_frame_vars[-0x39] = 3;
        p_frame_vars[-0x38] = *(int *)((poll_status + 1) * 0x80 + 0x5958 + (dialog_term_code + 1) * 2);
        p_frame_vars[-0x37] = 1;
      }
      if (-1 < p_frame_vars[-0x3e]) {
        if (p_frame_vars[-0x3c] != 0) {
          p_frame_vars[-0x36] = p_frame_vars[-0x36] + -1;
        }
        poll_status = p_frame_vars[-0x3e];
        dialog_term_code = p_frame_vars[-0x36];
        p_frame_vars[-1] = dialog_term_code * 0x18;
        *(int *)(*(int *)0xcc3e * 0x300 + dialog_term_code * 0x18 + -0x66a4) = poll_status;
        *(int *)(*(int *)0xcc3e * 0x300 + p_frame_vars[-1] + -0x66a2) = p_frame_vars[-0x3d];
        *(int *)(*(int *)0xcc3e * 0x300 + p_frame_vars[-1] + -0x6698) = p_frame_vars[-0x39];
        *(int *)(*(int *)0xcc3e * 0x300 + p_frame_vars[-1] + -0x669c) = p_frame_vars[-0x38];
        p_mfd_state_word = (int *)(p_frame_vars[-0x3e] * 0x80 + 0x7958 + p_frame_vars[-0x3d] * 2);
        *p_mfd_state_word = *p_mfd_state_word + 1;
        if ((p_frame_vars[-0x3e] == *(int *)0xcc44) && (p_frame_vars[-0x3d] == *(int *)0xcc46)) {
          *(undefined2 *)0xa3d8 = 4;
        }
        return;
      }
      if (p_frame_vars[-0x37] == 0) {
        *(undefined2 *)0xa3d8 = 1;
        return;
      }
      if (p_frame_vars[-0x37] == 0) {
        *(undefined2 *)0xa3d8 = 1;
      }
    }
    poll_status = poll_status - p_frame_vars[-0x40];
    p_frame_vars[-0x3b] = poll_status;
    if (0 < poll_status) {
      p_frame_vars[-0x3b] = 1;
    }
    if (p_frame_vars[-0x3b] < 0) {
      p_frame_vars[-0x3b] = -1;
    }
    poll_status = *(int *)(*(int *)0xcc3e * 0x300 + p_frame_vars[-0x36] * 0x18 + -0x66a2) - p_frame_vars[-0x3f];
    p_frame_vars[-0x3a] = poll_status;
    if (0 < poll_status) {
      p_frame_vars[-0x3a] = 1;
    }
    if (p_frame_vars[-0x3a] < 0) {
      p_frame_vars[-0x3a] = -1;
    }
    poll_status = p_frame_vars[-0x36] * 0x18;
    p_event_record = (undefined1 *)(*(int *)0xcc3e * 0x300);
  } while( true );
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: mfd_stores_management_dialog_event_loop_near (mfd_status_ff4d at 9000:ff4d)
// ----------------------------------------------------------------------------
/**
 * @brief Cockpit MFD weapons & stores management modal dialog event loop (near frame).
 *
 * Near-callable entry point for mfd_stores_management_dialog_event_loop. Executes
 * the interactive stores management event loop and status monitoring display.
 */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x000a08c5) overlaps instruction at (ram,0x000a08c4)
    */
/* WARNING: Removing unreachable block (ram,0x0009012d) */
/* WARNING: Removing unreachable block (ram,0x00090134) */
/* WARNING: Removing unreachable block (ram,0x00090135) */

void mfd_stores_management_dialog_event_loop_near(void)

{
  uint *p_math_word;
  char *p_err_char_dest;
  byte *p_mfd_state_byte;
  int *p_mfd_state_word;
  byte state_bits;
  uint math_delta;
  code *pfn_overlay_thunk;
  undefined1 *p_vram_plane_src;
  byte mfd_vram_byte;
  char overlay_err_char;
  int poll_status;
  int dialog_term_code;
  undefined1 *p_event_record;
  uint pylon_status_bits;
  byte viewport_hi_byte;
  int reg_bx_base;
  byte *p_store_byte;
  int *p_pylon_config;
  int *p_frame_vars;
  int station_index;
  int pixel_col;
  undefined2 unaffected_cs;
  undefined2 temp_seg1;
  undefined2 temp_seg2;
  int unaffected_ss;
  undefined2 unaffected_ds;
  bool carry_borrow_flag;
  undefined4 mfd_viewport_handle;
  long stores_alloc_result;
  undefined1 event_data_buffer [128];
  
  p_frame_vars = (int *)&stack0xfffe;
  while( true ) {
    temp_seg1 = 0x718;
    poll_status = func_0x000084bc(unaffected_cs,1);
    if (poll_status == 0) break;
    unaffected_cs = 0x19a;
    func_0x00002938(0x718);
  }
  while (poll_status = func_0x000084bc(temp_seg1,0), poll_status != 0) {
    temp_seg1 = 0x19a;
    func_0x00002938(0x718);
  }
  *(undefined2 *)0xd7e = 1;
  func_0x0000caa8(0x718,5,0,0,0xfc00,0);
  pfn_overlay_thunk = (code *)swi(0x3f);
  mfd_viewport_handle = (*pfn_overlay_thunk)();
  viewport_hi_byte = (byte)((ulong)mfd_viewport_handle >> 0x18);
  mfd_vram_byte = *(byte *)(reg_bx_base + pixel_col);
  p_mfd_state_byte = (byte *)(reg_bx_base + station_index + -0x48);
  state_bits = *p_mfd_state_byte;
  *p_mfd_state_byte = state_bits << 6 | (byte)(CONCAT11(viewport_hi_byte < *(byte *)(reg_bx_base + pixel_col),state_bits) >> 3);
  p_mfd_state_word = (int *)(reg_bx_base + station_index + -0x47);
  *p_mfd_state_word = *p_mfd_state_word + CONCAT11(viewport_hi_byte - mfd_vram_byte,(char)((ulong)mfd_viewport_handle >> 0x10));
  temp_seg1 = 0x718;
  func_0x000073f1(0xb38,(int)mfd_viewport_handle,200,0x5101);
  while( true ) {
    temp_seg2 = 0x718;
    poll_status = func_0x000084bc(temp_seg1,0);
    if (poll_status == 0) break;
    temp_seg1 = 0x19a;
    func_0x00002938(0x718);
  }
  p_event_record = event_data_buffer;
code_r0x000a0003:
  flightplan_2afe(temp_seg2,p_event_record);
  poll_status = 0x1696;
  temp_seg1 = 0x15e7;
  stores_alloc_result = func_0x00015f34(0x1696,p_frame_vars + -0x40);
  p_frame_vars[-0x41] = (int)((ulong)stores_alloc_result >> 0x10);
  p_frame_vars[-0x42] = (int)stores_alloc_result;
  if (stores_alloc_result == 0) {
    pfn_overlay_thunk = (code *)swi(0x3f);
    overlay_err_char = (*pfn_overlay_thunk)(0xa07c);
    p_frame_vars = (int *)*p_frame_vars;
    p_err_char_dest = (char *)((int)p_frame_vars + pixel_col + 0x6c4);
    *p_err_char_dest = *p_err_char_dest + overlay_err_char;
  }
  else {
    out(0x3ce,5);
    mfd_vram_byte = in(0x3cf);
    p_frame_vars[-0x46] = (uint)mfd_vram_byte;
    p_frame_vars[-0x46] = p_frame_vars[-0x46] & 0xf7;
    out(0x3cf,(char)p_frame_vars[-0x46]);
    p_frame_vars[-0x47] = 0;
    while (p_frame_vars[-0x47] < 0x20) {
      p_frame_vars[-0x46] = (p_frame_vars[-0x47] + 0xe0) * 0x50 + 0x26;
      p_frame_vars[-0x45] = 0;
      while (p_frame_vars[-0x45] < 4) {
        poll_status = p_frame_vars[-0x46];
        p_frame_vars[-0x48] = -0x6000;
        p_frame_vars[-0x49] = poll_status;
        out(0x3ce,4);
        out(0x3cf,(char)p_frame_vars[-0x45]);
        for (pixel_col = 0; pixel_col < 4; pixel_col = pixel_col + 1) {
          p_vram_plane_src = *(undefined1 **)(p_frame_vars + -0x49);
          p_frame_vars[-0x49] = p_frame_vars[-0x49] + 1;
          *(undefined1 *)((int)p_frame_vars + pixel_col + -0x80) = *p_vram_plane_src;
          station_index = pixel_col;
        }
        poll_status = unaffected_ss;
        func_0x00016254(temp_seg1,p_frame_vars + -0x40);
        p_frame_vars[-0x45] = p_frame_vars[-0x45] + 1;
        temp_seg1 = 0x1625;
      }
      p_frame_vars[-0x47] = p_frame_vars[-0x47] + 1;
    }
    func_0x00015e76(temp_seg1,p_frame_vars[-0x42],p_frame_vars[-0x41]);
  }
  dialog_term_code = func_0x00018346(0x15e7,1);
  if (dialog_term_code != 0) {
    pfn_overlay_thunk = (code *)swi(0x3f);
    overlay_err_char = (*pfn_overlay_thunk)(0xa08d);
    p_err_char_dest = (char *)(*p_frame_vars + pixel_col + 0x6c4);
    *p_err_char_dest = *p_err_char_dest + overlay_err_char;
    *(undefined2 *)0xd7e = 0;
    return;
  }
  p_frame_vars[-0x44] = p_frame_vars[-0x44] + 1;
  carry_borrow_flag = SCARRY2(station_index,1);
  station_index = station_index + 1;
  dialog_term_code = station_index;
  do {
    if (carry_borrow_flag != dialog_term_code < 0) {
      p_frame_vars[-0x40] = p_frame_vars[-0x40] + 1;
    }
    if (p_frame_vars[-0x38] < p_frame_vars[-0x40]) {
      p_frame_vars[-0x40] = p_frame_vars[-0x40] + -1;
    }
    if (p_frame_vars[-0x3f] < p_frame_vars[-0x37]) {
      p_frame_vars[-0x3f] = p_frame_vars[-0x3f] + 1;
    }
    if (p_frame_vars[-0x37] < p_frame_vars[-0x3f]) {
      p_frame_vars[-0x3f] = p_frame_vars[-0x3f] + -1;
    }
    while ((p_frame_vars[-0x40] == p_frame_vars[-0x38] && (p_frame_vars[-0x3f] == p_frame_vars[-0x37]))) {
      do {
        p_frame_vars[-0x41] = p_frame_vars[-0x41] + 1;
        if (0x1f < p_frame_vars[-0x41]) {
          *(undefined2 *)0xa3d8 = 5;
          return;
        }
        p_pylon_config = (int *)(*(int *)0xcc3e * 0x300 + -0x66a8 + p_frame_vars[-0x41] * 0x18);
        dialog_term_code = *p_pylon_config;
        p_frame_vars[-0x38] = dialog_term_code;
        p_frame_vars[-0x37] = p_pylon_config[1];
      } while (dialog_term_code < 0);
    }
    p_event_record = (undefined1 *)(p_frame_vars[-0x41] * 0x18);
    dialog_term_code = 0x34b3;
    temp_seg2 = 0xa000;
    switch(*(undefined2 *)(p_event_record + *(int *)0xcc3e * 0x300 + -0x6698)) {
    case 0:
      goto code_r0x000af618;
    case 1:
      do {
        p_pylon_config = (int *)(p_frame_vars[-9] * 2 + 0x18be);
        if (*p_pylon_config < p_frame_vars[-10]) {
          *p_pylon_config = p_frame_vars[-10];
        }
        do {
          if (p_frame_vars[-9] == p_frame_vars[6]) {
            return;
          }
          if (-1 < p_frame_vars[-1]) {
            p_frame_vars[-10] = p_frame_vars[-10] + p_frame_vars[-4];
            math_delta = p_frame_vars[-7];
            p_math_word = (uint *)(p_frame_vars + -2);
            pylon_status_bits = *p_math_word;
            *p_math_word = *p_math_word - math_delta;
            p_frame_vars[-1] = (p_frame_vars[-1] - ((int)math_delta >> 0xf)) - (uint)(pylon_status_bits < math_delta);
          }
          p_frame_vars[-9] = p_frame_vars[-9] + p_frame_vars[-3];
          math_delta = p_frame_vars[-8];
          p_math_word = (uint *)(p_frame_vars + -2);
          pylon_status_bits = *p_math_word;
          *p_math_word = *p_math_word + math_delta;
          p_frame_vars[-1] = p_frame_vars[-1] + ((int)math_delta >> 0xf) + (uint)CARRY2(pylon_status_bits,math_delta);
          poll_status = p_frame_vars[-9];
        } while ((poll_status < 0) || (799 < poll_status));
        p_pylon_config = (int *)(poll_status * 2 + 0x127e);
        if (p_frame_vars[-10] < *p_pylon_config) {
          *p_pylon_config = p_frame_vars[-10];
        }
      } while( true );
    case 2:
      goto code_r0x000a0674;
    case 3:
      goto LAB_a000_05cb;
    case 4:
      *(undefined2 *)0xd8fa = 0x34b3;
      *(int *)0xd8f8 = (int)p_event_record;
      poll_status = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xd900 * 0x7c;
      temp_seg1 = *(undefined2 *)(poll_status + 100);
      *(undefined2 *)0xd8fe = *(undefined2 *)(poll_status + 0x66);
      *(undefined2 *)0xd8fc = temp_seg1;
      return;
    case 5:
      goto code_r0x000a0003;
    case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    default:
      carry_borrow_flag = SBORROW2(p_frame_vars[-0x40],p_frame_vars[-0x38]);
      dialog_term_code = p_frame_vars[-0x40] - p_frame_vars[-0x38];
    }
  } while( true );
code_r0x000a0674:
  do {
    water_towers_0776(0xa000,pixel_col + p_frame_vars[-8],p_frame_vars[5] + p_frame_vars[-7],p_event_record + pixel_col,
                     p_frame_vars[5] + dialog_term_code);
    p_frame_vars[-8] = p_frame_vars[-6];
    p_frame_vars[-7] = p_frame_vars[-5];
    while( true ) {
      p_mfd_state_byte = *(byte **)(p_frame_vars + -0xe);
      p_frame_vars[-0xe] = p_frame_vars[-0xe] + 1;
      mfd_vram_byte = *p_mfd_state_byte;
      *(byte *)(p_frame_vars + -0xc) = mfd_vram_byte;
      if (mfd_vram_byte != 0xff) break;
      water_towers_0776(0xa000,pixel_col + p_frame_vars[-8],p_frame_vars[5] + p_frame_vars[-7],
                       pixel_col + p_frame_vars[-10],p_frame_vars[5] + p_frame_vars[-9]);
LAB_a000_05cb:
      water_towers_071e(0xa000,p_frame_vars[5]);
      p_mfd_state_byte = *(byte **)(p_frame_vars + -0xe);
      p_frame_vars[-0xe] = p_frame_vars[-0xe] + 1;
      mfd_vram_byte = *p_mfd_state_byte;
      *(byte *)(p_frame_vars + -0xc) = mfd_vram_byte;
      if (mfd_vram_byte == 0xff) {
        return;
      }
      temp_seg1 = (undefined2)((ulong)*(undefined4 *)(p_frame_vars + -0x10) >> 0x10);
      p_store_byte = (byte *)((int)*(undefined4 *)(p_frame_vars + -0x10) + (uint)mfd_vram_byte);
      mfd_vram_byte = *p_store_byte;
      state_bits = *(byte *)((int)p_frame_vars + -0x17);
      viewport_hi_byte = *(byte *)(p_frame_vars + -0xb);
      p_frame_vars[-4] = (int)(char)state_bits;
      poll_status = (int)((uint)mfd_vram_byte << (state_bits & 0x1f)) >> (viewport_hi_byte & 0x1f);
      p_frame_vars[-8] = poll_status;
      p_frame_vars[-10] = poll_status;
      mfd_vram_byte = p_store_byte[1];
      p_frame_vars[-3] = (int)(char)viewport_hi_byte;
      poll_status = (int)((uint)mfd_vram_byte << ((byte)p_frame_vars[-4] & 0x1f)) >> ((byte)p_frame_vars[-3] & 0x1f);
      p_frame_vars[-7] = poll_status;
      p_frame_vars[-9] = poll_status;
    }
    temp_seg1 = (undefined2)((ulong)*(undefined4 *)(p_frame_vars + -0x10) >> 0x10);
    p_store_byte = (byte *)((int)*(undefined4 *)(p_frame_vars + -0x10) + (uint)mfd_vram_byte);
    mfd_vram_byte = *p_store_byte;
    state_bits = *(byte *)((int)p_frame_vars + -0x17);
    viewport_hi_byte = *(byte *)(p_frame_vars + -0xb);
    p_frame_vars[-2] = (int)(char)state_bits;
    p_event_record = (undefined1 *)((int)((uint)mfd_vram_byte << (state_bits & 0x1f)) >> (viewport_hi_byte & 0x1f));
    p_frame_vars[-6] = (int)p_event_record;
    mfd_vram_byte = p_store_byte[1];
    p_frame_vars[-1] = (int)(char)viewport_hi_byte;
    dialog_term_code = (int)((uint)mfd_vram_byte << ((byte)p_frame_vars[-2] & 0x1f)) >> ((byte)p_frame_vars[-1] & 0x1f);
    p_frame_vars[-5] = dialog_term_code;
  } while( true );
code_r0x000af618:
  do {
    dialog_term_code = *(int *)(p_event_record + poll_status + -0x66a4);
    p_frame_vars[-0x40] = dialog_term_code;
    poll_status = *(int *)(p_event_record + poll_status + -0x66a2);
    p_frame_vars[-0x3f] = poll_status;
    p_frame_vars[-0x38] = *(int *)(dialog_term_code * 0x80 + 0x5958 + poll_status * 2);
    while( true ) {
      p_frame_vars[-0x36] = p_frame_vars[-0x36] + 1;
      poll_status = p_frame_vars[-0x36];
      if (0x1f < poll_status) {
        if ((p_frame_vars[-0x40] == *(int *)0xcc44) && (p_frame_vars[-0x3f] == *(int *)0xcc46)) {
          *(undefined2 *)0xa3d8 = 4;
        }
        return;
      }
      p_frame_vars[-0x3c] = 0;
      poll_status = *(int *)(*(int *)0xcc3e * 0x300 + poll_status * 0x18 + -0x66a4);
      if (-1 < poll_status) break;
      p_frame_vars[-0x37] = 0;
      pylon_status_bits = func_0x000a1e31(0xa000,p_frame_vars[-0x40],p_frame_vars[-0x3f]);
      p_frame_vars[-0x41] = pylon_status_bits;
      if ((((0 < p_frame_vars[-0x40]) && ((pylon_status_bits & 0x40) != 0)) &&
          (*(int *)((p_frame_vars[-0x40] + -1) * 0x80 + 0x5958 + p_frame_vars[-0x3f] * 2) < p_frame_vars[-0x38]))
         && (-1 < *(int *)((p_frame_vars[-0x40] + -1) * 0x80 + 0x5958 + p_frame_vars[-0x3f] * 2))) {
        if ((p_frame_vars[-0x3b] == -1) && (p_frame_vars[-0x3a] == 0)) {
          p_frame_vars[-0x3c] = 1;
        }
        else {
          p_frame_vars[-0x3c] = 0;
        }
        poll_status = p_frame_vars[-0x40];
        p_frame_vars[-0x3e] = poll_status + -1;
        dialog_term_code = p_frame_vars[-0x3f];
        p_frame_vars[-0x3d] = dialog_term_code;
        p_frame_vars[-0x3b] = -1;
        p_frame_vars[-0x3a] = 0;
        p_frame_vars[-0x39] = 6;
        p_frame_vars[-0x38] = *(int *)((poll_status + -1) * 0x80 + 0x5958 + dialog_term_code * 2);
        p_frame_vars[-0x37] = 1;
      }
      if (((p_frame_vars[-0x40] < 0x3f) && ((*(byte *)(p_frame_vars + -0x41) & 4) != 0)) &&
         ((*(int *)((p_frame_vars[-0x40] + 1) * 0x80 + 0x5958 + p_frame_vars[-0x3f] * 2) < p_frame_vars[-0x38] &&
          (-1 < *(int *)((p_frame_vars[-0x40] + 1) * 0x80 + 0x5958 + p_frame_vars[-0x3f] * 2))))) {
        if ((p_frame_vars[-0x3b] == 1) && (p_frame_vars[-0x3a] == 0)) {
          p_frame_vars[-0x3c] = 1;
        }
        else {
          p_frame_vars[-0x3c] = 0;
        }
        poll_status = p_frame_vars[-0x40];
        p_frame_vars[-0x3e] = poll_status + 1;
        dialog_term_code = p_frame_vars[-0x3f];
        p_frame_vars[-0x3d] = dialog_term_code;
        p_frame_vars[-0x3b] = 1;
        p_frame_vars[-0x3a] = 0;
        p_frame_vars[-0x39] = 2;
        p_frame_vars[-0x38] = *(int *)((poll_status + 1) * 0x80 + 0x5958 + dialog_term_code * 2);
        p_frame_vars[-0x37] = 1;
      }
      if ((((0 < p_frame_vars[-0x3f]) && ((*(byte *)(p_frame_vars + -0x41) & 1) != 0)) &&
          (*(int *)(p_frame_vars[-0x40] * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + -1) * 2) < p_frame_vars[-0x38]))
         && (-1 < *(int *)(p_frame_vars[-0x40] * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + -1) * 2))) {
        if ((p_frame_vars[-0x3b] == 0) && (p_frame_vars[-0x3a] == -1)) {
          p_frame_vars[-0x3c] = 1;
        }
        else {
          p_frame_vars[-0x3c] = 0;
        }
        p_frame_vars[-0x3b] = 0;
        p_frame_vars[-0x3a] = -1;
        poll_status = p_frame_vars[-0x40];
        p_frame_vars[-0x3e] = poll_status;
        dialog_term_code = p_frame_vars[-0x3f];
        p_frame_vars[-0x3d] = dialog_term_code + -1;
        p_frame_vars[-0x39] = 0;
        p_frame_vars[-0x38] = *(int *)(poll_status * 0x80 + 0x5958 + (dialog_term_code + -1) * 2);
        p_frame_vars[-0x37] = 1;
      }
      if (((p_frame_vars[-0x3f] < 0x3f) && ((*(byte *)(p_frame_vars + -0x41) & 0x10) != 0)) &&
         ((*(int *)(p_frame_vars[-0x40] * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + 1) * 2) < p_frame_vars[-0x38] &&
          (-1 < *(int *)(p_frame_vars[-0x40] * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + 1) * 2))))) {
        if ((p_frame_vars[-0x3b] == 0) && (p_frame_vars[-0x3a] == 1)) {
          p_frame_vars[-0x3c] = 1;
        }
        else {
          p_frame_vars[-0x3c] = 0;
        }
        poll_status = p_frame_vars[-0x40];
        p_frame_vars[-0x3e] = poll_status;
        dialog_term_code = p_frame_vars[-0x3f];
        p_frame_vars[-0x3d] = dialog_term_code + 1;
        p_frame_vars[-0x3b] = 0;
        p_frame_vars[-0x3a] = 1;
        p_frame_vars[-0x39] = 4;
        p_frame_vars[-0x38] = *(int *)(poll_status * 0x80 + 0x5958 + (dialog_term_code + 1) * 2);
        p_frame_vars[-0x37] = 1;
      }
      if ((((0 < p_frame_vars[-0x40]) && (0 < p_frame_vars[-0x3f])) &&
          ((*(byte *)(p_frame_vars + -0x41) & 0x80) != 0)) &&
         ((*(int *)((p_frame_vars[-0x40] + -1) * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + -1) * 2) <
           p_frame_vars[-0x38] &&
          (-1 < *(int *)((p_frame_vars[-0x40] + -1) * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + -1) * 2))))) {
        if ((p_frame_vars[-0x3b] == -1) && (p_frame_vars[-0x3a] == -1)) {
          p_frame_vars[-0x3c] = 1;
        }
        else {
          p_frame_vars[-0x3c] = 0;
        }
        poll_status = p_frame_vars[-0x40];
        p_frame_vars[-0x3e] = poll_status + -1;
        dialog_term_code = p_frame_vars[-0x3f];
        p_frame_vars[-0x3d] = dialog_term_code + -1;
        p_frame_vars[-0x3b] = -1;
        p_frame_vars[-0x3a] = -1;
        p_frame_vars[-0x39] = 7;
        p_frame_vars[-0x38] = *(int *)((poll_status + -1) * 0x80 + 0x5958 + (dialog_term_code + -1) * 2);
        p_frame_vars[-0x37] = 1;
      }
      if (((0 < p_frame_vars[-0x40]) && (p_frame_vars[-0x3f] < 0x3f)) &&
         (((*(byte *)(p_frame_vars + -0x41) & 0x20) != 0 &&
          ((*(int *)((p_frame_vars[-0x40] + -1) * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + 1) * 2) <
            p_frame_vars[-0x38] &&
           (-1 < *(int *)((p_frame_vars[-0x40] + -1) * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + 1) * 2))))))) {
        if ((p_frame_vars[-0x3b] == -1) && (p_frame_vars[-0x3a] == 1)) {
          p_frame_vars[-0x3c] = 1;
        }
        else {
          p_frame_vars[-0x3c] = 0;
        }
        poll_status = p_frame_vars[-0x40];
        p_frame_vars[-0x3e] = poll_status + -1;
        dialog_term_code = p_frame_vars[-0x3f];
        p_frame_vars[-0x3d] = dialog_term_code + 1;
        p_frame_vars[-0x3b] = -1;
        p_frame_vars[-0x3a] = 1;
        p_frame_vars[-0x39] = 5;
        p_frame_vars[-0x38] = *(int *)((poll_status + -1) * 0x80 + 0x5958 + (dialog_term_code + 1) * 2);
        p_frame_vars[-0x37] = 1;
      }
      if ((((p_frame_vars[-0x40] < 0x3f) && (0 < p_frame_vars[-0x3f])) &&
          ((*(byte *)(p_frame_vars + -0x41) & 2) != 0)) &&
         ((*(int *)((p_frame_vars[-0x40] + 1) * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + -1) * 2) <
           p_frame_vars[-0x38] &&
          (-1 < *(int *)((p_frame_vars[-0x40] + 1) * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + -1) * 2))))) {
        if ((p_frame_vars[-0x3b] == 1) && (p_frame_vars[-0x3a] == -1)) {
          p_frame_vars[-0x3c] = 1;
        }
        else {
          p_frame_vars[-0x3c] = 0;
        }
        poll_status = p_frame_vars[-0x40];
        p_frame_vars[-0x3e] = poll_status + 1;
        dialog_term_code = p_frame_vars[-0x3f];
        p_frame_vars[-0x3d] = dialog_term_code + -1;
        p_frame_vars[-0x3b] = 1;
        p_frame_vars[-0x3a] = -1;
        p_frame_vars[-0x39] = 1;
        p_frame_vars[-0x38] = *(int *)((poll_status + 1) * 0x80 + 0x5958 + (dialog_term_code + -1) * 2);
        p_frame_vars[-0x37] = 1;
      }
      if (((p_frame_vars[-0x40] < 0x3f) && (p_frame_vars[-0x3f] < 0x3f)) &&
         (((*(byte *)(p_frame_vars + -0x41) & 8) != 0 &&
          ((*(int *)((p_frame_vars[-0x40] + 1) * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + 1) * 2) <
            p_frame_vars[-0x38] &&
           (-1 < *(int *)((p_frame_vars[-0x40] + 1) * 0x80 + 0x5958 + (p_frame_vars[-0x3f] + 1) * 2))))))) {
        if ((p_frame_vars[-0x3b] == 1) && (p_frame_vars[-0x3a] == 1)) {
          p_frame_vars[-0x3c] = 1;
        }
        else {
          p_frame_vars[-0x3c] = 0;
        }
        poll_status = p_frame_vars[-0x40];
        p_frame_vars[-0x3e] = poll_status + 1;
        dialog_term_code = p_frame_vars[-0x3f];
        p_frame_vars[-0x3d] = dialog_term_code + 1;
        p_frame_vars[-0x3b] = 1;
        p_frame_vars[-0x3a] = 1;
        p_frame_vars[-0x39] = 3;
        p_frame_vars[-0x38] = *(int *)((poll_status + 1) * 0x80 + 0x5958 + (dialog_term_code + 1) * 2);
        p_frame_vars[-0x37] = 1;
      }
      if (-1 < p_frame_vars[-0x3e]) {
        if (p_frame_vars[-0x3c] != 0) {
          p_frame_vars[-0x36] = p_frame_vars[-0x36] + -1;
        }
        poll_status = p_frame_vars[-0x3e];
        dialog_term_code = p_frame_vars[-0x36];
        p_frame_vars[-1] = dialog_term_code * 0x18;
        *(int *)(*(int *)0xcc3e * 0x300 + dialog_term_code * 0x18 + -0x66a4) = poll_status;
        *(int *)(*(int *)0xcc3e * 0x300 + p_frame_vars[-1] + -0x66a2) = p_frame_vars[-0x3d];
        *(int *)(*(int *)0xcc3e * 0x300 + p_frame_vars[-1] + -0x6698) = p_frame_vars[-0x39];
        *(int *)(*(int *)0xcc3e * 0x300 + p_frame_vars[-1] + -0x669c) = p_frame_vars[-0x38];
        p_mfd_state_word = (int *)(p_frame_vars[-0x3e] * 0x80 + 0x7958 + p_frame_vars[-0x3d] * 2);
        *p_mfd_state_word = *p_mfd_state_word + 1;
        if ((p_frame_vars[-0x3e] == *(int *)0xcc44) && (p_frame_vars[-0x3d] == *(int *)0xcc46)) {
          *(undefined2 *)0xa3d8 = 4;
        }
        return;
      }
      if (p_frame_vars[-0x37] == 0) {
        *(undefined2 *)0xa3d8 = 1;
        return;
      }
      if (p_frame_vars[-0x37] == 0) {
        *(undefined2 *)0xa3d8 = 1;
      }
    }
    poll_status = poll_status - p_frame_vars[-0x40];
    p_frame_vars[-0x3b] = poll_status;
    if (0 < poll_status) {
      p_frame_vars[-0x3b] = 1;
    }
    if (p_frame_vars[-0x3b] < 0) {
      p_frame_vars[-0x3b] = -1;
    }
    poll_status = *(int *)(*(int *)0xcc3e * 0x300 + p_frame_vars[-0x36] * 0x18 + -0x66a2) - p_frame_vars[-0x3f];
    p_frame_vars[-0x3a] = poll_status;
    if (0 < poll_status) {
      p_frame_vars[-0x3a] = 1;
    }
    if (p_frame_vars[-0x3a] < 0) {
      p_frame_vars[-0x3a] = -1;
    }
    poll_status = p_frame_vars[-0x36] * 0x18;
    p_event_record = (undefined1 *)(*(int *)0xcc3e * 0x300);
  } while( true );
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: mfd_stores_status_update_all_stations (mfd_status_0141 at a000:0141)
// ----------------------------------------------------------------------------
/**
 * @brief Updates status and readiness indicators for all 16 weapon stations (far frame).
 *
 * Traverses all 16 aircraft stores stations/pylons (0..15), reads station armed and
 * readiness flags, updates overlay graphics, calculates delivery parameters, and
 * updates weapon status records in memory.
 */
/* WARNING: Unable to track spacebase fully for stack */

void mfd_stores_status_update_all_stations(void)

{
  char *p_err_char_dest;
  code *pfn_overlay_thunk;
  char overlay_err_char;
  int station_coord_x;
  int station_coord_y;
  uint station_status_bits;
  uint *p_pylon_flags;
  int unaffected_bp;
  int *p_frame_ptr;
  undefined2 *p_station_record;
  int pixel_col;
  undefined2 unaffected_cs;
  undefined2 temp_seg1;
  undefined2 temp_seg2;
  undefined2 unaffected_ss;
  undefined2 unaffected_ds;
  long stores_alloc_result;
  int station_loop_idx;
  byte station_armed_flags [34];
  int saved_frame_bp;
  
  p_frame_ptr = &saved_frame_bp;
  saved_frame_bp = unaffected_bp + 1;
  for (station_loop_idx = 0; station_loop_idx < 0x10; station_loop_idx = station_loop_idx + 1) {
    station_armed_flags[station_loop_idx] = (byte)*(undefined2 *)(station_loop_idx * 0x12 + -0x5668) & 1;
  }
  while (p_frame_ptr[-0x1b] < 0x10) {
    flightplan_2afe(unaffected_cs,p_frame_ptr + -0x51);
    pfn_overlay_thunk = (code *)swi(0x3f);
    overlay_err_char = (*pfn_overlay_thunk)(p_frame_ptr + -0x51);
    p_station_record = (undefined2 *)*p_frame_ptr;
    p_err_char_dest = (char *)((int)p_station_record + pixel_col + 0x6c4);
    *p_err_char_dest = *p_err_char_dest + overlay_err_char;
    if (*(char *)((int)p_station_record + p_station_record[-0x1b] + -0x22) == '\0') {
      *p_frame_ptr = p_station_record[-0x1b];
      p_frame_ptr[-1] = unaffected_ds;
      p_frame_ptr[-2] = 0xa0b6;
      p_frame_ptr[-3] = unaffected_ss;
      p_frame_ptr[-4] = (int)(p_station_record + -0x51);
      p_frame_ptr[-5] = 0x1696;
      flightplan_2afe();
      stores_alloc_result = func_0x00015f34(0x1696,p_station_record + -0x51);
      p_station_record[-0x53] = (int)((ulong)stores_alloc_result >> 0x10);
      p_station_record[-0x54] = (int)stores_alloc_result;
      if (stores_alloc_result == 0) {
        pfn_overlay_thunk = (code *)swi(0x3f);
        overlay_err_char = (*pfn_overlay_thunk)(p_station_record + -0x51);
        p_station_record = (undefined2 *)*p_station_record;
        p_err_char_dest = (char *)((int)p_station_record + pixel_col + 0x6c4);
        *p_err_char_dest = *p_err_char_dest + overlay_err_char;
      }
      else {
        *(undefined1 *)(p_station_record + -0x52) = 0;
        temp_seg1 = 0x15e7;
        for (pixel_col = 0; pixel_col < 0x400; pixel_col = pixel_col + 1) {
          func_0x00019036(temp_seg1,(int)*(char *)(p_station_record + -0x52),p_station_record[-0x54],p_station_record[-0x53]);
          temp_seg1 = 0x1903;
        }
        func_0x00015e76(temp_seg1,p_station_record[-0x54],p_station_record[-0x53]);
      }
    }
    else {
      for (pixel_col = 0; pixel_col < 0x10; pixel_col = pixel_col + 1) {
        p_pylon_flags = (uint *)(pixel_col * 0x12 + -0x5668);
        p_station_record[-9] = p_pylon_flags;
        p_station_record[-8] = 0x34b3;
        *p_pylon_flags = *p_pylon_flags & 0xfffe;
      }
      p_pylon_flags = (uint *)(p_station_record[-0x1b] * 0x12 + -0x5668);
      p_station_record[-7] = p_pylon_flags;
      p_station_record[-6] = 0x34b3;
      *p_pylon_flags = *p_pylon_flags & 0xfffe | 1;
      *p_frame_ptr = p_station_record[-0x1b];
      p_frame_ptr[-1] = unaffected_ds;
      p_frame_ptr[-2] = 0xa0ab;
      p_frame_ptr[-3] = unaffected_ss;
      p_frame_ptr[-4] = (int)(p_station_record + -0x51);
      p_frame_ptr[-5] = 0x1696;
      flightplan_2afe();
      temp_seg1 = 0x15e7;
      stores_alloc_result = func_0x00015f34(0x1696,p_station_record + -0x51);
      p_station_record[-0x53] = (int)((ulong)stores_alloc_result >> 0x10);
      p_station_record[-0x54] = (int)stores_alloc_result;
      if (stores_alloc_result == 0) {
        pfn_overlay_thunk = (code *)swi(0x3f);
        overlay_err_char = (*pfn_overlay_thunk)(p_station_record + -0x51);
        p_station_record = (undefined2 *)*p_station_record;
        p_err_char_dest = (char *)((int)p_station_record + pixel_col + 0x6c4);
        *p_err_char_dest = *p_err_char_dest + overlay_err_char;
      }
      else {
        station_coord_y = p_station_record[-0x1b];
        station_coord_x = (int)*(char *)(station_coord_y * 0x12 + -0x5666);
        p_station_record[-2] = station_coord_x;
        p_station_record[-0x19] = station_coord_x + -7;
        station_coord_y = (int)*(char *)(station_coord_y * 0x12 + -0x5665);
        p_station_record[-1] = station_coord_y;
        p_station_record[-0x18] = station_coord_y + -7;
        p_station_record[-0x17] = p_station_record[-2] + 7;
        p_station_record[-0x16] = p_station_record[-1] + 7;
        p_station_record[-0x14] = 0;
        while ((int)p_station_record[-0x14] < 0x20) {
          p_station_record[-0x15] = 0;
          temp_seg2 = temp_seg1;
          while (station_coord_y = p_station_record[-0x15], station_coord_y < 0x20) {
            if ((((station_coord_y < (int)p_station_record[-0x19]) || ((int)p_station_record[-0x17] < station_coord_y)) ||
                ((int)p_station_record[-0x14] < (int)p_station_record[-0x18])) ||
               ((int)p_station_record[-0x16] < (int)p_station_record[-0x14])) {
              *(undefined1 *)(p_station_record + -0x52) = 0;
            }
            else {
              p_station_record[-0x1d] = 0;
              p_station_record[-0x12] = 0xe000;
              while ((int)p_station_record[-0x12] < 0x2000) {
                p_station_record[-0x13] = 0xe000;
                while ((int)p_station_record[-0x13] < 0x2000) {
                  pfn_overlay_thunk = (code *)swi(0x3f);
                  temp_seg1 = (*pfn_overlay_thunk)(p_station_record[-0x15],p_station_record[-0x14],p_station_record[-0x13],p_station_record[-0x12],
                                     p_station_record + -0x1a);
                  p_station_record[-0x1f] = temp_seg1;
                  pfn_overlay_thunk = (code *)swi(0x3f);
                  station_coord_y = (*pfn_overlay_thunk)(p_station_record[-0x15],p_station_record[-0x14],p_station_record[-0x13],p_station_record[-0x12],
                                    p_station_record + -0x1a);
                  p_station_record[-0x1e] = station_coord_y;
                  if ((int)p_station_record[-0x1f] < station_coord_y) {
                    p_station_record[-0x1e] = p_station_record[-0x1f];
                  }
                  if ((int)p_station_record[-0x1d] < (int)p_station_record[-0x1e]) {
                    p_station_record[-0x1d] = p_station_record[-0x1e];
                  }
                  p_station_record[-0x13] = p_station_record[-0x13] + 0x400;
                }
                p_station_record[-0x12] = p_station_record[-0x12] + 0x400;
              }
              *(char *)(p_station_record + -0x52) = (char)((uint)(p_station_record[-0x1d] + 0x80) >> 8);
              if ('\x0f' < *(char *)(p_station_record + -0x52)) {
                *(undefined1 *)(p_station_record + -0x52) = 0;
              }
            }
            func_0x00019036(temp_seg2,(int)*(char *)(p_station_record + -0x52),p_station_record[-0x54],p_station_record[-0x53]);
            p_station_record[-0x15] = p_station_record[-0x15] + 1;
            temp_seg2 = 0x1903;
          }
          temp_seg1 = 0x19a;
          func_0x00002300(temp_seg2,0,0);
          p_station_record[-0x14] = p_station_record[-0x14] + 1;
        }
        func_0x00015e76(temp_seg1,p_station_record[-0x54],p_station_record[-0x53]);
      }
    }
    unaffected_cs = 0x15e7;
    p_station_record[-0x1b] = p_station_record[-0x1b] + 1;
    p_frame_ptr = p_station_record;
  }
  p_frame_ptr[-0x1b] = 0;
  while (station_coord_y = p_frame_ptr[-0x1b], station_coord_y < 0x10) {
    station_status_bits = (uint)*(char *)((int)p_frame_ptr + station_coord_y + -0x22);
    p_frame_ptr[-5] = station_status_bits;
    p_pylon_flags = (uint *)(station_coord_y * 0x12 + -0x5668);
    p_frame_ptr[-4] = (int)p_pylon_flags;
    p_frame_ptr[-3] = 0x34b3;
    *p_pylon_flags = station_status_bits & 1 | *p_pylon_flags & 0xfffe;
    p_frame_ptr[-0x1b] = p_frame_ptr[-0x1b] + 1;
  }
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: mfd_stores_status_update_all_stations_near (mfd_status_0142 at a000:0142)
// ----------------------------------------------------------------------------
/**
 * @brief Updates status and readiness indicators for all 16 weapon stations (near frame).
 *
 * Near-callable entry point for mfd_stores_status_update_all_stations. Refreshes the
 * status and delivery readiness for all 16 aircraft weapon stations.
 */
/* WARNING: Unable to track spacebase fully for stack */

void mfd_stores_status_update_all_stations_near(void)

{
  char *p_err_char_dest;
  code *pfn_overlay_thunk;
  char overlay_err_char;
  int station_coord_x;
  int station_coord_y;
  uint station_status_bits;
  uint *p_pylon_flags;
  undefined2 *p_frame_ptr;
  undefined2 *p_station_record;
  int pixel_col;
  undefined2 unaffected_cs;
  undefined2 temp_seg1;
  undefined2 temp_seg2;
  undefined2 unaffected_ss;
  undefined2 unaffected_ds;
  long stores_alloc_result;
  int station_loop_idx;
  byte station_armed_flags [34];
  
  p_frame_ptr = (undefined2 *)&stack0xfffe;
  for (station_loop_idx = 0; station_loop_idx < 0x10; station_loop_idx = station_loop_idx + 1) {
    station_armed_flags[station_loop_idx] = (byte)*(undefined2 *)(station_loop_idx * 0x12 + -0x5668) & 1;
  }
  while ((int)p_frame_ptr[-0x1b] < 0x10) {
    flightplan_2afe(unaffected_cs,p_frame_ptr + -0x51);
    pfn_overlay_thunk = (code *)swi(0x3f);
    overlay_err_char = (*pfn_overlay_thunk)(p_frame_ptr + -0x51);
    p_station_record = (undefined2 *)*p_frame_ptr;
    p_err_char_dest = (char *)((int)p_station_record + pixel_col + 0x6c4);
    *p_err_char_dest = *p_err_char_dest + overlay_err_char;
    if (*(char *)((int)p_station_record + p_station_record[-0x1b] + -0x22) == '\0') {
      *p_frame_ptr = p_station_record[-0x1b];
      p_frame_ptr[-1] = unaffected_ds;
      p_frame_ptr[-2] = 0xa0b6;
      p_frame_ptr[-3] = unaffected_ss;
      p_frame_ptr[-4] = p_station_record + -0x51;
      p_frame_ptr[-5] = 0x1696;
      flightplan_2afe();
      stores_alloc_result = func_0x00015f34(0x1696,p_station_record + -0x51);
      p_station_record[-0x53] = (int)((ulong)stores_alloc_result >> 0x10);
      p_station_record[-0x54] = (int)stores_alloc_result;
      if (stores_alloc_result == 0) {
        pfn_overlay_thunk = (code *)swi(0x3f);
        overlay_err_char = (*pfn_overlay_thunk)(p_station_record + -0x51);
        p_station_record = (undefined2 *)*p_station_record;
        p_err_char_dest = (char *)((int)p_station_record + pixel_col + 0x6c4);
        *p_err_char_dest = *p_err_char_dest + overlay_err_char;
      }
      else {
        *(undefined1 *)(p_station_record + -0x52) = 0;
        temp_seg1 = 0x15e7;
        for (pixel_col = 0; pixel_col < 0x400; pixel_col = pixel_col + 1) {
          func_0x00019036(temp_seg1,(int)*(char *)(p_station_record + -0x52),p_station_record[-0x54],p_station_record[-0x53]);
          temp_seg1 = 0x1903;
        }
        func_0x00015e76(temp_seg1,p_station_record[-0x54],p_station_record[-0x53]);
      }
    }
    else {
      for (pixel_col = 0; pixel_col < 0x10; pixel_col = pixel_col + 1) {
        p_pylon_flags = (uint *)(pixel_col * 0x12 + -0x5668);
        p_station_record[-9] = p_pylon_flags;
        p_station_record[-8] = 0x34b3;
        *p_pylon_flags = *p_pylon_flags & 0xfffe;
      }
      p_pylon_flags = (uint *)(p_station_record[-0x1b] * 0x12 + -0x5668);
      p_station_record[-7] = p_pylon_flags;
      p_station_record[-6] = 0x34b3;
      *p_pylon_flags = *p_pylon_flags & 0xfffe | 1;
      *p_frame_ptr = p_station_record[-0x1b];
      p_frame_ptr[-1] = unaffected_ds;
      p_frame_ptr[-2] = 0xa0ab;
      p_frame_ptr[-3] = unaffected_ss;
      p_frame_ptr[-4] = p_station_record + -0x51;
      p_frame_ptr[-5] = 0x1696;
      flightplan_2afe();
      temp_seg1 = 0x15e7;
      stores_alloc_result = func_0x00015f34(0x1696,p_station_record + -0x51);
      p_station_record[-0x53] = (int)((ulong)stores_alloc_result >> 0x10);
      p_station_record[-0x54] = (int)stores_alloc_result;
      if (stores_alloc_result == 0) {
        pfn_overlay_thunk = (code *)swi(0x3f);
        overlay_err_char = (*pfn_overlay_thunk)(p_station_record + -0x51);
        p_station_record = (undefined2 *)*p_station_record;
        p_err_char_dest = (char *)((int)p_station_record + pixel_col + 0x6c4);
        *p_err_char_dest = *p_err_char_dest + overlay_err_char;
      }
      else {
        station_coord_y = p_station_record[-0x1b];
        station_coord_x = (int)*(char *)(station_coord_y * 0x12 + -0x5666);
        p_station_record[-2] = station_coord_x;
        p_station_record[-0x19] = station_coord_x + -7;
        station_coord_y = (int)*(char *)(station_coord_y * 0x12 + -0x5665);
        p_station_record[-1] = station_coord_y;
        p_station_record[-0x18] = station_coord_y + -7;
        p_station_record[-0x17] = p_station_record[-2] + 7;
        p_station_record[-0x16] = p_station_record[-1] + 7;
        p_station_record[-0x14] = 0;
        while ((int)p_station_record[-0x14] < 0x20) {
          p_station_record[-0x15] = 0;
          temp_seg2 = temp_seg1;
          while (station_coord_y = p_station_record[-0x15], station_coord_y < 0x20) {
            if ((((station_coord_y < (int)p_station_record[-0x19]) || ((int)p_station_record[-0x17] < station_coord_y)) ||
                ((int)p_station_record[-0x14] < (int)p_station_record[-0x18])) ||
               ((int)p_station_record[-0x16] < (int)p_station_record[-0x14])) {
              *(undefined1 *)(p_station_record + -0x52) = 0;
            }
            else {
              p_station_record[-0x1d] = 0;
              p_station_record[-0x12] = 0xe000;
              while ((int)p_station_record[-0x12] < 0x2000) {
                p_station_record[-0x13] = 0xe000;
                while ((int)p_station_record[-0x13] < 0x2000) {
                  pfn_overlay_thunk = (code *)swi(0x3f);
                  temp_seg1 = (*pfn_overlay_thunk)(p_station_record[-0x15],p_station_record[-0x14],p_station_record[-0x13],p_station_record[-0x12],
                                     p_station_record + -0x1a);
                  p_station_record[-0x1f] = temp_seg1;
                  pfn_overlay_thunk = (code *)swi(0x3f);
                  station_coord_y = (*pfn_overlay_thunk)(p_station_record[-0x15],p_station_record[-0x14],p_station_record[-0x13],p_station_record[-0x12],
                                    p_station_record + -0x1a);
                  p_station_record[-0x1e] = station_coord_y;
                  if ((int)p_station_record[-0x1f] < station_coord_y) {
                    p_station_record[-0x1e] = p_station_record[-0x1f];
                  }
                  if ((int)p_station_record[-0x1d] < (int)p_station_record[-0x1e]) {
                    p_station_record[-0x1d] = p_station_record[-0x1e];
                  }
                  p_station_record[-0x13] = p_station_record[-0x13] + 0x400;
                }
                p_station_record[-0x12] = p_station_record[-0x12] + 0x400;
              }
              *(char *)(p_station_record + -0x52) = (char)((uint)(p_station_record[-0x1d] + 0x80) >> 8);
              if ('\x0f' < *(char *)(p_station_record + -0x52)) {
                *(undefined1 *)(p_station_record + -0x52) = 0;
              }
            }
            func_0x00019036(temp_seg2,(int)*(char *)(p_station_record + -0x52),p_station_record[-0x54],p_station_record[-0x53]);
            p_station_record[-0x15] = p_station_record[-0x15] + 1;
            temp_seg2 = 0x1903;
          }
          temp_seg1 = 0x19a;
          func_0x00002300(temp_seg2,0,0);
          p_station_record[-0x14] = p_station_record[-0x14] + 1;
        }
        func_0x00015e76(temp_seg1,p_station_record[-0x54],p_station_record[-0x53]);
      }
    }
    unaffected_cs = 0x15e7;
    p_station_record[-0x1b] = p_station_record[-0x1b] + 1;
    p_frame_ptr = p_station_record;
  }
  p_frame_ptr[-0x1b] = 0;
  while (station_coord_y = p_frame_ptr[-0x1b], station_coord_y < 0x10) {
    station_status_bits = (uint)*(char *)((int)p_frame_ptr + station_coord_y + -0x22);
    p_frame_ptr[-5] = station_status_bits;
    p_pylon_flags = (uint *)(station_coord_y * 0x12 + -0x5668);
    p_frame_ptr[-4] = p_pylon_flags;
    p_frame_ptr[-3] = 0x34b3;
    *p_pylon_flags = station_status_bits & 1 | *p_pylon_flags & 0xfffe;
    p_frame_ptr[-0x1b] = p_frame_ptr[-0x1b] + 1;
  }
  return;
}
