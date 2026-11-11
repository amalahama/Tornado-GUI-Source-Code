/*
 * Tornado AMP GUI - Master Symbol Mapping Header
 * Automatically maps raw Ghidra disassembly symbols (FUN_xxxx_yyyy) to human-readable names.
 */

#ifndef TORNADO_SYMBOLS_H
#define TORNADO_SYMBOLS_H

#include "tornado_types.h"

/* ========================================================================= */
/* Subsystem: AUDIO */
/* ========================================================================= */
#define CODE_40_far_0001          dos_exec_system_shell               /* 2845:0006  - Standard C system() command shell invocation (far frame) */
#define CODE_40_far_0041          dos_spawnl                          /* 2845:0046  - Variadic process spawn without PATH search (far frame) */
#define CODE_40_far_005E          dos_spawnl_trampoline               /* 2845:0063  - Stack frame helper for spawnl (far frame) */
#define CODE_40_far_03FD          dos_execv                           /* 2845:0402  - Process replace execv without PATH search (far frame) */
#define CODE_40_far_0417          dos_execv_trampoline                /* 2845:041c  - Stack frame helper for execv (far frame) */
#define CODE_40_far_0432          dos_execvp                          /* 2845:0437  - Process replace execvp with PATH search (far frame) */
#define CODE_40_far_044C          dos_execvp_trampoline               /* 2845:0451  - Stack frame helper for execvp (far frame) */
#define CODE_40_near_0002         dos_exec_system_shell_near          /* 2845:0007  - Standard C system() command shell invocation (near frame) */
#define CODE_40_near_0042         dos_spawnl_near                     /* 2845:0047  - Variadic process spawn without PATH search (near frame) */
#define CODE_40_near_005F         dos_spawnl_trampoline_near          /* 2845:0064  - Stack frame helper for spawnl (near frame) */
#define CODE_40_near_007B         dos_spawnlp_near                    /* 2845:0080  - Variadic process spawn with PATH search (near frame) */
#define CODE_40_near_0098         dos_spawnlp_trampoline_near         /* 2845:009d  - Stack frame helper for spawnlp (near frame) */
#define CODE_40_near_03FE         dos_execv_near                      /* 2845:0403  - Process replace execv without PATH search (near frame) */
#define CODE_40_near_0418         dos_execv_trampoline_near           /* 2845:041d  - Stack frame helper for execv (near frame) */
#define CODE_40_near_0433         dos_execvp_near                     /* 2845:0438  - Process replace execvp with PATH search (near frame) */
#define CODE_40_near_044D         dos_execvp_trampoline_near          /* 2845:0452  - Stack frame helper for execvp (near frame) */
#define CODE_43_near_0001         crt_flush_linebuf_streams_near      /* 2896:0003  - Flushes line-buffered output streams (near) */
#define CODE_43_near_002D         crt_setvbuf_near                    /* 2896:002f  - Standard C setvbuf stream buffer setup (near) */
#define CODE_43_near_005C         crt_setvbuf_internal_near           /* 2896:005e  - Internal stream buffer setup & allocation (near) */
#define CODE_43_near_010C         crt_free_stream_buffer_near         /* 2896:010e  - Frees stream buffer and resets FILE pointers (near) */
#define CODE_43_near_015C         crt_flsbuf_near                     /* 2896:015e  - Standard C _flsbuf buffer flush and write (near) */
#define CODE_43_near_0298         crt_filbuf_near                     /* 2896:029a  - Standard C _filbuf buffer refill and read (near) */
#define CODE_44_near_0028         crt_srand_near                      /* 28ce:002b  - Standard C srand random seed initialization (near) */
#define FUN_2845_007f             dos_spawnlp                         /* 2845:007f  - Variadic process spawn with PATH search (far frame) */
#define FUN_2845_009c             dos_spawnlp_trampoline              /* 2845:009c  - Stack frame helper for spawnlp (far frame) */
#define FUN_2845_00b8             dos_spawnv_internal                 /* 2845:00b8  - Core MS-DOS process executor & INT 21h AH=4Bh */
#define FUN_2845_02eb             dos_spawnvp_search_path             /* 2845:02eb  - PATH-searching process spawner */
#define FUN_2845_046c             crt_flush_all_streams               /* 2845:046c  - Standard C flushall() stream buffer flush */
#define FUN_2890_0000             str_ncpy                            /* 2890:0000  - Standard C runtime strncpy */
#define FUN_2894_0002             mem_set                             /* 2894:0002  - Standard C runtime memset */

/* Backward compatibility aliases for sound_core functions */
#define sound_core_0006           dos_exec_system_shell
#define sound_core_0007           dos_exec_system_shell_near
#define sound_core_0046           dos_spawnl
#define sound_core_0047           dos_spawnl_near
#define sound_core_0063           dos_spawnl_trampoline
#define sound_core_0064           dos_spawnl_trampoline_near
#define sound_core_007f           dos_spawnlp
#define sound_core_0080           dos_spawnlp_near
#define sound_core_009c           dos_spawnlp_trampoline
#define sound_core_009d           dos_spawnlp_trampoline_near
#define sound_core_00b8           dos_spawnv_internal
#define sound_core_02eb           dos_spawnvp_search_path
#define sound_core_0402           dos_execv
#define sound_core_0403           dos_execv_near
#define sound_core_041c           dos_execv_trampoline
#define sound_core_041d           dos_execv_trampoline_near
#define sound_core_0437           dos_execvp
#define sound_core_0438           dos_execvp_near
#define sound_core_0451           dos_execvp_trampoline
#define sound_core_0452           dos_execvp_trampoline_near
#define sound_core_046c           crt_flush_all_streams

/* Backward compatibility aliases for audio runtime functions */
#define adlib_driver_0000         str_ncpy
#define sb_driver_0002            mem_set
#define FUN_2896_0002             crt_flush_linebuf_streams           /* 2896:0002  - Flushes line-buffered output streams (far) */
#define FUN_2896_002e             crt_setvbuf                         /* 2896:002e  - Standard C setvbuf stream buffer setup (far) */
#define FUN_2896_005d             crt_setvbuf_internal                /* 2896:005d  - Internal stream buffer setup & allocation (far) */
#define FUN_2896_010d             crt_free_stream_buffer              /* 2896:010d  - Frees stream buffer and resets FILE pointers (far) */
#define FUN_2896_015d             crt_flsbuf                          /* 2896:015d  - Standard C _flsbuf buffer flush and write (far) */
#define FUN_2896_0299             crt_filbuf                          /* 2896:0299  - Standard C _filbuf buffer refill and read (far) */
#define FUN_28ce_0004             crt_rand                            /* 28ce:0004  - Standard C rand 15-bit pseudo-random generator */
#define FUN_28ce_002a             crt_srand                           /* 28ce:002a  - Standard C srand random seed initialization (far) */
#define FUN_28d1_000e             mem_move                            /* 28d1:000e  - Standard C memmove overlap-safe memory copy */

/* Backward compatibility aliases for digi_sound, sound_files, and sound_stop functions */
#define digi_sound_0002           crt_flush_linebuf_streams
#define digi_sound_0003           crt_flush_linebuf_streams_near
#define digi_sound_002e           crt_setvbuf
#define digi_sound_002f           crt_setvbuf_near
#define digi_sound_005d           crt_setvbuf_internal
#define digi_sound_005e           crt_setvbuf_internal_near
#define digi_sound_010d           crt_free_stream_buffer
#define digi_sound_010e           crt_free_stream_buffer_near
#define digi_sound_015d           crt_flsbuf
#define digi_sound_015e           crt_flsbuf_near
#define digi_sound_0299           crt_filbuf
#define digi_sound_029a           crt_filbuf_near
#define sound_files_0004          crt_rand
#define sound_files_002a          crt_srand
#define sound_files_002b          crt_srand_near
#define sound_stop_000e           mem_move

/* ========================================================================= */
/* Subsystem: CONFIG */
/* ========================================================================= */
#define FUN_280f_0008             math_lmul32                         /* 280f:0008  - 32-bit signed/unsigned multiplication runtime (__aLMUL) */
#define FUN_280f_0042             math_uldiv32                        /* 280f:0042  - 32-bit unsigned division runtime (__aULDIV) */
#define FUN_280f_00aa             math_ldiv32                         /* 280f:00aa  - 32-bit signed division runtime (__aLDIV) */
#define VSEG_46_far_0000          service_options_set_focus           /* a000:7df0  - Menu/dialog option focus & selection handler (far) */
#define VSEG_46_far_0085          service_options_calc_hover_row      /* a000:7e75  - Menu/options hover and row calculation (far) */
#define VSEG_46_far_0195          service_options_confirm_selection   /* a000:7f85  - Menu/options click confirm & release handler (far) */
#define VSEG_46_near_0001         service_options_set_focus_near      /* a000:7df1  - Menu/dialog option focus & selection handler (near) */
#define VSEG_46_near_0086         service_options_calc_hover_row_near /* a000:7e76  - Menu/options hover and row calculation (near) */
#define VSEG_46_near_0196         service_options_confirm_selection_near /* a000:7f86  - Menu/options click confirm & release handler (near) */

/* Backward compatibility aliases for config.c math and service option routines */
#define preferences_0008          math_lmul32
#define preferences_0042          math_uldiv32
#define preferences_00aa          math_ldiv32
#define service_options_7df0      service_options_set_focus
#define service_options_7df1      service_options_set_focus_near
#define service_options_7e75      service_options_calc_hover_row
#define service_options_7e76      service_options_calc_hover_row_near
#define service_options_7f85      service_options_confirm_selection
#define service_options_7f86      service_options_confirm_selection_near

/* ========================================================================= */
/* Subsystem: CORE */
/* ========================================================================= */
#define CODE_1_far_0008           mission_scenery_init                /* 10d3:0008  - Scenery, weather, and clock initialization (far frame) */
#define CODE_1_far_0115           mission_scenery_shutdown            /* 10d3:0115  - Scenery and weather buffer shutdown and free (far frame) */
#define CODE_1_far_019D           mission_scenery_start_service       /* 10d3:019d  - Scenery initialization and callback dispatch (far frame) */
#define CODE_1_far_01BF           mission_scenery_release             /* 10d3:01bf  - Scenery shutdown wrapper (far frame) */
#define CODE_1_near_0009          mission_scenery_init_near           /* 10d3:0009  - Scenery, weather, and clock initialization (near frame) */
#define CODE_1_near_0116          mission_scenery_shutdown_near       /* 10d3:0116  - Scenery and weather buffer shutdown and free (near frame) */
#define CODE_1_near_019E          mission_scenery_start_service_near  /* 10d3:019e  - Scenery initialization and callback dispatch (near frame) */
#define CODE_1_near_01C0          mission_scenery_release_near        /* 10d3:01c0  - Scenery shutdown wrapper (near frame) */
#define CODE_21_near_000D         dos_getcwd_near                     /* 25b8:000d  - MS-DOS get current working directory on default drive (near frame) */
#define CODE_22_far_0050          crt_getenv_path                     /* 25bf:0050  - Query PATH environment variable (far frame) */
#define CODE_22_near_0051         crt_getenv_path_near                /* 25bf:0051  - Query PATH environment variable (near frame) */
#define CODE_32_far_0002          mission_init_airfield_defaults      /* 27e6:0002  - Initializes mission waypoints and resets airfield defaults (far frame) */
#define CODE_32_near_0003         mission_init_airfield_defaults_near /* 27e6:0003  - Initializes mission waypoints and resets airfield defaults (near frame) */

/* Backward compatibility aliases for crt_init.c mission scenery routines */
#define crt_init_0008             mission_scenery_init
#define crt_init_0009             mission_scenery_init_near
#define crt_init_0115             mission_scenery_shutdown
#define crt_init_0116             mission_scenery_shutdown_near
#define crt_init_019d             mission_scenery_start_service
#define crt_init_019e             mission_scenery_start_service_near
#define crt_init_01bf             mission_scenery_release
#define crt_init_01c0             mission_scenery_release_near

/* Backward compatibility aliases for profile_timer.c mission airfield routines */
#define profile_timer_0002        mission_init_airfield_defaults
#define profile_timer_0003        mission_init_airfield_defaults_near
#define CODE_36_far_0000          dos_getch_far                       /* 281e:000e  - MS-DOS console character input without echo (far frame) */
#define CODE_36_far_000E          dos_getche_far                      /* 281e:001c  - MS-DOS console character input with echo (far frame) */
#define CODE_36_near_0001         dos_getch                           /* 281e:000f  - MS-DOS console character input without echo (near frame) */
#define CODE_36_near_000F         dos_getche                          /* 281e:001d  - MS-DOS console character input with echo (near frame) */
#define CODE_36_near_0020         dos_set_verify                      /* 281e:002e  - MS-DOS disk write-verify flag control (INT 21h AH=2Eh) */
#define CODE_36_near_0034         dos_set_ctrl_break                  /* 281e:0042  - MS-DOS extended Ctrl-Break check control (INT 21h AX=3301h) */
#define CODE_36_near_004B         dos_get_disk_free_space             /* 281e:0059  - MS-DOS get disk free space and cluster geometry (INT 21h AH=36h) */
#define CODE_36_near_006A         dos_abs_disk_read_write             /* 281e:0078  - MS-DOS direct disk sector I/O via INT 25h/26h */
#define CODE_36_near_00E1         dos_set_drive                       /* 281e:00ef  - MS-DOS select and verify active default drive */

/* Backward compatibility aliases for detect.c DOS runtime functions */
#define detect_000e               dos_getch_far
#define detect_000f               dos_getch
#define detect_001c               dos_getche_far
#define detect_001d               dos_getche
#define detect_002e               dos_set_verify
#define detect_0042               dos_set_ctrl_break
#define detect_0059               dos_get_disk_free_space
#define detect_0078               dos_abs_disk_read_write
#define detect_00d2               dos_chdir
#define detect_00d4               dos_path_syscall_with_errno
#define detect_00e7               dos_mkdir
#define detect_00ef               dos_set_drive
#define CODE_3_far_0008           mission_init_waypoints_airfields    /* 10f9:000a  - Initialize waypoints and airfield data structures (far frame) */
#define CODE_3_far_002F           progress_step_counter               /* 10f9:0031  - Loading / mission setup progress step counter 0..100% (far frame) */
#define CODE_3_far_005A           signal_timer_callback               /* 10f9:005c  - Timer / alarm signal trigger callback (far frame) */
#define CODE_3_far_00D3           signal_register_handler             /* 10f9:00d5  - Register signal handler routine and hook INT 23h (far frame) */
#define CODE_3_far_0187           signal_raise                        /* 10f9:0189  - Raise signal and dispatch handler or default action (far frame) */
#define CODE_3_far_020C           signal_raise_sig22                  /* 10f9:020e  - Raise signal 22 (SIGABRT/SIGTERM) trigger helper (far frame) */
#define CODE_3_near_0009          mission_init_waypoints_airfields_near /* 10f9:000b  - Initialize waypoints and airfield data structures (near frame) */
#define CODE_3_near_0030          progress_step_counter_near          /* 10f9:0032  - Loading / mission setup progress step counter 0..100% (near frame) */
#define CODE_3_near_005B          signal_timer_callback_near          /* 10f9:005d  - Timer / alarm signal trigger callback (near frame) */
#define CODE_3_near_00A3          signal_find_index_near              /* 10f9:00a5  - Signal number lookup in signal table (near frame) */
#define CODE_3_near_00D4          signal_register_handler_near        /* 10f9:00d6  - Register signal handler routine and hook INT 23h (near frame) */
#define CODE_3_near_0188          signal_raise_near                   /* 10f9:018a  - Raise signal and dispatch handler or default action (near frame) */
#define CODE_3_near_020D          signal_raise_sig22_near             /* 10f9:020f  - Raise signal 22 (SIGABRT/SIGTERM) trigger helper (near frame) */

/* Backward compatibility aliases for dos_exec.c runtime functions */
#define dos_exec_000a             mission_init_waypoints_airfields
#define dos_exec_000b             mission_init_waypoints_airfields_near
#define dos_exec_0031             progress_step_counter
#define dos_exec_0032             progress_step_counter_near
#define dos_exec_005c             signal_timer_callback
#define dos_exec_005d             signal_timer_callback_near
#define dos_exec_00a4             signal_find_index
#define dos_exec_00a5             signal_find_index_near
#define dos_exec_00d5             signal_register_handler
#define dos_exec_00d6             signal_register_handler_near
#define dos_exec_0189             signal_raise
#define dos_exec_018a             signal_raise_near
#define dos_exec_020e             signal_raise_sig22
#define dos_exec_020f             signal_raise_sig22_near
#define CODE_49_far_0066          stream_fflush                       /* 2903:006b  - Flush stream buffer (far frame) */
#define CODE_49_near_0002         stream_fputc_near                   /* 2903:0007  - Write character to stream (fputc, near frame) */
#define CODE_49_near_0067         stream_fflush_near                  /* 2903:006c  - Flush stream buffer (near frame) */
#define CODE_49_near_007C         stream_fgetc_near                   /* 2903:0081  - Read character from stream (fgetc, near frame) */
#define CODE_49_near_0123         crt_time                            /* 2903:0128  - Get system calendar time as time_t timestamp */

/* Backward compatibility aliases for error_assert.c CRT string and stream routines */
#define error_log_000c            str_cat
#define assert_handler_0006       stream_fputc
#define assert_handler_0007       stream_fputc_near
#define assert_handler_0018       stream_fputc_raw
#define assert_handler_006b       stream_fflush
#define assert_handler_006c       stream_fflush_near
#define assert_handler_0080       stream_fgetc
#define assert_handler_0081       stream_fgetc_near
#define assert_handler_0128       crt_time
#define CODE_4_far_0000           vseg_overlay_manager_init           /* 111b:0000  - Initialize VSEG overlay subsystem (far) */
#define CODE_4_far_00C0           vseg_overlay_manager_shutdown       /* 111b:00c0  - Shutdown VSEG overlay subsystem (far) */
#define CODE_4_far_0274           vseg_overlay_calc_resident_memory   /* 111b:0274  - Calculate memory of resident overlays (far) */
#define CODE_4_far_04B7           vseg_overlay_evict_lru_handler      /* 111b:04b7  - LRU overlay eviction handler (far) */
#define CODE_4_far_055A           vseg_overlay_demand_load            /* 111b:055a  - Demand-load overlay from disk (far) */
#define CODE_4_far_071F           vseg_overlay_lock_resident          /* 111b:071f  - Lock overlay in resident memory (far) */
#define CODE_4_far_0753           vseg_overlay_unlock_resident        /* 111b:0753  - Unlock overlay in resident memory (far) */
#define CODE_4_far_07AF           vseg_overlay_is_resident            /* 111b:07af  - Check if overlay is resident (far) */
#define CODE_4_near_0001          vseg_overlay_manager_init_near      /* 111b:0001  - Initialize VSEG overlay subsystem (near) */
#define CODE_4_near_00C1          vseg_overlay_manager_shutdown_near  /* 111b:00c1  - Shutdown VSEG overlay subsystem (near) */
#define CODE_4_near_011C          vseg_overlay_lru_insert_head        /* 111b:011c  - Insert overlay into LRU list head */
#define CODE_4_near_0184          vseg_overlay_lru_unlink_node        /* 111b:0184  - Unlink overlay from LRU list */
#define CODE_4_near_01F6          vseg_overlay_init_free_pool         /* 111b:01f6  - Initialize free descriptor pool */
#define CODE_4_near_0275          vseg_overlay_calc_resident_memory_near /* 111b:0275  - Calculate memory of resident overlays (near) */
#define CODE_4_near_02D4          vseg_overlay_patch_stack_frames     /* 111b:02d4  - Patch call stack return addresses */
#define CODE_4_near_039A          vseg_overlay_alloc_descriptor       /* 111b:039a  - Allocate return trampoline descriptor */
#define CODE_4_near_03C3          vseg_overlay_free_descriptor        /* 111b:03c3  - Free return trampoline descriptor */
#define CODE_4_near_03EC          vseg_overlay_purge_evicted_frames   /* 111b:03ec  - Purge stack frames of evicted segment */
#define CODE_4_near_0439          vseg_overlay_query_max_overlays     /* 111b:0439  - Query max resident overlays & open overlay file */
#define CODE_4_near_04B8          vseg_overlay_evict_lru_handler_near /* 111b:04b8  - LRU overlay eviction handler (near) */
#define CODE_4_near_055B          vseg_overlay_demand_load_near       /* 111b:055b  - Demand-load overlay from disk (near) */
#define CODE_4_near_0679          vseg_overlay_touch_mru              /* 111b:0679  - Touch overlay MRU node & set resident */
#define CODE_4_near_0720          vseg_overlay_lock_resident_near     /* 111b:0720  - Lock overlay in resident memory (near) */
#define CODE_4_near_0754          vseg_overlay_unlock_resident_near   /* 111b:0754  - Unlock overlay in resident memory (near) */
#define CODE_4_near_07B0          vseg_overlay_is_resident_near       /* 111b:07b0  - Check if overlay is resident (near) */
#define CODE_50_far_1643          crt_ldexp                           /* 291d:1648  - Scaled double multiplication x * 2^exp (far) */
#define CODE_50_near_031A         fpu_validate_double_range           /* 291d:031f  - Exponent range and error validation */
#define CODE_50_near_0B48         crt_float_to_double                 /* 291d:0b4d  - Convert float to double */
#define CODE_50_near_0BBA         crt_double_to_float                 /* 291d:0bbf  - Convert double to float */
#define CODE_50_near_0C27         crt_int16_to_double                 /* 291d:0c2c  - Convert int16 to double */
#define CODE_50_near_0C61         crt_int32_to_double                 /* 291d:0c66  - Convert int32 to double */
#define CODE_50_near_0D8A         fpu_emulation_thunk                 /* 291d:0d8f  - Floating-point emulation dispatch thunk */
#define CODE_50_near_0DA4         fpu_pack_extended_double            /* 291d:0da9  - Classify and pack double words */
#define CODE_50_near_10B2         fpu_unpack_extended_double          /* 291d:10b7  - Unpack extended temporary real */
#define CODE_50_near_1644         crt_ldexp_near                      /* 291d:1649  - Scaled double multiplication x * 2^exp (near) */
#define CODE_50_near_1711         crt_frexp                           /* 291d:1716  - Extract normalized fraction and exponent */
#define CODE_50_near_178E         crt_modf_fpu                        /* 291d:1793  - Split double into int and frac parts via FPU */
#define CODE_50_near_1808         crt_modf_emu                        /* 291d:180d  - Split double into int and frac parts via emulation */
#define CODE_50_near_1A8B         fpu_compare_doubles                 /* 291d:1a90  - Compare two doubles and set flags */
#define CODE_50_near_1B68         fpu_negate_double                   /* 291d:1b6d  - Invert sign bit of double (-x) */
#define CODE_50_near_1BB5         fpu_abs_double                      /* 291d:1bba  - Absolute value of double (|x|) */
#define CODE_50_near_1CCF         fpu_save_status_word                /* 291d:1cd4  - Save FPU status word to error flags */
#define CODE_50_near_1CFA         fpu_save_status_word_alt            /* 291d:1cff  - Save FPU status word to error flags (alt) */
#define CODE_50_near_1D1E         fpu_check_exceptions_0              /* 291d:1d23  - Check FPU exceptions (variant 0) */
#define CODE_50_near_1D3D         fpu_check_exceptions_1              /* 291d:1d42  - Check FPU exceptions (variant 1) */
#define CODE_50_near_1D46         fpu_check_exceptions_2              /* 291d:1d4b  - Check FPU exceptions (variant 2) */
#define CODE_50_near_1D5B         fpu_wait_clear_0                    /* 291d:1d60  - FPU synchronize and clear (variant 0) */
#define CODE_50_near_1D6B         crt_ftol_int16                      /* 291d:1d70  - Convert FPU ST(0) float to int16 */
#define CODE_50_near_1D88         crt_ftol_int32                      /* 291d:1d8d  - Convert FPU ST(0) float to int32 */
#define CODE_50_near_1DA0         fpu_wait_clear_1                    /* 291d:1da5  - FPU synchronize and clear (variant 1) */
#define CODE_50_near_1DAE         fpu_read_status_word                /* 291d:1db3  - Read current FPU status word */
#define CODE_50_near_1DBA         fpu_read_status_word_alt            /* 291d:1dbf  - Read current FPU status word (alt) */
#define CODE_50_near_1DC7         fpu_wait_clear_2                    /* 291d:1dcc  - FPU synchronize and clear (variant 2) */
#define CODE_51_far_0000          fpu_emu_add_double                  /* 2afc:0000  - Emulated 64-bit IEEE double addition via FPU stack */
#define CODE_51_far_0041          fpu_soft_add_double                 /* 2afc:0041  - Software 64-bit IEEE double addition */
#define CODE_51_far_0076          fpu_emu_sub_double                  /* 2afc:0076  - Emulated 64-bit IEEE double subtraction via FPU stack */
#define CODE_51_far_00B8          fpu_soft_sub_double                 /* 2afc:00b8  - Software 64-bit IEEE double subtraction */
#define CODE_51_far_051A          fpu_emu_mul_double                  /* 2afc:051a  - Emulated 64-bit IEEE double multiplication via FPU stack */
#define CODE_51_far_0541          fpu_soft_mul_double                 /* 2afc:0541  - Software 64-bit IEEE double multiplication */
#define CODE_51_far_08A2          fpu_emu_div_double                  /* 2afc:08a2  - Emulated 64-bit IEEE double division via FPU stack */
#define CODE_51_far_08C9          fpu_soft_div_double                 /* 2afc:08c9  - Software 64-bit IEEE double division */
#define CODE_51_far_0B46          fpu_soft_div_double_remainder       /* 2afc:0b46  - Software double division with remainder extraction */
#define CODE_51_far_0B9C          fpu_emu_add_float                   /* 2afc:0b9c  - Emulated 32-bit single float addition via FPU stack */
#define CODE_51_far_0BDD          fpu_soft_add_float                  /* 2afc:0bdd  - Software 32-bit single float addition */
#define CODE_51_far_0C12          fpu_emu_sub_float                   /* 2afc:0c12  - Emulated 32-bit single float subtraction via FPU stack */
#define CODE_51_far_0C54          fpu_soft_sub_float                  /* 2afc:0c54  - Software 32-bit single float subtraction */
#define CODE_51_far_1161          fpu_emu_compare_double_one          /* 2afc:1161  - Emulated comparison of double against 1.0 via FPU stack */
#define CODE_51_far_1191          fpu_soft_compare_double_one         /* 2afc:1191  - Software comparison of double operand against 1.0 */
#define CODE_51_far_11B5          fpu_emu_compare_double              /* 2afc:11b5  - Emulated comparison of two doubles via FPU stack */
#define CODE_51_far_11EB          fpu_soft_compare_double_core        /* 2afc:11eb  - Core IEEE-754 64-bit double comparison routine */
#define CODE_51_far_17D8          fpu_soft_floor_double               /* 2afc:17d8  - Double precision floor function (floor) */
#define CODE_51_far_184D          fpu_soft_round_down_double          /* 2afc:184d  - Double precision round towards minus infinity */
#define CODE_51_far_188F          fpu_soft_ceil_double                /* 2afc:188f  - Double precision ceiling function (ceil) */
#define CODE_51_far_1904          fpu_soft_round_up_double            /* 2afc:1904  - Double precision round towards plus infinity */
#define CODE_51_far_1946          fpu_soft_test_double_equal          /* 2afc:1946  - Test bitwise equality of two 64-bit doubles */
#define CODE_51_far_19A7          fpu_soft_pack_double_status         /* 2afc:19a7  - Pack condition code flags into double format */
#define CODE_51_far_19BE          fpu_soft_trunc_double               /* 2afc:19be  - Truncate double towards zero (trunc) */
#define CODE_51_far_1A0C          fpu_soft_round_nearest_double       /* 2afc:1a0c  - Round double to nearest even integer */
#define CODE_51_far_1A48          fpu_get_precision_flag              /* 2afc:1a48  - Query FPU precision control flag */
#define CODE_51_far_1AB9          fpu_get_rounding_flag               /* 2afc:1ab9  - Query FPU rounding mode control flag */
#define CODE_51_far_1B19          fpu_soft_rint_double                /* 2afc:1b19  - Round double to integer using active rounding mode (rint) */
#define CODE_51_far_1B68          fpu_soft_round_int_double           /* 2afc:1b68  - Round double to 32-bit signed integer */
#define CODE_51_far_1BA5          fpu_soft_double_to_int32            /* 2afc:1ba5  - Convert 64-bit IEEE double to 32-bit signed integer */
#define CODE_51_far_1BC5          fpu_soft_double_to_int16            /* 2afc:1bc5  - Convert 64-bit IEEE double to 16-bit signed integer */
#define CODE_51_far_1C2F          fpu_soft_modf_float                 /* 2afc:1c2f  - Split 32-bit float into integer and fractional parts (modff) */
#define CODE_51_far_1C54          fpu_soft_modf_double                /* 2afc:1c54  - Split 64-bit double into integer and fractional parts (modf) */
#define CODE_51_far_1C85          fpu_soft_modf_float_core            /* 2afc:1c85  - Core 32-bit single float modff implementation */
#define CODE_51_far_1F80          fpu_soft_modf_double_core           /* 2afc:1f80  - Core 64-bit double modf implementation */
#define CODE_51_far_2286          fpu_soft_frexp_double               /* 2afc:2286  - Extract mantissa and exponent of double (frexp) */
#define CODE_51_far_232A          fpu_soft_frexp_float                /* 2afc:232a  - Extract mantissa and exponent of single float (frexpf) */
#define CODE_51_far_23F7          fpu_soft_ldexp_double               /* 2afc:23f7  - Multiply double by integral power of 2 (ldexp) */
#define CODE_51_far_24C8          fpu_soft_ldexp_float                /* 2afc:24c8  - Multiply single float by integral power of 2 (ldexpf) */
#define CODE_51_far_25A9          fpu_emu_int32_to_double             /* 2afc:25a9  - Convert 32-bit signed integer to double on FPU stack */
#define CODE_51_far_25D6          fpu_emu_int16_to_double             /* 2afc:25d6  - Convert 16-bit signed integer to double on FPU stack */
#define CODE_51_far_2600          fpu_soft_uint32_to_double           /* 2afc:2600  - Convert 32-bit unsigned integer to 64-bit double */
#define CODE_51_far_2677          fpu_soft_uint16_to_double           /* 2afc:2677  - Convert 16-bit unsigned integer to 64-bit double */
#define CODE_51_far_270C          fpu_get_control_word                /* 2afc:270c  - Query active FPU control word (_control87) */
#define CODE_51_far_2778          fpu_handle_math_exception           /* 2afc:2778  - Dispatch floating-point exception trap to _matherr */
#define CODE_51_far_2846          fpu_raise_domain_error              /* 2afc:2846  - Raise floating-point EDOM / ERANGE domain error */
#define CODE_51_far_28B2          fpu_soft_fmod_double                /* 2afc:28b2  - Compute floating-point remainder of double division (fmod) */
#define CODE_51_far_294E          fpu_soft_copysign_double            /* 2afc:294e  - Copy sign bit between 64-bit doubles (copysign) */
#define CODE_51_far_296E          fpu_soft_copysign_float             /* 2afc:296e  - Copy sign bit between 32-bit single floats (copysignf) */
#define CODE_51_far_2988          fpu_soft_fabs_double                /* 2afc:2988  - Compute absolute value of 64-bit double (fabs) */
#define CODE_51_far_299F          fpu_soft_fabs_float                 /* 2afc:299f  - Compute absolute value of 32-bit single float (fabsf) */
#define CODE_51_near_0001         fpu_emu_add_double_near             /* 2afc:0001  - Emulated 64-bit IEEE double addition via FPU stack (near) */
#define CODE_51_near_0042         fpu_soft_add_double_near            /* 2afc:0042  - Software 64-bit IEEE double addition (near) */
#define CODE_51_near_0077         fpu_emu_sub_double_near             /* 2afc:0077  - Emulated 64-bit IEEE double subtraction via FPU stack (near) */
#define CODE_51_near_00B9         fpu_soft_sub_double_near            /* 2afc:00b9  - Software 64-bit IEEE double subtraction (near) */
#define CODE_51_near_00EE         fpu_soft_add_sub_double_core        /* 2afc:00ee  - Core IEEE-754 64-bit double addition/subtraction engine */
#define CODE_51_near_051B         fpu_emu_mul_double_near             /* 2afc:051b  - Emulated 64-bit IEEE double multiplication via FPU stack (near) */
#define CODE_51_near_0542         fpu_soft_mul_double_near            /* 2afc:0542  - Software 64-bit IEEE double multiplication (near) */
#define CODE_51_near_08A3         fpu_emu_div_double_near             /* 2afc:08a3  - Emulated 64-bit IEEE double division via FPU stack (near) */
#define CODE_51_near_08CA         fpu_soft_div_double_near            /* 2afc:08ca  - Software 64-bit IEEE double division (near) */
#define CODE_51_near_0B47         fpu_soft_div_double_remainder_near  /* 2afc:0b47  - Software double division with remainder extraction (near) */
#define CODE_51_near_0B9D         fpu_emu_add_float_near              /* 2afc:0b9d  - Emulated 32-bit single float addition via FPU stack (near) */
#define CODE_51_near_0BDE         fpu_soft_add_float_near             /* 2afc:0bde  - Software 32-bit single float addition (near) */
#define CODE_51_near_0C13         fpu_emu_sub_float_near              /* 2afc:0c13  - Emulated 32-bit single float subtraction via FPU stack (near) */
#define CODE_51_near_0C55         fpu_soft_sub_float_near             /* 2afc:0c55  - Software 32-bit single float subtraction (near) */
#define CODE_51_near_0C8A         fpu_soft_add_sub_float_core         /* 2afc:0c8a  - Core IEEE-754 32-bit single float addition/subtraction engine */
#define CODE_51_near_1162         fpu_emu_compare_double_one_near     /* 2afc:1162  - Emulated comparison of double against 1.0 via FPU stack (near) */
#define CODE_51_near_1192         fpu_soft_compare_double_one_near    /* 2afc:1192  - Software comparison of double operand against 1.0 (near) */
#define CODE_51_near_11B6         fpu_emu_compare_double_near         /* 2afc:11b6  - Emulated comparison of two doubles via FPU stack (near) */
#define CODE_51_near_11EC         fpu_soft_compare_double_core_near   /* 2afc:11ec  - Core IEEE-754 64-bit double comparison routine (near) */
#define CODE_51_near_17D9         fpu_soft_floor_double_near          /* 2afc:17d9  - Double precision floor function (floor) (near) */
#define CODE_51_near_184E         fpu_soft_round_down_double_near     /* 2afc:184e  - Double precision round towards minus infinity (near) */
#define CODE_51_near_1890         fpu_soft_ceil_double_near           /* 2afc:1890  - Double precision ceiling function (ceil) (near) */
#define CODE_51_near_1905         fpu_soft_round_up_double_near       /* 2afc:1905  - Double precision round towards plus infinity (near) */
#define CODE_51_near_1947         fpu_soft_test_double_equal_near     /* 2afc:1947  - Test bitwise equality of two 64-bit doubles (near) */
#define CODE_51_near_19A8         fpu_soft_pack_double_status_near    /* 2afc:19a8  - Pack condition code flags into double format (near) */
#define CODE_51_near_19BF         fpu_soft_trunc_double_near          /* 2afc:19bf  - Truncate double towards zero (trunc) (near) */
#define CODE_51_near_1A0D         fpu_soft_round_nearest_double_near  /* 2afc:1a0d  - Round double to nearest even integer (near) */
#define CODE_51_near_1A49         fpu_get_precision_flag_near         /* 2afc:1a49  - Query FPU precision control flag (near) */
#define CODE_51_near_1ABA         fpu_get_rounding_flag_near          /* 2afc:1aba  - Query FPU rounding mode control flag (near) */
#define CODE_51_near_1B1A         fpu_soft_rint_double_near           /* 2afc:1b1a  - Round double to integer using active rounding mode (rint) (near) */
#define CODE_51_near_1B69         fpu_soft_round_int_double_near      /* 2afc:1b69  - Round double to 32-bit signed integer (near) */
#define CODE_51_near_1BA6         fpu_soft_double_to_int32_near       /* 2afc:1ba6  - Convert 64-bit IEEE double to 32-bit signed integer (near) */
#define CODE_51_near_1BC6         fpu_soft_double_to_int16_near       /* 2afc:1bc6  - Convert 64-bit IEEE double to 16-bit signed integer (near) */
#define CODE_51_near_1C30         fpu_soft_modf_float_near            /* 2afc:1c30  - Split 32-bit float into integer and fractional parts (modff) (near) */
#define CODE_51_near_1C55         fpu_soft_modf_double_near           /* 2afc:1c55  - Split 64-bit double into integer and fractional parts (modf) (near) */
#define CODE_51_near_1C86         fpu_soft_modf_float_core_near       /* 2afc:1c86  - Core 32-bit single float modff implementation (near) */
#define CODE_51_near_1F81         fpu_soft_modf_double_core_near      /* 2afc:1f81  - Core 64-bit double modf implementation (near) */
#define CODE_51_near_2287         fpu_soft_frexp_double_near          /* 2afc:2287  - Extract mantissa and exponent of double (frexp) (near) */
#define CODE_51_near_232B         fpu_soft_frexp_float_near           /* 2afc:232b  - Extract mantissa and exponent of single float (frexpf) (near) */
#define CODE_51_near_23F8         fpu_soft_ldexp_double_near          /* 2afc:23f8  - Multiply double by integral power of 2 (ldexp) (near) */
#define CODE_51_near_24C9         fpu_soft_ldexp_float_near           /* 2afc:24c9  - Multiply single float by integral power of 2 (ldexpf) (near) */
#define CODE_51_near_25AA         fpu_emu_int32_to_double_near        /* 2afc:25aa  - Convert 32-bit signed integer to double on FPU stack (near) */
#define CODE_51_near_25D7         fpu_emu_int16_to_double_near        /* 2afc:25d7  - Convert 16-bit signed integer to double on FPU stack (near) */
#define CODE_51_near_2601         fpu_soft_uint32_to_double_near      /* 2afc:2601  - Convert 32-bit unsigned integer to 64-bit double (near) */
#define CODE_51_near_2678         fpu_soft_uint16_to_double_near      /* 2afc:2678  - Convert 16-bit unsigned integer to 64-bit double (near) */
#define CODE_51_near_270D         fpu_get_control_word_near           /* 2afc:270d  - Query active FPU control word (_control87) (near) */
#define CODE_51_near_2779         fpu_handle_math_exception_near      /* 2afc:2779  - Dispatch floating-point exception trap to _matherr (near) */
#define CODE_51_near_2847         fpu_raise_domain_error_near         /* 2afc:2847  - Raise floating-point EDOM / ERANGE domain error (near) */
#define CODE_51_near_28B3         fpu_soft_fmod_double_near           /* 2afc:28b3  - Compute floating-point remainder of double division (fmod) (near) */
#define CODE_51_near_294F         fpu_soft_copysign_double_near       /* 2afc:294f  - Copy sign bit between 64-bit doubles (copysign) (near) */
#define CODE_51_near_296F         fpu_soft_copysign_float_near        /* 2afc:296f  - Copy sign bit between 32-bit single floats (copysignf) (near) */
#define CODE_51_near_2989         fpu_soft_fabs_double_near           /* 2afc:2989  - Compute absolute value of 64-bit double (fabs) (near) */
#define CODE_51_near_29A0         fpu_soft_fabs_float_near            /* 2afc:29a0  - Compute absolute value of 32-bit single float (fabsf) (near) */
#define CODE_51_near_29D0         crt_memchr_search                   /* 2afc:29d0  - Standard C memchr / strchr memory character scan */
#define CODE_52_far_0000          crt_fscanf                          /* 2d9b:0004  - Reads formatted input from stream (far) */
#define CODE_52_far_002D          crt_scanf                           /* 2d9b:0031  - Reads formatted input from stdin (far) */
#define CODE_52_far_0059          crt_scan_str_getc                   /* 2d9b:005d  - Character fetch callback for sscanf (far) */
#define CODE_52_far_0084          crt_scan_str_ungetc                 /* 2d9b:0088  - Character pushback callback for sscanf (far) */
#define CODE_52_far_00A7          crt_sscanf                          /* 2d9b:00ab  - Reads formatted input from string buffer (far) */
#define CODE_52_far_0A28          crt_strnicmp                        /* 2d9b:0a2c  - Case-insensitive string prefix comparison (far) */
#define CODE_52_far_0AAA          crt_qsort                           /* 2d9b:0aae  - Non-recursive quicksort algorithm (far) */
#define CODE_52_near_0001         crt_fscanf_near                     /* 2d9b:0005  - Reads formatted input from stream (near) */
#define CODE_52_near_002E         crt_scanf_near                      /* 2d9b:0032  - Reads formatted input from stdin (near) */
#define CODE_52_near_005A         crt_scan_str_getc_near              /* 2d9b:005e  - Character fetch callback for sscanf (near) */
#define CODE_52_near_0085         crt_scan_str_ungetc_near            /* 2d9b:0089  - Character pushback callback for sscanf (near) */
#define CODE_52_near_00A8         crt_sscanf_near                     /* 2d9b:00ac  - Reads formatted input from string buffer (near) */
#define CODE_52_near_00D3         crt_doscan                          /* 2d9b:00d7  - Core formatted input scanner engine */
#define CODE_52_near_0699         crt_scan_parse_float                /* 2d9b:069d  - Floating-point input scanner extension for _doscan */
#define CODE_52_near_08F8         crt_scan_build_scanset_bitmap       /* 2d9b:08fc  - Builds scanset bitmap for %[...] specifiers */
#define CODE_52_near_0A29         crt_strnicmp_near                   /* 2d9b:0a2d  - Case-insensitive string prefix comparison (near) */
#define CODE_52_near_0AAB         crt_qsort_near                      /* 2d9b:0aaf  - Non-recursive quicksort algorithm (near) */
#define CODE_52_near_0D26         crt_qsort_swap_words                /* 2d9b:0d2a  - Quicksort word swap helper */
#define CODE_52_near_0D58         crt_qsort_swap_bytes                /* 2d9b:0d5c  - Quicksort byte swap helper */
#define CODE_56_near_0000         math_sqrt                           /* 2e86:0000  - Standard sqrt(x) via FSQRT */
#define CODE_56_near_0028         math_poly                           /* 2e86:0028  - Horner's rule polynomial evaluation poly(x, deg, coeffs) */
#define CODE_56_near_006A         math_round                          /* 2e86:006a  - Standard round(x)/rint(x) via FRNDINT */
#define CODE_56_near_0095         math_fmod                           /* 2e86:0095  - Standard fmod(x, y) via FPREM partial remainder loop */
#define CODE_56_near_00B7         math_atan2                          /* 2e86:00b7  - Standard atan2(y, x) via FPATAN */
#define CODE_56_near_0123         math_asin_acos                      /* 2e86:0123  - Standard asin(x) and acos(x) with domain checking */
#define CODE_56_near_019C         math_trig                           /* 2e86:019c  - Unified sin(x), cos(x), tan(x) evaluator */
#define CODE_56_near_02C1         math_log                            /* 2e86:02c1  - Standard log2(x)/ln(x) via FYL2X */
#define CODE_56_near_02D4         math_exp                            /* 2e86:02d4  - Standard exp(x) via F2XM1 and FSCALE */
#define CODE_56_near_02E2         math_pow                            /* 2e86:02e2  - Standard pow(base, exp) via FYL2X, F2XM1, and FSCALE */

/* Backward compatibility aliases for bios_services.c (standard C math runtime) */
#define bios_services_0000        math_sqrt
#define bios_services_0028        math_poly
#define bios_services_006a        math_round
#define bios_services_0095        math_fmod
#define bios_services_00b7        math_atan2
#define bios_services_0123        math_asin_acos
#define bios_services_019c        math_trig
#define bios_services_02c1        math_log
#define bios_services_02d4        math_exp
#define bios_services_02e2        math_pow
#define CODE_57_far_0006          crt_atof                            /* 2ebb:0006  - Standard C runtime atof() string to float conversion (far frame) */
#define CODE_57_far_003A          crt_strtod                          /* 2ebb:003a  - Standard C runtime strtod() / _atold() string to double (far frame) */
#define CODE_57_near_0007         crt_atof_near                       /* 2ebb:0007  - Standard C runtime atof() string to float conversion (near frame) */
#define CODE_57_near_003B         crt_strtod_near                     /* 2ebb:003b  - Standard C runtime strtod() / _atold() string to double (near frame) */
#define CODE_58_far_0000          crt_tolower                         /* 2f19:0000  - Standard C tolower character conversion (far frame) */
#define CODE_58_far_001E          crt_toupper                         /* 2f19:001e  - Standard C toupper character conversion (far frame) */
#define CODE_58_near_0001         crt_tolower_near                    /* 2f19:0001  - Standard C tolower character conversion (near frame) */
#define CODE_58_near_001F         crt_toupper_near                    /* 2f19:001f  - Standard C toupper character conversion (near frame) */

/* Backward compatibility aliases for environment.c case conversion routines */
#define environment_0000          crt_tolower
#define environment_0001          crt_tolower_near
#define environment_001e          crt_toupper
#define environment_001f          crt_toupper_near
#define CODE_59_far_0001          fpu_get_status_masked               /* 2f1c:000c  - Query FPU status word masked (far frame) */
#define CODE_59_near_0002         fpu_get_status_masked_near          /* 2f1c:000d  - Query FPU status word masked (near frame) */
#define CODE_59_far_0020          fpu_clear_exceptions                /* 2f1c:002b  - Clear FPU exception status bits (far frame) */
#define CODE_59_near_0021         fpu_clear_exceptions_near           /* 2f1c:002c  - Clear FPU exception status bits (near frame) */
#define CODE_59_far_005B          fpu_set_status_flags                /* 2f1c:0066  - Set FPU exception flag parameter (far frame) */
#define CODE_59_near_005C         fpu_set_status_flags_near           /* 2f1c:0067  - Set FPU exception flag parameter (near frame) */
#define CODE_59_far_0072          fpu_raise_exceptions                /* 2f1c:007d  - Raise FPU exception status bits (far frame) */
#define CODE_59_near_0073         fpu_raise_exceptions_near           /* 2f1c:007e  - Raise FPU exception status bits (near frame) */
#define CODE_59_far_0090          fpu_get_rounding_mode               /* 2f1c:009b  - Get FPU rounding control mode (far frame) */
#define CODE_59_near_0091         fpu_get_rounding_mode_near          /* 2f1c:009c  - Get FPU rounding control mode (near frame) */
#define CODE_59_far_00AF          fpu_set_rounding_mode               /* 2f1c:00ba  - Set FPU rounding control mode (far frame) */
#define CODE_59_near_00B0         fpu_set_rounding_mode_near          /* 2f1c:00bb  - Set FPU rounding control mode (near frame) */
#define CODE_59_far_00F9          fpu_get_precision_mode              /* 2f1c:0104  - Get FPU precision control mode (far frame) */
#define CODE_59_near_00FA         fpu_get_precision_mode_near         /* 2f1c:0105  - Get FPU precision control mode (near frame) */
#define CODE_59_far_0118          fpu_set_precision_mode              /* 2f1c:0123  - Set FPU precision control mode (far frame) */
#define CODE_59_near_0119         fpu_set_precision_mode_near         /* 2f1c:0124  - Set FPU precision control mode (near frame) */
#define CODE_59_far_0162          fpu_fegetenv                        /* 2f1c:016d  - Read complete 5-word FPU environment (far frame) */
#define CODE_59_near_0163         fpu_fegetenv_near                   /* 2f1c:016e  - Read complete 5-word FPU environment (near frame) */
#define CODE_59_far_01A9          fpu_fesetenv                        /* 2f1c:01b4  - Restore complete 5-word FPU environment (far frame) */
#define CODE_59_near_01AA         fpu_fesetenv_near                   /* 2f1c:01b5  - Restore complete 5-word FPU environment (near frame) */
#define CODE_59_far_01E1          fpu_feholdexcept                    /* 2f1c:01ec  - Save current FPU env and load default env (far frame) */
#define CODE_59_near_01E2         fpu_feholdexcept_near               /* 2f1c:01ed  - Save current FPU env and load default env (near frame) */

/* Backward compatibility aliases for command_line.c FPU environment routines */
#define command_line_000c         fpu_get_status_masked
#define command_line_000d         fpu_get_status_masked_near
#define command_line_002b         fpu_clear_exceptions
#define command_line_002c         fpu_clear_exceptions_near
#define command_line_0066         fpu_set_status_flags
#define command_line_0067         fpu_set_status_flags_near
#define command_line_007d         fpu_raise_exceptions
#define command_line_007e         fpu_raise_exceptions_near
#define command_line_009b         fpu_get_rounding_mode
#define command_line_009c         fpu_get_rounding_mode_near
#define command_line_00ba         fpu_set_rounding_mode
#define command_line_00bb         fpu_set_rounding_mode_near
#define command_line_0104         fpu_get_precision_mode
#define command_line_0105         fpu_get_precision_mode_near
#define command_line_0123         fpu_set_precision_mode
#define command_line_0124         fpu_set_precision_mode_near
#define command_line_016d         fpu_fegetenv
#define command_line_016e         fpu_fegetenv_near
#define command_line_01b4         fpu_fesetenv
#define command_line_01b5         fpu_fesetenv_near
#define command_line_01ec         fpu_feholdexcept
#define command_line_01ed         fpu_feholdexcept_near
#define CODE_60_far_0000          crt_map_dos_error                   /* 2f3c:000e  - Maps DOS error code to CRT error flags and errno (far frame) */
#define CODE_60_near_0001         crt_map_dos_error_near              /* 2f3c:000f  - Maps DOS error code to CRT error flags and errno (near frame) */
#define CODE_61_near_0001         crt_memicmp                         /* 2f3f:0006  - Case-insensitive memory comparison (memicmp) */

/* Backward compatibility aliases for exit_handlers.c and abort_handler.c */
#define exit_handlers_000e        crt_map_dos_error
#define exit_handlers_000f        crt_map_dos_error_near
#define abort_handler_0006        crt_memicmp
#define FUN_1000_0554             crt_vcm_flush_cache                       /* 1000:0554  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_0577             crt_dos_int21_service                       /* 1000:0577  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_05cc             crt_console_expand_tabs                       /* 1000:05cc  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_05f7             crt_console_putc                       /* 1000:05f7  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_0669             crt_console_scroll_up                       /* 1000:0669  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_06c1             crt_console_set_cursor_pos                       /* 1000:06c1  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_06e6             crt_dos_alloc_conventional_memory                       /* 1000:06e6  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_0762             crt_dos_free_conventional_memory                       /* 1000:0762  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_07a8             crt_dos_spawn_process_wrapper                       /* 1000:07a8  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_0812             crt_dos_alloc_chunk_loop                       /* 1000:0812  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_083b             crt_dos_query_free_memory                       /* 1000:083b  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_087b             crt_dos_terminate_hook                       /* 1000:087b  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_0886             crt_dos_flush_std_handles                       /* 1000:0886  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_08bb             crt_dos_save_break_vectors                       /* 1000:08bb  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_08c2             crt_dos_hook_interrupt_vectors                       /* 1000:08c2  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_08f7             crt_dos_restore_interrupt_vectors                       /* 1000:08f7  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_0944             crt_calc_heap_margins                       /* 1000:0944  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_099f             crt_format_dos_exec_block                       /* 1000:099f  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_0a0d             crt_init_environment                       /* 1000:0a0d  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_0a82             crt_init_console_streams                       /* 1000:0a82  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_0acb             crt_search_exec_path                       /* 1000:0acb  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_0ba8             crt_decrement_env_depth                       /* 1000:0ba8  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_0bd8             crt_decrement_exec_depth                       /* 1000:0bd8  - CRT Startup, Program Entry & Exit handlers */
#define FUN_1000_0c15             crt_startup_entry                       /* 1000:0c15  - CRT Startup, Program Entry & Exit handlers */
#define FUN_10f9_00a4             signal_find_index                   /* 10f9:00a4  - Signal number lookup in signal table (far frame) */
#define FUN_25b0_0006             crt_init_dos_version_and_cleanup    /* 25b0:0006  - Query DOS version and execute atexit cleanup handlers */
#define FUN_25b0_0013             crt_abort_exit                      /* 25b0:0013  - CRT emergency abort and process termination */
#define FUN_25b0_0040             crt_run_exit_handlers               /* 25b0:0040  - Execute registered atexit callbacks in LIFO order */
#define FUN_25b0_0058             crt_run_startup_handlers            /* 25b0:0058  - Execute startup initialization callbacks in FIFO order */
#define FUN_25b0_0070             dos_getdcwd                         /* 25b0:0070  - MS-DOS get current working directory on specified drive */
#define FUN_25b8_000c             dos_getcwd                          /* 25b8:000c  - MS-DOS get current working directory on default drive (far frame) */

/* Backward compatibility aliases for dos_io.c and getcwd runtime functions */
#define dos_io_0006               crt_init_dos_version_and_cleanup
#define dos_io_0013               crt_abort_exit
#define dos_io_0040               crt_run_exit_handlers
#define dos_io_0058               crt_run_startup_handlers
#define dos_io_0070               dos_getdcwd
#define dos_seek_000c             dos_getcwd
#define dos_seek_000d             dos_getcwd_near
#define FUN_25bf_000e             crt_getenv                          /* 25bf:000e  - Standard C getenv implementation */
#define FUN_25c5_0004             str_len                             /* 25c5:0004  - Standard C strlen implementation */
#define FUN_25c6_01c0             crt_get_argv0                       /* 25c6:01c0  - Extract argv[0] program path from DOS environment */
#define FUN_25c6_01e3             crt_parse_stack_option              /* 25c6:01e3  - Parse =nnnn stack size command line switch */

/* Backward compatibility aliases for memory_mgr.c CRT environment, string, and startup routines */
#define memory_mgr_000e           crt_getenv
#define memory_mgr_0050           crt_getenv_path
#define memory_mgr_0051           crt_getenv_path_near
#define string_utils_0004         str_len
#define memory_utils_0012         crt_cstart
#define memory_utils_01c0         crt_get_argv0
#define memory_utils_01e3         crt_parse_stack_option
#define FUN_281e_00d2             dos_chdir                           /* 281e:00d2  - MS-DOS change working directory (INT 21h AH=3Bh) */
#define FUN_281e_00d4             dos_path_syscall_with_errno         /* 281e:00d4  - MS-DOS path-based syscall dispatcher with g_dos_errno */
#define FUN_282f_0000             sys_timer_get_elapsed_ticks                      /* 282f:0000  - PIT timer interrupt tick handler */
#define FUN_28ff_000c             str_cat                             /* 28ff:000c  - String concatenation (strcat) */
#define FUN_2903_0006             stream_fputc                        /* 2903:0006  - Write character to stream (fputc, far frame) */
#define FUN_2903_0018             stream_fputc_raw                    /* 2903:0018  - Write raw character to stream buffer without LF expansion */
#define FUN_2903_0080             stream_fgetc                        /* 2903:0080  - Read character from stream (fgetc, far frame) */
#define FUN_44b3_f1d1             dgroup_init_tables                    /* 44b3:f1d1  - DGROUP near pointer initialization */
#define VSEG_24_far_0000          cmd_window_on_menu_command              /* 7000:8690  - Handle Command Window menu command selection and dispatch dialog refresh */
#define VSEG_24_far_003F          cmd_window_create_dialog                /* 7000:86cf  - Create and initialize modal Command Window dialog and interactive controls */
#define VSEG_24_far_1E7E          cmd_window_render_grid_rows             /* 7000:a50e  - Render 4-row tabular grid lines and column separators for Command Window list */
#define VSEG_24_far_20E9          cmd_window_refresh_contents             /* 7000:a779  - Redraw and update active Command Window dialog display contents */
#define VSEG_24_far_2302          cmd_window_update_active_flight_status  /* 7000:a992  - Update tactical map symbols and flight routes for selected squadron */
#define VSEG_24_far_2667          cmd_window_on_list_select_primary       /* 7000:acf7  - Handle selection event for primary Command Window listbox */
#define VSEG_24_far_2752          cmd_window_on_list_select_secondary     /* 7000:ade2  - Handle selection event for secondary Command Window listbox */
#define VSEG_24_far_28B1          cmd_window_on_tab_situation             /* 7000:af41  - Handle Tab 1 (Situation) button click and activate theater status panel */
#define VSEG_24_far_29D8          cmd_window_on_tab_air_power             /* 7000:b068  - Handle Tab 2 (Air Power) button click and activate air assets panel */
#define VSEG_24_far_2AA0          cmd_window_on_tab_relocate              /* 7000:b130  - Handle Tab 3 (Relocate) button click and activate relocation panel */
#define VSEG_24_far_2AE0          cmd_window_on_close_dialog              /* 7000:b170  - Handle Command Window close button and hide dialog controls */
#define VSEG_24_far_2C60          cmd_window_format_summary_text          /* 7000:b2f0  - Format Command Window status strings into text display buffer */
#define VSEG_24_far_2EDE          cmd_window_render_flight_status_lines   /* 7000:b56e  - Render flight status summary lines for active squadron */
#define VSEG_24_far_30DC          cmd_tasking_eval_best_squadron          /* 7000:b76c  - Evaluate and select optimal squadron for pending target tasking */
#define VSEG_24_far_32C8          cmd_tasking_assign_mission_bai          /* 7000:b958  - Assign Battlefield Air Interdiction (BAI) mission to squadron flight */
#define VSEG_24_far_3309          cmd_tasking_assign_mission_cap          /* 7000:b999  - Assign Combat Air Patrol (CAP) mission to squadron flight */
#define VSEG_24_far_334A          cmd_tasking_compute_flight_waypoints    /* 7000:b9da  - Compute auto-routing flight waypoints and evaluate threat clearance */
#define VSEG_24_far_3863          cmd_threat_eval_path_cost               /* 7000:bef3  - Evaluate directional threat cost for waypoint coordinates */
#define VSEG_24_far_39A5          cmd_threat_eval_path_cost_alt           /* 7000:c035  - Evaluate directional threat cost using inverted search vectors */
#define VSEG_24_far_3AE7          cmd_tasking_assign_mission_strike       /* 7000:c177  - Assign Precision Strike mission to squadron flight */
#define VSEG_24_far_3B28          cmd_tasking_assign_mission_oca          /* 7000:c1b8  - Assign Offensive Counter Air (OCA) mission to squadron flight */
#define VSEG_24_far_3B69          cmd_threat_find_highest_priority_target /* 7000:c1f9  - Find highest priority target from 16 threat candidates */
#define VSEG_24_far_3E8F          cmd_route_plan_ingress_egress_corridor  /* 7000:c51f  - Plan complete multi-leg ingress and egress route corridors */
#define VSEG_24_far_45FB          cmd_tasking_assign_mission_recon        /* 7000:cc8b  - Assign Tactical Reconnaissance mission to squadron flight */
#define VSEG_24_far_463C          cmd_tasking_assign_mission_sead         /* 7000:cccc  - Assign Suppression of Enemy Air Defenses (SEAD) mission */
#define VSEG_24_far_467D          cmd_route_validate_flight_range         /* 7000:cd0d  - Validate flight range feasibility against base airfield coordinates */
#define VSEG_24_far_49C8          cmd_tasking_clear_flight_route          /* 7000:d058  - Clear flight waypoint route and reset navigation coordinates */
#define VSEG_24_far_4A18          cmd_tasking_reset_flight_assignment     /* 7000:d0a8  - Reset target assignment and route waypoints for flight package */
#define VSEG_24_far_4A6E          cmd_tasking_assign_default_waypoints    /* 7000:d0fe  - Assign default waypoint coordinates to squadron flight record */
#define VSEG_24_far_4B0A          cmd_threat_find_secondary_targets       /* 7000:d19a  - Scan 32 candidate airfields and identify secondary strike targets */
#define VSEG_24_far_4D41          cmd_tasking_assign_mission_interdiction /* 7000:d3d1  - Assign Deep Interdiction mission to squadron flight */
#define VSEG_24_far_4D82          cmd_tasking_assign_mission_cas          /* 7000:d412  - Assign Close Air Support (CAS) mission to squadron flight */
#define VSEG_24_far_4DC3          cmd_route_compute_corridor_offsets      /* 7000:d453  - Compute tactical route corridor offsets across 19 target slots */
#define VSEG_24_far_5122          cmd_tasking_assign_mission_escort       /* 7000:d7b2  - Assign Fighter Escort mission to squadron flight */
#define VSEG_24_far_5163          cmd_tasking_assign_mission_standby      /* 7000:d7f3  - Assign Ground Alert / Standby mission to squadron flight */
#define VSEG_24_far_51A4          cmd_window_dispatch_relocate_action     /* 7000:d834  - Dispatch Relocate panel action via submode jump table */
#define VSEG_24_far_5294          cmd_window_dispatch_tasking_action      /* 7000:d924  - Dispatch Tasking panel action via submode jump table */
#define VSEG_24_far_5384          cmd_window_on_select_relocate_target    /* 7000:da14  - Handle selection event for airfield / squadron relocate list */
#define VSEG_24_far_547E          cmd_window_on_select_tasking_target     /* 7000:db0e  - Handle selection event for mission tasking target list */
#define VSEG_24_far_55BE          cmd_flight_schedule_insert_target       /* 7000:dc4e  - Insert or update target priority in squadron flight schedule */
#define VSEG_24_near_0001         cmd_window_on_menu_command_near         /* 7000:8691  - Handle Command Window menu command selection and dispatch dialog refresh (near) */
#define VSEG_24_near_0040         cmd_window_create_dialog_near           /* 7000:86d0  - Create and initialize modal Command Window dialog and interactive controls (near) */
#define VSEG_24_near_1E7F         cmd_window_render_grid_rows_near        /* 7000:a50f  - Render 4-row tabular grid lines and column separators for Command Window list (near) */
#define VSEG_24_near_20EA         cmd_window_refresh_contents_near        /* 7000:a77a  - Redraw and update active Command Window dialog display contents (near) */
#define VSEG_24_near_2303         cmd_window_update_active_flight_status_near /* 7000:a993  - Update tactical map symbols and flight routes for selected squadron (near) */
#define VSEG_24_near_2668         cmd_window_on_list_select_primary_near  /* 7000:acf8  - Handle selection event for primary Command Window listbox (near) */
#define VSEG_24_near_2753         cmd_window_on_list_select_secondary_near /* 7000:ade3  - Handle selection event for secondary Command Window listbox (near) */
#define VSEG_24_near_28B2         cmd_window_on_tab_situation_near        /* 7000:af42  - Handle Tab 1 (Situation) button click and activate theater status panel (near) */
#define VSEG_24_near_29D9         cmd_window_on_tab_air_power_near        /* 7000:b069  - Handle Tab 2 (Air Power) button click and activate air assets panel (near) */
#define VSEG_24_near_2AA1         cmd_window_on_tab_relocate_near         /* 7000:b131  - Handle Tab 3 (Relocate) button click and activate relocation panel (near) */
#define VSEG_24_near_2AE1         cmd_window_on_close_dialog_near         /* 7000:b171  - Handle Command Window close button and hide dialog controls (near) */
#define VSEG_24_near_2C61         cmd_window_format_summary_text_near     /* 7000:b2f1  - Format Command Window status strings into text display buffer (near) */
#define VSEG_24_near_2EDF         cmd_window_render_flight_status_lines_near /* 7000:b56f  - Render flight status summary lines for active squadron (near) */
#define VSEG_24_near_30DD         cmd_tasking_eval_best_squadron_near     /* 7000:b76d  - Evaluate and select optimal squadron for pending target tasking (near) */
#define VSEG_24_near_32C9         cmd_tasking_assign_mission_bai_near     /* 7000:b959  - Assign Battlefield Air Interdiction (BAI) mission to squadron flight (near) */
#define VSEG_24_near_330A         cmd_tasking_assign_mission_cap_near     /* 7000:b99a  - Assign Combat Air Patrol (CAP) mission to squadron flight (near) */
#define VSEG_24_near_334B         cmd_tasking_compute_flight_waypoints_near /* 7000:b9db  - Compute auto-routing flight waypoints and evaluate threat clearance (near) */
#define VSEG_24_near_3864         cmd_threat_eval_path_cost_near          /* 7000:bef4  - Evaluate directional threat cost for waypoint coordinates (near) */
#define VSEG_24_near_39A6         cmd_threat_eval_path_cost_alt_near      /* 7000:c036  - Evaluate directional threat cost using inverted search vectors (near) */
#define VSEG_24_near_3AE8         cmd_tasking_assign_mission_strike_near  /* 7000:c178  - Assign Precision Strike mission to squadron flight (near) */
#define VSEG_24_near_3B29         cmd_tasking_assign_mission_oca_near     /* 7000:c1b9  - Assign Offensive Counter Air (OCA) mission to squadron flight (near) */
#define VSEG_24_near_3B6A         cmd_threat_find_highest_priority_target_near /* 7000:c1fa  - Find highest priority target from 16 threat candidates (near) */
#define VSEG_24_near_3E90         cmd_route_plan_ingress_egress_corridor_near /* 7000:c520  - Plan complete multi-leg ingress and egress route corridors (near) */
#define VSEG_24_near_45FC         cmd_tasking_assign_mission_recon_near   /* 7000:cc8c  - Assign Tactical Reconnaissance mission to squadron flight (near) */
#define VSEG_24_near_463D         cmd_tasking_assign_mission_sead_near    /* 7000:cccd  - Assign Suppression of Enemy Air Defenses (SEAD) mission (near) */
#define VSEG_24_near_467E         cmd_route_validate_flight_range_near    /* 7000:cd0e  - Validate flight range feasibility against base airfield coordinates (near) */
#define VSEG_24_near_49C9         cmd_tasking_clear_flight_route_near     /* 7000:d059  - Clear flight waypoint route and reset navigation coordinates (near) */
#define VSEG_24_near_4A19         cmd_tasking_reset_flight_assignment_near /* 7000:d0a9  - Reset target assignment and route waypoints for flight package (near) */
#define VSEG_24_near_4A6F         cmd_tasking_assign_default_waypoints_near /* 7000:d0ff  - Assign default waypoint coordinates to squadron flight record (near) */
#define VSEG_24_near_4B0B         cmd_threat_find_secondary_targets_near  /* 7000:d19b  - Scan 32 candidate airfields and identify secondary strike targets (near) */
#define VSEG_24_near_4D42         cmd_tasking_assign_mission_interdiction_near /* 7000:d3d2  - Assign Deep Interdiction mission to squadron flight (near) */
#define VSEG_24_near_4D83         cmd_tasking_assign_mission_cas_near     /* 7000:d413  - Assign Close Air Support (CAS) mission to squadron flight (near) */
#define VSEG_24_near_4DC4         cmd_route_compute_corridor_offsets_near /* 7000:d454  - Compute tactical route corridor offsets across 19 target slots (near) */
#define VSEG_24_near_5123         cmd_tasking_assign_mission_escort_near  /* 7000:d7b3  - Assign Fighter Escort mission to squadron flight (near) */
#define VSEG_24_near_5164         cmd_tasking_assign_mission_standby_near /* 7000:d7f4  - Assign Ground Alert / Standby mission to squadron flight (near) */
#define VSEG_24_near_51A5         cmd_window_dispatch_relocate_action_near /* 7000:d835  - Dispatch Relocate panel action via submode jump table (near) */
#define VSEG_24_near_5295         cmd_window_dispatch_tasking_action_near /* 7000:d925  - Dispatch Tasking panel action via submode jump table (near) */
#define VSEG_24_near_5385         cmd_window_on_select_relocate_target_near /* 7000:da15  - Handle selection event for airfield / squadron relocate list (near) */
#define VSEG_24_near_547F         cmd_window_on_select_tasking_target_near /* 7000:db0f  - Handle selection event for mission tasking target list (near) */
#define VSEG_24_near_55BF         cmd_flight_schedule_insert_target_near  /* 7000:dc4f  - Insert or update target priority in squadron flight schedule (near) */
#define VSEG_63_far_0000          ui_window_on_mouse_button_down      /* c000:0030  - Window manager mouse button press handler (far frame) */
#define VSEG_63_far_0180          ui_window_on_drag_mouse_move        /* c000:01b0  - Window drag mouse motion & XOR box updater (far frame) */
#define VSEG_63_far_02F0          ui_window_on_drag_mouse_button_up   /* c000:0320  - Window drag drop / close gadget release handler (far frame) */
#define VSEG_63_far_0520          ui_window_draw_frame_and_titlebar   /* c000:0550  - 3D beveled window frame, title bar & close box renderer (far frame) */
#define VSEG_63_near_0001         ui_window_on_mouse_button_down_near /* c000:0031  - Window manager mouse button press handler (near frame) */
#define VSEG_63_near_0181         ui_window_on_drag_mouse_move_near   /* c000:01b1  - Window drag mouse motion & XOR box updater (near frame) */
#define VSEG_63_near_02F1         ui_window_on_drag_mouse_button_up_near /* c000:0321  - Window drag drop / close gadget release handler (near frame) */
#define VSEG_63_near_0521         ui_window_draw_frame_and_titlebar_near /* c000:0551  - 3D beveled window frame, title bar & close box renderer (near frame) */
#define entry                     crt_cstart                          /* 25c6:0012  - Zortech C++ 3.0r1 C runtime startup entry point (__cstart) */
#define thunk_FUN_281e_00d4       dos_mkdir                           /* 281e:00e7  - MS-DOS create directory (INT 21h AH=39h) */

/* ========================================================================= */
/* Subsystem: DATABASE */
/* ========================================================================= */
#define VSEG_07_far_0000          scud_maz543_9720                    /* 6000:9720  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_far_00B7          scud_maz543_97d7                    /* 6000:97d7  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_far_03CE          scud_maz543_9aee                    /* 6000:9aee  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_far_0478          scud_maz543_9b98                    /* 6000:9b98  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_far_0520          scud_maz543_9c40                    /* 6000:9c40  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_far_05AA          scud_maz543_9cca                    /* 6000:9cca  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_far_07AC          scud_maz543_9ecc                    /* 6000:9ecc  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_far_0978          scud_maz543_a098                    /* 6000:a098  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_far_0AF2          scud_maz543_a212                    /* 6000:a212  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_far_0BB0          scud_maz543_a2d0                    /* 6000:a2d0  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_far_0CA2          scud_maz543_a3c2                    /* 6000:a3c2  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_far_0ED4          scud_maz543_a5f4                    /* 6000:a5f4  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_near_0001         scud_maz543_9721                    /* 6000:9721  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_near_00B8         scud_maz543_97d8                    /* 6000:97d8  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_near_03CF         scud_maz543_9aef                    /* 6000:9aef  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_near_0479         scud_maz543_9b99                    /* 6000:9b99  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_near_0521         scud_maz543_9c41                    /* 6000:9c41  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_near_05AB         scud_maz543_9ccb                    /* 6000:9ccb  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_near_07AD         scud_maz543_9ecd                    /* 6000:9ecd  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_near_0979         scud_maz543_a099                    /* 6000:a099  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_near_0AF3         scud_maz543_a213                    /* 6000:a213  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_near_0BB1         scud_maz543_a2d1                    /* 6000:a2d1  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_near_0CA3         scud_maz543_a3c3                    /* 6000:a3c3  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_07_near_0ED5         scud_maz543_a5f5                    /* 6000:a5f5  - Encyclopedia viewer: SCUD & MAZ-543 launcher */
#define VSEG_10_far_0000          il76_transport_fce0                 /* 6000:fce0  - Encyclopedia viewer: IL-76 Candid transport */
#define VSEG_10_far_1ACD          il76_transport_17ad                 /* 7000:17ad  - Encyclopedia viewer: IL-76 Candid transport */
#define VSEG_10_far_1E48          il76_transport_1b28                 /* 7000:1b28  - Encyclopedia viewer: IL-76 Candid transport */
#define VSEG_10_far_2124          il76_transport_1e04                 /* 7000:1e04  - Encyclopedia viewer: IL-76 Candid transport */
#define VSEG_10_far_23B1          il76_transport_2091                 /* 7000:2091  - Encyclopedia viewer: IL-76 Candid transport */
#define VSEG_10_near_0001         il76_transport_fce1                 /* 6000:fce1  - Encyclopedia viewer: IL-76 Candid transport */
#define VSEG_10_near_1ACE         il76_transport_17ae                 /* 7000:17ae  - Encyclopedia viewer: IL-76 Candid transport */
#define VSEG_10_near_1E49         il76_transport_1b29                 /* 7000:1b29  - Encyclopedia viewer: IL-76 Candid transport */
#define VSEG_10_near_2125         il76_transport_1e05                 /* 7000:1e05  - Encyclopedia viewer: IL-76 Candid transport */
#define VSEG_10_near_23B2         il76_transport_2092                 /* 7000:2092  - Encyclopedia viewer: IL-76 Candid transport */
#define VSEG_13_far_0000          mirage_f1_2c60                      /* 7000:2c60  - Encyclopedia viewer: Mirage F1 fighter */
#define VSEG_13_far_04D2          mirage_f1_3132                      /* 7000:3132  - Encyclopedia viewer: Mirage F1 fighter */
#define VSEG_13_far_09E5          mirage_f1_3645                      /* 7000:3645  - Encyclopedia viewer: Mirage F1 fighter */
#define VSEG_13_far_0D39          mirage_f1_3999                      /* 7000:3999  - Encyclopedia viewer: Mirage F1 fighter */
#define VSEG_13_near_0001         mirage_f1_2c61                      /* 7000:2c61  - Encyclopedia viewer: Mirage F1 fighter */
#define VSEG_13_near_04D3         mirage_f1_3133                      /* 7000:3133  - Encyclopedia viewer: Mirage F1 fighter */
#define VSEG_13_near_09E6         mirage_f1_3646                      /* 7000:3646  - Encyclopedia viewer: Mirage F1 fighter */
#define VSEG_13_near_0D3A         mirage_f1_399a                      /* 7000:399a  - Encyclopedia viewer: Mirage F1 fighter */
#define VSEG_26_far_0000          mi24_hind_4180                      /* 8000:4180  - Encyclopedia viewer: Mi-24 Hind gunship */
#define VSEG_26_far_0748          mi24_hind_48c8                      /* 8000:48c8  - Encyclopedia viewer: Mi-24 Hind gunship */
#define VSEG_26_near_0001         mi24_hind_4181                      /* 8000:4181  - Encyclopedia viewer: Mi-24 Hind gunship */
#define VSEG_26_near_0749         mi24_hind_48c9                      /* 8000:48c9  - Encyclopedia viewer: Mi-24 Hind gunship */
#define VSEG_31_far_0000          f16_falcon_f010                     /* 8000:f010  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_141D          f16_falcon_042d                     /* 9000:042d  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_14B5          f16_falcon_04c5                     /* 9000:04c5  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_1573          f16_falcon_0583                     /* 9000:0583  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_15E2          f16_falcon_05f2                     /* 9000:05f2  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_1658          f16_falcon_0668                     /* 9000:0668  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_17F5          f16_falcon_0805                     /* 9000:0805  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_187B          f16_falcon_088b                     /* 9000:088b  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_18F0          f16_falcon_0900                     /* 9000:0900  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_193F          f16_falcon_094f                     /* 9000:094f  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_198E          f16_falcon_099e                     /* 9000:099e  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_1C88          f16_falcon_0c98                     /* 9000:0c98  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_1CFE          f16_falcon_0d0e                     /* 9000:0d0e  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_1D80          f16_falcon_0d90                     /* 9000:0d90  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_1E22          f16_falcon_0e32                     /* 9000:0e32  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_1E7F          f16_falcon_0e8f                     /* 9000:0e8f  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_1F21          f16_falcon_0f31                     /* 9000:0f31  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_1F7E          f16_falcon_0f8e                     /* 9000:0f8e  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_236C          f16_falcon_137c                     /* 9000:137c  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_2432          f16_falcon_1442                     /* 9000:1442  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_248F          f16_falcon_149f                     /* 9000:149f  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_24EB          f16_falcon_14fb                     /* 9000:14fb  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_255A          f16_falcon_156a                     /* 9000:156a  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_25CF          f16_falcon_15df                     /* 9000:15df  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_2634          f16_falcon_1644                     /* 9000:1644  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_2742          f16_falcon_1752                     /* 9000:1752  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_29E2          f16_falcon_19f2                     /* 9000:19f2  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_2AA5          f16_falcon_1ab5                     /* 9000:1ab5  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_2B14          f16_falcon_1b24                     /* 9000:1b24  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_2B89          f16_falcon_1b99                     /* 9000:1b99  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_2BBA          f16_falcon_1bca                     /* 9000:1bca  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_2C21          f16_falcon_1c31                     /* 9000:1c31  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_2C49          f16_falcon_1c59                     /* 9000:1c59  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_34F5          f16_falcon_2505                     /* 9000:2505  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_355F          f16_falcon_256f                     /* 9000:256f  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_366E          f16_falcon_267e                     /* 9000:267e  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_37E4          f16_falcon_27f4                     /* 9000:27f4  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_395D          f16_falcon_296d                     /* 9000:296d  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_39DB          f16_falcon_29eb                     /* 9000:29eb  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_3A7D          f16_falcon_2a8d                     /* 9000:2a8d  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_3AD3          f16_falcon_2ae3                     /* 9000:2ae3  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_3BF4          f16_falcon_2c04                     /* 9000:2c04  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_3C26          f16_falcon_2c36                     /* 9000:2c36  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_3C81          f16_falcon_2c91                     /* 9000:2c91  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_3FE1          f16_falcon_2ff1                     /* 9000:2ff1  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_4236          f16_falcon_3246                     /* 9000:3246  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_4259          f16_falcon_3269                     /* 9000:3269  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_42A4          f16_falcon_32b4                     /* 9000:32b4  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_42F6          f16_falcon_3306                     /* 9000:3306  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_far_44BE          f16_falcon_34ce                     /* 9000:34ce  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_0001         f16_falcon_f011                     /* 8000:f011  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_141E         f16_falcon_042e                     /* 9000:042e  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_14B6         f16_falcon_04c6                     /* 9000:04c6  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_1574         f16_falcon_0584                     /* 9000:0584  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_15E3         f16_falcon_05f3                     /* 9000:05f3  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_1659         f16_falcon_0669                     /* 9000:0669  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_17F6         f16_falcon_0806                     /* 9000:0806  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_187C         f16_falcon_088c                     /* 9000:088c  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_18F1         f16_falcon_0901                     /* 9000:0901  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_1940         f16_falcon_0950                     /* 9000:0950  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_198F         f16_falcon_099f                     /* 9000:099f  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_1C89         f16_falcon_0c99                     /* 9000:0c99  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_1CFF         f16_falcon_0d0f                     /* 9000:0d0f  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_1D81         f16_falcon_0d91                     /* 9000:0d91  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_1E23         f16_falcon_0e33                     /* 9000:0e33  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_1E80         f16_falcon_0e90                     /* 9000:0e90  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_1F22         f16_falcon_0f32                     /* 9000:0f32  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_1F7F         f16_falcon_0f8f                     /* 9000:0f8f  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_236D         f16_falcon_137d                     /* 9000:137d  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_2433         f16_falcon_1443                     /* 9000:1443  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_2490         f16_falcon_14a0                     /* 9000:14a0  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_24EC         f16_falcon_14fc                     /* 9000:14fc  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_255B         f16_falcon_156b                     /* 9000:156b  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_25D0         f16_falcon_15e0                     /* 9000:15e0  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_2635         f16_falcon_1645                     /* 9000:1645  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_2743         f16_falcon_1753                     /* 9000:1753  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_29E3         f16_falcon_19f3                     /* 9000:19f3  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_2AA6         f16_falcon_1ab6                     /* 9000:1ab6  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_2B15         f16_falcon_1b25                     /* 9000:1b25  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_2B8A         f16_falcon_1b9a                     /* 9000:1b9a  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_2BBB         f16_falcon_1bcb                     /* 9000:1bcb  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_2C22         f16_falcon_1c32                     /* 9000:1c32  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_2C4A         f16_falcon_1c5a                     /* 9000:1c5a  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_34F6         f16_falcon_2506                     /* 9000:2506  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_3560         f16_falcon_2570                     /* 9000:2570  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_366F         f16_falcon_267f                     /* 9000:267f  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_37E5         f16_falcon_27f5                     /* 9000:27f5  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_395E         f16_falcon_296e                     /* 9000:296e  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_39DC         f16_falcon_29ec                     /* 9000:29ec  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_3A7E         f16_falcon_2a8e                     /* 9000:2a8e  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_3AD4         f16_falcon_2ae4                     /* 9000:2ae4  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_3BF5         f16_falcon_2c05                     /* 9000:2c05  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_3C27         f16_falcon_2c37                     /* 9000:2c37  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_3C82         f16_falcon_2c92                     /* 9000:2c92  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_3FE2         f16_falcon_2ff2                     /* 9000:2ff2  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_4237         f16_falcon_3247                     /* 9000:3247  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_425A         f16_falcon_326a                     /* 9000:326a  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_42A5         f16_falcon_32b5                     /* 9000:32b5  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_42F7         f16_falcon_3307                     /* 9000:3307  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_31_near_44BF         f16_falcon_34cf                     /* 9000:34cf  - Encyclopedia viewer: F-16 Fighting Falcon */
#define VSEG_35_far_0000          mig29_fulcrum_5840                  /* 9000:5840  - Encyclopedia viewer: MiG-29 Fulcrum */
#define VSEG_35_far_0007          mig29_fulcrum_5847                  /* 9000:5847  - Encyclopedia viewer: MiG-29 Fulcrum */
#define VSEG_35_far_00B2          mig29_fulcrum_58f2                  /* 9000:58f2  - Encyclopedia viewer: MiG-29 Fulcrum */
#define VSEG_35_near_0001         mig29_fulcrum_5841                  /* 9000:5841  - Encyclopedia viewer: MiG-29 Fulcrum */
#define VSEG_35_near_0008         mig29_fulcrum_5848                  /* 9000:5848  - Encyclopedia viewer: MiG-29 Fulcrum */
#define VSEG_35_near_00B3         mig29_fulcrum_58f3                  /* 9000:58f3  - Encyclopedia viewer: MiG-29 Fulcrum */
#define VSEG_38_far_0000          tornado_ids_8fe0                    /* 9000:8fe0  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_far_063E          tornado_ids_961e                    /* 9000:961e  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_far_07F7          tornado_ids_97d7                    /* 9000:97d7  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_far_2BAC          tornado_ids_bb8c                    /* 9000:bb8c  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_far_2BB3          tornado_ids_bb93                    /* 9000:bb93  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_far_2BED          tornado_ids_bbcd                    /* 9000:bbcd  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_far_2D08          tornado_ids_bce8                    /* 9000:bce8  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_far_2DF8          tornado_ids_bdd8                    /* 9000:bdd8  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_far_2EC8          tornado_ids_bea8                    /* 9000:bea8  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_far_3A2A          tornado_ids_ca0a                    /* 9000:ca0a  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_far_3ED2          tornado_ids_ceb2                    /* 9000:ceb2  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_far_4160          tornado_ids_d140                    /* 9000:d140  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_far_41BE          tornado_ids_d19e                    /* 9000:d19e  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_near_0001         tornado_ids_8fe1                    /* 9000:8fe1  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_near_063F         tornado_ids_961f                    /* 9000:961f  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_near_07F8         tornado_ids_97d8                    /* 9000:97d8  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_near_2BAD         tornado_ids_bb8d                    /* 9000:bb8d  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_near_2BB4         tornado_ids_bb94                    /* 9000:bb94  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_near_2BEE         tornado_ids_bbce                    /* 9000:bbce  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_near_2D09         tornado_ids_bce9                    /* 9000:bce9  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_near_2DF9         tornado_ids_bdd9                    /* 9000:bdd9  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_near_2EC9         tornado_ids_bea9                    /* 9000:bea9  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_near_3A2B         tornado_ids_ca0b                    /* 9000:ca0b  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_near_3ED3         tornado_ids_ceb3                    /* 9000:ceb3  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_near_4161         tornado_ids_d141                    /* 9000:d141  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_38_near_41BF         tornado_ids_d19f                    /* 9000:d19f  - Encyclopedia viewer: Panavia Tornado IDS */
#define VSEG_48_far_0000          sa6_gainful_8e00                    /* a000:8e00  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_far_0505          sa6_gainful_9305                    /* a000:9305  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_far_0580          sa6_gainful_9380                    /* a000:9380  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_far_05C2          sa6_gainful_93c2                    /* a000:93c2  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_far_05CF          sa6_gainful_93cf                    /* a000:93cf  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_far_089C          sa6_gainful_969c                    /* a000:969c  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_far_0C85          sa6_gainful_9a85                    /* a000:9a85  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_far_0E04          sa6_gainful_9c04                    /* a000:9c04  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_far_10BF          sa6_gainful_9ebf                    /* a000:9ebf  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_far_1310          sa6_gainful_a110                    /* a000:a110  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_far_177B          sa6_gainful_a57b                    /* a000:a57b  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_far_1B4D          sa6_gainful_a94d                    /* a000:a94d  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_near_0001         sa6_gainful_8e01                    /* a000:8e01  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_near_0506         sa6_gainful_9306                    /* a000:9306  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_near_0581         sa6_gainful_9381                    /* a000:9381  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_near_05C3         sa6_gainful_93c3                    /* a000:93c3  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_near_05D0         sa6_gainful_93d0                    /* a000:93d0  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_near_089D         sa6_gainful_969d                    /* a000:969d  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_near_0C86         sa6_gainful_9a86                    /* a000:9a86  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_near_0E05         sa6_gainful_9c05                    /* a000:9c05  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_near_10C0         sa6_gainful_9ec0                    /* a000:9ec0  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_near_1311         sa6_gainful_a111                    /* a000:a111  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_near_177C         sa6_gainful_a57c                    /* a000:a57c  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_48_near_1B4E         sa6_gainful_a94e                    /* a000:a94e  - Encyclopedia viewer: SA-6 Gainful SAM site */
#define VSEG_55_far_0000          e3_sentry_5930                      /* b000:5930  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_far_023F          e3_sentry_5b6f                      /* b000:5b6f  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_far_03FD          e3_sentry_5d2d                      /* b000:5d2d  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_far_05DB          e3_sentry_5f0b                      /* b000:5f0b  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_far_0702          e3_sentry_6032                      /* b000:6032  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_far_079A          e3_sentry_60ca                      /* b000:60ca  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_far_0930          e3_sentry_6260                      /* b000:6260  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_far_0981          e3_sentry_62b1                      /* b000:62b1  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_far_09BB          e3_sentry_62eb                      /* b000:62eb  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_far_09D5          e3_sentry_6305                      /* b000:6305  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_far_0B29          e3_sentry_6459                      /* b000:6459  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_far_0E08          e3_sentry_6738                      /* b000:6738  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_far_1138          e3_sentry_6a68                      /* b000:6a68  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_far_139D          e3_sentry_6ccd                      /* b000:6ccd  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_near_0001         e3_sentry_5931                      /* b000:5931  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_near_0240         e3_sentry_5b70                      /* b000:5b70  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_near_03FE         e3_sentry_5d2e                      /* b000:5d2e  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_near_05DC         e3_sentry_5f0c                      /* b000:5f0c  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_near_0703         e3_sentry_6033                      /* b000:6033  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_near_079B         e3_sentry_60cb                      /* b000:60cb  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_near_0931         e3_sentry_6261                      /* b000:6261  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_near_0982         e3_sentry_62b2                      /* b000:62b2  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_near_09BC         e3_sentry_62ec                      /* b000:62ec  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_near_09D6         e3_sentry_6306                      /* b000:6306  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_near_0B2A         e3_sentry_645a                      /* b000:645a  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_near_0E09         e3_sentry_6739                      /* b000:6739  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_near_1139         e3_sentry_6a69                      /* b000:6a69  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_55_near_139E         e3_sentry_6cce                      /* b000:6cce  - Encyclopedia viewer: E-3D Sentry AWACS */
#define VSEG_61_far_0000          an12_cub_d650                       /* b000:d650  - Encyclopedia viewer: An-12 Cub cargo transport */
#define VSEG_61_far_01CA          an12_cub_d81a                       /* b000:d81a  - Encyclopedia viewer: An-12 Cub cargo transport */
#define VSEG_61_far_01E0          an12_cub_d830                       /* b000:d830  - Encyclopedia viewer: An-12 Cub cargo transport */
#define VSEG_61_far_02EC          an12_cub_d93c                       /* b000:d93c  - Encyclopedia viewer: An-12 Cub cargo transport */
#define VSEG_61_far_045D          an12_cub_daad                       /* b000:daad  - Encyclopedia viewer: An-12 Cub cargo transport */
#define VSEG_61_far_05CE          an12_cub_dc1e                       /* b000:dc1e  - Encyclopedia viewer: An-12 Cub cargo transport */
#define VSEG_61_far_06FE          an12_cub_dd4e                       /* b000:dd4e  - Encyclopedia viewer: An-12 Cub cargo transport */
#define VSEG_61_far_0833          an12_cub_de83                       /* b000:de83  - Encyclopedia viewer: An-12 Cub cargo transport */
#define VSEG_61_far_0A1E          an12_cub_e06e                       /* b000:e06e  - Encyclopedia viewer: An-12 Cub cargo transport */
#define VSEG_61_far_0B3C          an12_cub_e18c                       /* b000:e18c  - Encyclopedia viewer: An-12 Cub cargo transport */
#define VSEG_61_far_0C74          an12_cub_e2c4                       /* b000:e2c4  - Encyclopedia viewer: An-12 Cub cargo transport */
#define VSEG_61_near_0001         an12_cub_d651                       /* b000:d651  - Encyclopedia viewer: An-12 Cub cargo transport */
#define VSEG_61_near_01CB         an12_cub_d81b                       /* b000:d81b  - Encyclopedia viewer: An-12 Cub cargo transport */
#define VSEG_61_near_01E1         an12_cub_d831                       /* b000:d831  - Encyclopedia viewer: An-12 Cub cargo transport */
#define VSEG_61_near_02ED         an12_cub_d93d                       /* b000:d93d  - Encyclopedia viewer: An-12 Cub cargo transport */
#define VSEG_61_near_045E         an12_cub_daae                       /* b000:daae  - Encyclopedia viewer: An-12 Cub cargo transport */
#define VSEG_61_near_05CF         an12_cub_dc1f                       /* b000:dc1f  - Encyclopedia viewer: An-12 Cub cargo transport */
#define VSEG_61_near_06FF         an12_cub_dd4f                       /* b000:dd4f  - Encyclopedia viewer: An-12 Cub cargo transport */
#define VSEG_61_near_0834         an12_cub_de84                       /* b000:de84  - Encyclopedia viewer: An-12 Cub cargo transport */
#define VSEG_61_near_0A1F         an12_cub_e06f                       /* b000:e06f  - Encyclopedia viewer: An-12 Cub cargo transport */
#define VSEG_61_near_0B3D         an12_cub_e18d                       /* b000:e18d  - Encyclopedia viewer: An-12 Cub cargo transport */
#define VSEG_61_near_0C75         an12_cub_e2c5                       /* b000:e2c5  - Encyclopedia viewer: An-12 Cub cargo transport */
#define VSEG_75_far_0000          tu22_backfire_28d0                  /* d000:28d0  - Encyclopedia viewer: Tu-22M Backfire bomber */
#define VSEG_75_far_0092          tu22_backfire_2962                  /* d000:2962  - Encyclopedia viewer: Tu-22M Backfire bomber */
#define VSEG_75_far_00C9          tu22_backfire_2999                  /* d000:2999  - Encyclopedia viewer: Tu-22M Backfire bomber */
#define VSEG_75_far_0231          tu22_backfire_2b01                  /* d000:2b01  - Encyclopedia viewer: Tu-22M Backfire bomber */
#define VSEG_75_far_0352          tu22_backfire_2c22                  /* d000:2c22  - Encyclopedia viewer: Tu-22M Backfire bomber */
#define VSEG_75_far_0359          tu22_backfire_2c29                  /* d000:2c29  - Encyclopedia viewer: Tu-22M Backfire bomber */
#define VSEG_75_near_0001         tu22_backfire_28d1                  /* d000:28d1  - Encyclopedia viewer: Tu-22M Backfire bomber */
#define VSEG_75_near_0093         tu22_backfire_2963                  /* d000:2963  - Encyclopedia viewer: Tu-22M Backfire bomber */
#define VSEG_75_near_00CA         tu22_backfire_299a                  /* d000:299a  - Encyclopedia viewer: Tu-22M Backfire bomber */
#define VSEG_75_near_0232         tu22_backfire_2b02                  /* d000:2b02  - Encyclopedia viewer: Tu-22M Backfire bomber */
#define VSEG_75_near_0353         tu22_backfire_2c23                  /* d000:2c23  - Encyclopedia viewer: Tu-22M Backfire bomber */
#define VSEG_75_near_035A         tu22_backfire_2c2a                  /* d000:2c2a  - Encyclopedia viewer: Tu-22M Backfire bomber */

/* ========================================================================= */
/* Subsystem: GRAPHICS */
/* ========================================================================= */
#define CODE_12_far_0001          mission_plan_dispatch_stage         /* 1ec0:0004  - Dispatches mission setup/load workflow based on plan mode (far frame) */
#define CODE_12_near_0002         mission_plan_dispatch_stage_near    /* 1ec0:0005  - Dispatches mission setup/load workflow based on plan mode (near frame) */
#define CODE_12_far_024B          mission_plan_cleanup_stage          /* 1ec0:024e  - Frees mission package records and resets buffers (far frame) */
#define CODE_12_near_024C         mission_plan_cleanup_stage_near     /* 1ec0:024f  - Frees mission package records and resets buffers (near frame) */
#define CODE_12_near_0384         mission_plan_load_airfield_data_near /* 1ec0:0387  - Loads and verifies airfield records (near frame) */
#define CODE_12_near_057C         mission_plan_alloc_buffers_near     /* 1ec0:057f  - Allocates memory buffers for flight plan records (near frame) */
#define CODE_12_far_05AF          mission_plan_build_target_waypoints /* 1ec0:05b2  - Populates target coordinates and corridor segments (far frame) */
#define CODE_12_near_05B0         mission_plan_build_target_waypoints_near /* 1ec0:05b3  - Populates target coordinates and corridor segments (near frame) */
#define CODE_13_far_0000          mission_plan_build_weapons_payload  /* 1f1e:0006  - Assembles weapons/stores configuration (far frame) */
#define CODE_13_near_0001         mission_plan_build_weapons_payload_near /* 1f1e:0007  - Assembles weapons/stores configuration (near frame) */
#define CODE_13_far_00E8          mission_plan_validate_flight_corridor /* 1f1e:00ee  - Validates ingress/egress corridor and timing (far frame) */
#define CODE_13_near_00E9         mission_plan_validate_flight_corridor_near /* 1f1e:00ef  - Validates ingress/egress corridor and timing (near frame) */
#define CODE_13_far_013C          mission_plan_verify_status          /* 1f1e:0142  - Verifies overall mission plan readiness (far frame) */
#define CODE_13_near_013D         mission_plan_verify_status_near     /* 1f1e:0143  - Verifies overall mission plan readiness (near frame) */
#define CODE_13_near_01D3         mission_plan_save_package_near      /* 1f1e:01d9  - Serializes updated mission flight plan to disk (near frame) */
#define CODE_13_far_0211          mission_plan_close_package          /* 1f1e:0217  - Finalizes and closes flight plan file handles (far frame) */
#define CODE_13_near_0212         mission_plan_close_package_near     /* 1f1e:0218  - Finalizes and closes flight plan file handles (near frame) */

/* Backward compatibility aliases for clipping_math.c (mission planner & flight package management) */
#define math2d_0004               mission_plan_dispatch_stage
#define math2d_0005               mission_plan_dispatch_stage_near
#define math2d_024e               mission_plan_cleanup_stage
#define math2d_024f               mission_plan_cleanup_stage_near
#define math2d_0386               mission_plan_load_airfield_data
#define math2d_0387               mission_plan_load_airfield_data_near
#define math2d_057e               mission_plan_alloc_buffers
#define math2d_057f               mission_plan_alloc_buffers_near
#define math2d_05b2               mission_plan_build_target_waypoints
#define math2d_05b3               mission_plan_build_target_waypoints_near
#define clipping_0006             mission_plan_build_weapons_payload
#define clipping_0007             mission_plan_build_weapons_payload_near
#define clipping_00ee             mission_plan_validate_flight_corridor
#define clipping_00ef             mission_plan_validate_flight_corridor_near
#define clipping_0142             mission_plan_verify_status
#define clipping_0143             mission_plan_verify_status_near
#define clipping_01d8             mission_plan_save_package
#define clipping_01d9             mission_plan_save_package_near
#define clipping_0217             mission_plan_close_package
#define clipping_0218             mission_plan_close_package_near
#define math2d_066a               mission_plan_build_weapons_payload
#define math2d_066b               mission_plan_build_weapons_payload_near
#define math2d_077a               mission_plan_validate_flight_corridor
#define math2d_077b               mission_plan_validate_flight_corridor_near
#define math2d_0832               mission_plan_verify_status
#define math2d_0833               mission_plan_verify_status_near
#define math2d_0902               mission_plan_save_package
#define math2d_0903               mission_plan_save_package_near
#define math2d_09c8               mission_plan_close_package
#define math2d_09c9               mission_plan_close_package_near
#define CODE_14_far_0000          ui_control_create                        /* 1f40:000e  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_0320          ui_control_destroy                        /* 1f40:032e  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_0D5C          ui_layout_icon_button                        /* 1f40:0d6a  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_0E36          ui_layout_standard_button                        /* 1f40:0e44  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_0F16          ui_layout_checkbox                        /* 1f40:0f24  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_0FE5          ui_layout_toggle_button                        /* 1f40:0ff3  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_10BA          ui_layout_group_frame                        /* 1f40:10c8  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_11B3          ui_layout_static_label                        /* 1f40:11c1  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_1295          ui_layout_text_field                        /* 1f40:12a3  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_1377          ui_layout_combo_dropdown                        /* 1f40:1385  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_1459          ui_layout_multiline_text                        /* 1f40:1467  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_162D          ui_render_window_frame                        /* 1f40:163b  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_18BE          ui_render_button_frame                        /* 1f40:18cc  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_19E8          ui_draw_recessed_box                        /* 1f40:19f6  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_1AF8          ui_calc_point_bounds                        /* 1f40:1b06  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_1B14          ui_reset_control_bounds                        /* 1f40:1b22  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_1B30          ui_calc_min_extent_bounds                        /* 1f40:1b3e  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_1B54          ui_draw_raised_box                        /* 1f40:1b62  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_1C59          ui_draw_sunken_box                        /* 1f40:1c67  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_1D5E          ui_clamp_to_screen_bounds                        /* 1f40:1d6c  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_1F24          ui_fill_screen_rect                        /* 1f40:1f32  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_1F5C          ui_draw_horizontal_line                        /* 1f40:1f6a  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_1FF0          ui_draw_vertical_line                        /* 1f40:1ffe  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_2060          ui_recalc_tree_layout                        /* 1f40:206e  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_20C8          ui_update_control_geometry                        /* 1f40:20d6  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_21D2          ui_set_control_caption                        /* 1f40:21e0  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_22B3          ui_set_control_tooltip                        /* 1f40:22c1  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_2394          ui_format_control_text                        /* 1f40:23a2  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_24AC          ui_planar_image_blitter                        /* 1f40:24ba  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_2726          ui_invalidate_main_panels                        /* 1f40:2734  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_far_27A0          ui_invalidate_main_panels_full                        /* 1f40:27ae  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_0001         ui_control_create_near                        /* 1f40:000f  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_0321         ui_control_destroy_near                        /* 1f40:032f  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_03D5         ui_control_invalidate_near                        /* 1f40:03e3  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_04B3         ui_control_dispatch_message_near                        /* 1f40:04c1  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_0D5D         ui_layout_icon_button_near                        /* 1f40:0d6b  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_0E37         ui_layout_standard_button_near                        /* 1f40:0e45  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_0F17         ui_layout_checkbox_near                        /* 1f40:0f25  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_0FE6         ui_layout_toggle_button_near                        /* 1f40:0ff4  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_10BB         ui_layout_group_frame_near                        /* 1f40:10c9  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_11B4         ui_layout_static_label_near                        /* 1f40:11c2  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_1296         ui_layout_text_field_near                        /* 1f40:12a4  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_1378         ui_layout_combo_dropdown_near                        /* 1f40:1386  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_145A         ui_layout_multiline_text_near                        /* 1f40:1468  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_162E         ui_render_window_frame_near                        /* 1f40:163c  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_18BF         ui_render_button_frame_near                        /* 1f40:18cd  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_19E9         ui_draw_recessed_box_near                        /* 1f40:19f7  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_1AF9         ui_calc_point_bounds_near                        /* 1f40:1b07  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_1B15         ui_reset_control_bounds_near                        /* 1f40:1b23  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_1B31         ui_calc_min_extent_bounds_near                        /* 1f40:1b3f  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_1B55         ui_draw_raised_box_near                        /* 1f40:1b63  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_1C5A         ui_draw_sunken_box_near                        /* 1f40:1c68  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_1D5F         ui_clamp_to_screen_bounds_near                        /* 1f40:1d6d  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_1DE7         ui_draw_pattern_fill_rect_near                        /* 1f40:1df5  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_1F25         ui_fill_screen_rect_near                        /* 1f40:1f33  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_1F5D         ui_draw_horizontal_line_near                        /* 1f40:1f6b  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_1FF1         ui_draw_vertical_line_near                        /* 1f40:1fff  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_2061         ui_recalc_tree_layout_near                        /* 1f40:206f  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_20C9         ui_update_control_geometry_near                        /* 1f40:20d7  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_21D3         ui_set_control_caption_near                        /* 1f40:21e1  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_22B4         ui_set_control_tooltip_near                        /* 1f40:22c2  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_2395         ui_format_control_text_near                        /* 1f40:23a3  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_24AD         ui_planar_image_blitter_near                        /* 1f40:24bb  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_2727         ui_invalidate_main_panels_near                        /* 1f40:2735  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_14_near_27A1         ui_invalidate_main_panels_full_near                        /* 1f40:27af  - Planar Mode 12h GFX picture loader & blitter */
#define CODE_15_far_0000          tactical_threat_compare_priority    /* 21c2:0008  - Threat record priority comparison for qsort (far) */
#define CODE_15_far_0060          tactical_map_query_nearest_feature  /* 21c2:0068  - Nearest terrain vector feature search in sector (far) */
#define CODE_15_far_0198          tactical_map_snap_to_nearest_target /* 21c2:01a0  - Snaps coordinates to nearest tactical target with filter (far) */
#define CODE_15_far_03AA          tactical_map_snap_to_target_unconditional /* 21c2:03b2  - Snaps coordinates to nearest target unconditionally (far) */
#define CODE_15_far_065B          tactical_map_get_sector_feature_stream /* 21c2:0663  - Resolves pointer to sector terrain feature stream (far) */
#define CODE_15_far_0736          tactical_map_get_sector_feature_offset /* 21c2:073e  - Relative byte offset of sector feature stream (far) */
#define CODE_15_far_07A6          tactical_map_count_sam_threats      /* 21c2:07ae  - Counts SAM and AAA threat sites in sector (far) */
#define CODE_15_far_0810          tactical_map_count_targets_in_sector /* 21c2:0818  - Counts active tactical targets in sector (far) */
#define CODE_15_far_089D          tactical_map_count_installations_in_sector /* 21c2:08a5  - Counts military/industrial installations in sector (far) */
#define CODE_15_far_0926          tactical_map_count_recon_targets_in_sector /* 21c2:092e  - Counts reconnaissance targets in sector (far) */
#define CODE_15_near_0001         tactical_threat_compare_priority_near /* 21c2:0009  - Threat record priority comparison for qsort (near) */
#define CODE_15_near_0061         tactical_map_query_nearest_feature_near /* 21c2:0069  - Nearest terrain vector feature search in sector (near) */
#define CODE_15_near_0199         tactical_map_snap_to_nearest_target_near /* 21c2:01a1  - Snaps coordinates to nearest tactical target with filter (near) */
#define CODE_15_near_03AB         tactical_map_snap_to_target_unconditional_near /* 21c2:03b3  - Snaps coordinates to nearest target unconditionally (near) */
#define CODE_15_near_04FE         tactical_map_query_feature_by_type_near /* 21c2:0506  - Queries terrain features matching specific type within threshold (near) */
#define CODE_15_near_065C         tactical_map_get_sector_feature_stream_near /* 21c2:0664  - Resolves pointer to sector terrain feature stream (near) */
#define CODE_15_near_0737         tactical_map_get_sector_feature_offset_near /* 21c2:073f  - Relative byte offset of sector feature stream (near) */
#define CODE_15_near_07A7         tactical_map_count_sam_threats_near /* 21c2:07af  - Counts SAM and AAA threat sites in sector (near) */
#define CODE_15_near_0811         tactical_map_count_targets_in_sector_near /* 21c2:0819  - Counts active tactical targets in sector (near) */
#define CODE_15_near_089E         tactical_map_count_installations_in_sector_near /* 21c2:08a6  - Counts military/industrial installations in sector (near) */
#define CODE_15_near_0927         tactical_map_count_recon_targets_in_sector_near /* 21c2:092f  - Counts reconnaissance targets in sector (near) */
#define CODE_16_far_0000          tactical_label_noop                 /* 225a:000c  - No-op dummy stub (far) */
#define CODE_16_far_0007          tactical_label_draw_clipped         /* 225a:0013  - Draws text label clipped to viewport bounds (far) */
#define CODE_16_far_0086          tactical_label_render_multiline     /* 225a:0092  - Formatted multiline text box rendering (far) */
#define CODE_16_far_021D          tactical_label_render_target_banner /* 225a:0229  - Draws target description banner with header/coords (far) */
#define CODE_16_far_0428          tactical_label_measure_layout       /* 225a:0434  - Formats string and measures label bounding extents (far) */
#define CODE_16_far_05DA          tactical_label_alloc_and_assign     /* 225a:05e6  - Allocates label text buffer and binds to node (far) */
#define CODE_16_far_07A4          tactical_label_list_insert_tail     /* 225a:07b0  - Allocates label node and inserts at tail of list (far) */
#define CODE_16_far_0821          tactical_label_list_move_to_tail    /* 225a:082d  - Moves existing label node to tail of list (far) */
#define CODE_16_far_08D6          tactical_label_list_remove_and_free /* 225a:08e2  - Unlinks label node, frees children and node (far) */
#define CODE_16_far_0A00          tactical_label_free_associated_text /* 225a:0a0c  - Releases text buffers associated with label node (far) */
#define CODE_16_far_0A40          tactical_label_destroy_all_child_lines /* 225a:0a4c  - Recursively frees all child formatted lines (far) */
#define CODE_16_far_0B8F          vga_read_planar_scanline_block      /* 225a:0b9b  - Reads 4-plane 64-byte block from VGA Mode 12h VRAM (far) */
#define CODE_16_far_0C09          tactical_font_cache_glyph_line      /* 225a:0c15  - Caches glyph scanline bitmask data in font cache (far) */
#define CODE_16_far_0DD9          tactical_font_cache_glyph_block     /* 225a:0de5  - Caches 5-byte font character block into cache (far) */
#define CODE_16_far_116D          tactical_font_cache_free_block      /* 225a:1179  - Frees cached scanline blocks for font node (far) */
#define CODE_16_far_1218          tactical_label_render_full_overlay  /* 225a:1224  - Top-level dispatcher rendering all map labels (far) */
#define CODE_16_near_0001         tactical_label_noop_near            /* 225a:000d  - No-op dummy stub (near) */
#define CODE_16_near_0008         tactical_label_draw_clipped_near    /* 225a:0014  - Draws text label clipped to viewport bounds (near) */
#define CODE_16_near_0087         tactical_label_render_multiline_near /* 225a:0093  - Formatted multiline text box rendering (near) */
#define CODE_16_near_021E         tactical_label_render_target_banner_near /* 225a:022a  - Draws target description banner with header/coords (near) */
#define CODE_16_near_0429         tactical_label_measure_layout_near  /* 225a:0435  - Formats string and measures label bounding extents (near) */
#define CODE_16_near_05DB         tactical_label_alloc_and_assign_near /* 225a:05e7  - Allocates label text buffer and binds to node (near) */
#define CODE_16_near_07A5         tactical_label_list_insert_tail_near /* 225a:07b1  - Allocates label node and inserts at tail of list (near) */
#define CODE_16_near_0822         tactical_label_list_move_to_tail_near /* 225a:082e  - Moves existing label node to tail of list (near) */
#define CODE_16_near_08D7         tactical_label_list_remove_and_free_near /* 225a:08e3  - Unlinks label node, frees children and node (near) */
#define CODE_16_near_0A01         tactical_label_free_associated_text_near /* 225a:0a0d  - Releases text buffers associated with label node (near) */
#define CODE_16_near_0A41         tactical_label_destroy_all_child_lines_near /* 225a:0a4d  - Recursively frees all child formatted lines (near) */
#define CODE_16_near_0B90         vga_read_planar_scanline_block_near /* 225a:0b9c  - Reads 4-plane 64-byte block from VGA Mode 12h VRAM (near) */
#define CODE_16_near_0C0A         tactical_font_cache_glyph_line_near /* 225a:0c16  - Caches glyph scanline bitmask data in font cache (near) */
#define CODE_16_near_0DDA         tactical_font_cache_glyph_block_near /* 225a:0de6  - Caches 5-byte font character block into cache (near) */
#define CODE_16_near_0FE2         tactical_font_cache_purge_all_near  /* 225a:0fee  - Purges all cached glyph lines from memory (near) */
#define CODE_16_near_0FF5         tactical_font_cache_purge_step_near /* 225a:1001  - Incremental font cache purge step (near) */
#define CODE_16_near_116E         tactical_font_cache_free_block_near /* 225a:117a  - Frees cached scanline blocks for font node (near) */
#define CODE_16_near_1219         tactical_label_render_full_overlay_near /* 225a:1225  - Top-level dispatcher rendering all map labels (near) */
#define FUN_1ec0_0386             mission_plan_load_airfield_data     /* 1ec0:0386  - Loads and verifies airfield records for theater */
#define FUN_1ec0_057e             mission_plan_alloc_buffers          /* 1ec0:057e  - Allocates memory buffers for mission flightplan */
#define FUN_1f1e_01d8             mission_plan_save_package           /* 1f1e:01d8  - Serializes updated mission flight plan to disk */
#define FUN_1f40_03e2             picture_03e2                        /* 1f40:03e2  - Planar Mode 12h GFX picture loader & blitter */
#define FUN_1f40_04c0             picture_04c0                        /* 1f40:04c0  - Planar Mode 12h GFX picture loader & blitter */
#define FUN_1f40_08d3             picture_08d3                        /* 1f40:08d3  - Planar Mode 12h GFX picture loader & blitter */
#define FUN_1f40_0bf4             picture_0bf4                        /* 1f40:0bf4  - Planar Mode 12h GFX picture loader & blitter */
#define FUN_1f40_1df4             picture_1df4                        /* 1f40:1df4  - Planar Mode 12h GFX picture loader & blitter */
#define FUN_21c2_0505             tactical_map_query_feature_by_type  /* 21c2:0505  - Queries terrain features matching specific type (far) */
#define FUN_225a_0fed             tactical_font_cache_purge_all       /* 225a:0fed  - Purges all cached glyph lines from memory (far) */
#define FUN_225a_1000             tactical_font_cache_purge_step      /* 225a:1000  - Incremental font cache purge step (far) */

/* Backward compatibility aliases for fonts and text_draw functions */
#define fonts_0008                tactical_threat_compare_priority
#define fonts_0009                tactical_threat_compare_priority_near
#define fonts_0068                tactical_map_query_nearest_feature
#define fonts_0069                tactical_map_query_nearest_feature_near
#define fonts_01a0                tactical_map_snap_to_nearest_target
#define fonts_01a1                tactical_map_snap_to_nearest_target_near
#define fonts_03b2                tactical_map_snap_to_target_unconditional
#define fonts_03b3                tactical_map_snap_to_target_unconditional_near
#define fonts_0505                tactical_map_query_feature_by_type
#define fonts_0506                tactical_map_query_feature_by_type_near
#define fonts_0663                tactical_map_get_sector_feature_stream
#define fonts_0664                tactical_map_get_sector_feature_stream_near
#define fonts_073e                tactical_map_get_sector_feature_offset
#define fonts_073f                tactical_map_get_sector_feature_offset_near
#define fonts_07ae                tactical_map_count_sam_threats
#define fonts_07af                tactical_map_count_sam_threats_near
#define fonts_0818                tactical_map_count_targets_in_sector
#define fonts_0819                tactical_map_count_targets_in_sector_near
#define fonts_08a5                tactical_map_count_installations_in_sector
#define fonts_08a6                tactical_map_count_installations_in_sector_near
#define fonts_092e                tactical_map_count_recon_targets_in_sector
#define fonts_092f                tactical_map_count_recon_targets_in_sector_near
#define text_draw_000c            tactical_label_noop
#define text_draw_000d            tactical_label_noop_near
#define text_draw_0013            tactical_label_draw_clipped
#define text_draw_0014            tactical_label_draw_clipped_near
#define text_draw_0092            tactical_label_render_multiline
#define text_draw_0093            tactical_label_render_multiline_near
#define text_draw_0229            tactical_label_render_target_banner
#define text_draw_022a            tactical_label_render_target_banner_near
#define text_draw_0434            tactical_label_measure_layout
#define text_draw_0435            tactical_label_measure_layout_near
#define text_draw_05e6            tactical_label_alloc_and_assign
#define text_draw_05e7            tactical_label_alloc_and_assign_near
#define text_draw_07b0            tactical_label_list_insert_tail
#define text_draw_07b1            tactical_label_list_insert_tail_near
#define text_draw_082d            tactical_label_list_move_to_tail
#define text_draw_082e            tactical_label_list_move_to_tail_near
#define text_draw_08e2            tactical_label_list_remove_and_free
#define text_draw_08e3            tactical_label_list_remove_and_free_near
#define text_draw_0a0c            tactical_label_free_associated_text
#define text_draw_0a0d            tactical_label_free_associated_text_near
#define text_draw_0a4c            tactical_label_destroy_all_child_lines
#define text_draw_0a4d            tactical_label_destroy_all_child_lines_near
#define text_draw_0b9b            vga_read_planar_scanline_block
#define text_draw_0b9c            vga_read_planar_scanline_block_near
#define text_draw_0c15            tactical_font_cache_glyph_line
#define text_draw_0c16            tactical_font_cache_glyph_line_near
#define text_draw_0de5            tactical_font_cache_glyph_block
#define text_draw_0de6            tactical_font_cache_glyph_block_near
#define text_draw_0fed            tactical_font_cache_purge_all
#define text_draw_0fee            tactical_font_cache_purge_all_near
#define text_draw_1000            tactical_font_cache_purge_step
#define text_draw_1001            tactical_font_cache_purge_step_near
#define text_draw_1179            tactical_font_cache_free_block
#define text_draw_117a            tactical_font_cache_free_block_near
#define text_draw_1224            tactical_label_render_full_overlay
#define text_draw_1225            tactical_label_render_full_overlay_near
#define FUN_c000_2002             vga_calc_frontline_distance_transform                     /* c000:2002  - Direct VGA register programming (Mode 12h) */
#define FUN_c000_3101             wp_calc_flightplan_route_geometry                     /* c000:3101  - Direct VGA register programming (Mode 12h) */
#define FUN_c000_3a4c             wp_eval_profile_corridor_clip_bounds                     /* c000:3a4c  - Direct VGA register programming (Mode 12h) */
#define FUN_c000_3ae5             wp_increment_iteration_and_recalc                     /* c000:3ae5  - Direct VGA register programming (Mode 12h) */
#define FUN_c000_3af2             wp_sync_dialog_font_metrics                     /* c000:3af2  - Direct VGA register programming (Mode 12h) */
#define FUN_c000_4b86             wp_info_eval_route_legs_far                     /* c000:4b86  - Direct VGA register programming (Mode 12h) */
#define FUN_c000_6181             wp_rasterize_flight_corridor_scanlines                     /* c000:6181  - Direct VGA register programming (Mode 12h) */
#define FUN_c000_6906             wp_sync_vga_palette_and_retrace                     /* c000:6906  - Direct VGA register programming (Mode 12h) */
#define FUN_c000_73c0             wp_info_draw_profile_panel_far                     /* c000:73c0  - Direct VGA register programming (Mode 12h) */
#define FUN_c000_7631             wp_info_render_altitude_panel_far                     /* c000:7631  - Direct VGA register programming (Mode 12h) */
#define FUN_c000_804f             wp_info_render_profile_graph_far                     /* c000:804f  - Direct VGA register programming (Mode 12h) */
#define FUN_c000_8343             wp_eval_weapon_delivery_profile                     /* c000:8343  - Direct VGA register programming (Mode 12h) */
#define FUN_c000_9653             wp_validate_route_timing_and_fuel                     /* c000:9653  - Direct VGA register programming (Mode 12h) */
#define FUN_c000_c1b7             wp_invalidate_coord_label_region                     /* c000:c1b7  - Direct VGA register programming (Mode 12h) */
#define FUN_c000_c24a             wp_invalidate_route_waypoint_markers                     /* c000:c24a  - Direct VGA register programming (Mode 12h) */
#define FUN_c000_c34f             wp_redraw_route_legs_and_selection                     /* c000:c34f  - Direct VGA register programming (Mode 12h) */
#define VSEG_69_far_0000          wp_info_compute_flightplan_profile      /* c000:3070  - Compute complete flightplan waypoint profile and navigation metrics */
#define VSEG_69_far_0B00          wp_info_create_dialog                   /* c000:3b70  - Create and initialize modal Waypoint Info and flight profile dialog */
#define VSEG_69_far_3946          wp_info_render_summary_item             /* c000:69b6  - Render waypoint item line in summary listbox */
#define VSEG_69_far_3D18          wp_info_on_dialog_close                 /* c000:6d88  - Handle Waypoint Info dialog close event and commit edited parameters */
#define VSEG_69_far_40FA          wp_info_on_select_waypoint_type         /* c000:716a  - Handle waypoint type selection change in dialog selector */
#define VSEG_69_far_4672          wp_info_on_change_tot_mode              /* c000:76e2  - Handle Time on Target (TOT) timing mode toggle */
#define VSEG_69_far_4707          wp_info_on_change_altitude_mode         /* c000:7777  - Handle altitude hold vs. ride height mode toggle */
#define VSEG_69_far_4882          wp_info_on_change_speed_mode            /* c000:78f2  - Handle airspeed mode toggle between IAS, Mach, and Free */
#define VSEG_69_far_4912          wp_info_on_select_weapon                /* c000:7982  - Handle weapon selection change and validate delivery constraints */
#define VSEG_69_far_4D43          wp_info_on_select_delivery_mode         /* c000:7db3  - Handle weapon delivery profile selection in Waypoint Info dialog */
#define VSEG_69_far_4DCC          wp_info_on_change_salvo_count           /* c000:7e3c  - Handle weapon salvo quantity selection in Waypoint Info dialog */
#define VSEG_69_far_50E8          wp_info_on_btn_insert_waypoint          /* c000:8158  - Handle Insert Waypoint button click and insert new route node */
#define VSEG_69_far_5307          wp_info_on_btn_delete_waypoint          /* c000:8377  - Handle Delete Waypoint button click and remove active waypoint */
#define VSEG_69_far_5520          wp_info_on_toggle_split_flight          /* c000:8590  - Handle flight split / rejoin toggle button in Waypoint Info dialog */
#define VSEG_69_far_5636          wp_info_on_select_waypoint_item         /* c000:86a6  - Handle waypoint selection in summary listbox */
#define VSEG_69_far_568B          wp_info_refresh_wind_display            /* c000:86fb  - Refresh local wind vector readouts in Waypoint Info dialog */
#define VSEG_69_far_5773          wp_info_render_dialog_background        /* c000:87e3  - Render composite background panel and graph frame for Waypoint Info dialog */
#define VSEG_69_far_5AA0          wp_info_draw_shaded_box                 /* c000:8b10  - Draw shaded rectangular background box with 1-pixel border */
#define VSEG_69_near_0001         wp_info_compute_flightplan_profile_near /* c000:3071  - Compute complete flightplan waypoint profile and navigation metrics (near) */
#define VSEG_69_near_0B01         wp_info_create_dialog_near              /* c000:3b71  - Create and initialize modal Waypoint Info and flight profile dialog (near) */
#define VSEG_69_near_1B17         wp_info_eval_route_legs_near            /* c000:4b87  - Evaluate route leg constraints, ground speeds, and waypoint arrival times (near) */
#define VSEG_69_near_3947         wp_info_render_summary_item_near        /* c000:69b7  - Render waypoint item line in summary listbox (near) */
#define VSEG_69_near_3D19         wp_info_on_dialog_close_near            /* c000:6d89  - Handle Waypoint Info dialog close event and commit edited parameters (near) */
#define VSEG_69_near_40FB         wp_info_on_select_waypoint_type_near    /* c000:716b  - Handle waypoint type selection change in dialog selector (near) */
#define VSEG_69_near_4351         wp_info_apply_position_offset_near      /* c000:73c1  - Apply position displacement offset to waypoint coordinate stack (near) */
#define VSEG_69_near_45C2         wp_info_reset_edit_buffer_near          /* c000:7632  - Reset waypoint parameter edit buffers to default cruise profile (near) */
#define VSEG_69_near_4673         wp_info_on_change_tot_mode_near         /* c000:76e3  - Handle Time on Target (TOT) timing mode toggle (near) */
#define VSEG_69_near_4708         wp_info_on_change_altitude_mode_near    /* c000:7778  - Handle altitude hold vs. ride height mode toggle (near) */
#define VSEG_69_near_4883         wp_info_on_change_speed_mode_near       /* c000:78f3  - Handle airspeed mode toggle between IAS, Mach, and Free (near) */
#define VSEG_69_near_4913         wp_info_on_select_weapon_near           /* c000:7983  - Handle weapon selection change and validate delivery constraints (near) */
#define VSEG_69_near_4D44         wp_info_on_select_delivery_mode_near    /* c000:7db4  - Handle weapon delivery profile selection in Waypoint Info dialog (near) */
#define VSEG_69_near_4DCD         wp_info_on_change_salvo_count_near      /* c000:7e3d  - Handle weapon salvo quantity selection in Waypoint Info dialog (near) */
#define VSEG_69_near_4FE0         wp_info_render_profile_graph_near       /* c000:8050  - Render vertical altitude and ground profile graph in dialog panel (near) */
#define VSEG_69_near_50E9         wp_info_on_btn_insert_waypoint_near     /* c000:8159  - Handle Insert Waypoint button click and insert new route node (near) */
#define VSEG_69_near_5308         wp_info_on_btn_delete_waypoint_near     /* c000:8378  - Handle Delete Waypoint button click and remove active waypoint (near) */
#define VSEG_69_near_5521         wp_info_on_toggle_split_flight_near     /* c000:8591  - Handle flight split / rejoin toggle button in Waypoint Info dialog (near) */
#define VSEG_69_near_5637         wp_info_on_select_waypoint_item_near    /* c000:86a7  - Handle waypoint selection in summary listbox (near) */
#define VSEG_69_near_568C         wp_info_refresh_wind_display_near       /* c000:86fc  - Refresh local wind vector readouts in Waypoint Info dialog (near) */
#define VSEG_69_near_5774         wp_info_render_dialog_background_near   /* c000:87e4  - Render composite background panel and graph frame for Waypoint Info dialog (near) */
#define VSEG_69_near_5AA1         wp_info_draw_shaded_box_near            /* c000:8b11  - Draw shaded rectangular background box with 1-pixel border (near) */
#define caseD_0                   wp_profile_dialog_master_dispatcher                     /* c000:b850  - Direct VGA register programming (Mode 12h) */

/* ========================================================================= */
/* Subsystem: INPUT */
/* ========================================================================= */
#define CODE_38_near_0029         bios_printer_get_status             /* 2834:002f  - BIOS INT 17h printer status inquiry */
#define CODE_38_near_003D         bios_serial_port_service            /* 2834:0043  - BIOS INT 14h serial communications port service */
#define CODE_38_near_004D         bios_timer_get_set_ticks            /* 2834:0053  - BIOS INT 1Ah timer clock count get/set */
#define CODE_38_near_006F         bios_disk_service                   /* 2834:0075  - BIOS INT 13h diskette/fixed disk services */
#define CODE_39_near_0030         str_atoi                            /* 283e:0030  - ASCII string to integer conversion (atoi) */
#define CODE_46_near_003B         mouse_get_status                    /* 28d5:0048  - MS-DOS INT 33h mouse driver & button swapper */
#define CODE_46_near_0087         mouse_set_pos                       /* 28d5:0094  - MS-DOS INT 33h mouse driver & button swapper */
#define CODE_46_near_0097         mouse_get_press_info                /* 28d5:00a4  - MS-DOS INT 33h mouse driver & button swapper */
#define CODE_46_near_0118         mouse_set_graphics_cursor           /* 28d5:0125  - MS-DOS INT 33h mouse driver & button swapper */
#define CODE_46_near_0132         mouse_read_motion_counters          /* 28d5:013f  - MS-DOS INT 33h mouse driver & button swapper */
#define CODE_46_near_0157         mouse_swap_button_bits              /* 28d5:0164  - MS-DOS INT 33h mouse driver & button swapper */
#define CODE_46_near_017D         mouse_get_release_info              /* 28d5:018a  - MS-DOS INT 33h mouse driver & button swapper */
#define CODE_46_near_0199         mouse_set_event_handler             /* 28d5:01a6  - MS-DOS INT 33h mouse driver & button swapper */
#define CODE_46_near_023A         mouse_set_mickey_ratio              /* 28d5:0247  - MS-DOS INT 33h mouse driver & button swapper */
#define CODE_46_near_025B         mouse_set_exclusion_area            /* 28d5:0268  - MS-DOS INT 33h mouse driver & button swapper */
#define CODE_47_near_001C         mouse_cursor_restore_buffer         /* 28fc:0021  - Mouse cursor sprite drawing & restore buffer */
#define FUN_2834_0006             bios_keyboard_poll_keystroke        /* 2834:0006  - BIOS INT 16h keyboard polling and character input */
#define FUN_283e_000e             math_abs                            /* 283e:000e  - Integer absolute value (abs) */
#define FUN_28d5_000e             mouse_init                          /* 28d5:000e  - MS-DOS INT 33h mouse driver & button swapper */
#define FUN_28d5_003b             mouse_show                          /* 28d5:003b  - MS-DOS INT 33h mouse driver & button swapper */
#define FUN_28d5_0048             mouse_get_status                    /* 28d5:0048  - MS-DOS INT 33h mouse driver & button swapper */
#define FUN_28d5_008a             mouse_hide                          /* 28d5:008a  - MS-DOS INT 33h mouse driver & button swapper */
#define FUN_28d5_0094             mouse_set_pos                       /* 28d5:0094  - MS-DOS INT 33h mouse driver & button swapper */
#define FUN_28d5_00a4             mouse_get_press_info                /* 28d5:00a4  - MS-DOS INT 33h mouse driver & button swapper */
#define FUN_28d5_0112             mouse_set_horizontal_range          /* 28d5:0112  - MS-DOS INT 33h mouse driver & button swapper */
#define FUN_28d5_0118             mouse_set_vertical_range            /* 28d5:0118  - MS-DOS INT 33h mouse driver & button swapper */
#define FUN_28d5_0125             mouse_set_graphics_cursor           /* 28d5:0125  - MS-DOS INT 33h mouse driver & button swapper */
#define FUN_28d5_013f             mouse_read_motion_counters          /* 28d5:013f  - MS-DOS INT 33h mouse driver & button swapper */
#define FUN_28d5_0164             mouse_swap_button_bits              /* 28d5:0164  - MS-DOS INT 33h mouse driver & button swapper */
#define FUN_28d5_018a             mouse_get_release_info              /* 28d5:018a  - MS-DOS INT 33h mouse driver & button swapper */
#define FUN_28d5_019f             mouse_set_event_handler_cond        /* 28d5:019f  - MS-DOS INT 33h mouse driver & button swapper */
#define FUN_28d5_01a6             mouse_set_event_handler             /* 28d5:01a6  - MS-DOS INT 33h mouse driver & button swapper */
#define FUN_28d5_0247             mouse_set_mickey_ratio              /* 28d5:0247  - MS-DOS INT 33h mouse driver & button swapper */
#define FUN_28d5_0268             mouse_set_exclusion_area            /* 28d5:0268  - MS-DOS INT 33h mouse driver & button swapper */
#define FUN_28fc_0006             mouse_cursor_copy_buffer            /* 28fc:0006  - Mouse cursor sprite drawing & restore buffer */
#define FUN_28fc_0021             mouse_cursor_restore_buffer         /* 28fc:0021  - Mouse cursor sprite drawing & restore buffer */

/* Backward compatibility aliases for mouse functions */
#define mouse_000e                mouse_init
#define mouse_003b                mouse_show
#define mouse_0048                mouse_get_status
#define mouse_008a                mouse_hide
#define mouse_0094                mouse_set_pos
#define mouse_00a4                mouse_get_press_info
#define mouse_0112                mouse_set_horizontal_range
#define mouse_0118                mouse_set_vertical_range
#define mouse_0125                mouse_set_graphics_cursor
#define mouse_013f                mouse_read_motion_counters
#define mouse_0164                mouse_swap_button_bits
#define mouse_018a                mouse_get_release_info
#define mouse_019f                mouse_set_event_handler_cond
#define mouse_01a6                mouse_set_event_handler
#define mouse_0247                mouse_set_mickey_ratio
#define mouse_0268                mouse_set_exclusion_area
#define mouse_cursor_0006         mouse_cursor_copy_buffer
#define mouse_cursor_0021         mouse_cursor_restore_buffer

/* Backward compatibility aliases for keyboard and joystick functions */
#define keyboard_0006             bios_keyboard_poll_keystroke
#define keyboard_002f             bios_printer_get_status
#define keyboard_0043             bios_serial_port_service
#define keyboard_0053             bios_timer_get_set_ticks
#define keyboard_0075             bios_disk_service
#define joystick_000e             math_abs
#define joystick_0030             str_atoi
#define calibration_gui_1970      flightplan_render_package_waypoints
#define calibration_gui_1971      flightplan_render_package_waypoints_near
#define stick_connection_2590     joystick_calibrate_dialog_event_loop
#define stick_connection_2591     joystick_calibrate_dialog_event_loop_near
#define VSEG_43_far_0000          flightplan_render_package_waypoints /* a000:1970  - Tactical package waypoint projection and overlay renderer (far frame) */
#define VSEG_43_near_0001         flightplan_render_package_waypoints_near /* a000:1971  - Tactical package waypoint projection and overlay renderer (near frame) */
#define VSEG_52_far_0000          joystick_calibrate_dialog_event_loop /* b000:2590  - Joystick calibration dialog event loop (far frame) */
#define VSEG_52_near_0001         joystick_calibrate_dialog_event_loop_near /* b000:2591  - Joystick calibration dialog event loop (near frame) */

/* ========================================================================= */
/* Subsystem: IPC */
/* ========================================================================= */
#define CODE_29_far_0009          gameplay_ipc_0014                   /* 277e:0014  - Reading/Writing DATAXCHG GAMEPLAY.IN/OUT */
#define CODE_29_far_0078          gameplay_ipc_0083                   /* 277e:0083  - Reading/Writing DATAXCHG GAMEPLAY.IN/OUT */
#define CODE_29_far_0158          gameplay_ipc_0163                   /* 277e:0163  - Reading/Writing DATAXCHG GAMEPLAY.IN/OUT */
#define CODE_29_near_000A         gameplay_ipc_0015                   /* 277e:0015  - Reading/Writing DATAXCHG GAMEPLAY.IN/OUT */
#define CODE_29_near_0079         gameplay_ipc_0084                   /* 277e:0084  - Reading/Writing DATAXCHG GAMEPLAY.IN/OUT */
#define CODE_29_near_0159         gameplay_ipc_0164                   /* 277e:0164  - Reading/Writing DATAXCHG GAMEPLAY.IN/OUT */
#define CODE_30_near_000A         mission_files_0012                  /* 27b0:0012  - Reading/Writing .MIS and .DTA mission files */
#define CODE_30_near_002C         mission_files_0034                  /* 27b0:0034  - Reading/Writing .MIS and .DTA mission files */
#define CODE_30_near_00E8         mission_files_00f0                  /* 27b0:00f0  - Reading/Writing .MIS and .DTA mission files */
#define CODE_30_near_0122         mission_files_012a                  /* 27b0:012a  - Reading/Writing .MIS and .DTA mission files */
#define CODE_30_near_0147         mission_files_014f                  /* 27b0:014f  - Reading/Writing .MIS and .DTA mission files */
#define CODE_30_near_0169         mission_files_0171                  /* 27b0:0171  - Reading/Writing .MIS and .DTA mission files */
#define CODE_30_near_01F0         mission_files_01f8                  /* 27b0:01f8  - Reading/Writing .MIS and .DTA mission files */
#define FUN_277e_000b             gameplay_ipc_000b                   /* 277e:000b  - Reading/Writing DATAXCHG GAMEPLAY.IN/OUT */
#define FUN_277e_007c             gameplay_ipc_007c                   /* 277e:007c  - Reading/Writing DATAXCHG GAMEPLAY.IN/OUT */
#define FUN_277e_021f             gameplay_ipc_021f                   /* 277e:021f  - Reading/Writing DATAXCHG GAMEPLAY.IN/OUT */
#define FUN_27b0_000c             mission_files_000c                  /* 27b0:000c  - Reading/Writing .MIS and .DTA mission files */
#define FUN_27b0_0010             mission_files_0010                  /* 27b0:0010  - Reading/Writing .MIS and .DTA mission files */
#define FUN_27b0_0045             mission_files_0045                  /* 27b0:0045  - Reading/Writing .MIS and .DTA mission files */
#define FUN_27b0_004d             mission_files_004d                  /* 27b0:004d  - Reading/Writing .MIS and .DTA mission files */
#define FUN_27b0_011b             mission_files_011b                  /* 27b0:011b  - Reading/Writing .MIS and .DTA mission files */
#define FUN_27b0_0142             mission_files_0142                  /* 27b0:0142  - Reading/Writing .MIS and .DTA mission files */
#define FUN_27b0_015a             mission_files_015a                  /* 27b0:015a  - Reading/Writing .MIS and .DTA mission files */
#define FUN_27b0_0193             mission_files_0193                  /* 27b0:0193  - Reading/Writing .MIS and .DTA mission files */
#define FUN_27b0_01b0             mission_files_01b0                  /* 27b0:01b0  - Reading/Writing .MIS and .DTA mission files */
#define FUN_27b0_01e3             mission_files_01e3                  /* 27b0:01e3  - Reading/Writing .MIS and .DTA mission files */
#define VSEG_01_far_0000          flight_ipc_receive_5000             /* 6000:5000  - Simulator gameplay incoming packet processor */
#define VSEG_01_far_00B8          flight_ipc_receive_50b8             /* 6000:50b8  - Simulator gameplay incoming packet processor */
#define VSEG_01_far_0108          flight_ipc_receive_5108             /* 6000:5108  - Simulator gameplay incoming packet processor */
#define VSEG_01_far_0178          flight_ipc_receive_5178             /* 6000:5178  - Simulator gameplay incoming packet processor */
#define VSEG_01_far_026B          flight_ipc_receive_526b             /* 6000:526b  - Simulator gameplay incoming packet processor */
#define VSEG_01_far_02CF          flight_ipc_receive_52cf             /* 6000:52cf  - Simulator gameplay incoming packet processor */
#define VSEG_01_far_031B          flight_ipc_receive_531b             /* 6000:531b  - Simulator gameplay incoming packet processor */
#define VSEG_01_far_03C8          flight_ipc_receive_53c8             /* 6000:53c8  - Simulator gameplay incoming packet processor */
#define VSEG_01_far_0742          flight_ipc_receive_5742             /* 6000:5742  - Simulator gameplay incoming packet processor */
#define VSEG_01_far_08AB          flight_ipc_receive_58ab             /* 6000:58ab  - Simulator gameplay incoming packet processor */
#define VSEG_01_far_08FF          flight_ipc_receive_58ff             /* 6000:58ff  - Simulator gameplay incoming packet processor */
#define VSEG_01_far_09E7          flight_ipc_receive_59e7             /* 6000:59e7  - Simulator gameplay incoming packet processor */
#define VSEG_01_far_0A5A          flight_ipc_receive_5a5a             /* 6000:5a5a  - Simulator gameplay incoming packet processor */
#define VSEG_01_near_0001         flight_ipc_receive_5001             /* 6000:5001  - Simulator gameplay incoming packet processor */
#define VSEG_01_near_00B9         flight_ipc_receive_50b9             /* 6000:50b9  - Simulator gameplay incoming packet processor */
#define VSEG_01_near_0109         flight_ipc_receive_5109             /* 6000:5109  - Simulator gameplay incoming packet processor */
#define VSEG_01_near_0179         flight_ipc_receive_5179             /* 6000:5179  - Simulator gameplay incoming packet processor */
#define VSEG_01_near_026C         flight_ipc_receive_526c             /* 6000:526c  - Simulator gameplay incoming packet processor */
#define VSEG_01_near_02D0         flight_ipc_receive_52d0             /* 6000:52d0  - Simulator gameplay incoming packet processor */
#define VSEG_01_near_031C         flight_ipc_receive_531c             /* 6000:531c  - Simulator gameplay incoming packet processor */
#define VSEG_01_near_03C9         flight_ipc_receive_53c9             /* 6000:53c9  - Simulator gameplay incoming packet processor */
#define VSEG_01_near_0743         flight_ipc_receive_5743             /* 6000:5743  - Simulator gameplay incoming packet processor */
#define VSEG_01_near_08AC         flight_ipc_receive_58ac             /* 6000:58ac  - Simulator gameplay incoming packet processor */
#define VSEG_01_near_0900         flight_ipc_receive_5900             /* 6000:5900  - Simulator gameplay incoming packet processor */
#define VSEG_01_near_09E8         flight_ipc_receive_59e8             /* 6000:59e8  - Simulator gameplay incoming packet processor */
#define VSEG_01_near_0A5B         flight_ipc_receive_5a5b             /* 6000:5a5b  - Simulator gameplay incoming packet processor */
#define VSEG_03_far_0000          obsec_def_loader_5b50               /* 6000:5b50  - Objective sector definitions loader */
#define VSEG_03_near_0001         obsec_def_loader_5b51               /* 6000:5b51  - Objective sector definitions loader */
#define VSEG_14_far_0000          gameplay_packet_out_3d30            /* 7000:3d30  - Export gameplay state to GAMEPLAY.OUT */
#define VSEG_14_far_0157          gameplay_packet_out_3e87            /* 7000:3e87  - Export gameplay state to GAMEPLAY.OUT */
#define VSEG_14_near_0001         gameplay_packet_out_3d31            /* 7000:3d31  - Export gameplay state to GAMEPLAY.OUT */
#define VSEG_14_near_0158         gameplay_packet_out_3e88            /* 7000:3e88  - Export gameplay state to GAMEPLAY.OUT */
#define VSEG_54_far_0000          time_on_target_5120                 /* b000:5120  - Time-on-target synchronization with simulator */
#define VSEG_54_far_0358          time_on_target_5478                 /* b000:5478  - Time-on-target synchronization with simulator */
#define VSEG_54_far_03CC          time_on_target_54ec                 /* b000:54ec  - Time-on-target synchronization with simulator */
#define VSEG_54_far_03FD          time_on_target_551d                 /* b000:551d  - Time-on-target synchronization with simulator */
#define VSEG_54_far_0495          time_on_target_55b5                 /* b000:55b5  - Time-on-target synchronization with simulator */
#define VSEG_54_far_0545          time_on_target_5665                 /* b000:5665  - Time-on-target synchronization with simulator */
#define VSEG_54_far_05B3          time_on_target_56d3                 /* b000:56d3  - Time-on-target synchronization with simulator */
#define VSEG_54_far_064C          time_on_target_576c                 /* b000:576c  - Time-on-target synchronization with simulator */
#define VSEG_54_far_0708          time_on_target_5828                 /* b000:5828  - Time-on-target synchronization with simulator */
#define VSEG_54_near_0001         time_on_target_5121                 /* b000:5121  - Time-on-target synchronization with simulator */
#define VSEG_54_near_0359         time_on_target_5479                 /* b000:5479  - Time-on-target synchronization with simulator */
#define VSEG_54_near_03CD         time_on_target_54ed                 /* b000:54ed  - Time-on-target synchronization with simulator */
#define VSEG_54_near_03FE         time_on_target_551e                 /* b000:551e  - Time-on-target synchronization with simulator */
#define VSEG_54_near_0496         time_on_target_55b6                 /* b000:55b6  - Time-on-target synchronization with simulator */
#define VSEG_54_near_0546         time_on_target_5666                 /* b000:5666  - Time-on-target synchronization with simulator */
#define VSEG_54_near_05B4         time_on_target_56d4                 /* b000:56d4  - Time-on-target synchronization with simulator */
#define VSEG_54_near_064D         time_on_target_576d                 /* b000:576d  - Time-on-target synchronization with simulator */
#define VSEG_54_near_0709         time_on_target_5829                 /* b000:5829  - Time-on-target synchronization with simulator */
#define VSEG_74_far_0000          flight_debrief_in_ef60              /* c000:ef60  - Post-flight damage report parser */
#define VSEG_74_far_0062          flight_debrief_in_efc2              /* c000:efc2  - Post-flight damage report parser */
#define VSEG_74_far_079F          flight_debrief_in_f6ff              /* c000:f6ff  - Post-flight damage report parser */
#define VSEG_74_far_09C0          flight_debrief_in_f920              /* c000:f920  - Post-flight damage report parser */
#define VSEG_74_far_0F46          flight_debrief_in_fea6              /* c000:fea6  - Post-flight damage report parser */
#define VSEG_74_far_0FD1          flight_debrief_in_ff31              /* c000:ff31  - Post-flight damage report parser */
#define VSEG_74_far_1155          flight_debrief_in_00b5              /* d000:00b5  - Post-flight damage report parser */
#define VSEG_74_far_128F          flight_debrief_in_01ef              /* d000:01ef  - Post-flight damage report parser */
#define VSEG_74_far_132A          flight_debrief_in_028a              /* d000:028a  - Post-flight damage report parser */
#define VSEG_74_far_1528          flight_debrief_in_0488              /* d000:0488  - Post-flight damage report parser */
#define VSEG_74_far_1711          flight_debrief_in_0671              /* d000:0671  - Post-flight damage report parser */
#define VSEG_74_far_188A          flight_debrief_in_07ea              /* d000:07ea  - Post-flight damage report parser */
#define VSEG_74_far_19C7          flight_debrief_in_0927              /* d000:0927  - Post-flight damage report parser */
#define VSEG_74_far_1D22          flight_debrief_in_0c82              /* d000:0c82  - Post-flight damage report parser */
#define VSEG_74_far_208B          flight_debrief_in_0feb              /* d000:0feb  - Post-flight damage report parser */
#define VSEG_74_far_2328          flight_debrief_in_1288              /* d000:1288  - Post-flight damage report parser */
#define VSEG_74_far_27A6          flight_debrief_in_1706              /* d000:1706  - Post-flight damage report parser */
#define VSEG_74_far_378E          flight_debrief_in_26ee              /* d000:26ee  - Post-flight damage report parser */
#define VSEG_74_near_0001         flight_debrief_in_ef61              /* c000:ef61  - Post-flight damage report parser */
#define VSEG_74_near_0063         flight_debrief_in_efc3              /* c000:efc3  - Post-flight damage report parser */
#define VSEG_74_near_07A0         flight_debrief_in_f700              /* c000:f700  - Post-flight damage report parser */
#define VSEG_74_near_09C1         flight_debrief_in_f921              /* c000:f921  - Post-flight damage report parser */
#define VSEG_74_near_0F47         flight_debrief_in_fea7              /* c000:fea7  - Post-flight damage report parser */
#define VSEG_74_near_0FD2         flight_debrief_in_ff32              /* c000:ff32  - Post-flight damage report parser */
#define VSEG_74_near_1156         flight_debrief_in_00b6              /* d000:00b6  - Post-flight damage report parser */
#define VSEG_74_near_1290         flight_debrief_in_01f0              /* d000:01f0  - Post-flight damage report parser */
#define VSEG_74_near_132B         flight_debrief_in_028b              /* d000:028b  - Post-flight damage report parser */
#define VSEG_74_near_1529         flight_debrief_in_0489              /* d000:0489  - Post-flight damage report parser */
#define VSEG_74_near_1712         flight_debrief_in_0672              /* d000:0672  - Post-flight damage report parser */
#define VSEG_74_near_188B         flight_debrief_in_07eb              /* d000:07eb  - Post-flight damage report parser */
#define VSEG_74_near_19C8         flight_debrief_in_0928              /* d000:0928  - Post-flight damage report parser */
#define VSEG_74_near_1D23         flight_debrief_in_0c83              /* d000:0c83  - Post-flight damage report parser */
#define VSEG_74_near_208C         flight_debrief_in_0fec              /* d000:0fec  - Post-flight damage report parser */
#define VSEG_74_near_2329         flight_debrief_in_1289              /* d000:1289  - Post-flight damage report parser */
#define VSEG_74_near_27A7         flight_debrief_in_1707              /* d000:1707  - Post-flight damage report parser */
#define VSEG_74_near_378F         flight_debrief_in_26ef              /* d000:26ef  - Post-flight damage report parser */

/* ========================================================================= */
/* Subsystem: LOGBOOK */
/* ========================================================================= */
#define CODE_31_near_0001         dos_segread                         /* 27d1:000c  - MS-DOS capture segment registers ES, CS, SS, DS (near) */
#define CODE_31_near_0018         dos_intdos                          /* 27d1:0023  - MS-DOS INT 21h system call with REGS (near) */
#define CODE_31_near_003D         dos_intdosx                         /* 27d1:0048  - MS-DOS INT 21h system call with SREGS (near) */
#define CODE_31_near_00CF         dos_get_system_time                 /* 27d1:00da  - MS-DOS query high-resolution clock ticks (near) */
#define CODE_31_near_011A         dos_set_system_date                 /* 27d1:0125  - MS-DOS set system calendar date AH=2Bh (near) */
#define CODE_31_near_0133         dos_set_system_time                 /* 27d1:013e  - MS-DOS set system clock time AH=2Dh (near) */
#define CODE_34_far_01D2          dos_query_trampoline_vector         /* 27ec:01d4  - Query far vector from interrupt trampoline (far) */
#define CODE_34_near_0008         dos_get_interrupt_vector            /* 27ec:000a  - MS-DOS get interrupt vector AH=35h (near) */
#define CODE_34_near_003C         dos_interrupt_thunk_dispatcher      /* 27ec:003e  - Interrupt register preservation & callback dispatcher (near) */
#define CODE_34_near_00DF         dos_create_interrupt_trampoline_near /* 27ec:00e1  - Create dynamic interrupt trampoline & hook vector (near) */
#define CODE_34_near_01D3         dos_query_trampoline_vector_near    /* 27ec:01d5  - Query far vector from interrupt trampoline (near) */
#define FUN_27d1_007a             dos_get_date_time                   /* 27d1:007a  - MS-DOS query system date and time via INT 21h (near) */
#define FUN_27ec_0024             dos_interrupt_dummy_thunk           /* 27ec:0024  - Placeholder empty interrupt thunk (near) */
#define FUN_27ec_0028             dos_set_interrupt_vector            /* 27ec:0028  - MS-DOS set interrupt vector AH=25h (near) */
#define FUN_27ec_00e0             dos_create_interrupt_trampoline     /* 27ec:00e0  - Create dynamic interrupt trampoline & hook vector (far) */
#define FUN_27ec_0182             dos_release_interrupt_trampoline    /* 27ec:0182  - Restore original vector & free trampoline memory (near) */
#define VSEG_57_far_0000          pilot_logbook_dialog_dismiss        /* b000:7550  - Dismiss pilot career logbook dialog (far) */
#define VSEG_57_far_003F          pilot_logbook_dialog_close          /* b000:758f  - Close pilot logbook subdialog window (far) */
#define VSEG_57_far_007E          pilot_logbook_dialog_confirm        /* b000:75ce  - Confirm and commit pilot logbook dialog (far) */
#define VSEG_57_far_00BB          pilot_logbook_dialog_create_controls /* b000:760b  - Create logbook dialog window and controls (far) */
#define VSEG_57_far_0321          pilot_logbook_on_update_sorties     /* b000:7871  - Event handler for pilot sorties count update (far) */
#define VSEG_57_far_0353          pilot_logbook_on_update_flight_hours /* b000:78a3  - Event handler for pilot flight hours update (far) */
#define VSEG_57_far_0385          pilot_logbook_on_update_air_kills   /* b000:78d5  - Event handler for pilot air kills update (far) */
#define VSEG_57_far_03B7          pilot_logbook_on_update_ground_kills /* b000:7907  - Event handler for pilot ground kills update (far) */
#define VSEG_57_far_03E9          pilot_logbook_on_update_medals      /* b000:7939  - Event handler for pilot medals update (far) */
#define VSEG_57_far_041B          pilot_logbook_on_update_rank        /* b000:796b  - Event handler for pilot rank promotion update (far) */
#define VSEG_57_near_0001         pilot_logbook_dialog_dismiss_near   /* b000:7551  - Dismiss pilot career logbook dialog (near) */
#define VSEG_57_near_0040         pilot_logbook_dialog_close_near     /* b000:7590  - Close pilot logbook subdialog window (near) */
#define VSEG_57_near_007F         pilot_logbook_dialog_confirm_near   /* b000:75cf  - Confirm and commit pilot logbook dialog (near) */
#define VSEG_57_near_00BC         pilot_logbook_dialog_create_controls_near /* b000:760c  - Create logbook dialog window and controls (near) */
#define VSEG_57_near_0322         pilot_logbook_on_update_sorties_near /* b000:7872  - Event handler for pilot sorties count update (near) */
#define VSEG_57_near_0354         pilot_logbook_on_update_flight_hours_near /* b000:78a4  - Event handler for pilot flight hours update (near) */
#define VSEG_57_near_0386         pilot_logbook_on_update_air_kills_near /* b000:78d6  - Event handler for pilot air kills update (near) */
#define VSEG_57_near_03B8         pilot_logbook_on_update_ground_kills_near /* b000:7908  - Event handler for pilot ground kills update (near) */
#define VSEG_57_near_03EA         pilot_logbook_on_update_medals_near /* b000:793a  - Event handler for pilot medals update (near) */
#define VSEG_57_near_041C         pilot_logbook_on_update_rank_near   /* b000:796c  - Event handler for pilot rank promotion update (near) */

/* ========================================================================= */
/* Subsystem: MISSION */
/* ========================================================================= */
#define CODE_10_far_0001          crt_operator_new_aligned            /* 1e1a:0008  - C++ dynamic memory allocator with alignment (far) */
#define CODE_10_far_00C5          crt_operator_new_raw                /* 1e1a:00cc  - C++ raw dynamic memory allocator (far) */
#define CODE_10_far_0181          crt_operator_new                    /* 1e1a:0188  - Standard C++ operator new(size_t) dynamic allocator (far) */
#define CODE_10_far_0232          crt_realloc                         /* 1e1a:0239  - Standard C realloc resize dynamic memory block (far) */
#define CODE_10_far_02F9          crt_set_new_handler                 /* 1e1a:0300  - Standard C++ set_new_handler out-of-memory callback (far) */
#define CODE_10_near_0002         crt_operator_new_aligned_near       /* 1e1a:0009  - C++ dynamic memory allocator with alignment (near) */
#define CODE_10_near_00C6         crt_operator_new_raw_near           /* 1e1a:00cd  - C++ raw dynamic memory allocator (near) */
#define CODE_10_near_0182         crt_operator_new_near               /* 1e1a:0189  - Standard C++ operator new(size_t) dynamic allocator (near) */
#define CODE_10_near_0233         crt_realloc_near                    /* 1e1a:023a  - Standard C realloc resize dynamic memory block (near) */
#define CODE_10_near_02DC         crt_operator_delete_near            /* 1e1a:02e3  - Standard C++ operator delete(void *) dynamic deallocator (near) */
#define CODE_10_near_02FA         crt_set_new_handler_near            /* 1e1a:0301  - Standard C++ set_new_handler out-of-memory callback (near) */
#define CODE_11_far_00B6          mouse_event_isr_handler             /* 1e4c:00b6  - INT 33h mouse interrupt event ISR callback handler (far) */
#define CODE_11_far_0682          mouse_cursor_hide                   /* 1e4c:0682  - Hide mouse cursor across full screen (far) */
#define CODE_11_near_0001         mouse_subsystem_init_near           /* 1e4c:0001  - Initialize INT 33h mouse driver, ranges and cursor (near) */
#define CODE_11_near_00B7         mouse_event_isr_handler_near        /* 1e4c:00b7  - INT 33h mouse interrupt event ISR callback handler (near) */
#define CODE_11_near_019F         mouse_poll_event_near               /* 1e4c:019f  - Poll next mouse event from ring buffer & redraw cursor (near) */
#define CODE_11_near_0275         mouse_peek_event_near               /* 1e4c:0275  - Peek pending mouse event from queue without dequeueing (near) */
#define CODE_11_near_0324         mouse_cursor_render_at_near         /* 1e4c:0324  - Save bg, render arrow/hourglass cursor sprite, restore bg (near) */
#define CODE_11_near_0666         mouse_cursor_show_near              /* 1e4c:0666  - Show mouse cursor and trigger redraw (near) */
#define CODE_11_near_0683         mouse_cursor_hide_near              /* 1e4c:0683  - Hide mouse cursor across full screen (near) */
#define CODE_11_near_069E         mouse_cursor_hide_in_rect_near      /* 1e4c:069e  - Conditionally hide mouse cursor if within bounding rect (near) */
#define CODE_11_near_06FC         mouse_cursor_set_busy_near          /* 1e4c:06fc  - Set mouse cursor busy hourglass state (near) */
#define CODE_11_near_0720         mouse_cursor_clear_busy_near        /* 1e4c:0720  - Clear mouse cursor busy state & restore arrow (near) */
#define CODE_25_far_0192          crt_set_max_file_handles            /* 25e7:0192  - Standard C set max open file handles to 32 (far) */
#define CODE_25_near_0007         crt_fclose_near                     /* 25e7:0007  - Standard C fclose flush and close stream (near) */
#define CODE_25_near_00C5         crt_fopen_near                      /* 25e7:00c5  - Standard C fopen open file stream (near) */
#define CODE_25_near_0111         crt_exit_near                       /* 25e7:0111  - Standard C exit terminate process & atexit (near) */
#define CODE_25_near_0193         crt_set_max_file_handles_near       /* 25e7:0193  - Standard C set max open file handles to 32 (near) */
#define CODE_25_near_01A5         crt_fflush_near                     /* 25e7:01a5  - Standard C fflush flush stream buffer (near) */
#define CODE_25_near_023F         crt_fopen_core_near                 /* 25e7:023f  - Standard C fopen mode parse and handle setup (near) */
#define CODE_25_near_03B7         crt_flushall_near                   /* 25e7:03b7  - Standard C flushall flush all open streams (near) */
#define CODE_26_far_02DA          crt_puts                            /* 2625:02de  - Standard C puts string to stdout (far) */
#define CODE_26_far_032A          crt_fputs                           /* 2625:032e  - Standard C fputs string to stream (far) */
#define CODE_26_far_0364          crt_fgets                           /* 2625:0368  - Standard C fgets line from stream (far) */
#define CODE_26_near_0001         crt_fwrite_near                     /* 2625:0005  - Standard C fwrite buffer to stream (near) */
#define CODE_26_near_0167         crt_fread_near                      /* 2625:016b  - Standard C fread stream to buffer (near) */
#define CODE_26_near_02DB         crt_puts_near                       /* 2625:02df  - Standard C puts string to stdout (near) */
#define CODE_26_near_032B         crt_fputs_near                      /* 2625:032f  - Standard C fputs string to stream (near) */
#define CODE_26_near_0365         crt_fgets_near                      /* 2625:0369  - Standard C fgets line from stream (near) */
#define CODE_27_far_0000          crt_ungetc                          /* 2663:000c  - Standard C ungetc push character to stream (far) */
#define CODE_27_far_02CF          crt_fgetpos                         /* 2663:02db  - Standard C fgetpos query stream position (far) */
#define CODE_27_far_02FF          crt_clearerr                        /* 2663:030b  - Standard C clearerr / fsetpos set stream pos (far) */
#define CODE_27_near_0001         crt_ungetc_near                     /* 2663:000d  - Standard C ungetc push character to stream (near) */
#define CODE_27_near_009E         crt_fseek_near                      /* 2663:00aa  - Standard C fseek seek stream position (near) */
#define CODE_27_near_0238         crt_ftell_near                      /* 2663:0244  - Standard C ftell query stream position (near) */
#define CODE_27_near_02D0         crt_fgetpos_near                    /* 2663:02dc  - Standard C fgetpos query stream position (near) */
#define CODE_27_near_0300         crt_clearerr_near                   /* 2663:030c  - Standard C clearerr / fsetpos set stream pos (near) */
#define CODE_28_far_009D          crt_sprintf_emitter                 /* 2696:009d  - In-memory character emitter for sprintf (far) */
#define CODE_28_far_0AC0          crt_doprnt_format_float_std         /* 2696:0ac0  - Format standard float %f via core routine (far) */
#define CODE_28_far_0AEF          crt_doprnt_format_float_alt         /* 2696:0aef  - Format alt scientific float %e/%g via core (far) */
#define CODE_28_far_0B1F          crt_doprnt_format_float_core        /* 2696:0b1f  - Core IEEE-754 double to ASCII converter (far) */
#define CODE_28_far_0DE3          crt_doprnt_format_exponent          /* 2696:0de3  - Format signed 3-digit decimal exponent (far) */
#define CODE_28_far_0E5F          crt_doprnt_trim_trailing_zeros      /* 2696:0e5f  - Trim trailing zeros and decimal point (far) */
#define CODE_28_near_0001         crt_fprintf_near                    /* 2696:0001  - Standard C fprintf to stream (near) */
#define CODE_28_near_0020         crt_vfprintf_near                   /* 2696:0020  - Standard C vfprintf to stream with va_list (near) */
#define CODE_28_near_0046         crt_printf_near                     /* 2696:0046  - Standard C printf to stdout (near) */
#define CODE_28_near_005F         crt_vprintf_near                    /* 2696:005f  - Standard C vprintf to stdout with va_list (near) */
#define CODE_28_near_009E         crt_sprintf_emitter_near            /* 2696:009e  - In-memory character emitter for sprintf (near) */
#define CODE_28_near_00BF         crt_sprintf_near                    /* 2696:00bf  - Standard C sprintf to string buffer (near) */
#define CODE_28_near_00DE         crt_vsprintf_near                   /* 2696:00de  - Standard C vsprintf with va_list (near) */
#define CODE_28_near_012A         crt_doprnt_near                     /* 2696:012a  - Core formatted output parser _doprnt (near) */
#define CODE_28_near_0A36         crt_doprnt_get_int_arg              /* 2696:0a36  - Retrieve 16/32-bit int from arg list (near) */
#define CODE_28_near_0A8C         crt_doprnt_get_digits_table         /* 2696:0a8c  - Select radix translation digits table (near) */
#define CODE_28_near_0AC1         crt_doprnt_format_float_std_near    /* 2696:0ac1  - Format standard float %f via core routine (near) */
#define CODE_28_near_0AF0         crt_doprnt_format_float_alt_near    /* 2696:0af0  - Format alt scientific float %e/%g via core (near) */
#define CODE_28_near_0B20         crt_doprnt_format_float_core_near   /* 2696:0b20  - Core IEEE-754 double to ASCII converter (near) */
#define CODE_28_near_0DE4         crt_doprnt_format_exponent_near     /* 2696:0de4  - Format signed 3-digit decimal exponent (near) */
#define CODE_28_near_0E60         crt_doprnt_trim_trailing_zeros_near /* 2696:0e60  - Trim trailing zeros and decimal point (near) */
#define CODE_6_far_0772           flightplan_0772                     /* 13f2:0772  - Flightplan data structures & calculations */
#define CODE_6_far_0968           flightplan_0968                     /* 13f2:0968  - Flightplan data structures & calculations */
#define CODE_6_far_14E6           flightplan_14e6                     /* 13f2:14e6  - Flightplan data structures & calculations */
#define CODE_6_far_2262           flightplan_2262                     /* 13f2:2262  - Flightplan data structures & calculations */
#define CODE_6_far_22EA           flightplan_22ea                     /* 13f2:22ea  - Flightplan data structures & calculations */
#define CODE_6_far_240B           flightplan_240b                     /* 13f2:240b  - Flightplan data structures & calculations */
#define CODE_6_far_2542           flightplan_2542                     /* 13f2:2542  - Flightplan data structures & calculations */
#define CODE_6_far_262A           flightplan_262a                     /* 13f2:262a  - Flightplan data structures & calculations */
#define CODE_6_far_27DC           flightplan_27dc                     /* 13f2:27dc  - Flightplan data structures & calculations */
#define CODE_6_far_283E           flightplan_283e                     /* 13f2:283e  - Flightplan data structures & calculations */
#define CODE_6_far_2853           flightplan_2853                     /* 13f2:2853  - Flightplan data structures & calculations */
#define CODE_6_far_2BDD           flightplan_2bdd                     /* 13f2:2bdd  - Flightplan data structures & calculations */
#define CODE_6_far_2C2C           flightplan_2c2c                     /* 13f2:2c2c  - Flightplan data structures & calculations */
#define CODE_6_far_2C4E           flightplan_2c4e                     /* 13f2:2c4e  - Flightplan data structures & calculations */
#define CODE_6_far_2C9A           flightplan_2c9a                     /* 13f2:2c9a  - Flightplan data structures & calculations */
#define CODE_6_far_2D30           flightplan_2d30                     /* 13f2:2d30  - Flightplan data structures & calculations */
#define CODE_6_far_2DE8           flightplan_2de8                     /* 13f2:2de8  - Flightplan data structures & calculations */
#define CODE_6_far_300C           flightplan_300c                     /* 13f2:300c  - Flightplan data structures & calculations */
#define CODE_6_far_301B           flightplan_301b                     /* 13f2:301b  - Flightplan data structures & calculations */
#define CODE_6_far_302F           flightplan_302f                     /* 13f2:302f  - Flightplan data structures & calculations */
#define CODE_6_far_3043           flightplan_3043                     /* 13f2:3043  - Flightplan data structures & calculations */
#define CODE_6_far_31A3           flightplan_31a3                     /* 13f2:31a3  - Flightplan data structures & calculations */
#define CODE_6_near_0001          flightplan_0001                     /* 13f2:0001  - Flightplan data structures & calculations */
#define CODE_6_near_05DB          flightplan_05db                     /* 13f2:05db  - Flightplan data structures & calculations */
#define CODE_6_near_0773          flightplan_0773                     /* 13f2:0773  - Flightplan data structures & calculations */
#define CODE_6_near_0969          flightplan_0969                     /* 13f2:0969  - Flightplan data structures & calculations */
#define CODE_6_near_14E7          flightplan_14e7                     /* 13f2:14e7  - Flightplan data structures & calculations */
#define CODE_6_near_1624          flightplan_1624                     /* 13f2:1624  - Flightplan data structures & calculations */
#define CODE_6_near_1A8B          flightplan_1a8b                     /* 13f2:1a8b  - Flightplan data structures & calculations */
#define CODE_6_near_2263          flightplan_2263                     /* 13f2:2263  - Flightplan data structures & calculations */
#define CODE_6_near_22EB          flightplan_22eb                     /* 13f2:22eb  - Flightplan data structures & calculations */
#define CODE_6_near_240C          flightplan_240c                     /* 13f2:240c  - Flightplan data structures & calculations */
#define CODE_6_near_2543          flightplan_2543                     /* 13f2:2543  - Flightplan data structures & calculations */
#define CODE_6_near_262B          flightplan_262b                     /* 13f2:262b  - Flightplan data structures & calculations */
#define CODE_6_near_27DD          flightplan_27dd                     /* 13f2:27dd  - Flightplan data structures & calculations */
#define CODE_6_near_283F          flightplan_283f                     /* 13f2:283f  - Flightplan data structures & calculations */
#define CODE_6_near_2854          flightplan_2854                     /* 13f2:2854  - Flightplan data structures & calculations */
#define CODE_6_near_2BDE          flightplan_2bde                     /* 13f2:2bde  - Flightplan data structures & calculations */
#define CODE_6_near_2C2D          flightplan_2c2d                     /* 13f2:2c2d  - Flightplan data structures & calculations */
#define CODE_6_near_2C4F          flightplan_2c4f                     /* 13f2:2c4f  - Flightplan data structures & calculations */
#define CODE_6_near_2C6C          flightplan_2c6c                     /* 13f2:2c6c  - Flightplan data structures & calculations */
#define CODE_6_near_2C9B          flightplan_2c9b                     /* 13f2:2c9b  - Flightplan data structures & calculations */
#define CODE_6_near_2D31          flightplan_2d31                     /* 13f2:2d31  - Flightplan data structures & calculations */
#define CODE_6_near_2DE9          flightplan_2de9                     /* 13f2:2de9  - Flightplan data structures & calculations */
#define CODE_6_near_300D          flightplan_300d                     /* 13f2:300d  - Flightplan data structures & calculations */
#define CODE_6_near_301C          flightplan_301c                     /* 13f2:301c  - Flightplan data structures & calculations */
#define CODE_6_near_3030          flightplan_3030                     /* 13f2:3030  - Flightplan data structures & calculations */
#define CODE_6_near_3044          flightplan_3044                     /* 13f2:3044  - Flightplan data structures & calculations */
#define CODE_6_near_31A4          flightplan_31a4                     /* 13f2:31a4  - Flightplan data structures & calculations */
#define CODE_6_near_320C          flightplan_320c                     /* 13f2:320c  - Flightplan data structures & calculations */
#define CODE_8_far_0000           map_view_init_viewport_bounds                       /* 19e3:000c  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_far_0027           map_view_invalidate_all                       /* 19e3:0033  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_far_0050           map_view_refresh_dirty_regions                       /* 19e3:005c  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_far_00A5           map_view_render_tactical_map                       /* 19e3:00b1  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_far_0438           map_view_update_scroll_bounds                       /* 19e3:0444  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_far_045F           map_view_hit_test_features                       /* 19e3:046b  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_far_0DCB           map_view_pan_inset_overview                       /* 19e3:0dd7  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_far_0EDF           map_view_scroll_inset_overview                       /* 19e3:0eeb  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_far_0FAE           map_view_world_to_screen_coords                       /* 19e3:0fba  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_far_1026           map_view_screen_to_world_coords                       /* 19e3:1032  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_far_104C           map_view_world_to_inset_coords                       /* 19e3:1058  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_far_10C4           map_view_inset_to_world_coords                       /* 19e3:10d0  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_far_111C           map_view_set_vga_latches                       /* 19e3:1128  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_far_11B1           map_view_blit_planar_tiles                       /* 19e3:11bd  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_far_1269           map_view_render_terrain_contours                       /* 19e3:1275  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_far_1337           map_view_blit_water_boundaries                       /* 19e3:1343  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_0001          map_view_init_viewport_bounds_near                       /* 19e3:000d  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_0028          map_view_invalidate_all_near                       /* 19e3:0034  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_0051          map_view_refresh_dirty_regions_near                       /* 19e3:005d  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_00A6          map_view_render_tactical_map_near                       /* 19e3:00b2  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_0439          map_view_update_scroll_bounds_near                       /* 19e3:0445  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_0460          map_view_hit_test_features_near                       /* 19e3:046c  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_0C13          map_view_set_zoom_scale_near                       /* 19e3:0c1f  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_0C22          map_view_set_window_frame_near                       /* 19e3:0c2e  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_0C5C          map_view_pan_to_coords_near                       /* 19e3:0c68  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_0D35          map_view_scroll_by_delta_near                       /* 19e3:0d41  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_0DCC          map_view_pan_inset_overview_near                       /* 19e3:0dd8  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_0EE0          map_view_scroll_inset_overview_near                       /* 19e3:0eec  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_0FAF          map_view_world_to_screen_coords_near                       /* 19e3:0fbb  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_1027          map_view_screen_to_world_coords_near                       /* 19e3:1033  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_104D          map_view_world_to_inset_coords_near                       /* 19e3:1059  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_10C5          map_view_inset_to_world_coords_near                       /* 19e3:10d1  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_10EB          map_view_set_layer_visibility_near                       /* 19e3:10f7  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_111D          map_view_set_vga_latches_near                       /* 19e3:1129  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_1178          map_view_restore_vga_latches_near                       /* 19e3:1184  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_11B2          map_view_blit_planar_tiles_near                       /* 19e3:11be  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_126A          map_view_render_terrain_contours_near                       /* 19e3:1276  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_1338          map_view_blit_water_boundaries_near                       /* 19e3:1344  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_140C          map_view_render_combat_zones_near                       /* 19e3:1418  - Map viewport, zoom, scroll, layer rendering */
#define CODE_8_near_1534          map_view_flush_planar_to_vram_near                       /* 19e3:1540  - Map viewport, zoom, scroll, layer rendering */
#define CODE_9_far_0000           geo_calc_distance_between_points                    /* 1b38:000a  - Geographic coordinate transformations */
#define CODE_9_far_0019           geo_calc_heading_azimuth                    /* 1b38:0023  - Geographic coordinate transformations */
#define CODE_9_far_012B           geo_project_point_along_vector                    /* 1b38:0135  - Geographic coordinate transformations */
#define CODE_9_far_0C01           geo_set_theater_origin_datum                    /* 1b38:0c0b  - Geographic coordinate transformations */
#define CODE_9_far_0CC6           geo_reset_projection_defaults                    /* 1b38:0cd0  - Geographic coordinate transformations */
#define CODE_9_far_0CD3           geo_get_projection_scale                    /* 1b38:0cdd  - Geographic coordinate transformations */
#define CODE_9_far_0D20           geo_latlon_to_projected_coords                    /* 1b38:0d2a  - Geographic coordinate transformations */
#define CODE_9_far_14E2           geo_projected_coords_to_latlon                    /* 1b38:14ec  - Geographic coordinate transformations */
#define CODE_9_far_171E           geo_clip_rect_to_screen                    /* 1b38:1728  - Geographic coordinate transformations */
#define CODE_9_far_1764           geo_scroll_and_clip_rect                    /* 1b38:176e  - Geographic coordinate transformations */
#define CODE_9_far_17AC           geo_clip_line_to_viewport                    /* 1b38:17b6  - Geographic coordinate transformations */
#define CODE_9_far_18E7           geo_calc_flightplan_bounding_box                    /* 1b38:18f1  - Geographic coordinate transformations */
#define CODE_9_far_19AF           geo_test_point_in_corridor                    /* 1b38:19b9  - Geographic coordinate transformations */
#define CODE_9_far_1B54           geo_calc_distance_to_corridor                    /* 1b38:1b5e  - Geographic coordinate transformations */
#define CODE_9_far_1C96           geo_find_nearest_landmark                    /* 1b38:1ca0  - Geographic coordinate transformations */
#define CODE_9_far_21C0           geo_eval_terrain_line_of_sight                    /* 1b38:21ca  - Geographic coordinate transformations */
#define CODE_9_far_2404           geo_sample_elevation_profile                    /* 1b38:240e  - Geographic coordinate transformations */
#define CODE_9_far_253C           geo_calc_cross_track_error                    /* 1b38:2546  - Geographic coordinate transformations */
#define CODE_9_far_26A5           geo_calc_line_intersection                    /* 1b38:26af  - Geographic coordinate transformations */
#define CODE_9_far_2724           geo_normalize_heading_angle                    /* 1b38:272e  - Geographic coordinate transformations */
#define CODE_9_far_27ED           geo_set_magnetic_variation                    /* 1b38:27f7  - Geographic coordinate transformations */
#define CODE_9_far_28F6           geo_save_waypoint_database                    /* 1b38:2900  - Geographic coordinate transformations */
#define CODE_9_far_2A2F           geo_load_waypoint_database                    /* 1b38:2a39  - Geographic coordinate transformations */
#define CODE_9_far_2BA9           geo_write_cache_block                    /* 1b38:2bb3  - Geographic coordinate transformations */
#define CODE_9_far_2C34           geo_read_cache_block                    /* 1b38:2c3e  - Geographic coordinate transformations */
#define CODE_9_near_0001          geo_calc_distance_between_points_near                    /* 1b38:000b  - Geographic coordinate transformations */
#define CODE_9_near_001A          geo_calc_heading_azimuth_near                    /* 1b38:0024  - Geographic coordinate transformations */
#define CODE_9_near_012C          geo_project_point_along_vector_near                    /* 1b38:0136  - Geographic coordinate transformations */
#define CODE_9_near_0C02          geo_set_theater_origin_datum_near                    /* 1b38:0c0c  - Geographic coordinate transformations */
#define CODE_9_near_0CC7          geo_reset_projection_defaults_near                    /* 1b38:0cd1  - Geographic coordinate transformations */
#define CODE_9_near_0CD4          geo_get_projection_scale_near                    /* 1b38:0cde  - Geographic coordinate transformations */
#define CODE_9_near_0CF7          geo_update_projection_coefficients_near                    /* 1b38:0d01  - Geographic coordinate transformations */
#define CODE_9_near_0D21          geo_latlon_to_projected_coords_near                    /* 1b38:0d2b  - Geographic coordinate transformations */
#define CODE_9_near_14E3          geo_projected_coords_to_latlon_near                    /* 1b38:14ed  - Geographic coordinate transformations */
#define CODE_9_near_15E3          geo_recalc_theater_bounds_near                    /* 1b38:15ed  - Geographic coordinate transformations */
#define CODE_9_near_171F          geo_clip_rect_to_screen_near                    /* 1b38:1729  - Geographic coordinate transformations */
#define CODE_9_near_1765          geo_scroll_and_clip_rect_near                    /* 1b38:176f  - Geographic coordinate transformations */
#define CODE_9_near_17AD          geo_clip_line_to_viewport_near                    /* 1b38:17b7  - Geographic coordinate transformations */
#define CODE_9_near_18E8          geo_calc_flightplan_bounding_box_near                    /* 1b38:18f2  - Geographic coordinate transformations */
#define CODE_9_near_19B0          geo_test_point_in_corridor_near                    /* 1b38:19ba  - Geographic coordinate transformations */
#define CODE_9_near_1B55          geo_calc_distance_to_corridor_near                    /* 1b38:1b5f  - Geographic coordinate transformations */
#define CODE_9_near_1C97          geo_find_nearest_landmark_near                    /* 1b38:1ca1  - Geographic coordinate transformations */
#define CODE_9_near_210B          geo_set_spatial_search_mask_near                    /* 1b38:2115  - Geographic coordinate transformations */
#define CODE_9_near_21C1          geo_eval_terrain_line_of_sight_near                    /* 1b38:21cb  - Geographic coordinate transformations */
#define CODE_9_near_2405          geo_sample_elevation_profile_near                    /* 1b38:240f  - Geographic coordinate transformations */
#define CODE_9_near_253D          geo_calc_cross_track_error_near                    /* 1b38:2547  - Geographic coordinate transformations */
#define CODE_9_near_26A6          geo_calc_line_intersection_near                    /* 1b38:26b0  - Geographic coordinate transformations */
#define CODE_9_near_2725          geo_normalize_heading_angle_near                    /* 1b38:272f  - Geographic coordinate transformations */
#define CODE_9_near_27EE          geo_set_magnetic_variation_near                    /* 1b38:27f8  - Geographic coordinate transformations */
#define CODE_9_near_2816          geo_sync_compass_rose_near                    /* 1b38:2820  - Geographic coordinate transformations */
#define CODE_9_near_28F7          geo_save_waypoint_database_near                    /* 1b38:2901  - Geographic coordinate transformations */
#define CODE_9_near_2A30          geo_load_waypoint_database_near                    /* 1b38:2a3a  - Geographic coordinate transformations */
#define CODE_9_near_2BAA          geo_write_cache_block_near                    /* 1b38:2bb4  - Geographic coordinate transformations */
#define CODE_9_near_2C35          geo_read_cache_block_near                    /* 1b38:2c3f  - Geographic coordinate transformations */
#define CODE_9_near_2CC0          geo_invalidate_tile_cache_near                    /* 1b38:2cca  - Geographic coordinate transformations */
#define FUN_13f2_0000             flightplan_0000                     /* 13f2:0000  - Flightplan data structures & calculations */
#define FUN_13f2_05da             flightplan_05da                     /* 13f2:05da  - Flightplan data structures & calculations */
#define FUN_13f2_1623             flightplan_1623                     /* 13f2:1623  - Flightplan data structures & calculations */
#define FUN_13f2_1a8a             flightplan_1a8a                     /* 13f2:1a8a  - Flightplan data structures & calculations */
#define FUN_13f2_2a88             flightplan_2a88                     /* 13f2:2a88  - Flightplan data structures & calculations */
#define FUN_13f2_2afe             flightplan_2afe                     /* 13f2:2afe  - Flightplan data structures & calculations */
#define FUN_13f2_2c6b             flightplan_2c6b                     /* 13f2:2c6b  - Flightplan data structures & calculations */
#define FUN_13f2_320b             flightplan_320b                     /* 13f2:320b  - Flightplan data structures & calculations */
#define FUN_19e3_0048             map_view_0048                       /* 19e3:0048  - Map viewport, zoom, scroll, layer rendering */
#define FUN_19e3_0077             map_view_0077                       /* 19e3:0077  - Map viewport, zoom, scroll, layer rendering */
#define FUN_19e3_02b2             map_view_02b2                       /* 19e3:02b2  - Map viewport, zoom, scroll, layer rendering */
#define FUN_19e3_0403             map_view_0403                       /* 19e3:0403  - Map viewport, zoom, scroll, layer rendering */
#define FUN_19e3_0414             map_view_0414                       /* 19e3:0414  - Map viewport, zoom, scroll, layer rendering */
#define FUN_19e3_043d             map_view_043d                       /* 19e3:043d  - Map viewport, zoom, scroll, layer rendering */
#define FUN_19e3_0506             map_view_0506                       /* 19e3:0506  - Map viewport, zoom, scroll, layer rendering */
#define FUN_19e3_0663             map_view_0663                       /* 19e3:0663  - Map viewport, zoom, scroll, layer rendering */
#define FUN_19e3_07c3             map_view_07c3                       /* 19e3:07c3  - Map viewport, zoom, scroll, layer rendering */
#define FUN_19e3_0c05             map_view_0c05                       /* 19e3:0c05  - Map viewport, zoom, scroll, layer rendering */
#define FUN_19e3_0c1e             map_view_0c1e                       /* 19e3:0c1e  - Map viewport, zoom, scroll, layer rendering */
#define FUN_19e3_0c2d             map_view_0c2d                       /* 19e3:0c2d  - Map viewport, zoom, scroll, layer rendering */
#define FUN_19e3_0c67             map_view_0c67                       /* 19e3:0c67  - Map viewport, zoom, scroll, layer rendering */
#define FUN_19e3_0d40             map_view_0d40                       /* 19e3:0d40  - Map viewport, zoom, scroll, layer rendering */
#define FUN_19e3_10f6             map_view_10f6                       /* 19e3:10f6  - Map viewport, zoom, scroll, layer rendering */
#define FUN_19e3_1183             map_view_1183                       /* 19e3:1183  - Map viewport, zoom, scroll, layer rendering */
#define FUN_19e3_1417             map_view_1417                       /* 19e3:1417  - Map viewport, zoom, scroll, layer rendering */
#define FUN_19e3_153f             map_view_153f                       /* 19e3:153f  - Map viewport, zoom, scroll, layer rendering */
#define FUN_1b38_0d00             coordinates_0d00                    /* 1b38:0d00  - Geographic coordinate transformations */
#define FUN_1b38_15ec             coordinates_15ec                    /* 1b38:15ec  - Geographic coordinate transformations */
#define FUN_1b38_2114             coordinates_2114                    /* 1b38:2114  - Geographic coordinate transformations */
#define FUN_1b38_281f             coordinates_281f                    /* 1b38:281f  - Geographic coordinate transformations */
#define FUN_1b38_2cc9             coordinates_2cc9                    /* 1b38:2cc9  - Geographic coordinate transformations */
#define FUN_1e1a_02e2             crt_operator_delete                 /* 1e1a:02e2  - Standard C++ operator delete(void *) dynamic deallocator (far) */
#define FUN_1e4c_0000             mouse_subsystem_init                /* 1e4c:0000  - Initialize INT 33h mouse driver, ranges and cursor (far) */
#define FUN_1e4c_019e             mouse_poll_event                    /* 1e4c:019e  - Poll next mouse event from ring buffer & redraw cursor (far) */
#define FUN_1e4c_0274             mouse_peek_event                    /* 1e4c:0274  - Peek pending mouse event from queue without dequeueing (far) */
#define FUN_1e4c_0323             mouse_cursor_render_at              /* 1e4c:0323  - Save bg, render arrow/hourglass cursor sprite, restore bg (far) */
#define FUN_1e4c_0665             mouse_cursor_show                   /* 1e4c:0665  - Show mouse cursor and trigger redraw (far) */
#define FUN_1e4c_069d             mouse_cursor_hide_in_rect           /* 1e4c:069d  - Conditionally hide mouse cursor if within bounding rect (far) */
#define FUN_1e4c_06fb             mouse_cursor_set_busy               /* 1e4c:06fb  - Set mouse cursor busy hourglass state (far) */
#define FUN_1e4c_071f             mouse_cursor_clear_busy             /* 1e4c:071f  - Clear mouse cursor busy state & restore arrow (far) */
#define FUN_25e7_0006             crt_fclose                          /* 25e7:0006  - Standard C fclose flush and close stream (far) */
#define FUN_25e7_00c4             crt_fopen                           /* 25e7:00c4  - Standard C fopen open file stream (far) */
#define FUN_25e7_0110             crt_exit                            /* 25e7:0110  - Standard C exit terminate process & atexit (far) */
#define FUN_25e7_01a4             crt_fflush                          /* 25e7:01a4  - Standard C fflush flush stream buffer (far) */
#define FUN_25e7_023e             crt_fopen_core                      /* 25e7:023e  - Standard C fopen mode parse and handle setup (far) */
#define FUN_25e7_03b6             crt_flushall                        /* 25e7:03b6  - Standard C flushall flush all open streams (far) */
#define FUN_2625_0004             crt_fwrite                          /* 2625:0004  - Standard C fwrite buffer to stream (far) */
#define FUN_2625_016a             crt_fread                           /* 2625:016a  - Standard C fread stream to buffer (far) */
#define FUN_2663_00a9             crt_fseek                           /* 2663:00a9  - Standard C fseek seek stream position (far) */
#define FUN_2663_0243             crt_ftell                           /* 2663:0243  - Standard C ftell query stream position (far) */
#define FUN_2696_0000             crt_fprintf                         /* 2696:0000  - Standard C fprintf to stream (far) */
#define FUN_2696_001f             crt_vfprintf                        /* 2696:001f  - Standard C vfprintf to stream with va_list (far) */
#define FUN_2696_0045             crt_printf                          /* 2696:0045  - Standard C printf to stdout (far) */
#define FUN_2696_005e             crt_vprintf                         /* 2696:005e  - Standard C vprintf to stdout with va_list (far) */
#define FUN_2696_00be             crt_sprintf                         /* 2696:00be  - Standard C sprintf to string buffer (far) */
#define FUN_2696_00dd             crt_vsprintf                        /* 2696:00dd  - Standard C vsprintf with va_list (far) */
#define FUN_2696_0129             crt_doprnt                          /* 2696:0129  - Core formatted output parser _doprnt (far) */
#define VSEG_02_far_0000          campaign_level2_check_qualification /* 6000:5ac0  - Check Campaign Level 2 qualification requirements */
#define VSEG_02_near_0001         campaign_level2_check_qualification_near /* 6000:5ac1  - Check Campaign Level 2 qualification requirements (near) */
#define VSEG_04_far_0000          power_grid_5cd0                     /* 6000:5cd0  - Power line and utility infrastructure manager */
#define VSEG_04_near_0001         power_grid_5cd1                     /* 6000:5cd1  - Power line and utility infrastructure manager */
#define VSEG_06_far_0490          enemy_generator_8490                /* 6000:8490  - Random enemy vehicle and patrol generator */
#define VSEG_06_far_0877          enemy_generator_8877                /* 6000:8877  - Random enemy vehicle and patrol generator */
#define VSEG_06_far_0AFD          enemy_generator_8afd                /* 6000:8afd  - Random enemy vehicle and patrol generator */
#define VSEG_06_far_1266          enemy_generator_9266                /* 6000:9266  - Random enemy vehicle and patrol generator */
#define VSEG_06_far_165E          enemy_generator_965e                /* 6000:965e  - Random enemy vehicle and patrol generator */
#define VSEG_06_near_0491         enemy_generator_8491                /* 6000:8491  - Random enemy vehicle and patrol generator */
#define VSEG_06_near_0878         enemy_generator_8878                /* 6000:8878  - Random enemy vehicle and patrol generator */
#define VSEG_06_near_0AFE         enemy_generator_8afe                /* 6000:8afe  - Random enemy vehicle and patrol generator */
#define VSEG_06_near_1267         enemy_generator_9267                /* 6000:9267  - Random enemy vehicle and patrol generator */
#define VSEG_06_near_165F         enemy_generator_965f                /* 6000:965f  - Random enemy vehicle and patrol generator */
#define VSEG_11_far_0000          flightplan_print_2240               /* 7000:2240  - Flightplan printout & briefing notes */
#define VSEG_11_far_0017          flightplan_print_2257               /* 7000:2257  - Flightplan printout & briefing notes */
#define VSEG_11_near_0001         flightplan_print_2241               /* 7000:2241  - Flightplan printout & briefing notes */
#define VSEG_11_near_0018         flightplan_print_2258               /* 7000:2258  - Flightplan printout & briefing notes */
#define VSEG_15_far_0000          patrol_routes_4320                  /* 7000:4320  - Reconnaissance and patrol route generator */
#define VSEG_15_near_0001         patrol_routes_4321                  /* 7000:4321  - Reconnaissance and patrol route generator */
#define VSEG_16_far_0000          command_qualify_eval_wing_commander /* 7000:4460  - Evaluate Wing Commander rank qualification and trigger flight planning */
#define VSEG_16_far_004D          command_qualify_allocate_flight_routes /* 7000:44ad  - Auto-generate squadron flight routes using threat grid clearance */
#define VSEG_16_far_00FC          command_qualify_refresh_commander_screen /* 7000:455c  - Refresh Wing Commander qualification status screen */
#define VSEG_16_far_0136          command_qualify_render_commander_status /* 7000:4596  - Render Wing Commander combat rating and promotion panel */
#define VSEG_16_far_01DB          command_qualify_init_squadron_packages /* 7000:463b  - Initialize Wing Commander squadron flight packages and waypoints */
#define VSEG_16_far_02D2          command_qualify_allocate_flight_package /* 7000:4732  - Allocate waypoints and mission plan for a flight package element */
#define VSEG_16_near_0001         command_qualify_eval_wing_commander_near /* 7000:4461  - Evaluate Wing Commander rank qualification and trigger flight planning (near) */
#define VSEG_16_near_004E         command_qualify_allocate_flight_routes_near /* 7000:44ae  - Auto-generate squadron flight routes using threat grid clearance (near) */
#define VSEG_16_near_00FD         command_qualify_refresh_commander_screen_near /* 7000:455d  - Refresh Wing Commander qualification status screen (near) */
#define VSEG_16_near_0137         command_qualify_render_commander_status_near /* 7000:4597  - Render Wing Commander combat rating and promotion panel (near) */
#define VSEG_16_near_01DC         command_qualify_init_squadron_packages_near /* 7000:463c  - Initialize Wing Commander squadron flight packages and waypoints (near) */
#define VSEG_16_near_02D3         command_qualify_allocate_flight_package_near /* 7000:4733  - Allocate waypoints and mission plan for a flight package element (near) */
#define VSEG_17_far_0000          briefing_notes_4870                 /* 7000:4870  - Intelligence briefing notes and warnings */
#define VSEG_17_far_00C4          briefing_notes_4934                 /* 7000:4934  - Intelligence briefing notes and warnings */
#define VSEG_17_near_0001         briefing_notes_4871                 /* 7000:4871  - Intelligence briefing notes and warnings */
#define VSEG_17_near_00C5         briefing_notes_4935                 /* 7000:4935  - Intelligence briefing notes and warnings */
#define VSEG_19_far_0000          airbase_render_runway_lines         /* 7000:5f90  - Render airfield runway vector lines (far) */
#define VSEG_19_far_0186          airbase_render_taxiway_lines        /* 7000:6116  - Render airfield taxiway vector lines (far) */
#define VSEG_19_far_030D          airbase_setup_approach_waypoints    /* 7000:629d  - Compute ILS approach paths and landing headings (far) */
#define VSEG_19_far_0D00          airbase_evaluate_fuel_depot_deployment /* 7000:6c90  - Spatial scan and deploy fuel depot support bases (far) */
#define VSEG_19_near_0001         airbase_render_runway_lines_near    /* 7000:5f91  - Render airfield runway vector lines (near) */
#define VSEG_19_near_0187         airbase_render_taxiway_lines_near   /* 7000:6117  - Render airfield taxiway vector lines (near) */
#define VSEG_19_near_030E         airbase_setup_approach_waypoints_near /* 7000:629e  - Compute ILS approach paths and landing headings (near) */
#define VSEG_19_near_0D01         airbase_evaluate_fuel_depot_deployment_near /* 7000:6c91  - Spatial scan and deploy fuel depot support bases (near) */
#define VSEG_21_far_0000          route_profile_on_mouse_down         /* 7000:7d60  - Route profile mouse button down handler (far) */
#define VSEG_21_far_01E9          route_profile_on_mouse_up           /* 7000:7f49  - Route profile mouse button up handler (far) */
#define VSEG_21_far_02B8          route_profile_on_mouse_drag         /* 7000:8018  - Route profile mouse drag handler (far) */
#define VSEG_21_near_0001         route_profile_on_mouse_down_near    /* 7000:7d61  - Route profile mouse button down handler (near) */
#define VSEG_21_near_01EA         route_profile_on_mouse_up_near      /* 7000:7f4a  - Route profile mouse button up handler (near) */
#define VSEG_21_near_02B9         route_profile_on_mouse_drag_near    /* 7000:8019  - Route profile mouse drag handler (near) */
#define VSEG_23_far_0000          target_sectors_81d0                 /* 7000:81d0  - Target sector selection and defenses */
#define VSEG_23_near_0001         target_sectors_81d1                 /* 7000:81d1  - Target sector selection and defenses */
#define VSEG_29_far_0000          mission_save_on_menu_command            /* 8000:acd0  - Handle menu command event to trigger campaign mission save */
#define VSEG_29_far_1CFA          mission_save_dispatch_subsystem         /* 8000:c9ca  - Dispatch campaign subsystem save operations and reset sequence offsets */
#define VSEG_29_far_1E18          mission_save_serialize_campaign_core    /* 8000:cae8  - Serialize campaign state, units, airfields, waypoints, and resources to file */
#define VSEG_29_far_3322          mission_save_calc_block_sizes           /* 8000:dff2  - Calculate total serialized campaign block sizes and verify save limits */
#define VSEG_29_near_0001         mission_save_on_menu_command_near       /* 8000:acd1  - Handle menu command event to trigger campaign mission save (near) */
#define VSEG_29_near_1CFB         mission_save_dispatch_subsystem_near    /* 8000:c9cb  - Dispatch campaign subsystem save operations and reset sequence offsets (near) */
#define VSEG_29_near_1E19         mission_save_serialize_campaign_core_near /* 8000:cae9  - Serialize campaign state, units, airfields, waypoints, and resources to file (near) */
#define VSEG_29_near_3323         mission_save_calc_block_sizes_near      /* 8000:dff3  - Calculate total serialized campaign block sizes and verify save limits (near) */
#define VSEG_30_far_0000          mission_load_hit_test_save_slot         /* 8000:e490  - Hit-test mouse click against campaign save/load grid cells */
#define VSEG_30_far_0193          mission_load_restore_squadron_flights   /* 8000:e623  - Restore squadron aircraft inventories, readiness flags, and flight allocations */
#define VSEG_30_far_06AE          mission_load_deserialize_campaign_core  /* 8000:eb3e  - Deserialize campaign state blocks, restore unit coordinates and flight paths */
#define VSEG_30_far_0B1A          mission_load_dispatch_restore           /* 8000:efaa  - Dispatch campaign state restoration for selected theater side */
#define VSEG_30_near_0001         mission_load_hit_test_save_slot_near    /* 8000:e491  - Hit-test mouse click against campaign save/load grid cells (near) */
#define VSEG_30_near_0194         mission_load_restore_squadron_flights_near /* 8000:e624  - Restore squadron aircraft inventories, readiness flags, and flight allocations (near) */
#define VSEG_30_near_06AF         mission_load_deserialize_campaign_core_near /* 8000:eb3f  - Deserialize campaign state blocks, restore unit coordinates and flight paths (near) */
#define VSEG_30_near_0B1B         mission_load_dispatch_restore_near      /* 8000:efab  - Dispatch campaign state restoration for selected theater side (near) */
#define VSEG_33_far_0000          pol_tanks_3610                      /* 9000:3610  - Petroleum / Oil / Lubricant storage depot */
#define VSEG_33_near_0001         pol_tanks_3611                      /* 9000:3611  - Petroleum / Oil / Lubricant storage depot */
#define VSEG_34_far_0000          waypoint_profile_dispatch           /* 9000:3800  - Flight profile generator overlay dispatch (far) */
#define VSEG_34_far_001D          waypoint_profile_exec               /* 9000:381d  - Flight profile generator overlay execution (far) */
#define VSEG_34_far_003A          waypoint_profile_setup_interdiction_cap /* 9000:383a  - Setup Interdiction/CAP waypoint profile (far) */
#define VSEG_34_far_0419          waypoint_profile_setup_reconnaissance /* 9000:3c19  - Setup Reconnaissance waypoint profile (far) */
#define VSEG_34_far_07F2          waypoint_profile_setup_airfield_strike /* 9000:3ff2  - Setup Airfield Strike waypoint profile (far) */
#define VSEG_34_far_0BCC          waypoint_profile_setup_close_air_support /* 9000:43cc  - Setup Close Air Support waypoint profile (far) */
#define VSEG_34_far_0FA0          waypoint_profile_generate_friendly_waypoints /* 9000:47a0  - Generate friendly airspace flight route (far) */
#define VSEG_34_far_14D8          waypoint_profile_generate_strike_waypoints /* 9000:4cd8  - Generate hostile airspace strike route (far) */
#define VSEG_34_far_1A11          waypoint_profile_scan_enemy_targets /* 9000:5211  - Scan 32x32 map for enemy targets (far) */
#define VSEG_34_far_1CE8          waypoint_profile_scan_friendly_targets /* 9000:54e8  - Scan 32x32 map for friendly bases (far) */
#define VSEG_34_far_1F6B          waypoint_profile_build_elevation_cache /* 9000:576b  - Build 32x32 terrain elevation cache table (far) */
#define VSEG_34_near_0001         waypoint_profile_dispatch_near      /* 9000:3801  - Flight profile generator overlay dispatch (near) */
#define VSEG_34_near_001E         waypoint_profile_exec_near          /* 9000:381e  - Flight profile generator overlay execution (near) */
#define VSEG_34_near_003B         waypoint_profile_setup_interdiction_cap_near /* 9000:383b  - Setup Interdiction/CAP waypoint profile (near) */
#define VSEG_34_near_041A         waypoint_profile_setup_reconnaissance_near /* 9000:3c1a  - Setup Reconnaissance waypoint profile (near) */
#define VSEG_34_near_07F3         waypoint_profile_setup_airfield_strike_near /* 9000:3ff3  - Setup Airfield Strike waypoint profile (near) */
#define VSEG_34_near_0BCD         waypoint_profile_setup_close_air_support_near /* 9000:43cd  - Setup Close Air Support waypoint profile (near) */
#define VSEG_34_near_0FA1         waypoint_profile_generate_friendly_waypoints_near /* 9000:47a1  - Generate friendly airspace flight route (near) */
#define VSEG_34_near_14D9         waypoint_profile_generate_strike_waypoints_near /* 9000:4cd9  - Generate hostile airspace strike route (near) */
#define VSEG_34_near_1A12         waypoint_profile_scan_enemy_targets_near /* 9000:5212  - Scan 32x32 map for enemy targets (near) */
#define VSEG_34_near_1CE9         waypoint_profile_scan_friendly_targets_near /* 9000:54e9  - Scan 32x32 map for friendly bases (near) */
#define VSEG_34_near_1F6C         waypoint_profile_build_elevation_cache_near /* 9000:576c  - Build 32x32 terrain elevation cache table (near) */
#define VSEG_36_far_0000          sector_manager_5ef0                 /* 9000:5ef0  - Mission gameplay sector allocation */
#define VSEG_36_far_0066          sector_manager_5f56                 /* 9000:5f56  - Mission gameplay sector allocation */
#define VSEG_36_far_0197          sector_manager_6087                 /* 9000:6087  - Mission gameplay sector allocation */
#define VSEG_36_far_020A          sector_manager_60fa                 /* 9000:60fa  - Mission gameplay sector allocation */
#define VSEG_36_far_027D          sector_manager_616d                 /* 9000:616d  - Mission gameplay sector allocation */
#define VSEG_36_far_0429          sector_manager_6319                 /* 9000:6319  - Mission gameplay sector allocation */
#define VSEG_36_far_10C2          sector_manager_6fb2                 /* 9000:6fb2  - Mission gameplay sector allocation */
#define VSEG_36_far_17A1          sector_manager_7691                 /* 9000:7691  - Mission gameplay sector allocation */
#define VSEG_36_far_2060          sector_manager_7f50                 /* 9000:7f50  - Mission gameplay sector allocation */
#define VSEG_36_far_21AF          sector_manager_809f                 /* 9000:809f  - Mission gameplay sector allocation */
#define VSEG_36_far_22EC          sector_manager_81dc                 /* 9000:81dc  - Mission gameplay sector allocation */
#define VSEG_36_far_23B2          sector_manager_82a2                 /* 9000:82a2  - Mission gameplay sector allocation */
#define VSEG_36_far_2642          sector_manager_8532                 /* 9000:8532  - Mission gameplay sector allocation */
#define VSEG_36_far_2649          sector_manager_8539                 /* 9000:8539  - Mission gameplay sector allocation */
#define VSEG_36_far_278A          sector_manager_867a                 /* 9000:867a  - Mission gameplay sector allocation */
#define VSEG_36_far_285E          sector_manager_874e                 /* 9000:874e  - Mission gameplay sector allocation */
#define VSEG_36_far_28A6          sector_manager_8796                 /* 9000:8796  - Mission gameplay sector allocation */
#define VSEG_36_far_28E1          sector_manager_87d1                 /* 9000:87d1  - Mission gameplay sector allocation */
#define VSEG_36_far_291C          sector_manager_880c                 /* 9000:880c  - Mission gameplay sector allocation */
#define VSEG_36_far_2931          sector_manager_8821                 /* 9000:8821  - Mission gameplay sector allocation */
#define VSEG_36_far_2C06          sector_manager_8af6                 /* 9000:8af6  - Mission gameplay sector allocation */
#define VSEG_36_far_2C29          sector_manager_8b19                 /* 9000:8b19  - Mission gameplay sector allocation */
#define VSEG_36_near_0001         sector_manager_5ef1                 /* 9000:5ef1  - Mission gameplay sector allocation */
#define VSEG_36_near_0067         sector_manager_5f57                 /* 9000:5f57  - Mission gameplay sector allocation */
#define VSEG_36_near_0198         sector_manager_6088                 /* 9000:6088  - Mission gameplay sector allocation */
#define VSEG_36_near_020B         sector_manager_60fb                 /* 9000:60fb  - Mission gameplay sector allocation */
#define VSEG_36_near_027E         sector_manager_616e                 /* 9000:616e  - Mission gameplay sector allocation */
#define VSEG_36_near_042A         sector_manager_631a                 /* 9000:631a  - Mission gameplay sector allocation */
#define VSEG_36_near_10C3         sector_manager_6fb3                 /* 9000:6fb3  - Mission gameplay sector allocation */
#define VSEG_36_near_17A2         sector_manager_7692                 /* 9000:7692  - Mission gameplay sector allocation */
#define VSEG_36_near_2061         sector_manager_7f51                 /* 9000:7f51  - Mission gameplay sector allocation */
#define VSEG_36_near_21B0         sector_manager_80a0                 /* 9000:80a0  - Mission gameplay sector allocation */
#define VSEG_36_near_22ED         sector_manager_81dd                 /* 9000:81dd  - Mission gameplay sector allocation */
#define VSEG_36_near_23B3         sector_manager_82a3                 /* 9000:82a3  - Mission gameplay sector allocation */
#define VSEG_36_near_2643         sector_manager_8533                 /* 9000:8533  - Mission gameplay sector allocation */
#define VSEG_36_near_264A         sector_manager_853a                 /* 9000:853a  - Mission gameplay sector allocation */
#define VSEG_36_near_278B         sector_manager_867b                 /* 9000:867b  - Mission gameplay sector allocation */
#define VSEG_36_near_285F         sector_manager_874f                 /* 9000:874f  - Mission gameplay sector allocation */
#define VSEG_36_near_28A7         sector_manager_8797                 /* 9000:8797  - Mission gameplay sector allocation */
#define VSEG_36_near_28E2         sector_manager_87d2                 /* 9000:87d2  - Mission gameplay sector allocation */
#define VSEG_36_near_291D         sector_manager_880d                 /* 9000:880d  - Mission gameplay sector allocation */
#define VSEG_36_near_2932         sector_manager_8822                 /* 9000:8822  - Mission gameplay sector allocation */
#define VSEG_36_near_2C07         sector_manager_8af7                 /* 9000:8af7  - Mission gameplay sector allocation */
#define VSEG_36_near_2C2A         sector_manager_8b1a                 /* 9000:8b1a  - Mission gameplay sector allocation */
#define VSEG_37_far_0000          task_retarget_8da0                  /* 9000:8da0  - Change tasking and retargeting logic */
#define VSEG_37_near_0001         task_retarget_8da1                  /* 9000:8da1  - Change tasking and retargeting logic */
#define VSEG_41_far_0000          water_towers_04b0                   /* a000:04b0  - Water towers and industrial landmarks */
#define VSEG_41_far_008E          water_towers_053e                   /* a000:053e  - Water towers and industrial landmarks */
#define VSEG_41_far_023A          water_towers_06ea                   /* a000:06ea  - Water towers and industrial landmarks */
#define VSEG_41_far_026E          water_towers_071e                   /* a000:071e  - Water towers and industrial landmarks */
#define VSEG_41_far_02C6          water_towers_0776                   /* a000:0776  - Water towers and industrial landmarks */
#define VSEG_41_near_0001         water_towers_04b1                   /* a000:04b1  - Water towers and industrial landmarks */
#define VSEG_41_near_008F         water_towers_053f                   /* a000:053f  - Water towers and industrial landmarks */
#define VSEG_41_near_023B         water_towers_06eb                   /* a000:06eb  - Water towers and industrial landmarks */
#define VSEG_41_near_026F         water_towers_071f                   /* a000:071f  - Water towers and industrial landmarks */
#define VSEG_41_near_02C7         water_towers_0777                   /* a000:0777  - Water towers and industrial landmarks */
#define VSEG_44_far_0000          target_damage_1a90                  /* a000:1a90  - Target damage assessment & kill verification */
#define VSEG_44_far_004C          target_damage_1adc                  /* a000:1adc  - Target damage assessment & kill verification */
#define VSEG_44_far_1ECA          target_damage_395a                  /* a000:395a  - Target damage assessment & kill verification */
#define VSEG_44_far_3CF8          target_damage_5788                  /* a000:5788  - Target damage assessment & kill verification */
#define VSEG_44_far_4301          target_damage_5d91                  /* a000:5d91  - Target damage assessment & kill verification */
#define VSEG_44_far_4580          target_damage_6010                  /* a000:6010  - Target damage assessment & kill verification */
#define VSEG_44_far_48CD          target_damage_635d                  /* a000:635d  - Target damage assessment & kill verification */
#define VSEG_44_far_4B11          target_damage_65a1                  /* a000:65a1  - Target damage assessment & kill verification */
#define VSEG_44_far_4D1F          target_damage_67af                  /* a000:67af  - Target damage assessment & kill verification */
#define VSEG_44_far_50C5          target_damage_6b55                  /* a000:6b55  - Target damage assessment & kill verification */
#define VSEG_44_far_5522          target_damage_6fb2                  /* a000:6fb2  - Target damage assessment & kill verification */
#define VSEG_44_far_581C          target_damage_72ac                  /* a000:72ac  - Target damage assessment & kill verification */
#define VSEG_44_far_5BDD          target_damage_766d                  /* a000:766d  - Target damage assessment & kill verification */
#define VSEG_44_far_5E57          target_damage_78e7                  /* a000:78e7  - Target damage assessment & kill verification */
#define VSEG_44_far_5E78          target_damage_7908                  /* a000:7908  - Target damage assessment & kill verification */
#define VSEG_44_far_604C          target_damage_7adc                  /* a000:7adc  - Target damage assessment & kill verification */
#define VSEG_44_far_622E          target_damage_7cbe                  /* a000:7cbe  - Target damage assessment & kill verification */
#define VSEG_44_near_0001         target_damage_1a91                  /* a000:1a91  - Target damage assessment & kill verification */
#define VSEG_44_near_004D         target_damage_1add                  /* a000:1add  - Target damage assessment & kill verification */
#define VSEG_44_near_1ECB         target_damage_395b                  /* a000:395b  - Target damage assessment & kill verification */
#define VSEG_44_near_3CF9         target_damage_5789                  /* a000:5789  - Target damage assessment & kill verification */
#define VSEG_44_near_4302         target_damage_5d92                  /* a000:5d92  - Target damage assessment & kill verification */
#define VSEG_44_near_4581         target_damage_6011                  /* a000:6011  - Target damage assessment & kill verification */
#define VSEG_44_near_48CE         target_damage_635e                  /* a000:635e  - Target damage assessment & kill verification */
#define VSEG_44_near_4B12         target_damage_65a2                  /* a000:65a2  - Target damage assessment & kill verification */
#define VSEG_44_near_4D20         target_damage_67b0                  /* a000:67b0  - Target damage assessment & kill verification */
#define VSEG_44_near_50C6         target_damage_6b56                  /* a000:6b56  - Target damage assessment & kill verification */
#define VSEG_44_near_5523         target_damage_6fb3                  /* a000:6fb3  - Target damage assessment & kill verification */
#define VSEG_44_near_581D         target_damage_72ad                  /* a000:72ad  - Target damage assessment & kill verification */
#define VSEG_44_near_5BDE         target_damage_766e                  /* a000:766e  - Target damage assessment & kill verification */
#define VSEG_44_near_5E58         target_damage_78e8                  /* a000:78e8  - Target damage assessment & kill verification */
#define VSEG_44_near_5E79         target_damage_7909                  /* a000:7909  - Target damage assessment & kill verification */
#define VSEG_44_near_604D         target_damage_7add                  /* a000:7add  - Target damage assessment & kill verification */
#define VSEG_44_near_622F         target_damage_7cbf                  /* a000:7cbf  - Target damage assessment & kill verification */
#define VSEG_45_far_0000          command_centers_7d80                /* a000:7d80  - Air defense command & control centers */
#define VSEG_45_near_0001         command_centers_7d81                /* a000:7d81  - Air defense command & control centers */
#define VSEG_47_far_0000          sector_briefing_80a0                /* a000:80a0  - Briefing for active operational sectors */
#define VSEG_47_near_0001         sector_briefing_80a1                /* a000:80a1  - Briefing for active operational sectors */
#define VSEG_50_far_0000          pilot_debrief_ad70                  /* a000:ad70  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_far_0072          pilot_debrief_ade2                  /* a000:ade2  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_far_007F          pilot_debrief_adef                  /* a000:adef  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_far_015E          pilot_debrief_aece                  /* a000:aece  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_far_0800          pilot_debrief_b570                  /* a000:b570  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_far_0BD7          pilot_debrief_b947                  /* a000:b947  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_far_13ED          pilot_debrief_c15d                  /* a000:c15d  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_far_156C          pilot_debrief_c2dc                  /* a000:c2dc  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_far_1A1C          pilot_debrief_c78c                  /* a000:c78c  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_far_1ED2          pilot_debrief_cc42                  /* a000:cc42  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_far_2382          pilot_debrief_d0f2                  /* a000:d0f2  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_far_2838          pilot_debrief_d5a8                  /* a000:d5a8  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_far_296B          pilot_debrief_d6db                  /* a000:d6db  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_far_2EC1          pilot_debrief_dc31                  /* a000:dc31  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_far_2EE6          pilot_debrief_dc56                  /* a000:dc56  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_far_2F09          pilot_debrief_dc79                  /* a000:dc79  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_far_2F1B          pilot_debrief_dc8b                  /* a000:dc8b  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_far_38DE          pilot_debrief_e64e                  /* a000:e64e  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_near_0001         pilot_debrief_ad71                  /* a000:ad71  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_near_0073         pilot_debrief_ade3                  /* a000:ade3  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_near_0080         pilot_debrief_adf0                  /* a000:adf0  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_near_015F         pilot_debrief_aecf                  /* a000:aecf  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_near_0801         pilot_debrief_b571                  /* a000:b571  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_near_0BD8         pilot_debrief_b948                  /* a000:b948  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_near_13EE         pilot_debrief_c15e                  /* a000:c15e  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_near_156D         pilot_debrief_c2dd                  /* a000:c2dd  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_near_1A1D         pilot_debrief_c78d                  /* a000:c78d  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_near_1ED3         pilot_debrief_cc43                  /* a000:cc43  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_near_2383         pilot_debrief_d0f3                  /* a000:d0f3  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_near_2839         pilot_debrief_d5a9                  /* a000:d5a9  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_near_296C         pilot_debrief_d6dc                  /* a000:d6dc  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_near_2EC2         pilot_debrief_dc32                  /* a000:dc32  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_near_2EE7         pilot_debrief_dc57                  /* a000:dc57  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_near_2F0A         pilot_debrief_dc7a                  /* a000:dc7a  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_near_2F1C         pilot_debrief_dc8c                  /* a000:dc8c  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_50_near_38DF         pilot_debrief_e64f                  /* a000:e64f  - Pilot debriefing: hypoxia, G-LOC, mission score */
#define VSEG_51_far_0000          bda_report_e7a0                     /* a000:e7a0  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_far_0072          bda_report_e812                     /* a000:e812  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_far_007F          bda_report_e81f                     /* a000:e81f  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_far_01C4          bda_report_e964                     /* a000:e964  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_far_0946          bda_report_f0e6                     /* a000:f0e6  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_far_0D2F          bda_report_f4cf                     /* a000:f4cf  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_far_1558          bda_report_fcf8                     /* a000:fcf8  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_far_184E          bda_report_ffee                     /* a000:ffee  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_far_1E51          bda_report_05f1                     /* b000:05f1  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_far_2454          bda_report_0bf4                     /* b000:0bf4  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_far_2A57          bda_report_11f7                     /* b000:11f7  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_far_305A          bda_report_17fa                     /* b000:17fa  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_far_31CB          bda_report_196b                     /* b000:196b  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_far_366C          bda_report_1e0c                     /* b000:1e0c  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_far_3691          bda_report_1e31                     /* b000:1e31  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_far_36EE          bda_report_1e8e                     /* b000:1e8e  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_far_3705          bda_report_1ea5                     /* b000:1ea5  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_far_3C98          bda_report_2438                     /* b000:2438  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_near_0001         bda_report_e7a1                     /* a000:e7a1  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_near_0073         bda_report_e813                     /* a000:e813  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_near_0080         bda_report_e820                     /* a000:e820  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_near_01C5         bda_report_e965                     /* a000:e965  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_near_0947         bda_report_f0e7                     /* a000:f0e7  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_near_0D30         bda_report_f4d0                     /* a000:f4d0  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_near_1559         bda_report_fcf9                     /* a000:fcf9  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_near_184F         bda_report_ffef                     /* a000:ffef  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_near_1E52         bda_report_05f2                     /* b000:05f2  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_near_2455         bda_report_0bf5                     /* b000:0bf5  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_near_2A58         bda_report_11f8                     /* b000:11f8  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_near_305B         bda_report_17fb                     /* b000:17fb  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_near_31CC         bda_report_196c                     /* b000:196c  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_near_366D         bda_report_1e0d                     /* b000:1e0d  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_near_3692         bda_report_1e32                     /* b000:1e32  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_near_36EF         bda_report_1e8f                     /* b000:1e8f  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_near_3706         bda_report_1ea6                     /* b000:1ea6  - Bomb Damage Assessment: railway and bridges */
#define VSEG_51_near_3C99         bda_report_2439                     /* b000:2439  - Bomb Damage Assessment: railway and bridges */
#define VSEG_53_far_0000          threat_matrix_2c70                  /* b000:2c70  - Threat warning: AAA, SAM, radar envelopes */
#define VSEG_53_far_00A5          threat_matrix_2d15                  /* b000:2d15  - Threat warning: AAA, SAM, radar envelopes */
#define VSEG_53_far_00FF          threat_matrix_2d6f                  /* b000:2d6f  - Threat warning: AAA, SAM, radar envelopes */
#define VSEG_53_far_0E3A          threat_matrix_3aaa                  /* b000:3aaa  - Threat warning: AAA, SAM, radar envelopes */
#define VSEG_53_far_1A28          threat_matrix_4698                  /* b000:4698  - Threat warning: AAA, SAM, radar envelopes */
#define VSEG_53_far_2487          threat_matrix_50f7                  /* b000:50f7  - Threat warning: AAA, SAM, radar envelopes */
#define VSEG_53_near_0001         threat_matrix_2c71                  /* b000:2c71  - Threat warning: AAA, SAM, radar envelopes */
#define VSEG_53_near_00A6         threat_matrix_2d16                  /* b000:2d16  - Threat warning: AAA, SAM, radar envelopes */
#define VSEG_53_near_0100         threat_matrix_2d70                  /* b000:2d70  - Threat warning: AAA, SAM, radar envelopes */
#define VSEG_53_near_0E3B         threat_matrix_3aab                  /* b000:3aab  - Threat warning: AAA, SAM, radar envelopes */
#define VSEG_53_near_1A29         threat_matrix_4699                  /* b000:4699  - Threat warning: AAA, SAM, radar envelopes */
#define VSEG_53_near_2488         threat_matrix_50f8                  /* b000:50f8  - Threat warning: AAA, SAM, radar envelopes */
#define VSEG_56_far_0000          flak_corridors_6f50                 /* b000:6f50  - Anti-aircraft artillery corridors and traps */
#define VSEG_56_far_001C          flak_corridors_6f6c                 /* b000:6f6c  - Anti-aircraft artillery corridors and traps */
#define VSEG_56_far_00CA          flak_corridors_701a                 /* b000:701a  - Anti-aircraft artillery corridors and traps */
#define VSEG_56_far_020A          flak_corridors_715a                 /* b000:715a  - Anti-aircraft artillery corridors and traps */
#define VSEG_56_far_02EF          flak_corridors_723f                 /* b000:723f  - Anti-aircraft artillery corridors and traps */
#define VSEG_56_far_03CD          flak_corridors_731d                 /* b000:731d  - Anti-aircraft artillery corridors and traps */
#define VSEG_56_far_0488          flak_corridors_73d8                 /* b000:73d8  - Anti-aircraft artillery corridors and traps */
#define VSEG_56_far_0519          flak_corridors_7469                 /* b000:7469  - Anti-aircraft artillery corridors and traps */
#define VSEG_56_near_0001         flak_corridors_6f51                 /* b000:6f51  - Anti-aircraft artillery corridors and traps */
#define VSEG_56_near_001D         flak_corridors_6f6d                 /* b000:6f6d  - Anti-aircraft artillery corridors and traps */
#define VSEG_56_near_00CB         flak_corridors_701b                 /* b000:701b  - Anti-aircraft artillery corridors and traps */
#define VSEG_56_near_020B         flak_corridors_715b                 /* b000:715b  - Anti-aircraft artillery corridors and traps */
#define VSEG_56_near_02F0         flak_corridors_7240                 /* b000:7240  - Anti-aircraft artillery corridors and traps */
#define VSEG_56_near_03CE         flak_corridors_731e                 /* b000:731e  - Anti-aircraft artillery corridors and traps */
#define VSEG_56_near_0489         flak_corridors_73d9                 /* b000:73d9  - Anti-aircraft artillery corridors and traps */
#define VSEG_56_near_051A         flak_corridors_746a                 /* b000:746a  - Anti-aircraft artillery corridors and traps */
#define VSEG_58_far_0000          convoy_routes_79c0                  /* b000:79c0  - Armored convoy and supply route planner */
#define VSEG_58_far_042C          convoy_routes_7dec                  /* b000:7dec  - Armored convoy and supply route planner */
#define VSEG_58_far_08CD          convoy_routes_828d                  /* b000:828d  - Armored convoy and supply route planner */
#define VSEG_58_far_1508          convoy_routes_8ec8                  /* b000:8ec8  - Armored convoy and supply route planner */
#define VSEG_58_far_19BA          convoy_routes_937a                  /* b000:937a  - Armored convoy and supply route planner */
#define VSEG_58_far_1A1A          convoy_routes_93da                  /* b000:93da  - Armored convoy and supply route planner */
#define VSEG_58_far_22E2          convoy_routes_9ca2                  /* b000:9ca2  - Armored convoy and supply route planner */
#define VSEG_58_far_2518          convoy_routes_9ed8                  /* b000:9ed8  - Armored convoy and supply route planner */
#define VSEG_58_far_2522          convoy_routes_9ee2                  /* b000:9ee2  - Armored convoy and supply route planner */
#define VSEG_58_far_252C          convoy_routes_9eec                  /* b000:9eec  - Armored convoy and supply route planner */
#define VSEG_58_far_276A          convoy_routes_a12a                  /* b000:a12a  - Armored convoy and supply route planner */
#define VSEG_58_far_279A          convoy_routes_a15a                  /* b000:a15a  - Armored convoy and supply route planner */
#define VSEG_58_far_2B2C          convoy_routes_a4ec                  /* b000:a4ec  - Armored convoy and supply route planner */
#define VSEG_58_far_2B36          convoy_routes_a4f6                  /* b000:a4f6  - Armored convoy and supply route planner */
#define VSEG_58_far_2B40          convoy_routes_a500                  /* b000:a500  - Armored convoy and supply route planner */
#define VSEG_58_far_2C35          convoy_routes_a5f5                  /* b000:a5f5  - Armored convoy and supply route planner */
#define VSEG_58_far_2D18          convoy_routes_a6d8                  /* b000:a6d8  - Armored convoy and supply route planner */
#define VSEG_58_far_33EC          convoy_routes_adac                  /* b000:adac  - Armored convoy and supply route planner */
#define VSEG_58_far_3461          convoy_routes_ae21                  /* b000:ae21  - Armored convoy and supply route planner */
#define VSEG_58_near_0001         convoy_routes_79c1                  /* b000:79c1  - Armored convoy and supply route planner */
#define VSEG_58_near_042D         convoy_routes_7ded                  /* b000:7ded  - Armored convoy and supply route planner */
#define VSEG_58_near_08CE         convoy_routes_828e                  /* b000:828e  - Armored convoy and supply route planner */
#define VSEG_58_near_1509         convoy_routes_8ec9                  /* b000:8ec9  - Armored convoy and supply route planner */
#define VSEG_58_near_19BB         convoy_routes_937b                  /* b000:937b  - Armored convoy and supply route planner */
#define VSEG_58_near_1A1B         convoy_routes_93db                  /* b000:93db  - Armored convoy and supply route planner */
#define VSEG_58_near_22E3         convoy_routes_9ca3                  /* b000:9ca3  - Armored convoy and supply route planner */
#define VSEG_58_near_2519         convoy_routes_9ed9                  /* b000:9ed9  - Armored convoy and supply route planner */
#define VSEG_58_near_2523         convoy_routes_9ee3                  /* b000:9ee3  - Armored convoy and supply route planner */
#define VSEG_58_near_252D         convoy_routes_9eed                  /* b000:9eed  - Armored convoy and supply route planner */
#define VSEG_58_near_276B         convoy_routes_a12b                  /* b000:a12b  - Armored convoy and supply route planner */
#define VSEG_58_near_279B         convoy_routes_a15b                  /* b000:a15b  - Armored convoy and supply route planner */
#define VSEG_58_near_2B2D         convoy_routes_a4ed                  /* b000:a4ed  - Armored convoy and supply route planner */
#define VSEG_58_near_2B37         convoy_routes_a4f7                  /* b000:a4f7  - Armored convoy and supply route planner */
#define VSEG_58_near_2B41         convoy_routes_a501                  /* b000:a501  - Armored convoy and supply route planner */
#define VSEG_58_near_2C36         convoy_routes_a5f6                  /* b000:a5f6  - Armored convoy and supply route planner */
#define VSEG_58_near_2D19         convoy_routes_a6d9                  /* b000:a6d9  - Armored convoy and supply route planner */
#define VSEG_58_near_33ED         convoy_routes_adad                  /* b000:adad  - Armored convoy and supply route planner */
#define VSEG_58_near_3462         convoy_routes_ae22                  /* b000:ae22  - Armored convoy and supply route planner */
#define VSEG_59_far_0000          save_backup_on_select_list_item         /* b000:af00  - Handle selection click on save backup listbox item */
#define VSEG_59_far_0177          save_backup_on_select_slot_item         /* b000:b077  - Handle selection click on backup slot entry in secondary listbox */
#define VSEG_59_far_0285          save_backup_populate_slot_list          /* b000:b185  - Populate save backup dialog listbox with flight descriptions and slot labels */
#define VSEG_59_far_0531          save_backup_refresh_slot_display        /* b000:b431  - Refresh backup slot selection display and update active slot indicators */
#define VSEG_59_far_0648          save_backup_validate_file_integrity     /* b000:b548  - Validate backup file size and integrity against minimum campaign size */
#define VSEG_59_far_07E3          save_backup_reset_status_flags          /* b000:b6e3  - Reset save backup status flags and error indicators in DGROUP */
#define VSEG_59_far_081A          save_backup_on_btn_cancel               /* b000:b71a  - Handle Cancel button click in save backup dialog */
#define VSEG_59_far_0839          save_backup_render_dialog_panel         /* b000:b739  - Render save backup dialog frame, title bar, listbox borders, and controls */
#define VSEG_59_far_0CCE          save_backup_format_datetime_string      /* b000:bbce  - Convert packed DOS file time to hours and minutes */
#define VSEG_59_far_0E2F          save_backup_parse_dos_file_time         /* b000:bd2f  - Convert packed DOS file date to year, month, and day */
#define VSEG_59_far_0F46          save_backup_read_directory_entries      /* b000:be46  - Read backup file directory attributes, file size, and timestamp */
#define VSEG_59_far_1155          save_backup_compare_timestamps          /* b000:c055  - Compare two file timestamps to determine the more recent savefile */
#define VSEG_59_near_0001         save_backup_on_select_list_item_near    /* b000:af01  - Handle selection click on save backup listbox item (near) */
#define VSEG_59_near_0178         save_backup_on_select_slot_item_near    /* b000:b078  - Handle selection click on backup slot entry in secondary listbox (near) */
#define VSEG_59_near_0286         save_backup_populate_slot_list_near     /* b000:b186  - Populate save backup dialog listbox with flight descriptions and slot labels (near) */
#define VSEG_59_near_0532         save_backup_refresh_slot_display_near   /* b000:b432  - Refresh backup slot selection display and update active slot indicators (near) */
#define VSEG_59_near_0649         save_backup_validate_file_integrity_near /* b000:b549  - Validate backup file size and integrity against minimum campaign size (near) */
#define VSEG_59_near_07E4         save_backup_reset_status_flags_near     /* b000:b6e4  - Reset save backup status flags and error indicators in DGROUP (near) */
#define VSEG_59_near_081B         save_backup_on_btn_cancel_near          /* b000:b71b  - Handle Cancel button click in save backup dialog (near) */
#define VSEG_59_near_083A         save_backup_render_dialog_panel_near    /* b000:b73a  - Render save backup dialog frame, title bar, listbox borders, and controls (near) */
#define VSEG_59_near_0CCF         save_backup_format_datetime_string_near /* b000:bbcf  - Convert packed DOS file time to hours and minutes (near) */
#define VSEG_59_near_0E30         save_backup_parse_dos_file_time_near    /* b000:bd30  - Convert packed DOS file date to year, month, and day (near) */
#define VSEG_59_near_0F47         save_backup_read_directory_entries_near /* b000:be47  - Read backup file directory attributes, file size, and timestamp (near) */
#define VSEG_59_near_1156         save_backup_compare_timestamps_near     /* b000:c056  - Compare two file timestamps to determine the more recent savefile (near) */
#define VSEG_66_far_0000          mission_validate_flightplan_corridors   /* c000:0a60  - Validate flightplan waypoints, corridor geometry, leg distances, and boundaries */
#define VSEG_66_near_0001         mission_validate_flightplan_corridors_near /* c000:0a61  - Validate flightplan waypoints, corridor geometry, leg distances, and boundaries (near) */
#define VSEG_67_far_0000          ground_vehicles_1b30                /* c000:1b30  - Ground vehicle destruction counter */
#define VSEG_67_near_0001         ground_vehicles_1b31                /* c000:1b31  - Ground vehicle destruction counter */
#define VSEG_70_far_0000          save_game_dta_init_catalog_dialog       /* c000:8c50  - Initialize modal savegame catalog dialog, slot buttons 'A'-'O', and DTA buffer */
#define VSEG_70_far_049C          save_game_dta_on_btn_save_slot          /* c000:90ec  - Handle Save Slot button click, format flight records, and update save buffer */
#define VSEG_70_far_059B          save_game_dta_on_btn_load_slot          /* c000:91eb  - Handle Load Slot button click, restore flight waypoint data from slot record */
#define VSEG_70_far_06B2          save_game_dta_on_select_slot_button     /* c000:9302  - Handle selection click on savegame slot button and commit changes if active */
#define VSEG_70_far_0776          save_game_dta_on_scroll_list            /* c000:93c6  - Handle scroll event in savegame slot catalog listbox */
#define VSEG_70_far_07BE          save_game_dta_verify_slot_header        /* c000:940e  - Verify savegame slot header signature and checksum integrity */
#define VSEG_70_far_0813          save_game_dta_on_btn_confirm            /* c000:9463  - Handle OK / Confirm button click in savegame dialog and commit changes */
#define VSEG_70_far_0852          save_game_dta_on_btn_cancel             /* c000:94a2  - Handle Cancel button click in savegame dialog and discard uncommitted edits */
#define VSEG_70_far_0891          save_game_dta_refresh_slot_view         /* c000:94e1  - Refresh savegame catalog dialog display, redraw slot list and active squadron labels */
#define VSEG_70_far_0D21          save_game_dta_on_btn_delete_file        /* c000:9971  - Handle Delete File button click in savegame catalog dialog */
#define VSEG_70_far_0D83          save_game_dta_on_btn_rename_file        /* c000:99d3  - Handle Rename File button click in savegame catalog dialog */
#define VSEG_70_far_0DC8          save_game_dta_render_dialog_frame       /* c000:9a18  - Render savegame catalog dialog frame, shaded panels, and button borders */
#define VSEG_70_far_1101          save_game_dta_on_dialog_cleanup         /* c000:9d51  - Handle dialog cleanup event and release temporary DTA buffers */
#define VSEG_70_far_113E          save_game_dta_append_mission_record     /* c000:9d8e  - Validate flight bounds and append mission details record to MIS_SAVE.DTA */
#define VSEG_70_near_0001         save_game_dta_init_catalog_dialog_near  /* c000:8c51  - Initialize modal savegame catalog dialog, slot buttons 'A'-'O', and DTA buffer (near) */
#define VSEG_70_near_049D         save_game_dta_on_btn_save_slot_near     /* c000:90ed  - Handle Save Slot button click, format flight records, and update save buffer (near) */
#define VSEG_70_near_059C         save_game_dta_on_btn_load_slot_near     /* c000:91ec  - Handle Load Slot button click, restore flight waypoint data from slot record (near) */
#define VSEG_70_near_06B3         save_game_dta_on_select_slot_button_near /* c000:9303  - Handle selection click on savegame slot button and commit changes if active (near) */
#define VSEG_70_near_0777         save_game_dta_on_scroll_list_near       /* c000:93c7  - Handle scroll event in savegame slot catalog listbox (near) */
#define VSEG_70_near_07BF         save_game_dta_verify_slot_header_near   /* c000:940f  - Verify savegame slot header signature and checksum integrity (near) */
#define VSEG_70_near_0814         save_game_dta_on_btn_confirm_near       /* c000:9464  - Handle OK / Confirm button click in savegame dialog and commit changes (near) */
#define VSEG_70_near_0853         save_game_dta_on_btn_cancel_near        /* c000:94a3  - Handle Cancel button click in savegame dialog and discard uncommitted edits (near) */
#define VSEG_70_near_0892         save_game_dta_refresh_slot_view_near    /* c000:94e2  - Refresh savegame catalog dialog display, redraw slot list and active squadron labels (near) */
#define VSEG_70_near_0D22         save_game_dta_on_btn_delete_file_near   /* c000:9972  - Handle Delete File button click in savegame catalog dialog (near) */
#define VSEG_70_near_0D84         save_game_dta_on_btn_rename_file_near   /* c000:99d4  - Handle Rename File button click in savegame catalog dialog (near) */
#define VSEG_70_near_0DC9         save_game_dta_render_dialog_frame_near  /* c000:9a19  - Render savegame catalog dialog frame, shaded panels, and button borders (near) */
#define VSEG_70_near_1102         save_game_dta_on_dialog_cleanup_near    /* c000:9d52  - Handle dialog cleanup event and release temporary DTA buffers (near) */
#define VSEG_70_near_113F         save_game_dta_append_mission_record_near /* c000:9d8f  - Validate flight bounds and append mission details record to MIS_SAVE.DTA (near) */
#define VSEG_72_far_0000          squadron_command_update_all_flights /* c000:a8b0  - Update tactical map status and render all squadron flights */
#define VSEG_72_far_0914          squadron_render_target_box          /* c000:b1c4  - Render targeting box symbol on tactical map */
#define VSEG_72_far_09FA          squadron_render_flight_triangle     /* c000:b2aa  - Render flight waypoint triangle marker on tactical map */
#define VSEG_72_far_0A63          squadron_render_waypoint_crosshair  /* c000:b313  - Render circular reticle and crosshair symbol on tactical map */
#define VSEG_72_far_0C89          squadron_hit_test_flight_waypoint   /* c000:b539  - Hit-test mouse click against squadron flight waypoints */
#define VSEG_72_far_12B4          squadron_hit_test_ui_controls       /* c000:bb64  - Hit-test mouse click against squadron command UI buttons */
#define VSEG_72_far_1D2B          squadron_calc_flight_bounding_box   /* c000:c5db  - Compute composite bounding box of active squadron flights */
#define VSEG_72_far_1E91          squadron_roster_add_flight_entry    /* c000:c741  - Add flight mission entry to squadron command roster */
#define VSEG_72_far_1FAD          squadron_roster_remove_flight_entry /* c000:c85d  - Remove flight mission entry from squadron command roster */
#define VSEG_72_far_2010          squadron_roster_clear_all_entries   /* c000:c8c0  - Clear all entries from squadron command roster */
#define VSEG_72_far_2073          squadron_roster_has_primary_flights /* c000:c923  - Check if squadron roster contains active primary flights */
#define VSEG_72_far_20A0          squadron_roster_has_any_entries     /* c000:c950  - Check if squadron roster contains any configured entries */
#define VSEG_72_far_20C7          squadron_roster_render_summary_report /* c000:c977  - Format and render squadron flight roster summary report */
#define VSEG_72_far_234E          squadron_update_commander_bounds    /* c000:cbfe  - Update squadron flight bounds for Wing Commander */
#define VSEG_72_near_0001         squadron_command_update_all_flights_near /* c000:a8b1  - Update tactical map status and render all squadron flights (near) */
#define VSEG_72_near_0915         squadron_render_target_box_near     /* c000:b1c5  - Render targeting box symbol on tactical map (near) */
#define VSEG_72_near_09FB         squadron_render_flight_triangle_near /* c000:b2ab  - Render flight waypoint triangle marker on tactical map (near) */
#define VSEG_72_near_0A64         squadron_render_waypoint_crosshair_near /* c000:b314  - Render circular reticle and crosshair symbol on tactical map (near) */
#define VSEG_72_near_0C8A         squadron_hit_test_flight_waypoint_near /* c000:b53a  - Hit-test mouse click against squadron flight waypoints (near) */
#define VSEG_72_near_12B5         squadron_hit_test_ui_controls_near  /* c000:bb65  - Hit-test mouse click against squadron command UI buttons (near) */
#define VSEG_72_near_1908         squadron_invalidate_selected_flight /* c000:c1b8  - Invalidate screen rectangle for selected squadron flight */
#define VSEG_72_near_199B         squadron_invalidate_all_flight_waypoints /* c000:c24b  - Invalidate screen rectangles for all flight waypoints */
#define VSEG_72_near_1AA0         squadron_invalidate_flight_routes_and_cap /* c000:c350  - Invalidate connecting flight paths and CAP patrol circles */
#define VSEG_72_near_1D2C         squadron_calc_flight_bounding_box_near /* c000:c5dc  - Compute composite bounding box of active squadron flights (near) */
#define VSEG_72_near_1E92         squadron_roster_add_flight_entry_near /* c000:c742  - Add flight mission entry to squadron command roster (near) */
#define VSEG_72_near_1FAE         squadron_roster_remove_flight_entry_near /* c000:c85e  - Remove flight mission entry from squadron command roster (near) */
#define VSEG_72_near_2011         squadron_roster_clear_all_entries_near /* c000:c8c1  - Clear all entries from squadron command roster (near) */
#define VSEG_72_near_2074         squadron_roster_has_primary_flights_near /* c000:c924  - Check if squadron roster contains active primary flights (near) */
#define VSEG_72_near_20A1         squadron_roster_has_any_entries_near /* c000:c951  - Check if squadron roster contains any configured entries (near) */
#define VSEG_72_near_20C8         squadron_roster_render_summary_report_near /* c000:c978  - Format and render squadron flight roster summary report (near) */
#define VSEG_72_near_234F         squadron_update_commander_bounds_near /* c000:cbff  - Update squadron flight bounds for Wing Commander (near) */
#define VSEG_73_far_0000          strategy_layer_cc40                 /* c000:cc40  - Strategic theater war map & territory control */
#define VSEG_73_far_0170          strategy_layer_cdb0                 /* c000:cdb0  - Strategic theater war map & territory control */
#define VSEG_73_far_05B2          strategy_layer_d1f2                 /* c000:d1f2  - Strategic theater war map & territory control */
#define VSEG_73_far_0B0D          strategy_layer_d74d                 /* c000:d74d  - Strategic theater war map & territory control */
#define VSEG_73_far_0C73          strategy_layer_d8b3                 /* c000:d8b3  - Strategic theater war map & territory control */
#define VSEG_73_far_0E68          strategy_layer_daa8                 /* c000:daa8  - Strategic theater war map & territory control */
#define VSEG_73_far_0F0B          strategy_layer_db4b                 /* c000:db4b  - Strategic theater war map & territory control */
#define VSEG_73_far_0FC1          strategy_layer_dc01                 /* c000:dc01  - Strategic theater war map & territory control */
#define VSEG_73_far_1064          strategy_layer_dca4                 /* c000:dca4  - Strategic theater war map & territory control */
#define VSEG_73_far_1132          strategy_layer_dd72                 /* c000:dd72  - Strategic theater war map & territory control */
#define VSEG_73_far_120C          strategy_layer_de4c                 /* c000:de4c  - Strategic theater war map & territory control */
#define VSEG_73_far_12AF          strategy_layer_deef                 /* c000:deef  - Strategic theater war map & territory control */
#define VSEG_73_far_1362          strategy_layer_dfa2                 /* c000:dfa2  - Strategic theater war map & territory control */
#define VSEG_73_far_15FD          strategy_layer_e23d                 /* c000:e23d  - Strategic theater war map & territory control */
#define VSEG_73_far_16B4          strategy_layer_e2f4                 /* c000:e2f4  - Strategic theater war map & territory control */
#define VSEG_73_far_176B          strategy_layer_e3ab                 /* c000:e3ab  - Strategic theater war map & territory control */
#define VSEG_73_far_1826          strategy_layer_e466                 /* c000:e466  - Strategic theater war map & territory control */
#define VSEG_73_far_18E1          strategy_layer_e521                 /* c000:e521  - Strategic theater war map & territory control */
#define VSEG_73_far_1998          strategy_layer_e5d8                 /* c000:e5d8  - Strategic theater war map & territory control */
#define VSEG_73_far_1A53          strategy_layer_e693                 /* c000:e693  - Strategic theater war map & territory control */
#define VSEG_73_far_1B0A          strategy_layer_e74a                 /* c000:e74a  - Strategic theater war map & territory control */
#define VSEG_73_far_1B78          strategy_layer_e7b8                 /* c000:e7b8  - Strategic theater war map & territory control */
#define VSEG_73_far_1C1B          strategy_layer_e85b                 /* c000:e85b  - Strategic theater war map & territory control */
#define VSEG_73_far_1E83          strategy_layer_eac3                 /* c000:eac3  - Strategic theater war map & territory control */
#define VSEG_73_far_2001          strategy_layer_ec41                 /* c000:ec41  - Strategic theater war map & territory control */
#define VSEG_73_far_200D          strategy_layer_ec4d                 /* c000:ec4d  - Strategic theater war map & territory control */
#define VSEG_73_far_2032          strategy_layer_ec72                 /* c000:ec72  - Strategic theater war map & territory control */
#define VSEG_73_far_2053          strategy_layer_ec93                 /* c000:ec93  - Strategic theater war map & territory control */
#define VSEG_73_far_226A          strategy_layer_eeaa                 /* c000:eeaa  - Strategic theater war map & territory control */
#define VSEG_73_near_0001         strategy_layer_cc41                 /* c000:cc41  - Strategic theater war map & territory control */
#define VSEG_73_near_0171         strategy_layer_cdb1                 /* c000:cdb1  - Strategic theater war map & territory control */
#define VSEG_73_near_05B3         strategy_layer_d1f3                 /* c000:d1f3  - Strategic theater war map & territory control */
#define VSEG_73_near_0B0E         strategy_layer_d74e                 /* c000:d74e  - Strategic theater war map & territory control */
#define VSEG_73_near_0C74         strategy_layer_d8b4                 /* c000:d8b4  - Strategic theater war map & territory control */
#define VSEG_73_near_0E69         strategy_layer_daa9                 /* c000:daa9  - Strategic theater war map & territory control */
#define VSEG_73_near_0F0C         strategy_layer_db4c                 /* c000:db4c  - Strategic theater war map & territory control */
#define VSEG_73_near_0FC2         strategy_layer_dc02                 /* c000:dc02  - Strategic theater war map & territory control */
#define VSEG_73_near_1065         strategy_layer_dca5                 /* c000:dca5  - Strategic theater war map & territory control */
#define VSEG_73_near_1133         strategy_layer_dd73                 /* c000:dd73  - Strategic theater war map & territory control */
#define VSEG_73_near_120D         strategy_layer_de4d                 /* c000:de4d  - Strategic theater war map & territory control */
#define VSEG_73_near_12B0         strategy_layer_def0                 /* c000:def0  - Strategic theater war map & territory control */
#define VSEG_73_near_1363         strategy_layer_dfa3                 /* c000:dfa3  - Strategic theater war map & territory control */
#define VSEG_73_near_15FE         strategy_layer_e23e                 /* c000:e23e  - Strategic theater war map & territory control */
#define VSEG_73_near_16B5         strategy_layer_e2f5                 /* c000:e2f5  - Strategic theater war map & territory control */
#define VSEG_73_near_176C         strategy_layer_e3ac                 /* c000:e3ac  - Strategic theater war map & territory control */
#define VSEG_73_near_1827         strategy_layer_e467                 /* c000:e467  - Strategic theater war map & territory control */
#define VSEG_73_near_18E2         strategy_layer_e522                 /* c000:e522  - Strategic theater war map & territory control */
#define VSEG_73_near_1999         strategy_layer_e5d9                 /* c000:e5d9  - Strategic theater war map & territory control */
#define VSEG_73_near_1A54         strategy_layer_e694                 /* c000:e694  - Strategic theater war map & territory control */
#define VSEG_73_near_1B0B         strategy_layer_e74b                 /* c000:e74b  - Strategic theater war map & territory control */
#define VSEG_73_near_1B79         strategy_layer_e7b9                 /* c000:e7b9  - Strategic theater war map & territory control */
#define VSEG_73_near_1C1C         strategy_layer_e85c                 /* c000:e85c  - Strategic theater war map & territory control */
#define VSEG_73_near_1E84         strategy_layer_eac4                 /* c000:eac4  - Strategic theater war map & territory control */
#define VSEG_73_near_2002         strategy_layer_ec42                 /* c000:ec42  - Strategic theater war map & territory control */
#define VSEG_73_near_200E         strategy_layer_ec4e                 /* c000:ec4e  - Strategic theater war map & territory control */
#define VSEG_73_near_2033         strategy_layer_ec73                 /* c000:ec73  - Strategic theater war map & territory control */
#define VSEG_73_near_2054         strategy_layer_ec94                 /* c000:ec94  - Strategic theater war map & territory control */
#define VSEG_73_near_226B         strategy_layer_eeab                 /* c000:eeab  - Strategic theater war map & territory control */
#define thunk_FUN_25b0_0070       dos_getdcwd_trampoline              /* 25e7:0001  - Trampoline to dos_getdcwd in segment 25b0 (far) */

/* ========================================================================= */
/* Subsystem: MULTIPLAYER */
/* ========================================================================= */
#define FUN_2e73_000c             serial_comm_000c                    /* 2e73:000c  - Serial port UART 8250/16550 driver */
#define FUN_2e79_0002             modem_0002                          /* 2e79:0002  - Hayes modem AT command sequencer */
#define VSEG_05_far_0000          modem_dialer_5f90                   /* 6000:5f90  - Modem dial strings, AT command configuration */
#define VSEG_05_far_0474          modem_dialer_6404                   /* 6000:6404  - Modem dial strings, AT command configuration */
#define VSEG_05_far_0724          modem_dialer_66b4                   /* 6000:66b4  - Modem dial strings, AT command configuration */
#define VSEG_05_far_0869          modem_dialer_67f9                   /* 6000:67f9  - Modem dial strings, AT command configuration */
#define VSEG_05_far_097F          modem_dialer_690f                   /* 6000:690f  - Modem dial strings, AT command configuration */
#define VSEG_05_far_0989          modem_dialer_6919                   /* 6000:6919  - Modem dial strings, AT command configuration */
#define VSEG_05_far_0BDB          modem_dialer_6b6b                   /* 6000:6b6b  - Modem dial strings, AT command configuration */
#define VSEG_05_far_0C4A          modem_dialer_6bda                   /* 6000:6bda  - Modem dial strings, AT command configuration */
#define VSEG_05_far_16FA          modem_dialer_768a                   /* 6000:768a  - Modem dial strings, AT command configuration */
#define VSEG_05_far_1E4E          modem_dialer_7dde                   /* 6000:7dde  - Modem dial strings, AT command configuration */
#define VSEG_05_near_0001         modem_dialer_5f91                   /* 6000:5f91  - Modem dial strings, AT command configuration */
#define VSEG_05_near_0475         modem_dialer_6405                   /* 6000:6405  - Modem dial strings, AT command configuration */
#define VSEG_05_near_0725         modem_dialer_66b5                   /* 6000:66b5  - Modem dial strings, AT command configuration */
#define VSEG_05_near_086A         modem_dialer_67fa                   /* 6000:67fa  - Modem dial strings, AT command configuration */
#define VSEG_05_near_0980         modem_dialer_6910                   /* 6000:6910  - Modem dial strings, AT command configuration */
#define VSEG_05_near_098A         modem_dialer_691a                   /* 6000:691a  - Modem dial strings, AT command configuration */
#define VSEG_05_near_0BDC         modem_dialer_6b6c                   /* 6000:6b6c  - Modem dial strings, AT command configuration */
#define VSEG_05_near_0C4B         modem_dialer_6bdb                   /* 6000:6bdb  - Modem dial strings, AT command configuration */
#define VSEG_05_near_16FB         modem_dialer_768b                   /* 6000:768b  - Modem dial strings, AT command configuration */
#define VSEG_05_near_1E4F         modem_dialer_7ddf                   /* 6000:7ddf  - Modem dial strings, AT command configuration */
#define VSEG_20_far_0000          comms_handshake_7740                /* 7000:7740  - Multiplayer connection handshake & ACK */
#define VSEG_20_far_02FA          comms_handshake_7a3a                /* 7000:7a3a  - Multiplayer connection handshake & ACK */
#define VSEG_20_near_0001         comms_handshake_7741                /* 7000:7741  - Multiplayer connection handshake & ACK */
#define VSEG_20_near_02FB         comms_handshake_7a3b                /* 7000:7a3b  - Multiplayer connection handshake & ACK */
#define VSEG_25_far_0000          modem_carrier_de70                  /* 7000:de70  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_1F3A          modem_carrier_fdaa                  /* 7000:fdaa  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_1F9B          modem_carrier_fe0b                  /* 7000:fe0b  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_2049          modem_carrier_feb9                  /* 7000:feb9  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_2219          modem_carrier_0089                  /* 8000:0089  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_2284          modem_carrier_00f4                  /* 8000:00f4  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_22D7          modem_carrier_0147                  /* 8000:0147  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_234D          modem_carrier_01bd                  /* 8000:01bd  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_23BD          modem_carrier_022d                  /* 8000:022d  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_2433          modem_carrier_02a3                  /* 8000:02a3  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_24A3          modem_carrier_0313                  /* 8000:0313  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_2519          modem_carrier_0389                  /* 8000:0389  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_2589          modem_carrier_03f9                  /* 8000:03f9  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_25FF          modem_carrier_046f                  /* 8000:046f  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_266F          modem_carrier_04df                  /* 8000:04df  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_26E5          modem_carrier_0555                  /* 8000:0555  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_2755          modem_carrier_05c5                  /* 8000:05c5  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_282E          modem_carrier_069e                  /* 8000:069e  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_2A42          modem_carrier_08b2                  /* 8000:08b2  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_2C64          modem_carrier_0ad4                  /* 8000:0ad4  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_2D1D          modem_carrier_0b8d                  /* 8000:0b8d  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_2DC2          modem_carrier_0c32                  /* 8000:0c32  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_2E7B          modem_carrier_0ceb                  /* 8000:0ceb  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_2F8C          modem_carrier_0dfc                  /* 8000:0dfc  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_3054          modem_carrier_0ec4                  /* 8000:0ec4  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_325E          modem_carrier_10ce                  /* 8000:10ce  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_3418          modem_carrier_1288                  /* 8000:1288  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_3457          modem_carrier_12c7                  /* 8000:12c7  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_34AE          modem_carrier_131e                  /* 8000:131e  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_34EB          modem_carrier_135b                  /* 8000:135b  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_355F          modem_carrier_13cf                  /* 8000:13cf  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_359E          modem_carrier_140e                  /* 8000:140e  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_3612          modem_carrier_1482                  /* 8000:1482  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_367D          modem_carrier_14ed                  /* 8000:14ed  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_36E7          modem_carrier_1557                  /* 8000:1557  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_3752          modem_carrier_15c2                  /* 8000:15c2  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_37E2          modem_carrier_1652                  /* 8000:1652  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_380A          modem_carrier_167a                  /* 8000:167a  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_3876          modem_carrier_16e6                  /* 8000:16e6  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_388E          modem_carrier_16fe                  /* 8000:16fe  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_3B8D          modem_carrier_19fd                  /* 8000:19fd  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_4F2A          modem_carrier_2d9a                  /* 8000:2d9a  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_4F81          modem_carrier_2df1                  /* 8000:2df1  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_4FAA          modem_carrier_2e1a                  /* 8000:2e1a  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_4FC2          modem_carrier_2e32                  /* 8000:2e32  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_5001          modem_carrier_2e71                  /* 8000:2e71  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_5097          modem_carrier_2f07                  /* 8000:2f07  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_50CE          modem_carrier_2f3e                  /* 8000:2f3e  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_50F7          modem_carrier_2f67                  /* 8000:2f67  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_5136          modem_carrier_2fa6                  /* 8000:2fa6  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_514E          modem_carrier_2fbe                  /* 8000:2fbe  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_5298          modem_carrier_3108                  /* 8000:3108  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_5717          modem_carrier_3587                  /* 8000:3587  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_576A          modem_carrier_35da                  /* 8000:35da  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_5C04          modem_carrier_3a74                  /* 8000:3a74  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_609E          modem_carrier_3f0e                  /* 8000:3f0e  - Carrier detect, phone connect/disconnect */
#define VSEG_25_far_60DB          modem_carrier_3f4b                  /* 8000:3f4b  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_0001         modem_carrier_de71                  /* 7000:de71  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_1F3B         modem_carrier_fdab                  /* 7000:fdab  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_1F9C         modem_carrier_fe0c                  /* 7000:fe0c  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_204A         modem_carrier_feba                  /* 7000:feba  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_221A         modem_carrier_008a                  /* 8000:008a  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_2285         modem_carrier_00f5                  /* 8000:00f5  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_22D8         modem_carrier_0148                  /* 8000:0148  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_234E         modem_carrier_01be                  /* 8000:01be  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_23BE         modem_carrier_022e                  /* 8000:022e  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_2434         modem_carrier_02a4                  /* 8000:02a4  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_24A4         modem_carrier_0314                  /* 8000:0314  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_251A         modem_carrier_038a                  /* 8000:038a  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_258A         modem_carrier_03fa                  /* 8000:03fa  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_2600         modem_carrier_0470                  /* 8000:0470  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_2670         modem_carrier_04e0                  /* 8000:04e0  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_26E6         modem_carrier_0556                  /* 8000:0556  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_2756         modem_carrier_05c6                  /* 8000:05c6  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_282F         modem_carrier_069f                  /* 8000:069f  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_2A43         modem_carrier_08b3                  /* 8000:08b3  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_2C65         modem_carrier_0ad5                  /* 8000:0ad5  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_2D1E         modem_carrier_0b8e                  /* 8000:0b8e  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_2DC3         modem_carrier_0c33                  /* 8000:0c33  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_2E7C         modem_carrier_0cec                  /* 8000:0cec  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_2F8D         modem_carrier_0dfd                  /* 8000:0dfd  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_3055         modem_carrier_0ec5                  /* 8000:0ec5  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_325F         modem_carrier_10cf                  /* 8000:10cf  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_3419         modem_carrier_1289                  /* 8000:1289  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_3458         modem_carrier_12c8                  /* 8000:12c8  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_34AF         modem_carrier_131f                  /* 8000:131f  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_34EC         modem_carrier_135c                  /* 8000:135c  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_3560         modem_carrier_13d0                  /* 8000:13d0  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_359F         modem_carrier_140f                  /* 8000:140f  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_3613         modem_carrier_1483                  /* 8000:1483  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_367E         modem_carrier_14ee                  /* 8000:14ee  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_36E8         modem_carrier_1558                  /* 8000:1558  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_3753         modem_carrier_15c3                  /* 8000:15c3  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_37E3         modem_carrier_1653                  /* 8000:1653  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_380B         modem_carrier_167b                  /* 8000:167b  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_3877         modem_carrier_16e7                  /* 8000:16e7  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_388F         modem_carrier_16ff                  /* 8000:16ff  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_3B8E         modem_carrier_19fe                  /* 8000:19fe  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_4F2B         modem_carrier_2d9b                  /* 8000:2d9b  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_4F82         modem_carrier_2df2                  /* 8000:2df2  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_4FAB         modem_carrier_2e1b                  /* 8000:2e1b  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_4FC3         modem_carrier_2e33                  /* 8000:2e33  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_5002         modem_carrier_2e72                  /* 8000:2e72  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_5098         modem_carrier_2f08                  /* 8000:2f08  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_50CF         modem_carrier_2f3f                  /* 8000:2f3f  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_50F8         modem_carrier_2f68                  /* 8000:2f68  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_5137         modem_carrier_2fa7                  /* 8000:2fa7  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_514F         modem_carrier_2fbf                  /* 8000:2fbf  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_5299         modem_carrier_3109                  /* 8000:3109  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_5718         modem_carrier_3588                  /* 8000:3588  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_576B         modem_carrier_35db                  /* 8000:35db  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_5C05         modem_carrier_3a75                  /* 8000:3a75  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_609F         modem_carrier_3f0f                  /* 8000:3f0f  - Carrier detect, phone connect/disconnect */
#define VSEG_25_near_60DC         modem_carrier_3f4c                  /* 8000:3f4c  - Carrier detect, phone connect/disconnect */
#define VSEG_62_far_0000          baud_rate_e610                      /* b000:e610  - Baud rate, parity, serial flow control */
#define VSEG_62_far_076F          baud_rate_ed7f                      /* b000:ed7f  - Baud rate, parity, serial flow control */
#define VSEG_62_far_0B0E          baud_rate_f11e                      /* b000:f11e  - Baud rate, parity, serial flow control */
#define VSEG_62_far_11D0          baud_rate_f7e0                      /* b000:f7e0  - Baud rate, parity, serial flow control */
#define VSEG_62_far_1578          baud_rate_fb88                      /* b000:fb88  - Baud rate, parity, serial flow control */
#define VSEG_62_far_16E5          baud_rate_fcf5                      /* b000:fcf5  - Baud rate, parity, serial flow control */
#define VSEG_62_far_1852          baud_rate_fe62                      /* b000:fe62  - Baud rate, parity, serial flow control */
#define VSEG_62_near_0001         baud_rate_e611                      /* b000:e611  - Baud rate, parity, serial flow control */
#define VSEG_62_near_0770         baud_rate_ed80                      /* b000:ed80  - Baud rate, parity, serial flow control */
#define VSEG_62_near_0B0F         baud_rate_f11f                      /* b000:f11f  - Baud rate, parity, serial flow control */
#define VSEG_62_near_11D1         baud_rate_f7e1                      /* b000:f7e1  - Baud rate, parity, serial flow control */
#define VSEG_62_near_1579         baud_rate_fb89                      /* b000:fb89  - Baud rate, parity, serial flow control */
#define VSEG_62_near_16E6         baud_rate_fcf6                      /* b000:fcf6  - Baud rate, parity, serial flow control */
#define VSEG_62_near_1853         baud_rate_fe63                      /* b000:fe63  - Baud rate, parity, serial flow control */
#define VSEG_71_far_0000          ring_detector_9e60                  /* c000:9e60  - Incoming phone call ring detector */
#define VSEG_71_far_017D          ring_detector_9fdd                  /* c000:9fdd  - Incoming phone call ring detector */
#define VSEG_71_far_0602          ring_detector_a462                  /* c000:a462  - Incoming phone call ring detector */
#define VSEG_71_far_061E          ring_detector_a47e                  /* c000:a47e  - Incoming phone call ring detector */
#define VSEG_71_far_0971          ring_detector_a7d1                  /* c000:a7d1  - Incoming phone call ring detector */
#define VSEG_71_near_0001         ring_detector_9e61                  /* c000:9e61  - Incoming phone call ring detector */
#define VSEG_71_near_017E         ring_detector_9fde                  /* c000:9fde  - Incoming phone call ring detector */
#define VSEG_71_near_0603         ring_detector_a463                  /* c000:a463  - Incoming phone call ring detector */
#define VSEG_71_near_061F         ring_detector_a47f                  /* c000:a47f  - Incoming phone call ring detector */
#define VSEG_71_near_0972         ring_detector_a7d2                  /* c000:a7d2  - Incoming phone call ring detector */

/* ========================================================================= */
/* Subsystem: PAYLOAD */
/* ========================================================================= */
#define VSEG_09_far_0000          payload_ids_a790                    /* 6000:a790  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_0334          payload_ids_aac4                    /* 6000:aac4  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_0340          payload_ids_aad0                    /* 6000:aad0  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_0401          payload_ids_ab91                    /* 6000:ab91  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_048E          payload_ids_ac1e                    /* 6000:ac1e  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_2112          payload_ids_c8a2                    /* 6000:c8a2  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_241C          payload_ids_cbac                    /* 6000:cbac  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_245A          payload_ids_cbea                    /* 6000:cbea  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_2569          payload_ids_ccf9                    /* 6000:ccf9  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_2701          payload_ids_ce91                    /* 6000:ce91  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_2DFC          payload_ids_d58c                    /* 6000:d58c  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_2E1C          payload_ids_d5ac                    /* 6000:d5ac  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_2E7E          payload_ids_d60e                    /* 6000:d60e  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_2FA9          payload_ids_d739                    /* 6000:d739  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_2FDA          payload_ids_d76a                    /* 6000:d76a  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_30AB          payload_ids_d83b                    /* 6000:d83b  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_317C          payload_ids_d90c                    /* 6000:d90c  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_324D          payload_ids_d9dd                    /* 6000:d9dd  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_331E          payload_ids_daae                    /* 6000:daae  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_33EF          payload_ids_db7f                    /* 6000:db7f  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_34C0          payload_ids_dc50                    /* 6000:dc50  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_35AD          payload_ids_dd3d                    /* 6000:dd3d  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_36C9          payload_ids_de59                    /* 6000:de59  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_3722          payload_ids_deb2                    /* 6000:deb2  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_384F          payload_ids_dfdf                    /* 6000:dfdf  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_42F9          payload_ids_ea89                    /* 6000:ea89  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_430E          payload_ids_ea9e                    /* 6000:ea9e  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_4ADC          payload_ids_f26c                    /* 6000:f26c  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_4C4E          payload_ids_f3de                    /* 6000:f3de  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_4DFE          payload_ids_f58e                    /* 6000:f58e  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_4F66          payload_ids_f6f6                    /* 6000:f6f6  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_50C0          payload_ids_f850                    /* 6000:f850  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_510B          payload_ids_f89b                    /* 6000:f89b  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_5139          payload_ids_f8c9                    /* 6000:f8c9  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_5165          payload_ids_f8f5                    /* 6000:f8f5  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_52FD          payload_ids_fa8d                    /* 6000:fa8d  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_53F9          payload_ids_fb89                    /* 6000:fb89  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_far_543E          payload_ids_fbce                    /* 6000:fbce  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_0001         payload_ids_a791                    /* 6000:a791  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_0335         payload_ids_aac5                    /* 6000:aac5  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_0341         payload_ids_aad1                    /* 6000:aad1  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_0402         payload_ids_ab92                    /* 6000:ab92  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_048F         payload_ids_ac1f                    /* 6000:ac1f  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_2113         payload_ids_c8a3                    /* 6000:c8a3  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_241D         payload_ids_cbad                    /* 6000:cbad  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_245B         payload_ids_cbeb                    /* 6000:cbeb  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_256A         payload_ids_ccfa                    /* 6000:ccfa  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_2702         payload_ids_ce92                    /* 6000:ce92  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_2DFD         payload_ids_d58d                    /* 6000:d58d  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_2E1D         payload_ids_d5ad                    /* 6000:d5ad  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_2E7F         payload_ids_d60f                    /* 6000:d60f  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_2FAA         payload_ids_d73a                    /* 6000:d73a  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_2FDB         payload_ids_d76b                    /* 6000:d76b  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_30AC         payload_ids_d83c                    /* 6000:d83c  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_317D         payload_ids_d90d                    /* 6000:d90d  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_324E         payload_ids_d9de                    /* 6000:d9de  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_331F         payload_ids_daaf                    /* 6000:daaf  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_33F0         payload_ids_db80                    /* 6000:db80  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_34C1         payload_ids_dc51                    /* 6000:dc51  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_35AE         payload_ids_dd3e                    /* 6000:dd3e  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_36CA         payload_ids_de5a                    /* 6000:de5a  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_3723         payload_ids_deb3                    /* 6000:deb3  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_3850         payload_ids_dfe0                    /* 6000:dfe0  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_42FA         payload_ids_ea8a                    /* 6000:ea8a  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_430F         payload_ids_ea9f                    /* 6000:ea9f  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_4ADD         payload_ids_f26d                    /* 6000:f26d  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_4C4F         payload_ids_f3df                    /* 6000:f3df  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_4DFF         payload_ids_f58f                    /* 6000:f58f  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_4F67         payload_ids_f6f7                    /* 6000:f6f7  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_50C1         payload_ids_f851                    /* 6000:f851  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_510C         payload_ids_f89c                    /* 6000:f89c  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_513A         payload_ids_f8ca                    /* 6000:f8ca  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_5166         payload_ids_f8f6                    /* 6000:f8f6  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_52FE         payload_ids_fa8e                    /* 6000:fa8e  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_53FA         payload_ids_fb8a                    /* 6000:fb8a  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_09_near_543F         payload_ids_fbcf                    /* 6000:fbcf  - IDS Weapons loadout: 1000lb LGB, bombs, JP233 */
#define VSEG_18_far_0000          cluster_weapons_4a40                /* 7000:4a40  - MW-1 and JP233 submunition dispensers */
#define VSEG_18_far_0727          cluster_weapons_5167                /* 7000:5167  - MW-1 and JP233 submunition dispensers */
#define VSEG_18_far_0876          cluster_weapons_52b6                /* 7000:52b6  - MW-1 and JP233 submunition dispensers */
#define VSEG_18_near_0001         cluster_weapons_4a41                /* 7000:4a41  - MW-1 and JP233 submunition dispensers */
#define VSEG_18_near_0728         cluster_weapons_5168                /* 7000:5168  - MW-1 and JP233 submunition dispensers */
#define VSEG_18_near_0877         cluster_weapons_52b7                /* 7000:52b7  - MW-1 and JP233 submunition dispensers */
#define VSEG_27_far_0000          adv_init_loadout_defaults                    /* 8000:4910  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_040D          adv_get_station_weapon_id                    /* 8000:4d1d  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_0844          adv_reset_seeker_and_rail_status                    /* 8000:5154  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_0BE0          adv_set_standard_cap_loadout                    /* 8000:54f0  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_0C54          adv_set_qra_intercept_loadout                    /* 8000:5564  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_0CDA          adv_set_ferry_escort_loadout                    /* 8000:55ea  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_0D4E          adv_set_training_inert_loadout                    /* 8000:565e  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_0DFE          adv_validate_pylon_compatibility                    /* 8000:570e  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_0EC5          adv_commit_loadout_to_flightplan                    /* 8000:57d5  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_0F14          adv_calc_total_missile_mass                    /* 8000:5824  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_0F68          adv_eval_foxhunter_radar_capacity                    /* 8000:5878  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_128C          adv_calc_skyflash_illumination_envelope                    /* 8000:5b9c  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_1676          adv_calc_sidewinder_seeker_envelope                    /* 8000:5f86  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_1761          adv_eval_cannon_ammunition                    /* 8000:6071  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_1823          adv_update_cockpit_acp_display                    /* 8000:6133  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_1CFF          adv_draw_aircraft_silhouette_layout                    /* 8000:660f  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_2458          adv_dialog_master_event_loop                    /* 8000:6d68  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_2F70          adv_draw_pylon_selection_cursor                    /* 8000:7880  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_3027          adv_erase_pylon_selection_cursor                    /* 8000:7937  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_30C0          adv_hit_test_pylon_station                    /* 8000:79d0  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_3149          adv_open_loadout_dialog_window                    /* 8000:7a59  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_323C          adv_close_loadout_dialog_window                    /* 8000:7b4c  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_32E3          adv_check_unsaved_loadout_changes                    /* 8000:7bf3  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_3308          adv_revert_dialog_to_baseline                    /* 8000:7c18  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_45F2          adv_draw_weapon_thumbnail_icon                    /* 8000:8f02  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_4654          adv_draw_weapon_specs_text                    /* 8000:8f64  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_47D5          adv_handle_weapon_listbox_events                    /* 8000:90e5  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_5210          adv_update_dialog_weight_cg_gauges                    /* 8000:9b20  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_5480          adv_validate_symmetric_carriage                    /* 8000:9d90  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_54A8          adv_deserialize_loadout_state                    /* 8000:9db8  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_55D2          adv_serialize_loadout_state                    /* 8000:9ee2  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_562E          adv_verify_airfield_munitions_stock                    /* 8000:9f3e  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_58E0          adv_render_composite_dialog_view                    /* 8000:a1f0  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_5BDE          adv_handle_dialog_keyboard_input                    /* 8000:a4ee  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_5C20          adv_play_weapon_mount_sound                    /* 8000:a530  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_5DFC          adv_format_cap_mission_summary                    /* 8000:a70c  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_far_6055          adv_finalize_and_release_aircraft                    /* 8000:a965  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_0001         adv_init_loadout_defaults_near                    /* 8000:4911  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_040E         adv_get_station_weapon_id_near                    /* 8000:4d1e  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_0845         adv_reset_seeker_and_rail_status_near                    /* 8000:5155  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_0BE1         adv_set_standard_cap_loadout_near                    /* 8000:54f1  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_0C55         adv_set_qra_intercept_loadout_near                    /* 8000:5565  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_0CDB         adv_set_ferry_escort_loadout_near                    /* 8000:55eb  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_0D4F         adv_set_training_inert_loadout_near                    /* 8000:565f  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_0DFF         adv_validate_pylon_compatibility_near                    /* 8000:570f  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_0EC6         adv_commit_loadout_to_flightplan_near                    /* 8000:57d6  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_0F15         adv_calc_total_missile_mass_near                    /* 8000:5825  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_0F69         adv_eval_foxhunter_radar_capacity_near                    /* 8000:5879  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_128D         adv_calc_skyflash_illumination_envelope_near                    /* 8000:5b9d  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_1677         adv_calc_sidewinder_seeker_envelope_near                    /* 8000:5f87  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_1762         adv_eval_cannon_ammunition_near                    /* 8000:6072  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_1824         adv_update_cockpit_acp_display_near                    /* 8000:6134  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_1D00         adv_draw_aircraft_silhouette_layout_near                    /* 8000:6610  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_2459         adv_dialog_master_event_loop_near                    /* 8000:6d69  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_2F71         adv_draw_pylon_selection_cursor_near                    /* 8000:7881  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_3028         adv_erase_pylon_selection_cursor_near                    /* 8000:7938  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_30C1         adv_hit_test_pylon_station_near                    /* 8000:79d1  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_314A         adv_open_loadout_dialog_window_near                    /* 8000:7a5a  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_323D         adv_close_loadout_dialog_window_near                    /* 8000:7b4d  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_32E4         adv_check_unsaved_loadout_changes_near                    /* 8000:7bf4  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_3309         adv_revert_dialog_to_baseline_near                    /* 8000:7c19  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_45F3         adv_draw_weapon_thumbnail_icon_near                    /* 8000:8f03  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_4655         adv_draw_weapon_specs_text_near                    /* 8000:8f65  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_47D6         adv_handle_weapon_listbox_events_near                    /* 8000:90e6  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_5211         adv_update_dialog_weight_cg_gauges_near                    /* 8000:9b21  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_5481         adv_validate_symmetric_carriage_near                    /* 8000:9d91  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_54A9         adv_deserialize_loadout_state_near                    /* 8000:9db9  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_55D3         adv_serialize_loadout_state_near                    /* 8000:9ee3  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_562F         adv_verify_airfield_munitions_stock_near                    /* 8000:9f3f  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_58E1         adv_render_composite_dialog_view_near                    /* 8000:a1f1  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_5BDF         adv_handle_dialog_keyboard_input_near                    /* 8000:a4ef  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_5C21         adv_play_weapon_mount_sound_near                    /* 8000:a531  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_5DFD         adv_format_cap_mission_summary_near                    /* 8000:a70d  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_27_near_6056         adv_finalize_and_release_aircraft_near                    /* 8000:a966  - ADV Weapons loadout: Skyflash, Sidewinder */
#define VSEG_39_far_0000          stores_calc_aircraft_gross_weight               /* 9000:d210  - Weapons drag and weight impact calculation */
#define VSEG_39_far_0256          stores_calc_pylon_station_weight               /* 9000:d466  - Weapons drag and weight impact calculation */
#define VSEG_39_far_0374          stores_calc_total_payload_weight               /* 9000:d584  - Weapons drag and weight impact calculation */
#define VSEG_39_far_05A7          stores_reset_drag_accumulators               /* 9000:d7b7  - Weapons drag and weight impact calculation */
#define VSEG_39_far_06E9          stores_calc_drag_index_engine               /* 9000:d8f9  - Weapons drag and weight impact calculation */
#define VSEG_39_far_11F2          stores_calc_fuel_burn_rate_engine               /* 9000:e402  - Weapons drag and weight impact calculation */
#define VSEG_39_far_14D6          stores_calc_sweep_25_drag_penalty               /* 9000:e6e6  - Weapons drag and weight impact calculation */
#define VSEG_39_far_15EF          stores_calc_sweep_45_drag_penalty               /* 9000:e7ff  - Weapons drag and weight impact calculation */
#define VSEG_39_far_17FB          stores_calc_sweep_67_drag_penalty               /* 9000:ea0b  - Weapons drag and weight impact calculation */
#define VSEG_39_far_185E          stores_get_max_permissible_mach               /* 9000:ea6e  - Weapons drag and weight impact calculation */
#define VSEG_39_far_18B3          stores_calc_center_of_gravity               /* 9000:eac3  - Weapons drag and weight impact calculation */
#define VSEG_39_far_1931          stores_update_pitch_trim_setting               /* 9000:eb41  - Weapons drag and weight impact calculation */
#define VSEG_39_far_1981          stores_verify_cg_envelope_limits               /* 9000:eb91  - Weapons drag and weight impact calculation */
#define VSEG_39_far_19F3          stores_calc_outer_wing_pylons               /* 9000:ec03  - Weapons drag and weight impact calculation */
#define VSEG_39_far_1B23          stores_calc_inner_wing_pylons               /* 9000:ed33  - Weapons drag and weight impact calculation */
#define VSEG_39_far_1B90          stores_calc_shoulder_pylons               /* 9000:eda0  - Weapons drag and weight impact calculation */
#define VSEG_39_far_1D34          stores_calc_centerline_pylon               /* 9000:ef44  - Weapons drag and weight impact calculation */
#define VSEG_39_far_1ED8          stores_eval_lateral_weight_asymmetry               /* 9000:f0e8  - Weapons drag and weight impact calculation */
#define VSEG_39_far_1FA8          stores_calc_roll_trim_correction               /* 9000:f1b8  - Weapons drag and weight impact calculation */
#define VSEG_39_far_20F0          stores_calc_fuel_transfer_sequence               /* 9000:f300  - Weapons drag and weight impact calculation */
#define VSEG_39_far_2388          stores_calc_asymmetric_engine_drag               /* 9000:f598  - Weapons drag and weight impact calculation */
#define VSEG_39_far_263D          stores_eval_emergency_jettison_drag               /* 9000:f84d  - Weapons drag and weight impact calculation */
#define VSEG_39_far_28DF          stores_calc_mission_fuel_reserves               /* 9000:faef  - Weapons drag and weight impact calculation */
#define VSEG_39_far_2A7F          stores_verify_takeoff_runway_reqs               /* 9000:fc8f  - Weapons drag and weight impact calculation */
#define VSEG_39_near_0001         stores_calc_aircraft_gross_weight_near               /* 9000:d211  - Weapons drag and weight impact calculation */
#define VSEG_39_near_0257         stores_calc_pylon_station_weight_near               /* 9000:d467  - Weapons drag and weight impact calculation */
#define VSEG_39_near_0375         stores_calc_total_payload_weight_near               /* 9000:d585  - Weapons drag and weight impact calculation */
#define VSEG_39_near_05A8         stores_reset_drag_accumulators_near               /* 9000:d7b8  - Weapons drag and weight impact calculation */
#define VSEG_39_near_06EA         stores_calc_drag_index_engine_near               /* 9000:d8fa  - Weapons drag and weight impact calculation */
#define VSEG_39_near_11F3         stores_calc_fuel_burn_rate_engine_near               /* 9000:e403  - Weapons drag and weight impact calculation */
#define VSEG_39_near_14D7         stores_calc_sweep_25_drag_penalty_near               /* 9000:e6e7  - Weapons drag and weight impact calculation */
#define VSEG_39_near_15F0         stores_calc_sweep_45_drag_penalty_near               /* 9000:e800  - Weapons drag and weight impact calculation */
#define VSEG_39_near_17FC         stores_calc_sweep_67_drag_penalty_near               /* 9000:ea0c  - Weapons drag and weight impact calculation */
#define VSEG_39_near_185F         stores_get_max_permissible_mach_near               /* 9000:ea6f  - Weapons drag and weight impact calculation */
#define VSEG_39_near_18B4         stores_calc_center_of_gravity_near               /* 9000:eac4  - Weapons drag and weight impact calculation */
#define VSEG_39_near_1932         stores_update_pitch_trim_setting_near               /* 9000:eb42  - Weapons drag and weight impact calculation */
#define VSEG_39_near_1982         stores_verify_cg_envelope_limits_near               /* 9000:eb92  - Weapons drag and weight impact calculation */
#define VSEG_39_near_19F4         stores_calc_outer_wing_pylons_near               /* 9000:ec04  - Weapons drag and weight impact calculation */
#define VSEG_39_near_1B24         stores_calc_inner_wing_pylons_near               /* 9000:ed34  - Weapons drag and weight impact calculation */
#define VSEG_39_near_1B91         stores_calc_shoulder_pylons_near               /* 9000:eda1  - Weapons drag and weight impact calculation */
#define VSEG_39_near_1D35         stores_calc_centerline_pylon_near               /* 9000:ef45  - Weapons drag and weight impact calculation */
#define VSEG_39_near_1ED9         stores_eval_lateral_weight_asymmetry_near               /* 9000:f0e9  - Weapons drag and weight impact calculation */
#define VSEG_39_near_1FA9         stores_calc_roll_trim_correction_near               /* 9000:f1b9  - Weapons drag and weight impact calculation */
#define VSEG_39_near_20F1         stores_calc_fuel_transfer_sequence_near               /* 9000:f301  - Weapons drag and weight impact calculation */
#define VSEG_39_near_2389         stores_calc_asymmetric_engine_drag_near               /* 9000:f599  - Weapons drag and weight impact calculation */
#define VSEG_39_near_263E         stores_eval_emergency_jettison_drag_near               /* 9000:f84e  - Weapons drag and weight impact calculation */
#define VSEG_39_near_28E0         stores_calc_mission_fuel_reserves_near               /* 9000:faf0  - Weapons drag and weight impact calculation */
#define VSEG_39_near_2A80         stores_verify_takeoff_runway_reqs_near               /* 9000:fc90  - Weapons drag and weight impact calculation */
#define VSEG_42_far_0000          turnaround_init_service_dialog                   /* a000:0950  - Turnaround servicing, rearming and refueling */
#define VSEG_42_far_0734          turnaround_dispatch_maintenance_tasks                   /* a000:1084  - Turnaround servicing, rearming and refueling */
#define VSEG_42_far_095D          turnaround_dialog_event_loop                   /* a000:12ad  - Turnaround servicing, rearming and refueling */
#define VSEG_42_far_09F6          turnaround_simulate_fuel_bowser                   /* a000:1346  - Turnaround servicing, rearming and refueling */
#define VSEG_42_far_0C74          turnaround_dispatch_weapons_load                   /* a000:15c4  - Turnaround servicing, rearming and refueling */
#define VSEG_42_far_0CFE          turnaround_update_munitions_stockpile                   /* a000:164e  - Turnaround servicing, rearming and refueling */
#define VSEG_42_far_0D5B          turnaround_advance_maintenance_clock                   /* a000:16ab  - Turnaround servicing, rearming and refueling */
#define VSEG_42_far_0EA2          turnaround_finalize_and_release_flight                   /* a000:17f2  - Turnaround servicing, rearming and refueling */
#define VSEG_42_near_0001         turnaround_init_service_dialog_near                   /* a000:0951  - Turnaround servicing, rearming and refueling */
#define VSEG_42_near_0735         turnaround_dispatch_maintenance_tasks_near                   /* a000:1085  - Turnaround servicing, rearming and refueling */
#define VSEG_42_near_095E         turnaround_dialog_event_loop_near                   /* a000:12ae  - Turnaround servicing, rearming and refueling */
#define VSEG_42_near_09F7         turnaround_simulate_fuel_bowser_near                   /* a000:1347  - Turnaround servicing, rearming and refueling */
#define VSEG_42_near_0C75         turnaround_dispatch_weapons_load_near                   /* a000:15c5  - Turnaround servicing, rearming and refueling */
#define VSEG_42_near_0CFF         turnaround_update_munitions_stockpile_near                   /* a000:164f  - Turnaround servicing, rearming and refueling */
#define VSEG_42_near_0D5C         turnaround_advance_maintenance_clock_near                   /* a000:16ac  - Turnaround servicing, rearming and refueling */
#define VSEG_42_near_0EA3         turnaround_finalize_and_release_flight_near                   /* a000:17f3  - Turnaround servicing, rearming and refueling */

/* ========================================================================= */
/* Subsystem: UI */
/* ========================================================================= */
#define CODE_17_near_0000         vga_draw_pixel                      /* 23a5:0008  - Window frames, dialog boxes, borders */
#define CODE_17_near_01FC         vga_blit_glyph_scanlines_4byte      /* 23a5:0204  - Window frames, dialog boxes, borders */
#define CODE_17_near_03F3         vga_blit_glyph_scanlines_5byte      /* 23a5:03fb  - Window frames, dialog boxes, borders */
#define CODE_17_near_1040         joystick_read_axis_resistance       /* 23a5:1048  - Window frames, dialog boxes, borders */
#define CODE_5_far_08FA           main_menu_calc_triangle_left_bound                   /* 119a:08fa  - Main triangular menu dispatcher and animations */
#define CODE_5_far_092D           main_menu_calc_triangle_right_bound                   /* 119a:092d  - Main triangular menu dispatcher and animations */
#define CODE_5_far_0EB8           main_menu_clear_hotspot                   /* 119a:0eb8  - Main triangular menu dispatcher and animations */
#define CODE_5_far_0ED1           main_menu_load_demo_state                   /* 119a:0ed1  - Main triangular menu dispatcher and animations */
#define CODE_5_far_0F98           main_menu_render_tick_delay                   /* 119a:0f98  - Main triangular menu dispatcher and animations */
#define CODE_5_far_1211           main_menu_get_active_waypoint_count                   /* 119a:1211  - Main triangular menu dispatcher and animations */
#define CODE_5_far_129E           main_menu_validate_waypoint_chain                   /* 119a:129e  - Main triangular menu dispatcher and animations */
#define CODE_5_far_13CE           main_menu_calc_threat_wavefront                   /* 119a:13ce  - Main triangular menu dispatcher and animations */
#define CODE_5_far_1D00           main_menu_play_selection_sound                   /* 119a:1d00  - Main triangular menu dispatcher and animations */
#define CODE_5_near_0003          main_menu_init_airfields_and_prefs_near                   /* 119a:0003  - Main triangular menu dispatcher and animations */
#define CODE_5_near_024F          main_menu_render_triangle_layout_near                   /* 119a:024f  - Main triangular menu dispatcher and animations */
#define CODE_5_near_08FB          main_menu_calc_triangle_left_bound_near                   /* 119a:08fb  - Main triangular menu dispatcher and animations */
#define CODE_5_near_092E          main_menu_calc_triangle_right_bound_near                   /* 119a:092e  - Main triangular menu dispatcher and animations */
#define CODE_5_near_0961          main_menu_wait_frame_and_poll_keys_near                   /* 119a:0961  - Main triangular menu dispatcher and animations */
#define CODE_5_near_09CC          main_menu_event_loop_and_dispatcher_near                   /* 119a:09cc  - Main triangular menu dispatcher and animations */
#define CODE_5_near_0EB9          main_menu_clear_hotspot_near                   /* 119a:0eb9  - Main triangular menu dispatcher and animations */
#define CODE_5_near_0ED2          main_menu_load_demo_state_near                   /* 119a:0ed2  - Main triangular menu dispatcher and animations */
#define CODE_5_near_0F99          main_menu_render_tick_delay_near                   /* 119a:0f99  - Main triangular menu dispatcher and animations */
#define CODE_5_near_0FDE          main_menu_update_airfield_clock_near                   /* 119a:0fde  - Main triangular menu dispatcher and animations */
#define CODE_5_near_1212          main_menu_get_active_waypoint_count_near                   /* 119a:1212  - Main triangular menu dispatcher and animations */
#define CODE_5_near_123C          main_menu_detect_options_hardware_near                   /* 119a:123c  - Main triangular menu dispatcher and animations */
#define CODE_5_near_129F          main_menu_validate_waypoint_chain_near                   /* 119a:129f  - Main triangular menu dispatcher and animations */
#define CODE_5_near_13CF          main_menu_calc_threat_wavefront_near                   /* 119a:13cf  - Main triangular menu dispatcher and animations */
#define CODE_5_near_1D01          main_menu_play_selection_sound_near                   /* 119a:1d01  - Main triangular menu dispatcher and animations */
#define CODE_7_far_017A           ui_controls_0185                    /* 1718:0185  - UI interactive controls, buttons, click areas */
#define CODE_7_far_19D7           ui_controls_19e2                    /* 1718:19e2  - UI interactive controls, buttons, click areas */
#define CODE_7_far_1A4C           ui_controls_1a57                    /* 1718:1a57  - UI interactive controls, buttons, click areas */
#define CODE_7_far_1B1D           ui_controls_1b28                    /* 1718:1b28  - UI interactive controls, buttons, click areas */
#define CODE_7_far_1CB5           ui_controls_1cc0                    /* 1718:1cc0  - UI interactive controls, buttons, click areas */
#define CODE_7_far_1E19           ui_controls_1e24                    /* 1718:1e24  - UI interactive controls, buttons, click areas */
#define CODE_7_far_1F6C           ui_controls_1f77                    /* 1718:1f77  - UI interactive controls, buttons, click areas */
#define CODE_7_far_213F           ui_controls_214a                    /* 1718:214a  - UI interactive controls, buttons, click areas */
#define CODE_7_far_25F3           ui_controls_25fe                    /* 1718:25fe  - UI interactive controls, buttons, click areas */
#define CODE_7_far_2953           ui_controls_295e                    /* 1718:295e  - UI interactive controls, buttons, click areas */
#define CODE_7_far_2A6B           ui_controls_2a76                    /* 1718:2a76  - UI interactive controls, buttons, click areas */
#define CODE_7_far_2B83           ui_controls_2b8e                    /* 1718:2b8e  - UI interactive controls, buttons, click areas */
#define CODE_7_near_0002          ui_controls_000d                    /* 1718:000d  - UI interactive controls, buttons, click areas */
#define CODE_7_near_0029          ui_controls_0034                    /* 1718:0034  - UI interactive controls, buttons, click areas */
#define CODE_7_near_0070          ui_controls_007b                    /* 1718:007b  - UI interactive controls, buttons, click areas */
#define CODE_7_near_017B          ui_controls_0186                    /* 1718:0186  - UI interactive controls, buttons, click areas */
#define CODE_7_near_0267          ui_controls_0272                    /* 1718:0272  - UI interactive controls, buttons, click areas */
#define CODE_7_near_04D1          ui_controls_04dc                    /* 1718:04dc  - UI interactive controls, buttons, click areas */
#define CODE_7_near_090F          ui_controls_091a                    /* 1718:091a  - UI interactive controls, buttons, click areas */
#define CODE_7_near_124E          ui_controls_1259                    /* 1718:1259  - UI interactive controls, buttons, click areas */
#define CODE_7_near_1332          ui_controls_133d                    /* 1718:133d  - UI interactive controls, buttons, click areas */
#define CODE_7_near_15B3          ui_controls_15be                    /* 1718:15be  - UI interactive controls, buttons, click areas */
#define CODE_7_near_16BF          ui_controls_16ca                    /* 1718:16ca  - UI interactive controls, buttons, click areas */
#define CODE_7_near_17CB          ui_controls_17d6                    /* 1718:17d6  - UI interactive controls, buttons, click areas */
#define CODE_7_near_19D8          ui_controls_19e3                    /* 1718:19e3  - UI interactive controls, buttons, click areas */
#define CODE_7_near_1A4D          ui_controls_1a58                    /* 1718:1a58  - UI interactive controls, buttons, click areas */
#define CODE_7_near_1B1E          ui_controls_1b29                    /* 1718:1b29  - UI interactive controls, buttons, click areas */
#define CODE_7_near_1CB6          ui_controls_1cc1                    /* 1718:1cc1  - UI interactive controls, buttons, click areas */
#define CODE_7_near_1E1A          ui_controls_1e25                    /* 1718:1e25  - UI interactive controls, buttons, click areas */
#define CODE_7_near_1F6D          ui_controls_1f78                    /* 1718:1f78  - UI interactive controls, buttons, click areas */
#define CODE_7_near_2140          ui_controls_214b                    /* 1718:214b  - UI interactive controls, buttons, click areas */
#define CODE_7_near_24D6          ui_controls_24e1                    /* 1718:24e1  - UI interactive controls, buttons, click areas */
#define CODE_7_near_25F4          ui_controls_25ff                    /* 1718:25ff  - UI interactive controls, buttons, click areas */
#define CODE_7_near_2954          ui_controls_295f                    /* 1718:295f  - UI interactive controls, buttons, click areas */
#define CODE_7_near_2A6C          ui_controls_2a77                    /* 1718:2a77  - UI interactive controls, buttons, click areas */
#define CODE_7_near_2B84          ui_controls_2b8f                    /* 1718:2b8f  - UI interactive controls, buttons, click areas */
#define FUN_119a_0002             main_menu_init_airfields_and_prefs                   /* 119a:0002  - Main triangular menu dispatcher and animations */
#define FUN_119a_024e             main_menu_render_triangle_layout                   /* 119a:024e  - Main triangular menu dispatcher and animations */
#define FUN_119a_0960             main_menu_wait_frame_and_poll_keys                   /* 119a:0960  - Main triangular menu dispatcher and animations */
#define FUN_119a_09cb             main_menu_event_loop_and_dispatcher                   /* 119a:09cb  - Main triangular menu dispatcher and animations */
#define FUN_119a_0e5c             main_menu_set_triangle_clip_rect                   /* 119a:0e5c  - Main triangular menu dispatcher and animations */
#define FUN_119a_0fdd             main_menu_update_airfield_clock                   /* 119a:0fdd  - Main triangular menu dispatcher and animations */
#define FUN_119a_123b             main_menu_detect_options_hardware                   /* 119a:123b  - Main triangular menu dispatcher and animations */
#define FUN_119a_1f2d             main_menu_fade_out_transition                   /* 119a:1f2d  - Main triangular menu dispatcher and animations */
#define FUN_119a_2156             main_menu_draw_exit_confirmation                   /* 119a:2156  - Main triangular menu dispatcher and animations */
#define FUN_119a_22dd             main_menu_animate_button_click                   /* 119a:22dd  - Main triangular menu dispatcher and animations */
#define FUN_119a_22e9             main_menu_flash_button_border                   /* 119a:22e9  - Main triangular menu dispatcher and animations */
#define FUN_119a_2341             main_menu_play_error_beep                   /* 119a:2341  - Main triangular menu dispatcher and animations */
#define FUN_119a_2348             main_menu_palette_fade_in                   /* 119a:2348  - Main triangular menu dispatcher and animations */
#define FUN_1718_000c             ui_controls_000c                    /* 1718:000c  - UI interactive controls, buttons, click areas */
#define FUN_1718_0033             ui_controls_0033                    /* 1718:0033  - UI interactive controls, buttons, click areas */
#define FUN_1718_007a             ui_controls_007a                    /* 1718:007a  - UI interactive controls, buttons, click areas */
#define FUN_1718_0271             ui_controls_0271                    /* 1718:0271  - UI interactive controls, buttons, click areas */
#define FUN_1718_04db             ui_controls_04db                    /* 1718:04db  - UI interactive controls, buttons, click areas */
#define FUN_1718_0919             ui_controls_0919                    /* 1718:0919  - UI interactive controls, buttons, click areas */
#define FUN_1718_0f78             ui_controls_0f78                    /* 1718:0f78  - UI interactive controls, buttons, click areas */
#define FUN_1718_101a             ui_controls_101a                    /* 1718:101a  - UI interactive controls, buttons, click areas */
#define FUN_1718_1193             ui_controls_1193                    /* 1718:1193  - UI interactive controls, buttons, click areas */
#define FUN_1718_1258             ui_controls_1258                    /* 1718:1258  - UI interactive controls, buttons, click areas */
#define FUN_1718_133c             ui_controls_133c                    /* 1718:133c  - UI interactive controls, buttons, click areas */
#define FUN_1718_15bd             ui_controls_15bd                    /* 1718:15bd  - UI interactive controls, buttons, click areas */
#define FUN_1718_16c9             ui_controls_16c9                    /* 1718:16c9  - UI interactive controls, buttons, click areas */
#define FUN_1718_17d5             ui_controls_17d5                    /* 1718:17d5  - UI interactive controls, buttons, click areas */
#define FUN_1718_1b9e             ui_controls_1b9e                    /* 1718:1b9e  - UI interactive controls, buttons, click areas */
#define FUN_1718_24e0             ui_controls_24e0                    /* 1718:24e0  - UI interactive controls, buttons, click areas */
#define FUN_1718_25bb             ui_controls_25bb                    /* 1718:25bb  - UI interactive controls, buttons, click areas */
#define FUN_1718_25df             ui_controls_25df                    /* 1718:25df  - UI interactive controls, buttons, click areas */
#define FUN_1718_25e5             ui_controls_25e5                    /* 1718:25e5  - UI interactive controls, buttons, click areas */
#define FUN_1718_2797             ui_controls_2797                    /* 1718:2797  - UI interactive controls, buttons, click areas */
#define FUN_1718_2b91             ui_controls_2b91                    /* 1718:2b91  - UI interactive controls, buttons, click areas */
#define FUN_1718_2c71             ui_controls_2c71                    /* 1718:2c71  - UI interactive controls, buttons, click areas */
#define FUN_23a5_00a6             vcm_table_trampoline                /* 23a5:00a6  - Window frames, dialog boxes, borders */
#define FUN_23a5_00bf             vga_draw_horizontal_line            /* 23a5:00bf  - Window frames, dialog boxes, borders */
#define FUN_23a5_0624             vga_draw_vertical_line              /* 23a5:0624  - Window frames, dialog boxes, borders */
#define FUN_23a5_06f9             vga_fill_solid_rect                 /* 23a5:06f9  - Window frames, dialog boxes, borders */
#define FUN_23a5_0887             vga_fill_pattern_rect               /* 23a5:0887  - Window frames, dialog boxes, borders */
#define FUN_23a5_0ad7             vga_draw_glyph_8x16                 /* 23a5:0ad7  - Window frames, dialog boxes, borders */
#define FUN_23a5_0e68             vga_set_viewport_clip_window        /* 23a5:0e68  - Window frames, dialog boxes, borders */
#define FUN_23a5_0ecf             vga_blit_offscreen_window_buffer    /* 23a5:0ecf  - Window frames, dialog boxes, borders */
#define FUN_23a5_0f8a             vga_restore_cursor_under_box        /* 23a5:0f8a  - Window frames, dialog boxes, borders */
#define FUN_23a5_0fe5             vga_save_cursor_under_box           /* 23a5:0fe5  - Window frames, dialog boxes, borders */
#define VSEG_40_far_0000          ui_event_dispatch_message           /* 9000:fdc0  - Cockpit MFD failure and status indicator */
#define VSEG_40_far_018C          mfd_stores_management_dialog_event_loop /* 9000:ff4c  - Cockpit MFD failure and status indicator */
#define VSEG_40_far_0381          mfd_stores_status_update_all_stations /* a000:0141  - Cockpit MFD failure and status indicator */
#define VSEG_40_near_0001         ui_event_dispatch_message_near      /* 9000:fdc1  - Cockpit MFD failure and status indicator */
#define VSEG_40_near_018D         mfd_stores_management_dialog_event_loop_near /* 9000:ff4d  - Cockpit MFD failure and status indicator */
#define VSEG_40_near_0382         mfd_stores_status_update_all_stations_near /* a000:0142  - Cockpit MFD failure and status indicator */
#define VSEG_60_far_0000          ui_situation_init_defaults          /* b000:c190  - SITUATION screen: 20 missions, rules of engagement */
#define VSEG_60_far_0038          ui_situation_on_menu_select         /* b000:c1c8  - SITUATION screen: 20 missions, rules of engagement */
#define VSEG_60_far_0078          ui_situation_dialog_event_loop      /* b000:c208  - SITUATION screen: 20 missions, rules of engagement */
#define VSEG_60_far_0C98          ui_situation_on_cycle_posture       /* b000:ce28  - SITUATION screen: 20 missions, rules of engagement */
#define VSEG_60_far_0ED1          ui_situation_render_mission_list    /* b000:d061  - SITUATION screen: 20 missions, rules of engagement */
#define VSEG_60_far_1072          ui_situation_on_cycle_intensity     /* b000:d202  - SITUATION screen: 20 missions, rules of engagement */
#define VSEG_60_far_1108          ui_situation_draw_stance_icons      /* b000:d298  - SITUATION screen: 20 missions, rules of engagement */
#define VSEG_60_far_1364          ui_situation_select_active_mission  /* b000:d4f4  - SITUATION screen: 20 missions, rules of engagement */
#define VSEG_60_far_1420          ui_situation_on_select_mission_row  /* b000:d5b0  - SITUATION screen: 20 missions, rules of engagement */
#define VSEG_60_near_0001         ui_situation_init_defaults_near     /* b000:c191  - SITUATION screen: 20 missions, rules of engagement */
#define VSEG_60_near_0039         ui_situation_on_menu_select_near    /* b000:c1c9  - SITUATION screen: 20 missions, rules of engagement */
#define VSEG_60_near_0079         ui_situation_dialog_event_loop_near /* b000:c209  - SITUATION screen: 20 missions, rules of engagement */
#define VSEG_60_near_0C99         ui_situation_on_cycle_posture_near  /* b000:ce29  - SITUATION screen: 20 missions, rules of engagement */
#define VSEG_60_near_0ED2         ui_situation_render_mission_list_near /* b000:d062  - SITUATION screen: 20 missions, rules of engagement */
#define VSEG_60_near_1073         ui_situation_on_cycle_intensity_near /* b000:d203  - SITUATION screen: 20 missions, rules of engagement */
#define VSEG_60_near_1109         ui_situation_draw_stance_icons_near /* b000:d299  - SITUATION screen: 20 missions, rules of engagement */
#define VSEG_60_near_1365         ui_situation_select_active_mission_near /* b000:d4f5  - SITUATION screen: 20 missions, rules of engagement */
#define VSEG_60_near_1421         ui_situation_on_select_mission_row_near /* b000:d5b1  - SITUATION screen: 20 missions, rules of engagement */

/* Backward compatibility aliases for ui_situation.c */
#define ui_situation_c190         ui_situation_init_defaults
#define ui_situation_c191         ui_situation_init_defaults_near
#define ui_situation_c1c8         ui_situation_on_menu_select
#define ui_situation_c1c9         ui_situation_on_menu_select_near
#define ui_situation_c208         ui_situation_dialog_event_loop
#define ui_situation_c209         ui_situation_dialog_event_loop_near
#define ui_situation_ce28         ui_situation_on_cycle_posture
#define ui_situation_ce29         ui_situation_on_cycle_posture_near
#define ui_situation_d061         ui_situation_render_mission_list
#define ui_situation_d062         ui_situation_render_mission_list_near
#define ui_situation_d202         ui_situation_on_cycle_intensity
#define ui_situation_d203         ui_situation_on_cycle_intensity_near
#define ui_situation_d298         ui_situation_draw_stance_icons
#define ui_situation_d299         ui_situation_draw_stance_icons_near
#define ui_situation_d4f4         ui_situation_select_active_mission
#define ui_situation_d4f5         ui_situation_select_active_mission_near
#define ui_situation_d5b0         ui_situation_on_select_mission_row
#define ui_situation_d5b1         ui_situation_on_select_mission_row_near
#define VSEG_68_far_0000          tactical_frontline_matrix_init                 /* c000:1bc0  - Tactical frontline matrix init & diffusion (far frame) */
#define VSEG_68_far_0720          tactical_frontline_calc_territory_balance      /* c000:22e0  - Territory cell balance calculator (far frame) */
#define VSEG_68_far_0807          tactical_frontline_compute_air_defense_threat  /* c000:23c7  - Air defense SAM/AAA threat evaluator (far frame) */
#define VSEG_68_far_0883          tactical_frontline_compute_ground_force_density /* c000:2443  - Ground force density evaluator (far frame) */
#define VSEG_68_far_0957          tactical_frontline_tally_force_strengths       /* c000:2517  - Theater total force strength tally (far frame) */
#define VSEG_68_far_0A90          tactical_frontline_compute_airfield_density    /* c000:2650  - Airfield logistic density evaluator (far frame) */
#define VSEG_68_far_0B26          tactical_frontline_compute_radar_coverage      /* c000:26e6  - Radar coverage factor evaluator (far frame) */
#define VSEG_68_far_0BAA          tactical_frontline_evaluate_theater_balance    /* c000:276a  - Main theater combat balance evaluator (far frame) */
#define VSEG_68_near_0001         tactical_frontline_matrix_init_near            /* c000:1bc1  - Tactical frontline matrix init & diffusion (near frame) */
#define VSEG_68_near_0443         tactical_frontline_wavefront_diffuse_near      /* c000:2003  - Frontline wavefront distance diffusion (near frame) */
#define VSEG_68_near_0721         tactical_frontline_calc_territory_balance_near /* c000:22e1  - Territory cell balance calculator (near frame) */
#define VSEG_68_near_0808         tactical_frontline_compute_air_defense_threat_near /* c000:23c8  - Air defense SAM/AAA threat evaluator (near frame) */
#define VSEG_68_near_0884         tactical_frontline_compute_ground_force_density_near /* c000:2444  - Ground force density evaluator (near frame) */
#define VSEG_68_near_0958         tactical_frontline_tally_force_strengths_near  /* c000:2518  - Theater total force strength tally (near frame) */
#define VSEG_68_near_0A91         tactical_frontline_compute_airfield_density_near /* c000:2651  - Airfield logistic density evaluator (near frame) */
#define VSEG_68_near_0B27         tactical_frontline_compute_radar_coverage_near /* c000:26e7  - Radar coverage factor evaluator (near frame) */
#define VSEG_68_near_0BAB         tactical_frontline_evaluate_theater_balance_near /* c000:276b  - Main theater combat balance evaluator (near frame) */

/* ========================================================================= */
/* Subsystem: VCM */
/* ========================================================================= */
#define CODE_19_near_0989         vcm_detect_memory_manager           /* 24fe:0994  - Verifies presence and state of VCM overlay memory manager */
#define CODE_19_near_0AAF         vcm_detect_fpu_model                /* 24fe:0aba  - Detects 8087/80287 vs 80387+ FPU model (-1/0 != 1/0) */
#define FUN_24b0_0008             vga_draw_clipped_line               /* 24b0:0008  - Bresenham/DDA line drawer with VGA plane masking and clipping */
#define FUN_24fe_000c             vcm_render_map_sector_mesh          /* 24fe:000c  - Renders 32x32 terrain map sector grid cell */
#define FUN_24fe_01e1             vcm_draw_sector_contour_edges       /* 24fe:01e1  - Draws contour subdivision lines for terrain cell */
#define FUN_24fe_02d1             vcm_render_terrain_elevation_quads  /* 24fe:02d1  - Decomposes terrain cell into elevation triangles */
#define FUN_24fe_03c7             vcm_render_triangles_pair           /* 24fe:03c7  - Evaluates quad diagonal and renders triangle pair */
#define FUN_24fe_0486             vcm_rasterize_triangle_span         /* 24fe:0486  - 3D terrain triangle scanline interpolator / rasterizer */
#define FUN_24fe_07fa             vcm_draw_map_symbols                /* 24fe:07fa  - Draws scaled map icons/symbols (airfields, SAMs, cities) */
#define FUN_24fe_0885             vcm_draw_vector_roads_rivers        /* 24fe:0885  - Traverses vector polyline feature table (roads/rivers) */
#define FUN_24fe_08f1             vcm_draw_projected_polyline_segment /* 24fe:08f1  - Scales and projects 2D polyline vertices */
#define FUN_24fe_0954             vcm_build_symbol_lookup_table       /* 24fe:0954  - Parses sector symbol records into lookup table */

/* Backward compatibility aliases for vcm_runtime.c */
#define vcm_table_0008            vga_draw_clipped_line
#define vcm_runtime_000c          vcm_render_map_sector_mesh
#define vcm_runtime_01e1          vcm_draw_sector_contour_edges
#define vcm_runtime_02d1          vcm_render_terrain_elevation_quads
#define vcm_runtime_03c7          vcm_render_triangles_pair
#define vcm_runtime_0486          vcm_rasterize_triangle_span
#define vcm_runtime_07fa          vcm_draw_map_symbols
#define vcm_runtime_0885          vcm_draw_vector_roads_rivers
#define vcm_runtime_08f1          vcm_draw_projected_polyline_segment
#define vcm_runtime_0954          vcm_build_symbol_lookup_table
#define vcm_runtime_0994          vcm_detect_memory_manager
#define vcm_runtime_0aba          vcm_detect_fpu_model

/* ========================================================================= */
/* Global Variables in DGROUP (0x448C) and Interrupt Vectors                */
/* ========================================================================= */
#define iRam000000cc    g_int33_vector_lo               /* INT 33h Mouse ISR Offset */
#define iRam000000ce    g_int33_vector_hi               /* INT 33h Mouse ISR Segment */
#define uRam0001048a    g_vcm_paging_active             /* VCM paging in progress flag */
#define uRam0001048c    g_vcm_paging_threshold          /* VCM LRU eviction threshold */
#define cRam00010366    g_vcm_recursion_depth           /* VCM overlay call depth */
#define iRam0003171c    g_active_waypoint_index         /* Current selected waypoint */
#define iRam0003171e    g_active_flightplan_id          /* Current selected flightplan */
#define uRam000448c0    g_dgroup_base                   /* DGROUP Start of Near Data */
#define uRam000201f3    g_mouse_saved_ds                /* Preserved DS register during mouse interrupt setup */
#define g_mouse_saved_ds          uRam000201f3
#define g_mouse_present           (*(undefined2 *)0xc368) /* Mouse driver presence status (number of buttons) */
#define g_mouse_swap_buttons      (*(int *)0xc36a)        /* Left-handed mouse button swap flag */
#define g_mouse_event_mask        (*(undefined2 *)0xc36c) /* User interrupt event mask */
#define g_mouse_event_handler_cs  (*(undefined2 *)0xc36e) /* User interrupt event handler CS */
#define g_mouse_event_handler_ip  (*(undefined2 *)0xc370) /* User interrupt event handler IP */
#define g_mouse_event_handler_ds  (*(undefined2 *)0xc372) /* User interrupt event handler DS */
#define g_mouse_saved_sp          (*(undefined2 *)0xc374) /* Preserved SP during mouse event dispatch */
#define g_mouse_saved_ss          (*(undefined2 *)0xc376) /* Preserved SS during mouse event dispatch */
#define g_dos_errno               (*(undefined2 *)0xbe42) /* MS-DOS system call error code register (errno) */
#define g_dos_major_version       (*(byte *)0xbe28)       /* MS-DOS major operating system version */
#define g_dos_minor_version       (*(byte *)0xbe29)       /* MS-DOS minor operating system version */
#define g_active_dialog_ctrl_offset   (*(int *)0x018c)    /* Active modal dialog control far pointer offset */
#define g_active_dialog_ctrl_segment  (*(int *)0x018e)    /* Active modal dialog control far pointer segment */
#define g_progress_counter            (*(int *)0x00e0)    /* Loading / mission setup progress step counter (0..100%) */
#define g_signal_number_table         ((int *)0xc2a8)     /* Table of supported POSIX/DOS signal numbers */
#define g_sigalrm_handler_ip          (*(int *)0xc2b6)    /* SIGALRM/SIGINT user handler IP */
#define g_sigalrm_handler_cs          (*(int *)0xc2b8)    /* SIGALRM/SIGINT user handler CS */
#define g_signal_default_handler_table ((int *)0xc2ba)    /* Table of default signal actions / handlers */
#define g_dos_version                 (*(undefined2 *)0xbe28) /* MS-DOS combined major and minor version word */
#define g_current_dir_scratch_buf     ((char *)0xbe58)    /* MS-DOS getcwd/getdcwd path formatting scratch buffer */
#define g_atexit_table                ((int *)0xcad0)     /* CRT atexit callback registration table (0xcad0..0xcae4) */
#define g_startup_table               ((int *)0xcae4)     /* CRT startup initialization callback table (0xcae4..0xcae8) */
#define g_abort_message_flag          (*(char *)0xda16)   /* Flag indicating whether to print '$'-terminated abort message */
#define g_dos_error_flags             (*(uint *)0xbe44)   /* CRT DOS error status flags bitmask (_doserrflags) */
#define g_dos_err_flags_table         ((uint *)0xc9f2)    /* CRT DOS error flags lookup table (-0x360e) */
#define g_dos_err_mapping_table       ((int *)0xca00)     /* CRT DOS error to errno mapping table (-0x3600) */
#define g_days_before_month_table     ((int *)0xc37c)     /* CRT cumulative days before month lookup table (-0x3c84) */
#define g_scenery_buffer_offset       (*(undefined2 *)0xcca0) /* Mission scenery allocated buffer offset */
#define g_scenery_buffer_segment      (*(int *)0xcca2)        /* Mission scenery allocated buffer segment */
#define g_scenery_object_handle_lo    (*(undefined2 *)0xcca4) /* Scenic object allocation handle low word */
#define g_scenery_object_handle_hi    (*(undefined2 *)0xcca6) /* Scenic object allocation handle high word */
#define g_scenery_render_cursor_offset (*(int *)0xcca8)       /* Scenery render cursor / state pointer offset */
#define g_scenery_render_cursor_segment (*(undefined2 *)0xccaa) /* Scenery render cursor / state pointer segment */
#define g_scenery_active_flag_offset  (*(int *)0xccac)        /* Scenery active status flag pointer offset */
#define g_scenery_active_flag_segment (*(undefined2 *)0xccae) /* Scenery active status flag pointer segment */
#define g_scenery_weather_data_offset (*(undefined2 *)0xccb0) /* Scenery weather data descriptor offset */
#define g_scenery_weather_data_segment (*(undefined2 *)0xccb2) /* Scenery weather data descriptor segment */
#define g_scenery_callback_offset     (*(int *)0xccb4)        /* Scenery environment callback pointer offset */
#define g_scenery_callback_segment    (*(undefined2 *)0xccb6) /* Scenery environment callback pointer segment */
#define g_stack_size_setting          (*(uint *)0x0188)   /* Configured/requested stack size setting (default 0x2000) */
#define g_psp_environment_segment     (*(undefined2 *)0xbe2e) /* MS-DOS PSP environment block segment */
#define g_argc                        (*(uint *)0xbe36)   /* Command-line argument count (argc) */
#define g_argv_offset                 (*(undefined2 *)0xbe38) /* Command-line argument pointer table offset */
#define g_argv_segment                (*(undefined2 *)0xbe3a) /* Command-line argument pointer table segment */
#define g_environment_pointer_offset  (*(undefined2 *)0xbe9c) /* Current environment block pointer offset */
#define g_environment_pointer_segment (*(undefined2 *)0xbe9e) /* Current environment block pointer segment */
#define g_env_path_var_name           ((const char *)0xbea4)  /* "PATH" environment variable name string */
#define g_argv_pointers_table         ((char **)0xbea7)   /* Table of parsed command line argument pointers (argv) */
#define g_heap_base_offset            (*(uint *)0xbf2f)   /* Far heap allocation base offset */
#define g_heap_base_segment           (*(uint *)0xbf31)   /* Far heap allocation base segment */
#define g_command_line_buffer         ((char *)0xdaf0)    /* Buffer holding copy of PSP command line tail */
#define g_fpu_status_word             (*(uint *)0xbe44)   /* x87 FPU status word / CRT error flags (_status87) */
#define g_fpu_status_byte             (*(uint8_t *)0xbe44)  /* x87 FPU status word low byte / exception flags */
#define g_fpu_control_word            (*(undefined2 *)0xbe46) /* x87 FPU control word (_control87) */
#define g_fpu_rounding_mode           (*(uint *)0xbe48)   /* x87 FPU rounding control setting */
#define g_fpu_precision_mode          (*(undefined2 *)0xbe4a) /* x87 FPU precision control setting */
#define g_fpu_tag_word                (*(undefined2 *)0xbe4c) /* x87 FPU tag / environment word */
#define g_fpu_default_env             ((undefined2 *)0xbe4e)  /* Default 5-word FPU environment structure template */
#define g_fpu_present_flag            (*(int *)0xc8fa)    /* Flag indicating whether 80x87 coprocessor hardware is present */
#define g_str_acos_domain_error       ((const char *)0xc904)  /* "acos: DOMAIN error" */
#define g_str_asin_domain_error       ((const char *)0xc909)  /* "asin: DOMAIN error" */
#define g_math_const_pi_over_4        (*(longdouble *)0xc93c) /* pi/4 = 0.78539816339744830962 */
#define g_math_const_sqrt_2           (*(longdouble *)0xc946) /* sqrt(2) = 1.41421356237309504880 */
#define g_math_const_one              (*(float *)0xc950)      /* 1.0f */
#define g_vga_current_color           (*(undefined1 *)0x0cd6) /* Active VGA color index (0..15) */
#define g_vga_write_mode_mask         (*(undefined1 *)0x0cd8) /* VGA Graphics Controller rotate/logical op mask */
#define g_map_origin_x                (*(int *)0x0ce0)        /* Map viewport origin X offset */
#define g_map_origin_y                (*(int *)0x0ce2)        /* Map viewport origin Y offset */
#define g_terrain_mesh_offset         (*(int *)0x1850)        /* Terrain elevation mesh buffer offset */
#define g_terrain_mesh_segment        (*(undefined2 *)0x1852) /* Terrain elevation mesh buffer segment */
#define g_map_zoom_shift_scale_x      (*(byte *)0x1860)       /* Map linear feature horizontal zoom shift factor */
#define g_map_zoom_shift_scale_y      (*(byte *)0x1861)       /* Map linear feature vertical zoom shift factor */
#define g_map_symbol_scale_shift_x    (*(byte *)0x1862)       /* Map icon/symbol horizontal scale shift factor */
#define g_map_symbol_scale_shift_y    (*(byte *)0x1863)       /* Map icon/symbol vertical scale shift factor */
#define g_map_symbol_palette_table    ((char *)0x1864)        /* Map icon color/palette mapping table */
#define g_map_symbol_index_table      ((undefined2 *)0x197e)  /* Map symbol pointer index table */
#define g_map_vector_roads_table      ((int *)0x217e)         /* Vector polyline feature table (roads/rivers) */
#define g_viewport_clip_min_x         (*(int *)0xced6)        /* Map viewport bounding clip rectangle min X */
#define g_viewport_clip_min_y         (*(int *)0xced8)        /* Map viewport bounding clip rectangle min Y */
#define g_viewport_clip_max_x         (*(int *)0xceda)        /* Map viewport bounding clip rectangle max X */
#define g_viewport_clip_max_y         (*(int *)0xcedc)        /* Map viewport bounding clip rectangle max Y */
#define g_mission_planner_active_flag (*(undefined1 *)0x1232) /* Mission planner active / enabled flag (bit 0) */
#define g_mission_planner_stage_index (*(uint *)0x1234)       /* Mission planner current setup stage index (0..6) */
#define bRam00031232                  g_mission_planner_active_flag /* Legacy symbol alias */
#define uRam00031234                  g_mission_planner_stage_index /* Legacy symbol alias */
#define g_mission_package_alloc_offset (*(undefined2 *)0x1242) /* Mission flight package allocated heap buffer memory offset */
#define g_mission_package_alloc_segment (*(undefined2 *)0x1244) /* Mission flight package allocated heap buffer memory segment */
#define g_mission_flightplan_buffer_offset (*(undefined2 *)0x1246) /* Mission flightplan node buffer memory offset */
#define g_mission_flightplan_buffer_segment (*(int *)0x1248)  /* Mission flightplan node buffer memory segment */
#define g_mission_package_substage    (*(undefined2 *)0x124a) /* Mission package sub-operation stage code */
#define g_mission_planner_substage_idx (*(uint *)0x124c)      /* Mission planner sub-stage dispatch table index */
#define g_mission_package_ready_flag  (*(int *)0x124e)        /* Mission flight package initialized and ready flag */
#define g_mission_planner_jump_table  ((code **)0x12d8)       /* Jump table for mission planner stages 0..6 */
#define g_mission_timer_deadline_lo   (*(uint *)0x132c)       /* Mission planning timer wait deadline timestamp low word */
#define g_mission_timer_deadline_hi   (*(int *)0x132e)        /* Mission planning timer wait deadline timestamp high word */
#define g_mission_stage_dispatch_table ((code **)0x1330)      /* Jump table for mission planning sub-stages 0..12 */
#define g_render_squadron_idx         (*(int *)0xbc06)        /* Active rendering squadron index */
#define g_render_target_idx           (*(int *)0xbc08)        /* Active rendering tactical target waypoint index */
#define g_active_airfield_min_idx     (*(int *)0xda04)        /* Minimum airfield / squadron index for package */
#define g_active_airfield_max_idx     (*(int *)0xda06)        /* Maximum airfield / squadron index for package */
#define g_env_comspec_var_name        ((const char *)0xc328)  /* "COMSPEC" environment variable name string */
#define g_default_command_flag        ((const char *)0xc333)  /* "/c" command interpreter execution switch string */
#define g_ext_exe_string              ((const char *)0xc348)  /* ".EXE" executable extension string */
#define g_ext_com_string              ((const char *)0xc34a)  /* ".COM" command executable extension string */
#define g_shell_command_table         ((int *)0xc34e)         /* Command extension character dispatch table */
#define g_env_path_var_name2          ((const char *)0xc35e)  /* "PATH" environment variable name string */
#define g_stdio_file_table            ((void *)0xc066)        /* Standard C I/O stream table (32 FILE structures, 16 bytes each) */
#define g_rand_seed_lo                (*(uint16_t *)0xc364)   /* Pseudo-random number generator seed (low 16 bits) */
#define g_rand_seed_hi                (*(uint16_t *)0xc366)   /* Pseudo-random number generator seed (high 16 bits) */
#define g_threat_filter_flags         (*(uint16_t *)0x0d7a)   /* Tactical threat / radar display filter bitmask */
#define g_threat_preview_mode         (*(int16_t *)0x0da8)    /* Threat preview display mode (0=standard, 1=detailed) */
#define g_label_list_tail_offset      (*(undefined2 *)0x14e8) /* Pointer offset to tail of label doubly-linked list */
#define g_label_list_tail_segment     (*(undefined2 *)0x14ea) /* Pointer segment to tail of label doubly-linked list */
#define g_label_list_head_offset      (*(undefined2 *)0x14ec) /* Pointer offset to head of label doubly-linked list */
#define g_label_list_head_segment     (*(undefined2 *)0x14ee) /* Pointer segment to head of label doubly-linked list */
#define g_label_list_dirty_flag       (*(uint16_t *)0x14f0)   /* Flag indicating label list has been modified */
#define g_target_classification_table ((const char *)0x1864)  /* Feature code to tactical target classification lookup table */

/* ========================================================================= */
/* Segment 23a5: Planar VGA Mode 12h Drawing Primitives, Window Clipping & Offscreen Latch Blitter */
/* ========================================================================= */
#define ui_window_0008            vga_draw_pixel
#define ui_window_00a6            vcm_table_trampoline
#define ui_window_00bf            vga_draw_horizontal_line
#define ui_window_0204            vga_blit_glyph_scanlines_4byte
#define ui_window_03fb            vga_blit_glyph_scanlines_5byte
#define ui_window_0624            vga_draw_vertical_line
#define ui_window_06f9            vga_fill_solid_rect
#define ui_window_0887            vga_fill_pattern_rect
#define ui_window_0ad7            vga_draw_glyph_8x16
#define ui_window_0e68            vga_set_viewport_clip_window
#define ui_window_0ecf            vga_blit_offscreen_window_buffer
#define ui_window_0f8a            vga_restore_cursor_under_box
#define ui_window_0fe5            vga_save_cursor_under_box
#define ui_window_1048            joystick_read_axis_resistance

/* Prototypes for Segment 23a5 (ui_window.c) */
void vga_draw_pixel(undefined2 caller_cs, int pixel_x, int pixel_y);
void vcm_table_trampoline(undefined2 caller_cs, undefined2 line_x1, undefined2 line_y1, undefined2 line_x2, undefined2 line_y2);
undefined4 vga_draw_horizontal_line(undefined2 caller_cs, int x1, int x2, int line_y);
void vga_blit_glyph_scanlines_4byte(undefined2 caller_cs, uint glyph_x, int glyph_x_end, int glyph_y, int glyph_height, undefined1 *p_glyph_data, undefined2 data_seg);
void vga_blit_glyph_scanlines_5byte(undefined2 caller_cs, uint glyph_x, int glyph_x_end, int glyph_y, int glyph_height, undefined1 *p_glyph_data, undefined2 data_seg);
void vga_draw_vertical_line(undefined2 caller_cs, int line_x, int y1, int y2);
void vga_fill_solid_rect(undefined2 caller_cs, int x1, int y1, int x2, int y2);
undefined4 vga_fill_pattern_rect(undefined2 caller_cs, int x1, int y1, int x2, int y2);
void vga_draw_glyph_8x16(undefined2 caller_cs, int glyph_x, int glyph_y, uint char_code);
void vga_set_viewport_clip_window(undefined2 caller_cs, int win_left, int win_top, int win_right, int win_bottom);
void vga_blit_offscreen_window_buffer(void);
uint vga_restore_cursor_under_box(void);
uint vga_save_cursor_under_box(undefined2 caller_cs, undefined1 *p_vram_src);
int joystick_read_axis_resistance(undefined2 caller_cs, byte axis_mask);

/* Planar VGA Mode 12h & Window Drawing Globals (DGROUP) */
#define g_vga_set_reset_color     (*(undefined1 *)0x0cd6)  /* VGA active drawing color for Set/Reset register */
#define g_vga_rotate_raster_op    (*(undefined1 *)0x0cd8)  /* VGA active Data Rotate / Raster Op register setting */
#define g_vga_origin_x            (*(int *)0x0ce0)         /* Viewport origin X coordinate offset */
#define g_vga_origin_y            (*(int *)0x0ce2)         /* Viewport origin Y coordinate offset */
#define g_vga_left_edge_mask_table ((byte *)0x1602)        /* Left edge start bitmask lookup table (8 entries) */
#define g_vga_right_edge_mask_table ((byte *)0x160a)       /* Right edge end bitmask lookup table (8 entries) */
#define g_glyph_8x16_shift_buffer ((uint *)0x1612)         /* Shifted 16-row scanline buffer for 8x16 font glyphs */
#define g_font_8x16_offset        (*(int *)0x1632)         /* 8x16 ROM/RAM font glyph table memory offset */
#define g_font_8x16_segment       (*(undefined2 *)0x1634)  /* 8x16 ROM/RAM font glyph table memory segment */
#define g_window_clip_left        (*(int *)0x1636)         /* Viewport clipping window left edge */
#define g_window_clip_top         (*(int *)0x1638)         /* Viewport clipping window top edge */
#define g_window_clip_width       (*(int *)0x163a)         /* Viewport clipping window width */
#define g_window_clip_height      (*(int *)0x163c)         /* Viewport clipping window height */
#define g_vga_saved_cursor_vram_ptr (*(undefined2 *)0x163e) /* Video RAM address pointer to cursor under-box */
#define g_vga_scanline_shift_buffer ((undefined1 *)0x1640) /* Staging buffer for shifted glyph scanlines */
#define g_cursor_under_box_buffer ((undefined1 *)0x9600)   /* Staging buffer for saved cursor under-box video RAM (16 rows * 3 bytes) */
#define g_offscreen_window_buffer ((undefined1 *)0x9c40)   /* Offscreen rendered window buffer for latch copy */

/* ========================================================================= */
/* VSEG 40: Cockpit Multi-Function Display (MFD) Failure, Stores & Status Indicator Subsystem */
/* ========================================================================= */
#define mfd_status_fdc0           ui_event_dispatch_message
#define mfd_status_fdc1           ui_event_dispatch_message_near
#define mfd_status_ff4c           mfd_stores_management_dialog_event_loop
#define mfd_status_ff4d           mfd_stores_management_dialog_event_loop_near
#define mfd_status_0141           mfd_stores_status_update_all_stations
#define mfd_status_0142           mfd_stores_status_update_all_stations_near

/* Prototypes for VSEG 40 (mfd_status.c) */
void ui_event_dispatch_message(undefined2 caller_cs, int *p_event_record);
void ui_event_dispatch_message_near(undefined2 caller_cs, int *p_event_record);
void mfd_stores_management_dialog_event_loop(void);
void mfd_stores_management_dialog_event_loop_near(void);
void mfd_stores_status_update_all_stations(void);
void mfd_stores_status_update_all_stations_near(void);

/* Cockpit MFD & UI Message Dispatch Globals (DGROUP) */
#define g_ui_event_message_table  ((int *)0x015c)          /* Table of 12 recognized UI event message type codes */
#define g_active_control_offset   (*(int *)0x0190)         /* Memory offset to active UI control record */
#define g_active_control_segment  (*(int *)0x0192)         /* Memory segment to active UI control record */
#define g_mfd_active_flag         (*(undefined2 *)0x0d7e)  /* Cockpit MFD stores management display active flag */

/* ========================================================================= */
/* VSEG 68: Tactical Frontline & Theater Threat Matrix Evaluation Engine      */
/* ========================================================================= */
#define ui_calibration_1bc0       tactical_frontline_matrix_init
#define ui_calibration_1bc1       tactical_frontline_matrix_init_near
#define ui_calibration_2003       tactical_frontline_wavefront_diffuse_near
#define ui_calibration_22e0       tactical_frontline_calc_territory_balance
#define ui_calibration_22e1       tactical_frontline_calc_territory_balance_near
#define ui_calibration_23c7       tactical_frontline_compute_air_defense_threat
#define ui_calibration_23c8       tactical_frontline_compute_air_defense_threat_near
#define ui_calibration_2443       tactical_frontline_compute_ground_force_density
#define ui_calibration_2444       tactical_frontline_compute_ground_force_density_near
#define ui_calibration_2517       tactical_frontline_tally_force_strengths
#define ui_calibration_2518       tactical_frontline_tally_force_strengths_near
#define ui_calibration_2650       tactical_frontline_compute_airfield_density
#define ui_calibration_2651       tactical_frontline_compute_airfield_density_near
#define ui_calibration_26e6       tactical_frontline_compute_radar_coverage
#define ui_calibration_26e7       tactical_frontline_compute_radar_coverage_near
#define ui_calibration_276a       tactical_frontline_evaluate_theater_balance
#define ui_calibration_276b       tactical_frontline_evaluate_theater_balance_near

/* Prototypes for VSEG 68 (ui_calibration.c) */
void tactical_frontline_matrix_init(void);
void tactical_frontline_matrix_init_near(void);
void tactical_frontline_wavefront_diffuse_near(void);
undefined2 tactical_frontline_calc_territory_balance(void);
undefined2 tactical_frontline_calc_territory_balance_near(void);
void tactical_frontline_compute_air_defense_threat(void);
void tactical_frontline_compute_air_defense_threat_near(void);
void tactical_frontline_compute_ground_force_density(void);
void tactical_frontline_compute_ground_force_density_near(void);
void tactical_frontline_tally_force_strengths(void);
void tactical_frontline_tally_force_strengths_near(void);
void tactical_frontline_compute_airfield_density(void);
void tactical_frontline_compute_airfield_density_near(void);
void tactical_frontline_compute_radar_coverage(void);
void tactical_frontline_compute_radar_coverage_near(void);
undefined2 tactical_frontline_evaluate_theater_balance(void);
undefined2 tactical_frontline_evaluate_theater_balance_near(void);

/* Tactical Frontline & Theater Threat Matrix Globals (DGROUP / Far Data) */
#define g_frontline_matrix_buffer       ((char *)0xb838)        /* Tactical battlefield 32x32 frontline wavefront diffusion matrix buffer (1024 bytes) */
#define g_terrain_mask_primary_offset   (*(undefined2 *)0xdbc)  /* Offset to 32x32 primary territory ownership mask */
#define g_terrain_mask_primary_segment  (*(undefined2 *)0xdbe)  /* Segment to 32x32 primary territory ownership mask */
#define g_terrain_mask_secondary_offset (*(undefined2 *)0xdc0)  /* Offset to 32x32 secondary territory ownership mask */
#define g_terrain_mask_secondary_segment (*(undefined2 *)0xdc2) /* Segment to 32x32 secondary territory ownership mask */
#define g_theater_side_mode             (*(int *)0xda8)         /* Theater side evaluation / manual override mode flag */
#define g_threat_air_defense_friendly   uRam00040768            /* Friendly Surface-to-Air Missile (SAM) and AAA air defense threat factor */
#define g_threat_air_defense_enemy      uRam0004077c            /* Enemy Surface-to-Air Missile (SAM) and AAA air defense threat factor */
#define g_threat_ground_force_friendly  uRam0004076c            /* Friendly ground armor and infantry force concentration density */
#define g_threat_ground_force_enemy     uRam00040780            /* Enemy ground armor and infantry force concentration density */
#define g_threat_infrastructure_friendly uRam00040770           /* Friendly infrastructure and command/logistics threat rating */
#define g_threat_infrastructure_enemy   uRam00040784            /* Enemy infrastructure and command/logistics threat rating */
#define g_threat_airfield_density_friendly uRam00040774         /* Friendly airfield logistic capacity and strike density metric */
#define g_threat_airfield_density_enemy uRam00040788            /* Enemy airfield logistic capacity and strike density metric */
#define g_threat_radar_coverage_friendly uRam00040778           /* Friendly early warning and ground intercept radar coverage factor */
#define g_threat_radar_coverage_enemy   uRam0004078c            /* Enemy early warning and ground intercept radar coverage factor */
#define g_theater_balance_friendly      uRam00040790            /* Aggregated friendly theater combat balance score */
#define g_theater_balance_enemy         uRam00040794            /* Aggregated enemy theater combat balance score */
#define g_theater_friendly_rating       iRam00040798            /* Friendly theater strategic advancement and combat rating */
#define g_theater_enemy_rating          iRam0004079a            /* Enemy theater strategic advancement and combat rating */
#define g_theater_friendly_strength_sum iRam0004079c            /* Total friendly theater ground and infrastructure force strength tally */
#define g_theater_enemy_strength_sum    iRam0004079e            /* Total enemy theater ground and infrastructure force strength tally */
#define g_theater_friendly_max_strength iRam0002fe28            /* Maximum recorded friendly theater combat strength point tally */
#define g_theater_enemy_max_strength    iRam0002fe2a            /* Maximum recorded enemy theater combat strength point tally */
#define g_theater_friendly_cells        iRam0002fdca            /* Current count of territory grid cells under friendly control */
#define g_theater_enemy_cells           iRam0002fdce            /* Current count of territory grid cells under enemy control */
#define g_theater_friendly_prev_cells   iRam0002fdcc            /* Previous count of territory grid cells under friendly control */
#define g_theater_enemy_prev_cells      iRam0002fdd0            /* Previous count of territory grid cells under enemy control */
#define g_theater_ground_advantage_flag iRam0002fdd2            /* Strategic ground force combat advantage flag (-1, 0, 1) */
#define g_theater_air_superiority_flag  iRam0002fdd4            /* Strategic air superiority advantage flag (0, 1) */
#define g_theater_friendly_advancing    iRam00024bd0            /* Friendly territory advance flag (1 if expanding, 0 if retreating) */
#define g_theater_enemy_advancing       iRam00024bd2            /* Enemy territory advance flag (1 if expanding, 0 if retreating) */
#define g_overlay_operation_code        (*(undefined2 *)0x591a) /* Active overlay notification / SWI 0x3F operation parameter code */

/* ========================================================================= */
/* VSEG 63: Interactive UI Window Manager Subsystem                          */
/* ========================================================================= */
#define files_config_check_0030   ui_window_on_mouse_button_down
#define files_config_check_0031   ui_window_on_mouse_button_down_near
#define files_config_check_01b0   ui_window_on_drag_mouse_move
#define files_config_check_01b1   ui_window_on_drag_mouse_move_near
#define files_config_check_0320   ui_window_on_drag_mouse_button_up
#define files_config_check_0321   ui_window_on_drag_mouse_button_up_near
#define files_config_check_0550   ui_window_draw_frame_and_titlebar
#define files_config_check_0551   ui_window_draw_frame_and_titlebar_near

/* Prototypes for VSEG 63 (files_config_check.c) */
void ui_window_on_mouse_button_down(undefined2 caller_cs, int *p_event_record);
void ui_window_on_mouse_button_down_near(undefined2 caller_cs, int *p_event_record);
void ui_window_on_drag_mouse_move(undefined2 caller_cs, int *p_event_record);
void ui_window_on_drag_mouse_move_near(undefined2 caller_cs, int *p_event_record);
void ui_window_on_drag_mouse_button_up(undefined2 caller_cs, int *p_event_record);
void ui_window_on_drag_mouse_button_up_near(undefined2 caller_cs, int *p_event_record);
void ui_window_draw_frame_and_titlebar(undefined2 caller_cs, undefined4 p_window_node);
void ui_window_draw_frame_and_titlebar_near(undefined2 caller_cs, undefined4 p_window_node);

/* UI Window Dragging, XOR Rubber-Band & Close Gadget Globals (DGROUP) */
#define g_drag_origin_offset_x    (*(int *)0xcc48)        /* Mouse X offset relative to dragged window left edge */
#define g_drag_origin_offset_y    (*(int *)0xcc4a)        /* Mouse Y offset relative to dragged window top edge */
#define g_window_close_clicked_flag (*(undefined2 *)0xcc4c) /* Flag indicating window close gadget currently depressed */
#define g_window_drag_in_progress (*(undefined2 *)0xcc4e) /* Flag indicating interactive window drag in progress */
#define g_xor_drag_rect_left      (*(int *)0xb5fa)        /* Left coordinate of active XOR rubber-band drag box */
#define g_xor_drag_rect_top       (*(int *)0xb5fc)        /* Top coordinate of active XOR rubber-band drag box */
#define g_xor_drag_rect_right     (*(int *)0xb5fe)        /* Right coordinate of active XOR rubber-band drag box */
#define g_xor_drag_rect_bottom    (*(int *)0xb600)        /* Bottom coordinate of active XOR rubber-band drag box */
#define g_dragged_window_width    (*(int *)0xb602)        /* Width of dragged window bounding rectangle */
#define g_dragged_window_height   (*(int *)0xb604)        /* Height of dragged window bounding rectangle */
#define g_mouse_cursor_suppress_flag (*(undefined2 *)0x0caa) /* Mouse cursor suppression flag during window dragging */
#define g_dragged_window_offset   (*(int *)0x018c)        /* Active dragged window control structure offset */
#define g_dragged_window_segment  (*(int *)0x018e)        /* Active dragged window control structure segment */

/* ========================================================================= */
/* Segment 2ebb: C Runtime Floating-Point String Conversion Subsystem        */
/* ========================================================================= */
#define disk_services_0006        crt_atof
#define disk_services_0007        crt_atof_near
#define disk_services_003a        crt_strtod
#define disk_services_003b        crt_strtod_near

/* Prototypes for Segment 2ebb (disk_services.c) */
void crt_atof(undefined2 caller_cs, undefined2 str_offset, undefined2 str_seg);
void crt_atof_near(undefined2 caller_cs, undefined2 str_offset, undefined2 str_seg);
uint crt_strtod(undefined2 caller_cs, char *p_str_curr, undefined2 *p_endptr_out);
uint crt_strtod_near(undefined2 caller_cs, char *p_str_curr, undefined2 *p_endptr_out);

/* CRT Floating-Point String Conversion Constants & Tables (DGROUP) */
#define g_fpu_special_double_constants ((int *)0xcab8)   /* Table of FPU special double constants / infinity / NaN */
#define g_ctype_hex_table              ((byte *)0xc7f9)  /* Hexadecimal digit lookup / ctype classification table */

/* ========================================================================= */
/* Segment 2d9b: C Runtime Formatted Scanner, String & QuickSort Subsystem   */
/* ========================================================================= */
#define string_runtime_0004       crt_fscanf
#define string_runtime_0005       crt_fscanf_near
#define string_runtime_0031       crt_scanf
#define string_runtime_0032       crt_scanf_near
#define string_runtime_005d       crt_scan_str_getc
#define string_runtime_005e       crt_scan_str_getc_near
#define string_runtime_0088       crt_scan_str_ungetc
#define string_runtime_0089       crt_scan_str_ungetc_near
#define string_runtime_00ab       crt_sscanf
#define string_runtime_00ac       crt_sscanf_near
#define string_runtime_00d7       crt_doscan
#define string_runtime_069d       crt_scan_parse_float
#define string_runtime_08fc       crt_scan_build_scanset_bitmap
#define string_runtime_0a2c       crt_strnicmp
#define string_runtime_0a2d       crt_strnicmp_near
#define string_runtime_0aae       crt_qsort
#define string_runtime_0aaf       crt_qsort_near
#define string_runtime_0d2a       crt_qsort_swap_words
#define string_runtime_0d5c       crt_qsort_swap_bytes

/* Prototypes for Segment 2d9b (string_runtime.c) */
void crt_fscanf(undefined2 caller_cs, undefined2 p_stream_offset, undefined2 p_stream_seg, undefined2 p_format_offset, undefined2 p_format_seg);
void crt_fscanf_near(undefined2 caller_cs, undefined2 p_stream_offset, undefined2 p_stream_seg, undefined2 p_format_offset, undefined2 p_format_seg);
void crt_scanf(void);
void crt_scanf_near(void);
int crt_scan_str_getc(undefined2 caller_cs, int *p_str_ptr);
int crt_scan_str_getc_near(undefined2 caller_cs, int *p_str_ptr);
int crt_scan_str_ungetc(undefined2 caller_cs, int char_to_unget, int *p_str_ptr);
int crt_scan_str_ungetc_near(undefined2 caller_cs, int char_to_unget, int *p_str_ptr);
void crt_sscanf(void);
void crt_sscanf_near(void);
undefined2 crt_doscan(code *pfn_ungetc, undefined2 ungetc_seg, code *pfn_getc, undefined2 getc_seg, undefined2 stream_arg1, undefined2 stream_arg2, char *p_format_offset, undefined2 p_format_seg, int p_vararg_list);
undefined2 crt_scan_parse_float(int p_scan_ctx);
int crt_scan_build_scanset_bitmap(int *p_scan_ctx);
int crt_strnicmp(undefined2 caller_cs, char *p_str1, char *p_str2, int max_len);
int crt_strnicmp_near(undefined2 caller_cs, char *p_str1, char *p_str2, int max_len);
void crt_qsort(undefined2 caller_cs, uint array_base_offset, uint array_base_segment, int element_count, uint element_width, code *pfn_compare);
void crt_qsort_near(undefined2 caller_cs, uint array_base_offset, uint array_base_segment, int element_count, uint element_width, code *pfn_compare);
void crt_qsort_swap_words(undefined2 *p_elem_a, undefined2 *p_elem_b, int word_count);
void crt_qsort_swap_bytes(undefined1 *p_elem_a, undefined1 *p_elem_b, int byte_count);

/* CRT Formatted Scanner and QuickSort Globals & Tables (DGROUP) */
#define g_crt_stdin_stream             ((void *)0xc066)        /* Standard input stream (stdin, first entry in g_stdio_file_table) */
#define g_crt_scan_specifier_table     ((int *)0xc466)         /* Formatted scanner '%' conversion specifier character lookup table */
#define g_crt_scan_float_dispatch      (*(undefined2 *)0xc4e6) /* Indirect function pointer for _doscan floating-point scanner thunk */
#define g_qsort_threshold              (*(int *)0xc758)        /* Quicksort partitioning size threshold (insertion sort cutoff) */

/* ========================================================================= */
/* Segment 291d: IEEE-754 Floating-Point Runtime, Scaling & FPU Helpers      */
/* ========================================================================= */
#define math_runtime_031f         fpu_validate_double_range
#define math_runtime_0b4d         crt_float_to_double
#define math_runtime_0bbf         crt_double_to_float
#define math_runtime_0c2c         crt_int16_to_double
#define math_runtime_0c66         crt_int32_to_double
#define math_runtime_0d8f         fpu_emulation_thunk
#define math_runtime_0da9         fpu_pack_extended_double
#define math_runtime_10b7         fpu_unpack_extended_double
#define math_runtime_1648         crt_ldexp
#define math_runtime_1649         crt_ldexp_near
#define math_runtime_1716         crt_frexp
#define math_runtime_1793         crt_modf_fpu
#define math_runtime_180d         crt_modf_emu
#define math_runtime_1a90         fpu_compare_doubles
#define math_runtime_1b6d         fpu_negate_double
#define math_runtime_1bba         fpu_abs_double
#define math_runtime_1cd4         fpu_save_status_word
#define math_runtime_1cff         fpu_save_status_word_alt
#define math_runtime_1d23         fpu_check_exceptions_0
#define math_runtime_1d42         fpu_check_exceptions_1
#define math_runtime_1d4b         fpu_check_exceptions_2
#define math_runtime_1d60         fpu_wait_clear_0
#define math_runtime_1d70         crt_ftol_int16
#define math_runtime_1d8d         crt_ftol_int32
#define math_runtime_1da5         fpu_wait_clear_1
#define math_runtime_1db3         fpu_read_status_word
#define math_runtime_1dbf         fpu_read_status_word_alt
#define math_runtime_1dcc         fpu_wait_clear_2

/* Prototypes for Segment 291d (math_runtime.c) */
uint fpu_validate_double_range(void);
undefined4 crt_float_to_double(void);
float crt_double_to_float(undefined2 double_mid_word, undefined2 double_high_word);
undefined4 crt_int16_to_double(void);
undefined4 crt_int32_to_double(void);
void fpu_emulation_thunk(void);
undefined2 fpu_pack_extended_double(undefined2 unused_cs, int mantissa_word0, int mantissa_word1, int mantissa_word2, uint exponent_word);
undefined4 fpu_unpack_extended_double(void);
undefined4 crt_ldexp(undefined2 caller_cs, double val_double, int scale_exp);
undefined4 crt_ldexp_near(undefined2 caller_cs, double val_double, int scale_exp);
uint crt_frexp(undefined2 caller_cs, int mantissa_low, uint mantissa_mid_lo, uint mantissa_mid_hi, uint exponent_word, int *p_out_exponent);
void crt_modf_fpu(void);
uint crt_modf_emu(undefined2 caller_cs, undefined2 unused_param2, uint mantissa_mid_lo, uint mantissa_mid_hi);
void fpu_compare_doubles(void);
undefined2 fpu_negate_double(undefined2 unused_cs, int mantissa_word, uint exponent_word);
void fpu_abs_double(void);
undefined2 fpu_save_status_word(void);
undefined2 fpu_save_status_word_alt(void);
undefined2 fpu_check_exceptions_0(void);
undefined2 fpu_check_exceptions_1(void);
undefined2 fpu_check_exceptions_2(void);
void fpu_wait_clear_0(void);
int crt_ftol_int16(void);
long crt_ftol_int32(void);
void fpu_wait_clear_1(void);
undefined2 fpu_read_status_word(void);
undefined2 fpu_read_status_word_alt(void);
void fpu_wait_clear_2(void);

/* Floating-Point Scaling and Hardware Globals (DGROUP & Jump Tables) */
#define g_fpu_ldexp_shift_table        ((code *)0x168c)        /* Software emulation ldexp shift jump table */

/* Backward Compatibility Aliases for Segment 111b (dos_spawn.c) */
#define dos_spawn_0000            vseg_overlay_manager_init
#define dos_spawn_0001            vseg_overlay_manager_init_near
#define dos_spawn_00c0            vseg_overlay_manager_shutdown
#define dos_spawn_00c1            vseg_overlay_manager_shutdown_near
#define dos_spawn_011c            vseg_overlay_lru_insert_head
#define dos_spawn_0184            vseg_overlay_lru_unlink_node
#define dos_spawn_01f6            vseg_overlay_init_free_pool
#define dos_spawn_0274            vseg_overlay_calc_resident_memory
#define dos_spawn_0275            vseg_overlay_calc_resident_memory_near
#define dos_spawn_02d4            vseg_overlay_patch_stack_frames
#define dos_spawn_039a            vseg_overlay_alloc_descriptor
#define dos_spawn_03c3            vseg_overlay_free_descriptor
#define dos_spawn_03ec            vseg_overlay_purge_evicted_frames
#define dos_spawn_0439            vseg_overlay_query_max_overlays
#define dos_spawn_04b7            vseg_overlay_evict_lru_handler
#define dos_spawn_04b8            vseg_overlay_evict_lru_handler_near
#define dos_spawn_055a            vseg_overlay_demand_load
#define dos_spawn_055b            vseg_overlay_demand_load_near
#define dos_spawn_0679            vseg_overlay_touch_mru
#define dos_spawn_071f            vseg_overlay_lock_resident
#define dos_spawn_0720            vseg_overlay_lock_resident_near
#define dos_spawn_0753            vseg_overlay_unlock_resident
#define dos_spawn_0754            vseg_overlay_unlock_resident_near
#define dos_spawn_07af            vseg_overlay_is_resident
#define dos_spawn_07b0            vseg_overlay_is_resident_near

/* Prototypes for Segment 111b (dos_spawn.c) */
void vseg_overlay_manager_init(void);
void vseg_overlay_manager_init_near(void);
void vseg_overlay_manager_shutdown(void);
void vseg_overlay_manager_shutdown_near(void);
void vseg_overlay_lru_insert_head(int overlay_idx);
void vseg_overlay_lru_unlink_node(int overlay_idx);
void vseg_overlay_init_free_pool(void);
undefined4 vseg_overlay_calc_resident_memory(void);
undefined4 vseg_overlay_calc_resident_memory_near(void);
void vseg_overlay_patch_stack_frames(uint target_seg, undefined1 overlay_id);
void vseg_overlay_alloc_descriptor(char *p_msg_str);
void vseg_overlay_free_descriptor(undefined2 offset_lo, undefined2 offset_hi);
void vseg_overlay_purge_evicted_frames(int read_bytes, undefined2 buf_lo, undefined2 buf_hi);
int vseg_overlay_query_max_overlays(void);
undefined2 vseg_overlay_evict_lru_handler(void);
undefined2 vseg_overlay_evict_lru_handler_near(void);
int vseg_overlay_demand_load(undefined2 caller_cs, int overlay_idx, undefined2 caller_arg3);
int vseg_overlay_demand_load_near(undefined2 caller_cs, int overlay_idx, undefined2 caller_arg3);
void vseg_overlay_touch_mru(undefined2 *p_vseg_desc, undefined2 load_segment);
void vseg_overlay_lock_resident(undefined2 caller_cs, int overlay_idx);
void vseg_overlay_lock_resident_near(undefined2 caller_cs, int overlay_idx);
void vseg_overlay_unlock_resident(undefined2 caller_cs, int overlay_idx);
void vseg_overlay_unlock_resident_near(undefined2 caller_cs, int overlay_idx);
undefined4 vseg_overlay_is_resident(void);
undefined4 vseg_overlay_is_resident_near(void);

/* VSEG Dynamic Overlay Manager Globals (DGROUP / Segment 111b) */
#define g_vseg_manager_initialized     (*(char *)0xda16)       /* VSEG dynamic overlay subsystem initialized flag */
#define g_vseg_saved_vector_offset     (*(undefined2 *)0xcaec) /* Saved prior overlay intercept vector offset */
#define g_vseg_saved_vector_segment    (*(undefined2 *)0xcaee) /* Saved prior overlay intercept vector segment */
#define g_vseg_active_vector_offset    (*(undefined2 *)0xc288) /* Active overlay intercept vector offset */
#define g_vseg_active_vector_segment   (*(undefined2 *)0xc28a) /* Active overlay intercept vector segment */
#define g_vseg_free_list_offset        (*(int *)0xcd0a)        /* Head of free descriptor singly-linked pool offset */
#define g_vseg_free_list_segment       (*(undefined2 *)0xcd0c) /* Head of free descriptor singly-linked pool segment */
#define g_vseg_desc_pool_offset        (*(int *)0xcd0e)        /* Allocated descriptor pool memory offset */
#define g_vseg_desc_pool_segment       (*(undefined2 *)0xcd10) /* Allocated descriptor pool memory segment */
#define g_vseg_table_handle            (*(undefined2 *)0xcd12) /* MS-DOS file handle for overlay executable binary */
#define g_vseg_lru_head_index          iRam00034718            /* Index of most recently used overlay in LRU cache */
#define g_vseg_total_count             (*(uint *)0xcacc)       /* Total number of VSEG overlays defined */
#define g_vseg_locked_index            (*(uint *)0xcaea)       /* Index of currently locked overlay exempt from eviction */
#define g_vseg_resident_count          (*(int *)0xe2)          /* Count of currently resident loaded overlays */
#define g_vseg_identity_table          ((int *)0x001c)         /* 256-word identity lookup table (table[i] = i) */
#define g_vseg_base_segment            (*(int *)0xcae8)        /* Base segment address for overlay code loading */
#define g_vseg_header_offset           (*(int *)0xcaca)        /* Overlay table header file offset */
#define g_vseg_drive_id                (*(undefined1 *)0xcace) /* Overlay drive / file descriptor ID byte */
#define g_vseg_req_overlay_idx         (*(int *)0xcd06)        /* Requested overlay index for demand-load */
#define g_vseg_req_caller_arg          (*(undefined2 *)0xcd08) /* Caller context argument for demand-load */

/* Backward Compatibility Aliases for Segments 2625 & 2663 (weather_clock.c) */
#define time_clock_0004           crt_fwrite
#define time_clock_0005           crt_fwrite_near
#define time_clock_016a           crt_fread
#define time_clock_016b           crt_fread_near
#define time_clock_02de           crt_puts
#define time_clock_02df           crt_puts_near
#define time_clock_032e           crt_fputs
#define time_clock_032f           crt_fputs_near
#define time_clock_0368           crt_fgets
#define time_clock_0369           crt_fgets_near
#define weather_000c              crt_ungetc
#define weather_000d              crt_ungetc_near
#define weather_00a9              crt_fseek
#define weather_00aa              crt_fseek_near
#define weather_0243              crt_ftell
#define weather_0244              crt_ftell_near
#define weather_02db              crt_fgetpos
#define weather_02dc              crt_fgetpos_near
#define weather_030b              crt_clearerr
#define weather_030c              crt_clearerr_near
#define crt_fsetpos               crt_clearerr
#define crt_fsetpos_near          crt_clearerr_near

/* Prototypes for Segments 2625 & 2663 (weather_clock.c) */
uint crt_fwrite(undefined2 caller_cs, char *p_buf, undefined2 buf_seg, uint item_size, uint item_count, int *p_stream);
uint crt_fwrite_near(undefined2 caller_cs, char *p_buf, undefined2 buf_seg, uint item_size, uint item_count, int *p_stream);
uint crt_fread(undefined2 caller_cs, undefined1 *p_buf, undefined2 buf_seg, uint item_size, uint item_count, int *p_stream);
uint crt_fread_near(undefined2 caller_cs, undefined1 *p_buf, undefined2 buf_seg, uint item_size, uint item_count, int *p_stream);
bool crt_puts(undefined2 caller_cs, char *p_str);
bool crt_puts_near(undefined2 caller_cs, char *p_str);
undefined2 crt_fputs(undefined2 caller_cs, char *p_str, undefined2 stream_off, undefined2 stream_seg);
undefined2 crt_fputs_near(undefined2 caller_cs, char *p_str, undefined2 stream_off, undefined2 stream_seg);
char * crt_fgets(undefined2 caller_cs, char *p_buf, int max_chars, undefined4 p_stream);
char * crt_fgets_near(undefined2 caller_cs, char *p_buf, int max_chars, undefined4 p_stream);
int crt_ungetc(undefined2 caller_cs, int ch, int *p_stream);
int crt_ungetc_near(undefined2 caller_cs, int ch, int *p_stream);
undefined2 crt_fseek(undefined2 caller_cs, undefined4 p_stream);
undefined2 crt_fseek_near(undefined2 caller_cs, undefined4 p_stream);
long crt_ftell(undefined2 caller_cs, int *p_stream);
long crt_ftell_near(undefined2 caller_cs, int *p_stream);
undefined2 crt_fgetpos(undefined2 caller_cs, undefined2 stream_off, undefined2 stream_seg, undefined2 *p_out_pos);
undefined2 crt_fgetpos_near(undefined2 caller_cs, undefined2 stream_off, undefined2 stream_seg, undefined2 *p_out_pos);
void crt_clearerr(undefined2 caller_cs, undefined2 stream_off, undefined2 stream_seg, undefined2 *p_in_pos);
void crt_clearerr_near(undefined2 caller_cs, undefined2 stream_off, undefined2 stream_seg, undefined2 *p_in_pos);

/* Standard Stream I/O Globals (DGROUP / Segments 2625 & 2663) */
#define g_crt_stdout_stream            ((void *)0xc076)        /* Standard output FILE stream structure (stdout) */
#define g_crt_fseek_mode_table         ((uint *)0xbfc2)        /* Stream mode flags to seek handler lookup table */

/* Backward Compatibility Aliases for Segments 27d1, 27ec & b000 (pilot_log.c) */
#define pilot_log_000c            dos_segread
#define pilot_log_0023            dos_intdos
#define pilot_log_0048            dos_intdosx
#define pilot_log_007a            dos_get_date_time
#define pilot_log_00da            dos_get_system_time
#define pilot_log_0125            dos_set_system_date
#define pilot_log_013e            dos_set_system_time
#define log_file_000a             dos_get_interrupt_vector
#define log_file_0024             dos_interrupt_dummy_thunk
#define log_file_0028             dos_set_interrupt_vector
#define log_file_003e             dos_interrupt_thunk_dispatcher
#define log_file_00e0             dos_create_interrupt_trampoline
#define log_file_00e1             dos_create_interrupt_trampoline_near
#define log_file_0182             dos_release_interrupt_trampoline
#define log_file_01d4             dos_query_trampoline_vector
#define log_file_01d5             dos_query_trampoline_vector_near
#define pilot_stats_7550          pilot_logbook_dialog_dismiss
#define pilot_stats_7551          pilot_logbook_dialog_dismiss_near
#define pilot_stats_758f          pilot_logbook_dialog_close
#define pilot_stats_7590          pilot_logbook_dialog_close_near
#define pilot_stats_75ce          pilot_logbook_dialog_confirm
#define pilot_stats_75cf          pilot_logbook_dialog_confirm_near
#define pilot_stats_760b          pilot_logbook_dialog_create_controls
#define pilot_stats_760c          pilot_logbook_dialog_create_controls_near
#define pilot_stats_7871          pilot_logbook_on_update_sorties
#define pilot_stats_7872          pilot_logbook_on_update_sorties_near
#define pilot_stats_78a3          pilot_logbook_on_update_flight_hours
#define pilot_stats_78a4          pilot_logbook_on_update_flight_hours_near
#define pilot_stats_78d5          pilot_logbook_on_update_air_kills
#define pilot_stats_78d6          pilot_logbook_on_update_air_kills_near
#define pilot_stats_7907          pilot_logbook_on_update_ground_kills
#define pilot_stats_7908          pilot_logbook_on_update_ground_kills_near
#define pilot_stats_7939          pilot_logbook_on_update_medals
#define pilot_stats_793a          pilot_logbook_on_update_medals_near
#define pilot_stats_796b          pilot_logbook_on_update_rank
#define pilot_stats_796c          pilot_logbook_on_update_rank_near

/* Prototypes for Segments 27d1, 27ec & b000 (pilot_log.c) */
void dos_segread(undefined2 caller_cs, undefined2 *p_sregs);
void dos_intdos(undefined2 caller_cs, undefined4 p_regs_in, undefined2 *p_regs_out);
void dos_intdosx(undefined2 caller_cs, undefined4 p_regs_in, undefined2 *p_regs_out, undefined2 *p_sregs);
undefined4 dos_get_date_time(undefined2 caller_cs, undefined2 int_function, undefined2 *p_out_time);
undefined4 dos_get_system_time(undefined2 caller_cs, undefined2 int_function, undefined2 *p_out_time);
void dos_set_system_date(void);
void dos_set_system_time(void);
void dos_get_interrupt_vector(undefined2 caller_cs, undefined2 int_num, undefined2 *p_out_offset, undefined2 *p_out_segment);
void dos_interrupt_dummy_thunk(void);
void dos_set_interrupt_vector(void);
undefined4 dos_interrupt_thunk_dispatcher(void);
undefined2 dos_create_interrupt_trampoline(undefined2 caller_cs, undefined2 int_num, undefined2 callback_off, undefined2 callback_seg, uint stack_size);
undefined2 dos_create_interrupt_trampoline_near(undefined2 caller_cs, undefined2 int_num, undefined2 callback_off, undefined2 callback_seg, uint stack_size);
undefined2 dos_release_interrupt_trampoline(void);
undefined4 dos_query_trampoline_vector(undefined2 caller_cs, undefined4 p_trampoline);
undefined4 dos_query_trampoline_vector_near(undefined2 caller_cs, undefined4 p_trampoline);
void pilot_logbook_dialog_dismiss(void);
void pilot_logbook_dialog_dismiss_near(void);
void pilot_logbook_dialog_close(void);
void pilot_logbook_dialog_close_near(void);
void pilot_logbook_dialog_confirm(void);
void pilot_logbook_dialog_confirm_near(void);
void pilot_logbook_dialog_create_controls(void);
void pilot_logbook_dialog_create_controls_near(void);
void pilot_logbook_on_update_sorties(undefined2 caller_cs, int *p_event_record);
void pilot_logbook_on_update_sorties_near(undefined2 caller_cs, int *p_event_record);
void pilot_logbook_on_update_flight_hours(undefined2 caller_cs, int *p_event_record);
void pilot_logbook_on_update_flight_hours_near(undefined2 caller_cs, int *p_event_record);
void pilot_logbook_on_update_air_kills(undefined2 caller_cs, int *p_event_record);
void pilot_logbook_on_update_air_kills_near(undefined2 caller_cs, int *p_event_record);
void pilot_logbook_on_update_ground_kills(undefined2 caller_cs, int *p_event_record);
void pilot_logbook_on_update_ground_kills_near(undefined2 caller_cs, int *p_event_record);
void pilot_logbook_on_update_medals(undefined2 caller_cs, int *p_event_record);
void pilot_logbook_on_update_medals_near(undefined2 caller_cs, int *p_event_record);
void pilot_logbook_on_update_rank(undefined2 caller_cs, int *p_event_record);
void pilot_logbook_on_update_rank_near(undefined2 caller_cs, int *p_event_record);

/* Pilot Logbook Statistics Dialog Globals (DGROUP / VSEG 57) */
#define g_logbook_subdialog_offset     (*(int *)0xd934)        /* Pilot logbook secondary subdialog control structure offset */
#define g_logbook_subdialog_segment    (*(undefined2 *)0xd936) /* Pilot logbook secondary subdialog control structure segment */
#define g_logbook_main_dialog_offset   (*(int *)0xd940)        /* Pilot logbook main dialog window control structure offset */
#define g_logbook_main_dialog_segment  (*(undefined2 *)0xd942) /* Pilot logbook main dialog window control structure segment */
#define g_logbook_btn_sorties_offset   (*(int *)0xd944)        /* Logbook sorties adjustment button control offset */
#define g_logbook_btn_hours_offset     (*(int *)0xd948)        /* Logbook flight hours adjustment button control offset */
#define g_logbook_btn_air_kills_offset (*(int *)0xd94c)        /* Logbook air kills adjustment button control offset */
#define g_logbook_btn_ground_kills_offset (*(int *)0xd950)     /* Logbook ground kills adjustment button control offset */

/* Backward compatibility aliases for Segments 1e1a & 1e4c (scenic_objects.c) */
#define scenic_objects_0008       crt_operator_new_aligned
#define scenic_objects_0009       crt_operator_new_aligned_near
#define scenic_objects_00cc       crt_operator_new_raw
#define scenic_objects_00cd       crt_operator_new_raw_near
#define scenic_objects_0188       crt_operator_new
#define scenic_objects_0189       crt_operator_new_near
#define scenic_objects_0239       crt_realloc
#define scenic_objects_023a       crt_realloc_near
#define scenic_objects_02e2       crt_operator_delete
#define scenic_objects_02e3       crt_operator_delete_near
#define scenic_objects_0300       crt_set_new_handler
#define scenic_objects_0301       crt_set_new_handler_near
#define scenic_render_0000        mouse_subsystem_init
#define scenic_render_0001        mouse_subsystem_init_near
#define scenic_render_00b6        mouse_event_isr_handler
#define scenic_render_00b7        mouse_event_isr_handler_near
#define scenic_render_019e        mouse_poll_event
#define scenic_render_019f        mouse_poll_event_near
#define scenic_render_0274        mouse_peek_event
#define scenic_render_0275        mouse_peek_event_near
#define scenic_render_0323        mouse_cursor_render_at
#define scenic_render_0324        mouse_cursor_render_at_near
#define scenic_render_0665        mouse_cursor_show
#define scenic_render_0666        mouse_cursor_show_near
#define scenic_render_0682        mouse_cursor_hide
#define scenic_render_0683        mouse_cursor_hide_near
#define scenic_render_069d        mouse_cursor_hide_in_rect
#define scenic_render_069e        mouse_cursor_hide_in_rect_near
#define scenic_render_06fb        mouse_cursor_set_busy
#define scenic_render_06fc        mouse_cursor_set_busy_near
#define scenic_render_071f        mouse_cursor_clear_busy
#define scenic_render_0720        mouse_cursor_clear_busy_near

/* Prototypes for Segments 1e1a & 1e4c (scenic_objects.c) */
void crt_operator_new_aligned(undefined2 caller_cs, undefined2 alloc_size, undefined2 align_mask, undefined2 param_unused, int caller_frame_offset);
void crt_operator_new_aligned_near(undefined2 caller_cs, undefined2 alloc_size, undefined2 align_mask, undefined2 param_unused, int caller_frame_offset);
void crt_operator_new_raw(void);
void crt_operator_new_raw_near(void);
void crt_operator_new(undefined2 caller_cs, undefined2 alloc_size);
void crt_operator_new_near(undefined2 caller_cs, undefined2 alloc_size);
void crt_realloc(void);
void crt_realloc_near(void);
void crt_operator_delete(undefined2 caller_cs, undefined2 p_mem_off, undefined2 p_mem_seg);
void crt_operator_delete_near(undefined2 caller_cs, undefined2 p_mem_off, undefined2 p_mem_seg);
void crt_set_new_handler(undefined2 caller_cs, undefined2 param_unused, undefined2 pfn_new_handler_off, undefined2 pfn_new_handler_seg);
void crt_set_new_handler_near(undefined2 caller_cs, undefined2 param_unused, undefined2 pfn_new_handler_off, undefined2 pfn_new_handler_seg);
void mouse_subsystem_init(void);
void mouse_subsystem_init_near(void);
void mouse_event_isr_handler(undefined2 caller_cs, uint event_flags, undefined2 button_state, undefined2 mouse_x, undefined2 mouse_y);
void mouse_event_isr_handler_near(undefined2 caller_cs, uint event_flags, undefined2 button_state, undefined2 mouse_x, undefined2 mouse_y);
undefined2 mouse_poll_event(void);
undefined2 mouse_poll_event_near(void);
undefined2 mouse_peek_event(void);
undefined2 mouse_peek_event_near(void);
void mouse_cursor_render_at(undefined2 caller_cs, int new_x, int new_y);
void mouse_cursor_render_at_near(undefined2 caller_cs, int new_x, int new_y);
void mouse_cursor_show(void);
void mouse_cursor_show_near(void);
void mouse_cursor_hide(void);
void mouse_cursor_hide_near(void);
void mouse_cursor_hide_in_rect(undefined2 caller_cs, int rect_left, int rect_top, int rect_right, int rect_bottom);
void mouse_cursor_hide_in_rect_near(undefined2 caller_cs, int rect_left, int rect_top, int rect_right, int rect_bottom);
void mouse_cursor_set_busy(void);
void mouse_cursor_set_busy_near(void);
void mouse_cursor_clear_busy(void);
void mouse_cursor_clear_busy_near(void);

/* Dynamic Heap & Mouse Subsystem Globals (Segments 1e1a & 1e4c) */
#define g_heap_alloc_count              (*(int *)0xcb54)        /* Dynamic memory active allocations counter */
#define g_new_handler_offset            (*(undefined2 *)0x111e) /* C++ set_new_handler callback offset */
#define g_new_handler_segment           (*(undefined2 *)0x1120) /* C++ set_new_handler callback segment */
#define g_new_handler_failed            (*(undefined2 *)0x1122) /* Flag indicating out-of-memory handler failed */
#define g_mouse_cursor_last_x           (*(int *)0xcb56)        /* Last rendered cursor X coordinate */
#define g_mouse_cursor_last_y           (*(int *)0xcb58)        /* Last rendered cursor Y coordinate */
#define g_mouse_isr_last_x              (*(undefined2 *)0xcb5a) /* Raw mouse X coordinate captured by ISR */
#define g_mouse_isr_last_y              (*(undefined2 *)0xcb5c) /* Raw mouse Y coordinate captured by ISR */
#define g_mouse_isr_button_state        (*(uint *)0xcb5e)       /* Button state bitmask tracked by ISR */
#define g_mouse_peek_last_x             (*(int *)0xcb60)        /* Peeked cursor X coordinate */
#define g_mouse_peek_last_y             (*(int *)0xcb62)        /* Peeked cursor Y coordinate */
#define g_mouse_peek_last_button        (*(int *)0xcb64)        /* Peeked button state */
#define g_mouse_event_overflow_count    (*(int *)0xd336)        /* Counter for dropped mouse events */
#define g_mouse_event_queue_head        (*(int *)0xd338)        /* Circular ring buffer head index (0..1023) */
#define g_mouse_event_queue_tail        (*(int *)0xd33a)        /* Circular ring buffer tail index (0..1023) */
#define g_mouse_current_button_state    (*(undefined2 *)0xd33e) /* Current dequeued button state */
#define g_mouse_current_x               (*(undefined2 *)0xd340) /* Current dequeued mouse X coordinate */
#define g_mouse_current_y               (*(undefined2 *)0xd342) /* Current dequeued mouse Y coordinate */
#define g_mouse_current_event_flags     (*(undefined2 *)0xd344) /* Current dequeued event flags */
#define g_mouse_cursor_visible_flag     (*(int *)0x122a)        /* Cursor visibility flag (1 = visible, 0 = hidden) */
#define g_mouse_cursor_busy_flag        (*(int *)0x122c)        /* Cursor busy/wait flag (1 = hourglass, 0 = standard arrow) */
#define g_mouse_cursor_saved_bg_valid   (*(int *)0x122e)        /* Saved background validity flag (1 = valid, 0 = invalid) */
#define g_mouse_cursor_reentrancy_lock  (*(int *)0x1240)        /* Reentrancy mutex lock for cursor redraw */
#define g_mouse_event_queue_buffer      ((struct MouseEvent *)0x2554) /* 1024-entry event ring buffer (8 bytes each) */
#define g_screen_width                  (*(int *)0xcd0)         /* Video display screen width in pixels (Mode 12h = 640) */
#define g_screen_height                 (*(int *)0xcd2)         /* Video display screen height in pixels (Mode 12h = 480) */

/* Campaign SITUATION Screen Subsystem Function Prototypes (Segment b000 / VSEG 60) */
void ui_situation_init_defaults(void);
void ui_situation_init_defaults_near(void);
void ui_situation_on_menu_select(undefined2 event_code, int *p_menu_event);
void ui_situation_on_menu_select_near(undefined2 event_code, int *p_menu_event);
int ui_situation_dialog_event_loop(void);
int ui_situation_dialog_event_loop_near(void);
void ui_situation_on_cycle_posture(undefined2 event_code, int *p_event_record);
void ui_situation_on_cycle_posture_near(undefined2 event_code, int *p_event_record);
void ui_situation_render_mission_list(undefined2 event_code, int *p_event_record);
void ui_situation_render_mission_list_near(undefined2 event_code, int *p_event_record);
void ui_situation_on_cycle_intensity(undefined2 event_code, int *p_event_record);
void ui_situation_on_cycle_intensity_near(undefined2 event_code, int *p_event_record);
char ui_situation_draw_stance_icons(undefined2 event_code, int mission_idx);
char ui_situation_draw_stance_icons_near(undefined2 event_code, int mission_idx);
int ui_situation_select_active_mission(undefined2 event_code, int mission_idx);
int ui_situation_select_active_mission_near(undefined2 event_code, int mission_idx);
void ui_situation_on_select_mission_row(undefined2 event_code, int *p_event_record);
void ui_situation_on_select_mission_row_near(undefined2 event_code, int *p_event_record);

/* Campaign SITUATION Screen Subsystem Globals (Segment b000 / VSEG 60) */
#define g_situation_selected_mission_idx (*(int *)0xd9a2)          /* Currently selected mission row index (0..19) */
#define g_situation_theater_zone_x       (*(undefined2 *)0xd9a4)   /* Campaign theater zone grid coordinate X (default 2) */
#define g_situation_theater_zone_y       (*(undefined2 *)0xd9a6)   /* Campaign theater zone grid coordinate Y (default 6) */
#define g_situation_friendly_posture     (*(undefined2 *)0xd9a8)   /* Friendly tactical posture (0=Hold, 1=Defense, 2=Offense) */
#define g_situation_enemy_posture        (*(undefined2 *)0xd9aa)   /* Enemy tactical stance / threat posture (0=Hold, 1=Defense, 2=Offense) */
#define g_situation_mission_payload_code (*(undefined2 *)0xd9f2)   /* Selected mission weapon arming / payload code */
#define g_situation_target_coord_x       (*(undefined2 *)0xda04)   /* Selected mission target waypoint coordinate X */
#define g_situation_target_coord_y       (*(undefined2 *)0xda06)   /* Selected mission target waypoint coordinate Y */

/* Backward compatibility aliases for airfields.c (Segments 25e7 & 7000) */
#define airfields_0001                   dos_getdcwd_trampoline
#define airfields_0006                   crt_fclose
#define airfields_0007                   crt_fclose_near
#define airfields_00c4                   crt_fopen
#define airfields_00c5                   crt_fopen_near
#define airfields_0110                   crt_exit
#define airfields_0111                   crt_exit_near
#define airfields_0192                   crt_set_max_file_handles
#define airfields_0193                   crt_set_max_file_handles_near
#define airfields_01a4                   crt_fflush
#define airfields_01a5                   crt_fflush_near
#define airfields_023e                   crt_fopen_core
#define airfields_023f                   crt_fopen_core_near
#define airfields_03b6                   crt_flushall
#define airfields_03b7                   crt_flushall_near
#define airbase_support_5f90             airbase_render_runway_lines
#define airbase_support_5f91             airbase_render_runway_lines_near
#define airbase_support_6116             airbase_render_taxiway_lines
#define airbase_support_6117             airbase_render_taxiway_lines_near
#define airbase_support_629d             airbase_setup_approach_waypoints
#define airbase_support_629e             airbase_setup_approach_waypoints_near
#define airbase_support_6c90             airbase_evaluate_fuel_depot_deployment
#define airbase_support_6c91             airbase_evaluate_fuel_depot_deployment_near

/* Prototypes for Segments 25e7 & 7000 (airfields.c) */
void dos_getdcwd_trampoline(void);
int crt_fclose(undefined2 caller_cs, FILE *stream);
int crt_fclose_near(FILE *stream);
FILE * crt_fopen(undefined2 caller_cs, char *filename, char *mode);
FILE * crt_fopen_near(char *filename, char *mode);
void crt_exit(undefined2 caller_cs, undefined2 exit_status);
void crt_exit_near(undefined2 caller_cs, undefined2 exit_status);
int crt_set_max_file_handles(void);
int crt_set_max_file_handles_near(void);
int crt_fflush(undefined2 caller_cs, FILE *stream);
int crt_fflush_near(FILE *stream);
FILE * crt_fopen_core(undefined2 caller_cs, char *filename, char *mode, FILE *stream);
FILE * crt_fopen_core_near(char *filename, char *mode, FILE *stream);
int crt_flushall(void);
int crt_flushall_near(void);
void airbase_render_runway_lines(undefined2 caller_cs, int *p_runway_data);
void airbase_render_runway_lines_near(int *p_runway_data);
void airbase_render_taxiway_lines(undefined2 caller_cs, int *p_taxiway_data);
void airbase_render_taxiway_lines_near(int *p_taxiway_data);
void airbase_setup_approach_waypoints(undefined2 caller_cs, int base_idx, int runway_idx, int *p_approach_data);
void airbase_setup_approach_waypoints_near(int base_idx, int runway_idx, int *p_approach_data);
void airbase_evaluate_fuel_depot_deployment(undefined2 caller_cs, int zone_idx, int *p_candidate_coords);
void airbase_evaluate_fuel_depot_deployment_near(int zone_idx, int *p_candidate_coords);

/* C Runtime Process Termination & Stream I/O Globals (Segment 25e7) */
#define g_atexit_table_ptr               (*(int *)0xda18)          /* Pointer to LIFO registered atexit callback table */
#define g_exit_hook_offset               (*(uint *)0xda9e)         /* Far exit interception vector offset (0 if unhooked) */
#define g_exit_hook_segment              (*(int *)0xdaa0)          /* Far exit interception vector segment (0 if unhooked) */
#define g_crt_term_handler               (*(uint *)0xc266)         /* Registered CRT subsystem termination routine offset */

/* Tactical Airfield Support & Map Viewport Globals (Segment 7000 / VSEG 19) */
#define g_map_viewport_screen_x          (*(int *)0xd80)           /* Tactical map viewport origin X on screen */
#define g_map_viewport_screen_y          (*(int *)0xd82)           /* Tactical map viewport origin Y on screen */
#define g_map_zoom_scale                 (*(int *)0xd8c)           /* Tactical map zoom scale factor */

/* Backward compatibility aliases for waypoints.c (Segments 2696, 7000 & 9000) */
#define waypoints_0000                   crt_fprintf
#define waypoints_0001                   crt_fprintf_near
#define waypoints_001f                   crt_vfprintf
#define waypoints_0020                   crt_vfprintf_near
#define waypoints_0045                   crt_printf
#define waypoints_0046                   crt_printf_near
#define waypoints_005e                   crt_vprintf
#define waypoints_005f                   crt_vprintf_near
#define waypoints_009d                   crt_sprintf_emitter
#define waypoints_009e                   crt_sprintf_emitter_near
#define waypoints_00be                   crt_sprintf
#define waypoints_00bf                   crt_sprintf_near
#define waypoints_00dd                   crt_vsprintf
#define waypoints_00de                   crt_vsprintf_near
#define waypoints_0129                   crt_doprnt
#define waypoints_012a                   crt_doprnt_near
#define waypoints_0a36                   crt_doprnt_get_int_arg
#define waypoints_0a8c                   crt_doprnt_get_digits_table
#define waypoints_0ac0                   crt_doprnt_format_float_std
#define waypoints_0ac1                   crt_doprnt_format_float_std_near
#define waypoints_0aef                   crt_doprnt_format_float_alt
#define waypoints_0af0                   crt_doprnt_format_float_alt_near
#define waypoints_0b1f                   crt_doprnt_format_float_core
#define waypoints_0b20                   crt_doprnt_format_float_core_near
#define waypoints_0de3                   crt_doprnt_format_exponent
#define waypoints_0de4                   crt_doprnt_format_exponent_near
#define waypoints_0e5f                   crt_doprnt_trim_trailing_zeros
#define waypoints_0e60                   crt_doprnt_trim_trailing_zeros_near
#define route_profile_7d60               route_profile_on_mouse_down
#define route_profile_7d61               route_profile_on_mouse_down_near
#define route_profile_7f49               route_profile_on_mouse_up
#define route_profile_7f4a               route_profile_on_mouse_up_near
#define route_profile_8018               route_profile_on_mouse_drag
#define route_profile_8019               route_profile_on_mouse_drag_near
#define waypoint_profile_3800            waypoint_profile_dispatch
#define waypoint_profile_3801            waypoint_profile_dispatch_near
#define waypoint_profile_381d            waypoint_profile_exec
#define waypoint_profile_381e            waypoint_profile_exec_near
#define waypoint_profile_383a            waypoint_profile_setup_interdiction_cap
#define waypoint_profile_383b            waypoint_profile_setup_interdiction_cap_near
#define waypoint_profile_3c19            waypoint_profile_setup_reconnaissance
#define waypoint_profile_3c1a            waypoint_profile_setup_reconnaissance_near
#define waypoint_profile_3ff2            waypoint_profile_setup_airfield_strike
#define waypoint_profile_3ff3            waypoint_profile_setup_airfield_strike_near
#define waypoint_profile_43cc            waypoint_profile_setup_close_air_support
#define waypoint_profile_43cd            waypoint_profile_setup_close_air_support_near
#define waypoint_profile_47a0            waypoint_profile_generate_friendly_waypoints
#define waypoint_profile_47a1            waypoint_profile_generate_friendly_waypoints_near
#define waypoint_profile_4cd8            waypoint_profile_generate_strike_waypoints
#define waypoint_profile_4cd9            waypoint_profile_generate_strike_waypoints_near
#define waypoint_profile_5211            waypoint_profile_scan_enemy_targets
#define waypoint_profile_5212            waypoint_profile_scan_enemy_targets_near
#define waypoint_profile_54e8            waypoint_profile_scan_friendly_targets
#define waypoint_profile_54e9            waypoint_profile_scan_friendly_targets_near
#define waypoint_profile_576b            waypoint_profile_build_elevation_cache
#define waypoint_profile_576c            waypoint_profile_build_elevation_cache_near

/* Prototypes for Segments 2696, 7000 & 9000 (waypoints.c) */
void crt_fprintf(undefined2 caller_cs, undefined2 p_stream, undefined2 p_fmt, undefined2 arg1, undefined2 arg2);
void crt_fprintf_near(undefined2 caller_cs, undefined2 p_stream, undefined2 p_fmt, undefined2 arg1, undefined2 arg2);
void crt_vfprintf(undefined2 caller_cs, undefined2 p_stream, undefined2 p_fmt, undefined2 arg1, undefined2 arg2, undefined2 valist);
void crt_vfprintf_near(undefined2 caller_cs, undefined2 p_stream, undefined2 p_fmt, undefined2 arg1, undefined2 arg2, undefined2 valist);
void crt_printf(undefined2 caller_cs, undefined2 p_fmt, undefined2 arg1);
void crt_printf_near(undefined2 caller_cs, undefined2 p_fmt, undefined2 arg1);
undefined2 crt_vprintf(void);
undefined2 crt_vprintf_near(void);
undefined1 crt_sprintf_emitter(undefined2 caller_cs, undefined1 out_char, int *pp_out_dest);
undefined1 crt_sprintf_emitter_near(undefined2 caller_cs, undefined1 out_char, int *pp_out_dest);
void crt_sprintf(undefined2 caller_cs, undefined2 p_dest_buf, undefined2 p_fmt, undefined2 arg1, undefined2 arg2);
void crt_sprintf_near(undefined2 caller_cs, undefined2 p_dest_buf, undefined2 p_fmt, undefined2 arg1, undefined2 arg2);
int crt_vsprintf(undefined2 caller_cs, int p_dest_buf, undefined2 p_fmt, undefined2 arg1, undefined2 arg2, undefined2 valist);
int crt_vsprintf_near(undefined2 caller_cs, int p_dest_buf, undefined2 p_fmt, undefined2 arg1, undefined2 arg2, undefined2 valist);
int crt_doprnt(undefined2 caller_cs, code *pfn_putc, undefined2 putc_cs, undefined2 stream_arg1, undefined2 stream_arg2, char *fmt_ptr, int arg_ptr);
int crt_doprnt_near(undefined2 caller_cs, code *pfn_putc, undefined2 putc_cs, undefined2 stream_arg1, undefined2 stream_arg2, char *fmt_ptr, int arg_ptr);
undefined4 crt_doprnt_get_int_arg(uint fmt_flags, int *p_arg_ptr);
undefined2 crt_doprnt_get_digits_table(uint fmt_flags, int is_uppercase);
void crt_doprnt_format_float_std(undefined2 caller_cs, undefined2 pfn_putc, undefined2 putc_cs, undefined2 stream_lo, undefined2 stream_hi, undefined2 precision, undefined2 width, undefined2 flags, undefined2 val_lo, undefined2 val_hi);
void crt_doprnt_format_float_std_near(undefined2 caller_cs, undefined2 pfn_putc, undefined2 putc_cs, undefined2 stream_lo, undefined2 stream_hi, undefined2 precision, undefined2 width, undefined2 flags, undefined2 val_lo, undefined2 val_hi);
void crt_doprnt_format_float_alt(undefined2 caller_cs, undefined2 pfn_putc, undefined2 putc_cs, undefined2 stream_lo, undefined2 stream_hi, undefined2 precision, undefined2 width, undefined2 flags, undefined2 val_lo, undefined2 val_hi);
void crt_doprnt_format_float_alt_near(undefined2 caller_cs, undefined2 pfn_putc, undefined2 putc_cs, undefined2 stream_lo, undefined2 stream_hi, undefined2 precision, undefined2 width, undefined2 flags, undefined2 val_lo, undefined2 val_hi);
char * crt_doprnt_format_float_core(undefined2 caller_cs, undefined2 *p_sign_out, uint *p_decpt_out, int precision, uint fp_w3, uint fp_w2, uint fp_w1, uint fp_w0, char *buf_dest, int format_type);
char * crt_doprnt_format_float_core_near(undefined2 caller_cs, undefined2 *p_sign_out, uint *p_decpt_out, int precision, uint fp_w3, uint fp_w2, uint fp_w1, uint fp_w0, char *buf_dest, int format_type);
void crt_doprnt_format_exponent(undefined2 caller_cs, int exponent_val, int *pp_out_dest);
void crt_doprnt_format_exponent_near(undefined2 caller_cs, int exponent_val, int *pp_out_dest);
char * crt_doprnt_trim_trailing_zeros(undefined2 caller_cs, char *str_end);
char * crt_doprnt_trim_trailing_zeros_near(undefined2 caller_cs, char *str_end);
void route_profile_on_mouse_down(undefined2 caller_cs, int *p_event_record);
void route_profile_on_mouse_down_near(undefined2 caller_cs, int *p_event_record);
void route_profile_on_mouse_up(undefined2 caller_cs, int *p_event_record);
void route_profile_on_mouse_up_near(undefined2 caller_cs, int *p_event_record);
void route_profile_on_mouse_drag(undefined2 caller_cs, int *p_event_record);
void route_profile_on_mouse_drag_near(undefined2 caller_cs, int *p_event_record);
undefined2 waypoint_profile_dispatch(undefined2 caller_cs, byte *p_data, int arg_idx, undefined2 flags, int ctx_val);
undefined2 waypoint_profile_dispatch_near(undefined2 caller_cs, byte *p_data, int arg_idx, undefined2 flags, int ctx_val);
undefined2 waypoint_profile_exec(void);
undefined2 waypoint_profile_exec_near(void);
undefined2 waypoint_profile_setup_interdiction_cap(void);
undefined2 waypoint_profile_setup_interdiction_cap_near(void);
undefined2 waypoint_profile_setup_reconnaissance(void);
undefined2 waypoint_profile_setup_reconnaissance_near(void);
undefined2 waypoint_profile_setup_airfield_strike(void);
undefined2 waypoint_profile_setup_airfield_strike_near(void);
undefined2 waypoint_profile_setup_close_air_support(void);
undefined2 waypoint_profile_setup_close_air_support_near(void);
undefined2 waypoint_profile_generate_friendly_waypoints(void);
undefined2 waypoint_profile_generate_friendly_waypoints_near(void);
undefined2 waypoint_profile_generate_strike_waypoints(void);
undefined2 waypoint_profile_generate_strike_waypoints_near(void);
undefined2 waypoint_profile_scan_enemy_targets(void);
undefined2 waypoint_profile_scan_enemy_targets_near(void);
undefined2 waypoint_profile_scan_friendly_targets(void);
undefined2 waypoint_profile_scan_friendly_targets_near(void);
undefined2 waypoint_profile_build_elevation_cache(void);
undefined2 waypoint_profile_build_elevation_cache_near(void);

/* Waypoint & Route Profile Subsystem Globals */
#define g_mission_waypoint_count         (*(int *)0xd750)          /* Number of waypoints currently configured */
#define g_dragged_window_offset          (*(int *)0x18c)           /* Active dragged UI window/control structure offset */
#define g_dragged_window_segment         (*(undefined2 *)0x18e)    /* Active dragged UI window/control structure segment */
#define g_route_profile_selected_waypoint (*(uint *)0xd7ce)        /* Currently selected route profile waypoint index */
#define g_route_profile_drag_active      (*(undefined2 *)0x6968)   /* Route profile slider dragging in progress flag */


/* Backward compatibility aliases for float_runtime.c (Segment 2afc) */
#define float_runtime_0000               fpu_emu_add_double
#define float_runtime_0001               fpu_emu_add_double_near
#define float_runtime_0041               fpu_soft_add_double
#define float_runtime_0042               fpu_soft_add_double_near
#define float_runtime_0076               fpu_emu_sub_double
#define float_runtime_0077               fpu_emu_sub_double_near
#define float_runtime_00b8               fpu_soft_sub_double
#define float_runtime_00b9               fpu_soft_sub_double_near
#define float_runtime_00ee               fpu_soft_add_sub_double_core
#define float_runtime_051a               fpu_emu_mul_double
#define float_runtime_051b               fpu_emu_mul_double_near
#define float_runtime_0541               fpu_soft_mul_double
#define float_runtime_0542               fpu_soft_mul_double_near
#define float_runtime_08a2               fpu_emu_div_double
#define float_runtime_08a3               fpu_emu_div_double_near
#define float_runtime_08c9               fpu_soft_div_double
#define float_runtime_08ca               fpu_soft_div_double_near
#define float_runtime_0b46               fpu_soft_div_double_remainder
#define float_runtime_0b47               fpu_soft_div_double_remainder_near
#define float_runtime_0b9c               fpu_emu_add_float
#define float_runtime_0b9d               fpu_emu_add_float_near
#define float_runtime_0bdd               fpu_soft_add_float
#define float_runtime_0bde               fpu_soft_add_float_near
#define float_runtime_0c12               fpu_emu_sub_float
#define float_runtime_0c13               fpu_emu_sub_float_near
#define float_runtime_0c54               fpu_soft_sub_float
#define float_runtime_0c55               fpu_soft_sub_float_near
#define float_runtime_0c8a               fpu_soft_add_sub_float_core
#define float_runtime_1161               fpu_emu_compare_double_one
#define float_runtime_1162               fpu_emu_compare_double_one_near
#define float_runtime_1191               fpu_soft_compare_double_one
#define float_runtime_1192               fpu_soft_compare_double_one_near
#define float_runtime_11b5               fpu_emu_compare_double
#define float_runtime_11b6               fpu_emu_compare_double_near
#define float_runtime_11eb               fpu_soft_compare_double_core
#define float_runtime_11ec               fpu_soft_compare_double_core_near
#define float_runtime_17d8               fpu_soft_floor_double
#define float_runtime_17d9               fpu_soft_floor_double_near
#define float_runtime_184d               fpu_soft_round_down_double
#define float_runtime_184e               fpu_soft_round_down_double_near
#define float_runtime_188f               fpu_soft_ceil_double
#define float_runtime_1890               fpu_soft_ceil_double_near
#define float_runtime_1904               fpu_soft_round_up_double
#define float_runtime_1905               fpu_soft_round_up_double_near
#define float_runtime_1946               fpu_soft_test_double_equal
#define float_runtime_1947               fpu_soft_test_double_equal_near
#define float_runtime_19a7               fpu_soft_pack_double_status
#define float_runtime_19a8               fpu_soft_pack_double_status_near
#define float_runtime_19be               fpu_soft_trunc_double
#define float_runtime_19bf               fpu_soft_trunc_double_near
#define float_runtime_1a0c               fpu_soft_round_nearest_double
#define float_runtime_1a0d               fpu_soft_round_nearest_double_near
#define float_runtime_1a48               fpu_get_precision_flag
#define float_runtime_1a49               fpu_get_precision_flag_near
#define float_runtime_1ab9               fpu_get_rounding_flag
#define float_runtime_1aba               fpu_get_rounding_flag_near
#define float_runtime_1b19               fpu_soft_rint_double
#define float_runtime_1b1a               fpu_soft_rint_double_near
#define float_runtime_1b68               fpu_soft_round_int_double
#define float_runtime_1b69               fpu_soft_round_int_double_near
#define float_runtime_1ba5               fpu_soft_double_to_int32
#define float_runtime_1ba6               fpu_soft_double_to_int32_near
#define float_runtime_1bc5               fpu_soft_double_to_int16
#define float_runtime_1bc6               fpu_soft_double_to_int16_near
#define float_runtime_1c2f               fpu_soft_modf_float
#define float_runtime_1c30               fpu_soft_modf_float_near
#define float_runtime_1c54               fpu_soft_modf_double
#define float_runtime_1c55               fpu_soft_modf_double_near
#define float_runtime_1c85               fpu_soft_modf_float_core
#define float_runtime_1c86               fpu_soft_modf_float_core_near
#define float_runtime_1f80               fpu_soft_modf_double_core
#define float_runtime_1f81               fpu_soft_modf_double_core_near
#define float_runtime_2286               fpu_soft_frexp_double
#define float_runtime_2287               fpu_soft_frexp_double_near
#define float_runtime_232a               fpu_soft_frexp_float
#define float_runtime_232b               fpu_soft_frexp_float_near
#define float_runtime_23f7               fpu_soft_ldexp_double
#define float_runtime_23f8               fpu_soft_ldexp_double_near
#define float_runtime_24c8               fpu_soft_ldexp_float
#define float_runtime_24c9               fpu_soft_ldexp_float_near
#define float_runtime_25a9               fpu_emu_int32_to_double
#define float_runtime_25aa               fpu_emu_int32_to_double_near
#define float_runtime_25d6               fpu_emu_int16_to_double
#define float_runtime_25d7               fpu_emu_int16_to_double_near
#define float_runtime_2600               fpu_soft_uint32_to_double
#define float_runtime_2601               fpu_soft_uint32_to_double_near
#define float_runtime_2677               fpu_soft_uint16_to_double
#define float_runtime_2678               fpu_soft_uint16_to_double_near
#define float_runtime_270c               fpu_get_control_word
#define float_runtime_270d               fpu_get_control_word_near
#define float_runtime_2778               fpu_handle_math_exception
#define float_runtime_2779               fpu_handle_math_exception_near
#define float_runtime_2846               fpu_raise_domain_error
#define float_runtime_2847               fpu_raise_domain_error_near
#define float_runtime_28b2               fpu_soft_fmod_double
#define float_runtime_28b3               fpu_soft_fmod_double_near
#define float_runtime_294e               fpu_soft_copysign_double
#define float_runtime_294f               fpu_soft_copysign_double_near
#define float_runtime_296e               fpu_soft_copysign_float
#define float_runtime_296f               fpu_soft_copysign_float_near
#define float_runtime_2988               fpu_soft_fabs_double
#define float_runtime_2989               fpu_soft_fabs_double_near
#define float_runtime_299f               fpu_soft_fabs_float
#define float_runtime_29a0               fpu_soft_fabs_float_near
#define float_runtime_29d0               crt_memchr_search

/* Segment 2afc: IEEE 754 Software Floating-Point Runtime Prototypes */
void fpu_emu_add_double(void);
void fpu_emu_add_double_near(void);
undefined4 fpu_soft_add_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
undefined4 fpu_soft_add_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
void fpu_emu_sub_double(void);
void fpu_emu_sub_double_near(void);
undefined4 fpu_soft_sub_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
undefined4 fpu_soft_sub_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
undefined2 * fpu_soft_add_sub_double_core(undefined2 *p_dest_double,int is_subtract,undefined2 op1_w0,undefined2 op1_w1, undefined2 op1_w2,uint op1_w3);
void fpu_emu_mul_double(void);
void fpu_emu_mul_double_near(void);
undefined2 fpu_soft_mul_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, uint op1_w3);
undefined2 fpu_soft_mul_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, uint op1_w3);
void fpu_emu_div_double(void);
void fpu_emu_div_double_near(void);
void fpu_soft_div_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
void fpu_soft_div_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
void fpu_soft_div_double_remainder(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3,undefined2 op2_w0,undefined2 op2_w1,undefined2 op2_w2, undefined2 op2_w3);
void fpu_soft_div_double_remainder_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3,undefined2 op2_w0,undefined2 op2_w1,undefined2 op2_w2, undefined2 op2_w3);
void fpu_emu_add_float(void);
void fpu_emu_add_float_near(void);
undefined4 fpu_soft_add_float(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
undefined4 fpu_soft_add_float_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
void fpu_emu_sub_float(void);
void fpu_emu_sub_float_near(void);
undefined4 fpu_soft_sub_float(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
undefined4 fpu_soft_sub_float_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
undefined2 * fpu_soft_add_sub_float_core(undefined2 *p_dest_float,undefined2 is_subtract,undefined2 op1_w0,undefined2 op1_w1, uint op1_w2,uint op1_w3);
void fpu_emu_compare_double_one(void);
void fpu_emu_compare_double_one_near(void);
void fpu_soft_compare_double_one(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
void fpu_soft_compare_double_one_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
void fpu_emu_compare_double(void);
void fpu_emu_compare_double_near(void);
uint fpu_soft_compare_double_core(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, uint op1_w3,undefined2 op2_w0,undefined2 op2_w1,undefined2 op2_w2, uint op2_w3);
uint fpu_soft_compare_double_core_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, uint op1_w3,undefined2 op2_w0,undefined2 op2_w1,undefined2 op2_w2, uint op2_w3);
undefined2 fpu_soft_floor_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
undefined2 fpu_soft_floor_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
undefined4 fpu_soft_round_down_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1);
undefined4 fpu_soft_round_down_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1);
undefined2 fpu_soft_ceil_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
undefined2 fpu_soft_ceil_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
undefined4 fpu_soft_round_up_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1);
undefined4 fpu_soft_round_up_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1);
ulong fpu_soft_test_double_equal(undefined2 caller_cs,uint op1_w0,uint op1_w1,uint op1_w2,uint op1_w3, uint op2_w0,uint op2_w1,uint op2_w2,uint op2_w3);
ulong fpu_soft_test_double_equal_near(undefined2 caller_cs,uint op1_w0,uint op1_w1,uint op1_w2,uint op1_w3, uint op2_w0,uint op2_w1,uint op2_w2,uint op2_w3);
ulong fpu_soft_pack_double_status(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
ulong fpu_soft_pack_double_status_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
undefined4 fpu_soft_trunc_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
undefined4 fpu_soft_trunc_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
undefined4 fpu_soft_round_nearest_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1);
undefined4 fpu_soft_round_nearest_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1);
undefined4 fpu_get_precision_flag(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
undefined4 fpu_get_precision_flag_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
undefined4 fpu_get_rounding_flag(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1);
undefined4 fpu_get_rounding_flag_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1);
undefined4 fpu_soft_rint_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
undefined4 fpu_soft_rint_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
undefined4 fpu_soft_round_int_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1);
undefined4 fpu_soft_round_int_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1);
void fpu_soft_double_to_int32(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
void fpu_soft_double_to_int32_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
undefined4 fpu_soft_double_to_int16(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
undefined4 fpu_soft_double_to_int16_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
void fpu_soft_modf_float(undefined2 caller_cs,undefined2 op_w0,undefined2 op_w1,undefined2 p_int_part, undefined2 op1_w3);
void fpu_soft_modf_float_near(undefined2 caller_cs,undefined2 op_w0,undefined2 op_w1,undefined2 p_int_part, undefined2 op1_w3);
void fpu_soft_modf_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3,undefined2 p_int_part,undefined2 op2_w1,undefined2 op2_w2, undefined2 op2_w3);
void fpu_soft_modf_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3,undefined2 p_int_part,undefined2 op2_w1,undefined2 op2_w2, undefined2 op2_w3);
void fpu_soft_modf_float_core(undefined2 caller_cs,undefined2 op_w0,undefined2 op_w1,undefined2 op_w2, undefined2 op_w3,undefined2 *p_int_part);
void fpu_soft_modf_float_core_near(undefined2 caller_cs,undefined2 op_w0,undefined2 op_w1,undefined2 op_w2, undefined2 op_w3,undefined2 *p_int_part);
void fpu_soft_modf_double_core(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3,undefined2 op2_w0,undefined2 op2_w1,undefined2 op2_w2, undefined2 p_int_part);
void fpu_soft_modf_double_core_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3,undefined2 op2_w0,undefined2 op2_w1,undefined2 op2_w2, undefined2 p_int_part);
void fpu_soft_frexp_double(undefined2 caller_cs,undefined2 op1_w0,uint op1_w1,undefined2 op1_w2, uint op1_w3);
void fpu_soft_frexp_double_near(undefined2 caller_cs,undefined2 op1_w0,uint op1_w1,undefined2 op1_w2, uint op1_w3);
void fpu_soft_frexp_float(undefined2 caller_cs,undefined2 op_w0,undefined2 op_w1,undefined2 op_w2, uint op_w3,undefined2 p_exp_out,undefined2 op2_w1,undefined2 op2_w2, uint op2_w3);
void fpu_soft_frexp_float_near(undefined2 caller_cs,undefined2 op_w0,undefined2 op_w1,undefined2 op_w2, uint op_w3,undefined2 p_exp_out,undefined2 op2_w1,undefined2 op2_w2, uint op2_w3);
void fpu_soft_ldexp_double(undefined2 caller_cs,undefined2 op1_w0,uint exp_scale,undefined2 *p_dest_double);
void fpu_soft_ldexp_double_near(undefined2 caller_cs,undefined2 op1_w0,uint exp_scale,undefined2 *p_dest_double);
void fpu_soft_ldexp_float(undefined2 caller_cs,undefined2 op_w0,undefined2 op_w1,undefined2 op_w2, uint exp_scale,undefined2 *p_dest_float);
void fpu_soft_ldexp_float_near(undefined2 caller_cs,undefined2 op_w0,undefined2 op_w1,undefined2 op_w2, uint exp_scale,undefined2 *p_dest_float);
void fpu_emu_int32_to_double(void);
void fpu_emu_int32_to_double_near(void);
void fpu_emu_int16_to_double(void);
void fpu_emu_int16_to_double_near(void);
void fpu_soft_uint32_to_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3,int uint_lo,int uint_hi);
void fpu_soft_uint32_to_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3,int uint_lo,int uint_hi);
void fpu_soft_uint16_to_double(void);
void fpu_soft_uint16_to_double_near(void);
undefined4 fpu_get_control_word(undefined2 caller_cs,int mask_mode);
undefined4 fpu_get_control_word_near(undefined2 caller_cs,int mask_mode);
undefined2 fpu_handle_math_exception(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3,int except_type,undefined4 err_str);
undefined2 fpu_handle_math_exception_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3,int except_type,undefined4 err_str);
undefined4 fpu_raise_domain_error(undefined2 caller_cs,undefined2 err_code,undefined2 op1_w0,undefined2 op1_w1, undefined2 op1_w2,undefined2 op1_w3);
undefined4 fpu_raise_domain_error_near(undefined2 caller_cs,undefined2 err_code,undefined2 op1_w0,undefined2 op1_w1, undefined2 op1_w2,undefined2 op1_w3);
undefined4 fpu_soft_fmod_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3,uint op2_w0,undefined2 op2_w1,undefined2 op2_w2, undefined2 op2_w3,undefined2 op_arg10,undefined2 op_arg11,undefined2 op_arg12, undefined2 op_arg13,undefined2 op_arg14,undefined2 op_arg15,undefined2 op_arg16);
undefined4 fpu_soft_fmod_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3,uint op2_w0,undefined2 op2_w1,undefined2 op2_w2, undefined2 op2_w3,undefined2 op_arg10,undefined2 op_arg11,undefined2 op_arg12, undefined2 op_arg13,undefined2 op_arg14,undefined2 op_arg15,undefined2 op_arg16);
undefined4 fpu_soft_copysign_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, uint op2_sign);
undefined4 fpu_soft_copysign_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, uint op2_sign);
undefined4 fpu_soft_copysign_float(undefined2 caller_cs,undefined2 op1_w0,uint op1_w1,undefined2 op2_w0,uint op2_sign);
undefined4 fpu_soft_copysign_float_near(undefined2 caller_cs,undefined2 op1_w0,uint op1_w1,undefined2 op2_w0,uint op2_sign );
ulong fpu_soft_fabs_double(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
ulong fpu_soft_fabs_double_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1,undefined2 op1_w2, undefined2 op1_w3);
ulong fpu_soft_fabs_float(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1);
ulong fpu_soft_fabs_float_near(undefined2 caller_cs,undefined2 op1_w0,undefined2 op1_w1);
char * crt_memchr_search(undefined2 caller_cs,char *search_buf,char target_char);


/* Squadron Command & Tactical Flight Planning Globals */
#define g_squadron_roster_dirty          (*(int *)0xd9b8)          /* Squadron mission roster dirty flag (1 = report update needed) */
#define g_squadron_cursor_x              (*(int *)0xd9ba)          /* Squadron UI selection cursor X coordinate */
#define g_squadron_cursor_y              (*(int *)0xd9bc)          /* Squadron UI selection cursor Y coordinate */
#define g_squadron_view_flags            (*(uint *)0xd7a)          /* Tactical theater view & squadron display mode flags */

/* Backward compatibility aliases for squadron_command.c (VSEGs 02, 16, 72) */
#define campaign_level_5ac0              campaign_level2_check_qualification
#define campaign_level_5ac1              campaign_level2_check_qualification_near
#define command_qualify_4460             command_qualify_eval_wing_commander
#define command_qualify_4461             command_qualify_eval_wing_commander_near
#define command_qualify_44ad             command_qualify_allocate_flight_routes
#define command_qualify_44ae             command_qualify_allocate_flight_routes_near
#define command_qualify_455c             command_qualify_refresh_commander_screen
#define command_qualify_455d             command_qualify_refresh_commander_screen_near
#define command_qualify_4596             command_qualify_render_commander_status
#define command_qualify_4597             command_qualify_render_commander_status_near
#define command_qualify_463b             command_qualify_init_squadron_packages
#define command_qualify_463c             command_qualify_init_squadron_packages_near
#define command_qualify_4732             command_qualify_allocate_flight_package
#define command_qualify_4733             command_qualify_allocate_flight_package_near
#define squadron_command_a8b0            squadron_command_update_all_flights
#define squadron_command_a8b1            squadron_command_update_all_flights_near
#define squadron_command_b1c4            squadron_render_target_box
#define squadron_command_b1c5            squadron_render_target_box_near
#define squadron_command_b2aa            squadron_render_flight_triangle
#define squadron_command_b2ab            squadron_render_flight_triangle_near
#define squadron_command_b313            squadron_render_waypoint_crosshair
#define squadron_command_b314            squadron_render_waypoint_crosshair_near
#define squadron_command_b539            squadron_hit_test_flight_waypoint
#define squadron_command_b53a            squadron_hit_test_flight_waypoint_near
#define squadron_command_bb64            squadron_hit_test_ui_controls
#define squadron_command_bb65            squadron_hit_test_ui_controls_near
#define squadron_command_c1b8            squadron_invalidate_selected_flight
#define squadron_command_c24b            squadron_invalidate_all_flight_waypoints
#define squadron_command_c350            squadron_invalidate_flight_routes_and_cap
#define squadron_command_c5db            squadron_calc_flight_bounding_box
#define squadron_command_c5dc            squadron_calc_flight_bounding_box_near
#define squadron_command_c741            squadron_roster_add_flight_entry
#define squadron_command_c742            squadron_roster_add_flight_entry_near
#define squadron_command_c85d            squadron_roster_remove_flight_entry
#define squadron_command_c85e            squadron_roster_remove_flight_entry_near
#define squadron_command_c8c0            squadron_roster_clear_all_entries
#define squadron_command_c8c1            squadron_roster_clear_all_entries_near
#define squadron_command_c923            squadron_roster_has_primary_flights
#define squadron_command_c924            squadron_roster_has_primary_flights_near
#define squadron_command_c950            squadron_roster_has_any_entries
#define squadron_command_c951            squadron_roster_has_any_entries_near
#define squadron_command_c977            squadron_roster_render_summary_report
#define squadron_command_c978            squadron_roster_render_summary_report_near
#define squadron_command_cbfe            squadron_update_commander_bounds
#define squadron_command_cbff            squadron_update_commander_bounds_near

/* Squadron Command Subsystem Prototypes */
void campaign_level2_check_qualification(undefined2 caller_cs,undefined2 mission_flags,undefined2 qualify_stage_id);
void campaign_level2_check_qualification_near(undefined2 caller_cs,undefined2 mission_flags,undefined2 qualify_stage_id);
/* WARNING: Instruction at (ram,0x00074492) overlaps instruction at (ram,0x00074490) */ void command_qualify_eval_wing_commander(undefined2 caller_cs,uint *p_pilot_rank);
/* WARNING: Instruction at (ram,0x00074492) overlaps instruction at (ram,0x00074490) */ void command_qualify_eval_wing_commander_near(undefined2 caller_cs,uint *p_pilot_rank);
byte * command_qualify_allocate_flight_routes(undefined2 caller_cs,int squadron_idx,int flight_idx,undefined2 aux_val4, undefined2 aux_val5,undefined2 aux_val6);
byte * command_qualify_allocate_flight_routes_near(undefined2 caller_cs,int squadron_idx,int flight_idx,undefined2 aux_val4, undefined2 aux_val5,undefined2 aux_val6);
void command_qualify_refresh_commander_screen(undefined2 caller_cs,int *p_pilot_rank);
void command_qualify_refresh_commander_screen_near(undefined2 caller_cs,int *p_pilot_rank);
void command_qualify_render_commander_status(undefined2 caller_cs,int *p_pilot_rank);
void command_qualify_render_commander_status_near(undefined2 caller_cs,int *p_pilot_rank);
/* WARNING: Instruction at (ram,0x00074670) overlaps instruction at (ram,0x0007466e) */ void command_qualify_init_squadron_packages(undefined2 caller_cs,uint *p_pilot_rank);
/* WARNING: Instruction at (ram,0x00074670) overlaps instruction at (ram,0x0007466e) */ void command_qualify_init_squadron_packages_near(undefined2 caller_cs,uint *p_pilot_rank);
void command_qualify_allocate_flight_package(undefined2 caller_cs,undefined2 mission_id,undefined2 *p_flight_record);
void command_qualify_allocate_flight_package_near(undefined2 caller_cs,undefined2 mission_id,undefined2 *p_flight_record);
void squadron_command_update_all_flights(void);
void squadron_command_update_all_flights_near(void);
void squadron_render_target_box(undefined2 caller_cs,int center_x,int center_y);
void squadron_render_target_box_near(undefined2 caller_cs,int center_x,int center_y);
void squadron_render_flight_triangle(undefined2 caller_cs,int apex_x,int apex_y);
void squadron_render_flight_triangle_near(undefined2 caller_cs,int apex_x,int apex_y);
void squadron_render_waypoint_crosshair(undefined2 caller_cs,int center_x,int center_y);
void squadron_render_waypoint_crosshair_near(undefined2 caller_cs,int center_x,int center_y);
/* WARNING: Instruction at (ram,0x000cb8f1) overlaps instruction at (ram,0x000cb8f0) */ void squadron_hit_test_flight_waypoint(undefined2 caller_cs,int *p_click_coords);
/* WARNING: Instruction at (ram,0x000cb8f1) overlaps instruction at (ram,0x000cb8f0) */ void squadron_hit_test_flight_waypoint_near(undefined2 caller_cs,int *p_click_coords);
/* WARNING: Instruction at (ram,0x000cc197) overlaps instruction at (ram,0x000cc196) */ void squadron_hit_test_ui_controls(undefined2 caller_cs,int *p_click_coords);
/* WARNING: Instruction at (ram,0x000cc197) overlaps instruction at (ram,0x000cc196) */ void squadron_hit_test_ui_controls_near(undefined2 caller_cs,int *p_click_coords);
void squadron_invalidate_selected_flight(void);
void squadron_invalidate_all_flight_waypoints(void);
void squadron_invalidate_flight_routes_and_cap(void);
void squadron_calc_flight_bounding_box(void);
void squadron_calc_flight_bounding_box_near(void);
void squadron_roster_add_flight_entry(undefined2 caller_cs,int mission_id);
void squadron_roster_add_flight_entry_near(undefined2 caller_cs,int mission_id);
void squadron_roster_remove_flight_entry(undefined2 caller_cs,int mission_id);
void squadron_roster_remove_flight_entry_near(undefined2 caller_cs,int mission_id);
void squadron_roster_clear_all_entries(void);
void squadron_roster_clear_all_entries_near(void);
undefined2 squadron_roster_has_primary_flights(void);
undefined2 squadron_roster_has_primary_flights_near(void);
undefined2 squadron_roster_has_any_entries(void);
undefined2 squadron_roster_has_any_entries_near(void);
void squadron_roster_render_summary_report(void);
void squadron_roster_render_summary_report_near(void);
void squadron_update_commander_bounds(undefined2 caller_cs,int *p_pilot_rank);
void squadron_update_commander_bounds_near(undefined2 caller_cs,int *p_pilot_rank);



/* Campaign Command Window & Theater Air Tasking Globals */
#define g_cmd_selected_squadron_idx     (*(int *)0x696c)          /* Command Window currently selected squadron index */
#define g_cmd_selected_flight_idx       (*(int *)0x696e)          /* Command Window currently selected flight package index */
#define g_cmd_selected_target_idx       (*(int *)0x696a)          /* Command Window currently selected target entry index */
#define g_cmd_list_scroll_x             (*(int *)0x18c)           /* Command Window primary list scroll horizontal offset */
#define g_cmd_list_scroll_y             (*(int *)0x18e)           /* Command Window primary list scroll vertical offset */

/* Backward compatibility aliases for disk_space_check.c (VSEG 24) */
#define disk_space_check_8690            cmd_window_on_menu_command
#define disk_space_check_8691            cmd_window_on_menu_command_near
#define disk_space_check_86cf            cmd_window_create_dialog
#define disk_space_check_86d0            cmd_window_create_dialog_near
#define disk_space_check_a50e            cmd_window_render_grid_rows
#define disk_space_check_a50f            cmd_window_render_grid_rows_near
#define disk_space_check_a779            cmd_window_refresh_contents
#define disk_space_check_a77a            cmd_window_refresh_contents_near
#define disk_space_check_a992            cmd_window_update_active_flight_status
#define disk_space_check_a993            cmd_window_update_active_flight_status_near
#define disk_space_check_acf7            cmd_window_on_list_select_primary
#define disk_space_check_acf8            cmd_window_on_list_select_primary_near
#define disk_space_check_ade2            cmd_window_on_list_select_secondary
#define disk_space_check_ade3            cmd_window_on_list_select_secondary_near
#define disk_space_check_af41            cmd_window_on_tab_situation
#define disk_space_check_af42            cmd_window_on_tab_situation_near
#define disk_space_check_b068            cmd_window_on_tab_air_power
#define disk_space_check_b069            cmd_window_on_tab_air_power_near
#define disk_space_check_b130            cmd_window_on_tab_relocate
#define disk_space_check_b131            cmd_window_on_tab_relocate_near
#define disk_space_check_b170            cmd_window_on_close_dialog
#define disk_space_check_b171            cmd_window_on_close_dialog_near
#define disk_space_check_b2f0            cmd_window_format_summary_text
#define disk_space_check_b2f1            cmd_window_format_summary_text_near
#define disk_space_check_b56e            cmd_window_render_flight_status_lines
#define disk_space_check_b56f            cmd_window_render_flight_status_lines_near
#define disk_space_check_b76c            cmd_tasking_eval_best_squadron
#define disk_space_check_b76d            cmd_tasking_eval_best_squadron_near
#define disk_space_check_b958            cmd_tasking_assign_mission_bai
#define disk_space_check_b959            cmd_tasking_assign_mission_bai_near
#define disk_space_check_b999            cmd_tasking_assign_mission_cap
#define disk_space_check_b99a            cmd_tasking_assign_mission_cap_near
#define disk_space_check_b9da            cmd_tasking_compute_flight_waypoints
#define disk_space_check_b9db            cmd_tasking_compute_flight_waypoints_near
#define disk_space_check_bef3            cmd_threat_eval_path_cost
#define disk_space_check_bef4            cmd_threat_eval_path_cost_near
#define disk_space_check_c035            cmd_threat_eval_path_cost_alt
#define disk_space_check_c036            cmd_threat_eval_path_cost_alt_near
#define disk_space_check_c177            cmd_tasking_assign_mission_strike
#define disk_space_check_c178            cmd_tasking_assign_mission_strike_near
#define disk_space_check_c1b8            cmd_tasking_assign_mission_oca
#define disk_space_check_c1b9            cmd_tasking_assign_mission_oca_near
#define disk_space_check_c1f9            cmd_threat_find_highest_priority_target
#define disk_space_check_c1fa            cmd_threat_find_highest_priority_target_near
#define disk_space_check_c51f            cmd_route_plan_ingress_egress_corridor
#define disk_space_check_c520            cmd_route_plan_ingress_egress_corridor_near
#define disk_space_check_cc8b            cmd_tasking_assign_mission_recon
#define disk_space_check_cc8c            cmd_tasking_assign_mission_recon_near
#define disk_space_check_cccc            cmd_tasking_assign_mission_sead
#define disk_space_check_cccd            cmd_tasking_assign_mission_sead_near
#define disk_space_check_cd0d            cmd_route_validate_flight_range
#define disk_space_check_cd0e            cmd_route_validate_flight_range_near
#define disk_space_check_d058            cmd_tasking_clear_flight_route
#define disk_space_check_d059            cmd_tasking_clear_flight_route_near
#define disk_space_check_d0a8            cmd_tasking_reset_flight_assignment
#define disk_space_check_d0a9            cmd_tasking_reset_flight_assignment_near
#define disk_space_check_d0fe            cmd_tasking_assign_default_waypoints
#define disk_space_check_d0ff            cmd_tasking_assign_default_waypoints_near
#define disk_space_check_d19a            cmd_threat_find_secondary_targets
#define disk_space_check_d19b            cmd_threat_find_secondary_targets_near
#define disk_space_check_d3d1            cmd_tasking_assign_mission_interdiction
#define disk_space_check_d3d2            cmd_tasking_assign_mission_interdiction_near
#define disk_space_check_d412            cmd_tasking_assign_mission_cas
#define disk_space_check_d413            cmd_tasking_assign_mission_cas_near
#define disk_space_check_d453            cmd_route_compute_corridor_offsets
#define disk_space_check_d454            cmd_route_compute_corridor_offsets_near
#define disk_space_check_d7b2            cmd_tasking_assign_mission_escort
#define disk_space_check_d7b3            cmd_tasking_assign_mission_escort_near
#define disk_space_check_d7f3            cmd_tasking_assign_mission_standby
#define disk_space_check_d7f4            cmd_tasking_assign_mission_standby_near
#define disk_space_check_d834            cmd_window_dispatch_relocate_action
#define disk_space_check_d835            cmd_window_dispatch_relocate_action_near
#define disk_space_check_d924            cmd_window_dispatch_tasking_action
#define disk_space_check_d925            cmd_window_dispatch_tasking_action_near
#define disk_space_check_da14            cmd_window_on_select_relocate_target
#define disk_space_check_da15            cmd_window_on_select_relocate_target_near
#define disk_space_check_db0e            cmd_window_on_select_tasking_target
#define disk_space_check_db0f            cmd_window_on_select_tasking_target_near
#define disk_space_check_dc4e            cmd_flight_schedule_insert_target
#define disk_space_check_dc4f            cmd_flight_schedule_insert_target_near

/* Campaign Command Window & Theater Air Tasking Prototypes */
void cmd_window_on_menu_command(undefined2 caller_cs,int *p_ui_event);
void cmd_window_on_menu_command_near(undefined2 caller_cs,int *p_ui_event);
void cmd_window_create_dialog(void);
void cmd_window_create_dialog_near(void);
void cmd_window_render_grid_rows(undefined2 caller_cs,int base_y,int col_offset);
void cmd_window_render_grid_rows_near(undefined2 caller_cs,int base_y,int col_offset);
void cmd_window_refresh_contents(void);
void cmd_window_refresh_contents_near(void);
void cmd_window_update_active_flight_status(void);
void cmd_window_update_active_flight_status_near(void);
void cmd_window_on_list_select_primary(undefined2 caller_cs,int *p_ui_event);
void cmd_window_on_list_select_primary_near(undefined2 caller_cs,int *p_ui_event);
void cmd_window_on_list_select_secondary(undefined2 caller_cs,int *p_ui_event);
void cmd_window_on_list_select_secondary_near(undefined2 caller_cs,int *p_ui_event);
void cmd_window_on_tab_situation(undefined2 caller_cs,int *p_ui_event);
void cmd_window_on_tab_situation_near(undefined2 caller_cs,int *p_ui_event);
void cmd_window_on_tab_air_power(undefined2 caller_cs,int *p_ui_event);
void cmd_window_on_tab_air_power_near(undefined2 caller_cs,int *p_ui_event);
void cmd_window_on_tab_relocate(undefined2 caller_cs,int *p_ui_event);
void cmd_window_on_tab_relocate_near(undefined2 caller_cs,int *p_ui_event);
void cmd_window_on_close_dialog(undefined2 caller_cs,int *p_ui_event);
void cmd_window_on_close_dialog_near(undefined2 caller_cs,int *p_ui_event);
void cmd_window_format_summary_text(undefined2 caller_cs,int display_flags);
void cmd_window_format_summary_text_near(undefined2 caller_cs,int display_flags);
void cmd_window_render_flight_status_lines(undefined2 caller_cs,int render_mode);
void cmd_window_render_flight_status_lines_near(undefined2 caller_cs,int render_mode);
undefined2 cmd_tasking_eval_best_squadron(void);
undefined2 cmd_tasking_eval_best_squadron_near(void);
void cmd_tasking_assign_mission_bai(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_assign_mission_bai_near(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_assign_mission_cap(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_assign_mission_cap_near(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_compute_flight_waypoints(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_compute_flight_waypoints_near(undefined2 caller_cs,int squadron_idx,int flight_idx);
undefined2 cmd_threat_eval_path_cost(undefined2 caller_cs,int wp_x,int wp_y);
undefined2 cmd_threat_eval_path_cost_near(undefined2 caller_cs,int wp_x,int wp_y);
undefined2 cmd_threat_eval_path_cost_alt(undefined2 caller_cs,int wp_x,int wp_y);
undefined2 cmd_threat_eval_path_cost_alt_near(undefined2 caller_cs,int wp_x,int wp_y);
void cmd_tasking_assign_mission_strike(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_assign_mission_strike_near(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_assign_mission_oca(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_assign_mission_oca_near(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_threat_find_highest_priority_target(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_threat_find_highest_priority_target_near(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_route_plan_ingress_egress_corridor(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_route_plan_ingress_egress_corridor_near(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_assign_mission_recon(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_assign_mission_recon_near(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_assign_mission_sead(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_assign_mission_sead_near(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_route_validate_flight_range(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_route_validate_flight_range_near(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_clear_flight_route(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_clear_flight_route_near(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_reset_flight_assignment(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_reset_flight_assignment_near(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_assign_default_waypoints(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_assign_default_waypoints_near(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_threat_find_secondary_targets(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_threat_find_secondary_targets_near(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_assign_mission_interdiction(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_assign_mission_interdiction_near(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_assign_mission_cas(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_assign_mission_cas_near(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_route_compute_corridor_offsets(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_route_compute_corridor_offsets_near(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_assign_mission_escort(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_assign_mission_escort_near(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_assign_mission_standby(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_tasking_assign_mission_standby_near(undefined2 caller_cs,int squadron_idx,int flight_idx);
void cmd_window_dispatch_relocate_action(void);
void cmd_window_dispatch_relocate_action_near(void);
void cmd_window_dispatch_tasking_action(void);
void cmd_window_dispatch_tasking_action_near(void);
void cmd_window_on_select_relocate_target(undefined2 caller_cs,int *p_ui_event);
void cmd_window_on_select_relocate_target_near(undefined2 caller_cs,int *p_ui_event);
/* WARNING: Instruction at (ram,0x000720b9) overlaps instruction at (ram,0x000720b8) */ int cmd_window_on_select_tasking_target(undefined2 caller_cs,int *p_ui_event);
/* WARNING: Instruction at (ram,0x000720b9) overlaps instruction at (ram,0x000720b8) */ int cmd_window_on_select_tasking_target_near(undefined2 caller_cs,int *p_ui_event);
void cmd_flight_schedule_insert_target(undefined2 caller_cs,int candidate_slot,int slot_idx,undefined2 x_coord, undefined2 y_coord,undefined2 alt_code,undefined2 speed_code,int priority_score);
void cmd_flight_schedule_insert_target_near(undefined2 caller_cs,int candidate_slot,int slot_idx,undefined2 x_coord, undefined2 y_coord,undefined2 alt_code,undefined2 speed_code,int priority_score);


/* Waypoint Info & Flightplan Profile Globals */
#define g_wp_selected_type_idx           (*(int *)0xb940)          /* Waypoint Info currently selected waypoint type index */
#define g_wp_selected_weapon_idx         (*(int *)0xb95c)          /* Waypoint Info currently selected weapon type index */
#define g_wp_selected_salvo_idx          (*(int *)0xb95e)          /* Waypoint Info currently selected salvo count index */

/* Backward compatibility aliases for palette_blitter.c (VSEG 69) */
#define palette_blitter_3070             wp_info_compute_flightplan_profile
#define palette_blitter_3071             wp_info_compute_flightplan_profile_near
#define palette_blitter_3b70             wp_info_create_dialog
#define palette_blitter_3b71             wp_info_create_dialog_near
#define palette_blitter_4b87             wp_info_eval_route_legs_near
#define palette_blitter_69b6             wp_info_render_summary_item
#define palette_blitter_69b7             wp_info_render_summary_item_near
#define palette_blitter_6d88             wp_info_on_dialog_close
#define palette_blitter_6d89             wp_info_on_dialog_close_near
#define palette_blitter_716a             wp_info_on_select_waypoint_type
#define palette_blitter_716b             wp_info_on_select_waypoint_type_near
#define palette_blitter_73c1             wp_info_apply_position_offset_near
#define palette_blitter_7632             wp_info_reset_edit_buffer_near
#define palette_blitter_76e2             wp_info_on_change_tot_mode
#define palette_blitter_76e3             wp_info_on_change_tot_mode_near
#define palette_blitter_7777             wp_info_on_change_altitude_mode
#define palette_blitter_7778             wp_info_on_change_altitude_mode_near
#define palette_blitter_78f2             wp_info_on_change_speed_mode
#define palette_blitter_78f3             wp_info_on_change_speed_mode_near
#define palette_blitter_7982             wp_info_on_select_weapon
#define palette_blitter_7983             wp_info_on_select_weapon_near
#define palette_blitter_7db3             wp_info_on_select_delivery_mode
#define palette_blitter_7db4             wp_info_on_select_delivery_mode_near
#define palette_blitter_7e3c             wp_info_on_change_salvo_count
#define palette_blitter_7e3d             wp_info_on_change_salvo_count_near
#define palette_blitter_8050             wp_info_render_profile_graph_near
#define palette_blitter_8158             wp_info_on_btn_insert_waypoint
#define palette_blitter_8159             wp_info_on_btn_insert_waypoint_near
#define palette_blitter_8377             wp_info_on_btn_delete_waypoint
#define palette_blitter_8378             wp_info_on_btn_delete_waypoint_near
#define palette_blitter_8590             wp_info_on_toggle_split_flight
#define palette_blitter_8591             wp_info_on_toggle_split_flight_near
#define palette_blitter_86a6             wp_info_on_select_waypoint_item
#define palette_blitter_86a7             wp_info_on_select_waypoint_item_near
#define palette_blitter_86fb             wp_info_refresh_wind_display
#define palette_blitter_86fc             wp_info_refresh_wind_display_near
#define palette_blitter_87e3             wp_info_render_dialog_background
#define palette_blitter_87e4             wp_info_render_dialog_background_near
#define palette_blitter_8b10             wp_info_draw_shaded_box
#define palette_blitter_8b11             wp_info_draw_shaded_box_near

/* Waypoint Info & Flightplan Profile Prototypes */
/* WARNING: Instruction at (ram,0x000c1e91) overlaps instruction at (ram,0x000c1e90) */ byte * wp_info_compute_flightplan_profile(undefined2 caller_cs,int *p_flight_record,int squadron_idx,int flight_idx,undefined2 aux_flags_5, undefined2 aux_flags_6,undefined2 aux_flags_7);
/* WARNING: Instruction at (ram,0x000c1e91) overlaps instruction at (ram,0x000c1e90) */ byte * wp_info_compute_flightplan_profile_near(undefined2 caller_cs,int *p_flight_record,int squadron_idx,int flight_idx,undefined2 aux_flags_5, undefined2 aux_flags_6,undefined2 aux_flags_7);
void wp_info_create_dialog(void);
void wp_info_create_dialog_near(void);
/* WARNING: Instruction at (ram,0x000c1e91) overlaps instruction at (ram,0x000c1e90) */ byte * wp_info_eval_route_legs_near(undefined2 caller_cs,int *p_flight_record,int squadron_idx,int flight_idx,undefined2 aux_flags_5, undefined2 aux_flags_6,undefined2 aux_flags_7);
void wp_info_render_summary_item(undefined2 caller_cs,int list_item_idx);
void wp_info_render_summary_item_near(undefined2 caller_cs,int list_item_idx);
void wp_info_on_dialog_close(undefined2 caller_cs,int *p_ui_event);
void wp_info_on_dialog_close_near(undefined2 caller_cs,int *p_ui_event);
void wp_info_on_select_waypoint_type(undefined2 caller_cs,int *p_ui_event);
void wp_info_on_select_waypoint_type_near(undefined2 caller_cs,int *p_ui_event);
void wp_info_apply_position_offset_near(undefined2 caller_cs,int stack_offset);
void wp_info_reset_edit_buffer_near(undefined2 caller_cs,undefined2 reset_flag);
void wp_info_on_change_tot_mode(undefined2 caller_cs,uint *p_ui_event);
void wp_info_on_change_tot_mode_near(undefined2 caller_cs,uint *p_ui_event);
void wp_info_on_change_altitude_mode(undefined2 caller_cs,int *p_ui_event);
void wp_info_on_change_altitude_mode_near(undefined2 caller_cs,int *p_ui_event);
/* WARNING: Instruction at (ram,0x000c793e) overlaps instruction at (ram,0x000c793b) */ void wp_info_on_change_speed_mode(undefined2 caller_cs,uint *p_ui_event);
/* WARNING: Instruction at (ram,0x000c793e) overlaps instruction at (ram,0x000c793b) */ void wp_info_on_change_speed_mode_near(undefined2 caller_cs,uint *p_ui_event);
undefined2 wp_info_on_select_weapon(undefined2 caller_cs,int *p_ui_event);
undefined2 wp_info_on_select_weapon_near(undefined2 caller_cs,int *p_ui_event);
void wp_info_on_select_delivery_mode(undefined2 caller_cs,int *p_ui_event);
void wp_info_on_select_delivery_mode_near(undefined2 caller_cs,int *p_ui_event);
/* WARNING: Instruction at (ram,0x000c803c) overlaps instruction at (ram,0x000c8038) */ void wp_info_on_change_salvo_count(undefined2 caller_cs,int *p_ui_event);
/* WARNING: Instruction at (ram,0x000c803c) overlaps instruction at (ram,0x000c8038) */ void wp_info_on_change_salvo_count_near(undefined2 caller_cs,int *p_ui_event);
void wp_info_render_profile_graph_near(void);
/* WARNING: Instruction at (ram,0x000c8353) overlaps instruction at (ram,0x000c8351) */ void wp_info_on_btn_insert_waypoint(undefined2 caller_cs,uint *p_ui_event);
/* WARNING: Instruction at (ram,0x000c8353) overlaps instruction at (ram,0x000c8351) */ void wp_info_on_btn_insert_waypoint_near(undefined2 caller_cs,uint *p_ui_event);
/* WARNING: Instruction at (ram,0x000c8466) overlaps instruction at (ram,0x000c8463) */ void wp_info_on_btn_delete_waypoint(undefined2 caller_cs,int *p_ui_event);
/* WARNING: Instruction at (ram,0x000c8466) overlaps instruction at (ram,0x000c8463) */ void wp_info_on_btn_delete_waypoint_near(undefined2 caller_cs,int *p_ui_event);
undefined2 wp_info_on_toggle_split_flight(undefined2 caller_cs,int *p_ui_event);
undefined2 wp_info_on_toggle_split_flight_near(undefined2 caller_cs,int *p_ui_event);
void wp_info_on_select_waypoint_item(undefined2 caller_cs,int *p_ui_event,int *p_event_seg,undefined2 aux_val);
void wp_info_on_select_waypoint_item_near(undefined2 caller_cs,int *p_ui_event,int *p_event_seg,undefined2 aux_val);
void wp_info_refresh_wind_display(undefined2 caller_cs,int *p_ui_event);
void wp_info_refresh_wind_display_near(undefined2 caller_cs,int *p_ui_event);
void wp_info_render_dialog_background(undefined2 caller_cs,undefined4 packed_coords);
void wp_info_render_dialog_background_near(undefined2 caller_cs,undefined4 packed_coords);
void wp_info_draw_shaded_box(undefined2 caller_cs,int left,int top,int right,int bottom,int fill_color ,int border_color);
void wp_info_draw_shaded_box_near(undefined2 caller_cs,int left,int top,int right,int bottom, int fill_color,int border_color);


/* Campaign Save/Load & Backup Globals */
#define g_save_seq_offset_airfields      (*(int *)0x8da6)          /* Campaign save sequence offset for airfield records */
#define g_save_seq_offset_squadrons      (*(int *)0x8da8)          /* Campaign save sequence offset for squadron records */
#define g_save_seq_offset_ground_units    (*(int *)0x8daa)          /* Campaign save sequence offset for ground unit records */
#define g_save_seq_offset_resources      (*(int *)0x8dac)          /* Campaign save sequence offset for resource records */
#define g_save_seq_status_code           (*(int *)0x8dae)          /* Campaign save sequence status and completion code */
#define g_load_grid_cell_height          (*(int *)0x8d90)          /* Campaign save/load slot grid cell height in pixels */
#define g_load_grid_origin_y             (*(int *)0x8d92)          /* Campaign save/load slot grid vertical origin coordinate */
#define g_save_total_block_size          (*(int *)0x8d94)          /* Total serialized campaign save block size in bytes */
#define g_backup_item_count              (*(int *)0xaacc)          /* Number of formatted entries in save backup listbox */
#define g_backup_selected_slot_idx       (*(int *)0xaace)          /* Currently selected save backup slot index */
#define g_backup_active_file_idx         (*(int *)0xaad0)          /* Active backup file index for restore operation */
#define g_backup_dialog_flags            (*(undefined2 *)0xaad2)   /* Modal state and option flags for save backup dialog */
#define g_save_dta_slot_char             (*(undefined2 *)0xb96e)   /* Active savegame slot character identifier ('A'-'O') */
#define g_savegame_last_selected_slot    (*(int *)0xb9b0)          /* Previously highlighted savegame catalog slot index */

/* Backward compatibility aliases for mission_save_load.c */
#define mission_saver_acd0                 mission_save_on_menu_command
#define mission_saver_acd1                 mission_save_on_menu_command_near
#define mission_saver_c9ca                 mission_save_dispatch_subsystem
#define mission_saver_c9cb                 mission_save_dispatch_subsystem_near
#define mission_saver_cae8                 mission_save_serialize_campaign_core
#define mission_saver_cae9                 mission_save_serialize_campaign_core_near
#define mission_saver_dff2                 mission_save_calc_block_sizes
#define mission_saver_dff3                 mission_save_calc_block_sizes_near
#define mission_loader_e490                mission_load_hit_test_save_slot
#define mission_loader_e491                mission_load_hit_test_save_slot_near
#define mission_loader_e623                mission_load_restore_squadron_flights
#define mission_loader_e624                mission_load_restore_squadron_flights_near
#define mission_loader_eb3e                mission_load_deserialize_campaign_core
#define mission_loader_eb3f                mission_load_deserialize_campaign_core_near
#define mission_loader_efaa                mission_load_dispatch_restore
#define mission_loader_efab                mission_load_dispatch_restore_near
#define save_backup_af00                   save_backup_on_select_list_item
#define save_backup_af01                   save_backup_on_select_list_item_near
#define save_backup_b077                   save_backup_on_select_slot_item
#define save_backup_b078                   save_backup_on_select_slot_item_near
#define save_backup_b185                   save_backup_populate_slot_list
#define save_backup_b186                   save_backup_populate_slot_list_near
#define save_backup_b431                   save_backup_refresh_slot_display
#define save_backup_b432                   save_backup_refresh_slot_display_near
#define save_backup_b548                   save_backup_validate_file_integrity
#define save_backup_b549                   save_backup_validate_file_integrity_near
#define save_backup_b6e3                   save_backup_reset_status_flags
#define save_backup_b6e4                   save_backup_reset_status_flags_near
#define save_backup_b71a                   save_backup_on_btn_cancel
#define save_backup_b71b                   save_backup_on_btn_cancel_near
#define save_backup_b739                   save_backup_render_dialog_panel
#define save_backup_b73a                   save_backup_render_dialog_panel_near
#define save_backup_bbce                   save_backup_format_datetime_string
#define save_backup_bbcf                   save_backup_format_datetime_string_near
#define save_backup_bd2f                   save_backup_parse_dos_file_time
#define save_backup_bd30                   save_backup_parse_dos_file_time_near
#define save_backup_be46                   save_backup_read_directory_entries
#define save_backup_be47                   save_backup_read_directory_entries_near
#define save_backup_c055                   save_backup_compare_timestamps
#define save_backup_c056                   save_backup_compare_timestamps_near
#define mission_validator_0a60             mission_validate_flightplan_corridors
#define mission_validator_0a61             mission_validate_flightplan_corridors_near
#define save_game_dta_8c50                 save_game_dta_init_catalog_dialog
#define save_game_dta_8c51                 save_game_dta_init_catalog_dialog_near
#define save_game_dta_90ec                 save_game_dta_on_btn_save_slot
#define save_game_dta_90ed                 save_game_dta_on_btn_save_slot_near
#define save_game_dta_91eb                 save_game_dta_on_btn_load_slot
#define save_game_dta_91ec                 save_game_dta_on_btn_load_slot_near
#define save_game_dta_9302                 save_game_dta_on_select_slot_button
#define save_game_dta_9303                 save_game_dta_on_select_slot_button_near
#define save_game_dta_93c6                 save_game_dta_on_scroll_list
#define save_game_dta_93c7                 save_game_dta_on_scroll_list_near
#define save_game_dta_940e                 save_game_dta_verify_slot_header
#define save_game_dta_940f                 save_game_dta_verify_slot_header_near
#define save_game_dta_9463                 save_game_dta_on_btn_confirm
#define save_game_dta_9464                 save_game_dta_on_btn_confirm_near
#define save_game_dta_94a2                 save_game_dta_on_btn_cancel
#define save_game_dta_94a3                 save_game_dta_on_btn_cancel_near
#define save_game_dta_94e1                 save_game_dta_refresh_slot_view
#define save_game_dta_94e2                 save_game_dta_refresh_slot_view_near
#define save_game_dta_9971                 save_game_dta_on_btn_delete_file
#define save_game_dta_9972                 save_game_dta_on_btn_delete_file_near
#define save_game_dta_99d3                 save_game_dta_on_btn_rename_file
#define save_game_dta_99d4                 save_game_dta_on_btn_rename_file_near
#define save_game_dta_9a18                 save_game_dta_render_dialog_frame
#define save_game_dta_9a19                 save_game_dta_render_dialog_frame_near
#define save_game_dta_9d51                 save_game_dta_on_dialog_cleanup
#define save_game_dta_9d52                 save_game_dta_on_dialog_cleanup_near
#define save_game_dta_9d8e                 save_game_dta_append_mission_record
#define save_game_dta_9d8f                 save_game_dta_append_mission_record_near

/* Campaign Save/Load & Backup Prototypes */
void mission_save_on_menu_command(undefined2 caller_cs,int *p_ui_event);
void mission_save_on_menu_command_near(undefined2 caller_cs,int *p_ui_event);
void mission_save_dispatch_subsystem(undefined2 caller_cs,int subsystem_idx);
void mission_save_dispatch_subsystem_near(undefined2 caller_cs,int subsystem_idx);
/* WARNING: Instruction at (ram,0x000846a4) overlaps instruction at (ram,0x000846a3) */ byte * mission_save_serialize_campaign_core(undefined2 caller_cs,int save_mode_flags,undefined2 squadron_idx,undefined2 flight_idx);
/* WARNING: Instruction at (ram,0x000846a4) overlaps instruction at (ram,0x000846a3) */ byte * mission_save_serialize_campaign_core_near(undefined2 caller_cs,int save_mode_flags,undefined2 squadron_idx,undefined2 flight_idx);
/* WARNING: Instruction at (ram,0x0008fffe) overlaps instruction at (ram,0x0008fffc) */ uint mission_save_calc_block_sizes(void);
/* WARNING: Instruction at (ram,0x0008fffe) overlaps instruction at (ram,0x0008fffc) */ uint mission_save_calc_block_sizes_near(void);
int mission_load_hit_test_save_slot(undefined2 caller_cs,int *p_ui_event);
int mission_load_hit_test_save_slot_near(undefined2 caller_cs,int *p_ui_event);
void mission_load_restore_squadron_flights(undefined2 caller_cs,int squadron_idx);
void mission_load_restore_squadron_flights_near(undefined2 caller_cs,int squadron_idx);
/* WARNING: Instruction at (ram,0x0008c737) overlaps instruction at (ram,0x0008c735) */ uint mission_load_deserialize_campaign_core(undefined2 caller_cs,int *p_save_record);
/* WARNING: Instruction at (ram,0x0008c737) overlaps instruction at (ram,0x0008c735) */ uint mission_load_deserialize_campaign_core_near(undefined2 caller_cs,int *p_save_record);
void mission_load_dispatch_restore(undefined2 caller_cs,int target_side);
void mission_load_dispatch_restore_near(undefined2 caller_cs,int target_side);
void save_backup_on_select_list_item(undefined2 caller_cs,int *p_ui_event);
void save_backup_on_select_list_item_near(undefined2 caller_cs,int *p_ui_event);
void save_backup_on_select_slot_item(undefined2 caller_cs,int *p_ui_event);
void save_backup_on_select_slot_item_near(undefined2 caller_cs,int *p_ui_event);
void save_backup_populate_slot_list(undefined2 caller_cs,int squadron_idx);
void save_backup_populate_slot_list_near(undefined2 caller_cs,int squadron_idx);
void save_backup_refresh_slot_display(undefined2 caller_cs,int backup_slot_idx);
void save_backup_refresh_slot_display_near(undefined2 caller_cs,int backup_slot_idx);
void save_backup_validate_file_integrity(void);
void save_backup_validate_file_integrity_near(void);
void save_backup_reset_status_flags(void);
void save_backup_reset_status_flags_near(void);
void save_backup_on_btn_cancel(undefined2 caller_cs,int *p_ui_event);
void save_backup_on_btn_cancel_near(undefined2 caller_cs,int *p_ui_event);
void save_backup_render_dialog_panel(undefined2 caller_cs,int left,int top,int right,int bottom);
void save_backup_render_dialog_panel_near(undefined2 caller_cs,int left,int top,int right,int bottom);
undefined2 save_backup_format_datetime_string(undefined2 caller_cs,int dos_packed_time,undefined2 *p_out_hour,undefined2 *p_out_minute);
undefined2 save_backup_format_datetime_string_near(undefined2 caller_cs,int dos_packed_time,undefined2 *p_out_hour,undefined2 *p_out_minute);
undefined2 save_backup_parse_dos_file_time(undefined2 caller_cs,int dos_packed_date,undefined2 *p_out_year);
undefined2 save_backup_parse_dos_file_time_near(undefined2 caller_cs,int dos_packed_date,undefined2 *p_out_year);
void save_backup_read_directory_entries(undefined2 caller_cs,int slot_idx,int search_mode,int buffer_len,undefined2 *p_out_file_size, undefined2 *p_out_date,undefined2 *p_out_time);
void save_backup_read_directory_entries_near(undefined2 caller_cs,int slot_idx,int search_mode,int buffer_len,undefined2 *p_out_file_size, undefined2 *p_out_date,undefined2 *p_out_time);
void save_backup_compare_timestamps(undefined2 caller_cs,int file1_date,int file1_time,int *p_file2_date,int *p_file2_time);
void save_backup_compare_timestamps_near(undefined2 caller_cs,int file1_date,int file1_time,int *p_file2_date,int *p_file2_time);
undefined2 mission_validate_flightplan_corridors(undefined2 caller_cs,int squadron_idx,int flight_idx);
undefined2 mission_validate_flightplan_corridors_near(undefined2 caller_cs,int squadron_idx,int flight_idx);
void save_game_dta_init_catalog_dialog(void);
void save_game_dta_init_catalog_dialog_near(void);
void save_game_dta_on_btn_save_slot(undefined2 caller_cs,int *p_ui_event);
void save_game_dta_on_btn_save_slot_near(undefined2 caller_cs,int *p_ui_event);
void save_game_dta_on_btn_load_slot(undefined2 caller_cs,int *p_ui_event);
void save_game_dta_on_btn_load_slot_near(undefined2 caller_cs,int *p_ui_event);
void save_game_dta_on_select_slot_button(undefined2 caller_cs,int *p_ui_event);
void save_game_dta_on_select_slot_button_near(undefined2 caller_cs,int *p_ui_event);
void save_game_dta_on_scroll_list(undefined2 caller_cs,int *p_ui_event);
void save_game_dta_on_scroll_list_near(undefined2 caller_cs,int *p_ui_event);
/* WARNING: Instruction at (ram,0x000c9451) overlaps instruction at (ram,0x000c9450) */ undefined2 save_game_dta_verify_slot_header(undefined2 caller_cs,uint *p_slot_header);
/* WARNING: Instruction at (ram,0x000c9451) overlaps instruction at (ram,0x000c9450) */ undefined2 save_game_dta_verify_slot_header_near(undefined2 caller_cs,uint *p_slot_header);
void save_game_dta_on_btn_confirm(undefined2 caller_cs,int *p_ui_event);
void save_game_dta_on_btn_confirm_near(undefined2 caller_cs,int *p_ui_event);
void save_game_dta_on_btn_cancel(undefined2 caller_cs,int *p_ui_event);
void save_game_dta_on_btn_cancel_near(undefined2 caller_cs,int *p_ui_event);
void save_game_dta_refresh_slot_view(void);
void save_game_dta_refresh_slot_view_near(void);
void save_game_dta_on_btn_delete_file(undefined2 caller_cs,int *p_ui_event);
void save_game_dta_on_btn_delete_file_near(undefined2 caller_cs,int *p_ui_event);
void save_game_dta_on_btn_rename_file(undefined2 caller_cs,int *p_ui_event);
void save_game_dta_on_btn_rename_file_near(undefined2 caller_cs,int *p_ui_event);
void save_game_dta_render_dialog_frame(undefined2 caller_cs,undefined4 packed_coords);
void save_game_dta_render_dialog_frame_near(undefined2 caller_cs,undefined4 packed_coords);
void save_game_dta_on_dialog_cleanup(undefined2 caller_cs,int *p_ui_event);
void save_game_dta_on_dialog_cleanup_near(undefined2 caller_cs,int *p_ui_event);
void save_game_dta_append_mission_record(undefined2 caller_cs,int squadron_idx,int flight_idx);
void save_game_dta_append_mission_record_near(undefined2 caller_cs,int squadron_idx,int flight_idx);


/* ====================================================================
 * TACTICAL MAP VIEWPORT & CARTOGRAPHIC NAVIGATION SUBSYSTEM (map_view.c)
 * ==================================================================== */

/* Backward Compatibility Aliases for Segment 19e3 & 1b38 Functions */
#define map_view_000c                        map_view_init_viewport_bounds
#define map_view_000d                        map_view_init_viewport_bounds_near
#define map_view_0033                        map_view_invalidate_all
#define map_view_0034                        map_view_invalidate_all_near
#define map_view_0048                        map_view_reset_clip_rect_near
#define map_view_005c                        map_view_refresh_dirty_regions
#define map_view_005d                        map_view_refresh_dirty_regions_near
#define map_view_0077                        map_view_flush_screen_buffer_near
#define map_view_00b1                        map_view_render_tactical_map
#define map_view_00b2                        map_view_render_tactical_map_near
#define map_view_02b2                        map_view_render_frontline_boundaries_near
#define map_view_0403                        map_view_render_radar_threat_rings_near
#define map_view_0414                        map_view_render_grid_graticule_near
#define map_view_043d                        map_view_clear_dirty_bounds_near
#define map_view_0444                        map_view_update_scroll_bounds
#define map_view_0445                        map_view_update_scroll_bounds_near
#define map_view_046b                        map_view_hit_test_features
#define map_view_046c                        map_view_hit_test_features_near
#define map_view_0506                        map_view_render_scenic_targets_near
#define map_view_0663                        map_view_render_airfield_symbols_near
#define map_view_07c3                        map_view_render_flight_symbols_near
#define map_view_0c05                        map_view_render_route_lines_near
#define map_view_0c1e                        map_view_set_zoom_scale
#define map_view_0c1f                        map_view_set_zoom_scale_near
#define map_view_0c2d                        map_view_set_window_frame
#define map_view_0c2e                        map_view_set_window_frame_near
#define map_view_0c67                        map_view_pan_to_coords
#define map_view_0c68                        map_view_pan_to_coords_near
#define map_view_0d40                        map_view_scroll_by_delta
#define map_view_0d41                        map_view_scroll_by_delta_near
#define map_view_0dd7                        map_view_pan_inset_overview
#define map_view_0dd8                        map_view_pan_inset_overview_near
#define map_view_0eeb                        map_view_scroll_inset_overview
#define map_view_0eec                        map_view_scroll_inset_overview_near
#define map_view_0fba                        map_view_world_to_screen_coords
#define map_view_0fbb                        map_view_world_to_screen_coords_near
#define map_view_1032                        map_view_screen_to_world_coords
#define map_view_1033                        map_view_screen_to_world_coords_near
#define map_view_1058                        map_view_world_to_inset_coords
#define map_view_1059                        map_view_world_to_inset_coords_near
#define map_view_10d0                        map_view_inset_to_world_coords
#define map_view_10d1                        map_view_inset_to_world_coords_near
#define map_view_10f6                        map_view_set_layer_visibility
#define map_view_10f7                        map_view_set_layer_visibility_near
#define map_view_1128                        map_view_set_vga_latches
#define map_view_1129                        map_view_set_vga_latches_near
#define map_view_1183                        map_view_restore_vga_latches
#define map_view_1184                        map_view_restore_vga_latches_near
#define map_view_11bd                        map_view_blit_planar_tiles
#define map_view_11be                        map_view_blit_planar_tiles_near
#define map_view_1275                        map_view_render_terrain_contours
#define map_view_1276                        map_view_render_terrain_contours_near
#define map_view_1343                        map_view_blit_water_boundaries
#define map_view_1344                        map_view_blit_water_boundaries_near
#define map_view_1417                        map_view_render_combat_zones
#define map_view_1418                        map_view_render_combat_zones_near
#define map_view_153f                        map_view_flush_planar_to_vram
#define map_view_1540                        map_view_flush_planar_to_vram_near
#define coordinates_000a                     geo_calc_distance_between_points
#define coordinates_000b                     geo_calc_distance_between_points_near
#define coordinates_0023                     geo_calc_heading_azimuth
#define coordinates_0024                     geo_calc_heading_azimuth_near
#define coordinates_0135                     geo_project_point_along_vector
#define coordinates_0136                     geo_project_point_along_vector_near
#define coordinates_0c0b                     geo_set_theater_origin_datum
#define coordinates_0c0c                     geo_set_theater_origin_datum_near
#define coordinates_0cd0                     geo_reset_projection_defaults
#define coordinates_0cd1                     geo_reset_projection_defaults_near
#define coordinates_0cdd                     geo_get_projection_scale
#define coordinates_0cde                     geo_get_projection_scale_near
#define coordinates_0d00                     geo_update_projection_coefficients
#define coordinates_0d01                     geo_update_projection_coefficients_near
#define coordinates_0d2a                     geo_latlon_to_projected_coords
#define coordinates_0d2b                     geo_latlon_to_projected_coords_near
#define coordinates_14ec                     geo_projected_coords_to_latlon
#define coordinates_14ed                     geo_projected_coords_to_latlon_near
#define coordinates_15ec                     geo_recalc_theater_bounds
#define coordinates_15ed                     geo_recalc_theater_bounds_near
#define coordinates_1728                     geo_clip_rect_to_screen
#define coordinates_1729                     geo_clip_rect_to_screen_near
#define coordinates_176e                     geo_scroll_and_clip_rect
#define coordinates_176f                     geo_scroll_and_clip_rect_near
#define coordinates_17b6                     geo_clip_line_to_viewport
#define coordinates_17b7                     geo_clip_line_to_viewport_near
#define coordinates_18f1                     geo_calc_flightplan_bounding_box
#define coordinates_18f2                     geo_calc_flightplan_bounding_box_near
#define coordinates_19b9                     geo_test_point_in_corridor
#define coordinates_19ba                     geo_test_point_in_corridor_near
#define coordinates_1b5e                     geo_calc_distance_to_corridor
#define coordinates_1b5f                     geo_calc_distance_to_corridor_near
#define coordinates_1ca0                     geo_find_nearest_landmark
#define coordinates_1ca1                     geo_find_nearest_landmark_near
#define coordinates_2114                     geo_set_spatial_search_mask
#define coordinates_2115                     geo_set_spatial_search_mask_near
#define coordinates_21ca                     geo_eval_terrain_line_of_sight
#define coordinates_21cb                     geo_eval_terrain_line_of_sight_near
#define coordinates_240e                     geo_sample_elevation_profile
#define coordinates_240f                     geo_sample_elevation_profile_near
#define coordinates_2546                     geo_calc_cross_track_error
#define coordinates_2547                     geo_calc_cross_track_error_near
#define coordinates_26af                     geo_calc_line_intersection
#define coordinates_26b0                     geo_calc_line_intersection_near
#define coordinates_272e                     geo_normalize_heading_angle
#define coordinates_272f                     geo_normalize_heading_angle_near
#define coordinates_27f7                     geo_set_magnetic_variation
#define coordinates_27f8                     geo_set_magnetic_variation_near
#define coordinates_281f                     geo_sync_compass_rose
#define coordinates_2820                     geo_sync_compass_rose_near
#define coordinates_2900                     geo_save_waypoint_database
#define coordinates_2901                     geo_save_waypoint_database_near
#define coordinates_2a39                     geo_load_waypoint_database
#define coordinates_2a3a                     geo_load_waypoint_database_near
#define coordinates_2bb3                     geo_write_cache_block
#define coordinates_2bb4                     geo_write_cache_block_near
#define coordinates_2c3e                     geo_read_cache_block
#define coordinates_2c3f                     geo_read_cache_block_near
#define coordinates_2cc9                     geo_invalidate_tile_cache
#define coordinates_2cca                     geo_invalidate_tile_cache_near

/* Function Prototypes for Segment 19e3 & 1b38 */
void map_view_init_viewport_bounds(void);
void map_view_init_viewport_bounds_near(void);
void map_view_invalidate_all(void);
void map_view_invalidate_all_near(void);
void map_view_reset_clip_rect_near(void);
void map_view_refresh_dirty_regions(void);
void map_view_refresh_dirty_regions_near(void);
void map_view_flush_screen_buffer_near(void);
void map_view_render_tactical_map(void);
void map_view_render_tactical_map_near(void);
void map_view_render_frontline_boundaries_near(void);
void map_view_render_radar_threat_rings_near(void);
void map_view_render_grid_graticule_near(void);
void map_view_clear_dirty_bounds_near(void);
void map_view_update_scroll_bounds(void);
void map_view_update_scroll_bounds_near(void);
int map_view_hit_test_features(undefined2 caller_cs,undefined2 event_subcode,int event_param);
int map_view_hit_test_features_near(undefined2 caller_cs,undefined2 event_subcode,int event_param);
void map_view_render_scenic_targets_near(void);
void map_view_render_airfield_symbols_near(void);
void map_view_render_flight_symbols_near(void);
void map_view_render_route_lines_near(void);
void map_view_set_zoom_scale(undefined2 caller_cs,undefined2 zoom_scale);
void map_view_set_zoom_scale_near(undefined2 caller_cs,undefined2 zoom_scale);
void map_view_set_window_frame(undefined2 caller_cs,undefined2 win_left,undefined2 win_top,undefined2 win_width, undefined2 win_height);
void map_view_set_window_frame_near(undefined2 caller_cs,undefined2 win_left,undefined2 win_top,undefined2 win_width, undefined2 win_height);
void map_view_pan_to_coords(undefined2 caller_cs,int target_x,int target_y,byte *p_aux_buffer,int smooth_flag, undefined2 aux_word_6,undefined2 aux_word_7);
void map_view_pan_to_coords_near(undefined2 caller_cs,int target_x,int target_y,byte *p_aux_buffer,int smooth_flag, undefined2 aux_word_6,undefined2 aux_word_7);
void map_view_scroll_by_delta(undefined2 caller_cs,int delta_x,int delta_y,byte *p_aux_buffer);
void map_view_scroll_by_delta_near(undefined2 caller_cs,int delta_x,int delta_y,byte *p_aux_buffer);
void map_view_pan_inset_overview(undefined2 caller_cs,int target_x,int target_y,byte *p_aux_buffer,int smooth_flag, undefined2 aux_word_6,undefined2 aux_word_7);
void map_view_pan_inset_overview_near(undefined2 caller_cs,int target_x,int target_y,byte *p_aux_buffer,int smooth_flag, undefined2 aux_word_6,undefined2 aux_word_7);
void map_view_scroll_inset_overview(undefined2 caller_cs,int delta_x,int delta_y,byte *p_aux_buffer);
void map_view_scroll_inset_overview_near(undefined2 caller_cs,int delta_x,int delta_y,byte *p_aux_buffer);
int map_view_world_to_screen_coords(undefined2 caller_cs,byte *p_world_coords,undefined2 p_out_screen_coords);
int map_view_world_to_screen_coords_near(undefined2 caller_cs,byte *p_world_coords,undefined2 p_out_screen_coords);
int map_view_screen_to_world_coords(undefined2 caller_cs,char *p_screen_coords);
int map_view_screen_to_world_coords_near(undefined2 caller_cs,char *p_screen_coords);
int map_view_world_to_inset_coords(undefined2 caller_cs,byte *p_world_coords,undefined2 p_out_inset_coords);
int map_view_world_to_inset_coords_near(undefined2 caller_cs,byte *p_world_coords,undefined2 p_out_inset_coords);
int map_view_inset_to_world_coords(undefined2 caller_cs,char *p_inset_coords);
int map_view_inset_to_world_coords_near(undefined2 caller_cs,char *p_inset_coords);
void map_view_set_layer_visibility(undefined2 caller_cs,int layer_id,undefined1 visible_flag,undefined1 attr_flag, undefined1 mode_flag);
void map_view_set_layer_visibility_near(undefined2 caller_cs,int layer_id,undefined1 visible_flag,undefined1 attr_flag, undefined1 mode_flag);
int map_view_set_vga_latches();
int map_view_set_vga_latches_near();
int map_view_restore_vga_latches();
int map_view_restore_vga_latches_near();
void map_view_blit_planar_tiles(void);
void map_view_blit_planar_tiles_near(void);
void map_view_render_terrain_contours(void);
void map_view_render_terrain_contours_near(void);
void map_view_blit_water_boundaries(void);
void map_view_blit_water_boundaries_near(void);
void map_view_render_combat_zones(void);
void map_view_render_combat_zones_near(void);
void map_view_flush_planar_to_vram(void);
void map_view_flush_planar_to_vram_near(void);
void geo_calc_distance_between_points(void);
void geo_calc_distance_between_points_near(void);
uint geo_calc_heading_azimuth(void);
uint geo_calc_heading_azimuth_near(void);
int geo_project_point_along_vector(void);
int geo_project_point_along_vector_near(void);
void geo_set_theater_origin_datum(void);
void geo_set_theater_origin_datum_near(void);
void geo_reset_projection_defaults(void);
void geo_reset_projection_defaults_near(void);
undefined2 geo_get_projection_scale(void);
undefined2 geo_get_projection_scale_near(void);
void geo_update_projection_coefficients(void);
void geo_update_projection_coefficients_near(void);
uint geo_latlon_to_projected_coords(undefined2 caller_cs,undefined4 packed_latlon,int scale_divisor,int ref_meridian,int false_easting, uint false_northing,int proj_flags);
uint geo_latlon_to_projected_coords_near(undefined2 caller_cs,undefined4 packed_latlon,int scale_divisor,int ref_meridian,int false_easting, uint false_northing,int proj_flags);
void geo_projected_coords_to_latlon(undefined2 caller_cs,int planar_x,int planar_y,int p_out_latlon,int ref_meridian);
void geo_projected_coords_to_latlon_near(undefined2 caller_cs,int planar_x,int planar_y,int p_out_latlon,int ref_meridian);
void geo_recalc_theater_bounds(void);
void geo_recalc_theater_bounds_near(void);
void geo_clip_rect_to_screen(undefined2 caller_cs,undefined2 rect_left,undefined2 rect_top,undefined2 rect_right, undefined2 rect_bottom,undefined2 clip_mode);
void geo_clip_rect_to_screen_near(undefined2 caller_cs,undefined2 rect_left,undefined2 rect_top,undefined2 rect_right, undefined2 rect_bottom,undefined2 clip_mode);
void geo_scroll_and_clip_rect(undefined2 caller_cs,undefined2 rect_left,undefined2 rect_top,undefined2 rect_right, undefined2 rect_bottom);
void geo_scroll_and_clip_rect_near(undefined2 caller_cs,undefined2 rect_left,undefined2 rect_top,undefined2 rect_right, undefined2 rect_bottom);
void geo_clip_line_to_viewport(undefined2 caller_cs,int p_line_coords);
void geo_clip_line_to_viewport_near(undefined2 caller_cs,int p_line_coords);
void geo_calc_flightplan_bounding_box(undefined2 caller_cs,int *p_flight_record);
void geo_calc_flightplan_bounding_box_near(undefined2 caller_cs,int *p_flight_record);
uint geo_test_point_in_corridor(undefined2 caller_cs,int *p_query_point);
uint geo_test_point_in_corridor_near(undefined2 caller_cs,int *p_query_point);
void geo_calc_distance_to_corridor(undefined2 caller_cs,int *p_query_point);
void geo_calc_distance_to_corridor_near(undefined2 caller_cs,int *p_query_point);
uint geo_find_nearest_landmark(undefined2 caller_cs,int center_x,int center_y,int search_radius,int landmark_type);
uint geo_find_nearest_landmark_near(undefined2 caller_cs,int center_x,int center_y,int search_radius,int landmark_type);
void geo_set_spatial_search_mask(undefined2 caller_cs,uint filter_mask);
void geo_set_spatial_search_mask_near(undefined2 caller_cs,uint filter_mask);
uint geo_eval_terrain_line_of_sight(undefined2 caller_cs,uint obs_x,undefined2 obs_y,undefined2 obs_alt, int tgt_x,int tgt_y);
uint geo_eval_terrain_line_of_sight_near(undefined2 caller_cs,uint obs_x,undefined2 obs_y,undefined2 obs_alt, int tgt_x,int tgt_y);
void geo_sample_elevation_profile(undefined2 caller_cs,int *p_route_segment);
void geo_sample_elevation_profile_near(undefined2 caller_cs,int *p_route_segment);
long geo_calc_cross_track_error(undefined2 caller_cs,int pt_x,int pt_y,int *p_wp1_x,int *p_wp1_y, int *p_wp2_x,int *p_wp2_y);
long geo_calc_cross_track_error_near(undefined2 caller_cs,int pt_x,int pt_y,int *p_wp1_x,int *p_wp1_y, int *p_wp2_x,int *p_wp2_y);
void geo_calc_line_intersection(undefined2 caller_cs,int line1_pt1,int line1_pt2,undefined2 line2_pt1, undefined2 line2_pt2,int *p_out_x,int *p_out_y);
void geo_calc_line_intersection_near(undefined2 caller_cs,int line1_pt1,int line1_pt2,undefined2 line2_pt1, undefined2 line2_pt2,int *p_out_x,int *p_out_y);
void geo_normalize_heading_angle(void);
void geo_normalize_heading_angle_near(void);
void geo_set_magnetic_variation(undefined2 caller_cs,undefined2 mag_variation);
void geo_set_magnetic_variation_near(undefined2 caller_cs,undefined2 mag_variation);
void geo_sync_compass_rose(void);
void geo_sync_compass_rose_near(void);
void geo_save_waypoint_database(undefined2 caller_cs,undefined2 p_database,undefined2 record_count);
void geo_save_waypoint_database_near(undefined2 caller_cs,undefined2 p_database,undefined2 record_count);
void geo_load_waypoint_database(void);
void geo_load_waypoint_database_near(void);
void geo_write_cache_block(undefined2 caller_cs,byte *p_cache_block,undefined2 block_offset,uint block_size);
void geo_write_cache_block_near(undefined2 caller_cs,byte *p_cache_block,undefined2 block_offset,uint block_size);
void geo_read_cache_block(undefined2 caller_cs,byte *p_cache_block,undefined2 block_offset,uint max_bytes);
void geo_read_cache_block_near(undefined2 caller_cs,byte *p_cache_block,undefined2 block_offset,uint max_bytes);
void geo_invalidate_tile_cache(undefined2 caller_cs,int rect_left,int rect_top,int rect_right,int rect_bottom);
void geo_invalidate_tile_cache_near(undefined2 caller_cs,int rect_left,int rect_top,int rect_right,int rect_bottom);


/* ====================================================================
 * VGA DRIVER & WAYPOINT FLIGHTPLAN PROFILE SUBSYSTEM (vga_driver.c)
 * ==================================================================== */

/* Backward Compatibility Aliases for Segment 119a & c000 Functions */
#define vga_driver_0a18                      main_menu_invoke_control_callback
#define vga_driver_2002                      vga_calc_frontline_distance_transform
#define vga_driver_3101                      wp_calc_flightplan_route_geometry
#define vga_driver_3a4c                      wp_eval_profile_corridor_clip_bounds
#define vga_driver_3ae5                      wp_increment_iteration_and_recalc
#define vga_driver_3af2                      wp_sync_dialog_font_metrics
#define vga_driver_4b86                      wp_info_eval_route_legs_far
#define vga_driver_6181                      wp_rasterize_flight_corridor_scanlines
#define vga_driver_6906                      wp_sync_vga_palette_and_retrace
#define vga_driver_73c0                      wp_info_draw_profile_panel_far
#define vga_driver_7631                      wp_info_render_altitude_panel_far
#define vga_driver_804f                      wp_info_render_profile_graph_far
#define vga_driver_8343                      wp_eval_weapon_delivery_profile
#define vga_driver_9653                      wp_validate_route_timing_and_fuel
#define vga_driver_967e                      wp_on_profile_dialog_button_click
#define vga_driver_b850                      wp_profile_dialog_master_dispatcher
#define vga_driver_c1b7                      wp_invalidate_coord_label_region
#define vga_driver_c24a                      wp_invalidate_route_waypoint_markers
#define vga_driver_c34f                      wp_redraw_route_legs_and_selection
#define vga_driver_b850                      wp_profile_dialog_master_dispatcher
#define FUN_119a_0a18                        main_menu_invoke_control_callback
#define FUN_c000_967e                        wp_on_profile_dialog_button_click
#define FUN_c000_b850                        wp_profile_dialog_master_dispatcher

/* Function Prototypes for vga_driver.c */
uint main_menu_invoke_control_callback(void);
void vga_calc_frontline_distance_transform(void);
int * wp_calc_flightplan_route_geometry(void);
int * wp_eval_profile_corridor_clip_bounds(void);
void wp_increment_iteration_and_recalc(void);
void wp_sync_dialog_font_metrics(void);
byte * wp_info_eval_route_legs_far(undefined2 caller_cs,int *p_flight_record,int squadron_idx,int flight_idx,undefined2 aux_flags_5, undefined2 aux_flags_6,undefined2 aux_flags_7);
int * wp_rasterize_flight_corridor_scanlines(int *caller_cs,int *p_coord_x,int *p_coord_y,int *p_elevation,int leg_start_x,int leg_start_y, int leg_end_x,uint corridor_width,undefined2 flags_9,undefined2 flags_10);
void wp_sync_vga_palette_and_retrace(void);
void wp_info_draw_profile_panel_far(undefined2 caller_cs,int panel_param);
void wp_info_render_altitude_panel_far(undefined2 caller_cs,undefined2 altitude_mode);
void wp_info_render_profile_graph_far(void);
void wp_eval_weapon_delivery_profile(void);
void wp_validate_route_timing_and_fuel(void);
void wp_on_profile_dialog_button_click(void);
void wp_profile_dialog_master_dispatcher(void);
void wp_invalidate_coord_label_region(void);
void wp_invalidate_route_waypoint_markers(void);
void wp_redraw_route_legs_and_selection(void);


/* ====================================================================
 * CRT STARTUP, SYSTEM TIMER & RUNTIME INITIALIZATION (main_crt.c)
 * ==================================================================== */

/* Backward Compatibility Aliases for Segments 1000, 282f, 44b3 Functions */
#define main_crt_0554                        crt_vcm_flush_cache
#define main_crt_0577                        crt_dos_int21_service
#define main_crt_05cc                        crt_console_expand_tabs
#define main_crt_05f7                        crt_console_putc
#define main_crt_0669                        crt_console_scroll_up
#define main_crt_06c1                        crt_console_set_cursor_pos
#define main_crt_06e6                        crt_dos_alloc_conventional_memory
#define main_crt_0762                        crt_dos_free_conventional_memory
#define main_crt_07a8                        crt_dos_spawn_process_wrapper
#define main_crt_0812                        crt_dos_alloc_chunk_loop
#define main_crt_083b                        crt_dos_query_free_memory
#define main_crt_087b                        crt_dos_terminate_hook
#define main_crt_0886                        crt_dos_flush_std_handles
#define main_crt_08bb                        crt_dos_save_break_vectors
#define main_crt_08c2                        crt_dos_hook_interrupt_vectors
#define main_crt_08f7                        crt_dos_restore_interrupt_vectors
#define main_crt_0944                        crt_calc_heap_margins
#define main_crt_099f                        crt_format_dos_exec_block
#define main_crt_0a0d                        crt_init_environment
#define main_crt_0a82                        crt_init_console_streams
#define main_crt_0acb                        crt_search_exec_path
#define main_crt_0ba8                        crt_decrement_env_depth
#define main_crt_0bd8                        crt_decrement_exec_depth
#define main_crt_0c15                        crt_startup_entry
#define sys_timer_0000                       sys_timer_get_elapsed_ticks
#define dgroup_init_f1d1                     dgroup_init_tables

/* Function Prototypes for main_crt.c */
undefined2 crt_vcm_flush_cache(void);
undefined4 crt_dos_int21_service(void);
uint crt_console_expand_tabs(int tab_col_count);
void crt_console_putc(void);
undefined2 crt_console_scroll_up(void);
undefined4 crt_console_set_cursor_pos(undefined2 cursor_coords);
void crt_dos_alloc_conventional_memory(void);
void crt_dos_free_conventional_memory(void);
void crt_dos_spawn_process_wrapper(void);
int crt_dos_alloc_chunk_loop(void);
void crt_dos_query_free_memory(void);
void crt_dos_terminate_hook(void);
undefined4 crt_dos_flush_std_handles(void);
void crt_dos_save_break_vectors(void);
void crt_dos_hook_interrupt_vectors(void);
void crt_dos_restore_interrupt_vectors(void);
void crt_calc_heap_margins(void);
undefined2 crt_format_dos_exec_block(void);
void crt_init_environment(void);
void crt_init_console_streams(void);
void crt_search_exec_path(void);
void crt_decrement_env_depth(void);
void crt_decrement_exec_depth(void);
void crt_startup_entry(void);
undefined4 sys_timer_get_elapsed_ticks(void);
void dgroup_init_tables(void);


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

/* modem_serial.c function aliases */
#define serial_comm_000c                     serial_alloc_buffer_paragraphs
#define modem_0002                           modem_format_number_to_ascii
#define modem_dialer_5f90                    modem_dialer_master_connect_far
#define modem_dialer_5f91                    modem_dialer_master_connect
#define modem_dialer_6404                    modem_dialer_abort_sequence_far
#define modem_dialer_6405                    modem_dialer_abort_sequence
#define modem_dialer_66b4                    modem_phonebook_load_entry_far
#define modem_dialer_66b5                    modem_phonebook_load_entry
#define modem_dialer_67f9                    modem_hardware_reset_lines_far
#define modem_dialer_67fa                    modem_hardware_reset_lines
#define modem_dialer_690f                    modem_check_carrier_status_far
#define modem_dialer_6910                    modem_check_carrier_status
#define modem_dialer_6919                    modem_update_dial_status_display_far
#define modem_dialer_691a                    modem_update_dial_status_display
#define modem_dialer_6b6b                    modem_phonebook_redraw_item_far
#define modem_dialer_6b6c                    modem_phonebook_redraw_item
#define modem_dialer_6bda                    modem_poll_response_code_far
#define modem_dialer_6bdb                    modem_poll_response_code
#define modem_dialer_768a                    modem_phonebook_dialog_handler_far
#define modem_dialer_768b                    modem_phonebook_dialog_handler
#define modem_dialer_7dde                    modem_phonebook_dialog_close_far
#define modem_dialer_7ddf                    modem_phonebook_dialog_close
#define comms_handshake_7740                 comms_verify_handshake_sync_far
#define comms_handshake_7741                 comms_verify_handshake_sync
#define comms_handshake_7a3a                 comms_negotiate_session_protocol_far
#define comms_handshake_7a3b                 comms_negotiate_session_protocol
#define modem_carrier_de70                   comms_init_settings_dialog_far
#define modem_carrier_de71                   comms_init_settings_dialog
#define modem_carrier_fdaa                   comms_draw_all_settings_controls_far
#define modem_carrier_fdab                   comms_draw_all_settings_controls
#define modem_carrier_fe0b                   comms_dispatch_settings_dialog_click_far
#define modem_carrier_fe0c                   comms_dispatch_settings_dialog_click
#define modem_carrier_feb9                   comms_detect_uart_hardware_far
#define modem_carrier_feba                   comms_detect_uart_hardware
#define modem_carrier_0089                   comms_on_baud_rate_radio_click_far
#define modem_carrier_008a                   comms_on_baud_rate_radio_click
#define modem_carrier_00f4                   comms_redraw_baud_rate_radios_far
#define modem_carrier_00f5                   comms_redraw_baud_rate_radios
#define modem_carrier_0147                   comms_on_dial_mode_radio_click_far
#define modem_carrier_0148                   comms_on_dial_mode_radio_click
#define modem_carrier_01bd                   comms_redraw_dial_mode_radios_far
#define modem_carrier_01be                   comms_redraw_dial_mode_radios
#define modem_carrier_022d                   comms_on_connection_type_radio_click_far
#define modem_carrier_022e                   comms_on_connection_type_radio_click
#define modem_carrier_02a3                   comms_redraw_connection_type_radios_far
#define modem_carrier_02a4                   comms_redraw_connection_type_radios
#define modem_carrier_0313                   comms_on_carrier_detect_radio_click_far
#define modem_carrier_0314                   comms_on_carrier_detect_radio_click
#define modem_carrier_0389                   comms_redraw_carrier_detect_radios_far
#define modem_carrier_038a                   comms_redraw_carrier_detect_radios
#define modem_carrier_03f9                   comms_on_flow_control_radio_click_far
#define modem_carrier_03fa                   comms_on_flow_control_radio_click
#define modem_carrier_046f                   comms_redraw_flow_control_radios_far
#define modem_carrier_0470                   comms_redraw_flow_control_radios
#define modem_carrier_04df                   comms_on_data_bits_radio_click_far
#define modem_carrier_04e0                   comms_on_data_bits_radio_click
#define modem_carrier_0555                   comms_redraw_data_bits_radios_far
#define modem_carrier_0556                   comms_redraw_data_bits_radios
#define modem_carrier_05c5                   comms_on_com_port_radio_click_far
#define modem_carrier_05c6                   comms_on_com_port_radio_click
#define modem_carrier_069e                   comms_redraw_com_port_radios_far
#define modem_carrier_069f                   comms_redraw_com_port_radios
#define modem_carrier_08b2                   comms_on_irq_line_radio_click_far
#define modem_carrier_08b3                   comms_on_irq_line_radio_click
#define modem_carrier_0ad4                   comms_redraw_irq_line_radios_far
#define modem_carrier_0ad5                   comms_redraw_irq_line_radios
#define modem_carrier_0b8d                   comms_on_parity_radio_click_far
#define modem_carrier_0b8e                   comms_on_parity_radio_click
#define modem_carrier_0c32                   comms_redraw_parity_radios_far
#define modem_carrier_0c33                   comms_redraw_parity_radios
#define modem_carrier_0ceb                   comms_on_phone_number_edit_input_far
#define modem_carrier_0cec                   comms_on_phone_number_edit_input
#define modem_carrier_0dfc                   comms_redraw_phone_number_edit_far
#define modem_carrier_0dfd                   comms_redraw_phone_number_edit
#define modem_carrier_0ec4                   comms_on_modem_init_edit_input_far
#define modem_carrier_0ec5                   comms_on_modem_init_edit_input
#define modem_carrier_10ce                   comms_redraw_modem_init_edit_far
#define modem_carrier_10cf                   comms_redraw_modem_init_edit
#define modem_carrier_1288                   comms_on_connect_button_click_far
#define modem_carrier_1289                   comms_on_connect_button_click
#define modem_carrier_12c7                   comms_redraw_connect_button_far
#define modem_carrier_12c8                   comms_redraw_connect_button
#define modem_carrier_131e                   comms_on_cancel_button_click_far
#define modem_carrier_131f                   comms_on_cancel_button_click
#define modem_carrier_135b                   comms_redraw_cancel_button_far
#define modem_carrier_135c                   comms_redraw_cancel_button
#define modem_carrier_13cf                   comms_on_help_button_click_far
#define modem_carrier_13d0                   comms_on_help_button_click
#define modem_carrier_140e                   comms_redraw_help_button_far
#define modem_carrier_140f                   comms_redraw_help_button
#define modem_carrier_1482                   comms_on_dial_button_click_far
#define modem_carrier_1483                   comms_on_dial_button_click
#define modem_carrier_14ed                   comms_redraw_dial_button_far
#define modem_carrier_14ee                   comms_redraw_dial_button
#define modem_carrier_1557                   comms_on_hangup_button_click_far
#define modem_carrier_1558                   comms_on_hangup_button_click
#define modem_carrier_15c2                   comms_redraw_hangup_button_far
#define modem_carrier_15c3                   comms_redraw_hangup_button
#define modem_carrier_1652                   comms_on_speaker_volume_button_click_far
#define modem_carrier_1653                   comms_on_speaker_volume_button_click
#define modem_carrier_167a                   comms_redraw_speaker_volume_button_far
#define modem_carrier_167b                   comms_redraw_speaker_volume_button
#define modem_carrier_16e6                   comms_on_test_port_button_click_far
#define modem_carrier_16e7                   comms_on_test_port_button_click
#define modem_carrier_16fe                   comms_redraw_test_port_button_far
#define modem_carrier_16ff                   comms_redraw_test_port_button
#define modem_carrier_19fd                   comms_on_auto_answer_toggle_click_far
#define modem_carrier_19fe                   comms_on_auto_answer_toggle_click
#define modem_carrier_2d9a                   comms_redraw_auto_answer_toggle_far
#define modem_carrier_2d9b                   comms_redraw_auto_answer_toggle
#define modem_carrier_2df1                   comms_on_stop_bits_radio_click_far
#define modem_carrier_2df2                   comms_on_stop_bits_radio_click
#define modem_carrier_2e1a                   comms_redraw_stop_bits_radios_far
#define modem_carrier_2e1b                   comms_redraw_stop_bits_radios
#define modem_carrier_2e32                   comms_redraw_active_control_highlight_far
#define modem_carrier_2e33                   comms_redraw_active_control_highlight
#define modem_carrier_2e71                   comms_on_save_config_button_click_far
#define modem_carrier_2e72                   comms_on_save_config_button_click
#define modem_carrier_2f07                   comms_redraw_save_config_button_far
#define modem_carrier_2f08                   comms_redraw_save_config_button
#define modem_carrier_2f3e                   comms_on_load_config_button_click_far
#define modem_carrier_2f3f                   comms_on_load_config_button_click
#define modem_carrier_2f67                   comms_redraw_load_config_button_far
#define modem_carrier_2f68                   comms_redraw_load_config_button
#define modem_carrier_2fa6                   comms_on_defaults_button_click_far
#define modem_carrier_2fa7                   comms_on_defaults_button_click
#define modem_carrier_2fbe                   comms_redraw_defaults_button_far
#define modem_carrier_2fbf                   comms_redraw_defaults_button
#define modem_carrier_3108                   comms_settings_dialog_master_dispatcher_far
#define modem_carrier_3109                   comms_settings_dialog_master_dispatcher
#define modem_carrier_3587                   comms_redraw_settings_dialog_background_far
#define modem_carrier_3588                   comms_redraw_settings_dialog_background
#define modem_carrier_35da                   comms_render_dialog_text_labels_far
#define modem_carrier_35db                   comms_render_dialog_text_labels
#define modem_carrier_3a74                   comms_draw_dialog_group_boxes_far
#define modem_carrier_3a75                   comms_draw_dialog_group_boxes
#define modem_carrier_3f0e                   comms_cleanup_settings_dialog_far
#define modem_carrier_3f0f                   comms_cleanup_settings_dialog
#define modem_carrier_3f4b                   comms_commit_settings_and_close_far
#define modem_carrier_3f4c                   comms_commit_settings_and_close
#define baud_rate_e610                       multiplayer_sync_flightplan_packages_far
#define baud_rate_e611                       multiplayer_sync_flightplan_packages
#define baud_rate_ed7f                       multiplayer_sync_waypoint_timing_far
#define baud_rate_ed80                       multiplayer_sync_waypoint_timing
#define baud_rate_f11e                       multiplayer_sync_weapons_loadout_far
#define baud_rate_f11f                       multiplayer_sync_weapons_loadout
#define baud_rate_f7e0                       multiplayer_sync_target_assignments_far
#define baud_rate_f7e1                       multiplayer_sync_target_assignments
#define baud_rate_fb88                       multiplayer_calc_flightplan_metrics_far
#define baud_rate_fb89                       multiplayer_calc_flightplan_metrics
#define baud_rate_fcf5                       multiplayer_format_status_labels_far
#define baud_rate_fcf6                       multiplayer_format_status_labels
#define baud_rate_fe62                       multiplayer_compute_packet_checksum_far
#define baud_rate_fe63                       multiplayer_compute_packet_checksum
#define ring_detector_9e60                   multiplayer_refresh_corridor_controls_far
#define ring_detector_9e61                   multiplayer_refresh_corridor_controls
#define ring_detector_9fdd                   multiplayer_render_corridor_profile_far
#define ring_detector_9fde                   multiplayer_render_corridor_profile
#define ring_detector_a462                   multiplayer_corridor_collision_stub_far
#define ring_detector_a463                   multiplayer_corridor_collision_stub
#define ring_detector_a47e                   multiplayer_eval_target_proximity_far
#define ring_detector_a47f                   multiplayer_eval_target_proximity
#define ring_detector_a7d1                   multiplayer_quantize_radar_altitude_far
#define ring_detector_a7d2                   multiplayer_quantize_radar_altitude

/* Function Prototypes for modem_serial.c */
long serial_alloc_buffer_paragraphs(undefined2 mem_flag,int req_bytes);
char * modem_format_number_to_ascii(undefined2 num_flags,uint num_value,char *p_out_str,uint radix_base);
void modem_dialer_master_connect_far(void);
void modem_dialer_master_connect(void);
void modem_dialer_abort_sequence_far(void);
void modem_dialer_abort_sequence(void);
void modem_phonebook_load_entry_far(void);
void modem_phonebook_load_entry(void);
void modem_hardware_reset_lines_far(void);
void modem_hardware_reset_lines(void);
undefined2 modem_check_carrier_status_far(void);
undefined2 modem_check_carrier_status(void);
undefined2 modem_update_dial_status_display_far(void);
undefined2 modem_update_dial_status_display(void);
void modem_phonebook_redraw_item_far(void);
void modem_phonebook_redraw_item(void);
void modem_poll_response_code_far(void);
void modem_poll_response_code(void);
undefined2 modem_phonebook_dialog_handler_far(void);
undefined2 modem_phonebook_dialog_handler(void);
undefined2 modem_phonebook_dialog_close_far(void);
undefined2 modem_phonebook_dialog_close(void);
undefined2 comms_verify_handshake_sync_far(void);
undefined2 comms_verify_handshake_sync(void);
undefined2 comms_negotiate_session_protocol_far(void);
undefined2 comms_negotiate_session_protocol(void);
void comms_init_settings_dialog_far(void);
void comms_init_settings_dialog(void);
void comms_draw_all_settings_controls_far(void);
void comms_draw_all_settings_controls(void);
void comms_dispatch_settings_dialog_click_far(undefined2 arg_1,int *arg_2);
void comms_dispatch_settings_dialog_click(undefined2 arg_1,int *arg_2);
void comms_detect_uart_hardware_far(void);
void comms_detect_uart_hardware(void);
void comms_on_baud_rate_radio_click_far(undefined2 arg_1,int *arg_2);
void comms_on_baud_rate_radio_click(undefined2 arg_1,int *arg_2);
void comms_redraw_baud_rate_radios_far(void);
void comms_redraw_baud_rate_radios(void);
void comms_on_dial_mode_radio_click_far(undefined2 arg_1,int *arg_2);
void comms_on_dial_mode_radio_click(undefined2 arg_1,int *arg_2);
void comms_redraw_dial_mode_radios_far(void);
void comms_redraw_dial_mode_radios(void);
void comms_on_connection_type_radio_click_far(undefined2 arg_1,int *arg_2);
void comms_on_connection_type_radio_click(undefined2 arg_1,int *arg_2);
void comms_redraw_connection_type_radios_far(void);
void comms_redraw_connection_type_radios(void);
void comms_on_carrier_detect_radio_click_far(undefined2 arg_1,int *arg_2);
void comms_on_carrier_detect_radio_click(undefined2 arg_1,int *arg_2);
void comms_redraw_carrier_detect_radios_far(void);
void comms_redraw_carrier_detect_radios(void);
void comms_on_flow_control_radio_click_far(undefined2 arg_1,int *arg_2);
void comms_on_flow_control_radio_click(undefined2 arg_1,int *arg_2);
void comms_redraw_flow_control_radios_far(void);
void comms_redraw_flow_control_radios(void);
void comms_on_data_bits_radio_click_far(undefined2 arg_1,int *arg_2);
void comms_on_data_bits_radio_click(undefined2 arg_1,int *arg_2);
void comms_redraw_data_bits_radios_far(void);
void comms_redraw_data_bits_radios(void);
void comms_on_com_port_radio_click_far(undefined2 arg_1,int *arg_2);
void comms_on_com_port_radio_click(undefined2 arg_1,int *arg_2);
void comms_redraw_com_port_radios_far(void);
void comms_redraw_com_port_radios(void);
void comms_on_irq_line_radio_click_far(undefined2 arg_1,int *arg_2);
void comms_on_irq_line_radio_click(undefined2 arg_1,int *arg_2);
void comms_redraw_irq_line_radios_far(void);
void comms_redraw_irq_line_radios(void);
void comms_on_parity_radio_click_far(undefined2 arg_1,int *arg_2);
void comms_on_parity_radio_click(undefined2 arg_1,int *arg_2);
void comms_redraw_parity_radios_far(void);
void comms_redraw_parity_radios(void);
void comms_on_phone_number_edit_input_far(undefined2 arg_1,int *arg_2);
void comms_on_phone_number_edit_input(undefined2 arg_1,int *arg_2);
void comms_redraw_phone_number_edit_far(void);
void comms_redraw_phone_number_edit(void);
void comms_on_modem_init_edit_input_far(undefined2 arg_1,int *arg_2);
void comms_on_modem_init_edit_input(undefined2 arg_1,int *arg_2);
void comms_redraw_modem_init_edit_far(void);
void comms_redraw_modem_init_edit(void);
void comms_on_connect_button_click_far(undefined2 arg_1,int *arg_2);
void comms_on_connect_button_click(undefined2 arg_1,int *arg_2);
void comms_redraw_connect_button_far(void);
void comms_redraw_connect_button(void);
void comms_on_cancel_button_click_far(undefined2 arg_1,int *arg_2);
void comms_on_cancel_button_click(undefined2 arg_1,int *arg_2);
void comms_redraw_cancel_button_far(void);
void comms_redraw_cancel_button(void);
void comms_on_help_button_click_far(undefined2 arg_1,int *arg_2);
void comms_on_help_button_click(undefined2 arg_1,int *arg_2);
void comms_redraw_help_button_far(void);
void comms_redraw_help_button(void);
void comms_on_dial_button_click_far(undefined2 arg_1,int *arg_2);
void comms_on_dial_button_click(undefined2 arg_1,int *arg_2);
void comms_redraw_dial_button_far(void);
void comms_redraw_dial_button(void);
void comms_on_hangup_button_click_far(undefined2 arg_1,int *arg_2);
void comms_on_hangup_button_click(undefined2 arg_1,int *arg_2);
void comms_redraw_hangup_button_far(void);
void comms_redraw_hangup_button(void);
void comms_on_speaker_volume_button_click_far(undefined2 arg_1,int *arg_2);
void comms_on_speaker_volume_button_click(undefined2 arg_1,int *arg_2);
void comms_redraw_speaker_volume_button_far(void);
void comms_redraw_speaker_volume_button(void);
void comms_on_test_port_button_click_far(undefined2 arg_1,int *arg_2);
void comms_on_test_port_button_click(undefined2 arg_1,int *arg_2);
void comms_redraw_test_port_button_far(void);
void comms_redraw_test_port_button(void);
void comms_on_auto_answer_toggle_click_far(void);
void comms_on_auto_answer_toggle_click(void);
void comms_redraw_auto_answer_toggle_far(void);
void comms_redraw_auto_answer_toggle(void);
void comms_on_stop_bits_radio_click_far(undefined2 arg_1,int *arg_2);
void comms_on_stop_bits_radio_click(undefined2 arg_1,int *arg_2);
void comms_redraw_stop_bits_radios_far(undefined2 arg_1,int *arg_2);
void comms_redraw_stop_bits_radios(undefined2 arg_1,int *arg_2);
void comms_redraw_active_control_highlight_far(void);
void comms_redraw_active_control_highlight(void);
void comms_on_save_config_button_click_far(undefined2 arg_1,int *arg_2);
void comms_on_save_config_button_click(undefined2 arg_1,int *arg_2);
void comms_redraw_save_config_button_far(void);
void comms_redraw_save_config_button(void);
void comms_on_load_config_button_click_far(undefined2 arg_1,int *arg_2);
void comms_on_load_config_button_click(undefined2 arg_1,int *arg_2);
void comms_redraw_load_config_button_far(void);
void comms_redraw_load_config_button(void);
void comms_on_defaults_button_click_far(undefined2 arg_1,int *arg_2);
void comms_on_defaults_button_click(undefined2 arg_1,int *arg_2);
void comms_redraw_defaults_button_far(void);
void comms_redraw_defaults_button(void);
void comms_settings_dialog_master_dispatcher_far(void);
void comms_settings_dialog_master_dispatcher(void);
void comms_redraw_settings_dialog_background_far(void);
void comms_redraw_settings_dialog_background(void);
void comms_render_dialog_text_labels_far(void);
void comms_render_dialog_text_labels(void);
void comms_draw_dialog_group_boxes_far(void);
void comms_draw_dialog_group_boxes(void);
void comms_cleanup_settings_dialog_far(undefined2 arg_1,int *arg_2);
void comms_cleanup_settings_dialog(undefined2 arg_1,int *arg_2);
void comms_commit_settings_and_close_far(undefined2 arg_1,int *arg_2);
void comms_commit_settings_and_close(undefined2 arg_1,int *arg_2);
void multiplayer_sync_flightplan_packages_far(void);
void multiplayer_sync_flightplan_packages(void);
void multiplayer_sync_waypoint_timing_far(undefined2 arg_1,int arg_2);
void multiplayer_sync_waypoint_timing(undefined2 arg_1,int arg_2);
void multiplayer_sync_weapons_loadout_far(undefined2 arg_1,int arg_2,int arg_3);
void multiplayer_sync_weapons_loadout(undefined2 arg_1,int arg_2,int arg_3);
void multiplayer_sync_target_assignments_far(undefined2 arg_1,int arg_2);
void multiplayer_sync_target_assignments(undefined2 arg_1,int arg_2);
void multiplayer_calc_flightplan_metrics_far(undefined2 arg_1,undefined2 arg_2,uint arg_3,int arg_4);
void multiplayer_calc_flightplan_metrics(undefined2 arg_1,undefined2 arg_2,uint arg_3,int arg_4);
void multiplayer_format_status_labels_far(undefined2 arg_1,undefined2 arg_2,uint arg_3,int arg_4);
void multiplayer_format_status_labels(undefined2 arg_1,undefined2 arg_2,uint arg_3,int arg_4);
undefined2 multiplayer_compute_packet_checksum_far(void);
undefined2 multiplayer_compute_packet_checksum(void);
void multiplayer_refresh_corridor_controls_far(void);
void multiplayer_refresh_corridor_controls(void);
void multiplayer_render_corridor_profile_far(void);
void multiplayer_render_corridor_profile(void);
void multiplayer_corridor_collision_stub_far(void);
void multiplayer_corridor_collision_stub(void);
int multiplayer_eval_target_proximity_far(undefined2 arg_1,int arg_2,int arg_3,int arg_4,int arg_5);
int multiplayer_eval_target_proximity(undefined2 arg_1,int arg_2,int arg_3,int arg_4,int arg_5);
int multiplayer_quantize_radar_altitude_far(void);
int multiplayer_quantize_radar_altitude(void);


/* ============================================================================
 * Gameplay IPC, Flight Simulator Handoff & Debriefing Globals
 * ============================================================================ */
#define g_dos_error_code                  (*(int *)0xbe42)        /* be42: DOS errno return code */
#define g_dos_drive_number                (*(byte *)0xbe28)       /* be28: Current active MS-DOS drive number */
#define g_dos_drive_flag                  (*(byte *)0xbe29)       /* be29: Active drive validity flag */
#define g_sim_spawn_argc                  (*(int *)0x54da)        /* 54da: Simulator child process argument count */
#define g_sim_spawn_argv                  (*(int *)0x54dc)        /* 54dc: Simulator child process argument vector */
#define g_sim_flight_exit_code            (*(int *)0xa0c2)        /* a0c2: Flight simulator DOS termination exit code */
#define g_sim_mission_result_flags        (*(undefined2 *)0xa3d8) /* a3d8: Flight simulator mission completion status flags */
#define g_tot_mission_clock_low           (*(uint *)0xc268)       /* c268: Master Time On Target (TOT) clock low word */
#define g_tot_mission_clock_high          (*(uint *)0xc26a)       /* c26a: Master Time On Target (TOT) clock high word */
#define g_tot_delta_seconds               (*(uint *)0xc26e)       /* c26e: TOT elapsed mission seconds increment */
#define g_tot_sync_status                 (*(uint *)0xc270)       /* c270: TOT multi-flight synchronization status word */
#define g_tot_pacing_rate                 (*(undefined2 *)0xc288) /* c288: TOT simulation pacing rate multiplier (1x..8x) */
#define g_debrief_aircrew_count           (*(uint *)0xcbca)       /* cbca: Debriefing active squadron aircrew member count */
#define g_debrief_target_damage_pct       (*(int *)0xcc3e)        /* cc3e: Target destruction assessment percentage (0..100) */
#define g_debrief_mission_rating          (*(undefined2 *)0xcc4c) /* cc4c: Debriefing overall mission score rating */
#define g_debrief_aircraft_lost_count     (*(undefined2 *)0xccb8) /* ccb8: Total squadron aircraft lost during mission */
#define g_debrief_pilot_kia_count         (*(undefined2 *)0xccba) /* ccba: Total squadron pilots killed in action (KIA) */
#define g_ipc_command_code                (*(undefined2 *)0xd74a) /* d74a: Active shared memory IPC command code */
#define g_ipc_status_flags                (*(undefined2 *)0xd74c) /* d74c: Active shared memory IPC operational status flags */
#define g_ipc_shared_buffer_segment       (*(int *)0xd9a2)        /* d9a2: Shared memory buffer paragraph segment base */
#define g_ipc_shared_buffer_offset        (*(int *)0xd9a8)        /* d9a8: Shared memory circular queue head offset */
#define g_ipc_shared_buffer_size          (*(int *)0xd9aa)        /* d9aa: Shared memory queue capacity in bytes */
#define g_debrief_medals_awarded          (*(undefined2 *)0xda08) /* da08: Bitmask of medals and decorations awarded */
#define g_debrief_kills_air               (*(undefined2 *)0xda0a) /* da0a: Total enemy aircraft shot down in mission */
#define g_debrief_kills_ground            (*(undefined2 *)0xda0c) /* da0c: Total enemy ground vehicles and SAMs destroyed */
#define g_debrief_ordnance_expended       (*(undefined2 *)0xda0e) /* da0e: Total bombs and missiles expended in mission */

/* gameplay_ipc.c function aliases */
#define gameplay_ipc_000b                    ipc_flush_command_queue
#define gameplay_ipc_0014                    ipc_alloc_packet_slot
#define gameplay_ipc_0015                    ipc_alloc_packet_slot_alt
#define gameplay_ipc_007c                    ipc_enqueue_outbound_packet
#define gameplay_ipc_0083                    ipc_enqueue_flight_command
#define gameplay_ipc_0084                    ipc_enqueue_telemetry_packet
#define gameplay_ipc_0163                    ipc_dispatch_inbound_packet
#define gameplay_ipc_0164                    ipc_process_packet_queue
#define gameplay_ipc_021f                    ipc_release_packet_slot
#define mission_files_000c                   dos_file_open
#define mission_files_0010                   dos_file_create
#define mission_files_0012                   dos_file_create_exclusive
#define mission_files_0034                   dos_file_close
#define mission_files_0045                   dos_file_dup_handle
#define mission_files_004d                   dos_file_read_buffered
#define mission_files_00f0                   dos_file_write_buffered
#define mission_files_011b                   dos_file_seek
#define mission_files_012a                   dos_file_commit
#define mission_files_0142                   dos_file_unlink
#define mission_files_014f                   dos_file_rename
#define mission_files_015a                   dos_file_get_attributes
#define mission_files_0171                   dos_file_get_disk_free_space
#define mission_files_0193                   dos_file_get_date_time
#define mission_files_01b0                   dos_file_find_first
#define mission_files_01e3                   dos_file_find_next
#define mission_files_01f8                   dos_file_lock_region
#define flight_ipc_receive_5000              sim_prepare_mission_handoff_far
#define flight_ipc_receive_5001              sim_prepare_mission_handoff
#define flight_ipc_receive_50b8              sim_validate_briefing_state_far
#define flight_ipc_receive_50b9              sim_validate_briefing_state
#define flight_ipc_receive_5108              sim_init_flight_launch_block_far
#define flight_ipc_receive_5109              sim_init_flight_launch_block
#define flight_ipc_receive_5178              sim_save_gui_screen_and_state_far
#define flight_ipc_receive_5179              sim_save_gui_screen_and_state
#define flight_ipc_receive_526b              sim_build_flight_command_line_far
#define flight_ipc_receive_526c              sim_build_flight_command_line
#define flight_ipc_receive_52cf              sim_check_simulator_executable_far
#define flight_ipc_receive_52d0              sim_check_simulator_executable
#define flight_ipc_receive_531b              sim_format_flight_env_block_far
#define flight_ipc_receive_531c              sim_format_flight_env_block
#define flight_ipc_receive_53c8              sim_spawn_flight_process_far
#define flight_ipc_receive_53c9              sim_spawn_flight_process
#define flight_ipc_receive_5742              sim_restore_gui_after_flight_far
#define flight_ipc_receive_5743              sim_restore_gui_after_flight
#define flight_ipc_receive_58ab              sim_query_flight_exit_code_far
#define flight_ipc_receive_58ac              sim_query_flight_exit_code
#define flight_ipc_receive_58ff              sim_verify_transfer_file_crc_far
#define flight_ipc_receive_5900              sim_verify_transfer_file_crc
#define flight_ipc_receive_59e7              sim_read_flight_telemetry_header_far
#define flight_ipc_receive_59e8              sim_read_flight_telemetry_header
#define flight_ipc_receive_5a5a              sim_verify_flight_signature_far
#define flight_ipc_receive_5a5b              sim_verify_flight_signature
#define obsec_def_loader_5b50                obsec_def_load_sector_definitions_far
#define obsec_def_loader_5b51                obsec_def_load_sector_definitions
#define gameplay_packet_out_3d30             gameplay_serialize_mission_header_far
#define gameplay_packet_out_3d31             gameplay_serialize_mission_header
#define gameplay_packet_out_3e87             gameplay_serialize_flightplan_state_far
#define gameplay_packet_out_3e88             gameplay_serialize_flightplan_state
#define time_on_target_5120                  tot_master_clock_synchronizer_far
#define time_on_target_5121                  tot_master_clock_synchronizer
#define time_on_target_5478                  tot_advance_mission_seconds_far
#define time_on_target_5479                  tot_advance_mission_seconds
#define time_on_target_54ec                  tot_reset_mission_timer_far
#define time_on_target_54ed                  tot_reset_mission_timer
#define time_on_target_551d                  tot_sync_flight_leg_duration_far
#define time_on_target_551e                  tot_sync_flight_leg_duration
#define time_on_target_55b5                  tot_adjust_pacing_rate_far
#define time_on_target_55b6                  tot_adjust_pacing_rate
#define time_on_target_5665                  tot_pause_mission_clock_far
#define time_on_target_5666                  tot_pause_mission_clock
#define time_on_target_56d3                  tot_resume_mission_clock_far
#define time_on_target_56d4                  tot_resume_mission_clock
#define time_on_target_576c                  tot_calc_eta_seconds_far
#define time_on_target_576d                  tot_calc_eta_seconds
#define time_on_target_5828                  tot_validate_timing_margins_far
#define time_on_target_5829                  tot_validate_timing_margins
#define flight_debrief_in_ef60               debrief_init_combat_parser_far
#define flight_debrief_in_ef61               debrief_init_combat_parser
#define flight_debrief_in_efc2               debrief_parse_mission_record_far
#define flight_debrief_in_efc3               debrief_parse_mission_record
#define flight_debrief_in_f6ff               debrief_eval_target_destruction_far
#define flight_debrief_in_f700               debrief_eval_target_destruction
#define flight_debrief_in_f920               debrief_score_mission_success_far
#define flight_debrief_in_f921               debrief_score_mission_success
#define flight_debrief_in_fea6               debrief_eval_aircrew_survival_far
#define flight_debrief_in_fea7               debrief_eval_aircrew_survival
#define flight_debrief_in_ff31               debrief_format_summary_line_far
#define flight_debrief_in_ff32               debrief_format_summary_line
#define flight_debrief_in_00b5               debrief_read_event_stream_far
#define flight_debrief_in_00b6               debrief_read_event_stream
#define flight_debrief_in_01ef               debrief_update_pilot_logbook_far
#define flight_debrief_in_01f0               debrief_update_pilot_logbook
#define flight_debrief_in_028a               debrief_evaluate_decorations_far
#define flight_debrief_in_028b               debrief_evaluate_decorations
#define flight_debrief_in_0488               debrief_update_squadron_attrition_far
#define flight_debrief_in_0489               debrief_update_squadron_attrition
#define flight_debrief_in_0671               debrief_deduct_expended_ordnance_far
#define flight_debrief_in_0672               debrief_deduct_expended_ordnance
#define flight_debrief_in_07ea               debrief_close_data_stream_far
#define flight_debrief_in_07eb               debrief_close_data_stream
#define flight_debrief_in_0927               debrief_render_statistics_page1_far
#define flight_debrief_in_0928               debrief_render_statistics_page1
#define flight_debrief_in_0c82               debrief_render_statistics_page2_far
#define flight_debrief_in_0c83               debrief_render_statistics_page2
#define flight_debrief_in_0feb               debrief_draw_medal_insignia_far
#define flight_debrief_in_0fec               debrief_draw_medal_insignia
#define flight_debrief_in_1288               debrief_draw_target_recon_photo_far
#define flight_debrief_in_1289               debrief_draw_target_recon_photo
#define flight_debrief_in_1706               debrief_dialog_master_dispatcher_far
#define flight_debrief_in_1707               debrief_dialog_master_dispatcher
#define flight_debrief_in_26ee               debrief_dialog_exit_handler_far
#define flight_debrief_in_26ef               debrief_dialog_exit_handler

/* Function Prototypes for gameplay_ipc.c */
void ipc_flush_command_queue(void);
undefined2 * ipc_alloc_packet_slot(undefined2 arg_1,uint arg_2,uint arg_3);
undefined2 * ipc_alloc_packet_slot_alt(undefined2 arg_1,uint arg_2,uint arg_3);
uint * ipc_enqueue_outbound_packet(undefined2 arg_1,int arg_2);
uint * ipc_enqueue_flight_command(undefined2 arg_1,int arg_2);
uint * ipc_enqueue_telemetry_packet(undefined2 arg_1,int arg_2);
uint * ipc_dispatch_inbound_packet(undefined2 arg_1,uint *arg_2,uint arg_3);
uint * ipc_process_packet_queue(undefined2 arg_1,uint *arg_2,uint arg_3);
void ipc_release_packet_slot(undefined2 arg_1,uint *arg_2,uint arg_3);
undefined2 dos_file_open(void);
undefined2 dos_file_create(void);
undefined2 dos_file_create_exclusive(void);
undefined2 dos_file_close(void);
void dos_file_dup_handle(void);
int dos_file_read_buffered(void);
int dos_file_write_buffered(void);
undefined2 dos_file_seek(void);
undefined2 dos_file_commit(void);
int dos_file_unlink(void);
int dos_file_rename(void);
int dos_file_get_attributes(void);
int dos_file_get_disk_free_space(void);
void dos_file_get_date_time(void);
undefined4 dos_file_find_first(void);
undefined2 dos_file_find_next(void);
int dos_file_lock_region(void);
void sim_prepare_mission_handoff_far(undefined2 arg_1,int arg_2);
void sim_prepare_mission_handoff(undefined2 arg_1,int arg_2);
void sim_validate_briefing_state_far(void);
void sim_validate_briefing_state(void);
void sim_init_flight_launch_block_far(void);
void sim_init_flight_launch_block(void);
void sim_save_gui_screen_and_state_far(void);
void sim_save_gui_screen_and_state(void);
void sim_build_flight_command_line_far(void);
void sim_build_flight_command_line(void);
void sim_check_simulator_executable_far(void);
void sim_check_simulator_executable(void);
void sim_format_flight_env_block_far(void);
void sim_format_flight_env_block(void);
void sim_spawn_flight_process_far(undefined2 arg_1,undefined2 arg_2,undefined2 arg_3,char *arg_4, undefined2 arg_5,undefined2 arg_6,undefined2 arg_7,int arg_8);
void sim_spawn_flight_process(undefined2 arg_1,undefined2 arg_2,undefined2 arg_3,char *arg_4, undefined2 arg_5,undefined2 arg_6,undefined2 arg_7,int arg_8);
void sim_restore_gui_after_flight_far(void);
void sim_restore_gui_after_flight(void);
uint sim_query_flight_exit_code_far(void);
uint sim_query_flight_exit_code(void);
void sim_verify_transfer_file_crc_far(void);
void sim_verify_transfer_file_crc(void);
undefined3 sim_read_flight_telemetry_header_far(void);
undefined3 sim_read_flight_telemetry_header(void);
undefined3 sim_verify_flight_signature_far(void);
undefined3 sim_verify_flight_signature(void);
undefined2 obsec_def_load_sector_definitions_far(void);
undefined2 obsec_def_load_sector_definitions(void);
void gameplay_serialize_mission_header_far(void);
void gameplay_serialize_mission_header(void);
void gameplay_serialize_flightplan_state_far(undefined2 arg_1,uint arg_2,int arg_3);
void gameplay_serialize_flightplan_state(undefined2 arg_1,uint arg_2,int arg_3);
uint tot_master_clock_synchronizer_far(undefined2 arg_1,ulong arg_2,uint arg_3,uint arg_4,undefined2 arg_5, undefined2 arg_6,undefined2 arg_7,int arg_8);
uint tot_master_clock_synchronizer(undefined2 arg_1,ulong arg_2,uint arg_3,uint arg_4,undefined2 arg_5 ,undefined2 arg_6,undefined2 arg_7,int arg_8);
void tot_advance_mission_seconds_far(undefined2 arg_1,int arg_2,int arg_3);
void tot_advance_mission_seconds(undefined2 arg_1,int arg_2,int arg_3);
void tot_reset_mission_timer_far(undefined2 arg_1,undefined2 arg_2,int arg_3);
void tot_reset_mission_timer(undefined2 arg_1,undefined2 arg_2,int arg_3);
void tot_sync_flight_leg_duration_far(undefined2 arg_1,int arg_2,int arg_3);
void tot_sync_flight_leg_duration(undefined2 arg_1,int arg_2,int arg_3);
void tot_adjust_pacing_rate_far(undefined2 arg_1,int arg_2,int arg_3);
void tot_adjust_pacing_rate(undefined2 arg_1,int arg_2,int arg_3);
void tot_pause_mission_clock_far(undefined2 arg_1,int arg_2,int arg_3);
void tot_pause_mission_clock(undefined2 arg_1,int arg_2,int arg_3);
void tot_resume_mission_clock_far(undefined2 arg_1,int arg_2,int arg_3);
void tot_resume_mission_clock(undefined2 arg_1,int arg_2,int arg_3);
void tot_calc_eta_seconds_far(undefined2 arg_1,int arg_2,int arg_3);
void tot_calc_eta_seconds(undefined2 arg_1,int arg_2,int arg_3);
void tot_validate_timing_margins_far(undefined2 arg_1,int arg_2,int arg_3);
void tot_validate_timing_margins(undefined2 arg_1,int arg_2,int arg_3);
void debrief_init_combat_parser_far(void);
void debrief_init_combat_parser(void);
undefined2 debrief_parse_mission_record_far(void);
undefined2 debrief_parse_mission_record(void);
undefined2 debrief_eval_target_destruction_far(void);
undefined2 debrief_eval_target_destruction(void);
undefined2 debrief_score_mission_success_far(void);
undefined2 debrief_score_mission_success(void);
undefined2 debrief_eval_aircrew_survival_far(undefined2 arg_1,undefined2 arg_2,undefined2 arg_3,undefined2 arg_4);
undefined2 debrief_eval_aircrew_survival(undefined2 arg_1,undefined2 arg_2,undefined2 arg_3,undefined2 arg_4);
undefined2 debrief_format_summary_line_far(undefined2 arg_1,ulong arg_2,int arg_3,int arg_4,undefined2 arg_5, undefined2 arg_6,undefined2 arg_7);
undefined2 debrief_format_summary_line(undefined2 arg_1,ulong arg_2,int arg_3,int arg_4,undefined2 arg_5, undefined2 arg_6,undefined2 arg_7);
byte debrief_read_event_stream_far(undefined2 arg_1,int arg_2,int arg_3,int arg_4,int arg_5);
byte debrief_read_event_stream(undefined2 arg_1,int arg_2,int arg_3,int arg_4,int arg_5);
void debrief_update_pilot_logbook_far(void);
void debrief_update_pilot_logbook(void);
void debrief_evaluate_decorations_far(undefined2 arg_1,int arg_2,int arg_3,int arg_4);
void debrief_evaluate_decorations(undefined2 arg_1,int arg_2,int arg_3,int arg_4);
undefined2 debrief_update_squadron_attrition_far(void);
undefined2 debrief_update_squadron_attrition(void);
undefined2 debrief_deduct_expended_ordnance_far(void);
undefined2 debrief_deduct_expended_ordnance(void);
void debrief_close_data_stream_far(void);
void debrief_close_data_stream(void);
undefined2 debrief_render_statistics_page1_far(void);
undefined2 debrief_render_statistics_page1(void);
undefined2 debrief_render_statistics_page2_far(void);
undefined2 debrief_render_statistics_page2(void);
void debrief_draw_medal_insignia_far(undefined2 arg_1,undefined2 arg_2,undefined2 arg_3);
void debrief_draw_medal_insignia(undefined2 arg_1,undefined2 arg_2,undefined2 arg_3);
void debrief_draw_target_recon_photo_far(undefined2 arg_1,undefined2 arg_2,undefined2 arg_3);
void debrief_draw_target_recon_photo(undefined2 arg_1,undefined2 arg_2,undefined2 arg_3);
void debrief_dialog_master_dispatcher_far(void);
void debrief_dialog_master_dispatcher(void);
void debrief_dialog_exit_handler_far(void);
void debrief_dialog_exit_handler(void);

#endif /* TORNADO_SYMBOLS_H */

/* ============================================================================
 * UI Control Framework & Mode 12h Picture Engine Globals (Segment 1f40 / DGROUP)
 * ============================================================================ */
#ifndef g_ui_refresh_pending
#define g_ui_refresh_pending            (*(undefined2 *)0xcd7c) /* GUI screen redraw / refresh pending flag */
#endif
#ifndef g_ui_active_control_count
#define g_ui_active_control_count       (*(int *)0xca2)         /* Active UI control node count in widget hierarchy */
#endif
#ifndef g_ui_control_class_table
#define g_ui_control_class_table        (*(int *)0x316)         /* UI control widget type dispatch table offset */
#endif
#ifndef g_ui_panel_flightplan_offset
#define g_ui_panel_flightplan_offset    (*(undefined2 *)0x365f4)/* Flightplan editor primary UI panel descriptor offset */
#define g_ui_panel_flightplan_segment   (*(undefined2 *)0x365f6)/* Flightplan editor primary UI panel descriptor segment */
#define g_ui_panel_profile_offset       (*(undefined2 *)0x44fb0)/* Flight profile primary UI panel descriptor offset */
#define g_ui_panel_profile_segment      (*(undefined2 *)0x44fb2)/* Flight profile primary UI panel descriptor segment */
#define g_ui_panel_weapons_offset       (*(undefined2 *)0x44fc8)/* Weapons payload primary UI panel descriptor offset */
#define g_ui_panel_weapons_segment      (*(undefined2 *)0x44fca)/* Weapons payload primary UI panel descriptor segment */
#endif


/* ============================================================================
 * picture.c (Segment 1f40 / CODE_14) Backward Compatibility Aliases
 * ============================================================================ */
#define picture_000e                     ui_control_create
#define picture_000f                     ui_control_create_near
#define picture_032e                     ui_control_destroy
#define picture_032f                     ui_control_destroy_near
#define picture_03e2                     ui_control_invalidate
#define picture_03e3                     ui_control_invalidate_near
#define picture_04c0                     ui_control_dispatch_message
#define picture_04c1                     ui_control_dispatch_message_near
#define picture_08d3                     ui_control_process_command
#define picture_0bf4                     ui_control_default_handler
#define picture_0d6a                     ui_layout_icon_button
#define picture_0d6b                     ui_layout_icon_button_near
#define picture_0e44                     ui_layout_standard_button
#define picture_0e45                     ui_layout_standard_button_near
#define picture_0f24                     ui_layout_checkbox
#define picture_0f25                     ui_layout_checkbox_near
#define picture_0ff3                     ui_layout_toggle_button
#define picture_0ff4                     ui_layout_toggle_button_near
#define picture_10c8                     ui_layout_group_frame
#define picture_10c9                     ui_layout_group_frame_near
#define picture_11c1                     ui_layout_static_label
#define picture_11c2                     ui_layout_static_label_near
#define picture_12a3                     ui_layout_text_field
#define picture_12a4                     ui_layout_text_field_near
#define picture_1385                     ui_layout_combo_dropdown
#define picture_1386                     ui_layout_combo_dropdown_near
#define picture_1467                     ui_layout_multiline_text
#define picture_1468                     ui_layout_multiline_text_near
#define picture_163b                     ui_render_window_frame
#define picture_163c                     ui_render_window_frame_near
#define picture_18cc                     ui_render_button_frame
#define picture_18cd                     ui_render_button_frame_near
#define picture_19f6                     ui_draw_recessed_box
#define picture_19f7                     ui_draw_recessed_box_near
#define picture_1b06                     ui_calc_point_bounds
#define picture_1b07                     ui_calc_point_bounds_near
#define picture_1b22                     ui_reset_control_bounds
#define picture_1b23                     ui_reset_control_bounds_near
#define picture_1b3e                     ui_calc_min_extent_bounds
#define picture_1b3f                     ui_calc_min_extent_bounds_near
#define picture_1b62                     ui_draw_raised_box
#define picture_1b63                     ui_draw_raised_box_near
#define picture_1c67                     ui_draw_sunken_box
#define picture_1c68                     ui_draw_sunken_box_near
#define picture_1d6c                     ui_clamp_to_screen_bounds
#define picture_1d6d                     ui_clamp_to_screen_bounds_near
#define picture_1df4                     ui_draw_pattern_fill_rect
#define picture_1df5                     ui_draw_pattern_fill_rect_near
#define picture_1f32                     ui_fill_screen_rect
#define picture_1f33                     ui_fill_screen_rect_near
#define picture_1f6a                     ui_draw_horizontal_line
#define picture_1f6b                     ui_draw_horizontal_line_near
#define picture_1ffe                     ui_draw_vertical_line
#define picture_1fff                     ui_draw_vertical_line_near
#define picture_206e                     ui_recalc_tree_layout
#define picture_206f                     ui_recalc_tree_layout_near
#define picture_20d6                     ui_update_control_geometry
#define picture_20d7                     ui_update_control_geometry_near
#define picture_21e0                     ui_set_control_caption
#define picture_21e1                     ui_set_control_caption_near
#define picture_22c1                     ui_set_control_tooltip
#define picture_22c2                     ui_set_control_tooltip_near
#define picture_23a2                     ui_format_control_text
#define picture_23a3                     ui_format_control_text_near
#define picture_24ba                     ui_planar_image_blitter
#define picture_24bb                     ui_planar_image_blitter_near
#define picture_2734                     ui_invalidate_main_panels
#define picture_2735                     ui_invalidate_main_panels_near
#define picture_27ae                     ui_invalidate_main_panels_full
#define picture_27af                     ui_invalidate_main_panels_full_near

/* ============================================================================
 * picture.c (Segment 1f40 / CODE_14) Function Prototypes
 * ============================================================================ */
int * ui_control_create(/* caller_context */ int, /* ctrl_type */ int, /* p_parent_ctrl */ void *);
int * ui_control_create_near(/* caller_context */ int, /* ctrl_type */ int, /* p_parent_ctrl */ void *);
void ui_control_destroy(/* caller_context */ int, /* p_ctrl */ void *);
void ui_control_destroy_near(/* caller_context */ int, /* p_ctrl */ void *);
void ui_control_invalidate(/* caller_context */ int, /* p_ctrl */ void *);
void ui_control_invalidate_near(/* caller_context */ int, /* p_ctrl */ void *);
uint ui_control_dispatch_message(/* caller_context */ int, /* p_ctrl */ void *, /* p_msg_args */ void *);
uint ui_control_dispatch_message_near(/* caller_context */ int, /* p_ctrl */ void *, /* p_msg_args */ void *);
uint ui_control_process_command(/* caller_context */ int, /* p_ctrl */ void *, /* p_cmd_args */ void *);
void ui_control_default_handler(void);
bool ui_layout_icon_button(/* caller_context */ int, /* p_ctrl */ void *);
bool ui_layout_icon_button_near(/* caller_context */ int, /* p_ctrl */ void *);
bool ui_layout_standard_button(/* caller_context */ int, /* p_ctrl */ void *);
bool ui_layout_standard_button_near(/* caller_context */ int, /* p_ctrl */ void *);
bool ui_layout_checkbox(/* caller_context */ int, /* p_ctrl */ void *);
bool ui_layout_checkbox_near(/* caller_context */ int, /* p_ctrl */ void *);
bool ui_layout_toggle_button(/* caller_context */ int, /* p_ctrl */ void *);
bool ui_layout_toggle_button_near(/* caller_context */ int, /* p_ctrl */ void *);
bool ui_layout_group_frame(/* caller_context */ int, /* p_ctrl */ void *);
bool ui_layout_group_frame_near(/* caller_context */ int, /* p_ctrl */ void *);
bool ui_layout_static_label(/* caller_context */ int, /* p_ctrl */ void *);
bool ui_layout_static_label_near(/* caller_context */ int, /* p_ctrl */ void *);
bool ui_layout_text_field(/* caller_context */ int, /* p_ctrl */ void *);
bool ui_layout_text_field_near(/* caller_context */ int, /* p_ctrl */ void *);
bool ui_layout_combo_dropdown(/* caller_context */ int, /* p_ctrl */ void *);
bool ui_layout_combo_dropdown_near(/* caller_context */ int, /* p_ctrl */ void *);
bool ui_layout_multiline_text(/* caller_context */ int, /* p_ctrl */ void *);
bool ui_layout_multiline_text_near(/* caller_context */ int, /* p_ctrl */ void *);
uint ui_render_window_frame(/* caller_context */ int, /* p_ctrl */ void *);
uint ui_render_window_frame_near(/* caller_context */ int, /* p_ctrl */ void *);
bool ui_render_button_frame(/* caller_context */ int, /* p_ctrl */ void *);
bool ui_render_button_frame_near(/* caller_context */ int, /* p_ctrl */ void *);
void ui_draw_recessed_box(/* caller_context */ int, /* p_ctrl */ void *);
void ui_draw_recessed_box_near(/* caller_context */ int, /* p_ctrl */ void *);
undefined2 ui_calc_point_bounds(/* caller_context */ int, /* p_ctrl */ void *);
undefined2 ui_calc_point_bounds_near(/* caller_context */ int, /* p_ctrl */ void *);
undefined2 ui_reset_control_bounds(/* caller_context */ int, /* p_ctrl */ void *);
undefined2 ui_reset_control_bounds_near(/* caller_context */ int, /* p_ctrl */ void *);
undefined2 ui_calc_min_extent_bounds(/* caller_context */ int, /* p_ctrl */ void *);
undefined2 ui_calc_min_extent_bounds_near(/* caller_context */ int, /* p_ctrl */ void *);
void ui_draw_raised_box(/* caller_context */ int, /* p_ctrl */ void *);
void ui_draw_raised_box_near(/* caller_context */ int, /* p_ctrl */ void *);
void ui_draw_sunken_box(/* caller_context */ int, /* p_ctrl */ void *);
void ui_draw_sunken_box_near(/* caller_context */ int, /* p_ctrl */ void *);
void ui_clamp_to_screen_bounds(/* caller_context */ int, /* p_ctrl */ void *);
void ui_clamp_to_screen_bounds_near(/* caller_context */ int, /* p_ctrl */ void *);
void ui_draw_pattern_fill_rect(/* caller_context */ int, /* p_ctrl */ void *, /* coord_x1 */ int, /* coord_y1 */ int, /* coord_x2 */ int, /* coord_y2 */ int, /* fill_color_idx */ int);
void ui_draw_pattern_fill_rect_near(/* caller_context */ int, /* p_ctrl */ void *, /* coord_x1 */ int, /* coord_y1 */ int, /* coord_x2 */ int, /* coord_y2 */ int, /* fill_color_idx */ int);
void ui_fill_screen_rect(/* caller_context */ int, /* coord_x */ int, /* coord_y */ int, /* extent_w */ int, /* extent_h */ int, /* color_idx */ int);
void ui_fill_screen_rect_near(/* caller_context */ int, /* coord_x */ int, /* coord_y */ int, /* extent_w */ int, /* extent_h */ int, /* color_idx */ int);
void ui_draw_horizontal_line(/* caller_context */ int, /* p_ctrl */ void *, /* start_x */ int, /* scan_y */ int, /* end_x */ int, /* color_idx */ int);
void ui_draw_horizontal_line_near(/* caller_context */ int, /* p_ctrl */ void *, /* start_x */ int, /* scan_y */ int, /* end_x */ int, /* color_idx */ int);
void ui_draw_vertical_line(/* caller_context */ int, /* p_ctrl */ void *, /* scan_x */ int, /* start_y */ int, /* end_y */ int, /* color_idx */ int);
void ui_draw_vertical_line_near(/* caller_context */ int, /* p_ctrl */ void *, /* scan_x */ int, /* start_y */ int, /* end_y */ int, /* color_idx */ int);
void ui_recalc_tree_layout(/* caller_context */ int, /* p_ctrl */ void *, /* layout_flags */ int);
void ui_recalc_tree_layout_near(/* caller_context */ int, /* p_ctrl */ void *, /* layout_flags */ int);
void ui_update_control_geometry(/* caller_context */ int, /* p_ctrl */ void *, /* geometry_flags */ int);
void ui_update_control_geometry_near(/* caller_context */ int, /* p_ctrl */ void *, /* geometry_flags */ int);
undefined2 ui_set_control_caption(/* caller_context */ int, /* p_ctrl */ void *, /* p_caption_text */ void *);
undefined2 ui_set_control_caption_near(/* caller_context */ int, /* p_ctrl */ void *, /* p_caption_text */ void *);
undefined2 ui_set_control_tooltip(/* caller_context */ int, /* p_ctrl */ void *, /* p_tooltip_text */ void *);
undefined2 ui_set_control_tooltip_near(/* caller_context */ int, /* p_ctrl */ void *, /* p_tooltip_text */ void *);
undefined2 ui_format_control_text(/* caller_context */ int, /* p_ctrl */ void *, /* p_fmt_string */ int);
undefined2 ui_format_control_text_near(/* caller_context */ int, /* p_ctrl */ void *, /* p_fmt_string */ int);
int * ui_planar_image_blitter(/* caller_context */ int, /* p_image_data */ void *, /* p_dest_rect */ int, /* blit_flags */ int);
int * ui_planar_image_blitter_near(/* caller_context */ int, /* p_image_data */ void *, /* p_dest_rect */ int, /* blit_flags */ int);
void ui_invalidate_main_panels(void);
void ui_invalidate_main_panels_near(void);
void ui_invalidate_main_panels_full(void);
void ui_invalidate_main_panels_full_near(void);

/* ============================================================================
 * Weapons Drag, Aerodynamics & Turnaround Servicing Globals (VSEGs 39 & 42 / DGROUP)
 * ============================================================================ */
#ifndef g_turnaround_elapsed_seconds_low
#define g_turnaround_elapsed_seconds_low    (*(uint *)0x8e36)       /* Turnaround servicing elapsed time counter low word (seconds) */
#define g_turnaround_elapsed_seconds_high   (*(int *)0x8e38)        /* Turnaround servicing elapsed time counter high word (seconds) */
#define g_turnaround_service_mode           (*(undefined2 *)0x8e3a) /* Turnaround servicing maintenance mode status */
#define g_turnaround_service_status         (*(undefined2 *)0x8e3c) /* Turnaround servicing task completion status flags */
#define g_turnaround_service_flags          (*(undefined2 *)0x8e3e) /* Turnaround ground crew activity dispatch flags */
#define g_turnaround_fuel_flow_rate         (*(int *)0x8e42)        /* Airfield fuel bowser pumping flow rate (liters/min) */
#define g_turnaround_target_fuel_qty        (*(int *)0x8e44)        /* Requested target fuel quantity in liters */
#define g_turnaround_internal_fuel_kg       (*(int *)0x8e48)        /* Current aircraft internal fuel mass (kg) */
#define g_turnaround_external_fuel_kg       (*(int *)0x8e4a)        /* Current external drop tank fuel mass (kg) */
#define g_turnaround_weapons_mass_kg        (*(int *)0x8e4c)        /* Current total mounted weapons and pylon mass (kg) */
#define g_turnaround_aircraft_gross_kg      (*(int *)0x8e4e)        /* Takeoff Gross Weight (TOGW) calculated mass (kg) */
#define g_stores_aircraft_empty_weight      (*(int *)0x8d90)        /* Aircraft operating empty weight (OEW) in kg */
#define g_stores_aircraft_takeoff_weight    (*(int *)0x8d92)        /* Aircraft takeoff gross weight (TOGW) in kg */
#define g_stores_total_drag_index           (*(int *)0x990a)        /* Total aircraft aerodynamic Drag Index (DI) */
#define g_stores_max_mach_limit             (*(int *)0x990c)        /* Maximum authorized operating Mach number (*100) */
#define g_stores_cg_percent_mac             (*(int *)0xcc34)        /* Longitudinal Center of Gravity position (% MAC * 10) */
#define g_stores_pitch_trim_setting         (*(int *)0xcc36)        /* Taileron pitch trim tab deflection setting */
#define g_stores_roll_trim_setting          (*(int *)0xcc38)        /* Spoiler/taileron differential roll trim setting */
#define g_stores_lateral_asymmetry_kg       (*(int *)0xcc3a)        /* Lateral pylon stores weight unbalance moment (kg-m) */
#endif


/* ============================================================================
 * stores_drag.c (VSEGs 39 & 42) Backward Compatibility Aliases
 * ============================================================================ */
#define rearm_refuel_0950                turnaround_init_service_dialog
#define rearm_refuel_0951                turnaround_init_service_dialog_near
#define rearm_refuel_1084                turnaround_dispatch_maintenance_tasks
#define rearm_refuel_1085                turnaround_dispatch_maintenance_tasks_near
#define rearm_refuel_12ad                turnaround_dialog_event_loop
#define rearm_refuel_12ae                turnaround_dialog_event_loop_near
#define rearm_refuel_1346                turnaround_simulate_fuel_bowser
#define rearm_refuel_1347                turnaround_simulate_fuel_bowser_near
#define rearm_refuel_15c4                turnaround_dispatch_weapons_load
#define rearm_refuel_15c5                turnaround_dispatch_weapons_load_near
#define rearm_refuel_164e                turnaround_update_munitions_stockpile
#define rearm_refuel_164f                turnaround_update_munitions_stockpile_near
#define rearm_refuel_16ab                turnaround_advance_maintenance_clock
#define rearm_refuel_16ac                turnaround_advance_maintenance_clock_near
#define rearm_refuel_17f2                turnaround_finalize_and_release_flight
#define rearm_refuel_17f3                turnaround_finalize_and_release_flight_near
#define stores_drag_calc_d210            stores_calc_aircraft_gross_weight
#define stores_drag_calc_d211            stores_calc_aircraft_gross_weight_near
#define stores_drag_calc_d466            stores_calc_pylon_station_weight
#define stores_drag_calc_d467            stores_calc_pylon_station_weight_near
#define stores_drag_calc_d584            stores_calc_total_payload_weight
#define stores_drag_calc_d585            stores_calc_total_payload_weight_near
#define stores_drag_calc_d7b7            stores_reset_drag_accumulators
#define stores_drag_calc_d7b8            stores_reset_drag_accumulators_near
#define stores_drag_calc_d8f9            stores_calc_drag_index_engine
#define stores_drag_calc_d8fa            stores_calc_drag_index_engine_near
#define stores_drag_calc_e402            stores_calc_fuel_burn_rate_engine
#define stores_drag_calc_e403            stores_calc_fuel_burn_rate_engine_near
#define stores_drag_calc_e6e6            stores_calc_sweep_25_drag_penalty
#define stores_drag_calc_e6e7            stores_calc_sweep_25_drag_penalty_near
#define stores_drag_calc_e7ff            stores_calc_sweep_45_drag_penalty
#define stores_drag_calc_e800            stores_calc_sweep_45_drag_penalty_near
#define stores_drag_calc_ea0b            stores_calc_sweep_67_drag_penalty
#define stores_drag_calc_ea0c            stores_calc_sweep_67_drag_penalty_near
#define stores_drag_calc_ea6e            stores_get_max_permissible_mach
#define stores_drag_calc_ea6f            stores_get_max_permissible_mach_near
#define stores_drag_calc_eac3            stores_calc_center_of_gravity
#define stores_drag_calc_eac4            stores_calc_center_of_gravity_near
#define stores_drag_calc_eb41            stores_update_pitch_trim_setting
#define stores_drag_calc_eb42            stores_update_pitch_trim_setting_near
#define stores_drag_calc_eb91            stores_verify_cg_envelope_limits
#define stores_drag_calc_eb92            stores_verify_cg_envelope_limits_near
#define stores_drag_calc_ec03            stores_calc_outer_wing_pylons
#define stores_drag_calc_ec04            stores_calc_outer_wing_pylons_near
#define stores_drag_calc_ed33            stores_calc_inner_wing_pylons
#define stores_drag_calc_ed34            stores_calc_inner_wing_pylons_near
#define stores_drag_calc_eda0            stores_calc_shoulder_pylons
#define stores_drag_calc_eda1            stores_calc_shoulder_pylons_near
#define stores_drag_calc_ef44            stores_calc_centerline_pylon
#define stores_drag_calc_ef45            stores_calc_centerline_pylon_near
#define stores_drag_calc_f0e8            stores_eval_lateral_weight_asymmetry
#define stores_drag_calc_f0e9            stores_eval_lateral_weight_asymmetry_near
#define stores_drag_calc_f1b8            stores_calc_roll_trim_correction
#define stores_drag_calc_f1b9            stores_calc_roll_trim_correction_near
#define stores_drag_calc_f300            stores_calc_fuel_transfer_sequence
#define stores_drag_calc_f301            stores_calc_fuel_transfer_sequence_near
#define stores_drag_calc_f598            stores_calc_asymmetric_engine_drag
#define stores_drag_calc_f599            stores_calc_asymmetric_engine_drag_near
#define stores_drag_calc_f84d            stores_eval_emergency_jettison_drag
#define stores_drag_calc_f84e            stores_eval_emergency_jettison_drag_near
#define stores_drag_calc_faef            stores_calc_mission_fuel_reserves
#define stores_drag_calc_faf0            stores_calc_mission_fuel_reserves_near
#define stores_drag_calc_fc8f            stores_verify_takeoff_runway_reqs
#define stores_drag_calc_fc90            stores_verify_takeoff_runway_reqs_near

/* ============================================================================
 * stores_drag.c (VSEGs 39 & 42) Function Prototypes
 * ============================================================================ */
void turnaround_init_service_dialog(void);
void turnaround_init_service_dialog_near(void);
void turnaround_dispatch_maintenance_tasks(/* caller_context */ int, /* p_service_record */ void *);
void turnaround_dispatch_maintenance_tasks_near(/* caller_context */ int, /* p_service_record */ void *);
int * turnaround_dialog_event_loop(/* p_dialog_frame */ void *, /* p_event_packet */ void *, /* caller_context */ int, /* dialog_flags */ int);
int * turnaround_dialog_event_loop_near(/* p_dialog_frame */ void *, /* p_event_packet */ void *, /* caller_context */ int, /* dialog_flags */ int);
int turnaround_simulate_fuel_bowser(/* p_fuel_gauge */ void *, /* pumping_rate */ int, /* target_fuel_qty */ int, /* caller_context */ int);
int turnaround_simulate_fuel_bowser_near(/* p_fuel_gauge */ void *, /* pumping_rate */ int, /* target_fuel_qty */ int, /* caller_context */ int);
void turnaround_dispatch_weapons_load(/* caller_context */ int, /* p_loadout_plan */ void *);
void turnaround_dispatch_weapons_load_near(/* caller_context */ int, /* p_loadout_plan */ void *);
void turnaround_update_munitions_stockpile(void);
void turnaround_update_munitions_stockpile_near(void);
void turnaround_advance_maintenance_clock(void);
void turnaround_advance_maintenance_clock_near(void);
undefined2 turnaround_finalize_and_release_flight(void);
undefined2 turnaround_finalize_and_release_flight_near(void);
void stores_calc_aircraft_gross_weight(void);
void stores_calc_aircraft_gross_weight_near(void);
void stores_calc_pylon_station_weight(/* caller_context */ int, /* p_station_info */ void *);
void stores_calc_pylon_station_weight_near(/* caller_context */ int, /* p_station_info */ void *);
void stores_calc_total_payload_weight(/* caller_context */ int, /* p_payload_summary */ void *);
void stores_calc_total_payload_weight_near(/* caller_context */ int, /* p_payload_summary */ void *);
void stores_reset_drag_accumulators(void);
void stores_reset_drag_accumulators_near(void);
uint stores_calc_drag_index_engine(/* caller_context */ int, /* p_drag_args */ void *);
uint stores_calc_drag_index_engine_near(/* caller_context */ int, /* p_drag_args */ void *);
byte * stores_calc_fuel_burn_rate_engine(/* caller_context */ int, /* p_profile_data */ void *, /* p_burn_table */ void *, /* engine_rating */ int);
byte * stores_calc_fuel_burn_rate_engine_near(/* caller_context */ int, /* p_profile_data */ void *, /* p_burn_table */ void *, /* engine_rating */ int);
void stores_calc_sweep_25_drag_penalty(/* caller_context */ int, /* drag_index */ int);
void stores_calc_sweep_25_drag_penalty_near(/* caller_context */ int, /* drag_index */ int);
void stores_calc_sweep_45_drag_penalty(/* caller_context */ int, /* drag_index */ int);
void stores_calc_sweep_45_drag_penalty_near(/* caller_context */ int, /* drag_index */ int);
void stores_calc_sweep_67_drag_penalty(/* caller_context */ int, /* drag_index */ int);
void stores_calc_sweep_67_drag_penalty_near(/* caller_context */ int, /* drag_index */ int);
void stores_get_max_permissible_mach(void);
void stores_get_max_permissible_mach_near(void);
void stores_calc_center_of_gravity(/* caller_context */ int, /* fuel_state */ int);
void stores_calc_center_of_gravity_near(/* caller_context */ int, /* fuel_state */ int);
void stores_update_pitch_trim_setting(/* caller_context */ int, /* cg_percent_mac */ int, /* airspeed_knots */ int);
void stores_update_pitch_trim_setting_near(/* caller_context */ int, /* cg_percent_mac */ int, /* airspeed_knots */ int);
void stores_verify_cg_envelope_limits(void);
void stores_verify_cg_envelope_limits_near(void);
void stores_calc_outer_wing_pylons(/* caller_context */ int, /* station_flags */ int);
void stores_calc_outer_wing_pylons_near(/* caller_context */ int, /* station_flags */ int);
void stores_calc_inner_wing_pylons(/* caller_context */ int, /* station_flags */ int);
void stores_calc_inner_wing_pylons_near(/* caller_context */ int, /* station_flags */ int);
void stores_calc_shoulder_pylons(/* caller_context */ int, /* station_flags */ int);
void stores_calc_shoulder_pylons_near(/* caller_context */ int, /* station_flags */ int);
void stores_calc_centerline_pylon(/* caller_context */ int, /* station_flags */ int);
void stores_calc_centerline_pylon_near(/* caller_context */ int, /* station_flags */ int);
void stores_eval_lateral_weight_asymmetry(/* caller_context */ int, /* asymmetry_threshold */ int);
void stores_eval_lateral_weight_asymmetry_near(/* caller_context */ int, /* asymmetry_threshold */ int);
void stores_calc_roll_trim_correction(/* caller_context */ int, /* roll_moment */ int);
void stores_calc_roll_trim_correction_near(/* caller_context */ int, /* roll_moment */ int);
void stores_calc_fuel_transfer_sequence(/* caller_context */ int, /* total_fuel_remaining */ int);
void stores_calc_fuel_transfer_sequence_near(/* caller_context */ int, /* total_fuel_remaining */ int);
void stores_calc_asymmetric_engine_drag(/* caller_context */ int, /* failed_engine_id */ int);
void stores_calc_asymmetric_engine_drag_near(/* caller_context */ int, /* failed_engine_id */ int);
void stores_eval_emergency_jettison_drag(/* caller_context */ int, /* jettison_mask */ int);
void stores_eval_emergency_jettison_drag_near(/* caller_context */ int, /* jettison_mask */ int);
void stores_calc_mission_fuel_reserves(/* caller_context */ int, /* combat_radius_km */ int);
void stores_calc_mission_fuel_reserves_near(/* caller_context */ int, /* combat_radius_km */ int);
void stores_verify_takeoff_runway_reqs(/* caller_context */ int, /* runway_length_m */ int);
void stores_verify_takeoff_runway_reqs_near(/* caller_context */ int, /* runway_length_m */ int);

/* ============================================================================
 * Tornado F.3 / ADV Interceptor Weapons Loadout Globals (Segment 8000 / DGROUP)
 * ============================================================================ */
#ifndef g_adv_selected_pylon_index
#define g_adv_selected_pylon_index          (*(int *)0x77f2)        /* Currently selected ADV pylon hardpoint station index */
#define g_adv_selected_weapon_id            (*(int *)0x77f4)        /* Currently selected weapon ID for mounting */
#define g_adv_dialog_state_flags            (*(undefined2 *)0x1850) /* ADV weapons dialog state and modality flags */
#define g_adv_dialog_active_tab             (*(undefined2 *)0x1852) /* Active tab in ADV weapons configuration dialog */
#define g_adv_cursor_screen_x               (*(int *)0xd32e)        /* Hardpoint cursor reticle screen X coordinate */
#define g_adv_cursor_screen_y               (*(int *)0xd330)        /* Hardpoint cursor reticle screen Y coordinate */
#define g_adv_fuselage_missile_count        (*(int *)0x490)         /* Number of semi-submerged fuselage Skyflash missiles */
#define g_adv_wing_missile_count            (*(int *)0x492)         /* Number of wing pylon AIM-9L Sidewinder missiles */
#define g_adv_drop_tank_count               (*(int *)0x494)         /* Number of external 2250L long-range drop tanks */
#define g_adv_total_payload_weight          (*(int *)0xd7d2)        /* Total mass of all loaded ADV missiles and stores (kg) */
#define g_adv_fuel_weight                   (*(int *)0xd7d4)        /* Current internal + external fuel weight (kg) */

/* ========================================================================= */
/* Module: src/mission/flightplan.c (Flightplan Route & Nav-Log Subsystem)   */
/* ========================================================================= */
#define flightplan_0000                  flightplan_deserialize_route_record
#define flightplan_0001                  flightplan_deserialize_route_record_near
#define flightplan_05da                  flightplan_serialize_route_record
#define flightplan_05db                  flightplan_serialize_route_record_near
#define flightplan_0772                  flightplan_reset_route_defaults
#define flightplan_0773                  flightplan_reset_route_defaults_near
#define flightplan_0968                  flightplan_init_dialog_ui
#define flightplan_0969                  flightplan_init_dialog_ui_near
#define flightplan_14e6                  flightplan_load_all_flight_routes
#define flightplan_14e7                  flightplan_load_all_flight_routes_near
#define flightplan_1623                  flightplan_update_flight_list_ui
#define flightplan_1624                  flightplan_update_flight_list_ui_near
#define flightplan_1a8a                  flightplan_display_route_properties
#define flightplan_1a8b                  flightplan_display_route_properties_near
#define flightplan_2262                  flightplan_on_flight_list_click
#define flightplan_2263                  flightplan_on_flight_list_click_near
#define flightplan_22ea                  flightplan_on_add_flight_btn_click
#define flightplan_22eb                  flightplan_on_add_flight_btn_click_near
#define flightplan_240b                  flightplan_on_edit_flight_btn_click
#define flightplan_240c                  flightplan_on_edit_flight_btn_click_near
#define flightplan_2542                  flightplan_on_delete_flight_btn_click
#define flightplan_2543                  flightplan_on_delete_flight_btn_click_near
#define flightplan_262a                  flightplan_dispatch_editor_events
#define flightplan_262b                  flightplan_dispatch_editor_events_near
#define flightplan_27dc                  flightplan_on_cancel_dialog_btn_click
#define flightplan_27dd                  flightplan_on_cancel_dialog_btn_click_near
#define flightplan_283e                  flightplan_on_confirm_dialog_btn_click
#define flightplan_283f                  flightplan_on_confirm_dialog_btn_click_near
#define flightplan_2853                  flightplan_commit_modal_dialog_action
#define flightplan_2854                  flightplan_commit_modal_dialog_action_near
#define flightplan_2a88                  flightplan_init_new_flight_package
#define flightplan_2afe                  flightplan_init_flight_package_entry
#define flightplan_2bdd                  flightplan_on_dialog_focus_lost
#define flightplan_2bde                  flightplan_on_dialog_focus_lost_near
#define flightplan_2c2c                  flightplan_reset_modal_edit_state
#define flightplan_2c2d                  flightplan_reset_modal_edit_state_near
#define flightplan_2c4e                  flightplan_set_flight_formation_code
#define flightplan_2c4f                  flightplan_set_flight_formation_code_near
#define flightplan_2c6b                  flightplan_set_flight_aircraft_count
#define flightplan_2c6c                  flightplan_set_flight_aircraft_count_near
#define flightplan_2c9a                  flightplan_render_map_route_overlay
#define flightplan_2c9b                  flightplan_render_map_route_overlay_near
#define flightplan_2d30                  flightplan_eval_threat_corridor
#define flightplan_2d31                  flightplan_eval_threat_corridor_near
#define flightplan_2de8                  flightplan_rasterize_route_boundary
#define flightplan_2de9                  flightplan_rasterize_route_boundary_near
#define flightplan_300c                  flightplan_inc_route_revision
#define flightplan_300d                  flightplan_inc_route_revision_near
#define flightplan_301b                  flightplan_adjust_route_tot_delta
#define flightplan_301c                  flightplan_adjust_route_tot_delta_near
#define flightplan_302f                  flightplan_adjust_route_alt_delta
#define flightplan_3030                  flightplan_adjust_route_alt_delta_near
#define flightplan_3043                  flightplan_auto_scale_flight_package
#define flightplan_3044                  flightplan_auto_scale_flight_package_near
#define flightplan_31a3                  flightplan_query_active_flight_id
#define flightplan_31a4                  flightplan_query_active_flight_id_near
#define flightplan_320b                  flightplan_set_active_flight_id
#define flightplan_320c                  flightplan_set_active_flight_id_near
#define flightplan_print_2240            navlog_print_spool_init
#define flightplan_print_2241            navlog_print_spool_init_near
#define flightplan_print_2257            navlog_format_and_spool_printout
#define flightplan_print_2258            navlog_format_and_spool_printout_near
#define briefing_notes_4870              briefing_on_threat_note_selected
#define briefing_notes_4871              briefing_on_threat_note_selected_near
#define briefing_notes_4934              briefing_on_threat_note_activated
#define briefing_notes_4935              briefing_on_threat_note_activated_near

/* Flightplan Route Architecture & Editor Globals */
#define g_flightplan_active_edit_control_offset (*(int *)0x190)         /* Active control offset in flightplan editor */
#define g_flightplan_active_edit_control_segment (*(undefined2 *)0x192)  /* Active control segment in flightplan editor */
#define g_flightplan_view_scroll_offset_x        (*(int *)0xce0)         /* Flightplan tactical view scroll offset X */
#define g_flightplan_view_scroll_offset_y        (*(undefined2 *)0xce2)  /* Flightplan tactical view scroll offset Y */
#define g_flightplan_map_drag_last_pos_x         (*(undefined2 *)0x1ba4) /* Map route drag previous cursor X */
#define g_flightplan_map_drag_last_pos_y         (*(uint *)0x1ba6)       /* Map route drag previous cursor Y */
#define g_flightplan_selected_flight_slot        (*(int *)0x3084)        /* Currently selected flight slot index */
#define g_flightplan_route_mode_flag             (*(undefined2 *)0x83fa) /* Flightplan route editing mode flag */
#define g_flightplan_drag_anchor_point           (*(int *)0xcd7c)        /* Waypoint drag anchor reference point */
#define g_flightplan_selected_wp_coord_x         (*(undefined2 *)0xced8) /* Selected waypoint screen coordinate X */
#define g_flightplan_selected_wp_coord_y         (*(uint *)0xceda)       /* Selected waypoint screen coordinate Y */
#define g_flightplan_printer_port_handle         (*(undefined2 *)0xd7ca) /* MS-DOS printer port handle (LPT1/PRN) */
#define g_briefing_threat_note_state_flag        (*(uint *)0xd7cc)       /* Intelligence briefing threat note active flag */

#endif


/* ============================================================================
 * payload_adv.c (Segment 8000 / VSEG 27) Backward Compatibility Aliases
 * ============================================================================ */
#define payload_adv_4910                 adv_init_loadout_defaults
#define payload_adv_4911                 adv_init_loadout_defaults_near
#define payload_adv_4d1d                 adv_get_station_weapon_id
#define payload_adv_4d1e                 adv_get_station_weapon_id_near
#define payload_adv_5154                 adv_reset_seeker_and_rail_status
#define payload_adv_5155                 adv_reset_seeker_and_rail_status_near
#define payload_adv_54f0                 adv_set_standard_cap_loadout
#define payload_adv_54f1                 adv_set_standard_cap_loadout_near
#define payload_adv_5564                 adv_set_qra_intercept_loadout
#define payload_adv_5565                 adv_set_qra_intercept_loadout_near
#define payload_adv_55ea                 adv_set_ferry_escort_loadout
#define payload_adv_55eb                 adv_set_ferry_escort_loadout_near
#define payload_adv_565e                 adv_set_training_inert_loadout
#define payload_adv_565f                 adv_set_training_inert_loadout_near
#define payload_adv_570e                 adv_validate_pylon_compatibility
#define payload_adv_570f                 adv_validate_pylon_compatibility_near
#define payload_adv_57d5                 adv_commit_loadout_to_flightplan
#define payload_adv_57d6                 adv_commit_loadout_to_flightplan_near
#define payload_adv_5824                 adv_calc_total_missile_mass
#define payload_adv_5825                 adv_calc_total_missile_mass_near
#define payload_adv_5878                 adv_eval_foxhunter_radar_capacity
#define payload_adv_5879                 adv_eval_foxhunter_radar_capacity_near
#define payload_adv_5b9c                 adv_calc_skyflash_illumination_envelope
#define payload_adv_5b9d                 adv_calc_skyflash_illumination_envelope_near
#define payload_adv_5f86                 adv_calc_sidewinder_seeker_envelope
#define payload_adv_5f87                 adv_calc_sidewinder_seeker_envelope_near
#define payload_adv_6071                 adv_eval_cannon_ammunition
#define payload_adv_6072                 adv_eval_cannon_ammunition_near
#define payload_adv_6133                 adv_update_cockpit_acp_display
#define payload_adv_6134                 adv_update_cockpit_acp_display_near
#define payload_adv_660f                 adv_draw_aircraft_silhouette_layout
#define payload_adv_6610                 adv_draw_aircraft_silhouette_layout_near
#define payload_adv_6d68                 adv_dialog_master_event_loop
#define payload_adv_6d69                 adv_dialog_master_event_loop_near
#define payload_adv_7880                 adv_draw_pylon_selection_cursor
#define payload_adv_7881                 adv_draw_pylon_selection_cursor_near
#define payload_adv_7937                 adv_erase_pylon_selection_cursor
#define payload_adv_7938                 adv_erase_pylon_selection_cursor_near
#define payload_adv_79d0                 adv_hit_test_pylon_station
#define payload_adv_79d1                 adv_hit_test_pylon_station_near
#define payload_adv_7a59                 adv_open_loadout_dialog_window
#define payload_adv_7a5a                 adv_open_loadout_dialog_window_near
#define payload_adv_7b4c                 adv_close_loadout_dialog_window
#define payload_adv_7b4d                 adv_close_loadout_dialog_window_near
#define payload_adv_7bf3                 adv_check_unsaved_loadout_changes
#define payload_adv_7bf4                 adv_check_unsaved_loadout_changes_near
#define payload_adv_7c18                 adv_revert_dialog_to_baseline
#define payload_adv_7c19                 adv_revert_dialog_to_baseline_near
#define payload_adv_8f02                 adv_draw_weapon_thumbnail_icon
#define payload_adv_8f03                 adv_draw_weapon_thumbnail_icon_near
#define payload_adv_8f64                 adv_draw_weapon_specs_text
#define payload_adv_8f65                 adv_draw_weapon_specs_text_near
#define payload_adv_90e5                 adv_handle_weapon_listbox_events
#define payload_adv_90e6                 adv_handle_weapon_listbox_events_near
#define payload_adv_9b20                 adv_update_dialog_weight_cg_gauges
#define payload_adv_9b21                 adv_update_dialog_weight_cg_gauges_near
#define payload_adv_9d90                 adv_validate_symmetric_carriage
#define payload_adv_9d91                 adv_validate_symmetric_carriage_near
#define payload_adv_9db8                 adv_deserialize_loadout_state
#define payload_adv_9db9                 adv_deserialize_loadout_state_near
#define payload_adv_9ee2                 adv_serialize_loadout_state
#define payload_adv_9ee3                 adv_serialize_loadout_state_near
#define payload_adv_9f3e                 adv_verify_airfield_munitions_stock
#define payload_adv_9f3f                 adv_verify_airfield_munitions_stock_near
#define payload_adv_a1f0                 adv_render_composite_dialog_view
#define payload_adv_a1f1                 adv_render_composite_dialog_view_near
#define payload_adv_a4ee                 adv_handle_dialog_keyboard_input
#define payload_adv_a4ef                 adv_handle_dialog_keyboard_input_near
#define payload_adv_a530                 adv_play_weapon_mount_sound
#define payload_adv_a531                 adv_play_weapon_mount_sound_near
#define payload_adv_a70c                 adv_format_cap_mission_summary
#define payload_adv_a70d                 adv_format_cap_mission_summary_near
#define payload_adv_a965                 adv_finalize_and_release_aircraft
#define payload_adv_a966                 adv_finalize_and_release_aircraft_near

/* ============================================================================
 * payload_adv.c (Segment 8000 / VSEG 27) Function Prototypes
 * ============================================================================ */
void adv_init_loadout_defaults(void);
void adv_init_loadout_defaults_near(void);
undefined4 adv_get_station_weapon_id(/* caller_context */ int, /* station_index */ int);
undefined4 adv_get_station_weapon_id_near(/* caller_context */ int, /* station_index */ int);
void adv_reset_seeker_and_rail_status(void);
void adv_reset_seeker_and_rail_status_near(void);
void adv_set_standard_cap_loadout(void);
void adv_set_standard_cap_loadout_near(void);
void adv_set_qra_intercept_loadout(void);
void adv_set_qra_intercept_loadout_near(void);
void adv_set_ferry_escort_loadout(void);
void adv_set_ferry_escort_loadout_near(void);
void adv_set_training_inert_loadout(void);
void adv_set_training_inert_loadout_near(void);
void adv_validate_pylon_compatibility(void);
void adv_validate_pylon_compatibility_near(void);
void adv_commit_loadout_to_flightplan(void);
void adv_commit_loadout_to_flightplan_near(void);
void adv_calc_total_missile_mass(void);
void adv_calc_total_missile_mass_near(void);
void adv_eval_foxhunter_radar_capacity(void);
void adv_eval_foxhunter_radar_capacity_near(void);
void adv_calc_skyflash_illumination_envelope(void);
void adv_calc_skyflash_illumination_envelope_near(void);
void adv_calc_sidewinder_seeker_envelope(void);
void adv_calc_sidewinder_seeker_envelope_near(void);
void adv_eval_cannon_ammunition(void);
void adv_eval_cannon_ammunition_near(void);
void adv_update_cockpit_acp_display(void);
void adv_update_cockpit_acp_display_near(void);
void adv_draw_aircraft_silhouette_layout(void);
void adv_draw_aircraft_silhouette_layout_near(void);
byte * adv_dialog_master_event_loop(/* caller_context */ int, /* p_dialog_frame */ void *, /* dialog_flags */ int, /* p_event_data */ void *);
byte * adv_dialog_master_event_loop_near(/* caller_context */ int, /* p_dialog_frame */ void *, /* dialog_flags */ int, /* p_event_data */ void *);
void adv_draw_pylon_selection_cursor(/* caller_context */ int, /* cursor_x */ int, /* cursor_y */ int);
void adv_draw_pylon_selection_cursor_near(/* caller_context */ int, /* cursor_x */ int, /* cursor_y */ int);
void adv_erase_pylon_selection_cursor(void);
void adv_erase_pylon_selection_cursor_near(void);
void adv_hit_test_pylon_station(void);
void adv_hit_test_pylon_station_near(void);
void adv_open_loadout_dialog_window(void);
void adv_open_loadout_dialog_window_near(void);
void adv_close_loadout_dialog_window(/* caller_context */ int, /* p_dialog_buffer */ void *);
void adv_close_loadout_dialog_window_near(/* caller_context */ int, /* p_dialog_buffer */ void *);
uint adv_check_unsaved_loadout_changes(void);
uint adv_check_unsaved_loadout_changes_near(void);
void adv_revert_dialog_to_baseline(/* caller_context */ int, /* p_flightplan_rec */ void *);
void adv_revert_dialog_to_baseline_near(/* caller_context */ int, /* p_flightplan_rec */ void *);
void adv_draw_weapon_thumbnail_icon(void);
void adv_draw_weapon_thumbnail_icon_near(void);
void adv_draw_weapon_specs_text(void);
void adv_draw_weapon_specs_text_near(void);
uint adv_handle_weapon_listbox_events(/* caller_context */ int, /* p_listbox_data */ void *, /* listbox_index */ int, /* event_type */ int);
uint adv_handle_weapon_listbox_events_near(/* caller_context */ int, /* p_listbox_data */ void *, /* listbox_index */ int, /* event_type */ int);
void adv_update_dialog_weight_cg_gauges(void);
void adv_update_dialog_weight_cg_gauges_near(void);
void adv_validate_symmetric_carriage(/* caller_context */ int, /* p_asymmetry_report */ void *);
void adv_validate_symmetric_carriage_near(/* caller_context */ int, /* p_asymmetry_report */ void *);
undefined2 adv_deserialize_loadout_state(/* caller_context */ int, /* stream_handle */ int, /* save_flags */ int);
undefined2 adv_deserialize_loadout_state_near(/* caller_context */ int, /* stream_handle */ int, /* save_flags */ int);
void adv_serialize_loadout_state(void);
void adv_serialize_loadout_state_near(void);
void adv_verify_airfield_munitions_stock(void);
void adv_verify_airfield_munitions_stock_near(void);
uint adv_render_composite_dialog_view(/* caller_context */ int, /* p_render_params */ void *);
uint adv_render_composite_dialog_view_near(/* caller_context */ int, /* p_render_params */ void *);
void adv_handle_dialog_keyboard_input(/* caller_context */ int, /* p_key_event */ void *);
void adv_handle_dialog_keyboard_input_near(/* caller_context */ int, /* p_key_event */ void *);
void adv_play_weapon_mount_sound(void);
void adv_play_weapon_mount_sound_near(void);
void adv_format_cap_mission_summary(/* caller_context */ int, /* report_format */ int);
void adv_format_cap_mission_summary_near(/* caller_context */ int, /* report_format */ int);
void adv_finalize_and_release_aircraft(void);
void adv_finalize_and_release_aircraft_near(void);


/* ============================================================================
 * Tornado GR.1 / IDS Weapons Loadout & Submunition Dispenser Globals
 * ============================================================================ */
#define g_ids_dialog_redraw_flags         (*(byte *)0x72)          /* 0072: IDS weapons dialog composite redraw/dirty flags bitmask */
#define g_ids_dialog_callback_context     (*(undefined2 *)0xc2)    /* 00c2: IDS weapons dialog callback execution context handle */
#define g_dispenser_dialog_selection_index (*(undefined2 *)0x258)  /* 0258: Submunition dispenser UI dialog selection index */
#define g_dispenser_dialog_state_flags    (*(undefined2 *)0x2d4)   /* 02d4: Submunition dispenser UI dialog state and delivery mode flags */
#define g_ids_active_delivery_profile     (*(undefined2 *)0x2f6)   /* 02f6: Active weapon delivery profile mode (Laydown, Loft, Dive, Toss, ALARM) */
#define g_ids_salvo_interval_ms_lo        (*(uint *)0x5abe)        /* 5abe: Armament Control Panel (ACP) salvo interval low word (milliseconds) */
#define g_ids_salvo_interval_ms_hi        (*(int *)0x5ac0)         /* 5ac0: Armament Control Panel (ACP) salvo interval high word (milliseconds) */
#define g_ids_allocated_elements_count    (*(undefined2 *)0x5bb2)  /* 5bb2: Count of allocated dynamic UI elements / pylon nodes */
#define g_ids_dialog_control_list_head    (*(undefined2 *)0x5bb4)  /* 5bb4: Head index/flag for dynamic UI control node list */
#define g_ids_dialog_control_list_offset  (*(undefined2 *)0x5bb6)  /* 5bb6: Offset address of allocated dynamic UI control node list */
#define g_ids_dialog_control_list_segment (*(undefined2 *)0x5bb8)  /* 5bb8: Segment selector of allocated dynamic UI control node list */
#define g_ids_strike_summary_record_w0    (*(undefined2 *)0x62fe)  /* 62fe: Strike mission summary status record word 0 */
#define g_ids_strike_summary_record_w1    (*(undefined2 *)0x6300)  /* 6300: Strike mission summary status record word 1 */
#define g_ids_strike_summary_record_b2    (*(undefined1 *)0x6302)  /* 6302: Strike mission summary status record byte 2 */
#define g_ids_acp_ripple_release_mode     (*(int *)0xccec)         /* ccec: ACP release mode (0 = Single, 1 = Ripple Single, 2 = Salvo, 3 = Ripple Salvo) */
#define g_ids_selection_cursor_offset     (*(undefined2 *)0xd76a)  /* d76a: IDS pylon station selection cursor graphic buffer offset */
#define g_ids_selection_cursor_segment    (*(undefined2 *)0xd76c)  /* d76c: IDS pylon station selection cursor graphic buffer segment */
#define g_dispenser_active_weapon_type_id (*(int *)0xd954)         /* d954: Active dispenser weapon type ID (0x0B = MW-1, 0x0C = JP233) */

/* payload_ids.c function aliases */
#define payload_ids_a790                     ids_render_composite_loadout_view
#define payload_ids_a791                     ids_render_composite_loadout_view_near
#define payload_ids_aac4                     ids_open_weapons_dialog_window
#define payload_ids_aac5                     ids_open_weapons_dialog_window_near
#define payload_ids_aad0                     ids_init_station_selection_cursor
#define payload_ids_aad1                     ids_init_station_selection_cursor_near
#define payload_ids_ab91                     ids_erase_station_selection_cursor
#define payload_ids_ab92                     ids_erase_station_selection_cursor_near
#define payload_ids_ac1e                     ids_loadout_parse_weapon_database
#define payload_ids_ac1f                     ids_loadout_parse_weapon_database_near
#define payload_ids_c8a2                     ids_draw_weapon_specs_summary
#define payload_ids_c8a3                     ids_draw_weapon_specs_summary_near
#define payload_ids_cbac                     ids_query_station_weapon_id
#define payload_ids_cbad                     ids_query_station_weapon_id_near
#define payload_ids_cbea                     ids_update_dialog_weight_gauges
#define payload_ids_cbeb                     ids_update_dialog_weight_gauges_near
#define payload_ids_ccf9                     ids_format_station_status_text
#define payload_ids_ccfa                     ids_format_station_status_text_near
#define payload_ids_ce91                     ids_handle_station_listbox_events
#define payload_ids_ce92                     ids_handle_station_listbox_events_near
#define payload_ids_d58c                     ids_on_confirm_dialog_btn_click
#define payload_ids_d58d                     ids_on_confirm_dialog_btn_click_near
#define payload_ids_d5ac                     ids_on_cancel_dialog_btn_click
#define payload_ids_d5ad                     ids_on_cancel_dialog_btn_click_near
#define payload_ids_d60e                     ids_revert_loadout_to_baseline
#define payload_ids_d60f                     ids_revert_loadout_to_baseline_near
#define payload_ids_d739                     ids_reset_acp_fuze_switches
#define payload_ids_d73a                     ids_reset_acp_fuze_switches_near
#define payload_ids_d76a                     ids_toggle_station_1_pylon
#define payload_ids_d76b                     ids_toggle_station_1_pylon_near
#define payload_ids_d83b                     ids_toggle_station_2_pylon
#define payload_ids_d83c                     ids_toggle_station_2_pylon_near
#define payload_ids_d90c                     ids_toggle_station_3_pylon
#define payload_ids_d90d                     ids_toggle_station_3_pylon_near
#define payload_ids_d9dd                     ids_toggle_station_4_pylon
#define payload_ids_d9de                     ids_toggle_station_4_pylon_near
#define payload_ids_daae                     ids_toggle_station_5_pylon
#define payload_ids_daaf                     ids_toggle_station_5_pylon_near
#define payload_ids_db7f                     ids_toggle_station_6_pylon
#define payload_ids_db80                     ids_toggle_station_6_pylon_near
#define payload_ids_dc50                     ids_toggle_station_7_pylon
#define payload_ids_dc51                     ids_toggle_station_7_pylon_near
#define payload_ids_dd3d                     ids_hit_test_pylon_station
#define payload_ids_dd3e                     ids_hit_test_pylon_station_near
#define payload_ids_de59                     ids_validate_and_commit_loadout
#define payload_ids_de5a                     ids_validate_and_commit_loadout_near
#define payload_ids_deb2                     ids_calc_acp_salvo_ripple_timing
#define payload_ids_deb3                     ids_calc_acp_salvo_ripple_timing_near
#define payload_ids_dfdf                     ids_commit_weapons_configuration
#define payload_ids_dfe0                     ids_commit_weapons_configuration_near
#define payload_ids_ea89                     ids_eval_weapon_delivery_profile
#define payload_ids_ea8a                     ids_eval_weapon_delivery_profile_near
#define payload_ids_ea9e                     ids_on_pylon_select_button_click
#define payload_ids_ea9f                     ids_on_pylon_select_button_click_near
#define payload_ids_f26c                     ids_draw_pylon_status_indicators
#define payload_ids_f26d                     ids_draw_pylon_status_indicators_near
#define payload_ids_f3de                     ids_configure_cannon_ammo_capacity
#define payload_ids_f3df                     ids_configure_cannon_ammo_capacity_near
#define payload_ids_f58e                     ids_set_laydown_loft_delivery_mode
#define payload_ids_f58f                     ids_set_laydown_loft_delivery_mode_near
#define payload_ids_f6f6                     ids_set_dive_toss_delivery_mode
#define payload_ids_f6f7                     ids_set_dive_toss_delivery_mode_near
#define payload_ids_f850                     ids_set_alarm_direct_attack_mode
#define payload_ids_f851                     ids_set_alarm_direct_attack_mode_near
#define payload_ids_f89b                     ids_set_alarm_indirect_loiter_mode
#define payload_ids_f89c                     ids_set_alarm_indirect_loiter_mode_near
#define payload_ids_f8c9                     ids_set_manual_optical_delivery_mode
#define payload_ids_f8ca                     ids_set_manual_optical_delivery_mode_near
#define payload_ids_f8f5                     ids_set_intervalometer_ripple_spacing
#define payload_ids_f8f6                     ids_set_intervalometer_ripple_spacing_near
#define payload_ids_fa8d                     ids_verify_airfield_munitions_stock
#define payload_ids_fa8e                     ids_verify_airfield_munitions_stock_near
#define payload_ids_fb89                     ids_finalize_and_release_aircraft
#define payload_ids_fb8a                     ids_finalize_and_release_aircraft_near
#define payload_ids_fbce                     ids_format_strike_mission_summary
#define payload_ids_fbcf                     ids_format_strike_mission_summary_near
#define cluster_weapons_4a40                 dispenser_init_dialog_ui
#define cluster_weapons_4a41                 dispenser_init_dialog_ui_near
#define cluster_weapons_5167                 dispenser_on_mode_toggle_click
#define cluster_weapons_5168                 dispenser_on_mode_toggle_click_near
#define cluster_weapons_52b6                 dispenser_calc_submunition_dispersion
#define cluster_weapons_52b7                 dispenser_calc_submunition_dispersion_near

/* Function Prototypes for payload_ids.c */
void ids_render_composite_loadout_view(void);
void ids_render_composite_loadout_view_near(void);
void ids_open_weapons_dialog_window(/* param_1 */ int, /* param_2 */ void *);
void ids_open_weapons_dialog_window_near(/* param_1 */ int, /* param_2 */ void *);
void ids_init_station_selection_cursor(void);
void ids_init_station_selection_cursor_near(void);
void ids_erase_station_selection_cursor(void);
void ids_erase_station_selection_cursor_near(void);
void ids_loadout_parse_weapon_database(void);
void ids_loadout_parse_weapon_database_near(void);
void ids_draw_weapon_specs_summary(void);
void ids_draw_weapon_specs_summary_near(void);
void ids_query_station_weapon_id(/* param_1 */ int, /* param_2 */ void *);
void ids_query_station_weapon_id_near(/* param_1 */ int, /* param_2 */ void *);
void ids_update_dialog_weight_gauges(void);
void ids_update_dialog_weight_gauges_near(void);
void ids_format_station_status_text(void);
void ids_format_station_status_text_near(void);
int ids_handle_station_listbox_events(void);
int ids_handle_station_listbox_events_near(void);
void ids_on_confirm_dialog_btn_click(/* param_1 */ int, /* param_2 */ void *);
void ids_on_confirm_dialog_btn_click_near(/* param_1 */ int, /* param_2 */ void *);
void ids_on_cancel_dialog_btn_click(/* param_1 */ int, /* param_2 */ void *);
void ids_on_cancel_dialog_btn_click_near(/* param_1 */ int, /* param_2 */ void *);
void ids_revert_loadout_to_baseline(void);
void ids_revert_loadout_to_baseline_near(void);
void ids_reset_acp_fuze_switches(/* param_1 */ int, /* param_2 */ void *);
void ids_reset_acp_fuze_switches_near(/* param_1 */ int, /* param_2 */ void *);
void ids_toggle_station_1_pylon(/* param_1 */ int, /* param_2 */ void *);
void ids_toggle_station_1_pylon_near(/* param_1 */ int, /* param_2 */ void *);
void ids_toggle_station_2_pylon(/* param_1 */ int, /* param_2 */ void *);
void ids_toggle_station_2_pylon_near(/* param_1 */ int, /* param_2 */ void *);
void ids_toggle_station_3_pylon(/* param_1 */ int, /* param_2 */ void *);
void ids_toggle_station_3_pylon_near(/* param_1 */ int, /* param_2 */ void *);
void ids_toggle_station_4_pylon(/* param_1 */ int, /* param_2 */ void *);
void ids_toggle_station_4_pylon_near(/* param_1 */ int, /* param_2 */ void *);
void ids_toggle_station_5_pylon(/* param_1 */ int, /* param_2 */ void *);
void ids_toggle_station_5_pylon_near(/* param_1 */ int, /* param_2 */ void *);
void ids_toggle_station_6_pylon(/* param_1 */ int, /* param_2 */ void *);
void ids_toggle_station_6_pylon_near(/* param_1 */ int, /* param_2 */ void *);
void ids_toggle_station_7_pylon(/* param_1 */ int, /* param_2 */ void *);
void ids_toggle_station_7_pylon_near(/* param_1 */ int, /* param_2 */ void *);
void ids_hit_test_pylon_station(/* param_1 */ int, /* param_2 */ void *);
void ids_hit_test_pylon_station_near(/* param_1 */ int, /* param_2 */ void *);
void ids_validate_and_commit_loadout(void);
void ids_validate_and_commit_loadout_near(void);
void ids_calc_acp_salvo_ripple_timing(void);
void ids_calc_acp_salvo_ripple_timing_near(void);
void ids_commit_weapons_configuration(void);
void ids_commit_weapons_configuration_near(void);
void ids_eval_weapon_delivery_profile(/* param_1 */ int, /* param_2 */ void *);
void ids_eval_weapon_delivery_profile_near(/* param_1 */ int, /* param_2 */ void *);
void ids_on_pylon_select_button_click(/* param_1 */ int, /* param_2 */ void *);
void ids_on_pylon_select_button_click_near(/* param_1 */ int, /* param_2 */ void *);
void ids_draw_pylon_status_indicators(/* param_1 */ int, /* param_2 */ void *);
void ids_draw_pylon_status_indicators_near(/* param_1 */ int, /* param_2 */ void *);
void ids_configure_cannon_ammo_capacity(void);
void ids_configure_cannon_ammo_capacity_near(void);
int ids_set_laydown_loft_delivery_mode(void);
int ids_set_laydown_loft_delivery_mode_near(void);
int ids_set_dive_toss_delivery_mode(void);
int ids_set_dive_toss_delivery_mode_near(void);
void ids_set_alarm_direct_attack_mode(void);
void ids_set_alarm_direct_attack_mode_near(void);
void ids_set_alarm_indirect_loiter_mode(void);
void ids_set_alarm_indirect_loiter_mode_near(void);
void ids_set_manual_optical_delivery_mode(void);
void ids_set_manual_optical_delivery_mode_near(void);
void ids_set_intervalometer_ripple_spacing(void);
void ids_set_intervalometer_ripple_spacing_near(void);
void ids_verify_airfield_munitions_stock(void);
void ids_verify_airfield_munitions_stock_near(void);
void ids_finalize_and_release_aircraft(void);
void ids_finalize_and_release_aircraft_near(void);
void ids_format_strike_mission_summary(void);
void ids_format_strike_mission_summary_near(void);
void dispenser_init_dialog_ui(void);
void dispenser_init_dialog_ui_near(void);
void dispenser_on_mode_toggle_click(/* param_1 */ int, /* param_2 */ void *);
void dispenser_on_mode_toggle_click_near(/* param_1 */ int, /* param_2 */ void *);
byte * dispenser_calc_submunition_dispersion(/* param_1 */ int, /* param_2 */ void *);
byte * dispenser_calc_submunition_dispersion_near(/* param_1 */ int, /* param_2 */ void *);



/* ============================================================================
 * UI Controls, Window Manager & Interactive Widgets Globals
 * ============================================================================ */
#define g_ui_controls_initialized         (*(undefined2 *)0xcd7c) /* cd7c: UI control management subsystem initialized flag */
#define g_ui_dialog_active_caret_flag     (*(undefined2 *)0x0cae) /* 0cae: Text edit caret active visibility state flag */
#define g_ui_mouse_captured_control       (*(undefined2 *)0x0ca8) /* 0ca8: Control identifier currently capturing mouse input */
#define g_ui_focused_control_index        (*(int *)0x0cac)        /* 0cac: Index of control currently holding keyboard input focus */
#define g_ui_active_window_rect_x0        (*(uint *)0xcd18)       /* cd18: Active window frame left coordinate */
#define g_ui_active_window_rect_y0        (*(int *)0xcd1a)        /* cd1a: Active window frame top coordinate */
#define g_ui_active_window_rect_x1        (*(uint *)0xcd1c)       /* cd1c: Active window frame right coordinate */
#define g_ui_active_window_rect_y1        (*(int *)0xcd1e)        /* cd1e: Active window frame bottom coordinate */
#define g_ui_active_window_width          (*(uint *)0xcd20)       /* cd20: Active window frame width in pixels */
#define g_ui_active_window_height         (*(int *)0xcd22)        /* cd22: Active window frame height in pixels */
#define g_ui_control_hit_box_x0           (*(undefined2 *)0xcd2c) /* cd2c: Evaluated control hit-test box left boundary */
#define g_ui_control_hit_box_y0           (*(int *)0xcd2e)        /* cd2e: Evaluated control hit-test box top boundary */
#define g_ui_control_hit_box_x1           (*(int *)0xcd30)        /* cd30: Evaluated control hit-test box right boundary */
#define g_ui_control_hit_box_y1           (*(int *)0xcd32)        /* cd32: Evaluated control hit-test box bottom boundary */
#define g_ui_control_parent_frame_id      (*(undefined2 *)0xcd34) /* cd34: Control parent window frame ID */
#define g_ui_control_style_flags          (*(undefined2 *)0xcd36) /* cd36: Control style configuration bitmask */
#define g_ui_control_state_mask           (*(undefined2 *)0xcd38) /* cd38: Control state flags mask (enabled, visible, pressed, checked) */
#define g_ui_control_callback_offset      (*(undefined2 *)0xcd3a) /* cd3a: Control event callback procedure offset */
#define g_ui_control_callback_segment     (*(undefined2 *)0xcd3c) /* cd3c: Control event callback procedure segment */
#define g_ui_scrollbar_thumb_pos          (*(uint *)0x02fa)       /* 02fa: Scrollbar slider thumb current position */
#define g_ui_scrollbar_track_range        (*(undefined2 *)0x02fc) /* 02fc: Scrollbar slider total track range */
#define g_ui_scrollbar_page_size          (*(uint *)0x02fe)       /* 02fe: Scrollbar slider page step size */
#define g_ui_edit_caret_col               (*(undefined2 *)0x17f7) /* 17f7: Text edit control active caret column index */
#define g_ui_edit_caret_row               (*(int *)0x17f9)        /* 17f9: Text edit control active caret row index */
#define g_ui_edit_selection_start         (*(int *)0x17fd)        /* 17fd: Text edit control text selection start offset */

/* ui_controls.c function aliases */
#define ui_controls_000c                     ui_init_control_system
#define ui_controls_000d                     ui_init_control_system_near
#define ui_controls_0033                     ui_shutdown_control_system
#define ui_controls_0034                     ui_shutdown_control_system_near
#define ui_controls_007a                     ui_destroy_control_node
#define ui_controls_007b                     ui_destroy_control_node_near
#define ui_controls_0185                     ui_invalidate_control_rect
#define ui_controls_0186                     ui_invalidate_control_rect_near
#define ui_controls_0271                     ui_set_clip_rect
#define ui_controls_0272                     ui_set_clip_rect_near
#define ui_controls_04db                     ui_reset_clip_rect
#define ui_controls_04dc                     ui_reset_clip_rect_near
#define ui_controls_0919                     ui_dispatch_control_event
#define ui_controls_091a                     ui_dispatch_control_event_near
#define ui_controls_0f78                     ui_set_control_clip_rect
#define ui_controls_101a                     ui_draw_beveled_frame
#define ui_controls_1193                     ui_align_control_text
#define ui_controls_1258                     ui_hit_test_control
#define ui_controls_1259                     ui_hit_test_control_near
#define ui_controls_133c                     ui_find_control_by_id
#define ui_controls_133d                     ui_find_control_by_id_near
#define ui_controls_15bd                     ui_draw_sunken_box
#define ui_controls_15be                     ui_draw_sunken_box_near
#define ui_controls_16c9                     ui_draw_raised_box
#define ui_controls_16ca                     ui_draw_raised_box_near
#define ui_controls_17d5                     ui_register_control_node
#define ui_controls_17d6                     ui_register_control_node_near
#define ui_controls_19e2                     ui_draw_static_label
#define ui_controls_19e3                     ui_draw_static_label_near
#define ui_controls_1a57                     ui_draw_push_button
#define ui_controls_1a58                     ui_draw_push_button_near
#define ui_controls_1b28                     ui_draw_checkbox
#define ui_controls_1b29                     ui_draw_checkbox_near
#define ui_controls_1b9e                     ui_handle_checkbox_toggle
#define ui_controls_1cc0                     ui_draw_radio_button
#define ui_controls_1cc1                     ui_draw_radio_button_near
#define ui_controls_1e24                     ui_draw_scrollbar
#define ui_controls_1e25                     ui_draw_scrollbar_near
#define ui_controls_1f77                     ui_draw_scrollbar_arrow_button
#define ui_controls_1f78                     ui_draw_scrollbar_arrow_button_near
#define ui_controls_214a                     ui_draw_listbox
#define ui_controls_214b                     ui_draw_listbox_near
#define ui_controls_24e0                     ui_modal_dialog_event_loop
#define ui_controls_24e1                     ui_modal_dialog_event_loop_near
#define ui_controls_25bb                     ui_create_window_frame
#define ui_controls_25df                     ui_create_window_frame_near
#define ui_controls_25e5                     ui_null_callback_stub
#define ui_controls_25fe                     ui_draw_text_edit_box
#define ui_controls_25ff                     ui_draw_text_edit_box_near
#define ui_controls_2797                     ui_toggle_edit_cursor_blink
#define ui_controls_295e                     ui_draw_group_box
#define ui_controls_295f                     ui_draw_group_box_near
#define ui_controls_2a76                     ui_draw_separator_line
#define ui_controls_2a77                     ui_draw_separator_line_near
#define ui_controls_2b8e                     ui_draw_dialog_titlebar
#define ui_controls_2b8f                     ui_draw_dialog_titlebar_near
#define ui_controls_2b91                     ui_drag_dialog_wireframe
#define ui_controls_2c71                     ui_erase_dialog_background

/* Function Prototypes for ui_controls.c */
void ui_init_control_system(void);
void ui_init_control_system_near(void);
void ui_shutdown_control_system(void);
void ui_shutdown_control_system_near(void);
void ui_destroy_control_node(/* param_1 */ int, /* param_2 */ void *, /* param_3 */ void *, /* param_4 */ int);
void ui_destroy_control_node_near(/* param_1 */ int, /* param_2 */ void *, /* param_3 */ void *, /* param_4 */ int);
void ui_invalidate_control_rect(/* param_1 */ int, /* param_2 */ int, /* param_3 */ void *);
void ui_invalidate_control_rect_near(/* param_1 */ int, /* param_2 */ int, /* param_3 */ void *);
void ui_set_clip_rect(/* param_1 */ int, /* param_2 */ int, /* param_3 */ int, /* param_4 */ int, /* param_5 */ int, /* param_6 */ void *);
void ui_set_clip_rect_near(/* param_1 */ int, /* param_2 */ int, /* param_3 */ int, /* param_4 */ int, /* param_5 */ int, /* param_6 */ void *);
void ui_reset_clip_rect(void);
void ui_reset_clip_rect_near(void);
uint ui_dispatch_control_event(/* param_1 */ int, /* param_2 */ int, /* param_3 */ int, /* param_4 */ void *, /* param_5 */ int, /* param_6 */ int, /* param_7 */ int, /* param_8 */ int);
uint ui_dispatch_control_event_near(/* param_1 */ int, /* param_2 */ int, /* param_3 */ int, /* param_4 */ void *, /* param_5 */ int, /* param_6 */ int, /* param_7 */ int, /* param_8 */ int);
void ui_set_control_clip_rect(void);
void ui_draw_beveled_frame(void);
void ui_align_control_text(void);
int ui_hit_test_control(/* param_1 */ int, /* param_2 */ int, /* param_3 */ int, /* param_4 */ int, /* param_5 */ int, /* param_6 */ int);
int ui_hit_test_control_near(/* param_1 */ int, /* param_2 */ int, /* param_3 */ int, /* param_4 */ int, /* param_5 */ int, /* param_6 */ int);
undefined2 ui_find_control_by_id(/* param_1 */ int, /* param_2 */ int);
undefined2 ui_find_control_by_id_near(/* param_1 */ int, /* param_2 */ int);
void ui_draw_sunken_box(/* param_1 */ int, /* param_2 */ int, /* param_3 */ int, /* param_4 */ int, /* param_5 */ int, /* param_6 */ int);
void ui_draw_sunken_box_near(/* param_1 */ int, /* param_2 */ int, /* param_3 */ int, /* param_4 */ int, /* param_5 */ int, /* param_6 */ int);
void ui_draw_raised_box(/* param_1 */ int, /* param_2 */ int, /* param_3 */ int, /* param_4 */ int, /* param_5 */ int, /* param_6 */ int);
void ui_draw_raised_box_near(/* param_1 */ int, /* param_2 */ int, /* param_3 */ int, /* param_4 */ int, /* param_5 */ int, /* param_6 */ int);
code * ui_register_control_node(/* param_1 */ int, /* param_2 */ int, /* param_3 */ int, /* param_4 */ int, /* param_5 */ void *, /* param_6 */ int, /* param_7 */ int, /* param_8 */ void *);
code * ui_register_control_node_near(/* param_1 */ int, /* param_2 */ int, /* param_3 */ int, /* param_4 */ int, /* param_5 */ void *, /* param_6 */ int, /* param_7 */ int, /* param_8 */ void *);
void ui_draw_static_label(/* param_1 */ int, /* param_2 */ void *);
void ui_draw_static_label_near(/* param_1 */ int, /* param_2 */ void *);
void ui_draw_push_button(/* param_1 */ int, /* param_2 */ void *);
void ui_draw_push_button_near(/* param_1 */ int, /* param_2 */ void *);
void ui_draw_checkbox(/* param_1 */ int, /* param_2 */ int);
void ui_draw_checkbox_near(/* param_1 */ int, /* param_2 */ int);
void ui_handle_checkbox_toggle(void);
void ui_draw_radio_button(/* param_1 */ int, /* param_2 */ void *);
void ui_draw_radio_button_near(/* param_1 */ int, /* param_2 */ void *);
void ui_draw_scrollbar(/* param_1 */ int, /* param_2 */ void *);
void ui_draw_scrollbar_near(/* param_1 */ int, /* param_2 */ void *);
void ui_draw_scrollbar_arrow_button(/* param_1 */ int, /* param_2 */ void *);
void ui_draw_scrollbar_arrow_button_near(/* param_1 */ int, /* param_2 */ void *);
void ui_draw_listbox(/* param_1 */ int, /* param_2 */ int);
void ui_draw_listbox_near(/* param_1 */ int, /* param_2 */ int);
code * ui_modal_dialog_event_loop(/* param_1 */ int, /* param_2 */ void *, /* param_3 */ void *, /* param_4 */ int, /* param_5 */ int, /* param_6 */ void *);
code * ui_modal_dialog_event_loop_near(/* param_1 */ int, /* param_2 */ void *, /* param_3 */ void *, /* param_4 */ int, /* param_5 */ int, /* param_6 */ void *);
int * ui_create_window_frame(/* param_1 */ int, /* param_2 */ int, /* param_3 */ int, /* param_4 */ int, /* param_5 */ int, /* param_6 */ int, /* param_7 */ int, /* param_8 */ int, /* param_9 */ void *, /* param_10 */ int);
int * ui_create_window_frame_near(/* param_1 */ int, /* param_2 */ int, /* param_3 */ int, /* param_4 */ int, /* param_5 */ int, /* param_6 */ int, /* param_7 */ int, /* param_8 */ int, /* param_9 */ void *, /* param_10 */ int);
void ui_null_callback_stub(void);
void ui_draw_text_edit_box(/* param_1 */ int, /* param_2 */ void *);
void ui_draw_text_edit_box_near(/* param_1 */ int, /* param_2 */ void *);
void ui_toggle_edit_cursor_blink(void);
void ui_draw_group_box(/* param_1 */ int, /* param_2 */ int);
void ui_draw_group_box_near(/* param_1 */ int, /* param_2 */ int);
void ui_draw_separator_line(/* param_1 */ int, /* param_2 */ void *);
void ui_draw_separator_line_near(/* param_1 */ int, /* param_2 */ void *);
void ui_draw_dialog_titlebar(/* param_1 */ int, /* param_2 */ void *);
void ui_draw_dialog_titlebar_near(/* param_1 */ int, /* param_2 */ void *);
void ui_drag_dialog_wireframe(void);
void ui_erase_dialog_background(void);



/* ============================================================================
 * Military Vehicle Combat Database & Simulation Engine Globals
 * ============================================================================ */
#define g_veh_active_unit_index           (*(int *)0xd8e2)        /* d8e2: Active vehicle unit simulation index (0..63) */
#define g_veh_active_unit_class_id        (*(byte *)0xd8e4)       /* d8e4: Active vehicle classification type ID (SCUD, F-16, MiG-29, SA-6, etc.) */
#define g_veh_active_unit_subclass        (*(undefined2 *)0xd8e6) /* d8e6: Vehicle unit subclass or variant configuration code */
#define g_veh_pos_world_x                 (*(int *)0xd8e8)        /* d8e8: Vehicle current geographic world coordinate X */
#define g_veh_pos_world_y                 (*(int *)0xd8ea)        /* d8ea: Vehicle current geographic world coordinate Y */
#define g_veh_pos_altitude_ft             (*(int *)0xd8ec)        /* d8ec: Vehicle current altitude above mean sea level (feet) */
#define g_veh_heading_degrees             (*(int *)0xd8ee)        /* d8ee: Vehicle current heading vector (0..359 degrees) */
#define g_veh_speed_knots                 (*(int *)0xd8f0)        /* d8f0: Vehicle current true airspeed / ground speed (knots) */
#define g_veh_target_world_x              (*(int *)0xd8f2)        /* d8f2: Primary target geographic world coordinate X */
#define g_veh_target_world_y              (*(uint *)0xd8f4)       /* d8f4: Primary target geographic world coordinate Y */
#define g_veh_target_altitude_ft          (*(int *)0xd8f6)        /* d8f6: Primary target altitude (feet) */
#define g_veh_radar_lock_status           (*(int *)0xd8f8)        /* d8f8: Sensor tracking lock state (0 = Search, 1 = TWS, 2 = STT Lock, 3 = Lost) */
#define g_veh_ai_combat_state             (*(int *)0xd8fa)        /* d8fa: AI tactical state machine mode (0 = Patrol, 1 = Intercept, 2 = Engage, 3 = RTB) */
#define g_veh_current_health_points       (*(int *)0xd8fc)        /* d8fc: Vehicle remaining structural integrity health points */
#define g_veh_max_health_points           (*(int *)0xd8fe)        /* d8fe: Vehicle baseline maximum structural health points */
#define g_veh_damage_state_flags          (*(int *)0xd900)        /* d900: Vehicle subsystem damage status bitmask (engine, radar, flight controls, fire) */
#define g_veh_kill_confirmation_flag      (*(int *)0xd902)        /* d902: Unit kill/destruction confirmed flag */
#define g_veh_weapon_salvo_timer          (*(int *)0xd904)        /* d904: Missile salvo interval countdown timer */
#define g_veh_tactical_render_origin_x    (*(undefined2 *)0xd752) /* d752: Tactical map 2D icon blitter origin screen X */
#define g_veh_tactical_render_origin_y    (*(undefined2 *)0xd754) /* d754: Tactical map 2D icon blitter origin screen Y */
#define g_veh_tactical_render_clip_x0     (*(undefined2 *)0xd756) /* d756: Tactical icon clipping box left boundary */
#define g_veh_tactical_render_clip_y0     (*(undefined2 *)0xd758) /* d758: Tactical icon clipping box top boundary */
#define g_veh_tactical_render_clip_x1     (*(undefined2 *)0xd75a) /* d75a: Tactical icon clipping box right boundary */
#define g_veh_tactical_render_clip_y1     (*(undefined2 *)0xd75c) /* d75c: Tactical icon clipping box bottom boundary */
#define g_veh_tactical_icon_width         (*(undefined2 *)0xd75e) /* d75e: Tactical map vehicle icon pixel width */
#define g_veh_tactical_icon_height        (*(undefined2 *)0xd760) /* d760: Tactical map vehicle icon pixel height */
#define g_veh_tactical_icon_plane0_offset (*(int *)0xd762)        /* d762: Planar Mode 12h bitplane 0 (Blue) icon sprite buffer offset */
#define g_veh_tactical_icon_plane1_offset (*(int *)0xd764)        /* d764: Planar Mode 12h bitplane 1 (Green) icon sprite buffer offset */
#define g_veh_tactical_icon_plane2_offset (*(int *)0xd766)        /* d766: Planar Mode 12h bitplane 2 (Red) icon sprite buffer offset */
#define g_veh_tactical_icon_plane3_offset (*(int *)0xd768)        /* d768: Planar Mode 12h bitplane 3 (Intensity) icon sprite buffer offset */
#define g_scud_tel_mast_elevation_angle   (*(undefined1 *)0xccee) /* ccee: SCUD MAZ-543 TEL erector mast elevation angle (0..90 degrees) */
#define g_scud_missile_guidance_status    (*(undefined2 *)0xccf0) /* ccf0: SCUD-B missile gyro spin-up and guidance readiness status */
#define g_scud_launch_sequence_timer      (*(undefined2 *)0xccf2) /* ccf2: SCUD launch countdown sequence tick counter */
#define g_scud_azimuth_alignment_code     (*(undefined2 *)0xccf4) /* ccf4: SCUD TEL turntable azimuth alignment code */

/* db_vehicles.c function aliases */
#define scud_maz543_9720                     scud_init_attributes
#define scud_maz543_9721                     scud_init_attributes_near
#define scud_maz543_97d7                     scud_calc_mobility_speed
#define scud_maz543_97d8                     scud_calc_mobility_speed_near
#define scud_maz543_9aee                     scud_get_bounding_dimensions
#define scud_maz543_9aef                     scud_get_bounding_dimensions_near
#define scud_maz543_9b98                     scud_calc_radar_detection_range
#define scud_maz543_9b99                     scud_calc_radar_detection_range_near
#define scud_maz543_9c40                     scud_calc_weapon_engagement_envelope
#define scud_maz543_9c41                     scud_calc_weapon_engagement_envelope_near
#define scud_maz543_9cca                     scud_evaluate_target_lock_and_firing
#define scud_maz543_9ccb                     scud_evaluate_target_lock_and_firing_near
#define scud_maz543_9ecc                     scud_apply_damage_and_check_kill
#define scud_maz543_9ecd                     scud_apply_damage_and_check_kill_near
#define scud_maz543_a098                     scud_render_tactical_map_icon
#define scud_maz543_a099                     scud_render_tactical_map_icon_near
#define scud_maz543_a212                     scud_format_intel_briefing_text
#define scud_maz543_a213                     scud_format_intel_briefing_text_near
#define scud_maz543_a2d0                     scud_update_ai_tactical_behavior
#define scud_maz543_a2d1                     scud_update_ai_tactical_behavior_near
#define scud_maz543_a3c2                     scud_serialize_dynamic_state
#define scud_maz543_a3c3                     scud_serialize_dynamic_state_near
#define scud_maz543_a5f4                     scud_deserialize_dynamic_state
#define scud_maz543_a5f5                     scud_deserialize_dynamic_state_near
#define il76_transport_fce0                  il76_init_attributes
#define il76_transport_fce1                  il76_init_attributes_near
#define il76_transport_17ad                  il76_calc_mobility_speed
#define il76_transport_17ae                  il76_calc_mobility_speed_near
#define il76_transport_1b28                  il76_get_bounding_dimensions
#define il76_transport_1b29                  il76_get_bounding_dimensions_near
#define il76_transport_1e04                  il76_calc_radar_detection_range
#define il76_transport_1e05                  il76_calc_radar_detection_range_near
#define il76_transport_2091                  il76_calc_weapon_engagement_envelope
#define il76_transport_2092                  il76_calc_weapon_engagement_envelope_near
#define mirage_f1_2c60                       mirage_init_attributes
#define mirage_f1_2c61                       mirage_init_attributes_near
#define mirage_f1_3132                       mirage_calc_mobility_speed
#define mirage_f1_3133                       mirage_calc_mobility_speed_near
#define mirage_f1_3645                       mirage_get_bounding_dimensions
#define mirage_f1_3646                       mirage_get_bounding_dimensions_near
#define mirage_f1_3999                       mirage_calc_radar_detection_range
#define mirage_f1_399a                       mirage_calc_radar_detection_range_near
#define mi24_hind_4180                       mi24_init_attributes
#define mi24_hind_4181                       mi24_init_attributes_near
#define mi24_hind_48c8                       mi24_calc_mobility_speed
#define mi24_hind_48c9                       mi24_calc_mobility_speed_near
#define f16_falcon_f010                      f16_init_attributes
#define f16_falcon_f011                      f16_init_attributes_near
#define f16_falcon_042d                      f16_calc_mobility_speed
#define f16_falcon_042e                      f16_calc_mobility_speed_near
#define f16_falcon_04c5                      f16_get_bounding_dimensions
#define f16_falcon_04c6                      f16_get_bounding_dimensions_near
#define f16_falcon_0583                      f16_calc_radar_detection_range
#define f16_falcon_0584                      f16_calc_radar_detection_range_near
#define f16_falcon_05f2                      f16_calc_weapon_engagement_envelope
#define f16_falcon_05f3                      f16_calc_weapon_engagement_envelope_near
#define f16_falcon_0668                      f16_evaluate_target_lock_and_firing
#define f16_falcon_0669                      f16_evaluate_target_lock_and_firing_near
#define f16_falcon_0805                      f16_apply_damage_and_check_kill
#define f16_falcon_0806                      f16_apply_damage_and_check_kill_near
#define f16_falcon_088b                      f16_render_tactical_map_icon
#define f16_falcon_088c                      f16_render_tactical_map_icon_near
#define f16_falcon_0900                      f16_format_intel_briefing_text
#define f16_falcon_0901                      f16_format_intel_briefing_text_near
#define f16_falcon_094f                      f16_update_ai_tactical_behavior
#define f16_falcon_0950                      f16_update_ai_tactical_behavior_near
#define f16_falcon_099e                      f16_serialize_dynamic_state
#define f16_falcon_099f                      f16_serialize_dynamic_state_near
#define f16_falcon_0c98                      f16_deserialize_dynamic_state
#define f16_falcon_0c99                      f16_deserialize_dynamic_state_near
#define f16_falcon_0d0e                      f16_calc_energy_maneuverability
#define f16_falcon_0d0f                      f16_calc_energy_maneuverability_near
#define f16_falcon_0d90                      f16_eval_dogfight_lead_pursuit
#define f16_falcon_0d91                      f16_eval_dogfight_lead_pursuit_near
#define f16_falcon_0e32                      f16_calc_instantaneous_turn_rate
#define f16_falcon_0e33                      f16_calc_instantaneous_turn_rate_near
#define f16_falcon_0e8f                      f16_calc_sustained_turn_rate
#define f16_falcon_0e90                      f16_calc_sustained_turn_rate_near
#define f16_falcon_0f31                      f16_eval_radar_bvr_intercept_geometry
#define f16_falcon_0f32                      f16_eval_radar_bvr_intercept_geometry_near
#define f16_falcon_0f8e                      f16_calc_aim9_sidewinder_seeker_cone
#define f16_falcon_0f8f                      f16_calc_aim9_sidewinder_seeker_cone_near
#define f16_falcon_137c                      f16_calc_aim120_amraam_basket
#define f16_falcon_137d                      f16_calc_aim120_amraam_basket_near
#define f16_falcon_1442                      f16_calc_gun_funnel_solution
#define f16_falcon_1443                      f16_calc_gun_funnel_solution_near
#define f16_falcon_149f                      f16_calc_m61_vulcan_dispersion
#define f16_falcon_14a0                      f16_calc_m61_vulcan_dispersion_near
#define f16_falcon_14fb                      f16_eval_chaff_flare_evasion
#define f16_falcon_14fc                      f16_eval_chaff_flare_evasion_near
#define f16_falcon_156a                      f16_calc_afterburner_fuel_flow
#define f16_falcon_156b                      f16_calc_afterburner_fuel_flow_near
#define f16_falcon_15df                      f16_calc_climb_rate_envelope
#define f16_falcon_15e0                      f16_calc_climb_rate_envelope_near
#define f16_falcon_1644                      f16_calc_service_ceiling
#define f16_falcon_1645                      f16_calc_service_ceiling_near
#define f16_falcon_1752                      f16_eval_rwr_threat_audio
#define f16_falcon_1753                      f16_eval_rwr_threat_audio_near
#define f16_falcon_19f2                      f16_calc_corner_velocity
#define f16_falcon_19f3                      f16_calc_corner_velocity_near
#define f16_falcon_1ab5                      f16_eval_fly_by_wire_g_limiter
#define f16_falcon_1ab6                      f16_eval_fly_by_wire_g_limiter_near
#define f16_falcon_1b24                      f16_calc_induced_drag_coefficient
#define f16_falcon_1b25                      f16_calc_induced_drag_coefficient_near
#define f16_falcon_1b99                      f16_calc_parasite_drag_coefficient
#define f16_falcon_1b9a                      f16_calc_parasite_drag_coefficient_near
#define f16_falcon_1bca                      f16_eval_transonic_wave_drag
#define f16_falcon_1bcb                      f16_eval_transonic_wave_drag_near
#define f16_falcon_1c31                      f16_calc_rudder_pedal_yaw_response
#define f16_falcon_1c32                      f16_calc_rudder_pedal_yaw_response_near
#define f16_falcon_1c59                      f16_calc_pitch_moment_stability
#define f16_falcon_1c5a                      f16_calc_pitch_moment_stability_near
#define f16_falcon_2505                      f16_eval_roll_rate_coupling
#define f16_falcon_2506                      f16_eval_roll_rate_coupling_near
#define f16_falcon_256f                      f16_calc_takeoff_ground_roll
#define f16_falcon_2570                      f16_calc_takeoff_ground_roll_near
#define f16_falcon_267e                      f16_calc_landing_approach_speed
#define f16_falcon_267f                      f16_calc_landing_approach_speed_near
#define f16_falcon_27f4                      f16_eval_speedbrake_drag_increment
#define f16_falcon_27f5                      f16_eval_speedbrake_drag_increment_near
#define f16_falcon_296d                      f16_calc_wheel_braking_deceleration
#define f16_falcon_296e                      f16_calc_wheel_braking_deceleration_near
#define f16_falcon_29eb                      f16_eval_terrain_avoidance_warning
#define f16_falcon_29ec                      f16_eval_terrain_avoidance_warning_near
#define f16_falcon_2a8d                      f16_calc_wind_drift_correction
#define f16_falcon_2a8e                      f16_calc_wind_drift_correction_near
#define f16_falcon_2ae3                      f16_eval_autopilot_altitude_hold
#define f16_falcon_2ae4                      f16_eval_autopilot_altitude_hold_near
#define f16_falcon_2c04                      f16_eval_autopilot_heading_select
#define f16_falcon_2c05                      f16_eval_autopilot_heading_select_near
#define f16_falcon_2c36                      f16_calc_waypoint_eta_and_distance
#define f16_falcon_2c37                      f16_calc_waypoint_eta_and_distance_near
#define f16_falcon_2c91                      f16_eval_formation_station_keeping
#define f16_falcon_2c92                      f16_eval_formation_station_keeping_near
#define f16_falcon_2ff1                      f16_calc_egress_threat_escape_vector
#define f16_falcon_2ff2                      f16_calc_egress_threat_escape_vector_near
#define f16_falcon_3246                      f16_eval_squadron_comms_broadcast
#define f16_falcon_3247                      f16_eval_squadron_comms_broadcast_near
#define f16_falcon_3269                      f16_calc_bingo_fuel_reserve
#define f16_falcon_326a                      f16_calc_bingo_fuel_reserve_near
#define f16_falcon_32b4                      f16_calc_joker_fuel_threshold
#define f16_falcon_32b5                      f16_calc_joker_fuel_threshold_near
#define f16_falcon_3306                      f16_eval_rearm_refuel_turnaround
#define f16_falcon_3307                      f16_eval_rearm_refuel_turnaround_near
#define f16_falcon_34ce                      f16_finalize_mission_flight_log
#define f16_falcon_34cf                      f16_finalize_mission_flight_log_near
#define mig29_fulcrum_5840                   mig29_init_attributes
#define mig29_fulcrum_5841                   mig29_init_attributes_near
#define mig29_fulcrum_5847                   mig29_calc_mobility_speed
#define mig29_fulcrum_5848                   mig29_calc_mobility_speed_near
#define mig29_fulcrum_58f2                   mig29_get_bounding_dimensions
#define mig29_fulcrum_58f3                   mig29_get_bounding_dimensions_near
#define tornado_ids_8fe0                     tornado_init_attributes
#define tornado_ids_8fe1                     tornado_init_attributes_near
#define tornado_ids_961e                     tornado_calc_mobility_speed
#define tornado_ids_961f                     tornado_calc_mobility_speed_near
#define tornado_ids_97d7                     tornado_get_bounding_dimensions
#define tornado_ids_97d8                     tornado_get_bounding_dimensions_near
#define tornado_ids_bb8c                     tornado_calc_radar_detection_range
#define tornado_ids_bb8d                     tornado_calc_radar_detection_range_near
#define tornado_ids_bb93                     tornado_calc_weapon_engagement_envelope
#define tornado_ids_bb94                     tornado_calc_weapon_engagement_envelope_near
#define tornado_ids_bbcd                     tornado_evaluate_target_lock_and_firing
#define tornado_ids_bbce                     tornado_evaluate_target_lock_and_firing_near
#define tornado_ids_bce8                     tornado_apply_damage_and_check_kill
#define tornado_ids_bce9                     tornado_apply_damage_and_check_kill_near
#define tornado_ids_bdd8                     tornado_render_tactical_map_icon
#define tornado_ids_bdd9                     tornado_render_tactical_map_icon_near
#define tornado_ids_bea8                     tornado_format_intel_briefing_text
#define tornado_ids_bea9                     tornado_format_intel_briefing_text_near
#define tornado_ids_ca0a                     tornado_update_ai_tactical_behavior
#define tornado_ids_ca0b                     tornado_update_ai_tactical_behavior_near
#define tornado_ids_ceb2                     tornado_serialize_dynamic_state
#define tornado_ids_ceb3                     tornado_serialize_dynamic_state_near
#define tornado_ids_d140                     tornado_deserialize_dynamic_state
#define tornado_ids_d141                     tornado_deserialize_dynamic_state_near
#define tornado_ids_d19e                     tornado_eval_specialized_mission_role
#define tornado_ids_d19f                     tornado_eval_specialized_mission_role_near
#define sa6_gainful_8e00                     sa6_init_attributes
#define sa6_gainful_8e01                     sa6_init_attributes_near
#define sa6_gainful_9305                     sa6_calc_mobility_speed
#define sa6_gainful_9306                     sa6_calc_mobility_speed_near
#define sa6_gainful_9380                     sa6_get_bounding_dimensions
#define sa6_gainful_9381                     sa6_get_bounding_dimensions_near
#define sa6_gainful_93c2                     sa6_calc_radar_detection_range
#define sa6_gainful_93c3                     sa6_calc_radar_detection_range_near
#define sa6_gainful_93cf                     sa6_calc_weapon_engagement_envelope
#define sa6_gainful_93d0                     sa6_calc_weapon_engagement_envelope_near
#define sa6_gainful_969c                     sa6_evaluate_target_lock_and_firing
#define sa6_gainful_969d                     sa6_evaluate_target_lock_and_firing_near
#define sa6_gainful_9a85                     sa6_apply_damage_and_check_kill
#define sa6_gainful_9a86                     sa6_apply_damage_and_check_kill_near
#define sa6_gainful_9c04                     sa6_render_tactical_map_icon
#define sa6_gainful_9c05                     sa6_render_tactical_map_icon_near
#define sa6_gainful_9ebf                     sa6_format_intel_briefing_text
#define sa6_gainful_9ec0                     sa6_format_intel_briefing_text_near
#define sa6_gainful_a110                     sa6_update_ai_tactical_behavior
#define sa6_gainful_a111                     sa6_update_ai_tactical_behavior_near
#define sa6_gainful_a57b                     sa6_serialize_dynamic_state
#define sa6_gainful_a57c                     sa6_serialize_dynamic_state_near
#define sa6_gainful_a94d                     sa6_deserialize_dynamic_state
#define sa6_gainful_a94e                     sa6_deserialize_dynamic_state_near
#define e3_sentry_5930                       e3_init_attributes
#define e3_sentry_5931                       e3_init_attributes_near
#define e3_sentry_5b6f                       e3_calc_mobility_speed
#define e3_sentry_5b70                       e3_calc_mobility_speed_near
#define e3_sentry_5d2d                       e3_get_bounding_dimensions
#define e3_sentry_5d2e                       e3_get_bounding_dimensions_near
#define e3_sentry_5f0b                       e3_calc_radar_detection_range
#define e3_sentry_5f0c                       e3_calc_radar_detection_range_near
#define e3_sentry_6032                       e3_calc_weapon_engagement_envelope
#define e3_sentry_6033                       e3_calc_weapon_engagement_envelope_near
#define e3_sentry_60ca                       e3_evaluate_target_lock_and_firing
#define e3_sentry_60cb                       e3_evaluate_target_lock_and_firing_near
#define e3_sentry_6260                       e3_apply_damage_and_check_kill
#define e3_sentry_6261                       e3_apply_damage_and_check_kill_near
#define e3_sentry_62b1                       e3_render_tactical_map_icon
#define e3_sentry_62b2                       e3_render_tactical_map_icon_near
#define e3_sentry_62eb                       e3_format_intel_briefing_text
#define e3_sentry_62ec                       e3_format_intel_briefing_text_near
#define e3_sentry_6305                       e3_update_ai_tactical_behavior
#define e3_sentry_6306                       e3_update_ai_tactical_behavior_near
#define e3_sentry_6459                       e3_serialize_dynamic_state
#define e3_sentry_645a                       e3_serialize_dynamic_state_near
#define e3_sentry_6738                       e3_deserialize_dynamic_state
#define e3_sentry_6739                       e3_deserialize_dynamic_state_near
#define e3_sentry_6a68                       e3_eval_specialized_mission_role
#define e3_sentry_6a69                       e3_eval_specialized_mission_role_near
#define e3_sentry_6ccd                       e3_manage_tactical_subsystems
#define e3_sentry_6cce                       e3_manage_tactical_subsystems_near
#define an12_cub_d650                        an12_init_attributes
#define an12_cub_d651                        an12_init_attributes_near
#define an12_cub_d81a                        an12_calc_mobility_speed
#define an12_cub_d81b                        an12_calc_mobility_speed_near
#define an12_cub_d830                        an12_get_bounding_dimensions
#define an12_cub_d831                        an12_get_bounding_dimensions_near
#define an12_cub_d93c                        an12_calc_radar_detection_range
#define an12_cub_d93d                        an12_calc_radar_detection_range_near
#define an12_cub_daad                        an12_calc_weapon_engagement_envelope
#define an12_cub_daae                        an12_calc_weapon_engagement_envelope_near
#define an12_cub_dc1e                        an12_evaluate_target_lock_and_firing
#define an12_cub_dc1f                        an12_evaluate_target_lock_and_firing_near
#define an12_cub_dd4e                        an12_apply_damage_and_check_kill
#define an12_cub_dd4f                        an12_apply_damage_and_check_kill_near
#define an12_cub_de83                        an12_render_tactical_map_icon
#define an12_cub_de84                        an12_render_tactical_map_icon_near
#define an12_cub_e06e                        an12_format_intel_briefing_text
#define an12_cub_e06f                        an12_format_intel_briefing_text_near
#define an12_cub_e18c                        an12_update_ai_tactical_behavior
#define an12_cub_e18d                        an12_update_ai_tactical_behavior_near
#define an12_cub_e2c4                        an12_serialize_dynamic_state
#define an12_cub_e2c5                        an12_serialize_dynamic_state_near
#define tu22_backfire_28d0                   tu22_init_attributes
#define tu22_backfire_28d1                   tu22_init_attributes_near
#define tu22_backfire_2962                   tu22_calc_mobility_speed
#define tu22_backfire_2963                   tu22_calc_mobility_speed_near
#define tu22_backfire_2999                   tu22_get_bounding_dimensions
#define tu22_backfire_299a                   tu22_get_bounding_dimensions_near
#define tu22_backfire_2b01                   tu22_calc_radar_detection_range
#define tu22_backfire_2b02                   tu22_calc_radar_detection_range_near
#define tu22_backfire_2c22                   tu22_calc_weapon_engagement_envelope
#define tu22_backfire_2c23                   tu22_calc_weapon_engagement_envelope_near
#define tu22_backfire_2c29                   tu22_evaluate_target_lock_and_firing
#define tu22_backfire_2c2a                   tu22_evaluate_target_lock_and_firing_near

/* Function Prototypes for db_vehicles.c */
void scud_init_attributes(void);
void scud_init_attributes_near(void);
void scud_calc_mobility_speed(void);
void scud_calc_mobility_speed_near(void);
undefined2 scud_get_bounding_dimensions(void);
undefined2 scud_get_bounding_dimensions_near(void);
void scud_calc_radar_detection_range(void);
void scud_calc_radar_detection_range_near(void);
void scud_calc_weapon_engagement_envelope(void);
void scud_calc_weapon_engagement_envelope_near(void);
int scud_evaluate_target_lock_and_firing(void);
int scud_evaluate_target_lock_and_firing_near(void);
void scud_apply_damage_and_check_kill(void);
void scud_apply_damage_and_check_kill_near(void);
void scud_render_tactical_map_icon(void);
void scud_render_tactical_map_icon_near(void);
void scud_format_intel_briefing_text(void);
void scud_format_intel_briefing_text_near(void);
void scud_update_ai_tactical_behavior(void);
void scud_update_ai_tactical_behavior_near(void);
void scud_serialize_dynamic_state(void);
void scud_serialize_dynamic_state_near(void);
void scud_deserialize_dynamic_state(void);
void scud_deserialize_dynamic_state_near(void);
void il76_init_attributes(void);
void il76_init_attributes_near(void);
void il76_calc_mobility_speed(void);
void il76_calc_mobility_speed_near(void);
void il76_get_bounding_dimensions(void);
void il76_get_bounding_dimensions_near(void);
void il76_calc_radar_detection_range(void);
void il76_calc_radar_detection_range_near(void);
void il76_calc_weapon_engagement_envelope(void);
void il76_calc_weapon_engagement_envelope_near(void);
undefined2 mirage_init_attributes(void);
undefined2 mirage_init_attributes_near(void);
undefined2 mirage_calc_mobility_speed(void);
undefined2 mirage_calc_mobility_speed_near(void);
void mirage_get_bounding_dimensions(void);
void mirage_get_bounding_dimensions_near(void);
void mirage_calc_radar_detection_range(void);
void mirage_calc_radar_detection_range_near(void);
void mi24_init_attributes(void);
void mi24_init_attributes_near(void);
void mi24_calc_mobility_speed(void);
void mi24_calc_mobility_speed_near(void);
void f16_init_attributes(void);
void f16_init_attributes_near(void);
void f16_calc_mobility_speed(void);
void f16_calc_mobility_speed_near(void);
void f16_get_bounding_dimensions(void);
void f16_get_bounding_dimensions_near(void);
void f16_calc_radar_detection_range(void);
void f16_calc_radar_detection_range_near(void);
void f16_calc_weapon_engagement_envelope(void);
void f16_calc_weapon_engagement_envelope_near(void);
void f16_evaluate_target_lock_and_firing(void);
void f16_evaluate_target_lock_and_firing_near(void);
void f16_apply_damage_and_check_kill(void);
void f16_apply_damage_and_check_kill_near(void);
void f16_render_tactical_map_icon(void);
void f16_render_tactical_map_icon_near(void);
void f16_format_intel_briefing_text(void);
void f16_format_intel_briefing_text_near(void);
void f16_update_ai_tactical_behavior(void);
void f16_update_ai_tactical_behavior_near(void);
uint f16_serialize_dynamic_state(void);
uint f16_serialize_dynamic_state_near(void);
void f16_deserialize_dynamic_state(void);
void f16_deserialize_dynamic_state_near(void);
void f16_calc_energy_maneuverability(void);
void f16_calc_energy_maneuverability_near(void);
void f16_eval_dogfight_lead_pursuit(void);
void f16_eval_dogfight_lead_pursuit_near(void);
void f16_calc_instantaneous_turn_rate(void);
void f16_calc_instantaneous_turn_rate_near(void);
void f16_calc_sustained_turn_rate(void);
void f16_calc_sustained_turn_rate_near(void);
void f16_eval_radar_bvr_intercept_geometry(void);
void f16_eval_radar_bvr_intercept_geometry_near(void);
undefined1 f16_calc_aim9_sidewinder_seeker_cone(void);
undefined1 f16_calc_aim9_sidewinder_seeker_cone_near(void);
void f16_calc_aim120_amraam_basket(void);
void f16_calc_aim120_amraam_basket_near(void);
void f16_calc_gun_funnel_solution(void);
void f16_calc_gun_funnel_solution_near(void);
void f16_calc_m61_vulcan_dispersion(void);
void f16_calc_m61_vulcan_dispersion_near(void);
void f16_eval_chaff_flare_evasion(void);
void f16_eval_chaff_flare_evasion_near(void);
void f16_calc_afterburner_fuel_flow(void);
void f16_calc_afterburner_fuel_flow_near(void);
int f16_calc_climb_rate_envelope(void);
int f16_calc_climb_rate_envelope_near(void);
int f16_calc_service_ceiling(void);
int f16_calc_service_ceiling_near(void);
void f16_eval_rwr_threat_audio(void);
void f16_eval_rwr_threat_audio_near(void);
void f16_calc_corner_velocity(void);
void f16_calc_corner_velocity_near(void);
void f16_eval_fly_by_wire_g_limiter(void);
void f16_eval_fly_by_wire_g_limiter_near(void);
void f16_calc_induced_drag_coefficient(void);
void f16_calc_induced_drag_coefficient_near(void);
void f16_calc_parasite_drag_coefficient(void);
void f16_calc_parasite_drag_coefficient_near(void);
void f16_eval_transonic_wave_drag(void);
void f16_eval_transonic_wave_drag_near(void);
void f16_calc_rudder_pedal_yaw_response(void);
void f16_calc_rudder_pedal_yaw_response_near(void);
undefined2 f16_calc_pitch_moment_stability(void);
undefined2 f16_calc_pitch_moment_stability_near(void);
undefined4 f16_eval_roll_rate_coupling(void);
undefined4 f16_eval_roll_rate_coupling_near(void);
void f16_calc_takeoff_ground_roll(void);
void f16_calc_takeoff_ground_roll_near(void);
void f16_calc_landing_approach_speed(void);
void f16_calc_landing_approach_speed_near(void);
void f16_eval_speedbrake_drag_increment(void);
void f16_eval_speedbrake_drag_increment_near(void);
int f16_calc_wheel_braking_deceleration(void);
int f16_calc_wheel_braking_deceleration_near(void);
void f16_eval_terrain_avoidance_warning(void);
void f16_eval_terrain_avoidance_warning_near(void);
void f16_calc_wind_drift_correction(void);
void f16_calc_wind_drift_correction_near(void);
void f16_eval_autopilot_altitude_hold(void);
void f16_eval_autopilot_altitude_hold_near(void);
void f16_eval_autopilot_heading_select(void);
void f16_eval_autopilot_heading_select_near(void);
void f16_calc_waypoint_eta_and_distance(void);
void f16_calc_waypoint_eta_and_distance_near(void);
uint f16_eval_formation_station_keeping(void);
uint f16_eval_formation_station_keeping_near(void);
void f16_calc_egress_threat_escape_vector(void);
void f16_calc_egress_threat_escape_vector_near(void);
void f16_eval_squadron_comms_broadcast(void);
void f16_eval_squadron_comms_broadcast_near(void);
undefined2 f16_calc_bingo_fuel_reserve(void);
undefined2 f16_calc_bingo_fuel_reserve_near(void);
void f16_calc_joker_fuel_threshold(void);
void f16_calc_joker_fuel_threshold_near(void);
void f16_eval_rearm_refuel_turnaround(void);
void f16_eval_rearm_refuel_turnaround_near(void);
void f16_finalize_mission_flight_log(void);
void f16_finalize_mission_flight_log_near(void);
void mig29_init_attributes(void);
void mig29_init_attributes_near(void);
void mig29_calc_mobility_speed(void);
void mig29_calc_mobility_speed_near(void);
void mig29_get_bounding_dimensions(void);
void mig29_get_bounding_dimensions_near(void);
void tornado_init_attributes(void);
void tornado_init_attributes_near(void);
void tornado_calc_mobility_speed(void);
void tornado_calc_mobility_speed_near(void);
int tornado_get_bounding_dimensions(void);
int tornado_get_bounding_dimensions_near(void);
void tornado_calc_radar_detection_range(void);
void tornado_calc_radar_detection_range_near(void);
void tornado_calc_weapon_engagement_envelope(void);
void tornado_calc_weapon_engagement_envelope_near(void);
void tornado_evaluate_target_lock_and_firing(void);
void tornado_evaluate_target_lock_and_firing_near(void);
void tornado_apply_damage_and_check_kill(void);
void tornado_apply_damage_and_check_kill_near(void);
void tornado_render_tactical_map_icon(void);
void tornado_render_tactical_map_icon_near(void);
int tornado_format_intel_briefing_text(void);
int tornado_format_intel_briefing_text_near(void);
void tornado_update_ai_tactical_behavior(void);
void tornado_update_ai_tactical_behavior_near(void);
void tornado_serialize_dynamic_state(void);
void tornado_serialize_dynamic_state_near(void);
int tornado_deserialize_dynamic_state(void);
int tornado_deserialize_dynamic_state_near(void);
void tornado_eval_specialized_mission_role(void);
void tornado_eval_specialized_mission_role_near(void);
void sa6_init_attributes(void);
void sa6_init_attributes_near(void);
void sa6_calc_mobility_speed(void);
void sa6_calc_mobility_speed_near(void);
int sa6_get_bounding_dimensions(void);
int sa6_get_bounding_dimensions_near(void);
void sa6_calc_radar_detection_range(void);
void sa6_calc_radar_detection_range_near(void);
int sa6_calc_weapon_engagement_envelope(void);
int sa6_calc_weapon_engagement_envelope_near(void);
void sa6_evaluate_target_lock_and_firing(void);
void sa6_evaluate_target_lock_and_firing_near(void);
void sa6_apply_damage_and_check_kill(void);
void sa6_apply_damage_and_check_kill_near(void);
void sa6_render_tactical_map_icon(void);
void sa6_render_tactical_map_icon_near(void);
void sa6_format_intel_briefing_text(void);
void sa6_format_intel_briefing_text_near(void);
void sa6_update_ai_tactical_behavior(void);
void sa6_update_ai_tactical_behavior_near(void);
void sa6_serialize_dynamic_state(void);
void sa6_serialize_dynamic_state_near(void);
undefined2 sa6_deserialize_dynamic_state(void);
undefined2 sa6_deserialize_dynamic_state_near(void);
void e3_init_attributes(void);
void e3_init_attributes_near(void);
void e3_calc_mobility_speed(void);
void e3_calc_mobility_speed_near(void);
void e3_get_bounding_dimensions(void);
void e3_get_bounding_dimensions_near(void);
void e3_calc_radar_detection_range(void);
void e3_calc_radar_detection_range_near(void);
char e3_calc_weapon_engagement_envelope(void);
char e3_calc_weapon_engagement_envelope_near(void);
void e3_evaluate_target_lock_and_firing(void);
void e3_evaluate_target_lock_and_firing_near(void);
void e3_apply_damage_and_check_kill(void);
void e3_apply_damage_and_check_kill_near(void);
void e3_render_tactical_map_icon(void);
void e3_render_tactical_map_icon_near(void);
void e3_format_intel_briefing_text(void);
void e3_format_intel_briefing_text_near(void);
int e3_update_ai_tactical_behavior(void);
int e3_update_ai_tactical_behavior_near(void);
uint e3_serialize_dynamic_state(void);
uint e3_serialize_dynamic_state_near(void);
void e3_deserialize_dynamic_state(void);
void e3_deserialize_dynamic_state_near(void);
void e3_eval_specialized_mission_role(void);
void e3_eval_specialized_mission_role_near(void);
uint e3_manage_tactical_subsystems(void);
uint e3_manage_tactical_subsystems_near(void);
void an12_init_attributes(void);
void an12_init_attributes_near(void);
void an12_calc_mobility_speed(void);
void an12_calc_mobility_speed_near(void);
void an12_get_bounding_dimensions(void);
void an12_get_bounding_dimensions_near(void);
void an12_calc_radar_detection_range(void);
void an12_calc_radar_detection_range_near(void);
void an12_calc_weapon_engagement_envelope(void);
void an12_calc_weapon_engagement_envelope_near(void);
void an12_evaluate_target_lock_and_firing(void);
void an12_evaluate_target_lock_and_firing_near(void);
void an12_apply_damage_and_check_kill(void);
void an12_apply_damage_and_check_kill_near(void);
void an12_render_tactical_map_icon(void);
void an12_render_tactical_map_icon_near(void);
void an12_format_intel_briefing_text(void);
void an12_format_intel_briefing_text_near(void);
void an12_update_ai_tactical_behavior(void);
void an12_update_ai_tactical_behavior_near(void);
int an12_serialize_dynamic_state(void);
int an12_serialize_dynamic_state_near(void);
void tu22_init_attributes(void);
void tu22_init_attributes_near(void);
void tu22_calc_mobility_speed(void);
void tu22_calc_mobility_speed_near(void);
void tu22_get_bounding_dimensions(void);
void tu22_get_bounding_dimensions_near(void);
void tu22_calc_radar_detection_range(void);
void tu22_calc_radar_detection_range_near(void);
void tu22_calc_weapon_engagement_envelope(void);
void tu22_calc_weapon_engagement_envelope_near(void);
void tu22_evaluate_target_lock_and_firing(void);
void tu22_evaluate_target_lock_and_firing_near(void);



/* ============================================================================
 * Master Theater Campaign Target Architecture & Strategic Threat Globals
 * ============================================================================ */
#define g_target_threat_id                (*(int *)0x5a58)        /* 5a58: Active theater strategic target / threat asset ID */
#define g_target_sector_grid_x            (*(int *)0xcc3a)        /* cc3a: Target strategic sector grid coordinate X */
#define g_target_sector_grid_y            (*(int *)0xcc3c)        /* cc3c: Target strategic sector grid coordinate Y */
#define g_target_bda_waypoint_x           (*(undefined2 *)0xcc40) /* cc40: Target BDA assessment waypoint world coordinate X */
#define g_target_bda_waypoint_y           (*(undefined2 *)0xcc42) /* cc42: Target BDA assessment waypoint world coordinate Y */
#define g_target_threat_sector_x          (*(int *)0xcc44)        /* cc44: Threat assessment sector grid coordinate X */
#define g_target_threat_sector_y          (*(int *)0xcc46)        /* cc46: Threat assessment sector grid coordinate Y */
#define g_target_threat_eval_status       (*(uint *)0xa37c)       /* a37c: Target threat evaluation state / severity flag */
#define g_target_bda_eval_status          (*(undefined2 *)0xa3d8) /* a3d8: Battle damage assessment strike evaluation status */
#define g_threat_matrix_radar_x           (*(int *)0xa15c)        /* a15c: IADS threat matrix radar emitter world coordinate X */
#define g_threat_matrix_radar_y           (*(int *)0xa15e)        /* a15e: IADS threat matrix radar emitter world coordinate Y */
#define g_threat_matrix_radar_range       (*(int *)0xa162)        /* a162: IADS radar lethal tracking range / detection radius */
#define g_convoy_active_route_id          (*(int *)0xd765)        /* d765: Active logistics convoy route identification code */
#define g_convoy_waypoint_buffer          ((int *)0xd771)         /* d771: Convoy transit waypoint vector buffer pointer */

/* target_threats.c function aliases */
#define power_grid_5cd0                  power_grid_eval_substation_status
#define power_grid_5cd1                  power_grid_eval_substation_status_near
#define enemy_generator_8490             enemy_gen_spawn_interceptor_flight
#define enemy_generator_8491             enemy_gen_spawn_interceptor_flight_near
#define enemy_generator_8877             enemy_gen_alloc_flight_slot
#define enemy_generator_8878             enemy_gen_alloc_flight_slot_near
#define enemy_generator_8afd             enemy_gen_generate_flight_waypoints
#define enemy_generator_8afe             enemy_gen_generate_flight_waypoints_near
#define enemy_generator_9266             enemy_gen_reset_spawner_state
#define enemy_generator_9267             enemy_gen_reset_spawner_state_near
#define enemy_generator_965e             enemy_gen_register_flight_table
#define enemy_generator_965f             enemy_gen_register_flight_table_near
#define patrol_routes_4320               patrol_routes_calc_cap_orbit
#define patrol_routes_4321               patrol_routes_calc_cap_orbit_near
#define target_sectors_81d0              target_sectors_eval_priority_weights
#define target_sectors_81d1              target_sectors_eval_priority_weights_near
#define pol_tanks_3610                   pol_tanks_calc_fuel_blast_radius
#define pol_tanks_3611                   pol_tanks_calc_fuel_blast_radius_near
#define sector_manager_5ef0              sector_mgr_handle_dialog_event
#define sector_manager_5ef1              sector_mgr_handle_dialog_event_near
#define sector_manager_5f56              sector_mgr_build_defense_controls
#define sector_manager_5f57              sector_mgr_build_defense_controls_near
#define sector_manager_6087              sector_mgr_init_frontline_panel
#define sector_manager_6088              sector_mgr_init_frontline_panel_near
#define sector_manager_60fa              sector_mgr_init_threat_indicators
#define sector_manager_60fb              sector_mgr_init_threat_indicators_near
#define sector_manager_616d              sector_mgr_build_ato_widgets
#define sector_manager_616e              sector_mgr_build_ato_widgets_near
#define sector_manager_6319              sector_mgr_build_radar_coverage_display
#define sector_manager_631a              sector_mgr_build_radar_coverage_display_near
#define sector_manager_6fb2              sector_mgr_build_reinforcement_dialog
#define sector_manager_6fb3              sector_mgr_build_reinforcement_dialog_near
#define sector_manager_7691              sector_mgr_sync_frontline_state
#define sector_manager_7692              sector_mgr_sync_frontline_state_near
#define sector_manager_7f50              sector_mgr_update_boundary_lines
#define sector_manager_7f51              sector_mgr_update_boundary_lines_near
#define sector_manager_809f              sector_mgr_render_listbox_item
#define sector_manager_80a0              sector_mgr_render_listbox_item_near
#define sector_manager_81dc              sector_mgr_update_defensive_icons
#define sector_manager_81dd              sector_mgr_update_defensive_icons_near
#define sector_manager_82a2              sector_mgr_refresh_alert_banners
#define sector_manager_82a3              sector_mgr_refresh_alert_banners_near
#define sector_manager_8532              sector_mgr_idle_tick_stub
#define sector_manager_8533              sector_mgr_idle_tick_stub_near
#define sector_manager_8539              sector_mgr_build_abort_confirm_box
#define sector_manager_853a              sector_mgr_build_abort_confirm_box_near
#define sector_manager_867a              sector_mgr_build_status_prompt
#define sector_manager_867b              sector_mgr_build_status_prompt_near
#define sector_manager_874e              sector_mgr_on_click_accept_sector
#define sector_manager_874f              sector_mgr_on_click_accept_sector_near
#define sector_manager_8796              sector_mgr_on_click_cancel_dialog
#define sector_manager_8797              sector_mgr_on_click_cancel_dialog_near
#define sector_manager_87d1              sector_mgr_on_click_toggle_frontline
#define sector_manager_87d2              sector_mgr_on_click_toggle_frontline_near
#define sector_manager_880c              sector_mgr_on_click_open_dossier
#define sector_manager_880d              sector_mgr_on_click_open_dossier_near
#define sector_manager_8821              sector_mgr_rerender_dialog_frames
#define sector_manager_8822              sector_mgr_rerender_dialog_frames_near
#define sector_manager_8af6              sector_mgr_on_click_close_dossier
#define sector_manager_8af7              sector_mgr_on_click_close_dossier_near
#define sector_manager_8b19              sector_mgr_build_recon_photo_panel
#define sector_manager_8b1a              sector_mgr_build_recon_photo_panel_near
#define task_retarget_8da0               task_retarget_calc_alternate_route
#define task_retarget_8da1               task_retarget_calc_alternate_route_near
#define water_towers_04b0                water_towers_scan_landmark_targets
#define water_towers_04b1                water_towers_scan_landmark_targets_near
#define water_towers_053e                water_towers_calc_projection_los
#define water_towers_053f                water_towers_calc_projection_los_near
#define water_towers_06ea                water_towers_clear_overlay_buffer
#define water_towers_06eb                water_towers_clear_overlay_buffer_near
#define water_towers_071e                water_towers_project_map_coordinates
#define water_towers_071f                water_towers_project_map_coordinates_near
#define water_towers_0776                water_towers_rasterize_corridor_line
#define water_towers_0777                water_towers_rasterize_corridor_line_near
#define target_damage_1a90               target_damage_eval_structural_dispatch
#define target_damage_1a91               target_damage_eval_structural_dispatch_near
#define target_damage_1adc               target_damage_calc_hardened_bunker
#define target_damage_1add               target_damage_calc_hardened_bunker_near
#define target_damage_395a               target_damage_calc_surface_facility
#define target_damage_395b               target_damage_calc_surface_facility_near
#define target_damage_5788               target_damage_build_report_dialog
#define target_damage_5789               target_damage_build_report_dialog_near
#define target_damage_5d91               target_damage_eval_ordnance_lethality
#define target_damage_5d92               target_damage_eval_ordnance_lethality_near
#define target_damage_6010               target_damage_render_runway_craters
#define target_damage_6011               target_damage_render_runway_craters_near
#define target_damage_635d               target_damage_render_taxiway_damage
#define target_damage_635e               target_damage_render_taxiway_damage_near
#define target_damage_65a1               target_damage_render_hangar_fire
#define target_damage_65a2               target_damage_render_hangar_fire_near
#define target_damage_67af               target_damage_render_radar_destruction
#define target_damage_67b0               target_damage_render_radar_destruction_near
#define target_damage_6b55               target_damage_render_pol_explosion
#define target_damage_6b56               target_damage_render_pol_explosion_near
#define target_damage_6fb2               target_damage_render_ammo_detonation
#define target_damage_6fb3               target_damage_render_ammo_detonation_near
#define target_damage_72ac               target_damage_render_bridge_collapse
#define target_damage_72ad               target_damage_render_bridge_collapse_near
#define target_damage_766d               target_damage_render_rail_wreckage
#define target_damage_766e               target_damage_render_rail_wreckage_near
#define target_damage_78e7               target_damage_trigger_secondary_blast
#define target_damage_78e8               target_damage_trigger_secondary_blast_near
#define target_damage_7908               target_damage_on_click_detail_btn
#define target_damage_7909               target_damage_on_click_detail_btn_near
#define target_damage_7adc               target_damage_on_click_repair_toggle
#define target_damage_7add               target_damage_on_click_repair_toggle_near
#define target_damage_7cbe               target_damage_calc_repair_timer
#define target_damage_7cbf               target_damage_calc_repair_timer_near
#define command_centers_7d80             command_centers_eval_c3i_integrity
#define command_centers_7d81             command_centers_eval_c3i_integrity_near
#define sector_briefing_80a0             sector_briefing_compile_threat_intel
#define sector_briefing_80a1             sector_briefing_compile_threat_intel_near
#define pilot_debrief_ad70               pilot_debrief_calc_mission_scores
#define pilot_debrief_ad71               pilot_debrief_calc_mission_scores_near
#define pilot_debrief_ade2               pilot_debrief_reset_score_tables
#define pilot_debrief_ade3               pilot_debrief_reset_score_tables_near
#define pilot_debrief_adef               pilot_debrief_calc_ag_target_points
#define pilot_debrief_adf0               pilot_debrief_calc_ag_target_points_near
#define pilot_debrief_aece               pilot_debrief_eval_release_accuracy
#define pilot_debrief_aecf               pilot_debrief_eval_release_accuracy_near
#define pilot_debrief_b570               pilot_debrief_calc_survivability_rating
#define pilot_debrief_b571               pilot_debrief_calc_survivability_rating_near
#define pilot_debrief_b947               pilot_debrief_eval_corridor_adherence
#define pilot_debrief_b948               pilot_debrief_eval_corridor_adherence_near
#define pilot_debrief_c15d               pilot_debrief_compile_event_timeline
#define pilot_debrief_c15e               pilot_debrief_compile_event_timeline_near
#define pilot_debrief_c2dc               pilot_debrief_render_score_page1
#define pilot_debrief_c2dd               pilot_debrief_render_score_page1_near
#define pilot_debrief_c78c               pilot_debrief_render_target_page2
#define pilot_debrief_c78d               pilot_debrief_render_target_page2_near
#define pilot_debrief_cc42               pilot_debrief_render_ordnance_page3
#define pilot_debrief_cc43               pilot_debrief_render_ordnance_page3_near
#define pilot_debrief_d0f2               pilot_debrief_render_remarks_page4
#define pilot_debrief_d0f3               pilot_debrief_render_remarks_page4_near
#define pilot_debrief_d5a8               pilot_debrief_format_text_line
#define pilot_debrief_d5a9               pilot_debrief_format_text_line_near
#define pilot_debrief_d6db               pilot_debrief_draw_flight_tracks
#define pilot_debrief_d6dc               pilot_debrief_draw_flight_tracks_near
#define pilot_debrief_dc31               pilot_debrief_check_medal_awards
#define pilot_debrief_dc32               pilot_debrief_check_medal_awards_near
#define pilot_debrief_dc56               pilot_debrief_query_pilot_status
#define pilot_debrief_dc57               pilot_debrief_query_pilot_status_near
#define pilot_debrief_dc79               pilot_debrief_eval_mission_success
#define pilot_debrief_dc7a               pilot_debrief_eval_mission_success_near
#define pilot_debrief_dc8b               pilot_debrief_analyze_subsystem_stress
#define pilot_debrief_dc8c               pilot_debrief_analyze_subsystem_stress_near
#define pilot_debrief_e64e               pilot_debrief_finalize_log_serializer
#define pilot_debrief_e64f               pilot_debrief_finalize_log_serializer_near
#define bda_report_e7a0                  bda_report_eval_strike_analysis
#define bda_report_e7a1                  bda_report_eval_strike_analysis_near
#define bda_report_e812                  bda_report_reset_target_table
#define bda_report_e813                  bda_report_reset_target_table_near
#define bda_report_e81f                  bda_report_calc_damage_percentage
#define bda_report_e820                  bda_report_calc_damage_percentage_near
#define bda_report_e964                  bda_report_compile_recon_report
#define bda_report_e965                  bda_report_compile_recon_report_near
#define bda_report_f0e6                  bda_report_eval_theater_status_changes
#define bda_report_f0e7                  bda_report_eval_theater_status_changes_near
#define bda_report_f4cf                  bda_report_assess_collateral_impact
#define bda_report_f4d0                  bda_report_assess_collateral_impact_near
#define bda_report_fcf8                  bda_report_calc_reconstitution_time
#define bda_report_fcf9                  bda_report_calc_reconstitution_time_near
#define bda_report_ffee                  bda_report_render_overview_page1
#define bda_report_ffef                  bda_report_render_overview_page1_near
#define bda_report_05f1                  bda_report_render_impact_page2
#define bda_report_05f2                  bda_report_render_impact_page2_near
#define bda_report_0bf4                  bda_report_render_recon_page3
#define bda_report_0bf5                  bda_report_render_recon_page3_near
#define bda_report_11f7                  bda_report_render_summary_page4
#define bda_report_11f8                  bda_report_render_summary_page4_near
#define bda_report_17fa                  bda_report_format_tabular_entry
#define bda_report_17fb                  bda_report_format_tabular_entry_near
#define bda_report_196b                  bda_report_draw_target_map_plot
#define bda_report_196c                  bda_report_draw_target_map_plot_near
#define bda_report_1e0c                  bda_report_verify_destruction_threshold
#define bda_report_1e0d                  bda_report_verify_destruction_threshold_near
#define bda_report_1e31                  bda_report_query_capability_index
#define bda_report_1e32                  bda_report_query_capability_index_near
#define bda_report_1e8e                  bda_report_validate_recon_confirmation
#define bda_report_1e8f                  bda_report_validate_recon_confirmation_near
#define bda_report_1ea5                  bda_report_parse_impact_coordinates
#define bda_report_1ea6                  bda_report_parse_impact_coordinates_near
#define bda_report_2438                  bda_report_finalize_archive_serializer
#define bda_report_2439                  bda_report_finalize_archive_serializer_near
#define threat_matrix_2c70               threat_matrix_scan_iads_network
#define threat_matrix_2c71               threat_matrix_scan_iads_network_near
#define threat_matrix_2d15               threat_matrix_clear_tracking_buffer
#define threat_matrix_2d16               threat_matrix_clear_tracking_buffer_near
#define threat_matrix_2d6f               threat_matrix_calc_envelope_intersection
#define threat_matrix_2d70               threat_matrix_calc_envelope_intersection_near
#define threat_matrix_3aaa               threat_matrix_calc_early_warning_rings
#define threat_matrix_3aab               threat_matrix_calc_early_warning_rings_near
#define threat_matrix_4698               threat_matrix_calc_sam_lethal_zones
#define threat_matrix_4699               threat_matrix_calc_sam_lethal_zones_near
#define threat_matrix_50f7               threat_matrix_compare_threat_priority
#define threat_matrix_50f8               threat_matrix_compare_threat_priority_near
#define flak_corridors_6f50              flak_corridors_manage_aaa_barrages
#define flak_corridors_6f51              flak_corridors_manage_aaa_barrages_near
#define flak_corridors_6f6c              flak_corridors_init_battery_density
#define flak_corridors_6f6d              flak_corridors_init_battery_density_near
#define flak_corridors_701a              flak_corridors_calc_heavy_aaa_bursts
#define flak_corridors_701b              flak_corridors_calc_heavy_aaa_bursts_near
#define flak_corridors_715a              flak_corridors_calc_medium_aaa_barrages
#define flak_corridors_715b              flak_corridors_calc_medium_aaa_barrages_near
#define flak_corridors_723f              flak_corridors_calc_light_aaa_fire
#define flak_corridors_7240              flak_corridors_calc_light_aaa_fire_near
#define flak_corridors_731d              flak_corridors_calc_manpads_corridors
#define flak_corridors_731e              flak_corridors_calc_manpads_corridors_near
#define flak_corridors_73d8              flak_corridors_update_ammo_readiness
#define flak_corridors_73d9              flak_corridors_update_ammo_readiness_near
#define flak_corridors_7469              flak_corridors_reset_burst_particles
#define flak_corridors_746a              flak_corridors_reset_burst_particles_near
#define convoy_routes_79c0               convoy_routes_dispatch_supply_convoys
#define convoy_routes_79c1               convoy_routes_dispatch_supply_convoys_near
#define convoy_routes_7dec               convoy_routes_calc_transit_timetables
#define convoy_routes_7ded               convoy_routes_calc_transit_timetables_near
#define convoy_routes_828d               convoy_routes_pathfind_road_rail_network
#define convoy_routes_828e               convoy_routes_pathfind_road_rail_network_near
#define convoy_routes_8ec8               convoy_routes_update_column_positions
#define convoy_routes_8ec9               convoy_routes_update_column_positions_near
#define convoy_routes_937a               convoy_routes_query_bridge_bottlenecks
#define convoy_routes_937b               convoy_routes_query_bridge_bottlenecks_near
#define convoy_routes_93da               convoy_routes_render_corridor_icons
#define convoy_routes_93db               convoy_routes_render_corridor_icons_near
#define convoy_routes_9ca2               convoy_routes_calc_vehicle_spacing
#define convoy_routes_9ca3               convoy_routes_calc_vehicle_spacing_near
#define convoy_routes_9ed8               convoy_routes_check_ambush_vulnerability
#define convoy_routes_9ed9               convoy_routes_check_ambush_vulnerability_near
#define convoy_routes_9ee2               convoy_routes_check_air_warning_state
#define convoy_routes_9ee3               convoy_routes_check_air_warning_state_near
#define convoy_routes_9eec               convoy_routes_parse_road_topology
#define convoy_routes_9eed               convoy_routes_parse_road_topology_near
#define convoy_routes_a12a               convoy_routes_trigger_dispersal
#define convoy_routes_a12b               convoy_routes_trigger_dispersal_near
#define convoy_routes_a15a               convoy_routes_calc_vehicle_losses
#define convoy_routes_a15b               convoy_routes_calc_vehicle_losses_near
#define convoy_routes_a4ec               convoy_routes_query_fuel_delivery
#define convoy_routes_a4ed               convoy_routes_query_fuel_delivery_near
#define convoy_routes_a4f6               convoy_routes_query_ammo_delivery
#define convoy_routes_a4f7               convoy_routes_query_ammo_delivery_near
#define convoy_routes_a500               convoy_routes_reroute_around_obstacles
#define convoy_routes_a501               convoy_routes_reroute_around_obstacles_near
#define convoy_routes_a5f5               convoy_routes_emergency_halt_staging
#define convoy_routes_a5f6               convoy_routes_emergency_halt_staging_near
#define convoy_routes_a6d8               convoy_routes_sim_tick_handler
#define convoy_routes_a6d9               convoy_routes_sim_tick_handler_near
#define convoy_routes_adac               convoy_routes_reset_routing_db
#define convoy_routes_adad               convoy_routes_reset_routing_db_near
#define convoy_routes_ae21               convoy_routes_finalize_delivery_tally
#define convoy_routes_ae22               convoy_routes_finalize_delivery_tally_near
#define ground_vehicles_1b30             ground_vehicles_update_division_positions
#define ground_vehicles_1b31             ground_vehicles_update_division_positions_near
#define strategy_layer_cc40              strategy_ai_execute_theater_campaign
#define strategy_layer_cc41              strategy_ai_execute_theater_campaign_near
#define strategy_layer_cdb0              strategy_ai_plan_ato_packages
#define strategy_layer_cdb1              strategy_ai_plan_ato_packages_near
#define strategy_layer_d1f2              strategy_ai_schedule_dca_patrols
#define strategy_layer_d1f3              strategy_ai_schedule_dca_patrols_near
#define strategy_layer_d74d              strategy_ai_select_oca_targets
#define strategy_layer_d74e              strategy_ai_select_oca_targets_near
#define strategy_layer_d8b3              strategy_ai_select_bai_chokepoints
#define strategy_layer_d8b4              strategy_ai_select_bai_chokepoints_near
#define strategy_layer_daa8              strategy_ai_select_cas_targets
#define strategy_layer_daa9              strategy_ai_select_cas_targets_near
#define strategy_layer_db4b              strategy_ai_select_sead_targets
#define strategy_layer_db4c              strategy_ai_select_sead_targets_near
#define strategy_layer_dc01              strategy_ai_select_strategic_c3i
#define strategy_layer_dc02              strategy_ai_select_strategic_c3i_near
#define strategy_layer_dca4              strategy_ai_eval_air_superiority_ratio
#define strategy_layer_dca5              strategy_ai_eval_air_superiority_ratio_near
#define strategy_layer_dd72              strategy_ai_eval_ground_balance_power
#define strategy_layer_dd73              strategy_ai_eval_ground_balance_power_near
#define strategy_layer_de4c              strategy_ai_calc_replenishment_urgency
#define strategy_layer_de4d              strategy_ai_calc_replenishment_urgency_near
#define strategy_layer_deef              strategy_ai_determine_campaign_stance
#define strategy_layer_def0              strategy_ai_determine_campaign_stance_near
#define strategy_layer_dfa2              strategy_ai_route_sam_avoidance_corridors
#define strategy_layer_dfa3              strategy_ai_route_sam_avoidance_corridors_near
#define strategy_layer_e23d              strategy_ai_plan_formation_escorts
#define strategy_layer_e23e              strategy_ai_plan_formation_escorts_near
#define strategy_layer_e2f4              strategy_ai_plan_ew_jamming_orbits
#define strategy_layer_e2f5              strategy_ai_plan_ew_jamming_orbits_near
#define strategy_layer_e3ab              strategy_ai_plan_awacs_orbit_tracks
#define strategy_layer_e3ac              strategy_ai_plan_awacs_orbit_tracks_near
#define strategy_layer_e466              strategy_ai_plan_csar_standby_orbits
#define strategy_layer_e467              strategy_ai_plan_csar_standby_orbits_near
#define strategy_layer_e521              strategy_ai_plan_tanker_tracks
#define strategy_layer_e522              strategy_ai_plan_tanker_tracks_near
#define strategy_layer_e5d8              strategy_ai_plan_tactical_recon_tracks
#define strategy_layer_e5d9              strategy_ai_plan_tactical_recon_tracks_near
#define strategy_layer_e693              strategy_ai_plan_feint_packages
#define strategy_layer_e694              strategy_ai_plan_feint_packages_near
#define strategy_layer_e74a              strategy_ai_alloc_airframe_quotas
#define strategy_layer_e74b              strategy_ai_alloc_airframe_quotas_near
#define strategy_layer_e7b8              strategy_ai_alloc_pgm_stockpiles
#define strategy_layer_e7b9              strategy_ai_alloc_pgm_stockpiles_near
#define strategy_layer_e85b              strategy_ai_synthesize_theater_briefing
#define strategy_layer_e85c              strategy_ai_synthesize_theater_briefing_near
#define strategy_layer_eac3              strategy_ai_sim_round_executor
#define strategy_layer_eac4              strategy_ai_sim_round_executor_near
#define strategy_layer_ec41              strategy_ai_morning_intel_trigger
#define strategy_layer_ec42              strategy_ai_morning_intel_trigger_near
#define strategy_layer_ec4d              strategy_ai_midday_ato_launch_trigger
#define strategy_layer_ec4e              strategy_ai_midday_ato_launch_trigger_near
#define strategy_layer_ec72              strategy_ai_evening_turnaround_trigger
#define strategy_layer_ec73              strategy_ai_evening_turnaround_trigger_near
#define strategy_layer_ec93              strategy_ai_draw_situation_map_overlay
#define strategy_layer_ec94              strategy_ai_draw_situation_map_overlay_near
#define strategy_layer_eeaa              strategy_ai_finalize_strategic_serializer
#define strategy_layer_eeab              strategy_ai_finalize_strategic_serializer_near

/* target_threats.c function prototypes */
void power_grid_eval_substation_status(void);
void power_grid_eval_substation_status_near(void);
int enemy_gen_spawn_interceptor_flight(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4);
int enemy_gen_spawn_interceptor_flight_near(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4);
undefined2 enemy_gen_alloc_flight_slot(void);
undefined2 enemy_gen_alloc_flight_slot_near(void);
void enemy_gen_generate_flight_waypoints(void);
void enemy_gen_generate_flight_waypoints_near(void);
void enemy_gen_reset_spawner_state(void);
void enemy_gen_reset_spawner_state_near(void);
void enemy_gen_register_flight_table(undefined2 param_1,int param_2,undefined2 param_3,undefined2 param_4);
void enemy_gen_register_flight_table_near(undefined2 param_1,int param_2,undefined2 param_3,undefined2 param_4);
void patrol_routes_calc_cap_orbit(void);
void patrol_routes_calc_cap_orbit_near(void);
int target_sectors_eval_priority_weights(undefined2 param_1,int param_2,uint param_3,uint param_4);
int target_sectors_eval_priority_weights_near(undefined2 param_1,int param_2,uint param_3,uint param_4);
long pol_tanks_calc_fuel_blast_radius(undefined2 param_1,int param_2,int param_3,int param_4,int param_5);
long pol_tanks_calc_fuel_blast_radius_near(undefined2 param_1,int param_2,int param_3,int param_4,int param_5);
int sector_mgr_handle_dialog_event(undefined2 param_1);
int sector_mgr_handle_dialog_event_near(undefined2 param_1);
void sector_mgr_build_defense_controls(void);
void sector_mgr_build_defense_controls_near(void);
void sector_mgr_init_frontline_panel(void);
void sector_mgr_init_frontline_panel_near(void);
void sector_mgr_init_threat_indicators(void);
void sector_mgr_init_threat_indicators_near(void);
void sector_mgr_build_ato_widgets(void);
void sector_mgr_build_ato_widgets_near(void);
void sector_mgr_build_radar_coverage_display(void);
void sector_mgr_build_radar_coverage_display_near(void);
void sector_mgr_build_reinforcement_dialog(void);
void sector_mgr_build_reinforcement_dialog_near(void);
void sector_mgr_sync_frontline_state(void);
void sector_mgr_sync_frontline_state_near(void);
void sector_mgr_update_boundary_lines(void);
void sector_mgr_update_boundary_lines_near(void);
int sector_mgr_render_listbox_item(undefined2 param_1,undefined2 param_2,undefined2 param_3);
int sector_mgr_render_listbox_item_near(undefined2 param_1,undefined2 param_2,undefined2 param_3);
void sector_mgr_update_defensive_icons(void);
void sector_mgr_update_defensive_icons_near(void);
void sector_mgr_refresh_alert_banners(void);
void sector_mgr_refresh_alert_banners_near(void);
void sector_mgr_idle_tick_stub(void);
void sector_mgr_idle_tick_stub_near(void);
void sector_mgr_build_abort_confirm_box(void);
void sector_mgr_build_abort_confirm_box_near(void);
void sector_mgr_build_status_prompt(void);
void sector_mgr_build_status_prompt_near(void);
void sector_mgr_on_click_accept_sector(undefined2 param_1,int *param_2);
void sector_mgr_on_click_accept_sector_near(undefined2 param_1,int *param_2);
void sector_mgr_on_click_cancel_dialog(undefined2 param_1,int *param_2);
void sector_mgr_on_click_cancel_dialog_near(undefined2 param_1,int *param_2);
void sector_mgr_on_click_toggle_frontline(undefined2 param_1,int *param_2);
void sector_mgr_on_click_toggle_frontline_near(undefined2 param_1,int *param_2);
void sector_mgr_on_click_open_dossier(undefined2 param_1,int *param_2);
void sector_mgr_on_click_open_dossier_near(undefined2 param_1,int *param_2);
void sector_mgr_rerender_dialog_frames(void);
void sector_mgr_rerender_dialog_frames_near(void);
void sector_mgr_on_click_close_dossier(undefined2 param_1,int *param_2);
void sector_mgr_on_click_close_dossier_near(undefined2 param_1,int *param_2);
void sector_mgr_build_recon_photo_panel(void);
void sector_mgr_build_recon_photo_panel_near(void);
void task_retarget_calc_alternate_route(void);
void task_retarget_calc_alternate_route_near(void);
void water_towers_scan_landmark_targets(void);
void water_towers_scan_landmark_targets_near(void);
undefined1 water_towers_calc_projection_los(undefined2 param_1,undefined2 *param_2,int param_3);
undefined1 water_towers_calc_projection_los_near(undefined2 param_1,undefined2 *param_2,int param_3);
void water_towers_clear_overlay_buffer(void);
void water_towers_clear_overlay_buffer_near(void);
void water_towers_project_map_coordinates(undefined2 param_1,int param_2,int param_3);
void water_towers_project_map_coordinates_near(undefined2 param_1,int param_2,int param_3);
void water_towers_rasterize_corridor_line(undefined2 param_1,int param_2,int param_3,int param_4,int param_5);
void water_towers_rasterize_corridor_line_near(undefined2 param_1,int param_2,int param_3,int param_4,int param_5);
void target_damage_eval_structural_dispatch(void);
void target_damage_eval_structural_dispatch_near(void);
int target_damage_calc_hardened_bunker(undefined2 param_1,undefined4 param_2,uint param_3,int param_4,int param_5, int param_6);
int target_damage_calc_hardened_bunker_near(undefined2 param_1,undefined4 param_2,uint param_3,int param_4,int param_5, int param_6);
int target_damage_calc_surface_facility(undefined2 param_1,undefined4 param_2,uint param_3,int param_4,int param_5, int param_6);
int target_damage_calc_surface_facility_near(undefined2 param_1,undefined4 param_2,uint param_3,int param_4,int param_5, int param_6);
void target_damage_build_report_dialog(void);
void target_damage_build_report_dialog_near(void);
undefined2 * target_damage_eval_ordnance_lethality(undefined2 param_1,undefined2 *param_2,undefined2 *param_3,undefined2 param_4, undefined2 param_5,int param_6,int param_7);
undefined2 * target_damage_eval_ordnance_lethality_near(undefined2 param_1,undefined2 *param_2,undefined2 *param_3,undefined2 param_4, undefined2 param_5,int param_6,int param_7);
void target_damage_render_runway_craters(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4, int param_5);
void target_damage_render_runway_craters_near(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4, int param_5);
void target_damage_render_taxiway_damage(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4, int param_5);
void target_damage_render_taxiway_damage_near(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4, int param_5);
void target_damage_render_hangar_fire(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4, int param_5);
void target_damage_render_hangar_fire_near(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4, int param_5);
void target_damage_render_radar_destruction(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4, int param_5);
void target_damage_render_radar_destruction_near(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4, int param_5);
void target_damage_render_pol_explosion(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4, int param_5);
void target_damage_render_pol_explosion_near(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4, int param_5);
void target_damage_render_ammo_detonation(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4, int param_5);
void target_damage_render_ammo_detonation_near(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4, int param_5);
void target_damage_render_bridge_collapse(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4, int param_5);
void target_damage_render_bridge_collapse_near(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4, int param_5);
void target_damage_render_rail_wreckage(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4, int param_5);
void target_damage_render_rail_wreckage_near(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4, int param_5);
void target_damage_trigger_secondary_blast(void);
void target_damage_trigger_secondary_blast_near(void);
void target_damage_on_click_detail_btn(void);
void target_damage_on_click_detail_btn_near(void);
void target_damage_on_click_repair_toggle(void);
void target_damage_on_click_repair_toggle_near(void);
void target_damage_calc_repair_timer(void);
void target_damage_calc_repair_timer_near(void);
void command_centers_eval_c3i_integrity(undefined2 param_1,uint param_2);
void command_centers_eval_c3i_integrity_near(undefined2 param_1,uint param_2);
undefined2 sector_briefing_compile_threat_intel(void);
undefined2 sector_briefing_compile_threat_intel_near(void);
void pilot_debrief_calc_mission_scores(void);
void pilot_debrief_calc_mission_scores_near(void);
void pilot_debrief_reset_score_tables(void);
void pilot_debrief_reset_score_tables_near(void);
void pilot_debrief_calc_ag_target_points(void);
void pilot_debrief_calc_ag_target_points_near(void);
int pilot_debrief_eval_release_accuracy(undefined2 param_1,int param_2,undefined2 param_3);
int pilot_debrief_eval_release_accuracy_near(undefined2 param_1,int param_2,undefined2 param_3);
void pilot_debrief_calc_survivability_rating(void);
void pilot_debrief_calc_survivability_rating_near(void);
void pilot_debrief_eval_corridor_adherence(void);
void pilot_debrief_eval_corridor_adherence_near(void);
undefined1 * pilot_debrief_compile_event_timeline(void);
undefined1 * pilot_debrief_compile_event_timeline_near(void);
int pilot_debrief_render_score_page1(undefined2 param_1,int param_2,int param_3,int param_4);
int pilot_debrief_render_score_page1_near(undefined2 param_1,int param_2,int param_3,int param_4);
int pilot_debrief_render_target_page2(undefined2 param_1,int param_2,int param_3,int param_4);
int pilot_debrief_render_target_page2_near(undefined2 param_1,int param_2,int param_3,int param_4);
int pilot_debrief_render_ordnance_page3(undefined2 param_1,int param_2,int param_3,int param_4);
int pilot_debrief_render_ordnance_page3_near(undefined2 param_1,int param_2,int param_3,int param_4);
int pilot_debrief_render_remarks_page4(undefined2 param_1,int param_2,int param_3,int param_4);
int pilot_debrief_render_remarks_page4_near(undefined2 param_1,int param_2,int param_3,int param_4);
void pilot_debrief_format_text_line(undefined2 param_1,int param_2,undefined2 param_3,undefined2 param_4, undefined2 param_5,undefined2 param_6);
void pilot_debrief_format_text_line_near(undefined2 param_1,int param_2,undefined2 param_3,undefined2 param_4, undefined2 param_5,undefined2 param_6);
void pilot_debrief_draw_flight_tracks(void);
void pilot_debrief_draw_flight_tracks_near(void);
void pilot_debrief_check_medal_awards(void);
void pilot_debrief_check_medal_awards_near(void);
undefined1 pilot_debrief_query_pilot_status(undefined2 param_1,int param_2,int param_3);
undefined1 pilot_debrief_query_pilot_status_near(undefined2 param_1,int param_2,int param_3);
bool pilot_debrief_eval_mission_success(void);
bool pilot_debrief_eval_mission_success_near(void);
uint pilot_debrief_analyze_subsystem_stress(undefined2 param_1,uint param_2);
uint pilot_debrief_analyze_subsystem_stress_near(undefined2 param_1,uint param_2);
void pilot_debrief_finalize_log_serializer(undefined2 param_1,int param_2);
void pilot_debrief_finalize_log_serializer_near(undefined2 param_1,int param_2);
void bda_report_eval_strike_analysis(void);
void bda_report_eval_strike_analysis_near(void);
void bda_report_reset_target_table(void);
void bda_report_reset_target_table_near(void);
void bda_report_calc_damage_percentage(void);
void bda_report_calc_damage_percentage_near(void);
void bda_report_compile_recon_report(void);
void bda_report_compile_recon_report_near(void);
void bda_report_eval_theater_status_changes(void);
void bda_report_eval_theater_status_changes_near(void);
void bda_report_assess_collateral_impact(void);
void bda_report_assess_collateral_impact_near(void);
void bda_report_calc_reconstitution_time(void);
void bda_report_calc_reconstitution_time_near(void);
int bda_report_render_overview_page1(undefined2 param_1,int param_2,uint param_3,uint param_4);
int bda_report_render_overview_page1_near(undefined2 param_1,int param_2,uint param_3,uint param_4);
int bda_report_render_impact_page2(undefined2 param_1,int param_2,uint param_3,uint param_4);
int bda_report_render_impact_page2_near(undefined2 param_1,int param_2,uint param_3,uint param_4);
int bda_report_render_recon_page3(undefined2 param_1,int param_2,uint param_3,uint param_4);
int bda_report_render_recon_page3_near(undefined2 param_1,int param_2,uint param_3,uint param_4);
int bda_report_render_summary_page4(undefined2 param_1,int param_2,uint param_3,uint param_4);
int bda_report_render_summary_page4_near(undefined2 param_1,int param_2,uint param_3,uint param_4);
void bda_report_format_tabular_entry(undefined2 param_1,int param_2,undefined2 param_3,undefined2 param_4, undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8);
void bda_report_format_tabular_entry_near(undefined2 param_1,int param_2,undefined2 param_3,undefined2 param_4, undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8);
void bda_report_draw_target_map_plot(void);
void bda_report_draw_target_map_plot_near(void);
void bda_report_verify_destruction_threshold(void);
void bda_report_verify_destruction_threshold_near(void);
undefined1 bda_report_query_capability_index(undefined2 param_1,uint param_2,uint param_3);
undefined1 bda_report_query_capability_index_near(undefined2 param_1,uint param_2,uint param_3);
bool bda_report_validate_recon_confirmation(void);
bool bda_report_validate_recon_confirmation_near(void);
int * bda_report_parse_impact_coordinates(undefined2 param_1,int *param_2,undefined2 param_3,int param_4,int param_5);
int * bda_report_parse_impact_coordinates_near(undefined2 param_1,int *param_2,undefined2 param_3,int param_4,int param_5);
void bda_report_finalize_archive_serializer(undefined2 param_1,int param_2);
void bda_report_finalize_archive_serializer_near(undefined2 param_1,int param_2);
void threat_matrix_scan_iads_network(undefined2 param_1,int *param_2);
void threat_matrix_scan_iads_network_near(undefined2 param_1,int *param_2);
void threat_matrix_clear_tracking_buffer(undefined2 param_1,int *param_2);
void threat_matrix_clear_tracking_buffer_near(undefined2 param_1,int *param_2);
uint threat_matrix_calc_envelope_intersection(void);
uint threat_matrix_calc_envelope_intersection_near(void);
void threat_matrix_calc_early_warning_rings(void);
void threat_matrix_calc_early_warning_rings_near(void);
void threat_matrix_calc_sam_lethal_zones(void);
void threat_matrix_calc_sam_lethal_zones_near(void);
void threat_matrix_compare_threat_priority(void);
void threat_matrix_compare_threat_priority_near(void);
undefined2 flak_corridors_manage_aaa_barrages(void);
undefined2 flak_corridors_manage_aaa_barrages_near(void);
void flak_corridors_init_battery_density(void);
void flak_corridors_init_battery_density_near(void);
void flak_corridors_calc_heavy_aaa_bursts(void);
void flak_corridors_calc_heavy_aaa_bursts_near(void);
void flak_corridors_calc_medium_aaa_barrages(void);
void flak_corridors_calc_medium_aaa_barrages_near(void);
void flak_corridors_calc_light_aaa_fire(void);
void flak_corridors_calc_light_aaa_fire_near(void);
void flak_corridors_calc_manpads_corridors(void);
void flak_corridors_calc_manpads_corridors_near(void);
void flak_corridors_update_ammo_readiness(void);
void flak_corridors_update_ammo_readiness_near(void);
void flak_corridors_reset_burst_particles(void);
void flak_corridors_reset_burst_particles_near(void);
char convoy_routes_dispatch_supply_convoys(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4, undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8, undefined2 param_9);
char convoy_routes_dispatch_supply_convoys_near(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4, undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8, undefined2 param_9);
undefined2 convoy_routes_calc_transit_timetables(void);
undefined2 convoy_routes_calc_transit_timetables_near(void);
uint convoy_routes_pathfind_road_rail_network(undefined2 param_1,uint param_2,uint param_3,uint param_4,uint param_5, undefined2 param_6,undefined2 param_7,int param_8);
uint convoy_routes_pathfind_road_rail_network_near(undefined2 param_1,uint param_2,uint param_3,uint param_4,uint param_5, undefined2 param_6,undefined2 param_7,int param_8);
void convoy_routes_update_column_positions(undefined2 param_1,int param_2,int param_3,int param_4);
void convoy_routes_update_column_positions_near(undefined2 param_1,int param_2,int param_3,int param_4);
undefined2 convoy_routes_query_bridge_bottlenecks(undefined2 param_1,int param_2,undefined2 param_3,int param_4,undefined2 param_5);
undefined2 convoy_routes_query_bridge_bottlenecks_near(undefined2 param_1,int param_2,undefined2 param_3,int param_4,undefined2 param_5);
undefined2 convoy_routes_render_corridor_icons(void);
undefined2 convoy_routes_render_corridor_icons_near(void);
undefined2 convoy_routes_calc_vehicle_spacing(void);
undefined2 convoy_routes_calc_vehicle_spacing_near(void);
undefined2 convoy_routes_check_ambush_vulnerability(void);
undefined2 convoy_routes_check_ambush_vulnerability_near(void);
undefined2 convoy_routes_check_air_warning_state(void);
undefined2 convoy_routes_check_air_warning_state_near(void);
int * convoy_routes_parse_road_topology(undefined2 param_1,int *param_2,uint param_3,int param_4,int *param_5, undefined4 param_6,int *param_7);
int * convoy_routes_parse_road_topology_near(undefined2 param_1,int *param_2,uint param_3,int param_4,int *param_5, undefined4 param_6,int *param_7);
void convoy_routes_trigger_dispersal(undefined2 param_1,int *param_2);
void convoy_routes_trigger_dispersal_near(undefined2 param_1,int *param_2);
uint * convoy_routes_calc_vehicle_losses(undefined2 param_1,uint *param_2,uint param_3,int param_4,int param_5, undefined2 param_6,undefined2 param_7,uint *param_8,undefined2 param_9);
uint * convoy_routes_calc_vehicle_losses_near(undefined2 param_1,uint *param_2,uint param_3,int param_4,int param_5, undefined2 param_6,undefined2 param_7,uint *param_8,undefined2 param_9);
undefined2 convoy_routes_query_fuel_delivery(void);
undefined2 convoy_routes_query_fuel_delivery_near(void);
undefined2 convoy_routes_query_ammo_delivery(void);
undefined2 convoy_routes_query_ammo_delivery_near(void);
undefined2 convoy_routes_reroute_around_obstacles(void);
undefined2 convoy_routes_reroute_around_obstacles_near(void);
undefined2 convoy_routes_emergency_halt_staging(void);
undefined2 convoy_routes_emergency_halt_staging_near(void);
uint * convoy_routes_sim_tick_handler(undefined2 param_1,uint *param_2,int param_3,uint param_4,uint *param_5, undefined2 param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9, undefined2 param_10,undefined2 param_11,undefined1 param_12,int param_13, undefined2 param_14,undefined2 param_15,undefined2 param_16);
uint * convoy_routes_sim_tick_handler_near(undefined2 param_1,uint *param_2,int param_3,uint param_4,uint *param_5, undefined2 param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9, undefined2 param_10,undefined2 param_11,undefined1 param_12,int param_13, undefined2 param_14,undefined2 param_15,undefined2 param_16);
void convoy_routes_reset_routing_db(void);
void convoy_routes_reset_routing_db_near(void);
int convoy_routes_finalize_delivery_tally(void);
int convoy_routes_finalize_delivery_tally_near(void);
void ground_vehicles_update_division_positions(undefined2 param_1,int *param_2);
void ground_vehicles_update_division_positions_near(undefined2 param_1,int *param_2);
void strategy_ai_execute_theater_campaign(void);
void strategy_ai_execute_theater_campaign_near(void);
int * strategy_ai_plan_ato_packages(undefined2 param_1,int *param_2);
int * strategy_ai_plan_ato_packages_near(undefined2 param_1,int *param_2);
void strategy_ai_schedule_dca_patrols(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4, undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8);
void strategy_ai_schedule_dca_patrols_near(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4, undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8);
uint strategy_ai_select_oca_targets(undefined2 param_1,undefined2 param_2,undefined2 param_3);
uint strategy_ai_select_oca_targets_near(undefined2 param_1,undefined2 param_2,undefined2 param_3);
void strategy_ai_select_bai_chokepoints(undefined2 param_1,undefined2 param_2);
void strategy_ai_select_bai_chokepoints_near(undefined2 param_1,undefined2 param_2);
void strategy_ai_select_cas_targets(undefined2 param_1,undefined2 param_2);
void strategy_ai_select_cas_targets_near(undefined2 param_1,undefined2 param_2);
void strategy_ai_select_sead_targets(undefined2 param_1,undefined2 param_2,undefined2 param_3);
void strategy_ai_select_sead_targets_near(undefined2 param_1,undefined2 param_2,undefined2 param_3);
void strategy_ai_select_strategic_c3i(undefined2 param_1,undefined2 param_2);
void strategy_ai_select_strategic_c3i_near(undefined2 param_1,undefined2 param_2);
void strategy_ai_eval_air_superiority_ratio(undefined2 param_1,uint param_2);
void strategy_ai_eval_air_superiority_ratio_near(undefined2 param_1,uint param_2);
void strategy_ai_eval_ground_balance_power(undefined2 param_1,uint param_2);
void strategy_ai_eval_ground_balance_power_near(undefined2 param_1,uint param_2);
void strategy_ai_calc_replenishment_urgency(undefined2 param_1,undefined2 param_2);
void strategy_ai_calc_replenishment_urgency_near(undefined2 param_1,undefined2 param_2);
void strategy_ai_determine_campaign_stance(undefined2 param_1,int param_2);
void strategy_ai_determine_campaign_stance_near(undefined2 param_1,int param_2);
void strategy_ai_route_sam_avoidance_corridors(undefined2 param_1,int param_2,int param_3);
void strategy_ai_route_sam_avoidance_corridors_near(undefined2 param_1,int param_2,int param_3);
void strategy_ai_plan_formation_escorts(void);
void strategy_ai_plan_formation_escorts_near(void);
void strategy_ai_plan_ew_jamming_orbits(void);
void strategy_ai_plan_ew_jamming_orbits_near(void);
void strategy_ai_plan_awacs_orbit_tracks(void);
void strategy_ai_plan_awacs_orbit_tracks_near(void);
void strategy_ai_plan_csar_standby_orbits(void);
void strategy_ai_plan_csar_standby_orbits_near(void);
void strategy_ai_plan_tanker_tracks(void);
void strategy_ai_plan_tanker_tracks_near(void);
void strategy_ai_plan_tactical_recon_tracks(void);
void strategy_ai_plan_tactical_recon_tracks_near(void);
void strategy_ai_plan_feint_packages(void);
void strategy_ai_plan_feint_packages_near(void);
void strategy_ai_alloc_airframe_quotas(undefined2 param_1,byte param_2);
void strategy_ai_alloc_airframe_quotas_near(undefined2 param_1,byte param_2);
void strategy_ai_alloc_pgm_stockpiles(undefined2 param_1,undefined2 param_2);
void strategy_ai_alloc_pgm_stockpiles_near(undefined2 param_1,undefined2 param_2);
void strategy_ai_synthesize_theater_briefing(void);
void strategy_ai_synthesize_theater_briefing_near(void);
void strategy_ai_sim_round_executor(undefined2 param_1,int param_2,int param_3,int param_4,int param_5);
void strategy_ai_sim_round_executor_near(undefined2 param_1,int param_2,int param_3,int param_4,int param_5);
void strategy_ai_morning_intel_trigger(void);
void strategy_ai_morning_intel_trigger_near(void);
void strategy_ai_midday_ato_launch_trigger(void);
void strategy_ai_midday_ato_launch_trigger_near(void);
void strategy_ai_evening_turnaround_trigger(void);
void strategy_ai_evening_turnaround_trigger_near(void);
void strategy_ai_draw_situation_map_overlay(void);
void strategy_ai_draw_situation_map_overlay_near(void);
void strategy_ai_finalize_strategic_serializer(void);
void strategy_ai_finalize_strategic_serializer_near(void);
