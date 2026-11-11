#!/usr/bin/env python3
"""
Refactor script for src/ui/ui_situation.c:
18 functions in VSEG 60 (Segment b000) - Campaign SITUATION Screen Subsystem.
Replaces all generic function names, variables, parameters, and memory addresses with semantic names.
Adds full structured Doxygen documentation to all functions.
"""

import re
import os
import shutil

TARGET_FILE = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\ui\ui_situation.c"
BACKUP_FILE = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\ui\ui_situation.c.bak"

# Restore original decompiled file from backup
shutil.copy2(BACKUP_FILE, TARGET_FILE)

with open(TARGET_FILE, "r", encoding="utf-8") as f:
    text = f.read()

# Documentation strings for all 18 functions
DOCSTRINGS = {
    "ui_situation_c190": """/**
 * @brief Initializes Campaign SITUATION screen state variables with default settings.
 *
 * Sets the default active mission index to 0 (Mission 1), theater zone coordinates
 * to X=2, Y=6, friendly tactical posture to 2 (Offense), and enemy threat posture
 * to 6 (Maximum Threat Stance).
 *
 * Address: b000:c190 (far)
 */""",

    "ui_situation_c191": """/**
 * @brief Initializes Campaign SITUATION screen state variables with default settings (near variant).
 *
 * Near-callable entry point for ui_situation_init_defaults. Sets default active mission index,
 * zone coordinates, and initial friendly/enemy tactical postures.
 *
 * Address: b000:c191 (near)
 */""",

    "ui_situation_c1c8": """/**
 * @brief Dispatches Campaign SITUATION screen menu selection command.
 *
 * Checks if the menu selection event is command code 5 (Open Situation Screen).
 * If triggered, initializes window resources and enters the modal event loop.
 *
 * @param event_code Event or menu command code.
 * @param p_menu_event Pointer to menu event record (event type at offset 0).
 *
 * Address: b000:c1c8 (far)
 */""",

    "ui_situation_c1c9": """/**
 * @brief Dispatches Campaign SITUATION screen menu selection command (near variant).
 *
 * Near-callable entry point for ui_situation_on_menu_select.
 *
 * @param event_code Event or menu command code.
 * @param p_menu_event Pointer to menu event record.
 *
 * Address: b000:c1c9 (near)
 */""",

    "ui_situation_c208": """/**
 * @brief Interactive modal dialog event loop for Campaign SITUATION screen.
 *
 * Main interactive event processing loop for the Campaign SITUATION screen dialog.
 * Evaluates remaining theater posture points, blits dialog background (`SITUAT.GFX`),
 * renders control buttons, mission listbox, rules of engagement, threat postures,
 * and processes user mouse clicks, list item selection, posture adjustments,
 * and dialog exit.
 *
 * @return int Exit code or button ID that closed the dialog.
 *
 * Address: b000:c208 (far)
 */""",

    "ui_situation_c209": """/**
 * @brief Interactive modal dialog event loop for Campaign SITUATION screen (near variant).
 *
 * Near-callable entry point for ui_situation_dialog_event_loop.
 *
 * @return int Exit code or button ID that closed the dialog.
 *
 * Address: b000:c209 (near)
 */""",

    "ui_situation_ce28": """/**
 * @brief Cycles tactical posture / stance for friendly or enemy forces.
 *
 * Toggles through tactical posture states: Hold (0) -> Defense (1) -> Offense (2).
 * Adjusts posture points allocation, validates against side limits, updates stance icons,
 * and recalculates available mission points.
 *
 * @param event_code UI event identifier.
 * @param p_event_record Pointer to UI control event structure.
 *
 * Address: b000:ce28 (far)
 */""",

    "ui_situation_ce29": """/**
 * @brief Cycles tactical posture / stance for friendly or enemy forces (near variant).
 *
 * Near-callable entry point for ui_situation_on_cycle_posture.
 *
 * @param event_code UI event identifier.
 * @param p_event_record Pointer to UI control event structure.
 *
 * Address: b000:ce29 (near)
 */""",

    "ui_situation_d061": """/**
 * @brief Renders the 20 missions listbox table on the SITUATION screen.
 *
 * Draws the mission list rows including mission index, target coordinates,
 * weapon payload arming status, flight posture icons, and combat intensity bars.
 *
 * @param event_code UI redraw event code.
 * @param p_event_record Pointer to UI control event structure.
 *
 * Address: b000:d061 (far)
 */""",

    "ui_situation_d062": """/**
 * @brief Renders the 20 missions listbox table on the SITUATION screen (near variant).
 *
 * Near-callable entry point for ui_situation_render_mission_list.
 *
 * @param event_code UI redraw event code.
 * @param p_event_record Pointer to UI control event structure.
 *
 * Address: b000:d062 (near)
 */""",

    "ui_situation_d202": """/**
 * @brief Cycles combat intensity level (0..6) for the selected mission row.
 *
 * Increments the combat intensity level for the selected mission entry. If the level
 * reaches 7, wraps back to 0. Refreshes the dialog display to reflect the change.
 *
 * @param event_code UI event identifier.
 * @param p_event_record Pointer to UI control event structure.
 *
 * Address: b000:d202 (far)
 */""",

    "ui_situation_d203": """/**
 * @brief Cycles combat intensity level (0..6) for the selected mission row (near variant).
 *
 * Near-callable entry point for ui_situation_on_cycle_intensity.
 *
 * @param event_code UI event identifier.
 * @param p_event_record Pointer to UI control event structure.
 *
 * Address: b000:d203 (near)
 */""",

    "ui_situation_d298": """/**
 * @brief Draws tactical posture indicator icons and theater zone coordinates.
 *
 * Computes posture point distribution, iterates over active missions, calculates
 * target coordinate offsets, and renders stance glyphs/icons and theater zone coordinates.
 *
 * @param event_code UI draw event code.
 * @param mission_idx Selected mission index.
 * @return char Status or glyph character code.
 *
 * Address: b000:d298 (far)
 */""",

    "ui_situation_d299": """/**
 * @brief Draws tactical posture indicator icons and theater zone coordinates (near variant).
 *
 * Near-callable entry point for ui_situation_draw_stance_icons.
 *
 * @param event_code UI draw event code.
 * @param mission_idx Selected mission index.
 * @return char Status or glyph character code.
 *
 * Address: b000:d299 (near)
 */""",

    "ui_situation_d4f4": """/**
 * @brief Selects active mission row and updates mission parameters.
 *
 * Updates the active mission selection index (`g_situation_selected_mission_idx`),
 * sets active friendly/enemy flags, loads target coordinates into `g_situation_target_coord_x`
 * and `g_situation_target_coord_y`, and sets `g_situation_mission_payload_code`.
 *
 * @param event_code UI event code.
 * @param mission_idx Mission row index to activate (0..19).
 * @return int Calculation status or return code.
 *
 * Address: b000:d4f4 (far)
 */""",

    "ui_situation_d4f5": """/**
 * @brief Selects active mission row and updates mission parameters (near variant).
 *
 * Near-callable entry point for ui_situation_select_active_mission.
 *
 * @param event_code UI event code.
 * @param mission_idx Mission row index to activate (0..19).
 * @return int Calculation status or return code.
 *
 * Address: b000:d4f5 (near)
 */""",

    "ui_situation_d5b0": """/**
 * @brief Handles user click or selection on a mission listbox row.
 *
 * Identifies the clicked mission row in the listbox table, invokes
 * `ui_situation_select_active_mission` to update active mission parameters,
 * and refreshes the SITUATION dialog.
 *
 * @param event_code UI event identifier.
 * @param p_event_record Pointer to UI control event structure.
 *
 * Address: b000:d5b0 (far)
 */""",

    "ui_situation_d5b1": """/**
 * @brief Handles user click or selection on a mission listbox row (near variant).
 *
 * Near-callable entry point for ui_situation_on_select_mission_row.
 *
 * @param event_code UI event identifier.
 * @param p_event_record Pointer to UI control event structure.
 *
 * Address: b000:d5b1 (near)
 */"""
}

# New function names mapping
FUNC_NAME_MAP = {
    "ui_situation_c190": "ui_situation_init_defaults",
    "ui_situation_c191": "ui_situation_init_defaults_near",
    "ui_situation_c1c8": "ui_situation_on_menu_select",
    "ui_situation_c1c9": "ui_situation_on_menu_select_near",
    "ui_situation_c208": "ui_situation_dialog_event_loop",
    "ui_situation_c209": "ui_situation_dialog_event_loop_near",
    "ui_situation_ce28": "ui_situation_on_cycle_posture",
    "ui_situation_ce29": "ui_situation_on_cycle_posture_near",
    "ui_situation_d061": "ui_situation_render_mission_list",
    "ui_situation_d062": "ui_situation_render_mission_list_near",
    "ui_situation_d202": "ui_situation_on_cycle_intensity",
    "ui_situation_d203": "ui_situation_on_cycle_intensity_near",
    "ui_situation_d298": "ui_situation_draw_stance_icons",
    "ui_situation_d299": "ui_situation_draw_stance_icons_near",
    "ui_situation_d4f4": "ui_situation_select_active_mission",
    "ui_situation_d4f5": "ui_situation_select_active_mission_near",
    "ui_situation_d5b0": "ui_situation_on_select_mission_row",
    "ui_situation_d5b1": "ui_situation_on_select_mission_row_near"
}

# Per-function variable maps
FUNC_VAR_MAPS = {
    "ui_situation_c190": {
        "unaff_DS": "data_seg"
    },
    "ui_situation_c191": {
        "unaff_DS": "data_seg"
    },
    "ui_situation_c1c8": {
        "param_1": "event_code",
        "param_2": "p_menu_event",
        "unaff_BP": "stack_parent_bp",
        "iVar1": "dlg_parent_bp"
    },
    "ui_situation_c1c9": {
        "param_1": "event_code",
        "param_2": "p_menu_event"
    },
    "ui_situation_c208": {
        "pcVar1": "p_char_buf",
        "puVar2": "p_word_val",
        "pbVar3": "p_byte_val",
        "iVar4": "ctrl_id",
        "uVar5": "attr_word",
        "uVar6": "ui_flag",
        "pcVar7": "p_fn_call",
        "cVar8": "ret_char",
        "uVar9": "status_flag",
        "uVar10": "ctrl_coord_y",
        "bVar11": "flag_byte",
        "iVar12": "table_row_idx",
        "iVar13": "item_idx",
        "puVar14": "p_ctrl_state",
        "pbVar15": "p_ctrl_flags",
        "unaff_BP": "stack_parent_bp",
        "piVar16": "p_frame_vars",
        "puVar17": "p_uint_data",
        "piVar18": "p_frame_item",
        "unaff_DI": "disp_offset",
        "uVar19": "ctrl_coord_x",
        "unaff_SS": "stack_seg",
        "unaff_DS": "data_seg",
        "uVar20": "result_dword",
        "iVar21": "loop_idx",
        "auStack_94": "dlg_rect_buffer",
        "iStack_2": "frame_base"
    },
    "ui_situation_c209": {
        "pcVar1": "p_char_buf",
        "puVar2": "p_word_val",
        "pbVar3": "p_byte_val",
        "iVar4": "ctrl_id",
        "uVar5": "attr_word",
        "uVar6": "ui_flag",
        "pcVar7": "p_fn_call",
        "cVar8": "ret_char",
        "uVar9": "status_flag",
        "uVar10": "ctrl_coord_y",
        "bVar11": "flag_byte",
        "iVar12": "table_row_idx",
        "iVar13": "item_idx",
        "puVar14": "p_ctrl_state",
        "pbVar15": "p_ctrl_flags",
        "puVar16": "p_frame_vars",
        "puVar17": "p_uint_data",
        "piVar18": "p_frame_item",
        "unaff_DI": "disp_offset",
        "uVar19": "ctrl_coord_x",
        "unaff_SS": "stack_seg",
        "unaff_DS": "data_seg",
        "uVar20": "result_dword",
        "iVar21": "loop_idx",
        "auStack_94": "dlg_rect_buffer"
    },
    "ui_situation_ce28": {
        "pcVar1": "p_fn_call",
        "cVar2": "ret_status",
        "unaff_BP": "stack_parent_bp",
        "ppuVar3": "pp_frame_base",
        "unaff_DI": "disp_offset",
        "uVar4": "event_high_word",
        "unaff_CS": "code_seg",
        "unaff_SS": "stack_seg",
        "unaff_DS": "data_seg",
        "iVar5": "posture_val",
        "puStack_2": "p_frame_base",
        "param_1": "event_code",
        "param_2": "p_event_record"
    },
    "ui_situation_ce29": {
        "pcVar1": "p_fn_call",
        "cVar2": "ret_status",
        "unaff_BP": "stack_parent_bp",
        "puVar3": "p_frame_base",
        "unaff_DI": "disp_offset",
        "uVar4": "event_high_word",
        "unaff_SS": "stack_seg",
        "unaff_DS": "data_seg",
        "iVar5": "posture_val",
        "param_1": "event_code",
        "param_2": "p_event_record"
    },
    "ui_situation_d061": {
        "pcVar1": "p_char_buf",
        "puVar2": "p_item_state",
        "uVar3": "style_flag",
        "pcVar4": "p_fn_call",
        "cVar5": "ret_char",
        "uVar6": "text_attr",
        "uVar7": "res_segment",
        "uVar8": "draw_mode",
        "extraout_DX": "ret_dx_val",
        "uVar9": "box_coord_x",
        "uVar10": "box_coord_y",
        "extraout_DX_00": "ret_dx_val0",
        "extraout_DX_01": "ret_dx_val1",
        "extraout_DX_02": "ret_dx_val2",
        "extraout_DX_03": "ret_dx_val3",
        "uVar11": "mission_row_id",
        "iVar12": "row_calc",
        "piVar13": "p_intensity_val",
        "iVar14": "table_col_offset",
        "unaff_BP": "stack_parent_bp",
        "puVar15": "p_frame_base",
        "unaff_SI": "p_match_entry",
        "unaff_DI": "disp_offset",
        "uVar16": "color_code",
        "unaff_SS": "stack_seg",
        "unaff_DS": "data_seg",
        "cVar17": "glyph_char",
        "bVar18": "is_active",
        "lVar19": "intensity_level",
        "uVar20": "packed_res",
        "iVar21": "match_idx",
        "param_1": "event_code",
        "param_2": "p_event_record"
    },
    "ui_situation_d062": {
        "puVar1": "p_item_state",
        "uVar2": "style_flag",
        "pcVar3": "p_fn_call",
        "cVar4": "ret_char",
        "uVar5": "text_attr",
        "uVar6": "res_segment",
        "uVar7": "draw_mode",
        "extraout_DX": "ret_dx_val",
        "uVar8": "box_coord_x",
        "uVar9": "box_coord_y",
        "extraout_DX_00": "ret_dx_val0",
        "extraout_DX_01": "ret_dx_val1",
        "extraout_DX_02": "ret_dx_val2",
        "extraout_DX_03": "ret_dx_val3",
        "uVar10": "mission_row_id",
        "iVar11": "row_calc",
        "piVar12": "p_intensity_val",
        "iVar13": "table_col_offset",
        "unaff_BP": "stack_parent_bp",
        "puVar14": "p_frame_base",
        "unaff_SI": "p_match_entry",
        "unaff_DI": "disp_offset",
        "uVar15": "color_code",
        "unaff_SS": "stack_seg",
        "unaff_DS": "data_seg",
        "cVar16": "glyph_char",
        "bVar17": "is_active",
        "lVar18": "intensity_level",
        "uVar19": "packed_res",
        "iVar20": "match_idx",
        "param_1": "event_code",
        "param_2": "p_event_record"
    },
    "ui_situation_d202": {
        "pcVar1": "p_char_buf",
        "pcVar2": "p_fn_call",
        "cVar3": "ret_code",
        "piVar4": "p_intensity",
        "unaff_BP": "stack_parent_bp",
        "puVar5": "p_frame_base",
        "unaff_DI": "disp_offset",
        "uVar6": "event_high_word",
        "unaff_SS": "stack_seg",
        "iStack_4": "match_idx",
        "param_1": "event_code",
        "param_2": "p_event_record"
    },
    "ui_situation_d203": {
        "pcVar1": "p_fn_call",
        "cVar2": "ret_code",
        "piVar3": "p_intensity",
        "unaff_BP": "stack_parent_bp",
        "puVar4": "p_frame_base",
        "unaff_DI": "disp_offset",
        "uVar5": "event_high_word",
        "unaff_SS": "stack_seg",
        "iStack_4": "match_idx",
        "param_1": "event_code",
        "param_2": "p_event_record"
    },
    "ui_situation_d298": {
        "pcVar1": "p_char_buf",
        "puVar2": "p_word_val",
        "pcVar3": "p_fn_call",
        "cVar4": "icon_char",
        "cVar5": "ret_status",
        "iVar6": "loop_idx",
        "uVar7": "temp_flag",
        "iVar8": "row_offset",
        "piVar9": "p_target_coord_x",
        "puVar10": "p_stance_val",
        "puVar11": "p_ctrl_record",
        "unaff_BP": "stack_parent_bp",
        "unaff_SI": "src_idx",
        "piVar12": "p_target_coord_y",
        "uVar13": "target_attr",
        "unaff_SS": "stack_seg",
        "unaff_DS": "data_seg",
        "in_FS": "fs_seg",
        "cVar14": "stance_code",
        "bVar15": "draw_flag",
        "bVar16": "active_flag",
        "uVar17": "dword_ret",
        "uVar18": "byte_val",
        "uStack_83": "saved_si_hi",
        "cStack_82": "color_lo",
        "cStack_81": "color_hi",
        "uStack_80": "target_offset_x",
        "uStack_7e": "target_offset_y",
        "uStack_7c": "indicator_state",
        "cStack_7b": "icon_glyph",
        "uStack_7a": "zone_coord_x",
        "cStack_79": "zone_coord_y",
        "iStack_78": "mission_posture",
        "iStack_76": "accum_stance",
        "uStack_74": "mission_weight",
        "uStack_71": "stance_record_a",
        "uStack_6d": "stance_record_b",
        "uStack_63": "stance_record_c",
        "iStack_2": "frame_base",
        "param_1": "event_code",
        "param_2": "mission_idx"
    },
    "ui_situation_d299": {
        "pcVar1": "p_char_buf",
        "puVar2": "p_word_val",
        "pcVar3": "p_fn_call",
        "cVar4": "icon_char",
        "cVar5": "ret_status",
        "iVar6": "loop_idx",
        "uVar7": "temp_flag",
        "iVar8": "row_offset",
        "piVar9": "p_target_coord_x",
        "puVar10": "p_stance_val",
        "puVar11": "p_ctrl_record",
        "unaff_BP": "stack_parent_bp",
        "unaff_SI": "src_idx",
        "piVar12": "p_target_coord_y",
        "uVar13": "target_attr",
        "unaff_SS": "stack_seg",
        "unaff_DS": "data_seg",
        "in_FS": "fs_seg",
        "cVar14": "stance_code",
        "bVar15": "draw_flag",
        "bVar16": "active_flag",
        "uVar17": "dword_ret",
        "uVar18": "byte_val",
        "uStack_83": "saved_si_hi",
        "cStack_82": "color_lo",
        "cStack_81": "color_hi",
        "uStack_80": "target_offset_x",
        "uStack_7e": "target_offset_y",
        "uStack_7c": "indicator_state",
        "cStack_7b": "icon_glyph",
        "uStack_7a": "zone_coord_x",
        "cStack_79": "zone_coord_y",
        "iStack_78": "mission_posture",
        "iStack_76": "accum_stance",
        "uStack_74": "mission_weight",
        "uStack_71": "stance_record_a",
        "uStack_6d": "stance_record_b",
        "uStack_63": "stance_record_c",
        "param_1": "event_code",
        "param_2": "mission_idx"
    },
    "ui_situation_d4f4": {
        "iVar1": "mission_status",
        "pcVar2": "p_fn_call",
        "cVar3": "ret_code",
        "uVar4": "payload_code",
        "iVar5": "table_row_base",
        "unaff_BP": "stack_parent_bp",
        "ppuVar6": "pp_frame_base",
        "unaff_DI": "disp_offset",
        "unaff_SS": "stack_seg",
        "unaff_DS": "data_seg",
        "in_AF": "aux_flag",
        "puStack_2": "target_x_coord",
        "param_1": "event_code",
        "param_2": "mission_idx"
    },
    "ui_situation_d4f5": {
        "iVar1": "mission_status",
        "pcVar2": "p_fn_call",
        "cVar3": "ret_code",
        "uVar4": "payload_code",
        "iVar5": "table_row_base",
        "unaff_BP": "stack_parent_bp",
        "puVar6": "p_frame_base",
        "unaff_DI": "disp_offset",
        "unaff_SS": "stack_seg",
        "unaff_DS": "data_seg",
        "in_AF": "aux_flag",
        "param_1": "event_code",
        "param_2": "mission_idx"
    },
    "ui_situation_d5b0": {
        "pcVar1": "p_char_buf",
        "pcVar2": "p_fn_call",
        "cVar3": "ret_code",
        "unaff_BP": "stack_parent_bp",
        "unaff_DI": "disp_offset",
        "uVar4": "event_high_word",
        "unaff_SS": "stack_seg",
        "iVar5": "match_idx",
        "param_1": "event_code",
        "param_2": "p_event_record"
    },
    "ui_situation_d5b1": {
        "pcVar1": "p_char_buf",
        "pcVar2": "p_fn_call",
        "cVar3": "ret_code",
        "unaff_BP": "stack_parent_bp",
        "unaff_DI": "disp_offset",
        "uVar4": "event_high_word",
        "unaff_SS": "stack_seg",
        "iVar5": "match_idx",
        "param_1": "event_code",
        "param_2": "p_event_record"
    }
}

# Global memory replacements with exact parens
GLOBAL_REPLACEMENTS = [
    (r"\*\((?:undefined2|int|uint)\s*\*\)0xd9a2\b", "g_situation_selected_mission_idx"),
    (r"\*\((?:undefined2|int|uint)\s*\*\)0xd9a4\b", "g_situation_theater_zone_x"),
    (r"\*\((?:undefined2|int|uint)\s*\*\)0xd9a6\b", "g_situation_theater_zone_y"),
    (r"\*\((?:undefined2|int|uint)\s*\*\)0xd9a8\b", "g_situation_friendly_posture"),
    (r"\*\((?:undefined2|int|uint)\s*\*\)0xd9aa\b", "g_situation_enemy_posture"),
    (r"\*\((?:undefined2|int|uint)\s*\*\)0xd9f2\b", "g_situation_mission_payload_code"),
    (r"\*\((?:undefined2|int|uint)\s*\*\)0xda04\b", "g_situation_target_coord_x"),
    (r"\*\((?:undefined2|int|uint)\s*\*\)0xda06\b", "g_situation_target_coord_y"),
    (r"\*\((?:undefined2|int|uint)\s*\*\)0xbc06\b", "g_render_squadron_idx"),
    (r"\*\((?:undefined2|int|uint)\s*\*\)0xbc08\b", "g_render_target_idx"),
    (r"\*\((?:undefined2|int|uint)\s*\*\)0xd750\b", "g_mission_waypoint_count")
]

# Split file into header and functions
func_pattern = re.compile(r"(// Function: (ui_situation_[0-9a-fA-F]+) at ([0-9a-fA-F:]+))")
matches = list(func_pattern.finditer(text))

new_file_parts = []
# Module header
header_end = matches[0].start() if matches else 0
header_text = text[:header_end]

# Update header comments
header_text = re.sub(
    r"// ============================================================================\n// Tornado AMP GUI - Decompiled Subsystem Module: ui_situation\.c.*?\n// ============================================================================",
    """// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: ui_situation.c
// Module Role: Campaign SITUATION Screen Subsystem:
//              20 Missions Selector, Rules of Engagement & Threat Stance Editor
// Segment: b000 (VSEG 60)
// Total Functions: 18
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================
// All documentation, comments, function docstrings, variable names, and entries
// in CROSS-LINKS.MD are written in ENGLISH.
// Parity Target: 100% bit-exact parity with original AMP.EXE.
// ============================================================================""",
    header_text,
    flags=re.DOTALL
)

new_file_parts.append(header_text)

for idx, match in enumerate(matches):
    fn_old_name = match.group(2)
    fn_addr = match.group(3)
    fn_new_name = FUNC_NAME_MAP[fn_old_name]
    
    start_pos = match.start()
    end_pos = matches[idx + 1].start() if idx + 1 < len(matches) else len(text)
    
    chunk = text[start_pos:end_pos]
    
    # 1. Replace global memory addresses
    for pat, rep in GLOBAL_REPLACEMENTS:
        chunk = re.sub(pat, rep, chunk)
        
    # 2. Replace variables for this function
    var_map = FUNC_VAR_MAPS.get(fn_old_name, {})
    for old_var, new_var in sorted(var_map.items(), key=lambda x: -len(x[0])):
        chunk = re.sub(r"\b" + re.escape(old_var) + r"\b", new_var, chunk)
        
    # 3. Replace function names (declaration and calls)
    for old_fn, new_fn in sorted(FUNC_NAME_MAP.items(), key=lambda x: -len(x[0])):
        chunk = re.sub(r"\b" + re.escape(old_fn) + r"\b", new_fn, chunk)
        
    # 4. Now add Doxygen comment above function header
    doc = DOCSTRINGS[fn_old_name]
    target_header = f"// Function: {fn_new_name} at {fn_addr}"
    new_header = f"{doc}\n// Function: {fn_new_name} ({fn_old_name} at {fn_addr})"
    chunk = chunk.replace(target_header, new_header, 1)
    
    new_file_parts.append(chunk)

new_text = "".join(new_file_parts)

with open(TARGET_FILE, "w", encoding="utf-8") as f:
    f.write(new_text)

print(f"[*] Successfully refactored {TARGET_FILE}")
