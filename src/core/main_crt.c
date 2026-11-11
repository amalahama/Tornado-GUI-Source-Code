// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: main_crt.c
// Total Functions: 26
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

/**
 * @brief Flush VCM overlay cache when paging activity threshold is exceeded (near at 1000:0554)
 *
 * Checks g_vcm_paging_threshold against active count and recursion depth, then flushes cache.
 *
 * @param void
 * @return undefined2
 */

undefined2 crt_vcm_flush_cache(void)

{
  undefined2 reg_ax;
  
  if ((g_vcm_paging_threshold <= g_vcm_paging_active) && (g_vcm_recursion_depth == '\0')) {
    g_vcm_recursion_depth = '\x01';
    crt_dos_int21_service();
    g_vcm_recursion_depth = g_vcm_recursion_depth + -1;
  }
  return reg_ax;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Execute DOS INT 21h system service and save processor registers (near at 1000:0577)
 *
 * Clears paging flag, executes software interrupt 0x21, and saves register state in DGROUP.
 *
 * @param void
 * @return undefined4
 */

undefined4 crt_dos_int21_service(void)

{
  code *p_char_buf_1;
  undefined2 reg_ax;
  undefined2 reg_cx;
  undefined2 reg_dx;
  undefined2 reg_bx;
  undefined2 saved_es;
  undefined2 saved_ds;
  
  g_vcm_paging_active = 0;
  p_char_buf_1 = (code *)swi(0x21);
  uRam000104ae = reg_ax;
  uRam000104b0 = reg_bx;
  uRam000104b2 = reg_cx;
  uRam000104b4 = reg_dx;
  uRam000104b6 = saved_ds;
  uRam000104b8 = saved_es;
  (*p_char_buf_1)();
  return CONCAT22(uRam000104b4,uRam000104ae);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Expand tabulator character to space column positions via BIOS INT 10h (near at 1000:05cc)
 *
 * Calculates tab stop positions, prints padding spaces via INT 10h, and advances cursor column.
 *
 * @param tab_col_count Tab column spacing parameter
 * @return uint
 */

uint crt_console_expand_tabs(int tab_col_count)

{
  code *p_char_buf_1;
  uint word_val_2;
  int idx_val_3;
  
  word_val_2 = uRam0001049c / uRam000104a0;
  if (uRam000104a0 != uRam0001049c % uRam000104a0) {
    do {
      idx_val_3 = tab_col_count;
      if (iRam0001049a != 0) {
        return word_val_2;
      }
      p_char_buf_1 = (code *)swi(0x10);
      (*p_char_buf_1)();
      uRam0001049c = uRam0001049c + 1;
      tab_col_count = 0x5f4;
      word_val_2 = crt_console_scroll_up();
    } while (idx_val_3 != 1);
  }
  return word_val_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Write formatted character to DOS console or active text buffer (near at 1000:05f7)
 *
 * Handles newline, carriage return, tabs, and regular character output via BIOS INT 10h.
 *
 * @param void
 * @return void
 */

void crt_console_putc(void)

{
  code *p_char_buf_1;
  char reg_al;
  
  if ((0 < iRam00010468) && (iRam0001047a != 0)) {
    *(char *)(iRam0001048a + 0x924) = reg_al;
    iRam0001048a = iRam0001048a + 1;
  }
  if (iRam0001046a < 1) goto LAB_1000_0665;
  if (reg_al == '\n') {
    iRam0001049e = iRam0001049e + 1;
LAB_1000_063b:
    crt_console_set_cursor_pos();
  }
  else {
    if (reg_al == '\r') {
      iRam0001049c = 0;
      goto LAB_1000_063b;
    }
    if (iRam0001049a != 0) goto LAB_1000_0665;
    if (reg_al == '\t') {
      crt_console_expand_tabs();
      goto LAB_1000_0665;
    }
    p_char_buf_1 = (code *)swi(0x10);
    (*p_char_buf_1)();
    iRam0001049c = iRam0001049c + 1;
  }
  crt_console_scroll_up();
LAB_1000_0665:
  crt_vcm_flush_cache();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Scroll active text window up when console cursor reaches bottom margin (near at 1000:0669)
 *
 * Checks cursor row against screen height and scrolls window lines up via BIOS INT 10h.
 *
 * @param void
 * @return undefined2
 */

undefined2 crt_console_scroll_up(void)

{
  code *p_char_buf_1;
  undefined2 reg_ax;
  
  uRam0001049a = (uint)(uRam00010496 <= uRam0001049c);
  if (uRam00010498 <= uRam0001049e) {
    p_char_buf_1 = (code *)swi(0x10);
    (*p_char_buf_1)();
    uRam0001049e = uRam0001049e - 1;
    crt_console_set_cursor_pos();
  }
  return reg_ax;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Set BIOS text mode cursor coordinates via INT 10h AH=02h (near at 1000:06c1)
 *
 * Sets hardware text cursor row and column position on active display page.
 *
 * @param cursor_coords Packed cursor row and column coordinates
 * @return undefined4
 */

undefined4 crt_console_set_cursor_pos(undefined2 cursor_coords)

{
  code *p_char_buf_1;
  undefined2 reg_ax;
  
  p_char_buf_1 = (code *)swi(0x10);
  (*p_char_buf_1)();
  return CONCAT22(reg_ax,cursor_coords);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Allocate conventional RAM heap memory block via DOS INT 21h AH=48h (near at 1000:06e6)
 *
 * Requests paragraph memory allocation from DOS conventional memory pool and records bounds.
 *
 * @param void
 * @return void
 */

void crt_dos_alloc_conventional_memory(void)

{
  code *p_char_buf_1;
  undefined1 ret_ah;
  undefined2 word_val_2;
  int idx_val_3;
  int idx_val_4;
  undefined2 saved_ds;
  undefined1 word_val_5;
  bool flag_b_6;
  
  word_val_5 = 0;
  if (0 < *(int *)0x46a) {
    crt_console_set_cursor_pos();
    p_char_buf_1 = (code *)swi(0x10);
    (*p_char_buf_1)();
    *(undefined1 *)0x464 = ret_ah;
  }
  crt_calc_heap_margins();
  crt_dos_query_free_memory();
  if ((bool)word_val_5) {
    word_val_2 = 0xfffd;
    goto LAB_1000_075b;
  }
  idx_val_4 = (int)*(undefined4 *)0x48e;
  flag_b_6 = false;
  if (0 < *(int *)0x468) {
    flag_b_6 = false;
    if (*(int *)0x472 < 1) {
      *(undefined2 *)0x48c = 0x400;
      flag_b_6 = idx_val_4 + 0x41U < *(uint *)0x47e;
      if (*(uint *)0x47e < idx_val_4 + 0x41U) {
        idx_val_3 = *(int *)0x47e - idx_val_4;
        flag_b_6 = idx_val_3 == 0;
        if (idx_val_3 < 2) goto LAB_1000_0745;
        idx_val_4 = idx_val_4 + idx_val_3 + -1;
        flag_b_6 = idx_val_4 * 8 < 0;
        *(int *)0x48c = idx_val_4 * 0x10;
      }
    }
    else {
LAB_1000_0745:
      *(undefined2 *)0x48c = 0x10;
    }
  }
  p_char_buf_1 = (code *)swi(0x21);
  (*p_char_buf_1)();
  if (!flag_b_6) {
    return;
  }
  word_val_2 = 0xfffe;
LAB_1000_075b:
  *(undefined2 *)0x486 = word_val_2;
  *(undefined2 *)0x488 = word_val_2;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Free conventional memory blocks and release DOS process resources (near at 1000:0762)
 *
 * Releases allocated memory blocks via DOS INT 21h AH=49h and flushes standard file handles.
 *
 * @param void
 * @return void
 */

void crt_dos_free_conventional_memory(void)

{
  code *p_char_buf_1;
  undefined2 saved_ds;
  undefined1 word_val_2;
  
  word_val_2 = 0;
  if ((*(int *)0x468 != 0) && (word_val_2 = 0, *(int *)0x48a != 0)) {
    crt_dos_int21_service();
  }
  p_char_buf_1 = (code *)swi(0x21);
  (*p_char_buf_1)();
  if ((!(bool)word_val_2) && (crt_dos_query_free_memory(), !(bool)word_val_2)) {
    return;
  }
  crt_dos_terminate_hook();
  crt_dos_flush_std_handles();
  p_char_buf_1 = (code *)swi(0x21);
  (*p_char_buf_1)();
  p_char_buf_1 = (code *)swi(0x21);
  (*p_char_buf_1)();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Execute or spawn child program via DOS INT 21h AH=4Bh (EXEC) (near at 1000:07a8)
 *
 * Prepares stack frame and executes child program or overlays via DOS EXEC service.
 *
 * @param void
 * @return void
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */

void crt_dos_spawn_process_wrapper(void)

{
  code *p_char_buf_1;
  undefined2 word_val_2;
  undefined1 *p_word_buf_3;
  undefined2 saved_ss;
  undefined2 saved_ds;
  undefined1 word_val_4;
  
  crt_format_dos_exec_block();
  *(undefined1 **)0x4ba = &stack0x0002;
  *(undefined2 *)0x4bc = saved_ss;
  word_val_4 = false;
  if (*(int *)0x466 < 1) {
LAB_1000_07c8:
    p_char_buf_1 = (code *)swi(0x21);
    word_val_2 = (*p_char_buf_1)();
    saved_ds = 0x1000;
    if ((bool)word_val_4) {
      uRam00010488 = 0xffff;
      uRam00010486 = word_val_2;
    }
    if (iRam00010466 < 1) goto LAB_1000_07fb;
    p_word_buf_3 = (undefined1 *)0x1fc;
    uRam000101fc = 0x7f8;
    crt_dos_free_conventional_memory();
  }
  else {
    p_word_buf_3 = (undefined1 *)0x1fc;
    uRam000101fc = 0x7c6;
    crt_dos_alloc_conventional_memory();
    if (!(bool)word_val_4) goto LAB_1000_07c8;
  }
  *(undefined2 *)(p_word_buf_3 + -2) = 0x7fb;
  crt_dos_terminate_hook();
LAB_1000_07fb:
  if (*(int *)0x488 != 0) {
    return;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Iterative DOS memory chunk allocator loop across memory paragraphs (near at 1000:0812)
 *
 * Allocates memory paragraphs in chunks and computes aggregate segment base.
 *
 * @param void
 * @return int
 */

int crt_dos_alloc_chunk_loop(void)

{
  code *p_char_buf_1;
  int idx_val_2;
  int reg_cx;
  int reg_dx;
  int saved_ds;
  bool flag_b_3;
  
  while( true ) {
    flag_b_3 = false;
    p_char_buf_1 = (code *)swi(0x21);
    idx_val_2 = (*p_char_buf_1)();
    if ((flag_b_3) || (idx_val_2 != reg_dx)) break;
    saved_ds = saved_ds + (reg_dx >> 4);
    reg_dx = 0x4000;
    reg_cx = reg_cx + -1;
    if (reg_cx == 0) {
      return saved_ds;
    }
  }
  return idx_val_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Query maximum available conventional memory paragraph size via INT 21h (near at 1000:083b)
 *
 * Queries DOS memory allocation manager for largest free memory block size.
 *
 * @param void
 * @return void
 */

void crt_dos_query_free_memory(void)

{
  code *p_char_buf_1;
  undefined2 word_val_2;
  undefined2 saved_ds;
  bool flag_b_3;
  
  flag_b_3 = false;
  p_char_buf_1 = (code *)swi(0x21);
  word_val_2 = (*p_char_buf_1)();
  if (!flag_b_3) {
    *(undefined2 *)0x47c = word_val_2;
    if ((*(int *)0x482 != 1) && (crt_dos_alloc_chunk_loop(), flag_b_3)) {
      p_char_buf_1 = (code *)swi(0x21);
      (*p_char_buf_1)();
      return;
    }
    crt_dos_alloc_chunk_loop();
    p_char_buf_1 = (code *)swi(0x21);
    (*p_char_buf_1)();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Execute DOS process termination hook service (near at 1000:087b)
 *
 * Invokes process termination exit chain via DOS system service.
 *
 * @param void
 * @return void
 */

void crt_dos_terminate_hook(void)

{
  code *p_char_buf_1;
  
  p_char_buf_1 = (code *)swi(0x21);
  (*p_char_buf_1)();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Flush DOS standard I/O file handles and restore interrupt vectors (near at 1000:0886)
 *
 * Flushes standard input/output buffers and restores original interrupt vectors prior to termination.
 *
 * @param void
 * @return undefined4
 */

undefined4 crt_dos_flush_std_handles(void)

{
  code *p_char_buf_1;
  undefined2 reg_ax;
  undefined2 stack_arg_0;
  
  if (iRam0001047a != 0) {
    p_char_buf_1 = (code *)swi(0x21);
    (*p_char_buf_1)();
  }
  if ((0 < iRam0001046a) || (0 < iRam00010468)) {
    p_char_buf_1 = (code *)swi(0x21);
    (*p_char_buf_1)();
  }
  crt_dos_restore_interrupt_vectors();
  return CONCAT22(reg_ax,stack_arg_0);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Save DOS Control-C / Control-Break and critical error interrupt vectors (near at 1000:08bb)
 *
 * Reads and records current interrupt vectors for INT 23h and INT 24h.
 *
 * @param void
 * @return void
 */

void crt_dos_save_break_vectors(void)

{
  code *p_char_buf_1;
  
  p_char_buf_1 = (code *)swi(0x21);
  (*p_char_buf_1)();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Install CRT exception, timer, and critical error interrupt vector handlers (near at 1000:08c2)
 *
 * Hooks interrupt vectors for CRT exception handling and critical error redirection.
 *
 * @param void
 * @return void
 */

void crt_dos_hook_interrupt_vectors(void)

{
  code *p_char_buf_1;
  undefined2 reg_bx;
  undefined2 saved_es;
  
  if (0 < iRam0001046e) {
    p_char_buf_1 = (code *)swi(0x21);
    (*p_char_buf_1)();
    uRam000104a2 = reg_bx;
    uRam000104a4 = saved_es;
    crt_dos_save_break_vectors();
    p_char_buf_1 = (code *)swi(0x21);
    (*p_char_buf_1)();
    uRam000104a6 = reg_bx;
    uRam000104a8 = saved_es;
    crt_dos_save_break_vectors();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Restore original DOS interrupt vectors prior to process exit (near at 1000:08f7)
 *
 * Restores previously saved vectors for INT 23h and INT 24h.
 *
 * @param void
 * @return void
 */

void crt_dos_restore_interrupt_vectors(void)

{
  code *p_char_buf_1;
  
  if (0 < iRam0001046e) {
    p_char_buf_1 = (code *)swi(0x21);
    (*p_char_buf_1)();
    p_char_buf_1 = (code *)swi(0x21);
    (*p_char_buf_1)();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate conventional heap memory margins, alignment and paragraph counts (near at 1000:0944)
 *
 * Computes paragraph counts and segment alignments for CRT dynamic heap manager.
 *
 * @param void
 * @return void
 */

void crt_calc_heap_margins(void)

{
  uint word_val_1;
  uint word_val_2;
  undefined2 saved_ds;
  
  word_val_1 = 0x1092 - *(int *)0x490;
  *(uint *)0x48e = word_val_1;
  if ((*(int *)0x472 != 0) && (word_val_2 = *(int *)0x47e - *(int *)0x474, word_val_1 < word_val_2)) {
    *(uint *)0x48e = word_val_2;
    word_val_1 = word_val_2;
  }
  word_val_2 = (*(int *)0x47e - word_val_1) / 0x400;
  word_val_1 = (*(int *)0x47e - word_val_1) % 0x400;
  *(undefined2 *)0x480 = 0x4000;
  if (word_val_1 != 0) {
    *(int *)0x480 = word_val_1 << 4;
    word_val_2 = word_val_2 + 1;
  }
  *(uint *)0x482 = word_val_2;
  *(int *)0x484 = *(int *)0x48e + *(int *)0x490;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Construct DOS EXEC parameter block (PSP, environment, command tail) (near at 1000:099f)
 *
 * Formats environment block, command tail string, and default FCBs for child process execution.
 *
 * @param void
 * @return undefined2
 */

undefined2 crt_format_dos_exec_block(void)

{
  undefined2 word_val_1;
  char *p_char_buf_2;
  undefined1 *p_word_buf_3;
  byte *p_byte_buf_4;
  char byte_code_5;
  undefined1 *p_word_buf_6;
  byte *p_byte_buf_7;
  int idx_val_8;
  char *reg_dx;
  undefined1 *p_word_buf_9;
  byte *p_byte_buf_10;
  char *p_char_buf_11;
  undefined1 *p_word_buf_12;
  byte *p_byte_buf_13;
  undefined2 saved_es;
  undefined2 saved_ds;
  
  p_char_buf_11 = (char *)0x2da;
  do {
    p_char_buf_2 = reg_dx;
    reg_dx = reg_dx + 1;
    byte_code_5 = *p_char_buf_2;
    p_char_buf_2 = p_char_buf_11;
    p_char_buf_11 = p_char_buf_11 + 1;
    *p_char_buf_2 = byte_code_5;
  } while (byte_code_5 != '\0');
  uRam00010250 = 0x200;
  uRam00010254 = 0x225;
  uRam0001024c = 600;
  uRam0001024a = *(undefined2 *)0xac;
  uRam0001024e = 0x1000;
  uRam00010252 = 0x1000;
  uRam00010256 = 0x1000;
  p_word_buf_9 = (undefined1 *)0x62;
  p_word_buf_12 = (undefined1 *)0x200;
  for (idx_val_8 = 0x4a; idx_val_8 != 0; idx_val_8 = idx_val_8 + -1) {
    p_word_buf_6 = p_word_buf_12;
    p_word_buf_12 = p_word_buf_12 + 1;
    p_word_buf_3 = p_word_buf_9;
    p_word_buf_9 = p_word_buf_9 + 1;
    *p_word_buf_6 = *p_word_buf_3;
  }
  p_byte_buf_13 = (byte *)0x258;
  word_val_1 = *(undefined2 *)0xb0;
  p_byte_buf_10 = (byte *)*(undefined2 *)0xae;
  for (idx_val_8 = *p_byte_buf_10 + 2; idx_val_8 != 0; idx_val_8 = idx_val_8 + -1) {
    p_byte_buf_7 = p_byte_buf_13;
    p_byte_buf_13 = p_byte_buf_13 + 1;
    p_byte_buf_4 = p_byte_buf_10;
    p_byte_buf_10 = p_byte_buf_10 + 1;
    *p_byte_buf_7 = *p_byte_buf_4;
  }
  return 0x1000;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Initialize CRT runtime environment, console buffers, and VCM state (near at 1000:0a0d)
 *
 * Sets up initial console state, formats hex address strings, and hooks interrupt vectors.
 *
 * @param void
 * @return void
 */

void crt_init_environment(void)

{
  uint word_val_1;
  int idx_val_2;
  undefined1 *p_word_buf_3;
  undefined2 saved_ds;
  
  uRam000104a0 = *(undefined2 *)0xbe2c;
  uRam00010486 = 0;
  uRam00010488 = 0;
  uRam00010366 = 0;
  g_vcm_paging_active = 0;
  uRam0001049a = 0;
  uRam0001049c = 0;
  uRam0001049e = 0;
  crt_dos_hook_interrupt_vectors();
  uRam00010490 = *(uint *)0xbe26;
  uRam0001047e = *(undefined2 *)0xbf33;
  p_word_buf_3 = (undefined1 *)0x418;
  idx_val_2 = 4;
  word_val_1 = uRam00010490;
  do {
    *p_word_buf_3 = *(undefined1 *)(word_val_1 % 0x10 + 0x367);
    p_word_buf_3 = p_word_buf_3 + -1;
    idx_val_2 = idx_val_2 + -1;
    word_val_1 = word_val_1 / 0x10;
  } while (idx_val_2 != 0);
  crt_search_exec_path();
  crt_init_console_streams();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Initialize BIOS video page, console I/O streams, and active display mode (near at 1000:0a82)
 *
 * Queries active video mode and sets up console stream descriptors.
 *
 * @param void
 * @return void
 */

void crt_init_console_streams(void)

{
  code *p_char_buf_1;
  undefined2 word_val_2;
  undefined2 reg_bx;
  undefined1 word_val_3;
  undefined2 saved_es;
  bool flag_b_4;
  
  uRam0001047a = 0;
  if (iRam00010468 < 1) {
    if (iRam0001046a < 1) {
      uRam0001047a = 0;
      return;
    }
  }
  else {
    flag_b_4 = false;
    p_char_buf_1 = (code *)swi(0x21);
    word_val_2 = (*p_char_buf_1)();
    if (!flag_b_4) {
      uRam0001047a = word_val_2;
    }
  }
  p_char_buf_1 = (code *)swi(0x21);
  (*p_char_buf_1)();
  uRam000104aa = reg_bx;
  uRam000104ac = saved_es;
  crt_dos_save_break_vectors();
  word_val_3 = (undefined1)((uint)reg_bx >> 8);
  p_char_buf_1 = (code *)swi(0x10);
  (*p_char_buf_1)();
  uRam00010465 = word_val_3;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Search DOS PATH environment variable for target executable file (near at 1000:0acb)
 *
 * Scans environment block for PATH variable and searches directories for executable file.
 *
 * @param void
 * @return void
 */

void crt_search_exec_path(void)

{
  undefined1 *p_word_buf_1;
  undefined2 *p_word_buf_2;
  undefined1 *p_word_buf_3;
  undefined2 *p_word_buf_4;
  undefined2 word_val_5;
  int idx_val_6;
  int idx_val_7;
  undefined1 *p_word_buf_8;
  undefined2 *p_word_buf_9;
  undefined1 *p_word_buf_10;
  undefined2 *p_word_buf_11;
  undefined2 word_val_12;
  undefined2 word_val_13;
  undefined1 *p_word_buf_14;
  
  word_val_13 = 0x1000;
  if (0 < iRam00010470) {
    word_val_5 = 0x377;
    idx_val_6 = 2;
    word_val_12 = word_val_13;
LAB_1000_0ada:
    word_val_13 = 0x25bf;
    p_word_buf_14 = (undefined1 *)memory_mgr_000e(word_val_12,word_val_5,word_val_12);
    if ((int)((ulong)p_word_buf_14 >> 0x10) == 0) goto LAB_1000_0b07;
    idx_val_6 = string_utils_0004(0x25bf,p_word_buf_14);
    p_word_buf_8 = (undefined1 *)p_word_buf_14;
    p_word_buf_10 = (undefined1 *)0x380;
    for (idx_val_7 = idx_val_6 + 1; idx_val_7 != 0; idx_val_7 = idx_val_7 + -1) {
      p_word_buf_3 = p_word_buf_10;
      p_word_buf_10 = p_word_buf_10 + 1;
      p_word_buf_1 = p_word_buf_8;
      p_word_buf_8 = p_word_buf_8 + 1;
      *p_word_buf_3 = *p_word_buf_1;
    }
    goto LAB_1000_0b2b;
  }
LAB_1000_0b0d:
  dos_seek_000c(word_val_13,0x380,word_val_13,0x84);
  idx_val_6 = string_utils_0004(0x25b8,0x380,0x25b8);
LAB_1000_0b2b:
  p_word_buf_11 = (undefined2 *)(idx_val_6 + 0x380);
  do {
    if (*(char *)((int)p_word_buf_11 + -1) == '\\') {
LAB_1000_0b46:
      p_word_buf_9 = (undefined2 *)0x412;
      for (idx_val_6 = 6; idx_val_6 != 0; idx_val_6 = idx_val_6 + -1) {
        p_word_buf_4 = p_word_buf_11;
        p_word_buf_11 = p_word_buf_11 + 1;
        p_word_buf_2 = p_word_buf_9;
        p_word_buf_9 = p_word_buf_9 + 1;
        *p_word_buf_4 = *p_word_buf_2;
      }
      *(undefined1 *)p_word_buf_11 = *(undefined1 *)p_word_buf_9;
      return;
    }
    if (*(char *)((int)p_word_buf_11 + -1) != ';') {
      *(undefined1 *)p_word_buf_11 = 0x5c;
      p_word_buf_11 = (undefined2 *)((int)p_word_buf_11 + 1);
      goto LAB_1000_0b46;
    }
    p_word_buf_11 = (undefined2 *)((int)p_word_buf_11 + -1);
  } while( true );
LAB_1000_0b07:
  word_val_5 = 0x37b;
  idx_val_6 = idx_val_6 + -1;
  word_val_12 = word_val_13;
  if (idx_val_6 == 0) goto LAB_1000_0b0d;
  goto LAB_1000_0ada;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Decrement CRT environment nesting recursion depth counter (near at 1000:0ba8)
 *
 * Decrements active environment block nesting level counter.
 *
 * @param void
 * @return void
 */

void crt_decrement_env_depth(void)

{
  iRam00010470 = iRam00010470 + -1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Decrement CRT execution nesting depth counter (near at 1000:0bd8)
 *
 * Decrements active execution nesting level counter.
 *
 * @param void
 * @return void
 */

void crt_decrement_exec_depth(void)

{
  iRam0001046e = iRam0001046e + -1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief C Runtime Startup entry point: process command line, environment, and launch main (near at 1000:0c15)
 *
 * Extracts argc, argv, and envp from stack, initializes runtime environment, and launches application.
 *
 * @param void
 * @return void
 */

/* WARNING: Unable to track spacebase fully for stack */

void crt_startup_entry(void)

{
  byte *p_byte_buf_1;
  byte *p_byte_buf_2;
  code *p_char_buf_3;
  int idx_val_4;
  int idx_val_5;
  byte *p_byte_buf_6;
  byte *p_byte_buf_7;
  undefined2 saved_di;
  byte *p_byte_buf_8;
  uint word_val_9;
  undefined2 saved_ds;
  undefined2 word_val_10;
  bool flag_b_11;
  byte *stack_arg_argv;
  undefined2 stack_arg_argc;
  int stack_arg_envp;
  
  *(undefined2 *)0xac = stack_arg_argc;
  if (stack_arg_envp == 0) {
    crt_init_environment();
  }
  word_val_10 = (undefined2)((ulong)stack_arg_argv >> 0x10);
  p_byte_buf_6 = (byte *)stack_arg_argv;
  *(undefined2 *)0xae = p_byte_buf_6;
  *(undefined2 *)0xb0 = word_val_10;
  if (*stack_arg_argv != 0) {
    p_char_buf_3 = (code *)swi(0x21);
    (*p_char_buf_3)();
    p_char_buf_3 = (code *)swi(0x21);
    (*p_char_buf_3)();
  }
  flag_b_11 = false;
  if (stack_arg_envp == 0) {
    *(undefined2 *)0xb4 = saved_ds;
    *(undefined2 *)0xb8 = saved_ds;
    crt_dos_spawn_process_wrapper();
    if (flag_b_11) {
      *(undefined2 *)0xbe42 = uRam00010486;
    }
    else {
      p_char_buf_3 = (code *)swi(0x21);
      (*p_char_buf_3)();
    }
    crt_dos_flush_std_handles();
    return;
  }
  idx_val_4 = 3;
  do {
    p_char_buf_3 = (code *)swi(0x21);
    (*p_char_buf_3)();
    idx_val_4 = idx_val_4 + -1;
  } while (idx_val_4 != 0);
  idx_val_4 = *(int *)0xbe26 + 0x10;
  p_byte_buf_8 = (byte *)0x0;
  p_byte_buf_7 = (byte *)0xd1a;
  for (idx_val_5 = 0x1d; idx_val_5 != 0; idx_val_5 = idx_val_5 + -1) {
    p_byte_buf_2 = p_byte_buf_8;
    p_byte_buf_8 = p_byte_buf_8 + 1;
    p_byte_buf_1 = p_byte_buf_7;
    p_byte_buf_7 = p_byte_buf_7 + 1;
    *p_byte_buf_2 = *p_byte_buf_1;
  }
  *(undefined2 *)0xae = p_byte_buf_8;
  *(int *)0xb0 = idx_val_4;
  for (idx_val_5 = *stack_arg_argv + 3; idx_val_5 != 0; idx_val_5 = idx_val_5 + -1) {
    p_byte_buf_2 = p_byte_buf_8;
    p_byte_buf_8 = p_byte_buf_8 + 1;
    p_byte_buf_1 = p_byte_buf_6;
    p_byte_buf_6 = p_byte_buf_6 + 1;
    *p_byte_buf_2 = *p_byte_buf_1;
  }
  *(undefined2 *)0xb2 = p_byte_buf_8;
  *(undefined2 *)0xb6 = p_byte_buf_8;
  *(int *)0xb6 = *(int *)0xb6 + 0x25;
  *(int *)0xb4 = idx_val_4;
  *(int *)0xb8 = idx_val_4;
  p_byte_buf_6 = (byte *)0x62;
  for (idx_val_5 = 0x58; idx_val_5 != 0; idx_val_5 = idx_val_5 + -1) {
    p_byte_buf_2 = p_byte_buf_8;
    p_byte_buf_8 = p_byte_buf_8 + 1;
    p_byte_buf_1 = p_byte_buf_6;
    p_byte_buf_6 = p_byte_buf_6 + 1;
    *p_byte_buf_2 = *p_byte_buf_1;
  }
  word_val_10 = *(undefined2 *)0xbe26;
  word_val_9 = (uint)(p_byte_buf_8 + 0x81) & 0xfffe;
  *(int *)(word_val_9 - 2) = idx_val_4;
  *(undefined2 *)(word_val_9 - 4) = word_val_10;
  *(undefined2 *)(word_val_9 - 6) = 0x100;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Read high-resolution DOS system time and compute elapsed centiseconds (far at 282f:0000)
 *
 * Reads system clock via DOS INT 21h AH=2Ch, converts to hundredths of seconds, and computes elapsed ticks with midnight rollover.
 *
 * @param void
 * @return undefined4
 */

undefined4 sys_timer_get_elapsed_ticks(void)

{
  code *p_char_buf_1;
  long long_val_2;
  ulong word_val_3;
  uint word_val_4;
  uint word_val_5;
  uint word_val_6;
  uint reg_cx;
  uint ret_dx;
  int idx_val_7;
  uint word_val_8;
  undefined2 saved_ds;
  
  p_char_buf_1 = (code *)swi(0x21);
  (*p_char_buf_1)();
  word_val_3 = (ulong)((reg_cx >> 8) * 0x3c + (reg_cx & 0xff)) * 0x3c + (ulong)(ret_dx >> 8);
  long_val_2 = (word_val_3 & 0xffff) * 100;
  word_val_4 = (uint)long_val_2;
  idx_val_7 = (int)((ulong)long_val_2 >> 0x10) + (int)(word_val_3 >> 0x10) * 100;
  word_val_5 = word_val_4 + (ret_dx & 0xff);
  word_val_8 = CONCAT11((char)((uint)idx_val_7 >> 8),(char)idx_val_7 + CARRY2(word_val_4,ret_dx & 0xff));
  word_val_6 = word_val_5 - *(uint *)0xc324;
  word_val_4 = (uint)(word_val_5 < *(uint *)0xc324);
  word_val_5 = word_val_8 - *(uint *)0xc326;
  idx_val_7 = word_val_5 - word_val_4;
  if (*(uint *)0xc326 <= word_val_8 && word_val_4 <= word_val_5) {
    return CONCAT22(idx_val_7,word_val_6);
  }
  return CONCAT22(idx_val_7 + 0x83 + (uint)(0x29ff < word_val_6),word_val_6 + 0xd600);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Initialize DGROUP near pointer dispatch tables, CRT BSS segment, and runtime vectors (far at 44b3:f1d1)
 *
 * Initializes global near pointer dispatch tables and runtime data structures across DGROUP.
 *
 * @param void
 * @return void
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00055ef3) overlaps instruction at (ram,0x00055ef2)
    */
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x00055f05) */
/* WARNING: Removing unreachable block (ram,0x00055b18) */
/* WARNING: Removing unreachable block (ram,0x00055933) */
/* WARNING: Removing unreachable block (ram,0x000554e1) */
/* WARNING: Removing unreachable block (ram,0x00055502) */
/* WARNING: Removing unreachable block (ram,0x00055512) */
/* WARNING: Removing unreachable block (ram,0x00055587) */
/* WARNING: Removing unreachable block (ram,0x00055441) */
/* WARNING: Removing unreachable block (ram,0x00055462) */
/* WARNING: Removing unreachable block (ram,0x00055105) */
/* WARNING: Removing unreachable block (ram,0x0005507d) */
/* WARNING: Removing unreachable block (ram,0x0005508e) */
/* WARNING: Removing unreachable block (ram,0x00055108) */
/* WARNING: Removing unreachable block (ram,0x00054e20) */
/* WARNING: Removing unreachable block (ram,0x00054da0) */
/* WARNING: Removing unreachable block (ram,0x00054d1a) */
/* WARNING: Removing unreachable block (ram,0x00054d24) */
/* WARNING: Removing unreachable block (ram,0x0005493a) */
/* WARNING: Removing unreachable block (ram,0x000549d8) */
/* WARNING: Removing unreachable block (ram,0x00054a59) */
/* WARNING: Removing unreachable block (ram,0x00054af6) */
/* WARNING: Removing unreachable block (ram,0x00054c3c) */
/* WARNING: Removing unreachable block (ram,0x00054c04) */
/* WARNING: Removing unreachable block (ram,0x00054c7a) */
/* WARNING: Removing unreachable block (ram,0x00054e8c) */
/* WARNING: Removing unreachable block (ram,0x00054dca) */
/* WARNING: Removing unreachable block (ram,0x00054dd1) */
/* WARNING: Removing unreachable block (ram,0x00054e41) */
/* WARNING: Removing unreachable block (ram,0x00054dbf) */
/* WARNING: Removing unreachable block (ram,0x00054e29) */
/* WARNING: Removing unreachable block (ram,0x00055093) */
/* WARNING: Removing unreachable block (ram,0x00055095) */
/* WARNING: Removing unreachable block (ram,0x000550c6) */
/* WARNING: Removing unreachable block (ram,0x00055289) */
/* WARNING: Removing unreachable block (ram,0x0005528b) */
/* WARNING: Removing unreachable block (ram,0x000552f9) */
/* WARNING: Removing unreachable block (ram,0x00055294) */
/* WARNING: Removing unreachable block (ram,0x000552c3) */
/* WARNING: Removing unreachable block (ram,0x000552a3) */
/* WARNING: Removing unreachable block (ram,0x000552a6) */
/* WARNING: Removing unreachable block (ram,0x000552c4) */
/* WARNING: Removing unreachable block (ram,0x000552c6) */
/* WARNING: Removing unreachable block (ram,0x000552c8) */
/* WARNING: Removing unreachable block (ram,0x000552d3) */
/* WARNING: Removing unreachable block (ram,0x000552d5) */
/* WARNING: Removing unreachable block (ram,0x000552de) */
/* WARNING: Removing unreachable block (ram,0x0005533f) */
/* WARNING: Removing unreachable block (ram,0x000552e4) */
/* WARNING: Removing unreachable block (ram,0x0005530b) */
/* WARNING: Removing unreachable block (ram,0x00055b34) */
/* WARNING: Removing unreachable block (ram,0x00055b36) */
/* WARNING: Removing unreachable block (ram,0x00055e50) */
/* WARNING: Removing unreachable block (ram,0x00055f04) */
/* WARNING: Removing unreachable block (ram,0x00055e9f) */
/* WARNING: Removing unreachable block (ram,0x00055be2) */
/* WARNING: Removing unreachable block (ram,0x00055be4) */
/* WARNING: Removing unreachable block (ram,0x00055b7e) */
/* WARNING: Removing unreachable block (ram,0x00055b80) */
/* WARNING: Removing unreachable block (ram,0x00055bf4) */
/* WARNING: Removing unreachable block (ram,0x000559d4) */
/* WARNING: Removing unreachable block (ram,0x0005598d) */
/* WARNING: Removing unreachable block (ram,0x0005543b) */
/* WARNING: Removing unreachable block (ram,0x0005543f) */
/* WARNING: Removing unreachable block (ram,0x000553eb) */
/* WARNING: Removing unreachable block (ram,0x000553ef) */
/* WARNING: Removing unreachable block (ram,0x000553f4) */
/* WARNING: Removing unreachable block (ram,0x0005540f) */
/* WARNING: Removing unreachable block (ram,0x00055411) */
/* WARNING: Removing unreachable block (ram,0x00055476) */
/* WARNING: Removing unreachable block (ram,0x000552ff) */
/* WARNING: Removing unreachable block (ram,0x00055312) */
/* WARNING: Removing unreachable block (ram,0x00055319) */
/* WARNING: Removing unreachable block (ram,0x0005537e) */
/* WARNING: Removing unreachable block (ram,0x00055132) */
/* WARNING: Removing unreachable block (ram,0x00055136) */
/* WARNING: Removing unreachable block (ram,0x00054d7d) */
/* WARNING: Removing unreachable block (ram,0x00054d83) */
/* WARNING: Removing unreachable block (ram,0x00054de8) */
/* WARNING: Removing unreachable block (ram,0x00054bff) */
/* WARNING: Removing unreachable block (ram,0x00054be6) */
/* WARNING: Removing unreachable block (ram,0x00054b8e) */
/* WARNING: Removing unreachable block (ram,0x00054bf5) */
/* WARNING: Removing unreachable block (ram,0x00054af0) */
/* WARNING: Removing unreachable block (ram,0x00054afb) */
/* WARNING: Removing unreachable block (ram,0x00054b5c) */
/* WARNING: Removing unreachable block (ram,0x00054b90) */
/* WARNING: Removing unreachable block (ram,0x00054b70) */
/* WARNING: Removing unreachable block (ram,0x00054bd3) */
/* WARNING: Removing unreachable block (ram,0x00054b72) */
/* WARNING: Removing unreachable block (ram,0x00054b95) */
/* WARNING: Removing unreachable block (ram,0x00054b75) */
/* WARNING: Removing unreachable block (ram,0x00054b77) */
/* WARNING: Removing unreachable block (ram,0x00054b7b) */
/* WARNING: Removing unreachable block (ram,0x00054aca) */
/* WARNING: Removing unreachable block (ram,0x00054af1) */
/* WARNING: Removing unreachable block (ram,0x00054aa9) */
/* WARNING: Removing unreachable block (ram,0x00054a66) */
/* WARNING: Removing unreachable block (ram,0x00054a70) */
/* WARNING: Removing unreachable block (ram,0x00054a76) */
/* WARNING: Removing unreachable block (ram,0x00054ad7) */
/* WARNING: Removing unreachable block (ram,0x00054bee) */
/* WARNING: Removing unreachable block (ram,0x00054b99) */
/* WARNING: Removing unreachable block (ram,0x00054b9b) */
/* WARNING: Removing unreachable block (ram,0x00054c0d) */
/* WARNING: Removing unreachable block (ram,0x00054c10) */
/* WARNING: Removing unreachable block (ram,0x00054c84) */
/* WARNING: Removing unreachable block (ram,0x00054b19) */
/* WARNING: Removing unreachable block (ram,0x00054ccd) */
/* WARNING: Removing unreachable block (ram,0x00054cee) */
/* WARNING: Removing unreachable block (ram,0x00054d31) */
/* WARNING: Removing unreachable block (ram,0x00054d38) */
/* WARNING: Removing unreachable block (ram,0x00054d3b) */
/* WARNING: Removing unreachable block (ram,0x00054d94) */
/* WARNING: Removing unreachable block (ram,0x00054da4) */
/* WARNING: Removing unreachable block (ram,0x00055156) */
/* WARNING: Removing unreachable block (ram,0x00055376) */
/* WARNING: Removing unreachable block (ram,0x00055377) */
/* WARNING: Removing unreachable block (ram,0x0005537a) */
/* WARNING: Removing unreachable block (ram,0x00055459) */
/* WARNING: Removing unreachable block (ram,0x00055b6b) */
/* WARNING: Removing unreachable block (ram,0x00055b73) */
/* WARNING: Removing unreachable block (ram,0x00055bec) */
/* WARNING: Removing unreachable block (ram,0x00055bee) */
/* WARNING: Removing unreachable block (ram,0x00055bf0) */
/* WARNING: Removing unreachable block (ram,0x00055bae) */
/* WARNING: Removing unreachable block (ram,0x00055ed2) */
/* WARNING: Removing unreachable block (ram,0x00055444) */
/* WARNING: Removing unreachable block (ram,0x00055454) */
/* WARNING: Removing unreachable block (ram,0x00054f3f) */
/* WARNING: Removing unreachable block (ram,0x00054e94) */
/* WARNING: Removing unreachable block (ram,0x00054c40) */
/* WARNING: Removing unreachable block (ram,0x00054c14) */
/* WARNING: Removing unreachable block (ram,0x00054c18) */
/* WARNING: Removing unreachable block (ram,0x00054e02) */
/* WARNING: Removing unreachable block (ram,0x00054e45) */
/* WARNING: Removing unreachable block (ram,0x0005594f) */
/* WARNING: Removing unreachable block (ram,0x000558fd) */
/* WARNING: Removing unreachable block (ram,0x00054dd8) */
/* WARNING: Removing unreachable block (ram,0x00054ddc) */
/* WARNING: Removing unreachable block (ram,0x00054de5) */
/* WARNING: Removing unreachable block (ram,0x00054beb) */
/* WARNING: Removing unreachable block (ram,0x00054bef) */
/* WARNING: Removing unreachable block (ram,0x00054c54) */
/* WARNING: Removing unreachable block (ram,0x0005537f) */
/* WARNING: Removing unreachable block (ram,0x000559fb) */
/* WARNING: Removing unreachable block (ram,0x00054c8a) */
/* WARNING: Removing unreachable block (ram,0x00055c70) */
/* WARNING: Removing unreachable block (ram,0x00055006) */
/* WARNING: Removing unreachable block (ram,0x00054c24) */
/* WARNING: Removing unreachable block (ram,0x00054c99) */
/* WARNING: Removing unreachable block (ram,0x00054c34) */
/* WARNING: Removing unreachable block (ram,0x00054c41) */
/* WARNING: Removing unreachable block (ram,0x00054fa8) */

void dgroup_init_tables(void)

{
  uint *p_word_buf_1;
  byte *p_byte_buf_2;
  undefined1 word_val_3;
  int *p_int_buf_4;
  undefined1 *p_word_buf_5;
  sqword short_val_6;
  byte flag_b_7;
  byte flag_b_8;
  byte flag_b_9;
  char byte_code_10;
  char byte_code_11;
  undefined2 word_val_12;
  undefined2 word_val_13;
  undefined2 word_val_14;
  char *p_char_buf_15;
  undefined2 word_val_16;
  byte flag_b_21;
  ulong reg_eax;
  ulong word_val_17;
  ulong word_val_18;
  char *p_char_buf_19;
  char *p_char_buf_20;
  undefined2 word_val_22;
  int idx_val_23;
  ulong reg_ecx;
  ulong word_val_24;
  ulong word_val_25;
  undefined2 word_val_26;
  undefined2 word_val_27;
  undefined2 word_val_28;
  undefined2 word_val_29;
  byte flag_b_31;
  char byte_code_32;
  int idx_val_30;
  ulong reg_edx;
  uint word_val_33;
  int idx_val_34;
  int idx_val_35;
  char *p_char_buf_36;
  ulong reg_ebx;
  int idx_val_37;
  undefined2 *p_word_buf_38;
  undefined2 *p_word_buf_39;
  undefined2 *p_word_buf_40;
  undefined2 *p_word_buf_41;
  undefined2 *p_word_buf_42;
  undefined2 *p_word_buf_43;
  undefined2 *p_word_buf_44;
  undefined2 *p_word_buf_45;
  int idx_val_46;
  undefined2 *p_word_buf_47;
  undefined2 *p_word_buf_48;
  undefined2 *p_word_buf_49;
  int *p_int_buf_50;
  int *p_int_buf_51;
  undefined2 *p_word_buf_52;
  undefined2 *p_word_buf_53;
  int *p_int_buf_54;
  int *p_int_buf_55;
  int *p_int_buf_56;
  int *p_int_buf_57;
  int *p_int_buf_58;
  int *p_int_buf_59;
  int idx_val_60;
  int *p_int_buf_61;
  int *p_int_buf_62;
  int *p_int_buf_63;
  int *p_int_buf_64;
  int *p_int_buf_65;
  int *p_int_buf_66;
  int *p_int_buf_67;
  int *p_int_buf_68;
  int *p_int_buf_69;
  int *p_int_buf_70;
  undefined2 *p_word_buf_71;
  undefined2 *p_word_buf_72;
  undefined2 *p_word_buf_73;
  undefined2 *p_word_buf_74;
  int idx_val_75;
  undefined2 *p_word_buf_76;
  uint *p_word_buf_77;
  undefined2 *p_word_buf_78;
  undefined1 *p_word_buf_79;
  uint *p_word_buf_80;
  undefined2 *p_word_buf_81;
  undefined2 *p_word_buf_82;
  undefined2 *p_word_buf_84;
  undefined2 *p_word_buf_85;
  undefined2 *p_word_buf_86;
  undefined2 *p_word_buf_87;
  undefined2 *p_word_buf_88;
  undefined2 *p_word_buf_89;
  undefined2 *p_word_buf_90;
  undefined2 *p_word_buf_91;
  undefined2 *p_word_buf_92;
  undefined2 *p_word_buf_93;
  undefined2 *p_word_buf_94;
  undefined1 *p_word_buf_95;
  undefined2 *p_word_buf_96;
  undefined2 *p_word_buf_97;
  undefined2 *p_word_buf_98;
  undefined2 *p_word_buf_99;
  undefined2 *p_word_buf_100;
  undefined2 *p_word_buf_101;
  undefined2 *p_word_buf_102;
  int *p_int_buf_103;
  undefined2 *p_word_buf_104;
  undefined2 *p_word_buf_105;
  undefined1 *p_word_buf_106;
  int *p_int_buf_107;
  undefined1 *p_word_buf_108;
  undefined1 *p_word_buf_109;
  undefined2 *p_word_buf_110;
  undefined1 *p_word_buf_111;
  undefined2 *p_word_buf_112;
  undefined4 reg_esp;
  undefined2 *p_word_buf_113;
  undefined2 *p_word_buf_114;
  long long_val_116;
  uint word_val_117;
  int idx_val_118;
  uint word_val_119;
  uint word_val_120;
  undefined2 word_val_121;
  undefined4 reg_ebp;
  uint word_val_123;
  long long_val_122;
  undefined2 *p_word_buf_124;
  undefined2 *p_word_buf_125;
  undefined2 *p_word_buf_126;
  byte *p_byte_buf_127;
  undefined1 *p_word_buf_128;
  undefined1 *p_word_buf_129;
  uint *p_word_buf_130;
  uint *p_word_buf_131;
  undefined4 reg_esi;
  byte *p_byte_buf_132;
  uint *p_word_buf_133;
  byte *p_byte_buf_134;
  byte *p_byte_buf_135;
  undefined1 *p_word_buf_136;
  byte *p_byte_buf_137;
  byte *p_byte_buf_138;
  byte *p_byte_buf_139;
  undefined2 *p_word_buf_140;
  uint word_val_141;
  undefined1 *reg_edi;
  undefined2 saved_es;
  undefined2 saved_ss;
  undefined2 saved_ds;
  undefined2 reg_fs;
  undefined2 reg_gs;
  long reg_gs_offset;
  bool flag_b_142;
  bool flag_b_143;
  byte flags_af;
  bool flag_b_144;
  bool flag_b_145;
  byte flag_b_146;
  undefined2 *p_word_buf_83;
  int *p_int_buf_115;
  
  flag_b_146 = 0;
  idx_val_35 = (int)reg_ebx;
  idx_val_30 = (int)reg_esi;
  flag_b_7 = (byte)reg_eax;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  *(char *)(idx_val_35 + idx_val_30) = *(char *)(idx_val_35 + idx_val_30) + flag_b_7;
  p_char_buf_19 = (undefined1 *)reg_edi + 0x52;
  *p_char_buf_19 = *p_char_buf_19 + flag_b_7;
  idx_val_118 = (int)reg_edx;
  idx_val_37 = (int)reg_esp;
  *(int *)(idx_val_37 + -2) = idx_val_118;
  p_word_buf_136 = (undefined1 *)reg_edi + -1;
  *(int *)(idx_val_37 + -4) = idx_val_118;
  word_val_141 = (uint)((ulong)reg_esi >> 0x10);
  p_word_buf_124 = (undefined2 *)(idx_val_30 + -1);
  *(int *)(idx_val_37 + -6) = (int)reg_ebp;
  p_word_buf_113 = (undefined2 *)CONCAT22((int)((ulong)reg_esp >> 0x10),(undefined2 *)(idx_val_37 + -8));
  p_byte_buf_134 = (byte *)((int)p_word_buf_124 + idx_val_35 + 0x6f);
  flag_b_21 = (byte)(reg_edx >> 8);
  *p_byte_buf_134 = *p_byte_buf_134 & flag_b_21;
  word_val_117 = *(int *)((int)reg_ebp + 0x74) * 0x7265;
  word_val_13 = (undefined2)((ulong)reg_ebp >> 0x10);
  p_byte_buf_134 = (byte *)((int)p_word_buf_124 + word_val_117 + 0x6f);
  flag_b_8 = *p_byte_buf_134;
  *p_byte_buf_134 = *p_byte_buf_134 + (byte)reg_ebx;
  if (CARRY1(flag_b_8,(byte)reg_ebx)) {
    *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
    *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
    *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
    *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
    *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
    *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
    *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
    *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
    word_val_17 = reg_eax;
code_r0x0005495c:
    idx_val_118 = (int)reg_ebx;
    byte_code_10 = (char)word_val_17;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
code_r0x0005496a:
    idx_val_118 = (int)reg_ebx;
    byte_code_10 = (char)word_val_17;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    reg_edi = (undefined1 *)CONCAT22((int)((ulong)reg_edi >> 0x10),p_word_buf_136);
code_r0x0005491d:
    p_word_buf_113 = p_word_buf_113 + -1;
    *p_word_buf_113 = 0x74;
    idx_val_118 = (int)reg_ebx;
    byte_code_10 = (char)word_val_17;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(word_val_117 + (int)p_word_buf_124) = *(char *)(word_val_117 + (int)p_word_buf_124) + (char)(word_val_17 >> 8);
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    LOCK();
    word_val_14 = *(undefined2 *)(idx_val_118 + (int)p_word_buf_124);
    *(undefined2 *)(idx_val_118 + (int)p_word_buf_124) = (int)word_val_17;
    word_val_17 = CONCAT22((int)(word_val_17 >> 0x10),word_val_14);
    UNLOCK();
    p_char_buf_19 = (char *)(idx_val_118 + (int)p_word_buf_124);
    *p_char_buf_19 = *p_char_buf_19 + (char)word_val_14;
    if (*p_char_buf_19 != '\0') {
      p_word_buf_133 = p_word_buf_124 + 0x17;
      idx_val_118 = ((uint)p_word_buf_124 & 3) - (*p_word_buf_133 & 3);
      *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
      goto code_r0x00054981;
    }
code_r0x000549e3:
    word_val_25 = CONCAT22(word_val_13,word_val_117);
    idx_val_118 = (int)reg_ebx;
    byte_code_10 = (char)word_val_17;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
  }
  else {
    p_word_buf_133 = (uint *)((int)p_word_buf_124 + idx_val_35 + 0x20);
    idx_val_34 = (word_val_117 & 3) - (*p_word_buf_133 & 3);
    *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_34) * idx_val_34;
    p_word_buf_136[word_val_117] = p_word_buf_136[word_val_117] & flag_b_21;
    p_byte_buf_134 = (byte *)((int)p_word_buf_124 + word_val_117 + 0x31);
    *p_byte_buf_134 = *p_byte_buf_134 ^ flag_b_21;
    *(byte *)(idx_val_30 + 0x68) = *(byte *)(idx_val_30 + 0x68) & (byte)(reg_ecx >> 8);
    word_val_17 = CONCAT31((int3)(reg_eax >> 8),flag_b_7 - 0x20);
    idx_val_34 = idx_val_35 + 2;
    reg_ebx = CONCAT22((int)(reg_ebx >> 0x10),idx_val_34);
    p_word_buf_114 = p_word_buf_124;
    p_word_buf_124 = (undefined2 *)(idx_val_30 + 1);
    out(*p_word_buf_114,idx_val_118);
    if (SCARRY2(idx_val_35 + 1,1)) goto code_r0x0005496a;
    if (flag_b_7 < 0x20) goto code_r0x0005495c;
    p_word_buf_113 = p_word_buf_113 + -1;
    *p_word_buf_113 = 0x2074;
    p_word_buf_136[word_val_117 + 0x29] = p_word_buf_136[word_val_117 + 0x29] - (flag_b_7 - 0x20);
    p_word_buf_136[idx_val_34] = p_word_buf_136[idx_val_34] & flag_b_21;
    *(uint *)(p_word_buf_136 + idx_val_34) = *(uint *)(p_word_buf_136 + idx_val_34) ^ (uint)p_word_buf_136;
    *(byte *)(word_val_117 + 0x2c) = *(byte *)(word_val_117 + 0x2c) & (byte)reg_edx;
    *(byte *)(idx_val_35 + 0x74) = *(byte *)(idx_val_35 + 0x74) & flag_b_21;
    p_word_buf_124 = (undefined2 *)(*(int *)(idx_val_30 + 0x75) * 0x6e65);
    p_byte_buf_134 = (byte *)((int)p_word_buf_124 + word_val_117 + 0x79);
    *p_byte_buf_134 = *p_byte_buf_134 & (byte)(reg_eax >> 8);
    p_byte_buf_134 = (byte *)(idx_val_35 + 99);
    *p_byte_buf_134 = *p_byte_buf_134 & (byte)reg_edx;
    flag_b_8 = *p_byte_buf_134;
    word_val_3 = in(idx_val_118);
    *p_word_buf_136 = word_val_3;
    if (flag_b_8 != 0) {
      reg_edx = CONCAT22((int)(reg_edx >> 0x10),idx_val_118 + 1);
      goto code_r0x0005491d;
    }
    p_word_buf_133 = p_word_buf_124 + 0x17;
    idx_val_118 = ((uint)p_word_buf_124 & 3) - (*p_word_buf_133 & 3);
    *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
code_r0x00054981:
    idx_val_35 = (int)reg_ebx;
    p_word_buf_133 = (uint *)(idx_val_35 + 0x6d);
    idx_val_118 = (word_val_117 & 3) - (*p_word_buf_133 & 3);
    *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
    flag_b_7 = (byte)word_val_17;
    *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
    *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
    *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
    *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
    p_byte_buf_134 = (byte *)(idx_val_35 + (int)p_word_buf_124);
    flag_b_8 = *p_byte_buf_134;
    *p_byte_buf_134 = *p_byte_buf_134 + flag_b_7;
    word_val_14 = (undefined2)(reg_ecx >> 0x10);
    word_val_121 = (undefined2)(reg_ebx >> 0x10);
    word_val_27 = (undefined2)(word_val_17 >> 0x10);
    word_val_28 = (undefined2)(reg_edx >> 0x10);
    word_val_29 = (undefined2)((ulong)reg_edi >> 0x10);
    p_word_buf_38 = (undefined2 *)p_word_buf_113;
    word_val_16 = (undefined2)((ulong)p_word_buf_113 >> 0x10);
    if (CARRY1(flag_b_8,flag_b_7)) {
      *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
      *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
      *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
      *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
      *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
      *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
      *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
      *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
      *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
      *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
      *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
      *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
      *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
      *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
      *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
      *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
      *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
      *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
      *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
      *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
      *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + flag_b_7;
      reg_edi = (undefined1 *)CONCAT22(word_val_29,(undefined1 *)*p_word_buf_38);
      p_word_buf_124 = (undefined2 *)p_word_buf_38[1];
      word_val_25 = CONCAT22(word_val_13,p_word_buf_38[2]);
      reg_ebx = CONCAT22(word_val_121,p_word_buf_38[4]);
      reg_edx = CONCAT22(word_val_28,p_word_buf_38[5]);
      reg_ecx = CONCAT22(word_val_14,p_word_buf_38[6]);
      word_val_17 = CONCAT22(word_val_27,p_word_buf_38[7]);
      p_word_buf_113 = (undefined2 *)CONCAT22(word_val_16,p_word_buf_38 + 8);
    }
    else {
      byte_code_10 = (char)(reg_edx >> 8);
      *(char *)(idx_val_35 + 0x62) = *(char *)(idx_val_35 + 0x62) + byte_code_10;
      p_char_buf_19 = (undefined1 *)reg_edi + word_val_117 + 0x49;
      *p_char_buf_19 = *p_char_buf_19 + (char)reg_edx;
      p_byte_buf_137 = (undefined1 *)reg_edi + 1;
      p_byte_buf_134 = p_byte_buf_137;
      *p_byte_buf_134 = *p_byte_buf_134 & (byte)(word_val_17 >> 8);
      flag_b_7 = flag_b_7 | *(byte *)((int)p_word_buf_124 + idx_val_35 + -1);
      p_char_buf_19 = (char *)((int)p_word_buf_124 + idx_val_35 + -1);
      *p_char_buf_19 = *p_char_buf_19 + flag_b_7;
      p_char_buf_19 = (char *)((int)p_word_buf_124 + idx_val_35 + -1);
      *p_char_buf_19 = *p_char_buf_19 + flag_b_7;
      *(char *)(word_val_117 + 99) = *(char *)(word_val_117 + 99) + byte_code_10;
      word_val_12 = in((int)reg_edx);
      *(undefined2 *)p_byte_buf_137 = word_val_12;
      p_word_buf_133 = (uint *)((int)p_word_buf_124 + idx_val_35 + -1);
      idx_val_118 = (flag_b_7 & 3) - (*p_word_buf_133 & 3);
      *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
      flag_b_144 = p_word_buf_124 != (undefined2 *)0x0;
      p_word_buf_136 = (undefined1 *)*(undefined2 *)((int)p_word_buf_38 + -1);
      reg_edi = (undefined1 *)CONCAT22(word_val_29,p_word_buf_136);
      p_word_buf_124 = (undefined2 *)*(undefined2 *)((int)p_word_buf_38 + 1);
      idx_val_118 = *(int *)((int)p_word_buf_38 + 3);
      word_val_25 = CONCAT22(word_val_13,idx_val_118);
      reg_ebx = CONCAT22(word_val_121,*(undefined2 *)((int)p_word_buf_38 + 7));
      word_val_26 = *(undefined2 *)((int)p_word_buf_38 + 9);
      reg_edx = CONCAT22(word_val_28,word_val_26);
      word_val_22 = *(undefined2 *)((int)p_word_buf_38 + 0xb);
      reg_ecx = CONCAT22(word_val_14,word_val_22);
      word_val_12 = *(undefined2 *)((int)p_word_buf_38 + 0xd);
      word_val_17 = CONCAT22(word_val_27,word_val_12);
      p_word_buf_113 = (undefined2 *)CONCAT22(word_val_16,(undefined2 *)((int)p_word_buf_38 + 0xf));
      if (flag_b_144) {
        word_val_3 = in(word_val_26);
        *p_word_buf_136 = word_val_3;
        p_word_buf_136[0x73] = p_word_buf_136[0x73] & (byte)((uint)word_val_12 >> 8);
        p_byte_buf_134 = (byte *)(reg_gs_offset + CONCAT22(word_val_13,*(int *)(idx_val_118 + 0x20) * 0x7376) + 0x61
                           );
        *p_byte_buf_134 = *p_byte_buf_134 & (byte)((uint)word_val_22 >> 8);
        out(*(undefined1 *)p_word_buf_124,word_val_26);
        reg_edi = (undefined1 *)CONCAT22(word_val_29,(undefined1 *)*(undefined2 *)((int)p_word_buf_38 + 0xf));
        p_word_buf_124 = (undefined2 *)*(undefined2 *)((int)p_word_buf_38 + 0x11);
        word_val_117 = *(uint *)((int)p_word_buf_38 + 0x13);
        idx_val_118 = *(int *)((int)p_word_buf_38 + 0x17);
        reg_ebx = CONCAT22(word_val_121,idx_val_118);
        reg_edx = CONCAT22(word_val_28,*(undefined2 *)((int)p_word_buf_38 + 0x19));
        reg_ecx = CONCAT22(word_val_14,*(undefined2 *)((int)p_word_buf_38 + 0x1b));
        flag_b_8 = (byte)*(undefined2 *)((int)p_word_buf_38 + 0x1d) | *(byte *)(idx_val_118 + (int)p_word_buf_124);
        word_val_17 = CONCAT31((int3)(CONCAT22(word_val_27,*(undefined2 *)((int)p_word_buf_38 + 0x1d)) >> 8),flag_b_8);
        *(undefined2 *)((int)p_word_buf_38 + 0x1d) = (int)word_val_17;
        *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + flag_b_8;
        *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + flag_b_8;
        *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + flag_b_8;
        *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + flag_b_8;
        *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + flag_b_8;
        p_word_buf_113 = (undefined2 *)CONCAT22(word_val_16,(undefined2 *)((int)p_word_buf_38 + 0x1d));
        *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + flag_b_8;
        *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + flag_b_8;
        *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + flag_b_8;
        *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + flag_b_8;
        *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + flag_b_8;
        *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + flag_b_8;
        *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + flag_b_8;
        goto code_r0x000549e3;
      }
    }
  }
  idx_val_118 = (int)reg_ebx;
  flag_b_9 = (byte)word_val_17;
  *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + flag_b_9;
  *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + flag_b_9;
  *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + flag_b_9;
  *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + flag_b_9;
  *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + flag_b_9;
  idx_val_35 = (int)word_val_25;
  p_word_buf_136 = (undefined1 *)reg_edi;
  p_byte_buf_134 = p_word_buf_136 + idx_val_35 + 0x61;
  flag_b_8 = *p_byte_buf_134;
  flag_b_7 = *p_byte_buf_134;
  *p_byte_buf_134 = *p_byte_buf_134 + flag_b_9;
  word_val_13 = (undefined2)reg_edx;
  out(*(undefined1 *)p_word_buf_124,word_val_13);
  flag_b_21 = 9 < (flag_b_9 & 0xf) | flags_af;
  flag_b_8 = flag_b_9 + flag_b_21 * '\x06' + (0x99 < flag_b_9 || CARRY1(flag_b_8,flag_b_9)) * '`';
  word_val_18 = CONCAT31((int3)(word_val_17 >> 8),flag_b_8);
  word_val_29 = (undefined2)((ulong)reg_edi >> 0x10);
  word_val_14 = (undefined2)(word_val_25 >> 0x10);
  if (flag_b_8 == 0) {
    out(*(undefined1 *)(undefined2 *)((int)p_word_buf_124 + 1),word_val_13);
    p_word_buf_40 = (undefined2 *)p_word_buf_113;
    p_word_buf_128 = (undefined1 *)*p_word_buf_40;
    p_word_buf_136 = (undefined1 *)p_word_buf_40[1];
    word_val_25 = CONCAT22(word_val_14,p_word_buf_40[2]);
    reg_ebx = CONCAT22((int)(reg_ebx >> 0x10),p_word_buf_40[4]);
    reg_edx = CONCAT22((int)(reg_edx >> 0x10),p_word_buf_40[5]);
    reg_ecx = CONCAT22((int)(reg_ecx >> 0x10),p_word_buf_40[6]);
    word_val_18 = word_val_17 & 0xffff0000;
    p_word_buf_113 = (undefined2 *)CONCAT22((int)((ulong)p_word_buf_113 >> 0x10),p_word_buf_40 + 8);
code_r0x00054a39:
    idx_val_35 = (int)word_val_25;
    p_word_buf_39 = (undefined2 *)p_word_buf_113;
    word_val_14 = *p_word_buf_39;
    word_val_28 = (undefined2)((ulong)p_word_buf_113 >> 0x10);
    word_val_117 = (uint)(word_val_18 >> 0x10);
    word_val_18 = CONCAT22(word_val_117,word_val_14);
    word_val_25 = word_val_25 & 0xffff0000;
    flag_b_8 = (byte)((uint)word_val_14 >> 8);
    *(byte *)(idx_val_35 + 0x6b) = *(byte *)(idx_val_35 + 0x6b) & flag_b_8;
    word_val_27 = (undefined2)reg_edx;
    word_val_3 = in(word_val_27);
    *p_word_buf_128 = word_val_3;
    flag_b_7 = (byte)(reg_ecx >> 8);
    *(byte *)(idx_val_35 + 99) = *(byte *)(idx_val_35 + 99) & flag_b_7;
    reg_edi = (undefined1 *)CONCAT22(word_val_29,p_word_buf_128 + 3);
    word_val_13 = in(word_val_27);
    *(undefined2 *)(p_word_buf_128 + 1) = word_val_13;
    idx_val_118 = (int)reg_ebx;
    p_word_buf_136[idx_val_118] = p_word_buf_136[idx_val_118] + flag_b_8;
    byte_code_10 = (char)word_val_14;
    p_word_buf_136[idx_val_118] = p_word_buf_136[idx_val_118] + byte_code_10;
    p_word_buf_136[idx_val_118] = p_word_buf_136[idx_val_118] + byte_code_10;
    p_word_buf_136[idx_val_118] = p_word_buf_136[idx_val_118] + byte_code_10;
    p_word_buf_136[idx_val_118] = p_word_buf_136[idx_val_118] + byte_code_10;
    p_word_buf_136[idx_val_118] = p_word_buf_136[idx_val_118] + byte_code_10;
    *p_word_buf_39 = p_word_buf_39 + 1;
    p_word_buf_113 = (undefined2 *)CONCAT22(word_val_28,p_word_buf_39 + -1);
    p_word_buf_39[-1] = 0x7265;
    p_byte_buf_134 = p_word_buf_128 + 3 + idx_val_118 + 0x73;
    *p_byte_buf_134 = *p_byte_buf_134 & flag_b_7;
    p_byte_buf_134 = (byte *)(idx_val_35 + 0x71);
    *p_byte_buf_134 = *p_byte_buf_134 & flag_b_7;
    if (*p_byte_buf_134 == 0) {
      p_word_buf_136[0x6f] = p_word_buf_136[0x6f] & (byte)reg_edx;
code_r0x00054a88:
      p_word_buf_41 = (undefined2 *)p_word_buf_113;
      word_val_29 = (undefined2)((ulong)reg_edi >> 0x10);
      p_byte_buf_137 = (byte *)*p_word_buf_41;
      word_val_121 = (undefined2)((ulong)p_word_buf_113 >> 0x10);
      p_word_buf_125 = (undefined2 *)p_word_buf_41[1];
      word_val_117 = p_word_buf_41[2];
      word_val_25 = CONCAT22((int)(word_val_25 >> 0x10),word_val_117);
      word_val_28 = (undefined2)(reg_ebx >> 0x10);
      idx_val_35 = p_word_buf_41[4];
      reg_ebx = CONCAT22(word_val_28,idx_val_35);
      word_val_27 = p_word_buf_41[5];
      reg_edx = CONCAT22((int)(reg_edx >> 0x10),word_val_27);
      word_val_14 = (undefined2)(reg_ecx >> 0x10);
      word_val_13 = p_word_buf_41[7];
      word_val_18 = CONCAT22((int)(word_val_18 >> 0x10),word_val_13);
      p_word_buf_113 = (undefined2 *)CONCAT22(word_val_121,p_word_buf_41 + 8);
      p_word_buf_124 = p_word_buf_125 + 1;
      out(*p_word_buf_125,word_val_27);
      idx_val_118 = (int)CONCAT31((int3)(CONCAT22(word_val_14,p_word_buf_41[6]) >> 8),
                              (byte)p_word_buf_41[6] | *(byte *)(word_val_117 + (int)p_word_buf_124)) + -1;
      reg_ecx = CONCAT22(word_val_14,idx_val_118);
      if (idx_val_118 != 0) {
        idx_val_118 = *(int *)(p_byte_buf_137 + word_val_117 + 0x20);
        p_word_buf_133 = (uint *)(idx_val_35 + 0x6d);
        idx_val_35 = (word_val_117 & 3) - (*p_word_buf_133 & 3);
        *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_35) * idx_val_35;
        word_val_13 = in(word_val_27);
        *(undefined2 *)p_byte_buf_137 = word_val_13;
        p_word_buf_136 = (undefined1 *)(idx_val_118 * 0x6572) + 1;
        out(*(undefined1 *)(idx_val_118 * 0x6572),word_val_27);
        goto code_r0x00054a9c;
      }
      flag_b_8 = (byte)((uint)word_val_27 >> 8);
      *(byte *)(idx_val_35 + (int)p_word_buf_124) = *(byte *)(idx_val_35 + (int)p_word_buf_124) ^ flag_b_8;
      word_val_17 = CONCAT31((int3)(word_val_18 >> 8),(char)word_val_13 + -0x30);
      *(byte *)(idx_val_35 + (int)p_word_buf_124) = *(byte *)(idx_val_35 + (int)p_word_buf_124) ^ flag_b_8;
      p_byte_buf_134 = (byte *)((int)p_word_buf_124 + word_val_117 + 0x79);
      *p_byte_buf_134 = *p_byte_buf_134 & (byte)((uint)word_val_13 >> 8);
      word_val_18 = word_val_17;
      if (*p_byte_buf_134 != 0) goto code_r0x00054ade;
      idx_val_35 = idx_val_35 + 1;
      reg_ebx = CONCAT22(word_val_28,idx_val_35);
      idx_val_46 = *(int *)(word_val_117 + 0x79) * 0x4320;
      *(int *)(idx_val_46 + -2) = idx_val_35;
      reg_ecx = CONCAT22(word_val_14,*(undefined2 *)(idx_val_46 + -2));
      p_word_buf_114 = (undefined2 *)CONCAT22(word_val_121,(undefined2 *)(idx_val_46 + -2));
      *(int *)(idx_val_46 + -2) = idx_val_35;
      *(byte *)((int)p_word_buf_125 + 0x71) = *(byte *)((int)p_word_buf_125 + 0x71) & flag_b_8;
      p_byte_buf_134 = p_byte_buf_137 + word_val_117 + 0x68;
      flag_b_142 = false;
      *p_byte_buf_134 = *p_byte_buf_134 & flag_b_8;
      flag_b_144 = *p_byte_buf_134 == 0;
      p_word_buf_125 = p_word_buf_124;
code_r0x00054b31:
      p_word_buf_140 = p_word_buf_125 + 1;
      out(*p_word_buf_125,(int)reg_edx);
      if (flag_b_142 || flag_b_144) {
        p_word_buf_124 = (undefined2 *)((int)p_word_buf_125 + 3);
        goto code_r0x00054b35;
      }
      if (flag_b_144) {
        p_word_buf_48 = (undefined2 *)p_word_buf_114;
        p_byte_buf_137 = (byte *)*p_word_buf_48;
        p_word_buf_140 = (undefined2 *)p_word_buf_48[1];
        word_val_25 = CONCAT22((int)(word_val_25 >> 0x10),p_word_buf_48[2]);
        reg_ebx = CONCAT22((int)(reg_ebx >> 0x10),p_word_buf_48[4]);
        reg_edx = CONCAT22((int)(reg_edx >> 0x10),p_word_buf_48[5]);
        reg_ecx = CONCAT22((int)(reg_ecx >> 0x10),p_word_buf_48[6]);
        word_val_18 = CONCAT22((int)(word_val_17 >> 0x10),p_word_buf_48[7]);
        p_word_buf_114 = (undefined2 *)CONCAT22((int)((ulong)p_word_buf_114 >> 0x10),p_word_buf_48 + 8);
        flag_b_144 = true;
        goto code_r0x00054b57;
      }
    }
    else {
      out(*p_word_buf_136,word_val_27);
      out(*(undefined2 *)(p_word_buf_136 + 1),word_val_27);
      p_byte_buf_137 = (byte *)p_word_buf_39[-1];
      reg_ebx = reg_ebx & 0xffff0000;
      reg_edx = reg_edx & 0xffff0000;
      reg_ecx = reg_ecx & 0xffff0000;
      word_val_17 = (ulong)word_val_117 << 0x10;
      p_word_buf_114 = (undefined2 *)CONCAT22(word_val_28,p_word_buf_39 + 7);
code_r0x00054ace:
      p_word_buf_133 = (uint *)(p_byte_buf_137 + 0x20);
      p_word_buf_44 = (undefined2 *)p_word_buf_114;
      idx_val_118 = ((uint)p_word_buf_44 & 3) - (*p_word_buf_133 & 3);
      *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
      p_byte_buf_137 = (byte *)*p_word_buf_44;
      word_val_14 = (undefined2)((ulong)p_word_buf_114 >> 0x10);
      p_word_buf_124 = (undefined2 *)p_word_buf_44[1];
      word_val_27 = (undefined2)(word_val_25 >> 0x10);
      word_val_25 = CONCAT22(word_val_27,p_word_buf_44[2]);
      reg_ebx = CONCAT22((int)(reg_ebx >> 0x10),p_word_buf_44[4]);
      reg_edx = CONCAT22((int)(reg_edx >> 0x10),p_word_buf_44[5]);
      reg_ecx = CONCAT22((int)(reg_ecx >> 0x10),p_word_buf_44[6]);
      word_val_13 = p_word_buf_44[7];
      word_val_17 = CONCAT22((int)(word_val_17 >> 0x10),word_val_13);
      p_word_buf_114 = (undefined2 *)CONCAT22(word_val_14,p_word_buf_44 + 8);
      if (0 < idx_val_118) goto code_r0x00054b35;
      word_val_25 = CONCAT22(word_val_27,*(int *)((int)p_word_buf_124 + 0x61) * 0x6c62);
      flag_b_8 = *(byte *)(p_word_buf_44[4] + (int)p_word_buf_124);
      p_word_buf_113 = (undefined2 *)CONCAT22(word_val_14,p_word_buf_44 + 7);
      p_word_buf_44[7] = p_word_buf_44 + 8;
      word_val_18 = CONCAT31((int3)(word_val_17 >> 8),(byte)word_val_13 | flag_b_8);
code_r0x00054ade:
      p_word_buf_114 = (undefined2 *)CONCAT22((int)((ulong)p_word_buf_113 >> 0x10),(undefined2 *)p_word_buf_113 + -1);
      ((undefined2 *)p_word_buf_113)[-1] = 0x7265;
      p_byte_buf_137[(int)reg_ebx + 0x72] = p_byte_buf_137[(int)reg_ebx + 0x72] & (byte)(word_val_18 >> 8);
      p_byte_buf_134 = (byte *)((int)word_val_25 + 0x6f);
      *p_byte_buf_134 = *p_byte_buf_134 & (byte)(reg_ecx >> 8);
      if (*p_byte_buf_134 == 0) {
        word_val_120 = (uint)(reg_edx >> 0x10);
        word_val_117 = (uint)(word_val_18 >> 0x10);
        goto code_r0x00054b0d;
      }
      out(*(undefined1 *)p_word_buf_124,(int)reg_edx);
      p_word_buf_140 = (undefined2 *)((int)p_word_buf_124 + 3);
      out(*(undefined2 *)((int)p_word_buf_124 + 1),(int)reg_edx);
      flag_b_144 = false;
code_r0x00054b57:
      if (!flag_b_144) goto code_r0x00054b59;
code_r0x00054bc2:
      reg_ebx = CONCAT22((int)(reg_ebx >> 0x10),(int)reg_ebx + 1);
      p_word_buf_114 = (undefined2 *)((ulong)p_word_buf_114 & 0xffff0000);
code_r0x00054bbf:
      p_char_buf_19 = (char *)((int)reg_ebx + (int)p_word_buf_140);
      *p_char_buf_19 = *p_char_buf_19 + (char)word_val_18;
      p_byte_buf_137[(int)word_val_25 + 0x44] = p_byte_buf_137[(int)word_val_25 + 0x44] + (char)word_val_18;
      word_val_17 = CONCAT22((int)(word_val_18 >> 0x10),(int)word_val_18 + -0x6f52);
      p_byte_buf_134 = p_byte_buf_137;
      p_byte_buf_137 = p_byte_buf_137 + 2;
      word_val_13 = in((int)reg_edx);
      *(undefined2 *)p_byte_buf_134 = word_val_13;
    }
    p_byte_buf_134 = (byte *)((int)word_val_25 + 0x65);
    *p_byte_buf_134 = *p_byte_buf_134 & (byte)reg_edx;
    word_val_25 = CONCAT22((int)(word_val_25 >> 0x10),*(int *)((int)reg_ebx + 0x6e) * 0x3120);
    p_byte_buf_137[0x2e] = p_byte_buf_137[0x2e] ^ (byte)(word_val_17 >> 8);
    word_val_18 = CONCAT31((int3)(word_val_17 >> 8),(byte)word_val_17 | *(byte *)((int)reg_ebx + (int)p_word_buf_140));
code_r0x00054bda:
    *(char *)0x5c2e = *(char *)0x5c2e + (char)(reg_ecx >> 8);
    p_byte_buf_134 = (byte *)CONCAT22(word_val_29,p_byte_buf_137 + 1);
    flag_b_8 = in((int)reg_edx);
    *p_byte_buf_137 = flag_b_8;
    p_word_buf_5 = (undefined1 *)((long)*(int *)((int)reg_ebx + 0x68) * 0x5c74);
    word_val_16 = (undefined2)((ulong)p_word_buf_114 >> 0x10);
    p_int_buf_51 = (int *)p_word_buf_5;
    if ((undefined1 *)(long)(int)p_int_buf_51 == p_word_buf_5) {
code_r0x00054c4e:
      word_val_25 = CONCAT22((int)(word_val_25 >> 0x10),(int)word_val_25 + -1);
      word_val_14 = (undefined2)reg_edx;
      *(undefined2 *)((int)p_int_buf_51 + -2) = word_val_14;
      word_val_13 = *(undefined2 *)((int)p_int_buf_51 + -2);
      p_byte_buf_135 = (byte *)p_byte_buf_134 + 0x51;
      *p_byte_buf_135 = *p_byte_buf_135 & (byte)word_val_18;
      *(undefined2 *)((int)p_int_buf_51 + -2) = word_val_14;
      p_byte_buf_134 = (byte *)CONCAT22((int)((ulong)p_byte_buf_134 >> 0x10),(byte *)p_byte_buf_134 + -2);
      *(undefined2 *)((int)p_int_buf_51 + -4) = word_val_14;
      reg_ecx = CONCAT22((int)(reg_ecx >> 0x10),word_val_13) & 0xffff00ff;
      word_val_18 = word_val_18 & 0xffff0000;
      *(int *)((int)p_int_buf_51 + -6) = (int)p_word_buf_140;
      p_int_buf_51 = (int *)((int)p_int_buf_51 + -6);
    }
    word_val_117 = (uint)(word_val_18 >> 0x10);
    *(undefined2 *)((int)p_int_buf_51 + -2) = (int)reg_edx;
    *(undefined1 **)(undefined1 *)((int)p_int_buf_51 + -4) = (undefined1 *)((int)p_int_buf_51 + -2);
    *(undefined2 *)((int)p_int_buf_51 + -6) = (int)word_val_25;
    p_word_buf_114 = (undefined2 *)CONCAT22(word_val_16,(undefined2 *)((int)p_int_buf_51 + -7));
    ((byte *)p_byte_buf_134)[0x45] = ((byte *)p_byte_buf_134)[0x45] & (byte)reg_ecx;
code_r0x00054c68:
    idx_val_35 = (int)word_val_25;
    p_byte_buf_137 = (byte *)p_byte_buf_134;
    p_byte_buf_134 = (byte *)CONCAT22((int)((ulong)p_byte_buf_134 >> 0x10),p_byte_buf_137 + -1);
    ((undefined2 *)p_word_buf_114)[-1] = (int)reg_edx;
    idx_val_118 = ((undefined2 *)p_word_buf_114)[-1];
    p_byte_buf_135 = p_byte_buf_137 + -1 + idx_val_35 + 0x4f;
    *p_byte_buf_135 = *p_byte_buf_135 & (byte)reg_edx;
    reg_ebx = CONCAT22((int)(reg_ebx >> 0x10),(int)reg_ebx + 1);
    flag_b_8 = (byte)((uint)(idx_val_118 + 1) >> 8);
    *(byte *)(idx_val_35 + (int)p_word_buf_140) = *(byte *)(idx_val_35 + (int)p_word_buf_140) & flag_b_8;
    reg_ecx = (ulong)CONCAT21((int)(reg_ecx >> 0x10),flag_b_8 - *(char *)(idx_val_35 + (int)p_word_buf_140)) << 8;
code_r0x00054c76:
    reg_ecx = reg_ecx & 0xffffff00;
    p_word_buf_52 = (undefined2 *)p_word_buf_114;
    p_word_buf_114 = (undefined2 *)CONCAT22((int)((ulong)p_word_buf_114 >> 0x10),p_word_buf_52 + -1);
    p_word_buf_52[-1] = p_word_buf_52;
code_r0x00054c79:
    p_word_buf_53 = (undefined2 *)p_word_buf_114;
    word_val_14 = (undefined2)((ulong)p_word_buf_114 >> 0x10);
    p_int_buf_115 = (int *)CONCAT22(word_val_14,p_word_buf_53 + -1);
    p_word_buf_53[-1] = 0x7265;
    flag_b_8 = (byte)(reg_ecx >> 8);
    ((byte *)p_byte_buf_134)[(int)reg_ebx + 0x73] = ((byte *)p_byte_buf_134)[(int)reg_ebx + 0x73] & flag_b_8;
    p_byte_buf_135 = (byte *)((int)word_val_25 + 0x6f);
    *p_byte_buf_135 = *p_byte_buf_135 & flag_b_8;
    if (*p_byte_buf_135 == 0) {
code_r0x00054ca7:
      *(byte *)((int)p_word_buf_140 + 0x6f) = *(byte *)((int)p_word_buf_140 + 0x6f) & (byte)reg_edx;
      word_val_120 = (uint)(reg_ecx >> 0x10);
      p_int_buf_54 = (int *)p_int_buf_115;
      word_val_33 = (uint)((ulong)p_byte_buf_134 >> 0x10);
      p_byte_buf_137 = (byte *)*p_int_buf_54;
      p_byte_buf_134 = (byte *)CONCAT22(word_val_33,p_byte_buf_137);
      word_val_28 = (undefined2)((ulong)p_int_buf_115 >> 0x10);
      word_val_121 = (undefined2)(word_val_25 >> 0x10);
      word_val_119 = p_int_buf_54[2];
      word_val_25 = CONCAT22(word_val_121,word_val_119);
      word_val_13 = (undefined2)(reg_ebx >> 0x10);
      idx_val_35 = p_int_buf_54[4];
      reg_ebx = CONCAT22(word_val_13,idx_val_35);
      word_val_27 = (undefined2)(reg_edx >> 0x10);
      word_val_29 = p_int_buf_54[5];
      reg_edx = CONCAT22(word_val_27,word_val_29);
      word_val_14 = p_int_buf_54[7];
      p_word_buf_124 = (undefined2 *)p_int_buf_54[1] + 1;
      out(*(undefined2 *)p_int_buf_54[1],word_val_29);
      idx_val_118 = (int)CONCAT31((int3)(CONCAT22(word_val_120,p_int_buf_54[6]) >> 8),
                              (byte)p_int_buf_54[6] | *(byte *)(word_val_119 + (int)p_word_buf_124)) + -1;
      word_val_17 = CONCAT22(word_val_120,idx_val_118);
      flag_b_8 = (byte)((uint)word_val_29 >> 8);
      if (idx_val_118 != 0) {
        idx_val_118 = *(int *)(p_byte_buf_137 + word_val_119 + 0x20);
        p_word_buf_133 = (uint *)(idx_val_35 + 0x6d);
        idx_val_35 = (word_val_119 & 3) - (*p_word_buf_133 & 3);
        *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_35) * idx_val_35;
        word_val_14 = in(word_val_29);
        *(undefined2 *)p_byte_buf_137 = word_val_14;
        out(*(undefined1 *)(idx_val_118 * 0x6572),word_val_29);
        p_byte_buf_135 = (undefined1 *)(idx_val_118 * 0x6572) + 0x69;
        *p_byte_buf_135 = *p_byte_buf_135 & flag_b_8;
        p_byte_buf_137 = (byte *)p_int_buf_54[8];
        p_byte_buf_134 = (byte *)CONCAT22(word_val_33,p_byte_buf_137);
        p_word_buf_125 = (undefined2 *)p_int_buf_54[9];
        word_val_25 = CONCAT22(word_val_121,p_int_buf_54[10]);
        idx_val_118 = p_int_buf_54[0xc];
        reg_ebx = CONCAT22(word_val_13,idx_val_118);
        word_val_29 = p_int_buf_54[0xd];
        reg_edx = CONCAT22(word_val_27,word_val_29);
        reg_ecx = CONCAT22(word_val_120,p_int_buf_54[0xe]);
        word_val_14 = p_int_buf_54[0xf];
        p_int_buf_115 = (int *)CONCAT22(word_val_28,p_int_buf_54 + 0x10);
        if (*p_byte_buf_135 == 0) {
          p_word_buf_124 = p_word_buf_125 + 1;
          out(*p_word_buf_125,word_val_29);
          p_byte_buf_135 = (byte *)(p_int_buf_54[10] + 0x72);
          *p_byte_buf_135 = *p_byte_buf_135 & ((byte)((uint)word_val_14 >> 8) | *(byte *)((int)p_word_buf_125 + 0x69));
          goto code_r0x00054d59;
        }
        if ((char)*p_byte_buf_135 < '\0') {
          p_int_buf_4 = (int *)((long)*(int *)(idx_val_118 + (int)p_word_buf_125) * 0x73);
          p_int_buf_55 = (int *)p_int_buf_4;
          p_int_buf_115 = (int *)CONCAT22(word_val_28,p_int_buf_55);
          flag_b_144 = (int *)(long)(int)p_int_buf_55 != p_int_buf_4;
          if (!flag_b_144) goto code_r0x00054cf2;
        }
        else {
          p_byte_buf_137[0x65] = p_byte_buf_137[0x65] & (byte)((uint)p_int_buf_54[0xe] >> 8);
          word_val_16 = in(word_val_29);
          *(undefined2 *)p_byte_buf_137 = word_val_16;
          out(*p_word_buf_125,word_val_29);
          p_byte_buf_137[idx_val_118 + 0x78] = p_byte_buf_137[idx_val_118 + 0x78] & (byte)((uint)word_val_14 >> 8);
          p_byte_buf_134 = (byte *)((ulong)word_val_33 << 0x10);
          p_word_buf_125 = (undefined2 *)p_int_buf_54[0x11];
          reg_edx = CONCAT22(word_val_27,p_int_buf_54[0x15]);
          p_int_buf_115 = (int *)CONCAT22(word_val_28,p_int_buf_54 + 0x18);
          word_val_25 = CONCAT22(word_val_121,*(int *)((int)p_word_buf_125 + 0x61) * 0x6c62);
          *(byte *)((int)p_word_buf_125 + 0x6f) =
               *(byte *)((int)p_word_buf_125 + 0x6f) & (byte)((uint)p_int_buf_54[0x15] >> 8);
        }
        goto code_r0x00054d53;
      }
      p_int_buf_115 = (int *)CONCAT22(word_val_28,p_int_buf_54 + 8);
      *(byte *)(idx_val_35 + (int)p_word_buf_124) = *(byte *)(idx_val_35 + (int)p_word_buf_124) ^ flag_b_8;
      p_char_buf_19 = (char *)(CONCAT22(word_val_117,word_val_14) & 0xffffff00);
      *(byte *)(idx_val_35 + (int)p_word_buf_124) = *(byte *)(idx_val_35 + (int)p_word_buf_124) ^ flag_b_8;
      p_byte_buf_135 = (byte *)((int)p_word_buf_124 + word_val_119 + 0x79);
      *p_byte_buf_135 = *p_byte_buf_135 & (byte)((uint)word_val_14 >> 8);
      if (*p_byte_buf_135 != 0) {
        *(undefined2 *)(word_val_119 + (int)p_word_buf_124) = *(undefined2 *)(word_val_119 + (int)p_word_buf_124);
        *(undefined1 *)(word_val_119 + (int)p_word_buf_124) = *(undefined1 *)(word_val_119 + (int)p_word_buf_124);
        p_byte_buf_137[0x45] = 0;
        goto code_r0x00054d0c;
      }
      if (-1 < (char)*p_byte_buf_135) {
        p_byte_buf_135 = (byte *)((int)p_word_buf_124 + word_val_119 + 0x65);
        *p_byte_buf_135 = *p_byte_buf_135 & flag_b_8;
        goto code_r0x00054d65;
      }
      p_byte_buf_134 = (byte *)CONCAT22(word_val_33,(byte *)p_int_buf_54[8]);
      p_byte_buf_137 = (byte *)p_int_buf_54[9];
      word_val_25 = CONCAT22(word_val_121,p_int_buf_54[10]);
      reg_ebx = CONCAT22(word_val_13,p_int_buf_54[0xc]);
      reg_edx = CONCAT22(word_val_27,p_int_buf_54[0xd]);
      word_val_17 = CONCAT22(word_val_120,p_int_buf_54[0xe]);
      p_char_buf_19 = (char *)CONCAT22(word_val_117,(char *)p_int_buf_54[0xf]);
      p_int_buf_115 = (int *)CONCAT22(word_val_28,p_int_buf_54 + 0x10);
code_r0x00054dab:
      p_byte_buf_135 = p_byte_buf_137 + (int)reg_ebx + 0x72;
      *p_byte_buf_135 = *p_byte_buf_135 & (byte)(reg_edx >> 8);
      flag_b_144 = *p_byte_buf_135 == 0;
code_r0x00054dae:
      p_byte_buf_138 = p_byte_buf_137 + 2;
      p_byte_buf_132 = (byte *)CONCAT22(word_val_141,p_byte_buf_138);
      word_val_13 = (undefined2)reg_edx;
      out(*(undefined2 *)p_byte_buf_137,word_val_13);
      word_val_119 = (uint)((ulong)p_int_buf_115 >> 0x10);
      if (flag_b_144) {
        p_int_buf_64 = (int *)p_int_buf_115;
        p_int_buf_65 = p_int_buf_64 + -1;
        p_int_buf_64[-1] = (int)p_int_buf_64;
        out(*(undefined2 *)p_byte_buf_138,word_val_13);
        goto code_r0x00054e1e;
      }
      word_val_33 = (uint)word_val_25;
      p_byte_buf_135 = p_byte_buf_138 + word_val_33 + 0x65;
      *p_byte_buf_135 = *p_byte_buf_135 & (byte)reg_edx;
      word_val_120 = (uint)(word_val_25 >> 0x10);
      word_val_117 = (uint)((ulong)p_byte_buf_134 >> 0x10);
      if (*p_byte_buf_135 == 0) {
        *p_char_buf_19 = *p_char_buf_19 + (char)p_char_buf_19;
        goto code_r0x00054e30;
      }
      p_byte_buf_137[0x6a] = p_byte_buf_137[0x6a] & (byte)(reg_edx >> 8);
      p_byte_buf_135 = p_byte_buf_137 + 0x67;
      *p_byte_buf_135 = *p_byte_buf_135 & (byte)reg_edx;
      flag_b_144 = (char)*p_byte_buf_135 < '\0';
      idx_val_30 = (int)reg_ebx;
      p_word_buf_133 = (uint *)(p_byte_buf_138 + idx_val_30 + 0x6e);
      idx_val_35 = (word_val_33 & 3) - (*p_word_buf_133 & 3);
      *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_35) * idx_val_35;
      p_byte_buf_139 = (byte *)p_byte_buf_134;
      idx_val_118 = *(int *)(p_byte_buf_139 + word_val_33 + 0x61);
      idx_val_60 = (int)((long)idx_val_118 * 0x206c);
      p_int_buf_115 = (int *)CONCAT22(word_val_119,(int *)(idx_val_60 + -2));
      *(int *)(idx_val_60 + -2) = idx_val_30;
      if (0 >= idx_val_35) {
code_r0x00054e40:
        p_int_buf_67 = (int *)p_int_buf_115;
        p_int_buf_67[-1] = 0x5c67;
        idx_val_118 = (int)word_val_25;
        p_byte_buf_137 = (byte *)p_byte_buf_132;
        byte_code_10 = (char)(word_val_17 >> 8);
        p_byte_buf_137[idx_val_118] = p_byte_buf_137[idx_val_118] + byte_code_10;
        flag_b_8 = p_byte_buf_137[idx_val_118];
        p_byte_buf_137[0x49] = p_byte_buf_137[0x49] & (byte)p_char_buf_19;
        p_int_buf_115 = (int *)CONCAT22((int)((ulong)p_int_buf_115 >> 0x10),p_int_buf_67 + -2);
        p_int_buf_67[-2] = (int)reg_ebx;
        ((byte *)p_byte_buf_134)[idx_val_118 + 0x50] = ((byte *)p_byte_buf_134)[idx_val_118 + 0x50] & (byte)reg_edx;
        word_val_24 = reg_ebx & 0xffff0000;
        word_val_29 = (undefined2)(word_val_25 >> 0x10);
        p_byte_buf_137[idx_val_118 + 1] =
             p_byte_buf_137[idx_val_118 + 1] & (byte)((uint)(CONCAT11(byte_code_10 - flag_b_8,(char)word_val_17) + 1) >> 8);
        word_val_17 = word_val_17 & 0xffff0000;
        p_char_buf_20 = (char *)((ulong)p_char_buf_19 & 0xffff0073);
        flag_b_144 = false;
        flag_b_142 = ((ulong)p_char_buf_19 & 0x73) == 0;
        word_val_18 = reg_edx;
        goto code_r0x00054e5e;
      }
      if ((long)idx_val_60 != (long)idx_val_118 * 0x206c) goto code_r0x00054e3e;
      p_byte_buf_134 = (byte *)CONCAT22(word_val_117,p_byte_buf_139 + 2);
      word_val_14 = in(word_val_13);
      *(undefined2 *)p_byte_buf_139 = word_val_14;
      p_byte_buf_132 = (byte *)CONCAT22(word_val_141,p_byte_buf_137 + 3);
      out(*p_byte_buf_138,word_val_13);
      p_byte_buf_135 = p_byte_buf_139 + 2 + idx_val_30 + 0x6e;
      *p_byte_buf_135 = *p_byte_buf_135 + (char)(word_val_17 >> 8);
      flag_b_8 = *p_byte_buf_135;
      flag_b_7 = *p_byte_buf_135;
code_r0x00054dfc:
      p_int_buf_61 = (int *)p_int_buf_115;
      p_byte_buf_135 = p_byte_buf_134;
      if (flag_b_7 == 0) {
        p_word_buf_124 = (undefined2 *)*p_int_buf_61;
        word_val_119 = (uint)((ulong)p_int_buf_115 >> 0x10);
      }
      else {
        word_val_141 = (uint)((ulong)p_byte_buf_132 >> 0x10);
        out(*(undefined2 *)(byte *)p_byte_buf_132,(int)reg_edx);
        if (-1 < (char)flag_b_8) {
          p_byte_buf_135 = (byte *)p_byte_buf_132 + 0x6a;
          *p_byte_buf_135 = *p_byte_buf_135 + (char)reg_edx;
          flag_b_8 = *p_byte_buf_135;
          flag_b_144 = *p_byte_buf_135 == 0;
          p_byte_buf_134 = (byte *)((ulong)p_byte_buf_134 & 0xffff0000);
          p_word_buf_136 = (undefined1 *)p_int_buf_61[1];
          word_val_25 = word_val_25 & 0xffff0000;
          reg_ebx = CONCAT22((int)(reg_ebx >> 0x10),p_int_buf_61[4]);
          reg_edx = CONCAT22((int)(reg_edx >> 0x10),p_int_buf_61[5]);
          word_val_17 = CONCAT22((int)(word_val_17 >> 0x10),p_int_buf_61[6]);
          p_char_buf_19 = (char *)CONCAT22((int)((ulong)p_char_buf_19 >> 0x10),(char *)p_int_buf_61[7]);
          p_int_buf_115 = (int *)((ulong)p_int_buf_115 & 0xffff0000);
          goto code_r0x00054e07;
        }
        p_word_buf_124 = (undefined2 *)*p_int_buf_115;
        word_val_119 = (uint)((ulong)(p_int_buf_115 + 1) >> 0x10);
        p_byte_buf_132 = (byte *)((ulong)p_byte_buf_132 & 0xffff0000);
      }
code_r0x00054e67:
      p_word_buf_124[-1] = 0x5c67;
      p_byte_buf_2 = (byte *)0x5c2e;
      flag_b_8 = *p_byte_buf_2;
      flag_b_7 = (byte)(word_val_17 >> 8);
      *p_byte_buf_2 = *p_byte_buf_2 + flag_b_7;
      p_byte_buf_134 = (byte *)((ulong)p_byte_buf_135 & 0xffff0000);
      word_val_141 = (uint)((ulong)p_byte_buf_134 >> 0x10);
      word_val_117 = (uint)((ulong)p_byte_buf_135 >> 0x10);
      p_byte_buf_132 = (byte *)CONCAT22((int)((ulong)p_byte_buf_132 >> 0x10),(byte *)*p_word_buf_124);
      idx_val_118 = p_word_buf_124[1];
      idx_val_35 = p_word_buf_124[3];
      reg_ebx = CONCAT22((int)(reg_ebx >> 0x10),idx_val_35);
      word_val_33 = (uint)(reg_edx >> 0x10);
      reg_edx = CONCAT22(word_val_33,p_word_buf_124[4]);
      word_val_13 = (undefined2)(word_val_17 >> 0x10);
      word_val_17 = CONCAT22(word_val_13,p_word_buf_124[5]);
      p_char_buf_19 = (char *)CONCAT22((int)((ulong)p_char_buf_19 >> 0x10),(char *)p_word_buf_124[6]);
      p_int_buf_51 = p_word_buf_124 + 7;
      p_word_buf_125 = p_word_buf_124 + 7;
      p_int_buf_70 = p_word_buf_124 + 7;
      flag_b_9 = (byte)((uint)p_word_buf_124[4] >> 8);
      if (*p_byte_buf_2 == 0) {
        if (CARRY1(flag_b_8,flag_b_7)) {
          *(char *)(idx_val_35 + 0x2b) = *(char *)(idx_val_35 + 0x2b) + flag_b_9;
          goto code_r0x00054ed0;
        }
        word_val_17 = CONCAT22(word_val_13,p_word_buf_124[5] + -1);
        word_val_117 = word_val_141;
      }
      else {
        if (-1 < (char)*p_byte_buf_2) {
          p_int_buf_68 = p_word_buf_124 + 6;
          p_word_buf_124[6] = 0x5c67;
          p_byte_buf_135 = (byte *)(idx_val_35 + 0x2b);
          flag_b_143 = CARRY1(*p_byte_buf_135,flag_b_9);
          *p_byte_buf_135 = *p_byte_buf_135 + flag_b_9;
          flag_b_145 = (char)*p_byte_buf_135 < '\0';
          flag_b_144 = *p_byte_buf_135 == 0;
          goto code_r0x00054e80;
        }
        p_word_buf_125 = p_word_buf_124 + 7;
        if (CARRY1(flag_b_8,flag_b_7)) goto code_r0x00054ed0;
code_r0x00054f07:
        ((byte *)p_byte_buf_132)[idx_val_118] = ((byte *)p_byte_buf_132)[idx_val_118] + (char)(word_val_17 >> 8);
        p_int_buf_70 = p_int_buf_51;
        word_val_117 = word_val_141;
      }
code_r0x00054f01:
      word_val_33 = (uint)(reg_edx >> 0x10);
      p_byte_buf_137 = (byte *)p_byte_buf_132;
      idx_val_118 = (int)*(undefined4 *)(p_byte_buf_137 + 0x65) * 0x3673;
      flag_b_8 = p_byte_buf_137[idx_val_118];
      *(byte *)(idx_val_118 + 0x49) = *(byte *)(idx_val_118 + 0x49) & (byte)p_char_buf_19;
      p_word_buf_124 = (undefined2 *)((int)p_int_buf_70 + -3);
      *(undefined2 *)((int)p_int_buf_70 + -3) = (int)reg_ebx;
      p_byte_buf_137[idx_val_118 + 1] = p_byte_buf_137[idx_val_118 + 1] & (char)(word_val_17 >> 8) - flag_b_8;
      word_val_123 = (uint)(word_val_17 >> 0x10);
      word_val_13 = (undefined2)((ulong)p_char_buf_19 >> 0x10);
      flag_b_143 = false;
      flag_b_142 = ((ulong)p_char_buf_19 & 0x73) == 0;
    }
    else {
      out(*(undefined1 *)p_word_buf_140,(int)reg_edx);
      out(*(undefined2 *)((int)p_word_buf_140 + 1),(int)reg_edx);
      flag_b_144 = false;
      p_byte_buf_134 = (byte *)CONCAT22((int)((ulong)p_byte_buf_134 >> 0x10),(byte *)p_word_buf_53[-1]);
      word_val_25 = word_val_25 & 0xffff0000;
      word_val_13 = (undefined2)(reg_ebx >> 0x10);
      reg_edx = reg_edx & 0xffff0000;
      word_val_120 = (uint)(reg_ecx >> 0x10);
      p_int_buf_115 = (int *)CONCAT22(word_val_14,p_word_buf_53 + 7);
code_r0x00054cf2:
      word_val_119 = (uint)(word_val_25 >> 0x10);
      word_val_121 = (undefined2)(reg_edx >> 0x10);
      p_word_buf_133 = (uint *)((byte *)p_byte_buf_134 + 0x20);
      idx_val_118 = ((uint)(int *)p_int_buf_115 & 3) - (*p_word_buf_133 & 3);
      flag_b_142 = 0 < idx_val_118;
      *p_word_buf_133 = *p_word_buf_133 + (uint)flag_b_142 * idx_val_118;
code_r0x00054cf5:
      p_int_buf_56 = (int *)p_int_buf_115;
      p_byte_buf_134 = (byte *)CONCAT22((int)((ulong)p_byte_buf_134 >> 0x10),(byte *)*p_int_buf_56);
      p_word_buf_124 = (undefined2 *)p_int_buf_56[1];
      word_val_25 = CONCAT22(word_val_119,p_int_buf_56[2]);
      reg_ebx = CONCAT22(word_val_13,p_int_buf_56[4]);
      reg_edx = CONCAT22(word_val_121,p_int_buf_56[5]);
      reg_ecx = CONCAT22(word_val_120,p_int_buf_56[6]);
      p_int_buf_115 = (int *)CONCAT22((int)((ulong)p_int_buf_115 >> 0x10),p_int_buf_56 + 8);
      if (!flag_b_144 && !flag_b_142) goto code_r0x00054cf8;
code_r0x00054d59:
      word_val_13 = (undefined2)(reg_ebx >> 0x10);
      word_val_120 = (uint)(reg_ecx >> 0x10);
      p_word_buf_125 = p_word_buf_124 + 1;
      out(*p_word_buf_124,(int)reg_edx);
code_r0x00054d53:
      p_byte_buf_135 = (byte *)((int)p_word_buf_125 + (int)word_val_25 + 0x75);
      *p_byte_buf_135 = *p_byte_buf_135 & (byte)(reg_edx >> 8);
      out(*(undefined1 *)p_word_buf_125,(int)reg_edx);
      *(byte *)(p_word_buf_125 + 0x38) = *(byte *)(p_word_buf_125 + 0x38) & (byte)reg_edx;
      p_int_buf_58 = (int *)p_int_buf_115;
      p_byte_buf_138 = (byte *)*p_int_buf_58;
      p_byte_buf_134 = (byte *)CONCAT22((int)((ulong)p_byte_buf_134 >> 0x10),p_byte_buf_138);
      idx_val_35 = p_int_buf_58[2];
      word_val_25 = CONCAT22((int)(word_val_25 >> 0x10),idx_val_35);
      reg_ebx = CONCAT22(word_val_13,p_int_buf_58[4]);
      reg_edx = CONCAT22((int)(reg_edx >> 0x10),p_int_buf_58[5]);
      p_char_buf_19 = (char *)CONCAT22(word_val_117,(char *)p_int_buf_58[7]);
      p_int_buf_115 = (int *)CONCAT22((int)((ulong)p_int_buf_115 >> 0x10),p_int_buf_58 + 8);
      p_byte_buf_137 = (byte *)((undefined2 *)p_int_buf_58[1] + 1);
      out(*(undefined2 *)p_int_buf_58[1],p_int_buf_58[5]);
      idx_val_118 = (int)CONCAT31((int3)(CONCAT22(word_val_120,p_int_buf_58[6]) >> 8),
                              (byte)p_int_buf_58[6] | p_byte_buf_137[idx_val_35]) + -1;
      word_val_17 = CONCAT22(word_val_120,idx_val_118);
      if (idx_val_118 != 0) {
code_r0x00054d65:
        p_word_buf_136 = (undefined1 *)(*(int *)((byte *)p_byte_buf_134 + (uint)word_val_25 + 0x20) * 0x6572);
        p_word_buf_133 = (uint *)((int)reg_ebx + 0x6d);
        idx_val_118 = ((uint)word_val_25 & 3) - (*p_word_buf_133 & 3);
        *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
        word_val_117 = (uint)((ulong)p_byte_buf_134 >> 0x10);
        word_val_13 = in((int)reg_edx);
        *(undefined2 *)(byte *)p_byte_buf_134 = word_val_13;
        out(*p_word_buf_136,(int)reg_edx);
        p_byte_buf_135 = p_word_buf_136 + 0x69;
        *p_byte_buf_135 = *p_byte_buf_135 & (byte)(reg_edx >> 8);
        p_int_buf_59 = (int *)p_int_buf_115;
        p_byte_buf_139 = (byte *)*p_int_buf_59;
        p_byte_buf_134 = (byte *)CONCAT22(word_val_117,p_byte_buf_139);
        word_val_119 = (uint)((ulong)p_int_buf_115 >> 0x10);
        p_byte_buf_138 = (byte *)p_int_buf_59[1];
        p_byte_buf_132 = (byte *)CONCAT22(word_val_141,p_byte_buf_138);
        word_val_29 = (undefined2)(word_val_25 >> 0x10);
        word_val_120 = p_int_buf_59[2];
        word_val_25 = CONCAT22(word_val_29,word_val_120);
        idx_val_35 = p_int_buf_59[4];
        reg_ebx = CONCAT22((int)(reg_ebx >> 0x10),idx_val_35);
        word_val_14 = (undefined2)(reg_edx >> 0x10);
        word_val_13 = p_int_buf_59[5];
        reg_edx = CONCAT22(word_val_14,word_val_13);
        idx_val_118 = p_int_buf_59[6];
        word_val_17 = CONCAT22((int)(word_val_17 >> 0x10),idx_val_118);
        p_char_buf_19 = (char *)CONCAT22((int)((ulong)p_char_buf_19 >> 0x10),(char *)p_int_buf_59[7]);
        p_int_buf_115 = (int *)CONCAT22(word_val_119,p_int_buf_59 + 8);
        if (*p_byte_buf_135 == 0) {
          p_int_buf_115 = (int *)CONCAT22(word_val_119,p_int_buf_59 + 7);
          p_int_buf_59[7] = 0x2065;
          word_val_25 = CONCAT22(word_val_29,*(int *)(word_val_120 + 0x73) * 0x6174);
          flag_b_8 = in(word_val_13);
          *p_byte_buf_139 = flag_b_8;
          flag_b_8 = in(word_val_13);
          p_byte_buf_139[1] = flag_b_8;
          word_val_13 = CONCAT11((byte)((uint)word_val_13 >> 8) | p_byte_buf_138[idx_val_35 + 0x72],(char)word_val_13);
          reg_edx = CONCAT22(word_val_14,word_val_13);
          p_byte_buf_137 = p_byte_buf_138 + 2;
          out(*(undefined2 *)p_byte_buf_138,word_val_13);
          p_byte_buf_134 = (byte *)CONCAT22(word_val_117,p_byte_buf_139 + 4);
          word_val_13 = in(word_val_13);
          *(undefined2 *)(p_byte_buf_139 + 2) = word_val_13;
          goto code_r0x00054dab;
        }
        if ((char)*p_byte_buf_135 < '\0') {
          out(*p_byte_buf_138,word_val_13);
          flag_b_144 = false;
          flag_b_142 = true;
          goto code_r0x00054d9e;
        }
        *p_byte_buf_139 = *p_byte_buf_139 - (char)((uint)p_int_buf_59[7] >> 8);
        *(int *)(p_byte_buf_138 + word_val_120) = *(int *)(p_byte_buf_138 + word_val_120) - idx_val_118;
        p_byte_buf_135 = p_byte_buf_139 + idx_val_35 + 0x6e;
        byte_code_10 = (char)((uint)idx_val_118 >> 8);
        *p_byte_buf_135 = *p_byte_buf_135 + byte_code_10;
        if (*p_byte_buf_135 == 0) {
          p_word_buf_133 = (uint *)(p_byte_buf_138 + idx_val_35 + 0x67);
          idx_val_118 = (word_val_120 & 3) - (*p_word_buf_133 & 3);
          *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
          p_word_buf_124 = (undefined2 *)p_int_buf_59[8];
          p_byte_buf_135 = p_byte_buf_134;
          goto code_r0x00054e67;
        }
        p_byte_buf_132 = (byte *)CONCAT22(word_val_141,p_byte_buf_138 + 2);
        out(*(undefined2 *)p_byte_buf_138,word_val_13);
        flag_b_144 = true;
        flag_b_142 = false;
        p_char_buf_20 = p_char_buf_19;
        word_val_18 = reg_edx;
        word_val_24 = reg_ebx;
        if (-1 < (char)*p_byte_buf_135) {
          p_byte_buf_135 = p_byte_buf_139 + idx_val_35 + 0x6e;
          *p_byte_buf_135 = *p_byte_buf_135 + byte_code_10;
          flag_b_8 = *p_byte_buf_135;
          flag_b_7 = *p_byte_buf_135;
          goto code_r0x00054dfc;
        }
code_r0x00054e5e:
        idx_val_118 = *(int *)p_int_buf_115;
        word_val_119 = (uint)((ulong)p_int_buf_115 >> 0x10);
        word_val_117 = (uint)((ulong)p_byte_buf_134 >> 0x10);
        word_val_13 = (undefined2)((ulong)p_byte_buf_132 >> 0x10);
        reg_ebx = word_val_24 & 0xffff0000;
        word_val_120 = (uint)(word_val_24 >> 0x10);
        reg_edx = word_val_18 & 0xffff0000;
        word_val_33 = (uint)(word_val_18 >> 0x10);
        word_val_17 = CONCAT22((int)(word_val_17 >> 0x10),*(undefined2 *)(idx_val_118 + 0xc));
        p_char_buf_19 = (char *)((ulong)p_char_buf_20 & 0xffff0000);
        word_val_141 = (uint)((ulong)p_char_buf_20 >> 0x10);
        p_word_buf_124 = (undefined2 *)(idx_val_118 + 0x10);
        p_word_buf_136 = (undefined1 *)(idx_val_118 + 0x10);
        word_val_25 = word_val_17;
        if (flag_b_142) {
          p_char_buf_19 = (char *)0x5c2e;
          *p_char_buf_19 = *p_char_buf_19 + (char)((uint)*(undefined2 *)(idx_val_118 + 0xc) >> 8);
          flag_b_144 = *p_char_buf_19 < '\0';
          flag_b_142 = *p_char_buf_19 == '\0';
        }
        else {
          flag_b_142 = false;
          p_byte_buf_132 = (byte *)((ulong)p_byte_buf_132 & 0xffff0000);
          p_byte_buf_135 = (byte *)((ulong)p_byte_buf_134 & 0xffff0000);
          p_word_buf_136 = (undefined1 *)(idx_val_118 + 0x10);
          if (!flag_b_144) goto code_r0x00054e67;
        }
        goto code_r0x00054eca;
      }
      p_byte_buf_135 = p_byte_buf_137 + idx_val_35;
      *p_byte_buf_135 = *p_byte_buf_135 & (byte)((uint)p_int_buf_58[7] >> 8);
      flag_b_8 = *p_byte_buf_135;
      if (flag_b_8 == 0) {
        flag_b_144 = true;
        goto code_r0x00054dae;
      }
      p_word_buf_136 = (undefined1 *)(*(int *)(p_byte_buf_138 + idx_val_35 + 0x6b) * 0x2022);
      flag_b_144 = false;
code_r0x00054e07:
      word_val_120 = (uint)(word_val_25 >> 0x10);
      flag_b_142 = (char)flag_b_8 < '\0';
      word_val_13 = (undefined2)reg_edx;
      out(*p_word_buf_136,word_val_13);
      p_int_buf_4 = (int *)((long)*(int *)((int)reg_ebx + (int)(p_word_buf_136 + 1)) * 0x79);
      p_int_buf_62 = (int *)p_int_buf_4;
      p_int_buf_115 = (int *)CONCAT22((int)((ulong)p_int_buf_115 >> 0x10),p_int_buf_62);
      flag_b_143 = (int *)(long)(int)p_int_buf_62 != p_int_buf_4;
      word_val_117 = (uint)((ulong)p_byte_buf_134 >> 0x10);
      p_byte_buf_132 = (byte *)CONCAT22(word_val_141,p_word_buf_136 + 3);
      out(*(undefined2 *)(p_word_buf_136 + 1),word_val_13);
      if (!flag_b_144) goto code_r0x00054e2e;
      p_byte_buf_132 = (byte *)CONCAT22(word_val_141,p_word_buf_136 + 7);
      out(*(undefined4 *)(p_word_buf_136 + 3),word_val_13);
      if (!flag_b_143) goto code_r0x00054e14;
code_r0x00054e32:
      word_val_33 = (uint)(reg_edx >> 0x10);
      p_byte_buf_134 = (byte *)p_byte_buf_132 + (int)reg_ebx;
      flag_b_8 = *p_byte_buf_134;
      *p_byte_buf_134 = *p_byte_buf_134 + (byte)p_char_buf_19;
      flag_b_7 = (byte)(word_val_17 >> 8);
      if (!CARRY1(flag_b_8,(byte)p_char_buf_19) && *p_byte_buf_134 != 0) {
        p_byte_buf_134 = (byte *)0x5c2e;
        flag_b_143 = CARRY1(*p_byte_buf_134,flag_b_7);
        *p_byte_buf_134 = *p_byte_buf_134 + flag_b_7;
        flag_b_144 = (char)*p_byte_buf_134 < '\0';
        flag_b_142 = *p_byte_buf_134 == 0;
        goto code_r0x00054e9c;
      }
      p_byte_buf_135 = (byte *)0x5c2e;
      flag_b_143 = CARRY1(*p_byte_buf_135,flag_b_7);
      *p_byte_buf_135 = *p_byte_buf_135 + flag_b_7;
      flag_b_144 = (char)*p_byte_buf_135 < '\0';
      p_int_buf_66 = (int *)p_int_buf_115;
      p_byte_buf_134 = (byte *)CONCAT22(word_val_117,(byte *)*p_int_buf_66);
      word_val_119 = (uint)((ulong)p_int_buf_115 >> 0x10);
      word_val_27 = (undefined2)((ulong)p_byte_buf_132 >> 0x10);
      p_byte_buf_132 = (byte *)CONCAT22(word_val_27,(byte *)p_int_buf_66[1]);
      word_val_25 = CONCAT22(word_val_120,p_int_buf_66[2]);
      word_val_29 = (undefined2)(reg_ebx >> 0x10);
      reg_ebx = CONCAT22(word_val_29,p_int_buf_66[4]);
      reg_edx = CONCAT22(word_val_33,p_int_buf_66[5]);
      word_val_14 = (undefined2)(word_val_17 >> 0x10);
      word_val_17 = CONCAT22(word_val_14,p_int_buf_66[6]);
      word_val_13 = (undefined2)((ulong)p_char_buf_19 >> 0x10);
      p_char_buf_19 = (char *)CONCAT22(word_val_13,(char *)p_int_buf_66[7]);
      p_int_buf_115 = (int *)CONCAT22(word_val_119,p_int_buf_66 + 8);
      if (*p_byte_buf_135 == 0) {
        p_byte_buf_132 = (byte *)CONCAT22(word_val_27,(byte *)p_int_buf_66[9]);
        idx_val_118 = p_int_buf_66[10];
        reg_ebx = CONCAT22(word_val_29,p_int_buf_66[0xc]);
        reg_edx = (ulong)word_val_33 << 0x10;
        word_val_17 = CONCAT22(word_val_14,p_int_buf_66[0xe]);
        p_char_buf_19 = (char *)CONCAT22(word_val_13,(char *)p_int_buf_66[0xf]);
        p_int_buf_51 = p_int_buf_66 + 0x10;
        flag_b_145 = true;
        word_val_141 = word_val_117;
        goto code_r0x00054ea0;
      }
code_r0x00054e3e:
      if (!flag_b_144) goto code_r0x00054e40;
      p_int_buf_51 = (int *)*p_int_buf_115;
      word_val_119 = (uint)((ulong)(p_int_buf_115 + 1) >> 0x10);
code_r0x00054ea2:
      *(undefined2 *)((int)p_int_buf_51 + -2) = 0x5c67;
      p_word_buf_136 = *(undefined1 **)
                  ((byte *)p_byte_buf_132 + (int)*(undefined4 *)((byte *)p_byte_buf_132 + 0x65) * 0x3273);
      idx_val_118 = -(int)p_word_buf_136;
      flag_b_143 = (int)((int)p_int_buf_51 + idx_val_118 + -2) < 0;
      flag_b_142 = (undefined1 *)((int)p_int_buf_51 + -2) == p_word_buf_136;
      idx_val_118 = *(int *)((int)p_int_buf_51 + idx_val_118 + -2);
      word_val_117 = (uint)((ulong)p_byte_buf_134 >> 0x10);
      p_byte_buf_137 = (byte *)*(undefined2 *)(idx_val_118 + 2);
      p_byte_buf_132 = (byte *)CONCAT22((int)((ulong)p_byte_buf_132 >> 0x10),p_byte_buf_137);
      reg_ebx = reg_ebx & 0xffff0000;
      word_val_33 = (uint)(reg_edx >> 0x10);
      word_val_123 = (uint)(word_val_17 >> 0x10);
      p_char_buf_19 = (char *)((ulong)p_char_buf_19 & 0xffff0000);
      word_val_13 = (undefined2)((ulong)p_char_buf_19 >> 0x10);
      p_word_buf_124 = (undefined2 *)(idx_val_118 + 0x10);
      if (!flag_b_142) {
        if (!flag_b_143) {
          *(undefined2 *)(idx_val_118 + 0xe) = 0x5c67;
          long_val_122 = *(long *)(p_byte_buf_137 + 0x65) * 0x77003373;
          idx_val_35 = -(int)*(undefined1 **)(p_byte_buf_137 + (int)long_val_122);
          p_int_buf_115 = (int *)CONCAT22(word_val_119,(int *)(idx_val_118 + 0xe + idx_val_35));
          flag_b_144 = idx_val_118 + 0xe + idx_val_35 < 0;
          flag_b_142 = (undefined1 *)(idx_val_118 + 0xe) == *(undefined1 **)(p_byte_buf_137 + (int)long_val_122);
          word_val_17 = word_val_17 & 0xffff0000;
          goto code_r0x00054ec7;
        }
        p_word_buf_124 = (undefined2 *)*(undefined2 *)(idx_val_118 + 0x10);
      }
    }
    p_word_buf_124 = (undefined2 *)*p_word_buf_124;
    p_byte_buf_135 = (byte *)CONCAT22(word_val_117,(byte *)*p_word_buf_124);
    p_byte_buf_132 = (byte *)CONCAT22((int)((ulong)p_byte_buf_132 >> 0x10),(byte *)p_word_buf_124[1]);
    reg_ebx = CONCAT22((int)(reg_ebx >> 0x10),p_word_buf_124[4]);
    reg_edx = CONCAT22(word_val_33,p_word_buf_124[5]);
    p_char_buf_19 = (char *)CONCAT22(word_val_13,(char *)p_word_buf_124[7]);
    p_word_buf_113 = (undefined2 *)CONCAT22(word_val_119,p_word_buf_124 + 8);
    if (!flag_b_142) {
      flag_b_144 = false;
      p_char_buf_20 = p_char_buf_19;
      if (flag_b_143) {
        p_byte_buf_134 = (byte *)*p_word_buf_124;
        *p_byte_buf_134 = *p_byte_buf_134 + (char)((uint)p_word_buf_124[7] >> 8);
        goto code_r0x00054f82;
      }
code_r0x00054f23:
      ((undefined2 *)p_word_buf_113)[-1] = 0x5c67;
      p_byte_buf_137 = (byte *)p_byte_buf_132;
      p_word_buf_124 = (undefined2 *)((undefined2 *)p_word_buf_113)[-1];
      p_byte_buf_135 = (byte *)CONCAT22((int)((ulong)p_byte_buf_135 >> 0x10),(byte *)*p_word_buf_124);
      p_byte_buf_132 = (byte *)CONCAT22((int)((ulong)p_byte_buf_132 >> 0x10),(byte *)p_word_buf_124[1]);
      long_val_122 = CONCAT22((int)((qword)((sqword)*(long *)(p_byte_buf_137 + 0x65) * 0x2e003173) >> 0x10),
                         p_word_buf_124[2]);
      reg_ebx = CONCAT22((int)(reg_ebx >> 0x10),p_word_buf_124[4]);
      reg_edx = CONCAT22((int)(reg_edx >> 0x10),p_word_buf_124[5]);
      p_char_buf_19 = (char *)CONCAT22((int)((ulong)p_char_buf_20 >> 0x10),(char *)p_word_buf_124[7]);
      p_word_buf_113 = (undefined2 *)CONCAT22((int)((ulong)p_word_buf_113 >> 0x10),p_word_buf_124 + 8);
      flag_b_145 = true;
      if (flag_b_142) goto code_r0x00054f95;
code_r0x00054f34:
      flag_b_142 = false;
      word_val_17 = (ulong)word_val_123 << 0x10;
      flag_b_143 = true;
      if (flag_b_144) goto code_r0x00054f99;
      word_val_119 = (uint)((ulong)p_word_buf_113 >> 0x10);
      ((undefined2 *)p_word_buf_113)[-1] = 0x5c67;
      long_val_122 = *(long *)((byte *)p_byte_buf_132 + 0x65) * 0x2e003273;
      idx_val_118 = ((undefined2 *)p_word_buf_113)[-1];
      flag_b_144 = false;
      word_val_117 = (uint)((ulong)p_byte_buf_135 >> 0x10);
      p_byte_buf_132 = (byte *)CONCAT22((int)((ulong)p_byte_buf_132 >> 0x10),
                                  (byte *)*(undefined2 *)(idx_val_118 + 2));
      word_val_120 = (uint)((ulong)p_char_buf_19 >> 0x10);
      p_word_buf_124 = (undefined2 *)(idx_val_118 + 0x10);
code_r0x00054f47:
      word_val_13 = (undefined2)((ulong)long_val_122 >> 0x10);
      word_val_141 = (uint)(reg_ebx >> 0x10);
      word_val_33 = (uint)(reg_edx >> 0x10);
      flag_b_143 = !flag_b_144;
      flag_b_144 = false;
      if (flag_b_143) goto code_r0x00054f49;
      p_word_buf_124 = (undefined2 *)*p_word_buf_124;
code_r0x00054fad:
      p_word_buf_140 = (undefined2 *)*p_word_buf_124;
      p_word_buf_125 = (undefined2 *)p_word_buf_124[1];
      word_val_27 = p_word_buf_124[5];
      reg_edx = CONCAT22(word_val_33,word_val_27);
      word_val_29 = p_word_buf_124[6];
      word_val_17 = CONCAT22(word_val_123,word_val_29);
      word_val_14 = in(word_val_27);
      *p_word_buf_140 = word_val_14;
      p_word_buf_124 = (undefined2 *)p_word_buf_124[8];
      p_byte_buf_135 = (byte *)CONCAT22(word_val_117,(byte *)((int)p_word_buf_140 + 3));
      word_val_3 = in(word_val_27);
      *(undefined1 *)(p_word_buf_140 + 1) = word_val_3;
      p_byte_buf_132 = (byte *)CONCAT22((int)((ulong)p_byte_buf_132 >> 0x10),p_word_buf_125 + 1);
      out(*p_word_buf_125,word_val_27);
      *p_byte_buf_132 = *p_byte_buf_132 + (char)((uint)word_val_29 >> 8);
      p_word_buf_140 = (undefined2 *)*p_word_buf_124;
code_r0x00054fbb:
      p_byte_buf_137 = (byte *)p_byte_buf_135;
      p_byte_buf_135 = (byte *)((ulong)p_byte_buf_135 & 0xffff0000);
      flag_b_8 = in((int)reg_edx);
      *p_byte_buf_137 = flag_b_8;
      p_byte_buf_137 = (byte *)p_byte_buf_132;
      p_byte_buf_132 = (byte *)CONCAT22((int)((ulong)p_byte_buf_132 >> 0x10),p_byte_buf_137 + 2);
      out(*(undefined2 *)p_byte_buf_137,(int)reg_edx);
      *p_byte_buf_132 = *p_byte_buf_132 + (char)(word_val_17 >> 8);
      p_word_buf_124 = (undefined2 *)*p_word_buf_140;
code_r0x00054fc2:
      p_byte_buf_132 = (byte *)CONCAT22((int)((ulong)p_byte_buf_132 >> 0x10),(byte *)p_word_buf_124[1]);
      long_val_122 = CONCAT22(word_val_13,p_word_buf_124[2]);
      idx_val_118 = p_word_buf_124[4];
      reg_ebx = CONCAT22(word_val_141,idx_val_118);
      reg_edx = CONCAT22((int)(reg_edx >> 0x10),p_word_buf_124[5]);
      word_val_123 = (uint)(word_val_17 >> 0x10);
      p_char_buf_15 = (char *)p_word_buf_124[7];
      p_char_buf_19 = (char *)CONCAT22(word_val_120,p_char_buf_15);
      p_byte_buf_137 = (byte *)((undefined2 *)*p_word_buf_124 + 1);
      p_byte_buf_135 = (byte *)CONCAT22((int)((ulong)p_byte_buf_135 >> 0x10),p_byte_buf_137);
      word_val_13 = in(p_word_buf_124[5]);
      *(undefined2 *)*p_word_buf_124 = word_val_13;
      p_byte_buf_134 = p_byte_buf_137 + idx_val_118 + 0x6c;
      *p_byte_buf_134 = *p_byte_buf_134 + (char)p_char_buf_15;
code_r0x00054fc9:
      p_byte_buf_137 = (byte *)p_byte_buf_135 + 1;
      p_byte_buf_134 = (byte *)CONCAT22((int)((ulong)p_byte_buf_135 >> 0x10),p_byte_buf_137);
      flag_b_8 = in((int)reg_edx);
      *(byte *)p_byte_buf_135 = flag_b_8;
      p_byte_buf_135 = p_byte_buf_137 + (int)reg_ebx + 0x6c;
      *p_byte_buf_135 = *p_byte_buf_135 + (char)p_char_buf_19;
code_r0x00054fd2:
      p_byte_buf_137 = (byte *)p_byte_buf_134;
      flag_b_8 = in((int)reg_edx);
      *p_byte_buf_137 = flag_b_8;
      p_byte_buf_135 = p_byte_buf_137 + 1 + (int)reg_ebx + 0x6c;
      *p_byte_buf_135 = *p_byte_buf_135 + (char)p_char_buf_19;
      p_byte_buf_135 = (byte *)CONCAT22((int)((ulong)p_byte_buf_134 >> 0x10),p_byte_buf_137 + 2);
      flag_b_8 = in((int)reg_edx);
      p_byte_buf_137[1] = flag_b_8;
      p_word_buf_113 = (undefined2 *)((ulong)word_val_119 << 0x10);
      goto code_r0x00054fe1;
    }
code_r0x00054f82:
    word_val_119 = (uint)((ulong)p_word_buf_113 >> 0x10);
    ((undefined2 *)p_word_buf_113)[-1] = 0x5c67;
    short_val_6 = (sqword)*(long *)((byte *)p_byte_buf_132 + 0x65) * 0x25003673;
    long_val_122 = (long)short_val_6;
    if (long_val_122 == short_val_6) goto code_r0x00054fc9;
    word_val_17 = (ulong)p_char_buf_19 & 100;
    p_char_buf_19 = (char *)((ulong)p_char_buf_19 & 0xffff0064);
    flag_b_144 = false;
    flag_b_145 = word_val_17 == 0;
    p_word_buf_113 = (undefined2 *)CONCAT22(word_val_119,(undefined2 *)((undefined2 *)p_word_buf_113)[-1]);
code_r0x00054f95:
    p_word_buf_72 = (undefined2 *)p_word_buf_113;
    p_byte_buf_135 = (byte *)CONCAT22((int)((ulong)p_byte_buf_135 >> 0x10),(byte *)*p_word_buf_72);
    p_byte_buf_132 = (byte *)CONCAT22((int)((ulong)p_byte_buf_132 >> 0x10),(byte *)p_word_buf_72[1]);
    long_val_122 = CONCAT22((int)((ulong)long_val_122 >> 0x10),p_word_buf_72[2]);
    reg_ebx = CONCAT22((int)(reg_ebx >> 0x10),p_word_buf_72[4]);
    reg_edx = CONCAT22((int)(reg_edx >> 0x10),p_word_buf_72[5]);
    word_val_17 = (ulong)word_val_123 << 0x10;
    p_char_buf_19 = (char *)CONCAT22((int)((ulong)p_char_buf_19 >> 0x10),(char *)p_word_buf_72[7]);
    p_word_buf_113 = (undefined2 *)CONCAT22((int)((ulong)p_word_buf_113 >> 0x10),p_word_buf_72 + 8);
    flag_b_143 = flag_b_144;
    if (flag_b_145) {
      p_byte_buf_134 = (byte *)*p_word_buf_72 + 0x6e;
      *p_byte_buf_134 = *p_byte_buf_134 + (char)(char *)p_word_buf_72[7];
      flag_b_144 = (char)*p_byte_buf_134 < '\0';
    }
    else {
code_r0x00054f99:
      word_val_123 = (uint)(word_val_17 >> 0x10);
      word_val_117 = (uint)((ulong)p_byte_buf_135 >> 0x10);
      if (!flag_b_143) {
        word_val_119 = (uint)((ulong)p_word_buf_113 >> 0x10);
        ((undefined2 *)p_word_buf_113)[-1] = 0x67;
        idx_val_118 = ((undefined2 *)p_word_buf_113)[-1];
        p_byte_buf_132 = (byte *)((ulong)p_byte_buf_132 & 0xffff0000);
        word_val_13 = (undefined2)((ulong)long_val_122 >> 0x10);
        word_val_141 = (uint)(reg_ebx >> 0x10);
        word_val_33 = (uint)(reg_edx >> 0x10);
        word_val_120 = (uint)((ulong)p_char_buf_19 >> 0x10);
        *(undefined2 *)(idx_val_118 + 0xe) = 0x67;
        p_word_buf_124 = (undefined2 *)*(undefined2 *)(idx_val_118 + 0xe);
        goto code_r0x00054fad;
      }
      p_byte_buf_137 = (byte *)p_byte_buf_135;
      p_byte_buf_135 = (byte *)CONCAT22(word_val_117,p_byte_buf_137 + 2);
      word_val_13 = in((int)reg_edx);
      *(undefined2 *)p_byte_buf_137 = word_val_13;
      flag_b_144 = true;
    }
code_r0x00054ffd:
    word_val_29 = (undefined2)((ulong)p_word_buf_113 >> 0x10);
    p_byte_buf_138 = (byte *)p_byte_buf_135;
    word_val_27 = (undefined2)((ulong)p_byte_buf_135 >> 0x10);
    p_byte_buf_135 = (byte *)CONCAT22(word_val_27,p_byte_buf_138 + 2);
    word_val_14 = (undefined2)reg_edx;
    word_val_13 = in(word_val_14);
    *(undefined2 *)p_byte_buf_138 = word_val_13;
    p_byte_buf_137 = (byte *)p_byte_buf_132;
    if (!flag_b_144) {
      p_byte_buf_137[(int)long_val_122] = p_byte_buf_137[(int)long_val_122] & (byte)(reg_edx >> 8);
      goto code_r0x0005501b;
    }
    p_char_buf_19 = (char *)CONCAT22((int)((ulong)p_char_buf_19 >> 0x10),
                               (char *)((uint)(char *)p_char_buf_19 ^ *(uint *)(p_byte_buf_137 + (int)reg_ebx)));
    idx_val_118 = (int)long_val_122 + 1;
    long_val_122 = CONCAT22((int)((ulong)long_val_122 >> 0x10),idx_val_118);
    p_byte_buf_132 = (byte *)CONCAT22((int)((ulong)p_byte_buf_132 >> 0x10),p_byte_buf_137 + 1);
    out(*p_byte_buf_137,word_val_14);
    p_byte_buf_137 = p_byte_buf_138 + 4;
    word_val_13 = in(word_val_14);
    *(undefined2 *)(p_byte_buf_138 + 2) = word_val_13;
    if (idx_val_118 < 0) goto code_r0x00055009;
  }
  else {
    out(*(undefined2 *)((int)p_word_buf_124 + 1),word_val_13);
    if (SCARRY1(flag_b_7,flag_b_9)) {
      out(*(undefined2 *)((int)p_word_buf_124 + 3),word_val_13);
      goto code_r0x00054a88;
    }
    out(*(undefined1 *)(undefined2 *)((int)p_word_buf_124 + 3),word_val_13);
    p_word_buf_136[0x58] = p_word_buf_136[0x58] & flag_b_8;
    word_val_25 = CONCAT22(word_val_14,idx_val_35 + 1);
    *(byte *)(idx_val_35 + 0x6a) = *(byte *)(idx_val_35 + 0x6a) & (byte)(word_val_17 >> 8);
    p_word_buf_128 = p_word_buf_136 + 1;
    word_val_3 = in(word_val_13);
    *p_word_buf_136 = word_val_3;
    p_byte_buf_134 = (byte *)(idx_val_118 + (int)(p_word_buf_124 + 2));
    *p_byte_buf_134 = *p_byte_buf_134 & flag_b_8;
    p_word_buf_136 = (undefined1 *)((int)p_word_buf_124 + 5);
    out(*(undefined1 *)(p_word_buf_124 + 2),word_val_13);
    if (((uint)word_val_18 | 0x450a) != 0) goto code_r0x00054a39;
code_r0x00054a9c:
    p_byte_buf_134 = p_word_buf_136 + 0x68;
    *p_byte_buf_134 = *p_byte_buf_134 & (byte)(reg_edx >> 8);
    p_word_buf_42 = (undefined2 *)p_word_buf_113;
    p_byte_buf_137 = (byte *)*p_word_buf_42;
    word_val_14 = (undefined2)((ulong)p_word_buf_113 >> 0x10);
    p_word_buf_125 = (undefined2 *)p_word_buf_42[1];
    word_val_123 = (uint)(word_val_25 >> 0x10);
    word_val_25 = CONCAT22(word_val_123,p_word_buf_42[2]);
    word_val_33 = (uint)(reg_ebx >> 0x10);
    reg_ebx = CONCAT22(word_val_33,p_word_buf_42[4]);
    word_val_120 = (uint)(reg_edx >> 0x10);
    reg_edx = CONCAT22(word_val_120,p_word_buf_42[5]);
    word_val_119 = (uint)(reg_ecx >> 0x10);
    reg_ecx = CONCAT22(word_val_119,p_word_buf_42[6]);
    word_val_117 = (uint)(word_val_18 >> 0x10);
    word_val_13 = p_word_buf_42[7];
    word_val_17 = CONCAT22(word_val_117,word_val_13);
    p_word_buf_114 = (undefined2 *)CONCAT22(word_val_14,p_word_buf_42 + 8);
    if (*p_byte_buf_134 == 0) {
      flag_b_8 = (byte)((uint)word_val_13 >> 8) | *(byte *)((int)p_word_buf_125 + 0x69);
      p_word_buf_124 = p_word_buf_125 + 1;
      out(*p_word_buf_125,p_word_buf_42[5]);
      p_byte_buf_134 = (byte *)(p_word_buf_42[2] + 0x72);
      *p_byte_buf_134 = *p_byte_buf_134 & flag_b_8;
      word_val_17 = CONCAT22(word_val_117,CONCAT11(flag_b_8 | *(byte *)((int)p_word_buf_125 + 0x6b),(char)word_val_13));
code_r0x00054b35:
      p_word_buf_47 = (undefined2 *)p_word_buf_114;
      idx_val_35 = (int)word_val_25;
      word_val_117 = idx_val_35 + 1;
      word_val_25 = CONCAT22((int)(word_val_25 >> 0x10),word_val_117);
      idx_val_118 = (int)reg_ebx;
      *(int *)((int)p_word_buf_47 + -3) = idx_val_118;
      *p_byte_buf_137 = *p_byte_buf_137 & (byte)(reg_ebx >> 8);
      p_byte_buf_137[idx_val_118] = p_byte_buf_137[idx_val_118] & (byte)(reg_edx >> 8);
      word_val_18 = word_val_17 ^ 10;
      p_word_buf_114 = (undefined2 *)
                 CONCAT22((int)((ulong)p_word_buf_114 >> 0x10),(undefined2 *)((int)p_word_buf_47 + -1));
      reg_ecx = CONCAT22((int)(reg_ecx >> 0x10),*(undefined2 *)((int)p_word_buf_47 + -3));
      p_word_buf_140 = p_word_buf_124 + 1;
      out(*p_word_buf_124,(int)reg_edx);
      if ((int)word_val_17 != 10) {
        byte_code_10 = (char)word_val_18;
        *(char *)(idx_val_118 + (int)p_word_buf_140) = *(char *)(idx_val_118 + (int)p_word_buf_140) + byte_code_10;
        *(char *)(idx_val_118 + (int)p_word_buf_140) = *(char *)(idx_val_118 + (int)p_word_buf_140) + byte_code_10;
        *(char *)(idx_val_118 + (int)p_word_buf_140) = *(char *)(idx_val_118 + (int)p_word_buf_140) + byte_code_10;
        *(char *)(idx_val_118 + (int)p_word_buf_140) = *(char *)(idx_val_118 + (int)p_word_buf_140) + byte_code_10;
        *(char *)(idx_val_118 + (int)p_word_buf_140) = *(char *)(idx_val_118 + (int)p_word_buf_140) + byte_code_10;
        *(char *)(idx_val_118 + (int)p_word_buf_140) = *(char *)(idx_val_118 + (int)p_word_buf_140) + byte_code_10;
        goto code_r0x00054bc2;
      }
      p_byte_buf_134 = p_byte_buf_137 + idx_val_35 + 0x70;
      *p_byte_buf_134 = *p_byte_buf_134 & (byte)(word_val_17 >> 8);
      flag_b_8 = *p_byte_buf_134;
      p_byte_buf_134 = p_byte_buf_137;
      p_byte_buf_137 = p_byte_buf_137 + 2;
      word_val_13 = in((int)reg_edx);
      *(undefined2 *)p_byte_buf_134 = word_val_13;
      if (flag_b_8 != 0) {
        p_word_buf_133 = (uint *)(idx_val_118 + 0x6e);
        idx_val_35 = (word_val_117 & 3) - (*p_word_buf_133 & 3);
        *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_35) * idx_val_35;
        p_word_buf_114 = (undefined2 *)(*(long *)(idx_val_118 + 0x75) * 0x69746172);
code_r0x00054b59:
        word_val_119 = (uint)(word_val_25 >> 0x10);
        word_val_117 = (uint)(word_val_18 >> 0x10);
        out(*p_word_buf_140,(int)reg_edx);
        out(*(undefined1 *)(p_word_buf_140 + 1),(int)reg_edx);
        p_byte_buf_134 = (byte *)((int)p_word_buf_140 + (int)reg_ebx + 100);
        *p_byte_buf_134 = *p_byte_buf_134 & (byte)(reg_ecx >> 8);
        goto code_r0x00054b80;
      }
      p_word_buf_114 = p_word_buf_114 + -1;
      *p_word_buf_114 = 0x5c74;
      goto code_r0x00054bda;
    }
    if ((char)*p_byte_buf_134 < '\0') {
      p_word_buf_113 = (undefined2 *)((long)*(int *)(p_word_buf_42[4] + (int)p_word_buf_125) * 0x73);
      p_word_buf_43 = (undefined2 *)p_word_buf_113;
      p_word_buf_114 = (undefined2 *)CONCAT22(word_val_14,p_word_buf_43);
      if ((undefined2 *)(long)(int)p_word_buf_43 != p_word_buf_113) {
        flag_b_144 = false;
        flag_b_142 = true;
        goto code_r0x00054b31;
      }
      goto code_r0x00054ace;
    }
    word_val_25 = (ulong)word_val_123 << 0x10;
    reg_ebx = (ulong)word_val_33 << 0x10;
    reg_ecx = (ulong)word_val_119 << 0x10;
    p_word_buf_114 = (undefined2 *)CONCAT22(word_val_14,p_word_buf_42 + 0x10);
code_r0x00054b0d:
    p_word_buf_45 = (undefined2 *)p_word_buf_114;
    p_word_buf_136 = (undefined1 *)*p_word_buf_45;
    word_val_13 = p_word_buf_45[5];
    out(*(undefined2 *)p_word_buf_45[1],word_val_13);
    p_word_buf_45[7] = p_word_buf_45[7];
    word_val_3 = in(word_val_13);
    *p_word_buf_136 = word_val_3;
    reg_ebx = reg_ebx & 0xffff0000;
    reg_edx = (ulong)word_val_120 << 0x10;
    reg_ecx = reg_ecx & 0xffff0000;
    p_word_buf_114 = (undefined2 *)CONCAT22((int)((ulong)p_word_buf_114 >> 0x10),p_word_buf_45 + 0xf);
    word_val_119 = (uint)(word_val_25 >> 0x10);
code_r0x00054b80:
    p_word_buf_49 = (undefined2 *)p_word_buf_114;
    p_byte_buf_138 = (byte *)*p_word_buf_49;
    p_byte_buf_134 = (byte *)CONCAT22(word_val_29,p_byte_buf_138);
    word_val_16 = (undefined2)((ulong)p_word_buf_114 >> 0x10);
    p_word_buf_124 = (undefined2 *)p_word_buf_49[1];
    idx_val_35 = p_word_buf_49[2];
    word_val_25 = CONCAT22(word_val_119,idx_val_35);
    word_val_13 = (undefined2)(reg_ebx >> 0x10);
    idx_val_118 = p_word_buf_49[4];
    reg_ebx = CONCAT22(word_val_13,idx_val_118);
    word_val_121 = (undefined2)(reg_edx >> 0x10);
    word_val_28 = p_word_buf_49[5];
    reg_edx = CONCAT22(word_val_121,word_val_28);
    word_val_120 = (uint)(reg_ecx >> 0x10);
    word_val_27 = p_word_buf_49[6];
    reg_ecx = CONCAT22(word_val_120,word_val_27);
    word_val_14 = p_word_buf_49[7];
    p_word_buf_114 = (undefined2 *)CONCAT22(word_val_16,p_word_buf_49 + 8);
    p_word_buf_140 = p_word_buf_124 + 1;
    out(*p_word_buf_124,word_val_28);
    flag_b_7 = (byte)word_val_14;
    flag_b_8 = flag_b_7 - 0x20;
    if (-1 < (char)flag_b_8) {
      if (flag_b_7 < 0x20) goto code_r0x00054c68;
      p_word_buf_113 = p_word_buf_140;
      p_word_buf_140 = p_word_buf_124 + 2;
      out(*p_word_buf_113,word_val_28);
      if (flag_b_8 == 0) goto code_r0x00054c68;
      out(*(undefined1 *)p_word_buf_140,word_val_28);
      *(byte *)(word_val_25 + 0x73) = *(byte *)(word_val_25 + 0x73) & flag_b_8;
      p_byte_buf_138[idx_val_35 + 0x74] = p_byte_buf_138[idx_val_35 + 0x74] & (byte)word_val_28;
      p_word_buf_140 = (undefined2 *)((int)p_word_buf_124 + 7);
      out(*(undefined2 *)((int)p_word_buf_124 + 5),word_val_28);
      p_byte_buf_135 = p_byte_buf_138 + 0x78;
      *p_byte_buf_135 = *p_byte_buf_135 & flag_b_8;
      if (*p_byte_buf_135 == 0) goto code_r0x00054c76;
      p_word_buf_113 = p_word_buf_140;
      p_word_buf_140 = p_word_buf_124 + 4;
      out(*(undefined1 *)p_word_buf_113,word_val_28);
      p_byte_buf_138[idx_val_118 + 0x73] = p_byte_buf_138[idx_val_118 + 0x73] & (byte)((uint)word_val_27 >> 8);
      goto code_r0x00054c79;
    }
    if (flag_b_8 == 0) {
      p_byte_buf_137 = p_byte_buf_138 + 2;
      word_val_13 = in(word_val_28);
      *(undefined2 *)p_byte_buf_138 = word_val_13;
      p_word_buf_140 = (undefined2 *)(*(int *)(p_byte_buf_137 + idx_val_35 + 0x6b) * 0x2e73);
      byte_code_10 = *(char *)(idx_val_118 + (int)p_word_buf_140);
      word_val_18 = CONCAT31((int3)(CONCAT22(word_val_117,word_val_14) >> 8),byte_code_10);
      *(char *)(idx_val_118 + (int)p_word_buf_140) = *(char *)(idx_val_118 + (int)p_word_buf_140) + byte_code_10;
      *(char *)(idx_val_118 + (int)p_word_buf_140) = *(char *)(idx_val_118 + (int)p_word_buf_140) + byte_code_10;
      *(char *)(idx_val_118 + (int)p_word_buf_140) = *(char *)(idx_val_118 + (int)p_word_buf_140) + byte_code_10;
      *(char *)(idx_val_118 + (int)p_word_buf_140) = *(char *)(idx_val_118 + (int)p_word_buf_140) + byte_code_10;
      *(char *)(idx_val_118 + (int)p_word_buf_140) = *(char *)(idx_val_118 + (int)p_word_buf_140) + byte_code_10;
      goto code_r0x00054bbf;
    }
    out(*(undefined1 *)p_word_buf_140,word_val_28);
    p_word_buf_124 = (undefined2 *)p_word_buf_49[8];
    p_word_buf_136 = (undefined1 *)p_word_buf_49[9];
    idx_val_30 = p_word_buf_49[10];
    idx_val_35 = p_word_buf_49[0xc];
    reg_ebx = CONCAT22(word_val_13,idx_val_35);
    word_val_28 = p_word_buf_49[0xd];
    reg_edx = CONCAT22(word_val_121,word_val_28);
    idx_val_118 = p_word_buf_49[0xe];
    word_val_27 = p_word_buf_49[0xf];
    word_val_18 = CONCAT22(word_val_117,word_val_27);
    word_val_14 = in(word_val_28);
    *p_word_buf_124 = word_val_14;
    p_word_buf_136[0x68] = p_word_buf_136[0x68] & (byte)((uint)word_val_28 >> 8);
    *(byte *)(idx_val_35 + 0x72) = *(byte *)(idx_val_35 + 0x72) & (byte)((uint)idx_val_118 >> 8);
    p_int_buf_50 = (int *)(*(int *)(idx_val_35 + 0x69) * 0x616e);
    p_int_buf_115 = (int *)CONCAT22(word_val_16,p_int_buf_50);
    p_byte_buf_134 = (byte *)CONCAT22(word_val_29,(byte *)((int)p_word_buf_124 + 3));
    word_val_3 = in(word_val_28);
    *(undefined1 *)(p_word_buf_124 + 1) = word_val_3;
    p_byte_buf_135 = p_word_buf_136 + 0x69;
    *p_byte_buf_135 = *p_byte_buf_135 & (byte)((uint)word_val_27 >> 8);
    if (*p_byte_buf_135 == 0) {
      p_word_buf_140 = (undefined2 *)(p_word_buf_136 + 1);
      out(*p_word_buf_136,word_val_28);
      idx_val_118 = idx_val_118 + 1;
      reg_ecx = CONCAT22(word_val_120,idx_val_118);
      p_int_buf_51 = p_int_buf_50 + -1;
      p_int_buf_50[-1] = word_val_27;
      *(byte *)(idx_val_30 + 0x52) = *(byte *)(idx_val_30 + 0x52) & (byte)word_val_27;
      word_val_25 = CONCAT22(word_val_119,idx_val_30 + 2);
      *(byte *)(p_word_buf_124 + 0x24) = *(byte *)(p_word_buf_124 + 0x24) & (byte)idx_val_118;
      goto code_r0x00054c4e;
    }
    long_val_122 = (long)*(int *)((byte *)((int)p_word_buf_124 + 3) + idx_val_30 + 0x6b) * 0x7320;
    flag_b_144 = true;
    flag_b_142 = false;
    if ((int)long_val_122 != long_val_122) goto code_r0x00054cf5;
    p_word_buf_133 = (uint *)((int)p_word_buf_124 + 0x23);
    idx_val_118 = ((uint)p_int_buf_50 & 3) - (*p_word_buf_133 & 3);
    *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
    p_byte_buf_134 = (byte *)CONCAT22(word_val_29,(byte *)*p_int_buf_50);
    p_word_buf_124 = (undefined2 *)p_int_buf_50[1];
    word_val_25 = (ulong)word_val_119 << 0x10;
    reg_ebx = CONCAT22(word_val_13,p_int_buf_50[4]);
    word_val_13 = p_int_buf_50[5];
    reg_edx = CONCAT22(word_val_121,word_val_13);
    reg_ecx = CONCAT22(word_val_120,p_int_buf_50[6]);
    p_int_buf_115 = (int *)CONCAT22(word_val_16,p_int_buf_50 + 8);
    if (0 >= idx_val_118) {
      idx_val_118 = *(int *)((int)p_word_buf_124 + 0x61);
      flag_b_8 = (byte)((uint)word_val_13 >> 8);
      *(byte *)((int)p_word_buf_124 + 0x6f) = *(byte *)((int)p_word_buf_124 + 0x6f) & flag_b_8;
      p_byte_buf_135 = (byte *)((int)p_word_buf_124 + idx_val_118 * 0x6c62 + 0x75);
      *p_byte_buf_135 = *p_byte_buf_135 & flag_b_8;
      word_val_25 = (ulong)word_val_119 << 0x10;
      p_word_buf_140 = (undefined2 *)((int)p_word_buf_124 + 1);
      out(*(undefined1 *)p_word_buf_124,word_val_13);
      goto code_r0x00054ca7;
    }
    p_byte_buf_135 = (byte *)(p_int_buf_50[4] + (int)p_word_buf_124);
    *p_byte_buf_135 = *p_byte_buf_135 & (byte)((uint)p_int_buf_50[6] >> 8);
code_r0x00054cf8:
    p_char_buf_19 = (char *)((ulong)word_val_117 << 0x10);
    idx_val_118 = *(int *)((int)p_word_buf_124 + 0x61);
    p_byte_buf_135 = (byte *)((int)reg_ebx + (int)p_word_buf_124);
    *p_byte_buf_135 = *p_byte_buf_135 & (byte)(reg_ecx >> 8);
    word_val_120 = (uint)(reg_ecx >> 0x10);
    word_val_25 = CONCAT22((int)(word_val_25 >> 0x10),idx_val_118 * 0x6c62);
code_r0x00054d0c:
    idx_val_35 = (int)word_val_25;
    p_byte_buf_137 = (byte *)p_byte_buf_134;
    word_val_117 = (uint)((ulong)p_byte_buf_134 >> 0x10);
    word_val_13 = (undefined2)reg_edx;
    p_int_buf_57 = (int *)p_int_buf_115;
    word_val_14 = (undefined2)((ulong)p_int_buf_115 >> 0x10);
    p_int_buf_57[-1] = word_val_13;
    idx_val_118 = p_int_buf_57[-1];
    p_byte_buf_137[idx_val_35 + 0x46] = p_byte_buf_137[idx_val_35 + 0x46] & (byte)reg_edx;
    p_int_buf_57[-1] = word_val_13;
    p_int_buf_57[-2] = (int)(p_int_buf_57 + -1);
    flag_b_8 = (byte)((uint)(idx_val_118 + 1) >> 8);
    *(byte *)(idx_val_35 + (int)p_word_buf_124) = *(byte *)(idx_val_35 + (int)p_word_buf_124) & flag_b_8;
    flag_b_8 = flag_b_8 - *(char *)(idx_val_35 + (int)p_word_buf_124);
    word_val_17 = (ulong)word_val_120 << 0x10;
    p_int_buf_57[-3] = (int)(p_int_buf_57 + -2);
    p_int_buf_115 = (int *)CONCAT22(word_val_14,p_int_buf_57 + -4);
    p_int_buf_57[-4] = 0x7265;
    p_byte_buf_137[(int)reg_ebx + 0x72] = p_byte_buf_137[(int)reg_ebx + 0x72] & flag_b_8;
    p_byte_buf_134 = (byte *)(idx_val_35 + 0x6f);
    *p_byte_buf_134 = *p_byte_buf_134 & flag_b_8;
    if (*p_byte_buf_134 == 0) {
      p_byte_buf_134 = (byte *)((ulong)word_val_117 << 0x10);
      p_word_buf_125 = (undefined2 *)p_int_buf_57[-3];
      word_val_25 = CONCAT22((int)(word_val_25 >> 0x10),p_int_buf_57[-2]);
      word_val_13 = (undefined2)(reg_ebx >> 0x10);
      reg_edx = CONCAT22((int)(reg_edx >> 0x10),p_int_buf_57[1]);
      word_val_117 = (uint)((ulong)p_char_buf_19 >> 0x10);
      p_int_buf_115 = (int *)CONCAT22(word_val_14,p_int_buf_57 + 4);
      *(byte *)((int)p_word_buf_125 + 0x6f) =
           *(byte *)((int)p_word_buf_125 + 0x6f) & (byte)((uint)p_int_buf_57[1] >> 8);
      goto code_r0x00054d53;
    }
    out(*(undefined1 *)p_word_buf_124,word_val_13);
    out(*(undefined2 *)((int)p_word_buf_124 + 1),word_val_13);
    p_byte_buf_134 = p_byte_buf_137 + (int)reg_ebx + 0x6d;
    *p_byte_buf_134 = *p_byte_buf_134 & flag_b_8;
    flag_b_142 = (char)*p_byte_buf_134 < '\0';
    flag_b_144 = *p_byte_buf_134 == 0;
code_r0x00054d9e:
    p_byte_buf_132 = (byte *)((ulong)word_val_141 << 0x10);
    word_val_120 = (uint)(word_val_25 >> 0x10);
    flag_b_143 = false;
code_r0x00054e14:
    p_int_buf_63 = (int *)p_int_buf_115;
    p_byte_buf_134 = (byte *)CONCAT22(word_val_117,(byte *)*p_int_buf_63);
    word_val_119 = (uint)((ulong)p_int_buf_115 >> 0x10);
    word_val_141 = (uint)((ulong)p_byte_buf_132 >> 0x10);
    p_byte_buf_137 = (byte *)p_int_buf_63[1];
    p_byte_buf_132 = (byte *)CONCAT22(word_val_141,p_byte_buf_137);
    word_val_25 = CONCAT22(word_val_120,p_int_buf_63[2]);
    reg_ebx = reg_ebx & 0xffff0000;
    word_val_33 = (uint)(reg_edx >> 0x10);
    word_val_13 = p_int_buf_63[5];
    reg_edx = CONCAT22(word_val_33,word_val_13);
    word_val_17 = word_val_17 & 0xffff0000;
    p_char_buf_19 = (char *)((ulong)p_char_buf_19 & 0xffff0000);
    p_int_buf_65 = p_int_buf_63 + 8;
    p_int_buf_68 = p_int_buf_63 + 8;
    flag_b_145 = false;
    if (flag_b_142) {
      out(*p_byte_buf_137,word_val_13);
      p_byte_buf_134[word_val_25 * 2 + 0x72] = p_byte_buf_134[word_val_25 * 2 + 0x72] & (byte)word_val_13;
      out(p_byte_buf_137[1],word_val_13);
code_r0x00054e1e:
      word_val_117 = (uint)((ulong)p_byte_buf_134 >> 0x10);
      p_word_buf_124 = (undefined2 *)*(undefined2 *)((int)p_int_buf_65 + 2);
      word_val_120 = (uint)(word_val_25 >> 0x10);
      idx_val_35 = *(int *)((int)p_int_buf_65 + 4);
      idx_val_118 = *(int *)((int)p_int_buf_65 + 8);
      reg_ebx = CONCAT22((int)(reg_ebx >> 0x10),idx_val_118);
      word_val_33 = (uint)(reg_edx >> 0x10);
      word_val_13 = *(undefined2 *)((int)p_int_buf_65 + 10);
      reg_edx = CONCAT22(word_val_33,word_val_13);
      word_val_17 = CONCAT22((int)(word_val_17 >> 0x10),*(undefined2 *)((int)p_int_buf_65 + 0xc));
      p_char_buf_19 = (char *)CONCAT22((int)((ulong)p_char_buf_19 >> 0x10),
                                 (char *)*(undefined2 *)((int)p_int_buf_65 + 0xe));
      p_int_buf_115 = (int *)CONCAT22(word_val_119,(int *)((int)p_int_buf_65 + 0x10));
      p_byte_buf_132 = (byte *)CONCAT22(word_val_141,p_word_buf_124 + 1);
      out(*p_word_buf_124,word_val_13);
      p_byte_buf_134 = (byte *)((int)p_word_buf_124 + 99);
      flag_b_8 = *p_byte_buf_134;
      *p_byte_buf_134 = *p_byte_buf_134 + (byte)word_val_13;
      flag_b_144 = (char)*p_byte_buf_134 < '\0';
      flag_b_142 = *p_byte_buf_134 == 0;
      if (CARRY1(flag_b_8,(byte)word_val_13)) {
        if (flag_b_142) {
code_r0x00054e2e:
          ((byte *)p_byte_buf_132)[(int)reg_ebx] = ((byte *)p_byte_buf_132)[(int)reg_ebx] + (char)p_char_buf_19;
code_r0x00054e30:
          ((byte *)p_byte_buf_132)[(int)reg_ebx] = ((byte *)p_byte_buf_132)[(int)reg_ebx] + (char)p_char_buf_19;
          goto code_r0x00054e32;
        }
        if ((long)(int)((long)*(int *)(idx_val_35 + 0x67) * 0x4220) !=
            (long)*(int *)(idx_val_35 + 0x67) * 0x4220) {
          flag_b_142 = false;
          flag_b_143 = true;
          goto code_r0x00054e99;
        }
        p_char_buf_20 = (char *)(idx_val_118 + 0x2b);
        *p_char_buf_20 = *p_char_buf_20 + (char)((uint)word_val_13 >> 8);
        flag_b_144 = *p_char_buf_20 < '\0';
        flag_b_142 = *p_char_buf_20 == '\0';
      }
      long_val_122 = (ulong)word_val_120 << 0x10;
code_r0x00054ec7:
      word_val_13 = (undefined2)((ulong)p_byte_buf_132 >> 0x10);
      word_val_29 = (undefined2)((ulong)long_val_122 >> 0x10);
      word_val_120 = (uint)(reg_ebx >> 0x10);
      word_val_141 = (uint)((ulong)p_char_buf_19 >> 0x10);
      p_word_buf_136 = (undefined1 *)*(int *)p_int_buf_115;
      word_val_119 = (uint)((ulong)p_int_buf_115 >> 0x10);
      word_val_25 = word_val_17;
code_r0x00054eca:
      p_byte_buf_135 = (byte *)((ulong)word_val_117 << 0x10);
      p_byte_buf_132 = (byte *)CONCAT22(word_val_13,*(byte **)(p_word_buf_136 + 2));
      reg_ebx = (ulong)word_val_120 << 0x10;
      reg_edx = (ulong)word_val_33 << 0x10;
      word_val_17 = word_val_25 & 0xffff0000;
      word_val_123 = (uint)(word_val_25 >> 0x10);
      p_char_buf_20 = (char *)((ulong)word_val_141 << 0x10);
      if (flag_b_142) {
        p_word_buf_113 = (undefined2 *)CONCAT22(word_val_119,*(undefined2 **)(p_word_buf_136 + 0x10));
        flag_b_142 = true;
        goto code_r0x00054f23;
      }
      p_char_buf_19 = p_char_buf_20;
      p_word_buf_125 = (undefined2 *)(p_word_buf_136 + 0x10);
      if (flag_b_144) {
        p_byte_buf_135 = (byte *)CONCAT22(word_val_117,*(byte **)(p_word_buf_136 + 0x10));
        p_byte_buf_132 = (byte *)CONCAT22(word_val_13,*(byte **)(p_word_buf_136 + 0x12));
        long_val_122 = CONCAT22(word_val_29,*(undefined2 *)(p_word_buf_136 + 0x14));
        reg_ebx = CONCAT22(word_val_120,*(undefined2 *)(p_word_buf_136 + 0x18));
        reg_edx = CONCAT22(word_val_33,*(undefined2 *)(p_word_buf_136 + 0x1a));
        p_char_buf_19 = (char *)CONCAT22(word_val_141,*(char **)(p_word_buf_136 + 0x1e));
        p_word_buf_113 = (undefined2 *)CONCAT22(word_val_119,p_word_buf_136 + 0x20);
        goto code_r0x00054f34;
      }
code_r0x00054ed0:
      *(undefined2 *)((int)p_word_buf_125 + -2) = 0x5c67;
      long_val_122 = *(long *)((byte *)p_byte_buf_132 + 0x65) * 0x77003473;
      p_word_buf_136 = *(undefined1 **)((byte *)p_byte_buf_132 + (int)long_val_122);
      idx_val_118 = -(int)p_word_buf_136;
      flag_b_144 = (int)((int)p_word_buf_125 + idx_val_118 + -2) < 0;
      flag_b_142 = (undefined1 *)((int)p_word_buf_125 + -2) == p_word_buf_136;
      idx_val_118 = *(int *)((int)p_word_buf_125 + idx_val_118 + -2);
      word_val_13 = (undefined2)((ulong)p_byte_buf_132 >> 0x10);
      p_byte_buf_132 = (byte *)CONCAT22(word_val_13,(byte *)*(undefined2 *)(idx_val_118 + 2));
      word_val_141 = (uint)(reg_ebx >> 0x10);
      word_val_33 = (uint)(reg_edx >> 0x10);
      word_val_123 = (uint)(word_val_17 >> 0x10);
      word_val_120 = (uint)((ulong)p_char_buf_19 >> 0x10);
      p_word_buf_113 = (undefined2 *)CONCAT22(word_val_119,(undefined2 *)(idx_val_118 + 0x10));
      if (flag_b_142) {
        p_byte_buf_132 = (byte *)CONCAT22(word_val_13,(byte *)*(undefined2 *)(idx_val_118 + 0x12));
        p_word_buf_124 = (undefined2 *)(idx_val_118 + 0x20);
        goto code_r0x00054f47;
      }
      if (!flag_b_144) {
        *(undefined2 *)(idx_val_118 + 0xe) = 0x5c67;
        p_word_buf_136 = (undefined1 *)(idx_val_118 + 0xe);
        goto code_r0x00054eea;
      }
      p_word_buf_124 = (undefined2 *)*p_word_buf_113;
      word_val_119 = (uint)((ulong)(p_word_buf_113 + 1) >> 0x10);
code_r0x00054f49:
      *(undefined2 *)((int)p_word_buf_124 + -2) = 0x5c67;
      p_byte_buf_137 = (byte *)p_byte_buf_132;
      p_word_buf_125 = (undefined2 *)*(undefined2 *)((int)p_word_buf_124 + -2);
      p_byte_buf_135 = (byte *)CONCAT22(word_val_117,(byte *)*p_word_buf_125);
      p_byte_buf_132 = (byte *)CONCAT22((int)((ulong)p_byte_buf_132 >> 0x10),(byte *)p_word_buf_125[1]);
      word_val_13 = (undefined2)((qword)((sqword)*(long *)(p_byte_buf_137 + 0x65) * 0x2e003373) >> 0x10);
      reg_ebx = (ulong)word_val_141 << 0x10;
      reg_edx = CONCAT22(word_val_33,p_word_buf_125[5]);
      word_val_17 = CONCAT22(word_val_123,p_word_buf_125[6]);
      p_char_buf_19 = (char *)((ulong)word_val_120 << 0x10);
      p_word_buf_124 = p_word_buf_125 + 8;
      p_word_buf_140 = p_word_buf_125 + 8;
      if (flag_b_142) goto code_r0x00054fbb;
      flag_b_142 = false;
      if (!flag_b_144) {
code_r0x00054f5c:
        *(undefined2 *)((int)p_word_buf_124 + -2) = 0x5c67;
        long_val_122 = *(long *)((byte *)p_byte_buf_132 + 0x65) * 0x2e003473;
        p_word_buf_113 = (undefined2 *)CONCAT22(word_val_119,(undefined2 *)*(undefined2 *)((int)p_word_buf_124 + -2))
        ;
        word_val_25 = word_val_17;
        goto code_r0x00054f69;
      }
      p_word_buf_124 = (undefined2 *)p_word_buf_125[8];
      goto code_r0x00054fc2;
    }
code_r0x00054e80:
    idx_val_118 = *p_int_buf_68;
    p_byte_buf_135 = (byte *)((ulong)p_byte_buf_134 & 0xffff0000);
    word_val_117 = (uint)((ulong)p_byte_buf_134 >> 0x10);
    p_byte_buf_137 = (byte *)*(undefined2 *)(idx_val_118 + 2);
    p_byte_buf_132 = (byte *)CONCAT22((int)((ulong)p_byte_buf_132 >> 0x10),p_byte_buf_137);
    word_val_141 = (uint)(reg_ebx >> 0x10);
    reg_ebx = CONCAT22(word_val_141,*(int *)(idx_val_118 + 8));
    reg_edx = CONCAT22(word_val_33,*(undefined2 *)(idx_val_118 + 10));
    word_val_123 = (uint)(word_val_17 >> 0x10);
    p_char_buf_20 = (char *)((ulong)p_char_buf_19 & 0xffff0000);
    word_val_120 = (uint)((ulong)p_char_buf_19 >> 0x10);
    p_word_buf_136 = (undefined1 *)(idx_val_118 + 0x10);
    if (flag_b_144) {
code_r0x00054eea:
      long_val_122 = *(long *)((byte *)p_byte_buf_132 + 0x65) * 0x77003573;
      p_word_buf_133 = (uint *)((byte *)p_byte_buf_132 + (int)long_val_122);
      p_word_buf_128 = (undefined1 *)*p_word_buf_133;
      p_word_buf_129 = (undefined1 *)*p_word_buf_133;
      idx_val_118 = -(int)p_word_buf_129;
      flag_b_143 = (int)p_word_buf_136 + idx_val_118 < 0;
      p_word_buf_124 = *(undefined2 **)(p_word_buf_136 + idx_val_118);
      p_byte_buf_137 = (byte *)*p_word_buf_124;
      p_byte_buf_135 = (byte *)CONCAT22(word_val_117,p_byte_buf_137);
      p_byte_buf_132 = (byte *)CONCAT22((int)((ulong)p_byte_buf_132 >> 0x10),(byte *)p_word_buf_124[1]);
      long_val_122 = CONCAT22((int)((ulong)long_val_122 >> 0x10),p_word_buf_124[2]);
      reg_ebx = CONCAT22(word_val_141,p_word_buf_124[4]);
      reg_edx = CONCAT22(word_val_33,p_word_buf_124[5]);
      word_val_13 = p_word_buf_124[6];
      word_val_17 = CONCAT22(word_val_123,word_val_13);
      p_char_buf_19 = (char *)CONCAT22(word_val_120,(char *)p_word_buf_124[7]);
      p_word_buf_113 = (undefined2 *)CONCAT22(word_val_119,p_word_buf_124 + 8);
      if (p_word_buf_136 == p_word_buf_129) {
        p_word_buf_124 = (undefined2 *)*p_word_buf_113;
        word_val_119 = (uint)((ulong)(p_word_buf_113 + 1) >> 0x10);
        flag_b_142 = true;
        flag_b_144 = flag_b_143;
        goto code_r0x00054f5c;
      }
      if (!flag_b_143) {
        p_word_buf_124[7] = 0x5c67;
        p_int_buf_70 = p_word_buf_124 + 7;
        goto code_r0x00054f01;
      }
      p_byte_buf_135 = (byte *)CONCAT22(word_val_117,p_byte_buf_137 + 1);
      flag_b_8 = in(p_word_buf_124[5]);
      *p_byte_buf_137 = flag_b_8;
      if (p_word_buf_128 <= p_word_buf_136) goto code_r0x00054f99;
      p_char_buf_20 = (char *)0x5c2e;
      *p_char_buf_20 = *p_char_buf_20 + (char)((uint)word_val_13 >> 8);
      flag_b_144 = *p_char_buf_20 < '\0';
      flag_b_142 = *p_char_buf_20 == '\0';
      word_val_25 = word_val_17;
code_r0x00054f69:
      p_word_buf_71 = (undefined2 *)p_word_buf_113;
      word_val_14 = (undefined2)((ulong)p_byte_buf_135 >> 0x10);
      p_byte_buf_137 = (byte *)*p_word_buf_71;
      p_byte_buf_134 = (byte *)CONCAT22(word_val_14,p_byte_buf_137);
      word_val_119 = (uint)((ulong)p_word_buf_113 >> 0x10);
      p_byte_buf_132 = (byte *)CONCAT22((int)((ulong)p_byte_buf_132 >> 0x10),(byte *)p_word_buf_71[1]);
      long_val_122 = CONCAT22((int)((ulong)long_val_122 >> 0x10),p_word_buf_71[2]);
      reg_ebx = CONCAT22((int)(reg_ebx >> 0x10),p_word_buf_71[4]);
      word_val_13 = p_word_buf_71[5];
      reg_edx = CONCAT22((int)(reg_edx >> 0x10),word_val_13);
      word_val_17 = word_val_25 & 0xffff0000;
      word_val_123 = (uint)(word_val_25 >> 0x10);
      p_char_buf_19 = (char *)CONCAT22((int)((ulong)p_char_buf_19 >> 0x10),(char *)p_word_buf_71[7]);
      p_word_buf_124 = p_word_buf_71 + 8;
      if (flag_b_142) {
        p_word_buf_133 = (uint *)((byte *)p_word_buf_71[1] + p_word_buf_71[4]);
        *p_word_buf_133 = *p_word_buf_133 ^ (uint)p_word_buf_71[7];
        p_byte_buf_134 = (byte *)CONCAT22(word_val_14,p_byte_buf_137 + 1);
        flag_b_8 = in(word_val_13);
        *p_byte_buf_137 = flag_b_8;
      }
      else {
        flag_b_145 = false;
        if (!flag_b_144) goto code_r0x00054f6f;
      }
      goto code_r0x00054fd2;
    }
    if (flag_b_145) {
      if (!flag_b_143) {
        p_word_buf_113 = (undefined2 *)CONCAT22(word_val_119,(undefined2 *)*(undefined2 *)(idx_val_118 + 0x10));
        flag_b_142 = false;
        flag_b_144 = true;
        goto code_r0x00054f23;
      }
      p_char_buf_19 = (char *)(*(int *)(idx_val_118 + 8) + 0x2b);
      *p_char_buf_19 = *p_char_buf_19 + (char)((uint)*(undefined2 *)(idx_val_118 + 10) >> 8);
      p_word_buf_136 = (undefined1 *)(idx_val_118 + 0x10);
      goto code_r0x00054eea;
    }
    word_val_117 = (uint)((ulong)p_byte_buf_135 >> 0x10);
    *(undefined2 *)(idx_val_118 + 0xe) = 0x5c67;
    flag_b_143 = (undefined1 *)(idx_val_118 + 0xe) <
              *(undefined1 **)(p_byte_buf_137 + (int)*(undefined4 *)(p_byte_buf_137 + 0x65) * 0x3173);
    p_word_buf_136 = *(undefined1 **)(p_byte_buf_137 + (int)*(undefined4 *)(p_byte_buf_137 + 0x65) * 0x3173);
    idx_val_35 = -(int)p_word_buf_136;
    p_int_buf_115 = (int *)CONCAT22(word_val_119,(int *)(idx_val_118 + 0xe + idx_val_35));
    flag_b_144 = idx_val_118 + 0xe + idx_val_35 < 0;
    flag_b_142 = (undefined1 *)(idx_val_118 + 0xeU) == p_word_buf_136;
    p_char_buf_19 = p_char_buf_20;
    word_val_17 = word_val_17 & 0xffff0000;
code_r0x00054e99:
    p_int_buf_115 = (int *)CONCAT22((int)((ulong)p_int_buf_115 >> 0x10),(int *)*(int *)p_int_buf_115);
code_r0x00054e9c:
    p_int_buf_69 = (int *)p_int_buf_115;
    word_val_119 = (uint)((ulong)p_int_buf_115 >> 0x10);
    p_byte_buf_132 = (byte *)CONCAT22((int)((ulong)p_byte_buf_132 >> 0x10),(byte *)p_int_buf_69[1]);
    idx_val_118 = p_int_buf_69[2];
    reg_ebx = CONCAT22((int)(reg_ebx >> 0x10),p_int_buf_69[4]);
    reg_edx = (ulong)word_val_33 << 0x10;
    word_val_17 = CONCAT22((int)(word_val_17 >> 0x10),p_int_buf_69[6]);
    p_char_buf_19 = (char *)CONCAT22((int)((ulong)p_char_buf_19 >> 0x10),(char *)p_int_buf_69[7]);
    p_int_buf_51 = p_int_buf_69 + 8;
    flag_b_145 = false;
    p_int_buf_70 = p_int_buf_69 + 8;
    word_val_141 = word_val_117;
    if (flag_b_142) goto code_r0x00054f01;
code_r0x00054ea0:
    p_byte_buf_134 = (byte *)((ulong)word_val_141 << 0x10);
    if (!flag_b_144) goto code_r0x00054ea2;
    if (flag_b_143) goto code_r0x00054f07;
    p_word_buf_124 = (undefined2 *)*p_int_buf_51;
code_r0x00054f6f:
    *(undefined2 *)((int)p_word_buf_124 + -2) = 0x5c67;
    p_byte_buf_137 = (byte *)p_byte_buf_132;
    p_word_buf_124 = (undefined2 *)*(undefined2 *)((int)p_word_buf_124 + -2);
    word_val_13 = (undefined2)((ulong)p_byte_buf_134 >> 0x10);
    p_byte_buf_138 = (byte *)*p_word_buf_124;
    p_byte_buf_135 = (byte *)CONCAT22(word_val_13,p_byte_buf_138);
    p_byte_buf_132 = (byte *)CONCAT22((int)((ulong)p_byte_buf_132 >> 0x10),(byte *)p_word_buf_124[1]);
    long_val_122 = CONCAT22((int)((ulong)(*(long *)(p_byte_buf_137 + 0x65) * 0x2e003573) >> 0x10),p_word_buf_124[2]);
    reg_ebx = CONCAT22((int)(reg_ebx >> 0x10),p_word_buf_124[4]);
    reg_edx = CONCAT22((int)(reg_edx >> 0x10),p_word_buf_124[5]);
    word_val_123 = (uint)(word_val_17 >> 0x10);
    p_char_buf_19 = (char *)CONCAT22((int)((ulong)p_char_buf_19 >> 0x10),(char *)p_word_buf_124[7]);
    p_word_buf_113 = (undefined2 *)CONCAT22(word_val_119,p_word_buf_124 + 8);
    if (!flag_b_145) {
      if (!flag_b_144) goto code_r0x00054f82;
      p_byte_buf_135 = (byte *)CONCAT22(word_val_13,p_byte_buf_138 + 2);
      word_val_13 = in(p_word_buf_124[5]);
      *(undefined2 *)p_byte_buf_138 = word_val_13;
    }
code_r0x00054fe1:
    word_val_29 = (undefined2)((ulong)p_word_buf_113 >> 0x10);
    p_byte_buf_138 = (byte *)p_byte_buf_135;
    p_byte_buf_134 = p_byte_buf_138 + 0x6e;
    flag_b_7 = (byte)p_char_buf_19;
    *p_byte_buf_134 = *p_byte_buf_134 + flag_b_7;
    flag_b_8 = *p_byte_buf_134;
    word_val_27 = (undefined2)((ulong)p_byte_buf_135 >> 0x10);
    word_val_14 = (undefined2)reg_edx;
    word_val_13 = in(word_val_14);
    *(undefined2 *)p_byte_buf_138 = word_val_13;
    p_byte_buf_137 = (byte *)p_byte_buf_132;
    idx_val_118 = (int)reg_ebx;
    if ((char)flag_b_8 < '\0') {
      *(uint *)(p_byte_buf_137 + idx_val_118) = *(uint *)(p_byte_buf_137 + idx_val_118) ^ (uint)(char *)p_char_buf_19;
      flag_b_8 = in(word_val_14);
      p_byte_buf_138[2] = flag_b_8;
      flag_b_8 = in(word_val_14);
      p_byte_buf_138[3] = flag_b_8;
      p_word_buf_113 = (undefined2 *)((ulong)p_word_buf_113 & 0xffff0000);
      word_val_29 = (undefined2)((ulong)p_word_buf_113 >> 0x10);
      p_byte_buf_134 = p_byte_buf_138 + 0x72;
      *p_byte_buf_134 = *p_byte_buf_134 + flag_b_7;
      flag_b_8 = *p_byte_buf_134;
      p_byte_buf_135 = (byte *)CONCAT22(word_val_27,p_byte_buf_138 + 6);
      word_val_13 = in(word_val_14);
      *(undefined2 *)(p_byte_buf_138 + 4) = word_val_13;
      flag_b_144 = false;
      if ((char)flag_b_8 < '\0') {
        p_char_buf_19 = (char *)CONCAT31((int3)((ulong)p_char_buf_19 >> 8),flag_b_7 ^ p_byte_buf_137[idx_val_118]);
        idx_val_118 = (int)long_val_122 + 1;
        long_val_122 = CONCAT22((int)((ulong)long_val_122 >> 0x10),idx_val_118);
        flag_b_144 = idx_val_118 < 0;
        p_byte_buf_132 = (byte *)CONCAT22((int)((ulong)p_byte_buf_132 >> 0x10),p_byte_buf_137 + 1);
        out(*p_byte_buf_137,word_val_14);
        goto code_r0x00054ffd;
      }
    }
    else {
      *p_byte_buf_137 = *p_byte_buf_137 & (byte)(reg_edx >> 8);
      p_byte_buf_137[idx_val_118] = p_byte_buf_137[idx_val_118] + flag_b_7;
      p_byte_buf_137 = p_byte_buf_138 + 3;
      flag_b_8 = in(word_val_14);
      p_byte_buf_138[2] = flag_b_8;
code_r0x00055009:
      p_byte_buf_137[(int)reg_ebx + 0x6c] = p_byte_buf_137[(int)reg_ebx + 0x6c] + (char)p_char_buf_19;
      flag_b_8 = in((int)reg_edx);
      *p_byte_buf_137 = flag_b_8;
      p_byte_buf_134 = p_byte_buf_137 + 0x6f;
      *p_byte_buf_134 = *p_byte_buf_134 + (char)p_char_buf_19;
      flag_b_144 = (char)*p_byte_buf_134 < '\0';
      p_byte_buf_135 = (byte *)CONCAT22(word_val_27,p_byte_buf_137 + 3);
      word_val_13 = in((int)reg_edx);
      *(undefined2 *)(p_byte_buf_137 + 1) = word_val_13;
    }
    if (flag_b_144) {
code_r0x0005501b:
      *(uint *)((byte *)p_byte_buf_132 + (int)reg_ebx) =
           *(uint *)((byte *)p_byte_buf_132 + (int)reg_ebx) ^ (uint)(char *)p_char_buf_19;
      p_byte_buf_138 = (byte *)p_byte_buf_135;
      word_val_27 = (undefined2)((ulong)p_byte_buf_135 >> 0x10);
      word_val_13 = (undefined2)reg_edx;
      flag_b_8 = in(word_val_13);
      *p_byte_buf_138 = flag_b_8;
      flag_b_8 = in(word_val_13);
      p_byte_buf_138[1] = flag_b_8;
      p_byte_buf_134 = p_byte_buf_138 + 2 + (int)reg_ebx + 0x6c;
      *p_byte_buf_134 = *p_byte_buf_134 + (char)p_char_buf_19;
      p_byte_buf_137 = p_byte_buf_138 + 3;
      flag_b_8 = in(word_val_13);
      p_byte_buf_138[2] = flag_b_8;
    }
    else {
      p_byte_buf_137 = (byte *)p_byte_buf_135 + 2;
      word_val_27 = (undefined2)((ulong)p_byte_buf_135 >> 0x10);
      word_val_13 = in((int)reg_edx);
      *(undefined2 *)(byte *)p_byte_buf_135 = word_val_13;
    }
  }
  idx_val_35 = (int)reg_ebx;
  flag_b_7 = (byte)p_char_buf_19;
  p_byte_buf_137[idx_val_35 + 0x6c] = p_byte_buf_137[idx_val_35 + 0x6c] + flag_b_7;
  word_val_14 = (undefined2)reg_edx;
  flag_b_8 = in(word_val_14);
  *p_byte_buf_137 = flag_b_8;
  idx_val_118 = *(int *)(p_byte_buf_137 + 0x65);
  long_val_116 = CONCAT22(word_val_29,idx_val_118 * 0x3420);
  p_byte_buf_134 = p_byte_buf_137 + 0x6f;
  *p_byte_buf_134 = *p_byte_buf_134 + flag_b_7;
  flag_b_8 = *p_byte_buf_134;
  word_val_13 = in(word_val_14);
  *(undefined2 *)(p_byte_buf_137 + 1) = word_val_13;
  p_byte_buf_138 = (byte *)p_byte_buf_132;
  word_val_13 = (undefined2)((ulong)p_byte_buf_132 >> 0x10);
  idx_val_30 = (int)long_val_122;
  word_val_28 = (undefined2)(reg_edx >> 0x10);
  word_val_121 = (undefined2)(reg_ebx >> 0x10);
  if ((char)flag_b_8 < '\0') {
    word_val_17 = CONCAT31((int3)((ulong)p_char_buf_19 >> 8),flag_b_7 ^ p_byte_buf_138[idx_val_35]);
    word_val_12 = (undefined2)((ulong)long_val_122 >> 0x10);
    word_val_117 = idx_val_30 + 1;
    p_byte_buf_139 = p_byte_buf_138 + 1;
    out(*p_byte_buf_138,word_val_14);
    p_byte_buf_127 = p_byte_buf_137 + 5;
    word_val_16 = in(word_val_14);
    *(undefined2 *)(p_byte_buf_137 + 3) = word_val_16;
    if (-1 < (int)word_val_117) {
      long_val_116 = *(long *)(p_byte_buf_137 + 0x71) * 0x73252064;
code_r0x0005506e:
      long_val_122 = CONCAT22(word_val_12,word_val_117);
      p_byte_buf_127[word_val_117 + 0x68] = p_byte_buf_127[word_val_117 + 0x68] + (char)word_val_17;
      p_word_buf_133 = (uint *)(p_byte_buf_127 + word_val_117 + 0x20);
      idx_val_118 = (word_val_117 & 3) - (*p_word_buf_133 & 3);
      *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
      idx_val_75 = (int)long_val_116;
      long_val_116 = CONCAT22((int)((ulong)long_val_116 >> 0x10),idx_val_75 + -2);
      *(undefined2 *)(idx_val_75 + -2) = p_byte_buf_139;
      goto code_r0x0005506f;
    }
    word_val_16 = (undefined2)((ulong)p_char_buf_19 >> 0x10);
    word_val_17 = CONCAT22(word_val_16,(uint)word_val_17 ^ *(uint *)(p_byte_buf_139 + idx_val_35));
    word_val_117 = idx_val_30 + 2;
    p_byte_buf_134 = p_byte_buf_139;
    p_byte_buf_139 = p_byte_buf_138 + 2;
    out(*p_byte_buf_134,word_val_14);
    p_byte_buf_134 = p_byte_buf_127;
    p_byte_buf_127 = p_byte_buf_137 + 7;
    word_val_14 = in(word_val_14);
    *(undefined2 *)p_byte_buf_134 = word_val_14;
    if (-1 < (int)word_val_117) goto code_r0x0005506e;
    p_word_buf_136 = (undefined1 *)(idx_val_35 + 1);
    *(undefined2 *)(idx_val_118 * 0x3420 + -2) = 0x6365;
    p_word_buf_73 = (undefined2 *)(undefined2 *)((long)*(int *)(p_word_buf_136 + (int)p_byte_buf_139) * 0x56);
    p_byte_buf_137 = (byte *)*p_word_buf_73;
    p_word_buf_124 = (undefined2 *)p_word_buf_73[1];
    idx_val_35 = p_word_buf_73[2];
    idx_val_118 = p_word_buf_73[4];
    word_val_25 = CONCAT22(word_val_121,idx_val_118);
    word_val_22 = p_word_buf_73[5];
    word_val_18 = CONCAT22(word_val_28,word_val_22);
    word_val_24 = CONCAT22(word_val_123,p_word_buf_73[6]);
    word_val_14 = p_word_buf_73[7];
    word_val_17 = CONCAT22(word_val_16,word_val_14);
    p_word_buf_125 = p_word_buf_73 + 8;
    flag_b_144 = true;
    if ((undefined2 *)(long)(int)p_word_buf_73 !=
        (undefined2 *)((long)*(int *)(p_word_buf_136 + (int)p_byte_buf_139) * 0x56)) goto code_r0x000550cd;
    *p_byte_buf_137 = *p_byte_buf_137 & (byte)((uint)word_val_14 >> 8);
    p_char_buf_19 = (char *)((int)p_word_buf_124 + idx_val_35 + 0x62);
    *p_char_buf_19 = *p_char_buf_19 + (char)((uint)word_val_22 >> 8);
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + (char)word_val_14;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + (char)word_val_14;
    p_byte_buf_134 = (byte *)CONCAT22(word_val_27,(byte *)p_word_buf_73[8]);
    word_val_117 = p_word_buf_73[10];
    word_val_25 = CONCAT22(word_val_121,p_word_buf_73[0xc]);
    word_val_18 = CONCAT22(word_val_28,p_word_buf_73[0xd]);
    word_val_24 = CONCAT22(word_val_123,p_word_buf_73[0xe]);
    word_val_17 = CONCAT22(word_val_16,p_word_buf_73[0xf]);
    p_word_buf_77 = p_word_buf_73 + 0x10;
    p_word_buf_124 = (undefined2 *)((undefined1 *)p_word_buf_73[9] + 1);
    out(*(undefined1 *)p_word_buf_73[9],p_word_buf_73[0xd]);
    p_byte_buf_135 = (byte *)(word_val_117 + 0x6c);
    flag_b_8 = (byte)p_word_buf_73[0xf];
    flag_b_144 = CARRY1(*p_byte_buf_135,flag_b_8);
    *p_byte_buf_135 = *p_byte_buf_135 + flag_b_8;
    if ((char)*p_byte_buf_135 < '\0') goto code_r0x000550af;
code_r0x00055118:
    p_byte_buf_137 = (byte *)p_byte_buf_134;
    p_word_buf_79 = (undefined1 *)((int)p_word_buf_77 + -2);
    p_word_buf_78 = (undefined2 *)((int)p_word_buf_77 + -2);
    *(undefined2 *)((int)p_word_buf_77 + -2) = 0x75;
    if (flag_b_144) {
      word_val_24 = word_val_24 & 0xffff0000;
      out(*(undefined1 *)p_word_buf_124,(int)word_val_18);
code_r0x0005517e:
      p_word_buf_124 = (undefined2 *)p_word_buf_78[1];
      word_val_117 = p_word_buf_78[2];
      idx_val_118 = p_word_buf_78[4];
      word_val_25 = CONCAT22((int)(word_val_25 >> 0x10),idx_val_118);
      word_val_18 = CONCAT22((int)(word_val_18 >> 0x10),p_word_buf_78[5]);
      word_val_27 = p_word_buf_78[6];
      word_val_24 = CONCAT22((int)(word_val_24 >> 0x10),word_val_27);
      word_val_14 = p_word_buf_78[7];
      word_val_17 = CONCAT22((int)(word_val_17 >> 0x10),word_val_14);
      p_byte_buf_137 = (undefined1 *)*p_word_buf_78 + 1;
      word_val_3 = in(p_word_buf_78[5]);
      *(undefined1 *)*p_word_buf_78 = word_val_3;
      p_byte_buf_134 = p_byte_buf_137 + idx_val_118 + 0x6e;
      flag_b_8 = *p_byte_buf_134;
      flag_b_7 = (byte)word_val_27;
      *p_byte_buf_134 = *p_byte_buf_134 + flag_b_7;
      p_word_buf_125 = p_word_buf_78 + 7;
      p_word_buf_78[7] = 0x75;
      if (!CARRY1(flag_b_8,flag_b_7)) {
        *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + (char)word_val_14;
        p_word_buf_78[6] = p_word_buf_124;
        p_word_buf_125 = p_word_buf_78 + 6;
        goto LAB_548c_08cb;
      }
      p_word_buf_124[1] = saved_ss;
    }
    else {
      p_byte_buf_134 = p_byte_buf_137 + (int)word_val_25 + 99;
      flag_b_8 = *p_byte_buf_134;
      *p_byte_buf_134 = *p_byte_buf_134 + (byte)word_val_17;
      p_word_buf_125 = (undefined2 *)((int)p_word_buf_77 + -2);
      if (*p_byte_buf_134 == 0) {
LAB_548c_08cb:
        flag_b_8 = (byte)word_val_24;
        *(byte *)(p_word_buf_124 + 0x2f2a) = *(byte *)(p_word_buf_124 + 0x2f2a) | flag_b_8;
        *(byte *)(p_word_buf_124 + 0x32aa) = *(byte *)(p_word_buf_124 + 0x32aa) | flag_b_8;
        *(byte *)(p_word_buf_124 + 0x36aa) = *(byte *)(p_word_buf_124 + 0x36aa) | flag_b_8;
        *(byte *)(p_word_buf_124 + 0x3eaa) = *(byte *)(p_word_buf_124 + 0x3eaa) | flag_b_8;
        *(byte *)(p_word_buf_124 + -0x38d6) = *(byte *)(p_word_buf_124 + -0x38d6) | flag_b_8;
        *(byte *)(p_word_buf_124 + -0x2f56) = *(byte *)(p_word_buf_124 + -0x2f56) | flag_b_8;
        *(byte *)(p_word_buf_124 + -0x2a56) = *(byte *)(p_word_buf_124 + -0x2a56) | flag_b_8;
      }
      else {
        if (CARRY1(flag_b_8,(byte)word_val_17)) {
          *(char *)(word_val_117 + 8) = *(char *)(word_val_117 + 8) + (char)word_val_18;
          p_word_buf_124[0x2f] = saved_ss;
          p_word_buf_125 = (undefined2 *)((int)p_word_buf_77 + -2);
          goto LAB_548c_08cb;
        }
        p_byte_buf_134 = p_byte_buf_137 + 0x69;
        flag_b_8 = *p_byte_buf_134;
        *p_byte_buf_134 = *p_byte_buf_134 + (byte)word_val_24;
        flag_b_7 = *p_byte_buf_134;
        if (!CARRY1(flag_b_8,(byte)word_val_24)) {
LAB_548c_08db_1:
          p_word_buf_124[-0x39] = saved_ss;
          p_word_buf_125 = (undefined2 *)p_word_buf_79;
          goto LAB_548c_08cb;
        }
        long_val_122 = (long)*(int *)(word_val_117 + 0x67) * 0x5000;
        word_val_117 = (uint)long_val_122;
        if ((int)word_val_117 == long_val_122) {
          *(undefined1 **)(undefined1 *)((int)p_word_buf_77 + -4) = (undefined1 *)((int)p_word_buf_77 + -2);
          word_val_14 = *(undefined2 *)0x8c08;
          word_val_17 = CONCAT22((int)(word_val_17 >> 0x10),word_val_14);
          p_word_buf_125 = (undefined2 *)((int)p_word_buf_77 + -6);
          *(undefined1 **)(undefined1 *)((int)p_word_buf_77 + -6) = (undefined1 *)((int)p_word_buf_77 + -4);
          p_byte_buf_134 = p_byte_buf_137;
          p_byte_buf_137 = p_byte_buf_137 + 2;
          *(undefined2 *)p_byte_buf_134 = word_val_14;
        }
        else {
          p_word_buf_79 = (undefined1 *)((int)p_word_buf_77 + -4);
          p_word_buf_125 = (undefined2 *)((int)p_word_buf_77 + -4);
          *(undefined1 **)(undefined1 *)((int)p_word_buf_77 + -4) = (undefined1 *)((int)p_word_buf_77 + -2);
          if (-1 < (char)flag_b_7) goto LAB_548c_08db_1;
          *(undefined2 *)((int)p_word_buf_124 + -0x55) = saved_ss;
        }
      }
code_r0x000551a7:
      flag_b_7 = (byte)word_val_24;
      *(byte *)(p_word_buf_124 + -0x2656) = *(byte *)(p_word_buf_124 + -0x2656) | flag_b_7;
      *(byte *)(p_word_buf_124 + -0x23d6) = *(byte *)(p_word_buf_124 + -0x23d6) | flag_b_7;
      *(byte *)(p_word_buf_124 + -0x1f56) = *(byte *)(p_word_buf_124 + -0x1f56) | flag_b_7;
      *(byte *)(p_word_buf_124 + 0x102a) = *(byte *)(p_word_buf_124 + 0x102a) | flag_b_7;
      idx_val_118 = (int)word_val_25 + 1;
      word_val_25 = CONCAT22((int)(word_val_25 >> 0x10),idx_val_118);
      idx_val_35 = *(int *)(word_val_117 + 0x69) * 0x6c;
      *(byte *)(word_val_117 + 0x2f) = *(byte *)(word_val_117 + 0x2f) & (byte)word_val_17;
      p_char_buf_19 = (char *)(idx_val_118 + idx_val_35);
      *p_char_buf_19 = *p_char_buf_19 + (char)(word_val_17 >> 8);
      p_word_buf_124 = (undefined2 *)(idx_val_35 + 1);
      flag_b_8 = in((int)word_val_18);
      p_byte_buf_137[-1] = flag_b_8;
      if (p_word_buf_124 != (undefined2 *)0x0) {
        p_word_buf_80 = (uint *)((int)p_word_buf_125 + -1);
        goto LAB_548c_090a;
      }
      *(byte *)(idx_val_35 + -0x2ab) = *(byte *)(idx_val_35 + -0x2ab) | flag_b_7;
    }
code_r0x000551eb:
    flag_b_7 = (byte)word_val_24;
    *(byte *)(p_word_buf_124 + 0x12a) = *(byte *)(p_word_buf_124 + 0x12a) | flag_b_7;
    word_val_141 = (uint)word_val_24;
    p_word_buf_124[0x52a] = p_word_buf_124[0x52a] | word_val_141;
    p_word_buf_124[0x9aa] = p_word_buf_124[0x9aa] | word_val_141;
    p_word_buf_124[0xe2a] = p_word_buf_124[0xe2a] | word_val_141;
    p_word_buf_124[0x2a] = p_word_buf_124[0x2a] | word_val_141;
    idx_val_118 = (int)word_val_25;
    byte_code_10 = (char)word_val_17;
    *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + byte_code_10;
    p_byte_buf_137[idx_val_118 + 0x6c] = p_byte_buf_137[idx_val_118 + 0x6c] + flag_b_7;
    p_byte_buf_138 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
    flag_b_8 = in((int)word_val_18);
    *p_byte_buf_137 = flag_b_8;
    p_byte_buf_138[idx_val_118 + 99] = p_byte_buf_138[idx_val_118 + 99] + byte_code_10;
    p_char_buf_19 = (char *)((int)p_word_buf_124 + idx_val_118 + 0x4f);
    *p_char_buf_19 = *p_char_buf_19 + (char)word_val_18;
    *(undefined2 *)((int)p_word_buf_125 + -2) = p_byte_buf_138;
    p_byte_buf_138[word_val_117 + 0x48] = p_byte_buf_138[word_val_117 + 0x48] + flag_b_7;
    p_byte_buf_138[word_val_117 + 0x48] = p_byte_buf_138[word_val_117 + 0x48] + flag_b_7 + 1;
    *(undefined1 **)(undefined1 *)((int)p_word_buf_125 + -4) = (undefined1 *)((int)p_word_buf_125 + -2);
    *(char *)((int)p_word_buf_124 + 0x69) = *(char *)((int)p_word_buf_124 + 0x69) + byte_code_10;
    *(undefined2 *)((int)p_word_buf_125 + -6) = (int)word_val_18;
    p_word_buf_140 = (undefined2 *)*(undefined2 *)((int)p_word_buf_125 + -5);
    p_word_buf_124 = (undefined2 *)*(undefined2 *)((int)p_word_buf_125 + -3);
    word_val_117 = *(uint *)((int)p_word_buf_125 + -1);
    idx_val_118 = *(int *)((int)p_word_buf_125 + 3);
    word_val_25 = CONCAT22((int)(word_val_25 >> 0x10),idx_val_118);
    word_val_14 = *(undefined2 *)((int)p_word_buf_125 + 5);
    word_val_18 = CONCAT22((int)(word_val_18 >> 0x10),word_val_14);
    word_val_141 = *(uint *)((int)p_word_buf_125 + 7);
    long_val_122 = CONCAT22((int)(word_val_24 >> 0x10),word_val_141);
    word_val_27 = *(undefined2 *)((int)p_word_buf_125 + 9);
    word_val_17 = CONCAT22((int)(word_val_17 >> 0x10),word_val_27);
    p_char_buf_19 = (char *)((int)p_word_buf_140 + idx_val_118 + 0x6d);
    *p_char_buf_19 = *p_char_buf_19 + (char)word_val_141;
    p_byte_buf_137 = (byte *)(p_word_buf_140 + (uint)flag_b_146 * -2 + 1);
    word_val_14 = in(word_val_14);
    *p_word_buf_140 = word_val_14;
    p_byte_buf_137[idx_val_118 + 0x6e] = p_byte_buf_137[idx_val_118 + 0x6e] + (char)word_val_141;
    *(undefined2 *)((int)p_word_buf_125 + 9) = 0;
    p_char_buf_19 = (char *)((int)p_word_buf_124 + word_val_117 + 9);
    *p_char_buf_19 = *p_char_buf_19 + (char)word_val_27;
    p_word_buf_124[0x23] = saved_ss;
    p_word_buf_124[0x252a] = p_word_buf_124[0x252a] | word_val_141;
    p_word_buf_124[0x272a] = p_word_buf_124[0x272a] | word_val_141;
    p_word_buf_124[0x292a] = p_word_buf_124[0x292a] | word_val_141;
    p_word_buf_124[0x2b2a] = p_word_buf_124[0x2b2a] | word_val_141;
    p_word_buf_124[0x2d2a] = p_word_buf_124[0x2d2a] | word_val_141;
    p_word_buf_124[0x2f2a] = p_word_buf_124[0x2f2a] | word_val_141;
    p_word_buf_124[0x312a] = p_word_buf_124[0x312a] | word_val_141;
    p_word_buf_124[0x33aa] = p_word_buf_124[0x33aa] | word_val_141;
    p_word_buf_124[0x35aa] = p_word_buf_124[0x35aa] | word_val_141;
    p_word_buf_124[0x172a] = p_word_buf_124[0x172a] | word_val_141;
    p_word_buf_113 = (undefined2 *)CONCAT22(word_val_29,(undefined2 *)*(undefined2 *)((int)p_word_buf_125 + 9));
  }
  else {
    word_val_17 = (ulong)p_char_buf_19 & 0xffff2064;
    p_byte_buf_139 = (byte *)(*(int *)(p_byte_buf_138 + idx_val_30 + 0x66) * 0x6569);
    flag_b_8 = in(word_val_14);
    p_byte_buf_137[3] = flag_b_8;
    p_byte_buf_137[4] = p_byte_buf_137[4] & (byte)(word_val_17 >> 8);
code_r0x0005506f:
    p_byte_buf_138 = (byte *)(idx_val_35 + 1);
    word_val_29 = (undefined2)((ulong)long_val_116 >> 0x10);
    *(undefined2 *)((int)long_val_116 + -2) = 0x6365;
    p_word_buf_74 = (undefined2 *)(undefined2 *)((long)*(int *)(p_byte_buf_138 + (int)p_byte_buf_139) * 0x56);
    p_byte_buf_137 = (byte *)*p_word_buf_74;
    p_word_buf_136 = (undefined1 *)p_word_buf_74[1];
    word_val_12 = (undefined2)((ulong)long_val_122 >> 0x10);
    word_val_117 = p_word_buf_74[2];
    word_val_25 = CONCAT22(word_val_121,p_word_buf_74[4]);
    word_val_14 = p_word_buf_74[5];
    word_val_18 = CONCAT22(word_val_28,word_val_14);
    word_val_24 = CONCAT22(word_val_123,p_word_buf_74[6]);
    word_val_17 = CONCAT22((int)(word_val_17 >> 0x10),p_word_buf_74[7]);
    p_word_buf_80 = p_word_buf_74 + 8;
    flag_b_144 = true;
    if ((undefined2 *)(long)(int)p_word_buf_74 ==
        (undefined2 *)((long)*(int *)(p_byte_buf_138 + (int)p_byte_buf_139) * 0x56)) {
      *p_byte_buf_137 = *p_byte_buf_137 & (byte)((uint)p_word_buf_74[7] >> 8);
      p_word_buf_124 = (undefined2 *)(p_word_buf_136 + 1);
      p_byte_buf_134 = (byte *)CONCAT22(word_val_27,p_byte_buf_137 + 1);
      flag_b_8 = in(word_val_14);
      *p_byte_buf_137 = flag_b_8;
code_r0x000550af:
      out(*(undefined1 *)p_word_buf_124,(int)word_val_18);
      p_byte_buf_134[0x66] = p_byte_buf_134[0x66] & (byte)word_val_24;
      word_val_29 = (undefined2)
               ((ulong)(*(long *)((byte *)p_byte_buf_134 + word_val_117 + 0x65) * 0x6c460072) >> 0x10);
      p_word_buf_136 = (undefined1 *)(*(int *)((int)word_val_25 + 0x68) * 0x2074 + -1);
      p_word_buf_113 = (undefined2 *)((long)*(int *)((byte *)p_byte_buf_134 + 0x75) * 0x6574);
      p_word_buf_76 = (undefined2 *)p_word_buf_113;
      flag_b_144 = (undefined2 *)(long)(int)p_word_buf_76 != p_word_buf_113;
      out(*(undefined1 *)((int)p_word_buf_124 + 1),(int)word_val_18);
      p_byte_buf_137 = (byte *)*p_word_buf_76;
      idx_val_35 = p_word_buf_76[2];
      word_val_25 = CONCAT22((int)(word_val_25 >> 0x10),p_word_buf_76[4]);
      word_val_18 = CONCAT22((int)(word_val_18 >> 0x10),p_word_buf_76[5]);
      word_val_24 = CONCAT22((int)(word_val_24 >> 0x10),p_word_buf_76[6]);
      word_val_17 = CONCAT22((int)(word_val_17 >> 0x10),p_word_buf_76[7]);
      p_word_buf_124 = (undefined2 *)((undefined1 *)p_word_buf_76[1] + 1);
      out(*(undefined1 *)p_word_buf_76[1],p_word_buf_76[5]);
      p_word_buf_125 = p_word_buf_76 + 7;
      p_word_buf_76[7] = p_word_buf_76[4];
code_r0x000550cd:
      flag_b_142 = p_word_buf_136 == (undefined1 *)0x0;
      if (flag_b_144) {
        p_byte_buf_137 = (byte *)*p_word_buf_125;
        p_word_buf_124 = (undefined2 *)p_word_buf_125[1];
        word_val_117 = p_word_buf_125[2];
        word_val_22 = (undefined2)(word_val_25 >> 0x10);
        idx_val_118 = p_word_buf_125[4];
        word_val_25 = CONCAT22(word_val_22,idx_val_118);
        word_val_16 = (undefined2)(word_val_18 >> 0x10);
        word_val_18 = CONCAT22(word_val_16,p_word_buf_125[5]);
        word_val_121 = (undefined2)(word_val_24 >> 0x10);
        word_val_28 = p_word_buf_125[6];
        word_val_24 = CONCAT22(word_val_121,word_val_28);
        word_val_27 = (undefined2)(word_val_17 >> 0x10);
        word_val_14 = p_word_buf_125[7];
        word_val_17 = CONCAT22(word_val_27,word_val_14);
        if (!flag_b_144) {
          out(*(undefined1 *)p_word_buf_124,p_word_buf_125[5]);
          *(byte *)(p_word_buf_124 + 0x33) = *(byte *)(p_word_buf_124 + 0x33) & (byte)word_val_28;
          p_word_buf_140 = (undefined2 *)p_word_buf_125[8];
          p_word_buf_124 = (undefined2 *)p_word_buf_125[9];
          idx_val_118 = p_word_buf_125[10];
          word_val_28 = p_word_buf_125[0xd];
          p_word_buf_125[0xf] = p_word_buf_140;
          flag_b_144 = (long)(int)((long)*(int *)(idx_val_118 + 0x67) * 0x4320) !=
                    (long)*(int *)(idx_val_118 + 0x67) * 0x4320;
          out(*p_word_buf_124,word_val_28);
          word_val_14 = in(word_val_28);
          *p_word_buf_140 = word_val_14;
          word_val_14 = in(word_val_28);
          p_word_buf_140[1] = word_val_14;
          word_val_117 = p_word_buf_125[0x11];
          word_val_25 = CONCAT22(word_val_22,p_word_buf_125[0x13]);
          word_val_18 = CONCAT22(word_val_16,p_word_buf_125[0x14]);
          word_val_24 = CONCAT22(word_val_121,p_word_buf_125[0x15]);
          word_val_17 = CONCAT22(word_val_27,p_word_buf_125[0x16]);
          p_word_buf_80 = p_word_buf_125 + 0x17;
          p_word_buf_136 = (undefined1 *)p_word_buf_125[0x10] + 1;
          out(*(undefined1 *)p_word_buf_125[0x10],p_word_buf_125[0x14]);
          p_byte_buf_138 = (byte *)(p_word_buf_125[0xf] + 1);
          p_byte_buf_137 = p_byte_buf_138;
          goto code_r0x000550ec;
        }
        p_byte_buf_137[idx_val_118 + 0x6e] = p_byte_buf_137[idx_val_118 + 0x6e] & (byte)((uint)word_val_28 >> 8);
        p_byte_buf_134 = p_byte_buf_137 + idx_val_118 + 99;
        *p_byte_buf_134 = *p_byte_buf_134 & (byte)((uint)word_val_14 >> 8);
        flag_b_142 = *p_byte_buf_134 == 0;
        p_word_buf_125 = p_word_buf_125 + 8;
      }
      else {
        word_val_117 = *(int *)(idx_val_35 + 0x20) * 0x6361;
      }
      if (flag_b_142) {
        p_word_buf_124[0x10] = saved_ss;
        goto code_r0x000551a7;
      }
      word_val_14 = (undefined2)word_val_18;
      out(*p_word_buf_124,word_val_14);
      out(*(undefined1 *)(p_word_buf_124 + 1),word_val_14);
      p_byte_buf_137[word_val_117 + 0x69] = p_byte_buf_137[word_val_117 + 0x69] + (char)word_val_24;
      flag_b_8 = in(word_val_14);
      *p_byte_buf_137 = flag_b_8;
      flag_b_8 = in(word_val_14);
      p_byte_buf_137[1] = flag_b_8;
      p_byte_buf_137[(int)word_val_25 + 0x70] = p_byte_buf_137[(int)word_val_25 + 0x70] & (byte)(word_val_24 >> 8);
      *(byte *)((int)p_word_buf_124 + 0x75) = *(byte *)((int)p_word_buf_124 + 0x75) & (byte)(word_val_18 >> 8);
      p_byte_buf_137 = (byte *)*p_word_buf_125;
      p_word_buf_136 = (undefined1 *)p_word_buf_125[1];
      word_val_25 = CONCAT22((int)(word_val_25 >> 0x10),p_word_buf_125[4]);
      word_val_18 = CONCAT22((int)(word_val_18 >> 0x10),p_word_buf_125[5]);
      word_val_24 = CONCAT22((int)(word_val_24 >> 0x10),p_word_buf_125[6]);
      word_val_17 = CONCAT22((int)(word_val_17 >> 0x10),p_word_buf_125[7]);
      p_word_buf_80 = p_word_buf_125 + 8;
      word_val_117 = *(int *)(p_word_buf_125[2] + 0x69) * 0x676e;
code_r0x00055160:
      p_byte_buf_134 = p_word_buf_136 + 0x69;
      flag_b_8 = *p_byte_buf_134;
      *p_byte_buf_134 = *p_byte_buf_134 + (byte)word_val_17;
      if (!CARRY1(flag_b_8,(byte)word_val_17)) {
        p_word_buf_136[(int)word_val_25] = p_word_buf_136[(int)word_val_25] + (char)(word_val_17 >> 8);
        *(undefined2 *)((int)p_word_buf_80 + -2) = p_byte_buf_137;
        p_word_buf_124 = (undefined2 *)(p_word_buf_136 + 1);
        out(*p_word_buf_136,(int)word_val_18);
        p_word_buf_80 = (uint *)((int)p_word_buf_80 + -2);
        goto LAB_548c_0916;
      }
      p_word_buf_124 = (undefined2 *)(*(int *)(p_byte_buf_137 + word_val_117 + 0x73) * 0x6465);
      p_byte_buf_134 = (byte *)((int)p_word_buf_124 + word_val_117 + 0x65);
      flag_b_144 = CARRY1(*p_byte_buf_134,(byte)word_val_18);
      *p_byte_buf_134 = *p_byte_buf_134 + (byte)word_val_18;
      flag_b_8 = *p_byte_buf_134;
code_r0x0005516d:
      word_val_14 = (undefined2)(word_val_25 >> 0x10);
      if (flag_b_8 != 0) {
        if (flag_b_144) goto LAB_548c_0916;
        *(char *)((int)p_word_buf_124 + 0x65) = *(char *)((int)p_word_buf_124 + 0x65) + (char)word_val_17;
        p_word_buf_124 = (undefined2 *)*p_word_buf_80;
        p_word_buf_140 = (undefined2 *)p_word_buf_80[1];
        word_val_117 = p_word_buf_80[2];
        idx_val_118 = p_word_buf_80[4];
        word_val_25 = CONCAT22(word_val_14,idx_val_118);
        word_val_27 = p_word_buf_80[5];
        word_val_18 = CONCAT22((int)(word_val_18 >> 0x10),word_val_27);
        word_val_24 = CONCAT22((int)(word_val_24 >> 0x10),p_word_buf_80[6]);
        word_val_17 = CONCAT22((int)(word_val_17 >> 0x10),p_word_buf_80[7]);
        p_word_buf_78 = p_word_buf_80 + 8;
        p_word_buf_125 = p_word_buf_80 + 8;
        p_byte_buf_134 = (byte *)((int)p_word_buf_124 + idx_val_118 + 0x6d);
        flag_b_8 = *p_byte_buf_134;
        flag_b_7 = (byte)p_word_buf_80[6];
        *p_byte_buf_134 = *p_byte_buf_134 + flag_b_7;
        p_byte_buf_137 = (byte *)(p_word_buf_124 + 1);
        word_val_14 = in(word_val_27);
        *p_word_buf_124 = word_val_14;
        p_word_buf_124 = p_word_buf_140 + 1;
        out(*p_word_buf_140,word_val_27);
        if (!CARRY1(flag_b_8,flag_b_7)) goto code_r0x0005517e;
        word_val_24 = CONCAT31((int3)(word_val_24 >> 8),flag_b_7 | p_byte_buf_137[idx_val_118]);
        *(undefined2 *)((int)p_word_buf_140 + 0x15) = saved_ss;
        goto code_r0x000551eb;
      }
      word_val_25 = CONCAT22(word_val_14,(int)word_val_25 + 1);
    }
    else {
code_r0x000550ec:
      if (!flag_b_144) {
        if (p_byte_buf_138 != (byte *)0x0) goto code_r0x00055160;
        p_byte_buf_137[word_val_117 + 0x61] = p_byte_buf_137[word_val_117 + 0x61] & (byte)word_val_17;
        word_val_141 = *p_word_buf_80;
        p_byte_buf_134 = (byte *)(ulong)word_val_141;
        p_word_buf_124 = (undefined2 *)p_word_buf_80[1];
        idx_val_118 = p_word_buf_80[4];
        word_val_25 = CONCAT22((int)(word_val_25 >> 0x10),idx_val_118);
        word_val_18 = CONCAT22((int)(word_val_18 >> 0x10),p_word_buf_80[5]);
        word_val_27 = p_word_buf_80[6];
        word_val_24 = CONCAT22((int)(word_val_24 >> 0x10),word_val_27);
        word_val_14 = p_word_buf_80[7];
        word_val_17 = CONCAT22((int)(word_val_17 >> 0x10),word_val_14);
        word_val_117 = *(int *)p_word_buf_80[2] * -0x1e00;
        *(undefined2 *)((int)p_word_buf_124 + -0x15) = saved_ss;
        p_word_buf_124[-3] = saved_ss;
        saved_es = p_word_buf_80[10];
        p_word_buf_77 = p_word_buf_80 + 0xb;
        p_word_buf_124[6] = saved_ss;
        flag_b_8 = (byte)word_val_27;
        *(byte *)(p_word_buf_124 + 0xe2a) = *(byte *)(p_word_buf_124 + 0xe2a) | flag_b_8;
        *(byte *)(p_word_buf_124 + 0x15aa) = *(byte *)(p_word_buf_124 + 0x15aa) | flag_b_8;
        *(byte *)(p_word_buf_124 + 0x2a) = *(byte *)(p_word_buf_124 + 0x2a) | flag_b_8;
        *(char *)(idx_val_118 + (int)p_word_buf_124) = *(char *)(idx_val_118 + (int)p_word_buf_124) + (char)word_val_14;
        p_byte_buf_135 = (byte *)(idx_val_118 + word_val_141 + 0x6e);
        flag_b_144 = CARRY1(*p_byte_buf_135,flag_b_8);
        *p_byte_buf_135 = *p_byte_buf_135 + flag_b_8;
        goto code_r0x00055118;
      }
      word_val_117 = *(int *)(word_val_117 + 0x67) * 0x4400;
      p_word_buf_124 = (undefined2 *)(undefined2 *)((long)*(int *)(p_byte_buf_137 + word_val_117 + 0x6d) * 0x7369);
      if ((undefined2 *)(long)(int)p_word_buf_124 !=
          (undefined2 *)((long)*(int *)(p_byte_buf_137 + word_val_117 + 0x6d) * 0x7369)) {
        p_byte_buf_134 = (byte *)((int)p_word_buf_124 + word_val_117 + 0x65);
        flag_b_144 = CARRY1(*p_byte_buf_134,(byte)word_val_18);
        *p_byte_buf_134 = *p_byte_buf_134 + (byte)word_val_18;
        flag_b_8 = *p_byte_buf_134;
        goto code_r0x0005516d;
      }
      *(byte *)(p_word_buf_124 + 0x32) = *(byte *)(p_word_buf_124 + 0x32) & (byte)word_val_24;
LAB_548c_090a:
      p_byte_buf_137[word_val_117 + 0x71] = p_byte_buf_137[word_val_117 + 0x71] & (byte)word_val_18;
      *(byte *)(p_word_buf_124 + 0x32) = *(byte *)(p_word_buf_124 + 0x32) & (byte)word_val_24;
      p_byte_buf_134 = (byte *)((int)word_val_25 + 0x6e);
      *p_byte_buf_134 = *p_byte_buf_134 & (byte)word_val_18;
LAB_548c_0916:
      *(byte *)(word_val_25 + 100) = *(byte *)(word_val_25 + 100) & (byte)word_val_17;
    }
    idx_val_118 = (int)word_val_25;
    *(byte *)(idx_val_118 + 0x72) = *(byte *)(idx_val_118 + 0x72) & (byte)word_val_17;
    idx_val_35 = idx_val_118 + 1;
    word_val_25 = CONCAT22((int)(word_val_25 >> 0x10),idx_val_35);
    if (!SCARRY2(idx_val_118,1)) {
      *(char *)(idx_val_35 + (int)p_word_buf_124) = *(char *)(idx_val_35 + (int)p_word_buf_124) + (byte)word_val_17;
      p_word_buf_125 = (undefined2 *)((int)p_word_buf_80 + -2);
      *(uint **)(undefined1 *)((int)p_word_buf_80 + -2) = p_word_buf_80;
      flag_b_146 = 1;
      goto code_r0x000551eb;
    }
    long_val_122 = CONCAT22((int)(word_val_24 >> 0x10),*(int *)(p_byte_buf_137 + idx_val_35) * -0x74);
    *(uint **)(undefined1 *)((int)p_word_buf_80 + -2) = p_word_buf_80;
    p_word_buf_113 = (undefined2 *)CONCAT22(word_val_29,(undefined2 *)*(undefined2 *)((int)p_word_buf_80 + -2));
  }
  word_val_14 = (undefined2)word_val_18;
  flag_b_8 = in(word_val_14);
  *p_byte_buf_137 = flag_b_8;
  out(*p_word_buf_124,word_val_14);
  p_word_buf_125 = (undefined2 *)*p_word_buf_113;
  word_val_29 = (undefined2)((ulong)(p_word_buf_113 + 1) >> 0x10);
  word_val_17 = word_val_17 & 0xffff2e64;
  p_byte_buf_138 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1 + (uint)flag_b_146 * -2 + 1;
  flag_b_8 = in(word_val_14);
  p_byte_buf_137[(uint)flag_b_146 * -2 + 1] = flag_b_8;
  p_word_buf_140 = p_word_buf_124 + (uint)flag_b_146 * -2 + 1 + (uint)flag_b_146 * -2 + 1;
  out(p_word_buf_124[(uint)flag_b_146 * -2 + 1],word_val_14);
  *(char *)(word_val_18 + 0x62) = *(char *)(word_val_18 + 0x62) + (char)(word_val_18 >> 8);
  *(char *)((int)p_word_buf_140 + 0x6f) = *(char *)((int)p_word_buf_140 + 0x6f) + (char)long_val_122;
  p_byte_buf_134 = (byte *)(word_val_25 + 0x6f);
  *p_byte_buf_134 = *p_byte_buf_134 & (byte)word_val_17;
  if (*p_byte_buf_134 == 0) {
    p_word_buf_124 = (undefined2 *)((int)p_word_buf_125 + -1);
    p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_140 + (uint)flag_b_146 * -2 + 1);
    out(*p_word_buf_140,word_val_14);
    p_byte_buf_134 = (byte *)(word_val_25 + 0x6f);
    *p_byte_buf_134 = *p_byte_buf_134 & (byte)word_val_17;
    if (*p_byte_buf_134 == 0) {
      if (p_word_buf_125 == (undefined2 *)0x0) {
        p_char_buf_19 = (char *)((int)(p_word_buf_140 + (uint)flag_b_146 * -2 + 1) + 0x6f);
        *p_char_buf_19 = *p_char_buf_19 + (char)((ulong)long_val_122 >> 8);
        p_word_buf_124 = (undefined2 *)0x0;
        goto LAB_548c_0a33;
      }
      p_word_buf_126 = (undefined2 *)(*(int *)(word_val_117 + 0x65) * 0x7020);
LAB_548c_0aa6_2:
      word_val_117 = *(int *)((int)p_word_buf_126 + 0x6f) * 0x2e74;
code_r0x0005536d:
      flag_b_8 = (byte)word_val_25 | p_byte_buf_138[(int)word_val_25 + 0x6f];
      word_val_24 = CONCAT31((int3)(word_val_25 >> 8),flag_b_8);
      if (flag_b_8 == 0) {
        word_val_14 = in((int)word_val_18);
        *(undefined2 *)p_byte_buf_138 = word_val_14;
        p_byte_buf_137 = (byte *)*p_word_buf_125;
        p_word_buf_126 = (undefined2 *)p_word_buf_125[1];
        word_val_117 = p_word_buf_125[2];
        word_val_24 = CONCAT22((int)(word_val_25 >> 0x10),p_word_buf_125[4]);
        word_val_18 = CONCAT22((int)(word_val_18 >> 0x10),p_word_buf_125[5]);
        long_val_122 = CONCAT22((int)((ulong)long_val_122 >> 0x10),p_word_buf_125[6]);
        word_val_17 = CONCAT22((int)(word_val_17 >> 0x10),p_word_buf_125[7]);
        p_word_buf_125 = (undefined2 *)p_word_buf_125[8];
      }
      else {
        p_byte_buf_137 = p_byte_buf_138 + (uint)flag_b_146 * -4 + 2;
        word_val_14 = in((int)word_val_18);
        *(undefined2 *)p_byte_buf_138 = word_val_14;
      }
      p_int_buf_51 = (int *)*p_word_buf_125;
      p_byte_buf_138 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
      flag_b_8 = in((int)word_val_18);
      *p_byte_buf_137 = flag_b_8;
      p_word_buf_113 = p_word_buf_126;
      p_word_buf_126 = p_word_buf_126 + (uint)flag_b_146 * -2 + 1;
      out(*p_word_buf_113,(int)word_val_18);
      word_val_25 = word_val_24;
      goto LAB_548c_0ada;
    }
LAB_548c_0a33:
    *p_word_buf_133 = *p_word_buf_133 ^ word_val_117;
    flag_b_8 = in((int)word_val_18);
    *p_byte_buf_138 = flag_b_8;
    word_val_13 = (undefined2)((ulong)p_word_buf_133 >> 0x10);
    out(*(uint *)p_word_buf_133,(int)word_val_18);
    p_char_buf_19 = (char *)((int)(uint *)p_word_buf_133 + (int)word_val_25 + (uint)flag_b_146 * -4 + 2);
    *p_char_buf_19 = *p_char_buf_19 + (char)word_val_17;
    word_val_121 = (undefined2)(word_val_25 >> 0x10);
    word_val_28 = (undefined2)(word_val_18 >> 0x10);
    word_val_141 = (uint)((ulong)long_val_122 >> 0x10);
    word_val_27 = (undefined2)(word_val_17 >> 0x10);
    p_word_buf_136 = (undefined1 *)*(undefined2 *)((int)p_word_buf_124 + 0x12);
    p_char_buf_15 = (char *)*(undefined2 *)((int)p_word_buf_124 + 0x14);
    idx_val_35 = *(int *)((int)p_word_buf_124 + 0x18);
    word_val_25 = CONCAT22(word_val_121,idx_val_35);
    word_val_26 = *(undefined2 *)((int)p_word_buf_124 + 0x1a);
    word_val_18 = CONCAT22(word_val_28,word_val_26);
    word_val_22 = *(undefined2 *)((int)p_word_buf_124 + 0x1c);
    long_val_122 = CONCAT22(word_val_141,word_val_22);
    word_val_16 = *(undefined2 *)((int)p_word_buf_124 + 0x1e);
    word_val_17 = CONCAT22(word_val_27,word_val_16);
    p_word_buf_125 = (undefined2 *)((int)p_word_buf_124 + 0x20);
    p_byte_buf_138 = (byte *)((undefined2 *)*(undefined2 *)((int)p_word_buf_124 + 0x10) + (uint)flag_b_146 * -2 + 1
                       );
    word_val_14 = in(word_val_26);
    *(undefined2 *)*(undefined2 *)((int)p_word_buf_124 + 0x10) = word_val_14;
    (p_char_buf_15 + (int)p_byte_buf_138)[0x61] = (p_char_buf_15 + (int)p_byte_buf_138)[0x61] + (char)word_val_16;
    p_word_buf_126 = (undefined2 *)(p_word_buf_136 + (uint)flag_b_146 * -2 + 1);
    out(*p_word_buf_136,word_val_26);
    p_word_buf_133 = (uint *)(p_byte_buf_138 + 0x6c);
    idx_val_118 = ((uint)((int)p_word_buf_124 + 0x20) & 3) - (*p_word_buf_133 & 3);
    *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
    *(char *)(idx_val_35 + 0x6b) = *(char *)(idx_val_35 + 0x6b) + (char)word_val_22;
    flag_b_7 = (byte)((uint)idx_val_35 >> 8);
    *p_char_buf_15 = *p_char_buf_15 + flag_b_7;
    *(char *)(p_word_buf_126 + 0x34) = *(char *)(p_word_buf_126 + 0x34) + (char)word_val_26;
    flag_b_8 = (byte)((uint)word_val_22 >> 8);
    *(byte *)((int)p_word_buf_126 + 0x6f) = *(byte *)((int)p_word_buf_126 + 0x6f) & flag_b_8;
    p_byte_buf_134 = (byte *)(long_val_122 + 0x6f);
    *p_byte_buf_134 = *p_byte_buf_134 & flag_b_7;
    if (*p_byte_buf_134 != 0) goto LAB_548c_0aa6_2;
    p_word_buf_81 = (undefined2 *)((int)p_word_buf_124 + 0x1e);
    *(undefined2 *)((int)p_word_buf_124 + 0x1e) = 0x7661;
    (p_char_buf_15 + (int)p_byte_buf_138)[0x65] = (p_char_buf_15 + (int)p_byte_buf_138)[0x65] & (byte)((uint)word_val_26 >> 8);
    flag_b_7 = in(word_val_26);
    *p_byte_buf_138 = flag_b_7;
    p_word_buf_133 = (uint *)((int)p_word_buf_126 + 0x65);
    idx_val_118 = ((uint)p_word_buf_126 & 3) - (*p_word_buf_133 & 3);
    *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
    long_val_122 = (ulong)word_val_141 << 0x10;
    p_byte_buf_134 = (byte *)(p_char_buf_15 + 0x6f);
    *p_byte_buf_134 = *p_byte_buf_134 & (flag_b_8 | p_byte_buf_138[idx_val_35 + (uint)flag_b_146 * -2 + 0x74]);
    if (*p_byte_buf_134 != 0) {
      p_byte_buf_137 = (byte *)*(undefined2 *)((int)p_word_buf_124 + 0x1e);
      word_val_117 = *(uint *)((int)p_word_buf_124 + 0x22);
      word_val_25 = CONCAT22(word_val_121,*(int *)((int)p_word_buf_124 + 0x26));
      word_val_18 = CONCAT22(word_val_28,*(undefined2 *)((int)p_word_buf_124 + 0x28));
      long_val_122 = CONCAT22(word_val_141,*(undefined2 *)((int)p_word_buf_124 + 0x2a));
      word_val_17 = CONCAT22(word_val_27,*(undefined2 *)((int)p_word_buf_124 + 0x2c));
      p_word_buf_125 = (undefined2 *)((int)p_word_buf_124 + 0x2e);
      p_word_buf_140 = (undefined2 *)
                 ((undefined1 *)*(undefined2 *)((int)p_word_buf_124 + 0x20) + (uint)flag_b_146 * -2 + 1);
      out(*(undefined1 *)*(undefined2 *)((int)p_word_buf_124 + 0x20),*(undefined2 *)((int)p_word_buf_124 + 0x28)
         );
      p_byte_buf_134 = p_byte_buf_137 + *(int *)((int)p_word_buf_124 + 0x26) + 99;
      flag_b_142 = false;
      *p_byte_buf_134 = *p_byte_buf_134 & (byte)((uint)*(undefined2 *)((int)p_word_buf_124 + 0x2c) >> 8);
      flag_b_144 = *p_byte_buf_134 == 0;
      if (!flag_b_144) goto LAB_548c_0aa4;
      p_byte_buf_137 = (byte *)*(undefined2 *)((int)p_word_buf_124 + 0x2e);
      p_word_buf_140 = (undefined2 *)*(undefined2 *)((int)p_word_buf_124 + 0x30);
      word_val_117 = *(uint *)((int)p_word_buf_124 + 0x32);
      word_val_25 = CONCAT22(word_val_121,*(undefined2 *)((int)p_word_buf_124 + 0x36));
      word_val_18 = (ulong)*(uint *)((int)p_word_buf_124 + 0x38);
      long_val_122 = CONCAT22(word_val_141,*(undefined2 *)((int)p_word_buf_124 + 0x3a));
      word_val_17 = CONCAT22(word_val_27,*(undefined2 *)((int)p_word_buf_124 + 0x3c));
      p_word_buf_125 = (undefined2 *)((int)p_word_buf_124 + 0x3e);
      goto code_r0x000553be;
    }
    out(*p_word_buf_126,word_val_26);
LAB_548c_0b1e:
    p_byte_buf_138 = (byte *)*p_word_buf_81;
    word_val_117 = p_word_buf_81[2];
    word_val_121 = (undefined2)(word_val_25 >> 0x10);
    idx_val_118 = p_word_buf_81[4];
    word_val_28 = p_word_buf_81[5];
    word_val_27 = (undefined2)((ulong)long_val_122 >> 0x10);
    long_val_122 = CONCAT22(word_val_27,p_word_buf_81[6]);
    word_val_14 = (undefined2)(word_val_17 >> 0x10);
    word_val_17 = CONCAT22(word_val_14,p_word_buf_81[7]);
    p_word_buf_84 = p_word_buf_81 + 8;
    p_word_buf_136 = (undefined1 *)p_word_buf_81[1] + (uint)flag_b_146 * -2 + 1;
    out(*(undefined1 *)p_word_buf_81[1],word_val_28);
    flag_b_8 = (byte)idx_val_118 | p_byte_buf_138[idx_val_118 + 0x6f];
    word_val_25 = CONCAT31((int3)(CONCAT22(word_val_121,idx_val_118) >> 8),flag_b_8);
    if (flag_b_8 != 0) goto LAB_548c_0b47;
    word_val_28 = in(word_val_28);
    *(undefined2 *)p_byte_buf_138 = word_val_28;
    p_byte_buf_138 = (byte *)p_word_buf_81[8];
    p_word_buf_136 = (undefined1 *)p_word_buf_81[9];
    word_val_117 = p_word_buf_81[10];
    word_val_25 = CONCAT22(word_val_121,p_word_buf_81[0xc]);
    word_val_28 = p_word_buf_81[0xd];
    long_val_122 = CONCAT22(word_val_27,p_word_buf_81[0xe]);
    word_val_17 = CONCAT22(word_val_14,p_word_buf_81[0xf]);
    p_word_buf_84 = p_word_buf_81 + 0x10;
    flag_b_144 = true;
  }
  else {
    word_val_14 = in(word_val_14);
    *(undefined2 *)p_byte_buf_138 = word_val_14;
    p_byte_buf_134 = p_byte_buf_138 + word_val_117 + (uint)flag_b_146 * -4 + 0x76;
    flag_b_142 = CARRY1(*p_byte_buf_134,(byte)word_val_18);
    *p_byte_buf_134 = *p_byte_buf_134 + (byte)word_val_18;
    p_byte_buf_137 = (byte *)*p_word_buf_125;
    p_word_buf_140 = (undefined2 *)p_word_buf_125[1];
    word_val_117 = p_word_buf_125[2];
    word_val_25 = CONCAT22((int)(word_val_25 >> 0x10),p_word_buf_125[4]);
    word_val_14 = p_word_buf_125[5];
    word_val_18 = CONCAT22((int)(word_val_18 >> 0x10),word_val_14);
    long_val_122 = CONCAT22((int)((ulong)long_val_122 >> 0x10),p_word_buf_125[6]);
    word_val_17 = CONCAT22((int)(word_val_17 >> 0x10),p_word_buf_125[7]);
    p_word_buf_124 = p_word_buf_125 + 8;
    flag_b_144 = true;
    p_word_buf_125 = p_word_buf_125 + 8;
    if (*p_byte_buf_134 != 0) {
      p_byte_buf_138 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
      flag_b_8 = in(word_val_14);
      *p_byte_buf_137 = flag_b_8;
      p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_140 + (uint)flag_b_146 * -2 + 1);
      out(*p_word_buf_140,word_val_14);
      goto LAB_548c_0a33;
    }
LAB_548c_0aa4:
    if (flag_b_142 || flag_b_144) {
      word_val_17 = CONCAT22((int)(word_val_17 >> 0x10),
                        CONCAT11((byte)(word_val_17 >> 8) | p_byte_buf_137[word_val_117 + 0x61],(char)word_val_17));
    }
    else {
      p_byte_buf_134 = (byte *)((int)p_word_buf_140 + (int)word_val_25 + 0x69);
      *p_byte_buf_134 = *p_byte_buf_134 & (byte)(word_val_18 >> 8);
      flag_b_8 = *p_byte_buf_134;
      p_byte_buf_138 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
      flag_b_7 = in((int)word_val_18);
      *p_byte_buf_137 = flag_b_7;
      p_word_buf_126 = p_word_buf_140 + (uint)flag_b_146 * -2 + 1;
      out(*p_word_buf_140,(int)word_val_18);
      if (flag_b_8 != 0) goto code_r0x0005536d;
      p_int_buf_51 = (int *)*p_word_buf_125;
LAB_548c_0ada:
      idx_val_118 = *(int *)CONCAT22(word_val_29,p_int_buf_51);
      word_val_29 = (undefined2)((ulong)((int *)CONCAT22(word_val_29,p_int_buf_51) + 1) >> 0x10);
      word_val_14 = (undefined2)word_val_18;
      flag_b_8 = in(word_val_14);
      *p_byte_buf_138 = flag_b_8;
      p_word_buf_124 = p_word_buf_126 + (uint)flag_b_146 * -2 + 1;
      out(*p_word_buf_126,word_val_14);
      *(char *)(word_val_18 + 0x62) = *(char *)(word_val_18 + 0x62) + (char)(word_val_18 >> 8);
      p_char_buf_19 = (char *)((int)word_val_25 + (int)p_word_buf_124);
      *p_char_buf_19 = *p_char_buf_19 + (char)(word_val_17 & 0xffff2e64);
      p_char_buf_19 = (char *)((int)word_val_25 + (int)p_word_buf_124);
      *p_char_buf_19 = *p_char_buf_19 + (char)((word_val_17 & 0xffff2e64) >> 8);
      word_val_17 = word_val_17 & 0xffff0060;
      *(int *)(idx_val_118 + -2) = idx_val_118;
      p_word_buf_125 = (undefined2 *)(idx_val_118 + -4);
      p_word_buf_81 = (undefined2 *)(idx_val_118 + -4);
      *(undefined2 *)(idx_val_118 + -4) = 0x2065;
      p_byte_buf_137 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1 + (uint)flag_b_146 * -2 + 1;
      flag_b_8 = in(word_val_14);
      p_byte_buf_138[(uint)flag_b_146 * -2 + 1] = flag_b_8;
      p_word_buf_140 = p_word_buf_124 + (uint)flag_b_146 * -2 + 1;
      out(*p_word_buf_124,word_val_14);
      p_byte_buf_134 = (byte *)(long_val_122 + 0x6f);
      *p_byte_buf_134 = *p_byte_buf_134 & (byte)(word_val_25 >> 8);
      if (*p_byte_buf_134 != 0) goto LAB_548c_0b1e;
    }
code_r0x000553be:
    p_word_buf_84 = p_word_buf_125 + -1;
    p_word_buf_125[-1] = 0x7661;
    flag_b_7 = (byte)(word_val_18 >> 8);
    p_byte_buf_137[word_val_117 + 0x65] = p_byte_buf_137[word_val_117 + 0x65] & flag_b_7;
    p_byte_buf_138 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
    word_val_28 = (undefined2)word_val_18;
    flag_b_8 = in(word_val_28);
    *p_byte_buf_137 = flag_b_8;
    p_word_buf_133 = (uint *)((int)p_word_buf_140 + 0x65);
    idx_val_118 = ((uint)p_word_buf_140 & 3) - (*p_word_buf_133 & 3);
    *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
    word_val_27 = (undefined2)(word_val_17 >> 0x10);
    flag_b_8 = (byte)(word_val_17 >> 8) | p_byte_buf_138[word_val_117 + 0x61];
    word_val_14 = CONCAT11(flag_b_8,(char)word_val_17);
    p_word_buf_136 = (undefined1 *)((int)p_word_buf_140 + (uint)flag_b_146 * -2 + 1);
    out(*(undefined1 *)p_word_buf_140,word_val_28);
    p_word_buf_124 = (undefined2 *)(p_word_buf_136 + (uint)flag_b_146 * -2 + 1);
    out(*p_word_buf_136,word_val_28);
    p_word_buf_140 = p_word_buf_124 + (uint)flag_b_146 * -2 + 1;
    out(*p_word_buf_124,word_val_28);
    if (flag_b_8 == 0) {
      *(byte *)(p_word_buf_140 + 0x34) = *(byte *)(p_word_buf_140 + 0x34) & flag_b_7;
    }
    else {
      word_val_119 = (uint)(word_val_25 >> 0x10);
      p_byte_buf_138 = (byte *)p_word_buf_125[-1];
      p_word_buf_140 = (undefined2 *)*p_word_buf_125;
      word_val_117 = p_word_buf_125[1];
      word_val_25 = CONCAT22(word_val_119,p_word_buf_125[3]);
      word_val_28 = p_word_buf_125[4];
      word_val_141 = (uint)((ulong)long_val_122 >> 0x10);
      long_val_122 = CONCAT22(word_val_141,p_word_buf_125[5]);
      word_val_14 = p_word_buf_125[6];
      p_word_buf_84 = p_word_buf_125 + 7;
      if ((char)flag_b_8 < '\0') {
        p_word_buf_124 = (undefined2 *)p_word_buf_125[7];
        word_val_25 = (ulong)word_val_119 << 0x10;
        word_val_28 = p_word_buf_125[0xc];
        long_val_122 = (ulong)word_val_141 << 0x10;
        word_val_17 = CONCAT22(word_val_27,p_word_buf_125[0xe]);
        p_word_buf_81 = p_word_buf_125 + 0xf;
        *(byte *)((int)p_word_buf_124 + p_word_buf_125[9] + 0x6f) =
             *(byte *)((int)p_word_buf_124 + p_word_buf_125[9] + 0x6f) & (byte)p_word_buf_125[0xe];
        word_val_14 = in(word_val_28);
        *p_word_buf_124 = word_val_14;
        word_val_14 = in(word_val_28);
        p_word_buf_124[(uint)flag_b_146 * -2 + 1] = word_val_14;
        goto LAB_548c_0b1e;
      }
      p_byte_buf_138[word_val_117 + 99] = p_byte_buf_138[word_val_117 + 99] & (byte)((uint)word_val_28 >> 8);
    }
    word_val_17 = CONCAT22(word_val_27,word_val_14);
    p_byte_buf_138[word_val_117 + 99] = p_byte_buf_138[word_val_117 + 99] & (byte)((uint)word_val_28 >> 8);
    p_word_buf_136 = (undefined1 *)((int)p_word_buf_140 + (uint)flag_b_146 * -2 + 1);
    out(*(undefined1 *)p_word_buf_140,word_val_28);
    p_word_buf_136[0x68] = p_word_buf_136[0x68] + (char)word_val_28;
    p_word_buf_136[0x6f] = p_word_buf_136[0x6f] & (byte)((ulong)long_val_122 >> 8);
LAB_548c_0b47:
    p_byte_buf_134 = (byte *)(long_val_122 + 0x6f);
    *p_byte_buf_134 = *p_byte_buf_134 & (byte)(word_val_25 >> 8);
    flag_b_144 = *p_byte_buf_134 == 0;
  }
  if (flag_b_144) {
    p_word_buf_124 = p_word_buf_84 + -1;
    p_word_buf_84[-1] = 0x7661;
    p_byte_buf_138[word_val_117 + 0x65] = p_byte_buf_138[word_val_117 + 0x65] & (byte)((uint)word_val_28 >> 8);
    p_byte_buf_134 = p_byte_buf_138;
    p_byte_buf_138 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
    flag_b_8 = in(word_val_28);
    *p_byte_buf_134 = flag_b_8;
    p_word_buf_133 = (uint *)(p_word_buf_136 + 0x65);
    idx_val_118 = ((uint)p_word_buf_136 & 3) - (*p_word_buf_133 & 3);
    *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
    p_byte_buf_134 = (byte *)(word_val_117 + 0x6f);
    *p_byte_buf_134 = *p_byte_buf_134 & ((byte)((ulong)long_val_122 >> 8) | p_byte_buf_138[(int)word_val_25 + 0x73]);
    word_val_141 = (uint)(word_val_25 >> 0x10);
    if (*p_byte_buf_134 != 0) {
      p_byte_buf_138 = (byte *)p_word_buf_84[-1];
      p_word_buf_113 = p_word_buf_84;
      word_val_117 = p_word_buf_84[1];
      idx_val_118 = p_word_buf_84[3];
      word_val_18 = CONCAT22(word_val_141,idx_val_118);
      word_val_28 = p_word_buf_84[4];
      p_word_buf_82 = p_word_buf_84 + 6;
      word_val_17 = CONCAT22((int)(word_val_17 >> 0x10),*p_word_buf_82);
      p_word_buf_83 = p_word_buf_84 + 7;
      p_word_buf_124 = p_word_buf_84 + 7;
      p_word_buf_84 = p_word_buf_84 + 7;
      p_word_buf_125 = (undefined2 *)((undefined1 *)*p_word_buf_113 + (uint)flag_b_146 * -2 + 1);
      out(*(undefined1 *)*p_word_buf_113,word_val_28);
      p_byte_buf_134 = p_byte_buf_138 + idx_val_118 + 99;
      flag_b_8 = (byte)((uint)*p_word_buf_82 >> 8);
      *p_byte_buf_134 = *p_byte_buf_134 & flag_b_8;
      if (*p_byte_buf_134 != 0) {
        p_byte_buf_134 = (byte *)((int)p_word_buf_125 + idx_val_118 + 0x69);
        *p_byte_buf_134 = *p_byte_buf_134 & (byte)((uint)word_val_28 >> 8);
        flag_b_8 = *p_byte_buf_134;
        p_byte_buf_134 = p_byte_buf_138;
        p_byte_buf_138 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
        flag_b_7 = in(word_val_28);
        *p_byte_buf_134 = flag_b_7;
        out(*p_word_buf_125,word_val_28);
        word_val_25 = word_val_18;
        p_word_buf_124 = p_word_buf_83;
        if (flag_b_8 != 0) goto code_r0x00055432;
        goto LAB_548c_0b9f_1;
      }
      *p_byte_buf_138 = *p_byte_buf_138 + flag_b_8;
      goto code_r0x00055495;
    }
  }
  else {
    word_val_117 = *(int *)(p_word_buf_136 + 0x6f) * 0x2e74;
code_r0x00055432:
    flag_b_8 = (byte)word_val_25 | p_byte_buf_138[(int)word_val_25 + 0x6f];
    word_val_18 = CONCAT31((int3)(word_val_25 >> 8),flag_b_8);
    word_val_14 = (undefined2)(word_val_17 >> 0x10);
    if (flag_b_8 == 0) {
      word_val_27 = in(word_val_28);
      *(undefined2 *)p_byte_buf_138 = word_val_27;
      p_byte_buf_138 = (byte *)*p_word_buf_84;
      word_val_117 = p_word_buf_84[2];
      word_val_18 = word_val_25 & 0xffff0000;
      word_val_27 = p_word_buf_84[7];
      *p_byte_buf_138 = *p_byte_buf_138 + (char)((uint)word_val_27 >> 8);
      word_val_17 = CONCAT22(word_val_14,word_val_27) ^ 0x646c;
      p_word_buf_124 = p_word_buf_84 + 8;
LAB_548c_0b9f_1:
      p_word_buf_84 = p_word_buf_124;
      word_val_17 = word_val_17 & 0xffff6c31;
    }
    else {
      word_val_17 = CONCAT22(word_val_14,(int)word_val_17 + -0x2520) & 0xffff6c35;
    }
    *p_byte_buf_138 = *p_byte_buf_138 + (char)((word_val_17 & 0xffff6c31) >> 8);
    word_val_17 = (word_val_17 & 0xffff6c31 ^ 0x646c) & 0xffff6c31;
    *p_byte_buf_138 = *p_byte_buf_138 + (char)(word_val_17 >> 8);
    word_val_17 = (word_val_17 ^ 0x646c) & 0xffff6c31;
    *p_byte_buf_138 = *p_byte_buf_138 + (char)(word_val_17 >> 8);
    word_val_17 = (word_val_17 ^ 0x646c) & 0xffff6c31;
    *p_byte_buf_138 = *p_byte_buf_138 + (char)(word_val_17 >> 8);
    word_val_17 = (word_val_17 ^ 100) & 0xffff6435;
    *p_byte_buf_138 = *p_byte_buf_138 + (char)(word_val_17 >> 8);
    word_val_17 = (word_val_17 ^ 100) & 0xffff6434;
    *p_byte_buf_138 = *p_byte_buf_138 + (char)(word_val_17 >> 8);
    p_word_buf_124 = p_word_buf_84;
code_r0x00055495:
    word_val_141 = (uint)(word_val_18 >> 0x10);
    byte_code_10 = (char)(word_val_17 >> 8);
    *p_byte_buf_138 = *p_byte_buf_138 + byte_code_10;
    *p_byte_buf_138 = *p_byte_buf_138 + byte_code_10;
    *p_byte_buf_138 = *p_byte_buf_138 + byte_code_10;
    *p_byte_buf_138 = *p_byte_buf_138 + byte_code_10;
    word_val_17 = word_val_17 ^ 100;
    *p_byte_buf_138 = *p_byte_buf_138 + byte_code_10;
  }
  *p_byte_buf_138 = *p_byte_buf_138 + (char)(word_val_17 >> 8);
  p_byte_buf_134 = p_byte_buf_138 + word_val_117 + 0x72;
  flag_b_8 = *p_byte_buf_134;
  flag_b_7 = (byte)word_val_17;
  flag_b_144 = SCARRY1(*p_byte_buf_134,flag_b_7);
  *p_byte_buf_134 = *p_byte_buf_134 + flag_b_7;
  p_byte_buf_137 = (byte *)*p_word_buf_124;
  p_word_buf_136 = (undefined1 *)p_word_buf_124[1];
  word_val_117 = p_word_buf_124[2];
  p_char_buf_19 = (char *)CONCAT22(word_val_141,(char *)p_word_buf_124[4]);
  idx_val_118 = p_word_buf_124[5];
  word_val_14 = p_word_buf_124[6];
  p_char_buf_20 = (char *)CONCAT22((int)(word_val_17 >> 0x10),(char *)p_word_buf_124[7]);
  p_word_buf_113 = (undefined2 *)CONCAT22(word_val_29,p_word_buf_124 + 8);
  flag_b_9 = (byte)(char *)p_word_buf_124[7];
  if (*p_byte_buf_134 == 0) {
    p_byte_buf_134 = (byte *)CONCAT22(word_val_13,p_word_buf_136 + (uint)flag_b_146 * -2 + 1);
    out(*p_word_buf_136,idx_val_118);
    flag_b_21 = 9 < (flag_b_9 & 0xf) | flag_b_21;
    flag_b_142 = 0x99 < flag_b_9 || CARRY1(flag_b_8,flag_b_7);
    byte_code_10 = flag_b_9 + flag_b_21 * '\x06' + flag_b_142 * '`';
    word_val_141 = (uint)CONCAT31((int3)((ulong)p_char_buf_20 >> 8),byte_code_10);
    if (byte_code_10 == '\0') {
      p_word_buf_113 = (undefined2 *)CONCAT22(word_val_29,(undefined2 *)p_word_buf_124[8]);
      flag_b_143 = true;
      goto code_r0x00055541;
    }
    if (0x99 < flag_b_9 || CARRY1(flag_b_8,flag_b_7)) {
      p_word_buf_125 = (undefined2 *)(*(int *)(p_word_buf_136 + (uint)flag_b_146 * -2 + 1 + 0x74) * 0x6e65);
      p_char_buf_20 = (char *)p_word_buf_124[4] + 0x62;
      *p_char_buf_20 = *p_char_buf_20 + (char)((uint)idx_val_118 >> 8);
      p_byte_buf_134 = (byte *)0x5c2e;
      flag_b_8 = (byte)((uint)word_val_14 >> 8);
      flag_b_144 = CARRY1(*p_byte_buf_134,flag_b_8);
      *p_byte_buf_134 = *p_byte_buf_134 + flag_b_8;
      p_byte_buf_138 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
      flag_b_8 = in(idx_val_118);
      *p_byte_buf_137 = flag_b_8;
      goto LAB_548c_0c72;
    }
LAB_548c_0cd7:
    p_word_buf_85 = (undefined2 *)p_word_buf_113;
    ((char *)p_char_buf_19)[(int)(byte *)p_byte_buf_134] =
         ((char *)p_char_buf_19)[(int)(byte *)p_byte_buf_134] + (char)word_val_141;
LAB_548c_0cd9:
    p_char_buf_15 = (char *)p_char_buf_19;
    byte_code_10 = (char)word_val_141;
    p_char_buf_15[(int)p_byte_buf_137] = p_char_buf_15[(int)p_byte_buf_137] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_137] = p_char_buf_15[(int)p_byte_buf_137] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_137] = p_char_buf_15[(int)p_byte_buf_137] + byte_code_10;
    p_byte_buf_138 = (byte *)p_byte_buf_134;
    p_char_buf_15[(int)p_byte_buf_138] = p_char_buf_15[(int)p_byte_buf_138] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_138] = p_char_buf_15[(int)p_byte_buf_138] + byte_code_10;
    p_byte_buf_138[word_val_117 + 0x62] = p_byte_buf_138[word_val_117 + 0x62] + (char)((uint)idx_val_118 >> 8);
    p_char_buf_20 = (char *)(word_val_117 + 0x6f);
    *p_char_buf_20 = *p_char_buf_20 + (char)(word_val_141 >> 8);
    word_val_13 = (undefined2)((ulong)p_byte_buf_134 >> 0x10);
    p_byte_buf_139 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
    out(*p_byte_buf_138,idx_val_118);
    if (*p_char_buf_20 != '\0') {
      p_byte_buf_138 = p_byte_buf_139 + (uint)flag_b_146 * -2 + 1;
      out(*p_byte_buf_139,idx_val_118);
      goto code_r0x000555ae;
    }
LAB_548c_0d1a:
    idx_val_118 = idx_val_118 + 1;
    flag_b_142 = idx_val_118 == 0;
    p_word_buf_86 = (undefined2 *)(*(int *)((char *)p_char_buf_19 + 0x20) * 0x6f46);
    p_byte_buf_127 = p_byte_buf_139 + (uint)flag_b_146 * -2 + 1;
    out(*p_byte_buf_139,idx_val_118);
LAB_548c_0d21:
    if (flag_b_142) {
      *p_byte_buf_137 = *p_byte_buf_137 + (char)word_val_141;
      *p_byte_buf_127 = *p_byte_buf_127 + (char)idx_val_118;
LAB_548c_0d44:
      word_val_141 = word_val_141 + 0x1400;
      p_char_buf_15 = (char *)p_char_buf_19;
      *p_char_buf_15 = *p_char_buf_15 + (char)word_val_141;
      byte_code_10 = (char)((ulong)p_char_buf_19 >> 8);
      p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
      p_char_buf_15[(int)p_byte_buf_137] = p_char_buf_15[(int)p_byte_buf_137] + byte_code_10;
      p_byte_buf_127[word_val_117] = p_byte_buf_127[word_val_117] + byte_code_10;
      goto LAB_548c_0d4f;
    }
    flag_b_144 = p_byte_buf_127 == (byte *)0xffff;
    p_byte_buf_138 = p_byte_buf_127 + 0x66;
    p_byte_buf_137 = (byte *)*p_word_buf_86;
    word_val_117 = p_word_buf_86[2];
    p_char_buf_15 = (char *)p_word_buf_86[4];
    p_char_buf_19 = (char *)CONCAT22((int)((ulong)p_char_buf_19 >> 0x10),p_char_buf_15);
    idx_val_118 = p_word_buf_86[5];
    word_val_14 = p_word_buf_86[6];
    word_val_141 = p_word_buf_86[7];
    p_word_buf_88 = p_word_buf_86 + 8;
    p_word_buf_136 = (undefined1 *)p_word_buf_86[1] + (uint)flag_b_146 * -2 + 1;
    out(*(undefined1 *)p_word_buf_86[1],idx_val_118);
    out(*p_word_buf_136,idx_val_118);
    p_byte_buf_127 = (byte *)((int)(p_word_buf_136 + (uint)flag_b_146 * -2 + 1) + ((uint)flag_b_146 * -2 + 1) * 2);
    out(*(undefined2 *)(p_word_buf_136 + (uint)flag_b_146 * -2 + 1),idx_val_118);
    if (flag_b_144) goto LAB_548c_0d4f;
    p_byte_buf_134 = p_byte_buf_127;
    p_byte_buf_127 = p_byte_buf_127 + (uint)flag_b_146 * -4 + 2;
    out(*(undefined2 *)p_byte_buf_134,idx_val_118);
    flag_b_8 = (byte)word_val_141;
    if ((long)(int)((long)*(int *)p_byte_buf_138 * 0x6320) == (long)*(int *)p_byte_buf_138 * 0x6320) {
      p_byte_buf_134 = p_byte_buf_127;
      p_byte_buf_127 = p_byte_buf_127 + (uint)flag_b_146 * -2 + 1;
      out(*p_byte_buf_134,idx_val_118);
      p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
      p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
      *(uint *)(p_char_buf_15 + (int)p_byte_buf_127) = *(int *)(p_char_buf_15 + (int)p_byte_buf_127) + word_val_141;
      word_val_141 = (uint)(byte)(flag_b_8 + p_char_buf_15[(int)p_byte_buf_127] +
                            (char)*(undefined2 *)(p_char_buf_15 + (int)p_byte_buf_127));
      goto LAB_548c_0d44;
    }
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_byte_buf_134 = (byte *)(p_char_buf_15 + (int)p_byte_buf_127);
    flag_b_7 = *p_byte_buf_134;
    *p_byte_buf_134 = *p_byte_buf_134 + flag_b_8;
    p_char_buf_20 = p_char_buf_19;
    if (!CARRY1(flag_b_7,flag_b_8)) goto code_r0x00055686;
code_r0x000556e8:
    word_val_14 = (undefined2)((ulong)p_char_buf_19 >> 0x10);
    p_byte_buf_134 = p_byte_buf_137 + word_val_117 + 99;
    *p_byte_buf_134 = *p_byte_buf_134 + (char)((uint)(idx_val_118 + 1) >> 8);
    flag_b_8 = *p_byte_buf_134;
    flag_b_7 = *p_byte_buf_134;
code_r0x000556ef:
    p_byte_buf_137 = (byte *)*p_word_buf_88;
    p_word_buf_128 = (undefined1 *)p_word_buf_88[1];
    word_val_117 = p_word_buf_88[2];
    p_char_buf_15 = (char *)p_word_buf_88[4];
    p_char_buf_19 = (char *)CONCAT22(word_val_14,p_char_buf_15);
    idx_val_118 = p_word_buf_88[5];
    idx_val_35 = p_word_buf_88[6];
    word_val_14 = p_word_buf_88[7];
    p_word_buf_92 = p_word_buf_88 + 8;
    p_word_buf_93 = p_word_buf_88 + 8;
    if (flag_b_7 == 0) {
      idx_val_35 = idx_val_35 + -1;
      goto code_r0x00055753;
    }
    if ((char)flag_b_8 < '\0') {
      idx_val_35 = (uint)flag_b_146 * -2;
      out(*p_word_buf_128,idx_val_118);
      flag_b_31 = (byte)((uint)idx_val_118 >> 8);
      p_word_buf_128[word_val_117 + idx_val_35 + 99] = p_word_buf_128[word_val_117 + idx_val_35 + 99] + flag_b_31;
      p_byte_buf_137[word_val_117 + 0x43] = p_byte_buf_137[word_val_117 + 0x43] + (char)idx_val_118;
      p_word_buf_88[7] = p_word_buf_88 + 8;
      word_val_29 = *(undefined2 *)((int)p_word_buf_88 + 0xd);
      p_word_buf_90 = (undefined2 *)((int)p_word_buf_88 + 0xd);
      p_word_buf_93 = (undefined2 *)((int)p_word_buf_88 + 0xd);
      *(int *)((int)p_word_buf_88 + 0xd) = idx_val_118;
      flag_b_7 = *(byte *)0x4942;
      flag_b_9 = (byte)word_val_29;
      p_word_buf_136 = p_word_buf_128 + idx_val_35;
      p_byte_buf_134 = p_word_buf_128 + idx_val_35 + 0x61;
      flag_b_8 = *p_byte_buf_134;
      *p_byte_buf_134 = *p_byte_buf_134 + flag_b_9;
      if ((char)*p_byte_buf_134 < '\0') {
        if (!CARRY1(flag_b_8,flag_b_9)) {
          p_word_buf_89 = (undefined2 *)((int)p_word_buf_88 + 0xb);
          *(undefined1 **)(undefined1 *)((int)p_word_buf_88 + 0xb) = (undefined1 *)((int)p_word_buf_88 + 0xd);
          p_word_buf_136[word_val_117 + 0x49] = p_word_buf_136[word_val_117 + 0x49] & (byte)word_val_14;
          *(byte *)0x3420 = *(byte *)0x3420 & (byte)((uint)p_char_buf_15 >> 8);
          p_char_buf_15[(int)p_word_buf_136] = p_char_buf_15[(int)p_word_buf_136] ^ flag_b_31;
          p_char_buf_15[(int)p_word_buf_136] = p_char_buf_15[(int)p_word_buf_136] ^ flag_b_31;
          p_word_buf_136[word_val_117 + 0x61] = p_word_buf_136[word_val_117 + 0x61] + flag_b_31;
          goto code_r0x00055722;
        }
        goto code_r0x00055730;
      }
      idx_val_118 = idx_val_118 + 1;
      idx_val_35 = CONCAT11((byte)((uint)word_val_29 >> 8) ^ flag_b_7,flag_b_9) + -1;
      p_word_buf_128 = p_word_buf_136;
    }
  }
  else {
    p_word_buf_136[0x6f] = p_word_buf_136[0x6f] & (byte)word_val_14;
    *p_char_buf_20 = *p_char_buf_20 + flag_b_9;
    p_word_buf_124[7] = idx_val_118;
    out(*p_word_buf_136,idx_val_118);
    p_word_buf_125 = (undefined2 *)p_word_buf_124[8];
    word_val_121 = p_word_buf_124[9];
    p_char_buf_19 = (char *)((ulong)word_val_141 << 0x10);
    idx_val_118 = p_word_buf_124[0xc];
    word_val_28 = p_word_buf_124[0xd];
    word_val_27 = p_word_buf_124[0xe];
    p_word_buf_113 = (undefined2 *)CONCAT22(word_val_29,p_word_buf_124 + 0xf);
    p_byte_buf_138 = (byte *)((undefined2 *)p_word_buf_124[7] + (uint)flag_b_146 * -2 + 1);
    word_val_14 = in(idx_val_118);
    *(undefined2 *)p_word_buf_124[7] = word_val_14;
    *(byte *)((int)p_word_buf_125 + 0x6f) = *(byte *)((int)p_word_buf_125 + 0x6f) & (byte)word_val_28;
    p_byte_buf_134 = (byte *)(CONCAT22(word_val_12,word_val_121) + 0x6c);
    flag_b_144 = CARRY1(*p_byte_buf_134,(byte)word_val_27);
    *p_byte_buf_134 = *p_byte_buf_134 + (byte)word_val_27;
    if (*p_byte_buf_134 != 0) {
      *(byte *)((int)p_word_buf_125 + 0x6f) = *(byte *)((int)p_word_buf_125 + 0x6f) & (byte)word_val_28;
      p_char_buf_20 = (char *)(CONCAT22(word_val_12,word_val_121) + 0x70);
      *p_char_buf_20 = *p_char_buf_20 + (char)idx_val_118;
      p_byte_buf_137 = (byte *)p_word_buf_124[0xf];
      p_byte_buf_134 = (byte *)CONCAT22(word_val_13,(byte *)p_word_buf_124[0x10]);
      word_val_17 = CONCAT22(word_val_12,p_word_buf_124[0x11]);
      p_char_buf_19 = (char *)CONCAT22(word_val_141,(char *)p_word_buf_124[0x13]);
      idx_val_118 = p_word_buf_124[0x14];
      word_val_14 = p_word_buf_124[0x15];
      word_val_141 = p_word_buf_124[0x16];
      p_word_buf_113 = (undefined2 *)CONCAT22(word_val_29,p_word_buf_124 + 0x17);
      flag_b_8 = (byte)((uint)word_val_14 >> 8);
      if (*p_char_buf_20 == '\0') {
        p_byte_buf_135 = (byte *)0x5c2e;
        flag_b_142 = CARRY1(*p_byte_buf_135,flag_b_8);
        flag_b_144 = SCARRY1(*p_byte_buf_135,flag_b_8);
        *p_byte_buf_135 = *p_byte_buf_135 + flag_b_8;
        flag_b_143 = *p_byte_buf_135 == 0;
        goto code_r0x00055541;
      }
      p_byte_buf_135 = (byte *)p_word_buf_124[0x10] + 0x6f;
      *p_byte_buf_135 = *p_byte_buf_135 & (byte)word_val_14;
      *(byte *)(word_val_17 + 0x69) = *(byte *)(word_val_17 + 0x69) & (byte)word_val_14;
LAB_548c_0c94:
      p_word_buf_85 = (undefined2 *)p_word_buf_113;
      word_val_117 = (uint)word_val_17;
      flag_b_7 = (byte)word_val_141;
      flag_b_21 = 9 < (flag_b_7 & 0xf) | flag_b_21;
      byte_code_10 = flag_b_7 + flag_b_21 * '\x06' + (0x99 < flag_b_7) * '`';
      word_val_141 = CONCAT11((char)(word_val_141 >> 8),byte_code_10);
      flag_b_9 = (byte)((uint)word_val_14 >> 8);
      p_char_buf_15 = (char *)p_char_buf_19;
      flag_b_8 = 0;
      if (byte_code_10 == '\0') {
LAB_548c_0cb7:
        if (-1 < (char)flag_b_8) goto LAB_548c_0cd9;
        word_val_13 = (undefined2)((ulong)p_byte_buf_134 >> 0x10);
        p_byte_buf_139 = (byte *)p_byte_buf_134 + (uint)flag_b_146 * -4 + 2;
        out(*(undefined2 *)(byte *)p_byte_buf_134,idx_val_118);
        p_word_buf_133 = (uint *)(p_byte_buf_139 + 0x73);
        idx_val_35 = ((uint)p_byte_buf_139 & 3) - (*p_word_buf_133 & 3);
        *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_35) * idx_val_35;
        (p_char_buf_15 + (int)p_byte_buf_137)[0x6e] = (p_char_buf_15 + (int)p_byte_buf_137)[0x6e] & flag_b_9;
        p_byte_buf_134 = p_byte_buf_139 + word_val_117 + 0x65;
        *p_byte_buf_134 = *p_byte_buf_134 & (byte)((uint)idx_val_118 >> 8);
        if (*p_byte_buf_134 == 0) {
          p_byte_buf_134 = p_byte_buf_137;
          p_byte_buf_137 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
          flag_b_8 = in(idx_val_118);
          *p_byte_buf_134 = flag_b_8;
          p_byte_buf_138 = (byte *)(*(int *)(p_byte_buf_137 + word_val_117 + 0x74) * 0x7f00);
          p_byte_buf_134 = (byte *)CONCAT22(word_val_13,p_byte_buf_138);
          p_char_buf_19 = (char *)CONCAT31((int3)((ulong)p_char_buf_19 >> 8),
                                     (char)p_char_buf_19 + (char)((ulong)p_char_buf_19 >> 8));
          p_int_buf_115 = (int *)((char *)p_char_buf_19 + (int)p_byte_buf_138);
          *p_int_buf_115 = *p_int_buf_115 + word_val_141;
          p_char_buf_20 = (char *)p_char_buf_19 + (int)p_byte_buf_138;
          *p_char_buf_20 = *p_char_buf_20 + byte_code_10;
          goto LAB_548c_0cd7;
        }
        p_byte_buf_138 = p_byte_buf_139 + (uint)flag_b_146 * -2 + 1;
        out(*p_byte_buf_139,idx_val_118);
code_r0x000555ae:
        out(*(undefined2 *)(p_byte_buf_138 + 1),idx_val_118);
        p_byte_buf_127 = p_byte_buf_138 + (uint)flag_b_146 * -4 + 3 + (uint)flag_b_146 * -2 + 1;
        out(p_byte_buf_138[(uint)flag_b_146 * -4 + 3],idx_val_118);
        if (p_byte_buf_138 + 1 == (byte *)0x0) {
          p_byte_buf_139 = p_byte_buf_127 + (uint)flag_b_146 * -2 + 1;
          out(*p_byte_buf_127,idx_val_118);
          goto LAB_548c_0d1a;
        }
        flag_b_143 = p_byte_buf_127 == (byte *)0xffff;
        flag_b_144 = (long)(int)((long)*(int *)(p_byte_buf_127 + 0x66) * 0x6320) !=
                  (long)*(int *)(p_byte_buf_127 + 0x66) * 0x6320;
        p_byte_buf_137 = (byte *)*p_word_buf_85;
        word_val_117 = p_word_buf_85[2];
        p_char_buf_19 = (char *)CONCAT22((int)((ulong)p_char_buf_19 >> 0x10),(char *)p_word_buf_85[4]);
        idx_val_118 = p_word_buf_85[5];
        word_val_14 = p_word_buf_85[6];
        word_val_141 = p_word_buf_85[7];
        p_word_buf_125 = (undefined2 *)((undefined1 *)p_word_buf_85[1] + (uint)flag_b_146 * -2 + 1);
        out(*(undefined1 *)p_word_buf_85[1],idx_val_118);
        p_word_buf_124 = p_word_buf_85 + 8;
LAB_548c_0cfd:
        p_word_buf_86 = p_word_buf_124;
        p_word_buf_124 = (undefined2 *)((int)p_word_buf_125 + (uint)flag_b_146 * -2 + 1);
        out(*(undefined1 *)p_word_buf_125,idx_val_118);
        goto LAB_548c_0cfe;
      }
      word_val_13 = (undefined2)((ulong)p_byte_buf_134 >> 0x10);
      p_byte_buf_138 = (byte *)p_byte_buf_134;
      if (0x99 < flag_b_7) {
        p_word_buf_124 = (undefined2 *)(*(int *)(p_byte_buf_138 + 0x74) * 0x6e65);
        p_char_buf_15[(int)p_word_buf_124] = p_char_buf_15[(int)p_word_buf_124] + byte_code_10;
        p_char_buf_15[(int)p_word_buf_124] = p_char_buf_15[(int)p_word_buf_124] + byte_code_10;
        p_char_buf_15[(int)p_word_buf_124] = p_char_buf_15[(int)p_word_buf_124] + byte_code_10;
        p_char_buf_15[(int)p_word_buf_124] = p_char_buf_15[(int)p_word_buf_124] + byte_code_10;
        p_char_buf_15[(int)p_byte_buf_137] = p_char_buf_15[(int)p_byte_buf_137] + byte_code_10;
        p_char_buf_15[(int)p_word_buf_124] = p_char_buf_15[(int)p_word_buf_124] + byte_code_10;
        p_char_buf_15[(int)p_word_buf_124] = p_char_buf_15[(int)p_word_buf_124] + byte_code_10;
        *(char *)((int)p_word_buf_124 + 0x6f) = *(char *)((int)p_word_buf_124 + 0x6f) + (char)idx_val_118;
        out(*p_word_buf_124,idx_val_118);
        p_byte_buf_134 = p_byte_buf_137 + 0x61;
        *p_byte_buf_134 = *p_byte_buf_134 & flag_b_9;
        flag_b_8 = *p_byte_buf_134;
        p_byte_buf_134 = (byte *)CONCAT22(word_val_13,(byte *)((int)(p_word_buf_124 + (uint)flag_b_146 * -2 + 1) +
                                                   (uint)flag_b_146 * -2 + 1));
        out(*(undefined1 *)(p_word_buf_124 + (uint)flag_b_146 * -2 + 1),idx_val_118);
        goto LAB_548c_0cb7;
      }
      p_byte_buf_127 = p_byte_buf_138 + (uint)flag_b_146 * -8 + 4;
      out(*(undefined4 *)p_byte_buf_138,idx_val_118);
code_r0x000555c7:
      p_byte_buf_138 = p_byte_buf_127 + (uint)flag_b_146 * -2 + 1;
      out(*p_byte_buf_127,idx_val_118);
      p_byte_buf_138[word_val_117 + 0x62] = p_byte_buf_138[word_val_117 + 0x62] + (char)((uint)idx_val_118 >> 8);
      p_byte_buf_134 = p_byte_buf_138 + word_val_117 + 0x69;
      *p_byte_buf_134 = *p_byte_buf_134 + (char)(word_val_141 >> 8);
      p_byte_buf_135 = (byte *)CONCAT22(word_val_13,p_byte_buf_138) + (ulong)flag_b_146 * -8 + 4;
      out(*(undefined4 *)CONCAT22(word_val_13,p_byte_buf_138),idx_val_118);
      p_byte_buf_138 = (byte *)p_byte_buf_135;
      word_val_13 = (undefined2)((ulong)p_byte_buf_135 >> 0x10);
      p_byte_buf_127 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
      out(*p_byte_buf_138,idx_val_118);
      if (*p_byte_buf_134 != 0) {
        p_byte_buf_139 = p_byte_buf_127 + (uint)flag_b_146 * -2 + 1;
        out(*p_byte_buf_127,idx_val_118);
        goto LAB_548c_0d1a;
      }
      goto LAB_548c_0d44;
    }
LAB_548c_0c72:
    out(*p_word_buf_125,idx_val_118);
    p_word_buf_124 = (undefined2 *)*p_word_buf_113;
    flag_b_8 = in(idx_val_118);
    *p_byte_buf_138 = flag_b_8;
    p_byte_buf_137 = (byte *)*p_word_buf_124;
    p_word_buf_125 = (undefined2 *)p_word_buf_124[1];
    word_val_117 = p_word_buf_124[2];
    p_char_buf_19 = (char *)CONCAT22((int)((ulong)p_char_buf_19 >> 0x10),(char *)p_word_buf_124[4]);
    idx_val_118 = p_word_buf_124[5];
    word_val_14 = p_word_buf_124[6];
    word_val_141 = p_word_buf_124[7];
    p_word_buf_85 = p_word_buf_124 + 8;
    if (!flag_b_144) {
      p_byte_buf_138 = (byte *)((int)p_word_buf_125 + (uint)flag_b_146 * -2 + 1);
      out(*(undefined1 *)p_word_buf_125,idx_val_118);
      goto code_r0x000555ae;
    }
    p_byte_buf_134 = p_byte_buf_137;
    p_byte_buf_137 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
    flag_b_8 = in(idx_val_118);
    *p_byte_buf_134 = flag_b_8;
    p_byte_buf_134 = (byte *)CONCAT22(word_val_13,p_word_buf_125 + (uint)flag_b_146 * -2 + 1);
    out(*p_word_buf_125,idx_val_118);
    flag_b_8 = (byte)((uint)word_val_14 >> 8);
    flag_b_142 = CARRY1(*p_byte_buf_134,flag_b_8);
    flag_b_144 = SCARRY1(*p_byte_buf_134,flag_b_8);
    *p_byte_buf_134 = *p_byte_buf_134 + flag_b_8;
    flag_b_143 = *p_byte_buf_134 == 0;
    p_word_buf_113 = (undefined2 *)
               CONCAT22((int)((ulong)(p_word_buf_113 + 1) >> 0x10),(undefined2 *)p_word_buf_124[8]);
code_r0x00055541:
    flag_b_8 = in(idx_val_118);
    *p_byte_buf_137 = flag_b_8;
    word_val_13 = (undefined2)((ulong)p_byte_buf_134 >> 0x10);
    out(*(undefined2 *)(byte *)p_byte_buf_134,idx_val_118);
    p_word_buf_124 = (undefined2 *)*p_word_buf_113;
    flag_b_8 = in(idx_val_118);
    p_byte_buf_137[(uint)flag_b_146 * -2 + 1] = flag_b_8;
    p_byte_buf_137 = (byte *)*p_word_buf_124;
    p_word_buf_125 = (undefined2 *)p_word_buf_124[1];
    word_val_117 = p_word_buf_124[2];
    word_val_17 = (ulong)word_val_117;
    p_char_buf_19 = (char *)CONCAT22((int)((ulong)p_char_buf_19 >> 0x10),(char *)p_word_buf_124[4]);
    idx_val_118 = p_word_buf_124[5];
    word_val_14 = p_word_buf_124[6];
    word_val_141 = p_word_buf_124[7];
    p_word_buf_86 = p_word_buf_124 + 8;
    p_word_buf_113 = (undefined2 *)ZEXT24(p_word_buf_124 + 8);
    p_word_buf_124 = p_word_buf_124 + 8;
    if (!flag_b_142) goto LAB_548c_0cfd;
    p_byte_buf_134 = p_byte_buf_137;
    p_byte_buf_137 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
    flag_b_8 = in(idx_val_118);
    *p_byte_buf_134 = flag_b_8;
    p_word_buf_124 = p_word_buf_125 + (uint)flag_b_146 * -2 + 1;
    out(*p_word_buf_125,idx_val_118);
    p_byte_buf_134 = (byte *)(p_char_buf_19 + 0x6f);
    flag_b_144 = false;
    *p_byte_buf_134 = *p_byte_buf_134 & (byte)(word_val_141 >> 8);
    flag_b_143 = false;
    if (*p_byte_buf_134 == 0) {
      p_byte_buf_134 = (byte *)CONCAT22(word_val_13,(byte *)((int)p_word_buf_124 + (uint)flag_b_146 * -2 + 1));
      out(*(undefined1 *)p_word_buf_124,idx_val_118);
      goto LAB_548c_0c94;
    }
LAB_548c_0cfe:
    p_byte_buf_127 = (byte *)(p_word_buf_124 + (uint)flag_b_146 * -2 + 1);
    out(*p_word_buf_124,idx_val_118);
    flag_b_142 = true;
    if (flag_b_143) goto LAB_548c_0d21;
    p_byte_buf_134 = p_byte_buf_127;
    p_byte_buf_127 = p_byte_buf_127 + (uint)flag_b_146 * -4 + 2;
    out(*(undefined2 *)p_byte_buf_134,idx_val_118);
    if (!flag_b_144) goto code_r0x000555c7;
    *(char *)p_char_buf_19 = *(char *)p_char_buf_19 + (char)((ulong)p_char_buf_19 >> 8);
LAB_548c_0d4f:
    byte_code_10 = (char)((ulong)p_char_buf_19 >> 8);
    p_byte_buf_137[word_val_117] = p_byte_buf_137[word_val_117] + byte_code_10;
    *p_byte_buf_127 = *p_byte_buf_127 + byte_code_10;
    *p_byte_buf_137 = *p_byte_buf_137 + byte_code_10;
    *(char *)0x3f00 = *(char *)0x3f00 + byte_code_10;
    p_char_buf_15 = (char *)p_char_buf_19;
    flag_b_8 = (byte)word_val_141;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_137] = p_char_buf_15[(int)p_byte_buf_137] + flag_b_8;
    p_byte_buf_127[word_val_117] = p_byte_buf_127[word_val_117] + flag_b_8;
    p_byte_buf_137[word_val_117] = p_byte_buf_137[word_val_117] + flag_b_8;
    *p_byte_buf_127 = *p_byte_buf_127 + flag_b_8;
    *p_byte_buf_137 = *p_byte_buf_137 + flag_b_8;
    *p_byte_buf_127 = *p_byte_buf_127 + (char)idx_val_118;
    *p_char_buf_15 = *p_char_buf_15 + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_137] = p_char_buf_15[(int)p_byte_buf_137] + byte_code_10;
    p_byte_buf_127[word_val_117] = p_byte_buf_127[word_val_117] + byte_code_10;
    p_byte_buf_137[word_val_117] = p_byte_buf_137[word_val_117] + byte_code_10;
    *p_byte_buf_127 = *p_byte_buf_127 + byte_code_10;
    *p_byte_buf_137 = *p_byte_buf_137 + byte_code_10;
    *(char *)0x3f00 = *(char *)0x3f00 + byte_code_10;
    *p_char_buf_15 = *p_char_buf_15 + (char)p_char_buf_19;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + flag_b_8;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] & flag_b_8;
    byte_code_10 = flag_b_8 + p_char_buf_15[(int)p_byte_buf_127];
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_char_buf_15[(int)p_byte_buf_127] = p_char_buf_15[(int)p_byte_buf_127] + byte_code_10;
    p_byte_buf_127[word_val_117 + 0x62] = p_byte_buf_127[word_val_117 + 0x62] + (char)((uint)idx_val_118 >> 8);
    p_char_buf_20 = p_char_buf_19;
code_r0x00055686:
    p_byte_buf_127[0x61] = p_byte_buf_127[0x61] + (char)((uint)word_val_14 >> 8);
    p_byte_buf_127[0x61] = p_byte_buf_127[0x61] + (char)word_val_14;
    p_word_buf_87 = (undefined2 *)(*(int *)(p_byte_buf_137 + 0x5f) * 0x44);
    p_word_buf_87[-1] = p_word_buf_87;
    flag_b_8 = (byte)((uint)idx_val_118 >> 8);
    p_byte_buf_127[0x6f] = p_byte_buf_127[0x6f] & flag_b_8;
    out(*(undefined2 *)p_byte_buf_127,idx_val_118);
    p_byte_buf_137[word_val_117 + 0x6d] = p_byte_buf_137[word_val_117 + 0x6d] & flag_b_8;
    p_word_buf_124 = (undefined2 *)*p_word_buf_87;
    word_val_117 = p_word_buf_87[1];
    p_char_buf_19 = (char *)(((ulong)p_char_buf_20 >> 0x10) << 0x10);
    idx_val_118 = p_word_buf_87[4];
    word_val_14 = p_word_buf_87[6];
    p_word_buf_88 = p_word_buf_87 + 7;
    p_word_buf_136 = (undefined1 *)p_word_buf_87[-1] + (uint)flag_b_146 * -2 + 1;
    word_val_3 = in(idx_val_118);
    *(undefined1 *)p_word_buf_87[-1] = word_val_3;
    p_byte_buf_137 = p_word_buf_136 + (uint)flag_b_146 * -2 + 1;
    word_val_3 = in(idx_val_118);
    *p_word_buf_136 = word_val_3;
    flag_b_7 = (byte)((uint)word_val_14 >> 8);
    *p_byte_buf_137 = *p_byte_buf_137 & flag_b_7;
    out(*p_word_buf_124,idx_val_118);
    p_word_buf_133 = (uint *)(p_byte_buf_137 + word_val_117 + 0x2e);
    idx_val_35 = ((uint)(p_word_buf_124 + 1) & 3) - (*p_word_buf_133 & 3);
    *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_35) * idx_val_35;
    p_byte_buf_134 = p_byte_buf_137;
    flag_b_8 = *p_byte_buf_134;
    *p_byte_buf_134 = *p_byte_buf_134 + flag_b_7;
    if (!CARRY1(flag_b_8,flag_b_7)) goto code_r0x000556e8;
    word_val_14 = in(idx_val_118);
    *(undefined2 *)p_byte_buf_137 = word_val_14;
    p_word_buf_136 = (undefined1 *)p_word_buf_87[8];
    p_char_buf_19 = (char *)(((ulong)p_char_buf_20 >> 0x10) << 0x10);
    idx_val_118 = p_word_buf_87[0xc];
    p_word_buf_89 = p_word_buf_87 + 0xf;
    if (CARRY1(flag_b_8,flag_b_7)) {
code_r0x00055722:
      word_val_117 = *(int *)(p_word_buf_136 + 0x2e) * 0x6962;
      p_word_buf_5 = p_word_buf_136;
      p_word_buf_136 = p_word_buf_136 + (uint)flag_b_146 * -2 + 1;
      out(*p_word_buf_5,idx_val_118);
      p_word_buf_136[word_val_117 + 0x62] = p_word_buf_136[word_val_117 + 0x62] + (char)((uint)idx_val_118 >> 8);
      p_word_buf_136[word_val_117 + 0x41] = p_word_buf_136[word_val_117 + 0x41] + (char)idx_val_118;
      p_word_buf_90 = (undefined2 *)((int)p_word_buf_89 + -1);
code_r0x00055730:
      word_val_14 = (undefined2)((ulong)p_char_buf_19 >> 0x10);
      byte_code_10 = (char)((uint)(idx_val_118 + 1) >> 8);
code_r0x00055732:
      p_word_buf_136[word_val_117 + 0x6e] = p_word_buf_136[word_val_117 + 0x6e] + byte_code_10;
      p_byte_buf_137 = (byte *)*p_word_buf_90;
      p_word_buf_128 = (undefined1 *)p_word_buf_90[1];
      word_val_117 = p_word_buf_90[2];
      p_char_buf_19 = (char *)CONCAT22(word_val_14,(char *)p_word_buf_90[4]);
      idx_val_118 = p_word_buf_90[5];
      idx_val_35 = p_word_buf_90[6];
      word_val_14 = p_word_buf_90[7];
      p_word_buf_91 = p_word_buf_90 + 8;
      p_word_buf_128[word_val_117 + 0x62] = p_word_buf_128[word_val_117 + 0x62] + (char)((uint)idx_val_118 >> 8);
      p_word_buf_128[word_val_117 + 0x4f] = p_word_buf_128[word_val_117 + 0x4f] + (char)idx_val_118;
    }
    else {
      p_byte_buf_134 = p_word_buf_136 + p_word_buf_87[9] + 0x65;
      *p_byte_buf_134 = *p_byte_buf_134 + (char)idx_val_118;
      flag_b_8 = *p_byte_buf_134;
      flag_b_7 = *p_byte_buf_134;
      word_val_14 = (undefined2)((ulong)p_char_buf_20 >> 0x10);
      p_word_buf_88 = p_word_buf_87 + 0x1f;
      if ((long)(int)((long)*(int *)(p_word_buf_87[0x11] + 0x67) * 0x4d20) !=
          (long)*(int *)(p_word_buf_87[0x11] + 0x67) * 0x4d20) goto code_r0x000556ef;
      p_word_buf_136 = (undefined1 *)*(undefined2 *)((int)p_word_buf_87 + 0x41);
      word_val_117 = *(uint *)((int)p_word_buf_87 + 0x43);
      byte_code_10 = (char)((uint)*(undefined2 *)((int)p_word_buf_87 + 0x49) >> 8);
      p_word_buf_90 = (undefined2 *)((int)p_word_buf_87 + 0x4f);
      if (p_word_buf_87 == (undefined2 *)0xffc1) goto code_r0x00055732;
      p_char_buf_20 = (char *)(word_val_117 + *(int *)((int)p_word_buf_87 + 0x3f) + 99);
      *p_char_buf_20 = *p_char_buf_20 + byte_code_10;
      p_byte_buf_137 = (byte *)*(undefined2 *)((int)p_word_buf_87 + 0x4f);
      p_word_buf_128 = (undefined1 *)*(undefined2 *)((int)p_word_buf_87 + 0x51);
      word_val_117 = *(uint *)((int)p_word_buf_87 + 0x53);
      p_char_buf_19 = (char *)CONCAT22(word_val_14,(char *)*(undefined2 *)((int)p_word_buf_87 + 0x57));
      idx_val_118 = *(int *)((int)p_word_buf_87 + 0x59);
      idx_val_35 = *(int *)((int)p_word_buf_87 + 0x5b);
      word_val_14 = *(undefined2 *)((int)p_word_buf_87 + 0x5d);
      p_word_buf_91 = (undefined2 *)((int)p_word_buf_87 + 0x5f);
      p_word_buf_92 = (undefined2 *)((int)p_word_buf_87 + 0x5f);
      if (*p_char_buf_20 != '\0') {
        if (*p_char_buf_20 < '\0') {
          p_word_buf_128[word_val_117 + 0x62] = p_word_buf_128[word_val_117 + 0x62] + (char)((uint)idx_val_118 >> 8);
          p_byte_buf_137[word_val_117 + 0x43] = p_byte_buf_137[word_val_117 + 0x43] + (char)idx_val_118;
          *(int *)((int)p_word_buf_87 + 0x5d) = (int)p_word_buf_87 + 0x5f;
          p_word_buf_88 = p_word_buf_87 + 0x2e;
          p_word_buf_87[0x2e] = idx_val_118;
          goto code_r0x000556e8;
        }
        word_val_117 = *(int *)(p_word_buf_128 + 0x6c) * 0x2e31;
        goto code_r0x00055753;
      }
    }
    p_word_buf_92 = (undefined2 *)((int)p_word_buf_91 + 1);
    idx_val_118 = idx_val_118 + 1;
    p_word_buf_136 = p_word_buf_128 + -1;
    ((char *)p_char_buf_19 + (int)p_word_buf_136)[0x69] =
         ((char *)p_char_buf_19 + (int)p_word_buf_136)[0x69] + (char)((uint)idx_val_35 >> 8);
    p_byte_buf_138 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
    flag_b_8 = in(idx_val_118);
    *p_byte_buf_137 = flag_b_8;
    p_byte_buf_137 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
    flag_b_8 = in(idx_val_118);
    *p_byte_buf_138 = flag_b_8;
    *(uint *)0x6962 = *(uint *)0x6962 ^ word_val_117;
    p_word_buf_128 = p_word_buf_128 + (uint)flag_b_146 * -2;
    out(*p_word_buf_136,idx_val_118);
code_r0x00055753:
    p_word_buf_128[word_val_117 + 0x62] = p_word_buf_128[word_val_117 + 0x62] + (char)((uint)idx_val_118 >> 8);
    p_char_buf_20 = (char *)p_char_buf_19 + (int)p_word_buf_128 + 0x49;
    *p_char_buf_20 = *p_char_buf_20 + (char)idx_val_35;
    p_word_buf_93 = (undefined2 *)((int)p_word_buf_92 + -2);
    *(uint *)0x4942 = *(uint *)0x4942 ^ word_val_117;
    p_char_buf_20 = (char *)p_char_buf_19 + (int)(p_word_buf_128 + -1) + 0x69;
    flag_b_7 = (byte)((uint)idx_val_35 >> 8);
    *p_char_buf_20 = *p_char_buf_20 + flag_b_7;
    p_byte_buf_138 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
    flag_b_8 = in(idx_val_118);
    *p_byte_buf_137 = flag_b_8;
    p_byte_buf_137 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
    flag_b_8 = in(idx_val_118);
    *p_byte_buf_138 = flag_b_8;
    idx_val_35 = CONCAT11(flag_b_7 ^ *(byte *)0x6962,(char)idx_val_35);
    out(p_word_buf_128[-1],idx_val_118);
    p_word_buf_128 = p_word_buf_128 + (uint)flag_b_146 * -2;
  }
  byte_code_32 = (char)((uint)idx_val_118 >> 8);
  p_word_buf_128[word_val_117 + 0x62] = p_word_buf_128[word_val_117 + 0x62] + byte_code_32;
  p_char_buf_15 = (char *)p_char_buf_19;
  byte_code_10 = (char)idx_val_35;
  (p_char_buf_15 + (int)p_word_buf_128)[0x49] = (p_char_buf_15 + (int)p_word_buf_128)[0x49] + byte_code_10;
  flag_b_7 = (byte)((uint)idx_val_35 >> 8) ^ *(byte *)0x4942;
  idx_val_23 = CONCAT11(flag_b_7,byte_code_10);
  (p_char_buf_15 + (int)(p_word_buf_128 + -1))[0x69] = (p_char_buf_15 + (int)(p_word_buf_128 + -1))[0x69] + flag_b_7;
  p_byte_buf_138 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
  flag_b_8 = in(idx_val_118);
  *p_byte_buf_137 = flag_b_8;
  p_byte_buf_137 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
  flag_b_8 = in(idx_val_118);
  *p_byte_buf_138 = flag_b_8;
  word_val_141 = *(uint *)0x6962;
  p_word_buf_136 = p_word_buf_128 + (uint)flag_b_146 * -2;
  out(p_word_buf_128[-1],idx_val_118);
  p_word_buf_136[(word_val_117 ^ word_val_141) + 0x62] = p_word_buf_136[(word_val_117 ^ word_val_141) + 0x62] + byte_code_32;
  (p_char_buf_15 + (int)p_word_buf_136)[0x49] = (p_char_buf_15 + (int)p_word_buf_136)[0x49] + byte_code_10;
  p_int_buf_51 = (int *)(word_val_117 ^ word_val_141 ^ *(uint *)0x4942);
  p_word_buf_128 = p_word_buf_136 + -1;
  (p_char_buf_15 + (int)p_word_buf_128)[0x69] = (p_char_buf_15 + (int)p_word_buf_128)[0x69] + flag_b_7;
  p_byte_buf_138 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
  flag_b_8 = in(idx_val_118);
  *p_byte_buf_137 = flag_b_8;
  p_byte_buf_137 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
  flag_b_8 = in(idx_val_118);
  *p_byte_buf_138 = flag_b_8;
  p_char_buf_20 = (undefined1 *)((int)p_int_buf_51 + (int)p_word_buf_128) + 0x62;
  *p_char_buf_20 = *p_char_buf_20 + byte_code_32;
  (p_char_buf_15 + (int)p_word_buf_128)[0x49] = (p_char_buf_15 + (int)p_word_buf_128)[0x49] + byte_code_10;
  idx_val_30 = idx_val_118 + 1;
  (p_char_buf_15 + (int)(p_word_buf_136 + -2))[0x69] =
       (p_char_buf_15 + (int)(p_word_buf_136 + -2))[0x69] + (char)((uint)(idx_val_23 + -1) >> 8);
  p_byte_buf_138 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
  flag_b_8 = in(idx_val_30);
  *p_byte_buf_137 = flag_b_8;
  p_byte_buf_137 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
  flag_b_8 = in(idx_val_30);
  *p_byte_buf_138 = flag_b_8;
  idx_val_35 = *p_int_buf_51;
  word_val_117 = idx_val_35 * 0x6272;
  (p_char_buf_15 + (int)(p_word_buf_136 + -2))[0x49] =
       (p_char_buf_15 + (int)(p_word_buf_136 + -2))[0x49] + (char)(idx_val_23 + -1);
  p_word_buf_128 = p_word_buf_136 + -3;
  (p_char_buf_15 + (int)p_word_buf_128)[0x69] =
       (p_char_buf_15 + (int)p_word_buf_128)[0x69] + (char)((uint)(idx_val_23 + -2) >> 8);
  p_byte_buf_138 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
  flag_b_8 = in(idx_val_30);
  *p_byte_buf_137 = flag_b_8;
  p_byte_buf_137 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
  flag_b_8 = in(idx_val_30);
  *p_byte_buf_138 = flag_b_8;
  p_word_buf_128[word_val_117 + 0x62] = p_word_buf_128[word_val_117 + 0x62] + (char)((uint)idx_val_30 >> 8);
  (p_char_buf_15 + (int)p_word_buf_128)[0x49] = (p_char_buf_15 + (int)p_word_buf_128)[0x49] + (char)(idx_val_23 + -2);
  idx_val_30 = idx_val_118 + 2;
  p_word_buf_128 = p_word_buf_136 + -4;
  (p_char_buf_15 + (int)p_word_buf_128)[0x69] =
       (p_char_buf_15 + (int)p_word_buf_128)[0x69] + (char)((uint)(idx_val_23 + -3) >> 8);
  p_byte_buf_138 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
  flag_b_8 = in(idx_val_30);
  *p_byte_buf_137 = flag_b_8;
  p_byte_buf_137 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
  flag_b_8 = in(idx_val_30);
  *p_byte_buf_138 = flag_b_8;
  flag_b_21 = 9 < ((byte)word_val_14 & 0xf) | flag_b_21;
  flag_b_8 = (byte)word_val_14 + flag_b_21 * '\x06' & 0xf;
  p_word_buf_128[word_val_117 + 0x62] = p_word_buf_128[word_val_117 + 0x62] + (char)((uint)idx_val_30 >> 8);
  (p_char_buf_15 + (int)p_word_buf_128)[0x49] = (p_char_buf_15 + (int)p_word_buf_128)[0x49] + (char)(idx_val_23 + -3);
  flag_b_7 = 9 < flag_b_8 | flag_b_21;
  flag_b_21 = ((byte)((uint)word_val_14 >> 8) ^ 0x20) + flag_b_21 + flag_b_7;
  word_val_17 = (ulong)(CONCAT11(flag_b_21,flag_b_8 + flag_b_7 * '\x06') & 0xff0f);
  idx_val_34 = idx_val_118 + 3;
  idx_val_30 = idx_val_23 + -4;
  byte_code_10 = (char)((uint)idx_val_30 >> 8);
  (p_char_buf_15 + (int)(p_word_buf_136 + -5))[0x69] = (p_char_buf_15 + (int)(p_word_buf_136 + -5))[0x69] + byte_code_10;
  p_byte_buf_138 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
  flag_b_8 = in(idx_val_34);
  *p_byte_buf_137 = flag_b_8;
  p_byte_buf_139 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
  flag_b_8 = in(idx_val_34);
  *p_byte_buf_138 = flag_b_8;
  p_word_buf_128 = p_word_buf_136 + (uint)flag_b_146 * -2 + -4;
  out(p_word_buf_136[-5],idx_val_34);
  flag_b_9 = (byte)((uint)idx_val_34 >> 8);
  p_word_buf_128[word_val_117 + 0x62] = p_word_buf_128[word_val_117 + 0x62] + flag_b_9;
  (p_char_buf_15 + (int)p_word_buf_128)[0x49] = (p_char_buf_15 + (int)p_word_buf_128)[0x49] + (char)idx_val_30;
  (p_char_buf_15 + (int)(p_word_buf_128 + -1))[0x69] = (p_char_buf_15 + (int)(p_word_buf_128 + -1))[0x69] + byte_code_10;
  flag_b_8 = in(idx_val_34);
  *p_byte_buf_139 = flag_b_8;
  p_byte_buf_137 = p_byte_buf_139 + (uint)flag_b_146 * -2 + 1 + (uint)flag_b_146 * -2 + 1;
  flag_b_8 = in(idx_val_34);
  p_byte_buf_139[(uint)flag_b_146 * -2 + 1] = flag_b_8;
  p_word_buf_129 = p_word_buf_128 + (uint)flag_b_146 * -2;
  out(p_word_buf_128[-1],idx_val_34);
  p_word_buf_129[word_val_117 + 0x62] = p_word_buf_129[word_val_117 + 0x62] + flag_b_9;
  (p_char_buf_15 + (int)p_word_buf_129)[0x49] = (p_char_buf_15 + (int)p_word_buf_129)[0x49] + (char)idx_val_30;
  p_word_buf_100 = (undefined2 *)((int)p_word_buf_93 + -0x10);
  p_word_buf_80 = (uint *)(p_word_buf_129 + -1);
  p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_80);
  p_byte_buf_134 = (byte *)((int)p_word_buf_80 + word_val_117 + 0x69);
  flag_b_8 = *p_byte_buf_134;
  *p_byte_buf_134 = *p_byte_buf_134 + flag_b_9;
  p_word_buf_136 = (undefined1 *)((int)p_word_buf_93 + -0x10);
  if (!CARRY1(flag_b_8,flag_b_9) && *p_byte_buf_134 != 0) {
    if (CARRY1(flag_b_8,flag_b_9)) goto code_r0x00055892;
    *(byte *)(p_word_buf_80 + idx_val_35 * 0x3139 + 0x31) = (byte)p_word_buf_80[idx_val_35 * 0x3139 + 0x31] + flag_b_9;
    p_byte_buf_134 = (byte *)((int)p_word_buf_80 + word_val_117 + 0x49);
    *p_byte_buf_134 = *p_byte_buf_134 + (char)idx_val_34;
    *(undefined2 *)((int)p_word_buf_93 + -0x12) = p_word_buf_80;
    *(int *)((int)p_word_buf_93 + -0x14) = idx_val_34;
    p_word_buf_94 = (undefined2 *)((int)p_word_buf_93 + -0x16);
    *(undefined2 *)((int)p_word_buf_93 + -0x16) = p_char_buf_15;
    idx_val_34 = idx_val_118 + 4;
    flag_b_9 = (byte)((uint)(idx_val_23 + -5) >> 8);
    p_byte_buf_134 = p_byte_buf_137 + word_val_117 + 0x71;
    flag_b_8 = *p_byte_buf_134;
    flag_b_31 = (byte)((uint)idx_val_34 >> 8);
    *p_byte_buf_134 = *p_byte_buf_134 + flag_b_31;
    p_word_buf_133 = (uint *)(p_word_buf_129 + 0x77);
    idx_val_118 = (word_val_117 + 1 & 3) - (*p_word_buf_133 & 3);
    *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
    if (!CARRY1(flag_b_8,flag_b_31)) {
      p_word_buf_129[word_val_117 + 0x61] = p_word_buf_129[word_val_117 + 0x61] + flag_b_31;
      p_byte_buf_137[word_val_117 + 0x51] = p_byte_buf_137[word_val_117 + 0x51] + (char)idx_val_34;
      *(int *)((int)p_word_buf_93 + -0x17) = idx_val_34;
      p_byte_buf_134 = (byte *)(word_val_117 + 0x67);
      flag_b_8 = *p_byte_buf_134;
      flag_b_9 = *p_byte_buf_134;
      *p_byte_buf_134 = *p_byte_buf_134 + flag_b_21;
      p_byte_buf_137 = (byte *)*(undefined2 *)((int)p_word_buf_93 + -0x17);
      p_word_buf_136 = (undefined1 *)*(undefined2 *)((int)p_word_buf_93 + -0x15);
      word_val_117 = *(uint *)((int)p_word_buf_93 + -0x13);
      p_char_buf_19 = (char *)CONCAT22((int)((ulong)p_char_buf_19 >> 0x10),
                                 (char *)*(undefined2 *)((int)p_word_buf_93 + -0xf));
      idx_val_34 = *(int *)((int)p_word_buf_93 + -0xd);
      word_val_119 = *(uint *)((int)p_word_buf_93 + -0xb);
      word_val_25 = (ulong)word_val_119;
      word_val_141 = *(uint *)((int)p_word_buf_93 + -9);
      word_val_17 = (ulong)word_val_141;
      p_word_buf_95 = (undefined1 *)((int)p_word_buf_93 + -7);
      p_word_buf_94 = (undefined2 *)((int)p_word_buf_93 + -7);
      if (*p_byte_buf_134 != 0) {
        if (!CARRY1(flag_b_8,flag_b_21)) {
          *(uint *)0x6962 = *(uint *)0x6962 ^ word_val_117;
          out(*p_word_buf_136,idx_val_34);
          p_word_buf_136[word_val_117 + (uint)flag_b_146 * -2 + 99] =
               p_word_buf_136[word_val_117 + (uint)flag_b_146 * -2 + 99] + (char)((uint)idx_val_34 >> 8);
          *(char *)(word_val_117 + 0x45) = *(char *)(word_val_117 + 0x45) + (char)word_val_141;
          flag_b_9 = (byte)(word_val_119 + 1 >> 8);
          *(undefined1 **)(undefined1 *)((int)p_word_buf_93 + -9) = (undefined1 *)((int)p_word_buf_93 + -7);
          *(uint *)((int)p_word_buf_93 + -0xb) = word_val_117;
          p_word_buf_94 = (undefined2 *)((int)p_word_buf_93 + -0xd);
          *(int *)((int)p_word_buf_93 + -0xd) = idx_val_34;
          *(uint *)0x4942 = *(uint *)0x4942 ^ word_val_117 + 1;
          goto code_r0x00055868;
        }
        out(*p_word_buf_136,idx_val_34);
        p_byte_buf_138 = (byte *)((int)(p_word_buf_136 + (uint)flag_b_146 * -2 + 1) + ((uint)flag_b_146 * -2 + 1) * 2)
        ;
        out(*(undefined2 *)(p_word_buf_136 + (uint)flag_b_146 * -2 + 1),idx_val_34);
        goto code_r0x000558bd;
      }
      if (!SCARRY1(flag_b_9,flag_b_21)) {
        *(byte *)(word_val_117 + 0x6f) = *(byte *)(word_val_117 + 0x6f) & (byte)(word_val_141 >> 8);
        goto code_r0x000558c8;
      }
      p_word_buf_124 = (undefined2 *)(p_word_buf_136 + (uint)flag_b_146 * -2 + 1);
      out(*p_word_buf_136,idx_val_34);
code_r0x0005592f:
      p_char_buf_15 = (char *)p_char_buf_19;
      p_word_buf_97 = (undefined2 *)(*(int *)(p_byte_buf_137 + word_val_117 + 0x61) * 0x6974);
      out(*p_word_buf_124,idx_val_34);
      p_byte_buf_138 = (byte *)((int)(p_word_buf_124 + (uint)flag_b_146 * -2 + 1) + (uint)flag_b_146 * -2 + 1);
      out(*(undefined1 *)(p_word_buf_124 + (uint)flag_b_146 * -2 + 1),idx_val_34);
code_r0x00055938:
      p_word_buf_80 = (uint *)(p_byte_buf_138 + -1);
      p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_80);
      flag_b_142 = (int)p_word_buf_80 < 0;
      flag_b_144 = p_word_buf_80 == (uint *)0x0;
code_r0x00055939:
      p_word_buf_80 = (uint *)p_word_buf_133;
      word_val_18 = (ulong)p_word_buf_133 >> 0x10;
      p_word_buf_133 = (uint *)((ulong)p_word_buf_133 & 0xffff0000);
      out(*p_word_buf_80,idx_val_34);
      flag_b_143 = true;
      if (!flag_b_144) {
        word_val_117 = *(int *)(word_val_117 + 0x67) * 0x430a;
        p_word_buf_1 = (uint *)((long)*(int *)(word_val_117 + 0x69) * 0x206c);
        p_word_buf_80 = (uint *)p_word_buf_1;
        p_word_buf_133 = (uint *)CONCAT22((int)word_val_18,p_word_buf_80);
        flag_b_8 = (byte)word_val_17;
        word_val_141 = (uint)CONCAT31((int3)(word_val_17 >> 8),
                                 flag_b_8 + (9 < (flag_b_8 & 0xf) | flag_b_7) * -6 +
                                 (0x99 < flag_b_8 || (uint *)(long)(int)p_word_buf_80 != p_word_buf_1) * -0x60);
        p_byte_buf_134 = (byte *)(p_char_buf_15 + (int)p_byte_buf_137 + 0x6e);
        flag_b_142 = false;
        *p_byte_buf_134 = *p_byte_buf_134 & (byte)word_val_25;
        p_word_buf_124 = p_word_buf_97;
        if (*p_byte_buf_134 == 0) goto code_r0x000559c1;
code_r0x000559c2:
        p_word_buf_124 = (undefined2 *)((int)p_word_buf_97 + -2);
        *(undefined2 *)((int)p_word_buf_97 + -2) = p_char_buf_15;
        goto code_r0x000559c3;
      }
code_r0x000559a4:
      p_byte_buf_137 = (byte *)*p_word_buf_97;
      word_val_13 = (undefined2)((ulong)p_word_buf_133 >> 0x10);
      p_word_buf_133 = (uint *)CONCAT22(word_val_13,(uint *)p_word_buf_97[1]);
      word_val_117 = p_word_buf_97[2];
      p_char_buf_15 = (char *)p_word_buf_97[4];
      idx_val_34 = p_word_buf_97[5];
      word_val_25 = (ulong)(uint)p_word_buf_97[6];
      word_val_141 = p_word_buf_97[7];
      p_word_buf_140 = p_word_buf_97 + 8;
      if (!flag_b_142) goto code_r0x00055a0c;
      p_word_buf_140 = p_word_buf_97 + 7;
      p_word_buf_97[7] = p_char_buf_15;
      if (!flag_b_143) {
        p_byte_buf_137 = (byte *)p_word_buf_97[7];
        p_word_buf_133 = (uint *)CONCAT22(word_val_13,(uint *)p_word_buf_97[8]);
        word_val_117 = p_word_buf_97[9];
        p_char_buf_15 = (char *)p_word_buf_97[0xb];
        idx_val_34 = p_word_buf_97[0xc];
        word_val_25 = (ulong)(uint)p_word_buf_97[0xd];
        word_val_141 = p_word_buf_97[0xe];
        p_word_buf_124 = p_word_buf_97 + 0xf;
        flag_b_144 = true;
        flag_b_142 = false;
        goto code_r0x000559ad;
      }
      p_byte_buf_134 = p_byte_buf_137;
      *p_byte_buf_134 = *p_byte_buf_134 & (byte)(word_val_141 >> 8);
      flag_b_144 = *p_byte_buf_134 == 0;
code_r0x00055a20:
      if (!flag_b_144) {
        *p_byte_buf_137 = *p_byte_buf_137 & (byte)(word_val_141 >> 8);
code_r0x00055a35:
        p_byte_buf_134 = (byte *)((int)(uint *)p_word_buf_133 + word_val_117 + 0x65);
        *p_byte_buf_134 = *p_byte_buf_134 & (byte)idx_val_34;
        p_word_buf_113 = p_word_buf_140;
        p_word_buf_125 = (undefined2 *)p_word_buf_140[1];
        idx_val_35 = p_word_buf_140[2];
        p_char_buf_15 = (char *)p_word_buf_140[4];
        idx_val_34 = p_word_buf_140[5];
        word_val_119 = p_word_buf_140[6];
        word_val_25 = (ulong)word_val_119;
        word_val_141 = p_word_buf_140[7];
        word_val_17 = (ulong)word_val_141;
        p_word_buf_101 = p_word_buf_140 + 8;
        p_word_buf_124 = p_word_buf_140 + 8;
        p_word_buf_140 = p_word_buf_140 + 8;
        p_word_buf_136 = (undefined1 *)*p_word_buf_113 + (uint)flag_b_146 * -2 + 1;
        word_val_3 = in(idx_val_34);
        *(undefined1 *)*p_word_buf_113 = word_val_3;
        p_byte_buf_137 = p_word_buf_136 + (uint)flag_b_146 * -2 + 1;
        word_val_3 = in(idx_val_34);
        *p_word_buf_136 = word_val_3;
        p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),p_word_buf_125 + (uint)flag_b_146 * -2 + 1
                                   );
        out(*p_word_buf_125,idx_val_34);
        p_word_buf_1 = (uint *)(p_char_buf_15 + (int)p_byte_buf_137 + 0x74);
        idx_val_118 = ((uint)p_word_buf_101 & 3) - (*p_word_buf_1 & 3);
        *p_word_buf_1 = *p_word_buf_1 + (uint)(0 < idx_val_118) * idx_val_118;
        word_val_117 = *(int *)(idx_val_35 + 0x67) * 0x2520;
        if (0 < idx_val_118) goto code_r0x00055a4c;
        *p_byte_buf_137 = *p_byte_buf_137 & (byte)(word_val_141 >> 8);
        goto code_r0x00055a5d;
      }
      word_val_17 = (ulong)(word_val_141 & 0x60);
      p_byte_buf_138 = p_byte_buf_137 + -1;
      if (p_byte_buf_138 == (byte *)0x0) {
        p_char_buf_15[0x66] = p_char_buf_15[0x66] & (byte)(word_val_25 >> 8);
        p_byte_buf_137[100] = p_byte_buf_137[100] & (byte)word_val_25;
        p_byte_buf_137 = (byte *)0x0;
code_r0x00055a31:
        word_val_13 = in(idx_val_34);
        *(undefined2 *)p_byte_buf_137 = word_val_13;
        p_word_buf_80 = (uint *)p_word_buf_133;
        p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),p_word_buf_80 + (uint)flag_b_146 * -2 + 1)
        ;
        out(*p_word_buf_80,idx_val_34);
        goto code_r0x00055a35;
      }
code_r0x00055a9f:
      (p_char_buf_15 + (int)p_byte_buf_138)[0x6c] = (p_char_buf_15 + (int)p_byte_buf_138)[0x6c] & (byte)word_val_17;
      p_byte_buf_137 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
      flag_b_8 = in(idx_val_34);
      *p_byte_buf_138 = flag_b_8;
      p_word_buf_80 = (uint *)p_word_buf_133;
      p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
      out(*p_word_buf_80,idx_val_34);
      p_word_buf_1 = (uint *)(p_char_buf_15 + (int)p_byte_buf_137 + 0x74);
      idx_val_118 = ((uint)p_word_buf_140 & 3) - (*p_word_buf_1 & 3);
      *p_word_buf_1 = *p_word_buf_1 + (uint)(0 < idx_val_118) * idx_val_118;
      long_val_122 = (long)*(int *)(word_val_117 + 0x67) * 0x2520;
      flag_b_142 = (int)long_val_122 != long_val_122;
      goto code_r0x00055aac;
    }
code_r0x00055868:
    p_byte_buf_134 = (byte *)((char *)p_char_buf_19 + 0x62);
    flag_b_144 = CARRY1(*p_byte_buf_134,flag_b_9);
    flag_b_8 = *p_byte_buf_134;
    *p_byte_buf_134 = *p_byte_buf_134 + flag_b_9;
    flag_b_21 = *p_byte_buf_134;
    flag_b_31 = in(idx_val_34);
    *p_byte_buf_137 = flag_b_31;
    p_byte_buf_137 = (byte *)*p_word_buf_94;
    p_word_buf_80 = (uint *)p_word_buf_94[1];
    p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_80);
    word_val_117 = p_word_buf_94[2];
    p_char_buf_15 = (char *)p_word_buf_94[4];
    p_char_buf_19 = (char *)CONCAT22((int)((ulong)p_char_buf_19 >> 0x10),p_char_buf_15);
    idx_val_34 = p_word_buf_94[5];
    idx_val_30 = p_word_buf_94[6];
    word_val_17 = (ulong)(uint)p_word_buf_94[7];
    p_word_buf_96 = p_word_buf_94 + 8;
    if ((char)flag_b_21 < '\0') {
      if (!flag_b_144) {
        p_byte_buf_134 = (byte *)((int)p_word_buf_80 + word_val_117 + 0x62);
        *p_byte_buf_134 = *p_byte_buf_134 + (char)((uint)idx_val_34 >> 8);
        p_char_buf_20 = p_char_buf_15 + 0x42;
        *p_char_buf_20 = *p_char_buf_20 + (char)idx_val_30;
        idx_val_30 = *(int *)((int)p_word_buf_94 + 0xf);
        word_val_117 = word_val_117 + 1;
        *(int *)((int)p_word_buf_94 + 0xf) = idx_val_34;
        idx_val_34 = idx_val_34 + 1;
        p_word_buf_136 = (undefined1 *)((int)p_word_buf_94 + 0xf);
        goto code_r0x00055882;
      }
      goto code_r0x000558a0;
    }
    p_word_buf_94[7] = idx_val_34;
    if (!SCARRY1(flag_b_8,flag_b_9)) goto code_r0x0005594e;
    long_val_122 = (long)*(int *)(byte *)((int)p_word_buf_80 + word_val_117 + 0x65) * 0x2064;
    flag_b_144 = (int)long_val_122 != long_val_122;
    flag_b_143 = SBORROW2(word_val_117,1);
    flag_b_142 = word_val_117 == 1;
    p_byte_buf_137 = (byte *)p_word_buf_94[7];
    p_word_buf_124 = (undefined2 *)p_word_buf_94[8];
    word_val_117 = p_word_buf_94[9];
    p_char_buf_19 = (char *)(ulong)(uint)p_word_buf_94[0xb];
    idx_val_34 = p_word_buf_94[0xc];
    idx_val_118 = p_word_buf_94[0xd];
    word_val_141 = p_word_buf_94[0xe];
    p_word_buf_98 = p_word_buf_94 + 0xf;
    p_word_buf_100 = p_word_buf_94 + 0xf;
    if (!flag_b_143) {
      word_val_141 = word_val_141 & 100;
      word_val_17 = (ulong)word_val_141;
      p_char_buf_20 = (char *)(p_word_buf_94[0xb] + (int)p_word_buf_124);
      *p_char_buf_20 = *p_char_buf_20 + (char)word_val_141;
      p_char_buf_20 = (char *)(word_val_117 + 0x6f);
      *p_char_buf_20 = *p_char_buf_20 + (char)idx_val_118;
      if (*p_char_buf_20 != '\0') {
        word_val_117 = *(int *)(word_val_117 + 0x67) * 0x430a;
        p_word_buf_5 = (undefined1 *)((long)*(int *)(word_val_117 + 0x69) * 0xa6c);
        p_word_buf_136 = (undefined1 *)p_word_buf_5;
        flag_b_144 = (undefined1 *)(long)(int)p_word_buf_136 != p_word_buf_5;
        word_val_141 = idx_val_118 - 1;
        flag_b_142 = word_val_141 == 0;
        p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_136 + (uint)flag_b_146 * -2 + 1);
        out(*p_word_buf_136,idx_val_34);
        goto code_r0x000558f8;
      }
      goto code_r0x00055955;
    }
    p_word_buf_125 = p_word_buf_124 + (uint)flag_b_146 * -2 + 1;
    out(*p_word_buf_124,idx_val_34);
    if (flag_b_144 || flag_b_142) {
      p_word_buf_94[0xe] = idx_val_34;
      p_byte_buf_137 = (byte *)p_word_buf_94[0xe];
      idx_val_34 = p_word_buf_94[0x13];
      p_word_buf_100 = p_word_buf_94 + 0x16;
      goto code_r0x00055960;
    }
    if (flag_b_144) {
      p_word_buf_133 = (uint *)CONCAT22(word_val_13,(uint *)((int)p_word_buf_125 + (uint)flag_b_146 * -2 + 1));
      out(*(undefined1 *)p_word_buf_125,idx_val_34);
      goto code_r0x00055976;
    }
    word_val_14 = in(idx_val_34);
    *(undefined2 *)p_byte_buf_137 = word_val_14;
    p_word_buf_80 = (uint *)((int)p_word_buf_125 + (uint)flag_b_146 * -2 + 1);
    p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_80);
    out(*(undefined1 *)p_word_buf_125,idx_val_34);
    if (!flag_b_142) {
      p_word_buf_96 = p_word_buf_94 + 0xe;
      p_word_buf_94[0xe] = word_val_141;
      goto code_r0x0005590d;
    }
    out(*p_word_buf_80,idx_val_34);
    flag_b_8 = in(idx_val_34);
    p_byte_buf_137[(uint)flag_b_146 * -4 + 2] = flag_b_8;
    word_val_117 = p_word_buf_94[0x11];
    idx_val_34 = p_word_buf_94[0x14];
    word_val_25 = (ulong)(uint)p_word_buf_94[0x15];
    word_val_17 = (ulong)(uint)p_word_buf_94[0x16];
    word_val_141 = p_word_buf_94[0x13] + 1;
    p_char_buf_19 = (char *)(ulong)word_val_141;
    flag_b_144 = (int)word_val_141 < 0;
    p_word_buf_124 = (undefined2 *)p_word_buf_94[0x10] + (uint)flag_b_146 * -2 + 1;
    out(*(undefined2 *)p_word_buf_94[0x10],idx_val_34);
    flag_b_142 = false;
    p_word_buf_125 = (undefined2 *)p_word_buf_94[0xf] + (uint)flag_b_146 * -2 + 1;
    word_val_14 = in(idx_val_34);
    *(undefined2 *)p_word_buf_94[0xf] = word_val_14;
    p_byte_buf_137 = (byte *)(p_word_buf_125 + (uint)flag_b_146 * -2 + 1);
    word_val_14 = in(idx_val_34);
    *p_word_buf_125 = word_val_14;
    if (word_val_141 == 0) goto code_r0x0005592f;
    p_byte_buf_137 = (byte *)p_word_buf_94[0x17];
    p_word_buf_133 = (uint *)CONCAT22(word_val_13,(uint *)p_word_buf_94[0x18]);
    word_val_117 = p_word_buf_94[0x19];
    p_char_buf_15 = (char *)p_word_buf_94[0x1b];
    idx_val_34 = p_word_buf_94[0x1c];
    word_val_119 = p_word_buf_94[0x1d];
    word_val_141 = p_word_buf_94[0x1e];
    p_word_buf_124 = p_word_buf_94 + 0x1f;
    flag_b_143 = false;
code_r0x0005599e:
    word_val_25 = (ulong)word_val_119;
    if (flag_b_143) {
      p_char_buf_19 = p_char_buf_15 + 0x75;
      *p_char_buf_19 = *p_char_buf_19 + (char)word_val_119;
      flag_b_144 = *p_char_buf_19 == '\0';
      goto code_r0x00055a08;
    }
    if (flag_b_144) {
      p_word_buf_97 = (undefined2 *)((int)p_word_buf_124 + -1);
      flag_b_142 = (int)((int)p_word_buf_124 + -1) < 0;
      flag_b_143 = p_word_buf_124 == (undefined2 *)0x1;
      goto code_r0x000559a4;
    }
code_r0x000559c3:
    p_word_buf_1 = (uint *)((int)(uint *)p_word_buf_133 + 0x6f);
    idx_val_118 = ((uint)(uint *)p_word_buf_133 & 3) - (*p_word_buf_1 & 3);
    *p_word_buf_1 = *p_word_buf_1 + (uint)(0 < idx_val_118) * idx_val_118;
    p_word_buf_140 = p_word_buf_124;
    if (flag_b_142) goto code_r0x000559e9;
    p_word_buf_124[-1] = p_word_buf_124;
    word_val_13 = (undefined2)((ulong)p_word_buf_133 >> 0x10);
    p_word_buf_136 = (undefined1 *)*p_word_buf_124;
    p_word_buf_99 = p_word_buf_124 + 7;
    p_char_buf_19 = (char *)(p_word_buf_124[3] + 0x72);
    *p_char_buf_19 = *p_char_buf_19 + (char)p_word_buf_124[4];
    byte_code_10 = *p_char_buf_19;
code_r0x000559d1:
    p_byte_buf_137 = (byte *)*p_word_buf_99;
    p_word_buf_133 = (uint *)CONCAT22(word_val_13,(uint *)p_word_buf_99[1]);
    word_val_117 = p_word_buf_99[2];
    p_char_buf_15 = (char *)p_word_buf_99[4];
    idx_val_34 = p_word_buf_99[5];
    word_val_141 = p_word_buf_99[7];
    p_word_buf_140 = p_word_buf_99 + 8;
    word_val_25 = (ulong)(uint)p_word_buf_99[6];
    flag_b_142 = byte_code_10 == '\0';
    if ((long)(int)((long)*(int *)(p_word_buf_136 + 0x65) * 0x4d20) ==
        (long)*(int *)(p_word_buf_136 + 0x65) * 0x4d20) {
      p_byte_buf_137 = (byte *)*(undefined2 *)((int)p_word_buf_99 + 0x11);
      p_word_buf_133 = (uint *)CONCAT22(word_val_13,(uint *)*(undefined2 *)((int)p_word_buf_99 + 0x13));
      word_val_117 = *(uint *)((int)p_word_buf_99 + 0x15);
      p_char_buf_15 = (char *)*(undefined2 *)((int)p_word_buf_99 + 0x19);
      idx_val_34 = *(int *)((int)p_word_buf_99 + 0x1b);
      word_val_25 = (ulong)*(uint *)((int)p_word_buf_99 + 0x1d);
      word_val_141 = *(uint *)((int)p_word_buf_99 + 0x1f);
      p_word_buf_124 = (undefined2 *)((int)p_word_buf_99 + 0x21);
      flag_b_144 = true;
      p_word_buf_125 = (undefined2 *)((int)p_word_buf_99 + 0x21);
      if (p_word_buf_99 == (undefined2 *)0xffef) goto code_r0x00055a3e;
      goto code_r0x000559dd;
    }
code_r0x000559f9:
    word_val_117 = *(int *)(word_val_117 + 0x67) * 0x2520;
    flag_b_144 = false;
    if (!flag_b_142) goto code_r0x00055a20;
    word_val_141 = word_val_141 & 0x3a73;
code_r0x00055a03:
    word_val_141 = word_val_141 & 100;
    p_byte_buf_138 = p_byte_buf_137 + -1;
    if (p_byte_buf_138 != (byte *)0x0) goto code_r0x00055a7d;
    p_char_buf_15[0x66] = p_char_buf_15[0x66] & (byte)(word_val_25 >> 8);
    p_byte_buf_137 = (byte *)0x0;
code_r0x00055a0c:
    p_byte_buf_137[0x65] = p_byte_buf_137[0x65] & (byte)word_val_25;
code_r0x00055a0f:
    flag_b_144 = false;
    p_byte_buf_134 = p_byte_buf_137;
    p_byte_buf_137 = p_byte_buf_137 + (uint)flag_b_146 * -4 + 2;
    word_val_13 = in(idx_val_34);
    *(undefined2 *)p_byte_buf_134 = word_val_13;
code_r0x00055a10:
    p_word_buf_80 = (uint *)p_word_buf_133;
    p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
    out(*p_word_buf_80,idx_val_34);
    if (!flag_b_144) goto code_r0x00055a13;
code_r0x00055a8c:
    word_val_17 = (ulong)(word_val_141 & 0x60);
    p_byte_buf_138 = p_byte_buf_137 + -1;
    if (p_byte_buf_138 == (byte *)0x0) {
      p_char_buf_15[0x66] = p_char_buf_15[0x66] & (byte)(word_val_25 >> 8);
      p_byte_buf_137[100] = p_byte_buf_137[100] & (byte)word_val_25;
      p_byte_buf_138 = p_byte_buf_137 + (uint)flag_b_146 * -4 + 1;
      word_val_13 = in(idx_val_34);
      *(undefined2 *)0x0 = word_val_13;
      p_word_buf_80 = (uint *)p_word_buf_133;
      p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
      out(*p_word_buf_80,idx_val_34);
      goto code_r0x00055a9f;
    }
code_r0x00055b09:
    word_val_13 = (undefined2)word_val_17;
    p_word_buf_80 = (uint *)p_word_buf_133;
    *(byte *)(word_val_117 + (int)p_word_buf_80) = *(byte *)(word_val_117 + (int)p_word_buf_80) + (char)word_val_25;
    p_char_buf_15[(int)p_word_buf_80] = p_char_buf_15[(int)p_word_buf_80] + (char)word_val_17;
    p_char_buf_15[(int)p_word_buf_80] = p_char_buf_15[(int)p_word_buf_80] + (char)word_val_17;
    p_byte_buf_134 = (byte *)((int)p_word_buf_80 + word_val_117 + 0x65);
    flag_b_7 = (byte)(word_val_17 >> 8);
    flag_b_144 = CARRY1(*p_byte_buf_134,flag_b_7);
    flag_b_8 = *p_byte_buf_134;
    *p_byte_buf_134 = *p_byte_buf_134 + flag_b_7;
    if (SCARRY1(flag_b_8,flag_b_7)) {
code_r0x00055b7a:
      if (flag_b_144) {
        p_word_buf_1 = (uint *)(p_char_buf_15 + (int)(uint *)p_word_buf_133);
        idx_val_118 = ((uint)word_val_17 & 3) - (*p_word_buf_1 & 3);
        *p_word_buf_1 = *p_word_buf_1 + (uint)(0 < idx_val_118) * idx_val_118;
        goto code_r0x00055b9b;
      }
      p_char_buf_15[(int)(uint *)p_word_buf_133] = p_char_buf_15[(int)(uint *)p_word_buf_133] + (char)word_val_17;
      word_val_25 = (ulong)(uint)((int)word_val_25 + *(int *)0x4504);
      p_int_buf_51 = p_word_buf_140;
code_r0x00055bf7:
      word_val_17 = CONCAT31((int3)(word_val_17 >> 8),(char)word_val_17 + -0x77);
code_r0x00055bfd:
      idx_val_34 = *p_int_buf_51;
      p_int_buf_107 = p_int_buf_51 + 1;
      word_val_141 = (int)CONCAT31((int3)(word_val_17 >> 8),(char)word_val_17 + '\v') + 0x6ff3;
      word_val_17 = (ulong)word_val_141;
      flag_b_144 = word_val_141 == 0;
      p_byte_buf_134 = p_byte_buf_138;
      p_byte_buf_138 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
      flag_b_8 = in(idx_val_34);
      *p_byte_buf_134 = flag_b_8;
      p_char_buf_36 = p_char_buf_15;
      if (!flag_b_144) {
        p_char_buf_15[0x62] = p_char_buf_15[0x62] & (byte)word_val_25;
        *p_int_buf_51 = 0x65;
        p_word_buf_1 = (uint *)p_word_buf_133 + 0x10;
        idx_val_118 = ((uint)(uint *)p_word_buf_133 & 3) - (*p_word_buf_1 & 3);
        *p_word_buf_1 = *p_word_buf_1 + (uint)(0 < idx_val_118) * idx_val_118;
        goto code_r0x00055c18;
      }
code_r0x00055c75:
      word_val_141 = (uint)word_val_25;
      p_word_buf_130 = (uint *)p_word_buf_133;
      word_val_13 = (undefined2)((ulong)p_word_buf_133 >> 0x10);
      p_word_buf_80 = (uint *)((int)p_word_buf_130 + (uint)flag_b_146 * -2 + 1);
      p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_80);
      out((byte)*p_word_buf_130,idx_val_34);
      flag_b_142 = true;
      if (!flag_b_144) {
        p_byte_buf_137 = (byte *)((int)p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
        out((byte)*p_word_buf_80,idx_val_34);
        p_byte_buf_139 = p_byte_buf_137 + (uint)flag_b_146 * -4 + 2;
        out(*(undefined2 *)p_byte_buf_137,idx_val_34);
        long_val_122 = (long)*(int *)(word_val_117 + 0x20) * 0x6f52;
        word_val_117 = (uint)long_val_122;
        flag_b_142 = (int)word_val_117 != long_val_122;
        p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_byte_buf_139 + (uint)flag_b_146 * -4 + 2);
        out(*(undefined2 *)p_byte_buf_139,idx_val_34);
        p_int_buf_51 = (int *)((int)p_int_buf_107 + -2);
        *(undefined2 *)((int)p_int_buf_107 + -2) = p_char_buf_36;
        flag_b_144 = false;
code_r0x00055c85:
        p_word_buf_80 = (uint *)p_word_buf_133;
        word_val_13 = (undefined2)((ulong)p_word_buf_133 >> 0x10);
        if (flag_b_144) {
          p_word_buf_133 = (uint *)CONCAT22(word_val_13,(uint *)((int)p_word_buf_80 + -1));
          goto code_r0x00055ca9;
        }
        word_val_141 = word_val_141 + 1;
        word_val_25 = (ulong)word_val_141;
        flag_b_144 = (int)word_val_141 < 0;
        if (word_val_141 != 0) {
          if (flag_b_142) {
            p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
            out(*p_word_buf_80,idx_val_34);
            goto code_r0x00055cb1;
          }
          p_word_buf_133 = (uint *)CONCAT22(word_val_13,(uint *)((int)p_word_buf_80 + -1));
          *(uint *)((int)p_int_buf_51 + -2) = word_val_117;
          p_int_buf_107 = (int *)((int)p_int_buf_51 + -4);
          p_byte_buf_134 = (byte *)(p_char_buf_36 + (int)p_word_buf_80 + -1 + 0x74);
          *p_byte_buf_134 = *p_byte_buf_134 & (byte)((uint)idx_val_34 >> 8);
          flag_b_142 = *p_byte_buf_134 == 0;
          goto code_r0x00055c98;
        }
code_r0x00055cff:
        word_val_141 = (uint)word_val_25;
        word_val_119 = (uint)word_val_17;
        if (flag_b_144) {
          p_byte_buf_134 = p_byte_buf_138 + 0x6f;
          flag_b_8 = *p_byte_buf_134;
          *p_byte_buf_134 = *p_byte_buf_134 + (byte)word_val_25;
          if (CARRY1(flag_b_8,(byte)word_val_25) || *p_byte_buf_134 == 0) goto code_r0x00055d6e;
          p_byte_buf_134 = p_byte_buf_138 + word_val_117 + 0x69;
          *p_byte_buf_134 = *p_byte_buf_134 + (char)idx_val_34;
          p_word_buf_124 = p_int_buf_51;
          if ((POPCOUNT(*p_byte_buf_134) & 1U) != 0) goto code_r0x00055d0f;
          *p_byte_buf_138 = *p_byte_buf_138 & (byte)(word_val_17 >> 8);
          goto code_r0x00055d76;
        }
        word_val_119 = word_val_119 & 0x2864;
        *p_byte_buf_138 = *p_byte_buf_138 & (byte)(word_val_119 >> 8);
        (p_char_buf_36 + (int)(uint *)p_word_buf_133)[0x20] =
             (p_char_buf_36 + (int)(uint *)p_word_buf_133)[0x20] & (byte)word_val_119;
code_r0x00055d6e:
        word_val_17 = (ulong)(word_val_119 & 0x646c);
        *p_byte_buf_138 = *p_byte_buf_138 & (byte)((uint)p_char_buf_36 >> 8);
        goto code_r0x00055d6d;
      }
code_r0x00055c98:
      word_val_141 = (uint)word_val_25;
      p_word_buf_108 = (undefined1 *)((int)p_int_buf_107 + -2);
      p_word_buf_124 = (undefined2 *)((int)p_int_buf_107 + -2);
      *(undefined2 *)((int)p_int_buf_107 + -2) = p_char_buf_36;
      if (!flag_b_142) {
        word_val_13 = (undefined2)word_val_17;
        long_val_122 = (long)*(int *)(word_val_117 + 0x67) * 0x6120;
        word_val_117 = (uint)long_val_122;
        flag_b_144 = (int)word_val_117 != long_val_122;
        if (!flag_b_142) {
          p_word_buf_124 = (undefined2 *)((int)p_int_buf_107 + -2);
          p_char_buf_15 = p_char_buf_36;
          if (!flag_b_144) goto code_r0x00055ca5;
          goto code_r0x00055cc5;
        }
code_r0x00055d17:
        p_word_buf_124[-1] = word_val_13;
        p_byte_buf_138 = (byte *)p_word_buf_124[-1];
        word_val_13 = (undefined2)((ulong)p_word_buf_133 >> 0x10);
        p_word_buf_80 = (uint *)*p_word_buf_124;
        p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_80);
        word_val_117 = p_word_buf_124[1];
        p_char_buf_36 = (char *)p_word_buf_124[3];
        idx_val_34 = p_word_buf_124[4];
        word_val_25 = (ulong)(uint)p_word_buf_124[5];
        word_val_119 = p_word_buf_124[6];
        word_val_17 = (ulong)word_val_119;
        p_int_buf_51 = p_word_buf_124 + 7;
        p_word_buf_125 = p_word_buf_124 + 7;
        p_word_buf_124 = p_word_buf_124 + 7;
        if (!flag_b_142) goto code_r0x00055d90;
        p_byte_buf_134 = (byte *)((int)p_word_buf_80 + word_val_117 + 0x75);
        *p_byte_buf_134 = *p_byte_buf_134 + (char)word_val_119;
        if (*p_byte_buf_134 != 0) {
          p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
          out(*p_word_buf_80,idx_val_34);
          goto code_r0x00055d24;
        }
        *(byte *)(word_val_117 + (int)p_word_buf_80) =
             *(byte *)(word_val_117 + (int)p_word_buf_80) & (byte)((uint)p_char_buf_36 >> 8);
        goto code_r0x00055d99;
      }
      p_byte_buf_138[word_val_117 + 0x61] = p_byte_buf_138[word_val_117 + 0x61] + (char)word_val_17;
      p_word_buf_124 = (undefined2 *)((int)p_int_buf_107 + -2);
code_r0x00055d0f:
      word_val_13 = (undefined2)word_val_17;
      p_byte_buf_134 = p_byte_buf_138 + word_val_117 + 0x61;
      flag_b_7 = (byte)word_val_17;
      flag_b_144 = CARRY1(*p_byte_buf_134,flag_b_7);
      flag_b_8 = *p_byte_buf_134;
      *p_byte_buf_134 = *p_byte_buf_134 + flag_b_7;
      if ((!SCARRY1(flag_b_8,flag_b_7)) && (flag_b_142 = true, *p_byte_buf_134 == 0)) goto code_r0x00055d17;
code_r0x00055d89:
      p_word_buf_125 = p_word_buf_124;
      p_word_buf_80 = (uint *)p_word_buf_133;
      word_val_25 = (ulong)(word_val_141 + 1);
      if (!flag_b_144) {
        *p_byte_buf_138 = *p_byte_buf_138 - (char)(word_val_17 >> 8);
        p_word_buf_124 = p_word_buf_125;
code_r0x00055d90:
        word_val_17 = CONCAT31((int3)(word_val_17 >> 8),(char)word_val_17 + -0x25);
        p_word_buf_125 = p_word_buf_124;
        goto code_r0x00055d93;
      }
    }
    else {
      p_word_buf_126 = p_word_buf_140;
      if (flag_b_144) {
code_r0x00055b45:
        p_byte_buf_134 = p_byte_buf_138 + word_val_117 + 0x6f;
        *p_byte_buf_134 = *p_byte_buf_134 & (byte)idx_val_34;
        word_val_14 = (undefined2)((ulong)p_word_buf_133 >> 0x10);
        if (*p_byte_buf_134 == 0) {
          *p_byte_buf_138 = *p_byte_buf_138 & (byte)((uint)word_val_13 >> 8);
          *(byte *)(uint *)p_word_buf_133 = (byte)*(uint *)p_word_buf_133 ^ (byte)((uint)idx_val_34 >> 8);
          flag_b_142 = SCARRY2((int)p_char_buf_15,1);
          flag_b_143 = p_char_buf_15 == (char *)0xffff;
          flag_b_144 = false;
          p_byte_buf_138 = (byte *)*p_word_buf_126;
          word_val_117 = p_word_buf_126[2];
          p_char_buf_15 = (char *)p_word_buf_126[4];
          idx_val_34 = p_word_buf_126[5];
          word_val_25 = (ulong)(uint)p_word_buf_126[6];
          word_val_17 = (ulong)(uint)p_word_buf_126[7];
          p_word_buf_140 = p_word_buf_126 + 8;
          p_word_buf_104 = p_word_buf_126 + 8;
          p_word_buf_136 = (undefined1 *)p_word_buf_126[1] + (uint)flag_b_146 * -2 + 1;
          out(*(undefined1 *)p_word_buf_126[1],idx_val_34);
          out(*p_word_buf_136,idx_val_34);
          p_word_buf_80 = (uint *)((int)(p_word_buf_136 + (uint)flag_b_146 * -2 + 1) + ((uint)flag_b_146 * -2 + 1) * 2
                            );
          p_word_buf_133 = (uint *)CONCAT22(word_val_14,p_word_buf_80);
          out(*(undefined2 *)(p_word_buf_136 + (uint)flag_b_146 * -2 + 1),idx_val_34);
          if (flag_b_143) {
            p_word_buf_133 = (uint *)CONCAT22(word_val_14,p_word_buf_80 + (uint)flag_b_146 * -4 + 2);
            out(*(undefined4 *)p_word_buf_80,idx_val_34);
            goto code_r0x00055b7a;
          }
code_r0x00055b58:
          word_val_13 = (undefined2)((ulong)p_word_buf_133 >> 0x10);
          p_word_buf_80 = (uint *)p_word_buf_133 + (uint)flag_b_146 * -2 + 1;
          out(*(uint *)p_word_buf_133,idx_val_34);
          if (!flag_b_142) {
            p_word_buf_133 = (uint *)CONCAT22(word_val_13,(uint *)((int)p_word_buf_80 + (uint)flag_b_146 * -2 + 1));
            out((byte)*p_word_buf_80,idx_val_34);
            p_word_buf_124 = p_word_buf_104;
            goto code_r0x00055b5c;
          }
          p_byte_buf_138 = (byte *)*p_word_buf_104;
          p_word_buf_80 = (uint *)p_word_buf_104[1];
          p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_80);
          p_char_buf_36 = (char *)p_word_buf_104[4];
          idx_val_34 = p_word_buf_104[5];
          word_val_141 = p_word_buf_104[6];
          word_val_25 = (ulong)word_val_141;
          word_val_17 = (ulong)(uint)p_word_buf_104[7];
          *(byte *)(p_word_buf_104[2] + 0x61) = *(byte *)(p_word_buf_104[2] + 0x61) & (byte)p_word_buf_104[7];
          long_val_122 = (long)*(int *)(byte *)((int)p_word_buf_80 + 0x65) * 100;
          word_val_117 = (uint)long_val_122;
          p_word_buf_105 = p_word_buf_104 + 7;
          p_word_buf_104[7] = idx_val_34;
          flag_b_144 = false;
          if ((int)word_val_117 == long_val_122) goto code_r0x00055bcb;
          p_char_buf_36[0x62] = p_char_buf_36[0x62] & (byte)(word_val_141 >> 8);
          p_int_buf_51 = p_word_buf_104 + 6;
          p_word_buf_104[6] = 0x65;
          goto code_r0x00055c35;
        }
        p_word_buf_126[-1] = word_val_13;
        p_byte_buf_138 = (byte *)p_word_buf_126[-1];
        p_word_buf_133 = (uint *)CONCAT22(word_val_14,(uint *)*p_word_buf_126);
        word_val_117 = p_word_buf_126[1];
        p_char_buf_15 = (char *)p_word_buf_126[3];
        idx_val_34 = p_word_buf_126[4];
        word_val_25 = (ulong)(uint)p_word_buf_126[5];
        word_val_17 = (ulong)(uint)p_word_buf_126[6];
        p_word_buf_124 = p_word_buf_126 + 7;
        goto code_r0x00055c23;
      }
      (p_char_buf_15 + (int)p_byte_buf_138)[100] = (p_char_buf_15 + (int)p_byte_buf_138)[100] + flag_b_7;
      p_byte_buf_134 = p_byte_buf_138;
      p_byte_buf_138 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
      flag_b_8 = in(idx_val_34);
      *p_byte_buf_134 = flag_b_8;
      p_word_buf_140 = (undefined2 *)(*(int *)(byte *)((int)p_word_buf_80 + word_val_117 + 0x2e) * 0x6962);
      p_word_buf_130 = (uint *)((int)p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
      p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),p_word_buf_130);
      out((byte)*p_word_buf_80,idx_val_34);
      p_byte_buf_134 = (byte *)((int)p_word_buf_130 + word_val_117 + 0x6f);
      *p_byte_buf_134 = *p_byte_buf_134 + (char)((uint)idx_val_34 >> 8);
code_r0x00055b27:
      flag_b_8 = in(idx_val_34);
      *p_byte_buf_138 = flag_b_8;
      p_byte_buf_138 = (byte *)*p_word_buf_140;
      word_val_13 = (undefined2)((ulong)p_word_buf_133 >> 0x10);
      word_val_117 = p_word_buf_140[2];
      p_char_buf_15 = (char *)p_word_buf_140[4];
      idx_val_34 = p_word_buf_140[5];
      word_val_141 = p_word_buf_140[7];
      word_val_17 = (ulong)word_val_141;
      p_word_buf_104 = p_word_buf_140 + 8;
      p_word_buf_80 = (uint *)((undefined1 *)p_word_buf_140[1] + (uint)flag_b_146 * -2 + 1);
      p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_80);
      out(*(undefined1 *)p_word_buf_140[1],idx_val_34);
      word_val_25 = (ulong)(uint)p_word_buf_140[6];
      p_byte_buf_134 = (byte *)((int)p_word_buf_80 + word_val_117 + 0x62);
      *p_byte_buf_134 = *p_byte_buf_134 + (char)((uint)idx_val_34 >> 8);
      p_char_buf_19 = (char *)(word_val_117 + 0x72);
      byte_code_32 = *p_char_buf_19;
      byte_code_11 = (char)word_val_141;
      *p_char_buf_19 = *p_char_buf_19 + byte_code_11;
      byte_code_10 = *p_char_buf_19;
      flag_b_142 = false;
      if (!SCARRY1(byte_code_32,byte_code_11)) goto code_r0x00055b58;
      p_word_buf_140[7] = p_char_buf_15;
      p_word_buf_124 = p_word_buf_140 + 7;
      if (byte_code_10 != '\0') {
        p_byte_buf_138 = (byte *)p_word_buf_140[7];
        p_word_buf_133 = (uint *)CONCAT22(word_val_13,(uint *)p_word_buf_140[8]);
        p_char_buf_15 = (char *)p_word_buf_140[0xb];
        idx_val_34 = p_word_buf_140[0xc];
        word_val_13 = p_word_buf_140[0xe];
        p_word_buf_126 = p_word_buf_140 + 0xf;
        word_val_117 = *(int *)(byte *)((int)p_word_buf_140[8] + 0x65) * 100;
        goto code_r0x00055b43;
      }
code_r0x00055b5c:
      p_word_buf_140 = p_word_buf_124;
      flag_b_7 = (byte)(word_val_17 >> 8);
      *(byte *)(word_val_117 + 0x69) = *(byte *)(word_val_117 + 0x69) & flag_b_7;
      p_byte_buf_134 = p_byte_buf_138;
      p_byte_buf_138 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
      flag_b_8 = in(idx_val_34);
      *p_byte_buf_134 = flag_b_8;
      p_char_buf_19 = (char *)(word_val_117 + 0x6f);
      *p_char_buf_19 = *p_char_buf_19 + (char)word_val_25;
      p_word_buf_80 = (uint *)p_word_buf_133;
      if (*p_char_buf_19 == '\0') {
        *(byte *)(word_val_117 + 0x69) = *(byte *)(word_val_117 + 0x69) & flag_b_7;
        p_byte_buf_134 = p_byte_buf_138;
        p_byte_buf_138 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
        flag_b_8 = in(idx_val_34);
        *p_byte_buf_134 = flag_b_8;
        p_byte_buf_134 = p_byte_buf_138 + word_val_117 + 0x69;
        *p_byte_buf_134 = *p_byte_buf_134 & (byte)((uint)idx_val_34 >> 8);
        if ((POPCOUNT(*p_byte_buf_134) & 1U) == 0) {
          word_val_117 = word_val_117 + 1;
          p_int_buf_51 = p_word_buf_140;
          goto code_r0x00055bf7;
        }
        *(byte *)p_word_buf_80 = (byte)*p_word_buf_80 & (byte)((uint)p_char_buf_15 >> 8);
        goto code_r0x00055b96;
      }
      p_byte_buf_137 = (byte *)((int)p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
      out((byte)*p_word_buf_80,idx_val_34);
      p_byte_buf_139 = p_byte_buf_137 + (uint)flag_b_146 * -4 + 2;
      out(*(undefined2 *)p_byte_buf_137,idx_val_34);
      p_byte_buf_134 = p_byte_buf_138 + word_val_117 + 0x74;
      flag_b_8 = (byte)idx_val_34;
      flag_b_144 = CARRY1(*p_byte_buf_134,flag_b_8);
      flag_b_142 = SCARRY1(*p_byte_buf_134,flag_b_8);
      *p_byte_buf_134 = *p_byte_buf_134 + flag_b_8;
      p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),p_byte_buf_139 + (uint)flag_b_146 * -4 + 2);
      out(*(undefined2 *)p_byte_buf_139,idx_val_34);
      p_word_buf_136 = (undefined1 *)p_word_buf_140;
code_r0x00055bd8:
      p_int_buf_51 = (int *)p_word_buf_136;
      p_word_buf_80 = (uint *)p_word_buf_133;
      if (flag_b_142) {
        *p_word_buf_80 = *p_word_buf_80 - 0x48;
        goto code_r0x00055bfd;
      }
      word_val_141 = (int)word_val_25 - 1;
      word_val_25 = (ulong)word_val_141;
      p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),
                                  (uint *)((int)p_word_buf_80 + (uint)flag_b_146 * -2 + 1));
      out((byte)*p_word_buf_80,idx_val_34);
      p_char_buf_36 = p_char_buf_15;
      if (word_val_141 == 0) goto code_r0x00055c43;
      p_word_buf_124 = (undefined2 *)((int)p_int_buf_51 + -2);
      *(undefined2 *)((int)p_int_buf_51 + -2) = 0x65;
code_r0x00055c51:
      p_word_buf_80 = (uint *)p_word_buf_133;
      p_word_buf_1 = p_word_buf_80 + 0x10;
      idx_val_118 = ((uint)p_word_buf_80 & 3) - (*p_word_buf_1 & 3);
      flag_b_142 = 0 < idx_val_118;
      *p_word_buf_1 = *p_word_buf_1 + (uint)flag_b_142 * idx_val_118;
      word_val_141 = (uint)word_val_25;
      if (!flag_b_142) {
        p_byte_buf_134 = (byte *)((int)p_word_buf_80 + word_val_117 + 0x65);
        *p_byte_buf_134 = *p_byte_buf_134 & (byte)(word_val_17 >> 8);
        flag_b_142 = false;
        p_byte_buf_138[word_val_117 + 0x65] = p_byte_buf_138[word_val_117 + 0x65] & (byte)((uint)idx_val_34 >> 8);
        word_val_13 = (undefined2)((ulong)p_word_buf_133 >> 0x10);
        p_word_buf_133 = (uint *)CONCAT22(word_val_13,(uint *)((int)p_word_buf_80 + (uint)flag_b_146 * -4 + 1));
        out(*(undefined2 *)(byte *)((int)p_word_buf_80 + -1),idx_val_34);
        flag_b_144 = true;
        p_int_buf_51 = p_word_buf_124;
        p_char_buf_36 = p_char_buf_15;
        if ((byte *)((int)p_word_buf_80 + -1) != (byte *)0x0) {
          p_char_buf_36 = (char *)*(undefined2 *)((int)p_word_buf_124 + 8);
          word_val_14 = *(undefined2 *)((int)p_word_buf_124 + 0xe);
          p_byte_buf_137 = (undefined1 *)*(undefined2 *)((int)p_word_buf_124 + 2) + (uint)flag_b_146 * -2 + 1;
          out(*(undefined1 *)*(undefined2 *)((int)p_word_buf_124 + 2),*(undefined2 *)((int)p_word_buf_124 + 10))
          ;
          p_char_buf_36[0x62] = p_char_buf_36[0x62] & (byte)*(undefined2 *)((int)p_word_buf_124 + 0xc);
          p_int_buf_51 = (int *)((int)p_word_buf_124 + 0xe);
          *(undefined2 *)((int)p_word_buf_124 + 0xe) = 0x65;
          goto code_r0x00055c6c;
        }
        goto code_r0x00055c85;
      }
code_r0x00055cc8:
      word_val_13 = (undefined2)((ulong)p_word_buf_133 >> 0x10);
      p_word_buf_80 = (uint *)p_word_buf_133 + (uint)flag_b_146 * -2 + 1;
      out(*(uint *)p_word_buf_133,idx_val_34);
      p_word_buf_125 = p_word_buf_124;
      p_char_buf_36 = p_char_buf_15;
      if (flag_b_142) {
        word_val_117 = word_val_117 - 1;
        p_word_buf_130 = p_word_buf_80 + (uint)flag_b_146 * -2 + 1;
        p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_130);
        out(*p_word_buf_80,idx_val_34);
        if (!flag_b_144 && word_val_117 != 0) {
          p_byte_buf_134 = p_byte_buf_138 + 0x6f;
          *p_byte_buf_134 = *p_byte_buf_134 + (char)word_val_25;
          if (*p_byte_buf_134 == 0) goto code_r0x00055cd5;
          p_int_buf_51 = (int *)((int)p_word_buf_124 + -2);
          *(uint *)((int)p_word_buf_124 + -2) = word_val_117;
          p_word_buf_133 = (uint *)ZEXT24((byte *)((int)p_word_buf_130 + (uint)flag_b_146 * -2 + 1));
          out((byte)*p_word_buf_130,idx_val_34);
          goto code_r0x00055d47;
        }
code_r0x00055d35:
        p_byte_buf_138 = (byte *)*(undefined2 *)((int)p_word_buf_124 + -1);
        word_val_13 = (undefined2)((ulong)p_word_buf_133 >> 0x10);
        p_word_buf_133 = (uint *)CONCAT22(word_val_13,(uint *)*(undefined2 *)((int)p_word_buf_124 + 1));
        word_val_117 = *(uint *)((int)p_word_buf_124 + 3);
        p_char_buf_36 = (char *)*(undefined2 *)((int)p_word_buf_124 + 7);
        idx_val_34 = *(int *)((int)p_word_buf_124 + 9);
        word_val_25 = (ulong)*(uint *)((int)p_word_buf_124 + 0xb);
        p_word_buf_125 = (undefined2 *)((int)p_word_buf_124 + 0xf);
        byte_code_10 = (char)*(undefined2 *)((int)p_word_buf_124 + 0xd);
        if (!flag_b_144 && p_word_buf_124 != (undefined2 *)0x1) {
          p_byte_buf_138[word_val_117 + 0x68] = p_byte_buf_138[word_val_117 + 0x68] + byte_code_10;
          p_byte_buf_138 = (byte *)*(undefined2 *)((int)p_word_buf_124 + 0xf);
          p_word_buf_80 = (uint *)*(undefined2 *)((int)p_word_buf_124 + 0x11);
          word_val_117 = *(uint *)((int)p_word_buf_124 + 0x13);
          p_char_buf_36 = (char *)*(undefined2 *)((int)p_word_buf_124 + 0x17);
          idx_val_34 = *(int *)((int)p_word_buf_124 + 0x19);
          word_val_25 = (ulong)*(uint *)((int)p_word_buf_124 + 0x1b);
          word_val_17 = (ulong)*(uint *)((int)p_word_buf_124 + 0x1d);
          p_word_buf_125 = (undefined2 *)((int)p_word_buf_124 + 0x1f);
          goto code_r0x00055d3e;
        }
        word_val_141 = CONCAT11((char)((uint)*(undefined2 *)((int)p_word_buf_124 + 0xd) >> 8),byte_code_10 + -0x25);
        p_byte_buf_134 = (byte *)(p_char_buf_36 + (int)*(undefined2 *)((int)p_word_buf_124 + 1));
        *p_byte_buf_134 = *p_byte_buf_134 ^ (byte)((uint)p_char_buf_36 >> 8);
        flag_b_144 = (char)*p_byte_buf_134 < '\0';
        goto code_r0x00055da3;
      }
code_r0x00055d3e:
      p_word_buf_133 = (uint *)CONCAT22(word_val_13,(uint *)((int)p_word_buf_80 + (uint)flag_b_146 * -2 + 1));
      out((byte)*p_word_buf_80,idx_val_34);
      p_byte_buf_134 = (byte *)((long)p_word_buf_133 + reg_gs_offset + 0x61);
      *p_byte_buf_134 = *p_byte_buf_134 & (byte)idx_val_34;
      flag_b_8 = *p_byte_buf_134;
      p_byte_buf_134 = p_byte_buf_138;
      p_byte_buf_138 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
      flag_b_7 = in(idx_val_34);
      *p_byte_buf_134 = flag_b_7;
      p_int_buf_51 = p_word_buf_125;
      if (flag_b_8 == 0) goto code_r0x00055d47;
code_r0x00055dac:
      p_word_buf_80 = (uint *)p_word_buf_133;
      p_char_buf_36[(int)p_word_buf_80] = p_char_buf_36[(int)p_word_buf_80] + (char)word_val_17;
    }
    flag_b_7 = (byte)word_val_17;
    p_char_buf_36[(int)p_word_buf_80] = p_char_buf_36[(int)p_word_buf_80] + flag_b_7;
    p_byte_buf_134 = (byte *)(p_char_buf_36 + (int)p_word_buf_80);
    flag_b_8 = *p_byte_buf_134;
    *p_byte_buf_134 = *p_byte_buf_134 + flag_b_7;
    if (CARRY1(flag_b_8,flag_b_7)) {
      p_char_buf_36[0x70] = p_char_buf_36[0x70] & (byte)(word_val_25 >> 8);
      p_word_buf_130 = (uint *)((int)p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
      out((byte)*p_word_buf_80,idx_val_34);
      goto code_r0x00055e1b;
    }
code_r0x00055db4:
    flag_b_21 = (byte)word_val_25;
    p_byte_buf_134 = p_byte_buf_138 + word_val_117 + 0x61;
    flag_b_7 = (byte)word_val_17;
    flag_b_144 = CARRY1(*p_byte_buf_134,flag_b_7);
    flag_b_8 = *p_byte_buf_134;
    *p_byte_buf_134 = *p_byte_buf_134 + flag_b_7;
    p_byte_buf_137 = (byte *)((int)p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
    out((byte)*p_word_buf_80,idx_val_34);
    p_byte_buf_139 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
    out(*p_byte_buf_137,idx_val_34);
    p_word_buf_130 = (uint *)(p_byte_buf_139 + (uint)flag_b_146 * -4 + 2);
    out(*(undefined2 *)p_byte_buf_139,idx_val_34);
    if (*p_byte_buf_134 == 0) {
      p_byte_buf_134 = (byte *)((int)p_word_buf_130 + word_val_117 + 0x65);
      flag_b_144 = false;
      flag_b_143 = false;
      *p_byte_buf_134 = *p_byte_buf_134 & (byte)((uint)idx_val_34 >> 8);
      flag_b_142 = *p_byte_buf_134 == 0;
code_r0x00055ddf:
      p_word_buf_133 = p_word_buf_130;
      p_word_buf_130 = p_word_buf_130 + (uint)flag_b_146 * -2 + 1;
      out(*p_word_buf_133,idx_val_34);
      if (!flag_b_143) {
        p_word_buf_133 = p_word_buf_130;
        p_word_buf_130 = (uint *)((int)p_word_buf_130 + (uint)flag_b_146 * -2 + 1);
        out((byte)*p_word_buf_133,idx_val_34);
        (p_char_buf_36 + (int)p_word_buf_130)[0x69] = (p_char_buf_36 + (int)p_word_buf_130)[0x69] & (byte)idx_val_34;
        p_word_buf_133 = (uint *)((int)p_word_buf_130 + 0x75);
        idx_val_118 = ((uint)p_word_buf_130 & 3) - (*p_word_buf_133 & 3);
        *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
        *(byte *)(word_val_117 + 0x69) = *(byte *)(word_val_117 + 0x69) & (byte)word_val_17;
        p_byte_buf_134 = p_byte_buf_138;
        p_byte_buf_138 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
        flag_b_8 = in(idx_val_34);
        *p_byte_buf_134 = flag_b_8;
        *p_byte_buf_138 = *p_byte_buf_138 & (byte)(word_val_17 >> 8);
        goto code_r0x00055df4;
      }
      if (!flag_b_144) goto code_r0x00055e49;
    }
    else {
      if (!flag_b_144) {
        p_word_buf_131 = p_word_buf_130 + (uint)flag_b_146 * -2 + 1;
        out(*p_word_buf_130,idx_val_34);
        if (!SCARRY1(flag_b_8,flag_b_7)) {
          p_word_buf_80 = (uint *)((int)p_word_buf_131 + (uint)flag_b_146 * -2 + 1);
          out((byte)*p_word_buf_131,idx_val_34);
          (p_char_buf_36 + (int)p_word_buf_80)[0x69] = (p_char_buf_36 + (int)p_word_buf_80)[0x69] & (byte)idx_val_34;
          p_word_buf_133 = (uint *)((int)p_word_buf_80 + 0x75);
          idx_val_118 = ((uint)p_word_buf_80 & 3) - (*p_word_buf_133 & 3);
          *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
          *(byte *)(word_val_117 + 0x69) = *(byte *)(word_val_117 + 0x69) & flag_b_7;
          p_byte_buf_134 = p_byte_buf_138;
          p_byte_buf_138 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
          flag_b_8 = in(idx_val_34);
          *p_byte_buf_134 = flag_b_8;
          flag_b_144 = false;
          *p_byte_buf_138 = *p_byte_buf_138 & (byte)(word_val_17 >> 8);
          goto code_r0x00055dd1;
        }
        p_word_buf_130 = (uint *)((int)p_word_buf_131 + 1);
        word_val_117 = p_word_buf_131[0x33] * 0x2520;
        goto code_r0x00055e2c;
      }
      flag_b_142 = false;
code_r0x00055e8a:
      if (!flag_b_142) goto code_r0x00055ef3;
      p_word_buf_112 = (undefined2 *)((int)p_word_buf_125 + -2);
      p_word_buf_125 = (undefined2 *)((int)p_word_buf_125 + -2);
      *p_word_buf_112 = 0x6d20;
      p_byte_buf_134 = p_byte_buf_138;
      p_byte_buf_138 = p_byte_buf_138 + (uint)flag_b_146 * -4 + 2;
      word_val_13 = in(idx_val_34);
      *(undefined2 *)p_byte_buf_134 = word_val_13;
      p_word_buf_133 = p_word_buf_130;
      p_word_buf_130 = p_word_buf_130 + (uint)flag_b_146 * -2 + 1;
      out(*p_word_buf_133,idx_val_34);
      if (flag_b_144) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(byte *)(word_val_117 + 0x6f) = *(byte *)(word_val_117 + 0x6f) & (byte)(word_val_17 >> 8);
      p_word_buf_133 = (uint *)((int)p_word_buf_130 + 0x75);
      idx_val_118 = ((uint)p_word_buf_130 & 3) - (*p_word_buf_133 & 3);
      *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
      p_byte_buf_134 = (byte *)(p_char_buf_36 + (int)p_word_buf_130 + 0x69);
      flag_b_8 = *p_byte_buf_134;
      flag_b_7 = (byte)((uint)idx_val_34 >> 8);
      flag_b_143 = SCARRY1(*p_byte_buf_134,flag_b_7);
      *p_byte_buf_134 = *p_byte_buf_134 + flag_b_7;
      p_word_buf_133 = (uint *)((int)p_word_buf_130 + 0x75);
      idx_val_118 = ((uint)p_word_buf_130 & 3) - (*p_word_buf_133 & 3);
      *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
      if (CARRY1(flag_b_8,flag_b_7)) {
        halt_baddata();
      }
      p_word_buf_133 = (uint *)(p_char_buf_36 + (int)p_word_buf_130);
      idx_val_118 = ((uint)word_val_17 & 3) - (*p_word_buf_133 & 3);
      flag_b_142 = 0 < idx_val_118;
      *p_word_buf_133 = *p_word_buf_133 + (uint)flag_b_142 * idx_val_118;
    }
code_r0x00055eab:
    byte_code_10 = (char)word_val_17;
    if (flag_b_143) {
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    flag_b_8 = in(idx_val_34);
    *p_byte_buf_138 = flag_b_8;
    long_val_122 = (long)*(int *)(word_val_117 + 0x65) * 0x645f;
    flag_b_144 = (int)long_val_122 != long_val_122;
    p_byte_buf_137 = (byte *)p_word_buf_125[1];
    word_val_117 = p_word_buf_125[2];
    idx_val_34 = p_word_buf_125[5];
    word_val_17 = (ulong)(uint)p_word_buf_125[7];
    if (flag_b_142) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    p_char_buf_36 = (char *)p_word_buf_125[8];
    word_val_3 = in(idx_val_34);
    *(undefined1 *)*p_word_buf_125 = word_val_3;
code_r0x00055eb9:
    p_byte_buf_138 = p_byte_buf_137 + (uint)flag_b_146 * -4 + 2;
    out(*(undefined2 *)p_byte_buf_137,idx_val_34);
    out(*(undefined2 *)p_byte_buf_138,idx_val_34);
    if (flag_b_144) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    p_byte_buf_134 = p_byte_buf_138 + (uint)flag_b_146 * -4 + 2 + word_val_117 + 0x62;
    *p_byte_buf_134 = *p_byte_buf_134 + (char)((uint)idx_val_34 >> 8);
    p_char_buf_36[(int)(p_byte_buf_138 + (uint)flag_b_146 * -4 + 2)] =
         p_char_buf_36[(int)(p_byte_buf_138 + (uint)flag_b_146 * -4 + 2)] + (char)word_val_17;
    *(int *)(p_char_buf_36 + 0x3f) = *(int *)(p_char_buf_36 + 0x3f) + 1;
    sysret();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x00055882:
  p_word_buf_100 = (undefined2 *)p_word_buf_136;
  idx_val_30 = idx_val_30 + -1;
  word_val_13 = (undefined2)((ulong)p_word_buf_133 >> 0x10);
  p_word_buf_80 = (uint *)((int)(uint *)p_word_buf_133 + -1);
  p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_80);
  p_byte_buf_134 = (byte *)((char *)p_char_buf_19 + 0x62);
  flag_b_8 = *p_byte_buf_134;
  flag_b_21 = (byte)((uint)idx_val_30 >> 8);
  *p_byte_buf_134 = *p_byte_buf_134 + flag_b_21;
  if (CARRY1(flag_b_8,flag_b_21)) {
    p_word_buf_1 = (uint *)(p_byte_buf_137 + word_val_117 + 0x2e);
    idx_val_118 = ((uint)p_word_buf_80 & 3) - (*p_word_buf_1 & 3);
    *p_word_buf_1 = *p_word_buf_1 + (uint)(0 < idx_val_118) * idx_val_118;
    p_byte_buf_134 = (byte *)((int)p_word_buf_80 + word_val_117 + 0x62);
    *p_byte_buf_134 = *p_byte_buf_134 + (char)((uint)idx_val_34 >> 8);
code_r0x00055892:
    p_char_buf_15 = (char *)p_char_buf_19;
    p_char_buf_15[0x42] = p_char_buf_15[0x42] + (char)idx_val_30;
    *(undefined2 *)((int)p_word_buf_100 + -2) = p_char_buf_15;
    word_val_117 = word_val_117 + 1;
    p_char_buf_19 = (char *)ZEXT24(p_char_buf_15 + 1);
    p_word_buf_96 = (undefined2 *)((int)p_word_buf_100 + -4);
    *(undefined2 *)((int)p_word_buf_100 + -4) = p_char_buf_15 + 1;
    idx_val_34 = idx_val_34 + 1;
    idx_val_30 = idx_val_30 + -1;
    p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),(uint *)((int)(uint *)p_word_buf_133 + -1))
    ;
    p_byte_buf_134 = p_byte_buf_137 + 0x61;
    flag_b_8 = (byte)((uint)idx_val_30 >> 8);
    flag_b_144 = CARRY1(*p_byte_buf_134,flag_b_8);
    *p_byte_buf_134 = *p_byte_buf_134 + flag_b_8;
code_r0x000558a0:
    if (!flag_b_144) {
code_r0x0005590d:
      out(*(undefined1 *)*(undefined2 *)((int)p_word_buf_96 + 1),*(undefined2 *)((int)p_word_buf_96 + 9));
      p_byte_buf_137 = (byte *)*(undefined2 *)((int)p_word_buf_96 + 0xf);
      p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),
                                  (uint *)*(undefined2 *)((int)p_word_buf_96 + 0x11));
      word_val_117 = *(uint *)((int)p_word_buf_96 + 0x13);
      p_char_buf_15 = (char *)*(undefined2 *)((int)p_word_buf_96 + 0x17);
      idx_val_34 = *(int *)((int)p_word_buf_96 + 0x19);
      word_val_25 = (ulong)*(uint *)((int)p_word_buf_96 + 0x1b);
      word_val_141 = *(uint *)((int)p_word_buf_96 + 0x1d);
      p_word_buf_125 = (undefined2 *)((int)p_word_buf_96 + 0x1f);
code_r0x00055983:
      p_word_buf_140 = p_word_buf_125;
      p_byte_buf_134 = (byte *)(p_char_buf_15 + 0x61);
      flag_b_8 = *p_byte_buf_134;
      *p_byte_buf_134 = *p_byte_buf_134 + (byte)idx_val_34;
      if (CARRY1(flag_b_8,(byte)idx_val_34)) goto code_r0x00055a03;
      word_val_13 = (undefined2)((ulong)p_word_buf_133 >> 0x10);
      p_word_buf_80 = (uint *)p_word_buf_133 + (uint)flag_b_146 * -2 + 1;
      out(*(uint *)p_word_buf_133,idx_val_34);
      p_word_buf_133 = (uint *)CONCAT22(word_val_13,(uint *)((int)p_word_buf_80 + (uint)flag_b_146 * -2 + 1));
      out((byte)*p_word_buf_80,idx_val_34);
      flag_b_7 = (byte)(word_val_141 >> 8);
      *p_byte_buf_137 = *p_byte_buf_137 & flag_b_7;
      p_byte_buf_134 = p_byte_buf_137;
      flag_b_8 = *p_byte_buf_134;
      *p_byte_buf_134 = *p_byte_buf_134 + flag_b_7;
      p_word_buf_124 = p_word_buf_140;
      if (!CARRY1(flag_b_8,flag_b_7)) {
code_r0x000559c1:
        p_byte_buf_134 = p_byte_buf_137 + word_val_117 + 0x65;
        flag_b_142 = CARRY1(*p_byte_buf_134,(byte)idx_val_34);
        *p_byte_buf_134 = *p_byte_buf_134 + (byte)idx_val_34;
        p_word_buf_1 = (uint *)((int)(uint *)p_word_buf_133 + 0x6f);
        idx_val_118 = ((uint)(uint *)p_word_buf_133 & 3) - (*p_word_buf_1 & 3);
        *p_word_buf_1 = *p_word_buf_1 + (uint)(0 < idx_val_118) * idx_val_118;
        goto code_r0x000559c3;
      }
      word_val_14 = in(idx_val_34);
      *(undefined2 *)p_byte_buf_137 = word_val_14;
      p_byte_buf_137 = (byte *)*p_word_buf_140;
      p_word_buf_133 = (uint *)CONCAT22(word_val_13,(uint *)p_word_buf_140[1]);
      word_val_117 = p_word_buf_140[2];
      p_char_buf_15 = (char *)p_word_buf_140[4];
      idx_val_34 = p_word_buf_140[5];
      word_val_119 = p_word_buf_140[6];
      word_val_141 = p_word_buf_140[7];
      p_word_buf_124 = p_word_buf_140 + 8;
      p_byte_buf_134 = p_byte_buf_137 + word_val_117 + 0x74;
      flag_b_142 = CARRY1(*p_byte_buf_134,(byte)idx_val_34);
      *p_byte_buf_134 = *p_byte_buf_134 + (byte)idx_val_34;
      flag_b_144 = (char)*p_byte_buf_134 < '\0';
      flag_b_143 = *p_byte_buf_134 == 0;
      if (!flag_b_142) goto code_r0x0005599e;
      p_byte_buf_134 = p_byte_buf_137;
      *p_byte_buf_134 = *p_byte_buf_134 & (byte)(word_val_141 >> 8);
      flag_b_144 = *p_byte_buf_134 == 0;
      p_byte_buf_137 = (byte *)p_word_buf_140[8];
      p_word_buf_133 = (uint *)CONCAT22(word_val_13,(uint *)p_word_buf_140[9]);
      word_val_117 = p_word_buf_140[10];
      p_char_buf_15 = (char *)p_word_buf_140[0xc];
      idx_val_34 = p_word_buf_140[0xd];
      word_val_25 = (ulong)(uint)p_word_buf_140[0xe];
      word_val_141 = p_word_buf_140[0xf];
      p_word_buf_124 = p_word_buf_140 + 0x10;
code_r0x00055a3e:
      word_val_13 = (undefined2)((ulong)p_word_buf_133 >> 0x10);
      flag_b_8 = (byte)(word_val_141 >> 8);
      flag_b_7 = (byte)word_val_25;
      p_word_buf_80 = (uint *)p_word_buf_133;
      if (!flag_b_144) {
        p_word_buf_130 = (uint *)((int)p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
        p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_130);
        out((byte)*p_word_buf_80,idx_val_34);
        bRam00108cc5 = bRam00108cc5 & flag_b_8;
        p_char_buf_19 = p_char_buf_15 + 0x75;
        *p_char_buf_19 = *p_char_buf_19 + flag_b_7;
        p_word_buf_140 = p_word_buf_124;
        if (*p_char_buf_19 != '\0') {
          p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_130 + (uint)flag_b_146 * -2 + 1);
          out(*p_word_buf_130,idx_val_34);
          p_byte_buf_137[0x65] = p_byte_buf_137[0x65] & flag_b_7;
          goto code_r0x00055a55;
        }
        goto code_r0x00055a70;
      }
      bRam00096ed5 = bRam00096ed5 & flag_b_8;
      if (bRam00096ed5 != 0) {
        p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
        out(*p_word_buf_80,idx_val_34);
        p_byte_buf_137[0x65] = p_byte_buf_137[0x65] & flag_b_7;
        p_word_buf_125 = p_word_buf_124;
        goto code_r0x00055ab7;
      }
code_r0x00055ad2:
      p_byte_buf_137[0x65] = p_byte_buf_137[0x65] & (byte)word_val_25;
code_r0x00055ad5:
      word_val_13 = in(idx_val_34);
      *(undefined2 *)p_byte_buf_137 = word_val_13;
      out(*(uint *)p_word_buf_133,idx_val_34);
      p_byte_buf_134 = (byte *)((int)(uint *)p_word_buf_133 + word_val_117 + (uint)flag_b_146 * -4 + 0x67);
      *p_byte_buf_134 = *p_byte_buf_134 & (byte)idx_val_34;
      p_word_buf_125 = (undefined2 *)p_word_buf_124[1];
      idx_val_30 = p_word_buf_124[2];
      p_char_buf_15 = (char *)p_word_buf_124[4];
      idx_val_34 = p_word_buf_124[5];
      idx_val_118 = p_word_buf_124[6];
      word_val_141 = p_word_buf_124[7];
      p_word_buf_140 = p_word_buf_124 + 8;
      p_word_buf_136 = (undefined1 *)*p_word_buf_124 + (uint)flag_b_146 * -2 + 1;
      word_val_3 = in(idx_val_34);
      *(undefined1 *)*p_word_buf_124 = word_val_3;
      word_val_3 = in(idx_val_34);
      *p_word_buf_136 = word_val_3;
      p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),p_word_buf_125 + (uint)flag_b_146 * -2 + 1);
      out(*p_word_buf_125,idx_val_34);
      p_word_buf_1 = (uint *)(p_char_buf_15 + (int)(p_word_buf_136 + (uint)flag_b_146 * -2 + 1) + 0x74);
      idx_val_35 = ((uint)(p_word_buf_124 + 8) & 3) - (*p_word_buf_1 & 3);
      *p_word_buf_1 = *p_word_buf_1 + (uint)(0 < idx_val_35) * idx_val_35;
      word_val_117 = *(int *)(idx_val_30 + 0x67) * 0x2520;
      p_byte_buf_137 = p_word_buf_136 + (uint)flag_b_146 * -2 + 1;
      goto code_r0x00055aea;
    }
    p_word_buf_80 = (uint *)p_word_buf_133;
    p_byte_buf_134 = (byte *)((int)p_word_buf_80 + word_val_117 + 0x62);
    *p_byte_buf_134 = *p_byte_buf_134 + (char)((uint)idx_val_34 >> 8);
    p_byte_buf_137[0x41] = p_byte_buf_137[0x41] + (char)idx_val_30;
    *(undefined2 *)((int)p_word_buf_96 + -2) = (char *)p_char_buf_19;
    p_char_buf_19 = (char *)ZEXT24((char *)p_char_buf_19 + -1);
    idx_val_34 = idx_val_34 + 1;
    word_val_25 = (ulong)(idx_val_30 - 1U);
    word_val_13 = (undefined2)((ulong)p_word_buf_133 >> 0x10);
    *(char *)0x2e = *(char *)0x2e + (char)(idx_val_30 - 1U >> 8);
    p_word_buf_95 = (undefined1 *)((int)p_word_buf_96 + -4);
    *(uint *)((int)p_word_buf_96 + -4) = word_val_117;
    out(*(byte *)((int)p_word_buf_80 + -1),idx_val_34);
    word_val_117 = *(int *)(word_val_117 + 0x6f) * 0x77;
    p_byte_buf_138 = (byte *)((int)(p_word_buf_80 + -(uint)flag_b_146) + (uint)flag_b_146 * -2 + 1);
    out((byte)p_word_buf_80[-(uint)flag_b_146],idx_val_34);
code_r0x000558bd:
    p_char_buf_15 = (char *)p_char_buf_19;
    p_byte_buf_134 = (byte *)(p_char_buf_15 + 0x62);
    *p_byte_buf_134 = *p_byte_buf_134 & (byte)word_val_25;
    flag_b_8 = *p_byte_buf_134;
    *(undefined2 *)(p_word_buf_95 + -2) = 0x65;
    p_word_buf_133 = (uint *)(p_byte_buf_138 + 0x20);
    idx_val_118 = ((uint)p_byte_buf_138 & 3) - (*p_word_buf_133 & 3);
    *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
    p_word_buf_97 = (undefined2 *)(p_word_buf_95 + -4);
    p_word_buf_94 = (undefined2 *)(p_word_buf_95 + -4);
    *(undefined1 **)(p_word_buf_95 + -4) = p_word_buf_95 + -2;
    if (-1 < (char)flag_b_8) goto code_r0x00055938;
code_r0x000558c8:
    p_byte_buf_134 = (byte *)(word_val_117 + 0x6f);
    *p_byte_buf_134 = *p_byte_buf_134 & (byte)(word_val_17 >> 8);
    flag_b_142 = (char)*p_byte_buf_134 < '\0';
    flag_b_8 = *p_byte_buf_134;
    p_word_buf_94[-1] = word_val_117;
    p_byte_buf_137 = (byte *)p_word_buf_94[-1];
    p_word_buf_133 = (uint *)CONCAT22(word_val_13,(uint *)*p_word_buf_94);
    word_val_117 = p_word_buf_94[1];
    p_char_buf_15 = (char *)p_word_buf_94[3];
    idx_val_34 = p_word_buf_94[4];
    word_val_25 = (ulong)(uint)p_word_buf_94[5];
    word_val_17 = (ulong)(uint)p_word_buf_94[6];
    p_word_buf_97 = p_word_buf_94 + 7;
    flag_b_144 = true;
    if (flag_b_8 == 0) goto code_r0x00055939;
    p_byte_buf_134 = (byte *)((int)*p_word_buf_94 + word_val_117 + 0x65);
    flag_b_144 = false;
    *p_byte_buf_134 = *p_byte_buf_134 & (byte)idx_val_34;
code_r0x0005594e:
    p_word_buf_124 = (undefined2 *)((int)p_word_buf_94 + 0xe);
    flag_b_142 = true;
    if (!flag_b_144) {
      word_val_13 = (undefined2)((ulong)p_word_buf_133 >> 0x10);
      p_word_buf_98 = (undefined2 *)((int)p_word_buf_94 + 0x1e);
      word_val_3 = in(*(undefined2 *)((int)p_word_buf_94 + 0x18));
      *(undefined1 *)*(undefined2 *)((int)p_word_buf_94 + 0xe) = word_val_3;
code_r0x00055955:
      p_word_buf_99 = (undefined2 *)((int)p_word_buf_98 + 0xf);
      p_word_buf_136 = (undefined1 *)*(undefined2 *)((int)p_word_buf_98 + 1) + (uint)flag_b_146 * -2 + 1;
      out(*(undefined1 *)*(undefined2 *)((int)p_word_buf_98 + 1),*(undefined2 *)((int)p_word_buf_98 + 9));
      p_char_buf_19 = (char *)(*(int *)((int)p_word_buf_98 + 7) + 0x72);
      *p_char_buf_19 = *p_char_buf_19 + (char)*(undefined2 *)((int)p_word_buf_98 + 9);
      byte_code_10 = *p_char_buf_19;
      goto code_r0x000559d1;
    }
code_r0x000559b9:
    flag_b_144 = SBORROW2(word_val_117,1);
    p_byte_buf_137 = (byte *)*p_word_buf_124;
    p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),(uint *)p_word_buf_124[1]);
    word_val_117 = p_word_buf_124[2];
    p_char_buf_15 = (char *)p_word_buf_124[4];
    idx_val_34 = p_word_buf_124[5];
    word_val_25 = (ulong)(uint)p_word_buf_124[6];
    word_val_141 = p_word_buf_124[7];
    p_word_buf_97 = p_word_buf_124 + 8;
    p_word_buf_125 = p_word_buf_124 + 8;
    if (!flag_b_144) {
      word_val_25 = (ulong)(p_word_buf_124[6] + 1);
      goto code_r0x000559c2;
    }
code_r0x000559dd:
    p_word_buf_124 = p_word_buf_125;
    p_word_buf_80 = (uint *)p_word_buf_133;
    byte_code_10 = (char)word_val_141;
    p_char_buf_15[(int)p_word_buf_80] = p_char_buf_15[(int)p_word_buf_80] + byte_code_10;
    p_char_buf_15[(int)p_word_buf_80] = p_char_buf_15[(int)p_word_buf_80] + byte_code_10;
    p_char_buf_15[(int)p_word_buf_80] = p_char_buf_15[(int)p_word_buf_80] + byte_code_10;
    p_char_buf_19 = p_char_buf_15 + 0x75;
    *p_char_buf_19 = *p_char_buf_19 + (char)word_val_25;
    flag_b_144 = true;
    if (*p_char_buf_19 != '\0') {
      p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
      out(*p_word_buf_80,idx_val_34);
      p_word_buf_140 = p_word_buf_124;
      goto code_r0x000559e9;
    }
code_r0x00055a08:
    word_val_119 = (uint)word_val_25;
    flag_b_142 = true;
    if (!flag_b_144) {
      p_word_buf_80 = (uint *)p_word_buf_133;
      p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
      out(*p_word_buf_80,idx_val_34);
      p_byte_buf_137[0x65] = p_byte_buf_137[0x65] & (byte)word_val_25;
      p_word_buf_140 = p_word_buf_124;
      goto code_r0x00055a0f;
    }
code_r0x00055a2a:
    if (!flag_b_142) {
      p_word_buf_80 = (uint *)p_word_buf_133;
      p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
      out(*p_word_buf_80,idx_val_34);
      p_byte_buf_137[0x65] = p_byte_buf_137[0x65] & (byte)word_val_119;
      p_word_buf_140 = p_word_buf_124;
      goto code_r0x00055a31;
    }
code_r0x00055a4c:
    if (p_byte_buf_137 == (byte *)0x1) {
      p_char_buf_15[0x66] = p_char_buf_15[0x66] & (byte)(word_val_119 >> 8);
      *(byte *)0x65 = *(byte *)0x65 & (byte)word_val_119;
      p_byte_buf_137 = (byte *)0x0;
code_r0x00055a55:
      word_val_13 = in(idx_val_34);
      *(undefined2 *)p_byte_buf_137 = word_val_13;
      out(*(uint *)p_word_buf_133,idx_val_34);
      p_byte_buf_134 = (byte *)((int)(uint *)p_word_buf_133 + word_val_117 + (uint)flag_b_146 * -4 + 0x67);
      *p_byte_buf_134 = *p_byte_buf_134 & (byte)idx_val_34;
      p_byte_buf_137 = (byte *)*p_word_buf_124;
      p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),(uint *)p_word_buf_124[1]);
      word_val_117 = p_word_buf_124[2];
      p_char_buf_15 = (char *)p_word_buf_124[4];
      idx_val_34 = p_word_buf_124[5];
      word_val_25 = (ulong)(uint)p_word_buf_124[6];
      word_val_17 = (ulong)(uint)p_word_buf_124[7];
      p_word_buf_140 = p_word_buf_124 + 8;
      goto code_r0x00055a5d;
    }
    p_byte_buf_137 = (byte *)*p_word_buf_124;
    p_word_buf_102 = p_word_buf_124 + 1;
    word_val_13 = (undefined2)((ulong)p_word_buf_133 >> 0x10);
    word_val_117 = p_word_buf_124[2];
    p_char_buf_15 = (char *)p_word_buf_124[4];
    idx_val_34 = p_word_buf_124[5];
    idx_val_118 = p_word_buf_124[6];
    word_val_141 = p_word_buf_124[7];
    p_word_buf_140 = p_word_buf_124 + 8;
    p_word_buf_124 = p_word_buf_124 + 8;
    p_word_buf_80 = (uint *)((undefined1 *)*p_word_buf_102 + (uint)flag_b_146 * -2 + 1);
    p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_80);
    out(*(undefined1 *)*p_word_buf_102,idx_val_34);
    bRam00096ed5 = bRam00096ed5 & (byte)(word_val_141 >> 8);
    if (bRam00096ed5 != 0) {
      p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
      out(*p_word_buf_80,idx_val_34);
      p_byte_buf_137[0x65] = p_byte_buf_137[0x65] & (byte)idx_val_118;
      goto code_r0x00055ad5;
    }
code_r0x00055af0:
    word_val_17 = (ulong)word_val_141;
    p_word_buf_130 = (uint *)p_word_buf_133;
    p_word_buf_80 = (uint *)((int)p_word_buf_130 + -1);
    p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),p_word_buf_80);
    p_byte_buf_138 = p_byte_buf_137 + -1;
    p_byte_buf_137[0x4e] = p_byte_buf_137[0x4e] & (byte)idx_val_118;
    *(uint *)((int)p_word_buf_140 + -2) = word_val_117;
    *(undefined2 *)((int)p_word_buf_140 + -4) = p_char_buf_15;
    p_byte_buf_134 = (byte *)((int)p_word_buf_130 + 0x51);
    flag_b_8 = (byte)word_val_141;
    *p_byte_buf_134 = *p_byte_buf_134 & flag_b_8;
    word_val_25 = (ulong)(idx_val_118 - 1);
    *(undefined2 *)((int)p_word_buf_140 + -6) = p_word_buf_80;
    word_val_117 = word_val_117 + 2;
    p_int_buf_103 = (int *)((int)p_word_buf_140 + -8);
    p_word_buf_140 = (undefined2 *)((int)p_word_buf_140 + -8);
    *p_int_buf_103 = idx_val_34;
    p_char_buf_15[(int)p_word_buf_80] = p_char_buf_15[(int)p_word_buf_80] + flag_b_8;
    p_char_buf_15[(int)p_word_buf_80] = p_char_buf_15[(int)p_word_buf_80] + flag_b_8;
    p_char_buf_15[(int)p_word_buf_80] = p_char_buf_15[(int)p_word_buf_80] + flag_b_8;
    p_char_buf_15[(int)p_word_buf_80] = p_char_buf_15[(int)p_word_buf_80] + flag_b_8;
    p_char_buf_15[(int)p_word_buf_80] = p_char_buf_15[(int)p_word_buf_80] + flag_b_8;
    goto code_r0x00055b09;
  }
  flag_b_8 = (byte)word_val_17 | p_char_buf_19[0x69];
  word_val_17 = CONCAT31((int3)(word_val_17 >> 8),flag_b_8);
  if (flag_b_8 == 0) {
    out(*p_word_buf_80,idx_val_34);
code_r0x00055960:
    flag_b_8 = in(idx_val_34);
    *p_byte_buf_137 = flag_b_8;
    flag_b_144 = false;
    p_byte_buf_137 = (byte *)*p_word_buf_100;
    p_word_buf_133 = (uint *)CONCAT22(word_val_13,(uint *)p_word_buf_100[1]);
    word_val_117 = p_word_buf_100[2];
    p_char_buf_15 = (char *)p_word_buf_100[4];
    idx_val_34 = p_word_buf_100[5];
    word_val_25 = (ulong)(uint)p_word_buf_100[6];
    word_val_141 = p_word_buf_100[7];
    p_word_buf_100 = p_word_buf_100 + 8;
code_r0x0005596e:
    if (!flag_b_144) {
      p_char_buf_15 = p_char_buf_15 + 1;
      flag_b_144 = p_char_buf_15 == (char *)0x0;
      p_word_buf_80 = (uint *)p_word_buf_133;
      p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
      out(*p_word_buf_80,idx_val_34);
      goto code_r0x00055972;
    }
    flag_b_144 = (long)(int)((long)*(int *)(p_char_buf_15 + 0x6e) * 0x73) !=
              (long)*(int *)(p_char_buf_15 + 0x6e) * 0x73;
code_r0x0005597f:
    word_val_13 = in(idx_val_34);
    *(undefined2 *)p_byte_buf_137 = word_val_13;
    p_byte_buf_137 = (byte *)*p_word_buf_100;
    p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),(uint *)p_word_buf_100[1]);
    word_val_117 = p_word_buf_100[2];
    p_char_buf_15 = (char *)p_word_buf_100[4];
    idx_val_34 = p_word_buf_100[5];
    word_val_25 = (ulong)(uint)p_word_buf_100[6];
    word_val_141 = p_word_buf_100[7];
    p_word_buf_140 = p_word_buf_100 + 8;
    p_word_buf_124 = p_word_buf_100 + 8;
    p_word_buf_125 = p_word_buf_100 + 8;
    if (!flag_b_144) goto code_r0x00055983;
    p_byte_buf_134 = p_byte_buf_137 + word_val_117 + 0x74;
    flag_b_8 = *p_byte_buf_134;
    *p_byte_buf_134 = *p_byte_buf_134 + (byte)idx_val_34;
    flag_b_144 = (char)*p_byte_buf_134 < '\0';
    flag_b_142 = *p_byte_buf_134 == 0;
    if (CARRY1(flag_b_8,(byte)idx_val_34)) {
      p_byte_buf_134 = p_byte_buf_137;
      p_byte_buf_137 = p_byte_buf_137 + (uint)flag_b_146 * -4 + 2;
      word_val_13 = in(idx_val_34);
      *(undefined2 *)p_byte_buf_134 = word_val_13;
      flag_b_144 = true;
      goto code_r0x00055a10;
    }
code_r0x000559ad:
    word_val_119 = (uint)word_val_25;
    p_word_buf_140 = p_word_buf_124;
    if (!flag_b_142) {
      if (!flag_b_144) goto code_r0x000559e4;
      p_word_buf_80 = (uint *)p_word_buf_133;
      p_byte_buf_134 = (byte *)((int)p_word_buf_80 + 0x61);
      flag_b_142 = false;
      *p_byte_buf_134 = *p_byte_buf_134 & (byte)word_val_25;
      if ((char)*p_byte_buf_134 < '\0') goto code_r0x000559b9;
      p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),
                                  (uint *)((int)p_word_buf_80 + (uint)flag_b_146 * -2 + 1));
      out((byte)*p_word_buf_80,idx_val_34);
      bRam00108cc5 = bRam00108cc5 & (byte)(word_val_141 >> 8);
      p_char_buf_19 = p_char_buf_15 + 0x75;
      *p_char_buf_19 = *p_char_buf_19 + (byte)word_val_25;
      flag_b_142 = *p_char_buf_19 == '\0';
      goto code_r0x00055a2a;
    }
    word_val_25 = (ulong)(word_val_119 + 1);
    p_byte_buf_134 = p_byte_buf_137;
    p_byte_buf_137 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
    flag_b_8 = in(idx_val_34);
    *p_byte_buf_134 = flag_b_8;
code_r0x00055a13:
    (p_char_buf_15 + (int)p_byte_buf_137)[0x6c] = (p_char_buf_15 + (int)p_byte_buf_137)[0x6c] & (byte)word_val_141;
    p_byte_buf_134 = p_byte_buf_137;
    p_byte_buf_137 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
    flag_b_8 = in(idx_val_34);
    *p_byte_buf_134 = flag_b_8;
    p_word_buf_80 = (uint *)p_word_buf_133;
    p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
    out(*p_word_buf_80,idx_val_34);
    p_word_buf_1 = (uint *)(p_char_buf_15 + (int)p_byte_buf_137 + 0x74);
    idx_val_118 = ((uint)p_word_buf_140 & 3) - (*p_word_buf_1 & 3);
    flag_b_144 = 0 < idx_val_118;
    *p_word_buf_1 = *p_word_buf_1 + (uint)flag_b_144 * idx_val_118;
    word_val_117 = *(int *)(word_val_117 + 0x67) * 0x2520;
    goto code_r0x00055a20;
  }
  p_byte_buf_134 = p_byte_buf_137;
  p_byte_buf_137 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
  flag_b_8 = in(idx_val_34);
  *p_byte_buf_134 = flag_b_8;
  flag_b_144 = false;
  flag_b_8 = (byte)idx_val_30 | ((char *)p_char_buf_19 + (int)p_byte_buf_137)[0x6e];
  word_val_141 = CONCAT11(flag_b_21,flag_b_8);
  flag_b_142 = flag_b_8 == 0;
code_r0x000558f8:
  word_val_25 = (ulong)word_val_141;
  word_val_141 = (uint)word_val_17;
  p_char_buf_15 = (char *)p_char_buf_19;
  if (!flag_b_142) goto code_r0x0005596e;
  flag_b_8 = (byte)word_val_17 | p_byte_buf_137[word_val_117 + 0x6f];
  word_val_141 = (uint)CONCAT31((int3)(word_val_17 >> 8),flag_b_8);
  flag_b_144 = flag_b_8 == 0;
code_r0x00055972:
  p_byte_buf_138 = p_byte_buf_137 + (uint)flag_b_146 * -4 + 2;
  word_val_13 = in(idx_val_34);
  *(undefined2 *)p_byte_buf_137 = word_val_13;
  p_byte_buf_137 = p_byte_buf_138 + (uint)flag_b_146 * -4 + 2;
  word_val_13 = in(idx_val_34);
  *(undefined2 *)p_byte_buf_138 = word_val_13;
  p_word_buf_140 = p_word_buf_100;
  if (flag_b_144) {
code_r0x00055976:
    p_word_buf_100 = (undefined2 *)(undefined1 *)((long)*(int *)(p_byte_buf_137 + word_val_117 + 0x61) * 0x6974);
    flag_b_144 = (undefined1 *)(long)(int)p_word_buf_100 !=
              (undefined1 *)((long)*(int *)(p_byte_buf_137 + word_val_117 + 0x61) * 0x6974);
    p_word_buf_80 = (uint *)p_word_buf_133;
    out(*p_word_buf_80,idx_val_34);
    p_word_buf_133 = (uint *)((ulong)p_word_buf_133 & 0xffff0000);
    out((byte)p_word_buf_80[(uint)flag_b_146 * -2 + 1],idx_val_34);
    goto code_r0x0005597f;
  }
code_r0x000559e4:
  if (p_byte_buf_137 == (byte *)0x1) {
    p_char_buf_15[0x66] = p_char_buf_15[0x66] & (byte)(word_val_25 >> 8);
    *(byte *)0x65 = *(byte *)0x65 & (byte)word_val_25;
    p_byte_buf_137 = (byte *)0x0;
code_r0x000559e9:
    p_byte_buf_137[0x65] = p_byte_buf_137[0x65] & (byte)word_val_25;
    p_byte_buf_138 = p_byte_buf_137 + (uint)flag_b_146 * -4 + 2;
    word_val_13 = in(idx_val_34);
    *(undefined2 *)p_byte_buf_137 = word_val_13;
    p_word_buf_80 = (uint *)p_word_buf_133 + (uint)flag_b_146 * -2 + 1;
    out(*(uint *)p_word_buf_133,idx_val_34);
    (p_char_buf_15 + (int)p_byte_buf_138)[0x6c] = (p_char_buf_15 + (int)p_byte_buf_138)[0x6c] & (byte)word_val_141;
    p_byte_buf_137 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
    flag_b_8 = in(idx_val_34);
    *p_byte_buf_138 = flag_b_8;
    p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
    out(*p_word_buf_80,idx_val_34);
    p_word_buf_1 = (uint *)(p_char_buf_15 + (int)p_byte_buf_137 + 0x74);
    idx_val_118 = ((uint)p_word_buf_140 & 3) - (*p_word_buf_1 & 3);
    flag_b_142 = 0 < idx_val_118;
    *p_word_buf_1 = *p_word_buf_1 + (uint)flag_b_142 * idx_val_118;
    goto code_r0x000559f9;
  }
  p_byte_buf_137 = (byte *)*p_word_buf_140;
  p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),(uint *)p_word_buf_140[1]);
  word_val_117 = p_word_buf_140[2];
  p_char_buf_15 = (char *)p_word_buf_140[4];
  idx_val_34 = p_word_buf_140[5];
  word_val_25 = (ulong)(uint)p_word_buf_140[6];
  word_val_17 = (ulong)(uint)p_word_buf_140[7];
  p_word_buf_140 = p_word_buf_140 + 8;
code_r0x00055a5d:
  p_byte_buf_138 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
  flag_b_8 = in(idx_val_34);
  *p_byte_buf_137 = flag_b_8;
  p_byte_buf_137 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
  flag_b_8 = in(idx_val_34);
  *p_byte_buf_138 = flag_b_8;
  p_word_buf_80 = (uint *)p_word_buf_133;
  p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
  out(*p_word_buf_80,idx_val_34);
  p_word_buf_1 = (uint *)(p_char_buf_15 + (int)p_byte_buf_137 + 0x74);
  idx_val_118 = ((uint)p_word_buf_140 & 3) - (*p_word_buf_1 & 3);
  *p_word_buf_1 = *p_word_buf_1 + (uint)(0 < idx_val_118) * idx_val_118;
  long_val_122 = (long)*(int *)(word_val_117 + 0x67) * 0x2520;
  word_val_117 = (uint)long_val_122;
  flag_b_142 = (int)word_val_117 != long_val_122;
  flag_b_144 = false;
  if (0 < idx_val_118) {
    word_val_141 = (uint)word_val_17 & 0x60;
code_r0x00055a70:
    idx_val_118 = (int)word_val_25;
    if (p_byte_buf_137 + -1 == (byte *)0x0) {
      p_char_buf_15[0x66] = p_char_buf_15[0x66] & (byte)(word_val_25 >> 8);
      p_byte_buf_137[100] = p_byte_buf_137[100] & (byte)word_val_25;
      p_byte_buf_138 = p_byte_buf_137 + (uint)flag_b_146 * -4 + 1;
      word_val_13 = in(idx_val_34);
      *(undefined2 *)0x0 = word_val_13;
      p_word_buf_80 = (uint *)p_word_buf_133;
      p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
      out(*p_word_buf_80,idx_val_34);
code_r0x00055a7d:
      word_val_17 = (ulong)word_val_141;
      (p_char_buf_15 + (int)p_byte_buf_138)[0x6c] = (p_char_buf_15 + (int)p_byte_buf_138)[0x6c] & (byte)word_val_141;
      p_byte_buf_137 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
      flag_b_8 = in(idx_val_34);
      *p_byte_buf_138 = flag_b_8;
      p_word_buf_80 = (uint *)p_word_buf_133;
      p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
      out(*p_word_buf_80,idx_val_34);
      p_word_buf_1 = (uint *)(p_char_buf_15 + (int)p_byte_buf_137 + 0x74);
      idx_val_118 = ((uint)p_word_buf_140 & 3) - (*p_word_buf_1 & 3);
      flag_b_144 = 0 < idx_val_118;
      *p_word_buf_1 = *p_word_buf_1 + (uint)flag_b_144 * idx_val_118;
      long_val_122 = (long)*(int *)(word_val_117 + 0x67) * 0x2520;
      flag_b_142 = (int)long_val_122 != long_val_122;
      goto code_r0x00055a8a;
    }
    word_val_141 = word_val_141 & 0x75;
    p_byte_buf_137 = p_byte_buf_137 + -1;
code_r0x00055aea:
    p_word_buf_80 = (uint *)p_word_buf_133;
    *(uint *)(p_char_buf_15 + (int)p_word_buf_80) = *(int *)(p_char_buf_15 + (int)p_word_buf_80) + word_val_141;
    *(uint *)(p_char_buf_15 + (int)p_word_buf_80) = *(int *)(p_char_buf_15 + (int)p_word_buf_80) + word_val_141;
    p_char_buf_15[(int)p_word_buf_80] = p_char_buf_15[(int)p_word_buf_80] + (char)word_val_141;
    goto code_r0x00055af0;
  }
code_r0x00055a8a:
  word_val_117 = (uint)long_val_122;
  word_val_141 = (uint)word_val_17;
  if (flag_b_144) goto code_r0x00055a8c;
code_r0x00055aac:
  word_val_117 = (uint)long_val_122;
  p_byte_buf_138 = p_byte_buf_137 + -1;
  if (p_byte_buf_138 == (byte *)0x0) {
    p_char_buf_15[0x66] = p_char_buf_15[0x66] & (byte)(word_val_25 >> 8);
    p_byte_buf_137[100] = p_byte_buf_137[100] & (byte)word_val_25;
    p_byte_buf_137 = (byte *)0x0;
    p_word_buf_125 = p_word_buf_140;
code_r0x00055ab7:
    word_val_13 = in(idx_val_34);
    *(undefined2 *)p_byte_buf_137 = word_val_13;
    out(*(uint *)p_word_buf_133,idx_val_34);
    p_byte_buf_134 = (byte *)((int)(uint *)p_word_buf_133 + word_val_117 + (uint)flag_b_146 * -4 + 0x67);
    *p_byte_buf_134 = *p_byte_buf_134 & (byte)idx_val_34;
    p_word_buf_140 = (undefined2 *)p_word_buf_125[1];
    idx_val_35 = p_word_buf_125[2];
    p_char_buf_15 = (char *)p_word_buf_125[4];
    idx_val_34 = p_word_buf_125[5];
    word_val_141 = p_word_buf_125[6];
    word_val_25 = (ulong)word_val_141;
    word_val_13 = p_word_buf_125[7];
    p_word_buf_124 = p_word_buf_125 + 8;
    p_word_buf_126 = p_word_buf_125 + 8;
    p_word_buf_136 = (undefined1 *)*p_word_buf_125 + (uint)flag_b_146 * -2 + 1;
    word_val_3 = in(idx_val_34);
    *(undefined1 *)*p_word_buf_125 = word_val_3;
    word_val_3 = in(idx_val_34);
    *p_word_buf_136 = word_val_3;
    p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),p_word_buf_140 + (uint)flag_b_146 * -2 + 1);
    out(*p_word_buf_140,idx_val_34);
    p_word_buf_1 = (uint *)(p_char_buf_15 + (int)(p_word_buf_136 + (uint)flag_b_146 * -2 + 1) + 0x74);
    idx_val_118 = ((uint)(p_word_buf_125 + 8) & 3) - (*p_word_buf_1 & 3);
    *p_word_buf_1 = *p_word_buf_1 + (uint)(0 < idx_val_118) * idx_val_118;
    word_val_117 = *(int *)(idx_val_35 + 0x67) * 0x2520;
    p_byte_buf_138 = p_word_buf_136 + (uint)flag_b_146 * -2 + 1 + -1;
    if (p_byte_buf_138 == (byte *)0x0) {
      p_char_buf_15[0x66] = p_char_buf_15[0x66] & (byte)(word_val_141 >> 8);
      p_byte_buf_137 = (byte *)0x0;
      goto code_r0x00055ad2;
    }
code_r0x00055b43:
    p_word_buf_80 = (uint *)p_word_buf_133;
    p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),
                                (uint *)((int)p_word_buf_80 + (uint)flag_b_146 * -4 + 1));
    out(*(undefined2 *)(byte *)((int)p_word_buf_80 + -1),idx_val_34);
    goto code_r0x00055b45;
  }
  if (!flag_b_142) goto code_r0x00055b27;
code_r0x00055b96:
  p_char_buf_15[(int)(uint *)p_word_buf_133] = p_char_buf_15[(int)(uint *)p_word_buf_133] + (char)word_val_17;
code_r0x00055b9b:
  p_byte_buf_138[word_val_117] = p_byte_buf_138[word_val_117] + (char)(word_val_17 >> 8);
  *(undefined2 *)((int)p_word_buf_140 + -2) = p_char_buf_15;
  p_byte_buf_134 = p_byte_buf_138 + word_val_117;
  flag_b_7 = (byte)idx_val_34;
  flag_b_144 = CARRY1(*p_byte_buf_134,flag_b_7);
  flag_b_8 = *p_byte_buf_134;
  *p_byte_buf_134 = *p_byte_buf_134 + flag_b_7;
  p_word_buf_1 = (uint *)(p_char_buf_15 + (int)(uint *)p_word_buf_133);
  idx_val_118 = ((uint)word_val_17 & 3) - (*p_word_buf_1 & 3);
  *p_word_buf_1 = *p_word_buf_1 + (uint)(0 < idx_val_118) * idx_val_118;
  p_word_buf_1 = (uint *)(p_char_buf_15 + (int)(uint *)p_word_buf_133);
  idx_val_118 = ((uint)word_val_17 & 3) - (*p_word_buf_1 & 3);
  *p_word_buf_1 = *p_word_buf_1 + (uint)(0 < idx_val_118) * idx_val_118;
  p_int_buf_51 = (int *)((int)p_word_buf_140 + -4);
  p_word_buf_105 = (undefined2 *)((int)p_word_buf_140 + -4);
  *(undefined2 *)((int)p_word_buf_140 + -4) = p_char_buf_15;
  if (0 >= idx_val_118) {
    p_char_buf_36 = p_char_buf_15;
    if (!SCARRY1(flag_b_8,flag_b_7)) {
      p_word_buf_106 = (undefined1 *)((int)p_word_buf_140 + -6);
      *(undefined1 **)(undefined1 *)((int)p_word_buf_140 + -6) = (undefined1 *)((int)p_word_buf_140 + -4);
      goto code_r0x00055c1c;
    }
code_r0x00055bcb:
    p_int_buf_51 = p_word_buf_105;
    if (!flag_b_144) goto code_r0x00055c35;
    p_byte_buf_134 = (byte *)(word_val_117 + 0x61);
    *p_byte_buf_134 = *p_byte_buf_134 & (byte)word_val_17;
    flag_b_8 = *p_byte_buf_134;
    long_val_122 = (long)*(int *)(byte *)((int)(uint *)p_word_buf_133 + 0x65) * 100;
    word_val_117 = (uint)long_val_122;
    flag_b_144 = (int)word_val_117 != long_val_122;
    p_int_buf_51 = (int *)((int)p_word_buf_105 + -2);
    *(undefined2 *)((int)p_word_buf_105 + -2) = p_char_buf_36;
    flag_b_143 = true;
    flag_b_142 = flag_b_144;
    p_word_buf_136 = (undefined1 *)((int)p_word_buf_105 + -2);
    p_char_buf_15 = p_char_buf_36;
    if (flag_b_8 != 0) goto code_r0x00055bd8;
code_r0x00055c47:
    word_val_141 = (uint)word_val_25;
    word_val_14 = (undefined2)word_val_17;
    if (flag_b_144) goto code_r0x00055cb1;
    word_val_13 = (undefined2)((ulong)p_word_buf_133 >> 0x10);
    p_byte_buf_137 = (byte *)((int)(uint *)p_word_buf_133 + (uint)flag_b_146 * -2 + 1);
    out((byte)*(uint *)p_word_buf_133,idx_val_34);
    p_word_buf_124 = p_int_buf_51;
    p_char_buf_15 = p_char_buf_36;
    if (!flag_b_143) goto code_r0x00055c4c;
code_r0x00055c6c:
    p_word_buf_133 = (uint *)(p_byte_buf_137 + 0x20);
    idx_val_118 = ((uint)p_byte_buf_137 & 3) - (*p_word_buf_133 & 3);
    *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
    flag_b_8 = p_char_buf_36[(int)p_byte_buf_137];
    flag_b_7 = (byte)((uint)word_val_14 >> 8);
    flag_b_144 = flag_b_7 == flag_b_8;
    p_int_buf_51[-1] = word_val_14;
    p_byte_buf_138 = (byte *)p_int_buf_51[-1];
    p_word_buf_133 = (uint *)CONCAT22(word_val_13,(uint *)*p_int_buf_51);
    word_val_117 = p_int_buf_51[1];
    p_char_buf_15 = (char *)p_int_buf_51[3];
    idx_val_34 = p_int_buf_51[4];
    word_val_25 = (ulong)(uint)p_int_buf_51[5];
    word_val_17 = (ulong)(uint)p_int_buf_51[6];
    p_int_buf_107 = p_int_buf_51 + 7;
    p_char_buf_36 = p_char_buf_15;
    if (flag_b_8 <= flag_b_7) goto code_r0x00055c75;
    word_val_17 = (ulong)(uint)(*(int *)(p_char_buf_15 + *p_int_buf_51) * 0x4d);
code_r0x00055cd5:
    p_char_buf_36 = p_char_buf_15 + 1;
    p_byte_buf_134 = p_byte_buf_138;
    p_byte_buf_138 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
    flag_b_8 = in(idx_val_34);
    *p_byte_buf_134 = flag_b_8;
    p_word_buf_109 = (undefined1 *)(*(int *)(p_byte_buf_138 + word_val_117 + 0x6b) * 0x4d00);
    word_val_13 = (undefined2)((ulong)p_word_buf_133 >> 0x10);
    p_word_buf_80 = (uint *)p_word_buf_133 + (uint)flag_b_146 * -2 + 1;
    out(*(uint *)p_word_buf_133,idx_val_34);
    p_int_buf_51 = (int *)p_word_buf_109;
    if (p_char_buf_36 == (char *)0x0) {
      p_word_buf_1 = p_word_buf_80;
      p_word_buf_80 = p_word_buf_80 + (uint)flag_b_146 * -2 + 1;
      p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_80);
      out(*p_word_buf_1,idx_val_34);
      p_int_buf_51 = (int *)(p_word_buf_109 + 1);
      if (p_word_buf_109 != (undefined1 *)0xffff) goto code_r0x00055d47;
      p_byte_buf_137 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
      flag_b_8 = in(idx_val_34);
      *p_byte_buf_138 = flag_b_8;
      p_char_buf_36 = p_char_buf_15 + 2;
      p_byte_buf_138 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
      flag_b_8 = in(idx_val_34);
      *p_byte_buf_137 = flag_b_8;
      p_byte_buf_137 = p_byte_buf_138 + word_val_117 + 0x6b;
      p_word_buf_110 = (undefined2 *)(undefined2 *)((long)*(int *)p_byte_buf_137 * 0x4b00);
      p_int_buf_51 = p_word_buf_110;
      if (-1 < (int)p_char_buf_36) goto code_r0x00055d53;
      out(*p_word_buf_80,idx_val_34);
      p_byte_buf_138 = (byte *)*p_word_buf_110;
      p_word_buf_80 = (uint *)p_word_buf_110[1];
      p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_80);
      word_val_117 = p_word_buf_110[2];
      p_char_buf_36 = (char *)p_word_buf_110[4];
      idx_val_34 = p_word_buf_110[5];
      word_val_25 = (ulong)(uint)p_word_buf_110[6];
      word_val_141 = p_word_buf_110[7];
      word_val_17 = (ulong)word_val_141;
      p_int_buf_51 = p_word_buf_110 + 8;
      if ((undefined2 *)(long)(int)p_word_buf_110 == (undefined2 *)((long)*(int *)p_byte_buf_137 * 0x4b00)) {
        p_char_buf_36[0x6e] = p_char_buf_36[0x6e] + (char)p_word_buf_110[6];
        p_byte_buf_134 = (byte *)((int)p_word_buf_80 + 0x69);
        flag_b_8 = *p_byte_buf_134;
        flag_b_7 = (byte)word_val_141;
        *p_byte_buf_134 = *p_byte_buf_134 + flag_b_7;
        flag_b_144 = (char)*p_byte_buf_134 < '\0';
        if (CARRY1(flag_b_8,flag_b_7)) {
          flag_b_8 = in(idx_val_34);
          *p_byte_buf_138 = flag_b_8;
          p_byte_buf_138 = (byte *)p_word_buf_110[8];
          p_word_buf_133 = (uint *)CONCAT22(word_val_13,(uint *)p_word_buf_110[9]);
          word_val_117 = p_word_buf_110[10];
          p_char_buf_36 = (char *)p_word_buf_110[0xc];
          idx_val_34 = p_word_buf_110[0xd];
          word_val_25 = (ulong)(uint)p_word_buf_110[0xe];
          word_val_17 = (ulong)(uint)p_word_buf_110[0xf];
          p_int_buf_51 = p_word_buf_110 + 0x10;
          goto code_r0x00055cff;
        }
        goto code_r0x00055d6d;
      }
      word_val_117 = *(int *)(p_char_buf_36 + 0x6e) * 0x2000;
      p_int_buf_51 = p_word_buf_110 + 8;
code_r0x00055d5e:
      *p_byte_buf_138 = *p_byte_buf_138 - (char)(word_val_17 >> 8);
      *(int *)(p_char_buf_36 + (int)(uint *)p_word_buf_133) =
           *(int *)(p_char_buf_36 + (int)(uint *)p_word_buf_133) - (int)p_int_buf_51;
      word_val_17 = (ulong)(((uint)CONCAT31((int3)(word_val_17 >> 8),(char)word_val_17 + -0x25) & 0x2064) + 1);
code_r0x00055d6d:
      flag_b_7 = (byte)(word_val_17 >> 8);
      *p_byte_buf_138 = *p_byte_buf_138 & flag_b_7;
      p_byte_buf_134 = p_byte_buf_138;
      p_byte_buf_138 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
      flag_b_8 = in(idx_val_34);
      *p_byte_buf_134 = flag_b_8;
      *p_byte_buf_138 = *p_byte_buf_138 & (byte)((uint)p_char_buf_36 >> 8);
      *p_byte_buf_138 = *p_byte_buf_138 & flag_b_7;
    }
    else {
code_r0x00055d53:
      p_word_buf_133 = (uint *)ZEXT24((byte *)((int)p_word_buf_80 + (uint)flag_b_146 * -2 + 1));
      out((byte)*p_word_buf_80,idx_val_34);
code_r0x00055d47:
      p_byte_buf_138[0x6e] = p_byte_buf_138[0x6e] + (char)idx_val_34;
      word_val_117 = *(int *)(word_val_117 + 0x6f) * 0x77;
      p_byte_buf_137 = (byte *)((int)(uint *)p_word_buf_133 + (uint)flag_b_146 * -2 + 1);
      out((byte)*(uint *)p_word_buf_133,idx_val_34);
      p_byte_buf_134 = p_byte_buf_138 + 0x76;
      *p_byte_buf_134 = *p_byte_buf_134 & (byte)word_val_17;
      p_byte_buf_139 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
      p_word_buf_133 = (uint *)ZEXT24(p_byte_buf_139);
      out(*p_byte_buf_137,idx_val_34);
      if (*p_byte_buf_134 != 0) {
        word_val_25 = (ulong)((int)word_val_25 + 1);
        p_word_buf_133 = (uint *)(p_byte_buf_139 + 0x69);
        idx_val_118 = ((uint)p_byte_buf_139 & 3) - (*p_word_buf_133 & 3);
        *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
        p_byte_buf_137 = p_byte_buf_139 + (uint)flag_b_146 * -4 + 2;
        out(*(undefined2 *)p_byte_buf_139,idx_val_34);
        p_word_buf_133 = (uint *)ZEXT24(p_byte_buf_137 + (uint)flag_b_146 * -2 + 1);
        out(*p_byte_buf_137,idx_val_34);
        p_char_buf_36[(int)(p_byte_buf_137 + (uint)flag_b_146 * -2 + 1)] =
             p_char_buf_36[(int)(p_byte_buf_137 + (uint)flag_b_146 * -2 + 1)] + (char)(word_val_17 >> 8);
        goto code_r0x00055d5e;
      }
    }
code_r0x00055d76:
    p_byte_buf_134 = p_byte_buf_138;
    p_byte_buf_138 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
    flag_b_8 = in(idx_val_34);
    *p_byte_buf_134 = flag_b_8;
    p_byte_buf_134 = (byte *)(p_char_buf_36 + 0x65);
    flag_b_144 = CARRY1(*p_byte_buf_134,(byte)word_val_17);
    *p_byte_buf_134 = *p_byte_buf_134 + (byte)word_val_17;
    flag_b_142 = (char)*p_byte_buf_134 < '\0';
    p_word_buf_125 = p_int_buf_51;
    if (*p_byte_buf_134 == 0) goto code_r0x00055d9e;
    flag_b_142 = SBORROW2(word_val_117,1);
    p_byte_buf_138 = (byte *)*p_int_buf_51;
    p_word_buf_80 = (uint *)p_int_buf_51[1];
    p_word_buf_133 = (uint *)ZEXT24(p_word_buf_80);
    word_val_117 = p_int_buf_51[2];
    p_char_buf_36 = (char *)p_int_buf_51[4];
    idx_val_34 = p_int_buf_51[5];
    word_val_141 = p_int_buf_51[6];
    word_val_25 = (ulong)word_val_141;
    word_val_119 = p_int_buf_51[7];
    word_val_17 = (ulong)word_val_119;
    p_word_buf_125 = p_int_buf_51 + 8;
    byte_code_10 = (char)word_val_119;
    if (flag_b_142) {
      *(uint *)(p_char_buf_36 + (int)p_word_buf_80) = *(int *)(p_char_buf_36 + (int)p_word_buf_80) - word_val_119;
      p_char_buf_36[(int)p_word_buf_80] = p_char_buf_36[(int)p_word_buf_80] + byte_code_10;
    }
    else {
      p_word_buf_125 = p_int_buf_51 + 7;
      p_int_buf_51[7] = (int)p_char_buf_36;
      p_word_buf_1 = (uint *)((int)p_word_buf_80 + 0x6f);
      idx_val_118 = ((uint)p_word_buf_80 & 3) - (*p_word_buf_1 & 3);
      *p_word_buf_1 = *p_word_buf_1 + (uint)(0 < idx_val_118) * idx_val_118;
      p_word_buf_124 = p_int_buf_51 + 7;
      if (!flag_b_144) goto code_r0x00055d89;
    }
    p_char_buf_36[(int)p_word_buf_80] = p_char_buf_36[(int)p_word_buf_80] + byte_code_10;
    p_char_buf_36[(int)p_word_buf_80] = p_char_buf_36[(int)p_word_buf_80] + byte_code_10;
    p_char_buf_36[(int)p_word_buf_80] = p_char_buf_36[(int)p_word_buf_80] + byte_code_10;
    p_char_buf_36[(int)p_word_buf_80] = p_char_buf_36[(int)p_word_buf_80] + byte_code_10;
    p_byte_buf_134 = (byte *)((int)p_word_buf_80 + word_val_117 + 0x62);
    *p_byte_buf_134 = *p_byte_buf_134 + (char)((uint)idx_val_34 >> 8);
    goto code_r0x00055db4;
  }
code_r0x00055c18:
  p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),(uint *)((int)(uint *)p_word_buf_133 + -1));
  p_word_buf_106 = (undefined1 *)((int)p_int_buf_51 + -2);
  *(uint *)((int)p_int_buf_51 + -2) = word_val_117;
code_r0x00055c1c:
  p_word_buf_124 = (undefined2 *)(p_word_buf_106 + -2);
  (p_char_buf_15 + (int)(uint *)p_word_buf_133)[0x74] =
       (p_char_buf_15 + (int)(uint *)p_word_buf_133)[0x74] & (byte)((uint)idx_val_34 >> 8);
code_r0x00055c23:
  word_val_13 = (undefined2)((ulong)p_word_buf_133 >> 0x10);
  p_byte_buf_137 = (byte *)((int)(uint *)p_word_buf_133 + (uint)flag_b_146 * -4 + 1);
  out(*(undefined2 *)(byte *)((int)(uint *)p_word_buf_133 + -1),idx_val_34);
  p_byte_buf_134 = (byte *)(p_char_buf_15 + (int)p_byte_buf_137 + 0x61);
  *p_byte_buf_134 = *p_byte_buf_134 & (byte)idx_val_34;
  p_byte_buf_139 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
  out(*p_byte_buf_137,idx_val_34);
  if (*p_byte_buf_134 == 0) {
    p_byte_buf_137 = p_byte_buf_139 + (uint)flag_b_146 * -4 + 2;
    out(*(undefined2 *)p_byte_buf_139,idx_val_34);
code_r0x00055c4c:
    out(*(undefined4 *)p_byte_buf_137,idx_val_34);
    p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_byte_buf_137 + (uint)flag_b_146 * -8 + 4 + (uint)flag_b_146 * -4 + 2);
    out(*(undefined2 *)(p_byte_buf_137 + (uint)flag_b_146 * -8 + 4),idx_val_34);
    flag_b_144 = false;
    goto code_r0x00055c51;
  }
  out(*(undefined4 *)p_byte_buf_139,idx_val_34);
  p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_byte_buf_139 + (uint)flag_b_146 * -8 + 4 + (uint)flag_b_146 * -4 + 2);
  out(*(undefined2 *)(p_byte_buf_139 + (uint)flag_b_146 * -8 + 4),idx_val_34);
  p_int_buf_51 = p_word_buf_124;
  p_char_buf_36 = p_char_buf_15;
code_r0x00055c35:
  word_val_141 = (uint)word_val_25;
  p_word_buf_80 = (uint *)p_word_buf_133;
  p_word_buf_1 = p_word_buf_80 + 0x10;
  idx_val_118 = ((uint)p_word_buf_80 & 3) - (*p_word_buf_1 & 3);
  *p_word_buf_1 = *p_word_buf_1 + (uint)(0 < idx_val_118) * idx_val_118;
  if (0 >= idx_val_118) {
    p_byte_buf_134 = (byte *)((int)p_word_buf_80 + word_val_117 + 0x65);
    *p_byte_buf_134 = *p_byte_buf_134 & (byte)(word_val_17 >> 8);
    p_byte_buf_138[word_val_117 + 0x65] = p_byte_buf_138[word_val_117 + 0x65] & (byte)((uint)idx_val_34 >> 8);
    p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),(uint *)((int)p_word_buf_80 + -1));
code_r0x00055c43:
    p_word_buf_80 = (uint *)p_word_buf_133;
    p_word_buf_130 = p_word_buf_80 + (uint)flag_b_146 * -2 + 1;
    p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),p_word_buf_130);
    out(*p_word_buf_80,idx_val_34);
    p_byte_buf_134 = (byte *)(p_char_buf_36 + (int)p_word_buf_130 + 0x61);
    flag_b_144 = false;
    *p_byte_buf_134 = *p_byte_buf_134 & (byte)idx_val_34;
    flag_b_143 = *p_byte_buf_134 == 0;
    goto code_r0x00055c47;
  }
code_r0x00055ca9:
  p_word_buf_108 = (undefined1 *)((int)p_int_buf_51 + -2);
  *(uint *)((int)p_int_buf_51 + -2) = word_val_117;
code_r0x00055ca5:
  p_word_buf_80 = (uint *)p_word_buf_133 + (uint)flag_b_146 * -2 + 1;
  out(*(uint *)p_word_buf_133,idx_val_34);
  p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),
                              (uint *)((int)p_word_buf_80 + (uint)flag_b_146 * -2 + 1));
  out((byte)*p_word_buf_80,idx_val_34);
  *(byte *)(word_val_117 + 0x55) = *(byte *)(word_val_117 + 0x55) & (byte)word_val_141;
  p_char_buf_36[0x62] = p_char_buf_36[0x62] & (byte)(word_val_141 >> 8);
  p_int_buf_51 = (int *)(p_word_buf_108 + -4);
  *(undefined2 *)(p_word_buf_108 + -4) = 0x65;
code_r0x00055cb1:
  word_val_119 = (uint)word_val_17;
  p_word_buf_80 = (uint *)p_word_buf_133;
  p_word_buf_1 = p_word_buf_80;
  idx_val_118 = ((uint)p_word_buf_80 & 3) - (*p_word_buf_1 & 3);
  *p_word_buf_1 = *p_word_buf_1 + (uint)(0 < idx_val_118) * idx_val_118;
  word_val_25 = (ulong)(word_val_141 + 1);
  word_val_13 = (undefined2)((ulong)p_word_buf_133 >> 0x10);
  if (word_val_141 + 1 == 0) {
    p_word_buf_130 = p_word_buf_80 + (uint)flag_b_146 * -2 + 1;
    p_word_buf_133 = (uint *)CONCAT22(word_val_13,p_word_buf_130);
    out(*p_word_buf_80,idx_val_34);
    p_byte_buf_134 = p_byte_buf_138 + word_val_117 + 0x69;
    *p_byte_buf_134 = *p_byte_buf_134 & (byte)idx_val_34;
    if ((POPCOUNT(*p_byte_buf_134) & 1U) != 0) {
      flag_b_144 = false;
      (p_char_buf_36 + (int)p_word_buf_130)[0x6f] = (p_char_buf_36 + (int)p_word_buf_130)[0x6f] & (byte)idx_val_34;
      word_val_117 = word_val_117 - 1;
      p_word_buf_133 = (uint *)CONCAT22(word_val_13,(uint *)((int)p_word_buf_130 + (uint)flag_b_146 * -2 + 1));
      out((byte)*p_word_buf_130,idx_val_34);
      p_word_buf_124 = p_int_buf_51;
      p_char_buf_15 = p_char_buf_36;
code_r0x00055cc5:
      word_val_117 = word_val_117 - 1;
      flag_b_142 = word_val_117 == 0;
      goto code_r0x00055cc8;
    }
    p_word_buf_125 = p_int_buf_51;
    if (*p_byte_buf_134 != 0) goto code_r0x00055d24;
code_r0x00055d93:
    p_byte_buf_134 = (byte *)(word_val_117 + (int)(uint *)p_word_buf_133);
    *p_byte_buf_134 = *p_byte_buf_134 & (byte)((uint)p_char_buf_36 >> 8);
code_r0x00055d99:
    *p_byte_buf_138 = *p_byte_buf_138 & (byte)(word_val_17 >> 8);
    p_byte_buf_134 = (byte *)(p_char_buf_36 + (int)(uint *)p_word_buf_133);
    *p_byte_buf_134 = *p_byte_buf_134 ^ (byte)((uint)p_char_buf_36 >> 8);
    flag_b_142 = (char)*p_byte_buf_134 < '\0';
  }
  else {
    word_val_117 = *(int *)(p_char_buf_36 + 0x6e) * 0x4500;
    p_word_buf_133 = (uint *)CONCAT22(word_val_13,(uint *)((int)p_word_buf_80 + (uint)flag_b_146 * -2 + 1));
    out((byte)*p_word_buf_80,idx_val_34);
code_r0x00055d24:
    p_byte_buf_137 = (byte *)((int)(uint *)p_word_buf_133 + (uint)flag_b_146 * -2 + 1);
    out((byte)*(uint *)p_word_buf_133,idx_val_34);
    p_word_buf_124 = (undefined2 *)((int)p_int_buf_51 + -2);
    p_word_buf_125 = (undefined2 *)((int)p_int_buf_51 + -2);
    *(undefined2 *)((int)p_int_buf_51 + -2) = p_char_buf_36;
    p_byte_buf_134 = p_byte_buf_138;
    p_byte_buf_138 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
    flag_b_8 = in(idx_val_34);
    *p_byte_buf_134 = flag_b_8;
    p_word_buf_1 = (uint *)(p_byte_buf_137 + 0x69);
    idx_val_118 = ((uint)p_byte_buf_137 & 3) - (*p_word_buf_1 & 3);
    *p_word_buf_1 = *p_word_buf_1 + (uint)(0 < idx_val_118) * idx_val_118;
    out(*(undefined2 *)p_byte_buf_137,idx_val_34);
    p_word_buf_133 = (uint *)CONCAT22((int)((ulong)p_word_buf_133 >> 0x10),
                                p_byte_buf_137 + (uint)flag_b_146 * -4 + 2 + (uint)flag_b_146 * -2 + 1);
    out(p_byte_buf_137[(uint)flag_b_146 * -4 + 2],idx_val_34);
    p_byte_buf_134 = p_byte_buf_138 + 0x6e;
    flag_b_144 = CARRY1(*p_byte_buf_134,(byte)word_val_119);
    *p_byte_buf_134 = *p_byte_buf_134 + (byte)word_val_119;
    if (*p_byte_buf_134 != 0) goto code_r0x00055d35;
    word_val_17 = (ulong)(word_val_119 & 0x3830);
    flag_b_142 = false;
  }
  p_byte_buf_134 = p_byte_buf_138;
  p_byte_buf_138 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
  flag_b_8 = in(idx_val_34);
  *p_byte_buf_134 = flag_b_8;
code_r0x00055d9e:
  p_word_buf_80 = (uint *)p_word_buf_133;
  if (flag_b_142) {
    long_val_122 = (long)*(int *)(byte *)((int)p_word_buf_80 + 0x65) * 0x2520;
    word_val_117 = (uint)long_val_122;
    flag_b_144 = (int)word_val_117 != long_val_122;
  }
  else {
    word_val_141 = (uint)word_val_17 & 0x3830;
    flag_b_144 = false;
code_r0x00055da3:
    p_word_buf_80 = (uint *)p_word_buf_133;
    word_val_17 = (ulong)word_val_141;
    p_byte_buf_134 = p_byte_buf_138;
    p_byte_buf_138 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
    flag_b_8 = in(idx_val_34);
    *p_byte_buf_134 = flag_b_8;
    if (!flag_b_144) {
      byte_code_10 = (char)word_val_141;
      p_char_buf_36[(int)p_word_buf_80] = p_char_buf_36[(int)p_word_buf_80] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_80] = p_char_buf_36[(int)p_word_buf_80] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_80] = p_char_buf_36[(int)p_word_buf_80] + byte_code_10;
      goto code_r0x00055dac;
    }
    flag_b_144 = false;
    *p_byte_buf_138 = *p_byte_buf_138 & (byte)(word_val_141 >> 8);
  }
code_r0x00055dd1:
  flag_b_21 = (byte)word_val_25;
  if (flag_b_144) {
code_r0x00055e37:
    word_val_117 = *(int *)(byte *)((int)p_word_buf_80 + 0x65) * 20000;
    p_word_buf_130 = p_word_buf_80 + (uint)flag_b_146 * -2 + 1;
    out(*p_word_buf_80,idx_val_34);
code_r0x00055e2f:
    p_word_buf_125 = (undefined2 *)(*(int *)(p_byte_buf_138 + word_val_117 + 0x74) * 0x7275);
    *(byte *)(word_val_117 + 0x69) = *(byte *)(word_val_117 + 0x69) & (byte)word_val_17;
    p_byte_buf_134 = p_byte_buf_138;
    p_byte_buf_138 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
    flag_b_8 = in(idx_val_34);
    *p_byte_buf_134 = flag_b_8;
    p_byte_buf_134 = (byte *)(word_val_117 + 0x6f);
    *p_byte_buf_134 = *p_byte_buf_134 & flag_b_21;
    if (*p_byte_buf_134 == 0) {
      long_val_122 = (long)*(int *)(byte *)((int)p_word_buf_130 + 0x65) * 0x2520;
      word_val_117 = (uint)long_val_122;
      flag_b_144 = (int)word_val_117 != long_val_122;
code_r0x00055e64:
      byte_code_10 = (char)word_val_17;
      if (!flag_b_144) {
        p_word_buf_133 = (uint *)((int)p_word_buf_130 + 0x75);
        idx_val_118 = ((uint)p_word_buf_130 & 3) - (*p_word_buf_133 & 3);
        *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
        p_word_buf_133 = (uint *)(p_char_buf_36 + (int)p_word_buf_130);
        idx_val_118 = ((uint)word_val_17 & 3) - (*p_word_buf_133 & 3);
        flag_b_142 = 0 < idx_val_118;
        *p_word_buf_133 = *p_word_buf_133 + (uint)flag_b_142 * idx_val_118;
        flag_b_8 = in(idx_val_34);
        *p_byte_buf_138 = flag_b_8;
        goto code_r0x00055e74;
      }
      *(int *)(p_char_buf_36 + (int)p_word_buf_130) = *(int *)(p_char_buf_36 + (int)p_word_buf_130) + 1;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
      p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
    }
    else {
      p_word_buf_125 = (undefined2 *)((int)p_word_buf_125 + 1);
      word_val_117 = (int)*(undefined4 *)(word_val_117 + 0x65) * 100;
code_r0x00055e49:
      p_byte_buf_134 = p_byte_buf_138 + word_val_117 + 0x61;
      flag_b_8 = *p_byte_buf_134;
      flag_b_7 = (byte)word_val_17;
      *p_byte_buf_134 = *p_byte_buf_134 + flag_b_7;
      p_byte_buf_137 = (byte *)((int)p_word_buf_130 + (uint)flag_b_146 * -2 + 1);
      out((byte)*p_word_buf_130,idx_val_34);
      p_byte_buf_139 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
      out(*p_byte_buf_137,idx_val_34);
      out(*(undefined2 *)p_byte_buf_139,idx_val_34);
      if (*p_byte_buf_134 != 0) {
        p_byte_buf_137 = p_byte_buf_139 + (uint)flag_b_146 * -4 + 2 + (uint)flag_b_146 * -4 + 2;
        out(*(undefined2 *)(p_byte_buf_139 + (uint)flag_b_146 * -4 + 2),idx_val_34);
        flag_b_144 = true;
        if (SCARRY1(flag_b_8,flag_b_7)) goto code_r0x00055eb9;
        p_word_buf_130 = (uint *)(p_byte_buf_137 + (uint)flag_b_146 * -2 + 1);
        out(*p_byte_buf_137,idx_val_34);
        (p_char_buf_36 + (int)p_word_buf_130)[0x69] = (p_char_buf_36 + (int)p_word_buf_130)[0x69] & (byte)idx_val_34;
        p_word_buf_133 = (uint *)((int)p_word_buf_130 + 0x75);
        idx_val_118 = ((uint)p_word_buf_130 & 3) - (*p_word_buf_133 & 3);
        *p_word_buf_133 = *p_word_buf_133 + (uint)(0 < idx_val_118) * idx_val_118;
        *(byte *)(word_val_117 + 0x69) = *(byte *)(word_val_117 + 0x69) & flag_b_7;
        p_byte_buf_134 = p_byte_buf_138;
        p_byte_buf_138 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
        flag_b_8 = in(idx_val_34);
        *p_byte_buf_134 = flag_b_8;
        flag_b_144 = false;
        *p_byte_buf_138 = *p_byte_buf_138 & (byte)(word_val_17 >> 8);
        goto code_r0x00055e64;
      }
      flag_b_142 = (int)word_val_17 == 0x6c3e;
code_r0x00055e74:
      long_val_122 = (long)*(int *)(word_val_117 + 0x65) * 0x645f;
      flag_b_144 = (int)long_val_122 != long_val_122;
      p_word_buf_113 = p_word_buf_125;
      p_word_buf_130 = (uint *)p_word_buf_125[1];
      word_val_117 = p_word_buf_125[2];
      p_char_buf_36 = (char *)p_word_buf_125[4];
      idx_val_34 = p_word_buf_125[5];
      flag_b_21 = (byte)p_word_buf_125[6];
      word_val_17 = (ulong)(uint)p_word_buf_125[7];
      if (!flag_b_142) {
        p_char_buf_36 = (char *)p_word_buf_125[8];
        p_word_buf_125 = p_word_buf_125 + 9;
        p_byte_buf_138 = (undefined1 *)*p_word_buf_113 + (uint)flag_b_146 * -2 + 1;
        word_val_3 = in(idx_val_34);
        *(undefined1 *)*p_word_buf_113 = word_val_3;
        p_word_buf_131 = p_word_buf_130 + (uint)flag_b_146 * -2 + 1;
        out(*p_word_buf_130,idx_val_34);
        goto code_r0x00055e7f;
      }
    }
    p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + (char)word_val_17;
  }
  else {
    p_byte_buf_134 = p_byte_buf_138 + word_val_117 + 0x61;
    flag_b_8 = (byte)word_val_17;
    flag_b_144 = CARRY1(*p_byte_buf_134,flag_b_8);
    flag_b_143 = SCARRY1(*p_byte_buf_134,flag_b_8);
    *p_byte_buf_134 = *p_byte_buf_134 + flag_b_8;
    flag_b_142 = *p_byte_buf_134 == 0;
    p_byte_buf_137 = (byte *)((int)p_word_buf_80 + (uint)flag_b_146 * -2 + 1);
    out((byte)*p_word_buf_80,idx_val_34);
    p_byte_buf_139 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
    out(*p_byte_buf_137,idx_val_34);
    p_word_buf_130 = (uint *)(p_byte_buf_139 + (uint)flag_b_146 * -4 + 2);
    out(*(undefined2 *)p_byte_buf_139,idx_val_34);
    if (!flag_b_142) {
      if (!flag_b_144) goto code_r0x00055ddf;
      p_byte_buf_134 = (byte *)((int)p_word_buf_130 + word_val_117 + 0x62);
      *p_byte_buf_134 = *p_byte_buf_134 + (char)((uint)idx_val_34 >> 8);
      goto code_r0x00055e49;
    }
    word_val_117 = *(int *)(byte *)((int)p_word_buf_130 + 0x65) * 20000;
    p_word_buf_133 = p_word_buf_130;
    p_word_buf_130 = p_word_buf_130 + (uint)flag_b_146 * -2 + 1;
    out(*p_word_buf_133,idx_val_34);
code_r0x00055df4:
    *(undefined2 *)((int)p_word_buf_125 + -2) = (int)word_val_17;
    p_word_buf_125 = (undefined2 *)(*(int *)(p_byte_buf_138 + word_val_117 + 0x74) * 0x7275);
    flag_b_7 = (byte)word_val_17;
    *(byte *)(word_val_117 + 0x69) = *(byte *)(word_val_117 + 0x69) & flag_b_7;
    p_byte_buf_134 = p_byte_buf_138;
    p_byte_buf_138 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
    flag_b_8 = in(idx_val_34);
    *p_byte_buf_134 = flag_b_8;
    p_byte_buf_134 = (byte *)(word_val_117 + 0x6f);
    flag_b_21 = (byte)word_val_25;
    *p_byte_buf_134 = *p_byte_buf_134 & flag_b_21;
    if (*p_byte_buf_134 == 0) {
      *(byte *)(word_val_117 + 0x69) = *(byte *)(word_val_117 + 0x69) & flag_b_7;
code_r0x00055e1b:
      flag_b_21 = (byte)word_val_25;
      flag_b_7 = (byte)(word_val_17 >> 8);
      (p_char_buf_36 + (int)p_byte_buf_138)[0x20] = (p_char_buf_36 + (int)p_byte_buf_138)[0x20] & flag_b_7;
      *(undefined2 *)((int)p_word_buf_125 + -2) = (int)word_val_17;
      p_word_buf_125 = (undefined2 *)(*(int *)(p_byte_buf_138 + word_val_117 + 0x74) * 0x7275);
      *(byte *)(word_val_117 + 0x69) = *(byte *)(word_val_117 + 0x69) & (byte)word_val_17;
      p_byte_buf_134 = p_byte_buf_138;
      p_byte_buf_138 = p_byte_buf_138 + (uint)flag_b_146 * -2 + 1;
      flag_b_8 = in(idx_val_34);
      *p_byte_buf_134 = flag_b_8;
      *p_byte_buf_138 = *p_byte_buf_138 & flag_b_7;
code_r0x00055e2c:
      *(undefined2 *)((int)p_word_buf_125 + -2) = (int)word_val_17;
      goto code_r0x00055e2f;
    }
    p_word_buf_111 = (undefined1 *)((int)p_word_buf_125 + 1);
    p_word_buf_125 = (undefined2 *)((int)p_word_buf_125 + 1);
    word_val_117 = (int)*(undefined4 *)(word_val_117 + 0x65) * 100;
    p_byte_buf_134 = p_byte_buf_138 + word_val_117 + 0x61;
    flag_b_144 = SCARRY1(*p_byte_buf_134,flag_b_7);
    *p_byte_buf_134 = *p_byte_buf_134 + flag_b_7;
    p_byte_buf_137 = (byte *)((int)p_word_buf_130 + (uint)flag_b_146 * -2 + 1);
    out((byte)*p_word_buf_130,idx_val_34);
    p_byte_buf_139 = p_byte_buf_137 + (uint)flag_b_146 * -2 + 1;
    out(*p_byte_buf_137,idx_val_34);
    p_word_buf_80 = (uint *)(p_byte_buf_139 + (uint)flag_b_146 * -4 + 2);
    out(*(undefined2 *)p_byte_buf_139,idx_val_34);
    if (*p_byte_buf_134 == 0) goto code_r0x00055e37;
    p_word_buf_131 = p_word_buf_80 + (uint)flag_b_146 * -2 + 1;
    out(*p_word_buf_80,idx_val_34);
    if (!flag_b_144) {
      p_word_buf_130 = (uint *)((int)p_word_buf_131 + (uint)flag_b_146 * -2 + 1);
      out((byte)*p_word_buf_131,idx_val_34);
      p_word_buf_125 = (undefined2 *)p_word_buf_111;
      goto code_r0x00055e1b;
    }
code_r0x00055e7f:
    p_word_buf_130 = p_word_buf_131 + (uint)flag_b_146 * -2 + 1;
    out(*p_word_buf_131,idx_val_34);
    if (!flag_b_144) {
      p_byte_buf_134 = (byte *)(word_val_117 + 0x6f);
      flag_b_144 = CARRY1(*p_byte_buf_134,flag_b_21);
      flag_b_143 = SCARRY1(*p_byte_buf_134,flag_b_21);
      *p_byte_buf_134 = *p_byte_buf_134 + flag_b_21;
      flag_b_142 = *p_byte_buf_134 == 0;
      if (!flag_b_142) {
        p_byte_buf_137 = (byte *)((int)p_word_buf_130 + (uint)flag_b_146 * -2 + 1);
        out((byte)*p_word_buf_130,idx_val_34);
        p_word_buf_130 = (uint *)(p_byte_buf_137 + (uint)flag_b_146 * -4 + 2);
        out(*(undefined2 *)p_byte_buf_137,idx_val_34);
        goto code_r0x00055e8a;
      }
      p_word_buf_133 = (uint *)(p_char_buf_36 + (int)p_word_buf_130);
      idx_val_118 = ((uint)word_val_17 & 3) - (*p_word_buf_133 & 3);
      flag_b_142 = 0 < idx_val_118;
      *p_word_buf_133 = *p_word_buf_133 + (uint)flag_b_142 * idx_val_118;
      goto code_r0x00055eab;
    }
  }
  byte_code_10 = (char)word_val_17;
  p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
  p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
  p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
  p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
  p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
  p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
  p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
  p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
  p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
  p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
code_r0x00055ef3:
  byte_code_10 = (char)word_val_17;
  p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
  p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
  p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
  p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
  p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
  p_char_buf_36[(int)p_word_buf_130] = p_char_buf_36[(int)p_word_buf_130] + byte_code_10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// -------------------------------------------------------------
