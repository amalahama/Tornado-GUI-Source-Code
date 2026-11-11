import os

VSEGS_DIR = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\unpacked\vsegs"

total_funcs = 0
vseg_stats = []

for i in range(1, 76):
    fname = f"vseg_{i:02d}.bin"
    fpath = os.path.join(VSEGS_DIR, fname)
    if not os.path.exists(fpath):
        continue
    
    with open(fpath, 'rb') as f:
        code = f.read()
    
    # Standard 16-bit far function prologue:
    # 45 55 8B EC (inc bp; push bp; mov bp, sp)
    # 55 8B EC (push bp; mov bp, sp)
    offsets = []
    for off in range(len(code) - 3):
        if code[off:off+4] == b'\x45\x55\x8B\xEC':
            offsets.append((off, 'far'))
        elif code[off:off+3] == b'\x55\x8B\xEC':
            if off == 0 or code[off-1] != 0x45:
                offsets.append((off, 'near'))
                
    total_funcs += len(offsets)
    vseg_stats.append((i, len(code), len(offsets)))

print(f"Total function prologues found across 67 VSEGs: {total_funcs}")
print("\nTop 15 VSEGs by function count:")
vseg_stats.sort(key=lambda x: x[2], reverse=True)
for idx, size, count in vseg_stats[:15]:
    print(f"  VSEG #{idx:02d}: {size:5d} bytes, {count:3d} functions")
