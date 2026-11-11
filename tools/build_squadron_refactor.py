#!/usr/bin/env python3
"""
Master Refactoring Script for src/mission/squadron_command.c:
45 functions across 3 segments:
- VSEG 02 / Segment 6000 (Campaign Level Qualification Checker - 2 functions)
- VSEG 16 / Segment 7000 (Wing Commander Qualification System - 12 functions)
- VSEG 72 / Segment c000 (Squadron Leader Promotion, Assignments & Flight Roster - 31 functions)
"""

import os
import re
import sys
import subprocess

TARGET_BAK_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\mission\squadron_command.c.bak"
TARGET_OUT_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\mission\squadron_command.c"
SYMBOLS_PATH    = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\include\tornado_symbols.h"
CROSSLINKS_PATH  = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\CROSS-LINKS.MD"
REBUILD_SCRIPT  = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\tools\rebuild_amp.py"

# Operations Metadata: base_old_name -> (semantic_base_name, brief, desc, return_desc, param_docs, special_param_map)
OPS = {
    # VSEG 02 / Segment 6000
    "campaign_level_5ac0": (
        "campaign_level2_check_qualification",
        "Check Campaign Level 2 qualification requirements",
        "Verifies campaign progression metrics, initializes mission planning context, and loads VSEG 02 overlay resources for Campaign Level 2 qualification.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("mission_flags", "Campaign mission context and progression flags."),
            ("qualify_stage_id", "Campaign qualification stage or substage ID.")
        ],
        {"param_1": "caller_cs", "param_2": "mission_flags", "param_3": "qualify_stage_id"}
    ),

    # VSEG 16 / Segment 7000
    "command_qualify_4460": (
        "command_qualify_eval_wing_commander",
        "Evaluate Wing Commander rank qualification and trigger flight planning",
        "Checks pilot career rank against Wing Commander threshold (rank == 5), queries qualification score via overlay trap swi(0x3f), and if qualified invokes command_qualify_allocate_flight_routes to plan squadron packages.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_pilot_rank", "Pointer to pilot career rank value (5 = Wing Commander).")
        ],
        {"param_1": "caller_cs", "param_2": "p_pilot_rank"}
    ),

    "command_qualify_44ad": (
        "command_qualify_allocate_flight_routes",
        "Auto-generate squadron flight routes using threat grid clearance",
        "Scans 32x32 theater threat wavefront diffusion grid (-0x47c8), evaluates waypoint threat clearance for available flights, and assigns optimal flight corridors and targets across active squadrons.",
        "byte * Pointer to allocated flight package route buffer",
        [
            ("caller_cs", "Calling code segment context."),
            ("squadron_idx", "Target squadron index."),
            ("flight_idx", "Target flight package slot index."),
            ("aux_val4", "Auxiliary route flags."),
            ("aux_val5", "Auxiliary parameter 5."),
            ("aux_val6", "Auxiliary parameter 6.")
        ],
        {
            "param_1": "caller_cs",
            "param_2": "squadron_idx",
            "param_3": "flight_idx",
            "param_4": "aux_val4",
            "param_5": "aux_val5",
            "param_6": "aux_val6"
        }
    ),

    "command_qualify_455c": (
        "command_qualify_refresh_commander_screen",
        "Refresh Wing Commander qualification status screen",
        "Triggers UI screen refresh and redrawing when active pilot holds Wing Commander rank.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_pilot_rank", "Pointer to pilot rank value.")
        ],
        {"param_1": "caller_cs", "param_2": "p_pilot_rank"}
    ),

    "command_qualify_4596": (
        "command_qualify_render_commander_status",
        "Render Wing Commander combat rating and promotion panel",
        "Queries Wing Commander qualification rating via overlay trap and renders the promotion status dialog box and text strings.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_pilot_rank", "Pointer to pilot rank value.")
        ],
        {"param_1": "caller_cs", "param_2": "p_pilot_rank"}
    ),

    "command_qualify_463b": (
        "command_qualify_init_squadron_packages",
        "Initialize Wing Commander squadron flight packages and waypoints",
        "Sets qualification active flag (uRam0002fdc0 = 1), allocates mission planning resources for all 3 flights, and builds the squadron flight assignment roster.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_pilot_rank", "Pointer to pilot rank value.")
        ],
        {"param_1": "caller_cs", "param_2": "p_pilot_rank"}
    ),

    "command_qualify_4732": (
        "command_qualify_allocate_flight_package",
        "Allocate waypoints and mission plan for a flight package element",
        "Allocates dynamic memory buffers for flight waypoints, validates path continuity, and records mission flight parameters.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("mission_id", "Mission task identifier."),
            ("p_flight_record", "Pointer to flight package state record.")
        ],
        {"param_1": "caller_cs", "param_2": "mission_id", "param_3": "p_flight_record"}
    ),

    # VSEG 72 / Segment c000
    "squadron_command_a8b0": (
        "squadron_command_update_all_flights",
        "Update tactical map status and render all squadron flights",
        "Iterates across active squadrons and flight slots, checks mission assignment status, dispatches rendering of target boxes, triangles, or crosshairs, and invalidates updated map regions.",
        "None",
        [],
        {}
    ),

    "squadron_command_b1c4": (
        "squadron_render_target_box",
        "Render targeting box symbol on tactical map",
        "Draws 20x20 pixel target bounding box with corner crosshairs at screen coordinates (center_x, center_y).",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("center_x", "Horizontal center pixel coordinate."),
            ("center_y", "Vertical center pixel coordinate.")
        ],
        {"param_1": "caller_cs", "param_2": "center_x", "param_3": "center_y"}
    ),

    "squadron_command_b2aa": (
        "squadron_render_flight_triangle",
        "Render flight waypoint triangle marker on tactical map",
        "Draws inverted triangular waypoint symbol representing an active flight position or route node.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("apex_x", "Horizontal apex pixel coordinate."),
            ("apex_y", "Vertical apex pixel coordinate.")
        ],
        {"param_1": "caller_cs", "param_2": "apex_x", "param_3": "apex_y"}
    ),

    "squadron_command_b313": (
        "squadron_render_waypoint_crosshair",
        "Render circular reticle and crosshair symbol on tactical map",
        "Draws 16x16 circular target reticle with 4 directional crosshair ticks at screen coordinates (center_x, center_y).",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("center_x", "Horizontal center pixel coordinate."),
            ("center_y", "Vertical center pixel coordinate.")
        ],
        {"param_1": "caller_cs", "param_2": "center_x", "param_3": "center_y"}
    ),

    "squadron_command_b539": (
        "squadron_hit_test_flight_waypoint",
        "Hit-test mouse click against squadron flight waypoints",
        "Tests mouse click coordinates against all waypoints of active squadron within 12-pixel proximity threshold.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_click_coords", "Pointer to mouse click screen coordinate pair (X, Y).")
        ],
        {"param_1": "caller_cs", "param_2": "p_click_coords"}
    ),

    "squadron_command_bb64": (
        "squadron_hit_test_ui_controls",
        "Hit-test mouse click against squadron command UI buttons",
        "Tests mouse click coordinates against squadron command screen interactive control buttons and selection sliders.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_click_coords", "Pointer to mouse click screen coordinate pair (X, Y).")
        ],
        {"param_1": "caller_cs", "param_2": "p_click_coords"}
    ),

    "squadron_command_c1b8": (
        "squadron_invalidate_selected_flight",
        "Invalidate screen rectangle for selected squadron flight",
        "Marks dirty screen rectangle for currently selected flight to trigger redrawing.",
        "None",
        [],
        {}
    ),

    "squadron_command_c24b": (
        "squadron_invalidate_all_flight_waypoints",
        "Invalidate screen rectangles for all flight waypoints",
        "Iterates through all flights across active squadrons and marks 24x24 dirty bounding boxes around each waypoint.",
        "None",
        [],
        {}
    ),

    "squadron_command_c350": (
        "squadron_invalidate_flight_routes_and_cap",
        "Invalidate connecting flight paths and CAP patrol circles",
        "Marks dirty screen rectangles for flight route lines, connecting vectors, and Combat Air Patrol (CAP) loiter circles.",
        "None",
        [],
        {}
    ),

    "squadron_command_c5db": (
        "squadron_calc_flight_bounding_box",
        "Compute composite bounding box of active squadron flights",
        "Finds minimum and maximum coordinates (min_x, min_y, max_x, max_y) across all flight waypoints of the active squadron and updates the map viewport.",
        "None",
        [],
        {}
    ),

    "squadron_command_c741": (
        "squadron_roster_add_flight_entry",
        "Add flight mission entry to squadron command roster",
        "Allocates slot in 32-entry squadron roster table, duplicates mission name string via strdup, and marks roster dirty (g_squadron_roster_dirty = 1).",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("mission_id", "Mission task identifier to add.")
        ],
        {"param_1": "caller_cs", "param_2": "mission_id"}
    ),

    "squadron_command_c85d": (
        "squadron_roster_remove_flight_entry",
        "Remove flight mission entry from squadron command roster",
        "Locates roster entry matching mission_id, frees dynamically allocated strings via CRT free, clears slot, and marks roster dirty.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("mission_id", "Mission task identifier to remove.")
        ],
        {"param_1": "caller_cs", "param_2": "mission_id"}
    ),

    "squadron_command_c8c0": (
        "squadron_roster_clear_all_entries",
        "Clear all entries from squadron command roster",
        "Frees all dynamically allocated strings and resets all 32 slots in the squadron mission roster table.",
        "None",
        [],
        {}
    ),

    "squadron_command_c923": (
        "squadron_roster_has_primary_flights",
        "Check if squadron roster contains active primary flights",
        "Scans roster table for missions with primary task status (1..12).",
        "undefined2 1 if primary flights exist, 0 otherwise",
        [],
        {}
    ),

    "squadron_command_c950": (
        "squadron_roster_has_any_entries",
        "Check if squadron roster contains any configured entries",
        "Scans roster table and returns 1 if at least one mission slot is populated.",
        "undefined2 1 if entries exist, 0 otherwise",
        [],
        {}
    ),

    "squadron_command_c977": (
        "squadron_roster_render_summary_report",
        "Format and render squadron flight roster summary report",
        "Formats text summary report containing flight callsigns, target coordinates, and mission taskings into 2000-byte buffer and renders it on screen.",
        "None",
        [],
        {}
    ),

    "squadron_command_cbfe": (
        "squadron_update_commander_bounds",
        "Update squadron flight bounds for Wing Commander",
        "If active pilot is Wing Commander (*p_pilot_rank == 5), triggers recomputation of squadron flight bounding box via squadron_calc_flight_bounding_box.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_pilot_rank", "Pointer to pilot rank value.")
        ],
        {"param_1": "caller_cs", "param_2": "p_pilot_rank"}
    ),
}

# Standard semantic mapping for generic variables
GENERIC_MAP = {
    # Parameters
    "param_1": "caller_cs",
    "param_2": "arg_slot_idx",
    "param_3": "pos_y",
    "param_4": "aux_flag",
    "param_5": "aux_val5",
    "param_6": "aux_val6",

    # Registers & stack context
    "unaff_BP": "stack_parent_bp",
    "unaff_CS": "code_seg",
    "unaff_DS": "data_seg",
    "unaff_SS": "stack_seg",
    "unaff_SI": "src_idx",
    "unaff_DI": "dest_idx",
    "in_AF": "flag_af",
    "in_BX": "reg_bx",
    "in_CX": "reg_cx",
    "in_stack_00000018": "stack_arg_18",
    "in_stack_0000ff88": "stack_arg_ff88",
    "extraout_DX": "extra_dx",
    "extraout_DH": "extra_dh",
    "extraout_DH_00": "extra_dh_00",

    # Stack buffers and locals
    "acStack_7c": "temp_name_buf",
    "acStack_7d2": "roster_report_buf",
    "pcStack_7d6": "p_report_write",
    "iStack_7da": "entry_count",
    "iStack_7d8": "roster_scan_idx",
    "iStack_8c": "score_sum",
    "iStack_8a": "primary_route_idx",
    "iStack_88": "secondary_route_idx",
    "iStack_86": "primary_score",
    "iStack_84": "secondary_score",
    "iStack_82": "inner_route_idx",
    "iStack_80": "route_candidate_idx",
    "pbStack_72": "p_threat_cell",
    "uStack_6e": "p_threat_row",
    "iStack_70": "threat_grid_y",
    "iStack_72": "threat_grid_x",
    "iStack_76": "threat_val",
    "pcStack_18": "p_str_temp",
    "iStack_68": "best_wp_idx",
    "iStack_66": "skip_wp_idx",
    "iStack_64": "max_threat_clearance",
    "iStack_48": "wp_table_offset",
    "iStack_44": "wp_y_diff",
    "uStack_42": "wp_x_diff",
    "iStack_32": "flight_search_idx",
    "uStack_30": "selected_sqn_idx",
    "iStack_20": "sqn_loop_idx",
    "iStack_1c": "flight_loop_idx",
    "iStack_18": "prev_wp_x",
    "iStack_16": "prev_wp_y",
    "iStack_14": "entry_search_idx",
    "iStack_a": "wp_loop_idx",
    "iStack_8": "sqn_iter_idx",
    "iStack_4": "flight_iter_idx",
    "iStack_2": "frame_base",
    "uStack_7e": "stack_flags",
    "uStack_4e": "stack_val_4e",
    "uStack_4c": "stack_val_4c",
    "uStack_4a": "stack_val_4a",
    "uStack_48": "stack_val_48",
    "uStack_46": "stack_val_46",
    "uStack_4": "flight_slot_idx",
    "uStack_2": "stack_bp_save",
    "puStack_7c": "p_stack_buf",

    # Pointers
    "pbVar1": "p_byte_dest",
    "pbVar6": "p_route_res",
    "pcVar1": "p_char_curr",
    "pcVar2": "p_char_next",
    "pcVar3": "p_code_proc",
    "pcVar4": "p_str_scan",
    "pcVar6": "p_swi_proc",
    "pcVar9": "p_char_aux",
    "pcVar10": "p_src_str",
    "pcVar11": "p_dest_str",
    "pcVar16": "p_char_temp1",
    "pcVar17": "p_char_temp2",
    "piVar1": "p_roster_entry",
    "piVar2": "p_target_slot",
    "piVar4": "p_sqn_flight_data",
    "piVar5": "p_flight_slot",
    "piVar7": "p_int_aux",
    "piVar11": "p_mouse_coords",
    "piVar12": "p_flight_count",
    "piVar14": "p_aux_int14",
    "piVar15": "p_aux_int15",
    "puVar5": "p_flight_record",
    "puVar9": "p_roster_table",
    "puVar11": "p_waypoint_slot",
    "puVar14": "p_stack_frame",
    "puVar16": "p_aux_u16",

    # Booleans and Chars
    "bVar2": "temp_b2",
    "bVar3": "is_valid_rank",
    "bVar4": "threat_cell_val",
    "bVar5": "temp_b5",
    "bVar7": "is_hit_found",
    "bVar13": "temp_b13",
    "bVar16": "is_diff_non_zero",
    "bVar17": "temp_b17",
    "bVar18": "is_commander_eligible",
    "cVar3": "char_delta3",
    "cVar4": "char_delta4",
    "cVar5": "mission_score_delta",
    "cVar6": "char_val6",
    "cVar8": "char_val8",

    # Integers
    "iVar1": "calc_delta1",
    "iVar2": "min_x",
    "iVar3": "min_y",
    "iVar4": "calc_delta4",
    "iVar5": "calc_delta5",
    "iVar7": "dist_dx",
    "iVar8": "wp_score_offset",
    "iVar9": "calc_offset9",
    "iVar10": "calc_offset10",
    "iVar12": "click_x",
    "iVar13": "dist_dy",
    "iVar15": "wp_scaled_idx",
    "iVar20": "calc_val20",
    "lVar7": "flight_dist",

    # Unsigned words/dwords
    "uVar2": "coord_val",
    "uVar3": "str_scan_count",
    "uVar4": "packed_status",
    "uVar5": "temp_u5",
    "uVar6": "temp_u6",
    "uVar7": "wp_count_minus_one",
    "uVar8": "temp_u8",
    "uVar9": "coord_diff",
    "uVar11": "temp_u11",
    "uVar12": "packed_coords",
    "uVar13": "temp_u13",
    "uVar15": "arg_segment",
    "uVar17": "mouse_coord_seg",
    "uVar18": "temp_u18",
    "uVar19": "temp_u19",
    "uVar21": "temp_u21"
}

def build_function_catalog(text):
    pattern = re.compile(r'// Function:\s*(\w+)\s+at\s+([0-9a-fA-F]+):([0-9a-fA-F]+)')
    all_funcs = [(m.group(1), m.group(2), m.group(3)) for m in pattern.finditer(text)]
    
    catalog = []
    idx = 0
    while idx < len(all_funcs):
        name, seg, addr = all_funcs[idx]
        if name in ["squadron_command_c1b8", "squadron_command_c24b", "squadron_command_c350"]:
            spec = OPS[name]
            sem_name = spec[0]
            catalog.append((name, sem_name, False, seg, addr, spec))
            idx += 1
        elif name in OPS:
            spec = OPS[name]
            sem_name = spec[0]
            catalog.append((name, sem_name, True, seg, addr, spec))
            # Next is near variant
            next_name, next_seg, next_addr = all_funcs[idx+1]
            sem_near = sem_name + "_near"
            catalog.append((next_name, sem_near, False, next_seg, next_addr, spec))
            idx += 2
        else:
            raise ValueError(f"Unknown function: {name} at index {idx}")

    assert len(catalog) == 45, f"Expected 45 functions, got {len(catalog)}"
    return catalog

def generate_doxygen(func_info):
    old_name, new_name, is_far, seg, addr, spec = func_info
    base_sem_name, brief, desc, return_desc, param_docs, special_param_map = spec
    
    call_type = "far" if is_far else "near"
    if not is_far and new_name.endswith("_near"):
        brief_text = f"{brief} (near variant)"
        desc_text = f"Near-callable entry point for {base_sem_name}.\n * {desc}"
    else:
        brief_text = brief
        desc_text = desc

    lines = ["/**", f" * @brief {brief_text}", " *", f" * {desc_text}"]
    if param_docs:
        lines.append(" *")
        for p_name, p_desc in param_docs:
            mapped_p_name = special_param_map.get(p_name, p_name)
            lines.append(f" * @param {mapped_p_name} {p_desc}")
    if return_desc and return_desc != "None":
        lines.append(" *")
        lines.append(f" * @return {return_desc}")
    lines.append(" *")
    lines.append(f" * Address: {seg}:{addr} ({call_type})")
    lines.append(" */")
    return "\n".join(lines)

def refactor_c_file():
    print("[*] Reading squadron_command.c.bak...")
    with open(TARGET_BAK_PATH, "r", encoding="utf-8") as f:
        content = f.read()

    catalog = build_function_catalog(content)
    print(f"[*] Parsed {len(catalog)} functions in catalog")

    # Global memory dereference replacements
    global_replaces = [
        (r"\*\((?:int|uint)\s*\*\)0xd750\b", "g_mission_waypoint_count"),
        (r"\*\((?:int|uint)\s*\*\)0xbc06\b", "g_render_squadron_idx"),
        (r"\*\((?:int|undefined2)\s*\*\)0xbc08\b", "g_render_target_idx"),
        (r"\*\((?:int|uint|undefined2)\s*\*\)0xda04\b", "g_active_airfield_min_idx"),
        (r"\*\((?:int|undefined2)\s*\*\)0xda06\b", "g_active_airfield_max_idx"),
        (r"\*\((?:int|undefined2)\s*\*\)0xd9b8\b", "g_squadron_roster_dirty"),
        (r"\*\((?:int|undefined2)\s*\*\)0xd9ba\b", "g_squadron_cursor_x"),
        (r"\*\((?:int|undefined2)\s*\*\)0xd9bc\b", "g_squadron_cursor_y"),
        (r"\*\((?:uint)\s*\*\)0xd7a\b", "g_squadron_view_flags"),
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
        for i in range(brace_idx, len(content)):
            if content[i] == '{':
                depth += 1
            elif content[i] == '}':
                depth -= 1
                if depth == 0:
                    end_idx = i + 1
                    break

        header_part = content[start_idx:brace_idx]
        body_part = content[brace_idx:end_idx]

        placeholder = "__MARKER_BLOCK_PLACEHOLDER__"
        new_header = header_part.replace(marker_pattern, placeholder)
        new_header = re.sub(rf"\b{old_name}\b", new_name, new_header)
        new_header = new_header.replace(placeholder, new_marker)

        # Variable mapping
        var_map = dict(GENERIC_MAP)
        var_map.update(spec[5])

        new_body = body_part
        for old_var, new_var in sorted(var_map.items(), key=lambda x: -len(x[0])):
            new_header = re.sub(rf"\b{old_var}\b", new_var, new_header)
            new_body = re.sub(rf"\b{old_var}\b", new_var, new_body)

        # Replace internal calls to any old function name
        for om, nm, _, _, _, _ in catalog:
            new_body = re.sub(rf"\b{om}\b", nm, new_body)

        content = content[:start_idx] + new_header + new_body + content[end_idx:]

    print("[*] Writing refactored code to src/mission/squadron_command.c...")
    with open(TARGET_OUT_PATH, "w", encoding="utf-8") as f:
        f.write(content)

    # Verify no generic variables remain
    pat_generic = re.compile(r'\b(?:param_\d+|[a-z]{1,3}Var\d+|unaff_[A-Za-z0-9_]+|in_[A-Za-z0-9_]+|[uicapb]{1,2}Stack_?[0-9a-fA-F]+|extraout_[A-Za-z0-9_]+)\b')
    remaining = sorted(set(pat_generic.findall(content)))
    if remaining:
        print(f"[-] ERROR: Generic variables remaining: {remaining}")
        sys.exit(1)
    print(f"[+] squadron_command.c refactored successfully (0 generic variables remaining).")
    return catalog

def update_symbols(catalog):
    print("[*] Updating tornado_symbols.h...")
    with open(SYMBOLS_PATH, "r", encoding="utf-8") as f:
        sym_content = f.read()

    # 1. Update VSEG_02, VSEG_16, VSEG_72 macros
    vseg_map = {
        "6000": "VSEG_02",
        "7000": "VSEG_16",
        "c000": "VSEG_72"
    }

    for old_name, new_name, is_far, seg, addr, spec in catalog:
        vseg_prefix = vseg_map[seg]
        call_str = "far" if is_far else "near"
        
        # In tornado_symbols.h, address hex can be upper/lower
        # Find lines matching #define VSEG_XX_(far|near)_HEX old_name
        pat = rf"(#define\s+{vseg_prefix}_{call_str}_[0-9a-fA-F]+\s+){old_name}(\s+/\* {seg}:{addr}\s+-\s+).*?(\*/)"
        brief = spec[1]
        if not is_far and new_name.endswith("_near"):
            brief = f"{brief} (near)"
        rep = rf"\g<1>{new_name:<35} /* {seg}:{addr}  - {brief} */"
        new_sym_content, count = re.subn(pat, rep, sym_content)
        if count == 0:
            print(f"[-] Warning: could not update symbol for {old_name}")
        else:
            sym_content = new_sym_content

    # 2. Add new globals before #endif if not present
    new_globals = [
        ("#define g_squadron_roster_dirty", "#define g_squadron_roster_dirty          (*(int *)0xd9b8)          /* Squadron mission roster dirty flag (1 = report update needed) */"),
        ("#define g_squadron_cursor_x",     "#define g_squadron_cursor_x              (*(int *)0xd9ba)          /* Squadron UI selection cursor X coordinate */"),
        ("#define g_squadron_cursor_y",     "#define g_squadron_cursor_y              (*(int *)0xd9bc)          /* Squadron UI selection cursor Y coordinate */"),
        ("#define g_squadron_view_flags",   "#define g_squadron_view_flags            (*(uint *)0xd7a)          /* Tactical theater view & squadron display mode flags */"),
    ]

    endif_idx = sym_content.rfind("#endif /* TORNADO_SYMBOLS_H */")
    if endif_idx == -1:
        endif_idx = sym_content.rfind("#endif")

    added_globals = []
    for marker, definition in new_globals:
        if marker not in sym_content:
            added_globals.append(definition)

    # 3. Add backward-compatibility aliases and prototypes
    alias_marker = "/* Backward compatibility aliases for squadron_command.c (VSEGs 02, 16, 72) */"
    if alias_marker not in sym_content:
        extra_blocks = []
        if added_globals:
            extra_blocks.append("\n/* Squadron Command & Tactical Flight Planning Globals */")
            extra_blocks.extend(added_globals)

        extra_blocks.append("\n/* Backward compatibility aliases for squadron_command.c (VSEGs 02, 16, 72) */")
        for old_name, new_name, is_far, seg, addr, spec in catalog:
            extra_blocks.append(f"#define {old_name:<32} {new_name}")

        extra_blocks.append("\n/* Squadron Command Subsystem Prototypes */")
        with open(TARGET_OUT_PATH, "r", encoding="utf-8") as f:
            sqn_code = f.read()

        for old_name, new_name, is_far, seg, addr, spec in catalog:
            pat = rf'// Function: {new_name} \({old_name} at {seg}:{addr}\)\s*\n+([^\{{]+)\{{'
            m = re.search(pat, sqn_code)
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
        print("[+] tornado_symbols.h already has squadron aliases, skipped re-adding.")

def update_crosslinks(catalog):
    print("[*] Updating CROSS-LINKS.MD...")
    with open(CROSSLINKS_PATH, "r", encoding="utf-8") as f:
        cl_content = f.read()

    # 1. Add globals to Section 1 if not present
    new_cl_globals = [
        ("g_squadron_roster_dirty", "| `*(int *)0xd9b8` | `int16_t` | `g_squadron_roster_dirty` | `mission/squadron_command.c` | Squadron flight roster dirty flag (1 = summary report needs update) |"),
        ("g_squadron_cursor_x",     "| `*(int *)0xd9ba` | `int16_t` | `g_squadron_cursor_x` | `mission/squadron_command.c` | Squadron command screen cursor / selection hit-test X coordinate |"),
        ("g_squadron_cursor_y",     "| `*(int *)0xd9bc` | `int16_t` | `g_squadron_cursor_y` | `mission/squadron_command.c` | Squadron command screen cursor / selection hit-test Y coordinate |"),
        ("g_squadron_view_flags",   "| `*(uint *)0xd7a` | `uint16_t` | `g_squadron_view_flags` | `mission/squadron_command.c` | Tactical theater view flags (bit 12: all-squadrons mode, bit 6: active squadron mode) |")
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

    # 2. Add all 45 functions to Section 3 table if not present
    sec3_marker = "## 3. Core Functions and Cross-Module References"
    sec3_idx = cl_content.find(sec3_marker)
    sec4_idx = cl_content.find("\n## 4.", sec3_idx)
    insert_sec3_pos = cl_content.rfind("\n|", sec3_idx, sec4_idx)
    line_end3 = cl_content.find("\n", insert_sec3_pos + 1)

    table_rows = []
    vseg_map = {
        "6000": "VSEG_02",
        "7000": "VSEG_16",
        "c000": "VSEG_72"
    }

    for old_name, new_name, is_far, seg, addr, spec in catalog:
        if f"`{old_name}`" in cl_content:
            continue
        call_type = "far" if is_far else "near"
        vseg_name = vseg_map[seg]
        brief = spec[1]
        if not is_far and new_name.endswith("_near"):
            brief = f"{brief} (near)"
        row = f"| `{old_name}` / `{vseg_name}_{call_type}_{addr.upper()}` | `{new_name}` | `mission/squadron_command.c` | Mission, Squadron | {brief} ({seg}:{addr}, {call_type}) |"
        table_rows.append(row)

    if table_rows:
        rows_text = "\n" + "\n".join(table_rows)
        cl_content = cl_content[:line_end3] + rows_text + cl_content[line_end3:]

    with open(CROSSLINKS_PATH, "w", encoding="utf-8") as f:
        f.write(cl_content)
    print("[+] CROSS-LINKS.MD updated successfully.")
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
