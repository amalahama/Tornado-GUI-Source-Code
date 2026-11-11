// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: waypoints.c
// Total Functions: 56
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

/**
 * @brief Standard C fprintf - Formatted output conversion to stream
 *
 * Formats and writes output to the specified stream according to format string.
 *
 * @address 2696:0000 (far)
 * @param caller_cs Caller code segment
 * @param p_stream Target FILE stream pointer
 * @param p_fmt Format control string
 * @param arg1 First optional format argument
 * @param arg2 Second optional format argument
 */
// Function: crt_fprintf (crt_fprintf at 2696:0000)

void crt_fprintf(undefined2 caller_cs,undefined2 p_stream,undefined2 p_fmt,undefined2 arg1,
                  undefined2 arg2)

{
  int stack_parent_bp;
  
  crt_vfprintf(0x2696,p_stream,p_fmt,arg1,arg2,&stack0x000c,stack_parent_bp + 1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Standard C fprintf - Formatted output conversion to stream (near)
 *
 * Near-callable entry for crt_fprintf.
 *
 * @address 2696:0001 (near)
 * @param caller_cs Caller code segment
 * @param p_stream Target FILE stream pointer
 * @param p_fmt Format control string
 * @param arg1 First optional format argument
 * @param arg2 Second optional format argument
 */
// Function: crt_fprintf_near (crt_fprintf_near at 2696:0001)

void crt_fprintf_near(undefined2 caller_cs,undefined2 p_stream,undefined2 p_fmt,undefined2 arg1,
                      undefined2 arg2)

{
  crt_vfprintf(0x2696,p_stream,p_fmt,arg1,arg2,&stack0x000c);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Standard C vfprintf - Formatted output to stream using va_list
 *
 * Formats and writes output to stream using a variable argument list pointer.
 *
 * @address 2696:001f (far)
 * @param caller_cs Caller code segment
 * @param p_stream Target FILE stream pointer
 * @param p_fmt Format control string
 * @param arg1 First format argument
 * @param arg2 Second format argument
 * @param valist Pointer to variable arguments list
 */
// Function: crt_vfprintf (crt_vfprintf at 2696:001f)

void crt_vfprintf(undefined2 caller_cs,undefined2 p_stream,undefined2 p_fmt,undefined2 arg1,
                  undefined2 arg2,undefined2 valist)

{
  int stack_parent_bp;
  
  crt_doprnt(0x2696,6,0x2903,p_stream,p_fmt,arg1,arg2,valist,stack_parent_bp + 1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Standard C vfprintf - Formatted output to stream using va_list (near)
 *
 * Near-callable entry for crt_vfprintf.
 *
 * @address 2696:0020 (near)
 * @param caller_cs Caller code segment
 * @param p_stream Target FILE stream pointer
 * @param p_fmt Format control string
 * @param arg1 First format argument
 * @param arg2 Second format argument
 * @param valist Pointer to variable arguments list
 */
// Function: crt_vfprintf_near (crt_vfprintf_near at 2696:0020)

void crt_vfprintf_near(undefined2 caller_cs,undefined2 p_stream,undefined2 p_fmt,undefined2 arg1,
                      undefined2 arg2,undefined2 valist)

{
  crt_doprnt(0x2696,6,0x2903,p_stream,p_fmt,arg1,arg2,valist);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Standard C printf - Formatted output conversion to stdout
 *
 * Formats and writes output to standard output stream.
 *
 * @address 2696:0045 (far)
 * @param caller_cs Caller code segment
 * @param p_fmt Format control string
 * @param arg1 First optional format argument
 */
// Function: crt_printf (crt_printf at 2696:0045)

void crt_printf(undefined2 caller_cs,undefined2 p_fmt,undefined2 arg1)

{
  int stack_parent_bp;
  
  crt_vprintf(0x2696,p_fmt,arg1,&stack0x0008,stack_parent_bp + 1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Standard C printf - Formatted output conversion to stdout (near)
 *
 * Near-callable entry for crt_printf.
 *
 * @address 2696:0046 (near)
 * @param caller_cs Caller code segment
 * @param p_fmt Format control string
 * @param arg1 First optional format argument
 */
// Function: crt_printf_near (crt_printf_near at 2696:0046)

void crt_printf_near(undefined2 caller_cs,undefined2 p_fmt,undefined2 arg1)

{
  crt_vprintf(0x2696,p_fmt,arg1,&stack0x0008);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Standard C vprintf - Formatted output to stdout using va_list
 *
 * Formats and writes output to standard output stream using argument list.
 *
 * @address 2696:005e (far)
 * @return Number of characters written to stdout
 */
// Function: crt_vprintf (crt_vprintf at 2696:005e)

undefined2 crt_vprintf(void)

{
  undefined2 chars_printed;
  undefined2 data_seg;
  
  chars_printed = crt_doprnt(0x2696,6,0x2903,0xc076);
  if ((*(byte *)&SUB_0000_c080 & 0x40) != 0) {
    airfields_01a4(0x2696,0xc076);
  }
  return chars_printed;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Standard C vprintf - Formatted output to stdout using va_list (near)
 *
 * Near-callable entry for crt_vprintf.
 *
 * @address 2696:005f (near)
 * @return Number of characters written to stdout
 */
// Function: crt_vprintf_near (crt_vprintf_near at 2696:005f)

undefined2 crt_vprintf_near(void)

{
  undefined2 chars_printed;
  undefined2 data_seg;
  
  chars_printed = crt_doprnt(0x2696,6,0x2903,0xc076);
  if ((*(byte *)&SUB_0000_c080 & 0x40) != 0) {
    airfields_01a4(0x2696,0xc076);
  }
  return chars_printed;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief In-memory character emitter callback for sprintf / vsprintf
 *
 * Appends a single character to output destination buffer and increments pointer.
 *
 * @address 2696:009d (far)
 * @param caller_cs Caller code segment
 * @param out_char Character byte to emit
 * @param pp_out_dest Pointer to destination buffer pointer
 * @return Character written
 */
// Function: crt_sprintf_emitter (crt_sprintf_emitter at 2696:009d)

undefined1 crt_sprintf_emitter(undefined2 caller_cs,undefined1 out_char,int *pp_out_dest)

{
  undefined1 *p_dest_char;
  
  p_dest_char = (undefined1 *)*pp_out_dest;
  *pp_out_dest = *pp_out_dest + 1;
  *p_dest_char = out_char;
  return out_char;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief In-memory character emitter callback for sprintf / vsprintf (near)
 *
 * Near-callable entry for crt_sprintf_emitter.
 *
 * @address 2696:009e (near)
 * @param caller_cs Caller code segment
 * @param out_char Character byte to emit
 * @param pp_out_dest Pointer to destination buffer pointer
 * @return Character written
 */
// Function: crt_sprintf_emitter_near (crt_sprintf_emitter_near at 2696:009e)

undefined1 crt_sprintf_emitter_near(undefined2 caller_cs,undefined1 out_char,int *pp_out_dest)

{
  undefined1 *p_dest_char;
  
  p_dest_char = (undefined1 *)*pp_out_dest;
  *pp_out_dest = *pp_out_dest + 1;
  *p_dest_char = out_char;
  return out_char;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Standard C sprintf - Formatted output conversion to string buffer
 *
 * Formats output and stores result as a null-terminated string in buffer.
 *
 * @address 2696:00be (far)
 * @param caller_cs Caller code segment
 * @param p_dest_buf Target string destination buffer
 * @param p_fmt Format control string
 * @param arg1 First optional format argument
 * @param arg2 Second optional format argument
 */
// Function: crt_sprintf (crt_sprintf at 2696:00be)

void crt_sprintf(undefined2 caller_cs,undefined2 p_dest_buf,undefined2 p_fmt,undefined2 arg1,
                  undefined2 arg2)

{
  int stack_parent_bp;
  
  crt_vsprintf(0x2696,p_dest_buf,p_fmt,arg1,arg2,&stack0x000c,stack_parent_bp + 1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Standard C sprintf - Formatted output conversion to string buffer (near)
 *
 * Near-callable entry for crt_sprintf.
 *
 * @address 2696:00bf (near)
 * @param caller_cs Caller code segment
 * @param p_dest_buf Target string destination buffer
 * @param p_fmt Format control string
 * @param arg1 First optional format argument
 * @param arg2 Second optional format argument
 */
// Function: crt_sprintf_near (crt_sprintf_near at 2696:00bf)

void crt_sprintf_near(undefined2 caller_cs,undefined2 p_dest_buf,undefined2 p_fmt,undefined2 arg1,
                      undefined2 arg2)

{
  crt_vsprintf(0x2696,p_dest_buf,p_fmt,arg1,arg2,&stack0x000c);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Standard C vsprintf - Formatted output to string buffer using va_list
 *
 * Formats output using variable argument list and appends terminating null character.
 *
 * @address 2696:00dd (far)
 * @param caller_cs Caller code segment
 * @param p_dest_buf Target string buffer address
 * @param p_fmt Format control string
 * @param arg1 First format argument
 * @param arg2 Second format argument
 * @param valist Pointer to variable arguments list
 * @return Total number of characters written (excluding terminating null)
 */
// Function: crt_vsprintf (crt_vsprintf at 2696:00dd)

int crt_vsprintf(undefined2 caller_cs,int p_dest_buf,undefined2 p_fmt,undefined2 arg1,
                 undefined2 arg2,undefined2 valist)

{
  int base_buf_addr;
  undefined2 fmt_param;
  int chars_written;
  
  fmt_param = p_fmt;
  base_buf_addr = p_dest_buf;
  chars_written = crt_doprnt(0x2696,0x9d,0x2696,&p_dest_buf);
  if (chars_written < 0) {
    chars_written = 0;
  }
  *(undefined1 *)(base_buf_addr + chars_written) = 0;
  return chars_written;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Standard C vsprintf - Formatted output to string buffer using va_list (near)
 *
 * Near-callable entry for crt_vsprintf.
 *
 * @address 2696:00de (near)
 * @param caller_cs Caller code segment
 * @param p_dest_buf Target string buffer address
 * @param p_fmt Format control string
 * @param arg1 First format argument
 * @param arg2 Second format argument
 * @param valist Pointer to variable arguments list
 * @return Total number of characters written (excluding terminating null)
 */
// Function: crt_vsprintf_near (crt_vsprintf_near at 2696:00de)

int crt_vsprintf_near(undefined2 caller_cs,int p_dest_buf,undefined2 p_fmt,undefined2 arg1,
                     undefined2 arg2,undefined2 valist)

{
  int base_buf_addr;
  undefined2 fmt_param;
  int chars_written;
  
  fmt_param = p_fmt;
  base_buf_addr = p_dest_buf;
  chars_written = crt_doprnt(0x2696,0x9d,0x2696,&p_dest_buf);
  if (chars_written < 0) {
    chars_written = 0;
  }
  *(undefined1 *)(base_buf_addr + chars_written) = 0;
  return chars_written;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief C Runtime _doprnt - Core formatted output parsing engine
 *
 * Parses format string conversion specifications (width, precision, flags, type) and emits characters via callback.
 *
 * @address 2696:0129 (far)
 * @param caller_cs Caller code segment
 * @param pfn_putc Character emission routine callback
 * @param putc_cs Callback code segment
 * @param stream_arg1 Destination context / stream lo
 * @param stream_arg2 Destination context / stream hi
 * @param fmt_ptr Format control string pointer
 * @param arg_ptr Pointer to arguments list
 * @return Total characters emitted, or -1 on write error
 */
// Function: crt_doprnt (crt_doprnt at 2696:0129)

int crt_doprnt(undefined2 caller_cs,code *pfn_putc,undefined2 putc_cs,undefined2 stream_arg1,
                 undefined2 stream_arg2,char *fmt_ptr,int arg_ptr)

{
  char *p_fmt_curr;
  int *p_spec_entry;
  char ch;
  char *p_fmt_char;
  char *p_next_fmt;
  int emit_status;
  int *p_spec_table;
  undefined2 data_seg;
  bool is_spec_match;
  int total_chars_emitted;
  int spec_char;
  
  total_chars_emitted = 0;
  while( true ) {
    p_fmt_char = fmt_ptr;
    p_fmt_curr = (char *)fmt_ptr;
    fmt_ptr = (char *)CONCAT22(fmt_ptr._2_2_,(char *)fmt_ptr + 1);
    p_next_fmt = fmt_ptr;
    ch = *p_fmt_char;
    if (ch == '\0') {
      return total_chars_emitted;
    }
    if (ch == '%') break;
    emit_status = (*pfn_putc)(0x2696,ch,stream_arg1,stream_arg2);
    if (emit_status == -1) {
      return -1;
    }
    total_chars_emitted = total_chars_emitted + 1;
  }
  fmt_ptr = (char *)CONCAT22(fmt_ptr._2_2_,p_fmt_curr + 2);
  is_spec_match = p_fmt_curr + 2 == (char *)0x0;
  spec_char = (int)*p_next_fmt;
  p_spec_table = (int *)0xbffa;
  emit_status = 7;
  do {
    if (emit_status == 0) break;
    emit_status = emit_status + -1;
    p_spec_entry = p_spec_table;
    p_spec_table = p_spec_table + 1;
    is_spec_match = spec_char == *p_spec_entry;
  } while (!is_spec_match);
  if (is_spec_match) {
                    /* WARNING: Could not recover jumptable at 0x00026aef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    emit_status = (*(code *)p_spec_table[6])();
    return emit_status;
  }
  while( true ) {
    p_fmt_char = fmt_ptr;
    p_fmt_curr = (char *)fmt_ptr;
    if ((*(byte *)(spec_char + -0x3807) & 4) == 0) break;
    fmt_ptr = (char *)CONCAT22(fmt_ptr._2_2_,(char *)fmt_ptr + 1);
    spec_char = (int)*p_fmt_char;
  }
  if (spec_char == 0x2e) {
    fmt_ptr = (char *)CONCAT22(fmt_ptr._2_2_,(char *)fmt_ptr + 1);
    p_next_fmt = fmt_ptr;
    spec_char = (int)*p_fmt_char;
    if (spec_char == 0x2a) {
      arg_ptr = arg_ptr + 2;
      fmt_ptr = (char *)CONCAT22(fmt_ptr._2_2_,p_fmt_curr + 2);
      spec_char = (int)*p_next_fmt;
    }
    else {
      while (p_fmt_char = fmt_ptr, (*(byte *)(spec_char + -0x3807) & 4) != 0) {
        fmt_ptr = (char *)CONCAT22(fmt_ptr._2_2_,(char *)fmt_ptr + 1);
        spec_char = (int)*p_fmt_char;
      }
    }
  }
  p_fmt_char = fmt_ptr;
  if (((spec_char == 0x6c) || (spec_char == 0x68)) || (is_spec_match = false, spec_char == 0x4c)) {
    p_fmt_curr = (char *)fmt_ptr + 1;
    fmt_ptr = (char *)CONCAT22(fmt_ptr._2_2_,p_fmt_curr);
    is_spec_match = p_fmt_curr == (char *)0x0;
    spec_char = (int)*p_fmt_char;
  }
  p_spec_table = (int *)0xc016;
  emit_status = 0x12;
  do {
    if (emit_status == 0) break;
    emit_status = emit_status + -1;
    p_spec_entry = p_spec_table;
    p_spec_table = p_spec_table + 1;
    is_spec_match = spec_char == *p_spec_entry;
  } while (!is_spec_match);
  if (!is_spec_match) {
    return -1;
  }
                    /* WARNING: Could not recover jumptable at 0x00026c24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  emit_status = (*(code *)p_spec_table[0x11])();
  return emit_status;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief C Runtime _doprnt - Core formatted output parsing engine (near)
 *
 * Near-callable entry for crt_doprnt.
 *
 * @address 2696:012a (near)
 * @param caller_cs Caller code segment
 * @param pfn_putc Character emission routine callback
 * @param putc_cs Callback code segment
 * @param stream_arg1 Destination context / stream lo
 * @param stream_arg2 Destination context / stream hi
 * @param fmt_ptr Format control string pointer
 * @param arg_ptr Pointer to arguments list
 * @return Total characters emitted, or -1 on write error
 */
// Function: crt_doprnt_near (crt_doprnt_near at 2696:012a)

int crt_doprnt_near(undefined2 caller_cs,code *pfn_putc,undefined2 putc_cs,undefined2 stream_arg1,
                     undefined2 stream_arg2,char *fmt_ptr,int arg_ptr)

{
  char *p_fmt_curr;
  int *p_spec_entry;
  char ch;
  char *p_fmt_char;
  char *p_next_fmt;
  int emit_status;
  int *p_spec_table;
  undefined2 data_seg;
  bool is_spec_match;
  int total_chars_emitted;
  int spec_char;
  
  total_chars_emitted = 0;
  while( true ) {
    p_fmt_char = fmt_ptr;
    p_fmt_curr = (char *)fmt_ptr;
    fmt_ptr = (char *)CONCAT22(fmt_ptr._2_2_,(char *)fmt_ptr + 1);
    p_next_fmt = fmt_ptr;
    ch = *p_fmt_char;
    if (ch == '\0') {
      return total_chars_emitted;
    }
    if (ch == '%') break;
    emit_status = (*pfn_putc)(0x2696,ch,stream_arg1,stream_arg2);
    if (emit_status == -1) {
      return -1;
    }
    total_chars_emitted = total_chars_emitted + 1;
  }
  fmt_ptr = (char *)CONCAT22(fmt_ptr._2_2_,p_fmt_curr + 2);
  is_spec_match = p_fmt_curr + 2 == (char *)0x0;
  spec_char = (int)*p_next_fmt;
  p_spec_table = (int *)0xbffa;
  emit_status = 7;
  do {
    if (emit_status == 0) break;
    emit_status = emit_status + -1;
    p_spec_entry = p_spec_table;
    p_spec_table = p_spec_table + 1;
    is_spec_match = spec_char == *p_spec_entry;
  } while (!is_spec_match);
  if (is_spec_match) {
                    /* WARNING: Could not recover jumptable at 0x00026aef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    emit_status = (*(code *)p_spec_table[6])();
    return emit_status;
  }
  while( true ) {
    p_fmt_char = fmt_ptr;
    p_fmt_curr = (char *)fmt_ptr;
    if ((*(byte *)(spec_char + -0x3807) & 4) == 0) break;
    fmt_ptr = (char *)CONCAT22(fmt_ptr._2_2_,(char *)fmt_ptr + 1);
    spec_char = (int)*p_fmt_char;
  }
  if (spec_char == 0x2e) {
    fmt_ptr = (char *)CONCAT22(fmt_ptr._2_2_,(char *)fmt_ptr + 1);
    p_next_fmt = fmt_ptr;
    spec_char = (int)*p_fmt_char;
    if (spec_char == 0x2a) {
      arg_ptr = arg_ptr + 2;
      fmt_ptr = (char *)CONCAT22(fmt_ptr._2_2_,p_fmt_curr + 2);
      spec_char = (int)*p_next_fmt;
    }
    else {
      while (p_fmt_char = fmt_ptr, (*(byte *)(spec_char + -0x3807) & 4) != 0) {
        fmt_ptr = (char *)CONCAT22(fmt_ptr._2_2_,(char *)fmt_ptr + 1);
        spec_char = (int)*p_fmt_char;
      }
    }
  }
  p_fmt_char = fmt_ptr;
  if (((spec_char == 0x6c) || (spec_char == 0x68)) || (is_spec_match = false, spec_char == 0x4c)) {
    p_fmt_curr = (char *)fmt_ptr + 1;
    fmt_ptr = (char *)CONCAT22(fmt_ptr._2_2_,p_fmt_curr);
    is_spec_match = p_fmt_curr == (char *)0x0;
    spec_char = (int)*p_fmt_char;
  }
  p_spec_table = (int *)0xc016;
  emit_status = 0x12;
  do {
    if (emit_status == 0) break;
    emit_status = emit_status + -1;
    p_spec_entry = p_spec_table;
    p_spec_table = p_spec_table + 1;
    is_spec_match = spec_char == *p_spec_entry;
  } while (!is_spec_match);
  if (!is_spec_match) {
    return -1;
  }
                    /* WARNING: Could not recover jumptable at 0x00026c24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  emit_status = (*(code *)p_spec_table[0x11])();
  return emit_status;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief C Runtime _doprnt - Retrieve 16-bit or 32-bit integer argument
 *
 * Fetches short or long integer argument from va_list based on format flags.
 *
 * @address 2696:0a36 (near)
 * @param fmt_flags Active format flags mask
 * @param p_arg_ptr Pointer to va_list argument pointer
 * @return Combined 32-bit integer argument value (high word in DX, low word in AX)
 */
// Function: crt_doprnt_get_int_arg (crt_doprnt_get_int_arg at 2696:0a36)

undefined4 crt_doprnt_get_int_arg(uint fmt_flags,int *p_arg_ptr)

{
  undefined2 stack_seg;
  int arg_val_lo;
  int arg_val_hi;
  
  if ((fmt_flags & 0x10) == 0) {
    *p_arg_ptr = *p_arg_ptr + 2;
    arg_val_lo = *(int *)(*p_arg_ptr + -2);
    arg_val_hi = arg_val_lo >> 0xf;
    if ((fmt_flags & 0x200) != 0) {
      arg_val_hi = 0;
    }
  }
  else {
    *p_arg_ptr = *p_arg_ptr + 4;
    arg_val_hi = *(int *)(*p_arg_ptr + -2);
    arg_val_lo = *(int *)(*p_arg_ptr + -4);
  }
  return CONCAT22(arg_val_hi,arg_val_lo);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief C Runtime _doprnt - Select radix translation digits table
 *
 * Selects decimal, hex, or octal digits translation table based on format flags.
 *
 * @address 2696:0a8c (near)
 * @param fmt_flags Active format flags mask
 * @param is_uppercase Uppercase hexadecimal flag
 * @return Offset of digits lookup table in default data segment
 */
// Function: crt_doprnt_get_digits_table (crt_doprnt_get_digits_table at 2696:0a8c)

undefined2 crt_doprnt_get_digits_table(uint fmt_flags,int is_uppercase)

{
  undefined2 table_offset;
  
  if (is_uppercase == 0) {
    if ((fmt_flags & 2) == 0) {
      if ((fmt_flags & 4) == 0) {
        table_offset = 0xc064;
      }
      else {
        table_offset = 0xc062;
      }
    }
    else {
      table_offset = 0xc060;
    }
  }
  else {
    table_offset = 0xc05e;
  }
  return table_offset;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief C Runtime _doprnt - Standard floating-point format helper (%f)
 *
 * Dispatches standard decimal floating-point formatting to core conversion routine.
 *
 * @address 2696:0ac0 (far)
 * @param caller_cs Caller code segment
 * @param pfn_putc Emitter callback
 * @param putc_cs Callback segment
 * @param stream_lo Stream context lo
 * @param stream_hi Stream context hi
 * @param precision Fractional digits precision
 * @param width Field width
 * @param flags Format flags
 * @param val_lo Float operand low word
 * @param val_hi Float operand high word
 */
// Function: crt_doprnt_format_float_std (crt_doprnt_format_float_std at 2696:0ac0)

void crt_doprnt_format_float_std(undefined2 caller_cs,undefined2 pfn_putc,undefined2 putc_cs,undefined2 stream_lo,
                     undefined2 stream_hi,undefined2 precision,undefined2 width,undefined2 flags,
                     undefined2 val_lo,undefined2 val_hi)

{
  crt_doprnt_format_float_core(0x2696,val_lo,val_hi,width,flags,precision,pfn_putc,putc_cs,stream_lo,stream_hi,
                   0xcc78);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief C Runtime _doprnt - Standard floating-point format helper (%f) (near)
 *
 * Near-callable entry for crt_doprnt_format_float_std.
 *
 * @address 2696:0ac1 (near)
 * @param caller_cs Caller code segment
 * @param pfn_putc Emitter callback
 * @param putc_cs Callback segment
 * @param stream_lo Stream context lo
 * @param stream_hi Stream context hi
 * @param precision Fractional digits precision
 * @param width Field width
 * @param flags Format flags
 * @param val_lo Float operand low word
 * @param val_hi Float operand high word
 */
// Function: crt_doprnt_format_float_std_near (crt_doprnt_format_float_std_near at 2696:0ac1)

void crt_doprnt_format_float_std_near(undefined2 caller_cs,undefined2 pfn_putc,undefined2 putc_cs,undefined2 stream_lo,
                      undefined2 stream_hi,undefined2 precision,undefined2 width,undefined2 flags,
                      undefined2 val_lo,undefined2 val_hi)

{
  crt_doprnt_format_float_core(0x2696,val_lo,val_hi,width,flags,precision,pfn_putc,putc_cs,stream_lo,stream_hi,
                   0xcc78);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief C Runtime _doprnt - Scientific floating-point format helper (%e/%g)
 *
 * Dispatches scientific/exponential floating-point formatting to core conversion routine.
 *
 * @address 2696:0aef (far)
 * @param caller_cs Caller code segment
 * @param pfn_putc Emitter callback
 * @param putc_cs Callback segment
 * @param stream_lo Stream context lo
 * @param stream_hi Stream context hi
 * @param precision Fractional digits precision
 * @param width Field width
 * @param flags Format flags
 * @param val_lo Float operand low word
 * @param val_hi Float operand high word
 */
// Function: crt_doprnt_format_float_alt (crt_doprnt_format_float_alt at 2696:0aef)

void crt_doprnt_format_float_alt(undefined2 caller_cs,undefined2 pfn_putc,undefined2 putc_cs,undefined2 stream_lo,
                     undefined2 stream_hi,undefined2 precision,undefined2 width,undefined2 flags,
                     undefined2 val_lo,undefined2 val_hi)

{
  crt_doprnt_format_float_core(0x2696,val_lo,val_hi,width,flags,precision,pfn_putc,putc_cs,stream_lo,stream_hi,
                   0xcc78);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief C Runtime _doprnt - Scientific floating-point format helper (%e/%g) (near)
 *
 * Near-callable entry for crt_doprnt_format_float_alt.
 *
 * @address 2696:0af0 (near)
 * @param caller_cs Caller code segment
 * @param pfn_putc Emitter callback
 * @param putc_cs Callback segment
 * @param stream_lo Stream context lo
 * @param stream_hi Stream context hi
 * @param precision Fractional digits precision
 * @param width Field width
 * @param flags Format flags
 * @param val_lo Float operand low word
 * @param val_hi Float operand high word
 */
// Function: crt_doprnt_format_float_alt_near (crt_doprnt_format_float_alt_near at 2696:0af0)

void crt_doprnt_format_float_alt_near(undefined2 caller_cs,undefined2 pfn_putc,undefined2 putc_cs,undefined2 stream_lo,
                      undefined2 stream_hi,undefined2 precision,undefined2 width,undefined2 flags,
                      undefined2 val_lo,undefined2 val_hi)

{
  crt_doprnt_format_float_core(0x2696,val_lo,val_hi,width,flags,precision,pfn_putc,putc_cs,stream_lo,stream_hi,
                   0xcc78);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief C Runtime _doprnt - Core IEEE-754 double to ASCII conversion engine
 *
 * Converts 64-bit IEEE-754 double floating-point value to decimal digits string with sign and exponent.
 *
 * @address 2696:0b1f (far)
 * @param caller_cs Caller code segment
 * @param p_sign_out Pointer to output sign flag
 * @param p_decpt_out Pointer to output decimal point position
 * @param precision Fractional precision limit
 * @param fp_w3 64-bit float word 3 (exponent/sign)
 * @param fp_w2 64-bit float word 2
 * @param fp_w1 64-bit float word 1
 * @param fp_w0 64-bit float word 0
 * @param buf_dest Output ASCII buffer pointer
 * @param format_type Conversion format selector code
 * @return Pointer to formatted ASCII string
 */
// Function: crt_doprnt_format_float_core (crt_doprnt_format_float_core at 2696:0b1f)

char * crt_doprnt_format_float_core(undefined2 caller_cs,undefined2 *p_sign_out,uint *p_decpt_out,int precision,
                       uint fp_w3,uint fp_w2,uint fp_w1,uint fp_w0,char *buf_dest,
                       int format_type)

{
  undefined4 scaled_val;
  undefined2 sign_flag;
  uint combined_bits;
  int clamped_prec;
  undefined2 exp_temp;
  int char_count;
  uint extra_dx;
  uint exp_scale;
  int stack_parent_bp;
  uint digit_val;
  uint exp_val;
  undefined2 data_seg;
  bool is_neg;
  undefined1 round_up;
  bool is_even;
  undefined4 fp_hi_lo;
  char scratch_buf [2];
  undefined2 scratch_w1;
  int saved_cw;
  uint mantissa_hi;
  int exponent;
  uint digit_idx;
  undefined4 temp_quad;
  int frame_base;
  
  frame_base = stack_parent_bp + 1;
  is_neg = &frame_base < (undefined1 *)0x18;
  is_even = (POPCOUNT((uint)scratch_buf & 0xff) & 1U) == 0;
  combined_bits = fp_w2;
  digit_val = fp_w1;
  fp_hi_lo = func_0x00029498(0x2696);
  if ((!is_neg) || (is_even)) {
    sign_flag = 0;
  }
  else {
    fp_w0 = (uint)fp_hi_lo ^ 0x8000;
    sign_flag = 1;
    fp_w3 = (uint)((ulong)fp_hi_lo >> 0x10);
    fp_w2 = combined_bits;
    fp_w1 = digit_val;
  }
  fp_hi_lo = CONCAT22(fp_w3,fp_w0);
  *p_sign_out = sign_flag;
  clamped_prec = 0;
  if ((-1 < precision) && (clamped_prec = precision, 0x1d < precision)) {
    clamped_prec = 0x1e;
  }
  round_up = false;
  combined_bits = fp_w0 << 1 | fp_w1 | fp_w2 | fp_w3;
  precision = clamped_prec;
  if (combined_bits == 0) {
    sb_driver_0002(0x291d,(char *)buf_dest,buf_dest._2_2_,0x30,clamped_prec);
    exp_val = 0;
  }
  else {
    exp_val = 1;
    digit_val = 0x100;
    local_idx_var_16 = CONCAT22(data_seg,0xc7b0);
    mantissa_hi = 0xc768;
    while( true ) {
      fp_w3 = (uint)((ulong)fp_hi_lo >> 0x10);
      fp_w0 = (uint)fp_hi_lo;
      is_neg = (POPCOUNT(combined_bits & 0xff) & 1U) == 0;
      func_0x000294ea(0x291d,fp_w3,fp_w2,fp_w1,fp_w0);
      if ((is_neg) || (is_neg = false, !(bool)round_up)) break;
      while( true ) {
        fp_w3 = (uint)((ulong)fp_hi_lo >> 0x10);
        fp_w0 = (uint)fp_hi_lo;
        func_0x000294ea(0x291d,fp_w3,fp_w2,fp_w1,fp_w0);
        scaled_val = local_idx_var_16;
        sign_flag = (undefined2)((ulong)local_idx_var_16 >> 0x10);
        if ((is_neg) || (!(bool)round_up)) break;
        combined_bits = *(uint *)(saved_cw + 2);
        exp_scale = *(uint *)(saved_cw + 4);
        local_idx_var_16 = scaled_val;
        fp_hi_lo = func_0x00029ada(0x291d,fp_w3,fp_w2,fp_w1,fp_w0);
        round_up = exp_val < digit_val;
        exp_val = exp_val - digit_val;
        is_neg = (POPCOUNT(exp_val & 0xff) & 1U) == 0;
        fp_w2 = combined_bits;
        fp_w1 = exp_scale;
      }
      digit_val = (int)digit_val >> 1;
      local_idx_var_16 = CONCAT22(sign_flag,saved_cw + 8);
      round_up = 0xfff7 < mantissa_hi;
      combined_bits = mantissa_hi + 8;
      mantissa_hi = combined_bits;
    }
    combined_bits = 0x100;
    exponent = -0x38a0;
    digit_idx = 0xc7b0;
    while( true ) {
      fp_w3 = (uint)((ulong)fp_hi_lo >> 0x10);
      fp_w0 = (uint)fp_hi_lo;
      char_count = 0;
      func_0x000294ea(0x291d,fp_w3,fp_w2,fp_w1,fp_w0);
      is_neg = false;
      if ((bool)round_up) break;
      while( true ) {
        fp_w3 = (uint)((ulong)fp_hi_lo >> 0x10);
        fp_w0 = (uint)fp_hi_lo;
        func_0x000294ea(0x291d,fp_w3,fp_w2,fp_w1,fp_w0);
        if (is_neg) break;
        digit_val = *(uint *)(exponent + 2);
        exp_scale = *(uint *)(exponent + 4);
        fp_hi_lo = func_0x00029ada(0x291d,fp_w3,fp_w2,fp_w1,fp_w0);
        is_neg = CARRY2(exp_val,combined_bits);
        exp_val = exp_val + combined_bits;
        fp_w2 = digit_val;
        fp_w1 = exp_scale;
      }
      combined_bits = (int)combined_bits >> 1;
      exponent = exponent + 8;
      round_up = 0xfff7 < digit_idx;
      digit_idx = digit_idx + 8;
    }
    combined_bits = extra_dx;
    if (((format_type == 1) && (clamped_prec = clamped_prec + exp_val, precision = char_count, -1 < clamped_prec - char_count)) &&
       (precision = CONCAT11((char)((uint)char_count >> 8),0x1e), clamped_prec < precision)) {
      precision = clamped_prec;
    }
    while( true ) {
      fp_w3 = (uint)((ulong)fp_hi_lo >> 0x10);
      fp_w0 = (uint)fp_hi_lo;
      if (precision < (int)combined_bits) break;
      if (combined_bits < 0x11) {
        round_up = (undefined1)(fp_w2 >> 8);
        digit_val = fp_w1;
        scratch_w1 = func_0x00029e78(0x291d);
        scratch_buf[0] = (char)scratch_w1 + '0';
        exp_temp = CONCAT11(round_up,scratch_buf[0]);
        func_0x00029df1(0x291d,fp_w3,fp_w2,fp_w1,fp_w0);
        fp_hi_lo = func_0x0002973b(0x291d);
        fp_w2 = 0;
        fp_w1 = fp_w2;
        fp_hi_lo = func_0x00029ada(0x291d,(int)((ulong)fp_hi_lo >> 0x10),exp_temp,digit_val,(int)fp_hi_lo);
      }
      else {
        scratch_buf[0] = '0';
      }
      ((char *)buf_dest)[combined_bits] = scratch_buf[0];
      combined_bits = combined_bits + 1;
    }
    if ('4' < scratch_buf[0]) {
      temp_quad = (char *)CONCAT22(buf_dest._2_2_,(char *)buf_dest + (combined_bits - 1));
      do {
        scratch_buf[0] = '0';
        if ((temp_quad._2_2_ == buf_dest._2_2_) && ((char *)temp_quad == (char *)buf_dest)) {
          clamped_prec = (int)(char *)temp_quad - (int)(char *)buf_dest;
          precision = precision + format_type;
          exp_val = exp_val + 1;
          goto LAB_2696_0db8;
        }
        *temp_quad = '0';
        temp_quad._0_2_ = (char *)temp_quad + -1;
        scratch_buf[0] = *temp_quad;
      } while (scratch_buf[0] == '9');
      clamped_prec = (int)(char *)temp_quad - (int)(char *)buf_dest;
LAB_2696_0db8:
      ((char *)buf_dest)[clamped_prec] = scratch_buf[0] + '\x01';
    }
  }
  *p_decpt_out = exp_val;
  ((char *)buf_dest)[precision] = '\0';
  return buf_dest;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief C Runtime _doprnt - Core IEEE-754 double to ASCII conversion engine (near)
 *
 * Near-callable entry for crt_doprnt_format_float_core.
 *
 * @address 2696:0b20 (near)
 * @param caller_cs Caller code segment
 * @param p_sign_out Pointer to output sign flag
 * @param p_decpt_out Pointer to output decimal point position
 * @param precision Fractional precision limit
 * @param fp_w3 64-bit float word 3 (exponent/sign)
 * @param fp_w2 64-bit float word 2
 * @param fp_w1 64-bit float word 1
 * @param fp_w0 64-bit float word 0
 * @param buf_dest Output ASCII buffer pointer
 * @param format_type Conversion format selector code
 * @return Pointer to formatted ASCII string
 */
// Function: crt_doprnt_format_float_core_near (crt_doprnt_format_float_core_near at 2696:0b20)

char * crt_doprnt_format_float_core_near(undefined2 caller_cs,undefined2 *p_sign_out,uint *p_decpt_out,int precision,
                        uint fp_w3,uint fp_w2,uint fp_w1,uint fp_w0,char *buf_dest,
                        int format_type)

{
  undefined4 scaled_val;
  undefined2 sign_flag;
  uint combined_bits;
  int clamped_prec;
  undefined2 exp_temp;
  int char_count;
  uint extra_dx;
  uint exp_scale;
  uint digit_val;
  uint exp_val;
  undefined2 data_seg;
  bool is_neg;
  undefined1 round_up;
  bool is_even;
  undefined4 fp_hi_lo;
  char scratch_buf [2];
  undefined2 scratch_w1;
  int saved_cw;
  uint mantissa_hi;
  int exponent;
  uint digit_idx;
  undefined4 temp_quad;
  
  is_neg = &stack0xfffe < (undefined1 *)0x18;
  is_even = (POPCOUNT((uint)scratch_buf & 0xff) & 1U) == 0;
  combined_bits = fp_w2;
  digit_val = fp_w1;
  fp_hi_lo = func_0x00029498(0x2696);
  if ((!is_neg) || (is_even)) {
    sign_flag = 0;
  }
  else {
    fp_w0 = (uint)fp_hi_lo ^ 0x8000;
    sign_flag = 1;
    fp_w3 = (uint)((ulong)fp_hi_lo >> 0x10);
    fp_w2 = combined_bits;
    fp_w1 = digit_val;
  }
  fp_hi_lo = CONCAT22(fp_w3,fp_w0);
  *p_sign_out = sign_flag;
  clamped_prec = 0;
  if ((-1 < precision) && (clamped_prec = precision, 0x1d < precision)) {
    clamped_prec = 0x1e;
  }
  round_up = false;
  combined_bits = fp_w0 << 1 | fp_w1 | fp_w2 | fp_w3;
  precision = clamped_prec;
  if (combined_bits == 0) {
    sb_driver_0002(0x291d,(char *)buf_dest,buf_dest._2_2_,0x30,clamped_prec);
    exp_val = 0;
  }
  else {
    exp_val = 1;
    digit_val = 0x100;
    local_idx_var_16 = CONCAT22(data_seg,0xc7b0);
    mantissa_hi = 0xc768;
    while( true ) {
      fp_w3 = (uint)((ulong)fp_hi_lo >> 0x10);
      fp_w0 = (uint)fp_hi_lo;
      is_neg = (POPCOUNT(combined_bits & 0xff) & 1U) == 0;
      func_0x000294ea(0x291d,fp_w3,fp_w2,fp_w1,fp_w0);
      if ((is_neg) || (is_neg = false, !(bool)round_up)) break;
      while( true ) {
        fp_w3 = (uint)((ulong)fp_hi_lo >> 0x10);
        fp_w0 = (uint)fp_hi_lo;
        func_0x000294ea(0x291d,fp_w3,fp_w2,fp_w1,fp_w0);
        scaled_val = local_idx_var_16;
        sign_flag = (undefined2)((ulong)local_idx_var_16 >> 0x10);
        if ((is_neg) || (!(bool)round_up)) break;
        combined_bits = *(uint *)(saved_cw + 2);
        exp_scale = *(uint *)(saved_cw + 4);
        local_idx_var_16 = scaled_val;
        fp_hi_lo = func_0x00029ada(0x291d,fp_w3,fp_w2,fp_w1,fp_w0);
        round_up = exp_val < digit_val;
        exp_val = exp_val - digit_val;
        is_neg = (POPCOUNT(exp_val & 0xff) & 1U) == 0;
        fp_w2 = combined_bits;
        fp_w1 = exp_scale;
      }
      digit_val = (int)digit_val >> 1;
      local_idx_var_16 = CONCAT22(sign_flag,saved_cw + 8);
      round_up = 0xfff7 < mantissa_hi;
      combined_bits = mantissa_hi + 8;
      mantissa_hi = combined_bits;
    }
    combined_bits = 0x100;
    exponent = -0x38a0;
    digit_idx = 0xc7b0;
    while( true ) {
      fp_w3 = (uint)((ulong)fp_hi_lo >> 0x10);
      fp_w0 = (uint)fp_hi_lo;
      char_count = 0;
      func_0x000294ea(0x291d,fp_w3,fp_w2,fp_w1,fp_w0);
      is_neg = false;
      if ((bool)round_up) break;
      while( true ) {
        fp_w3 = (uint)((ulong)fp_hi_lo >> 0x10);
        fp_w0 = (uint)fp_hi_lo;
        func_0x000294ea(0x291d,fp_w3,fp_w2,fp_w1,fp_w0);
        if (is_neg) break;
        digit_val = *(uint *)(exponent + 2);
        exp_scale = *(uint *)(exponent + 4);
        fp_hi_lo = func_0x00029ada(0x291d,fp_w3,fp_w2,fp_w1,fp_w0);
        is_neg = CARRY2(exp_val,combined_bits);
        exp_val = exp_val + combined_bits;
        fp_w2 = digit_val;
        fp_w1 = exp_scale;
      }
      combined_bits = (int)combined_bits >> 1;
      exponent = exponent + 8;
      round_up = 0xfff7 < digit_idx;
      digit_idx = digit_idx + 8;
    }
    combined_bits = extra_dx;
    if (((format_type == 1) && (clamped_prec = clamped_prec + exp_val, precision = char_count, -1 < clamped_prec - char_count)) &&
       (precision = CONCAT11((char)((uint)char_count >> 8),0x1e), clamped_prec < precision)) {
      precision = clamped_prec;
    }
    while( true ) {
      fp_w3 = (uint)((ulong)fp_hi_lo >> 0x10);
      fp_w0 = (uint)fp_hi_lo;
      if (precision < (int)combined_bits) break;
      if (combined_bits < 0x11) {
        round_up = (undefined1)(fp_w2 >> 8);
        digit_val = fp_w1;
        scratch_w1 = func_0x00029e78(0x291d);
        scratch_buf[0] = (char)scratch_w1 + '0';
        exp_temp = CONCAT11(round_up,scratch_buf[0]);
        func_0x00029df1(0x291d,fp_w3,fp_w2,fp_w1,fp_w0);
        fp_hi_lo = func_0x0002973b(0x291d);
        fp_w2 = 0;
        fp_w1 = fp_w2;
        fp_hi_lo = func_0x00029ada(0x291d,(int)((ulong)fp_hi_lo >> 0x10),exp_temp,digit_val,(int)fp_hi_lo);
      }
      else {
        scratch_buf[0] = '0';
      }
      ((char *)buf_dest)[combined_bits] = scratch_buf[0];
      combined_bits = combined_bits + 1;
    }
    if ('4' < scratch_buf[0]) {
      temp_quad = (char *)CONCAT22(buf_dest._2_2_,(char *)buf_dest + (combined_bits - 1));
      do {
        scratch_buf[0] = '0';
        if ((temp_quad._2_2_ == buf_dest._2_2_) && ((char *)temp_quad == (char *)buf_dest)) {
          clamped_prec = (int)(char *)temp_quad - (int)(char *)buf_dest;
          precision = precision + format_type;
          exp_val = exp_val + 1;
          goto LAB_2696_0db8;
        }
        *temp_quad = '0';
        temp_quad._0_2_ = (char *)temp_quad + -1;
        scratch_buf[0] = *temp_quad;
      } while (scratch_buf[0] == '9');
      clamped_prec = (int)(char *)temp_quad - (int)(char *)buf_dest;
LAB_2696_0db8:
      ((char *)buf_dest)[clamped_prec] = scratch_buf[0] + '\x01';
    }
  }
  *p_decpt_out = exp_val;
  ((char *)buf_dest)[precision] = '\0';
  return buf_dest;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief C Runtime _doprnt - Format 3-digit signed decimal exponent
 *
 * Writes sign character (+/-) and 3 decimal digits for exponent formatting.
 *
 * @address 2696:0de3 (far)
 * @param caller_cs Caller code segment
 * @param exponent_val Exponent integer value
 * @param pp_out_dest Pointer to output buffer destination pointer
 */
// Function: crt_doprnt_format_exponent (crt_doprnt_format_exponent at 2696:0de3)

void crt_doprnt_format_exponent(undefined2 caller_cs,int exponent_val,int *pp_out_dest)

{
  undefined1 *p_char_dest;
  undefined1 sign_char;
  undefined2 stack_seg;
  
  p_char_dest = (undefined1 *)*pp_out_dest;
  if (exponent_val < 0) {
    exponent_val = -exponent_val;
    sign_char = 0x2d;
  }
  else {
    sign_char = 0x2b;
  }
  *p_char_dest = sign_char;
  p_char_dest[1] = (char)(exponent_val / 100) + '0';
  p_char_dest[2] = (char)((exponent_val % 100) / 10) + '0';
  p_char_dest[3] = (char)((exponent_val % 100) % 10) + '0';
  *pp_out_dest = (int)(p_char_dest + 4);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief C Runtime _doprnt - Format 3-digit signed decimal exponent (near)
 *
 * Near-callable entry for crt_doprnt_format_exponent.
 *
 * @address 2696:0de4 (near)
 * @param caller_cs Caller code segment
 * @param exponent_val Exponent integer value
 * @param pp_out_dest Pointer to output buffer destination pointer
 */
// Function: crt_doprnt_format_exponent_near (crt_doprnt_format_exponent_near at 2696:0de4)

void crt_doprnt_format_exponent_near(undefined2 caller_cs,int exponent_val,int *pp_out_dest)

{
  undefined1 *p_char_dest;
  undefined1 sign_char;
  undefined2 stack_seg;
  
  p_char_dest = (undefined1 *)*pp_out_dest;
  if (exponent_val < 0) {
    exponent_val = -exponent_val;
    sign_char = 0x2d;
  }
  else {
    sign_char = 0x2b;
  }
  *p_char_dest = sign_char;
  p_char_dest[1] = (char)(exponent_val / 100) + '0';
  p_char_dest[2] = (char)((exponent_val % 100) / 10) + '0';
  p_char_dest[3] = (char)((exponent_val % 100) % 10) + '0';
  *pp_out_dest = (int)(p_char_dest + 4);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief C Runtime _doprnt - Trim trailing zeros and decimal point (%g)
 *
 * Removes trailing zeroes and trailing decimal point from floating-point string buffer.
 *
 * @address 2696:0e5f (far)
 * @param caller_cs Caller code segment
 * @param str_end Pointer to end of formatted string
 * @return Pointer to new adjusted end of formatted string
 */
// Function: crt_doprnt_trim_trailing_zeros (crt_doprnt_trim_trailing_zeros at 2696:0e5f)

char * crt_doprnt_trim_trailing_zeros(undefined2 caller_cs,char *str_end)

{
  char *p_scan;
  undefined2 stack_seg;
  
  p_scan = str_end;
  while (p_scan = p_scan + -1, *p_scan == '0') {
    str_end = str_end + -1;
  }
  if (str_end[-1] == '.') {
    str_end = str_end + -1;
  }
  return str_end;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief C Runtime _doprnt - Trim trailing zeros and decimal point (%g) (near)
 *
 * Near-callable entry for crt_doprnt_trim_trailing_zeros.
 *
 * @address 2696:0e60 (near)
 * @param caller_cs Caller code segment
 * @param str_end Pointer to end of formatted string
 * @return Pointer to new adjusted end of formatted string
 */
// Function: crt_doprnt_trim_trailing_zeros_near (crt_doprnt_trim_trailing_zeros_near at 2696:0e60)

char * crt_doprnt_trim_trailing_zeros_near(undefined2 caller_cs,char *str_end)

{
  char *p_scan;
  undefined2 stack_seg;
  
  p_scan = str_end;
  while (p_scan = p_scan + -1, *p_scan == '0') {
    str_end = str_end + -1;
  }
  if (str_end[-1] == '.') {
    str_end = str_end + -1;
  }
  return str_end;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Route Profile Editor - Mouse button down event handler
 *
 * Initiates dragging on route profile altitude slider or waypoint handle.
 *
 * @address 7000:7d60 (far)
 * @param caller_cs Caller code segment
 * @param p_event_record Pointer to mouse UI event structure
 */
// Function: route_profile_on_mouse_down (route_profile_on_mouse_down at 7000:7d60)

void route_profile_on_mouse_down(undefined2 caller_cs,int *p_event_record)

{
  uint flag_bit;
  int *p_event;
  int *p_ctrl_link;
  int ctrl_offset;
  undefined2 event_seg;
  undefined2 ctrl_seg;
  undefined2 temp_seg;
  undefined2 current_cs;
  undefined2 data_seg;
  undefined4 local_ctrl;
  
  event_seg = (undefined2)((ulong)p_event_record >> 0x10);
  p_event = (int *)p_event_record;
  if ((*p_event_record == 2) && (ctrl_offset = p_event[3], ctrl_offset != 0)) {
    if (ctrl_offset == 1) {
      p_ctrl_link = p_event + 7;
      ctrl_seg = (undefined2)((ulong)*(undefined4 *)p_ctrl_link >> 0x10);
      ctrl_offset = (int)*(undefined4 *)p_ctrl_link;
      if ((*(uint *)(ctrl_offset + 0x2c) >> 0xb & 1) != 0) {
        g_dragged_window_segment = ctrl_seg;
        g_dragged_window_offset = ctrl_offset;
        flag_bit = *(uint *)((int)*(undefined4 *)p_ctrl_link + 0x2c) & 1;
        g_route_profile_selected_waypoint = flag_bit;
        if (flag_bit == 1) {
          if (p_event[2] < *(int *)((int)*(undefined4 *)p_ctrl_link + 0x26)) {
            func_0x0000f7e2();
            ctrl_seg = 0xf40;
            do {
              ctrl_offset = func_0x000084bc(ctrl_seg,1);
              ctrl_seg = 0x718;
            } while (ctrl_offset != 0);
            func_0x000022cd(0x718);
            *p_event_record = 0xe;
            p_event[4] = 1;
            g_route_profile_drag_active = 0;
          }
          else if (*(int *)((int)*(undefined4 *)(p_event + 7) + 0x2a) < p_event[2]) {
            func_0x0000f7e2();
            func_0x000022cd(0xf40);
            *p_event_record = 0xe;
            p_event[4] = -1;
            g_route_profile_drag_active = 0;
          }
          else {
            func_0x0000f7e2();
          }
        }
        else {
          temp_seg = (undefined2)((ulong)*(undefined4 *)(p_event + 7) >> 0x10);
          ctrl_offset = (int)*(undefined4 *)(p_event + 7);
          ctrl_seg = *(undefined2 *)(ctrl_offset + 4);
          ctrl_offset = *(int *)(ctrl_offset + 2);
          local_ctrl = (int *)CONCAT22(*(undefined2 *)(ctrl_offset + 8),(int *)*(undefined2 *)(ctrl_offset + 6));
          while( true ) {
            if (local_ctrl._2_2_ == 0 && (int *)local_ctrl == (int *)0x0) break;
            ctrl_seg = current_cs;
            if (*local_ctrl == 0x13) {
              ctrl_seg = 0xf40;
              func_0x0000f7e2(current_cs,(int *)local_ctrl,local_ctrl._2_2_,0x1d,8,0,0);
            }
            local_ctrl = (int *)CONCAT22(((int *)local_ctrl)[6],(int *)((int *)local_ctrl)[5]);
            current_cs = ctrl_seg;
          }
          func_0x0000f7e2(current_cs,p_event[7],p_event[8],0x1d,8,1,0x12,0);
        }
      }
    }
    else if (ctrl_offset == 2) {
      func_0x0000f7e2();
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Route Profile Editor - Mouse button down event handler (near)
 *
 * Near-callable entry for route_profile_on_mouse_down.
 *
 * @address 7000:7d61 (near)
 * @param caller_cs Caller code segment
 * @param p_event_record Pointer to mouse UI event structure
 */
// Function: route_profile_on_mouse_down_near (route_profile_on_mouse_down_near at 7000:7d61)

void route_profile_on_mouse_down_near(undefined2 caller_cs,int *p_event_record)

{
  uint flag_bit;
  int *p_event;
  int *p_ctrl_link;
  int ctrl_offset;
  undefined2 event_seg;
  undefined2 ctrl_seg;
  undefined2 temp_seg;
  undefined2 current_cs;
  undefined2 data_seg;
  undefined4 local_ctrl;
  
  event_seg = (undefined2)((ulong)p_event_record >> 0x10);
  p_event = (int *)p_event_record;
  if ((*p_event_record == 2) && (ctrl_offset = p_event[3], ctrl_offset != 0)) {
    if (ctrl_offset == 1) {
      p_ctrl_link = p_event + 7;
      ctrl_seg = (undefined2)((ulong)*(undefined4 *)p_ctrl_link >> 0x10);
      ctrl_offset = (int)*(undefined4 *)p_ctrl_link;
      if ((*(uint *)(ctrl_offset + 0x2c) >> 0xb & 1) != 0) {
        g_dragged_window_segment = ctrl_seg;
        g_dragged_window_offset = ctrl_offset;
        flag_bit = *(uint *)((int)*(undefined4 *)p_ctrl_link + 0x2c) & 1;
        g_route_profile_selected_waypoint = flag_bit;
        if (flag_bit == 1) {
          if (p_event[2] < *(int *)((int)*(undefined4 *)p_ctrl_link + 0x26)) {
            func_0x0000f7e2();
            ctrl_seg = 0xf40;
            do {
              ctrl_offset = func_0x000084bc(ctrl_seg,1);
              ctrl_seg = 0x718;
            } while (ctrl_offset != 0);
            func_0x000022cd(0x718);
            *p_event_record = 0xe;
            p_event[4] = 1;
            g_route_profile_drag_active = 0;
          }
          else if (*(int *)((int)*(undefined4 *)(p_event + 7) + 0x2a) < p_event[2]) {
            func_0x0000f7e2();
            func_0x000022cd(0xf40);
            *p_event_record = 0xe;
            p_event[4] = -1;
            g_route_profile_drag_active = 0;
          }
          else {
            func_0x0000f7e2();
          }
        }
        else {
          temp_seg = (undefined2)((ulong)*(undefined4 *)(p_event + 7) >> 0x10);
          ctrl_offset = (int)*(undefined4 *)(p_event + 7);
          ctrl_seg = *(undefined2 *)(ctrl_offset + 4);
          ctrl_offset = *(int *)(ctrl_offset + 2);
          local_ctrl = (int *)CONCAT22(*(undefined2 *)(ctrl_offset + 8),(int *)*(undefined2 *)(ctrl_offset + 6));
          while( true ) {
            if (local_ctrl._2_2_ == 0 && (int *)local_ctrl == (int *)0x0) break;
            ctrl_seg = current_cs;
            if (*local_ctrl == 0x13) {
              ctrl_seg = 0xf40;
              func_0x0000f7e2(current_cs,(int *)local_ctrl,local_ctrl._2_2_,0x1d,8,0,0);
            }
            local_ctrl = (int *)CONCAT22(((int *)local_ctrl)[6],(int *)((int *)local_ctrl)[5]);
            current_cs = ctrl_seg;
          }
          func_0x0000f7e2(current_cs,p_event[7],p_event[8],0x1d,8,1,0x12,0);
        }
      }
    }
    else if (ctrl_offset == 2) {
      func_0x0000f7e2();
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Route Profile Editor - Mouse button up event handler
 *
 * Finalizes dragging on route profile altitude slider, clearing active drag handles.
 *
 * @address 7000:7f49 (far)
 * @param caller_cs Caller code segment
 * @param p_event_record Pointer to mouse UI event structure
 */
// Function: route_profile_on_mouse_up (route_profile_on_mouse_up at 7000:7f49)

void route_profile_on_mouse_up(undefined2 caller_cs,int *p_event_record)

{
  int ctrl_offset;
  int *p_event;
  int ctrl_seg;
  undefined2 event_seg;
  undefined2 ctrl_link_seg;
  undefined2 data_seg;
  long hit_test_res;
  
  event_seg = (undefined2)((ulong)p_event_record >> 0x10);
  p_event = (int *)p_event_record;
  if ((*p_event_record == 2) && (p_event[3] == 0)) {
    g_dragged_window_offset = 0;
    g_dragged_window_segment = 0;
    func_0x0000f7e2();
    ctrl_link_seg = (undefined2)((ulong)*(undefined4 *)(p_event + 7) >> 0x10);
    ctrl_seg = (int)*(undefined4 *)(p_event + 7);
    if (*(char *)(ctrl_seg + 0x30) == '\0') {
      hit_test_res = func_0x00009660(0xf40,p_event[1],p_event[2]);
      ctrl_seg = p_event[8];
      ctrl_offset = p_event[7];
      if (hit_test_res == CONCAT22(ctrl_seg,ctrl_offset)) {
        func_0x0000f7e2(0x718,ctrl_offset,ctrl_seg,0x1d,8,(*(uint *)(ctrl_offset + 0x2c) & 1) == 0,0);
      }
    }
    else {
      func_0x0000f7e2(0xf40,ctrl_seg,ctrl_link_seg,0x1d,10,0,0);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Route Profile Editor - Mouse button up event handler (near)
 *
 * Near-callable entry for route_profile_on_mouse_up.
 *
 * @address 7000:7f4a (near)
 * @param caller_cs Caller code segment
 * @param p_event_record Pointer to mouse UI event structure
 */
// Function: route_profile_on_mouse_up_near (route_profile_on_mouse_up_near at 7000:7f4a)

void route_profile_on_mouse_up_near(undefined2 caller_cs,int *p_event_record)

{
  int ctrl_offset;
  int *p_event;
  int ctrl_seg;
  undefined2 event_seg;
  undefined2 ctrl_link_seg;
  undefined2 data_seg;
  long hit_test_res;
  
  event_seg = (undefined2)((ulong)p_event_record >> 0x10);
  p_event = (int *)p_event_record;
  if ((*p_event_record == 2) && (p_event[3] == 0)) {
    g_dragged_window_offset = 0;
    g_dragged_window_segment = 0;
    func_0x0000f7e2();
    ctrl_link_seg = (undefined2)((ulong)*(undefined4 *)(p_event + 7) >> 0x10);
    ctrl_seg = (int)*(undefined4 *)(p_event + 7);
    if (*(char *)(ctrl_seg + 0x30) == '\0') {
      hit_test_res = func_0x00009660(0xf40,p_event[1],p_event[2]);
      ctrl_seg = p_event[8];
      ctrl_offset = p_event[7];
      if (hit_test_res == CONCAT22(ctrl_seg,ctrl_offset)) {
        func_0x0000f7e2(0x718,ctrl_offset,ctrl_seg,0x1d,8,(*(uint *)(ctrl_offset + 0x2c) & 1) == 0,0);
      }
    }
    else {
      func_0x0000f7e2(0xf40,ctrl_seg,ctrl_link_seg,0x1d,10,0,0);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Route Profile Editor - Mouse drag motion event handler
 *
 * Processes real-time waypoint altitude adjustment during slider drag.
 *
 * @address 7000:8018 (far)
 * @param caller_cs Caller code segment
 * @param p_event_record Pointer to mouse UI event structure
 */
// Function: route_profile_on_mouse_drag (route_profile_on_mouse_drag at 7000:8018)

void route_profile_on_mouse_drag(undefined2 caller_cs,int *p_event_record)

{
  char *p_active_drag;
  int ctrl_seg;
  int ctrl_offset;
  undefined4 temp_val;
  int *p_event;
  int *p_ctrl_link;
  char *p_drag_status;
  undefined2 event_seg;
  undefined2 ctrl_link_seg;
  undefined2 data_seg;
  
  event_seg = (undefined2)((ulong)p_event_record >> 0x10);
  p_event = (int *)p_event_record;
  p_ctrl_link = p_event + 7;
  if ((*(char *)((int)*(undefined4 *)p_ctrl_link + 0x30) != '\0') && (*p_event_record == 0xb)) {
    func_0x000022cd();
    ctrl_seg = p_event[8];
    ctrl_offset = *p_ctrl_link;
    if ((p_event[1] < *(int *)(ctrl_offset + 0x12)) || (*(int *)(ctrl_offset + 0x16) < p_event[1])) {
      g_route_profile_drag_active = 0;
      ctrl_link_seg = (undefined2)((ulong)*(undefined4 *)(p_event + 7) >> 0x10);
      p_drag_status = (char *)((int)*(undefined4 *)(p_event + 7) + 0x30);
      if (*p_drag_status < '\x01') {
        *(undefined1 *)((int)*(undefined4 *)(p_event + 7) + 0x30) = 0xff;
      }
      else {
        *p_drag_status = '\x01';
      }
    }
    else if (*(char *)(ctrl_offset + 0x30) < '\x01') {
      if (*(char *)(ctrl_offset + 0x30) < '\0') {
        if ((*(int *)(ctrl_offset + 0x2a) < p_event[2]) && (p_event[2] <= *(int *)(ctrl_offset + 0x18))) {
          *p_event_record = 0xe;
          temp_val = *(undefined4 *)(p_event + 7);
          p_event[4] = (int)*(char *)((int)temp_val + 0x30);
          g_route_profile_drag_active = g_route_profile_drag_active + 1;
          if (10 < g_route_profile_drag_active) {
            temp_val = *(undefined4 *)(p_event + 7);
            p_active_drag = (char *)((int)temp_val + 0x30);
            *p_active_drag = *p_active_drag + -1;
            g_route_profile_drag_active = 0;
          }
        }
      }
      else {
        g_route_profile_drag_active = 0;
        ctrl_link_seg = (undefined2)((ulong)*(undefined4 *)(p_event + 7) >> 0x10);
        p_drag_status = (char *)((int)*(undefined4 *)(p_event + 7) + 0x30);
        if (*p_drag_status < '\x01') {
          *(undefined1 *)((int)*(undefined4 *)(p_event + 7) + 0x30) = 0xff;
        }
        else {
          *p_drag_status = '\x01';
        }
      }
    }
    else if ((*(int *)(ctrl_offset + 0x14) <= p_event[2]) && (p_event[2] < *(int *)(ctrl_offset + 0x26))) {
      *p_event_record = 0xe;
      p_event[4] = (int)*(char *)((int)*(undefined4 *)p_ctrl_link + 0x30);
      g_route_profile_drag_active = g_route_profile_drag_active + 1;
      if (10 < g_route_profile_drag_active) {
        p_active_drag = (char *)((int)*(undefined4 *)p_ctrl_link + 0x30);
        *p_active_drag = *p_active_drag + '\x01';
        g_route_profile_drag_active = 0;
      }
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Route Profile Editor - Mouse drag motion event handler (near)
 *
 * Near-callable entry for route_profile_on_mouse_drag.
 *
 * @address 7000:8019 (near)
 * @param caller_cs Caller code segment
 * @param p_event_record Pointer to mouse UI event structure
 */
// Function: route_profile_on_mouse_drag_near (route_profile_on_mouse_drag_near at 7000:8019)

void route_profile_on_mouse_drag_near(undefined2 caller_cs,int *p_event_record)

{
  char *p_active_drag;
  int ctrl_seg;
  int ctrl_offset;
  undefined4 temp_val;
  int *p_event;
  int *p_ctrl_link;
  char *p_drag_status;
  undefined2 event_seg;
  undefined2 ctrl_link_seg;
  undefined2 data_seg;
  
  event_seg = (undefined2)((ulong)p_event_record >> 0x10);
  p_event = (int *)p_event_record;
  p_ctrl_link = p_event + 7;
  if ((*(char *)((int)*(undefined4 *)p_ctrl_link + 0x30) != '\0') && (*p_event_record == 0xb)) {
    func_0x000022cd();
    ctrl_seg = p_event[8];
    ctrl_offset = *p_ctrl_link;
    if ((p_event[1] < *(int *)(ctrl_offset + 0x12)) || (*(int *)(ctrl_offset + 0x16) < p_event[1])) {
      g_route_profile_drag_active = 0;
      ctrl_link_seg = (undefined2)((ulong)*(undefined4 *)(p_event + 7) >> 0x10);
      p_drag_status = (char *)((int)*(undefined4 *)(p_event + 7) + 0x30);
      if (*p_drag_status < '\x01') {
        *(undefined1 *)((int)*(undefined4 *)(p_event + 7) + 0x30) = 0xff;
      }
      else {
        *p_drag_status = '\x01';
      }
    }
    else if (*(char *)(ctrl_offset + 0x30) < '\x01') {
      if (*(char *)(ctrl_offset + 0x30) < '\0') {
        if ((*(int *)(ctrl_offset + 0x2a) < p_event[2]) && (p_event[2] <= *(int *)(ctrl_offset + 0x18))) {
          *p_event_record = 0xe;
          temp_val = *(undefined4 *)(p_event + 7);
          p_event[4] = (int)*(char *)((int)temp_val + 0x30);
          g_route_profile_drag_active = g_route_profile_drag_active + 1;
          if (10 < g_route_profile_drag_active) {
            temp_val = *(undefined4 *)(p_event + 7);
            p_active_drag = (char *)((int)temp_val + 0x30);
            *p_active_drag = *p_active_drag + -1;
            g_route_profile_drag_active = 0;
          }
        }
      }
      else {
        g_route_profile_drag_active = 0;
        ctrl_link_seg = (undefined2)((ulong)*(undefined4 *)(p_event + 7) >> 0x10);
        p_drag_status = (char *)((int)*(undefined4 *)(p_event + 7) + 0x30);
        if (*p_drag_status < '\x01') {
          *(undefined1 *)((int)*(undefined4 *)(p_event + 7) + 0x30) = 0xff;
        }
        else {
          *p_drag_status = '\x01';
        }
      }
    }
    else if ((*(int *)(ctrl_offset + 0x14) <= p_event[2]) && (p_event[2] < *(int *)(ctrl_offset + 0x26))) {
      *p_event_record = 0xe;
      p_event[4] = (int)*(char *)((int)*(undefined4 *)p_ctrl_link + 0x30);
      g_route_profile_drag_active = g_route_profile_drag_active + 1;
      if (10 < g_route_profile_drag_active) {
        p_active_drag = (char *)((int)*(undefined4 *)p_ctrl_link + 0x30);
        *p_active_drag = *p_active_drag + '\x01';
        g_route_profile_drag_active = 0;
      }
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Waypoint Profile Generator - Overlay dispatch entry point
 *
 * Dispatches flight plan profile generation overlay task via INT 3Fh.
 *
 * @address 9000:3800 (far)
 * @param caller_cs Caller code segment
 * @param p_data Context data buffer pointer
 * @param arg_idx Index argument
 * @param flags Control flags mask
 * @param ctx_val Context parameter
 * @return Status code (0 on success, non-zero on error)
 */
// Function: waypoint_profile_dispatch (waypoint_profile_dispatch at 9000:3800)

undefined2
waypoint_profile_dispatch(undefined2 caller_cs,byte *p_data,int arg_idx,undefined2 flags,int ctx_val)

{
  byte *p_dest_byte;
  byte saved_byte;
  code *pfn_overlay_thunk;
  byte temp_byte;
  int status;
  undefined2 result_code;
  uint calc_val1;
  uint calc_val2;
  int loop_idx;
  byte thunk_ret_dh;
  byte thunk_ret_dh2;
  int base_bx;
  int stack_parent_bp;
  uint reg_si;
  int reg_di;
  undefined2 code_seg;
  undefined2 data_seg;
  byte flag_af;
  int scratch_idx;
  int scratch_val;
  int frame_base;
  
  frame_base = stack_parent_bp + 1;
  pfn_overlay_thunk = (code *)swi(0x3f);
  status = (*pfn_overlay_thunk)();
  if (status != 0) {
    return 1;
  }
  pfn_overlay_thunk = (code *)swi(0x3f);
  (*pfn_overlay_thunk)();
  p_dest_byte = (byte *)(base_bx + reg_di);
  temp_byte = *p_dest_byte;
  *p_dest_byte = *p_dest_byte + thunk_ret_dh;
  saved_byte = *(byte *)(reg_di + 0x4d);
  *(byte *)(reg_di + 0x4d) = (byte)(CONCAT11(CARRY1(temp_byte,thunk_ret_dh),saved_byte) >> 2) | saved_byte << 7;
  p_data = (byte *)(((uint)&frame_base ^ reg_si) + 1);
  pfn_overlay_thunk = (code *)swi(0x3f);
  result_code = (*pfn_overlay_thunk)();
  temp_byte = (byte)result_code;
  if (CONCAT11((char)((uint)result_code >> 8),
               temp_byte + (9 < (temp_byte & 0xf) | flag_af) * -6 + (0x99 < temp_byte) * -0x60) == 0) {
    pfn_overlay_thunk = (code *)swi(0x3f);
    (*pfn_overlay_thunk)();
    p_dest_byte = (byte *)(base_bx + reg_di);
    temp_byte = *p_dest_byte;
    *p_dest_byte = *p_dest_byte + thunk_ret_dh2;
    saved_byte = *(byte *)(reg_di + 0x4d);
    *(byte *)(reg_di + 0x4d) =
         (byte)(CONCAT11(CARRY1(temp_byte,thunk_ret_dh2),saved_byte) >> 2) | saved_byte << 7;
    ctx_val = (int)&p_data + 1;
    if (iRam0001ff06 == 0) {
      return 1;
    }
    do {
      if (1 < iRam0002fe4c) {
        iRam0002fe4c = 0;
        for (scratch_idx = 0x11; scratch_idx < 0x13; scratch_idx = scratch_idx + 1) {
          if (g_theater_side_mode == 0) {
            *(undefined1 *)(scratch_idx * 0x18 + -0x4648) = 2;
          }
          else {
            *(undefined1 *)(scratch_idx * 0x18 + -0x4648) = 2;
          }
          status = scratch_idx * 0x18;
          *(undefined1 *)(status + -0x4647) = 6;
          *(undefined2 *)(status + -0x4642) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
          *(undefined2 *)(status + -0x4640) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
          calc_val2 = func_0x00018ce4(code_seg);
          *(uint *)(status + -0x463e) = calc_val2 & 0x1fff;
          calc_val2 = func_0x00018ce4(0x18ce);
          *(uint *)(status + -0x463c) = calc_val2 & 0x1fff;
          code_seg = 0xb38;
          loop_idx = func_0x0000d020(0x18ce,*(undefined2 *)(status + -0x4642),
                                  *(undefined2 *)(status + -0x4640),*(uint *)(status + -0x463e),
                                  *(uint *)(status + -0x463c));
          loop_idx = loop_idx + iRam0002fe4c * 100 + 200;
          *(int *)(status + -0x4638) = loop_idx >> 0xf;
          *(int *)(status + -0x463a) = loop_idx;
          status = scratch_idx * 0x10;
          *(undefined2 *)(status + -0x4258) = 4;
          *(undefined1 *)(status + -0x4256) = 1;
          *(undefined2 *)(status + -0x4254) = 0;
          *(undefined1 *)(status + -0x424f) = 0xff;
          for (scratch_val = 0; scratch_val < 6; scratch_val = scratch_val + 1) {
            frame_base = scratch_val * 2;
            status = scratch_idx * 0x100 + -0x3fb8 + scratch_val * 0x10;
            *(undefined2 *)(status + 2) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80 + frame_base);
            *(undefined2 *)(status + 4) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68 + frame_base);
            calc_val2 = func_0x00018ce4(code_seg);
            *(uint *)(status + 6) = calc_val2 & 0x1fff;
            code_seg = 0x18ce;
            calc_val2 = func_0x00018ce4(0x18ce);
            *(uint *)(status + 8) = calc_val2 & 0x1fff;
            *(int *)(status + 10) = iRam0002fe4c * 100 + 200;
            *(undefined2 *)(status + 0xc) = 0x9c4;
            p_data = (byte *)(status + 1);
            *p_data = *p_data & 0xf7 | 8;
            *p_data = *p_data & 0x7f | 0x80;
          }
          status = scratch_idx * 0x100;
          arg_idx = status + -0x3fb8;
          flags = 0x24bd;
          *(byte *)(status + -0x3fb7) = *(byte *)(status + -0x3fb7) & 0xfb | 4;
          *(byte *)(status + -0x3f67) = *(byte *)(status + -0x3f67) & 0xfd | 2;
          *(undefined1 *)(status + -0x3faa) = 4;
          iRam0002fe4c = iRam0002fe4c + 1;
        }
        iRam0002fe4c = 0;
        iRam0002fe4e = 0;
        return 1;
      }
      while (iRam0002fe4e < 6) {
        calc_val2 = func_0x00018ce4(code_seg);
        calc_val2 = calc_val2 & 0x1f;
        calc_val1 = func_0x00018ce4(0x18ce);
        status = (calc_val1 & 0x1f) * 0x20;
        if (((*(byte *)((int)*(undefined4 *)0xdbc + status + calc_val2) & 0x80) == 0x80) &&
           (*(char *)(status + -0x47c8 + calc_val2) == '\x01')) {
          *(uint *)(iRam0002fe4c * 0xc + -0x4d80 + iRam0002fe4e * 2) = calc_val2;
          *(uint *)(iRam0002fe4c * 0xc + -0x4d68 + iRam0002fe4e * 2) = calc_val1 & 0x1f;
          iRam0002fe4e = iRam0002fe4e + 1;
        }
        code_seg = 0x19a;
        status = func_0x00002300(0x18ce,0,0);
        if (status != 0) {
          return 0;
        }
      }
      iRam0002fe4e = 0;
      iRam0002fe4c = iRam0002fe4c + 1;
    } while( true );
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Waypoint Profile Generator - Overlay dispatch entry point (near)
 *
 * Near-callable entry for waypoint_profile_dispatch.
 *
 * @address 9000:3801 (near)
 * @param caller_cs Caller code segment
 * @param p_data Context data buffer pointer
 * @param arg_idx Index argument
 * @param flags Control flags mask
 * @param ctx_val Context parameter
 * @return Status code (0 on success, non-zero on error)
 */
// Function: waypoint_profile_dispatch_near (waypoint_profile_dispatch_near at 9000:3801)

undefined2
waypoint_profile_dispatch_near(undefined2 caller_cs,byte *p_data,int arg_idx,undefined2 flags,int ctx_val)

{
  byte *p_dest_byte;
  byte saved_byte;
  code *pfn_overlay_thunk;
  byte temp_byte;
  int status;
  undefined2 result_code;
  uint calc_val1;
  uint calc_val2;
  int loop_idx;
  byte thunk_ret_dh;
  byte thunk_ret_dh2;
  int base_bx;
  uint reg_si;
  int reg_di;
  undefined2 code_seg;
  undefined2 data_seg;
  byte flag_af;
  int scratch_idx;
  int scratch_val;
  
  pfn_overlay_thunk = (code *)swi(0x3f);
  status = (*pfn_overlay_thunk)();
  if (status != 0) {
    return 1;
  }
  pfn_overlay_thunk = (code *)swi(0x3f);
  (*pfn_overlay_thunk)();
  p_dest_byte = (byte *)(base_bx + reg_di);
  temp_byte = *p_dest_byte;
  *p_dest_byte = *p_dest_byte + thunk_ret_dh;
  saved_byte = *(byte *)(reg_di + 0x4d);
  *(byte *)(reg_di + 0x4d) = (byte)(CONCAT11(CARRY1(temp_byte,thunk_ret_dh),saved_byte) >> 2) | saved_byte << 7;
  p_data = (byte *)(((uint)&stack0xfffe ^ reg_si) + 1);
  pfn_overlay_thunk = (code *)swi(0x3f);
  result_code = (*pfn_overlay_thunk)();
  temp_byte = (byte)result_code;
  if (CONCAT11((char)((uint)result_code >> 8),
               temp_byte + (9 < (temp_byte & 0xf) | flag_af) * -6 + (0x99 < temp_byte) * -0x60) == 0) {
    pfn_overlay_thunk = (code *)swi(0x3f);
    (*pfn_overlay_thunk)();
    p_dest_byte = (byte *)(base_bx + reg_di);
    temp_byte = *p_dest_byte;
    *p_dest_byte = *p_dest_byte + thunk_ret_dh2;
    saved_byte = *(byte *)(reg_di + 0x4d);
    *(byte *)(reg_di + 0x4d) =
         (byte)(CONCAT11(CARRY1(temp_byte,thunk_ret_dh2),saved_byte) >> 2) | saved_byte << 7;
    ctx_val = (int)&p_data + 1;
    if (iRam0001ff06 == 0) {
      return 1;
    }
    do {
      if (1 < iRam0002fe4c) {
        iRam0002fe4c = 0;
        for (scratch_idx = 0x11; scratch_idx < 0x13; scratch_idx = scratch_idx + 1) {
          if (g_theater_side_mode == 0) {
            *(undefined1 *)(scratch_idx * 0x18 + -0x4648) = 2;
          }
          else {
            *(undefined1 *)(scratch_idx * 0x18 + -0x4648) = 2;
          }
          status = scratch_idx * 0x18;
          *(undefined1 *)(status + -0x4647) = 6;
          *(undefined2 *)(status + -0x4642) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
          *(undefined2 *)(status + -0x4640) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
          calc_val2 = func_0x00018ce4(code_seg);
          *(uint *)(status + -0x463e) = calc_val2 & 0x1fff;
          calc_val2 = func_0x00018ce4(0x18ce);
          *(uint *)(status + -0x463c) = calc_val2 & 0x1fff;
          code_seg = 0xb38;
          loop_idx = func_0x0000d020(0x18ce,*(undefined2 *)(status + -0x4642),
                                  *(undefined2 *)(status + -0x4640),*(uint *)(status + -0x463e),
                                  *(uint *)(status + -0x463c));
          loop_idx = loop_idx + iRam0002fe4c * 100 + 200;
          *(int *)(status + -0x4638) = loop_idx >> 0xf;
          *(int *)(status + -0x463a) = loop_idx;
          status = scratch_idx * 0x10;
          *(undefined2 *)(status + -0x4258) = 4;
          *(undefined1 *)(status + -0x4256) = 1;
          *(undefined2 *)(status + -0x4254) = 0;
          *(undefined1 *)(status + -0x424f) = 0xff;
          for (scratch_val = 0; scratch_val < 6; scratch_val = scratch_val + 1) {
            status = scratch_idx * 0x100 + -0x3fb8 + scratch_val * 0x10;
            *(undefined2 *)(status + 2) =
                 *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80 + scratch_val * 2);
            *(undefined2 *)(status + 4) =
                 *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68 + scratch_val * 2);
            calc_val2 = func_0x00018ce4(code_seg);
            *(uint *)(status + 6) = calc_val2 & 0x1fff;
            code_seg = 0x18ce;
            calc_val2 = func_0x00018ce4(0x18ce);
            *(uint *)(status + 8) = calc_val2 & 0x1fff;
            *(int *)(status + 10) = iRam0002fe4c * 100 + 200;
            *(undefined2 *)(status + 0xc) = 0x9c4;
            p_data = (byte *)(status + 1);
            *p_data = *p_data & 0xf7 | 8;
            *p_data = *p_data & 0x7f | 0x80;
          }
          status = scratch_idx * 0x100;
          arg_idx = status + -0x3fb8;
          flags = 0x24bd;
          *(byte *)(status + -0x3fb7) = *(byte *)(status + -0x3fb7) & 0xfb | 4;
          *(byte *)(status + -0x3f67) = *(byte *)(status + -0x3f67) & 0xfd | 2;
          *(undefined1 *)(status + -0x3faa) = 4;
          iRam0002fe4c = iRam0002fe4c + 1;
        }
        iRam0002fe4c = 0;
        iRam0002fe4e = 0;
        return 1;
      }
      while (iRam0002fe4e < 6) {
        calc_val2 = func_0x00018ce4(code_seg);
        calc_val2 = calc_val2 & 0x1f;
        calc_val1 = func_0x00018ce4(0x18ce);
        status = (calc_val1 & 0x1f) * 0x20;
        if (((*(byte *)((int)*(undefined4 *)0xdbc + status + calc_val2) & 0x80) == 0x80) &&
           (*(char *)(status + -0x47c8 + calc_val2) == '\x01')) {
          *(uint *)(iRam0002fe4c * 0xc + -0x4d80 + iRam0002fe4e * 2) = calc_val2;
          *(uint *)(iRam0002fe4c * 0xc + -0x4d68 + iRam0002fe4e * 2) = calc_val1 & 0x1f;
          iRam0002fe4e = iRam0002fe4e + 1;
        }
        code_seg = 0x19a;
        status = func_0x00002300(0x18ce,0,0);
        if (status != 0) {
          return 0;
        }
      }
      iRam0002fe4e = 0;
      iRam0002fe4c = iRam0002fe4c + 1;
    } while( true );
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Waypoint Profile Generator - Overlay execution thunk
 *
 * Executes flight profile generation routine via overlay interrupt service.
 *
 * @address 9000:381d (far)
 * @return Execution result code
 */
// Function: waypoint_profile_exec (waypoint_profile_exec at 9000:381d)

undefined2 waypoint_profile_exec(void)

{
  byte *p_dest_byte;
  byte saved_byte;
  code *pfn_overlay_thunk;
  byte temp_byte;
  undefined2 result_code;
  uint calc_val1;
  uint calc_val2;
  int loop_idx;
  int status;
  byte thunk_ret_dh;
  int base_bx;
  byte *p_aux_byte;
  int reg_di;
  undefined2 code_seg;
  undefined2 data_seg;
  byte flag_af;
  int scratch_idx;
  int scratch_val;
  
  pfn_overlay_thunk = (code *)swi(0x3f);
  result_code = (*pfn_overlay_thunk)();
  temp_byte = (byte)result_code;
  if (CONCAT11((char)((uint)result_code >> 8),
               temp_byte + (9 < (temp_byte & 0xf) | flag_af) * -6 + (0x99 < temp_byte) * -0x60) != 0) {
    return 1;
  }
  pfn_overlay_thunk = (code *)swi(0x3f);
  (*pfn_overlay_thunk)();
  p_dest_byte = (byte *)(base_bx + reg_di);
  temp_byte = *p_dest_byte;
  *p_dest_byte = *p_dest_byte + thunk_ret_dh;
  saved_byte = *(byte *)(reg_di + 0x4d);
  *(byte *)(reg_di + 0x4d) = (byte)(CONCAT11(CARRY1(temp_byte,thunk_ret_dh),saved_byte) >> 2) | saved_byte << 7;
  if (iRam0001ff06 != 0) {
    do {
      if (1 < iRam0002fe4c) {
        iRam0002fe4c = 0;
        for (scratch_idx = 0x11; scratch_idx < 0x13; scratch_idx = scratch_idx + 1) {
          if (g_theater_side_mode == 0) {
            *(undefined1 *)(scratch_idx * 0x18 + -0x4648) = 2;
          }
          else {
            *(undefined1 *)(scratch_idx * 0x18 + -0x4648) = 2;
          }
          status = scratch_idx * 0x18;
          *(undefined1 *)(status + -0x4647) = 6;
          *(undefined2 *)(status + -0x4642) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
          *(undefined2 *)(status + -0x4640) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
          calc_val2 = func_0x00018ce4(code_seg);
          *(uint *)(status + -0x463e) = calc_val2 & 0x1fff;
          calc_val2 = func_0x00018ce4(0x18ce);
          *(uint *)(status + -0x463c) = calc_val2 & 0x1fff;
          code_seg = 0xb38;
          loop_idx = func_0x0000d020(0x18ce,*(undefined2 *)(status + -0x4642),
                                  *(undefined2 *)(status + -0x4640),*(uint *)(status + -0x463e),
                                  *(uint *)(status + -0x463c));
          loop_idx = loop_idx + iRam0002fe4c * 100 + 200;
          *(int *)(status + -0x4638) = loop_idx >> 0xf;
          *(int *)(status + -0x463a) = loop_idx;
          status = scratch_idx * 0x10;
          *(undefined2 *)(status + -0x4258) = 4;
          *(undefined1 *)(status + -0x4256) = 1;
          *(undefined2 *)(status + -0x4254) = 0;
          *(undefined1 *)(status + -0x424f) = 0xff;
          for (scratch_val = 0; scratch_val < 6; scratch_val = scratch_val + 1) {
            status = scratch_idx * 0x100 + -0x3fb8 + scratch_val * 0x10;
            *(undefined2 *)(status + 2) =
                 *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80 + scratch_val * 2);
            *(undefined2 *)(status + 4) =
                 *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68 + scratch_val * 2);
            calc_val2 = func_0x00018ce4(code_seg);
            *(uint *)(status + 6) = calc_val2 & 0x1fff;
            code_seg = 0x18ce;
            calc_val2 = func_0x00018ce4(0x18ce);
            *(uint *)(status + 8) = calc_val2 & 0x1fff;
            *(int *)(status + 10) = iRam0002fe4c * 100 + 200;
            *(undefined2 *)(status + 0xc) = 0x9c4;
            p_aux_byte = (byte *)(status + 1);
            *p_aux_byte = *p_aux_byte & 0xf7 | 8;
            *p_aux_byte = *p_aux_byte & 0x7f | 0x80;
          }
          status = scratch_idx * 0x100;
          *(byte *)(status + -0x3fb7) = *(byte *)(status + -0x3fb7) & 0xfb | 4;
          *(byte *)(status + -0x3f67) = *(byte *)(status + -0x3f67) & 0xfd | 2;
          *(undefined1 *)(status + -0x3faa) = 4;
          iRam0002fe4c = iRam0002fe4c + 1;
        }
        iRam0002fe4c = 0;
        iRam0002fe4e = 0;
        return 1;
      }
      while (iRam0002fe4e < 6) {
        calc_val2 = func_0x00018ce4(code_seg);
        calc_val2 = calc_val2 & 0x1f;
        calc_val1 = func_0x00018ce4(0x18ce);
        status = (calc_val1 & 0x1f) * 0x20;
        if (((*(byte *)((int)*(undefined4 *)0xdbc + status + calc_val2) & 0x80) == 0x80) &&
           (*(char *)(status + -0x47c8 + calc_val2) == '\x01')) {
          *(uint *)(iRam0002fe4c * 0xc + -0x4d80 + iRam0002fe4e * 2) = calc_val2;
          *(uint *)(iRam0002fe4c * 0xc + -0x4d68 + iRam0002fe4e * 2) = calc_val1 & 0x1f;
          iRam0002fe4e = iRam0002fe4e + 1;
        }
        code_seg = 0x19a;
        status = func_0x00002300(0x18ce,0,0);
        if (status != 0) {
          return 0;
        }
      }
      iRam0002fe4e = 0;
      iRam0002fe4c = iRam0002fe4c + 1;
    } while( true );
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Waypoint Profile Generator - Overlay execution thunk (near)
 *
 * Near-callable entry for waypoint_profile_exec.
 *
 * @address 9000:381e (near)
 * @return Execution result code
 */
// Function: waypoint_profile_exec_near (waypoint_profile_exec_near at 9000:381e)

undefined2 waypoint_profile_exec_near(void)

{
  byte *p_dest_byte;
  byte saved_byte;
  code *pfn_overlay_thunk;
  byte temp_byte;
  undefined2 result_code;
  uint calc_val1;
  uint calc_val2;
  int loop_idx;
  int status;
  byte thunk_ret_dh;
  int base_bx;
  byte *p_aux_byte;
  int reg_di;
  undefined2 code_seg;
  undefined2 data_seg;
  byte flag_af;
  int scratch_idx;
  int scratch_val;
  
  pfn_overlay_thunk = (code *)swi(0x3f);
  result_code = (*pfn_overlay_thunk)();
  temp_byte = (byte)result_code;
  if (CONCAT11((char)((uint)result_code >> 8),
               temp_byte + (9 < (temp_byte & 0xf) | flag_af) * -6 + (0x99 < temp_byte) * -0x60) != 0) {
    return 1;
  }
  pfn_overlay_thunk = (code *)swi(0x3f);
  (*pfn_overlay_thunk)();
  p_dest_byte = (byte *)(base_bx + reg_di);
  temp_byte = *p_dest_byte;
  *p_dest_byte = *p_dest_byte + thunk_ret_dh;
  saved_byte = *(byte *)(reg_di + 0x4d);
  *(byte *)(reg_di + 0x4d) = (byte)(CONCAT11(CARRY1(temp_byte,thunk_ret_dh),saved_byte) >> 2) | saved_byte << 7;
  if (iRam0001ff06 != 0) {
    do {
      if (1 < iRam0002fe4c) {
        iRam0002fe4c = 0;
        for (scratch_idx = 0x11; scratch_idx < 0x13; scratch_idx = scratch_idx + 1) {
          if (g_theater_side_mode == 0) {
            *(undefined1 *)(scratch_idx * 0x18 + -0x4648) = 2;
          }
          else {
            *(undefined1 *)(scratch_idx * 0x18 + -0x4648) = 2;
          }
          status = scratch_idx * 0x18;
          *(undefined1 *)(status + -0x4647) = 6;
          *(undefined2 *)(status + -0x4642) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
          *(undefined2 *)(status + -0x4640) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
          calc_val2 = func_0x00018ce4(code_seg);
          *(uint *)(status + -0x463e) = calc_val2 & 0x1fff;
          calc_val2 = func_0x00018ce4(0x18ce);
          *(uint *)(status + -0x463c) = calc_val2 & 0x1fff;
          code_seg = 0xb38;
          loop_idx = func_0x0000d020(0x18ce,*(undefined2 *)(status + -0x4642),
                                  *(undefined2 *)(status + -0x4640),*(uint *)(status + -0x463e),
                                  *(uint *)(status + -0x463c));
          loop_idx = loop_idx + iRam0002fe4c * 100 + 200;
          *(int *)(status + -0x4638) = loop_idx >> 0xf;
          *(int *)(status + -0x463a) = loop_idx;
          status = scratch_idx * 0x10;
          *(undefined2 *)(status + -0x4258) = 4;
          *(undefined1 *)(status + -0x4256) = 1;
          *(undefined2 *)(status + -0x4254) = 0;
          *(undefined1 *)(status + -0x424f) = 0xff;
          for (scratch_val = 0; scratch_val < 6; scratch_val = scratch_val + 1) {
            status = scratch_idx * 0x100 + -0x3fb8 + scratch_val * 0x10;
            *(undefined2 *)(status + 2) =
                 *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80 + scratch_val * 2);
            *(undefined2 *)(status + 4) =
                 *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68 + scratch_val * 2);
            calc_val2 = func_0x00018ce4(code_seg);
            *(uint *)(status + 6) = calc_val2 & 0x1fff;
            code_seg = 0x18ce;
            calc_val2 = func_0x00018ce4(0x18ce);
            *(uint *)(status + 8) = calc_val2 & 0x1fff;
            *(int *)(status + 10) = iRam0002fe4c * 100 + 200;
            *(undefined2 *)(status + 0xc) = 0x9c4;
            p_aux_byte = (byte *)(status + 1);
            *p_aux_byte = *p_aux_byte & 0xf7 | 8;
            *p_aux_byte = *p_aux_byte & 0x7f | 0x80;
          }
          status = scratch_idx * 0x100;
          *(byte *)(status + -0x3fb7) = *(byte *)(status + -0x3fb7) & 0xfb | 4;
          *(byte *)(status + -0x3f67) = *(byte *)(status + -0x3f67) & 0xfd | 2;
          *(undefined1 *)(status + -0x3faa) = 4;
          iRam0002fe4c = iRam0002fe4c + 1;
        }
        iRam0002fe4c = 0;
        iRam0002fe4e = 0;
        return 1;
      }
      while (iRam0002fe4e < 6) {
        calc_val2 = func_0x00018ce4(code_seg);
        calc_val2 = calc_val2 & 0x1f;
        calc_val1 = func_0x00018ce4(0x18ce);
        status = (calc_val1 & 0x1f) * 0x20;
        if (((*(byte *)((int)*(undefined4 *)0xdbc + status + calc_val2) & 0x80) == 0x80) &&
           (*(char *)(status + -0x47c8 + calc_val2) == '\x01')) {
          *(uint *)(iRam0002fe4c * 0xc + -0x4d80 + iRam0002fe4e * 2) = calc_val2;
          *(uint *)(iRam0002fe4c * 0xc + -0x4d68 + iRam0002fe4e * 2) = calc_val1 & 0x1f;
          iRam0002fe4e = iRam0002fe4e + 1;
        }
        code_seg = 0x19a;
        status = func_0x00002300(0x18ce,0,0);
        if (status != 0) {
          return 0;
        }
      }
      iRam0002fe4e = 0;
      iRam0002fe4c = iRam0002fe4c + 1;
    } while( true );
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Waypoint Profile Generator - Setup Interdiction / CAP profile
 *
 * Initializes waypoints 17..18 for Interdiction / Combat Air Patrol missions.
 *
 * @address 9000:383a (far)
 * @return Status code (0 on success, 1 if uninitialized)
 */
// Function: waypoint_profile_setup_interdiction_cap (waypoint_profile_setup_interdiction_cap at 9000:383a)

undefined2 waypoint_profile_setup_interdiction_cap(void)

{
  uint calc_val1;
  uint calc_val2;
  int loop_i;
  int loop_j;
  byte *p_cell;
  undefined2 code_seg;
  undefined2 data_seg;
  int wp_slot_idx;
  int alt_calc;
  
  if (iRam0001ff06 == 0) {
    return 1;
  }
  do {
    if (1 < iRam0002fe4c) {
      iRam0002fe4c = 0;
      for (wp_slot_idx = 0x11; wp_slot_idx < 0x13; wp_slot_idx = wp_slot_idx + 1) {
        if (g_theater_side_mode == 0) {
          *(undefined1 *)(wp_slot_idx * 0x18 + -0x4648) = 2;
        }
        else {
          *(undefined1 *)(wp_slot_idx * 0x18 + -0x4648) = 2;
        }
        loop_j = wp_slot_idx * 0x18;
        *(undefined1 *)(loop_j + -0x4647) = 6;
        *(undefined2 *)(loop_j + -0x4642) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
        *(undefined2 *)(loop_j + -0x4640) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
        calc_val2 = func_0x00018ce4(code_seg);
        *(uint *)(loop_j + -0x463e) = calc_val2 & 0x1fff;
        calc_val2 = func_0x00018ce4(0x18ce);
        *(uint *)(loop_j + -0x463c) = calc_val2 & 0x1fff;
        code_seg = 0xb38;
        loop_i = func_0x0000d020(0x18ce,*(undefined2 *)(loop_j + -0x4642),
                                *(undefined2 *)(loop_j + -0x4640),*(uint *)(loop_j + -0x463e),
                                *(uint *)(loop_j + -0x463c));
        loop_i = loop_i + iRam0002fe4c * 100 + 200;
        *(int *)(loop_j + -0x4638) = loop_i >> 0xf;
        *(int *)(loop_j + -0x463a) = loop_i;
        loop_j = wp_slot_idx * 0x10;
        *(undefined2 *)(loop_j + -0x4258) = 4;
        *(undefined1 *)(loop_j + -0x4256) = 1;
        *(undefined2 *)(loop_j + -0x4254) = 0;
        *(undefined1 *)(loop_j + -0x424f) = 0xff;
        for (alt_calc = 0; alt_calc < 6; alt_calc = alt_calc + 1) {
          loop_j = wp_slot_idx * 0x100 + -0x3fb8 + alt_calc * 0x10;
          *(undefined2 *)(loop_j + 2) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80 + alt_calc * 2)
          ;
          *(undefined2 *)(loop_j + 4) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68 + alt_calc * 2)
          ;
          calc_val2 = func_0x00018ce4(code_seg);
          *(uint *)(loop_j + 6) = calc_val2 & 0x1fff;
          code_seg = 0x18ce;
          calc_val2 = func_0x00018ce4(0x18ce);
          *(uint *)(loop_j + 8) = calc_val2 & 0x1fff;
          *(int *)(loop_j + 10) = iRam0002fe4c * 100 + 200;
          *(undefined2 *)(loop_j + 0xc) = 0x9c4;
          p_cell = (byte *)(loop_j + 1);
          *p_cell = *p_cell & 0xf7 | 8;
          *p_cell = *p_cell & 0x7f | 0x80;
        }
        loop_j = wp_slot_idx * 0x100;
        *(byte *)(loop_j + -0x3fb7) = *(byte *)(loop_j + -0x3fb7) & 0xfb | 4;
        *(byte *)(loop_j + -0x3f67) = *(byte *)(loop_j + -0x3f67) & 0xfd | 2;
        *(undefined1 *)(loop_j + -0x3faa) = 4;
        iRam0002fe4c = iRam0002fe4c + 1;
      }
      iRam0002fe4c = 0;
      iRam0002fe4e = 0;
      return 1;
    }
    while (iRam0002fe4e < 6) {
      calc_val2 = func_0x00018ce4(code_seg);
      calc_val2 = calc_val2 & 0x1f;
      calc_val1 = func_0x00018ce4(0x18ce);
      loop_j = (calc_val1 & 0x1f) * 0x20;
      if (((*(byte *)((int)*(undefined4 *)0xdbc + loop_j + calc_val2) & 0x80) == 0x80) &&
         (*(char *)(loop_j + -0x47c8 + calc_val2) == '\x01')) {
        *(uint *)(iRam0002fe4c * 0xc + -0x4d80 + iRam0002fe4e * 2) = calc_val2;
        *(uint *)(iRam0002fe4c * 0xc + -0x4d68 + iRam0002fe4e * 2) = calc_val1 & 0x1f;
        iRam0002fe4e = iRam0002fe4e + 1;
      }
      code_seg = 0x19a;
      loop_j = func_0x00002300(0x18ce,0,0);
      if (loop_j != 0) {
        return 0;
      }
    }
    iRam0002fe4e = 0;
    iRam0002fe4c = iRam0002fe4c + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Waypoint Profile Generator - Setup Interdiction / CAP profile (near)
 *
 * Near-callable entry for waypoint_profile_setup_interdiction_cap.
 *
 * @address 9000:383b (near)
 * @return Status code (0 on success, 1 if uninitialized)
 */
// Function: waypoint_profile_setup_interdiction_cap_near (waypoint_profile_setup_interdiction_cap_near at 9000:383b)

undefined2 waypoint_profile_setup_interdiction_cap_near(void)

{
  uint calc_val1;
  uint calc_val2;
  int loop_i;
  int loop_j;
  byte *p_cell;
  undefined2 code_seg;
  undefined2 data_seg;
  int wp_slot_idx;
  int alt_calc;
  
  if (iRam0001ff06 == 0) {
    return 1;
  }
  do {
    if (1 < iRam0002fe4c) {
      iRam0002fe4c = 0;
      for (wp_slot_idx = 0x11; wp_slot_idx < 0x13; wp_slot_idx = wp_slot_idx + 1) {
        if (g_theater_side_mode == 0) {
          *(undefined1 *)(wp_slot_idx * 0x18 + -0x4648) = 2;
        }
        else {
          *(undefined1 *)(wp_slot_idx * 0x18 + -0x4648) = 2;
        }
        loop_j = wp_slot_idx * 0x18;
        *(undefined1 *)(loop_j + -0x4647) = 6;
        *(undefined2 *)(loop_j + -0x4642) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
        *(undefined2 *)(loop_j + -0x4640) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
        calc_val2 = func_0x00018ce4(code_seg);
        *(uint *)(loop_j + -0x463e) = calc_val2 & 0x1fff;
        calc_val2 = func_0x00018ce4(0x18ce);
        *(uint *)(loop_j + -0x463c) = calc_val2 & 0x1fff;
        code_seg = 0xb38;
        loop_i = func_0x0000d020(0x18ce,*(undefined2 *)(loop_j + -0x4642),
                                *(undefined2 *)(loop_j + -0x4640),*(uint *)(loop_j + -0x463e),
                                *(uint *)(loop_j + -0x463c));
        loop_i = loop_i + iRam0002fe4c * 100 + 200;
        *(int *)(loop_j + -0x4638) = loop_i >> 0xf;
        *(int *)(loop_j + -0x463a) = loop_i;
        loop_j = wp_slot_idx * 0x10;
        *(undefined2 *)(loop_j + -0x4258) = 4;
        *(undefined1 *)(loop_j + -0x4256) = 1;
        *(undefined2 *)(loop_j + -0x4254) = 0;
        *(undefined1 *)(loop_j + -0x424f) = 0xff;
        for (alt_calc = 0; alt_calc < 6; alt_calc = alt_calc + 1) {
          loop_j = wp_slot_idx * 0x100 + -0x3fb8 + alt_calc * 0x10;
          *(undefined2 *)(loop_j + 2) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80 + alt_calc * 2)
          ;
          *(undefined2 *)(loop_j + 4) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68 + alt_calc * 2)
          ;
          calc_val2 = func_0x00018ce4(code_seg);
          *(uint *)(loop_j + 6) = calc_val2 & 0x1fff;
          code_seg = 0x18ce;
          calc_val2 = func_0x00018ce4(0x18ce);
          *(uint *)(loop_j + 8) = calc_val2 & 0x1fff;
          *(int *)(loop_j + 10) = iRam0002fe4c * 100 + 200;
          *(undefined2 *)(loop_j + 0xc) = 0x9c4;
          p_cell = (byte *)(loop_j + 1);
          *p_cell = *p_cell & 0xf7 | 8;
          *p_cell = *p_cell & 0x7f | 0x80;
        }
        loop_j = wp_slot_idx * 0x100;
        *(byte *)(loop_j + -0x3fb7) = *(byte *)(loop_j + -0x3fb7) & 0xfb | 4;
        *(byte *)(loop_j + -0x3f67) = *(byte *)(loop_j + -0x3f67) & 0xfd | 2;
        *(undefined1 *)(loop_j + -0x3faa) = 4;
        iRam0002fe4c = iRam0002fe4c + 1;
      }
      iRam0002fe4c = 0;
      iRam0002fe4e = 0;
      return 1;
    }
    while (iRam0002fe4e < 6) {
      calc_val2 = func_0x00018ce4(code_seg);
      calc_val2 = calc_val2 & 0x1f;
      calc_val1 = func_0x00018ce4(0x18ce);
      loop_j = (calc_val1 & 0x1f) * 0x20;
      if (((*(byte *)((int)*(undefined4 *)0xdbc + loop_j + calc_val2) & 0x80) == 0x80) &&
         (*(char *)(loop_j + -0x47c8 + calc_val2) == '\x01')) {
        *(uint *)(iRam0002fe4c * 0xc + -0x4d80 + iRam0002fe4e * 2) = calc_val2;
        *(uint *)(iRam0002fe4c * 0xc + -0x4d68 + iRam0002fe4e * 2) = calc_val1 & 0x1f;
        iRam0002fe4e = iRam0002fe4e + 1;
      }
      code_seg = 0x19a;
      loop_j = func_0x00002300(0x18ce,0,0);
      if (loop_j != 0) {
        return 0;
      }
    }
    iRam0002fe4e = 0;
    iRam0002fe4c = iRam0002fe4c + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Waypoint Profile Generator - Setup Reconnaissance profile
 *
 * Initializes waypoints 40..41 for aerial photo Reconnaissance missions.
 *
 * @address 9000:3c19 (far)
 * @return Status code (0 on success, 1 if uninitialized)
 */
// Function: waypoint_profile_setup_reconnaissance (waypoint_profile_setup_reconnaissance at 9000:3c19)

undefined2 waypoint_profile_setup_reconnaissance(void)

{
  byte temp_b;
  uint calc_val1;
  uint calc_val2;
  int loop_i;
  int loop_j;
  byte *p_cell;
  undefined2 rand_seed;
  undefined2 data_seg;
  int wp_slot_idx;
  int alt_calc;
  
  if (iRam0001ff06 == 0) {
    return 1;
  }
  rand_seed = 0x18ce;
  func_0x00018ce4();
  do {
    if (1 < iRam0002fe4c) {
      iRam0002fe4c = 0;
      for (wp_slot_idx = 0x28; wp_slot_idx < 0x2a; wp_slot_idx = wp_slot_idx + 1) {
        if (g_theater_side_mode == 0) {
          *(undefined1 *)(wp_slot_idx * 0x18 + -0x4648) = 0x1e;
        }
        else {
          *(undefined1 *)(wp_slot_idx * 0x18 + -0x4648) = 0x1f;
        }
        loop_j = wp_slot_idx * 0x18;
        *(undefined1 *)(loop_j + -0x4647) = 6;
        *(undefined2 *)(loop_j + -0x4642) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
        *(undefined2 *)(loop_j + -0x4640) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
        calc_val2 = func_0x00018ce4(rand_seed);
        *(uint *)(loop_j + -0x463e) = calc_val2 & 0x1fff;
        calc_val2 = func_0x00018ce4(0x18ce);
        *(uint *)(loop_j + -0x463c) = calc_val2 & 0x1fff;
        rand_seed = 0xb38;
        loop_i = func_0x0000d020(0x18ce,*(undefined2 *)(loop_j + -0x4642),
                                *(undefined2 *)(loop_j + -0x4640),*(uint *)(loop_j + -0x463e),
                                *(uint *)(loop_j + -0x463c));
        loop_i = loop_i + iRam0002fe4c * 0x96 + 500;
        *(int *)(loop_j + -0x4638) = loop_i >> 0xf;
        *(int *)(loop_j + -0x463a) = loop_i;
        loop_j = wp_slot_idx * 0x10;
        *(undefined2 *)(loop_j + -0x4258) = 4;
        *(undefined1 *)(loop_j + -0x4256) = 2;
        *(undefined2 *)(loop_j + -0x4254) = 6;
        *(undefined1 *)(loop_j + -0x424f) = 0xff;
        for (alt_calc = 0; alt_calc < 6; alt_calc = alt_calc + 1) {
          loop_j = wp_slot_idx * 0x100 + -0x3fb8 + alt_calc * 0x10;
          *(undefined2 *)(loop_j + 2) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80 + alt_calc * 2)
          ;
          *(undefined2 *)(loop_j + 4) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68 + alt_calc * 2)
          ;
          calc_val2 = func_0x00018ce4(rand_seed);
          *(uint *)(loop_j + 6) = calc_val2 & 0x1fff;
          rand_seed = 0x18ce;
          calc_val2 = func_0x00018ce4(0x18ce);
          *(uint *)(loop_j + 8) = calc_val2 & 0x1fff;
          *(int *)(loop_j + 10) = iRam0002fe4c * 0x96 + 500;
          *(undefined2 *)(loop_j + 0xc) = 0x72c;
          p_cell = (byte *)(loop_j + 1);
          *p_cell = *p_cell & 0xf7 | 8;
          *p_cell = *p_cell & 0x7f | 0x80;
        }
        loop_j = wp_slot_idx * 0x100;
        *(byte *)(loop_j + -0x3fb7) = *(byte *)(loop_j + -0x3fb7) & 0xfb | 4;
        *(byte *)(loop_j + -0x3f67) = *(byte *)(loop_j + -0x3f67) & 0xfd | 2;
        *(undefined1 *)(loop_j + -0x3faa) = 4;
        iRam0002fe4c = iRam0002fe4c + 1;
      }
      iRam0002fe4c = 0;
      iRam0002fe4e = 0;
      return 1;
    }
    while (iRam0002fe4e < 6) {
      calc_val2 = func_0x00018ce4(rand_seed);
      calc_val1 = func_0x00018ce4(0x18ce);
      loop_j = (calc_val1 & 0x1f) * 0x20 + (calc_val2 & 0x1f);
      temp_b = *(byte *)((int)*(undefined4 *)0xdbc + loop_j);
      if (((temp_b & 0x80) != 0) &&
         (((temp_b & 0x3f) != 0 || ((*(byte *)((int)*(undefined4 *)0xdc0 + loop_j) & 0x3f) != 0)))) {
        *(uint *)(iRam0002fe4c * 0xc + -0x4d80 + iRam0002fe4e * 2) = calc_val2 & 0x1f;
        *(uint *)(iRam0002fe4c * 0xc + -0x4d68 + iRam0002fe4e * 2) = calc_val1 & 0x1f;
        iRam0002fe4e = iRam0002fe4e + 1;
      }
      rand_seed = 0x19a;
      loop_j = func_0x00002300(0x18ce,0,0);
      if (loop_j != 0) {
        return 0;
      }
    }
    iRam0002fe4e = 0;
    iRam0002fe4c = iRam0002fe4c + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Waypoint Profile Generator - Setup Reconnaissance profile (near)
 *
 * Near-callable entry for waypoint_profile_setup_reconnaissance.
 *
 * @address 9000:3c1a (near)
 * @return Status code (0 on success, 1 if uninitialized)
 */
// Function: waypoint_profile_setup_reconnaissance_near (waypoint_profile_setup_reconnaissance_near at 9000:3c1a)

undefined2 waypoint_profile_setup_reconnaissance_near(void)

{
  byte temp_b;
  uint calc_val1;
  uint calc_val2;
  int loop_i;
  int loop_j;
  byte *p_cell;
  undefined2 rand_seed;
  undefined2 data_seg;
  int wp_slot_idx;
  int alt_calc;
  
  if (iRam0001ff06 == 0) {
    return 1;
  }
  rand_seed = 0x18ce;
  func_0x00018ce4();
  do {
    if (1 < iRam0002fe4c) {
      iRam0002fe4c = 0;
      for (wp_slot_idx = 0x28; wp_slot_idx < 0x2a; wp_slot_idx = wp_slot_idx + 1) {
        if (g_theater_side_mode == 0) {
          *(undefined1 *)(wp_slot_idx * 0x18 + -0x4648) = 0x1e;
        }
        else {
          *(undefined1 *)(wp_slot_idx * 0x18 + -0x4648) = 0x1f;
        }
        loop_j = wp_slot_idx * 0x18;
        *(undefined1 *)(loop_j + -0x4647) = 6;
        *(undefined2 *)(loop_j + -0x4642) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
        *(undefined2 *)(loop_j + -0x4640) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
        calc_val2 = func_0x00018ce4(rand_seed);
        *(uint *)(loop_j + -0x463e) = calc_val2 & 0x1fff;
        calc_val2 = func_0x00018ce4(0x18ce);
        *(uint *)(loop_j + -0x463c) = calc_val2 & 0x1fff;
        rand_seed = 0xb38;
        loop_i = func_0x0000d020(0x18ce,*(undefined2 *)(loop_j + -0x4642),
                                *(undefined2 *)(loop_j + -0x4640),*(uint *)(loop_j + -0x463e),
                                *(uint *)(loop_j + -0x463c));
        loop_i = loop_i + iRam0002fe4c * 0x96 + 500;
        *(int *)(loop_j + -0x4638) = loop_i >> 0xf;
        *(int *)(loop_j + -0x463a) = loop_i;
        loop_j = wp_slot_idx * 0x10;
        *(undefined2 *)(loop_j + -0x4258) = 4;
        *(undefined1 *)(loop_j + -0x4256) = 2;
        *(undefined2 *)(loop_j + -0x4254) = 6;
        *(undefined1 *)(loop_j + -0x424f) = 0xff;
        for (alt_calc = 0; alt_calc < 6; alt_calc = alt_calc + 1) {
          loop_j = wp_slot_idx * 0x100 + -0x3fb8 + alt_calc * 0x10;
          *(undefined2 *)(loop_j + 2) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80 + alt_calc * 2)
          ;
          *(undefined2 *)(loop_j + 4) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68 + alt_calc * 2)
          ;
          calc_val2 = func_0x00018ce4(rand_seed);
          *(uint *)(loop_j + 6) = calc_val2 & 0x1fff;
          rand_seed = 0x18ce;
          calc_val2 = func_0x00018ce4(0x18ce);
          *(uint *)(loop_j + 8) = calc_val2 & 0x1fff;
          *(int *)(loop_j + 10) = iRam0002fe4c * 0x96 + 500;
          *(undefined2 *)(loop_j + 0xc) = 0x72c;
          p_cell = (byte *)(loop_j + 1);
          *p_cell = *p_cell & 0xf7 | 8;
          *p_cell = *p_cell & 0x7f | 0x80;
        }
        loop_j = wp_slot_idx * 0x100;
        *(byte *)(loop_j + -0x3fb7) = *(byte *)(loop_j + -0x3fb7) & 0xfb | 4;
        *(byte *)(loop_j + -0x3f67) = *(byte *)(loop_j + -0x3f67) & 0xfd | 2;
        *(undefined1 *)(loop_j + -0x3faa) = 4;
        iRam0002fe4c = iRam0002fe4c + 1;
      }
      iRam0002fe4c = 0;
      iRam0002fe4e = 0;
      return 1;
    }
    while (iRam0002fe4e < 6) {
      calc_val2 = func_0x00018ce4(rand_seed);
      calc_val1 = func_0x00018ce4(0x18ce);
      loop_j = (calc_val1 & 0x1f) * 0x20 + (calc_val2 & 0x1f);
      temp_b = *(byte *)((int)*(undefined4 *)0xdbc + loop_j);
      if (((temp_b & 0x80) != 0) &&
         (((temp_b & 0x3f) != 0 || ((*(byte *)((int)*(undefined4 *)0xdc0 + loop_j) & 0x3f) != 0)))) {
        *(uint *)(iRam0002fe4c * 0xc + -0x4d80 + iRam0002fe4e * 2) = calc_val2 & 0x1f;
        *(uint *)(iRam0002fe4c * 0xc + -0x4d68 + iRam0002fe4e * 2) = calc_val1 & 0x1f;
        iRam0002fe4e = iRam0002fe4e + 1;
      }
      rand_seed = 0x19a;
      loop_j = func_0x00002300(0x18ce,0,0);
      if (loop_j != 0) {
        return 0;
      }
    }
    iRam0002fe4e = 0;
    iRam0002fe4c = iRam0002fe4c + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Waypoint Profile Generator - Setup Airfield Strike profile
 *
 * Initializes waypoints 38..39 for Offensive Counter-Air (OCA) airfield strikes.
 *
 * @address 9000:3ff2 (far)
 * @return Status code (0 on success, 1 if uninitialized)
 */
// Function: waypoint_profile_setup_airfield_strike (waypoint_profile_setup_airfield_strike at 9000:3ff2)

undefined2 waypoint_profile_setup_airfield_strike(void)

{
  uint calc_val1;
  uint calc_val2;
  int loop_i;
  int loop_j;
  byte *p_cell;
  undefined2 code_seg;
  undefined2 data_seg;
  int wp_slot_idx;
  int alt_calc;
  
  if (iRam0001ff06 == 0) {
    return 1;
  }
  do {
    if (1 < iRam0002fe4c) {
      iRam0002fe4c = 0;
      for (wp_slot_idx = 0x26; wp_slot_idx < 0x28; wp_slot_idx = wp_slot_idx + 1) {
        if (g_theater_side_mode == 0) {
          *(undefined1 *)(wp_slot_idx * 0x18 + -0x4648) = 5;
        }
        else {
          *(undefined1 *)(wp_slot_idx * 0x18 + -0x4648) = 10;
        }
        loop_j = wp_slot_idx * 0x18;
        *(undefined1 *)(loop_j + -0x4647) = 6;
        *(undefined2 *)(loop_j + -0x4642) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
        *(undefined2 *)(loop_j + -0x4640) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
        calc_val2 = func_0x00018ce4(code_seg);
        *(uint *)(loop_j + -0x463e) = calc_val2 & 0x1fff;
        calc_val2 = func_0x00018ce4(0x18ce);
        *(uint *)(loop_j + -0x463c) = calc_val2 & 0x1fff;
        code_seg = 0xb38;
        loop_i = func_0x0000d020(0x18ce,*(undefined2 *)(loop_j + -0x4642),
                                *(undefined2 *)(loop_j + -0x4640),*(uint *)(loop_j + -0x463e),
                                *(uint *)(loop_j + -0x463c));
        loop_i = loop_i + iRam0002fe4c * 100 + 200;
        *(int *)(loop_j + -0x4638) = loop_i >> 0xf;
        *(int *)(loop_j + -0x463a) = loop_i;
        loop_j = wp_slot_idx * 0x10;
        *(undefined2 *)(loop_j + -0x4258) = 4;
        *(undefined1 *)(loop_j + -0x4256) = 2;
        *(undefined2 *)(loop_j + -0x4254) = 2;
        *(undefined1 *)(loop_j + -0x424f) = 0xff;
        for (alt_calc = 0; alt_calc < 6; alt_calc = alt_calc + 1) {
          loop_j = wp_slot_idx * 0x100 + -0x3fb8 + alt_calc * 0x10;
          *(undefined2 *)(loop_j + 2) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80 + alt_calc * 2)
          ;
          *(undefined2 *)(loop_j + 4) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68 + alt_calc * 2)
          ;
          calc_val2 = func_0x00018ce4(code_seg);
          *(uint *)(loop_j + 6) = calc_val2 & 0x1fff;
          code_seg = 0x18ce;
          calc_val2 = func_0x00018ce4(0x18ce);
          *(uint *)(loop_j + 8) = calc_val2 & 0x1fff;
          *(int *)(loop_j + 10) = iRam0002fe4c * 100 + 200;
          *(undefined2 *)(loop_j + 0xc) = 0x9c4;
          p_cell = (byte *)(loop_j + 1);
          *p_cell = *p_cell & 0xf7 | 8;
          *p_cell = *p_cell & 0x7f | 0x80;
        }
        loop_j = wp_slot_idx * 0x100;
        *(byte *)(loop_j + -0x3fb7) = *(byte *)(loop_j + -0x3fb7) & 0xfb | 4;
        *(byte *)(loop_j + -0x3f67) = *(byte *)(loop_j + -0x3f67) & 0xfd | 2;
        *(undefined1 *)(loop_j + -0x3faa) = 4;
        iRam0002fe4c = iRam0002fe4c + 1;
      }
      iRam0002fe4c = 0;
      iRam0002fe4e = 0;
      return 1;
    }
    while (iRam0002fe4e < 6) {
      calc_val2 = func_0x00018ce4(code_seg);
      calc_val2 = calc_val2 & 0x1f;
      calc_val1 = func_0x00018ce4(0x18ce);
      loop_j = (calc_val1 & 0x1f) * 0x20;
      if (((*(byte *)((int)*(undefined4 *)0xdbc + loop_j + calc_val2) & 0x80) == 0) &&
         (*(char *)(loop_j + -0x47c8 + calc_val2) == '\x01')) {
        *(uint *)(iRam0002fe4c * 0xc + -0x4d80 + iRam0002fe4e * 2) = calc_val2;
        *(uint *)(iRam0002fe4c * 0xc + -0x4d68 + iRam0002fe4e * 2) = calc_val1 & 0x1f;
        iRam0002fe4e = iRam0002fe4e + 1;
      }
      code_seg = 0x19a;
      loop_j = func_0x00002300(0x18ce,0,0);
      if (loop_j != 0) {
        return 0;
      }
    }
    iRam0002fe4e = 0;
    iRam0002fe4c = iRam0002fe4c + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Waypoint Profile Generator - Setup Airfield Strike profile (near)
 *
 * Near-callable entry for waypoint_profile_setup_airfield_strike.
 *
 * @address 9000:3ff3 (near)
 * @return Status code (0 on success, 1 if uninitialized)
 */
// Function: waypoint_profile_setup_airfield_strike_near (waypoint_profile_setup_airfield_strike_near at 9000:3ff3)

undefined2 waypoint_profile_setup_airfield_strike_near(void)

{
  uint calc_val1;
  uint calc_val2;
  int loop_i;
  int loop_j;
  byte *p_cell;
  undefined2 code_seg;
  undefined2 data_seg;
  int wp_slot_idx;
  int alt_calc;
  
  if (iRam0001ff06 == 0) {
    return 1;
  }
  do {
    if (1 < iRam0002fe4c) {
      iRam0002fe4c = 0;
      for (wp_slot_idx = 0x26; wp_slot_idx < 0x28; wp_slot_idx = wp_slot_idx + 1) {
        if (g_theater_side_mode == 0) {
          *(undefined1 *)(wp_slot_idx * 0x18 + -0x4648) = 5;
        }
        else {
          *(undefined1 *)(wp_slot_idx * 0x18 + -0x4648) = 10;
        }
        loop_j = wp_slot_idx * 0x18;
        *(undefined1 *)(loop_j + -0x4647) = 6;
        *(undefined2 *)(loop_j + -0x4642) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
        *(undefined2 *)(loop_j + -0x4640) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
        calc_val2 = func_0x00018ce4(code_seg);
        *(uint *)(loop_j + -0x463e) = calc_val2 & 0x1fff;
        calc_val2 = func_0x00018ce4(0x18ce);
        *(uint *)(loop_j + -0x463c) = calc_val2 & 0x1fff;
        code_seg = 0xb38;
        loop_i = func_0x0000d020(0x18ce,*(undefined2 *)(loop_j + -0x4642),
                                *(undefined2 *)(loop_j + -0x4640),*(uint *)(loop_j + -0x463e),
                                *(uint *)(loop_j + -0x463c));
        loop_i = loop_i + iRam0002fe4c * 100 + 200;
        *(int *)(loop_j + -0x4638) = loop_i >> 0xf;
        *(int *)(loop_j + -0x463a) = loop_i;
        loop_j = wp_slot_idx * 0x10;
        *(undefined2 *)(loop_j + -0x4258) = 4;
        *(undefined1 *)(loop_j + -0x4256) = 2;
        *(undefined2 *)(loop_j + -0x4254) = 2;
        *(undefined1 *)(loop_j + -0x424f) = 0xff;
        for (alt_calc = 0; alt_calc < 6; alt_calc = alt_calc + 1) {
          loop_j = wp_slot_idx * 0x100 + -0x3fb8 + alt_calc * 0x10;
          *(undefined2 *)(loop_j + 2) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80 + alt_calc * 2)
          ;
          *(undefined2 *)(loop_j + 4) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68 + alt_calc * 2)
          ;
          calc_val2 = func_0x00018ce4(code_seg);
          *(uint *)(loop_j + 6) = calc_val2 & 0x1fff;
          code_seg = 0x18ce;
          calc_val2 = func_0x00018ce4(0x18ce);
          *(uint *)(loop_j + 8) = calc_val2 & 0x1fff;
          *(int *)(loop_j + 10) = iRam0002fe4c * 100 + 200;
          *(undefined2 *)(loop_j + 0xc) = 0x9c4;
          p_cell = (byte *)(loop_j + 1);
          *p_cell = *p_cell & 0xf7 | 8;
          *p_cell = *p_cell & 0x7f | 0x80;
        }
        loop_j = wp_slot_idx * 0x100;
        *(byte *)(loop_j + -0x3fb7) = *(byte *)(loop_j + -0x3fb7) & 0xfb | 4;
        *(byte *)(loop_j + -0x3f67) = *(byte *)(loop_j + -0x3f67) & 0xfd | 2;
        *(undefined1 *)(loop_j + -0x3faa) = 4;
        iRam0002fe4c = iRam0002fe4c + 1;
      }
      iRam0002fe4c = 0;
      iRam0002fe4e = 0;
      return 1;
    }
    while (iRam0002fe4e < 6) {
      calc_val2 = func_0x00018ce4(code_seg);
      calc_val2 = calc_val2 & 0x1f;
      calc_val1 = func_0x00018ce4(0x18ce);
      loop_j = (calc_val1 & 0x1f) * 0x20;
      if (((*(byte *)((int)*(undefined4 *)0xdbc + loop_j + calc_val2) & 0x80) == 0) &&
         (*(char *)(loop_j + -0x47c8 + calc_val2) == '\x01')) {
        *(uint *)(iRam0002fe4c * 0xc + -0x4d80 + iRam0002fe4e * 2) = calc_val2;
        *(uint *)(iRam0002fe4c * 0xc + -0x4d68 + iRam0002fe4e * 2) = calc_val1 & 0x1f;
        iRam0002fe4e = iRam0002fe4e + 1;
      }
      code_seg = 0x19a;
      loop_j = func_0x00002300(0x18ce,0,0);
      if (loop_j != 0) {
        return 0;
      }
    }
    iRam0002fe4e = 0;
    iRam0002fe4c = iRam0002fe4c + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Waypoint Profile Generator - Setup Close Air Support profile
 *
 * Initializes waypoints 19..20 for Close Air Support (CAS) front-line attack missions.
 *
 * @address 9000:43cc (far)
 * @return Status code (0 on success, 1 if uninitialized)
 */
// Function: waypoint_profile_setup_close_air_support (waypoint_profile_setup_close_air_support at 9000:43cc)

undefined2 waypoint_profile_setup_close_air_support(void)

{
  byte temp_b;
  uint calc_val1;
  uint calc_val2;
  int loop_i;
  int loop_j;
  byte *p_cell;
  undefined2 code_seg;
  undefined2 data_seg;
  int wp_slot_idx;
  int alt_calc;
  
  if (iRam0001ff06 == 0) {
    return 1;
  }
  do {
    if (1 < iRam0002fe4c) {
      iRam0002fe4c = 0;
      for (wp_slot_idx = 0x13; wp_slot_idx < 0x15; wp_slot_idx = wp_slot_idx + 1) {
        if (g_theater_side_mode == 0) {
          *(undefined1 *)(wp_slot_idx * 0x18 + -0x4648) = 0xd;
        }
        else {
          *(undefined1 *)(wp_slot_idx * 0x18 + -0x4648) = 6;
        }
        loop_j = wp_slot_idx * 0x18;
        *(undefined1 *)(loop_j + -0x4647) = 6;
        *(undefined2 *)(loop_j + -0x4642) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
        *(undefined2 *)(loop_j + -0x4640) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
        calc_val2 = func_0x00018ce4(code_seg);
        *(uint *)(loop_j + -0x463e) = calc_val2 & 0x1fff;
        calc_val2 = func_0x00018ce4(0x18ce);
        *(uint *)(loop_j + -0x463c) = calc_val2 & 0x1fff;
        code_seg = 0xb38;
        loop_i = func_0x0000d020(0x18ce,*(undefined2 *)(loop_j + -0x4642),
                                *(undefined2 *)(loop_j + -0x4640),*(uint *)(loop_j + -0x463e),
                                *(uint *)(loop_j + -0x463c));
        loop_i = loop_i + iRam0002fe4c * 100 + 200;
        *(int *)(loop_j + -0x4638) = loop_i >> 0xf;
        *(int *)(loop_j + -0x463a) = loop_i;
        loop_j = wp_slot_idx * 0x10;
        *(undefined2 *)(loop_j + -0x4258) = 4;
        *(undefined1 *)(loop_j + -0x4256) = 1;
        *(undefined2 *)(loop_j + -0x4254) = 4;
        *(undefined1 *)(loop_j + -0x424f) = 0xff;
        for (alt_calc = 0; alt_calc < 6; alt_calc = alt_calc + 1) {
          loop_j = wp_slot_idx * 0x100 + -0x3fb8 + alt_calc * 0x10;
          *(undefined2 *)(loop_j + 2) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80 + alt_calc * 2)
          ;
          *(undefined2 *)(loop_j + 4) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68 + alt_calc * 2)
          ;
          calc_val2 = func_0x00018ce4(code_seg);
          *(uint *)(loop_j + 6) = calc_val2 & 0x1fff;
          code_seg = 0x18ce;
          calc_val2 = func_0x00018ce4(0x18ce);
          *(uint *)(loop_j + 8) = calc_val2 & 0x1fff;
          *(int *)(loop_j + 10) = iRam0002fe4c * 100 + 200;
          *(undefined2 *)(loop_j + 0xc) = 0x72c;
          p_cell = (byte *)(loop_j + 1);
          *p_cell = *p_cell & 0xf7 | 8;
          *p_cell = *p_cell & 0x7f | 0x80;
        }
        loop_j = wp_slot_idx * 0x100;
        *(byte *)(loop_j + -0x3fb7) = *(byte *)(loop_j + -0x3fb7) & 0xfb | 4;
        *(byte *)(loop_j + -0x3f67) = *(byte *)(loop_j + -0x3f67) & 0xfd | 2;
        *(undefined1 *)(loop_j + -0x3faa) = 4;
        iRam0002fe4c = iRam0002fe4c + 1;
      }
      iRam0002fe4c = 0;
      iRam0002fe4e = 0;
      return 1;
    }
    while (iRam0002fe4e < 6) {
      calc_val2 = func_0x00018ce4(code_seg);
      calc_val1 = func_0x00018ce4(0x18ce);
      loop_j = (calc_val1 & 0x1f) * 0x20 + (calc_val2 & 0x1f);
      temp_b = *(byte *)((int)*(undefined4 *)0xdbc + loop_j);
      if (((temp_b & 0x80) == 0) &&
         (((temp_b & 0x3f) != 0 || ((*(byte *)((int)*(undefined4 *)0xdc0 + loop_j) & 0x3f) != 0)))) {
        *(uint *)(iRam0002fe4c * 0xc + -0x4d80 + iRam0002fe4e * 2) = calc_val2 & 0x1f;
        *(uint *)(iRam0002fe4c * 0xc + -0x4d68 + iRam0002fe4e * 2) = calc_val1 & 0x1f;
        iRam0002fe4e = iRam0002fe4e + 1;
      }
      code_seg = 0x19a;
      loop_j = func_0x00002300(0x18ce,0,0);
      if (loop_j != 0) {
        return 0;
      }
    }
    iRam0002fe4e = 0;
    iRam0002fe4c = iRam0002fe4c + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Waypoint Profile Generator - Setup Close Air Support profile (near)
 *
 * Near-callable entry for waypoint_profile_setup_close_air_support.
 *
 * @address 9000:43cd (near)
 * @return Status code (0 on success, 1 if uninitialized)
 */
// Function: waypoint_profile_setup_close_air_support_near (waypoint_profile_setup_close_air_support_near at 9000:43cd)

undefined2 waypoint_profile_setup_close_air_support_near(void)

{
  byte temp_b;
  uint calc_val1;
  uint calc_val2;
  int loop_i;
  int loop_j;
  byte *p_cell;
  undefined2 code_seg;
  undefined2 data_seg;
  int wp_slot_idx;
  int alt_calc;
  
  if (iRam0001ff06 == 0) {
    return 1;
  }
  do {
    if (1 < iRam0002fe4c) {
      iRam0002fe4c = 0;
      for (wp_slot_idx = 0x13; wp_slot_idx < 0x15; wp_slot_idx = wp_slot_idx + 1) {
        if (g_theater_side_mode == 0) {
          *(undefined1 *)(wp_slot_idx * 0x18 + -0x4648) = 0xd;
        }
        else {
          *(undefined1 *)(wp_slot_idx * 0x18 + -0x4648) = 6;
        }
        loop_j = wp_slot_idx * 0x18;
        *(undefined1 *)(loop_j + -0x4647) = 6;
        *(undefined2 *)(loop_j + -0x4642) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
        *(undefined2 *)(loop_j + -0x4640) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
        calc_val2 = func_0x00018ce4(code_seg);
        *(uint *)(loop_j + -0x463e) = calc_val2 & 0x1fff;
        calc_val2 = func_0x00018ce4(0x18ce);
        *(uint *)(loop_j + -0x463c) = calc_val2 & 0x1fff;
        code_seg = 0xb38;
        loop_i = func_0x0000d020(0x18ce,*(undefined2 *)(loop_j + -0x4642),
                                *(undefined2 *)(loop_j + -0x4640),*(uint *)(loop_j + -0x463e),
                                *(uint *)(loop_j + -0x463c));
        loop_i = loop_i + iRam0002fe4c * 100 + 200;
        *(int *)(loop_j + -0x4638) = loop_i >> 0xf;
        *(int *)(loop_j + -0x463a) = loop_i;
        loop_j = wp_slot_idx * 0x10;
        *(undefined2 *)(loop_j + -0x4258) = 4;
        *(undefined1 *)(loop_j + -0x4256) = 1;
        *(undefined2 *)(loop_j + -0x4254) = 4;
        *(undefined1 *)(loop_j + -0x424f) = 0xff;
        for (alt_calc = 0; alt_calc < 6; alt_calc = alt_calc + 1) {
          loop_j = wp_slot_idx * 0x100 + -0x3fb8 + alt_calc * 0x10;
          *(undefined2 *)(loop_j + 2) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80 + alt_calc * 2)
          ;
          *(undefined2 *)(loop_j + 4) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68 + alt_calc * 2)
          ;
          calc_val2 = func_0x00018ce4(code_seg);
          *(uint *)(loop_j + 6) = calc_val2 & 0x1fff;
          code_seg = 0x18ce;
          calc_val2 = func_0x00018ce4(0x18ce);
          *(uint *)(loop_j + 8) = calc_val2 & 0x1fff;
          *(int *)(loop_j + 10) = iRam0002fe4c * 100 + 200;
          *(undefined2 *)(loop_j + 0xc) = 0x72c;
          p_cell = (byte *)(loop_j + 1);
          *p_cell = *p_cell & 0xf7 | 8;
          *p_cell = *p_cell & 0x7f | 0x80;
        }
        loop_j = wp_slot_idx * 0x100;
        *(byte *)(loop_j + -0x3fb7) = *(byte *)(loop_j + -0x3fb7) & 0xfb | 4;
        *(byte *)(loop_j + -0x3f67) = *(byte *)(loop_j + -0x3f67) & 0xfd | 2;
        *(undefined1 *)(loop_j + -0x3faa) = 4;
        iRam0002fe4c = iRam0002fe4c + 1;
      }
      iRam0002fe4c = 0;
      iRam0002fe4e = 0;
      return 1;
    }
    while (iRam0002fe4e < 6) {
      calc_val2 = func_0x00018ce4(code_seg);
      calc_val1 = func_0x00018ce4(0x18ce);
      loop_j = (calc_val1 & 0x1f) * 0x20 + (calc_val2 & 0x1f);
      temp_b = *(byte *)((int)*(undefined4 *)0xdbc + loop_j);
      if (((temp_b & 0x80) == 0) &&
         (((temp_b & 0x3f) != 0 || ((*(byte *)((int)*(undefined4 *)0xdc0 + loop_j) & 0x3f) != 0)))) {
        *(uint *)(iRam0002fe4c * 0xc + -0x4d80 + iRam0002fe4e * 2) = calc_val2 & 0x1f;
        *(uint *)(iRam0002fe4c * 0xc + -0x4d68 + iRam0002fe4e * 2) = calc_val1 & 0x1f;
        iRam0002fe4e = iRam0002fe4e + 1;
      }
      code_seg = 0x19a;
      loop_j = func_0x00002300(0x18ce,0,0);
      if (loop_j != 0) {
        return 0;
      }
    }
    iRam0002fe4e = 0;
    iRam0002fe4c = iRam0002fe4c + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Waypoint Profile Generator - Generate friendly airspace flight route
 *
 * Selects coordinates and creates waypoint route constrained to friendly territory.
 *
 * @address 9000:47a0 (far)
 * @return 1 on success, 0 on retry/timeout
 */
// Function: waypoint_profile_generate_friendly_waypoints (waypoint_profile_generate_friendly_waypoints at 9000:47a0)

undefined2 waypoint_profile_generate_friendly_waypoints(void)

{
  uint coord_x;
  uint coord_y;
  int grid_row_offset;
  uint target_x;
  uint target_y;
  undefined2 code_seg;
  undefined2 rand_seed;
  undefined2 data_seg;
  
  if (iRam0001ff06 == 0) {
    return 1;
  }
  while( true ) {
    coord_x = func_0x00018ce4(code_seg);
    coord_x = coord_x & 0x1f;
    rand_seed = 0x18ce;
    coord_y = func_0x00018ce4(0x18ce);
    grid_row_offset = (coord_y & 0x1f) * 0x20;
    if (((*(byte *)((int)*(undefined4 *)0xdbc + grid_row_offset + coord_x) & 0x80) == 0) &&
       ('\x04' < *(char *)(grid_row_offset + -0x47c8 + coord_x))) break;
    code_seg = 0x19a;
    grid_row_offset = func_0x00002300(0x18ce,500,0);
    if (grid_row_offset != 0) {
      return 0;
    }
  }
  while( true ) {
    target_x = func_0x00018ce4(rand_seed);
    target_x = target_x & 0x1f;
    target_y = func_0x00018ce4(0x18ce);
    grid_row_offset = (target_y & 0x1f) * 0x20;
    if (((*(byte *)((int)*(undefined4 *)0xdbc + grid_row_offset + target_x) & 0x80) == 0) &&
       ('\x04' < *(char *)(grid_row_offset + -0x47c8 + target_x))) break;
    rand_seed = 0x19a;
    grid_row_offset = func_0x00002300(0x18ce,500,0);
    if (grid_row_offset != 0) {
      return 0;
    }
  }
  if (g_theater_side_mode == 0) {
    uRam000306d8 = 0xb;
  }
  else {
    uRam000306d8 = 4;
  }
  uRam000306d9 = 6;
  uRam000306de = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
  uRam000306e0 = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
  uRam000306e2 = func_0x00018ce4(0x18ce);
  uRam000306e2 = uRam000306e2 & 0x1fff;
  uRam000306e4 = func_0x00018ce4(0x18ce);
  uRam000306e4 = uRam000306e4 & 0x1fff;
  uRam000306e6 = 7000;
  uRam000306e8 = 0;
  uRam00030a58 = 2;
  uRam00030a5a = 1;
  uRam00030a5c = 0x18;
  uRam00030a61 = 0xff;
  uRam00031a1a = coord_x;
  uRam00031a1c = coord_y & 0x1f;
  uRam00031a1e = func_0x00018ce4(0x18ce);
  uRam00031a1e = uRam00031a1e & 0x1fff;
  uRam00031a20 = func_0x00018ce4(0x18ce);
  uRam00031a20 = uRam00031a20 & 0x1fff;
  uRam00031a22 = 8000;
  uRam00031a24 = 3000;
  bRam00031b19 = bRam00031b19 & 0xfe | 1;
  bRam00031a19 = bRam00031a19 & 0x7f | 0x80;
  uRam00031a2a = target_x;
  uRam00031a2c = target_y & 0x1f;
  uRam00031a2e = func_0x00018ce4(0x18ce);
  uRam00031a2e = uRam00031a2e & 0x1fff;
  rand_seed = 0x18ce;
  uRam00031a30 = func_0x00018ce4(0x18ce);
  uRam00031a30 = uRam00031a30 & 0x1fff;
  uRam00031a32 = 7000;
  uRam00031a34 = 3000;
  bRam00031b19 = bRam00031b19 & 0xfe | 1;
  bRam00031a29 = bRam00031a29 & 0x7f | 0x80;
  while( true ) {
    coord_x = func_0x00018ce4(rand_seed);
    coord_x = coord_x & 0x1f;
    rand_seed = 0x18ce;
    coord_y = func_0x00018ce4(0x18ce);
    grid_row_offset = (coord_y & 0x1f) * 0x20;
    if (((*(byte *)((int)*(undefined4 *)0xdbc + grid_row_offset + coord_x) & 0x80) == 0) &&
       ('\x04' < *(char *)(grid_row_offset + -0x47c8 + coord_x))) break;
    rand_seed = 0x19a;
    grid_row_offset = func_0x00002300(0x18ce,500,0);
    if (grid_row_offset != 0) {
      return 0;
    }
  }
  while( true ) {
    target_x = func_0x00018ce4(rand_seed);
    target_x = target_x & 0x1f;
    target_y = func_0x00018ce4(0x18ce);
    grid_row_offset = (target_y & 0x1f) * 0x20;
    if (((*(byte *)((int)*(undefined4 *)0xdbc + grid_row_offset + target_x) & 0x80) == 0) &&
       ('\x04' < *(char *)(grid_row_offset + -0x47c8 + target_x))) break;
    rand_seed = 0x19a;
    grid_row_offset = func_0x00002300(0x18ce,500,0);
    if (grid_row_offset != 0) {
      return 0;
    }
  }
  if (g_theater_side_mode == 0) {
    uRam000306f0 = 0xb;
  }
  else {
    uRam000306f0 = 4;
  }
  uRam000306f1 = 6;
  uRam000306f6 = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
  uRam000306f8 = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
  uRam000306fa = func_0x00018ce4(0x18ce);
  uRam000306fa = uRam000306fa & 0x1fff;
  uRam000306fc = func_0x00018ce4(0x18ce);
  uRam000306fc = uRam000306fc & 0x1fff;
  uRam000306fe = 8000;
  uRam00030700 = 0;
  uRam00030a68 = 2;
  uRam00030a6a = 1;
  uRam00030a6c = 0x18;
  uRam00030a71 = 0xff;
  uRam00031b1a = coord_x;
  uRam00031b1c = coord_y & 0x1f;
  uRam00031b1e = func_0x00018ce4(0x18ce);
  uRam00031b1e = uRam00031b1e & 0x1fff;
  uRam00031b20 = func_0x00018ce4(0x18ce);
  uRam00031b20 = uRam00031b20 & 0x1fff;
  uRam00031b22 = 8000;
  uRam00031b24 = 3000;
  bRam00031b19 = bRam00031b19 & 0x7e | 0x81;
  uRam00031b2a = target_x;
  uRam00031b2c = target_y & 0x1f;
  uRam00031b2e = func_0x00018ce4(0x18ce);
  uRam00031b2e = uRam00031b2e & 0x1fff;
  coord_x = func_0x00018ce4(0x18ce);
  uRam00031b30 = coord_x & 0x1fff;
  uRam00031b32 = 7000;
  uRam00031b34 = 3000;
  bRam00031b19 = bRam00031b19 & 0xfe | 1;
  bRam00031b29 = bRam00031b29 & 0x7f | 0x80;
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Waypoint Profile Generator - Generate friendly airspace flight route (near)
 *
 * Near-callable entry for waypoint_profile_generate_friendly_waypoints.
 *
 * @address 9000:47a1 (near)
 * @return 1 on success, 0 on retry/timeout
 */
// Function: waypoint_profile_generate_friendly_waypoints_near (waypoint_profile_generate_friendly_waypoints_near at 9000:47a1)

undefined2 waypoint_profile_generate_friendly_waypoints_near(void)

{
  uint coord_x;
  uint coord_y;
  int grid_row_offset;
  uint target_x;
  uint target_y;
  undefined2 code_seg;
  undefined2 rand_seed;
  undefined2 data_seg;
  
  if (iRam0001ff06 == 0) {
    return 1;
  }
  while( true ) {
    coord_x = func_0x00018ce4(code_seg);
    coord_x = coord_x & 0x1f;
    rand_seed = 0x18ce;
    coord_y = func_0x00018ce4(0x18ce);
    grid_row_offset = (coord_y & 0x1f) * 0x20;
    if (((*(byte *)((int)*(undefined4 *)0xdbc + grid_row_offset + coord_x) & 0x80) == 0) &&
       ('\x04' < *(char *)(grid_row_offset + -0x47c8 + coord_x))) break;
    code_seg = 0x19a;
    grid_row_offset = func_0x00002300(0x18ce,500,0);
    if (grid_row_offset != 0) {
      return 0;
    }
  }
  while( true ) {
    target_x = func_0x00018ce4(rand_seed);
    target_x = target_x & 0x1f;
    target_y = func_0x00018ce4(0x18ce);
    grid_row_offset = (target_y & 0x1f) * 0x20;
    if (((*(byte *)((int)*(undefined4 *)0xdbc + grid_row_offset + target_x) & 0x80) == 0) &&
       ('\x04' < *(char *)(grid_row_offset + -0x47c8 + target_x))) break;
    rand_seed = 0x19a;
    grid_row_offset = func_0x00002300(0x18ce,500,0);
    if (grid_row_offset != 0) {
      return 0;
    }
  }
  if (g_theater_side_mode == 0) {
    uRam000306d8 = 0xb;
  }
  else {
    uRam000306d8 = 4;
  }
  uRam000306d9 = 6;
  uRam000306de = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
  uRam000306e0 = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
  uRam000306e2 = func_0x00018ce4(0x18ce);
  uRam000306e2 = uRam000306e2 & 0x1fff;
  uRam000306e4 = func_0x00018ce4(0x18ce);
  uRam000306e4 = uRam000306e4 & 0x1fff;
  uRam000306e6 = 7000;
  uRam000306e8 = 0;
  uRam00030a58 = 2;
  uRam00030a5a = 1;
  uRam00030a5c = 0x18;
  uRam00030a61 = 0xff;
  uRam00031a1a = coord_x;
  uRam00031a1c = coord_y & 0x1f;
  uRam00031a1e = func_0x00018ce4(0x18ce);
  uRam00031a1e = uRam00031a1e & 0x1fff;
  uRam00031a20 = func_0x00018ce4(0x18ce);
  uRam00031a20 = uRam00031a20 & 0x1fff;
  uRam00031a22 = 8000;
  uRam00031a24 = 3000;
  bRam00031b19 = bRam00031b19 & 0xfe | 1;
  bRam00031a19 = bRam00031a19 & 0x7f | 0x80;
  uRam00031a2a = target_x;
  uRam00031a2c = target_y & 0x1f;
  uRam00031a2e = func_0x00018ce4(0x18ce);
  uRam00031a2e = uRam00031a2e & 0x1fff;
  rand_seed = 0x18ce;
  uRam00031a30 = func_0x00018ce4(0x18ce);
  uRam00031a30 = uRam00031a30 & 0x1fff;
  uRam00031a32 = 7000;
  uRam00031a34 = 3000;
  bRam00031b19 = bRam00031b19 & 0xfe | 1;
  bRam00031a29 = bRam00031a29 & 0x7f | 0x80;
  while( true ) {
    coord_x = func_0x00018ce4(rand_seed);
    coord_x = coord_x & 0x1f;
    rand_seed = 0x18ce;
    coord_y = func_0x00018ce4(0x18ce);
    grid_row_offset = (coord_y & 0x1f) * 0x20;
    if (((*(byte *)((int)*(undefined4 *)0xdbc + grid_row_offset + coord_x) & 0x80) == 0) &&
       ('\x04' < *(char *)(grid_row_offset + -0x47c8 + coord_x))) break;
    rand_seed = 0x19a;
    grid_row_offset = func_0x00002300(0x18ce,500,0);
    if (grid_row_offset != 0) {
      return 0;
    }
  }
  while( true ) {
    target_x = func_0x00018ce4(rand_seed);
    target_x = target_x & 0x1f;
    target_y = func_0x00018ce4(0x18ce);
    grid_row_offset = (target_y & 0x1f) * 0x20;
    if (((*(byte *)((int)*(undefined4 *)0xdbc + grid_row_offset + target_x) & 0x80) == 0) &&
       ('\x04' < *(char *)(grid_row_offset + -0x47c8 + target_x))) break;
    rand_seed = 0x19a;
    grid_row_offset = func_0x00002300(0x18ce,500,0);
    if (grid_row_offset != 0) {
      return 0;
    }
  }
  if (g_theater_side_mode == 0) {
    uRam000306f0 = 0xb;
  }
  else {
    uRam000306f0 = 4;
  }
  uRam000306f1 = 6;
  uRam000306f6 = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
  uRam000306f8 = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
  uRam000306fa = func_0x00018ce4(0x18ce);
  uRam000306fa = uRam000306fa & 0x1fff;
  uRam000306fc = func_0x00018ce4(0x18ce);
  uRam000306fc = uRam000306fc & 0x1fff;
  uRam000306fe = 8000;
  uRam00030700 = 0;
  uRam00030a68 = 2;
  uRam00030a6a = 1;
  uRam00030a6c = 0x18;
  uRam00030a71 = 0xff;
  uRam00031b1a = coord_x;
  uRam00031b1c = coord_y & 0x1f;
  uRam00031b1e = func_0x00018ce4(0x18ce);
  uRam00031b1e = uRam00031b1e & 0x1fff;
  uRam00031b20 = func_0x00018ce4(0x18ce);
  uRam00031b20 = uRam00031b20 & 0x1fff;
  uRam00031b22 = 8000;
  uRam00031b24 = 3000;
  bRam00031b19 = bRam00031b19 & 0x7e | 0x81;
  uRam00031b2a = target_x;
  uRam00031b2c = target_y & 0x1f;
  uRam00031b2e = func_0x00018ce4(0x18ce);
  uRam00031b2e = uRam00031b2e & 0x1fff;
  coord_x = func_0x00018ce4(0x18ce);
  uRam00031b30 = coord_x & 0x1fff;
  uRam00031b32 = 7000;
  uRam00031b34 = 3000;
  bRam00031b19 = bRam00031b19 & 0xfe | 1;
  bRam00031b29 = bRam00031b29 & 0x7f | 0x80;
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Waypoint Profile Generator - Generate hostile airspace strike route
 *
 * Selects target coordinates in hostile territory and generates ingress/egress waypoints.
 *
 * @address 9000:4cd8 (far)
 * @return 1 on success, 0 on retry/timeout
 */
// Function: waypoint_profile_generate_strike_waypoints (waypoint_profile_generate_strike_waypoints at 9000:4cd8)

undefined2 waypoint_profile_generate_strike_waypoints(void)

{
  uint coord_x;
  uint coord_y;
  int grid_row_offset;
  uint target_x;
  uint target_y;
  undefined2 code_seg;
  undefined2 rand_seed;
  undefined2 data_seg;
  
  if (iRam0001ff06 == 0) {
    return 1;
  }
  while( true ) {
    coord_x = func_0x00018ce4(code_seg);
    coord_x = coord_x & 0x1f;
    rand_seed = 0x18ce;
    coord_y = func_0x00018ce4(0x18ce);
    grid_row_offset = (coord_y & 0x1f) * 0x20;
    if (((*(byte *)((int)*(undefined4 *)0xdbc + grid_row_offset + coord_x) & 0x80) == 0x80) &&
       ('\x04' < *(char *)(grid_row_offset + -0x47c8 + coord_x))) break;
    code_seg = 0x19a;
    grid_row_offset = func_0x00002300(0x18ce,500,0);
    if (grid_row_offset != 0) {
      return 0;
    }
  }
  while( true ) {
    target_x = func_0x00018ce4(rand_seed);
    target_x = target_x & 0x1f;
    target_y = func_0x00018ce4(0x18ce);
    grid_row_offset = (target_y & 0x1f) * 0x20;
    if (((*(byte *)((int)*(undefined4 *)0xdbc + grid_row_offset + target_x) & 0x80) == 0x80) &&
       ('\x04' < *(char *)(grid_row_offset + -0x47c8 + target_x))) break;
    rand_seed = 0x19a;
    grid_row_offset = func_0x00002300(0x18ce,500,0);
    if (grid_row_offset != 0) {
      return 0;
    }
  }
  if (g_theater_side_mode == 0) {
    uRam000308d0 = 6;
  }
  else {
    uRam000308d0 = 0x1e;
  }
  uRam000308d1 = 6;
  uRam000308d6 = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
  uRam000308d8 = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
  uRam000308da = func_0x00018ce4(0x18ce);
  uRam000308da = uRam000308da & 0x1fff;
  uRam000308dc = func_0x00018ce4(0x18ce);
  uRam000308dc = uRam000308dc & 0x1fff;
  uRam000308de = 8000;
  uRam000308e0 = 0;
  uRam00030ba8 = 2;
  uRam00030baa = 2;
  uRam00030bac = 0x1a;
  uRam00030bb1 = 0xff;
  uRam00032f1a = coord_x;
  uRam00032f1c = coord_y & 0x1f;
  uRam00032f1e = func_0x00018ce4(0x18ce);
  uRam00032f1e = uRam00032f1e & 0x1fff;
  uRam00032f20 = func_0x00018ce4(0x18ce);
  uRam00032f20 = uRam00032f20 & 0x1fff;
  uRam00032f22 = 8000;
  uRam00032f24 = 3000;
  bRam00032f19 = bRam00032f19 & 0x7e | 0x81;
  uRam00032f2a = target_x;
  uRam00032f2c = target_y & 0x1f;
  uRam00032f2e = func_0x00018ce4(0x18ce);
  uRam00032f2e = uRam00032f2e & 0x1fff;
  rand_seed = 0x18ce;
  uRam00032f30 = func_0x00018ce4(0x18ce);
  uRam00032f30 = uRam00032f30 & 0x1fff;
  uRam00032f32 = 7000;
  uRam00032f34 = 3000;
  bRam00032f29 = bRam00032f29 & 0x7e | 0x81;
  while( true ) {
    coord_x = func_0x00018ce4(rand_seed);
    coord_x = coord_x & 0x1f;
    rand_seed = 0x18ce;
    coord_y = func_0x00018ce4(0x18ce);
    grid_row_offset = (coord_y & 0x1f) * 0x20;
    if (((*(byte *)((int)*(undefined4 *)0xdbc + grid_row_offset + coord_x) & 0x80) == 0x80) &&
       ('\x04' < *(char *)(grid_row_offset + -0x47c8 + coord_x))) break;
    rand_seed = 0x19a;
    grid_row_offset = func_0x00002300(0x18ce,500,0);
    if (grid_row_offset != 0) {
      return 0;
    }
  }
  while( true ) {
    target_x = func_0x00018ce4(rand_seed);
    target_x = target_x & 0x1f;
    target_y = func_0x00018ce4(0x18ce);
    grid_row_offset = (target_y & 0x1f) * 0x20;
    if (((*(byte *)((int)*(undefined4 *)0xdbc + grid_row_offset + target_x) & 0x80) == 0x80) &&
       ('\x04' < *(char *)(grid_row_offset + -0x47c8 + target_x))) break;
    rand_seed = 0x19a;
    grid_row_offset = func_0x00002300(0x18ce,500,0);
    if (grid_row_offset != 0) {
      return 0;
    }
  }
  if (g_theater_side_mode == 0) {
    uRam000308e8 = 6;
  }
  else {
    uRam000308e8 = 0x1e;
  }
  uRam000308e9 = 6;
  uRam000308ee = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
  uRam000308f0 = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
  uRam000308f2 = func_0x00018ce4(0x18ce);
  uRam000308f2 = uRam000308f2 & 0x1fff;
  uRam000308f4 = func_0x00018ce4(0x18ce);
  uRam000308f4 = uRam000308f4 & 0x1fff;
  uRam000308f6 = 8000;
  uRam000308f8 = 0;
  uRam00030bb8 = 2;
  uRam00030bba = 2;
  uRam00030bbc = 0x1a;
  uRam00030bc1 = 0xff;
  uRam0003301a = coord_x;
  uRam0003301c = coord_y & 0x1f;
  uRam0003301e = func_0x00018ce4(0x18ce);
  uRam0003301e = uRam0003301e & 0x1fff;
  uRam00033020 = func_0x00018ce4(0x18ce);
  uRam00033020 = uRam00033020 & 0x1fff;
  uRam00033022 = 8000;
  uRam00033024 = 3000;
  bRam00033019 = bRam00033019 & 0x7e | 0x81;
  uRam0003302a = target_x;
  uRam0003302c = target_y & 0x1f;
  uRam0003302e = func_0x00018ce4(0x18ce);
  uRam0003302e = uRam0003302e & 0x1fff;
  coord_x = func_0x00018ce4(0x18ce);
  uRam00033030 = coord_x & 0x1fff;
  uRam00033032 = 7000;
  uRam00033034 = 3000;
  bRam00033019 = bRam00033019 & 0xfe | 1;
  bRam00033029 = bRam00033029 & 0x7f | 0x80;
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Waypoint Profile Generator - Generate hostile airspace strike route (near)
 *
 * Near-callable entry for waypoint_profile_generate_strike_waypoints.
 *
 * @address 9000:4cd9 (near)
 * @return 1 on success, 0 on retry/timeout
 */
// Function: waypoint_profile_generate_strike_waypoints_near (waypoint_profile_generate_strike_waypoints_near at 9000:4cd9)

undefined2 waypoint_profile_generate_strike_waypoints_near(void)

{
  uint coord_x;
  uint coord_y;
  int grid_row_offset;
  uint target_x;
  uint target_y;
  undefined2 code_seg;
  undefined2 rand_seed;
  undefined2 data_seg;
  
  if (iRam0001ff06 == 0) {
    return 1;
  }
  while( true ) {
    coord_x = func_0x00018ce4(code_seg);
    coord_x = coord_x & 0x1f;
    rand_seed = 0x18ce;
    coord_y = func_0x00018ce4(0x18ce);
    grid_row_offset = (coord_y & 0x1f) * 0x20;
    if (((*(byte *)((int)*(undefined4 *)0xdbc + grid_row_offset + coord_x) & 0x80) == 0x80) &&
       ('\x04' < *(char *)(grid_row_offset + -0x47c8 + coord_x))) break;
    code_seg = 0x19a;
    grid_row_offset = func_0x00002300(0x18ce,500,0);
    if (grid_row_offset != 0) {
      return 0;
    }
  }
  while( true ) {
    target_x = func_0x00018ce4(rand_seed);
    target_x = target_x & 0x1f;
    target_y = func_0x00018ce4(0x18ce);
    grid_row_offset = (target_y & 0x1f) * 0x20;
    if (((*(byte *)((int)*(undefined4 *)0xdbc + grid_row_offset + target_x) & 0x80) == 0x80) &&
       ('\x04' < *(char *)(grid_row_offset + -0x47c8 + target_x))) break;
    rand_seed = 0x19a;
    grid_row_offset = func_0x00002300(0x18ce,500,0);
    if (grid_row_offset != 0) {
      return 0;
    }
  }
  if (g_theater_side_mode == 0) {
    uRam000308d0 = 6;
  }
  else {
    uRam000308d0 = 0x1e;
  }
  uRam000308d1 = 6;
  uRam000308d6 = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
  uRam000308d8 = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
  uRam000308da = func_0x00018ce4(0x18ce);
  uRam000308da = uRam000308da & 0x1fff;
  uRam000308dc = func_0x00018ce4(0x18ce);
  uRam000308dc = uRam000308dc & 0x1fff;
  uRam000308de = 8000;
  uRam000308e0 = 0;
  uRam00030ba8 = 2;
  uRam00030baa = 2;
  uRam00030bac = 0x1a;
  uRam00030bb1 = 0xff;
  uRam00032f1a = coord_x;
  uRam00032f1c = coord_y & 0x1f;
  uRam00032f1e = func_0x00018ce4(0x18ce);
  uRam00032f1e = uRam00032f1e & 0x1fff;
  uRam00032f20 = func_0x00018ce4(0x18ce);
  uRam00032f20 = uRam00032f20 & 0x1fff;
  uRam00032f22 = 8000;
  uRam00032f24 = 3000;
  bRam00032f19 = bRam00032f19 & 0x7e | 0x81;
  uRam00032f2a = target_x;
  uRam00032f2c = target_y & 0x1f;
  uRam00032f2e = func_0x00018ce4(0x18ce);
  uRam00032f2e = uRam00032f2e & 0x1fff;
  rand_seed = 0x18ce;
  uRam00032f30 = func_0x00018ce4(0x18ce);
  uRam00032f30 = uRam00032f30 & 0x1fff;
  uRam00032f32 = 7000;
  uRam00032f34 = 3000;
  bRam00032f29 = bRam00032f29 & 0x7e | 0x81;
  while( true ) {
    coord_x = func_0x00018ce4(rand_seed);
    coord_x = coord_x & 0x1f;
    rand_seed = 0x18ce;
    coord_y = func_0x00018ce4(0x18ce);
    grid_row_offset = (coord_y & 0x1f) * 0x20;
    if (((*(byte *)((int)*(undefined4 *)0xdbc + grid_row_offset + coord_x) & 0x80) == 0x80) &&
       ('\x04' < *(char *)(grid_row_offset + -0x47c8 + coord_x))) break;
    rand_seed = 0x19a;
    grid_row_offset = func_0x00002300(0x18ce,500,0);
    if (grid_row_offset != 0) {
      return 0;
    }
  }
  while( true ) {
    target_x = func_0x00018ce4(rand_seed);
    target_x = target_x & 0x1f;
    target_y = func_0x00018ce4(0x18ce);
    grid_row_offset = (target_y & 0x1f) * 0x20;
    if (((*(byte *)((int)*(undefined4 *)0xdbc + grid_row_offset + target_x) & 0x80) == 0x80) &&
       ('\x04' < *(char *)(grid_row_offset + -0x47c8 + target_x))) break;
    rand_seed = 0x19a;
    grid_row_offset = func_0x00002300(0x18ce,500,0);
    if (grid_row_offset != 0) {
      return 0;
    }
  }
  if (g_theater_side_mode == 0) {
    uRam000308e8 = 6;
  }
  else {
    uRam000308e8 = 0x1e;
  }
  uRam000308e9 = 6;
  uRam000308ee = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
  uRam000308f0 = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
  uRam000308f2 = func_0x00018ce4(0x18ce);
  uRam000308f2 = uRam000308f2 & 0x1fff;
  uRam000308f4 = func_0x00018ce4(0x18ce);
  uRam000308f4 = uRam000308f4 & 0x1fff;
  uRam000308f6 = 8000;
  uRam000308f8 = 0;
  uRam00030bb8 = 2;
  uRam00030bba = 2;
  uRam00030bbc = 0x1a;
  uRam00030bc1 = 0xff;
  uRam0003301a = coord_x;
  uRam0003301c = coord_y & 0x1f;
  uRam0003301e = func_0x00018ce4(0x18ce);
  uRam0003301e = uRam0003301e & 0x1fff;
  uRam00033020 = func_0x00018ce4(0x18ce);
  uRam00033020 = uRam00033020 & 0x1fff;
  uRam00033022 = 8000;
  uRam00033024 = 3000;
  bRam00033019 = bRam00033019 & 0x7e | 0x81;
  uRam0003302a = target_x;
  uRam0003302c = target_y & 0x1f;
  uRam0003302e = func_0x00018ce4(0x18ce);
  uRam0003302e = uRam0003302e & 0x1fff;
  coord_x = func_0x00018ce4(0x18ce);
  uRam00033030 = coord_x & 0x1fff;
  uRam00033032 = 7000;
  uRam00033034 = 3000;
  bRam00033019 = bRam00033019 & 0xfe | 1;
  bRam00033029 = bRam00033029 & 0x7f | 0x80;
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Waypoint Profile Generator - Scan 32x32 map for enemy targets
 *
 * Scans territory ownership matrix for hostile target complexes (mask 0x90) and computes minimum approach distance.
 *
 * @address 9000:5211 (far)
 * @return Status code (always 0)
 */
// Function: waypoint_profile_scan_enemy_targets (waypoint_profile_scan_enemy_targets at 9000:5211)

undefined2 waypoint_profile_scan_enemy_targets(void)

{
  int dist_x;
  int dist_y;
  int min_dist;
  int stack_parent_bp;
  int grid_x;
  undefined2 code_seg;
  undefined2 data_seg;
  undefined2 closest_x;
  undefined2 closest_y;
  int grid_y;
  int target_count;
  int curr_dist;
  int cand_x;
  int cand_y;
  int cand_dist;
  undefined4 p_terrain_matrix;
  uint *p_coord_table_x;
  undefined2 coord_seg_x;
  uint *p_coord_table_y;
  undefined2 coord_seg_y;
  int frame_base;
  
  frame_base = stack_parent_bp + 1;
  p_terrain_matrix = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
  target_count = 0;
  for (grid_y = 0; grid_y < 0x20; grid_y = grid_y + 1) {
    for (grid_x = 0; grid_x < 0x20; grid_x = grid_x + 1) {
      if ((*p_terrain_matrix & 0x90) == 0x90) {
        if (g_theater_side_mode == 0) {
          dist_x = func_0x00012125(code_seg,0x3c,grid_x,grid_y,&closest_x);
        }
        else {
          dist_x = func_0x00012125(code_seg,0x16,grid_x,grid_y,&closest_x);
        }
        code_seg = 0x11c2;
        if (dist_x != 0) {
          dist_x = target_count * 0x1c;
          p_coord_table_x = (uint *)(dist_x + -0x4728);
          coord_seg_x = 0x24bd;
          coord_seg_y = 0x24bd;
          *p_coord_table_x = *p_coord_table_x & 0xfffe | 1;
          *(int *)(dist_x + -0x4726) = grid_x;
          *(int *)(dist_x + -0x4724) = grid_y;
          *(undefined2 *)(dist_x + -0x4722) = closest_x;
          *(undefined2 *)(dist_x + -0x4720) = closest_y;
          target_count = target_count + 1;
          p_coord_table_y = p_coord_table_x;
        }
      }
      p_terrain_matrix = (byte *)CONCAT22(p_terrain_matrix._2_2_,(byte *)p_terrain_matrix + 1);
    }
  }
  for (curr_dist = 0; curr_dist < 8; curr_dist = curr_dist + 1) {
    grid_x = *(int *)(curr_dist * 0x1c + -0x4726);
    dist_x = *(int *)(curr_dist * 0x1c + -0x4724);
    for (cand_x = 0; cand_x < 8; cand_x = cand_x + 1) {
      if ((cand_x != curr_dist) &&
         (dist_y = *(int *)(cand_x * 0x1c + -0x4726) - grid_x,
         min_dist = *(int *)(cand_x * 0x1c + -0x4724) - dist_x, dist_y = dist_y * dist_y + min_dist * min_dist
         , dist_y < 0x80)) {
        cand_y = 0;
        cand_dist = 0;
        for (target_count = 0; target_count < 4; target_count = target_count + 1) {
          if (*(int *)(curr_dist * 0x1c + -0x4716 + target_count * 2) == 0) {
            cand_y = target_count;
            cand_dist = 0x80;
          }
          min_dist = *(int *)(curr_dist * 0x1c + -0x4716 + target_count * 2);
          if (cand_dist < min_dist) {
            cand_y = target_count;
            cand_dist = min_dist;
          }
        }
        if (dist_y < cand_dist) {
          *(int *)(curr_dist * 0x1c + -0x471e + cand_y * 2) = cand_x;
          *(int *)(curr_dist * 0x1c + -0x4716 + cand_y * 2) = dist_y;
        }
      }
    }
  }
  if (g_mission_waypoint_count < 5) {
    iRam0001ff04 = 100;
  }
  else {
    iRam0001ff04 = ((iRam0001ff00 - iRam0001ff02) * 2) / 3 + 0x32;
    if (100 < iRam0001ff04) {
      iRam0001ff04 = 100;
    }
    if (iRam0001ff04 < 0) {
      iRam0001ff04 = 0;
    }
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Waypoint Profile Generator - Scan 32x32 map for enemy targets (near)
 *
 * Near-callable entry for waypoint_profile_scan_enemy_targets.
 *
 * @address 9000:5212 (near)
 * @return Status code (always 0)
 */
// Function: waypoint_profile_scan_enemy_targets_near (waypoint_profile_scan_enemy_targets_near at 9000:5212)

undefined2 waypoint_profile_scan_enemy_targets_near(void)

{
  int dist_x;
  int dist_y;
  int min_dist;
  int grid_x;
  undefined2 code_seg;
  undefined2 data_seg;
  undefined2 closest_x;
  undefined2 closest_y;
  int grid_y;
  int target_count;
  int curr_dist;
  int cand_x;
  int cand_y;
  int cand_dist;
  undefined4 p_terrain_matrix;
  uint *p_coord_table_x;
  undefined2 coord_seg_x;
  uint *p_coord_table_y;
  undefined2 coord_seg_y;
  
  p_terrain_matrix = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
  target_count = 0;
  for (grid_y = 0; grid_y < 0x20; grid_y = grid_y + 1) {
    for (grid_x = 0; grid_x < 0x20; grid_x = grid_x + 1) {
      if ((*p_terrain_matrix & 0x90) == 0x90) {
        if (g_theater_side_mode == 0) {
          dist_x = func_0x00012125(code_seg,0x3c,grid_x,grid_y,&closest_x);
        }
        else {
          dist_x = func_0x00012125(code_seg,0x16,grid_x,grid_y,&closest_x);
        }
        code_seg = 0x11c2;
        if (dist_x != 0) {
          dist_x = target_count * 0x1c;
          p_coord_table_x = (uint *)(dist_x + -0x4728);
          coord_seg_x = 0x24bd;
          coord_seg_y = 0x24bd;
          *p_coord_table_x = *p_coord_table_x & 0xfffe | 1;
          *(int *)(dist_x + -0x4726) = grid_x;
          *(int *)(dist_x + -0x4724) = grid_y;
          *(undefined2 *)(dist_x + -0x4722) = closest_x;
          *(undefined2 *)(dist_x + -0x4720) = closest_y;
          target_count = target_count + 1;
          p_coord_table_y = p_coord_table_x;
        }
      }
      p_terrain_matrix = (byte *)CONCAT22(p_terrain_matrix._2_2_,(byte *)p_terrain_matrix + 1);
    }
  }
  for (curr_dist = 0; curr_dist < 8; curr_dist = curr_dist + 1) {
    grid_x = *(int *)(curr_dist * 0x1c + -0x4726);
    dist_x = *(int *)(curr_dist * 0x1c + -0x4724);
    for (cand_x = 0; cand_x < 8; cand_x = cand_x + 1) {
      if ((cand_x != curr_dist) &&
         (dist_y = *(int *)(cand_x * 0x1c + -0x4726) - grid_x,
         min_dist = *(int *)(cand_x * 0x1c + -0x4724) - dist_x, dist_y = dist_y * dist_y + min_dist * min_dist
         , dist_y < 0x80)) {
        cand_y = 0;
        cand_dist = 0;
        for (target_count = 0; target_count < 4; target_count = target_count + 1) {
          if (*(int *)(curr_dist * 0x1c + -0x4716 + target_count * 2) == 0) {
            cand_y = target_count;
            cand_dist = 0x80;
          }
          min_dist = *(int *)(curr_dist * 0x1c + -0x4716 + target_count * 2);
          if (cand_dist < min_dist) {
            cand_y = target_count;
            cand_dist = min_dist;
          }
        }
        if (dist_y < cand_dist) {
          *(int *)(curr_dist * 0x1c + -0x471e + cand_y * 2) = cand_x;
          *(int *)(curr_dist * 0x1c + -0x4716 + cand_y * 2) = dist_y;
        }
      }
    }
  }
  if (g_mission_waypoint_count < 5) {
    iRam0001ff04 = 100;
  }
  else {
    iRam0001ff04 = ((iRam0001ff00 - iRam0001ff02) * 2) / 3 + 0x32;
    if (100 < iRam0001ff04) {
      iRam0001ff04 = 100;
    }
    if (iRam0001ff04 < 0) {
      iRam0001ff04 = 0;
    }
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Waypoint Profile Generator - Scan 32x32 map for friendly bases
 *
 * Scans territory ownership matrix for friendly bases (mask 0x10) and computes minimum approach distance.
 *
 * @address 9000:54e8 (far)
 * @return Status code (always 0)
 */
// Function: waypoint_profile_scan_friendly_targets (waypoint_profile_scan_friendly_targets at 9000:54e8)

undefined2 waypoint_profile_scan_friendly_targets(void)

{
  int dist_x;
  int dist_y;
  int min_dist;
  int stack_parent_bp;
  int grid_x;
  undefined2 code_seg;
  undefined2 data_seg;
  undefined2 closest_x;
  undefined2 closest_y;
  int grid_y;
  int target_count;
  int curr_dist;
  int cand_x;
  int cand_y;
  int cand_dist;
  undefined4 p_terrain_matrix;
  uint *p_coord_table_x;
  undefined2 coord_seg_x;
  uint *p_coord_table_y;
  undefined2 coord_seg_y;
  int frame_base;
  
  frame_base = stack_parent_bp + 1;
  p_terrain_matrix = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
  target_count = 0;
  for (grid_y = 0; grid_y < 0x20; grid_y = grid_y + 1) {
    for (grid_x = 0; grid_x < 0x20; grid_x = grid_x + 1) {
      if ((*p_terrain_matrix & 0x90) == 0x10) {
        if (g_theater_side_mode == 0) {
          dist_x = func_0x00012125(code_seg,0x3c,grid_x,grid_y,&closest_x);
        }
        else {
          dist_x = func_0x00012125(code_seg,0x16,grid_x,grid_y,&closest_x);
        }
        code_seg = 0x11c2;
        if (dist_x != 0) {
          dist_x = target_count * 0x1c;
          p_coord_table_x = (uint *)(dist_x + -0x4808);
          coord_seg_x = 0x24bd;
          coord_seg_y = 0x24bd;
          *p_coord_table_x = *p_coord_table_x & 0xfffe | 1;
          *(int *)(dist_x + -0x4806) = grid_x;
          *(int *)(dist_x + -0x4804) = grid_y;
          *(undefined2 *)(dist_x + -0x4802) = closest_x;
          *(undefined2 *)(dist_x + -0x4800) = closest_y;
          target_count = target_count + 1;
          p_coord_table_y = p_coord_table_x;
        }
      }
      p_terrain_matrix = (byte *)CONCAT22(p_terrain_matrix._2_2_,(byte *)p_terrain_matrix + 1);
    }
  }
  for (curr_dist = 0; curr_dist < 8; curr_dist = curr_dist + 1) {
    dist_y = curr_dist * 0x1c;
    grid_x = *(int *)(dist_y + -0x4806);
    dist_x = *(int *)(dist_y + -0x4804);
    *(undefined2 *)(dist_y + -0x47fe) = 0xffff;
    *(undefined2 *)(dist_y + -0x47fc) = 0xffff;
    *(undefined2 *)(dist_y + -0x47fa) = 0xffff;
    *(undefined2 *)(dist_y + -0x47f8) = 0xffff;
    for (cand_x = 0; cand_x < 8; cand_x = cand_x + 1) {
      if ((cand_x != curr_dist) &&
         (dist_y = *(int *)(cand_x * 0x1c + -0x4806) - grid_x,
         min_dist = *(int *)(cand_x * 0x1c + -0x4804) - dist_x, dist_y = dist_y * dist_y + min_dist * min_dist
         , dist_y < 0x80)) {
        cand_y = 0;
        cand_dist = 0;
        for (target_count = 0; target_count < 4; target_count = target_count + 1) {
          if (*(int *)(curr_dist * 0x1c + -0x47f6 + target_count * 2) == 0) {
            cand_y = target_count;
            cand_dist = 0x80;
          }
          min_dist = *(int *)(curr_dist * 0x1c + -0x47f6 + target_count * 2);
          if (cand_dist < min_dist) {
            cand_y = target_count;
            cand_dist = min_dist;
          }
        }
        if (dist_y < cand_dist) {
          *(int *)(curr_dist * 0x1c + -0x47fe + cand_y * 2) = cand_x;
          *(int *)(curr_dist * 0x1c + -0x47f6 + cand_y * 2) = dist_y;
        }
      }
    }
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Waypoint Profile Generator - Scan 32x32 map for friendly bases (near)
 *
 * Near-callable entry for waypoint_profile_scan_friendly_targets.
 *
 * @address 9000:54e9 (near)
 * @return Status code (always 0)
 */
// Function: waypoint_profile_scan_friendly_targets_near (waypoint_profile_scan_friendly_targets_near at 9000:54e9)

undefined2 waypoint_profile_scan_friendly_targets_near(void)

{
  int dist_x;
  int dist_y;
  int min_dist;
  int grid_x;
  undefined2 code_seg;
  undefined2 data_seg;
  undefined2 closest_x;
  undefined2 closest_y;
  int grid_y;
  int target_count;
  int curr_dist;
  int cand_x;
  int cand_y;
  int cand_dist;
  undefined4 p_terrain_matrix;
  uint *p_coord_table_x;
  undefined2 coord_seg_x;
  uint *p_coord_table_y;
  undefined2 coord_seg_y;
  
  p_terrain_matrix = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
  target_count = 0;
  for (grid_y = 0; grid_y < 0x20; grid_y = grid_y + 1) {
    for (grid_x = 0; grid_x < 0x20; grid_x = grid_x + 1) {
      if ((*p_terrain_matrix & 0x90) == 0x10) {
        if (g_theater_side_mode == 0) {
          dist_x = func_0x00012125(code_seg,0x3c,grid_x,grid_y,&closest_x);
        }
        else {
          dist_x = func_0x00012125(code_seg,0x16,grid_x,grid_y,&closest_x);
        }
        code_seg = 0x11c2;
        if (dist_x != 0) {
          dist_x = target_count * 0x1c;
          p_coord_table_x = (uint *)(dist_x + -0x4808);
          coord_seg_x = 0x24bd;
          coord_seg_y = 0x24bd;
          *p_coord_table_x = *p_coord_table_x & 0xfffe | 1;
          *(int *)(dist_x + -0x4806) = grid_x;
          *(int *)(dist_x + -0x4804) = grid_y;
          *(undefined2 *)(dist_x + -0x4802) = closest_x;
          *(undefined2 *)(dist_x + -0x4800) = closest_y;
          target_count = target_count + 1;
          p_coord_table_y = p_coord_table_x;
        }
      }
      p_terrain_matrix = (byte *)CONCAT22(p_terrain_matrix._2_2_,(byte *)p_terrain_matrix + 1);
    }
  }
  for (curr_dist = 0; curr_dist < 8; curr_dist = curr_dist + 1) {
    dist_y = curr_dist * 0x1c;
    grid_x = *(int *)(dist_y + -0x4806);
    dist_x = *(int *)(dist_y + -0x4804);
    *(undefined2 *)(dist_y + -0x47fe) = 0xffff;
    *(undefined2 *)(dist_y + -0x47fc) = 0xffff;
    *(undefined2 *)(dist_y + -0x47fa) = 0xffff;
    *(undefined2 *)(dist_y + -0x47f8) = 0xffff;
    for (cand_x = 0; cand_x < 8; cand_x = cand_x + 1) {
      if ((cand_x != curr_dist) &&
         (dist_y = *(int *)(cand_x * 0x1c + -0x4806) - grid_x,
         min_dist = *(int *)(cand_x * 0x1c + -0x4804) - dist_x, dist_y = dist_y * dist_y + min_dist * min_dist
         , dist_y < 0x80)) {
        cand_y = 0;
        cand_dist = 0;
        for (target_count = 0; target_count < 4; target_count = target_count + 1) {
          if (*(int *)(curr_dist * 0x1c + -0x47f6 + target_count * 2) == 0) {
            cand_y = target_count;
            cand_dist = 0x80;
          }
          min_dist = *(int *)(curr_dist * 0x1c + -0x47f6 + target_count * 2);
          if (cand_dist < min_dist) {
            cand_y = target_count;
            cand_dist = min_dist;
          }
        }
        if (dist_y < cand_dist) {
          *(int *)(curr_dist * 0x1c + -0x47fe + cand_y * 2) = cand_x;
          *(int *)(curr_dist * 0x1c + -0x47f6 + cand_y * 2) = dist_y;
        }
      }
    }
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Waypoint Profile Generator - Build 32x32 terrain elevation cache table
 *
 * Iterates over 32x32 grid cells, queries terrain height and caches elevation table.
 *
 * @address 9000:576b (far)
 * @return 1 on success or early exit
 */
// Function: waypoint_profile_build_elevation_cache (waypoint_profile_build_elevation_cache at 9000:576b)

undefined2 waypoint_profile_build_elevation_cache(void)

{
  undefined1 elevation_val;
  int grid_x;
  int grid_y;
  undefined2 query_seg;
  undefined2 query_seg2;
  undefined2 data_seg;
  undefined2 cache_table_idx;
  
  query_seg = 0x1894;
  func_0x00018942();
  if (g_theater_side_mode != 0) {
    return 1;
  }
  if (g_mission_waypoint_count < 5) {
    return 1;
  }
  if ((4 < g_mission_waypoint_count) && ((cache_table_idx = 0, iRam0001ff08 != 0 || (iRam0001ff06 != 0)))) {
    for (grid_y = 0; grid_y < 0x20; grid_y = grid_y + 1) {
      query_seg2 = query_seg;
      for (grid_x = 0; grid_x < 0x20; grid_x = grid_x + 1) {
        elevation_val = func_0x000123ce(query_seg2,grid_x,grid_y);
        *(undefined1 *)(cache_table_idx + -0x6210) = elevation_val;
        cache_table_idx = cache_table_idx + 1;
        query_seg2 = 0x11c2;
      }
      query_seg = 0x19a;
      func_0x00002300(query_seg2,0,0);
    }
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Waypoint Profile Generator - Build 32x32 terrain elevation cache table (near)
 *
 * Near-callable entry for waypoint_profile_build_elevation_cache.
 *
 * @address 9000:576c (near)
 * @return 1 on success or early exit
 */
// Function: waypoint_profile_build_elevation_cache_near (waypoint_profile_build_elevation_cache_near at 9000:576c)

undefined2 waypoint_profile_build_elevation_cache_near(void)

{
  undefined1 elevation_val;
  int grid_x;
  int grid_y;
  undefined2 query_seg;
  undefined2 query_seg2;
  undefined2 data_seg;
  undefined2 cache_table_idx;
  
  query_seg = 0x1894;
  func_0x00018942();
  if (g_theater_side_mode != 0) {
    return 1;
  }
  if (g_mission_waypoint_count < 5) {
    return 1;
  }
  if ((4 < g_mission_waypoint_count) && ((cache_table_idx = 0, iRam0001ff08 != 0 || (iRam0001ff06 != 0)))) {
    for (grid_y = 0; grid_y < 0x20; grid_y = grid_y + 1) {
      query_seg2 = query_seg;
      for (grid_x = 0; grid_x < 0x20; grid_x = grid_x + 1) {
        elevation_val = func_0x000123ce(query_seg2,grid_x,grid_y);
        *(undefined1 *)(cache_table_idx + -0x6210) = elevation_val;
        cache_table_idx = cache_table_idx + 1;
        query_seg2 = 0x11c2;
      }
      query_seg = 0x19a;
      func_0x00002300(query_seg2,0,0);
    }
  }
  return 1;
}



// -------------------------------------------------------------
