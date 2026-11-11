import struct
import os
import json

EXE_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\BINARIES\TORNADO.CD\AMP\AMP.EXE"
OUTPUT_DIR = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\unpacked"
VSEGS_DIR = os.path.join(OUTPUT_DIR, "vsegs")

os.makedirs(OUTPUT_DIR, exist_ok=True)
os.makedirs(VSEGS_DIR, exist_ok=True)

with open(EXE_PATH, 'rb') as f:
    data = f.read()

# 1. Parse MZ Header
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

print(f"[*] Dumping root executable (0x0 to 0x{root_size:X})...")
root_bytes = data[:root_size]
with open(os.path.join(OUTPUT_DIR, "AMP_ROOT.EXE"), 'wb') as f:
    f.write(root_bytes)
print(f"    Saved: {os.path.join(OUTPUT_DIR, 'AMP_ROOT.EXE')} ({len(root_bytes)} bytes)")

# 2. Parse VSEG Table
vseg_table_file_offset = header_size + 0x2471 * 16
print(f"[*] Parsing VSEG table at file offset 0x{vseg_table_file_offset:06X}...")

manifest = {
    "exe_path": EXE_PATH,
    "total_size": len(data),
    "header_size": header_size,
    "root_size": root_size,
    "vseg_table_offset": vseg_table_file_offset,
    "entry_point": f"0x{e_cs:04X}:0x{e_ip:04X}",
    "dgroup_seg": "0x448C",
    "vsegs": []
}

idx = 0
while True:
    entry_offset = vseg_table_file_offset + idx * 16
    if entry_offset + 16 > len(data):
        break
    
    file_off, length, w8, w10, w12, w14 = struct.unpack('<IIHHHH', data[entry_offset : entry_offset + 16])
    
    if idx > 0 and file_off == 0 and length == 0:
        next_chunk = data[entry_offset : entry_offset + 64]
        if all(b == 0 for b in next_chunk):
            break
            
    vseg_info = {
        "index": idx,
        "table_offset": entry_offset,
        "code_file_offset": file_off,
        "code_size": length,
        "flags": w8,
        "relocs": []
    }
    
    if length > 0 and file_off < len(data):
        # Extract code
        code_bytes = data[file_off : file_off + length]
        
        # Read relocations right after code
        reloc_ptr = file_off + length
        if reloc_ptr + 2 <= len(data):
            reloc_count = struct.unpack('<H', data[reloc_ptr : reloc_ptr + 2])[0]
            # Sanity check: reloc_count shouldn't be larger than code size / 2
            if reloc_count < length:
                reloc_bytes = data[reloc_ptr + 2 : reloc_ptr + 2 + reloc_count * 2]
                relocs = list(struct.unpack(f'<{reloc_count}H', reloc_bytes))
                vseg_info["relocs"] = relocs
            else:
                reloc_count = 0
        else:
            reloc_count = 0
            
        vseg_info["reloc_count"] = reloc_count
        
        # Save VSEG binary
        vseg_filename = f"vseg_{idx:02d}.bin"
        vseg_filepath = os.path.join(VSEGS_DIR, vseg_filename)
        with open(vseg_filepath, 'wb') as f:
            f.write(code_bytes)
            
        vseg_info["file"] = vseg_filename
        
    manifest["vsegs"].append(vseg_info)
    idx += 1

# Save manifest JSON
manifest_path = os.path.join(OUTPUT_DIR, "vseg_manifest.json")
with open(manifest_path, 'w', encoding='utf-8') as f:
    json.dump(manifest, f, indent=2)

print(f"[*] Extraction complete! Extracted {len(manifest['vsegs'])} VSEG records.")
print(f"    Manifest written to: {manifest_path}")
