// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: weather_clock.c
// Module Role: Zortech C++ 3.0r1 C Runtime Stream I/O Operations Subsystem
// Segments: Segment 2625 (Buffered Stream Read/Write) & Segment 2663 (Stream Seek/Pos/Unget)
// Total Functions: 20
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// ----------------------------------------------------------------------------
// Function: crt_fwrite (time_clock_0004 at 2625:0004)
// ----------------------------------------------------------------------------
/**
 * @brief Writes data items to an output stream (far entry point).
 *
 * Standard C fwrite(const void *ptr, size_t size, size_t nitems, FILE *stream).
 * Handles buffered output (copying to stream buffer and flushing via crt_flsbuf
 * when full), unbuffered output (direct low-level _write), and line-buffered
 * character-by-character output via stream_fputc.
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param p_buf Pointer to data buffer to write (offset).
 * @param buf_seg Segment of data buffer.
 * @param item_size Size in bytes of each data item.
 * @param item_count Number of data items to write.
 * @param p_stream Pointer to FILE stream structure.
 * @return Number of full items successfully written.
 */
uint crt_fwrite(undefined2 caller_cs, char *p_buf, undefined2 buf_seg, uint item_size, uint item_count,
                int *p_stream)
{
  int flush_status;
  uint stream_flags;
  int *p_file_stream;
  uint total_bytes;
  undefined2 stream_seg;
  undefined2 far_call_cs;
  undefined4 p_curr_src;
  undefined4 p_stream_cnt;
  
  p_curr_src = (char *)CONCAT22(buf_seg, p_buf);
  total_bytes = item_size * item_count;
  stream_seg = (undefined2)((ulong)p_stream >> 0x10);
  p_file_stream = (int *)p_stream;
  if ((*(byte *)((int)p_file_stream + 0xb) & 1) == 0) {
    stream_flags = p_file_stream[5];
    if ((stream_flags & 4) == 0) {
      p_stream_cnt = (uint *)CONCAT22(stream_seg, p_file_stream + 2);
      far_call_cs = 0x2625;
      while (total_bytes != 0) {
        stream_flags = *p_stream_cnt;
        if (stream_flags == 0) {
          flush_status = crt_flsbuf(far_call_cs, (int)*p_curr_src, p_file_stream, stream_seg);
          if (flush_status == -1) goto LAB_2625_00fe;
          total_bytes = total_bytes - 1;
          p_curr_src = (char *)CONCAT22(p_curr_src._2_2_, (char *)p_curr_src + 1);
          far_call_cs = 0x2896;
        }
        else {
          if (total_bytes < stream_flags) {
            stream_flags = total_bytes;
          }
          mem_move(far_call_cs, *p_stream, p_file_stream[1], (char *)p_curr_src, p_curr_src._2_2_, stream_flags);
          *p_stream = *p_stream + stream_flags;
          *p_stream_cnt = *p_stream_cnt - stream_flags;
          total_bytes = total_bytes - stream_flags;
          p_curr_src = (char *)CONCAT22(p_curr_src._2_2_, (char *)p_curr_src + stream_flags);
          far_call_cs = 0x28d1;
        }
      }
    }
    else {
      if ((stream_flags & 0x80) != 0) {
        p_file_stream[5] = stream_flags & 0xfffe | 2;
      }
      if ((*(byte *)(p_file_stream + 5) & 0x32) == 2) {
        if ((total_bytes != 0) &&
           (stream_flags = mission_files_000c(0x2625, p_file_stream[6], p_buf, buf_seg, total_bytes), stream_flags != total_bytes)) {
          *(byte *)(p_file_stream + 5) = *(byte *)(p_file_stream + 5) | 0x20;
          item_count = stream_flags / item_size;
        }
      }
      else {
        item_count = 0;
      }
    }
  }
  else {
    far_call_cs = 0x2625;
    while ((char *)p_curr_src < p_buf + total_bytes) {
      flush_status = stream_fputc(far_call_cs, (int)*p_curr_src, p_file_stream, stream_seg);
      if (flush_status == -1) {
LAB_2625_00fe:
        return (uint)((int)(char *)p_curr_src - (int)p_buf) / item_size;
      }
      far_call_cs = 0x2903;
      p_curr_src = (char *)CONCAT22(p_curr_src._2_2_, (char *)p_curr_src + 1);
    }
  }
  return item_count;
}

// ----------------------------------------------------------------------------
// Function: crt_fwrite_near (time_clock_0005 at 2625:0005)
// ----------------------------------------------------------------------------
/**
 * @brief Writes data items to an output stream (near entry point).
 *
 * @param caller_cs Caller code segment for near call frame.
 * @param p_buf Pointer to data buffer to write (offset).
 * @param buf_seg Segment of data buffer.
 * @param item_size Size in bytes of each data item.
 * @param item_count Number of data items to write.
 * @param p_stream Pointer to FILE stream structure.
 * @return Number of full items successfully written.
 */
uint crt_fwrite_near(undefined2 caller_cs, char *p_buf, undefined2 buf_seg, uint item_size, uint item_count,
                     int *p_stream)
{
  int flush_status;
  uint stream_flags;
  int *p_file_stream;
  uint total_bytes;
  undefined2 stream_seg;
  undefined2 far_call_cs;
  undefined4 p_curr_src;
  undefined4 p_stream_cnt;
  
  p_curr_src = (char *)CONCAT22(buf_seg, p_buf);
  total_bytes = item_size * item_count;
  stream_seg = (undefined2)((ulong)p_stream >> 0x10);
  p_file_stream = (int *)p_stream;
  if ((*(byte *)((int)p_file_stream + 0xb) & 1) == 0) {
    stream_flags = p_file_stream[5];
    if ((stream_flags & 4) == 0) {
      p_stream_cnt = (uint *)CONCAT22(stream_seg, p_file_stream + 2);
      far_call_cs = 0x2625;
      while (total_bytes != 0) {
        stream_flags = *p_stream_cnt;
        if (stream_flags == 0) {
          flush_status = crt_flsbuf(far_call_cs, (int)*p_curr_src, p_file_stream, stream_seg);
          if (flush_status == -1) goto LAB_2625_00fe;
          total_bytes = total_bytes - 1;
          p_curr_src = (char *)CONCAT22(p_curr_src._2_2_, (char *)p_curr_src + 1);
          far_call_cs = 0x2896;
        }
        else {
          if (total_bytes < stream_flags) {
            stream_flags = total_bytes;
          }
          mem_move(far_call_cs, *p_stream, p_file_stream[1], (char *)p_curr_src, p_curr_src._2_2_, stream_flags);
          *p_stream = *p_stream + stream_flags;
          *p_stream_cnt = *p_stream_cnt - stream_flags;
          total_bytes = total_bytes - stream_flags;
          p_curr_src = (char *)CONCAT22(p_curr_src._2_2_, (char *)p_curr_src + stream_flags);
          far_call_cs = 0x28d1;
        }
      }
    }
    else {
      if ((stream_flags & 0x80) != 0) {
        p_file_stream[5] = stream_flags & 0xfffe | 2;
      }
      if ((*(byte *)(p_file_stream + 5) & 0x32) == 2) {
        if ((total_bytes != 0) &&
           (stream_flags = mission_files_000c(0x2625, p_file_stream[6], p_buf, buf_seg, total_bytes), stream_flags != total_bytes)) {
          *(byte *)(p_file_stream + 5) = *(byte *)(p_file_stream + 5) | 0x20;
          item_count = stream_flags / item_size;
        }
      }
      else {
        item_count = 0;
      }
    }
  }
  else {
    far_call_cs = 0x2625;
    while ((char *)p_curr_src < p_buf + total_bytes) {
      flush_status = stream_fputc(far_call_cs, (int)*p_curr_src, p_file_stream, stream_seg);
      if (flush_status == -1) {
LAB_2625_00fe:
        return (uint)((int)(char *)p_curr_src - (int)p_buf) / item_size;
      }
      far_call_cs = 0x2903;
      p_curr_src = (char *)CONCAT22(p_curr_src._2_2_, (char *)p_curr_src + 1);
    }
  }
  return item_count;
}

// ----------------------------------------------------------------------------
// Function: crt_fread (time_clock_016a at 2625:016a)
// ----------------------------------------------------------------------------
/**
 * @brief Reads data items from an input stream (far entry point).
 *
 * Standard C fread(void *ptr, size_t size, size_t nitems, FILE *stream).
 * Reads data into buffer, refilling with crt_filbuf as needed for buffered
 * streams, reading character-by-character via stream_fgetc, or reading directly
 * via low-level _read for unbuffered streams.
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param p_buf Pointer to destination buffer (offset).
 * @param buf_seg Segment of destination buffer.
 * @param item_size Size in bytes of each data item.
 * @param item_count Number of data items to read.
 * @param p_stream Pointer to FILE stream structure.
 * @return Number of full items successfully read.
 */
uint crt_fread(undefined2 caller_cs, undefined1 *p_buf, undefined2 buf_seg, uint item_size,
               uint item_count, int *p_stream)
{
  int read_ch;
  int *p_file_stream;
  uint stream_cnt;
  uint total_bytes;
  undefined2 stream_seg;
  undefined2 far_call_target;
  undefined2 far_call_cs;
  undefined4 p_curr_dst;
  undefined1 read_byte;
  undefined4 p_stream_cnt_check;
  undefined4 p_stream_cnt_dec;
  
  far_call_cs = 0x2625;
  p_curr_dst = (undefined1 *)CONCAT22(buf_seg, p_buf);
  total_bytes = item_size * item_count;
  if (total_bytes != 0) {
    stream_seg = (undefined2)((ulong)p_stream >> 0x10);
    p_file_stream = (int *)p_stream;
    if ((*(byte *)((int)p_file_stream + 0xb) & 1) != 0) {
      while( true ) {
        if (p_buf + total_bytes <= (undefined1 *)p_curr_dst) {
          return item_count;
        }
        read_ch = stream_fgetc(far_call_cs, p_file_stream, stream_seg);
        if (read_ch == -1) break;
        read_byte = (undefined1)read_ch;
        *p_curr_dst = read_byte;
        p_curr_dst = (undefined1 *)CONCAT22(p_curr_dst._2_2_, (undefined1 *)p_curr_dst + 1);
        far_call_cs = 0x2903;
      }
LAB_2625_0276:
      return (uint)((int)(undefined1 *)p_curr_dst - (int)p_buf) / item_size;
    }
    stream_cnt = p_file_stream[5];
    if ((stream_cnt & 4) == 0) {
      p_stream_cnt_check = (uint *)CONCAT22(stream_seg, p_file_stream + 2);
      p_stream_cnt_dec = (uint *)CONCAT22(stream_seg, p_file_stream + 2);
      do {
        far_call_target = far_call_cs;
        if (total_bytes == 0) {
          return item_count;
        }
        while (stream_cnt = *p_stream_cnt_check, stream_cnt == 0) {
          read_ch = crt_filbuf(far_call_target, p_file_stream, stream_seg);
          far_call_target = 0x2896;
          if (read_ch == -1) goto LAB_2625_0276;
        }
        if (total_bytes < stream_cnt) {
          stream_cnt = total_bytes;
        }
        far_call_cs = 0x28d1;
        mem_move(far_call_target, (undefined1 *)p_curr_dst, p_curr_dst._2_2_, *p_stream, p_file_stream[1], stream_cnt);
        *p_stream = *p_stream + stream_cnt;
        *p_stream_cnt_dec = *p_stream_cnt_dec - stream_cnt;
        p_curr_dst = (undefined1 *)CONCAT22(p_curr_dst._2_2_, (undefined1 *)p_curr_dst + stream_cnt);
        total_bytes = total_bytes - stream_cnt;
      } while( true );
    }
    if ((stream_cnt & 0x80) != 0) {
      p_file_stream[5] = stream_cnt & 0xfffd | 1;
    }
    if ((*(byte *)(p_file_stream + 5) & 0x31) == 1) {
      crt_flush_linebuf_streams(0x2625);
      total_bytes = mission_files_0010(0x2896, p_file_stream[6], p_buf, buf_seg, total_bytes);
      if (0 < (int)total_bytes) {
        return total_bytes / item_size;
      }
      if (total_bytes == 0) {
        *(byte *)(p_file_stream + 5) = *(byte *)(p_file_stream + 5) | 0x10;
        if ((p_file_stream[5] & 0x80U) != 0) {
          *(byte *)(p_file_stream + 5) = *(byte *)(p_file_stream + 5) & 0xdf;
        }
      }
      else {
        *(byte *)(p_file_stream + 5) = *(byte *)(p_file_stream + 5) | 0x20;
      }
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: crt_fread_near (time_clock_016b at 2625:016b)
// ----------------------------------------------------------------------------
/**
 * @brief Reads data items from an input stream (near entry point).
 *
 * @param caller_cs Caller code segment for near call frame.
 * @param p_buf Pointer to destination buffer (offset).
 * @param buf_seg Segment of destination buffer.
 * @param item_size Size in bytes of each data item.
 * @param item_count Number of data items to read.
 * @param p_stream Pointer to FILE stream structure.
 * @return Number of full items successfully read.
 */
uint crt_fread_near(undefined2 caller_cs, undefined1 *p_buf, undefined2 buf_seg, uint item_size,
                    uint item_count, int *p_stream)
{
  int read_ch;
  int *p_file_stream;
  uint stream_cnt;
  uint total_bytes;
  undefined2 stream_seg;
  undefined2 far_call_target;
  undefined2 far_call_cs;
  undefined4 p_curr_dst;
  undefined1 read_byte;
  undefined4 p_stream_cnt_check;
  undefined4 p_stream_cnt_dec;
  
  far_call_cs = 0x2625;
  p_curr_dst = (undefined1 *)CONCAT22(buf_seg, p_buf);
  total_bytes = item_size * item_count;
  if (total_bytes != 0) {
    stream_seg = (undefined2)((ulong)p_stream >> 0x10);
    p_file_stream = (int *)p_stream;
    if ((*(byte *)((int)p_file_stream + 0xb) & 1) != 0) {
      while( true ) {
        if (p_buf + total_bytes <= (undefined1 *)p_curr_dst) {
          return item_count;
        }
        read_ch = stream_fgetc(far_call_cs, p_file_stream, stream_seg);
        if (read_ch == -1) break;
        read_byte = (undefined1)read_ch;
        *p_curr_dst = read_byte;
        p_curr_dst = (undefined1 *)CONCAT22(p_curr_dst._2_2_, (undefined1 *)p_curr_dst + 1);
        far_call_cs = 0x2903;
      }
LAB_2625_0276:
      return (uint)((int)(undefined1 *)p_curr_dst - (int)p_buf) / item_size;
    }
    stream_cnt = p_file_stream[5];
    if ((stream_cnt & 4) == 0) {
      p_stream_cnt_check = (uint *)CONCAT22(stream_seg, p_file_stream + 2);
      p_stream_cnt_dec = (uint *)CONCAT22(stream_seg, p_file_stream + 2);
      do {
        far_call_target = far_call_cs;
        if (total_bytes == 0) {
          return item_count;
        }
        while (stream_cnt = *p_stream_cnt_check, stream_cnt == 0) {
          read_ch = crt_filbuf(far_call_target, p_file_stream, stream_seg);
          far_call_target = 0x2896;
          if (read_ch == -1) goto LAB_2625_0276;
        }
        if (total_bytes < stream_cnt) {
          stream_cnt = total_bytes;
        }
        far_call_cs = 0x28d1;
        mem_move(far_call_target, (undefined1 *)p_curr_dst, p_curr_dst._2_2_, *p_stream, p_file_stream[1], stream_cnt);
        *p_stream = *p_stream + stream_cnt;
        *p_stream_cnt_dec = *p_stream_cnt_dec - stream_cnt;
        p_curr_dst = (undefined1 *)CONCAT22(p_curr_dst._2_2_, (undefined1 *)p_curr_dst + stream_cnt);
        total_bytes = total_bytes - stream_cnt;
      } while( true );
    }
    if ((stream_cnt & 0x80) != 0) {
      p_file_stream[5] = stream_cnt & 0xfffd | 1;
    }
    if ((*(byte *)(p_file_stream + 5) & 0x31) == 1) {
      crt_flush_linebuf_streams(0x2625);
      total_bytes = mission_files_0010(0x2896, p_file_stream[6], p_buf, buf_seg, total_bytes);
      if (0 < (int)total_bytes) {
        return total_bytes / item_size;
      }
      if (total_bytes == 0) {
        *(byte *)(p_file_stream + 5) = *(byte *)(p_file_stream + 5) | 0x10;
        if ((p_file_stream[5] & 0x80U) != 0) {
          *(byte *)(p_file_stream + 5) = *(byte *)(p_file_stream + 5) & 0xdf;
        }
      }
      else {
        *(byte *)(p_file_stream + 5) = *(byte *)(p_file_stream + 5) | 0x20;
      }
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: crt_puts (time_clock_02de at 2625:02de)
// ----------------------------------------------------------------------------
/**
 * @brief Writes a null-terminated string followed by a newline to stdout (far entry point).
 *
 * Standard C puts(const char *s). Outputs string followed by newline '
' (ASCII 10)
 * to stdout (g_crt_stdout_stream at 0xc076) via stream_fputc.
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param p_str Far pointer to null-terminated string to output.
 * @return False (0) on success, True (non-zero) on stream error.
 */
bool crt_puts(undefined2 caller_cs, char *p_str)
{
  int putc_res;
  undefined2 far_call_cs;
  
  far_call_cs = 0x2625;
  while( true ) {
    if (*p_str == ' ') {
      putc_res = stream_fputc(far_call_cs, 10, 0xc076);
      return putc_res == -1;
    }
    putc_res = stream_fputc(far_call_cs, (int)*p_str, 0xc076);
    if (putc_res == -1) break;
    p_str = (char *)CONCAT22(p_str._2_2_, (char *)p_str + 1);
    far_call_cs = 0x2903;
  }
  return true;
}

// ----------------------------------------------------------------------------
// Function: crt_puts_near (time_clock_02df at 2625:02df)
// ----------------------------------------------------------------------------
/**
 * @brief Writes a null-terminated string followed by a newline to stdout (near entry point).
 *
 * @param caller_cs Caller code segment for near call frame.
 * @param p_str Far pointer to null-terminated string to output.
 * @return False (0) on success, True (non-zero) on stream error.
 */
bool crt_puts_near(undefined2 caller_cs, char *p_str)
{
  int putc_res;
  undefined2 far_call_cs;
  
  far_call_cs = 0x2625;
  while( true ) {
    if (*p_str == ' ') {
      putc_res = stream_fputc(far_call_cs, 10, 0xc076);
      return putc_res == -1;
    }
    putc_res = stream_fputc(far_call_cs, (int)*p_str, 0xc076);
    if (putc_res == -1) break;
    p_str = (char *)CONCAT22(p_str._2_2_, (char *)p_str + 1);
    far_call_cs = 0x2903;
  }
  return true;
}

// ----------------------------------------------------------------------------
// Function: crt_fputs (time_clock_032e at 2625:032e)
// ----------------------------------------------------------------------------
/**
 * @brief Writes a null-terminated string to specified stream (far entry point).
 *
 * Standard C fputs(const char *s, FILE *stream). Outputs characters until null
 * terminator to specified stream via stream_fputc. Does NOT append a newline.
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param p_str Far pointer to null-terminated string.
 * @param stream_off Offset of target FILE stream.
 * @param stream_seg Segment of target FILE stream.
 * @return 0 on success, 0xffff (-1) on stream error.
 */
undefined2 crt_fputs(undefined2 caller_cs, char *p_str, undefined2 stream_off, undefined2 stream_seg)
{
  int putc_res;
  int unaffected_bp;
  int frame_arg;
  undefined2 far_call_cs;
  
  frame_arg = unaffected_bp + 1;
  far_call_cs = 0x2625;
  while( true ) {
    if (*p_str == ' ') {
      return 0;
    }
    putc_res = stream_fputc(far_call_cs, (int)*p_str, stream_off, stream_seg, frame_arg);
    if (putc_res == -1) break;
    p_str = (char *)CONCAT22(p_str._2_2_, (char *)p_str + 1);
    far_call_cs = 0x2903;
  }
  return 0xffff;
}

// ----------------------------------------------------------------------------
// Function: crt_fputs_near (time_clock_032f at 2625:032f)
// ----------------------------------------------------------------------------
/**
 * @brief Writes a null-terminated string to specified stream (near entry point).
 *
 * @param caller_cs Caller code segment for near call frame.
 * @param p_str Far pointer to null-terminated string.
 * @param stream_off Offset of target FILE stream.
 * @param stream_seg Segment of target FILE stream.
 * @return 0 on success, 0xffff (-1) on stream error.
 */
undefined2 crt_fputs_near(undefined2 caller_cs, char *p_str, undefined2 stream_off, undefined2 stream_seg)
{
  int putc_res;
  undefined2 far_call_cs;
  
  far_call_cs = 0x2625;
  while( true ) {
    if (*p_str == ' ') {
      return 0;
    }
    putc_res = stream_fputc(far_call_cs, (int)*p_str, stream_off, stream_seg);
    if (putc_res == -1) break;
    p_str = (char *)CONCAT22(p_str._2_2_, (char *)p_str + 1);
    far_call_cs = 0x2903;
  }
  return 0xffff;
}

// ----------------------------------------------------------------------------
// Function: crt_fgets (time_clock_0368 at 2625:0368)
// ----------------------------------------------------------------------------
/**
 * @brief Reads a line of characters from a stream into a buffer (far entry point).
 *
 * Standard C fgets(char *s, int n, FILE *stream). Reads up to n-1 characters from
 * stream, stopping at newline or EOF. Appends null terminator.
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param p_buf Far pointer to destination character buffer.
 * @param max_chars Maximum number of characters to read including null terminator.
 * @param p_stream Far pointer to FILE stream structure.
 * @return Destination buffer pointer on success, or NULL on EOF/error.
 */
char * crt_fgets(undefined2 caller_cs, char *p_buf, int max_chars, undefined4 p_stream)
{
  char *p_initial_buf_off;
  int initial_buf_seg;
  int getc_res;
  undefined2 far_call_cs;
  char char_read;
  char *p_ret_buf_off;
  int ret_buf_seg;
  
  initial_buf_seg = p_buf._2_2_;
  p_initial_buf_off = (char *)p_buf;
  ret_buf_seg = p_buf._2_2_;
  p_ret_buf_off = (char *)p_buf;
  far_call_cs = 0x2625;
  do {
    max_chars = max_chars + -1;
    if (max_chars < 1) {
LAB_2625_03c5:
      *p_buf = ' ';
      if ((*(byte *)((int)p_stream + 10) & 0x20) != 0) {
LAB_2625_03d6:
        p_ret_buf_off = (char *)0x0;
        ret_buf_seg = 0;
      }
      return (char *)CONCAT22(ret_buf_seg, p_ret_buf_off);
    }
    getc_res = stream_fgetc(far_call_cs, (int)p_stream, p_stream._2_2_);
    if (getc_res == -1) {
      if (p_buf._2_2_ == initial_buf_seg && (char *)p_buf == p_initial_buf_off) goto LAB_2625_03d6;
      goto LAB_2625_03c5;
    }
    char_read = (char)getc_res;
    *p_buf = char_read;
    if (*p_buf == '
') {
      p_buf = (char *)CONCAT22(p_buf._2_2_, (char *)p_buf + 1);
      goto LAB_2625_03c5;
    }
    p_buf = (char *)CONCAT22(p_buf._2_2_, (char *)p_buf + 1);
    far_call_cs = 0x2903;
  } while( true );
}

// ----------------------------------------------------------------------------
// Function: crt_fgets_near (time_clock_0369 at 2625:0369)
// ----------------------------------------------------------------------------
/**
 * @brief Reads a line of characters from a stream into a buffer (near entry point).
 *
 * @param caller_cs Caller code segment for near call frame.
 * @param p_buf Far pointer to destination character buffer.
 * @param max_chars Maximum number of characters to read including null terminator.
 * @param p_stream Far pointer to FILE stream structure.
 * @return Destination buffer pointer on success, or NULL on EOF/error.
 */
char * crt_fgets_near(undefined2 caller_cs, char *p_buf, int max_chars, undefined4 p_stream)
{
  char *p_initial_buf_off;
  int initial_buf_seg;
  int getc_res;
  undefined2 far_call_cs;
  char char_read;
  char *p_ret_buf_off;
  int ret_buf_seg;
  
  initial_buf_seg = p_buf._2_2_;
  p_initial_buf_off = (char *)p_buf;
  ret_buf_seg = p_buf._2_2_;
  p_ret_buf_off = (char *)p_buf;
  far_call_cs = 0x2625;
  do {
    max_chars = max_chars + -1;
    if (max_chars < 1) {
LAB_2625_03c5:
      *p_buf = ' ';
      if ((*(byte *)((int)p_stream + 10) & 0x20) != 0) {
LAB_2625_03d6:
        p_ret_buf_off = (char *)0x0;
        ret_buf_seg = 0;
      }
      return (char *)CONCAT22(ret_buf_seg, p_ret_buf_off);
    }
    getc_res = stream_fgetc(far_call_cs, (int)p_stream, p_stream._2_2_);
    if (getc_res == -1) {
      if (p_buf._2_2_ == initial_buf_seg && (char *)p_buf == p_initial_buf_off) goto LAB_2625_03d6;
      goto LAB_2625_03c5;
    }
    char_read = (char)getc_res;
    *p_buf = char_read;
    if (*p_buf == '
') {
      p_buf = (char *)CONCAT22(p_buf._2_2_, (char *)p_buf + 1);
      goto LAB_2625_03c5;
    }
    p_buf = (char *)CONCAT22(p_buf._2_2_, (char *)p_buf + 1);
    far_call_cs = 0x2903;
  } while( true );
}

// ----------------------------------------------------------------------------
// Function: crt_ungetc (weather_000c at 2663:000c)
// ----------------------------------------------------------------------------
/**
 * @brief Pushes a character back onto an input stream (far entry point).
 *
 * Standard C ungetc(int c, FILE *stream). If buffer is not yet allocated,
 * calls crt_setvbuf_internal with a default 64-byte buffer. Clears the stream
 * EOF indicator, decrements buffer pointer, and places character in buffer.
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param ch Character code to push back into stream buffer.
 * @param p_stream Far pointer to FILE stream structure.
 * @return Pushed character code on success, or -1 (EOF) on error.
 */
int crt_ungetc(undefined2 caller_cs, int ch, int *p_stream)
{
  int *p_file_stream;
  undefined2 stream_seg;
  
  stream_seg = (undefined2)((ulong)p_stream >> 0x10);
  p_file_stream = (int *)p_stream;
  if (p_file_stream[4] == 0 && p_file_stream[3] == 0) {
    crt_setvbuf_internal(0x2663, p_file_stream, stream_seg, p_file_stream[3], p_file_stream[4], 0, 0x40);
  }
  if ((*(byte *)(p_file_stream + 5) & 0x10) != 0) {
    *(byte *)(p_file_stream + 5) = *(byte *)(p_file_stream + 5) & 0xef;
  }
  if ((((*(byte *)(p_file_stream + 5) & 0x32) == 0) && (ch != -1)) &&
     (p_file_stream[4] != 0 || p_file_stream[3] != 0)) {
    if (p_file_stream[1] != p_file_stream[4] || *p_stream != p_file_stream[3]) {
      *p_stream = *p_stream + -1;
    }
    **(undefined1 **)p_stream = (undefined1)ch;
    p_file_stream[2] = p_file_stream[2] + 1;
  }
  else {
    ch = -1;
  }
  return ch;
}

// ----------------------------------------------------------------------------
// Function: crt_ungetc_near (weather_000d at 2663:000d)
// ----------------------------------------------------------------------------
/**
 * @brief Pushes a character back onto an input stream (near entry point).
 *
 * @param caller_cs Caller code segment for near call frame.
 * @param ch Character code to push back into stream buffer.
 * @param p_stream Far pointer to FILE stream structure.
 * @return Pushed character code on success, or -1 (EOF) on error.
 */
int crt_ungetc_near(undefined2 caller_cs, int ch, int *p_stream)
{
  int *p_file_stream;
  undefined2 stream_seg;
  
  stream_seg = (undefined2)((ulong)p_stream >> 0x10);
  p_file_stream = (int *)p_stream;
  if (p_file_stream[4] == 0 && p_file_stream[3] == 0) {
    crt_setvbuf_internal(0x2663, p_file_stream, stream_seg, p_file_stream[3], p_file_stream[4], 0, 0x40);
  }
  if ((*(byte *)(p_file_stream + 5) & 0x10) != 0) {
    *(byte *)(p_file_stream + 5) = *(byte *)(p_file_stream + 5) & 0xef;
  }
  if ((((*(byte *)(p_file_stream + 5) & 0x32) == 0) && (ch != -1)) &&
     (p_file_stream[4] != 0 || p_file_stream[3] != 0)) {
    if (p_file_stream[1] != p_file_stream[4] || *p_stream != p_file_stream[3]) {
      *p_stream = *p_stream + -1;
    }
    **(undefined1 **)p_stream = (undefined1)ch;
    p_file_stream[2] = p_file_stream[2] + 1;
  }
  else {
    ch = -1;
  }
  return ch;
}

// ----------------------------------------------------------------------------
// Function: crt_fseek (weather_00a9 at 2663:00a9)
// ----------------------------------------------------------------------------
/**
 * @brief Sets stream file position indicator (far entry point).
 *
 * Standard C fseek(FILE *stream, long offset, int whence). Clears EOF (0x10)
 * and error (0x20) status bits, matches stream mode flags against mode dispatch
 * table at 0xbfc2, and invokes corresponding seek handler routine.
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param p_stream Far pointer to FILE stream structure.
 * @return 0 on success, or 0xffff (-1) on invalid stream or seek error.
 */
undefined2 crt_fseek(undefined2 caller_cs, undefined4 p_stream)
{
  uint *p_table_entry;
  uint stream_mode_flags;
  int table_entries_left;
  int stream_offset;
  uint *p_mode_table;
  undefined2 stream_seg;
  undefined2 unaffected_ds;
  bool is_matched;
  
  stream_seg = (undefined2)((ulong)p_stream >> 0x10);
  stream_offset = (int)p_stream;
  *(byte *)(stream_offset + 10) = *(byte *)(stream_offset + 10) & 0xcf;
  stream_mode_flags = *(uint *)(stream_offset + 10) & 0x83;
  is_matched = stream_mode_flags == 0;
  p_mode_table = (uint *)0xbfc2;
  table_entries_left = 5;
  do {
    if (table_entries_left == 0) break;
    table_entries_left = table_entries_left + -1;
    p_table_entry = p_mode_table;
    p_mode_table = p_mode_table + 1;
    is_matched = stream_mode_flags == *p_table_entry;
  } while (!is_matched);
  if (!is_matched) {
    *(undefined2 *)(stream_offset + 6) = 0;
    *(undefined2 *)(stream_offset + 8) = 0;
    return 0xffff;
  }
  stream_seg = (*(code *)p_mode_table[4])();
  return stream_seg;
}

// ----------------------------------------------------------------------------
// Function: crt_fseek_near (weather_00aa at 2663:00aa)
// ----------------------------------------------------------------------------
/**
 * @brief Sets stream file position indicator (near entry point).
 *
 * @param caller_cs Caller code segment for near call frame.
 * @param p_stream Far pointer to FILE stream structure.
 * @return 0 on success, or 0xffff (-1) on invalid stream or seek error.
 */
undefined2 crt_fseek_near(undefined2 caller_cs, undefined4 p_stream)
{
  uint *p_table_entry;
  uint stream_mode_flags;
  int table_entries_left;
  int stream_offset;
  uint *p_mode_table;
  undefined2 stream_seg;
  undefined2 unaffected_ds;
  bool is_matched;
  
  stream_seg = (undefined2)((ulong)p_stream >> 0x10);
  stream_offset = (int)p_stream;
  *(byte *)(stream_offset + 10) = *(byte *)(stream_offset + 10) & 0xcf;
  stream_mode_flags = *(uint *)(stream_offset + 10) & 0x83;
  is_matched = stream_mode_flags == 0;
  p_mode_table = (uint *)0xbfc2;
  table_entries_left = 5;
  do {
    if (table_entries_left == 0) break;
    table_entries_left = table_entries_left + -1;
    p_table_entry = p_mode_table;
    p_mode_table = p_mode_table + 1;
    is_matched = stream_mode_flags == *p_table_entry;
  } while (!is_matched);
  if (!is_matched) {
    *(undefined2 *)(stream_offset + 6) = 0;
    *(undefined2 *)(stream_offset + 8) = 0;
    return 0xffff;
  }
  stream_seg = (*(code *)p_mode_table[4])();
  return stream_seg;
}

// ----------------------------------------------------------------------------
// Function: crt_ftell (weather_0243 at 2663:0243)
// ----------------------------------------------------------------------------
/**
 * @brief Retrieves current stream file position indicator (far entry point).
 *
 * Standard C ftell(FILE *stream). Queries raw file position via low-level _lseek
 * (mission_files_0193) and adjusts for unread or unwritten bytes in stream buffer.
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param p_stream Far pointer to FILE stream structure.
 * @return Current file position in bytes (DX:AX), or -1L on stream error.
 */
long crt_ftell(undefined2 caller_cs, int *p_stream)
{
  uint stream_mode_flags;
  int *p_file_stream;
  undefined2 stream_seg;
  undefined2 unaffected_ds;
  long file_pos;
  byte stream_flag_byte;
  
  stream_seg = (undefined2)((ulong)p_stream >> 0x10);
  p_file_stream = (int *)p_stream;
  stream_mode_flags = p_file_stream[5];
  if ((stream_mode_flags & 0x83) == 0) {
    file_pos = -1;
    *(undefined2 *)0xbe42 = 5;
  }
  else {
    file_pos = mission_files_0193(0x2663, p_file_stream[6], 0, 0, 1);
    if (file_pos != -1) {
      stream_flag_byte = (byte)stream_mode_flags;
      if ((stream_mode_flags & 1) == 0) {
        if (((stream_flag_byte & 6) == 2) && (p_file_stream[4] != 0 || p_file_stream[3] != 0)) {
          file_pos = file_pos + (*p_stream - p_file_stream[3]);
        }
      }
      else {
        file_pos = file_pos - p_file_stream[2];
      }
    }
  }
  return file_pos;
}

// ----------------------------------------------------------------------------
// Function: crt_ftell_near (weather_0244 at 2663:0244)
// ----------------------------------------------------------------------------
/**
 * @brief Retrieves current stream file position indicator (near entry point).
 *
 * @param caller_cs Caller code segment for near call frame.
 * @param p_stream Far pointer to FILE stream structure.
 * @return Current file position in bytes (DX:AX), or -1L on stream error.
 */
long crt_ftell_near(undefined2 caller_cs, int *p_stream)
{
  uint stream_mode_flags;
  int *p_file_stream;
  undefined2 stream_seg;
  undefined2 unaffected_ds;
  long file_pos;
  byte stream_flag_byte;
  
  stream_seg = (undefined2)((ulong)p_stream >> 0x10);
  p_file_stream = (int *)p_stream;
  stream_mode_flags = p_file_stream[5];
  if ((stream_mode_flags & 0x83) == 0) {
    file_pos = -1;
    *(undefined2 *)0xbe42 = 5;
  }
  else {
    file_pos = mission_files_0193(0x2663, p_file_stream[6], 0, 0, 1);
    if (file_pos != -1) {
      stream_flag_byte = (byte)stream_mode_flags;
      if ((stream_mode_flags & 1) == 0) {
        if (((stream_flag_byte & 6) == 2) && (p_file_stream[4] != 0 || p_file_stream[3] != 0)) {
          file_pos = file_pos + (*p_stream - p_file_stream[3]);
        }
      }
      else {
        file_pos = file_pos - p_file_stream[2];
      }
    }
  }
  return file_pos;
}

// ----------------------------------------------------------------------------
// Function: crt_fgetpos (weather_02db at 2663:02db)
// ----------------------------------------------------------------------------
/**
 * @brief Stores current stream file position into fpos_t object (far entry point).
 *
 * Standard C fgetpos(FILE *stream, fpos_t *pos). Queries position via crt_ftell
 * and stores 32-bit offset into pos buffer.
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param stream_off Offset of target FILE stream.
 * @param stream_seg Segment of target FILE stream.
 * @param p_out_pos Far pointer to 32-bit fpos_t variable receiving position.
 * @return 0 on success, or 0xffff (-1) on error.
 */
undefined2 crt_fgetpos(undefined2 caller_cs, undefined2 stream_off, undefined2 stream_seg, undefined2 *p_out_pos)
{
  undefined2 status_res;
  int unaffected_bp;
  long file_pos;
  
  file_pos = crt_ftell(0x2663, stream_off, stream_seg, unaffected_bp + 1);
  ((undefined2 *)p_out_pos)[1] = (int)((ulong)file_pos >> 0x10);
  *p_out_pos = (int)file_pos;
  if (file_pos == -1) {
    status_res = 0xffff;
  }
  else {
    status_res = 0;
  }
  return status_res;
}

// ----------------------------------------------------------------------------
// Function: crt_fgetpos_near (weather_02dc at 2663:02dc)
// ----------------------------------------------------------------------------
/**
 * @brief Stores current stream file position into fpos_t object (near entry point).
 *
 * @param caller_cs Caller code segment for near call frame.
 * @param stream_off Offset of target FILE stream.
 * @param stream_seg Segment of target FILE stream.
 * @param p_out_pos Far pointer to 32-bit fpos_t variable receiving position.
 * @return 0 on success, or 0xffff (-1) on error.
 */
undefined2 crt_fgetpos_near(undefined2 caller_cs, undefined2 stream_off, undefined2 stream_seg, undefined2 *p_out_pos)
{
  undefined2 status_res;
  long file_pos;
  
  file_pos = crt_ftell(0x2663, stream_off, stream_seg);
  ((undefined2 *)p_out_pos)[1] = (int)((ulong)file_pos >> 0x10);
  *p_out_pos = (int)file_pos;
  if (file_pos == -1) {
    status_res = 0xffff;
  }
  else {
    status_res = 0;
  }
  return status_res;
}

// ----------------------------------------------------------------------------
// Function: crt_clearerr (weather_030b at 2663:030b)
// ----------------------------------------------------------------------------
/**
 * @brief Clears stream status flags and sets position from fpos_t (far entry point).
 *
 * Standard C clearerr(FILE *stream) / fsetpos(FILE *stream, const fpos_t *pos).
 * In Zortech C runtime, sets stream position via crt_fseek (SEEK_SET = 0) to *pos,
 * which resets the stream's EOF (0x10) and error (0x20) indicator bits.
 *
 * @param caller_cs Caller code segment for far call frame.
 * @param stream_off Offset of target FILE stream.
 * @param stream_seg Segment of target FILE stream.
 * @param p_in_pos Far pointer to 32-bit fpos_t position value.
 */
void crt_clearerr(undefined2 caller_cs, undefined2 stream_off, undefined2 stream_seg, undefined2 *p_in_pos)
{
  int unaffected_bp;
  
  crt_fseek(0x2663, stream_off, stream_seg, *p_in_pos, ((undefined2 *)p_in_pos)[1], 0, unaffected_bp + 1);
  return;
}

// ----------------------------------------------------------------------------
// Function: crt_clearerr_near (weather_030c at 2663:030c)
// ----------------------------------------------------------------------------
/**
 * @brief Clears stream status flags and sets position from fpos_t (near entry point).
 *
 * @param caller_cs Caller code segment for near call frame.
 * @param stream_off Offset of target FILE stream.
 * @param stream_seg Segment of target FILE stream.
 * @param p_in_pos Far pointer to 32-bit fpos_t position value.
 */
void crt_clearerr_near(undefined2 caller_cs, undefined2 stream_off, undefined2 stream_seg, undefined2 *p_in_pos)
{
  crt_fseek(0x2663, stream_off, stream_seg, *p_in_pos, ((undefined2 *)p_in_pos)[1], 0);
  return;
}
