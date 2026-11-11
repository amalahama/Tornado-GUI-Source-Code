import struct

EXE_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\BINARIES\TORNADO.CD\AMP\AMP.EXE"

with open(EXE_PATH, 'rb') as f:
    data = f.read()

# Let's inspect references to 0x004468 (or calls to it)
# In 16-bit x86, far call is 9A <off16> <seg16>
# Let's search for 9A xx xx <seg> in the root binary
for i in range(0x2D60, 0x54108 - 5):
    if data[i] == 0x9A:
        off = struct.unpack('<H', data[i+1:i+3])[0]
        seg = struct.unpack('<H', data[i+3:i+5])[0]
        # Let's see if seg:off corresponds to 0x004468
        target_file = 0x2D60 + seg * 16 + off
        if target_file == 0x004468:
            print(f"Far call to _vcm_load at file 0x{i:06X} (CS:IP = 0x{seg:04X}:0x{off:04X})")
            surround = data[max(0x2D60, i - 16) : min(0x54108, i + 16)]
            hex_s = ' '.join(f'{b:02X}' for b in surround)
            print(f"  context: {hex_s}")
