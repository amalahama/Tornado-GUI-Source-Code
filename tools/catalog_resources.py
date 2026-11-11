import os
import struct
import json

AMP_DIR = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\BINARIES\TORNADO.CD\AMP"

catalog = {}

for root, dirs, files in os.walk(AMP_DIR):
    for fname in sorted(files):
        fpath = os.path.join(root, fname)
        rel_path = os.path.relpath(fpath, AMP_DIR)
        size = os.path.getsize(fpath)
        ext = os.path.splitext(fname)[1].upper()
        
        with open(fpath, 'rb') as f:
            header = f.read(16)
            
        header_hex = ' '.join(f'{b:02X}' for b in header)
        
        info = {
            "path": rel_path,
            "size": size,
            "ext": ext,
            "header_hex": header_hex
        }
        
        # Identify specific formats
        if size == 153604:
            info["format"] = "VGA Mode 12h (640x480x16 4-plane bitplane + 4b header)"
        elif ext == ".GFX":
            w = struct.unpack('<H', header[:2])[0] if len(header) >= 2 else 0
            h = struct.unpack('<H', header[2:4])[0] if len(header) >= 4 else 0
            info["format"] = f"Custom GFX ({w}x{h}?)"
        elif ext == ".FNT":
            info["format"] = "Raw Font Bitmaps"
        elif ext == ".BIN":
            if "ADLIB" in fname or "ROLAND" in fname or "BEEPER" in fname:
                info["format"] = "Sound Driver / Bank"
            else:
                info["format"] = "Binary Map / Elevation Data"
        elif ext == ".CFG":
            info["format"] = "Configuration Text"
        else:
            info["format"] = "Executable / Other"
            
        catalog[rel_path] = info

print(f"Total resources cataloged: {len(catalog)}")

# Group by format
by_fmt = {}
for k, v in catalog.items():
    fmt = v["format"]
    by_fmt[fmt] = by_fmt.get(fmt, 0) + 1

for fmt, count in sorted(by_fmt.items(), key=lambda x: x[1], reverse=True):
    print(f"  {fmt:<50} : {count:3d} files")

# Save catalog to json
out_json = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\unpacked\resource_catalog.json"
with open(out_json, 'w', encoding='utf-8') as f:
    json.dump(catalog, f, indent=2)

print(f"\nResource catalog saved to: {out_json}")
