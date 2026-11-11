// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: airfields.c
// Module Role: Standard C Runtime Stream I/O Operations & Process Exit (Seg 25e7) &
//              Tactical Airfield Support Base & Fuel Depot Deployment (VSEG 19 / Seg 7000)
// Segments: 25e7 (C Runtime Stream I/O & Exit) & 7000 (Airfield Support & Fuel Depots)
// Total Functions: 23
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
 * @brief Trampoline stub invoking MS-DOS get current working directory.
 *
 * Forwards call to dos_getdcwd (dos_io_0070) to query drive working directory.
 *
 * Address: 25e7:0001 (far)
 */
// Function: dos_getdcwd_trampoline (airfields_0001 at 25e7:0001)

void dos_getdcwd_trampoline(void)

{
  dos_io_0070();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Closes an open standard I/O stream (fclose).
 *
 * Flushes any pending unbuffered/buffered stream write data via crt_fflush,
 * frees dynamically allocated stream buffer memory via free (mission_files_0142),
 * closes the underlying OS file descriptor via close (digi_sound_010d),
 * clears the FILE control structure, and returns 0 on success or EOF (-1) on error.
 *
 * @param caller_cs Calling code segment context.
 * @param stream_fp Far pointer to FILE stream control structure.
 * @return uint 0 on successful close, or 0xFFFF (EOF) on failure.
 *
 * Address: 25e7:0006 (far)
 */
// Function: crt_fclose (airfields_0006 at 25e7:0006)

uint crt_fclose(undefined2 caller_cs,undefined4 stream_fp)

{
  int tmp_file_idx;
  uint free_status;
  int stack_parent_bp;
  uint ret_status;
  undefined2 seg_ctx;
  undefined2 data_seg;
  undefined4 packed_dword;
  undefined1 temp_buf [8];
  int frame_base;
  
  seg_ctx = 0x25e7;
  frame_base = stack_parent_bp + 1;
  if (stream_fp._2_2_ == 0 && (int)stream_fp == 0) {
    ret_status = 0xffff;
  }
  else {
    ret_status = 0;
    if ((*(uint *)((int)stream_fp + 10) & 0x83) != 0) {
      if ((*(uint *)((int)stream_fp + 10) & 4) == 0) {
        ret_status = crt_fflush(0x25e7,(int)stream_fp,stream_fp._2_2_);
      }
      seg_ctx = 0x27b0;
      free_status = mission_files_0142(0x25e7,*(undefined2 *)((int)stream_fp + 0xc));
      ret_status = ret_status | free_status;
    }
    tmp_file_idx = *(int *)((((int)stream_fp + 0x3f9a) / 0x10) * 2 + -0x255e);
    if (tmp_file_idx != 0) {
      packed_dword = modem_0002(seg_ctx,tmp_file_idx,temp_buf);
      seg_ctx = 0x27b0;
      mission_files_015a(0x2e79,packed_dword);
    }
    *(undefined2 *)((((int)stream_fp + 0x3f9a) / 0x10) * 2 + -0x255e) = 0;
    digi_sound_010d(seg_ctx,(int)stream_fp,stream_fp._2_2_);
    sb_driver_0002(0x2896,(int)stream_fp,stream_fp._2_2_,0,0x10);
  }
  return ret_status;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Closes an open standard I/O stream (fclose, near variant).
 *
 * Near-callable entry point for crt_fclose.
 *
 * @param caller_cs Calling code segment context.
 * @param stream_fp Far pointer to FILE stream control structure.
 * @return uint 0 on successful close, or 0xFFFF (EOF) on failure.
 *
 * Address: 25e7:0007 (near)
 */
// Function: crt_fclose_near (airfields_0007 at 25e7:0007)

uint crt_fclose_near(undefined2 caller_cs,undefined4 stream_fp)

{
  int tmp_file_idx;
  uint free_status;
  uint ret_status;
  undefined2 seg_ctx;
  undefined2 data_seg;
  undefined4 packed_dword;
  undefined1 temp_buf [8];
  
  seg_ctx = 0x25e7;
  if (stream_fp._2_2_ == 0 && (int)stream_fp == 0) {
    ret_status = 0xffff;
  }
  else {
    ret_status = 0;
    if ((*(uint *)((int)stream_fp + 10) & 0x83) != 0) {
      if ((*(uint *)((int)stream_fp + 10) & 4) == 0) {
        ret_status = crt_fflush(0x25e7,(int)stream_fp,stream_fp._2_2_);
      }
      seg_ctx = 0x27b0;
      free_status = mission_files_0142(0x25e7,*(undefined2 *)((int)stream_fp + 0xc));
      ret_status = ret_status | free_status;
    }
    tmp_file_idx = *(int *)((((int)stream_fp + 0x3f9a) / 0x10) * 2 + -0x255e);
    if (tmp_file_idx != 0) {
      packed_dword = modem_0002(seg_ctx,tmp_file_idx,temp_buf);
      seg_ctx = 0x27b0;
      mission_files_015a(0x2e79,packed_dword);
    }
    *(undefined2 *)((((int)stream_fp + 0x3f9a) / 0x10) * 2 + -0x255e) = 0;
    digi_sound_010d(seg_ctx,(int)stream_fp,stream_fp._2_2_);
    sb_driver_0002(0x2896,(int)stream_fp,stream_fp._2_2_,0,0x10);
  }
  return ret_status;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Opens a file stream with mode string (fopen).
 *
 * Scans the global stdio FILE structure table (g_stdio_file_table, 32 entries)
 * for an available slot with _flag == 0. If all slots are in use, sets errno
 * (g_dos_errno) to EMFILE (4) and returns NULL. Otherwise, invokes crt_fopen_core
 * to parse access mode and open the underlying OS file handle.
 *
 * Address: 25e7:00c4 (far)
 */
// Function: crt_fopen (airfields_00c4 at 25e7:00c4)

void crt_fopen(void)

{
  byte *p_file_slot;
  undefined2 data_seg;
  
  p_file_slot = (byte *)0xc070;
  while( true ) {
    if ((byte *)0xc26f < p_file_slot) {
      g_dos_errno = 4;
      return;
    }
    if ((*p_file_slot & 0x83) == 0) break;
    p_file_slot = p_file_slot + 0x10;
  }
  crt_fopen_core(0x25e7,p_file_slot + -10);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Opens a file stream with mode string (fopen, near variant).
 *
 * Near-callable entry point for crt_fopen.
 *
 * Address: 25e7:00c5 (near)
 */
// Function: crt_fopen_near (airfields_00c5 at 25e7:00c5)

void crt_fopen_near(void)

{
  byte *p_file_slot;
  undefined2 data_seg;
  
  p_file_slot = (byte *)0xc070;
  while( true ) {
    if ((byte *)0xc26f < p_file_slot) {
      g_dos_errno = 4;
      return;
    }
    if ((*p_file_slot & 0x83) == 0) break;
    p_file_slot = p_file_slot + 0x10;
  }
  crt_fopen_core(0x25e7,p_file_slot + -10);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Terminates the program with exit status code (exit).
 *
 * Invokes all registered atexit callbacks in LIFO order (g_atexit_table_ptr),
 * flushes all open stdio streams via dos_io_0058, invokes CRT custom exit routine
 * if registered (g_exit_hook_offset/segment) or termination handler (g_crt_term_handler),
 * and finally executes MS-DOS process termination with return code via _exit (dos_io_0013).
 *
 * @param caller_cs Calling code segment context.
 * @param exit_status Program termination status code.
 *
 * Address: 25e7:0110 (far)
 */
// Function: crt_exit (airfields_0110 at 25e7:0110)

void crt_exit(undefined2 caller_cs,undefined2 exit_status)

{
  int callback_seg;
  code *pfn_atexit_handler;
  int stack_parent_bp;
  undefined2 target_seg;
  undefined2 data_seg;
  int callback_args [3];
  int frame_base;
  
  frame_base = stack_parent_bp + 1;
  if (g_atexit_table_ptr != 0) {
    while( true ) {
      callback_seg = ((int *)g_atexit_table_ptr)[1];
      pfn_atexit_handler = (code *)*(int *)g_atexit_table_ptr;
      if (callback_seg == 0 && pfn_atexit_handler == (code *)0x0) break;
      callback_args[0] = callback_seg;
      (*pfn_atexit_handler)(0x25e7);
      g_atexit_table_ptr = g_atexit_table_ptr + -4;
    }
  }
  if (g_exit_hook_segment == 0 && g_exit_hook_offset == 0) {
    target_seg = 0x25b0;
    dos_io_0058(0x25e7);
    if (g_crt_term_handler != 0) {
      target_seg = 0x2000;
      (*(code *)g_crt_term_handler)();
    }
    dos_io_0013(target_seg,exit_status);
  }
  else {
    (*(code *)g_exit_hook_offset)(0x25e7,exit_status);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Terminates the program with exit status code (exit, near variant).
 *
 * Near-callable entry point for crt_exit.
 *
 * @param caller_cs Calling code segment context.
 * @param exit_status Program termination status code.
 *
 * Address: 25e7:0111 (near)
 */
// Function: crt_exit_near (airfields_0111 at 25e7:0111)

void crt_exit_near(undefined2 caller_cs,undefined2 exit_status)

{
  int callback_seg;
  code *pfn_atexit_handler;
  undefined2 target_seg;
  undefined2 data_seg;
  int callback_args [3];
  
  if (g_atexit_table_ptr != 0) {
    while( true ) {
      callback_seg = ((int *)g_atexit_table_ptr)[1];
      pfn_atexit_handler = (code *)*(int *)g_atexit_table_ptr;
      if (callback_seg == 0 && pfn_atexit_handler == (code *)0x0) break;
      callback_args[0] = callback_seg;
      (*pfn_atexit_handler)(0x25e7);
      g_atexit_table_ptr = g_atexit_table_ptr + -4;
    }
  }
  if (g_exit_hook_segment == 0 && g_exit_hook_offset == 0) {
    target_seg = 0x25b0;
    dos_io_0058(0x25e7);
    if (g_crt_term_handler != 0) {
      target_seg = 0x2000;
      (*(code *)g_crt_term_handler)();
    }
    dos_io_0013(target_seg,exit_status);
  }
  else {
    (*(code *)g_exit_hook_offset)(0x25e7,exit_status);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Sets maximum process file handle allocation limit.
 *
 * Invokes MS-DOS INT 21h AH=67h via mission_files_0171 to configure the process
 * file handle table capacity to 32 (0x20) handles.
 *
 * Address: 25e7:0192 (far)
 */
// Function: crt_set_max_file_handles (airfields_0192 at 25e7:0192)

void crt_set_max_file_handles(void)

{
  int stack_parent_bp;
  
  mission_files_0171(0x25e7,0x20,stack_parent_bp + 1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Sets maximum process file handle allocation limit (near variant).
 *
 * Near-callable entry point for crt_set_max_file_handles.
 *
 * Address: 25e7:0193 (near)
 */
// Function: crt_set_max_file_handles_near (airfields_0193 at 25e7:0193)

void crt_set_max_file_handles_near(void)

{
  mission_files_0171(0x25e7,0x20);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Flushes buffered data to file stream (fflush).
 *
 * If stream pointer is NULL, flushes all open streams via crt_flushall.
 * Otherwise, checks if stream is open for write (_IOREAD|_IOWRT) and contains
 * unflushed data. Writes buffer content to disk via _write (mission_files_000c),
 * clears write buffer position, and returns 0 on success or EOF on error.
 *
 * @param caller_cs Calling code segment context.
 * @param stream_fp Pointer to FILE stream structure.
 * @return undefined2 0 on successful flush, or 0xFFFF (EOF) on error.
 *
 * Address: 25e7:01a4 (far)
 */
// Function: crt_fflush (airfields_01a4 at 25e7:01a4)

undefined2 crt_fflush(undefined2 caller_cs,int *stream_fp)

{
  int bytes_to_write;
  int bytes_written;
  undefined2 flush_status;
  
  flush_status = 0;
  if (stream_fp._2_2_ == 0 && (int *)stream_fp == (int *)0x0) {
    bytes_to_write = crt_flushall(0x25e7);
    if (-1 < bytes_to_write) {
      flush_status = 0;
    }
  }
  else {
    if (((*(byte *)((int *)stream_fp + 5) & 0x26) == 2) &&
       (((int *)stream_fp)[4] != 0 || ((int *)stream_fp)[3] != 0)) {
      bytes_to_write = *stream_fp - ((int *)stream_fp)[3];
      if (bytes_to_write != 0) {
        bytes_written = mission_files_000c(0x25e7,((int *)stream_fp)[6],((int *)stream_fp)[3],((int *)stream_fp)[4],
                              bytes_to_write);
        if (bytes_written != bytes_to_write) {
          *(byte *)((int *)stream_fp + 5) = *(byte *)((int *)stream_fp + 5) | 0x20;
        }
      }
      ((int *)stream_fp)[2] = ((int *)stream_fp)[7];
      bytes_to_write = ((int *)stream_fp)[3];
      ((int *)stream_fp)[1] = ((int *)stream_fp)[4];
      *stream_fp = bytes_to_write;
    }
    else {
      ((int *)stream_fp)[2] = 0;
    }
    if ((*(byte *)((int *)stream_fp + 5) & 0x20) == 0) {
      flush_status = 0;
    }
    else {
      flush_status = 0xffff;
    }
  }
  return flush_status;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Flushes buffered data to file stream (fflush, near variant).
 *
 * Near-callable entry point for crt_fflush.
 *
 * @param caller_cs Calling code segment context.
 * @param stream_fp Pointer to FILE stream structure.
 * @return undefined2 0 on successful flush, or 0xFFFF (EOF) on error.
 *
 * Address: 25e7:01a5 (near)
 */
// Function: crt_fflush_near (airfields_01a5 at 25e7:01a5)

undefined2 crt_fflush_near(undefined2 caller_cs,int *stream_fp)

{
  int bytes_to_write;
  int bytes_written;
  undefined2 flush_status;
  
  flush_status = 0;
  if (stream_fp._2_2_ == 0 && (int *)stream_fp == (int *)0x0) {
    bytes_to_write = crt_flushall(0x25e7);
    if (-1 < bytes_to_write) {
      flush_status = 0;
    }
  }
  else {
    if (((*(byte *)((int *)stream_fp + 5) & 0x26) == 2) &&
       (((int *)stream_fp)[4] != 0 || ((int *)stream_fp)[3] != 0)) {
      bytes_to_write = *stream_fp - ((int *)stream_fp)[3];
      if (bytes_to_write != 0) {
        bytes_written = mission_files_000c(0x25e7,((int *)stream_fp)[6],((int *)stream_fp)[3],((int *)stream_fp)[4],
                              bytes_to_write);
        if (bytes_written != bytes_to_write) {
          *(byte *)((int *)stream_fp + 5) = *(byte *)((int *)stream_fp + 5) | 0x20;
        }
      }
      ((int *)stream_fp)[2] = ((int *)stream_fp)[7];
      bytes_to_write = ((int *)stream_fp)[3];
      ((int *)stream_fp)[1] = ((int *)stream_fp)[4];
      *stream_fp = bytes_to_write;
    }
    else {
      ((int *)stream_fp)[2] = 0;
    }
    if ((*(byte *)((int *)stream_fp + 5) & 0x20) == 0) {
      flush_status = 0;
    }
    else {
      flush_status = 0xffff;
    }
  }
  return flush_status;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Core stream opener and mode parser implementation (_fdopen/fopen core).
 *
 * Parses access mode characters: 'r' (read), 'w' (write/truncate), 'a' (append),
 * '+' (read/write update), 'b' (binary translation mode). Invokes low-level OS
 * open/create syscalls (mission_files_004d), configures FILE structure fields,
 * buffer boundaries, flags, and seek position.
 *
 * @param caller_cs Calling code segment context.
 * @param p_file_entry Pointer to FILE stream structure to initialize.
 * @param mode_str File access mode string ("r", "w", "rb", "w+b", etc.).
 * @param filename File path string to open.
 * @return undefined2* Pointer to opened FILE structure, or NULL on error.
 *
 * Address: 25e7:023e (far)
 */
// Function: crt_fopen_core (airfields_023e at 25e7:023e)

undefined2 * crt_fopen_core(undefined2 caller_cs,undefined2 *p_file_entry,char *mode_str,char *filename)

{
  char mode_char;
  bool is_append_mode;
  char *p_mode_scan;
  int file_desc;
  uint open_flags;
  undefined2 seg_ctx;
  long seek_pos;
  
  p_mode_scan = mode_str;
  seg_ctx = 0x25e7;
  if (filename._2_2_ == 0 && (char *)filename == (char *)0x0) {
    return (undefined2 *)0x0;
  }
  if (p_file_entry._2_2_ == 0 && (undefined2 *)p_file_entry == (undefined2 *)0x0) {
    return (undefined2 *)0x0;
  }
  if (*filename == '\0') {
    return (undefined2 *)0x0;
  }
  open_flags = 0x100;
  is_append_mode = false;
  mode_str = (char *)CONCAT22(mode_str._2_2_,(char *)mode_str + 1);
  mode_char = *p_mode_scan;
  if (mode_char == 'r') {
    open_flags = 0x101;
  }
  else {
    if (mode_char == 'a') {
      is_append_mode = true;
      open_flags = 0x300;
    }
    else if (mode_char != 'w') {
      return (undefined2 *)0x0;
    }
    open_flags = open_flags | 2;
  }
  do {
    if (*mode_str == '+') {
      open_flags = open_flags | 0x80;
    }
    else {
      if (*mode_str != 'b') break;
      open_flags = open_flags & 0xfeff;
    }
    mode_str = (char *)CONCAT22(mode_str._2_2_,(char *)mode_str + 1);
  } while( true );
  if ((open_flags & 0x80) == 0) {
    if ((open_flags & 2) == 0) {
      file_desc = mission_files_004d(0x25e7,(char *)filename,filename._2_2_,0);
      goto LAB_25e7_0375;
    }
    if (is_append_mode) {
      seg_ctx = 0x27b0;
      file_desc = mission_files_004d(0x25e7,(char *)filename,filename._2_2_,1);
      if (file_desc != -1) goto LAB_25e7_0326;
    }
  }
  else if (((open_flags & 2) == 0) || (is_append_mode)) {
    seg_ctx = 0x27b0;
    file_desc = mission_files_004d(0x25e7,(char *)filename,filename._2_2_,2);
    if (file_desc != -1) {
      if (!is_append_mode) goto LAB_25e7_0375;
LAB_25e7_0326:
      seek_pos = mission_files_0193(0x27b0,file_desc,0,0,2);
      if (seek_pos == -1) {
        mission_files_0142(0x27b0,file_desc);
        return (undefined2 *)0x0;
      }
      goto LAB_25e7_0375;
    }
    if ((open_flags & 2) == 0) goto LAB_25e7_0375;
  }
  file_desc = mission_files_011b(seg_ctx,(char *)filename,filename._2_2_,0x180);
LAB_25e7_0375:
  ((undefined2 *)p_file_entry)[6] = file_desc;
  if (file_desc == -1) {
    return (undefined2 *)0x0;
  }
  if ((open_flags & 0x80) != 0) {
    open_flags = open_flags & 0xfffc;
  }
  ((undefined2 *)p_file_entry)[5] = open_flags;
  ((undefined2 *)p_file_entry)[2] = 0;
  ((undefined2 *)p_file_entry)[4] = 0;
  ((undefined2 *)p_file_entry)[3] = 0;
  ((undefined2 *)p_file_entry)[1] = 0;
  *p_file_entry = 0;
  return p_file_entry;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Core stream opener and mode parser implementation (near variant).
 *
 * Near-callable entry point for crt_fopen_core.
 *
 * @param caller_cs Calling code segment context.
 * @param p_file_entry Pointer to FILE stream structure to initialize.
 * @param mode_str File access mode string.
 * @param filename File path string to open.
 * @return undefined2* Pointer to opened FILE structure, or NULL on error.
 *
 * Address: 25e7:023f (near)
 */
// Function: crt_fopen_core_near (airfields_023f at 25e7:023f)

undefined2 * crt_fopen_core_near(undefined2 caller_cs,undefined2 *p_file_entry,char *mode_str,char *filename)

{
  char mode_char;
  bool is_append_mode;
  char *p_mode_scan;
  int file_desc;
  uint open_flags;
  undefined2 seg_ctx;
  long seek_pos;
  
  p_mode_scan = mode_str;
  seg_ctx = 0x25e7;
  if (filename._2_2_ == 0 && (char *)filename == (char *)0x0) {
    return (undefined2 *)0x0;
  }
  if (p_file_entry._2_2_ == 0 && (undefined2 *)p_file_entry == (undefined2 *)0x0) {
    return (undefined2 *)0x0;
  }
  if (*filename == '\0') {
    return (undefined2 *)0x0;
  }
  open_flags = 0x100;
  is_append_mode = false;
  mode_str = (char *)CONCAT22(mode_str._2_2_,(char *)mode_str + 1);
  mode_char = *p_mode_scan;
  if (mode_char == 'r') {
    open_flags = 0x101;
  }
  else {
    if (mode_char == 'a') {
      is_append_mode = true;
      open_flags = 0x300;
    }
    else if (mode_char != 'w') {
      return (undefined2 *)0x0;
    }
    open_flags = open_flags | 2;
  }
  do {
    if (*mode_str == '+') {
      open_flags = open_flags | 0x80;
    }
    else {
      if (*mode_str != 'b') break;
      open_flags = open_flags & 0xfeff;
    }
    mode_str = (char *)CONCAT22(mode_str._2_2_,(char *)mode_str + 1);
  } while( true );
  if ((open_flags & 0x80) == 0) {
    if ((open_flags & 2) == 0) {
      file_desc = mission_files_004d(0x25e7,(char *)filename,filename._2_2_,0);
      goto LAB_25e7_0375;
    }
    if (is_append_mode) {
      seg_ctx = 0x27b0;
      file_desc = mission_files_004d(0x25e7,(char *)filename,filename._2_2_,1);
      if (file_desc != -1) goto LAB_25e7_0326;
    }
  }
  else if (((open_flags & 2) == 0) || (is_append_mode)) {
    seg_ctx = 0x27b0;
    file_desc = mission_files_004d(0x25e7,(char *)filename,filename._2_2_,2);
    if (file_desc != -1) {
      if (!is_append_mode) goto LAB_25e7_0375;
LAB_25e7_0326:
      seek_pos = mission_files_0193(0x27b0,file_desc,0,0,2);
      if (seek_pos == -1) {
        mission_files_0142(0x27b0,file_desc);
        return (undefined2 *)0x0;
      }
      goto LAB_25e7_0375;
    }
    if ((open_flags & 2) == 0) goto LAB_25e7_0375;
  }
  file_desc = mission_files_011b(seg_ctx,(char *)filename,filename._2_2_,0x180);
LAB_25e7_0375:
  ((undefined2 *)p_file_entry)[6] = file_desc;
  if (file_desc == -1) {
    return (undefined2 *)0x0;
  }
  if ((open_flags & 0x80) != 0) {
    open_flags = open_flags & 0xfffc;
  }
  ((undefined2 *)p_file_entry)[5] = open_flags;
  ((undefined2 *)p_file_entry)[2] = 0;
  ((undefined2 *)p_file_entry)[4] = 0;
  ((undefined2 *)p_file_entry)[3] = 0;
  ((undefined2 *)p_file_entry)[1] = 0;
  *p_file_entry = 0;
  return p_file_entry;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Flushes all open standard I/O streams (flushall).
 *
 * Iterates through all 32 entries in g_stdio_file_table. For each stream with
 * active read/write flags, invokes crt_fflush to commit buffered data to disk.
 * Returns the total number of flushed open streams.
 *
 * @return int Total number of active streams flushed.
 *
 * Address: 25e7:03b6 (far)
 */
// Function: crt_flushall (airfields_03b6 at 25e7:03b6)

int crt_flushall(void)

{
  uint file_table_slot;
  int flushed_count;
  undefined2 data_seg;
  
  flushed_count = 0;
  for (file_table_slot = 0xc066; file_table_slot < 0xc266; file_table_slot = file_table_slot + 0x10) {
    if ((*(byte *)(file_table_slot + 10) & 0x83) != 0) {
      crt_fflush(0x25e7,file_table_slot);
      flushed_count = flushed_count + 1;
    }
  }
  return flushed_count;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Flushes all open standard I/O streams (flushall, near variant).
 *
 * Near-callable entry point for crt_flushall.
 *
 * @return int Total number of active streams flushed.
 *
 * Address: 25e7:03b7 (near)
 */
// Function: crt_flushall_near (airfields_03b7 at 25e7:03b7)

int crt_flushall_near(void)

{
  uint file_table_slot;
  int flushed_count;
  undefined2 data_seg;
  
  flushed_count = 0;
  for (file_table_slot = 0xc066; file_table_slot < 0xc266; file_table_slot = file_table_slot + 0x10) {
    if ((*(byte *)(file_table_slot + 10) & 0x83) != 0) {
      crt_fflush(0x25e7,file_table_slot);
      flushed_count = flushed_count + 1;
    }
  }
  return flushed_count;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Transforms and renders airbase runway vector line graphics on tactical map.
 *
 * Iterates through all active airbase runways (iRam0002fe12). Transforms world-space
 * runway coordinates to screen viewport coordinates using map zoom scale (g_map_zoom_scale)
 * and screen offsets (g_map_viewport_screen_x, g_map_viewport_screen_y). Sets runway line
 * draw color to 13 (light magenta) and renders runway vectors via 2D line drawing engine.
 *
 * Address: 7000:5f90 (far)
 */
// Function: airbase_render_runway_lines (airbase_support_5f90 at 7000:5f90)

void airbase_render_runway_lines(void)

{
  int screen_origin_x;
  int screen_origin_y;
  code *pfn_draw_line;
  int zoom_hi;
  int zoom_factor;
  undefined2 code_seg;
  undefined2 data_seg;
  long start_x;
  long start_y;
  long end_x;
  long end_y;
  int runway_idx;
  
  for (runway_idx = 0; runway_idx < iRam0002fe12; runway_idx = runway_idx + 2) {
    zoom_factor = g_map_zoom_scale;
    zoom_hi = zoom_factor >> 0xf;
    start_x = ui_controls_0f78(code_seg);
    screen_origin_x = g_map_viewport_screen_x;
    start_x = start_x + screen_origin_x;
    start_y = ui_controls_0f78(0x180f);
    screen_origin_y = g_map_viewport_screen_y;
    start_y = start_y + screen_origin_y;
    end_x = ui_controls_0f78(0x180f);
    end_x = end_x + screen_origin_x;
    end_y = ui_controls_0f78(0x180f);
    end_y = end_y + screen_origin_y;
    func_0x0000aa4e(0x180f,0xd);
    func_0x00014b08(0x9e3,(int)start_x,(int)start_y,(int)end_x,(int)end_y);
    code_seg = 0x9e3;
    func_0x0000aa4e(0x14b0,0xd);
    pfn_draw_line = (code *)swi(0x3f);
    (*pfn_draw_line)((int)((ulong)start_x >> 0x10),start_y,end_x,end_y,start_x + CONCAT22(zoom_hi,zoom_factor),start_y,0);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Transforms and renders airbase runway vector line graphics (near variant).
 *
 * Near-callable entry point for airbase_render_runway_lines.
 *
 * Address: 7000:5f91 (near)
 */
// Function: airbase_render_runway_lines_near (airbase_support_5f91 at 7000:5f91)

void airbase_render_runway_lines_near(void)

{
  int screen_origin_x;
  int screen_origin_y;
  code *pfn_draw_line;
  int zoom_hi;
  int zoom_factor;
  undefined2 code_seg;
  undefined2 data_seg;
  long start_x;
  long start_y;
  long end_x;
  long end_y;
  int runway_idx;
  
  for (runway_idx = 0; runway_idx < iRam0002fe12; runway_idx = runway_idx + 2) {
    zoom_factor = g_map_zoom_scale;
    zoom_hi = zoom_factor >> 0xf;
    start_x = ui_controls_0f78(code_seg);
    screen_origin_x = g_map_viewport_screen_x;
    start_x = start_x + screen_origin_x;
    start_y = ui_controls_0f78(0x180f);
    screen_origin_y = g_map_viewport_screen_y;
    start_y = start_y + screen_origin_y;
    end_x = ui_controls_0f78(0x180f);
    end_x = end_x + screen_origin_x;
    end_y = ui_controls_0f78(0x180f);
    end_y = end_y + screen_origin_y;
    func_0x0000aa4e(0x180f,0xd);
    func_0x00014b08(0x9e3,(int)start_x,(int)start_y,(int)end_x,(int)end_y);
    code_seg = 0x9e3;
    func_0x0000aa4e(0x14b0,0xd);
    pfn_draw_line = (code *)swi(0x3f);
    (*pfn_draw_line)((int)((ulong)start_x >> 0x10),start_y,end_x,end_y,start_x + CONCAT22(zoom_hi,zoom_factor),start_y,0);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Transforms and renders airbase taxiway and revetment lines on tactical map.
 *
 * Iterates through active taxiway and dispersal elements (iRam0002fe06). Transforms
 * coordinates to screen space with map zoom scale, sets line color to 8 (dark gray),
 * and draws taxiway vectors.
 *
 * Address: 7000:6116 (far)
 */
// Function: airbase_render_taxiway_lines (airbase_support_6116 at 7000:6116)

void airbase_render_taxiway_lines(void)

{
  int screen_origin_x;
  int screen_origin_y;
  code *pfn_draw_line;
  int zoom_hi;
  int zoom_factor;
  undefined2 code_seg;
  undefined2 data_seg;
  long start_x;
  long start_y;
  long end_x;
  long end_y;
  int taxiway_idx;
  
  for (taxiway_idx = 2; taxiway_idx < iRam0002fe06; taxiway_idx = taxiway_idx + 2) {
    zoom_factor = g_map_zoom_scale;
    zoom_hi = zoom_factor >> 0xf;
    start_x = ui_controls_0f78(code_seg);
    screen_origin_x = g_map_viewport_screen_x;
    start_x = start_x + screen_origin_x;
    start_y = ui_controls_0f78(0x180f);
    screen_origin_y = g_map_viewport_screen_y;
    start_y = start_y + screen_origin_y;
    end_x = ui_controls_0f78(0x180f);
    end_x = end_x + screen_origin_x;
    end_y = ui_controls_0f78(0x180f);
    end_y = end_y + screen_origin_y;
    func_0x0000aa4e(0x180f,8);
    func_0x00014b08(0x9e3,(int)start_x,(int)start_y,(int)end_x,(int)end_y);
    code_seg = 0x9e3;
    func_0x0000aa4e(0x14b0,8);
    pfn_draw_line = (code *)swi(0x3f);
    (*pfn_draw_line)((int)((ulong)start_x >> 0x10),start_y,end_x,end_y,start_x + CONCAT22(zoom_hi,zoom_factor),start_y,1);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Transforms and renders airbase taxiway and revetment lines (near variant).
 *
 * Near-callable entry point for airbase_render_taxiway_lines.
 *
 * Address: 7000:6117 (near)
 */
// Function: airbase_render_taxiway_lines_near (airbase_support_6117 at 7000:6117)

void airbase_render_taxiway_lines_near(void)

{
  int screen_origin_x;
  int screen_origin_y;
  code *pfn_draw_line;
  int zoom_hi;
  int zoom_factor;
  undefined2 code_seg;
  undefined2 data_seg;
  long start_x;
  long start_y;
  long end_x;
  long end_y;
  int taxiway_idx;
  
  for (taxiway_idx = 2; taxiway_idx < iRam0002fe06; taxiway_idx = taxiway_idx + 2) {
    zoom_factor = g_map_zoom_scale;
    zoom_hi = zoom_factor >> 0xf;
    start_x = ui_controls_0f78(code_seg);
    screen_origin_x = g_map_viewport_screen_x;
    start_x = start_x + screen_origin_x;
    start_y = ui_controls_0f78(0x180f);
    screen_origin_y = g_map_viewport_screen_y;
    start_y = start_y + screen_origin_y;
    end_x = ui_controls_0f78(0x180f);
    end_x = end_x + screen_origin_x;
    end_y = ui_controls_0f78(0x180f);
    end_y = end_y + screen_origin_y;
    func_0x0000aa4e(0x180f,8);
    func_0x00014b08(0x9e3,(int)start_x,(int)start_y,(int)end_x,(int)end_y);
    code_seg = 0x9e3;
    func_0x0000aa4e(0x14b0,8);
    pfn_draw_line = (code *)swi(0x3f);
    (*pfn_draw_line)((int)((ulong)start_x >> 0x10),start_y,end_x,end_y,start_x + CONCAT22(zoom_hi,zoom_factor),start_y,1);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Sets up ILS runway approach waypoints, pattern altitudes, and parking slots.
 *
 * Evaluates active airfield configuration (iRam0001ff10). Calculates instrument approach
 * headings (runway angle), pattern altitudes (4000/6000 ft), approach slot coordinates,
 * dispersal revetment coordinates, and links waypoints to aircraft flight packages.
 *
 * @param caller_cs Calling code segment context.
 * @param airbase_id Identifier of target airbase.
 * @param flight_package_id Target flight package / squadron assignment ID.
 * @return uint Status code (1 on success).
 *
 * Address: 7000:629d (far)
 */
// Function: airbase_setup_approach_waypoints (airbase_support_629d at 7000:629d)

uint airbase_setup_approach_waypoints(undefined2 caller_cs,uint airbase_id,uint flight_package_id)

{
  int *p_waypoint_ptr;
  char slot_status;
  int *p_route_item;
  code *pfn_calc_proc;
  undefined2 *p_heading_val;
  int turn_radius;
  int ils_glide_alt;
  int waypoint_y;
  int waypoint_x;
  int pattern_offset;
  int approach_alt;
  int runway_heading_type;
  int slot_base_offset;
  undefined2 calc_seg;
  uint calc_res;
  int *p_approach_ptr;
  int stack_parent_bp;
  int *p_src_coord;
  undefined2 *p_dest_rec;
  undefined2 *p_dest_attr;
  undefined2 stack_seg;
  undefined2 data_seg;
  bool has_active_slot;
  undefined4 packed_dword;
  int slot_num;
  int ils_marker_x;
  int ils_marker_y;
  int ils_marker_alt;
  int ils_marker_heading;
  uint airbase_slot_idx;
  int runway_coord_x;
  int runway_coord_y;
  int runway_length;
  int slot_offset_x;
  int slot_offset_y;
  undefined2 runway_heading_angle;
  int loop_col;
  int loop_row;
  int slot_counter;
  uint temp_flag_a;
  uint temp_flag_b;
  int temp_coord;
  uint temp_seg;
  uint approach_slot_table [5];
  int rec_seg;
  uint record_seg;
  int slot_record_offset;
  int *local_int_buf_12 [3];
  int ctx_seg;
  byte *p_slot_flags;
  uint slot_seg;
  byte *p_airbase_flags;
  uint airbase_seg;
  int frame_base;
  
  frame_base = stack_parent_bp + 1;
  if (iRam0001ff08 == 0) {
    return 1;
  }
  airbase_slot_idx = 0;
  p_dest_attr = p_dest_rec;
  do {
    if (iRam0002fe06 <= (int)airbase_slot_idx) {
      slot_num = 6;
      calc_seg = 0x200e;
      runway_heading_type = *(int *)(iRam0001ff10 * 0x74 + 0x22);
      if (runway_heading_type == 0) {
        slot_offset_x = 0;
        slot_offset_y = 0xf00;
        runway_heading_angle = 0x100;
      }
      else if (runway_heading_type == 1) {
        slot_offset_x = 0xf00;
        slot_offset_y = 0;
        runway_heading_angle = 0x80;
      }
      airbase_slot_idx = 0;
      while( true ) {
        runway_heading_type = 0x24bd;
        if (iRam0002fe06 <= (int)airbase_slot_idx) {
          return 1;
        }
        calc_res = slot_num - 6;
        if (calc_res < 6) break;
        runway_heading_type = slot_num * 0x18;
        *(undefined1 *)(runway_heading_type + -0x4647) = 6;
        rec_seg = 0x24bd;
        *(undefined2 *)(runway_heading_type + -0x4642) = *(undefined2 *)(iRam0001ff10 * 0x74 + 8);
        *(undefined2 *)(runway_heading_type + -0x4640) = *(undefined2 *)(iRam0001ff10 * 0x74 + 10);
        *(int *)(runway_heading_type + -0x463e) = *(int *)(iRam0001ff10 * 0x74 + 0xc) + slot_offset_x;
        *(int *)(runway_heading_type + -0x463c) = *(int *)(iRam0001ff10 * 0x74 + 0xe) + slot_offset_y;
        approach_alt = slot_num * 0x80 + 1000;
        *(int *)(runway_heading_type + -0x4638) = approach_alt >> 0xf;
        *(int *)(runway_heading_type + -0x463a) = approach_alt;
        *(undefined2 *)(runway_heading_type + -0x4636) = runway_heading_angle;
        if (slot_offset_x == 0) {
          slot_offset_y = slot_offset_y + 0x200;
        }
        else {
          slot_offset_x = slot_offset_x + 0x200;
        }
        runway_heading_type = slot_num * 0x10;
        *(undefined2 *)(runway_heading_type + -0x4258) = 2;
        *(undefined1 *)(runway_heading_type + -0x4256) = 1;
        *(undefined1 *)(runway_heading_type + -0x424f) = 0xff;
        *(undefined2 *)(runway_heading_type + -0x4252) = 0;
        approach_alt = slot_num * 0x100;
        slot_record_offset = approach_alt + -0x3fb8;
        *(undefined2 *)(approach_alt + -0x3fb6) = *(undefined2 *)(iRam0001ff10 * 0x74 + 8);
        record_seg = 0x24bd;
        *(undefined2 *)(approach_alt + -0x3fb4) = *(undefined2 *)(iRam0001ff10 * 0x74 + 10);
        *(undefined2 *)(approach_alt + -0x3fb2) = *(undefined2 *)(iRam0001ff10 * 0x74 + 0xc);
        *(undefined2 *)((undefined1 *)&SUB_0000_c050 + approach_alt) =
             *(undefined2 *)(iRam0001ff10 * 0x74 + 0xe);
        *(undefined2 *)(approach_alt + -0x3fae) = 4000;
        *(undefined2 *)(approach_alt + -0x3fac) = 4000;
        local_int_buf_12[1] = (int *)(approach_alt + -0x3fb7);
        local_int_buf_12[0] = (int *)0x24bd;
        *(byte *)local_int_buf_12[1] = *(byte *)local_int_buf_12[1] & 0x7f | 0x80;
        *(byte *)local_int_buf_12[1] = *(byte *)local_int_buf_12[1] & 0xfe | 1;
        *(undefined1 *)(approach_alt + -0x3faa) = 4;
        runway_heading_type = airbase_slot_idx * 4;
        p_src_coord = (int *)(runway_heading_type + -0xcb8);
        local_int_buf_12[2] = (int *)0x24bd;
        *(int *)(approach_alt + -0x3fa6) = *p_src_coord;
        p_dest_attr = (undefined2 *)(runway_heading_type + -0xca0);
        ctx_seg = 0x24bd;
        *(undefined2 *)(approach_alt + -0x3fa4) = *p_dest_attr;
        calc_res = func_0x00018ce4();
        *(int *)(slot_record_offset + 0x16) = (calc_res & 0x3fff) + 0xe000;
        calc_res = func_0x00018ce4();
        *(int *)(slot_record_offset + 0x18) = (calc_res & 0x3fff) + 0xe000;
        calc_res = func_0x00018ce4();
        *(int *)(slot_record_offset + 0x1a) = (calc_res & 0xff) + 16000;
        *(undefined2 *)(slot_record_offset + 0x1c) = 6000;
        p_slot_flags = (byte *)(slot_record_offset + 0x11);
        slot_seg = record_seg;
        *p_slot_flags = *p_slot_flags & 0x7f | 0x80;
        *p_slot_flags = *p_slot_flags & 0xfe | 1;
        *p_slot_flags = *p_slot_flags & 0xfb | 4;
        *(undefined2 *)(slot_record_offset + 0x22) = *(undefined2 *)(runway_heading_type + -0xcb6);
        *(undefined2 *)(slot_record_offset + 0x24) = *(undefined2 *)(runway_heading_type + -0xc9e);
        calc_res = func_0x00018ce4();
        *(int *)(slot_record_offset + 0x26) = (calc_res & 0x3fff) + 0xe000;
        calc_res = func_0x00018ce4();
        *(int *)(slot_record_offset + 0x28) = (calc_res & 0x3fff) + 0xe000;
        packed_dword = func_0x00018ce4();
        calc_seg = (undefined2)((ulong)packed_dword >> 0x10);
        *(int *)(slot_record_offset + 0x2a) = ((uint)packed_dword & 0xff) + 16000;
        *(undefined2 *)(slot_record_offset + 0x2c) = 6000;
        p_airbase_flags = (byte *)(slot_record_offset + 0x21);
        airbase_seg = record_seg;
        *p_airbase_flags = *p_airbase_flags & 0x7f | 0x80;
        *p_slot_flags = *p_slot_flags & 0xfe | 1;
        temp_flag_b = record_seg;
        *p_airbase_flags = *p_airbase_flags & 0xfd | 2;
        slot_num = slot_num + 1;
        airbase_slot_idx = airbase_slot_idx + 1;
      }
      approach_alt = calc_res * 2;
      has_active_slot = (int)calc_res < 0 != approach_alt < 0;
      switch(calc_res) {
      case 1:
        do {
          if (has_active_slot == approach_alt < 0) {
            if (temp_coord == 0) {
              if (local_int_buf_12[airbase_id] == (int *)0xffff) {
                return 0;
              }
              temp_flag_a = airbase_id;
              p_waypoint_ptr = (int *)(airbase_id * 0x1c + -0x470e);
              *p_waypoint_ptr = *p_waypoint_ptr + 1;
              while( true ) {
                if (temp_flag_a == 0xffff) {
                  return 1;
                }
                if (temp_flag_a == flight_package_id) break;
                temp_flag_a = approach_slot_table[temp_flag_a];
                p_waypoint_ptr = (int *)(temp_flag_a * 0x1c + -0x470e);
                *p_waypoint_ptr = *p_waypoint_ptr + 1;
                if (temp_flag_a == flight_package_id) {
                  return 1;
                }
              }
              return 1;
            }
            temp_coord = 0;
            temp_flag_b = 0;
          }
          else {
            if (local_int_buf_12[airbase_slot_idx] != (int *)0xffff) {
              for (temp_seg = 0; (int)temp_seg < 4; temp_seg = temp_seg + 1) {
                p_approach_ptr = (int *)(temp_flag_b * 0x1c + -0x471e + temp_seg * 2);
                runway_heading_type = *p_approach_ptr;
                if (runway_heading_type != -1) {
                  p_route_item = local_int_buf_12[runway_heading_type];
                  if ((p_route_item == (int *)0xffff) || ((int)local_int_buf_12[temp_flag_b] + 1 < (int)p_route_item))
                  {
                    local_int_buf_12[runway_heading_type] = (int *)((int)local_int_buf_12[temp_flag_b] + 1);
                    approach_slot_table[*p_approach_ptr] = temp_flag_b;
                    temp_coord = temp_coord + 1;
                  }
                }
              }
            }
            temp_flag_b = temp_flag_b + 1;
          }
          has_active_slot = SBORROW2(temp_flag_b,8);
          approach_alt = temp_flag_b - 8;
          airbase_slot_idx = temp_flag_b;
        } while( true );
      case 2:
        uRam00033f58 = airbase_slot_idx;
        uRam00033f5c = func_0x0000f40e();
        func_0x0000f40e();
        uRam00033f60 = func_0x0000f40e();
        uRam00033f68 = func_0x0000f40e();
        uRam00033f64 = func_0x0000f40e();
        uRam00033f6c = func_0x0000f40e();
        func_0x0000f7e2();
        func_0x0000f7e2();
        uRam00033f70 = func_0x0000f40e();
        uRam00033f74 = func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f7e2();
        uRam00033f78 = func_0x0000f40e();
        uRam00033f7c = func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        uRam00033f80 = func_0x0000f40e();
        uRam00033f84 = func_0x0000f40e();
        uRam00033f88 = func_0x0000f40e();
        uRam00033f8c = func_0x0000f40e();
        uRam00033f90 = func_0x0000f40e();
        uRam00033f94 = func_0x0000f40e();
        uRam00033f98 = func_0x0000f40e();
        uRam00033f9c = func_0x0000f40e();
        uRam00033fa0 = func_0x0000f40e();
        uRam00033fa4 = func_0x0000f40e();
        uRam00033fa8 = func_0x0000f40e();
        uRam00033fac = func_0x0000f40e();
        uRam00033fb0 = func_0x0000f40e();
        uRam00033fb4 = func_0x0000f40e();
        uRam00033fb8 = func_0x0000f40e();
        uRam00033fbc = func_0x0000f40e();
        func_0x0000f7e2();
        uRam00033fc0 = func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f7e2();
        uRam00033fc4 = func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        disk_space_check_a50e();
        disk_space_check_a50e();
        func_0x0000f7e2();
        uRam0003404c = func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        for (slot_counter = 0; slot_counter < 4; slot_counter = slot_counter + 1) {
          flightplan_2afe();
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_counter * 4 + -0xb7e) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_counter * 4 + -0xb80) = (int)packed_dword;
        }
        func_0x0000f7e2();
        disk_space_check_d834();
        uRam00034060 = func_0x0000f40e();
        func_0x0000f40e();
        for (slot_counter = 0; slot_counter < 4; slot_counter = slot_counter + 1) {
          flightplan_2afe();
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_counter * 4 + -0xb6a) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_counter * 4 + -0xb6c) = (int)packed_dword;
        }
        func_0x0000f7e2();
        disk_space_check_d924();
        uRam00034074 = func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        for (slot_counter = 0; slot_counter < 4; slot_counter = slot_counter + 1) {
          ctx_seg = slot_counter * 0x1e;
          p_slot_flags = (byte *)(ctx_seg + 0x28);
          packed_dword = func_0x0000f40e();
          slot_seg = slot_counter * 4;
          *(undefined2 *)(slot_seg - 0xb56) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xb58) = (int)packed_dword;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xb46) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xb48) = (int)packed_dword;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xb36) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xb38) = (int)packed_dword;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xb26) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xb28) = (int)packed_dword;
          p_airbase_flags = (byte *)(ctx_seg + 0x2b);
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xb16) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xb18) = (int)packed_dword;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xb06) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xb08) = (int)packed_dword;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xaf6) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xaf8) = (int)packed_dword;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xae6) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xae8) = (int)packed_dword;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xad6) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xad8) = (int)packed_dword;
          calc_res = ctx_seg + 0x2d;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xac6) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xac8) = (int)packed_dword;
          airbase_seg = calc_res;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xab6) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xab8) = (int)packed_dword;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xaa6) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xaa8) = (int)packed_dword;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xa96) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xa98) = (int)packed_dword;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xa86) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xa88) = (int)packed_dword;
        }
        uRam00034158 = func_0x0000f40e();
        uRam0003415c = func_0x0000f40e();
        uRam00034160 = func_0x0000f40e();
        uRam00034164 = func_0x0000f40e();
        uRam00034168 = func_0x0000f40e();
        uRam0003416c = func_0x0000f40e();
        uRam00034170 = func_0x0000f40e();
        runway_heading_type = 1;
        uRam00034174 = func_0x0000f40e();
        func_0x0000f7e2();
        pfn_calc_proc = (code *)swi(0x3f);
        (*pfn_calc_proc)();
        *(char *)(runway_heading_type + 0x24be) = *(char *)(runway_heading_type + 0x24be) + (char)((uint)runway_heading_type >> 8);
        calc_res = disk_space_check_b2f0();
        return calc_res;
      case 3:
        while( true ) {
          if (-1 < runway_heading_type) {
            record_seg = *(uint *)(airbase_slot_idx - 0x358);
            local_int_buf_12[2] = (int *)(record_seg * 0x20);
            approach_slot_table[4] =
                 (int)*(char *)((int)local_int_buf_12[2] + runway_heading_type + -0x47c8) +
                 (uint)*(byte *)((int)local_int_buf_12[2] + runway_heading_type + -0x6610);
            if ((int)approach_slot_table[3] <= (int)approach_slot_table[4]) {
              approach_slot_table[2] = temp_seg;
              approach_slot_table[3] = approach_slot_table[4];
            }
          }
          temp_seg = temp_seg + 1;
          if (0x1f < (int)temp_seg) break;
          runway_heading_type = *(int *)(temp_seg * 2 + -0x418);
          if (-1 < runway_heading_type) {
            record_seg = *(uint *)(temp_seg * 2 + -0x3d8);
            local_int_buf_12[0] = (int *)(record_seg * 0x20);
            approach_slot_table[4] =
                 (int)*(char *)((int)local_int_buf_12[0] + runway_heading_type + -0x47c8) +
                 (uint)*(byte *)((int)local_int_buf_12[0] + runway_heading_type + -0x6610);
            if ((int)approach_slot_table[1] <= (int)approach_slot_table[4]) {
              approach_slot_table[0] = temp_seg;
              approach_slot_table[1] = approach_slot_table[4];
            }
          }
          airbase_slot_idx = temp_seg * 2;
          runway_heading_type = *(int *)(airbase_slot_idx - 0x398);
        }
        rec_seg = runway_heading_type;
        if ((-1 < (int)approach_slot_table[0]) || (-1 < (int)approach_slot_table[2])) {
          if (-1 < (int)approach_slot_table[0]) {
            p_slot_flags = (byte *)(approach_slot_table[0] * 2);
            runway_heading_type = (int)p_dest_attr * 0x13a + 0x7a + flight_package_id * 0x3e;
            *(undefined2 *)(runway_heading_type + 6) = *(undefined2 *)(p_slot_flags + -0x418);
            slot_seg = 0x2091;
            *(undefined2 *)(runway_heading_type + 0xe) = *(undefined2 *)(p_slot_flags + -0x3d8);
            *(undefined2 *)(runway_heading_type + 0x16) = 0;
            *(undefined2 *)(runway_heading_type + 0x1e) = 0;
          }
          if (-1 < (int)approach_slot_table[2]) {
            p_airbase_flags = (byte *)(approach_slot_table[2] * 2);
            runway_heading_type = (int)p_dest_attr * 0x13a + 0x7a + flight_package_id * 0x3e;
            *(undefined2 *)(runway_heading_type + 10) = *(undefined2 *)(p_airbase_flags + -0x398);
            airbase_seg = 0x2091;
            *(undefined2 *)(runway_heading_type + 0x12) = *(undefined2 *)(p_airbase_flags + -0x358);
            *(undefined2 *)(runway_heading_type + 0x1a) = 0;
            *(undefined2 *)(runway_heading_type + 0x22) = 0;
          }
          *(undefined1 *)((int)p_dest_attr * 0x13a + flight_package_id * 0x3e + 0x7e) = 0x7c;
          calc_res = disk_space_check_a779();
        }
        else {
          *(undefined1 *)((int)p_dest_attr * 0x13a + flight_package_id * 0x3e + 0x7e) = 0x7d;
          calc_res = disk_space_check_a779();
        }
        return calc_res;
      case 4:
        do {
          *(undefined1 *)((int)p_dest_rec + airbase_slot_idx + 0x7e) = 0x7d;
          while( true ) {
            runway_heading_type = (int)p_dest_attr * 0x13a + 0x7a + (int)p_airbase_flags * 0x3e;
            *(undefined2 *)(runway_heading_type + 6) = 0xffff;
            *(undefined2 *)(runway_heading_type + 8) = 0xffff;
            *(undefined2 *)(runway_heading_type + 10) = 0xffff;
            *(undefined2 *)(runway_heading_type + 0xc) = 0xffff;
            *(undefined2 *)(runway_heading_type + 0x26) = 0;
            *(undefined2 *)(runway_heading_type + 0x28) = 0;
            *(undefined2 *)(runway_heading_type + 0x2a) = 0;
            *(undefined2 *)(runway_heading_type + 0x2c) = 0;
            p_src_coord = (int *)((int)p_src_coord + 1);
            if (0x12 < (int)p_src_coord) {
              uRam00020982 = 1;
              if ((*(uint *)((int)uRam00033f78 + 0x2c) >> 4 & 1) != 0) {
                func_0x0000f7e2();
                func_0x0000f7e2();
              }
              uRam00020984 = 1;
              if ((*(uint *)((int)uRam00033fc4 + 0x2c) >> 4 & 1) != 0) {
                func_0x0000f7e2();
                func_0x0000f7e2();
              }
              return 1;
            }
            p_heading_val = (undefined2 *)((int)p_src_coord * 6);
            p_dest_attr = (undefined2 *)*p_heading_val;
            p_airbase_flags = (byte *)p_heading_val[1];
            airbase_seg = p_heading_val[2];
            if (g_theater_side_mode != 0) {
              if (p_src_coord == (int *)0x8) {
                airbase_seg = 0x6e;
              }
              else {
                airbase_seg = airbase_seg - 10;
              }
            }
            if (iRam0001ff04 < (int)airbase_seg) break;
            *(undefined1 *)((int)p_dest_attr * 0x13a + (int)p_airbase_flags * 0x3e + 0x7e) = 0x7b;
          }
          p_dest_rec = (undefined2 *)((int)p_airbase_flags * 0x3e);
          airbase_slot_idx = (int)p_dest_attr * 0x13a;
          calc_seg = 0x2091;
        } while( true );
      case 5:
        uRam00034278 = airbase_slot_idx;
        uRam0003427a = calc_seg;
        uRam0003427c = func_0x0000f40e();
        uRam00034280 = func_0x0000f40e();
        uRam00034284 = func_0x0000f40e();
        func_0x0000f40e();
        uRam00034288 = func_0x0000f40e();
        uRam0003428c = func_0x0000f40e();
        uRam00034290 = func_0x0000f40e();
        func_0x0000f40e();
        uRam00034294 = func_0x0000f40e();
        uRam00034298 = func_0x0000f40e();
        uRam0003429c = func_0x0000f40e();
        uRam000342a0 = func_0x0000f40e();
        uRam000342a4 = func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f7e2();
        uRam000342a8 = func_0x0000f40e();
        func_0x0000f40e();
        uRam000342ac = func_0x0000f40e();
        modem_carrier_fdaa();
        pfn_calc_proc = (code *)swi(0x3f);
        calc_res = (*pfn_calc_proc)();
        *(uint *)(&stack0x04c2 + (int)p_dest_attr) =
             *(uint *)(&stack0x04c2 + (int)p_dest_attr) & calc_res & 0xffaf;
        return calc_res & 0xffaf;
      }
      do {
        func_0x00014b08();
        while( true ) {
          while( true ) {
            while( true ) {
              do {
                slot_record_offset = slot_record_offset + 1;
                while (3 < slot_record_offset) {
                  do {
                    record_seg = record_seg + 1;
                    if (0xf < (int)record_seg) {
                      return record_seg;
                    }
                  } while (*(int *)(record_seg * 0x74) == 0);
                  func_0x0000aa4e();
                  slot_record_offset = 0;
                }
                local_int_buf_12[0] = (int *)(record_seg * 0x74);
                local_int_buf_12[1] = (int *)0x200e;
                local_int_buf_12[2] = local_int_buf_12[0] + 0x1d;
                ctx_seg = 0x200e;
              } while ((char)local_int_buf_12[2][slot_record_offset * 7] == '\0');
              if (((slot_record_offset == 3) || ((char)local_int_buf_12[2][(slot_record_offset + 1) * 7] == '\0')) &&
                 (*local_int_buf_12[0] == 1)) {
                func_0x0000aa4e();
              }
              slot_base_offset = record_seg * 0x74 + 0x3a + slot_record_offset * 0xe;
              runway_heading_type = *(int *)(slot_base_offset + 6);
              approach_alt = *(int *)(slot_base_offset + 8);
              approach_slot_table[4] = *(int *)(slot_base_offset + 10);
              rec_seg = *(int *)(slot_base_offset + 0xc);
              if (runway_heading_type != approach_slot_table[4]) break;
              if (approach_alt < rec_seg) {
                func_0x00014074();
                func_0x00014074();
                func_0x00014074();
              }
              else {
                func_0x00014074();
                func_0x00014074();
                func_0x00014074();
              }
            }
            if (approach_alt != rec_seg) break;
            if (runway_heading_type < (int)approach_slot_table[4]) {
              func_0x00013b0f();
              func_0x00013b0f();
              func_0x00013b0f();
            }
            else {
              func_0x00013b0f();
              func_0x00013b0f();
              func_0x00013b0f();
            }
          }
          if ((int)(approach_slot_table[4] - runway_heading_type) < rec_seg - approach_alt) break;
          func_0x00014b08();
          func_0x00014b08();
          p_airbase_flags = (byte *)(approach_slot_table[4] + 1);
          airbase_seg = approach_alt - 1;
          func_0x00014b08();
          func_0x00014b08();
        }
        p_slot_flags = (byte *)(approach_slot_table[4] + -1);
        slot_seg = approach_alt - 1;
        func_0x00014b08();
        func_0x00014b08();
        func_0x00014b08();
      } while( true );
    }
    ils_marker_y = -1000;
    ils_marker_heading = 0;
    runway_heading_type = airbase_slot_idx * 4;
    *(undefined2 *)(runway_heading_type + -0xcb8) = 0xffff;
    temp_coord = 0x24bd;
    *(undefined2 *)(runway_heading_type + -0xca0) = 0xffff;
    temp_seg = 0x24bd;
    *(undefined2 *)(runway_heading_type + -0xcb6) = 0xffff;
    *(undefined2 *)(runway_heading_type + -0xc9e) = 0xffff;
    for (loop_row = 0; loop_row < 0x20; loop_row = loop_row + 1) {
      for (loop_col = 0; loop_col < 0x20; loop_col = loop_col + 1) {
        if (((*(byte *)((int)*(undefined4 *)0xdbc + ils_marker_heading) & 0x80) == 0) &&
           ('\0' < *(char *)(loop_row * 0x20 + -0x47c8 + loop_col))) {
          slot_status = *(char *)(loop_row * 0x20 + -0x47c8 + loop_col);
          runway_heading_type = func_0x0000d020();
          approach_alt = func_0x0000d020();
          slot_base_offset = func_0x0000d020();
          turn_radius = func_0x0000d020();
          ils_glide_alt = func_0x0000d020();
          ils_marker_x = (((((slot_status * -4 - runway_heading_type / 0x200) - approach_alt / 0x200) - slot_base_offset / 0x200) -
                       turn_radius / 0x200) - ils_glide_alt / 0x200) + *(byte *)(ils_marker_heading + -0x6610) / 4;
          runway_heading_type = (int)(uint)*(byte *)(ils_marker_heading + 0x5370) >> 4;
          if (runway_heading_type == 0) {
            ils_marker_x = ils_marker_x + 0x10;
          }
          else {
            ils_marker_x = ils_marker_x + runway_heading_type;
          }
          if (ils_marker_y < ils_marker_x) {
            for (runway_coord_x = 0; runway_coord_x < (int)airbase_slot_idx; runway_coord_x = runway_coord_x + 2) {
              runway_coord_y = *(int *)(runway_coord_x * 4 + -0xcb8) - loop_col;
              runway_length = *(int *)(runway_coord_x * 4 + -0xca0) - loop_row;
              if (runway_coord_y * runway_coord_y + runway_length * runway_length < 0x23) {
                ils_marker_x = 0;
                break;
              }
            }
          }
          if (ils_marker_y < ils_marker_x) {
            *(int *)(airbase_slot_idx * 4 + -0xcb8) = loop_col;
            *(int *)(airbase_slot_idx * 4 + -0xca0) = loop_row;
            runway_heading_type = (airbase_slot_idx + 1) * 4;
            *(int *)(runway_heading_type + -0xcb8) = loop_col;
            *(int *)(runway_heading_type + -0xca0) = loop_row;
            ils_marker_y = ils_marker_x;
          }
        }
        ils_marker_heading = ils_marker_heading + 1;
      }
    }
    approach_alt = airbase_slot_idx * 4;
    calc_seg = *(undefined2 *)(approach_alt + -0xcb8);
    approach_slot_table[1] = 0x24bd;
    p_src_coord = (int *)(approach_alt + -0xca0);
    runway_heading_type = *p_src_coord;
    approach_slot_table[2] = 0x24bd;
    *(undefined2 *)(approach_alt + -0xcb6) = calc_seg;
    *(int *)(approach_alt + -0xc9e) = runway_heading_type + 4;
    approach_alt = (airbase_slot_idx + 1) * 4;
    *(undefined2 *)(approach_alt + -0xcb6) = calc_seg;
    p_dest_attr = (undefined2 *)0x24bd;
    *(int *)(approach_alt + -0xc9e) = runway_heading_type + 4;
    ils_marker_alt = 0;
    for (runway_coord_x = 0; runway_coord_x < 0x18; runway_coord_x = runway_coord_x + 1) {
      p_dest_attr = (undefined2 *)0x2083;
      slot_base_offset = *(int *)(airbase_slot_idx * 4 + -0xcb8) + *(int *)(runway_coord_x * 4);
      approach_slot_table[3] = 0x2083;
      p_src_coord = (int *)(airbase_slot_idx * 4 + -0xca0);
      runway_heading_type = *p_src_coord + ((int *)(runway_coord_x * 4))[1];
      approach_alt = runway_heading_type * 0x20 + slot_base_offset;
      if ((((2 < slot_base_offset) && (slot_base_offset < 0x1d)) && (2 < runway_heading_type)) &&
         ((runway_heading_type < 0x1d && ((*(byte *)((int)*(undefined4 *)0xdbc + approach_alt) & 0x80) == 0)))) {
        p_dest_attr = (undefined2 *)0x34b3;
        slot_status = *(char *)(runway_length * 0x20 + -0x47c8 + runway_coord_y);
        turn_radius = func_0x0000d020();
        ils_glide_alt = func_0x0000d020();
        waypoint_y = func_0x0000d020();
        waypoint_x = func_0x0000d020();
        pattern_offset = func_0x0000d020();
        ils_marker_x = (((((slot_status * 4 - turn_radius / 0x180) - ils_glide_alt / 0x180) - waypoint_y / 0x180) -
                     waypoint_x / 0x180) - pattern_offset / 0x180) + *(byte *)(approach_alt + -0x6610) / 4;
        approach_alt = (int)(uint)*(byte *)(approach_alt + 0x5370) >> 4;
        if (approach_alt == 0) {
          ils_marker_x = ils_marker_x + 0x10;
        }
        else {
          ils_marker_x = ils_marker_x + approach_alt;
        }
        if (ils_marker_alt < ils_marker_x) {
          *(int *)(airbase_slot_idx * 4 + -0xcb6) = slot_base_offset;
          *(int *)(airbase_slot_idx * 4 + -0xc9e) = runway_heading_type;
          approach_alt = (airbase_slot_idx + 1) * 4;
          *(int *)(approach_alt + -0xcb6) = slot_base_offset;
          p_dest_attr = (undefined2 *)0x24bd;
          p_src_coord = (int *)(approach_alt + -0xca0);
          *(int *)(approach_alt + -0xc9e) = runway_heading_type;
          ils_marker_alt = ils_marker_x;
        }
      }
    }
    airbase_slot_idx = airbase_slot_idx + 2;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Sets up ILS runway approach waypoints and parking slots (near variant).
 *
 * Near-callable entry point for airbase_setup_approach_waypoints.
 *
 * @param caller_cs Calling code segment context.
 * @param airbase_id Identifier of target airbase.
 * @param flight_package_id Target flight package / squadron assignment ID.
 * @return uint Status code (1 on success).
 *
 * Address: 7000:629e (near)
 */
// Function: airbase_setup_approach_waypoints_near (airbase_support_629e at 7000:629e)

uint airbase_setup_approach_waypoints_near(undefined2 caller_cs,uint airbase_id,uint flight_package_id)

{
  int *p_waypoint_ptr;
  char slot_status;
  int *p_route_item;
  code *pfn_calc_proc;
  undefined2 *p_heading_val;
  int turn_radius;
  int ils_glide_alt;
  int waypoint_y;
  int waypoint_x;
  int pattern_offset;
  int approach_alt;
  int runway_heading_type;
  int slot_base_offset;
  undefined2 calc_seg;
  uint calc_res;
  int *p_approach_ptr;
  int *p_src_coord;
  undefined2 *p_dest_rec;
  undefined2 *p_dest_attr;
  undefined2 stack_seg;
  undefined2 data_seg;
  bool has_active_slot;
  undefined4 packed_dword;
  int slot_num;
  int ils_marker_x;
  int ils_marker_y;
  int ils_marker_alt;
  int ils_marker_heading;
  uint airbase_slot_idx;
  int runway_coord_x;
  int runway_coord_y;
  int runway_length;
  int slot_offset_x;
  int slot_offset_y;
  undefined2 runway_heading_angle;
  int loop_col;
  int loop_row;
  int slot_counter;
  uint temp_flag_a;
  uint temp_flag_b;
  int temp_coord;
  uint temp_seg;
  uint approach_slot_table [5];
  int rec_seg;
  uint record_seg;
  int slot_record_offset;
  int *local_int_buf_12 [3];
  int ctx_seg;
  byte *p_slot_flags;
  uint slot_seg;
  byte *p_airbase_flags;
  uint airbase_seg;
  
  if (iRam0001ff08 == 0) {
    return 1;
  }
  airbase_slot_idx = 0;
  p_dest_attr = p_dest_rec;
  do {
    if (iRam0002fe06 <= (int)airbase_slot_idx) {
      slot_num = 6;
      calc_seg = 0x200e;
      runway_heading_type = *(int *)(iRam0001ff10 * 0x74 + 0x22);
      if (runway_heading_type == 0) {
        slot_offset_x = 0;
        slot_offset_y = 0xf00;
        runway_heading_angle = 0x100;
      }
      else if (runway_heading_type == 1) {
        slot_offset_x = 0xf00;
        slot_offset_y = 0;
        runway_heading_angle = 0x80;
      }
      airbase_slot_idx = 0;
      while( true ) {
        runway_heading_type = 0x24bd;
        if (iRam0002fe06 <= (int)airbase_slot_idx) {
          return 1;
        }
        calc_res = slot_num - 6;
        if (calc_res < 6) break;
        runway_heading_type = slot_num * 0x18;
        *(undefined1 *)(runway_heading_type + -0x4647) = 6;
        rec_seg = 0x24bd;
        *(undefined2 *)(runway_heading_type + -0x4642) = *(undefined2 *)(iRam0001ff10 * 0x74 + 8);
        *(undefined2 *)(runway_heading_type + -0x4640) = *(undefined2 *)(iRam0001ff10 * 0x74 + 10);
        *(int *)(runway_heading_type + -0x463e) = *(int *)(iRam0001ff10 * 0x74 + 0xc) + slot_offset_x;
        *(int *)(runway_heading_type + -0x463c) = *(int *)(iRam0001ff10 * 0x74 + 0xe) + slot_offset_y;
        approach_alt = slot_num * 0x80 + 1000;
        *(int *)(runway_heading_type + -0x4638) = approach_alt >> 0xf;
        *(int *)(runway_heading_type + -0x463a) = approach_alt;
        *(undefined2 *)(runway_heading_type + -0x4636) = runway_heading_angle;
        if (slot_offset_x == 0) {
          slot_offset_y = slot_offset_y + 0x200;
        }
        else {
          slot_offset_x = slot_offset_x + 0x200;
        }
        runway_heading_type = slot_num * 0x10;
        *(undefined2 *)(runway_heading_type + -0x4258) = 2;
        *(undefined1 *)(runway_heading_type + -0x4256) = 1;
        *(undefined1 *)(runway_heading_type + -0x424f) = 0xff;
        *(undefined2 *)(runway_heading_type + -0x4252) = 0;
        approach_alt = slot_num * 0x100;
        slot_record_offset = approach_alt + -0x3fb8;
        *(undefined2 *)(approach_alt + -0x3fb6) = *(undefined2 *)(iRam0001ff10 * 0x74 + 8);
        record_seg = 0x24bd;
        *(undefined2 *)(approach_alt + -0x3fb4) = *(undefined2 *)(iRam0001ff10 * 0x74 + 10);
        *(undefined2 *)(approach_alt + -0x3fb2) = *(undefined2 *)(iRam0001ff10 * 0x74 + 0xc);
        *(undefined2 *)((undefined1 *)&SUB_0000_c050 + approach_alt) =
             *(undefined2 *)(iRam0001ff10 * 0x74 + 0xe);
        *(undefined2 *)(approach_alt + -0x3fae) = 4000;
        *(undefined2 *)(approach_alt + -0x3fac) = 4000;
        local_int_buf_12[1] = (int *)(approach_alt + -0x3fb7);
        local_int_buf_12[0] = (int *)0x24bd;
        *(byte *)local_int_buf_12[1] = *(byte *)local_int_buf_12[1] & 0x7f | 0x80;
        *(byte *)local_int_buf_12[1] = *(byte *)local_int_buf_12[1] & 0xfe | 1;
        *(undefined1 *)(approach_alt + -0x3faa) = 4;
        runway_heading_type = airbase_slot_idx * 4;
        p_src_coord = (int *)(runway_heading_type + -0xcb8);
        local_int_buf_12[2] = (int *)0x24bd;
        *(int *)(approach_alt + -0x3fa6) = *p_src_coord;
        p_dest_attr = (undefined2 *)(runway_heading_type + -0xca0);
        ctx_seg = 0x24bd;
        *(undefined2 *)(approach_alt + -0x3fa4) = *p_dest_attr;
        calc_res = func_0x00018ce4();
        *(int *)(slot_record_offset + 0x16) = (calc_res & 0x3fff) + 0xe000;
        calc_res = func_0x00018ce4();
        *(int *)(slot_record_offset + 0x18) = (calc_res & 0x3fff) + 0xe000;
        calc_res = func_0x00018ce4();
        *(int *)(slot_record_offset + 0x1a) = (calc_res & 0xff) + 16000;
        *(undefined2 *)(slot_record_offset + 0x1c) = 6000;
        p_slot_flags = (byte *)(slot_record_offset + 0x11);
        slot_seg = record_seg;
        *p_slot_flags = *p_slot_flags & 0x7f | 0x80;
        *p_slot_flags = *p_slot_flags & 0xfe | 1;
        *p_slot_flags = *p_slot_flags & 0xfb | 4;
        *(undefined2 *)(slot_record_offset + 0x22) = *(undefined2 *)(runway_heading_type + -0xcb6);
        *(undefined2 *)(slot_record_offset + 0x24) = *(undefined2 *)(runway_heading_type + -0xc9e);
        calc_res = func_0x00018ce4();
        *(int *)(slot_record_offset + 0x26) = (calc_res & 0x3fff) + 0xe000;
        calc_res = func_0x00018ce4();
        *(int *)(slot_record_offset + 0x28) = (calc_res & 0x3fff) + 0xe000;
        packed_dword = func_0x00018ce4();
        calc_seg = (undefined2)((ulong)packed_dword >> 0x10);
        *(int *)(slot_record_offset + 0x2a) = ((uint)packed_dword & 0xff) + 16000;
        *(undefined2 *)(slot_record_offset + 0x2c) = 6000;
        p_airbase_flags = (byte *)(slot_record_offset + 0x21);
        airbase_seg = record_seg;
        *p_airbase_flags = *p_airbase_flags & 0x7f | 0x80;
        *p_slot_flags = *p_slot_flags & 0xfe | 1;
        temp_flag_b = record_seg;
        *p_airbase_flags = *p_airbase_flags & 0xfd | 2;
        slot_num = slot_num + 1;
        airbase_slot_idx = airbase_slot_idx + 1;
      }
      approach_alt = calc_res * 2;
      has_active_slot = (int)calc_res < 0 != approach_alt < 0;
      switch(calc_res) {
      case 1:
        do {
          if (has_active_slot == approach_alt < 0) {
            if (temp_coord == 0) {
              if (local_int_buf_12[airbase_id] == (int *)0xffff) {
                return 0;
              }
              temp_flag_a = airbase_id;
              p_waypoint_ptr = (int *)(airbase_id * 0x1c + -0x470e);
              *p_waypoint_ptr = *p_waypoint_ptr + 1;
              while( true ) {
                if (temp_flag_a == 0xffff) {
                  return 1;
                }
                if (temp_flag_a == flight_package_id) break;
                temp_flag_a = approach_slot_table[temp_flag_a];
                p_waypoint_ptr = (int *)(temp_flag_a * 0x1c + -0x470e);
                *p_waypoint_ptr = *p_waypoint_ptr + 1;
                if (temp_flag_a == flight_package_id) {
                  return 1;
                }
              }
              return 1;
            }
            temp_coord = 0;
            temp_flag_b = 0;
          }
          else {
            if (local_int_buf_12[airbase_slot_idx] != (int *)0xffff) {
              for (temp_seg = 0; (int)temp_seg < 4; temp_seg = temp_seg + 1) {
                p_approach_ptr = (int *)(temp_flag_b * 0x1c + -0x471e + temp_seg * 2);
                runway_heading_type = *p_approach_ptr;
                if (runway_heading_type != -1) {
                  p_route_item = local_int_buf_12[runway_heading_type];
                  if ((p_route_item == (int *)0xffff) || ((int)local_int_buf_12[temp_flag_b] + 1 < (int)p_route_item))
                  {
                    local_int_buf_12[runway_heading_type] = (int *)((int)local_int_buf_12[temp_flag_b] + 1);
                    approach_slot_table[*p_approach_ptr] = temp_flag_b;
                    temp_coord = temp_coord + 1;
                  }
                }
              }
            }
            temp_flag_b = temp_flag_b + 1;
          }
          has_active_slot = SBORROW2(temp_flag_b,8);
          approach_alt = temp_flag_b - 8;
          airbase_slot_idx = temp_flag_b;
        } while( true );
      case 2:
        uRam00033f58 = airbase_slot_idx;
        uRam00033f5c = func_0x0000f40e();
        func_0x0000f40e();
        uRam00033f60 = func_0x0000f40e();
        uRam00033f68 = func_0x0000f40e();
        uRam00033f64 = func_0x0000f40e();
        uRam00033f6c = func_0x0000f40e();
        func_0x0000f7e2();
        func_0x0000f7e2();
        uRam00033f70 = func_0x0000f40e();
        uRam00033f74 = func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f7e2();
        uRam00033f78 = func_0x0000f40e();
        uRam00033f7c = func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        uRam00033f80 = func_0x0000f40e();
        uRam00033f84 = func_0x0000f40e();
        uRam00033f88 = func_0x0000f40e();
        uRam00033f8c = func_0x0000f40e();
        uRam00033f90 = func_0x0000f40e();
        uRam00033f94 = func_0x0000f40e();
        uRam00033f98 = func_0x0000f40e();
        uRam00033f9c = func_0x0000f40e();
        uRam00033fa0 = func_0x0000f40e();
        uRam00033fa4 = func_0x0000f40e();
        uRam00033fa8 = func_0x0000f40e();
        uRam00033fac = func_0x0000f40e();
        uRam00033fb0 = func_0x0000f40e();
        uRam00033fb4 = func_0x0000f40e();
        uRam00033fb8 = func_0x0000f40e();
        uRam00033fbc = func_0x0000f40e();
        func_0x0000f7e2();
        uRam00033fc0 = func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f7e2();
        uRam00033fc4 = func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        disk_space_check_a50e();
        disk_space_check_a50e();
        func_0x0000f7e2();
        uRam0003404c = func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        for (slot_counter = 0; slot_counter < 4; slot_counter = slot_counter + 1) {
          flightplan_2afe();
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_counter * 4 + -0xb7e) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_counter * 4 + -0xb80) = (int)packed_dword;
        }
        func_0x0000f7e2();
        disk_space_check_d834();
        uRam00034060 = func_0x0000f40e();
        func_0x0000f40e();
        for (slot_counter = 0; slot_counter < 4; slot_counter = slot_counter + 1) {
          flightplan_2afe();
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_counter * 4 + -0xb6a) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_counter * 4 + -0xb6c) = (int)packed_dword;
        }
        func_0x0000f7e2();
        disk_space_check_d924();
        uRam00034074 = func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        for (slot_counter = 0; slot_counter < 4; slot_counter = slot_counter + 1) {
          ctx_seg = slot_counter * 0x1e;
          p_slot_flags = (byte *)(ctx_seg + 0x28);
          packed_dword = func_0x0000f40e();
          slot_seg = slot_counter * 4;
          *(undefined2 *)(slot_seg - 0xb56) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xb58) = (int)packed_dword;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xb46) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xb48) = (int)packed_dword;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xb36) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xb38) = (int)packed_dword;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xb26) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xb28) = (int)packed_dword;
          p_airbase_flags = (byte *)(ctx_seg + 0x2b);
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xb16) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xb18) = (int)packed_dword;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xb06) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xb08) = (int)packed_dword;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xaf6) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xaf8) = (int)packed_dword;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xae6) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xae8) = (int)packed_dword;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xad6) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xad8) = (int)packed_dword;
          calc_res = ctx_seg + 0x2d;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xac6) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xac8) = (int)packed_dword;
          airbase_seg = calc_res;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xab6) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xab8) = (int)packed_dword;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xaa6) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xaa8) = (int)packed_dword;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xa96) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xa98) = (int)packed_dword;
          packed_dword = func_0x0000f40e();
          *(undefined2 *)(slot_seg - 0xa86) = (int)((ulong)packed_dword >> 0x10);
          *(undefined2 *)(slot_seg - 0xa88) = (int)packed_dword;
        }
        uRam00034158 = func_0x0000f40e();
        uRam0003415c = func_0x0000f40e();
        uRam00034160 = func_0x0000f40e();
        uRam00034164 = func_0x0000f40e();
        uRam00034168 = func_0x0000f40e();
        uRam0003416c = func_0x0000f40e();
        uRam00034170 = func_0x0000f40e();
        runway_heading_type = 1;
        uRam00034174 = func_0x0000f40e();
        func_0x0000f7e2();
        pfn_calc_proc = (code *)swi(0x3f);
        (*pfn_calc_proc)();
        *(char *)(runway_heading_type + 0x24be) = *(char *)(runway_heading_type + 0x24be) + (char)((uint)runway_heading_type >> 8);
        calc_res = disk_space_check_b2f0();
        return calc_res;
      case 3:
        while( true ) {
          if (-1 < runway_heading_type) {
            record_seg = *(uint *)(airbase_slot_idx - 0x358);
            local_int_buf_12[2] = (int *)(record_seg * 0x20);
            approach_slot_table[4] =
                 (int)*(char *)((int)local_int_buf_12[2] + runway_heading_type + -0x47c8) +
                 (uint)*(byte *)((int)local_int_buf_12[2] + runway_heading_type + -0x6610);
            if ((int)approach_slot_table[3] <= (int)approach_slot_table[4]) {
              approach_slot_table[2] = temp_seg;
              approach_slot_table[3] = approach_slot_table[4];
            }
          }
          temp_seg = temp_seg + 1;
          if (0x1f < (int)temp_seg) break;
          runway_heading_type = *(int *)(temp_seg * 2 + -0x418);
          if (-1 < runway_heading_type) {
            record_seg = *(uint *)(temp_seg * 2 + -0x3d8);
            local_int_buf_12[0] = (int *)(record_seg * 0x20);
            approach_slot_table[4] =
                 (int)*(char *)((int)local_int_buf_12[0] + runway_heading_type + -0x47c8) +
                 (uint)*(byte *)((int)local_int_buf_12[0] + runway_heading_type + -0x6610);
            if ((int)approach_slot_table[1] <= (int)approach_slot_table[4]) {
              approach_slot_table[0] = temp_seg;
              approach_slot_table[1] = approach_slot_table[4];
            }
          }
          airbase_slot_idx = temp_seg * 2;
          runway_heading_type = *(int *)(airbase_slot_idx - 0x398);
        }
        rec_seg = runway_heading_type;
        if ((-1 < (int)approach_slot_table[0]) || (-1 < (int)approach_slot_table[2])) {
          if (-1 < (int)approach_slot_table[0]) {
            p_slot_flags = (byte *)(approach_slot_table[0] * 2);
            runway_heading_type = (int)p_dest_attr * 0x13a + 0x7a + flight_package_id * 0x3e;
            *(undefined2 *)(runway_heading_type + 6) = *(undefined2 *)(p_slot_flags + -0x418);
            slot_seg = 0x2091;
            *(undefined2 *)(runway_heading_type + 0xe) = *(undefined2 *)(p_slot_flags + -0x3d8);
            *(undefined2 *)(runway_heading_type + 0x16) = 0;
            *(undefined2 *)(runway_heading_type + 0x1e) = 0;
          }
          if (-1 < (int)approach_slot_table[2]) {
            p_airbase_flags = (byte *)(approach_slot_table[2] * 2);
            runway_heading_type = (int)p_dest_attr * 0x13a + 0x7a + flight_package_id * 0x3e;
            *(undefined2 *)(runway_heading_type + 10) = *(undefined2 *)(p_airbase_flags + -0x398);
            airbase_seg = 0x2091;
            *(undefined2 *)(runway_heading_type + 0x12) = *(undefined2 *)(p_airbase_flags + -0x358);
            *(undefined2 *)(runway_heading_type + 0x1a) = 0;
            *(undefined2 *)(runway_heading_type + 0x22) = 0;
          }
          *(undefined1 *)((int)p_dest_attr * 0x13a + flight_package_id * 0x3e + 0x7e) = 0x7c;
          calc_res = disk_space_check_a779();
        }
        else {
          *(undefined1 *)((int)p_dest_attr * 0x13a + flight_package_id * 0x3e + 0x7e) = 0x7d;
          calc_res = disk_space_check_a779();
        }
        return calc_res;
      case 4:
        do {
          *(undefined1 *)((int)p_dest_rec + airbase_slot_idx + 0x7e) = 0x7d;
          while( true ) {
            runway_heading_type = (int)p_dest_attr * 0x13a + 0x7a + (int)p_airbase_flags * 0x3e;
            *(undefined2 *)(runway_heading_type + 6) = 0xffff;
            *(undefined2 *)(runway_heading_type + 8) = 0xffff;
            *(undefined2 *)(runway_heading_type + 10) = 0xffff;
            *(undefined2 *)(runway_heading_type + 0xc) = 0xffff;
            *(undefined2 *)(runway_heading_type + 0x26) = 0;
            *(undefined2 *)(runway_heading_type + 0x28) = 0;
            *(undefined2 *)(runway_heading_type + 0x2a) = 0;
            *(undefined2 *)(runway_heading_type + 0x2c) = 0;
            p_src_coord = (int *)((int)p_src_coord + 1);
            if (0x12 < (int)p_src_coord) {
              uRam00020982 = 1;
              if ((*(uint *)((int)uRam00033f78 + 0x2c) >> 4 & 1) != 0) {
                func_0x0000f7e2();
                func_0x0000f7e2();
              }
              uRam00020984 = 1;
              if ((*(uint *)((int)uRam00033fc4 + 0x2c) >> 4 & 1) != 0) {
                func_0x0000f7e2();
                func_0x0000f7e2();
              }
              return 1;
            }
            p_heading_val = (undefined2 *)((int)p_src_coord * 6);
            p_dest_attr = (undefined2 *)*p_heading_val;
            p_airbase_flags = (byte *)p_heading_val[1];
            airbase_seg = p_heading_val[2];
            if (g_theater_side_mode != 0) {
              if (p_src_coord == (int *)0x8) {
                airbase_seg = 0x6e;
              }
              else {
                airbase_seg = airbase_seg - 10;
              }
            }
            if (iRam0001ff04 < (int)airbase_seg) break;
            *(undefined1 *)((int)p_dest_attr * 0x13a + (int)p_airbase_flags * 0x3e + 0x7e) = 0x7b;
          }
          p_dest_rec = (undefined2 *)((int)p_airbase_flags * 0x3e);
          airbase_slot_idx = (int)p_dest_attr * 0x13a;
          calc_seg = 0x2091;
        } while( true );
      case 5:
        uRam00034278 = airbase_slot_idx;
        uRam0003427a = calc_seg;
        uRam0003427c = func_0x0000f40e();
        uRam00034280 = func_0x0000f40e();
        uRam00034284 = func_0x0000f40e();
        func_0x0000f40e();
        uRam00034288 = func_0x0000f40e();
        uRam0003428c = func_0x0000f40e();
        uRam00034290 = func_0x0000f40e();
        func_0x0000f40e();
        uRam00034294 = func_0x0000f40e();
        uRam00034298 = func_0x0000f40e();
        uRam0003429c = func_0x0000f40e();
        uRam000342a0 = func_0x0000f40e();
        uRam000342a4 = func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f7e2();
        uRam000342a8 = func_0x0000f40e();
        func_0x0000f40e();
        uRam000342ac = func_0x0000f40e();
        modem_carrier_fdaa();
        pfn_calc_proc = (code *)swi(0x3f);
        calc_res = (*pfn_calc_proc)();
        *(uint *)(&stack0x04c2 + (int)p_dest_attr) =
             *(uint *)(&stack0x04c2 + (int)p_dest_attr) & calc_res & 0xffaf;
        return calc_res & 0xffaf;
      }
      do {
        func_0x00014b08();
        while( true ) {
          while( true ) {
            while( true ) {
              do {
                slot_record_offset = slot_record_offset + 1;
                while (3 < slot_record_offset) {
                  do {
                    record_seg = record_seg + 1;
                    if (0xf < (int)record_seg) {
                      return record_seg;
                    }
                  } while (*(int *)(record_seg * 0x74) == 0);
                  func_0x0000aa4e();
                  slot_record_offset = 0;
                }
                local_int_buf_12[0] = (int *)(record_seg * 0x74);
                local_int_buf_12[1] = (int *)0x200e;
                local_int_buf_12[2] = local_int_buf_12[0] + 0x1d;
                ctx_seg = 0x200e;
              } while ((char)local_int_buf_12[2][slot_record_offset * 7] == '\0');
              if (((slot_record_offset == 3) || ((char)local_int_buf_12[2][(slot_record_offset + 1) * 7] == '\0')) &&
                 (*local_int_buf_12[0] == 1)) {
                func_0x0000aa4e();
              }
              slot_base_offset = record_seg * 0x74 + 0x3a + slot_record_offset * 0xe;
              runway_heading_type = *(int *)(slot_base_offset + 6);
              approach_alt = *(int *)(slot_base_offset + 8);
              approach_slot_table[4] = *(int *)(slot_base_offset + 10);
              rec_seg = *(int *)(slot_base_offset + 0xc);
              if (runway_heading_type != approach_slot_table[4]) break;
              if (approach_alt < rec_seg) {
                func_0x00014074();
                func_0x00014074();
                func_0x00014074();
              }
              else {
                func_0x00014074();
                func_0x00014074();
                func_0x00014074();
              }
            }
            if (approach_alt != rec_seg) break;
            if (runway_heading_type < (int)approach_slot_table[4]) {
              func_0x00013b0f();
              func_0x00013b0f();
              func_0x00013b0f();
            }
            else {
              func_0x00013b0f();
              func_0x00013b0f();
              func_0x00013b0f();
            }
          }
          if ((int)(approach_slot_table[4] - runway_heading_type) < rec_seg - approach_alt) break;
          func_0x00014b08();
          func_0x00014b08();
          p_airbase_flags = (byte *)(approach_slot_table[4] + 1);
          airbase_seg = approach_alt - 1;
          func_0x00014b08();
          func_0x00014b08();
        }
        p_slot_flags = (byte *)(approach_slot_table[4] + -1);
        slot_seg = approach_alt - 1;
        func_0x00014b08();
        func_0x00014b08();
        func_0x00014b08();
      } while( true );
    }
    ils_marker_y = -1000;
    ils_marker_heading = 0;
    runway_heading_type = airbase_slot_idx * 4;
    *(undefined2 *)(runway_heading_type + -0xcb8) = 0xffff;
    temp_coord = 0x24bd;
    *(undefined2 *)(runway_heading_type + -0xca0) = 0xffff;
    temp_seg = 0x24bd;
    *(undefined2 *)(runway_heading_type + -0xcb6) = 0xffff;
    *(undefined2 *)(runway_heading_type + -0xc9e) = 0xffff;
    for (loop_row = 0; loop_row < 0x20; loop_row = loop_row + 1) {
      for (loop_col = 0; loop_col < 0x20; loop_col = loop_col + 1) {
        if (((*(byte *)((int)*(undefined4 *)0xdbc + ils_marker_heading) & 0x80) == 0) &&
           ('\0' < *(char *)(loop_row * 0x20 + -0x47c8 + loop_col))) {
          slot_status = *(char *)(loop_row * 0x20 + -0x47c8 + loop_col);
          runway_heading_type = func_0x0000d020();
          approach_alt = func_0x0000d020();
          slot_base_offset = func_0x0000d020();
          turn_radius = func_0x0000d020();
          ils_glide_alt = func_0x0000d020();
          ils_marker_x = (((((slot_status * -4 - runway_heading_type / 0x200) - approach_alt / 0x200) - slot_base_offset / 0x200) -
                       turn_radius / 0x200) - ils_glide_alt / 0x200) + *(byte *)(ils_marker_heading + -0x6610) / 4;
          runway_heading_type = (int)(uint)*(byte *)(ils_marker_heading + 0x5370) >> 4;
          if (runway_heading_type == 0) {
            ils_marker_x = ils_marker_x + 0x10;
          }
          else {
            ils_marker_x = ils_marker_x + runway_heading_type;
          }
          if (ils_marker_y < ils_marker_x) {
            for (runway_coord_x = 0; runway_coord_x < (int)airbase_slot_idx; runway_coord_x = runway_coord_x + 2) {
              runway_coord_y = *(int *)(runway_coord_x * 4 + -0xcb8) - loop_col;
              runway_length = *(int *)(runway_coord_x * 4 + -0xca0) - loop_row;
              if (runway_coord_y * runway_coord_y + runway_length * runway_length < 0x23) {
                ils_marker_x = 0;
                break;
              }
            }
          }
          if (ils_marker_y < ils_marker_x) {
            *(int *)(airbase_slot_idx * 4 + -0xcb8) = loop_col;
            *(int *)(airbase_slot_idx * 4 + -0xca0) = loop_row;
            runway_heading_type = (airbase_slot_idx + 1) * 4;
            *(int *)(runway_heading_type + -0xcb8) = loop_col;
            *(int *)(runway_heading_type + -0xca0) = loop_row;
            ils_marker_y = ils_marker_x;
          }
        }
        ils_marker_heading = ils_marker_heading + 1;
      }
    }
    approach_alt = airbase_slot_idx * 4;
    calc_seg = *(undefined2 *)(approach_alt + -0xcb8);
    approach_slot_table[1] = 0x24bd;
    p_src_coord = (int *)(approach_alt + -0xca0);
    runway_heading_type = *p_src_coord;
    approach_slot_table[2] = 0x24bd;
    *(undefined2 *)(approach_alt + -0xcb6) = calc_seg;
    *(int *)(approach_alt + -0xc9e) = runway_heading_type + 4;
    approach_alt = (airbase_slot_idx + 1) * 4;
    *(undefined2 *)(approach_alt + -0xcb6) = calc_seg;
    p_dest_attr = (undefined2 *)0x24bd;
    *(int *)(approach_alt + -0xc9e) = runway_heading_type + 4;
    ils_marker_alt = 0;
    for (runway_coord_x = 0; runway_coord_x < 0x18; runway_coord_x = runway_coord_x + 1) {
      p_dest_attr = (undefined2 *)0x2083;
      slot_base_offset = *(int *)(airbase_slot_idx * 4 + -0xcb8) + *(int *)(runway_coord_x * 4);
      approach_slot_table[3] = 0x2083;
      p_src_coord = (int *)(airbase_slot_idx * 4 + -0xca0);
      runway_heading_type = *p_src_coord + ((int *)(runway_coord_x * 4))[1];
      approach_alt = runway_heading_type * 0x20 + slot_base_offset;
      if ((((2 < slot_base_offset) && (slot_base_offset < 0x1d)) && (2 < runway_heading_type)) &&
         ((runway_heading_type < 0x1d && ((*(byte *)((int)*(undefined4 *)0xdbc + approach_alt) & 0x80) == 0)))) {
        p_dest_attr = (undefined2 *)0x34b3;
        slot_status = *(char *)(runway_length * 0x20 + -0x47c8 + runway_coord_y);
        turn_radius = func_0x0000d020();
        ils_glide_alt = func_0x0000d020();
        waypoint_y = func_0x0000d020();
        waypoint_x = func_0x0000d020();
        pattern_offset = func_0x0000d020();
        ils_marker_x = (((((slot_status * 4 - turn_radius / 0x180) - ils_glide_alt / 0x180) - waypoint_y / 0x180) -
                     waypoint_x / 0x180) - pattern_offset / 0x180) + *(byte *)(approach_alt + -0x6610) / 4;
        approach_alt = (int)(uint)*(byte *)(approach_alt + 0x5370) >> 4;
        if (approach_alt == 0) {
          ils_marker_x = ils_marker_x + 0x10;
        }
        else {
          ils_marker_x = ils_marker_x + approach_alt;
        }
        if (ils_marker_alt < ils_marker_x) {
          *(int *)(airbase_slot_idx * 4 + -0xcb6) = slot_base_offset;
          *(int *)(airbase_slot_idx * 4 + -0xc9e) = runway_heading_type;
          approach_alt = (airbase_slot_idx + 1) * 4;
          *(int *)(approach_alt + -0xcb6) = slot_base_offset;
          p_dest_attr = (undefined2 *)0x24bd;
          p_src_coord = (int *)(approach_alt + -0xca0);
          *(int *)(approach_alt + -0xc9e) = runway_heading_type;
          ils_marker_alt = ils_marker_x;
        }
      }
    }
    airbase_slot_idx = airbase_slot_idx + 2;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluates terrain grid to deploy forward fuel depots and support airfields.
 *
 * Scans the 32x32 terrain ownership matrix (g_terrain_mask_primary). For each territory cell
 * owned by friendly forces, computes proximity scores, frontline threat exposure, and spacing
 * distances to neighboring bases (minimum spacing radius sqrt(0x23) ~ 6 cells). Deploys
 * forward fuel depots and supply bases at optimal strategic locations.
 *
 * @param caller_cs Calling code segment context.
 * @param depot_type Deployment depot type code.
 * @param territory_side Territory ownership side filter (friendly vs enemy).
 * @return byte* Pointer to deployed depot status byte or result code.
 *
 * Address: 7000:6c90 (far)
 */
// Function: airbase_evaluate_fuel_depot_deployment (airbase_support_6c90 at 7000:6c90)

/* WARNING: Instruction at (ram,0x000726d9) overlaps instruction at (ram,0x000726d8)
    */
/* WARNING: Unable to track spacebase fully for stack */

byte * airbase_evaluate_fuel_depot_deployment(undefined2 caller_cs,undefined2 depot_type,int territory_side)

{
  char *p_str_a;
  char *p_str_b;
  byte depot_found_flag;
  code *pfn_eval_sub;
  undefined2 calc_word;
  char eval_char;
  int factor_c;
  int factor_d;
  int factor_e;
  int factor_f;
  int factor_g;
  undefined1 depot_attr;
  int factor_a;
  int depot_offset;
  int factor_b;
  undefined2 depot_coord_x;
  uint depot_status;
  byte *p_status_byte;
  int stack_parent_bp;
  int *p_frame_ptr;
  int *p_curr_depot;
  char *p_str_c;
  char *p_str_d;
  undefined2 *disp_dest;
  undefined2 stack_seg;
  undefined2 data_seg;
  undefined4 depot_packed;
  int max_depots;
  int cell_score;
  int best_score;
  int active_depots;
  int grid_cell_idx;
  byte *candidate_depot_idx;
  int prev_depot_idx;
  int dist_x;
  int dist_y;
  int spacing_min_sq;
  int spacing_buffer;
  undefined2 depot_weight;
  int grid_x;
  int grid_y;
  int ordnance_capacity;
  int fuel_capacity;
  int min_frontline_dist;
  int coverage_radius;
  int target_dist_sq;
  int target_dist_y;
  int target_dist_x;
  undefined2 depot_alt;
  char depot_name_buffer [10];
  byte *p_depot_record;
  int depot_count;
  undefined4 depot_dword;
  byte *p_eval_flags_h;
  undefined2 eval_seg_n;
  byte *p_eval_flags_g;
  undefined2 eval_seg_m;
  byte *p_eval_flags_f;
  undefined2 eval_seg_l;
  byte *p_eval_flags_e;
  undefined2 eval_seg_k;
  byte *p_eval_flags_d;
  undefined2 eval_seg_j;
  byte *p_eval_flags_c;
  undefined2 eval_seg_i;
  byte *p_eval_flags_b;
  undefined2 eval_seg_h;
  byte *p_eval_flags_a;
  undefined2 eval_seg_f;
  undefined2 eval_seg_a;
  undefined2 eval_seg_b;
  undefined2 eval_seg_c;
  undefined2 eval_seg_d;
  undefined2 eval_seg_e;
  char *p_candidate_name;
  undefined2 depot_high_word;
  
  p_frame_ptr = (int *)(stack_parent_bp + 1);
  if (iRam0001ff06 == 0) {
    return (byte *)0x1;
  }
  for (candidate_depot_idx = (byte *)0x0; (int)candidate_depot_idx < iRam0002fe12;
      candidate_depot_idx = (byte *)((int)candidate_depot_idx + 2)) {
    best_score = 0;
    grid_cell_idx = 0;
    depot_offset = (int)candidate_depot_idx * 4;
    *(undefined2 *)(depot_offset + -0x4d4e) = 0xffff;
    eval_seg_a = 0x24bd;
    *(undefined2 *)(depot_offset + -0x4d36) = 0xffff;
    eval_seg_b = 0x24bd;
    *(undefined2 *)(depot_offset + -0x4d4c) = 0xffff;
    *(undefined2 *)(depot_offset + -0x4d34) = 0xffff;
    for (grid_y = 0; grid_y < 0x20; grid_y = grid_y + 1) {
      for (grid_x = 0; grid_x < 0x20; grid_x = grid_x + 1) {
        if (((*(byte *)((int)*(undefined4 *)0xdbc + grid_cell_idx) & 0x80) != 0) &&
           ('\0' < *(char *)(grid_y * 0x20 + -0x47c8 + grid_x))) {
          if ((iRam00033f4c == 1) && ((grid_x == iRam00033f48 && (grid_y == iRam00033f4a)))) {
            cell_score = 0x80 - *(char *)(grid_y * 0x20 + -0x47c8 + grid_x);
          }
          else {
            cell_score = -(int)*(char *)(grid_y * 0x20 + -0x47c8 + grid_x);
          }
          depot_offset = func_0x0000d020();
          factor_a = func_0x0000d020();
          factor_b = func_0x0000d020();
          factor_c = func_0x0000d020();
          factor_d = func_0x0000d020();
          cell_score = (((((cell_score - depot_offset / 0x180) - factor_a / 0x180) - factor_b / 0x180) -
                       factor_c / 0x180) - factor_d / 0x180) + *(byte *)(grid_cell_idx + -0x6610) / 4;
          if ((*(byte *)(grid_cell_idx + 0x5370) & 0xf) == 0) {
            cell_score = cell_score + 0x10;
          }
          else {
            cell_score = cell_score + (*(byte *)(grid_cell_idx + 0x5370) & 0xf);
          }
          if (best_score < cell_score) {
            for (prev_depot_idx = 0; prev_depot_idx < (int)candidate_depot_idx; prev_depot_idx = prev_depot_idx + 2) {
              dist_x = *(int *)(prev_depot_idx * 4 + -0x4d4e) - grid_x;
              dist_y = *(int *)(prev_depot_idx * 4 + -0x4d36) - grid_y;
              if (dist_x * dist_x + dist_y * dist_y < 0x23) {
                cell_score = 0;
                break;
              }
            }
            if (iRam00033f4c == 2) {
              dist_x = iRam00033f48 - grid_x;
              dist_y = iRam00033f4a - grid_y;
              if (dist_x * dist_x + dist_y * dist_y < 0x32) {
                cell_score = 0;
              }
            }
          }
          if (best_score < cell_score) {
            *(int *)((int)candidate_depot_idx * 4 + -0x4d4e) = grid_x;
            *(int *)((int)candidate_depot_idx * 4 + -0x4d36) = grid_y;
            depot_offset = ((int)candidate_depot_idx + 1) * 4;
            *(int *)(depot_offset + -0x4d4e) = grid_x;
            *(int *)(depot_offset + -0x4d36) = grid_y;
            best_score = cell_score;
          }
        }
        grid_cell_idx = grid_cell_idx + 1;
      }
    }
    factor_a = (int)candidate_depot_idx * 4;
    depot_coord_x = *(undefined2 *)(factor_a + -0x4d4e);
    eval_seg_c = 0x24bd;
    p_curr_depot = (int *)(factor_a + -0x4d36);
    depot_offset = *p_curr_depot;
    eval_seg_d = 0x24bd;
    *(undefined2 *)(factor_a + -0x4d4c) = depot_coord_x;
    *(int *)(factor_a + -0x4d34) = depot_offset + -4;
    factor_a = ((int)candidate_depot_idx + 1) * 4;
    *(undefined2 *)(factor_a + -0x4d4c) = depot_coord_x;
    disp_dest = (undefined2 *)0x24bd;
    *(int *)(factor_a + -0x4d34) = depot_offset + -4;
    active_depots = 0;
    for (prev_depot_idx = 0; prev_depot_idx < 0x18; prev_depot_idx = prev_depot_idx + 1) {
      disp_dest = (undefined2 *)0x2083;
      factor_b = *(int *)((int)candidate_depot_idx * 4 + -0x4d4e) + *(int *)(prev_depot_idx * 4);
      eval_seg_e = 0x2083;
      p_curr_depot = (int *)((int)candidate_depot_idx * 4 + -0x4d36);
      depot_offset = *p_curr_depot + ((int *)(prev_depot_idx * 4))[1];
      factor_a = depot_offset * 0x20 + factor_b;
      if ((((2 < factor_b) && (factor_b < 0x1d)) && (2 < depot_offset)) &&
         ((depot_offset < 0x1d && ((*(byte *)((int)*(undefined4 *)0xdbc + factor_a) & 0x80) != 0)))) {
        disp_dest = (undefined2 *)0x34b3;
        eval_char = *(char *)(dist_y * 0x20 + -0x47c8 + dist_x);
        factor_c = func_0x0000d020();
        factor_d = func_0x0000d020();
        factor_e = func_0x0000d020();
        factor_f = func_0x0000d020();
        factor_g = func_0x0000d020();
        cell_score = (((((eval_char * 4 - factor_c / 0x180) - factor_d / 0x180) - factor_e / 0x180) -
                     factor_f / 0x180) - factor_g / 0x180) + *(byte *)(factor_a + -0x6610) / 4;
        if ((*(byte *)(factor_a + 0x5370) & 0xf) == 0) {
          cell_score = cell_score + 0x10;
        }
        else {
          cell_score = cell_score + (*(byte *)(factor_a + 0x5370) & 0xf);
        }
        if (active_depots < cell_score) {
          *(int *)((int)candidate_depot_idx * 4 + -0x4d4c) = factor_b;
          *(int *)((int)candidate_depot_idx * 4 + -0x4d34) = depot_offset;
          factor_a = ((int)candidate_depot_idx + 1) * 4;
          *(int *)(factor_a + -0x4d4c) = factor_b;
          disp_dest = (undefined2 *)0x24bd;
          p_curr_depot = (int *)(factor_a + -0x4d36);
          *(int *)(factor_a + -0x4d34) = depot_offset;
          active_depots = cell_score;
        }
      }
    }
  }
  max_depots = 0x1b;
  depot_coord_x = 0x200e;
  depot_offset = *(int *)(iRam0001ff18 * 0x74 + 0x22);
  if (depot_offset == 0) {
    spacing_min_sq = 0;
    spacing_buffer = -0xf00;
    depot_weight = 0;
  }
  else if (depot_offset == 1) {
    spacing_min_sq = -0xf00;
    spacing_buffer = 0;
    depot_weight = 0x80;
  }
  candidate_depot_idx = (byte *)0x0;
  while( true ) {
    if (iRam0002fe12 <= (int)candidate_depot_idx) {
      return (byte *)0x1;
    }
    depot_status = max_depots - 0x1b;
    if (depot_status < 6) break;
    depot_offset = max_depots * 0x18;
    *(undefined1 *)(depot_offset + -0x4647) = 6;
    *(undefined2 *)(depot_offset + -0x4642) = *(undefined2 *)(iRam0001ff18 * 0x74 + 8);
    *(undefined2 *)(depot_offset + -0x4640) = *(undefined2 *)(iRam0001ff18 * 0x74 + 10);
    *(int *)(depot_offset + -0x463e) = *(int *)(iRam0001ff18 * 0x74 + 0xc) + spacing_min_sq;
    *(int *)(depot_offset + -0x463c) = *(int *)(iRam0001ff18 * 0x74 + 0xe) + spacing_buffer;
    factor_a = max_depots * 0x80 + 1000;
    *(int *)(depot_offset + -0x4638) = factor_a >> 0xf;
    *(int *)(depot_offset + -0x463a) = factor_a;
    *(undefined2 *)(depot_offset + -0x4636) = depot_weight;
    if (spacing_min_sq == 0) {
      spacing_buffer = spacing_buffer + 0x200;
    }
    else {
      spacing_min_sq = spacing_min_sq + -0x200;
    }
    depot_offset = max_depots * 0x10;
    *(undefined2 *)(depot_offset + -0x4258) = 2;
    *(undefined1 *)(depot_offset + -0x4256) = 2;
    *(undefined1 *)(depot_offset + -0x424f) = 0xff;
    *(undefined2 *)(depot_offset + -0x4252) = 0;
    factor_a = max_depots * 0x100;
    *(undefined2 *)(factor_a + -0x3fb6) = *(undefined2 *)(iRam0001ff18 * 0x74 + 8);
    local_text_ptr_18 = (char *)0x24bd24bd;
    *(undefined2 *)(factor_a + -0x3fb4) = *(undefined2 *)(iRam0001ff18 * 0x74 + 10);
    *(undefined2 *)(factor_a + -0x3fb2) = *(undefined2 *)(iRam0001ff18 * 0x74 + 0xc);
    depot_high_word = 0x24bd;
    *(undefined2 *)((undefined1 *)&SUB_0000_c050 + factor_a) =
         *(undefined2 *)(iRam0001ff18 * 0x74 + 0xe);
    *(undefined2 *)(factor_a + -0x3fae) = 4000;
    *(undefined2 *)(factor_a + -0x3fac) = 4000;
    p_eval_flags_h = (byte *)(factor_a + -0x3fb7);
    *p_eval_flags_h = *p_eval_flags_h & 0x7f | 0x80;
    *p_eval_flags_h = *p_eval_flags_h & 0xfe | 1;
    *(undefined1 *)(factor_a + -0x3faa) = 4;
    depot_offset = (int)candidate_depot_idx * 4;
    p_curr_depot = (int *)(depot_offset + -0x4d4e);
    *(int *)(factor_a + -0x3fa6) = *p_curr_depot;
    disp_dest = (undefined2 *)(depot_offset + -0x4d36);
    *(undefined2 *)(factor_a + -0x3fa4) = *disp_dest;
    eval_seg_n = depot_high_word;
    p_eval_flags_g = p_eval_flags_h;
    eval_seg_m = depot_high_word;
    depot_status = func_0x00018ce4();
    p_str_a = local_text_ptr_18;
    depot_high_word = (undefined2)((ulong)local_text_ptr_18 >> 0x10);
    *(int *)(factor_a + -0x3fa2) = (depot_status & 0x3fff) + 0xe000;
    local_text_ptr_18 = p_str_a;
    depot_status = func_0x00018ce4();
    p_str_a = local_text_ptr_18;
    depot_high_word = (undefined2)((ulong)local_text_ptr_18 >> 0x10);
    *(int *)(factor_a + -0x3fa0) = (depot_status & 0x3fff) + 0xe000;
    local_text_ptr_18 = p_str_a;
    depot_status = func_0x00018ce4();
    p_str_a = local_text_ptr_18;
    depot_high_word = (undefined2)((ulong)local_text_ptr_18 >> 0x10);
    calc_word = depot_high_word;
    *(int *)(factor_a + -0x3f9e) = (depot_status & 0xff) + 16000;
    *(undefined2 *)(factor_a + -0x3f9c) = 6000;
    p_status_byte = (byte *)(factor_a + -0x3fa7);
    *p_status_byte = *p_status_byte & 0x7f | 0x80;
    *p_status_byte = *p_status_byte & 0xfe | 1;
    *p_status_byte = *p_status_byte & 0xfb | 4;
    *(undefined2 *)(factor_a + -0x3f96) = *(undefined2 *)(depot_offset + -0x4d4c);
    *(undefined2 *)(factor_a + -0x3f94) = *(undefined2 *)(depot_offset + -0x4d34);
    p_eval_flags_f = p_status_byte;
    eval_seg_l = depot_high_word;
    p_eval_flags_e = p_status_byte;
    eval_seg_k = depot_high_word;
    p_eval_flags_d = p_status_byte;
    eval_seg_j = depot_high_word;
    local_text_ptr_18 = p_str_a;
    depot_status = func_0x00018ce4();
    p_str_a = local_text_ptr_18;
    depot_high_word = (undefined2)((ulong)local_text_ptr_18 >> 0x10);
    *(int *)(factor_a + -0x3f92) = (depot_status & 0x3fff) + 0xe000;
    local_text_ptr_18 = p_str_a;
    depot_status = func_0x00018ce4();
    p_str_a = local_text_ptr_18;
    depot_high_word = (undefined2)((ulong)local_text_ptr_18 >> 0x10);
    *(int *)(factor_a + -0x3f90) = (depot_status & 0x3fff) + 0xe000;
    local_text_ptr_18 = p_str_a;
    depot_packed = func_0x00018ce4();
    p_str_a = local_text_ptr_18;
    depot_coord_x = (undefined2)((ulong)depot_packed >> 0x10);
    depot_high_word = (undefined2)((ulong)local_text_ptr_18 >> 0x10);
    *(int *)(factor_a + -0x3f8e) = ((uint)depot_packed & 0xff) + 16000;
    *(undefined2 *)(factor_a + -0x3f8c) = 6000;
    p_eval_flags_c = (byte *)(factor_a + -0x3f97);
    *p_eval_flags_c = *p_eval_flags_c & 0x7f | 0x80;
    *p_status_byte = *p_status_byte & 0xfe | 1;
    *p_eval_flags_c = *p_eval_flags_c & 0xfd | 2;
    max_depots = max_depots + 1;
    candidate_depot_idx = candidate_depot_idx + 1;
    eval_seg_i = depot_high_word;
    p_eval_flags_b = p_status_byte;
    eval_seg_h = calc_word;
    p_eval_flags_a = p_eval_flags_c;
    eval_seg_f = depot_high_word;
    local_text_ptr_18 = p_str_a;
  }
  depot_attr = (undefined1)((uint)candidate_depot_idx >> 8);
  switch(max_depots) {
  case 0x1b:
    do {
      do {
        target_dist_y = target_dist_y + 1;
        while (7 < target_dist_y) {
          do {
            target_dist_x = target_dist_x + 1;
            if (7 < target_dist_x) {
              fuel_capacity = -1;
              min_frontline_dist = -1;
              coverage_radius = 0;
              target_dist_sq = 0;
              for (target_dist_x = 0; target_dist_x < 8; target_dist_x = target_dist_x + 1) {
                depot_offset = *(int *)(target_dist_x * 0x1c + -0x470e);
                if (depot_offset < coverage_radius) {
                  depot_offset = *(int *)(target_dist_x * 0x1c + -0x470e);
                  if (target_dist_sq <= depot_offset) {
                    min_frontline_dist = target_dist_x;
                    target_dist_sq = depot_offset;
                  }
                }
                else {
                  min_frontline_dist = fuel_capacity;
                  target_dist_sq = coverage_radius;
                  fuel_capacity = target_dist_x;
                  coverage_radius = depot_offset;
                }
              }
              if (-1 < fuel_capacity) {
                fuel_capacity = fuel_capacity * 0x1c;
                depot_offset = (int)disp_dest * 0x13a + 0x7a + territory_side * 0x3e;
                *(undefined2 *)(depot_offset + 10) = *(undefined2 *)(fuel_capacity + -0x4726);
                *(undefined2 *)(depot_offset + 0x12) = *(undefined2 *)(fuel_capacity + -0x4724);
                *(undefined2 *)(depot_offset + 0x1a) = *(undefined2 *)(fuel_capacity + -0x4722);
                *(undefined2 *)(depot_offset + 0x22) = *(undefined2 *)(fuel_capacity + -0x4720);
              }
              if (-1 < min_frontline_dist) {
                min_frontline_dist = min_frontline_dist * 0x1c;
                depot_offset = (int)disp_dest * 0x13a + 0x7a + territory_side * 0x3e;
                *(undefined2 *)(depot_offset + 0xc) = *(undefined2 *)(min_frontline_dist + -0x4726);
                *(undefined2 *)(depot_offset + 0x14) = *(undefined2 *)(min_frontline_dist + -0x4724);
                *(undefined2 *)(depot_offset + 0x1c) = *(undefined2 *)(min_frontline_dist + -0x4722);
                *(undefined2 *)(depot_offset + 0x24) = *(undefined2 *)(min_frontline_dist + -0x4720);
              }
              ordnance_capacity = 0;
              for (target_dist_x = 0; target_dist_x < 8; target_dist_x = target_dist_x + 1) {
                ordnance_capacity = ordnance_capacity + *(int *)(target_dist_x * 0x1c + -0x470e);
              }
              if (iRam0002fe26 < ordnance_capacity) {
                iRam0002fe26 = ordnance_capacity;
              }
              iRam0001ff02 = (ordnance_capacity * 100) / iRam0002fe26;
              flightplan_2afe();
              pfn_eval_sub = (code *)swi(0x3f);
              eval_char = (*pfn_eval_sub)();
              p_str_a = (char *)((int)p_frame_ptr + (int)disp_dest + 0x6c4);
              *p_str_a = *p_str_a + eval_char;
              *(undefined2 *)(stack_parent_bp + -0x89) = 0;
              *(undefined2 *)(stack_parent_bp + -0x7d) = 0;
              while (*(int *)(stack_parent_bp + -0x7d) < 8) {
                *(int *)(stack_parent_bp + -0x89) =
                     *(int *)(stack_parent_bp + -0x89) +
                     *(int *)(*(int *)(stack_parent_bp + -0x7d) * 0x1c + -0x47ee);
                *(int *)(stack_parent_bp + -0x7d) = *(int *)(stack_parent_bp + -0x7d) + 1;
              }
              if (iRam0002fe24 < *(int *)(stack_parent_bp + -0x89)) {
                iRam0002fe24 = *(int *)(stack_parent_bp + -0x89);
              }
              iRam0001ff00 = (*(int *)(stack_parent_bp + -0x89) * 100) / iRam0002fe24;
              flightplan_2afe();
              pfn_eval_sub = (code *)swi(0x3f);
              eval_char = (*pfn_eval_sub)();
              depot_offset = *p_frame_ptr;
              p_str_a = (char *)((int)disp_dest + depot_offset + 0x6c4);
              *p_str_a = *p_str_a + eval_char;
              *p_frame_ptr = *(int *)(depot_offset + 8) * 0x3e;
              depot_offset = (int)disp_dest * 0x13a + 0x7a + *p_frame_ptr;
              *(undefined1 *)(depot_offset + 4) = 0x7c;
              *p_frame_ptr = 0x1696;
              *(undefined2 *)(stack_parent_bp + -1) = 0xbee6;
              disk_space_check_a779();
              pfn_eval_sub = (code *)swi(0x3f);
              p_status_byte = (byte *)(*pfn_eval_sub)();
              *(char *)(depot_offset + 0x5e) = *(char *)(depot_offset + 0x5e) + (char)depot_offset;
              return p_status_byte;
            }
          } while ((*(byte *)(target_dist_x * 0x1c + -0x4728) & 1) == 0);
          target_dist_y = 0;
        }
      } while ((target_dist_y == target_dist_x) || ((*(byte *)(target_dist_x * 0x1c + -0x4728) & 1) == 0));
      disk_space_check_c035();
    } while( true );
  case 0x1c:
    uRam00020426 = CONCAT11(depot_attr,(char)candidate_depot_idx + *(char *)(disp_dest + depot_status));
    *(char *)(p_curr_depot + -0x2213) = (char)p_curr_depot[-0x2213] + -0x43;
    uRam0002039e = CONCAT11((char)((uint)depot_coord_x >> 8),100);
    uRam0002039a = 1;
    uRam000203a4 = 0xf200;
    uRam000203a6 = 0xfc00;
    uRam000203a8 = CONCAT11((char)(uRam000203a8 >> 8),1) | 0x32;
    uRam000203ac = 0xe600;
    uRam000203ae = 0xf200;
    uRam000203b0 = 0x1000;
    uRam00020410 = 0x64ba;
    uRam0002041a = 0xf900;
    depot_attr = (undefined1)(uRam0002041c >> 8);
    uRam00020428 = 0xf900;
    piRam0002042a = (int *)0x1500;
    uRam0002042c = 0xf900;
    uRam00020484 = 0x64c2;
    puRam00020482 = (undefined2 *)0x1;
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
    iRam0002039c = depot_status * 2;
    break;
  case 0x1d:
    do {
      func_0x0000f7e2();
      func_0x0000f7e2();
      do {
        do {
          depot_alt = depot_alt + 1;
          if (0xf < depot_alt) {
            depot_alt = 0;
            goto LAB_7000_2720;
          }
          p_frame_ptr = (int *)(depot_alt * 0x74);
        } while ((*p_frame_ptr == 0) || (p_frame_ptr[1] != 0));
        flightplan_2afe();
        func_0x0000f7e2();
        depot_offset = p_frame_ptr[4];
        factor_a = p_frame_ptr[5];
        if ((*(byte *)((int)*(undefined4 *)0xdbc + factor_a * 0x20 + depot_offset) & 0x80) == 0x80) {
          func_0x0000f7e2();
          func_0x0000f7e2();
          func_0x0000f7e2();
        }
        else {
          depot_found_flag = *(byte *)(factor_a * 0x20 + depot_offset + -0x6610);
          if (depot_found_flag < 0x18) {
            if (depot_found_flag < 0x10) {
              if (depot_found_flag < 8) {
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
          func_0x0000f7e2();
          if (*(int *)(depot_alt * 0x74) == 3) {
            p_str_c = (char *)0x652f;
            depot_status = 0xffff;
            do {
              if (depot_status == 0) break;
              depot_status = depot_status - 1;
              p_str_a = p_str_c;
              p_str_c = p_str_c + 1;
            } while (*p_str_a != '\0');
            depot_status = ~depot_status;
            p_str_c = p_str_c + -depot_status;
            p_str_d = depot_name_buffer;
            for (; depot_status != 0; depot_status = depot_status - 1) {
              p_str_b = p_str_d;
              p_str_d = p_str_d + 1;
              p_str_a = p_str_c;
              p_str_c = p_str_c + 1;
              *p_str_b = *p_str_a;
            }
          }
          else if (*(int *)(depot_alt * 0x74) == 2) {
            p_str_c = (char *)0x6538;
            depot_status = 0xffff;
            do {
              if (depot_status == 0) break;
              depot_status = depot_status - 1;
              p_str_a = p_str_c;
              p_str_c = p_str_c + 1;
            } while (*p_str_a != '\0');
            depot_status = ~depot_status;
            p_str_c = p_str_c + -depot_status;
            p_str_d = depot_name_buffer;
            for (; depot_status != 0; depot_status = depot_status - 1) {
              p_str_b = p_str_d;
              p_str_d = p_str_d + 1;
              p_str_a = p_str_c;
              p_str_c = p_str_c + 1;
              *p_str_b = *p_str_a;
            }
          }
          else {
            p_str_c = (char *)0x6540;
            depot_status = 0xffff;
            do {
              if (depot_status == 0) break;
              depot_status = depot_status - 1;
              p_str_a = p_str_c;
              p_str_c = p_str_c + 1;
            } while (*p_str_a != '\0');
            depot_status = ~depot_status;
            p_str_c = p_str_c + -depot_status;
            p_str_d = depot_name_buffer;
            for (; depot_status != 0; depot_status = depot_status - 1) {
              p_str_b = p_str_d;
              p_str_d = p_str_d + 1;
              p_str_a = p_str_c;
              p_str_c = p_str_c + 1;
              *p_str_b = *p_str_a;
            }
          }
          depot_status = 0xffff;
          p_str_c = depot_name_buffer;
          do {
            if (depot_status == 0) break;
            depot_status = depot_status - 1;
            p_str_a = p_str_c;
            p_str_c = p_str_c + 1;
          } while (*p_str_a != '\0');
          p_str_c = depot_name_buffer + (~depot_status - 1);
          local_text_ptr_18 = (char *)CONCAT22(stack_seg,p_str_c);
          if (*(char *)(factor_a * 0x20 + -0x47c8 + depot_offset) < '\x02') {
            p_str_d = (char *)0x654c;
            depot_status = 0xffff;
            do {
              if (depot_status == 0) break;
              depot_status = depot_status - 1;
              p_str_a = p_str_d;
              p_str_d = p_str_d + 1;
            } while (*p_str_a != '\0');
            depot_status = ~depot_status;
            p_str_d = p_str_d + -depot_status;
            for (; depot_status != 0; depot_status = depot_status - 1) {
              p_str_b = p_str_c;
              p_str_c = p_str_c + 1;
              p_str_a = p_str_d;
              p_str_d = p_str_d + 1;
              *p_str_b = *p_str_a;
            }
          }
          func_0x0000f7e2();
        }
        flightplan_2afe();
        if (iRam0001ff10 == depot_alt) {
          flightplan_2afe();
        }
        if (iRam0001ff12 == depot_alt) {
          flightplan_2afe();
        }
        if (iRam0001ff14 == depot_alt) {
          flightplan_2afe();
        }
        func_0x0000f7e2();
      } while (iRam0001ff0c != depot_alt);
      func_0x0000f7e2();
      func_0x0000f7e2();
    } while( true );
  case 0x1e:
    eval_char = (char)candidate_depot_idx + *(char *)((int)p_curr_depot + depot_status * 2 + -0x81f);
    uRam000203ae = CONCAT11(depot_attr,eval_char);
    uRam000203a8 = 0x243d;
    uRam000203ac = 0xef00;
    uRam000203b0 = CONCAT11(0x10,eval_char);
    uRam00020410 = 0x64fe;
    uRam0002041a = 0x1000;
    depot_attr = (undefined1)(uRam0002041c >> 8);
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
    piRam0002042a = p_curr_depot;
    puRam00020482 = disp_dest;
    break;
  case 0x1f:
    uRam00034200 = func_0x0000f40e();
    uRam00034204 = func_0x0000f40e();
    uRam00034208 = func_0x0000f40e();
    uRam0003420c = func_0x0000f40e();
    uRam00034210 = func_0x0000f40e();
    uRam00034214 = func_0x0000f40e();
    uRam00034218 = func_0x0000f40e();
    uRam0003421c = func_0x0000f40e();
    uRam00034220 = func_0x0000f40e();
    uRam00034224 = func_0x0000f40e();
    uRam00034228 = func_0x0000f40e();
    uRam0003422c = func_0x0000f40e();
    uRam00034230 = func_0x0000f40e();
    uRam00034234 = func_0x0000f40e();
    uRam00034238 = func_0x0000f40e();
    uRam0003423c = func_0x0000f40e();
    uRam00034240 = func_0x0000f40e();
    uRam00034244 = func_0x0000f40e();
    uRam00034248 = func_0x0000f40e();
    uRam00034250 = func_0x0000f40e();
    uRam00034254 = func_0x0000f40e();
    uRam00034258 = func_0x0000f40e();
    uRam0003424c = func_0x0000f40e();
    uRam0003425c = func_0x0000f40e();
    uRam00034260 = func_0x0000f40e();
    uRam00034264 = func_0x0000f40e();
    uRam00034268 = func_0x0000f40e();
    uRam0003426c = func_0x0000f40e();
    uRam00034270 = func_0x0000f40e();
    uRam00034274 = func_0x0000f40e();
    uRam00034278 = func_0x0000f40e();
    uRam0003427c = func_0x0000f40e();
    uRam00034280 = func_0x0000f40e();
    uRam00034284 = func_0x0000f40e();
    func_0x0000f40e();
    uRam00034288 = func_0x0000f40e();
    uRam0003428c = func_0x0000f40e();
    uRam00034290 = func_0x0000f40e();
    func_0x0000f40e();
    uRam00034294 = func_0x0000f40e();
    uRam00034298 = func_0x0000f40e();
    uRam0003429c = func_0x0000f40e();
    uRam000342a0 = func_0x0000f40e();
    uRam000342a4 = func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f7e2();
    uRam000342a8 = func_0x0000f40e();
    func_0x0000f40e();
    uRam000342ac = func_0x0000f40e();
    modem_carrier_fdaa();
    pfn_eval_sub = (code *)swi(0x3f);
    depot_status = (*pfn_eval_sub)();
    *(uint *)(&stack0x04c2 + (int)disp_dest) =
         *(uint *)(&stack0x04c2 + (int)disp_dest) & depot_status & 0xffaf;
    return (byte *)(depot_status & 0xffaf);
  case 0x20:
    *(char *)(disp_dest + max_depots + -0x3e) = *(char *)(disp_dest + max_depots + -0x3e) + (char)depot_coord_x
    ;
    return candidate_depot_idx;
  }
  uRam0002041c = CONCAT11(depot_attr,4) | 200;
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
  p_depot_record = (byte *)(*(int *)0x1850 + 0x3c00);
  depot_dword = (byte *)CONCAT22(*(undefined2 *)0x1852,p_depot_record);
  uRam000203aa = uRam000203ae;
  puRam0002040e = puRam00020482;
  uRam00020412 = data_seg;
  puRam0002042e = puRam00020482;
  uRam00020486 = data_seg;
  for (depot_count = 0; depot_count < 0x20; depot_count = depot_count + 1) {
    for (p_depot_record = (byte *)0x0; (int)p_depot_record < 0x20; p_depot_record = p_depot_record + 1) {
      depot_found_flag = *depot_dword;
      if ((depot_found_flag != 0) && (depot_found_flag < 0x10)) {
        *(undefined2 *)((uint)depot_found_flag * 0x74) = 1;
        *(undefined2 *)((uint)*depot_dword * 0x74 + 8) = p_depot_record;
        *(int *)((uint)*depot_dword * 0x74 + 10) = depot_count;
        if (*(int *)((uint)*depot_dword * 0x74 + 2) == 0) {
          p_depot_record[(int)*(undefined4 *)0xdbc + depot_count * 0x20] =
               p_depot_record[(int)*(undefined4 *)0xdbc + depot_count * 0x20] | 0x40;
        }
        else {
          p_depot_record[(int)*(undefined4 *)0xdbc + depot_count * 0x20] =
               p_depot_record[(int)*(undefined4 *)0xdbc + depot_count * 0x20] | 0xc0;
        }
      }
      depot_dword = (byte *)CONCAT22(depot_dword._2_2_,(byte *)depot_dword + 1);
    }
  }
  return p_depot_record;
LAB_7000_2720:
  if (0xf < depot_alt) {
    uRam00020984 = 0;
    if ((*(uint *)((int)uRam00033fc0 + 0x2c) >> 4 & 1) != 0) {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    p_status_byte = (byte *)func_0x00018d0a();
    return p_status_byte;
  }
  p_frame_ptr = (int *)(depot_alt * 0x74);
  if ((*p_frame_ptr != 0) && (p_frame_ptr[1] == 1)) {
    flightplan_2afe();
    func_0x0000f7e2();
    depot_offset = p_frame_ptr[4];
    factor_a = p_frame_ptr[5];
    if ((*(byte *)((int)*(undefined4 *)0xdbc + factor_a * 0x20 + depot_offset) & 0x80) == 0) {
      func_0x0000f7e2();
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    else {
      depot_found_flag = *(byte *)(factor_a * 0x20 + depot_offset + -0x6610);
      depot_status = func_0x00018ce4();
      factor_b = (uint)depot_found_flag + (int)((depot_status & 0xf) * (100 - iRam0001ff04)) / 100 + -8;
      if (factor_b < 0x18) {
        if (factor_b < 0x10) {
          if (factor_b < 8) {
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
      func_0x0000f7e2();
      if (*(int *)(depot_alt * 0x74) == 3) {
        p_str_c = (char *)0x65cc;
        depot_status = 0xffff;
        do {
          if (depot_status == 0) break;
          depot_status = depot_status - 1;
          p_str_a = p_str_c;
          p_str_c = p_str_c + 1;
        } while (*p_str_a != '\0');
        depot_status = ~depot_status;
        p_str_c = p_str_c + -depot_status;
        p_str_d = depot_name_buffer;
        for (; depot_status != 0; depot_status = depot_status - 1) {
          p_str_b = p_str_d;
          p_str_d = p_str_d + 1;
          p_str_a = p_str_c;
          p_str_c = p_str_c + 1;
          *p_str_b = *p_str_a;
        }
      }
      else if (*(int *)(depot_alt * 0x74) == 2) {
        p_str_c = (char *)0x65d5;
        depot_status = 0xffff;
        do {
          if (depot_status == 0) break;
          depot_status = depot_status - 1;
          p_str_a = p_str_c;
          p_str_c = p_str_c + 1;
        } while (*p_str_a != '\0');
        depot_status = ~depot_status;
        p_str_c = p_str_c + -depot_status;
        p_str_d = depot_name_buffer;
        for (; depot_status != 0; depot_status = depot_status - 1) {
          p_str_b = p_str_d;
          p_str_d = p_str_d + 1;
          p_str_a = p_str_c;
          p_str_c = p_str_c + 1;
          *p_str_b = *p_str_a;
        }
      }
      else {
        p_str_c = (char *)0x65dd;
        depot_status = 0xffff;
        do {
          if (depot_status == 0) break;
          depot_status = depot_status - 1;
          p_str_a = p_str_c;
          p_str_c = p_str_c + 1;
        } while (*p_str_a != '\0');
        depot_status = ~depot_status;
        p_str_c = p_str_c + -depot_status;
        p_str_d = depot_name_buffer;
        for (; depot_status != 0; depot_status = depot_status - 1) {
          p_str_b = p_str_d;
          p_str_d = p_str_d + 1;
          p_str_a = p_str_c;
          p_str_c = p_str_c + 1;
          *p_str_b = *p_str_a;
        }
      }
      depot_status = 0xffff;
      p_str_c = depot_name_buffer;
      do {
        if (depot_status == 0) break;
        depot_status = depot_status - 1;
        p_str_a = p_str_c;
        p_str_c = p_str_c + 1;
      } while (*p_str_a != '\0');
      local_text_ptr_18 = (char *)CONCAT22(stack_seg,depot_name_buffer + (~depot_status - 1));
      eval_char = *(char *)(factor_a * 0x20 + -0x47c8 + depot_offset);
      depot_status = func_0x00018ce4();
      if ((int)eval_char + (int)((depot_status & 3) * (100 - iRam0001ff04)) / 100 + -2 < 2) {
        p_str_c = (char *)0x65e9;
        depot_status = 0xffff;
        do {
          if (depot_status == 0) break;
          depot_status = depot_status - 1;
          p_str_a = p_str_c;
          p_str_c = p_str_c + 1;
        } while (*p_str_a != '\0');
        depot_status = ~depot_status;
        p_str_c = p_str_c + -depot_status;
        p_str_d = (char *)local_text_ptr_18;
        for (; depot_status != 0; depot_status = depot_status - 1) {
          p_str_b = p_str_d;
          p_str_d = p_str_d + 1;
          p_str_a = p_str_c;
          p_str_c = p_str_c + 1;
          *p_str_b = *p_str_a;
        }
      }
      func_0x0000f7e2();
    }
    flightplan_2afe();
    if ((iRam0001ff18 == depot_alt) && (depot_offset = func_0x00018ce4(), depot_offset % 100 < iRam0001ff04)) {
      flightplan_2afe();
    }
    if ((iRam0001ff1a == depot_alt) && (depot_offset = func_0x00018ce4(), depot_offset % 100 < iRam0001ff04)) {
      flightplan_2afe();
    }
    if ((iRam0001ff1c == depot_alt) && (depot_offset = func_0x00018ce4(), depot_offset % 100 < iRam0001ff04)) {
      flightplan_2afe();
    }
    if ((iRam0001ff16 == depot_alt) && (depot_offset = func_0x00018ce4(), depot_offset % 100 < iRam0001ff04)) {
      flightplan_2afe();
    }
    func_0x0000f7e2();
  }
  depot_alt = depot_alt + 1;
  goto LAB_7000_2720;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluates terrain grid to deploy forward fuel depots (near variant).
 *
 * Near-callable entry point for airbase_evaluate_fuel_depot_deployment.
 *
 * @param caller_cs Calling code segment context.
 * @param depot_type Deployment depot type code.
 * @param territory_side Territory ownership side filter.
 * @return byte* Pointer to deployed depot status byte or result code.
 *
 * Address: 7000:6c91 (near)
 */
// Function: airbase_evaluate_fuel_depot_deployment_near (airbase_support_6c91 at 7000:6c91)

/* WARNING: Instruction at (ram,0x000726d9) overlaps instruction at (ram,0x000726d8)
    */
/* WARNING: Unable to track spacebase fully for stack */

byte * airbase_evaluate_fuel_depot_deployment_near(undefined2 caller_cs,undefined2 depot_type,int territory_side)

{
  char *p_str_a;
  char *p_str_b;
  byte depot_found_flag;
  code *pfn_eval_sub;
  int *p_frame_ptr;
  undefined2 calc_word;
  char eval_char;
  int factor_d;
  int factor_e;
  int factor_f;
  int factor_g;
  int factor_a;
  undefined1 depot_attr;
  int depot_offset;
  int factor_b;
  int factor_c;
  undefined2 depot_coord_x;
  uint depot_status;
  byte *p_status_byte;
  int *stack_parent_bp;
  int *p_curr_depot;
  char *p_str_c;
  char *p_str_d;
  undefined2 *disp_dest;
  undefined2 stack_seg;
  undefined2 data_seg;
  undefined4 depot_packed;
  int max_depots;
  int cell_score;
  int best_score;
  int active_depots;
  int grid_cell_idx;
  byte *candidate_depot_idx;
  int prev_depot_idx;
  int dist_x;
  int dist_y;
  int spacing_min_sq;
  int spacing_buffer;
  undefined2 depot_weight;
  int grid_x;
  int grid_y;
  int ordnance_capacity;
  int fuel_capacity;
  int min_frontline_dist;
  int coverage_radius;
  int target_dist_sq;
  int target_dist_y;
  int target_dist_x;
  undefined2 depot_alt;
  char depot_name_buffer [10];
  byte *p_depot_record;
  int depot_count;
  undefined4 depot_dword;
  byte *p_eval_flags_h;
  undefined2 eval_seg_n;
  byte *p_eval_flags_g;
  undefined2 eval_seg_m;
  byte *p_eval_flags_f;
  undefined2 eval_seg_l;
  byte *p_eval_flags_e;
  undefined2 eval_seg_k;
  byte *p_eval_flags_d;
  undefined2 eval_seg_j;
  byte *p_eval_flags_c;
  undefined2 eval_seg_i;
  byte *p_eval_flags_b;
  undefined2 eval_seg_h;
  byte *p_eval_flags_a;
  undefined2 eval_seg_f;
  undefined2 eval_seg_a;
  undefined2 eval_seg_b;
  undefined2 eval_seg_c;
  undefined2 eval_seg_d;
  undefined2 eval_seg_e;
  char *p_candidate_name;
  undefined2 depot_high_word;
  
  if (iRam0001ff06 == 0) {
    return (byte *)0x1;
  }
  for (candidate_depot_idx = (byte *)0x0; (int)candidate_depot_idx < iRam0002fe12;
      candidate_depot_idx = (byte *)((int)candidate_depot_idx + 2)) {
    best_score = 0;
    grid_cell_idx = 0;
    factor_b = (int)candidate_depot_idx * 4;
    *(undefined2 *)(factor_b + -0x4d4e) = 0xffff;
    eval_seg_a = 0x24bd;
    *(undefined2 *)(factor_b + -0x4d36) = 0xffff;
    eval_seg_b = 0x24bd;
    *(undefined2 *)(factor_b + -0x4d4c) = 0xffff;
    *(undefined2 *)(factor_b + -0x4d34) = 0xffff;
    for (grid_y = 0; grid_y < 0x20; grid_y = grid_y + 1) {
      for (grid_x = 0; grid_x < 0x20; grid_x = grid_x + 1) {
        if (((*(byte *)((int)*(undefined4 *)0xdbc + grid_cell_idx) & 0x80) != 0) &&
           ('\0' < *(char *)(grid_y * 0x20 + -0x47c8 + grid_x))) {
          if ((iRam00033f4c == 1) && ((grid_x == iRam00033f48 && (grid_y == iRam00033f4a)))) {
            cell_score = 0x80 - *(char *)(grid_y * 0x20 + -0x47c8 + grid_x);
          }
          else {
            cell_score = -(int)*(char *)(grid_y * 0x20 + -0x47c8 + grid_x);
          }
          factor_b = func_0x0000d020();
          depot_offset = func_0x0000d020();
          factor_c = func_0x0000d020();
          factor_d = func_0x0000d020();
          factor_e = func_0x0000d020();
          cell_score = (((((cell_score - factor_b / 0x180) - depot_offset / 0x180) - factor_c / 0x180) -
                       factor_d / 0x180) - factor_e / 0x180) + *(byte *)(grid_cell_idx + -0x6610) / 4;
          if ((*(byte *)(grid_cell_idx + 0x5370) & 0xf) == 0) {
            cell_score = cell_score + 0x10;
          }
          else {
            cell_score = cell_score + (*(byte *)(grid_cell_idx + 0x5370) & 0xf);
          }
          if (best_score < cell_score) {
            for (prev_depot_idx = 0; prev_depot_idx < (int)candidate_depot_idx; prev_depot_idx = prev_depot_idx + 2) {
              dist_x = *(int *)(prev_depot_idx * 4 + -0x4d4e) - grid_x;
              dist_y = *(int *)(prev_depot_idx * 4 + -0x4d36) - grid_y;
              if (dist_x * dist_x + dist_y * dist_y < 0x23) {
                cell_score = 0;
                break;
              }
            }
            if (iRam00033f4c == 2) {
              dist_x = iRam00033f48 - grid_x;
              dist_y = iRam00033f4a - grid_y;
              if (dist_x * dist_x + dist_y * dist_y < 0x32) {
                cell_score = 0;
              }
            }
          }
          if (best_score < cell_score) {
            *(int *)((int)candidate_depot_idx * 4 + -0x4d4e) = grid_x;
            *(int *)((int)candidate_depot_idx * 4 + -0x4d36) = grid_y;
            factor_b = ((int)candidate_depot_idx + 1) * 4;
            *(int *)(factor_b + -0x4d4e) = grid_x;
            *(int *)(factor_b + -0x4d36) = grid_y;
            best_score = cell_score;
          }
        }
        grid_cell_idx = grid_cell_idx + 1;
      }
    }
    depot_offset = (int)candidate_depot_idx * 4;
    depot_coord_x = *(undefined2 *)(depot_offset + -0x4d4e);
    eval_seg_c = 0x24bd;
    p_curr_depot = (int *)(depot_offset + -0x4d36);
    factor_b = *p_curr_depot;
    eval_seg_d = 0x24bd;
    *(undefined2 *)(depot_offset + -0x4d4c) = depot_coord_x;
    *(int *)(depot_offset + -0x4d34) = factor_b + -4;
    depot_offset = ((int)candidate_depot_idx + 1) * 4;
    *(undefined2 *)(depot_offset + -0x4d4c) = depot_coord_x;
    disp_dest = (undefined2 *)0x24bd;
    *(int *)(depot_offset + -0x4d34) = factor_b + -4;
    active_depots = 0;
    for (prev_depot_idx = 0; prev_depot_idx < 0x18; prev_depot_idx = prev_depot_idx + 1) {
      disp_dest = (undefined2 *)0x2083;
      factor_c = *(int *)((int)candidate_depot_idx * 4 + -0x4d4e) + *(int *)(prev_depot_idx * 4);
      eval_seg_e = 0x2083;
      p_curr_depot = (int *)((int)candidate_depot_idx * 4 + -0x4d36);
      factor_b = *p_curr_depot + ((int *)(prev_depot_idx * 4))[1];
      depot_offset = factor_b * 0x20 + factor_c;
      if ((((2 < factor_c) && (factor_c < 0x1d)) && (2 < factor_b)) &&
         ((factor_b < 0x1d && ((*(byte *)((int)*(undefined4 *)0xdbc + depot_offset) & 0x80) != 0)))) {
        disp_dest = (undefined2 *)0x34b3;
        eval_char = *(char *)(dist_y * 0x20 + -0x47c8 + dist_x);
        factor_d = func_0x0000d020();
        factor_e = func_0x0000d020();
        factor_f = func_0x0000d020();
        factor_g = func_0x0000d020();
        factor_a = func_0x0000d020();
        cell_score = (((((eval_char * 4 - factor_d / 0x180) - factor_e / 0x180) - factor_f / 0x180) -
                     factor_g / 0x180) - factor_a / 0x180) + *(byte *)(depot_offset + -0x6610) / 4;
        if ((*(byte *)(depot_offset + 0x5370) & 0xf) == 0) {
          cell_score = cell_score + 0x10;
        }
        else {
          cell_score = cell_score + (*(byte *)(depot_offset + 0x5370) & 0xf);
        }
        if (active_depots < cell_score) {
          *(int *)((int)candidate_depot_idx * 4 + -0x4d4c) = factor_c;
          *(int *)((int)candidate_depot_idx * 4 + -0x4d34) = factor_b;
          depot_offset = ((int)candidate_depot_idx + 1) * 4;
          *(int *)(depot_offset + -0x4d4c) = factor_c;
          disp_dest = (undefined2 *)0x24bd;
          p_curr_depot = (int *)(depot_offset + -0x4d36);
          *(int *)(depot_offset + -0x4d34) = factor_b;
          active_depots = cell_score;
        }
      }
    }
  }
  max_depots = 0x1b;
  depot_coord_x = 0x200e;
  factor_b = *(int *)(iRam0001ff18 * 0x74 + 0x22);
  if (factor_b == 0) {
    spacing_min_sq = 0;
    spacing_buffer = -0xf00;
    depot_weight = 0;
  }
  else if (factor_b == 1) {
    spacing_min_sq = -0xf00;
    spacing_buffer = 0;
    depot_weight = 0x80;
  }
  candidate_depot_idx = (byte *)0x0;
  while( true ) {
    if (iRam0002fe12 <= (int)candidate_depot_idx) {
      return (byte *)0x1;
    }
    depot_status = max_depots - 0x1b;
    if (depot_status < 6) break;
    factor_b = max_depots * 0x18;
    *(undefined1 *)(factor_b + -0x4647) = 6;
    *(undefined2 *)(factor_b + -0x4642) = *(undefined2 *)(iRam0001ff18 * 0x74 + 8);
    *(undefined2 *)(factor_b + -0x4640) = *(undefined2 *)(iRam0001ff18 * 0x74 + 10);
    *(int *)(factor_b + -0x463e) = *(int *)(iRam0001ff18 * 0x74 + 0xc) + spacing_min_sq;
    *(int *)(factor_b + -0x463c) = *(int *)(iRam0001ff18 * 0x74 + 0xe) + spacing_buffer;
    depot_offset = max_depots * 0x80 + 1000;
    *(int *)(factor_b + -0x4638) = depot_offset >> 0xf;
    *(int *)(factor_b + -0x463a) = depot_offset;
    *(undefined2 *)(factor_b + -0x4636) = depot_weight;
    if (spacing_min_sq == 0) {
      spacing_buffer = spacing_buffer + 0x200;
    }
    else {
      spacing_min_sq = spacing_min_sq + -0x200;
    }
    factor_b = max_depots * 0x10;
    *(undefined2 *)(factor_b + -0x4258) = 2;
    *(undefined1 *)(factor_b + -0x4256) = 2;
    *(undefined1 *)(factor_b + -0x424f) = 0xff;
    *(undefined2 *)(factor_b + -0x4252) = 0;
    depot_offset = max_depots * 0x100;
    *(undefined2 *)(depot_offset + -0x3fb6) = *(undefined2 *)(iRam0001ff18 * 0x74 + 8);
    local_text_ptr_18 = (char *)0x24bd24bd;
    *(undefined2 *)(depot_offset + -0x3fb4) = *(undefined2 *)(iRam0001ff18 * 0x74 + 10);
    *(undefined2 *)(depot_offset + -0x3fb2) = *(undefined2 *)(iRam0001ff18 * 0x74 + 0xc);
    depot_high_word = 0x24bd;
    *(undefined2 *)((undefined1 *)&SUB_0000_c050 + depot_offset) =
         *(undefined2 *)(iRam0001ff18 * 0x74 + 0xe);
    *(undefined2 *)(depot_offset + -0x3fae) = 4000;
    *(undefined2 *)(depot_offset + -0x3fac) = 4000;
    p_eval_flags_h = (byte *)(depot_offset + -0x3fb7);
    *p_eval_flags_h = *p_eval_flags_h & 0x7f | 0x80;
    *p_eval_flags_h = *p_eval_flags_h & 0xfe | 1;
    *(undefined1 *)(depot_offset + -0x3faa) = 4;
    factor_b = (int)candidate_depot_idx * 4;
    p_curr_depot = (int *)(factor_b + -0x4d4e);
    *(int *)(depot_offset + -0x3fa6) = *p_curr_depot;
    disp_dest = (undefined2 *)(factor_b + -0x4d36);
    *(undefined2 *)(depot_offset + -0x3fa4) = *disp_dest;
    eval_seg_n = depot_high_word;
    p_eval_flags_g = p_eval_flags_h;
    eval_seg_m = depot_high_word;
    depot_status = func_0x00018ce4();
    p_str_a = local_text_ptr_18;
    depot_high_word = (undefined2)((ulong)local_text_ptr_18 >> 0x10);
    *(int *)(depot_offset + -0x3fa2) = (depot_status & 0x3fff) + 0xe000;
    local_text_ptr_18 = p_str_a;
    depot_status = func_0x00018ce4();
    p_str_a = local_text_ptr_18;
    depot_high_word = (undefined2)((ulong)local_text_ptr_18 >> 0x10);
    *(int *)(depot_offset + -0x3fa0) = (depot_status & 0x3fff) + 0xe000;
    local_text_ptr_18 = p_str_a;
    depot_status = func_0x00018ce4();
    p_str_a = local_text_ptr_18;
    depot_high_word = (undefined2)((ulong)local_text_ptr_18 >> 0x10);
    calc_word = depot_high_word;
    *(int *)(depot_offset + -0x3f9e) = (depot_status & 0xff) + 16000;
    *(undefined2 *)(depot_offset + -0x3f9c) = 6000;
    p_status_byte = (byte *)(depot_offset + -0x3fa7);
    *p_status_byte = *p_status_byte & 0x7f | 0x80;
    *p_status_byte = *p_status_byte & 0xfe | 1;
    *p_status_byte = *p_status_byte & 0xfb | 4;
    *(undefined2 *)(depot_offset + -0x3f96) = *(undefined2 *)(factor_b + -0x4d4c);
    *(undefined2 *)(depot_offset + -0x3f94) = *(undefined2 *)(factor_b + -0x4d34);
    p_eval_flags_f = p_status_byte;
    eval_seg_l = depot_high_word;
    p_eval_flags_e = p_status_byte;
    eval_seg_k = depot_high_word;
    p_eval_flags_d = p_status_byte;
    eval_seg_j = depot_high_word;
    local_text_ptr_18 = p_str_a;
    depot_status = func_0x00018ce4();
    p_str_a = local_text_ptr_18;
    depot_high_word = (undefined2)((ulong)local_text_ptr_18 >> 0x10);
    *(int *)(depot_offset + -0x3f92) = (depot_status & 0x3fff) + 0xe000;
    local_text_ptr_18 = p_str_a;
    depot_status = func_0x00018ce4();
    p_str_a = local_text_ptr_18;
    depot_high_word = (undefined2)((ulong)local_text_ptr_18 >> 0x10);
    *(int *)(depot_offset + -0x3f90) = (depot_status & 0x3fff) + 0xe000;
    local_text_ptr_18 = p_str_a;
    depot_packed = func_0x00018ce4();
    p_str_a = local_text_ptr_18;
    depot_coord_x = (undefined2)((ulong)depot_packed >> 0x10);
    depot_high_word = (undefined2)((ulong)local_text_ptr_18 >> 0x10);
    *(int *)(depot_offset + -0x3f8e) = ((uint)depot_packed & 0xff) + 16000;
    *(undefined2 *)(depot_offset + -0x3f8c) = 6000;
    p_eval_flags_c = (byte *)(depot_offset + -0x3f97);
    *p_eval_flags_c = *p_eval_flags_c & 0x7f | 0x80;
    *p_status_byte = *p_status_byte & 0xfe | 1;
    *p_eval_flags_c = *p_eval_flags_c & 0xfd | 2;
    max_depots = max_depots + 1;
    candidate_depot_idx = candidate_depot_idx + 1;
    eval_seg_i = depot_high_word;
    p_eval_flags_b = p_status_byte;
    eval_seg_h = calc_word;
    p_eval_flags_a = p_eval_flags_c;
    eval_seg_f = depot_high_word;
    local_text_ptr_18 = p_str_a;
  }
  depot_attr = (undefined1)((uint)candidate_depot_idx >> 8);
  switch(max_depots) {
  case 0x1b:
    do {
      do {
        target_dist_y = target_dist_y + 1;
        while (7 < target_dist_y) {
          do {
            target_dist_x = target_dist_x + 1;
            if (7 < target_dist_x) {
              fuel_capacity = -1;
              min_frontline_dist = -1;
              coverage_radius = 0;
              target_dist_sq = 0;
              for (target_dist_x = 0; target_dist_x < 8; target_dist_x = target_dist_x + 1) {
                factor_b = *(int *)(target_dist_x * 0x1c + -0x470e);
                if (factor_b < coverage_radius) {
                  factor_b = *(int *)(target_dist_x * 0x1c + -0x470e);
                  if (target_dist_sq <= factor_b) {
                    min_frontline_dist = target_dist_x;
                    target_dist_sq = factor_b;
                  }
                }
                else {
                  min_frontline_dist = fuel_capacity;
                  target_dist_sq = coverage_radius;
                  fuel_capacity = target_dist_x;
                  coverage_radius = factor_b;
                }
              }
              if (-1 < fuel_capacity) {
                fuel_capacity = fuel_capacity * 0x1c;
                factor_b = (int)disp_dest * 0x13a + 0x7a + territory_side * 0x3e;
                *(undefined2 *)(factor_b + 10) = *(undefined2 *)(fuel_capacity + -0x4726);
                *(undefined2 *)(factor_b + 0x12) = *(undefined2 *)(fuel_capacity + -0x4724);
                *(undefined2 *)(factor_b + 0x1a) = *(undefined2 *)(fuel_capacity + -0x4722);
                *(undefined2 *)(factor_b + 0x22) = *(undefined2 *)(fuel_capacity + -0x4720);
              }
              if (-1 < min_frontline_dist) {
                min_frontline_dist = min_frontline_dist * 0x1c;
                factor_b = (int)disp_dest * 0x13a + 0x7a + territory_side * 0x3e;
                *(undefined2 *)(factor_b + 0xc) = *(undefined2 *)(min_frontline_dist + -0x4726);
                *(undefined2 *)(factor_b + 0x14) = *(undefined2 *)(min_frontline_dist + -0x4724);
                *(undefined2 *)(factor_b + 0x1c) = *(undefined2 *)(min_frontline_dist + -0x4722);
                *(undefined2 *)(factor_b + 0x24) = *(undefined2 *)(min_frontline_dist + -0x4720);
              }
              ordnance_capacity = 0;
              for (target_dist_x = 0; target_dist_x < 8; target_dist_x = target_dist_x + 1) {
                ordnance_capacity = ordnance_capacity + *(int *)(target_dist_x * 0x1c + -0x470e);
              }
              if (iRam0002fe26 < ordnance_capacity) {
                iRam0002fe26 = ordnance_capacity;
              }
              iRam0001ff02 = (ordnance_capacity * 100) / iRam0002fe26;
              flightplan_2afe();
              pfn_eval_sub = (code *)swi(0x3f);
              eval_char = (*pfn_eval_sub)();
              p_str_a = (char *)((int)stack_parent_bp + (int)disp_dest + 0x6c4);
              *p_str_a = *p_str_a + eval_char;
              stack_parent_bp[-0x45] = 0;
              stack_parent_bp[-0x3f] = 0;
              while (stack_parent_bp[-0x3f] < 8) {
                stack_parent_bp[-0x45] = stack_parent_bp[-0x45] + *(int *)(stack_parent_bp[-0x3f] * 0x1c + -0x47ee);
                stack_parent_bp[-0x3f] = stack_parent_bp[-0x3f] + 1;
              }
              if (iRam0002fe24 < stack_parent_bp[-0x45]) {
                iRam0002fe24 = stack_parent_bp[-0x45];
              }
              iRam0001ff00 = (stack_parent_bp[-0x45] * 100) / iRam0002fe24;
              flightplan_2afe();
              pfn_eval_sub = (code *)swi(0x3f);
              eval_char = (*pfn_eval_sub)();
              factor_b = *stack_parent_bp;
              p_str_a = (char *)((int)disp_dest + factor_b + 0x6c4);
              *p_str_a = *p_str_a + eval_char;
              *stack_parent_bp = *(int *)(factor_b + 8) * 0x3e;
              factor_b = (int)disp_dest * 0x13a + 0x7a + *stack_parent_bp;
              *(undefined1 *)(factor_b + 4) = 0x7c;
              *stack_parent_bp = 0x1696;
              stack_parent_bp[-1] = 0xbee6;
              disk_space_check_a779();
              pfn_eval_sub = (code *)swi(0x3f);
              p_status_byte = (byte *)(*pfn_eval_sub)();
              *(char *)(factor_b + 0x5e) = *(char *)(factor_b + 0x5e) + (char)factor_b;
              return p_status_byte;
            }
          } while ((*(byte *)(target_dist_x * 0x1c + -0x4728) & 1) == 0);
          target_dist_y = 0;
        }
      } while ((target_dist_y == target_dist_x) || ((*(byte *)(target_dist_x * 0x1c + -0x4728) & 1) == 0));
      disk_space_check_c035();
    } while( true );
  case 0x1c:
    uRam00020426 = CONCAT11(depot_attr,(char)candidate_depot_idx + *(char *)(disp_dest + depot_status));
    *(char *)(p_curr_depot + -0x2213) = (char)p_curr_depot[-0x2213] + -0x43;
    uRam0002039e = CONCAT11((char)((uint)depot_coord_x >> 8),100);
    uRam0002039a = 1;
    uRam000203a4 = 0xf200;
    uRam000203a6 = 0xfc00;
    uRam000203a8 = CONCAT11((char)(uRam000203a8 >> 8),1) | 0x32;
    uRam000203ac = 0xe600;
    uRam000203ae = 0xf200;
    uRam000203b0 = 0x1000;
    uRam00020410 = 0x64ba;
    uRam0002041a = 0xf900;
    depot_attr = (undefined1)(uRam0002041c >> 8);
    uRam00020428 = 0xf900;
    piRam0002042a = (int *)0x1500;
    uRam0002042c = 0xf900;
    uRam00020484 = 0x64c2;
    puRam00020482 = (undefined2 *)0x1;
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
    iRam0002039c = depot_status * 2;
    break;
  case 0x1d:
    do {
      func_0x0000f7e2();
      func_0x0000f7e2();
      do {
        do {
          depot_alt = depot_alt + 1;
          if (0xf < depot_alt) {
            depot_alt = 0;
            goto LAB_7000_2720;
          }
          p_frame_ptr = (int *)(depot_alt * 0x74);
        } while ((*p_frame_ptr == 0) || (p_frame_ptr[1] != 0));
        flightplan_2afe();
        func_0x0000f7e2();
        factor_b = p_frame_ptr[4];
        depot_offset = p_frame_ptr[5];
        if ((*(byte *)((int)*(undefined4 *)0xdbc + depot_offset * 0x20 + factor_b) & 0x80) == 0x80) {
          func_0x0000f7e2();
          func_0x0000f7e2();
          func_0x0000f7e2();
        }
        else {
          depot_found_flag = *(byte *)(depot_offset * 0x20 + factor_b + -0x6610);
          if (depot_found_flag < 0x18) {
            if (depot_found_flag < 0x10) {
              if (depot_found_flag < 8) {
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
          func_0x0000f7e2();
          if (*(int *)(depot_alt * 0x74) == 3) {
            p_str_c = (char *)0x652f;
            depot_status = 0xffff;
            do {
              if (depot_status == 0) break;
              depot_status = depot_status - 1;
              p_str_a = p_str_c;
              p_str_c = p_str_c + 1;
            } while (*p_str_a != '\0');
            depot_status = ~depot_status;
            p_str_c = p_str_c + -depot_status;
            p_str_d = depot_name_buffer;
            for (; depot_status != 0; depot_status = depot_status - 1) {
              p_str_b = p_str_d;
              p_str_d = p_str_d + 1;
              p_str_a = p_str_c;
              p_str_c = p_str_c + 1;
              *p_str_b = *p_str_a;
            }
          }
          else if (*(int *)(depot_alt * 0x74) == 2) {
            p_str_c = (char *)0x6538;
            depot_status = 0xffff;
            do {
              if (depot_status == 0) break;
              depot_status = depot_status - 1;
              p_str_a = p_str_c;
              p_str_c = p_str_c + 1;
            } while (*p_str_a != '\0');
            depot_status = ~depot_status;
            p_str_c = p_str_c + -depot_status;
            p_str_d = depot_name_buffer;
            for (; depot_status != 0; depot_status = depot_status - 1) {
              p_str_b = p_str_d;
              p_str_d = p_str_d + 1;
              p_str_a = p_str_c;
              p_str_c = p_str_c + 1;
              *p_str_b = *p_str_a;
            }
          }
          else {
            p_str_c = (char *)0x6540;
            depot_status = 0xffff;
            do {
              if (depot_status == 0) break;
              depot_status = depot_status - 1;
              p_str_a = p_str_c;
              p_str_c = p_str_c + 1;
            } while (*p_str_a != '\0');
            depot_status = ~depot_status;
            p_str_c = p_str_c + -depot_status;
            p_str_d = depot_name_buffer;
            for (; depot_status != 0; depot_status = depot_status - 1) {
              p_str_b = p_str_d;
              p_str_d = p_str_d + 1;
              p_str_a = p_str_c;
              p_str_c = p_str_c + 1;
              *p_str_b = *p_str_a;
            }
          }
          depot_status = 0xffff;
          p_str_c = depot_name_buffer;
          do {
            if (depot_status == 0) break;
            depot_status = depot_status - 1;
            p_str_a = p_str_c;
            p_str_c = p_str_c + 1;
          } while (*p_str_a != '\0');
          p_str_c = depot_name_buffer + (~depot_status - 1);
          local_text_ptr_18 = (char *)CONCAT22(stack_seg,p_str_c);
          if (*(char *)(depot_offset * 0x20 + -0x47c8 + factor_b) < '\x02') {
            p_str_d = (char *)0x654c;
            depot_status = 0xffff;
            do {
              if (depot_status == 0) break;
              depot_status = depot_status - 1;
              p_str_a = p_str_d;
              p_str_d = p_str_d + 1;
            } while (*p_str_a != '\0');
            depot_status = ~depot_status;
            p_str_d = p_str_d + -depot_status;
            for (; depot_status != 0; depot_status = depot_status - 1) {
              p_str_b = p_str_c;
              p_str_c = p_str_c + 1;
              p_str_a = p_str_d;
              p_str_d = p_str_d + 1;
              *p_str_b = *p_str_a;
            }
          }
          func_0x0000f7e2();
        }
        flightplan_2afe();
        if (iRam0001ff10 == depot_alt) {
          flightplan_2afe();
        }
        if (iRam0001ff12 == depot_alt) {
          flightplan_2afe();
        }
        if (iRam0001ff14 == depot_alt) {
          flightplan_2afe();
        }
        func_0x0000f7e2();
      } while (iRam0001ff0c != depot_alt);
      func_0x0000f7e2();
      func_0x0000f7e2();
    } while( true );
  case 0x1e:
    eval_char = (char)candidate_depot_idx + *(char *)((int)p_curr_depot + depot_status * 2 + -0x81f);
    uRam000203ae = CONCAT11(depot_attr,eval_char);
    uRam000203a8 = 0x243d;
    uRam000203ac = 0xef00;
    uRam000203b0 = CONCAT11(0x10,eval_char);
    uRam00020410 = 0x64fe;
    uRam0002041a = 0x1000;
    depot_attr = (undefined1)(uRam0002041c >> 8);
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
    piRam0002042a = p_curr_depot;
    puRam00020482 = disp_dest;
    break;
  case 0x1f:
    uRam00034200 = func_0x0000f40e();
    uRam00034204 = func_0x0000f40e();
    uRam00034208 = func_0x0000f40e();
    uRam0003420c = func_0x0000f40e();
    uRam00034210 = func_0x0000f40e();
    uRam00034214 = func_0x0000f40e();
    uRam00034218 = func_0x0000f40e();
    uRam0003421c = func_0x0000f40e();
    uRam00034220 = func_0x0000f40e();
    uRam00034224 = func_0x0000f40e();
    uRam00034228 = func_0x0000f40e();
    uRam0003422c = func_0x0000f40e();
    uRam00034230 = func_0x0000f40e();
    uRam00034234 = func_0x0000f40e();
    uRam00034238 = func_0x0000f40e();
    uRam0003423c = func_0x0000f40e();
    uRam00034240 = func_0x0000f40e();
    uRam00034244 = func_0x0000f40e();
    uRam00034248 = func_0x0000f40e();
    uRam00034250 = func_0x0000f40e();
    uRam00034254 = func_0x0000f40e();
    uRam00034258 = func_0x0000f40e();
    uRam0003424c = func_0x0000f40e();
    uRam0003425c = func_0x0000f40e();
    uRam00034260 = func_0x0000f40e();
    uRam00034264 = func_0x0000f40e();
    uRam00034268 = func_0x0000f40e();
    uRam0003426c = func_0x0000f40e();
    uRam00034270 = func_0x0000f40e();
    uRam00034274 = func_0x0000f40e();
    uRam00034278 = func_0x0000f40e();
    uRam0003427c = func_0x0000f40e();
    uRam00034280 = func_0x0000f40e();
    uRam00034284 = func_0x0000f40e();
    func_0x0000f40e();
    uRam00034288 = func_0x0000f40e();
    uRam0003428c = func_0x0000f40e();
    uRam00034290 = func_0x0000f40e();
    func_0x0000f40e();
    uRam00034294 = func_0x0000f40e();
    uRam00034298 = func_0x0000f40e();
    uRam0003429c = func_0x0000f40e();
    uRam000342a0 = func_0x0000f40e();
    uRam000342a4 = func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f7e2();
    uRam000342a8 = func_0x0000f40e();
    func_0x0000f40e();
    uRam000342ac = func_0x0000f40e();
    modem_carrier_fdaa();
    pfn_eval_sub = (code *)swi(0x3f);
    depot_status = (*pfn_eval_sub)();
    *(uint *)(&stack0x04c2 + (int)disp_dest) =
         *(uint *)(&stack0x04c2 + (int)disp_dest) & depot_status & 0xffaf;
    return (byte *)(depot_status & 0xffaf);
  case 0x20:
    *(char *)(disp_dest + max_depots + -0x3e) = *(char *)(disp_dest + max_depots + -0x3e) + (char)depot_coord_x
    ;
    return candidate_depot_idx;
  }
  uRam0002041c = CONCAT11(depot_attr,4) | 200;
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
  p_depot_record = (byte *)(*(int *)0x1850 + 0x3c00);
  depot_dword = (byte *)CONCAT22(*(undefined2 *)0x1852,p_depot_record);
  uRam000203aa = uRam000203ae;
  puRam0002040e = puRam00020482;
  uRam00020412 = data_seg;
  puRam0002042e = puRam00020482;
  uRam00020486 = data_seg;
  for (depot_count = 0; depot_count < 0x20; depot_count = depot_count + 1) {
    for (p_depot_record = (byte *)0x0; (int)p_depot_record < 0x20; p_depot_record = p_depot_record + 1) {
      depot_found_flag = *depot_dword;
      if ((depot_found_flag != 0) && (depot_found_flag < 0x10)) {
        *(undefined2 *)((uint)depot_found_flag * 0x74) = 1;
        *(undefined2 *)((uint)*depot_dword * 0x74 + 8) = p_depot_record;
        *(int *)((uint)*depot_dword * 0x74 + 10) = depot_count;
        if (*(int *)((uint)*depot_dword * 0x74 + 2) == 0) {
          p_depot_record[(int)*(undefined4 *)0xdbc + depot_count * 0x20] =
               p_depot_record[(int)*(undefined4 *)0xdbc + depot_count * 0x20] | 0x40;
        }
        else {
          p_depot_record[(int)*(undefined4 *)0xdbc + depot_count * 0x20] =
               p_depot_record[(int)*(undefined4 *)0xdbc + depot_count * 0x20] | 0xc0;
        }
      }
      depot_dword = (byte *)CONCAT22(depot_dword._2_2_,(byte *)depot_dword + 1);
    }
  }
  return p_depot_record;
LAB_7000_2720:
  if (0xf < depot_alt) {
    uRam00020984 = 0;
    if ((*(uint *)((int)uRam00033fc0 + 0x2c) >> 4 & 1) != 0) {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    p_status_byte = (byte *)func_0x00018d0a();
    return p_status_byte;
  }
  p_frame_ptr = (int *)(depot_alt * 0x74);
  if ((*p_frame_ptr != 0) && (p_frame_ptr[1] == 1)) {
    flightplan_2afe();
    func_0x0000f7e2();
    factor_b = p_frame_ptr[4];
    depot_offset = p_frame_ptr[5];
    if ((*(byte *)((int)*(undefined4 *)0xdbc + depot_offset * 0x20 + factor_b) & 0x80) == 0) {
      func_0x0000f7e2();
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    else {
      depot_found_flag = *(byte *)(depot_offset * 0x20 + factor_b + -0x6610);
      depot_status = func_0x00018ce4();
      factor_c = (uint)depot_found_flag + (int)((depot_status & 0xf) * (100 - iRam0001ff04)) / 100 + -8;
      if (factor_c < 0x18) {
        if (factor_c < 0x10) {
          if (factor_c < 8) {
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
      func_0x0000f7e2();
      if (*(int *)(depot_alt * 0x74) == 3) {
        p_str_c = (char *)0x65cc;
        depot_status = 0xffff;
        do {
          if (depot_status == 0) break;
          depot_status = depot_status - 1;
          p_str_a = p_str_c;
          p_str_c = p_str_c + 1;
        } while (*p_str_a != '\0');
        depot_status = ~depot_status;
        p_str_c = p_str_c + -depot_status;
        p_str_d = depot_name_buffer;
        for (; depot_status != 0; depot_status = depot_status - 1) {
          p_str_b = p_str_d;
          p_str_d = p_str_d + 1;
          p_str_a = p_str_c;
          p_str_c = p_str_c + 1;
          *p_str_b = *p_str_a;
        }
      }
      else if (*(int *)(depot_alt * 0x74) == 2) {
        p_str_c = (char *)0x65d5;
        depot_status = 0xffff;
        do {
          if (depot_status == 0) break;
          depot_status = depot_status - 1;
          p_str_a = p_str_c;
          p_str_c = p_str_c + 1;
        } while (*p_str_a != '\0');
        depot_status = ~depot_status;
        p_str_c = p_str_c + -depot_status;
        p_str_d = depot_name_buffer;
        for (; depot_status != 0; depot_status = depot_status - 1) {
          p_str_b = p_str_d;
          p_str_d = p_str_d + 1;
          p_str_a = p_str_c;
          p_str_c = p_str_c + 1;
          *p_str_b = *p_str_a;
        }
      }
      else {
        p_str_c = (char *)0x65dd;
        depot_status = 0xffff;
        do {
          if (depot_status == 0) break;
          depot_status = depot_status - 1;
          p_str_a = p_str_c;
          p_str_c = p_str_c + 1;
        } while (*p_str_a != '\0');
        depot_status = ~depot_status;
        p_str_c = p_str_c + -depot_status;
        p_str_d = depot_name_buffer;
        for (; depot_status != 0; depot_status = depot_status - 1) {
          p_str_b = p_str_d;
          p_str_d = p_str_d + 1;
          p_str_a = p_str_c;
          p_str_c = p_str_c + 1;
          *p_str_b = *p_str_a;
        }
      }
      depot_status = 0xffff;
      p_str_c = depot_name_buffer;
      do {
        if (depot_status == 0) break;
        depot_status = depot_status - 1;
        p_str_a = p_str_c;
        p_str_c = p_str_c + 1;
      } while (*p_str_a != '\0');
      local_text_ptr_18 = (char *)CONCAT22(stack_seg,depot_name_buffer + (~depot_status - 1));
      eval_char = *(char *)(depot_offset * 0x20 + -0x47c8 + factor_b);
      depot_status = func_0x00018ce4();
      if ((int)eval_char + (int)((depot_status & 3) * (100 - iRam0001ff04)) / 100 + -2 < 2) {
        p_str_c = (char *)0x65e9;
        depot_status = 0xffff;
        do {
          if (depot_status == 0) break;
          depot_status = depot_status - 1;
          p_str_a = p_str_c;
          p_str_c = p_str_c + 1;
        } while (*p_str_a != '\0');
        depot_status = ~depot_status;
        p_str_c = p_str_c + -depot_status;
        p_str_d = (char *)local_text_ptr_18;
        for (; depot_status != 0; depot_status = depot_status - 1) {
          p_str_b = p_str_d;
          p_str_d = p_str_d + 1;
          p_str_a = p_str_c;
          p_str_c = p_str_c + 1;
          *p_str_b = *p_str_a;
        }
      }
      func_0x0000f7e2();
    }
    flightplan_2afe();
    if ((iRam0001ff18 == depot_alt) && (factor_b = func_0x00018ce4(), factor_b % 100 < iRam0001ff04)) {
      flightplan_2afe();
    }
    if ((iRam0001ff1a == depot_alt) && (factor_b = func_0x00018ce4(), factor_b % 100 < iRam0001ff04)) {
      flightplan_2afe();
    }
    if ((iRam0001ff1c == depot_alt) && (factor_b = func_0x00018ce4(), factor_b % 100 < iRam0001ff04)) {
      flightplan_2afe();
    }
    if ((iRam0001ff16 == depot_alt) && (factor_b = func_0x00018ce4(), factor_b % 100 < iRam0001ff04)) {
      flightplan_2afe();
    }
    func_0x0000f7e2();
  }
  depot_alt = depot_alt + 1;
  goto LAB_7000_2720;
}



// -------------------------------------------------------------
