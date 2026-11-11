import re

content = open(r'O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\ui\ui_main_menu.c', 'r', encoding='utf-8', errors='ignore').read()

func_pattern = re.compile(r'(// Function:\s+([a-zA-Z0-9_]+)\s+at\s+([0-9a-fA-F_]+):([0-9a-fA-F_]+).*?)(?=(?:// Function:)|\Z)', re.S)

matches = list(func_pattern.finditer(content))
print(f"Total function blocks in ui_main_menu.c: {len(matches)}")

for i, m in enumerate(matches):
    func_text = m.group(1)
    name = m.group(2)
    seg = m.group(3)
    off = m.group(4)
    # Check calls inside
    calls = set(re.findall(r'([a-zA-Z0-9_]+)\(', func_text))
    # Filter C keywords
    calls = [c for c in calls if c not in ('if', 'while', 'for', 'switch', 'return', 'sizeof', name)]
    first_lines = [l.strip() for l in func_text.split('\n') if l.strip() and not l.strip().startswith('//')][:2]
    sig = " ".join(first_lines)
    print(f"[{i+1:02d}] {name} ({seg}:{off}, {len(func_text)} chars):")
    print(f"     Sig: {sig[:70]}")
    print(f"     Calls: {', '.join(calls[:6])}")
