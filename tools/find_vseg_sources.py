import os
import glob
import re

VSEGS_DIR = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\unpacked\vsegs"

all_names = {}
for vseg_path in sorted(glob.glob(os.path.join(VSEGS_DIR, "vseg_*.bin"))):
    vname = os.path.basename(vseg_path)
    with open(vseg_path, 'rb') as f:
        vdata = f.read()
    matches = re.findall(b'[a-zA-Z0-9_\\-\\.]+\\.(?:c|cpp|h|asm|obj|inc)', vdata, re.I)
    if matches:
        all_names[vname] = set(m.decode('latin1', errors='ignore') for m in matches)

print(f"[*] Found source names across {len(all_names)} VSEGs:")
for v, names in all_names.items():
    print(f"{v}: {', '.join(sorted(names))}")
