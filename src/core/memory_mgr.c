// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: memory_mgr.c
// Total Functions: 7
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// Module: C Runtime Startup (__cstart), Environment Access (getenv),
//         Command Line Parsing, and String Length (strlen)
// Fully refactored with comprehensive Doxygen docstrings and human-readable names.
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// -------------------------------------------------------------
// Function: crt_getenv at 25bf:000e (formerly memory_mgr_000e)
// -------------------------------------------------------------

/**
 * @brief Searches the MS-DOS environment block for an environment variable (getenv).
 *
 * @details Standard C library getenv(name) implementation.
 *          Initializes g_environment_pointer_segment (0xbe9e) from
 *          g_psp_environment_segment (0xbe2e) if null.
 *          Scans each "NAME=VALUE" string in the DOS environment block starting
 *          at 0xbe9c. If var_name matches up to '=', returns a far pointer to
 *          the value string (character immediately following '=').
 *          If the double null terminating the environment block is reached,
 *          returns NULL.
 *
 * @param caller_seg Segment context of the caller.
 * @param var_name Pointer to null-terminated environment variable name.
 * @return char* Pointer to the variable value string, or NULL if not found.
 */
char * crt_getenv(undefined2 caller_seg, char *var_name)
{
  char *p_name_scan;
  char *p_env_scan;
  int max_scan_len;
  char *p_name_curr;
  char *p_env_curr;
  undefined2 result_seg;
  undefined2 saved_ds;
  undefined2 name_seg;
  
  if (*(int *)0xbe9e == 0) {
    *(undefined2 *)0xbe9e = *(undefined2 *)0xbe2e;
  }
  result_seg = (undefined2)((ulong)*(undefined4 *)0xbe9c >> 0x10);
  p_env_curr = (char *)(char *)*(undefined4 *)0xbe9c;
  max_scan_len = -1;
  do {
    name_seg = (undefined2)((ulong)var_name >> 0x10);
    p_name_curr = (char *)var_name;
    do {
      if (max_scan_len == 0) break;
      max_scan_len = max_scan_len + -1;
      p_env_scan = p_env_curr;
      p_env_curr = p_env_curr + 1;
      p_name_scan = p_name_curr;
      p_name_curr = p_name_curr + 1;
    } while (*p_name_scan == *p_env_scan);
    if (p_env_curr[-1] == '\0') {
      result_seg = 0;
      p_env_curr = (char *)0x0;
LAB_25bf_0048:
      return (char *)CONCAT22(result_seg, p_env_curr);
    }
    if ((p_name_curr[-1] == '\0') && (p_env_curr[-1] == '=')) goto LAB_25bf_0048;
    do {
      if (max_scan_len == 0) break;
      max_scan_len = max_scan_len + -1;
      p_name_scan = p_env_curr;
      p_env_curr = p_env_curr + 1;
    } while (*p_name_scan != '\0');
  } while( true );
}

// -------------------------------------------------------------
// Function: crt_getenv_path at 25bf:0050 (formerly memory_mgr_0050)
// -------------------------------------------------------------

/**
 * @brief Queries the "PATH" environment variable value (far frame).
 *
 * @details Looks up the "PATH" environment variable by passing the string
 *          at 0xbea4 (g_env_path_var_name) to crt_getenv.
 */
void crt_getenv_path(void)
{
  crt_getenv(0x25bf, (char *)0xbea4);
  return;
}

// -------------------------------------------------------------
// Function: crt_getenv_path_near at 25bf:0051 (formerly memory_mgr_0051)
// -------------------------------------------------------------

/**
 * @brief Queries the "PATH" environment variable value (near frame).
 *
 * @details Near-call entry point counterpart to crt_getenv_path.
 */
void crt_getenv_path_near(void)
{
  crt_getenv(0x25bf, (char *)0xbea4);
  return;
}

// -------------------------------------------------------------
// Function: str_len at 25c5:0004 (formerly string_utils_0004)
// -------------------------------------------------------------

/**
 * @brief Computes the length of a null-terminated string (strlen).
 *
 * @details Standard C library strlen(s) function. Scans string str_ptr looking
 *          for the terminating null byte ('\0') using 8086 repne scasb,
 *          and returns the character count.
 *
 * @param caller_seg Segment context of the caller.
 * @param str_ptr Pointer to null-terminated string.
 * @return int Number of characters in string excluding null terminator.
 */
int str_len(undefined2 caller_seg, char *str_ptr)
{
  char *p_scan;
  uint scan_counter;
  char *p_curr;
  
  p_curr = (char *)str_ptr;
  scan_counter = 0xffff;
  do {
    if (scan_counter == 0) break;
    scan_counter = scan_counter - 1;
    p_scan = p_curr;
    p_curr = p_curr + 1;
  } while (*p_scan != '\0');
  return ~scan_counter - 1;
}

// -------------------------------------------------------------
// Function: crt_cstart at 25c6:0012 (formerly memory_utils_0012)
// -------------------------------------------------------------

/**
 * @brief Zortech C++ 3.0r1 C runtime startup entry point (__cstart).
 *
 * @details Main bootstrap routine invoked upon program execution:
 *          1. Extracts PSP environment segment (PSP:002C) into g_psp_environment_segment (0xbe2e).
 *          2. Calculates program paragraph size and memory limits.
 *          3. Validates MS-DOS operating system version (INT 21h AH=30h); requires DOS 2.0+.
 *          4. Copies command line tail from PSP:0081 (length at PSP:0080) into g_command_line_buffer (0xdaf0).
 *          5. Parses command line into arguments, populating g_argc (0xbe36) and g_argv_pointers_table (0xbea7).
 *             Supports single/double quotes and backslash escape sequences (\").
 *          6. Checks for '=nnnn' stack override switch via crt_parse_stack_option().
 *          7. Clamps stack size: minimum 512 bytes (0x200), default 8192 bytes (0x2000).
 *          8. Resizes allocated memory block via MS-DOS INT 21h AH=4Ah.
 *          9. Initializes heap allocator via serial_comm_000c().
 *          10. Extracts argv[0] program pathname from DOS 3.0+ environment trailer via crt_get_argv0().
 *          11. Zeroes uninitialized BSS data area at 0xcae8 (4104 words / 8208 bytes).
 *          12. Invokes crt_init_dos_version_and_cleanup() to register exit handlers.
 *          13. Dispatches application main entry point ui_main_menu_0002(argc, argv, envp).
 *          14. Terminates process with return code via airfields_0110(exit_code).
 */
void crt_cstart(void)
{
  undefined1 *p_bss_write;
  char *p_cmd_char_read;
  undefined1 *p_cmd_dest_char;
  code *dos_syscall_fn;
  char curr_cmd_char;
  int escape_state;
  char delimiter_quote1;
  char delimiter_quote2;
  int unused_segment_val;
  uint memory_calc_val;
  undefined1 *stack_top_ptr;
  uint heap_align_val;
  undefined2 *p_stack_frame;
  undefined1 *p_stack_argv0;
  undefined1 *p_stack_atexit;
  undefined1 *p_stack_main;
  undefined1 *p_cmdline_tail_src;
  char *p_cmdline_cursor;
  undefined1 *p_cmdline_buf_dest;
  char *p_token_dest;
  char *p_token_start;
  int psp_seg_in_es;
  undefined2 dgroup_seg;
  undefined2 temp_seg;
  bool carry_flag;
  int *heap_init_status;
  
  uRam000606ee = *(undefined2 *)0x2c;
  iRam000607f1 = 0x548c - psp_seg_in_es;
  memory_calc_val = *(int *)0x2 + 0xab74;
  if (0xfff < memory_calc_val) {
    memory_calc_val = 0xfff;
  }
  stack_top_ptr = (undefined1 *)(memory_calc_val * 0x10);
  iRam000606e6 = psp_seg_in_es;
  if ((byte)((uint)(stack_top_ptr + 0x2510) >> 8) < 2) {
    airfields_0001();
    return;
  }
  dos_syscall_fn = (code *)swi(0x21);
  uRam000606e8 = (*dos_syscall_fn)();
  if ((byte)uRam000606e8 < 2) {
    airfields_0001();
    return;
  }
  *(int *)(stack_top_ptr + -2) = psp_seg_in_es;
  temp_seg = *(undefined2 *)(stack_top_ptr + -2);
  *(undefined2 *)(stack_top_ptr + -2) = 0x548c;
  dgroup_seg = *(undefined2 *)(stack_top_ptr + -2);
  p_cmdline_tail_src = (undefined1 *)0x81;
  p_cmdline_buf_dest = (undefined1 *)0xdaf0;
  for (memory_calc_val = (uint)*(byte *)0x80; memory_calc_val != 0; memory_calc_val = memory_calc_val - 1) {
    p_cmd_dest_char = p_cmdline_buf_dest;
    p_cmdline_buf_dest = p_cmdline_buf_dest + 1;
    p_bss_write = p_cmdline_tail_src;
    p_cmdline_tail_src = p_cmdline_tail_src + 1;
    *p_cmd_dest_char = *p_bss_write;
  }
  *p_cmdline_buf_dest = 0;
  *(uint *)0xbf2f = (uint)(p_cmdline_buf_dest + 2) & 0xfffe;
  memory_calc_val = 4;
  p_cmdline_cursor = (char *)0xdaf0;
  while( true ) {
    p_token_start = p_cmdline_cursor;
    p_cmdline_cursor = p_token_start + 1;
    curr_cmd_char = *p_token_start;
    if ((curr_cmd_char == '=') && (*(int *)0x188 != 0)) {
      p_stack_frame = (undefined2 *)(stack_top_ptr + -2);
      stack_top_ptr = stack_top_ptr + -2;
      *p_stack_frame = 0x5d04;
      curr_cmd_char = crt_parse_stack_option();
    }
    if (curr_cmd_char == '\0') break;
    if ((curr_cmd_char != ' ') && (curr_cmd_char != '\t')) {
      if ((curr_cmd_char == '\"') || (delimiter_quote1 = ' ', delimiter_quote2 = '\t', curr_cmd_char == '\'')) {
        p_cmdline_cursor = p_token_start + 2;
        delimiter_quote1 = curr_cmd_char;
        delimiter_quote2 = curr_cmd_char;
      }
      if (0x80 < memory_calc_val) {
        airfields_0001();
        return;
      }
      p_cmdline_cursor = p_cmdline_cursor + -1;
      *(undefined2 *)(memory_calc_val + 0xbea7) = p_cmdline_cursor;
      *(undefined2 *)(memory_calc_val + 0xbea9) = dgroup_seg;
      memory_calc_val = memory_calc_val + 4;
      escape_state = 0;
      p_token_start = p_cmdline_cursor;
      do {
        while( true ) {
          p_token_dest = p_token_start;
          p_cmd_char_read = p_cmdline_cursor;
          p_cmdline_cursor = p_cmdline_cursor + 1;
          curr_cmd_char = *p_cmd_char_read;
          *p_token_dest = curr_cmd_char;
          escape_state = CONCAT11((char)escape_state, curr_cmd_char);
          if (curr_cmd_char == '\0') goto parse_args_done;
          if (escape_state != 0x5c22) break;
          p_token_dest[-1] = curr_cmd_char;
          p_token_start = p_token_dest;
        }
      } while ((curr_cmd_char != delimiter_quote1) && (p_token_start = p_token_dest + 1, curr_cmd_char != delimiter_quote2));
      *p_token_dest = '\0';
    }
  }
parse_args_done:
  *(uint *)0xbe36 = memory_calc_val >> 2;
  *(undefined2 *)0xbe38 = 0xbea7;
  memory_calc_val = *(uint *)0x188;
  if (memory_calc_val == 0) {
    memory_calc_val = 0x2000;
  }
  if (memory_calc_val < 0x200) {
    memory_calc_val = 0x200;
  }
  *(uint *)0x188 = memory_calc_val;
  memory_calc_val = *(uint *)0xbf2f + 0x11;
  if (*(uint *)0xbf2f < 0xffef) {
    heap_align_val = memory_calc_val & 0xfff0;
    *(uint *)0xbe32 = heap_align_val;
    *(uint *)0xbe34 = heap_align_val;
    memory_calc_val = memory_calc_val >> 4;
    *(uint *)0xbe30 = memory_calc_val;
    carry_flag = CARRY2(memory_calc_val, *(uint *)0xbf31);
    *(int *)0xbf33 = memory_calc_val + *(uint *)0xbf31;
    dos_syscall_fn = (code *)swi(0x21);
    (*dos_syscall_fn)();
    *(undefined2 *)(stack_top_ptr + -2) = dgroup_seg;
    if (!carry_flag) {
      *(undefined2 *)0xc75a = 0;
      *(undefined2 *)(stack_top_ptr + -2) = *(undefined2 *)0x188;
      *(undefined2 *)(stack_top_ptr + -4) = 0x25c6;
      *(undefined2 *)(stack_top_ptr + -6) = 0x5dc9;
      heap_init_status = (int *)serial_comm_000c();
      if ((int *)heap_init_status != (int *)0xffff) {
        escape_state = *heap_init_status;
        unused_segment_val = (int)((ulong)heap_init_status >> 0x10) + -1;
        *(int *)0xbe34 = escape_state + 0x10;
        *(undefined2 *)0xbf2f = 0x10;
        *(undefined2 *)0x10 = 0x55aa;
        p_stack_argv0 = (undefined1 *)(escape_state + 0xe);
        *(undefined2 *)(escape_state + 0xe) = 0x5df2;
        crt_get_argv0();
        *(undefined2 *)(p_stack_argv0 + -2) = dgroup_seg;
        temp_seg = *(undefined2 *)(p_stack_argv0 + -2);
        stack_top_ptr = (undefined1 *)0xcae8;
        for (escape_state = 0x1008; escape_state != 0; escape_state = escape_state + -1) {
          p_bss_write = stack_top_ptr;
          stack_top_ptr = stack_top_ptr + 1;
          *p_bss_write = 0;
        }
        *(undefined2 *)(p_stack_argv0 + -2) = 0x2e73;
        p_stack_atexit = p_stack_argv0 + -4;
        *(undefined2 *)(p_stack_argv0 + -4) = 0x5e09;
        dos_io_0006();
        *(undefined2 *)(p_stack_atexit + -2) = *(undefined2 *)0xbe3a;
        *(undefined2 *)(p_stack_atexit + -4) = *(undefined2 *)0xbe38;
        *(undefined2 *)(p_stack_atexit + -6) = *(undefined2 *)0xbe36;
        *(undefined2 *)(p_stack_atexit + -8) = 0x25b0;
        p_stack_main = p_stack_atexit + -10;
        *(undefined2 *)(p_stack_atexit + -10) = 0x5e1a;
        temp_seg = ui_main_menu_0002();
        *(undefined2 *)(p_stack_main + -2) = temp_seg;
        *(undefined2 *)(p_stack_main + -4) = 0x119a;
        *(undefined2 *)(p_stack_main + -6) = 0x5e20;
        airfields_0110();
        if (2 < *(byte *)0xbe28) {
          temp_seg = *(undefined2 *)0xbe2e;
          p_cmdline_cursor = (char *)0x0;
          escape_state = -1;
LAB_25c6_01d3:
          do {
            p_token_start = p_cmdline_cursor;
            if (escape_state != 0) {
              escape_state = escape_state + -1;
              p_cmd_char_read = p_cmdline_cursor;
              p_cmdline_cursor = p_cmdline_cursor + 1;
              p_token_start = p_cmdline_cursor;
              if (*p_cmd_char_read != '\0') goto LAB_25c6_01d3;
            }
            p_cmdline_cursor = p_token_start + 1;
          } while (*p_token_start != '\0');
          *(undefined2 *)0xbea7 = p_token_start + 3;
          *(undefined2 *)0xbea9 = temp_seg;
        }
        return;
      }
    }
  }
  airfields_0001();
  return;
}

// -------------------------------------------------------------
// Function: crt_get_argv0 at 25c6:01c0 (formerly memory_utils_01c0)
// -------------------------------------------------------------

/**
 * @brief Extracts the program executable path (argv[0]) from DOS environment block.
 *
 * @details In MS-DOS 3.0+, the environment block is terminated by a double null,
 *          followed by a word 0x0001 and the full path to the executable file.
 *          This function scans the environment block until the double null,
 *          advances 3 bytes past it, and sets g_argv_pointers_table[0] (0xbea7)
 *          to point to the executable pathname string.
 */
void crt_get_argv0(void)
{
  undefined2 env_seg;
  char *p_scan;
  int max_scan_len;
  char *p_curr;
  char *p_match;
  undefined2 saved_ds;
  
  if (2 < *(byte *)0xbe28) {
    env_seg = *(undefined2 *)0xbe2e;
    p_curr = (char *)0x0;
    max_scan_len = -1;
LAB_25c6_01d3:
    do {
      p_match = p_curr;
      if (max_scan_len != 0) {
        max_scan_len = max_scan_len + -1;
        p_scan = p_curr;
        p_curr = p_curr + 1;
        p_match = p_curr;
        if (*p_scan != '\0') goto LAB_25c6_01d3;
      }
      p_curr = p_match + 1;
    } while (*p_match != '\0');
    *(undefined2 *)0xbea7 = p_match + 3;
    *(undefined2 *)0xbea9 = env_seg;
  }
  return;
}

// -------------------------------------------------------------
// Function: crt_parse_stack_option at 25c6:01e3 (formerly memory_utils_01e3)
// -------------------------------------------------------------

/**
 * @brief Parses the "=nnnn" stack size command line switch.
 *
 * @details Converts decimal digits after '=' to an integer. If the converted
 *          number overflows or contains invalid characters, terminates
 *          immediately via airfields_0001(). Otherwise updates g_stack_size_setting
 *          (0x188) with the parsed stack size.
 */
void crt_parse_stack_option(void)
{
  char *p_digit_char;
  char digit_char;
  uint digit_val;
  uint acc_times_10;
  uint stack_size_acc;
  char *p_cmd_scan;
  undefined2 saved_ds;
  
  stack_size_acc = 0;
  do {
    p_digit_char = p_cmd_scan;
    p_cmd_scan = p_cmd_scan + 1;
    digit_char = *p_digit_char;
    if (((digit_char == '\0') || (digit_char == ' ')) || (digit_char == '\t')) {
      *(uint *)0x188 = stack_size_acc;
      return;
    }
  } while (((-1 < (char)(digit_char + -0x30)) && (digit_val = (uint)(char)(digit_char + -0x30), digit_val < 10)) &&
          ((acc_times_10 = (uint)((ulong)stack_size_acc * 10), (int)((ulong)stack_size_acc * 10 >> 0x10) == 0 &&
           (stack_size_acc = digit_val + acc_times_10, !CARRY2(digit_val, acc_times_10)))));
  airfields_0001();
  return;
}

// -------------------------------------------------------------
