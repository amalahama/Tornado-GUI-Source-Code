// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: digi_sound.c
// Module Role: Standard C Buffered Stream I/O Runtime, Pseudo-Random Number
//              Generator, and Overlap-Safe Memory Move Routines
// Segments: 2896, 28ce, 28d1
// Total Functions: 16
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// ----------------------------------------------------------------------------
// Segment 2896 Functions: Standard C Buffered Stream I/O Runtime
// ----------------------------------------------------------------------------

/**
 * @brief Flushes all active line-buffered output streams in the stdio table (far frame).
 *
 * Traverses all 32 FILE stream structures in the stdio table (0xc066..0xc266).
 * Checks if the stream is active for reading/writing (_flag & 0x83 != 0) and
 * marked as line-buffered (_flag & 0x40 != 0, _IOLBF). If so, flushes its
 * buffer to disk via fflush (airfields_01a4).
 */
void crt_flush_linebuf_streams(void)
{
  uint stream_offset;
  undefined2 ctx_seg;
  undefined2 current_seg;
  undefined2 caller_ds;
  
  current_seg = 0x2896;
  for (stream_offset = 0xc066; stream_offset < 0xc266; stream_offset = stream_offset + 0x10) {
    ctx_seg = current_seg;
    if (((*(uint *)(stream_offset + 10) & 0x83) != 0) && ((*(uint *)(stream_offset + 10) & 0x40) != 0)) {
      ctx_seg = 0x25e7;
      airfields_01a4(current_seg, stream_offset);
    }
    current_seg = ctx_seg;
  }
  return;
}

/**
 * @brief Flushes all active line-buffered output streams in the stdio table (near frame).
 *
 * Near-entry variant of crt_flush_linebuf_streams.
 */
void crt_flush_linebuf_streams_near(void)
{
  uint stream_offset;
  undefined2 ctx_seg;
  undefined2 current_seg;
  undefined2 caller_ds;
  
  current_seg = 0x2896;
  for (stream_offset = 0xc066; stream_offset < 0xc266; stream_offset = stream_offset + 0x10) {
    ctx_seg = current_seg;
    if (((*(uint *)(stream_offset + 10) & 0x83) != 0) && ((*(uint *)(stream_offset + 10) & 0x40) != 0)) {
      ctx_seg = 0x25e7;
      airfields_01a4(current_seg, stream_offset);
    }
    current_seg = ctx_seg;
  }
  return;
}

/**
 * @brief Configures stream buffering mode and buffer memory (setvbuf/setbuf, far frame).
 *
 * If no buffer is supplied (buf pointer is NULL), defaults to unbuffered mode
 * (_IONBF = 4). Otherwise configures fully buffered mode (_IOFBF = 0) with default
 * 1024-byte (0x400) size.
 *
 * @param unused_ctx Unused caller context.
 * @param stream_off Offset of FILE stream structure.
 * @param stream_seg Segment of FILE stream structure.
 * @param p_user_buf_off Offset of user-supplied buffer (or 0 for default).
 * @param p_user_buf_seg Segment of user-supplied buffer (or 0 for default).
 */
void crt_setvbuf(undefined2 unused_ctx, undefined2 stream_off, undefined2 stream_seg,
                 int p_user_buf_off, int p_user_buf_seg)
{
  undefined2 buf_mode;
  int saved_bp;
  
  if (p_user_buf_seg == 0 && p_user_buf_off == 0) {
    buf_mode = 4;
  }
  else {
    buf_mode = 0;
  }
  crt_setvbuf_internal(0x2896, (undefined2 *)stream_off, (int)stream_seg, p_user_buf_off, buf_mode, 0x400);
  return;
}

/**
 * @brief Configures stream buffering mode and buffer memory (setvbuf/setbuf, near frame).
 *
 * Near-entry variant of crt_setvbuf.
 *
 * @param unused_ctx Unused caller context.
 * @param stream_off Offset of FILE stream structure.
 * @param stream_seg Segment of FILE stream structure.
 * @param p_user_buf_off Offset of user-supplied buffer (or 0 for default).
 * @param p_user_buf_seg Segment of user-supplied buffer (or 0 for default).
 */
void crt_setvbuf_near(undefined2 unused_ctx, undefined2 stream_off, undefined2 stream_seg,
                      int p_user_buf_off, int p_user_buf_seg)
{
  undefined2 buf_mode;
  
  if (p_user_buf_seg == 0 && p_user_buf_off == 0) {
    buf_mode = 4;
  }
  else {
    buf_mode = 0;
  }
  crt_setvbuf_internal(0x2896, (undefined2 *)stream_off, (int)stream_seg, p_user_buf_off, buf_mode, 0x400);
  return;
}

/**
 * @brief Internal stream buffer allocator and pointer initializer (far frame).
 *
 * Frees any prior dynamically allocated buffer. If mode is unbuffered (_IONBF = 4),
 * assigns the single-character fallback buffer within the stream. If user buffer is NULL,
 * allocates buffer_size bytes via malloc (gameplay_ipc_007c) and flags _IOMYBUF (0x08).
 * Sets _ptr and _base to buffer start and updates _bufsiz.
 *
 * @param unused_ctx Unused caller context.
 * @param p_stream Pointer to FILE stream structure.
 * @param p_user_buf_off Offset of user buffer, or 0 to allocate dynamically.
 * @param p_user_buf_seg Segment of user buffer, or 0 to allocate dynamically.
 * @param buf_mode Buffering mode flags (_IONBF 4, _IOLBF 0x40, _IOFBF 0).
 * @param buffer_size Requested buffer size in bytes.
 * @return 0 on success, 0xffff (-1) on invalid mode or allocation failure.
 */
undefined2 crt_setvbuf_internal(undefined2 unused_ctx, undefined2 *p_stream,
                                int p_user_buf_off, int p_user_buf_seg,
                                uint buf_mode, undefined2 buffer_size)
{
  undefined2 buf_base_off;
  undefined2 caller_ds;
  long alloc_ptr;
  
  crt_free_stream_buffer(0x2896, (undefined2 *)p_stream);
  if (buf_mode == 4) {
    ((undefined2 *)p_stream)[4] = caller_ds;
    ((undefined2 *)p_stream)[3] = (int)((undefined2 *)p_stream + 0x1fcd) / 0x10 + -0x33a8;
    buffer_size = 1;
  }
  else {
    if ((buf_mode != 0x40) && (buf_mode != 0)) {
      return 0xffff;
    }
    ((undefined2 *)p_stream)[4] = p_user_buf_seg;
    ((undefined2 *)p_stream)[3] = p_user_buf_off;
    if (p_user_buf_seg == 0 && p_user_buf_off == 0) {
      alloc_ptr = gameplay_ipc_007c(0x2896, buffer_size);
      ((undefined2 *)p_stream)[4] = (int)((ulong)alloc_ptr >> 0x10);
      ((undefined2 *)p_stream)[3] = (int)alloc_ptr;
      if (alloc_ptr == 0) {
        return 0xffff;
      }
      *(byte *)((undefined2 *)p_stream + 5) = *(byte *)((undefined2 *)p_stream + 5) | 8;
    }
  }
  buf_base_off = ((undefined2 *)p_stream)[3];
  ((undefined2 *)p_stream)[1] = ((undefined2 *)p_stream)[4];
  *p_stream = buf_base_off;
  ((undefined2 *)p_stream)[5] = ((undefined2 *)p_stream)[5] & 0xffbb | buf_mode;
  ((undefined2 *)p_stream)[7] = buffer_size;
  return 0;
}

/**
 * @brief Internal stream buffer allocator and pointer initializer (near frame).
 *
 * Near-entry variant of crt_setvbuf_internal.
 *
 * @param unused_ctx Unused caller context.
 * @param p_stream Pointer to FILE stream structure.
 * @param p_user_buf_off Offset of user buffer, or 0 to allocate dynamically.
 * @param p_user_buf_seg Segment of user buffer, or 0 to allocate dynamically.
 * @param buf_mode Buffering mode flags (_IONBF 4, _IOLBF 0x40, _IOFBF 0).
 * @param buffer_size Requested buffer size in bytes.
 * @return 0 on success, 0xffff (-1) on invalid mode or allocation failure.
 */
undefined2 crt_setvbuf_internal_near(undefined2 unused_ctx, undefined2 *p_stream,
                                     int p_user_buf_off, int p_user_buf_seg,
                                     uint buf_mode, undefined2 buffer_size)
{
  undefined2 buf_base_off;
  undefined2 caller_ds;
  long alloc_ptr;
  
  crt_free_stream_buffer(0x2896, (undefined2 *)p_stream);
  if (buf_mode == 4) {
    ((undefined2 *)p_stream)[4] = caller_ds;
    ((undefined2 *)p_stream)[3] = (int)((undefined2 *)p_stream + 0x1fcd) / 0x10 + -0x33a8;
    buffer_size = 1;
  }
  else {
    if ((buf_mode != 0x40) && (buf_mode != 0)) {
      return 0xffff;
    }
    ((undefined2 *)p_stream)[4] = p_user_buf_seg;
    ((undefined2 *)p_stream)[3] = p_user_buf_off;
    if (p_user_buf_seg == 0 && p_user_buf_off == 0) {
      alloc_ptr = gameplay_ipc_007c(0x2896, buffer_size);
      ((undefined2 *)p_stream)[4] = (int)((ulong)alloc_ptr >> 0x10);
      ((undefined2 *)p_stream)[3] = (int)alloc_ptr;
      if (alloc_ptr == 0) {
        return 0xffff;
      }
      *(byte *)((undefined2 *)p_stream + 5) = *(byte *)((undefined2 *)p_stream + 5) | 8;
    }
  }
  buf_base_off = ((undefined2 *)p_stream)[3];
  ((undefined2 *)p_stream)[1] = ((undefined2 *)p_stream)[4];
  *p_stream = buf_base_off;
  ((undefined2 *)p_stream)[5] = ((undefined2 *)p_stream)[5] & 0xffbb | buf_mode;
  ((undefined2 *)p_stream)[7] = buffer_size;
  return 0;
}

/**
 * @brief Frees dynamically allocated stream buffer and clears FILE fields (far frame).
 *
 * If the _IOMYBUF flag (0x08) is set, deallocates buffer memory via free
 * (gameplay_ipc_021f) and clears the flag. Resets _ptr, _base, _bufsiz, and _cnt
 * to NULL / 0.
 *
 * @param unused_ctx Unused caller context.
 * @param p_stream Pointer to FILE stream structure.
 */
void crt_free_stream_buffer(undefined2 unused_ctx, undefined2 *p_stream)
{
  undefined2 *p_stream_words;
  int saved_bp;
  undefined2 stream_seg;
  
  stream_seg = (undefined2)((ulong)p_stream >> 0x10);
  p_stream_words = (undefined2 *)p_stream;
  if ((*(byte *)(p_stream_words + 5) & 8) != 0) {
    if (p_stream_words[4] != 0 || p_stream_words[3] != 0) {
      gameplay_ipc_021f(0x2896, p_stream_words[3], p_stream_words[4], saved_bp + 1);
    }
    *(byte *)(p_stream_words + 5) = *(byte *)(p_stream_words + 5) & 0xf7;
  }
  p_stream_words[1] = 0;
  *p_stream = 0;
  p_stream_words[4] = 0;
  p_stream_words[3] = 0;
  p_stream_words[7] = 0;
  p_stream_words[2] = 0;
  return;
}

/**
 * @brief Frees dynamically allocated stream buffer and clears FILE fields (near frame).
 *
 * Near-entry variant of crt_free_stream_buffer.
 *
 * @param unused_ctx Unused caller context.
 * @param p_stream Pointer to FILE stream structure.
 */
void crt_free_stream_buffer_near(undefined2 unused_ctx, undefined2 *p_stream)
{
  undefined2 *p_stream_words;
  undefined2 stream_seg;
  
  stream_seg = (undefined2)((ulong)p_stream >> 0x10);
  p_stream_words = (undefined2 *)p_stream;
  if ((*(byte *)(p_stream_words + 5) & 8) != 0) {
    if (p_stream_words[4] != 0 || p_stream_words[3] != 0) {
      gameplay_ipc_021f(0x2896, p_stream_words[3], p_stream_words[4]);
    }
    *(byte *)(p_stream_words + 5) = *(byte *)(p_stream_words + 5) & 0xf7;
  }
  p_stream_words[1] = 0;
  *p_stream = 0;
  p_stream_words[4] = 0;
  p_stream_words[3] = 0;
  p_stream_words[7] = 0;
  p_stream_words[2] = 0;
  return;
}

/**
 * @brief Flushes full stream buffer to disk and stores next character (_flsbuf, far frame).
 *
 * Standard C runtime _flsbuf routine:
 *   - If append mode flag (_IOAPP 0x02 in _flag2) is set, seeks to EOF (SEEK_END).
 *   - Sets write flag (_IOWRT 0x02) and verifies write legality.
 *   - If unbuffered, writes character directly to file handle via write (mission_files_000c).
 *   - If buffered, writes buffer contents, stores char_to_flush at buffer start,
 *     and recharges available write capacity (_cnt = _bufsiz - 1).
 *   - On failure, sets _IOERR (0x20) and returns 0xffff (EOF).
 *
 * @param unused_ctx Unused caller context.
 * @param char_to_flush Character to output after flushing.
 * @param p_stream Pointer to FILE stream structure.
 * @return Character written (0..255), or 0xffff (EOF) on error.
 */
uint crt_flsbuf(undefined2 unused_ctx, uint char_to_flush, int *p_stream)
{
  undefined1 *p_buf_char;
  int *p_stream_desc;
  int bytes_to_flush;
  int bytes_written;
  undefined2 dispatch_seg;
  undefined2 caller_ds;
  
  p_stream_desc = p_stream;
  dispatch_seg = 0x2896;
  if ((*(byte *)((int)p_stream + 0xb) & 2) != 0) {
    dispatch_seg = 0x27b0;
    mission_files_0193(0x2896, p_stream[6], 0, 0, 2);
    *(byte *)((int)p_stream_desc + 0xb) = *(byte *)((int)p_stream_desc + 0xb) & 0xfd;
  }
  if ((p_stream_desc[5] & 0x80U) != 0) {
    p_stream_desc[5] = p_stream_desc[5] & 0xfffeU | 2;
  }
  if ((*(byte *)(p_stream_desc + 5) & 0x32) != 2) goto LAB_2896_028a;
  if ((p_stream_desc[5] & 4U) == 0) {
    if (p_stream_desc[4] == 0 && p_stream_desc[3] == 0) {
      mission_files_01e3(dispatch_seg, p_stream_desc[6]);
      bytes_to_flush = crt_setvbuf_internal(0x27b0, (undefined2 *)p_stream_desc, 0, 0, 0, 0);
      if (bytes_to_flush == 0) goto LAB_2896_025a;
      dispatch_seg = 0x2896;
      crt_setvbuf_internal(0x2896, (undefined2 *)p_stream_desc, (int)caller_ds, 0, 4, 1);
      goto LAB_2896_01b7;
    }
    bytes_to_flush = *p_stream_desc - p_stream_desc[3];
    if ((bytes_to_flush == 0) ||
       (bytes_written = mission_files_000c(dispatch_seg, p_stream_desc[6], p_stream_desc[3], p_stream_desc[4], bytes_to_flush), bytes_written == bytes_to_flush)) {
LAB_2896_025a:
      bytes_to_flush = p_stream_desc[4];
      p_buf_char = (undefined1 *)p_stream_desc[3];
      p_stream_desc[1] = bytes_to_flush;
      *p_stream_desc = (int)p_buf_char;
      *p_buf_char = (undefined1)char_to_flush;
      *p_stream_desc = *p_stream_desc + 1;
      p_stream_desc[2] = p_stream_desc[7] + -1;
      goto LAB_2896_027a;
    }
  }
  else {
LAB_2896_01b7:
    bytes_to_flush = mission_files_000c(dispatch_seg, p_stream_desc[6], (int)&char_to_flush, 0, 1);
    if (bytes_to_flush == 1) {
      p_stream_desc[2] = 0;
LAB_2896_027a:
      return char_to_flush & 0xff;
    }
  }
  *(byte *)(p_stream_desc + 5) = *(byte *)(p_stream_desc + 5) | 0x20;
LAB_2896_028a:
  p_stream_desc[2] = 0;
  return 0xffff;
}

/**
 * @brief Flushes full stream buffer to disk and stores next character (_flsbuf, near frame).
 *
 * Near-entry variant of crt_flsbuf.
 *
 * @param unused_ctx Unused caller context.
 * @param char_to_flush Character to output after flushing.
 * @param p_stream Pointer to FILE stream structure.
 * @return Character written (0..255), or 0xffff (EOF) on error.
 */
uint crt_flsbuf_near(undefined2 unused_ctx, uint char_to_flush, int *p_stream)
{
  undefined1 *p_buf_char;
  int *p_stream_desc;
  int bytes_to_flush;
  int bytes_written;
  undefined2 dispatch_seg;
  undefined2 caller_ds;
  
  p_stream_desc = p_stream;
  dispatch_seg = 0x2896;
  if ((*(byte *)((int)p_stream + 0xb) & 2) != 0) {
    dispatch_seg = 0x27b0;
    mission_files_0193(0x2896, p_stream[6], 0, 0, 2);
    *(byte *)((int)p_stream_desc + 0xb) = *(byte *)((int)p_stream_desc + 0xb) & 0xfd;
  }
  if ((p_stream_desc[5] & 0x80U) != 0) {
    p_stream_desc[5] = p_stream_desc[5] & 0xfffeU | 2;
  }
  if ((*(byte *)(p_stream_desc + 5) & 0x32) != 2) goto LAB_2896_028a;
  if ((p_stream_desc[5] & 4U) == 0) {
    if (p_stream_desc[4] == 0 && p_stream_desc[3] == 0) {
      mission_files_01e3(dispatch_seg, p_stream_desc[6]);
      bytes_to_flush = crt_setvbuf_internal(0x27b0, (undefined2 *)p_stream_desc, 0, 0, 0, 0);
      if (bytes_to_flush == 0) goto LAB_2896_025a;
      dispatch_seg = 0x2896;
      crt_setvbuf_internal(0x2896, (undefined2 *)p_stream_desc, (int)caller_ds, 0, 4, 1);
      goto LAB_2896_01b7;
    }
    bytes_to_flush = *p_stream_desc - p_stream_desc[3];
    if ((bytes_to_flush == 0) ||
       (bytes_written = mission_files_000c(dispatch_seg, p_stream_desc[6], p_stream_desc[3], p_stream_desc[4], bytes_to_flush), bytes_written == bytes_to_flush)) {
LAB_2896_025a:
      bytes_to_flush = p_stream_desc[4];
      p_buf_char = (undefined1 *)p_stream_desc[3];
      p_stream_desc[1] = bytes_to_flush;
      *p_stream_desc = (int)p_buf_char;
      *p_buf_char = (undefined1)char_to_flush;
      *p_stream_desc = *p_stream_desc + 1;
      p_stream_desc[2] = p_stream_desc[7] + -1;
      goto LAB_2896_027a;
    }
  }
  else {
LAB_2896_01b7:
    bytes_to_flush = mission_files_000c(dispatch_seg, p_stream_desc[6], (int)&char_to_flush, 0, 1);
    if (bytes_to_flush == 1) {
      p_stream_desc[2] = 0;
LAB_2896_027a:
      return char_to_flush & 0xff;
    }
  }
  *(byte *)(p_stream_desc + 5) = *(byte *)(p_stream_desc + 5) | 0x20;
LAB_2896_028a:
  p_stream_desc[2] = 0;
  return 0xffff;
}

/**
 * @brief Refills empty stream buffer from disk file handle (_filbuf, far frame).
 *
 * Standard C runtime _filbuf routine:
 *   - Verifies stream read capability and clears write mode if read-write (_IORW 0x80).
 *   - If unbuffered or line-buffered, flushes any active line-buffered output streams.
 *   - Allocates buffer if not already present.
 *   - Calls read (mission_files_0010) to fill the buffer from file descriptor.
 *   - Updates _cnt with byte count.
 *   - On EOF (0 bytes), sets _IOEOF (0x10).
 *   - On error (< 0 bytes), sets _IOERR (0x20) and returns 0xffff (EOF).
 *
 * @param unused_ctx Unused caller context.
 * @param p_stream Pointer to FILE stream structure.
 * @return 0 on success, or 0xffff (EOF) on end-of-file or read error.
 */
undefined2 crt_filbuf(undefined2 unused_ctx, undefined2 *p_stream)
{
  undefined2 base_seg;
  undefined2 base_off;
  int bytes_read;
  uint buf_mode_flags;
  undefined2 caller_ds;
  
  if ((p_stream[5] & 0x80) != 0) {
    p_stream[5] = p_stream[5] & 0xfffd | 1;
  }
  if ((*(byte *)(p_stream + 5) & 0x31) != 1) goto LAB_2896_036e;
  if (p_stream[4] == 0 && p_stream[3] == 0) {
    buf_mode_flags = p_stream[5] & 0x44;
    if (buf_mode_flags == 0) {
      buf_mode_flags = 0;
    }
    if ((buf_mode_flags & 4) == 0) {
      mission_files_01e3(0x2896, p_stream[6]);
      bytes_read = crt_setvbuf_internal(0x27b0, p_stream, 0, 0, 0, 0);
      if (bytes_read == 0) goto LAB_2896_031c;
    }
    crt_setvbuf_internal(0x2896, p_stream, 0, 0, 0, 0);
  }
LAB_2896_031c:
  if ((*(byte *)(p_stream + 5) & 0x44) != 0) {
    crt_flush_linebuf_streams();
  }
  base_seg = p_stream[4];
  base_off = p_stream[3];
  p_stream[1] = base_seg;
  *p_stream = base_off;
  bytes_read = mission_files_0010(0x2896, p_stream[6], base_off, base_seg, p_stream[7]);
  p_stream[2] = bytes_read;
  if (0 < bytes_read) {
    return 0;
  }
  if (bytes_read == 0) {
    *(byte *)(p_stream + 5) = *(byte *)(p_stream + 5) | 0x10;
    if ((p_stream[5] & 0x80) != 0) {
      *(byte *)(p_stream + 5) = *(byte *)(p_stream + 5) & 0xdf;
    }
  }
  else {
    *(byte *)(p_stream + 5) = *(byte *)(p_stream + 5) | 0x20;
  }
LAB_2896_036e:
  p_stream[2] = 0;
  return 0xffff;
}

/**
 * @brief Refills empty stream buffer from disk file handle (_filbuf, near frame).
 *
 * Near-entry variant of crt_filbuf.
 *
 * @param unused_ctx Unused caller context.
 * @param p_stream Pointer to FILE stream structure.
 * @return 0 on success, or 0xffff (EOF) on end-of-file or read error.
 */
undefined2 crt_filbuf_near(undefined2 unused_ctx, undefined2 *p_stream)
{
  undefined2 base_seg;
  undefined2 base_off;
  int bytes_read;
  uint buf_mode_flags;
  undefined2 caller_ds;
  
  if ((p_stream[5] & 0x80) != 0) {
    p_stream[5] = p_stream[5] & 0xfffd | 1;
  }
  if ((*(byte *)(p_stream + 5) & 0x31) != 1) goto LAB_2896_036e;
  if (p_stream[4] == 0 && p_stream[3] == 0) {
    buf_mode_flags = p_stream[5] & 0x44;
    if (buf_mode_flags == 0) {
      buf_mode_flags = 0;
    }
    if ((buf_mode_flags & 4) == 0) {
      mission_files_01e3(0x2896, p_stream[6]);
      bytes_read = crt_setvbuf_internal(0x27b0, p_stream, 0, 0, 0, 0);
      if (bytes_read == 0) goto LAB_2896_031c;
    }
    crt_setvbuf_internal(0x2896, p_stream, 0, 0, 0, 0);
  }
LAB_2896_031c:
  if ((*(byte *)(p_stream + 5) & 0x44) != 0) {
    crt_flush_linebuf_streams();
  }
  base_seg = p_stream[4];
  base_off = p_stream[3];
  p_stream[1] = base_seg;
  *p_stream = base_off;
  bytes_read = mission_files_0010(0x2896, p_stream[6], base_off, base_seg, p_stream[7]);
  p_stream[2] = bytes_read;
  if (0 < bytes_read) {
    return 0;
  }
  if (bytes_read == 0) {
    *(byte *)(p_stream + 5) = *(byte *)(p_stream + 5) | 0x10;
    if ((p_stream[5] & 0x80) != 0) {
      *(byte *)(p_stream + 5) = *(byte *)(p_stream + 5) & 0xdf;
    }
  }
  else {
    *(byte *)(p_stream + 5) = *(byte *)(p_stream + 5) | 0x20;
  }
LAB_2896_036e:
  p_stream[2] = 0;
  return 0xffff;
}

// ----------------------------------------------------------------------------
// Segment 28ce Functions: Standard C Pseudo-Random Number Generator Runtime
// ----------------------------------------------------------------------------

/**
 * @brief Computes next 15-bit pseudo-random integer (rand).
 *
 * Implements the standard C linear congruential generator:
 *   next = (seed * multiplier) + 12345 (0x3039)
 * Stores updated 32-bit seed in g_rand_seed_hi (0xc366) and g_rand_seed_lo (0xc364).
 * Returns the 15-bit positive integer (g_rand_seed_hi & 0x7fff), in range 0..32767.
 *
 * @return 15-bit pseudo-random value (0..RAND_MAX / 32767).
 */
uint crt_rand(void)
{
  undefined2 caller_ds;
  long next_seed_product;
  
  next_seed_product = math_lmul32(0x28ce);
  g_rand_seed_hi = (uint16_t)((ulong)(next_seed_product + 0x3039) >> 0x10);
  g_rand_seed_lo = (uint16_t)(next_seed_product + 0x3039);
  return g_rand_seed_hi & 0x7fff;
}

/**
 * @brief Initializes the pseudo-random number generator seed (srand, far frame).
 *
 * Sets the low 16 bits of the seed (g_rand_seed_lo at 0xc364) to seed_val
 * and clears the high 16 bits (g_rand_seed_hi at 0xc366) to 0.
 *
 * @param unused_ctx Unused caller context.
 * @param seed_val Seed initialization value.
 */
void crt_srand(undefined2 unused_ctx, undefined2 seed_val)
{
  undefined2 caller_ds;
  
  g_rand_seed_hi = 0;
  g_rand_seed_lo = seed_val;
  return;
}

/**
 * @brief Initializes the pseudo-random number generator seed (srand, near frame).
 *
 * Near-entry variant of crt_srand.
 *
 * @param unused_ctx Unused caller context.
 * @param seed_val Seed initialization value.
 */
void crt_srand_near(undefined2 unused_ctx, undefined2 seed_val)
{
  undefined2 caller_ds;
  
  g_rand_seed_hi = 0;
  g_rand_seed_lo = seed_val;
  return;
}

// ----------------------------------------------------------------------------
// Segment 28d1 Functions: Standard C Overlap-Safe Memory Copy Runtime
// ----------------------------------------------------------------------------

/**
 * @brief Copies byte_count bytes between memory blocks with overlap handling (memmove).
 *
 * Implements standard C memmove(void *dest, const void *src, size_t n):
 *   - If dest < src (forward copy):
 *     Copies 16-bit words forward, then any remaining odd byte.
 *   - If dest >= src (backward copy):
 *     Advances pointers to end of buffer, copies trailing odd byte if any,
 *     then copies 16-bit words in reverse direction to prevent corruption
 *     of overlapping source regions.
 *
 * @param unused_ctx Unused caller context.
 * @param p_dest Destination buffer pointer.
 * @param p_src Source buffer pointer.
 * @param byte_count Number of bytes to copy.
 * @return Pointer to destination buffer (p_dest).
 */
undefined2 * mem_move(undefined2 unused_ctx, undefined2 *p_dest, undefined2 *p_src, uint byte_count)
{
  undefined2 *p_src_word_curr;
  undefined2 *p_dest_word_curr;
  uint copy_loop_counter;
  undefined2 *p_src_words;
  undefined2 *p_dest_words;
  undefined2 dest_seg;
  undefined2 src_seg;
  
  dest_seg = (undefined2)((ulong)p_dest >> 0x10);
  p_dest_words = (undefined2 *)p_dest;
  src_seg = (undefined2)((ulong)p_src >> 0x10);
  p_src_words = (undefined2 *)p_src;
  if (p_dest_words < p_src_words) {
    for (copy_loop_counter = byte_count >> 1; copy_loop_counter != 0; copy_loop_counter = copy_loop_counter - 1) {
      p_dest_word_curr = p_dest_words;
      p_dest_words = p_dest_words + 1;
      p_src_word_curr = p_src_words;
      p_src_words = p_src_words + 1;
      *p_dest_word_curr = *p_src_word_curr;
    }
    for (copy_loop_counter = (uint)((byte_count & 1) != 0); copy_loop_counter != 0; copy_loop_counter = copy_loop_counter - 1) {
      p_dest_word_curr = p_dest_words;
      p_dest_words = (undefined2 *)((int)p_dest_words + 1);
      p_src_word_curr = p_src_words;
      p_src_words = (undefined2 *)((int)p_src_words + 1);
      *(undefined1 *)p_dest_word_curr = *(undefined1 *)p_src_word_curr;
    }
  }
  else {
    copy_loop_counter = byte_count & 1;
    p_src_words = (undefined2 *)((int)p_src_words + byte_count);
    p_dest_words = (undefined2 *)((int)p_dest_words + byte_count);
    while( true ) {
      if (copy_loop_counter == 0) break;
      copy_loop_counter = copy_loop_counter - 1;
      *(undefined1 *)(undefined2 *)((int)p_dest_words + -1) =
           *(undefined1 *)(undefined2 *)((int)p_src_words + -1);
      p_src_words = (undefined2 *)((int)p_src_words + -1);
      p_dest_words = (undefined2 *)((int)p_dest_words + -1);
    }
    byte_count = byte_count >> 1;
    while( true ) {
      p_dest_words = p_dest_words - 1;
      p_src_words = p_src_words - 1;
      if (byte_count == 0) break;
      byte_count = byte_count - 1;
      *p_dest_words = *p_src_words;
    }
  }
  return p_dest;
}
