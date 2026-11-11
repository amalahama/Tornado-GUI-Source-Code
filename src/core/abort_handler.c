// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: abort_handler.c
// Total Functions: 1
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// Module: C Runtime Memory Utilities (Case-Insensitive Buffer Comparison)
// Fully refactored with comprehensive Doxygen docstrings and human-readable names.
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// -------------------------------------------------------------
// Function: crt_memicmp at 2f3f:0006 (formerly abort_handler_0006)
// -------------------------------------------------------------

/**
 * @brief Compares two memory buffers case-insensitively (_memicmp).
 *
 * Compares up to compare_len bytes of p_buf1 and p_buf2 without case sensitivity.
 * ASCII uppercase characters ('A'..'Z', 0x41..0x5A) are normalized to lowercase
 * ('a'..'z') by adding 0x20 before comparison.
 *
 * @param caller_seg Segment context of the caller
 * @param p_buf1 Pointer to first byte buffer
 * @param p_buf2 Pointer to second byte buffer
 * @param compare_len Number of bytes to compare
 * @return int 0 if buffers are equal, negative if p_buf1 < p_buf2, positive if p_buf1 > p_buf2
 */
int crt_memicmp(undefined2 caller_seg,byte *p_buf1,byte *p_buf2,int compare_len)
{
  byte *p_buf1_prev;
  byte char1;
  byte char2;
  uint char1_converted;
  uint char2_converted;
  byte *p_buf2_curr;
  byte *p_buf1_curr;
  byte upper_bound_a;
  byte upper_bound_z;
  
  p_buf1_curr = (byte *)p_buf1;
  p_buf2_curr = (byte *)p_buf2;
  if (compare_len != 0) {
    char1_converted = 0x4100;
    char2_converted = 0x5a00;
    do {
      while( true ) {
        p_buf1_prev = p_buf1_curr;
        p_buf1_curr = p_buf1_curr + 1;
        char1 = *p_buf1_prev;
        upper_bound_a = (byte)(char1_converted >> 8);
        char1_converted = CONCAT11(upper_bound_a,char1);
        char2 = *p_buf2_curr;
        upper_bound_z = (byte)(char2_converted >> 8);
        char2_converted = CONCAT11(upper_bound_z,char2);
        p_buf2_curr = p_buf2_curr + 1;
        if (char1 != char2) break;
        compare_len = compare_len + -1;
        if (compare_len == 0) {
          return 0;
        }
      }
      if (char1 < upper_bound_a) {
LAB_2f3f_0049:
        return (char1_converted & 0xff) - (char2_converted & 0xff);
      }
      if (char1 <= upper_bound_z) {
        char1_converted = CONCAT11(upper_bound_a,char1 + 0x20);
      }
      if (char2 < (byte)(char1_converted >> 8)) goto LAB_2f3f_0049;
      if (char2 <= upper_bound_z) {
        char2_converted = CONCAT11(upper_bound_z,char2 + 0x20);
      }
      if ((char)char1_converted != (char)char2_converted) goto LAB_2f3f_0049;
      compare_len = compare_len + -1;
    } while (compare_len != 0);
  }
  return 0;
}

// -------------------------------------------------------------
