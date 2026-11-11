#!/usr/bin/env python3
"""
Master Refactoring Script for src/core/main_crt.c
Tornado AMP.EXE Decompilation Project

Refactors 26 functions across Segments 1000, 282f, and 44b3:
- Segment 1000 (24 functions): CRT Runtime Startup, DOS Exec, Console I/O, Heap Allocator
- Segment 282f (1 function): High-Resolution DOS System Timer / Elapsed Ticks Handler
- Segment 44b3 (1 function): DGROUP Pointer Tables & Runtime Initialization
"""

import os
import re
import sys
import json
import subprocess

TARGET_C_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\core\main_crt.c"
TARGET_BAK_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\core\main_crt.c.bak"
SYMBOLS_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\include\tornado_symbols.h"
CROSSLINKS_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\CROSS-LINKS.MD"
REBUILD_SCRIPT = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\tools\rebuild_amp.py"

from test_main_crt_var_mapper import FN_SPECS, get_crt_var_map, pat_generic

with open(r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\tools\main_crt_fn_data.json", "r", encoding="utf-8") as f:
    fn_data = json.load(f)

def generate_doxygen_comment(func_name, seg, addr, brief, desc, params, ret_type):
    call_type = "far" if seg in ("282f", "44b3") else "near"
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
    assert len(headers) == 26, f"Expected 26 function headers, got {len(headers)}"

    catalog = []
    for i in range(26):
        info = fn_data[i]
        spec = FN_SPECS[i]
        catalog.append((spec[0], spec[1], spec[2], info["seg"], info["addr"], spec[3], spec[4], spec[5], spec[6]))

    # Refactor each function chunk
    chunks = []
    for i in range(26):
        info = fn_data[i]
        spec = FN_SPECS[i]
        start_pos = headers[i].start()
        end_pos = headers[i+1].start() if i+1 < len(headers) else len(content)
        chunk = content[start_pos:end_pos]

        # 1. Map generic variables
        var_map = get_crt_var_map(info, spec)
        for old_var in sorted(var_map.keys(), key=len, reverse=True):
            new_var = var_map[old_var]
            chunk = re.sub(r'\b' + re.escape(old_var) + r'\b', new_var, chunk)

        # 2. Replace function header with Doxygen comment
        old_header = f"// Function: {info['fn_name']} at {info['seg']}:{info['addr']}"
        dox = generate_doxygen_comment(spec[2], info['seg'], info['addr'], spec[3], spec[4], spec[6], spec[5])
        chunk = chunk.replace(old_header, dox, 1)

        # 3. Replace declaration signature
        chunk = re.sub(r'\b' + re.escape(spec[1]) + r'\b', spec[2], chunk, count=1)

        chunks.append(chunk)

    preamble = content[:headers[0].start()]
    new_content = preamble + "".join(chunks)

    # 4. Global function call replacements across file
    for item in catalog:
        old_fn = item[1]
        new_fn = item[2]
        new_content = re.sub(r'\b' + re.escape(old_fn) + r'\b', new_fn, new_content)

    # 5. Check for remaining generic variables
    remaining = pat_generic.findall(new_content)
    if remaining:
        print(f"[-] ERROR: {len(remaining)} generic variables still remain: {set(remaining)}")
        raise RuntimeError("Generic variables remaining!")
    else:
        print("[+] SUCCESS: 0 generic variables remaining in refactored code!")

    print("[*] Writing refactored file to src/core/main_crt.c...")
    with open(TARGET_C_PATH, "w", encoding="utf-8") as f:
        f.write(new_content)

    print(f"[+] src/core/main_crt.c written successfully ({len(new_content)} bytes).")
    return catalog

def update_symbols(catalog):
    print("[*] Updating tornado_symbols.h...")
    with open(SYMBOLS_PATH, "r", encoding="utf-8") as f:
        sym_content = f.read()

    # 1. Add new globals if not already present
    new_globals = [
        ("g_sys_timer_anchor_low",     "(*(uint *)0xc324)",         "High-resolution system timer baseline reference low word"),
        ("g_sys_timer_anchor_high",    "(*(uint *)0xc326)",         "High-resolution system timer baseline reference high word"),
        ("g_crt_argc",                 "(*(undefined2 *)0xac)",     "C runtime startup command line argument count"),
        ("g_crt_argv_offset",          "(*(undefined2 *)0xae)",     "C runtime startup command line argument vector offset"),
        ("g_crt_argv_segment",         "(*(undefined2 *)0xb0)",     "C runtime startup command line argument vector segment"),
        ("g_crt_envp_offset",          "(*(undefined2 *)0xb2)",     "C runtime startup environment pointer vector offset"),
        ("g_crt_envp_segment",         "(*(undefined2 *)0xb4)",     "C runtime startup environment pointer vector segment"),
        ("g_crt_video_mode",           "(*(undefined1 *)0x464)",    "BIOS video display mode number"),
        ("g_crt_heap_initialized",     "(*(int *)0x468)",           "CRT dynamic memory heap manager initialized flag"),
        ("g_crt_display_page",         "(*(int *)0x46a)",           "Active BIOS display page number"),
        ("g_crt_min_paragraphs",       "(*(int *)0x472)",           "Minimum conventional memory paragraph allocation size"),
        ("g_crt_alloc_size",           "(*(int *)0x474)",           "Active conventional memory allocation block size"),
        ("g_crt_max_paragraphs",       "(*(undefined2 *)0x47c)",    "Maximum conventional memory paragraph allocation limit"),
        ("g_crt_heap_top_segment",     "(*(uint *)0x47e)",          "Top segment boundary of allocated conventional memory"),
        ("g_crt_paragraph_size",       "(*(int *)0x480)",           "Active memory allocation paragraph scaling size"),
        ("g_crt_block_count",          "(*(uint *)0x482)",          "Number of allocated conventional memory chunks"),
        ("g_crt_heap_bottom_segment",  "(*(int *)0x484)",           "Bottom segment boundary of conventional memory pool"),
        ("g_crt_error_code",           "(*(undefined2 *)0x486)",    "CRT system service error return code"),
        ("g_crt_exit_code",            "(*(undefined2 *)0x488)",    "Process termination exit code"),
        ("g_crt_free_flag",            "(*(int *)0x48a)",           "Conventional memory free operation status flag"),
        ("g_crt_chunk_paragraphs",     "(*(int *)0x48c)",           "Paragraph count per memory chunk request"),
        ("g_crt_heap_reserve_paragraphs","(*(uint *)0x48e)",        "Reserved heap paragraph boundary for DOS exec"),
        ("g_crt_stack_reserve_paragraphs","(*(int *)0x490)",        "Reserved stack paragraph margin for child execution"),
        ("g_crt_saved_sp",             "(*(undefined1 **)0x4ba)",   "Saved stack pointer register for process execution"),
        ("g_crt_saved_ss",             "(*(undefined2 *)0x4bc)",    "Saved stack segment register for process execution"),
        ("g_crt_initial_tab_width",    "(*(uint *)0xbe26)",         "CRT console initial tabulator width in columns"),
        ("g_crt_default_tab_size",     "(*(undefined2 *)0xbe2c)",   "CRT console default tab stop character size"),
        ("g_crt_console_attribute",    "(*(undefined2 *)0xbf33)",   "CRT text mode console character attribute byte"),
    ]

    added_globals = []
    for g_name, g_expr, g_comment in new_globals:
        if f"#define {g_name} " not in sym_content and f"#define {g_name}\t" not in sym_content:
            added_globals.append(f"#define {g_name:<36} {g_expr:<34} /* {g_comment} */")

    if added_globals:
        marker = "/* Tactical Map & Cartographic Navigation Subsystem Globals */"
        insert_pos = sym_content.find(marker)
        if insert_pos != -1:
            block = "\n/* CRT Runtime Startup & System Timer Globals */\n" + "\n".join(added_globals) + "\n\n"
            sym_content = sym_content[:insert_pos] + block + sym_content[insert_pos:]
            print(f"[+] Added {len(added_globals)} new globals to tornado_symbols.h")

    # 2. Update existing FUN_1000_*, FUN_282f_0000, FUN_44b3_f1d1 macros
    for item in catalog:
        old_fn = item[1]
        new_fn = item[2]
        seg = item[3]
        addr = item[4]
        macro_name = f"FUN_{seg}_{addr}"
        sym_content = re.sub(r'(#define\s+' + re.escape(macro_name) + r'\s+)[a-zA-Z0-9_]+(\s+/\*)',
                             r'\g<1>' + new_fn + r'\g<2>', sym_content)

    # 3. Add backward-compatibility #defines and prototypes if not present
    if "#define main_crt_0554 " not in sym_content:
        endif_idx = sym_content.rfind("#endif")
        extra_blocks = [
            "\n/* ====================================================================",
            " * CRT STARTUP, SYSTEM TIMER & RUNTIME INITIALIZATION (main_crt.c)",
            " * ==================================================================== */\n",
            "/* Backward Compatibility Aliases for Segments 1000, 282f, 44b3 Functions */"
        ]
        for item in catalog:
            old_name = item[1]
            new_name = item[2]
            extra_blocks.append(f"#define {old_name:<36} {new_name}")

        extra_blocks.append("\n/* Function Prototypes for main_crt.c */")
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

    # 1. Add globals to Section 1
    new_cl_globals = [
        ("g_sys_timer_anchor_low",     "| `*(uint *)0xc324` | `uint16_t` | `g_sys_timer_anchor_low` | `core/main_crt.c` | High-resolution system timer baseline reference low word |"),
        ("g_sys_timer_anchor_high",    "| `*(uint *)0xc326` | `uint16_t` | `g_sys_timer_anchor_high` | `core/main_crt.c` | High-resolution system timer baseline reference high word |"),
        ("g_crt_argc",                 "| `*(undefined2 *)0xac` | `int16_t` | `g_crt_argc` | `core/main_crt.c` | C runtime startup command line argument count |"),
        ("g_crt_argv_offset",          "| `*(undefined2 *)0xae` | `uint16_t` | `g_crt_argv_offset` | `core/main_crt.c` | C runtime startup command line argument vector offset |"),
        ("g_crt_argv_segment",         "| `*(undefined2 *)0xb0` | `uint16_t` | `g_crt_argv_segment` | `core/main_crt.c` | C runtime startup command line argument vector segment |"),
        ("g_crt_envp_offset",          "| `*(undefined2 *)0xb2` | `uint16_t` | `g_crt_envp_offset` | `core/main_crt.c` | C runtime startup environment pointer vector offset |"),
        ("g_crt_envp_segment",         "| `*(undefined2 *)0xb4` | `uint16_t` | `g_crt_envp_segment` | `core/main_crt.c` | C runtime startup environment pointer vector segment |"),
        ("g_crt_video_mode",           "| `*(undefined1 *)0x464` | `uint8_t` | `g_crt_video_mode` | `core/main_crt.c` | BIOS video display mode number |"),
        ("g_crt_heap_initialized",     "| `*(int *)0x468` | `int16_t` | `g_crt_heap_initialized` | `core/main_crt.c` | CRT dynamic memory heap manager initialized flag |"),
        ("g_crt_display_page",         "| `*(int *)0x46a` | `int16_t` | `g_crt_display_page` | `core/main_crt.c` | Active BIOS display page number |"),
        ("g_crt_min_paragraphs",       "| `*(int *)0x472` | `int16_t` | `g_crt_min_paragraphs` | `core/main_crt.c` | Minimum conventional memory paragraph allocation size |"),
        ("g_crt_alloc_size",           "| `*(int *)0x474` | `int16_t` | `g_crt_alloc_size` | `core/main_crt.c` | Active conventional memory allocation block size |"),
        ("g_crt_max_paragraphs",       "| `*(undefined2 *)0x47c` | `uint16_t` | `g_crt_max_paragraphs` | `core/main_crt.c` | Maximum conventional memory paragraph allocation limit |"),
        ("g_crt_heap_top_segment",     "| `*(uint *)0x47e` | `uint16_t` | `g_crt_heap_top_segment` | `core/main_crt.c` | Top segment boundary of allocated conventional memory |"),
        ("g_crt_paragraph_size",       "| `*(int *)0x480` | `int16_t` | `g_crt_paragraph_size` | `core/main_crt.c` | Active memory allocation paragraph scaling size |"),
        ("g_crt_block_count",          "| `*(uint *)0x482` | `uint16_t` | `g_crt_block_count` | `core/main_crt.c` | Number of allocated conventional memory chunks |"),
        ("g_crt_heap_bottom_segment",  "| `*(int *)0x484` | `int16_t` | `g_crt_heap_bottom_segment` | `core/main_crt.c` | Bottom segment boundary of conventional memory pool |"),
        ("g_crt_error_code",           "| `*(undefined2 *)0x486` | `uint16_t` | `g_crt_error_code` | `core/main_crt.c` | CRT system service error return code |"),
        ("g_crt_exit_code",            "| `*(undefined2 *)0x488` | `uint16_t` | `g_crt_exit_code` | `core/main_crt.c` | Process termination exit code |"),
        ("g_crt_free_flag",            "| `*(int *)0x48a` | `int16_t` | `g_crt_free_flag` | `core/main_crt.c` | Conventional memory free operation status flag |"),
        ("g_crt_chunk_paragraphs",     "| `*(int *)0x48c` | `int16_t` | `g_crt_chunk_paragraphs` | `core/main_crt.c` | Paragraph count per memory chunk request |"),
        ("g_crt_heap_reserve_paragraphs","| `*(uint *)0x48e` | `uint16_t` | `g_crt_heap_reserve_paragraphs` | `core/main_crt.c` | Reserved heap paragraph boundary for DOS exec |"),
        ("g_crt_stack_reserve_paragraphs","| `*(int *)0x490` | `int16_t` | `g_crt_stack_reserve_paragraphs` | `core/main_crt.c` | Reserved stack paragraph margin for child execution |"),
        ("g_crt_saved_sp",             "| `*(undefined1 **)0x4ba` | `void *` | `g_crt_saved_sp` | `core/main_crt.c` | Saved stack pointer register for process execution |"),
        ("g_crt_saved_ss",             "| `*(undefined2 *)0x4bc` | `uint16_t` | `g_crt_saved_ss` | `core/main_crt.c` | Saved stack segment register for process execution |"),
        ("g_crt_initial_tab_width",    "| `*(uint *)0xbe26` | `uint16_t` | `g_crt_initial_tab_width` | `core/main_crt.c` | CRT console initial tabulator width in columns |"),
        ("g_crt_default_tab_size",     "| `*(undefined2 *)0xbe2c` | `uint16_t` | `g_crt_default_tab_size` | `core/main_crt.c` | CRT console default tab stop character size |"),
        ("g_crt_console_attribute",    "| `*(undefined2 *)0xbf33` | `uint16_t` | `g_crt_console_attribute` | `core/main_crt.c` | CRT text mode console character attribute byte |"),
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

    # 2. Add all 26 functions to Section 3 table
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
        call_type = "far" if seg in ("282f", "44b3") else "near"
        subsystem = "System Timer (PIT 8254)" if seg == "282f" else ("DGROUP Tables & BSS Init" if seg == "44b3" else "CRT Startup, Console & DOS Exec")
        row = f"| `{old_name}` / `FUN_{seg}_{addr}` | `{new_name}` | `core/main_crt.c` | {subsystem} | {brief} ({seg}:{addr}, {call_type}) |"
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
