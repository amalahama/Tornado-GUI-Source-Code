// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: exit_handlers.c
// Total Functions: 2
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// Module: C Runtime DOS Error Code Mapping & Flag Dispatcher
// Fully refactored with comprehensive Doxygen docstrings and human-readable names.
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// -------------------------------------------------------------
// Function: crt_map_dos_error at 2f3c:000e (formerly exit_handlers_000e)
// -------------------------------------------------------------

/**
 * @brief Maps MS-DOS error code into CRT error flags and errno (far frame).
 *
 * Looks up the MS-DOS error code from *p_dos_err_code in the CRT error mapping
 * tables at -0x360e (0xc9f2, error flags bitmask) and -0x3600 (0xca00, errno code).
 * Bitwise-ORs the flag into g_dos_error_flags (0xbe44) and updates g_dos_errno (0xbe42).
 *
 * @param caller_seg Segment context of the caller
 * @param p_dos_err_code Pointer to DOS error code
 * @return undefined2 Always returns 0
 */
undefined2 crt_map_dos_error(undefined2 caller_seg,int *p_dos_err_code)
{
  undefined2 saved_ds;
  
  g_dos_error_flags = g_dos_error_flags | *(uint *)(*p_dos_err_code * 2 + -0x360e);
  g_dos_errno = *(undefined2 *)(*p_dos_err_code * 2 + -0x3600);
  return 0;
}

// -------------------------------------------------------------
// Function: crt_map_dos_error_near at 2f3c:000f (formerly exit_handlers_000f)
// -------------------------------------------------------------

/**
 * @brief Maps MS-DOS error code into CRT error flags and errno (near frame).
 *
 * Near-call entry point counterpart to crt_map_dos_error.
 *
 * @param caller_seg Segment context of the caller
 * @param p_dos_err_code Pointer to DOS error code
 * @return undefined2 Always returns 0
 */
undefined2 crt_map_dos_error_near(undefined2 caller_seg,int *p_dos_err_code)
{
  undefined2 saved_ds;
  
  g_dos_error_flags = g_dos_error_flags | *(uint *)(*p_dos_err_code * 2 + -0x360e);
  g_dos_errno = *(undefined2 *)(*p_dos_err_code * 2 + -0x3600);
  return 0;
}

// -------------------------------------------------------------
