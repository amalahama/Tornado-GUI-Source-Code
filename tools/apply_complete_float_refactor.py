#!/usr/bin/env python3
"""
Master Refactoring & Parity Verification Script for src/core/float_runtime.c (Segment 2afc).
"""

import os
import re
import sys
import subprocess

FLOAT_BAK_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\core\float_runtime.c.bak"
FLOAT_OUT_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\core\float_runtime.c"
SYMBOLS_PATH   = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\include\tornado_symbols.h"
CROSSLINKS_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\CROSS-LINKS.MD"
REBUILD_SCRIPT = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\tools\rebuild_amp.py"

from build_float_refactor_full import OPS
from build_float_refactor import GENERIC_MAP

def build_function_catalog(text):
    pattern = re.compile(r'// Function:\s*(\w+)\s+at\s+2afc:([0-9a-fA-F]+)')
    all_funcs = [(m.group(1), m.group(2)) for m in pattern.finditer(text)]
    
    catalog = []
    idx = 0
    while idx < len(all_funcs):
        name, addr = all_funcs[idx]
        if name in ["float_runtime_00ee", "float_runtime_0c8a", "float_runtime_29d0"]:
            spec = OPS[name]
            sem_name = spec[0]
            catalog.append((name, sem_name, False, addr, spec))
            idx += 1
        elif name in OPS:
            spec = OPS[name]
            sem_name = spec[0]
            catalog.append((name, sem_name, True, addr, spec))
            next_name, next_addr = all_funcs[idx+1]
            sem_near = sem_name + "_near"
            catalog.append((next_name, sem_near, False, next_addr, spec))
            idx += 2
        else:
            raise ValueError(f"Unknown function: {name} at index {idx}")
            
    assert len(catalog) == 105, f"Expected 105 functions, got {len(catalog)}"
    return catalog

def generate_doxygen(func_info):
    old_name, new_name, is_far, addr, spec = func_info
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
    lines.append(f" * Address: 2afc:{addr} ({call_type})")
    lines.append(" */")
    return "\n".join(lines)

def refactor_c_file():
    print("[*] Step 1: Refactoring src/core/float_runtime.c...")
    with open(FLOAT_BAK_PATH, "r", encoding="utf-8") as f:
        content = f.read()

    catalog = build_function_catalog(content)

    # Global address replacements
    global_replaces = [
        (r"\b\*\((?:int|uint)\s*\*\)0xc8fa\b", "g_fpu_present_flag"),
        (r"\b\*\((?:uint)\s*\*\)0xbe44\b", "g_fpu_status_word"),
        (r"\b\*\((?:byte)\s*\*\)0xbe44\b", "g_fpu_status_byte"),
    ]
    for pat, rep in global_replaces:
        content = re.sub(pat, rep, content)

    # Process each function
    for func_info in catalog:
        old_name, new_name, is_far, addr, spec = func_info
        marker_pattern = f"// Function: {old_name} at 2afc:{addr}"
        start_idx = content.find(marker_pattern)
        if start_idx == -1:
            raise ValueError(f"Could not find marker: {marker_pattern}")

        doxygen_block = generate_doxygen(func_info)
        new_marker = f"{doxygen_block}\n// Function: {new_name} ({old_name} at 2afc:{addr})"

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

        # Use placeholder for marker so old_name in comment is not replaced by old_name -> new_name
        placeholder = "__MARKER_BLOCK_PLACEHOLDER__"
        new_header = header_part.replace(marker_pattern, placeholder)
        new_header = re.sub(rf"\b{old_name}\b", new_name, new_header)
        new_header = new_header.replace(placeholder, new_marker)

        # Build variable replacement dictionary
        var_map = dict(GENERIC_MAP)
        var_map.update(spec[5])

        new_body = body_part
        for old_var, new_var in sorted(var_map.items(), key=lambda x: -len(x[0])):
            new_header = re.sub(rf"\b{old_var}\b", new_var, new_header)
            new_body = re.sub(rf"\b{old_var}\b", new_var, new_body)

        # Replace internal calls to any old function name
        for om, nm, _, _, _ in catalog:
            new_body = re.sub(rf"\b{om}\b", nm, new_body)

        content = content[:start_idx] + new_header + new_body + content[end_idx:]

    with open(FLOAT_OUT_PATH, "w", encoding="utf-8") as f:
        f.write(content)

    # Verify no generic variables remain
    pat_generic = re.compile(r'\b(?:param_\d+|[a-z]{1,3}Var\d+|unaff_[A-Za-z0-9_]+|in_[A-Za-z0-9_]+|[uicapb]{1,2}Stack_?[0-9a-fA-F]+|extraout_[A-Za-z0-9_]+)\b')
    remaining = sorted(set(pat_generic.findall(content)))
    if remaining:
        print(f"[-] ERROR: Generic variables remaining: {remaining}")
        sys.exit(1)
    print(f"[+] float_runtime.c refactored successfully (0 generic variables remaining).")
    return catalog

def update_symbols(catalog):
    print("[*] Step 2: Updating tornado_symbols.h...")
    with open(SYMBOLS_PATH, "r", encoding="utf-8") as f:
        sym_content = f.read()

    # 1. Update CODE_51_* macros
    for old_name, new_name, is_far, addr, spec in catalog:
        # e.g. #define CODE_51_far_0000          float_runtime_0000                  /* 2afc:0000  - IEEE 754 software floating-point emulator */
        # Address in hex upper case
        addr_upper = addr.upper()
        call_str = "far" if is_far else "near"
        old_macro_pat = rf"(#define\s+CODE_51_{call_str}_{addr_upper}\s+)float_runtime_{addr.lower()}(\s+/\* 2afc:{addr}\s+-\s+).*?(\*/)"
        brief = spec[1]
        if not is_far and new_name.endswith("_near"):
            brief = f"{brief} (near)"
        rep_macro = rf"\g<1>{new_name:<35} /* 2afc:{addr}  - {brief} */"
        
        new_sym_content, count = re.subn(old_macro_pat, rep_macro, sym_content)
        if count == 0:
            print(f"[-] Warning: could not match CODE_51_{call_str}_{addr_upper}")
        else:
            sym_content = new_sym_content

    # 2. Add g_fpu_status_byte if not already present
    if "g_fpu_status_byte" not in sym_content:
        # Insert after g_fpu_status_word
        target = "#define g_fpu_status_word"
        idx = sym_content.find(target)
        if idx != -1:
            line_end = sym_content.find("\n", idx)
            insertion = "\n#define g_fpu_status_byte             (*(uint8_t *)0xbe44)  /* x87 FPU status word low byte / exception flags */"
            sym_content = sym_content[:line_end] + insertion + sym_content[line_end:]

    # 3. Add backward compatibility aliases and prototypes before #endif
    endif_idx = sym_content.rfind("#endif /* TORNADO_SYMBOLS_H */")
    if endif_idx == -1:
        endif_idx = sym_content.rfind("#endif")

    aliases_and_protos = []
    aliases_and_protos.append("\n/* Backward compatibility aliases for float_runtime.c (Segment 2afc) */")
    for old_name, new_name, is_far, addr, spec in catalog:
        aliases_and_protos.append(f"#define {old_name:<32} {new_name}")

    aliases_and_protos.append("\n/* Segment 2afc: IEEE 754 Software Floating-Point Runtime Prototypes */")
    # Read signatures from refactored float_runtime.c
    with open(FLOAT_OUT_PATH, "r", encoding="utf-8") as f:
        float_code = f.read()

    for old_name, new_name, is_far, addr, spec in catalog:
        # Find function declaration in refactored code
        pat = rf'// Function: {new_name} \({old_name} at 2afc:{addr}\)\s*\n+([^\{{]+)\{{'
        m = re.search(pat, float_code)
        if m:
            decl = m.group(1).strip()
            decl = ' '.join(decl.split())
            aliases_and_protos.append(f"{decl};")
        else:
            print(f"[-] Warning: could not find prototype for {new_name}")

    aliases_and_protos.append("\n")
    block_text = "\n".join(aliases_and_protos)

    sym_content = sym_content[:endif_idx] + block_text + sym_content[endif_idx:]

    with open(SYMBOLS_PATH, "w", encoding="utf-8") as f:
        f.write(sym_content)
    print("[+] tornado_symbols.h updated successfully.")

def update_crosslinks(catalog):
    print("[*] Step 3: Updating CROSS-LINKS.MD...")
    with open(CROSSLINKS_PATH, "r", encoding="utf-8") as f:
        cl_content = f.read()

    # 1. Add g_fpu_status_byte to Section 1 if not present
    if "g_fpu_status_byte" not in cl_content:
        # Find g_fpu_status_word
        target = "| `g_fpu_status_word`"
        idx = cl_content.find(target)
        if idx == -1:
            target = "g_fpu_status_word"
            idx = cl_content.find(target)
        if idx != -1:
            line_end = cl_content.find("\n", idx)
            insertion = "\n| `*(byte *)0xbe44` | `uint8_t` | `g_fpu_status_byte` | `float_runtime.c`, CRT | x87 FPU status word low byte (exception status bits: IE, DE, ZE, OE, UE, PE) |"
            cl_content = cl_content[:line_end] + insertion + cl_content[line_end:]

    # 2. Add all 105 functions to Section 3 table
    sec3_marker = "## 3. Core Functions and Cross-Module References"
    sec3_idx = cl_content.find(sec3_marker)
    if sec3_idx == -1:
        raise ValueError("Could not find Section 3 marker in CROSS-LINKS.MD")

    # Find the next section '---' or '## 4.'
    sec4_idx = cl_content.find("\n## 4.", sec3_idx)
    # Find last table entry before sec4_idx
    insert_pos = cl_content.rfind("\n|", sec3_idx, sec4_idx)
    line_end = cl_content.find("\n", insert_pos + 1)

    table_rows = []
    for old_name, new_name, is_far, addr, spec in catalog:
        call_type = "far" if is_far else "near"
        code_macro = f"CODE_51_{call_type}_{addr.upper()}"
        brief = spec[1]
        if not is_far and new_name.endswith("_near"):
            brief = f"{brief} (near)"
        row = f"| `{old_name}` / `{code_macro}` | `{new_name}` | `core/float_runtime.c` | CRT, FPU | {brief} (2afc:{addr}, {call_type}) |"
        table_rows.append(row)

    rows_text = "\n" + "\n".join(table_rows)
    cl_content = cl_content[:line_end] + rows_text + cl_content[line_end:]

    with open(CROSSLINKS_PATH, "w", encoding="utf-8") as f:
        f.write(cl_content)
    print("[+] CROSS-LINKS.MD updated successfully.")

def verify_rebuild():
    print("[*] Step 4: Rebuilding AMP and verifying 100% bit-exact parity...")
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
