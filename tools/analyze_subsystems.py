import os
import json
import re

UNPACKED_DIR = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\unpacked"
SRC_DIR = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src"
MANIFEST_PATH = os.path.join(UNPACKED_DIR, "vseg_manifest.json")
ROOT_EXE = os.path.join(UNPACKED_DIR, "AMP_ROOT.EXE")
VSEGS_DIR = os.path.join(UNPACKED_DIR, "vsegs")

with open(MANIFEST_PATH, 'r', encoding='utf-8') as f:
    manifest = json.load(f)

# Extract ASCII strings from root
with open(ROOT_EXE, 'rb') as f:
    root_data = f.read()

def extract_strings(data, min_len=4):
    strings = []
    curr = []
    start_pos = 0
    for idx, b in enumerate(data):
        if 32 <= b <= 126:
            if not curr:
                start_pos = idx
            curr.append(chr(b))
        else:
            if len(curr) >= min_len:
                s = "".join(curr)
                strings.append((start_pos, s))
            curr = []
    if len(curr) >= min_len:
        strings.append((start_pos, "".join(curr)))
    return strings

root_strings = extract_strings(root_data)
print(f"[*] Found {len(root_strings)} strings in AMP_ROOT.EXE")

# Interesting game-related keywords
keywords = [
    "GFX", "PAL", "DAT", "IN", "OUT", "AMP", "FLIGHT", "TORNADO", "DESERT",
    "MISSION", "WAYPOINT", "PAYLOAD", "WEAPON", "AIRFIELD", "PILOT", "LOG",
    "SOUND", "VGA", "MOUSE", "OPTIONS", "CONFIG", "SETUP"
]

print("\n--- Key Resource & Subsystem Strings in Root ---")
for pos, s in root_strings:
    if any(k in s.upper() for k in keywords) or ".EXE" in s.upper():
        print(f"  [0x{pos:06X}] {s}")

# Analyze VSEGs
print("\n--- VSEG String & Reference Analysis ---")
vseg_profiles = {}
for v in manifest["vsegs"]:
    idx = v["index"]
    if v["code_size"] == 0 or "file" not in v:
        continue
    vpath = os.path.join(VSEGS_DIR, v["file"])
    with open(vpath, 'rb') as vf:
        vdata = vf.read()
    vstrings = extract_strings(vdata, min_len=4)
    vseg_profiles[idx] = {
        "file": v["file"],
        "size": v["code_size"],
        "strings": [s for _, s in vstrings],
        "keywords": [s for _, s in vstrings if any(k in s.upper() for k in keywords)]
    }
    if vseg_profiles[idx]["keywords"]:
        print(f"VSEG {idx:02d} ({v['file']}, {v['code_size']} bytes):")
        for kw in vseg_profiles[idx]["keywords"][:5]:
            print(f"   -> {kw}")

# Save subsystem analysis
with open(os.path.join(UNPACKED_DIR, "subsystem_analysis.json"), 'w', encoding='utf-8') as f:
    json.dump({"root_strings_count": len(root_strings), "vsegs": vseg_profiles}, f, indent=2)

print("\n[*] Analysis saved to unpacked/subsystem_analysis.json")
