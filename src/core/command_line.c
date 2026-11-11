// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: command_line.c
// Total Functions: 22
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// Module: IEEE 754 Floating-Point Coprocessor / x87 FPU Control & Environment
// Fully refactored with comprehensive Doxygen docstrings and human-readable names.
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// -------------------------------------------------------------
// Function: fpu_get_status_masked at 2f1c:000c (formerly command_line_000c)
// -------------------------------------------------------------

/**
 * @brief Queries the FPU exception status word and applies a bitmask (far frame).
 *
 * @details Reads the current 5-word FPU environment into a local buffer via
 *          fpu_fegetenv(), extracts the status word (_status87), masks it
 *          with exception_mask, and returns the result.
 *
 * @param caller_seg Segment context of the caller.
 * @param exception_mask Bitmask of exception flags to test.
 * @return uint Masked FPU status word.
 */
uint fpu_get_status_masked(undefined2 caller_seg, uint exception_mask)
{
  int saved_bp;
  uint fpu_env_buf[5];
  int frame_bp;
  
  frame_bp = saved_bp + 1;
  fpu_fegetenv(0x2f1c, (undefined2 *)fpu_env_buf);
  return fpu_env_buf[0] & exception_mask;
}

// -------------------------------------------------------------
// Function: fpu_get_status_masked_near at 2f1c:000d (formerly command_line_000d)
// -------------------------------------------------------------

/**
 * @brief Queries the FPU exception status word and applies a bitmask (near frame).
 *
 * @details Near-call entry point counterpart to fpu_get_status_masked.
 *
 * @param caller_seg Segment context of the caller.
 * @param exception_mask Bitmask of exception flags to test.
 * @return uint Masked FPU status word.
 */
uint fpu_get_status_masked_near(undefined2 caller_seg, uint exception_mask)
{
  uint fpu_env_buf[5];
  
  fpu_fegetenv(0x2f1c, (undefined2 *)fpu_env_buf);
  return fpu_env_buf[0] & exception_mask;
}

// -------------------------------------------------------------
// Function: fpu_clear_exceptions at 2f1c:002b (formerly command_line_002b)
// -------------------------------------------------------------

/**
 * @brief Clears specified FPU exception status bits (_clear87, far frame).
 *
 * @details Reads current FPU environment, clears the requested exception bits
 *          (bits 0..5: invalid operation, denormal, zero divide, overflow,
 *          underflow, precision), and updates the environment via fpu_fesetenv().
 *          Returns true if no invalid bits were specified in exception_mask.
 *
 * @param caller_seg Segment context of the caller.
 * @param exception_mask Mask of exception bits to clear (0x0001..0x003F).
 * @return bool True if exception_mask contained only valid exception bits.
 */
bool fpu_clear_exceptions(undefined2 caller_seg, uint exception_mask)
{
  int saved_bp;
  uint fpu_env_buf[5];
  int frame_bp;
  
  frame_bp = saved_bp + 1;
  fpu_fegetenv(0x2f1c, (undefined2 *)fpu_env_buf);
  fpu_env_buf[0] = fpu_env_buf[0] & ~(exception_mask & 0x3f);
  fpu_fesetenv(0x2f1c, (undefined2 *)fpu_env_buf);
  return (exception_mask & 0xffc0) == 0;
}

// -------------------------------------------------------------
// Function: fpu_clear_exceptions_near at 2f1c:002c (formerly command_line_002c)
// -------------------------------------------------------------

/**
 * @brief Clears specified FPU exception status bits (_clear87, near frame).
 *
 * @details Near-call entry point counterpart to fpu_clear_exceptions.
 *
 * @param caller_seg Segment context of the caller.
 * @param exception_mask Mask of exception bits to clear (0x0001..0x003F).
 * @return bool True if exception_mask contained only valid exception bits.
 */
bool fpu_clear_exceptions_near(undefined2 caller_seg, uint exception_mask)
{
  uint fpu_env_buf[5];
  
  fpu_fegetenv(0x2f1c, (undefined2 *)fpu_env_buf);
  fpu_env_buf[0] = fpu_env_buf[0] & ~(exception_mask & 0x3f);
  fpu_fesetenv(0x2f1c, (undefined2 *)fpu_env_buf);
  return (exception_mask & 0xffc0) == 0;
}

// -------------------------------------------------------------
// Function: fpu_set_status_flags at 2f1c:0066 (formerly command_line_0066)
// -------------------------------------------------------------

/**
 * @brief Sets FPU status flag word directly into destination pointer (far frame).
 *
 * @details Stores exception_flags into *p_status.
 *
 * @param caller_seg Segment context of the caller.
 * @param p_status Pointer to destination status word.
 * @param exception_flags Exception flags to store.
 * @return bool True if exception_flags has no bits set above bit 5.
 */
bool fpu_set_status_flags(undefined2 caller_seg, uint *p_status, uint exception_flags)
{
  *p_status = exception_flags;
  return (exception_flags & 0xffc0) == 0;
}

// -------------------------------------------------------------
// Function: fpu_set_status_flags_near at 2f1c:0067 (formerly command_line_0067)
// -------------------------------------------------------------

/**
 * @brief Sets FPU status flag word directly into destination pointer (near frame).
 *
 * @details Near-call entry point counterpart to fpu_set_status_flags.
 *
 * @param caller_seg Segment context of the caller.
 * @param p_status Pointer to destination status word.
 * @param exception_flags Exception flags to store.
 * @return bool True if exception_flags has no bits set above bit 5.
 */
bool fpu_set_status_flags_near(undefined2 caller_seg, uint *p_status, uint exception_flags)
{
  *p_status = exception_flags;
  return (exception_flags & 0xffc0) == 0;
}

// -------------------------------------------------------------
// Function: fpu_raise_exceptions at 2f1c:007d (formerly command_line_007d)
// -------------------------------------------------------------

/**
 * @brief Sets exception flags in the FPU status register (far frame).
 *
 * @details Bitwise-ORs the exception bits from *p_exception_flags (bits 0..5)
 *          into g_fpu_status_word (0xbe44).
 *
 * @param caller_seg Segment context of the caller.
 * @param p_exception_flags Pointer to exception flags word.
 * @param validate_mask Word checked for overflow bits above bit 5.
 * @return bool True if validate_mask has no bits set above bit 5.
 */
bool fpu_raise_exceptions(undefined2 caller_seg, uint *p_exception_flags, uint validate_mask)
{
  undefined2 saved_ds;
  
  g_fpu_status_word = g_fpu_status_word | *p_exception_flags & 0x3f;
  return (validate_mask & 0xffc0) == 0;
}

// -------------------------------------------------------------
// Function: fpu_raise_exceptions_near at 2f1c:007e (formerly command_line_007e)
// -------------------------------------------------------------

/**
 * @brief Sets exception flags in the FPU status register (near frame).
 *
 * @details Near-call entry point counterpart to fpu_raise_exceptions.
 *
 * @param caller_seg Segment context of the caller.
 * @param p_exception_flags Pointer to exception flags word.
 * @param validate_mask Word checked for overflow bits above bit 5.
 * @return bool True if validate_mask has no bits set above bit 5.
 */
bool fpu_raise_exceptions_near(undefined2 caller_seg, uint *p_exception_flags, uint validate_mask)
{
  undefined2 saved_ds;
  
  g_fpu_status_word = g_fpu_status_word | *p_exception_flags & 0x3f;
  return (validate_mask & 0xffc0) == 0;
}

// -------------------------------------------------------------
// Function: fpu_get_rounding_mode at 2f1c:009b (formerly command_line_009b)
// -------------------------------------------------------------

/**
 * @brief Retrieves the current FPU rounding mode control field (far frame).
 *
 * @details Reads FPU control word via fpu_fegetenv() and extracts the rounding
 *          control bits (bits 10..11, mask 0x0C00):
 *          - 0x0000: Round to nearest or even.
 *          - 0x0400: Round down (toward -infinity).
 *          - 0x0800: Round up (toward +infinity).
 *          - 0x0C00: Round toward zero (truncate).
 *
 * @return uint Current rounding mode field (0x0000, 0x0400, 0x0800, or 0x0C00).
 */
uint fpu_get_rounding_mode(void)
{
  int saved_bp;
  undefined1 fpu_env_padding[2];
  uint control_word;
  int frame_bp;
  
  frame_bp = saved_bp + 1;
  fpu_fegetenv(0x2f1c, (undefined2 *)fpu_env_padding);
  return control_word & 0xc00;
}

// -------------------------------------------------------------
// Function: fpu_get_rounding_mode_near at 2f1c:009c (formerly command_line_009c)
// -------------------------------------------------------------

/**
 * @brief Retrieves the current FPU rounding mode control field (near frame).
 *
 * @details Near-call entry point counterpart to fpu_get_rounding_mode.
 *
 * @return uint Current rounding mode field (0x0000, 0x0400, 0x0800, or 0x0C00).
 */
uint fpu_get_rounding_mode_near(void)
{
  undefined1 fpu_env_padding[2];
  uint control_word;
  
  fpu_fegetenv(0x2f1c, (undefined2 *)fpu_env_padding);
  return control_word & 0xc00;
}

// -------------------------------------------------------------
// Function: fpu_set_rounding_mode at 2f1c:00ba (formerly command_line_00ba)
// -------------------------------------------------------------

/**
 * @brief Sets the FPU rounding mode control field (far frame).
 *
 * @details Validates that rounding_mode contains only valid rounding control bits
 *          (bits 10..11), updates the FPU control word via fpu_fesetenv(),
 *          and reloads the coprocessor hardware control word via FLDCW.
 *
 * @param caller_seg Segment context of the caller.
 * @param rounding_mode Desired rounding mode (0x0000, 0x0400, 0x0800, or 0x0C00).
 * @return undefined2 1 on success, 0 on invalid rounding mode parameter.
 */
undefined2 fpu_set_rounding_mode(undefined2 caller_seg, uint rounding_mode)
{
  int saved_bp;
  undefined1 fpu_env_padding[2];
  uint control_word;
  uint rounding_mode_buf;
  int frame_bp;
  
  frame_bp = saved_bp + 1;
  if ((rounding_mode & 0xf3ff) == 0) {
    fpu_fegetenv(0x2f1c, (undefined2 *)fpu_env_padding);
    control_word = control_word & 0xf3ff | rounding_mode;
    rounding_mode_buf = rounding_mode;
    fpu_fesetenv(0x2f1c, (undefined2 *)fpu_env_padding);
    return 1;
  }
  return 0;
}

// -------------------------------------------------------------
// Function: fpu_set_rounding_mode_near at 2f1c:00bb (formerly command_line_00bb)
// -------------------------------------------------------------

/**
 * @brief Sets the FPU rounding mode control field (near frame).
 *
 * @details Near-call entry point counterpart to fpu_set_rounding_mode.
 *
 * @param caller_seg Segment context of the caller.
 * @param rounding_mode Desired rounding mode (0x0000, 0x0400, 0x0800, or 0x0C00).
 * @return undefined2 1 on success, 0 on invalid rounding mode parameter.
 */
undefined2 fpu_set_rounding_mode_near(undefined2 caller_seg, uint rounding_mode)
{
  undefined1 fpu_env_padding[2];
  uint control_word;
  uint rounding_mode_buf;
  
  if ((rounding_mode & 0xf3ff) == 0) {
    fpu_fegetenv(0x2f1c, (undefined2 *)fpu_env_padding);
    control_word = control_word & 0xf3ff | rounding_mode;
    rounding_mode_buf = rounding_mode;
    fpu_fesetenv(0x2f1c, (undefined2 *)fpu_env_padding);
    return 1;
  }
  return 0;
}

// -------------------------------------------------------------
// Function: fpu_get_precision_mode at 2f1c:0104 (formerly command_line_0104)
// -------------------------------------------------------------

/**
 * @brief Retrieves the current FPU precision control field (far frame).
 *
 * @details Reads FPU control word via fpu_fegetenv() and extracts the precision
 *          control bits (bits 8..9, mask 0x0300):
 *          - 0x0000: Single precision (24 bits).
 *          - 0x0200: Double precision (53 bits).
 *          - 0x0300: Extended precision (64 bits).
 *
 * @return uint Current precision control field (0x0000, 0x0200, or 0x0300).
 */
uint fpu_get_precision_mode(void)
{
  int saved_bp;
  undefined1 fpu_env_padding[2];
  uint control_word;
  int frame_bp;
  
  frame_bp = saved_bp + 1;
  fpu_fegetenv(0x2f1c, (undefined2 *)fpu_env_padding);
  return control_word & 0x300;
}

// -------------------------------------------------------------
// Function: fpu_get_precision_mode_near at 2f1c:0105 (formerly command_line_0105)
// -------------------------------------------------------------

/**
 * @brief Retrieves the current FPU precision control field (near frame).
 *
 * @details Near-call entry point counterpart to fpu_get_precision_mode.
 *
 * @return uint Current precision control field (0x0000, 0x0200, or 0x0300).
 */
uint fpu_get_precision_mode_near(void)
{
  undefined1 fpu_env_padding[2];
  uint control_word;
  
  fpu_fegetenv(0x2f1c, (undefined2 *)fpu_env_padding);
  return control_word & 0x300;
}

// -------------------------------------------------------------
// Function: fpu_set_precision_mode at 2f1c:0123 (formerly command_line_0123)
// -------------------------------------------------------------

/**
 * @brief Sets the FPU precision control field (far frame).
 *
 * @details Checks coprocessor presence flag g_fpu_present_flag (0xc8fa),
 *          validates precision_mode (bits 8..9), updates the control word,
 *          and reloads the coprocessor hardware via fpu_fesetenv().
 *
 * @param caller_seg Segment context of the caller.
 * @param precision_mode Desired precision mode (0x0000, 0x0200, or 0x0300).
 * @return undefined2 1 on success, 0 on invalid parameter or coprocessor absent.
 */
undefined2 fpu_set_precision_mode(undefined2 caller_seg, uint precision_mode)
{
  int saved_bp;
  undefined2 saved_ds;
  undefined1 fpu_env_padding[2];
  uint control_word;
  int frame_bp;
  
  frame_bp = saved_bp + 1;
  if (((precision_mode & 0xfcff) == 0) && (*(int *)0xc8fa != 0)) {
    fpu_fegetenv(0x2f1c, (undefined2 *)fpu_env_padding);
    control_word = control_word & 0xfcff | precision_mode;
    fpu_fesetenv(0x2f1c, (undefined2 *)fpu_env_padding);
    return 1;
  }
  return 0;
}

// -------------------------------------------------------------
// Function: fpu_set_precision_mode_near at 2f1c:0124 (formerly command_line_0124)
// -------------------------------------------------------------

/**
 * @brief Sets the FPU precision control field (near frame).
 *
 * @details Near-call entry point counterpart to fpu_set_precision_mode.
 *
 * @param caller_seg Segment context of the caller.
 * @param precision_mode Desired precision mode (0x0000, 0x0200, or 0x0300).
 * @return undefined2 1 on success, 0 on invalid parameter or coprocessor absent.
 */
undefined2 fpu_set_precision_mode_near(undefined2 caller_seg, uint precision_mode)
{
  undefined2 saved_ds;
  undefined1 fpu_env_padding[2];
  uint control_word;
  
  if (((precision_mode & 0xfcff) == 0) && (*(int *)0xc8fa != 0)) {
    fpu_fegetenv(0x2f1c, (undefined2 *)fpu_env_padding);
    control_word = control_word & 0xfcff | precision_mode;
    fpu_fesetenv(0x2f1c, (undefined2 *)fpu_env_padding);
    return 1;
  }
  return 0;
}

// -------------------------------------------------------------
// Function: fpu_fegetenv at 2f1c:016d (formerly command_line_016d)
// -------------------------------------------------------------

/**
 * @brief Reads the complete 5-word FPU environment structure (fegetenv, far frame).
 *
 * @details If hardware FPU is present (0xc8fa != 0):
 *          - Reads hardware status word via math_runtime_1dbf and updates g_fpu_status_word (0xbe44).
 *          - Reads hardware control word via math_runtime_1dcc and updates g_fpu_control_word (0xbe46).
 *          - Updates g_fpu_rounding_mode (0xbe48) from control word bits 10..11.
 *          Copies the 5-word environment:
 *          - word 0: status word (0xbe44)
 *          - word 1: control word (0xbe46)
 *          - word 2: rounding mode (0xbe48)
 *          - word 3: precision mode (0xbe4a)
 *          - word 4: tag word (0xbe4c)
 *          into the destination buffer p_env_buffer.
 *
 * @param caller_seg Segment context of the caller.
 * @param p_env_buffer Pointer to 5-word destination buffer.
 */
void fpu_fegetenv(undefined2 caller_seg, undefined2 *p_env_buffer)
{
  uint fpu_status;
  undefined2 fpu_ctrl;
  undefined2 *p_dest;
  undefined2 saved_ds;
  
  if (*(int *)0xc8fa != 0) {
    fpu_status = math_runtime_1dbf(0x2f1c);
    g_fpu_status_word = fpu_status | g_fpu_status_word & 0x3f;
    fpu_ctrl = math_runtime_1dcc(0x291d, 0, 0);
    g_fpu_control_word = fpu_ctrl;
    g_fpu_rounding_mode = g_fpu_control_word & 0xc00;
  }
  fpu_ctrl = (undefined2)((ulong)p_env_buffer >> 0x10);
  p_dest = (undefined2 *)p_env_buffer;
  *p_env_buffer = g_fpu_status_word;
  p_dest[1] = g_fpu_control_word;
  p_dest[2] = g_fpu_rounding_mode;
  p_dest[3] = g_fpu_precision_mode;
  p_dest[4] = g_fpu_tag_word;
  return;
}

// -------------------------------------------------------------
// Function: fpu_fegetenv_near at 2f1c:016e (formerly command_line_016e)
// -------------------------------------------------------------

/**
 * @brief Reads the complete 5-word FPU environment structure (fegetenv, near frame).
 *
 * @details Near-call entry point counterpart to fpu_fegetenv.
 *
 * @param caller_seg Segment context of the caller.
 * @param p_env_buffer Pointer to 5-word destination buffer.
 */
void fpu_fegetenv_near(undefined2 caller_seg, undefined2 *p_env_buffer)
{
  uint fpu_status;
  undefined2 fpu_ctrl;
  undefined2 *p_dest;
  undefined2 saved_ds;
  
  if (*(int *)0xc8fa != 0) {
    fpu_status = math_runtime_1dbf(0x2f1c);
    g_fpu_status_word = fpu_status | g_fpu_status_word & 0x3f;
    fpu_ctrl = math_runtime_1dcc(0x291d, 0, 0);
    g_fpu_control_word = fpu_ctrl;
    g_fpu_rounding_mode = g_fpu_control_word & 0xc00;
  }
  fpu_ctrl = (undefined2)((ulong)p_env_buffer >> 0x10);
  p_dest = (undefined2 *)p_env_buffer;
  *p_env_buffer = g_fpu_status_word;
  p_dest[1] = g_fpu_control_word;
  p_dest[2] = g_fpu_rounding_mode;
  p_dest[3] = g_fpu_precision_mode;
  p_dest[4] = g_fpu_tag_word;
  return;
}

// -------------------------------------------------------------
// Function: fpu_fesetenv at 2f1c:01b4 (formerly command_line_01b4)
// -------------------------------------------------------------

/**
 * @brief Restores the complete 5-word FPU environment structure (fesetenv, far frame).
 *
 * @details Restores status word, control word, rounding mode, precision mode,
 *          and tag word from p_env_buffer into CRT FPU global variables
 *          (0xbe44..0xbe4c). If hardware FPU is present (0xc8fa != 0),
 *          reloads hardware control word via FLDCW (math_runtime_1dcc).
 *
 * @param caller_seg Segment context of the caller.
 * @param p_env_buffer Pointer to 5-word source environment buffer.
 */
void fpu_fesetenv(undefined2 caller_seg, undefined2 *p_env_buffer)
{
  undefined2 saved_ds;
  
  g_fpu_status_word = *p_env_buffer;
  g_fpu_control_word = p_env_buffer[1];
  g_fpu_rounding_mode = p_env_buffer[2];
  g_fpu_precision_mode = p_env_buffer[3];
  g_fpu_tag_word = p_env_buffer[4];
  if (*(int *)0xc8fa != 0) {
    math_runtime_1dcc(0x2f1c, g_fpu_control_word, 0xf00);
  }
  return;
}

// -------------------------------------------------------------
// Function: fpu_fesetenv_near at 2f1c:01b5 (formerly command_line_01b5)
// -------------------------------------------------------------

/**
 * @brief Restores the complete 5-word FPU environment structure (fesetenv, near frame).
 *
 * @details Near-call entry point counterpart to fpu_fesetenv.
 *
 * @param caller_seg Segment context of the caller.
 * @param p_env_buffer Pointer to 5-word source environment buffer.
 */
void fpu_fesetenv_near(undefined2 caller_seg, undefined2 *p_env_buffer)
{
  undefined2 saved_ds;
  
  g_fpu_status_word = *p_env_buffer;
  g_fpu_control_word = p_env_buffer[1];
  g_fpu_rounding_mode = p_env_buffer[2];
  g_fpu_precision_mode = p_env_buffer[3];
  g_fpu_tag_word = p_env_buffer[4];
  if (*(int *)0xc8fa != 0) {
    math_runtime_1dcc(0x2f1c, g_fpu_control_word, 0xf00);
  }
  return;
}

// -------------------------------------------------------------
// Function: fpu_feholdexcept at 2f1c:01ec (formerly command_line_01ec)
// -------------------------------------------------------------

/**
 * @brief Saves current FPU environment and installs default environment (feholdexcept, far frame).
 *
 * @details Saves current FPU state to p_env_save via fpu_fegetenv(),
 *          then restores the default FPU environment from g_fpu_default_env
 *          (0xbe4e) via fpu_fesetenv().
 *
 * @param caller_seg Segment context of the caller.
 * @param p_env_save Pointer to 5-word destination buffer to receive current environment.
 */
void fpu_feholdexcept(undefined2 caller_seg, undefined2 *p_env_save)
{
  int saved_bp;
  
  fpu_fegetenv(0x2f1c, p_env_save);
  fpu_fesetenv(0x2f1c, (undefined2 *)0xbe4e);
  return;
}

// -------------------------------------------------------------
// Function: fpu_feholdexcept_near at 2f1c:01ed (formerly command_line_01ed)
// -------------------------------------------------------------

/**
 * @brief Saves current FPU environment and installs default environment (feholdexcept, near frame).
 *
 * @details Near-call entry point counterpart to fpu_feholdexcept.
 *
 * @param caller_seg Segment context of the caller.
 * @param p_env_save Pointer to 5-word destination buffer to receive current environment.
 */
void fpu_feholdexcept_near(undefined2 caller_seg, undefined2 *p_env_save)
{
  fpu_fegetenv(0x2f1c, p_env_save);
  fpu_fesetenv(0x2f1c, (undefined2 *)0xbe4e);
  return;
}

// -------------------------------------------------------------
