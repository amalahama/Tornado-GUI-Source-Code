// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: dos_io.c
// Total Functions: 7
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// Module: C Runtime Startup/Exit Lifecycle Handlers & MS-DOS Working Directory Services
// Fully refactored with comprehensive Doxygen docstrings and human-readable names.
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// -------------------------------------------------------------
// Function: crt_init_dos_version_and_cleanup at 25b0:0006 (formerly dos_io_0006)
// -------------------------------------------------------------

/**
 * @brief Queries the MS-DOS operating system version and runs exit cleanup handlers.
 *
 * Invokes MS-DOS INT 21h AH=30h (Get DOS Version Number). Stores the combined
 * major (AL) and minor (AH) version word in g_dos_version (0xbe28).
 * Subsequently calls crt_run_exit_handlers to execute registered termination callbacks.
 *
 * @param None
 * @return None
 */
void crt_init_dos_version_and_cleanup(void)
{
  code *p_dos_syscall;
  undefined2 dos_version_word;
  undefined2 saved_ds;
  
  p_dos_syscall = (code *)swi(0x21);
  dos_version_word = (*p_dos_syscall)();
  g_dos_version = dos_version_word;
  crt_run_exit_handlers();
  return;
}

// -------------------------------------------------------------
// Function: crt_abort_exit at 25b0:0013 (formerly dos_io_0013)
// -------------------------------------------------------------

/**
 * @brief Performs emergency CRT abort and process termination.
 *
 * Checks g_abort_message_flag (0xda16). If set, invokes MS-DOS INT 21h AH=09h
 * to print the '$'-terminated abort string to standard output. Flushes I/O buffers
 * and invokes MS-DOS INT 21h AH=4Ch to terminate the process if return status > 1.
 *
 * @param None
 * @return None
 */
void crt_abort_exit(void)
{
  code *p_dos_syscall;
  byte exit_status_code;
  undefined2 saved_ds;
  
  if (g_abort_message_flag != '\0') {
    p_dos_syscall = (code *)swi(0x21);
    (*p_dos_syscall)();
  }
  p_dos_syscall = (code *)swi(0x21);
  exit_status_code = (*p_dos_syscall)();
  if (1 < exit_status_code) {
    p_dos_syscall = (code *)swi(0x21);
    (*p_dos_syscall)();
  }
  return;
}

// -------------------------------------------------------------
// Function: crt_run_exit_handlers at 25b0:0040 (formerly dos_io_0040)
// -------------------------------------------------------------

/**
 * @brief Executes registered atexit callbacks in LIFO (reverse) order.
 *
 * Scans backwards across the g_atexit_table from 0xcae4 down to 0xcad0 (up to 5
 * far function pointers, 4 bytes each). For each non-null callback entry, invokes
 * the far routine with segment context 0x25b0.
 *
 * @param None
 * @return None
 */
void crt_run_exit_handlers(void)
{
  int *p_exit_handler_cs;
  int *p_exit_table_cursor;
  int *p_exit_handler_ip;
  undefined2 saved_ds;
  
  p_exit_table_cursor = (int *)g_startup_table;
  while ((int *)g_atexit_table < p_exit_table_cursor) {
    p_exit_handler_ip = p_exit_table_cursor + -2;
    p_exit_handler_cs = p_exit_table_cursor + -1;
    p_exit_table_cursor = p_exit_handler_ip;
    if (*p_exit_handler_ip != 0 || *p_exit_handler_cs != 0) {
      (*(code *)*p_exit_handler_ip)(0x25b0);
    }
  }
  return;
}

// -------------------------------------------------------------
// Function: crt_run_startup_handlers at 25b0:0058 (formerly dos_io_0058)
// -------------------------------------------------------------

/**
 * @brief Executes startup initialization callbacks in FIFO (forward) order.
 *
 * Scans forwards across g_startup_table from 0xcae4 up to 0xcae8. For each non-null
 * far function pointer entry, invokes the startup callback with segment context 0x25b0.
 *
 * @param None
 * @return None
 */
void crt_run_startup_handlers(void)
{
  int *p_startup_entry;
  undefined2 saved_ds;
  
  p_startup_entry = (int *)g_startup_table;
  while (p_startup_entry < (int *)0xcae8) {
    if (*p_startup_entry != 0 || p_startup_entry[1] != 0) {
      (*(code *)*p_startup_entry)(0x25b0);
      p_startup_entry = p_startup_entry + 2;
    }
  }
  return;
}

// -------------------------------------------------------------
// Function: dos_getdcwd at 25b0:0070 (formerly dos_io_0070)
// -------------------------------------------------------------

/**
 * @brief Gets current working directory on specified drive (_getdcwd).
 *
 * Queries the current working directory for drive_number (0 = default, 1 = A:, etc.)
 * using MS-DOS INT 21h AH=47h into the scratch buffer g_current_dir_scratch_buf (0xbe58).
 * Formats drive prefix ('A' + drive) and computes path string length.
 * If p_out_buffer is NULL, dynamically allocates memory via gameplay_ipc_007c (malloc);
 * returns ENOMEM (8) in g_dos_errno if allocation fails.
 * If p_out_buffer is non-NULL, verifies max_buffer_len >= path length; returns ERANGE (0x3EB)
 * in g_dos_errno if buffer is too small.
 * Copies the formatted path into the output buffer and returns pointer.
 *
 * @param caller_seg Segment context of the caller
 * @param drive_number Drive number (0 = default, 1 = A:, 2 = B:, etc.)
 * @param p_out_buffer Destination character buffer, or NULL to allocate dynamically
 * @param max_buffer_len Maximum capacity of destination buffer
 * @return undefined1* Pointer to destination path buffer, or NULL on error
 */
undefined1 * dos_getdcwd(undefined2 caller_seg,undefined2 drive_number,undefined1 *p_out_buffer,uint max_buffer_len)
{
  undefined1 *p_src_copy;
  char *p_curr_char;
  undefined1 *p_dest_copy;
  code *p_dos_syscall;
  byte dos_drive_letter_idx;
  undefined2 dos_status_code;
  int msg_char_scan_count;
  uint path_string_len;
  char *p_msg_dx;
  undefined1 *p_src_scratch;
  char *p_scratch_scan;
  undefined2 saved_ds;
  bool drive_query_failed;
  undefined1 *p_result_buffer;
  
  msg_char_scan_count = -1;
  do {
    if (msg_char_scan_count == 0) break;
    msg_char_scan_count = msg_char_scan_count + -1;
    p_curr_char = p_msg_dx;
    p_msg_dx = p_msg_dx + 1;
  } while (*p_curr_char != '\0');
  p_msg_dx[-1] = '$';
  p_dos_syscall = (code *)swi(0x21);
  (*p_dos_syscall)();
  crt_abort_exit();
  p_dos_syscall = (code *)swi(0x21);
  dos_drive_letter_idx = (*p_dos_syscall)();
  drive_query_failed = 0xbe < dos_drive_letter_idx;
  g_current_dir_scratch_buf[0] = dos_drive_letter_idx + 0x41;
  p_dos_syscall = (code *)swi(0x21);
  dos_status_code = (*p_dos_syscall)();
  if (drive_query_failed) {
LAB_25bf_0000:
    g_dos_errno = dos_status_code;
    p_result_buffer = (undefined1 *)0x0;
  }
  else {
    p_src_scratch = (undefined1 *)g_current_dir_scratch_buf;
    p_scratch_scan = (char *)g_current_dir_scratch_buf;
    path_string_len = 0xffff;
    do {
      if (path_string_len == 0) break;
      path_string_len = path_string_len - 1;
      p_curr_char = p_scratch_scan;
      p_scratch_scan = p_scratch_scan + 1;
    } while ((char)dos_status_code != *p_curr_char);
    path_string_len = ~path_string_len;
    if (p_out_buffer == (undefined1 *)0x0) {
      p_result_buffer = (undefined1 *)gameplay_ipc_007c(0x25b0);
      p_out_buffer._0_2_ = (undefined1 *)p_result_buffer;
      if (p_result_buffer == (undefined1 *)0x0) {
        dos_status_code = 8;
        goto LAB_25bf_0000;
      }
    }
    else {
      p_result_buffer = p_out_buffer;
      if (max_buffer_len < path_string_len) {
        dos_status_code = 0x3eb;
        goto LAB_25bf_0000;
      }
    }
    for (; path_string_len != 0; path_string_len = path_string_len - 1) {
      p_dest_copy = (undefined1 *)p_out_buffer;
      p_out_buffer._0_2_ = (undefined1 *)p_out_buffer + 1;
      p_src_copy = p_src_scratch;
      p_src_scratch = p_src_scratch + 1;
      *p_dest_copy = *p_src_copy;
    }
  }
  return p_result_buffer;
}

// -------------------------------------------------------------
// Function: dos_getcwd at 25b8:000c (formerly dos_seek_000c)
// -------------------------------------------------------------

/**
 * @brief Gets current working directory on the default drive (far frame).
 *
 * Queries the active default drive via MS-DOS INT 21h AH=19h, writes drive prefix,
 * and fetches the current directory path via INT 21h AH=47h into g_current_dir_scratch_buf.
 * Computes string length. If p_out_buffer is NULL, allocates buffer via gameplay_ipc_007c
 * (malloc); sets g_dos_errno to 8 (ENOMEM) on allocation failure.
 * If p_out_buffer is non-NULL, validates that max_buffer_len is sufficient; sets
 * g_dos_errno to 0x3EB (ERANGE) if buffer is undersized.
 * Copies directory path to p_out_buffer and returns pointer.
 *
 * @param caller_seg Segment context of the caller
 * @param p_out_buffer Destination character buffer, or NULL to allocate dynamically
 * @param max_buffer_len Capacity of destination buffer
 * @return undefined1* Pointer to destination path buffer, or NULL on error
 */
undefined1 * dos_getcwd(undefined2 caller_seg,undefined1 *p_out_buffer,uint max_buffer_len)
{
  undefined1 *p_src_copy;
  char *p_curr_char;
  undefined1 *p_dest_copy;
  code *p_dos_syscall;
  byte dos_drive_letter_idx;
  undefined2 dos_status_code;
  uint path_string_len;
  uint alloc_size;
  undefined1 *p_src_scratch;
  char *p_scratch_scan;
  undefined2 saved_ds;
  bool drive_query_failed;
  undefined1 *p_result_buffer;
  
  p_dos_syscall = (code *)swi(0x21);
  dos_drive_letter_idx = (*p_dos_syscall)();
  drive_query_failed = 0xbe < dos_drive_letter_idx;
  g_current_dir_scratch_buf[0] = dos_drive_letter_idx + 0x41;
  p_dos_syscall = (code *)swi(0x21);
  dos_status_code = (*p_dos_syscall)();
  if (drive_query_failed) {
LAB_25bf_0000:
    g_dos_errno = dos_status_code;
    p_result_buffer = (undefined1 *)0x0;
  }
  else {
    p_src_scratch = (undefined1 *)g_current_dir_scratch_buf;
    p_scratch_scan = (char *)g_current_dir_scratch_buf;
    path_string_len = 0xffff;
    do {
      if (path_string_len == 0) break;
      path_string_len = path_string_len - 1;
      p_curr_char = p_scratch_scan;
      p_scratch_scan = p_scratch_scan + 1;
    } while ((char)dos_status_code != *p_curr_char);
    path_string_len = ~path_string_len;
    if (p_out_buffer == (undefined1 *)0x0) {
      alloc_size = path_string_len;
      if (path_string_len <= max_buffer_len) {
        alloc_size = max_buffer_len;
      }
      p_result_buffer = (undefined1 *)gameplay_ipc_007c(0x25b8,alloc_size);
      p_out_buffer._0_2_ = (undefined1 *)p_result_buffer;
      if (p_result_buffer == (undefined1 *)0x0) {
        dos_status_code = 8;
        goto LAB_25bf_0000;
      }
    }
    else {
      p_result_buffer = p_out_buffer;
      if (max_buffer_len < path_string_len) {
        dos_status_code = 0x3eb;
        goto LAB_25bf_0000;
      }
    }
    for (; path_string_len != 0; path_string_len = path_string_len - 1) {
      p_dest_copy = (undefined1 *)p_out_buffer;
      p_out_buffer._0_2_ = (undefined1 *)p_out_buffer + 1;
      p_src_copy = p_src_scratch;
      p_src_scratch = p_src_scratch + 1;
      *p_dest_copy = *p_src_copy;
    }
  }
  return p_result_buffer;
}

// -------------------------------------------------------------
// Function: dos_getcwd_near at 25b8:000d (formerly dos_seek_000d)
// -------------------------------------------------------------

/**
 * @brief Gets current working directory on the default drive (near frame).
 *
 * Near-call entry point counterpart to dos_getcwd.
 *
 * @param caller_seg Segment context of the caller
 * @param p_out_buffer Destination character buffer, or NULL to allocate dynamically
 * @param max_buffer_len Capacity of destination buffer
 * @return undefined1* Pointer to destination path buffer, or NULL on error
 */
undefined1 * dos_getcwd_near(undefined2 caller_seg,undefined1 *p_out_buffer,uint max_buffer_len)
{
  undefined1 *p_src_copy;
  char *p_curr_char;
  undefined1 *p_dest_copy;
  code *p_dos_syscall;
  byte dos_drive_letter_idx;
  undefined2 dos_status_code;
  uint path_string_len;
  uint alloc_size;
  undefined1 *p_src_scratch;
  char *p_scratch_scan;
  undefined2 saved_ds;
  bool drive_query_failed;
  undefined1 *p_result_buffer;
  
  p_dos_syscall = (code *)swi(0x21);
  dos_drive_letter_idx = (*p_dos_syscall)();
  drive_query_failed = 0xbe < dos_drive_letter_idx;
  g_current_dir_scratch_buf[0] = dos_drive_letter_idx + 0x41;
  p_dos_syscall = (code *)swi(0x21);
  dos_status_code = (*p_dos_syscall)();
  if (drive_query_failed) {
LAB_25bf_0000:
    g_dos_errno = dos_status_code;
    p_result_buffer = (undefined1 *)0x0;
  }
  else {
    p_src_scratch = (undefined1 *)g_current_dir_scratch_buf;
    p_scratch_scan = (char *)g_current_dir_scratch_buf;
    path_string_len = 0xffff;
    do {
      if (path_string_len == 0) break;
      path_string_len = path_string_len - 1;
      p_curr_char = p_scratch_scan;
      p_scratch_scan = p_scratch_scan + 1;
    } while ((char)dos_status_code != *p_curr_char);
    path_string_len = ~path_string_len;
    if (p_out_buffer == (undefined1 *)0x0) {
      alloc_size = path_string_len;
      if (path_string_len <= max_buffer_len) {
        alloc_size = max_buffer_len;
      }
      p_result_buffer = (undefined1 *)gameplay_ipc_007c(0x25b8,alloc_size);
      p_out_buffer._0_2_ = (undefined1 *)p_result_buffer;
      if (p_result_buffer == (undefined1 *)0x0) {
        dos_status_code = 8;
        goto LAB_25bf_0000;
      }
    }
    else {
      p_result_buffer = p_out_buffer;
      if (max_buffer_len < path_string_len) {
        dos_status_code = 0x3eb;
        goto LAB_25bf_0000;
      }
    }
    for (; path_string_len != 0; path_string_len = path_string_len - 1) {
      p_dest_copy = (undefined1 *)p_out_buffer;
      p_out_buffer._0_2_ = (undefined1 *)p_out_buffer + 1;
      p_src_copy = p_src_scratch;
      p_src_scratch = p_src_scratch + 1;
      *p_dest_copy = *p_src_copy;
    }
  }
  return p_result_buffer;
}

// -------------------------------------------------------------
