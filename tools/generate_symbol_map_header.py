import json
import os

SRC_DIR = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src"
CATALOG_PATH = os.path.join(SRC_DIR, "symbols", "function_catalog.json")
OUTPUT_HEADER = os.path.join(SRC_DIR, "include", "tornado_symbols.h")

with open(CATALOG_PATH, 'r', encoding='utf-8') as f:
    catalog = json.load(f)

lines = [
    "/*",
    " * Tornado AMP GUI - Master Symbol Mapping Header",
    " * Automatically maps raw Ghidra disassembly symbols (FUN_xxxx_yyyy) to human-readable names.",
    " */",
    "",
    "#ifndef TORNADO_SYMBOLS_H",
    "#define TORNADO_SYMBOLS_H",
    ""
]

# Group by subsystem
by_subsystem = {}
for orig_name, info in catalog.items():
    subsys = info["subsystem"]
    if subsys not in by_subsystem:
        by_subsystem[subsys] = []
    by_subsystem[subsys].append((orig_name, info["clean_name"], info["address"], info["description"]))

for subsys in sorted(by_subsystem.keys()):
    lines.append(f"/* ========================================================================= */")
    lines.append(f"/* Subsystem: {subsys.upper()} */")
    lines.append(f"/* ========================================================================= */")
    for orig, clean, addr, desc in sorted(by_subsystem[subsys]):
        lines.append(f"#define {orig:<25} {clean:<35} /* {addr:<10} - {desc} */")
    lines.append("")

# Known global RAM variables in DGROUP
lines.extend([
    "/* ========================================================================= */",
    "/* Global Variables in DGROUP (0x448C) */",
    "/* ========================================================================= */",
    "#define iRam000000cc    g_int33_vector_lo               /* INT 33h Mouse ISR Offset */",
    "#define iRam000000ce    g_int33_vector_hi               /* INT 33h Mouse ISR Segment */",
    "#define uRam0001048a    g_vcm_paging_active             /* VCM paging in progress flag */",
    "#define uRam0001048c    g_vcm_paging_threshold          /* VCM LRU eviction threshold */",
    "#define cRam00010366    g_vcm_recursion_depth           /* VCM overlay call depth */",
    "#define iRam0003171c    g_active_waypoint_index         /* Current selected waypoint */",
    "#define iRam0003171e    g_active_flightplan_id          /* Current selected flightplan */",
    "#define uRam000448c0    g_dgroup_base                   /* DGROUP Start of Near Data */",
    "",
    "#endif /* TORNADO_SYMBOLS_H */",
    ""
])

with open(OUTPUT_HEADER, 'w', encoding='utf-8') as f:
    f.write("\n".join(lines))

print(f"[*] Generated master symbol mapping header: {OUTPUT_HEADER}")
print(f"    Mapped {len(catalog)} functions + global variables!")
