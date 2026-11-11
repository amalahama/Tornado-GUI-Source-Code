import re
import os

CALIB_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\ui\ui_calibration.c"

with open(CALIB_PATH, 'r', encoding='utf-8') as f:
    text = f.read()

DOCS = {
    "ui_calibration_1bc0": """/**
 * @brief Initializes the battlefield tactical frontline matrix and territory buffers (far frame).
 *
 * Far-callable entry point. Fills the 32x32 tactical frontline matrix (0xb838, 1024 cells)
 * with the initial diffusion boundary mask (0x3F). Clears the local 32x32 working grid.
 * Reads the primary territory bitmask at 0xdbe:0xdbc (friendly cells flagged with bit 7 clear,
 * enemy cells flagged with bit 7 set). Evaluates sector control using func_0x0001254e and
 * seeds territory owners (1 = friendly, 2 = enemy).
 * Reads the secondary territory bitmask at 0xdc2:0xdc0 and merges secondary frontline markers.
 * Performs a 5000-iteration stochastic diffusion relaxation pass (func_0x00018ce4) to propagate
 * territory influence to neighboring zero-cells, followed by a deterministic expansion pass.
 * Finally, writes back ownership status to both primary and secondary terrain masks and invokes
 * vga_driver_2002 to refresh video buffers.
 */""",

    "ui_calibration_1bc1": """/**
 * @brief Initializes the battlefield tactical frontline matrix and territory buffers (near frame).
 *
 * Near-callable entry point for tactical_frontline_matrix_init. Initializes the 32x32
 * battlefield frontline matrix, performs random and deterministic wavefront diffusion passes,
 * and updates territory ownership bitmasks.
 */""",

    "ui_calibration_2003": """/**
 * @brief Performs wavefront relaxation and distance diffusion across the frontline matrix (near frame).
 *
 * Scans the 32x32 terrain territory map (0xdbe:0xdbc) to locate the frontline boundary cells
 * (where a cell's ownership bit 7 differs from any of its 4-neighborhood adjacent cells: north,
 * south, west, or east). Seeds these frontline border cells with distance 0 in the 32x32
 * frontline matrix (0xb838).
 * Then executes an iterative wavefront relaxation algorithm: continually propagates distance
 * steps (+1) to adjacent neighboring cells until no further distance reductions occur across
 * the entire 1024-cell grid, producing a discrete distance field from the active frontline.
 */""",

    "ui_calibration_22e0": """/**
 * @brief Calculates friendly vs enemy territory cell balance across the theater map (far frame).
 *
 * Far-callable entry point. Checks if the theater simulation / mission waypoint phase is
 * active (g_mission_waypoint_count at 0xd750 > 4). Iterates through all 1024 cells of the
 * terrain territory map at 0xdbe:0xdbc, counting cells controlled by friendly forces (bit 7 clear)
 * into g_theater_friendly_cells (0x2fdca) and enemy forces (bit 7 set) into g_theater_enemy_cells (0x2fdce).
 * If manual override mode is inactive (0xda8 == 0), compares current counts against previous
 * counts (0x2fdcc, 0x2fdd0) and updates advancing territory status flags (g_theater_friendly_advancing
 * at 0x24bd0 and g_theater_enemy_advancing at 0x24bd2).
 *
 * @return undefined2 Returns 1 upon completion.
 */""",

    "ui_calibration_22e1": """/**
 * @brief Calculates friendly vs enemy territory cell balance across the theater map (near frame).
 *
 * Near-callable entry point for tactical_frontline_calc_territory_balance. Counts friendly
 * and enemy cells in the territory grid and updates theater advancement flags.
 *
 * @return undefined2 Returns 1 upon completion.
 */""",

    "ui_calibration_23c7": """/**
 * @brief Computes friendly and enemy air defense (SAM/AAA) threat factors (far frame).
 *
 * Far-callable entry point. Evaluates Surface-to-Air Missile (SAM) and Anti-Aircraft Artillery
 * (AAA) air defense threat distribution across the tactical frontline matrix using UI control
 * math procedures (ui_controls_2c71, func_0x00019d84, ui_controls_2b91, ui_controls_2797).
 * Stores the normalized friendly air defense threat factor into g_threat_air_defense_friendly (0x40768)
 * and the enemy air defense threat factor into g_threat_air_defense_enemy (0x4077c).
 */""",

    "ui_calibration_23c8": """/**
 * @brief Computes friendly and enemy air defense (SAM/AAA) threat factors (near frame).
 *
 * Near-callable entry point for tactical_frontline_compute_air_defense_threat. Evaluates
 * friendly and enemy air defense threat levels across the theater grid.
 */""",

    "ui_calibration_2443": """/**
 * @brief Computes friendly and enemy armor and infantry ground force density (far frame).
 *
 * Far-callable entry point. Evaluates ground combat unit concentration across the 32x32
 * territory sectors by querying unit distribution tables at segment 0x24bd and dispatching
 * interpolation calculations (ui_controls_25df, func_0x00019760).
 * Stores the computed friendly ground force density in g_threat_ground_force_friendly (0x4076c)
 * and enemy ground force density in g_threat_ground_force_enemy (0x40780).
 */""",

    "ui_calibration_2444": """/**
 * @brief Computes friendly and enemy armor and infantry ground force density (near frame).
 *
 * Near-callable entry point for tactical_frontline_compute_ground_force_density. Calculates
 * friendly and enemy ground combat force concentrations.
 */""",

    "ui_calibration_2517": """/**
 * @brief Tallies overall friendly and enemy theater force strengths and infrastructure (far frame).
 *
 * Far-callable entry point. Traverses all 1024 territory cells at 0xdbe:0xdbc and accumulates
 * base force strength points from the lookup table at 0x24bd:0x99f0 into friendly total
 * g_theater_friendly_strength_sum (0x4079c) or enemy total g_theater_enemy_strength_sum (0x4079e).
 * Updates historic maximum recorded strengths (g_theater_friendly_max_strength at 0x2fe28 and
 * g_theater_enemy_max_strength at 0x2fe2a).
 * Computes and updates friendly infrastructure threat rating in g_threat_infrastructure_friendly
 * (0x40770) and enemy infrastructure threat rating in g_threat_infrastructure_enemy (0x40784).
 */""",

    "ui_calibration_2518": """/**
 * @brief Tallies overall friendly and enemy theater force strengths and infrastructure (near frame).
 *
 * Near-callable entry point for tactical_frontline_tally_force_strengths. Accumulates total
 * theater combat strength points and computes infrastructure ratings.
 */""",

    "ui_calibration_2650": """/**
 * @brief Computes friendly and enemy airfield logistic capacity and strike density (far frame).
 *
 * Far-callable entry point. Analyzes tactical airfield locations and air base operational
 * capacity relative to frontline distance, evaluating strike vulnerability and staging capacity.
 * Stores the friendly airfield density metric into g_threat_airfield_density_friendly (0x40774)
 * and the enemy airfield density metric into g_threat_airfield_density_enemy (0x40788).
 */""",

    "ui_calibration_2651": """/**
 * @brief Computes friendly and enemy airfield logistic capacity and strike density (near frame).
 *
 * Near-callable entry point for tactical_frontline_compute_airfield_density. Evaluates
 * friendly and enemy airfield logistic density and threat metrics.
 */""",

    "ui_calibration_26e6": """/**
 * @brief Computes early warning and ground-control intercept radar coverage factors (far frame).
 *
 * Far-callable entry point. Evaluates theater radar site positions and coverage envelopes
 * across friendly and enemy sectors using radar site tables at segment 0x24bd.
 * Stores the friendly radar coverage factor into g_threat_radar_coverage_friendly (0x40778)
 * and the enemy radar coverage factor into g_threat_radar_coverage_enemy (0x4078c).
 */""",

    "ui_calibration_26e7": """/**
 * @brief Computes early warning and ground-control intercept radar coverage factors (near frame).
 *
 * Near-callable entry point for tactical_frontline_compute_radar_coverage. Computes
 * radar surveillance and tracking coverage factors for both sides.
 */""",

    "ui_calibration_276a": """/**
 * @brief Aggregates all threat metrics and evaluates overall theater combat balance (far frame).
 *
 * Far-callable entry point. Primary theater evaluation coordinator. If campaign simulation
 * is active (g_mission_waypoint_count at 0xd750 > 4):
 * 1. Resets the 10 threat metric float values (0x40768..0x4078c) to initial baseline 1.0f (0x3F800000).
 * 2. Sequentially executes individual threat evaluation stages: air defense, ground forces,
 *    strength tallies, airfields, and radar coverage.
 * 3. Normalizes all threat factors through map view scaling functions (map_view_07c3, map_view_0506, map_view_0663).
 * 4. Combines individual ratings into overall theater balance scores: g_theater_balance_friendly (0x40790)
 *    and g_theater_balance_enemy (0x40794).
 * 5. Evaluates strategic momentum and force advancement (g_theater_friendly_advancing at 0x24bd0,
 *    g_theater_enemy_advancing at 0x24bd2), computing overall side ratings (g_theater_friendly_rating at 0x40798,
 *    g_theater_enemy_rating at 0x4079a).
 * 6. Sets strategic dominance flags: g_theater_air_superiority_flag (0x2fdd4) and g_theater_ground_advantage_flag (0x2fdd2).
 * 7. Dispatches campaign overlay notifications via software interrupt SWI 0x3F if theater balance shifted.
 *
 * @return undefined2 Returns 1 upon completion.
 */""",

    "ui_calibration_276b": """/**
 * @brief Aggregates all threat metrics and evaluates overall theater combat balance (near frame).
 *
 * Near-callable entry point for tactical_frontline_evaluate_theater_balance. Coordinates
 * all threat evaluations and computes overall theater combat ratings and dominance flags.
 *
 * @return undefined2 Returns 1 upon completion.
 */"""
}

NAMES = {
    "ui_calibration_1bc0": "tactical_frontline_matrix_init",
    "ui_calibration_1bc1": "tactical_frontline_matrix_init_near",
    "ui_calibration_2003": "tactical_frontline_wavefront_diffuse_near",
    "ui_calibration_22e0": "tactical_frontline_calc_territory_balance",
    "ui_calibration_22e1": "tactical_frontline_calc_territory_balance_near",
    "ui_calibration_23c7": "tactical_frontline_compute_air_defense_threat",
    "ui_calibration_23c8": "tactical_frontline_compute_air_defense_threat_near",
    "ui_calibration_2443": "tactical_frontline_compute_ground_force_density",
    "ui_calibration_2444": "tactical_frontline_compute_ground_force_density_near",
    "ui_calibration_2517": "tactical_frontline_tally_force_strengths",
    "ui_calibration_2518": "tactical_frontline_tally_force_strengths_near",
    "ui_calibration_2650": "tactical_frontline_compute_airfield_density",
    "ui_calibration_2651": "tactical_frontline_compute_airfield_density_near",
    "ui_calibration_26e6": "tactical_frontline_compute_radar_coverage",
    "ui_calibration_26e7": "tactical_frontline_compute_radar_coverage_near",
    "ui_calibration_276a": "tactical_frontline_evaluate_theater_balance",
    "ui_calibration_276b": "tactical_frontline_evaluate_theater_balance_near",
}

VAR_MAPS = {
    "ui_calibration_1bc0": {
        "acStack_416": "frontline_grid_buffer",
        "iStack_2": "saved_frame_bp",
        "iVar1": "sim_iteration_idx",
        "pcStack_4": "p_expand_cell_east",
        "pcStack_6": "p_expand_cell_west",
        "pcStack_a": "p_row_cell_east",
        "pcStack_c": "p_row_cell_west",
        "uStack_14": "grid_row_y",
        "uStack_16": "grid_col_x",
        "uStack_41a": "p_secondary_terrain_mask",
        "uStack_41e": "p_primary_terrain_mask",
        "uVar2": "temp_segment",
        "unaff_BP": "unaffected_bp",
        "unaff_DS": "unaffected_ds",
        "unaff_SS": "unaffected_ss",
    },
    "ui_calibration_1bc1": {
        "acStack_416": "frontline_grid_buffer",
        "iVar1": "sim_iteration_idx",
        "pcStack_4": "p_expand_cell_east",
        "pcStack_6": "p_expand_cell_west",
        "pcStack_a": "p_row_cell_east",
        "pcStack_c": "p_row_cell_west",
        "uStack_14": "grid_row_y",
        "uStack_16": "grid_col_x",
        "uStack_41a": "p_secondary_terrain_mask",
        "uStack_41e": "p_primary_terrain_mask",
        "uVar2": "temp_segment",
        "unaff_DS": "unaffected_ds",
        "unaff_SS": "unaffected_ss",
    },
    "ui_calibration_2003": {
        "iStack_14": "grid_row_y",
        "iStack_16": "grid_col_x",
        "iStack_18": "relax_change_count",
        "iVar1": "row_stride_offset",
        "uStack_1c": "p_terrain_mask",
        "unaff_DS": "unaffected_ds",
    },
    "ui_calibration_22e0": {
        "iStack_6c": "cell_index",
        "uStack_6a": "p_terrain_mask",
        "unaff_DS": "unaffected_ds",
    },
    "ui_calibration_22e1": {
        "iStack_6c": "cell_index",
        "uStack_6a": "p_terrain_mask",
        "unaff_DS": "unaffected_ds",
    },
    "ui_calibration_23c7": {
        "in_BX": "reg_bx_base",
        "in_CX": "reg_cx_arg",
        "uVar1": "threat_mask_val",
        "uVar2": "threat_scale_zero",
        "uVar3": "threat_eval_result",
    },
    "ui_calibration_23c8": {
        "in_BX": "reg_bx_base",
        "in_CX": "reg_cx_arg",
        "uVar1": "threat_mask_val",
        "uVar2": "threat_scale_zero",
        "uVar3": "threat_eval_result",
    },
    "ui_calibration_2443": {
        "in_BX": "reg_bx_base",
        "uVar1": "table_segment",
        "uVar2": "zero_arg_lo",
        "uVar3": "zero_arg_mid",
        "uVar4": "zero_arg_hi",
        "uVar5": "density_eval_result",
    },
    "ui_calibration_2444": {
        "in_BX": "reg_bx_base",
        "uVar1": "table_segment",
        "uVar2": "zero_arg_lo",
        "uVar3": "zero_arg_mid",
        "uVar4": "zero_arg_hi",
        "uVar5": "density_eval_result",
    },
    "ui_calibration_2517": {
        "iVar1": "cell_index",
        "pbStack_6a": "p_strength_table",
        "uStack_6e": "p_terrain_mask",
        "uVar2": "calc_result",
        "unaff_DS": "unaffected_ds",
    },
    "ui_calibration_2518": {
        "iVar1": "cell_index",
        "pbStack_6a": "p_strength_table",
        "uStack_6e": "p_terrain_mask",
        "uVar2": "calc_result",
        "unaff_DS": "unaffected_ds",
    },
    "ui_calibration_2650": {
        "in_BX": "reg_bx_base",
        "in_CX": "reg_cx_arg",
        "uVar1": "table_offset",
        "uVar2": "zero_arg_mid",
        "uVar3": "zero_arg_lo",
        "uVar4": "zero_arg_hi",
        "uVar5": "airfield_eval_result",
    },
    "ui_calibration_2651": {
        "in_BX": "reg_bx_base",
        "in_CX": "reg_cx_arg",
        "uVar1": "table_offset",
        "uVar2": "zero_arg_mid",
        "uVar3": "zero_arg_lo",
        "uVar4": "zero_arg_hi",
        "uVar5": "airfield_eval_result",
    },
    "ui_calibration_26e6": {
        "in_BX": "reg_bx_base",
        "uVar1": "table_segment",
        "uVar2": "zero_arg_mid",
        "uVar3": "radar_eval_result",
    },
    "ui_calibration_26e7": {
        "in_BX": "reg_bx_base",
        "uVar1": "table_segment",
        "uVar2": "zero_arg_mid",
        "uVar3": "radar_eval_result",
    },
    "ui_calibration_276a": {
        "pcVar1": "pfn_overlay_thunk",
        "uVar2": "eval_threat_infrastructure_friendly",
        "uVar3": "eval_threat_airfield_density_friendly",
        "uVar4": "eval_threat_radar_coverage_friendly",
        "uVar5": "eval_threat_air_defense_enemy",
        "uVar6": "eval_threat_ground_force_enemy",
        "uVar7": "eval_threat_infrastructure_enemy",
        "uVar8": "eval_threat_airfield_density_enemy",
        "uVar9": "eval_threat_radar_coverage_enemy",
        "uVar10": "eval_theater_balance_friendly",
        "uVar11": "eval_theater_balance_enemy",
        "uVar12": "weight_arg_lo",
        "uVar13": "weight_arg_hi",
        "iVar14": "side_score_zero",
        "iVar15": "side_score_mid",
        "iVar16": "side_score_hi",
        "unaff_DS": "unaffected_ds",
        "uVar17": "is_neutral_advance",
        "uVar18": "eval_metric_temp_a",
        "uVar19": "eval_metric_temp_b",
    },
    "ui_calibration_276b": {
        "pcVar1": "pfn_overlay_thunk",
        "uVar2": "eval_threat_infrastructure_friendly",
        "uVar3": "eval_threat_airfield_density_friendly",
        "uVar4": "eval_threat_radar_coverage_friendly",
        "uVar5": "eval_threat_air_defense_enemy",
        "uVar6": "eval_threat_ground_force_enemy",
        "uVar7": "eval_threat_infrastructure_enemy",
        "uVar8": "eval_threat_airfield_density_enemy",
        "uVar9": "eval_threat_radar_coverage_enemy",
        "uVar10": "eval_theater_balance_friendly",
        "uVar11": "eval_theater_balance_enemy",
        "uVar12": "weight_arg_lo",
        "uVar13": "weight_arg_hi",
        "iVar14": "side_score_zero",
        "iVar15": "side_score_mid",
        "iVar16": "side_score_hi",
        "unaff_DS": "unaffected_ds",
        "uVar17": "is_neutral_advance",
        "uVar18": "eval_metric_temp_a",
        "uVar19": "eval_metric_temp_b",
    }
}

INTERNAL_CALLS = {
    "ui_calibration_23c7": "tactical_frontline_compute_air_defense_threat",
    "ui_calibration_2443": "tactical_frontline_compute_ground_force_density",
    "ui_calibration_2517": "tactical_frontline_tally_force_strengths",
    "ui_calibration_2650": "tactical_frontline_compute_airfield_density",
    "ui_calibration_26e6": "tactical_frontline_compute_radar_coverage",
}

HEADER = """// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: ui_calibration.c
// Module Role: Tactical Frontline & Theater Threat Matrix Evaluation Engine
//              Frontline Wavefront Diffusion, Force Density & Strength Evaluator
// Segment / VSEG: VSEG 68 (Segment c000)
// Total Functions: 17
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
    
    # Replace internal function calls in body
    for old_call, new_call in INTERNAL_CALLS.items():
        func_code = re.sub(r'\b' + re.escape(old_call) + r'\b', new_call, func_code)
        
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

with open(CALIB_PATH, 'w', encoding='utf-8') as f:
    f.write(final_code)

print("[*] Successfully refactored ui_calibration.c!")
