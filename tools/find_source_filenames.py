import re

with open(r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\unpacked\AMP_ROOT.EXE", 'rb') as f:
    data = f.read()

# Search for patterns like *.c, *.cpp, *.h, *.asm
matches = re.findall(b'[a-zA-Z0-9_\\-\\.]+\\.(?:c|cpp|h|asm|obj|inc)', data, re.I)
found = set(m.decode('latin1', errors='ignore') for m in matches)
print(f"[*] Found {len(found)} source file names in root:")
for name in sorted(found):
    print("   ", name)
