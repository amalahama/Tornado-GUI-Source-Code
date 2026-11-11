#!/usr/bin/env python3
"""
Refactor script for src/mission/airfields.c:
23 functions across 2 segments:
- Segment 25e7: C Runtime Stream I/O Operations & Process Exit Subsystem (15 functions)
- Segment 7000 (VSEG 19): Airfield Support Base & Fuel Depot Deployment Subsystem (8 functions)

Eliminates all generic variable names, parameters, register artifacts, and raw memory addresses.
Adds structured Doxygen documentation to all functions.
"""

import re
import os
import shutil

TARGET_FILE = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\mission\airfields.c"
BACKUP_FILE = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\mission\airfields.c.bak"

with open(BACKUP_FILE, "r", encoding="utf-8") as f:
    text = f.read()

# Semantic function names
FUNC_NAME_MAP = {
    "airfields_0001": "dos_getdcwd_trampoline",
    "airfields_0006": "crt_fclose",
    "airfields_0007": "crt_fclose_near",
    "airfields_00c4": "crt_fopen",
    "airfields_00c5": "crt_fopen_near",
    "airfields_0110": "crt_exit",
    "airfields_0111": "crt_exit_near",
    "airfields_0192": "crt_set_max_file_handles",
    "airfields_0193": "crt_set_max_file_handles_near",
    "airfields_01a4": "crt_fflush",
    "airfields_01a5": "crt_fflush_near",
    "airfields_023e": "crt_fopen_core",
    "airfields_023f": "crt_fopen_core_near",
    "airfields_03b6": "crt_flushall",
    "airfields_03b7": "crt_flushall_near",
    "airbase_support_5f90": "airbase_render_runway_lines",
    "airbase_support_5f91": "airbase_render_runway_lines_near",
    "airbase_support_6116": "airbase_render_taxiway_lines",
    "airbase_support_6117": "airbase_render_taxiway_lines_near",
    "airbase_support_629d": "airbase_setup_approach_waypoints",
    "airbase_support_629e": "airbase_setup_approach_waypoints_near",
    "airbase_support_6c90": "airbase_evaluate_fuel_depot_deployment",
    "airbase_support_6c91": "airbase_evaluate_fuel_depot_deployment_near"
}

# Doxygen docstrings for all 23 functions
DOCSTRINGS = {
    "airfields_0001": """/**
 * @brief Trampoline stub invoking MS-DOS get current working directory.
 *
 * Forwards call to dos_getdcwd (dos_io_0070) to query drive working directory.
 *
 * Address: 25e7:0001 (far)
 */""",

    "airfields_0006": """/**
 * @brief Closes an open standard I/O stream (fclose).
 *
 * Flushes any pending unbuffered/buffered stream write data via crt_fflush,
 * frees dynamically allocated stream buffer memory via free (mission_files_0142),
 * closes the underlying OS file descriptor via close (digi_sound_010d),
 * clears the FILE control structure, and returns 0 on success or EOF (-1) on error.
 *
 * @param caller_cs Calling code segment context.
 * @param stream_fp Far pointer to FILE stream control structure.
 * @return uint 0 on successful close, or 0xFFFF (EOF) on failure.
 *
 * Address: 25e7:0006 (far)
 */""",

    "airfields_0007": """/**
 * @brief Closes an open standard I/O stream (fclose, near variant).
 *
 * Near-callable entry point for crt_fclose.
 *
 * @param caller_cs Calling code segment context.
 * @param stream_fp Far pointer to FILE stream control structure.
 * @return uint 0 on successful close, or 0xFFFF (EOF) on failure.
 *
 * Address: 25e7:0007 (near)
 */""",

    "airfields_00c4": """/**
 * @brief Opens a file stream with mode string (fopen).
 *
 * Scans the global stdio FILE structure table (g_stdio_file_table, 32 entries)
 * for an available slot with _flag == 0. If all slots are in use, sets errno
 * (g_dos_errno) to EMFILE (4) and returns NULL. Otherwise, invokes crt_fopen_core
 * to parse access mode and open the underlying OS file handle.
 *
 * Address: 25e7:00c4 (far)
 */""",

    "airfields_00c5": """/**
 * @brief Opens a file stream with mode string (fopen, near variant).
 *
 * Near-callable entry point for crt_fopen.
 *
 * Address: 25e7:00c5 (near)
 */""",

    "airfields_0110": """/**
 * @brief Terminates the program with exit status code (exit).
 *
 * Invokes all registered atexit callbacks in LIFO order (g_atexit_table_ptr),
 * flushes all open stdio streams via dos_io_0058, invokes CRT custom exit routine
 * if registered (g_exit_hook_offset/segment) or termination handler (g_crt_term_handler),
 * and finally executes MS-DOS process termination with return code via _exit (dos_io_0013).
 *
 * @param caller_cs Calling code segment context.
 * @param exit_status Program termination status code.
 *
 * Address: 25e7:0110 (far)
 */""",

    "airfields_0111": """/**
 * @brief Terminates the program with exit status code (exit, near variant).
 *
 * Near-callable entry point for crt_exit.
 *
 * @param caller_cs Calling code segment context.
 * @param exit_status Program termination status code.
 *
 * Address: 25e7:0111 (near)
 */""",

    "airfields_0192": """/**
 * @brief Sets maximum process file handle allocation limit.
 *
 * Invokes MS-DOS INT 21h AH=67h via mission_files_0171 to configure the process
 * file handle table capacity to 32 (0x20) handles.
 *
 * Address: 25e7:0192 (far)
 */""",

    "airfields_0193": """/**
 * @brief Sets maximum process file handle allocation limit (near variant).
 *
 * Near-callable entry point for crt_set_max_file_handles.
 *
 * Address: 25e7:0193 (near)
 */""",

    "airfields_01a4": """/**
 * @brief Flushes buffered data to file stream (fflush).
 *
 * If stream pointer is NULL, flushes all open streams via crt_flushall.
 * Otherwise, checks if stream is open for write (_IOREAD|_IOWRT) and contains
 * unflushed data. Writes buffer content to disk via _write (mission_files_000c),
 * clears write buffer position, and returns 0 on success or EOF on error.
 *
 * @param caller_cs Calling code segment context.
 * @param stream_fp Pointer to FILE stream structure.
 * @return undefined2 0 on successful flush, or 0xFFFF (EOF) on error.
 *
 * Address: 25e7:01a4 (far)
 */""",

    "airfields_01a5": """/**
 * @brief Flushes buffered data to file stream (fflush, near variant).
 *
 * Near-callable entry point for crt_fflush.
 *
 * @param caller_cs Calling code segment context.
 * @param stream_fp Pointer to FILE stream structure.
 * @return undefined2 0 on successful flush, or 0xFFFF (EOF) on error.
 *
 * Address: 25e7:01a5 (near)
 */""",

    "airfields_023e": """/**
 * @brief Core stream opener and mode parser implementation (_fdopen/fopen core).
 *
 * Parses access mode characters: 'r' (read), 'w' (write/truncate), 'a' (append),
 * '+' (read/write update), 'b' (binary translation mode). Invokes low-level OS
 * open/create syscalls (mission_files_004d), configures FILE structure fields,
 * buffer boundaries, flags, and seek position.
 *
 * @param caller_cs Calling code segment context.
 * @param p_file_entry Pointer to FILE stream structure to initialize.
 * @param mode_str File access mode string ("r", "w", "rb", "w+b", etc.).
 * @param filename File path string to open.
 * @return undefined2* Pointer to opened FILE structure, or NULL on error.
 *
 * Address: 25e7:023e (far)
 */""",

    "airfields_023f": """/**
 * @brief Core stream opener and mode parser implementation (near variant).
 *
 * Near-callable entry point for crt_fopen_core.
 *
 * @param caller_cs Calling code segment context.
 * @param p_file_entry Pointer to FILE stream structure to initialize.
 * @param mode_str File access mode string.
 * @param filename File path string to open.
 * @return undefined2* Pointer to opened FILE structure, or NULL on error.
 *
 * Address: 25e7:023f (near)
 */""",

    "airfields_03b6": """/**
 * @brief Flushes all open standard I/O streams (flushall).
 *
 * Iterates through all 32 entries in g_stdio_file_table. For each stream with
 * active read/write flags, invokes crt_fflush to commit buffered data to disk.
 * Returns the total number of flushed open streams.
 *
 * @return int Total number of active streams flushed.
 *
 * Address: 25e7:03b6 (far)
 */""",

    "airfields_03b7": """/**
 * @brief Flushes all open standard I/O streams (flushall, near variant).
 *
 * Near-callable entry point for crt_flushall.
 *
 * @return int Total number of active streams flushed.
 *
 * Address: 25e7:03b7 (near)
 */""",

    "airbase_support_5f90": """/**
 * @brief Transforms and renders airbase runway vector line graphics on tactical map.
 *
 * Iterates through all active airbase runways (iRam0002fe12). Transforms world-space
 * runway coordinates to screen viewport coordinates using map zoom scale (g_map_zoom_scale)
 * and screen offsets (g_map_viewport_screen_x, g_map_viewport_screen_y). Sets runway line
 * draw color to 13 (light magenta) and renders runway vectors via 2D line drawing engine.
 *
 * Address: 7000:5f90 (far)
 */""",

    "airbase_support_5f91": """/**
 * @brief Transforms and renders airbase runway vector line graphics (near variant).
 *
 * Near-callable entry point for airbase_render_runway_lines.
 *
 * Address: 7000:5f91 (near)
 */""",

    "airbase_support_6116": """/**
 * @brief Transforms and renders airbase taxiway and revetment lines on tactical map.
 *
 * Iterates through active taxiway and dispersal elements (iRam0002fe06). Transforms
 * coordinates to screen space with map zoom scale, sets line color to 8 (dark gray),
 * and draws taxiway vectors.
 *
 * Address: 7000:6116 (far)
 */""",

    "airbase_support_6117": """/**
 * @brief Transforms and renders airbase taxiway and revetment lines (near variant).
 *
 * Near-callable entry point for airbase_render_taxiway_lines.
 *
 * Address: 7000:6117 (near)
 */""",

    "airbase_support_629d": """/**
 * @brief Sets up ILS runway approach waypoints, pattern altitudes, and parking slots.
 *
 * Evaluates active airfield configuration (iRam0001ff10). Calculates instrument approach
 * headings (runway angle), pattern altitudes (4000/6000 ft), approach slot coordinates,
 * dispersal revetment coordinates, and links waypoints to aircraft flight packages.
 *
 * @param caller_cs Calling code segment context.
 * @param airbase_id Identifier of target airbase.
 * @param flight_package_id Target flight package / squadron assignment ID.
 * @return uint Status code (1 on success).
 *
 * Address: 7000:629d (far)
 */""",

    "airbase_support_629e": """/**
 * @brief Sets up ILS runway approach waypoints and parking slots (near variant).
 *
 * Near-callable entry point for airbase_setup_approach_waypoints.
 *
 * @param caller_cs Calling code segment context.
 * @param airbase_id Identifier of target airbase.
 * @param flight_package_id Target flight package / squadron assignment ID.
 * @return uint Status code (1 on success).
 *
 * Address: 7000:629e (near)
 */""",

    "airbase_support_6c90": """/**
 * @brief Evaluates terrain grid to deploy forward fuel depots and support airfields.
 *
 * Scans the 32x32 terrain ownership matrix (g_terrain_mask_primary). For each territory cell
 * owned by friendly forces, computes proximity scores, frontline threat exposure, and spacing
 * distances to neighboring bases (minimum spacing radius sqrt(0x23) ~ 6 cells). Deploys
 * forward fuel depots and supply bases at optimal strategic locations.
 *
 * @param caller_cs Calling code segment context.
 * @param depot_type Deployment depot type code.
 * @param territory_side Territory ownership side filter (friendly vs enemy).
 * @return byte* Pointer to deployed depot status byte or result code.
 *
 * Address: 7000:6c90 (far)
 */""",

    "airbase_support_6c91": """/**
 * @brief Evaluates terrain grid to deploy forward fuel depots (near variant).
 *
 * Near-callable entry point for airbase_evaluate_fuel_depot_deployment.
 *
 * @param caller_cs Calling code segment context.
 * @param depot_type Deployment depot type code.
 * @param territory_side Territory ownership side filter.
 * @return byte* Pointer to deployed depot status byte or result code.
 *
 * Address: 7000:6c91 (near)
 */"""
}

# Per-function variable maps
FUNC_VAR_MAPS = {
    "airfields_0001": {},

    "airfields_0006": {
        "param_1": "caller_cs",
        "param_2": "stream_fp",
        "iVar1": "tmp_file_idx",
        "uVar2": "free_status",
        "uVar3": "ret_status",
        "uVar4": "seg_ctx",
        "uVar5": "packed_dword",
        "auStack_a": "temp_buf",
        "iStack_2": "frame_base",
        "unaff_BP": "stack_parent_bp",
        "unaff_DS": "data_seg"
    },

    "airfields_0007": {
        "param_1": "caller_cs",
        "param_2": "stream_fp",
        "iVar1": "tmp_file_idx",
        "uVar2": "free_status",
        "uVar3": "ret_status",
        "uVar4": "seg_ctx",
        "uVar5": "packed_dword",
        "auStack_a": "temp_buf",
        "unaff_DS": "data_seg"
    },

    "airfields_00c4": {
        "pbVar1": "p_file_slot",
        "unaff_DS": "data_seg"
    },

    "airfields_00c5": {
        "pbVar1": "p_file_slot",
        "unaff_DS": "data_seg"
    },

    "airfields_0110": {
        "param_1": "caller_cs",
        "param_2": "exit_status",
        "iVar1": "callback_seg",
        "pcVar2": "pfn_atexit_handler",
        "aiStack_8": "callback_args",
        "uVar3": "target_seg",
        "iStack_2": "frame_base",
        "unaff_BP": "stack_parent_bp",
        "unaff_DS": "data_seg"
    },

    "airfields_0111": {
        "param_1": "caller_cs",
        "param_2": "exit_status",
        "iVar1": "callback_seg",
        "pcVar2": "pfn_atexit_handler",
        "aiStack_8": "callback_args",
        "uVar3": "target_seg",
        "unaff_DS": "data_seg"
    },

    "airfields_0192": {
        "unaff_BP": "stack_parent_bp"
    },

    "airfields_0193": {},

    "airfields_01a4": {
        "param_1": "caller_cs",
        "param_2": "stream_fp",
        "iVar1": "bytes_to_write",
        "iVar2": "bytes_written",
        "uVar3": "flush_status"
    },

    "airfields_01a5": {
        "param_1": "caller_cs",
        "param_2": "stream_fp",
        "iVar1": "bytes_to_write",
        "iVar2": "bytes_written",
        "uVar3": "flush_status"
    },

    "airfields_023e": {
        "param_1": "caller_cs",
        "param_2": "p_file_entry",
        "param_3": "mode_str",
        "param_4": "filename",
        "cVar1": "mode_char",
        "bVar2": "is_append_mode",
        "pcVar3": "p_mode_scan",
        "iVar4": "file_desc",
        "uVar5": "open_flags",
        "uVar6": "seg_ctx",
        "lVar7": "seek_pos"
    },

    "airfields_023f": {
        "param_1": "caller_cs",
        "param_2": "p_file_entry",
        "param_3": "mode_str",
        "param_4": "filename",
        "cVar1": "mode_char",
        "bVar2": "is_append_mode",
        "pcVar3": "p_mode_scan",
        "iVar4": "file_desc",
        "uVar5": "open_flags",
        "uVar6": "seg_ctx",
        "lVar7": "seek_pos"
    },

    "airfields_03b6": {
        "uVar1": "file_table_slot",
        "iVar2": "flushed_count",
        "unaff_DS": "data_seg"
    },

    "airfields_03b7": {
        "uVar1": "file_table_slot",
        "iVar2": "flushed_count",
        "unaff_DS": "data_seg"
    },

    "airbase_support_5f90": {
        "iStack_92": "runway_idx",
        "iVar5": "zoom_factor",
        "iVar4": "zoom_hi",
        "lVar6": "start_x",
        "lVar7": "start_y",
        "lVar8": "end_x",
        "lVar9": "end_y",
        "iVar1": "screen_origin_x",
        "iVar2": "screen_origin_y",
        "pcVar3": "pfn_draw_line",
        "unaff_CS": "code_seg",
        "unaff_DS": "data_seg"
    },

    "airbase_support_5f91": {
        "iStack_92": "runway_idx",
        "iVar5": "zoom_factor",
        "iVar4": "zoom_hi",
        "lVar6": "start_x",
        "lVar7": "start_y",
        "lVar8": "end_x",
        "lVar9": "end_y",
        "iVar1": "screen_origin_x",
        "iVar2": "screen_origin_y",
        "pcVar3": "pfn_draw_line",
        "unaff_CS": "code_seg",
        "unaff_DS": "data_seg"
    },

    "airbase_support_6116": {
        "iStack_92": "taxiway_idx",
        "iVar5": "zoom_factor",
        "iVar4": "zoom_hi",
        "lVar6": "start_x",
        "lVar7": "start_y",
        "lVar8": "end_x",
        "lVar9": "end_y",
        "iVar1": "screen_origin_x",
        "iVar2": "screen_origin_y",
        "pcVar3": "pfn_draw_line",
        "unaff_CS": "code_seg",
        "unaff_DS": "data_seg"
    },

    "airbase_support_6117": {
        "iStack_92": "taxiway_idx",
        "iVar5": "zoom_factor",
        "iVar4": "zoom_hi",
        "lVar6": "start_x",
        "lVar7": "start_y",
        "lVar8": "end_x",
        "lVar9": "end_y",
        "iVar1": "screen_origin_x",
        "iVar2": "screen_origin_y",
        "pcVar3": "pfn_draw_line",
        "unaff_CS": "code_seg",
        "unaff_DS": "data_seg"
    },

    "airbase_support_629d": {
        "param_1": "caller_cs",
        "param_2": "airbase_id",
        "param_3": "flight_package_id",
        "iStack_2": "frame_base",
        "unaff_BP": "stack_parent_bp",
        "unaff_DI": "p_dest_rec",
        "puVar17": "p_dest_attr",
        "unaff_SI": "p_src_coord",
        "unaff_SS": "stack_seg",
        "unaff_DS": "data_seg",
        "uStack_bc": "airbase_slot_idx",
        "iStack_c8": "slot_num",
        "iVar12": "runway_heading_type",
        "iStack_b4": "slot_offset_x",
        "iStack_b2": "slot_offset_y",
        "uStack_b0": "runway_heading_angle",
        "uVar14": "calc_seg",
        "uVar15": "calc_res",
        "iVar11": "approach_alt",
        "iVar10": "pattern_offset",
        "iVar9": "waypoint_x",
        "iVar8": "waypoint_y",
        "iVar7": "ils_glide_alt",
        "iVar6": "turn_radius",
        "iVar13": "slot_base_offset",
        "iStack_18": "rec_seg",
        "iStack_14": "slot_record_offset",
        "uStack_16": "record_seg",
        "pbStack_a": "p_slot_flags",
        "uStack_8": "slot_seg",
        "pbStack_6": "p_airbase_flags",
        "uStack_4": "airbase_seg",
        "piVar1": "p_waypoint_ptr",
        "piVar3": "p_route_item",
        "puVar5": "p_heading_val",
        "piVar16": "p_approach_ptr",
        "pcVar4": "pfn_calc_proc",
        "cVar2": "slot_status",
        "bVar18": "has_active_slot",
        "uVar19": "packed_dword",
        "iStack_c4": "ils_marker_x",
        "iStack_c2": "ils_marker_y",
        "iStack_c0": "ils_marker_alt",
        "iStack_be": "ils_marker_heading",
        "iStack_ba": "runway_coord_x",
        "iStack_b8": "runway_coord_y",
        "iStack_b6": "runway_length",
        "iStack_76": "slot_counter",
        "uStack_2a": "temp_flag_a",
        "uStack_28": "temp_flag_b",
        "iStack_26": "temp_coord",
        "uStack_24": "temp_seg",
        "auStack_22": "approach_slot_table",
        "iStack_ac": "loop_row",
        "iStack_ae": "loop_col",
        "iStack_c": "ctx_seg"
    },

    "airbase_support_629e": {
        "param_1": "caller_cs",
        "param_2": "airbase_id",
        "param_3": "flight_package_id",
        "unaff_DI": "p_dest_rec",
        "puVar17": "p_dest_attr",
        "unaff_SI": "p_src_coord",
        "unaff_SS": "stack_seg",
        "unaff_DS": "data_seg",
        "uStack_bc": "airbase_slot_idx",
        "iStack_c8": "slot_num",
        "iVar12": "runway_heading_type",
        "iStack_b4": "slot_offset_x",
        "iStack_b2": "slot_offset_y",
        "uStack_b0": "runway_heading_angle",
        "uVar14": "calc_seg",
        "uVar15": "calc_res",
        "iVar11": "approach_alt",
        "iVar10": "pattern_offset",
        "iVar9": "waypoint_x",
        "iVar8": "waypoint_y",
        "iVar7": "ils_glide_alt",
        "iVar6": "turn_radius",
        "iVar13": "slot_base_offset",
        "iStack_18": "rec_seg",
        "iStack_14": "slot_record_offset",
        "uStack_16": "record_seg",
        "pbStack_a": "p_slot_flags",
        "uStack_8": "slot_seg",
        "pbStack_6": "p_airbase_flags",
        "uStack_4": "airbase_seg",
        "piVar1": "p_waypoint_ptr",
        "piVar3": "p_route_item",
        "puVar5": "p_heading_val",
        "piVar16": "p_approach_ptr",
        "pcVar4": "pfn_calc_proc",
        "cVar2": "slot_status",
        "bVar18": "has_active_slot",
        "uVar19": "packed_dword",
        "iStack_c4": "ils_marker_x",
        "iStack_c2": "ils_marker_y",
        "iStack_c0": "ils_marker_alt",
        "iStack_be": "ils_marker_heading",
        "iStack_ba": "runway_coord_x",
        "iStack_b8": "runway_coord_y",
        "iStack_b6": "runway_length",
        "iStack_76": "slot_counter",
        "uStack_2a": "temp_flag_a",
        "uStack_28": "temp_flag_b",
        "iStack_26": "temp_coord",
        "uStack_24": "temp_seg",
        "auStack_22": "approach_slot_table",
        "iStack_ac": "loop_row",
        "iStack_ae": "loop_col",
        "iStack_c": "ctx_seg"
    },

    "airbase_support_6c90": {
        "param_1": "caller_cs",
        "param_2": "depot_type",
        "param_3": "territory_side",
        "unaff_BP": "stack_parent_bp",
        "piVar19": "p_frame_ptr",
        "pbStack_bc": "candidate_depot_idx",
        "iStack_c2": "best_score",
        "iStack_be": "grid_cell_idx",
        "iVar13": "depot_offset",
        "iStack_ac": "grid_y",
        "iStack_ae": "grid_x",
        "iStack_c4": "cell_score",
        "iVar12": "factor_a",
        "iVar15": "factor_b",
        "iVar7": "factor_c",
        "iVar8": "factor_d",
        "iVar9": "factor_e",
        "iVar10": "factor_f",
        "iVar11": "factor_g",
        "iStack_ba": "prev_depot_idx",
        "iStack_b8": "dist_x",
        "iStack_b6": "dist_y",
        "iStack_b4": "spacing_min_sq",
        "iStack_b2": "spacing_buffer",
        "uStack_b0": "depot_weight",
        "uVar16": "depot_coord_x",
        "uStack_26": "eval_seg_a",
        "uStack_24": "eval_seg_b",
        "uStack_20": "eval_seg_c",
        "uStack_1e": "eval_seg_d",
        "uStack_1c": "eval_seg_e",
        "uStack_28": "eval_seg_f",
        "uStack_2a": "eval_seg_g",
        "uStack_2c": "eval_seg_h",
        "uStack_30": "eval_seg_i",
        "uStack_34": "eval_seg_j",
        "uStack_38": "eval_seg_k",
        "uStack_3c": "eval_seg_l",
        "uStack_40": "eval_seg_m",
        "uStack_44": "eval_seg_n",
        "pbStack_2a": "p_eval_flags_a",
        "pbStack_2e": "p_eval_flags_b",
        "pbStack_32": "p_eval_flags_c",
        "pbStack_36": "p_eval_flags_d",
        "pbStack_3a": "p_eval_flags_e",
        "pbStack_3e": "p_eval_flags_f",
        "pbStack_42": "p_eval_flags_g",
        "pbStack_46": "p_eval_flags_h",
        "pbStack_72": "p_depot_record",
        "pbVar18": "p_status_byte",
        "bVar3": "depot_found_flag",
        "cVar6": "eval_char",
        "pcVar1": "p_str_a",
        "pcVar2": "p_str_b",
        "pcVar20": "p_str_c",
        "pcVar21": "p_str_d",
        "pcVar4": "pfn_eval_sub",
        "pcStack_18": "p_candidate_name",
        "acStack_7c": "depot_name_buffer",
        "uVar14": "depot_attr",
        "uVar17": "depot_status",
        "uVar22": "depot_packed",
        "uVar23": "depot_high_word",
        "uVar5": "calc_word",
        "unaff_DI": "disp_dest",
        "unaff_DS": "data_seg",
        "unaff_SI": "p_curr_depot",
        "unaff_SS": "stack_seg",
        "iStack_70": "depot_count",
        "uStack_6e": "depot_dword",
        "uStack_7e": "depot_alt",
        "iStack_80": "target_dist_x",
        "iStack_82": "target_dist_y",
        "iStack_84": "target_dist_sq",
        "iStack_86": "coverage_radius",
        "iStack_88": "min_frontline_dist",
        "iStack_8a": "fuel_capacity",
        "iStack_8c": "ordnance_capacity",
        "iStack_c8": "max_depots",
        "iStack_c0": "active_depots"
    },

    "airbase_support_6c91": {
        "param_1": "caller_cs",
        "param_2": "depot_type",
        "param_3": "territory_side",
        "unaff_BP": "stack_parent_bp",
        "piVar5": "p_frame_ptr",
        "pbStack_bc": "candidate_depot_idx",
        "iStack_c2": "best_score",
        "iStack_be": "grid_cell_idx",
        "iVar13": "depot_offset",
        "iStack_ac": "grid_y",
        "iStack_ae": "grid_x",
        "iStack_c4": "cell_score",
        "iVar12": "factor_a",
        "iVar14": "factor_b",
        "iVar16": "factor_c",
        "iVar8": "factor_d",
        "iVar9": "factor_e",
        "iVar10": "factor_f",
        "iVar11": "factor_g",
        "iStack_ba": "prev_depot_idx",
        "iStack_b8": "dist_x",
        "iStack_b6": "dist_y",
        "iStack_b4": "spacing_min_sq",
        "iStack_b2": "spacing_buffer",
        "uStack_b0": "depot_weight",
        "uVar17": "depot_coord_x",
        "uStack_26": "eval_seg_a",
        "uStack_24": "eval_seg_b",
        "uStack_20": "eval_seg_c",
        "uStack_1e": "eval_seg_d",
        "uStack_1c": "eval_seg_e",
        "uStack_28": "eval_seg_f",
        "uStack_2a": "eval_seg_g",
        "uStack_2c": "eval_seg_h",
        "uStack_30": "eval_seg_i",
        "uStack_34": "eval_seg_j",
        "uStack_38": "eval_seg_k",
        "uStack_3c": "eval_seg_l",
        "uStack_40": "eval_seg_m",
        "uStack_44": "eval_seg_n",
        "pbStack_2a": "p_eval_flags_a",
        "pbStack_2e": "p_eval_flags_b",
        "pbStack_32": "p_eval_flags_c",
        "pbStack_36": "p_eval_flags_d",
        "pbStack_3a": "p_eval_flags_e",
        "pbStack_3e": "p_eval_flags_f",
        "pbStack_42": "p_eval_flags_g",
        "pbStack_46": "p_eval_flags_h",
        "pbStack_72": "p_depot_record",
        "pbVar19": "p_status_byte",
        "bVar3": "depot_found_flag",
        "cVar7": "eval_char",
        "pcVar1": "p_str_a",
        "pcVar2": "p_str_b",
        "pcVar20": "p_str_c",
        "pcVar21": "p_str_d",
        "pcVar4": "pfn_eval_sub",
        "pcStack_18": "p_candidate_name",
        "acStack_7c": "depot_name_buffer",
        "uVar15": "depot_attr",
        "uVar18": "depot_status",
        "uVar22": "depot_packed",
        "uVar23": "depot_high_word",
        "uVar6": "calc_word",
        "unaff_DI": "disp_dest",
        "unaff_DS": "data_seg",
        "unaff_SI": "p_curr_depot",
        "unaff_SS": "stack_seg",
        "iStack_70": "depot_count",
        "uStack_6e": "depot_dword",
        "uStack_7e": "depot_alt",
        "iStack_80": "target_dist_x",
        "iStack_82": "target_dist_y",
        "iStack_84": "target_dist_sq",
        "iStack_86": "coverage_radius",
        "iStack_88": "min_frontline_dist",
        "iStack_8a": "fuel_capacity",
        "iStack_8c": "ordnance_capacity",
        "iStack_c8": "max_depots",
        "iStack_c0": "active_depots"
    }
}

# Global memory replacements with exact parens
GLOBAL_REPLACEMENTS = [
    (r"\*\((?:undefined2|int)\s*\*\)0xbe42\b", "g_dos_errno"),
    (r"\*\((?:undefined2|int)\s*\*\)0xda18\b", "g_atexit_table_ptr"),
    (r"\*\((?:undefined2|int)\s*\*\)0xdaa0\b", "g_exit_hook_segment"),
    (r"\*\((?:undefined2|int)\s*\*\)0xda9e\b", "g_exit_hook_offset"),
    (r"\*\((?:undefined2|int)\s*\*\)0xc266\b", "g_crt_term_handler"),
    (r"\*\((?:undefined2|int)\s*\*\)0xd80\b", "g_map_viewport_screen_x"),
    (r"\*\((?:undefined2|int)\s*\*\)0xd82\b", "g_map_viewport_screen_y"),
    (r"\*\((?:undefined2|int)\s*\*\)0xd8c\b", "g_map_zoom_scale"),
    (r"\*\((?:undefined2|int)\s*\*\)0xda8\b", "g_theater_side_mode")
]

# Split file into header and functions
func_pattern = re.compile(r"(// Function: (\w+) at ([0-9a-fA-F:]+))")
matches = list(func_pattern.finditer(text))

new_file_parts = []
# Module header
header_end = matches[0].start() if matches else 0
header_text = text[:header_end]

# Update module header comments
header_text = re.sub(
    r"// ============================================================================\n// Tornado AMP GUI - Decompiled Subsystem Module: airfields\.c.*?\n// ============================================================================",
    """// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: airfields.c
// Module Role: Standard C Runtime Stream I/O Operations & Process Exit (Seg 25e7) &
//              Tactical Airfield Support Base & Fuel Depot Deployment (VSEG 19 / Seg 7000)
// Segments: 25e7 (C Runtime Stream I/O & Exit) & 7000 (Airfield Support & Fuel Depots)
// Total Functions: 23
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
        
    # 4. Add Doxygen comment above function header
    doc = DOCSTRINGS[fn_old_name]
    target_header = f"// Function: {fn_new_name} at {fn_addr}"
    new_header = f"{doc}\n// Function: {fn_new_name} ({fn_old_name} at {fn_addr})"
    chunk = chunk.replace(target_header, new_header, 1)
    
    new_file_parts.append(chunk)

new_text = "".join(new_file_parts)

with open(TARGET_FILE, "w", encoding="utf-8") as f:
    f.write(new_text)

print(f"[*] Successfully refactored {TARGET_FILE}")
