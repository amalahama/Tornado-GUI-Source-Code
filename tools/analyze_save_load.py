import re

TARGET_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\mission\mission_save_load.c"

with open(TARGET_PATH, "r", encoding="utf-8") as f:
    text = f.read()

headers = list(re.finditer(r'// Function:\s*([a-zA-Z0-9_]+)\s+at\s+([0-9a-fA-F]+):([0-9a-fA-F]+)', text))
print(f"Total headers found: {len(headers)}")

for i in range(0, len(headers), 2):
    m_far = headers[i]
    m_near = headers[i+1]
    name_far, seg, addr_far = m_far.group(1), m_far.group(2), m_far.group(3)
    name_near, _, addr_near = m_near.group(1), m_near.group(2), m_near.group(3)
    
    start = m_near.start()
    end = headers[i+2].start() if i+2 < len(headers) else len(text)
    chunk = text[start:end]
    
    # Extract string literals
    strings = set(re.findall(r'"([^"\\]+)"', chunk))
    # Extract function calls
    calls = set(re.findall(r'\b([a-zA-Z_][a-zA-Z0-9_]*)\s*\(', chunk))
    calls = {c for c in calls if c not in ('if', 'while', 'for', 'switch', 'return', 'sizeof', name_far, name_near)}
    
    # Generic variables count in this function pair
    pair_chunk = text[m_far.start():end]
    pat_generic = re.compile(r'\b(?:param_\d+|[a-z]{1,3}Var\d+|unaff_[A-Za-z0-9_]+|in_[A-Za-z0-9_]+|[uicapb]{1,2}Stack_?[0-9a-fA-F]+|extraout_[A-Za-z0-9_]+)\b')
    gen_vars = sorted(set(pat_generic.findall(pair_chunk)))
    
    print(f"Pair {i//2 + 1:2d}: {name_far} / {name_near} ({seg}:{addr_far}/{addr_near}) - Generics: {len(gen_vars)}")
    if strings:
        print(f"   Strings: {strings}")
    calls_preview = [c for c in sorted(calls) if not c.startswith('uStack') and not c.startswith('iStack')][:8]
    if calls_preview:
        print(f"   Calls: {calls_preview}")
