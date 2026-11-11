import struct

EXE_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\BINARIES\TORNADO.CD\AMP\AMP.EXE"

with open(EXE_PATH, 'rb') as f:
    data = f.read()

header_size = struct.unpack('<H', data[8:10])[0] * 16
root_size = (struct.unpack('<H', data[4:6])[0] - 1) * 512 + struct.unpack('<H', data[2:4])[0]

# Search for 16-bit offset CACAh (0xCACA) and CACCh (0xCACC)
for target in [0xCACA, 0xCACC, 0xCAEE, 0xCAEC]:
    target_bytes = struct.pack('<H', target)
    print(f"\nSearching for [0x{target:04X}]:")
    for i in range(header_size, root_size - 1):
        if data[i:i+2] == target_bytes:
            surround = data[max(header_size, i - 8) : min(root_size, i + 16)]
            hex_s = ' '.join(f'{b:02X}' for b in surround)
            print(f"  file 0x{i:06X} (image 0x{i - header_size:06X}): {hex_s}")
