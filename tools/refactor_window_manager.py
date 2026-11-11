import re
import os

FILES_CONFIG_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\core\files_config_check.c"

with open(FILES_CONFIG_PATH, 'r', encoding='utf-8') as f:
    text = f.read()

DOCS = {
    "files_config_check_0030": """/**
 * @brief Handles mouse button press events on window title bar or close gadget (far frame).
 *
 * Far-callable entry point. Inspects UI event record for mouse left-button press (event code 2,
 * button mask 1). Checks whether the mouse position falls inside the window close gadget
 * (top-left corner, mouse_x - win_left < mouse_y - win_top + 12).
 * - If inside the close gadget: redraws close button in depressed state via func_0x0000f7e2,
 *   flushes pending event queue, sets g_window_close_clicked_flag (0xcc4c = 1), suppresses mouse
 *   cursor (g_mouse_cursor_suppress_flag at 0xcaa = 1), and records active window in 0x18c/0x18e.
 * - If inside title bar and window is draggable ((flags >> 11) & 1):
 *   Computes mouse drag offset (g_drag_origin_offset_x at 0xcc48 = win_left - mouse_x,
 *   g_drag_origin_offset_y at 0xcc4a = win_top - mouse_y), traverses parent/root window hierarchy,
 *   records window dimensions (g_dragged_window_width at 0xb602, g_dragged_window_height at 0xb604),
 *   resets XOR drag bounding box (g_xor_drag_rect_left at 0xb5fa = 0x8000), clears close clicked flag
 *   (0xcc4c = 0), and records dragged window node in 0x18c/0x18e.
 *
 * @param caller_cs Far call segment artifact.
 * @param p_event_record Far pointer to UI event descriptor structure.
 */""",

    "files_config_check_0031": """/**
 * @brief Handles mouse button press events on window title bar or close gadget (near frame).
 *
 * Near-callable entry point for ui_window_on_mouse_button_down. Determines if click is on close
 * button or initiates interactive window title bar drag.
 *
 * @param caller_cs Far call segment artifact.
 * @param p_event_record Far pointer to UI event descriptor structure.
 */""",

    "files_config_check_01b0": """/**
 * @brief Handles interactive window dragging motion and updates XOR rubber-band box (far frame).
 *
 * Far-callable entry point. Triggered on mouse move event (event code 1) while dragging.
 * If close button was clicked (g_window_close_clicked_flag != 0), motion is ignored.
 * Otherwise, calculates new candidate window bounding coordinates (new_left, new_top, new_right,
 * new_bottom) using mouse coordinates and drag origin offsets.
 * Sets fullscreen clipping viewport and switches VGA Graphics Controller to XOR raster operation
 * mode (0xcd8 = 0x18).
 * - If previous XOR drag box is visible (g_xor_drag_rect_left != -0x8000), erases it by redrawing.
 * - Draws updated XOR rubber-band bounding rectangle at new coordinates.
 * - Records new box coordinates into g_xor_drag_rect_* (0xb5fa..0xb600).
 * - Restores VGA normal Replace mode (0xcd8 = 0), sets g_window_drag_in_progress (0xcc4e = 1),
 *   and restores cursor visibility (g_mouse_cursor_suppress_flag at 0xcaa = 0).
 *
 * @param caller_cs Far call segment artifact.
 * @param p_event_record Far pointer to UI event descriptor structure.
 */""",

    "files_config_check_01b1": """/**
 * @brief Handles interactive window dragging motion and updates XOR rubber-band box (near frame).
 *
 * Near-callable entry point for ui_window_on_drag_mouse_move. Updates XOR bounding box during drag.
 *
 * @param caller_cs Far call segment artifact.
 * @param p_event_record Far pointer to UI event descriptor structure.
 */""",

    "files_config_check_0320": """/**
 * @brief Handles mouse button release event ending window drag or executing close action (far frame).
 *
 * Far-callable entry point. Triggered on mouse button release (event code 2, button mask 0).
 * - If drag was active (g_window_close_clicked_flag == 0):
 *   Dispatches window position update message (message 1) with final (X,Y) coordinates to target window.
 *   Erases active XOR bounding box in VGA XOR mode (0xcd8 = 0x18), restores normal mode (0xcd8 = 0),
 *   resets XOR box state (g_xor_drag_rect_left = 0x8000), and restores cursor flag (0xcaa = 1).
 * - If close gadget was clicked (g_window_close_clicked_flag != 0):
 *   Verifies whether mouse cursor is still inside close gadget area. If confirmed, dispatches
 *   WINDOW_CLOSE message (message 0x1d, subcode 9) to window or its parent; otherwise, restores close
 *   gadget unpressed visual state (message 0x1d, subcode 8).
 * Resets g_window_close_clicked_flag (0xcc4c = 0) and clears active window pointer (0x18c/0x18e = 0).
 *
 * @param caller_cs Far call segment artifact.
 * @param p_event_record Far pointer to UI event descriptor structure.
 */""",

    "files_config_check_0321": """/**
 * @brief Handles mouse button release event ending window drag or executing close action (near frame).
 *
 * Near-callable entry point for ui_window_on_drag_mouse_button_up. Completes window drag repositioning
 * or executes close gadget action.
 *
 * @param caller_cs Far call segment artifact.
 * @param p_event_record Far pointer to UI event descriptor structure.
 */""",

    "files_config_check_0550": """/**
 * @brief Renders 3D beveled window frame, outer borders, title banner, and close gadget (far frame).
 *
 * Far-callable entry point. Inspects window flags (at offset 0x2c):
 * - If close gadget flag (bit 6) is clear: delegates to simple rectangular frame routines
 *   (func_0x0000873d or func_0x00008849).
 * - If close gadget flag (bit 6) is set:
 *   Draws 3D beveled outer border:
 *     Top and left edges rendered with highlight color 0x0E (yellow/white).
 *     Bottom and right edges rendered with shadow color 0x00 (black).
 *   Renders title bar gradient banner using dither pattern fills (ui_main_menu_2156).
 *   Renders close gadget box and internal glyph icon at top-left corner.
 *   Calculates horizontally centered title text coordinate:
 *     title_x = win_left + ((win_right - win_left) - title_width) / 2;
 *     Offsets title text rightward (+15 pixels) if overlapping close button.
 *   Draws window title text string in color 0x0F (bright white) via func_0x0000ab70.
 *
 * @param caller_cs Far call segment artifact.
 * @param p_window_node Far pointer to window control descriptor structure.
 */""",

    "files_config_check_0551": """/**
 * @brief Renders 3D beveled window frame, outer borders, title banner, and close gadget (near frame).
 *
 * Near-callable entry point for ui_window_draw_frame_and_titlebar. Renders window border, title bar,
 * close button gadget, and centered title text.
 *
 * @param caller_cs Far call segment artifact.
 * @param p_window_node Far pointer to window control descriptor structure.
 */"""
}

NAMES = {
    "files_config_check_0030": "ui_window_on_mouse_button_down",
    "files_config_check_0031": "ui_window_on_mouse_button_down_near",
    "files_config_check_01b0": "ui_window_on_drag_mouse_move",
    "files_config_check_01b1": "ui_window_on_drag_mouse_move_near",
    "files_config_check_0320": "ui_window_on_drag_mouse_button_up",
    "files_config_check_0321": "ui_window_on_drag_mouse_button_up_near",
    "files_config_check_0550": "ui_window_draw_frame_and_titlebar",
    "files_config_check_0551": "ui_window_draw_frame_and_titlebar_near",
}

VAR_MAPS = {
    "files_config_check_0030": {
        "param_1": "caller_cs",
        "param_2": "p_event_record",
        "piVar1": "p_event_words",
        "piVar2": "p_ctrl_ptr_slot",
        "iVar3": "win_offset",
        "uVar4": "event_seg",
        "uVar5": "win_seg",
        "unaff_DS": "unaffected_ds",
        "iStack_e": "root_win_offset",
        "iStack_c": "root_win_segment",
    },
    "files_config_check_0031": {
        "param_1": "caller_cs",
        "param_2": "p_event_record",
        "piVar1": "p_event_words",
        "piVar2": "p_ctrl_ptr_slot",
        "iVar3": "win_offset",
        "uVar4": "event_seg",
        "uVar5": "win_seg",
        "unaff_DS": "unaffected_ds",
        "iStack_e": "root_win_offset",
        "iStack_c": "root_win_segment",
    },
    "files_config_check_01b0": {
        "param_1": "caller_cs",
        "param_2": "p_event_record",
        "iVar1": "new_left",
        "iVar2": "new_right",
        "iVar3": "new_top",
        "iVar4": "new_bottom",
        "uVar5": "temp_segment",
        "unaff_DS": "unaffected_ds",
    },
    "files_config_check_01b1": {
        "param_1": "caller_cs",
        "param_2": "p_event_record",
        "iVar1": "new_left",
        "iVar2": "new_right",
        "iVar3": "new_top",
        "iVar4": "new_bottom",
        "uVar5": "temp_segment",
        "unaff_DS": "unaffected_ds",
    },
    "files_config_check_0320": {
        "param_1": "caller_cs",
        "param_2": "p_event_record",
        "uVar1": "p_window_node",
        "piVar2": "p_event_words",
        "iVar3": "win_offset",
        "iVar4": "win_segment",
        "uVar5": "temp_segment",
        "uVar6": "window_node_seg",
        "lVar7": "active_control_far",
        "unaff_DS": "unaffected_ds",
    },
    "files_config_check_0321": {
        "param_1": "caller_cs",
        "param_2": "p_event_record",
        "uVar1": "p_window_node",
        "piVar2": "p_event_words",
        "iVar3": "win_offset",
        "iVar4": "win_segment",
        "uVar5": "temp_segment",
        "uVar6": "window_node_seg",
        "lVar7": "active_control_far",
        "unaff_DS": "unaffected_ds",
    },
    "files_config_check_0550": {
        "param_1": "caller_cs",
        "param_2": "p_window_node",
        "uVar9": "win_seg",
        "iVar8": "win_offset",
        "iVar1": "title_text_width",
        "uStack_36": "win_left",
        "uStack_34": "win_top",
        "iVar2": "win_right",
        "iVar6": "win_bottom",
        "uVar10": "temp_segment",
        "iVar3": "inner_top",
        "iVar4": "content_top",
        "iVar5": "inner_bottom",
        "iVar7": "inner_left",
    },
    "files_config_check_0551": {
        "param_1": "caller_cs",
        "param_2": "p_window_node",
        "uVar9": "win_seg",
        "iVar8": "win_offset",
        "iVar1": "title_text_width",
        "uStack_36": "win_left",
        "uStack_34": "win_top",
        "iVar2": "win_right",
        "iVar6": "win_bottom",
        "uVar10": "temp_segment",
        "iVar3": "inner_top",
        "iVar4": "content_top",
        "iVar5": "inner_bottom",
        "iVar7": "inner_left",
    }
}

HEADER = """// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: files_config_check.c
// Module Role: Interactive UI Window Manager: Title Bar Drag, XOR Wireframe
//              Bounding Box Movement & Close Button Handling Subsystem
// Segment / VSEG: VSEG 63 (Segment c000)
// Total Functions: 8
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

"""

func_pattern = re.compile(r'(// Function:\s+([a-zA-Z0-9_]+)\s+at\s+([0-9a-fA-F_]+):([0-9a-fA-F_]+).*?)(?=(?:// Function:)|(?:// -{10,}\s*\Z)|\Z)', re.S)

new_parts = [HEADER]
matches = list(func_pattern.finditer(text))

print(f"[*] Found {len(matches)} functions to refactor.")

for m in matches:
    full_func = m.group(1)
    old_name = m.group(2)
    seg = m.group(3)
    addr = m.group(4)
    new_name = NAMES.get(old_name, old_name)
    doc = DOCS.get(old_name, "")
    varmap = VAR_MAPS.get(old_name, {})
    
    # Replace function name in declaration
    decl_pattern = re.compile(r'\b' + re.escape(old_name) + r'\b')
    func_code = decl_pattern.sub(new_name, full_func)
    
    # Replace variables by sorted key length (descending)
    for old_var, new_var in sorted(varmap.items(), key=lambda x: len(x[0]), reverse=True):
        func_code = re.sub(r'\b' + re.escape(old_var) + r'\b', new_var, func_code)
        
    # Build function comment block
    fn_header = f"""// ----------------------------------------------------------------------------
// Function: {new_name} ({old_name} at {seg}:{addr})
// ----------------------------------------------------------------------------
{doc}
"""
    # Strip old // Function: header
    func_code = re.sub(r'// Function:\s+[a-zA-Z0-9_]+\s+at\s+[0-9a-fA-F_]+:[0-9a-fA-F_]+\s*', '', func_code)
    
    # Strip trailing delimiters
    func_code = re.sub(r'// -{10,}\s*$', '', func_code).strip()
    
    new_parts.append(fn_header + func_code + "\n\n")

final_code = "".join(new_parts).strip() + "\n"

with open(FILES_CONFIG_PATH, 'w', encoding='utf-8') as f:
    f.write(final_code)

print("[*] Successfully refactored files_config_check.c!")
