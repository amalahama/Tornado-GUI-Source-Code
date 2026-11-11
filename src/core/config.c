// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: config.c
// Total Functions: 9
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// Module: Runtime 32-bit Integer Math Helpers & Mission Service Options UI Handlers
// Fully refactored with comprehensive Doxygen docstrings and human-readable names.
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// -------------------------------------------------------------
// Function: math_lmul32 at 280f:0008 (formerly preferences_0008)
// -------------------------------------------------------------

/**
 * @brief Performs 32-bit signed/unsigned integer multiplication (__aLMUL).
 *
 * Core 16-bit x86 runtime helper routine for computing the 32-bit product of two
 * 32-bit integers modulo 2^32. In the Zortech C++ compiler runtime, this function
 * implements the standard `__aLMUL` ABI convention:
 *   DX:AX = DX:AX * CX:BX
 *
 * Algorithm:
 *   Let Operand A = (DX << 16) + AX
 *   Let Operand B = (CX << 16) + BX
 *   A * B = (AX * BX) + ((AX * CX) << 16) + ((DX * BX) << 16) + ((DX * CX) << 32)
 *   Truncated to 32 bits, the (DX * CX << 32) term overflows and is omitted.
 *   The high 16 bits (DX) accumulate:
 *     high_word(AX * BX) + (AX * CX) + (DX * BX)
 *   The low 16 bits (AX) receive:
 *     low_word(AX * BX)
 *
 * Register calling convention (fastcall runtime ABI):
 *   Inputs:
 *     DX:AX = 32-bit multiplicand (DX = high word, AX = low word)
 *     CX:BX = 32-bit multiplier   (CX = high word, BX = low word)
 *   Outputs:
 *     DX:AX = 32-bit product (DX = high word, AX = low word)
 *
 * @param None (operands supplied via DX:AX and CX:BX)
 * @return undefined4 32-bit integer product in DX:AX
 */
undefined4 math_lmul32(void)
{
  uint multiplicand_lo;
  int multiplier_hi;
  int multiplicand_hi;
  uint multiplier_lo;
  int cross_product_sum;
  
  cross_product_sum = 0;
  if (multiplier_hi != 0) {
    cross_product_sum = multiplier_hi * multiplicand_lo;
  }
  if (multiplicand_hi != 0) {
    cross_product_sum = cross_product_sum + multiplicand_hi * multiplier_lo;
  }
  return CONCAT22((int)((ulong)multiplicand_lo * (ulong)multiplier_lo >> 0x10) + cross_product_sum,
                  (int)((ulong)multiplicand_lo * (ulong)multiplier_lo));
}

// -------------------------------------------------------------
// Function: math_uldiv32 at 280f:0042 (formerly preferences_0042)
// -------------------------------------------------------------

/**
 * @brief Performs 32-bit unsigned integer division (__aULDIV).
 *
 * Core 16-bit x86 runtime helper routine for computing the 32-bit unsigned quotient:
 *   DX:AX = DX:AX / CX:BX
 *
 * Algorithm:
 *   1. Fast path (16-bit divisor, CX == 0):
 *      - If DX == 0: executes single 16-bit division (AX / BX).
 *      - If DX != 0: computes high word (DX / BX), then forms 32-bit dividend from
 *        remainder (DX % BX << 16 | AX) and computes low word divided by BX.
 *   2. General path (32-bit divisor, CX != 0):
 *      - Normalization: shifts divisor left until the most significant bit is set,
 *        tracking the shift count in a loop counter. Byte-shifts by 8 if CX high byte is 0.
 *      - Bit-serial restoration division loop: compares dividend DX:AX against shifted divisor
 *        CX:BX, subtracts if dividend >= divisor, shifts in quotient bits, and shifts
 *        divisor right until all normalized bit positions are exhausted.
 *
 * Register calling convention:
 *   Inputs:
 *     DX:AX = 32-bit unsigned dividend (DX = high word, AX = low word)
 *     CX:BX = 32-bit unsigned divisor  (CX = high word, BX = low word)
 *   Outputs:
 *     DX:AX = 32-bit unsigned quotient (DX = high word, AX = low word)
 *
 * @param None (operands supplied via DX:AX and CX:BX)
 * @return ulong 32-bit unsigned quotient in DX:AX
 */
ulong math_uldiv32(void)
{
  ulong shift_dword_temp;
  uint carry_lsb;
  char divisor_hi_byte;
  uint dividend_lo;
  uint quotient_lo;
  uint divisor_hi;
  uint dividend_hi;
  uint quotient_hi;
  uint divisor_lo;
  int bit_shift_count;
  bool sub_borrow_flag;
  
  if (divisor_hi == 0) {
    if (dividend_hi == 0) {
      return (ulong)(dividend_lo / divisor_lo);
    }
    return CONCAT22(dividend_hi / divisor_lo,
                    (int)(((ulong)dividend_hi % (ulong)divisor_lo << 0x10 | (ulong)dividend_lo) / (ulong)divisor_lo));
  }
  bit_shift_count = 1;
  if (-1 < (int)divisor_hi) {
    if ((char)(divisor_hi >> 8) == '\0') {
      bit_shift_count = 9;
      divisor_hi_byte = (char)divisor_hi;
      quotient_lo = divisor_lo >> 8;
      divisor_lo = divisor_lo << 8;
      divisor_hi = CONCAT11(divisor_hi_byte,(char)quotient_lo);
      if (divisor_hi_byte < '\0') goto LAB_280f_0065;
    }
    do {
      bit_shift_count = bit_shift_count + 1;
      sub_borrow_flag = (int)divisor_lo < 0;
      divisor_lo = divisor_lo << 1;
      shift_dword_temp = (ulong)CONCAT12(sub_borrow_flag,divisor_hi) << 1;
      divisor_hi = (uint)shift_dword_temp | (uint)sub_borrow_flag;
    } while (((shift_dword_temp & 0x10000) != 0) == (int)divisor_hi < 0);
  }
LAB_280f_0065:
  quotient_lo = 0;
  quotient_hi = 0;
  do {
    sub_borrow_flag = divisor_hi < dividend_hi;
    if ((divisor_hi <= dividend_hi) && ((sub_borrow_flag || (sub_borrow_flag = divisor_lo < dividend_lo, divisor_lo <= dividend_lo)))) {
      sub_borrow_flag = dividend_lo < divisor_lo;
      dividend_lo = dividend_lo - divisor_lo;
      dividend_hi = (dividend_hi - divisor_hi) - (uint)sub_borrow_flag;
      sub_borrow_flag = true;
    }
    shift_dword_temp = (ulong)CONCAT12(sub_borrow_flag,quotient_lo) << 1;
    quotient_lo = (uint)shift_dword_temp | (uint)sub_borrow_flag;
    quotient_hi = quotient_hi << 1 | (uint)((shift_dword_temp & 0x10000) != 0);
    carry_lsb = divisor_hi & 1;
    divisor_hi = divisor_hi >> 1;
    divisor_lo = (uint)(CONCAT12(carry_lsb != 0,divisor_lo) >> 1);
    bit_shift_count = bit_shift_count + -1;
  } while (bit_shift_count != 0);
  return CONCAT22(quotient_hi,quotient_lo);
}

// -------------------------------------------------------------
// Function: math_ldiv32 at 280f:00aa (formerly preferences_00aa)
// -------------------------------------------------------------

/**
 * @brief Performs 32-bit signed integer division (__aLDIV).
 *
 * Core 16-bit x86 runtime helper routine for computing the signed 32-bit quotient:
 *   DX:AX = DX:AX / CX:BX
 *
 * Algorithm:
 *   1. Evaluates sign of dividend (DX) and divisor (CX):
 *      - If dividend < 0 and divisor < 0: result is positive, invokes unsigned division.
 *      - If dividend < 0 and divisor >= 0: result is negative, invokes unsigned division
 *        and negates the returned quotient.
 *      - If dividend >= 0 and divisor < 0: result is negative, invokes unsigned division
 *        and negates the returned quotient.
 *   2. For non-negative operands, executes the optimized 16-bit or bit-shift division
 *      identical to the unsigned routine.
 *
 * Register calling convention:
 *   Inputs:
 *     DX:AX = 32-bit signed dividend (DX = high word, AX = low word)
 *     CX:BX = 32-bit signed divisor  (CX = high word, BX = low word)
 *   Outputs:
 *     DX:AX = 32-bit signed quotient (DX = high word, AX = low word)
 *
 * @param None (operands supplied via DX:AX and CX:BX)
 * @return uint 32-bit signed quotient in DX:AX
 */
uint math_ldiv32(void)
{
  ulong shift_dword_temp;
  uint carry_lsb;
  char divisor_hi_byte;
  uint dividend_lo;
  uint quotient_result;
  int bit_shift_count;
  uint divisor_hi;
  uint dividend_hi;
  uint divisor_lo;
  bool sub_borrow_flag;
  
  if ((int)dividend_hi < 0) {
    if ((int)divisor_hi < 0) {
      quotient_result = math_uldiv32(0x280f);
      return quotient_result;
    }
    bit_shift_count = math_uldiv32(0x280f);
    return -bit_shift_count;
  }
  if ((int)divisor_hi < 0) {
    bit_shift_count = math_uldiv32(0x280f);
    return -bit_shift_count;
  }
  if (divisor_hi == 0) {
    if (dividend_hi == 0) {
      return dividend_lo / divisor_lo;
    }
    return (uint)(((ulong)dividend_hi % (ulong)divisor_lo << 0x10 | (ulong)dividend_lo) / (ulong)divisor_lo);
  }
  bit_shift_count = 1;
  if (-1 < (int)divisor_hi) {
    if ((char)(divisor_hi >> 8) == '\0') {
      bit_shift_count = 9;
      divisor_hi_byte = (char)divisor_hi;
      quotient_result = divisor_lo >> 8;
      divisor_lo = divisor_lo << 8;
      divisor_hi = CONCAT11(divisor_hi_byte,(char)quotient_result);
      if (divisor_hi_byte < '\0') goto LAB_280f_0065;
    }
    do {
      bit_shift_count = bit_shift_count + 1;
      sub_borrow_flag = (int)divisor_lo < 0;
      divisor_lo = divisor_lo << 1;
      shift_dword_temp = (ulong)CONCAT12(sub_borrow_flag,divisor_hi) << 1;
      divisor_hi = (uint)shift_dword_temp | (uint)sub_borrow_flag;
    } while (((shift_dword_temp & 0x10000) != 0) == (int)divisor_hi < 0);
  }
LAB_280f_0065:
  quotient_result = 0;
  do {
    sub_borrow_flag = divisor_hi < dividend_hi;
    if ((divisor_hi <= dividend_hi) && ((sub_borrow_flag || (sub_borrow_flag = divisor_lo < dividend_lo, divisor_lo <= dividend_lo)))) {
      sub_borrow_flag = dividend_lo < divisor_lo;
      dividend_lo = dividend_lo - divisor_lo;
      dividend_hi = (dividend_hi - divisor_hi) - (uint)sub_borrow_flag;
      sub_borrow_flag = true;
    }
    quotient_result = quotient_result << 1 | (uint)sub_borrow_flag;
    carry_lsb = divisor_hi & 1;
    divisor_hi = divisor_hi >> 1;
    divisor_lo = (uint)(CONCAT12(carry_lsb != 0,divisor_lo) >> 1);
    bit_shift_count = bit_shift_count + -1;
  } while (bit_shift_count != 0);
  return quotient_result;
}

// -------------------------------------------------------------
// Function: service_options_set_focus at a000:7df0 (formerly service_options_7df0)
// -------------------------------------------------------------

/**
 * @brief Activates and sets focus to the target options dialog control (far frame).
 *
 * Dispatched on UI mouse click event (event type 2). When action type is 1 (activate control),
 * updates global active dialog control pointers g_active_dialog_ctrl_offset (0x18c) and
 * g_active_dialog_ctrl_segment (0x18e), requests control redraw via func_0x0000f7e2,
 * and enters an event wait loop polling until release.
 * If action type is 2 (redraw only), invokes func_0x0000f7e2 directly.
 *
 * @param caller_seg Segment context of the caller
 * @param p_dialog_event Far pointer to the dialog event structure
 * @return None
 */
void service_options_set_focus(undefined2 caller_seg,int *p_dialog_event)
{
  int action_or_status;
  int *p_event_words;
  undefined2 event_loop_seg;
  undefined2 saved_ds;
  
  event_loop_seg = (undefined2)((ulong)p_dialog_event >> 0x10);
  p_event_words = (int *)p_dialog_event;
  if ((*p_dialog_event == 2) && (action_or_status = p_event_words[3], action_or_status != 0)) {
    if (action_or_status == 1) {
      action_or_status = p_event_words[7];
      g_active_dialog_ctrl_segment = p_event_words[8];
      g_active_dialog_ctrl_offset = action_or_status;
      func_0x0000f7e2();
      event_loop_seg = 0xf40;
      do {
        action_or_status = func_0x000084bc(event_loop_seg,1);
        event_loop_seg = 0x718;
      } while (action_or_status != 0);
    }
    else if (action_or_status == 2) {
      func_0x0000f7e2();
    }
  }
  return;
}

// -------------------------------------------------------------
// Function: service_options_set_focus_near at a000:7df1 (formerly service_options_7df1)
// -------------------------------------------------------------

/**
 * @brief Activates and sets focus to the target options dialog control (near frame).
 *
 * Near-call entry point counterpart to service_options_set_focus.
 * Performs identical active control pointer updates and event loop dispatch.
 *
 * @param caller_seg Segment context of the caller
 * @param p_dialog_event Pointer to the dialog event structure
 * @return None
 */
void service_options_set_focus_near(undefined2 caller_seg,int *p_dialog_event)
{
  int action_or_status;
  int *p_event_words;
  undefined2 event_loop_seg;
  undefined2 saved_ds;
  
  event_loop_seg = (undefined2)((ulong)p_dialog_event >> 0x10);
  p_event_words = (int *)p_dialog_event;
  if ((*p_dialog_event == 2) && (action_or_status = p_event_words[3], action_or_status != 0)) {
    if (action_or_status == 1) {
      action_or_status = p_event_words[7];
      g_active_dialog_ctrl_segment = p_event_words[8];
      g_active_dialog_ctrl_offset = action_or_status;
      func_0x0000f7e2();
      event_loop_seg = 0xf40;
      do {
        action_or_status = func_0x000084bc(event_loop_seg,1);
        event_loop_seg = 0x718;
      } while (action_or_status != 0);
    }
    else if (action_or_status == 2) {
      func_0x0000f7e2();
    }
  }
  return;
}

// -------------------------------------------------------------
// Function: service_options_calc_hover_row at a000:7e75 (formerly service_options_7e75)
// -------------------------------------------------------------

/**
 * @brief Calculates the hovered options menu row from mouse Y coordinate (far frame).
 *
 * Reads active dialog control via func_0x00009660. If the mouse cursor is within the
 * active control's bounding box:
 *   calculated_row = ((cursor_y + 10) - header_y) / 14
 * Valid row range is 1..7 (with row 6 reserved as separator/inactive).
 * If the hovered row changes, dispatches control redraw (func_0x0000f7e2) to update
 * the UI selection highlight. If the active control does not match the event target,
 * switches active control and repaints.
 *
 * @param caller_seg Segment context of the caller
 * @param event_far_ptr Far pointer (seg:off) to the mouse motion event record
 * @return None
 */
void service_options_calc_hover_row(undefined2 caller_seg,undefined4 event_far_ptr)
{
  int calculated_row;
  undefined1 reg_ah_status;
  undefined2 active_ctrl_seg;
  int event_offset;
  undefined2 event_seg;
  long p_active_ctrl;
  
  event_seg = (undefined2)((ulong)event_far_ptr >> 0x10);
  event_offset = (int)event_far_ptr;
  p_active_ctrl = func_0x00009660();
  active_ctrl_seg = (undefined2)((ulong)p_active_ctrl >> 0x10);
  if (p_active_ctrl == CONCAT22(*(undefined2 *)(event_offset + 0x10),*(int *)(event_offset + 0xe))) {
    calculated_row = ((*(int *)(event_offset + 4) + 10) - *(int *)(*(int *)(event_offset + 0xe) + 0x14)) / 0xe;
    *(int *)(event_offset + 8) = calculated_row;
    if (((calculated_row < 1) || (7 < calculated_row)) || (calculated_row == 6)) {
      if (*(char *)((int)p_active_ctrl + 0x30) != '\0') {
        func_0x0000f7e2(0x718,p_active_ctrl,0x1d,10,0,0x12,0);
      }
    }
    else if (*(char *)((int)p_active_ctrl + 0x30) != calculated_row) {
      func_0x0000f7e2(0x718,p_active_ctrl,0x1d,10,calculated_row,0x12,0);
    }
  }
  else {
    func_0x0000f7e2(0x718,*(undefined2 *)(event_offset + 0xe),*(undefined2 *)(event_offset + 0x10),0x1d,10,0,0x12,
                    0);
    func_0x00007305(0xf40,*(undefined2 *)(event_offset + 0xe),*(undefined2 *)(event_offset + 0x10),
                    CONCAT11(reg_ah_status,1));
  }
  return;
}

// -------------------------------------------------------------
// Function: service_options_calc_hover_row_near at a000:7e76 (formerly service_options_7e76)
// -------------------------------------------------------------

/**
 * @brief Calculates the hovered options menu row from mouse Y coordinate (near frame).
 *
 * Near-call entry point counterpart to service_options_calc_hover_row.
 * Computes `(y + 10 - header_y) / 14` (valid range 1..7) and updates option highlight.
 *
 * @param caller_seg Segment context of the caller
 * @param event_far_ptr Far pointer (seg:off) to the mouse motion event record
 * @return None
 */
void service_options_calc_hover_row_near(undefined2 caller_seg,undefined4 event_far_ptr)
{
  int calculated_row;
  undefined1 reg_ah_status;
  undefined2 active_ctrl_seg;
  int event_offset;
  undefined2 event_seg;
  long p_active_ctrl;
  
  event_seg = (undefined2)((ulong)event_far_ptr >> 0x10);
  event_offset = (int)event_far_ptr;
  p_active_ctrl = func_0x00009660();
  active_ctrl_seg = (undefined2)((ulong)p_active_ctrl >> 0x10);
  if (p_active_ctrl == CONCAT22(*(undefined2 *)(event_offset + 0x10),*(int *)(event_offset + 0xe))) {
    calculated_row = ((*(int *)(event_offset + 4) + 10) - *(int *)(*(int *)(event_offset + 0xe) + 0x14)) / 0xe;
    *(int *)(event_offset + 8) = calculated_row;
    if (((calculated_row < 1) || (7 < calculated_row)) || (calculated_row == 6)) {
      if (*(char *)((int)p_active_ctrl + 0x30) != '\0') {
        func_0x0000f7e2(0x718,p_active_ctrl,0x1d,10,0,0x12,0);
      }
    }
    else if (*(char *)((int)p_active_ctrl + 0x30) != calculated_row) {
      func_0x0000f7e2(0x718,p_active_ctrl,0x1d,10,calculated_row,0x12,0);
    }
  }
  else {
    func_0x0000f7e2(0x718,*(undefined2 *)(event_offset + 0xe),*(undefined2 *)(event_offset + 0x10),0x1d,10,0,0x12,
                    0);
    func_0x00007305(0xf40,*(undefined2 *)(event_offset + 0xe),*(undefined2 *)(event_offset + 0x10),
                    CONCAT11(reg_ah_status,1));
  }
  return;
}

// -------------------------------------------------------------
// Function: service_options_confirm_selection at a000:7f85 (formerly service_options_7f85)
// -------------------------------------------------------------

/**
 * @brief Handles option selection confirmation and click release (far frame).
 *
 * Dispatched on mouse button release (event type 2, sub-type 0). Verifies that release
 * occurred within the active dialog control. If verified:
 *   - Sets event result code to 6 (selection confirmed).
 *   - Calculates final selected row index: ((y + 10) - header_y) / 14.
 *   - Invokes UI redraw/action callback func_0x0000f7e2 with action code 8.
 *   - Resets active dialog control pointers g_active_dialog_ctrl_offset and
 *     g_active_dialog_ctrl_segment to 0.
 *
 * @param caller_seg Segment context of the caller
 * @param p_dialog_event Far pointer to the dialog event structure
 * @return None
 */
void service_options_confirm_selection(undefined2 caller_seg,int *p_dialog_event)
{
  int *p_event_words;
  int *p_target_ctrl_offset;
  undefined2 event_seg;
  undefined2 saved_ds;
  long p_active_ctrl;
  
  event_seg = (undefined2)((ulong)p_dialog_event >> 0x10);
  p_event_words = (int *)p_dialog_event;
  if ((*p_dialog_event == 2) && (p_event_words[3] == 0)) {
    p_active_ctrl = func_0x00009660();
    p_target_ctrl_offset = p_event_words + 7;
    if (p_active_ctrl == CONCAT22(p_event_words[8],*p_target_ctrl_offset)) {
      *p_dialog_event = 6;
      p_event_words[4] = ((p_event_words[2] + 10) - *(int *)((int)*(undefined4 *)p_target_ctrl_offset + 0x14)) / 0xe;
      func_0x0000f7e2(0x718,*p_target_ctrl_offset,p_event_words[8],0x1d,8,0,0x12,0);
      g_active_dialog_ctrl_offset = 0;
      g_active_dialog_ctrl_segment = 0;
    }
    else {
      func_0x0000f7e2(0x718,p_event_words[7],p_event_words[8],0x1d,8,0,0x12,0);
      g_active_dialog_ctrl_offset = 0;
      g_active_dialog_ctrl_segment = 0;
    }
  }
  return;
}

// -------------------------------------------------------------
// Function: service_options_confirm_selection_near at a000:7f86 (formerly service_options_7f86)
// -------------------------------------------------------------

/**
 * @brief Handles option selection confirmation and click release (near frame).
 *
 * Near-call entry point counterpart to service_options_confirm_selection.
 * Sets event code to 6, triggers UI action callback, and clears active dialog control.
 *
 * @param caller_seg Segment context of the caller
 * @param p_dialog_event Pointer to the dialog event structure
 * @return None
 */
void service_options_confirm_selection_near(undefined2 caller_seg,int *p_dialog_event)
{
  int *p_event_words;
  int *p_target_ctrl_offset;
  undefined2 event_seg;
  undefined2 saved_ds;
  long p_active_ctrl;
  
  event_seg = (undefined2)((ulong)p_dialog_event >> 0x10);
  p_event_words = (int *)p_dialog_event;
  if ((*p_dialog_event == 2) && (p_event_words[3] == 0)) {
    p_active_ctrl = func_0x00009660();
    p_target_ctrl_offset = p_event_words + 7;
    if (p_active_ctrl == CONCAT22(p_event_words[8],*p_target_ctrl_offset)) {
      *p_dialog_event = 6;
      p_event_words[4] = ((p_event_words[2] + 10) - *(int *)((int)*(undefined4 *)p_target_ctrl_offset + 0x14)) / 0xe;
      func_0x0000f7e2(0x718,*p_target_ctrl_offset,p_event_words[8],0x1d,8,0,0x12,0);
      g_active_dialog_ctrl_offset = 0;
      g_active_dialog_ctrl_segment = 0;
    }
    else {
      func_0x0000f7e2(0x718,p_event_words[7],p_event_words[8],0x1d,8,0,0x12,0);
      g_active_dialog_ctrl_offset = 0;
      g_active_dialog_ctrl_segment = 0;
    }
  }
  return;
}

// -------------------------------------------------------------
