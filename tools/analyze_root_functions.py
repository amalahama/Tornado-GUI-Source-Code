import os
import re

SRC_DIR = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src"
ROOT_FILE = os.path.join(SRC_DIR, "root_code_00_to_29.c")

# Scan for function definitions
func_pattern = re.compile(r'^[a-zA-Z0-9_\*]+\s+(FUN_[0-9a-fA-F_]+)\s*\((.*?)\)', re.M)

with open(ROOT_FILE, 'r', encoding='utf-8', errors='ignore') as f:
    content = f.read()

funcs = func_pattern.findall(content)
print(f"[*] Found {len(funcs)} functions in root_code_00_to_29.c")
for name, args in funcs[:30]:
    print(f"   {name}({args})")
