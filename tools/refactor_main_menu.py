import re
import os

MAIN_MENU_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\ui\ui_main_menu.c"
SYMBOLS_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\include\tornado_symbols.h"

with open(MAIN_MENU_PATH, 'r', encoding='utf-8') as f:
    code = f.read()

# Map of old function names to new clean names and detailed docstrings
FUNC_METADATA = {
    "ui_main_menu_0002": {
        "name": "main_menu_init_airfields_and_prefs",
        "doc": """/**
 * @brief Initializes mission airfields and audio/video preferences for the main menu.
 * @param param_1 Target segment descriptor (0x119a)
 * @param param_2 Active airfield index
 * @param param_3 Pointer to mission options struct
 * @return undefined2 Status code (0 on success)
 */"""
    },
    "ui_main_menu_0003": {
        "name": "main_menu_init_airfields_and_prefs_near",
        "doc": """/**
 * @brief Near entry-point wrapper for main_menu_init_airfields_and_prefs.
 */"""
    },
    "ui_main_menu_024e": {
        "name": "main_menu_render_triangle_layout",
        "doc": """/**
 * @brief Renders the primary inverted triangular viewport layout and coordinates.
 *        Draws the central flight preview area and borders of the FLIGHT triangle.
 * @param None
 * @return None
 */"""
    },
    "ui_main_menu_024f": {
        "name": "main_menu_render_triangle_layout_near",
        "doc": """/**
 * @brief Near entry-point wrapper for main_menu_render_triangle_layout.
 */"""
    },
    "ui_main_menu_08fa": {
        "name": "main_menu_calc_triangle_left_bound",
        "doc": """/**
 * @brief Computes left geometric boundary scanline intercept for the inverted triangle.
 * @param None
 * @return None
 */"""
    },
    "ui_main_menu_08fb": {
        "name": "main_menu_calc_triangle_left_bound_near",
        "doc": """/**
 * @brief Near entry-point wrapper for main_menu_calc_triangle_left_bound.
 */"""
    },
    "ui_main_menu_092d": {
        "name": "main_menu_calc_triangle_right_bound",
        "doc": """/**
 * @brief Computes right geometric boundary scanline intercept for the inverted triangle.
 * @param None
 * @return None
 */"""
    },
    "ui_main_menu_092e": {
        "name": "main_menu_calc_triangle_right_bound_near",
        "doc": """/**
 * @brief Near entry-point wrapper for main_menu_calc_triangle_right_bound.
 */"""
    },
    "ui_main_menu_0960": {
        "name": "main_menu_wait_frame_and_poll_keys",
        "doc": """/**
 * @brief Vertical retrace wait loop, timer tick sync, and keyboard polling.
 * @param segment_context Call segment descriptor (0x119a)
 * @param poll_flag 1 to poll BIOS INT 16h, 0 to bypass
 * @param delay_ticks Millisecond tick delay
 * @return undefined2 Scancode if key pressed, 0 otherwise
 */"""
    },
    "ui_main_menu_0961": {
        "name": "main_menu_wait_frame_and_poll_keys_near",
        "doc": """/**
 * @brief Near entry-point wrapper for main_menu_wait_frame_and_poll_keys.
 */"""
    },
    "ui_main_menu_09cb": {
        "name": "main_menu_event_loop_and_dispatcher",
        "doc": """/**
 * @brief Master event loop and click dispatcher for the main menu screen.
 *        Monitors mouse cursor position, detects hover over FLIGHT, DEMO, QUICKSTART,
 *        OPTIONS and EXIT buttons, and triggers corresponding transitions.
 * @param None
 * @return None
 */"""
    },
    "ui_main_menu_09cc": {
        "name": "main_menu_event_loop_and_dispatcher_near",
        "doc": """/**
 * @brief Near entry-point wrapper for main_menu_event_loop_and_dispatcher.
 */"""
    },
    "ui_main_menu_0e5c": {
        "name": "main_menu_set_triangle_clip_rect",
        "doc": """/**
 * @brief Sets hardware VGA clipping boundaries to the bounds of the triangular menu viewport.
 * @param None
 * @return None
 */"""
    },
    "ui_main_menu_0eb8": {
        "name": "main_menu_clear_hotspot",
        "doc": """/**
 * @brief Resets currently active clickable button hotspot identifier.
 * @param param_1 Target segment
 * @param param_2 Pointer to hotspot state integer
 * @return None
 */"""
    },
    "ui_main_menu_0eb9": {
        "name": "main_menu_clear_hotspot_near",
        "doc": """/**
 * @brief Near entry-point wrapper for main_menu_clear_hotspot.
 */"""
    },
    "ui_main_menu_0ed1": {
        "name": "main_menu_load_demo_state",
        "doc": """/**
 * @brief Checks for presence of pre-recorded flight demonstration track in DATAXCHG.
 * @param None
 * @return uint 1 if demonstration flight available, 0 otherwise
 */"""
    },
    "ui_main_menu_0ed2": {
        "name": "main_menu_load_demo_state_near",
        "doc": """/**
 * @brief Near entry-point wrapper for main_menu_load_demo_state.
 */"""
    },
    "ui_main_menu_0f98": {
        "name": "main_menu_render_tick_delay",
        "doc": """/**
 * @brief Delays execution by waiting for system PIT 8253 timer ticks for animation timing.
 * @param None
 * @return None
 */"""
    },
    "ui_main_menu_0f99": {
        "name": "main_menu_render_tick_delay_near",
        "doc": """/**
 * @brief Near entry-point wrapper for main_menu_render_tick_delay.
 */"""
    },
    "ui_main_menu_0fdd": {
        "name": "main_menu_update_airfield_clock",
        "doc": """/**
 * @brief Updates real-time airfield Zulu clock display and runway status in the GUI preview.
 * @param None
 * @return None
 */"""
    },
    "ui_main_menu_0fde": {
        "name": "main_menu_update_airfield_clock_near",
        "doc": """/**
 * @brief Near entry-point wrapper for main_menu_update_airfield_clock.
 */"""
    },
    "ui_main_menu_1211": {
        "name": "main_menu_get_active_waypoint_count",
        "doc": """/**
 * @brief Returns the total number of defined flightplan waypoints for the current mission.
 * @param None
 * @return undefined2 Waypoint count (typically 1 to 16)
 */"""
    },
    "ui_main_menu_1212": {
        "name": "main_menu_get_active_waypoint_count_near",
        "doc": """/**
 * @brief Near entry-point wrapper for main_menu_get_active_waypoint_count.
 */"""
    },
    "ui_main_menu_123b": {
        "name": "main_menu_detect_options_hardware",
        "doc": """/**
 * @brief Detects math coprocessor (80387) and Sound Blaster hardware for Options menu.
 * @param None
 * @return None
 */"""
    },
    "ui_main_menu_123c": {
        "name": "main_menu_detect_options_hardware_near",
        "doc": """/**
 * @brief Near entry-point wrapper for main_menu_detect_options_hardware.
 */"""
    },
    "ui_main_menu_129e": {
        "name": "main_menu_validate_waypoint_chain",
        "doc": """/**
 * @brief Verifies that takeoff airfield and landing runway connect to a valid route.
 * @param None
 * @return None
 */"""
    },
    "ui_main_menu_129f": {
        "name": "main_menu_validate_waypoint_chain_near",
        "doc": """/**
 * @brief Near entry-point wrapper for main_menu_validate_waypoint_chain.
 */"""
    },
    "ui_main_menu_13ce": {
        "name": "main_menu_calc_threat_wavefront",
        "doc": """/**
 * @brief Calculates 8-directional 32x32 threat propagation wavefront and obstacle avoidance field
 *        for tactical route preview in the main menu inverted triangle.
 *
 * @param None
 * @return undefined2 1 on successful wavefront generation, 0 on abort.
 *
 * Inputs / Internal State:
 * - 32x32 terrain grid mask at DGROUP:0x0DBC / 0x0DBE (flags 0x81, 0x82 for obstacles/threats)
 * - Waypoint coordinates buffer auStack_80
 * - Airfield coordinates from airfields_00c4()
 *
 * Outputs:
 * - abStack_481: Computed 32x32 threat cost map
 * - abStack_461: Intermediate wavefront propagation buffer
 * - Audio trigger via sb_driver_0002() and digi_sound_002e()
 */"""
    },
    "ui_main_menu_13cf": {
        "name": "main_menu_calc_threat_wavefront_near",
        "doc": """/**
 * @brief Near entry-point wrapper for main_menu_calc_threat_wavefront.
 */"""
    },
    "ui_main_menu_1d00": {
        "name": "main_menu_play_selection_sound",
        "doc": """/**
 * @brief Plays audio click / confirmation sound effect upon menu option selection.
 * @param None
 * @return None
 */"""
    },
    "ui_main_menu_1d01": {
        "name": "main_menu_play_selection_sound_near",
        "doc": """/**
 * @brief Near entry-point wrapper for main_menu_play_selection_sound.
 */"""
    },
    "ui_main_menu_1f2d": {
        "name": "main_menu_fade_out_transition",
        "doc": """/**
 * @brief Performs VGA DAC palette fade-to-black transition before launching selected sub-screen.
 * @param None
 * @return None
 */"""
    },
    "ui_main_menu_2156": {
        "name": "main_menu_draw_exit_confirmation",
        "doc": """/**
 * @brief Renders the "Exit to DOS" confirmation dialog box over the main menu.
 * @param None
 * @return None
 */"""
    },
    "ui_main_menu_22dd": {
        "name": "main_menu_animate_button_click",
        "doc": """/**
 * @brief Animates button press state (inverts 3D beveled border shading).
 * @param None
 * @return None
 */"""
    },
    "ui_main_menu_22e9": {
        "name": "main_menu_flash_button_border",
        "doc": """/**
 * @brief Flashes the border of the selected button to provide user feedback.
 * @param None
 * @return None
 */"""
    },
    "ui_main_menu_2341": {
        "name": "main_menu_play_error_beep",
        "doc": """/**
 * @brief Sounds an audible warning beep when an invalid option is clicked.
 * @param None
 * @return None
 */"""
    },
    "ui_main_menu_2348": {
        "name": "main_menu_palette_fade_in",
        "doc": """/**
 * @brief Performs VGA DAC smooth fade-in from black to active 16-color palette.
 * @param None
 * @return undefined2 Status (1 = complete)
 */"""
    }
}

# Replace function names in the entire code
for old_fn, meta in FUNC_METADATA.items():
    new_fn = meta["name"]
    code = re.sub(r'\b' + old_fn + r'\b', new_fn, code)

# In each function definition, prepend the documentation
for old_fn, meta in FUNC_METADATA.items():
    new_fn = meta["name"]
    doc = meta["doc"]
    
    # Match pattern: // Function: <new_fn> at <addr>
    pattern = r'(// Function:\s+' + new_fn + r'\s+at\s+[0-9a-fA-F_:]+)'
    replacement = doc + r'\n\1'
    code = re.sub(pattern, replacement, code)

# Semantic variable renaming for ui_main_menu_13ce (now main_menu_calc_threat_wavefront)
# Find the body of main_menu_calc_threat_wavefront
func_start = code.find("main_menu_calc_threat_wavefront(void)")
if func_start != -1:
    func_end = code.find("main_menu_calc_threat_wavefront_near(void)", func_start)
    if func_end == -1:
        func_end = len(code)
        
    func_body = code[func_start:func_end]
    
    # Variable renaming dictionary for main_menu_calc_threat_wavefront
    var_map = {
        # Raw Ghidra local variables
        "pbVar1": "p_cell_byte",
        "piVar2": "p_node_cost",
        "bVar3": "dir_mask_north",
        "bVar4": "dir_mask_west",
        "bVar5": "dir_mask_east",
        "bVar6": "dir_mask_south",
        "bVar7": "dir_mask_diag",
        "iVar8": "node_offset_bytes",
        "uVar9": "seg_context_scratch",
        "uVar10": "seg_context_curr",
        "lVar11": "airfield_record_id",
        "uStack_4a2": "target_node_idx",
        "uStack_4a0": "cell_grid_offset",
        "iStack_49e": "propagation_changes_count",
        "uStack_49c": "font_char_shift",
        "uStack_49a": "threat_calc_scratch_a",
        "uStack_498": "threat_calc_scratch_b",
        "uStack_496": "threat_calc_scratch_c",
        "uStack_494": "threat_calc_scratch_d",
        "iStack_492": "propagated_intensity",
        "iStack_490": "grid_col_x",
        "iStack_48e": "grid_row_y",
        "auStack_48c": "char_glyph_metrics",
        "uStack_488": "p_terrain_mask_ptr",
        "abStack_481": "threat_cost_grid",
        "abStack_461": "wavefront_buffer",
        "auStack_80": "waypoint_coords_buf",
        "uStack_1c": "airfield_lookup_res",
        "uStack_18": "audio_freq_param",
        "puStack_16": "p_threat_cost_val",
        "uStack_14": "audio_sample_rate",
        "iStack_10": "node_x_coord",
        "piStack_e": "p_node_x_coord",
        "uStack_c": "audio_driver_seg",
        "uStack_a": "audio_channel_id",
        "piStack_8": "p_node_intensity",
        "piStack_6": "p_node_y_coord",
        "uStack_4": "audio_playback_flags",
        "iStack_2": "stack_frame_base"
    }
    
    # Sort by length descending
    sorted_vars = sorted(var_map.keys(), key=lambda x: -len(x))
    var_regex = re.compile(r'\b(' + '|'.join(re.escape(k) for k in sorted_vars) + r')\b')
    
    renamed_func_body = var_regex.sub(lambda m: var_map[m.group(1)], func_body)
    code = code[:func_start] + renamed_func_body + code[func_end:]

# Save refactored main_menu.c
with open(MAIN_MENU_PATH, 'w', encoding='utf-8') as f:
    f.write(code)

print(f"[*] Successfully refactored {MAIN_MENU_PATH}!")
print("    - All 37 functions renamed to descriptive names")
print("    - Detailed Doxygen / docstrings added to every function")
print("    - All local variables in main_menu_calc_threat_wavefront (13ce) renamed from bVar4, etc.")

# Update tornado_symbols.h with the new names
with open(SYMBOLS_PATH, 'r', encoding='utf-8') as f:
    sym_code = f.read()

for old_fn, meta in FUNC_METADATA.items():
    new_fn = meta["name"]
    sym_code = re.sub(r'\b' + old_fn + r'\b', new_fn, sym_code)

with open(SYMBOLS_PATH, 'w', encoding='utf-8') as f:
    f.write(sym_code)

print(f"[*] Updated {SYMBOLS_PATH} with corresponding clean function names!")
