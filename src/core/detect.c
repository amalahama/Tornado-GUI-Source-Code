// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: detect.c
// Total Functions: 12
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// Module: MS-DOS Core System Calls, Console Input, Drive & Directory Services
// Fully refactored with comprehensive Doxygen docstrings and human-readable names.
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// -------------------------------------------------------------
// Function: dos_getch_far at 281e:000e (formerly detect_000e)
// -------------------------------------------------------------

/**
 * @brief Reads a single character from the console without echoing to screen (far frame).
 *
 * Invokes MS-DOS INT 21h AH=08h (Console Input Without Echo) with a far stack frame
 * adjustment (BP increment/decrement). Filters control characters and verifies stack
 * via CRT runtime check (1896:0002).
 *
 * Low-level registers (INT 21h AH=08h):
 *   Inputs:
 *     AH = 08h (Console Input Without Echo)
 *   Outputs:
 *     AL = Character ASCII code read from standard input
 *     AH = 00h (cleared by xor ah, ah)
 *
 * @param None
 * @return None (character code in AX)
 */
void dos_getch_far(void)
{
  code *p_dos_syscall;
  int frame_bp_adjust;
  
  digi_sound_0002(0x281e,frame_bp_adjust + 1);
  p_dos_syscall = (code *)swi(0x21);
  (*p_dos_syscall)();
  return;
}

// -------------------------------------------------------------
// Function: dos_getch at 281e:000f (formerly detect_000f)
// -------------------------------------------------------------

/**
 * @brief Reads a single character from the console without echoing to screen.
 *
 * Direct entry point for console input without echo (INT 21h AH=08h). Checks
 * CRT runtime state and awaits a keypress from the console.
 *
 * Low-level registers (INT 21h AH=08h):
 *   Inputs:
 *     AH = 08h (Console Input Without Echo)
 *   Outputs:
 *     AL = Character ASCII code read from standard input
 *     AH = 00h (cleared)
 *
 * @param None
 * @return None
 */
void dos_getch(void)
{
  code *p_dos_syscall;
  
  digi_sound_0002(0x281e);
  p_dos_syscall = (code *)swi(0x21);
  (*p_dos_syscall)();
  return;
}

// -------------------------------------------------------------
// Function: dos_getche_far at 281e:001c (formerly detect_001c)
// -------------------------------------------------------------

/**
 * @brief Reads a character from the console and echoes it to screen (far frame).
 *
 * Invokes MS-DOS INT 21h AH=01h (Console Input With Echo) with a far stack frame
 * adjustment (BP increment/decrement). The typed character is immediately displayed.
 *
 * Low-level registers (INT 21h AH=01h):
 *   Inputs:
 *     AH = 01h (Console Input With Echo)
 *   Outputs:
 *     AL = Character ASCII code read from standard input
 *     AH = 00h (cleared by xor ah, ah)
 *
 * @param None
 * @return None
 */
void dos_getche_far(void)
{
  code *p_dos_syscall;
  int frame_bp_adjust;
  
  digi_sound_0002(0x281e,frame_bp_adjust + 1);
  p_dos_syscall = (code *)swi(0x21);
  (*p_dos_syscall)();
  return;
}

// -------------------------------------------------------------
// Function: dos_getche at 281e:001d (formerly detect_001d)
// -------------------------------------------------------------

/**
 * @brief Reads a character from the console and echoes it to screen.
 *
 * Direct entry point for console input with echo (INT 21h AH=01h).
 *
 * Low-level registers (INT 21h AH=01h):
 *   Inputs:
 *     AH = 01h (Console Input With Echo)
 *   Outputs:
 *     AL = Character ASCII code read from standard input
 *     AH = 00h (cleared)
 *
 * @param None
 * @return None
 */
void dos_getche(void)
{
  code *p_dos_syscall;
  
  digi_sound_0002(0x281e);
  p_dos_syscall = (code *)swi(0x21);
  (*p_dos_syscall)();
  return;
}

// -------------------------------------------------------------
// Function: dos_set_verify at 281e:002e (formerly detect_002e)
// -------------------------------------------------------------

/**
 * @brief Sets or resets the MS-DOS disk write-verify flag (VERIFY ON/OFF).
 *
 * Invokes MS-DOS INT 21h AH=2Eh. When enabled, DOS verifies all disk sector write
 * operations through read-after-write checksum validation.
 *
 * Low-level registers (INT 21h AH=2Eh):
 *   Inputs:
 *     AH = 2Eh (Set Verify Flag)
 *     AL = Verify state (00h = disable verification, 01h = enable verification)
 *     DL = 00h (must be zero for DOS compatibility)
 *   Outputs:
 *     None
 *
 * @param None (reads verify flag argument from caller stack frame [bp+6])
 * @return None
 */
void dos_set_verify(void)
{
  code *p_dos_syscall;
  
  p_dos_syscall = (code *)swi(0x21);
  (*p_dos_syscall)();
  return;
}

// -------------------------------------------------------------
// Function: dos_set_ctrl_break at 281e:0042 (formerly detect_0042)
// -------------------------------------------------------------

/**
 * @brief Sets the MS-DOS extended Ctrl-Break checking state (BREAK ON/OFF).
 *
 * Invokes MS-DOS INT 21h AX=3301h. When enabled, DOS checks for Ctrl-Break during
 * any system call (disk I/O, memory management), not just console/printer I/O.
 *
 * Low-level registers (INT 21h AX=3301h):
 *   Inputs:
 *     AX = 3301h (Set Extended Ctrl-Break Check State)
 *     DL = Break checking state (00h = off, 01h = on)
 *   Outputs:
 *     None
 *
 * @param None (reads break state argument from caller stack frame [bp+6])
 * @return None
 */
void dos_set_ctrl_break(void)
{
  code *p_dos_syscall;
  
  p_dos_syscall = (code *)swi(0x21);
  (*p_dos_syscall)();
  return;
}

// -------------------------------------------------------------
// Function: dos_get_disk_free_space at 281e:0059 (formerly detect_0059)
// -------------------------------------------------------------

/**
 * @brief Queries disk cluster geometry and free allocation space for a drive.
 *
 * Invokes MS-DOS INT 21h AH=36h (Get Free Disk Space). Reads sectors per cluster,
 * available clusters, and bytes per sector. Validates that the drive exists
 * (AX != 0xFFFF). If valid, computes cluster byte size and invokes the CRT error/preference
 * handler if space thresholds are breached.
 *
 * Low-level registers (INT 21h AH=36h):
 *   Inputs:
 *     AH = 36h (Get Free Disk Space)
 *     DL = Drive number (0 = current default drive, 1 = A:, 2 = B:, 3 = C:, etc.)
 *   Outputs:
 *     AX = Sectors per cluster (or FFFFh if drive number is invalid)
 *     BX = Number of available free clusters
 *     CX = Bytes per sector
 *     DX = Total clusters on the drive
 *
 * @param None (reads drive number from caller stack frame [bp+6])
 * @return None
 */
void dos_get_disk_free_space(void)
{
  code *p_dos_syscall;
  int sectors_per_cluster;
  
  p_dos_syscall = (code *)swi(0x21);
  sectors_per_cluster = (*p_dos_syscall)();
  if (sectors_per_cluster == -1) {
    return;
  }
  preferences_0008();
  return;
}

// -------------------------------------------------------------
// Function: dos_abs_disk_read_write at 281e:0078 (formerly detect_0078)
// -------------------------------------------------------------

/**
 * @brief Performs direct raw sector I/O via INT 25h (Absolute Read) or INT 26h (Absolute Write).
 *
 * Inspects the operating system version in g_dos_major_version (0xbe28).
 * If DOS 4.0 or greater, constructs an extended 32-bit sector packet on the stack:
 *   - [bp-0x0e]: Starting 32-bit sector number (DWORD)
 *   - [bp-0x0a]: Sector count (WORD)
 *   - [bp-0x08]: Transfer buffer pointer (DWORD, DS:BX)
 *   Passes CX = FFFFh to signal an extended packet request.
 * If AH is non-zero, performs an Absolute Disk Read (INT 25h).
 * If AH is zero, performs an Absolute Disk Write (INT 26h).
 * Cleans up the CPU flags word left on the stack by INT 25h/26h via popf.
 *
 * Low-level registers:
 *   Inputs:
 *     AL = Drive number (0 = A:, 1 = B:, 2 = C:, etc.)
 *     CX = Sector count (or FFFFh for DOS 4+ packet mode)
 *     DX = Starting logical sector number
 *     DS:BX = Data transfer buffer (or pointer to packet if CX=FFFFh)
 *   Outputs:
 *     CF = Set on error, clear on success
 *     AX = Error code if CF is set
 *
 * @param None
 * @return undefined2 Status code (0 on success, or error code on failure)
 */
undefined2 dos_abs_disk_read_write(void)
{
  code *p_disk_swi_func;
  undefined2 op_mode_ax;
  undefined2 io_status_code;
  undefined1 carry_flag;
  
  carry_flag = 0;
  if ((char)((uint)op_mode_ax >> 8) == '\0') {
    p_disk_swi_func = (code *)swi(0x26);
    io_status_code = (*p_disk_swi_func)();
  }
  else {
    p_disk_swi_func = (code *)swi(0x25);
    io_status_code = (*p_disk_swi_func)();
  }
  if (!(bool)carry_flag) {
    io_status_code = 0;
  }
  return io_status_code;
}

// -------------------------------------------------------------
// Function: dos_chdir at 281e:00d2 (formerly detect_00d2)
// -------------------------------------------------------------

/**
 * @brief Changes the current working directory, updating g_dos_errno on error.
 *
 * Sets AH = 3Bh (Change Current Directory) and executes MS-DOS INT 21h via
 * the path syscall dispatcher. The directory path is passed as a far pointer
 * in DS:DX. If the call fails (Carry Flag set), stores the DOS error code
 * into g_dos_errno (0xbe42) and returns -1.
 *
 * Low-level registers (INT 21h AH=3Bh):
 *   Inputs:
 *     AH = 3Bh (Change Current Directory / chdir)
 *     DS:DX = Far pointer to null-terminated directory path string
 *   Outputs:
 *     CF = Clear if successful (AX unchanged)
 *     CF = Set on error (AX = error code: 03h Path not found, etc.)
 *
 * @param None (reads directory path pointer from caller stack frame [bp+6])
 * @return int 0 on success, -1 on failure
 */
int dos_chdir(void)
{
  code *p_dos_syscall;
  undefined2 dos_error_code;
  undefined1 is_carry_set;
  undefined2 path_arg_offset;
  
  p_dos_syscall = (code *)swi(0x21);
  dos_error_code = (*p_dos_syscall)();
  if ((bool)is_carry_set) {
    g_dos_errno = dos_error_code;
  }
  return -(uint)(byte)is_carry_set;
}

// -------------------------------------------------------------
// Function: dos_path_syscall_with_errno at 281e:00d4 (formerly detect_00d4)
// -------------------------------------------------------------

/**
 * @brief Generic path-based MS-DOS system call dispatcher with error code tracking.
 *
 * Loads the path string far pointer into DS:DX from [bp+6] and executes INT 21h
 * with the pre-loaded AH function code (e.g. 39h mkdir, 3Ah rmdir, 3Bh chdir).
 * Evaluates the CPU Carry Flag upon return. If set, records the error code
 * into the CRT error register g_dos_errno (0xbe42) and returns -1.
 *
 * Low-level registers:
 *   Inputs:
 *     AH = DOS function code
 *     DS:DX = Far pointer to null-terminated path string
 *   Outputs:
 *     CF = Set on error (AX = DOS error code)
 *     CF = Clear on success
 *
 * @param None
 * @return int 0 on success, -1 on failure
 */
int dos_path_syscall_with_errno(void)
{
  code *p_dos_syscall;
  undefined2 dos_error_code;
  undefined1 is_carry_set;
  undefined2 path_arg_offset;
  
  p_dos_syscall = (code *)swi(0x21);
  dos_error_code = (*p_dos_syscall)();
  if ((bool)is_carry_set) {
    g_dos_errno = dos_error_code;
  }
  return -(uint)(byte)is_carry_set;
}

// -------------------------------------------------------------
// Function: dos_mkdir at 281e:00e7 (formerly detect_00e7)
// -------------------------------------------------------------

/**
 * @brief Creates a new directory on the specified or current drive.
 *
 * Sets AH = 39h (Create Directory / mkdir) and jumps to dos_path_syscall_with_errno.
 * If directory creation fails (e.g. path not found, access denied), the DOS
 * error code is stored in g_dos_errno.
 *
 * Low-level registers (INT 21h AH=39h):
 *   Inputs:
 *     AH = 39h (Create Directory / mkdir)
 *     DS:DX = Far pointer to null-terminated directory path string
 *   Outputs:
 *     CF = Clear on success
 *     CF = Set on error (AX = error code: 03h Path not found, 05h Access denied)
 *
 * @param None (reads directory path pointer from caller stack frame)
 * @return None (status returned via dos_path_syscall_with_errno)
 */
void dos_mkdir(void)
{
  dos_path_syscall_with_errno();
  return;
}

// -------------------------------------------------------------
// Function: dos_set_drive at 281e:00ef (formerly detect_00ef)
// -------------------------------------------------------------

/**
 * @brief Selects the default drive and verifies whether the drive is valid.
 *
 * Takes a 1-based drive index (1 = A:, 2 = B:, 3 = C:, etc.), decrements it to 0-based,
 * and calls INT 21h AH=0Eh (Select Default Drive). Subsequently calls INT 21h AH=19h
 * (Get Current Default Drive) to verify whether the drive was successfully selected.
 * If the selected drive does not match the requested drive, the drive is invalid.
 *
 * Low-level registers:
 *   Inputs:
 *     AH = 0Eh (Select Default Drive), DL = 0-based drive number (0 = A:, 1 = B:, etc.)
 *     AH = 19h (Get Current Default Drive)
 *   Outputs:
 *     AL = Current default drive number (0 = A:, 1 = B:, etc.)
 *
 * @param None (reads 1-based drive number from caller stack frame [bp+6])
 * @return int 0 if drive is valid and selected, -1 if drive is invalid
 */
int dos_set_drive(void)
{
  code *p_dos_syscall;
  char current_drive;
  char drive_status;
  char target_drive;
  
  p_dos_syscall = (code *)swi(0x21);
  (*p_dos_syscall)();
  p_dos_syscall = (code *)swi(0x21);
  current_drive = (*p_dos_syscall)();
  drive_status = '\0';
  if (current_drive != target_drive) {
    drive_status = -1;
  }
  return (int)drive_status;
}

// -------------------------------------------------------------
