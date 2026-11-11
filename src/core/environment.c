// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: environment.c
// Total Functions: 4
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// Module: C Runtime Character Case Conversion Helpers (tolower / toupper)
// Fully refactored with comprehensive Doxygen docstrings and human-readable names.
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// -------------------------------------------------------------
// Function: crt_tolower at 2f19:0000 (formerly environment_0000)
// -------------------------------------------------------------

/**
 * @brief Converts an ASCII character to lowercase (far frame).
 *
 * Implements the standard C library tolower(int c) function.
 * If input_char is an uppercase letter ('A'..'Z', 0x41..0x5A),
 * converts it to lowercase by adding 0x20 ('a'..'z').
 *
 * @param caller_seg Segment context of the caller
 * @param input_char Character code to convert
 * @return int Converted lowercase character code, or input unchanged
 */
int crt_tolower(undefined2 caller_seg,int input_char)
{
  if ((0x40 < input_char) && (input_char < 0x5b)) {
    input_char = input_char + 0x20;
  }
  return input_char;
}

// -------------------------------------------------------------
// Function: crt_tolower_near at 2f19:0001 (formerly environment_0001)
// -------------------------------------------------------------

/**
 * @brief Converts an ASCII character to lowercase (near frame).
 *
 * Near-call entry point counterpart to crt_tolower.
 *
 * @param caller_seg Segment context of the caller
 * @param input_char Character code to convert
 * @return int Converted lowercase character code, or input unchanged
 */
int crt_tolower_near(undefined2 caller_seg,int input_char)
{
  if ((0x40 < input_char) && (input_char < 0x5b)) {
    input_char = input_char + 0x20;
  }
  return input_char;
}

// -------------------------------------------------------------
// Function: crt_toupper at 2f19:001e (formerly environment_001e)
// -------------------------------------------------------------

/**
 * @brief Converts an ASCII character to uppercase (far frame).
 *
 * Implements the standard C library toupper(int c) function.
 * If input_char is a lowercase letter ('a'..'z', 0x61..0x7A),
 * converts it to uppercase by subtracting 0x20 ('A'..'Z').
 *
 * @param caller_seg Segment context of the caller
 * @param input_char Character code to convert
 * @return int Converted uppercase character code, or input unchanged
 */
int crt_toupper(undefined2 caller_seg,int input_char)
{
  if ((0x60 < input_char) && (input_char < 0x7b)) {
    input_char = input_char + -0x20;
  }
  return input_char;
}

// -------------------------------------------------------------
// Function: crt_toupper_near at 2f19:001f (formerly environment_001f)
// -------------------------------------------------------------

/**
 * @brief Converts an ASCII character to uppercase (near frame).
 *
 * Near-call entry point counterpart to crt_toupper.
 *
 * @param caller_seg Segment context of the caller
 * @param input_char Character code to convert
 * @return int Converted uppercase character code, or input unchanged
 */
int crt_toupper_near(undefined2 caller_seg,int input_char)
{
  if ((0x60 < input_char) && (input_char < 0x7b)) {
    input_char = input_char + -0x20;
  }
  return input_char;
}

// -------------------------------------------------------------
