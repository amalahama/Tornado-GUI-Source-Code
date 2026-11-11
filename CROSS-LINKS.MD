# TORNADO AMP.EXE - MASTER CROSS-LINKS & EQUIVALENCES REGISTRY
| `*(uint *)0xc324` | `uint16_t` | `g_sys_timer_anchor_low` | `core/main_crt.c` | High-resolution system timer baseline reference low word |
| `*(uint *)0xc326` | `uint16_t` | `g_sys_timer_anchor_high` | `core/main_crt.c` | High-resolution system timer baseline reference high word |
| `*(undefined2 *)0xac` | `int16_t` | `g_crt_argc` | `core/main_crt.c` | C runtime startup command line argument count |
| `*(undefined2 *)0xae` | `uint16_t` | `g_crt_argv_offset` | `core/main_crt.c` | C runtime startup command line argument vector offset |
| `*(undefined2 *)0xb0` | `uint16_t` | `g_crt_argv_segment` | `core/main_crt.c` | C runtime startup command line argument vector segment |
| `*(undefined2 *)0xb2` | `uint16_t` | `g_crt_envp_offset` | `core/main_crt.c` | C runtime startup environment pointer vector offset |
| `*(undefined2 *)0xb4` | `uint16_t` | `g_crt_envp_segment` | `core/main_crt.c` | C runtime startup environment pointer vector segment |
| `*(undefined1 *)0x464` | `uint8_t` | `g_crt_video_mode` | `core/main_crt.c` | BIOS video display mode number |
| `*(int *)0x468` | `int16_t` | `g_crt_heap_initialized` | `core/main_crt.c` | CRT dynamic memory heap manager initialized flag |
| `*(int *)0x46a` | `int16_t` | `g_crt_display_page` | `core/main_crt.c` | Active BIOS display page number |
| `*(int *)0x472` | `int16_t` | `g_crt_min_paragraphs` | `core/main_crt.c` | Minimum conventional memory paragraph allocation size |
| `*(int *)0x474` | `int16_t` | `g_crt_alloc_size` | `core/main_crt.c` | Active conventional memory allocation block size |
| `*(undefined2 *)0x47c` | `uint16_t` | `g_crt_max_paragraphs` | `core/main_crt.c` | Maximum conventional memory paragraph allocation limit |
| `*(uint *)0x47e` | `uint16_t` | `g_crt_heap_top_segment` | `core/main_crt.c` | Top segment boundary of allocated conventional memory |
| `*(int *)0x480` | `int16_t` | `g_crt_paragraph_size` | `core/main_crt.c` | Active memory allocation paragraph scaling size |
| `*(uint *)0x482` | `uint16_t` | `g_crt_block_count` | `core/main_crt.c` | Number of allocated conventional memory chunks |
| `*(int *)0x484` | `int16_t` | `g_crt_heap_bottom_segment` | `core/main_crt.c` | Bottom segment boundary of conventional memory pool |
| `*(undefined2 *)0x486` | `uint16_t` | `g_crt_error_code` | `core/main_crt.c` | CRT system service error return code |
| `*(undefined2 *)0x488` | `uint16_t` | `g_crt_exit_code` | `core/main_crt.c` | Process termination exit code |
| `*(int *)0x48a` | `int16_t` | `g_crt_free_flag` | `core/main_crt.c` | Conventional memory free operation status flag |
| `*(int *)0x48c` | `int16_t` | `g_crt_chunk_paragraphs` | `core/main_crt.c` | Paragraph count per memory chunk request |
| `*(uint *)0x48e` | `uint16_t` | `g_crt_heap_reserve_paragraphs` | `core/main_crt.c` | Reserved heap paragraph boundary for DOS exec |
| `*(int *)0x490` | `int16_t` | `g_crt_stack_reserve_paragraphs` | `core/main_crt.c` | Reserved stack paragraph margin for child execution |
| `*(undefined1 **)0x4ba` | `void *` | `g_crt_saved_sp` | `core/main_crt.c` | Saved stack pointer register for process execution |
| `*(undefined2 *)0x4bc` | `uint16_t` | `g_crt_saved_ss` | `core/main_crt.c` | Saved stack segment register for process execution |
| `*(uint *)0xbe26` | `uint16_t` | `g_crt_initial_tab_width` | `core/main_crt.c` | CRT console initial tabulator width in columns |
| `*(undefined2 *)0xbe2c` | `uint16_t` | `g_crt_default_tab_size` | `core/main_crt.c` | CRT console default tab stop character size |
| `*(undefined2 *)0xbf33` | `uint16_t` | `g_crt_console_attribute` | `core/main_crt.c` | CRT text mode console character attribute byte |
| `*(int *)0xd791` | `int16_t` | `g_wp_profile_dialog_event_counter` | `graphics/vga_driver.c` | Waypoint profile dialog event iteration counter |
| `*(undefined2 *)0xcd6` | `uint16_t` | `g_map_zoom_level` | `mission/map_view.c` | Map zoom magnification level index (0..6) |
| `*(int *)0xcda` | `int16_t` | `g_map_view_window_handle` | `mission/map_view.c` | Tactical map display window handle |
| `*(undefined2 *)0xcdc` | `uint16_t` | `g_map_layer_visibility_flags` | `mission/map_view.c` | Cartographic and tactical layer visibility bitmask |
| `*(int *)0xcde` | `int16_t` | `g_map_planar_stride` | `mission/map_view.c` | Planar offscreen buffer stride in bytes per row |
| `*(int *)0xcd3e` | `int16_t` | `g_cached_map_block_offset` | `mission/map_view.c` | Offset to currently cached map tile data block |
| `*(undefined2 *)0xcd40` | `uint16_t` | `g_cached_map_block_segment` | `mission/map_view.c` | Segment of cached map tile data block buffer |
| `*(int *)0xcd42` | `int16_t` | `g_cached_map_block_index` | `mission/map_view.c` | Index of currently loaded map tile block |
| `*(undefined2 *)0xcd7e` | `int16_t` | `g_map_viewport_min_x` | `mission/map_view.c` | Tactical map viewport boundary min X |
| `*(undefined2 *)0xcd80` | `int16_t` | `g_map_viewport_min_y` | `mission/map_view.c` | Tactical map viewport boundary min Y |
| `*(undefined2 *)0xcd82` | `int16_t` | `g_map_viewport_max_x` | `mission/map_view.c` | Tactical map viewport boundary max X |
| `*(undefined2 *)0xcd84` | `int16_t` | `g_map_viewport_max_y` | `mission/map_view.c` | Tactical map viewport boundary max Y |
| `*(char *)0xce05` | `int8_t` | `g_map_primary_viewport_flag` | `mission/map_view.c` | Primary map viewport active display flag |
| `*(char *)0xcead` | `int8_t` | `g_map_inset_overview_flag` | `mission/map_view.c` | Secondary overview inset window active display flag |
| `*(uint *)0xd7c` | `uint16_t` | `g_map_feature_visibility_flags` | `mission/map_view.c` | Tactical map feature visibility flags bitmask |
| `*(int *)0xd7e` | `int16_t` | `g_map_render_active_flag` | `mission/map_view.c` | Tactical map composite rendering active flag |
| `*(int *)0xd84` | `int16_t` | `g_map_viewport_extent_x` | `mission/map_view.c` | Tactical map viewport width extent in pixels |
| `*(int *)0xd86` | `int16_t` | `g_map_viewport_extent_y` | `mission/map_view.c` | Tactical map viewport height extent in pixels |
| `*(undefined2 *)0xd88` | `int16_t` | `g_map_viewport_origin_x_fine` | `mission/map_view.c` | Tactical map viewport horizontal sub-pixel offset |
| `*(undefined2 *)0xd8a` | `int16_t` | `g_map_viewport_origin_y_fine` | `mission/map_view.c` | Tactical map viewport vertical sub-pixel offset |
| `*(undefined2 *)0xd90` | `int16_t` | `g_map_inverse_zoom_scale` | `mission/map_view.c` | Inverse map zoom scaling factor (0x4000 / scale) |
| `*(int *)0xd92` | `int16_t` | `g_map_bounding_min_x` | `mission/map_view.c` | Tactical map world coordinate bounding box min X |
| `*(int *)0xd94` | `int16_t` | `g_map_bounding_min_y` | `mission/map_view.c` | Tactical map world coordinate bounding box min Y |
| `*(int *)0xd96` | `int16_t` | `g_map_bounding_max_x` | `mission/map_view.c` | Tactical map world coordinate bounding box max X |
| `*(int *)0xd98` | `int16_t` | `g_map_bounding_max_y` | `mission/map_view.c` | Tactical map world coordinate bounding box max Y |
| `*(int *)0xd9a` | `int16_t` | `g_geo_corridor_active_flag` | `mission/map_view.c` | Geographic flight corridor constraint active flag |
| `*(undefined2 *)0xd9c` | `int16_t` | `g_geo_flight_bounds_min_x` | `mission/map_view.c` | Flightplan route composite bounding box min X |
| `*(undefined2 *)0xd9e` | `int16_t` | `g_geo_flight_bounds_min_y` | `mission/map_view.c` | Flightplan route composite bounding box min Y |
| `*(undefined2 *)0xda0` | `int16_t` | `g_geo_flight_bounds_max_x` | `mission/map_view.c` | Flightplan route composite bounding box max X |
| `*(undefined2 *)0xda2` | `int16_t` | `g_geo_flight_bounds_max_y` | `mission/map_view.c` | Flightplan route composite bounding box max Y |
| `*(int *)0xdaa` | `int16_t` | `g_theater_side_submode` | `mission/map_view.c` | Theater side submode or coalition sub-variant |
| `*(undefined2 *)0xdac` | `int16_t` | `g_geo_magnetic_variation` | `mission/map_view.c` | Cartographic magnetic variation / declination in degrees |
| `*(uint *)0xdae` | `uint16_t` | `g_geo_normalized_angle` | `mission/map_view.c` | Normalized geographic vector heading angle |
| `*(int *)0xdb0` | `int16_t` | `g_geo_vector_dx` | `mission/map_view.c` | Cartographic navigation vector delta X |
| `*(uint *)0xdb2` | `uint16_t` | `g_geo_vector_dy` | `mission/map_view.c` | Cartographic navigation vector delta Y |
| `*(int *)0xdb4` | `int16_t` | `g_geo_vector_length` | `mission/map_view.c` | Cartographic navigation vector scalar length |
| `*(undefined2 *)0xdb6` | `uint16_t` | `g_geo_projection_initialized` | `mission/map_view.c` | Cartographic projection matrix initialized flag |
| `*(int *)0xdb8` | `int16_t` | `g_geo_projection_center_lon` | `mission/map_view.c` | Cartographic projection central reference meridian |
| `*(int *)0xdba` | `int16_t` | `g_geo_projection_center_lat` | `mission/map_view.c` | Cartographic projection central reference parallel |
| `*(undefined2 *)0xcf2e` | `uint16_t` | `g_geo_flight_record_offset` | `mission/map_view.c` | Offset to active flight route navigation record |
| `*(undefined2 *)0xcf30` | `uint16_t` | `g_geo_flight_record_segment` | `mission/map_view.c` | Segment of active flight route navigation record |
| `*(undefined2 *)0xd32e` | `uint16_t` | `g_geo_active_route_buffer_offset` | `mission/map_view.c` | Offset to active mission route waypoint buffer |
| `*(undefined2 *)0xd330` | `uint16_t` | `g_geo_active_route_buffer_segment` | `mission/map_view.c` | Segment of active mission route waypoint buffer |
| `*(uint *)0xd332` | `uint16_t` | `g_geo_route_total_distance_low` | `mission/map_view.c` | Low 16 bits of total flight route distance |
| `*(int *)0xd334` | `int16_t` | `g_geo_route_total_distance_high` | `mission/map_view.c` | High 16 bits of total flight route distance |
| `*(int *)0x570` | `int16_t` | `g_geo_waypoint_db_offset` | `mission/map_view.c` | Offset to binary waypoint database memory buffer |
| `*(int *)0x572` | `int16_t` | `g_geo_waypoint_db_segment` | `mission/map_view.c` | Segment of binary waypoint database memory buffer |
| `*(int *)0x1026` | `int16_t` | `g_geo_spatial_mode` | `mission/map_view.c` | Geographic spatial search mode index (0..6) |
| `*(undefined2 *)0x7e0` | `uint16_t` | `g_map_render_suppress_flag` | `mission/map_view.c` | Tactical map background render suppress flag |
| `*(int *)0xca2` | `int16_t` | `g_mouse_cursor_hide_counter` | `mission/map_view.c` | Mouse cursor nested hide count level |
| `*(int *)0x8da6` | `int16_t` | `g_save_seq_offset_airfields` | `mission/mission_save_load.c` | Campaign save sequence offset for airfield records |
| `*(int *)0x8da8` | `int16_t` | `g_save_seq_offset_squadrons` | `mission/mission_save_load.c` | Campaign save sequence offset for squadron records |
| `*(int *)0x8daa` | `int16_t` | `g_save_seq_offset_ground_units` | `mission/mission_save_load.c` | Campaign save sequence offset for ground unit records |
| `*(int *)0x8dac` | `int16_t` | `g_save_seq_offset_resources` | `mission/mission_save_load.c` | Campaign save sequence offset for resource records |
| `*(int *)0x8dae` | `int16_t` | `g_save_seq_status_code` | `mission/mission_save_load.c` | Campaign save sequence status and completion code |
| `*(int *)0x8d90` | `int16_t` | `g_load_grid_cell_height` | `mission/mission_save_load.c` | Campaign save/load slot grid cell height in pixels |
| `*(int *)0x8d92` | `int16_t` | `g_load_grid_origin_y` | `mission/mission_save_load.c` | Campaign save/load slot grid vertical origin coordinate |
| `*(int *)0x8d94` | `int16_t` | `g_save_total_block_size` | `mission/mission_save_load.c` | Total serialized campaign save block size in bytes |
| `*(int *)0xaacc` | `int16_t` | `g_backup_item_count` | `mission/mission_save_load.c` | Number of formatted entries in save backup listbox |
| `*(int *)0xaace` | `int16_t` | `g_backup_selected_slot_idx` | `mission/mission_save_load.c` | Currently selected save backup slot index |
| `*(int *)0xaad0` | `int16_t` | `g_backup_active_file_idx` | `mission/mission_save_load.c` | Active backup file index for restore operation |
| `*(undefined2 *)0xaad2` | `uint16_t` | `g_backup_dialog_flags` | `mission/mission_save_load.c` | Modal state and option flags for save backup dialog |
| `*(undefined2 *)0xb96e` | `uint16_t` | `g_save_dta_slot_char` | `mission/mission_save_load.c` | Active savegame slot character identifier ('A'-'O') |
| `*(int *)0xb9b0` | `int16_t` | `g_savegame_last_selected_slot` | `mission/mission_save_load.c` | Previously highlighted savegame catalog slot index |
| `*(int *)0xb940` | `int16_t` | `g_wp_selected_type_idx` | `graphics/palette_blitter.c` | Waypoint Info currently selected waypoint type index |
| `*(int *)0xb95c` | `int16_t` | `g_wp_selected_weapon_idx` | `graphics/palette_blitter.c` | Waypoint Info currently selected weapon type index |
| `*(int *)0xb95e` | `int16_t` | `g_wp_selected_salvo_idx` | `graphics/palette_blitter.c` | Waypoint Info currently selected salvo count index |
| `*(int *)0x696c` | `int16_t` | `g_cmd_selected_squadron_idx` | `core/disk_space_check.c` | Command Window currently selected squadron index |
| `*(int *)0x696e` | `int16_t` | `g_cmd_selected_flight_idx` | `core/disk_space_check.c` | Command Window currently selected flight package index |
| `*(int *)0x696a` | `int16_t` | `g_cmd_selected_target_idx` | `core/disk_space_check.c` | Command Window currently selected target entry index |
| `*(int *)0x18c` | `int16_t` | `g_cmd_list_scroll_x` | `core/disk_space_check.c` | Command Window primary list scroll horizontal offset |
| `*(int *)0x18e` | `int16_t` | `g_cmd_list_scroll_y` | `core/disk_space_check.c` | Command Window primary list scroll vertical offset |
| `*(int *)0xd9b8` | `int16_t` | `g_squadron_roster_dirty` | `mission/squadron_command.c` | Squadron flight roster dirty flag (1 = summary report needs update) |
| `*(int *)0xd9ba` | `int16_t` | `g_squadron_cursor_x` | `mission/squadron_command.c` | Squadron command screen cursor / selection hit-test X coordinate |
| `*(int *)0xd9bc` | `int16_t` | `g_squadron_cursor_y` | `mission/squadron_command.c` | Squadron command screen cursor / selection hit-test Y coordinate |
| `*(uint *)0xd7a` | `uint16_t` | `g_squadron_view_flags` | `mission/squadron_command.c` | Tactical theater view flags (bit 12: all-squadrons mode, bit 6: active squadron mode) |

This document centralizes all semantic naming equivalences for functions, global variables, memory addresses (DGROUP/heap), data tables, hardware constants, and I/O ports identified during the reverse engineering of **Digital Integration Tornado (`AMP.EXE`)**.

Every analyzed module must consult this registry to maintain cross-module consistency, substitute known symbols, and record newly discovered equivalences.

All comments, documentation, and symbol descriptions MUST be in English.

---

## 1. Global Variables and Memory Addresses (DGROUP: 0x448C)

| Address / Ghidra Symbol | C Type | Semantic Proposed Name | Modules Referencing | Functional Description |
| :--- | :--- | :--- | :--- | :--- |
| `iRam000000cc` | `uint16_t` | `g_int33_vector_lo` | `mouse.c`, `main.c` | INT 33h interrupt vector offset in IVT (0000:00CC) |
| `iRam000000ce` | `uint16_t` | `g_int33_vector_hi` | `mouse.c`, `main.c` | INT 33h interrupt vector segment in IVT (0000:00CE) |
| `*(undefined2 *)0xc368` | `int16_t` | `g_mouse_present` | `mouse.c`, `ui_main_menu.c`, `main.c` | Mouse driver presence status (number of buttons if > 0, 0 if absent) |
| `*(undefined2 *)0xc36a` | `int16_t` | `g_mouse_swap_buttons` | `mouse.c`, `config.c` | Left-handed mouse configuration flag (1 = swap left/right buttons) |
| `*(undefined2 *)0xc36c` | `uint16_t` | `g_mouse_event_mask` | `mouse.c` | Call mask for user interrupt subroutine (INT 33h AX=000Ch) |
| `*(undefined2 *)0xc36e` | `uint16_t` | `g_mouse_event_handler_cs`| `mouse.c` | Code segment of user interrupt event handler |
| `*(undefined2 *)0xc370` | `uint16_t` | `g_mouse_event_handler_ip`| `mouse.c` | Instruction pointer (offset) of user interrupt event handler |
| `*(undefined2 *)0xc372` | `uint16_t` | `g_mouse_event_handler_ds`| `mouse.c` | Data segment context for user interrupt event handler |
| `*(undefined2 *)0xc374` | `uint16_t` | `g_mouse_saved_sp` | `mouse.c` | Preserved stack pointer (SP) during mouse ISR trampoline |
| `*(undefined2 *)0xc376` | `uint16_t` | `g_mouse_saved_ss` | `mouse.c` | Preserved stack segment (SS) during mouse ISR trampoline |
| `uRam000201f3` | `uint16_t` | `g_mouse_saved_ds` | `mouse.c` | Preserved DS register during mouse interrupt setup |
| `*(undefined2 *)0xbe42` | `int16_t` | `g_dos_errno` | `detect.c`, CRT | MS-DOS system call error code register in Zortech CRT |
| `*(uint8_t *)0xbe28` | `uint8_t` | `g_dos_major_version` | `detect.c`, `memory_mgr.c`, `dos_io.c` | MS-DOS major operating system version |
| `*(uint8_t *)0xbe29` | `uint8_t` | `g_dos_minor_version` | `detect.c`, `gameplay_ipc.c` | MS-DOS minor operating system version |
| `*(int *)0x018c` | `int16_t` | `g_active_dialog_ctrl_offset` | `config.c`, `ui_main_menu.c`, `ui_controls.c` | Active modal dialog control far pointer offset (0 if none active) |
| `*(int *)0x018e` | `int16_t` | `g_active_dialog_ctrl_segment` | `config.c`, `ui_main_menu.c`, `ui_controls.c` | Active modal dialog control far pointer segment (0 if none active) |
| `*(int *)0x00e0` | `int16_t` | `g_progress_counter` | `dos_exec.c`, `main.c` | Loading / mission setup progress step counter (0..100%) |
| `*(int *)0xc2a8` | `int16_t[7]` | `g_signal_number_table` | `dos_exec.c` | Table of supported POSIX/DOS signal numbers |
| `*(int *)0xc2b6` | `int16_t` | `g_sigalrm_handler_ip` | `dos_exec.c` | User signal/alarm interrupt handler instruction pointer (IP) |
| `*(int *)0xc2b8` | `int16_t` | `g_sigalrm_handler_cs` | `dos_exec.c` | User signal/alarm interrupt handler code segment (CS) |
| `*(int *)0xc2ba` | `int16_t[7]` | `g_signal_default_handler_table` | `dos_exec.c` | Table of default signal actions / handlers |
| `*(undefined2 *)0xbe28` | `uint16_t` | `g_dos_version` | `dos_io.c`, CRT | MS-DOS combined major and minor version word |
| `*(char *)0xbe58` | `char[128]` | `g_current_dir_scratch_buf` | `dos_io.c`, CRT | Scratch buffer for MS-DOS getcwd/getdcwd path formatting |
| `*(int *)0xcad0` | `int16_t[10]` | `g_atexit_table` | `dos_io.c`, CRT | Array of registered CRT atexit cleanup function pointers (0xcad0..0xcae4) |
| `*(int *)0xcae4` | `int16_t[2]` | `g_startup_table` | `dos_io.c`, CRT | Array of CRT startup initialization function pointers (0xcae4..0xcae8) |
| `*(char *)0xda16` | `uint8_t` | `g_abort_message_flag` | `dos_io.c`, CRT | Flag indicating whether to print '$'-terminated abort message on exit |
| `*(uint *)0xbe44` | `uint16_t` | `g_dos_error_flags` | `exit_handlers.c`, CRT | CRT MS-DOS error flags bitmask (_doserrflags) |
| `*(uint *)0xc9f2` | `uint16_t[7]` | `g_dos_err_flags_table` | `exit_handlers.c`, CRT | Lookup table mapping DOS error codes to error flags bitmask (-0x360e) |
| `*(int *)0xca00` | `int16_t[7]` | `g_dos_err_mapping_table` | `exit_handlers.c`, CRT | Lookup table mapping DOS error codes to CRT errno values (-0x3600) |
| `*(int *)(month_index * 2 + -0x3c84)` / `((int *)0xc37c)` | `int16_t[12]` | `g_days_before_month_table` | `error_assert.c`, CRT | Cumulative days before each month (Jan..Dec) lookup table (-0x3c84 in DGROUP) |
| `*(undefined2 *)0xcca0` | `uint16_t` | `g_scenery_buffer_offset` | `crt_init.c` | Mission scenery allocated buffer memory offset |
| `*(int *)0xcca2` | `uint16_t` | `g_scenery_buffer_segment` | `crt_init.c` | Mission scenery allocated buffer memory segment |
| `*(undefined2 *)0xcca4` | `uint16_t` | `g_scenery_object_handle_lo` | `crt_init.c` | Scenic object allocation handle low word |
| `*(undefined2 *)0xcca6` | `uint16_t` | `g_scenery_object_handle_hi` | `crt_init.c` | Scenic object allocation handle high word |
| `*(int *)0xcca8` | `uint16_t` | `g_scenery_render_cursor_offset` | `crt_init.c` | Scenery render cursor / state pointer offset |
| `*(undefined2 *)0xccaa` | `uint16_t` | `g_scenery_render_cursor_segment` | `crt_init.c` | Scenery render cursor / state pointer segment |
| `*(int *)0xccac` | `uint16_t` | `g_scenery_active_flag_offset` | `crt_init.c` | Scenery active status flag pointer offset |
| `*(undefined2 *)0xccae` | `uint16_t` | `g_scenery_active_flag_segment` | `crt_init.c` | Scenery active status flag pointer segment |
| `*(undefined2 *)0xccb0` | `uint16_t` | `g_scenery_weather_data_offset` | `crt_init.c` | Scenery weather data descriptor offset |
| `*(undefined2 *)0xccb2` | `uint16_t` | `g_scenery_weather_data_segment` | `crt_init.c` | Scenery weather data descriptor segment |
| `*(int *)0xccb4` | `uint16_t` | `g_scenery_callback_offset` | `crt_init.c` | Scenery environment callback pointer offset |
| `*(undefined2 *)0xccb6` | `uint16_t` | `g_scenery_callback_segment` | `crt_init.c` | Scenery environment callback pointer segment |
| `*(uint *)0x0188` | `uint16_t` | `g_stack_size_setting` | `memory_mgr.c`, CRT | Configured/requested stack size setting (default 0x2000 / 8KB) |
| `*(undefined2 *)0xbe2e` | `uint16_t` | `g_psp_environment_segment` | `memory_mgr.c`, CRT | MS-DOS PSP environment block segment pointer (from PSP:002C) |
| `*(uint *)0xbe36` | `uint16_t` | `g_argc` | `memory_mgr.c`, CRT | Command-line argument count (argc) |
| `*(undefined2 *)0xbe38` | `uint16_t` | `g_argv_offset` | `memory_mgr.c`, CRT | Command-line argument pointer table offset |
| `*(undefined2 *)0xbe3a` | `uint16_t` | `g_argv_segment` | `memory_mgr.c`, CRT | Command-line argument pointer table segment |
| `*(undefined2 *)0xbe9c` | `uint16_t` | `g_environment_pointer_offset` | `memory_mgr.c`, CRT | Current environment block pointer offset |
| `*(undefined2 *)0xbe9e` | `uint16_t` | `g_environment_pointer_segment` | `memory_mgr.c`, CRT | Current environment block pointer segment |
| `((const char *)0xbea4)` | `char[5]` | `g_env_path_var_name` | `memory_mgr.c`, CRT | "PATH" environment variable name string |
| `((char **)0xbea7)` | `char *[32]` | `g_argv_pointers_table` | `memory_mgr.c`, CRT | Array of parsed command-line argument pointers (argv) |
| `*(uint *)0xbf2f` | `uint16_t` | `g_heap_base_offset` | `memory_mgr.c`, CRT | Far heap allocation base offset |
| `*(uint *)0xbf31` | `uint16_t` | `g_heap_base_segment` | `memory_mgr.c`, CRT | Far heap allocation base segment |
| `((char *)0xdaf0)` | `char[128]` | `g_command_line_buffer` | `memory_mgr.c`, CRT | Buffer holding null-terminated copy of PSP command-line tail |
| `*(uint *)0xbe44` | `uint16_t` | `g_fpu_status_word` | `command_line.c`, CRT | x87 FPU status word / CRT error flags register (_status87) |
| `*(byte *)0xbe44` | `uint8_t` | `g_fpu_status_byte` | `float_runtime.c`, CRT | x87 FPU status word low byte (exception status bits: IE, DE, ZE, OE, UE, PE) |
| `*(undefined2 *)0xbe46` | `uint16_t` | `g_fpu_control_word` | `command_line.c`, CRT | x87 FPU control word (_control87) |
| `*(uint *)0xbe48` | `uint16_t` | `g_fpu_rounding_mode` | `command_line.c`, CRT | x87 FPU rounding control setting (0x0000, 0x0400, 0x0800, 0x0C00) |
| `*(undefined2 *)0xbe4a` | `uint16_t` | `g_fpu_precision_mode` | `command_line.c`, CRT | x87 FPU precision control setting (0x0000, 0x0200, 0x0300) |
| `*(undefined2 *)0xbe4c` | `uint16_t` | `g_fpu_tag_word` | `command_line.c`, CRT | x87 FPU tag / environment descriptor word |
| `((undefined2 *)0xbe4e)` | `uint16_t[5]` | `g_fpu_default_env` | `command_line.c`, CRT | Default 5-word FPU environment structure template |
| `*(int *)0xc8fa` | `int16_t` | `g_fpu_present_flag` | `command_line.c`, `bios_services.c`, CRT | Flag indicating whether 80x87 coprocessor hardware is present (1=yes, 0=no) |
| `((const char *)0xc904)` | `const char *` | `g_str_acos_domain_error` | `bios_services.c`, CRT | "acos: DOMAIN error" math error message string |
| `((const char *)0xc909)` | `const char *` | `g_str_asin_domain_error` | `bios_services.c`, CRT | "asin: DOMAIN error" math error message string |
| `*(longdouble *)0xc93c` | `long double` | `g_math_const_pi_over_4` | `bios_services.c`, CRT | Mathematical constant pi/4 (0.78539816339744830962) |
| `*(longdouble *)0xc946` | `long double` | `g_math_const_sqrt_2` | `bios_services.c`, CRT | Mathematical constant sqrt(2) (1.41421356237309504880) |
| `*(float *)0xc950` | `float` | `g_math_const_one` | `bios_services.c`, CRT | Floating-point constant 1.0f |
| `*(undefined1 *)0x0cd6` | `uint8_t` | `g_vga_current_color` | `vcm_runtime.c`, `map_view.c` | Active VGA color index (0..15) |
| `*(undefined1 *)0x0cd8` | `uint8_t` | `g_vga_write_mode_mask` | `vcm_runtime.c`, `map_view.c` | VGA Graphics Controller rotate/logical operation mask |
| `*(int *)0x0ce0` | `int16_t` | `g_map_origin_x` | `vcm_runtime.c`, `map_view.c` | Map viewport origin X offset in world coordinates |
| `*(int *)0x0ce2` | `int16_t` | `g_map_origin_y` | `vcm_runtime.c`, `map_view.c` | Map viewport origin Y offset in world coordinates |
| `*(int *)0x1850` | `uint16_t` | `g_terrain_mesh_offset` | `vcm_runtime.c`, `map_view.c` | 32x32 terrain elevation mesh buffer memory offset |
| `*(undefined2 *)0x1852` | `uint16_t` | `g_terrain_mesh_segment` | `vcm_runtime.c`, `map_view.c` | 32x32 terrain elevation mesh buffer memory segment |
| `*(byte *)0x1860` | `uint8_t` | `g_map_zoom_shift_scale_x` | `vcm_runtime.c`, `map_view.c` | Horizontal zoom power-of-two shift scale factor for vector features |
| `*(byte *)0x1861` | `uint8_t` | `g_map_zoom_shift_scale_y` | `vcm_runtime.c`, `map_view.c` | Vertical zoom power-of-two shift scale factor for vector features |
| `*(byte *)0x1862` | `uint8_t` | `g_map_symbol_scale_shift_x` | `vcm_runtime.c`, `map_view.c` | Horizontal scale power-of-two shift factor for tactical map symbols |
| `*(byte *)0x1863` | `uint8_t` | `g_map_symbol_scale_shift_y` | `vcm_runtime.c`, `map_view.c` | Vertical scale power-of-two shift factor for tactical map symbols |
| `((undefined2 *)0x197e)` | `uint16_t *` | `g_map_symbol_index_table` | `vcm_runtime.c`, `map_view.c` | Lookup table of pointers to sector tactical map symbol groups |
| `((int *)0x217e)` | `int16_t *` | `g_map_vector_roads_table` | `vcm_runtime.c`, `map_view.c` | Polyline vector feature table (roads, rivers, national borders) |
| `*(int *)0xced6`..`0xcedc` | `int16_t[4]` | `g_viewport_clip_rect` | `vcm_runtime.c`, `map_view.c` | Map viewport bounding clipping rectangle (min_x, min_y, max_x, max_y) |
| `uRam0001048a` | `uint16_t` | `g_vcm_paging_active` | `vcm_runtime.c`, `main.c` | Flag indicating VCM overlay paging is active |
| `uRam0001048c` | `uint16_t` | `g_vcm_paging_threshold`| `vcm_runtime.c` | LRU eviction threshold for overlays in heap |
| `cRam00010366` | `uint8_t` | `g_vcm_recursion_depth` | `vcm_runtime.c` | Current recursion depth of nested VCM overlay calls |
| `iRam0003171c` | `int16_t` | `g_active_waypoint_index`| `waypoints.c`, `ui_main_menu.c`| Currently selected mission waypoint index (0..15) |
| `iRam0003171e` | `int16_t` | `g_active_flightplan_id` | `flightplan.c`, `ui_main_menu.c`| Active flight plan package identifier |
| `uRam000448c0` | `void *` | `g_dgroup_base` | `main_crt.c`, CRT | Base of near data segment (DGROUP) |
| `*(undefined2 *)0x0daa` | `uint16_t` | `g_menu_airfield_status` | `ui_main_menu.c`, `airfields.c` | Airfield selection status in the main menu |
| `*(undefined2 *)0x0dbc` | `uint16_t` | `g_terrain_mask_offset` | `ui_main_menu.c`, `map_view.c` | Pointer offset to 32x32 terrain threat bitmask |
| `*(undefined2 *)0x0dbe` | `uint16_t` | `g_terrain_mask_segment`| `ui_main_menu.c`, `map_view.c` | Pointer segment to 32x32 terrain threat bitmask |
| `*(int *)0x0da8` | `int16_t` | `g_threat_preview_mode` | `ui_main_menu.c`, `graphics/fonts.c` | Threat preview display mode (0 = standard, 1 = detailed) |
| `*(uint16_t *)0x0d7a` | `uint16_t` | `g_threat_filter_flags` | `graphics/fonts.c` | Tactical threat / radar display filter bitmask |
| `*(undefined2 *)0x14e8` | `uint16_t` | `g_label_list_tail_offset` | `graphics/fonts.c` | Pointer offset to tail of label doubly-linked list |
| `*(undefined2 *)0x14ea` | `uint16_t` | `g_label_list_tail_segment` | `graphics/fonts.c` | Pointer segment to tail of label doubly-linked list |
| `*(undefined2 *)0x14ec` | `uint16_t` | `g_label_list_head_offset` | `graphics/fonts.c` | Pointer offset to head of label doubly-linked list |
| `*(undefined2 *)0x14ee` | `uint16_t` | `g_label_list_head_segment` | `graphics/fonts.c` | Pointer segment to head of label doubly-linked list |
| `*(uint16_t *)0x14f0` | `uint16_t` | `g_label_list_dirty_flag` | `graphics/fonts.c` | Flag indicating label list has been modified |
| `((const char *)0x1864)` | `const char *` | `g_target_classification_table` | `graphics/fonts.c` | Feature code to tactical target classification lookup table |
| `*(int *)0xd750` | `int16_t` | `g_mission_waypoint_count`| `ui_main_menu.c`, `waypoints.c` | Number of waypoints currently configured |
| `iRam0002ff06` | `int16_t` | `g_wavefront_active_flag`| `ui_main_menu.c` | Threat wavefront calculation active flag |
| `iRam00031240` | `int16_t` | `g_joystick_enabled_flag`| `ui_main_menu.c`, `joystick.c` | Analog joystick enabled in preferences flag |
| `iRam00031242` | `int16_t` | `g_joystick_calib_center_x`| `joystick.c`, `ui_main_menu.c`| Calibrated center value for joystick X axis |
| `iRam00031244` | `int16_t` | `g_joystick_axis_x_active`| `joystick.c`, `ui_main_menu.c`| Detected activity on stick X axis |
| `iRam00031246` | `int16_t` | `g_joystick_axis_y_active`| `joystick.c`, `ui_main_menu.c`| Detected activity on stick Y axis |
| `iRam00031248` | `int16_t` | `g_joystick_button_state` | `joystick.c`, `ui_main_menu.c`| Joystick trigger / button press bitmask |
| `bRam00031232` | `uint8_t` | `g_mission_planner_active_flag` | `graphics/clipping_math.c`, `ui/ui_main_menu.c` | Mission planner active / enabled flag (bit 0) |
| `uRam00031234` | `uint16_t` | `g_mission_planner_stage_index` | `graphics/clipping_math.c`, `ui/ui_main_menu.c` | Mission planner current setup stage index (0..6) |
| `*(undefined2 *)0x1242` | `uint16_t` | `g_mission_package_alloc_offset` | `graphics/clipping_math.c` | Mission flight package allocated heap buffer memory offset |
| `*(undefined2 *)0x1244` | `uint16_t` | `g_mission_package_alloc_segment` | `graphics/clipping_math.c` | Mission flight package allocated heap buffer memory segment |
| `*(undefined2 *)0x1246` | `uint16_t` | `g_mission_flightplan_buffer_offset` | `graphics/clipping_math.c` | Mission flightplan node buffer memory offset |
| `*(int *)0x1248` | `uint16_t` | `g_mission_flightplan_buffer_segment` | `graphics/clipping_math.c` | Mission flightplan node buffer memory segment |
| `*(undefined2 *)0x124a` | `uint16_t` | `g_mission_package_substage` | `graphics/clipping_math.c` | Mission package sub-operation stage code |
| `*(uint *)0x124c` | `uint16_t` | `g_mission_planner_substage_idx` | `graphics/clipping_math.c` | Mission planner sub-stage dispatch table index |
| `*(int *)0x124e` | `int16_t` | `g_mission_package_ready_flag` | `graphics/clipping_math.c`, `graphics/picture.c`, `mission/flightplan.c`, `mission/map_view.c` | Mission flight package initialized and ready status flag |
| `((code **)0x12d8)` | `code *[7]` | `g_mission_planner_jump_table` | `graphics/clipping_math.c` | Indirect jump dispatch table for mission planner stages 0..6 |
| `*(uint *)0x132c` | `uint16_t` | `g_mission_timer_deadline_lo` | `graphics/clipping_math.c` | Mission planning timer wait deadline timestamp low word |
| `*(int *)0x132e` | `int16_t` | `g_mission_timer_deadline_hi` | `graphics/clipping_math.c` | Mission planning timer wait deadline timestamp high word |
| `((code **)0x1330)` | `code *[13]` | `g_mission_stage_dispatch_table` | `graphics/clipping_math.c` | Indirect jump dispatch table for mission planning sub-stages 0..12 |
| `*(int *)0xbc06` | `int16_t` | `g_render_squadron_idx` | `input/joystick.c`, `mission/target_threats.c`, `graphics/vga_driver.c` | Active rendering squadron index |
| `*(int *)0xbc08` | `int16_t` | `g_render_target_idx` | `input/joystick.c`, `mission/target_threats.c` | Active rendering tactical target waypoint index |
| `*(int *)0xda04` | `int16_t` | `g_active_airfield_min_idx` | `input/joystick.c`, `mission/squadron_command.c`, `mission/target_threats.c` | Minimum airfield / squadron index for package |
| `*(int *)0xda06` | `int16_t` | `g_active_airfield_max_idx` | `input/joystick.c`, `mission/squadron_command.c`, `mission/target_threats.c` | Maximum airfield / squadron index for package |
| `((const char *)0xc328)` | `const char *` | `g_env_comspec_var_name` | `audio/sound_core.c` | "COMSPEC" environment variable name string |
| `((const char *)0xc333)` | `const char *` | `g_default_command_flag` | `audio/sound_core.c` | "/c" command interpreter execution switch string |
| `((const char *)0xc348)` | `const char *` | `g_ext_exe_string` | `audio/sound_core.c` | ".EXE" executable extension string |
| `((const char *)0xc34a)` | `const char *` | `g_ext_com_string` | `audio/sound_core.c` | ".COM" command executable extension string |
| `((int *)0xc34e)` | `int16_t *` | `g_shell_command_table` | `audio/sound_core.c` | Command extension character dispatch table |
| `((const char *)0xc35e)` | `const char *` | `g_env_path_var_name2` | `audio/sound_core.c` | "PATH" environment variable name string |
| `((void *)0xc066)` | `FILE[32]` | `g_stdio_file_table` | `audio/sound_core.c` | Standard C I/O stream table (32 FILE structures, 16 bytes each) |
| `*(uint16_t *)0xc364` | `uint16_t` | `g_rand_seed_lo` | `audio/digi_sound.c` | Lower 16 bits of CRT pseudo-random number generator seed |
| `*(uint16_t *)0xc366` | `uint16_t` | `g_rand_seed_hi` | `audio/digi_sound.c` | Upper 16 bits of CRT pseudo-random number generator seed |
| `*(undefined1 *)0x0cd6` | `uint8_t` | `g_vga_set_reset_color` | `ui_window.c` | VGA active drawing color for Set/Reset register |
| `*(undefined1 *)0x0cd8` | `uint8_t` | `g_vga_rotate_raster_op` | `ui_window.c` | VGA active Data Rotate / Raster Op register setting |
| `*(int *)0x0ce0` | `int16_t` | `g_vga_origin_x` | `ui_window.c`, `vcm_runtime.c` | Viewport origin X coordinate offset |
| `*(int *)0x0ce2` | `int16_t` | `g_vga_origin_y` | `ui_window.c`, `vcm_runtime.c` | Viewport origin Y coordinate offset |
| `((byte *)0x1602)` | `uint8_t[8]` | `g_vga_left_edge_mask_table` | `ui_window.c` | Left edge start bitmask lookup table (8 entries) |
| `((byte *)0x160a)` | `uint8_t[8]` | `g_vga_right_edge_mask_table` | `ui_window.c` | Right edge end bitmask lookup table (8 entries) |
| `((uint *)0x1612)` | `uint16_t[16]` | `g_glyph_8x16_shift_buffer` | `ui_window.c` | Shifted 16-row scanline buffer for 8x16 font glyphs |
| `*(int *)0x1632` | `int16_t` | `g_font_8x16_offset` | `ui_window.c` | 8x16 ROM/RAM font glyph table memory offset |
| `*(undefined2 *)0x1634` | `uint16_t` | `g_font_8x16_segment` | `ui_window.c` | 8x16 ROM/RAM font glyph table memory segment |
| `*(int *)0x1636` | `int16_t` | `g_window_clip_left` | `ui_window.c` | Viewport clipping window left edge |
| `*(int *)0x1638` | `int16_t` | `g_window_clip_top` | `ui_window.c` | Viewport clipping window top edge |
| `*(int *)0x163a` | `int16_t` | `g_window_clip_width` | `ui_window.c` | Viewport clipping window width |
| `*(int *)0x163c` | `int16_t` | `g_window_clip_height` | `ui_window.c` | Viewport clipping window height |
| `*(undefined2 *)0x163e` | `uint16_t` | `g_vga_saved_cursor_vram_ptr` | `ui_window.c` | Video RAM address pointer to cursor under-box |
| `((undefined1 *)0x1640)` | `uint8_t[256]` | `g_vga_scanline_shift_buffer` | `ui_window.c` | Staging buffer for shifted glyph scanlines |
| `((undefined1 *)0x9600)` | `uint8_t[48]` | `g_cursor_under_box_buffer` | `ui_window.c` | Staging buffer for saved cursor under-box video RAM (16 rows * 3 bytes) |
| `((undefined1 *)0x9c40)` | `uint8_t[16384]` | `g_offscreen_window_buffer` | `ui_window.c` | Offscreen rendered window buffer for latch copy |
| `((int *)0x015c)` | `int16_t[12]` | `g_ui_event_message_table` | `mfd_status.c` | Table of 12 recognized UI event message type codes |
| `*(int *)0x0190` | `uint16_t` | `g_active_control_offset` | `mfd_status.c`, `ui_controls.c` | Memory offset to active UI control record |
| `*(int *)0x0192` | `uint16_t` | `g_active_control_segment` | `mfd_status.c`, `ui_controls.c` | Memory segment to active UI control record |
| `*(undefined2 *)0x0d7e` | `uint16_t` | `g_mfd_active_flag` | `mfd_status.c` | Cockpit MFD stores management display active flag |
| `((char *)0xb838)` | `char[1024]` | `g_frontline_matrix_buffer` | `ui_calibration.c` | Tactical battlefield 32x32 frontline wavefront diffusion matrix buffer |
| `*(undefined2 *)0xdbc` | `uint16_t` | `g_terrain_mask_primary_offset` | `ui_calibration.c` | Offset to 32x32 primary territory ownership mask |
| `*(undefined2 *)0xdbe` | `uint16_t` | `g_terrain_mask_primary_segment` | `ui_calibration.c` | Segment to 32x32 primary territory ownership mask |
| `*(undefined2 *)0xdc0` | `uint16_t` | `g_terrain_mask_secondary_offset` | `ui_calibration.c` | Offset to 32x32 secondary territory ownership mask |
| `*(undefined2 *)0xdc2` | `uint16_t` | `g_terrain_mask_secondary_segment` | `ui_calibration.c` | Segment to 32x32 secondary territory ownership mask |
| `*(int *)0xda8` | `int16_t` | `g_theater_side_mode` | `ui_calibration.c` | Theater side evaluation / manual override mode flag |
| `uRam00040768` | `float` | `g_threat_air_defense_friendly` | `ui_calibration.c` | Friendly Surface-to-Air Missile (SAM) and AAA air defense threat factor |
| `uRam0004077c` | `float` | `g_threat_air_defense_enemy` | `ui_calibration.c` | Enemy Surface-to-Air Missile (SAM) and AAA air defense threat factor |
| `uRam0004076c` | `float` | `g_threat_ground_force_friendly` | `ui_calibration.c` | Friendly ground armor and infantry force concentration density |
| `uRam00040780` | `float` | `g_threat_ground_force_enemy` | `ui_calibration.c` | Enemy ground armor and infantry force concentration density |
| `uRam00040770` | `float` | `g_threat_infrastructure_friendly` | `ui_calibration.c` | Friendly infrastructure and command/logistics threat rating |
| `uRam00040784` | `float` | `g_threat_infrastructure_enemy` | `ui_calibration.c` | Enemy infrastructure and command/logistics threat rating |
| `uRam00040774` | `float` | `g_threat_airfield_density_friendly` | `ui_calibration.c` | Friendly airfield logistic capacity and strike density metric |
| `uRam00040788` | `float` | `g_threat_airfield_density_enemy` | `ui_calibration.c` | Enemy airfield logistic capacity and strike density metric |
| `uRam00040778` | `float` | `g_threat_radar_coverage_friendly` | `ui_calibration.c` | Friendly early warning and ground intercept radar coverage factor |
| `uRam0004078c` | `float` | `g_threat_radar_coverage_enemy` | `ui_calibration.c` | Enemy early warning and ground intercept radar coverage factor |
| `uRam00040790` | `float` | `g_theater_balance_friendly` | `ui_calibration.c` | Aggregated friendly theater combat balance score |
| `uRam00040794` | `float` | `g_theater_balance_enemy` | `ui_calibration.c` | Aggregated enemy theater combat balance score |
| `iRam00040798` | `int16_t` | `g_theater_friendly_rating` | `ui_calibration.c` | Friendly theater strategic advancement and combat rating |
| `iRam0004079a` | `int16_t` | `g_theater_enemy_rating` | `ui_calibration.c` | Enemy theater strategic advancement and combat rating |
| `iRam0004079c` | `int16_t` | `g_theater_friendly_strength_sum` | `ui_calibration.c` | Total friendly theater ground and infrastructure force strength tally |
| `iRam0004079e` | `int16_t` | `g_theater_enemy_strength_sum` | `ui_calibration.c` | Total enemy theater ground and infrastructure force strength tally |
| `iRam0002fe28` | `int16_t` | `g_theater_friendly_max_strength` | `ui_calibration.c` | Maximum recorded friendly theater combat strength point tally |
| `iRam0002fe2a` | `int16_t` | `g_theater_enemy_max_strength` | `ui_calibration.c` | Maximum recorded enemy theater combat strength point tally |
| `iRam0002fdca` | `int16_t` | `g_theater_friendly_cells` | `ui_calibration.c` | Current count of territory grid cells under friendly control |
| `iRam0002fdce` | `int16_t` | `g_theater_enemy_cells` | `ui_calibration.c` | Current count of territory grid cells under enemy control |
| `iRam0002fdcc` | `int16_t` | `g_theater_friendly_prev_cells` | `ui_calibration.c` | Previous count of territory grid cells under friendly control |
| `iRam0002fdd0` | `int16_t` | `g_theater_enemy_prev_cells` | `ui_calibration.c` | Previous count of territory grid cells under enemy control |
| `iRam0002fdd2` | `int16_t` | `g_theater_ground_advantage_flag` | `ui_calibration.c` | Strategic ground force combat advantage flag (-1, 0, 1) |
| `iRam0002fdd4` | `int16_t` | `g_theater_air_superiority_flag` | `ui_calibration.c` | Strategic air superiority advantage flag (0, 1) |
| `iRam00024bd0` / `uRam00024bd0` | `int16_t` | `g_theater_friendly_advancing` | `ui_calibration.c` | Friendly territory advance flag (1 if expanding, 0 if retreating) |
| `iRam00024bd2` / `uRam00024bd2` | `int16_t` | `g_theater_enemy_advancing` | `ui_calibration.c` | Enemy territory advance flag (1 if expanding, 0 if retreating) |
| `*(undefined2 *)0x591a` | `uint16_t` | `g_overlay_operation_code` | `ui_calibration.c` | Active overlay notification / SWI 0x3F operation parameter code |
| `*(int *)0xcc48` | `int16_t` | `g_drag_origin_offset_x` | `files_config_check.c` | Mouse X offset relative to dragged window left edge |
| `*(int *)0xcc4a` | `int16_t` | `g_drag_origin_offset_y` | `files_config_check.c` | Mouse Y offset relative to dragged window top edge |
| `*(undefined2 *)0xcc4c` | `uint16_t` | `g_window_close_clicked_flag` | `files_config_check.c` | Flag indicating window close gadget currently depressed |
| `*(undefined2 *)0xcc4e` | `uint16_t` | `g_window_drag_in_progress` | `files_config_check.c` | Flag indicating interactive window drag in progress |
| `*(int *)0xb5fa` | `int16_t` | `g_xor_drag_rect_left` | `files_config_check.c` | Left coordinate of active XOR rubber-band drag box |
| `*(int *)0xb5fc` | `int16_t` | `g_xor_drag_rect_top` | `files_config_check.c` | Top coordinate of active XOR rubber-band drag box |
| `*(int *)0xb5fe` | `int16_t` | `g_xor_drag_rect_right` | `files_config_check.c` | Right coordinate of active XOR rubber-band drag box |
| `*(int *)0xb600` | `int16_t` | `g_xor_drag_rect_bottom` | `files_config_check.c` | Bottom coordinate of active XOR rubber-band drag box |
| `*(int *)0xb602` | `int16_t` | `g_dragged_window_width` | `files_config_check.c` | Width of dragged window bounding rectangle |
| `*(int *)0xb604` | `int16_t` | `g_dragged_window_height` | `files_config_check.c` | Height of dragged window bounding rectangle |
| `*(undefined2 *)0x0caa` | `uint16_t` | `g_mouse_cursor_suppress_flag` | `files_config_check.c` | Mouse cursor suppression flag during window dragging |
| `*(int *)0x018c` | `uint16_t` | `g_dragged_window_offset` | `files_config_check.c` | Active dragged window control structure offset |
| `*(int *)0x018e` | `uint16_t` | `g_dragged_window_segment` | `files_config_check.c` | Active dragged window control structure segment |
| `((int *)0xcab8)` | `int16_t[4]` | `g_fpu_special_double_constants` | `disk_services.c` | Table of FPU special double constants / infinity / NaN |
| `((byte *)0xc7f9)` | `uint8_t[256]` | `g_ctype_hex_table` | `disk_services.c` | Hexadecimal digit lookup / ctype classification table |
| `((int *)0xc466)` | `int16_t[19]` | `g_crt_scan_specifier_table` | `string_runtime.c` | Formatted scanner '%' conversion specifier character lookup table |
| `*(undefined2 *)0xc4e6` | `uint16_t` | `g_crt_scan_float_dispatch` | `string_runtime.c` | Indirect function pointer for _doscan floating-point scanner thunk |
| `*(int *)0xc758` | `int16_t` | `g_qsort_threshold` | `string_runtime.c` | Quicksort partitioning size threshold (insertion sort cutoff) |
| `((code *)0x168c)` | `code *[32]` | `g_fpu_ldexp_shift_table` | `math_runtime.c` | Software emulation ldexp shift jump dispatch table |
| `*(char *)0xda16` | `uint8_t` | `g_vseg_manager_initialized` | `dos_spawn.c` | VSEG dynamic overlay subsystem initialized flag (non-zero when active) |
| `*(undefined2 *)0xcaec` | `uint16_t` | `g_vseg_saved_vector_offset` | `dos_spawn.c` | Saved prior overlay intercept vector offset (chained if overlay not handled) |
| `*(undefined2 *)0xcaee` | `uint16_t` | `g_vseg_saved_vector_segment` | `dos_spawn.c` | Saved prior overlay intercept vector segment |
| `*(undefined2 *)0xc288` | `uint16_t` | `g_vseg_active_vector_offset` | `dos_spawn.c` | Active overlay intercept vector offset (points to 111b:04b7) |
| `*(undefined2 *)0xc28a` | `uint16_t` | `g_vseg_active_vector_segment` | `dos_spawn.c` | Active overlay intercept vector segment (0x111b) |
| `*(int *)0xcd0a` | `int16_t` | `g_vseg_free_list_offset` | `dos_spawn.c` | Offset head of free descriptor singly-linked pool for return trampolines |
| `*(undefined2 *)0xcd0c` | `uint16_t` | `g_vseg_free_list_segment` | `dos_spawn.c` | Segment head of free descriptor singly-linked pool |
| `*(int *)0xcd0e` | `int16_t` | `g_vseg_desc_pool_offset` | `dos_spawn.c` | Allocated descriptor pool memory buffer offset |
| `*(undefined2 *)0xcd10` | `uint16_t` | `g_vseg_desc_pool_segment` | `dos_spawn.c` | Allocated descriptor pool memory buffer segment |
| `*(undefined2 *)0xcd12` | `int16_t` | `g_vseg_table_handle` | `dos_spawn.c` | MS-DOS file handle for overlay executable binary (`AMP.EXE`) |
| `iRam00034718` | `int16_t` | `g_vseg_lru_head_index` | `dos_spawn.c` | Index of most recently used overlay in LRU cache doubly-linked list |
| `*(uint *)0xcacc` | `uint16_t` | `g_vseg_total_count` | `dos_spawn.c` | Total number of VSEG dynamic overlays defined in executable header |
| `*(uint *)0xcaea` | `uint16_t` | `g_vseg_locked_index` | `dos_spawn.c` | Index of currently locked overlay exempt from LRU eviction |
| `*(int *)0xe2` | `int16_t` | `g_vseg_resident_count` | `dos_spawn.c` | Count of currently resident loaded overlays (eviction triggers when >= 3) |
| `((int *)0x001c)` | `int16_t[256]` | `g_vseg_identity_table` | `dos_spawn.c` | 256-word identity lookup table initialized during VSEG manager startup |
| `*(int *)0xcae8` | `uint16_t` | `g_vseg_base_segment` | `dos_spawn.c` | Base segment address for dynamic overlay code allocation |
| `*(int *)0xcaca` | `int16_t` | `g_vseg_header_offset` | `dos_spawn.c` | Overlay table header file offset / allocation adjustment |
| `*(undefined1 *)0xcace` | `uint8_t` | `g_vseg_drive_id` | `dos_spawn.c` | Overlay drive / file descriptor ID byte passed to log utilities |
| `*(int *)0xcd06` | `int16_t` | `g_vseg_req_overlay_idx` | `dos_spawn.c` | Requested overlay index during demand-load execution |
| `*(undefined2 *)0xcd08` | `uint16_t` | `g_vseg_req_caller_arg` | `dos_spawn.c` | Caller context argument saved during demand-load dispatch |
| `((void *)0xc076)` | `FILE *` | `g_crt_stdout_stream` | `weather_clock.c`, CRT | Standard output FILE stream structure (stdout) in stream table |
| `((uint *)0xbfc2)` | `uint16_t[5]` | `g_crt_fseek_mode_table` | `weather_clock.c`, CRT | Stream mode flags to seek handler routine lookup table |
| `*(int *)0xd934` | `uint16_t` | `g_logbook_subdialog_offset` | `pilot_log.c` | Pilot logbook secondary subdialog control structure offset |
| `*(undefined2 *)0xd936` | `uint16_t` | `g_logbook_subdialog_segment` | `pilot_log.c` | Pilot logbook secondary subdialog control structure segment |
| `*(int *)0xd940` | `uint16_t` | `g_logbook_main_dialog_offset` | `pilot_log.c` | Pilot logbook main dialog window control structure offset |
| `*(undefined2 *)0xd942` | `uint16_t` | `g_logbook_main_dialog_segment` | `pilot_log.c` | Pilot logbook main dialog window control structure segment |
| `*(int *)0xd944` | `uint16_t` | `g_logbook_btn_sorties_offset` | `pilot_log.c` | Logbook sorties adjustment button control offset |
| `*(int *)0xd948` | `uint16_t` | `g_logbook_btn_hours_offset` | `pilot_log.c` | Logbook flight hours adjustment button control offset |
| `*(int *)0xd94c` | `uint16_t` | `g_logbook_btn_air_kills_offset` | `pilot_log.c` | Logbook air kills adjustment button control offset |
| `*(int *)0xd950` | `uint16_t` | `g_logbook_btn_ground_kills_offset` | `pilot_log.c` | Logbook ground kills adjustment button control offset |
| `*(int *)0xcb54` | `int16_t` | `g_heap_alloc_count` | `scenic_objects.c` | Dynamic memory active allocations counter |
| `*(undefined2 *)0x111e` | `uint16_t` | `g_new_handler_offset` | `scenic_objects.c` | C++ set_new_handler out-of-memory callback offset |
| `*(undefined2 *)0x1120` | `uint16_t` | `g_new_handler_segment` | `scenic_objects.c` | C++ set_new_handler out-of-memory callback segment |
| `*(undefined2 *)0x1122` | `uint16_t` | `g_new_handler_failed` | `scenic_objects.c` | Flag indicating out-of-memory new_handler failed |
| `*(int *)0xd338` | `uint16_t` | `g_mouse_event_queue_head` | `scenic_objects.c` | Circular ring buffer head index (0..1023) |
| `*(int *)0xd33a` | `uint16_t` | `g_mouse_event_queue_tail` | `scenic_objects.c` | Circular ring buffer tail index (0..1023) |
| `*(int *)0xd336` | `int16_t` | `g_mouse_event_overflow_count` | `scenic_objects.c` | Counter for dropped mouse events due to ring buffer overflow |
| `*(undefined2 *)0xd33e` | `uint16_t` | `g_mouse_current_button_state` | `scenic_objects.c` | Current dequeued mouse button state bitmask |
| `*(undefined2 *)0xd340` | `int16_t` | `g_mouse_current_x` | `scenic_objects.c` | Current dequeued mouse cursor X coordinate |
| `*(undefined2 *)0xd342` | `int16_t` | `g_mouse_current_y` | `scenic_objects.c` | Current dequeued mouse cursor Y coordinate |
| `*(undefined2 *)0xd344` | `uint16_t` | `g_mouse_current_event_flags` | `scenic_objects.c` | Current dequeued INT 33h mouse event flags |
| `*(int *)0x122a` | `int16_t` | `g_mouse_cursor_visible_flag` | `scenic_objects.c` | Mouse cursor visibility state (1 = visible, 0 = hidden) |
| `*(int *)0x122c` | `int16_t` | `g_mouse_cursor_busy_flag` | `scenic_objects.c` | Mouse cursor wait/busy state (1 = hourglass, 0 = standard arrow) |
| `*(int *)0x122e` | `int16_t` | `g_mouse_cursor_saved_bg_valid` | `scenic_objects.c` | Saved background video RAM buffer validity flag (1 = valid, 0 = invalid) |
| `*(int *)0x1240` | `int16_t` | `g_mouse_cursor_reentrancy_lock` | `scenic_objects.c` | Reentrancy mutex lock preventing nested cursor redraws |
| `((struct MouseEvent *)0x2554)` | `struct MouseEvent[1024]` | `g_mouse_event_queue_buffer` | `scenic_objects.c` | 1024-entry mouse event circular ring buffer (8 bytes each, 8 KB total) |
| `*(int *)0xcb56` | `int16_t` | `g_mouse_cursor_last_x` | `scenic_objects.c` | Last rendered cursor X coordinate |
| `*(int *)0xcb58` | `int16_t` | `g_mouse_cursor_last_y` | `scenic_objects.c` | Last rendered cursor Y coordinate |
| `*(undefined2 *)0xcb5a` | `int16_t` | `g_mouse_isr_last_x` | `scenic_objects.c` | Raw mouse X coordinate captured by interrupt handler |
| `*(undefined2 *)0xcb5c` | `int16_t` | `g_mouse_isr_last_y` | `scenic_objects.c` | Raw mouse Y coordinate captured by interrupt handler |
| `*(uint *)0xcb5e` | `uint16_t` | `g_mouse_isr_button_state` | `scenic_objects.c` | Mouse button state bitmask tracked by interrupt handler |
| `*(int *)0xcb60` | `int16_t` | `g_mouse_peek_last_x` | `scenic_objects.c` | Last peeked mouse cursor X coordinate |
| `*(int *)0xcb62` | `int16_t` | `g_mouse_peek_last_y` | `scenic_objects.c` | Last peeked mouse cursor Y coordinate |
| `*(int *)0xcb64` | `int16_t` | `g_mouse_peek_last_button` | `scenic_objects.c` | Last peeked mouse button state |
| `*(int *)0xcd0` | `int16_t` | `g_screen_width` | `scenic_objects.c`, `ui_window.c` | Video display screen width in pixels (Mode 12h = 640) |
| `*(int *)0xcd2` | `int16_t` | `g_screen_height` | `scenic_objects.c`, `ui_window.c` | Video display screen height in pixels (Mode 12h = 480) |
| `*(int *)0xd9a2` | `int16_t` | `g_situation_selected_mission_idx` | `ui_situation.c` | Currently selected mission row index (0..19) in Campaign Situation dialog |
| `*(undefined2 *)0xd9a4` | `uint16_t` | `g_situation_theater_zone_x` | `ui_situation.c` | Campaign theater zone grid coordinate X (default 2) |
| `*(undefined2 *)0xd9a6` | `uint16_t` | `g_situation_theater_zone_y` | `ui_situation.c` | Campaign theater zone grid coordinate Y (default 6) |
| `*(undefined2 *)0xd9a8` | `uint16_t` | `g_situation_friendly_posture` | `ui_situation.c` | Friendly tactical posture (0 = Hold, 1 = Defense, 2 = Offense) |
| `*(undefined2 *)0xd9aa` | `uint16_t` | `g_situation_enemy_posture` | `ui_situation.c` | Enemy tactical stance / threat posture (0 = Hold, 1 = Defense, 2 = Offense) |
| `*(undefined2 *)0xd9f2` | `uint16_t` | `g_situation_mission_payload_code` | `ui_situation.c` | Selected mission weapon arming / payload code |
| `*(undefined2 *)0xda04` | `uint16_t` | `g_situation_target_coord_x` | `ui_situation.c` | Selected mission target waypoint coordinate X |
| `*(undefined2 *)0xda06` | `uint16_t` | `g_situation_target_coord_y` | `ui_situation.c` | Selected mission target waypoint coordinate Y |
| `*(int *)0xda18` | `void far * far *` | `g_atexit_table_ptr` | `airfields.c`, CRT | Pointer to LIFO registered atexit callback function pointer table |
| `*(uint *)0xda9e` | `uint16_t` | `g_exit_hook_offset` | `airfields.c`, CRT | Far exit interception vector offset (0 if unhooked) |
| `*(int *)0xdaa0` | `uint16_t` | `g_exit_hook_segment` | `airfields.c`, CRT | Far exit interception vector segment (0 if unhooked) |
| `*(uint *)0xc266` | `uint16_t` | `g_crt_term_handler` | `airfields.c`, CRT | Registered CRT subsystem termination routine offset |
| `*(int *)0xd80` | `int16_t` | `g_map_viewport_screen_x` | `airfields.c`, UI | Tactical map viewport origin X on screen |
| `*(int *)0xd82` | `int16_t` | `g_map_viewport_screen_y` | `airfields.c`, UI | Tactical map viewport origin Y on screen |
| `*(int *)0xd8c` | `int16_t` | `g_map_zoom_scale` | `airfields.c`, UI | Tactical map zoom scale factor |
| `*(int *)0x18c` | `uint16_t` | `g_dragged_window_offset` | `waypoints.c`, `files_config_check.c` | Active dragged UI window/control structure offset |
| `*(uint *)0xd7ce` | `uint16_t` | `g_route_profile_selected_waypoint` | `waypoints.c` | Currently selected route profile waypoint index |
| `*(undefined2 *)0x6968` | `uint16_t` | `g_route_profile_drag_active` | `waypoints.c` | Route profile slider dragging in progress flag |

---

| `0x548c` | `g_comms_port_base` | `undefined2` | `multiplayer/modem_serial.c` | Active COM port base I/O address (0x3F8, 0x2F8, 0x3E8, 0x2E8) |
| `0x548e` | `g_comms_irq_number` | `undefined1` | `multiplayer/modem_serial.c` | Active COM port IRQ line (4, 3, etc.) |
| `0x548f` | `g_comms_pic_mask` | `undefined2` | `multiplayer/modem_serial.c` | PIC 8259A interrupt mask bit for active serial IRQ |
| `0x591a` | `g_comms_baud_divisor` | `int` | `multiplayer/modem_serial.c` | Active UART baud rate divisor word (115200 / baud) |
| `0x6632` | `g_comms_carrier_timeout` | `uint` | `multiplayer/modem_serial.c` | Modem carrier detect timeout tick counter |
| `0xb4d4` | `g_multiplayer_sync_active` | `int` | `multiplayer/modem_serial.c` | Multiplayer flightplan package synchronization active flag |
| `0xb4d6` | `g_multiplayer_sync_state` | `int` | `multiplayer/modem_serial.c` | Multiplayer flightplan package synchronization state code |
| `0xcd28` | `g_comms_com1_base` | `undefined2` | `multiplayer/modem_serial.c` | COM1 base port hardware configuration (0x03F8) |
| `0xcd2a` | `g_comms_com1_irq` | `undefined2` | `multiplayer/modem_serial.c` | COM1 hardware interrupt request line (IRQ4) |
| `0xcd6c` | `g_comms_com2_base` | `undefined2` | `multiplayer/modem_serial.c` | COM2 base port hardware configuration (0x02F8) |
| `0xcd6e` | `g_comms_com2_irq` | `undefined2` | `multiplayer/modem_serial.c` | COM2 hardware interrupt request line (IRQ3) |
| `0xcd70` | `g_comms_com3_base` | `undefined2` | `multiplayer/modem_serial.c` | COM3 base port hardware configuration (0x03E8) |
| `0xcd72` | `g_comms_com3_irq` | `undefined2` | `multiplayer/modem_serial.c` | COM3 hardware interrupt request line (IRQ4) |
| `0xcd74` | `g_comms_com4_base` | `undefined2` | `multiplayer/modem_serial.c` | COM4 base port hardware configuration (0x02E8) |
| `0xcd76` | `g_comms_com4_irq` | `undefined2` | `multiplayer/modem_serial.c` | COM4 hardware interrupt request line (IRQ3) |
| `0xcd78` | `g_comms_active_port_idx` | `undefined2` | `multiplayer/modem_serial.c` | Active serial port index (0 = COM1, 1 = COM2, 2 = COM3, 3 = COM4) |
| `0xcd7a` | `g_comms_flow_control` | `undefined2` | `multiplayer/modem_serial.c` | Active hardware RTS/CTS flow control configuration |
| `0xd750` | `g_comms_packet_sequence` | `int` | `multiplayer/modem_serial.c` | Multiplayer packet transmission sequence counter |
| `0x0cda` | `g_comms_rx_head` | `uint` | `multiplayer/modem_serial.c` | Serial communications receive circular buffer head offset |
| `0x0da8` | `g_comms_rx_tail` | `int` | `multiplayer/modem_serial.c` | Serial communications receive circular buffer tail offset |
| `0x0dbc` | `g_comms_rx_buf` | `undefined4` | `multiplayer/modem_serial.c` | Serial communications receive circular buffer pointer |
| `0xbe42` | `g_dos_error_code` | `int` | `ipc/gameplay_ipc.c` | MS-DOS errno error return code |
| `0xbe28` | `g_dos_drive_number` | `byte` | `ipc/gameplay_ipc.c` | Current active MS-DOS drive number |
| `0xbe29` | `g_dos_drive_flag` | `byte` | `ipc/gameplay_ipc.c` | Active drive validity status flag |
| `0x54da` | `g_sim_spawn_argc` | `int` | `ipc/gameplay_ipc.c` | Simulator child process argument count |
| `0x54dc` | `g_sim_spawn_argv` | `int` | `ipc/gameplay_ipc.c` | Simulator child process argument vector pointer |
| `0xa0c2` | `g_sim_flight_exit_code` | `int` | `ipc/gameplay_ipc.c` | Flight simulator DOS termination exit code |
| `0xa3d8` | `g_sim_mission_result_flags` | `undefined2` | `ipc/gameplay_ipc.c` | Flight simulator mission completion status flags |
| `0xc268` | `g_tot_mission_clock_low` | `uint` | `ipc/gameplay_ipc.c` | Master Time On Target (TOT) clock low word |
| `0xc26a` | `g_tot_mission_clock_high` | `uint` | `ipc/gameplay_ipc.c` | Master Time On Target (TOT) clock high word |
| `0xc26e` | `g_tot_delta_seconds` | `uint` | `ipc/gameplay_ipc.c` | TOT elapsed mission seconds increment |
| `0xc270` | `g_tot_sync_status` | `uint` | `ipc/gameplay_ipc.c` | TOT multi-flight synchronization status word |
| `0xc288` | `g_tot_pacing_rate` | `undefined2` | `ipc/gameplay_ipc.c` | TOT simulation pacing rate multiplier (1x..8x) |
| `0xcbca` | `g_debrief_aircrew_count` | `uint` | `ipc/gameplay_ipc.c` | Debriefing active squadron aircrew member count |
| `0xcc3e` | `g_debrief_target_damage_pct` | `int` | `ipc/gameplay_ipc.c` | Target destruction assessment percentage (0..100) |
| `0xcc4c` | `g_debrief_mission_rating` | `undefined2` | `ipc/gameplay_ipc.c` | Debriefing overall mission score rating |
| `0xccb8` | `g_debrief_aircraft_lost_count` | `undefined2` | `ipc/gameplay_ipc.c` | Total squadron aircraft lost during mission |
| `0xccba` | `g_debrief_pilot_kia_count` | `undefined2` | `ipc/gameplay_ipc.c` | Total squadron pilots killed in action (KIA) |
| `0xd74a` | `g_ipc_command_code` | `undefined2` | `ipc/gameplay_ipc.c` | Active shared memory IPC command code |
| `0xd74c` | `g_ipc_status_flags` | `undefined2` | `ipc/gameplay_ipc.c` | Active shared memory IPC operational status flags |
| `0xd9a2` | `g_ipc_shared_buffer_segment` | `int` | `ipc/gameplay_ipc.c` | Shared memory buffer paragraph segment base |
| `0xd9a8` | `g_ipc_shared_buffer_offset` | `int` | `ipc/gameplay_ipc.c` | Shared memory circular queue head offset |
| `0xd9aa` | `g_ipc_shared_buffer_size` | `int` | `ipc/gameplay_ipc.c` | Shared memory queue capacity in bytes |
| `0xda08` | `g_debrief_medals_awarded` | `undefined2` | `ipc/gameplay_ipc.c` | Bitmask of medals and decorations awarded |
| `0xda0a` | `g_debrief_kills_air` | `undefined2` | `ipc/gameplay_ipc.c` | Total enemy aircraft shot down in mission |
| `0xda0c` | `g_debrief_kills_ground` | `undefined2` | `ipc/gameplay_ipc.c` | Total enemy ground vehicles and SAMs destroyed |
| `0xda0e` | `g_debrief_ordnance_expended` | `undefined2` | `ipc/gameplay_ipc.c` | Total bombs and missiles expended in mission |
| `0x0072` | `g_ids_dialog_redraw_flags` | `byte` | `payload/payload_ids.c` | IDS weapons dialog composite redraw/dirty flags bitmask |
| `0x00c2` | `g_ids_dialog_callback_context` | `undefined2` | `payload/payload_ids.c` | IDS weapons dialog callback execution context handle |
| `0x0258` | `g_dispenser_dialog_selection_index` | `undefined2` | `payload/payload_ids.c` | Submunition dispenser UI dialog selection index |
| `0x02d4` | `g_dispenser_dialog_state_flags` | `undefined2` | `payload/payload_ids.c` | Submunition dispenser UI dialog state and delivery mode flags |
| `0x02f6` | `g_ids_active_delivery_profile` | `undefined2` | `payload/payload_ids.c` | Active weapon delivery profile mode (Laydown, Loft, Dive, Toss, ALARM) |
| `0x5abe` | `g_ids_salvo_interval_ms_lo` | `uint` | `payload/payload_ids.c` | Armament Control Panel (ACP) salvo interval low word (milliseconds) |
| `0x5ac0` | `g_ids_salvo_interval_ms_hi` | `int` | `payload/payload_ids.c` | Armament Control Panel (ACP) salvo interval high word (milliseconds) |
| `0x5bb2` | `g_ids_allocated_elements_count` | `undefined2` | `payload/payload_ids.c` | Count of allocated dynamic UI elements / pylon nodes |
| `0x5bb4` | `g_ids_dialog_control_list_head` | `undefined2` | `payload/payload_ids.c` | Head index/flag for dynamic UI control node list |
| `0x5bb6` | `g_ids_dialog_control_list_offset` | `undefined2` | `payload/payload_ids.c` | Offset address of allocated dynamic UI control node list |
| `0x5bb8` | `g_ids_dialog_control_list_segment` | `undefined2` | `payload/payload_ids.c` | Segment selector of allocated dynamic UI control node list |
| `0x62fe` | `g_ids_strike_summary_record_w0` | `undefined2` | `payload/payload_ids.c` | Strike mission summary status record word 0 |
| `0x6300` | `g_ids_strike_summary_record_w1` | `undefined2` | `payload/payload_ids.c` | Strike mission summary status record word 1 |
| `0x6302` | `g_ids_strike_summary_record_b2` | `undefined1` | `payload/payload_ids.c` | Strike mission summary status record byte 2 |
| `0xccec` | `g_ids_acp_ripple_release_mode` | `int` | `payload/payload_ids.c` | ACP release mode (0 = Single, 1 = Ripple Single, 2 = Salvo, 3 = Ripple Salvo) |
| `0xd76a` | `g_ids_selection_cursor_offset` | `undefined2` | `payload/payload_ids.c` | IDS pylon station selection cursor graphic buffer offset |
| `0xd76c` | `g_ids_selection_cursor_segment` | `undefined2` | `payload/payload_ids.c` | IDS pylon station selection cursor graphic buffer segment |
| `0xd954` | `g_dispenser_active_weapon_type_id` | `int` | `payload/payload_ids.c` | Active dispenser weapon type ID (0x0B = MW-1, 0x0C = JP233) |
| `0xcd7c` | `g_ui_controls_initialized` | `undefined2` | `ui/ui_controls.c` | UI control management subsystem initialized flag |
| `0x0cae` | `g_ui_dialog_active_caret_flag` | `undefined2` | `ui/ui_controls.c` | Text edit caret active visibility state flag |
| `0x0ca8` | `g_ui_mouse_captured_control` | `undefined2` | `ui/ui_controls.c` | Control identifier currently capturing mouse input |
| `0x0cac` | `g_ui_focused_control_index` | `int` | `ui/ui_controls.c` | Index of control currently holding keyboard input focus |
| `0xcd18` | `g_ui_active_window_rect_x0` | `uint` | `ui/ui_controls.c` | Active window frame left coordinate |
| `0xcd1a` | `g_ui_active_window_rect_y0` | `int` | `ui/ui_controls.c` | Active window frame top coordinate |
| `0xcd1c` | `g_ui_active_window_rect_x1` | `uint` | `ui/ui_controls.c` | Active window frame right coordinate |
| `0xcd1e` | `g_ui_active_window_rect_y1` | `int` | `ui/ui_controls.c` | Active window frame bottom coordinate |
| `0xcd20` | `g_ui_active_window_width` | `uint` | `ui/ui_controls.c` | Active window frame width in pixels |
| `0xcd22` | `g_ui_active_window_height` | `int` | `ui/ui_controls.c` | Active window frame height in pixels |
| `0xcd2c` | `g_ui_control_hit_box_x0` | `undefined2` | `ui/ui_controls.c` | Evaluated control hit-test box left boundary |
| `0xcd2e` | `g_ui_control_hit_box_y0` | `int` | `ui/ui_controls.c` | Evaluated control hit-test box top boundary |
| `0xcd30` | `g_ui_control_hit_box_x1` | `int` | `ui/ui_controls.c` | Evaluated control hit-test box right boundary |
| `0xcd32` | `g_ui_control_hit_box_y1` | `int` | `ui/ui_controls.c` | Evaluated control hit-test box bottom boundary |
| `0xcd34` | `g_ui_control_parent_frame_id` | `undefined2` | `ui/ui_controls.c` | Control parent window frame ID |
| `0xcd36` | `g_ui_control_style_flags` | `undefined2` | `ui/ui_controls.c` | Control style configuration bitmask |
| `0xcd38` | `g_ui_control_state_mask` | `undefined2` | `ui/ui_controls.c` | Control state flags mask (enabled, visible, pressed, checked) |
| `0xcd3a` | `g_ui_control_callback_offset` | `undefined2` | `ui/ui_controls.c` | Control event callback procedure offset |
| `0xcd3c` | `g_ui_control_callback_segment` | `undefined2` | `ui/ui_controls.c` | Control event callback procedure segment |
| `0x02fa` | `g_ui_scrollbar_thumb_pos` | `uint` | `ui/ui_controls.c` | Scrollbar slider thumb current position |
| `0x02fc` | `g_ui_scrollbar_track_range` | `undefined2` | `ui/ui_controls.c` | Scrollbar slider total track range |
| `0x02fe` | `g_ui_scrollbar_page_size` | `uint` | `ui/ui_controls.c` | Scrollbar slider page step size |
| `0x17f7` | `g_ui_edit_caret_col` | `undefined2` | `ui/ui_controls.c` | Text edit control active caret column index |
| `0x17f9` | `g_ui_edit_caret_row` | `int` | `ui/ui_controls.c` | Text edit control active caret row index |
| `0x17fd` | `g_ui_edit_selection_start` | `int` | `ui/ui_controls.c` | Text edit control text selection start offset |
| `0xd8e2` | `g_veh_active_unit_index` | `int` | `database/db_vehicles.c` | Active vehicle unit simulation index (0..63) |
| `0xd8e4` | `g_veh_active_unit_class_id` | `byte` | `database/db_vehicles.c` | Active vehicle classification type ID (SCUD, F-16, MiG-29, SA-6, etc.) |
| `0xd8e6` | `g_veh_active_unit_subclass` | `undefined2` | `database/db_vehicles.c` | Vehicle unit subclass or variant configuration code |
| `0xd8e8` | `g_veh_pos_world_x` | `int` | `database/db_vehicles.c` | Vehicle current geographic world coordinate X |
| `0xd8ea` | `g_veh_pos_world_y` | `int` | `database/db_vehicles.c` | Vehicle current geographic world coordinate Y |
| `0xd8ec` | `g_veh_pos_altitude_ft` | `int` | `database/db_vehicles.c` | Vehicle current altitude above mean sea level (feet) |
| `0xd8ee` | `g_veh_heading_degrees` | `int` | `database/db_vehicles.c` | Vehicle current heading vector (0..359 degrees) |
| `0xd8f0` | `g_veh_speed_knots` | `int` | `database/db_vehicles.c` | Vehicle current true airspeed / ground speed (knots) |
| `0xd8f2` | `g_veh_target_world_x` | `int` | `database/db_vehicles.c` | Primary target geographic world coordinate X |
| `0xd8f4` | `g_veh_target_world_y` | `uint` | `database/db_vehicles.c` | Primary target geographic world coordinate Y |
| `0xd8f6` | `g_veh_target_altitude_ft` | `int` | `database/db_vehicles.c` | Primary target altitude (feet) |
| `0xd8f8` | `g_veh_radar_lock_status` | `int` | `database/db_vehicles.c` | Sensor tracking lock state (0 = Search, 1 = TWS, 2 = STT Lock, 3 = Lost) |
| `0xd8fa` | `g_veh_ai_combat_state` | `int` | `database/db_vehicles.c` | AI tactical state machine mode (0 = Patrol, 1 = Intercept, 2 = Engage, 3 = RTB) |
| `0xd8fc` | `g_veh_current_health_points` | `int` | `database/db_vehicles.c` | Vehicle remaining structural integrity health points |
| `0xd8fe` | `g_veh_max_health_points` | `int` | `database/db_vehicles.c` | Vehicle baseline maximum structural health points |
| `0xd900` | `g_veh_damage_state_flags` | `int` | `database/db_vehicles.c` | Vehicle subsystem damage status bitmask (engine, radar, flight controls, fire) |
| `0xd902` | `g_veh_kill_confirmation_flag` | `int` | `database/db_vehicles.c` | Unit kill/destruction confirmed flag |
| `0xd904` | `g_veh_weapon_salvo_timer` | `int` | `database/db_vehicles.c` | Missile salvo interval countdown timer |
| `0xd752` | `g_veh_tactical_render_origin_x` | `undefined2` | `database/db_vehicles.c` | Tactical map 2D icon blitter origin screen X |
| `0xd754` | `g_veh_tactical_render_origin_y` | `undefined2` | `database/db_vehicles.c` | Tactical map 2D icon blitter origin screen Y |
| `0xd756` | `g_veh_tactical_render_clip_x0` | `undefined2` | `database/db_vehicles.c` | Tactical icon clipping box left boundary |
| `0xd758` | `g_veh_tactical_render_clip_y0` | `undefined2` | `database/db_vehicles.c` | Tactical icon clipping box top boundary |
| `0xd75a` | `g_veh_tactical_render_clip_x1` | `undefined2` | `database/db_vehicles.c` | Tactical icon clipping box right boundary |
| `0xd75c` | `g_veh_tactical_render_clip_y1` | `undefined2` | `database/db_vehicles.c` | Tactical icon clipping box bottom boundary |
| `0xd75e` | `g_veh_tactical_icon_width` | `undefined2` | `database/db_vehicles.c` | Tactical map vehicle icon pixel width |
| `0xd760` | `g_veh_tactical_icon_height` | `undefined2` | `database/db_vehicles.c` | Tactical map vehicle icon pixel height |
| `0xd762` | `g_veh_tactical_icon_plane0_offset` | `int` | `database/db_vehicles.c` | Planar Mode 12h bitplane 0 (Blue) icon sprite buffer offset |
| `0xd764` | `g_veh_tactical_icon_plane1_offset` | `int` | `database/db_vehicles.c` | Planar Mode 12h bitplane 1 (Green) icon sprite buffer offset |
| `0xd766` | `g_veh_tactical_icon_plane2_offset` | `int` | `database/db_vehicles.c` | Planar Mode 12h bitplane 2 (Red) icon sprite buffer offset |
| `0xd768` | `g_veh_tactical_icon_plane3_offset` | `int` | `database/db_vehicles.c` | Planar Mode 12h bitplane 3 (Intensity) icon sprite buffer offset |
| `0xccee` | `g_scud_tel_mast_elevation_angle` | `undefined1` | `database/db_vehicles.c` | SCUD MAZ-543 TEL erector mast elevation angle (0..90 degrees) |
| `0xccf0` | `g_scud_missile_guidance_status` | `undefined2` | `database/db_vehicles.c` | SCUD-B missile gyro spin-up and guidance readiness status |
| `0xccf2` | `g_scud_launch_sequence_timer` | `undefined2` | `database/db_vehicles.c` | SCUD launch countdown sequence tick counter |
| `0xccf4` | `g_scud_azimuth_alignment_code` | `undefined2` | `database/db_vehicles.c` | SCUD TEL turntable azimuth alignment code |
| `0x5a58` | `g_target_threat_id` | `int` | `mission/target_threats.c` | Active theater strategic target / threat asset ID |
| `0xcc3a` | `g_target_sector_grid_x` | `int` | `mission/target_threats.c` | Target strategic sector grid coordinate X |
| `0xcc3c` | `g_target_sector_grid_y` | `int` | `mission/target_threats.c` | Target strategic sector grid coordinate Y |
| `0xcc40` | `g_target_bda_waypoint_x` | `undefined2` | `mission/target_threats.c` | Target BDA assessment waypoint world coordinate X |
| `0xcc42` | `g_target_bda_waypoint_y` | `undefined2` | `mission/target_threats.c` | Target BDA assessment waypoint world coordinate Y |
| `0xcc44` | `g_target_threat_sector_x` | `int` | `mission/target_threats.c` | Threat assessment sector grid coordinate X |
| `0xcc46` | `g_target_threat_sector_y` | `int` | `mission/target_threats.c` | Threat assessment sector grid coordinate Y |
| `0xa37c` | `g_target_threat_eval_status` | `uint` | `mission/target_threats.c` | Target threat evaluation state / severity flag |
| `0xa3d8` | `g_target_bda_eval_status` | `undefined2` | `mission/target_threats.c` | Battle damage assessment strike evaluation status |
| `0xa15c` | `g_threat_matrix_radar_x` | `int` | `mission/target_threats.c` | IADS threat matrix radar emitter world coordinate X |
| `0xa15e` | `g_threat_matrix_radar_y` | `int` | `mission/target_threats.c` | IADS threat matrix radar emitter world coordinate Y |
| `0xa162` | `g_threat_matrix_radar_range` | `int` | `mission/target_threats.c` | IADS radar lethal tracking range / detection radius |
| `0xd765` | `g_convoy_active_route_id` | `int` | `mission/target_threats.c` | Active logistics convoy route identification code |
| `0xd771` | `g_convoy_waypoint_buffer` | `int *` | `mission/target_threats.c` | Convoy transit waypoint vector buffer pointer |
## 2. Hardware Ports and System Constants

| I/O Port | Symbolic Name | Description |
| :--- | :--- | :--- |
| `0x0201` | `JOYSTICK_PORT` | Analog joystick game port (potentiometer discharge timers and fire buttons) |
| `0x03C4` / `0x03C5` | `VGA_SEQ_INDEX` / `DATA` | VGA Sequencer register (plane mask control 0..3) |
| `0x03CE` / `0x03CF` | `VGA_GC_INDEX` / `DATA` | VGA Graphics Controller register (write mode, bitmask) |
| `0x03C8` / `0x03C9` | `VGA_DAC_INDEX` / `DATA` | VGA DAC color palette register (6-bit RGB component writes) |
| `0x0388` / `0x0389` | `ADLIB_FM_INDEX` / `DATA` | Yamaha YM3812 / OPL2 FM sound synthesizer chip port |
| `0x0220`..`0x022F` | `SB_DSP_BASE` | Sound Blaster DSP I/O base range |

---

| `0x03F8`..`0x03FF` | `UART_COM1_BASE` | Standard PC Serial Communications Port 1 (IRQ4) |
| `0x02F8`..`0x02FF` | `UART_COM2_BASE` | Standard PC Serial Communications Port 2 (IRQ3) |
| `0x03E8`..`0x03EF` | `UART_COM3_BASE` | Standard PC Serial Communications Port 3 (IRQ4) |
| `0x02E8`..`0x02EF` | `UART_COM4_BASE` | Standard PC Serial Communications Port 4 (IRQ3) |
| `0x0020` / `0x0021` | `PIC_MASTER_CMD` / `DATA` | Intel 8259A Master Programmable Interrupt Controller (Command / IMR Data) |
## 3. Core Functions and Cross-Module References

| Original / Ghidra Symbol | Semantic Symbol | Definition File | Calling Client Files | Functional Purpose |
| :--- | :--- | :--- | :--- | :--- |
| `FUN_119a_0002` | `main_menu_init_airfields_and_prefs` | `ui/ui_main_menu.c` | `core/main.c` | Initializes airfields and sound/video preferences |
| `FUN_119a_024e` | `main_menu_render_triangle_layout` | `ui/ui_main_menu.c` | `ui/ui_main_menu.c` | Draws inverted flight preview triangle frame & bounds |
| `FUN_119a_0960` | `main_menu_wait_frame_and_poll_keys`| `ui/ui_main_menu.c` | `ui/ui_main_menu.c`, `ui/ui_controls.c`| Vertical retrace sync and keyboard polling |
| `FUN_119a_09cb` | `main_menu_event_loop_and_dispatcher`| `ui/ui_main_menu.c` | `core/main.c` | Main UI event dispatch loop |
| `FUN_119a_13ce` | `main_menu_calc_threat_wavefront` | `ui/ui_main_menu.c` | `ui/ui_main_menu.c` | Dijkstra threat wavefront diffusion on 32x32 grid |
| `FUN_1f40_0010` | `vga_set_mode_12h` | `graphics/picture.c` | `core/main.c` | Sets 640x480 16-color planar VGA graphics mode (Mode 12h) |
| `FUN_1f40_0030` | `vga_set_mode_text` | `graphics/picture.c` | `core/main.c` | Restores standard 80x25 16-color text mode (Mode 03h) |
| `FUN_1f40_0120` | `vga_load_gfx_picture` | `graphics/picture.c` | `ui/ui_main_menu.c`, `ui_situation.c`| Loads 4-plane planar `.GFX` image resource |
| `FUN_1f40_0280` | `vga_draw_picture` | `graphics/picture.c` | `ui/ui_main_menu.c`, `ui_situation.c`| Blits planar image buffer directly to VRAM A000h |
| `FUN_28d5_000e` | `mouse_init` | `input/mouse.c` | `core/main.c`, `ui_main_menu.c` | Resets mouse driver and detects presence (INT 33h AX=0000h) |
| `FUN_28d5_003b` | `mouse_show` | `input/mouse.c` | `core/main.c`, `ui_main_menu.c` | Shows mouse cursor on screen (INT 33h AX=0001h) |
| `FUN_28d5_0048` | `mouse_get_status` | `input/mouse.c` | `ui_main_menu.c`, `ui_controls.c` | Reads mouse X/Y coordinates and button state with swap |
| `FUN_28d5_008a` | `mouse_hide` | `input/mouse.c` | `ui_main_menu.c`, `graphics/picture.c` | Hides mouse cursor before screen drawing (INT 33h AX=0002h) |
| `FUN_28d5_0094` | `mouse_set_pos` | `input/mouse.c` | `core/main.c` | Sets mouse cursor position (INT 33h AX=0004h) |
| `FUN_28d5_00a4` | `mouse_get_press_info` | `input/mouse.c` | `ui_controls.c` | Gets button press count and coordinates (INT 33h AX=0005h) |
| `FUN_28d5_0112` | `mouse_set_horizontal_range` | `input/mouse.c` | `core/main.c` | Sets min/max horizontal cursor boundary (INT 33h AX=0007h) |
| `FUN_28d5_0118` | `mouse_set_vertical_range` | `input/mouse.c` | `core/main.c` | Sets min/max vertical cursor boundary (INT 33h AX=0008h) |
| `FUN_28d5_0125` | `mouse_set_graphics_cursor` | `input/mouse.c` | `ui_main_menu.c` | Sets custom 16x16 graphics cursor shape (INT 33h AX=0009h) |
| `FUN_28d5_013f` | `mouse_read_motion_counters` | `input/mouse.c` | `ui_controls.c` | Reads raw mickey motion counters (INT 33h AX=000Bh) |
| `FUN_28d5_0164` | `mouse_swap_button_bits` | `input/mouse.c` | `input/mouse.c` | Swaps left/right button bits if left-handed mode is set |
| `FUN_28d5_018a` | `mouse_get_release_info` | `input/mouse.c` | `ui_controls.c` | Gets button release count and coordinates (INT 33h AX=0006h) |
| `FUN_28d5_019f` | `mouse_set_event_handler_cond` | `input/mouse.c` | `core/main.c` | Sets conditional user interrupt handler (INT 33h AX=000Ch) |
| `FUN_28d5_01a6` | `mouse_set_event_handler` | `input/mouse.c` | `core/main.c` | Sets user interrupt event handler callback (INT 33h AX=000Ch) |
| `FUN_28d5_0247` | `mouse_set_mickey_ratio` | `input/mouse.c` | `core/main.c` | Sets mickey-to-pixel movement ratio (INT 33h AX=000Fh) |
| `FUN_28d5_0268` | `mouse_set_exclusion_area` | `input/mouse.c` | `graphics/picture.c` | Defines screen rectangular exclusion area (INT 33h AX=0010h) |
| `FUN_28fc_0006` | `mouse_cursor_copy_buffer` | `input/mouse.c` | `input/mouse.c` | Copies cursor background restore buffer (forward copy) |
| `FUN_28fc_0021` | `mouse_cursor_restore_buffer`| `input/mouse.c` | `input/mouse.c` | Restores cursor background buffer (reverse copy) |
| `FUN_24fe_0010` | `vcm_init` | `vcm/vcm_runtime.c` | `core/main.c` | Initializes Virtual Code Manager and opens AMP.EXE |
| `FUN_24fe_0080` | `vcm_load_segment` | `vcm/vcm_runtime.c` | Thunk INT 3Fh, CRT | Loads VSEG overlay into heap and performs relocations |
| `FUN_277e_0040` | `ipc_read_gameplay_in` | `ipc/gameplay_ipc.c` | `core/main.c`, `ui_situation.c`| Reads flight simulation payload from GAMEPLAY.IN |
| `FUN_277e_0180` | `ipc_write_gameplay_out` | `ipc/gameplay_ipc.c` | `core/main.c`, `ui_situation.c`| Writes updated mission plan to GAMEPLAY.OUT |
| `CODE_36_far_0000` | `dos_getch_far` | `core/detect.c` | CRT, `detect.c` | MS-DOS console character input without echo (INT 21h AH=08h, far frame) |
| `CODE_36_near_0001` | `dos_getch` | `core/detect.c` | CRT, `detect.c` | MS-DOS console character input without echo (INT 21h AH=08h, near frame) |
| `CODE_36_far_000E` | `dos_getche_far` | `core/detect.c` | CRT, `detect.c` | MS-DOS console character input with echo (INT 21h AH=01h, far frame) |
| `CODE_36_near_000F` | `dos_getche` | `core/detect.c` | CRT, `detect.c` | MS-DOS console character input with echo (INT 21h AH=01h, near frame) |
| `CODE_36_near_0020` | `dos_set_verify` | `core/detect.c` | CRT, `detect.c` | MS-DOS set disk write-verify flag (INT 21h AH=2Eh) |
| `CODE_36_near_0034` | `dos_set_ctrl_break` | `core/detect.c` | CRT, `detect.c` | MS-DOS set extended Ctrl-Break checking flag (INT 21h AX=3301h) |
| `CODE_36_near_004B` | `dos_get_disk_free_space` | `core/detect.c` | CRT, `detect.c` | MS-DOS get disk free space and cluster geometry (INT 21h AH=36h) |
| `CODE_36_near_006A` | `dos_abs_disk_read_write` | `core/detect.c` | CRT, `detect.c` | MS-DOS direct disk sector I/O via INT 25h / INT 26h with DOS 4.0+ packet |
| `FUN_281e_00d2` | `dos_chdir` | `core/detect.c` | `graphics/picture.c`, `ui_main_menu.c`, etc. | MS-DOS change working directory (INT 21h AH=3Bh), updates g_dos_errno |
| `FUN_281e_00d4` | `dos_path_syscall_with_errno` | `core/detect.c` | `detect.c` | MS-DOS path syscall execution wrapper with error recording in g_dos_errno |
| `thunk_FUN_281e_00d4` | `dos_mkdir` | `core/detect.c` | `ui_main_menu.c` | MS-DOS create directory (INT 21h AH=39h), updates g_dos_errno |
| `CODE_36_near_00E1` | `dos_set_drive` | `core/detect.c` | CRT, `detect.c` | MS-DOS select and verify active default drive (INT 21h AH=0Eh/19h) |
| `FUN_280f_0008` | `math_lmul32` | `core/config.c` | `root_code_00_to_29.c`, `ui_controls.c`, `ui_main_menu.c` | 32-bit signed/unsigned integer multiplication runtime routine (__aLMUL) |
| `FUN_280f_0042` | `math_uldiv32` | `core/config.c` | `core/config.c` | 32-bit unsigned integer division runtime routine (__aULDIV) |
| `FUN_280f_00aa` | `math_ldiv32` | `core/config.c` | `root_code_00_to_29.c`, `ui_controls.c`, `ui_main_menu.c` | 32-bit signed integer division runtime routine (__aLDIV) |
| `VSEG_46_far_0000` | `service_options_set_focus` | `core/config.c` | `ui_main_menu.c`, VSEG thunks | Menu/dialog option focus & selection handler (far frame, a000:7df0) |
| `VSEG_46_near_0001` | `service_options_set_focus_near` | `core/config.c` | `core/config.c`, VSEG thunks | Menu/dialog option focus & selection handler (near frame, a000:7df1) |
| `VSEG_46_far_0085` | `service_options_calc_hover_row` | `core/config.c` | `ui_main_menu.c`, VSEG thunks | Menu/options hover and row selection calculation (far frame, a000:7e75) |
| `VSEG_46_near_0086` | `service_options_calc_hover_row_near` | `core/config.c` | `core/config.c`, VSEG thunks | Menu/options hover and row selection calculation (near frame, a000:7e76) |
| `VSEG_46_far_0195` | `service_options_confirm_selection` | `core/config.c` | `ui_main_menu.c`, VSEG thunks | Menu/options click confirm & release handler (far frame, a000:7f85) |
| `VSEG_46_near_0196` | `service_options_confirm_selection_near` | `core/config.c` | `core/config.c`, VSEG thunks | Menu/options click confirm & release handler (near frame, a000:7f86) |
| `CODE_3_far_0008` | `mission_init_waypoints_airfields` | `core/dos_exec.c` | `core/main.c`, VSEG thunks | Initializes mission waypoints table and airfield configurations (far frame, 10f9:000a) |
| `CODE_3_near_0009` | `mission_init_waypoints_airfields_near` | `core/dos_exec.c` | `core/dos_exec.c`, VSEG thunks | Initializes mission waypoints table and airfield configurations (near frame, 10f9:000b) |
| `CODE_3_far_002F` | `progress_step_counter` | `core/dos_exec.c` | `core/main.c`, VSEG thunks | Increments loading/setup progress counter up to 100% (far frame, 10f9:0031) |
| `CODE_3_near_0030` | `progress_step_counter_near` | `core/dos_exec.c` | `core/dos_exec.c`, VSEG thunks | Increments loading/setup progress counter up to 100% (near frame, 10f9:0032) |
| `CODE_3_far_005A` | `signal_timer_callback` | `core/dos_exec.c` | INT 23h, CRT | Low-level signal/alarm timer interrupt callback dispatcher (far frame, 10f9:005c) |
| `CODE_3_near_005B` | `signal_timer_callback_near` | `core/dos_exec.c` | `core/dos_exec.c`, CRT | Low-level signal/alarm timer interrupt callback dispatcher (near frame, 10f9:005d) |
| `FUN_10f9_00a4` | `signal_find_index` | `core/dos_exec.c` | `ui_controls.c`, `core/dos_exec.c` | Searches for signal number in CRT signal lookup table (far frame, 10f9:00a4) |
| `CODE_3_near_00A3` | `signal_find_index_near` | `core/dos_exec.c` | `core/dos_exec.c`, CRT | Searches for signal number in CRT signal lookup table (near frame, 10f9:00a5) |
| `CODE_3_far_00D3` | `signal_register_handler` | `core/dos_exec.c` | CRT, `core/dos_exec.c` | Registers signal handler routine and hooks INT 23h for SIGINT (far frame, 10f9:00d5) |
| `CODE_3_near_00D4` | `signal_register_handler_near` | `core/dos_exec.c` | `core/dos_exec.c`, CRT | Registers signal handler routine and hooks INT 23h for SIGINT (near frame, 10f9:00d6) |
| `CODE_3_far_0187` | `signal_raise` | `core/dos_exec.c` | CRT, `core/dos_exec.c` | Raises signal and dispatches handler or default action (far frame, 10f9:0189) |
| `CODE_3_near_0188` | `signal_raise_near` | `core/dos_exec.c` | `core/dos_exec.c`, CRT | Raises signal and dispatches handler or default action (near frame, 10f9:018a) |
| `CODE_3_far_020C` | `signal_raise_sig22` | `core/dos_exec.c` | CRT | Triggers raise of signal 22 (SIGABRT/SIGTERM) with far frame setup (10f9:020e) |
| `CODE_3_near_020D` | `signal_raise_sig22_near` | `core/dos_exec.c` | `core/dos_exec.c`, CRT | Triggers raise of signal 22 (SIGABRT/SIGTERM) with near frame setup (10f9:020f) |
| `FUN_25b0_0006` | `crt_init_dos_version_and_cleanup` | `core/dos_io.c` | CRT, `core/memory_mgr.c` | Queries DOS version (INT 21h AH=30h) and runs atexit cleanup handlers (25b0:0006) |
| `FUN_25b0_0013` | `crt_abort_exit` | `core/dos_io.c` | `core/dos_exec.c`, `ui_controls.c`, `mission/airfields.c` | Prints abort message if set, flushes buffers, and terminates via INT 21h AH=4Ch (25b0:0013) |
| `FUN_25b0_0040` | `crt_run_exit_handlers` | `core/dos_io.c` | `core/dos_io.c`, CRT | Executes registered atexit callbacks in LIFO (reverse) order (25b0:0040) |
| `FUN_25b0_0058` | `crt_run_startup_handlers` | `core/dos_io.c` | CRT, `mission/airfields.c` | Executes startup initialization callbacks in FIFO (forward) order (25b0:0058) |
| `FUN_25b0_0070` | `dos_getdcwd` | `core/dos_io.c` | `ipc/gameplay_ipc.c`, `mission/airfields.c` | MS-DOS getdcwd(drive, buf, maxlen) working directory query (25b0:0070) |
| `FUN_25b8_000c` | `dos_getcwd` | `core/dos_io.c` | `core/main_crt.c`, CRT | MS-DOS getcwd(buf, maxlen) default drive working directory query (far frame, 25b8:000c) |
| `CODE_21_near_000D` | `dos_getcwd_near` | `core/dos_io.c` | `core/dos_io.c`, CRT | MS-DOS getcwd(buf, maxlen) default drive working directory query (near frame, 25b8:000d) |
| `CODE_61_near_0001` | `crt_memicmp` | `core/abort_handler.c` | CRT, string utils | Standard C library case-insensitive memory comparison (memicmp, 2f3f:0006) |
| `CODE_58_far_0000` | `crt_tolower` | `core/environment.c` | CRT, string utils | Standard C library tolower conversion (far frame, 2f19:0000) |
| `CODE_58_near_0001` | `crt_tolower_near` | `core/environment.c` | `core/environment.c`, CRT | Standard C library tolower conversion (near frame, 2f19:0001) |
| `CODE_58_far_001E` | `crt_toupper` | `core/environment.c` | CRT, string utils | Standard C library toupper conversion (far frame, 2f19:001e) |
| `CODE_58_near_001F` | `crt_toupper_near` | `core/environment.c` | `core/environment.c`, CRT | Standard C library toupper conversion (near frame, 2f19:001f) |
| `CODE_60_far_0000` | `crt_map_dos_error` | `core/exit_handlers.c` | `core/bios_services.c`, CRT | Maps DOS error code into CRT error flags and errno (far frame, 2f3c:000e) |
| `CODE_60_near_0001` | `crt_map_dos_error_near` | `core/exit_handlers.c` | `core/exit_handlers.c`, CRT | Maps DOS error code into CRT error flags and errno (near frame, 2f3c:000f) |
| `FUN_28ff_000c` | `str_cat` | `core/error_assert.c` | `audio/sound_core.c`, `graphics/picture.c`, CRT | Standard C library strcat string concatenation (28ff:000c) |
| `FUN_2903_0006` | `stream_fputc` | `core/error_assert.c` | `mission/weather_clock.c`, CRT | Standard C library fputc with CRLF translation and line buffering (far frame, 2903:0006) |
| `CODE_49_near_0002` | `stream_fputc_near` | `core/error_assert.c` | `core/error_assert.c`, CRT | Standard C library fputc with CRLF translation and line buffering (near frame, 2903:0007) |
| `FUN_2903_0018` | `stream_fputc_raw` | `core/error_assert.c` | `core/error_assert.c` | Writes raw character to stream buffer without CRLF translation (2903:0018) |
| `CODE_49_far_0066` | `stream_fflush` | `core/error_assert.c` | CRT, stream utils | Standard C library fflush stream buffer flush (far frame, 2903:006b) |
| `CODE_49_near_0067` | `stream_fflush_near` | `core/error_assert.c` | `core/error_assert.c`, CRT | Standard C library fflush stream buffer flush (near frame, 2903:006c) |
| `FUN_2903_0080` | `stream_fgetc` | `core/error_assert.c` | `mission/weather_clock.c`, CRT | Standard C library fgetc with CR stripping and EOF Ctrl-Z detection (far frame, 2903:0080) |
| `CODE_49_near_007C` | `stream_fgetc_near` | `core/error_assert.c` | `core/error_assert.c`, CRT | Standard C library fgetc with CR stripping and EOF Ctrl-Z detection (near frame, 2903:0081) |
| `CODE_49_near_0123` | `crt_time` | `core/error_assert.c` | CRT, time utils | Standard C library time querying DOS date/time and returning time_t Unix timestamp (2903:0128) |
| `CODE_32_far_0002` | `mission_init_airfield_defaults` | `core/profile_timer.c` | `core/dos_spawn.c`, `graphics/fonts.c` | Initializes mission waypoint database at 0xc086 and resets default airfield index to 1 (far frame, 27e6:0002) |
| `CODE_32_near_0003` | `mission_init_airfield_defaults_near` | `core/profile_timer.c` | `core/profile_timer.c`, CRT | Initializes mission waypoint database at 0xc086 and resets default airfield index to 1 (near frame, 27e6:0003) |
| `CODE_1_far_0008` | `mission_scenery_init` | `core/crt_init.c` | `core/crt_init.c`, VSEG thunks | Allocates and binds mission scenery, weather, time clock, and airfield objects (far frame, 10d3:0008) |
| `CODE_1_near_0009` | `mission_scenery_init_near` | `core/crt_init.c` | `core/crt_init.c`, CRT | Allocates and binds mission scenery, weather, time clock, and airfield objects (near frame, 10d3:0009) |
| `CODE_1_far_0115` | `mission_scenery_shutdown` | `core/crt_init.c` | `core/crt_init.c`, VSEG thunks | Shuts down scenery services and frees scenery and weather buffers (far frame, 10d3:0115) |
| `CODE_1_near_0116` | `mission_scenery_shutdown_near` | `core/crt_init.c` | `core/crt_init.c`, CRT | Shuts down scenery services and frees scenery and weather buffers (near frame, 10d3:0116) |
| `CODE_1_far_019D` | `mission_scenery_start_service` | `core/crt_init.c` | VSEG thunks, CRT | Initializes scenery and executes environment callback registered at 0xccb4 (far frame, 10d3:019d) |
| `CODE_1_near_019E` | `mission_scenery_start_service_near` | `core/crt_init.c` | `core/crt_init.c`, CRT | Initializes scenery and executes environment callback registered at 0xccb4 (near frame, 10d3:019e) |
| `CODE_1_far_01BF` | `mission_scenery_release` | `core/crt_init.c` | VSEG thunks, CRT | Release wrapper calling mission_scenery_shutdown (far frame, 10d3:01bf) |
| `CODE_1_near_01C0` | `mission_scenery_release_near` | `core/crt_init.c` | `core/crt_init.c`, CRT | Release wrapper calling mission_scenery_shutdown (near frame, 10d3:01c0) |
| `FUN_25bf_000e` | `crt_getenv` | `core/memory_mgr.c` | `audio/sound_core.c`, `core/main_crt.c`, CRT | Searches MS-DOS environment block for variable name (getenv) (25bf:000e) |
| `CODE_22_far_0050` | `crt_getenv_path` | `core/memory_mgr.c` | CRT, exec utils | Queries the "PATH" environment variable value (far frame, 25bf:0050) |
| `CODE_22_near_0051` | `crt_getenv_path_near` | `core/memory_mgr.c` | `core/memory_mgr.c`, CRT | Queries the "PATH" environment variable value (near frame, 25bf:0051) |
| `FUN_25c5_0004` | `str_len` | `core/memory_mgr.c` | `core/main_crt.c`, `mission/map_view.c`, CRT | Computes string length via repne scasb (strlen) (25c5:0004) |
| `entry` / `FUN_25c6_0012` | `crt_cstart` | `core/memory_mgr.c` | MS-DOS EXE Entry Point | Zortech C++ 3.0r1 C runtime startup bootstrap routine (__cstart) (25c6:0012) |
| `FUN_25c6_01c0` | `crt_get_argv0` | `core/memory_mgr.c` | `core/memory_mgr.c`, CRT | Extracts executable pathname (argv[0]) from DOS 3+ environment trailer (25c6:01c0) |
| `FUN_25c6_01e3` | `crt_parse_stack_option` | `core/memory_mgr.c` | `core/memory_mgr.c`, CRT | Parses =nnnn stack size command-line switch (25c6:01e3) |
| `CODE_59_far_000C` | `fpu_get_status_masked` | `core/command_line.c` | CRT, math runtime | Queries FPU status word (_status87) masked with exception mask (far frame, 2f1c:000c) |
| `CODE_59_near_000D` | `fpu_get_status_masked_near` | `core/command_line.c` | `core/command_line.c`, CRT | Queries FPU status word (_status87) masked with exception mask (near frame, 2f1c:000d) |
| `CODE_59_far_002B` | `fpu_clear_exceptions` | `core/command_line.c` | CRT, math runtime | Clears FPU exception sticky flags 0..5 via FCLEX (_clear87) (far frame, 2f1c:002b) |
| `CODE_59_near_002C` | `fpu_clear_exceptions_near` | `core/command_line.c` | `core/command_line.c`, CRT | Clears FPU exception sticky flags 0..5 via FCLEX (_clear87) (near frame, 2f1c:002c) |
| `CODE_59_far_0066` | `fpu_set_status_flags` | `core/command_line.c` | CRT, math runtime | Sets exception flag value into provided pointer target (far frame, 2f1c:0066) |
| `CODE_59_near_0067` | `fpu_set_status_flags_near` | `core/command_line.c` | `core/command_line.c`, CRT | Sets exception flag value into provided pointer target (near frame, 2f1c:0067) |
| `CODE_59_far_007D` | `fpu_raise_exceptions` | `core/command_line.c` | CRT, math runtime | Bitwise ORs exception bits into g_fpu_status_word (far frame, 2f1c:007d) |
| `CODE_59_near_007E` | `fpu_raise_exceptions_near` | `core/command_line.c` | `core/command_line.c`, CRT | Bitwise ORs exception bits into g_fpu_status_word (near frame, 2f1c:007e) |
| `CODE_59_far_009B` | `fpu_get_rounding_mode` | `core/command_line.c` | CRT, math runtime | Reads FPU control word and returns rounding mode bits 10..11 (far frame, 2f1c:009b) |
| `CODE_59_near_009C` | `fpu_get_rounding_mode_near` | `core/command_line.c` | `core/command_line.c`, CRT | Reads FPU control word and returns rounding mode bits 10..11 (near frame, 2f1c:009c) |
| `CODE_59_far_00BA` | `fpu_set_rounding_mode` | `core/command_line.c` | CRT, math runtime | Sets FPU rounding mode bits (0x0C00 mask) and updates hardware (far frame, 2f1c:00ba) |
| `CODE_59_near_00BB` | `fpu_set_rounding_mode_near` | `core/command_line.c` | `core/command_line.c`, CRT | Sets FPU rounding mode bits (0x0C00 mask) and updates hardware (near frame, 2f1c:00bb) |
| `CODE_59_far_0104` | `fpu_get_precision_mode` | `core/command_line.c` | CRT, math runtime | Reads FPU control word and returns precision control bits 8..9 (far frame, 2f1c:0104) |
| `CODE_59_near_0105` | `fpu_get_precision_mode_near` | `core/command_line.c` | `core/command_line.c`, CRT | Reads FPU control word and returns precision control bits 8..9 (near frame, 2f1c:0105) |
| `CODE_59_far_0123` | `fpu_set_precision_mode` | `core/command_line.c` | CRT, math runtime | Sets FPU precision control bits (0x0300 mask) and updates hardware (far frame, 2f1c:0123) |
| `CODE_59_near_0124` | `fpu_set_precision_mode_near` | `core/command_line.c` | `core/command_line.c`, CRT | Sets FPU precision control bits (0x0300 mask) and updates hardware (near frame, 2f1c:0124) |
| `CODE_59_far_016D` | `fpu_fegetenv` | `core/command_line.c` | CRT, math runtime | Reads full 5-word FPU environment structure to destination pointer (far frame, 2f1c:016d) |
| `CODE_59_near_016E` | `fpu_fegetenv_near` | `core/command_line.c` | `core/command_line.c`, CRT | Reads full 5-word FPU environment structure to destination pointer (near frame, 2f1c:016e) |
| `CODE_59_far_01B4` | `fpu_fesetenv` | `core/command_line.c` | CRT, math runtime | Restores full 5-word FPU environment structure and reloads FLDCW (far frame, 2f1c:01b4) |
| `CODE_59_near_01B5` | `fpu_fesetenv_near` | `core/command_line.c` | `core/command_line.c`, CRT | Restores full 5-word FPU environment structure and reloads FLDCW (near frame, 2f1c:01b5) |
| `CODE_59_far_01EC` | `fpu_feholdexcept` | `core/command_line.c` | CRT, math runtime | Saves current FPU environment and installs default environment g_fpu_default_env (far frame, 2f1c:01ec) |
| `CODE_59_near_01ED` | `fpu_feholdexcept_near` | `core/command_line.c` | `core/command_line.c`, CRT | Saves current FPU environment and installs default environment g_fpu_default_env (near frame, 2f1c:01ed) |
| `CODE_56_near_0000` | `math_sqrt` | `core/bios_services.c` | `core/float_runtime.c`, CRT | Standard sqrt(double x) via x87 FSQRT instruction (2e86:0000) |
| `CODE_56_near_0028` | `math_poly` | `core/bios_services.c` | `core/float_runtime.c`, CRT | Horner's rule polynomial evaluation poly(x, degree, coeffs) (2e86:0028) |
| `CODE_56_near_006A` | `math_round` | `core/bios_services.c` | CRT, math runtime | Standard round(x)/rint(x) via x87 FRNDINT instruction (2e86:006a) |
| `CODE_56_near_0095` | `math_fmod` | `core/bios_services.c` | `core/float_runtime.c`, CRT | Standard fmod(x, y) via x87 FPREM partial remainder loop (2e86:0095) |
| `CODE_56_near_00B7` | `math_atan2` | `core/bios_services.c` | `core/float_runtime.c`, CRT | Standard atan2(y, x) using x87 FPATAN with quadrant adjustments (2e86:00b7) |
| `CODE_56_near_0123` | `math_asin_acos` | `core/bios_services.c` | `core/float_runtime.c`, CRT | Computes asin(x) (mode=0) or acos(x) (mode!=0) with domain validation (2e86:0123) |
| `CODE_56_near_019C` | `math_trig` | `core/bios_services.c` | `core/float_runtime.c`, CRT | Unified trigonometric evaluator for sin(0), cos(1), and tan(2) with 8087/80387 paths (2e86:019c) |
| `CODE_56_near_02C1` | `math_log` | `core/bios_services.c` | CRT, math runtime | Computes y * log2(x) via x87 FYL2X instruction (2e86:02c1) |
| `CODE_56_near_02D4` | `math_exp` | `core/bios_services.c` | CRT, math runtime | Computes exp(x) via x87 F2XM1 and FSCALE instructions (2e86:02d4) |
| `CODE_56_near_02E2` | `math_pow` | `core/bios_services.c` | CRT, math runtime | General power function pow(base, exp) computing 2^(exp * log2(base)) (2e86:02e2) |
| `FUN_24b0_0008` | `vga_draw_clipped_line` | `vcm/vcm_runtime.c` | `mission/map_view.c`, `ui/ui_controls.c`, `vcm/vcm_runtime.c` | Bresenham/DDA line drawer with VGA plane masking and viewport clipping (24b0:0008) |
| `FUN_24fe_000c` | `vcm_render_map_sector_mesh` | `vcm/vcm_runtime.c` | `mission/map_view.c`, `ui/ui_controls.c` | Renders 32x32 terrain map sector grid cell elevation mesh, contours, and symbols (24fe:000c) |
| `FUN_24fe_01e1` | `vcm_draw_sector_contour_edges` | `vcm/vcm_runtime.c` | `vcm/vcm_runtime.c` | Draws contour subdivision lines for a terrain grid cell based on bitmask flags (24fe:01e1) |
| `FUN_24fe_02d1` | `vcm_render_terrain_elevation_quads` | `vcm/vcm_runtime.c` | `vcm/vcm_runtime.c` | Decomposes terrain grid cell into four elevation quads (24fe:02d1) |
| `FUN_24fe_03c7` | `vcm_render_triangles_pair` | `vcm/vcm_runtime.c` | `vcm/vcm_runtime.c` | Evaluates quad diagonal and renders triangle pair (24fe:03c7) |
| `FUN_24fe_0486` | `vcm_rasterize_triangle_span` | `vcm/vcm_runtime.c` | `vcm/vcm_runtime.c` | 3D terrain triangle scanline interpolator / rasterizer (24fe:0486) |
| `FUN_24fe_07fa` | `vcm_draw_map_symbols` | `vcm/vcm_runtime.c` | `vcm/vcm_runtime.c` | Draws scaled map icons/symbols (airfields, SAM sites, cities) from index table (24fe:07fa) |
| `FUN_24fe_0885` | `vcm_draw_vector_roads_rivers` | `vcm/vcm_runtime.c` | `vcm/vcm_runtime.c` | Traverses vector polyline feature table for roads, rivers, and borders (24fe:0885) |
| `FUN_24fe_08f1` | `vcm_draw_projected_polyline_segment` | `vcm/vcm_runtime.c` | `vcm/vcm_runtime.c` | Scales and projects 2D polyline vertices onto screen (24fe:08f1) |
| `FUN_24fe_0954` | `vcm_build_symbol_lookup_table` | `vcm/vcm_runtime.c` | `mission/map_view.c`, `ui/ui_controls.c` | Parses sector symbol records into lookup table (24fe:0954) |
| `CODE_19_near_0989` | `vcm_detect_memory_manager` | `vcm/vcm_runtime.c` | CRT, `core/main.c` | Verifies presence and state of VCM overlay memory manager (24fe:0994) |
| `CODE_19_near_0AAF` | `vcm_detect_fpu_model` | `vcm/vcm_runtime.c` | CRT, `core/main.c` | Detects 8087/80287 vs 80387+ FPU model by checking -1/0 != 1/0 (24fe:0aba) |
| `math2d_0004` / `CODE_12_far_0001` | `mission_plan_dispatch_stage` | `graphics/clipping_math.c` | VSEG thunks, `ui/ui_main_menu.c` | Dispatches mission setup/load workflow based on plan mode (1ec0:0004, far frame) |
| `math2d_0005` / `CODE_12_near_0002`| `mission_plan_dispatch_stage_near` | `graphics/clipping_math.c` | `graphics/clipping_math.c` | Dispatches mission setup/load workflow based on plan mode (1ec0:0005, near frame) |
| `math2d_024e` / `CODE_12_far_024B` | `mission_plan_cleanup_stage` | `graphics/clipping_math.c` | VSEG thunks, `ui/ui_main_menu.c` | Frees mission package records and resets buffers (1ec0:024e, far frame) |
| `math2d_024f` / `CODE_12_near_024C`| `mission_plan_cleanup_stage_near` | `graphics/clipping_math.c` | `graphics/clipping_math.c` | Frees mission package records and resets buffers (1ec0:024f, near frame) |
| `math2d_0386` / `FUN_1ec0_0386` | `mission_plan_load_airfield_data` | `graphics/clipping_math.c` | VSEG thunks, `ui/ui_main_menu.c` | Loads and verifies airfield records for theater (1ec0:0386, far frame) |
| `math2d_0387` / `CODE_12_near_0384`| `mission_plan_load_airfield_data_near` | `graphics/clipping_math.c` | `graphics/clipping_math.c` | Loads and verifies airfield records for theater (1ec0:0387, near frame) |
| `math2d_057e` / `FUN_1ec0_057e` | `mission_plan_alloc_buffers` | `graphics/clipping_math.c` | `graphics/clipping_math.c`, VSEG thunks | Allocates memory buffers for flight plan records (1ec0:057e, far frame) |
| `math2d_057f` / `CODE_12_near_057C`| `mission_plan_alloc_buffers_near` | `graphics/clipping_math.c` | `graphics/clipping_math.c` | Allocates memory buffers for flight plan records (1ec0:057f, near frame) |
| `math2d_05b2` / `CODE_12_far_05AF` | `mission_plan_build_target_waypoints` | `graphics/clipping_math.c` | VSEG thunks, `ui/ui_main_menu.c` | Populates target coordinates and corridor segments (1ec0:05b2, far frame) |
| `math2d_05b3` / `CODE_12_near_05B0`| `mission_plan_build_target_waypoints_near` | `graphics/clipping_math.c` | `graphics/clipping_math.c` | Populates target coordinates and corridor segments (1ec0:05b3, near frame) |
| `clipping_0006` / `CODE_13_far_0000` | `mission_plan_build_weapons_payload` | `graphics/clipping_math.c` | VSEG thunks, `mission/flightplan.c` | Assembles weapons/stores configuration (1f1e:0006, far frame) |
| `clipping_0007` / `CODE_13_near_0001`| `mission_plan_build_weapons_payload_near` | `graphics/clipping_math.c` | `graphics/clipping_math.c` | Assembles weapons/stores configuration (1f1e:0007, near frame) |
| `clipping_00ee` / `CODE_13_far_00E8` | `mission_plan_validate_flight_corridor` | `graphics/clipping_math.c` | VSEG thunks, `mission/flightplan.c` | Validates ingress/egress corridor and timing (1f1e:00ee, far frame) |
| `clipping_00ef` / `CODE_13_near_00E9`| `mission_plan_validate_flight_corridor_near` | `graphics/clipping_math.c` | `graphics/clipping_math.c` | Validates ingress/egress corridor and timing (1f1e:00ef, near frame) |
| `clipping_0142` / `CODE_13_far_013C` | `mission_plan_verify_status` | `graphics/clipping_math.c` | VSEG thunks, `mission/flightplan.c` | Verifies overall mission plan readiness (1f1e:0142, far frame) |
| `clipping_0143` / `CODE_13_near_013D`| `mission_plan_verify_status_near` | `graphics/clipping_math.c` | `graphics/clipping_math.c` | Verifies overall mission plan readiness (1f1e:0143, near frame) |
| `clipping_01d8` / `FUN_1f1e_01d8` | `mission_plan_save_package` | `graphics/clipping_math.c` | VSEG thunks, `mission/flightplan.c` | Serializes updated mission flight plan to disk (1f1e:01d8, far frame) |
| `clipping_01d9` / `CODE_13_near_01D3`| `mission_plan_save_package_near` | `graphics/clipping_math.c` | `graphics/clipping_math.c` | Serializes updated mission flight plan to disk (1f1e:01d9, near frame) |
| `clipping_0217` / `CODE_13_far_0211` | `mission_plan_close_package` | `graphics/clipping_math.c` | VSEG thunks, `mission/flightplan.c` | Finalizes and closes flight plan file handles (1f1e:0217, far frame) |
| `clipping_0218` / `CODE_13_near_0212`| `mission_plan_close_package_near` | `graphics/clipping_math.c` | `graphics/clipping_math.c` | Finalizes and closes flight plan file handles (1f1e:0218, near frame) |
| `keyboard_0006` / `FUN_2834_0006` | `bios_keyboard_poll_keystroke` | `input/keyboard.c` | `ui/ui_main_menu.c`, CRT | BIOS INT 16h keyboard polling and character input (2834:0006) |
| `keyboard_002f` / `CODE_38_near_0029` | `bios_printer_get_status` | `input/keyboard.c` | CRT, `core/detect.c` | BIOS INT 17h parallel printer port status inquiry (2834:002f) |
| `keyboard_0043` / `CODE_38_near_003D` | `bios_serial_port_service` | `input/keyboard.c` | CRT, `core/detect.c` | BIOS INT 14h serial communications port service (2834:0043) |
| `keyboard_0053` / `CODE_38_near_004D` | `bios_timer_get_set_ticks` | `input/keyboard.c` | CRT, `core/detect.c` | BIOS INT 1Ah timer clock tick count get/set (18.2 Hz) (2834:0053) |
| `keyboard_0075` / `CODE_38_near_006F` | `bios_disk_service` | `input/keyboard.c` | CRT, `core/detect.c` | BIOS INT 13h low-level diskette/fixed disk service (2834:0075) |
| `joystick_000e` / `FUN_283e_000e` | `math_abs` | `input/joystick.c` | `ui/ui_controls.c`, `ui/ui_main_menu.c`, etc. | 16-bit integer absolute value (abs) using branchless sign extension (283e:000e) |
| `joystick_0030` / `CODE_39_near_0030` | `str_atoi` | `input/joystick.c` | `ui/ui_controls.c`, `ui/ui_main_menu.c`, etc. | ASCII string to integer conversion (atoi) (283e:0030) |
| `calibration_gui_1970` / `VSEG_43_far_0000` | `flightplan_render_package_waypoints` | `input/joystick.c` | VSEG thunks, `ui/ui_main_menu.c` | Tactical package waypoint projection and overlay renderer (a000:1970, far frame) |
| `calibration_gui_1971` / `VSEG_43_near_0001` | `flightplan_render_package_waypoints_near` | `input/joystick.c` | `input/joystick.c` | Tactical package waypoint projection and overlay renderer (a000:1971, near frame) |
| `stick_connection_2590` / `VSEG_52_far_0000` | `joystick_calibrate_dialog_event_loop` | `input/joystick.c` | VSEG thunks, `ui/ui_controls.c` | Interactive joystick calibration dialog screen event loop (b000:2590, far frame) |
| `stick_connection_2591` / `VSEG_52_near_0001` | `joystick_calibrate_dialog_event_loop_near` | `input/joystick.c` | `input/joystick.c` | Interactive joystick calibration dialog screen event loop (b000:2591, near frame) |
| `adlib_driver_0000` / `FUN_2890_0000` | `str_ncpy` | `audio/adlib_driver.c` | CRT, `ui/ui_main_menu.c` | Standard C runtime `strncpy(dest, src, n)` string copy with null padding (2890:0000) |
| `sb_driver_0002` / `FUN_2894_0002` | `mem_set` | `audio/sb_driver.c` | CRT, all subsystems | Standard C runtime `memset(dest, c, n)` memory block fill routine (2894:0002) |
| `sound_core_0006` / `CODE_40_far_0001` | `dos_exec_system_shell` | `audio/sound_core.c` | CRT, client files | Standard C system() command shell invocation (2845:0006, far frame) |
| `sound_core_0007` / `CODE_40_near_0002`| `dos_exec_system_shell_near` | `audio/sound_core.c` | `audio/sound_core.c` | Standard C system() command shell invocation (2845:0007, near frame) |
| `sound_core_0046` / `CODE_40_far_0041` | `dos_spawnl` | `audio/sound_core.c` | CRT, client files | Variadic process spawn without PATH search (2845:0046, far frame) |
| `sound_core_0047` / `CODE_40_near_0042`| `dos_spawnl_near` | `audio/sound_core.c` | `audio/sound_core.c` | Variadic process spawn without PATH search (2845:0047, near frame) |
| `sound_core_0063` / `CODE_40_far_005E` | `dos_spawnl_trampoline` | `audio/sound_core.c` | `audio/sound_core.c` | Stack frame helper for spawnl (2845:0063, far frame) |
| `sound_core_0064` / `CODE_40_near_005F`| `dos_spawnl_trampoline_near` | `audio/sound_core.c` | `audio/sound_core.c` | Stack frame helper for spawnl (2845:0064, near frame) |
| `sound_core_007f` / `FUN_2845_007f` | `dos_spawnlp` | `audio/sound_core.c` | CRT, client files | Variadic process spawn with PATH search (2845:007f, far frame) |
| `sound_core_0080` / `CODE_40_near_007B`| `dos_spawnlp_near` | `audio/sound_core.c` | `audio/sound_core.c` | Variadic process spawn with PATH search (2845:0080, near frame) |
| `sound_core_009c` / `FUN_2845_009c` | `dos_spawnlp_trampoline` | `audio/sound_core.c` | `audio/sound_core.c` | Stack frame helper for spawnlp (2845:009c, far frame) |
| `sound_core_009d` / `CODE_40_near_0098`| `dos_spawnlp_trampoline_near` | `audio/sound_core.c` | `audio/sound_core.c` | Stack frame helper for spawnlp (2845:009d, near frame) |
| `sound_core_00b8` / `FUN_2845_00b8` | `dos_spawnv_internal` | `audio/sound_core.c` | `audio/sound_core.c` | Core MS-DOS process executor & INT 21h AH=4Bh (2845:00b8) |
| `sound_core_02eb` / `FUN_2845_02eb` | `dos_spawnvp_search_path` | `audio/sound_core.c` | `audio/sound_core.c` | PATH-searching process spawner (2845:02eb) |
| `sound_core_0402` / `CODE_40_far_03FD` | `dos_execv` | `audio/sound_core.c` | CRT, client files | Process replace execv without PATH search (2845:0402, far frame) |
| `sound_core_0403` / `CODE_40_near_03FE`| `dos_execv_near` | `audio/sound_core.c` | `audio/sound_core.c` | Process replace execv without PATH search (2845:0403, near frame) |
| `sound_core_041c` / `CODE_40_far_0417` | `dos_execv_trampoline` | `audio/sound_core.c` | `audio/sound_core.c` | Stack frame helper for execv (2845:041c, far frame) |
| `sound_core_041d` / `CODE_40_near_0418`| `dos_execv_trampoline_near` | `audio/sound_core.c` | `audio/sound_core.c` | Stack frame helper for execv (2845:041d, near frame) |
| `sound_core_0437` / `CODE_40_far_0432` | `dos_execvp` | `audio/sound_core.c` | CRT, client files | Process replace execvp with PATH search (2845:0432, far frame) |
| `sound_core_0438` / `CODE_40_near_0433`| `dos_execvp_near` | `audio/sound_core.c` | `audio/sound_core.c` | Process replace execvp with PATH search (2845:0438, near frame) |
| `sound_core_0451` / `CODE_40_far_044C` | `dos_execvp_trampoline` | `audio/sound_core.c` | `audio/sound_core.c` | Stack frame helper for execvp (2845:0451, far frame) |
| `sound_core_0452` / `CODE_40_near_044D`| `dos_execvp_trampoline_near` | `audio/sound_core.c` | `audio/sound_core.c` | Stack frame helper for execvp (2845:0452, near frame) |
| `sound_core_046c` / `FUN_2845_046c` | `crt_flush_all_streams` | `audio/sound_core.c` | `audio/sound_core.c` | Standard C flushall() stream buffer flush (2845:046c) |
| `digi_sound_0002` / `FUN_2896_0002` | `crt_flush_linebuf_streams` | `audio/digi_sound.c` | `audio/digi_sound.c` | Flushes all active line-buffered output streams (2896:0002, far) |
| `digi_sound_0003` / `CODE_43_near_0001`| `crt_flush_linebuf_streams_near` | `audio/digi_sound.c` | `audio/digi_sound.c` | Flushes all active line-buffered output streams (2896:0003, near) |
| `digi_sound_002e` / `FUN_2896_002e` | `crt_setvbuf` | `audio/digi_sound.c` | CRT, client files | Standard C setvbuf/setbuf stream buffer configuration (2896:002e, far) |
| `digi_sound_002f` / `CODE_43_near_002D`| `crt_setvbuf_near` | `audio/digi_sound.c` | `audio/digi_sound.c` | Standard C setvbuf/setbuf stream buffer configuration (2896:002f, near) |
| `digi_sound_005d` / `FUN_2896_005d` | `crt_setvbuf_internal` | `audio/digi_sound.c` | `audio/digi_sound.c` | Internal stream buffer allocator and pointer setup (2896:005d, far) |
| `digi_sound_005e` / `CODE_43_near_005C`| `crt_setvbuf_internal_near`| `audio/digi_sound.c` | `audio/digi_sound.c` | Internal stream buffer allocator and pointer setup (2896:005e, near) |
| `digi_sound_010d` / `FUN_2896_010d` | `crt_free_stream_buffer` | `audio/digi_sound.c` | `audio/digi_sound.c` | Frees stream dynamically allocated buffer and resets pointers (2896:010d, far) |
| `digi_sound_010e` / `CODE_43_near_010C`| `crt_free_stream_buffer_near` | `audio/digi_sound.c` | `audio/digi_sound.c` | Frees stream dynamically allocated buffer and resets pointers (2896:010e, near) |
| `digi_sound_015d` / `FUN_2896_015d` | `crt_flsbuf` | `audio/digi_sound.c` | CRT, client files | Standard C _flsbuf stream buffer flush and write (2896:015d, far) |
| `digi_sound_015e` / `CODE_43_near_015C`| `crt_flsbuf_near` | `audio/digi_sound.c` | `audio/digi_sound.c` | Standard C _flsbuf stream buffer flush and write (2896:015e, near) |
| `digi_sound_0299` / `FUN_2896_0299` | `crt_filbuf` | `audio/digi_sound.c` | CRT, client files | Standard C _filbuf stream buffer refill and read (2896:0299, far) |
| `digi_sound_029a` / `CODE_43_near_0298`| `crt_filbuf_near` | `audio/digi_sound.c` | `audio/digi_sound.c` | Standard C _filbuf stream buffer refill and read (2896:029a, near) |
| `sound_files_0004` / `FUN_28ce_0004` | `crt_rand` | `audio/digi_sound.c` | CRT, client files | Standard C rand() 15-bit pseudo-random number generator (28ce:0004) |
| `sound_files_002a` / `FUN_28ce_002a` | `crt_srand` | `audio/digi_sound.c` | CRT, client files | Standard C srand() pseudo-random generator seed initialization (28ce:002a, far) |
| `sound_files_002b` / `CODE_44_near_0028`| `crt_srand_near` | `audio/digi_sound.c` | `audio/digi_sound.c` | Standard C srand() pseudo-random generator seed initialization (28ce:002b, near) |
| `sound_stop_000e` / `FUN_28d1_000e` | `mem_move` | `audio/digi_sound.c` | CRT, client files | Standard C memmove() overlap-safe memory block copy (28d1:000e) |
| `fonts_0008` / `CODE_15_far_0000` | `tactical_threat_compare_priority` | `graphics/fonts.c` | `graphics/fonts.c` | Threat record priority comparison for qsort (21c2:0008, far) |
| `fonts_0009` / `CODE_15_near_0001`| `tactical_threat_compare_priority_near` | `graphics/fonts.c` | `graphics/fonts.c` | Threat record priority comparison for qsort (21c2:0009, near) |
| `fonts_0068` / `CODE_15_far_0060` | `tactical_map_query_nearest_feature` | `graphics/fonts.c` | `graphics/fonts.c` | Nearest terrain vector feature search in sector (21c2:0068, far) |
| `fonts_0069` / `CODE_15_near_0061`| `tactical_map_query_nearest_feature_near` | `graphics/fonts.c` | `graphics/fonts.c` | Nearest terrain vector feature search in sector (21c2:0069, near) |
| `fonts_01a0` / `CODE_15_far_0198` | `tactical_map_snap_to_nearest_target` | `graphics/fonts.c` | `graphics/fonts.c` | Snaps coordinates to nearest tactical target with filter (21c2:01a0, far) |
| `fonts_01a1` / `CODE_15_near_0199`| `tactical_map_snap_to_nearest_target_near` | `graphics/fonts.c` | `mission/target_threats.c` | Snaps coordinates to nearest tactical target with filter (21c2:01a1, near) |
| `fonts_03b2` / `CODE_15_far_03AA` | `tactical_map_snap_to_target_unconditional` | `graphics/fonts.c` | `graphics/fonts.c` | Snaps coordinates to nearest target unconditionally (21c2:03b2, far) |
| `fonts_03b3` / `CODE_15_near_03AB`| `tactical_map_snap_to_target_unconditional_near` | `graphics/fonts.c` | `graphics/fonts.c` | Snaps coordinates to nearest target unconditionally (21c2:03b3, near) |
| `fonts_0505` / `FUN_21c2_0505` | `tactical_map_query_feature_by_type` | `graphics/fonts.c` | `ui/ui_controls.c`, `ui/ui_main_menu.c` | Queries terrain features matching specific type within threshold (21c2:0505, far) |
| `fonts_0506` / `CODE_15_near_04FE`| `tactical_map_query_feature_by_type_near` | `graphics/fonts.c` | `graphics/fonts.c` | Queries terrain features matching specific type within threshold (21c2:0506, near) |
| `fonts_0663` / `CODE_15_far_065B` | `tactical_map_get_sector_feature_stream` | `graphics/fonts.c` | `graphics/fonts.c` | Resolves pointer to sector terrain feature stream (21c2:0663, far) |
| `fonts_0664` / `CODE_15_near_065C`| `tactical_map_get_sector_feature_stream_near` | `graphics/fonts.c` | `graphics/fonts.c` | Resolves pointer to sector terrain feature stream (21c2:0664, near) |
| `fonts_073e` / `CODE_15_far_0736` | `tactical_map_get_sector_feature_offset` | `graphics/fonts.c` | `graphics/fonts.c` | Relative byte offset of sector feature stream (21c2:073e, far) |
| `fonts_073f` / `CODE_15_near_0737`| `tactical_map_get_sector_feature_offset_near` | `graphics/fonts.c` | `graphics/fonts.c` | Relative byte offset of sector feature stream (21c2:073f, near) |
| `fonts_07ae` / `CODE_15_far_07A6` | `tactical_map_count_sam_threats` | `graphics/fonts.c` | `graphics/fonts.c` | Counts SAM and AAA threat sites in sector (21c2:07ae, far) |
| `fonts_07af` / `CODE_15_near_07A7`| `tactical_map_count_sam_threats_near` | `graphics/fonts.c` | `graphics/fonts.c` | Counts SAM and AAA threat sites in sector (21c2:07af, near) |
| `fonts_0818` / `CODE_15_far_0810` | `tactical_map_count_targets_in_sector` | `graphics/fonts.c` | `ui/ui_main_menu.c` | Counts active tactical targets in sector (21c2:0818, far) |
| `fonts_0819` / `CODE_15_near_0811`| `tactical_map_count_targets_in_sector_near` | `graphics/fonts.c` | `graphics/fonts.c` | Counts active tactical targets in sector (21c2:0819, near) |
| `fonts_08a5` / `CODE_15_far_089D` | `tactical_map_count_installations_in_sector` | `graphics/fonts.c` | `graphics/fonts.c` | Counts military/industrial installations in sector (21c2:08a5, far) |
| `fonts_08a6` / `CODE_15_near_089E`| `tactical_map_count_installations_in_sector_near` | `graphics/fonts.c` | `graphics/fonts.c` | Counts military/industrial installations in sector (21c2:08a6, near) |
| `fonts_092e` / `CODE_15_far_0926` | `tactical_map_count_recon_targets_in_sector` | `graphics/fonts.c` | `graphics/fonts.c` | Counts reconnaissance targets in sector (21c2:092e, far) |
| `fonts_092f` / `CODE_15_near_0927`| `tactical_map_count_recon_targets_in_sector_near` | `graphics/fonts.c` | `graphics/fonts.c` | Counts reconnaissance targets in sector (21c2:092f, near) |
| `text_draw_000c` / `CODE_16_far_0000` | `tactical_label_noop` | `graphics/fonts.c` | `graphics/fonts.c` | No-op dummy stub (225a:000c, far) |
| `text_draw_000d` / `CODE_16_near_0001`| `tactical_label_noop_near` | `graphics/fonts.c` | `graphics/fonts.c` | No-op dummy stub (225a:000d, near) |
| `text_draw_0013` / `CODE_16_far_0007` | `tactical_label_draw_clipped` | `graphics/fonts.c` | `graphics/fonts.c` | Draws text label clipped to viewport bounds (225a:0013, far) |
| `text_draw_0014` / `CODE_16_near_0008`| `tactical_label_draw_clipped_near` | `graphics/fonts.c` | `graphics/fonts.c` | Draws text label clipped to viewport bounds (225a:0014, near) |
| `text_draw_0092` / `CODE_16_far_0086` | `tactical_label_render_multiline` | `graphics/fonts.c` | `graphics/fonts.c` | Formatted multiline text box rendering (225a:0092, far) |
| `text_draw_0093` / `CODE_16_near_0087`| `tactical_label_render_multiline_near` | `graphics/fonts.c` | `graphics/fonts.c` | Formatted multiline text box rendering (225a:0093, near) |
| `text_draw_0229` / `CODE_16_far_021D` | `tactical_label_render_target_banner` | `graphics/fonts.c` | `graphics/fonts.c` | Draws target description banner with header/coords (225a:0229, far) |
| `text_draw_022a` / `CODE_16_near_021E`| `tactical_label_render_target_banner_near` | `graphics/fonts.c` | `graphics/fonts.c` | Draws target description banner with header/coords (225a:022a, near) |
| `text_draw_0434` / `CODE_16_far_0428` | `tactical_label_measure_layout` | `graphics/fonts.c` | `graphics/fonts.c` | Formats string and measures label bounding extents (225a:0434, far) |
| `text_draw_0435` / `CODE_16_near_0429`| `tactical_label_measure_layout_near` | `graphics/fonts.c` | `graphics/fonts.c` | Formats string and measures label bounding extents (225a:0435, near) |
| `text_draw_05e6` / `CODE_16_far_05DA` | `tactical_label_alloc_and_assign` | `graphics/fonts.c` | `graphics/fonts.c` | Allocates label text buffer and binds to node (225a:05e6, far) |
| `text_draw_05e7` / `CODE_16_near_05DB`| `tactical_label_alloc_and_assign_near` | `graphics/fonts.c` | `graphics/fonts.c` | Allocates label text buffer and binds to node (225a:05e7, near) |
| `text_draw_07b0` / `CODE_16_far_07A4` | `tactical_label_list_insert_tail` | `graphics/fonts.c` | `graphics/fonts.c` | Allocates label node and inserts at tail of list (225a:07b0, far) |
| `text_draw_07b1` / `CODE_16_near_07A5`| `tactical_label_list_insert_tail_near` | `graphics/fonts.c` | `graphics/fonts.c` | Allocates label node and inserts at tail of list (225a:07b1, near) |
| `text_draw_082d` / `CODE_16_far_0821` | `tactical_label_list_move_to_tail` | `graphics/fonts.c` | `graphics/fonts.c` | Moves existing label node to tail of list (225a:082d, far) |
| `text_draw_082e` / `CODE_16_near_0822`| `tactical_label_list_move_to_tail_near` | `graphics/fonts.c` | `graphics/fonts.c` | Moves existing label node to tail of list (225a:082e, near) |
| `text_draw_08e2` / `CODE_16_far_08D6` | `tactical_label_list_remove_and_free` | `graphics/fonts.c` | `graphics/fonts.c` | Unlinks label node, frees children and node (225a:08e2, far) |
| `text_draw_08e3` / `CODE_16_near_08D7`| `tactical_label_list_remove_and_free_near` | `graphics/fonts.c` | `graphics/fonts.c` | Unlinks label node, frees children and node (225a:08e3, near) |
| `text_draw_0a0c` / `CODE_16_far_0A00` | `tactical_label_free_associated_text` | `graphics/fonts.c` | `graphics/fonts.c` | Releases text buffers associated with label node (225a:0a0c, far) |
| `text_draw_0a0d` / `CODE_16_near_0A01`| `tactical_label_free_associated_text_near` | `graphics/fonts.c` | `graphics/fonts.c` | Releases text buffers associated with label node (225a:0a0d, near) |
| `text_draw_0a4c` / `CODE_16_far_0A40` | `tactical_label_destroy_all_child_lines` | `graphics/fonts.c` | `graphics/fonts.c` | Recursively frees all child formatted lines (225a:0a4c, far) |
| `text_draw_0a4d` / `CODE_16_near_0A41`| `tactical_label_destroy_all_child_lines_near` | `graphics/fonts.c` | `graphics/fonts.c` | Recursively frees all child formatted lines (225a:0a4d, near) |
| `text_draw_0b9b` / `CODE_16_far_0B8F` | `vga_read_planar_scanline_block` | `graphics/fonts.c` | `graphics/fonts.c` | Reads 4-plane 64-byte block from VGA Mode 12h VRAM (225a:0b9b, far) |
| `text_draw_0b9c` / `CODE_16_near_0B90`| `vga_read_planar_scanline_block_near` | `graphics/fonts.c` | `graphics/fonts.c` | Reads 4-plane 64-byte block from VGA Mode 12h VRAM (225a:0b9c, near) |
| `text_draw_0c15` / `CODE_16_far_0C09` | `tactical_font_cache_glyph_line` | `graphics/fonts.c` | `graphics/fonts.c` | Caches glyph scanline bitmask data in font cache (225a:0c15, far) |
| `text_draw_0c16` / `CODE_16_near_0C0A`| `tactical_font_cache_glyph_line_near` | `graphics/fonts.c` | `graphics/fonts.c` | Caches glyph scanline bitmask data in font cache (225a:0c16, near) |
| `text_draw_0de5` / `CODE_16_far_0DD9` | `tactical_font_cache_glyph_block` | `graphics/fonts.c` | `graphics/fonts.c` | Caches 5-byte font character block into cache (225a:0de5, far) |
| `text_draw_0de6` / `CODE_16_near_0DDA`| `tactical_font_cache_glyph_block_near` | `graphics/fonts.c` | `graphics/fonts.c` | Caches 5-byte font character block into cache (225a:0de6, near) |
| `text_draw_0fed` / `FUN_225a_0fed` | `tactical_font_cache_purge_all` | `graphics/fonts.c` | `graphics/clipping_math.c`, `mission/map_view.c`, `ui/ui_controls.c`, `ui/ui_main_menu.c` | Purges all cached glyph lines from memory (225a:0fed, far) |
| `text_draw_0fee` / `CODE_16_near_0FE2`| `tactical_font_cache_purge_all_near` | `graphics/fonts.c` | `graphics/fonts.c` | Purges all cached glyph lines from memory (225a:0fee, near) |
| `text_draw_1000` / `FUN_225a_1000` | `tactical_font_cache_purge_step` | `graphics/fonts.c` | `core/dos_spawn.c`, `core/seg_111b.c` | Incremental font cache purge step (225a:1000, far) |
| `text_draw_1001` / `CODE_16_near_0FF5`| `tactical_font_cache_purge_step_near` | `graphics/fonts.c` | `graphics/fonts.c` | Incremental font cache purge step (225a:1001, near) |
| `text_draw_1179` / `CODE_16_far_116D` | `tactical_font_cache_free_block` | `graphics/fonts.c` | `graphics/fonts.c` | Frees cached scanline blocks for font node (225a:1179, far) |
| `text_draw_117a` / `CODE_16_near_116E`| `tactical_font_cache_free_block_near` | `graphics/fonts.c` | `graphics/fonts.c` | Frees cached scanline blocks for font node (225a:117a, near) |
| `text_draw_1224` / `CODE_16_far_1218` | `tactical_label_render_full_overlay` | `graphics/fonts.c` | `graphics/fonts.c` | Top-level dispatcher rendering all map labels (225a:1224, far) |
| `text_draw_1225` / `CODE_16_near_1219`| `tactical_label_render_full_overlay_near` | `graphics/fonts.c` | `graphics/fonts.c` | Top-level dispatcher rendering all map labels (225a:1225, near) |
| `ui_window_0008` / `CODE_17_near_0000` | `vga_draw_pixel` | `ui/ui_window.c` | `tornado_symbols.h` | Translates coordinates relative to origin, clips against viewport, sets VGA GC registers, and plots single pixel in video RAM (23a5:0008, far) |
| `ui_window_00a6` / `FUN_23a5_00a6` | `vcm_table_trampoline` | `ui/ui_window.c` | `picture.c`, `flightplan.c`, `scenic_objects.c`, `ui_controls.c`, `ui_main_menu.c` | Trampoline thunk invoking vga_draw_clipped_line (vcm_table_0008) with caller CS (23a5:00a6, far) |
| `ui_window_00bf` / `FUN_23a5_00bf` | `vga_draw_horizontal_line` | `ui/ui_window.c` | `picture.c`, `flightplan.c`, `map_view.c`, `scenic_objects.c`, `ui_controls.c` | Fast planar Mode 12h horizontal line blitter with edge mask tables and solid central bytes (23a5:00bf, far) |
| `ui_window_0204` / `CODE_17_near_01FC` | `vga_blit_glyph_scanlines_4byte` | `ui/ui_window.c` | `graphics/fonts.c` | Blits 4-byte wide glyph scanlines to video RAM with horizontal bit shift using staging buffer (23a5:0204, far) |
| `ui_window_03fb` / `CODE_17_near_03F3` | `vga_blit_glyph_scanlines_5byte` | `ui/ui_window.c` | `graphics/fonts.c` | Blits 5-byte wide glyph scanlines to video RAM with horizontal bit shift using staging buffer (23a5:03fb, far) |
| `ui_window_0624` / `FUN_23a5_0624` | `vga_draw_vertical_line` | `ui/ui_window.c` | `picture.c`, `flightplan.c`, `map_view.c`, `scenic_objects.c`, `ui_controls.c` | Fast planar Mode 12h vertical line blitter advancing scanlines by 80 bytes (23a5:0624, far) |
| `ui_window_06f9` / `FUN_23a5_06f9` | `vga_fill_solid_rect` | `ui/ui_window.c` | `flightplan.c`, `map_view.c`, `ui_controls.c`, `ui_main_menu.c`, `vcm_runtime.c` | Fills rectangular screen region with solid color using clipping, edge masks, and full byte blits (23a5:06f9, far) |
| `ui_window_0887` / `FUN_23a5_0887` | `vga_fill_pattern_rect` | `ui/ui_window.c` | `mission/map_view.c` | Fills rectangular screen region with 16-bit dither fill pattern via VGA bitplane inversion (23a5:0887, far) |
| `ui_window_0ad7` / `FUN_23a5_0ad7` | `vga_draw_glyph_8x16` | `ui/ui_window.c` | `mission/map_view.c` | Reads 16-byte glyph definition from 8x16 font table, shifts bitmask, and blits to video RAM with clipping (23a5:0ad7, far) |
| `ui_window_0e68` / `FUN_23a5_0e68` | `vga_set_viewport_clip_window` | `ui/ui_window.c` | `flightplan.c`, `ui_controls.c` | Sets viewport origin, clipping window rectangle, and records window dimensions (23a5:0e68, far) |
| `ui_window_0ecf` / `FUN_23a5_0ecf` | `vga_blit_offscreen_window_buffer` | `ui/ui_window.c` | `flightplan.c`, `ui_controls.c` | VGA Write Mode 1 latch copy transferring offscreen rendered window buffer to video RAM (23a5:0ecf, far) |
| `ui_window_0f8a` / `FUN_23a5_0f8a` | `vga_restore_cursor_under_box` | `ui/ui_window.c` | `picture.c`, `flightplan.c`, `scenic_objects.c`, `ui_controls.c`, `ui_main_menu.c` | VGA Write Mode 1 latch restore of 16-row 3-byte rectangular cursor area from staging buffer to VRAM (23a5:0f8a, far) |
| `ui_window_0fe5` / `FUN_23a5_0fe5` | `vga_save_cursor_under_box` | `ui/ui_window.c` | `picture.c`, `flightplan.c`, `scenic_objects.c`, `ui_controls.c`, `ui_main_menu.c` | VGA Write Mode 1 latch save of 16-row 3-byte rectangular cursor area from VRAM into staging buffer (23a5:0fe5, far) |
| `ui_window_1048` / `CODE_17_near_1040` | `joystick_read_axis_resistance` | `ui/ui_window.c` | `ui/ui_window.c` | Reads analog joystick game port 0x201 timing resistance for selected axis bitmask (23a5:1048, far) |
| `mfd_status_fdc0` / `VSEG_40_far_0000` | `ui_event_dispatch_message` | `ui/mfd_status.c` | `vseg_21_to_40.c` | Dispatches UI event messages to appropriate control handlers (9000:fdc0, far) |
| `mfd_status_fdc1` / `VSEG_40_near_0001`| `ui_event_dispatch_message_near` | `ui/mfd_status.c` | `vseg_21_to_40.c` | Dispatches UI event messages to appropriate control handlers (9000:fdc1, near) |
| `mfd_status_ff4c` / `VSEG_40_far_018C` | `mfd_stores_management_dialog_event_loop` | `ui/mfd_status.c` | `vseg_21_to_40.c` | Cockpit MFD weapons & stores management modal dialog event loop (9000:ff4c, far) |
| `mfd_status_ff4d` / `VSEG_40_near_018D`| `mfd_stores_management_dialog_event_loop_near` | `ui/mfd_status.c` | `vseg_21_to_40.c` | Cockpit MFD weapons & stores management modal dialog event loop (9000:ff4d, near) |
| `mfd_status_0141` / `VSEG_40_far_0381` | `mfd_stores_status_update_all_stations` | `ui/mfd_status.c` | `vseg_21_to_40.c` | Updates status and readiness indicators for all 16 weapon stations (a000:0141, far) |
| `mfd_status_0142` / `VSEG_40_near_0382`| `mfd_stores_status_update_all_stations_near` | `ui/mfd_status.c` | `vseg_21_to_40.c` | Updates status and readiness indicators for all 16 weapon stations (a000:0142, near) |
| `ui_calibration_1bc0` / `VSEG_68_far_0000` | `tactical_frontline_matrix_init` | `ui/ui_calibration.c` | `vseg_61_to_75.c` | Initializes the 32x32 battlefield tactical frontline matrix and territory buffers (c000:1bc0, far) |
| `ui_calibration_1bc1` / `VSEG_68_near_0001` | `tactical_frontline_matrix_init_near` | `ui/ui_calibration.c` | `vseg_61_to_75.c` | Initializes the 32x32 battlefield tactical frontline matrix and territory buffers (c000:1bc1, near) |
| `ui_calibration_2003` / `VSEG_68_near_0443` | `tactical_frontline_wavefront_diffuse_near` | `ui/ui_calibration.c` | `vseg_61_to_75.c` | Performs wavefront relaxation and distance diffusion across the frontline matrix (c000:2003, near) |
| `ui_calibration_22e0` / `VSEG_68_far_0720` | `tactical_frontline_calc_territory_balance` | `ui/ui_calibration.c` | `vseg_61_to_75.c` | Calculates friendly vs enemy territory cell balance across the theater map (c000:22e0, far) |
| `ui_calibration_22e1` / `VSEG_68_near_0721` | `tactical_frontline_calc_territory_balance_near` | `ui/ui_calibration.c` | `vseg_61_to_75.c` | Calculates friendly vs enemy territory cell balance across the theater map (c000:22e1, near) |
| `ui_calibration_23c7` / `VSEG_68_far_0807` | `tactical_frontline_compute_air_defense_threat` | `ui/ui_calibration.c` | `ui/ui_calibration.c`, `vseg_61_to_75.c` | Computes friendly and enemy air defense (SAM/AAA) threat factors (c000:23c7, far) |
| `ui_calibration_23c8` / `VSEG_68_near_0808` | `tactical_frontline_compute_air_defense_threat_near` | `ui/ui_calibration.c` | `vseg_61_to_75.c` | Computes friendly and enemy air defense (SAM/AAA) threat factors (c000:23c8, near) |
| `ui_calibration_2443` / `VSEG_68_far_0883` | `tactical_frontline_compute_ground_force_density` | `ui/ui_calibration.c` | `ui/ui_calibration.c`, `vseg_61_to_75.c` | Computes friendly and enemy armor and infantry ground force density (c000:2443, far) |
| `ui_calibration_2444` / `VSEG_68_near_0884` | `tactical_frontline_compute_ground_force_density_near` | `ui/ui_calibration.c` | `vseg_61_to_75.c` | Computes friendly and enemy armor and infantry ground force density (c000:2444, near) |
| `ui_calibration_2517` / `VSEG_68_far_0957` | `tactical_frontline_tally_force_strengths` | `ui/ui_calibration.c` | `ui/ui_calibration.c`, `vseg_61_to_75.c` | Tallies overall friendly and enemy theater force strengths and infrastructure (c000:2517, far) |
| `ui_calibration_2518` / `VSEG_68_near_0958` | `tactical_frontline_tally_force_strengths_near` | `ui/ui_calibration.c` | `vseg_61_to_75.c` | Tallies overall friendly and enemy theater force strengths and infrastructure (c000:2518, near) |
| `ui_calibration_2650` / `VSEG_68_far_0A90` | `tactical_frontline_compute_airfield_density` | `ui/ui_calibration.c` | `ui/ui_calibration.c`, `vseg_61_to_75.c` | Computes friendly and enemy airfield logistic capacity and strike density (c000:2650, far) |
| `ui_calibration_2651` / `VSEG_68_near_0A91` | `tactical_frontline_compute_airfield_density_near` | `ui/ui_calibration.c` | `vseg_61_to_75.c` | Computes friendly and enemy airfield logistic capacity and strike density (c000:2651, near) |
| `ui_calibration_26e6` / `VSEG_68_far_0B26` | `tactical_frontline_compute_radar_coverage` | `ui/ui_calibration.c` | `ui/ui_calibration.c`, `vseg_61_to_75.c` | Computes early warning and ground-control intercept radar coverage factors (c000:26e6, far) |
| `ui_calibration_26e7` / `VSEG_68_near_0B27` | `tactical_frontline_compute_radar_coverage_near` | `ui/ui_calibration.c` | `vseg_61_to_75.c` | Computes early warning and ground-control intercept radar coverage factors (c000:26e7, near) |
| `ui_calibration_276a` / `VSEG_68_far_0BAA` | `tactical_frontline_evaluate_theater_balance` | `ui/ui_calibration.c` | `vseg_61_to_75.c` | Aggregates all threat metrics and evaluates overall theater combat balance (c000:276a, far) |
| `ui_calibration_276b` / `VSEG_68_near_0BAB` | `tactical_frontline_evaluate_theater_balance_near` | `ui/ui_calibration.c` | `vseg_61_to_75.c` | Aggregates all threat metrics and evaluates overall theater combat balance (c000:276b, near) |
| `files_config_check_0030` / `VSEG_63_far_0000` | `ui_window_on_mouse_button_down` | `core/files_config_check.c` | `vseg_61_to_75.c` | Handles mouse button press on window title bar or close gadget (c000:0030, far) |
| `files_config_check_0031` / `VSEG_63_near_0001` | `ui_window_on_mouse_button_down_near` | `core/files_config_check.c` | `vseg_61_to_75.c` | Handles mouse button press on window title bar or close gadget (c000:0031, near) |
| `files_config_check_01b0` / `VSEG_63_far_0180` | `ui_window_on_drag_mouse_move` | `core/files_config_check.c` | `vseg_61_to_75.c` | Handles window drag mouse motion & updates XOR rubber-band box (c000:01b0, far) |
| `files_config_check_01b1` / `VSEG_63_near_0181` | `ui_window_on_drag_mouse_move_near` | `core/files_config_check.c` | `vseg_61_to_75.c` | Handles window drag mouse motion & updates XOR rubber-band box (c000:01b1, near) |
| `files_config_check_0320` / `VSEG_63_far_02F0` | `ui_window_on_drag_mouse_button_up` | `core/files_config_check.c` | `vseg_61_to_75.c` | Handles window drag drop / close gadget mouse release (c000:0320, far) |
| `files_config_check_0321` / `VSEG_63_near_02F1` | `ui_window_on_drag_mouse_button_up_near` | `core/files_config_check.c` | `vseg_61_to_75.c` | Handles window drag drop / close gadget mouse release (c000:0321, near) |
| `files_config_check_0550` / `VSEG_63_far_0520` | `ui_window_draw_frame_and_titlebar` | `core/files_config_check.c` | `vseg_61_to_75.c` | Renders 3D beveled window frame, title bar & close box (c000:0550, far) |
| `files_config_check_0551` / `VSEG_63_near_0521` | `ui_window_draw_frame_and_titlebar_near` | `core/files_config_check.c` | `vseg_61_to_75.c` | Renders 3D beveled window frame, title bar & close box (c000:0551, near) |
| `disk_services_0006` / `CODE_57_far_0006` | `crt_atof` | `core/disk_services.c` | CRT, `root_code_30_to_59.c` | Converts ASCII string to IEEE-754 double-precision float preserving errno (2ebb:0006, far) |
| `disk_services_0007` / `CODE_57_near_0007` | `crt_atof_near` | `core/disk_services.c` | CRT, `root_code_30_to_59.c` | Converts ASCII string to IEEE-754 double-precision float preserving errno (2ebb:0007, near) |
| `disk_services_003a` / `CODE_57_far_003A` | `crt_strtod` | `core/disk_services.c` | CRT, `core/disk_services.c`, `root_code_30_to_59.c` | Converts ASCII string to IEEE-754 double with end pointer and hex/dec support (2ebb:003a, far) |
| `disk_services_003b` / `CODE_57_near_003B` | `crt_strtod_near` | `core/disk_services.c` | CRT, `root_code_30_to_59.c` | Converts ASCII string to IEEE-754 double with end pointer and hex/dec support (2ebb:003b, near) |
| `string_runtime_0004` / `CODE_52_far_0000` | `crt_fscanf` | `core/string_runtime.c` | CRT, `root_code_30_to_59.c` | Reads formatted input from stream forwarding to crt_doscan (2d9b:0004, far) |
| `string_runtime_0005` / `CODE_52_near_0001` | `crt_fscanf_near` | `core/string_runtime.c` | CRT, `root_code_30_to_59.c` | Reads formatted input from stream forwarding to crt_doscan (2d9b:0005, near) |
| `string_runtime_0031` / `CODE_52_far_002D` | `crt_scanf` | `core/string_runtime.c` | CRT, `root_code_30_to_59.c` | Reads formatted input from standard input stream stdin (2d9b:0031, far) |
| `string_runtime_0032` / `CODE_52_near_002E` | `crt_scanf_near` | `core/string_runtime.c` | CRT, `root_code_30_to_59.c` | Reads formatted input from standard input stream stdin (2d9b:0032, near) |
| `string_runtime_005d` / `CODE_52_far_0059` | `crt_scan_str_getc` | `core/string_runtime.c` | CRT, `core/string_runtime.c`, `root_code_30_to_59.c` | Character fetch callback for sscanf in-memory string scanning (2d9b:005d, far) |
| `string_runtime_005e` / `CODE_52_near_005A` | `crt_scan_str_getc_near` | `core/string_runtime.c` | CRT, `core/string_runtime.c`, `root_code_30_to_59.c` | Character fetch callback for sscanf in-memory string scanning (2d9b:005e, near) |
| `string_runtime_0088` / `CODE_52_far_0084` | `crt_scan_str_ungetc` | `core/string_runtime.c` | CRT, `core/string_runtime.c`, `root_code_30_to_59.c` | Character pushback callback for sscanf in-memory string scanning (2d9b:0088, far) |
| `string_runtime_0089` / `CODE_52_near_0085` | `crt_scan_str_ungetc_near` | `core/string_runtime.c` | CRT, `core/string_runtime.c`, `root_code_30_to_59.c` | Character pushback callback for sscanf in-memory string scanning (2d9b:0089, near) |
| `string_runtime_00ab` / `CODE_52_far_00A7` | `crt_sscanf` | `core/string_runtime.c` | CRT, `root_code_30_to_59.c` | Reads formatted input from string buffer using string callbacks (2d9b:00ab, far) |
| `string_runtime_00ac` / `CODE_52_near_00A8` | `crt_sscanf_near` | `core/string_runtime.c` | CRT, `root_code_30_to_59.c` | Reads formatted input from string buffer using string callbacks (2d9b:00ac, near) |
| `string_runtime_00d7` / `CODE_52_near_00D3` | `crt_doscan` | `core/string_runtime.c` | CRT, `core/string_runtime.c`, `root_code_30_to_59.c` | Core formatted input scanner engine interpreting format string & specifiers (2d9b:00d7, near) |
| `string_runtime_069d` / `CODE_52_near_0699` | `crt_scan_parse_float` | `core/string_runtime.c` | CRT, `core/string_runtime.c`, `root_code_30_to_59.c` | Floating-point input scanner extension for _doscan via indirect thunk (2d9b:069d, near) |
| `string_runtime_08fc` / `CODE_52_near_08F8` | `crt_scan_build_scanset_bitmap` | `core/string_runtime.c` | CRT, `core/string_runtime.c`, `root_code_30_to_59.c` | Parses %[...] and %[^...] scansets building 256-entry bitmap on stack (2d9b:08fc, near) |
| `string_runtime_0a2c` / `CODE_52_far_0A28` | `crt_strnicmp` | `core/string_runtime.c` | CRT, `root_code_30_to_59.c` | Case-insensitive string prefix comparison up to max_len (2d9b:0a2c, far) |
| `string_runtime_0a2d` / `CODE_52_near_0A29` | `crt_strnicmp_near` | `core/string_runtime.c` | CRT, `root_code_30_to_59.c` | Case-insensitive string prefix comparison up to max_len (2d9b:0a2d, near) |
| `string_runtime_0aae` / `CODE_52_far_0AAA` | `crt_qsort` | `core/string_runtime.c` | CRT, `root_code_30_to_59.c` | Non-recursive quicksort algorithm with internal partition stack (2d9b:0aae, far) |
| `string_runtime_0aaf` / `CODE_52_near_0AAB` | `crt_qsort_near` | `core/string_runtime.c` | CRT, `root_code_30_to_59.c` | Non-recursive quicksort algorithm with internal partition stack (2d9b:0aaf, near) |
| `string_runtime_0d2a` / `CODE_52_near_0D26` | `crt_qsort_swap_words` | `core/string_runtime.c` | CRT, `core/string_runtime.c`, `root_code_30_to_59.c` | Quicksort helper swapping 16-bit words between two memory regions (2d9b:0d2a, near) |
| `string_runtime_0d5c` / `CODE_52_near_0D58` | `crt_qsort_swap_bytes` | `core/string_runtime.c` | CRT, `core/string_runtime.c`, `root_code_30_to_59.c` | Quicksort helper swapping 8-bit bytes between two memory regions (2d9b:0d5c, near) |
| `math_runtime_031f` / `CODE_50_near_031A` | `fpu_validate_double_range` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Validates IEEE-754 64-bit double exponent range & updates error flags (291d:031f, near) |
| `math_runtime_0b4d` / `CODE_50_near_0B48` | `crt_float_to_double` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Converts 32-bit single-precision float to 64-bit IEEE double (291d:0b4d, near) |
| `math_runtime_0bbf` / `CODE_50_near_0BBA` | `crt_double_to_float` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Converts 64-bit IEEE double to 32-bit single-precision float (291d:0bbf, near) |
| `math_runtime_0c2c` / `CODE_50_near_0C27` | `crt_int16_to_double` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Converts 16-bit signed integer to 64-bit IEEE double (291d:0c2c, near) |
| `math_runtime_0c66` / `CODE_50_near_0C61` | `crt_int32_to_double` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Converts 32-bit signed long integer to 64-bit IEEE double (291d:0c66, near) |
| `math_runtime_0d8f` / `CODE_50_near_0D8A` | `fpu_emulation_thunk` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Dispatch trampoline for software floating-point emulation (291d:0d8f, near) |
| `math_runtime_0da9` / `CODE_50_near_0DA4` | `fpu_pack_extended_double` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Classifies and packs 64-bit double words into extended format (291d:0da9, near) |
| `math_runtime_10b7` / `CODE_50_near_10B2` | `fpu_unpack_extended_double` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Unpacks 80-bit extended temporary real into 64-bit double (291d:10b7, near) |
| `math_runtime_1648` / `CODE_50_far_1643` | `crt_ldexp` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Multiplies double by 2^exp using hardware fscale or software shift table (291d:1648, far) |
| `math_runtime_1649` / `CODE_50_near_1644` | `crt_ldexp_near` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Multiplies double by 2^exp using hardware fscale or software shift table (291d:1649, near) |
| `math_runtime_1716` / `CODE_50_near_1711` | `crt_frexp` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Decomposes double into normalized fraction in [0.5, 1.0) and exponent (291d:1716, near) |
| `math_runtime_1793` / `CODE_50_near_178E` | `crt_modf_fpu` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Splits double into integer and fractional parts via hardware FPU FRNDINT (291d:1793, near) |
| `math_runtime_180d` / `CODE_50_near_1808` | `crt_modf_emu` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Software emulation splitting double into integer and fractional parts (291d:180d, near) |
| `math_runtime_1a90` / `CODE_50_near_1A8B` | `fpu_compare_doubles` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Compares two doubles and sets condition flags with NaN/subnormal handling (291d:1a90, near) |
| `math_runtime_1b6d` / `CODE_50_near_1B68` | `fpu_negate_double` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Inverts sign bit of IEEE-754 double (-x) and checks classification (291d:1b6d, near) |
| `math_runtime_1bba` / `CODE_50_near_1BB5` | `fpu_abs_double` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Absolute value of double (|x|) clearing sign bit (291d:1bba, near) |
| `math_runtime_1cd4` / `CODE_50_near_1CCF` | `fpu_save_status_word` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Captures FPU status word into CRT floating-point error flags (291d:1cd4, near) |
| `math_runtime_1cff` / `CODE_50_near_1CFA` | `fpu_save_status_word_alt` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Alternate capture of FPU status word into CRT error flags (291d:1cff, near) |
| `math_runtime_1d23` / `CODE_50_near_1D1E` | `fpu_check_exceptions_0` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Validates FPU exception status flags variant 0 (291d:1d23, near) |
| `math_runtime_1d42` / `CODE_50_near_1D3D` | `fpu_check_exceptions_1` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Validates FPU exception status flags variant 1 (291d:1d42, near) |
| `math_runtime_1d4b` / `CODE_50_near_1D46` | `fpu_check_exceptions_2` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Validates FPU exception status flags variant 2 (291d:1d4b, near) |
| `math_runtime_1d60` / `CODE_50_near_1D5B` | `fpu_wait_clear_0` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | FPU synchronization and clear exception handler variant 0 (291d:1d60, near) |
| `math_runtime_1d70` / `CODE_50_near_1D6B` | `crt_ftol_int16` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Converts FPU ST(0) float to 16-bit signed integer with rounding (291d:1d70, near) |
| `math_runtime_1d8d` / `CODE_50_near_1D88` | `crt_ftol_int32` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Converts FPU ST(0) float to 32-bit signed long with rounding (291d:1d8d, near) |
| `math_runtime_1da5` / `CODE_50_near_1DA0` | `fpu_wait_clear_1` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | FPU synchronization and clear exception handler variant 1 (291d:1da5, near) |
| `math_runtime_1db3` / `CODE_50_near_1DAE` | `fpu_read_status_word` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Reads current FPU status word via FNSTSW (291d:1db3, near) |
| `math_runtime_1dbf` / `CODE_50_near_1DBA` | `fpu_read_status_word_alt` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | Alternate read of current FPU status word (291d:1dbf, near) |
| `math_runtime_1dcc` / `CODE_50_near_1DC7` | `fpu_wait_clear_2` | `core/math_runtime.c` | CRT, `root_code_30_to_59.c` | FPU synchronization and clear exception handler variant 2 (291d:1dcc, near) |
| `dos_spawn_0000` / `CODE_4_far_0000` | `vseg_overlay_manager_init` | `core/dos_spawn.c` | Overlay subsystem, `main.c` | Initializes VSEG dynamic overlay subsystem, pools, identity table, and hooks interrupt vector (111b:0000, far) |
| `dos_spawn_0001` / `CODE_4_near_0001` | `vseg_overlay_manager_init_near` | `core/dos_spawn.c` | Overlay subsystem | Initializes VSEG dynamic overlay subsystem, pools, identity table, and hooks interrupt vector (111b:0001, near) |
| `dos_spawn_00c0` / `CODE_4_far_00C0` | `vseg_overlay_manager_shutdown` | `core/dos_spawn.c` | Overlay subsystem, `main.c` | Shuts down VSEG overlay subsystem, restores saved interrupt vector, and closes file handle (111b:00c0, far) |
| `dos_spawn_00c1` / `CODE_4_near_00C1` | `vseg_overlay_manager_shutdown_near` | `core/dos_spawn.c` | Overlay subsystem | Shuts down VSEG overlay subsystem, restores saved interrupt vector, and closes file handle (111b:00c1, near) |
| `dos_spawn_011c` / `CODE_4_near_011C` | `vseg_overlay_lru_insert_head` | `core/dos_spawn.c` | `dos_spawn.c` | Inserts overlay node at head of LRU doubly-linked list (111b:011c, near) |
| `dos_spawn_0184` / `CODE_4_near_0184` | `vseg_overlay_lru_unlink_node` | `core/dos_spawn.c` | `dos_spawn.c` | Unlinks overlay node from LRU doubly-linked list updating neighboring pointers (111b:0184, near) |
| `dos_spawn_01f6` / `CODE_4_near_01F6` | `vseg_overlay_init_free_pool` | `core/dos_spawn.c` | `dos_spawn.c` | Allocates and initializes singly-linked pool of 6-byte return trampoline descriptors (111b:01f6, near) |
| `dos_spawn_0274` / `CODE_4_far_0274` | `vseg_overlay_calc_resident_memory` | `core/dos_spawn.c` | Overlay subsystem, memory diagnostics | Calculates total conventional memory consumed by all resident non-locked overlays (111b:0274, far) |
| `dos_spawn_0275` / `CODE_4_near_0275` | `vseg_overlay_calc_resident_memory_near` | `core/dos_spawn.c` | Overlay subsystem | Calculates total conventional memory consumed by all resident non-locked overlays (111b:0275, near) |
| `dos_spawn_02d4` / `CODE_4_near_02D4` | `vseg_overlay_patch_stack_frames` | `core/dos_spawn.c` | `dos_spawn.c` | Walks BP call stack frames redirecting return addresses of evicted overlay to trampolines (111b:02d4, near) |
| `dos_spawn_039a` / `CODE_4_near_039A` | `vseg_overlay_alloc_descriptor` | `core/dos_spawn.c` | `dos_spawn.c` | Allocates a 6-byte return trampoline descriptor from the free descriptor list (111b:039a, near) |
| `dos_spawn_03c3` / `CODE_4_near_03C3` | `vseg_overlay_free_descriptor` | `core/dos_spawn.c` | `dos_spawn.c` | Releases a 6-byte return trampoline descriptor back to the free descriptor list (111b:03c3, near) |
| `dos_spawn_03ec` / `CODE_4_near_03EC` | `vseg_overlay_purge_evicted_frames` | `core/dos_spawn.c` | `dos_spawn.c` | Traverses active stack frame descriptors and frees those matching evicted overlay segment (111b:03ec, near) |
| `dos_spawn_0439` / `CODE_4_near_0439` | `vseg_overlay_query_max_overlays` | `core/dos_spawn.c` | `dos_spawn.c` | Computes max resident overlay count (up to 3) based on conventional RAM and opens AMP.EXE (111b:0439, near) |
| `dos_spawn_04b7` / `CODE_4_far_04B7` | `vseg_overlay_evict_lru_handler` | `core/dos_spawn.c` | Overlay subsystem, ISR vector 0xc288 | Core LRU overlay eviction handler invoked when resident overlay count >= 3 (111b:04b7, far) |
| `dos_spawn_04b8` / `CODE_4_near_04B8` | `vseg_overlay_evict_lru_handler_near` | `core/dos_spawn.c` | `dos_spawn.c` | Core LRU overlay eviction handler invoked when resident overlay count >= 3 (111b:04b8, near) |
| `dos_spawn_055a` / `CODE_4_far_055A` | `vseg_overlay_demand_load` | `core/dos_spawn.c` | Overlay subsystem, dynamic dispatchers | Demand-loads requested overlay by index from disk or updates LRU cache if resident (111b:055a, far) |
| `dos_spawn_055b` / `CODE_4_near_055B` | `vseg_overlay_demand_load_near` | `core/dos_spawn.c` | `dos_spawn.c` | Demand-loads requested overlay by index from disk or updates LRU cache if resident (111b:055b, near) |
| `dos_spawn_0679` / `CODE_4_near_0679` | `vseg_overlay_touch_mru` | `core/dos_spawn.c` | `dos_spawn.c` | Touches overlay node moving it to MRU position and marks descriptor resident (111b:0679, near) |
| `dos_spawn_071f` / `CODE_4_far_071F` | `vseg_overlay_lock_resident` | `core/dos_spawn.c` | Overlay subsystem, mission loader | Locks specified overlay into resident memory exempting it from LRU eviction (111b:071f, far) |
| `dos_spawn_0720` / `CODE_4_near_0720` | `vseg_overlay_lock_resident_near` | `core/dos_spawn.c` | `dos_spawn.c` | Locks specified overlay into resident memory exempting it from LRU eviction (111b:0720, near) |
| `dos_spawn_0753` / `CODE_4_far_0753` | `vseg_overlay_unlock_resident` | `core/dos_spawn.c` | Overlay subsystem, mission cleanup | Unlocks specified overlay restoring normal LRU eviction behavior (111b:0753, far) |
| `dos_spawn_0754` / `CODE_4_near_0754` | `vseg_overlay_unlock_resident_near` | `core/dos_spawn.c` | `dos_spawn.c` | Unlocks specified overlay restoring normal LRU eviction behavior (111b:0754, near) |
| `dos_spawn_07af` / `CODE_4_far_07AF` | `vseg_overlay_is_resident` | `core/dos_spawn.c` | Overlay subsystem | Checks if requested overlay is resident and returns its entry point execution address (111b:07af, far) |
| `dos_spawn_07b0` / `CODE_4_near_07B0` | `vseg_overlay_is_resident_near` | `core/dos_spawn.c` | Overlay subsystem | Checks if requested overlay is resident and returns its entry point execution address (111b:07b0, near) |
| `time_clock_0004` / `FUN_2625_0004` | `crt_fwrite` | `mission/weather_clock.c` | CRT, mission data saving, `crt_init.c`, `ui_main_menu.c` | Standard C fwrite: writes data items to output stream via buffer/flsbuf, raw write, or fputc (2625:0004, far) |
| `time_clock_0005` / `CODE_26_near_0001` | `crt_fwrite_near` | `mission/weather_clock.c` | CRT, `weather_clock.c` | Standard C fwrite: writes data items to output stream via buffer/flsbuf, raw write, or fputc (2625:0005, near) |
| `time_clock_016a` / `FUN_2625_016a` | `crt_fread` | `mission/weather_clock.c` | CRT, mission data loading, `crt_init.c`, `ui_main_menu.c` | Standard C fread: reads data items from input stream via buffer/filbuf, raw read, or fgetc (2625:016a, far) |
| `time_clock_016b` / `CODE_26_near_0167` | `crt_fread_near` | `mission/weather_clock.c` | CRT, `weather_clock.c` | Standard C fread: reads data items from input stream via buffer/filbuf, raw read, or fgetc (2625:016b, near) |
| `time_clock_02de` / `CODE_26_far_02DA` | `crt_puts` | `mission/weather_clock.c` | CRT, console diagnostics | Standard C puts: writes string followed by newline to stdout (2625:02de, far) |
| `time_clock_02df` / `CODE_26_near_02DB` | `crt_puts_near` | `mission/weather_clock.c` | CRT, `weather_clock.c` | Standard C puts: writes string followed by newline to stdout (2625:02df, near) |
| `time_clock_032e` / `CODE_26_far_032A` | `crt_fputs` | `mission/weather_clock.c` | CRT, stream formatting | Standard C fputs: writes string to target stream without appending newline (2625:032e, far) |
| `time_clock_032f` / `CODE_26_near_032B` | `crt_fputs_near` | `mission/weather_clock.c` | CRT, `weather_clock.c` | Standard C fputs: writes string to target stream without appending newline (2625:032f, near) |
| `time_clock_0368` / `CODE_26_far_0364` | `crt_fgets` | `mission/weather_clock.c` | CRT, configuration parsing | Standard C fgets: reads string up to newline or max characters from stream (2625:0368, far) |
| `time_clock_0369` / `CODE_26_near_0365` | `crt_fgets_near` | `mission/weather_clock.c` | CRT, `weather_clock.c` | Standard C fgets: reads string up to newline or max characters from stream (2625:0369, near) |
| `weather_000c` / `CODE_27_far_0000` | `crt_ungetc` | `mission/weather_clock.c` | CRT, scanner runtime | Standard C ungetc: pushes character back into stream buffer (2663:000c, far) |
| `weather_000d` / `CODE_27_near_0001` | `crt_ungetc_near` | `mission/weather_clock.c` | CRT, `weather_clock.c` | Standard C ungetc: pushes character back into stream buffer (2663:000d, near) |
| `weather_00a9` / `FUN_2663_00a9` | `crt_fseek` | `mission/weather_clock.c` | CRT, `crt_init.c`, `seg_10d3.c` | Standard C fseek: sets stream position and clears EOF/error flags via mode lookup table (2663:00a9, far) |
| `weather_00aa` / `CODE_27_near_009E` | `crt_fseek_near` | `mission/weather_clock.c` | CRT, `weather_clock.c` | Standard C fseek: sets stream position and clears EOF/error flags via mode lookup table (2663:00aa, near) |
| `weather_0243` / `FUN_2663_0243` | `crt_ftell` | `mission/weather_clock.c` | CRT, `crt_init.c`, `seg_10d3.c` | Standard C ftell: queries raw lseek position and adjusts for unread/unwritten buffer bytes (2663:0243, far) |
| `weather_0244` / `CODE_27_near_0238` | `crt_ftell_near` | `mission/weather_clock.c` | CRT, `weather_clock.c` | Standard C ftell: queries raw lseek position and adjusts for unread/unwritten buffer bytes (2663:0244, near) |
| `weather_02db` / `CODE_27_far_02CF` | `crt_fgetpos` | `mission/weather_clock.c` | CRT, file positioning | Standard C fgetpos: queries stream position via ftell and writes 32-bit fpos_t (2663:02db, far) |
| `weather_02dc` / `CODE_27_near_02D0` | `crt_fgetpos_near` | `mission/weather_clock.c` | CRT, `weather_clock.c` | Standard C fgetpos: queries stream position via ftell and writes 32-bit fpos_t (2663:02dc, near) |
| `weather_030b` / `CODE_27_far_02FF` | `crt_clearerr` | `mission/weather_clock.c` | CRT, file positioning | Standard C clearerr / fsetpos: seeks to *pos and clears EOF and error status flags (2663:030b, far) |
| `weather_030c` / `CODE_27_near_0300` | `crt_clearerr_near` | `mission/weather_clock.c` | CRT, `weather_clock.c` | Standard C clearerr / fsetpos: seeks to *pos and clears EOF and error status flags (2663:030c, near) |
| `pilot_log_000c` / `CODE_31_near_0001` | `dos_segread` | `logbook/pilot_log.c` | CRT, `pilot_log.c` | Standard C segread: captures ES, CS, SS, DS segment registers (27d1:000c, near) |
| `pilot_log_0023` / `CODE_31_near_0018` | `dos_intdos` | `logbook/pilot_log.c` | CRT, DOS services | Standard C intdos: executes MS-DOS INT 21h via union REGS packets (27d1:0023, near) |
| `pilot_log_0048` / `CODE_31_near_003D` | `dos_intdosx` | `logbook/pilot_log.c` | CRT, DOS services | Standard C intdosx: executes MS-DOS INT 21h with segment registers (27d1:0048, near) |
| `pilot_log_007a` / `FUN_27d1_007a` | `dos_get_date_time` | `logbook/pilot_log.c` | CRT, `clipping_math.c`, `ui_controls.c`, `ui_main_menu.c` | MS-DOS query calendar date and clock time via INT 21h (27d1:007a, near) |
| `pilot_log_00da` / `CODE_31_near_00CF` | `dos_get_system_time` | `logbook/pilot_log.c` | CRT, timer services | MS-DOS query high-resolution clock ticks via INT 21h (27d1:00da, near) |
| `pilot_log_0125` / `CODE_31_near_011A` | `dos_set_system_date` | `logbook/pilot_log.c` | CRT, DOS services | MS-DOS set system calendar date via INT 21h AH=2Bh (27d1:0125, near) |
| `pilot_log_013e` / `CODE_31_near_0133` | `dos_set_system_time` | `logbook/pilot_log.c` | CRT, DOS services | MS-DOS set system clock time via INT 21h AH=2Dh (27d1:013e, near) |
| `log_file_000a` / `CODE_34_near_0008` | `dos_get_interrupt_vector` | `logbook/pilot_log.c` | `dos_spawn.c`, ISR handlers | MS-DOS query interrupt vector address via INT 21h AH=35h (27ec:000a, near) |
| `log_file_0024` / `FUN_27ec_0024` | `dos_interrupt_dummy_thunk` | `logbook/pilot_log.c` | `pilot_log.c` | Placeholder empty interrupt handler thunk (27ec:0024, near) |
| `log_file_0028` / `FUN_27ec_0028` | `dos_set_interrupt_vector` | `logbook/pilot_log.c` | `dos_spawn.c`, `clipping_math.c`, `ui_controls.c`, `ui_main_menu.c` | MS-DOS install interrupt vector via INT 21h AH=25h (27ec:0028, near) |
| `log_file_003e` / `CODE_34_near_003C` | `dos_interrupt_thunk_dispatcher` | `logbook/pilot_log.c` | Trampoline engine | Core interrupt thunk preserving CPU registers and routing to C callback (27ec:003e, near) |
| `log_file_00e0` / `FUN_27ec_00e0` | `dos_create_interrupt_trampoline` | `logbook/pilot_log.c` | `dos_exec.c`, `ui_controls.c`, `ui_main_menu.c` | Dynamically generates x86 interrupt trampoline and hooks vector (27ec:00e0, far) |
| `log_file_00e1` / `CODE_34_near_00DF` | `dos_create_interrupt_trampoline_near` | `logbook/pilot_log.c` | `pilot_log.c` | Dynamically generates x86 interrupt trampoline and hooks vector (27ec:00e1, near) |
| `log_file_0182` / `FUN_27ec_0182` | `dos_release_interrupt_trampoline` | `logbook/pilot_log.c` | `dos_exec.c`, `ui_controls.c`, `ui_main_menu.c` | Unhooks interrupt trampoline, restores vector, and frees memory (27ec:0182, near) |
| `log_file_01d4` / `CODE_34_far_01D2` | `dos_query_trampoline_vector` | `logbook/pilot_log.c` | Trampoline engine | Returns far pointer to active interrupt handler from trampoline (27ec:01d4, far) |
| `log_file_01d5` / `CODE_34_near_01D3` | `dos_query_trampoline_vector_near` | `logbook/pilot_log.c` | Trampoline engine | Returns far pointer to active interrupt handler from trampoline (27ec:01d5, near) |
| `pilot_stats_7550` / `VSEG_57_far_0000` | `pilot_logbook_dialog_dismiss` | `logbook/pilot_log.c` | Pilot logbook UI | Dismisses pilot career logbook dialog window at 0xd940/0xd942 (b000:7550, far) |
| `pilot_stats_7551` / `VSEG_57_near_0001` | `pilot_logbook_dialog_dismiss_near` | `logbook/pilot_log.c` | Pilot logbook UI | Dismisses pilot career logbook dialog window at 0xd940/0xd942 (b000:7551, near) |
| `pilot_stats_758f` / `VSEG_57_far_003F` | `pilot_logbook_dialog_close` | `logbook/pilot_log.c` | Pilot logbook UI | Closes pilot logbook subdialog window at 0xd934/0xd936 (b000:758f, far) |
| `pilot_stats_7590` / `VSEG_57_near_0040` | `pilot_logbook_dialog_close_near` | `logbook/pilot_log.c` | Pilot logbook UI | Closes pilot logbook subdialog window at 0xd934/0xd936 (b000:7590, near) |
| `pilot_stats_75ce` / `VSEG_57_far_007E` | `pilot_logbook_dialog_confirm` | `logbook/pilot_log.c` | Pilot logbook UI | Confirms and commits pilot logbook changes, closing dialog (b000:75ce, far) |
| `pilot_stats_75cf` / `VSEG_57_near_007F` | `pilot_logbook_dialog_confirm_near` | `logbook/pilot_log.c` | Pilot logbook UI | Confirms and commits pilot logbook changes, closing dialog (b000:75cf, near) |
| `pilot_stats_760b` / `VSEG_57_far_00BB` | `pilot_logbook_dialog_create_controls` | `logbook/pilot_log.c` | Pilot logbook UI, dialog init | Allocates dialog window and interactive controls for pilot logbook (b000:760b, far) |
| `pilot_stats_760c` / `VSEG_57_near_00BC` | `pilot_logbook_dialog_create_controls_near` | `logbook/pilot_log.c` | Pilot logbook UI | Allocates dialog window and interactive controls for pilot logbook (b000:760c, near) |
| `pilot_stats_7871` / `VSEG_57_far_0321` | `pilot_logbook_on_update_sorties` | `logbook/pilot_log.c` | Pilot logbook UI | Event handler for updating pilot logged sorties count (b000:7871, far) |
| `pilot_stats_7872` / `VSEG_57_near_0322` | `pilot_logbook_on_update_sorties_near` | `logbook/pilot_log.c` | Pilot logbook UI | Event handler for updating pilot logged sorties count (b000:7872, near) |
| `pilot_stats_78a3` / `VSEG_57_far_0353` | `pilot_logbook_on_update_flight_hours` | `logbook/pilot_log.c` | Pilot logbook UI | Event handler for updating pilot logged flight hours (b000:78a3, far) |
| `pilot_stats_78a4` / `VSEG_57_near_0354` | `pilot_logbook_on_update_flight_hours_near` | `logbook/pilot_log.c` | Pilot logbook UI | Event handler for updating pilot logged flight hours (b000:78a4, near) |
| `pilot_stats_78d5` / `VSEG_57_far_0385` | `pilot_logbook_on_update_air_kills` | `logbook/pilot_log.c` | Pilot logbook UI | Event handler for updating pilot confirmed air-to-air kills (b000:78d5, far) |
| `pilot_stats_78d6` / `VSEG_57_near_0386` | `pilot_logbook_on_update_air_kills_near` | `logbook/pilot_log.c` | Pilot logbook UI | Event handler for updating pilot confirmed air-to-air kills (b000:78d6, near) |
| `pilot_stats_7907` / `VSEG_57_far_03B7` | `pilot_logbook_on_update_ground_kills` | `logbook/pilot_log.c` | Pilot logbook UI | Event handler for updating pilot confirmed ground targets destroyed (b000:7907, far) |
| `pilot_stats_7908` / `VSEG_57_near_03B8` | `pilot_logbook_on_update_ground_kills_near` | `logbook/pilot_log.c` | Pilot logbook UI | Event handler for updating pilot confirmed ground targets destroyed (b000:7908, near) |
| `pilot_stats_7939` / `VSEG_57_far_03E9` | `pilot_logbook_on_update_medals` | `logbook/pilot_log.c` | Pilot logbook UI | Event handler for updating pilot decorations and medals awarded (b000:7939, far) |
| `pilot_stats_793a` / `VSEG_57_near_03EA` | `pilot_logbook_on_update_medals_near` | `logbook/pilot_log.c` | Pilot logbook UI | Event handler for updating pilot decorations and medals awarded (b000:793a, near) |
| `pilot_stats_796b` / `VSEG_57_far_041B` | `pilot_logbook_on_update_rank` | `logbook/pilot_log.c` | Pilot logbook UI | Event handler for updating pilot rank promotions (b000:796b, far) |
| `pilot_stats_796c` / `VSEG_57_near_041C` | `pilot_logbook_on_update_rank_near` | `logbook/pilot_log.c` | Pilot logbook UI | Event handler for updating pilot rank promotions (b000:796c, near) |
| `scenic_objects_0008` / `CODE_10_far_0001` | `crt_operator_new_aligned` | `mission/scenic_objects.c` | CRT, heap allocations | C++ dynamic memory allocator with alignment (1e1a:0008, far) |
| `scenic_objects_0009` / `CODE_10_near_0002` | `crt_operator_new_aligned_near` | `mission/scenic_objects.c` | CRT, `scenic_objects.c` | C++ dynamic memory allocator with alignment (1e1a:0009, near) |
| `scenic_objects_00cc` / `CODE_10_far_00C5` | `crt_operator_new_raw` | `mission/scenic_objects.c` | CRT, heap allocations | C++ raw dynamic memory allocator without alignment (1e1a:00cc, far) |
| `scenic_objects_00cd` / `CODE_10_near_00C6` | `crt_operator_new_raw_near` | `mission/scenic_objects.c` | CRT, `scenic_objects.c` | C++ raw dynamic memory allocator without alignment (1e1a:00cd, near) |
| `scenic_objects_0188` / `CODE_10_far_0181` | `crt_operator_new` | `mission/scenic_objects.c` | `crt_init.c`, `fonts.c`, `picture.c` | Standard C++ operator new(size_t) dynamic heap allocator (1e1a:0188, far) |
| `scenic_objects_0189` / `CODE_10_near_0182` | `crt_operator_new_near` | `mission/scenic_objects.c` | `scenic_objects.c` | Standard C++ operator new(size_t) dynamic heap allocator (1e1a:0189, near) |
| `scenic_objects_0239` / `CODE_10_far_0232` | `crt_realloc` | `mission/scenic_objects.c` | CRT, dynamic arrays | Standard C realloc resize dynamic memory block (1e1a:0239, far) |
| `scenic_objects_023a` / `CODE_10_near_0233` | `crt_realloc_near` | `mission/scenic_objects.c` | `db_vehicles.c`, `stores_drag.c` | Standard C realloc resize dynamic memory block (1e1a:023a, near) |
| `scenic_objects_02e2` / `FUN_1e1a_02e2` | `crt_operator_delete` | `mission/scenic_objects.c` | `crt_init.c`, `fonts.c`, `picture.c`, `ui_controls.c` | Standard C++ operator delete(void *) dynamic deallocator (1e1a:02e2, far) |
| `scenic_objects_02e3` / `CODE_10_near_02DC` | `crt_operator_delete_near` | `mission/scenic_objects.c` | `scenic_objects.c` | Standard C++ operator delete(void *) dynamic deallocator (1e1a:02e3, near) |
| `scenic_objects_0300` / `CODE_10_far_02F9` | `crt_set_new_handler` | `mission/scenic_objects.c` | CRT initialization | Standard C++ set_new_handler out-of-memory callback installer (1e1a:0300, far) |
| `scenic_objects_0301` / `CODE_10_near_02FA` | `crt_set_new_handler_near` | `mission/scenic_objects.c` | `scenic_objects.c` | Standard C++ set_new_handler out-of-memory callback installer (1e1a:0301, near) |
| `scenic_render_0000` / `FUN_1e4c_0000` | `mouse_subsystem_init` | `mission/scenic_objects.c` | `core/main.c` | Initializes INT 33h mouse driver, ranges, and cursor graphics (1e4c:0000, far) |
| `scenic_render_0001` / `CODE_11_near_0001` | `mouse_subsystem_init_near` | `mission/scenic_objects.c` | `scenic_objects.c` | Initializes INT 33h mouse driver, ranges, and cursor graphics (1e4c:0001, near) |
| `scenic_render_00b6` / `CODE_11_far_00B6` | `mouse_event_isr_handler` | `mission/scenic_objects.c` | INT 33h callback ISR | INT 33h mouse interrupt event ISR callback handler (1e4c:00b6, far) |
| `scenic_render_00b7` / `CODE_11_near_00B7` | `mouse_event_isr_handler_near` | `mission/scenic_objects.c` | `scenic_objects.c` | INT 33h mouse interrupt event ISR callback handler (1e4c:00b7, near) |
| `scenic_render_019e` / `FUN_1e4c_019e` | `mouse_poll_event` | `mission/scenic_objects.c` | `ui_controls.c`, `ui_main_menu.c` | Dequeues next mouse event from ring buffer & redraws cursor (1e4c:019e, far) |
| `scenic_render_019f` / `CODE_11_near_019F` | `mouse_poll_event_near` | `mission/scenic_objects.c` | `scenic_objects.c` | Dequeues next mouse event from ring buffer & redraws cursor (1e4c:019f, near) |
| `scenic_render_0274` / `FUN_1e4c_0274` | `mouse_peek_event` | `mission/scenic_objects.c` | `ui_main_menu.c` | Peeks pending mouse event without removing from queue (1e4c:0274, far) |
| `scenic_render_0275` / `CODE_11_near_0275` | `mouse_peek_event_near` | `mission/scenic_objects.c` | `scenic_objects.c` | Peeks pending mouse event without removing from queue (1e4c:0275, near) |
| `scenic_render_0323` / `FUN_1e4c_0323` | `mouse_cursor_render_at` | `mission/scenic_objects.c` | `scenic_objects.c` | Renders arrow/hourglass cursor sprite with bg save/restore (1e4c:0323, far) |
| `scenic_render_0324` / `CODE_11_near_0324` | `mouse_cursor_render_at_near` | `mission/scenic_objects.c` | `scenic_objects.c` | Renders arrow/hourglass cursor sprite with bg save/restore (1e4c:0324, near) |
| `scenic_render_0665` / `FUN_1e4c_0665` | `mouse_cursor_show` | `mission/scenic_objects.c` | `fonts.c`, `ui_controls.c` | Shows mouse cursor and triggers redraw (1e4c:0665, far) |
| `scenic_render_0666` / `CODE_11_near_0666` | `mouse_cursor_show_near` | `mission/scenic_objects.c` | `scenic_objects.c` | Shows mouse cursor and triggers redraw (1e4c:0666, near) |
| `scenic_render_0682` / `CODE_11_far_0682` | `mouse_cursor_hide` | `mission/scenic_objects.c` | Viewport rendering | Hides mouse cursor across full screen (1e4c:0682, far) |
| `scenic_render_0683` / `CODE_11_near_0683` | `mouse_cursor_hide_near` | `mission/scenic_objects.c` | `scenic_objects.c` | Hides mouse cursor across full screen (1e4c:0683, near) |
| `scenic_render_069d` / `FUN_1e4c_069d` | `mouse_cursor_hide_in_rect` | `mission/scenic_objects.c` | `fonts.c`, `ui_controls.c` | Conditionally hides mouse cursor if within bounding rect (1e4c:069d, far) |
| `scenic_render_069e` / `CODE_11_near_069E` | `mouse_cursor_hide_in_rect_near` | `mission/scenic_objects.c` | `scenic_objects.c` | Conditionally hides mouse cursor if within bounding rect (1e4c:069e, near) |
| `scenic_render_06fb` / `FUN_1e4c_06fb` | `mouse_cursor_set_busy` | `mission/scenic_objects.c` | `ui_controls.c`, `ui_main_menu.c` | Sets mouse cursor busy wait state (hourglass) (1e4c:06fb, far) |
| `scenic_render_06fc` / `CODE_11_near_06FC` | `mouse_cursor_set_busy_near` | `mission/scenic_objects.c` | `scenic_objects.c` | Sets mouse cursor busy wait state (hourglass) (1e4c:06fc, near) |
| `scenic_render_071f` / `FUN_1e4c_071f` | `mouse_cursor_clear_busy` | `mission/scenic_objects.c` | `ui_controls.c`, `ui_main_menu.c` | Clears mouse cursor busy wait state & restores arrow (1e4c:071f, far) |
| `scenic_render_0720` / `CODE_11_near_0720` | `mouse_cursor_clear_busy_near` | `mission/scenic_objects.c` | `scenic_objects.c` | Clears mouse cursor busy wait state & restores arrow (1e4c:0720, near) |
| `ui_situation_c190` / `VSEG_60_far_0000` | `ui_situation_init_defaults` | `ui/ui_situation.c` | Campaign init | Initializes SITUATION default state: mission 0, zone (2,6), postures (b000:c190, far) |
| `ui_situation_c191` / `VSEG_60_near_0001` | `ui_situation_init_defaults_near` | `ui/ui_situation.c` | `ui_situation.c` | Initializes SITUATION default state: mission 0, zone (2,6), postures (b000:c191, near) |
| `ui_situation_c1c8` / `VSEG_60_far_0038` | `ui_situation_on_menu_select` | `ui/ui_situation.c` | UI Menu Dispatch | Dispatches SITUATION screen open command (code 5) & launches event loop (b000:c1c8, far) |
| `ui_situation_c1c9` / `VSEG_60_near_0039` | `ui_situation_on_menu_select_near` | `ui/ui_situation.c` | `ui_situation.c` | Dispatches SITUATION screen open command (code 5) & launches event loop (b000:c1c9, near) |
| `ui_situation_c208` / `VSEG_60_far_0078` | `ui_situation_dialog_event_loop` | `ui/ui_situation.c` | `ui_situation.c` | Main interactive modal event loop: SITUAT.GFX blit, controls, postures, exit (b000:c208, far) |
| `ui_situation_c209` / `VSEG_60_near_0079` | `ui_situation_dialog_event_loop_near` | `ui/ui_situation.c` | `ui_situation.c` | Main interactive modal event loop: SITUAT.GFX blit, controls, postures, exit (b000:c209, near) |
| `ui_situation_ce28` / `VSEG_60_far_0C98` | `ui_situation_on_cycle_posture` | `ui/ui_situation.c` | `ui_situation.c` | Cycles tactical posture (Hold=0, Def=1, Off=2) for friendly/enemy forces (b000:ce28, far) |
| `ui_situation_ce29` / `VSEG_60_near_0C99` | `ui_situation_on_cycle_posture_near` | `ui/ui_situation.c` | `ui_situation.c` | Cycles tactical posture (Hold=0, Def=1, Off=2) for friendly/enemy forces (b000:ce29, near) |
| `ui_situation_d061` / `VSEG_60_far_0ED1` | `ui_situation_render_mission_list` | `ui/ui_situation.c` | `ui_situation.c` | Renders 20 missions listbox table: index, coords, weapons, posture, intensity (b000:d061, far) |
| `ui_situation_d062` / `VSEG_60_near_0ED2` | `ui_situation_render_mission_list_near` | `ui/ui_situation.c` | `ui_situation.c` | Renders 20 missions listbox table: index, coords, weapons, posture, intensity (b000:d062, near) |
| `ui_situation_d202` / `VSEG_60_far_1072` | `ui_situation_on_cycle_intensity` | `ui/ui_situation.c` | `ui_situation.c` | Cycles combat intensity level (0..6) for selected mission entry (b000:d202, far) |
| `ui_situation_d203` / `VSEG_60_near_1073` | `ui_situation_on_cycle_intensity_near` | `ui/ui_situation.c` | `ui_situation.c` | Cycles combat intensity level (0..6) for selected mission entry (b000:d203, near) |
| `ui_situation_d298` / `VSEG_60_far_1108` | `ui_situation_draw_stance_icons` | `ui/ui_situation.c` | `ui_situation.c` | Draws tactical posture indicator icons and theater zone coordinates (b000:d298, far) |
| `ui_situation_d299` / `VSEG_60_near_1109` | `ui_situation_draw_stance_icons_near` | `ui/ui_situation.c` | `ui_situation.c` | Draws tactical posture indicator icons and theater zone coordinates (b000:d299, near) |
| `ui_situation_d4f4` / `VSEG_60_far_1364` | `ui_situation_select_active_mission` | `ui/ui_situation.c` | `ui_situation.c` | Selects active mission row (0..19), loads target coords & payload code (b000:d4f4, far) |
| `ui_situation_d4f5` / `VSEG_60_near_1365` | `ui_situation_select_active_mission_near` | `ui/ui_situation.c` | `ui_situation.c` | Selects active mission row (0..19), loads target coords & payload code (b000:d4f5, near) |
| `ui_situation_d5b0` / `VSEG_60_far_1420` | `ui_situation_on_select_mission_row` | `ui/ui_situation.c` | `ui_situation.c` | Handles click/selection on mission row, activating it & redrawing dialog (b000:d5b0, far) |
| `ui_situation_d5b1` / `VSEG_60_near_1421` | `ui_situation_on_select_mission_row_near` | `ui/ui_situation.c` | `ui_situation.c` | Handles click/selection on mission row, activating it & redrawing dialog (b000:d5b1, near) |
| `airfields_0001` / `thunk_FUN_25b0_0070` | `dos_getdcwd_trampoline` | `mission/airfields.c` | `airfields.c`, CRT | Trampoline executing `dos_getdcwd` in segment 25b0 (25e7:0001, far) |
| `airfields_0006` / `FUN_25e7_0006` | `crt_fclose` | `mission/airfields.c` | `airfields.c`, CRT | Standard C `fclose` flushes buffer and closes file stream handle (25e7:0006, far) |
| `airfields_0007` / `CODE_25_near_0007` | `crt_fclose_near` | `mission/airfields.c` | `airfields.c`, CRT | Standard C `fclose` flushes buffer and closes file stream handle (25e7:0007, near) |
| `airfields_00c4` / `FUN_25e7_00c4` | `crt_fopen` | `mission/airfields.c` | `airfields.c`, CRT | Standard C `fopen` opens file stream with specified mode (25e7:00c4, far) |
| `airfields_00c5` / `CODE_25_near_00C5` | `crt_fopen_near` | `mission/airfields.c` | `airfields.c`, CRT | Standard C `fopen` opens file stream with specified mode (25e7:00c5, near) |
| `airfields_0110` / `FUN_25e7_0110` | `crt_exit` | `mission/airfields.c` | `airfields.c`, CRT | Standard C `exit` executes atexit chain, flushes streams, calls handlers & terminates (25e7:0110, far) |
| `airfields_0111` / `CODE_25_near_0111` | `crt_exit_near` | `mission/airfields.c` | `airfields.c`, CRT | Standard C `exit` executes atexit chain, flushes streams, calls handlers & terminates (25e7:0111, near) |
| `airfields_0192` / `CODE_25_far_0192` | `crt_set_max_file_handles` | `mission/airfields.c` | `airfields.c`, CRT | Configures MS-DOS max open file handle table limit to 32 via INT 21h AH=67h (25e7:0192, far) |
| `airfields_0193` / `CODE_25_near_0193` | `crt_set_max_file_handles_near` | `mission/airfields.c` | `airfields.c`, CRT | Configures MS-DOS max open file handle table limit to 32 via INT 21h AH=67h (25e7:0193, near) |
| `airfields_01a4` / `FUN_25e7_01a4` | `crt_fflush` | `mission/airfields.c` | `airfields.c`, CRT | Standard C `fflush` flushes stream buffer or all streams if stream is NULL (25e7:01a4, far) |
| `airfields_01a5` / `CODE_25_near_01A5` | `crt_fflush_near` | `mission/airfields.c` | `airfields.c`, CRT | Standard C `fflush` flushes stream buffer or all streams if stream is NULL (25e7:01a5, near) |
| `airfields_023e` / `FUN_25e7_023e` | `crt_fopen_core` | `mission/airfields.c` | `airfields.c`, CRT | Internal core routine parsing open mode ('r','w','a','+','b') and binding file handle (25e7:023e, far) |
| `airfields_023f` / `CODE_25_near_023F` | `crt_fopen_core_near` | `mission/airfields.c` | `airfields.c`, CRT | Internal core routine parsing open mode ('r','w','a','+','b') and binding file handle (25e7:023f, near) |
| `airfields_03b6` / `FUN_25e7_03b6` | `crt_flushall` | `mission/airfields.c` | `airfields.c`, CRT | Standard C `flushall` iterates through 32 FILE stream structures and flushes all open buffers (25e7:03b6, far) |
| `airfields_03b7` / `CODE_25_near_03B7` | `crt_flushall_near` | `mission/airfields.c` | `airfields.c`, CRT | Standard C `flushall` iterates through 32 FILE stream structures and flushes all open buffers (25e7:03b7, near) |
| `airbase_support_5f90` / `VSEG_19_far_0000` | `airbase_render_runway_lines` | `mission/airfields.c` | `airfields.c`, UI | Transforms airfield runway endpoints from world to viewport space and renders line vectors (7000:5f90, far) |
| `airbase_support_5f91` / `VSEG_19_near_0001` | `airbase_render_runway_lines_near` | `mission/airfields.c` | `airfields.c`, UI | Transforms airfield runway endpoints from world to viewport space and renders line vectors (7000:5f91, near) |
| `airbase_support_6116` / `VSEG_19_far_0186` | `airbase_render_taxiway_lines` | `mission/airfields.c` | `airfields.c`, UI | Transforms taxiway vectors from world coordinates to viewport space and renders lines (7000:6116, far) |
| `airbase_support_6117` / `VSEG_19_near_0187` | `airbase_render_taxiway_lines_near` | `mission/airfields.c` | `airfields.c`, UI | Transforms taxiway vectors from world coordinates to viewport space and renders lines (7000:6117, near) |
| `airbase_support_629d` / `VSEG_19_far_030D` | `airbase_setup_approach_waypoints` | `mission/airfields.c` | `airfields.c`, UI | Computes ILS approach headings, glide altitudes, pattern waypoints and revetments (7000:629d, far) |
| `airbase_support_629e` / `VSEG_19_near_030E` | `airbase_setup_approach_waypoints_near` | `mission/airfields.c` | `airfields.c`, UI | Computes ILS approach headings, glide altitudes, pattern waypoints and revetments (7000:629e, near) |
| `airbase_support_6c90` / `VSEG_19_far_0D00` | `airbase_evaluate_fuel_depot_deployment` | `mission/airfields.c` | `airfields.c`, Campaign | Evaluates 32x32 terrain ownership matrix & deploys fuel depots/support airfields (7000:6c90, far) |
| `airbase_support_6c91` / `VSEG_19_near_0D01` | `airbase_evaluate_fuel_depot_deployment_near` | `mission/airfields.c` | `airfields.c`, Campaign | Evaluates 32x32 terrain ownership matrix & deploys fuel depots/support airfields (7000:6c91, near) |
| `waypoints_0000` / `FUN_2696_0000` | `crt_fprintf` | `mission/waypoints.c` | `waypoints.c`, CRT | Standard C `fprintf` formatted output to stream (2696:0000, far) |
| `waypoints_0001` / `CODE_28_near_0001` | `crt_fprintf_near` | `mission/waypoints.c` | `waypoints.c`, CRT | Standard C `fprintf` formatted output to stream (2696:0001, near) |
| `waypoints_001f` / `FUN_2696_001f` | `crt_vfprintf` | `mission/waypoints.c` | `waypoints.c`, CRT | Standard C `vfprintf` formatted output to stream with va_list (2696:001f, far) |
| `waypoints_0020` / `CODE_28_near_0020` | `crt_vfprintf_near` | `mission/waypoints.c` | `waypoints.c`, CRT | Standard C `vfprintf` formatted output to stream with va_list (2696:0020, near) |
| `waypoints_0045` / `FUN_2696_0045` | `crt_printf` | `mission/waypoints.c` | `waypoints.c`, CRT | Standard C `printf` formatted output to stdout (2696:0045, far) |
| `waypoints_0046` / `CODE_28_near_0046` | `crt_printf_near` | `mission/waypoints.c` | `waypoints.c`, CRT | Standard C `printf` formatted output to stdout (2696:0046, near) |
| `waypoints_005e` / `FUN_2696_005e` | `crt_vprintf` | `mission/waypoints.c` | `waypoints.c`, CRT | Standard C `vprintf` formatted output to stdout with va_list (2696:005e, far) |
| `waypoints_005f` / `CODE_28_near_005F` | `crt_vprintf_near` | `mission/waypoints.c` | `waypoints.c`, CRT | Standard C `vprintf` formatted output to stdout with va_list (2696:005f, near) |
| `waypoints_009d` / `CODE_28_far_009D` | `crt_sprintf_emitter` | `mission/waypoints.c` | `waypoints.c`, CRT | In-memory character emitter callback for sprintf (2696:009d, far) |
| `waypoints_009e` / `CODE_28_near_009E` | `crt_sprintf_emitter_near` | `mission/waypoints.c` | `waypoints.c`, CRT | In-memory character emitter callback for sprintf (2696:009e, near) |
| `waypoints_00be` / `FUN_2696_00be` | `crt_sprintf` | `mission/waypoints.c` | `waypoints.c`, CRT | Standard C `sprintf` formatted output to string buffer (2696:00be, far) |
| `waypoints_00bf` / `CODE_28_near_00BF` | `crt_sprintf_near` | `mission/waypoints.c` | `waypoints.c`, CRT | Standard C `sprintf` formatted output to string buffer (2696:00bf, near) |
| `waypoints_00dd` / `FUN_2696_00dd` | `crt_vsprintf` | `mission/waypoints.c` | `waypoints.c`, CRT | Standard C `vsprintf` formatted output to string buffer with va_list (2696:00dd, far) |
| `waypoints_00de` / `CODE_28_near_00DE` | `crt_vsprintf_near` | `mission/waypoints.c` | `waypoints.c`, CRT | Standard C `vsprintf` formatted output to string buffer with va_list (2696:00de, near) |
| `waypoints_0129` / `FUN_2696_0129` | `crt_doprnt` | `mission/waypoints.c` | `waypoints.c`, CRT | Core formatted output parsing engine `_doprnt` (2696:0129, far) |
| `waypoints_012a` / `CODE_28_near_012A` | `crt_doprnt_near` | `mission/waypoints.c` | `waypoints.c`, CRT | Core formatted output parsing engine `_doprnt` (2696:012a, near) |
| `waypoints_0a36` / `CODE_28_near_0A36` | `crt_doprnt_get_int_arg` | `mission/waypoints.c` | `waypoints.c`, CRT | Fetches 16/32-bit integer argument from va_list (2696:0a36, near) |
| `waypoints_0a8c` / `CODE_28_near_0A8C` | `crt_doprnt_get_digits_table` | `mission/waypoints.c` | `waypoints.c`, CRT | Selects radix translation digits table offset (2696:0a8c, near) |
| `waypoints_0ac0` / `CODE_28_far_0AC0` | `crt_doprnt_format_float_std` | `mission/waypoints.c` | `waypoints.c`, CRT | Formats standard float %f via core routine (2696:0ac0, far) |
| `waypoints_0ac1` / `CODE_28_near_0AC1` | `crt_doprnt_format_float_std_near` | `mission/waypoints.c` | `waypoints.c`, CRT | Formats standard float %f via core routine (2696:0ac1, near) |
| `waypoints_0aef` / `CODE_28_far_0AEF` | `crt_doprnt_format_float_alt` | `mission/waypoints.c` | `waypoints.c`, CRT | Formats alt scientific float %e/%g via core (2696:0aef, far) |
| `waypoints_0af0` / `CODE_28_near_0AF0` | `crt_doprnt_format_float_alt_near` | `mission/waypoints.c` | `waypoints.c`, CRT | Formats alt scientific float %e/%g via core (2696:0af0, near) |
| `waypoints_0b1f` / `CODE_28_far_0B1F` | `crt_doprnt_format_float_core` | `mission/waypoints.c` | `waypoints.c`, CRT | Core IEEE-754 double to ASCII conversion engine (2696:0b1f, far) |
| `waypoints_0b20` / `CODE_28_near_0B20` | `crt_doprnt_format_float_core_near` | `mission/waypoints.c` | `waypoints.c`, CRT | Core IEEE-754 double to ASCII conversion engine (2696:0b20, near) |
| `waypoints_0de3` / `CODE_28_far_0DE3` | `crt_doprnt_format_exponent` | `mission/waypoints.c` | `waypoints.c`, CRT | Formats signed 3-digit decimal exponent string (2696:0de3, far) |
| `waypoints_0de4` / `CODE_28_near_0DE4` | `crt_doprnt_format_exponent_near` | `mission/waypoints.c` | `waypoints.c`, CRT | Formats signed 3-digit decimal exponent string (2696:0de4, near) |
| `waypoints_0e5f` / `CODE_28_far_0E5F` | `crt_doprnt_trim_trailing_zeros` | `mission/waypoints.c` | `waypoints.c`, CRT | Trims trailing zeros and decimal point in %g format (2696:0e5f, far) |
| `waypoints_0e60` / `CODE_28_near_0E60` | `crt_doprnt_trim_trailing_zeros_near` | `mission/waypoints.c` | `waypoints.c`, CRT | Trims trailing zeros and decimal point in %g format (2696:0e60, near) |
| `route_profile_7d60` / `VSEG_21_far_0000` | `route_profile_on_mouse_down` | `mission/waypoints.c` | `waypoints.c`, UI | Handles mouse button down on route profile slider control (7000:7d60, far) |
| `route_profile_7d61` / `VSEG_21_near_0001` | `route_profile_on_mouse_down_near` | `mission/waypoints.c` | `waypoints.c`, UI | Handles mouse button down on route profile slider control (7000:7d61, near) |
| `route_profile_7f49` / `VSEG_21_far_01E9` | `route_profile_on_mouse_up` | `mission/waypoints.c` | `waypoints.c`, UI | Handles mouse button up on route profile slider control (7000:7f49, far) |
| `route_profile_7f4a` / `VSEG_21_near_01EA` | `route_profile_on_mouse_up_near` | `mission/waypoints.c` | `waypoints.c`, UI | Handles mouse button up on route profile slider control (7000:7f4a, near) |
| `route_profile_8018` / `VSEG_21_far_02B8` | `route_profile_on_mouse_drag` | `mission/waypoints.c` | `waypoints.c`, UI | Handles mouse drag motion on route profile altitude slider (7000:8018, far) |
| `route_profile_8019` / `VSEG_21_near_02B9` | `route_profile_on_mouse_drag_near` | `mission/waypoints.c` | `waypoints.c`, UI | Handles mouse drag motion on route profile altitude slider (7000:8019, near) |
| `waypoint_profile_3800` / `VSEG_34_far_0000` | `waypoint_profile_dispatch` | `mission/waypoints.c` | `waypoints.c`, Mission | Flight profile generator overlay dispatch entry (9000:3800, far) |
| `waypoint_profile_3801` / `VSEG_34_near_0001` | `waypoint_profile_dispatch_near` | `mission/waypoints.c` | `waypoints.c`, Mission | Flight profile generator overlay dispatch entry (9000:3801, near) |
| `waypoint_profile_381d` / `VSEG_34_far_001D` | `waypoint_profile_exec` | `mission/waypoints.c` | `waypoints.c`, Mission | Flight profile generator overlay execution thunk (9000:381d, far) |
| `waypoint_profile_381e` / `VSEG_34_near_001E` | `waypoint_profile_exec_near` | `mission/waypoints.c` | `waypoints.c`, Mission | Flight profile generator overlay execution thunk (9000:381e, near) |
| `waypoint_profile_383a` / `VSEG_34_far_003A` | `waypoint_profile_setup_interdiction_cap` | `mission/waypoints.c` | `waypoints.c`, Mission | Sets up Interdiction / CAP waypoint altitudes and profiles (9000:383a, far) |
| `waypoint_profile_383b` / `VSEG_34_near_003B` | `waypoint_profile_setup_interdiction_cap_near` | `mission/waypoints.c` | `waypoints.c`, Mission | Sets up Interdiction / CAP waypoint altitudes and profiles (9000:383b, near) |
| `waypoint_profile_3c19` / `VSEG_34_far_0419` | `waypoint_profile_setup_reconnaissance` | `mission/waypoints.c` | `waypoints.c`, Mission | Sets up Reconnaissance waypoint altitudes and photo corridor (9000:3c19, far) |
| `waypoint_profile_3c1a` / `VSEG_34_near_041A` | `waypoint_profile_setup_reconnaissance_near` | `mission/waypoints.c` | `waypoints.c`, Mission | Sets up Reconnaissance waypoint altitudes and photo corridor (9000:3c1a, near) |
| `waypoint_profile_3ff2` / `VSEG_34_far_07F2` | `waypoint_profile_setup_airfield_strike` | `mission/waypoints.c` | `waypoints.c`, Mission | Sets up Offensive Counter-Air airfield strike profiles (9000:3ff2, far) |
| `waypoint_profile_3ff3` / `VSEG_34_near_07F3` | `waypoint_profile_setup_airfield_strike_near` | `mission/waypoints.c` | `waypoints.c`, Mission | Sets up Offensive Counter-Air airfield strike profiles (9000:3ff3, near) |
| `waypoint_profile_43cc` / `VSEG_34_far_0BCC` | `waypoint_profile_setup_close_air_support` | `mission/waypoints.c` | `waypoints.c`, Mission | Sets up Close Air Support low-level ingress & pop-up profiles (9000:43cc, far) |
| `waypoint_profile_43cd` / `VSEG_34_near_0BCD` | `waypoint_profile_setup_close_air_support_near` | `mission/waypoints.c` | `waypoints.c`, Mission | Sets up Close Air Support low-level ingress & pop-up profiles (9000:43cd, near) |
| `waypoint_profile_47a0` / `VSEG_34_far_0FA0` | `waypoint_profile_generate_friendly_waypoints` | `mission/waypoints.c` | `waypoints.c`, Mission | Generates waypoint route strictly within friendly territory (9000:47a0, far) |
| `waypoint_profile_47a1` / `VSEG_34_near_0FA1` | `waypoint_profile_generate_friendly_waypoints_near` | `mission/waypoints.c` | `waypoints.c`, Mission | Generates waypoint route strictly within friendly territory (9000:47a1, near) |
| `waypoint_profile_4cd8` / `VSEG_34_far_14D8` | `waypoint_profile_generate_strike_waypoints` | `mission/waypoints.c` | `waypoints.c`, Mission | Generates deep penetration strike route in hostile airspace (9000:4cd8, far) |
| `waypoint_profile_4cd9` / `VSEG_34_near_14D9` | `waypoint_profile_generate_strike_waypoints_near` | `mission/waypoints.c` | `waypoints.c`, Mission | Generates deep penetration strike route in hostile airspace (9000:4cd9, near) |
| `waypoint_profile_5211` / `VSEG_34_far_1A11` | `waypoint_profile_scan_enemy_targets` | `mission/waypoints.c` | `waypoints.c`, Mission | Scans 32x32 theater map for enemy targets & computes distances (9000:5211, far) |
| `waypoint_profile_5212` / `VSEG_34_near_1A12` | `waypoint_profile_scan_enemy_targets_near` | `mission/waypoints.c` | `waypoints.c`, Mission | Scans 32x32 theater map for enemy targets & computes distances (9000:5212, near) |
| `waypoint_profile_54e8` / `VSEG_34_far_1CE8` | `waypoint_profile_scan_friendly_targets` | `mission/waypoints.c` | `waypoints.c`, Mission | Scans 32x32 theater map for friendly bases & computes distances (9000:54e8, far) |
| `waypoint_profile_54e9` / `VSEG_34_near_1CE9` | `waypoint_profile_scan_friendly_targets_near` | `mission/waypoints.c` | `waypoints.c`, Mission | Scans 32x32 theater map for friendly bases & computes distances (9000:54e9, near) |
| `waypoint_profile_576b` / `VSEG_34_far_1F6B` | `waypoint_profile_build_elevation_cache` | `mission/waypoints.c` | `waypoints.c`, Mission | Builds 32x32 terrain digital elevation cache table (9000:576b, far) |
| `waypoint_profile_576c` / `VSEG_34_near_1F6C` | `waypoint_profile_build_elevation_cache_near` | `mission/waypoints.c` | `waypoints.c`, Mission | Builds 32x32 terrain digital elevation cache table (9000:576c, near) |
| `float_runtime_0000` / `CODE_51_far_0000` | `fpu_emu_add_double` | `core/float_runtime.c` | CRT, FPU | Emulated 64-bit IEEE double addition via FPU stack (2afc:0000, far) |
| `float_runtime_0001` / `CODE_51_near_0001` | `fpu_emu_add_double_near` | `core/float_runtime.c` | CRT, FPU | Emulated 64-bit IEEE double addition via FPU stack (near) (2afc:0001, near) |
| `float_runtime_0041` / `CODE_51_far_0041` | `fpu_soft_add_double` | `core/float_runtime.c` | CRT, FPU | Software 64-bit IEEE double addition (2afc:0041, far) |
| `float_runtime_0042` / `CODE_51_near_0042` | `fpu_soft_add_double_near` | `core/float_runtime.c` | CRT, FPU | Software 64-bit IEEE double addition (near) (2afc:0042, near) |
| `float_runtime_0076` / `CODE_51_far_0076` | `fpu_emu_sub_double` | `core/float_runtime.c` | CRT, FPU | Emulated 64-bit IEEE double subtraction via FPU stack (2afc:0076, far) |
| `float_runtime_0077` / `CODE_51_near_0077` | `fpu_emu_sub_double_near` | `core/float_runtime.c` | CRT, FPU | Emulated 64-bit IEEE double subtraction via FPU stack (near) (2afc:0077, near) |
| `float_runtime_00b8` / `CODE_51_far_00B8` | `fpu_soft_sub_double` | `core/float_runtime.c` | CRT, FPU | Software 64-bit IEEE double subtraction (2afc:00b8, far) |
| `float_runtime_00b9` / `CODE_51_near_00B9` | `fpu_soft_sub_double_near` | `core/float_runtime.c` | CRT, FPU | Software 64-bit IEEE double subtraction (near) (2afc:00b9, near) |
| `float_runtime_00ee` / `CODE_51_near_00EE` | `fpu_soft_add_sub_double_core` | `core/float_runtime.c` | CRT, FPU | Core IEEE-754 64-bit double addition/subtraction engine (2afc:00ee, near) |
| `float_runtime_051a` / `CODE_51_far_051A` | `fpu_emu_mul_double` | `core/float_runtime.c` | CRT, FPU | Emulated 64-bit IEEE double multiplication via FPU stack (2afc:051a, far) |
| `float_runtime_051b` / `CODE_51_near_051B` | `fpu_emu_mul_double_near` | `core/float_runtime.c` | CRT, FPU | Emulated 64-bit IEEE double multiplication via FPU stack (near) (2afc:051b, near) |
| `float_runtime_0541` / `CODE_51_far_0541` | `fpu_soft_mul_double` | `core/float_runtime.c` | CRT, FPU | Software 64-bit IEEE double multiplication (2afc:0541, far) |
| `float_runtime_0542` / `CODE_51_near_0542` | `fpu_soft_mul_double_near` | `core/float_runtime.c` | CRT, FPU | Software 64-bit IEEE double multiplication (near) (2afc:0542, near) |
| `float_runtime_08a2` / `CODE_51_far_08A2` | `fpu_emu_div_double` | `core/float_runtime.c` | CRT, FPU | Emulated 64-bit IEEE double division via FPU stack (2afc:08a2, far) |
| `float_runtime_08a3` / `CODE_51_near_08A3` | `fpu_emu_div_double_near` | `core/float_runtime.c` | CRT, FPU | Emulated 64-bit IEEE double division via FPU stack (near) (2afc:08a3, near) |
| `float_runtime_08c9` / `CODE_51_far_08C9` | `fpu_soft_div_double` | `core/float_runtime.c` | CRT, FPU | Software 64-bit IEEE double division (2afc:08c9, far) |
| `float_runtime_08ca` / `CODE_51_near_08CA` | `fpu_soft_div_double_near` | `core/float_runtime.c` | CRT, FPU | Software 64-bit IEEE double division (near) (2afc:08ca, near) |
| `float_runtime_0b46` / `CODE_51_far_0B46` | `fpu_soft_div_double_remainder` | `core/float_runtime.c` | CRT, FPU | Software double division with remainder extraction (2afc:0b46, far) |
| `float_runtime_0b47` / `CODE_51_near_0B47` | `fpu_soft_div_double_remainder_near` | `core/float_runtime.c` | CRT, FPU | Software double division with remainder extraction (near) (2afc:0b47, near) |
| `float_runtime_0b9c` / `CODE_51_far_0B9C` | `fpu_emu_add_float` | `core/float_runtime.c` | CRT, FPU | Emulated 32-bit single float addition via FPU stack (2afc:0b9c, far) |
| `float_runtime_0b9d` / `CODE_51_near_0B9D` | `fpu_emu_add_float_near` | `core/float_runtime.c` | CRT, FPU | Emulated 32-bit single float addition via FPU stack (near) (2afc:0b9d, near) |
| `float_runtime_0bdd` / `CODE_51_far_0BDD` | `fpu_soft_add_float` | `core/float_runtime.c` | CRT, FPU | Software 32-bit single float addition (2afc:0bdd, far) |
| `float_runtime_0bde` / `CODE_51_near_0BDE` | `fpu_soft_add_float_near` | `core/float_runtime.c` | CRT, FPU | Software 32-bit single float addition (near) (2afc:0bde, near) |
| `float_runtime_0c12` / `CODE_51_far_0C12` | `fpu_emu_sub_float` | `core/float_runtime.c` | CRT, FPU | Emulated 32-bit single float subtraction via FPU stack (2afc:0c12, far) |
| `float_runtime_0c13` / `CODE_51_near_0C13` | `fpu_emu_sub_float_near` | `core/float_runtime.c` | CRT, FPU | Emulated 32-bit single float subtraction via FPU stack (near) (2afc:0c13, near) |
| `float_runtime_0c54` / `CODE_51_far_0C54` | `fpu_soft_sub_float` | `core/float_runtime.c` | CRT, FPU | Software 32-bit single float subtraction (2afc:0c54, far) |
| `float_runtime_0c55` / `CODE_51_near_0C55` | `fpu_soft_sub_float_near` | `core/float_runtime.c` | CRT, FPU | Software 32-bit single float subtraction (near) (2afc:0c55, near) |
| `float_runtime_0c8a` / `CODE_51_near_0C8A` | `fpu_soft_add_sub_float_core` | `core/float_runtime.c` | CRT, FPU | Core IEEE-754 32-bit single float addition/subtraction engine (2afc:0c8a, near) |
| `float_runtime_1161` / `CODE_51_far_1161` | `fpu_emu_compare_double_one` | `core/float_runtime.c` | CRT, FPU | Emulated comparison of double against 1.0 via FPU stack (2afc:1161, far) |
| `float_runtime_1162` / `CODE_51_near_1162` | `fpu_emu_compare_double_one_near` | `core/float_runtime.c` | CRT, FPU | Emulated comparison of double against 1.0 via FPU stack (near) (2afc:1162, near) |
| `float_runtime_1191` / `CODE_51_far_1191` | `fpu_soft_compare_double_one` | `core/float_runtime.c` | CRT, FPU | Software comparison of double operand against 1.0 (2afc:1191, far) |
| `float_runtime_1192` / `CODE_51_near_1192` | `fpu_soft_compare_double_one_near` | `core/float_runtime.c` | CRT, FPU | Software comparison of double operand against 1.0 (near) (2afc:1192, near) |
| `float_runtime_11b5` / `CODE_51_far_11B5` | `fpu_emu_compare_double` | `core/float_runtime.c` | CRT, FPU | Emulated comparison of two doubles via FPU stack (2afc:11b5, far) |
| `float_runtime_11b6` / `CODE_51_near_11B6` | `fpu_emu_compare_double_near` | `core/float_runtime.c` | CRT, FPU | Emulated comparison of two doubles via FPU stack (near) (2afc:11b6, near) |
| `float_runtime_11eb` / `CODE_51_far_11EB` | `fpu_soft_compare_double_core` | `core/float_runtime.c` | CRT, FPU | Core IEEE-754 64-bit double comparison routine (2afc:11eb, far) |
| `float_runtime_11ec` / `CODE_51_near_11EC` | `fpu_soft_compare_double_core_near` | `core/float_runtime.c` | CRT, FPU | Core IEEE-754 64-bit double comparison routine (near) (2afc:11ec, near) |
| `float_runtime_17d8` / `CODE_51_far_17D8` | `fpu_soft_floor_double` | `core/float_runtime.c` | CRT, FPU | Double precision floor function (floor) (2afc:17d8, far) |
| `float_runtime_17d9` / `CODE_51_near_17D9` | `fpu_soft_floor_double_near` | `core/float_runtime.c` | CRT, FPU | Double precision floor function (floor) (near) (2afc:17d9, near) |
| `float_runtime_184d` / `CODE_51_far_184D` | `fpu_soft_round_down_double` | `core/float_runtime.c` | CRT, FPU | Double precision round towards minus infinity (2afc:184d, far) |
| `float_runtime_184e` / `CODE_51_near_184E` | `fpu_soft_round_down_double_near` | `core/float_runtime.c` | CRT, FPU | Double precision round towards minus infinity (near) (2afc:184e, near) |
| `float_runtime_188f` / `CODE_51_far_188F` | `fpu_soft_ceil_double` | `core/float_runtime.c` | CRT, FPU | Double precision ceiling function (ceil) (2afc:188f, far) |
| `float_runtime_1890` / `CODE_51_near_1890` | `fpu_soft_ceil_double_near` | `core/float_runtime.c` | CRT, FPU | Double precision ceiling function (ceil) (near) (2afc:1890, near) |
| `float_runtime_1904` / `CODE_51_far_1904` | `fpu_soft_round_up_double` | `core/float_runtime.c` | CRT, FPU | Double precision round towards plus infinity (2afc:1904, far) |
| `float_runtime_1905` / `CODE_51_near_1905` | `fpu_soft_round_up_double_near` | `core/float_runtime.c` | CRT, FPU | Double precision round towards plus infinity (near) (2afc:1905, near) |
| `float_runtime_1946` / `CODE_51_far_1946` | `fpu_soft_test_double_equal` | `core/float_runtime.c` | CRT, FPU | Test bitwise equality of two 64-bit doubles (2afc:1946, far) |
| `float_runtime_1947` / `CODE_51_near_1947` | `fpu_soft_test_double_equal_near` | `core/float_runtime.c` | CRT, FPU | Test bitwise equality of two 64-bit doubles (near) (2afc:1947, near) |
| `float_runtime_19a7` / `CODE_51_far_19A7` | `fpu_soft_pack_double_status` | `core/float_runtime.c` | CRT, FPU | Pack condition code flags into double format (2afc:19a7, far) |
| `float_runtime_19a8` / `CODE_51_near_19A8` | `fpu_soft_pack_double_status_near` | `core/float_runtime.c` | CRT, FPU | Pack condition code flags into double format (near) (2afc:19a8, near) |
| `float_runtime_19be` / `CODE_51_far_19BE` | `fpu_soft_trunc_double` | `core/float_runtime.c` | CRT, FPU | Truncate double towards zero (trunc) (2afc:19be, far) |
| `float_runtime_19bf` / `CODE_51_near_19BF` | `fpu_soft_trunc_double_near` | `core/float_runtime.c` | CRT, FPU | Truncate double towards zero (trunc) (near) (2afc:19bf, near) |
| `float_runtime_1a0c` / `CODE_51_far_1A0C` | `fpu_soft_round_nearest_double` | `core/float_runtime.c` | CRT, FPU | Round double to nearest even integer (2afc:1a0c, far) |
| `float_runtime_1a0d` / `CODE_51_near_1A0D` | `fpu_soft_round_nearest_double_near` | `core/float_runtime.c` | CRT, FPU | Round double to nearest even integer (near) (2afc:1a0d, near) |
| `float_runtime_1a48` / `CODE_51_far_1A48` | `fpu_get_precision_flag` | `core/float_runtime.c` | CRT, FPU | Query FPU precision control flag (2afc:1a48, far) |
| `float_runtime_1a49` / `CODE_51_near_1A49` | `fpu_get_precision_flag_near` | `core/float_runtime.c` | CRT, FPU | Query FPU precision control flag (near) (2afc:1a49, near) |
| `float_runtime_1ab9` / `CODE_51_far_1AB9` | `fpu_get_rounding_flag` | `core/float_runtime.c` | CRT, FPU | Query FPU rounding mode control flag (2afc:1ab9, far) |
| `float_runtime_1aba` / `CODE_51_near_1ABA` | `fpu_get_rounding_flag_near` | `core/float_runtime.c` | CRT, FPU | Query FPU rounding mode control flag (near) (2afc:1aba, near) |
| `float_runtime_1b19` / `CODE_51_far_1B19` | `fpu_soft_rint_double` | `core/float_runtime.c` | CRT, FPU | Round double to integer using active rounding mode (rint) (2afc:1b19, far) |
| `float_runtime_1b1a` / `CODE_51_near_1B1A` | `fpu_soft_rint_double_near` | `core/float_runtime.c` | CRT, FPU | Round double to integer using active rounding mode (rint) (near) (2afc:1b1a, near) |
| `float_runtime_1b68` / `CODE_51_far_1B68` | `fpu_soft_round_int_double` | `core/float_runtime.c` | CRT, FPU | Round double to 32-bit signed integer (2afc:1b68, far) |
| `float_runtime_1b69` / `CODE_51_near_1B69` | `fpu_soft_round_int_double_near` | `core/float_runtime.c` | CRT, FPU | Round double to 32-bit signed integer (near) (2afc:1b69, near) |
| `float_runtime_1ba5` / `CODE_51_far_1BA5` | `fpu_soft_double_to_int32` | `core/float_runtime.c` | CRT, FPU | Convert 64-bit IEEE double to 32-bit signed integer (2afc:1ba5, far) |
| `float_runtime_1ba6` / `CODE_51_near_1BA6` | `fpu_soft_double_to_int32_near` | `core/float_runtime.c` | CRT, FPU | Convert 64-bit IEEE double to 32-bit signed integer (near) (2afc:1ba6, near) |
| `float_runtime_1bc5` / `CODE_51_far_1BC5` | `fpu_soft_double_to_int16` | `core/float_runtime.c` | CRT, FPU | Convert 64-bit IEEE double to 16-bit signed integer (2afc:1bc5, far) |
| `float_runtime_1bc6` / `CODE_51_near_1BC6` | `fpu_soft_double_to_int16_near` | `core/float_runtime.c` | CRT, FPU | Convert 64-bit IEEE double to 16-bit signed integer (near) (2afc:1bc6, near) |
| `float_runtime_1c2f` / `CODE_51_far_1C2F` | `fpu_soft_modf_float` | `core/float_runtime.c` | CRT, FPU | Split 32-bit float into integer and fractional parts (modff) (2afc:1c2f, far) |
| `float_runtime_1c30` / `CODE_51_near_1C30` | `fpu_soft_modf_float_near` | `core/float_runtime.c` | CRT, FPU | Split 32-bit float into integer and fractional parts (modff) (near) (2afc:1c30, near) |
| `float_runtime_1c54` / `CODE_51_far_1C54` | `fpu_soft_modf_double` | `core/float_runtime.c` | CRT, FPU | Split 64-bit double into integer and fractional parts (modf) (2afc:1c54, far) |
| `float_runtime_1c55` / `CODE_51_near_1C55` | `fpu_soft_modf_double_near` | `core/float_runtime.c` | CRT, FPU | Split 64-bit double into integer and fractional parts (modf) (near) (2afc:1c55, near) |
| `float_runtime_1c85` / `CODE_51_far_1C85` | `fpu_soft_modf_float_core` | `core/float_runtime.c` | CRT, FPU | Core 32-bit single float modff implementation (2afc:1c85, far) |
| `float_runtime_1c86` / `CODE_51_near_1C86` | `fpu_soft_modf_float_core_near` | `core/float_runtime.c` | CRT, FPU | Core 32-bit single float modff implementation (near) (2afc:1c86, near) |
| `float_runtime_1f80` / `CODE_51_far_1F80` | `fpu_soft_modf_double_core` | `core/float_runtime.c` | CRT, FPU | Core 64-bit double modf implementation (2afc:1f80, far) |
| `float_runtime_1f81` / `CODE_51_near_1F81` | `fpu_soft_modf_double_core_near` | `core/float_runtime.c` | CRT, FPU | Core 64-bit double modf implementation (near) (2afc:1f81, near) |
| `float_runtime_2286` / `CODE_51_far_2286` | `fpu_soft_frexp_double` | `core/float_runtime.c` | CRT, FPU | Extract mantissa and exponent of double (frexp) (2afc:2286, far) |
| `float_runtime_2287` / `CODE_51_near_2287` | `fpu_soft_frexp_double_near` | `core/float_runtime.c` | CRT, FPU | Extract mantissa and exponent of double (frexp) (near) (2afc:2287, near) |
| `float_runtime_232a` / `CODE_51_far_232A` | `fpu_soft_frexp_float` | `core/float_runtime.c` | CRT, FPU | Extract mantissa and exponent of single float (frexpf) (2afc:232a, far) |
| `float_runtime_232b` / `CODE_51_near_232B` | `fpu_soft_frexp_float_near` | `core/float_runtime.c` | CRT, FPU | Extract mantissa and exponent of single float (frexpf) (near) (2afc:232b, near) |
| `float_runtime_23f7` / `CODE_51_far_23F7` | `fpu_soft_ldexp_double` | `core/float_runtime.c` | CRT, FPU | Multiply double by integral power of 2 (ldexp) (2afc:23f7, far) |
| `float_runtime_23f8` / `CODE_51_near_23F8` | `fpu_soft_ldexp_double_near` | `core/float_runtime.c` | CRT, FPU | Multiply double by integral power of 2 (ldexp) (near) (2afc:23f8, near) |
| `float_runtime_24c8` / `CODE_51_far_24C8` | `fpu_soft_ldexp_float` | `core/float_runtime.c` | CRT, FPU | Multiply single float by integral power of 2 (ldexpf) (2afc:24c8, far) |
| `float_runtime_24c9` / `CODE_51_near_24C9` | `fpu_soft_ldexp_float_near` | `core/float_runtime.c` | CRT, FPU | Multiply single float by integral power of 2 (ldexpf) (near) (2afc:24c9, near) |
| `float_runtime_25a9` / `CODE_51_far_25A9` | `fpu_emu_int32_to_double` | `core/float_runtime.c` | CRT, FPU | Convert 32-bit signed integer to double on FPU stack (2afc:25a9, far) |
| `float_runtime_25aa` / `CODE_51_near_25AA` | `fpu_emu_int32_to_double_near` | `core/float_runtime.c` | CRT, FPU | Convert 32-bit signed integer to double on FPU stack (near) (2afc:25aa, near) |
| `float_runtime_25d6` / `CODE_51_far_25D6` | `fpu_emu_int16_to_double` | `core/float_runtime.c` | CRT, FPU | Convert 16-bit signed integer to double on FPU stack (2afc:25d6, far) |
| `float_runtime_25d7` / `CODE_51_near_25D7` | `fpu_emu_int16_to_double_near` | `core/float_runtime.c` | CRT, FPU | Convert 16-bit signed integer to double on FPU stack (near) (2afc:25d7, near) |
| `float_runtime_2600` / `CODE_51_far_2600` | `fpu_soft_uint32_to_double` | `core/float_runtime.c` | CRT, FPU | Convert 32-bit unsigned integer to 64-bit double (2afc:2600, far) |
| `float_runtime_2601` / `CODE_51_near_2601` | `fpu_soft_uint32_to_double_near` | `core/float_runtime.c` | CRT, FPU | Convert 32-bit unsigned integer to 64-bit double (near) (2afc:2601, near) |
| `float_runtime_2677` / `CODE_51_far_2677` | `fpu_soft_uint16_to_double` | `core/float_runtime.c` | CRT, FPU | Convert 16-bit unsigned integer to 64-bit double (2afc:2677, far) |
| `float_runtime_2678` / `CODE_51_near_2678` | `fpu_soft_uint16_to_double_near` | `core/float_runtime.c` | CRT, FPU | Convert 16-bit unsigned integer to 64-bit double (near) (2afc:2678, near) |
| `float_runtime_270c` / `CODE_51_far_270C` | `fpu_get_control_word` | `core/float_runtime.c` | CRT, FPU | Query active FPU control word (_control87) (2afc:270c, far) |
| `float_runtime_270d` / `CODE_51_near_270D` | `fpu_get_control_word_near` | `core/float_runtime.c` | CRT, FPU | Query active FPU control word (_control87) (near) (2afc:270d, near) |
| `float_runtime_2778` / `CODE_51_far_2778` | `fpu_handle_math_exception` | `core/float_runtime.c` | CRT, FPU | Dispatch floating-point exception trap to _matherr (2afc:2778, far) |
| `float_runtime_2779` / `CODE_51_near_2779` | `fpu_handle_math_exception_near` | `core/float_runtime.c` | CRT, FPU | Dispatch floating-point exception trap to _matherr (near) (2afc:2779, near) |
| `float_runtime_2846` / `CODE_51_far_2846` | `fpu_raise_domain_error` | `core/float_runtime.c` | CRT, FPU | Raise floating-point EDOM / ERANGE domain error (2afc:2846, far) |
| `float_runtime_2847` / `CODE_51_near_2847` | `fpu_raise_domain_error_near` | `core/float_runtime.c` | CRT, FPU | Raise floating-point EDOM / ERANGE domain error (near) (2afc:2847, near) |
| `float_runtime_28b2` / `CODE_51_far_28B2` | `fpu_soft_fmod_double` | `core/float_runtime.c` | CRT, FPU | Compute floating-point remainder of double division (fmod) (2afc:28b2, far) |
| `float_runtime_28b3` / `CODE_51_near_28B3` | `fpu_soft_fmod_double_near` | `core/float_runtime.c` | CRT, FPU | Compute floating-point remainder of double division (fmod) (near) (2afc:28b3, near) |
| `float_runtime_294e` / `CODE_51_far_294E` | `fpu_soft_copysign_double` | `core/float_runtime.c` | CRT, FPU | Copy sign bit between 64-bit doubles (copysign) (2afc:294e, far) |
| `float_runtime_294f` / `CODE_51_near_294F` | `fpu_soft_copysign_double_near` | `core/float_runtime.c` | CRT, FPU | Copy sign bit between 64-bit doubles (copysign) (near) (2afc:294f, near) |
| `float_runtime_296e` / `CODE_51_far_296E` | `fpu_soft_copysign_float` | `core/float_runtime.c` | CRT, FPU | Copy sign bit between 32-bit single floats (copysignf) (2afc:296e, far) |
| `float_runtime_296f` / `CODE_51_near_296F` | `fpu_soft_copysign_float_near` | `core/float_runtime.c` | CRT, FPU | Copy sign bit between 32-bit single floats (copysignf) (near) (2afc:296f, near) |
| `float_runtime_2988` / `CODE_51_far_2988` | `fpu_soft_fabs_double` | `core/float_runtime.c` | CRT, FPU | Compute absolute value of 64-bit double (fabs) (2afc:2988, far) |
| `float_runtime_2989` / `CODE_51_near_2989` | `fpu_soft_fabs_double_near` | `core/float_runtime.c` | CRT, FPU | Compute absolute value of 64-bit double (fabs) (near) (2afc:2989, near) |
| `float_runtime_299f` / `CODE_51_far_299F` | `fpu_soft_fabs_float` | `core/float_runtime.c` | CRT, FPU | Compute absolute value of 32-bit single float (fabsf) (2afc:299f, far) |
| `float_runtime_29a0` / `CODE_51_near_29A0` | `fpu_soft_fabs_float_near` | `core/float_runtime.c` | CRT, FPU | Compute absolute value of 32-bit single float (fabsf) (near) (2afc:29a0, near) |
| `float_runtime_29d0` / `CODE_51_near_29D0` | `crt_memchr_search` | `core/float_runtime.c` | CRT, FPU | Standard C memchr / strchr memory character scan (2afc:29d0, near) |
| `campaign_level_5ac0` / `VSEG_02_far_5AC0` | `campaign_level2_check_qualification` | `mission/squadron_command.c` | Mission, Squadron | Check Campaign Level 2 qualification requirements (6000:5ac0, far) |
| `campaign_level_5ac1` / `VSEG_02_near_5AC1` | `campaign_level2_check_qualification_near` | `mission/squadron_command.c` | Mission, Squadron | Check Campaign Level 2 qualification requirements (near) (6000:5ac1, near) |
| `command_qualify_4460` / `VSEG_16_far_4460` | `command_qualify_eval_wing_commander` | `mission/squadron_command.c` | Mission, Squadron | Evaluate Wing Commander rank qualification and trigger flight planning (7000:4460, far) |
| `command_qualify_4461` / `VSEG_16_near_4461` | `command_qualify_eval_wing_commander_near` | `mission/squadron_command.c` | Mission, Squadron | Evaluate Wing Commander rank qualification and trigger flight planning (near) (7000:4461, near) |
| `command_qualify_44ad` / `VSEG_16_far_44AD` | `command_qualify_allocate_flight_routes` | `mission/squadron_command.c` | Mission, Squadron | Auto-generate squadron flight routes using threat grid clearance (7000:44ad, far) |
| `command_qualify_44ae` / `VSEG_16_near_44AE` | `command_qualify_allocate_flight_routes_near` | `mission/squadron_command.c` | Mission, Squadron | Auto-generate squadron flight routes using threat grid clearance (near) (7000:44ae, near) |
| `command_qualify_455c` / `VSEG_16_far_455C` | `command_qualify_refresh_commander_screen` | `mission/squadron_command.c` | Mission, Squadron | Refresh Wing Commander qualification status screen (7000:455c, far) |
| `command_qualify_455d` / `VSEG_16_near_455D` | `command_qualify_refresh_commander_screen_near` | `mission/squadron_command.c` | Mission, Squadron | Refresh Wing Commander qualification status screen (near) (7000:455d, near) |
| `command_qualify_4596` / `VSEG_16_far_4596` | `command_qualify_render_commander_status` | `mission/squadron_command.c` | Mission, Squadron | Render Wing Commander combat rating and promotion panel (7000:4596, far) |
| `command_qualify_4597` / `VSEG_16_near_4597` | `command_qualify_render_commander_status_near` | `mission/squadron_command.c` | Mission, Squadron | Render Wing Commander combat rating and promotion panel (near) (7000:4597, near) |
| `command_qualify_463b` / `VSEG_16_far_463B` | `command_qualify_init_squadron_packages` | `mission/squadron_command.c` | Mission, Squadron | Initialize Wing Commander squadron flight packages and waypoints (7000:463b, far) |
| `command_qualify_463c` / `VSEG_16_near_463C` | `command_qualify_init_squadron_packages_near` | `mission/squadron_command.c` | Mission, Squadron | Initialize Wing Commander squadron flight packages and waypoints (near) (7000:463c, near) |
| `command_qualify_4732` / `VSEG_16_far_4732` | `command_qualify_allocate_flight_package` | `mission/squadron_command.c` | Mission, Squadron | Allocate waypoints and mission plan for a flight package element (7000:4732, far) |
| `command_qualify_4733` / `VSEG_16_near_4733` | `command_qualify_allocate_flight_package_near` | `mission/squadron_command.c` | Mission, Squadron | Allocate waypoints and mission plan for a flight package element (near) (7000:4733, near) |
| `squadron_command_a8b0` / `VSEG_72_far_A8B0` | `squadron_command_update_all_flights` | `mission/squadron_command.c` | Mission, Squadron | Update tactical map status and render all squadron flights (c000:a8b0, far) |
| `squadron_command_a8b1` / `VSEG_72_near_A8B1` | `squadron_command_update_all_flights_near` | `mission/squadron_command.c` | Mission, Squadron | Update tactical map status and render all squadron flights (near) (c000:a8b1, near) |
| `squadron_command_b1c4` / `VSEG_72_far_B1C4` | `squadron_render_target_box` | `mission/squadron_command.c` | Mission, Squadron | Render targeting box symbol on tactical map (c000:b1c4, far) |
| `squadron_command_b1c5` / `VSEG_72_near_B1C5` | `squadron_render_target_box_near` | `mission/squadron_command.c` | Mission, Squadron | Render targeting box symbol on tactical map (near) (c000:b1c5, near) |
| `squadron_command_b2aa` / `VSEG_72_far_B2AA` | `squadron_render_flight_triangle` | `mission/squadron_command.c` | Mission, Squadron | Render flight waypoint triangle marker on tactical map (c000:b2aa, far) |
| `squadron_command_b2ab` / `VSEG_72_near_B2AB` | `squadron_render_flight_triangle_near` | `mission/squadron_command.c` | Mission, Squadron | Render flight waypoint triangle marker on tactical map (near) (c000:b2ab, near) |
| `squadron_command_b313` / `VSEG_72_far_B313` | `squadron_render_waypoint_crosshair` | `mission/squadron_command.c` | Mission, Squadron | Render circular reticle and crosshair symbol on tactical map (c000:b313, far) |
| `squadron_command_b314` / `VSEG_72_near_B314` | `squadron_render_waypoint_crosshair_near` | `mission/squadron_command.c` | Mission, Squadron | Render circular reticle and crosshair symbol on tactical map (near) (c000:b314, near) |
| `squadron_command_b539` / `VSEG_72_far_B539` | `squadron_hit_test_flight_waypoint` | `mission/squadron_command.c` | Mission, Squadron | Hit-test mouse click against squadron flight waypoints (c000:b539, far) |
| `squadron_command_b53a` / `VSEG_72_near_B53A` | `squadron_hit_test_flight_waypoint_near` | `mission/squadron_command.c` | Mission, Squadron | Hit-test mouse click against squadron flight waypoints (near) (c000:b53a, near) |
| `squadron_command_bb64` / `VSEG_72_far_BB64` | `squadron_hit_test_ui_controls` | `mission/squadron_command.c` | Mission, Squadron | Hit-test mouse click against squadron command UI buttons (c000:bb64, far) |
| `squadron_command_bb65` / `VSEG_72_near_BB65` | `squadron_hit_test_ui_controls_near` | `mission/squadron_command.c` | Mission, Squadron | Hit-test mouse click against squadron command UI buttons (near) (c000:bb65, near) |
| `squadron_command_c1b8` / `VSEG_72_near_C1B8` | `squadron_invalidate_selected_flight` | `mission/squadron_command.c` | Mission, Squadron | Invalidate screen rectangle for selected squadron flight (c000:c1b8, near) |
| `squadron_command_c24b` / `VSEG_72_near_C24B` | `squadron_invalidate_all_flight_waypoints` | `mission/squadron_command.c` | Mission, Squadron | Invalidate screen rectangles for all flight waypoints (c000:c24b, near) |
| `squadron_command_c350` / `VSEG_72_near_C350` | `squadron_invalidate_flight_routes_and_cap` | `mission/squadron_command.c` | Mission, Squadron | Invalidate connecting flight paths and CAP patrol circles (c000:c350, near) |
| `squadron_command_c5db` / `VSEG_72_far_C5DB` | `squadron_calc_flight_bounding_box` | `mission/squadron_command.c` | Mission, Squadron | Compute composite bounding box of active squadron flights (c000:c5db, far) |
| `squadron_command_c5dc` / `VSEG_72_near_C5DC` | `squadron_calc_flight_bounding_box_near` | `mission/squadron_command.c` | Mission, Squadron | Compute composite bounding box of active squadron flights (near) (c000:c5dc, near) |
| `squadron_command_c741` / `VSEG_72_far_C741` | `squadron_roster_add_flight_entry` | `mission/squadron_command.c` | Mission, Squadron | Add flight mission entry to squadron command roster (c000:c741, far) |
| `squadron_command_c742` / `VSEG_72_near_C742` | `squadron_roster_add_flight_entry_near` | `mission/squadron_command.c` | Mission, Squadron | Add flight mission entry to squadron command roster (near) (c000:c742, near) |
| `squadron_command_c85d` / `VSEG_72_far_C85D` | `squadron_roster_remove_flight_entry` | `mission/squadron_command.c` | Mission, Squadron | Remove flight mission entry from squadron command roster (c000:c85d, far) |
| `squadron_command_c85e` / `VSEG_72_near_C85E` | `squadron_roster_remove_flight_entry_near` | `mission/squadron_command.c` | Mission, Squadron | Remove flight mission entry from squadron command roster (near) (c000:c85e, near) |
| `squadron_command_c8c0` / `VSEG_72_far_C8C0` | `squadron_roster_clear_all_entries` | `mission/squadron_command.c` | Mission, Squadron | Clear all entries from squadron command roster (c000:c8c0, far) |
| `squadron_command_c8c1` / `VSEG_72_near_C8C1` | `squadron_roster_clear_all_entries_near` | `mission/squadron_command.c` | Mission, Squadron | Clear all entries from squadron command roster (near) (c000:c8c1, near) |
| `squadron_command_c923` / `VSEG_72_far_C923` | `squadron_roster_has_primary_flights` | `mission/squadron_command.c` | Mission, Squadron | Check if squadron roster contains active primary flights (c000:c923, far) |
| `squadron_command_c924` / `VSEG_72_near_C924` | `squadron_roster_has_primary_flights_near` | `mission/squadron_command.c` | Mission, Squadron | Check if squadron roster contains active primary flights (near) (c000:c924, near) |
| `squadron_command_c950` / `VSEG_72_far_C950` | `squadron_roster_has_any_entries` | `mission/squadron_command.c` | Mission, Squadron | Check if squadron roster contains any configured entries (c000:c950, far) |
| `squadron_command_c951` / `VSEG_72_near_C951` | `squadron_roster_has_any_entries_near` | `mission/squadron_command.c` | Mission, Squadron | Check if squadron roster contains any configured entries (near) (c000:c951, near) |
| `squadron_command_c977` / `VSEG_72_far_C977` | `squadron_roster_render_summary_report` | `mission/squadron_command.c` | Mission, Squadron | Format and render squadron flight roster summary report (c000:c977, far) |
| `squadron_command_c978` / `VSEG_72_near_C978` | `squadron_roster_render_summary_report_near` | `mission/squadron_command.c` | Mission, Squadron | Format and render squadron flight roster summary report (near) (c000:c978, near) |
| `squadron_command_cbfe` / `VSEG_72_far_CBFE` | `squadron_update_commander_bounds` | `mission/squadron_command.c` | Mission, Squadron | Update squadron flight bounds for Wing Commander (c000:cbfe, far) |
| `squadron_command_cbff` / `VSEG_72_near_CBFF` | `squadron_update_commander_bounds_near` | `mission/squadron_command.c` | Mission, Squadron | Update squadron flight bounds for Wing Commander (near) (c000:cbff, near) |
| `disk_space_check_8690` / `VSEG_24_far_8690` | `cmd_window_on_menu_command` | `core/disk_space_check.c` | Command Window, Tasking | Handle Command Window menu command selection and dispatch dialog refresh (7000:8690, far) |
| `disk_space_check_8691` / `VSEG_24_near_8691` | `cmd_window_on_menu_command_near` | `core/disk_space_check.c` | Command Window, Tasking | Handle Command Window menu command selection and dispatch dialog refresh (near) (7000:8691, near) |
| `disk_space_check_86cf` / `VSEG_24_far_86CF` | `cmd_window_create_dialog` | `core/disk_space_check.c` | Command Window, Tasking | Create and initialize modal Command Window dialog and interactive controls (7000:86cf, far) |
| `disk_space_check_86d0` / `VSEG_24_near_86D0` | `cmd_window_create_dialog_near` | `core/disk_space_check.c` | Command Window, Tasking | Create and initialize modal Command Window dialog and interactive controls (near) (7000:86d0, near) |
| `disk_space_check_a50e` / `VSEG_24_far_A50E` | `cmd_window_render_grid_rows` | `core/disk_space_check.c` | Command Window, Tasking | Render 4-row tabular grid lines and column separators for Command Window list (7000:a50e, far) |
| `disk_space_check_a50f` / `VSEG_24_near_A50F` | `cmd_window_render_grid_rows_near` | `core/disk_space_check.c` | Command Window, Tasking | Render 4-row tabular grid lines and column separators for Command Window list (near) (7000:a50f, near) |
| `disk_space_check_a779` / `VSEG_24_far_A779` | `cmd_window_refresh_contents` | `core/disk_space_check.c` | Command Window, Tasking | Redraw and update active Command Window dialog display contents (7000:a779, far) |
| `disk_space_check_a77a` / `VSEG_24_near_A77A` | `cmd_window_refresh_contents_near` | `core/disk_space_check.c` | Command Window, Tasking | Redraw and update active Command Window dialog display contents (near) (7000:a77a, near) |
| `disk_space_check_a992` / `VSEG_24_far_A992` | `cmd_window_update_active_flight_status` | `core/disk_space_check.c` | Command Window, Tasking | Update tactical map symbols and flight routes for selected squadron (7000:a992, far) |
| `disk_space_check_a993` / `VSEG_24_near_A993` | `cmd_window_update_active_flight_status_near` | `core/disk_space_check.c` | Command Window, Tasking | Update tactical map symbols and flight routes for selected squadron (near) (7000:a993, near) |
| `disk_space_check_acf7` / `VSEG_24_far_ACF7` | `cmd_window_on_list_select_primary` | `core/disk_space_check.c` | Command Window, Tasking | Handle selection event for primary Command Window listbox (7000:acf7, far) |
| `disk_space_check_acf8` / `VSEG_24_near_ACF8` | `cmd_window_on_list_select_primary_near` | `core/disk_space_check.c` | Command Window, Tasking | Handle selection event for primary Command Window listbox (near) (7000:acf8, near) |
| `disk_space_check_ade2` / `VSEG_24_far_ADE2` | `cmd_window_on_list_select_secondary` | `core/disk_space_check.c` | Command Window, Tasking | Handle selection event for secondary Command Window listbox (7000:ade2, far) |
| `disk_space_check_ade3` / `VSEG_24_near_ADE3` | `cmd_window_on_list_select_secondary_near` | `core/disk_space_check.c` | Command Window, Tasking | Handle selection event for secondary Command Window listbox (near) (7000:ade3, near) |
| `disk_space_check_af41` / `VSEG_24_far_AF41` | `cmd_window_on_tab_situation` | `core/disk_space_check.c` | Command Window, Tasking | Handle Tab 1 (Situation) button click and activate theater status panel (7000:af41, far) |
| `disk_space_check_af42` / `VSEG_24_near_AF42` | `cmd_window_on_tab_situation_near` | `core/disk_space_check.c` | Command Window, Tasking | Handle Tab 1 (Situation) button click and activate theater status panel (near) (7000:af42, near) |
| `disk_space_check_b068` / `VSEG_24_far_B068` | `cmd_window_on_tab_air_power` | `core/disk_space_check.c` | Command Window, Tasking | Handle Tab 2 (Air Power) button click and activate air assets panel (7000:b068, far) |
| `disk_space_check_b069` / `VSEG_24_near_B069` | `cmd_window_on_tab_air_power_near` | `core/disk_space_check.c` | Command Window, Tasking | Handle Tab 2 (Air Power) button click and activate air assets panel (near) (7000:b069, near) |
| `disk_space_check_b130` / `VSEG_24_far_B130` | `cmd_window_on_tab_relocate` | `core/disk_space_check.c` | Command Window, Tasking | Handle Tab 3 (Relocate) button click and activate relocation panel (7000:b130, far) |
| `disk_space_check_b131` / `VSEG_24_near_B131` | `cmd_window_on_tab_relocate_near` | `core/disk_space_check.c` | Command Window, Tasking | Handle Tab 3 (Relocate) button click and activate relocation panel (near) (7000:b131, near) |
| `disk_space_check_b170` / `VSEG_24_far_B170` | `cmd_window_on_close_dialog` | `core/disk_space_check.c` | Command Window, Tasking | Handle Command Window close button and hide dialog controls (7000:b170, far) |
| `disk_space_check_b171` / `VSEG_24_near_B171` | `cmd_window_on_close_dialog_near` | `core/disk_space_check.c` | Command Window, Tasking | Handle Command Window close button and hide dialog controls (near) (7000:b171, near) |
| `disk_space_check_b2f0` / `VSEG_24_far_B2F0` | `cmd_window_format_summary_text` | `core/disk_space_check.c` | Command Window, Tasking | Format Command Window status strings into text display buffer (7000:b2f0, far) |
| `disk_space_check_b2f1` / `VSEG_24_near_B2F1` | `cmd_window_format_summary_text_near` | `core/disk_space_check.c` | Command Window, Tasking | Format Command Window status strings into text display buffer (near) (7000:b2f1, near) |
| `disk_space_check_b56e` / `VSEG_24_far_B56E` | `cmd_window_render_flight_status_lines` | `core/disk_space_check.c` | Command Window, Tasking | Render flight status summary lines for active squadron (7000:b56e, far) |
| `disk_space_check_b56f` / `VSEG_24_near_B56F` | `cmd_window_render_flight_status_lines_near` | `core/disk_space_check.c` | Command Window, Tasking | Render flight status summary lines for active squadron (near) (7000:b56f, near) |
| `disk_space_check_b76c` / `VSEG_24_far_B76C` | `cmd_tasking_eval_best_squadron` | `core/disk_space_check.c` | Command Window, Tasking | Evaluate and select optimal squadron for pending target tasking (7000:b76c, far) |
| `disk_space_check_b76d` / `VSEG_24_near_B76D` | `cmd_tasking_eval_best_squadron_near` | `core/disk_space_check.c` | Command Window, Tasking | Evaluate and select optimal squadron for pending target tasking (near) (7000:b76d, near) |
| `disk_space_check_b958` / `VSEG_24_far_B958` | `cmd_tasking_assign_mission_bai` | `core/disk_space_check.c` | Command Window, Tasking | Assign Battlefield Air Interdiction (BAI) mission to squadron flight (7000:b958, far) |
| `disk_space_check_b959` / `VSEG_24_near_B959` | `cmd_tasking_assign_mission_bai_near` | `core/disk_space_check.c` | Command Window, Tasking | Assign Battlefield Air Interdiction (BAI) mission to squadron flight (near) (7000:b959, near) |
| `disk_space_check_b999` / `VSEG_24_far_B999` | `cmd_tasking_assign_mission_cap` | `core/disk_space_check.c` | Command Window, Tasking | Assign Combat Air Patrol (CAP) mission to squadron flight (7000:b999, far) |
| `disk_space_check_b99a` / `VSEG_24_near_B99A` | `cmd_tasking_assign_mission_cap_near` | `core/disk_space_check.c` | Command Window, Tasking | Assign Combat Air Patrol (CAP) mission to squadron flight (near) (7000:b99a, near) |
| `disk_space_check_b9da` / `VSEG_24_far_B9DA` | `cmd_tasking_compute_flight_waypoints` | `core/disk_space_check.c` | Command Window, Tasking | Compute auto-routing flight waypoints and evaluate threat clearance (7000:b9da, far) |
| `disk_space_check_b9db` / `VSEG_24_near_B9DB` | `cmd_tasking_compute_flight_waypoints_near` | `core/disk_space_check.c` | Command Window, Tasking | Compute auto-routing flight waypoints and evaluate threat clearance (near) (7000:b9db, near) |
| `disk_space_check_bef3` / `VSEG_24_far_BEF3` | `cmd_threat_eval_path_cost` | `core/disk_space_check.c` | Command Window, Tasking | Evaluate directional threat cost for waypoint coordinates (7000:bef3, far) |
| `disk_space_check_bef4` / `VSEG_24_near_BEF4` | `cmd_threat_eval_path_cost_near` | `core/disk_space_check.c` | Command Window, Tasking | Evaluate directional threat cost for waypoint coordinates (near) (7000:bef4, near) |
| `disk_space_check_c035` / `VSEG_24_far_C035` | `cmd_threat_eval_path_cost_alt` | `core/disk_space_check.c` | Command Window, Tasking | Evaluate directional threat cost using inverted search vectors (7000:c035, far) |
| `disk_space_check_c036` / `VSEG_24_near_C036` | `cmd_threat_eval_path_cost_alt_near` | `core/disk_space_check.c` | Command Window, Tasking | Evaluate directional threat cost using inverted search vectors (near) (7000:c036, near) |
| `disk_space_check_c177` / `VSEG_24_far_C177` | `cmd_tasking_assign_mission_strike` | `core/disk_space_check.c` | Command Window, Tasking | Assign Precision Strike mission to squadron flight (7000:c177, far) |
| `disk_space_check_c178` / `VSEG_24_near_C178` | `cmd_tasking_assign_mission_strike_near` | `core/disk_space_check.c` | Command Window, Tasking | Assign Precision Strike mission to squadron flight (near) (7000:c178, near) |
| `disk_space_check_c1b8` / `VSEG_24_far_C1B8` | `cmd_tasking_assign_mission_oca` | `core/disk_space_check.c` | Command Window, Tasking | Assign Offensive Counter Air (OCA) mission to squadron flight (7000:c1b8, far) |
| `disk_space_check_c1b9` / `VSEG_24_near_C1B9` | `cmd_tasking_assign_mission_oca_near` | `core/disk_space_check.c` | Command Window, Tasking | Assign Offensive Counter Air (OCA) mission to squadron flight (near) (7000:c1b9, near) |
| `disk_space_check_c1f9` / `VSEG_24_far_C1F9` | `cmd_threat_find_highest_priority_target` | `core/disk_space_check.c` | Command Window, Tasking | Find highest priority target from 16 threat candidates (7000:c1f9, far) |
| `disk_space_check_c1fa` / `VSEG_24_near_C1FA` | `cmd_threat_find_highest_priority_target_near` | `core/disk_space_check.c` | Command Window, Tasking | Find highest priority target from 16 threat candidates (near) (7000:c1fa, near) |
| `disk_space_check_c51f` / `VSEG_24_far_C51F` | `cmd_route_plan_ingress_egress_corridor` | `core/disk_space_check.c` | Command Window, Tasking | Plan complete multi-leg ingress and egress route corridors (7000:c51f, far) |
| `disk_space_check_c520` / `VSEG_24_near_C520` | `cmd_route_plan_ingress_egress_corridor_near` | `core/disk_space_check.c` | Command Window, Tasking | Plan complete multi-leg ingress and egress route corridors (near) (7000:c520, near) |
| `disk_space_check_cc8b` / `VSEG_24_far_CC8B` | `cmd_tasking_assign_mission_recon` | `core/disk_space_check.c` | Command Window, Tasking | Assign Tactical Reconnaissance mission to squadron flight (7000:cc8b, far) |
| `disk_space_check_cc8c` / `VSEG_24_near_CC8C` | `cmd_tasking_assign_mission_recon_near` | `core/disk_space_check.c` | Command Window, Tasking | Assign Tactical Reconnaissance mission to squadron flight (near) (7000:cc8c, near) |
| `disk_space_check_cccc` / `VSEG_24_far_CCCC` | `cmd_tasking_assign_mission_sead` | `core/disk_space_check.c` | Command Window, Tasking | Assign Suppression of Enemy Air Defenses (SEAD) mission (7000:cccc, far) |
| `disk_space_check_cccd` / `VSEG_24_near_CCCD` | `cmd_tasking_assign_mission_sead_near` | `core/disk_space_check.c` | Command Window, Tasking | Assign Suppression of Enemy Air Defenses (SEAD) mission (near) (7000:cccd, near) |
| `disk_space_check_cd0d` / `VSEG_24_far_CD0D` | `cmd_route_validate_flight_range` | `core/disk_space_check.c` | Command Window, Tasking | Validate flight range feasibility against base airfield coordinates (7000:cd0d, far) |
| `disk_space_check_cd0e` / `VSEG_24_near_CD0E` | `cmd_route_validate_flight_range_near` | `core/disk_space_check.c` | Command Window, Tasking | Validate flight range feasibility against base airfield coordinates (near) (7000:cd0e, near) |
| `disk_space_check_d058` / `VSEG_24_far_D058` | `cmd_tasking_clear_flight_route` | `core/disk_space_check.c` | Command Window, Tasking | Clear flight waypoint route and reset navigation coordinates (7000:d058, far) |
| `disk_space_check_d059` / `VSEG_24_near_D059` | `cmd_tasking_clear_flight_route_near` | `core/disk_space_check.c` | Command Window, Tasking | Clear flight waypoint route and reset navigation coordinates (near) (7000:d059, near) |
| `disk_space_check_d0a8` / `VSEG_24_far_D0A8` | `cmd_tasking_reset_flight_assignment` | `core/disk_space_check.c` | Command Window, Tasking | Reset target assignment and route waypoints for flight package (7000:d0a8, far) |
| `disk_space_check_d0a9` / `VSEG_24_near_D0A9` | `cmd_tasking_reset_flight_assignment_near` | `core/disk_space_check.c` | Command Window, Tasking | Reset target assignment and route waypoints for flight package (near) (7000:d0a9, near) |
| `disk_space_check_d0fe` / `VSEG_24_far_D0FE` | `cmd_tasking_assign_default_waypoints` | `core/disk_space_check.c` | Command Window, Tasking | Assign default waypoint coordinates to squadron flight record (7000:d0fe, far) |
| `disk_space_check_d0ff` / `VSEG_24_near_D0FF` | `cmd_tasking_assign_default_waypoints_near` | `core/disk_space_check.c` | Command Window, Tasking | Assign default waypoint coordinates to squadron flight record (near) (7000:d0ff, near) |
| `disk_space_check_d19a` / `VSEG_24_far_D19A` | `cmd_threat_find_secondary_targets` | `core/disk_space_check.c` | Command Window, Tasking | Scan 32 candidate airfields and identify secondary strike targets (7000:d19a, far) |
| `disk_space_check_d19b` / `VSEG_24_near_D19B` | `cmd_threat_find_secondary_targets_near` | `core/disk_space_check.c` | Command Window, Tasking | Scan 32 candidate airfields and identify secondary strike targets (near) (7000:d19b, near) |
| `disk_space_check_d3d1` / `VSEG_24_far_D3D1` | `cmd_tasking_assign_mission_interdiction` | `core/disk_space_check.c` | Command Window, Tasking | Assign Deep Interdiction mission to squadron flight (7000:d3d1, far) |
| `disk_space_check_d3d2` / `VSEG_24_near_D3D2` | `cmd_tasking_assign_mission_interdiction_near` | `core/disk_space_check.c` | Command Window, Tasking | Assign Deep Interdiction mission to squadron flight (near) (7000:d3d2, near) |
| `disk_space_check_d412` / `VSEG_24_far_D412` | `cmd_tasking_assign_mission_cas` | `core/disk_space_check.c` | Command Window, Tasking | Assign Close Air Support (CAS) mission to squadron flight (7000:d412, far) |
| `disk_space_check_d413` / `VSEG_24_near_D413` | `cmd_tasking_assign_mission_cas_near` | `core/disk_space_check.c` | Command Window, Tasking | Assign Close Air Support (CAS) mission to squadron flight (near) (7000:d413, near) |
| `disk_space_check_d453` / `VSEG_24_far_D453` | `cmd_route_compute_corridor_offsets` | `core/disk_space_check.c` | Command Window, Tasking | Compute tactical route corridor offsets across 19 target slots (7000:d453, far) |
| `disk_space_check_d454` / `VSEG_24_near_D454` | `cmd_route_compute_corridor_offsets_near` | `core/disk_space_check.c` | Command Window, Tasking | Compute tactical route corridor offsets across 19 target slots (near) (7000:d454, near) |
| `disk_space_check_d7b2` / `VSEG_24_far_D7B2` | `cmd_tasking_assign_mission_escort` | `core/disk_space_check.c` | Command Window, Tasking | Assign Fighter Escort mission to squadron flight (7000:d7b2, far) |
| `disk_space_check_d7b3` / `VSEG_24_near_D7B3` | `cmd_tasking_assign_mission_escort_near` | `core/disk_space_check.c` | Command Window, Tasking | Assign Fighter Escort mission to squadron flight (near) (7000:d7b3, near) |
| `disk_space_check_d7f3` / `VSEG_24_far_D7F3` | `cmd_tasking_assign_mission_standby` | `core/disk_space_check.c` | Command Window, Tasking | Assign Ground Alert / Standby mission to squadron flight (7000:d7f3, far) |
| `disk_space_check_d7f4` / `VSEG_24_near_D7F4` | `cmd_tasking_assign_mission_standby_near` | `core/disk_space_check.c` | Command Window, Tasking | Assign Ground Alert / Standby mission to squadron flight (near) (7000:d7f4, near) |
| `disk_space_check_d834` / `VSEG_24_far_D834` | `cmd_window_dispatch_relocate_action` | `core/disk_space_check.c` | Command Window, Tasking | Dispatch Relocate panel action via submode jump table (7000:d834, far) |
| `disk_space_check_d835` / `VSEG_24_near_D835` | `cmd_window_dispatch_relocate_action_near` | `core/disk_space_check.c` | Command Window, Tasking | Dispatch Relocate panel action via submode jump table (near) (7000:d835, near) |
| `disk_space_check_d924` / `VSEG_24_far_D924` | `cmd_window_dispatch_tasking_action` | `core/disk_space_check.c` | Command Window, Tasking | Dispatch Tasking panel action via submode jump table (7000:d924, far) |
| `disk_space_check_d925` / `VSEG_24_near_D925` | `cmd_window_dispatch_tasking_action_near` | `core/disk_space_check.c` | Command Window, Tasking | Dispatch Tasking panel action via submode jump table (near) (7000:d925, near) |
| `disk_space_check_da14` / `VSEG_24_far_DA14` | `cmd_window_on_select_relocate_target` | `core/disk_space_check.c` | Command Window, Tasking | Handle selection event for airfield / squadron relocate list (7000:da14, far) |
| `disk_space_check_da15` / `VSEG_24_near_DA15` | `cmd_window_on_select_relocate_target_near` | `core/disk_space_check.c` | Command Window, Tasking | Handle selection event for airfield / squadron relocate list (near) (7000:da15, near) |
| `disk_space_check_db0e` / `VSEG_24_far_DB0E` | `cmd_window_on_select_tasking_target` | `core/disk_space_check.c` | Command Window, Tasking | Handle selection event for mission tasking target list (7000:db0e, far) |
| `disk_space_check_db0f` / `VSEG_24_near_DB0F` | `cmd_window_on_select_tasking_target_near` | `core/disk_space_check.c` | Command Window, Tasking | Handle selection event for mission tasking target list (near) (7000:db0f, near) |
| `disk_space_check_dc4e` / `VSEG_24_far_DC4E` | `cmd_flight_schedule_insert_target` | `core/disk_space_check.c` | Command Window, Tasking | Insert or update target priority in squadron flight schedule (7000:dc4e, far) |
| `disk_space_check_dc4f` / `VSEG_24_near_DC4F` | `cmd_flight_schedule_insert_target_near` | `core/disk_space_check.c` | Command Window, Tasking | Insert or update target priority in squadron flight schedule (near) (7000:dc4f, near) |
| `palette_blitter_3070` / `VSEG_69_far_3070` | `wp_info_compute_flightplan_profile` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Compute complete flightplan waypoint profile and navigation metrics (c000:3070, far) |
| `palette_blitter_3071` / `VSEG_69_near_3071` | `wp_info_compute_flightplan_profile_near` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Compute complete flightplan waypoint profile and navigation metrics (near) (c000:3071, near) |
| `palette_blitter_3b70` / `VSEG_69_far_3B70` | `wp_info_create_dialog` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Create and initialize modal Waypoint Info and flight profile dialog (c000:3b70, far) |
| `palette_blitter_3b71` / `VSEG_69_near_3B71` | `wp_info_create_dialog_near` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Create and initialize modal Waypoint Info and flight profile dialog (near) (c000:3b71, near) |
| `palette_blitter_4b87` / `VSEG_69_near_4B87` | `wp_info_eval_route_legs_near` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Evaluate route leg constraints, ground speeds, and waypoint arrival times (near) (c000:4b87, near) |
| `palette_blitter_69b6` / `VSEG_69_far_69B6` | `wp_info_render_summary_item` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Render waypoint item line in summary listbox (c000:69b6, far) |
| `palette_blitter_69b7` / `VSEG_69_near_69B7` | `wp_info_render_summary_item_near` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Render waypoint item line in summary listbox (near) (c000:69b7, near) |
| `palette_blitter_6d88` / `VSEG_69_far_6D88` | `wp_info_on_dialog_close` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle Waypoint Info dialog close event and commit edited parameters (c000:6d88, far) |
| `palette_blitter_6d89` / `VSEG_69_near_6D89` | `wp_info_on_dialog_close_near` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle Waypoint Info dialog close event and commit edited parameters (near) (c000:6d89, near) |
| `palette_blitter_716a` / `VSEG_69_far_716A` | `wp_info_on_select_waypoint_type` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle waypoint type selection change in dialog selector (c000:716a, far) |
| `palette_blitter_716b` / `VSEG_69_near_716B` | `wp_info_on_select_waypoint_type_near` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle waypoint type selection change in dialog selector (near) (c000:716b, near) |
| `palette_blitter_73c1` / `VSEG_69_near_73C1` | `wp_info_apply_position_offset_near` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Apply position displacement offset to waypoint coordinate stack (near) (c000:73c1, near) |
| `palette_blitter_7632` / `VSEG_69_near_7632` | `wp_info_reset_edit_buffer_near` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Reset waypoint parameter edit buffers to default cruise profile (near) (c000:7632, near) |
| `palette_blitter_76e2` / `VSEG_69_far_76E2` | `wp_info_on_change_tot_mode` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle Time on Target (TOT) timing mode toggle (c000:76e2, far) |
| `palette_blitter_76e3` / `VSEG_69_near_76E3` | `wp_info_on_change_tot_mode_near` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle Time on Target (TOT) timing mode toggle (near) (c000:76e3, near) |
| `palette_blitter_7777` / `VSEG_69_far_7777` | `wp_info_on_change_altitude_mode` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle altitude hold vs. ride height mode toggle (c000:7777, far) |
| `palette_blitter_7778` / `VSEG_69_near_7778` | `wp_info_on_change_altitude_mode_near` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle altitude hold vs. ride height mode toggle (near) (c000:7778, near) |
| `palette_blitter_78f2` / `VSEG_69_far_78F2` | `wp_info_on_change_speed_mode` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle airspeed mode toggle between IAS, Mach, and Free (c000:78f2, far) |
| `palette_blitter_78f3` / `VSEG_69_near_78F3` | `wp_info_on_change_speed_mode_near` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle airspeed mode toggle between IAS, Mach, and Free (near) (c000:78f3, near) |
| `palette_blitter_7982` / `VSEG_69_far_7982` | `wp_info_on_select_weapon` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle weapon selection change and validate delivery constraints (c000:7982, far) |
| `palette_blitter_7983` / `VSEG_69_near_7983` | `wp_info_on_select_weapon_near` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle weapon selection change and validate delivery constraints (near) (c000:7983, near) |
| `palette_blitter_7db3` / `VSEG_69_far_7DB3` | `wp_info_on_select_delivery_mode` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle weapon delivery profile selection in Waypoint Info dialog (c000:7db3, far) |
| `palette_blitter_7db4` / `VSEG_69_near_7DB4` | `wp_info_on_select_delivery_mode_near` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle weapon delivery profile selection in Waypoint Info dialog (near) (c000:7db4, near) |
| `palette_blitter_7e3c` / `VSEG_69_far_7E3C` | `wp_info_on_change_salvo_count` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle weapon salvo quantity selection in Waypoint Info dialog (c000:7e3c, far) |
| `palette_blitter_7e3d` / `VSEG_69_near_7E3D` | `wp_info_on_change_salvo_count_near` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle weapon salvo quantity selection in Waypoint Info dialog (near) (c000:7e3d, near) |
| `palette_blitter_8050` / `VSEG_69_near_8050` | `wp_info_render_profile_graph_near` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Render vertical altitude and ground profile graph in dialog panel (near) (c000:8050, near) |
| `palette_blitter_8158` / `VSEG_69_far_8158` | `wp_info_on_btn_insert_waypoint` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle Insert Waypoint button click and insert new route node (c000:8158, far) |
| `palette_blitter_8159` / `VSEG_69_near_8159` | `wp_info_on_btn_insert_waypoint_near` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle Insert Waypoint button click and insert new route node (near) (c000:8159, near) |
| `palette_blitter_8377` / `VSEG_69_far_8377` | `wp_info_on_btn_delete_waypoint` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle Delete Waypoint button click and remove active waypoint (c000:8377, far) |
| `palette_blitter_8378` / `VSEG_69_near_8378` | `wp_info_on_btn_delete_waypoint_near` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle Delete Waypoint button click and remove active waypoint (near) (c000:8378, near) |
| `palette_blitter_8590` / `VSEG_69_far_8590` | `wp_info_on_toggle_split_flight` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle flight split / rejoin toggle button in Waypoint Info dialog (c000:8590, far) |
| `palette_blitter_8591` / `VSEG_69_near_8591` | `wp_info_on_toggle_split_flight_near` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle flight split / rejoin toggle button in Waypoint Info dialog (near) (c000:8591, near) |
| `palette_blitter_86a6` / `VSEG_69_far_86A6` | `wp_info_on_select_waypoint_item` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle waypoint selection in summary listbox (c000:86a6, far) |
| `palette_blitter_86a7` / `VSEG_69_near_86A7` | `wp_info_on_select_waypoint_item_near` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Handle waypoint selection in summary listbox (near) (c000:86a7, near) |
| `palette_blitter_86fb` / `VSEG_69_far_86FB` | `wp_info_refresh_wind_display` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Refresh local wind vector readouts in Waypoint Info dialog (c000:86fb, far) |
| `palette_blitter_86fc` / `VSEG_69_near_86FC` | `wp_info_refresh_wind_display_near` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Refresh local wind vector readouts in Waypoint Info dialog (near) (c000:86fc, near) |
| `palette_blitter_87e3` / `VSEG_69_far_87E3` | `wp_info_render_dialog_background` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Render composite background panel and graph frame for Waypoint Info dialog (c000:87e3, far) |
| `palette_blitter_87e4` / `VSEG_69_near_87E4` | `wp_info_render_dialog_background_near` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Render composite background panel and graph frame for Waypoint Info dialog (near) (c000:87e4, near) |
| `palette_blitter_8b10` / `VSEG_69_far_8B10` | `wp_info_draw_shaded_box` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Draw shaded rectangular background box with 1-pixel border (c000:8b10, far) |
| `palette_blitter_8b11` / `VSEG_69_near_8B11` | `wp_info_draw_shaded_box_near` | `graphics/palette_blitter.c` | Waypoint, Flightplan | Draw shaded rectangular background box with 1-pixel border (near) (c000:8b11, near) |
| `mission_saver_acd0` / `VSEG_29_far_ACD0` | `mission_save_on_menu_command` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle menu command event to trigger campaign mission save (8000:acd0, far) |
| `mission_saver_acd1` / `VSEG_29_near_ACD1` | `mission_save_on_menu_command_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle menu command event to trigger campaign mission save (near) (8000:acd1, near) |
| `mission_saver_c9ca` / `VSEG_29_far_C9CA` | `mission_save_dispatch_subsystem` | `mission/mission_save_load.c` | Save/Load, Campaign | Dispatch campaign subsystem save operations and reset sequence offsets (8000:c9ca, far) |
| `mission_saver_c9cb` / `VSEG_29_near_C9CB` | `mission_save_dispatch_subsystem_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Dispatch campaign subsystem save operations and reset sequence offsets (near) (8000:c9cb, near) |
| `mission_saver_cae8` / `VSEG_29_far_CAE8` | `mission_save_serialize_campaign_core` | `mission/mission_save_load.c` | Save/Load, Campaign | Serialize campaign state, units, airfields, waypoints, and resources to file (8000:cae8, far) |
| `mission_saver_cae9` / `VSEG_29_near_CAE9` | `mission_save_serialize_campaign_core_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Serialize campaign state, units, airfields, waypoints, and resources to file (near) (8000:cae9, near) |
| `mission_saver_dff2` / `VSEG_29_far_DFF2` | `mission_save_calc_block_sizes` | `mission/mission_save_load.c` | Save/Load, Campaign | Calculate total serialized campaign block sizes and verify save limits (8000:dff2, far) |
| `mission_saver_dff3` / `VSEG_29_near_DFF3` | `mission_save_calc_block_sizes_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Calculate total serialized campaign block sizes and verify save limits (near) (8000:dff3, near) |
| `mission_loader_e490` / `VSEG_30_far_E490` | `mission_load_hit_test_save_slot` | `mission/mission_save_load.c` | Save/Load, Campaign | Hit-test mouse click against campaign save/load grid cells (8000:e490, far) |
| `mission_loader_e491` / `VSEG_30_near_E491` | `mission_load_hit_test_save_slot_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Hit-test mouse click against campaign save/load grid cells (near) (8000:e491, near) |
| `mission_loader_e623` / `VSEG_30_far_E623` | `mission_load_restore_squadron_flights` | `mission/mission_save_load.c` | Save/Load, Campaign | Restore squadron aircraft inventories, readiness flags, and flight allocations (8000:e623, far) |
| `mission_loader_e624` / `VSEG_30_near_E624` | `mission_load_restore_squadron_flights_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Restore squadron aircraft inventories, readiness flags, and flight allocations (near) (8000:e624, near) |
| `mission_loader_eb3e` / `VSEG_30_far_EB3E` | `mission_load_deserialize_campaign_core` | `mission/mission_save_load.c` | Save/Load, Campaign | Deserialize campaign state blocks, restore unit coordinates and flight paths (8000:eb3e, far) |
| `mission_loader_eb3f` / `VSEG_30_near_EB3F` | `mission_load_deserialize_campaign_core_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Deserialize campaign state blocks, restore unit coordinates and flight paths (near) (8000:eb3f, near) |
| `mission_loader_efaa` / `VSEG_30_far_EFAA` | `mission_load_dispatch_restore` | `mission/mission_save_load.c` | Save/Load, Campaign | Dispatch campaign state restoration for selected theater side (8000:efaa, far) |
| `mission_loader_efab` / `VSEG_30_near_EFAB` | `mission_load_dispatch_restore_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Dispatch campaign state restoration for selected theater side (near) (8000:efab, near) |
| `save_backup_af00` / `VSEG_59_far_AF00` | `save_backup_on_select_list_item` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle selection click on save backup listbox item (b000:af00, far) |
| `save_backup_af01` / `VSEG_59_near_AF01` | `save_backup_on_select_list_item_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle selection click on save backup listbox item (near) (b000:af01, near) |
| `save_backup_b077` / `VSEG_59_far_B077` | `save_backup_on_select_slot_item` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle selection click on backup slot entry in secondary listbox (b000:b077, far) |
| `save_backup_b078` / `VSEG_59_near_B078` | `save_backup_on_select_slot_item_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle selection click on backup slot entry in secondary listbox (near) (b000:b078, near) |
| `save_backup_b185` / `VSEG_59_far_B185` | `save_backup_populate_slot_list` | `mission/mission_save_load.c` | Save/Load, Campaign | Populate save backup dialog listbox with flight descriptions and slot labels (b000:b185, far) |
| `save_backup_b186` / `VSEG_59_near_B186` | `save_backup_populate_slot_list_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Populate save backup dialog listbox with flight descriptions and slot labels (near) (b000:b186, near) |
| `save_backup_b431` / `VSEG_59_far_B431` | `save_backup_refresh_slot_display` | `mission/mission_save_load.c` | Save/Load, Campaign | Refresh backup slot selection display and update active slot indicators (b000:b431, far) |
| `save_backup_b432` / `VSEG_59_near_B432` | `save_backup_refresh_slot_display_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Refresh backup slot selection display and update active slot indicators (near) (b000:b432, near) |
| `save_backup_b548` / `VSEG_59_far_B548` | `save_backup_validate_file_integrity` | `mission/mission_save_load.c` | Save/Load, Campaign | Validate backup file size and integrity against minimum campaign size (b000:b548, far) |
| `save_backup_b549` / `VSEG_59_near_B549` | `save_backup_validate_file_integrity_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Validate backup file size and integrity against minimum campaign size (near) (b000:b549, near) |
| `save_backup_b6e3` / `VSEG_59_far_B6E3` | `save_backup_reset_status_flags` | `mission/mission_save_load.c` | Save/Load, Campaign | Reset save backup status flags and error indicators in DGROUP (b000:b6e3, far) |
| `save_backup_b6e4` / `VSEG_59_near_B6E4` | `save_backup_reset_status_flags_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Reset save backup status flags and error indicators in DGROUP (near) (b000:b6e4, near) |
| `save_backup_b71a` / `VSEG_59_far_B71A` | `save_backup_on_btn_cancel` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle Cancel button click in save backup dialog (b000:b71a, far) |
| `save_backup_b71b` / `VSEG_59_near_B71B` | `save_backup_on_btn_cancel_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle Cancel button click in save backup dialog (near) (b000:b71b, near) |
| `save_backup_b739` / `VSEG_59_far_B739` | `save_backup_render_dialog_panel` | `mission/mission_save_load.c` | Save/Load, Campaign | Render save backup dialog frame, title bar, listbox borders, and controls (b000:b739, far) |
| `save_backup_b73a` / `VSEG_59_near_B73A` | `save_backup_render_dialog_panel_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Render save backup dialog frame, title bar, listbox borders, and controls (near) (b000:b73a, near) |
| `save_backup_bbce` / `VSEG_59_far_BBCE` | `save_backup_format_datetime_string` | `mission/mission_save_load.c` | Save/Load, Campaign | Convert packed DOS file time to hours and minutes (b000:bbce, far) |
| `save_backup_bbcf` / `VSEG_59_near_BBCF` | `save_backup_format_datetime_string_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Convert packed DOS file time to hours and minutes (near) (b000:bbcf, near) |
| `save_backup_bd2f` / `VSEG_59_far_BD2F` | `save_backup_parse_dos_file_time` | `mission/mission_save_load.c` | Save/Load, Campaign | Convert packed DOS file date to year, month, and day (b000:bd2f, far) |
| `save_backup_bd30` / `VSEG_59_near_BD30` | `save_backup_parse_dos_file_time_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Convert packed DOS file date to year, month, and day (near) (b000:bd30, near) |
| `save_backup_be46` / `VSEG_59_far_BE46` | `save_backup_read_directory_entries` | `mission/mission_save_load.c` | Save/Load, Campaign | Read backup file directory attributes, file size, and timestamp (b000:be46, far) |
| `save_backup_be47` / `VSEG_59_near_BE47` | `save_backup_read_directory_entries_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Read backup file directory attributes, file size, and timestamp (near) (b000:be47, near) |
| `save_backup_c055` / `VSEG_59_far_C055` | `save_backup_compare_timestamps` | `mission/mission_save_load.c` | Save/Load, Campaign | Compare two file timestamps to determine the more recent savefile (b000:c055, far) |
| `save_backup_c056` / `VSEG_59_near_C056` | `save_backup_compare_timestamps_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Compare two file timestamps to determine the more recent savefile (near) (b000:c056, near) |
| `mission_validator_0a60` / `VSEG_66_far_0A60` | `mission_validate_flightplan_corridors` | `mission/mission_save_load.c` | Save/Load, Campaign | Validate flightplan waypoints, corridor geometry, leg distances, and boundaries (c000:0a60, far) |
| `mission_validator_0a61` / `VSEG_66_near_0A61` | `mission_validate_flightplan_corridors_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Validate flightplan waypoints, corridor geometry, leg distances, and boundaries (near) (c000:0a61, near) |
| `save_game_dta_8c50` / `VSEG_70_far_8C50` | `save_game_dta_init_catalog_dialog` | `mission/mission_save_load.c` | Save/Load, Campaign | Initialize modal savegame catalog dialog, slot buttons 'A'-'O', and DTA buffer (c000:8c50, far) |
| `save_game_dta_8c51` / `VSEG_70_near_8C51` | `save_game_dta_init_catalog_dialog_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Initialize modal savegame catalog dialog, slot buttons 'A'-'O', and DTA buffer (near) (c000:8c51, near) |
| `save_game_dta_90ec` / `VSEG_70_far_90EC` | `save_game_dta_on_btn_save_slot` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle Save Slot button click, format flight records, and update save buffer (c000:90ec, far) |
| `save_game_dta_90ed` / `VSEG_70_near_90ED` | `save_game_dta_on_btn_save_slot_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle Save Slot button click, format flight records, and update save buffer (near) (c000:90ed, near) |
| `save_game_dta_91eb` / `VSEG_70_far_91EB` | `save_game_dta_on_btn_load_slot` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle Load Slot button click, restore flight waypoint data from slot record (c000:91eb, far) |
| `save_game_dta_91ec` / `VSEG_70_near_91EC` | `save_game_dta_on_btn_load_slot_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle Load Slot button click, restore flight waypoint data from slot record (near) (c000:91ec, near) |
| `save_game_dta_9302` / `VSEG_70_far_9302` | `save_game_dta_on_select_slot_button` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle selection click on savegame slot button and commit changes if active (c000:9302, far) |
| `save_game_dta_9303` / `VSEG_70_near_9303` | `save_game_dta_on_select_slot_button_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle selection click on savegame slot button and commit changes if active (near) (c000:9303, near) |
| `save_game_dta_93c6` / `VSEG_70_far_93C6` | `save_game_dta_on_scroll_list` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle scroll event in savegame slot catalog listbox (c000:93c6, far) |
| `save_game_dta_93c7` / `VSEG_70_near_93C7` | `save_game_dta_on_scroll_list_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle scroll event in savegame slot catalog listbox (near) (c000:93c7, near) |
| `save_game_dta_940e` / `VSEG_70_far_940E` | `save_game_dta_verify_slot_header` | `mission/mission_save_load.c` | Save/Load, Campaign | Verify savegame slot header signature and checksum integrity (c000:940e, far) |
| `save_game_dta_940f` / `VSEG_70_near_940F` | `save_game_dta_verify_slot_header_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Verify savegame slot header signature and checksum integrity (near) (c000:940f, near) |
| `save_game_dta_9463` / `VSEG_70_far_9463` | `save_game_dta_on_btn_confirm` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle OK / Confirm button click in savegame dialog and commit changes (c000:9463, far) |
| `save_game_dta_9464` / `VSEG_70_near_9464` | `save_game_dta_on_btn_confirm_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle OK / Confirm button click in savegame dialog and commit changes (near) (c000:9464, near) |
| `save_game_dta_94a2` / `VSEG_70_far_94A2` | `save_game_dta_on_btn_cancel` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle Cancel button click in savegame dialog and discard uncommitted edits (c000:94a2, far) |
| `save_game_dta_94a3` / `VSEG_70_near_94A3` | `save_game_dta_on_btn_cancel_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle Cancel button click in savegame dialog and discard uncommitted edits (near) (c000:94a3, near) |
| `save_game_dta_94e1` / `VSEG_70_far_94E1` | `save_game_dta_refresh_slot_view` | `mission/mission_save_load.c` | Save/Load, Campaign | Refresh savegame catalog dialog display, redraw slot list and active squadron labels (c000:94e1, far) |
| `save_game_dta_94e2` / `VSEG_70_near_94E2` | `save_game_dta_refresh_slot_view_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Refresh savegame catalog dialog display, redraw slot list and active squadron labels (near) (c000:94e2, near) |
| `save_game_dta_9971` / `VSEG_70_far_9971` | `save_game_dta_on_btn_delete_file` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle Delete File button click in savegame catalog dialog (c000:9971, far) |
| `save_game_dta_9972` / `VSEG_70_near_9972` | `save_game_dta_on_btn_delete_file_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle Delete File button click in savegame catalog dialog (near) (c000:9972, near) |
| `save_game_dta_99d3` / `VSEG_70_far_99D3` | `save_game_dta_on_btn_rename_file` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle Rename File button click in savegame catalog dialog (c000:99d3, far) |
| `save_game_dta_99d4` / `VSEG_70_near_99D4` | `save_game_dta_on_btn_rename_file_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle Rename File button click in savegame catalog dialog (near) (c000:99d4, near) |
| `save_game_dta_9a18` / `VSEG_70_far_9A18` | `save_game_dta_render_dialog_frame` | `mission/mission_save_load.c` | Save/Load, Campaign | Render savegame catalog dialog frame, shaded panels, and button borders (c000:9a18, far) |
| `save_game_dta_9a19` / `VSEG_70_near_9A19` | `save_game_dta_render_dialog_frame_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Render savegame catalog dialog frame, shaded panels, and button borders (near) (c000:9a19, near) |
| `save_game_dta_9d51` / `VSEG_70_far_9D51` | `save_game_dta_on_dialog_cleanup` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle dialog cleanup event and release temporary DTA buffers (c000:9d51, far) |
| `save_game_dta_9d52` / `VSEG_70_near_9D52` | `save_game_dta_on_dialog_cleanup_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Handle dialog cleanup event and release temporary DTA buffers (near) (c000:9d52, near) |
| `save_game_dta_9d8e` / `VSEG_70_far_9D8E` | `save_game_dta_append_mission_record` | `mission/mission_save_load.c` | Save/Load, Campaign | Validate flight bounds and append mission details record to MIS_SAVE.DTA (c000:9d8e, far) |
| `save_game_dta_9d8f` / `VSEG_70_near_9D8F` | `save_game_dta_append_mission_record_near` | `mission/mission_save_load.c` | Save/Load, Campaign | Validate flight bounds and append mission details record to MIS_SAVE.DTA (near) (c000:9d8f, near) |
| `map_view_000c` / `CODE_8_far_000C` | `map_view_init_viewport_bounds` | `mission/map_view.c` | Map Viewport, Graphics | Initialize map viewport bounds and screen dimensions (19e3:000c, far) |
| `map_view_000d` / `CODE_8_near_000D` | `map_view_init_viewport_bounds_near` | `mission/map_view.c` | Map Viewport, Graphics | Initialize map viewport bounds and screen dimensions (near) (19e3:000d, near) |
| `map_view_0033` / `CODE_8_far_0033` | `map_view_invalidate_all` | `mission/map_view.c` | Map Viewport, Graphics | Invalidate and flush tactical map display area (19e3:0033, far) |
| `map_view_0034` / `CODE_8_near_0034` | `map_view_invalidate_all_near` | `mission/map_view.c` | Map Viewport, Graphics | Invalidate and flush tactical map display area (near) (19e3:0034, near) |
| `map_view_0048` / `CODE_8_near_0048` | `map_view_reset_clip_rect_near` | `mission/map_view.c` | Map Viewport, Graphics | Reset map viewport clip rectangle to default screen extent (19e3:0048, near) |
| `map_view_005c` / `CODE_8_far_005C` | `map_view_refresh_dirty_regions` | `mission/map_view.c` | Map Viewport, Graphics | Refresh map dirty regions and redraw active tactical map overlay (19e3:005c, far) |
| `map_view_005d` / `CODE_8_near_005D` | `map_view_refresh_dirty_regions_near` | `mission/map_view.c` | Map Viewport, Graphics | Refresh map dirty regions and redraw active tactical map overlay (near) (19e3:005d, near) |
| `map_view_0077` / `CODE_8_near_0077` | `map_view_flush_screen_buffer_near` | `mission/map_view.c` | Map Viewport, Graphics | Update tactical map screen buffer blit state and flush updates (19e3:0077, near) |
| `map_view_00b1` / `CODE_8_far_00B1` | `map_view_render_tactical_map` | `mission/map_view.c` | Map Viewport, Graphics | Primary tactical map renderer: airfields, SAMs, frontlines, waypoints, flights (19e3:00b1, far) |
| `map_view_00b2` / `CODE_8_near_00B2` | `map_view_render_tactical_map_near` | `mission/map_view.c` | Map Viewport, Graphics | Primary tactical map renderer: airfields, SAMs, frontlines, waypoints, flights (near) (19e3:00b2, near) |
| `map_view_02b2` / `CODE_8_near_02B2` | `map_view_render_frontline_boundaries_near` | `mission/map_view.c` | Map Viewport, Graphics | Render territorial boundaries and frontline demarcation lines on map (19e3:02b2, near) |
| `map_view_0403` / `CODE_8_near_0403` | `map_view_render_radar_threat_rings_near` | `mission/map_view.c` | Map Viewport, Graphics | Render radar coverage circles and SAM threat rings on tactical map (19e3:0403, near) |
| `map_view_0414` / `CODE_8_near_0414` | `map_view_render_grid_graticule_near` | `mission/map_view.c` | Map Viewport, Graphics | Render coordinate grid lines, latitude/longitude graticule and scale marks (19e3:0414, near) |
| `map_view_043d` / `CODE_8_near_043D` | `map_view_clear_dirty_bounds_near` | `mission/map_view.c` | Map Viewport, Graphics | Clear active map dirty region bounding box (19e3:043d, near) |
| `map_view_0444` / `CODE_8_far_0444` | `map_view_update_scroll_bounds` | `mission/map_view.c` | Map Viewport, Graphics | Update map viewport scroll offsets and adjust world clipping bounds (19e3:0444, far) |
| `map_view_0445` / `CODE_8_near_0445` | `map_view_update_scroll_bounds_near` | `mission/map_view.c` | Map Viewport, Graphics | Update map viewport scroll offsets and adjust world clipping bounds (near) (19e3:0445, near) |
| `map_view_046b` / `CODE_8_far_046B` | `map_view_hit_test_features` | `mission/map_view.c` | Map Viewport, Graphics | Perform spatial hit-testing on map: identify airfields, flights, and targets near cursor (19e3:046b, far) |
| `map_view_046c` / `CODE_8_near_046C` | `map_view_hit_test_features_near` | `mission/map_view.c` | Map Viewport, Graphics | Perform spatial hit-testing on map: identify airfields, flights, and targets near cursor (near) (19e3:046c, near) |
| `map_view_0506` / `CODE_8_near_0506` | `map_view_render_scenic_targets_near` | `mission/map_view.c` | Map Viewport, Graphics | Render ground targets and scenic structure icons on tactical map (19e3:0506, near) |
| `map_view_0663` / `CODE_8_near_0663` | `map_view_render_airfield_symbols_near` | `mission/map_view.c` | Map Viewport, Graphics | Render airfield runway symbols, taxiways, and base status icons on map (19e3:0663, near) |
| `map_view_07c3` / `CODE_8_near_07C3` | `map_view_render_flight_symbols_near` | `mission/map_view.c` | Map Viewport, Graphics | Render active aircraft flight symbols, heading vectors, and formation markers on map (19e3:07c3, near) |
| `map_view_0c05` / `CODE_8_near_0C05` | `map_view_render_route_lines_near` | `mission/map_view.c` | Map Viewport, Graphics | Render mission flight route lines and connecting waypoint segments on map (19e3:0c05, near) |
| `map_view_0c1e` / `CODE_8_far_0C1E` | `map_view_set_zoom_scale` | `mission/map_view.c` | Map Viewport, Graphics | Set active map zoom scaling factor (19e3:0c1e, far) |
| `map_view_0c1f` / `CODE_8_near_0C1F` | `map_view_set_zoom_scale_near` | `mission/map_view.c` | Map Viewport, Graphics | Set active map zoom scaling factor (near) (19e3:0c1f, near) |
| `map_view_0c2d` / `CODE_8_far_0C2D` | `map_view_set_window_frame` | `mission/map_view.c` | Map Viewport, Graphics | Configure map view window frame position and dimensions (19e3:0c2d, far) |
| `map_view_0c2e` / `CODE_8_near_0C2E` | `map_view_set_window_frame_near` | `mission/map_view.c` | Map Viewport, Graphics | Configure map view window frame position and dimensions (near) (19e3:0c2e, near) |
| `map_view_0c67` / `CODE_8_far_0C67` | `map_view_pan_to_coords` | `mission/map_view.c` | Map Viewport, Graphics | Center map viewport on specified world X/Y coordinate with smooth panning (19e3:0c67, far) |
| `map_view_0c68` / `CODE_8_near_0C68` | `map_view_pan_to_coords_near` | `mission/map_view.c` | Map Viewport, Graphics | Center map viewport on specified world X/Y coordinate with smooth panning (near) (19e3:0c68, near) |
| `map_view_0d40` / `CODE_8_far_0D40` | `map_view_scroll_by_delta` | `mission/map_view.c` | Map Viewport, Graphics | Apply incremental delta scroll offset to map viewport (19e3:0d40, far) |
| `map_view_0d41` / `CODE_8_near_0D41` | `map_view_scroll_by_delta_near` | `mission/map_view.c` | Map Viewport, Graphics | Apply incremental delta scroll offset to map viewport (near) (19e3:0d41, near) |
| `map_view_0dd7` / `CODE_8_far_0DD7` | `map_view_pan_inset_overview` | `mission/map_view.c` | Map Viewport, Graphics | Pan secondary map viewport or inset tactical overview to coordinates (19e3:0dd7, far) |
| `map_view_0dd8` / `CODE_8_near_0DD8` | `map_view_pan_inset_overview_near` | `mission/map_view.c` | Map Viewport, Graphics | Pan secondary map viewport or inset tactical overview to coordinates (near) (19e3:0dd8, near) |
| `map_view_0eeb` / `CODE_8_far_0EEB` | `map_view_scroll_inset_overview` | `mission/map_view.c` | Map Viewport, Graphics | Apply incremental delta scroll to inset tactical overview window (19e3:0eeb, far) |
| `map_view_0eec` / `CODE_8_near_0EEC` | `map_view_scroll_inset_overview_near` | `mission/map_view.c` | Map Viewport, Graphics | Apply incremental delta scroll to inset tactical overview window (near) (19e3:0eec, near) |
| `map_view_0fba` / `CODE_8_far_0FBA` | `map_view_world_to_screen_coords` | `mission/map_view.c` | Map Viewport, Graphics | Convert world map coordinates to screen viewport pixel coordinates (19e3:0fba, far) |
| `map_view_0fbb` / `CODE_8_near_0FBB` | `map_view_world_to_screen_coords_near` | `mission/map_view.c` | Map Viewport, Graphics | Convert world map coordinates to screen viewport pixel coordinates (near) (19e3:0fbb, near) |
| `map_view_1032` / `CODE_8_far_1032` | `map_view_screen_to_world_coords` | `mission/map_view.c` | Map Viewport, Graphics | Convert screen pixel coordinates to world map coordinates (19e3:1032, far) |
| `map_view_1033` / `CODE_8_near_1033` | `map_view_screen_to_world_coords_near` | `mission/map_view.c` | Map Viewport, Graphics | Convert screen pixel coordinates to world map coordinates (near) (19e3:1033, near) |
| `map_view_1058` / `CODE_8_far_1058` | `map_view_world_to_inset_coords` | `mission/map_view.c` | Map Viewport, Graphics | Convert world map coordinates to inset overview window coordinates (19e3:1058, far) |
| `map_view_1059` / `CODE_8_near_1059` | `map_view_world_to_inset_coords_near` | `mission/map_view.c` | Map Viewport, Graphics | Convert world map coordinates to inset overview window coordinates (near) (19e3:1059, near) |
| `map_view_10d0` / `CODE_8_far_10D0` | `map_view_inset_to_world_coords` | `mission/map_view.c` | Map Viewport, Graphics | Convert inset overview window coordinates to world map coordinates (19e3:10d0, far) |
| `map_view_10d1` / `CODE_8_near_10D1` | `map_view_inset_to_world_coords_near` | `mission/map_view.c` | Map Viewport, Graphics | Convert inset overview window coordinates to world map coordinates (near) (19e3:10d1, near) |
| `map_view_10f6` / `CODE_8_far_10F6` | `map_view_set_layer_visibility` | `mission/map_view.c` | Map Viewport, Graphics | Set active map display layer visibility flags (19e3:10f6, far) |
| `map_view_10f7` / `CODE_8_near_10F7` | `map_view_set_layer_visibility_near` | `mission/map_view.c` | Map Viewport, Graphics | Set active map display layer visibility flags (near) (19e3:10f7, near) |
| `map_view_1128` / `CODE_8_far_1128` | `map_view_set_vga_latches` | `mission/map_view.c` | Map Viewport, Graphics | Program EGA/VGA latch registers and write mode for planar map blitter (19e3:1128, far) |
| `map_view_1129` / `CODE_8_near_1129` | `map_view_set_vga_latches_near` | `mission/map_view.c` | Map Viewport, Graphics | Program EGA/VGA latch registers and write mode for planar map blitter (near) (19e3:1129, near) |
| `map_view_1183` / `CODE_8_far_1183` | `map_view_restore_vga_latches` | `mission/map_view.c` | Map Viewport, Graphics | Restore standard VGA write mode registers after map rendering (19e3:1183, far) |
| `map_view_1184` / `CODE_8_near_1184` | `map_view_restore_vga_latches_near` | `mission/map_view.c` | Map Viewport, Graphics | Restore standard VGA write mode registers after map rendering (near) (19e3:1184, near) |
| `map_view_11bd` / `CODE_8_far_11BD` | `map_view_blit_planar_tiles` | `mission/map_view.c` | Map Viewport, Graphics | Blit tile graphic blocks to VGA offscreen planar page buffer (19e3:11bd, far) |
| `map_view_11be` / `CODE_8_near_11BE` | `map_view_blit_planar_tiles_near` | `mission/map_view.c` | Map Viewport, Graphics | Blit tile graphic blocks to VGA offscreen planar page buffer (near) (19e3:11be, near) |
| `map_view_1275` / `CODE_8_far_1275` | `map_view_render_terrain_contours` | `mission/map_view.c` | Map Viewport, Graphics | Render shaded terrain elevation contours into map planar buffer (19e3:1275, far) |
| `map_view_1276` / `CODE_8_near_1276` | `map_view_render_terrain_contours_near` | `mission/map_view.c` | Map Viewport, Graphics | Render shaded terrain elevation contours into map planar buffer (near) (19e3:1276, near) |
| `map_view_1343` / `CODE_8_far_1343` | `map_view_blit_water_boundaries` | `mission/map_view.c` | Map Viewport, Graphics | Blit coastline and water boundary mask patterns onto map display (19e3:1343, far) |
| `map_view_1344` / `CODE_8_near_1344` | `map_view_blit_water_boundaries_near` | `mission/map_view.c` | Map Viewport, Graphics | Blit coastline and water boundary mask patterns onto map display (near) (19e3:1344, near) |
| `map_view_1417` / `CODE_8_far_1417` | `map_view_render_combat_zones` | `mission/map_view.c` | Map Viewport, Graphics | Render tactical combat zone shading and territory control polygons (19e3:1417, far) |
| `map_view_1418` / `CODE_8_near_1418` | `map_view_render_combat_zones_near` | `mission/map_view.c` | Map Viewport, Graphics | Render tactical combat zone shading and territory control polygons (near) (19e3:1418, near) |
| `map_view_153f` / `CODE_8_far_153F` | `map_view_flush_planar_to_vram` | `mission/map_view.c` | Map Viewport, Graphics | Flush offscreen map rendering planes to visible VGA video RAM (19e3:153f, far) |
| `map_view_1540` / `CODE_8_near_1540` | `map_view_flush_planar_to_vram_near` | `mission/map_view.c` | Map Viewport, Graphics | Flush offscreen map rendering planes to visible VGA video RAM (near) (19e3:1540, near) |
| `coordinates_000a` / `CODE_9_far_000A` | `geo_calc_distance_between_points` | `mission/map_view.c` | Cartography, Coordinates | Compute cartographic Euclidean / rhumb-line distance between two world points (1b38:000a, far) |
| `coordinates_000b` / `CODE_9_near_000B` | `geo_calc_distance_between_points_near` | `mission/map_view.c` | Cartography, Coordinates | Compute cartographic Euclidean / rhumb-line distance between two world points (near) (1b38:000b, near) |
| `coordinates_0023` / `CODE_9_far_0023` | `geo_calc_heading_azimuth` | `mission/map_view.c` | Cartography, Coordinates | Compute compass bearing / azimuth heading from point A to point B (1b38:0023, far) |
| `coordinates_0024` / `CODE_9_near_0024` | `geo_calc_heading_azimuth_near` | `mission/map_view.c` | Cartography, Coordinates | Compute compass bearing / azimuth heading from point A to point B (near) (1b38:0024, near) |
| `coordinates_0135` / `CODE_9_far_0135` | `geo_project_point_along_vector` | `mission/map_view.c` | Cartography, Coordinates | Project geographic point along heading vector by distance offset (1b38:0135, far) |
| `coordinates_0136` / `CODE_9_near_0136` | `geo_project_point_along_vector_near` | `mission/map_view.c` | Cartography, Coordinates | Project geographic point along heading vector by distance offset (near) (1b38:0136, near) |
| `coordinates_0c0b` / `CODE_9_far_0C0B` | `geo_set_theater_origin_datum` | `mission/map_view.c` | Cartography, Coordinates | Set reference theater origin coordinate: datum latitude and longitude (1b38:0c0b, far) |
| `coordinates_0c0c` / `CODE_9_near_0C0C` | `geo_set_theater_origin_datum_near` | `mission/map_view.c` | Cartography, Coordinates | Set reference theater origin coordinate: datum latitude and longitude (near) (1b38:0c0c, near) |
| `coordinates_0cd0` / `CODE_9_far_0CD0` | `geo_reset_projection_defaults` | `mission/map_view.c` | Cartography, Coordinates | Reset cartographic projection matrix to identity defaults (1b38:0cd0, far) |
| `coordinates_0cd1` / `CODE_9_near_0CD1` | `geo_reset_projection_defaults_near` | `mission/map_view.c` | Cartography, Coordinates | Reset cartographic projection matrix to identity defaults (near) (1b38:0cd1, near) |
| `coordinates_0cdd` / `CODE_9_far_0CDD` | `geo_get_projection_scale` | `mission/map_view.c` | Cartography, Coordinates | Retrieve current cartographic projection scaling factor (1b38:0cdd, far) |
| `coordinates_0cde` / `CODE_9_near_0CDE` | `geo_get_projection_scale_near` | `mission/map_view.c` | Cartography, Coordinates | Retrieve current cartographic projection scaling factor (near) (1b38:0cde, near) |
| `coordinates_0d00` / `CODE_9_far_0D00` | `geo_update_projection_coefficients` | `mission/map_view.c` | Cartography, Coordinates | Recompute cartographic projection coefficients and trigonometry lookups (1b38:0d00, far) |
| `coordinates_0d01` / `CODE_9_near_0D01` | `geo_update_projection_coefficients_near` | `mission/map_view.c` | Cartography, Coordinates | Recompute cartographic projection coefficients and trigonometry lookups (near) (1b38:0d01, near) |
| `coordinates_0d2a` / `CODE_9_far_0D2A` | `geo_latlon_to_projected_coords` | `mission/map_view.c` | Cartography, Coordinates | Project spherical latitude/longitude into planar grid coordinates (1b38:0d2a, far) |
| `coordinates_0d2b` / `CODE_9_near_0D2B` | `geo_latlon_to_projected_coords_near` | `mission/map_view.c` | Cartography, Coordinates | Project spherical latitude/longitude into planar grid coordinates (near) (1b38:0d2b, near) |
| `coordinates_14ec` / `CODE_9_far_14EC` | `geo_projected_coords_to_latlon` | `mission/map_view.c` | Cartography, Coordinates | Perform inverse cartographic projection from planar grid to latitude/longitude (1b38:14ec, far) |
| `coordinates_14ed` / `CODE_9_near_14ED` | `geo_projected_coords_to_latlon_near` | `mission/map_view.c` | Cartography, Coordinates | Perform inverse cartographic projection from planar grid to latitude/longitude (near) (1b38:14ed, near) |
| `coordinates_15ec` / `CODE_9_far_15EC` | `geo_recalc_theater_bounds` | `mission/map_view.c` | Cartography, Coordinates | Recalculate theater map bounding coordinates and geographic margins (1b38:15ec, far) |
| `coordinates_15ed` / `CODE_9_near_15ED` | `geo_recalc_theater_bounds_near` | `mission/map_view.c` | Cartography, Coordinates | Recalculate theater map bounding coordinates and geographic margins (near) (1b38:15ed, near) |
| `coordinates_1728` / `CODE_9_far_1728` | `geo_clip_rect_to_screen` | `mission/map_view.c` | Cartography, Coordinates | Transform and clip map coordinate rectangle against screen boundaries (1b38:1728, far) |
| `coordinates_1729` / `CODE_9_near_1729` | `geo_clip_rect_to_screen_near` | `mission/map_view.c` | Cartography, Coordinates | Transform and clip map coordinate rectangle against screen boundaries (near) (1b38:1729, near) |
| `coordinates_176e` / `CODE_9_far_176E` | `geo_scroll_and_clip_rect` | `mission/map_view.c` | Cartography, Coordinates | Translate coordinate rectangle by screen scroll offset and clip (1b38:176e, far) |
| `coordinates_176f` / `CODE_9_near_176F` | `geo_scroll_and_clip_rect_near` | `mission/map_view.c` | Cartography, Coordinates | Translate coordinate rectangle by screen scroll offset and clip (near) (1b38:176f, near) |
| `coordinates_17b6` / `CODE_9_far_17B6` | `geo_clip_line_to_viewport` | `mission/map_view.c` | Cartography, Coordinates | Clip 2D vector line segment against viewport bounding box via Cohen-Sutherland (1b38:17b6, far) |
| `coordinates_17b7` / `CODE_9_near_17B7` | `geo_clip_line_to_viewport_near` | `mission/map_view.c` | Cartography, Coordinates | Clip 2D vector line segment against viewport bounding box via Cohen-Sutherland (near) (1b38:17b7, near) |
| `coordinates_18f1` / `CODE_9_far_18F1` | `geo_calc_flightplan_bounding_box` | `mission/map_view.c` | Cartography, Coordinates | Evaluate geographic bounding box of flight waypoint route (1b38:18f1, far) |
| `coordinates_18f2` / `CODE_9_near_18F2` | `geo_calc_flightplan_bounding_box_near` | `mission/map_view.c` | Cartography, Coordinates | Evaluate geographic bounding box of flight waypoint route (near) (1b38:18f2, near) |
| `coordinates_19b9` / `CODE_9_far_19B9` | `geo_test_point_in_corridor` | `mission/map_view.c` | Cartography, Coordinates | Test if point lies within flight corridor buffer polygon (1b38:19b9, far) |
| `coordinates_19ba` / `CODE_9_near_19BA` | `geo_test_point_in_corridor_near` | `mission/map_view.c` | Cartography, Coordinates | Test if point lies within flight corridor buffer polygon (near) (1b38:19ba, near) |
| `coordinates_1b5e` / `CODE_9_far_1B5E` | `geo_calc_distance_to_corridor` | `mission/map_view.c` | Cartography, Coordinates | Calculate minimum distance from target to active flight corridor segment (1b38:1b5e, far) |
| `coordinates_1b5f` / `CODE_9_near_1B5F` | `geo_calc_distance_to_corridor_near` | `mission/map_view.c` | Cartography, Coordinates | Calculate minimum distance from target to active flight corridor segment (near) (1b38:1b5f, near) |
| `coordinates_1ca0` / `CODE_9_far_1CA0` | `geo_find_nearest_landmark` | `mission/map_view.c` | Cartography, Coordinates | Spatial proximity search: find nearest geographic landmark or nav aid within radius (1b38:1ca0, far) |
| `coordinates_1ca1` / `CODE_9_near_1CA1` | `geo_find_nearest_landmark_near` | `mission/map_view.c` | Cartography, Coordinates | Spatial proximity search: find nearest geographic landmark or nav aid within radius (near) (1b38:1ca1, near) |
| `coordinates_2114` / `CODE_9_far_2114` | `geo_set_spatial_search_mask` | `mission/map_view.c` | Cartography, Coordinates | Set active spatial search filtering mask (1b38:2114, far) |
| `coordinates_2115` / `CODE_9_near_2115` | `geo_set_spatial_search_mask_near` | `mission/map_view.c` | Cartography, Coordinates | Set active spatial search filtering mask (near) (1b38:2115, near) |
| `coordinates_21ca` / `CODE_9_far_21CA` | `geo_eval_terrain_line_of_sight` | `mission/map_view.c` | Cartography, Coordinates | Evaluate line-of-sight terrain occlusion between two 3D positions (1b38:21ca, far) |
| `coordinates_21cb` / `CODE_9_near_21CB` | `geo_eval_terrain_line_of_sight_near` | `mission/map_view.c` | Cartography, Coordinates | Evaluate line-of-sight terrain occlusion between two 3D positions (near) (1b38:21cb, near) |
| `coordinates_240e` / `CODE_9_far_240E` | `geo_sample_elevation_profile` | `mission/map_view.c` | Cartography, Coordinates | Sample elevation profile from digital elevation model along flight path (1b38:240e, far) |
| `coordinates_240f` / `CODE_9_near_240F` | `geo_sample_elevation_profile_near` | `mission/map_view.c` | Cartography, Coordinates | Sample elevation profile from digital elevation model along flight path (near) (1b38:240f, near) |
| `coordinates_2546` / `CODE_9_far_2546` | `geo_calc_cross_track_error` | `mission/map_view.c` | Cartography, Coordinates | Calculate perpendicular cross-track error distance from point to route segment (1b38:2546, far) |
| `coordinates_2547` / `CODE_9_near_2547` | `geo_calc_cross_track_error_near` | `mission/map_view.c` | Cartography, Coordinates | Calculate perpendicular cross-track error distance from point to route segment (near) (1b38:2547, near) |
| `coordinates_26af` / `CODE_9_far_26AF` | `geo_calc_line_intersection` | `mission/map_view.c` | Cartography, Coordinates | Find intersection point between two geographic line segments (1b38:26af, far) |
| `coordinates_26b0` / `CODE_9_near_26B0` | `geo_calc_line_intersection_near` | `mission/map_view.c` | Cartography, Coordinates | Find intersection point between two geographic line segments (near) (1b38:26b0, near) |
| `coordinates_272e` / `CODE_9_far_272E` | `geo_normalize_heading_angle` | `mission/map_view.c` | Cartography, Coordinates | Normalize geographic angle to 0..360 degree or 0..65535 BAM range (1b38:272e, far) |
| `coordinates_272f` / `CODE_9_near_272F` | `geo_normalize_heading_angle_near` | `mission/map_view.c` | Cartography, Coordinates | Normalize geographic angle to 0..360 degree or 0..65535 BAM range (near) (1b38:272f, near) |
| `coordinates_27f7` / `CODE_9_far_27F7` | `geo_set_magnetic_variation` | `mission/map_view.c` | Cartography, Coordinates | Set current cartographic magnetic variation/declination offset (1b38:27f7, far) |
| `coordinates_27f8` / `CODE_9_near_27F8` | `geo_set_magnetic_variation_near` | `mission/map_view.c` | Cartography, Coordinates | Set current cartographic magnetic variation/declination offset (near) (1b38:27f8, near) |
| `coordinates_281f` / `CODE_9_far_281F` | `geo_sync_compass_rose` | `mission/map_view.c` | Cartography, Coordinates | Synchronize cartographic compass rose indicators and true north vector (1b38:281f, far) |
| `coordinates_2820` / `CODE_9_near_2820` | `geo_sync_compass_rose_near` | `mission/map_view.c` | Cartography, Coordinates | Synchronize cartographic compass rose indicators and true north vector (near) (1b38:2820, near) |
| `coordinates_2900` / `CODE_9_far_2900` | `geo_save_waypoint_database` | `mission/map_view.c` | Cartography, Coordinates | Serialize geographic navigation waypoint database to binary stream (1b38:2900, far) |
| `coordinates_2901` / `CODE_9_near_2901` | `geo_save_waypoint_database_near` | `mission/map_view.c` | Cartography, Coordinates | Serialize geographic navigation waypoint database to binary stream (near) (1b38:2901, near) |
| `coordinates_2a39` / `CODE_9_far_2A39` | `geo_load_waypoint_database` | `mission/map_view.c` | Cartography, Coordinates | Deserialize geographic navigation waypoint database from binary stream (1b38:2a39, far) |
| `coordinates_2a3a` / `CODE_9_near_2A3A` | `geo_load_waypoint_database_near` | `mission/map_view.c` | Cartography, Coordinates | Deserialize geographic navigation waypoint database from binary stream (near) (1b38:2a3a, near) |
| `coordinates_2bb3` / `CODE_9_far_2BB3` | `geo_write_cache_block` | `mission/map_view.c` | Cartography, Coordinates | Write binary cartographic cache block to disk (1b38:2bb3, far) |
| `coordinates_2bb4` / `CODE_9_near_2BB4` | `geo_write_cache_block_near` | `mission/map_view.c` | Cartography, Coordinates | Write binary cartographic cache block to disk (near) (1b38:2bb4, near) |
| `coordinates_2c3e` / `CODE_9_far_2C3E` | `geo_read_cache_block` | `mission/map_view.c` | Cartography, Coordinates | Read binary cartographic cache block from disk (1b38:2c3e, far) |
| `coordinates_2c3f` / `CODE_9_near_2C3F` | `geo_read_cache_block_near` | `mission/map_view.c` | Cartography, Coordinates | Read binary cartographic cache block from disk (near) (1b38:2c3f, near) |
| `coordinates_2cc9` / `CODE_9_far_2CC9` | `geo_invalidate_tile_cache` | `mission/map_view.c` | Cartography, Coordinates | Invalidate geographic tile cache for modified terrain bounding rectangle (1b38:2cc9, far) |
| `coordinates_2cca` / `CODE_9_near_2CCA` | `geo_invalidate_tile_cache_near` | `mission/map_view.c` | Cartography, Coordinates | Invalidate geographic tile cache for modified terrain bounding rectangle (near) (1b38:2cca, near) |
| `vga_driver_0a18` / `FUN_119a_0a18` | `main_menu_invoke_control_callback` | `graphics/vga_driver.c` | UI Control Event Callback | Invoke window control event callback function in main UI segment (119a:0a18, far) |
| `vga_driver_2002` / `FUN_c000_2002` | `vga_calc_frontline_distance_transform` | `graphics/vga_driver.c` | Waypoint Flightplan Profile & Rasterizer | Generate 2D wavefront distance transform grid from territory boundary mask (c000:2002, near) |
| `vga_driver_3101` / `FUN_c000_3101` | `wp_calc_flightplan_route_geometry` | `graphics/vga_driver.c` | Waypoint Flightplan Profile & Rasterizer | Calculate flightplan waypoint route geometry, turn arcs, and profile bounds (c000:3101, near) |
| `vga_driver_3a4c` / `FUN_c000_3a4c` | `wp_eval_profile_corridor_clip_bounds` | `graphics/vga_driver.c` | Waypoint Flightplan Profile & Rasterizer | Evaluate flightplan waypoint profile corridor boundaries and clipping limits (c000:3a4c, near) |
| `vga_driver_3ae5` / `FUN_c000_3ae5` | `wp_increment_iteration_and_recalc` | `graphics/vga_driver.c` | Waypoint Flightplan Profile & Rasterizer | Increment profile iteration counter and recalculate flightplan route geometry (c000:3ae5, near) |
| `vga_driver_3af2` / `FUN_c000_3af2` | `wp_sync_dialog_font_metrics` | `graphics/vga_driver.c` | Waypoint Flightplan Profile & Rasterizer | Synchronize waypoint profile dialog font metrics and refresh text labels (c000:3af2, near) |
| `vga_driver_4b86` / `FUN_c000_4b86` | `wp_info_eval_route_legs_far` | `graphics/vga_driver.c` | Waypoint Flightplan Profile & Rasterizer | Evaluate route leg constraints, ground speeds, and waypoint arrival times (far) (c000:4b86, far) |
| `vga_driver_6181` / `FUN_c000_6181` | `wp_rasterize_flight_corridor_scanlines` | `graphics/vga_driver.c` | Waypoint Flightplan Profile & Rasterizer | Rasterize flight corridor scanline spans and interpolate elevation profiles (c000:6181, near) |
| `vga_driver_6906` / `FUN_c000_6906` | `wp_sync_vga_palette_and_retrace` | `graphics/vga_driver.c` | Waypoint Flightplan Profile & Rasterizer | Synchronize VGA palette registers and wait for vertical retrace in dialog (c000:6906, near) |
| `vga_driver_73c0` / `FUN_c000_73c0` | `wp_info_draw_profile_panel_far` | `graphics/vga_driver.c` | Waypoint Flightplan Profile & Rasterizer | Draw waypoint flight profile panel, background rects and borders (far) (c000:73c0, far) |
| `vga_driver_7631` / `FUN_c000_7631` | `wp_info_render_altitude_panel_far` | `graphics/vga_driver.c` | Waypoint Flightplan Profile & Rasterizer | Render flight altitude scale, flight level ticks, and clearance bars (far) (c000:7631, far) |
| `vga_driver_804f` / `FUN_c000_804f` | `wp_info_render_profile_graph_far` | `graphics/vga_driver.c` | Waypoint Flightplan Profile & Rasterizer | Render composite tactical map overlay and vertical flight profile graph (far) (c000:804f, far) |
| `vga_driver_8343` / `FUN_c000_8343` | `wp_eval_weapon_delivery_profile` | `graphics/vga_driver.c` | Waypoint Flightplan Profile & Rasterizer | Evaluate weapon delivery profile constraints and recalculate route metrics (c000:8343, near) |
| `vga_driver_9653` / `FUN_c000_9653` | `wp_validate_route_timing_and_fuel` | `graphics/vga_driver.c` | Waypoint Flightplan Profile & Rasterizer | Validate waypoint Time on Target (TOT) timing and fuel consumption limits (c000:9653, near) |
| `vga_driver_967e` / `FUN_c000_967e` | `wp_on_profile_dialog_button_click` | `graphics/vga_driver.c` | Waypoint Flightplan Profile & Rasterizer | Handle button click event in waypoint profile dialog and re-validate timing (c000:967e, near) |
| `vga_driver_b850` / `FUN_c000_b850` | `wp_profile_dialog_master_dispatcher` | `graphics/vga_driver.c` | Waypoint Flightplan Profile & Rasterizer | Master modal event loop dispatcher for Waypoint Info and profile dialog (c000:b850, near) |
| `vga_driver_c1b7` / `FUN_c000_c1b7` | `wp_invalidate_coord_label_region` | `graphics/vga_driver.c` | Waypoint Flightplan Profile & Rasterizer | Invalidate screen region of active waypoint coordinate readout label (c000:c1b7, near) |
| `vga_driver_c24a` / `FUN_c000_c24a` | `wp_invalidate_route_waypoint_markers` | `graphics/vga_driver.c` | Waypoint Flightplan Profile & Rasterizer | Invalidate screen bounding boxes for all active route waypoint icons (c000:c24a, near) |
| `vga_driver_c34f` / `FUN_c000_c34f` | `wp_redraw_route_legs_and_selection` | `graphics/vga_driver.c` | Waypoint Flightplan Profile & Rasterizer | Redraw route connecting line segments and highlight selected waypoint (c000:c34f, near) |
| `main_crt_0554` / `FUN_1000_0554` | `crt_vcm_flush_cache` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Flush VCM overlay cache when paging activity threshold is exceeded (1000:0554, near) |
| `main_crt_0577` / `FUN_1000_0577` | `crt_dos_int21_service` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Execute DOS INT 21h system service and save processor registers (1000:0577, near) |
| `main_crt_05cc` / `FUN_1000_05cc` | `crt_console_expand_tabs` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Expand tabulator character to space column positions via BIOS INT 10h (1000:05cc, near) |
| `main_crt_05f7` / `FUN_1000_05f7` | `crt_console_putc` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Write formatted character to DOS console or active text buffer (1000:05f7, near) |
| `main_crt_0669` / `FUN_1000_0669` | `crt_console_scroll_up` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Scroll active text window up when console cursor reaches bottom margin (1000:0669, near) |
| `main_crt_06c1` / `FUN_1000_06c1` | `crt_console_set_cursor_pos` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Set BIOS text mode cursor coordinates via INT 10h AH=02h (1000:06c1, near) |
| `main_crt_06e6` / `FUN_1000_06e6` | `crt_dos_alloc_conventional_memory` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Allocate conventional RAM heap memory block via DOS INT 21h AH=48h (1000:06e6, near) |
| `main_crt_0762` / `FUN_1000_0762` | `crt_dos_free_conventional_memory` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Free conventional memory blocks and release DOS process resources (1000:0762, near) |
| `main_crt_07a8` / `FUN_1000_07a8` | `crt_dos_spawn_process_wrapper` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Execute or spawn child program via DOS INT 21h AH=4Bh (EXEC) (1000:07a8, near) |
| `main_crt_0812` / `FUN_1000_0812` | `crt_dos_alloc_chunk_loop` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Iterative DOS memory chunk allocator loop across memory paragraphs (1000:0812, near) |
| `main_crt_083b` / `FUN_1000_083b` | `crt_dos_query_free_memory` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Query maximum available conventional memory paragraph size via INT 21h (1000:083b, near) |
| `main_crt_087b` / `FUN_1000_087b` | `crt_dos_terminate_hook` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Execute DOS process termination hook service (1000:087b, near) |
| `main_crt_0886` / `FUN_1000_0886` | `crt_dos_flush_std_handles` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Flush DOS standard I/O file handles and restore interrupt vectors (1000:0886, near) |
| `main_crt_08bb` / `FUN_1000_08bb` | `crt_dos_save_break_vectors` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Save DOS Control-C / Control-Break and critical error interrupt vectors (1000:08bb, near) |
| `main_crt_08c2` / `FUN_1000_08c2` | `crt_dos_hook_interrupt_vectors` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Install CRT exception, timer, and critical error interrupt vector handlers (1000:08c2, near) |
| `main_crt_08f7` / `FUN_1000_08f7` | `crt_dos_restore_interrupt_vectors` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Restore original DOS interrupt vectors prior to process exit (1000:08f7, near) |
| `main_crt_0944` / `FUN_1000_0944` | `crt_calc_heap_margins` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Calculate conventional heap memory margins, alignment and paragraph counts (1000:0944, near) |
| `main_crt_099f` / `FUN_1000_099f` | `crt_format_dos_exec_block` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Construct DOS EXEC parameter block (PSP, environment, command tail) (1000:099f, near) |
| `main_crt_0a0d` / `FUN_1000_0a0d` | `crt_init_environment` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Initialize CRT runtime environment, console buffers, and VCM state (1000:0a0d, near) |
| `main_crt_0a82` / `FUN_1000_0a82` | `crt_init_console_streams` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Initialize BIOS video page, console I/O streams, and active display mode (1000:0a82, near) |
| `main_crt_0acb` / `FUN_1000_0acb` | `crt_search_exec_path` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Search DOS PATH environment variable for target executable file (1000:0acb, near) |
| `main_crt_0ba8` / `FUN_1000_0ba8` | `crt_decrement_env_depth` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Decrement CRT environment nesting recursion depth counter (1000:0ba8, near) |
| `main_crt_0bd8` / `FUN_1000_0bd8` | `crt_decrement_exec_depth` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | Decrement CRT execution nesting depth counter (1000:0bd8, near) |
| `main_crt_0c15` / `FUN_1000_0c15` | `crt_startup_entry` | `core/main_crt.c` | CRT Startup, Console & DOS Exec | C Runtime Startup entry point: process command line, environment, and launch main (1000:0c15, near) |
| `sys_timer_0000` / `FUN_282f_0000` | `sys_timer_get_elapsed_ticks` | `core/main_crt.c` | System Timer (PIT 8254) | Read high-resolution DOS system time and compute elapsed centiseconds (282f:0000, far) |
| `dgroup_init_f1d1` / `FUN_44b3_f1d1` | `dgroup_init_tables` | `core/main_crt.c` | DGROUP Tables & BSS Init | Initialize DGROUP near pointer dispatch tables, CRT BSS segment, and runtime vectors (44b3:f1d1, far) |

---

| `serial_comm_000c` | `serial_alloc_buffer_paragraphs` | `multiplayer/modem_serial.c` | Serial Buffer Allocator | Allocate conventional memory paragraphs via DOS INT 21h AH=48h for serial communication buffers (near at 2e73:000c) |
| `modem_0002` | `modem_format_number_to_ascii` | `multiplayer/modem_serial.c` | Modem ASCII Formatter | Convert integer to ASCII string representation with custom radix base (near at 2e79:0002) |
| `modem_dialer_5f90` | `modem_dialer_master_connect_far` | `multiplayer/modem_serial.c` | Hayes Modem Dialer & Phonebook | Master Hayes modem dialer and communication link establishment engine (far at 6000:5f90) |
| `modem_dialer_5f91` | `modem_dialer_master_connect` | `multiplayer/modem_serial.c` | Hayes Modem Dialer & Phonebook | Master Hayes modem dialer and communication link establishment engine (near at 6000:5f91) |
| `modem_dialer_6404` | `modem_dialer_abort_sequence_far` | `multiplayer/modem_serial.c` | Hayes Modem Dialer & Phonebook | Abort modem dialing sequence and restore UART state (far at 6000:6404) |
| `modem_dialer_6405` | `modem_dialer_abort_sequence` | `multiplayer/modem_serial.c` | Hayes Modem Dialer & Phonebook | Abort modem dialing sequence and restore UART state (near at 6000:6405) |
| `modem_dialer_66b4` | `modem_phonebook_load_entry_far` | `multiplayer/modem_serial.c` | Hayes Modem Dialer & Phonebook | Load phonebook directory entry and format telephone number string (far at 6000:66b4) |
| `modem_dialer_66b5` | `modem_phonebook_load_entry` | `multiplayer/modem_serial.c` | Hayes Modem Dialer & Phonebook | Load phonebook directory entry and format telephone number string (near at 6000:66b5) |
| `modem_dialer_67f9` | `modem_hardware_reset_lines_far` | `multiplayer/modem_serial.c` | Hayes Modem Dialer & Phonebook | Reset modem RS-232 hardware control lines and flush UART FIFOs (far at 6000:67f9) |
| `modem_dialer_67fa` | `modem_hardware_reset_lines` | `multiplayer/modem_serial.c` | Hayes Modem Dialer & Phonebook | Reset modem RS-232 hardware control lines and flush UART FIFOs (near at 6000:67fa) |
| `modem_dialer_690f` | `modem_check_carrier_status_far` | `multiplayer/modem_serial.c` | Hayes Modem Dialer & Phonebook | Query active modem Data Carrier Detect (DCD) status flag (far at 6000:690f) |
| `modem_dialer_6910` | `modem_check_carrier_status` | `multiplayer/modem_serial.c` | Hayes Modem Dialer & Phonebook | Query active modem Data Carrier Detect (DCD) status flag (near at 6000:6910) |
| `modem_dialer_6919` | `modem_update_dial_status_display_far` | `multiplayer/modem_serial.c` | Hayes Modem Dialer & Phonebook | Update dialing progress status display overlay on screen (far at 6000:6919) |
| `modem_dialer_691a` | `modem_update_dial_status_display` | `multiplayer/modem_serial.c` | Hayes Modem Dialer & Phonebook | Update dialing progress status display overlay on screen (near at 6000:691a) |
| `modem_dialer_6b6b` | `modem_phonebook_redraw_item_far` | `multiplayer/modem_serial.c` | Hayes Modem Dialer & Phonebook | Redraw selected phonebook list item highlight border (far at 6000:6b6b) |
| `modem_dialer_6b6c` | `modem_phonebook_redraw_item` | `multiplayer/modem_serial.c` | Hayes Modem Dialer & Phonebook | Redraw selected phonebook list item highlight border (near at 6000:6b6c) |
| `modem_dialer_6bda` | `modem_poll_response_code_far` | `multiplayer/modem_serial.c` | Hayes Modem Dialer & Phonebook | Poll serial port receive buffer for Hayes modem response result codes (far at 6000:6bda) |
| `modem_dialer_6bdb` | `modem_poll_response_code` | `multiplayer/modem_serial.c` | Hayes Modem Dialer & Phonebook | Poll serial port receive buffer for Hayes modem response result codes (near at 6000:6bdb) |
| `modem_dialer_768a` | `modem_phonebook_dialog_handler_far` | `multiplayer/modem_serial.c` | Hayes Modem Dialer & Phonebook | Master modal event loop handler for Telephone Directory & Phonebook dialog (far at 6000:768a) |
| `modem_dialer_768b` | `modem_phonebook_dialog_handler` | `multiplayer/modem_serial.c` | Hayes Modem Dialer & Phonebook | Master modal event loop handler for Telephone Directory & Phonebook dialog (near at 6000:768b) |
| `modem_dialer_7dde` | `modem_phonebook_dialog_close_far` | `multiplayer/modem_serial.c` | Hayes Modem Dialer & Phonebook | Close phonebook dialog, save modified entries, and restore underlying screen (far at 6000:7dde) |
| `modem_dialer_7ddf` | `modem_phonebook_dialog_close` | `multiplayer/modem_serial.c` | Hayes Modem Dialer & Phonebook | Close phonebook dialog, save modified entries, and restore underlying screen (near at 6000:7ddf) |
| `comms_handshake_7740` | `comms_verify_handshake_sync_far` | `multiplayer/modem_serial.c` | Carrier Detect & Handshake | Verify multiplayer link synchronization tokens and measure round-trip latency (far at 7000:7740) |
| `comms_handshake_7741` | `comms_verify_handshake_sync` | `multiplayer/modem_serial.c` | Carrier Detect & Handshake | Verify multiplayer link synchronization tokens and measure round-trip latency (near at 7000:7741) |
| `comms_handshake_7a3a` | `comms_negotiate_session_protocol_far` | `multiplayer/modem_serial.c` | Carrier Detect & Handshake | Negotiate multiplayer session protocol version and establish link parameters (far at 7000:7a3a) |
| `comms_handshake_7a3b` | `comms_negotiate_session_protocol` | `multiplayer/modem_serial.c` | Carrier Detect & Handshake | Negotiate multiplayer session protocol version and establish link parameters (near at 7000:7a3b) |
| `modem_carrier_de70` | `comms_init_settings_dialog_far` | `multiplayer/modem_serial.c` | Carrier Detect & Handshake | Initialize Communications Settings modal dialog controls and buffers (far at 7000:de70) |
| `modem_carrier_de71` | `comms_init_settings_dialog` | `multiplayer/modem_serial.c` | Carrier Detect & Handshake | Initialize Communications Settings modal dialog controls and buffers (near at 7000:de71) |
| `modem_carrier_fdaa` | `comms_draw_all_settings_controls_far` | `multiplayer/modem_serial.c` | Carrier Detect & Handshake | Draw all communications settings dialog controls, radio groups, and text fields (far at 7000:fdaa) |
| `modem_carrier_fdab` | `comms_draw_all_settings_controls` | `multiplayer/modem_serial.c` | Carrier Detect & Handshake | Draw all communications settings dialog controls, radio groups, and text fields (near at 7000:fdab) |
| `modem_carrier_fe0b` | `comms_dispatch_settings_dialog_click_far` | `multiplayer/modem_serial.c` | Carrier Detect & Handshake | Dispatch mouse click event to communications settings dialog controls (far at 7000:fe0b) |
| `modem_carrier_fe0c` | `comms_dispatch_settings_dialog_click` | `multiplayer/modem_serial.c` | Carrier Detect & Handshake | Dispatch mouse click event to communications settings dialog controls (near at 7000:fe0c) |
| `modem_carrier_feb9` | `comms_detect_uart_hardware_far` | `multiplayer/modem_serial.c` | Carrier Detect & Handshake | Detect installed UART chips (8250 vs 16550A) and probe available COM ports (far at 7000:feb9) |
| `modem_carrier_feba` | `comms_detect_uart_hardware` | `multiplayer/modem_serial.c` | Carrier Detect & Handshake | Detect installed UART chips (8250 vs 16550A) and probe available COM ports (near at 7000:feba) |
| `modem_carrier_0089` | `comms_on_baud_rate_radio_click_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Baud Rate radio buttons (1200..57600 baud, 7 options) (far at 8000:0089) |
| `modem_carrier_008a` | `comms_on_baud_rate_radio_click` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Baud Rate radio buttons (1200..57600 baud, 7 options) (near at 8000:008a) |
| `modem_carrier_00f4` | `comms_redraw_baud_rate_radios_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Baud Rate radio buttons group (7 options) (far at 8000:00f4) |
| `modem_carrier_00f5` | `comms_redraw_baud_rate_radios` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Baud Rate radio buttons group (7 options) (near at 8000:00f5) |
| `modem_carrier_0147` | `comms_on_dial_mode_radio_click_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Dialing Mode radio buttons (Tone vs Pulse) (far at 8000:0147) |
| `modem_carrier_0148` | `comms_on_dial_mode_radio_click` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Dialing Mode radio buttons (Tone vs Pulse) (near at 8000:0148) |
| `modem_carrier_01bd` | `comms_redraw_dial_mode_radios_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Dialing Mode radio buttons (Tone / Pulse) (far at 8000:01bd) |
| `modem_carrier_01be` | `comms_redraw_dial_mode_radios` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Dialing Mode radio buttons (Tone / Pulse) (near at 8000:01be) |
| `modem_carrier_022d` | `comms_on_connection_type_radio_click_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Connection Type radio buttons (Modem vs Direct Cable) (far at 8000:022d) |
| `modem_carrier_022e` | `comms_on_connection_type_radio_click` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Connection Type radio buttons (Modem vs Direct Cable) (near at 8000:022e) |
| `modem_carrier_02a3` | `comms_redraw_connection_type_radios_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Connection Type radio buttons (Modem / Direct Cable) (far at 8000:02a3) |
| `modem_carrier_02a4` | `comms_redraw_connection_type_radios` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Connection Type radio buttons (Modem / Direct Cable) (near at 8000:02a4) |
| `modem_carrier_0313` | `comms_on_carrier_detect_radio_click_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Carrier Detect method radio buttons (Hardware CD vs Software) (far at 8000:0313) |
| `modem_carrier_0314` | `comms_on_carrier_detect_radio_click` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Carrier Detect method radio buttons (Hardware CD vs Software) (near at 8000:0314) |
| `modem_carrier_0389` | `comms_redraw_carrier_detect_radios_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Carrier Detect method radio buttons (far at 8000:0389) |
| `modem_carrier_038a` | `comms_redraw_carrier_detect_radios` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Carrier Detect method radio buttons (near at 8000:038a) |
| `modem_carrier_03f9` | `comms_on_flow_control_radio_click_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Flow Control radio buttons (Hardware RTS/CTS vs None) (far at 8000:03f9) |
| `modem_carrier_03fa` | `comms_on_flow_control_radio_click` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Flow Control radio buttons (Hardware RTS/CTS vs None) (near at 8000:03fa) |
| `modem_carrier_046f` | `comms_redraw_flow_control_radios_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Flow Control radio buttons (far at 8000:046f) |
| `modem_carrier_0470` | `comms_redraw_flow_control_radios` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Flow Control radio buttons (near at 8000:0470) |
| `modem_carrier_04df` | `comms_on_data_bits_radio_click_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Data Bits radio buttons (8 bits vs 7 bits) (far at 8000:04df) |
| `modem_carrier_04e0` | `comms_on_data_bits_radio_click` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Data Bits radio buttons (8 bits vs 7 bits) (near at 8000:04e0) |
| `modem_carrier_0555` | `comms_redraw_data_bits_radios_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Data Bits radio buttons (8 / 7 bits) (far at 8000:0555) |
| `modem_carrier_0556` | `comms_redraw_data_bits_radios` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Data Bits radio buttons (8 / 7 bits) (near at 8000:0556) |
| `modem_carrier_05c5` | `comms_on_com_port_radio_click_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on COM Port selector radio buttons (COM1, COM2, COM3, COM4) (far at 8000:05c5) |
| `modem_carrier_05c6` | `comms_on_com_port_radio_click` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on COM Port selector radio buttons (COM1, COM2, COM3, COM4) (near at 8000:05c6) |
| `modem_carrier_069e` | `comms_redraw_com_port_radios_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw COM Port selector radio buttons (COM1..COM4) (far at 8000:069e) |
| `modem_carrier_069f` | `comms_redraw_com_port_radios` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw COM Port selector radio buttons (COM1..COM4) (near at 8000:069f) |
| `modem_carrier_08b2` | `comms_on_irq_line_radio_click_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on IRQ Line selection radio buttons (IRQ4, IRQ3, IRQ5, IRQ7) (far at 8000:08b2) |
| `modem_carrier_08b3` | `comms_on_irq_line_radio_click` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on IRQ Line selection radio buttons (IRQ4, IRQ3, IRQ5, IRQ7) (near at 8000:08b3) |
| `modem_carrier_0ad4` | `comms_redraw_irq_line_radios_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw IRQ Line selection radio buttons (far at 8000:0ad4) |
| `modem_carrier_0ad5` | `comms_redraw_irq_line_radios` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw IRQ Line selection radio buttons (near at 8000:0ad5) |
| `modem_carrier_0b8d` | `comms_on_parity_radio_click_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Parity selection radio buttons (None, Odd, Even) (far at 8000:0b8d) |
| `modem_carrier_0b8e` | `comms_on_parity_radio_click` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Parity selection radio buttons (None, Odd, Even) (near at 8000:0b8e) |
| `modem_carrier_0c32` | `comms_redraw_parity_radios_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Parity selection radio buttons (None / Odd / Even) (far at 8000:0c32) |
| `modem_carrier_0c33` | `comms_redraw_parity_radios` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Parity selection radio buttons (None / Odd / Even) (near at 8000:0c33) |
| `modem_carrier_0ceb` | `comms_on_phone_number_edit_input_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle text input and cursor navigation in Phone Number edit field (far at 8000:0ceb) |
| `modem_carrier_0cec` | `comms_on_phone_number_edit_input` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle text input and cursor navigation in Phone Number edit field (near at 8000:0cec) |
| `modem_carrier_0dfc` | `comms_redraw_phone_number_edit_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Phone Number edit box and text cursor (far at 8000:0dfc) |
| `modem_carrier_0dfd` | `comms_redraw_phone_number_edit` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Phone Number edit box and text cursor (near at 8000:0dfd) |
| `modem_carrier_0ec4` | `comms_on_modem_init_edit_input_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle text input and editing in Modem Initialization String field (far at 8000:0ec4) |
| `modem_carrier_0ec5` | `comms_on_modem_init_edit_input` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle text input and editing in Modem Initialization String field (near at 8000:0ec5) |
| `modem_carrier_10ce` | `comms_redraw_modem_init_edit_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Modem Initialization String edit box (far at 8000:10ce) |
| `modem_carrier_10cf` | `comms_redraw_modem_init_edit` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Modem Initialization String edit box (near at 8000:10cf) |
| `modem_carrier_1288` | `comms_on_connect_button_click_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on OK / Connect push button in settings dialog (far at 8000:1288) |
| `modem_carrier_1289` | `comms_on_connect_button_click` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on OK / Connect push button in settings dialog (near at 8000:1289) |
| `modem_carrier_12c7` | `comms_redraw_connect_button_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw OK / Connect button with bevel frame (far at 8000:12c7) |
| `modem_carrier_12c8` | `comms_redraw_connect_button` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw OK / Connect button with bevel frame (near at 8000:12c8) |
| `modem_carrier_131e` | `comms_on_cancel_button_click_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Cancel button in settings dialog (far at 8000:131e) |
| `modem_carrier_131f` | `comms_on_cancel_button_click` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Cancel button in settings dialog (near at 8000:131f) |
| `modem_carrier_135b` | `comms_redraw_cancel_button_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Cancel button with bevel frame (far at 8000:135b) |
| `modem_carrier_135c` | `comms_redraw_cancel_button` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Cancel button with bevel frame (near at 8000:135c) |
| `modem_carrier_13cf` | `comms_on_help_button_click_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Help button in settings dialog (far at 8000:13cf) |
| `modem_carrier_13d0` | `comms_on_help_button_click` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Help button in settings dialog (near at 8000:13d0) |
| `modem_carrier_140e` | `comms_redraw_help_button_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Help button with bevel frame (far at 8000:140e) |
| `modem_carrier_140f` | `comms_redraw_help_button` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Help button with bevel frame (near at 8000:140f) |
| `modem_carrier_1482` | `comms_on_dial_button_click_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Dial / Redial button in settings dialog (far at 8000:1482) |
| `modem_carrier_1483` | `comms_on_dial_button_click` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Dial / Redial button in settings dialog (near at 8000:1483) |
| `modem_carrier_14ed` | `comms_redraw_dial_button_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Dial / Redial button widget (far at 8000:14ed) |
| `modem_carrier_14ee` | `comms_redraw_dial_button` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Dial / Redial button widget (near at 8000:14ee) |
| `modem_carrier_1557` | `comms_on_hangup_button_click_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Hang Up / Disconnect button in settings dialog (far at 8000:1557) |
| `modem_carrier_1558` | `comms_on_hangup_button_click` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Hang Up / Disconnect button in settings dialog (near at 8000:1558) |
| `modem_carrier_15c2` | `comms_redraw_hangup_button_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Hang Up / Disconnect button widget (far at 8000:15c2) |
| `modem_carrier_15c3` | `comms_redraw_hangup_button` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Hang Up / Disconnect button widget (near at 8000:15c3) |
| `modem_carrier_1652` | `comms_on_speaker_volume_button_click_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Modem Speaker Volume toggle button (far at 8000:1652) |
| `modem_carrier_1653` | `comms_on_speaker_volume_button_click` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Modem Speaker Volume toggle button (near at 8000:1653) |
| `modem_carrier_167a` | `comms_redraw_speaker_volume_button_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Modem Speaker Volume toggle button (far at 8000:167a) |
| `modem_carrier_167b` | `comms_redraw_speaker_volume_button` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Modem Speaker Volume toggle button (near at 8000:167b) |
| `modem_carrier_16e6` | `comms_on_test_port_button_click_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Test COM Port diagnostic button (far at 8000:16e6) |
| `modem_carrier_16e7` | `comms_on_test_port_button_click` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Test COM Port diagnostic button (near at 8000:16e7) |
| `modem_carrier_16fe` | `comms_redraw_test_port_button_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Test COM Port button and diagnostic status readout (far at 8000:16fe) |
| `modem_carrier_16ff` | `comms_redraw_test_port_button` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Test COM Port button and diagnostic status readout (near at 8000:16ff) |
| `modem_carrier_19fd` | `comms_on_auto_answer_toggle_click_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Auto-Answer mode checkbox control (far at 8000:19fd) |
| `modem_carrier_19fe` | `comms_on_auto_answer_toggle_click` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Auto-Answer mode checkbox control (near at 8000:19fe) |
| `modem_carrier_2d9a` | `comms_redraw_auto_answer_toggle_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Auto-Answer checkbox control (far at 8000:2d9a) |
| `modem_carrier_2d9b` | `comms_redraw_auto_answer_toggle` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Auto-Answer checkbox control (near at 8000:2d9b) |
| `modem_carrier_2df1` | `comms_on_stop_bits_radio_click_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Stop Bits radio button (1 stop bit vs 2 stop bits) (far at 8000:2df1) |
| `modem_carrier_2df2` | `comms_on_stop_bits_radio_click` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Stop Bits radio button (1 stop bit vs 2 stop bits) (near at 8000:2df2) |
| `modem_carrier_2e1a` | `comms_redraw_stop_bits_radios_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Stop Bits radio buttons (1 / 2) (far at 8000:2e1a) |
| `modem_carrier_2e1b` | `comms_redraw_stop_bits_radios` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Stop Bits radio buttons (1 / 2) (near at 8000:2e1b) |
| `modem_carrier_2e32` | `comms_redraw_active_control_highlight_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Refresh active dialog control focus highlight rectangle (far at 8000:2e32) |
| `modem_carrier_2e33` | `comms_redraw_active_control_highlight` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Refresh active dialog control focus highlight rectangle (near at 8000:2e33) |
| `modem_carrier_2e71` | `comms_on_save_config_button_click_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Save Configuration button (far at 8000:2e71) |
| `modem_carrier_2e72` | `comms_on_save_config_button_click` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Save Configuration button (near at 8000:2e72) |
| `modem_carrier_2f07` | `comms_redraw_save_config_button_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Save Configuration button (far at 8000:2f07) |
| `modem_carrier_2f08` | `comms_redraw_save_config_button` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Save Configuration button (near at 8000:2f08) |
| `modem_carrier_2f3e` | `comms_on_load_config_button_click_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Load Configuration button (far at 8000:2f3e) |
| `modem_carrier_2f3f` | `comms_on_load_config_button_click` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Load Configuration button (near at 8000:2f3f) |
| `modem_carrier_2f67` | `comms_redraw_load_config_button_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Load Configuration button (far at 8000:2f67) |
| `modem_carrier_2f68` | `comms_redraw_load_config_button` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Load Configuration button (near at 8000:2f68) |
| `modem_carrier_2fa6` | `comms_on_defaults_button_click_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Restore Defaults button (far at 8000:2fa6) |
| `modem_carrier_2fa7` | `comms_on_defaults_button_click` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Handle click on Restore Defaults button (near at 8000:2fa7) |
| `modem_carrier_2fbe` | `comms_redraw_defaults_button_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Restore Defaults button (far at 8000:2fbe) |
| `modem_carrier_2fbf` | `comms_redraw_defaults_button` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw Restore Defaults button (near at 8000:2fbf) |
| `modem_carrier_3108` | `comms_settings_dialog_master_dispatcher_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Master modal event loop dispatcher for Communications & Modem Settings dialog (far at 8000:3108) |
| `modem_carrier_3109` | `comms_settings_dialog_master_dispatcher` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Master modal event loop dispatcher for Communications & Modem Settings dialog (near at 8000:3109) |
| `modem_carrier_3587` | `comms_redraw_settings_dialog_background_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw communications settings dialog background window and header bar (far at 8000:3587) |
| `modem_carrier_3588` | `comms_redraw_settings_dialog_background` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Redraw communications settings dialog background window and header bar (near at 8000:3588) |
| `modem_carrier_35da` | `comms_render_dialog_text_labels_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Render static descriptive text labels, section headers, and field titles (far at 8000:35da) |
| `modem_carrier_35db` | `comms_render_dialog_text_labels` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Render static descriptive text labels, section headers, and field titles (near at 8000:35db) |
| `modem_carrier_3a74` | `comms_draw_dialog_group_boxes_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Draw 3D beveled group boxes and visual dividers for dialog sections (far at 8000:3a74) |
| `modem_carrier_3a75` | `comms_draw_dialog_group_boxes` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Draw 3D beveled group boxes and visual dividers for dialog sections (near at 8000:3a75) |
| `modem_carrier_3f0e` | `comms_cleanup_settings_dialog_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Release dialog buffers and restore mouse event hooks on exit (far at 8000:3f0e) |
| `modem_carrier_3f0f` | `comms_cleanup_settings_dialog` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Release dialog buffers and restore mouse event hooks on exit (near at 8000:3f0f) |
| `modem_carrier_3f4b` | `comms_commit_settings_and_close_far` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Commit active communications settings, update DGROUP parameters, and close dialog (far at 8000:3f4b) |
| `modem_carrier_3f4c` | `comms_commit_settings_and_close` | `multiplayer/modem_serial.c` | UART Driver & COM Settings Dialog | Commit active communications settings, update DGROUP parameters, and close dialog (near at 8000:3f4c) |
| `baud_rate_e610` | `multiplayer_sync_flightplan_packages_far` | `multiplayer/modem_serial.c` | Multiplayer Flightplan Synchronization | Master flightplan package synchronization engine across 4 flights and 10 waypoints (far at b000:e610) |
| `baud_rate_e611` | `multiplayer_sync_flightplan_packages` | `multiplayer/modem_serial.c` | Multiplayer Flightplan Synchronization | Master flightplan package synchronization engine across 4 flights and 10 waypoints (near at b000:e611) |
| `baud_rate_ed7f` | `multiplayer_sync_waypoint_timing_far` | `multiplayer/modem_serial.c` | Multiplayer Flightplan Synchronization | Synchronize waypoint Time on Target (TOT) and fuel consumption constraints (far at b000:ed7f) |
| `baud_rate_ed80` | `multiplayer_sync_waypoint_timing` | `multiplayer/modem_serial.c` | Multiplayer Flightplan Synchronization | Synchronize waypoint Time on Target (TOT) and fuel consumption constraints (near at b000:ed80) |
| `baud_rate_f11e` | `multiplayer_sync_weapons_loadout_far` | `multiplayer/modem_serial.c` | Multiplayer Flightplan Synchronization | Validate and synchronize aircraft weapons loadout, pylon configuration, and munitions (far at b000:f11e) |
| `baud_rate_f11f` | `multiplayer_sync_weapons_loadout` | `multiplayer/modem_serial.c` | Multiplayer Flightplan Synchronization | Validate and synchronize aircraft weapons loadout, pylon configuration, and munitions (near at b000:f11f) |
| `baud_rate_f7e0` | `multiplayer_sync_target_assignments_far` | `multiplayer/modem_serial.c` | Multiplayer Flightplan Synchronization | Transmit target assignment and attack profile parameters for coordinated strikes (far at b000:f7e0) |
| `baud_rate_f7e1` | `multiplayer_sync_target_assignments` | `multiplayer/modem_serial.c` | Multiplayer Flightplan Synchronization | Transmit target assignment and attack profile parameters for coordinated strikes (near at b000:f7e1) |
| `baud_rate_fb88` | `multiplayer_calc_flightplan_metrics_far` | `multiplayer/modem_serial.c` | Multiplayer Flightplan Synchronization | Recalculate peer flightplan leg distances, magnetic headings, and fuel burn (far at b000:fb88) |
| `baud_rate_fb89` | `multiplayer_calc_flightplan_metrics` | `multiplayer/modem_serial.c` | Multiplayer Flightplan Synchronization | Recalculate peer flightplan leg distances, magnetic headings, and fuel burn (near at b000:fb89) |
| `baud_rate_fcf5` | `multiplayer_format_status_labels_far` | `multiplayer/modem_serial.c` | Multiplayer Flightplan Synchronization | Format multiplayer flightplan status labels and coordination readouts (far at b000:fcf5) |
| `baud_rate_fcf6` | `multiplayer_format_status_labels` | `multiplayer/modem_serial.c` | Multiplayer Flightplan Synchronization | Format multiplayer flightplan status labels and coordination readouts (near at b000:fcf6) |
| `baud_rate_fe62` | `multiplayer_compute_packet_checksum_far` | `multiplayer/modem_serial.c` | Multiplayer Flightplan Synchronization | Compute transmission checksum / CRC validation word for flightplan synchronization packet (far at b000:fe62) |
| `baud_rate_fe63` | `multiplayer_compute_packet_checksum` | `multiplayer/modem_serial.c` | Multiplayer Flightplan Synchronization | Compute transmission checksum / CRC validation word for flightplan synchronization packet (near at b000:fe63) |
| `ring_detector_9e60` | `multiplayer_refresh_corridor_controls_far` | `multiplayer/modem_serial.c` | Multiplayer Corridor & Terrain Following | Refresh multiplayer corridor altitude selection controls and terrain profile markers (far at c000:9e60) |
| `ring_detector_9e61` | `multiplayer_refresh_corridor_controls` | `multiplayer/modem_serial.c` | Multiplayer Corridor & Terrain Following | Refresh multiplayer corridor altitude selection controls and terrain profile markers (near at c000:9e61) |
| `ring_detector_9fdd` | `multiplayer_render_corridor_profile_far` | `multiplayer/modem_serial.c` | Multiplayer Corridor & Terrain Following | Format and render flight corridor status display and altitude profile boxes (far at c000:9fdd) |
| `ring_detector_9fde` | `multiplayer_render_corridor_profile` | `multiplayer/modem_serial.c` | Multiplayer Corridor & Terrain Following | Format and render flight corridor status display and altitude profile boxes (near at c000:9fde) |
| `ring_detector_a462` | `multiplayer_corridor_collision_stub_far` | `multiplayer/modem_serial.c` | Multiplayer Corridor & Terrain Following | Terrain corridor collision notification handler stub (far at c000:a462) |
| `ring_detector_a463` | `multiplayer_corridor_collision_stub` | `multiplayer/modem_serial.c` | Multiplayer Corridor & Terrain Following | Terrain corridor collision notification handler stub (near at c000:a463) |
| `ring_detector_a47e` | `multiplayer_eval_target_proximity_far` | `multiplayer/modem_serial.c` | Multiplayer Corridor & Terrain Following | Evaluate spatial target proximity within flight corridor (checks 16 targets across coordinate boxes) (far at c000:a47e) |
| `ring_detector_a47f` | `multiplayer_eval_target_proximity` | `multiplayer/modem_serial.c` | Multiplayer Corridor & Terrain Following | Evaluate spatial target proximity within flight corridor (checks 16 targets across coordinate boxes) (near at c000:a47f) |
| `ring_detector_a7d1` | `multiplayer_quantize_radar_altitude_far` | `multiplayer/modem_serial.c` | Multiplayer Corridor & Terrain Following | Quantize low-level terrain following radar altitude / speed profile (steps 200..1500 ft) (far at c000:a7d1) |
| `ring_detector_a7d2` | `multiplayer_quantize_radar_altitude` | `multiplayer/modem_serial.c` | Multiplayer Corridor & Terrain Following | Quantize low-level terrain following radar altitude / speed profile (steps 200..1500 ft) (near at c000:a7d2) |
| `gameplay_ipc_000b` | `ipc_flush_command_queue` | `ipc/gameplay_ipc.c` | Shared Memory & IPC | Flush pending IPC command packets and acknowledge receipt (near at 277e:000b) |
| `gameplay_ipc_0014` | `ipc_alloc_packet_slot` | `ipc/gameplay_ipc.c` | Shared Memory & IPC | Allocate shared memory IPC packet slot for inter-process messaging (near at 277e:0014) |
| `gameplay_ipc_0015` | `ipc_alloc_packet_slot_alt` | `ipc/gameplay_ipc.c` | Shared Memory & IPC | Alternate packet slot allocator for asynchronous flight events (near at 277e:0015) |
| `gameplay_ipc_007c` | `ipc_enqueue_outbound_packet` | `ipc/gameplay_ipc.c` | Shared Memory & IPC | Enqueue outbound gameplay state packet into transmission ring (near at 277e:007c) |
| `gameplay_ipc_0083` | `ipc_enqueue_flight_command` | `ipc/gameplay_ipc.c` | Shared Memory & IPC | Enqueue flight simulator control command packet (near at 277e:0083) |
| `gameplay_ipc_0084` | `ipc_enqueue_telemetry_packet` | `ipc/gameplay_ipc.c` | Shared Memory & IPC | Enqueue real-time telemetry update packet for 3D flight engine (near at 277e:0084) |
| `gameplay_ipc_0163` | `ipc_dispatch_inbound_packet` | `ipc/gameplay_ipc.c` | Shared Memory & IPC | Dispatch inbound IPC packet to registered subsystem handlers (near at 277e:0163) |
| `gameplay_ipc_0164` | `ipc_process_packet_queue` | `ipc/gameplay_ipc.c` | Shared Memory & IPC | Process all pending inbound packets in shared memory ring buffer (near at 277e:0164) |
| `gameplay_ipc_021f` | `ipc_release_packet_slot` | `ipc/gameplay_ipc.c` | Shared Memory & IPC | Release shared memory packet slot back to free pool (near at 277e:021f) |
| `mission_files_000c` | `dos_file_open` | `ipc/gameplay_ipc.c` | Mission Data File Descriptors | Open existing mission briefing/data file via DOS INT 21h AH=3Dh (near at 27b0:000c) |
| `mission_files_0010` | `dos_file_create` | `ipc/gameplay_ipc.c` | Mission Data File Descriptors | Create new mission briefing/data file via DOS INT 21h AH=3Ch (near at 27b0:0010) |
| `mission_files_0012` | `dos_file_create_exclusive` | `ipc/gameplay_ipc.c` | Mission Data File Descriptors | Create exclusive new mission file via DOS INT 21h AH=5Bh (near at 27b0:0012) |
| `mission_files_0034` | `dos_file_close` | `ipc/gameplay_ipc.c` | Mission Data File Descriptors | Close open file descriptor via DOS INT 21h AH=3Eh (near at 27b0:0034) |
| `mission_files_0045` | `dos_file_dup_handle` | `ipc/gameplay_ipc.c` | Mission Data File Descriptors | Duplicate file handle via DOS INT 21h AH=45h (near at 27b0:0045) |
| `mission_files_004d` | `dos_file_read_buffered` | `ipc/gameplay_ipc.c` | Mission Data File Descriptors | Read file data into memory with cache verification via INT 21h AH=3Fh (near at 27b0:004d) |
| `mission_files_00f0` | `dos_file_write_buffered` | `ipc/gameplay_ipc.c` | Mission Data File Descriptors | Write memory buffer to file with cache flush via INT 21h AH=40h (near at 27b0:00f0) |
| `mission_files_011b` | `dos_file_seek` | `ipc/gameplay_ipc.c` | Mission Data File Descriptors | Set read/write file pointer offset (lseek) via INT 21h AH=42h (near at 27b0:011b) |
| `mission_files_012a` | `dos_file_commit` | `ipc/gameplay_ipc.c` | Mission Data File Descriptors | Flush and commit file buffers to physical disk via INT 21h AH=68h (near at 27b0:012a) |
| `mission_files_0142` | `dos_file_unlink` | `ipc/gameplay_ipc.c` | Mission Data File Descriptors | Delete temporary mission file via DOS INT 21h AH=41h (near at 27b0:0142) |
| `mission_files_014f` | `dos_file_rename` | `ipc/gameplay_ipc.c` | Mission Data File Descriptors | Rename file via DOS INT 21h AH=56h (near at 27b0:014f) |
| `mission_files_015a` | `dos_file_get_attributes` | `ipc/gameplay_ipc.c` | Mission Data File Descriptors | Query or modify file attributes via DOS INT 21h AH=43h (near at 27b0:015a) |
| `mission_files_0171` | `dos_file_get_disk_free_space` | `ipc/gameplay_ipc.c` | Mission Data File Descriptors | Query available disk clusters and free space via INT 21h AH=36h (near at 27b0:0171) |
| `mission_files_0193` | `dos_file_get_date_time` | `ipc/gameplay_ipc.c` | Mission Data File Descriptors | Read file timestamp and date via DOS INT 21h AH=57h (near at 27b0:0193) |
| `mission_files_01b0` | `dos_file_find_first` | `ipc/gameplay_ipc.c` | Mission Data File Descriptors | Find first matching file in directory via DOS INT 21h AH=4Eh (near at 27b0:01b0) |
| `mission_files_01e3` | `dos_file_find_next` | `ipc/gameplay_ipc.c` | Mission Data File Descriptors | Find next matching file in directory via DOS INT 21h AH=4Fh (near at 27b0:01e3) |
| `mission_files_01f8` | `dos_file_lock_region` | `ipc/gameplay_ipc.c` | Mission Data File Descriptors | Lock or unlock byte range of shared file via DOS INT 21h AH=5Ch (near at 27b0:01f8) |
| `flight_ipc_receive_5000` | `sim_prepare_mission_handoff_far` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Prepare operational sector definition and flight telemetry handoff buffer (far at 6000:5000) |
| `flight_ipc_receive_5001` | `sim_prepare_mission_handoff` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Prepare operational sector definition and flight telemetry handoff buffer (near at 6000:5001) |
| `flight_ipc_receive_50b8` | `sim_validate_briefing_state_far` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Validate mission briefing parameters prior to flight simulator launch (far at 6000:50b8) |
| `flight_ipc_receive_50b9` | `sim_validate_briefing_state` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Validate mission briefing parameters prior to flight simulator launch (near at 6000:50b9) |
| `flight_ipc_receive_5108` | `sim_init_flight_launch_block_far` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Initialize simulator execution parameter block and process spawn descriptor (far at 6000:5108) |
| `flight_ipc_receive_5109` | `sim_init_flight_launch_block` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Initialize simulator execution parameter block and process spawn descriptor (near at 6000:5109) |
| `flight_ipc_receive_5178` | `sim_save_gui_screen_and_state_far` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Save active VGA planar screen and unhook interrupt vectors before simulator spawn (far at 6000:5178) |
| `flight_ipc_receive_5179` | `sim_save_gui_screen_and_state` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Save active VGA planar screen and unhook interrupt vectors before simulator spawn (near at 6000:5179) |
| `flight_ipc_receive_526b` | `sim_build_flight_command_line_far` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Construct FLIGHT.EXE / TORNADO.EXE command line argument string (far at 6000:526b) |
| `flight_ipc_receive_526c` | `sim_build_flight_command_line` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Construct FLIGHT.EXE / TORNADO.EXE command line argument string (near at 6000:526c) |
| `flight_ipc_receive_52cf` | `sim_check_simulator_executable_far` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Verify existence of flight simulator binary on disk (far at 6000:52cf) |
| `flight_ipc_receive_52d0` | `sim_check_simulator_executable` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Verify existence of flight simulator binary on disk (near at 6000:52d0) |
| `flight_ipc_receive_531b` | `sim_format_flight_env_block_far` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Format environment block for DOS EXEC parameter structure (far at 6000:531b) |
| `flight_ipc_receive_531c` | `sim_format_flight_env_block` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Format environment block for DOS EXEC parameter structure (near at 6000:531c) |
| `flight_ipc_receive_53c8` | `sim_spawn_flight_process_far` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Spawn 32-bit flight simulator process passing Desert Storm parameters and argument vector (far at 6000:53c8) |
| `flight_ipc_receive_53c9` | `sim_spawn_flight_process` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Spawn 32-bit flight simulator process passing Desert Storm parameters and argument vector (near at 6000:53c9) |
| `flight_ipc_receive_5742` | `sim_restore_gui_after_flight_far` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Restore VGA graphics mode and re-initialize GUI event hooks after flight returns (far at 6000:5742) |
| `flight_ipc_receive_5743` | `sim_restore_gui_after_flight` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Restore VGA graphics mode and re-initialize GUI event hooks after flight returns (near at 6000:5743) |
| `flight_ipc_receive_58ab` | `sim_query_flight_exit_code_far` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Query DOS return code and exit status of flight simulator (far at 6000:58ab) |
| `flight_ipc_receive_58ac` | `sim_query_flight_exit_code` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Query DOS return code and exit status of flight simulator (near at 6000:58ac) |
| `flight_ipc_receive_58ff` | `sim_verify_transfer_file_crc_far` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Validate checksum of OBSECDEF.SAV and flight transfer files (far at 6000:58ff) |
| `flight_ipc_receive_5900` | `sim_verify_transfer_file_crc` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Validate checksum of OBSECDEF.SAV and flight transfer files (near at 6000:5900) |
| `flight_ipc_receive_59e7` | `sim_read_flight_telemetry_header_far` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Read flight telemetry file header from simulator handoff (far at 6000:59e7) |
| `flight_ipc_receive_59e8` | `sim_read_flight_telemetry_header` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Read flight telemetry file header from simulator handoff (near at 6000:59e8) |
| `flight_ipc_receive_5a5a` | `sim_verify_flight_signature_far` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Verify flight data signature and magic identifier words (far at 6000:5a5a) |
| `flight_ipc_receive_5a5b` | `sim_verify_flight_signature` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Verify flight data signature and magic identifier words (near at 6000:5a5b) |
| `obsec_def_loader_5b50` | `obsec_def_load_sector_definitions_far` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Load operational sector definitions, unit positions, and SAM defenses from OBSECDEF.SAV (far at 6000:5b50) |
| `obsec_def_loader_5b51` | `obsec_def_load_sector_definitions` | `ipc/gameplay_ipc.c` | Flight Simulator Spawn & Sector Loader | Load operational sector definitions, unit positions, and SAM defenses from OBSECDEF.SAV (near at 6000:5b51) |
| `gameplay_packet_out_3d30` | `gameplay_serialize_mission_header_far` | `ipc/gameplay_ipc.c` | Outbound Flightplan State Packet | Serialize mission briefing header, theater code, and environmental conditions (far at 7000:3d30) |
| `gameplay_packet_out_3d31` | `gameplay_serialize_mission_header` | `ipc/gameplay_ipc.c` | Outbound Flightplan State Packet | Serialize mission briefing header, theater code, and environmental conditions (near at 7000:3d31) |
| `gameplay_packet_out_3e87` | `gameplay_serialize_flightplan_state_far` | `ipc/gameplay_ipc.c` | Outbound Flightplan State Packet | Serialize complete flightplan waypoints, weapons loadout, aircrew tasking, and target attack profiles (far at 7000:3e87) |
| `gameplay_packet_out_3e88` | `gameplay_serialize_flightplan_state` | `ipc/gameplay_ipc.c` | Outbound Flightplan State Packet | Serialize complete flightplan waypoints, weapons loadout, aircrew tasking, and target attack profiles (near at 7000:3e88) |
| `time_on_target_5120` | `tot_master_clock_synchronizer_far` | `ipc/gameplay_ipc.c` | Time On Target Mission Clock | Master Time On Target (TOT) mission clock pacing and flight synchronization engine (far at b000:5120) |
| `time_on_target_5121` | `tot_master_clock_synchronizer` | `ipc/gameplay_ipc.c` | Time On Target Mission Clock | Master Time On Target (TOT) mission clock pacing and flight synchronization engine (near at b000:5121) |
| `time_on_target_5478` | `tot_advance_mission_seconds_far` | `ipc/gameplay_ipc.c` | Time On Target Mission Clock | Advance mission clock by elapsed seconds delta (far at b000:5478) |
| `time_on_target_5479` | `tot_advance_mission_seconds` | `ipc/gameplay_ipc.c` | Time On Target Mission Clock | Advance mission clock by elapsed seconds delta (near at b000:5479) |
| `time_on_target_54ec` | `tot_reset_mission_timer_far` | `ipc/gameplay_ipc.c` | Time On Target Mission Clock | Reset mission timer anchor to zero (far at b000:54ec) |
| `time_on_target_54ed` | `tot_reset_mission_timer` | `ipc/gameplay_ipc.c` | Time On Target Mission Clock | Reset mission timer anchor to zero (near at b000:54ed) |
| `time_on_target_551d` | `tot_sync_flight_leg_duration_far` | `ipc/gameplay_ipc.c` | Time On Target Mission Clock | Synchronize waypoint leg flight duration with aircraft cruise speed (far at b000:551d) |
| `time_on_target_551e` | `tot_sync_flight_leg_duration` | `ipc/gameplay_ipc.c` | Time On Target Mission Clock | Synchronize waypoint leg flight duration with aircraft cruise speed (near at b000:551e) |
| `time_on_target_55b5` | `tot_adjust_pacing_rate_far` | `ipc/gameplay_ipc.c` | Time On Target Mission Clock | Adjust simulation pacing speed multiplier (1x, 2x, 4x, 8x) (far at b000:55b5) |
| `time_on_target_55b6` | `tot_adjust_pacing_rate` | `ipc/gameplay_ipc.c` | Time On Target Mission Clock | Adjust simulation pacing speed multiplier (1x, 2x, 4x, 8x) (near at b000:55b6) |
| `time_on_target_5665` | `tot_pause_mission_clock_far` | `ipc/gameplay_ipc.c` | Time On Target Mission Clock | Pause mission clock during dialog display or modal interactions (far at b000:5665) |
| `time_on_target_5666` | `tot_pause_mission_clock` | `ipc/gameplay_ipc.c` | Time On Target Mission Clock | Pause mission clock during dialog display or modal interactions (near at b000:5666) |
| `time_on_target_56d3` | `tot_resume_mission_clock_far` | `ipc/gameplay_ipc.c` | Time On Target Mission Clock | Resume mission clock from paused state (far at b000:56d3) |
| `time_on_target_56d4` | `tot_resume_mission_clock` | `ipc/gameplay_ipc.c` | Time On Target Mission Clock | Resume mission clock from paused state (near at b000:56d4) |
| `time_on_target_576c` | `tot_calc_eta_seconds_far` | `ipc/gameplay_ipc.c` | Time On Target Mission Clock | Calculate estimated time of arrival (ETA) to selected waypoint (far at b000:576c) |
| `time_on_target_576d` | `tot_calc_eta_seconds` | `ipc/gameplay_ipc.c` | Time On Target Mission Clock | Calculate estimated time of arrival (ETA) to selected waypoint (near at b000:576d) |
| `time_on_target_5828` | `tot_validate_timing_margins_far` | `ipc/gameplay_ipc.c` | Time On Target Mission Clock | Validate minimum/maximum timing margins for simultaneous multi-flight strikes (far at b000:5828) |
| `time_on_target_5829` | `tot_validate_timing_margins` | `ipc/gameplay_ipc.c` | Time On Target Mission Clock | Validate minimum/maximum timing margins for simultaneous multi-flight strikes (near at b000:5829) |
| `flight_debrief_in_ef60` | `debrief_init_combat_parser_far` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Initialize combat debriefing record parser and clear result accumulators (far at c000:ef60) |
| `flight_debrief_in_ef61` | `debrief_init_combat_parser` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Initialize combat debriefing record parser and clear result accumulators (near at c000:ef61) |
| `flight_debrief_in_efc2` | `debrief_parse_mission_record_far` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Ingest combat debriefing records: BDA, air-to-air kills, battle damage, munitions expended (far at c000:efc2) |
| `flight_debrief_in_efc3` | `debrief_parse_mission_record` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Ingest combat debriefing records: BDA, air-to-air kills, battle damage, munitions expended (near at c000:efc3) |
| `flight_debrief_in_f6ff` | `debrief_eval_target_destruction_far` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Evaluate target destruction percentages, runway cratering, and bridge drops (far at c000:f6ff) |
| `flight_debrief_in_f700` | `debrief_eval_target_destruction` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Evaluate target destruction percentages, runway cratering, and bridge drops (near at c000:f700) |
| `flight_debrief_in_f920` | `debrief_score_mission_success_far` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Score mission outcome against primary/secondary objectives (Success/Partial/Failure) (far at c000:f920) |
| `flight_debrief_in_f921` | `debrief_score_mission_success` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Score mission outcome against primary/secondary objectives (Success/Partial/Failure) (near at c000:f921) |
| `flight_debrief_in_fea6` | `debrief_eval_aircrew_survival_far` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Evaluate aircrew survival, ejection, rescue, POW, and KIA casualty status (far at c000:fea6) |
| `flight_debrief_in_fea7` | `debrief_eval_aircrew_survival` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Evaluate aircrew survival, ejection, rescue, POW, and KIA casualty status (near at c000:fea7) |
| `flight_debrief_in_ff31` | `debrief_format_summary_line_far` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Format debriefing mission summary text line and casualty reports (far at c000:ff31) |
| `flight_debrief_in_ff32` | `debrief_format_summary_line` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Format debriefing mission summary text line and casualty reports (near at c000:ff32) |
| `flight_debrief_in_00b5` | `debrief_read_event_stream_far` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Read binary combat event stream from flight simulator (far at d000:00b5) |
| `flight_debrief_in_00b6` | `debrief_read_event_stream` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Read binary combat event stream from flight simulator (near at d000:00b6) |
| `flight_debrief_in_01ef` | `debrief_update_pilot_logbook_far` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Update pilot career logbook, combat sorties, and flight hours (far at d000:01ef) |
| `flight_debrief_in_01f0` | `debrief_update_pilot_logbook` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Update pilot career logbook, combat sorties, and flight hours (near at d000:01f0) |
| `flight_debrief_in_028a` | `debrief_evaluate_decorations_far` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Evaluate medal qualifications (DFC, AFC, Air Medal) and rank promotions (far at d000:028a) |
| `flight_debrief_in_028b` | `debrief_evaluate_decorations` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Evaluate medal qualifications (DFC, AFC, Air Medal) and rank promotions (near at d000:028b) |
| `flight_debrief_in_0488` | `debrief_update_squadron_attrition_far` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Update squadron aircraft inventory and combat attrition records (far at d000:0488) |
| `flight_debrief_in_0489` | `debrief_update_squadron_attrition` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Update squadron aircraft inventory and combat attrition records (near at d000:0489) |
| `flight_debrief_in_0671` | `debrief_deduct_expended_ordnance_far` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Deduct expended munitions and weapons from theater stockpiles (far at d000:0671) |
| `flight_debrief_in_0672` | `debrief_deduct_expended_ordnance` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Deduct expended munitions and weapons from theater stockpiles (near at d000:0672) |
| `flight_debrief_in_07ea` | `debrief_close_data_stream_far` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Close debriefing data stream and release temporary memory buffers (far at d000:07ea) |
| `flight_debrief_in_07eb` | `debrief_close_data_stream` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Close debriefing data stream and release temporary memory buffers (near at d000:07eb) |
| `flight_debrief_in_0927` | `debrief_render_statistics_page1_far` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Render mission debriefing statistics summary page 1 (targets, damage, and kills) (far at d000:0927) |
| `flight_debrief_in_0928` | `debrief_render_statistics_page1` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Render mission debriefing statistics summary page 1 (targets, damage, and kills) (near at d000:0928) |
| `flight_debrief_in_0c82` | `debrief_render_statistics_page2_far` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Render mission debriefing statistics summary page 2 (aircrew status & medal awards) (far at d000:0c82) |
| `flight_debrief_in_0c83` | `debrief_render_statistics_page2` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Render mission debriefing statistics summary page 2 (aircrew status & medal awards) (near at d000:0c83) |
| `flight_debrief_in_0feb` | `debrief_draw_medal_insignia_far` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Draw debriefing awards, ribbon bars, and medal decorations graphics (far at d000:0feb) |
| `flight_debrief_in_0fec` | `debrief_draw_medal_insignia` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Draw debriefing awards, ribbon bars, and medal decorations graphics (near at d000:0fec) |
| `flight_debrief_in_1288` | `debrief_draw_target_recon_photo_far` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Draw aerial reconnaissance post-strike damage diagram and bomb crater overlay (far at d000:1288) |
| `flight_debrief_in_1289` | `debrief_draw_target_recon_photo` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Draw aerial reconnaissance post-strike damage diagram and bomb crater overlay (near at d000:1289) |
| `flight_debrief_in_1706` | `debrief_dialog_master_dispatcher_far` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Master modal debriefing viewer dialog event loop dispatcher (far at d000:1706) |
| `flight_debrief_in_1707` | `debrief_dialog_master_dispatcher` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Master modal debriefing viewer dialog event loop dispatcher (near at d000:1707) |
| `flight_debrief_in_26ee` | `debrief_dialog_exit_handler_far` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Debriefing dialog exit handler and return to main campaign command loop (far at d000:26ee) |
| `flight_debrief_in_26ef` | `debrief_dialog_exit_handler` | `ipc/gameplay_ipc.c` | Flight Debriefing & Combat Assessment | Debriefing dialog exit handler and return to main campaign command loop (near at d000:26ef) |
| `payload_ids_a790` | `ids_render_composite_loadout_view` | `payload/payload_ids.c` (6000:a790) | Tornado GR.1 / IDS Weapons Loadout | Render composite IDS weapons loadout dialog interface and pylon icons (far export) |
| `payload_ids_a791` | `ids_render_composite_loadout_view_near` | `payload/payload_ids.c` (6000:a791) | Tornado GR.1 / IDS Weapons Loadout | Render composite IDS weapons loadout dialog interface and pylon icons (near implementation) |
| `payload_ids_aac4` | `ids_open_weapons_dialog_window` | `payload/payload_ids.c` (6000:aac4) | Tornado GR.1 / IDS Weapons Loadout | Open and initialize Tornado IDS weapons loadout dialog window (far export) |
| `payload_ids_aac5` | `ids_open_weapons_dialog_window_near` | `payload/payload_ids.c` (6000:aac5) | Tornado GR.1 / IDS Weapons Loadout | Open and initialize Tornado IDS weapons loadout dialog window (near implementation) |
| `payload_ids_aad0` | `ids_init_station_selection_cursor` | `payload/payload_ids.c` (6000:aad0) | Tornado GR.1 / IDS Weapons Loadout | Initialize and draw weapon selection target box on active pylon station (far export) |
| `payload_ids_aad1` | `ids_init_station_selection_cursor_near` | `payload/payload_ids.c` (6000:aad1) | Tornado GR.1 / IDS Weapons Loadout | Initialize and draw weapon selection target box on active pylon station (near implementation) |
| `payload_ids_ab91` | `ids_erase_station_selection_cursor` | `payload/payload_ids.c` (6000:ab91) | Tornado GR.1 / IDS Weapons Loadout | Erase pylon selection cursor indicator prior to redrawing (far export) |
| `payload_ids_ab92` | `ids_erase_station_selection_cursor_near` | `payload/payload_ids.c` (6000:ab92) | Tornado GR.1 / IDS Weapons Loadout | Erase pylon selection cursor indicator prior to redrawing (near implementation) |
| `payload_ids_ac1e` | `ids_loadout_parse_weapon_database` | `payload/payload_ids.c` (6000:ac1e) | Tornado GR.1 / IDS Weapons Loadout | Parse weapons loadout database and validate pylon store compatibility (far export) |
| `payload_ids_ac1f` | `ids_loadout_parse_weapon_database_near` | `payload/payload_ids.c` (6000:ac1f) | Tornado GR.1 / IDS Weapons Loadout | Parse weapons loadout database and validate pylon store compatibility (near implementation) |
| `payload_ids_c8a2` | `ids_draw_weapon_specs_summary` | `payload/payload_ids.c` (6000:c8a2) | Tornado GR.1 / IDS Weapons Loadout | Draw technical specifications text banner for highlighted ordnance (far export) |
| `payload_ids_c8a3` | `ids_draw_weapon_specs_summary_near` | `payload/payload_ids.c` (6000:c8a3) | Tornado GR.1 / IDS Weapons Loadout | Draw technical specifications text banner for highlighted ordnance (near implementation) |
| `payload_ids_cbac` | `ids_query_station_weapon_id` | `payload/payload_ids.c` (6000:cbac) | Tornado GR.1 / IDS Weapons Loadout | Query active ordnance store identifier for specified station (far export) |
| `payload_ids_cbad` | `ids_query_station_weapon_id_near` | `payload/payload_ids.c` (6000:cbad) | Tornado GR.1 / IDS Weapons Loadout | Query active ordnance store identifier for specified station (near implementation) |
| `payload_ids_cbea` | `ids_update_dialog_weight_gauges` | `payload/payload_ids.c` (6000:cbea) | Tornado GR.1 / IDS Weapons Loadout | Update aircraft weight and Center of Gravity indicators in dialog (far export) |
| `payload_ids_cbeb` | `ids_update_dialog_weight_gauges_near` | `payload/payload_ids.c` (6000:cbeb) | Tornado GR.1 / IDS Weapons Loadout | Update aircraft weight and Center of Gravity indicators in dialog (near implementation) |
| `payload_ids_ccf9` | `ids_format_station_status_text` | `payload/payload_ids.c` (6000:ccf9) | Tornado GR.1 / IDS Weapons Loadout | Format and render textual status descriptor for pylon station (far export) |
| `payload_ids_ccfa` | `ids_format_station_status_text_near` | `payload/payload_ids.c` (6000:ccfa) | Tornado GR.1 / IDS Weapons Loadout | Format and render textual status descriptor for pylon station (near implementation) |
| `payload_ids_ce91` | `ids_handle_station_listbox_events` | `payload/payload_ids.c` (6000:ce91) | Tornado GR.1 / IDS Weapons Loadout | Handle weapon selection listbox navigation and selection events (far export) |
| `payload_ids_ce92` | `ids_handle_station_listbox_events_near` | `payload/payload_ids.c` (6000:ce92) | Tornado GR.1 / IDS Weapons Loadout | Handle weapon selection listbox navigation and selection events (near implementation) |
| `payload_ids_d58c` | `ids_on_confirm_dialog_btn_click` | `payload/payload_ids.c` (6000:d58c) | Tornado GR.1 / IDS Weapons Loadout | Handle OK button click and trigger weapon configuration commit (far export) |
| `payload_ids_d58d` | `ids_on_confirm_dialog_btn_click_near` | `payload/payload_ids.c` (6000:d58d) | Tornado GR.1 / IDS Weapons Loadout | Handle OK button click and trigger weapon configuration commit (near implementation) |
| `payload_ids_d5ac` | `ids_on_cancel_dialog_btn_click` | `payload/payload_ids.c` (6000:d5ac) | Tornado GR.1 / IDS Weapons Loadout | Handle Cancel button click in weapons loadout dialog (far export) |
| `payload_ids_d5ad` | `ids_on_cancel_dialog_btn_click_near` | `payload/payload_ids.c` (6000:d5ad) | Tornado GR.1 / IDS Weapons Loadout | Handle Cancel button click in weapons loadout dialog (near implementation) |
| `payload_ids_d60e` | `ids_revert_loadout_to_baseline` | `payload/payload_ids.c` (6000:d60e) | Tornado GR.1 / IDS Weapons Loadout | Reset weapons loadout dialog state to saved baseline configuration (far export) |
| `payload_ids_d60f` | `ids_revert_loadout_to_baseline_near` | `payload/payload_ids.c` (6000:d60f) | Tornado GR.1 / IDS Weapons Loadout | Reset weapons loadout dialog state to saved baseline configuration (near implementation) |
| `payload_ids_d739` | `ids_reset_acp_fuze_switches` | `payload/payload_ids.c` (6000:d739) | Tornado GR.1 / IDS Weapons Loadout | Reset Armament Control Panel fuze selection and intervalometer switches (far export) |
| `payload_ids_d73a` | `ids_reset_acp_fuze_switches_near` | `payload/payload_ids.c` (6000:d73a) | Tornado GR.1 / IDS Weapons Loadout | Reset Armament Control Panel fuze selection and intervalometer switches (near implementation) |
| `payload_ids_d76a` | `ids_toggle_station_1_pylon` | `payload/payload_ids.c` (6000:d76a) | Tornado GR.1 / IDS Weapons Loadout | Toggle selection state for Port Outer Pylon (Station 1: BOZ-107) (far export) |
| `payload_ids_d76b` | `ids_toggle_station_1_pylon_near` | `payload/payload_ids.c` (6000:d76b) | Tornado GR.1 / IDS Weapons Loadout | Toggle selection state for Port Outer Pylon (Station 1: BOZ-107) (near implementation) |
| `payload_ids_d83b` | `ids_toggle_station_2_pylon` | `payload/payload_ids.c` (6000:d83b) | Tornado GR.1 / IDS Weapons Loadout | Toggle selection state for Port Inner Pylon (Station 2: Tank/LGB/JP233) (far export) |
| `payload_ids_d83c` | `ids_toggle_station_2_pylon_near` | `payload/payload_ids.c` (6000:d83c) | Tornado GR.1 / IDS Weapons Loadout | Toggle selection state for Port Inner Pylon (Station 2: Tank/LGB/JP233) (near implementation) |
| `payload_ids_d90c` | `ids_toggle_station_3_pylon` | `payload/payload_ids.c` (6000:d90c) | Tornado GR.1 / IDS Weapons Loadout | Toggle selection state for Port Fuselage Shoulder (Station 3: ALARM/GPB) (far export) |
| `payload_ids_d90d` | `ids_toggle_station_3_pylon_near` | `payload/payload_ids.c` (6000:d90d) | Tornado GR.1 / IDS Weapons Loadout | Toggle selection state for Port Fuselage Shoulder (Station 3: ALARM/GPB) (near implementation) |
| `payload_ids_d9dd` | `ids_toggle_station_4_pylon` | `payload/payload_ids.c` (6000:d9dd) | Tornado GR.1 / IDS Weapons Loadout | Toggle selection state for Centerline Fuselage (Station 4: GPB/Recon) (far export) |
| `payload_ids_d9de` | `ids_toggle_station_4_pylon_near` | `payload/payload_ids.c` (6000:d9de) | Tornado GR.1 / IDS Weapons Loadout | Toggle selection state for Centerline Fuselage (Station 4: GPB/Recon) (near implementation) |
| `payload_ids_daae` | `ids_toggle_station_5_pylon` | `payload/payload_ids.c` (6000:daae) | Tornado GR.1 / IDS Weapons Loadout | Toggle selection state for Starboard Fuselage (Station 5: ALARM/GPB) (far export) |
| `payload_ids_daaf` | `ids_toggle_station_5_pylon_near` | `payload/payload_ids.c` (6000:daaf) | Tornado GR.1 / IDS Weapons Loadout | Toggle selection state for Starboard Fuselage (Station 5: ALARM/GPB) (near implementation) |
| `payload_ids_db7f` | `ids_toggle_station_6_pylon` | `payload/payload_ids.c` (6000:db7f) | Tornado GR.1 / IDS Weapons Loadout | Toggle selection state for Starboard Inner Pylon (Station 6: Tank/LGB/JP233) (far export) |
| `payload_ids_db80` | `ids_toggle_station_6_pylon_near` | `payload/payload_ids.c` (6000:db80) | Tornado GR.1 / IDS Weapons Loadout | Toggle selection state for Starboard Inner Pylon (Station 6: Tank/LGB/JP233) (near implementation) |
| `payload_ids_dc50` | `ids_toggle_station_7_pylon` | `payload/payload_ids.c` (6000:dc50) | Tornado GR.1 / IDS Weapons Loadout | Toggle selection state for Starboard Outer Pylon (Station 7: Sky Shadow) (far export) |
| `payload_ids_dc51` | `ids_toggle_station_7_pylon_near` | `payload/payload_ids.c` (6000:dc51) | Tornado GR.1 / IDS Weapons Loadout | Toggle selection state for Starboard Outer Pylon (Station 7: Sky Shadow) (near implementation) |
| `payload_ids_dd3d` | `ids_hit_test_pylon_station` | `payload/payload_ids.c` (6000:dd3d) | Tornado GR.1 / IDS Weapons Loadout | Hit-test mouse coordinates against 7 IDS aircraft pylon stations (far export) |
| `payload_ids_dd3e` | `ids_hit_test_pylon_station_near` | `payload/payload_ids.c` (6000:dd3e) | Tornado GR.1 / IDS Weapons Loadout | Hit-test mouse coordinates against 7 IDS aircraft pylon stations (near implementation) |
| `payload_ids_de59` | `ids_validate_and_commit_loadout` | `payload/payload_ids.c` (6000:de59) | Tornado GR.1 / IDS Weapons Loadout | Validate symmetry and commit weapons configuration to flightplan (far export) |
| `payload_ids_de5a` | `ids_validate_and_commit_loadout_near` | `payload/payload_ids.c` (6000:de5a) | Tornado GR.1 / IDS Weapons Loadout | Validate symmetry and commit weapons configuration to flightplan (near implementation) |
| `payload_ids_deb2` | `ids_calc_acp_salvo_ripple_timing` | `payload/payload_ids.c` (6000:deb2) | Tornado GR.1 / IDS Weapons Loadout | Calculate Armament Control Panel salvo intervalometer ripple timing (far export) |
| `payload_ids_deb3` | `ids_calc_acp_salvo_ripple_timing_near` | `payload/payload_ids.c` (6000:deb3) | Tornado GR.1 / IDS Weapons Loadout | Calculate Armament Control Panel salvo intervalometer ripple timing (near implementation) |
| `payload_ids_dfdf` | `ids_commit_weapons_configuration` | `payload/payload_ids.c` (6000:dfdf) | Tornado GR.1 / IDS Weapons Loadout | Commit weapons configuration, drag indices, and fuel mass to flightplan (far export) |
| `payload_ids_dfe0` | `ids_commit_weapons_configuration_near` | `payload/payload_ids.c` (6000:dfe0) | Tornado GR.1 / IDS Weapons Loadout | Commit weapons configuration, drag indices, and fuel mass to flightplan (near implementation) |
| `payload_ids_ea89` | `ids_eval_weapon_delivery_profile` | `payload/payload_ids.c` (6000:ea89) | Tornado GR.1 / IDS Weapons Loadout | Evaluate weapon delivery profile for selected attack loadout (far export) |
| `payload_ids_ea8a` | `ids_eval_weapon_delivery_profile_near` | `payload/payload_ids.c` (6000:ea8a) | Tornado GR.1 / IDS Weapons Loadout | Evaluate weapon delivery profile for selected attack loadout (near implementation) |
| `payload_ids_ea9e` | `ids_on_pylon_select_button_click` | `payload/payload_ids.c` (6000:ea9e) | Tornado GR.1 / IDS Weapons Loadout | Dispatch pylon selection button clicks to station configuration handlers (far export) |
| `payload_ids_ea9f` | `ids_on_pylon_select_button_click_near` | `payload/payload_ids.c` (6000:ea9f) | Tornado GR.1 / IDS Weapons Loadout | Dispatch pylon selection button clicks to station configuration handlers (near implementation) |
| `payload_ids_f26c` | `ids_draw_pylon_status_indicators` | `payload/payload_ids.c` (6000:f26c) | Tornado GR.1 / IDS Weapons Loadout | Draw weapon station status indicators on aircraft silhouette graphic (far export) |
| `payload_ids_f26d` | `ids_draw_pylon_status_indicators_near` | `payload/payload_ids.c` (6000:f26d) | Tornado GR.1 / IDS Weapons Loadout | Draw weapon station status indicators on aircraft silhouette graphic (near implementation) |
| `payload_ids_f3de` | `ids_configure_cannon_ammo_capacity` | `payload/payload_ids.c` (6000:f3de) | Tornado GR.1 / IDS Weapons Loadout | Configure twin 27mm Mauser BK-27 cannon ammunition capacity (far export) |
| `payload_ids_f3df` | `ids_configure_cannon_ammo_capacity_near` | `payload/payload_ids.c` (6000:f3df) | Tornado GR.1 / IDS Weapons Loadout | Configure twin 27mm Mauser BK-27 cannon ammunition capacity (near implementation) |
| `payload_ids_f58e` | `ids_set_laydown_loft_delivery_mode` | `payload/payload_ids.c` (6000:f58e) | Tornado GR.1 / IDS Weapons Loadout | Configure Laydown or Loft CCIP/CCRP weapon release profile (far export) |
| `payload_ids_f58f` | `ids_set_laydown_loft_delivery_mode_near` | `payload/payload_ids.c` (6000:f58f) | Tornado GR.1 / IDS Weapons Loadout | Configure Laydown or Loft CCIP/CCRP weapon release profile (near implementation) |
| `payload_ids_f6f6` | `ids_set_dive_toss_delivery_mode` | `payload/payload_ids.c` (6000:f6f6) | Tornado GR.1 / IDS Weapons Loadout | Configure Dive or Toss attack delivery mode in weapon computer (far export) |
| `payload_ids_f6f7` | `ids_set_dive_toss_delivery_mode_near` | `payload/payload_ids.c` (6000:f6f7) | Tornado GR.1 / IDS Weapons Loadout | Configure Dive or Toss attack delivery mode in weapon computer (near implementation) |
| `payload_ids_f850` | `ids_set_alarm_direct_attack_mode` | `payload/payload_ids.c` (6000:f850) | Tornado GR.1 / IDS Weapons Loadout | Configure ALARM anti-radiation missile Direct attack firing mode (far export) |
| `payload_ids_f851` | `ids_set_alarm_direct_attack_mode_near` | `payload/payload_ids.c` (6000:f851) | Tornado GR.1 / IDS Weapons Loadout | Configure ALARM anti-radiation missile Direct attack firing mode (near implementation) |
| `payload_ids_f89b` | `ids_set_alarm_indirect_loiter_mode` | `payload/payload_ids.c` (6000:f89b) | Tornado GR.1 / IDS Weapons Loadout | Configure ALARM anti-radiation missile Indirect parachute loiter mode (far export) |
| `payload_ids_f89c` | `ids_set_alarm_indirect_loiter_mode_near` | `payload/payload_ids.c` (6000:f89c) | Tornado GR.1 / IDS Weapons Loadout | Configure ALARM anti-radiation missile Indirect parachute loiter mode (near implementation) |
| `payload_ids_f8c9` | `ids_set_manual_optical_delivery_mode` | `payload/payload_ids.c` (6000:f8c9) | Tornado GR.1 / IDS Weapons Loadout | Configure Manual optical sight emergency bomb delivery mode (far export) |
| `payload_ids_f8ca` | `ids_set_manual_optical_delivery_mode_near` | `payload/payload_ids.c` (6000:f8ca) | Tornado GR.1 / IDS Weapons Loadout | Configure Manual optical sight emergency bomb delivery mode (near implementation) |
| `payload_ids_f8f5` | `ids_set_intervalometer_ripple_spacing` | `payload/payload_ids.c` (6000:f8f5) | Tornado GR.1 / IDS Weapons Loadout | Set Armament Control Panel intervalometer pulse interval and stick length (far export) |
| `payload_ids_f8f6` | `ids_set_intervalometer_ripple_spacing_near` | `payload/payload_ids.c` (6000:f8f6) | Tornado GR.1 / IDS Weapons Loadout | Set Armament Control Panel intervalometer pulse interval and stick length (near implementation) |
| `payload_ids_fa8d` | `ids_verify_airfield_munitions_stock` | `payload/payload_ids.c` (6000:fa8d) | Tornado GR.1 / IDS Weapons Loadout | Verify airfield munitions magazine stock for requested IDS loadout (far export) |
| `payload_ids_fa8e` | `ids_verify_airfield_munitions_stock_near` | `payload/payload_ids.c` (6000:fa8e) | Tornado GR.1 / IDS Weapons Loadout | Verify airfield munitions magazine stock for requested IDS loadout (near implementation) |
| `payload_ids_fb89` | `ids_finalize_and_release_aircraft` | `payload/payload_ids.c` (6000:fb89) | Tornado GR.1 / IDS Weapons Loadout | Finalize IDS strike aircraft configuration and release to squadron roster (far export) |
| `payload_ids_fb8a` | `ids_finalize_and_release_aircraft_near` | `payload/payload_ids.c` (6000:fb8a) | Tornado GR.1 / IDS Weapons Loadout | Finalize IDS strike aircraft configuration and release to squadron roster (near implementation) |
| `payload_ids_fbce` | `ids_format_strike_mission_summary` | `payload/payload_ids.c` (6000:fbce) | Tornado GR.1 / IDS Weapons Loadout | Format and print strike package ordnance summary report (far export) |
| `payload_ids_fbcf` | `ids_format_strike_mission_summary_near` | `payload/payload_ids.c` (6000:fbcf) | Tornado GR.1 / IDS Weapons Loadout | Format and print strike package ordnance summary report (near implementation) |
| `cluster_weapons_4a40` | `dispenser_init_dialog_ui` | `payload/payload_ids.c` (7000:4a40) | Submunition Dispenser Footprint (MW-1/JP233) | Initialize submunition dispenser footprint & delivery profile dialog (far export) |
| `cluster_weapons_4a41` | `dispenser_init_dialog_ui_near` | `payload/payload_ids.c` (7000:4a41) | Submunition Dispenser Footprint (MW-1/JP233) | Initialize submunition dispenser footprint & delivery profile dialog (near implementation) |
| `cluster_weapons_5167` | `dispenser_on_mode_toggle_click` | `payload/payload_ids.c` (7000:5167) | Submunition Dispenser Footprint (MW-1/JP233) | Handle submunition dispenser delivery mode toggle button click (far export) |
| `cluster_weapons_5168` | `dispenser_on_mode_toggle_click_near` | `payload/payload_ids.c` (7000:5168) | Submunition Dispenser Footprint (MW-1/JP233) | Handle submunition dispenser delivery mode toggle button click (near implementation) |
| `cluster_weapons_52b6` | `dispenser_calc_submunition_dispersion` | `payload/payload_ids.c` (7000:52b6) | Submunition Dispenser Footprint (MW-1/JP233) | Calculate submunition footprint, cratering spread, and safe release envelope (far export) |
| `cluster_weapons_52b7` | `dispenser_calc_submunition_dispersion_near` | `payload/payload_ids.c` (7000:52b7) | Submunition Dispenser Footprint (MW-1/JP233) | Calculate submunition footprint, cratering spread, and safe release envelope (near implementation) |
| `ui_controls_000c` | `ui_init_control_system` | `ui/ui_controls.c` (1718:000c) | Core Window Manager & Interactive UI Controls | Initialize UI control framework and desktop clipping viewport |
| `ui_controls_000d` | `ui_init_control_system_near` | `ui/ui_controls.c` (1718:000d) | Core Window Manager & Interactive UI Controls | Initialize UI control framework and desktop clipping viewport (near implementation) |
| `ui_controls_0033` | `ui_shutdown_control_system` | `ui/ui_controls.c` (1718:0033) | Core Window Manager & Interactive UI Controls | Shutdown UI control framework and release active control trees |
| `ui_controls_0034` | `ui_shutdown_control_system_near` | `ui/ui_controls.c` (1718:0034) | Core Window Manager & Interactive UI Controls | Shutdown UI control framework and release active control trees (near implementation) |
| `ui_controls_007a` | `ui_destroy_control_node` | `ui/ui_controls.c` (1718:007a) | Core Window Manager & Interactive UI Controls | Destroy specified UI control node and free memory resources |
| `ui_controls_007b` | `ui_destroy_control_node_near` | `ui/ui_controls.c` (1718:007b) | Core Window Manager & Interactive UI Controls | Destroy specified UI control node and free memory resources (near implementation) |
| `ui_controls_0185` | `ui_invalidate_control_rect` | `ui/ui_controls.c` (1718:0185) | Core Window Manager & Interactive UI Controls | Invalidate screen bounding rectangle and mark controls for repaint |
| `ui_controls_0186` | `ui_invalidate_control_rect_near` | `ui/ui_controls.c` (1718:0186) | Core Window Manager & Interactive UI Controls | Invalidate screen bounding rectangle and mark controls for repaint (near implementation) |
| `ui_controls_0271` | `ui_set_clip_rect` | `ui/ui_controls.c` (1718:0271) | Core Window Manager & Interactive UI Controls | Set active window clipping rectangle for VGA rasterizer |
| `ui_controls_0272` | `ui_set_clip_rect_near` | `ui/ui_controls.c` (1718:0272) | Core Window Manager & Interactive UI Controls | Set active window clipping rectangle for VGA rasterizer (near implementation) |
| `ui_controls_04db` | `ui_reset_clip_rect` | `ui/ui_controls.c` (1718:04db) | Core Window Manager & Interactive UI Controls | Reset active window clipping rectangle to full desktop dimensions |
| `ui_controls_04dc` | `ui_reset_clip_rect_near` | `ui/ui_controls.c` (1718:04dc) | Core Window Manager & Interactive UI Controls | Reset active window clipping rectangle to full desktop dimensions (near implementation) |
| `ui_controls_0919` | `ui_dispatch_control_event` | `ui/ui_controls.c` (1718:0919) | Core Window Manager & Interactive UI Controls | Master Control Tree Event Dispatcher and mouse hit-test coordinator |
| `ui_controls_091a` | `ui_dispatch_control_event_near` | `ui/ui_controls.c` (1718:091a) | Core Window Manager & Interactive UI Controls | Master Control Tree Event Dispatcher and mouse hit-test coordinator (near implementation) |
| `ui_controls_0f78` | `ui_set_control_clip_rect` | `ui/ui_controls.c` (1718:0f78) | Core Window Manager & Interactive UI Controls | Configure clipping rectangle strictly to control bounding dimensions |
| `ui_controls_101a` | `ui_draw_beveled_frame` | `ui/ui_controls.c` (1718:101a) | Core Window Manager & Interactive UI Controls | Render 3D beveled rectangular frame border |
| `ui_controls_1193` | `ui_align_control_text` | `ui/ui_controls.c` (1718:1193) | Core Window Manager & Interactive UI Controls | Format and horizontally/vertically center text label inside control |
| `ui_controls_1258` | `ui_hit_test_control` | `ui/ui_controls.c` (1718:1258) | Core Window Manager & Interactive UI Controls | Test if coordinate point lies within control bounding rectangle |
| `ui_controls_1259` | `ui_hit_test_control_near` | `ui/ui_controls.c` (1718:1259) | Core Window Manager & Interactive UI Controls | Test if coordinate point lies within control bounding rectangle (near implementation) |
| `ui_controls_133c` | `ui_find_control_by_id` | `ui/ui_controls.c` (1718:133c) | Core Window Manager & Interactive UI Controls | Locate child control node in active window hierarchy by numeric ID |
| `ui_controls_133d` | `ui_find_control_by_id_near` | `ui/ui_controls.c` (1718:133d) | Core Window Manager & Interactive UI Controls | Locate child control node in active window hierarchy by numeric ID (near implementation) |
| `ui_controls_15bd` | `ui_draw_sunken_box` | `ui/ui_controls.c` (1718:15bd) | Core Window Manager & Interactive UI Controls | Draw 3D sunken (pressed / inset) rectangular panel |
| `ui_controls_15be` | `ui_draw_sunken_box_near` | `ui/ui_controls.c` (1718:15be) | Core Window Manager & Interactive UI Controls | Draw 3D sunken (pressed / inset) rectangular panel (near implementation) |
| `ui_controls_16c9` | `ui_draw_raised_box` | `ui/ui_controls.c` (1718:16c9) | Core Window Manager & Interactive UI Controls | Draw 3D raised (normal / button) rectangular panel |
| `ui_controls_16ca` | `ui_draw_raised_box_near` | `ui/ui_controls.c` (1718:16ca) | Core Window Manager & Interactive UI Controls | Draw 3D raised (normal / button) rectangular panel (near implementation) |
| `ui_controls_17d5` | `ui_register_control_node` | `ui/ui_controls.c` (1718:17d5) | Core Window Manager & Interactive UI Controls | Construct and register new interactive control node in active window tree |
| `ui_controls_17d6` | `ui_register_control_node_near` | `ui/ui_controls.c` (1718:17d6) | Core Window Manager & Interactive UI Controls | Construct and register new interactive control node in active window tree (near implementation) |
| `ui_controls_19e2` | `ui_draw_static_label` | `ui/ui_controls.c` (1718:19e2) | Core Window Manager & Interactive UI Controls | Render static text label or icon control |
| `ui_controls_19e3` | `ui_draw_static_label_near` | `ui/ui_controls.c` (1718:19e3) | Core Window Manager & Interactive UI Controls | Render static text label or icon control (near implementation) |
| `ui_controls_1a57` | `ui_draw_push_button` | `ui/ui_controls.c` (1718:1a57) | Core Window Manager & Interactive UI Controls | Render push button widget in normal, pressed, or disabled state |
| `ui_controls_1a58` | `ui_draw_push_button_near` | `ui/ui_controls.c` (1718:1a58) | Core Window Manager & Interactive UI Controls | Render push button widget in normal, pressed, or disabled state (near implementation) |
| `ui_controls_1b28` | `ui_draw_checkbox` | `ui/ui_controls.c` (1718:1b28) | Core Window Manager & Interactive UI Controls | Render checkbox control with checkmark glyph and label text |
| `ui_controls_1b29` | `ui_draw_checkbox_near` | `ui/ui_controls.c` (1718:1b29) | Core Window Manager & Interactive UI Controls | Render checkbox control with checkmark glyph and label text (near implementation) |
| `ui_controls_1b9e` | `ui_handle_checkbox_toggle` | `ui/ui_controls.c` (1718:1b9e) | Core Window Manager & Interactive UI Controls | Handle checkbox click event and toggle checked state |
| `ui_controls_1cc0` | `ui_draw_radio_button` | `ui/ui_controls.c` (1718:1cc0) | Core Window Manager & Interactive UI Controls | Render radio button widget with circular bevel and selection bullet |
| `ui_controls_1cc1` | `ui_draw_radio_button_near` | `ui/ui_controls.c` (1718:1cc1) | Core Window Manager & Interactive UI Controls | Render radio button widget with circular bevel and selection bullet (near implementation) |
| `ui_controls_1e24` | `ui_draw_scrollbar` | `ui/ui_controls.c` (1718:1e24) | Core Window Manager & Interactive UI Controls | Render vertical/horizontal scrollbar track and thumb slider |
| `ui_controls_1e25` | `ui_draw_scrollbar_near` | `ui/ui_controls.c` (1718:1e25) | Core Window Manager & Interactive UI Controls | Render vertical/horizontal scrollbar track and thumb slider (near implementation) |
| `ui_controls_1f77` | `ui_draw_scrollbar_arrow_button` | `ui/ui_controls.c` (1718:1f77) | Core Window Manager & Interactive UI Controls | Render scrollbar directional arrow stepper button |
| `ui_controls_1f78` | `ui_draw_scrollbar_arrow_button_near` | `ui/ui_controls.c` (1718:1f78) | Core Window Manager & Interactive UI Controls | Render scrollbar directional arrow stepper button (near implementation) |
| `ui_controls_214a` | `ui_draw_listbox` | `ui/ui_controls.c` (1718:214a) | Core Window Manager & Interactive UI Controls | Render listbox control, item rows, selection highlight, and scrollbar |
| `ui_controls_214b` | `ui_draw_listbox_near` | `ui/ui_controls.c` (1718:214b) | Core Window Manager & Interactive UI Controls | Render listbox control, item rows, selection highlight, and scrollbar (near implementation) |
| `ui_controls_24e0` | `ui_modal_dialog_event_loop` | `ui/ui_controls.c` (1718:24e0) | Core Window Manager & Interactive UI Controls | Modal Dialog Master Window Event Loop and dispatch engine |
| `ui_controls_24e1` | `ui_modal_dialog_event_loop_near` | `ui/ui_controls.c` (1718:24e1) | Core Window Manager & Interactive UI Controls | Modal Dialog Master Window Event Loop and dispatch engine (near implementation) |
| `ui_controls_25bb` | `ui_create_window_frame` | `ui/ui_controls.c` (1718:25bb) | Core Window Manager & Interactive UI Controls | Construct and initialize modal dialog or panel window frame structure |
| `ui_controls_25df` | `ui_create_window_frame_near` | `ui/ui_controls.c` (1718:25df) | Core Window Manager & Interactive UI Controls | Construct and initialize modal dialog or panel window frame structure (near implementation) |
| `ui_controls_25e5` | `ui_null_callback_stub` | `ui/ui_controls.c` (1718:25e5) | Core Window Manager & Interactive UI Controls | Default empty callback stub for unhandled UI control events |
| `ui_controls_25fe` | `ui_draw_text_edit_box` | `ui/ui_controls.c` (1718:25fe) | Core Window Manager & Interactive UI Controls | Render single-line text input edit control with caret cursor |
| `ui_controls_25ff` | `ui_draw_text_edit_box_near` | `ui/ui_controls.c` (1718:25ff) | Core Window Manager & Interactive UI Controls | Render single-line text input edit control with caret cursor (near implementation) |
| `ui_controls_2797` | `ui_toggle_edit_cursor_blink` | `ui/ui_controls.c` (1718:2797) | Core Window Manager & Interactive UI Controls | Toggle text edit insertion caret visibility state via timer tick |
| `ui_controls_295e` | `ui_draw_group_box` | `ui/ui_controls.c` (1718:295e) | Core Window Manager & Interactive UI Controls | Render framed group box with top-edge header title string |
| `ui_controls_295f` | `ui_draw_group_box_near` | `ui/ui_controls.c` (1718:295f) | Core Window Manager & Interactive UI Controls | Render framed group box with top-edge header title string (near implementation) |
| `ui_controls_2a76` | `ui_draw_separator_line` | `ui/ui_controls.c` (1718:2a76) | Core Window Manager & Interactive UI Controls | Render horizontal or vertical 3D beveled separator line divider |
| `ui_controls_2a77` | `ui_draw_separator_line_near` | `ui/ui_controls.c` (1718:2a77) | Core Window Manager & Interactive UI Controls | Render horizontal or vertical 3D beveled separator line divider (near implementation) |
| `ui_controls_2b8e` | `ui_draw_dialog_titlebar` | `ui/ui_controls.c` (1718:2b8e) | Core Window Manager & Interactive UI Controls | Render dialog window titlebar, title string, and close box |
| `ui_controls_2b8f` | `ui_draw_dialog_titlebar_near` | `ui/ui_controls.c` (1718:2b8f) | Core Window Manager & Interactive UI Controls | Render dialog window titlebar, title string, and close box (near implementation) |
| `ui_controls_2b91` | `ui_drag_dialog_wireframe` | `ui/ui_controls.c` (1718:2b91) | Core Window Manager & Interactive UI Controls | Interactive mouse drag tracker for window repositioning with XOR outline |
| `ui_controls_2c71` | `ui_erase_dialog_background` | `ui/ui_controls.c` (1718:2c71) | Core Window Manager & Interactive UI Controls | Erase dialog window interior and redraw background canvas |
| `scud_maz543_9720` | `scud_init_attributes` | `database/db_vehicles.c` (6000:9720) | Vehicle Combat DB (VSEG 07) | Initialize vehicle aerodynamic/mobility attributes, empty weight, and radar cross section (RCS) for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (far export) |
| `scud_maz543_9721` | `scud_init_attributes_near` | `database/db_vehicles.c` (6000:9721) | Vehicle Combat DB (VSEG 07) | Initialize vehicle aerodynamic/mobility attributes, empty weight, and radar cross section (RCS) for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (near implementation) |
| `scud_maz543_97d7` | `scud_calc_mobility_speed` | `database/db_vehicles.c` (6000:97d7) | Vehicle Combat DB (VSEG 07) | Calculate cruise/dash speed, turn rate, and terrain mobility factor for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (far export) |
| `scud_maz543_97d8` | `scud_calc_mobility_speed_near` | `database/db_vehicles.c` (6000:97d8) | Vehicle Combat DB (VSEG 07) | Calculate cruise/dash speed, turn rate, and terrain mobility factor for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (near implementation) |
| `scud_maz543_9aee` | `scud_get_bounding_dimensions` | `database/db_vehicles.c` (6000:9aee) | Vehicle Combat DB (VSEG 07) | Retrieve length, width, height, and hit-box damage radius for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (far export) |
| `scud_maz543_9aef` | `scud_get_bounding_dimensions_near` | `database/db_vehicles.c` (6000:9aef) | Vehicle Combat DB (VSEG 07) | Retrieve length, width, height, and hit-box damage radius for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (near implementation) |
| `scud_maz543_9b98` | `scud_calc_radar_detection_range` | `database/db_vehicles.c` (6000:9b98) | Vehicle Combat DB (VSEG 07) | Compute radar detection envelope, search volume, and RWR threat level for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (far export) |
| `scud_maz543_9b99` | `scud_calc_radar_detection_range_near` | `database/db_vehicles.c` (6000:9b99) | Vehicle Combat DB (VSEG 07) | Compute radar detection envelope, search volume, and RWR threat level for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (near implementation) |
| `scud_maz543_9c40` | `scud_calc_weapon_engagement_envelope` | `database/db_vehicles.c` (6000:9c40) | Vehicle Combat DB (VSEG 07) | Determine weapon launch acceptable region, range limits, and engagement floor/ceiling for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (far export) |
| `scud_maz543_9c41` | `scud_calc_weapon_engagement_envelope_near` | `database/db_vehicles.c` (6000:9c41) | Vehicle Combat DB (VSEG 07) | Determine weapon launch acceptable region, range limits, and engagement floor/ceiling for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (near implementation) |
| `scud_maz543_9cca` | `scud_evaluate_target_lock_and_firing` | `database/db_vehicles.c` (6000:9cca) | Vehicle Combat DB (VSEG 07) | Evaluate sensor lock criteria, target tracking state, and salvo release timing for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (far export) |
| `scud_maz543_9ccb` | `scud_evaluate_target_lock_and_firing_near` | `database/db_vehicles.c` (6000:9ccb) | Vehicle Combat DB (VSEG 07) | Evaluate sensor lock criteria, target tracking state, and salvo release timing for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (near implementation) |
| `scud_maz543_9ecc` | `scud_apply_damage_and_check_kill` | `database/db_vehicles.c` (6000:9ecc) | Vehicle Combat DB (VSEG 07) | Apply armor penetration / blast damage, evaluate subsystem loss, and determine kill for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (far export) |
| `scud_maz543_9ecd` | `scud_apply_damage_and_check_kill_near` | `database/db_vehicles.c` (6000:9ecd) | Vehicle Combat DB (VSEG 07) | Apply armor penetration / blast damage, evaluate subsystem loss, and determine kill for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (near implementation) |
| `scud_maz543_a098` | `scud_render_tactical_map_icon` | `database/db_vehicles.c` (6000:a098) | Vehicle Combat DB (VSEG 07) | Render 2D planar map tactical icon, heading pointer, and status indicator for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (far export) |
| `scud_maz543_a099` | `scud_render_tactical_map_icon_near` | `database/db_vehicles.c` (6000:a099) | Vehicle Combat DB (VSEG 07) | Render 2D planar map tactical icon, heading pointer, and status indicator for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (near implementation) |
| `scud_maz543_a212` | `scud_format_intel_briefing_text` | `database/db_vehicles.c` (6000:a212) | Vehicle Combat DB (VSEG 07) | Format tactical intelligence briefing summary, NATO reporting name, and combat specs for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (far export) |
| `scud_maz543_a213` | `scud_format_intel_briefing_text_near` | `database/db_vehicles.c` (6000:a213) | Vehicle Combat DB (VSEG 07) | Format tactical intelligence briefing summary, NATO reporting name, and combat specs for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (near implementation) |
| `scud_maz543_a2d0` | `scud_update_ai_tactical_behavior` | `database/db_vehicles.c` (6000:a2d0) | Vehicle Combat DB (VSEG 07) | Update AI state machine: patrol, engage, retreat, evade, reload for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (far export) |
| `scud_maz543_a2d1` | `scud_update_ai_tactical_behavior_near` | `database/db_vehicles.c` (6000:a2d1) | Vehicle Combat DB (VSEG 07) | Update AI state machine: patrol, engage, retreat, evade, reload for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (near implementation) |
| `scud_maz543_a3c2` | `scud_serialize_dynamic_state` | `database/db_vehicles.c` (6000:a3c2) | Vehicle Combat DB (VSEG 07) | Serialize unit dynamic position, fuel, armament, and status to campaign sector buffer for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (far export) |
| `scud_maz543_a3c3` | `scud_serialize_dynamic_state_near` | `database/db_vehicles.c` (6000:a3c3) | Vehicle Combat DB (VSEG 07) | Serialize unit dynamic position, fuel, armament, and status to campaign sector buffer for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (near implementation) |
| `scud_maz543_a5f4` | `scud_deserialize_dynamic_state` | `database/db_vehicles.c` (6000:a5f4) | Vehicle Combat DB (VSEG 07) | Deserialize unit dynamic position, fuel, armament, and status from campaign sector buffer for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (far export) |
| `scud_maz543_a5f5` | `scud_deserialize_dynamic_state_near` | `database/db_vehicles.c` (6000:a5f5) | Vehicle Combat DB (VSEG 07) | Deserialize unit dynamic position, fuel, armament, and status from campaign sector buffer for SCUD-B Ballistic Missile TEL Launcher (MAZ-543) (near implementation) |
| `il76_transport_fce0` | `il76_init_attributes` | `database/db_vehicles.c` (6000:fce0) | Vehicle Combat DB (VSEG 10) | Initialize vehicle aerodynamic/mobility attributes, empty weight, and radar cross section (RCS) for Ilyushin Il-76 Candid Strategic Airlifter (far export) |
| `il76_transport_fce1` | `il76_init_attributes_near` | `database/db_vehicles.c` (6000:fce1) | Vehicle Combat DB (VSEG 10) | Initialize vehicle aerodynamic/mobility attributes, empty weight, and radar cross section (RCS) for Ilyushin Il-76 Candid Strategic Airlifter (near implementation) |
| `il76_transport_17ad` | `il76_calc_mobility_speed` | `database/db_vehicles.c` (7000:17ad) | Vehicle Combat DB (VSEG 10) | Calculate cruise/dash speed, turn rate, and terrain mobility factor for Ilyushin Il-76 Candid Strategic Airlifter (far export) |
| `il76_transport_17ae` | `il76_calc_mobility_speed_near` | `database/db_vehicles.c` (7000:17ae) | Vehicle Combat DB (VSEG 10) | Calculate cruise/dash speed, turn rate, and terrain mobility factor for Ilyushin Il-76 Candid Strategic Airlifter (near implementation) |
| `il76_transport_1b28` | `il76_get_bounding_dimensions` | `database/db_vehicles.c` (7000:1b28) | Vehicle Combat DB (VSEG 10) | Retrieve length, width, height, and hit-box damage radius for Ilyushin Il-76 Candid Strategic Airlifter (far export) |
| `il76_transport_1b29` | `il76_get_bounding_dimensions_near` | `database/db_vehicles.c` (7000:1b29) | Vehicle Combat DB (VSEG 10) | Retrieve length, width, height, and hit-box damage radius for Ilyushin Il-76 Candid Strategic Airlifter (near implementation) |
| `il76_transport_1e04` | `il76_calc_radar_detection_range` | `database/db_vehicles.c` (7000:1e04) | Vehicle Combat DB (VSEG 10) | Compute radar detection envelope, search volume, and RWR threat level for Ilyushin Il-76 Candid Strategic Airlifter (far export) |
| `il76_transport_1e05` | `il76_calc_radar_detection_range_near` | `database/db_vehicles.c` (7000:1e05) | Vehicle Combat DB (VSEG 10) | Compute radar detection envelope, search volume, and RWR threat level for Ilyushin Il-76 Candid Strategic Airlifter (near implementation) |
| `il76_transport_2091` | `il76_calc_weapon_engagement_envelope` | `database/db_vehicles.c` (7000:2091) | Vehicle Combat DB (VSEG 10) | Determine weapon launch acceptable region, range limits, and engagement floor/ceiling for Ilyushin Il-76 Candid Strategic Airlifter (far export) |
| `il76_transport_2092` | `il76_calc_weapon_engagement_envelope_near` | `database/db_vehicles.c` (7000:2092) | Vehicle Combat DB (VSEG 10) | Determine weapon launch acceptable region, range limits, and engagement floor/ceiling for Ilyushin Il-76 Candid Strategic Airlifter (near implementation) |
| `mirage_f1_2c60` | `mirage_init_attributes` | `database/db_vehicles.c` (7000:2c60) | Vehicle Combat DB (VSEG 13) | Initialize vehicle aerodynamic/mobility attributes, empty weight, and radar cross section (RCS) for Dassault Mirage F1 Multirole Interceptor (far export) |
| `mirage_f1_2c61` | `mirage_init_attributes_near` | `database/db_vehicles.c` (7000:2c61) | Vehicle Combat DB (VSEG 13) | Initialize vehicle aerodynamic/mobility attributes, empty weight, and radar cross section (RCS) for Dassault Mirage F1 Multirole Interceptor (near implementation) |
| `mirage_f1_3132` | `mirage_calc_mobility_speed` | `database/db_vehicles.c` (7000:3132) | Vehicle Combat DB (VSEG 13) | Calculate cruise/dash speed, turn rate, and terrain mobility factor for Dassault Mirage F1 Multirole Interceptor (far export) |
| `mirage_f1_3133` | `mirage_calc_mobility_speed_near` | `database/db_vehicles.c` (7000:3133) | Vehicle Combat DB (VSEG 13) | Calculate cruise/dash speed, turn rate, and terrain mobility factor for Dassault Mirage F1 Multirole Interceptor (near implementation) |
| `mirage_f1_3645` | `mirage_get_bounding_dimensions` | `database/db_vehicles.c` (7000:3645) | Vehicle Combat DB (VSEG 13) | Retrieve length, width, height, and hit-box damage radius for Dassault Mirage F1 Multirole Interceptor (far export) |
| `mirage_f1_3646` | `mirage_get_bounding_dimensions_near` | `database/db_vehicles.c` (7000:3646) | Vehicle Combat DB (VSEG 13) | Retrieve length, width, height, and hit-box damage radius for Dassault Mirage F1 Multirole Interceptor (near implementation) |
| `mirage_f1_3999` | `mirage_calc_radar_detection_range` | `database/db_vehicles.c` (7000:3999) | Vehicle Combat DB (VSEG 13) | Compute radar detection envelope, search volume, and RWR threat level for Dassault Mirage F1 Multirole Interceptor (far export) |
| `mirage_f1_399a` | `mirage_calc_radar_detection_range_near` | `database/db_vehicles.c` (7000:399a) | Vehicle Combat DB (VSEG 13) | Compute radar detection envelope, search volume, and RWR threat level for Dassault Mirage F1 Multirole Interceptor (near implementation) |
| `mi24_hind_4180` | `mi24_init_attributes` | `database/db_vehicles.c` (8000:4180) | Vehicle Combat DB (VSEG 26) | Initialize vehicle aerodynamic/mobility attributes, empty weight, and radar cross section (RCS) for Mil Mi-24 Hind Attack Helicopter Gunship (far export) |
| `mi24_hind_4181` | `mi24_init_attributes_near` | `database/db_vehicles.c` (8000:4181) | Vehicle Combat DB (VSEG 26) | Initialize vehicle aerodynamic/mobility attributes, empty weight, and radar cross section (RCS) for Mil Mi-24 Hind Attack Helicopter Gunship (near implementation) |
| `mi24_hind_48c8` | `mi24_calc_mobility_speed` | `database/db_vehicles.c` (8000:48c8) | Vehicle Combat DB (VSEG 26) | Calculate cruise/dash speed, turn rate, and terrain mobility factor for Mil Mi-24 Hind Attack Helicopter Gunship (far export) |
| `mi24_hind_48c9` | `mi24_calc_mobility_speed_near` | `database/db_vehicles.c` (8000:48c9) | Vehicle Combat DB (VSEG 26) | Calculate cruise/dash speed, turn rate, and terrain mobility factor for Mil Mi-24 Hind Attack Helicopter Gunship (near implementation) |
| `f16_falcon_f010` | `f16_init_attributes` | `database/db_vehicles.c` (8000:f010) | Vehicle Combat DB (VSEG 31) | Initialize F-16 aerodynamic parameters, empty weight, and radar cross section (RCS) for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_f011` | `f16_init_attributes_near` | `database/db_vehicles.c` (8000:f011) | Vehicle Combat DB (VSEG 31) | Initialize F-16 aerodynamic parameters, empty weight, and radar cross section (RCS) for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_042d` | `f16_calc_mobility_speed` | `database/db_vehicles.c` (9000:042d) | Vehicle Combat DB (VSEG 31) | Calculate cruise/dash airspeed, Mach number, and dynamic pressure for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_042e` | `f16_calc_mobility_speed_near` | `database/db_vehicles.c` (9000:042e) | Vehicle Combat DB (VSEG 31) | Calculate cruise/dash airspeed, Mach number, and dynamic pressure for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_04c5` | `f16_get_bounding_dimensions` | `database/db_vehicles.c` (9000:04c5) | Vehicle Combat DB (VSEG 31) | Retrieve wing span, length, height, and hit-test collision radius for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_04c6` | `f16_get_bounding_dimensions_near` | `database/db_vehicles.c` (9000:04c6) | Vehicle Combat DB (VSEG 31) | Retrieve wing span, length, height, and hit-test collision radius for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_0583` | `f16_calc_radar_detection_range` | `database/db_vehicles.c` (9000:0583) | Vehicle Combat DB (VSEG 31) | Compute APG-68 radar search volume, track limits, and look-down clutter for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_0584` | `f16_calc_radar_detection_range_near` | `database/db_vehicles.c` (9000:0584) | Vehicle Combat DB (VSEG 31) | Compute APG-68 radar search volume, track limits, and look-down clutter for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_05f2` | `f16_calc_weapon_engagement_envelope` | `database/db_vehicles.c` (9000:05f2) | Vehicle Combat DB (VSEG 31) | Determine missile launch acceptable region (LAR) and gun engagement envelope for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_05f3` | `f16_calc_weapon_engagement_envelope_near` | `database/db_vehicles.c` (9000:05f3) | Vehicle Combat DB (VSEG 31) | Determine missile launch acceptable region (LAR) and gun engagement envelope for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_0668` | `f16_evaluate_target_lock_and_firing` | `database/db_vehicles.c` (9000:0668) | Vehicle Combat DB (VSEG 31) | Evaluate radar lock criteria, target tracking state, and missile release timing for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_0669` | `f16_evaluate_target_lock_and_firing_near` | `database/db_vehicles.c` (9000:0669) | Vehicle Combat DB (VSEG 31) | Evaluate radar lock criteria, target tracking state, and missile release timing for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_0805` | `f16_apply_damage_and_check_kill` | `database/db_vehicles.c` (9000:0805) | Vehicle Combat DB (VSEG 31) | Apply projectile/blast damage, evaluate subsystem failures, and determine kill for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_0806` | `f16_apply_damage_and_check_kill_near` | `database/db_vehicles.c` (9000:0806) | Vehicle Combat DB (VSEG 31) | Apply projectile/blast damage, evaluate subsystem failures, and determine kill for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_088b` | `f16_render_tactical_map_icon` | `database/db_vehicles.c` (9000:088b) | Vehicle Combat DB (VSEG 31) | Render 2D tactical map icon, heading pointer, and speed vector for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_088c` | `f16_render_tactical_map_icon_near` | `database/db_vehicles.c` (9000:088c) | Vehicle Combat DB (VSEG 31) | Render 2D tactical map icon, heading pointer, and speed vector for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_0900` | `f16_format_intel_briefing_text` | `database/db_vehicles.c` (9000:0900) | Vehicle Combat DB (VSEG 31) | Format tactical intelligence summary, NATO code, and armament specs for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_0901` | `f16_format_intel_briefing_text_near` | `database/db_vehicles.c` (9000:0901) | Vehicle Combat DB (VSEG 31) | Format tactical intelligence summary, NATO code, and armament specs for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_094f` | `f16_update_ai_tactical_behavior` | `database/db_vehicles.c` (9000:094f) | Vehicle Combat DB (VSEG 31) | Update AI tactical state machine: BFM maneuvers, CAP patrol, intercept, disengage for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_0950` | `f16_update_ai_tactical_behavior_near` | `database/db_vehicles.c` (9000:0950) | Vehicle Combat DB (VSEG 31) | Update AI tactical state machine: BFM maneuvers, CAP patrol, intercept, disengage for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_099e` | `f16_serialize_dynamic_state` | `database/db_vehicles.c` (9000:099e) | Vehicle Combat DB (VSEG 31) | Serialize unit position, fuel, weapons, and status to campaign buffer for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_099f` | `f16_serialize_dynamic_state_near` | `database/db_vehicles.c` (9000:099f) | Vehicle Combat DB (VSEG 31) | Serialize unit position, fuel, weapons, and status to campaign buffer for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_0c98` | `f16_deserialize_dynamic_state` | `database/db_vehicles.c` (9000:0c98) | Vehicle Combat DB (VSEG 31) | Deserialize unit position, fuel, weapons, and status from campaign buffer for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_0c99` | `f16_deserialize_dynamic_state_near` | `database/db_vehicles.c` (9000:0c99) | Vehicle Combat DB (VSEG 31) | Deserialize unit position, fuel, weapons, and status from campaign buffer for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_0d0e` | `f16_calc_energy_maneuverability` | `database/db_vehicles.c` (9000:0d0e) | Vehicle Combat DB (VSEG 31) | Calculate specific excess power (Ps), energy rate, and optimal corner speed for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_0d0f` | `f16_calc_energy_maneuverability_near` | `database/db_vehicles.c` (9000:0d0f) | Vehicle Combat DB (VSEG 31) | Calculate specific excess power (Ps), energy rate, and optimal corner speed for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_0d90` | `f16_eval_dogfight_lead_pursuit` | `database/db_vehicles.c` (9000:0d90) | Vehicle Combat DB (VSEG 31) | Compute lead pursuit vector, antenna train angle (ATA), and aspect angle for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_0d91` | `f16_eval_dogfight_lead_pursuit_near` | `database/db_vehicles.c` (9000:0d91) | Vehicle Combat DB (VSEG 31) | Compute lead pursuit vector, antenna train angle (ATA), and aspect angle for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_0e32` | `f16_calc_instantaneous_turn_rate` | `database/db_vehicles.c` (9000:0e32) | Vehicle Combat DB (VSEG 31) | Compute instantaneous turn rate (ITR) based on alpha limit and g-onset for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_0e33` | `f16_calc_instantaneous_turn_rate_near` | `database/db_vehicles.c` (9000:0e33) | Vehicle Combat DB (VSEG 31) | Compute instantaneous turn rate (ITR) based on alpha limit and g-onset for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_0e8f` | `f16_calc_sustained_turn_rate` | `database/db_vehicles.c` (9000:0e8f) | Vehicle Combat DB (VSEG 31) | Compute sustained turn rate (STR) balancing thrust against induced drag for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_0e90` | `f16_calc_sustained_turn_rate_near` | `database/db_vehicles.c` (9000:0e90) | Vehicle Combat DB (VSEG 31) | Compute sustained turn rate (STR) balancing thrust against induced drag for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_0f31` | `f16_eval_radar_bvr_intercept_geometry` | `database/db_vehicles.c` (9000:0f31) | Vehicle Combat DB (VSEG 31) | Calculate beyond-visual-range (BVR) intercept geometry and collision course for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_0f32` | `f16_eval_radar_bvr_intercept_geometry_near` | `database/db_vehicles.c` (9000:0f32) | Vehicle Combat DB (VSEG 31) | Calculate beyond-visual-range (BVR) intercept geometry and collision course for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_0f8e` | `f16_calc_aim9_sidewinder_seeker_cone` | `database/db_vehicles.c` (9000:0f8e) | Vehicle Combat DB (VSEG 31) | Evaluate AIM-9L Sidewinder infrared seeker field of view and heat lock for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_0f8f` | `f16_calc_aim9_sidewinder_seeker_cone_near` | `database/db_vehicles.c` (9000:0f8f) | Vehicle Combat DB (VSEG 31) | Evaluate AIM-9L Sidewinder infrared seeker field of view and heat lock for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_137c` | `f16_calc_aim120_amraam_basket` | `database/db_vehicles.c` (9000:137c) | Vehicle Combat DB (VSEG 31) | Compute AIM-120 AMRAAM active radar seeker basket and pitbull point for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_137d` | `f16_calc_aim120_amraam_basket_near` | `database/db_vehicles.c` (9000:137d) | Vehicle Combat DB (VSEG 31) | Compute AIM-120 AMRAAM active radar seeker basket and pitbull point for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_1442` | `f16_calc_gun_funnel_solution` | `database/db_vehicles.c` (9000:1442) | Vehicle Combat DB (VSEG 31) | Compute lead-computing optical sight (LCOS) funnel for 20mm M61A1 cannon for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_1443` | `f16_calc_gun_funnel_solution_near` | `database/db_vehicles.c` (9000:1443) | Vehicle Combat DB (VSEG 31) | Compute lead-computing optical sight (LCOS) funnel for 20mm M61A1 cannon for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_149f` | `f16_calc_m61_vulcan_dispersion` | `database/db_vehicles.c` (9000:149f) | Vehicle Combat DB (VSEG 31) | Calculate 20mm ammunition expenditure, barrel heating, and projectile dispersion for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_14a0` | `f16_calc_m61_vulcan_dispersion_near` | `database/db_vehicles.c` (9000:14a0) | Vehicle Combat DB (VSEG 31) | Calculate 20mm ammunition expenditure, barrel heating, and projectile dispersion for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_14fb` | `f16_eval_chaff_flare_evasion` | `database/db_vehicles.c` (9000:14fb) | Vehicle Combat DB (VSEG 31) | Calculate countermeasure dispensing effect against radar and IR missile threats for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_14fc` | `f16_eval_chaff_flare_evasion_near` | `database/db_vehicles.c` (9000:14fc) | Vehicle Combat DB (VSEG 31) | Calculate countermeasure dispensing effect against radar and IR missile threats for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_156a` | `f16_calc_afterburner_fuel_flow` | `database/db_vehicles.c` (9000:156a) | Vehicle Combat DB (VSEG 31) | Compute F100-PW-220 turbofan fuel consumption across MIL and AB power for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_156b` | `f16_calc_afterburner_fuel_flow_near` | `database/db_vehicles.c` (9000:156b) | Vehicle Combat DB (VSEG 31) | Compute F100-PW-220 turbofan fuel consumption across MIL and AB power for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_15df` | `f16_calc_climb_rate_envelope` | `database/db_vehicles.c` (9000:15df) | Vehicle Combat DB (VSEG 31) | Calculate maximum rate of climb (RoC) and zoom climb ceiling profile for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_15e0` | `f16_calc_climb_rate_envelope_near` | `database/db_vehicles.c` (9000:15e0) | Vehicle Combat DB (VSEG 31) | Calculate maximum rate of climb (RoC) and zoom climb ceiling profile for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_1644` | `f16_calc_service_ceiling` | `database/db_vehicles.c` (9000:1644) | Vehicle Combat DB (VSEG 31) | Evaluate aerodynamic service ceiling under current gross weight and stores drag for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_1645` | `f16_calc_service_ceiling_near` | `database/db_vehicles.c` (9000:1645) | Vehicle Combat DB (VSEG 31) | Evaluate aerodynamic service ceiling under current gross weight and stores drag for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_1752` | `f16_eval_rwr_threat_audio` | `database/db_vehicles.c` (9000:1752) | Vehicle Combat DB (VSEG 31) | Synthesize ALR-56M radar warning receiver threat tones and priority display for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_1753` | `f16_eval_rwr_threat_audio_near` | `database/db_vehicles.c` (9000:1753) | Vehicle Combat DB (VSEG 31) | Synthesize ALR-56M radar warning receiver threat tones and priority display for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_19f2` | `f16_calc_corner_velocity` | `database/db_vehicles.c` (9000:19f2) | Vehicle Combat DB (VSEG 31) | Calculate structural limit corner velocity (Vc) for maximum maneuvering g for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_19f3` | `f16_calc_corner_velocity_near` | `database/db_vehicles.c` (9000:19f3) | Vehicle Combat DB (VSEG 31) | Calculate structural limit corner velocity (Vc) for maximum maneuvering g for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_1ab5` | `f16_eval_fly_by_wire_g_limiter` | `database/db_vehicles.c` (9000:1ab5) | Vehicle Combat DB (VSEG 31) | Evaluate quadruplex digital fly-by-wire g-limiter and roll rate boundaries for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_1ab6` | `f16_eval_fly_by_wire_g_limiter_near` | `database/db_vehicles.c` (9000:1ab6) | Vehicle Combat DB (VSEG 31) | Evaluate quadruplex digital fly-by-wire g-limiter and roll rate boundaries for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_1b24` | `f16_calc_induced_drag_coefficient` | `database/db_vehicles.c` (9000:1b24) | Vehicle Combat DB (VSEG 31) | Calculate lift-induced drag coefficient (Cdi) across Mach regime for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_1b25` | `f16_calc_induced_drag_coefficient_near` | `database/db_vehicles.c` (9000:1b25) | Vehicle Combat DB (VSEG 31) | Calculate lift-induced drag coefficient (Cdi) across Mach regime for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_1b99` | `f16_calc_parasite_drag_coefficient` | `database/db_vehicles.c` (9000:1b99) | Vehicle Combat DB (VSEG 31) | Calculate zero-lift parasite drag coefficient (Cd0) including external pylon drag for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_1b9a` | `f16_calc_parasite_drag_coefficient_near` | `database/db_vehicles.c` (9000:1b9a) | Vehicle Combat DB (VSEG 31) | Calculate zero-lift parasite drag coefficient (Cd0) including external pylon drag for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_1bca` | `f16_eval_transonic_wave_drag` | `database/db_vehicles.c` (9000:1bca) | Vehicle Combat DB (VSEG 31) | Evaluate transonic compressibility wave drag rise around Mach 0.85 to 1.2 for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_1bcb` | `f16_eval_transonic_wave_drag_near` | `database/db_vehicles.c` (9000:1bcb) | Vehicle Combat DB (VSEG 31) | Evaluate transonic compressibility wave drag rise around Mach 0.85 to 1.2 for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_1c31` | `f16_calc_rudder_pedal_yaw_response` | `database/db_vehicles.c` (9000:1c31) | Vehicle Combat DB (VSEG 31) | Compute directional yaw damping and rudder authority at high angles of attack for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_1c32` | `f16_calc_rudder_pedal_yaw_response_near` | `database/db_vehicles.c` (9000:1c32) | Vehicle Combat DB (VSEG 31) | Compute directional yaw damping and rudder authority at high angles of attack for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_1c59` | `f16_calc_pitch_moment_stability` | `database/db_vehicles.c` (9000:1c59) | Vehicle Combat DB (VSEG 31) | Calculate longitudinal pitch trim moment and static margin relaxed stability for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_1c5a` | `f16_calc_pitch_moment_stability_near` | `database/db_vehicles.c` (9000:1c5a) | Vehicle Combat DB (VSEG 31) | Calculate longitudinal pitch trim moment and static margin relaxed stability for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_2505` | `f16_eval_roll_rate_coupling` | `database/db_vehicles.c` (9000:2505) | Vehicle Combat DB (VSEG 31) | Evaluate roll-pitch-yaw inertial cross-coupling and aileron roll performance for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_2506` | `f16_eval_roll_rate_coupling_near` | `database/db_vehicles.c` (9000:2506) | Vehicle Combat DB (VSEG 31) | Evaluate roll-pitch-yaw inertial cross-coupling and aileron roll performance for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_256f` | `f16_calc_takeoff_ground_roll` | `database/db_vehicles.c` (9000:256f) | Vehicle Combat DB (VSEG 31) | Calculate takeoff ground roll distance and rotation speed (Vr) based on gross weight for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_2570` | `f16_calc_takeoff_ground_roll_near` | `database/db_vehicles.c` (9000:2570) | Vehicle Combat DB (VSEG 31) | Calculate takeoff ground roll distance and rotation speed (Vr) based on gross weight for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_267e` | `f16_calc_landing_approach_speed` | `database/db_vehicles.c` (9000:267e) | Vehicle Combat DB (VSEG 31) | Calculate final approach speed (Vref) and touchdown descent rate for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_267f` | `f16_calc_landing_approach_speed_near` | `database/db_vehicles.c` (9000:267f) | Vehicle Combat DB (VSEG 31) | Calculate final approach speed (Vref) and touchdown descent rate for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_27f4` | `f16_eval_speedbrake_drag_increment` | `database/db_vehicles.c` (9000:27f4) | Vehicle Combat DB (VSEG 31) | Calculate aerodynamic drag and trim change resulting from split speedbrake deployment for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_27f5` | `f16_eval_speedbrake_drag_increment_near` | `database/db_vehicles.c` (9000:27f5) | Vehicle Combat DB (VSEG 31) | Calculate aerodynamic drag and trim change resulting from split speedbrake deployment for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_296d` | `f16_calc_wheel_braking_deceleration` | `database/db_vehicles.c` (9000:296d) | Vehicle Combat DB (VSEG 31) | Compute runway braking friction, anti-skid modulation, and stopping distance for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_296e` | `f16_calc_wheel_braking_deceleration_near` | `database/db_vehicles.c` (9000:296e) | Vehicle Combat DB (VSEG 31) | Compute runway braking friction, anti-skid modulation, and stopping distance for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_29eb` | `f16_eval_terrain_avoidance_warning` | `database/db_vehicles.c` (9000:29eb) | Vehicle Combat DB (VSEG 31) | Compute ground proximity alert and pull-up warning based on radar altimeter for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_29ec` | `f16_eval_terrain_avoidance_warning_near` | `database/db_vehicles.c` (9000:29ec) | Vehicle Combat DB (VSEG 31) | Compute ground proximity alert and pull-up warning based on radar altimeter for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_2a8d` | `f16_calc_wind_drift_correction` | `database/db_vehicles.c` (9000:2a8d) | Vehicle Combat DB (VSEG 31) | Calculate crosswind drift angle and crab angle for nav track alignment for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_2a8e` | `f16_calc_wind_drift_correction_near` | `database/db_vehicles.c` (9000:2a8e) | Vehicle Combat DB (VSEG 31) | Calculate crosswind drift angle and crab angle for nav track alignment for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_2ae3` | `f16_eval_autopilot_altitude_hold` | `database/db_vehicles.c` (9000:2ae3) | Vehicle Combat DB (VSEG 31) | Process barometric/radar altitude hold pitch steering command for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_2ae4` | `f16_eval_autopilot_altitude_hold_near` | `database/db_vehicles.c` (9000:2ae4) | Vehicle Combat DB (VSEG 31) | Process barometric/radar altitude hold pitch steering command for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_2c04` | `f16_eval_autopilot_heading_select` | `database/db_vehicles.c` (9000:2c04) | Vehicle Combat DB (VSEG 31) | Process heading select autopilot roll steering command for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_2c05` | `f16_eval_autopilot_heading_select_near` | `database/db_vehicles.c` (9000:2c05) | Vehicle Combat DB (VSEG 31) | Process heading select autopilot roll steering command for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_2c36` | `f16_calc_waypoint_eta_and_distance` | `database/db_vehicles.c` (9000:2c36) | Vehicle Combat DB (VSEG 31) | Compute ground distance, true airspeed, and estimated time of arrival (ETA) to steerpoint for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_2c37` | `f16_calc_waypoint_eta_and_distance_near` | `database/db_vehicles.c` (9000:2c37) | Vehicle Combat DB (VSEG 31) | Compute ground distance, true airspeed, and estimated time of arrival (ETA) to steerpoint for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_2c91` | `f16_eval_formation_station_keeping` | `database/db_vehicles.c` (9000:2c91) | Vehicle Combat DB (VSEG 31) | Compute AI wingman station keeping offsets in finger-four / spread tactical formations for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_2c92` | `f16_eval_formation_station_keeping_near` | `database/db_vehicles.c` (9000:2c92) | Vehicle Combat DB (VSEG 31) | Compute AI wingman station keeping offsets in finger-four / spread tactical formations for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_2ff1` | `f16_calc_egress_threat_escape_vector` | `database/db_vehicles.c` (9000:2ff1) | Vehicle Combat DB (VSEG 31) | Calculate optimal threat disengagement and low-altitude terrain masking vector for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_2ff2` | `f16_calc_egress_threat_escape_vector_near` | `database/db_vehicles.c` (9000:2ff2) | Vehicle Combat DB (VSEG 31) | Calculate optimal threat disengagement and low-altitude terrain masking vector for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_3246` | `f16_eval_squadron_comms_broadcast` | `database/db_vehicles.c` (9000:3246) | Vehicle Combat DB (VSEG 31) | Transmit AI combat radio callouts (Fox 1, Fox 2, Fox 3, Guns, Winchester, Bingo) for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_3247` | `f16_eval_squadron_comms_broadcast_near` | `database/db_vehicles.c` (9000:3247) | Vehicle Combat DB (VSEG 31) | Transmit AI combat radio callouts (Fox 1, Fox 2, Fox 3, Guns, Winchester, Bingo) for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_3269` | `f16_calc_bingo_fuel_reserve` | `database/db_vehicles.c` (9000:3269) | Vehicle Combat DB (VSEG 31) | Calculate bingo fuel diversion threshold and return-to-base (RTB) minimums for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_326a` | `f16_calc_bingo_fuel_reserve_near` | `database/db_vehicles.c` (9000:326a) | Vehicle Combat DB (VSEG 31) | Calculate bingo fuel diversion threshold and return-to-base (RTB) minimums for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_32b4` | `f16_calc_joker_fuel_threshold` | `database/db_vehicles.c` (9000:32b4) | Vehicle Combat DB (VSEG 31) | Calculate joker fuel combat termination threshold for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_32b5` | `f16_calc_joker_fuel_threshold_near` | `database/db_vehicles.c` (9000:32b5) | Vehicle Combat DB (VSEG 31) | Calculate joker fuel combat termination threshold for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_3306` | `f16_eval_rearm_refuel_turnaround` | `database/db_vehicles.c` (9000:3306) | Vehicle Combat DB (VSEG 31) | Calculate ground servicing, refueling, and weapons replenishment elapsed time for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_3307` | `f16_eval_rearm_refuel_turnaround_near` | `database/db_vehicles.c` (9000:3307) | Vehicle Combat DB (VSEG 31) | Calculate ground servicing, refueling, and weapons replenishment elapsed time for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `f16_falcon_34ce` | `f16_finalize_mission_flight_log` | `database/db_vehicles.c` (9000:34ce) | Vehicle Combat DB (VSEG 31) | Summarize sortie flight duration, targets engaged, weapons fired, and mission success for General Dynamics F-16 Fighting Falcon Multirole Fighter (far export) |
| `f16_falcon_34cf` | `f16_finalize_mission_flight_log_near` | `database/db_vehicles.c` (9000:34cf) | Vehicle Combat DB (VSEG 31) | Summarize sortie flight duration, targets engaged, weapons fired, and mission success for General Dynamics F-16 Fighting Falcon Multirole Fighter (near implementation) |
| `mig29_fulcrum_5840` | `mig29_init_attributes` | `database/db_vehicles.c` (9000:5840) | Vehicle Combat DB (VSEG 35) | Initialize vehicle aerodynamic/mobility attributes, empty weight, and radar cross section (RCS) for Mikoyan MiG-29 Fulcrum Air Superiority Fighter (far export) |
| `mig29_fulcrum_5841` | `mig29_init_attributes_near` | `database/db_vehicles.c` (9000:5841) | Vehicle Combat DB (VSEG 35) | Initialize vehicle aerodynamic/mobility attributes, empty weight, and radar cross section (RCS) for Mikoyan MiG-29 Fulcrum Air Superiority Fighter (near implementation) |
| `mig29_fulcrum_5847` | `mig29_calc_mobility_speed` | `database/db_vehicles.c` (9000:5847) | Vehicle Combat DB (VSEG 35) | Calculate cruise/dash speed, turn rate, and terrain mobility factor for Mikoyan MiG-29 Fulcrum Air Superiority Fighter (far export) |
| `mig29_fulcrum_5848` | `mig29_calc_mobility_speed_near` | `database/db_vehicles.c` (9000:5848) | Vehicle Combat DB (VSEG 35) | Calculate cruise/dash speed, turn rate, and terrain mobility factor for Mikoyan MiG-29 Fulcrum Air Superiority Fighter (near implementation) |
| `mig29_fulcrum_58f2` | `mig29_get_bounding_dimensions` | `database/db_vehicles.c` (9000:58f2) | Vehicle Combat DB (VSEG 35) | Retrieve length, width, height, and hit-box damage radius for Mikoyan MiG-29 Fulcrum Air Superiority Fighter (far export) |
| `mig29_fulcrum_58f3` | `mig29_get_bounding_dimensions_near` | `database/db_vehicles.c` (9000:58f3) | Vehicle Combat DB (VSEG 35) | Retrieve length, width, height, and hit-box damage radius for Mikoyan MiG-29 Fulcrum Air Superiority Fighter (near implementation) |
| `tornado_ids_8fe0` | `tornado_init_attributes` | `database/db_vehicles.c` (9000:8fe0) | Vehicle Combat DB (VSEG 38) | Initialize vehicle aerodynamic/mobility attributes, empty weight, and radar cross section (RCS) for Panavia Tornado IDS Strike Fighter (far export) |
| `tornado_ids_8fe1` | `tornado_init_attributes_near` | `database/db_vehicles.c` (9000:8fe1) | Vehicle Combat DB (VSEG 38) | Initialize vehicle aerodynamic/mobility attributes, empty weight, and radar cross section (RCS) for Panavia Tornado IDS Strike Fighter (near implementation) |
| `tornado_ids_961e` | `tornado_calc_mobility_speed` | `database/db_vehicles.c` (9000:961e) | Vehicle Combat DB (VSEG 38) | Calculate cruise/dash speed, turn rate, and terrain mobility factor for Panavia Tornado IDS Strike Fighter (far export) |
| `tornado_ids_961f` | `tornado_calc_mobility_speed_near` | `database/db_vehicles.c` (9000:961f) | Vehicle Combat DB (VSEG 38) | Calculate cruise/dash speed, turn rate, and terrain mobility factor for Panavia Tornado IDS Strike Fighter (near implementation) |
| `tornado_ids_97d7` | `tornado_get_bounding_dimensions` | `database/db_vehicles.c` (9000:97d7) | Vehicle Combat DB (VSEG 38) | Retrieve length, width, height, and hit-box damage radius for Panavia Tornado IDS Strike Fighter (far export) |
| `tornado_ids_97d8` | `tornado_get_bounding_dimensions_near` | `database/db_vehicles.c` (9000:97d8) | Vehicle Combat DB (VSEG 38) | Retrieve length, width, height, and hit-box damage radius for Panavia Tornado IDS Strike Fighter (near implementation) |
| `tornado_ids_bb8c` | `tornado_calc_radar_detection_range` | `database/db_vehicles.c` (9000:bb8c) | Vehicle Combat DB (VSEG 38) | Compute radar detection envelope, search volume, and RWR threat level for Panavia Tornado IDS Strike Fighter (far export) |
| `tornado_ids_bb8d` | `tornado_calc_radar_detection_range_near` | `database/db_vehicles.c` (9000:bb8d) | Vehicle Combat DB (VSEG 38) | Compute radar detection envelope, search volume, and RWR threat level for Panavia Tornado IDS Strike Fighter (near implementation) |
| `tornado_ids_bb93` | `tornado_calc_weapon_engagement_envelope` | `database/db_vehicles.c` (9000:bb93) | Vehicle Combat DB (VSEG 38) | Determine weapon launch acceptable region, range limits, and engagement floor/ceiling for Panavia Tornado IDS Strike Fighter (far export) |
| `tornado_ids_bb94` | `tornado_calc_weapon_engagement_envelope_near` | `database/db_vehicles.c` (9000:bb94) | Vehicle Combat DB (VSEG 38) | Determine weapon launch acceptable region, range limits, and engagement floor/ceiling for Panavia Tornado IDS Strike Fighter (near implementation) |
| `tornado_ids_bbcd` | `tornado_evaluate_target_lock_and_firing` | `database/db_vehicles.c` (9000:bbcd) | Vehicle Combat DB (VSEG 38) | Evaluate sensor lock criteria, target tracking state, and salvo release timing for Panavia Tornado IDS Strike Fighter (far export) |
| `tornado_ids_bbce` | `tornado_evaluate_target_lock_and_firing_near` | `database/db_vehicles.c` (9000:bbce) | Vehicle Combat DB (VSEG 38) | Evaluate sensor lock criteria, target tracking state, and salvo release timing for Panavia Tornado IDS Strike Fighter (near implementation) |
| `tornado_ids_bce8` | `tornado_apply_damage_and_check_kill` | `database/db_vehicles.c` (9000:bce8) | Vehicle Combat DB (VSEG 38) | Apply armor penetration / blast damage, evaluate subsystem loss, and determine kill for Panavia Tornado IDS Strike Fighter (far export) |
| `tornado_ids_bce9` | `tornado_apply_damage_and_check_kill_near` | `database/db_vehicles.c` (9000:bce9) | Vehicle Combat DB (VSEG 38) | Apply armor penetration / blast damage, evaluate subsystem loss, and determine kill for Panavia Tornado IDS Strike Fighter (near implementation) |
| `tornado_ids_bdd8` | `tornado_render_tactical_map_icon` | `database/db_vehicles.c` (9000:bdd8) | Vehicle Combat DB (VSEG 38) | Render 2D planar map tactical icon, heading pointer, and status indicator for Panavia Tornado IDS Strike Fighter (far export) |
| `tornado_ids_bdd9` | `tornado_render_tactical_map_icon_near` | `database/db_vehicles.c` (9000:bdd9) | Vehicle Combat DB (VSEG 38) | Render 2D planar map tactical icon, heading pointer, and status indicator for Panavia Tornado IDS Strike Fighter (near implementation) |
| `tornado_ids_bea8` | `tornado_format_intel_briefing_text` | `database/db_vehicles.c` (9000:bea8) | Vehicle Combat DB (VSEG 38) | Format tactical intelligence briefing summary, NATO reporting name, and combat specs for Panavia Tornado IDS Strike Fighter (far export) |
| `tornado_ids_bea9` | `tornado_format_intel_briefing_text_near` | `database/db_vehicles.c` (9000:bea9) | Vehicle Combat DB (VSEG 38) | Format tactical intelligence briefing summary, NATO reporting name, and combat specs for Panavia Tornado IDS Strike Fighter (near implementation) |
| `tornado_ids_ca0a` | `tornado_update_ai_tactical_behavior` | `database/db_vehicles.c` (9000:ca0a) | Vehicle Combat DB (VSEG 38) | Update AI state machine: patrol, engage, retreat, evade, reload for Panavia Tornado IDS Strike Fighter (far export) |
| `tornado_ids_ca0b` | `tornado_update_ai_tactical_behavior_near` | `database/db_vehicles.c` (9000:ca0b) | Vehicle Combat DB (VSEG 38) | Update AI state machine: patrol, engage, retreat, evade, reload for Panavia Tornado IDS Strike Fighter (near implementation) |
| `tornado_ids_ceb2` | `tornado_serialize_dynamic_state` | `database/db_vehicles.c` (9000:ceb2) | Vehicle Combat DB (VSEG 38) | Serialize unit dynamic position, fuel, armament, and status to campaign sector buffer for Panavia Tornado IDS Strike Fighter (far export) |
| `tornado_ids_ceb3` | `tornado_serialize_dynamic_state_near` | `database/db_vehicles.c` (9000:ceb3) | Vehicle Combat DB (VSEG 38) | Serialize unit dynamic position, fuel, armament, and status to campaign sector buffer for Panavia Tornado IDS Strike Fighter (near implementation) |
| `tornado_ids_d140` | `tornado_deserialize_dynamic_state` | `database/db_vehicles.c` (9000:d140) | Vehicle Combat DB (VSEG 38) | Deserialize unit dynamic position, fuel, armament, and status from campaign sector buffer for Panavia Tornado IDS Strike Fighter (far export) |
| `tornado_ids_d141` | `tornado_deserialize_dynamic_state_near` | `database/db_vehicles.c` (9000:d141) | Vehicle Combat DB (VSEG 38) | Deserialize unit dynamic position, fuel, armament, and status from campaign sector buffer for Panavia Tornado IDS Strike Fighter (near implementation) |
| `tornado_ids_d19e` | `tornado_eval_specialized_mission_role` | `database/db_vehicles.c` (9000:d19e) | Vehicle Combat DB (VSEG 38) | Evaluate vehicle specialized tactical mission role or radar/ecm payload for Panavia Tornado IDS Strike Fighter (far export) |
| `tornado_ids_d19f` | `tornado_eval_specialized_mission_role_near` | `database/db_vehicles.c` (9000:d19f) | Vehicle Combat DB (VSEG 38) | Evaluate vehicle specialized tactical mission role or radar/ecm payload for Panavia Tornado IDS Strike Fighter (near implementation) |
| `sa6_gainful_8e00` | `sa6_init_attributes` | `database/db_vehicles.c` (a000:8e00) | Vehicle Combat DB (VSEG 48) | Initialize vehicle aerodynamic/mobility attributes, empty weight, and radar cross section (RCS) for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (far export) |
| `sa6_gainful_8e01` | `sa6_init_attributes_near` | `database/db_vehicles.c` (a000:8e01) | Vehicle Combat DB (VSEG 48) | Initialize vehicle aerodynamic/mobility attributes, empty weight, and radar cross section (RCS) for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (near implementation) |
| `sa6_gainful_9305` | `sa6_calc_mobility_speed` | `database/db_vehicles.c` (a000:9305) | Vehicle Combat DB (VSEG 48) | Calculate cruise/dash speed, turn rate, and terrain mobility factor for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (far export) |
| `sa6_gainful_9306` | `sa6_calc_mobility_speed_near` | `database/db_vehicles.c` (a000:9306) | Vehicle Combat DB (VSEG 48) | Calculate cruise/dash speed, turn rate, and terrain mobility factor for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (near implementation) |
| `sa6_gainful_9380` | `sa6_get_bounding_dimensions` | `database/db_vehicles.c` (a000:9380) | Vehicle Combat DB (VSEG 48) | Retrieve length, width, height, and hit-box damage radius for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (far export) |
| `sa6_gainful_9381` | `sa6_get_bounding_dimensions_near` | `database/db_vehicles.c` (a000:9381) | Vehicle Combat DB (VSEG 48) | Retrieve length, width, height, and hit-box damage radius for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (near implementation) |
| `sa6_gainful_93c2` | `sa6_calc_radar_detection_range` | `database/db_vehicles.c` (a000:93c2) | Vehicle Combat DB (VSEG 48) | Compute radar detection envelope, search volume, and RWR threat level for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (far export) |
| `sa6_gainful_93c3` | `sa6_calc_radar_detection_range_near` | `database/db_vehicles.c` (a000:93c3) | Vehicle Combat DB (VSEG 48) | Compute radar detection envelope, search volume, and RWR threat level for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (near implementation) |
| `sa6_gainful_93cf` | `sa6_calc_weapon_engagement_envelope` | `database/db_vehicles.c` (a000:93cf) | Vehicle Combat DB (VSEG 48) | Determine weapon launch acceptable region, range limits, and engagement floor/ceiling for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (far export) |
| `sa6_gainful_93d0` | `sa6_calc_weapon_engagement_envelope_near` | `database/db_vehicles.c` (a000:93d0) | Vehicle Combat DB (VSEG 48) | Determine weapon launch acceptable region, range limits, and engagement floor/ceiling for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (near implementation) |
| `sa6_gainful_969c` | `sa6_evaluate_target_lock_and_firing` | `database/db_vehicles.c` (a000:969c) | Vehicle Combat DB (VSEG 48) | Evaluate sensor lock criteria, target tracking state, and salvo release timing for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (far export) |
| `sa6_gainful_969d` | `sa6_evaluate_target_lock_and_firing_near` | `database/db_vehicles.c` (a000:969d) | Vehicle Combat DB (VSEG 48) | Evaluate sensor lock criteria, target tracking state, and salvo release timing for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (near implementation) |
| `sa6_gainful_9a85` | `sa6_apply_damage_and_check_kill` | `database/db_vehicles.c` (a000:9a85) | Vehicle Combat DB (VSEG 48) | Apply armor penetration / blast damage, evaluate subsystem loss, and determine kill for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (far export) |
| `sa6_gainful_9a86` | `sa6_apply_damage_and_check_kill_near` | `database/db_vehicles.c` (a000:9a86) | Vehicle Combat DB (VSEG 48) | Apply armor penetration / blast damage, evaluate subsystem loss, and determine kill for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (near implementation) |
| `sa6_gainful_9c04` | `sa6_render_tactical_map_icon` | `database/db_vehicles.c` (a000:9c04) | Vehicle Combat DB (VSEG 48) | Render 2D planar map tactical icon, heading pointer, and status indicator for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (far export) |
| `sa6_gainful_9c05` | `sa6_render_tactical_map_icon_near` | `database/db_vehicles.c` (a000:9c05) | Vehicle Combat DB (VSEG 48) | Render 2D planar map tactical icon, heading pointer, and status indicator for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (near implementation) |
| `sa6_gainful_9ebf` | `sa6_format_intel_briefing_text` | `database/db_vehicles.c` (a000:9ebf) | Vehicle Combat DB (VSEG 48) | Format tactical intelligence briefing summary, NATO reporting name, and combat specs for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (far export) |
| `sa6_gainful_9ec0` | `sa6_format_intel_briefing_text_near` | `database/db_vehicles.c` (a000:9ec0) | Vehicle Combat DB (VSEG 48) | Format tactical intelligence briefing summary, NATO reporting name, and combat specs for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (near implementation) |
| `sa6_gainful_a110` | `sa6_update_ai_tactical_behavior` | `database/db_vehicles.c` (a000:a110) | Vehicle Combat DB (VSEG 48) | Update AI state machine: patrol, engage, retreat, evade, reload for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (far export) |
| `sa6_gainful_a111` | `sa6_update_ai_tactical_behavior_near` | `database/db_vehicles.c` (a000:a111) | Vehicle Combat DB (VSEG 48) | Update AI state machine: patrol, engage, retreat, evade, reload for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (near implementation) |
| `sa6_gainful_a57b` | `sa6_serialize_dynamic_state` | `database/db_vehicles.c` (a000:a57b) | Vehicle Combat DB (VSEG 48) | Serialize unit dynamic position, fuel, armament, and status to campaign sector buffer for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (far export) |
| `sa6_gainful_a57c` | `sa6_serialize_dynamic_state_near` | `database/db_vehicles.c` (a000:a57c) | Vehicle Combat DB (VSEG 48) | Serialize unit dynamic position, fuel, armament, and status to campaign sector buffer for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (near implementation) |
| `sa6_gainful_a94d` | `sa6_deserialize_dynamic_state` | `database/db_vehicles.c` (a000:a94d) | Vehicle Combat DB (VSEG 48) | Deserialize unit dynamic position, fuel, armament, and status from campaign sector buffer for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (far export) |
| `sa6_gainful_a94e` | `sa6_deserialize_dynamic_state_near` | `database/db_vehicles.c` (a000:a94e) | Vehicle Combat DB (VSEG 48) | Deserialize unit dynamic position, fuel, armament, and status from campaign sector buffer for 2K12 Kub / SA-6 Gainful Surface-to-Air Missile (SAM) Battery (near implementation) |
| `e3_sentry_5930` | `e3_init_attributes` | `database/db_vehicles.c` (b000:5930) | Vehicle Combat DB (VSEG 55) | Initialize vehicle aerodynamic/mobility attributes, empty weight, and radar cross section (RCS) for Boeing E-3 Sentry AWACS Early Warning Aircraft (far export) |
| `e3_sentry_5931` | `e3_init_attributes_near` | `database/db_vehicles.c` (b000:5931) | Vehicle Combat DB (VSEG 55) | Initialize vehicle aerodynamic/mobility attributes, empty weight, and radar cross section (RCS) for Boeing E-3 Sentry AWACS Early Warning Aircraft (near implementation) |
| `e3_sentry_5b6f` | `e3_calc_mobility_speed` | `database/db_vehicles.c` (b000:5b6f) | Vehicle Combat DB (VSEG 55) | Calculate cruise/dash speed, turn rate, and terrain mobility factor for Boeing E-3 Sentry AWACS Early Warning Aircraft (far export) |
| `e3_sentry_5b70` | `e3_calc_mobility_speed_near` | `database/db_vehicles.c` (b000:5b70) | Vehicle Combat DB (VSEG 55) | Calculate cruise/dash speed, turn rate, and terrain mobility factor for Boeing E-3 Sentry AWACS Early Warning Aircraft (near implementation) |
| `e3_sentry_5d2d` | `e3_get_bounding_dimensions` | `database/db_vehicles.c` (b000:5d2d) | Vehicle Combat DB (VSEG 55) | Retrieve length, width, height, and hit-box damage radius for Boeing E-3 Sentry AWACS Early Warning Aircraft (far export) |
| `e3_sentry_5d2e` | `e3_get_bounding_dimensions_near` | `database/db_vehicles.c` (b000:5d2e) | Vehicle Combat DB (VSEG 55) | Retrieve length, width, height, and hit-box damage radius for Boeing E-3 Sentry AWACS Early Warning Aircraft (near implementation) |
| `e3_sentry_5f0b` | `e3_calc_radar_detection_range` | `database/db_vehicles.c` (b000:5f0b) | Vehicle Combat DB (VSEG 55) | Compute radar detection envelope, search volume, and RWR threat level for Boeing E-3 Sentry AWACS Early Warning Aircraft (far export) |
| `e3_sentry_5f0c` | `e3_calc_radar_detection_range_near` | `database/db_vehicles.c` (b000:5f0c) | Vehicle Combat DB (VSEG 55) | Compute radar detection envelope, search volume, and RWR threat level for Boeing E-3 Sentry AWACS Early Warning Aircraft (near implementation) |
| `e3_sentry_6032` | `e3_calc_weapon_engagement_envelope` | `database/db_vehicles.c` (b000:6032) | Vehicle Combat DB (VSEG 55) | Determine weapon launch acceptable region, range limits, and engagement floor/ceiling for Boeing E-3 Sentry AWACS Early Warning Aircraft (far export) |
| `e3_sentry_6033` | `e3_calc_weapon_engagement_envelope_near` | `database/db_vehicles.c` (b000:6033) | Vehicle Combat DB (VSEG 55) | Determine weapon launch acceptable region, range limits, and engagement floor/ceiling for Boeing E-3 Sentry AWACS Early Warning Aircraft (near implementation) |
| `e3_sentry_60ca` | `e3_evaluate_target_lock_and_firing` | `database/db_vehicles.c` (b000:60ca) | Vehicle Combat DB (VSEG 55) | Evaluate sensor lock criteria, target tracking state, and salvo release timing for Boeing E-3 Sentry AWACS Early Warning Aircraft (far export) |
| `e3_sentry_60cb` | `e3_evaluate_target_lock_and_firing_near` | `database/db_vehicles.c` (b000:60cb) | Vehicle Combat DB (VSEG 55) | Evaluate sensor lock criteria, target tracking state, and salvo release timing for Boeing E-3 Sentry AWACS Early Warning Aircraft (near implementation) |
| `e3_sentry_6260` | `e3_apply_damage_and_check_kill` | `database/db_vehicles.c` (b000:6260) | Vehicle Combat DB (VSEG 55) | Apply armor penetration / blast damage, evaluate subsystem loss, and determine kill for Boeing E-3 Sentry AWACS Early Warning Aircraft (far export) |
| `e3_sentry_6261` | `e3_apply_damage_and_check_kill_near` | `database/db_vehicles.c` (b000:6261) | Vehicle Combat DB (VSEG 55) | Apply armor penetration / blast damage, evaluate subsystem loss, and determine kill for Boeing E-3 Sentry AWACS Early Warning Aircraft (near implementation) |
| `e3_sentry_62b1` | `e3_render_tactical_map_icon` | `database/db_vehicles.c` (b000:62b1) | Vehicle Combat DB (VSEG 55) | Render 2D planar map tactical icon, heading pointer, and status indicator for Boeing E-3 Sentry AWACS Early Warning Aircraft (far export) |
| `e3_sentry_62b2` | `e3_render_tactical_map_icon_near` | `database/db_vehicles.c` (b000:62b2) | Vehicle Combat DB (VSEG 55) | Render 2D planar map tactical icon, heading pointer, and status indicator for Boeing E-3 Sentry AWACS Early Warning Aircraft (near implementation) |
| `e3_sentry_62eb` | `e3_format_intel_briefing_text` | `database/db_vehicles.c` (b000:62eb) | Vehicle Combat DB (VSEG 55) | Format tactical intelligence briefing summary, NATO reporting name, and combat specs for Boeing E-3 Sentry AWACS Early Warning Aircraft (far export) |
| `e3_sentry_62ec` | `e3_format_intel_briefing_text_near` | `database/db_vehicles.c` (b000:62ec) | Vehicle Combat DB (VSEG 55) | Format tactical intelligence briefing summary, NATO reporting name, and combat specs for Boeing E-3 Sentry AWACS Early Warning Aircraft (near implementation) |
| `e3_sentry_6305` | `e3_update_ai_tactical_behavior` | `database/db_vehicles.c` (b000:6305) | Vehicle Combat DB (VSEG 55) | Update AI state machine: patrol, engage, retreat, evade, reload for Boeing E-3 Sentry AWACS Early Warning Aircraft (far export) |
| `e3_sentry_6306` | `e3_update_ai_tactical_behavior_near` | `database/db_vehicles.c` (b000:6306) | Vehicle Combat DB (VSEG 55) | Update AI state machine: patrol, engage, retreat, evade, reload for Boeing E-3 Sentry AWACS Early Warning Aircraft (near implementation) |
| `e3_sentry_6459` | `e3_serialize_dynamic_state` | `database/db_vehicles.c` (b000:6459) | Vehicle Combat DB (VSEG 55) | Serialize unit dynamic position, fuel, armament, and status to campaign sector buffer for Boeing E-3 Sentry AWACS Early Warning Aircraft (far export) |
| `e3_sentry_645a` | `e3_serialize_dynamic_state_near` | `database/db_vehicles.c` (b000:645a) | Vehicle Combat DB (VSEG 55) | Serialize unit dynamic position, fuel, armament, and status to campaign sector buffer for Boeing E-3 Sentry AWACS Early Warning Aircraft (near implementation) |
| `e3_sentry_6738` | `e3_deserialize_dynamic_state` | `database/db_vehicles.c` (b000:6738) | Vehicle Combat DB (VSEG 55) | Deserialize unit dynamic position, fuel, armament, and status from campaign sector buffer for Boeing E-3 Sentry AWACS Early Warning Aircraft (far export) |
| `e3_sentry_6739` | `e3_deserialize_dynamic_state_near` | `database/db_vehicles.c` (b000:6739) | Vehicle Combat DB (VSEG 55) | Deserialize unit dynamic position, fuel, armament, and status from campaign sector buffer for Boeing E-3 Sentry AWACS Early Warning Aircraft (near implementation) |
| `e3_sentry_6a68` | `e3_eval_specialized_mission_role` | `database/db_vehicles.c` (b000:6a68) | Vehicle Combat DB (VSEG 55) | Evaluate vehicle specialized tactical mission role or radar/ecm payload for Boeing E-3 Sentry AWACS Early Warning Aircraft (far export) |
| `e3_sentry_6a69` | `e3_eval_specialized_mission_role_near` | `database/db_vehicles.c` (b000:6a69) | Vehicle Combat DB (VSEG 55) | Evaluate vehicle specialized tactical mission role or radar/ecm payload for Boeing E-3 Sentry AWACS Early Warning Aircraft (near implementation) |
| `e3_sentry_6ccd` | `e3_manage_tactical_subsystems` | `database/db_vehicles.c` (b000:6ccd) | Vehicle Combat DB (VSEG 55) | Manage tactical sensor sweep, datalink broadcast, or dispenser subsystem for Boeing E-3 Sentry AWACS Early Warning Aircraft (far export) |
| `e3_sentry_6cce` | `e3_manage_tactical_subsystems_near` | `database/db_vehicles.c` (b000:6cce) | Vehicle Combat DB (VSEG 55) | Manage tactical sensor sweep, datalink broadcast, or dispenser subsystem for Boeing E-3 Sentry AWACS Early Warning Aircraft (near implementation) |
| `an12_cub_d650` | `an12_init_attributes` | `database/db_vehicles.c` (b000:d650) | Vehicle Combat DB (VSEG 61) | Initialize vehicle aerodynamic/mobility attributes, empty weight, and radar cross section (RCS) for Antonov An-12 Cub Tactical Transport Aircraft (far export) |
| `an12_cub_d651` | `an12_init_attributes_near` | `database/db_vehicles.c` (b000:d651) | Vehicle Combat DB (VSEG 61) | Initialize vehicle aerodynamic/mobility attributes, empty weight, and radar cross section (RCS) for Antonov An-12 Cub Tactical Transport Aircraft (near implementation) |
| `an12_cub_d81a` | `an12_calc_mobility_speed` | `database/db_vehicles.c` (b000:d81a) | Vehicle Combat DB (VSEG 61) | Calculate cruise/dash speed, turn rate, and terrain mobility factor for Antonov An-12 Cub Tactical Transport Aircraft (far export) |
| `an12_cub_d81b` | `an12_calc_mobility_speed_near` | `database/db_vehicles.c` (b000:d81b) | Vehicle Combat DB (VSEG 61) | Calculate cruise/dash speed, turn rate, and terrain mobility factor for Antonov An-12 Cub Tactical Transport Aircraft (near implementation) |
| `an12_cub_d830` | `an12_get_bounding_dimensions` | `database/db_vehicles.c` (b000:d830) | Vehicle Combat DB (VSEG 61) | Retrieve length, width, height, and hit-box damage radius for Antonov An-12 Cub Tactical Transport Aircraft (far export) |
| `an12_cub_d831` | `an12_get_bounding_dimensions_near` | `database/db_vehicles.c` (b000:d831) | Vehicle Combat DB (VSEG 61) | Retrieve length, width, height, and hit-box damage radius for Antonov An-12 Cub Tactical Transport Aircraft (near implementation) |
| `an12_cub_d93c` | `an12_calc_radar_detection_range` | `database/db_vehicles.c` (b000:d93c) | Vehicle Combat DB (VSEG 61) | Compute radar detection envelope, search volume, and RWR threat level for Antonov An-12 Cub Tactical Transport Aircraft (far export) |
| `an12_cub_d93d` | `an12_calc_radar_detection_range_near` | `database/db_vehicles.c` (b000:d93d) | Vehicle Combat DB (VSEG 61) | Compute radar detection envelope, search volume, and RWR threat level for Antonov An-12 Cub Tactical Transport Aircraft (near implementation) |
| `an12_cub_daad` | `an12_calc_weapon_engagement_envelope` | `database/db_vehicles.c` (b000:daad) | Vehicle Combat DB (VSEG 61) | Determine weapon launch acceptable region, range limits, and engagement floor/ceiling for Antonov An-12 Cub Tactical Transport Aircraft (far export) |
| `an12_cub_daae` | `an12_calc_weapon_engagement_envelope_near` | `database/db_vehicles.c` (b000:daae) | Vehicle Combat DB (VSEG 61) | Determine weapon launch acceptable region, range limits, and engagement floor/ceiling for Antonov An-12 Cub Tactical Transport Aircraft (near implementation) |
| `an12_cub_dc1e` | `an12_evaluate_target_lock_and_firing` | `database/db_vehicles.c` (b000:dc1e) | Vehicle Combat DB (VSEG 61) | Evaluate sensor lock criteria, target tracking state, and salvo release timing for Antonov An-12 Cub Tactical Transport Aircraft (far export) |
| `an12_cub_dc1f` | `an12_evaluate_target_lock_and_firing_near` | `database/db_vehicles.c` (b000:dc1f) | Vehicle Combat DB (VSEG 61) | Evaluate sensor lock criteria, target tracking state, and salvo release timing for Antonov An-12 Cub Tactical Transport Aircraft (near implementation) |
| `an12_cub_dd4e` | `an12_apply_damage_and_check_kill` | `database/db_vehicles.c` (b000:dd4e) | Vehicle Combat DB (VSEG 61) | Apply armor penetration / blast damage, evaluate subsystem loss, and determine kill for Antonov An-12 Cub Tactical Transport Aircraft (far export) |
| `an12_cub_dd4f` | `an12_apply_damage_and_check_kill_near` | `database/db_vehicles.c` (b000:dd4f) | Vehicle Combat DB (VSEG 61) | Apply armor penetration / blast damage, evaluate subsystem loss, and determine kill for Antonov An-12 Cub Tactical Transport Aircraft (near implementation) |
| `an12_cub_de83` | `an12_render_tactical_map_icon` | `database/db_vehicles.c` (b000:de83) | Vehicle Combat DB (VSEG 61) | Render 2D planar map tactical icon, heading pointer, and status indicator for Antonov An-12 Cub Tactical Transport Aircraft (far export) |
| `an12_cub_de84` | `an12_render_tactical_map_icon_near` | `database/db_vehicles.c` (b000:de84) | Vehicle Combat DB (VSEG 61) | Render 2D planar map tactical icon, heading pointer, and status indicator for Antonov An-12 Cub Tactical Transport Aircraft (near implementation) |
| `an12_cub_e06e` | `an12_format_intel_briefing_text` | `database/db_vehicles.c` (b000:e06e) | Vehicle Combat DB (VSEG 61) | Format tactical intelligence briefing summary, NATO reporting name, and combat specs for Antonov An-12 Cub Tactical Transport Aircraft (far export) |
| `an12_cub_e06f` | `an12_format_intel_briefing_text_near` | `database/db_vehicles.c` (b000:e06f) | Vehicle Combat DB (VSEG 61) | Format tactical intelligence briefing summary, NATO reporting name, and combat specs for Antonov An-12 Cub Tactical Transport Aircraft (near implementation) |
| `an12_cub_e18c` | `an12_update_ai_tactical_behavior` | `database/db_vehicles.c` (b000:e18c) | Vehicle Combat DB (VSEG 61) | Update AI state machine: patrol, engage, retreat, evade, reload for Antonov An-12 Cub Tactical Transport Aircraft (far export) |
| `an12_cub_e18d` | `an12_update_ai_tactical_behavior_near` | `database/db_vehicles.c` (b000:e18d) | Vehicle Combat DB (VSEG 61) | Update AI state machine: patrol, engage, retreat, evade, reload for Antonov An-12 Cub Tactical Transport Aircraft (near implementation) |
| `an12_cub_e2c4` | `an12_serialize_dynamic_state` | `database/db_vehicles.c` (b000:e2c4) | Vehicle Combat DB (VSEG 61) | Serialize unit dynamic position, fuel, armament, and status to campaign sector buffer for Antonov An-12 Cub Tactical Transport Aircraft (far export) |
| `an12_cub_e2c5` | `an12_serialize_dynamic_state_near` | `database/db_vehicles.c` (b000:e2c5) | Vehicle Combat DB (VSEG 61) | Serialize unit dynamic position, fuel, armament, and status to campaign sector buffer for Antonov An-12 Cub Tactical Transport Aircraft (near implementation) |
| `tu22_backfire_28d0` | `tu22_init_attributes` | `database/db_vehicles.c` (d000:28d0) | Vehicle Combat DB (VSEG 75) | Initialize vehicle aerodynamic/mobility attributes, empty weight, and radar cross section (RCS) for Tupolev Tu-22M Backfire Maritime / Strategic Bomber (far export) |
| `tu22_backfire_28d1` | `tu22_init_attributes_near` | `database/db_vehicles.c` (d000:28d1) | Vehicle Combat DB (VSEG 75) | Initialize vehicle aerodynamic/mobility attributes, empty weight, and radar cross section (RCS) for Tupolev Tu-22M Backfire Maritime / Strategic Bomber (near implementation) |
| `tu22_backfire_2962` | `tu22_calc_mobility_speed` | `database/db_vehicles.c` (d000:2962) | Vehicle Combat DB (VSEG 75) | Calculate cruise/dash speed, turn rate, and terrain mobility factor for Tupolev Tu-22M Backfire Maritime / Strategic Bomber (far export) |
| `tu22_backfire_2963` | `tu22_calc_mobility_speed_near` | `database/db_vehicles.c` (d000:2963) | Vehicle Combat DB (VSEG 75) | Calculate cruise/dash speed, turn rate, and terrain mobility factor for Tupolev Tu-22M Backfire Maritime / Strategic Bomber (near implementation) |
| `tu22_backfire_2999` | `tu22_get_bounding_dimensions` | `database/db_vehicles.c` (d000:2999) | Vehicle Combat DB (VSEG 75) | Retrieve length, width, height, and hit-box damage radius for Tupolev Tu-22M Backfire Maritime / Strategic Bomber (far export) |
| `tu22_backfire_299a` | `tu22_get_bounding_dimensions_near` | `database/db_vehicles.c` (d000:299a) | Vehicle Combat DB (VSEG 75) | Retrieve length, width, height, and hit-box damage radius for Tupolev Tu-22M Backfire Maritime / Strategic Bomber (near implementation) |
| `tu22_backfire_2b01` | `tu22_calc_radar_detection_range` | `database/db_vehicles.c` (d000:2b01) | Vehicle Combat DB (VSEG 75) | Compute radar detection envelope, search volume, and RWR threat level for Tupolev Tu-22M Backfire Maritime / Strategic Bomber (far export) |
| `tu22_backfire_2b02` | `tu22_calc_radar_detection_range_near` | `database/db_vehicles.c` (d000:2b02) | Vehicle Combat DB (VSEG 75) | Compute radar detection envelope, search volume, and RWR threat level for Tupolev Tu-22M Backfire Maritime / Strategic Bomber (near implementation) |
| `tu22_backfire_2c22` | `tu22_calc_weapon_engagement_envelope` | `database/db_vehicles.c` (d000:2c22) | Vehicle Combat DB (VSEG 75) | Determine weapon launch acceptable region, range limits, and engagement floor/ceiling for Tupolev Tu-22M Backfire Maritime / Strategic Bomber (far export) |
| `tu22_backfire_2c23` | `tu22_calc_weapon_engagement_envelope_near` | `database/db_vehicles.c` (d000:2c23) | Vehicle Combat DB (VSEG 75) | Determine weapon launch acceptable region, range limits, and engagement floor/ceiling for Tupolev Tu-22M Backfire Maritime / Strategic Bomber (near implementation) |
| `tu22_backfire_2c29` | `tu22_evaluate_target_lock_and_firing` | `database/db_vehicles.c` (d000:2c29) | Vehicle Combat DB (VSEG 75) | Evaluate sensor lock criteria, target tracking state, and salvo release timing for Tupolev Tu-22M Backfire Maritime / Strategic Bomber (far export) |
| `tu22_backfire_2c2a` | `tu22_evaluate_target_lock_and_firing_near` | `database/db_vehicles.c` (d000:2c2a) | Vehicle Combat DB (VSEG 75) | Evaluate sensor lock criteria, target tracking state, and salvo release timing for Tupolev Tu-22M Backfire Maritime / Strategic Bomber (near implementation) |
## 4. Shared Binary Data Structures

- **`GFX_HEADER`** (4 bytes): `width` (uint16), `height` (uint16). Followed by 4 bitplanes in planar EGA/VGA format.
- **`VSEG_ENTRY`** (16 bytes): `file_offset` (uint32), `code_size` (uint32), `flags` (uint16), `resident_seg` (uint16), `lru_counter` (uint16), `reserved` (uint16).
- **`GamePlayDataHeader`** (433 bytes): Inter-process communication block shared with Tornado 3D flight engine.
- **`Waypoint`** (16 bytes): Military coordinates (X, Y), target altitude, cruise speed, and mission tasking.
- **`FILE` (`struct _iobuf`)** (14 bytes): Standard I/O stream control structure in Zortech C runtime.
  - `+0`: `_ptr` (char far *, 4 bytes) - Current read/write buffer position pointer.
  - `+4`: `_cnt` (int16, 2 bytes) - Number of available bytes remaining in buffer.
  - `+6`: `_base` (char far *, 4 bytes) - Base pointer to start of stream buffer.
  - `+10`: `_flag` (uint8, 1 byte) - Stream operational flags (`_IOREAD`, `_IOWRT`, `_IOLBF` 0x40, `_IOEOF` 0x10, etc.).
  - `+11`: `_flag2` (uint8, 1 byte) - Stream translation flags (bit 0 `_IOTRAN` = text mode CRLF conversion).
  - `+12`: `_file` (int16, 2 bytes) - Low-level MS-DOS file handle.
- **`FPU_ENV` (`struct _fenv`)** (10 bytes): Floating-Point Coprocessor / x87 FPU Environment state structure (5 words).
  - `+0`: `status_word` (uint16, 2 bytes) - FPU status word (`_status87`, exception flags, top-of-stack, condition codes).
  - `+2`: `control_word` (uint16, 2 bytes) - FPU control word (`_control87`, exception masks, precision control, rounding control).
  - `+4`: `rounding_mode` (uint16, 2 bytes) - Active FPU rounding mode setting (`0x0000` = nearest, `0x0400` = down, `0x0800` = up, `0x0C00` = truncate).
  - `+6`: `precision_mode` (uint16, 2 bytes) - Active FPU precision mode setting (`0x0000` = 24-bit single, `0x0200` = 53-bit double, `0x0300` = 64-bit extended).
  - `+8`: `tag_word` (uint16, 2 bytes) - FPU tag word descriptor of register stack entries.
- **`MouseEvent`** (8 bytes): Circular ring buffer mouse event packet (1024 entries, 8 KB total).
  - `+0`: `button_state` (uint16, 2 bytes) - Bitmask of depressed mouse buttons (bit 0 = Left, bit 1 = Right).
  - `+2`: `x` (int16, 2 bytes) - Mouse horizontal coordinate in screen pixels.
  - `+4`: `y` (int16, 2 bytes) - Mouse vertical coordinate in screen pixels.
  - `+6`: `event_flags` (uint16, 2 bytes) - INT 33h driver event flags mask (motion, press, release).




### Segment 1f40: UI Control Framework, 3D Renderers & Mode 12h Picture Engine (`graphics/picture.c`)

| Original Generic Name | Semantic Name | Source File | Referenced By | Description / Subsystem Role |
|:---|:---|:---|:---|:---|
| `picture_000e` | `ui_control_create` | `graphics/picture.c` | UI Subsystem / Controls | Allocate and initialize UI control node in widget tree (far export) (1f40:000e, far) |
| `picture_000f` | `ui_control_create_near` | `graphics/picture.c` | UI Subsystem / Controls | Allocate and initialize UI control node in widget tree (near implementation) (1f40:000f, near) |
| `picture_032e` | `ui_control_destroy` | `graphics/picture.c` | UI Subsystem / Controls | Recursively destroy UI control node and child hierarchy (far export) (1f40:032e, far) |
| `picture_032f` | `ui_control_destroy_near` | `graphics/picture.c` | UI Subsystem / Controls | Recursively destroy UI control node and child hierarchy (near implementation) (1f40:032f, near) |
| `picture_03e2` | `ui_control_invalidate` | `graphics/picture.c` | UI Subsystem / Controls | Invalidate control bounding rectangle and queue for redraw (far export) (1f40:03e2, far) |
| `picture_03e3` | `ui_control_invalidate_near` | `graphics/picture.c` | UI Subsystem / Controls | Invalidate control bounding rectangle and queue for redraw (near implementation) (1f40:03e3, near) |
| `picture_04c0` | `ui_control_dispatch_message` | `graphics/picture.c` | UI Subsystem / Controls | Master UI control message and event dispatch engine (far export) (1f40:04c0, far) |
| `picture_04c1` | `ui_control_dispatch_message_near` | `graphics/picture.c` | UI Subsystem / Controls | Master UI control message and event dispatch engine (near implementation) (1f40:04c1, near) |
| `picture_08d3` | `ui_control_process_command` | `graphics/picture.c` | UI Subsystem / Controls | UI control command processor and flightplan/map interaction handler (1f40:08d3, near) |
| `picture_0bf4` | `ui_control_default_handler` | `graphics/picture.c` | UI Subsystem / Controls | Default no-op UI control message handler (1f40:0bf4, near) |
| `picture_0d6a` | `ui_layout_icon_button` | `graphics/picture.c` | UI Subsystem / Controls | Calculate layout bounding rectangle for icon/thumbnail button (type 1) (far export) (1f40:0d6a, far) |
| `picture_0d6b` | `ui_layout_icon_button_near` | `graphics/picture.c` | UI Subsystem / Controls | Calculate layout bounding rectangle for icon/thumbnail button (type 1) (near implementation) (1f40:0d6b, near) |
| `picture_0e44` | `ui_layout_standard_button` | `graphics/picture.c` | UI Subsystem / Controls | Calculate layout bounding rectangle for standard push button (type 2) (far export) (1f40:0e44, far) |
| `picture_0e45` | `ui_layout_standard_button_near` | `graphics/picture.c` | UI Subsystem / Controls | Calculate layout bounding rectangle for standard push button (type 2) (near implementation) (1f40:0e45, near) |
| `picture_0f24` | `ui_layout_checkbox` | `graphics/picture.c` | UI Subsystem / Controls | Calculate layout bounding rectangle for checkbox/radio button (type 3) (far export) (1f40:0f24, far) |
| `picture_0f25` | `ui_layout_checkbox_near` | `graphics/picture.c` | UI Subsystem / Controls | Calculate layout bounding rectangle for checkbox/radio button (type 3) (near implementation) (1f40:0f25, near) |
| `picture_0ff3` | `ui_layout_toggle_button` | `graphics/picture.c` | UI Subsystem / Controls | Calculate layout bounding rectangle for toggle button (type 4) (far export) (1f40:0ff3, far) |
| `picture_0ff4` | `ui_layout_toggle_button_near` | `graphics/picture.c` | UI Subsystem / Controls | Calculate layout bounding rectangle for toggle button (type 4) (near implementation) (1f40:0ff4, near) |
| `picture_10c8` | `ui_layout_group_frame` | `graphics/picture.c` | UI Subsystem / Controls | Calculate layout bounding rectangle for group box/frame panel (type 5) (far export) (1f40:10c8, far) |
| `picture_10c9` | `ui_layout_group_frame_near` | `graphics/picture.c` | UI Subsystem / Controls | Calculate layout bounding rectangle for group box/frame panel (type 5) (near implementation) (1f40:10c9, near) |
| `picture_11c1` | `ui_layout_static_label` | `graphics/picture.c` | UI Subsystem / Controls | Calculate layout bounding rectangle for static text label (type 6) (far export) (1f40:11c1, far) |
| `picture_11c2` | `ui_layout_static_label_near` | `graphics/picture.c` | UI Subsystem / Controls | Calculate layout bounding rectangle for static text label (type 6) (near implementation) (1f40:11c2, near) |
| `picture_12a3` | `ui_layout_text_field` | `graphics/picture.c` | UI Subsystem / Controls | Calculate layout bounding rectangle for editable text field (type 7) (far export) (1f40:12a3, far) |
| `picture_12a4` | `ui_layout_text_field_near` | `graphics/picture.c` | UI Subsystem / Controls | Calculate layout bounding rectangle for editable text field (type 7) (near implementation) (1f40:12a4, near) |
| `picture_1385` | `ui_layout_combo_dropdown` | `graphics/picture.c` | UI Subsystem / Controls | Calculate layout bounding rectangle for combo dropdown control (type 8) (far export) (1f40:1385, far) |
| `picture_1386` | `ui_layout_combo_dropdown_near` | `graphics/picture.c` | UI Subsystem / Controls | Calculate layout bounding rectangle for combo dropdown control (type 8) (near implementation) (1f40:1386, near) |
| `picture_1467` | `ui_layout_multiline_text` | `graphics/picture.c` | UI Subsystem / Controls | Calculate multiline text bounding box and layout extents (far export) (1f40:1467, far) |
| `picture_1468` | `ui_layout_multiline_text_near` | `graphics/picture.c` | UI Subsystem / Controls | Calculate multiline text bounding box and layout extents (near implementation) (1f40:1468, near) |
| `picture_163b` | `ui_render_window_frame` | `graphics/picture.c` | UI Subsystem / Controls | Render 3D beveled window frame, title bar, and drop shadow (far export) (1f40:163b, far) |
| `picture_163c` | `ui_render_window_frame_near` | `graphics/picture.c` | UI Subsystem / Controls | Render 3D beveled window frame, title bar, and drop shadow (near implementation) (1f40:163c, near) |
| `picture_18cc` | `ui_render_button_frame` | `graphics/picture.c` | UI Subsystem / Controls | Render 3D raised or sunken beveled button border (far export) (1f40:18cc, far) |
| `picture_18cd` | `ui_render_button_frame_near` | `graphics/picture.c` | UI Subsystem / Controls | Render 3D raised or sunken beveled button border (near implementation) (1f40:18cd, near) |
| `picture_19f6` | `ui_draw_recessed_box` | `graphics/picture.c` | UI Subsystem / Controls | Draw 1-pixel recessed rectangular border (far export) (1f40:19f6, far) |
| `picture_19f7` | `ui_draw_recessed_box_near` | `graphics/picture.c` | UI Subsystem / Controls | Draw 1-pixel recessed rectangular border (near implementation) (1f40:19f7, near) |
| `picture_1b06` | `ui_calc_point_bounds` | `graphics/picture.c` | UI Subsystem / Controls | Initialize zero-size point bounding box coordinates (far export) (1f40:1b06, far) |
| `picture_1b07` | `ui_calc_point_bounds_near` | `graphics/picture.c` | UI Subsystem / Controls | Initialize zero-size point bounding box coordinates (near implementation) (1f40:1b07, near) |
| `picture_1b22` | `ui_reset_control_bounds` | `graphics/picture.c` | UI Subsystem / Controls | Reset control bounding box coordinates to origin point (far export) (1f40:1b22, far) |
| `picture_1b23` | `ui_reset_control_bounds_near` | `graphics/picture.c` | UI Subsystem / Controls | Reset control bounding box coordinates to origin point (near implementation) (1f40:1b23, near) |
| `picture_1b3e` | `ui_calc_min_extent_bounds` | `graphics/picture.c` | UI Subsystem / Controls | Calculate bounding coordinates from origin plus minimum dimensions (far export) (1f40:1b3e, far) |
| `picture_1b3f` | `ui_calc_min_extent_bounds_near` | `graphics/picture.c` | UI Subsystem / Controls | Calculate bounding coordinates from origin plus minimum dimensions (near implementation) (1f40:1b3f, near) |
| `picture_1b62` | `ui_draw_raised_box` | `graphics/picture.c` | UI Subsystem / Controls | Draw 3D raised rectangular border with highlight/shadow edges (far export) (1f40:1b62, far) |
| `picture_1b63` | `ui_draw_raised_box_near` | `graphics/picture.c` | UI Subsystem / Controls | Draw 3D raised rectangular border with highlight/shadow edges (near implementation) (1f40:1b63, near) |
| `picture_1c67` | `ui_draw_sunken_box` | `graphics/picture.c` | UI Subsystem / Controls | Draw 3D sunken rectangular border with shadow/highlight edges (far export) (1f40:1c67, far) |
| `picture_1c68` | `ui_draw_sunken_box_near` | `graphics/picture.c` | UI Subsystem / Controls | Draw 3D sunken rectangular border with shadow/highlight edges (near implementation) (1f40:1c68, near) |
| `picture_1d6c` | `ui_clamp_to_screen_bounds` | `graphics/picture.c` | UI Subsystem / Controls | Adjust control coordinates to keep within screen display boundaries (far export) (1f40:1d6c, far) |
| `picture_1d6d` | `ui_clamp_to_screen_bounds_near` | `graphics/picture.c` | UI Subsystem / Controls | Adjust control coordinates to keep within screen display boundaries (near implementation) (1f40:1d6d, near) |
| `picture_1df4` | `ui_draw_pattern_fill_rect` | `graphics/picture.c` | UI Subsystem / Controls | Fill rectangular screen area with solid color or pattern mask (far export) (1f40:1df4, far) |
| `picture_1df5` | `ui_draw_pattern_fill_rect_near` | `graphics/picture.c` | UI Subsystem / Controls | Fill rectangular screen area with solid color or pattern mask (near implementation) (1f40:1df5, near) |
| `picture_1f32` | `ui_fill_screen_rect` | `graphics/picture.c` | UI Subsystem / Controls | Fill clipped screen rectangle with specified color (far export) (1f40:1f32, far) |
| `picture_1f33` | `ui_fill_screen_rect_near` | `graphics/picture.c` | UI Subsystem / Controls | Fill clipped screen rectangle with specified color (near implementation) (1f40:1f33, near) |
| `picture_1f6a` | `ui_draw_horizontal_line` | `graphics/picture.c` | UI Subsystem / Controls | Draw planar horizontal line with byte-aligned mask (far export) (1f40:1f6a, far) |
| `picture_1f6b` | `ui_draw_horizontal_line_near` | `graphics/picture.c` | UI Subsystem / Controls | Draw planar horizontal line with byte-aligned mask (near implementation) (1f40:1f6b, near) |
| `picture_1ffe` | `ui_draw_vertical_line` | `graphics/picture.c` | UI Subsystem / Controls | Draw planar vertical line across scanlines (far export) (1f40:1ffe, far) |
| `picture_1fff` | `ui_draw_vertical_line_near` | `graphics/picture.c` | UI Subsystem / Controls | Draw planar vertical line across scanlines (near implementation) (1f40:1fff, near) |
| `picture_206e` | `ui_recalc_tree_layout` | `graphics/picture.c` | UI Subsystem / Controls | Recursively recalculate layout coordinates for control hierarchy tree (far export) (1f40:206e, far) |
| `picture_206f` | `ui_recalc_tree_layout_near` | `graphics/picture.c` | UI Subsystem / Controls | Recursively recalculate layout coordinates for control hierarchy tree (near implementation) (1f40:206f, near) |
| `picture_20d6` | `ui_update_control_geometry` | `graphics/picture.c` | UI Subsystem / Controls | Update control geometry, set refresh flag, and trigger redraw (far export) (1f40:20d6, far) |
| `picture_20d7` | `ui_update_control_geometry_near` | `graphics/picture.c` | UI Subsystem / Controls | Update control geometry, set refresh flag, and trigger redraw (near implementation) (1f40:20d7, near) |
| `picture_21e0` | `ui_set_control_caption` | `graphics/picture.c` | UI Subsystem / Controls | Set control caption text string, compute font pixel extents, and refresh (far export) (1f40:21e0, far) |
| `picture_21e1` | `ui_set_control_caption_near` | `graphics/picture.c` | UI Subsystem / Controls | Set control caption text string, compute font pixel extents, and refresh (near implementation) (1f40:21e1, near) |
| `picture_22c1` | `ui_set_control_tooltip` | `graphics/picture.c` | UI Subsystem / Controls | Set control tooltip / help text string and refresh metadata (far export) (1f40:22c1, far) |
| `picture_22c2` | `ui_set_control_tooltip_near` | `graphics/picture.c` | UI Subsystem / Controls | Set control tooltip / help text string and refresh metadata (near implementation) (1f40:22c2, near) |
| `picture_23a2` | `ui_format_control_text` | `graphics/picture.c` | UI Subsystem / Controls | Format control text buffer with printf-style arguments and update display (far export) (1f40:23a2, far) |
| `picture_23a3` | `ui_format_control_text_near` | `graphics/picture.c` | UI Subsystem / Controls | Format control text buffer with printf-style arguments and update display (near implementation) (1f40:23a3, near) |
| `picture_24ba` | `ui_planar_image_blitter` | `graphics/picture.c` | UI Subsystem / Controls | Mode 12h 4-plane picture blitter and VGA Graphics Controller programmer (far export) (1f40:24ba, far) |
| `picture_24bb` | `ui_planar_image_blitter_near` | `graphics/picture.c` | UI Subsystem / Controls | Mode 12h 4-plane picture blitter and VGA Graphics Controller programmer (near implementation) (1f40:24bb, near) |
| `picture_2734` | `ui_invalidate_main_panels` | `graphics/picture.c` | UI Subsystem / Controls | Invalidate flightplan, profile, and weapons editor main panels for redraw (far export) (1f40:2734, far) |
| `picture_2735` | `ui_invalidate_main_panels_near` | `graphics/picture.c` | UI Subsystem / Controls | Invalidate flightplan, profile, and weapons editor main panels for redraw (near implementation) (1f40:2735, near) |
| `picture_27ae` | `ui_invalidate_main_panels_full` | `graphics/picture.c` | UI Subsystem / Controls | Fully invalidate flightplan, profile, and weapons editor main panels (far export) (1f40:27ae, far) |
| `picture_27af` | `ui_invalidate_main_panels_full_near` | `graphics/picture.c` | UI Subsystem / Controls | Fully invalidate flightplan, profile, and weapons editor main panels (near implementation) (1f40:27af, near) |


### VSEGs 39 & 42: Weapons Drag, Aerodynamics & Turnaround Servicing (`payload/stores_drag.c`)

| Original Generic Name | Semantic Name | Source File | Referenced By | Description / Subsystem Role |
|:---|:---|:---|:---|:---|
| `rearm_refuel_0950` | `turnaround_init_service_dialog` | `payload/stores_drag.c` | Payload / Aerodynamics | Initialize turnaround servicing modal dialog and clocks (far export) (a000:0950, far) |
| `rearm_refuel_0951` | `turnaround_init_service_dialog_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Initialize turnaround servicing modal dialog and clocks (near implementation) (a000:0951, near) |
| `rearm_refuel_1084` | `turnaround_dispatch_maintenance_tasks` | `payload/stores_drag.c` | Payload / Aerodynamics | Dispatch ground maintenance servicing tasks (far export) (a000:1084, far) |
| `rearm_refuel_1085` | `turnaround_dispatch_maintenance_tasks_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Dispatch ground maintenance servicing tasks (near implementation) (a000:1085, near) |
| `rearm_refuel_12ad` | `turnaround_dialog_event_loop` | `payload/stores_drag.c` | Payload / Aerodynamics | Turnaround maintenance modal dialog event loop (far export) (a000:12ad, far) |
| `rearm_refuel_12ae` | `turnaround_dialog_event_loop_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Turnaround maintenance modal dialog event loop (near implementation) (a000:12ae, near) |
| `rearm_refuel_1346` | `turnaround_simulate_fuel_bowser` | `payload/stores_drag.c` | Payload / Aerodynamics | Simulate fuel bowser pumping rate and tank replenishment (far export) (a000:1346, far) |
| `rearm_refuel_1347` | `turnaround_simulate_fuel_bowser_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Simulate fuel bowser pumping rate and tank replenishment (near implementation) (a000:1347, near) |
| `rearm_refuel_15c4` | `turnaround_dispatch_weapons_load` | `payload/stores_drag.c` | Payload / Aerodynamics | Dispatch ground crew pylon weapon attachment and rearming (far export) (a000:15c4, far) |
| `rearm_refuel_15c5` | `turnaround_dispatch_weapons_load_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Dispatch ground crew pylon weapon attachment and rearming (near implementation) (a000:15c5, near) |
| `rearm_refuel_164e` | `turnaround_update_munitions_stockpile` | `payload/stores_drag.c` | Payload / Aerodynamics | Check and decrement airfield munitions stockpile inventory (far export) (a000:164e, far) |
| `rearm_refuel_164f` | `turnaround_update_munitions_stockpile_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Check and decrement airfield munitions stockpile inventory (near implementation) (a000:164f, near) |
| `rearm_refuel_16ab` | `turnaround_advance_maintenance_clock` | `payload/stores_drag.c` | Payload / Aerodynamics | Advance turnaround countdown clock and verify readiness (far export) (a000:16ab, far) |
| `rearm_refuel_16ac` | `turnaround_advance_maintenance_clock_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Advance turnaround countdown clock and verify readiness (near implementation) (a000:16ac, near) |
| `rearm_refuel_17f2` | `turnaround_finalize_and_release_flight` | `payload/stores_drag.c` | Payload / Aerodynamics | Finalize turnaround servicing and release aircraft to flightline (far export) (a000:17f2, far) |
| `rearm_refuel_17f3` | `turnaround_finalize_and_release_flight_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Finalize turnaround servicing and release aircraft to flightline (near implementation) (a000:17f3, near) |
| `stores_drag_calc_d210` | `stores_calc_aircraft_gross_weight` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate total aircraft takeoff gross weight (TOGW) (far export) (9000:d210, far) |
| `stores_drag_calc_d211` | `stores_calc_aircraft_gross_weight_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate total aircraft takeoff gross weight (TOGW) (near implementation) (9000:d211, near) |
| `stores_drag_calc_d466` | `stores_calc_pylon_station_weight` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate weight and moment for specific pylon station (far export) (9000:d466, far) |
| `stores_drag_calc_d467` | `stores_calc_pylon_station_weight_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate weight and moment for specific pylon station (near implementation) (9000:d467, near) |
| `stores_drag_calc_d584` | `stores_calc_total_payload_weight` | `payload/stores_drag.c` | Payload / Aerodynamics | Sum external stores weight across all weapon pylons (far export) (9000:d584, far) |
| `stores_drag_calc_d585` | `stores_calc_total_payload_weight_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Sum external stores weight across all weapon pylons (near implementation) (9000:d585, near) |
| `stores_drag_calc_d7b7` | `stores_reset_drag_accumulators` | `payload/stores_drag.c` | Payload / Aerodynamics | Reset stores weight and aerodynamic drag accumulator tables (far export) (9000:d7b7, far) |
| `stores_drag_calc_d7b8` | `stores_reset_drag_accumulators_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Reset stores weight and aerodynamic drag accumulator tables (near implementation) (9000:d7b8, near) |
| `stores_drag_calc_d8f9` | `stores_calc_drag_index_engine` | `payload/stores_drag.c` | Payload / Aerodynamics | Master aerodynamic Drag Index (DI) evaluation engine (far export) (9000:d8f9, far) |
| `stores_drag_calc_d8fa` | `stores_calc_drag_index_engine_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Master aerodynamic Drag Index (DI) evaluation engine (near implementation) (9000:d8fa, near) |
| `stores_drag_calc_e402` | `stores_calc_fuel_burn_rate_engine` | `payload/stores_drag.c` | Payload / Aerodynamics | Master fuel consumption and wing sweep drag penalty engine (far export) (9000:e402, far) |
| `stores_drag_calc_e403` | `stores_calc_fuel_burn_rate_engine_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Master fuel consumption and wing sweep drag penalty engine (near implementation) (9000:e403, near) |
| `stores_drag_calc_e6e6` | `stores_calc_sweep_25_drag_penalty` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate wing sweep 25-degree aerodynamic drag modifier (far export) (9000:e6e6, far) |
| `stores_drag_calc_e6e7` | `stores_calc_sweep_25_drag_penalty_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate wing sweep 25-degree aerodynamic drag modifier (near implementation) (9000:e6e7, near) |
| `stores_drag_calc_e7ff` | `stores_calc_sweep_45_drag_penalty` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate wing sweep 45-degree aerodynamic drag modifier (far export) (9000:e7ff, far) |
| `stores_drag_calc_e800` | `stores_calc_sweep_45_drag_penalty_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate wing sweep 45-degree aerodynamic drag modifier (near implementation) (9000:e800, near) |
| `stores_drag_calc_ea0b` | `stores_calc_sweep_67_drag_penalty` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate wing sweep 67-degree aerodynamic drag modifier (far export) (9000:ea0b, far) |
| `stores_drag_calc_ea0c` | `stores_calc_sweep_67_drag_penalty_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate wing sweep 67-degree aerodynamic drag modifier (near implementation) (9000:ea0c, near) |
| `stores_drag_calc_ea6e` | `stores_get_max_permissible_mach` | `payload/stores_drag.c` | Payload / Aerodynamics | Return maximum permissible Mach limit for stores configuration (far export) (9000:ea6e, far) |
| `stores_drag_calc_ea6f` | `stores_get_max_permissible_mach_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Return maximum permissible Mach limit for stores configuration (near implementation) (9000:ea6f, near) |
| `stores_drag_calc_eac3` | `stores_calc_center_of_gravity` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate longitudinal Center of Gravity (CG) station (far export) (9000:eac3, far) |
| `stores_drag_calc_eac4` | `stores_calc_center_of_gravity_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate longitudinal Center of Gravity (CG) station (near implementation) (9000:eac4, near) |
| `stores_drag_calc_eb41` | `stores_update_pitch_trim_setting` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate pitch trim tab position for balanced flight (far export) (9000:eb41, far) |
| `stores_drag_calc_eb42` | `stores_update_pitch_trim_setting_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate pitch trim tab position for balanced flight (near implementation) (9000:eb42, near) |
| `stores_drag_calc_eb91` | `stores_verify_cg_envelope_limits` | `payload/stores_drag.c` | Payload / Aerodynamics | Verify Center of Gravity within permissible flight envelope (far export) (9000:eb91, far) |
| `stores_drag_calc_eb92` | `stores_verify_cg_envelope_limits_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Verify Center of Gravity within permissible flight envelope (near implementation) (9000:eb92, near) |
| `stores_drag_calc_ec03` | `stores_calc_outer_wing_pylons` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate outer underwing pylon stations 1 & 2 drag and moment (far export) (9000:ec03, far) |
| `stores_drag_calc_ec04` | `stores_calc_outer_wing_pylons_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate outer underwing pylon stations 1 & 2 drag and moment (near implementation) (9000:ec04, near) |
| `stores_drag_calc_ed33` | `stores_calc_inner_wing_pylons` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate inner underwing pylon stations 3 & 4 drag and moment (far export) (9000:ed33, far) |
| `stores_drag_calc_ed34` | `stores_calc_inner_wing_pylons_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate inner underwing pylon stations 3 & 4 drag and moment (near implementation) (9000:ed34, near) |
| `stores_drag_calc_eda0` | `stores_calc_shoulder_pylons` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate fuselage shoulder pylon stations 5 & 6 drag and moment (far export) (9000:eda0, far) |
| `stores_drag_calc_eda1` | `stores_calc_shoulder_pylons_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate fuselage shoulder pylon stations 5 & 6 drag and moment (near implementation) (9000:eda1, near) |
| `stores_drag_calc_ef44` | `stores_calc_centerline_pylon` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate fuselage centerline pylon station 7 drag and moment (far export) (9000:ef44, far) |
| `stores_drag_calc_ef45` | `stores_calc_centerline_pylon_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate fuselage centerline pylon station 7 drag and moment (near implementation) (9000:ef45, near) |
| `stores_drag_calc_f0e8` | `stores_eval_lateral_weight_asymmetry` | `payload/stores_drag.c` | Payload / Aerodynamics | Evaluate lateral asymmetry and unbalance roll moment (far export) (9000:f0e8, far) |
| `stores_drag_calc_f0e9` | `stores_eval_lateral_weight_asymmetry_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Evaluate lateral asymmetry and unbalance roll moment (near implementation) (9000:f0e9, near) |
| `stores_drag_calc_f1b8` | `stores_calc_roll_trim_correction` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate aileron/spoiler roll trim correction (far export) (9000:f1b8, far) |
| `stores_drag_calc_f1b9` | `stores_calc_roll_trim_correction_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate aileron/spoiler roll trim correction (near implementation) (9000:f1b9, near) |
| `stores_drag_calc_f300` | `stores_calc_fuel_transfer_sequence` | `payload/stores_drag.c` | Payload / Aerodynamics | Determine external-to-internal fuel transfer sequence (far export) (9000:f300, far) |
| `stores_drag_calc_f301` | `stores_calc_fuel_transfer_sequence_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Determine external-to-internal fuel transfer sequence (near implementation) (9000:f301, near) |
| `stores_drag_calc_f598` | `stores_calc_asymmetric_engine_drag` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate asymmetric thrust and single-engine drag penalty (far export) (9000:f598, far) |
| `stores_drag_calc_f599` | `stores_calc_asymmetric_engine_drag_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate asymmetric thrust and single-engine drag penalty (near implementation) (9000:f599, near) |
| `stores_drag_calc_f84d` | `stores_eval_emergency_jettison_drag` | `payload/stores_drag.c` | Payload / Aerodynamics | Evaluate emergency stores jettison drag and weight relief (far export) (9000:f84d, far) |
| `stores_drag_calc_f84e` | `stores_eval_emergency_jettison_drag_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Evaluate emergency stores jettison drag and weight relief (near implementation) (9000:f84e, near) |
| `stores_drag_calc_faef` | `stores_calc_mission_fuel_reserves` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate mission combat radius and reserve fuel requirements (far export) (9000:faef, far) |
| `stores_drag_calc_faf0` | `stores_calc_mission_fuel_reserves_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Calculate mission combat radius and reserve fuel requirements (near implementation) (9000:faf0, near) |
| `stores_drag_calc_fc8f` | `stores_verify_takeoff_runway_reqs` | `payload/stores_drag.c` | Payload / Aerodynamics | Validate takeoff weight against airfield runway length (far export) (9000:fc8f, far) |
| `stores_drag_calc_fc90` | `stores_verify_takeoff_runway_reqs_near` | `payload/stores_drag.c` | Payload / Aerodynamics | Validate takeoff weight against airfield runway length (near implementation) (9000:fc90, near) |


### VSEG 27: Tornado F.3 / ADV Interceptor Weapons Loadout (`payload/payload_adv.c`)

| Original Generic Name | Semantic Name | Source File | Referenced By | Description / Subsystem Role |
|:---|:---|:---|:---|:---|
| `payload_adv_4910` | `adv_init_loadout_defaults` | `payload/payload_adv.c` | ADV Interceptor Payload | Initialize ADV interceptor weapons configuration database (far export) (8000:4910, far) |
| `payload_adv_4911` | `adv_init_loadout_defaults_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Initialize ADV interceptor weapons configuration database (near implementation) (8000:4911, near) |
| `payload_adv_4d1d` | `adv_get_station_weapon_id` | `payload/payload_adv.c` | ADV Interceptor Payload | Retrieve ADV station weapon ID and carriage status (far export) (8000:4d1d, far) |
| `payload_adv_4d1e` | `adv_get_station_weapon_id_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Retrieve ADV station weapon ID and carriage status (near implementation) (8000:4d1e, near) |
| `payload_adv_5154` | `adv_reset_seeker_and_rail_status` | `payload/payload_adv.c` | ADV Interceptor Payload | Reset ADV missile rail locks and seeker status (far export) (8000:5154, far) |
| `payload_adv_5155` | `adv_reset_seeker_and_rail_status_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Reset ADV missile rail locks and seeker status (near implementation) (8000:5155, near) |
| `payload_adv_54f0` | `adv_set_standard_cap_loadout` | `payload/payload_adv.c` | ADV Interceptor Payload | Configure standard ADV Combat Air Patrol (CAP) loadout (far export) (8000:54f0, far) |
| `payload_adv_54f1` | `adv_set_standard_cap_loadout_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Configure standard ADV Combat Air Patrol (CAP) loadout (near implementation) (8000:54f1, near) |
| `payload_adv_5564` | `adv_set_qra_intercept_loadout` | `payload/payload_adv.c` | ADV Interceptor Payload | Configure ADV Point Defence / Quick Reaction Alert (QRA) loadout (far export) (8000:5564, far) |
| `payload_adv_5565` | `adv_set_qra_intercept_loadout_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Configure ADV Point Defence / Quick Reaction Alert (QRA) loadout (near implementation) (8000:5565, near) |
| `payload_adv_55ea` | `adv_set_ferry_escort_loadout` | `payload/payload_adv.c` | ADV Interceptor Payload | Configure ADV Extended Range / Ferry loadout (far export) (8000:55ea, far) |
| `payload_adv_55eb` | `adv_set_ferry_escort_loadout_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Configure ADV Extended Range / Ferry loadout (near implementation) (8000:55eb, near) |
| `payload_adv_565e` | `adv_set_training_inert_loadout` | `payload/payload_adv.c` | ADV Interceptor Payload | Configure ADV Training / Inert loadout (far export) (8000:565e, far) |
| `payload_adv_565f` | `adv_set_training_inert_loadout_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Configure ADV Training / Inert loadout (near implementation) (8000:565f, near) |
| `payload_adv_570e` | `adv_validate_pylon_compatibility` | `payload/payload_adv.c` | ADV Interceptor Payload | Validate ADV weapons configuration against pylon compatibility matrix (far export) (8000:570e, far) |
| `payload_adv_570f` | `adv_validate_pylon_compatibility_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Validate ADV weapons configuration against pylon compatibility matrix (near implementation) (8000:570f, near) |
| `payload_adv_57d5` | `adv_commit_loadout_to_flightplan` | `payload/payload_adv.c` | ADV Interceptor Payload | Commit selected ADV loadout to mission flightplan (far export) (8000:57d5, far) |
| `payload_adv_57d6` | `adv_commit_loadout_to_flightplan_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Commit selected ADV loadout to mission flightplan (near implementation) (8000:57d6, near) |
| `payload_adv_5824` | `adv_calc_total_missile_mass` | `payload/payload_adv.c` | ADV Interceptor Payload | Calculate total ADV missile payload mass (far export) (8000:5824, far) |
| `payload_adv_5825` | `adv_calc_total_missile_mass_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Calculate total ADV missile payload mass (near implementation) (8000:5825, near) |
| `payload_adv_5878` | `adv_eval_foxhunter_radar_capacity` | `payload/payload_adv.c` | ADV Interceptor Payload | Evaluate Foxhunter radar air-to-air track-while-scan (TWS) capacity (far export) (8000:5878, far) |
| `payload_adv_5879` | `adv_eval_foxhunter_radar_capacity_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Evaluate Foxhunter radar air-to-air track-while-scan (TWS) capacity (near implementation) (8000:5879, near) |
| `payload_adv_5b9c` | `adv_calc_skyflash_illumination_envelope` | `payload/payload_adv.c` | ADV Interceptor Payload | Calculate Skyflash radar illumination envelope and Doppler lock (far export) (8000:5b9c, far) |
| `payload_adv_5b9d` | `adv_calc_skyflash_illumination_envelope_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Calculate Skyflash radar illumination envelope and Doppler lock (near implementation) (8000:5b9d, near) |
| `payload_adv_5f86` | `adv_calc_sidewinder_seeker_envelope` | `payload/payload_adv.c` | ADV Interceptor Payload | Calculate Sidewinder IR seeker acquisition cone and cooling endurance (far export) (8000:5f86, far) |
| `payload_adv_5f87` | `adv_calc_sidewinder_seeker_envelope_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Calculate Sidewinder IR seeker acquisition cone and cooling endurance (near implementation) (8000:5f87, near) |
| `payload_adv_6071` | `adv_eval_cannon_ammunition` | `payload/payload_adv.c` | ADV Interceptor Payload | Evaluate ADV gun armament and 27mm Mauser ammunition count (far export) (8000:6071, far) |
| `payload_adv_6072` | `adv_eval_cannon_ammunition_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Evaluate ADV gun armament and 27mm Mauser ammunition count (near implementation) (8000:6072, near) |
| `payload_adv_6133` | `adv_update_cockpit_acp_display` | `payload/payload_adv.c` | ADV Interceptor Payload | Update ADV cockpit armament control panel (ACP) status indicators (far export) (8000:6133, far) |
| `payload_adv_6134` | `adv_update_cockpit_acp_display_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Update ADV cockpit armament control panel (ACP) status indicators (near implementation) (8000:6134, near) |
| `payload_adv_660f` | `adv_draw_aircraft_silhouette_layout` | `payload/payload_adv.c` | ADV Interceptor Payload | Render ADV 2D top-down aircraft silhouette and pylon hardpoints (far export) (8000:660f, far) |
| `payload_adv_6610` | `adv_draw_aircraft_silhouette_layout_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Render ADV 2D top-down aircraft silhouette and pylon hardpoints (near implementation) (8000:6610, near) |
| `payload_adv_6d68` | `adv_dialog_master_event_loop` | `payload/payload_adv.c` | ADV Interceptor Payload | ADV weapons loadout modal dialog master event loop (far export) (8000:6d68, far) |
| `payload_adv_6d69` | `adv_dialog_master_event_loop_near` | `payload/payload_adv.c` | ADV Interceptor Payload | ADV weapons loadout modal dialog master event loop (near implementation) (8000:6d69, near) |
| `payload_adv_7880` | `adv_draw_pylon_selection_cursor` | `payload/payload_adv.c` | ADV Interceptor Payload | Render pylon selection cursor reticle on ADV planform (far export) (8000:7880, far) |
| `payload_adv_7881` | `adv_draw_pylon_selection_cursor_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Render pylon selection cursor reticle on ADV planform (near implementation) (8000:7881, near) |
| `payload_adv_7937` | `adv_erase_pylon_selection_cursor` | `payload/payload_adv.c` | ADV Interceptor Payload | Erase pylon selection cursor reticle from screen buffer (far export) (8000:7937, far) |
| `payload_adv_7938` | `adv_erase_pylon_selection_cursor_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Erase pylon selection cursor reticle from screen buffer (near implementation) (8000:7938, near) |
| `payload_adv_79d0` | `adv_hit_test_pylon_station` | `payload/payload_adv.c` | ADV Interceptor Payload | Update selected pylon station index from mouse click coordinates (far export) (8000:79d0, far) |
| `payload_adv_79d1` | `adv_hit_test_pylon_station_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Update selected pylon station index from mouse click coordinates (near implementation) (8000:79d1, near) |
| `payload_adv_7a59` | `adv_open_loadout_dialog_window` | `payload/payload_adv.c` | ADV Interceptor Payload | Open and initialize ADV weapons loadout dialog window (far export) (8000:7a59, far) |
| `payload_adv_7a5a` | `adv_open_loadout_dialog_window_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Open and initialize ADV weapons loadout dialog window (near implementation) (8000:7a5a, near) |
| `payload_adv_7b4c` | `adv_close_loadout_dialog_window` | `payload/payload_adv.c` | ADV Interceptor Payload | Close ADV weapons loadout dialog and restore background (far export) (8000:7b4c, far) |
| `payload_adv_7b4d` | `adv_close_loadout_dialog_window_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Close ADV weapons loadout dialog and restore background (near implementation) (8000:7b4d, near) |
| `payload_adv_7bf3` | `adv_check_unsaved_loadout_changes` | `payload/payload_adv.c` | ADV Interceptor Payload | Check if ADV weapons configuration has unsaved changes (far export) (8000:7bf3, far) |
| `payload_adv_7bf4` | `adv_check_unsaved_loadout_changes_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Check if ADV weapons configuration has unsaved changes (near implementation) (8000:7bf4, near) |
| `payload_adv_7c18` | `adv_revert_dialog_to_baseline` | `payload/payload_adv.c` | ADV Interceptor Payload | Reset ADV loadout dialog state to saved flightplan baseline (far export) (8000:7c18, far) |
| `payload_adv_7c19` | `adv_revert_dialog_to_baseline_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Reset ADV loadout dialog state to saved flightplan baseline (near implementation) (8000:7c19, near) |
| `payload_adv_8f02` | `adv_draw_weapon_thumbnail_icon` | `payload/payload_adv.c` | ADV Interceptor Payload | Draw weapon thumbnail icon for selected station (far export) (8000:8f02, far) |
| `payload_adv_8f03` | `adv_draw_weapon_thumbnail_icon_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Draw weapon thumbnail icon for selected station (near implementation) (8000:8f03, near) |
| `payload_adv_8f64` | `adv_draw_weapon_specs_text` | `payload/payload_adv.c` | ADV Interceptor Payload | Draw weapon technical specifications text banner (far export) (8000:8f64, far) |
| `payload_adv_8f65` | `adv_draw_weapon_specs_text_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Draw weapon technical specifications text banner (near implementation) (8000:8f65, near) |
| `payload_adv_90e5` | `adv_handle_weapon_listbox_events` | `payload/payload_adv.c` | ADV Interceptor Payload | Handle weapon selection listbox navigation and click events (far export) (8000:90e5, far) |
| `payload_adv_90e6` | `adv_handle_weapon_listbox_events_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Handle weapon selection listbox navigation and click events (near implementation) (8000:90e6, near) |
| `payload_adv_9b20` | `adv_update_dialog_weight_cg_gauges` | `payload/payload_adv.c` | ADV Interceptor Payload | Update aircraft weight and Center of Gravity indicators in dialog (far export) (8000:9b20, far) |
| `payload_adv_9b21` | `adv_update_dialog_weight_cg_gauges_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Update aircraft weight and Center of Gravity indicators in dialog (near implementation) (8000:9b21, near) |
| `payload_adv_9d90` | `adv_validate_symmetric_carriage` | `payload/payload_adv.c` | ADV Interceptor Payload | Validate asymmetric missile loadouts between port and starboard (far export) (8000:9d90, far) |
| `payload_adv_9d91` | `adv_validate_symmetric_carriage_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Validate asymmetric missile loadouts between port and starboard (near implementation) (8000:9d91, near) |
| `payload_adv_9db8` | `adv_deserialize_loadout_state` | `payload/payload_adv.c` | ADV Interceptor Payload | Load and deserialize ADV weapons configuration from savegame stream (far export) (8000:9db8, far) |
| `payload_adv_9db9` | `adv_deserialize_loadout_state_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Load and deserialize ADV weapons configuration from savegame stream (near implementation) (8000:9db9, near) |
| `payload_adv_9ee2` | `adv_serialize_loadout_state` | `payload/payload_adv.c` | ADV Interceptor Payload | Serialize ADV weapons configuration to savegame stream (far export) (8000:9ee2, far) |
| `payload_adv_9ee3` | `adv_serialize_loadout_state_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Serialize ADV weapons configuration to savegame stream (near implementation) (8000:9ee3, near) |
| `payload_adv_9f3e` | `adv_verify_airfield_munitions_stock` | `payload/payload_adv.c` | ADV Interceptor Payload | Verify airfield weapon availability for requested ADV loadout (far export) (8000:9f3e, far) |
| `payload_adv_9f3f` | `adv_verify_airfield_munitions_stock_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Verify airfield weapon availability for requested ADV loadout (near implementation) (8000:9f3f, near) |
| `payload_adv_a1f0` | `adv_render_composite_dialog_view` | `payload/payload_adv.c` | ADV Interceptor Payload | Render composite ADV weapons loadout dialog interface (far export) (8000:a1f0, far) |
| `payload_adv_a1f1` | `adv_render_composite_dialog_view_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Render composite ADV weapons loadout dialog interface (near implementation) (8000:a1f1, near) |
| `payload_adv_a4ee` | `adv_handle_dialog_keyboard_input` | `payload/payload_adv.c` | ADV Interceptor Payload | Handle ADV weapons dialog keyboard shortcuts (far export) (8000:a4ee, far) |
| `payload_adv_a4ef` | `adv_handle_dialog_keyboard_input_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Handle ADV weapons dialog keyboard shortcuts (near implementation) (8000:a4ef, near) |
| `payload_adv_a530` | `adv_play_weapon_mount_sound` | `payload/payload_adv.c` | ADV Interceptor Payload | Play armament sound effect for missile mounting or ejection (far export) (8000:a530, far) |
| `payload_adv_a531` | `adv_play_weapon_mount_sound_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Play armament sound effect for missile mounting or ejection (near implementation) (8000:a531, near) |
| `payload_adv_a70c` | `adv_format_cap_mission_summary` | `payload/payload_adv.c` | ADV Interceptor Payload | Format and print ADV combat air patrol mission summary report (far export) (8000:a70c, far) |
| `payload_adv_a70d` | `adv_format_cap_mission_summary_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Format and print ADV combat air patrol mission summary report (near implementation) (8000:a70d, near) |
| `payload_adv_a965` | `adv_finalize_and_release_aircraft` | `payload/payload_adv.c` | ADV Interceptor Payload | Finalize ADV interceptor configuration and release to squadron roster (far export) (8000:a965, far) |
| `payload_adv_a966` | `adv_finalize_and_release_aircraft_near` | `payload/payload_adv.c` | ADV Interceptor Payload | Finalize ADV interceptor configuration and release to squadron roster (near implementation) (8000:a966, near) |

### Flightplan Route Architecture & Navigation Log Subsystem (`src/mission/flightplan.c`)

| Global / Address | Type | Name | Module | Description |
|:---|:---|:---|:---|:---|
| `*(int *)0x190` | `int16_t` | `g_flightplan_active_edit_control_offset` | `mission/flightplan.c` | Active control offset in flightplan editor |
| `*(undefined2 *)0x192` | `uint16_t` | `g_flightplan_active_edit_control_segment` | `mission/flightplan.c` | Active control segment in flightplan editor |
| `*(int *)0xce0` | `int16_t` | `g_flightplan_view_scroll_offset_x` | `mission/flightplan.c` | Flightplan tactical view scroll offset X |
| `*(undefined2 *)0xce2` | `uint16_t` | `g_flightplan_view_scroll_offset_y` | `mission/flightplan.c` | Flightplan tactical view scroll offset Y |
| `*(undefined2 *)0x1ba4` | `int16_t` | `g_flightplan_map_drag_last_pos_x` | `mission/flightplan.c` | Map route drag previous cursor X |
| `*(uint *)0x1ba6` | `uint16_t` | `g_flightplan_map_drag_last_pos_y` | `mission/flightplan.c` | Map route drag previous cursor Y |
| `*(int *)0x3084` | `int16_t` | `g_flightplan_selected_flight_slot` | `mission/flightplan.c` | Currently selected flight slot index |
| `*(undefined2 *)0x83fa` | `uint16_t` | `g_flightplan_route_mode_flag` | `mission/flightplan.c` | Flightplan route editing mode flag |
| `*(int *)0xcd7c` | `int16_t` | `g_flightplan_drag_anchor_point` | `mission/flightplan.c` | Waypoint drag anchor reference point |
| `*(undefined2 *)0xced8` | `uint16_t` | `g_flightplan_selected_wp_coord_x` | `mission/flightplan.c` | Selected waypoint screen coordinate X |
| `*(uint *)0xceda` | `uint16_t` | `g_flightplan_selected_wp_coord_y` | `mission/flightplan.c` | Selected waypoint screen coordinate Y |
| `*(undefined2 *)0xd7ca` | `uint16_t` | `g_flightplan_printer_port_handle` | `mission/flightplan.c` | MS-DOS printer port handle (LPT1/PRN) |
| `*(uint *)0xd7cc` | `uint16_t` | `g_briefing_threat_note_state_flag` | `mission/flightplan.c` | Intelligence briefing threat note active flag |

#### Functions Refactored in `src/mission/flightplan.c`

| Original Identifier | Semantic Function Name | File | Subsystem | Description |
|:---|:---|:---|:---|:---|
| `flightplan_0000` | `flightplan_deserialize_route_record` | `mission/flightplan.c` | Flightplan Route Architecture | Deserialize persistent flightplan route record into active flight buffer (far export) (13f2:0000, far) |
| `flightplan_0001` | `flightplan_deserialize_route_record_near` | `mission/flightplan.c` | Flightplan Route Architecture | Deserialize persistent flightplan route record into active flight buffer (near implementation) (13f2:0001, near) |
| `flightplan_05da` | `flightplan_serialize_route_record` | `mission/flightplan.c` | Flightplan Route Architecture | Serialize active flightplan route record to persistent buffer (far export) (13f2:05da, far) |
| `flightplan_05db` | `flightplan_serialize_route_record_near` | `mission/flightplan.c` | Flightplan Route Architecture | Serialize active flightplan route record to persistent buffer (near implementation) (13f2:05db, near) |
| `flightplan_0772` | `flightplan_reset_route_defaults` | `mission/flightplan.c` | Flightplan Route Architecture | Clear all waypoint records and reset flightplan to default formation (far export) (13f2:0772, far) |
| `flightplan_0773` | `flightplan_reset_route_defaults_near` | `mission/flightplan.c` | Flightplan Route Architecture | Clear all waypoint records and reset flightplan to default formation (near implementation) (13f2:0773, near) |
| `flightplan_0968` | `flightplan_init_dialog_ui` | `mission/flightplan.c` | Flightplan Route Architecture | Initialize Flightplan Route & Waypoint Editor dialog window and controls (far export) (13f2:0968, far) |
| `flightplan_0969` | `flightplan_init_dialog_ui_near` | `mission/flightplan.c` | Flightplan Route Architecture | Initialize Flightplan Route & Waypoint Editor dialog window and controls (near implementation) (13f2:0969, near) |
| `flightplan_14e6` | `flightplan_load_all_flight_routes` | `mission/flightplan.c` | Flightplan Route Architecture | Scan and load all 20 flight package routes from mission catalog (far export) (13f2:14e6, far) |
| `flightplan_14e7` | `flightplan_load_all_flight_routes_near` | `mission/flightplan.c` | Flightplan Route Architecture | Scan and load all 20 flight package routes from mission catalog (near implementation) (13f2:14e7, near) |
| `flightplan_1623` | `flightplan_update_flight_list_ui` | `mission/flightplan.c` | Flightplan Route Architecture | Refresh flight package listbox and selected flight details (far export) (13f2:1623, far) |
| `flightplan_1624` | `flightplan_update_flight_list_ui_near` | `mission/flightplan.c` | Flightplan Route Architecture | Refresh flight package listbox and selected flight details (near implementation) (13f2:1624, near) |
| `flightplan_1a8a` | `flightplan_display_route_properties` | `mission/flightplan.c` | Flightplan Route Architecture | Format and display waypoint route properties for selected flight (far export) (13f2:1a8a, far) |
| `flightplan_1a8b` | `flightplan_display_route_properties_near` | `mission/flightplan.c` | Flightplan Route Architecture | Format and display waypoint route properties for selected flight (near implementation) (13f2:1a8b, near) |
| `flightplan_2262` | `flightplan_on_flight_list_click` | `mission/flightplan.c` | Flightplan Route Architecture | Handle mouse selection click in flight package listbox (far export) (13f2:2262, far) |
| `flightplan_2263` | `flightplan_on_flight_list_click_near` | `mission/flightplan.c` | Flightplan Route Architecture | Handle mouse selection click in flight package listbox (near implementation) (13f2:2263, near) |
| `flightplan_22ea` | `flightplan_on_add_flight_btn_click` | `mission/flightplan.c` | Flightplan Route Architecture | Handle Add Flight button click and open package creation popup (far export) (13f2:22ea, far) |
| `flightplan_22eb` | `flightplan_on_add_flight_btn_click_near` | `mission/flightplan.c` | Flightplan Route Architecture | Handle Add Flight button click and open package creation popup (near implementation) (13f2:22eb, near) |
| `flightplan_240b` | `flightplan_on_edit_flight_btn_click` | `mission/flightplan.c` | Flightplan Route Architecture | Handle Edit Flight button click and open callsign editor popup (far export) (13f2:240b, far) |
| `flightplan_240c` | `flightplan_on_edit_flight_btn_click_near` | `mission/flightplan.c` | Flightplan Route Architecture | Handle Edit Flight button click and open callsign editor popup (near implementation) (13f2:240c, near) |
| `flightplan_2542` | `flightplan_on_delete_flight_btn_click` | `mission/flightplan.c` | Flightplan Route Architecture | Handle Delete Flight button click and prompt confirmation (far export) (13f2:2542, far) |
| `flightplan_2543` | `flightplan_on_delete_flight_btn_click_near` | `mission/flightplan.c` | Flightplan Route Architecture | Handle Delete Flight button click and prompt confirmation (near implementation) (13f2:2543, near) |
| `flightplan_262a` | `flightplan_dispatch_editor_events` | `mission/flightplan.c` | Flightplan Route Architecture | Master window and control event dispatcher for Flightplan Waypoint Editor (far export) (13f2:262a, far) |
| `flightplan_262b` | `flightplan_dispatch_editor_events_near` | `mission/flightplan.c` | Flightplan Route Architecture | Master window and control event dispatcher for Flightplan Waypoint Editor (near implementation) (13f2:262b, near) |
| `flightplan_27dc` | `flightplan_on_cancel_dialog_btn_click` | `mission/flightplan.c` | Flightplan Route Architecture | Handle Cancel button click in flight edit/add popup (far export) (13f2:27dc, far) |
| `flightplan_27dd` | `flightplan_on_cancel_dialog_btn_click_near` | `mission/flightplan.c` | Flightplan Route Architecture | Handle Cancel button click in flight edit/add popup (near implementation) (13f2:27dd, near) |
| `flightplan_283e` | `flightplan_on_confirm_dialog_btn_click` | `mission/flightplan.c` | Flightplan Route Architecture | Handle OK button click in flight edit/add/delete popup (far export) (13f2:283e, far) |
| `flightplan_283f` | `flightplan_on_confirm_dialog_btn_click_near` | `mission/flightplan.c` | Flightplan Route Architecture | Handle OK button click in flight edit/add/delete popup (near implementation) (13f2:283f, near) |
| `flightplan_2853` | `flightplan_commit_modal_dialog_action` | `mission/flightplan.c` | Flightplan Route Architecture | Commit add, edit, or delete operations for flight packages (far export) (13f2:2853, far) |
| `flightplan_2854` | `flightplan_commit_modal_dialog_action_near` | `mission/flightplan.c` | Flightplan Route Architecture | Commit add, edit, or delete operations for flight packages (near implementation) (13f2:2854, near) |
| `flightplan_2a88` | `flightplan_init_new_flight_package` | `mission/flightplan.c` | Flightplan Route Architecture | Recursively initialize 4 aircraft slots and callsigns for new package (13f2:2a88, near) |
| `flightplan_2afe` | `flightplan_init_flight_package_entry` | `mission/flightplan.c` | Flightplan Route Architecture | Increment flight package counter and initiate aircraft slot setup (13f2:2afe, near) |
| `flightplan_2bdd` | `flightplan_on_dialog_focus_lost` | `mission/flightplan.c` | Flightplan Route Architecture | Handle flightplan editor dialog focus lost or window close event (far export) (13f2:2bdd, far) |
| `flightplan_2bde` | `flightplan_on_dialog_focus_lost_near` | `mission/flightplan.c` | Flightplan Route Architecture | Handle flightplan editor dialog focus lost or window close event (near implementation) (13f2:2bde, near) |
| `flightplan_2c2c` | `flightplan_reset_modal_edit_state` | `mission/flightplan.c` | Flightplan Route Architecture | Clear active modal edit state flags and hide transient popups (far export) (13f2:2c2c, far) |
| `flightplan_2c2d` | `flightplan_reset_modal_edit_state_near` | `mission/flightplan.c` | Flightplan Route Architecture | Clear active modal edit state flags and hide transient popups (near implementation) (13f2:2c2d, near) |
| `flightplan_2c4e` | `flightplan_set_flight_formation_code` | `mission/flightplan.c` | Flightplan Route Architecture | Set flight formation role code in active flightplan record (far export) (13f2:2c4e, far) |
| `flightplan_2c4f` | `flightplan_set_flight_formation_code_near` | `mission/flightplan.c` | Flightplan Route Architecture | Set flight formation role code in active flightplan record (near implementation) (13f2:2c4f, near) |
| `flightplan_2c6b` | `flightplan_set_flight_aircraft_count` | `mission/flightplan.c` | Flightplan Route Architecture | Set number of aircraft in active flight package (far export) (13f2:2c6b, far) |
| `flightplan_2c6c` | `flightplan_set_flight_aircraft_count_near` | `mission/flightplan.c` | Flightplan Route Architecture | Set number of aircraft in active flight package (near implementation) (13f2:2c6c, near) |
| `flightplan_2c9a` | `flightplan_render_map_route_overlay` | `mission/flightplan.c` | Flightplan Route Architecture | Render route corridors and handle interactive waypoint dragging on map (far export) (13f2:2c9a, far) |
| `flightplan_2c9b` | `flightplan_render_map_route_overlay_near` | `mission/flightplan.c` | Flightplan Route Architecture | Render route corridors and handle interactive waypoint dragging on map (near implementation) (13f2:2c9b, near) |
| `flightplan_2d30` | `flightplan_eval_threat_corridor` | `mission/flightplan.c` | Flightplan Route Architecture | Evaluate threat envelope along flight route against radar and SAM rings (far export) (13f2:2d30, far) |
| `flightplan_2d31` | `flightplan_eval_threat_corridor_near` | `mission/flightplan.c` | Flightplan Route Architecture | Evaluate threat envelope along flight route against radar and SAM rings (near implementation) (13f2:2d31, near) |
| `flightplan_2de8` | `flightplan_rasterize_route_boundary` | `mission/flightplan.c` | Flightplan Route Architecture | Rasterize corridor boundary vectors and threat circles on tactical map (far export) (13f2:2de8, far) |
| `flightplan_2de9` | `flightplan_rasterize_route_boundary_near` | `mission/flightplan.c` | Flightplan Route Architecture | Rasterize corridor boundary vectors and threat circles on tactical map (near implementation) (13f2:2de9, near) |
| `flightplan_300c` | `flightplan_inc_route_revision` | `mission/flightplan.c` | Flightplan Route Architecture | Increment flightplan route modification sequence revision counter (far export) (13f2:300c, far) |
| `flightplan_300d` | `flightplan_inc_route_revision_near` | `mission/flightplan.c` | Flightplan Route Architecture | Increment flightplan route modification sequence revision counter (near implementation) (13f2:300d, near) |
| `flightplan_301b` | `flightplan_adjust_route_tot_delta` | `mission/flightplan.c` | Flightplan Route Architecture | Adjust Time-on-Target (TOT) mission clock offset for flight route (far export) (13f2:301b, far) |
| `flightplan_301c` | `flightplan_adjust_route_tot_delta_near` | `mission/flightplan.c` | Flightplan Route Architecture | Adjust Time-on-Target (TOT) mission clock offset for flight route (near implementation) (13f2:301c, near) |
| `flightplan_302f` | `flightplan_adjust_route_alt_delta` | `mission/flightplan.c` | Flightplan Route Architecture | Adjust planned flight altitude delta across all route waypoints (far export) (13f2:302f, far) |
| `flightplan_3030` | `flightplan_adjust_route_alt_delta_near` | `mission/flightplan.c` | Flightplan Route Architecture | Adjust planned flight altitude delta across all route waypoints (near implementation) (13f2:3030, near) |
| `flightplan_3043` | `flightplan_auto_scale_flight_package` | `mission/flightplan.c` | Flightplan Route Architecture | Evaluate armament requirements and auto-scale flight package size (far export) (13f2:3043, far) |
| `flightplan_3044` | `flightplan_auto_scale_flight_package_near` | `mission/flightplan.c` | Flightplan Route Architecture | Evaluate armament requirements and auto-scale flight package size (near implementation) (13f2:3044, near) |
| `flightplan_31a3` | `flightplan_query_active_flight_id` | `mission/flightplan.c` | Flightplan Route Architecture | Query active flight package identifier from mission timing records (far export) (13f2:31a3, far) |
| `flightplan_31a4` | `flightplan_query_active_flight_id_near` | `mission/flightplan.c` | Flightplan Route Architecture | Query active flight package identifier from mission timing records (near implementation) (13f2:31a4, near) |
| `flightplan_320b` | `flightplan_set_active_flight_id` | `mission/flightplan.c` | Flightplan Route Architecture | Write active flight package identifier to mission timing records (far export) (13f2:320b, far) |
| `flightplan_320c` | `flightplan_set_active_flight_id_near` | `mission/flightplan.c` | Flightplan Route Architecture | Write active flight package identifier to mission timing records (near implementation) (13f2:320c, near) |
| `flightplan_print_2240` | `navlog_print_spool_init` | `mission/flightplan.c` | Flightplan Route Architecture | Initialize printer port and initiate navigation log print spooling (far export) (7000:2240, far) |
| `flightplan_print_2241` | `navlog_print_spool_init_near` | `mission/flightplan.c` | Flightplan Route Architecture | Initialize printer port and initiate navigation log print spooling (near implementation) (7000:2241, near) |
| `flightplan_print_2257` | `navlog_format_and_spool_printout` | `mission/flightplan.c` | Flightplan Route Architecture | Format pilot kneeboard navigation log card and spool to printer (far export) (7000:2257, far) |
| `flightplan_print_2258` | `navlog_format_and_spool_printout_near` | `mission/flightplan.c` | Flightplan Route Architecture | Format pilot kneeboard navigation log card and spool to printer (near implementation) (7000:2258, near) |
| `briefing_notes_4870` | `briefing_on_threat_note_selected` | `mission/flightplan.c` | Flightplan Route Architecture | Handle selection and highlighting of radar/SAM threat warning note (far export) (7000:4870, far) |
| `briefing_notes_4871` | `briefing_on_threat_note_selected_near` | `mission/flightplan.c` | Flightplan Route Architecture | Handle selection and highlighting of radar/SAM threat warning note (near implementation) (7000:4871, near) |
| `briefing_notes_4934` | `briefing_on_threat_note_activated` | `mission/flightplan.c` | Flightplan Route Architecture | Handle activation of threat warning note and pan map to threat (far export) (7000:4934, far) |
| `briefing_notes_4935` | `briefing_on_threat_note_activated_near` | `mission/flightplan.c` | Flightplan Route Architecture | Handle activation of threat warning note and pan map to threat (near implementation) (7000:4935, near) |


### Master Theater Campaign Target Architecture, Strategic Asset Database & Threat Assessment (`src/mission/target_threats.c`)

| Original Generic Name | Semantic Name | Source File (Address) | Subsystem | Description / Tactical Role |
|:---|:---|:---|:---|:---|
| `power_grid_5cd0` | `power_grid_eval_substation_status` | `mission/target_threats.c` (6000:5cd0) | power_grid | Evaluates electrical power grid transmission status and transformer substation integrity. (far export) |
| `power_grid_5cd1` | `power_grid_eval_substation_status_near` | `mission/target_threats.c` (6000:5cd1) | power_grid | Evaluates electrical power grid transmission status and transformer substation integrity. (near implementation) |
| `enemy_generator_8490` | `enemy_gen_spawn_interceptor_flight` | `mission/target_threats.c` (6000:8490) | enemy_generator | Generates and spawns dynamic enemy fighter interceptor flights based on theater threat level. (far export) |
| `enemy_generator_8491` | `enemy_gen_spawn_interceptor_flight_near` | `mission/target_threats.c` (6000:8491) | enemy_generator | Generates and spawns dynamic enemy fighter interceptor flights based on theater threat level. (near implementation) |
| `enemy_generator_8877` | `enemy_gen_alloc_flight_slot` | `mission/target_threats.c` (6000:8877) | enemy_generator | Allocates a free flight slot in the enemy order of battle (OOB) active table. (far export) |
| `enemy_generator_8878` | `enemy_gen_alloc_flight_slot_near` | `mission/target_threats.c` (6000:8878) | enemy_generator | Allocates a free flight slot in the enemy order of battle (OOB) active table. (near implementation) |
| `enemy_generator_8afd` | `enemy_gen_generate_flight_waypoints` | `mission/target_threats.c` (6000:8afd) | enemy_generator | Generates tactical flight route waypoints and navigation vectors for enemy flights. (far export) |
| `enemy_generator_8afe` | `enemy_gen_generate_flight_waypoints_near` | `mission/target_threats.c` (6000:8afe) | enemy_generator | Generates tactical flight route waypoints and navigation vectors for enemy flights. (near implementation) |
| `enemy_generator_9266` | `enemy_gen_reset_spawner_state` | `mission/target_threats.c` (6000:9266) | enemy_generator | Resets enemy generator spawner state machine and active flight buffers. (far export) |
| `enemy_generator_9267` | `enemy_gen_reset_spawner_state_near` | `mission/target_threats.c` (6000:9267) | enemy_generator | Resets enemy generator spawner state machine and active flight buffers. (near implementation) |
| `enemy_generator_965e` | `enemy_gen_register_flight_table` | `mission/target_threats.c` (6000:965e) | enemy_generator | Registers enemy flight parameters and assignment into active campaign tables. (far export) |
| `enemy_generator_965f` | `enemy_gen_register_flight_table_near` | `mission/target_threats.c` (6000:965f) | enemy_generator | Registers enemy flight parameters and assignment into active campaign tables. (near implementation) |
| `patrol_routes_4320` | `patrol_routes_calc_cap_orbit` | `mission/target_threats.c` (7000:4320) | patrol_routes | Calculates Combat Air Patrol (CAP) racetrack orbit patterns and loiter stations. (far export) |
| `patrol_routes_4321` | `patrol_routes_calc_cap_orbit_near` | `mission/target_threats.c` (7000:4321) | patrol_routes | Calculates Combat Air Patrol (CAP) racetrack orbit patterns and loiter stations. (near implementation) |
| `target_sectors_81d0` | `target_sectors_eval_priority_weights` | `mission/target_threats.c` (7000:81d0) | target_sectors | Evaluates strategic target sector partitions and calculates tactical priority weights. (far export) |
| `target_sectors_81d1` | `target_sectors_eval_priority_weights_near` | `mission/target_threats.c` (7000:81d1) | target_sectors | Evaluates strategic target sector partitions and calculates tactical priority weights. (near implementation) |
| `pol_tanks_3610` | `pol_tanks_calc_fuel_blast_radius` | `mission/target_threats.c` (9000:3610) | pol_tanks | Calculates petroleum, oil & lubricants (POL) fuel storage tank capacity and explosion blast radius. (far export) |
| `pol_tanks_3611` | `pol_tanks_calc_fuel_blast_radius_near` | `mission/target_threats.c` (9000:3611) | pol_tanks | Calculates petroleum, oil & lubricants (POL) fuel storage tank capacity and explosion blast radius. (near implementation) |
| `sector_manager_5ef0` | `sector_mgr_handle_dialog_event` | `mission/target_threats.c` (9000:5ef0) | sector_manager | Handles GUI event dispatching for the theater campaign sector manager dialog. (far export) |
| `sector_manager_5ef1` | `sector_mgr_handle_dialog_event_near` | `mission/target_threats.c` (9000:5ef1) | sector_manager | Handles GUI event dispatching for the theater campaign sector manager dialog. (near implementation) |
| `sector_manager_5f56` | `sector_mgr_build_defense_controls` | `mission/target_threats.c` (9000:5f56) | sector_manager | Constructs UI control widgets for sector defensive posture and threat display. (far export) |
| `sector_manager_5f57` | `sector_mgr_build_defense_controls_near` | `mission/target_threats.c` (9000:5f57) | sector_manager | Constructs UI control widgets for sector defensive posture and threat display. (near implementation) |
| `sector_manager_6087` | `sector_mgr_init_frontline_panel` | `mission/target_threats.c` (9000:6087) | sector_manager | Initializes frontline position panel and sector control indicators. (far export) |
| `sector_manager_6088` | `sector_mgr_init_frontline_panel_near` | `mission/target_threats.c` (9000:6088) | sector_manager | Initializes frontline position panel and sector control indicators. (near implementation) |
| `sector_manager_60fa` | `sector_mgr_init_threat_indicators` | `mission/target_threats.c` (9000:60fa) | sector_manager | Initializes threat level warning indicators and sector defense ratings. (far export) |
| `sector_manager_60fb` | `sector_mgr_init_threat_indicators_near` | `mission/target_threats.c` (9000:60fb) | sector_manager | Initializes threat level warning indicators and sector defense ratings. (near implementation) |
| `sector_manager_616d` | `sector_mgr_build_ato_widgets` | `mission/target_threats.c` (9000:616d) | sector_manager | Constructs air tasking order (ATO) target selection widgets and listboxes. (far export) |
| `sector_manager_616e` | `sector_mgr_build_ato_widgets_near` | `mission/target_threats.c` (9000:616e) | sector_manager | Constructs air tasking order (ATO) target selection widgets and listboxes. (near implementation) |
| `sector_manager_6319` | `sector_mgr_build_radar_coverage_display` | `mission/target_threats.c` (9000:6319) | sector_manager | Builds interactive graphical display of sector radar and SAM coverage envelopes. (far export) |
| `sector_manager_631a` | `sector_mgr_build_radar_coverage_display_near` | `mission/target_threats.c` (9000:631a) | sector_manager | Builds interactive graphical display of sector radar and SAM coverage envelopes. (near implementation) |
| `sector_manager_6fb2` | `sector_mgr_build_reinforcement_dialog` | `mission/target_threats.c` (9000:6fb2) | sector_manager | Builds sector reinforcement scheduling dialog and battalion transfer controls. (far export) |
| `sector_manager_6fb3` | `sector_mgr_build_reinforcement_dialog_near` | `mission/target_threats.c` (9000:6fb3) | sector_manager | Builds sector reinforcement scheduling dialog and battalion transfer controls. (near implementation) |
| `sector_manager_7691` | `sector_mgr_sync_frontline_state` | `mission/target_threats.c` (9000:7691) | sector_manager | Synchronizes dynamic frontline battle movement state across theater sectors. (far export) |
| `sector_manager_7692` | `sector_mgr_sync_frontline_state_near` | `mission/target_threats.c` (9000:7692) | sector_manager | Synchronizes dynamic frontline battle movement state across theater sectors. (near implementation) |
| `sector_manager_7f50` | `sector_mgr_update_boundary_lines` | `mission/target_threats.c` (9000:7f50) | sector_manager | Updates vector coordinate arrays for contested sector boundary lines. (far export) |
| `sector_manager_7f51` | `sector_mgr_update_boundary_lines_near` | `mission/target_threats.c` (9000:7f51) | sector_manager | Updates vector coordinate arrays for contested sector boundary lines. (near implementation) |
| `sector_manager_809f` | `sector_mgr_render_listbox_item` | `mission/target_threats.c` (9000:809f) | sector_manager | Renders an individual sector item in the target sector listbox control. (far export) |
| `sector_manager_80a0` | `sector_mgr_render_listbox_item_near` | `mission/target_threats.c` (9000:80a0) | sector_manager | Renders an individual sector item in the target sector listbox control. (near implementation) |
| `sector_manager_81dc` | `sector_mgr_update_defensive_icons` | `mission/target_threats.c` (9000:81dc) | sector_manager | Updates defensive fortification and AAA battery icons on the sector map. (far export) |
| `sector_manager_81dd` | `sector_mgr_update_defensive_icons_near` | `mission/target_threats.c` (9000:81dd) | sector_manager | Updates defensive fortification and AAA battery icons on the sector map. (near implementation) |
| `sector_manager_82a2` | `sector_mgr_refresh_alert_banners` | `mission/target_threats.c` (9000:82a2) | sector_manager | Refreshes tactical warning alert banners and flashing border highlights. (far export) |
| `sector_manager_82a3` | `sector_mgr_refresh_alert_banners_near` | `mission/target_threats.c` (9000:82a3) | sector_manager | Refreshes tactical warning alert banners and flashing border highlights. (near implementation) |
| `sector_manager_8532` | `sector_mgr_idle_tick_stub` | `mission/target_threats.c` (9000:8532) | sector_manager | Idle tick callback stub for sector manager UI message loop. (far export) |
| `sector_manager_8533` | `sector_mgr_idle_tick_stub_near` | `mission/target_threats.c` (9000:8533) | sector_manager | Idle tick callback stub for sector manager UI message loop. (near implementation) |
| `sector_manager_8539` | `sector_mgr_build_abort_confirm_box` | `mission/target_threats.c` (9000:8539) | sector_manager | Constructs confirmation dialog box for aborting sector tasking assignment. (far export) |
| `sector_manager_853a` | `sector_mgr_build_abort_confirm_box_near` | `mission/target_threats.c` (9000:853a) | sector_manager | Constructs confirmation dialog box for aborting sector tasking assignment. (near implementation) |
| `sector_manager_867a` | `sector_mgr_build_status_prompt` | `mission/target_threats.c` (9000:867a) | sector_manager | Constructs sector status refresh notification dialog prompt. (far export) |
| `sector_manager_867b` | `sector_mgr_build_status_prompt_near` | `mission/target_threats.c` (9000:867b) | sector_manager | Constructs sector status refresh notification dialog prompt. (near implementation) |
| `sector_manager_874e` | `sector_mgr_on_click_accept_sector` | `mission/target_threats.c` (9000:874e) | sector_manager | Button click event handler for accepting selected sector mission tasking. (far export) |
| `sector_manager_874f` | `sector_mgr_on_click_accept_sector_near` | `mission/target_threats.c` (9000:874f) | sector_manager | Button click event handler for accepting selected sector mission tasking. (near implementation) |
| `sector_manager_8796` | `sector_mgr_on_click_cancel_dialog` | `mission/target_threats.c` (9000:8796) | sector_manager | Button click event handler for cancelling sector management dialog. (far export) |
| `sector_manager_8797` | `sector_mgr_on_click_cancel_dialog_near` | `mission/target_threats.c` (9000:8797) | sector_manager | Button click event handler for cancelling sector management dialog. (near implementation) |
| `sector_manager_87d1` | `sector_mgr_on_click_toggle_frontline` | `mission/target_threats.c` (9000:87d1) | sector_manager | Button click event handler for toggling frontline display overlay mode. (far export) |
| `sector_manager_87d2` | `sector_mgr_on_click_toggle_frontline_near` | `mission/target_threats.c` (9000:87d2) | sector_manager | Button click event handler for toggling frontline display overlay mode. (near implementation) |
| `sector_manager_880c` | `sector_mgr_on_click_open_dossier` | `mission/target_threats.c` (9000:880c) | sector_manager | Button click event handler for opening detailed sector intelligence dossier. (far export) |
| `sector_manager_880d` | `sector_mgr_on_click_open_dossier_near` | `mission/target_threats.c` (9000:880d) | sector_manager | Button click event handler for opening detailed sector intelligence dossier. (near implementation) |
| `sector_manager_8821` | `sector_mgr_rerender_dialog_frames` | `mission/target_threats.c` (9000:8821) | sector_manager | Forces complete re-rendering of all sector manager 3D beveled dialog frames. (far export) |
| `sector_manager_8822` | `sector_mgr_rerender_dialog_frames_near` | `mission/target_threats.c` (9000:8822) | sector_manager | Forces complete re-rendering of all sector manager 3D beveled dialog frames. (near implementation) |
| `sector_manager_8af6` | `sector_mgr_on_click_close_dossier` | `mission/target_threats.c` (9000:8af6) | sector_manager | Button click event handler for closing sector intelligence dossier view. (far export) |
| `sector_manager_8af7` | `sector_mgr_on_click_close_dossier_near` | `mission/target_threats.c` (9000:8af7) | sector_manager | Button click event handler for closing sector intelligence dossier view. (near implementation) |
| `sector_manager_8b19` | `sector_mgr_build_recon_photo_panel` | `mission/target_threats.c` (9000:8b19) | sector_manager | Constructs aerial reconnaissance photography preview panel for the sector. (far export) |
| `sector_manager_8b1a` | `sector_mgr_build_recon_photo_panel_near` | `mission/target_threats.c` (9000:8b1a) | sector_manager | Constructs aerial reconnaissance photography preview panel for the sector. (near implementation) |
| `task_retarget_8da0` | `task_retarget_calc_alternate_route` | `mission/target_threats.c` (9000:8da0) | task_retarget | Calculates in-flight dynamic retargeting route to secondary target or divert airfield. (far export) |
| `task_retarget_8da1` | `task_retarget_calc_alternate_route_near` | `mission/target_threats.c` (9000:8da1) | task_retarget | Calculates in-flight dynamic retargeting route to secondary target or divert airfield. (near implementation) |
| `water_towers_04b0` | `water_towers_scan_landmark_targets` | `mission/target_threats.c` (a000:04b0) | water_towers | Scans municipal water infrastructure and navigational landmark targets in theater. (far export) |
| `water_towers_04b1` | `water_towers_scan_landmark_targets_near` | `mission/target_threats.c` (a000:04b1) | water_towers | Scans municipal water infrastructure and navigational landmark targets in theater. (near implementation) |
| `water_towers_053e` | `water_towers_calc_projection_los` | `mission/target_threats.c` (a000:053e) | water_towers | Calculates geographic projection, perspective scaling, and line-of-sight to landmarks. (far export) |
| `water_towers_053f` | `water_towers_calc_projection_los_near` | `mission/target_threats.c` (a000:053f) | water_towers | Calculates geographic projection, perspective scaling, and line-of-sight to landmarks. (near implementation) |
| `water_towers_06ea` | `water_towers_clear_overlay_buffer` | `mission/target_threats.c` (a000:06ea) | water_towers | Clears landmark target overlay raster buffer. (far export) |
| `water_towers_06eb` | `water_towers_clear_overlay_buffer_near` | `mission/target_threats.c` (a000:06eb) | water_towers | Clears landmark target overlay raster buffer. (near implementation) |
| `water_towers_071e` | `water_towers_project_map_coordinates` | `mission/target_threats.c` (a000:071e) | water_towers | Projects world landmark geographic coordinates to tactical map screen coordinates. (far export) |
| `water_towers_071f` | `water_towers_project_map_coordinates_near` | `mission/target_threats.c` (a000:071f) | water_towers | Projects world landmark geographic coordinates to tactical map screen coordinates. (near implementation) |
| `water_towers_0776` | `water_towers_rasterize_corridor_line` | `mission/target_threats.c` (a000:0776) | water_towers | Rasterizes navigation corridor boundary lines using Bresenham line algorithm. (far export) |
| `water_towers_0777` | `water_towers_rasterize_corridor_line_near` | `mission/target_threats.c` (a000:0777) | water_towers | Rasterizes navigation corridor boundary lines using Bresenham line algorithm. (near implementation) |
| `target_damage_1a90` | `target_damage_eval_structural_dispatch` | `mission/target_threats.c` (a000:1a90) | target_damage | Master dispatcher for evaluating structural target damage based on ordnance impact. (far export) |
| `target_damage_1a91` | `target_damage_eval_structural_dispatch_near` | `mission/target_threats.c` (a000:1a91) | target_damage | Master dispatcher for evaluating structural target damage based on ordnance impact. (near implementation) |
| `target_damage_1adc` | `target_damage_calc_hardened_bunker` | `mission/target_threats.c` (a000:1adc) | target_damage | Calculates blast overpressure and penetration damage for hardened bunker targets. (far export) |
| `target_damage_1add` | `target_damage_calc_hardened_bunker_near` | `mission/target_threats.c` (a000:1add) | target_damage | Calculates blast overpressure and penetration damage for hardened bunker targets. (near implementation) |
| `target_damage_395a` | `target_damage_calc_surface_facility` | `mission/target_threats.c` (a000:395a) | target_damage | Calculates surface blast wave and shrapnel dispersion for unhardened surface facilities. (far export) |
| `target_damage_395b` | `target_damage_calc_surface_facility_near` | `mission/target_threats.c` (a000:395b) | target_damage | Calculates surface blast wave and shrapnel dispersion for unhardened surface facilities. (near implementation) |
| `target_damage_5788` | `target_damage_build_report_dialog` | `mission/target_threats.c` (a000:5788) | target_damage | Constructs GUI controls for the target damage assessment report dialog. (far export) |
| `target_damage_5789` | `target_damage_build_report_dialog_near` | `mission/target_threats.c` (a000:5789) | target_damage | Constructs GUI controls for the target damage assessment report dialog. (near implementation) |
| `target_damage_5d91` | `target_damage_eval_ordnance_lethality` | `mission/target_threats.c` (a000:5d91) | target_damage | Core analytical engine evaluating weapon lethality vs target armor and hardness. (far export) |
| `target_damage_5d92` | `target_damage_eval_ordnance_lethality_near` | `mission/target_threats.c` (a000:5d92) | target_damage | Core analytical engine evaluating weapon lethality vs target armor and hardness. (near implementation) |
| `target_damage_6010` | `target_damage_render_runway_craters` | `mission/target_threats.c` (a000:6010) | target_damage | Renders airfield runway cratering patterns from JP233 and anti-runway submunitions. (far export) |
| `target_damage_6011` | `target_damage_render_runway_craters_near` | `mission/target_threats.c` (a000:6011) | target_damage | Renders airfield runway cratering patterns from JP233 and anti-runway submunitions. (near implementation) |
| `target_damage_635d` | `target_damage_render_taxiway_damage` | `mission/target_threats.c` (a000:635d) | target_damage | Renders taxiway and aircraft revetment fragmentation damage on tactical map. (far export) |
| `target_damage_635e` | `target_damage_render_taxiway_damage_near` | `mission/target_threats.c` (a000:635e) | target_damage | Renders taxiway and aircraft revetment fragmentation damage on tactical map. (near implementation) |
| `target_damage_65a1` | `target_damage_render_hangar_fire` | `mission/target_threats.c` (a000:65a1) | target_damage | Renders aircraft hangar structural collapse and smoke/fire plumes. (far export) |
| `target_damage_65a2` | `target_damage_render_hangar_fire_near` | `mission/target_threats.c` (a000:65a2) | target_damage | Renders aircraft hangar structural collapse and smoke/fire plumes. (near implementation) |
| `target_damage_67af` | `target_damage_render_radar_destruction` | `mission/target_threats.c` (a000:67af) | target_damage | Renders early warning radar antenna dish collapse and transmitter shack blast wreckage. (far export) |
| `target_damage_67b0` | `target_damage_render_radar_destruction_near` | `mission/target_threats.c` (a000:67b0) | target_damage | Renders early warning radar antenna dish collapse and transmitter shack blast wreckage. (near implementation) |
| `target_damage_6b55` | `target_damage_render_pol_explosion` | `mission/target_threats.c` (a000:6b55) | target_damage | Renders catastrophic POL fuel storage tank explosion and heavy black smoke plume. (far export) |
| `target_damage_6b56` | `target_damage_render_pol_explosion_near` | `mission/target_threats.c` (a000:6b56) | target_damage | Renders catastrophic POL fuel storage tank explosion and heavy black smoke plume. (near implementation) |
| `target_damage_6fb2` | `target_damage_render_ammo_detonation` | `mission/target_threats.c` (a000:6fb2) | target_damage | Renders ammunition dump sympathetic detonation and secondary cook-off explosions. (far export) |
| `target_damage_6fb3` | `target_damage_render_ammo_detonation_near` | `mission/target_threats.c` (a000:6fb3) | target_damage | Renders ammunition dump sympathetic detonation and secondary cook-off explosions. (near implementation) |
| `target_damage_72ac` | `target_damage_render_bridge_collapse` | `mission/target_threats.c` (a000:72ac) | target_damage | Renders bridge structural span collapse and fallen roadway rubble blocking river. (far export) |
| `target_damage_72ad` | `target_damage_render_bridge_collapse_near` | `mission/target_threats.c` (a000:72ad) | target_damage | Renders bridge structural span collapse and fallen roadway rubble blocking river. (near implementation) |
| `target_damage_766d` | `target_damage_render_rail_wreckage` | `mission/target_threats.c` (a000:766d) | target_damage | Renders railway marshalling yard derailment and twisted track wreckage. (far export) |
| `target_damage_766e` | `target_damage_render_rail_wreckage_near` | `mission/target_threats.c` (a000:766e) | target_damage | Renders railway marshalling yard derailment and twisted track wreckage. (near implementation) |
| `target_damage_78e7` | `target_damage_trigger_secondary_blast` | `mission/target_threats.c` (a000:78e7) | target_damage | Triggers secondary shockwave and adjacent facility collateral damage calculation. (far export) |
| `target_damage_78e8` | `target_damage_trigger_secondary_blast_near` | `mission/target_threats.c` (a000:78e8) | target_damage | Triggers secondary shockwave and adjacent facility collateral damage calculation. (near implementation) |
| `target_damage_7908` | `target_damage_on_click_detail_btn` | `mission/target_threats.c` (a000:7908) | target_damage | Button click event handler for viewing target damage structural breakdown. (far export) |
| `target_damage_7909` | `target_damage_on_click_detail_btn_near` | `mission/target_threats.c` (a000:7909) | target_damage | Button click event handler for viewing target damage structural breakdown. (near implementation) |
| `target_damage_7adc` | `target_damage_on_click_repair_toggle` | `mission/target_threats.c` (a000:7adc) | target_damage | Button click event handler for toggling target repair schedule forecast. (far export) |
| `target_damage_7add` | `target_damage_on_click_repair_toggle_near` | `mission/target_threats.c` (a000:7add) | target_damage | Button click event handler for toggling target repair schedule forecast. (near implementation) |
| `target_damage_7cbe` | `target_damage_calc_repair_timer` | `mission/target_threats.c` (a000:7cbe) | target_damage | Calculates target engineering reconstitution and repair timer based on engineering brigade availability. (far export) |
| `target_damage_7cbf` | `target_damage_calc_repair_timer_near` | `mission/target_threats.c` (a000:7cbf) | target_damage | Calculates target engineering reconstitution and repair timer based on engineering brigade availability. (near implementation) |
| `command_centers_7d80` | `command_centers_eval_c3i_integrity` | `mission/target_threats.c` (a000:7d80) | command_centers | Evaluates command bunker structural integrity and communications network disruption. (far export) |
| `command_centers_7d81` | `command_centers_eval_c3i_integrity_near` | `mission/target_threats.c` (a000:7d81) | command_centers | Evaluates command bunker structural integrity and communications network disruption. (near implementation) |
| `sector_briefing_80a0` | `sector_briefing_compile_threat_intel` | `mission/target_threats.c` (a000:80a0) | sector_briefing | Compiles comprehensive tactical intelligence threat summary and briefing notes for sector. (far export) |
| `sector_briefing_80a1` | `sector_briefing_compile_threat_intel_near` | `mission/target_threats.c` (a000:80a1) | sector_briefing | Compiles comprehensive tactical intelligence threat summary and briefing notes for sector. (near implementation) |
| `pilot_debrief_ad70` | `pilot_debrief_calc_mission_scores` | `mission/target_threats.c` (a000:ad70) | pilot_debrief | Master post-mission flight debriefing calculator computing flight scoring and ordnance effectiveness. (far export) |
| `pilot_debrief_ad71` | `pilot_debrief_calc_mission_scores_near` | `mission/target_threats.c` (a000:ad71) | pilot_debrief | Master post-mission flight debriefing calculator computing flight scoring and ordnance effectiveness. (near implementation) |
| `pilot_debrief_ade2` | `pilot_debrief_reset_score_tables` | `mission/target_threats.c` (a000:ade2) | pilot_debrief | Resets pilot debriefing score accumulator tables and kill tally counters. (far export) |
| `pilot_debrief_ade3` | `pilot_debrief_reset_score_tables_near` | `mission/target_threats.c` (a000:ade3) | pilot_debrief | Resets pilot debriefing score accumulator tables and kill tally counters. (near implementation) |
| `pilot_debrief_adef` | `pilot_debrief_calc_ag_target_points` | `mission/target_threats.c` (a000:adef) | pilot_debrief | Calculates air-to-ground target destruction victory points and tactical merit scores. (far export) |
| `pilot_debrief_adf0` | `pilot_debrief_calc_ag_target_points_near` | `mission/target_threats.c` (a000:adf0) | pilot_debrief | Calculates air-to-ground target destruction victory points and tactical merit scores. (near implementation) |
| `pilot_debrief_aece` | `pilot_debrief_eval_release_accuracy` | `mission/target_threats.c` (a000:aece) | pilot_debrief | Evaluates weapon release parameters, dive angles, release altitudes, and CEP accuracy. (far export) |
| `pilot_debrief_aecf` | `pilot_debrief_eval_release_accuracy_near` | `mission/target_threats.c` (a000:aecf) | pilot_debrief | Evaluates weapon release parameters, dive angles, release altitudes, and CEP accuracy. (near implementation) |
| `pilot_debrief_b570` | `pilot_debrief_calc_survivability_rating` | `mission/target_threats.c` (a000:b570) | pilot_debrief | Calculates pilot survivability index based on threat exposure and SAM evasions. (far export) |
| `pilot_debrief_b571` | `pilot_debrief_calc_survivability_rating_near` | `mission/target_threats.c` (a000:b571) | pilot_debrief | Calculates pilot survivability index based on threat exposure and SAM evasions. (near implementation) |
| `pilot_debrief_b947` | `pilot_debrief_eval_corridor_adherence` | `mission/target_threats.c` (a000:b947) | pilot_debrief | Evaluates adherence to planned ingress/egress low-level flight corridors and TOT timing. (far export) |
| `pilot_debrief_b948` | `pilot_debrief_eval_corridor_adherence_near` | `mission/target_threats.c` (a000:b948) | pilot_debrief | Evaluates adherence to planned ingress/egress low-level flight corridors and TOT timing. (near implementation) |
| `pilot_debrief_c15d` | `pilot_debrief_compile_event_timeline` | `mission/target_threats.c` (a000:c15d) | pilot_debrief | Compiles chronological combat mission event timeline from takeoff to touchdown. (far export) |
| `pilot_debrief_c15e` | `pilot_debrief_compile_event_timeline_near` | `mission/target_threats.c` (a000:c15e) | pilot_debrief | Compiles chronological combat mission event timeline from takeoff to touchdown. (near implementation) |
| `pilot_debrief_c2dc` | `pilot_debrief_render_score_page1` | `mission/target_threats.c` (a000:c2dc) | pilot_debrief | Renders post-mission debriefing scoring and victory points overview page 1. (far export) |
| `pilot_debrief_c2dd` | `pilot_debrief_render_score_page1_near` | `mission/target_threats.c` (a000:c2dd) | pilot_debrief | Renders post-mission debriefing scoring and victory points overview page 1. (near implementation) |
| `pilot_debrief_c78c` | `pilot_debrief_render_target_page2` | `mission/target_threats.c` (a000:c78c) | pilot_debrief | Renders confirmed targets destroyed breakdown and battle damage list page 2. (far export) |
| `pilot_debrief_c78d` | `pilot_debrief_render_target_page2_near` | `mission/target_threats.c` (a000:c78d) | pilot_debrief | Renders confirmed targets destroyed breakdown and battle damage list page 2. (near implementation) |
| `pilot_debrief_cc42` | `pilot_debrief_render_ordnance_page3` | `mission/target_threats.c` (a000:cc42) | pilot_debrief | Renders ordnance consumption, hits/misses, and weapon effectiveness page 3. (far export) |
| `pilot_debrief_cc43` | `pilot_debrief_render_ordnance_page3_near` | `mission/target_threats.c` (a000:cc43) | pilot_debrief | Renders ordnance consumption, hits/misses, and weapon effectiveness page 3. (near implementation) |
| `pilot_debrief_d0f2` | `pilot_debrief_render_remarks_page4` | `mission/target_threats.c` (a000:d0f2) | pilot_debrief | Renders flight lead commanding officer remarks and mission critique page 4. (far export) |
| `pilot_debrief_d0f3` | `pilot_debrief_render_remarks_page4_near` | `mission/target_threats.c` (a000:d0f3) | pilot_debrief | Renders flight lead commanding officer remarks and mission critique page 4. (near implementation) |
| `pilot_debrief_d5a8` | `pilot_debrief_format_text_line` | `mission/target_threats.c` (a000:d5a8) | pilot_debrief | Formats a single line of debriefing report text into the display line buffer. (far export) |
| `pilot_debrief_d5a9` | `pilot_debrief_format_text_line_near` | `mission/target_threats.c` (a000:d5a9) | pilot_debrief | Formats a single line of debriefing report text into the display line buffer. (near implementation) |
| `pilot_debrief_d6db` | `pilot_debrief_draw_flight_tracks` | `mission/target_threats.c` (a000:d6db) | pilot_debrief | Draws actual flown flight path vs planned flight route on tactical debrief map. (far export) |
| `pilot_debrief_d6dc` | `pilot_debrief_draw_flight_tracks_near` | `mission/target_threats.c` (a000:d6dc) | pilot_debrief | Draws actual flown flight path vs planned flight route on tactical debrief map. (near implementation) |
| `pilot_debrief_dc31` | `pilot_debrief_check_medal_awards` | `mission/target_threats.c` (a000:dc31) | pilot_debrief | Evaluates mission performance against criteria for medals, citations, and promotion. (far export) |
| `pilot_debrief_dc32` | `pilot_debrief_check_medal_awards_near` | `mission/target_threats.c` (a000:dc32) | pilot_debrief | Evaluates mission performance against criteria for medals, citations, and promotion. (near implementation) |
| `pilot_debrief_dc56` | `pilot_debrief_query_pilot_status` | `mission/target_threats.c` (a000:dc56) | pilot_debrief | Queries pilot status code (Safe Return, Injured, Ejected, KIA, MIA, POW). (far export) |
| `pilot_debrief_dc57` | `pilot_debrief_query_pilot_status_near` | `mission/target_threats.c` (a000:dc57) | pilot_debrief | Queries pilot status code (Safe Return, Injured, Ejected, KIA, MIA, POW). (near implementation) |
| `pilot_debrief_dc79` | `pilot_debrief_eval_mission_success` | `mission/target_threats.c` (a000:dc79) | pilot_debrief | Evaluates overall mission success or failure based on primary target destruction. (far export) |
| `pilot_debrief_dc7a` | `pilot_debrief_eval_mission_success_near` | `mission/target_threats.c` (a000:dc7a) | pilot_debrief | Evaluates overall mission success or failure based on primary target destruction. (near implementation) |
| `pilot_debrief_dc8b` | `pilot_debrief_analyze_subsystem_stress` | `mission/target_threats.c` (a000:dc8b) | pilot_debrief | Performs deep flight recorder telemetry analysis of airframe stress, G-forces, and fuel flow. (far export) |
| `pilot_debrief_dc8c` | `pilot_debrief_analyze_subsystem_stress_near` | `mission/target_threats.c` (a000:dc8c) | pilot_debrief | Performs deep flight recorder telemetry analysis of airframe stress, G-forces, and fuel flow. (near implementation) |
| `pilot_debrief_e64e` | `pilot_debrief_finalize_log_serializer` | `mission/target_threats.c` (a000:e64e) | pilot_debrief | Serializes completed mission debrief log into campaign permanent history archive. (far export) |
| `pilot_debrief_e64f` | `pilot_debrief_finalize_log_serializer_near` | `mission/target_threats.c` (a000:e64f) | pilot_debrief | Serializes completed mission debrief log into campaign permanent history archive. (near implementation) |
| `bda_report_e7a0` | `bda_report_eval_strike_analysis` | `mission/target_threats.c` (a000:e7a0) | bda_report | Master evaluator for Battle Damage Assessment (BDA) strike analysis and target confirmation. (far export) |
| `bda_report_e7a1` | `bda_report_eval_strike_analysis_near` | `mission/target_threats.c` (a000:e7a1) | bda_report | Master evaluator for Battle Damage Assessment (BDA) strike analysis and target confirmation. (near implementation) |
| `bda_report_e812` | `bda_report_reset_target_table` | `mission/target_threats.c` (a000:e812) | bda_report | Resets BDA target reconnaissance verification table and photo analysis caches. (far export) |
| `bda_report_e813` | `bda_report_reset_target_table_near` | `mission/target_threats.c` (a000:e813) | bda_report | Resets BDA target reconnaissance verification table and photo analysis caches. (near implementation) |
| `bda_report_e81f` | `bda_report_calc_damage_percentage` | `mission/target_threats.c` (a000:e81f) | bda_report | Calculates target overall damage percentage based on destroyed subcomponents. (far export) |
| `bda_report_e820` | `bda_report_calc_damage_percentage_near` | `mission/target_threats.c` (a000:e820) | bda_report | Calculates target overall damage percentage based on destroyed subcomponents. (near implementation) |
| `bda_report_e964` | `bda_report_compile_recon_report` | `mission/target_threats.c` (a000:e964) | bda_report | Compiles post-strike aerial reconnaissance photography report and target status. (far export) |
| `bda_report_e965` | `bda_report_compile_recon_report_near` | `mission/target_threats.c` (a000:e965) | bda_report | Compiles post-strike aerial reconnaissance photography report and target status. (near implementation) |
| `bda_report_f0e6` | `bda_report_eval_theater_status_changes` | `mission/target_threats.c` (a000:f0e6) | bda_report | Evaluates strategic theater campaign impacts resulting from target destruction. (far export) |
| `bda_report_f0e7` | `bda_report_eval_theater_status_changes_near` | `mission/target_threats.c` (a000:f0e7) | bda_report | Evaluates strategic theater campaign impacts resulting from target destruction. (near implementation) |
| `bda_report_f4cf` | `bda_report_assess_collateral_impact` | `mission/target_threats.c` (a000:f4cf) | bda_report | Assesses collateral civilian infrastructure damage and environmental hazards. (far export) |
| `bda_report_f4d0` | `bda_report_assess_collateral_impact_near` | `mission/target_threats.c` (a000:f4d0) | bda_report | Assesses collateral civilian infrastructure damage and environmental hazards. (near implementation) |
| `bda_report_fcf8` | `bda_report_calc_reconstitution_time` | `mission/target_threats.c` (a000:fcf8) | bda_report | Calculates enemy target reconstitution and engineering repair countdown timetable. (far export) |
| `bda_report_fcf9` | `bda_report_calc_reconstitution_time_near` | `mission/target_threats.c` (a000:fcf9) | bda_report | Calculates enemy target reconstitution and engineering repair countdown timetable. (near implementation) |
| `bda_report_ffee` | `bda_report_render_overview_page1` | `mission/target_threats.c` (a000:ffee) | bda_report | Renders BDA post-strike target damage overview and status summary page 1. (far export) |
| `bda_report_ffef` | `bda_report_render_overview_page1_near` | `mission/target_threats.c` (a000:ffef) | bda_report | Renders BDA post-strike target damage overview and status summary page 1. (near implementation) |
| `bda_report_05f1` | `bda_report_render_impact_page2` | `mission/target_threats.c` (b000:05f1) | bda_report | Renders BDA ordnance impact points and crater analysis diagram page 2. (far export) |
| `bda_report_05f2` | `bda_report_render_impact_page2_near` | `mission/target_threats.c` (b000:05f2) | bda_report | Renders BDA ordnance impact points and crater analysis diagram page 2. (near implementation) |
| `bda_report_0bf4` | `bda_report_render_recon_page3` | `mission/target_threats.c` (b000:0bf4) | bda_report | Renders BDA post-strike aerial reconnaissance photography analysis page 3. (far export) |
| `bda_report_0bf5` | `bda_report_render_recon_page3_near` | `mission/target_threats.c` (b000:0bf5) | bda_report | Renders BDA post-strike aerial reconnaissance photography analysis page 3. (near implementation) |
| `bda_report_11f7` | `bda_report_render_summary_page4` | `mission/target_threats.c` (b000:11f7) | bda_report | Renders BDA theater strategic campaign impact and retargeting recommendation page 4. (far export) |
| `bda_report_11f8` | `bda_report_render_summary_page4_near` | `mission/target_threats.c` (b000:11f8) | bda_report | Renders BDA theater strategic campaign impact and retargeting recommendation page 4. (near implementation) |
| `bda_report_17fa` | `bda_report_format_tabular_entry` | `mission/target_threats.c` (b000:17fa) | bda_report | Formats a single tabular target assessment line entry in the BDA dossier. (far export) |
| `bda_report_17fb` | `bda_report_format_tabular_entry_near` | `mission/target_threats.c` (b000:17fb) | bda_report | Formats a single tabular target assessment line entry in the BDA dossier. (near implementation) |
| `bda_report_196b` | `bda_report_draw_target_map_plot` | `mission/target_threats.c` (b000:196b) | bda_report | Draws target coordinate location plot and blast zone on tactical recon map. (far export) |
| `bda_report_196c` | `bda_report_draw_target_map_plot_near` | `mission/target_threats.c` (b000:196c) | bda_report | Draws target coordinate location plot and blast zone on tactical recon map. (near implementation) |
| `bda_report_1e0c` | `bda_report_verify_destruction_threshold` | `mission/target_threats.c` (b000:1e0c) | bda_report | Verifies if target structural damage exceeds threshold required for confirmed kill. (far export) |
| `bda_report_1e0d` | `bda_report_verify_destruction_threshold_near` | `mission/target_threats.c` (b000:1e0d) | bda_report | Verifies if target structural damage exceeds threshold required for confirmed kill. (near implementation) |
| `bda_report_1e31` | `bda_report_query_capability_index` | `mission/target_threats.c` (b000:1e31) | bda_report | Queries remaining target operational capability index (0..100%). (far export) |
| `bda_report_1e32` | `bda_report_query_capability_index_near` | `mission/target_threats.c` (b000:1e32) | bda_report | Queries remaining target operational capability index (0..100%). (near implementation) |
| `bda_report_1e8e` | `bda_report_validate_recon_confirmation` | `mission/target_threats.c` (b000:1e8e) | bda_report | Validates whether aerial recon photo confirms visual target destruction. (far export) |
| `bda_report_1e8f` | `bda_report_validate_recon_confirmation_near` | `mission/target_threats.c` (b000:1e8f) | bda_report | Validates whether aerial recon photo confirms visual target destruction. (near implementation) |
| `bda_report_1ea5` | `bda_report_parse_impact_coordinates` | `mission/target_threats.c` (b000:1ea5) | bda_report | Deep analytical parsing of weapon impact coordinates and blast dispersion geometry. (far export) |
| `bda_report_1ea6` | `bda_report_parse_impact_coordinates_near` | `mission/target_threats.c` (b000:1ea6) | bda_report | Deep analytical parsing of weapon impact coordinates and blast dispersion geometry. (near implementation) |
| `bda_report_2438` | `bda_report_finalize_archive_serializer` | `mission/target_threats.c` (b000:2438) | bda_report | Finalizes BDA evaluation report and serializes into campaign intelligence archive. (far export) |
| `bda_report_2439` | `bda_report_finalize_archive_serializer_near` | `mission/target_threats.c` (b000:2439) | bda_report | Finalizes BDA evaluation report and serializes into campaign intelligence archive. (near implementation) |
| `threat_matrix_2c70` | `threat_matrix_scan_iads_network` | `mission/target_threats.c` (b000:2c70) | threat_matrix | Scans Integrated Air Defense System (IADS) radar and SAM network across theater. (far export) |
| `threat_matrix_2c71` | `threat_matrix_scan_iads_network_near` | `mission/target_threats.c` (b000:2c71) | threat_matrix | Scans Integrated Air Defense System (IADS) radar and SAM network across theater. (near implementation) |
| `threat_matrix_2d15` | `threat_matrix_clear_tracking_buffer` | `mission/target_threats.c` (b000:2d15) | threat_matrix | Clears active threat matrix radar tracking and missile lock buffers. (far export) |
| `threat_matrix_2d16` | `threat_matrix_clear_tracking_buffer_near` | `mission/target_threats.c` (b000:2d16) | threat_matrix | Clears active threat matrix radar tracking and missile lock buffers. (near implementation) |
| `threat_matrix_2d6f` | `threat_matrix_calc_envelope_intersection` | `mission/target_threats.c` (b000:2d6f) | threat_matrix | Deep analytical engine calculating overlapping SAM lethal engagement envelopes. (far export) |
| `threat_matrix_2d70` | `threat_matrix_calc_envelope_intersection_near` | `mission/target_threats.c` (b000:2d70) | threat_matrix | Deep analytical engine calculating overlapping SAM lethal engagement envelopes. (near implementation) |
| `threat_matrix_3aaa` | `threat_matrix_calc_early_warning_rings` | `mission/target_threats.c` (b000:3aaa) | threat_matrix | Calculates early warning radar detection boundary rings against low and high targets. (far export) |
| `threat_matrix_3aab` | `threat_matrix_calc_early_warning_rings_near` | `mission/target_threats.c` (b000:3aab) | threat_matrix | Calculates early warning radar detection boundary rings against low and high targets. (near implementation) |
| `threat_matrix_4698` | `threat_matrix_calc_sam_lethal_zones` | `mission/target_threats.c` (b000:4698) | threat_matrix | Calculates surface-to-air missile (SAM) lethal engagement zones (SA-2, SA-3, SA-6, SA-8). (far export) |
| `threat_matrix_4699` | `threat_matrix_calc_sam_lethal_zones_near` | `mission/target_threats.c` (b000:4699) | threat_matrix | Calculates surface-to-air missile (SAM) lethal engagement zones (SA-2, SA-3, SA-6, SA-8). (near implementation) |
| `threat_matrix_50f7` | `threat_matrix_compare_threat_priority` | `mission/target_threats.c` (b000:50f7) | threat_matrix | Comparator sorting active air defense threats by range, lethal envelope, and radar state. (far export) |
| `threat_matrix_50f8` | `threat_matrix_compare_threat_priority_near` | `mission/target_threats.c` (b000:50f8) | threat_matrix | Comparator sorting active air defense threats by range, lethal envelope, and radar state. (near implementation) |
| `flak_corridors_6f50` | `flak_corridors_manage_aaa_barrages` | `mission/target_threats.c` (b000:6f50) | flak_corridors | Master Anti-Aircraft Artillery (AAA) flak corridor and barrage density manager. (far export) |
| `flak_corridors_6f51` | `flak_corridors_manage_aaa_barrages_near` | `mission/target_threats.c` (b000:6f51) | flak_corridors | Master Anti-Aircraft Artillery (AAA) flak corridor and barrage density manager. (near implementation) |
| `flak_corridors_6f6c` | `flak_corridors_init_battery_density` | `mission/target_threats.c` (b000:6f6c) | flak_corridors | Initializes flak corridor battery positions, gun calibers, and ammunition stockpiles. (far export) |
| `flak_corridors_6f6d` | `flak_corridors_init_battery_density_near` | `mission/target_threats.c` (b000:6f6d) | flak_corridors | Initializes flak corridor battery positions, gun calibers, and ammunition stockpiles. (near implementation) |
| `flak_corridors_701a` | `flak_corridors_calc_heavy_aaa_bursts` | `mission/target_threats.c` (b000:701a) | flak_corridors | Computes heavy AAA (85mm/100mm) radar-directed high-altitude flak burst patterns. (far export) |
| `flak_corridors_701b` | `flak_corridors_calc_heavy_aaa_bursts_near` | `mission/target_threats.c` (b000:701b) | flak_corridors | Computes heavy AAA (85mm/100mm) radar-directed high-altitude flak burst patterns. (near implementation) |
| `flak_corridors_715a` | `flak_corridors_calc_medium_aaa_barrages` | `mission/target_threats.c` (b000:715a) | flak_corridors | Computes medium AAA (57mm S-60, 37mm) optical and director mid-altitude barrages. (far export) |
| `flak_corridors_715b` | `flak_corridors_calc_medium_aaa_barrages_near` | `mission/target_threats.c` (b000:715b) | flak_corridors | Computes medium AAA (57mm S-60, 37mm) optical and director mid-altitude barrages. (near implementation) |
| `flak_corridors_723f` | `flak_corridors_calc_light_aaa_fire` | `mission/target_threats.c` (b000:723f) | flak_corridors | Computes light AAA (23mm ZU-23, ZSU-23-4 Shilka) low-altitude rapid tracer barrages. (far export) |
| `flak_corridors_7240` | `flak_corridors_calc_light_aaa_fire_near` | `mission/target_threats.c` (b000:7240) | flak_corridors | Computes light AAA (23mm ZU-23, ZSU-23-4 Shilka) low-altitude rapid tracer barrages. (near implementation) |
| `flak_corridors_731d` | `flak_corridors_calc_manpads_corridors` | `mission/target_threats.c` (b000:731d) | flak_corridors | Computes shoulder-launched MANPADS (SA-7 Grail / SA-14 / SA-16) ambush launch zones. (far export) |
| `flak_corridors_731e` | `flak_corridors_calc_manpads_corridors_near` | `mission/target_threats.c` (b000:731e) | flak_corridors | Computes shoulder-launched MANPADS (SA-7 Grail / SA-14 / SA-16) ambush launch zones. (near implementation) |
| `flak_corridors_73d8` | `flak_corridors_update_ammo_readiness` | `mission/target_threats.c` (b000:73d8) | flak_corridors | Updates flak battery ammunition readiness levels and barrel overheating cool-down. (far export) |
| `flak_corridors_73d9` | `flak_corridors_update_ammo_readiness_near` | `mission/target_threats.c` (b000:73d9) | flak_corridors | Updates flak battery ammunition readiness levels and barrel overheating cool-down. (near implementation) |
| `flak_corridors_7469` | `flak_corridors_reset_burst_particles` | `mission/target_threats.c` (b000:7469) | flak_corridors | Resets flak burst cloud particles and smoke puff visual effects buffers. (far export) |
| `flak_corridors_746a` | `flak_corridors_reset_burst_particles_near` | `mission/target_threats.c` (b000:746a) | flak_corridors | Resets flak burst cloud particles and smoke puff visual effects buffers. (near implementation) |
| `convoy_routes_79c0` | `convoy_routes_dispatch_supply_convoys` | `mission/target_threats.c` (b000:79c0) | convoy_routes | Master logistics supply convoy dispatcher managing ground replenishment movements. (far export) |
| `convoy_routes_79c1` | `convoy_routes_dispatch_supply_convoys_near` | `mission/target_threats.c` (b000:79c1) | convoy_routes | Master logistics supply convoy dispatcher managing ground replenishment movements. (near implementation) |
| `convoy_routes_7dec` | `convoy_routes_calc_transit_timetables` | `mission/target_threats.c` (b000:7dec) | convoy_routes | Calculates convoy departure times, transit speeds, and waypoint arrival timetables. (far export) |
| `convoy_routes_7ded` | `convoy_routes_calc_transit_timetables_near` | `mission/target_threats.c` (b000:7ded) | convoy_routes | Calculates convoy departure times, transit speeds, and waypoint arrival timetables. (near implementation) |
| `convoy_routes_828d` | `convoy_routes_pathfind_road_rail_network` | `mission/target_threats.c` (b000:828d) | convoy_routes | Pathfinding engine calculating optimal road and rail routes between supply depots. (far export) |
| `convoy_routes_828e` | `convoy_routes_pathfind_road_rail_network_near` | `mission/target_threats.c` (b000:828e) | convoy_routes | Pathfinding engine calculating optimal road and rail routes between supply depots. (near implementation) |
| `convoy_routes_8ec8` | `convoy_routes_update_column_positions` | `mission/target_threats.c` (b000:8ec8) | convoy_routes | Updates physical geographic positions, speeds, and heading vectors of convoy columns. (far export) |
| `convoy_routes_8ec9` | `convoy_routes_update_column_positions_near` | `mission/target_threats.c` (b000:8ec9) | convoy_routes | Updates physical geographic positions, speeds, and heading vectors of convoy columns. (near implementation) |
| `convoy_routes_937a` | `convoy_routes_query_bridge_bottlenecks` | `mission/target_threats.c` (b000:937a) | convoy_routes | Queries river bridge crossing bottlenecks and calculates convoy queue delays. (far export) |
| `convoy_routes_937b` | `convoy_routes_query_bridge_bottlenecks_near` | `mission/target_threats.c` (b000:937b) | convoy_routes | Queries river bridge crossing bottlenecks and calculates convoy queue delays. (near implementation) |
| `convoy_routes_93da` | `convoy_routes_render_corridor_icons` | `mission/target_threats.c` (b000:93da) | convoy_routes | Renders supply truck and fuel tanker convoy icons along tactical map corridors. (far export) |
| `convoy_routes_93db` | `convoy_routes_render_corridor_icons_near` | `mission/target_threats.c` (b000:93db) | convoy_routes | Renders supply truck and fuel tanker convoy icons along tactical map corridors. (near implementation) |
| `convoy_routes_9ca2` | `convoy_routes_calc_vehicle_spacing` | `mission/target_threats.c` (b000:9ca2) | convoy_routes | Calculates vehicle spacing interval within convoy column to minimize airstrike vulnerability. (far export) |
| `convoy_routes_9ca3` | `convoy_routes_calc_vehicle_spacing_near` | `mission/target_threats.c` (b000:9ca3) | convoy_routes | Calculates vehicle spacing interval within convoy column to minimize airstrike vulnerability. (near implementation) |
| `convoy_routes_9ed8` | `convoy_routes_check_ambush_vulnerability` | `mission/target_threats.c` (b000:9ed8) | convoy_routes | Checks convoy route ambush vulnerability index through mountain passes and defiles. (far export) |
| `convoy_routes_9ed9` | `convoy_routes_check_ambush_vulnerability_near` | `mission/target_threats.c` (b000:9ed9) | convoy_routes | Checks convoy route ambush vulnerability index through mountain passes and defiles. (near implementation) |
| `convoy_routes_9ee2` | `convoy_routes_check_air_warning_state` | `mission/target_threats.c` (b000:9ee2) | convoy_routes | Checks air raid warning radar state and alerts convoy commanders to take cover. (far export) |
| `convoy_routes_9ee3` | `convoy_routes_check_air_warning_state_near` | `mission/target_threats.c` (b000:9ee3) | convoy_routes | Checks air raid warning radar state and alerts convoy commanders to take cover. (near implementation) |
| `convoy_routes_9eec` | `convoy_routes_parse_road_topology` | `mission/target_threats.c` (b000:9eec) | convoy_routes | Deep analytical parsing of theater road and highway network intersection topology. (far export) |
| `convoy_routes_9eed` | `convoy_routes_parse_road_topology_near` | `mission/target_threats.c` (b000:9eed) | convoy_routes | Deep analytical parsing of theater road and highway network intersection topology. (near implementation) |
| `convoy_routes_a12a` | `convoy_routes_trigger_dispersal` | `mission/target_threats.c` (b000:a12a) | convoy_routes | Triggers defensive roadside vehicle dispersal maneuvers when under air attack. (far export) |
| `convoy_routes_a12b` | `convoy_routes_trigger_dispersal_near` | `mission/target_threats.c` (b000:a12b) | convoy_routes | Triggers defensive roadside vehicle dispersal maneuvers when under air attack. (near implementation) |
| `convoy_routes_a15a` | `convoy_routes_calc_vehicle_losses` | `mission/target_threats.c` (b000:a15a) | convoy_routes | Calculates convoy truck casualties, fuel tank explosions, and destroyed supplies. (far export) |
| `convoy_routes_a15b` | `convoy_routes_calc_vehicle_losses_near` | `mission/target_threats.c` (b000:a15b) | convoy_routes | Calculates convoy truck casualties, fuel tank explosions, and destroyed supplies. (near implementation) |
| `convoy_routes_a4ec` | `convoy_routes_query_fuel_delivery` | `mission/target_threats.c` (b000:a4ec) | convoy_routes | Queries delivered fuel tonnage to frontline airbases and mechanized units. (far export) |
| `convoy_routes_a4ed` | `convoy_routes_query_fuel_delivery_near` | `mission/target_threats.c` (b000:a4ed) | convoy_routes | Queries delivered fuel tonnage to frontline airbases and mechanized units. (near implementation) |
| `convoy_routes_a4f6` | `convoy_routes_query_ammo_delivery` | `mission/target_threats.c` (b000:a4f6) | convoy_routes | Queries delivered munitions and ordnance tonnage to frontline units. (far export) |
| `convoy_routes_a4f7` | `convoy_routes_query_ammo_delivery_near` | `mission/target_threats.c` (b000:a4f7) | convoy_routes | Queries delivered munitions and ordnance tonnage to frontline units. (near implementation) |
| `convoy_routes_a500` | `convoy_routes_reroute_around_obstacles` | `mission/target_threats.c` (b000:a500) | convoy_routes | Dynamically reroutes convoy around destroyed bridges or cratered road segments. (far export) |
| `convoy_routes_a501` | `convoy_routes_reroute_around_obstacles_near` | `mission/target_threats.c` (b000:a501) | convoy_routes | Dynamically reroutes convoy around destroyed bridges or cratered road segments. (near implementation) |
| `convoy_routes_a5f5` | `convoy_routes_emergency_halt_staging` | `mission/target_threats.c` (b000:a5f5) | convoy_routes | Orders emergency convoy halt at concealed staging area during intense air threat. (far export) |
| `convoy_routes_a5f6` | `convoy_routes_emergency_halt_staging_near` | `mission/target_threats.c` (b000:a5f6) | convoy_routes | Orders emergency convoy halt at concealed staging area during intense air threat. (near implementation) |
| `convoy_routes_a6d8` | `convoy_routes_sim_tick_handler` | `mission/target_threats.c` (b000:a6d8) | convoy_routes | Comprehensive logistics convoy simulation tick handler managing all theater movements. (far export) |
| `convoy_routes_a6d9` | `convoy_routes_sim_tick_handler_near` | `mission/target_threats.c` (b000:a6d9) | convoy_routes | Comprehensive logistics convoy simulation tick handler managing all theater movements. (near implementation) |
| `convoy_routes_adac` | `convoy_routes_reset_routing_db` | `mission/target_threats.c` (b000:adac) | convoy_routes | Resets convoy supply chain routing database and active column tables. (far export) |
| `convoy_routes_adad` | `convoy_routes_reset_routing_db_near` | `mission/target_threats.c` (b000:adad) | convoy_routes | Resets convoy supply chain routing database and active column tables. (near implementation) |
| `convoy_routes_ae21` | `convoy_routes_finalize_delivery_tally` | `mission/target_threats.c` (b000:ae21) | convoy_routes | Finalizes convoy delivery tally and updates division supply stockpile levels. (far export) |
| `convoy_routes_ae22` | `convoy_routes_finalize_delivery_tally_near` | `mission/target_threats.c` (b000:ae22) | convoy_routes | Finalizes convoy delivery tally and updates division supply stockpile levels. (near implementation) |
| `ground_vehicles_1b30` | `ground_vehicles_update_division_positions` | `mission/target_threats.c` (c000:1b30) | ground_vehicles | Updates armored division and motorized infantry battalion frontline tactical positions. (far export) |
| `ground_vehicles_1b31` | `ground_vehicles_update_division_positions_near` | `mission/target_threats.c` (c000:1b31) | ground_vehicles | Updates armored division and motorized infantry battalion frontline tactical positions. (near implementation) |
| `strategy_layer_cc40` | `strategy_ai_execute_theater_campaign` | `mission/target_threats.c` (c000:cc40) | strategy_layer | Master theater campaign AI strategy engine executing theater-wide combat operations. (far export) |
| `strategy_layer_cc41` | `strategy_ai_execute_theater_campaign_near` | `mission/target_threats.c` (c000:cc41) | strategy_layer | Master theater campaign AI strategy engine executing theater-wide combat operations. (near implementation) |
| `strategy_layer_cdb0` | `strategy_ai_plan_ato_packages` | `mission/target_threats.c` (c000:cdb0) | strategy_layer | Master Air Tasking Order (ATO) mission planner generating strike, escort, and SEAD packages. (far export) |
| `strategy_layer_cdb1` | `strategy_ai_plan_ato_packages_near` | `mission/target_threats.c` (c000:cdb1) | strategy_layer | Master Air Tasking Order (ATO) mission planner generating strike, escort, and SEAD packages. (near implementation) |
| `strategy_layer_d1f2` | `strategy_ai_schedule_dca_patrols` | `mission/target_threats.c` (c000:d1f2) | strategy_layer | Schedules defensive counter-air (DCA) combat air patrols to protect theater assets. (far export) |
| `strategy_layer_d1f3` | `strategy_ai_schedule_dca_patrols_near` | `mission/target_threats.c` (c000:d1f3) | strategy_layer | Schedules defensive counter-air (DCA) combat air patrols to protect theater assets. (near implementation) |
| `strategy_layer_d74d` | `strategy_ai_select_oca_targets` | `mission/target_threats.c` (c000:d74d) | strategy_layer | Selects offensive counter-air (OCA) airfield strike targets to suppress enemy air operations. (far export) |
| `strategy_layer_d74e` | `strategy_ai_select_oca_targets_near` | `mission/target_threats.c` (c000:d74e) | strategy_layer | Selects offensive counter-air (OCA) airfield strike targets to suppress enemy air operations. (near implementation) |
| `strategy_layer_d8b3` | `strategy_ai_select_bai_chokepoints` | `mission/target_threats.c` (c000:d8b3) | strategy_layer | Selects battlefield air interdiction (BAI) choke point targets (bridges, rail yards, mountain defiles). (far export) |
| `strategy_layer_d8b4` | `strategy_ai_select_bai_chokepoints_near` | `mission/target_threats.c` (c000:d8b4) | strategy_layer | Selects battlefield air interdiction (BAI) choke point targets (bridges, rail yards, mountain defiles). (near implementation) |
| `strategy_layer_daa8` | `strategy_ai_select_cas_targets` | `mission/target_threats.c` (c000:daa8) | strategy_layer | Selects close air support (CAS) armor and artillery targets directly engaging friendly forces. (far export) |
| `strategy_layer_daa9` | `strategy_ai_select_cas_targets_near` | `mission/target_threats.c` (c000:daa9) | strategy_layer | Selects close air support (CAS) armor and artillery targets directly engaging friendly forces. (near implementation) |
| `strategy_layer_db4b` | `strategy_ai_select_sead_targets` | `mission/target_threats.c` (c000:db4b) | strategy_layer | Selects suppression of enemy air defenses (SEAD) radar and missile sites to carve ingress corridors. (far export) |
| `strategy_layer_db4c` | `strategy_ai_select_sead_targets_near` | `mission/target_threats.c` (c000:db4c) | strategy_layer | Selects suppression of enemy air defenses (SEAD) radar and missile sites to carve ingress corridors. (near implementation) |
| `strategy_layer_dc01` | `strategy_ai_select_strategic_c3i` | `mission/target_threats.c` (c000:dc01) | strategy_layer | Selects strategic command bunkers, communication towers, and power plants for strike. (far export) |
| `strategy_layer_dc02` | `strategy_ai_select_strategic_c3i_near` | `mission/target_threats.c` (c000:dc02) | strategy_layer | Selects strategic command bunkers, communication towers, and power plants for strike. (near implementation) |
| `strategy_layer_dca4` | `strategy_ai_eval_air_superiority_ratio` | `mission/target_threats.c` (c000:dca4) | strategy_layer | Evaluates air superiority parity ratio between allied and enemy tactical air forces. (far export) |
| `strategy_layer_dca5` | `strategy_ai_eval_air_superiority_ratio_near` | `mission/target_threats.c` (c000:dca5) | strategy_layer | Evaluates air superiority parity ratio between allied and enemy tactical air forces. (near implementation) |
| `strategy_layer_dd72` | `strategy_ai_eval_ground_balance_power` | `mission/target_threats.c` (c000:dd72) | strategy_layer | Evaluates ground combat balance of power and armored battalion force ratios. (far export) |
| `strategy_layer_dd73` | `strategy_ai_eval_ground_balance_power_near` | `mission/target_threats.c` (c000:dd73) | strategy_layer | Evaluates ground combat balance of power and armored battalion force ratios. (near implementation) |
| `strategy_layer_de4c` | `strategy_ai_calc_replenishment_urgency` | `mission/target_threats.c` (c000:de4c) | strategy_layer | Calculates theater fuel, ordnance, and spare parts replenishment urgency index. (far export) |
| `strategy_layer_de4d` | `strategy_ai_calc_replenishment_urgency_near` | `mission/target_threats.c` (c000:de4d) | strategy_layer | Calculates theater fuel, ordnance, and spare parts replenishment urgency index. (near implementation) |
| `strategy_layer_deef` | `strategy_ai_determine_campaign_stance` | `mission/target_threats.c` (c000:deef) | strategy_layer | Determines overall theater campaign strategic stance (Offensive, Defensive, Counter-Attack, Consolidation). (far export) |
| `strategy_layer_def0` | `strategy_ai_determine_campaign_stance_near` | `mission/target_threats.c` (c000:def0) | strategy_layer | Determines overall theater campaign strategic stance (Offensive, Defensive, Counter-Attack, Consolidation). (near implementation) |
| `strategy_layer_dfa2` | `strategy_ai_route_sam_avoidance_corridors` | `mission/target_threats.c` (c000:dfa2) | strategy_layer | Calculates low-level flight corridors navigating around known SAM and radar lethal rings. (far export) |
| `strategy_layer_dfa3` | `strategy_ai_route_sam_avoidance_corridors_near` | `mission/target_threats.c` (c000:dfa3) | strategy_layer | Calculates low-level flight corridors navigating around known SAM and radar lethal rings. (near implementation) |
| `strategy_layer_e23d` | `strategy_ai_plan_formation_escorts` | `mission/target_threats.c` (c000:e23d) | strategy_layer | Plans fighter escort allocations and close-escort formations for bomber strike packages. (far export) |
| `strategy_layer_e23e` | `strategy_ai_plan_formation_escorts_near` | `mission/target_threats.c` (c000:e23e) | strategy_layer | Plans fighter escort allocations and close-escort formations for bomber strike packages. (near implementation) |
| `strategy_layer_e2f4` | `strategy_ai_plan_ew_jamming_orbits` | `mission/target_threats.c` (c000:e2f4) | strategy_layer | Plans electronic warfare (EW) standoff jamming orbits to blind enemy radar nets. (far export) |
| `strategy_layer_e2f5` | `strategy_ai_plan_ew_jamming_orbits_near` | `mission/target_threats.c` (c000:e2f5) | strategy_layer | Plans electronic warfare (EW) standoff jamming orbits to blind enemy radar nets. (near implementation) |
| `strategy_layer_e3ab` | `strategy_ai_plan_awacs_orbit_tracks` | `mission/target_threats.c` (c000:e3ab) | strategy_layer | Plans Boeing E-3 Sentry AWACS airborne early warning orbit tracks behind frontline. (far export) |
| `strategy_layer_e3ac` | `strategy_ai_plan_awacs_orbit_tracks_near` | `mission/target_threats.c` (c000:e3ac) | strategy_layer | Plans Boeing E-3 Sentry AWACS airborne early warning orbit tracks behind frontline. (near implementation) |
| `strategy_layer_e466` | `strategy_ai_plan_csar_standby_orbits` | `mission/target_threats.c` (c000:e466) | strategy_layer | Plans combat search and rescue (CSAR) helicopter and sandy escort standby orbits. (far export) |
| `strategy_layer_e467` | `strategy_ai_plan_csar_standby_orbits_near` | `mission/target_threats.c` (c000:e467) | strategy_layer | Plans combat search and rescue (CSAR) helicopter and sandy escort standby orbits. (near implementation) |
| `strategy_layer_e521` | `strategy_ai_plan_tanker_tracks` | `mission/target_threats.c` (c000:e521) | strategy_layer | Plans aerial refueling tanker (VC-10 / KC-135) tracks for mission extension. (far export) |
| `strategy_layer_e522` | `strategy_ai_plan_tanker_tracks_near` | `mission/target_threats.c` (c000:e522) | strategy_layer | Plans aerial refueling tanker (VC-10 / KC-135) tracks for mission extension. (near implementation) |
| `strategy_layer_e5d8` | `strategy_ai_plan_tactical_recon_tracks` | `mission/target_threats.c` (c000:e5d8) | strategy_layer | Plans high-speed tactical reconnaissance flights to gather intelligence on priority targets. (far export) |
| `strategy_layer_e5d9` | `strategy_ai_plan_tactical_recon_tracks_near` | `mission/target_threats.c` (c000:e5d9) | strategy_layer | Plans high-speed tactical reconnaissance flights to gather intelligence on priority targets. (near implementation) |
| `strategy_layer_e693` | `strategy_ai_plan_feint_packages` | `mission/target_threats.c` (c000:e693) | strategy_layer | Plans diversionary feint flight packages to draw enemy interceptors away from real strike target. (far export) |
| `strategy_layer_e694` | `strategy_ai_plan_feint_packages_near` | `mission/target_threats.c` (c000:e694) | strategy_layer | Plans diversionary feint flight packages to draw enemy interceptors away from real strike target. (near implementation) |
| `strategy_layer_e74a` | `strategy_ai_alloc_airframe_quotas` | `mission/target_threats.c` (c000:e74a) | strategy_layer | Allocates squadron operational airframe quotas between alert scrambles and scheduled ATO. (far export) |
| `strategy_layer_e74b` | `strategy_ai_alloc_airframe_quotas_near` | `mission/target_threats.c` (c000:e74b) | strategy_layer | Allocates squadron operational airframe quotas between alert scrambles and scheduled ATO. (near implementation) |
| `strategy_layer_e7b8` | `strategy_ai_alloc_pgm_stockpiles` | `mission/target_threats.c` (c000:e7b8) | strategy_layer | Allocates precision guided munitions (Paveway II LGB, ALARM) from theater reserves. (far export) |
| `strategy_layer_e7b9` | `strategy_ai_alloc_pgm_stockpiles_near` | `mission/target_threats.c` (c000:e7b9) | strategy_layer | Allocates precision guided munitions (Paveway II LGB, ALARM) from theater reserves. (near implementation) |
| `strategy_layer_e85b` | `strategy_ai_synthesize_theater_briefing` | `mission/target_threats.c` (c000:e85b) | strategy_layer | Synthesizes theater-wide intelligence data into master campaign morning briefing dossier. (far export) |
| `strategy_layer_e85c` | `strategy_ai_synthesize_theater_briefing_near` | `mission/target_threats.c` (c000:e85c) | strategy_layer | Synthesizes theater-wide intelligence data into master campaign morning briefing dossier. (near implementation) |
| `strategy_layer_eac3` | `strategy_ai_sim_round_executor` | `mission/target_threats.c` (c000:eac3) | strategy_layer | Executes a complete discrete theater campaign simulation step (movement, air combat, ground battles). (far export) |
| `strategy_layer_eac4` | `strategy_ai_sim_round_executor_near` | `mission/target_threats.c` (c000:eac4) | strategy_layer | Executes a complete discrete theater campaign simulation step (movement, air combat, ground battles). (near implementation) |
| `strategy_layer_ec41` | `strategy_ai_morning_intel_trigger` | `mission/target_threats.c` (c000:ec41) | strategy_layer | Campaign clock trigger: Executes 06:00 morning theater intelligence update and ATO distribution. (far export) |
| `strategy_layer_ec42` | `strategy_ai_morning_intel_trigger_near` | `mission/target_threats.c` (c000:ec42) | strategy_layer | Campaign clock trigger: Executes 06:00 morning theater intelligence update and ATO distribution. (near implementation) |
| `strategy_layer_ec4d` | `strategy_ai_midday_ato_launch_trigger` | `mission/target_threats.c` (c000:ec4d) | strategy_layer | Campaign clock trigger: Executes 12:00 midday strike package launch and BDA evaluation. (far export) |
| `strategy_layer_ec4e` | `strategy_ai_midday_ato_launch_trigger_near` | `mission/target_threats.c` (c000:ec4e) | strategy_layer | Campaign clock trigger: Executes 12:00 midday strike package launch and BDA evaluation. (near implementation) |
| `strategy_layer_ec72` | `strategy_ai_evening_turnaround_trigger` | `mission/target_threats.c` (c000:ec72) | strategy_layer | Campaign clock trigger: Executes 18:00 evening turnaround servicing and night strike planning. (far export) |
| `strategy_layer_ec73` | `strategy_ai_evening_turnaround_trigger_near` | `mission/target_threats.c` (c000:ec73) | strategy_layer | Campaign clock trigger: Executes 18:00 evening turnaround servicing and night strike planning. (near implementation) |
| `strategy_layer_ec93` | `strategy_ai_draw_situation_map_overlay` | `mission/target_threats.c` (c000:ec93) | strategy_layer | Draws strategic theater situation map overlay (frontline, air corridors, target icons, SAM belts). (far export) |
| `strategy_layer_ec94` | `strategy_ai_draw_situation_map_overlay_near` | `mission/target_threats.c` (c000:ec94) | strategy_layer | Draws strategic theater situation map overlay (frontline, air corridors, target icons, SAM belts). (near implementation) |
| `strategy_layer_eeaa` | `strategy_ai_finalize_strategic_serializer` | `mission/target_threats.c` (c000:eeaa) | strategy_layer | Finalizes theater campaign strategic state and serializes campaign savegame file. (far export) |
| `strategy_layer_eeab` | `strategy_ai_finalize_strategic_serializer_near` | `mission/target_threats.c` (c000:eeab) | strategy_layer | Finalizes theater campaign strategic state and serializes campaign savegame file. (near implementation) |
