import os
import glob
import re
import json

SRC_DIR = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src"
UNPACKED_DIR = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\unpacked"

with open(os.path.join(UNPACKED_DIR, "vseg_manifest.json"), 'r') as f:
    manifest = json.load(f)

# Module segment mapping table based on forensic analysis
SEGMENT_SUBSYSTEMS = {
    # Core CRT & main
    "1000": ("core", "main_crt", "CRT Startup, Program Entry & Exit handlers"),
    "10d3": ("core", "crt_init", "CRT C runtime initialization"),
    "10f9": ("core", "dos_exec", "Process execution and child spawning"),
    "111b": ("core", "dos_spawn", "DOS spawn and overlay bootstrap"),
    "119a": ("ui", "ui_main_menu", "Main triangular menu dispatcher and animations"),
    "13f2": ("mission", "flightplan", "Flightplan data structures & calculations"),
    "1718": ("ui", "ui_controls", "UI interactive controls, buttons, click areas"),
    "19e3": ("mission", "map_view", "Map viewport, zoom, scroll, layer rendering"),
    "1b38": ("mission", "coordinates", "Geographic coordinate transformations"),
    "1e1a": ("mission", "scenic_objects", "3D/2D scenic objects, radar sites, targets"),
    "1e4c": ("mission", "scenic_render", "Scenic features line/polygon rendering"),
    "1ec0": ("graphics", "math2d", "2D fixed-point geometric algorithms"),
    "1f1e": ("graphics", "clipping", "Screen clipping rectangle algorithms"),
    "1f40": ("graphics", "picture", "Planar Mode 12h GFX picture loader & blitter"),
    "21c2": ("graphics", "fonts", "VGA bitmap font rendering"),
    "225a": ("graphics", "text_draw", "Formatted text output on planar screen"),
    "23a5": ("ui", "ui_window", "Window frames, dialog boxes, borders"),
    "24b0": ("vcm", "vcm_table", "VSEG segment table definitions"),
    "24fe": ("vcm", "vcm_runtime", "VCM overlay loader, page-in, relocator"),
    "25b0": ("core", "dos_io", "Low-level DOS file I/O (open, read, close)"),
    "25b8": ("core", "dos_seek", "DOS file lseek operations"),
    "25bf": ("core", "memory_mgr", "Heap allocation, malloc, free, realloc"),
    "25c5": ("core", "string_utils", "String manipulation functions"),
    "25c6": ("core", "memory_utils", "Memcpy, memset, memcmp routines"),
    "25e7": ("mission", "airfields", "Airfield database, runways, supply status"),
    "2625": ("mission", "time_clock", "Mission time calculation, 24h clock"),
    "2663": ("mission", "weather", "Wind vector, crosswind, headwind calculations"),
    "2696": ("mission", "waypoints", "Waypoint profile editor, IP, Target, Altitudes"),
    "277e": ("ipc", "gameplay_ipc", "Reading/Writing DATAXCHG GAMEPLAY.IN/OUT"),
    "27b0": ("ipc", "mission_files", "Reading/Writing .MIS and .DTA mission files"),
    "27d1": ("logbook", "pilot_log", "Pilot logbook records, decorations, hours"),
    "27e6": ("core", "profile_timer", "Profiling and timer tick services"),
    "27ec": ("logbook", "log_file", "Pilot log file serialization (..\log\%d.log)"),
    "280f": ("config", "preferences", "TORNADO.CFG preferences loader/saver"),
    "281e": ("core", "detect", "Hardware detection: CPU, RAM, Math coprocessor"),
    "282f": ("core", "sys_timer", "PIT timer interrupt tick handler"),
    "2834": ("input", "keyboard", "BIOS INT 16h keyboard polling and character input"),
    "283e": ("input", "joystick", "Analog joystick / rudder calibration & polling"),
    "2845": ("audio", "sound_core", "Sound effects queue, music player interface"),
    "2890": ("audio", "adlib_driver", "AdLib FM synth register programming"),
    "2894": ("audio", "sb_driver", "Sound Blaster DSP sample playback & IRQ handler"),
    "2896": ("audio", "digi_sound", "Digital sound mixer & voice channels"),
    "28ce": ("audio", "sound_files", "Sound resource loading (BEEPER, ADLIB, ROLAND)"),
    "28d1": ("audio", "sound_stop", "Audio interrupt stop & reset handlers"),
    "28d5": ("input", "mouse", "MS-DOS INT 33h mouse driver & button swapper"),
    "28fc": ("input", "mouse_cursor", "Mouse cursor sprite drawing & restore buffer"),
    "28ff": ("core", "error_log", "Writing error messages to ..\dataxchg\error.log"),
    "2903": ("core", "assert_handler", "Assertion failure and panic handler"),
    "291d": ("core", "math_runtime", "Zortech real-mode 32-bit math runtime"),
    "2afc": ("core", "float_runtime", "IEEE 754 software floating-point emulator"),
    "2d9b": ("core", "string_runtime", "String and formatting runtime routines"),
    "2e73": ("multiplayer", "serial_comm", "Serial port UART 8250/16550 driver"),
    "2e79": ("multiplayer", "modem", "Hayes modem AT command sequencer"),
    "2e86": ("core", "bios_services", "Low-level BIOS interrupt helpers"),
    "2ebb": ("core", "disk_services", "Low-level BIOS INT 13h disk helpers"),
    "2f19": ("core", "environment", "DOS environment variable parser"),
    "2f1c": ("core", "command_line", "Command-line argument tokenizer"),
    "2f3c": ("core", "exit_handlers", "Atexit handlers chain"),
    "2f3f": ("core", "abort_handler", "Process abort and fatal crash handler"),
    "44b3": ("core", "dgroup_init", "DGROUP near pointer initialization"),
    "c000": ("graphics", "vga_driver", "Direct VGA register programming (Mode 12h)")
}

# VSEG Subsystem mapping based on string analysis
VSEG_SUBSYSTEMS = {
    1: ("ipc", "flight_ipc_receive", "Simulator gameplay incoming packet processor"),
    2: ("mission", "campaign_level", "Campaign level 2 qualification checker"),
    3: ("ipc", "obsec_def_loader", "Objective sector definitions loader"),
    4: ("mission", "power_grid", "Power line and utility infrastructure manager"),
    5: ("multiplayer", "modem_dialer", "Modem dial strings, AT command configuration"),
    6: ("mission", "enemy_generator", "Random enemy vehicle and patrol generator"),
    7: ("database", "scud_maz543", "Encyclopedia viewer: SCUD & MAZ-543 launcher"),
    9: ("payload", "payload_ids", "IDS Weapons loadout: 1000lb LGB, bombs, JP233"),
    10: ("database", "il76_transport", "Encyclopedia viewer: IL-76 Candid transport"),
    11: ("mission", "flightplan_print", "Flightplan printout & briefing notes"),
    13: ("database", "mirage_f1", "Encyclopedia viewer: Mirage F1 fighter"),
    14: ("ipc", "gameplay_packet_out", "Export gameplay state to GAMEPLAY.OUT"),
    15: ("mission", "patrol_routes", "Reconnaissance and patrol route generator"),
    16: ("mission", "command_qualify", "Wing Commander qualification system"),
    17: ("mission", "briefing_notes", "Intelligence briefing notes and warnings"),
    18: ("payload", "cluster_weapons", "MW-1 and JP233 submunition dispensers"),
    19: ("mission", "airbase_support", "Airfield support base and fuel depot status"),
    20: ("multiplayer", "comms_handshake", "Multiplayer connection handshake & ACK"),
    21: ("mission", "route_profile", "Route profile calculation: Takeoff to Landing"),
    23: ("mission", "target_sectors", "Target sector selection and defenses"),
    24: ("core", "disk_space_check", "Disk space and virtual memory validator"),
    25: ("multiplayer", "modem_carrier", "Carrier detect, phone connect/disconnect"),
    26: ("database", "mi24_hind", "Encyclopedia viewer: Mi-24 Hind gunship"),
    27: ("payload", "payload_adv", "ADV Weapons loadout: Skyflash, Sidewinder"),
    29: ("mission", "mission_saver", "Saving campaign state to OBSECDEF.SAV"),
    30: ("mission", "mission_loader", "Loading campaign state from OBSECDEF.SAV"),
    31: ("database", "f16_falcon", "Encyclopedia viewer: F-16 Fighting Falcon"),
    33: ("mission", "pol_tanks", "Petroleum / Oil / Lubricant storage depot"),
    34: ("mission", "waypoint_profile", "Waypoint profile generator and distance checks"),
    35: ("database", "mig29_fulcrum", "Encyclopedia viewer: MiG-29 Fulcrum"),
    36: ("mission", "sector_manager", "Mission gameplay sector allocation"),
    37: ("mission", "task_retarget", "Change tasking and retargeting logic"),
    38: ("database", "tornado_ids", "Encyclopedia viewer: Panavia Tornado IDS"),
    39: ("payload", "stores_drag_calc", "Weapons drag and weight impact calculation"),
    40: ("ui", "mfd_status", "Cockpit MFD failure and status indicator"),
    41: ("mission", "water_towers", "Water towers and industrial landmarks"),
    42: ("payload", "rearm_refuel", "Turnaround servicing, rearming and refueling"),
    43: ("input", "calibration_gui", "Joystick & rudder pedals calibration screen"),
    44: ("mission", "target_damage", "Target damage assessment & kill verification"),
    45: ("mission", "command_centers", "Air defense command & control centers"),
    46: ("config", "service_options", "Mission options and difficulty toggles"),
    47: ("mission", "sector_briefing", "Briefing for active operational sectors"),
    48: ("database", "sa6_gainful", "Encyclopedia viewer: SA-6 Gainful SAM site"),
    50: ("mission", "pilot_debrief", "Pilot debriefing: hypoxia, G-LOC, mission score"),
    51: ("mission", "bda_report", "Bomb Damage Assessment: railway and bridges"),
    52: ("input", "stick_connection", "Joystick connection and minimum fuel warnings"),
    53: ("mission", "threat_matrix", "Threat warning: AAA, SAM, radar envelopes"),
    54: ("ipc", "time_on_target", "Time-on-target synchronization with simulator"),
    55: ("database", "e3_sentry", "Encyclopedia viewer: E-3D Sentry AWACS"),
    56: ("mission", "flak_corridors", "Anti-aircraft artillery corridors and traps"),
    57: ("logbook", "pilot_stats", "Pilot combat statistics, sortees, air kills"),
    58: ("mission", "convoy_routes", "Armored convoy and supply route planner"),
    59: ("mission", "save_backup", "Mission save backup and restore validator"),
    60: ("ui", "ui_situation", "SITUATION screen: 20 missions, rules of engagement"),
    61: ("database", "an12_cub", "Encyclopedia viewer: An-12 Cub cargo transport"),
    62: ("multiplayer", "baud_rate", "Baud rate, parity, serial flow control"),
    63: ("core", "files_config_check", "CONFIG.SYS FILES=15 verification prompt"),
    66: ("mission", "mission_validator", "Verify mission data files and waypoints"),
    67: ("mission", "ground_vehicles", "Ground vehicle destruction counter"),
    68: ("ui", "ui_calibration", "Calibration center screen (CAL_CEN.GFX)"),
    69: ("graphics", "palette_blitter", "Mode 12h palette RGB data blitter"),
    70: ("mission", "save_game_dta", "Saving game details to MIS_SAVE.DTA"),
    71: ("multiplayer", "ring_detector", "Incoming phone call ring detector"),
    72: ("mission", "squadron_command", "Squadron leader promotion & assignments"),
    73: ("mission", "strategy_layer", "Strategic theater war map & territory control"),
    74: ("ipc", "flight_debrief_in", "Post-flight damage report parser"),
    75: ("database", "tu22_backfire", "Encyclopedia viewer: Tu-22M Backfire bomber")
}

# Collect all function names across the codebase
func_catalog = {}
root_files = glob.glob(os.path.join(SRC_DIR, "root_code_*.c"))
vseg_files = glob.glob(os.path.join(SRC_DIR, "vseg_*.c"))

all_c_files = root_files + vseg_files

for fpath in all_c_files:
    fname = os.path.basename(fpath)
    with open(fpath, 'r', encoding='utf-8', errors='ignore') as f:
        text = f.read()
    
    matches = re.finditer(r'// Function:\s+([a-zA-Z0-9_]+)\s+at\s+([0-9a-fA-F_]+):([0-9a-fA-F_]+)', text)
    for m in matches:
        orig_name, seg, off = m.groups()
        
        # Check if function belongs to a VSEG overlay
        vseg_match = re.search(r'VSEG_([0-9]+)_', orig_name, re.I)
        if vseg_match:
            vseg_idx = int(vseg_match.group(1))
            subsys, module, desc = VSEG_SUBSYSTEMS.get(vseg_idx, ("vsegs", f"vseg_{vseg_idx:02d}", f"VSEG Overlay {vseg_idx:02d}"))
            clean_name = f"{module}_{off}"
        else:
            # Root segment
            subsys, module, desc = SEGMENT_SUBSYSTEMS.get(seg.lower(), ("core", f"seg_{seg}", "Resident Module"))
            clean_name = f"{module}_{off}"
            
        func_catalog[orig_name] = {
            "address": f"{seg}:{off}",
            "file": fname,
            "subsystem": subsys,
            "module": module,
            "description": desc,
            "clean_name": clean_name
        }

print(f"[*] Cataloged {len(func_catalog)} functions into functional subsystems!")

# Save catalog
catalog_path = os.path.join(SRC_DIR, "symbols", "function_catalog.json")
os.makedirs(os.path.dirname(catalog_path), exist_ok=True)
with open(catalog_path, 'w', encoding='utf-8') as f:
    json.dump(func_catalog, f, indent=2)

# Print summary by subsystem
subsys_counts = {}
for info in func_catalog.values():
    s = info["subsystem"]
    subsys_counts[s] = subsys_counts.get(s, 0) + 1

print("\n--- Corrected Subsystem Distribution ---")
for s, count in sorted(subsys_counts.items(), key=lambda x: -x[1]):
    print(f"  {s:<15}: {count:>4} functions")
