import urllib.request
import zipfile
import os

toolchain_dir = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\toolchain"
urls = [
    "http://ftp.digitalmars.com/Digital_Mars_C++/Patch/dm850dos.zip",
    "http://ftp.digitalmars.com/bup.zip"
]

for url in urls:
    fname = os.path.basename(url)
    dest_zip = os.path.join(toolchain_dir, fname)
    print(f"[*] Downloading {url}...")
    urllib.request.urlretrieve(url, dest_zip)
    print(f"    Saved: {dest_zip} ({os.path.getsize(dest_zip)} bytes)")
    
    print(f"[*] Extracting {dest_zip} into {toolchain_dir}\\dm...")
    with zipfile.ZipFile(dest_zip, 'r') as z:
        z.extractall(os.path.join(toolchain_dir, "dm"))
    print("    Extraction complete!")

print("[*] Done!")
