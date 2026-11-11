import json
import re
import subprocess
import os

print("[*] Starting modem_serial.c refactoring pipeline...")

with open(r'O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\tools\modem_serial_fns.json') as f:
    fns = json.load(f)

with open(r'O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\tools\modem_serial_specs.json') as f:
    specs = json.load(f)

with open(r'O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\multiplayer\modem_serial.c.bak', 'r', encoding='latin1') as f:
    backup_text = f.read()

lines = backup_text.splitlines(keepends=True)

gen_var_pattern = re.compile(r'\b(?:param_\d+|[a-z]{1,3}Var\d+|unaff_[A-Za-z0-9_]+|in_[A-Za-z0-9_]+|[uicapb]{1,2}Stack_?[0-9a-fA-F]+|extraout_[A-Za-z0-9_]+)\b')

def build_var_map(gen_vars, fn_name):
    vmap = {}
    sorted_vars = sorted(list(set(gen_vars)), key=lambda x: (len(x), x), reverse=True)
    
    for v in sorted_vars:
        if v.startswith('param_'):
            num = v.split('_')[1]
            if fn_name == 'serial_comm_000c':
                m = {'1': 'mem_flag', '2': 'req_bytes'}
                vmap[v] = m.get(num, f'arg_{num}')
            elif fn_name == 'modem_0002':
                m = {'1': 'num_flags', '2': 'num_value', '3': 'p_out_str', '4': 'radix_base'}
                vmap[v] = m.get(num, f'arg_{num}')
            elif 'radio_click' in fn_name or 'param_2' in fn_name:
                m = {'1': 'event_flags', '2': 'p_event_record', '3': 'control_id', '4': 'coord_x', '5': 'coord_y'}
                vmap[v] = m.get(num, f'arg_{num}')
            else:
                vmap[v] = f'arg_{num}'
        elif v.startswith('puVar'):
            num = v[5:]
            vmap[v] = f'p_uint_buf_{num}'
        elif v.startswith('piVar'):
            num = v[5:]
            vmap[v] = f'p_int_buf_{num}'
        elif v.startswith('pbVar'):
            num = v[5:]
            vmap[v] = f'p_byte_buf_{num}'
        elif v.startswith('pcVar'):
            num = v[5:]
            vmap[v] = f'p_char_buf_{num}'
        elif v.startswith('uVar'):
            num = v[4:]
            vmap[v] = f'word_val_{num}'
        elif v.startswith('iVar'):
            num = v[4:]
            vmap[v] = f'idx_val_{num}'
        elif v.startswith('bVar'):
            num = v[4:]
            vmap[v] = f'flag_b_{num}'
        elif v.startswith('cVar'):
            num = v[4:]
            vmap[v] = f'byte_code_{num}'
        elif v.startswith('lVar'):
            num = v[4:]
            vmap[v] = f'long_val_{num}'
        elif v.startswith('unaff_'):
            reg = v[6:].lower()
            vmap[v] = f'saved_{reg}'
        elif v.startswith('in_'):
            reg = v[3:].lower()
            vmap[v] = f'reg_{reg}'
        elif v.startswith('extraout_var'):
            num = v[12:]
            if num.startswith('_'):
                num = num[1:]
            suffix = f'_{num}' if num else ''
            vmap[v] = f'ret_val{suffix}'
        elif v.startswith('extraout_'):
            name = v[9:].lower()
            vmap[v] = f'extra_ret_{name}'
        elif v.startswith('iStack_'):
            num = v[7:]
            vmap[v] = f'stack_int_{num}'
        elif v.startswith('uStack_'):
            num = v[7:]
            vmap[v] = f'stack_word_{num}'
        elif v.startswith('auStack_'):
            num = v[8:]
            vmap[v] = f'stack_buf_{num}'
        elif v.startswith('puStack_'):
            num = v[8:]
            vmap[v] = f'p_stack_word_{num}'
        elif v.startswith('cStack_'):
            num = v[7:]
            vmap[v] = f'stack_char_{num}'
        elif v.startswith('bStack_'):
            num = v[7:]
            vmap[v] = f'stack_byte_{num}'
        elif v.startswith('pStack_'):
            num = v[7:]
            vmap[v] = f'p_stack_buf_{num}'
        else:
            vmap[v] = f'var_{v}'
            
    return vmap

# Function call mapping
fn_call_map = {}
for fn in fns:
    old_n = fn['name']
    if old_n in specs:
        fn_call_map[old_n] = specs[old_n]['new_name']

# Header section
file_header = """// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: modem_serial.c
// Total Functions: 164
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

"""

refactored_sections = [file_header]

fn_keys = sorted(fn_call_map.keys(), key=len, reverse=True)
fn_pat = re.compile(r'\b(' + '|'.join(map(re.escape, fn_keys)) + r')\b')

for idx, fn in enumerate(fns):
    fn_name = fn['name']
    spec = specs[fn_name]
    new_name = spec['new_name']
    
    hdr_start = fn['header_start']
    sig_line = fn['sig_line']
    brace_line = fn['brace_line']
    end_line = fn['end_line']
    
    # Original warnings
    orig_header_lines = lines[hdr_start:sig_line]
    clean_hdr_lines = []
    for l in orig_header_lines:
        s = l.strip()
        if s.startswith('/* WARNING:') or s.startswith('* WARNING:'):
            clean_hdr_lines.append(l)
            
    # Doxygen comment
    doxygen_lines = [
        "/**\n",
        f" * @brief {spec['brief']}\n",
        " *\n",
        f" * {spec['details']}\n",
        " *\n"
    ]
    if spec['params']:
        for p in spec['params']:
            doxygen_lines.append(f" * @param {p}\n")
    else:
        doxygen_lines.append(" * @param void\n")
    doxygen_lines.append(f" * @return {spec['returns']}\n")
    doxygen_lines.append(" */\n\n")
    
    body_text = "".join(lines[brace_line:end_line+1])
    
    # Variable replacement
    vmap = build_var_map(fn['gen_vars'], fn_name)
    vkeys = sorted(vmap.keys(), key=len, reverse=True)
    if vkeys:
        vpat = re.compile(r'\b(' + '|'.join(map(re.escape, vkeys)) + r')\b')
        body_text = vpat.sub(lambda m: vmap[m.group(1)], body_text)
        
    # Call replacement
    body_text = fn_pat.sub(lambda m: fn_call_map[m.group(1)], body_text)
    
    # Signature replacement
    sig_text = lines[sig_line]
    sig_text = re.sub(r'\b' + re.escape(fn_name) + r'\b', new_name, sig_text)
    if vkeys:
        sig_text = vpat.sub(lambda m: vmap[m.group(1)], sig_text)
        
    fn_full = "".join(doxygen_lines) + "".join(clean_hdr_lines) + sig_text + body_text
    refactored_sections.append(fn_full)
    refactored_sections.append("\n\n\n// -------------------------------------------------------------\n\n// -------------------------------------------------------------\n\n")

# Combine all
full_content = "".join(refactored_sections)

# Global call replacement pass across entire file
full_content = fn_pat.sub(lambda m: fn_call_map[m.group(1)], full_content)

# Final regex check
remaining = gen_var_pattern.findall(full_content)
if remaining:
    print(f"[-] ERROR: Found {len(remaining)} remaining generic variables: {set(remaining)}")
    exit(1)

print("[+] SUCCESS: 0 generic variables remaining in refactored code!")

output_path = r'O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\multiplayer\modem_serial.c'
print(f"[*] Writing refactored file to {output_path}...")
with open(output_path, 'w', encoding='latin1') as f:
    f.write(full_content)
print(f"[+] {output_path} written successfully ({len(full_content)} bytes).")

# Update tornado_symbols.h
print("[*] Updating tornado_symbols.h...")
syms_path = r'O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\include\tornado_symbols.h'
with open(syms_path, 'r', encoding='latin1') as f:
    syms_text = f.read()

# Define new globals
new_globals = """
/* ============================================================================
 * Modem, Serial Communications & Multiplayer Globals
 * ============================================================================ */
#define g_comms_port_base                 (*(undefined2 *)0x548c) /* 548c: Active COM port base I/O address (0x3F8, 0x2F8, 0x3E8, 0x2E8) */
#define g_comms_irq_number                (*(undefined1 *)0x548e) /* 548e: Active COM port IRQ line (4, 3, etc.) */
#define g_comms_pic_mask                  (*(undefined2 *)0x548f) /* 548f: PIC 8259A interrupt mask bit for serial IRQ */
#define g_comms_baud_divisor              (*(int *)0x591a)        /* 591a: Active UART baud rate divisor word (115200 / baud) */
#define g_comms_carrier_timeout           (*(uint *)0x6632)       /* 6632: Modem carrier detect timeout tick counter */
#define g_multiplayer_sync_active         (*(int *)0xb4d4)        /* b4d4: Multiplayer flightplan package synchronization active flag */
#define g_multiplayer_sync_state          (*(int *)0xb4d6)        /* b4d6: Multiplayer flightplan package synchronization state code */
#define g_comms_com1_base                 (*(undefined2 *)0xcd28) /* cd28: COM1 base port hardware configuration (0x03F8) */
#define g_comms_com1_irq                  (*(undefined2 *)0xcd2a) /* cd2a: COM1 hardware interrupt request line (IRQ4) */
#define g_comms_com2_base                 (*(undefined2 *)0xcd6c) /* cd6c: COM2 base port hardware configuration (0x02F8) */
#define g_comms_com2_irq                  (*(undefined2 *)0xcd6e) /* cd6e: COM2 hardware interrupt request line (IRQ3) */
#define g_comms_com3_base                 (*(undefined2 *)0xcd70) /* cd70: COM3 base port hardware configuration (0x03E8) */
#define g_comms_com3_irq                  (*(undefined2 *)0xcd72) /* cd72: COM3 hardware interrupt request line (IRQ4) */
#define g_comms_com4_base                 (*(undefined2 *)0xcd74) /* cd74: COM4 base port hardware configuration (0x02E8) */
#define g_comms_com4_irq                  (*(undefined2 *)0xcd76) /* cd76: COM4 hardware interrupt request line (IRQ3) */
#define g_comms_active_port_idx           (*(undefined2 *)0xcd78) /* cd78: Active serial port index (0 = COM1, 1 = COM2, 2 = COM3, 3 = COM4) */
#define g_comms_flow_control              (*(undefined2 *)0xcd7a) /* cd7a: Active hardware RTS/CTS flow control configuration */
#define g_comms_packet_sequence           (*(int *)0xd750)        /* d750: Multiplayer packet transmission sequence counter */
#define g_comms_rx_head                   (*(uint *)0xcda)        /* 0cda: Serial communications receive circular buffer head offset */
#define g_comms_rx_tail                   (*(int *)0xda8)         /* 0da8: Serial communications receive circular buffer tail offset */
#define g_comms_rx_buf                    (*(undefined4 *)0xdbc)  /* 0dbc: Serial communications receive circular buffer pointer */
"""

# Build aliases and prototypes
fn_aliases = []
fn_protos = []

for fn in fns:
    old_n = fn['name']
    new_n = specs[old_n]['new_name']
    ret_t = fn['ret_type']
    
    # Generate clean parameter types for prototype
    vmap = build_var_map(fn['gen_vars'], old_n)
    vkeys = sorted(vmap.keys(), key=len, reverse=True)
    proto_params = fn['params']
    if vkeys:
        vpat = re.compile(r'\b(' + '|'.join(map(re.escape, vkeys)) + r')\b')
        proto_params = vpat.sub(lambda m: vmap[m.group(1)], proto_params)
        
    fn_aliases.append(f"#define {old_n:<36s} {new_n}")
    fn_protos.append(f"{ret_t} {new_n}({proto_params});")

aliases_block = "\n/* modem_serial.c function aliases */\n" + "\n".join(fn_aliases) + "\n\n/* Function Prototypes for modem_serial.c */\n" + "\n".join(fn_protos) + "\n\n"

# Insert before #endif /* TORNADO_SYMBOLS_H */
endif_pos = syms_text.rfind("#endif /* TORNADO_SYMBOLS_H */")
if endif_pos != -1:
    new_syms = syms_text[:endif_pos] + new_globals + aliases_block + syms_text[endif_pos:]
    with open(syms_path, 'w', encoding='latin1') as f:
        f.write(new_syms)
    print("[+] tornado_symbols.h updated successfully.")
else:
    print("[-] WARNING: Could not find #endif in tornado_symbols.h!")

# Update CROSS-LINKS.MD
print("[*] Updating CROSS-LINKS.MD...")
cross_path = r'O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\CROSS-LINKS.MD'
with open(cross_path, 'r', encoding='latin1') as f:
    cross_text = f.read()

# Build table rows for globals
global_rows = [
    "| `0x548c` | `g_comms_port_base` | `undefined2` | `multiplayer/modem_serial.c` | Active COM port base I/O address (0x3F8, 0x2F8, 0x3E8, 0x2E8) |",
    "| `0x548e` | `g_comms_irq_number` | `undefined1` | `multiplayer/modem_serial.c` | Active COM port IRQ line (4, 3, etc.) |",
    "| `0x548f` | `g_comms_pic_mask` | `undefined2` | `multiplayer/modem_serial.c` | PIC 8259A interrupt mask bit for active serial IRQ |",
    "| `0x591a` | `g_comms_baud_divisor` | `int` | `multiplayer/modem_serial.c` | Active UART baud rate divisor word (115200 / baud) |",
    "| `0x6632` | `g_comms_carrier_timeout` | `uint` | `multiplayer/modem_serial.c` | Modem carrier detect timeout tick counter |",
    "| `0xb4d4` | `g_multiplayer_sync_active` | `int` | `multiplayer/modem_serial.c` | Multiplayer flightplan package synchronization active flag |",
    "| `0xb4d6` | `g_multiplayer_sync_state` | `int` | `multiplayer/modem_serial.c` | Multiplayer flightplan package synchronization state code |",
    "| `0xcd28` | `g_comms_com1_base` | `undefined2` | `multiplayer/modem_serial.c` | COM1 base port hardware configuration (0x03F8) |",
    "| `0xcd2a` | `g_comms_com1_irq` | `undefined2` | `multiplayer/modem_serial.c` | COM1 hardware interrupt request line (IRQ4) |",
    "| `0xcd6c` | `g_comms_com2_base` | `undefined2` | `multiplayer/modem_serial.c` | COM2 base port hardware configuration (0x02F8) |",
    "| `0xcd6e` | `g_comms_com2_irq` | `undefined2` | `multiplayer/modem_serial.c` | COM2 hardware interrupt request line (IRQ3) |",
    "| `0xcd70` | `g_comms_com3_base` | `undefined2` | `multiplayer/modem_serial.c` | COM3 base port hardware configuration (0x03E8) |",
    "| `0xcd72` | `g_comms_com3_irq` | `undefined2` | `multiplayer/modem_serial.c` | COM3 hardware interrupt request line (IRQ4) |",
    "| `0xcd74` | `g_comms_com4_base` | `undefined2` | `multiplayer/modem_serial.c` | COM4 base port hardware configuration (0x02E8) |",
    "| `0xcd76` | `g_comms_com4_irq` | `undefined2` | `multiplayer/modem_serial.c` | COM4 hardware interrupt request line (IRQ3) |",
    "| `0xcd78` | `g_comms_active_port_idx` | `undefined2` | `multiplayer/modem_serial.c` | Active serial port index (0 = COM1, 1 = COM2, 2 = COM3, 3 = COM4) |",
    "| `0xcd7a` | `g_comms_flow_control` | `undefined2` | `multiplayer/modem_serial.c` | Active hardware RTS/CTS flow control configuration |",
    "| `0xd750` | `g_comms_packet_sequence` | `int` | `multiplayer/modem_serial.c` | Multiplayer packet transmission sequence counter |",
    "| `0x0cda` | `g_comms_rx_head` | `uint` | `multiplayer/modem_serial.c` | Serial communications receive circular buffer head offset |",
    "| `0x0da8` | `g_comms_rx_tail` | `int` | `multiplayer/modem_serial.c` | Serial communications receive circular buffer tail offset |",
    "| `0x0dbc` | `g_comms_rx_buf` | `undefined4` | `multiplayer/modem_serial.c` | Serial communications receive circular buffer pointer |"
]

hardware_rows = [
    "| `0x03F8`..`0x03FF` | `UART_COM1_BASE` | Standard PC Serial Communications Port 1 (IRQ4) |",
    "| `0x02F8`..`0x02FF` | `UART_COM2_BASE` | Standard PC Serial Communications Port 2 (IRQ3) |",
    "| `0x03E8`..`0x03EF` | `UART_COM3_BASE` | Standard PC Serial Communications Port 3 (IRQ4) |",
    "| `0x02E8`..`0x02EF` | `UART_COM4_BASE` | Standard PC Serial Communications Port 4 (IRQ3) |",
    "| `0x0020` / `0x0021` | `PIC_MASTER_CMD` / `DATA` | Intel 8259A Master Programmable Interrupt Controller (Command / IMR Data) |"
]

# Build table rows for functions
fn_rows = []
for fn in fns:
    old_n = fn['name']
    spec = specs[old_n]
    new_n = spec['new_name']
    brief = spec['brief']
    
    # Subsystem name based on prefix
    if 'serial_comm' in old_n:
        subsys = "Serial Buffer Allocator"
    elif 'modem_0002' in old_n:
        subsys = "Modem ASCII Formatter"
    elif 'modem_dialer' in old_n:
        subsys = "Hayes Modem Dialer & Phonebook"
    elif 'comms_handshake' in old_n or 'modem_carrier_de7' in old_n or 'modem_carrier_fda' in old_n or 'modem_carrier_fe0' in old_n or 'modem_carrier_feb' in old_n:
        subsys = "Carrier Detect & Handshake"
    elif 'baud_rate' in old_n:
        subsys = "Multiplayer Flightplan Synchronization"
    elif 'ring_detector' in old_n:
        subsys = "Multiplayer Corridor & Terrain Following"
    else:
        subsys = "UART Driver & COM Settings Dialog"
        
    fn_rows.append(f"| `{old_n}` | `{new_n}` | `multiplayer/modem_serial.c` | {subsys} | {brief} |")

# Insert globals before ## 2. Hardware Ports and System Constants
sec2_pos = cross_text.find("\n## 2. Hardware Ports and System Constants")
if sec2_pos != -1:
    cross_text = cross_text[:sec2_pos] + "\n" + "\n".join(global_rows) + cross_text[sec2_pos:]
    print("[+] Added 21 new globals to CROSS-LINKS.MD")
else:
    print("[-] WARNING: Could not find section 2 in CROSS-LINKS.MD!")

# Insert hardware ports before ## 3. Core Functions and Cross-Module References
sec3_pos = cross_text.find("\n## 3. Core Functions and Cross-Module References")
if sec3_pos != -1:
    cross_text = cross_text[:sec3_pos] + "\n" + "\n".join(hardware_rows) + cross_text[sec3_pos:]
    print("[+] Added 5 hardware ports to CROSS-LINKS.MD")
else:
    print("[-] WARNING: Could not find section 3 in CROSS-LINKS.MD!")

# Insert functions before ## 4. Shared Binary Data Structures
sec4_pos = cross_text.find("\n## 4. Shared Binary Data Structures")
if sec4_pos != -1:
    cross_text = cross_text[:sec4_pos] + "\n" + "\n".join(fn_rows) + cross_text[sec4_pos:]
    print(f"[+] Added {len(fn_rows)} functions to CROSS-LINKS.MD")
    with open(cross_path, 'w', encoding='latin1') as f:
        f.write(cross_text)
    print("[+] CROSS-LINKS.MD updated successfully.")
else:
    print("[-] WARNING: Could not find section 4 in CROSS-LINKS.MD!")

# Rebuild AMP and verify bit-exact parity
print("[*] Rebuilding AMP and verifying 100% bit-exact parity...")
rebuild_cmd = ["python", r'O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\tools\rebuild_amp.py']
res = subprocess.run(rebuild_cmd, capture_output=True, text=True)
print(res.stdout)
if "100.000000% EXACT BIT-PERFECT RECONSTRUCTION!" in res.stdout:
    print("[+] PARITY VERIFICATION PASSED: 100.000000% BIT-PERFECT!")
else:
    print("[-] ERROR: Parity verification failed!")
    print(res.stderr)
    exit(1)

print("\n[ALL TASKS COMPLETED SUCCESSFULLY]")
