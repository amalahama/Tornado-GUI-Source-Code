import re

TARGET_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\mission\mission_save_load.c"

with open(TARGET_PATH, "r", encoding="utf-8") as f:
    text = f.read()

headers = list(re.finditer(r'// Function:\s*([a-zA-Z0-9_]+)\s+at\s+([0-9a-fA-F]+):([0-9a-fA-F]+)', text))
pat_generic = re.compile(r'\b(?:param_\d+|[a-z]{1,3}Var\d+|unaff_[A-Za-z0-9_]+|in_[A-Za-z0-9_]+|[uicapb]{1,2}Stack_?[0-9a-fA-F]+|extraout_[A-Za-z0-9_]+)\b')

for i in range(0, len(headers), 2):
    m_far = headers[i]
    m_near = headers[i+1]
    name_far, seg, addr_far = m_far.group(1), m_far.group(2), m_far.group(3)
    name_near, _, addr_near = m_near.group(1), m_near.group(2), m_near.group(3)
    
    end = headers[i+2].start() if i+2 < len(headers) else len(text)
    chunk = text[m_far.start():end]
    generics = sorted(set(pat_generic.findall(chunk)))
    print(f"Pair {i//2 + 1:2d} ({name_far} / {name_near}): {len(generics)} generics -> {generics}")
