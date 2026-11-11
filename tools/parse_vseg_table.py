import struct

EXE_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\BINARIES\TORNADO.CD\AMP\AMP.EXE"

with open(EXE_PATH, 'rb') as f:
    data = f.read()

header_size = struct.unpack('<H', data[8:10])[0] * 16
vseg_table_file_offset = header_size + 0x2471 * 16

print(f"Parsing VSEG table starting at file 0x{vseg_table_file_offset:06X}")

vsegs = []
idx = 0
file_len = len(data)

while True:
    entry_offset = vseg_table_file_offset + idx * 16
    if entry_offset + 16 > len(data):
        break
    
    file_off, length, w8, w10, w12, w14 = struct.unpack('<IIHHHH', data[entry_offset : entry_offset + 16])
    
    if idx > 0 and file_off == 0 and length == 0:
        # Check if next entries are also zero
        next_chunk = data[entry_offset : entry_offset + 64]
        if all(b == 0 for b in next_chunk):
            print(f"End of table detected at index {idx}")
            break
    
    vsegs.append({
        'index': idx,
        'table_entry_file_offset': entry_offset,
        'file_offset': file_off,
        'length': length,
        'w8': w8,
        'w10': w10,
        'w12': w12,
        'w14': w14
    })
    idx += 1

print(f"Total VSEG entries found: {len(vsegs)} (index 0 to {len(vsegs)-1})")
valid_vsegs = [v for v in vsegs if v['length'] > 0]
print(f"Valid non-empty VSEGs: {len(valid_vsegs)}")

total_overlay_bytes = sum(v['length'] for v in valid_vsegs)
print(f"Total code size across all VSEGs: {total_overlay_bytes} bytes ({total_overlay_bytes / 1024:.2f} KB)")

# Let's inspect min and max file offset
min_off = min(v['file_offset'] for v in valid_vsegs)
max_off = max(v['file_offset'] + v['length'] for v in valid_vsegs)
print(f"VSEG range in file: 0x{min_off:06X} to 0x{max_off:06X} (file size: 0x{file_len:06X})")

# Print first 25 and last 10
print("\nFirst 15 VSEGs:")
for v in vsegs[1:16]:
    print(f"  VSEG #{v['index']:03d}: file_offset=0x{v['file_offset']:06X}, size={v['length']:6d} (0x{v['length']:04X}), w8=0x{v['w8']:04X}")

print("\nLast 10 VSEGs:")
for v in valid_vsegs[-10:]:
    print(f"  VSEG #{v['index']:03d}: file_offset=0x{v['file_offset']:06X}, size={v['length']:6d} (0x{v['length']:04X}), w8=0x{v['w8']:04X}")
