// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: sb_driver.c
// Module Role: Standard C Runtime Memory Fill (memset) Routine
// Segment: 2894
// Total Functions: 1
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// ----------------------------------------------------------------------------
// Segment 2894 Functions: Memory Fill Runtime Routines
// ----------------------------------------------------------------------------

/**
 * @brief Fills a block of memory with a specified byte value (memset).
 *
 * Implements the standard C library memset routine:
 *   - Duplicates fill_char into a 16-bit word value CONCAT11(fill_char, fill_char).
 *   - Stores word values into destination buffer for (byte_count >> 1) words.
 *   - If byte_count is odd, stores the remaining single byte.
 *
 * @param unused_ctx Unused caller context.
 * @param p_dest Pointer to destination memory buffer.
 * @param fill_char Byte value to fill buffer with.
 * @param byte_count Number of bytes to fill.
 * @return Pointer to destination buffer (p_dest).
 */
undefined2 * mem_set(undefined2 unused_ctx, undefined2 *p_dest, undefined1 fill_char, uint byte_count)
{
  undefined2 *p_curr_word;
  uint counter;
  undefined2 *p_dest_ptr;
  undefined2 dest_seg;
  
  dest_seg = (undefined2)((ulong)p_dest >> 0x10);
  p_dest_ptr = (undefined2 *)p_dest;
  for (counter = byte_count >> 1; counter != 0; counter = counter - 1) {
    p_curr_word = p_dest_ptr;
    p_dest_ptr = p_dest_ptr + 1;
    *p_curr_word = CONCAT11(fill_char, fill_char);
  }
  for (counter = (uint)((byte_count & 1) != 0); counter != 0; counter = counter - 1) {
    p_curr_word = p_dest_ptr;
    p_dest_ptr = (undefined2 *)((int)p_dest_ptr + 1);
    *(undefined1 *)p_curr_word = fill_char;
  }
  return p_dest;
}
