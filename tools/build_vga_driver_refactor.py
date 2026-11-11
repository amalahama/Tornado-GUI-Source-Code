#!/usr/bin/env python3
"""
Master Refactoring Script for src/graphics/vga_driver.c
Tornado AMP.EXE Decompilation Project

Refactors 19 functions across Segments 119a and c000:
- Segment 119a (1 function): Root Main Menu / UI Control Callback Invoker
- Segment c000 (18 functions): Flightplan Profile, Route Geometry, Scanline Rasterizer,
  and Waypoint Profile Dialog Subsystems
"""

import os
import re
import sys
import json
import subprocess

TARGET_C_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\graphics\vga_driver.c"
TARGET_BAK_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\graphics\vga_driver.c.bak"
SYMBOLS_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\include\tornado_symbols.h"
CROSSLINKS_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\CROSS-LINKS.MD"
REBUILD_SCRIPT = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\tools\rebuild_amp.py"

from test_vga_var_mapper import FN_SPECS, get_vga_var_map, pat_generic

with open(r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\tools\vga_driver_fn_data.json", "r", encoding="utf-8") as f:
    fn_data = json.load(f)

def generate_doxygen_comment(func_name, seg, addr, brief, desc, params, ret_type):
    call_type = "far" if seg == "119a" or addr in ("4b86", "73c0", "7631", "804f") else "near"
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
    print("[*] Reading backup file...")
    with open(TARGET_BAK_PATH, "r", encoding="utf-8") as f:
        content = f.read()

    headers = list(re.finditer(r'// Function:\s*([a-zA-Z0-9_:]+)\s+at\s+([0-9a-fA-F]+):([0-9a-fA-F]+)', content))
    assert len(headers) == 19, f"Expected 19 function headers, got {len(headers)}"

    # Build catalog of (id, old_fn, new_fn, seg, addr, brief, desc, ret_type, params)
    catalog = []
    for i in range(19):
        info = fn_data[i]
        spec = FN_SPECS[i]
        catalog.append((spec[0], spec[1], spec[2], info["seg"], info["addr"], spec[3], spec[4], spec[5], spec[6]))

    # Refactor each function chunk
    chunks = []
    for i in range(19):
        info = fn_data[i]
        spec = FN_SPECS[i]
        start_pos = headers[i].start()
        end_pos = headers[i+1].start() if i+1 < len(headers) else len(content)
        chunk = content[start_pos:end_pos]

        # 1. Map generic variables
        var_map = get_vga_var_map(info, spec)
        for old_var in sorted(var_map.keys(), key=len, reverse=True):
            new_var = var_map[old_var]
            chunk = re.sub(r'\b' + re.escape(old_var) + r'\b', new_var, chunk)

        # 2. Replace function header with Doxygen comment
        old_header = f"// Function: {info['fn_name']} at {info['seg']}:{info['addr']}"
        dox = generate_doxygen_comment(spec[2], info['seg'], info['addr'], spec[3], spec[4], spec[6], spec[5])
        chunk = chunk.replace(old_header, dox, 1)

        # 3. Replace declaration signature
        if i == 0:
            chunk = chunk.replace("switchD_1000:21c2::vga_driver_b850", spec[2], 1)
        elif i == 14:
            chunk = chunk.replace("switchD_c000:31f6::vga_driver_b850", spec[2], 1)
        elif i == 15:
            chunk = chunk.replace("switchD_c000:6701::vga_driver_b850", spec[2], 1)
        else:
            chunk = re.sub(r'\b' + re.escape(spec[1]) + r'\b', spec[2], chunk, count=1)

        chunks.append(chunk)

    preamble = content[:headers[0].start()]
    new_content = preamble + "".join(chunks)

    # 4. Global function call replacements across file
    for item in catalog:
        old_fn = item[1]
        new_fn = item[2]
        # Only replace standard function names, not vga_driver_b850 globally because b850 was overloaded
        if old_fn != "vga_driver_b850":
            new_content = re.sub(r'\b' + re.escape(old_fn) + r'\b', new_fn, new_content)

    # In function 15 calls: vga_driver_9653 -> wp_validate_route_timing_and_fuel already handled
    # In function 16: calls to c1b7, c24a, c34f already handled

    # 5. Check for remaining generic variables
    remaining = pat_generic.findall(new_content)
    if remaining:
        print(f"[-] ERROR: {len(remaining)} generic variables still remain: {set(remaining)}")
        raise RuntimeError("Generic variables remaining!")
    else:
        print("[+] SUCCESS: 0 generic variables remaining in refactored code!")

    print("[*] Writing refactored file to src/graphics/vga_driver.c...")
    with open(TARGET_C_PATH, "w", encoding="utf-8") as f:
        f.write(new_content)

    print(f"[+] src/graphics/vga_driver.c written successfully ({len(new_content)} bytes).")
    return catalog

def update_symbols(catalog):
    print("[*] Updating tornado_symbols.h...")
    with open(SYMBOLS_PATH, "r", encoding="utf-8") as f:
        sym_content = f.read()

    # 1. Add g_wp_profile_dialog_event_counter if not present
    new_global = ("g_wp_profile_dialog_event_counter", "(*(int *)0xd791)", "Waypoint profile dialog event iteration counter")
    if f"#define {new_global[0]} " not in sym_content:
        marker = "/* Tactical Map & Cartographic Navigation Subsystem Globals */"
        insert_pos = sym_content.find(marker)
        if insert_pos != -1:
            line = f"#define {new_global[0]:<36} {new_global[1]:<34} /* {new_global[2]} */\n"
            sym_content = sym_content[:insert_pos] + line + sym_content[insert_pos:]
            print("[+] Added g_wp_profile_dialog_event_counter to tornado_symbols.h")

    # 2. Update existing FUN_c000_* and caseD_0 macros
    macro_updates = {
        "FUN_c000_2002": "vga_calc_frontline_distance_transform",
        "FUN_c000_3101": "wp_calc_flightplan_route_geometry",
        "FUN_c000_3a4c": "wp_eval_profile_corridor_clip_bounds",
        "FUN_c000_3ae5": "wp_increment_iteration_and_recalc",
        "FUN_c000_3af2": "wp_sync_dialog_font_metrics",
        "FUN_c000_4b86": "wp_info_eval_route_legs_far",
        "FUN_c000_6181": "wp_rasterize_flight_corridor_scanlines",
        "FUN_c000_6906": "wp_sync_vga_palette_and_retrace",
        "FUN_c000_73c0": "wp_info_draw_profile_panel_far",
        "FUN_c000_7631": "wp_info_render_altitude_panel_far",
        "FUN_c000_804f": "wp_info_render_profile_graph_far",
        "FUN_c000_8343": "wp_eval_weapon_delivery_profile",
        "FUN_c000_9653": "wp_validate_route_timing_and_fuel",
        "FUN_c000_c1b7": "wp_invalidate_coord_label_region",
        "FUN_c000_c24a": "wp_invalidate_route_waypoint_markers",
        "FUN_c000_c34f": "wp_redraw_route_legs_and_selection",
        "caseD_0":       "wp_profile_dialog_master_dispatcher",
    }

    for macro_name, new_name in macro_updates.items():
        sym_content = re.sub(r'(#define\s+' + re.escape(macro_name) + r'\s+)[a-zA-Z0-9_]+(\s+/\*)',
                             r'\g<1>' + new_name + r'\g<2>', sym_content)

    # 3. Add backward-compatibility #defines and prototypes if not present
    if "#define vga_driver_2002 " not in sym_content:
        endif_idx = sym_content.rfind("#endif")
        extra_blocks = [
            "\n/* ====================================================================",
            " * VGA DRIVER & WAYPOINT FLIGHTPLAN PROFILE SUBSYSTEM (vga_driver.c)",
            " * ==================================================================== */\n",
            "/* Backward Compatibility Aliases for Segment 119a & c000 Functions */"
        ]
        for item in catalog:
            old_name = item[1]
            new_name = item[2]
            addr = item[4]
            alias_name = f"vga_driver_{addr}"
            extra_blocks.append(f"#define {alias_name:<36} {new_name}")

        extra_blocks.append(f"#define {'vga_driver_b850':<36} wp_profile_dialog_master_dispatcher")
        extra_blocks.append(f"#define {'FUN_119a_0a18':<36} main_menu_invoke_control_callback")
        extra_blocks.append(f"#define {'FUN_c000_967e':<36} wp_on_profile_dialog_button_click")
        extra_blocks.append(f"#define {'FUN_c000_b850':<36} wp_profile_dialog_master_dispatcher")

        extra_blocks.append("\n/* Function Prototypes for vga_driver.c */")
        with open(TARGET_C_PATH, "r", encoding="utf-8") as f:
            refactored_c = f.read()

        for item in catalog:
            new_name = item[2]
            ret_type = item[7]
            m = re.search(r'/\*\*.*?\*/\s*\n([a-zA-Z0-9_ *]+?\b' + re.escape(new_name) + r'\s*\([^;{]*?\))\s*\{', refactored_c, re.DOTALL)
            if m:
                proto = " ".join(m.group(1).split()) + ";"
                extra_blocks.append(proto)
            else:
                extra_blocks.append(f"{ret_type} {new_name}();")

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

    # 1. Add global to Section 1
    new_cl_global = ("g_wp_profile_dialog_event_counter", "| `*(int *)0xd791` | `int16_t` | `g_wp_profile_dialog_event_counter` | `graphics/vga_driver.c` | Waypoint profile dialog event iteration counter |")
    if new_cl_global[0] not in cl_content:
        sec1_marker = "## 1. Global Variables & Hardware Ports"
        sec1_idx = cl_content.find(sec1_marker)
        sec2_idx = cl_content.find("## 2.", sec1_idx)
        insert_sec1_pos = cl_content.rfind("\n|", sec1_idx, sec2_idx)
        line_end1 = cl_content.find("\n", insert_sec1_pos + 1)
        cl_content = cl_content[:line_end1] + "\n" + new_cl_global[1] + cl_content[line_end1:]
        print("[+] Added g_wp_profile_dialog_event_counter to CROSS-LINKS.MD")

    # 2. Add all 19 functions to Section 3 table
    sec3_marker = "## 3. Core Functions and Cross-Module References"
    sec3_idx = cl_content.find(sec3_marker)
    sec4_idx = cl_content.find("\n## 4.", sec3_idx)
    insert_sec3_pos = cl_content.rfind("\n|", sec3_idx, sec4_idx)
    line_end3 = cl_content.find("\n", insert_sec3_pos + 1)

    table_rows = []
    for item in catalog:
        cid, old_name, new_name, seg, addr, brief, desc, ret_type, params = item
        if f"`{new_name}`" in cl_content:
            continue
        call_type = "far" if seg == "119a" or addr in ("4b86", "73c0", "7631", "804f") else "near"
        subsystem = "UI Control Event Callback" if seg == "119a" else "Waypoint Flightplan Profile & Rasterizer"
        row = f"| `vga_driver_{addr}` / `FUN_{seg}_{addr}` | `{new_name}` | `graphics/vga_driver.c` | {subsystem} | {brief} ({seg}:{addr}, {call_type}) |"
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
