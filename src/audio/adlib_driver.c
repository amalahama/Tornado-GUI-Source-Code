// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: adlib_driver.c
// Module Role: Standard C Runtime String Copy (strncpy) Routine
// Segment: 2890
// Total Functions: 1
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// ----------------------------------------------------------------------------
// Segment 2890 Functions: String Runtime Routines
// ----------------------------------------------------------------------------

/**
 * @brief Copies at most n characters from source string to destination buffer (strncpy).
 *
 * Implements the standard C library strncpy routine:
 *   - Calculates length of null-terminated string p_src.
 *   - Copies up to max_count characters from p_src to p_dest using optimized
 *     16-bit word copies followed by an optional trailing odd byte.
 *   - If the length of p_src is less than max_count, pads the remainder of
 *     p_dest with null characters ('\0').
 *
 * @param unused_ctx Unused caller context.
 * @param p_dest Pointer to destination character buffer.
 * @param p_src Pointer to source null-terminated character string.
 * @param max_count Maximum number of characters to copy/fill.
 * @return Pointer to destination buffer (p_dest).
 */
char * str_ncpy(undefined2 unused_ctx, char *p_dest, char *p_src, uint max_count)
{
  char *p_src_curr;
  char *p_dest_curr;
  uint counter;
  uint copy_len;
  char *p_src_ptr;
  char *p_dest_ptr;
  undefined2 src_seg;
  undefined2 dest_seg;
  
  src_seg = (undefined2)((ulong)p_src >> 0x10);
  p_src_ptr = (char *)p_src;
  counter = 0xffff;
  p_dest_ptr = p_src_ptr;
  do {
    if (counter == 0) break;
    counter = counter - 1;
    p_src_curr = p_dest_ptr;
    p_dest_ptr = p_dest_ptr + 1;
  } while (*p_src_curr != '\0');
  copy_len = ~counter;
  if (max_count < ~counter) {
    copy_len = max_count;
  }
  dest_seg = (undefined2)((ulong)p_dest >> 0x10);
  p_dest_ptr = (char *)p_dest;
  for (counter = copy_len >> 1; counter != 0; counter = counter - 1) {
    p_dest_curr = p_dest_ptr;
    p_dest_ptr = p_dest_ptr + 2;
    p_src_curr = p_src_ptr;
    p_src_ptr = p_src_ptr + 2;
    *(undefined2 *)p_dest_curr = *(undefined2 *)p_src_curr;
  }
  for (counter = (uint)((copy_len & 1) != 0); counter != 0; counter = counter - 1) {
    p_dest_curr = p_dest_ptr;
    p_dest_ptr = p_dest_ptr + 1;
    p_src_curr = p_src_ptr;
    p_src_ptr = p_src_ptr + 1;
    *p_dest_curr = *p_src_curr;
  }
  for (counter = max_count - copy_len >> 1; counter != 0; counter = counter - 1) {
    p_src_curr = p_dest_ptr;
    p_dest_ptr = p_dest_ptr + 2;
    p_src_curr[0] = '\0';
    p_src_curr[1] = '\0';
  }
  for (counter = (uint)((max_count - copy_len & 1) != 0); counter != 0; counter = counter - 1) {
    p_src_curr = p_dest_ptr;
    p_dest_ptr = p_dest_ptr + 1;
    *p_src_curr = '\0';
  }
  return p_dest;
}
