// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: error_assert.c
// Total Functions: 9
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// Module: C Runtime String Operations (strcat), Stream I/O (fputc, fgetc, fflush),
//         and Time Services (time)
// Fully refactored with comprehensive Doxygen docstrings and human-readable names.
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// -------------------------------------------------------------
// Function: str_cat at 28ff:000c (formerly error_log_000c)
// -------------------------------------------------------------

/**
 * @brief Appends a copy of the source string to the destination string (strcat).
 *
 * @details Standard C runtime string concatenation routine (strcat).
 *          Scans the destination string `p_dest` looking for the terminating
 *          null byte ('\0') using 8086 `repne scasb`. Calculates the length
 *          of the source string `p_src`, and copies words followed by any
 *          odd trailing byte from `p_src` onto the end of `p_dest`, including
 *          the terminating null character.
 *
 * @param caller_seg Segment of caller passed in far call frame.
 * @param p_dest Far/near pointer to destination null-terminated string buffer.
 * @param p_src Far/near pointer to source null-terminated string to append.
 * @return char* Pointer to the destination string `p_dest`.
 */
char * str_cat(undefined2 caller_seg, char *p_dest, char *p_src)
{
  char *p_dest_curr;
  char *p_dest_scan;
  uint src_len_counter;
  int dest_scan_counter;
  uint word_copy_count;
  char *p_src_curr;
  char *p_dest_write;
  undefined2 src_seg;
  undefined2 dest_seg;
  
  src_seg = (undefined2)((ulong)p_src >> 0x10);
  p_src_curr = (char *)p_src;
  src_len_counter = 0xffff;
  do {
    if (src_len_counter == 0) break;
    src_len_counter = src_len_counter - 1;
    p_dest_curr = p_src_curr;
    p_src_curr = p_src_curr + 1;
  } while (*p_dest_curr != '\0');
  src_len_counter = ~src_len_counter;
  p_src_curr = p_src_curr + -src_len_counter;
  dest_scan_counter = -1;
  dest_seg = (undefined2)((ulong)p_dest >> 0x10);
  p_dest_write = (char *)p_dest;
  do {
    if (dest_scan_counter == 0) break;
    dest_scan_counter = dest_scan_counter + -1;
    p_dest_curr = p_dest_write;
    p_dest_write = p_dest_write + 1;
  } while (*p_dest_curr != '\0');
  p_dest_write = p_dest_write + -1;
  for (word_copy_count = src_len_counter >> 1; word_copy_count != 0; word_copy_count = word_copy_count - 1) {
    p_dest_scan = p_dest_write;
    p_dest_write = p_dest_write + 2;
    p_dest_curr = p_src_curr;
    p_src_curr = p_src_curr + 2;
    *(undefined2 *)p_dest_scan = *(undefined2 *)p_dest_curr;
  }
  for (src_len_counter = (uint)((src_len_counter & 1) != 0); src_len_counter != 0; src_len_counter = src_len_counter - 1) {
    p_dest_scan = p_dest_write;
    p_dest_write = p_dest_write + 1;
    p_dest_curr = p_src_curr;
    p_src_curr = p_src_curr + 1;
    *p_dest_scan = *p_dest_curr;
  }
  return p_dest;
}

// -------------------------------------------------------------
// Function: stream_fputc at 2903:0006 (formerly assert_handler_0006)
// -------------------------------------------------------------

/**
 * @brief Writes a character to an output stream (fputc, far frame).
 *
 * @details Standard C library fputc(c, stream) function (far frame).
 *          If character is LF ('\n') and stream translation mode is active
 *          (_flag2 & 0x01, _IOTRAN), emits CR ('\r') before LF.
 *          If line buffered (_flag & 0x40, _IOLBF), outputs character and flushes.
 *          Otherwise decrements stream->_cnt (offset +4); if buffer full,
 *          calls _flsbuf (digi_sound_015d), else writes character to
 *          stream->_ptr++ and returns character written.
 *
 * @param caller_seg Segment context of the caller.
 * @param char_to_write Character byte to output to stream.
 * @param p_stream Far pointer to FILE structure.
 * @return uint Character written as unsigned int, or 0xFFFF (EOF) on error.
 */
uint stream_fputc(undefined2 caller_seg, byte char_to_write, int *p_stream)
{
  int *p_file_cnt;
  byte *p_file_ptr;
  uint result_status;
  int *p_file;
  int saved_bp;
  int flush_result;
  undefined2 stream_seg;
  
  flush_result = saved_bp + 1;
  stream_seg = (undefined2)((ulong)p_stream >> 0x10);
  p_file = (int *)p_stream;
  if (char_to_write == 10) {
    if ((*(byte *)((int)p_file + 0xb) & 1) != 0) {
      stream_fputc_raw();
      char_to_write = 10;
    }
    if ((*(byte *)(p_file + 5) & 0x40) != 0) {
      result_status = stream_fputc_raw();
      flush_result = airfields_01a4(0x2903, p_file, stream_seg);
      if (flush_result != 0) {
        result_status = 0xffff;
      }
      return result_status;
    }
  }
  p_file_cnt = p_file + 2;
  *p_file_cnt = *p_file_cnt + -1;
  if ((*p_file_cnt < 0) && (p_file[2] == -1)) {
    result_status = digi_sound_015d(0x2903, char_to_write, p_file, stream_seg, flush_result);
    return result_status;
  }
  p_file_ptr = *(byte **)p_stream;
  *p_file_ptr = char_to_write;
  *p_stream = (int)((byte *)p_file_ptr + 1);
  return (uint)char_to_write;
}

// -------------------------------------------------------------
// Function: stream_fputc_near at 2903:0007 (formerly assert_handler_0007)
// -------------------------------------------------------------

/**
 * @brief Writes a character to an output stream (fputc, near frame).
 *
 * @details Near-call entry point counterpart to stream_fputc.
 *
 * @param caller_seg Segment context of the caller.
 * @param char_to_write Character byte to output to stream.
 * @param p_stream Pointer to FILE structure.
 * @return uint Character written as unsigned int, or 0xFFFF (EOF) on error.
 */
uint stream_fputc_near(undefined2 caller_seg, byte char_to_write, int *p_stream)
{
  int *p_file_cnt;
  byte *p_file_ptr;
  int flush_result;
  uint result_status;
  int *p_file;
  undefined2 saved_bp;
  undefined2 stream_seg;
  
  stream_seg = (undefined2)((ulong)p_stream >> 0x10);
  p_file = (int *)p_stream;
  if (char_to_write == 10) {
    if ((*(byte *)((int)p_file + 0xb) & 1) != 0) {
      stream_fputc_raw();
      char_to_write = 10;
    }
    if ((*(byte *)(p_file + 5) & 0x40) != 0) {
      result_status = stream_fputc_raw();
      flush_result = airfields_01a4(0x2903, p_file, stream_seg);
      if (flush_result != 0) {
        result_status = 0xffff;
      }
      return result_status;
    }
  }
  p_file_cnt = p_file + 2;
  *p_file_cnt = *p_file_cnt + -1;
  if ((*p_file_cnt < 0) && (p_file[2] == -1)) {
    result_status = digi_sound_015d(0x2903, char_to_write, p_file, stream_seg, saved_bp);
    return result_status;
  }
  p_file_ptr = *(byte **)p_stream;
  *p_file_ptr = char_to_write;
  *p_stream = (int)((byte *)p_file_ptr + 1);
  return (uint)char_to_write;
}

// -------------------------------------------------------------
// Function: stream_fputc_raw at 2903:0018 (formerly assert_handler_0018)
// -------------------------------------------------------------

/**
 * @brief Writes a raw single character into a stream buffer without translation.
 *
 * @details Low-level character output subroutine with register parameters (AL=char, BX=stream).
 *          Decrements stream->_cnt; if buffer is exhausted, calls _flsbuf (digi_sound_015d).
 *          Otherwise writes character into stream->_ptr and advances the buffer pointer.
 */
void stream_fputc_raw(void)
{
  int *p_file_cnt;
  undefined1 *p_file_ptr;
  undefined1 reg_al_char;
  int *reg_bx_stream;
  undefined2 saved_ds;
  
  p_file_cnt = reg_bx_stream + 2;
  *p_file_cnt = *p_file_cnt + -1;
  if ((*p_file_cnt < 0) && (reg_bx_stream[2] == -1)) {
    digi_sound_015d(0x2903);
    return;
  }
  p_file_ptr = *(undefined1 **)reg_bx_stream;
  *p_file_ptr = reg_al_char;
  *reg_bx_stream = (int)((undefined1 *)p_file_ptr + 1);
  return;
}

// -------------------------------------------------------------
// Function: stream_fflush at 2903:006b (formerly assert_handler_006b)
// -------------------------------------------------------------

/**
 * @brief Flushes any buffered data for an open stream (fflush, far frame).
 *
 * @details Invokes stream buffer flush helper (digi_sound_015d).
 */
void stream_fflush(void)
{
  digi_sound_015d(0x2903);
  return;
}

// -------------------------------------------------------------
// Function: stream_fflush_near at 2903:006c (formerly assert_handler_006c)
// -------------------------------------------------------------

/**
 * @brief Flushes any buffered data for an open stream (fflush, near frame).
 *
 * @details Near-call entry point counterpart to stream_fflush.
 */
void stream_fflush_near(void)
{
  digi_sound_015d(0x2903);
  return;
}

// -------------------------------------------------------------
// Function: stream_fgetc at 2903:0080 (formerly assert_handler_0080)
// -------------------------------------------------------------

/**
 * @brief Reads the next character from an input stream (fgetc, far frame).
 *
 * @details Standard C library fgetc(stream) implementation (far frame).
 *          Decrements stream->_cnt; if buffer empty, refills via _filbuf (digi_sound_0299).
 *          Reads byte from stream->_ptr++.
 *          If text mode (_flag2 & 0x01, _IOTRAN):
 *          - Skips CR ('\r' / 0x0D).
 *          - Detects MS-DOS EOF (Ctrl-Z / 0x1A), sets _IOEOF flag (_flag |= 0x10),
 *            clears count, and returns EOF (-1 / 0xFFFF).
 *          Returns read character as unsigned integer.
 *
 * @param caller_seg Segment context of the caller.
 * @param p_stream Far pointer to FILE structure.
 * @return undefined4 Character read in AX, or EOF (0xFFFF) in AX with preserved DX.
 */
undefined4 stream_fgetc(undefined2 caller_seg, undefined4 *p_stream)
{
  int *p_file_cnt;
  byte read_byte;
  undefined4 *p_file;
  int saved_bp;
  int frame_bp;
  undefined2 saved_si;
  undefined2 call_seg;
  undefined2 stream_seg;
  undefined4 fill_status;
  
  frame_bp = saved_bp + 1;
  call_seg = 0x2903;
  do {
    stream_seg = (undefined2)((ulong)p_stream >> 0x10);
    p_file = (undefined4 *)p_stream;
    while( true ) {
      p_file_cnt = (int *)(p_file + 1);
      *p_file_cnt = *p_file_cnt + -1;
      if ((*p_file_cnt < 0) && (*(int *)(p_file + 1) == -1)) break;
      read_byte = *(byte *)*p_stream;
      *(byte **)p_stream = (byte *)(byte *)*p_stream + 1;
      if ((*(byte *)((int)p_file + 0xb) & 1) == 0) goto done_read_char;
      if (read_byte != 0xd) {
        if (read_byte == 0x1a) {
          *(byte *)((int)p_file + 10) = *(byte *)((int)p_file + 10) | 0x10;
          *(undefined2 *)(p_file + 1) = 0;
          return CONCAT22(saved_si, 0xffff);
        }
done_read_char:
        return CONCAT22(saved_si, (uint)read_byte);
      }
    }
    fill_status = digi_sound_0299(call_seg, p_file, stream_seg, frame_bp);
    call_seg = 0x2896;
    if ((int)fill_status != 0) {
      return fill_status;
    }
  } while( true );
}

// -------------------------------------------------------------
// Function: stream_fgetc_near at 2903:0081 (formerly assert_handler_0081)
// -------------------------------------------------------------

/**
 * @brief Reads the next character from an input stream (fgetc, near frame).
 *
 * @details Near-call entry point counterpart to stream_fgetc.
 *
 * @param caller_seg Segment context of the caller.
 * @param p_stream Far pointer to FILE structure.
 * @return undefined4 Character read in AX, or EOF (0xFFFF) in AX with preserved DX.
 */
undefined4 stream_fgetc_near(undefined2 caller_seg, undefined4 *p_stream)
{
  int *p_file_cnt;
  byte read_byte;
  undefined4 *p_file;
  undefined2 saved_si;
  undefined2 call_seg;
  undefined2 stream_seg;
  undefined4 fill_status;
  
  call_seg = 0x2903;
  do {
    stream_seg = (undefined2)((ulong)p_stream >> 0x10);
    p_file = (undefined4 *)p_stream;
    while( true ) {
      p_file_cnt = (int *)(p_file + 1);
      *p_file_cnt = *p_file_cnt + -1;
      if ((*p_file_cnt < 0) && (*(int *)(p_file + 1) == -1)) break;
      read_byte = *(byte *)*p_stream;
      *(byte **)p_stream = (byte *)(byte *)*p_stream + 1;
      if ((*(byte *)((int)p_file + 0xb) & 1) == 0) goto done_read_char;
      if (read_byte != 0xd) {
        if (read_byte == 0x1a) {
          *(byte *)((int)p_file + 10) = *(byte *)((int)p_file + 10) | 0x10;
          *(undefined2 *)(p_file + 1) = 0;
          return CONCAT22(saved_si, 0xffff);
        }
done_read_char:
        return CONCAT22(saved_si, (uint)read_byte);
      }
    }
    fill_status = digi_sound_0299(call_seg, p_file, stream_seg);
    call_seg = 0x2896;
    if ((int)fill_status != 0) {
      return fill_status;
    }
  } while( true );
}

// -------------------------------------------------------------
// Function: crt_time at 2903:0128 (formerly assert_handler_0128)
// -------------------------------------------------------------

/**
 * @brief Retrieves current system calendar time as seconds since 1970 (time).
 *
 * @details Standard C runtime time(time_t *timer) implementation.
 *          Queries MS-DOS system time via INT 21h AH=2Ch (hour, min, sec) and
 *          system date via INT 21h AH=2Ah (year, month, day).
 *          Calculates elapsed days since Jan 1, 1980 including leap days,
 *          adds cumulative month days from g_days_before_month_table (-0x3c84, 0xc37c),
 *          converts days to seconds (86,400 sec/day), adds time-of-day seconds,
 *          and applies the 1970-1980 epoch difference (315,532,800 sec / 0x12CF0870).
 *          Stores the 32-bit time_t result to *p_out_timer if non-null,
 *          and returns the 32-bit timestamp in DX:AX.
 *
 * @param time_of_day_sec Time-of-day in seconds (hour * 3600 + min * 60 + sec).
 * @param p_out_timer Optional pointer to time_t to receive current timestamp.
 * @return undefined4 32-bit time_t Unix timestamp (seconds since 1970-01-01 00:00:00 UTC).
 */
undefined4 crt_time(uint time_of_day_sec, int *p_out_timer)
{
  code *dos_int21_fn;
  ulong days_since_1980;
  uint years_since_1980;
  byte dos_time_seconds;
  uint dos_date_dx;
  uint day_of_month;
  undefined1 high_byte_zero;
  int month_index;
  int timestamp_lo;
  int *timer_ptr_offset;
  undefined2 saved_ds;
  int has_timer_flag;
  undefined2 timer_ptr_segment;
  int *p_timer_dest;
  
  dos_int21_fn = (code *)swi(0x21);
  (*dos_int21_fn)();
  high_byte_zero = 0;
  years_since_1980 = (uint)dos_time_seconds;
  dos_int21_fn = (code *)swi(0x21);
  (*dos_int21_fn)();
  years_since_1980 = years_since_1980 - 0x7bc;
  month_index = CONCAT11(high_byte_zero, (char)(dos_date_dx >> 8)) + -1;
  day_of_month = dos_date_dx & 0xff;
  if (((byte)month_index < 2) || ((years_since_1980 & 3) != 0)) {
    day_of_month = day_of_month - 1;
  }
  days_since_1980 = (ulong)(years_since_1980 * 0x16d +
                 *(int *)(month_index * 2 + -0x3c84) /* g_days_before_month_table */ + day_of_month +
                 (CONCAT11((char)(years_since_1980 >> 8), (char)years_since_1980 + '\x03') >> 2));
  years_since_1980 = (uint)(days_since_1980 * 0x5180);
  day_of_month = time_of_day_sec + years_since_1980;
  timestamp_lo = day_of_month + 0x870;
  month_index = (int)(days_since_1980 * 0x15180 >> 0x10) + has_timer_flag + (uint)CARRY2(time_of_day_sec, years_since_1980) + 0x12cf +
          (uint)(0xf78f < day_of_month);
  if (has_timer_flag != 0) {
    p_timer_dest = (int *)CONCAT22(timer_ptr_segment, timer_ptr_offset);
    timer_ptr_offset[1] = month_index;
    *p_timer_dest = timestamp_lo;
  }
  return CONCAT22(month_index, timestamp_lo);
}

// -------------------------------------------------------------
