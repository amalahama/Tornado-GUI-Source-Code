import struct
import os
import json

SCRIPT_DIR = os.path.dirname(os.path.abspath(__file__))
PROJECT_ROOT = os.path.dirname(SCRIPT_DIR)

UNPACKED_DIR = os.path.join(PROJECT_ROOT, "unpacked")
MANIFEST_PATH = os.path.join(UNPACKED_DIR, "vseg_manifest.json")
ROOT_EXE_PATH = os.path.join(UNPACKED_DIR, "AMP_ROOT.EXE")
VSEGS_DIR = os.path.join(UNPACKED_DIR, "vsegs")
OUTPUT_EXE_PATH = os.path.join(PROJECT_ROOT, "src", "AMP_REBUILT.EXE")
ORIG_PATH = os.path.join(PROJECT_ROOT, "BINARIES", "TORNADO.CD", "AMP", "AMP.EXE")

with open(MANIFEST_PATH, 'r', encoding='utf-8') as f:
    manifest = json.load(f)

with open(ROOT_EXE_PATH, 'rb') as f:
    root_data = bytearray(f.read())

print(f"[*] Base root executable: {len(root_data)} bytes")

vseg_table_offset = manifest["vseg_table_offset"]
print(f"[*] VSEG Table offset in root: 0x{vseg_table_offset:06X}")

out_data = bytearray(root_data)

# Pad out_data to 0x54200 (start of overlay header)
if len(out_data) < 0x54200:
    out_data.extend(b'\x00' * (0x54200 - len(out_data)))

# Write overlay header at 0x54200 (28 bytes up to 0x5421C)
ov_hdr = bytearray(28)
ov_hdr[0:2] = b'MZ'
struct.pack_into('<H', ov_hdr, 8, 2)    # e_cparhdr = 2
struct.pack_into('<H', ov_hdr, 24, 0x1C)# e_lfarlc = 0x1C
struct.pack_into('<H', ov_hdr, 26, 1)   # e_ovno = 1
out_data[0x54200 : 0x5421C] = ov_hdr

print("[*] Appending 67 VSEGs and updating VSEG Table...")

# Process each VSEG from manifest
for v in manifest["vsegs"]:
    idx = v["index"]
    code_size = v["code_size"]
    table_entry_offset = vseg_table_offset + idx * 16
    
    if code_size == 0 or "file" not in v:
        # In original, empty/dummy entries have file_offset pointing to 0 or target offset
        struct.pack_into('<IIHHHH', out_data, table_entry_offset, 
                         v["code_file_offset"], 0, v["flags"], 0, 0, 0)
        continue
        
    vseg_file = os.path.join(VSEGS_DIR, v["file"])
    with open(vseg_file, 'rb') as vf:
        code_bytes = vf.read()
        
    target_offset = v["code_file_offset"]
    if len(out_data) < target_offset:
        out_data.extend(b'\x00' * (target_offset - len(out_data)))
        
    actual_code_offset = len(out_data)
    assert actual_code_offset == target_offset, f"Offset mismatch for VSEG {idx}: expected {target_offset}, got {actual_code_offset}"
    
    # Update VSEG table entry in out_data
    struct.pack_into('<IIHHHH', out_data, table_entry_offset,
                     actual_code_offset, len(code_bytes), v["flags"], 0, 0, 0)
                     
    # Append code bytes
    out_data.extend(code_bytes)
    
    # Append relocations
    relocs = v.get("relocs", [])
    reloc_count = len(relocs)
    out_data.extend(struct.pack('<H', reloc_count))
    if reloc_count > 0:
        out_data.extend(struct.pack(f'<{reloc_count}H', *relocs))

print(f"[*] Total reconstructed size before final padding: {len(out_data)} bytes")

# Pad to match original file size if needed
target_size = manifest["total_size"]
if len(out_data) < target_size:
    out_data.extend(b'\x00' * (target_size - len(out_data)))

# Save rebuilt executable
with open(OUTPUT_EXE_PATH, 'wb') as f:
    f.write(out_data)

print(f"[*] Rebuilt executable saved to: {OUTPUT_EXE_PATH} ({len(out_data)} bytes)")

# Verify against original AMP.EXE if available
if os.path.exists(ORIG_PATH):
    with open(ORIG_PATH, 'rb') as f:
        orig_data = f.read()

    if len(orig_data) == len(out_data):
        diffs = sum(1 for a, b in zip(orig_data, out_data) if a != b)
        print(f"[*] Comparison with original AMP.EXE: {diffs} differing bytes out of {len(orig_data)}")
        if diffs == 0:
            print("[SUCCESS] 100.000000% EXACT BIT-PERFECT RECONSTRUCTION!")
        else:
            print(f"[NOTE] Differences remaining: {diffs} bytes.")
    else:
        print(f"[!] Size differs: orig={len(orig_data)} vs rebuilt={len(out_data)}")
else:
    print(f"[*] Note: Original AMP.EXE not found at {ORIG_PATH} to compare against.")
