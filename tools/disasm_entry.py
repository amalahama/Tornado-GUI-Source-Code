import struct

EXE_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\BINARIES\TORNADO.CD\AMP\AMP.EXE"

with open(EXE_PATH, 'rb') as f:
    data = f.read()

e_cparhdr = struct.unpack('<H', data[8:10])[0]
header_size = e_cparhdr * 16

e_cs = struct.unpack('<H', data[22:24])[0]
e_ip = struct.unpack('<H', data[20:22])[0]

entry_file_offset = header_size + e_cs * 16 + e_ip
print(f"Entry point at file offset: 0x{entry_file_offset:06X} (CS:IP = 0x{e_cs:04X}:0x{e_ip:04X})")

# Print first 64 bytes of startup code
chunk = data[entry_file_offset : entry_file_offset + 96]
print("Startup code hex:")
for i in range(0, len(chunk), 16):
    c = chunk[i:i+16]
    hex_s = ' '.join(f'{b:02X}' for b in c)
    asc_s = ''.join(chr(b) if 32 <= b < 127 else '.' for b in c)
    print(f"  {entry_file_offset + i:06X}: {hex_s:<48} {asc_s}")
