import os
import glob
import re
import json
from collections import defaultdict

SRC_DIR = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src"
CATALOG_PATH = os.path.join(SRC_DIR, "symbols", "function_catalog.json")

with open(CATALOG_PATH, 'r', encoding='utf-8') as f:
    catalog = json.load(f)

# Mapping of (subsystem, module) to relative target file path
TARGET_MODULE_FILES = {
    # Core
    ("core", "main_crt"): "core/main_crt.c",
    ("core", "dos_exec"): "core/dos_exec.c",
    ("core", "dos_io"): "core/dos_io.c",
    ("core", "dos_seek"): "core/dos_io.c",
    ("core", "memory_mgr"): "core/memory_mgr.c",
    ("core", "memory_utils"): "core/memory_mgr.c",
    ("core", "string_utils"): "core/memory_mgr.c",
    ("core", "detect"): "core/detect.c",
    ("core", "disk_space_check"): "core/disk_space_check.c",
    ("core", "files_config_check"): "core/files_config_check.c",
    ("core", "error_log"): "core/error_assert.c",
    ("core", "assert_handler"): "core/error_assert.c",
    ("core", "sys_timer"): "core/main_crt.c",
    ("core", "dgroup_init"): "core/main_crt.c",
    
    # VCM
    ("vcm", "vcm_table"): "vcm/vcm_runtime.c",
    ("vcm", "vcm_runtime"): "vcm/vcm_runtime.c",
    
    # Graphics
    ("graphics", "vga_driver"): "graphics/vga_driver.c",
    ("graphics", "picture"): "graphics/picture.c",
    ("graphics", "palette_blitter"): "graphics/palette_blitter.c",
    ("graphics", "fonts"): "graphics/fonts.c",
    ("graphics", "text_draw"): "graphics/fonts.c",
    ("graphics", "clipping"): "graphics/clipping_math.c",
    ("graphics", "math2d"): "graphics/clipping_math.c",
    
    # Input
    ("input", "mouse"): "input/mouse.c",
    ("input", "mouse_cursor"): "input/mouse.c",
    ("input", "keyboard"): "input/keyboard.c",
    ("input", "joystick"): "input/joystick.c",
    ("input", "calibration_gui"): "input/joystick.c",
    ("input", "stick_connection"): "input/joystick.c",
    
    # Audio
    ("audio", "sound_core"): "audio/sound_core.c",
    ("audio", "adlib_driver"): "audio/adlib_driver.c",
    ("audio", "sb_driver"): "audio/sb_driver.c",
    ("audio", "digi_sound"): "audio/digi_sound.c",
    ("audio", "sound_files"): "audio/digi_sound.c",
    ("audio", "sound_stop"): "audio/digi_sound.c",
    
    # UI
    ("ui", "ui_main_menu"): "ui/ui_main_menu.c",
    ("ui", "ui_controls"): "ui/ui_controls.c",
    ("ui", "ui_window"): "ui/ui_window.c",
    ("ui", "ui_situation"): "ui/ui_situation.c",
    ("ui", "ui_calibration"): "ui/ui_calibration.c",
    ("ui", "mfd_status"): "ui/mfd_status.c",
    
    # Mission
    ("mission", "flightplan"): "mission/flightplan.c",
    ("mission", "flightplan_print"): "mission/flightplan.c",
    ("mission", "map_view"): "mission/map_view.c",
    ("mission", "coordinates"): "mission/map_view.c",
    ("mission", "scenic_objects"): "mission/scenic_objects.c",
    ("mission", "scenic_render"): "mission/scenic_objects.c",
    ("mission", "airfields"): "mission/airfields.c",
    ("mission", "airbase_support"): "mission/airfields.c",
    ("mission", "time_clock"): "mission/weather_clock.c",
    ("mission", "weather"): "mission/weather_clock.c",
    ("mission", "waypoints"): "mission/waypoints.c",
    ("mission", "route_profile"): "mission/waypoints.c",
    ("mission", "waypoint_profile"): "mission/waypoints.c",
    ("mission", "target_sectors"): "mission/target_threats.c",
    ("mission", "threat_matrix"): "mission/target_threats.c",
    ("mission", "power_grid"): "mission/target_threats.c",
    ("mission", "enemy_generator"): "mission/target_threats.c",
    ("mission", "patrol_routes"): "mission/target_threats.c",
    ("mission", "pol_tanks"): "mission/target_threats.c",
    ("mission", "sector_manager"): "mission/target_threats.c",
    ("mission", "task_retarget"): "mission/target_threats.c",
    ("mission", "water_towers"): "mission/target_threats.c",
    ("mission", "target_damage"): "mission/target_threats.c",
    ("mission", "command_centers"): "mission/target_threats.c",
    ("mission", "sector_briefing"): "mission/target_threats.c",
    ("mission", "pilot_debrief"): "mission/target_threats.c",
    ("mission", "bda_report"): "mission/target_threats.c",
    ("mission", "flak_corridors"): "mission/target_threats.c",
    ("mission", "convoy_routes"): "mission/target_threats.c",
    ("mission", "ground_vehicles"): "mission/target_threats.c",
    ("mission", "strategy_layer"): "mission/target_threats.c",
    ("mission", "mission_saver"): "mission/mission_save_load.c",
    ("mission", "mission_loader"): "mission/mission_save_load.c",
    ("mission", "save_backup"): "mission/mission_save_load.c",
    ("mission", "save_game_dta"): "mission/mission_save_load.c",
    ("mission", "mission_validator"): "mission/mission_save_load.c",
    ("mission", "command_qualify"): "mission/squadron_command.c",
    ("mission", "squadron_command"): "mission/squadron_command.c",
    ("mission", "campaign_level"): "mission/squadron_command.c",
    ("mission", "briefing_notes"): "mission/flightplan.c",
    
    # Payload
    ("payload", "payload_ids"): "payload/payload_ids.c",
    ("payload", "cluster_weapons"): "payload/payload_ids.c",
    ("payload", "payload_adv"): "payload/payload_adv.c",
    ("payload", "stores_drag_calc"): "payload/stores_drag.c",
    ("payload", "rearm_refuel"): "payload/stores_drag.c",
    
    # Database
    ("database", "scud_maz543"): "database/db_vehicles.c",
    ("database", "il76_transport"): "database/db_vehicles.c",
    ("database", "mirage_f1"): "database/db_vehicles.c",
    ("database", "mi24_hind"): "database/db_vehicles.c",
    ("database", "f16_falcon"): "database/db_vehicles.c",
    ("database", "mig29_fulcrum"): "database/db_vehicles.c",
    ("database", "tornado_ids"): "database/db_vehicles.c",
    ("database", "sa6_gainful"): "database/db_vehicles.c",
    ("database", "e3_sentry"): "database/db_vehicles.c",
    ("database", "an12_cub"): "database/db_vehicles.c",
    ("database", "tu22_backfire"): "database/db_vehicles.c",
    
    # IPC
    ("ipc", "gameplay_ipc"): "ipc/gameplay_ipc.c",
    ("ipc", "mission_files"): "ipc/gameplay_ipc.c",
    ("ipc", "flight_ipc_receive"): "ipc/gameplay_ipc.c",
    ("ipc", "obsec_def_loader"): "ipc/gameplay_ipc.c",
    ("ipc", "gameplay_packet_out"): "ipc/gameplay_ipc.c",
    ("ipc", "time_on_target"): "ipc/gameplay_ipc.c",
    ("ipc", "flight_debrief_in"): "ipc/gameplay_ipc.c",
    
    # Logbook
    ("logbook", "pilot_log"): "logbook/pilot_log.c",
    ("logbook", "log_file"): "logbook/pilot_log.c",
    ("logbook", "pilot_stats"): "logbook/pilot_log.c",
    
    # Multiplayer
    ("multiplayer", "serial_comm"): "multiplayer/modem_serial.c",
    ("multiplayer", "modem"): "multiplayer/modem_serial.c",
    ("multiplayer", "modem_dialer"): "multiplayer/modem_serial.c",
    ("multiplayer", "comms_handshake"): "multiplayer/modem_serial.c",
    ("multiplayer", "modem_carrier"): "multiplayer/modem_serial.c",
    ("multiplayer", "baud_rate"): "multiplayer/modem_serial.c",
    ("multiplayer", "ring_detector"): "multiplayer/modem_serial.c",
    
    # Config
    ("config", "preferences"): "core/config.c",
    ("config", "service_options"): "core/config.c"
}

# Regex replacement map for function names
name_replacements = {}
for orig_name, info in catalog.items():
    name_replacements[orig_name] = info["clean_name"]

# Global variable replacements
name_replacements["iRam000000cc"] = "g_int33_vector_lo"
name_replacements["iRam000000ce"] = "g_int33_vector_hi"
name_replacements["uRam0001048a"] = "g_vcm_paging_active"
name_replacements["uRam0001048c"] = "g_vcm_paging_threshold"
name_replacements["cRam00010366"] = "g_vcm_recursion_depth"
name_replacements["iRam0003171c"] = "g_active_waypoint_index"
name_replacements["iRam0003171e"] = "g_active_flightplan_id"
name_replacements["uRam000448c0"] = "g_dgroup_base"

# Sort replacements by length descending to avoid partial prefix collisions
sorted_patterns = sorted(name_replacements.keys(), key=lambda x: -len(x))
combined_pattern = re.compile(r'\b(' + '|'.join(re.escape(k) for k in sorted_patterns) + r')\b')

def replace_symbols(text):
    return combined_pattern.sub(lambda m: name_replacements[m.group(1)], text)

# Partition function blocks
func_pattern = re.compile(r'(// Function:\s+([a-zA-Z0-9_]+)\s+at\s+([0-9a-fA-F_]+):([0-9a-fA-F_]+).*?)(?=(?:// Function:)|\Z)', re.S)

file_buffers = defaultdict(list)
func_counts = defaultdict(int)

all_monoliths = (
    glob.glob(os.path.join(SRC_DIR, "root_code_*.c")) +
    glob.glob(os.path.join(SRC_DIR, "vseg_*.c"))
)

print(f"[*] Parsing and partitioning functions across {len(all_monoliths)} files...")

for fpath in all_monoliths:
    fname = os.path.basename(fpath)
    with open(fpath, 'r', encoding='utf-8', errors='ignore') as f:
        text = f.read()
        
    for m in func_pattern.finditer(text):
        full_block = m.group(1)
        orig_func = m.group(2)
        seg = m.group(3)
        off = m.group(4)
        
        info = catalog.get(orig_func)
        if not info:
            # Fallback
            subsys, module = "core", "misc"
            target_rel = "core/misc.c"
        else:
            subsys = info["subsystem"]
            module = info["module"]
            target_rel = TARGET_MODULE_FILES.get((subsys, module), f"{subsys}/{module}.c")
            
        # Apply symbol renaming
        renamed_block = replace_symbols(full_block)
        
        file_buffers[target_rel].append(renamed_block.strip())
        func_counts[target_rel] += 1

print(f"[*] Partitioned into {len(file_buffers)} modular C files!")

# Write out partitioned files
for rel_path, blocks in file_buffers.items():
    out_path = os.path.join(SRC_DIR, rel_path)
    os.makedirs(os.path.dirname(out_path), exist_ok=True)
    
    module_header = [
        "// ============================================================================",
        f"// Tornado AMP GUI - Decompiled Subsystem Module: {os.path.basename(rel_path)}",
        f"// Total Functions: {len(blocks)}",
        "// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime",
        "// ============================================================================",
        "",
        '#include "../include/tornado_types.h"',
        '#include "../include/tornado_symbols.h"',
        '#include "../include/tornado_ipc.h"',
        "",
        ""
    ]
    
    with open(out_path, 'w', encoding='utf-8') as out_f:
        out_f.write("\n".join(module_header))
        out_f.write("\n\n// -------------------------------------------------------------\n\n".join(blocks))
        out_f.write("\n")
        
    print(f"   -> Saved {rel_path:<30} : {len(blocks):>4} functions ({os.path.getsize(out_path)/1024:.1f} KB)")

total_partitioned = sum(len(b) for b in file_buffers.values())
print(f"\n[SUCCESS] Successfully partitioned ALL {total_partitioned} functions across {len(file_buffers)} modular files!")
