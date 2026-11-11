import re

content = open(r'O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\ui\ui_main_menu.c', 'r', encoding='utf-8', errors='ignore').read()

func_pattern = re.compile(r'(// Function:\s+([a-zA-Z0-9_]+)\s+at\s+([0-9a-fA-F_]+):([0-9a-fA-F_]+).*?)(?=(?:// Function:)|\Z)', re.S)

matches = list(func_pattern.finditer(content))

for idx, m in enumerate(matches):
    func_text = m.group(1)
    name = m.group(2)
    # Find local variables declared in this function
    # Typically declared between opening { and first statement
    match_body = re.search(r'^[a-zA-Z0-9_\*]+\s+[a-zA-Z0-9_]+\s*\([^)]*\)\s*\{(.*?)(?=\n  [a-zA-Z0-9_\*]+(?:\s*\[|\s*=|\s*\(|\s*;|\s*->|\s*==|\s*\+\+|\s*for|\s*while|\s*if))', func_text, re.S | re.M)
    vars_in_func = []
    if match_body:
        decls = re.findall(r'([a-zA-Z0-9_\*]+)\s+([a-zA-Z0-9_]+(?:\s*\[[^\]]+\])?);', match_body.group(1))
        vars_in_func = [d[1] for d in decls]
    print(f"[{idx+1:02d}] {name} ({len(func_text)} chars) -> {len(vars_in_func)} vars: {', '.join(vars_in_func[:8])}")
