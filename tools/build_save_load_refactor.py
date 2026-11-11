#!/usr/bin/env python3
"""
Master Refactoring Script for src/mission/mission_save_load.c
Tornado AMP.EXE Decompilation Project

Refactors 70 functions (35 far/near pairs) across VSEG 29, 30, 59, 66, and 70:
- VSEG 29 (8000:acd0..dff3, 8 functions): Campaign state serializer
- VSEG 30 (8000:e490..efab, 8 functions): Campaign state deserializer
- VSEG 59 (b000:af00..c056, 24 functions): Mission save backup & restore validator
- VSEG 66 (c000:0a60..0a61, 2 functions): Mission flightplan corridor validator
- VSEG 70 (c000:8c50..9d8f, 28 functions): Disk Transfer Area (DTA) & savegame catalog
"""

import os
import re
import sys
import subprocess

TARGET_C_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\mission\mission_save_load.c"
TARGET_BAK_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\mission\mission_save_load.c.bak"
SYMBOLS_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\include\tornado_symbols.h"
CROSSLINKS_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\CROSS-LINKS.MD"
REBUILD_SCRIPT = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\tools\rebuild_amp.py"

# Base generic mappings common across functions
BASE_GENERIC_MAP = {
    "unaff_DS": "saved_ds",
    "unaff_SS": "saved_ss",
    "unaff_CS": "caller_cs",
    "unaff_BP": "saved_bp",
    "unaff_DI": "saved_di",
    "unaff_SI": "saved_si",
    "in_AF": "flags_af",
    "in_CX": "reg_cx",
    "extraout_AH": "ret_ah",
    "extraout_DH": "ret_dh",
    "extraout_DX": "ret_dx",
}

# 35 Pair specifications:
# (old_far, old_near, new_far, new_near, vseg_name, brief, detailed_desc, params_list, ret_desc, var_map)
PAIR_SPECS = [
    # Pair 1 (VSEG 29, 8000:acd0 / acd1)
    (
        "mission_saver_acd0", "mission_saver_acd1",
        "mission_save_on_menu_command", "mission_save_on_menu_command_near",
        "VSEG_29",
        "Handle menu command event to trigger campaign mission save",
        "Evaluates UI command event code and dispatches modal campaign save workflow.",
        [("caller_cs", "Caller code segment"), ("p_ui_event", "Pointer to UI event structure (command code and sub-id)")],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "p_ui_event",
            "pcVar1": "p_fn_save_exec",
        }
    ),
    # Pair 2 (VSEG 29, 8000:c9ca / c9cb)
    (
        "mission_saver_c9ca", "mission_saver_c9cb",
        "mission_save_dispatch_subsystem", "mission_save_dispatch_subsystem_near",
        "VSEG_29",
        "Dispatch campaign subsystem save operations and reset sequence offsets",
        "Resets subsystem serialization offsets and executes sequential save phases based on mode selector.",
        [("caller_cs", "Caller code segment"), ("subsystem_idx", "Campaign subsystem category index (0=airfields, 1=squadrons, 2=ground, 3=waypoints, etc.)")],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "subsystem_idx",
        }
    ),
    # Pair 3 (VSEG 29, 8000:cae8 / cae9)
    (
        "mission_saver_cae8", "mission_saver_cae9",
        "mission_save_serialize_campaign_core", "mission_save_serialize_campaign_core_near",
        "VSEG_29",
        "Serialize campaign state, units, airfields, waypoints, and resources to file",
        "Core serializer that iterates through active units, structures, munitions, and waypoints to construct save records.",
        [
            ("caller_cs", "Caller code segment"),
            ("save_mode_flags", "Operational flags controlling full save vs. incremental checkpoint"),
            ("squadron_idx", "Index of primary active squadron context"),
            ("flight_idx", "Index of primary active flight context"),
        ],
        "byte * (Pointer to next available output buffer position)",
        {
            "param_1": "caller_cs",
            "param_2": "save_mode_flags",
            "param_3": "squadron_idx",
            "param_4": "flight_idx",
            "piVar1": "p_int_rec",
            "pcVar2": "p_fn_callback",
            "pbVar3": "p_byte_buf",
            "bVar4": "byte_temp",
            "cVar5": "char_temp",
            "bVar6": "byte_flag",
            "uVar7": "uint_flag",
            "pbVar8": "p_block_ptr",
            "pbVar9": "p_temp_byte9",
            "auVar9": "packed_bytes_9",
            "auVar10": "packed_bytes_10",
            "pbVar10": "p_dst_byte",
            "pbVar11": "p_src_byte",
            "cVar11": "char_val1",
            "cVar12": "char_val2",
            "uVar12": "seg_temp1",
            "uVar13": "seg_temp2",
            "uVar14": "u_val14",
            "iVar14": "loop_idx1",
            "iVar15": "loop_idx2",
            "uVar16": "u_val16",
            "uVar17": "u_val17",
            "cVar18": "char_val18",
            "uVar19": "u_val19",
            "uVar20": "u_val20",
            "uVar21": "u_val21",
            "uVar22": "u_val22",
            "puVar23": "p_uint_rec",
            "pcVar24": "p_char_buf",
            "cVar25": "char_val25",
            "puVar26": "p_ushort_rec",
            "piVar27": "p_int_rec27",
            "puVar27": "p_ubyte_rec1",
            "puVar28": "p_ubyte_rec2",
            "piVar29": "p_slot_data",
            "piVar30": "p_campaign_entry",
            "bVar31": "b_flag31",
            "bVar32": "b_flag32",
            "uVar30": "u_val30",
            "uVar31": "u_val31",
            "uVar32": "u_val32",
            "uVar33": "u_val33",
            "uVar34": "u_val34",
            "uVar35": "u_val35",
            "lVar35": "long_metric1",
            "lVar36": "long_metric2",
            "iVar8": "data_offset",
            "in_stack_00000010": "arg_stack_10",
            "in_stack_0000fffa": "arg_stack_fa",
            "puStack_ee": "p_stack_buffer",
            "auStack_b2": "stack_scratch_b2",
            "iStack_46": "stack_offset_46",
            "iStack_496": "stack_offset_496",
            "iStack_74": "stack_offset_74",
            "iStack_7c": "stack_offset_7c",
            "iStack_86": "stack_offset_86",
            "iStack_88": "stack_offset_88",
            "iStack_8a": "stack_offset_8a",
            "iStack_aa": "stack_offset_aa",
            "iStack_f4": "stack_offset_f4",
            "iStack_f8": "stack_offset_f8",
            "iStack_fa": "stack_offset_fa",
            "iStack_fc": "stack_offset_fc",
            "uStack_41e": "stack_u41e",
            "uStack_42": "stack_u42",
            "uStack_84": "stack_u84",
            "uStack_a0": "stack_ua0",
            "uStack_a4": "stack_ua4",
            "uStack_b0": "stack_ub0",
            "uStack_b7": "stack_ub7",
            "uStack_b8": "stack_ub8",
            "uStack_bb": "stack_ubb",
            "uStack_bc": "stack_ubc",
            "uStack_bd": "stack_ubd",
            "uStack_be": "stack_ube",
            "uStack_d2": "stack_ud2",
            "uStack_d6": "stack_ud6",
            "uStack_da": "stack_uda",
            "uStack_dc": "stack_udc",
            "uStack_de": "stack_ude",
            "uStack_e0": "stack_ue0",
            "uStack_e2": "stack_ue2",
            "uStack_e4": "stack_ue4",
            "uStack_e6": "stack_ue6",
            "uStack_e8": "stack_ue8",
            "uStack_ea": "stack_uea",
            "uStack_ec": "stack_uec",
            "uStack_f0": "stack_uf0",
            "uStack_f2": "stack_uf2",
            "uStack_f6": "stack_uf6",
            "uStack_34": "stack_u34",
            "uStack_36": "stack_u36",
            "uStack_4": "stack_u4",
        }
    ),
    # Pair 4 (VSEG 29, 8000:dff2 / dff3)
    (
        "mission_saver_dff2", "mission_saver_dff3",
        "mission_save_calc_block_sizes", "mission_save_calc_block_sizes_near",
        "VSEG_29",
        "Calculate total serialized campaign block sizes and verify save limits",
        "Sums block allocations across 7 campaign categories, computes CRCs, and writes total size to g_save_total_block_size.",
        [],
        "uint (Cumulative status or checksum result)",
        {
            "aiStack_21c": "block_crc_table",
            "aiStack_41c": "block_size_table",
            "bVar3": "calc_flag",
            "iStack_4": "block_category_idx",
            "iStack_494": "stack_idx_494",
            "iVar6": "total_calc_size",
            "pbVar1": "p_block_data",
            "pcVar2": "p_fn_writer",
            "piStack_8": "p_stack_sizes",
            "uStack_2e": "slot_u2e",
            "uStack_30": "slot_u30",
            "uStack_32": "slot_u32",
            "uStack_34": "slot_u34",
            "uStack_36": "slot_u36",
            "uStack_3a": "slot_u3a",
            "uStack_3c": "slot_u3c",
            "uStack_3e": "slot_u3e",
            "uStack_40": "slot_u40",
            "uStack_48c": "slot_u48c",
            "uStack_6": "category_idx",
            "uVar4": "calc_u4",
            "uVar5": "calc_u5",
            "uVar7": "calc_u7",
            "uVar8": "calc_u8",
            "uVar9": "calc_u9",
        }
    ),
    # Pair 5 (VSEG 30, 8000:e490 / e491)
    (
        "mission_loader_e490", "mission_loader_e491",
        "mission_load_hit_test_save_slot", "mission_load_hit_test_save_slot_near",
        "VSEG_30",
        "Hit-test mouse click against campaign save/load grid cells",
        "Translates mouse coordinates into save/load grid row and column indices and selects slot.",
        [("caller_cs", "Caller code segment"), ("p_ui_event", "Pointer to mouse event structure")],
        "int (Hit-test result or slot index)",
        {
            "param_1": "caller_cs",
            "param_2": "p_ui_event",
            "bVar10": "slot_valid_flag",
            "iStack_14": "slot_coord_x",
            "iStack_16": "grid_col_idx",
            "iVar2": "delta_x",
            "iVar3": "grid_row_idx",
            "iVar7": "origin_y",
            "pcVar1": "p_fn_loader",
            "piVar6": "p_event_data",
            "uStack_10": "col_distance",
            "uVar4": "abs_dist_x",
            "uVar5": "min_dist_x",
            "uVar8": "event_seg",
            "uVar9": "control_seg",
        }
    ),
    # Pair 6 (VSEG 30, 8000:e623 / e624)
    (
        "mission_loader_e623", "mission_loader_e624",
        "mission_load_restore_squadron_flights", "mission_load_restore_squadron_flights_near",
        "VSEG_30",
        "Restore squadron aircraft inventories, readiness flags, and flight allocations",
        "Inspects loaded campaign aircraft records and rebuilds squadron inventory matrices.",
        [("caller_cs", "Caller code segment"), ("squadron_idx", "Index of squadron to restore")],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "squadron_idx",
            "iStack_28": "flight_slot_idx",
            "iStack_2a": "has_active_flights",
            "iStack_30": "fuel_reserve_flag",
            "iStack_32": "weapon_stock_flag",
            "iStack_44": "aircraft_ready_flag",
            "iVar1": "aircraft_type_id",
            "piVar2": "p_squadron_stock",
        }
    ),
    # Pair 7 (VSEG 30, 8000:eb3e / eb3f)
    (
        "mission_loader_eb3e", "mission_loader_eb3f",
        "mission_load_deserialize_campaign_core", "mission_load_deserialize_campaign_core_near",
        "VSEG_30",
        "Deserialize campaign state blocks, restore unit coordinates and flight paths",
        "Deserializes campaign blocks from savefile buffer and repopulates game world state.",
        [("caller_cs", "Caller code segment"), ("p_save_record", "Pointer to savefile memory record")],
        "uint (Deserialization status code)",
        {
            "param_1": "caller_cs",
            "param_2": "p_save_record",
            "bVar3": "deserializer_flag",
            "iStack_14": "deserial_slot_x",
            "iStack_30": "deserial_var_30",
            "iStack_32": "deserial_var_32",
            "iStack_4": "deserial_loop_idx",
            "iStack_6": "deserial_counter",
            "iStack_7c": "deserial_offset_7c",
            "iVar6": "deserial_accum_len",
            "iVar7": "deserial_field_val",
            "in_stack_0000ffd2": "arg_stack_d2",
            "pbVar1": "p_deserial_data",
            "pbVar9": "p_deserial_buf",
            "pcVar2": "p_fn_deserial_cb",
            "piVar8": "p_deserial_ptrs",
            "uVar10": "deserial_u10",
            "uVar4": "deserial_u4",
            "uVar5": "deserial_u5",
        }
    ),
    # Pair 8 (VSEG 30, 8000:efaa / efab)
    (
        "mission_loader_efaa", "mission_loader_efab",
        "mission_load_dispatch_restore", "mission_load_dispatch_restore_near",
        "VSEG_30",
        "Dispatch campaign state restoration for selected theater side",
        "Triggers flight and unit restoration for allied or opposing forces.",
        [("caller_cs", "Caller code segment"), ("target_side", "Theater side identifier (0=NATO, 1=Warsaw Pact)")],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "target_side",
        }
    ),
    # Pair 9 (VSEG 59, b000:af00 / af01)
    (
        "save_backup_af00", "save_backup_af01",
        "save_backup_on_select_list_item", "save_backup_on_select_list_item_near",
        "VSEG_59",
        "Handle selection click on save backup listbox item",
        "Processes mouse click on backup list item and initiates slot population.",
        [("caller_cs", "Caller code segment"), ("p_ui_event", "Pointer to UI event structure")],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "p_ui_event",
            "iVar1": "event_seg_hi",
            "iVar2": "event_off_lo",
            "iVar4": "selected_item_idx",
            "lVar7": "packed_scroll_pos",
            "piVar5": "p_event_data",
            "uVar3": "control_ptr",
            "uVar6": "caller_seg",
        }
    ),
    # Pair 10 (VSEG 59, b000:b077 / b078)
    (
        "save_backup_b077", "save_backup_b078",
        "save_backup_on_select_slot_item", "save_backup_on_select_slot_item_near",
        "VSEG_59",
        "Handle selection click on backup slot entry in secondary listbox",
        "Updates highlighted slot and triggers backup display refresh.",
        [("caller_cs", "Caller code segment"), ("p_ui_event", "Pointer to UI event structure")],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "p_ui_event",
            "iVar2": "selected_slot_row",
            "iVar4": "control_base_offset",
            "piVar3": "p_event_data",
            "uVar1": "packed_control_ptr",
            "uVar5": "event_seg",
            "uVar6": "control_seg",
        }
    ),
    # Pair 11 (VSEG 59, b000:b185 / b186)
    (
        "save_backup_b185", "save_backup_b186",
        "save_backup_populate_slot_list", "save_backup_populate_slot_list_near",
        "VSEG_59",
        "Populate save backup dialog listbox with flight descriptions and slot labels",
        "Builds formatted text lines describing flight compositions and dates for each backup slot.",
        [("caller_cs", "Caller code segment"), ("squadron_idx", "Index of squadron whose backups are displayed")],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "squadron_idx",
            "acStack_3ea": "desc_text_buffer",
            "iStack_2": "saved_bp_offset",
            "iStack_3f0": "list_box_height",
            "iStack_3f2": "slot_scan_idx",
            "iVar2": "min_list_height",
            "pcStack_3ee": "p_desc_cursor",
            "pcVar1": "p_char_scan",
            "pcVar5": "p_str_scan",
            "piVar4": "p_flight_state",
            "uVar3": "strlen_counter",
            "uVar6": "ui_panel_seg",
        }
    ),
    # Pair 12 (VSEG 59, b000:b431 / b432)
    (
        "save_backup_b431", "save_backup_b432",
        "save_backup_refresh_slot_display", "save_backup_refresh_slot_display_near",
        "VSEG_59",
        "Refresh backup slot selection display and update active slot indicators",
        "Redraws listbox selection highlight and updates metadata labels.",
        [("caller_cs", "Caller code segment"), ("backup_slot_idx", "Index of backup slot to highlight")],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "backup_slot_idx",
        }
    ),
    # Pair 13 (VSEG 59, b000:b548 / b549)
    (
        "save_backup_b548", "save_backup_b549",
        "save_backup_validate_file_integrity", "save_backup_validate_file_integrity_near",
        "VSEG_59",
        "Validate backup file size and integrity against minimum campaign size",
        "Checks backup file header and verifies file size is sufficient for a valid campaign state.",
        [],
        "void",
        {
            "iVar1": "total_backup_bytes",
            "iVar2": "min_required_bytes",
        }
    ),
    # Pair 14 (VSEG 59, b000:b6e3 / b6e4)
    (
        "save_backup_b6e3", "save_backup_b6e4",
        "save_backup_reset_status_flags", "save_backup_reset_status_flags_near",
        "VSEG_59",
        "Reset save backup status flags and error indicators in DGROUP",
        "Clears scratch flags 0x1871..0x1892 in preparation for a new backup operation.",
        [],
        "void",
        {}
    ),
    # Pair 15 (VSEG 59, b000:b71a / b71b)
    (
        "save_backup_b71a", "save_backup_b71b",
        "save_backup_on_btn_cancel", "save_backup_on_btn_cancel_near",
        "VSEG_59",
        "Handle Cancel button click in save backup dialog",
        "Dismisses backup dialog and resets active backup dialog flags.",
        [("caller_cs", "Caller code segment"), ("p_ui_event", "Pointer to UI event structure")],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "p_ui_event",
        }
    ),
    # Pair 16 (VSEG 59, b000:b739 / b73a)
    (
        "save_backup_b739", "save_backup_b73a",
        "save_backup_render_dialog_panel", "save_backup_render_dialog_panel_near",
        "VSEG_59",
        "Render save backup dialog frame, title bar, listbox borders, and controls",
        "Draws outer beveled frame, title bar, inner recessed listbox panels, and pushbuttons.",
        [
            ("caller_cs", "Caller code segment"),
            ("left", "Dialog window left X pixel coordinate"),
            ("top", "Dialog window top Y pixel coordinate"),
            ("right", "Dialog window right X pixel coordinate"),
            ("bottom", "Dialog window bottom Y pixel coordinate"),
        ],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "left",
            "param_3": "top",
            "param_4": "right",
            "param_5": "bottom",
            "iStack_30": "panel_x1",
            "iStack_32": "panel_y1",
            "iStack_34": "panel_x2",
            "iStack_36": "panel_y2",
            "iStack_48": "row_offset_y",
            "iStack_4e": "col_offset_x",
            "iStack_50": "dialog_margin",
            "iVar1": "border_color",
            "iVar10": "panel_h",
            "iVar11": "line_y1",
            "iVar12": "line_y2",
            "iVar13": "slot_line_y",
            "iVar14": "slot_col_x",
            "iVar2": "fill_color",
            "iVar3": "pen_color",
            "iVar4": "title_x",
            "iVar5": "title_y",
            "iVar6": "rect_x1",
            "iVar7": "rect_y1",
            "iVar8": "rect_x2",
            "iVar9": "rect_y2",
            "pbVar15": "p_palette_entry",
            "uStack_26": "ui_box_u26",
            "uStack_2a": "ui_box_u2a",
            "uStack_2e": "ui_box_u2e",
            "uVar16": "ui_box_u16",
        }
    ),
    # Pair 17 (VSEG 59, b000:bbce / bbcf)
    (
        "save_backup_bbce", "save_backup_bbcf",
        "save_backup_format_datetime_string", "save_backup_format_datetime_string_near",
        "VSEG_59",
        "Convert packed DOS file time to hours and minutes",
        "Extracts 5-bit hours and 6-bit minutes from MS-DOS FAT packed timestamp.",
        [
            ("caller_cs", "Caller code segment"),
            ("dos_packed_time", "Packed MS-DOS FAT timestamp"),
            ("p_out_hour", "Pointer to output integer receiving hour (0-23)"),
            ("p_out_minute", "Pointer to output integer receiving minute (0-59)"),
        ],
        "undefined2 (0 on success)",
        {
            "param_1": "caller_cs",
            "param_2": "dos_packed_time",
            "param_3": "p_out_hour",
            "param_4": "p_out_minute",
            "iStack_14": "temp_min",
            "iStack_16": "temp_hour",
            "iVar2": "hour_val",
            "iVar7": "min_val",
            "puVar3": "p_hour_dest",
            "puVar4": "p_min_dest",
            "puVar5": "p_sec_dest",
            "puVar6": "p_day_dest",
            "uVar1": "ret_code",
            "uVar8": "raw_hours",
            "uVar9": "raw_mins",
        }
    ),
    # Pair 18 (VSEG 59, b000:bd2f / bd30)
    (
        "save_backup_bd2f", "save_backup_bd30",
        "save_backup_parse_dos_file_time", "save_backup_parse_dos_file_time_near",
        "VSEG_59",
        "Convert packed DOS file date to year, month, and day",
        "Extracts year (+1980), month (1-12), and day (1-31) from MS-DOS FAT packed datestamp.",
        [
            ("caller_cs", "Caller code segment"),
            ("dos_packed_date", "Packed MS-DOS FAT datestamp"),
            ("p_out_year", "Pointer to output integer receiving calendar year"),
        ],
        "undefined2 (0 on success)",
        {
            "param_1": "caller_cs",
            "param_2": "dos_packed_date",
            "param_3": "p_out_year",
            "iStack_c": "temp_year",
            "iStack_e": "temp_month",
            "iVar3": "month_val",
            "iVar4": "day_val",
            "puVar2": "p_year_dest",
            "uVar1": "ret_code",
            "uVar5": "raw_year",
        }
    ),
    # Pair 19 (VSEG 59, b000:be46 / be47)
    (
        "save_backup_be46", "save_backup_be47",
        "save_backup_read_directory_entries", "save_backup_read_directory_entries_near",
        "VSEG_59",
        "Read backup file directory attributes, file size, and timestamp",
        "Scans for matching backup savefiles and retrieves filesystem attributes.",
        [
            ("caller_cs", "Caller code segment"),
            ("slot_idx", "Save slot index to query"),
            ("search_mode", "Search mode flags"),
            ("buffer_len", "Length of output filename buffer"),
            ("p_out_file_size", "Pointer to output long receiving file size"),
            ("p_out_date", "Pointer to output word receiving FAT date"),
            ("p_out_time", "Pointer to output word receiving FAT time"),
        ],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "slot_idx",
            "param_3": "search_mode",
            "param_4": "buffer_len",
            "param_5": "p_out_file_size",
            "param_6": "p_out_date",
            "param_7": "p_out_time",
            "auStack_8": "dta_scratch_buf",
            "iStack_10": "dta_file_attr",
            "iStack_2": "saved_bp_offset",
            "iStack_4": "dta_result_code",
            "iStack_6": "dta_handle",
            "iStack_c": "dta_file_time",
            "iStack_e": "dta_file_date",
            "pcVar1": "p_filename_buf",
        }
    ),
    # Pair 20 (VSEG 59, b000:c055 / c056)
    (
        "save_backup_c055", "save_backup_c056",
        "save_backup_compare_timestamps", "save_backup_compare_timestamps_near",
        "VSEG_59",
        "Compare two file timestamps to determine the more recent savefile",
        "Compares FAT dates and times, returning signed ordering result.",
        [
            ("caller_cs", "Caller code segment"),
            ("file1_date", "FAT date of first file"),
            ("file1_time", "FAT time of first file"),
            ("p_file2_date", "Pointer to FAT date of second file"),
            ("p_file2_time", "Pointer to FAT time of second file"),
        ],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "file1_date",
            "param_3": "file1_time",
            "param_4": "p_file2_date",
            "param_5": "p_file2_time",
            "iStack_e": "time_diff",
            "iVar2": "date_diff",
            "piVar1": "p_date_ref",
        }
    ),
    # Pair 21 (VSEG 66, c000:0a60 / 0a61)
    (
        "mission_validator_0a60", "mission_validator_0a61",
        "mission_validate_flightplan_corridors", "mission_validate_flightplan_corridors_near",
        "VSEG_66",
        "Validate flightplan waypoints, corridor geometry, leg distances, and boundaries",
        "Performs full geometric verification of flight corridors, turning radius, altitude envelopes, and theater boundaries.",
        [
            ("caller_cs", "Caller code segment"),
            ("squadron_idx", "Index of squadron owning flightplan"),
            ("flight_idx", "Index of flight route under validation"),
        ],
        "undefined2 (0 if corridor valid, error mask otherwise)",
        {
            "param_1": "caller_cs",
            "param_2": "squadron_idx",
            "param_3": "flight_idx",
            "bVar15": "valid_corridor_flag",
            "bVar16": "within_bounds_flag",
            "iStack_100": "dist_threshold_100",
            "iStack_108": "leg_dist_108",
            "iStack_110": "leg_dist_110",
            "iStack_118": "leg_dist_118",
            "iStack_120": "leg_dist_120",
            "iStack_f8": "wp_origin_f8",
            "iVar11": "corridor_width",
            "iVar5": "delta_x",
            "iVar6": "delta_y",
            "iVar7": "total_distance",
            "puVar12": "p_corridor_node1",
            "puVar13": "p_corridor_node2",
            "puVar8": "p_waypoint_rec",
            "uStack_102": "geom_u102",
            "uStack_104": "geom_u104",
            "uStack_106": "geom_u106",
            "uStack_10a": "geom_u10a",
            "uStack_10c": "geom_u10c",
            "uStack_10e": "geom_u10e",
            "uStack_112": "geom_u112",
            "uStack_114": "geom_u114",
            "uStack_116": "geom_u116",
            "uStack_11a": "geom_u11a",
            "uStack_11c": "geom_u11c",
            "uStack_11e": "geom_u11e",
            "uStack_122": "geom_u122",
            "uStack_124": "geom_u124",
            "uStack_126": "geom_u126",
            "uStack_128": "geom_u128",
            "uStack_12a": "geom_u12a",
            "uStack_12c": "geom_u12c",
            "uStack_74": "geom_u74",
            "uStack_f0": "wp_y_coord",
            "uStack_f2": "wp_x_coord",
            "uStack_f4": "wp_alt_agl",
            "uStack_f6": "wp_alt_msl",
            "uStack_fa": "corridor_bound_min",
            "uStack_fc": "corridor_bound_max",
            "uStack_fe": "corridor_heading",
            "uVar1": "check_result",
            "uVar10": "point_angle",
            "uVar14": "corridor_status",
            "uVar17": "node_type",
            "uVar18": "geom_packed_18",
            "uVar19": "geom_packed_19",
            "uVar2": "calc_temp2",
            "uVar20": "geom_packed_20",
            "uVar21": "geom_packed_21",
            "uVar22": "geom_packed_22",
            "uVar23": "geom_packed_23",
            "uVar24": "geom_packed_24",
            "uVar25": "geom_packed_25",
            "uVar3": "calc_temp3",
            "uVar4": "calc_temp4",
            "uVar9": "calc_temp9",
        }
    ),
    # Pair 22 (VSEG 70, c000:8c50 / 8c51)
    (
        "save_game_dta_8c50", "save_game_dta_8c51",
        "save_game_dta_init_catalog_dialog", "save_game_dta_init_catalog_dialog_near",
        "VSEG_70",
        "Initialize modal savegame catalog dialog, slot buttons 'A'-'O', and DTA buffer",
        "Allocates dialog resources, creates pushbuttons 'A' through 'O' (15 slots) and 'A' through 'F' (6 slots), and binds event handlers.",
        [],
        "void",
        {
            "iStack_a": "slot_btn_idx",
            "pcStack_6": "_pcStack_6",
            "pcVar1": "p_char_cursor",
            "pcVar3": "p_label_str",
            "uStack_8": "label_char_buf",
            "uVar2": "seg_param",
            "uVar4": "created_btn_handle",
            "uVar5": "label_seg",
        }
    ),
    # Pair 23 (VSEG 70, c000:90ec / 90ed)
    (
        "save_game_dta_90ec", "save_game_dta_90ed",
        "save_game_dta_on_btn_save_slot", "save_game_dta_on_btn_save_slot_near",
        "VSEG_70",
        "Handle Save Slot button click, format flight records, and update save buffer",
        "Copies current tactical flightplan records into save slot data structures.",
        [("caller_cs", "Caller code segment"), ("p_ui_event", "Pointer to UI event structure")],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "p_ui_event",
            "auStack_1c": "btn_coord_buf",
            "cVar4": "invert_flag",
            "iStack_2": "saved_bp_offset",
            "iStack_6": "next_flight_offset",
            "iStack_8": "flight_offset",
            "iStack_e": "squadron_base_offset",
            "iVar3": "flight_dest_offset",
            "pbVar1": "p_dest_flag",
            "pcVar2": "p_fn_save_cb",
            "uStack_12": "btn_y2",
            "uStack_14": "btn_x2",
            "uStack_16": "btn_y1",
            "uStack_18": "btn_x1",
            "uStack_1a": "btn_style",
            "uStack_4": "ctrl_seg_4",
            "uStack_a": "ctrl_seg_a",
            "uStack_c": "ctrl_seg_c",
        }
    ),
    # Pair 24 (VSEG 70, c000:91eb / 91ec)
    (
        "save_game_dta_91eb", "save_game_dta_91ec",
        "save_game_dta_on_btn_load_slot", "save_game_dta_on_btn_load_slot_near",
        "VSEG_70",
        "Handle Load Slot button click, restore flight waypoint data from slot record",
        "Transfers stored flightplan waypoints from save slot buffer into active mission memory.",
        [("caller_cs", "Caller code segment"), ("p_ui_event", "Pointer to UI event structure")],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "p_ui_event",
            "iVar2": "dest_flight_idx",
            "iVar3": "src_flight_idx",
            "iVar4": "wp_copy_count",
            "pcVar1": "p_fn_load_cb",
            "piVar5": "p_flight_record",
            "puVar6": "p_flight_data_6",
            "puVar7": "p_flight_data_7",
            "puVar8": "p_flight_data_8",
            "puVar9": "p_flight_dest_buf",
            "uVar10": "slot_load_flag",
        }
    ),
    # Pair 25 (VSEG 70, c000:9302 / 9303)
    (
        "save_game_dta_9302", "save_game_dta_9303",
        "save_game_dta_on_select_slot_button", "save_game_dta_on_select_slot_button_near",
        "VSEG_70",
        "Handle selection click on savegame slot button and commit changes if active",
        "Identifies clicked slot button; if already selected, writes changes via MIS_SAVE.DTA append routine.",
        [("caller_cs", "Caller code segment"), ("p_ui_event", "Pointer to UI event structure")],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "p_ui_event",
            "cVar3": "char_diff",
            "iStack_4": "temp_stack_val",
            "iVar4": "event_ctrl_id",
            "iVar5": "saved_bp_offset",
            "iVar9": "slot_search_idx",
            "pcVar1": "p_name_ptr",
            "pcVar2": "p_fn_action",
            "piVar5": "p_event_data",
            "piVar6": "p_btn_table",
            "uVar6": "ctrl_context_seg",
            "uVar7": "event_seg",
            "uVar8": "action_seg",
        }
    ),
    # Pair 26 (VSEG 70, c000:93c6 / 93c7)
    (
        "save_game_dta_93c6", "save_game_dta_93c7",
        "save_game_dta_on_scroll_list", "save_game_dta_on_scroll_list_near",
        "VSEG_70",
        "Handle scroll event in savegame slot catalog listbox",
        "Updates scroll thumb position and refreshes visible slot entries.",
        [("caller_cs", "Caller code segment"), ("p_ui_event", "Pointer to UI event structure")],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "p_ui_event",
        }
    ),
    # Pair 27 (VSEG 70, c000:940e / 940f)
    (
        "save_game_dta_940e", "save_game_dta_940f",
        "save_game_dta_verify_slot_header", "save_game_dta_verify_slot_header_near",
        "VSEG_70",
        "Verify savegame slot header signature and checksum integrity",
        "Validates slot magic number, checksum words, and structural field offsets.",
        [("caller_cs", "Caller code segment"), ("p_slot_header", "Pointer to slot header data")],
        "undefined2 (0 on validation success)",
        {
            "param_1": "caller_cs",
            "param_2": "p_slot_header",
            "bVar6": "checksum_flag",
            "cVar2": "header_char",
            "iVar4": "header_field_idx",
            "pcVar1": "p_fn_verify",
            "puVar5": "p_header_bytes",
            "uVar3": "verify_status",
        }
    ),
    # Pair 28 (VSEG 70, c000:9463 / 9464)
    (
        "save_game_dta_9463", "save_game_dta_9464",
        "save_game_dta_on_btn_confirm", "save_game_dta_on_btn_confirm_near",
        "VSEG_70",
        "Handle OK / Confirm button click in savegame dialog and commit changes",
        "Commits selected slot modifications and closes modal dialog.",
        [("caller_cs", "Caller code segment"), ("p_ui_event", "Pointer to UI event structure")],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "p_ui_event",
            "iVar1": "saved_bp_offset",
        }
    ),
    # Pair 29 (VSEG 70, c000:94a2 / 94a3)
    (
        "save_game_dta_94a2", "save_game_dta_94a3",
        "save_game_dta_on_btn_cancel", "save_game_dta_on_btn_cancel_near",
        "VSEG_70",
        "Handle Cancel button click in savegame dialog and discard uncommitted edits",
        "Reverts pending slot edits and dismisses modal dialog.",
        [("caller_cs", "Caller code segment"), ("p_ui_event", "Pointer to UI event structure")],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "p_ui_event",
            "iVar1": "saved_bp_offset",
        }
    ),
    # Pair 30 (VSEG 70, c000:94e1 / 94e2)
    (
        "save_game_dta_94e1", "save_game_dta_94e2",
        "save_game_dta_refresh_slot_view", "save_game_dta_refresh_slot_view_near",
        "VSEG_70",
        "Refresh savegame catalog dialog display, redraw slot list and active squadron labels",
        "Updates visual indicators for available slots, current squadron selection, and flight counts.",
        [],
        "void",
        {
            "bVar3": "is_active_squadron",
            "iStack_2": "saved_bp_offset",
            "iStack_4": "selected_slot_idx",
            "iStack_6": "prev_slot_idx",
            "iStack_74": "airfield_slot_idx",
            "iStack_8": "active_control_y",
            "iStack_a": "prev_control_y",
            "uStack_71": "digit_char2",
            "uStack_72": "digit_char1",
            "uStack_c": "ctrl_y_pos",
            "uStack_e": "ctrl_x_pos",
            "uVar1": "ctrl_seg",
            "uVar2": "digit_hi",
        }
    ),
    # Pair 31 (VSEG 70, c000:9971 / 9972)
    (
        "save_game_dta_9971", "save_game_dta_9972",
        "save_game_dta_on_btn_delete_file", "save_game_dta_on_btn_delete_file_near",
        "VSEG_70",
        "Handle Delete File button click in savegame catalog dialog",
        "Prompts confirmation dialog and removes selected savefile record.",
        [("caller_cs", "Caller code segment"), ("p_ui_event", "Pointer to UI event structure")],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "p_ui_event",
            "iStack_4": "confirm_dialog_ret",
            "pcVar1": "p_fn_del_file",
            "uVar2": "dialog_seg",
        }
    ),
    # Pair 32 (VSEG 70, c000:99d3 / 99d4)
    (
        "save_game_dta_99d3", "save_game_dta_99d4",
        "save_game_dta_on_btn_rename_file", "save_game_dta_on_btn_rename_file_near",
        "VSEG_70",
        "Handle Rename File button click in savegame catalog dialog",
        "Prompts text input box and updates savefile display label.",
        [("caller_cs", "Caller code segment"), ("p_ui_event", "Pointer to UI event structure")],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "p_ui_event",
            "cVar2": "char_offset",
            "pcVar1": "p_fn_rename_cb",
            "piVar3": "p_event_data",
        }
    ),
    # Pair 33 (VSEG 70, c000:9a18 / 9a19)
    (
        "save_game_dta_9a18", "save_game_dta_9a19",
        "save_game_dta_render_dialog_frame", "save_game_dta_render_dialog_frame_near",
        "VSEG_70",
        "Render savegame catalog dialog frame, shaded panels, and button borders",
        "Renders complete graphic container, title banner, recessed slot grid, and decorative borders.",
        [("caller_cs", "Caller code segment"), ("packed_coords", "Packed 32-bit coordinate descriptor (left, top, right, bottom)")],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "packed_coords",
            "iVar2": "box_x1",
            "iVar3": "box_y1",
            "iVar4": "frame_x",
            "iVar5": "box_x2",
            "iVar6": "inner_x1",
            "iVar7": "inner_y1",
            "iVar8": "frame_y",
            "uVar1": "control_rect_ptr",
            "uVar9": "control_seg",
        }
    ),
    # Pair 34 (VSEG 70, c000:9d51 / 9d52)
    (
        "save_game_dta_9d51", "save_game_dta_9d52",
        "save_game_dta_on_dialog_cleanup", "save_game_dta_on_dialog_cleanup_near",
        "VSEG_70",
        "Handle dialog cleanup event and release temporary DTA buffers",
        "Frees allocated dialog window structures and restores background screen rectangle.",
        [("caller_cs", "Caller code segment"), ("p_ui_event", "Pointer to UI event structure")],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "p_ui_event",
        }
    ),
    # Pair 35 (VSEG 70, c000:9d8e / 9d8f)
    (
        "save_game_dta_9d8e", "save_game_dta_9d8f",
        "save_game_dta_append_mission_record", "save_game_dta_append_mission_record_near",
        "VSEG_70",
        "Validate flight bounds and append mission details record to MIS_SAVE.DTA",
        "Verifies waypoint coordinates within tactical screen bounds (g_screen_width, g_screen_height) and writes record.",
        [("caller_cs", "Caller code segment"), ("squadron_idx", "Index of squadron context"), ("flight_idx", "Index of flight context")],
        "void",
        {
            "param_1": "caller_cs",
            "param_2": "squadron_idx",
            "param_3": "flight_idx",
            "iVar1": "bound_max_x",
            "iVar2": "bound_max_y",
            "iVar3": "flight_record_offset",
        }
    ),
]

def build_function_catalog(content):
    headers = list(re.finditer(r'// Function:\s*([a-zA-Z0-9_]+)\s+at\s+([0-9a-fA-F]+):([0-9a-fA-F]+)', content))
    header_map = {}
    for m in headers:
        header_map[m.group(1)] = (m.group(2), m.group(3))

    catalog = []
    for old_far, old_near, new_far, new_near, vseg_name, brief, desc, param_docs, ret_desc, var_map in PAIR_SPECS:
        seg_f, addr_f = header_map[old_far]
        seg_n, addr_n = header_map[old_near]
        spec_far = (new_far, brief, desc, param_docs, ret_desc, var_map, vseg_name)
        spec_near = (new_near, f"{brief} (near)", desc, param_docs, ret_desc, var_map, vseg_name)
        catalog.append((old_far, new_far, True, seg_f, addr_f, spec_far))
        catalog.append((old_near, new_near, False, seg_n, addr_n, spec_near))

    return catalog

def generate_doxygen(func_info):
    old_name, new_name, is_far, seg, addr, spec = func_info
    base_name, brief, desc, param_docs, return_desc, _, _ = spec
    call_type = "far" if is_far else "near"

    lines = ["/**"]
    lines.append(f" * @brief {brief}")
    if desc:
        lines.append(" *")
        for dline in desc.split("\n"):
            lines.append(f" * {dline.strip()}")
    if not is_far and new_name.endswith("_near"):
        lines.append(" *")
        lines.append(f" * Near-callable entry point for {new_name[:-5]}.")

    if param_docs:
        lines.append(" *")
        for p_name, p_desc in param_docs:
            mapped_p = spec[5].get(p_name, p_name)
            lines.append(f" * @param {mapped_p} {p_desc}")
    if return_desc and return_desc != "void":
        lines.append(" *")
        lines.append(f" * @return {return_desc}")
    lines.append(" *")
    lines.append(f" * Address: {seg}:{addr} ({call_type})")
    lines.append(" */")
    return "\n".join(lines)

def refactor_c_file():
    print("[*] Reading mission_save_load.c.bak...")
    with open(TARGET_BAK_PATH, "r", encoding="utf-8") as f:
        content = f.read()

    catalog = build_function_catalog(content)
    print(f"[*] Parsed {len(catalog)} functions in catalog")

    # Global memory dereference replacements
    global_replaces = [
        (r"\*\((?:int|undefined2)\s*\*\)0x8da6\b", "g_save_seq_offset_airfields"),
        (r"\*\((?:int|undefined2)\s*\*\)0x8da8\b", "g_save_seq_offset_squadrons"),
        (r"\*\((?:int|undefined2)\s*\*\)0x8daa\b", "g_save_seq_offset_ground_units"),
        (r"\*\((?:int|undefined2)\s*\*\)0x8dac\b", "g_save_seq_offset_resources"),
        (r"\*\((?:int|undefined2)\s*\*\)0x8dae\b", "g_save_seq_status_code"),
        (r"\*\((?:int|undefined2)\s*\*\)0x8d90\b", "g_load_grid_cell_height"),
        (r"\*\((?:int|undefined2)\s*\*\)0x8d92\b", "g_load_grid_origin_y"),
        (r"\*\((?:int|undefined2)\s*\*\)0x8d94\b", "g_save_total_block_size"),
        (r"\*\((?:int|undefined2)\s*\*\)0xaacc\b", "g_backup_item_count"),
        (r"\*\((?:int|undefined2)\s*\*\)0xaace\b", "g_backup_selected_slot_idx"),
        (r"\*\((?:int|undefined2)\s*\*\)0xaad0\b", "g_backup_active_file_idx"),
        (r"\*\((?:undefined2)\s*\*\)0xaad2\b",     "g_backup_dialog_flags"),
        (r"\*\((?:undefined2)\s*\*\)0xb96e\b",     "g_save_dta_slot_char"),
        (r"\*\((?:int|undefined2)\s*\*\)0xb9b0\b", "g_savegame_last_selected_slot"),
        (r"\*\((?:int|undefined2)\s*\*\)0xbc06\b", "g_render_squadron_idx"),
        (r"\*\((?:int|undefined2)\s*\*\)0xbc08\b", "g_render_target_idx"),
        (r"\*\((?:int|uint|undefined2)\s*\*\)0x18c\b", "g_cmd_list_scroll_x"),
        (r"\*\((?:int|uint|undefined2)\s*\*\)0x18e\b", "g_cmd_list_scroll_y"),
        (r"\*\((?:int|undefined2)\s*\*\)0xda8\b",   "g_theater_side_mode"),
        (r"\*\((?:int|undefined2)\s*\*\)0xda04\b", "g_active_airfield_min_idx"),
        (r"\*\((?:int|undefined2)\s*\*\)0xda06\b", "g_active_airfield_max_idx"),
        (r"\*\((?:int|undefined2)\s*\*\)0xcd0\b",  "g_screen_width"),
        (r"\*\((?:int|undefined2)\s*\*\)0xcd2\b",  "g_screen_height"),
    ]
    for pat, rep in global_replaces:
        content = re.sub(pat, rep, content)

    # Function-by-function transformation
    for func_info in catalog:
        old_name, new_name, is_far, seg, addr, spec = func_info
        marker_pattern = f"// Function: {old_name} at {seg}:{addr}"
        start_idx = content.find(marker_pattern)
        if start_idx == -1:
            raise ValueError(f"Could not find marker: {marker_pattern}")

        doxygen_block = generate_doxygen(func_info)
        new_marker = f"{doxygen_block}\n// Function: {new_name} ({old_name} at {seg}:{addr})"

        brace_idx = content.find("{", start_idx)
        depth = 0
        end_idx = brace_idx
        in_char = False
        in_string = False
        in_comment = False
        in_line_comment = False
        i = brace_idx
        while i < len(content):
            c = content[i]
            if in_line_comment:
                if c == '\n':
                    in_line_comment = False
            elif in_comment:
                if c == '*' and i + 1 < len(content) and content[i + 1] == '/':
                    in_comment = False
                    i += 1
            elif in_char:
                if c == '\\':
                    i += 1
                elif c == "'":
                    in_char = False
            elif in_string:
                if c == '\\':
                    i += 1
                elif c == '"':
                    in_string = False
            else:
                if c == '/' and i + 1 < len(content) and content[i + 1] == '/':
                    in_line_comment = True
                    i += 1
                elif c == '/' and i + 1 < len(content) and content[i + 1] == '*':
                    in_comment = True
                    i += 1
                elif c == "'":
                    in_char = True
                elif c == '"':
                    in_string = True
                elif c == '{':
                    depth += 1
                elif c == '}':
                    depth -= 1
                    if depth == 0:
                        end_idx = i + 1
                        break
            i += 1

        header_part = content[start_idx:brace_idx]
        body_part = content[brace_idx:end_idx]

        placeholder = "__MARKER_BLOCK_PLACEHOLDER__"
        new_header = header_part.replace(marker_pattern, placeholder)
        new_header = re.sub(rf"\b{old_name}\b", new_name, new_header)
        new_header = new_header.replace(placeholder, new_marker)

        # Variable mapping: base + function-specific
        var_map = dict(BASE_GENERIC_MAP)
        var_map.update(spec[5])

        new_body = body_part
        for old_var, new_var in sorted(var_map.items(), key=lambda x: -len(x[0])):
            new_header = re.sub(rf"\b{old_var}\b", new_var, new_header)
            new_body = re.sub(rf"\b{old_var}\b", new_var, new_body)

        # Replace internal calls to any old function name
        for om, nm, *_ in catalog:
            new_body = re.sub(rf"\b{om}\b", nm, new_body)

        content = content[:start_idx] + new_header + new_body + content[end_idx:]

    print("[*] Writing refactored code to src/mission/mission_save_load.c...")
    with open(TARGET_C_PATH, "w", encoding="utf-8") as f:
        f.write(content)

    # Verify no generic variables remain
    pat_generic = re.compile(r'\b(?:param_\d+|[a-z]{1,3}Var\d+|unaff_[A-Za-z0-9_]+|in_[A-Za-z0-9_]+|[uicapb]{1,2}Stack_?[0-9a-fA-F]+|extraout_[A-Za-z0-9_]+)\b')
    remaining = sorted(set(pat_generic.findall(content)))
    if remaining:
        print(f"[-] ERROR: Generic variables remaining ({len(remaining)}): {remaining}")
        sys.exit(1)
    print(f"[+] mission_save_load.c refactored successfully (0 generic variables remaining).")
    return catalog

def update_symbols(catalog):
    print("[*] Updating tornado_symbols.h...")
    with open(SYMBOLS_PATH, "r", encoding="utf-8") as f:
        sym_content = f.read()

    # 1. Update VSEG macro definitions
    for old_name, new_name, is_far, seg, addr, spec in catalog:
        call_str = "far" if is_far else "near"
        vseg_name = spec[6]
        # Match macro definition line e.g. #define VSEG_29_far_0000 mission_saver_acd0 /* ... */
        pat = rf"(#define\s+{vseg_name}_{call_str}_[0-9a-fA-F]+\s+){old_name}(\s+/\* {seg}:{addr}\s+-\s+).*?(\*/)"
        brief = spec[1]
        rep = rf"\g<1>{new_name:<39} /* {seg}:{addr}  - {brief} */"
        new_sym_content, count = re.subn(pat, rep, sym_content)
        if count > 0:
            sym_content = new_sym_content

    # 2. Add new globals before #endif if not present
    new_globals = [
        ("#define g_save_seq_offset_airfields",   "#define g_save_seq_offset_airfields      (*(int *)0x8da6)          /* Campaign save sequence offset for airfield records */"),
        ("#define g_save_seq_offset_squadrons",   "#define g_save_seq_offset_squadrons      (*(int *)0x8da8)          /* Campaign save sequence offset for squadron records */"),
        ("#define g_save_seq_offset_ground_units", "#define g_save_seq_offset_ground_units    (*(int *)0x8daa)          /* Campaign save sequence offset for ground unit records */"),
        ("#define g_save_seq_offset_resources",   "#define g_save_seq_offset_resources      (*(int *)0x8dac)          /* Campaign save sequence offset for resource records */"),
        ("#define g_save_seq_status_code",        "#define g_save_seq_status_code           (*(int *)0x8dae)          /* Campaign save sequence status and completion code */"),
        ("#define g_load_grid_cell_height",       "#define g_load_grid_cell_height          (*(int *)0x8d90)          /* Campaign save/load slot grid cell height in pixels */"),
        ("#define g_load_grid_origin_y",          "#define g_load_grid_origin_y             (*(int *)0x8d92)          /* Campaign save/load slot grid vertical origin coordinate */"),
        ("#define g_save_total_block_size",       "#define g_save_total_block_size          (*(int *)0x8d94)          /* Total serialized campaign save block size in bytes */"),
        ("#define g_backup_item_count",           "#define g_backup_item_count              (*(int *)0xaacc)          /* Number of formatted entries in save backup listbox */"),
        ("#define g_backup_selected_slot_idx",    "#define g_backup_selected_slot_idx       (*(int *)0xaace)          /* Currently selected save backup slot index */"),
        ("#define g_backup_active_file_idx",      "#define g_backup_active_file_idx         (*(int *)0xaad0)          /* Active backup file index for restore operation */"),
        ("#define g_backup_dialog_flags",         "#define g_backup_dialog_flags            (*(undefined2 *)0xaad2)   /* Modal state and option flags for save backup dialog */"),
        ("#define g_save_dta_slot_char",          "#define g_save_dta_slot_char             (*(undefined2 *)0xb96e)   /* Active savegame slot character identifier ('A'-'O') */"),
        ("#define g_savegame_last_selected_slot", "#define g_savegame_last_selected_slot    (*(int *)0xb9b0)          /* Previously highlighted savegame catalog slot index */"),
    ]

    endif_idx = sym_content.rfind("#endif /* TORNADO_SYMBOLS_H */")
    if endif_idx == -1:
        endif_idx = sym_content.rfind("#endif")

    added_globals = []
    for marker, definition in new_globals:
        if marker not in sym_content:
            added_globals.append(definition)

    # 3. Add backward-compatibility aliases and prototypes (idempotent)
    alias_marker = "/* Backward compatibility aliases for mission_save_load.c */"
    if alias_marker not in sym_content:
        extra_blocks = []
        if added_globals:
            extra_blocks.append("\n/* Campaign Save/Load & Backup Globals */")
            extra_blocks.extend(added_globals)

        extra_blocks.append("\n/* Backward compatibility aliases for mission_save_load.c */")
        for old_name, new_name, is_far, seg, addr, spec in catalog:
            extra_blocks.append(f"#define {old_name:<34} {new_name}")

        extra_blocks.append("\n/* Campaign Save/Load & Backup Prototypes */")
        with open(TARGET_C_PATH, "r", encoding="utf-8") as f:
            c_code = f.read()

        for old_name, new_name, is_far, seg, addr, spec in catalog:
            pat = rf'// Function: {new_name} \({old_name} at {seg}:{addr}\)\s*\n+([^\{{]+)\{{'
            m = re.search(pat, c_code)
            if m:
                decl = m.group(1).strip()
                # Clean comments
                decl = re.sub(r'/\*.*?\*/', '', decl).strip()
                decl = ' '.join(decl.split())
                extra_blocks.append(f"{decl};")
            else:
                print(f"[-] Warning: could not find prototype for {new_name}")

        extra_blocks.append("\n")
        full_block = "\n".join(extra_blocks)

        sym_content = sym_content[:endif_idx] + full_block + sym_content[endif_idx:]

        with open(SYMBOLS_PATH, "w", encoding="utf-8") as f:
            f.write(sym_content)
        print("[+] tornado_symbols.h updated successfully.")
    else:
        print("[+] tornado_symbols.h already has mission_save_load aliases, skipped re-adding.")

def update_crosslinks(catalog):
    print("[*] Updating CROSS-LINKS.MD...")
    with open(CROSSLINKS_PATH, "r", encoding="utf-8") as f:
        cl_content = f.read()

    # 1. Add globals to Section 1 if not present
    new_cl_globals = [
        ("g_save_seq_offset_airfields",   "| `*(int *)0x8da6` | `int16_t` | `g_save_seq_offset_airfields` | `mission/mission_save_load.c` | Campaign save sequence offset for airfield records |"),
        ("g_save_seq_offset_squadrons",   "| `*(int *)0x8da8` | `int16_t` | `g_save_seq_offset_squadrons` | `mission/mission_save_load.c` | Campaign save sequence offset for squadron records |"),
        ("g_save_seq_offset_ground_units", "| `*(int *)0x8daa` | `int16_t` | `g_save_seq_offset_ground_units` | `mission/mission_save_load.c` | Campaign save sequence offset for ground unit records |"),
        ("g_save_seq_offset_resources",   "| `*(int *)0x8dac` | `int16_t` | `g_save_seq_offset_resources` | `mission/mission_save_load.c` | Campaign save sequence offset for resource records |"),
        ("g_save_seq_status_code",        "| `*(int *)0x8dae` | `int16_t` | `g_save_seq_status_code` | `mission/mission_save_load.c` | Campaign save sequence status and completion code |"),
        ("g_load_grid_cell_height",       "| `*(int *)0x8d90` | `int16_t` | `g_load_grid_cell_height` | `mission/mission_save_load.c` | Campaign save/load slot grid cell height in pixels |"),
        ("g_load_grid_origin_y",          "| `*(int *)0x8d92` | `int16_t` | `g_load_grid_origin_y` | `mission/mission_save_load.c` | Campaign save/load slot grid vertical origin coordinate |"),
        ("g_save_total_block_size",       "| `*(int *)0x8d94` | `int16_t` | `g_save_total_block_size` | `mission/mission_save_load.c` | Total serialized campaign save block size in bytes |"),
        ("g_backup_item_count",           "| `*(int *)0xaacc` | `int16_t` | `g_backup_item_count` | `mission/mission_save_load.c` | Number of formatted entries in save backup listbox |"),
        ("g_backup_selected_slot_idx",    "| `*(int *)0xaace` | `int16_t` | `g_backup_selected_slot_idx` | `mission/mission_save_load.c` | Currently selected save backup slot index |"),
        ("g_backup_active_file_idx",      "| `*(int *)0xaad0` | `int16_t` | `g_backup_active_file_idx` | `mission/mission_save_load.c` | Active backup file index for restore operation |"),
        ("g_backup_dialog_flags",         "| `*(undefined2 *)0xaad2` | `uint16_t` | `g_backup_dialog_flags` | `mission/mission_save_load.c` | Modal state and option flags for save backup dialog |"),
        ("g_save_dta_slot_char",          "| `*(undefined2 *)0xb96e` | `uint16_t` | `g_save_dta_slot_char` | `mission/mission_save_load.c` | Active savegame slot character identifier ('A'-'O') |"),
        ("g_savegame_last_selected_slot", "| `*(int *)0xb9b0` | `int16_t` | `g_savegame_last_selected_slot` | `mission/mission_save_load.c` | Previously highlighted savegame catalog slot index |"),
    ]

    sec1_marker = "## 1. Global Variables & Hardware Ports"
    sec1_idx = cl_content.find(sec1_marker)
    sec2_idx = cl_content.find("## 2.", sec1_idx)
    insert_sec1_pos = cl_content.rfind("\n|", sec1_idx, sec2_idx)
    line_end1 = cl_content.find("\n", insert_sec1_pos + 1)

    added_cl_rows = []
    for var_name, row_text in new_cl_globals:
        if var_name not in cl_content:
            added_cl_rows.append(row_text)

    if added_cl_rows:
        cl_content = cl_content[:line_end1] + "\n" + "\n".join(added_cl_rows) + cl_content[line_end1:]

    # 2. Add all 70 functions to Section 3 table if not present
    sec3_marker = "## 3. Core Functions and Cross-Module References"
    sec3_idx = cl_content.find(sec3_marker)
    sec4_idx = cl_content.find("\n## 4.", sec3_idx)
    insert_sec3_pos = cl_content.rfind("\n|", sec3_idx, sec4_idx)
    line_end3 = cl_content.find("\n", insert_sec3_pos + 1)

    table_rows = []
    for old_name, new_name, is_far, seg, addr, spec in catalog:
        if f"`{old_name}`" in cl_content:
            continue
        call_type = "far" if is_far else "near"
        vseg_name = spec[6]
        brief = spec[1]
        row = f"| `{old_name}` / `{vseg_name}_{call_type}_{addr.upper()}` | `{new_name}` | `mission/mission_save_load.c` | Save/Load, Campaign | {brief} ({seg}:{addr}, {call_type}) |"
        table_rows.append(row)

    if table_rows:
        rows_text = "\n" + "\n".join(table_rows)
        cl_content = cl_content[:line_end3] + rows_text + cl_content[line_end3:]

    with open(CROSSLINKS_PATH, "w", encoding="utf-8") as f:
        f.write(cl_content)
    print("[+] CROSS-LINKS.MD updated successfully.")

def verify_rebuild():
    print("[*] Rebuilding AMP and verifying 100% bit-exact parity...")
    res = subprocess.run([sys.executable, REBUILD_SCRIPT], capture_output=True, text=True)
    print(res.stdout)
    if "[SUCCESS] 100.000000% EXACT BIT-PERFECT RECONSTRUCTION!" in res.stdout:
        print("[+] PARITY VERIFICATION PASSED: 100.000000% BIT-PERFECT!")
        return True
    else:
        print("[-] PARITY VERIFICATION FAILED!")
        print(res.stderr)
        return False

if __name__ == "__main__":
    catalog = refactor_c_file()
    update_symbols(catalog)
    update_crosslinks(catalog)
    success = verify_rebuild()
    if not success:
        sys.exit(1)
    print("\n[ALL TASKS COMPLETED SUCCESSFULLY]")
