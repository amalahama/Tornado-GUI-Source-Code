import os
import glob
import re
import json

SRC_DIR = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src"
UNPACKED_DIR = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\unpacked"

with open(os.path.join(UNPACKED_DIR, "vseg_manifest.json"), 'r') as f:
    manifest = json.load(f)

# Read DGROUP strings
with open(os.path.join(UNPACKED_DIR, "AMP_ROOT.EXE"), 'rb') as f:
    root_data = f.read()

dgroup_offset = 0x200 + 0x448C * 16
dgroup_bytes = root_data[dgroup_offset:]

# Collect all function blocks from root_code_*.c
root_files = glob.glob(os.path.join(SRC_DIR, "root_code_*.c"))

module_profiles = {}

for rf in root_files:
    with open(rf, 'r', encoding='utf-8', errors='ignore') as f:
        content = f.read()
    
    # Split by functions
    func_blocks = re.split(r'// Function:\s+', content)
    for fb in func_blocks[1:]:
        header_match = re.search(r'FUN_([0-9a-fA-F]{4})_([0-9a-fA-F]{4})', fb)
        if not header_match:
            continue
        seg, off = header_match.groups()
        func_name = f"FUN_{seg}_{off}"
        
        # Check interrupts called
        swis = re.findall(r'swi\(0x([0-9a-fA-F]+)\)', fb)
        
        # Check strings or memory variables
        strings_found = []
        ram_refs = re.findall(r'[uU]Ram([0-9a-fA-F]{8})', fb)
        for r in ram_refs:
            addr = int(r, 16)
            # Check if within DGROUP
            # In 16-bit, flat addr = seg * 16 + off. DGROUP = 0x448C -> base = 0x448C0
            if 0x448C0 <= addr < 0x448C0 + 0x10000:
                off_in_dg = addr - 0x448C0
                # Look up string
                if off_in_dg < len(dgroup_bytes):
                    end = off_in_dg
                    while end < len(dgroup_bytes) and 32 <= dgroup_bytes[end] <= 126:
                        end += 1
                    if end - off_in_dg >= 4:
                        try:
                            s = dgroup_bytes[off_in_dg:end].decode('latin1')
                            strings_found.append(s)
                        except:
                            pass
                            
        if seg not in module_profiles:
            module_profiles[seg] = {
                "funcs": [],
                "swis": set(),
                "strings": set()
            }
            
        module_profiles[seg]["funcs"].append(func_name)
        for s in swis:
            module_profiles[seg]["swis"].add(s)
        for st in strings_found:
            module_profiles[seg]["strings"].add(st)

print(f"[*] Analyzed {len(module_profiles)} segment modules:")
for seg, p in sorted(module_profiles.items()):
    swi_str = ", ".join(f"INT 0x{s}" for s in sorted(p["swis"])) if p["swis"] else "none"
    str_sample = list(p["strings"])[:3]
    print(f"Module Seg 0x{seg} ({len(p['funcs'])} funcs) | SWI: {swi_str} | Strings: {str_sample}")
