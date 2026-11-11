import re
import os

MAIN_MENU_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\ui\ui_main_menu.c"

with open(MAIN_MENU_PATH, 'r', encoding='utf-8') as f:
    text = f.read()

# Pattern to isolate each function block
func_pattern = re.compile(r'(// Function:\s+([a-zA-Z0-9_]+)\s+at\s+([0-9a-fA-F_]+):([0-9a-fA-F_]+).*?)(?=(?:// Function:)|\Z)', re.S)
matches = list(func_pattern.finditer(text))

print(f"[*] Processing {len(matches)} functions in ui_main_menu.c...")

# Specific variable semantic maps for each function based on forensic code analysis
SPECIFIC_VAR_MAPS = {
    "main_menu_init_airfields_and_prefs": {
        "bVar2": "pref_sound_card_type",
        "bVar4": "pref_music_enabled",
        "cVar6": "airfield_display_char",
        "iVar7": "airfield_active_idx",
        "uVar8": "options_struct_seg",
        "bVar9": "joystick_calibrated_flag",
        "in_BX": "arg_airfield_selection",
        "unaff_BP": "saved_frame_bp",
        "unaff_SI": "saved_src_si",
        "unaff_DS": "saved_data_ds",
        "unaff_SS": "saved_stack_ss",
        "uVar1": "scratch_status_val"
    },
    "main_menu_init_airfields_and_prefs_near": {
        "bVar2": "pref_sound_card_type",
        "bVar4": "pref_music_enabled",
        "cVar6": "airfield_display_char",
        "iVar7": "airfield_active_idx",
        "uVar8": "options_struct_seg",
        "bVar9": "joystick_calibrated_flag",
        "in_BX": "arg_airfield_selection",
        "unaff_SI": "saved_src_si",
        "unaff_DS": "saved_data_ds",
        "unaff_SS": "saved_stack_ss",
        "uVar1": "scratch_status_val"
    },
    "main_menu_render_triangle_layout": {
        "uVar3": "triangle_viewport_height",
        "iVar4": "scanline_step_val",
        "bVar6": "border_color_attr",
        "uVar7": "triangle_base_width",
        "cVar8": "apex_vertical_pos",
        "extraout_AH": "ret_video_attr",
        "uVar9": "clip_window_x_min",
        "iVar10": "scanline_y_coord",
        "unaff_BP": "saved_frame_bp",
        "unaff_DI": "saved_dest_di",
        "unaff_SI": "saved_src_si",
        "unaff_DS": "saved_data_ds",
        "unaff_SS": "saved_stack_ss",
        "piVar1": "p_viewport_rect",
        "puVar2": "p_screen_buffer_word",
        "iVar5": "triangle_left_bound_x",
        "iVar11": "triangle_right_bound_x",
        "uVar12": "plane_mask_bits"
    },
    "main_menu_render_triangle_layout_near": {
        "uVar3": "triangle_viewport_height",
        "iVar4": "scanline_step_val",
        "bVar6": "border_color_attr",
        "uVar7": "triangle_base_width",
        "cVar8": "apex_vertical_pos",
        "extraout_AH": "ret_video_attr",
        "uVar9": "clip_window_x_min",
        "iVar10": "scanline_y_coord",
        "unaff_BP": "saved_frame_bp",
        "unaff_DI": "saved_dest_di",
        "unaff_SI": "saved_src_si",
        "unaff_DS": "saved_data_ds",
        "unaff_SS": "saved_stack_ss",
        "piVar1": "p_viewport_rect",
        "puVar2": "p_screen_buffer_word",
        "iVar5": "triangle_left_bound_x",
        "iVar11": "triangle_right_bound_x",
        "uVar12": "plane_mask_bits"
    },
    "main_menu_calc_triangle_left_bound": {
        "uVar1": "left_slope_quotient",
        "uVar2": "scanline_intercept_x",
        "unaff_DS": "saved_data_ds"
    },
    "main_menu_calc_triangle_left_bound_near": {
        "uVar1": "left_slope_quotient",
        "uVar2": "scanline_intercept_x",
        "unaff_DS": "saved_data_ds"
    },
    "main_menu_calc_triangle_right_bound": {
        "uVar1": "right_slope_quotient",
        "uVar2": "scanline_intercept_x",
        "unaff_DS": "saved_data_ds"
    },
    "main_menu_calc_triangle_right_bound_near": {
        "uVar1": "right_slope_quotient",
        "uVar2": "scanline_intercept_x",
        "unaff_DS": "saved_data_ds"
    },
    "main_menu_wait_frame_and_poll_keys": {
        "iVar1": "key_scancode_result",
        "unaff_BP": "saved_frame_bp",
        "unaff_DS": "saved_data_ds",
        "lVar2": "pit_timer_tick_sample"
    },
    "main_menu_wait_frame_and_poll_keys_near": {
        "iVar1": "key_scancode_result",
        "unaff_DS": "saved_data_ds",
        "lVar2": "pit_timer_tick_sample"
    },
    "main_menu_set_triangle_clip_rect": {
        "iVar1": "clip_left_x",
        "unaff_BP": "saved_frame_bp",
        "iVar4": "clip_right_x",
        "uVar5": "clip_top_y",
        "uVar6": "clip_bottom_y",
        "uVar7": "vga_viewport_flags",
        "unaff_SS": "saved_stack_ss",
        "unaff_DS": "saved_data_ds"
    },
    "main_menu_clear_hotspot": {
        "unaff_DS": "saved_data_ds"
    },
    "main_menu_clear_hotspot_near": {
        "unaff_DS": "saved_data_ds"
    },
    "main_menu_load_demo_state": {
        "uVar1": "demo_file_status",
        "iVar2": "demo_bytes_read",
        "unaff_BP": "saved_frame_bp",
        "uVar3": "file_handle_flags",
        "unaff_SS": "saved_stack_ss",
        "bVar4": "playback_mode_flag",
        "lVar5": "demo_stream_file_pos",
        "auStack_100a": "demo_flight_track_buffer",
        "uStack_a": "demo_header_magic"
    },
    "main_menu_load_demo_state_near": {
        "uVar1": "demo_file_status",
        "iVar2": "demo_bytes_read",
        "uVar3": "file_handle_flags",
        "unaff_SS": "saved_stack_ss",
        "bVar4": "playback_mode_flag",
        "lVar5": "demo_stream_file_pos",
        "auStack_100a": "demo_flight_track_buffer",
        "uStack_a": "demo_header_magic"
    },
    "main_menu_render_tick_delay": {
        "iVar1": "frame_interval_ticks",
        "unaff_BP": "saved_frame_bp",
        "iVar2": "elapsed_pit_ticks",
        "uVar3": "timer_channel_sample",
        "uVar4": "timer_freq_divisor",
        "unaff_DS": "saved_data_ds",
        "uVar5": "target_wait_tick"
    },
    "main_menu_render_tick_delay_near": {
        "iVar1": "frame_interval_ticks",
        "uVar2": "elapsed_pit_ticks",
        "uVar3": "timer_channel_sample",
        "unaff_DS": "saved_data_ds",
        "uVar4": "target_wait_tick"
    },
    "main_menu_update_airfield_clock": {
        "iVar2": "zulu_hours_val",
        "iVar3": "zulu_minutes_val",
        "uVar4": "zulu_seconds_val",
        "uVar5": "runway_active_heading",
        "lVar6": "airfield_geo_coords",
        "uVar7": "wind_compass_heading",
        "uVar8": "wind_velocity_knots",
        "uVar9": "clock_display_attr"
    },
    "main_menu_update_airfield_clock_near": {
        "iVar2": "zulu_hours_val",
        "iVar3": "zulu_minutes_val",
        "uVar4": "zulu_seconds_val",
        "uVar5": "runway_active_heading",
        "lVar6": "airfield_geo_coords",
        "uVar7": "wind_compass_heading",
        "uVar8": "wind_velocity_knots",
        "uVar9": "clock_display_attr"
    },
    "main_menu_detect_options_hardware": {
        "iVar1": "detected_hardware_flags"
    },
    "main_menu_detect_options_hardware_near": {
        "iVar1": "detected_hardware_flags"
    },
    "main_menu_validate_waypoint_chain": {
        "cVar4": "wp_type_indicator",
        "uVar5": "wp_sequence_number",
        "unaff_BP": "saved_frame_bp",
        "uVar8": "route_distance_miles",
        "unaff_SS": "saved_stack_ss",
        "unaff_DS": "saved_data_ds",
        "bVar9": "route_valid_bool",
        "iStack_6e": "turnpoint_heading_deg"
    },
    "main_menu_validate_waypoint_chain_near": {
        "cVar4": "wp_type_indicator",
        "uVar5": "wp_sequence_number",
        "unaff_BP": "saved_frame_bp",
        "uVar8": "route_distance_miles",
        "unaff_SS": "saved_stack_ss",
        "unaff_DS": "saved_data_ds",
        "bVar9": "route_valid_bool",
        "iStack_6e": "turnpoint_heading_deg"
    },
    "main_menu_calc_threat_wavefront_near": {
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
    },
    "main_menu_play_selection_sound": {
        "bVar2": "sfx_volume_level",
        "bVar3": "sfx_priority_id",
        "bVar4": "audio_channel_mask",
        "bVar5": "audio_playback_cmd",
        "bVar6": "sfx_sample_index",
        "uVar7": "dsp_buffer_offset",
        "iVar8": "audio_device_status",
        "unaff_BP": "saved_frame_bp",
        "uVar9": "dsp_buffer_segment"
    },
    "main_menu_play_selection_sound_near": {
        "bVar2": "sfx_volume_level",
        "bVar3": "sfx_priority_id",
        "bVar4": "audio_channel_mask",
        "bVar5": "audio_playback_cmd",
        "bVar6": "sfx_sample_index",
        "uVar7": "dsp_buffer_offset",
        "iVar8": "audio_device_status",
        "uVar9": "dsp_buffer_segment"
    },
    "main_menu_fade_out_transition": {
        "bVar2": "dac_color_step",
        "iVar3": "fade_step_counter",
        "iVar4": "color_component_idx",
        "unaff_BP": "saved_frame_bp",
        "uVar5": "vga_dac_port_val",
        "unaff_SS": "saved_stack_ss",
        "unaff_DS": "saved_data_ds"
    },
    "main_menu_draw_exit_confirmation": {
        "dialog_box_x": "confirm_dlg_x",
        "dialog_box_y": "confirm_dlg_y"
    },
    "main_menu_animate_button_click": {
        "bVar2": "btn_bevel_shading",
        "iVar3": "btn_frame_counter",
        "iVar4": "btn_invert_state",
        "unaff_BP": "saved_frame_bp",
        "unaff_SS": "saved_stack_ss",
        "unaff_DS": "saved_data_ds"
    },
    "main_menu_flash_button_border": {
        "bVar1": "border_flash_color",
        "unaff_BP": "saved_frame_bp",
        "unaff_SS": "saved_stack_ss"
    },
    "main_menu_play_error_beep": {
        "unaff_BP": "saved_frame_bp",
        "unaff_SS": "saved_stack_ss"
    },
    "main_menu_palette_fade_in": {
        "unaff_BP": "saved_frame_bp",
        "unaff_SS": "saved_stack_ss",
        "unaff_DS": "saved_data_ds"
    }
}

# General heuristic renamer for all other variables
def generate_heuristic_name(var_name):
    if var_name.startswith("unaff_"):
        reg = var_name.replace("unaff_", "").lower()
        return f"saved_reg_{reg}"
    if var_name.startswith("in_"):
        reg = var_name.replace("in_", "").lower()
        return f"in_arg_{reg}"
    if var_name.startswith("extraout_"):
        reg = var_name.replace("extraout_", "").lower()
        return f"extra_ret_{reg}"
        
    m = re.match(r'^([a-z]+)Var(\d+)', var_name)
    if m:
        prefix, num = m.groups()
        type_meanings = {
            "i": "calc_int",
            "u": "reg_val",
            "b": "flag_byte",
            "c": "char_code",
            "l": "long_val",
            "pb": "p_byte_buf",
            "pi": "p_int_val",
            "pu": "p_word_val",
            "pc": "p_char_str"
        }
        kind = type_meanings.get(prefix, f"{prefix}_val")
        return f"{kind}_{num}"
        
    m2 = re.match(r'^([a-z]+)Stack_([0-9a-fA-F]+)', var_name)
    if m2:
        prefix, hex_off = m2.groups()
        stack_meanings = {
            "i": "local_int",
            "u": "local_word",
            "b": "local_byte",
            "au": "local_buf",
            "ab": "local_byte_grid",
            "pu": "p_stack_word",
            "pi": "p_stack_int",
            "pb": "p_stack_byte"
        }
        kind = stack_meanings.get(prefix, f"stack_{prefix}")
        return f"{kind}_{hex_off}"
        
    return var_name

# Now process each function
transformed_blocks = []
for m in matches:
    full_block = m.group(1)
    func_name = m.group(2)
    
    # Get specific map if defined
    spec_map = SPECIFIC_VAR_MAPS.get(func_name, {})
    
    # Find all generic variables in this function
    local_vars = set(re.findall(r'\b([a-z]+(?:Var|Stack)[0-9a-fA-F_]+|unaff_[A-Za-z0-9]+|in_[A-Za-z0-9]+|extraout_[A-Za-z0-9]+)\b', full_block))
    
    # Build complete renaming map for this function
    current_map = {}
    for v in local_vars:
        if v in spec_map:
            current_map[v] = spec_map[v]
        else:
            current_map[v] = generate_heuristic_name(v)
            
    # Sort by length descending to prevent partial match collisions
    sorted_vars = sorted(current_map.keys(), key=lambda x: -len(x))
    if sorted_vars:
        regex = re.compile(r'\b(' + '|'.join(re.escape(k) for k in sorted_vars) + r')\b')
        new_block = regex.sub(lambda match: current_map[match.group(1)], full_block)
    else:
        new_block = full_block
        
    transformed_blocks.append(new_block)

final_text = "\n\n// -------------------------------------------------------------\n\n".join(transformed_blocks) + "\n"

# Check header preserved
if not final_text.startswith("// =="):
    header = [
        "// ============================================================================",
        "// Tornado AMP GUI - Subsystem Module: ui_main_menu.c",
        "// Fully Refactored with Semantic Functions, Human Variables, and Detailed Docstrings",
        "// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime",
        "// ============================================================================",
        "",
        '#include "../include/tornado_types.h"',
        '#include "../include/tornado_symbols.h"',
        '#include "../include/tornado_ipc.h"',
        "",
        ""
    ]
    final_text = "\n".join(header) + final_text

with open(MAIN_MENU_PATH, 'w', encoding='utf-8') as f:
    f.write(final_text)

print(f"[*] Complete variable refactoring of {MAIN_MENU_PATH} finished!")
