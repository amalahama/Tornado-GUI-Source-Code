import json
import re
import os
import subprocess
from target_threats_var_mapper import generate_func_var_map

def main():
    print("[*] Starting target_threats.c refactoring...")

    with open("tools/target_threats_specs.json", "r", encoding="utf-8") as f:
        specs = json.load(f)

    with open("src/mission/target_threats.c.bak", "r", encoding="utf-8") as f:
        src_lines = f.readlines()

    # Build mapping tables
    old_to_new = {}
    fn_lookup = {}
    for pair in specs:
        subsys = pair["subsystem"]
        summary = pair["summary"]
        params = pair["params"]
        returns = pair["returns"]
        notes = pair["notes"]
        for key, is_near in [("far_fn", False), ("near_fn", True)]:
            fn_info = pair[key]
            old_name = fn_info["old_name"]
            new_name = fn_info["new_name"]
            old_to_new[old_name] = new_name
            fn_lookup[old_name] = {
                "subsystem": subsys,
                "summary": summary,
                "params": params,
                "returns": returns,
                "notes": notes,
                "is_near": is_near,
                "info": fn_info
            }

    print(f"[*] Loaded specs for {len(specs)} pairs ({len(old_to_new)} functions).")

    # Pre-compile regex for function call replacement
    sorted_old_names = sorted(old_to_new.keys(), key=len, reverse=True)
    fn_call_pat = re.compile(r"\b(" + "|".join(re.escape(k) for k in sorted_old_names) + r")\b")

    # Header for target_threats.c
    c_out = [
        "// ============================================================================",
        "// Tornado AMP GUI - Subsystem: Master Theater Campaign Target Architecture,",
        "// Strategic Asset Database, Threat Assessment & Air Tasking Engine",
        "// Module: src/mission/target_threats.c",
        "// Total Functions: 310 (155 Far/Near Pairs across 18 Strategic Subsystems)",
        "// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime",
        "// ============================================================================\n",
        '#include "../include/tornado_types.h"',
        '#include "../include/tornado_symbols.h"',
        '#include "../include/tornado_ipc.h"\n\n'
    ]

    total_vars_eliminated = 0

    for p_idx, pair in enumerate(specs):
        subsys = pair["subsystem"]
        for key in ["far_fn", "near_fn"]:
            fn_info = pair[key]
            old_name = fn_info["old_name"]
            meta = fn_lookup[old_name]
            new_name = fn_info["new_name"]
            addr = fn_info["addr"]
            role_tag = "near implementation" if meta["is_near"] else "far export"

            start_line = fn_info["sig_start_line"]
            end_line = fn_info["end_line"] + 1
            raw_fn_text = "".join(src_lines[start_line:end_line])

            # Generate var map
            vmap = generate_func_var_map(subsys, old_name, raw_fn_text, [])
            total_vars_eliminated += len(vmap)

            # Apply variable mapping (sort keys by length descending)
            fn_text = raw_fn_text
            for var_old in sorted(vmap.keys(), key=len, reverse=True):
                var_new = vmap[var_old]
                fn_text = re.sub(r"\b" + re.escape(var_old) + r"\b", var_new, fn_text)

            # Replace function name and internal function calls
            fn_text = fn_call_pat.sub(lambda m: old_to_new[m.group(0)], fn_text)

            # Build Doxygen docstring
            doxygen = [
                "/**",
                f" * @brief {meta['summary']} ({role_tag}) ({addr})",
                " *",
                f" * {meta['summary']}",
                " *",
                f" * @param {meta['params']}",
                f" * @return {meta['returns']}",
                f" * @note Subsystem: {subsys}. {meta['notes']}",
                " */\n"
            ]

            c_out.append("\n".join(doxygen))
            c_out.append(fn_text)
            c_out.append("\n\n// -------------------------------------------------------------\n")
            c_out.append("// -------------------------------------------------------------\n\n")

    reconstructed_code = "".join(c_out)

    # Check for remaining generic variables
    var_pat = re.compile(r"\b(param_\d+|[a-zA-Z]*Var\d+|[a-zA-Z]+Stack\w*|local_\w+|unaff_\w+|in_\w+|extraout_\w+)\b")
    remaining_vars = set(var_pat.findall(reconstructed_code))

    print(f"[*] Reconstructed target_threats.c ({len(reconstructed_code)} chars).")
    print(f"[*] Total unique variable definitions replaced: {total_vars_eliminated}")
    print(f"[*] Remaining generic variables: {len(remaining_vars)}")
    if remaining_vars:
        print(f"    Sample remaining: {list(remaining_vars)[:10]}")
        raise RuntimeError("Generic variables still remain in reconstructed code!")

    with open("src/mission/target_threats.c", "w", encoding="utf-8") as f:
        f.write(reconstructed_code)

    print("[*] Successfully wrote refactored src/mission/target_threats.c")

    # Update tornado_symbols.h
    print("[*] Updating tornado_symbols.h...")
    with open("src/include/tornado_symbols.h", "r", encoding="utf-8") as f:
        syms_text = f.read()

    new_syms = []
    new_syms.append("\n\n/* ============================================================================")
    new_syms.append(" * Master Theater Campaign Target Architecture & Strategic Threat Globals")
    new_syms.append(" * ============================================================================ */")
    new_syms.append("#define g_target_threat_id                (*(int *)0x5a58)        /* 5a58: Active theater strategic target / threat asset ID */")
    new_syms.append("#define g_target_sector_grid_x            (*(int *)0xcc3a)        /* cc3a: Target strategic sector grid coordinate X */")
    new_syms.append("#define g_target_sector_grid_y            (*(int *)0xcc3c)        /* cc3c: Target strategic sector grid coordinate Y */")
    new_syms.append("#define g_target_bda_waypoint_x           (*(undefined2 *)0xcc40) /* cc40: Target BDA assessment waypoint world coordinate X */")
    new_syms.append("#define g_target_bda_waypoint_y           (*(undefined2 *)0xcc42) /* cc42: Target BDA assessment waypoint world coordinate Y */")
    new_syms.append("#define g_target_threat_sector_x          (*(int *)0xcc44)        /* cc44: Threat assessment sector grid coordinate X */")
    new_syms.append("#define g_target_threat_sector_y          (*(int *)0xcc46)        /* cc46: Threat assessment sector grid coordinate Y */")
    new_syms.append("#define g_target_threat_eval_status       (*(uint *)0xa37c)       /* a37c: Target threat evaluation state / severity flag */")
    new_syms.append("#define g_target_bda_eval_status          (*(undefined2 *)0xa3d8) /* a3d8: Battle damage assessment strike evaluation status */")
    new_syms.append("#define g_threat_matrix_radar_x           (*(int *)0xa15c)        /* a15c: IADS threat matrix radar emitter world coordinate X */")
    new_syms.append("#define g_threat_matrix_radar_y           (*(int *)0xa15e)        /* a15e: IADS threat matrix radar emitter world coordinate Y */")
    new_syms.append("#define g_threat_matrix_radar_range       (*(int *)0xa162)        /* a162: IADS radar lethal tracking range / detection radius */")
    new_syms.append("#define g_convoy_active_route_id          (*(int *)0xd765)        /* d765: Active logistics convoy route identification code */")
    new_syms.append("#define g_convoy_waypoint_buffer          ((int *)0xd771)         /* d771: Convoy transit waypoint vector buffer pointer */\n")

    new_syms.append("/* target_threats.c function aliases */")
    for p in specs:
        for key in ["far_fn", "near_fn"]:
            old_n = p[key]["old_name"]
            new_n = p[key]["new_name"]
            new_syms.append(f"#define {old_n:32s} {new_n}")

    new_syms.append("\n/* target_threats.c function prototypes */")
    for p in specs:
        for key in ["far_fn", "near_fn"]:
            fn = p[key]
            sig = fn["sig_text"]
            old_n = fn["old_name"]
            new_n = fn["new_name"]
            # Replace old_n in sig with new_n
            new_sig = re.sub(r"\b" + re.escape(old_n) + r"\b", new_n, sig)
            new_sig = " ".join(new_sig.split())
            new_syms.append(f"{new_sig};")

    syms_append_text = "\n".join(new_syms) + "\n"

    # Only append if not already present
    if "power_grid_eval_substation_status" not in syms_text:
        syms_text += syms_append_text
        with open("src/include/tornado_symbols.h", "w", encoding="utf-8") as f:
            f.write(syms_text)
        print("[*] Successfully updated tornado_symbols.h with globals, aliases, and prototypes.")
    else:
        print("[*] tornado_symbols.h already contains target_threats definitions.")

    # Rebuild AMP.EXE and verify bit-exact parity
    print("[*] Running tools/rebuild_amp.py for bit-exact verification...")
    res = subprocess.run(["python", "tools/rebuild_amp.py"], capture_output=True, text=True)
    print(res.stdout)
    if res.stderr:
        print("STDERR:", res.stderr)

    if "[SUCCESS] 100.000000% EXACT BIT-PERFECT RECONSTRUCTION!" in res.stdout:
        print("[SUCCESS] TARGET_THREATS.C 100% BIT-PERFECT RECONSTRUCTION VERIFIED!")
    else:
        raise RuntimeError("Rebuild verification failed! Binary mismatch detected!")

if __name__ == "__main__":
    main()
