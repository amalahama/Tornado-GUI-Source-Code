// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: mouse.c
// Total Functions: 18
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// Module: MS-DOS INT 33h Mouse Driver Subsystem & Cursor Buffer Management
// Fully refactored with comprehensive Doxygen docstrings and human-readable names.
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// -------------------------------------------------------------
// Function: mouse_init at 28d5:000e (formerly mouse_000e)
// -------------------------------------------------------------

/**
 * @brief Initializes the MS-DOS mouse driver and resets button configuration.
 *
 * Checks the real-mode Interrupt Vector Table (IVT) to verify that the INT 33h
 * handler vector (0000:00CC, 0000:00CE) is populated. If present, executes
 * INT 33h AX=0000h to reset mouse hardware to screen center and detect button count.
 * Stores driver presence status in g_mouse_present and resets g_mouse_swap_buttons to 0
 * (standard right-handed button mapping).
 *
 * Low-level MS-DOS Mouse Driver (INT 33h AX=0000h):
 *   Inputs:
 *     AX = 0000h (Mouse Reset and Status)
 *   Outputs:
 *     AX = FFFFh (driver installed) or 0000h (driver absent)
 *     BX = Number of buttons (2 or 3)
 *
 * @param None
 * @return None
 */
void mouse_init(void)
{
  code *p_mouse_driver_func;
  undefined2 mouse_driver_status;
  undefined2 saved_ds;
  
  mouse_driver_status = 0;
  if ((g_int33_vector_lo != 0) || (g_int33_vector_hi != 0)) {
    p_mouse_driver_func = (code *)swi(0x33);
    mouse_driver_status = (*p_mouse_driver_func)();
  }
  g_mouse_present = mouse_driver_status;
  g_mouse_swap_buttons = 0;
  return;
}

// -------------------------------------------------------------
// Function: mouse_show at 28d5:003b (formerly mouse_003b)
// -------------------------------------------------------------

/**
 * @brief Displays the mouse cursor on the active display page.
 *
 * Increments the internal mouse driver cursor visibility counter. When the
 * counter reaches 0 (after having been hidden with mouse_hide), the mouse
 * cursor sprite becomes visible on the screen.
 *
 * Low-level MS-DOS Mouse Driver (INT 33h AX=0001h):
 *   Inputs:
 *     AX = 0001h (Show Mouse Cursor)
 *   Outputs:
 *     None
 *
 * @param None
 * @return None
 */
void mouse_show(void)
{
  code *p_mouse_driver_func;
  undefined2 saved_ds;
  
  if (g_mouse_present != 0) {
    p_mouse_driver_func = (code *)swi(0x33);
    (*p_mouse_driver_func)();
  }
  return;
}

// -------------------------------------------------------------
// Function: mouse_get_status at 28d5:0048 (formerly mouse_0048)
// -------------------------------------------------------------

/**
 * @brief Queries current mouse position and button state, applying button swap if configured.
 *
 * Invokes INT 33h AX=0003h to query the current horizontal/vertical coordinates
 * and button state. If left-handed mouse mode (g_mouse_swap_buttons > 0) is active,
 * bit 0 (left button) and bit 1 (right button) are exchanged in the returned mask.
 *
 * Low-level MS-DOS Mouse Driver (INT 33h AX=0003h):
 *   Inputs:
 *     AX = 0003h (Get Mouse Position and Button Status)
 *   Outputs:
 *     BX = Button status bitmask (bit 0: Left, bit 1: Right, bit 2: Middle)
 *     CX = Current horizontal X pixel coordinate (0..639)
 *     DX = Current vertical Y pixel coordinate (0..479)
 *
 * @param call_context Caller segment context descriptor
 * @param p_out_x Pointer to receive current horizontal X pixel coordinate
 * @param p_out_y Pointer to receive current vertical Y pixel coordinate
 * @return uint Button press bitmask (bit 0 = left, bit 1 = right; swapped if left-handed)
 */
uint mouse_get_status(undefined2 call_context, undefined2 *p_out_x, undefined2 *p_out_y)
{
  code *p_mouse_driver_func;
  undefined2 cursor_x;
  undefined2 driver_out_y;
  undefined2 cursor_y;
  uint button_mask;
  undefined2 saved_ds;
  
  if (g_mouse_present == 0) {
    button_mask = 0;
    cursor_y = 0;
    cursor_x = 0;
  }
  else {
    p_mouse_driver_func = (code *)swi(0x33);
    (*p_mouse_driver_func)();
    cursor_y = driver_out_y;
  }
  *p_out_x = cursor_x;
  *p_out_y = cursor_y;
  if (0 < g_mouse_swap_buttons) {
    button_mask = button_mask & 0xfffc | (button_mask & 1) << 1 | (button_mask & 2) >> 1;
  }
  return button_mask;
}

// -------------------------------------------------------------
// Function: mouse_hide at 28d5:008a (formerly mouse_008a)
// -------------------------------------------------------------

/**
 * @brief Hides the mouse cursor from the screen.
 *
 * Decrements the internal mouse driver cursor visibility counter, erasing the
 * cursor sprite from video RAM. This function must be called before direct VGA
 * frame buffer drawing operations to prevent cursor sprite corruption.
 *
 * Low-level MS-DOS Mouse Driver (INT 33h AX=0002h):
 *   Inputs:
 *     AX = 0002h (Hide Mouse Cursor)
 *   Outputs:
 *     None
 *
 * @param None
 * @return undefined2 Mouse driver status / return code
 */
undefined2 mouse_hide(void)
{
  code *p_mouse_driver_func;
  undefined2 hide_status;
  undefined2 saved_ds;
  
  hide_status = 4;
  if (g_mouse_present != 0) {
    p_mouse_driver_func = (code *)swi(0x33);
    hide_status = (*p_mouse_driver_func)();
  }
  return hide_status;
}

// -------------------------------------------------------------
// Function: mouse_set_pos at 28d5:0094 (formerly mouse_0094)
// -------------------------------------------------------------

/**
 * @brief Sets the absolute position of the mouse cursor.
 *
 * Updates the mouse cursor position on the screen to the specified X and Y coordinates.
 *
 * Low-level MS-DOS Mouse Driver (INT 33h AX=0004h):
 *   Inputs:
 *     AX = 0004h (Set Mouse Cursor Position)
 *     CX = New horizontal X pixel coordinate
 *     DX = New vertical Y pixel coordinate
 *   Outputs:
 *     None
 *
 * @param None (reads coordinates from CX and DX registers)
 * @return None
 */
void mouse_set_pos(void)
{
  code *p_mouse_driver_func;
  
  p_mouse_driver_func = (code *)swi(0x33);
  (*p_mouse_driver_func)();
  return;
}

// -------------------------------------------------------------
// Function: mouse_get_press_info at 28d5:00a4 (formerly mouse_00a4)
// -------------------------------------------------------------

/**
 * @brief Retrieves button press counter and coordinates of last button press.
 *
 * Queries INT 33h AX=0005h for the specified button (0 = left, 1 = right, 2 = middle).
 * Reads the press count since the previous call and the coordinates where the button
 * was last pressed. Swaps button indices and status bits when left-handed mode is active.
 *
 * Low-level MS-DOS Mouse Driver (INT 33h AX=0005h):
 *   Inputs:
 *     AX = 0005h (Get Button Press Information)
 *     BX = Button index (0: Left, 1: Right, 2: Middle)
 *   Outputs:
 *     AX = Current button status bitmask
 *     BX = Button press count since last call
 *     CX = X coordinate of last button press
 *     DX = Y coordinate of last button press
 *
 * @param call_context Caller segment context descriptor
 * @param p_button_and_press_count Pointer to button ID (in) and press count (out)
 * @param p_last_press_x Pointer to receive X coordinate of last press
 * @param p_last_press_y Pointer to receive Y coordinate of last press
 * @return uint Current button status bitmask (swapped if left-handed)
 */
uint mouse_get_press_info(undefined2 call_context, uint *p_button_and_press_count, uint *p_last_press_x, undefined2 *p_last_press_y)
{
  code *p_mouse_driver_func;
  uint button_status;
  uint press_coord_x;
  uint query_btn_and_count;
  undefined2 saved_ds;
  undefined4 driver_ret_pair;
  
  query_btn_and_count = *p_button_and_press_count;
  if (0 < g_mouse_swap_buttons) {
    press_coord_x = (query_btn_and_count & 2) >> 1;
    query_btn_and_count = query_btn_and_count & 0xfffc | (query_btn_and_count & 1) << 1 | press_coord_x;
  }
  if (g_mouse_present == 0) {
    driver_ret_pair = 0;
    query_btn_and_count = 0;
    press_coord_x = 0;
  }
  else {
    p_mouse_driver_func = (code *)swi(0x33);
    driver_ret_pair = (*p_mouse_driver_func)();
  }
  button_status = (uint)driver_ret_pair;
  *p_button_and_press_count = query_btn_and_count;
  *p_last_press_x = press_coord_x;
  *p_last_press_y = (int)((ulong)driver_ret_pair >> 0x10);
  if (0 < g_mouse_swap_buttons) {
    button_status = button_status & 0xfffc | (button_status & 1) << 1 | (button_status & 2) >> 1;
  }
  return button_status;
}

// -------------------------------------------------------------
// Function: mouse_set_horizontal_range at 28d5:0112 (formerly mouse_0112)
// -------------------------------------------------------------

/**
 * @brief Sets the minimum and maximum horizontal (X-axis) cursor boundaries.
 *
 * Constrains mouse cursor movement horizontally within the specified pixel range.
 *
 * Low-level MS-DOS Mouse Driver (INT 33h AX=0007h):
 *   Inputs:
 *     AX = 0007h (Set Mouse Horizontal Limits)
 *     CX = Minimum horizontal X pixel coordinate (e.g., 0)
 *     DX = Maximum horizontal X pixel coordinate (e.g., 639)
 *   Outputs:
 *     None
 *
 * @param None (parameters passed in CX and DX registers)
 * @return undefined2 Call status code
 */
undefined2 mouse_set_horizontal_range(void)
{
  code *p_mouse_driver_func;
  undefined2 call_result;
  undefined2 saved_ds;
  
  call_result = 7;
  if (g_mouse_present != 0) {
    p_mouse_driver_func = (code *)swi(0x33);
    call_result = (*p_mouse_driver_func)();
  }
  return call_result;
}

// -------------------------------------------------------------
// Function: mouse_set_vertical_range at 28d5:0118 (formerly mouse_0118)
// -------------------------------------------------------------

/**
 * @brief Sets the minimum and maximum vertical (Y-axis) cursor boundaries.
 *
 * Constrains mouse cursor movement vertically within the specified pixel range.
 *
 * Low-level MS-DOS Mouse Driver (INT 33h AX=0008h):
 *   Inputs:
 *     AX = 0008h (Set Mouse Vertical Limits)
 *     CX = Minimum vertical Y pixel coordinate (e.g., 0)
 *     DX = Maximum vertical Y pixel coordinate (e.g., 479)
 *   Outputs:
 *     None
 *
 * @param None (parameters passed in CX and DX registers)
 * @return undefined2 Call status code
 */
undefined2 mouse_set_vertical_range(void)
{
  code *p_mouse_driver_func;
  undefined2 call_result;
  undefined2 saved_ds;
  
  call_result = 8;
  if (g_mouse_present != 0) {
    p_mouse_driver_func = (code *)swi(0x33);
    call_result = (*p_mouse_driver_func)();
  }
  return call_result;
}

// -------------------------------------------------------------
// Function: mouse_set_graphics_cursor at 28d5:0125 (formerly mouse_0125)
// -------------------------------------------------------------

/**
 * @brief Defines a custom 16x16 graphics cursor shape and hot spot.
 *
 * Invokes INT 33h AX=0009h to configure the custom pointer shape using a 32-word
 * bitmask block consisting of 16 words of screen AND mask and 16 words of cursor XOR mask.
 *
 * Low-level MS-DOS Mouse Driver (INT 33h AX=0009h):
 *   Inputs:
 *     AX = 0009h (Set Graphics Cursor Block)
 *     BX = Hot spot horizontal offset (-16..16)
 *     CX = Hot spot vertical offset (-16..16)
 *     ES:DX = Far pointer to 32-word cursor definition data
 *   Outputs:
 *     None
 *
 * @param None (parameters passed via stack frame: hot_x, hot_y, p_mask_data)
 * @return None
 */
void mouse_set_graphics_cursor(void)
{
  code *p_mouse_driver_func;
  
  p_mouse_driver_func = (code *)swi(0x33);
  (*p_mouse_driver_func)();
  return;
}

// -------------------------------------------------------------
// Function: mouse_read_motion_counters at 28d5:013f (formerly mouse_013f)
// -------------------------------------------------------------

/**
 * @brief Reads raw mickey motion counters or sets cursor definition parameters.
 *
 * Invokes INT 33h AX=000Ah (Set Text Cursor) or AX=000Bh (Read Motion Counters)
 * to process driver movement units or cursor format settings.
 *
 * Low-level MS-DOS Mouse Driver (INT 33h AX=000Ah):
 *   Inputs:
 *     AX = 000Ah
 *     BX = Cursor select parameter
 *     CX = Screen mask parameter
 *     DX = Cursor mask parameter
 *   Outputs:
 *     None
 *
 * @param None
 * @return None
 */
void mouse_read_motion_counters(void)
{
  code *p_mouse_driver_func;
  
  p_mouse_driver_func = (code *)swi(0x33);
  (*p_mouse_driver_func)();
  return;
}

// -------------------------------------------------------------
// Function: mouse_swap_button_bits at 28d5:0164 (formerly mouse_0164)
// -------------------------------------------------------------

/**
 * @brief Swaps left and right button bits in a button bitmask if left-handed mode is set.
 *
 * Checks g_mouse_swap_buttons. If greater than 0, exchanges bit 0 (left button) and
 * bit 1 (right button) while preserving all other bits (e.g. middle button bit 2).
 *
 * @param call_context Caller segment context descriptor
 * @param raw_button_bits Input button state bitmask
 * @return uint Normalized button bitmask with swapped bits if left-handed mode is active
 */
uint mouse_swap_button_bits(undefined2 call_context, uint raw_button_bits)
{
  undefined2 saved_ds;
  
  if (0 < g_mouse_swap_buttons) {
    raw_button_bits = raw_button_bits & 0xfffc | (raw_button_bits & 1) << 1 | (raw_button_bits & 2) >> 1;
  }
  return raw_button_bits;
}

// -------------------------------------------------------------
// Function: mouse_get_release_info at 28d5:018a (formerly mouse_018a)
// -------------------------------------------------------------

/**
 * @brief Retrieves button release counter and coordinates of last button release.
 *
 * Invokes INT 33h AX=0006h (Get Button Release Information) or AX=000Bh to read
 * release count and coordinate metrics.
 *
 * Low-level MS-DOS Mouse Driver (INT 33h AX=0006h / AX=000Bh):
 *   Inputs:
 *     AX = 0006h / 000Bh
 *     BX = Button index to query
 *   Outputs:
 *     AX = Current button status
 *     BX = Release count
 *     CX = X coordinate of last release
 *     DX = Y coordinate of last release
 *
 * @param call_context Caller segment context descriptor
 * @param p_out_x Pointer to receive horizontal release coordinate (CX)
 * @param p_out_y Pointer to receive vertical release coordinate (DX)
 * @return uint Current button status bitmask (swapped if left-handed)
 */
uint mouse_get_release_info(undefined2 call_context, undefined2 *p_out_x, undefined2 *p_out_y)
{
  code *p_mouse_driver_func;
  uint button_status;
  undefined2 motion_x;
  undefined2 saved_ds;
  undefined4 motion_result_pair;
  
  if (g_mouse_present == 0) {
    motion_result_pair = 0;
    motion_x = 0;
  }
  else {
    p_mouse_driver_func = (code *)swi(0x33);
    motion_result_pair = (*p_mouse_driver_func)();
  }
  button_status = (uint)motion_result_pair;
  *p_out_x = motion_x;
  *p_out_y = (int)((ulong)motion_result_pair >> 0x10);
  if (0 < g_mouse_swap_buttons) {
    button_status = button_status & 0xfffc | (button_status & 1) << 1 | (button_status & 2) >> 1;
  }
  return button_status;
}

// -------------------------------------------------------------
// Function: mouse_set_event_handler_cond at 28d5:019f (formerly mouse_019f)
// -------------------------------------------------------------

/**
 * @brief Conditionally installs a user-defined interrupt callback subroutine.
 *
 * Checks if the mouse driver is present (g_mouse_present != 0) before installing
 * an asynchronous event handler subroutine via INT 33h AX=000Ch. Preserves the
 * caller's data segment in g_mouse_saved_ds and configures the dispatch trampoline.
 *
 * Low-level MS-DOS Mouse Driver (INT 33h AX=000Ch):
 *   Inputs:
 *     AX = 000Ch (Set User Interrupt Subroutine)
 *     CX = Call mask (bit 0: movement, bit 1: left press, bit 2: left release, etc.)
 *     ES:DX = Far pointer to user event handler subroutine
 *   Outputs:
 *     None
 *
 * @param call_context Caller segment context descriptor
 * @param arg_sub_flag Secondary configuration flag
 * @param event_mask Call condition bitmask
 * @param handler_cs Target handler code segment
 * @param handler_ip_and_ds Combined handler instruction pointer and data segment context
 * @return None
 */
void mouse_set_event_handler_cond(undefined2 call_context, undefined2 arg_sub_flag, undefined2 event_mask, undefined2 handler_cs,
                  undefined4 handler_ip_and_ds)
{
  code *p_mouse_driver_func;
  undefined2 saved_ds;
  
  if (g_mouse_present != 0) {
    g_mouse_saved_ds = saved_ds;
    g_mouse_event_mask = event_mask;
    g_mouse_event_handler_cs = handler_cs;
    g_mouse_event_handler_ip = (int)handler_ip_and_ds;
    g_mouse_event_handler_ds = (int)((ulong)handler_ip_and_ds >> 0x10);
    p_mouse_driver_func = (code *)swi(0x33);
    (*p_mouse_driver_func)();
  }
  return;
}

// -------------------------------------------------------------
// Function: mouse_set_event_handler at 28d5:01a6 (formerly mouse_01a6)
// -------------------------------------------------------------

/**
 * @brief Unconditionally installs a user-defined interrupt callback subroutine.
 *
 * Directly installs an asynchronous event handler via INT 33h AX=000Ch. Configures
 * event trigger conditions (movement, button presses/releases), stores the handler
 * entry point and segments into global state, and points the driver to the internal
 * trampoline at CS:01F5.
 *
 * Low-level MS-DOS Mouse Driver (INT 33h AX=000Ch):
 *   Inputs:
 *     AX = 000Ch (Set User Interrupt Subroutine)
 *     CX = Call event mask
 *     ES:DX = Far pointer to ISR trampoline
 *   Outputs:
 *     None
 *
 * @param call_context Caller segment context descriptor
 * @param arg_sub_flag Secondary configuration flag
 * @param event_mask Call condition bitmask
 * @param handler_cs Target handler code segment
 * @param handler_ip_and_ds Combined handler instruction pointer and data segment context
 * @return None
 */
void mouse_set_event_handler(undefined2 call_context, undefined2 arg_sub_flag, undefined2 event_mask, undefined2 handler_cs,
                      undefined4 handler_ip_and_ds)
{
  code *p_mouse_driver_func;
  undefined2 saved_ds;
  
  g_mouse_saved_ds = saved_ds;
  g_mouse_event_mask = event_mask;
  g_mouse_event_handler_cs = handler_cs;
  g_mouse_event_handler_ip = (int)handler_ip_and_ds;
  g_mouse_event_handler_ds = (int)((ulong)handler_ip_and_ds >> 0x10);
  p_mouse_driver_func = (code *)swi(0x33);
  (*p_mouse_driver_func)();
  return;
}

// -------------------------------------------------------------
// Function: mouse_set_mickey_ratio at 28d5:0247 (formerly mouse_0247)
// -------------------------------------------------------------

/**
 * @brief Sets the mickey-to-pixel movement ratio or defines exclusion boundaries.
 *
 * Programs the mouse driver's sensitivity by setting the number of mickeys (hardware
 * motion units) per 8 screen pixels, or configures exclusion area boundaries.
 *
 * Low-level MS-DOS Mouse Driver (INT 33h AX=000Fh / AX=0010h):
 *   Inputs:
 *     AX = 000Fh (Set Mickey/Pixel Ratio) / 0010h (Set Exclusion Area)
 *     CX = Horizontal mickeys per 8 pixels / Left bound
 *     DX = Vertical mickeys per 8 pixels / Top bound
 *     SI = Right bound (AX=0010h)
 *     DI = Bottom bound (AX=0010h)
 *   Outputs:
 *     None
 *
 * @param None (registers configured by caller)
 * @return None
 */
void mouse_set_mickey_ratio(void)
{
  code *p_mouse_driver_func;
  
  p_mouse_driver_func = (code *)swi(0x33);
  (*p_mouse_driver_func)();
  return;
}

// -------------------------------------------------------------
// Function: mouse_set_exclusion_area at 28d5:0268 (formerly mouse_0268)
// -------------------------------------------------------------

/**
 * @brief Defines a screen rectangular exclusion area for cursor updates.
 *
 * Configures the double-speed threshold (INT 33h AX=0013h) or sets exclusion area
 * parameters. Inside an exclusion area, the mouse cursor is automatically hidden
 * by the driver to prevent display corruption during rendering.
 *
 * Low-level MS-DOS Mouse Driver (INT 33h AX=0013h):
 *   Inputs:
 *     AX = 0013h (Set Double-Speed Threshold)
 *     DX = Speed threshold in mickeys per second
 *   Outputs:
 *     None
 *
 * @param None (parameters passed in registers)
 * @return None
 */
void mouse_set_exclusion_area(void)
{
  code *p_mouse_driver_func;
  
  p_mouse_driver_func = (code *)swi(0x33);
  (*p_mouse_driver_func)();
  return;
}

// -------------------------------------------------------------
// Function: mouse_cursor_copy_buffer at 28fc:0006 (formerly mouse_cursor_0006)
// -------------------------------------------------------------

/**
 * @brief Saves a rectangular screen area behind the mouse cursor to a backup buffer.
 *
 * Performs a high-speed forward memory block transfer (rep movsb) from the source
 * video or memory buffer (DS:SI) to the destination backup buffer (ES:DI). Used to
 * preserve the pixels underneath the mouse cursor sprite before drawing it.
 *
 * Assembly implementation (Segment 28fc:0006):
 *   push bp; mov bp, sp
 *   mov cx, [bp+0x0e]       ; byte count
 *   push si; push di
 *   mov ax, ds
 *   mov ds, [bp+0x06]       ; source segment
 *   mov si, [bp+0x08]       ; source offset
 *   les di, [bp+0x0a]       ; destination far pointer (ES:DI)
 *   rep movsb
 *   mov ds, ax
 *   pop di; pop si; pop bp; retf
 *
 * @param src_segment Segment of source video/screen buffer
 * @param src_offset_unused Unused alignment parameter
 * @param p_src_buffer Source memory buffer pointer (SI)
 * @param p_dest_buffer Destination buffer pointer (ES:DI)
 * @param byte_count Number of bytes to copy (CX)
 * @return None
 */
void mouse_cursor_copy_buffer(undefined2 src_segment, undefined2 src_offset_unused, undefined1 *p_src_buffer, undefined1 *p_dest_buffer,
                  int byte_count)
{
  undefined1 *p_src_cur;
  undefined1 *p_dest_cur;
  undefined1 *p_dest_next;
  
  p_dest_next = (undefined1 *)p_dest_buffer;
  for (; byte_count != 0; byte_count = byte_count + -1) {
    p_dest_cur = p_dest_next;
    p_dest_next = p_dest_next + 1;
    p_src_cur = p_src_buffer;
    p_src_buffer = p_src_buffer + 1;
    *p_dest_cur = *p_src_cur;
  }
  return;
}

// -------------------------------------------------------------
// Function: mouse_cursor_restore_buffer at 28fc:0021 (formerly mouse_cursor_0021)
// -------------------------------------------------------------

/**
 * @brief Restores the previously saved screen background underneath the mouse cursor.
 *
 * Performs a high-speed memory block transfer (rep movsb) from the backup buffer (DS:SI)
 * back to the destination screen / video RAM buffer (ES:DI). Erases the mouse cursor
 * sprite and restores the original background image without tearing.
 *
 * Assembly implementation (Segment 28fc:0021):
 *   push bp; mov bp, sp
 *   mov cx, [bp+0x0e]       ; byte count
 *   push si; push di
 *   mov es, [bp+0x06]       ; destination segment
 *   mov di, [bp+0x08]       ; destination offset
 *   mov ax, ds
 *   lds si, [bp+0x0a]       ; source far pointer (DS:SI)
 *   rep movsb
 *   mov ds, ax
 *   pop di; pop si; pop bp; retf
 *
 * @param dest_segment Segment of target video/screen buffer
 * @param dest_offset_unused Unused alignment parameter
 * @param p_dest_buffer Destination screen buffer pointer (DI)
 * @param p_src_buffer Source backup buffer pointer (LDS SI)
 * @param byte_count Number of bytes to restore (CX)
 * @return None
 */
void mouse_cursor_restore_buffer(undefined2 dest_segment, undefined2 dest_offset_unused, undefined1 *p_dest_buffer, undefined1 *p_src_buffer
                      ,int byte_count)
{
  undefined1 *p_src_cur;
  undefined1 *p_dest_cur;
  undefined1 *p_src_next;
  
  p_src_next = (undefined1 *)p_src_buffer;
  for (; byte_count != 0; byte_count = byte_count + -1) {
    p_dest_cur = p_dest_buffer;
    p_dest_buffer = p_dest_buffer + 1;
    p_src_cur = p_src_next;
    p_src_next = p_src_next + 1;
    *p_dest_cur = *p_src_cur;
  }
  return;
}

// -------------------------------------------------------------
