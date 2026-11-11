// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: dos_exec.c
// Total Functions: 14
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// Module: C Runtime Signal Subsystem, Progress Counter & Mission Setup Dispatcher
// Fully refactored with comprehensive Doxygen docstrings and human-readable names.
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// -------------------------------------------------------------
// Function: mission_init_waypoints_airfields at 10f9:000a (formerly dos_exec_000a)
// -------------------------------------------------------------

/**
 * @brief Initializes mission waypoints table and airfield configurations (far frame).
 *
 * Calls waypoints_0000 with table buffer at 0xc086, then initializes airfields
 * via airfields_0110 with the specified airfield/mission configuration ID.
 *
 * @param caller_seg Segment context of the caller
 * @param airfield_config Airfield/mission configuration identifier
 * @return None
 */
void mission_init_waypoints_airfields(undefined2 caller_seg,undefined2 airfield_config)
{
  waypoints_0000(0x10f9,0xc086);
  airfields_0110(0x2696,airfield_config);
  return;
}

// -------------------------------------------------------------
// Function: mission_init_waypoints_airfields_near at 10f9:000b (formerly dos_exec_000b)
// -------------------------------------------------------------

/**
 * @brief Initializes mission waypoints table and airfield configurations (near frame).
 *
 * Near-call entry point counterpart to mission_init_waypoints_airfields.
 *
 * @param caller_seg Segment context of the caller
 * @param airfield_config Airfield/mission configuration identifier
 * @return None
 */
void mission_init_waypoints_airfields_near(undefined2 caller_seg,undefined2 airfield_config)
{
  waypoints_0000(0x10f9,0xc086);
  airfields_0110(0x2696,airfield_config);
  return;
}

// -------------------------------------------------------------
// Function: progress_step_counter at 10f9:0031 (formerly dos_exec_0031)
// -------------------------------------------------------------

/**
 * @brief Increments loading and setup progress counter up to 100% (far frame).
 *
 * Manages global progress counter g_progress_counter (at 0x00e0). If counter < 100,
 * sets *p_progress_state to 1 (in progress) and increments counter.
 * Once 100% is reached, sets *p_progress_state to 3 (completed) and resets
 * counter to 0.
 *
 * @param caller_seg Segment context of the caller
 * @param p_progress_state Pointer to return progress status flag (1 = active, 3 = finished)
 * @return None
 */
void progress_step_counter(undefined2 caller_seg,undefined2 *p_progress_state)
{
  undefined2 saved_ds;
  
  if (g_progress_counter < 100) {
    *p_progress_state = 1;
    g_progress_counter = g_progress_counter + 1;
  }
  else {
    *p_progress_state = 3;
    g_progress_counter = 0;
  }
  return;
}

// -------------------------------------------------------------
// Function: progress_step_counter_near at 10f9:0032 (formerly dos_exec_0032)
// -------------------------------------------------------------

/**
 * @brief Increments loading and setup progress counter up to 100% (near frame).
 *
 * Near-call entry point counterpart to progress_step_counter.
 *
 * @param caller_seg Segment context of the caller
 * @param p_progress_state Pointer to return progress status flag (1 = active, 3 = finished)
 * @return None
 */
void progress_step_counter_near(undefined2 caller_seg,undefined2 *p_progress_state)
{
  undefined2 saved_ds;
  
  if (g_progress_counter < 100) {
    *p_progress_state = 1;
    g_progress_counter = g_progress_counter + 1;
  }
  else {
    *p_progress_state = 3;
    g_progress_counter = 0;
  }
  return;
}

// -------------------------------------------------------------
// Function: signal_timer_callback at 10f9:005c (formerly dos_exec_005c)
// -------------------------------------------------------------

/**
 * @brief Low-level signal/alarm timer interrupt callback dispatcher (far frame).
 *
 * Invoked by MS-DOS interrupt vector 0x23 or timer tick dispatch. Reads active
 * handler CS/IP from g_sigalrm_handler_cs (0xc2b8) and g_sigalrm_handler_ip (0xc2b6).
 * Resets signal 2 (SIGINT) handler via signal_register_handler, and executes the
 * previously registered handler if not SIG_DFL (0:0) or SIG_IGN (0:2).
 *
 * @param None
 * @return undefined2 Returns 1 to acknowledge interrupt callback
 */
undefined2 signal_timer_callback(void)
{
  code *p_handler_func;
  int frame_bp_adjust;
  undefined2 saved_ds;
  int old_handler_cs;
  int saved_frame_bp;
  
  saved_frame_bp = frame_bp_adjust + 1;
  old_handler_cs = g_sigalrm_handler_cs;
  p_handler_func = (code *)g_sigalrm_handler_ip;
  signal_register_handler(0x10f9,2,2,0);
  if ((old_handler_cs != 0 || p_handler_func != (code *)0x0) && (old_handler_cs != 0 || p_handler_func != (code *)0x2)) {
    (*p_handler_func)(0x10f9,2);
  }
  return 1;
}

// -------------------------------------------------------------
// Function: signal_timer_callback_near at 10f9:005d (formerly dos_exec_005d)
// -------------------------------------------------------------

/**
 * @brief Low-level signal/alarm timer interrupt callback dispatcher (near frame).
 *
 * Near-call entry point counterpart to signal_timer_callback.
 *
 * @param None
 * @return undefined2 Returns 1 to acknowledge interrupt callback
 */
undefined2 signal_timer_callback_near(void)
{
  code *p_handler_func;
  undefined2 saved_ds;
  int old_handler_cs;
  
  old_handler_cs = g_sigalrm_handler_cs;
  p_handler_func = (code *)g_sigalrm_handler_ip;
  signal_register_handler(0x10f9,2,2,0);
  if ((old_handler_cs != 0 || p_handler_func != (code *)0x0) && (old_handler_cs != 0 || p_handler_func != (code *)0x2)) {
    (*p_handler_func)(0x10f9,2);
  }
  return 1;
}

// -------------------------------------------------------------
// Function: signal_find_index at 10f9:00a4 (formerly dos_exec_00a4)
// -------------------------------------------------------------

/**
 * @brief Searches for a signal number in the CRT signal lookup table (far frame).
 *
 * Scans g_signal_number_table (at 0xc2a8) for matching signal number sig_num.
 * Returns table slot index (0..7) if found, or 8 (invalid signal) if absent.
 *
 * @param caller_seg Segment context of the caller
 * @param sig_num Signal number to look up (e.g. 2 for SIGINT)
 * @return int Slot index (0..7) or 8 on failure
 */
int signal_find_index(undefined2 caller_seg,int sig_num)
{
  int *p_sig_entry;
  undefined2 saved_ds;
  
  p_sig_entry = g_signal_number_table;
  while( true ) {
    if ((int *)0xc2b5 < p_sig_entry) {
      return 8;
    }
    if (sig_num == *p_sig_entry) break;
    p_sig_entry = p_sig_entry + 1;
  }
  return (int)(p_sig_entry + 0x1eac) / 2;
}

// -------------------------------------------------------------
// Function: signal_find_index_near at 10f9:00a5 (formerly dos_exec_00a5)
// -------------------------------------------------------------

/**
 * @brief Searches for a signal number in the CRT signal lookup table (near frame).
 *
 * Near-call entry point counterpart to signal_find_index.
 *
 * @param caller_seg Segment context of the caller
 * @param sig_num Signal number to look up
 * @return int Slot index (0..7) or 8 on failure
 */
int signal_find_index_near(undefined2 caller_seg,int sig_num)
{
  int *p_sig_entry;
  undefined2 saved_ds;
  
  p_sig_entry = g_signal_number_table;
  while( true ) {
    if ((int *)0xc2b5 < p_sig_entry) {
      return 8;
    }
    if (sig_num == *p_sig_entry) break;
    p_sig_entry = p_sig_entry + 1;
  }
  return (int)(p_sig_entry + 0x1eac) / 2;
}

// -------------------------------------------------------------
// Function: signal_register_handler at 10f9:00d5 (formerly dos_exec_00d5)
// -------------------------------------------------------------

/**
 * @brief Registers a signal handler routine for the specified signal (far frame).
 *
 * Implements the ANSI C / POSIX `signal(sig, handler)` runtime function.
 * Resolves signal index via signal_find_index. Saves previous far handler from table
 * at -0x3d74 (0xc28c) and installs new handler (new_handler_cs:new_handler_ip).
 * If signal is 2 (SIGINT):
 *   - Unhooks DOS INT 23h vector if a handler was previously installed.
 *   - Hooks DOS INT 23h to signal_timer_callback (offset 0x5c) via log_file_00e0.
 * On error, records error code 8 (EINVAL) in g_dos_errno (0xbe42) and returns 1 (SIG_ERR).
 *
 * @param caller_seg Segment context of the caller
 * @param sig_num Signal number
 * @param new_handler_ip Offset of new signal handler (or SIG_DFL=0, SIG_IGN=2)
 * @param new_handler_cs Segment of new signal handler
 * @return undefined4 Previous signal handler far pointer in DX:AX, or 1 (SIG_ERR) on error
 */
undefined4 signal_register_handler(undefined2 caller_seg,int sig_num,int new_handler_ip,int new_handler_cs)
{
  undefined2 old_handler_cs;
  undefined2 old_handler_ip;
  uint sig_index;
  int hook_status;
  undefined2 context_seg;
  undefined2 saved_ds;
  
  context_seg = 0x10f9;
  sig_index = signal_find_index(0x10f9,sig_num);
  if (sig_index < 8) {
    old_handler_cs = *(undefined2 *)(sig_index * 4 + -0x3d72);
    old_handler_ip = *(undefined2 *)(sig_index * 4 + -0x3d74);
    if (sig_num == 2) {
      if (g_sigalrm_handler_cs != 0 || g_sigalrm_handler_ip != 0) {
        context_seg = 0x27ec;
        log_file_0182(0x10f9,0x23);
      }
      g_sigalrm_handler_ip = 0;
      g_sigalrm_handler_cs = 0;
      if (new_handler_cs != 0 || new_handler_ip != 0) {
        hook_status = log_file_00e0(context_seg,0x23,0x5c,0x10f9,1000);
        if (hook_status != 0) goto LAB_10f9_014c;
        g_sigalrm_handler_cs = new_handler_cs;
        g_sigalrm_handler_ip = new_handler_ip;
      }
    }
    *(int *)(sig_index * 4 + -0x3d72) = new_handler_cs;
    *(int *)(sig_index * 4 + -0x3d74) = new_handler_ip;
    return CONCAT22(old_handler_cs,old_handler_ip);
  }
LAB_10f9_014c:
  g_dos_errno = 8;
  return 1;
}

// -------------------------------------------------------------
// Function: signal_register_handler_near at 10f9:00d6 (formerly dos_exec_00d6)
// -------------------------------------------------------------

/**
 * @brief Registers a signal handler routine for the specified signal (near frame).
 *
 * Near-call entry point counterpart to signal_register_handler.
 *
 * @param caller_seg Segment context of the caller
 * @param sig_num Signal number
 * @param new_handler_ip Offset of new signal handler (or SIG_DFL=0, SIG_IGN=2)
 * @param new_handler_cs Segment of new signal handler
 * @return undefined4 Previous signal handler far pointer in DX:AX, or 1 (SIG_ERR) on error
 */
undefined4 signal_register_handler_near(undefined2 caller_seg,int sig_num,int new_handler_ip,int new_handler_cs)
{
  undefined2 old_handler_cs;
  undefined2 old_handler_ip;
  uint sig_index;
  int hook_status;
  undefined2 context_seg;
  undefined2 saved_ds;
  
  context_seg = 0x10f9;
  sig_index = signal_find_index(0x10f9,sig_num);
  if (sig_index < 8) {
    old_handler_cs = *(undefined2 *)(sig_index * 4 + -0x3d72);
    old_handler_ip = *(undefined2 *)(sig_index * 4 + -0x3d74);
    if (sig_num == 2) {
      if (g_sigalrm_handler_cs != 0 || g_sigalrm_handler_ip != 0) {
        context_seg = 0x27ec;
        log_file_0182(0x10f9,0x23);
      }
      g_sigalrm_handler_ip = 0;
      g_sigalrm_handler_cs = 0;
      if (new_handler_cs != 0 || new_handler_ip != 0) {
        hook_status = log_file_00e0(context_seg,0x23,0x5c,0x10f9,1000);
        if (hook_status != 0) goto LAB_10f9_014c;
        g_sigalrm_handler_cs = new_handler_cs;
        g_sigalrm_handler_ip = new_handler_ip;
      }
    }
    *(int *)(sig_index * 4 + -0x3d72) = new_handler_cs;
    *(int *)(sig_index * 4 + -0x3d74) = new_handler_ip;
    return CONCAT22(old_handler_cs,old_handler_ip);
  }
LAB_10f9_014c:
  g_dos_errno = 8;
  return 1;
}

// -------------------------------------------------------------
// Function: signal_raise at 10f9:0189 (formerly dos_exec_0189)
// -------------------------------------------------------------

/**
 * @brief Raises a signal and invokes its registered handler or default action (far frame).
 *
 * Implements the ANSI C `raise(sig)` runtime function. Looks up sig_num in the signal
 * table. If registered handler is SIG_DFL, looks up default handler from
 * g_signal_default_handler_table (0xc2ba) or aborts via dos_io_0013. If a custom
 * handler was installed, resets it to SIG_DFL and invokes the callback.
 *
 * @param caller_seg Segment context of the caller
 * @param sig_num Signal number to raise
 * @return undefined2 Returns 0 on success, 1 on invalid signal
 */
undefined2 signal_raise(undefined2 caller_seg,int sig_num)
{
  int *p_table_entry;
  code *p_handler_func;
  uint sig_index;
  undefined2 default_action_result;
  int sig_slot_offset;
  int frame_bp_adjust;
  int *p_default_handler_entry;
  undefined2 saved_ds;
  bool match_found;
  int handler_cs;
  int saved_frame_bp;
  
  saved_frame_bp = frame_bp_adjust + 1;
  sig_index = signal_find_index(0x10f9,sig_num);
  if (7 < sig_index) {
    return 1;
  }
  sig_slot_offset = sig_index * 4;
  handler_cs = *(int *)(sig_slot_offset + -0x3d72);
  p_handler_func = (code *)*(int *)(sig_slot_offset + -0x3d74);
  *(int *)(sig_slot_offset + -0x3d74) = 0;
  *(undefined2 *)(sig_slot_offset + -0x3d72) = 0;
  match_found = handler_cs == 0 && p_handler_func == (code *)0x0;
  if (handler_cs == 0 && p_handler_func == (code *)0x0) {
    p_default_handler_entry = g_signal_default_handler_table;
    sig_slot_offset = 7;
    do {
      if (sig_slot_offset == 0) break;
      sig_slot_offset = sig_slot_offset + -1;
      p_table_entry = p_default_handler_entry;
      p_default_handler_entry = p_default_handler_entry + 1;
      match_found = sig_num == *p_table_entry;
    } while (!match_found);
    if (match_found) {
      default_action_result = (*(code *)p_default_handler_entry[6])();
      return default_action_result;
    }
    dos_io_0013(0x10f9,1);
  }
  else if (handler_cs != 0 || p_handler_func != (code *)0x2) {
    (*p_handler_func)(0x10f9,sig_num);
  }
  return 0;
}

// -------------------------------------------------------------
// Function: signal_raise_near at 10f9:018a (formerly dos_exec_018a)
// -------------------------------------------------------------

/**
 * @brief Raises a signal and invokes its registered handler or default action (near frame).
 *
 * Near-call entry point counterpart to signal_raise.
 *
 * @param caller_seg Segment context of the caller
 * @param sig_num Signal number to raise
 * @return undefined2 Returns 0 on success, 1 on invalid signal
 */
undefined2 signal_raise_near(undefined2 caller_seg,int sig_num)
{
  int *p_table_entry;
  code *p_handler_func;
  uint sig_index;
  undefined2 default_action_result;
  int sig_slot_offset;
  int *p_default_handler_entry;
  undefined2 saved_ds;
  bool match_found;
  int handler_cs;
  
  sig_index = signal_find_index(0x10f9,sig_num);
  if (7 < sig_index) {
    return 1;
  }
  sig_slot_offset = sig_index * 4;
  handler_cs = *(int *)(sig_slot_offset + -0x3d72);
  p_handler_func = (code *)*(int *)(sig_slot_offset + -0x3d74);
  *(int *)(sig_slot_offset + -0x3d74) = 0;
  *(undefined2 *)(sig_slot_offset + -0x3d72) = 0;
  match_found = handler_cs == 0 && p_handler_func == (code *)0x0;
  if (handler_cs == 0 && p_handler_func == (code *)0x0) {
    p_default_handler_entry = g_signal_default_handler_table;
    sig_slot_offset = 7;
    do {
      if (sig_slot_offset == 0) break;
      sig_slot_offset = sig_slot_offset + -1;
      p_table_entry = p_default_handler_entry;
      p_default_handler_entry = p_default_handler_entry + 1;
      match_found = sig_num == *p_table_entry;
    } while (!match_found);
    if (match_found) {
      default_action_result = (*(code *)p_default_handler_entry[6])();
      return default_action_result;
    }
    dos_io_0013(0x10f9,1);
  }
  else if (handler_cs != 0 || p_handler_func != (code *)0x2) {
    (*p_handler_func)(0x10f9,sig_num);
  }
  return 0;
}

// -------------------------------------------------------------
// Function: signal_raise_sig22 at 10f9:020e (formerly dos_exec_020e)
// -------------------------------------------------------------

/**
 * @brief Triggers raise of signal 22 (SIGABRT/SIGTERM) with far stack frame setup.
 *
 * Helper routine raising signal 22 (0x16) via signal_raise with frame adjustment.
 *
 * @param None
 * @return None
 */
void signal_raise_sig22(void)
{
  int frame_bp_adjust;
  
  signal_raise(0x10f9,0x16,frame_bp_adjust + 1);
  return;
}

// -------------------------------------------------------------
// Function: signal_raise_sig22_near at 10f9:020f (formerly dos_exec_020f)
// -------------------------------------------------------------

/**
 * @brief Triggers raise of signal 22 (SIGABRT/SIGTERM) with near stack frame setup.
 *
 * Near-call entry point counterpart to signal_raise_sig22.
 *
 * @param None
 * @return None
 */
void signal_raise_sig22_near(void)
{
  signal_raise(0x10f9,0x16);
  return;
}

// -------------------------------------------------------------
