import os
import glob
import re
from collections import defaultdict

SRC_DIR = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src"
func_regex = re.compile(r'FUN_([0-9a-fA-F]{4})_([0-9a-fA-F]{4})')

segments = defaultdict(list)

for c_file in sorted(glob.glob(os.path.join(SRC_DIR, "*.c"))):
    with open(c_file, 'r', encoding='utf-8', errors='ignore') as f:
        text = f.read()
    matches = func_regex.findall(text)
    for seg, off in matches:
        segments[seg].append(off)

print(f"[*] Found {len(segments)} unique segments across all decompiled C code:")
for seg in sorted(segments.keys()):
    unique_funcs = len(set(segments[seg]))
    print(f"   Segment 0x{seg}: {unique_funcs} functions")
