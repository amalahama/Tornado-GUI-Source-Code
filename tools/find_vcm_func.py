import struct

EXE_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\BINARIES\TORNADO.CD\AMP\AMP.EXE"

with open(EXE_PATH, 'rb') as f:
    data = f.read()

header_size = struct.unpack('<H', data[8:10])[0] * 16
root_size = (struct.unpack('<H', data[4:6])[0] - 1) * 512 + struct.unpack('<H', data[2:4])[0]

ds_file_base = header_size + 0x448C * 16
print(f"DS segment base file offset: 0x{ds_file_base:06X}")

# Search for pushes or movs of 0x00EC or 0x00E4 (the offset of 'Fatal error')
target_offsets = [0x00E4, 0x00EC, 0x0108] # 'vcm.c', 'Fatal error', etc.
for target in target_offsets:
    target_bytes = struct.pack('<H', target)
    print(f"\nSearching for 0x{target:04X}:")
    for i in range(header_size, root_size - 1):
        if data[i:i+2] == target_bytes:
            # Let's inspect surrounding instructions
            surround = data[max(header_size, i - 16) : min(root_size, i + 32)]
            hex_s = ' '.join(f'{b:02X}' for b in surround)
            print(f"  Found at file 0x{i:06X} (image 0x{i - header_size:06X}): {hex_s}")
