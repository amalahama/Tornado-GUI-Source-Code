"""
Refactoring script for src/core/string_runtime.c
Replaces generic function names, generic variable names, adds English Doxygen docstrings,
and formats code cleanly.
"""

import os
import re

OUTPUT_FILE = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\core\string_runtime.c"

CONTENT = """// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: string_runtime.c
// Module Role: C Runtime Formatted Input Scanner, Case-Insensitive String
//              Comparison, and Non-Recursive QuickSort Subsystem
// Segment: Segment 2d9b
// Total Functions: 19
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// ----------------------------------------------------------------------------
// Function: crt_fscanf (string_runtime_0004 at 2d9b:0004)
// ----------------------------------------------------------------------------
/**
 * @brief Reads formatted input from a stream (far entry point).
 *
 * Far-callable standard C runtime fscanf(FILE *stream, const char *format, ...).
 * Forwards arguments to crt_doscan using stream input thunks crt_ungetc (0x2663:0x000c)
 * and crt_fgetc (0x2903:0x0080).
 *
 * @param caller_cs Far call segment artifact.
 * @param p_stream_offset Low word of stream pointer.
 * @param p_stream_seg High word (segment) of stream pointer.
 * @param p_format_offset Offset of format string in caller memory.
 * @param p_format_seg Segment of format string in caller memory.
 */
void crt_fscanf(undefined2 caller_cs, undefined2 p_stream_offset, undefined2 p_stream_seg,
                undefined2 p_format_offset, undefined2 p_format_seg)
{
  int unaffected_bp;
  undefined2 stack_varargs;
  
  crt_doscan(0xc, 0x2663, 0x80, 0x2903, p_stream_offset, p_stream_seg,
             p_format_offset, p_format_seg, &stack_varargs, unaffected_bp + 1);
  return;
}

// ----------------------------------------------------------------------------
// Function: crt_fscanf_near (string_runtime_0005 at 2d9b:0005)
// ----------------------------------------------------------------------------
/**
 * @brief Reads formatted input from a stream (near entry point).
 *
 * Near-callable standard C runtime fscanf(FILE *stream, const char *format, ...).
 *
 * @param caller_cs Far call segment artifact.
 * @param p_stream_offset Low word of stream pointer.
 * @param p_stream_seg High word (segment) of stream pointer.
 * @param p_format_offset Offset of format string in caller memory.
 * @param p_format_seg Segment of format string in caller memory.
 */
void crt_fscanf_near(undefined2 caller_cs, undefined2 p_stream_offset, undefined2 p_stream_seg,
                     undefined2 p_format_offset, undefined2 p_format_seg)
{
  undefined2 stack_varargs;
  
  crt_doscan(0xc, 0x2663, 0x80, 0x2903, p_stream_offset, p_stream_seg,
             p_format_offset, p_format_seg, &stack_varargs);
  return;
}

// ----------------------------------------------------------------------------
// Function: crt_scanf (string_runtime_0031 at 2d9b:0031)
// ----------------------------------------------------------------------------
/**
 * @brief Reads formatted input from standard input stream stdin (far entry point).
 *
 * Far-callable standard C runtime scanf(const char *format, ...).
 * Reads characters from standard input stream (0xc066 = g_crt_stdin_stream).
 */
void crt_scanf(void)
{
  crt_doscan(0xc, 0x2663, 0x80, 0x2903, 0xc066);
  return;
}

// ----------------------------------------------------------------------------
// Function: crt_scanf_near (string_runtime_0032 at 2d9b:0032)
// ----------------------------------------------------------------------------
/**
 * @brief Reads formatted input from standard input stream stdin (near entry point).
 *
 * Near-callable standard C runtime scanf(const char *format, ...).
 */
void crt_scanf_near(void)
{
  crt_doscan(0xc, 0x2663, 0x80, 0x2903, 0xc066);
  return;
}

// ----------------------------------------------------------------------------
// Function: crt_scan_str_getc (string_runtime_005d at 2d9b:005d)
// ----------------------------------------------------------------------------
/**
 * @brief Character fetch callback for scanning from an in-memory string buffer (far entry point).
 *
 * Simulates fgetc() for sscanf(). Reads the next character pointed to by *p_str_ptr,
 * increments the pointer if not null terminator '\\0', and returns the character code,
 * or -1 (EOF) on end-of-string.
 *
 * @param caller_cs Far call segment artifact.
 * @param p_str_ptr Pointer to current string cursor pointer.
 * @return Character value as integer, or -1 (EOF) on string terminator.
 */
int crt_scan_str_getc(undefined2 caller_cs, int *p_str_ptr)
{
  char *p_curr_char;
  int char_val;
  
  if (**(char **)p_str_ptr == '\\0') {
    char_val = -1;
  }
  else {
    p_curr_char = (char *)*p_str_ptr;
    *p_str_ptr = *p_str_ptr + 1;
    char_val = (int)*p_curr_char;
  }
  return char_val;
}

// ----------------------------------------------------------------------------
// Function: crt_scan_str_getc_near (string_runtime_005e at 2d9b:005e)
// ----------------------------------------------------------------------------
/**
 * @brief Character fetch callback for scanning from an in-memory string buffer (near entry point).
 *
 * Near-callable character fetch callback for sscanf().
 *
 * @param caller_cs Far call segment artifact.
 * @param p_str_ptr Pointer to current string cursor pointer.
 * @return Character value as integer, or -1 (EOF) on string terminator.
 */
int crt_scan_str_getc_near(undefined2 caller_cs, int *p_str_ptr)
{
  char *p_curr_char;
  int char_val;
  
  if (**(char **)p_str_ptr == '\\0') {
    char_val = -1;
  }
  else {
    p_curr_char = (char *)*p_str_ptr;
    *p_str_ptr = *p_str_ptr + 1;
    char_val = (int)*p_curr_char;
  }
  return char_val;
}

// ----------------------------------------------------------------------------
// Function: crt_scan_str_ungetc (string_runtime_0088 at 2d9b:0088)
// ----------------------------------------------------------------------------
/**
 * @brief Character pushback callback for scanning from an in-memory string buffer (far entry point).
 *
 * Simulates ungetc() for sscanf(). Decrements the string pointer and restores the specified character.
 *
 * @param caller_cs Far call segment artifact.
 * @param char_to_unget Character to push back (-1 to ignore).
 * @param p_str_ptr Pointer to current string cursor pointer.
 * @return Pushed-back character value, or -1 if char_to_unget was -1.
 */
int crt_scan_str_ungetc(undefined2 caller_cs, int char_to_unget, int *p_str_ptr)
{
  int unget_result;
  
  if (char_to_unget == -1) {
    unget_result = -1;
  }
  else {
    *p_str_ptr = *p_str_ptr + -1;
    **(char **)p_str_ptr = (char)char_to_unget;
    unget_result = (int)(char)char_to_unget;
  }
  return unget_result;
}

// ----------------------------------------------------------------------------
// Function: crt_scan_str_ungetc_near (string_runtime_0089 at 2d9b:0089)
// ----------------------------------------------------------------------------
/**
 * @brief Character pushback callback for scanning from an in-memory string buffer (near entry point).
 *
 * Near-callable character pushback callback for sscanf().
 *
 * @param caller_cs Far call segment artifact.
 * @param char_to_unget Character to push back (-1 to ignore).
 * @param p_str_ptr Pointer to current string cursor pointer.
 * @return Pushed-back character value, or -1 if char_to_unget was -1.
 */
int crt_scan_str_ungetc_near(undefined2 caller_cs, int char_to_unget, int *p_str_ptr)
{
  int unget_result;
  
  if (char_to_unget == -1) {
    unget_result = -1;
  }
  else {
    *p_str_ptr = *p_str_ptr + -1;
    **(char **)p_str_ptr = (char)char_to_unget;
    unget_result = (int)(char)char_to_unget;
  }
  return unget_result;
}

// ----------------------------------------------------------------------------
// Function: crt_sscanf (string_runtime_00ab at 2d9b:00ab)
// ----------------------------------------------------------------------------
/**
 * @brief Reads formatted input from a null-terminated string buffer (far entry point).
 *
 * Far-callable standard C runtime sscanf(const char *str, const char *format, ...).
 * Configures string stream callbacks crt_scan_str_ungetc and crt_scan_str_getc.
 */
void crt_sscanf(void)
{
  undefined2 caller_arg_format;
  undefined2 caller_arg_varargs;
  undefined2 stack_varargs;
  
  crt_doscan(0x88, 0x2d9b, 0x5d, 0x2d9b, &stack_varargs);
  return;
}

// ----------------------------------------------------------------------------
// Function: crt_sscanf_near (string_runtime_00ac at 2d9b:00ac)
// ----------------------------------------------------------------------------
/**
 * @brief Reads formatted input from a null-terminated string buffer (near entry point).
 *
 * Near-callable standard C runtime sscanf(const char *str, const char *format, ...).
 */
void crt_sscanf_near(void)
{
  undefined2 caller_arg_format;
  undefined2 caller_arg_varargs;
  undefined2 stack_varargs;
  
  crt_doscan(0x88, 0x2d9b, 0x5d, 0x2d9b, &stack_varargs);
  return;
}

// ----------------------------------------------------------------------------
// Function: crt_doscan (string_runtime_00d7 at 2d9b:00d7)
// ----------------------------------------------------------------------------
/**
 * @brief Core formatted input scanner engine (_doscan).
 *
 * Interprets format control string, consumes whitespace, matches literals,
 * extracts conversion specifiers (%d, %i, %u, %o, %x, %f, %s, %c, %n, %[]),
 * invokes character stream reading callbacks, and assigns converted values to
 * caller argument pointers.
 *
 * @param pfn_ungetc Stream ungetc callback function pointer.
 * @param ungetc_seg Segment of ungetc callback.
 * @param pfn_getc Stream getc callback function pointer.
 * @param getc_seg Segment of getc callback.
 * @param stream_arg1 Primary stream argument (e.g. stream pointer or string cursor).
 * @param stream_arg2 Secondary stream argument (segment or secondary context).
 * @param p_format_offset Offset of format string in caller memory.
 * @param p_format_seg Segment of format string in caller memory.
 * @param p_vararg_list Offset of variadic argument pointer list on caller stack.
 * @return Number of successfully matched and assigned input items, or EOF (-1) on early failure.
 */
undefined2 crt_doscan(code *pfn_ungetc, undefined2 ungetc_seg, code *pfn_getc,
                      undefined2 getc_seg, undefined2 stream_arg1, undefined2 stream_arg2,
                      char *p_format_offset, undefined2 p_format_seg, int p_vararg_list)
{
  int *p_spec_entry;
  code *pfn_getc_local;
  undefined2 saved_stream_arg2;
  char *p_fmt_char;
  char *p_fmt_curr;
  char *p_fmt_next;
  undefined2 saved_stream_arg1;
  int specifier_lookup_idx;
  int *p_spec_table;
  undefined2 unaffected_ds;
  bool is_suppressed_or_matched;
  int curr_input_char;
  char *p_format_ptr;
  undefined2 saved_getc_seg;
  char curr_fmt_char;
  
  saved_stream_arg2 = stream_arg2;
  saved_stream_arg1 = stream_arg1;
  pfn_getc_local = pfn_getc;
  p_format_ptr = (char *)CONCAT22(p_format_seg, p_format_offset);
  saved_getc_seg = getc_seg;
  curr_input_char = 0x20;
  while( true ) {
    p_fmt_curr = p_format_ptr;
    p_format_ptr = (char *)CONCAT22(p_format_ptr._2_2_, (char *)p_format_ptr + 1);
    curr_fmt_char = *p_fmt_curr;
    if (curr_fmt_char == '\\0') {
      return 0;
    }
    if (curr_input_char != -1) {
      curr_input_char = (*pfn_getc_local)(0x2d9b, saved_stream_arg1, saved_stream_arg2);
      while( true ) {
        if (curr_input_char == -1) {
          return 0xffff;
        }
        if (((curr_fmt_char != ' ') && (curr_fmt_char != '\\t')) && (curr_fmt_char != '\\n')) break;
        do {
          do {
            p_fmt_curr = p_format_ptr;
            p_format_ptr = (char *)CONCAT22(p_format_ptr._2_2_, (char *)p_format_ptr + 1);
            curr_fmt_char = *p_fmt_curr;
          } while (curr_fmt_char == ' ');
        } while ((curr_fmt_char == '\\t') || (curr_fmt_char == '\\n'));
        while ((*(byte *)(curr_input_char + -0x3807) & 8) != 0) {
          curr_input_char = (*pfn_getc_local)(0x2d9b, saved_stream_arg1, saved_stream_arg2);
        }
        if (curr_fmt_char == '\\0') goto LAB_2d9b_0678;
      }
    }
    p_fmt_curr = p_format_ptr;
    if (curr_fmt_char == '%') break;
    if (curr_input_char != curr_fmt_char) goto LAB_2d9b_0678;
  }
  p_fmt_char = (char *)p_format_ptr;
  p_format_ptr = (char *)CONCAT22(p_format_ptr._2_2_, (char *)p_format_ptr + 1);
  p_fmt_next = p_format_ptr;
  curr_fmt_char = *p_fmt_curr;
  is_suppressed_or_matched = curr_fmt_char == '*';
  if (is_suppressed_or_matched) {
    p_format_ptr = (char *)CONCAT22(p_format_ptr._2_2_, p_fmt_char + 2);
    curr_fmt_char = *p_fmt_next;
  }
  while( true ) {
    p_fmt_curr = p_format_ptr;
    if ((*(byte *)(curr_fmt_char + -0x3807) & 4) == 0) break;
    p_format_ptr = (char *)CONCAT22(p_format_ptr._2_2_, (char *)p_format_ptr + 1);
    curr_fmt_char = *p_fmt_curr;
  }
  if (((curr_fmt_char == 'h') || (curr_fmt_char == 'l')) || (curr_fmt_char == 'L')) {
    curr_fmt_char = *p_format_ptr;
  }
  if ((curr_fmt_char != '%') && (!is_suppressed_or_matched)) {
    p_vararg_list = p_vararg_list + 4;
  }
  is_suppressed_or_matched = curr_fmt_char == '[';
  if (((!is_suppressed_or_matched) && (is_suppressed_or_matched = curr_fmt_char == 'c', !is_suppressed_or_matched)) &&
      (is_suppressed_or_matched = curr_fmt_char == 'n', !is_suppressed_or_matched)) {
    while (is_suppressed_or_matched = (*(byte *)(curr_input_char + -0x3807) & 8) == 0, !is_suppressed_or_matched) {
      curr_input_char = (*pfn_getc_local)(0x2d9b, saved_stream_arg1, saved_stream_arg2);
    }
  }
  p_spec_table = (int *)0xc466;
  specifier_lookup_idx = 0x13;
  do {
    if (specifier_lookup_idx == 0) break;
    specifier_lookup_idx = specifier_lookup_idx + -1;
    p_spec_entry = p_spec_table;
    p_spec_table = p_spec_table + 1;
    is_suppressed_or_matched = (int)curr_fmt_char == *p_spec_entry;
  } while (!is_suppressed_or_matched);
  if (is_suppressed_or_matched) {
    saved_stream_arg1 = (*(code *)p_spec_table[0x12])();
    return saved_stream_arg1;
  }
LAB_2d9b_0678:
  (*pfn_ungetc)(0x2d9b, curr_input_char, saved_stream_arg1, saved_stream_arg2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: crt_scan_parse_float (string_runtime_069d at 2d9b:069d)
// ----------------------------------------------------------------------------
/**
 * @brief Formatted floating-point number scanner extension for _doscan.
 *
 * Enforces maximum field width cutoff of 65 characters (0x41), allocates stack
 * buffer for string representation of float, and dispatches parsing to indirect
 * float scanning routine via g_crt_scan_float_dispatch (0xc4e6).
 *
 * @param p_scan_ctx Offset of active _doscan scan context structure.
 * @return Status code returned by float scanner dispatcher.
 */
undefined2 crt_scan_parse_float(int p_scan_ctx)
{
  int field_width;
  undefined2 parse_result;
  undefined2 unaffected_ss;
  undefined2 unaffected_ds;
  undefined1 float_text_buffer[66];
  undefined1 *p_float_text_buffer;
  undefined1 is_negative;
  int ctx_stream_offset;
  int *p_ctx_field_width;
  int saved_stream_offset;
  int ctx_ungetc_offset;
  int ctx_getc_offset;
  
  if (0x41 < *(int *)(p_scan_ctx + 4)) {
    *(undefined2 *)(p_scan_ctx + 4) = 0x41;
  }
  p_float_text_buffer = float_text_buffer;
  is_negative = 0;
  p_ctx_field_width = (int *)(p_scan_ctx + 4);
  ctx_stream_offset = p_scan_ctx + 8;
  ctx_ungetc_offset = p_scan_ctx + 0x16;
  ctx_getc_offset = p_scan_ctx + 0x12;
  field_width = *p_ctx_field_width;
  *p_ctx_field_width = *p_ctx_field_width + -1;
  if (field_width < 1) {
    return 0;
  }
  saved_stream_offset = ctx_stream_offset;
  parse_result = (*(code *)*(undefined2 *)0xc4e6)();
  return parse_result;
}

// ----------------------------------------------------------------------------
// Function: crt_scan_build_scanset_bitmap (string_runtime_08fc at 2d9b:08fc)
// ----------------------------------------------------------------------------
/**
 * @brief Parses %[...] and %[^...] scanset conversion specifiers for _doscan.
 *
 * Builds a 256-entry bitmap on the stack representing allowed/disallowed character sets,
 * reads characters from stream while matching the set, copies them into caller's
 * destination buffer, and appends a null terminator if width permits.
 *
 * @param p_scan_ctx Pointer to active _doscan scan context structure.
 * @return 1 if at least one character matched and was assigned, 0 otherwise.
 */
int crt_scan_build_scanset_bitmap(int *p_scan_ctx)
{
  byte *p_scanset_fmt;
  int char_read;
  undefined2 unaffected_ss;
  undefined2 unaffected_ds;
  bool is_inverted_scanset;
  int matched_char_count;
  char scanset_bitmap[256];
  byte scanset_char;
  int *p_fmt_cursor;
  int *p_field_width;
  byte *p_scan_flags;
  int *p_curr_char;
  int *p_dest_buffer;
  int *p_getc_thunk;
  int *p_stream_args;
  
  p_scanset_fmt = *(byte **)(p_scan_ctx + 7);
  p_scan_ctx[7] = p_scan_ctx[7] + 1;
  scanset_char = *p_scanset_fmt;
  is_inverted_scanset = scanset_char != 0x5e;
  if (!is_inverted_scanset) {
    p_scanset_fmt = *(byte **)(p_scan_ctx + 7);
    p_scan_ctx[7] = p_scan_ctx[7] + 1;
    scanset_char = *p_scanset_fmt;
  }
  mem_set(0x2d9b, scanset_bitmap);
  p_fmt_cursor = p_scan_ctx + 7;
  do {
    scanset_bitmap[scanset_char] = is_inverted_scanset;
    p_scanset_fmt = *(byte **)p_fmt_cursor;
    *p_fmt_cursor = *p_fmt_cursor + 1;
    scanset_char = *p_scanset_fmt;
  } while (*p_scanset_fmt != 0x5d);
  matched_char_count = 0;
  p_field_width = p_scan_ctx + 2;
  p_scan_flags = (byte *)(p_scan_ctx + 3);
  p_curr_char = p_scan_ctx + 4;
  p_dest_buffer = p_scan_ctx + 5;
  p_getc_thunk = p_scan_ctx + 0xb;
  p_stream_args = p_scan_ctx + 9;
  while ((char_read = *p_field_width, *p_field_width = *p_field_width + -1, char_read != 0 &&
         (scanset_bitmap[p_scan_ctx[4]] != '\\0'))) {
    if ((*p_scan_flags & 2) == 0) {
      **(undefined1 **)p_dest_buffer = (char)*p_curr_char;
      *(undefined1 *)((int)*(undefined4 *)p_dest_buffer + 1) = 0;
      *p_dest_buffer = *p_dest_buffer + 1;
    }
    matched_char_count = 1;
    *p_scan_ctx = *p_scan_ctx + 1;
    char_read = (*(code *)*p_getc_thunk)(0x2894, *p_stream_args, p_stream_args[1]);
    *p_curr_char = char_read;
  }
  if ((*(byte *)(p_scan_ctx + 3) & 2) == 0) {
    p_scan_ctx[1] = p_scan_ctx[1] + matched_char_count;
  }
  return matched_char_count;
}

// ----------------------------------------------------------------------------
// Function: crt_strnicmp (string_runtime_0a2c at 2d9b:0a2c)
// ----------------------------------------------------------------------------
/**
 * @brief Compares two strings up to n characters ignoring case (far entry point).
 *
 * Far-callable standard C runtime strnicmp(const char *s1, const char *s2, size_t n).
 * Compares characters after converting them to uppercase via environment_001e (toupper).
 *
 * @param caller_cs Far call segment artifact.
 * @param p_str1 Pointer to first null-terminated string.
 * @param p_str2 Pointer to second null-terminated string.
 * @param max_len Maximum number of characters to compare.
 * @return Difference between first non-matching characters (toupper(s1) - toupper(s2)), or 0 if equal.
 */
int crt_strnicmp(undefined2 caller_cs, char *p_str1, char *p_str2, int max_len)
{
  char *p_str1_curr;
  char *p_str2_curr;
  undefined2 runtime_seg;
  byte char1_upper;
  byte char2_upper;
  
  runtime_seg = 0x2d9b;
  char2_upper = 0;
  char1_upper = 0;
  do {
    p_str2_curr = p_str2;
    p_str1_curr = p_str1;
    if (max_len == 0) break;
    p_str1 = (char *)CONCAT22(p_str1._2_2_, (char *)p_str1 + 1);
    char1_upper = environment_001e(runtime_seg, (int)*p_str1_curr);
    p_str2 = (char *)CONCAT22(p_str2._2_2_, (char *)p_str2 + 1);
    char2_upper = environment_001e(0x2f19, (int)*p_str2_curr);
    if (char1_upper == 0) break;
    char1_upper = environment_001e(0x2f19, char1_upper);
    runtime_seg = 0x2f19;
    char2_upper = environment_001e(0x2f19, char2_upper);
    max_len = max_len + -1;
  } while (char2_upper == char1_upper);
  return (uint)char1_upper - (uint)char2_upper;
}

// ----------------------------------------------------------------------------
// Function: crt_strnicmp_near (string_runtime_0a2d at 2d9b:0a2d)
// ----------------------------------------------------------------------------
/**
 * @brief Compares two strings up to n characters ignoring case (near entry point).
 *
 * Near-callable standard C runtime strnicmp(const char *s1, const char *s2, size_t n).
 *
 * @param caller_cs Far call segment artifact.
 * @param p_str1 Pointer to first null-terminated string.
 * @param p_str2 Pointer to second null-terminated string.
 * @param max_len Maximum number of characters to compare.
 * @return Difference between first non-matching characters, or 0 if equal.
 */
int crt_strnicmp_near(undefined2 caller_cs, char *p_str1, char *p_str2, int max_len)
{
  char *p_str1_curr;
  char *p_str2_curr;
  undefined2 runtime_seg;
  byte char1_upper;
  byte char2_upper;
  
  runtime_seg = 0x2d9b;
  char2_upper = 0;
  char1_upper = 0;
  do {
    p_str2_curr = p_str2;
    p_str1_curr = p_str1;
    if (max_len == 0) break;
    p_str1 = (char *)CONCAT22(p_str1._2_2_, (char *)p_str1 + 1);
    char1_upper = environment_001e(runtime_seg, (int)*p_str1_curr);
    p_str2 = (char *)CONCAT22(p_str2._2_2_, (char *)p_str2 + 1);
    char2_upper = environment_001e(0x2f19, (int)*p_str2_curr);
    if (char1_upper == 0) break;
    char1_upper = environment_001e(0x2f19, char1_upper);
    runtime_seg = 0x2f19;
    char2_upper = environment_001e(0x2f19, char2_upper);
    max_len = max_len + -1;
  } while (char2_upper == char1_upper);
  return (uint)char1_upper - (uint)char2_upper;
}

// ----------------------------------------------------------------------------
// Function: crt_qsort (string_runtime_0aae at 2d9b:0aae)
// ----------------------------------------------------------------------------
/**
 * @brief Sorts an array using non-recursive quicksort algorithm (far entry point).
 *
 * Far-callable standard C runtime qsort(void *base, size_t num, size_t width,
 * int (*compare)(const void *, const void *)).
 *
 * Employs a non-recursive quicksort implementation with an internal stack of partition
 * bounds (bounds_stack, up to 40 nested partitions), median-of-three pivot selection,
 * inline element swapping (word-wise or byte-wise), and insertion sort fallback for
 * partitions smaller than g_qsort_threshold (0xc758).
 *
 * @param caller_cs Far call segment artifact.
 * @param array_base_offset Offset of array base address in caller memory.
 * @param array_base_segment Segment of array base address in caller memory.
 * @param element_count Number of elements in array.
 * @param element_width Size of each element in bytes.
 * @param pfn_compare Caller-supplied comparison callback function pointer.
 */
void crt_qsort(undefined2 caller_cs, uint array_base_offset, uint array_base_segment,
               int element_count, uint element_width, code *pfn_compare)
{
  int insertion_threshold;
  uint partition_pivot_offset;
  int cmp_result;
  uint *p_stack_entry;
  uint swap_unit_count;
  undefined2 stack_high_word;
  undefined2 runtime_cs;
  undefined2 unaffected_ss;
  undefined2 unaffected_ds;
  uint bounds_stack[80];
  uint *p_stack_top;
  uint *_p_stack_top;
  undefined2 stack_entry_hi;
  uint left_scan_idx;
  uint right_scan_idx;
  uint high_bound_offset;
  uint high_bound_segment;
  code *pfn_swap_routine;
  
  runtime_cs = 0x2d9b;
  if (((int)element_width >> 0xf) + ((element_width ^ (int)element_width >> 0xf) & 1) == 0) {
    pfn_swap_routine = (code *)0x28a;
    swap_unit_count = element_width >> 1;
  }
  else {
    pfn_swap_routine = (code *)0x2bc;
    swap_unit_count = element_width;
  }
  insertion_threshold = *(int *)0xc758;
  _p_stack_top = (uint *)CONCAT22(unaffected_ss, bounds_stack);
  high_bound_offset = array_base_offset + element_count * element_width;
  high_bound_segment = array_base_segment;
  while( true ) {
    while( true ) {
      left_scan_idx = array_base_offset + element_width;
      partition_pivot_offset = array_base_offset;
      if (high_bound_offset - array_base_offset <= insertion_threshold * element_width) break;
      partition_pivot_offset = high_bound_offset - array_base_offset >> 1;
      (*pfn_swap_routine)(array_base_offset, array_base_segment,
                          array_base_offset + (partition_pivot_offset - partition_pivot_offset % element_width),
                          array_base_segment, swap_unit_count);
      right_scan_idx = high_bound_offset - element_width;
      cmp_result = (*pfn_compare)(0x2000, left_scan_idx, array_base_segment, right_scan_idx, high_bound_segment);
      if (0 < cmp_result) {
        (*pfn_swap_routine)(right_scan_idx, high_bound_segment, left_scan_idx, array_base_segment, swap_unit_count);
      }
      cmp_result = (*pfn_compare)(0x2000, array_base_offset, array_base_segment, right_scan_idx, high_bound_segment);
      if (0 < cmp_result) {
        (*pfn_swap_routine)(right_scan_idx, high_bound_segment, array_base_offset, array_base_segment, swap_unit_count);
      }
      cmp_result = (*pfn_compare)(0x2000, left_scan_idx, array_base_segment, array_base_offset, array_base_segment);
      if (0 < cmp_result) {
        (*pfn_swap_routine)(array_base_offset, array_base_segment, left_scan_idx, array_base_segment, swap_unit_count);
      }
      while( true ) {
        do {
          left_scan_idx = left_scan_idx + element_width;
          cmp_result = (*pfn_compare)(0x2000, left_scan_idx, array_base_segment, array_base_offset, array_base_segment);
        } while (cmp_result < 0);
        do {
          right_scan_idx = right_scan_idx - element_width;
          cmp_result = (*pfn_compare)(0x2000, right_scan_idx, high_bound_segment, array_base_offset, array_base_segment);
        } while (0 < cmp_result);
        if (right_scan_idx < left_scan_idx) break;
        (*pfn_swap_routine)(right_scan_idx, high_bound_segment, left_scan_idx, array_base_segment, swap_unit_count);
      }
      runtime_cs = 0x2000;
      (*pfn_swap_routine)(right_scan_idx, high_bound_segment, array_base_offset, array_base_segment, swap_unit_count);
      p_stack_entry = (uint *)_p_stack_top;
      stack_high_word = (undefined2)((ulong)_p_stack_top >> 0x10);
      if ((int)(high_bound_offset - left_scan_idx) < (int)(right_scan_idx - array_base_offset)) {
        p_stack_entry[1] = array_base_segment;
        *_p_stack_top = array_base_offset;
        p_stack_entry[3] = high_bound_segment;
        p_stack_entry[2] = right_scan_idx;
        array_base_offset = left_scan_idx;
      }
      else {
        p_stack_entry[1] = array_base_segment;
        *_p_stack_top = left_scan_idx;
        p_stack_entry[3] = high_bound_segment;
        p_stack_entry[2] = high_bound_offset;
        high_bound_offset = right_scan_idx;
      }
      _p_stack_top = (uint *)CONCAT22(stack_high_word, p_stack_entry + 4);
    }
    while (left_scan_idx = partition_pivot_offset + element_width, left_scan_idx < high_bound_offset) {
      right_scan_idx = left_scan_idx;
      while ((partition_pivot_offset = left_scan_idx, array_base_offset < right_scan_idx &&
             (cmp_result = (*pfn_compare)(runtime_cs, right_scan_idx - element_width, array_base_segment, right_scan_idx, array_base_segment), 0 < cmp_result)))
      {
        runtime_cs = 0x2000;
        (*pfn_swap_routine)(right_scan_idx, array_base_segment, right_scan_idx - element_width, array_base_segment, swap_unit_count);
        right_scan_idx = right_scan_idx - element_width;
      }
    }
    p_stack_entry = p_stack_top;
    if (p_stack_top <= bounds_stack) break;
    stack_entry_hi = (undefined2)((ulong)_p_stack_top >> 0x10);
    _p_stack_top = (uint *)CONCAT22(stack_entry_hi, p_stack_top + -4);
    array_base_segment = p_stack_entry[-3];
    array_base_offset = *_p_stack_top;
    high_bound_segment = p_stack_entry[-1];
    high_bound_offset = p_stack_entry[-2];
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: crt_qsort_near (string_runtime_0aaf at 2d9b:0aaf)
// ----------------------------------------------------------------------------
/**
 * @brief Sorts an array using non-recursive quicksort algorithm (near entry point).
 *
 * Near-callable standard C runtime qsort(void *base, size_t num, size_t width,
 * int (*compare)(const void *, const void *)).
 *
 * @param caller_cs Far call segment artifact.
 * @param array_base_offset Offset of array base address in caller memory.
 * @param array_base_segment Segment of array base address in caller memory.
 * @param element_count Number of elements in array.
 * @param element_width Size of each element in bytes.
 * @param pfn_compare Caller-supplied comparison callback function pointer.
 */
void crt_qsort_near(undefined2 caller_cs, uint array_base_offset, uint array_base_segment,
                    int element_count, uint element_width, code *pfn_compare)
{
  int insertion_threshold;
  uint partition_pivot_offset;
  int cmp_result;
  uint *p_stack_entry;
  uint swap_unit_count;
  undefined2 stack_high_word;
  undefined2 runtime_cs;
  undefined2 unaffected_ss;
  undefined2 unaffected_ds;
  uint bounds_stack[80];
  uint *p_stack_top;
  uint *_p_stack_top;
  undefined2 stack_entry_hi;
  uint left_scan_idx;
  uint right_scan_idx;
  uint high_bound_offset;
  uint high_bound_segment;
  code *pfn_swap_routine;
  
  runtime_cs = 0x2d9b;
  if (((int)element_width >> 0xf) + ((element_width ^ (int)element_width >> 0xf) & 1) == 0) {
    pfn_swap_routine = (code *)0x28a;
    swap_unit_count = element_width >> 1;
  }
  else {
    pfn_swap_routine = (code *)0x2bc;
    swap_unit_count = element_width;
  }
  insertion_threshold = *(int *)0xc758;
  _p_stack_top = (uint *)CONCAT22(unaffected_ss, bounds_stack);
  high_bound_offset = array_base_offset + element_count * element_width;
  high_bound_segment = array_base_segment;
  while( true ) {
    while( true ) {
      left_scan_idx = array_base_offset + element_width;
      partition_pivot_offset = array_base_offset;
      if (high_bound_offset - array_base_offset <= insertion_threshold * element_width) break;
      partition_pivot_offset = high_bound_offset - array_base_offset >> 1;
      (*pfn_swap_routine)(array_base_offset, array_base_segment,
                          array_base_offset + (partition_pivot_offset - partition_pivot_offset % element_width),
                          array_base_segment, swap_unit_count);
      right_scan_idx = high_bound_offset - element_width;
      cmp_result = (*pfn_compare)(0x2000, left_scan_idx, array_base_segment, right_scan_idx, high_bound_segment);
      if (0 < cmp_result) {
        (*pfn_swap_routine)(right_scan_idx, high_bound_segment, left_scan_idx, array_base_segment, swap_unit_count);
      }
      cmp_result = (*pfn_compare)(0x2000, array_base_offset, array_base_segment, right_scan_idx, high_bound_segment);
      if (0 < cmp_result) {
        (*pfn_swap_routine)(right_scan_idx, high_bound_segment, array_base_offset, array_base_segment, swap_unit_count);
      }
      cmp_result = (*pfn_compare)(0x2000, left_scan_idx, array_base_segment, array_base_offset, array_base_segment);
      if (0 < cmp_result) {
        (*pfn_swap_routine)(array_base_offset, array_base_segment, left_scan_idx, array_base_segment, swap_unit_count);
      }
      while( true ) {
        do {
          left_scan_idx = left_scan_idx + element_width;
          cmp_result = (*pfn_compare)(0x2000, left_scan_idx, array_base_segment, array_base_offset, array_base_segment);
        } while (cmp_result < 0);
        do {
          right_scan_idx = right_scan_idx - element_width;
          cmp_result = (*pfn_compare)(0x2000, right_scan_idx, high_bound_segment, array_base_offset, array_base_segment);
        } while (0 < cmp_result);
        if (right_scan_idx < left_scan_idx) break;
        (*pfn_swap_routine)(right_scan_idx, high_bound_segment, left_scan_idx, array_base_segment, swap_unit_count);
      }
      runtime_cs = 0x2000;
      (*pfn_swap_routine)(right_scan_idx, high_bound_segment, array_base_offset, array_base_segment, swap_unit_count);
      p_stack_entry = (uint *)_p_stack_top;
      stack_high_word = (undefined2)((ulong)_p_stack_top >> 0x10);
      if ((int)(high_bound_offset - left_scan_idx) < (int)(right_scan_idx - array_base_offset)) {
        p_stack_entry[1] = array_base_segment;
        *_p_stack_top = array_base_offset;
        p_stack_entry[3] = high_bound_segment;
        p_stack_entry[2] = right_scan_idx;
        array_base_offset = left_scan_idx;
      }
      else {
        p_stack_entry[1] = array_base_segment;
        *_p_stack_top = left_scan_idx;
        p_stack_entry[3] = high_bound_segment;
        p_stack_entry[2] = high_bound_offset;
        high_bound_offset = right_scan_idx;
      }
      _p_stack_top = (uint *)CONCAT22(stack_high_word, p_stack_entry + 4);
    }
    while (left_scan_idx = partition_pivot_offset + element_width, left_scan_idx < high_bound_offset) {
      right_scan_idx = left_scan_idx;
      while ((partition_pivot_offset = left_scan_idx, array_base_offset < right_scan_idx &&
             (cmp_result = (*pfn_compare)(runtime_cs, right_scan_idx - element_width, array_base_segment, right_scan_idx, array_base_segment), 0 < cmp_result)))
      {
        runtime_cs = 0x2000;
        (*pfn_swap_routine)(right_scan_idx, array_base_segment, right_scan_idx - element_width, array_base_segment, swap_unit_count);
        right_scan_idx = right_scan_idx - element_width;
      }
    }
    p_stack_entry = p_stack_top;
    if (p_stack_top <= bounds_stack) break;
    stack_entry_hi = (undefined2)((ulong)_p_stack_top >> 0x10);
    _p_stack_top = (uint *)CONCAT22(stack_entry_hi, p_stack_top + -4);
    array_base_segment = p_stack_entry[-3];
    array_base_offset = *_p_stack_top;
    high_bound_segment = p_stack_entry[-1];
    high_bound_offset = p_stack_entry[-2];
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: crt_qsort_swap_words (string_runtime_0d2a at 2d9b:0d2a)
// ----------------------------------------------------------------------------
/**
 * @brief Helper routine swapping 16-bit words between two memory regions.
 *
 * @param p_elem_a Pointer to first memory region.
 * @param p_elem_b Pointer to second memory region.
 * @param word_count Number of 16-bit words to swap.
 */
void crt_qsort_swap_words(undefined2 *p_elem_a, undefined2 *p_elem_b, int word_count)
{
  undefined2 temp_word;
  
  do {
    temp_word = *p_elem_b;
    *p_elem_b = *p_elem_a;
    *p_elem_a = temp_word;
    p_elem_b = (undefined2 *)CONCAT22(p_elem_b._2_2_, (undefined2 *)p_elem_b + 1);
    p_elem_a = (undefined2 *)CONCAT22(p_elem_a._2_2_, (undefined2 *)p_elem_a + 1);
    word_count = word_count + -1;
  } while (word_count != 0);
  return;
}

// ----------------------------------------------------------------------------
// Function: crt_qsort_swap_bytes (string_runtime_0d5c at 2d9b:0d5c)
// ----------------------------------------------------------------------------
/**
 * @brief Helper routine swapping 8-bit bytes between two memory regions.
 *
 * @param p_elem_a Pointer to first memory region.
 * @param p_elem_b Pointer to second memory region.
 * @param byte_count Number of bytes to swap.
 */
void crt_qsort_swap_bytes(undefined1 *p_elem_a, undefined1 *p_elem_b, int byte_count)
{
  undefined1 temp_byte;
  
  do {
    temp_byte = *p_elem_b;
    *p_elem_b = *p_elem_a;
    *p_elem_a = temp_byte;
    p_elem_b = (undefined1 *)CONCAT22(p_elem_b._2_2_, (undefined1 *)p_elem_b + 1);
    p_elem_a = (undefined1 *)CONCAT22(p_elem_a._2_2_, (undefined1 *)p_elem_a + 1);
    byte_count = byte_count + -1;
  } while (byte_count != 0);
  return;
}
"""

with open(OUTPUT_FILE, "w", encoding="utf-8") as f:
    f.write(CONTENT)

print(f"Refactored file successfully written: {OUTPUT_FILE}")

# Scan for any remaining generic variables
patterns = [
    r'\bparam_\w+',
    r'\b[a-z]+Var\w+',
    r'\bunaff_\w+',
    r'\bin_stack_\w+',
    r'\bstack0x\w+',
    r'\b[a-z]+Stack_\w+',
    r'\bauStack_\w+',
    r'\bacStack_\w+',
    r'\bpuStack_\w+',
    r'\bpiStack_\w+',
    r'\bpbStack_\w+',
    r'\bbStack_\w+',
    r'\buStack_\w+',
    r'\biStack_\w+',
    r'\bcStack_\w+',
    r'\b_puStack_\w+',
    r'\bstring_runtime_\w+'
]

found = {}
for p in patterns:
    matches = re.findall(p, CONTENT)
    # Exclude mentions in comments like "string_runtime_0004 at 2d9b:0004"
    if 'string_runtime_' in p:
        # Check if used in code outside comments
        lines = CONTENT.splitlines()
        code_matches = []
        for line in lines:
            if line.strip().startswith("//") or line.strip().startswith("*"):
                continue
            m = re.findall(p, line)
            if m:
                code_matches.extend(m)
        if code_matches:
            found[p] = code_matches
    else:
        if matches:
            found[p] = matches

if found:
    print("[WARNING] Found remaining generic variables / symbols:")
    for k, v in found.items():
        print(f"  {k}: {set(v)}")
else:
    print("[SUCCESS] 0 generic variables or old function names found!")
