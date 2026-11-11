import json
import struct
import os

UNPACKED_DIR = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\unpacked"
MANIFEST_PATH = os.path.join(UNPACKED_DIR, "vseg_manifest.json")
ROOT_EXE = os.path.join(UNPACKED_DIR, "AMP_ROOT.EXE")
VSEGS_DIR = os.path.join(UNPACKED_DIR, "vsegs")

with open(MANIFEST_PATH, 'r', encoding='utf-8') as f:
    manifest = json.load(f)

with open(ROOT_EXE, 'rb') as f:
    root_data = f.read()

# DGROUP file offset:
# Header is 0x200 bytes (32 paragraphs)
# DGROUP is at 0x448C paragraphs -> 0x200 + 0x448C * 16 = 0x44AC0
dgroup_offset = 0x200 + 0x448C * 16
dgroup_bytes = root_data[dgroup_offset:]
print(f"[*] DGROUP file offset: 0x{dgroup_offset:06X}, size: {len(dgroup_bytes)} bytes")

def get_dgroup_string(offset):
    # offset is relative to DGROUP (0 to 64k)
    if 0 <= offset < len(dgroup_bytes):
        end = offset
        while end < len(dgroup_bytes) and dgroup_bytes[end] != 0:
            if not (32 <= dgroup_bytes[end] <= 126 or dgroup_bytes[end] in (10, 13, 9)):
                return None
            end += 1
        if end > offset and end - offset >= 3:
            return dgroup_bytes[offset:end].decode('latin1')
    return None

vseg_subsystems = {}

for v in manifest["vsegs"]:
    idx = v["index"]
    if v["code_size"] == 0 or "file" not in v:
        continue
    
    vpath = os.path.join(VSEGS_DIR, v["file"])
    with open(vpath, 'rb') as vf:
        code = vf.read()
        
    found_strings = []
    
    # Check 16-bit immediate values in code that point into DGROUP strings
    for i in range(len(code) - 1):
        imm = struct.unpack('<H', code[i:i+2])[0]
        s = get_dgroup_string(imm)
        if s and len(s) >= 4 and s not in found_strings:
            found_strings.append(s)
            
    vseg_subsystems[idx] = {
        "file": v["file"],
        "size": v["code_size"],
        "strings": found_strings
    }

print(f"[*] Processed {len(vseg_subsystems)} VSEGs. Sample mapping:")
for idx, data in sorted(vseg_subsystems.items()):
    str_sample = [s for s in data["strings"] if any(c in s for c in [".", "%", " "])][:4]
    print(f"VSEG {idx:02d} ({data['file']}, {data['size']}b): {', '.join(repr(s) for s in str_sample)}")

with open(os.path.join(UNPACKED_DIR, "vseg_dgroup_mapping.json"), 'w', encoding='utf-8') as f:
    json.dump(vseg_subsystems, f, indent=2)
