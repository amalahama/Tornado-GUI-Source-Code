#!/usr/bin/env python3
"""
Master Refactoring Script for src/core/disk_space_check.c:
80 functions (40 far/near pairs) in Segment 7000 (VSEG 24).
Subsystem: Campaign Command Window & Theater Air Tasking Management Subsystem.
"""

import os
import re
import sys
import subprocess

TARGET_BAK_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\core\disk_space_check.c.bak"
TARGET_OUT_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\core\disk_space_check.c"
SYMBOLS_PATH    = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\include\tornado_symbols.h"
CROSSLINKS_PATH  = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\CROSS-LINKS.MD"
REBUILD_SCRIPT  = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\tools\rebuild_amp.py"

# Operations Metadata: base_old_name -> (semantic_base_name, brief, desc, return_desc, param_docs, special_param_map)
OPS = {
    # Pair 1: 8690 / 8691
    "disk_space_check_8690": (
        "cmd_window_on_menu_command",
        "Handle Command Window menu command selection and dispatch dialog refresh",
        "Evaluates menu command event record. When command code equals 5 (open Command Window menu option), invokes cmd_window_refresh_contents to initialize window display and trigger tactical status update.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_ui_event", "Pointer to menu event record (event code 5 = open Command Window).")
        ],
        {"param_1": "caller_cs", "param_2": "p_ui_event"}
    ),

    # Pair 2: 86cf / 86d0
    "disk_space_check_86cf": (
        "cmd_window_create_dialog",
        "Create and initialize modal Command Window dialog and interactive controls",
        "Allocates modal window frame (0x6aab: 'Command Window') with 4 tab selector buttons ('Situation', 'Air Power', 'Relocate', 'Tasking'), sub-panel controls, list boxes, status labels, and OK/Cancel buttons.",
        "None",
        [],
        {}
    ),

    # Pair 3: a50e / a50f
    "disk_space_check_a50e": (
        "cmd_window_render_grid_rows",
        "Render 4-row tabular grid lines and column separators for Command Window list",
        "Iterates across 4 display rows with 25-pixel (0x19) vertical spacing and draws table borders, column separators, and row background boxes via func_0x0000f40e.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("base_y", "Vertical baseline screen coordinate for first row."),
            ("col_offset", "Base column index or display offset.")
        ],
        {"param_1": "caller_cs", "param_2": "base_y", "param_3": "col_offset"}
    ),

    # Pair 4: a779 / a77a
    "disk_space_check_a779": (
        "cmd_window_refresh_contents",
        "Redraw and update active Command Window dialog display contents",
        "Formats formatted status text strings into local buffer via cmd_window_format_summary_text, recalculates summary metrics, and refreshes visible UI controls.",
        "None",
        [],
        {}
    ),

    # Pair 5: a992 / a993
    "disk_space_check_a992": (
        "cmd_window_update_active_flight_status",
        "Update tactical map symbols and flight routes for selected squadron",
        "Evaluates active squadron (g_cmd_selected_squadron_idx) and flight package (g_cmd_selected_flight_idx), checks tasking status ('|'), and triggers tactical map symbol updates via func_0x0000aa4e.",
        "None",
        [],
        {}
    ),

    # Pair 6: acf7 / acf8
    "disk_space_check_acf7": (
        "cmd_window_on_list_select_primary",
        "Handle selection event for primary Command Window listbox",
        "Processes listbox selection change events (event code 2). When list index changes, resets horizontal (g_cmd_list_scroll_x) and vertical (g_cmd_list_scroll_y) scroll offsets.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_ui_event", "Pointer to list selection event record.")
        ],
        {"param_1": "caller_cs", "param_2": "p_ui_event"}
    ),

    # Pair 7: ade2 / ade3
    "disk_space_check_ade2": (
        "cmd_window_on_list_select_secondary",
        "Handle selection event for secondary Command Window listbox",
        "Processes secondary listbox selection events (event code 2). Resets scroll offsets and updates the secondary target/flight selection.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_ui_event", "Pointer to list selection event record.")
        ],
        {"param_1": "caller_cs", "param_2": "p_ui_event"}
    ),

    # Pair 8: af41 / af42
    "disk_space_check_af41": (
        "cmd_window_on_tab_situation",
        "Handle Tab 1 (Situation) button click and activate theater status panel",
        "Activates the Situation panel (0x6d0f: 'Command Situation'), updates control visibility flags, and shows theater intelligence and logistics metrics.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_ui_event", "Pointer to tab button event record.")
        ],
        {"param_1": "caller_cs", "param_2": "p_ui_event"}
    ),

    # Pair 9: b068 / b069
    "disk_space_check_b068": (
        "cmd_window_on_tab_air_power",
        "Handle Tab 2 (Air Power) button click and activate air assets panel",
        "Activates the Air Power panel, displays airfield status and available/reserve aircraft counts (IDS/ADV), and hides other tab controls.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_ui_event", "Pointer to tab button event record.")
        ],
        {"param_1": "caller_cs", "param_2": "p_ui_event"}
    ),

    # Pair 10: b130 / b131
    "disk_space_check_b130": (
        "cmd_window_on_tab_relocate",
        "Handle Tab 3 (Relocate) button click and activate relocation panel",
        "Activates the Relocate panel and dispatches current relocation submode via cmd_window_dispatch_relocate_action.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_ui_event", "Pointer to tab button event record.")
        ],
        {"param_1": "caller_cs", "param_2": "p_ui_event"}
    ),

    # Pair 11: b170 / b171
    "disk_space_check_b170": (
        "cmd_window_on_close_dialog",
        "Handle Command Window close button and hide dialog controls",
        "Processes window close / cancel events (event code 8). Hides all Command Window controls, text buffers, and lists, restoring underlying screen display.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_ui_event", "Pointer to close event record.")
        ],
        {"param_1": "caller_cs", "param_2": "p_ui_event"}
    ),

    # Pair 12: b2f0 / b2f1
    "disk_space_check_b2f0": (
        "cmd_window_format_summary_text",
        "Format Command Window status strings into text display buffer",
        "Constructs formatted summary report text lines inside 1000-byte stack buffer and renders strings to dialog text elements via func_0x000073f1.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("display_flags", "Display formatting mode and column alignment flags.")
        ],
        {"param_1": "caller_cs", "param_2": "display_flags"}
    ),

    # Pair 13: b56e / b56f
    "disk_space_check_b56e": (
        "cmd_window_render_flight_status_lines",
        "Render flight status summary lines for active squadron",
        "Iterates across all 4 flights of selected squadron (g_cmd_selected_squadron_idx / g_cmd_selected_flight_idx) and renders flight callsign and assignment lines if theater view flag is active.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("render_mode", "Rendering mode flags for flight status lines.")
        ],
        {"param_1": "caller_cs", "param_2": "render_mode"}
    ),

    # Pair 14: b76c / b76d
    "disk_space_check_b76c": (
        "cmd_tasking_eval_best_squadron",
        "Evaluate and select optimal squadron for pending target tasking",
        "Scans 19 candidate target entries (0x13), checks theater side mode (g_theater_side_mode), and returns index of best squadron to assign target.",
        "undefined2 Best squadron index (0..7), or 0xffff if none available",
        [],
        {}
    ),

    # Pair 15: b958 / b959
    "disk_space_check_b958": (
        "cmd_tasking_assign_mission_bai",
        "Assign Battlefield Air Interdiction (BAI) mission to squadron flight",
        "Sets flight tasking status to BAI (0x7c at offset 0x7e) when overlay operation code exceeds 24, and triggers Command Window refresh.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("squadron_idx", "Target squadron index (0..7)."),
            ("flight_idx", "Flight package slot index (0..3).")
        ],
        {"param_1": "caller_cs", "param_2": "squadron_idx", "param_3": "flight_idx"}
    ),

    # Pair 16: b999 / b99a
    "disk_space_check_b999": (
        "cmd_tasking_assign_mission_cap",
        "Assign Combat Air Patrol (CAP) mission to squadron flight",
        "Sets flight tasking status to CAP patrol (0x7c at offset 0x7e) when overlay operation code exceeds 24, and triggers Command Window refresh.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("squadron_idx", "Target squadron index (0..7)."),
            ("flight_idx", "Flight package slot index (0..3).")
        ],
        {"param_1": "caller_cs", "param_2": "squadron_idx", "param_3": "flight_idx"}
    ),

    # Pair 17: b9da / b9db
    "disk_space_check_b9da": (
        "cmd_tasking_compute_flight_waypoints",
        "Compute auto-routing flight waypoints and evaluate threat clearance",
        "Computes intermediate waypoint coordinates between base and target, evaluating directional threat costs via cmd_threat_eval_path_cost.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("squadron_idx", "Target squadron index (0..7)."),
            ("flight_idx", "Flight package slot index (0..3).")
        ],
        {"param_1": "caller_cs", "param_2": "squadron_idx", "param_3": "flight_idx"}
    ),

    # Pair 18: bef3 / bef4
    "disk_space_check_bef3": (
        "cmd_threat_eval_path_cost",
        "Evaluate directional threat cost for waypoint coordinates",
        "Performs 8-direction threat cost evaluation for waypoint coordinates (wp_x, wp_y) using threat array lookup and returns accumulated threat clearance penalty.",
        "undefined2 Accumulated path threat clearance penalty score",
        [
            ("caller_cs", "Calling code segment context."),
            ("wp_x", "Horizontal waypoint coordinate."),
            ("wp_y", "Vertical waypoint coordinate.")
        ],
        {"param_1": "caller_cs", "param_2": "wp_x", "param_3": "wp_y"}
    ),

    # Pair 19: c035 / c036
    "disk_space_check_c035": (
        "cmd_threat_eval_path_cost_alt",
        "Evaluate directional threat cost using inverted search vectors",
        "Alternative directional threat cost evaluator utilizing inverted search vector sequence to find lower-threat approach angles.",
        "undefined2 Accumulated path threat clearance penalty score",
        [
            ("caller_cs", "Calling code segment context."),
            ("wp_x", "Horizontal waypoint coordinate."),
            ("wp_y", "Vertical waypoint coordinate.")
        ],
        {"param_1": "caller_cs", "param_2": "wp_x", "param_3": "wp_y"}
    ),

    # Pair 20: c177 / c178
    "disk_space_check_c177": (
        "cmd_tasking_assign_mission_strike",
        "Assign Precision Strike mission to squadron flight",
        "Sets flight tasking status to Strike (0x7c at offset 0x7e) when overlay operation code exceeds 24, and triggers Command Window refresh.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("squadron_idx", "Target squadron index (0..7)."),
            ("flight_idx", "Flight package slot index (0..3).")
        ],
        {"param_1": "caller_cs", "param_2": "squadron_idx", "param_3": "flight_idx"}
    ),

    # Pair 21: c1b8 / c1b9
    "disk_space_check_c1b8": (
        "cmd_tasking_assign_mission_oca",
        "Assign Offensive Counter Air (OCA) mission to squadron flight",
        "Sets flight tasking status to OCA airfield attack (0x7c at offset 0x7e) and triggers Command Window refresh.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("squadron_idx", "Target squadron index (0..7)."),
            ("flight_idx", "Flight package slot index (0..3).")
        ],
        {"param_1": "caller_cs", "param_2": "squadron_idx", "param_3": "flight_idx"}
    ),

    # Pair 22: c1f9 / c1fa
    "disk_space_check_c1f9": (
        "cmd_threat_find_highest_priority_target",
        "Find highest priority target from 16 threat candidates",
        "Scans 16 target candidates (0x10) in threat array (-0x48c8) and identifies candidate slot with maximum threat score exceeding threshold of 7.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("squadron_idx", "Target squadron index (0..7)."),
            ("flight_idx", "Flight package slot index (0..3).")
        ],
        {"param_1": "caller_cs", "param_2": "squadron_idx", "param_3": "flight_idx"}
    ),

    # Pair 23: c51f / c520
    "disk_space_check_c51f": (
        "cmd_route_plan_ingress_egress_corridor",
        "Plan complete multi-leg ingress and egress route corridors",
        "Calculates ingress, initial point (IP), target run, and egress waypoint legs, updating waypoint distance tables and flight profile records.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("squadron_idx", "Target squadron index (0..7)."),
            ("flight_idx", "Flight package slot index (0..3).")
        ],
        {"param_1": "caller_cs", "param_2": "squadron_idx", "param_3": "flight_idx"}
    ),

    # Pair 24: cc8b / cc8c
    "disk_space_check_cc8b": (
        "cmd_tasking_assign_mission_recon",
        "Assign Tactical Reconnaissance mission to squadron flight",
        "Sets flight tasking status to Recon (0x7c at offset 0x7e) and triggers Command Window refresh.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("squadron_idx", "Target squadron index (0..7)."),
            ("flight_idx", "Flight package slot index (0..3).")
        ],
        {"param_1": "caller_cs", "param_2": "squadron_idx", "param_3": "flight_idx"}
    ),

    # Pair 25: cccc / cccd
    "disk_space_check_cccc": (
        "cmd_tasking_assign_mission_sead",
        "Assign Suppression of Enemy Air Defenses (SEAD) mission",
        "Sets flight tasking status to SEAD air defense suppression (0x7c at offset 0x7e) and triggers Command Window refresh.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("squadron_idx", "Target squadron index (0..7)."),
            ("flight_idx", "Flight package slot index (0..3).")
        ],
        {"param_1": "caller_cs", "param_2": "squadron_idx", "param_3": "flight_idx"}
    ),

    # Pair 26: cd0d / cd0e
    "disk_space_check_cd0d": (
        "cmd_route_validate_flight_range",
        "Validate flight range feasibility against base airfield coordinates",
        "Checks default airfield coordinates (iRam0002fde2, iRam0002fde4) against target distance to ensure mission stays within maximum combat radius.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("squadron_idx", "Target squadron index (0..7)."),
            ("flight_idx", "Flight package slot index (0..3).")
        ],
        {"param_1": "caller_cs", "param_2": "squadron_idx", "param_3": "flight_idx"}
    ),

    # Pair 27: d058 / d059
    "disk_space_check_d058": (
        "cmd_tasking_clear_flight_route",
        "Clear flight waypoint route and reset navigation coordinates",
        "Resets flight waypoint indices to unassigned (0xffff at offsets 8 and 12), sets status byte to 0x7c, and refreshes Command Window.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("squadron_idx", "Target squadron index (0..7)."),
            ("flight_idx", "Flight package slot index (0..3).")
        ],
        {"param_1": "caller_cs", "param_2": "squadron_idx", "param_3": "flight_idx"}
    ),

    # Pair 28: d0a8 / d0a9
    "disk_space_check_d0a8": (
        "cmd_tasking_reset_flight_assignment",
        "Reset target assignment and route waypoints for flight package",
        "Resets flight target index and waypoint indices (0xffff at offsets 6, 8, 12), marks status 0x7c, and refreshes Command Window.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("squadron_idx", "Target squadron index (0..7)."),
            ("flight_idx", "Flight package slot index (0..3).")
        ],
        {"param_1": "caller_cs", "param_2": "squadron_idx", "param_3": "flight_idx"}
    ),

    # Pair 29: d0fe / d0ff
    "disk_space_check_d0fe": (
        "cmd_tasking_assign_default_waypoints",
        "Assign default waypoint coordinates to squadron flight record",
        "Populates flight record waypoint coordinates from default template (uRam0002fdfe..fe04) when overlay operation code exceeds 45, and refreshes Command Window.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("squadron_idx", "Target squadron index (0..7)."),
            ("flight_idx", "Flight package slot index (0..3).")
        ],
        {"param_1": "caller_cs", "param_2": "squadron_idx", "param_3": "flight_idx"}
    ),

    # Pair 30: d19a / d19b
    "disk_space_check_d19a": (
        "cmd_threat_find_secondary_targets",
        "Scan 32 candidate airfields and identify secondary strike targets",
        "Scans 32 secondary airfield and threat candidates (-0x418), ranks candidates by threat score, and records top two secondary targets.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("squadron_idx", "Target squadron index (0..7)."),
            ("flight_idx", "Flight package slot index (0..3).")
        ],
        {"param_1": "caller_cs", "param_2": "squadron_idx", "param_3": "flight_idx"}
    ),

    # Pair 31: d3d1 / d3d2
    "disk_space_check_d3d1": (
        "cmd_tasking_assign_mission_interdiction",
        "Assign Deep Interdiction mission to squadron flight",
        "Sets flight tasking status to Deep Interdiction (0x7c at offset 0x7e) and triggers Command Window refresh.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("squadron_idx", "Target squadron index (0..7)."),
            ("flight_idx", "Flight package slot index (0..3).")
        ],
        {"param_1": "caller_cs", "param_2": "squadron_idx", "param_3": "flight_idx"}
    ),

    # Pair 32: d412 / d413
    "disk_space_check_d412": (
        "cmd_tasking_assign_mission_cas",
        "Assign Close Air Support (CAS) mission to squadron flight",
        "Sets flight tasking status to CAS ground troop support (0x7c at offset 0x7e) and triggers Command Window refresh.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("squadron_idx", "Target squadron index (0..7)."),
            ("flight_idx", "Flight package slot index (0..3).")
        ],
        {"param_1": "caller_cs", "param_2": "squadron_idx", "param_3": "flight_idx"}
    ),

    # Pair 33: d453 / d454
    "disk_space_check_d453": (
        "cmd_route_compute_corridor_offsets",
        "Compute tactical route corridor offsets across 19 target slots",
        "Evaluates directional offsets and proximity vectors across 19 candidate target slots (aiStack_3a) and computes clearance corridor widths.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("squadron_idx", "Target squadron index (0..7)."),
            ("flight_idx", "Flight package slot index (0..3).")
        ],
        {"param_1": "caller_cs", "param_2": "squadron_idx", "param_3": "flight_idx"}
    ),

    # Pair 34: d7b2 / d7b3
    "disk_space_check_d7b2": (
        "cmd_tasking_assign_mission_escort",
        "Assign Fighter Escort mission to squadron flight",
        "Sets flight tasking status to Fighter Escort (0x7c at offset 0x7e) and triggers Command Window refresh.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("squadron_idx", "Target squadron index (0..7)."),
            ("flight_idx", "Flight package slot index (0..3).")
        ],
        {"param_1": "caller_cs", "param_2": "squadron_idx", "param_3": "flight_idx"}
    ),

    # Pair 35: d7f3 / d7f4
    "disk_space_check_d7f3": (
        "cmd_tasking_assign_mission_standby",
        "Assign Ground Alert / Standby mission to squadron flight",
        "Sets flight tasking status to Alert Standby (0x7c at offset 0x7e) and triggers Command Window refresh.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("squadron_idx", "Target squadron index (0..7)."),
            ("flight_idx", "Flight package slot index (0..3).")
        ],
        {"param_1": "caller_cs", "param_2": "squadron_idx", "param_3": "flight_idx"}
    ),

    # Pair 36: d834 / d835
    "disk_space_check_d834": (
        "cmd_window_dispatch_relocate_action",
        "Dispatch Relocate panel action via submode jump table",
        "Inspects Relocate submode selection index (iRam0001ff0e - 1) and jumps to corresponding handler via jump table at 0x528a.",
        "None",
        [],
        {}
    ),

    # Pair 37: d924 / d925
    "disk_space_check_d924": (
        "cmd_window_dispatch_tasking_action",
        "Dispatch Tasking panel action via submode jump table",
        "Inspects Tasking submode selection index (iRam0001ff0c - 1) and jumps to corresponding handler via jump table at 0x537a.",
        "None",
        [],
        {}
    ),

    # Pair 38: da14 / da15
    "disk_space_check_da14": (
        "cmd_window_on_select_relocate_target",
        "Handle selection event for airfield / squadron relocate list",
        "Processes list item selection events (event code 5) in Relocate panel, validates destination airfield coordinates, and assigns relocation orders.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_ui_event", "Pointer to selection event record.")
        ],
        {"param_1": "caller_cs", "param_2": "p_ui_event"}
    ),

    # Pair 39: db0e / db0f
    "disk_space_check_db0e": (
        "cmd_window_on_select_tasking_target",
        "Handle selection event for mission tasking target list",
        "Processes target selection events (event code 5) in Tasking panel, validates selected target coordinates against active squadron weapons load, and returns status.",
        "int Status code (0 = success, negative = invalid target selection)",
        [
            ("caller_cs", "Calling code segment context."),
            ("p_ui_event", "Pointer to selection event record.")
        ],
        {"param_1": "caller_cs", "param_2": "p_ui_event"}
    ),

    # Pair 40: dc4e / dc4f
    "disk_space_check_dc4e": (
        "cmd_flight_schedule_insert_target",
        "Insert or update target priority in squadron flight schedule",
        "Evaluates priority score against existing scheduled target entries in flight package record. If higher priority, shifts existing entries down and inserts new target.",
        "None",
        [
            ("caller_cs", "Calling code segment context."),
            ("candidate_slot", "Target candidate table slot index."),
            ("slot_idx", "Flight schedule element slot index (0..3)."),
            ("x_coord", "Target horizontal coordinate."),
            ("y_coord", "Target vertical coordinate."),
            ("alt_code", "Target flight altitude code."),
            ("speed_code", "Target flight airspeed code."),
            ("priority_score", "Target priority / threat clearance score.")
        ],
        {
            "param_1": "caller_cs",
            "param_2": "candidate_slot",
            "param_3": "slot_idx",
            "param_4": "x_coord",
            "param_5": "y_coord",
            "param_6": "alt_code",
            "param_7": "speed_code",
            "param_8": "priority_score"
        }
    )
}

# Complete Map of 177 Generic Variables
GENERIC_MAP = {
    "acStack_3f0": "summary_text_buf",
    "acStack_7c": "target_label_buf",
    "aiStack_12": "threat_row_buf_1",
    "aiStack_22": "threat_row_buf_2",
    "aiStack_3a": "target_offset_table",
    "auStack_22": "threat_candidate_coords",
    "auStack_70": "frame_rect_buffer",
    "auStack_7e": "stack_frame_coords",
    "bVar17": "is_valid_candidate",
    "bVar4": "is_match_found",
    "cVar3": "char_val",
    "cVar5": "char_code",
    "cVar8": "digit_char",
    "iStack_2": "stack_parent_bp",
    "iStack_4": "dialog_bound_y",
    "iStack_6": "dialog_bound_x",
    "iStack_8": "dialog_width",
    "iStack_a": "dialog_height",
    "iStack_c": "dialog_flags",
    "iStack_e": "list_entry_idx",
    "iStack_10": "slot_offset_y",
    "iStack_12": "slot_offset_x",
    "iStack_14": "calc_delta_y",
    "iStack_16": "calc_delta_x",
    "iStack_24": "coord_min_y",
    "iStack_26": "coord_min_x",
    "iStack_28": "coord_max_y",
    "iStack_2a": "coord_max_x",
    "iStack_2c": "threat_eval_y",
    "iStack_2e": "threat_eval_x",
    "iStack_30": "candidate_score_y",
    "iStack_32": "candidate_score_x",
    "iStack_34": "corridor_step_y",
    "iStack_36": "corridor_step_x",
    "iStack_3c": "route_leg_count",
    "iStack_3e": "route_corridor_idx",
    "iStack_3f6": "summary_buf_len",
    "iStack_42": "target_dist_y",
    "iStack_44": "target_dist_x",
    "iStack_46": "threat_weight_y",
    "iStack_48": "threat_weight_x",
    "iStack_56": "ingress_heading",
    "iStack_5e": "egress_heading",
    "iStack_62": "waypoint_dist_y",
    "iStack_64": "waypoint_dist_x",
    "iStack_66": "threat_accum_y",
    "iStack_68": "threat_accum_x",
    "iStack_6e": "waypoint_total_legs",
    "iStack_70": "corridor_width_y",
    "iStack_72": "corridor_width_x",
    "iStack_76": "frame_buffer_stride",
    "iStack_80": "target_proximity_score",
    "iStack_82": "threat_threshold_min",
    "iStack_84": "threat_threshold_max",
    "iStack_86": "flight_alt_ft",
    "iStack_88": "flight_speed_kts",
    "iStack_8a": "flight_heading_deg",
    "iStack_8c": "flight_fuel_lbs",
    "iVar1": "calc_index",
    "iVar2": "calc_offset",
    "iVar3": "squadron_rec_offset",
    "iVar4": "flight_slot_idx",
    "iVar5": "waypoint_cursor",
    "iVar6": "threat_level",
    "iVar7": "route_eval_score",
    "iVar8": "corridor_limit",
    "iVar9": "target_search_idx",
    "iVar10": "secondary_search_idx",
    "iVar11": "priority_rank",
    "iVar17": "event_seg",
    "iVar22": "candidate_offset",
    "in_AX": "reg_ax",
    "in_CX": "reg_cx",
    "in_DX": "reg_dx",
    "in_stack_0000fff2": "stack_saved_val",
    "lVar7": "packed_status_long",
    "lVar19": "packed_event_long",
    "lVar20": "packed_coords_long",
    "pbVar1": "p_byte_cursor",
    "pcStack_10": "p_target_name",
    "pcStack_18": "p_threat_desc",
    "pcStack_3f4": "p_summary_cursor",
    "pcVar1": "p_char_curr",
    "pcVar2": "p_char_prev",
    "pcVar3": "p_char_next",
    "pcVar6": "p_code_proc",
    "pcVar12": "p_string_cursor",
    "pcVar13": "p_token_cursor",
    "pcVar14": "p_label_cursor",
    "piStack_2a": "p_event_data",
    "piStack_e": "p_slot_data",
    "piVar1": "p_target_val",
    "piVar2": "p_waypoint_val",
    "piVar3": "p_event_header",
    "piVar4": "p_score_entry",
    "piVar5": "p_flight_entry",
    "piVar7": "p_selection_entry",
    "piVar9": "p_coord_entry",
    "piVar15": "p_event_seg_ptr",
    "puStack_6": "p_coord_val_6",
    "puStack_8": "p_coord_val_8",
    "puStack_1e": "p_coord_val_1e",
    "puStack_20": "p_coord_val_20",
    "puStack_38": "p_coord_val_38",
    "puStack_3a": "p_coord_val_3a",
    "puStack_50": "p_coord_val_50",
    "puStack_52": "p_coord_val_52",
    "puVar3": "p_waypoint_word",
    "puVar5": "p_alt_word",
    "puVar6": "p_speed_word",
    "puVar8": "p_x_coord_word",
    "puVar9": "p_y_coord_word",
    "puVar15": "p_target_word",
    "uStack_4": "target_heading",
    "uStack_6": "target_altitude",
    "uStack_8": "target_speed",
    "uStack_a": "target_payload",
    "uStack_c": "loop_row_idx",
    "uStack_e": "loop_col_idx",
    "uStack_10": "wp_calc_temp",
    "uStack_12": "squadron_loop_idx",
    "uStack_14": "flight_loop_idx",
    "uStack_16": "route_loop_idx",
    "uStack_18": "threat_candidate_score",
    "uStack_1a": "threat_cell_val_1",
    "uStack_1c": "best_candidate_idx",
    "uStack_1e": "threat_search_loop",
    "uStack_20": "best_threat_score",
    "uStack_22": "best_threat_idx",
    "uStack_24": "secondary_search_loop",
    "uStack_26": "threat_cell_val_2",
    "uStack_28": "threat_cell_val_3",
    "uStack_2a": "threat_cell_val_4",
    "uStack_36": "corridor_loop_idx",
    "uStack_3c": "route_waypoint_count",
    "uStack_40": "calc_coord_x",
    "uStack_42": "calc_coord_y",
    "uStack_44": "calc_coord_z",
    "uStack_4e": "flight_profile_code",
    "uStack_54": "target_profile_code",
    "uStack_58": "route_profile_code",
    "uStack_5a": "airfield_profile_code",
    "uStack_5c": "squadron_profile_code",
    "uStack_6a": "waypoint_profile_code",
    "uStack_6c": "tasking_profile_code",
    "uStack_6e": "threat_profile_code",
    "uStack_7e": "stack_frame_words",
    "uVar1": "status_flags_low",
    "uVar2": "status_flags_high",
    "uVar3": "dialog_control_id",
    "uVar4": "packed_event_code",
    "uVar5": "calling_segment",
    "uVar6": "data_segment",
    "uVar7": "target_eval_flags",
    "uVar8": "color_attribute",
    "uVar9": "screen_segment",
    "uVar10": "coord_word_low",
    "uVar11": "coord_word_high",
    "uVar13": "candidate_loop_idx",
    "uVar14": "threat_eval_flags",
    "uVar16": "return_flags",
    "uVar18": "target_status_code",
    "uVar21": "packed_result_dword",
    "unaff_BP": "saved_bp",
    "unaff_CS": "saved_cs",
    "unaff_DI": "saved_di",
    "unaff_DS": "saved_ds",
    "unaff_SI": "saved_si",
    "unaff_SS": "saved_ss"
}

def build_function_catalog(content):
    catalog = []
    # Find all function markers in order
    pattern = r'// Function: (disk_space_check_([0-9a-fA-F]+)) at (7000):([0-9a-fA-F]+)'
    matches = list(re.finditer(pattern, content))
    
    for m in matches:
        old_name = m.group(1)
        hex_addr = m.group(2)
        seg = m.group(3)
        addr = m.group(4)
        
        # Determine if far or near:
        # If last digit of address is even / ends in 0, e, c, 8, etc. -> far
        # If next function is addr+1 -> near variant of previous
        # We can map each function directly based on OPS
        is_far = True
        base_key = old_name
        if old_name not in OPS:
            # Check if this is the near variant
            # Address ends in +1
            addr_int = int(addr, 16)
            base_addr_int = addr_int - 1
            base_key = f"disk_space_check_{base_addr_int:04x}"
            if base_key in OPS:
                is_far = False
            else:
                raise ValueError(f"Unknown function: {old_name} at {seg}:{addr}")
                
        spec = OPS[base_key]
        semantic_base = spec[0]
        new_name = semantic_base if is_far else f"{semantic_base}_near"
        catalog.append((old_name, new_name, is_far, seg, addr, spec))
        
    return catalog

def generate_doxygen(func_info):
    old_name, new_name, is_far, seg, addr, spec = func_info
    base_name, brief, desc, return_desc, param_docs, special_param_map = spec
    call_type = "far" if is_far else "near"
    
    lines = ["/**"]
    if is_far:
        lines.append(f" * @brief {brief}")
        lines.append(" *")
        lines.append(f" * {desc}")
    else:
        lines.append(f" * @brief {brief} (near variant)")
        lines.append(" *")
        lines.append(f" * Near-callable entry point for {base_name}.")
        lines.append(f" * {desc}")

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
    print("[*] Reading disk_space_check.c.bak...")
    with open(TARGET_BAK_PATH, "r", encoding="utf-8") as f:
        content = f.read()

    catalog = build_function_catalog(content)
    print(f"[*] Parsed {len(catalog)} functions in catalog")

    # Global memory dereference replacements
    global_replaces = [
        (r"\*\((?:int|undefined2)\s*\*\)0x591a\b", "g_overlay_operation_code"),
        (r"\*\((?:int|undefined2)\s*\*\)0x696c\b", "g_cmd_selected_squadron_idx"),
        (r"\*\((?:int|undefined2)\s*\*\)0x696e\b", "g_cmd_selected_flight_idx"),
        (r"\*\((?:int|undefined2)\s*\*\)0x696a\b", "g_cmd_selected_target_idx"),
        (r"\*\((?:int|undefined2)\s*\*\)0xda8\b",   "g_theater_side_mode"),
        (r"\*\((?:int|undefined2)\s*\*\)0x18c\b",   "g_cmd_list_scroll_x"),
        (r"\*\((?:int|undefined2)\s*\*\)0x18e\b",   "g_cmd_list_scroll_y"),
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

    print("[*] Writing refactored code to src/core/disk_space_check.c...")
    with open(TARGET_OUT_PATH, "w", encoding="utf-8") as f:
        f.write(content)

    # Verify no generic variables remain
    pat_generic = re.compile(r'\b(?:param_\d+|[a-z]{1,3}Var\d+|unaff_[A-Za-z0-9_]+|in_[A-Za-z0-9_]+|[uicapb]{1,2}Stack_?[0-9a-fA-F]+|extraout_[A-Za-z0-9_]+)\b')
    remaining = sorted(set(pat_generic.findall(content)))
    if remaining:
        print(f"[-] ERROR: Generic variables remaining: {remaining}")
        sys.exit(1)
    print(f"[+] disk_space_check.c refactored successfully (0 generic variables remaining).")
    return catalog

def update_symbols(catalog):
    print("[*] Updating tornado_symbols.h...")
    with open(SYMBOLS_PATH, "r", encoding="utf-8") as f:
        sym_content = f.read()

    # 1. Update VSEG_24 macros
    for old_name, new_name, is_far, seg, addr, spec in catalog:
        call_str = "far" if is_far else "near"
        pat = rf"(#define\s+VSEG_24_{call_str}_[0-9a-fA-F]+\s+){old_name}(\s+/\* {seg}:{addr}\s+-\s+).*?(\*/)"
        brief = spec[1]
        if not is_far and new_name.endswith("_near"):
            brief = f"{brief} (near)"
        rep = rf"\g<1>{new_name:<39} /* {seg}:{addr}  - {brief} */"
        new_sym_content, count = re.subn(pat, rep, sym_content)
        if count == 0:
            # Maybe already updated or slightly different spacing
            pass
        else:
            sym_content = new_sym_content

    # 2. Add new globals before #endif if not present
    new_globals = [
        ("#define g_cmd_selected_squadron_idx", "#define g_cmd_selected_squadron_idx     (*(int *)0x696c)          /* Command Window currently selected squadron index */"),
        ("#define g_cmd_selected_flight_idx",   "#define g_cmd_selected_flight_idx       (*(int *)0x696e)          /* Command Window currently selected flight package index */"),
        ("#define g_cmd_selected_target_idx",   "#define g_cmd_selected_target_idx       (*(int *)0x696a)          /* Command Window currently selected target entry index */"),
        ("#define g_cmd_list_scroll_x",         "#define g_cmd_list_scroll_x             (*(int *)0x18c)           /* Command Window primary list scroll horizontal offset */"),
        ("#define g_cmd_list_scroll_y",         "#define g_cmd_list_scroll_y             (*(int *)0x18e)           /* Command Window primary list scroll vertical offset */"),
    ]

    endif_idx = sym_content.rfind("#endif /* TORNADO_SYMBOLS_H */")
    if endif_idx == -1:
        endif_idx = sym_content.rfind("#endif")

    added_globals = []
    for marker, definition in new_globals:
        if marker not in sym_content:
            added_globals.append(definition)

    # 3. Add backward-compatibility aliases and prototypes (idempotent)
    alias_marker = "/* Backward compatibility aliases for disk_space_check.c (VSEG 24) */"
    if alias_marker not in sym_content:
        extra_blocks = []
        if added_globals:
            extra_blocks.append("\n/* Campaign Command Window & Theater Air Tasking Globals */")
            extra_blocks.extend(added_globals)

        extra_blocks.append("\n/* Backward compatibility aliases for disk_space_check.c (VSEG 24) */")
        for old_name, new_name, is_far, seg, addr, spec in catalog:
            extra_blocks.append(f"#define {old_name:<32} {new_name}")

        extra_blocks.append("\n/* Campaign Command Window & Theater Air Tasking Prototypes */")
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
        print("[+] tornado_symbols.h already has disk_space aliases, skipped re-adding.")

def update_crosslinks(catalog):
    print("[*] Updating CROSS-LINKS.MD...")
    with open(CROSSLINKS_PATH, "r", encoding="utf-8") as f:
        cl_content = f.read()

    # 1. Add globals to Section 1 if not present
    new_cl_globals = [
        ("g_cmd_selected_squadron_idx", "| `*(int *)0x696c` | `int16_t` | `g_cmd_selected_squadron_idx` | `core/disk_space_check.c` | Command Window currently selected squadron index |"),
        ("g_cmd_selected_flight_idx",   "| `*(int *)0x696e` | `int16_t` | `g_cmd_selected_flight_idx` | `core/disk_space_check.c` | Command Window currently selected flight package index |"),
        ("g_cmd_selected_target_idx",   "| `*(int *)0x696a` | `int16_t` | `g_cmd_selected_target_idx` | `core/disk_space_check.c` | Command Window currently selected target entry index |"),
        ("g_cmd_list_scroll_x",         "| `*(int *)0x18c` | `int16_t` | `g_cmd_list_scroll_x` | `core/disk_space_check.c` | Command Window primary list scroll horizontal offset |"),
        ("g_cmd_list_scroll_y",         "| `*(int *)0x18e` | `int16_t` | `g_cmd_list_scroll_y` | `core/disk_space_check.c` | Command Window primary list scroll vertical offset |"),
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

    # 2. Add all 80 functions to Section 3 table if not present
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
        vseg_name = "VSEG_24"
        brief = spec[1]
        if not is_far and new_name.endswith("_near"):
            brief = f"{brief} (near)"
        row = f"| `{old_name}` / `{vseg_name}_{call_type}_{addr.upper()}` | `{new_name}` | `core/disk_space_check.c` | Command Window, Tasking | {brief} ({seg}:{addr}, {call_type}) |"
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
