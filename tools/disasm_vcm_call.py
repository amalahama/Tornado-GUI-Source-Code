import struct

EXE_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\BINARIES\TORNADO.CD\AMP\AMP.EXE"

with open(EXE_PATH, 'rb') as f:
    data = f.read()

# Let's inspect 0x0043C0 to 0x004600
chunk = data[0x0043C0 : 0x004600]
print("Code of _vcm_call (0x0043C0 - 0x004600):")
for i in range(0, len(chunk), 16):
    c = chunk[i:i+16]
    hex_s = ' '.join(f'{b:02X}' for b in c)
    asc_s = ''.join(chr(b) if 32 <= b < 127 else '.' for b in c)
    print(f"  {0x0043C0 + i:06X}: {hex_s:<48} {asc_s}")
