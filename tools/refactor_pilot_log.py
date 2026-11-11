#!/usr/bin/env python3
"""
Refactoring script for src/logbook/pilot_log.c
Segments 27d1, 27ec, and b000 (VSEG 57)
Total Functions: 36
"""

content = '''// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: pilot_log.c
// Module Role: Pilot Career Logbook, Statistics Dialog & Low-Level MS-DOS System Call / Interrupt Subsystem
// Segments: Segment 27d1 (DOS INT 21h), Segment 27ec (Interrupt Trampoline Engine), Segment b000 (VSEG 57, Logbook GUI)
// Total Functions: 36
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// ----------------------------------------------------------------------------
// Function: dos_segread (pilot_log_000c at 27d1:000c)
// ----------------------------------------------------------------------------
/**
 * @brief Captures active CPU segment registers into SREGS structure.
 *
 * Standard C segread(struct SREGS *segregs). Stores ES, CS (0x27d1), SS, and DS
 * into the provided 4-word structure.
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param p_sregs Far pointer to struct SREGS (es, cs, ss, ds).
 */
void dos_segread(undefined2 caller_cs, undefined2 *p_sregs)
{
  undefined2 *p_sregs_words;
  undefined2 saved_es;
  undefined2 saved_ss;
  undefined2 saved_ds;
  undefined2 sregs_seg;
  
  sregs_seg = (undefined2)((ulong)p_sregs >> 0x10);
  p_sregs_words = (undefined2 *)p_sregs;
  *p_sregs = saved_es;
  p_sregs_words[1] = 0x27d1;
  p_sregs_words[2] = saved_ss;
  p_sregs_words[3] = saved_ds;
  return;
}

// ----------------------------------------------------------------------------
// Function: dos_intdos (pilot_log_0023 at 27d1:0023)
// ----------------------------------------------------------------------------
/**
 * @brief Executes MS-DOS system call via INT 21h using register packets.
 *
 * Standard C intdos(union REGS *inregs, union REGS *outregs). Loads AX, BX, CX,
 * DX, SI, and DI from inregs, triggers INT 21h, unpacks result registers and CPU
 * flags into outregs, and updates g_dos_errno (0xbe42) on carry flag error.
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param p_regs_in Far pointer to input union REGS packet.
 * @param p_regs_out Far pointer to output union REGS packet.
 */
void dos_intdos(undefined2 caller_cs, undefined4 p_regs_in, undefined2 *p_regs_out)
{
  undefined2 reg_si_in;
  undefined2 reg_di_in;
  code *int21_handler;
  undefined2 reg_cx_in;
  int regs_in_offset;
  undefined2 *p_out_words;
  undefined2 saved_si;
  undefined2 regs_in_seg;
  undefined2 out_regs_seg;
  byte flag_carry;
  byte flag_parity;
  byte flag_aux_carry;
  byte flag_zero;
  byte flag_sign;
  byte flag_trap;
  byte flag_interrupt;
  byte flag_overflow;
  byte flag_nested_task;
  undefined4 ax_dx_result;
  
  regs_in_seg = (undefined2)((ulong)p_regs_in >> 0x10);
  regs_in_offset = (int)p_regs_in;
  reg_cx_in = *(undefined2 *)(regs_in_offset + 4);
  reg_si_in = *(undefined2 *)(regs_in_offset + 8);
  reg_di_in = *(undefined2 *)(regs_in_offset + 10);
  regs_in_seg = *(undefined2 *)(regs_in_offset + 2);
  int21_handler = (code *)swi(0x21);
  ax_dx_result = (*int21_handler)();
  out_regs_seg = (undefined2)((ulong)p_regs_out >> 0x10);
  p_out_words = (undefined2 *)p_regs_out;
  p_out_words[7] = (uint)(flag_nested_task & 1) * 0x4000 | (uint)(flag_overflow & 1) * 0x800 | (uint)(flag_interrupt & 1) * 0x200 |
                   (uint)(flag_trap & 1) * 0x100 | (uint)(flag_sign & 1) * 0x80 | (uint)(flag_zero & 1) * 0x40 |
                   (uint)(flag_aux_carry & 1) * 0x10 | (uint)(flag_parity & 1) * 4 | (uint)(flag_carry & 1);
  *p_regs_out = (int)ax_dx_result;
  p_out_words[2] = reg_cx_in;
  p_out_words[3] = (int)((ulong)ax_dx_result >> 0x10);
  p_out_words[4] = reg_si_in;
  p_out_words[5] = reg_di_in;
  p_out_words[1] = regs_in_seg;
  p_out_words[6] = -(uint)flag_carry;
  if (flag_carry != 0) {
    *(undefined2 *)0xbe42 = (int)ax_dx_result;
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: dos_intdosx (pilot_log_0048 at 27d1:0048)
// ----------------------------------------------------------------------------
/**
 * @brief Executes MS-DOS system call via INT 21h with segment registers.
 *
 * Standard C intdosx(union REGS *inregs, union REGS *outregs, struct SREGS *segregs).
 * Loads ES and DS from segregs before calling INT 21h, restores segment registers,
 * and records output registers and error flags.
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param p_regs_in Far pointer to input union REGS packet.
 * @param p_regs_out Far pointer to output union REGS packet.
 * @param p_sregs Far pointer to input/output struct SREGS packet.
 */
void dos_intdosx(undefined2 caller_cs, undefined4 p_regs_in, undefined2 *p_regs_out, undefined2 *p_sregs)
{
  undefined2 saved_ds;
  undefined2 reg_si_in;
  undefined2 reg_di_in;
  code *int21_handler;
  undefined2 reg_cx_in;
  undefined2 *p_out_words;
  int regs_in_offset;
  undefined2 saved_si;
  undefined2 saved_es;
  undefined2 sregs_seg;
  undefined2 regs_in_seg;
  byte flag_carry;
  byte flag_parity;
  byte flag_aux_carry;
  byte flag_zero;
  byte flag_sign;
  byte flag_trap;
  byte flag_interrupt;
  byte flag_overflow;
  byte flag_nested_task;
  undefined4 ax_dx_result;
  
  sregs_seg = (undefined2)((ulong)p_sregs >> 0x10);
  saved_es = *p_sregs;
  saved_ds = ((undefined2 *)p_sregs)[3];
  regs_in_seg = (undefined2)((ulong)p_regs_in >> 0x10);
  regs_in_offset = (int)p_regs_in;
  reg_cx_in = *(undefined2 *)(regs_in_offset + 4);
  reg_si_in = *(undefined2 *)(regs_in_offset + 8);
  reg_di_in = *(undefined2 *)(regs_in_offset + 10);
  regs_in_seg = *(undefined2 *)(regs_in_offset + 2);
  int21_handler = (code *)swi(0x21);
  ax_dx_result = (*int21_handler)();
  *p_sregs = saved_es;
  ((undefined2 *)p_sregs)[3] = saved_ds;
  saved_es = (undefined2)((ulong)p_regs_out >> 0x10);
  p_out_words = (undefined2 *)p_regs_out;
  p_out_words[7] = (uint)(flag_nested_task & 1) * 0x4000 | (uint)(flag_overflow & 1) * 0x800 | (uint)(flag_interrupt & 1) * 0x200 |
                   (uint)(flag_trap & 1) * 0x100 | (uint)(flag_sign & 1) * 0x80 | (uint)(flag_zero & 1) * 0x40 |
                   (uint)(flag_aux_carry & 1) * 0x10 | (uint)(flag_parity & 1) * 4 | (uint)(flag_carry & 1);
  *p_regs_out = (int)ax_dx_result;
  p_out_words[2] = reg_cx_in;
  p_out_words[3] = (int)((ulong)ax_dx_result >> 0x10);
  p_out_words[4] = reg_si_in;
  p_out_words[5] = reg_di_in;
  p_out_words[1] = regs_in_seg;
  p_out_words[6] = -(uint)flag_carry;
  if (flag_carry != 0) {
    *(undefined2 *)0xbe42 = (int)ax_dx_result;
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: dos_get_date_time (pilot_log_007a at 27d1:007a)
// ----------------------------------------------------------------------------
/**
 * @brief Queries system calendar date and time via MS-DOS INT 21h.
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param int_function DOS subfunction identifier (AH).
 * @param p_out_time Pointer receiving formatted time words.
 * @return 32-bit packed date/time value (DX:AX).
 */
undefined4 dos_get_date_time(undefined2 caller_cs, undefined2 int_function, undefined2 *p_out_time)
{
  code *int21_handler;
  byte flag_carry;
  byte flag_parity;
  byte flag_aux_carry;
  byte flag_zero;
  byte flag_sign;
  byte flag_trap;
  byte flag_interrupt;
  byte flag_overflow;
  byte flag_nested_task;
  
  int21_handler = (code *)swi(0x21);
  (*int21_handler)(0xac, 0x27d1,
                   (uint)(flag_nested_task & 1) * 0x4000 | (uint)(flag_overflow & 1) * 0x800 | (uint)(flag_interrupt & 1) * 0x200 |
                   (uint)(flag_trap & 1) * 0x100 | (uint)(flag_sign & 1) * 0x80 | (uint)(flag_zero & 1) * 0x40 |
                   (uint)(flag_aux_carry & 1) * 0x10 | (uint)(flag_parity & 1) * 4 | (uint)(flag_carry & 1));
  return CONCAT22(((undefined2 *)p_out_time)[3], *p_out_time);
}

// ----------------------------------------------------------------------------
// Function: dos_get_system_time (pilot_log_00da at 27d1:00da)
// ----------------------------------------------------------------------------
/**
 * @brief Queries high-resolution system clock ticks via MS-DOS INT 21h.
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param int_function DOS subfunction identifier.
 * @param p_out_time Pointer receiving system time words.
 * @return 32-bit packed timer value (DX:AX).
 */
undefined4 dos_get_system_time(undefined2 caller_cs, undefined2 int_function, undefined2 *p_out_time)
{
  code *int21_handler;
  byte flag_carry;
  byte flag_parity;
  byte flag_aux_carry;
  byte flag_zero;
  byte flag_sign;
  byte flag_trap;
  byte flag_interrupt;
  byte flag_overflow;
  byte flag_nested_task;
  
  int21_handler = (code *)swi(0x21);
  (*int21_handler)(0x113, 0x27d1,
                   (uint)(flag_nested_task & 1) * 0x4000 | (uint)(flag_overflow & 1) * 0x800 | (uint)(flag_interrupt & 1) * 0x200 |
                   (uint)(flag_trap & 1) * 0x100 | (uint)(flag_sign & 1) * 0x80 | (uint)(flag_zero & 1) * 0x40 |
                   (uint)(flag_aux_carry & 1) * 0x10 | (uint)(flag_parity & 1) * 4 | (uint)(flag_carry & 1));
  return CONCAT22(((undefined2 *)p_out_time)[3], *p_out_time);
}

// ----------------------------------------------------------------------------
// Function: dos_set_system_date (pilot_log_0125 at 27d1:0125)
// ----------------------------------------------------------------------------
/**
 * @brief Sets system calendar date via MS-DOS INT 21h AH=2Bh.
 *
 * Updates g_dos_errno (0xbe42) on error.
 */
void dos_set_system_date(void)
{
  code *int21_handler;
  undefined2 dos_error_code;
  undefined2 saved_ds;
  undefined1 flag_carry;
  
  int21_handler = (code *)swi(0x21);
  dos_error_code = (*int21_handler)();
  if ((bool)flag_carry) {
    *(undefined2 *)0xbe42 = dos_error_code;
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: dos_set_system_time (pilot_log_013e at 27d1:013e)
// ----------------------------------------------------------------------------
/**
 * @brief Sets system clock time via MS-DOS INT 21h AH=2Dh.
 *
 * Updates g_dos_errno (0xbe42) on error.
 */
void dos_set_system_time(void)
{
  code *int21_handler;
  undefined2 dos_error_code;
  undefined2 saved_si;
  undefined1 flag_carry;
  
  int21_handler = (code *)swi(0x21);
  dos_error_code = (*int21_handler)();
  if ((bool)flag_carry) {
    *(undefined2 *)0xbe42 = dos_error_code;
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: dos_get_interrupt_vector (log_file_000a at 27ec:000a)
// ----------------------------------------------------------------------------
/**
 * @brief Retrieves interrupt vector address via MS-DOS INT 21h AH=35h.
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param int_num Interrupt vector number to query.
 * @param p_out_offset Far pointer receiving vector offset (BX).
 * @param p_out_segment Far pointer receiving vector segment (ES).
 */
void dos_get_interrupt_vector(undefined2 caller_cs, undefined2 int_num, undefined2 *p_out_offset, undefined2 *p_out_segment)
{
  code *int21_handler;
  undefined2 reg_bx_in;
  undefined2 saved_es;
  
  int21_handler = (code *)swi(0x21);
  (*int21_handler)();
  *p_out_offset = reg_bx_in;
  *p_out_segment = saved_es;
  return;
}

// ----------------------------------------------------------------------------
// Function: dos_interrupt_dummy_thunk (log_file_0024 at 27ec:0024)
// ----------------------------------------------------------------------------
/**
 * @brief Empty placeholder interrupt handler thunk.
 */
void dos_interrupt_dummy_thunk(void)
{
  return;
}

// ----------------------------------------------------------------------------
// Function: dos_set_interrupt_vector (log_file_0028 at 27ec:0028)
// ----------------------------------------------------------------------------
/**
 * @brief Installs interrupt vector via MS-DOS INT 21h AH=25h.
 */
void dos_set_interrupt_vector(void)
{
  code *int21_handler;
  
  int21_handler = (code *)swi(0x21);
  (*int21_handler)();
  dos_interrupt_dummy_thunk();
  return;
}

// ----------------------------------------------------------------------------
// Function: dos_interrupt_thunk_dispatcher (log_file_003e at 27ec:003e)
// ----------------------------------------------------------------------------
/**
 * @brief Core interrupt thunk dispatcher that preserves CPU registers and routes to C callback.
 *
 * Saves AX, BX, CX, DX, SI, DI, ES, DS, SS, SP, switches to private stack if
 * configured, invokes the registered user C callback function, and conditionally
 * chains to the previous interrupt handler.
 *
 * @return Packed return value (DX:AX).
 */
undefined4 dos_interrupt_thunk_dispatcher(void)
{
  undefined2 reg_ax_in;
  int callback_status;
  undefined2 reg_cx_in;
  undefined2 reg_dx_in;
  undefined2 reg_bx_in;
  int thunk_offset;
  undefined2 saved_si;
  undefined2 saved_di;
  undefined2 saved_es;
  undefined2 saved_ss;
  undefined2 saved_ds;
  undefined2 thunk_seg;
  undefined4 chain_vector;
  undefined4 thunk_descriptor_arg;
  undefined2 stack_flags_arg;
  
  thunk_seg = (undefined2)((ulong)thunk_descriptor_arg >> 0x10);
  thunk_offset = (int)thunk_descriptor_arg;
  *(undefined2 *)(thunk_offset + 0x14) = reg_ax_in;
  *(undefined2 *)(thunk_offset + 0x16) = reg_bx_in;
  *(undefined2 *)(thunk_offset + 0x18) = reg_cx_in;
  *(undefined2 *)(thunk_offset + 0x1a) = reg_dx_in;
  *(undefined2 *)(thunk_offset + 0x1c) = saved_si;
  *(undefined2 *)(thunk_offset + 0x1e) = saved_di;
  *(undefined2 *)(thunk_offset + 0x22) = stack_flags_arg;
  *(undefined2 *)(thunk_offset + 0x24) = saved_es;
  *(undefined2 *)(thunk_offset + 0x26) = 0x27ec;
  *(undefined2 *)(thunk_offset + 0x28) = saved_ss;
  *(undefined2 *)(thunk_offset + 0x2a) = saved_ds;
  if (*(int *)(thunk_offset + 6) != 0) {
    *(undefined1 **)(thunk_offset + 10) = &stack0xfffe;
    *(undefined2 *)(thunk_offset + 0xc) = saved_ss;
  }
  callback_status = (*(code *)*(undefined2 *)(thunk_offset + 0x10))(0x27ec);
  if (callback_status != 0) {
    return CONCAT22(*(undefined2 *)(thunk_offset + 0x1a), *(undefined2 *)(thunk_offset + 0x14));
  }
  chain_vector = func_0x00027f99(0x27ec);
  return chain_vector;
}

// ----------------------------------------------------------------------------
// Function: dos_create_interrupt_trampoline (log_file_00e0 at 27ec:00e0)
// ----------------------------------------------------------------------------
/**
 * @brief Dynamically generates an x86 interrupt trampoline and hooks vector (far entry point).
 *
 * Allocates a 49-byte (0x31) executable trampoline descriptor containing opcode
 * 0x9A (CALL FAR) targeting dos_interrupt_thunk_dispatcher, optionally allocates
 * a private execution stack, saves prior interrupt vector, and hooks INT 21h AH=25h.
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param int_num Interrupt number to hook.
 * @param callback_off Offset of C callback function.
 * @param callback_seg Segment of C callback function.
 * @param stack_size Private stack size in bytes (0 if using caller stack).
 * @return 0 on success, or 0xffff (-1) on memory allocation failure.
 */
undefined2 dos_create_interrupt_trampoline(undefined2 caller_cs, undefined2 int_num, undefined2 callback_off,
                                          undefined2 callback_seg, uint stack_size)
{
  code *int21_handler;
  undefined1 *p_thunk_buf;
  int stack_top_offset;
  undefined2 alloc_status;
  int stack_alloc_seg;
  int unaffected_bp;
  int frame_arg;
  undefined2 saved_si;
  int thunk_alloc_seg;
  undefined2 saved_ds;
  undefined1 *p_alloc_thunk;
  undefined4 stack_alloc_res;
  uint thunk_alloc_size;
  
  frame_arg = unaffected_bp + 1;
  thunk_alloc_size = 0x31;
  p_alloc_thunk = (undefined1 *)gameplay_ipc_007c(0x27ec);
  thunk_alloc_seg = (int)((ulong)p_alloc_thunk >> 0x10);
  p_thunk_buf = (undefined1 *)p_alloc_thunk;
  if (thunk_alloc_seg == 0) {
LAB_27ec_017d:
    alloc_status = 0xffff;
  }
  else {
    *p_alloc_thunk = 0x9a;
    *(undefined2 *)(p_thunk_buf + 1) = 0x3e;
    *(undefined2 *)(p_thunk_buf + 3) = 0x277e;
    *(undefined2 *)(p_thunk_buf + 0x13) = saved_ds;
    *(uint *)(p_thunk_buf + 9) = stack_size;
    stack_alloc_seg = (int)stack_size >> 0xf;
    stack_top_offset = 0;
    if (stack_size != 0) {
      if (stack_size < 0x80) {
        stack_size = 0x80;
      }
      *(uint *)(p_thunk_buf + 9) = stack_size;
      thunk_alloc_size = stack_size;
      stack_alloc_res = gameplay_ipc_007c(0x277e);
      stack_alloc_seg = (int)((ulong)stack_alloc_res >> 0x10);
      if (stack_alloc_seg == 0) {
        gameplay_ipc_021f(0x277e, p_thunk_buf, thunk_alloc_seg);
        goto LAB_27ec_017d;
      }
      stack_top_offset = (int)stack_alloc_res + *(int *)(p_thunk_buf + 9);
    }
    *(int *)(p_thunk_buf + 0xb) = stack_top_offset;
    *(int *)(p_thunk_buf + 0xd) = stack_alloc_seg;
    *(undefined2 *)(p_thunk_buf + 0x15) = callback_off;
    *(undefined2 *)(p_thunk_buf + 0x17) = callback_seg;
    int21_handler = (code *)swi(0x21);
    (*int21_handler)();
    *(uint *)(p_thunk_buf + 5) = thunk_alloc_size;
    *(int *)(p_thunk_buf + 7) = thunk_alloc_seg;
    int21_handler = (code *)swi(0x21);
    (*int21_handler)(frame_arg);
    alloc_status = 0;
  }
  return alloc_status;
}

// ----------------------------------------------------------------------------
// Function: dos_create_interrupt_trampoline_near (log_file_00e1 at 27ec:00e1)
// ----------------------------------------------------------------------------
/**
 * @brief Dynamically generates an x86 interrupt trampoline and hooks vector (near entry point).
 *
 * @param caller_cs Caller code segment for near call frame.
 * @param int_num Interrupt number to hook.
 * @param callback_off Offset of C callback function.
 * @param callback_seg Segment of C callback function.
 * @param stack_size Private stack size in bytes (0 if using caller stack).
 * @return 0 on success, or 0xffff (-1) on memory allocation failure.
 */
undefined2 dos_create_interrupt_trampoline_near(undefined2 caller_cs, undefined2 int_num, undefined2 callback_off,
                                               undefined2 callback_seg, uint stack_size)
{
  code *int21_handler;
  undefined1 *p_thunk_buf;
  int stack_top_offset;
  undefined2 alloc_status;
  int stack_alloc_seg;
  undefined2 saved_si;
  int thunk_alloc_seg;
  undefined2 saved_ds;
  undefined1 *p_alloc_thunk;
  undefined4 stack_alloc_res;
  uint thunk_alloc_size;
  
  thunk_alloc_size = 0x31;
  p_alloc_thunk = (undefined1 *)gameplay_ipc_007c(0x27ec);
  thunk_alloc_seg = (int)((ulong)p_alloc_thunk >> 0x10);
  p_thunk_buf = (undefined1 *)p_alloc_thunk;
  if (thunk_alloc_seg == 0) {
LAB_27ec_017d:
    alloc_status = 0xffff;
  }
  else {
    *p_alloc_thunk = 0x9a;
    *(undefined2 *)(p_thunk_buf + 1) = 0x3e;
    *(undefined2 *)(p_thunk_buf + 3) = 0x277e;
    *(undefined2 *)(p_thunk_buf + 0x13) = saved_ds;
    *(uint *)(p_thunk_buf + 9) = stack_size;
    stack_alloc_seg = (int)stack_size >> 0xf;
    stack_top_offset = 0;
    if (stack_size != 0) {
      if (stack_size < 0x80) {
        stack_size = 0x80;
      }
      *(uint *)(p_thunk_buf + 9) = stack_size;
      thunk_alloc_size = stack_size;
      stack_alloc_res = gameplay_ipc_007c(0x277e);
      stack_alloc_seg = (int)((ulong)stack_alloc_res >> 0x10);
      if (stack_alloc_seg == 0) {
        gameplay_ipc_021f(0x277e, p_thunk_buf, thunk_alloc_seg);
        goto LAB_27ec_017d;
      }
      stack_top_offset = (int)stack_alloc_res + *(int *)(p_thunk_buf + 9);
    }
    *(int *)(p_thunk_buf + 0xb) = stack_top_offset;
    *(int *)(p_thunk_buf + 0xd) = stack_alloc_seg;
    *(undefined2 *)(p_thunk_buf + 0x15) = callback_off;
    *(undefined2 *)(p_thunk_buf + 0x17) = callback_seg;
    int21_handler = (code *)swi(0x21);
    (*int21_handler)();
    *(uint *)(p_thunk_buf + 5) = thunk_alloc_size;
    *(int *)(p_thunk_buf + 7) = thunk_alloc_seg;
    int21_handler = (code *)swi(0x21);
    (*int21_handler)();
    alloc_status = 0;
  }
  return alloc_status;
}

// ----------------------------------------------------------------------------
// Function: dos_release_interrupt_trampoline (log_file_0182 at 27ec:0182)
// ----------------------------------------------------------------------------
/**
 * @brief Unhooks interrupt trampoline, restores original vector, and releases heap memory.
 *
 * @return Always 0.
 */
undefined2 dos_release_interrupt_trampoline(void)
{
  code *int21_handler;
  int reg_bx_in;
  undefined2 saved_es;
  undefined2 free_cs;
  
  free_cs = 0x27ec;
  int21_handler = (code *)swi(0x21);
  (*int21_handler)();
  if (*(int *)(reg_bx_in + 9) != 0) {
    free_cs = 0x277e;
    gameplay_ipc_021f(0x27ec, *(int *)(reg_bx_in + 0xb) - *(int *)(reg_bx_in + 9), *(undefined2 *)(reg_bx_in + 0xd), reg_bx_in);
  }
  int21_handler = (code *)swi(0x21);
  (*int21_handler)();
  gameplay_ipc_021f(free_cs, reg_bx_in);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: dos_query_trampoline_vector (log_file_01d4 at 27ec:01d4)
// ----------------------------------------------------------------------------
/**
 * @brief Returns far pointer to active interrupt handler from trampoline (far entry point).
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param p_trampoline Far pointer to trampoline descriptor block.
 * @return 32-bit far execution vector (DX:AX).
 */
undefined4 dos_query_trampoline_vector(undefined2 caller_cs, undefined4 p_trampoline)
{
  undefined2 trampoline_seg;
  
  trampoline_seg = (undefined2)((ulong)p_trampoline >> 0x10);
  return CONCAT22(*(undefined2 *)((int)p_trampoline + 0x1a), *(undefined2 *)((int)p_trampoline + 0x14));
}

// ----------------------------------------------------------------------------
// Function: dos_query_trampoline_vector_near (log_file_01d5 at 27ec:01d5)
// ----------------------------------------------------------------------------
/**
 * @brief Returns far pointer to active interrupt handler from trampoline (near entry point).
 *
 * @param caller_cs Caller code segment for near call frame.
 * @param p_trampoline Far pointer to trampoline descriptor block.
 * @return 32-bit far execution vector (DX:AX).
 */
undefined4 dos_query_trampoline_vector_near(undefined2 caller_cs, undefined4 p_trampoline)
{
  undefined2 trampoline_seg;
  
  trampoline_seg = (undefined2)((ulong)p_trampoline >> 0x10);
  return CONCAT22(*(undefined2 *)((int)p_trampoline + 0x1a), *(undefined2 *)((int)p_trampoline + 0x14));
}

// ----------------------------------------------------------------------------
// Function: pilot_logbook_dialog_dismiss (pilot_stats_7550 at b000:7550)
// ----------------------------------------------------------------------------
/**
 * @brief Dismisses the pilot career logbook dialog (far entry point).
 *
 * Closes dialog window at 0xd940/0xd942 via UI window dismiss callback.
 */
void pilot_logbook_dialog_dismiss(void)
{
  int unaffected_bp;
  int frame_arg;
  undefined2 saved_ds;
  
  frame_arg = unaffected_bp + 1;
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40, *(undefined2 *)0xd940, *(undefined2 *)0xd942, 0x1d, 9, 0, 0, frame_arg);
  return;
}

// ----------------------------------------------------------------------------
// Function: pilot_logbook_dialog_dismiss_near (pilot_stats_7551 at b000:7551)
// ----------------------------------------------------------------------------
/**
 * @brief Dismisses the pilot career logbook dialog (near entry point).
 */
void pilot_logbook_dialog_dismiss_near(void)
{
  undefined2 saved_ds;
  
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40, *(undefined2 *)0xd940, *(undefined2 *)0xd942, 0x1d, 9, 0, 0);
  return;
}

// ----------------------------------------------------------------------------
// Function: pilot_logbook_dialog_close (pilot_stats_758f at b000:758f)
// ----------------------------------------------------------------------------
/**
 * @brief Closes the pilot logbook subdialog window (far entry point).
 *
 * Closes subdialog window at 0xd934/0xd936 via UI window close callback.
 */
void pilot_logbook_dialog_close(void)
{
  int unaffected_bp;
  int frame_arg;
  undefined2 saved_ds;
  
  frame_arg = unaffected_bp + 1;
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40, *(undefined2 *)0xd934, *(undefined2 *)0xd936, 0x1d, 9, 0, 0, frame_arg);
  return;
}

// ----------------------------------------------------------------------------
// Function: pilot_logbook_dialog_close_near (pilot_stats_7590 at b000:7590)
// ----------------------------------------------------------------------------
/**
 * @brief Closes the pilot logbook subdialog window (near entry point).
 */
void pilot_logbook_dialog_close_near(void)
{
  undefined2 saved_ds;
  
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40, *(undefined2 *)0xd934, *(undefined2 *)0xd936, 0x1d, 9, 0, 0);
  return;
}

// ----------------------------------------------------------------------------
// Function: pilot_logbook_dialog_confirm (pilot_stats_75ce at b000:75ce)
// ----------------------------------------------------------------------------
/**
 * @brief Confirms and commits pilot logbook changes, closing dialog (far entry point).
 */
void pilot_logbook_dialog_confirm(void)
{
  int unaffected_bp;
  int frame_arg;
  undefined2 saved_ds;
  
  frame_arg = unaffected_bp + 1;
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40, *(undefined2 *)0xd940, *(undefined2 *)0xd942, 0x1d, 9, 0, 0, frame_arg);
  return;
}

// ----------------------------------------------------------------------------
// Function: pilot_logbook_dialog_confirm_near (pilot_stats_75cf at b000:75cf)
// ----------------------------------------------------------------------------
/**
 * @brief Confirms and commits pilot logbook changes, closing dialog (near entry point).
 */
void pilot_logbook_dialog_confirm_near(void)
{
  undefined2 saved_ds;
  
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40, *(undefined2 *)0xd940, *(undefined2 *)0xd942, 0x1d, 9, 0, 0);
  return;
}

// ----------------------------------------------------------------------------
// Function: pilot_logbook_dialog_create_controls (pilot_stats_760b at b000:760b)
// ----------------------------------------------------------------------------
/**
 * @brief Allocates dialog window and interactive controls for pilot logbook (far entry point).
 *
 * Instantiates the main statistics dialog window at 0xd940/0xd942, child buttons for
 * sorties (0xd944/0xd946), hours (0xd948/0xd94a), air kills (0xd94c/0xd94e), ground
 * kills (0xd950/0xd952), and secondary subdialog at 0xd934/0xd936.
 */
void pilot_logbook_dialog_create_controls(void)
{
  undefined2 saved_ds;
  undefined4 ctrl_handle;
  
  ctrl_handle = func_0x0000f40e();
  *(undefined2 *)0xd936 = (int)((ulong)ctrl_handle >> 0x10);
  *(undefined2 *)0xd934 = (int)ctrl_handle;
  ctrl_handle = func_0x0000f40e(0xf40, 2, *(undefined2 *)0xd934, *(undefined2 *)0xd936, 1, 0x16, 0x27, 5, 0xa94e);
  *(undefined2 *)0xd93a = (int)((ulong)ctrl_handle >> 0x10);
  *(undefined2 *)0xd938 = (int)ctrl_handle;
  ctrl_handle = func_0x0000f40e(0xf40, 2, *(undefined2 *)0xd934, *(undefined2 *)0xd936, 1, 0x16, 0x3c, 5, 0xa955);
  *(undefined2 *)0xd93e = (int)((ulong)ctrl_handle >> 0x10);
  *(undefined2 *)0xd93c = (int)ctrl_handle;
  ctrl_handle = func_0x0000f40e(0xf40, 7, uRam00021704, uRam00021706, 1, 0x1ca, 0x13c, 0x17, 0x9b, 0x18, 0x75, 9, 0,
                               0x1b, 1, 7, 6, 0xb, 0);
  *(undefined2 *)0xd942 = (int)((ulong)ctrl_handle >> 0x10);
  *(undefined2 *)0xd940 = (int)ctrl_handle;
  ctrl_handle = func_0x0000f40e(0xf40, 2, *(undefined2 *)0xd940, *(undefined2 *)0xd942, 1, 0x16, 0x14, 5, 0xa95c);
  *(undefined2 *)0xd946 = (int)((ulong)ctrl_handle >> 0x10);
  *(undefined2 *)0xd944 = (int)ctrl_handle;
  ctrl_handle = func_0x0000f40e(0xf40, 2, *(undefined2 *)0xd940, *(undefined2 *)0xd942, 1, 0x16, 0x27, 5, 0xa967);
  *(undefined2 *)0xd94a = (int)((ulong)ctrl_handle >> 0x10);
  *(undefined2 *)0xd948 = (int)ctrl_handle;
  ctrl_handle = func_0x0000f40e(0xf40, 2, *(undefined2 *)0xd940, *(undefined2 *)0xd942, 1, 0x16, 0x3c, 5, 0xa972);
  *(undefined2 *)0xd94e = (int)((ulong)ctrl_handle >> 0x10);
  *(undefined2 *)0xd94c = (int)ctrl_handle;
  ctrl_handle = func_0x0000f40e(0xf40, 2, *(undefined2 *)0xd940, *(undefined2 *)0xd942, 1, 0x16, 0x4f, 5, 0xa97d);
  *(undefined2 *)0xd952 = (int)((ulong)ctrl_handle >> 0x10);
  *(undefined2 *)0xd950 = (int)ctrl_handle;
  return;
}

// ----------------------------------------------------------------------------
// Function: pilot_logbook_dialog_create_controls_near (pilot_stats_760c at b000:760c)
// ----------------------------------------------------------------------------
/**
 * @brief Allocates dialog window and interactive controls for pilot logbook (near entry point).
 */
void pilot_logbook_dialog_create_controls_near(void)
{
  undefined2 saved_ds;
  undefined4 ctrl_handle;
  
  ctrl_handle = func_0x0000f40e();
  *(undefined2 *)0xd936 = (int)((ulong)ctrl_handle >> 0x10);
  *(undefined2 *)0xd934 = (int)ctrl_handle;
  ctrl_handle = func_0x0000f40e(0xf40, 2, *(undefined2 *)0xd934, *(undefined2 *)0xd936, 1, 0x16, 0x27, 5, 0xa94e);
  *(undefined2 *)0xd93a = (int)((ulong)ctrl_handle >> 0x10);
  *(undefined2 *)0xd938 = (int)ctrl_handle;
  ctrl_handle = func_0x0000f40e(0xf40, 2, *(undefined2 *)0xd934, *(undefined2 *)0xd936, 1, 0x16, 0x3c, 5, 0xa955);
  *(undefined2 *)0xd93e = (int)((ulong)ctrl_handle >> 0x10);
  *(undefined2 *)0xd93c = (int)ctrl_handle;
  ctrl_handle = func_0x0000f40e(0xf40, 7, uRam00021704, uRam00021706, 1, 0x1ca, 0x13c, 0x17, 0x9b, 0x18, 0x75, 9, 0,
                               0x1b, 1, 7, 6, 0xb, 0);
  *(undefined2 *)0xd942 = (int)((ulong)ctrl_handle >> 0x10);
  *(undefined2 *)0xd940 = (int)ctrl_handle;
  ctrl_handle = func_0x0000f40e(0xf40, 2, *(undefined2 *)0xd940, *(undefined2 *)0xd942, 1, 0x16, 0x14, 5, 0xa95c);
  *(undefined2 *)0xd946 = (int)((ulong)ctrl_handle >> 0x10);
  *(undefined2 *)0xd944 = (int)ctrl_handle;
  ctrl_handle = func_0x0000f40e(0xf40, 2, *(undefined2 *)0xd940, *(undefined2 *)0xd942, 1, 0x16, 0x27, 5, 0xa967);
  *(undefined2 *)0xd94a = (int)((ulong)ctrl_handle >> 0x10);
  *(undefined2 *)0xd948 = (int)ctrl_handle;
  ctrl_handle = func_0x0000f40e(0xf40, 2, *(undefined2 *)0xd940, *(undefined2 *)0xd942, 1, 0x16, 0x3c, 5, 0xa972);
  *(undefined2 *)0xd94e = (int)((ulong)ctrl_handle >> 0x10);
  *(undefined2 *)0xd94c = (int)ctrl_handle;
  ctrl_handle = func_0x0000f40e(0xf40, 2, *(undefined2 *)0xd940, *(undefined2 *)0xd942, 1, 0x16, 0x4f, 5, 0xa97d);
  *(undefined2 *)0xd952 = (int)((ulong)ctrl_handle >> 0x10);
  *(undefined2 *)0xd950 = (int)ctrl_handle;
  return;
}

// ----------------------------------------------------------------------------
// Function: pilot_logbook_on_update_sorties (pilot_stats_7871 at b000:7871)
// ----------------------------------------------------------------------------
/**
 * @brief Event handler for updating pilot logged sorties count (far entry point).
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param p_event_record Far pointer to UI event notification record.
 */
void pilot_logbook_on_update_sorties(undefined2 caller_cs, int *p_event_record)
{
  code *overlay_handler;
  int *p_event_words;
  int unaffected_bp;
  int frame_arg;
  int record_offset;
  undefined2 saved_ds;
  
  frame_arg = unaffected_bp + 1;
  p_event_words = (int *)p_event_record;
  if (*p_event_record == 5) {
    func_0x0000f7e2();
    overlay_handler = (code *)swi(0x3f);
    frame_arg = (*overlay_handler)(frame_arg);
    *(int *)((int)p_event_words + record_offset) = *(int *)((int)p_event_words + record_offset) + frame_arg;
    *(char *)(record_offset + 0x44) = *(char *)(record_offset + 0x44) + (char)frame_arg;
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: pilot_logbook_on_update_sorties_near (pilot_stats_7872 at b000:7872)
// ----------------------------------------------------------------------------
/**
 * @brief Event handler for updating pilot logged sorties count (near entry point).
 *
 * @param caller_cs Caller code segment for near call frame.
 * @param p_event_record Far pointer to UI event notification record.
 */
void pilot_logbook_on_update_sorties_near(undefined2 caller_cs, int *p_event_record)
{
  code *overlay_handler;
  int event_delta;
  int *p_event_words;
  int record_offset;
  undefined2 saved_ds;
  
  p_event_words = (int *)p_event_record;
  if (*p_event_record == 5) {
    func_0x0000f7e2();
    overlay_handler = (code *)swi(0x3f);
    event_delta = (*overlay_handler)();
    *(int *)((int)p_event_words + record_offset) = *(int *)((int)p_event_words + record_offset) + event_delta;
    *(char *)(record_offset + 0x44) = *(char *)(record_offset + 0x44) + (char)event_delta;
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: pilot_logbook_on_update_flight_hours (pilot_stats_78a3 at b000:78a3)
// ----------------------------------------------------------------------------
/**
 * @brief Event handler for updating pilot logged flight hours (far entry point).
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param p_event_record Far pointer to UI event notification record.
 */
void pilot_logbook_on_update_flight_hours(undefined2 caller_cs, int *p_event_record)
{
  code *overlay_handler;
  int *p_event_words;
  int unaffected_bp;
  int frame_arg;
  int record_offset;
  undefined2 saved_ds;
  
  frame_arg = unaffected_bp + 1;
  p_event_words = (int *)p_event_record;
  if (*p_event_record == 5) {
    func_0x0000f7e2();
    overlay_handler = (code *)swi(0x3f);
    frame_arg = (*overlay_handler)(frame_arg);
    *(int *)((int)p_event_words + record_offset) = *(int *)((int)p_event_words + record_offset) + frame_arg;
    *(char *)(record_offset + 0x44) = *(char *)(record_offset + 0x44) + (char)frame_arg;
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: pilot_logbook_on_update_flight_hours_near (pilot_stats_78a4 at b000:78a4)
// ----------------------------------------------------------------------------
/**
 * @brief Event handler for updating pilot logged flight hours (near entry point).
 *
 * @param caller_cs Caller code segment for near call frame.
 * @param p_event_record Far pointer to UI event notification record.
 */
void pilot_logbook_on_update_flight_hours_near(undefined2 caller_cs, int *p_event_record)
{
  code *overlay_handler;
  int event_delta;
  int *p_event_words;
  int record_offset;
  undefined2 saved_ds;
  
  p_event_words = (int *)p_event_record;
  if (*p_event_record == 5) {
    func_0x0000f7e2();
    overlay_handler = (code *)swi(0x3f);
    event_delta = (*overlay_handler)();
    *(int *)((int)p_event_words + record_offset) = *(int *)((int)p_event_words + record_offset) + event_delta;
    *(char *)(record_offset + 0x44) = *(char *)(record_offset + 0x44) + (char)event_delta;
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: pilot_logbook_on_update_air_kills (pilot_stats_78d5 at b000:78d5)
// ----------------------------------------------------------------------------
/**
 * @brief Event handler for updating pilot confirmed air-to-air kills (far entry point).
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param p_event_record Far pointer to UI event notification record.
 */
void pilot_logbook_on_update_air_kills(undefined2 caller_cs, int *p_event_record)
{
  int *p_target_field;
  code *overlay_handler;
  int *p_event_words;
  int unaffected_bp;
  int frame_arg;
  int record_offset;
  int delta_value;
  undefined2 saved_ds;
  
  frame_arg = unaffected_bp + 1;
  p_event_words = (int *)p_event_record;
  if (*p_event_record == 5) {
    func_0x0000f7e2();
    overlay_handler = (code *)swi(0x3f);
    (*overlay_handler)(frame_arg);
    p_target_field = (int *)((int)p_event_words + record_offset + 0x4400);
    *p_target_field = *p_target_field + delta_value;
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: pilot_logbook_on_update_air_kills_near (pilot_stats_78d6 at b000:78d6)
// ----------------------------------------------------------------------------
/**
 * @brief Event handler for updating pilot confirmed air-to-air kills (near entry point).
 *
 * @param caller_cs Caller code segment for near call frame.
 * @param p_event_record Far pointer to UI event notification record.
 */
void pilot_logbook_on_update_air_kills_near(undefined2 caller_cs, int *p_event_record)
{
  int *p_target_field;
  code *overlay_handler;
  int *p_event_words;
  int record_offset;
  int delta_value;
  undefined2 saved_ds;
  
  p_event_words = (int *)p_event_record;
  if (*p_event_record == 5) {
    func_0x0000f7e2();
    overlay_handler = (code *)swi(0x3f);
    (*overlay_handler)();
    p_target_field = (int *)((int)p_event_words + record_offset + 0x4400);
    *p_target_field = *p_target_field + delta_value;
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: pilot_logbook_on_update_ground_kills (pilot_stats_7907 at b000:7907)
// ----------------------------------------------------------------------------
/**
 * @brief Event handler for updating pilot confirmed ground targets destroyed (far entry point).
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param p_event_record Far pointer to UI event notification record.
 */
void pilot_logbook_on_update_ground_kills(undefined2 caller_cs, int *p_event_record)
{
  int *p_target_field;
  code *overlay_handler;
  int *p_event_words;
  int unaffected_bp;
  int frame_arg;
  int record_offset;
  int delta_value;
  undefined2 saved_ds;
  
  frame_arg = unaffected_bp + 1;
  p_event_words = (int *)p_event_record;
  if (*p_event_record == 5) {
    func_0x0000f7e2();
    overlay_handler = (code *)swi(0x3f);
    (*overlay_handler)(frame_arg);
    p_target_field = (int *)((int)p_event_words + record_offset + 0x4400);
    *p_target_field = *p_target_field + delta_value;
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: pilot_logbook_on_update_ground_kills_near (pilot_stats_7908 at b000:7908)
// ----------------------------------------------------------------------------
/**
 * @brief Event handler for updating pilot confirmed ground targets destroyed (near entry point).
 *
 * @param caller_cs Caller code segment for near call frame.
 * @param p_event_record Far pointer to UI event notification record.
 */
void pilot_logbook_on_update_ground_kills_near(undefined2 caller_cs, int *p_event_record)
{
  int *p_target_field;
  code *overlay_handler;
  int *p_event_words;
  int record_offset;
  int delta_value;
  undefined2 saved_ds;
  
  p_event_words = (int *)p_event_record;
  if (*p_event_record == 5) {
    func_0x0000f7e2();
    overlay_handler = (code *)swi(0x3f);
    (*overlay_handler)();
    p_target_field = (int *)((int)p_event_words + record_offset + 0x4400);
    *p_target_field = *p_target_field + delta_value;
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: pilot_logbook_on_update_medals (pilot_stats_7939 at b000:7939)
// ----------------------------------------------------------------------------
/**
 * @brief Event handler for updating pilot decorations and medals awarded (far entry point).
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param p_event_record Far pointer to UI event notification record.
 */
void pilot_logbook_on_update_medals(undefined2 caller_cs, int *p_event_record)
{
  int *p_target_field;
  code *overlay_handler;
  int *p_event_words;
  int unaffected_bp;
  int frame_arg;
  int record_offset;
  int delta_value;
  undefined2 saved_ds;
  
  frame_arg = unaffected_bp + 1;
  p_event_words = (int *)p_event_record;
  if (*p_event_record == 5) {
    func_0x0000f7e2();
    overlay_handler = (code *)swi(0x3f);
    (*overlay_handler)(frame_arg);
    p_target_field = (int *)((int)p_event_words + record_offset + 0x4400);
    *p_target_field = *p_target_field + delta_value;
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: pilot_logbook_on_update_medals_near (pilot_stats_793a at b000:793a)
// ----------------------------------------------------------------------------
/**
 * @brief Event handler for updating pilot decorations and medals awarded (near entry point).
 *
 * @param caller_cs Caller code segment for near call frame.
 * @param p_event_record Far pointer to UI event notification record.
 */
void pilot_logbook_on_update_medals_near(undefined2 caller_cs, int *p_event_record)
{
  int *p_target_field;
  code *overlay_handler;
  int *p_event_words;
  int record_offset;
  int delta_value;
  undefined2 saved_ds;
  
  p_event_words = (int *)p_event_record;
  if (*p_event_record == 5) {
    func_0x0000f7e2();
    overlay_handler = (code *)swi(0x3f);
    (*overlay_handler)();
    p_target_field = (int *)((int)p_event_words + record_offset + 0x4400);
    *p_target_field = *p_target_field + delta_value;
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: pilot_logbook_on_update_rank (pilot_stats_796b at b000:796b)
// ----------------------------------------------------------------------------
/**
 * @brief Event handler for updating pilot rank promotions (far entry point).
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param p_event_record Far pointer to UI event notification record.
 */
void pilot_logbook_on_update_rank(undefined2 caller_cs, int *p_event_record)
{
  int *p_target_field;
  code *overlay_handler;
  int *p_event_words;
  int unaffected_bp;
  int frame_arg;
  int record_offset;
  int delta_value;
  undefined2 saved_ds;
  
  frame_arg = unaffected_bp + 1;
  p_event_words = (int *)p_event_record;
  if (*p_event_record == 5) {
    func_0x0000f7e2();
    overlay_handler = (code *)swi(0x3f);
    (*overlay_handler)(frame_arg);
    p_target_field = (int *)((int)p_event_words + record_offset + 0x4400);
    *p_target_field = *p_target_field + delta_value;
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: pilot_logbook_on_update_rank_near (pilot_stats_796c at b000:796c)
// ----------------------------------------------------------------------------
/**
 * @brief Event handler for updating pilot rank promotions (near entry point).
 *
 * @param caller_cs Caller code segment for near call frame.
 * @param p_event_record Far pointer to UI event notification record.
 */
void pilot_logbook_on_update_rank_near(undefined2 caller_cs, int *p_event_record)
{
  int *p_target_field;
  code *overlay_handler;
  int *p_event_words;
  int record_offset;
  int delta_value;
  undefined2 saved_ds;
  
  p_event_words = (int *)p_event_record;
  if (*p_event_record == 5) {
    func_0x0000f7e2();
    overlay_handler = (code *)swi(0x3f);
    (*overlay_handler)();
    p_target_field = (int *)((int)p_event_words + record_offset + 0x4400);
    *p_target_field = *p_target_field + delta_value;
  }
  return;
}
'''

with open(r'O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\logbook\pilot_log.c', 'w', encoding='utf-8') as f:
    f.write(content)

print("[SUCCESS] Refactored pilot_log.c written successfully!")
