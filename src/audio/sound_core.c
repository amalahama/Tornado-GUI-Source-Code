// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: sound_core.c
// Module Role: MS-DOS Process Spawning, Exec, PATH Resolution, and Stream Buffer Flushing
// Segment: 2845
// Total Functions: 21
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// ----------------------------------------------------------------------------
// Segment 2845 Functions: Process Spawning, Exec & Stream Flushing
// ----------------------------------------------------------------------------

/**
 * @brief Executes a command string via the MS-DOS command processor (system, far frame).
 *
 * Retrieves the "COMSPEC" environment variable (e.g. C:\COMMAND.COM) and invokes
 * it with the command execution flag "/c" and the requested shell command string.
 */
void dos_exec_system_shell(void)
{
  undefined4 comspec_path;
  
  comspec_path = memory_mgr_000e(0x2845, 0xc328);
  dos_spawnl(0x25bf, 0, comspec_path, 0xc333);
  return;
}

/**
 * @brief Executes a command string via the MS-DOS command processor (system, near frame).
 *
 * Near-entry variant of dos_exec_system_shell.
 */
void dos_exec_system_shell_near(void)
{
  undefined4 comspec_path;
  
  comspec_path = memory_mgr_000e(0x2845, 0xc328);
  dos_spawnl(0x25bf, 0, comspec_path, 0xc333);
  return;
}

/**
 * @brief Spawns a child process with variable arguments without PATH search (spawnl, far frame).
 *
 * Passes the caller's variadic argument list on the stack to dos_spawnl_trampoline.
 *
 * @param unused_ctx Unused caller context.
 * @param spawn_mode Process execution mode (e.g. P_WAIT, P_NOWAIT).
 * @param exec_path Far pointer to executable file path.
 * @param arg0 First command-line argument.
 */
void dos_spawnl(undefined2 unused_ctx, undefined2 spawn_mode, undefined2 exec_path, undefined2 arg0)
{
  dos_spawnl_trampoline(0x2845, spawn_mode, exec_path, arg0, &stack0x000a);
  return;
}

/**
 * @brief Spawns a child process with variable arguments without PATH search (spawnl, near frame).
 *
 * Near-entry variant of dos_spawnl.
 *
 * @param unused_ctx Unused caller context.
 * @param spawn_mode Process execution mode (e.g. P_WAIT, P_NOWAIT).
 * @param exec_path Far pointer to executable file path.
 * @param arg0 First command-line argument.
 */
void dos_spawnl_near(undefined2 unused_ctx, undefined2 spawn_mode, undefined2 exec_path, undefined2 arg0)
{
  dos_spawnl_trampoline(0x2845, spawn_mode, exec_path, arg0, &stack0x000a);
  return;
}

/**
 * @brief Trampoline helper packaging stack frame for spawnl (far frame).
 *
 * Invokes dos_spawnv_internal with exec_mode=0 (spawn).
 *
 * @param unused_ctx Unused caller context.
 * @param spawn_mode Process execution mode.
 * @param exec_path Far pointer to executable path.
 * @param arg0 First command-line argument.
 * @param p_args_lo Low word of variadic arguments pointer.
 * @param p_args_hi High word of variadic arguments pointer.
 */
void dos_spawnl_trampoline(undefined2 unused_ctx, undefined2 spawn_mode, undefined2 exec_path, undefined2 arg0,
                          undefined2 p_args_lo, undefined2 p_args_hi)
{
  int frame_bp;
  
  dos_spawnv_internal(0, p_args_lo, p_args_hi, exec_path, arg0, spawn_mode, frame_bp + 1);
  return;
}

/**
 * @brief Trampoline helper packaging stack frame for spawnl (near frame).
 *
 * Near-entry variant of dos_spawnl_trampoline.
 *
 * @param unused_ctx Unused caller context.
 * @param spawn_mode Process execution mode.
 * @param exec_path Far pointer to executable path.
 * @param arg0 First command-line argument.
 * @param p_args_lo Low word of variadic arguments pointer.
 * @param p_args_hi High word of variadic arguments pointer.
 */
void dos_spawnl_trampoline_near(undefined2 unused_ctx, undefined2 spawn_mode, undefined2 exec_path, undefined2 arg0,
                               undefined2 p_args_lo, undefined2 p_args_hi)
{
  dos_spawnv_internal(0, p_args_lo, p_args_hi, exec_path, arg0, spawn_mode);
  return;
}

/**
 * @brief Spawns a child process with variable arguments searching PATH (spawnlp, far frame).
 *
 * Passes the caller's variadic argument list on the stack to dos_spawnlp_trampoline.
 *
 * @param unused_ctx Unused caller context.
 * @param spawn_mode Process execution mode (e.g. P_WAIT, P_NOWAIT).
 * @param exec_file Far pointer to executable file name.
 * @param arg0 First command-line argument.
 */
void dos_spawnlp(undefined2 unused_ctx, undefined2 spawn_mode, undefined2 exec_file, undefined2 arg0)
{
  dos_spawnlp_trampoline(0x2845, spawn_mode, exec_file, arg0, &stack0x000a);
  return;
}

/**
 * @brief Spawns a child process with variable arguments searching PATH (spawnlp, near frame).
 *
 * Near-entry variant of dos_spawnlp.
 *
 * @param unused_ctx Unused caller context.
 * @param spawn_mode Process execution mode (e.g. P_WAIT, P_NOWAIT).
 * @param exec_file Far pointer to executable file name.
 * @param arg0 First command-line argument.
 */
void dos_spawnlp_near(undefined2 unused_ctx, undefined2 spawn_mode, undefined2 exec_file, undefined2 arg0)
{
  dos_spawnlp_trampoline(0x2845, spawn_mode, exec_file, arg0, &stack0x000a);
  return;
}

/**
 * @brief Trampoline helper packaging stack frame for spawnlp (far frame).
 *
 * Invokes dos_spawnvp_search_path with exec_mode=0 (spawn).
 *
 * @param unused_ctx Unused caller context.
 * @param spawn_mode Process execution mode.
 * @param exec_file Far pointer to executable file name.
 * @param arg0 First command-line argument.
 * @param p_args_lo Low word of variadic arguments pointer.
 * @param p_args_hi High word of variadic arguments pointer.
 */
void dos_spawnlp_trampoline(undefined2 unused_ctx, undefined2 spawn_mode, undefined2 exec_file, undefined2 arg0,
                           undefined2 p_args_lo, undefined2 p_args_hi)
{
  int frame_bp;
  
  dos_spawnvp_search_path(0, p_args_lo, p_args_hi, exec_file, arg0, spawn_mode, frame_bp + 1);
  return;
}

/**
 * @brief Trampoline helper packaging stack frame for spawnlp (near frame).
 *
 * Near-entry variant of dos_spawnlp_trampoline.
 *
 * @param unused_ctx Unused caller context.
 * @param spawn_mode Process execution mode.
 * @param exec_file Far pointer to executable file name.
 * @param arg0 First command-line argument.
 * @param p_args_lo Low word of variadic arguments pointer.
 * @param p_args_hi High word of variadic arguments pointer.
 */
void dos_spawnlp_trampoline_near(undefined2 unused_ctx, undefined2 spawn_mode, undefined2 exec_file, undefined2 arg0,
                                undefined2 p_args_lo, undefined2 p_args_hi)
{
  dos_spawnvp_search_path(0, p_args_lo, p_args_hi, exec_file, arg0, spawn_mode);
  return;
}

/**
 * @brief Core MS-DOS process executor & parameter block builder (spawnv/execv internal).
 *
 * Builds the 128-byte MS-DOS command tail at offset 0x80 of the PSP (length byte,
 * argument text, trailing '\r'). Checks 127-byte tail limit (setting errno 1000 E2BIG
 * if exceeded). Verifies executable extensions against g_shell_command_table,
 * flushes all active output streams via crt_flush_all_streams() if exec_mode is set,
 * and launches the child process via main_crt_0c15 (MS-DOS INT 21h AH=4Bh).
 *
 * @param exec_mode Mode flag (0 = spawn wait/nowait, 1 = exec replace process).
 * @param p_argv Far pointer to NULL-terminated array of argument string pointers.
 * @param p_exec_path Far pointer to executable file path.
 * @return Process exit code or 0xFFFF on error.
 */
undefined2 dos_spawnv_internal(int exec_mode, int *p_argv, char *p_exec_path)
{
  char *p_scan_char;
  char *p_dest_char;
  int *p_dispatch_entry;
  char *p_arg_str;
  uint counter;
  int entry_count;
  int *p_arg_ptr;
  undefined2 seg_ctx1;
  undefined2 seg_ctx2;
  undefined2 reg_ss;
  undefined2 reg_ds;
  bool match_found;
  long file_handle_or_size;
  char cmdline_tail_buf[130];
  undefined4 p_scan_ext;
  char resolved_path_buf[80];
  uint total_cmd_len;
  
  total_cmd_len = 0;
  seg_ctx1 = (undefined2)((ulong)p_argv >> 0x10);
  if (((int *)p_argv)[1] != 0 || *p_argv != 0) {
    p_argv = (int *)CONCAT22(seg_ctx1, (int *)p_argv + 2);
  }
  cmdline_tail_buf[1] = 0;
  seg_ctx1 = 0x2845;
  while( true ) {
    seg_ctx2 = (undefined2)((ulong)p_argv >> 0x10);
    p_arg_ptr = (int *)p_argv;
    if (p_arg_ptr[1] == 0 && *p_argv == 0) break;
    p_arg_str = (char *)*(char **)p_argv;
    counter = 0xffff;
    do {
      if (counter == 0) break;
      counter = counter - 1;
      p_scan_char = p_arg_str;
      p_arg_str = p_arg_str + 1;
    } while (*p_scan_char != '\0');
    total_cmd_len = total_cmd_len + (~counter - 1);
    if (0x7f < (int)total_cmd_len) goto err_cmdline_too_long;
    p_argv = (int *)CONCAT22(seg_ctx2, p_arg_ptr + 2);
    error_log_000c(seg_ctx1, cmdline_tail_buf + 1);
    seg_ctx1 = 0x28ff;
    if (p_arg_ptr[3] != 0 || *p_argv != 0) {
      total_cmd_len = total_cmd_len + 1;
      if (0x7f < (int)total_cmd_len) {
err_cmdline_too_long:
        *(undefined2 *)0xbe42 = 1000;
        return 0xffff;
      }
      seg_ctx1 = 0x28ff;
      error_log_000c(0x28ff, cmdline_tail_buf + 1);
    }
  }
  cmdline_tail_buf[0] = (char)total_cmd_len;
  seg_ctx2 = seg_ctx1;
  if (cmdline_tail_buf[total_cmd_len] != '\r') {
    seg_ctx2 = 0x28ff;
    error_log_000c(seg_ctx1, cmdline_tail_buf + 1);
  }
  if (p_exec_path._2_2_ != 0 || (char *)p_exec_path != (char *)0x0) {
    counter = 0xffff;
    p_arg_str = (char *)p_exec_path;
    do {
      if (counter == 0) break;
      counter = counter - 1;
      p_scan_char = p_arg_str;
      p_arg_str = p_arg_str + 1;
    } while (*p_scan_char != '\0');
    total_cmd_len = ~counter - 1;
    p_arg_str = (char *)p_exec_path + total_cmd_len;
    p_scan_ext = (char *)CONCAT22(p_exec_path._2_2_, p_arg_str);
    do {
      match_found = p_arg_str == (char *)0x0;
      p_arg_ptr = (int *)0xc34e;
      entry_count = 4;
      do {
        if (entry_count == 0) break;
        entry_count = entry_count + -1;
        p_dispatch_entry = p_arg_ptr;
        p_arg_ptr = p_arg_ptr + 1;
        match_found = (int)*p_scan_ext == *p_dispatch_entry;
      } while (!match_found);
      if (match_found) {
        seg_ctx1 = (*(code *)p_arg_ptr[3])();
        return seg_ctx1;
      }
      if (p_scan_ext._2_2_ == p_exec_path._2_2_ && (char *)p_scan_ext == (char *)p_exec_path)
      goto check_extension;
      p_arg_str = (char *)p_scan_ext + -1;
      p_scan_ext = (char *)CONCAT22(p_scan_ext._2_2_, p_arg_str);
    } while( true );
  }
  goto err_file_not_found;
check_extension:
  if (total_cmd_len < 0x4b) {
    counter = 0xffff;
    do {
      if (counter == 0) break;
      counter = counter - 1;
      p_scan_char = (char *)p_exec_path;
      p_exec_path._0_2_ = (char *)p_exec_path + 1;
    } while (*p_scan_char != '\0');
    counter = ~counter;
    p_exec_path._0_2_ = (char *)p_exec_path + -counter;
    p_arg_str = resolved_path_buf;
    for (; counter != 0; counter = counter - 1) {
      p_dest_char = p_arg_str;
      p_arg_str = p_arg_str + 1;
      p_scan_char = (char *)p_exec_path;
      p_exec_path._0_2_ = (char *)p_exec_path + 1;
      *p_dest_char = *p_scan_char;
    }
    error_log_000c(seg_ctx2, resolved_path_buf);
    file_handle_or_size = mission_files_01b0(0x28ff, resolved_path_buf);
    counter = total_cmd_len;
    if (file_handle_or_size == -1) {
      *(undefined2 *)0xbe42 = 0;
      entry_count = total_cmd_len + 2;
      *(undefined2 *)(resolved_path_buf + total_cmd_len) = *(undefined2 *)0xc348;
      *(undefined2 *)(resolved_path_buf + entry_count) = *(undefined2 *)0xc34a;
      resolved_path_buf[counter + 4] = *(char *)0xc34c;
      file_handle_or_size = mission_files_01b0(0x27b0, resolved_path_buf);
      if (file_handle_or_size == -1) {
        *(undefined2 *)0xbe42 = 2;
        seg_ctx1 = 0xffff;
      }
      else {
        if (exec_mode != 0) {
          crt_flush_all_streams();
        }
        seg_ctx1 = main_crt_0c15(0x27b0, resolved_path_buf);
      }
      return seg_ctx1;
    }
    if (exec_mode != 0) {
      crt_flush_all_streams();
    }
    seg_ctx1 = main_crt_0c15(0x27b0, resolved_path_buf);
    return seg_ctx1;
  }
err_file_not_found:
  *(undefined2 *)0xbe42 = 2;
  return 0xffff;
}

/**
 * @brief Searches the MS-DOS PATH environment variable and invokes process execution.
 *
 * First attempts to execute file directly via dos_spawnv_internal. If the file is
 * not found (errno 2 ENOENT), queries the "PATH" environment variable, iterates
 * over semicolon-separated directories, concatenates the executable name, and
 * attempts execution.
 *
 * @param exec_mode Mode flag (0 = spawn, 1 = exec).
 * @param p_argv_lo Low word of argument array pointer.
 * @param p_argv_hi High word of argument array pointer.
 * @param p_exec_file Far pointer to executable file name.
 * @param spawn_mode Process execution mode.
 * @return Process exit code or negative value on error.
 */
int dos_spawnvp_search_path(undefined2 exec_mode, undefined2 p_argv_lo, undefined2 p_argv_hi, char *p_exec_file,
                           undefined2 spawn_mode)
{
  char *p_scan_char;
  uint file_len;
  undefined2 seg_ctx;
  undefined2 reg_ss;
  undefined2 reg_ds;
  char *p_path_env;
  int spawn_result;
  char search_dir_buf[66];
  char file_name_buf[14];
  char *p_dir_end;
  undefined2 path_seg;
  
  spawn_result = dos_spawnv_internal(exec_mode, p_argv_lo, p_argv_hi, (char *)p_exec_file, p_exec_file._2_2_, spawn_mode);
  if ((spawn_result < 0) && (*(int *)0xbe42 == 2)) {
    p_path_env = (char *)memory_mgr_000e(0x2845, 0xc35e);
    if (p_path_env != (char *)0x0) {
      file_len = 0xffff;
      do {
        if (file_len == 0) break;
        file_len = file_len - 1;
        p_scan_char = (char *)p_exec_file;
        p_exec_file._0_2_ = (char *)p_exec_file + 1;
      } while (*p_scan_char != '\0');
      if (~file_len - 1 < 0xd) {
        seg_ctx = 0x25bf;
        while (*p_path_env != '\0') {
          p_dir_end = (char *)CONCAT22(reg_ss, search_dir_buf);
          while( true ) {
            p_scan_char = p_dir_end;
            path_seg = (undefined2)((ulong)p_dir_end >> 0x10);
            p_dir_end = (char *)p_scan_char;
            if (*p_path_env == '\0') break;
            if (*p_path_env == ';') {
              p_path_env = (char *)CONCAT22(p_path_env._2_2_, (char *)p_path_env + 1);
              break;
            }
            if (p_dir_end < file_name_buf) {
              p_dir_end = (char *)CONCAT22(path_seg, p_dir_end + 1);
              *p_scan_char = *p_path_env;
              p_scan_char = p_dir_end;
            }
            p_dir_end = p_scan_char;
            p_path_env = (char *)CONCAT22(p_path_env._2_2_, (char *)p_path_env + 1);
          }
          if ((search_dir_buf < p_dir_end) && (p_dir_end[-1] != '\\')) {
            p_dir_end = (char *)CONCAT22(path_seg, p_dir_end + 1);
            *p_scan_char = '\\';
            p_scan_char = p_dir_end;
          }
          p_dir_end = p_scan_char;
          *p_dir_end = '\0';
          error_log_000c(seg_ctx, search_dir_buf);
          spawn_result = dos_spawnv_internal(exec_mode, p_argv_lo, p_argv_hi, search_dir_buf);
          if (-1 < spawn_result) {
            return spawn_result;
          }
          seg_ctx = 0x28ff;
          if (*(int *)0xbe42 != 2) {
            return spawn_result;
          }
        }
      }
    }
  }
  return spawn_result;
}

/**
 * @brief Replaces current process with executable without PATH search (execv, far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param exec_path Far pointer to executable path.
 * @param arg0 First command-line argument.
 */
void dos_execv(undefined2 unused_ctx, undefined2 exec_path, undefined2 arg0)
{
  dos_execv_trampoline(0x2845, exec_path, arg0, &stack0x0008);
  return;
}

/**
 * @brief Replaces current process with executable without PATH search (execv, near frame).
 *
 * Near-entry variant of dos_execv.
 *
 * @param unused_ctx Unused caller context.
 * @param exec_path Far pointer to executable path.
 * @param arg0 First command-line argument.
 */
void dos_execv_near(undefined2 unused_ctx, undefined2 exec_path, undefined2 arg0)
{
  dos_execv_trampoline(0x2845, exec_path, arg0, &stack0x0008);
  return;
}

/**
 * @brief Trampoline helper packaging stack frame for execv (far frame).
 *
 * Invokes dos_spawnv_internal with exec_mode=1 (replace process).
 *
 * @param unused_ctx Unused caller context.
 * @param exec_path Far pointer to executable path.
 * @param arg0 First command-line argument.
 * @param p_args_lo Low word of argument pointers array.
 * @param p_args_hi High word of argument pointers array.
 */
void dos_execv_trampoline(undefined2 unused_ctx, undefined2 exec_path, undefined2 arg0,
                         undefined2 p_args_lo, undefined2 p_args_hi)
{
  int frame_bp;
  
  dos_spawnv_internal(1, p_args_lo, p_args_hi, exec_path, arg0, 0, frame_bp + 1);
  return;
}

/**
 * @brief Trampoline helper packaging stack frame for execv (near frame).
 *
 * Near-entry variant of dos_execv_trampoline.
 *
 * @param unused_ctx Unused caller context.
 * @param exec_path Far pointer to executable path.
 * @param arg0 First command-line argument.
 * @param p_args_lo Low word of argument pointers array.
 * @param p_args_hi High word of argument pointers array.
 */
void dos_execv_trampoline_near(undefined2 unused_ctx, undefined2 exec_path, undefined2 arg0,
                              undefined2 p_args_lo, undefined2 p_args_hi)
{
  dos_spawnv_internal(1, p_args_lo, p_args_hi, exec_path, arg0, 0);
  return;
}

/**
 * @brief Replaces current process with executable searching PATH (execvp, far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param exec_file Far pointer to executable file name.
 * @param arg0 First command-line argument.
 */
void dos_execvp(undefined2 unused_ctx, undefined2 exec_file, undefined2 arg0)
{
  dos_execvp_trampoline(0x2845, exec_file, arg0, &stack0x0008);
  return;
}

/**
 * @brief Replaces current process with executable searching PATH (execvp, near frame).
 *
 * Near-entry variant of dos_execvp.
 *
 * @param unused_ctx Unused caller context.
 * @param exec_file Far pointer to executable file name.
 * @param arg0 First command-line argument.
 */
void dos_execvp_near(undefined2 unused_ctx, undefined2 exec_file, undefined2 arg0)
{
  dos_execvp_trampoline(0x2845, exec_file, arg0, &stack0x0008);
  return;
}

/**
 * @brief Trampoline helper packaging stack frame for execvp (far frame).
 *
 * Invokes dos_spawnvp_search_path with exec_mode=1 (replace process).
 *
 * @param unused_ctx Unused caller context.
 * @param exec_file Far pointer to executable file name.
 * @param arg0 First command-line argument.
 * @param p_args_lo Low word of argument pointers array.
 * @param p_args_hi High word of argument pointers array.
 */
void dos_execvp_trampoline(undefined2 unused_ctx, undefined2 exec_file, undefined2 arg0,
                          undefined2 p_args_lo, undefined2 p_args_hi)
{
  int frame_bp;
  
  dos_spawnvp_search_path(1, p_args_lo, p_args_hi, exec_file, arg0, 0, frame_bp + 1);
  return;
}

/**
 * @brief Trampoline helper packaging stack frame for execvp (near frame).
 *
 * Near-entry variant of dos_execvp_trampoline.
 *
 * @param unused_ctx Unused caller context.
 * @param exec_file Far pointer to executable file name.
 * @param arg0 First command-line argument.
 * @param p_args_lo Low word of argument pointers array.
 * @param p_args_hi High word of argument pointers array.
 */
void dos_execvp_trampoline_near(undefined2 unused_ctx, undefined2 exec_file, undefined2 arg0,
                               undefined2 p_args_lo, undefined2 p_args_hi)
{
  dos_spawnvp_search_path(1, p_args_lo, p_args_hi, exec_file, arg0, 0);
  return;
}

/**
 * @brief Flushes all active output file streams (flushall).
 *
 * Iterates through the standard I/O stream table (32 FILE structures, 16 bytes each
 * from 0xc066 to 0xc266). If a stream is active for output (_flag & 0x83 != 0) and
 * not in unbuffered error mode (_flag & 4 == 0), flushes the stream via airfields_01a4 (fflush).
 */
void crt_flush_all_streams(void)
{
  undefined2 seg_ctx1;
  undefined2 seg_ctx2;
  undefined2 reg_ds;
  uint stream_offset;
  
  seg_ctx2 = 0x2845;
  for (stream_offset = 0xc066; stream_offset < 0xc266; stream_offset = stream_offset + 0x10) {
    seg_ctx1 = seg_ctx2;
    if (((*(uint *)(stream_offset + 10) & 0x83) != 0) && ((*(uint *)(stream_offset + 10) & 4) == 0)) {
      seg_ctx1 = 0x25e7;
      airfields_01a4(seg_ctx2, stream_offset, reg_ds);
    }
    seg_ctx2 = seg_ctx1;
  }
  return;
}
