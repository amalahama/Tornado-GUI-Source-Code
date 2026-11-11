import struct
import os

EXE_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\BINARIES\TORNADO.CD\AMP\AMP.EXE"

with open(EXE_PATH, 'rb') as f:
    data = f.read()

print("File size:", len(data))

# Header info
e_magic = data[0:2]
e_cblp = struct.unpack('<H', data[2:4])[0]
e_cp = struct.unpack('<H', data[4:6])[0]
e_crlc = struct.unpack('<H', data[6:8])[0]
e_cparhdr = struct.unpack('<H', data[8:10])[0]
e_minalloc = struct.unpack('<H', data[10:12])[0]
e_maxalloc = struct.unpack('<H', data[12:14])[0]
e_ss = struct.unpack('<H', data[14:16])[0]
e_sp = struct.unpack('<H', data[16:18])[0]
e_ip = struct.unpack('<H', data[20:22])[0]
e_cs = struct.unpack('<H', data[22:24])[0]
e_lfarlc = struct.unpack('<H', data[24:26])[0]

header_size = e_cparhdr * 16
root_size = (e_cp - 1) * 512 + e_cblp if e_cblp != 0 else e_cp * 512

print(f"Header size: 0x{header_size:X} ({header_size} bytes)")
print(f"Root size: 0x{root_size:X} ({root_size} bytes)")
print(f"Initial CS:IP: 0x{e_cs:04X}:0x{e_ip:04X}")
print(f"Initial SS:SP: 0x{e_ss:04X}:0x{e_sp:04X}")
print(f"Reloc count: {e_crlc} at offset 0x{e_lfarlc:X}")

str_vcm = data.find(b"vcm.c")
str_fatal = data.find(b"Fatal error in vseg manager")
print(f"String 'vcm.c' offset: 0x{str_vcm:X}")
print(f"String 'Fatal error' offset: 0x{str_fatal:X}")

# Let's inspect the relocations
relocs = []
for i in range(e_crlc):
    off, seg = struct.unpack('<HH', data[e_lfarlc + i*4 : e_lfarlc + i*4 + 4])
    relocs.append((seg, off))

# Segments referenced
segs = sorted(list(set(seg for seg, off in relocs)))
print(f"Relocation segments ({len(segs)}): min=0x{segs[0]:X}, max=0x{segs[-1]:X}")

# Find which segment contains string 'vcm.c'
# Note that in real mode, address = seg * 16 + off relative to load base
for seg in segs:
    seg_file = header_size + seg * 16
    if seg_file <= str_vcm < seg_file + 65536:
        off_in_seg = str_vcm - seg_file
        print(f"vcm.c in segment 0x{seg:X} at offset 0x{off_in_seg:X}")

# Let's search code for references to off_in_seg or str_fatal in segment
for seg in segs:
    seg_file = header_size + seg * 16
    if seg_file <= str_fatal < seg_file + 65536:
        off_in_seg = str_fatal - seg_file
        print(f"Fatal error string in segment 0x{seg:X} at offset 0x{off_in_seg:X}")
        # Search for this 16-bit offset in root code
        target_bytes = struct.pack('<H', off_in_seg)
        for i in range(header_size, root_size - 2):
            if data[i:i+2] == target_bytes:
                print(f"  Reference to string offset at file 0x{i:X} (image 0x{i - header_size:X})")
