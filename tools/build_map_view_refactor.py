#!/usr/bin/env python3
"""
Master Refactoring Script for src/mission/map_view.c
Tornado AMP.EXE Decompilation Project

Refactors 118 functions across Segments 19e3 and 1b38:
- Segment 19e3 (58 functions, Units 1-34): Map Viewport, Zoom, Scroll & Layer Rendering Subsystem
- Segment 1b38 (60 functions, Units 35-64): Geographic Coordinate Transformations & Cartographic Math
"""

import os
import re
import sys
import json
import subprocess

TARGET_C_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\mission\map_view.c"
TARGET_BAK_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\mission\map_view.c.bak"
SYMBOLS_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\include\tornado_symbols.h"
CROSSLINKS_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\CROSS-LINKS.MD"
REBUILD_SCRIPT = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\tools\rebuild_amp.py"

from generate_master_builder import UNITS_SPEC

with open(r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\tools\unit_data.json", "r", encoding="utf-8") as f:
    unit_data = json.load(f)

REG_MAP = {
    "unaff_DS": "saved_ds",
    "unaff_SS": "saved_ss",
    "unaff_CS": "caller_cs",
    "unaff_BP": "saved_bp",
    "unaff_DI": "saved_di",
    "unaff_SI": "saved_si",
    "unaff_ES": "saved_es",
    "in_AF": "flags_af",
    "in_CF": "flags_cf",
    "in_AX": "reg_ax",
    "in_BX": "reg_bx",
    "in_CX": "reg_cx",
    "in_DX": "reg_dx",
    "in_AL": "reg_al",
    "in_AH": "reg_ah",
    "in_BL": "reg_bl",
    "in_CL": "reg_cl",
    "in_DL": "reg_dl",
    "in_DH": "reg_dh",
    "in_stack_0000000c": "stack_arg_c",
    "in_stack_00000010": "stack_arg_10",
    "in_stack_0000ffe2": "stack_arg_ffe2",
    "extraout_AH": "ret_ah",
    "extraout_DH": "ret_dh",
    "extraout_DL": "ret_dl",
    "extraout_DX": "ret_dx",
    "extraout_AL": "ret_al",
    "extraout_AX": "ret_ax",
    "extraout_CX": "ret_cx",
    "extraout_BX": "ret_bx",
}

STACK_ARRAY_MAP = {
    "abStack_408": "tile_cache_data_buf",
    "abStack_461": "terrain_attribute_matrix",
    "abStack_481": "tile_elevation_matrix",
    "aiStack_9c": "elevation_sample_grid",
    "auStack_12": "screen_rect_buf",
    "auStack_22": "vga_latches_state_buf",
    "auStack_449": "los_elevation_buf",
    "auStack_66": "waypoint_coords_buf",
    "auStack_6e": "projected_vector_buf",
    "auStack_88": "flightplan_node_buf",
    "auStack_a": "corridor_query_buf",
}

STACK_SPECIAL_MAP = {
    "uStack0006": "stack_clip_min_x",
    "uStack0008": "stack_clip_min_y",
    "uStack000d": "stack_clip_max_x",
    "uStack000f": "stack_clip_max_y",
}

pat_generic = re.compile(r'\b(?:param_\d+|[a-z]{1,3}Var\d+|unaff_[A-Za-z0-9_]+|in_[A-Za-z0-9_]+|[uicapb]{1,2}Stack_?[0-9a-fA-F]+|extraout_[A-Za-z0-9_]+)\b')

def get_unit_var_map(u, spec):
    unit_id = u["id"]
    generics = u["generics"]
    params = spec[5]
    
    mapping = {}
    used_names = set()
    
    # 1. Map parameters
    for j, (p_name, p_desc) in enumerate(params):
        p_key = f"param_{j+1}"
        if p_key in generics:
            mapping[p_key] = p_name
            used_names.add(p_name)
    
    if "unaff_CS" in generics:
        if "caller_cs" not in used_names:
            mapping["unaff_CS"] = "caller_cs"
            used_names.add("caller_cs")
        else:
            mapping["unaff_CS"] = "saved_cs"
            used_names.add("saved_cs")

    # 2. Map registers
    for reg_key, reg_val in REG_MAP.items():
        if reg_key in generics and reg_key not in mapping:
            val = reg_val
            if val in used_names:
                val = f"{val}_{unit_id}"
            mapping[reg_key] = val
            used_names.add(val)

    # 3. Map stack arrays & special stack
    for stk_key, stk_val in STACK_ARRAY_MAP.items():
        if stk_key in generics and stk_key not in mapping:
            val = stk_val
            if val in used_names:
                val = f"{val}_{unit_id}"
            mapping[stk_key] = val
            used_names.add(val)

    for stk_key, stk_val in STACK_SPECIAL_MAP.items():
        if stk_key in generics and stk_key not in mapping:
            val = stk_val
            if val in used_names:
                val = f"{val}_{unit_id}"
            mapping[stk_key] = val
            used_names.add(val)

    # 4. Map other stack variables: [uicapb]{1,2}Stack_?[0-9a-fA-F]+
    stack_vars = [v for v in generics if v not in mapping and ("Stack_" in v or "Stack0" in v or "Stack" in v)]
    for v in sorted(stack_vars):
        m = re.match(r'([a-z]{1,2})Stack_?([0-9a-fA-F]+)', v)
        if m:
            prefix, offset = m.group(1), m.group(2)
            if prefix == "i":
                base = f"local_int_{offset}"
            elif prefix == "u":
                base = f"local_word_{offset}"
            elif prefix == "pu":
                base = f"p_local_word_{offset}"
            elif prefix == "pi":
                base = f"p_local_int_{offset}"
            elif prefix == "pb":
                base = f"p_local_byte_{offset}"
            elif prefix == "pc":
                base = f"p_local_char_{offset}"
            elif prefix == "b":
                base = f"local_byte_{offset}"
            else:
                base = f"stack_val_{offset}"
        else:
            base = f"stack_{v.lower()}"
        
        val = base
        if val in used_names:
            val = f"{val}_{unit_id}"
        mapping[v] = val
        used_names.add(val)

    # 5. Map remaining local variables: [a-z]{1,3}Var\d+
    local_vars = [v for v in generics if v not in mapping]
    for v in sorted(local_vars):
        m = re.match(r'([a-z]{1,3})Var(\d+)', v)
        if m:
            prefix, num = m.group(1), m.group(2)
            if prefix == "i":
                base = f"idx_val_{num}"
            elif prefix == "u":
                base = f"word_val_{num}"
            elif prefix == "b":
                base = f"flag_b_{num}"
            elif prefix == "c":
                base = f"byte_code_{num}"
            elif prefix == "l":
                base = f"long_dist_{num}"
            elif prefix == "pc":
                base = f"p_char_buf_{num}"
            elif prefix == "pi":
                base = f"p_int_buf_{num}"
            elif prefix == "pu":
                base = f"p_word_buf_{num}"
            elif prefix == "pb":
                base = f"p_byte_buf_{num}"
            elif prefix == "ppu":
                base = f"pp_word_buf_{num}"
            else:
                base = f"local_var_{num}"
        else:
            base = f"local_{v.lower()}"
        
        val = base
        if val in used_names:
            val = f"{val}_{unit_id}"
        mapping[v] = val
        used_names.add(val)

    return mapping

def generate_doxygen_comment(func_name, is_far, seg, addr, brief, desc, params, ret_type):
    call_type = "far" if is_far else "near"
    lines = [
        "/**",
        f" * @brief {brief} ({call_type} at {seg}:{addr})",
        " *",
        f" * {desc}",
        " *"
    ]
    if params:
        for p_name, p_desc in params:
            lines.append(f" * @param {p_name} {p_desc}")
    else:
        lines.append(" * @param void")
    lines.append(f" * @return {ret_type}")
    lines.append(" */")
    return "\n".join(lines)

def refactor_c_file():
    print("[*] Reading original backup file...")
    with open(TARGET_BAK_PATH, "r", encoding="utf-8") as f:
        content = f.read()

    # Locate all 118 function headers
    headers = list(re.finditer(r'// Function:\s*([a-zA-Z0-9_]+)\s+at\s+([0-9a-fA-F]+):([0-9a-fA-F]+)', content))
    assert len(headers) == 118, f"Expected 118 function headers, got {len(headers)}"

    # Partition into 64 chunks
    header_indices = []
    i = 0
    for u in unit_data:
        if u["is_pair"]:
            header_indices.append((i, i+1))
            i += 2
        else:
            header_indices.append((i, None))
            i += 1
    assert len(header_indices) == 64

    # Build catalog of (old_fn, new_fn, is_far, seg, addr, brief, desc, params, ret_type)
    fn_catalog = []
    for i in range(64):
        u = unit_data[i]
        spec = UNITS_SPEC[i]
        new_base = spec[1]
        brief = spec[2]
        desc = spec[3]
        ret_type = spec[4]
        params = spec[5]

        if u["is_pair"]:
            fn_catalog.append((u["fn1"], new_base, True, u["seg"], u["a1"], brief, desc, params, ret_type))
            fn_catalog.append((u["fn2"], new_base + "_near", False, u["seg"], u["a2"], brief + " (near)", desc, params, ret_type))
        else:
            fn_catalog.append((u["fn1"], new_base, False, u["seg"], u["a1"], brief, desc, params, ret_type))

    assert len(fn_catalog) == 118

    # Refactor each unit chunk
    chunks = []
    for i in range(64):
        u = unit_data[i]
        spec = UNITS_SPEC[i]
        idx1, idx2 = header_indices[i]
        
        start_pos = headers[idx1].start()
        next_h_idx = (idx2 + 1) if u["is_pair"] else (idx1 + 1)
        end_pos = headers[next_h_idx].start() if next_h_idx < len(headers) else len(content)
        
        chunk = content[start_pos:end_pos]
        
        # 1. Apply variable replacements within this chunk
        var_map = get_unit_var_map(u, spec)
        # Sort variables by length descending to avoid prefix collision during replacement
        for old_var in sorted(var_map.keys(), key=len, reverse=True):
            new_var = var_map[old_var]
            chunk = re.sub(r'\b' + re.escape(old_var) + r'\b', new_var, chunk)
            
        # 2. Replace function headers with Doxygen comments
        if u["is_pair"]:
            # Far function
            old_h1 = f"// Function: {u['fn1']} at {u['seg']}:{u['a1']}"
            dox1 = generate_doxygen_comment(spec[1], True, u["seg"], u["a1"], spec[2], spec[3], spec[5], spec[4])
            chunk = chunk.replace(old_h1, dox1, 1)
            # Rename far signature
            chunk = re.sub(r'\b' + re.escape(u['fn1']) + r'\b', spec[1], chunk)

            # Near function
            old_h2 = f"// Function: {u['fn2']} at {u['seg']}:{u['a2']}"
            dox2 = generate_doxygen_comment(spec[1] + "_near", False, u["seg"], u["a2"], spec[2] + " (near)", spec[3], spec[5], spec[4])
            chunk = chunk.replace(old_h2, dox2, 1)
            # Rename near signature
            chunk = re.sub(r'\b' + re.escape(u['fn2']) + r'\b', spec[1] + "_near", chunk)
        else:
            old_h1 = f"// Function: {u['fn1']} at {u['seg']}:{u['a1']}"
            dox1 = generate_doxygen_comment(spec[1], False, u["seg"], u["a1"], spec[2], spec[3], spec[5], spec[4])
            chunk = chunk.replace(old_h1, dox1, 1)
            # Rename signature
            chunk = re.sub(r'\b' + re.escape(u['fn1']) + r'\b', spec[1], chunk)

        chunks.append(chunk)

    # Reconstruct whole file
    preamble = content[:headers[0].start()]
    new_content = preamble + "".join(chunks)

    # 3. Global call replacements for all 118 functions across the whole file
    for old_fn, new_fn, is_far, seg, addr, brief, desc, params, ret_type in fn_catalog:
        new_content = re.sub(r'\b' + re.escape(old_fn) + r'\b', new_fn, new_content)

    # 4. Check for remaining generic variables
    remaining = pat_generic.findall(new_content)
    if remaining:
        print(f"[-] ERROR: {len(remaining)} generic variables still remain: {set(remaining)}")
        raise RuntimeError("Generic variables remaining!")
    else:
        print("[+] SUCCESS: 0 generic variables remaining in refactored code!")

    print("[*] Writing refactored file to src/mission/map_view.c...")
    with open(TARGET_C_PATH, "w", encoding="utf-8") as f:
        f.write(new_content)

    print(f"[+] src/mission/map_view.c successfully written ({len(new_content)} bytes).")
    return fn_catalog

def update_symbols(catalog):
    print("[*] Updating tornado_symbols.h...")
    with open(SYMBOLS_PATH, "r", encoding="utf-8") as f:
        sym_content = f.read()

    # 1. Add new globals if not already present
    new_globals = [
        ("g_map_zoom_level",                  "(*(undefined2 *)0xcd6)",          "Map zoom magnification level index (0..6)"),
        ("g_map_view_window_handle",          "(*(int *)0xcda)",                 "Tactical map display window handle"),
        ("g_map_layer_visibility_flags",      "(*(undefined2 *)0xcdc)",          "Cartographic and tactical layer visibility bitmask"),
        ("g_map_planar_stride",               "(*(int *)0xcde)",                 "Planar offscreen buffer stride in bytes per row"),
        ("g_cached_map_block_offset",         "(*(int *)0xcd3e)",                "Offset to currently cached map tile data block"),
        ("g_cached_map_block_segment",        "(*(undefined2 *)0xcd40)",         "Segment of cached map tile data block buffer"),
        ("g_cached_map_block_index",          "(*(int *)0xcd42)",                "Index of currently loaded map tile block"),
        ("g_map_viewport_min_x",              "(*(undefined2 *)0xcd7e)",         "Tactical map viewport boundary min X"),
        ("g_map_viewport_min_y",              "(*(undefined2 *)0xcd80)",         "Tactical map viewport boundary min Y"),
        ("g_map_viewport_max_x",              "(*(undefined2 *)0xcd82)",         "Tactical map viewport boundary max X"),
        ("g_map_viewport_max_y",              "(*(undefined2 *)0xcd84)",         "Tactical map viewport boundary max Y"),
        ("g_map_primary_viewport_flag",       "(*(char *)0xce05)",               "Primary map viewport active display flag"),
        ("g_map_inset_overview_flag",         "(*(char *)0xcead)",               "Secondary overview inset window active display flag"),
        ("g_map_feature_visibility_flags",    "(*(uint *)0xd7c)",                "Tactical map feature visibility flags bitmask"),
        ("g_map_render_active_flag",          "(*(int *)0xd7e)",                 "Tactical map composite rendering active flag"),
        ("g_map_viewport_extent_x",           "(*(int *)0xd84)",                 "Tactical map viewport width extent in pixels"),
        ("g_map_viewport_extent_y",           "(*(int *)0xd86)",                 "Tactical map viewport height extent in pixels"),
        ("g_map_viewport_origin_x_fine",      "(*(undefined2 *)0xd88)",          "Tactical map viewport horizontal sub-pixel offset"),
        ("g_map_viewport_origin_y_fine",      "(*(undefined2 *)0xd8a)",          "Tactical map viewport vertical sub-pixel offset"),
        ("g_map_inverse_zoom_scale",          "(*(undefined2 *)0xd90)",          "Inverse map zoom scaling factor (0x4000 / scale)"),
        ("g_map_bounding_min_x",              "(*(int *)0xd92)",                 "Tactical map world coordinate bounding box min X"),
        ("g_map_bounding_min_y",              "(*(int *)0xd94)",                 "Tactical map world coordinate bounding box min Y"),
        ("g_map_bounding_max_x",              "(*(int *)0xd96)",                 "Tactical map world coordinate bounding box max X"),
        ("g_map_bounding_max_y",              "(*(int *)0xd98)",                 "Tactical map world coordinate bounding box max Y"),
        ("g_geo_corridor_active_flag",        "(*(int *)0xd9a)",                 "Geographic flight corridor constraint active flag"),
        ("g_geo_flight_bounds_min_x",         "(*(undefined2 *)0xd9c)",          "Flightplan route composite bounding box min X"),
        ("g_geo_flight_bounds_min_y",         "(*(undefined2 *)0xd9e)",          "Flightplan route composite bounding box min Y"),
        ("g_geo_flight_bounds_max_x",         "(*(undefined2 *)0xda0)",          "Flightplan route composite bounding box max X"),
        ("g_geo_flight_bounds_max_y",         "(*(undefined2 *)0xda2)",          "Flightplan route composite bounding box max Y"),
        ("g_theater_side_submode",            "(*(int *)0xdaa)",                 "Theater side submode or coalition sub-variant"),
        ("g_geo_magnetic_variation",          "(*(undefined2 *)0xdac)",          "Cartographic magnetic variation / declination in degrees"),
        ("g_geo_normalized_angle",            "(*(uint *)0xdae)",                "Normalized geographic vector heading angle"),
        ("g_geo_vector_dx",                   "(*(int *)0xdb0)",                 "Cartographic navigation vector delta X"),
        ("g_geo_vector_dy",                   "(*(uint *)0xdb2)",                "Cartographic navigation vector delta Y"),
        ("g_geo_vector_length",               "(*(int *)0xdb4)",                 "Cartographic navigation vector scalar length"),
        ("g_geo_projection_initialized",      "(*(undefined2 *)0xdb6)",          "Cartographic projection matrix initialized flag"),
        ("g_geo_projection_center_lon",       "(*(int *)0xdb8)",                 "Cartographic projection central reference meridian"),
        ("g_geo_projection_center_lat",       "(*(int *)0xdba)",                 "Cartographic projection central reference parallel"),
        ("g_geo_flight_record_offset",        "(*(undefined2 *)0xcf2e)",         "Offset to active flight route navigation record"),
        ("g_geo_flight_record_segment",       "(*(undefined2 *)0xcf30)",         "Segment of active flight route navigation record"),
        ("g_geo_active_route_buffer_offset",  "(*(undefined2 *)0xd32e)",         "Offset to active mission route waypoint buffer"),
        ("g_geo_active_route_buffer_segment", "(*(undefined2 *)0xd330)",         "Segment of active mission route waypoint buffer"),
        ("g_geo_route_total_distance_low",    "(*(uint *)0xd332)",               "Low 16 bits of total flight route distance"),
        ("g_geo_route_total_distance_high",   "(*(int *)0xd334)",                "High 16 bits of total flight route distance"),
        ("g_geo_waypoint_db_offset",          "(*(int *)0x570)",                 "Offset to binary waypoint database memory buffer"),
        ("g_geo_waypoint_db_segment",         "(*(int *)0x572)",                 "Segment of binary waypoint database memory buffer"),
        ("g_geo_spatial_mode",                "(*(int *)0x1026)",                "Geographic spatial search mode index (0..6)"),
        ("g_map_render_suppress_flag",        "(*(undefined2 *)0x7e0)",          "Tactical map background render suppress flag"),
        ("g_mouse_cursor_hide_counter",       "(*(int *)0xca2)",                 "Mouse cursor nested hide count level"),
        ("g_mouse_cursor_visible_flag",       "(*(int *)0xca8)",                 "Mouse cursor visible state flag"),
    ]

    added_globals = []
    for g_name, g_expr, g_comment in new_globals:
        if f"#define {g_name} " not in sym_content and f"#define {g_name}\t" not in sym_content:
            added_globals.append(f"#define {g_name:<36} {g_expr:<34} /* {g_comment} */")

    if added_globals:
        # Insert before section 2 or at end of globals block
        sec2_idx = sym_content.find("/* ====================================================================")
        # Find a suitable spot in section 1
        sec1_end = sym_content.find("/*\n * ====================================================================\n * 2. VSEG FUNCTION DISPATCH TABLE")
        if sec1_end == -1:
            sec1_end = sym_content.find("/* ====================================================================\n * 2. VSEG")
        
        if sec1_end != -1:
            insert_globals = "\n/* Tactical Map & Cartographic Navigation Subsystem Globals */\n" + "\n".join(added_globals) + "\n\n"
            sym_content = sym_content[:sec1_end] + insert_globals + sym_content[sec1_end:]
            print(f"[+] Added {len(added_globals)} new globals to tornado_symbols.h")

    # 2. Update CODE_8_* and CODE_9_* macros
    for old_fn, new_fn, is_far, seg, addr, brief, desc, params, ret_type in catalog:
        sym_content = re.sub(r'(#define\s+(?:CODE_8|CODE_9)_(?:far|near)_[0-9a-fA-F]+\s+)' + re.escape(old_fn) + r'(\s+/\*)',
                             r'\g<1>' + new_fn + r'\g<2>', sym_content)

    # 3. Add backward-compatibility #define aliases and prototypes if not present
    if "#define map_view_000c " not in sym_content:
        endif_idx = sym_content.rfind("#endif")
        extra_blocks = [
            "\n/* ====================================================================",
            " * TACTICAL MAP VIEWPORT & CARTOGRAPHIC NAVIGATION SUBSYSTEM (map_view.c)",
            " * ==================================================================== */\n",
            "/* Backward Compatibility Aliases for Segment 19e3 & 1b38 Functions */"
        ]
        for old_fn, new_fn, is_far, seg, addr, brief, desc, params, ret_type in catalog:
            extra_blocks.append(f"#define {old_fn:<36} {new_fn}")

        extra_blocks.append("\n/* Function Prototypes for Segment 19e3 & 1b38 */")
        
        # Read prototype declarations from refactored map_view.c
        with open(TARGET_C_PATH, "r", encoding="utf-8") as f:
            refactored_c = f.read()
            
        for old_fn, new_fn, is_far, seg, addr, brief, desc, params, ret_type in catalog:
            m = re.search(r'/\*\*.*?\*/\s*\n([a-zA-Z0-9_ *]+?\b' + re.escape(new_fn) + r'\s*\([^;{]*?\))\s*\{', refactored_c, re.DOTALL)
            if m:
                proto = " ".join(m.group(1).split()) + ";"
                extra_blocks.append(proto)
            else:
                extra_blocks.append(f"{ret_type} {new_fn}();")

        extra_blocks.append("\n")
        full_block = "\n".join(extra_blocks)
        sym_content = sym_content[:endif_idx] + full_block + sym_content[endif_idx:]

    with open(SYMBOLS_PATH, "w", encoding="utf-8") as f:
        f.write(sym_content)
    print("[+] tornado_symbols.h updated successfully.")

def update_crosslinks(catalog):
    print("[*] Updating CROSS-LINKS.MD...")
    with open(CROSSLINKS_PATH, "r", encoding="utf-8") as f:
        cl_content = f.read()

    # 1. Add globals to Section 1
    new_cl_globals = [
        ("g_map_zoom_level",                  "| `*(undefined2 *)0xcd6` | `uint16_t` | `g_map_zoom_level` | `mission/map_view.c` | Map zoom magnification level index (0..6) |"),
        ("g_map_view_window_handle",          "| `*(int *)0xcda` | `int16_t` | `g_map_view_window_handle` | `mission/map_view.c` | Tactical map display window handle |"),
        ("g_map_layer_visibility_flags",      "| `*(undefined2 *)0xcdc` | `uint16_t` | `g_map_layer_visibility_flags` | `mission/map_view.c` | Cartographic and tactical layer visibility bitmask |"),
        ("g_map_planar_stride",               "| `*(int *)0xcde` | `int16_t` | `g_map_planar_stride` | `mission/map_view.c` | Planar offscreen buffer stride in bytes per row |"),
        ("g_cached_map_block_offset",         "| `*(int *)0xcd3e` | `int16_t` | `g_cached_map_block_offset` | `mission/map_view.c` | Offset to currently cached map tile data block |"),
        ("g_cached_map_block_segment",        "| `*(undefined2 *)0xcd40` | `uint16_t` | `g_cached_map_block_segment` | `mission/map_view.c` | Segment of cached map tile data block buffer |"),
        ("g_cached_map_block_index",          "| `*(int *)0xcd42` | `int16_t` | `g_cached_map_block_index` | `mission/map_view.c` | Index of currently loaded map tile block |"),
        ("g_map_viewport_min_x",              "| `*(undefined2 *)0xcd7e` | `int16_t` | `g_map_viewport_min_x` | `mission/map_view.c` | Tactical map viewport boundary min X |"),
        ("g_map_viewport_min_y",              "| `*(undefined2 *)0xcd80` | `int16_t` | `g_map_viewport_min_y` | `mission/map_view.c` | Tactical map viewport boundary min Y |"),
        ("g_map_viewport_max_x",              "| `*(undefined2 *)0xcd82` | `int16_t` | `g_map_viewport_max_x` | `mission/map_view.c` | Tactical map viewport boundary max X |"),
        ("g_map_viewport_max_y",              "| `*(undefined2 *)0xcd84` | `int16_t` | `g_map_viewport_max_y` | `mission/map_view.c` | Tactical map viewport boundary max Y |"),
        ("g_map_primary_viewport_flag",       "| `*(char *)0xce05` | `int8_t` | `g_map_primary_viewport_flag` | `mission/map_view.c` | Primary map viewport active display flag |"),
        ("g_map_inset_overview_flag",         "| `*(char *)0xcead` | `int8_t` | `g_map_inset_overview_flag` | `mission/map_view.c` | Secondary overview inset window active display flag |"),
        ("g_map_feature_visibility_flags",    "| `*(uint *)0xd7c` | `uint16_t` | `g_map_feature_visibility_flags` | `mission/map_view.c` | Tactical map feature visibility flags bitmask |"),
        ("g_map_render_active_flag",          "| `*(int *)0xd7e` | `int16_t` | `g_map_render_active_flag` | `mission/map_view.c` | Tactical map composite rendering active flag |"),
        ("g_map_viewport_extent_x",           "| `*(int *)0xd84` | `int16_t` | `g_map_viewport_extent_x` | `mission/map_view.c` | Tactical map viewport width extent in pixels |"),
        ("g_map_viewport_extent_y",           "| `*(int *)0xd86` | `int16_t` | `g_map_viewport_extent_y` | `mission/map_view.c` | Tactical map viewport height extent in pixels |"),
        ("g_map_viewport_origin_x_fine",      "| `*(undefined2 *)0xd88` | `int16_t` | `g_map_viewport_origin_x_fine` | `mission/map_view.c` | Tactical map viewport horizontal sub-pixel offset |"),
        ("g_map_viewport_origin_y_fine",      "| `*(undefined2 *)0xd8a` | `int16_t` | `g_map_viewport_origin_y_fine` | `mission/map_view.c` | Tactical map viewport vertical sub-pixel offset |"),
        ("g_map_inverse_zoom_scale",          "| `*(undefined2 *)0xd90` | `int16_t` | `g_map_inverse_zoom_scale` | `mission/map_view.c` | Inverse map zoom scaling factor (0x4000 / scale) |"),
        ("g_map_bounding_min_x",              "| `*(int *)0xd92` | `int16_t` | `g_map_bounding_min_x` | `mission/map_view.c` | Tactical map world coordinate bounding box min X |"),
        ("g_map_bounding_min_y",              "| `*(int *)0xd94` | `int16_t` | `g_map_bounding_min_y` | `mission/map_view.c` | Tactical map world coordinate bounding box min Y |"),
        ("g_map_bounding_max_x",              "| `*(int *)0xd96` | `int16_t` | `g_map_bounding_max_x` | `mission/map_view.c` | Tactical map world coordinate bounding box max X |"),
        ("g_map_bounding_max_y",              "| `*(int *)0xd98` | `int16_t` | `g_map_bounding_max_y` | `mission/map_view.c` | Tactical map world coordinate bounding box max Y |"),
        ("g_geo_corridor_active_flag",        "| `*(int *)0xd9a` | `int16_t` | `g_geo_corridor_active_flag` | `mission/map_view.c` | Geographic flight corridor constraint active flag |"),
        ("g_geo_flight_bounds_min_x",         "| `*(undefined2 *)0xd9c` | `int16_t` | `g_geo_flight_bounds_min_x` | `mission/map_view.c` | Flightplan route composite bounding box min X |"),
        ("g_geo_flight_bounds_min_y",         "| `*(undefined2 *)0xd9e` | `int16_t` | `g_geo_flight_bounds_min_y` | `mission/map_view.c` | Flightplan route composite bounding box min Y |"),
        ("g_geo_flight_bounds_max_x",         "| `*(undefined2 *)0xda0` | `int16_t` | `g_geo_flight_bounds_max_x` | `mission/map_view.c` | Flightplan route composite bounding box max X |"),
        ("g_geo_flight_bounds_max_y",         "| `*(undefined2 *)0xda2` | `int16_t` | `g_geo_flight_bounds_max_y` | `mission/map_view.c` | Flightplan route composite bounding box max Y |"),
        ("g_theater_side_submode",            "| `*(int *)0xdaa` | `int16_t` | `g_theater_side_submode` | `mission/map_view.c` | Theater side submode or coalition sub-variant |"),
        ("g_geo_magnetic_variation",          "| `*(undefined2 *)0xdac` | `int16_t` | `g_geo_magnetic_variation` | `mission/map_view.c` | Cartographic magnetic variation / declination in degrees |"),
        ("g_geo_normalized_angle",            "| `*(uint *)0xdae` | `uint16_t` | `g_geo_normalized_angle` | `mission/map_view.c` | Normalized geographic vector heading angle |"),
        ("g_geo_vector_dx",                   "| `*(int *)0xdb0` | `int16_t` | `g_geo_vector_dx` | `mission/map_view.c` | Cartographic navigation vector delta X |"),
        ("g_geo_vector_dy",                   "| `*(uint *)0xdb2` | `uint16_t` | `g_geo_vector_dy` | `mission/map_view.c` | Cartographic navigation vector delta Y |"),
        ("g_geo_vector_length",               "| `*(int *)0xdb4` | `int16_t` | `g_geo_vector_length` | `mission/map_view.c` | Cartographic navigation vector scalar length |"),
        ("g_geo_projection_initialized",      "| `*(undefined2 *)0xdb6` | `uint16_t` | `g_geo_projection_initialized` | `mission/map_view.c` | Cartographic projection matrix initialized flag |"),
        ("g_geo_projection_center_lon",       "| `*(int *)0xdb8` | `int16_t` | `g_geo_projection_center_lon` | `mission/map_view.c` | Cartographic projection central reference meridian |"),
        ("g_geo_projection_center_lat",       "| `*(int *)0xdba` | `int16_t` | `g_geo_projection_center_lat` | `mission/map_view.c` | Cartographic projection central reference parallel |"),
        ("g_geo_flight_record_offset",        "| `*(undefined2 *)0xcf2e` | `uint16_t` | `g_geo_flight_record_offset` | `mission/map_view.c` | Offset to active flight route navigation record |"),
        ("g_geo_flight_record_segment",       "| `*(undefined2 *)0xcf30` | `uint16_t` | `g_geo_flight_record_segment` | `mission/map_view.c` | Segment of active flight route navigation record |"),
        ("g_geo_active_route_buffer_offset",  "| `*(undefined2 *)0xd32e` | `uint16_t` | `g_geo_active_route_buffer_offset` | `mission/map_view.c` | Offset to active mission route waypoint buffer |"),
        ("g_geo_active_route_buffer_segment", "| `*(undefined2 *)0xd330` | `uint16_t` | `g_geo_active_route_buffer_segment` | `mission/map_view.c` | Segment of active mission route waypoint buffer |"),
        ("g_geo_route_total_distance_low",    "| `*(uint *)0xd332` | `uint16_t` | `g_geo_route_total_distance_low` | `mission/map_view.c` | Low 16 bits of total flight route distance |"),
        ("g_geo_route_total_distance_high",   "| `*(int *)0xd334` | `int16_t` | `g_geo_route_total_distance_high` | `mission/map_view.c` | High 16 bits of total flight route distance |"),
        ("g_geo_waypoint_db_offset",          "| `*(int *)0x570` | `int16_t` | `g_geo_waypoint_db_offset` | `mission/map_view.c` | Offset to binary waypoint database memory buffer |"),
        ("g_geo_waypoint_db_segment",         "| `*(int *)0x572` | `int16_t` | `g_geo_waypoint_db_segment` | `mission/map_view.c` | Segment of binary waypoint database memory buffer |"),
        ("g_geo_spatial_mode",                "| `*(int *)0x1026` | `int16_t` | `g_geo_spatial_mode` | `mission/map_view.c` | Geographic spatial search mode index (0..6) |"),
        ("g_map_render_suppress_flag",        "| `*(undefined2 *)0x7e0` | `uint16_t` | `g_map_render_suppress_flag` | `mission/map_view.c` | Tactical map background render suppress flag |"),
        ("g_mouse_cursor_hide_counter",       "| `*(int *)0xca2` | `int16_t` | `g_mouse_cursor_hide_counter` | `mission/map_view.c` | Mouse cursor nested hide count level |"),
        ("g_mouse_cursor_visible_flag",       "| `*(int *)0xca8` | `int16_t` | `g_mouse_cursor_visible_flag` | `mission/map_view.c` | Mouse cursor visible state flag |"),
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
        print(f"[+] Added {len(added_cl_rows)} new globals to CROSS-LINKS.MD")

    # 2. Add all 118 functions to Section 3 table if not present
    sec3_marker = "## 3. Core Functions and Cross-Module References"
    sec3_idx = cl_content.find(sec3_marker)
    sec4_idx = cl_content.find("\n## 4.", sec3_idx)
    insert_sec3_pos = cl_content.rfind("\n|", sec3_idx, sec4_idx)
    line_end3 = cl_content.find("\n", insert_sec3_pos + 1)

    table_rows = []
    for old_name, new_name, is_far, seg, addr, brief, desc, params, ret_type in catalog:
        if f"`{old_name}`" in cl_content:
            continue
        call_type = "far" if is_far else "near"
        subsystem = "Map Viewport, Graphics" if seg == "19e3" else "Cartography, Coordinates"
        row = f"| `{old_name}` / `CODE_{'8' if seg == '19e3' else '9'}_{call_type}_{addr.upper()}` | `{new_name}` | `mission/map_view.c` | {subsystem} | {brief} ({seg}:{addr}, {call_type}) |"
        table_rows.append(row)

    if table_rows:
        rows_text = "\n" + "\n".join(table_rows)
        cl_content = cl_content[:line_end3] + rows_text + cl_content[line_end3:]
        print(f"[+] Added {len(table_rows)} functions to CROSS-LINKS.MD")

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
