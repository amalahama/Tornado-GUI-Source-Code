import struct

EXE_PATH = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\BINARIES\TORNADO.CD\AMP\AMP.EXE"

with open(EXE_PATH, 'rb') as f:
    data = f.read()

header_size = struct.unpack('<H', data[8:10])[0] * 16
root_size = (struct.unpack('<H', data[4:6])[0] - 1) * 512 + struct.unpack('<H', data[2:4])[0]

# 0x003F10 file offset
# In CS: 0x003F10 - header_size (0x2D60) = 0x11B0
# If CS base for this segment is 0, offset is 0x11B0.
# Let's find which segment contains 0x003F10:
# 0x003F10 is in paragraph: 0x003F10 // 16 = 0x3F1
# Let's find relocations around 0x003F10 or calls to it
print(f"Header size: 0x{header_size:X}")

# Let's search for segment references to 0x2471 in relocations!
# Notice in 004180: "mov dx, 2471h" / "BA 71 24"
# Let's check relocations pointing to BA 71 24:
for i in range(len(data) - 4):
    if data[i:i+3] == b'\xBA\x71\x24':
        print(f"Found 'mov dx, 2471h' at file 0x{i:06X}")
