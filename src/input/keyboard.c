// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: keyboard.c
// Module Role: BIOS Keyboard, Timer, Serial, Printer & Low-level Disk Services
// Segment: 2834
// Total Functions: 5
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// ----------------------------------------------------------------------------
// Segment 2834 Functions: BIOS Hardware Interrupt Interface
// ----------------------------------------------------------------------------

/**
 * @brief Polls or reads a keystroke from the BIOS keyboard buffer (INT 16h).
 *
 * When poll_mode is 0 (AH=00h), blocks until a keystroke is available, returning
 * the 16-bit scan code and ASCII character.
 * When poll_mode is 1 (AH=01h), checks if a keystroke is waiting:
 *   - If no key is available (Zero Flag set), returns 0.
 *   - If a key is available but scan code is 0, returns -1.
 *   - Otherwise returns the key scan code.
 *
 * @param unused_ctx Unused caller context.
 * @param poll_mode Read mode (0 = blocking read, 1 = non-blocking poll).
 * @return Keystroke scan code, 0 if no key waiting (poll mode), or -1 if empty key.
 */
int bios_keyboard_poll_keystroke(undefined2 unused_ctx, char poll_mode)
{
  code *pfn_bios_key_int;
  int keystroke_code;
  undefined1 zero_flag;
  
  pfn_bios_key_int = (code *)swi(0x16);
  keystroke_code = (*pfn_bios_key_int)();
  if ((bool)zero_flag) {
    if (poll_mode == '\x01') {
      keystroke_code = 0;
    }
  }
  else if ((poll_mode == '\x01') && (keystroke_code == 0)) {
    keystroke_code = -1;
  }
  return keystroke_code;
}

/**
 * @brief Queries the parallel printer port status via BIOS INT 17h (AH=02h).
 *
 * Returns the hardware printer status byte from register AH:
 *   - Bit 7: Not busy (1 = ready, 0 = busy)
 *   - Bit 6: Acknowledge
 *   - Bit 5: Out of paper
 *   - Bit 4: Selected (online)
 *   - Bit 3: I/O error
 *   - Bit 0: Time out
 *
 * @return Printer port status byte.
 */
undefined1 bios_printer_get_status(void)
{
  code *pfn_bios_printer_int;
  undefined1 printer_status;
  
  pfn_bios_printer_int = (code *)swi(0x17);
  (*pfn_bios_printer_int)();
  return printer_status;
}

/**
 * @brief Invokes BIOS serial communications port services (INT 14h).
 *
 * Executes serial port operations (port initialization, character transmission,
 * character reception, or line status inquiry) configured in CPU registers.
 */
void bios_serial_port_service(void)
{
  code *pfn_bios_serial_int;
  
  pfn_bios_serial_int = (code *)swi(0x14);
  (*pfn_bios_serial_int)();
  return;
}

/**
 * @brief Reads or sets the system timer tick counter via BIOS INT 1Ah.
 *
 * Invokes BIOS Time-of-Day services:
 *   - If set_flag == 1 (AH=01h): sets the 18.2 Hz system timer tick count.
 *   - If set_flag == 0 (AH=00h): reads the current 32-bit tick count, storing
 *     the low word (DX) into p_ticks[0] and the high word (CX) into p_ticks[1].
 *
 * @param unused_ctx Unused caller context.
 * @param set_flag Operation flag (0 = read ticks, 1 = set ticks).
 * @param p_ticks Far pointer to 2-word output buffer receiving ticks (DX:CX).
 */
void bios_timer_get_set_ticks(undefined2 unused_ctx, char set_flag, undefined2 *p_ticks)
{
  code *pfn_bios_timer_int;
  undefined2 ticks_hi;
  undefined2 ticks_lo;
  undefined2 *p_ticks_words;
  undefined2 ticks_seg;
  
  ticks_seg = (undefined2)((ulong)p_ticks >> 0x10);
  p_ticks_words = (undefined2 *)p_ticks;
  if (set_flag == '\x01') {
    pfn_bios_timer_int = (code *)swi(0x1a);
    (*pfn_bios_timer_int)();
  }
  else {
    pfn_bios_timer_int = (code *)swi(0x1a);
    (*pfn_bios_timer_int)();
    *p_ticks_words = ticks_lo;
    p_ticks_words[1] = ticks_hi;
  }
  return;
}

/**
 * @brief Executes BIOS low-level diskette / fixed disk services (INT 13h).
 *
 * Dispatches disk operation and evaluates the BIOS Carry Flag and status codes.
 *
 * @param unused_ctx Unused caller context.
 * @param service_cmd Disk service command code (e.g. 0=reset, 1=status, 5=format).
 * @return Combined status word (AH error code and AL drive status).
 */
undefined2 bios_disk_service(undefined2 unused_ctx, char service_cmd)
{
  code *pfn_bios_disk_int;
  undefined1 status_lo;
  undefined1 status_hi;
  undefined1 err_code_ah;
  undefined1 carry_flag;
  
  pfn_bios_disk_int = (code *)swi(0x13);
  status_lo = (*pfn_bios_disk_int)();
  if ((((bool)carry_flag) || (service_cmd == '\0')) ||
     ((status_hi = err_code_ah, service_cmd != '\x01' &&
      (status_hi = status_lo, status_lo = err_code_ah, service_cmd == '\x05')))) {
    status_hi = 0;
    status_lo = err_code_ah;
  }
  return CONCAT11(status_lo, status_hi);
}
