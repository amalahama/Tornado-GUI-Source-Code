import re
import os

FONTS_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\graphics\fonts.c"

with open(FONTS_PATH, 'r', encoding='utf-8') as f:
    text = f.read()

# Pattern to isolate each function block
func_pattern = re.compile(r'(// Function:\s+([a-zA-Z0-9_]+)\s+at\s+([0-9a-fA-F_]+):([0-9a-fA-F_]+).*?)(?=(?:// Function:)|\Z)', re.S)
matches = list(func_pattern.finditer(text))

print(f"[*] Found {len(matches)} functions in fonts.c")

FUNC_SEMANTICS = {
    "fonts_0008": ("tactical_threat_compare_priority", "Compares threat records by priority/distance for qsort (far frame).", "@param unused_ctx Unused caller context.\n * @param p_threat_record_a Pointer to first threat record.\n * @param unused_seg_a Unused segment of first threat record.\n * @param p_threat_record_b Pointer to second threat record.\n * @param unused_seg_b Unused segment of second threat record.\n * @return -1 (0xffff) if a < b, 1 if a > b, 0 if equal."),
    "fonts_0009": ("tactical_threat_compare_priority_near", "Compares threat records by priority/distance for qsort (near frame).", "@param unused_ctx Unused caller context.\n * @param p_threat_record_a Pointer to first threat record.\n * @param unused_seg_a Unused segment of first threat record.\n * @param p_threat_record_b Pointer to second threat record.\n * @param unused_seg_b Unused segment of second threat record.\n * @return -1 (0xffff) if a < b, 1 if a > b, 0 if equal."),
    "fonts_0068": ("tactical_map_query_nearest_feature", "Queries 64x64 terrain grid sector for nearest vector feature (far frame).", "@param unused_ctx Unused caller context.\n * @param feature_code Requested feature type code.\n * @param sector_row Sector grid row index.\n * @param target_x Target X coordinate.\n * @param p_target_y Pointer to target Y coordinate.\n * @param p_out_feature_coord Output snapped feature coordinate.\n * @return Pointer to nearest feature record in sector."),
    "fonts_0069": ("tactical_map_query_nearest_feature_near", "Queries 64x64 terrain grid sector for nearest vector feature (near frame).", "@param unused_ctx Unused caller context.\n * @param feature_code Requested feature type code.\n * @param sector_row Sector grid row index.\n * @param target_x Target X coordinate.\n * @param p_target_y Pointer to target Y coordinate.\n * @param p_out_feature_coord Output snapped feature coordinate.\n * @return Pointer to nearest feature record in sector."),
    "fonts_01a0": ("tactical_map_snap_to_nearest_target", "Snaps coordinates to nearest active target with threat filter (far frame).", "@param unused_ctx Unused caller context.\n * @param sector_col Sector grid column index.\n * @param sector_row Sector grid row index.\n * @param p_target_x Pointer to X coordinate to snap.\n * @param p_target_y Pointer to Y coordinate to snap.\n * @return Nearest target classification code, or 0xffff if none found."),
    "fonts_01a1": ("tactical_map_snap_to_nearest_target_near", "Snaps coordinates to nearest active target with threat filter (near frame).", "@param unused_ctx Unused caller context.\n * @param sector_col Sector grid column index.\n * @param sector_row Sector grid row index.\n * @param p_target_x Pointer to X coordinate to snap.\n * @param p_target_y Pointer to Y coordinate to snap.\n * @return Nearest target classification code, or 0xffff if none found."),
    "fonts_03b2": ("tactical_map_snap_to_target_unconditional", "Snaps coordinates to nearest target unconditionally without threat filter (far frame).", "@param unused_ctx Unused caller context.\n * @param sector_col Sector grid column index.\n * @param sector_row Sector grid row index.\n * @param p_target_x Pointer to X coordinate to snap.\n * @param p_target_y Pointer to Y coordinate to snap.\n * @return Nearest target classification code, or 0xffff if none found."),
    "fonts_03b3": ("tactical_map_snap_to_target_unconditional_near", "Snaps coordinates to nearest target unconditionally without threat filter (near frame).", "@param unused_ctx Unused caller context.\n * @param sector_col Sector grid column index.\n * @param sector_row Sector grid row index.\n * @param p_target_x Pointer to X coordinate to snap.\n * @param p_target_y Pointer to Y coordinate to snap.\n * @return Nearest target classification code, or 0xffff if none found."),
    "fonts_0505": ("tactical_map_query_feature_by_type", "Queries terrain features matching specific type within threshold (far frame).", "@param unused_ctx Unused caller context.\n * @param match_feature_type Feature code to match.\n * @param sector_col Sector grid column index.\n * @param sector_row Sector grid row index.\n * @param p_target_x Pointer to target X coordinate.\n * @param p_target_y Pointer to target Y coordinate.\n * @return Pointer offset to nearest matching record, or NULL."),
    "fonts_0506": ("tactical_map_query_feature_by_type_near", "Queries terrain features matching specific type within threshold (near frame).", "@param unused_ctx Unused caller context.\n * @param match_feature_type Feature code to match.\n * @param sector_col Sector grid column index.\n * @param sector_row Sector grid row index.\n * @param p_target_x Pointer to target X coordinate.\n * @param p_target_y Pointer to target Y coordinate.\n * @return Pointer offset to nearest matching record, or NULL."),
    "fonts_0663": ("tactical_map_get_sector_feature_stream", "Resolves pointer to sector terrain feature stream in vector buffer (far frame).", "@param unused_ctx Unused caller context.\n * @param sector_col Sector grid column index.\n * @param sector_row Sector grid row index.\n * @return Far pointer to feature stream data in sector."),
    "fonts_0664": ("tactical_map_get_sector_feature_stream_near", "Resolves pointer to sector terrain feature stream in vector buffer (near frame).", "@param unused_ctx Unused caller context.\n * @param sector_col Sector grid column index.\n * @param sector_row Sector grid row index.\n * @return Far pointer to feature stream data in sector."),
    "fonts_073e": ("tactical_map_get_sector_feature_offset", "Returns relative byte offset of feature stream in sector (far frame).", "@param unused_ctx Unused caller context.\n * @param sector_col Sector grid column index.\n * @param sector_row Sector grid row index.\n * @return Byte offset of sector feature stream relative to 0x4800 base."),
    "fonts_073f": ("tactical_map_get_sector_feature_offset_near", "Returns relative byte offset of feature stream in sector (near frame).", "@param unused_ctx Unused caller context.\n * @param sector_col Sector grid column index.\n * @param sector_row Sector grid row index.\n * @return Byte offset of sector feature stream relative to 0x4800 base."),
    "fonts_07ae": ("tactical_map_count_sam_threats", "Counts SAM and AAA threat sites in sector (far frame).", "@param unused_ctx Unused caller context.\n * @param sector_col Sector grid column index.\n * @param sector_row Sector grid row index.\n * @return Cumulative threat score (weighted count of sites)."),
    "fonts_07af": ("tactical_map_count_sam_threats_near", "Counts SAM and AAA threat sites in sector (near frame).", "@param unused_ctx Unused caller context.\n * @param sector_col Sector grid column index.\n * @param sector_row Sector grid row index.\n * @return Cumulative threat score (weighted count of sites)."),
    "fonts_0818": ("tactical_map_count_targets_in_sector", "Counts active tactical targets in sector (far frame).", "@param unused_ctx Unused caller context.\n * @param sector_col Sector grid column index.\n * @param sector_row Sector grid row index.\n * @return Count of tactical targets in sector."),
    "fonts_0819": ("tactical_map_count_targets_in_sector_near", "Counts active tactical targets in sector (near frame).", "@param unused_ctx Unused caller context.\n * @param sector_col Sector grid column index.\n * @param sector_row Sector grid row index.\n * @return Count of tactical targets in sector."),
    "fonts_08a5": ("tactical_map_count_installations_in_sector", "Counts military/industrial installations in sector (far frame).", "@param unused_ctx Unused caller context.\n * @param sector_col Sector grid column index.\n * @param sector_row Sector grid row index.\n * @return Count of military/industrial installations in sector."),
    "fonts_08a6": ("tactical_map_count_installations_in_sector_near", "Counts military/industrial installations in sector (near frame).", "@param unused_ctx Unused caller context.\n * @param sector_col Sector grid column index.\n * @param sector_row Sector grid row index.\n * @return Count of military/industrial installations in sector."),
    "fonts_092e": ("tactical_map_count_recon_targets_in_sector", "Counts reconnaissance targets in sector (far frame).", "@param unused_ctx Unused caller context.\n * @param sector_col Sector grid column index.\n * @param sector_row Sector grid row index.\n * @return Count of reconnaissance targets in sector."),
    "fonts_092f": ("tactical_map_count_recon_targets_in_sector_near", "Counts reconnaissance targets in sector (near frame).", "@param unused_ctx Unused caller context.\n * @param sector_col Sector grid column index.\n * @param sector_row Sector grid row index.\n * @return Count of reconnaissance targets in sector."),
    "text_draw_000c": ("tactical_label_noop", "No-op dummy stub for label layout dispatcher (far frame).", ""),
    "text_draw_000d": ("tactical_label_noop_near", "No-op dummy stub for label layout dispatcher (near frame).", ""),
    "text_draw_0013": ("tactical_label_draw_clipped", "Draws text label on map viewport clipped to window bounds (far frame).", "@param unused_ctx Unused caller context.\n * @param p_label_node Pointer to label node structure.\n * @param clip_left Viewport left clipping bound.\n * @param clip_top Viewport top clipping bound.\n * @param clip_right Viewport right clipping bound.\n * @param clip_bottom Viewport bottom clipping bound."),
    "text_draw_0014": ("tactical_label_draw_clipped_near", "Draws text label on map viewport clipped to window bounds (near frame).", "@param unused_ctx Unused caller context.\n * @param p_label_node Pointer to label node structure.\n * @param clip_left Viewport left clipping bound.\n * @param clip_top Viewport top clipping bound.\n * @param clip_right Viewport right clipping bound.\n * @param clip_bottom Viewport bottom clipping bound."),
    "text_draw_0092": ("tactical_label_render_multiline", "Renders formatted multiline text box on map (far frame).", "@param unused_ctx Unused caller context.\n * @param p_label_node Pointer to label node structure.\n * @param clip_window_id Viewport clipping window identifier."),
    "text_draw_0093": ("tactical_label_render_multiline_near", "Renders formatted multiline text box on map (near frame).", "@param unused_ctx Unused caller context.\n * @param p_label_node Pointer to label node structure.\n * @param clip_window_id Viewport clipping window identifier."),
    "text_draw_0229": ("tactical_label_render_target_banner", "Draws target description banner with header and coordinates (far frame).", "@param unused_ctx Unused caller context.\n * @param p_label_node Pointer to label node structure.\n * @param clip_window_id Viewport clipping window identifier."),
    "text_draw_022a": ("tactical_label_render_target_banner_near", "Draws target description banner with header and coordinates (near frame).", "@param unused_ctx Unused caller context.\n * @param p_label_node Pointer to label node structure.\n * @param clip_window_id Viewport clipping window identifier."),
    "text_draw_0434": ("tactical_label_measure_layout", "Formats string into label layout buffer and computes bounding extents (far frame).", "@param unused_ctx Unused caller context.\n * @param p_label_node Pointer to label node structure."),
    "text_draw_0435": ("tactical_label_measure_layout_near", "Formats string into label layout buffer and computes bounding extents (near frame).", "@param unused_ctx Unused caller context.\n * @param p_label_node Pointer to label node structure."),
    "text_draw_05e6": ("tactical_label_alloc_and_assign", "Allocates label text buffer, copies string, and binds into node (far frame).", "@param unused_ctx Unused caller context.\n * @param p_label_node Pointer to label node structure."),
    "text_draw_05e7": ("tactical_label_alloc_and_assign_near", "Allocates label text buffer, copies string, and binds into node (near frame).", "@param unused_ctx Unused caller context.\n * @param p_label_node Pointer to label node structure."),
    "text_draw_07b0": ("tactical_label_list_insert_tail", "Allocates 26-byte label node and inserts it into doubly-linked list tail (far frame).", "@return Pointer to newly allocated label node, or NULL on failure."),
    "text_draw_07b1": ("tactical_label_list_insert_tail_near", "Allocates 26-byte label node and inserts it into doubly-linked list tail (near frame).", "@return Pointer to newly allocated label node, or NULL on failure."),
    "text_draw_082d": ("tactical_label_list_move_to_tail", "Unlinks label node from current position and moves to list tail (far frame).", "@param unused_ctx Unused caller context.\n * @param p_label_node Pointer to label node structure."),
    "text_draw_082e": ("tactical_label_list_move_to_tail_near", "Unlinks label node from current position and moves to list tail (near frame).", "@param unused_ctx Unused caller context.\n * @param p_label_node Pointer to label node structure."),
    "text_draw_08e2": ("tactical_label_list_remove_and_free", "Unlinks label node, frees all child lines, and frees node memory (far frame).", "@param unused_ctx Unused caller context.\n * @param p_label_node Pointer to label node structure."),
    "text_draw_08e3": ("tactical_label_list_remove_and_free_near", "Unlinks label node, frees all child lines, and frees node memory (near frame).", "@param unused_ctx Unused caller context.\n * @param p_label_node Pointer to label node structure."),
    "text_draw_0a0c": ("tactical_label_free_associated_text", "Releases label text buffers associated with node if present (far frame).", "@param unused_ctx Unused caller context.\n * @param p_label_node Pointer to label node structure."),
    "text_draw_0a0d": ("tactical_label_free_associated_text_near", "Releases label text buffers associated with node if present (near frame).", "@param unused_ctx Unused caller context.\n * @param p_label_node Pointer to label node structure."),
    "text_draw_0a4c": ("tactical_label_destroy_all_child_lines", "Recursively frees all child formatted line allocations for a label node (far frame).", "@param unused_ctx Unused caller context.\n * @param p_label_node Pointer to label node structure."),
    "text_draw_0a4d": ("tactical_label_destroy_all_child_lines_near", "Recursively frees all child formatted line allocations for a label node (near frame).", "@param unused_ctx Unused caller context.\n * @param p_label_node Pointer to label node structure."),
    "text_draw_0b9b": ("vga_read_planar_scanline_block", "Reads 4-plane 64-byte block from VGA Mode 12h VRAM into buffer (far frame).", "@param unused_ctx Unused caller context.\n * @param vram_offset Offset in VGA Mode 12h video memory (0xA000:vram_offset).\n * @param p_dest_buffer Destination buffer receiving preserved planar data."),
    "text_draw_0b9c": ("vga_read_planar_scanline_block_near", "Reads 4-plane 64-byte block from VGA Mode 12h VRAM into buffer (near frame).", "@param unused_ctx Unused caller context.\n * @param vram_offset Offset in VGA Mode 12h video memory (0xA000:vram_offset).\n * @param p_dest_buffer Destination buffer receiving preserved planar data."),
    "text_draw_0c15": ("tactical_font_cache_glyph_line", "Caches glyph scanline bitmask data into dynamic font cache table (far frame).", "@param unused_ctx Unused caller context.\n * @param p_glyph_node Pointer to font glyph cache node.\n * @param char_code Character ASCII code.\n * @param glyph_width Width of glyph in pixels.\n * @param glyph_height Height of glyph in pixels.\n * @param font_style Font rendering style flags."),
    "text_draw_0c16": ("tactical_font_cache_glyph_line_near", "Caches glyph scanline bitmask data into dynamic font cache table (near frame).", "@param unused_ctx Unused caller context.\n * @param p_glyph_node Pointer to font glyph cache node.\n * @param char_code Character ASCII code.\n * @param glyph_width Width of glyph in pixels.\n * @param glyph_height Height of glyph in pixels.\n * @param font_style Font rendering style flags."),
    "text_draw_0de5": ("tactical_font_cache_glyph_block", "Caches 5-byte font character block into font cache (far frame).", "@param unused_ctx Unused caller context.\n * @param p_glyph_node Pointer to font glyph cache node.\n * @param char_code Character ASCII code.\n * @param glyph_width Width of glyph in pixels.\n * @param glyph_height Height of glyph in pixels.\n * @param font_style Font rendering style flags."),
    "text_draw_0de6": ("tactical_font_cache_glyph_block_near", "Caches 5-byte font character block into font cache (near frame).", "@param unused_ctx Unused caller context.\n * @param p_glyph_node Pointer to font glyph cache node.\n * @param char_code Character ASCII code.\n * @param glyph_width Width of glyph in pixels.\n * @param glyph_height Height of glyph in pixels.\n * @param font_style Font rendering style flags."),
    "text_draw_0fed": ("tactical_font_cache_purge_all", "Purges all cached glyph lines from memory (far frame).", ""),
    "text_draw_0fee": ("tactical_font_cache_purge_all_near", "Purges all cached glyph lines from memory (near frame).", ""),
    "text_draw_1000": ("tactical_font_cache_purge_step", "Performs incremental font cache purge step for up to 128 scanlines (far frame).", "@param unused_ctx Unused caller context."),
    "text_draw_1001": ("tactical_font_cache_purge_step_near", "Performs incremental font cache purge step for up to 128 scanlines (near frame).", "@param unused_ctx Unused caller context."),
    "text_draw_1179": ("tactical_font_cache_free_block", "Frees cached scanline blocks for a specific font node (far frame).", "@param unused_ctx Unused caller context.\n * @param p_font_node Pointer to font cache node."),
    "text_draw_117a": ("tactical_font_cache_free_block_near", "Frees cached scanline blocks for a specific font node (near frame).", "@param unused_ctx Unused caller context.\n * @param p_font_node Pointer to font cache node."),
    "text_draw_1224": ("tactical_label_render_full_overlay", "Top-level dispatcher rendering all active map labels across screen (far frame).", "@param unused_ctx Unused caller context.\n * @param render_flags Full-screen label rendering control flags."),
    "text_draw_1225": ("tactical_label_render_full_overlay_near", "Top-level dispatcher rendering all active map labels across screen (near frame).", "@param unused_ctx Unused caller context.\n * @param render_flags Full-screen label rendering control flags.")
}

# Variable maps per function
VAR_MAPS = {
    "fonts_0008": {
        "param_1": "unused_ctx", "param_2": "p_threat_record_a", "param_3": "unused_seg_a",
        "param_4": "p_threat_record_b", "param_5": "unused_seg_b"
    },
    "fonts_0009": {
        "param_1": "unused_ctx", "param_2": "p_threat_record_a", "param_3": "unused_seg_a",
        "param_4": "p_threat_record_b", "param_5": "unused_seg_b"
    },
    "fonts_0068": {
        "param_1": "unused_ctx", "param_2": "feature_code", "param_3": "sector_row",
        "param_4": "target_x", "param_5": "p_target_y", "param_6": "p_out_feature_coord",
        "bVar1": "curr_feature_code", "uVar2": "sector_stream_count", "iVar3": "terrain_seg",
        "uVar4": "dx_sq", "uVar5": "dy_sq", "pbVar6": "p_feature_record", "iVar7": "dist_carry",
        "pbVar8": "p_stream_cursor", "unaff_DS": "caller_ds", "uStack_20": "p_feature_stream",
        "uStack_18": "p_stream_entry", "iStack_e": "target_y_center", "iStack_c": "stream_entry_counter",
        "uStack_6": "sector_x", "uStack_4": "sector_y"
    },
    "fonts_0069": {
        "param_1": "unused_ctx", "param_2": "feature_code", "param_3": "sector_row",
        "param_4": "target_x", "param_5": "p_target_y", "param_6": "p_out_feature_coord",
        "bVar1": "curr_feature_code", "uVar2": "sector_stream_count", "iVar3": "terrain_seg",
        "uVar4": "dx_sq", "uVar5": "dy_sq", "pbVar6": "p_feature_record", "iVar7": "dist_carry",
        "pbVar8": "p_stream_cursor", "unaff_DS": "caller_ds", "uStack_20": "p_feature_stream",
        "uStack_18": "p_stream_entry", "iStack_e": "target_y_center", "iStack_c": "stream_entry_counter",
        "uStack_6": "sector_x", "uStack_4": "sector_y"
    },
    "fonts_01a0": {
        "param_1": "unused_ctx", "param_2": "sector_col", "param_3": "sector_row",
        "param_4": "p_target_x", "param_5": "p_target_y",
        "uVar1": "feature_type", "iVar2": "delta_val", "uVar3": "dx_sq", "uVar4": "dy_sq",
        "pbVar5": "p_feature_record", "unaff_DS": "caller_ds", "uStack_24": "p_feature_stream",
        "uStack_1c": "nearest_dist_sq", "iStack_1a": "nearest_dist_carry",
        "iStack_18": "stream_entry_counter", "uStack_16": "nearest_feature_type",
        "iStack_12": "target_sector_x", "iStack_10": "target_sector_y"
    },
    "fonts_01a1": {
        "param_1": "unused_ctx", "param_2": "sector_col", "param_3": "sector_row",
        "param_4": "p_target_x", "param_5": "p_target_y",
        "uVar1": "feature_type", "iVar2": "delta_val", "uVar3": "dx_sq", "uVar4": "dy_sq",
        "pbVar5": "p_feature_record", "unaff_DS": "caller_ds", "uStack_24": "p_feature_stream",
        "uStack_1c": "nearest_dist_sq", "iStack_1a": "nearest_dist_carry",
        "iStack_18": "stream_entry_counter", "uStack_16": "nearest_feature_type",
        "iStack_12": "target_sector_x", "iStack_10": "target_sector_y"
    },
    "fonts_03b2": {
        "param_1": "unused_ctx", "param_2": "sector_col", "param_3": "sector_row",
        "param_4": "p_target_x", "param_5": "p_target_y",
        "bVar1": "feature_code", "iVar2": "delta_val", "uVar3": "dx_sq", "uVar4": "dy_sq",
        "pbVar5": "p_feature_record", "uVar6": "stream_seg", "unaff_DS": "caller_ds",
        "uStack_20": "p_feature_stream", "uStack_18": "nearest_dist_sq", "iStack_16": "nearest_dist_carry",
        "iStack_14": "stream_entry_counter", "uStack_12": "nearest_feature_type",
        "iStack_e": "target_sector_x", "iStack_c": "target_sector_y"
    },
    "fonts_03b3": {
        "param_1": "unused_ctx", "param_2": "sector_col", "param_3": "sector_row",
        "param_4": "p_target_x", "param_5": "p_target_y",
        "bVar1": "feature_code", "iVar2": "delta_val", "uVar3": "dx_sq", "uVar4": "dy_sq",
        "pbVar5": "p_feature_record", "uVar6": "stream_seg", "unaff_DS": "caller_ds",
        "uStack_20": "p_feature_stream", "uStack_18": "nearest_dist_sq", "iStack_16": "nearest_dist_carry",
        "iStack_14": "stream_entry_counter", "uStack_12": "nearest_feature_type",
        "iStack_e": "target_sector_x", "iStack_c": "target_sector_y"
    },
    "fonts_0505": {
        "param_1": "unused_ctx", "param_2": "match_feature_type", "param_3": "sector_col",
        "param_4": "sector_row", "param_5": "p_target_x", "param_6": "p_target_y",
        "iVar1": "delta_val", "uVar2": "dx_sq", "uVar3": "dy_sq", "pbVar4": "p_feature_record",
        "uVar5": "stream_seg", "unaff_DS": "caller_ds", "uStack_20": "p_feature_stream",
        "uStack_18": "nearest_dist_sq", "iStack_16": "nearest_dist_carry", "pbStack_14": "p_nearest_record_offset",
        "iStack_12": "stream_entry_counter", "iStack_e": "target_sector_x", "iStack_c": "target_sector_y"
    },
    "fonts_0506": {
        "param_1": "unused_ctx", "param_2": "match_feature_type", "param_3": "sector_col",
        "param_4": "sector_row", "param_5": "p_target_x", "param_6": "p_target_y",
        "iVar1": "delta_val", "uVar2": "dx_sq", "uVar3": "dy_sq", "pbVar4": "p_feature_record",
        "uVar5": "stream_seg", "unaff_DS": "caller_ds", "uStack_20": "p_feature_stream",
        "uStack_18": "nearest_dist_sq", "iStack_16": "nearest_dist_carry", "pbStack_14": "p_nearest_record_offset",
        "iStack_12": "stream_entry_counter", "iStack_e": "target_sector_x", "iStack_c": "target_sector_y"
    },
    "fonts_0663": {
        "param_1": "unused_ctx", "param_2": "sector_col", "param_3": "sector_row",
        "pcVar1": "dispatch_fn", "cVar2": "dispatch_status", "unaff_BP": "caller_bp",
        "ppuVar3": "p_stack_anchor_ptr", "unaff_SS": "caller_ss", "unaff_DS": "caller_ds",
        "uStack_6e": "p_stream_data", "auStack_6a": "scratch_buf", "uStack_6": "stream_idx",
        "iStack_4": "stream_entry_counter", "puStack_2": "p_stack_anchor"
    },
    "fonts_0664": {
        "param_1": "unused_ctx", "param_2": "sector_col", "param_3": "sector_row",
        "pcVar1": "dispatch_fn", "cVar2": "dispatch_status", "unaff_BP": "caller_bp",
        "puVar3": "p_stack_anchor", "unaff_SS": "caller_ss", "unaff_DS": "caller_ds",
        "uStack_6e": "p_stream_data", "auStack_6a": "scratch_buf", "uStack_6": "stream_idx",
        "iStack_4": "stream_entry_counter"
    },
    "fonts_073e": {
        "param_1": "unused_ctx", "param_2": "sector_col", "param_3": "sector_row",
        "uVar1": "stream_index", "unaff_DS": "caller_ds"
    },
    "fonts_073f": {
        "param_1": "unused_ctx", "param_2": "sector_col", "param_3": "sector_row",
        "uVar1": "stream_index", "unaff_DS": "caller_ds"
    },
    "fonts_07ae": {
        "param_1": "unused_ctx", "param_2": "sector_col", "param_3": "sector_row",
        "cVar1": "feature_code", "unaff_DS": "caller_ds", "iStack_8": "threat_score", "pcStack_6": "p_feature_stream"
    },
    "fonts_07af": {
        "param_1": "unused_ctx", "param_2": "sector_col", "param_3": "sector_row",
        "cVar1": "feature_code", "unaff_DS": "caller_ds", "iStack_8": "threat_score", "pcStack_6": "p_feature_stream"
    },
    "fonts_0818": {
        "param_1": "unused_ctx", "param_2": "sector_col", "param_3": "sector_row",
        "cVar1": "feature_code", "unaff_DS": "caller_ds", "iStack_8": "target_count", "pcStack_6": "p_feature_stream"
    },
    "fonts_0819": {
        "param_1": "unused_ctx", "param_2": "sector_col", "param_3": "sector_row",
        "cVar1": "feature_code", "unaff_DS": "caller_ds", "iStack_8": "target_count", "pcStack_6": "p_feature_stream"
    },
    "fonts_08a5": {
        "param_1": "unused_ctx", "param_2": "sector_col", "param_3": "sector_row",
        "cVar1": "feature_code", "unaff_DS": "caller_ds", "iStack_8": "installation_count", "pcStack_6": "p_feature_stream"
    },
    "fonts_08a6": {
        "param_1": "unused_ctx", "param_2": "sector_col", "param_3": "sector_row",
        "cVar1": "feature_code", "unaff_DS": "caller_ds", "iStack_8": "installation_count", "pcStack_6": "p_feature_stream"
    },
    "fonts_092e": {
        "param_1": "unused_ctx", "param_2": "sector_col", "param_3": "sector_row",
        "cVar1": "feature_code", "unaff_DS": "caller_ds", "iStack_8": "recon_count", "pcStack_6": "p_feature_stream"
    },
    "fonts_092f": {
        "param_1": "unused_ctx", "param_2": "sector_col", "param_3": "sector_row",
        "cVar1": "feature_code", "unaff_DS": "caller_ds", "iStack_8": "recon_count", "pcStack_6": "p_feature_stream"
    },
    "text_draw_000c": {},
    "text_draw_000d": {},
    "text_draw_0013": {
        "param_1": "unused_ctx", "param_2": "p_label_node", "param_3": "clip_left",
        "param_4": "clip_top", "param_5": "clip_right", "param_6": "clip_bottom",
        "iVar1": "p_node_off", "uVar2": "p_node_seg", "uStack_8": "clipped_top", "uStack_4": "clipped_bottom"
    },
    "text_draw_0014": {
        "param_1": "unused_ctx", "param_2": "p_label_node", "param_3": "clip_left",
        "param_4": "clip_top", "param_5": "clip_right", "param_6": "clip_bottom",
        "iVar1": "p_node_off", "uVar2": "p_node_seg", "uStack_8": "clipped_top", "uStack_4": "clipped_bottom"
    },
    "text_draw_0092": {
        "param_1": "unused_ctx", "param_2": "p_label_node", "param_3": "clip_window_id",
        "auStack_6e": "saved_regs_buf", "cVar3": "dispatch_status", "iVar1": "p_line_off",
        "iVar4": "p_line_seg", "lVar9": "alloc_res", "pcVar2": "dispatch_fn", "piVar5": "p_line_desc",
        "puStack_c": "p_temp_stack_buf", "puVar6": "p_stack_anchor", "uStack_10": "call_param_hi",
        "uStack_e": "call_param_lo", "uVar7": "line_seg", "uVar8": "dispatch_seg", "unaff_SS": "caller_ss"
    },
    "text_draw_0093": {
        "param_1": "unused_ctx", "param_2": "p_label_node", "param_3": "clip_window_id",
        "auStack_6e": "saved_regs_buf", "cVar3": "dispatch_status", "iVar1": "p_line_off",
        "iVar4": "p_line_seg", "lVar9": "alloc_res", "pcVar2": "dispatch_fn", "piVar5": "p_line_desc",
        "puStack_c": "p_temp_stack_buf", "puVar6": "p_stack_anchor", "uStack_10": "call_param_hi",
        "uStack_e": "call_param_lo", "uVar7": "line_seg", "uVar8": "dispatch_seg", "unaff_SS": "caller_ss"
    },
    "text_draw_0229": {
        "param_1": "unused_ctx", "param_2": "p_label_node", "param_3": "clip_window_id",
        "auStack_6e": "saved_regs_buf", "cVar3": "dispatch_status", "iVar1": "p_target_text_off",
        "iVar4": "p_target_text_seg", "lVar9": "alloc_res", "pcVar2": "dispatch_fn", "piVar5": "p_line_desc",
        "puStack_c": "p_temp_stack_buf", "puVar6": "p_stack_anchor", "uStack_10": "call_param_hi",
        "uStack_e": "call_param_lo", "uVar7": "line_seg", "uVar8": "dispatch_seg", "unaff_SS": "caller_ss"
    },
    "text_draw_022a": {
        "param_1": "unused_ctx", "param_2": "p_label_node", "param_3": "clip_window_id",
        "auStack_6e": "saved_regs_buf", "cVar3": "dispatch_status", "iVar1": "p_target_text_off",
        "iVar4": "p_target_text_seg", "lVar9": "alloc_res", "pcVar2": "dispatch_fn", "piVar5": "p_line_desc",
        "puStack_c": "p_temp_stack_buf", "puVar6": "p_stack_anchor", "uStack_10": "call_param_hi",
        "uStack_e": "call_param_lo", "uVar7": "line_seg", "uVar8": "dispatch_seg", "unaff_SS": "caller_ss"
    },
    "text_draw_0434": {
        "param_1": "unused_ctx", "param_2": "p_label_node",
        "cVar5": "dispatch_status", "iVar6": "layout_height", "iVar8": "p_node_off", "lVar15": "alloc_res",
        "pcVar1": "p_stack_str", "pcVar11": "p_text_char", "pcVar12": "p_text_cursor", "pcVar2": "p_text_start",
        "pcVar3": "dispatch_fn", "puVar10": "p_stack_frame", "puVar4": "p_layout_word", "puVar9": "p_node_ptr",
        "uVar13": "p_node_seg", "uVar14": "layout_seg", "uVar16": "p_desc_field", "uVar7": "char_width",
        "unaff_DI": "caller_di", "unaff_SS": "caller_ss"
    },
    "text_draw_0435": {
        "param_1": "unused_ctx", "param_2": "p_label_node",
        "cVar5": "dispatch_status", "iVar6": "layout_height", "iVar8": "p_node_off", "lVar15": "alloc_res",
        "pcVar1": "p_stack_str", "pcVar11": "p_text_char", "pcVar12": "p_text_cursor", "pcVar2": "p_text_start",
        "pcVar3": "dispatch_fn", "puVar10": "p_stack_frame", "puVar4": "p_layout_word", "puVar9": "p_node_ptr",
        "uVar13": "p_node_seg", "uVar14": "layout_seg", "uVar16": "p_desc_field", "uVar7": "char_width",
        "unaff_DI": "caller_di", "unaff_SS": "caller_ss"
    },
    "text_draw_05e6": {
        "param_1": "unused_ctx", "param_2": "p_label_node",
        "cVar5": "dispatch_status", "iVar6": "line_idx", "iVar8": "p_node_off", "lVar16": "alloc_res",
        "pcVar1": "p_stack_str", "pcVar12": "p_text_char", "pcVar13": "p_text_cursor", "pcVar2": "p_text_start",
        "pcVar3": "dispatch_fn", "piVar9": "p_node_field", "puVar10": "p_stack_frame", "puVar11": "p_line_entry",
        "puVar4": "p_layout_word", "uVar14": "p_node_seg", "uVar15": "layout_seg", "uVar17": "p_desc_field",
        "uVar7": "char_width", "unaff_DI": "caller_di", "unaff_SS": "caller_ss"
    },
    "text_draw_05e7": {
        "param_1": "unused_ctx", "param_2": "p_label_node",
        "cVar5": "dispatch_status", "iVar6": "line_idx", "iVar8": "p_node_off", "lVar16": "alloc_res",
        "pcVar1": "p_stack_str", "pcVar12": "p_text_char", "pcVar13": "p_text_cursor", "pcVar2": "p_text_start",
        "pcVar3": "dispatch_fn", "piVar9": "p_node_field", "puVar10": "p_stack_frame", "puVar11": "p_line_entry",
        "puVar4": "p_layout_word", "uVar14": "p_node_seg", "uVar15": "layout_seg", "uVar17": "p_desc_field",
        "uVar7": "char_width", "unaff_DI": "caller_di", "unaff_SS": "caller_ss"
    },
    "text_draw_07b0": {
        "iVar1": "p_new_node_off", "iVar3": "p_tail_off", "uVar2": "p_new_node_seg",
        "uVar4": "p_tail_seg", "uVar5": "alloc_ptr_hi", "unaff_DS": "caller_ds"
    },
    "text_draw_07b1": {
        "iVar1": "p_new_node_off", "iVar3": "p_tail_off", "uVar2": "p_new_node_seg",
        "uVar4": "p_tail_seg", "uVar5": "alloc_ptr_hi", "unaff_DS": "caller_ds"
    },
    "text_draw_082d": {
        "param_1": "unused_ctx", "param_2": "p_label_node",
        "iVar2": "p_node_off", "iVar3": "p_tail_off", "uVar1": "p_prev_off",
        "uVar4": "p_node_seg", "uVar5": "p_next_seg", "uVar6": "p_tail_seg", "unaff_DS": "caller_ds"
    },
    "text_draw_082e": {
        "param_1": "unused_ctx", "param_2": "p_label_node",
        "iVar2": "p_node_off", "iVar3": "p_tail_off", "uVar1": "p_prev_off",
        "uVar4": "p_node_seg", "uVar5": "p_next_seg", "uVar6": "p_tail_seg", "unaff_DS": "caller_ds"
    },
    "text_draw_08e2": {
        "param_1": "unused_ctx", "param_2": "p_label_node",
        "iVar1": "p_line_child_off", "iVar2": "p_line_child_seg", "iVar4": "p_node_off",
        "iVar7": "p_child_entry", "piVar6": "p_node_ptr", "puVar5": "p_child_ptr",
        "uVar10": "p_node_seg", "uVar3": "p_prev_off", "uVar8": "p_next_seg", "uVar9": "p_prev_seg",
        "unaff_DS": "caller_ds"
    },
    "text_draw_08e3": {
        "param_1": "unused_ctx", "param_2": "p_label_node",
        "iVar1": "p_line_child_off", "iVar2": "p_line_child_seg", "iVar4": "p_node_off",
        "iVar7": "p_child_entry", "piVar6": "p_node_ptr", "puVar5": "p_child_ptr",
        "uVar10": "p_node_seg", "uVar3": "p_prev_off", "uVar8": "p_next_seg", "uVar9": "p_prev_seg",
        "unaff_DS": "caller_ds"
    },
    "text_draw_0a0c": {
        "param_1": "unused_ctx", "param_2": "p_label_node",
        "iVar1": "p_text_off", "iVar2": "p_text_seg", "uVar3": "p_node_seg"
    },
    "text_draw_0a0d": {
        "param_1": "unused_ctx", "param_2": "p_label_node",
        "iVar1": "p_text_off", "iVar2": "p_text_seg", "uVar3": "p_node_seg"
    },
    "text_draw_0a4c": {
        "param_1": "unused_ctx", "param_2": "p_label_node",
        "iStack_20": "p_child_line_off", "iVar1": "p_line_off", "iVar2": "p_line_seg",
        "iVar3": "line_counter", "iVar4": "p_child_off", "iVar6": "p_child_seg",
        "piVar8": "p_child_desc", "puVar7": "p_line_desc", "uVar10": "p_node_seg",
        "uVar11": "line_alloc_seg", "uVar5": "alloc_res_hi", "uVar9": "child_alloc_seg",
        "unaff_DS": "caller_ds"
    },
    "text_draw_0a4d": {
        "param_1": "unused_ctx", "param_2": "p_label_node",
        "iStack_20": "p_child_line_off", "iVar1": "p_line_off", "iVar2": "p_line_seg",
        "iVar3": "line_counter", "iVar4": "p_child_off", "iVar6": "p_child_seg",
        "piVar8": "p_child_desc", "puVar7": "p_line_desc", "uVar10": "p_node_seg",
        "uVar11": "line_alloc_seg", "uVar5": "alloc_res_hi", "uVar9": "child_alloc_seg",
        "unaff_DS": "caller_ds"
    },
    "text_draw_0b9b": {
        "param_1": "unused_ctx", "param_2": "vram_offset", "param_3": "p_dest_buffer",
        "iStack_4": "plane_idx", "iVar6": "dest_buf_off", "puVar1": "p_dest_curr",
        "puVar2": "p_vram_src", "uStack_c": "read_plane_mask", "uVar3": "words_to_read",
        "uVar4": "vram_seg", "uVar5": "dest_buf_seg"
    },
    "text_draw_0b9c": {
        "param_1": "unused_ctx", "param_2": "vram_offset", "param_3": "p_dest_buffer",
        "iStack_4": "plane_idx", "iVar6": "dest_buf_off", "puVar1": "p_dest_curr",
        "puVar2": "p_vram_src", "uStack_c": "read_plane_mask", "uVar3": "words_to_read",
        "uVar4": "vram_seg", "uVar5": "dest_buf_seg"
    },
    "text_draw_0c15": {
        "param_1": "unused_ctx", "param_2": "p_glyph_node", "param_3": "char_code",
        "param_4": "glyph_width", "param_5": "glyph_height", "param_6": "font_style",
        "cVar3": "dispatch_status", "iStack_1a6": "cache_entry_idx", "iVar4": "p_cache_node_off",
        "lVar12": "alloc_res", "pcVar1": "p_stack_str", "pcVar2": "dispatch_fn", "piVar5": "p_glyph_ptr",
        "piVar6": "p_cache_field", "piVar7": "p_entry_desc", "uVar10": "cache_seg", "uVar11": "glyph_seg",
        "uVar8": "alloc_seg", "uVar9": "node_seg", "unaff_BP": "caller_bp", "unaff_DI": "caller_di",
        "unaff_SS": "caller_ss"
    },
    "text_draw_0c16": {
        "param_1": "unused_ctx", "param_2": "p_glyph_node", "param_3": "char_code",
        "param_4": "glyph_width", "param_5": "glyph_height", "param_6": "font_style",
        "cVar3": "dispatch_status", "iStack_1a6": "cache_entry_idx", "iVar4": "p_cache_node_off",
        "lVar12": "alloc_res", "pcVar1": "p_stack_str", "pcVar2": "dispatch_fn", "piVar5": "p_glyph_ptr",
        "piVar6": "p_cache_field", "piVar7": "p_entry_desc", "uVar10": "cache_seg", "uVar11": "glyph_seg",
        "uVar8": "alloc_seg", "uVar9": "node_seg", "unaff_BP": "caller_bp", "unaff_DI": "caller_di",
        "unaff_SS": "caller_ss"
    },
    "text_draw_0de5": {
        "param_1": "unused_ctx", "param_2": "p_glyph_node", "param_3": "char_code",
        "param_4": "glyph_width", "param_5": "glyph_height", "param_6": "font_style",
        "iStack_7e": "scanline_block_idx", "iStack_80": "block_size", "iVar1": "p_cache_off",
        "iVar2": "p_cache_seg", "iVar3": "block_counter", "lVar13": "alloc_res", "pbVar6": "p_block_byte",
        "piVar4": "p_entry_off", "piVar5": "p_entry_seg", "piVar7": "p_cache_desc", "puVar8": "p_block_ptr",
        "uVar10": "cache_seg", "uVar11": "alloc_seg", "uVar12": "block_seg", "uVar9": "node_seg"
    },
    "text_draw_0de6": {
        "param_1": "unused_ctx", "param_2": "p_glyph_node", "param_3": "char_code",
        "param_4": "glyph_width", "param_5": "glyph_height", "param_6": "font_style",
        "iStack_7e": "scanline_block_idx", "iStack_80": "block_size", "iVar1": "p_cache_off",
        "iVar2": "p_cache_seg", "iVar3": "block_counter", "lVar13": "alloc_res", "pbVar6": "p_block_byte",
        "piVar4": "p_entry_off", "piVar5": "p_entry_seg", "piVar7": "p_cache_desc", "puVar8": "p_block_ptr",
        "uVar10": "cache_seg", "uVar11": "alloc_seg", "uVar12": "block_seg", "uVar9": "node_seg"
    },
    "text_draw_0fed": {
        "iVar1": "purge_counter", "iVar2": "cache_head_off", "unaff_BP": "caller_bp"
    },
    "text_draw_0fee": {
        "iVar1": "purge_counter"
    },
    "text_draw_1000": {
        "param_1": "unused_ctx",
        "iStack_1a": "p_next_node_seg", "iStack_1c": "p_next_node_off", "iStack_1e": "purge_step_counter",
        "iVar1": "p_node_off", "iVar2": "p_node_seg", "iVar6": "p_child_off", "piVar4": "p_child_desc",
        "puVar5": "p_node_ptr", "uVar3": "p_prev_off", "uVar7": "p_next_seg", "uVar8": "p_prev_seg",
        "uVar9": "child_seg", "unaff_DS": "caller_ds"
    },
    "text_draw_1001": {
        "param_1": "unused_ctx",
        "iStack_1a": "p_next_node_seg", "iStack_1c": "p_next_node_off", "iStack_1e": "purge_step_counter",
        "iVar1": "p_node_off", "iVar2": "p_node_seg", "iVar6": "p_child_off", "piVar4": "p_child_desc",
        "puVar5": "p_node_ptr", "uVar3": "p_prev_off", "uVar7": "p_next_seg", "uVar8": "p_prev_seg",
        "uVar9": "child_seg", "unaff_DS": "caller_ds"
    },
    "text_draw_1179": {
        "param_1": "unused_ctx", "param_2": "p_font_node",
        "iVar1": "p_block_off", "iVar2": "p_block_seg", "iVar4": "p_node_off", "iVar7": "p_child_entry",
        "piVar6": "p_node_ptr", "puVar5": "p_child_ptr", "uVar10": "p_node_seg", "uVar3": "p_prev_off",
        "uVar8": "p_next_seg", "uVar9": "p_prev_seg"
    },
    "text_draw_117a": {
        "param_1": "unused_ctx", "param_2": "p_font_node",
        "iVar1": "p_block_off", "iVar2": "p_block_seg", "iVar4": "p_node_off", "iVar7": "p_child_entry",
        "piVar6": "p_node_ptr", "puVar5": "p_child_ptr", "uVar10": "p_node_seg", "uVar3": "p_prev_off",
        "uVar8": "p_next_seg", "uVar9": "p_prev_seg"
    },
    "text_draw_1224": {
        "param_1": "unused_ctx", "param_2": "render_flags",
        "auStack_41a": "scanline_buf", "cVar2": "dispatch_status", "iStack_8": "p_label_node_off",
        "iStack_a": "p_label_node_seg", "iVar4": "p_curr_node_off", "lVar7": "alloc_res",
        "pcVar1": "dispatch_fn", "puStack_4": "p_temp_stack_buf", "puVar3": "p_stack_anchor",
        "uStack_10": "clip_bottom", "uStack_6": "clip_right", "uStack_c": "clip_top",
        "uStack_e": "clip_left", "uVar5": "node_seg", "uVar6": "p_curr_node_seg",
        "unaff_DI": "caller_di", "unaff_SS": "caller_ss"
    },
    "text_draw_1225": {
        "param_1": "unused_ctx", "param_2": "render_flags",
        "auStack_41a": "scanline_buf", "cVar2": "dispatch_status", "iStack_8": "p_label_node_off",
        "iStack_a": "p_label_node_seg", "iVar4": "p_curr_node_off", "lVar7": "alloc_res",
        "pcVar1": "dispatch_fn", "puStack_4": "p_temp_stack_buf", "puVar3": "p_stack_anchor",
        "uStack_10": "clip_bottom", "uStack_6": "clip_right", "uStack_c": "clip_top",
        "uStack_e": "clip_left", "uVar5": "node_seg", "uVar6": "p_curr_node_seg",
        "unaff_DI": "caller_di", "unaff_SS": "caller_ss"
    }
}

# New file content generator
header = '''// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: fonts.c
// Module Role: Tactical Threat & Map Object Spatial Search, Tactical Map Text/
//              Label Layout, Glyphs & Dynamic Font Cache Manager
// Segments: 21c2, 225a
// Total Functions: 58
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"
'''

new_blocks = [header]

current_segment = None

for m in matches:
    full_block = m.group(1)
    fn_name = m.group(2)
    seg = m.group(3)
    off = m.group(4)
    
    if seg != current_segment:
        current_segment = seg
        if seg == "21c2":
            new_blocks.append('''
// ----------------------------------------------------------------------------
// Segment 21c2 Functions: Tactical Threat & Map Object Spatial Search Subsystem
// ----------------------------------------------------------------------------
''')
        else:
            new_blocks.append('''
// ----------------------------------------------------------------------------
// Segment 225a Functions: Tactical Map Text/Label Layout, Glyphs & Font Cache
// ----------------------------------------------------------------------------
''')
            
    sem_name, brief, param_doc = FUNC_SEMANTICS[fn_name]
    
    # Strip any WARNING comments from the original code
    clean_code = re.sub(r'/\* WARNING:.*?\*/\s*', '', full_block, flags=re.S)
    
    # Extract function declaration & body
    # Find start of signature
    func_decl_m = re.search(r'([a-zA-Z0-9_\*]+)\s+' + fn_name + r'\s*\((.*?)\)', clean_code, re.S)
    if not func_decl_m:
        raise ValueError(f"Could not find signature for {fn_name}")
    
    ret_type = func_decl_m.group(1)
    raw_params = func_decl_m.group(2)
    
    # Body starts from the '{' after signature
    body_start = clean_code.find('{', func_decl_m.end())
    body = clean_code[body_start:]
    
    # Build Doxygen block
    doxygen = f'''/**
 * @brief {brief}
'''
    if param_doc:
        doxygen += f" *\n * {param_doc}\n"
    doxygen += " */\n"
    
    # Replace variable names in signature and body
    var_map = VAR_MAPS.get(fn_name, {})
    
    # Combine signature and body into function text
    func_text = f"{ret_type} {sem_name}({raw_params})\n{body}"
    
    # Replace variables using word boundaries, sorted by length descending
    sorted_vars = sorted(var_map.keys(), key=lambda x: len(x), reverse=True)
    if sorted_vars:
        regex = re.compile(r'\b(' + '|'.join(re.escape(k) for k in sorted_vars) + r')\b')
        func_text = regex.sub(lambda match: var_map[match.group(0)], func_text)
        
    # Also replace internal function calls to semantic names
    # Create internal function call replacement map
    for old_fn, (new_fn, _, _) in FUNC_SEMANTICS.items():
        func_text = re.sub(r'\b' + old_fn + r'\b', new_fn, func_text)
        
    new_blocks.append(doxygen + func_text.strip() + "\n\n")

refactored_content = "".join(new_blocks)

with open(FONTS_PATH, 'w', encoding='utf-8') as f:
    f.write(refactored_content)

print("[*] Successfully refactored fonts.c!")
