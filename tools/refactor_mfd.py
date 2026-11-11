import re
import os

MFD_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\ui\mfd_status.c"

with open(MFD_PATH, 'r', encoding='utf-8') as f:
    text = f.read()

DOCS = {
    "mfd_status_fdc0": """/**
 * @brief Dispatches UI event messages to appropriate control handlers (far frame).
 *
 * Scans the event message against the 12 recognized control message types in
 * g_ui_event_message_table (0x015c). If matched, branches to the corresponding
 * handler via an indexed indirect call table. If unmatched, queries the active
 * UI control record (g_active_control_offset / g_active_control_segment at 0x190/0x192)
 * and invokes its custom event callback procedure if registered.
 *
 * @param caller_cs Far call segment artifact (unused).
 * @param p_event_record Far pointer to UI event message descriptor structure.
 */""",

    "mfd_status_fdc1": """/**
 * @brief Dispatches UI event messages to appropriate control handlers (near frame).
 *
 * Near-callable entry point for ui_event_dispatch_message. Scans the message type,
 * handles standard events, or delegates to the active control's custom callback.
 *
 * @param caller_cs Far call segment artifact (unused).
 * @param p_event_record Far pointer to UI event message descriptor structure.
 */""",

    "mfd_status_ff4c": """/**
 * @brief Cockpit MFD weapons & stores management modal dialog event loop (far frame).
 *
 * Primary interactive modal dialog loop for the aircraft Multi-Function Display (MFD)
 * stores and weapons management system. Clears pending event queues via func_0x000084bc,
 * sets g_mfd_active_flag (0x0d7e = 1), initializes the MFD graphics viewport/window,
 * dispatches flightplan/stores data updates via flightplan_2afe, and handles user
 * input events for weapons station/pylon selection and status monitoring.
 */""",

    "mfd_status_ff4d": """/**
 * @brief Cockpit MFD weapons & stores management modal dialog event loop (near frame).
 *
 * Near-callable entry point for mfd_stores_management_dialog_event_loop. Executes
 * the interactive stores management event loop and status monitoring display.
 */""",

    "mfd_status_0141": """/**
 * @brief Updates status and readiness indicators for all 16 weapon stations (far frame).
 *
 * Traverses all 16 aircraft stores stations/pylons (0..15), reads station armed and
 * readiness flags, updates overlay graphics, calculates delivery parameters, and
 * updates weapon status records in memory.
 */""",

    "mfd_status_0142": """/**
 * @brief Updates status and readiness indicators for all 16 weapon stations (near frame).
 *
 * Near-callable entry point for mfd_stores_status_update_all_stations. Refreshes the
 * status and delivery readiness for all 16 aircraft weapon stations.
 */"""
}

NAMES = {
    "mfd_status_fdc0": "ui_event_dispatch_message",
    "mfd_status_fdc1": "ui_event_dispatch_message_near",
    "mfd_status_ff4c": "mfd_stores_management_dialog_event_loop",
    "mfd_status_ff4d": "mfd_stores_management_dialog_event_loop_near",
    "mfd_status_0141": "mfd_stores_status_update_all_stations",
    "mfd_status_0142": "mfd_stores_status_update_all_stations_near",
}

VAR_MAPS = {
    "mfd_status_fdc0": {
        "param_1": "caller_cs",
        "param_2": "p_event_record",
        "piVar1": "p_table_cursor",
        "pcVar2": "pfn_ctrl_callback",
        "iVar3": "search_count",
        "piVar4": "p_event_words",
        "unaff_BP": "unaffected_bp",
        "piVar5": "p_msg_table_entry",
        "uVar6": "event_seg",
        "uVar7": "ctrl_seg",
        "unaff_CS": "unaffected_cs",
        "unaff_DS": "unaffected_ds",
        "bVar8": "msg_matched",
        "aiStack_82": "callback_args_stack",
        "iStack_2": "stack_frame_bp",
    },
    "mfd_status_fdc1": {
        "param_1": "caller_cs",
        "param_2": "p_event_record",
        "piVar1": "p_table_cursor",
        "pcVar2": "pfn_ctrl_callback",
        "iVar3": "search_count",
        "piVar4": "p_event_words",
        "piVar5": "p_msg_table_entry",
        "uVar6": "event_seg",
        "uVar7": "ctrl_seg",
        "unaff_CS": "unaffected_cs",
        "unaff_DS": "unaffected_ds",
        "bVar8": "msg_matched",
        "aiStack_82": "callback_args_stack",
    },
    "mfd_status_ff4c": {
        "puVar1": "p_math_word",
        "pcVar2": "p_err_char_dest",
        "pbVar3": "p_mfd_state_byte",
        "piVar4": "p_mfd_state_word",
        "bVar5": "state_bits",
        "uVar6": "math_delta",
        "pcVar7": "pfn_overlay_thunk",
        "puVar8": "p_vram_plane_src",
        "bVar9": "mfd_vram_byte",
        "cVar10": "overlay_err_char",
        "iVar11": "poll_status",
        "iVar12": "dialog_term_code",
        "puVar13": "p_event_record",
        "uVar14": "pylon_status_bits",
        "bVar15": "viewport_hi_byte",
        "in_BX": "reg_bx_base",
        "pbVar16": "p_store_byte",
        "piVar17": "p_pylon_config",
        "unaff_BP": "unaffected_bp",
        "piVar18": "p_frame_vars",
        "unaff_SI": "station_index",
        "unaff_DI": "pixel_col",
        "unaff_CS": "unaffected_cs",
        "uVar19": "temp_seg1",
        "uVar20": "temp_seg2",
        "unaff_SS": "unaffected_ss",
        "unaff_DS": "unaffected_ds",
        "bVar21": "carry_borrow_flag",
        "uVar22": "mfd_viewport_handle",
        "lVar23": "stores_alloc_result",
        "auStack_82": "event_data_buffer",
        "iStack_2": "saved_frame_bp",
    },
    "mfd_status_ff4d": {
        "puVar1": "p_math_word",
        "pcVar2": "p_err_char_dest",
        "pbVar3": "p_mfd_state_byte",
        "piVar4": "p_mfd_state_word",
        "bVar5": "state_bits",
        "uVar6": "math_delta",
        "pcVar7": "pfn_overlay_thunk",
        "puVar8": "p_vram_plane_src",
        "bVar9": "mfd_vram_byte",
        "cVar10": "overlay_err_char",
        "iVar11": "poll_status",
        "iVar12": "dialog_term_code",
        "puVar13": "p_event_record",
        "uVar14": "pylon_status_bits",
        "bVar15": "viewport_hi_byte",
        "in_BX": "reg_bx_base",
        "pbVar16": "p_store_byte",
        "piVar17": "p_pylon_config",
        "piVar18": "p_frame_vars",
        "unaff_SI": "station_index",
        "unaff_DI": "pixel_col",
        "unaff_CS": "unaffected_cs",
        "uVar19": "temp_seg1",
        "uVar20": "temp_seg2",
        "unaff_SS": "unaffected_ss",
        "unaff_DS": "unaffected_ds",
        "bVar21": "carry_borrow_flag",
        "uVar22": "mfd_viewport_handle",
        "lVar23": "stores_alloc_result",
        "auStack_82": "event_data_buffer",
    },
    "mfd_status_0141": {
        "pcVar1": "p_err_char_dest",
        "pcVar2": "pfn_overlay_thunk",
        "cVar3": "overlay_err_char",
        "iVar4": "station_coord_x",
        "iVar5": "station_coord_y",
        "uVar6": "station_status_bits",
        "puVar7": "p_pylon_flags",
        "unaff_BP": "unaffected_bp",
        "piVar8": "p_frame_ptr",
        "puVar9": "p_station_record",
        "unaff_DI": "pixel_col",
        "unaff_CS": "unaffected_cs",
        "uVar10": "temp_seg1",
        "uVar11": "temp_seg2",
        "unaff_SS": "unaffected_ss",
        "unaff_DS": "unaffected_ds",
        "lVar12": "stores_alloc_result",
        "iStack_38": "station_loop_idx",
        "abStack_24": "station_armed_flags",
        "iStack_2": "saved_frame_bp",
    },
    "mfd_status_0142": {
        "pcVar1": "p_err_char_dest",
        "pcVar2": "pfn_overlay_thunk",
        "cVar3": "overlay_err_char",
        "iVar4": "station_coord_x",
        "iVar5": "station_coord_y",
        "uVar6": "station_status_bits",
        "puVar7": "p_pylon_flags",
        "puVar8": "p_frame_ptr",
        "puVar9": "p_station_record",
        "unaff_DI": "pixel_col",
        "unaff_CS": "unaffected_cs",
        "uVar10": "temp_seg1",
        "uVar11": "temp_seg2",
        "unaff_SS": "unaffected_ss",
        "unaff_DS": "unaffected_ds",
        "lVar12": "stores_alloc_result",
        "iStack_38": "station_loop_idx",
        "abStack_24": "station_armed_flags",
    }
}

HEADER = """// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: mfd_status.c
// Module Role: Cockpit Multi-Function Display (MFD) Failure, Stores & Status
//              Indicator Subsystem, UI Event Message Dispatcher
// Segment / VSEG: VSEG 40 (Segments 9000 & a000)
// Total Functions: 6
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

"""

func_pattern = re.compile(r'(// Function:\s+([a-zA-Z0-9_]+)\s+at\s+([0-9a-fA-F_]+):([0-9a-fA-F_]+).*?)(?=(?:// Function:)|(?:// -{10,}\s*\Z)|\Z)', re.S)

new_parts = [HEADER]
matches = list(func_pattern.finditer(text))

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
        
    # Replace comments header for function
    fn_header = f"""// ----------------------------------------------------------------------------
// Function: {new_name} ({old_name} at {seg}:{addr})
// ----------------------------------------------------------------------------
{doc}
"""
    # Strip old // Function: header
    func_code = re.sub(r'// Function:\s+[a-zA-Z0-9_]+\s+at\s+[0-9a-fA-F_]+:[0-9a-fA-F_]+\s*', '', func_code)
    
    # Strip any trailing delimiter
    func_code = re.sub(r'// -{10,}\s*$', '', func_code).strip()
    
    new_parts.append(fn_header + func_code + "\n\n")

final_code = "".join(new_parts).strip() + "\n"

with open(MFD_PATH, 'w', encoding='utf-8') as f:
    f.write(final_code)

print("[*] Successfully refactored mfd_status.c!")
