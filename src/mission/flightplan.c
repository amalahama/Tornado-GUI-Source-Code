// ============================================================================
// Tornado AMP GUI - Subsystem: Master Flightplan Route Architecture & Nav-Log
// Module: src/mission/flightplan.c
// Total Functions: 66 (58 in Segment 13f2, 8 in Segment 7000 / VSEGs 11 & 17)
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

/**
 * @brief Deserialize persistent flightplan route record into active flight buffer (far export) (far at 13f2:0000)
 *
 * Unpacks and deserializes persistent flightplan route data (waypoints, geographic coordinates, leg speeds, altitudes, fuel burn calculations, TOT, and weapons delivery action codes) from disk/save buffer into active flight buffer.
 *
 * @param void
 * @return void
 */

void flightplan_deserialize_route_record(void)


{
  char *p_text_dest_1;
  undefined2 word_val_2;
  code *p_text_dest_3;
  byte is_valid_4;
  char char_code_5;
  int base_frame_bp;
  int *p_coord_val_6;
  undefined1 *p_flags_val_7;
  undefined1 *p_flags_val_8;
  int coord_val_9;
  int dst_index_di;
  int coord_val_10;
  undefined2 word_val_11;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  undefined4 word_val_12;
  int local_coord_50a [3];
  char stack_arr_504 [512];
  undefined1 stack_arr_304 [766];
  undefined4 local_word_6;
  
  p_coord_val_6 = (int *)(base_frame_bp + 1);
  p_flags_val_7 = &stack0xfffe;
  p_flags_val_8 = &stack0xfffe;
  waypoints_00be(0x13f2,stack_arr_304);
  local_word_6 = airfields_00c4(0x2696,stack_arr_304);
  if (local_word_6 == 0) {
    p_text_dest_3 = (code *)swi(0x3f);
    char_code_5 = (*p_text_dest_3)(stack_arr_304);
    p_text_dest_1 = (char *)((int)p_coord_val_6 + dst_index_di + 0x6c4);
    *p_text_dest_1 = *p_text_dest_1 + char_code_5;
    local_word_6._2_2_ = 0x9dc;
    local_word_6._0_2_ = 3;
    p_text_dest_3 = (code *)swi(0x3f);
    char_code_5 = (*p_text_dest_3)();
    p_text_dest_1 = (char *)(*p_coord_val_6 + dst_index_di + 0x6c4);
    *p_text_dest_1 = *p_text_dest_1 + char_code_5;
    return;
  }
  digi_sound_002e(0x25e7,local_word_6,0,0);
  weather_00a9(0x2896,local_word_6,0,0,2);
  word_val_12 = weather_0243(0x2663,local_word_6);
  if ((int)((ulong)word_val_12 >> 0x10) == 0) {
    if ((int)word_val_12 == 0x102) {
      weather_00a9(0x2663,local_word_6,0,0,0);
      time_clock_016a(0x2663,stack_arr_504);
      time_clock_016a(0x2625,local_coord_50a);
      for (coord_val_10 = 0; coord_val_10 < 0x100; coord_val_10 = coord_val_10 + 1) {
        local_coord_50a[0] = local_coord_50a[0] - stack_arr_504[coord_val_10];
      }
      if (local_coord_50a[0] != 0) {
        p_text_dest_3 = (code *)swi(0x3f);
        char_code_5 = (*p_text_dest_3)(0x9ad);
        p_text_dest_1 = (char *)((int)p_coord_val_6 + coord_val_10 + 0x6c4);
        *p_text_dest_1 = *p_text_dest_1 + char_code_5;
        local_word_6._2_2_ = base_frame_bp + -0x301;
        local_word_6._0_2_ = 3;
        p_text_dest_3 = (code *)swi(0x3f);
        char_code_5 = (*p_text_dest_3)();
        p_flags_val_7 = (undefined1 *)*p_coord_val_6;
        p_flags_val_7[coord_val_10 + 0x6c4] = p_flags_val_7[coord_val_10 + 0x6c4] + char_code_5;
      }
      airfields_0006(0x2625,*(undefined2 *)(p_flags_val_7 + -4),*(undefined2 *)(p_flags_val_7 + -2));
      sb_driver_0002(0x25e7,p_flags_val_7 + -0x302);
      *(undefined2 *)(p_flags_val_7 + -0x50a) = 0;
      *(undefined2 *)(p_flags_val_7 + -0x504) = 0;
      while (*(int *)(p_flags_val_7 + -0x504) < 8) {
        *(int *)(p_flags_val_7 + -0x50c) = 1 << ((byte)*(int *)(p_flags_val_7 + -0x504) & 0x1f);
        for (coord_val_10 = 0; coord_val_10 < 0x100; coord_val_10 = coord_val_10 + 1) {
          if ((*(uint *)(p_flags_val_7 + -0x50a) & 7) == 0) {
            *(int *)(p_flags_val_7 + -0x506) =
                 (int)(char)p_flags_val_7[(int)*(uint *)(p_flags_val_7 + -0x50a) / 8 + -0x502];
          }
          if ((p_flags_val_7[-0x506] & 0x80) != 0) {
            p_flags_val_7[coord_val_10 + -0x302] = p_flags_val_7[coord_val_10 + -0x302] | p_flags_val_7[-0x50c];
          }
          *(int *)(p_flags_val_7 + -0x506) = *(int *)(p_flags_val_7 + -0x506) << 1;
          *(int *)(p_flags_val_7 + -0x50a) = *(int *)(p_flags_val_7 + -0x50a) + 1;
        }
        *(int *)(p_flags_val_7 + -0x504) = *(int *)(p_flags_val_7 + -0x504) + 1;
      }
      sound_files_002a(0x2894,*(undefined2 *)0xcd42);
      for (coord_val_10 = 0; coord_val_10 < 0x100; coord_val_10 = coord_val_10 + 1) {
        is_valid_4 = sound_files_0004(0x28ce);
        p_flags_val_7[coord_val_10 + -0x302] = p_flags_val_7[coord_val_10 + -0x302] ^ is_valid_4;
      }
      sound_stop_000e(0x28ce,p_flags_val_7 + -0x102);
      sb_driver_0002(0x28d1,*(undefined2 *)0xcd3e,*(undefined2 *)0xcd40,0,0x132);
      sound_stop_000e(0x2894,*(undefined2 *)0xcd3e,*(undefined2 *)0xcd40,p_flags_val_7 + -0x102);
      word_val_2 = *(undefined2 *)(p_flags_val_7 + -0xe6);
      word_val_11 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
      coord_val_10 = (int)*(undefined4 *)0xcd3e;
      *(undefined2 *)(coord_val_10 + 0x1e) = *(undefined2 *)(p_flags_val_7 + -0xe4);
      *(undefined2 *)(coord_val_10 + 0x1c) = word_val_2;
      word_val_2 = *(undefined2 *)(p_flags_val_7 + -0xe2);
      word_val_11 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
      coord_val_10 = (int)*(undefined4 *)0xcd3e;
      *(undefined2 *)(coord_val_10 + 0x22) = *(undefined2 *)(p_flags_val_7 + -0xe0);
      *(undefined2 *)(coord_val_10 + 0x20) = word_val_2;
      word_val_2 = *(undefined2 *)(p_flags_val_7 + -0xde);
      word_val_11 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
      coord_val_10 = (int)*(undefined4 *)0xcd3e;
      *(undefined2 *)(coord_val_10 + 0x26) = *(undefined2 *)(p_flags_val_7 + -0xdc);
      *(undefined2 *)(coord_val_10 + 0x24) = word_val_2;
      word_val_2 = *(undefined2 *)(p_flags_val_7 + -0xda);
      word_val_11 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
      coord_val_10 = (int)*(undefined4 *)0xcd3e;
      *(undefined2 *)(coord_val_10 + 0x2a) = *(undefined2 *)(p_flags_val_7 + -0xd8);
      *(undefined2 *)(coord_val_10 + 0x28) = word_val_2;
      *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x2c) = *(undefined2 *)(p_flags_val_7 + -0xd6);
      for (coord_val_10 = 0; coord_val_10 < 5; coord_val_10 = coord_val_10 + 1) {
        coord_val_9 = coord_val_10 * 2;
        *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x2e + coord_val_9) =
             *(undefined2 *)(p_flags_val_7 + coord_val_9 + -0xd4);
        *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x3a + coord_val_9) =
             *(undefined2 *)(p_flags_val_7 + coord_val_9 + -0xca);
      }
      for (coord_val_10 = 0; coord_val_10 < 3; coord_val_10 = coord_val_10 + 1) {
        coord_val_9 = coord_val_10 * 2;
        *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x46 + coord_val_9) =
             *(undefined2 *)(p_flags_val_7 + coord_val_9 + -0xc0);
        *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x4e + coord_val_9) =
             *(undefined2 *)(p_flags_val_7 + coord_val_9 + -0xba);
        *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x56 + coord_val_9) =
             *(undefined2 *)(p_flags_val_7 + coord_val_9 + -0xb4);
        *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x5e + coord_val_9) =
             *(undefined2 *)(p_flags_val_7 + coord_val_9 + -0xae);
        *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x66 + coord_val_9) =
             *(undefined2 *)(p_flags_val_7 + coord_val_9 + -0xa8);
        *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x6e + coord_val_9) =
             *(undefined2 *)(p_flags_val_7 + coord_val_9 + -0xa2);
      }
      *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x76) = *(undefined2 *)(p_flags_val_7 + -0x9c);
      *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x78) = *(undefined2 *)(p_flags_val_7 + -0x9a);
      for (coord_val_10 = 0; coord_val_10 < 0x14; coord_val_10 = coord_val_10 + 1) {
        *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x7a + coord_val_10) = p_flags_val_7[coord_val_10 + -0x98];
        *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x8e + coord_val_10) = p_flags_val_7[coord_val_10 + -0x84];
      }
      *(undefined2 *)(p_flags_val_7 + -0x50e) = 0;
      while (*(int *)(p_flags_val_7 + -0x50e) < 3) {
        for (coord_val_10 = 0; coord_val_10 < 0x14; coord_val_10 = coord_val_10 + 1) {
          *(undefined1 *)
           ((int)*(undefined4 *)0xcd3e + 0xa2 + *(int *)(p_flags_val_7 + -0x50e) * 0x14 + coord_val_10) =
               p_flags_val_7[coord_val_10 + *(int *)(p_flags_val_7 + -0x50e) * 0x14 + -0x70];
        }
        for (coord_val_10 = 0; coord_val_10 < 10; coord_val_10 = coord_val_10 + 1) {
          *(undefined1 *)
           ((int)*(undefined4 *)0xcd3e + 0xf2 + *(int *)(p_flags_val_7 + -0x50e) * 10 + coord_val_10) =
               p_flags_val_7[coord_val_10 + *(int *)(p_flags_val_7 + -0x50e) * 10 + -0x34];
        }
        for (coord_val_10 = 0; coord_val_10 < 5; coord_val_10 = coord_val_10 + 1) {
          *(undefined1 *)
           ((int)*(undefined4 *)0xcd3e + 0x11a + *(int *)(p_flags_val_7 + -0x50e) * 5 + coord_val_10) =
               p_flags_val_7[coord_val_10 + *(int *)(p_flags_val_7 + -0x50e) * 5 + -0x16];
        }
        *(int *)(p_flags_val_7 + -0x50e) = *(int *)(p_flags_val_7 + -0x50e) + 1;
      }
      *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x12e) = p_flags_val_7[-7];
      *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x12f) = p_flags_val_7[-6];
      *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x130) = p_flags_val_7[-5];
      flightplan_serialize_route_record(0x28d1);
      return;
    }
    if ((int)word_val_12 == 0x202) {
      weather_00a9(0x2663,local_word_6,0,0,0);
      time_clock_016a(0x2663,stack_arr_504);
      time_clock_016a(0x2625,local_coord_50a);
      for (coord_val_10 = 0; coord_val_10 < 0x200; coord_val_10 = coord_val_10 + 1) {
        local_coord_50a[0] = local_coord_50a[0] - stack_arr_504[coord_val_10];
      }
      if (local_coord_50a[0] != 0) {
        p_text_dest_3 = (code *)swi(0x3f);
        char_code_5 = (*p_text_dest_3)(0x9b9);
        p_text_dest_1 = (char *)((int)p_coord_val_6 + coord_val_10 + 0x6c4);
        *p_text_dest_1 = *p_text_dest_1 + char_code_5;
        local_word_6._2_2_ = base_frame_bp + -0x301;
        local_word_6._0_2_ = 3;
        p_text_dest_3 = (code *)swi(0x3f);
        char_code_5 = (*p_text_dest_3)();
        p_flags_val_8 = (undefined1 *)*p_coord_val_6;
        p_flags_val_8[coord_val_10 + 0x6c4] = p_flags_val_8[coord_val_10 + 0x6c4] + char_code_5;
      }
      airfields_0006(0x2625,*(undefined2 *)(p_flags_val_8 + -4),*(undefined2 *)(p_flags_val_8 + -2));
      sb_driver_0002(0x25e7,p_flags_val_8 + -0x302);
      *(undefined2 *)(p_flags_val_8 + -0x50a) = 0;
      *(undefined2 *)(p_flags_val_8 + -0x504) = 0;
      while (*(int *)(p_flags_val_8 + -0x504) < 8) {
        *(int *)(p_flags_val_8 + -0x50c) = 1 << ((byte)*(int *)(p_flags_val_8 + -0x504) & 0x1f);
        for (coord_val_10 = 0; coord_val_10 < 0x200; coord_val_10 = coord_val_10 + 1) {
          if ((*(uint *)(p_flags_val_8 + -0x50a) & 7) == 0) {
            *(int *)(p_flags_val_8 + -0x506) =
                 (int)(char)p_flags_val_8[(int)*(uint *)(p_flags_val_8 + -0x50a) / 8 + -0x502];
          }
          if ((p_flags_val_8[-0x506] & 0x80) != 0) {
            p_flags_val_8[coord_val_10 + -0x302] = p_flags_val_8[coord_val_10 + -0x302] | p_flags_val_8[-0x50c];
          }
          *(int *)(p_flags_val_8 + -0x506) = *(int *)(p_flags_val_8 + -0x506) << 1;
          *(int *)(p_flags_val_8 + -0x50a) = *(int *)(p_flags_val_8 + -0x50a) + 1;
        }
        *(int *)(p_flags_val_8 + -0x504) = *(int *)(p_flags_val_8 + -0x504) + 1;
      }
      sound_files_002a(0x2894,*(undefined2 *)0xcd42);
      for (coord_val_10 = 0; coord_val_10 < 0x200; coord_val_10 = coord_val_10 + 1) {
        is_valid_4 = sound_files_0004(0x28ce);
        p_flags_val_8[coord_val_10 + -0x302] = p_flags_val_8[coord_val_10 + -0x302] ^ is_valid_4;
      }
      sound_stop_000e(0x28ce,*(undefined2 *)0xcd3e,*(undefined2 *)0xcd40,p_flags_val_8 + -0x302);
      return;
    }
  }
  weather_0243(0x2663,local_word_6);
  waypoints_00be(0x2663,stack_arr_504);
  p_text_dest_3 = (code *)swi(0x3f);
  char_code_5 = (*p_text_dest_3)(stack_arr_504);
  p_text_dest_1 = (char *)((int)p_coord_val_6 + dst_index_di + 0x6c4);
  *p_text_dest_1 = *p_text_dest_1 + char_code_5;
  return;
}


// -------------------------------------------------------------

/**
 * @brief Deserialize persistent flightplan route record into active flight buffer (near implementation) (near at 13f2:0001)
 *
 * Unpacks and deserializes persistent flightplan route data (waypoints, geographic coordinates, leg speeds, altitudes, fuel burn calculations, TOT, and weapons delivery action codes) from disk/save buffer into active flight buffer.
 *
 * @param void
 * @return void
 */

void flightplan_deserialize_route_record_near(void)


{
  char *p_text_dest_1;
  undefined2 word_val_2;
  code *p_text_dest_3;
  byte is_valid_4;
  char char_code_5;
  int *base_frame_bp;
  undefined1 *p_flags_val_6;
  undefined1 *p_flags_val_7;
  int coord_val_8;
  int dst_index_di;
  int coord_val_9;
  undefined2 word_val_10;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  undefined4 word_val_11;
  int local_coord_50a [3];
  char stack_arr_504 [512];
  undefined1 stack_arr_304 [766];
  undefined4 local_word_6;
  
  p_flags_val_6 = &stack0xfffe;
  p_flags_val_7 = &stack0xfffe;
  waypoints_00be(0x13f2,stack_arr_304);
  local_word_6 = airfields_00c4(0x2696,stack_arr_304);
  if (local_word_6 == 0) {
    p_text_dest_3 = (code *)swi(0x3f);
    char_code_5 = (*p_text_dest_3)(stack_arr_304);
    p_text_dest_1 = (char *)((int)base_frame_bp + dst_index_di + 0x6c4);
    *p_text_dest_1 = *p_text_dest_1 + char_code_5;
    local_word_6._2_2_ = (int *)0x9dc;
    local_word_6._0_2_ = 3;
    p_text_dest_3 = (code *)swi(0x3f);
    char_code_5 = (*p_text_dest_3)();
    p_text_dest_1 = (char *)(*base_frame_bp + dst_index_di + 0x6c4);
    *p_text_dest_1 = *p_text_dest_1 + char_code_5;
    return;
  }
  digi_sound_002e(0x25e7,local_word_6,0,0);
  weather_00a9(0x2896,local_word_6,0,0,2);
  word_val_11 = weather_0243(0x2663,local_word_6);
  if ((int)((ulong)word_val_11 >> 0x10) == 0) {
    if ((int)word_val_11 == 0x102) {
      weather_00a9(0x2663,local_word_6,0,0,0);
      time_clock_016a(0x2663,stack_arr_504);
      time_clock_016a(0x2625,local_coord_50a);
      for (coord_val_9 = 0; coord_val_9 < 0x100; coord_val_9 = coord_val_9 + 1) {
        local_coord_50a[0] = local_coord_50a[0] - stack_arr_504[coord_val_9];
      }
      if (local_coord_50a[0] != 0) {
        p_text_dest_3 = (code *)swi(0x3f);
        char_code_5 = (*p_text_dest_3)(0x9ad);
        p_text_dest_1 = (char *)((int)base_frame_bp + coord_val_9 + 0x6c4);
        *p_text_dest_1 = *p_text_dest_1 + char_code_5;
        local_word_6._2_2_ = base_frame_bp + -0x181;
        local_word_6._0_2_ = 3;
        p_text_dest_3 = (code *)swi(0x3f);
        char_code_5 = (*p_text_dest_3)();
        p_flags_val_6 = (undefined1 *)*base_frame_bp;
        p_flags_val_6[coord_val_9 + 0x6c4] = p_flags_val_6[coord_val_9 + 0x6c4] + char_code_5;
      }
      airfields_0006(0x2625,*(undefined2 *)(p_flags_val_6 + -4),*(undefined2 *)(p_flags_val_6 + -2));
      sb_driver_0002(0x25e7,p_flags_val_6 + -0x302);
      *(undefined2 *)(p_flags_val_6 + -0x50a) = 0;
      *(undefined2 *)(p_flags_val_6 + -0x504) = 0;
      while (*(int *)(p_flags_val_6 + -0x504) < 8) {
        *(int *)(p_flags_val_6 + -0x50c) = 1 << ((byte)*(int *)(p_flags_val_6 + -0x504) & 0x1f);
        for (coord_val_9 = 0; coord_val_9 < 0x100; coord_val_9 = coord_val_9 + 1) {
          if ((*(uint *)(p_flags_val_6 + -0x50a) & 7) == 0) {
            *(int *)(p_flags_val_6 + -0x506) =
                 (int)(char)p_flags_val_6[(int)*(uint *)(p_flags_val_6 + -0x50a) / 8 + -0x502];
          }
          if ((p_flags_val_6[-0x506] & 0x80) != 0) {
            p_flags_val_6[coord_val_9 + -0x302] = p_flags_val_6[coord_val_9 + -0x302] | p_flags_val_6[-0x50c];
          }
          *(int *)(p_flags_val_6 + -0x506) = *(int *)(p_flags_val_6 + -0x506) << 1;
          *(int *)(p_flags_val_6 + -0x50a) = *(int *)(p_flags_val_6 + -0x50a) + 1;
        }
        *(int *)(p_flags_val_6 + -0x504) = *(int *)(p_flags_val_6 + -0x504) + 1;
      }
      sound_files_002a(0x2894,*(undefined2 *)0xcd42);
      for (coord_val_9 = 0; coord_val_9 < 0x100; coord_val_9 = coord_val_9 + 1) {
        is_valid_4 = sound_files_0004(0x28ce);
        p_flags_val_6[coord_val_9 + -0x302] = p_flags_val_6[coord_val_9 + -0x302] ^ is_valid_4;
      }
      sound_stop_000e(0x28ce,p_flags_val_6 + -0x102);
      sb_driver_0002(0x28d1,*(undefined2 *)0xcd3e,*(undefined2 *)0xcd40,0,0x132);
      sound_stop_000e(0x2894,*(undefined2 *)0xcd3e,*(undefined2 *)0xcd40,p_flags_val_6 + -0x102);
      word_val_2 = *(undefined2 *)(p_flags_val_6 + -0xe6);
      word_val_10 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
      coord_val_9 = (int)*(undefined4 *)0xcd3e;
      *(undefined2 *)(coord_val_9 + 0x1e) = *(undefined2 *)(p_flags_val_6 + -0xe4);
      *(undefined2 *)(coord_val_9 + 0x1c) = word_val_2;
      word_val_2 = *(undefined2 *)(p_flags_val_6 + -0xe2);
      word_val_10 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
      coord_val_9 = (int)*(undefined4 *)0xcd3e;
      *(undefined2 *)(coord_val_9 + 0x22) = *(undefined2 *)(p_flags_val_6 + -0xe0);
      *(undefined2 *)(coord_val_9 + 0x20) = word_val_2;
      word_val_2 = *(undefined2 *)(p_flags_val_6 + -0xde);
      word_val_10 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
      coord_val_9 = (int)*(undefined4 *)0xcd3e;
      *(undefined2 *)(coord_val_9 + 0x26) = *(undefined2 *)(p_flags_val_6 + -0xdc);
      *(undefined2 *)(coord_val_9 + 0x24) = word_val_2;
      word_val_2 = *(undefined2 *)(p_flags_val_6 + -0xda);
      word_val_10 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
      coord_val_9 = (int)*(undefined4 *)0xcd3e;
      *(undefined2 *)(coord_val_9 + 0x2a) = *(undefined2 *)(p_flags_val_6 + -0xd8);
      *(undefined2 *)(coord_val_9 + 0x28) = word_val_2;
      *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x2c) = *(undefined2 *)(p_flags_val_6 + -0xd6);
      for (coord_val_9 = 0; coord_val_9 < 5; coord_val_9 = coord_val_9 + 1) {
        coord_val_8 = coord_val_9 * 2;
        *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x2e + coord_val_8) =
             *(undefined2 *)(p_flags_val_6 + coord_val_8 + -0xd4);
        *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x3a + coord_val_8) =
             *(undefined2 *)(p_flags_val_6 + coord_val_8 + -0xca);
      }
      for (coord_val_9 = 0; coord_val_9 < 3; coord_val_9 = coord_val_9 + 1) {
        coord_val_8 = coord_val_9 * 2;
        *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x46 + coord_val_8) =
             *(undefined2 *)(p_flags_val_6 + coord_val_8 + -0xc0);
        *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x4e + coord_val_8) =
             *(undefined2 *)(p_flags_val_6 + coord_val_8 + -0xba);
        *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x56 + coord_val_8) =
             *(undefined2 *)(p_flags_val_6 + coord_val_8 + -0xb4);
        *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x5e + coord_val_8) =
             *(undefined2 *)(p_flags_val_6 + coord_val_8 + -0xae);
        *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x66 + coord_val_8) =
             *(undefined2 *)(p_flags_val_6 + coord_val_8 + -0xa8);
        *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x6e + coord_val_8) =
             *(undefined2 *)(p_flags_val_6 + coord_val_8 + -0xa2);
      }
      *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x76) = *(undefined2 *)(p_flags_val_6 + -0x9c);
      *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x78) = *(undefined2 *)(p_flags_val_6 + -0x9a);
      for (coord_val_9 = 0; coord_val_9 < 0x14; coord_val_9 = coord_val_9 + 1) {
        *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x7a + coord_val_9) = p_flags_val_6[coord_val_9 + -0x98];
        *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x8e + coord_val_9) = p_flags_val_6[coord_val_9 + -0x84];
      }
      *(undefined2 *)(p_flags_val_6 + -0x50e) = 0;
      while (*(int *)(p_flags_val_6 + -0x50e) < 3) {
        for (coord_val_9 = 0; coord_val_9 < 0x14; coord_val_9 = coord_val_9 + 1) {
          *(undefined1 *)
           ((int)*(undefined4 *)0xcd3e + 0xa2 + *(int *)(p_flags_val_6 + -0x50e) * 0x14 + coord_val_9) =
               p_flags_val_6[coord_val_9 + *(int *)(p_flags_val_6 + -0x50e) * 0x14 + -0x70];
        }
        for (coord_val_9 = 0; coord_val_9 < 10; coord_val_9 = coord_val_9 + 1) {
          *(undefined1 *)
           ((int)*(undefined4 *)0xcd3e + 0xf2 + *(int *)(p_flags_val_6 + -0x50e) * 10 + coord_val_9) =
               p_flags_val_6[coord_val_9 + *(int *)(p_flags_val_6 + -0x50e) * 10 + -0x34];
        }
        for (coord_val_9 = 0; coord_val_9 < 5; coord_val_9 = coord_val_9 + 1) {
          *(undefined1 *)
           ((int)*(undefined4 *)0xcd3e + 0x11a + *(int *)(p_flags_val_6 + -0x50e) * 5 + coord_val_9) =
               p_flags_val_6[coord_val_9 + *(int *)(p_flags_val_6 + -0x50e) * 5 + -0x16];
        }
        *(int *)(p_flags_val_6 + -0x50e) = *(int *)(p_flags_val_6 + -0x50e) + 1;
      }
      *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x12e) = p_flags_val_6[-7];
      *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x12f) = p_flags_val_6[-6];
      *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x130) = p_flags_val_6[-5];
      flightplan_serialize_route_record(0x28d1);
      return;
    }
    if ((int)word_val_11 == 0x202) {
      weather_00a9(0x2663,local_word_6,0,0,0);
      time_clock_016a(0x2663,stack_arr_504);
      time_clock_016a(0x2625,local_coord_50a);
      for (coord_val_9 = 0; coord_val_9 < 0x200; coord_val_9 = coord_val_9 + 1) {
        local_coord_50a[0] = local_coord_50a[0] - stack_arr_504[coord_val_9];
      }
      if (local_coord_50a[0] != 0) {
        p_text_dest_3 = (code *)swi(0x3f);
        char_code_5 = (*p_text_dest_3)(0x9b9);
        p_text_dest_1 = (char *)((int)base_frame_bp + coord_val_9 + 0x6c4);
        *p_text_dest_1 = *p_text_dest_1 + char_code_5;
        local_word_6._2_2_ = base_frame_bp + -0x181;
        local_word_6._0_2_ = 3;
        p_text_dest_3 = (code *)swi(0x3f);
        char_code_5 = (*p_text_dest_3)();
        p_flags_val_7 = (undefined1 *)*base_frame_bp;
        p_flags_val_7[coord_val_9 + 0x6c4] = p_flags_val_7[coord_val_9 + 0x6c4] + char_code_5;
      }
      airfields_0006(0x2625,*(undefined2 *)(p_flags_val_7 + -4),*(undefined2 *)(p_flags_val_7 + -2));
      sb_driver_0002(0x25e7,p_flags_val_7 + -0x302);
      *(undefined2 *)(p_flags_val_7 + -0x50a) = 0;
      *(undefined2 *)(p_flags_val_7 + -0x504) = 0;
      while (*(int *)(p_flags_val_7 + -0x504) < 8) {
        *(int *)(p_flags_val_7 + -0x50c) = 1 << ((byte)*(int *)(p_flags_val_7 + -0x504) & 0x1f);
        for (coord_val_9 = 0; coord_val_9 < 0x200; coord_val_9 = coord_val_9 + 1) {
          if ((*(uint *)(p_flags_val_7 + -0x50a) & 7) == 0) {
            *(int *)(p_flags_val_7 + -0x506) =
                 (int)(char)p_flags_val_7[(int)*(uint *)(p_flags_val_7 + -0x50a) / 8 + -0x502];
          }
          if ((p_flags_val_7[-0x506] & 0x80) != 0) {
            p_flags_val_7[coord_val_9 + -0x302] = p_flags_val_7[coord_val_9 + -0x302] | p_flags_val_7[-0x50c];
          }
          *(int *)(p_flags_val_7 + -0x506) = *(int *)(p_flags_val_7 + -0x506) << 1;
          *(int *)(p_flags_val_7 + -0x50a) = *(int *)(p_flags_val_7 + -0x50a) + 1;
        }
        *(int *)(p_flags_val_7 + -0x504) = *(int *)(p_flags_val_7 + -0x504) + 1;
      }
      sound_files_002a(0x2894,*(undefined2 *)0xcd42);
      for (coord_val_9 = 0; coord_val_9 < 0x200; coord_val_9 = coord_val_9 + 1) {
        is_valid_4 = sound_files_0004(0x28ce);
        p_flags_val_7[coord_val_9 + -0x302] = p_flags_val_7[coord_val_9 + -0x302] ^ is_valid_4;
      }
      sound_stop_000e(0x28ce,*(undefined2 *)0xcd3e,*(undefined2 *)0xcd40,p_flags_val_7 + -0x302);
      return;
    }
  }
  weather_0243(0x2663,local_word_6);
  waypoints_00be(0x2663,stack_arr_504);
  p_text_dest_3 = (code *)swi(0x3f);
  char_code_5 = (*p_text_dest_3)(stack_arr_504);
  p_text_dest_1 = (char *)((int)base_frame_bp + dst_index_di + 0x6c4);
  *p_text_dest_1 = *p_text_dest_1 + char_code_5;
  return;
}


// -------------------------------------------------------------

/**
 * @brief Serialize active flightplan route record to persistent buffer (far export) (far at 13f2:05da)
 *
 * Serializes and packs active flightplan route data into persistent savegame buffer with cryptographic XOR scrambling and parity checksum validation.
 *
 * @param void
 * @return void
 */

void flightplan_serialize_route_record(void)


{
  char *p_text_dest_1;
  code *p_text_dest_2;
  byte is_valid_3;
  char char_code_4;
  int base_frame_bp;
  uint word_val_5;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  int local_coord_40e;
  int local_coord_40a;
  undefined2 local_word_408;
  char stack_arr_406 [512];
  byte stack_arr_206 [512];
  undefined4 local_word_6;
  
  sound_stop_000e(0x13f2,stack_arr_206);
  sound_files_002a(0x28d1,*(undefined2 *)0xcd42);
  for (local_word_408 = 0; local_word_408 < 0x200; local_word_408 = local_word_408 + 1) {
    is_valid_3 = sound_files_0004(0x28ce);
    stack_arr_206[local_word_408] = stack_arr_206[local_word_408] ^ is_valid_3;
  }
  word_val_5 = 0;
  is_valid_3 = 0;
  for (local_coord_40e = 0; local_coord_40e < 8; local_coord_40e = local_coord_40e + 1) {
    for (local_word_408 = 0; local_word_408 < 0x200; local_word_408 = local_word_408 + 1) {
      is_valid_3 = is_valid_3 << 1;
      if ((1 << ((byte)local_coord_40e & 0x1f) & (int)(char)stack_arr_206[local_word_408]) != 0) {
        is_valid_3 = is_valid_3 | 1;
      }
      word_val_5 = word_val_5 + 1;
      if ((word_val_5 & 7) == 0) {
        stack_arr_406[(int)word_val_5 / 8 + -1] = is_valid_3;
        is_valid_3 = 0;
      }
    }
  }
  waypoints_00be(0x28ce,stack_arr_206);
  local_word_6 = airfields_00c4(0x2696,stack_arr_206);
  if (local_word_6 == 0) {
    p_text_dest_2 = (code *)swi(0x3f);
    char_code_4 = (*p_text_dest_2)(stack_arr_206);
    p_text_dest_1 = (char *)(base_frame_bp + 1 + word_val_5 + 0x6c4);
    *p_text_dest_1 = *p_text_dest_1 + char_code_4;
    local_word_6._2_2_ = 0x9fd;
    local_word_6._0_2_ = 3;
    p_text_dest_2 = (code *)swi(0x3f);
    char_code_4 = (*p_text_dest_2)();
    p_text_dest_1 = (char *)(*(int *)(base_frame_bp + 1) + word_val_5 + 0x6c4);
    *p_text_dest_1 = *p_text_dest_1 + char_code_4;
  }
  else {
    digi_sound_002e(0x25e7,local_word_6,0,0);
    time_clock_0004(0x2896,stack_arr_406);
    local_coord_40a = 0;
    for (local_word_408 = 0; local_word_408 < 0x200; local_word_408 = local_word_408 + 1) {
      local_coord_40a = local_coord_40a + stack_arr_406[local_word_408];
    }
    time_clock_0004(0x2625,&local_coord_40a);
    airfields_0006(0x2625,local_word_6);
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Serialize active flightplan route record to persistent buffer (near implementation) (near at 13f2:05db)
 *
 * Serializes and packs active flightplan route data into persistent savegame buffer with cryptographic XOR scrambling and parity checksum validation.
 *
 * @param void
 * @return void
 */

void flightplan_serialize_route_record_near(void)


{
  char *p_text_dest_1;
  code *p_text_dest_2;
  byte is_valid_3;
  char char_code_4;
  int *base_frame_bp;
  uint word_val_5;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  int local_coord_40e;
  int local_coord_40a;
  undefined2 local_word_408;
  char stack_arr_406 [512];
  byte stack_arr_206 [512];
  undefined4 local_word_6;
  
  sound_stop_000e(0x13f2,stack_arr_206);
  sound_files_002a(0x28d1,*(undefined2 *)0xcd42);
  for (local_word_408 = 0; local_word_408 < 0x200; local_word_408 = local_word_408 + 1) {
    is_valid_3 = sound_files_0004(0x28ce);
    stack_arr_206[local_word_408] = stack_arr_206[local_word_408] ^ is_valid_3;
  }
  word_val_5 = 0;
  is_valid_3 = 0;
  for (local_coord_40e = 0; local_coord_40e < 8; local_coord_40e = local_coord_40e + 1) {
    for (local_word_408 = 0; local_word_408 < 0x200; local_word_408 = local_word_408 + 1) {
      is_valid_3 = is_valid_3 << 1;
      if ((1 << ((byte)local_coord_40e & 0x1f) & (int)(char)stack_arr_206[local_word_408]) != 0) {
        is_valid_3 = is_valid_3 | 1;
      }
      word_val_5 = word_val_5 + 1;
      if ((word_val_5 & 7) == 0) {
        stack_arr_406[(int)word_val_5 / 8 + -1] = is_valid_3;
        is_valid_3 = 0;
      }
    }
  }
  waypoints_00be(0x28ce,stack_arr_206);
  local_word_6 = airfields_00c4(0x2696,stack_arr_206);
  if (local_word_6 == 0) {
    p_text_dest_2 = (code *)swi(0x3f);
    char_code_4 = (*p_text_dest_2)(stack_arr_206);
    p_text_dest_1 = (char *)((int)base_frame_bp + word_val_5 + 0x6c4);
    *p_text_dest_1 = *p_text_dest_1 + char_code_4;
    local_word_6._2_2_ = 0x9fd;
    local_word_6._0_2_ = 3;
    p_text_dest_2 = (code *)swi(0x3f);
    char_code_4 = (*p_text_dest_2)();
    p_text_dest_1 = (char *)(*base_frame_bp + word_val_5 + 0x6c4);
    *p_text_dest_1 = *p_text_dest_1 + char_code_4;
  }
  else {
    digi_sound_002e(0x25e7,local_word_6,0,0);
    time_clock_0004(0x2896,stack_arr_406);
    local_coord_40a = 0;
    for (local_word_408 = 0; local_word_408 < 0x200; local_word_408 = local_word_408 + 1) {
      local_coord_40a = local_coord_40a + stack_arr_406[local_word_408];
    }
    time_clock_0004(0x2625,&local_coord_40a);
    airfields_0006(0x2625,local_word_6);
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Clear all waypoint records and reset flightplan to default formation (far export) (far at 13f2:0772)
 *
 * Clears all 16 waypoint records, resets route geometry and telemetry fields, applies default flight formation parameters, and commits initial state to memory.
 *
 * @param void
 * @return void
 */

void flightplan_reset_route_defaults(void)


{
  char *p_text_dest_1;
  char *p_text_dest_2;
  char *p_text_dest_3;
  uint word_val_4;
  int coord_val_5;
  char *p_text_dest_6;
  char *p_text_dest_7;
  undefined2 word_val_8;
  undefined2 saved_reg_ds;
  int local_coord_6;
  int local_coord_4;
  
  *(undefined2 *)0xcd40 = 0x34bd;
  *(undefined2 *)0xcd3e = 0x220;
  *(undefined2 *)0xcd42 = 0;
  flightplan_set_active_flight_id(0x13f2,0);
  p_text_dest_6 = (char *)0xa0d;
  word_val_4 = 0xffff;
  do {
    if (word_val_4 == 0) break;
    word_val_4 = word_val_4 - 1;
    p_text_dest_2 = p_text_dest_6;
    p_text_dest_6 = p_text_dest_6 + 1;
  } while (*p_text_dest_2 != '\0');
  word_val_4 = ~word_val_4;
  p_text_dest_6 = p_text_dest_6 + -word_val_4;
  p_text_dest_2 = (char *)*(undefined4 *)0xcd3e;
  p_text_dest_7 = (char *)p_text_dest_2;
  for (; word_val_4 != 0; word_val_4 = word_val_4 - 1) {
    p_text_dest_3 = p_text_dest_7;
    p_text_dest_7 = p_text_dest_7 + 1;
    p_text_dest_1 = p_text_dest_6;
    p_text_dest_6 = p_text_dest_6 + 1;
    *p_text_dest_3 = *p_text_dest_1;
  }
  word_val_8 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
  coord_val_5 = (int)*(undefined4 *)0xcd3e;
  *(undefined2 *)(coord_val_5 + 0x1e) = 0;
  *(undefined2 *)(coord_val_5 + 0x1c) = 0;
  word_val_8 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
  coord_val_5 = (int)*(undefined4 *)0xcd3e;
  *(undefined2 *)(coord_val_5 + 0x22) = 0;
  *(undefined2 *)(coord_val_5 + 0x20) = 0;
  word_val_8 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
  coord_val_5 = (int)*(undefined4 *)0xcd3e;
  *(undefined2 *)(coord_val_5 + 0x26) = 0;
  *(undefined2 *)(coord_val_5 + 0x24) = 0;
  word_val_8 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
  coord_val_5 = (int)*(undefined4 *)0xcd3e;
  *(undefined2 *)(coord_val_5 + 0x2a) = 0;
  *(undefined2 *)(coord_val_5 + 0x28) = 0;
  *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x2c) = 0;
  *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x78) = 0;
  *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x76) = 0;
  for (local_coord_4 = 0; local_coord_4 < 0x14; local_coord_4 = local_coord_4 + 1) {
    *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x7a + local_coord_4) = 0;
    *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x8e + local_coord_4) = 0;
  }
  for (local_coord_6 = 0; local_coord_6 < 4; local_coord_6 = local_coord_6 + 1) {
    for (local_coord_4 = 0; local_coord_4 < 0x14; local_coord_4 = local_coord_4 + 1) {
      *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0xa2 + local_coord_6 * 0x14 + local_coord_4) = 0;
    }
    for (local_coord_4 = 0; local_coord_4 < 5; local_coord_4 = local_coord_4 + 1) {
      *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0xf2 + local_coord_6 * 10 + local_coord_4) = 0;
      *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x11a + local_coord_6 * 5 + local_coord_4) = 0;
    }
  }
  for (local_coord_6 = 0; local_coord_6 < 6; local_coord_6 = local_coord_6 + 1) {
    *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x2e + local_coord_6 * 2) = 0;
    *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x3a + local_coord_6 * 2) = 0;
  }
  for (local_coord_6 = 0; local_coord_6 < 4; local_coord_6 = local_coord_6 + 1) {
    coord_val_5 = local_coord_6 * 2;
    *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x46 + coord_val_5) = 0;
    *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x4e + coord_val_5) = 0;
    *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x56 + coord_val_5) = 0;
    *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x5e + coord_val_5) = 0;
    *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x66 + coord_val_5) = 0;
    *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x6e + coord_val_5) = 0;
  }
  *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x12e) = 1;
  *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x12f) = 5;
  *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x130) = 1;
  flightplan_serialize_route_record(0x13f2);
  flightplan_deserialize_route_record(0x13f2);
  flightplan_update_flight_list_ui(0x13f2);
  return;
}


// -------------------------------------------------------------

/**
 * @brief Clear all waypoint records and reset flightplan to default formation (near implementation) (near at 13f2:0773)
 *
 * Clears all 16 waypoint records, resets route geometry and telemetry fields, applies default flight formation parameters, and commits initial state to memory.
 *
 * @param void
 * @return void
 */

void flightplan_reset_route_defaults_near(void)


{
  char *p_text_dest_1;
  char *p_text_dest_2;
  char *p_text_dest_3;
  uint word_val_4;
  int coord_val_5;
  char *p_text_dest_6;
  char *p_text_dest_7;
  undefined2 word_val_8;
  undefined2 saved_reg_ds;
  int local_coord_6;
  int local_coord_4;
  
  *(undefined2 *)0xcd40 = 0x34bd;
  *(undefined2 *)0xcd3e = 0x220;
  *(undefined2 *)0xcd42 = 0;
  flightplan_set_active_flight_id(0x13f2,0);
  p_text_dest_6 = (char *)0xa0d;
  word_val_4 = 0xffff;
  do {
    if (word_val_4 == 0) break;
    word_val_4 = word_val_4 - 1;
    p_text_dest_2 = p_text_dest_6;
    p_text_dest_6 = p_text_dest_6 + 1;
  } while (*p_text_dest_2 != '\0');
  word_val_4 = ~word_val_4;
  p_text_dest_6 = p_text_dest_6 + -word_val_4;
  p_text_dest_2 = (char *)*(undefined4 *)0xcd3e;
  p_text_dest_7 = (char *)p_text_dest_2;
  for (; word_val_4 != 0; word_val_4 = word_val_4 - 1) {
    p_text_dest_3 = p_text_dest_7;
    p_text_dest_7 = p_text_dest_7 + 1;
    p_text_dest_1 = p_text_dest_6;
    p_text_dest_6 = p_text_dest_6 + 1;
    *p_text_dest_3 = *p_text_dest_1;
  }
  word_val_8 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
  coord_val_5 = (int)*(undefined4 *)0xcd3e;
  *(undefined2 *)(coord_val_5 + 0x1e) = 0;
  *(undefined2 *)(coord_val_5 + 0x1c) = 0;
  word_val_8 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
  coord_val_5 = (int)*(undefined4 *)0xcd3e;
  *(undefined2 *)(coord_val_5 + 0x22) = 0;
  *(undefined2 *)(coord_val_5 + 0x20) = 0;
  word_val_8 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
  coord_val_5 = (int)*(undefined4 *)0xcd3e;
  *(undefined2 *)(coord_val_5 + 0x26) = 0;
  *(undefined2 *)(coord_val_5 + 0x24) = 0;
  word_val_8 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
  coord_val_5 = (int)*(undefined4 *)0xcd3e;
  *(undefined2 *)(coord_val_5 + 0x2a) = 0;
  *(undefined2 *)(coord_val_5 + 0x28) = 0;
  *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x2c) = 0;
  *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x78) = 0;
  *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x76) = 0;
  for (local_coord_4 = 0; local_coord_4 < 0x14; local_coord_4 = local_coord_4 + 1) {
    *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x7a + local_coord_4) = 0;
    *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x8e + local_coord_4) = 0;
  }
  for (local_coord_6 = 0; local_coord_6 < 4; local_coord_6 = local_coord_6 + 1) {
    for (local_coord_4 = 0; local_coord_4 < 0x14; local_coord_4 = local_coord_4 + 1) {
      *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0xa2 + local_coord_6 * 0x14 + local_coord_4) = 0;
    }
    for (local_coord_4 = 0; local_coord_4 < 5; local_coord_4 = local_coord_4 + 1) {
      *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0xf2 + local_coord_6 * 10 + local_coord_4) = 0;
      *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x11a + local_coord_6 * 5 + local_coord_4) = 0;
    }
  }
  for (local_coord_6 = 0; local_coord_6 < 6; local_coord_6 = local_coord_6 + 1) {
    *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x2e + local_coord_6 * 2) = 0;
    *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x3a + local_coord_6 * 2) = 0;
  }
  for (local_coord_6 = 0; local_coord_6 < 4; local_coord_6 = local_coord_6 + 1) {
    coord_val_5 = local_coord_6 * 2;
    *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x46 + coord_val_5) = 0;
    *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x4e + coord_val_5) = 0;
    *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x56 + coord_val_5) = 0;
    *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x5e + coord_val_5) = 0;
    *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x66 + coord_val_5) = 0;
    *(undefined2 *)((int)*(undefined4 *)0xcd3e + 0x6e + coord_val_5) = 0;
  }
  *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x12e) = 1;
  *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x12f) = 5;
  *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x130) = 1;
  flightplan_serialize_route_record(0x13f2);
  flightplan_deserialize_route_record(0x13f2);
  flightplan_update_flight_list_ui(0x13f2);
  return;
}


// -------------------------------------------------------------

/**
 * @brief Initialize Flightplan Route & Waypoint Editor dialog window and controls (far export) (far at 13f2:0968)
 *
 * Creates and positions the main flightplan dialog window, flight package listbox, waypoint properties panel, profile controls, action buttons, and modal sub-dialogs.
 *
 * @param void
 * @return void
 */

void flightplan_init_dialog_ui(void)


{
  code *p_text_dest_1;
  int coord_val_2;
  int coord_val_3;
  undefined2 *p_flags_val_4;
  undefined2 saved_reg_ds;
  undefined4 word_val_5;
  int local_coord_c;
  int local_coord_a;
  
  uRam00031710 = picture_000e(0x13f2,0x19,uRam0003171c,uRam0003171e,2,0,0,*(undefined2 *)0xcd0,
                                  *(undefined2 *)0xcd2,10,7,0x14,0x2bdd,0x13f2,0);
  uRam000365d8 = picture_000e(8000,10,uRam00031710,1,0x18,0x19,3,0x9f,0x15,9,1,0x1b,1,0x19,0xa15
                                 );
  picture_000e(8000,5,uRam00031710,1,0x14,0x31,5,0xa1e);
  picture_000e(8000,5,uRam00031710,1,300,0x31,5,0xa2a);
  uRam000365dc = picture_000e(8000,10,uRam00031710,1,0x160,0x123,3,0xef,0x8c,0x1b,1,0x19,0xa31);
  uRam000365f0 = picture_000e(8000,10,uRam00031710,1,0x160,0xf,3,0x11f,0x10c,0x1b,1,0x19,0xa3a);
  for (local_coord_c = 0; local_coord_c < 0x14; local_coord_c = local_coord_c + 1) {
    coord_val_2 = local_coord_c * 0x13 + 0x41;
    word_val_5 = picture_000e(8000,6,uRam00031710,1,0x11,coord_val_2,0x17,0x148,6,0xa43);
    coord_val_3 = local_coord_c * 8;
    *(undefined2 *)(coord_val_3 + 0x1a36) = (int)((ulong)word_val_5 >> 0x10);
    *(undefined2 *)(coord_val_3 + 0x1a34) = (int)word_val_5;
    word_val_5 = picture_000e(8000,6,uRam00031710,1,300,coord_val_2,6,0xa44);
    *(undefined2 *)(coord_val_3 + 0x1a3a) = (int)((ulong)word_val_5 >> 0x10);
    *(undefined2 *)(coord_val_3 + 0x1a38) = (int)word_val_5;
  }
  uRam000365e0 = picture_000e(8000,2,uRam00031710,1,0x167,0x15e,5,0xa45);
  uRam000365e4 = picture_000e(8000,2,uRam00031710,1,0x167,0x17d,5,0xa4c);
  uRam000365e8 = picture_000e(8000,2,uRam00031710,1,0x167,0x19c,5,0xa53);
  uRam000365ec = picture_000e(8000,5,uRam000365f0,1,0,9,5,0xa5a);
  for (local_coord_c = 0; local_coord_c < 4; local_coord_c = local_coord_c + 1) {
    word_val_5 = picture_000e(8000,5,uRam000365f0,1,0x5f,local_coord_c * 0xf + 0x24,5,0xa5b);
    *(undefined2 *)(local_coord_c * 4 + 0x1ad6) = (int)((ulong)word_val_5 >> 0x10);
    *(undefined2 *)(local_coord_c * 4 + 0x1ad4) = (int)word_val_5;
  }
  for (local_coord_c = 0; local_coord_c < 3; local_coord_c = local_coord_c + 1) {
    word_val_5 = picture_000e(8000,5,uRam000365f0,1,0xec,local_coord_c * 0xf + 0x24,5,0xa5c);
    *(undefined2 *)(local_coord_c * 4 + 0x1ae6) = (int)((ulong)word_val_5 >> 0x10);
    *(undefined2 *)(local_coord_c * 4 + 0x1ae4) = (int)word_val_5;
  }
  for (local_coord_a = 0; local_coord_a < 6; local_coord_a = local_coord_a + 1) {
    for (local_coord_c = 0; local_coord_c < 2; local_coord_c = local_coord_c + 1) {
      word_val_5 = picture_000e(8000,5,uRam000365f0,1,local_coord_a * 0x1a + 0x71,local_coord_c * 0xf + 0x7d,5,
                               0xa5d);
      p_flags_val_4 = (undefined2 *)(local_coord_a * 8 + 0x1af0 + local_coord_c * 4);
      p_flags_val_4[1] = (int)((ulong)word_val_5 >> 0x10);
      *p_flags_val_4 = (int)word_val_5;
    }
  }
  for (local_coord_a = 0; local_coord_a < 5; local_coord_a = local_coord_a + 1) {
    for (local_coord_c = 0; local_coord_c < 2; local_coord_c = local_coord_c + 1) {
      word_val_5 = picture_000e(8000,5,uRam000365f0,1,local_coord_a * 0x1a + 0xa5,local_coord_c * 0xf + 0xa1,5,
                               0xa5e);
      p_flags_val_4 = (undefined2 *)(local_coord_a * 8 + 0x1b20 + local_coord_c * 4);
      p_flags_val_4[1] = (int)((ulong)word_val_5 >> 0x10);
      *p_flags_val_4 = (int)word_val_5;
    }
    for (local_coord_c = 0; local_coord_c < 2; local_coord_c = local_coord_c + 1) {
      word_val_5 = picture_000e(8000,5,uRam000365f0,1,local_coord_a * 0x1a + 0xa5,local_coord_c * 0xf + 0xc5,5,
                               0xa5f);
      p_flags_val_4 = (undefined2 *)(local_coord_a * 8 + 0x1b48 + local_coord_c * 4);
      p_flags_val_4[1] = (int)((ulong)word_val_5 >> 0x10);
      *p_flags_val_4 = (int)word_val_5;
    }
    for (local_coord_c = 0; local_coord_c < 2; local_coord_c = local_coord_c + 1) {
      word_val_5 = picture_000e(8000,5,uRam000365f0,1,local_coord_a * 0x1a + 0xa5,local_coord_c * 0xf + 0xe9,5,
                               0xa60);
      p_flags_val_4 = (undefined2 *)(local_coord_a * 8 + 0x1b70 + local_coord_c * 4);
      p_flags_val_4[1] = (int)((ulong)word_val_5 >> 0x10);
      *p_flags_val_4 = (int)word_val_5;
    }
  }
  uRam00036768 = picture_000e(8000,7,uRam00031710,1,0x170,200,0x17,0xf6,0x18,0x5e,9,0,0x1b,1,
                                  0x14,0x2c2c,0x13f2,0);
  uRam0003676c = picture_000e(8000,8,uRam00036768,5,0xa61);
  picture_000e(8000,0x18,uRam00036768,2,10,0x1e,0xe2,0x17,7,4,0x1b,1,0xb,0);
  picture_000e(8000,0x18,uRam00036768,2,10,0x3e,0x70,0x16,7,4,0x1b,1,0xb,0);
  picture_000e(8000,0x18,uRam00036768,2,0x7c,0x3e,0x70,0x16,7,4,0x1b,1,0xb,0);
  picture_000e(8000,5,uRam00036768,1,0x12,0x23,5,0xa62);
  uRam00036600 = picture_000e(8000,5,uRam00036768,1,0x4f,0x23,5,0xa6e);
  uRam000365fc = picture_000e(8000,2,uRam00036768,1,0x7f,0x41,5,0xa6f);
  uRam000365f8 = picture_000e(8000,2,uRam00036768,1,0xd,0x41,5,0xa76);
  uRam000365f4 = picture_000e(8000,5,uRam00036768,1,0x4f,0x23,5,0xa79);
  uRam00036770 = picture_000e(8000,6,uRam00036768,1,0,0,6,0xa7b);
  picture_03e2(8000,uRam00036768,0xb,0);
  uRam00036774 = picture_000e(8000,7,uRam00031710,1,0x1da,0x15b,9,1,0);
  uRam00036778 = picture_000e(8000,5,uRam00036774,5,0xa7c);
  picture_000e(8000,8,uRam00036774,5,0xacc);
  picture_03e2(8000,uRam00036774,0xb,0);
  p_text_dest_1 = (code *)swi(0x3f);
  (*p_text_dest_1)(uRam00031710._2_2_);
  return;
}


// -------------------------------------------------------------

/**
 * @brief Initialize Flightplan Route & Waypoint Editor dialog window and controls (near implementation) (near at 13f2:0969)
 *
 * Creates and positions the main flightplan dialog window, flight package listbox, waypoint properties panel, profile controls, action buttons, and modal sub-dialogs.
 *
 * @param void
 * @return void
 */

void flightplan_init_dialog_ui_near(void)


{
  code *p_text_dest_1;
  int coord_val_2;
  int coord_val_3;
  undefined2 *p_flags_val_4;
  undefined2 saved_reg_ds;
  undefined4 word_val_5;
  int local_coord_c;
  int local_coord_a;
  
  uRam00031710 = picture_000e(0x13f2,0x19,uRam0003171c,uRam0003171e,2,0,0,*(undefined2 *)0xcd0,
                                  *(undefined2 *)0xcd2,10,7,0x14,0x2bdd,0x13f2,0);
  uRam000365d8 = picture_000e(8000,10,uRam00031710,1,0x18,0x19,3,0x9f,0x15,9,1,0x1b,1,0x19,0xa15
                                 );
  picture_000e(8000,5,uRam00031710,1,0x14,0x31,5,0xa1e);
  picture_000e(8000,5,uRam00031710,1,300,0x31,5,0xa2a);
  uRam000365dc = picture_000e(8000,10,uRam00031710,1,0x160,0x123,3,0xef,0x8c,0x1b,1,0x19,0xa31);
  uRam000365f0 = picture_000e(8000,10,uRam00031710,1,0x160,0xf,3,0x11f,0x10c,0x1b,1,0x19,0xa3a);
  for (local_coord_c = 0; local_coord_c < 0x14; local_coord_c = local_coord_c + 1) {
    coord_val_2 = local_coord_c * 0x13 + 0x41;
    word_val_5 = picture_000e(8000,6,uRam00031710,1,0x11,coord_val_2,0x17,0x148,6,0xa43);
    coord_val_3 = local_coord_c * 8;
    *(undefined2 *)(coord_val_3 + 0x1a36) = (int)((ulong)word_val_5 >> 0x10);
    *(undefined2 *)(coord_val_3 + 0x1a34) = (int)word_val_5;
    word_val_5 = picture_000e(8000,6,uRam00031710,1,300,coord_val_2,6,0xa44);
    *(undefined2 *)(coord_val_3 + 0x1a3a) = (int)((ulong)word_val_5 >> 0x10);
    *(undefined2 *)(coord_val_3 + 0x1a38) = (int)word_val_5;
  }
  uRam000365e0 = picture_000e(8000,2,uRam00031710,1,0x167,0x15e,5,0xa45);
  uRam000365e4 = picture_000e(8000,2,uRam00031710,1,0x167,0x17d,5,0xa4c);
  uRam000365e8 = picture_000e(8000,2,uRam00031710,1,0x167,0x19c,5,0xa53);
  uRam000365ec = picture_000e(8000,5,uRam000365f0,1,0,9,5,0xa5a);
  for (local_coord_c = 0; local_coord_c < 4; local_coord_c = local_coord_c + 1) {
    word_val_5 = picture_000e(8000,5,uRam000365f0,1,0x5f,local_coord_c * 0xf + 0x24,5,0xa5b);
    *(undefined2 *)(local_coord_c * 4 + 0x1ad6) = (int)((ulong)word_val_5 >> 0x10);
    *(undefined2 *)(local_coord_c * 4 + 0x1ad4) = (int)word_val_5;
  }
  for (local_coord_c = 0; local_coord_c < 3; local_coord_c = local_coord_c + 1) {
    word_val_5 = picture_000e(8000,5,uRam000365f0,1,0xec,local_coord_c * 0xf + 0x24,5,0xa5c);
    *(undefined2 *)(local_coord_c * 4 + 0x1ae6) = (int)((ulong)word_val_5 >> 0x10);
    *(undefined2 *)(local_coord_c * 4 + 0x1ae4) = (int)word_val_5;
  }
  for (local_coord_a = 0; local_coord_a < 6; local_coord_a = local_coord_a + 1) {
    for (local_coord_c = 0; local_coord_c < 2; local_coord_c = local_coord_c + 1) {
      word_val_5 = picture_000e(8000,5,uRam000365f0,1,local_coord_a * 0x1a + 0x71,local_coord_c * 0xf + 0x7d,5,
                               0xa5d);
      p_flags_val_4 = (undefined2 *)(local_coord_a * 8 + 0x1af0 + local_coord_c * 4);
      p_flags_val_4[1] = (int)((ulong)word_val_5 >> 0x10);
      *p_flags_val_4 = (int)word_val_5;
    }
  }
  for (local_coord_a = 0; local_coord_a < 5; local_coord_a = local_coord_a + 1) {
    for (local_coord_c = 0; local_coord_c < 2; local_coord_c = local_coord_c + 1) {
      word_val_5 = picture_000e(8000,5,uRam000365f0,1,local_coord_a * 0x1a + 0xa5,local_coord_c * 0xf + 0xa1,5,
                               0xa5e);
      p_flags_val_4 = (undefined2 *)(local_coord_a * 8 + 0x1b20 + local_coord_c * 4);
      p_flags_val_4[1] = (int)((ulong)word_val_5 >> 0x10);
      *p_flags_val_4 = (int)word_val_5;
    }
    for (local_coord_c = 0; local_coord_c < 2; local_coord_c = local_coord_c + 1) {
      word_val_5 = picture_000e(8000,5,uRam000365f0,1,local_coord_a * 0x1a + 0xa5,local_coord_c * 0xf + 0xc5,5,
                               0xa5f);
      p_flags_val_4 = (undefined2 *)(local_coord_a * 8 + 0x1b48 + local_coord_c * 4);
      p_flags_val_4[1] = (int)((ulong)word_val_5 >> 0x10);
      *p_flags_val_4 = (int)word_val_5;
    }
    for (local_coord_c = 0; local_coord_c < 2; local_coord_c = local_coord_c + 1) {
      word_val_5 = picture_000e(8000,5,uRam000365f0,1,local_coord_a * 0x1a + 0xa5,local_coord_c * 0xf + 0xe9,5,
                               0xa60);
      p_flags_val_4 = (undefined2 *)(local_coord_a * 8 + 0x1b70 + local_coord_c * 4);
      p_flags_val_4[1] = (int)((ulong)word_val_5 >> 0x10);
      *p_flags_val_4 = (int)word_val_5;
    }
  }
  uRam00036768 = picture_000e(8000,7,uRam00031710,1,0x170,200,0x17,0xf6,0x18,0x5e,9,0,0x1b,1,
                                  0x14,0x2c2c,0x13f2,0);
  uRam0003676c = picture_000e(8000,8,uRam00036768,5,0xa61);
  picture_000e(8000,0x18,uRam00036768,2,10,0x1e,0xe2,0x17,7,4,0x1b,1,0xb,0);
  picture_000e(8000,0x18,uRam00036768,2,10,0x3e,0x70,0x16,7,4,0x1b,1,0xb,0);
  picture_000e(8000,0x18,uRam00036768,2,0x7c,0x3e,0x70,0x16,7,4,0x1b,1,0xb,0);
  picture_000e(8000,5,uRam00036768,1,0x12,0x23,5,0xa62);
  uRam00036600 = picture_000e(8000,5,uRam00036768,1,0x4f,0x23,5,0xa6e);
  uRam000365fc = picture_000e(8000,2,uRam00036768,1,0x7f,0x41,5,0xa6f);
  uRam000365f8 = picture_000e(8000,2,uRam00036768,1,0xd,0x41,5,0xa76);
  uRam000365f4 = picture_000e(8000,5,uRam00036768,1,0x4f,0x23,5,0xa79);
  uRam00036770 = picture_000e(8000,6,uRam00036768,1,0,0,6,0xa7b);
  picture_03e2(8000,uRam00036768,0xb,0);
  uRam00036774 = picture_000e(8000,7,uRam00031710,1,0x1da,0x15b,9,1,0);
  uRam00036778 = picture_000e(8000,5,uRam00036774,5,0xa7c);
  picture_000e(8000,8,uRam00036774,5,0xacc);
  picture_03e2(8000,uRam00036774,0xb,0);
  p_text_dest_1 = (code *)swi(0x3f);
  (*p_text_dest_1)(uRam00031710._2_2_);
  return;
}


// -------------------------------------------------------------

/**
 * @brief Scan and load all 20 flight package routes from mission catalog (far export) (far at 13f2:14e6)
 *
 * Scans persistent flight route catalog, deserializes all 20 possible flight packages into memory, selects default active flight, and updates user interface.
 *
 * @param void
 * @return void
 */

void flightplan_load_all_flight_routes(void)


{
  int base_frame_bp;
  int coord_val_1;
  int coord_val_2;
  undefined2 word_val_3;
  undefined2 word_val_4;
  undefined2 saved_reg_ds;
  long long_val_5;
  undefined1 stack_arr_6e [100];
  undefined4 local_word_a;
  undefined2 local_word_6;
  int local_coord_4;
  int local_coord_2;
  
  long_val_5 = CONCAT22(local_word_a._2_2_,(undefined2)local_word_a);
  word_val_3 = 0x13f2;
  local_coord_2 = base_frame_bp + 1;
  coord_val_1 = 0;
  for (coord_val_2 = 0; local_word_a = long_val_5, coord_val_2 < 0x14; coord_val_2 = coord_val_2 + 1) {
    waypoints_00be(word_val_3,stack_arr_6e);
    word_val_3 = 0x25e7;
    long_val_5 = airfields_00c4(0x2696,stack_arr_6e);
    if (long_val_5 == 0) {
      *(undefined1 *)(coord_val_2 * 0x132 + 0x220) = 0;
      *(undefined1 *)(coord_val_2 * 0x132 + 0x350) = 0;
    }
    else {
      local_word_a = long_val_5;
      digi_sound_002e(0x25e7,long_val_5,0,0);
      airfields_0006(0x2896,local_word_a);
      local_coord_4 = coord_val_2 * 0x132 + 0x220;
      *(undefined2 *)0xcd40 = 0x34bd;
      *(int *)0xcd3e = local_coord_4;
      *(int *)0xcd42 = coord_val_2;
      local_word_6 = 0x34bd;
      word_val_3 = 0x13f2;
      flightplan_deserialize_route_record(0x25e7);
      long_val_5 = local_word_a;
      if (*(char *)(local_coord_4 + 0x130) != '\0') {
        coord_val_1 = coord_val_1 + 1;
      }
    }
    *(int *)(coord_val_2 * 2 + -0x32bc) = coord_val_2;
  }
  word_val_4 = word_val_3;
  if (coord_val_1 == 0) {
    word_val_4 = 0x13f2;
    flightplan_reset_route_defaults(word_val_3);
  }
  *(undefined2 *)0xcd40 = 0x34bd;
  *(undefined2 *)0xcd3e = 0x220;
  *(undefined2 *)0xcd42 = 0;
  coord_val_1 = flightplan_query_active_flight_id(word_val_4);
  flightplan_set_active_flight_id(0x13f2,0);
  if (((-1 < coord_val_1) && (coord_val_1 < 0x14)) && (*(char *)(coord_val_1 * 0x132 + 0x350) != '\0')) {
    *(undefined2 *)0xcd40 = 0x34bd;
    *(int *)0xcd3e = coord_val_1 * 0x132 + 0x220;
    *(int *)0xcd42 = coord_val_1;
    flightplan_set_active_flight_id(0x13f2,coord_val_1);
  }
  flightplan_update_flight_list_ui(0x13f2);
  return;
}


// -------------------------------------------------------------

/**
 * @brief Scan and load all 20 flight package routes from mission catalog (near implementation) (near at 13f2:14e7)
 *
 * Scans persistent flight route catalog, deserializes all 20 possible flight packages into memory, selects default active flight, and updates user interface.
 *
 * @param void
 * @return void
 */

void flightplan_load_all_flight_routes_near(void)


{
  int coord_val_1;
  int coord_val_2;
  undefined2 word_val_3;
  undefined2 word_val_4;
  undefined2 saved_reg_ds;
  long long_val_5;
  undefined1 stack_arr_6e [100];
  undefined4 local_word_a;
  undefined2 local_word_6;
  int local_coord_4;
  
  long_val_5 = CONCAT22(local_word_a._2_2_,(undefined2)local_word_a);
  word_val_3 = 0x13f2;
  coord_val_1 = 0;
  for (coord_val_2 = 0; local_word_a = long_val_5, coord_val_2 < 0x14; coord_val_2 = coord_val_2 + 1) {
    waypoints_00be(word_val_3,stack_arr_6e);
    word_val_3 = 0x25e7;
    long_val_5 = airfields_00c4(0x2696,stack_arr_6e);
    if (long_val_5 == 0) {
      *(undefined1 *)(coord_val_2 * 0x132 + 0x220) = 0;
      *(undefined1 *)(coord_val_2 * 0x132 + 0x350) = 0;
    }
    else {
      local_word_a = long_val_5;
      digi_sound_002e(0x25e7,long_val_5,0,0);
      airfields_0006(0x2896,local_word_a);
      local_coord_4 = coord_val_2 * 0x132 + 0x220;
      *(undefined2 *)0xcd40 = 0x34bd;
      *(int *)0xcd3e = local_coord_4;
      *(int *)0xcd42 = coord_val_2;
      local_word_6 = 0x34bd;
      word_val_3 = 0x13f2;
      flightplan_deserialize_route_record(0x25e7);
      long_val_5 = local_word_a;
      if (*(char *)(local_coord_4 + 0x130) != '\0') {
        coord_val_1 = coord_val_1 + 1;
      }
    }
    *(int *)(coord_val_2 * 2 + -0x32bc) = coord_val_2;
  }
  word_val_4 = word_val_3;
  if (coord_val_1 == 0) {
    word_val_4 = 0x13f2;
    flightplan_reset_route_defaults(word_val_3);
  }
  *(undefined2 *)0xcd40 = 0x34bd;
  *(undefined2 *)0xcd3e = 0x220;
  *(undefined2 *)0xcd42 = 0;
  coord_val_1 = flightplan_query_active_flight_id(word_val_4);
  flightplan_set_active_flight_id(0x13f2,0);
  if (((-1 < coord_val_1) && (coord_val_1 < 0x14)) && (*(char *)(coord_val_1 * 0x132 + 0x350) != '\0')) {
    *(undefined2 *)0xcd40 = 0x34bd;
    *(int *)0xcd3e = coord_val_1 * 0x132 + 0x220;
    *(int *)0xcd42 = coord_val_1;
    flightplan_set_active_flight_id(0x13f2,coord_val_1);
  }
  flightplan_update_flight_list_ui(0x13f2);
  return;
}


// -------------------------------------------------------------

/**
 * @brief Refresh flight package listbox and selected flight details (far export) (far at 13f2:1623)
 *
 * Updates flight package listbox entries, enables active flight rows, highlights currently selected flight, and updates summary labels in editor window.
 *
 * @param void
 * @return void
 */

void flightplan_update_flight_list_ui(void)


{
  char *p_text_dest_1;
  char *p_text_dest_2;
  char char_code_3;
  char char_code_4;
  int coord_val_5;
  int coord_val_6;
  int coord_val_7;
  uint word_val_8;
  char *p_text_dest_9;
  int base_frame_bp;
  char *p_text_dest_10;
  undefined2 word_val_11;
  undefined2 saved_reg_ds;
  bool is_valid_12;
  bool is_valid_13;
  bool is_valid_14;
  int local_coord_98;
  int local_coord_94;
  int local_coord_90;
  int local_coord_8a;
  undefined1 stack_arr_88 [100];
  undefined2 *p_stack_buf_24;
  undefined2 local_word_22;
  int *p_stack_buf_20;
  int *p_stack_buf_1e;
  undefined2 local_word_1c;
  undefined2 local_word_1a;
  undefined2 local_word_e;
  undefined2 local_word_c;
  undefined2 local_word_a;
  undefined2 *p_stack_buf_6;
  undefined2 local_word_4;
  int local_coord_2;
  
  local_coord_2 = base_frame_bp + 1;
  local_coord_90 = 0;
  word_val_11 = 0x2894;
  sb_driver_0002(0x13f2,0xcd44);
  for (local_coord_8a = 0; local_coord_8a < 0x14; local_coord_8a = local_coord_8a + 1) {
    if (*(char *)(local_coord_8a * 0x132 + 0x350) != '\0') {
      *(int *)(local_coord_90 * 2 + -0x32bc) = local_coord_8a;
      local_coord_90 = local_coord_90 + 1;
    }
  }
  for (local_coord_8a = local_coord_90; local_coord_8a < 0x14; local_coord_8a = local_coord_8a + 1) {
    p_stack_buf_24 = (undefined2 *)(local_coord_8a * 8 + 0x1a34);
    local_word_22 = 0x34bd;
    picture_03e2(word_val_11,*p_stack_buf_24,*(undefined2 *)(local_coord_8a * 8 + 0x1a36),0x1d,9,0,6,0xae6);
    word_val_11 = 8000;
    picture_03e2(8000,p_stack_buf_24[2],p_stack_buf_24[3],0x1d,9,0,6,0xae7);
  }
  local_coord_90 = 1;
  do {
    if (local_coord_90 == 0) {
      is_valid_12 = false;
      local_coord_94 = 0;
      for (local_coord_8a = 0; local_coord_8a < 0x14; local_coord_8a = local_coord_8a + 1) {
        coord_val_5 = *(int *)(local_coord_8a * 2 + -0x32bc);
        if (-1 < coord_val_5) {
          is_valid_13 = false;
          if (*(int *)0xcd40 == 0x34bd) {
            is_valid_13 = coord_val_5 * 0x132 + 0x220 == *(int *)0xcd3e;
          }
          if (is_valid_13) {
            is_valid_12 = true;
            flightplan_display_route_properties(word_val_11,*(undefined2 *)0xcd3e,*(undefined2 *)0xcd40);
            coord_val_7 = local_coord_8a * 8;
            local_word_e = 0x34bd;
            picture_03e2(0x13f2,*(undefined2 *)(coord_val_7 + 0x1a34),*(undefined2 *)(coord_val_7 + 0x1a36),
                          0x1d,7,0xf,10,1,0);
            picture_03e2(8000,*(undefined2 *)(coord_val_7 + 0x1a38),*(undefined2 *)(coord_val_7 + 0x1a3a),0x1d,
                          7,0xf,0);
          }
          else {
            coord_val_7 = local_coord_8a * 8;
            local_word_c = 0x34bd;
            picture_03e2(word_val_11,*(undefined2 *)(coord_val_7 + 0x1a34),*(undefined2 *)(coord_val_7 + 0x1a36),
                          0x1d,7,0xc,10,0,0);
            picture_03e2(8000,*(undefined2 *)(coord_val_7 + 0x1a38),*(undefined2 *)(coord_val_7 + 0x1a3a),0x1d,
                          7,0xc,0);
          }
          local_word_a = 0x34bd;
          waypoints_00be(8000,stack_arr_88);
          p_stack_buf_6 = (undefined2 *)(local_coord_8a * 8 + 0x1a34);
          local_word_4 = 0x34bd;
          picture_03e2(0x2696,*p_stack_buf_6,*(undefined2 *)(local_coord_8a * 8 + 0x1a36),0x1d,9,1,6,
                        stack_arr_88);
          waypoints_00be(8000,stack_arr_88);
          word_val_11 = 8000;
          picture_03e2(0x2696,p_stack_buf_6[2],p_stack_buf_6[3],0x1d,9,1,6,stack_arr_88);
          local_coord_94 = coord_val_5;
        }
      }
      picture_03e2(word_val_11,uRam00036768,uRam0003676a,0x1d,9,0,0);
      *(undefined2 *)0x7e0 = 0;
      if (!is_valid_12) {
        *(int *)0xcd42 = local_coord_94;
        *(undefined2 *)0xcd40 = 0x34bd;
        *(int *)0xcd3e = local_coord_94 * 0x132 + 0x220;
        flightplan_set_active_flight_id(8000,local_coord_94);
        flightplan_update_flight_list_ui(0x13f2);
      }
      return;
    }
    local_coord_90 = 0;
    for (local_coord_8a = 0; local_coord_98 = local_coord_8a, local_coord_8a < 0x14; local_coord_8a = local_coord_8a + 1) {
LAB_13f2_1730:
      local_coord_98 = local_coord_98 + 1;
      if (local_coord_98 < 0x14) {
        if (local_coord_8a != local_coord_98) {
          p_stack_buf_20 = (int *)(local_coord_8a * 2 + -0x32bc);
          coord_val_5 = *p_stack_buf_20;
          p_stack_buf_1e = (int *)(local_coord_98 * 2 + -0x32bc);
          coord_val_7 = *p_stack_buf_1e;
          if ((((-1 < coord_val_5) && (-1 < coord_val_7)) && (*(char *)(coord_val_5 * 0x132 + 0x350) != '\0')) &&
             (*(char *)(coord_val_7 * 0x132 + 0x350) != '\0')) {
            coord_val_6 = coord_val_5 * 0x132;
            p_text_dest_9 = (char *)(coord_val_6 + 0x220);
            char_code_3 = *(char *)(coord_val_6 + 0x34f);
            local_word_1c = CONCAT11((char)((uint)coord_val_6 >> 8),char_code_3);
            local_word_1a = 0x34bd;
            p_text_dest_10 = (char *)(coord_val_7 * 0x132 + 0x220);
            char_code_4 = *(char *)(coord_val_7 * 0x132 + 0x34f);
            if (char_code_4 <= char_code_3) {
              if (char_code_3 != char_code_4) goto LAB_13f2_1730;
              word_val_8 = 0xffff;
              do {
                if (word_val_8 == 0) break;
                word_val_8 = word_val_8 - 1;
                p_text_dest_1 = p_text_dest_10;
                p_text_dest_10 = p_text_dest_10 + 1;
              } while (*p_text_dest_1 != '\0');
              word_val_8 = ~word_val_8;
              is_valid_14 = SBORROW2((int)p_text_dest_10,word_val_8);
              p_text_dest_10 = p_text_dest_10 + -word_val_8;
              is_valid_13 = (int)p_text_dest_10 < 0;
              is_valid_12 = p_text_dest_10 == (char *)0x0;
              do {
                if (word_val_8 == 0) break;
                word_val_8 = word_val_8 - 1;
                p_text_dest_2 = p_text_dest_10;
                p_text_dest_10 = p_text_dest_10 + 1;
                p_text_dest_1 = p_text_dest_9;
                p_text_dest_9 = p_text_dest_9 + 1;
                char_code_4 = *p_text_dest_2;
                char_code_3 = *p_text_dest_1;
                is_valid_14 = SBORROW1(char_code_3,char_code_4);
                is_valid_13 = (char)(char_code_3 - char_code_4) < '\0';
                is_valid_12 = char_code_3 == char_code_4;
              } while (is_valid_12);
              if (is_valid_12 || is_valid_14 != is_valid_13) goto LAB_13f2_1730;
            }
            *p_stack_buf_20 = coord_val_7;
            *p_stack_buf_1e = coord_val_5;
            local_coord_90 = local_coord_90 + 1;
          }
        }
        goto LAB_13f2_1730;
      }
    }
  } while( true );
}


// -------------------------------------------------------------

/**
 * @brief Refresh flight package listbox and selected flight details (near implementation) (near at 13f2:1624)
 *
 * Updates flight package listbox entries, enables active flight rows, highlights currently selected flight, and updates summary labels in editor window.
 *
 * @param void
 * @return void
 */

void flightplan_update_flight_list_ui_near(void)


{
  char *p_text_dest_1;
  char *p_text_dest_2;
  char char_code_3;
  char char_code_4;
  int coord_val_5;
  int coord_val_6;
  int coord_val_7;
  uint word_val_8;
  char *p_text_dest_9;
  char *p_text_dest_10;
  undefined2 word_val_11;
  undefined2 saved_reg_ds;
  bool is_valid_12;
  bool is_valid_13;
  bool is_valid_14;
  int local_coord_98;
  int local_coord_94;
  int local_coord_90;
  int local_coord_8a;
  undefined1 stack_arr_88 [100];
  undefined2 *p_stack_buf_24;
  undefined2 local_word_22;
  int *p_stack_buf_20;
  int *p_stack_buf_1e;
  undefined2 local_word_1c;
  undefined2 local_word_1a;
  undefined2 local_word_e;
  undefined2 local_word_c;
  undefined2 local_word_a;
  undefined2 *p_stack_buf_6;
  undefined2 local_word_4;
  
  local_coord_90 = 0;
  word_val_11 = 0x2894;
  sb_driver_0002(0x13f2,0xcd44);
  for (local_coord_8a = 0; local_coord_8a < 0x14; local_coord_8a = local_coord_8a + 1) {
    if (*(char *)(local_coord_8a * 0x132 + 0x350) != '\0') {
      *(int *)(local_coord_90 * 2 + -0x32bc) = local_coord_8a;
      local_coord_90 = local_coord_90 + 1;
    }
  }
  for (local_coord_8a = local_coord_90; local_coord_8a < 0x14; local_coord_8a = local_coord_8a + 1) {
    p_stack_buf_24 = (undefined2 *)(local_coord_8a * 8 + 0x1a34);
    local_word_22 = 0x34bd;
    picture_03e2(word_val_11,*p_stack_buf_24,*(undefined2 *)(local_coord_8a * 8 + 0x1a36),0x1d,9,0,6,0xae6);
    word_val_11 = 8000;
    picture_03e2(8000,p_stack_buf_24[2],p_stack_buf_24[3],0x1d,9,0,6,0xae7);
  }
  local_coord_90 = 1;
  do {
    if (local_coord_90 == 0) {
      is_valid_12 = false;
      local_coord_94 = 0;
      for (local_coord_8a = 0; local_coord_8a < 0x14; local_coord_8a = local_coord_8a + 1) {
        coord_val_5 = *(int *)(local_coord_8a * 2 + -0x32bc);
        if (-1 < coord_val_5) {
          is_valid_13 = false;
          if (*(int *)0xcd40 == 0x34bd) {
            is_valid_13 = coord_val_5 * 0x132 + 0x220 == *(int *)0xcd3e;
          }
          if (is_valid_13) {
            is_valid_12 = true;
            flightplan_display_route_properties(word_val_11,*(undefined2 *)0xcd3e,*(undefined2 *)0xcd40);
            coord_val_7 = local_coord_8a * 8;
            local_word_e = 0x34bd;
            picture_03e2(0x13f2,*(undefined2 *)(coord_val_7 + 0x1a34),*(undefined2 *)(coord_val_7 + 0x1a36),
                          0x1d,7,0xf,10,1,0);
            picture_03e2(8000,*(undefined2 *)(coord_val_7 + 0x1a38),*(undefined2 *)(coord_val_7 + 0x1a3a),0x1d,
                          7,0xf,0);
          }
          else {
            coord_val_7 = local_coord_8a * 8;
            local_word_c = 0x34bd;
            picture_03e2(word_val_11,*(undefined2 *)(coord_val_7 + 0x1a34),*(undefined2 *)(coord_val_7 + 0x1a36),
                          0x1d,7,0xc,10,0,0);
            picture_03e2(8000,*(undefined2 *)(coord_val_7 + 0x1a38),*(undefined2 *)(coord_val_7 + 0x1a3a),0x1d,
                          7,0xc,0);
          }
          local_word_a = 0x34bd;
          waypoints_00be(8000,stack_arr_88);
          p_stack_buf_6 = (undefined2 *)(local_coord_8a * 8 + 0x1a34);
          local_word_4 = 0x34bd;
          picture_03e2(0x2696,*p_stack_buf_6,*(undefined2 *)(local_coord_8a * 8 + 0x1a36),0x1d,9,1,6,
                        stack_arr_88);
          waypoints_00be(8000,stack_arr_88);
          word_val_11 = 8000;
          picture_03e2(0x2696,p_stack_buf_6[2],p_stack_buf_6[3],0x1d,9,1,6,stack_arr_88);
          local_coord_94 = coord_val_5;
        }
      }
      picture_03e2(word_val_11,uRam00036768,uRam0003676a,0x1d,9,0,0);
      *(undefined2 *)0x7e0 = 0;
      if (!is_valid_12) {
        *(int *)0xcd42 = local_coord_94;
        *(undefined2 *)0xcd40 = 0x34bd;
        *(int *)0xcd3e = local_coord_94 * 0x132 + 0x220;
        flightplan_set_active_flight_id(8000,local_coord_94);
        flightplan_update_flight_list_ui(0x13f2);
      }
      return;
    }
    local_coord_90 = 0;
    for (local_coord_8a = 0; local_coord_98 = local_coord_8a, local_coord_8a < 0x14; local_coord_8a = local_coord_8a + 1) {
LAB_13f2_1730:
      local_coord_98 = local_coord_98 + 1;
      if (local_coord_98 < 0x14) {
        if (local_coord_8a != local_coord_98) {
          p_stack_buf_20 = (int *)(local_coord_8a * 2 + -0x32bc);
          coord_val_5 = *p_stack_buf_20;
          p_stack_buf_1e = (int *)(local_coord_98 * 2 + -0x32bc);
          coord_val_7 = *p_stack_buf_1e;
          if ((((-1 < coord_val_5) && (-1 < coord_val_7)) && (*(char *)(coord_val_5 * 0x132 + 0x350) != '\0')) &&
             (*(char *)(coord_val_7 * 0x132 + 0x350) != '\0')) {
            coord_val_6 = coord_val_5 * 0x132;
            p_text_dest_9 = (char *)(coord_val_6 + 0x220);
            char_code_3 = *(char *)(coord_val_6 + 0x34f);
            local_word_1c = CONCAT11((char)((uint)coord_val_6 >> 8),char_code_3);
            local_word_1a = 0x34bd;
            p_text_dest_10 = (char *)(coord_val_7 * 0x132 + 0x220);
            char_code_4 = *(char *)(coord_val_7 * 0x132 + 0x34f);
            if (char_code_4 <= char_code_3) {
              if (char_code_3 != char_code_4) goto LAB_13f2_1730;
              word_val_8 = 0xffff;
              do {
                if (word_val_8 == 0) break;
                word_val_8 = word_val_8 - 1;
                p_text_dest_1 = p_text_dest_10;
                p_text_dest_10 = p_text_dest_10 + 1;
              } while (*p_text_dest_1 != '\0');
              word_val_8 = ~word_val_8;
              is_valid_14 = SBORROW2((int)p_text_dest_10,word_val_8);
              p_text_dest_10 = p_text_dest_10 + -word_val_8;
              is_valid_13 = (int)p_text_dest_10 < 0;
              is_valid_12 = p_text_dest_10 == (char *)0x0;
              do {
                if (word_val_8 == 0) break;
                word_val_8 = word_val_8 - 1;
                p_text_dest_2 = p_text_dest_10;
                p_text_dest_10 = p_text_dest_10 + 1;
                p_text_dest_1 = p_text_dest_9;
                p_text_dest_9 = p_text_dest_9 + 1;
                char_code_4 = *p_text_dest_2;
                char_code_3 = *p_text_dest_1;
                is_valid_14 = SBORROW1(char_code_3,char_code_4);
                is_valid_13 = (char)(char_code_3 - char_code_4) < '\0';
                is_valid_12 = char_code_3 == char_code_4;
              } while (is_valid_12);
              if (is_valid_12 || is_valid_14 != is_valid_13) goto LAB_13f2_1730;
            }
            *p_stack_buf_20 = coord_val_7;
            *p_stack_buf_1e = coord_val_5;
            local_coord_90 = local_coord_90 + 1;
          }
        }
        goto LAB_13f2_1730;
      }
    }
  } while( true );
}


// -------------------------------------------------------------

/**
 * @brief Format and display waypoint route properties for selected flight (far export) (far at 13f2:1a8a)
 *
 * Formats and displays all waypoint parameters (TOT, speeds, planned altitudes, callsigns, payload delivery codes) in right-hand flight properties panel.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_flight_record: Far pointer to active flight record buffer
 * @return void
 */

void flightplan_display_route_properties(undefined2 caller_context,undefined4 param_arg2)


{
  int coord_val_1;
  int base_frame_bp;
  undefined2 word_val_2;
  undefined2 word_val_3;
  undefined2 word_val_4;
  undefined2 saved_reg_ds;
  undefined4 word_val_5;
  undefined1 stack_arr_92 [100];
  undefined4 local_word_2e;
  undefined4 local_word_2a;
  int local_coord_26;
  int local_coord_24;
  undefined2 local_word_20;
  undefined2 local_word_1e;
  undefined2 local_word_1c;
  undefined2 local_word_1a;
  undefined2 local_word_18;
  undefined2 local_word_16;
  undefined2 local_word_14;
  undefined2 local_word_12;
  int local_coord_10;
  undefined2 local_word_e;
  int local_coord_c;
  int local_coord_a;
  undefined2 local_word_8;
  undefined2 local_word_6;
  undefined2 local_word_4;
  int local_coord_2;
  
  local_coord_2 = base_frame_bp + 1;
  coord_val_1 = (int)param_arg2;
  word_val_2 = (undefined2)((ulong)param_arg2 >> 0x10);
  if ((*(int *)0xd750 == 6) && (*(char *)(coord_val_1 + 0x12f) < '\x04')) {
    picture_03e2(0x13f2,uRam00036778,uRam0003677a,5,0xaf2);
    picture_03e2(8000,uRam00036774,uRam00036776,0x1d,0xb,9,1,0);
  }
  else if ((*(char *)(coord_val_1 + 0x130) == '\x01') || (*(char *)(coord_val_1 + 0x130) == '\n')) {
    picture_03e2(0x13f2,uRam00036774,uRam00036776,0x1d,9,0,0);
  }
  else {
    picture_03e2(0x13f2,uRam00036778,uRam0003677a,5,0xb41);
    picture_03e2(8000,uRam00036774,uRam00036776,0x1d,0xb,9,1,0);
  }
  waypoints_00be(8000,stack_arr_92);
  picture_03e2(0x2696,(undefined2)uRam000365ec,uRam000365ec._2_2_,0x1d,5,stack_arr_92);
  word_val_3 = (undefined2)((ulong)uRam000365f0 >> 0x10);
  word_val_4 = (undefined2)((ulong)uRam000365ec >> 0x10);
  local_coord_24 = ((*(int *)((int)uRam000365f0 + 0x16) - *(int *)((int)uRam000365f0 + 0x12)) -
              *(int *)((int)uRam000365ec + 0x20)) / 2 + -4;
  picture_03e2(8000,(int)uRam000365ec,word_val_4,0x1d,1,local_coord_24,9,9,1,0xb,0);
  local_word_1e = *(undefined2 *)(coord_val_1 + 0x1e);
  local_word_20 = *(undefined2 *)(coord_val_1 + 0x1c);
  local_word_2e = preferences_00aa(8000);
  preferences_0008(0x280f,local_word_1e,local_word_20);
  local_word_2a = preferences_00aa(0x280f);
  waypoints_00be(0x280f,stack_arr_92);
  picture_03e2(0x2696,uRam000366a4,uRam000366a6,0x1d,5,stack_arr_92);
  local_word_1a = *(undefined2 *)(coord_val_1 + 0x26);
  local_word_1c = *(undefined2 *)(coord_val_1 + 0x24);
  word_val_5 = preferences_00aa(8000);
  local_word_2e = word_val_5;
  preferences_0008(0x280f,local_word_1a,local_word_1c);
  word_val_5 = preferences_00aa(0x280f);
  local_word_2a = word_val_5;
  waypoints_00be(0x280f,stack_arr_92);
  picture_03e2(0x2696,uRam000366a8,uRam000366aa,0x1d,5,stack_arr_92);
  local_word_16 = *(undefined2 *)(coord_val_1 + 0x2a);
  local_word_18 = *(undefined2 *)(coord_val_1 + 0x28);
  word_val_5 = preferences_00aa(8000);
  local_word_2e = word_val_5;
  preferences_0008(0x280f,local_word_16,local_word_18);
  word_val_5 = preferences_00aa(0x280f);
  local_word_2a = word_val_5;
  waypoints_00be(0x280f,stack_arr_92);
  picture_03e2(0x2696,uRam000366ac,uRam000366ae,0x1d,5,stack_arr_92);
  local_word_12 = *(undefined2 *)(coord_val_1 + 0x22);
  local_word_14 = *(undefined2 *)(coord_val_1 + 0x20);
  word_val_5 = preferences_00aa(8000);
  local_word_2e = word_val_5;
  preferences_0008(0x280f,local_word_12,local_word_14);
  word_val_5 = preferences_00aa(0x280f);
  local_word_2a = word_val_5;
  waypoints_00be(0x280f,stack_arr_92);
  picture_03e2(0x2696,uRam000366b0,uRam000366b2,0x1d,5,stack_arr_92);
  waypoints_00be(8000,stack_arr_92);
  picture_03e2(0x2696,uRam000366b4,uRam000366b6,0x1d,5,stack_arr_92);
  waypoints_00be(8000,stack_arr_92);
  picture_03e2(0x2696,uRam000366b8,uRam000366ba,0x1d,5,stack_arr_92);
  waypoints_00be(8000,stack_arr_92);
  picture_03e2(0x2696,uRam000366bc,uRam000366be,0x1d,5,stack_arr_92);
  for (local_coord_26 = 0; local_coord_26 < *(int *)0xdaa + 5; local_coord_26 = local_coord_26 + 1) {
    local_coord_10 = local_coord_26 * 2;
    waypoints_00be(8000,stack_arr_92);
    coord_val_1 = local_coord_26 * 8;
    local_word_e = 0x34bd;
    picture_03e2(0x2696,*(undefined2 *)(coord_val_1 + 0x1af0),*(undefined2 *)(coord_val_1 + 0x1af2),0x1d,5,
                  stack_arr_92);
    waypoints_00be(8000,stack_arr_92);
    picture_03e2(0x2696,*(undefined2 *)(coord_val_1 + 0x1af4),*(undefined2 *)(coord_val_1 + 0x1af6),0x1d,5,
                  stack_arr_92);
  }
  for (local_coord_26 = 0; local_coord_26 < *(int *)0xdaa + 3; local_coord_26 = local_coord_26 + 1) {
    local_coord_c = local_coord_26 * 2;
    waypoints_00be(8000,stack_arr_92);
    coord_val_1 = local_coord_26 * 8;
    local_word_8 = 0x34bd;
    local_coord_a = coord_val_1;
    picture_03e2(0x2696,*(undefined2 *)(coord_val_1 + 0x1b20),*(undefined2 *)(coord_val_1 + 0x1b22),0x1d,5,
                  stack_arr_92);
    waypoints_00be(8000,stack_arr_92);
    picture_03e2(0x2696,*(undefined2 *)(coord_val_1 + 0x1b24),*(undefined2 *)(coord_val_1 + 0x1b26),0x1d,5,
                  stack_arr_92);
    waypoints_00be(8000,stack_arr_92);
    coord_val_1 = local_coord_a;
    local_word_6 = 0x34bd;
    picture_03e2(0x2696,*(undefined2 *)(local_coord_a + 0x1b48),*(undefined2 *)(local_coord_a + 0x1b4a),0x1d,
                  5,stack_arr_92);
    waypoints_00be(8000,stack_arr_92);
    picture_03e2(0x2696,*(undefined2 *)(coord_val_1 + 0x1b4c),*(undefined2 *)(coord_val_1 + 0x1b4e),0x1d,5,
                  stack_arr_92);
    waypoints_00be(8000,stack_arr_92);
    coord_val_1 = local_coord_a;
    local_word_4 = 0x34bd;
    picture_03e2(0x2696,*(undefined2 *)(local_coord_a + 0x1b70),*(undefined2 *)(local_coord_a + 0x1b72),0x1d,
                  5,stack_arr_92);
    waypoints_00be(8000,stack_arr_92);
    picture_03e2(0x2696,*(undefined2 *)(coord_val_1 + 0x1b74),*(undefined2 *)(coord_val_1 + 0x1b76),0x1d,5,
                  stack_arr_92);
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Format and display waypoint route properties for selected flight (near implementation) (near at 13f2:1a8b)
 *
 * Formats and displays all waypoint parameters (TOT, speeds, planned altitudes, callsigns, payload delivery codes) in right-hand flight properties panel.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_flight_record: Far pointer to active flight record buffer
 * @return void
 */

void flightplan_display_route_properties_near(undefined2 caller_context,undefined4 param_arg2)


{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  undefined2 word_val_4;
  undefined2 saved_reg_ds;
  undefined4 word_val_5;
  undefined1 stack_arr_92 [100];
  undefined4 local_word_2e;
  undefined4 local_word_2a;
  int local_coord_26;
  int local_coord_24;
  undefined2 local_word_20;
  undefined2 local_word_1e;
  undefined2 local_word_1c;
  undefined2 local_word_1a;
  undefined2 local_word_18;
  undefined2 local_word_16;
  undefined2 local_word_14;
  undefined2 local_word_12;
  int local_coord_10;
  undefined2 local_word_e;
  int local_coord_c;
  int local_coord_a;
  undefined2 local_word_8;
  undefined2 local_word_6;
  undefined2 local_word_4;
  
  coord_val_1 = (int)param_arg2;
  word_val_2 = (undefined2)((ulong)param_arg2 >> 0x10);
  if ((*(int *)0xd750 == 6) && (*(char *)(coord_val_1 + 0x12f) < '\x04')) {
    picture_03e2(0x13f2,uRam00036778,uRam0003677a,5,0xaf2);
    picture_03e2(8000,uRam00036774,uRam00036776,0x1d,0xb,9,1,0);
  }
  else if ((*(char *)(coord_val_1 + 0x130) == '\x01') || (*(char *)(coord_val_1 + 0x130) == '\n')) {
    picture_03e2(0x13f2,uRam00036774,uRam00036776,0x1d,9,0,0);
  }
  else {
    picture_03e2(0x13f2,uRam00036778,uRam0003677a,5,0xb41);
    picture_03e2(8000,uRam00036774,uRam00036776,0x1d,0xb,9,1,0);
  }
  waypoints_00be(8000,stack_arr_92);
  picture_03e2(0x2696,(undefined2)uRam000365ec,uRam000365ec._2_2_,0x1d,5,stack_arr_92);
  word_val_3 = (undefined2)((ulong)uRam000365f0 >> 0x10);
  word_val_4 = (undefined2)((ulong)uRam000365ec >> 0x10);
  local_coord_24 = ((*(int *)((int)uRam000365f0 + 0x16) - *(int *)((int)uRam000365f0 + 0x12)) -
              *(int *)((int)uRam000365ec + 0x20)) / 2 + -4;
  picture_03e2(8000,(int)uRam000365ec,word_val_4,0x1d,1,local_coord_24,9,9,1,0xb,0);
  local_word_1e = *(undefined2 *)(coord_val_1 + 0x1e);
  local_word_20 = *(undefined2 *)(coord_val_1 + 0x1c);
  local_word_2e = preferences_00aa(8000);
  preferences_0008(0x280f,local_word_1e,local_word_20);
  local_word_2a = preferences_00aa(0x280f);
  waypoints_00be(0x280f,stack_arr_92);
  picture_03e2(0x2696,uRam000366a4,uRam000366a6,0x1d,5,stack_arr_92);
  local_word_1a = *(undefined2 *)(coord_val_1 + 0x26);
  local_word_1c = *(undefined2 *)(coord_val_1 + 0x24);
  word_val_5 = preferences_00aa(8000);
  local_word_2e = word_val_5;
  preferences_0008(0x280f,local_word_1a,local_word_1c);
  word_val_5 = preferences_00aa(0x280f);
  local_word_2a = word_val_5;
  waypoints_00be(0x280f,stack_arr_92);
  picture_03e2(0x2696,uRam000366a8,uRam000366aa,0x1d,5,stack_arr_92);
  local_word_16 = *(undefined2 *)(coord_val_1 + 0x2a);
  local_word_18 = *(undefined2 *)(coord_val_1 + 0x28);
  word_val_5 = preferences_00aa(8000);
  local_word_2e = word_val_5;
  preferences_0008(0x280f,local_word_16,local_word_18);
  word_val_5 = preferences_00aa(0x280f);
  local_word_2a = word_val_5;
  waypoints_00be(0x280f,stack_arr_92);
  picture_03e2(0x2696,uRam000366ac,uRam000366ae,0x1d,5,stack_arr_92);
  local_word_12 = *(undefined2 *)(coord_val_1 + 0x22);
  local_word_14 = *(undefined2 *)(coord_val_1 + 0x20);
  word_val_5 = preferences_00aa(8000);
  local_word_2e = word_val_5;
  preferences_0008(0x280f,local_word_12,local_word_14);
  word_val_5 = preferences_00aa(0x280f);
  local_word_2a = word_val_5;
  waypoints_00be(0x280f,stack_arr_92);
  picture_03e2(0x2696,uRam000366b0,uRam000366b2,0x1d,5,stack_arr_92);
  waypoints_00be(8000,stack_arr_92);
  picture_03e2(0x2696,uRam000366b4,uRam000366b6,0x1d,5,stack_arr_92);
  waypoints_00be(8000,stack_arr_92);
  picture_03e2(0x2696,uRam000366b8,uRam000366ba,0x1d,5,stack_arr_92);
  waypoints_00be(8000,stack_arr_92);
  picture_03e2(0x2696,uRam000366bc,uRam000366be,0x1d,5,stack_arr_92);
  for (local_coord_26 = 0; local_coord_26 < *(int *)0xdaa + 5; local_coord_26 = local_coord_26 + 1) {
    local_coord_10 = local_coord_26 * 2;
    waypoints_00be(8000,stack_arr_92);
    coord_val_1 = local_coord_26 * 8;
    local_word_e = 0x34bd;
    picture_03e2(0x2696,*(undefined2 *)(coord_val_1 + 0x1af0),*(undefined2 *)(coord_val_1 + 0x1af2),0x1d,5,
                  stack_arr_92);
    waypoints_00be(8000,stack_arr_92);
    picture_03e2(0x2696,*(undefined2 *)(coord_val_1 + 0x1af4),*(undefined2 *)(coord_val_1 + 0x1af6),0x1d,5,
                  stack_arr_92);
  }
  for (local_coord_26 = 0; local_coord_26 < *(int *)0xdaa + 3; local_coord_26 = local_coord_26 + 1) {
    local_coord_c = local_coord_26 * 2;
    waypoints_00be(8000,stack_arr_92);
    coord_val_1 = local_coord_26 * 8;
    local_word_8 = 0x34bd;
    local_coord_a = coord_val_1;
    picture_03e2(0x2696,*(undefined2 *)(coord_val_1 + 0x1b20),*(undefined2 *)(coord_val_1 + 0x1b22),0x1d,5,
                  stack_arr_92);
    waypoints_00be(8000,stack_arr_92);
    picture_03e2(0x2696,*(undefined2 *)(coord_val_1 + 0x1b24),*(undefined2 *)(coord_val_1 + 0x1b26),0x1d,5,
                  stack_arr_92);
    waypoints_00be(8000,stack_arr_92);
    coord_val_1 = local_coord_a;
    local_word_6 = 0x34bd;
    picture_03e2(0x2696,*(undefined2 *)(local_coord_a + 0x1b48),*(undefined2 *)(local_coord_a + 0x1b4a),0x1d,
                  5,stack_arr_92);
    waypoints_00be(8000,stack_arr_92);
    picture_03e2(0x2696,*(undefined2 *)(coord_val_1 + 0x1b4c),*(undefined2 *)(coord_val_1 + 0x1b4e),0x1d,5,
                  stack_arr_92);
    waypoints_00be(8000,stack_arr_92);
    coord_val_1 = local_coord_a;
    local_word_4 = 0x34bd;
    picture_03e2(0x2696,*(undefined2 *)(local_coord_a + 0x1b70),*(undefined2 *)(local_coord_a + 0x1b72),0x1d,
                  5,stack_arr_92);
    waypoints_00be(8000,stack_arr_92);
    picture_03e2(0x2696,*(undefined2 *)(coord_val_1 + 0x1b74),*(undefined2 *)(coord_val_1 + 0x1b76),0x1d,5,
                  stack_arr_92);
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Handle mouse selection click in flight package listbox (far export) (far at 13f2:2262)
 *
 * Processes mouse button events in the flight package listbox, determines clicked package row, sets active flight index, and refreshes editor panels.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_event_info: Pointer to UI event notification record
 * @return void
 */

void flightplan_on_flight_list_click(undefined2 caller_context,int *param_arg2)


{
  int *p_coord_val_1;
  int coord_val_2;
  undefined2 word_val_3;
  undefined2 saved_reg_ds;
  
  word_val_3 = (undefined2)((ulong)param_arg2 >> 0x10);
  p_coord_val_1 = (int *)param_arg2;
  if ((*param_arg2 == 2) && (p_coord_val_1[3] == 1)) {
    coord_val_2 = 0;
    while ((coord_val_2 < 0x14 &&
           (*(int *)(coord_val_2 * 8 + 0x1a36) != p_coord_val_1[8] || *(int *)(coord_val_2 * 8 + 0x1a34) != p_coord_val_1[7]))
          ) {
      coord_val_2 = coord_val_2 + 1;
    }
    coord_val_2 = *(int *)(coord_val_2 * 2 + -0x32bc);
    *(undefined2 *)0xcd40 = 0x34bd;
    *(int *)0xcd3e = coord_val_2 * 0x132 + 0x220;
    *(int *)0xcd42 = coord_val_2;
    flightplan_set_active_flight_id(0x13f2,coord_val_2);
    flightplan_update_flight_list_ui(0x13f2);
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Handle mouse selection click in flight package listbox (near implementation) (near at 13f2:2263)
 *
 * Processes mouse button events in the flight package listbox, determines clicked package row, sets active flight index, and refreshes editor panels.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_event_info: Pointer to UI event notification record
 * @return void
 */

void flightplan_on_flight_list_click_near(undefined2 caller_context,int *param_arg2)


{
  int *p_coord_val_1;
  int coord_val_2;
  undefined2 word_val_3;
  undefined2 saved_reg_ds;
  
  word_val_3 = (undefined2)((ulong)param_arg2 >> 0x10);
  p_coord_val_1 = (int *)param_arg2;
  if ((*param_arg2 == 2) && (p_coord_val_1[3] == 1)) {
    coord_val_2 = 0;
    while ((coord_val_2 < 0x14 &&
           (*(int *)(coord_val_2 * 8 + 0x1a36) != p_coord_val_1[8] || *(int *)(coord_val_2 * 8 + 0x1a34) != p_coord_val_1[7]))
          ) {
      coord_val_2 = coord_val_2 + 1;
    }
    coord_val_2 = *(int *)(coord_val_2 * 2 + -0x32bc);
    *(undefined2 *)0xcd40 = 0x34bd;
    *(int *)0xcd3e = coord_val_2 * 0x132 + 0x220;
    *(int *)0xcd42 = coord_val_2;
    flightplan_set_active_flight_id(0x13f2,coord_val_2);
    flightplan_update_flight_list_ui(0x13f2);
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Handle Add Flight button click and open package creation popup (far export) (far at 13f2:22ea)
 *
 * Processes 'Add Flight' command button click, locates first available flight package slot, and displays package callsign entry popup.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_event_info: Pointer to UI event notification record
 * @return void
 */

void flightplan_on_add_flight_btn_click(undefined2 caller_context,int *param_arg2)


{
  undefined2 word_val_1;
  int coord_val_2;
  undefined2 saved_reg_ds;
  
  if (*param_arg2 == 5) {
    coord_val_2 = 0;
    while ((coord_val_2 < 0x14 && (*(char *)(coord_val_2 * 0x132 + 0x350) != '\0'))) {
      coord_val_2 = coord_val_2 + 1;
    }
    if (coord_val_2 == 0x14) {
      return;
    }
    picture_03e2(0x13f2,uRam0003676c,uRam0003676e,0x1d,5,0xbf0);
    picture_03e2(8000,uRam00036600,uRam00036602,0x1d,5,0xbfb);
    picture_03e2(8000,uRam000365f4,uRam000365f6,0x1d,9,1,1,0x4f,0x23,0);
    picture_03e2(8000,uRam00036768,uRam0003676a,0x1d,9,1,0);
    *(undefined2 *)0x7e0 = 2;
    word_val_1 = uRam00036600;
    *(undefined2 *)0x192 = uRam00036602;
    *(undefined2 *)0x190 = word_val_1;
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Handle Add Flight button click and open package creation popup (near implementation) (near at 13f2:22eb)
 *
 * Processes 'Add Flight' command button click, locates first available flight package slot, and displays package callsign entry popup.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_event_info: Pointer to UI event notification record
 * @return void
 */

void flightplan_on_add_flight_btn_click_near(undefined2 caller_context,int *param_arg2)


{
  undefined2 word_val_1;
  int coord_val_2;
  undefined2 saved_reg_ds;
  
  if (*param_arg2 == 5) {
    coord_val_2 = 0;
    while ((coord_val_2 < 0x14 && (*(char *)(coord_val_2 * 0x132 + 0x350) != '\0'))) {
      coord_val_2 = coord_val_2 + 1;
    }
    if (coord_val_2 == 0x14) {
      return;
    }
    picture_03e2(0x13f2,uRam0003676c,uRam0003676e,0x1d,5,0xbf0);
    picture_03e2(8000,uRam00036600,uRam00036602,0x1d,5,0xbfb);
    picture_03e2(8000,uRam000365f4,uRam000365f6,0x1d,9,1,1,0x4f,0x23,0);
    picture_03e2(8000,uRam00036768,uRam0003676a,0x1d,9,1,0);
    *(undefined2 *)0x7e0 = 2;
    word_val_1 = uRam00036600;
    *(undefined2 *)0x192 = uRam00036602;
    *(undefined2 *)0x190 = word_val_1;
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Handle Edit Flight button click and open callsign editor popup (far export) (far at 13f2:240b)
 *
 * Processes 'Edit Flight' command button click, opens callsign text editing dialog for selected flight, and transitions editor to modal edit mode.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_event_info: Pointer to UI event notification record
 * @return void
 */

void flightplan_on_edit_flight_btn_click(undefined2 caller_context,int *param_arg2)


{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  undefined2 saved_reg_ds;
  
  if ((*param_arg2 == 5) && (*(char *)((int)*(undefined4 *)0xcd3e + 0x12e) == '\0')) {
    picture_03e2(0x13f2,uRam0003676c,uRam0003676e,0x1d,5,0xbfc);
    picture_03e2(8000,iRam00036600,uRam00036602,0x1d,5,*(undefined2 *)0xcd3e,*(undefined2 *)0xcd40,
                  0xb,0);
    picture_03e2(8000,(undefined2)uRam00036768,uRam00036768._2_2_,0x1d,9,1,0);
    *(undefined2 *)0x7e0 = 1;
    word_val_2 = uRam00036602;
    coord_val_1 = iRam00036600;
    *(undefined2 *)0x192 = uRam00036602;
    *(int *)0x190 = coord_val_1;
    word_val_3 = (undefined2)((ulong)uRam00036768 >> 0x10);
    picture_03e2(8000,uRam000365f4,uRam000365f6,0x1d,9,1,1,
                  (*(int *)(coord_val_1 + 0x16) - *(int *)((int)uRam00036768 + 0x12)) + -4,
                  *(int *)(coord_val_1 + 0x14) - *(int *)((int)uRam00036768 + 0x14),0);
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Handle Edit Flight button click and open callsign editor popup (near implementation) (near at 13f2:240c)
 *
 * Processes 'Edit Flight' command button click, opens callsign text editing dialog for selected flight, and transitions editor to modal edit mode.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_event_info: Pointer to UI event notification record
 * @return void
 */

void flightplan_on_edit_flight_btn_click_near(undefined2 caller_context,int *param_arg2)


{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  undefined2 saved_reg_ds;
  
  if ((*param_arg2 == 5) && (*(char *)((int)*(undefined4 *)0xcd3e + 0x12e) == '\0')) {
    picture_03e2(0x13f2,uRam0003676c,uRam0003676e,0x1d,5,0xbfc);
    picture_03e2(8000,iRam00036600,uRam00036602,0x1d,5,*(undefined2 *)0xcd3e,*(undefined2 *)0xcd40,
                  0xb,0);
    picture_03e2(8000,(undefined2)uRam00036768,uRam00036768._2_2_,0x1d,9,1,0);
    *(undefined2 *)0x7e0 = 1;
    word_val_2 = uRam00036602;
    coord_val_1 = iRam00036600;
    *(undefined2 *)0x192 = uRam00036602;
    *(int *)0x190 = coord_val_1;
    word_val_3 = (undefined2)((ulong)uRam00036768 >> 0x10);
    picture_03e2(8000,uRam000365f4,uRam000365f6,0x1d,9,1,1,
                  (*(int *)(coord_val_1 + 0x16) - *(int *)((int)uRam00036768 + 0x12)) + -4,
                  *(int *)(coord_val_1 + 0x14) - *(int *)((int)uRam00036768 + 0x14),0);
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Handle Delete Flight button click and prompt confirmation (far export) (far at 13f2:2542)
 *
 * Processes 'Delete Flight' command button click, opens delete confirmation popup dialog, and sets modal deletion state.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_event_info: Pointer to UI event notification record
 * @return void
 */

void flightplan_on_delete_flight_btn_click(undefined2 caller_context,int *param_arg2)


{
  undefined2 saved_reg_ds;
  
  if ((*param_arg2 == 5) && (*(char *)((int)*(undefined4 *)0xcd3e + 0x12e) == '\0')) {
    *(undefined2 *)0x190 = 0;
    *(undefined2 *)0x192 = 0;
    picture_03e2(0x13f2,uRam000365f4,uRam000365f6,0x1d,9,0,0);
    picture_03e2(8000,uRam0003676c,uRam0003676e,0x1d,5,0xc07);
    picture_03e2(8000,uRam00036600,uRam00036602,0x1d,5,*(undefined2 *)0xcd3e,*(undefined2 *)0xcd40,
                  0xb,0);
    picture_03e2(8000,uRam00036768,uRam0003676a,0x1d,9,1,0);
    *(undefined2 *)0x7e0 = 3;
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Handle Delete Flight button click and prompt confirmation (near implementation) (near at 13f2:2543)
 *
 * Processes 'Delete Flight' command button click, opens delete confirmation popup dialog, and sets modal deletion state.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_event_info: Pointer to UI event notification record
 * @return void
 */

void flightplan_on_delete_flight_btn_click_near(undefined2 caller_context,int *param_arg2)


{
  undefined2 saved_reg_ds;
  
  if ((*param_arg2 == 5) && (*(char *)((int)*(undefined4 *)0xcd3e + 0x12e) == '\0')) {
    *(undefined2 *)0x190 = 0;
    *(undefined2 *)0x192 = 0;
    picture_03e2(0x13f2,uRam000365f4,uRam000365f6,0x1d,9,0,0);
    picture_03e2(8000,uRam0003676c,uRam0003676e,0x1d,5,0xc07);
    picture_03e2(8000,uRam00036600,uRam00036602,0x1d,5,*(undefined2 *)0xcd3e,*(undefined2 *)0xcd40,
                  0xb,0);
    picture_03e2(8000,uRam00036768,uRam0003676a,0x1d,9,1,0);
    *(undefined2 *)0x7e0 = 3;
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Master window and control event dispatcher for Flightplan Waypoint Editor (far export) (far at 13f2:262a)
 *
 * Central event loop for Flightplan Route & Waypoint Editor dialog. Dispatches mouse click, drag, scrollbar panning, and keyboard shortcut events to appropriate controls.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_event_packet: Far pointer to incoming event packet
 * @param param_arg3 event_type: Event classification identifier
 * @param param_arg4 event_flags: Modifiers and modifier key state flags
 * @param param_arg5 key_code: ASCII character or virtual key scan code
 * @return code *
 */

code * flightplan_dispatch_editor_events(undefined2 caller_context,uint *param_arg2,int param_arg3,undefined2 param_arg4,char param_arg5)


{
  int *p_coord_val_1;
  undefined1 *p_flags_val_2;
  byte *p_byte_buf_3;
  uint *p_flags_val_4;
  undefined2 *p_flags_val_5;
  undefined1 *p_flags_val_6;
  byte *p_byte_buf_7;
  char *p_text_dest_8;
  char *p_text_dest_9;
  byte is_valid_10;
  byte is_valid_11;
  byte is_valid_12;
  byte is_valid_13;
  code char_code_14;
  uint *p_flags_val_15;
  uint word_val_16;
  int coord_val_17;
  undefined2 word_val_18;
  undefined1 word_val_19;
  undefined1 word_val_20;
  byte is_valid_21;
  undefined1 word_val_22;
  undefined1 word_val_23;
  undefined1 word_val_24;
  undefined1 word_val_25;
  undefined1 word_val_26;
  byte is_valid_27;
  code *reg_in_ax;
  int coord_val_28;
  uint *reg_in_cx;
  int coord_val_29;
  undefined1 word_val_30;
  uint *reg_in_dx;
  char reg_ret_dh;
  uint word_val_31;
  code *p_text_dest_32;
  char char_code_35;
  char *p_text_dest_33;
  char char_code_36;
  code *p_text_dest_34;
  undefined1 *p_flags_val_37;
  undefined1 *p_flags_val_38;
  undefined1 *p_flags_val_39;
  undefined1 *p_flags_val_40;
  undefined1 *p_flags_val_41;
  undefined1 *p_flags_val_42;
  int *p_coord_val_43;
  int *p_coord_val_44;
  undefined1 *p_flags_val_45;
  undefined1 *p_flags_val_46;
  undefined1 *p_flags_val_47;
  undefined1 *p_flags_val_48;
  undefined1 *p_flags_val_49;
  int *p_coord_val_50;
  int *p_coord_val_51;
  int *p_coord_val_52;
  int *p_coord_val_53;
  int *p_coord_val_54;
  int *p_coord_val_55;
  undefined2 *p_flags_val_56;
  undefined2 *p_flags_val_57;
  undefined2 *p_flags_val_58;
  undefined2 *p_flags_val_59;
  int base_frame_bp;
  undefined2 *p_flags_val_60;
  byte *p_byte_buf_61;
  undefined1 *p_flags_val_62;
  uint *src_index_si;
  int coord_val_63;
  undefined1 *p_flags_val_64;
  byte *p_byte_buf_65;
  char *p_text_dest_66;
  code *dst_index_di;
  code *p_text_dest_67;
  undefined2 word_val_68;
  code *p_text_dest_69;
  code *p_text_dest_70;
  undefined2 word_val_71;
  uint *p_flags_val_72;
  undefined2 saved_reg_ss;
  int saved_reg_ds;
  byte reg_in_af;
  bool is_valid_73;
  bool is_valid_74;
  bool is_valid_75;
  long long_val_76;
  undefined4 word_val_77;
  code *p_text_dest_78;
  undefined2 uStack000d;
  undefined2 uStack000f;
  undefined2 local_word_4a2;
  undefined2 local_word_4a0;
  int local_coord_49e;
  uint local_word_49c;
  uint local_word_49a;
  uint local_word_498;
  uint local_word_496;
  uint local_word_494;
  int local_coord_492;
  code *p_stack_buf_490;
  int local_coord_48e;
  undefined1 stack_arr_48c [2];
  undefined1 stack_arr_48a [2];
  byte *p_stack_buf_488;
  byte stack_arr_481 [32];
  byte stack_arr_461 [802];
  byte stack_arr_13f [161];
  code *p_stack_buf_9e;
  code *p_stack_buf_9c [2];
  int local_coord_98;
  uint local_word_96;
  uint *p_stack_buf_94;
  undefined2 local_word_92;
  uint local_word_90;
  uint *p_stack_buf_8e;
  code *p_stack_buf_8c;
  int local_coord_8a;
  uint local_word_88;
  code *p_stack_buf_86;
  code *p_stack_buf_84;
  uint *p_stack_buf_82;
  undefined1 local_word_7a;
  byte local_flag_79;
  undefined2 local_word_78;
  undefined2 local_word_76;
  undefined2 local_word_74;
  undefined2 local_word_72;
  byte local_flag_70;
  byte local_flag_6f;
  undefined1 local_word_6e;
  undefined1 local_word_6d;
  undefined1 local_word_6c;
  undefined1 local_word_6b;
  undefined1 local_word_6a;
  undefined1 local_word_69;
  undefined1 local_word_68;
  undefined1 local_word_67;
  undefined2 local_word_66;
  undefined1 local_word_64;
  undefined1 local_word_63;
  byte local_flag_62;
  undefined1 local_word_61;
  undefined1 local_word_60;
  char local_char_5f;
  undefined1 local_word_5e;
  undefined1 stack_arr_5d [7];
  code *p_stack_buf_56;
  code *p_stack_buf_2a;
  undefined2 local_word_28;
  undefined2 local_word_26;
  undefined2 *p_stack_buf_24;
  undefined2 local_word_22;
  uint *p_stack_buf_20;
  uint *p_stack_buf_1e;
  undefined4 local_word_1c;
  uint *p_stack_buf_18;
  code *p_stack_buf_16;
  int local_coord_14;
  code *p_stack_buf_12;
  uint *p_stack_buf_10;
  code *p_stack_buf_e;
  code *p_stack_buf_c;
  undefined4 local_word_a;
  undefined4 local_word_6;
  
  word_val_25 = local_word_76._1_1_;
  word_val_23 = (char)local_word_76;
  is_valid_27 = local_word_78._1_1_;
  word_val_30 = (undefined1)local_word_78;
  p_flags_val_64 = &stack0xfffe;
  p_flags_val_62 = &stack0xfffe;
  local_flag_70 = (byte)src_index_si;
  local_flag_6f = (byte)((uint)src_index_si >> 8);
  local_word_72._0_1_ = (char)dst_index_di;
  local_word_72._1_1_ = (byte)((uint)dst_index_di >> 8);
  p_text_dest_69 = (code *)((ulong)param_arg2 >> 0x10);
  word_val_31 = *param_arg2 - 1;
  if (0xc < word_val_31) {
    return reg_in_ax;
  }
  p_text_dest_32 = (code *)(word_val_31 * 2);
  p_flags_val_72 = (uint *)0x1000;
  local_word_78._0_1_ = (undefined1)saved_reg_ss;
  word_val_19 = (undefined1)local_word_78;
  local_word_78._1_1_ = (byte)((uint)saved_reg_ss >> 8);
  is_valid_21 = local_word_78._1_1_;
  local_word_78._0_1_ = (undefined1)saved_reg_ds;
  word_val_20 = (undefined1)local_word_78;
  local_word_78._1_1_ = (byte)((uint)saved_reg_ds >> 8);
  word_val_22 = local_word_78._1_1_;
  local_word_76._0_1_ = (char)param_arg2;
  word_val_24 = (char)local_word_76;
  local_word_76._1_1_ = (byte)((ulong)param_arg2 >> 8);
  word_val_26 = local_word_76._1_1_;
  local_word_78._0_1_ = word_val_30;
  local_word_78._1_1_ = is_valid_27;
  local_word_76._0_1_ = word_val_23;
  local_word_76._1_1_ = word_val_25;
  p_text_dest_70 = dst_index_di;
  local_word_72 = dst_index_di;
  switch(*param_arg2) {
  case 1:
    do {
      if (0xf < (int)reg_in_ax) {
LAB_1718_139a:
        if ((char)local_word_72 == '\0') {
          return (code *)0x0;
        }
        p_stack_buf_c = (code *)((int)(uint *)param_arg2 * 0xe0 + 0x1f94 + (int)p_stack_buf_86 * 0xe);
        local_word_a._0_2_ = (char *)0x34bd;
        local_word_6._0_2_ = (code *)((int)p_stack_buf_c + 4);
        coord_val_28 = *(int *)(code *)local_word_6;
        local_word_a._2_2_ = (int *)0x34bd;
        coord_val_29 = *(int *)((int)p_stack_buf_c + 8);
        word_val_31 = *(uint *)((int)p_stack_buf_c + 2) & 0xfff8;
        coord_val_63 = (*(uint *)((int)p_stack_buf_c + 6) & 0xfff8) + 7;
        *(uint *)0xcd72 = word_val_31;
        *(int *)0xcd74 = coord_val_28;
        *(int *)0xcd76 = coord_val_63;
        *(int *)0xcd78 = coord_val_29;
        local_word_78._0_1_ = (undefined1)coord_val_28;
        local_word_78._1_1_ = (byte)((uint)coord_val_28 >> 8);
        local_word_7a = (undefined1)word_val_31;
        local_flag_79 = (byte)(word_val_31 >> 8);
        local_word_76 = (uint **)coord_val_63;
        if (coord_val_28 < coord_val_29 + -300) {
          local_word_6._2_2_ = (code *)(coord_val_28 + 299);
          local_word_74 = local_word_6._2_2_;
          ui_window_0e68();
          local_word_76._0_1_ = (char)local_word_6._2_2_;
          local_word_76._1_1_ = (byte)((uint)local_word_6._2_2_ >> 8);
          local_word_74._0_1_ = word_val_24;
          local_word_74._1_1_ = word_val_26;
          local_word_78 = (undefined1 *)coord_val_63;
          coord_val_28 = ui_controls_1258();
          if (CONCAT11(local_flag_79,local_word_7a) < coord_val_28 + 1) {
            *(int *)(code *)local_word_6 = coord_val_28 + -1;
            coord_val_29 = coord_val_28 - CONCAT11(local_flag_79,local_word_7a);
            *(int *)0x163c = coord_val_29;
            if (coord_val_29 < 1) {
              *(undefined2 *)0x1636 = 0;
              *(undefined2 *)0x1638 = 0;
              *(undefined2 *)0xce0 = 0;
              *(undefined2 *)0xce2 = 0;
              *(undefined2 *)0x163a = 0;
              *(undefined2 *)0x163c = 0;
              *(undefined2 *)0xced6 = 0;
              *(undefined2 *)0xced8 = 0;
              *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
              *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
            }
            else {
              local_word_74._0_1_ = (char)coord_val_28;
              local_word_74._1_1_ = (byte)((uint)coord_val_28 >> 8);
              local_word_78._0_1_ = local_word_7a;
              local_word_78._1_1_ = local_flag_79;
              local_flag_79 = 0x10;
              local_word_76 = (uint **)coord_val_63;
              scenic_render_069d();
              local_word_74._0_1_ = 0x4c;
              local_word_74._1_1_ = 0x1e;
              local_word_76._0_1_ = 0x13;
              local_word_76._1_1_ = 0x86;
              ui_window_0ecf();
              local_word_74._0_1_ = 0xa5;
              local_word_74._1_1_ = 0x23;
              local_word_76._0_1_ = 0x18;
              local_word_76._1_1_ = 0x86;
              scenic_render_0665();
            }
          }
        }
        else if (coord_val_28 <= coord_val_29) {
          local_word_74._0_1_ = (char)coord_val_29;
          local_word_74._1_1_ = (byte)((uint)coord_val_29 >> 8);
          ui_window_0e68();
          local_word_74._0_1_ = word_val_24;
          local_word_74._1_1_ = word_val_26;
          coord_val_28 = ui_controls_1258();
          if (CONCAT11(local_flag_79,local_word_7a) <= coord_val_28) {
            if (coord_val_28 < (int)local_word_76) {
              local_word_74 = (code *)((int)p_stack_buf_86 * 0xe);
              *(int *)((int)(uint *)param_arg2 * 0xe0 + (int)local_word_74 + 0x1f98) = coord_val_28;
              *(int *)0x163c = ((int)local_word_74 + 1) - CONCAT11(local_flag_79,local_word_7a);
            }
            else {
              *(int *)0xca2 = *(int *)0xca2 + -1;
              *(undefined1 *)((int)(uint *)param_arg2 * 0xe0 + 0x1f94 + (int)p_stack_buf_86 * 0xe) = 0;
              local_word_74 = (code *)local_word_76;
            }
            if (*(int *)0x163c < 1) {
              *(undefined2 *)0x1636 = 0;
              *(undefined2 *)0x1638 = 0;
              *(undefined2 *)0xce0 = 0;
              *(undefined2 *)0xce2 = 0;
              *(undefined2 *)0x163a = 0;
              *(undefined2 *)0x163c = 0;
              *(undefined2 *)0xced6 = 0;
              *(undefined2 *)0xced8 = 0;
              *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
              *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
            }
            else {
              local_word_76._0_1_ = (undefined1)local_word_78;
              local_word_76._1_1_ = local_word_78._1_1_;
              local_word_78._0_1_ = local_word_7a;
              local_word_78._1_1_ = local_flag_79;
              local_flag_79 = 0x10;
              scenic_render_069d();
              local_word_74._0_1_ = 0x4c;
              local_word_74._1_1_ = 0x1e;
              local_word_76._0_1_ = 6;
              local_word_76._1_1_ = 0x87;
              ui_window_0ecf();
              local_word_74._0_1_ = 0xa5;
              local_word_74._1_1_ = 0x23;
              local_word_76._0_1_ = 0xb;
              local_word_76._1_1_ = 0x87;
              scenic_render_0665();
            }
          }
        }
        return (code *)0x1;
      }
      if (*(char *)((int)(uint *)param_arg2 * 0xe0 + 0x1f94 + (int)reg_in_ax * 0xe) != '\0') {
        local_word_72._0_1_ = '\x01';
        goto LAB_1718_139a;
      }
      reg_in_ax = p_stack_buf_86 + 1;
      p_stack_buf_86 = reg_in_ax;
    } while( true );
  case 2:
    p_flags_val_4 = src_index_si;
    src_index_si = (uint *)((int)src_index_si + 1);
    out((char)*p_flags_val_4,reg_in_dx);
    *(int *)(p_text_dest_32 + (int)dst_index_di + 0x6c86) = *(int *)(p_text_dest_32 + (int)dst_index_di + 0x6c86) + -1;
    *(int *)(&stack0x720c + (int)dst_index_di) = *(int *)(&stack0x720c + (int)dst_index_di) + -1;
    is_valid_75 = SCARRY2((int)reg_in_ax,0x1e8b);
    reg_in_ax = reg_in_ax + 0x1e8b;
    if (!is_valid_75) goto code_r0x0001260e;
    break;
  case 3:
    do {
      *(code **)(p_flags_val_62 + -0x40) = p_text_dest_32;
      *(code **)(p_flags_val_62 + -0x3e) = p_text_dest_69;
      p_text_dest_32 = p_text_dest_32 + (int)dst_index_di;
      *(code **)(p_flags_val_62 + -0x3c) = p_text_dest_32;
      *(code **)(p_flags_val_62 + -0x3a) = p_text_dest_69;
      coord_val_28 = *(int *)(p_text_dest_32 + 4);
      coord_val_29 = *(int *)(p_flags_val_62 + -0x54);
      *(code **)(p_flags_val_62 + -0x38) = p_text_dest_69;
      word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x3e);
      coord_val_63 = *(int *)(p_flags_val_62 + -0x40) + coord_val_29 * (int)reg_in_cx;
      coord_val_29 = *(int *)(coord_val_63 + 4);
      *(code **)(p_flags_val_62 + -0x36) = p_text_dest_32 + 4;
      *(undefined2 *)(p_flags_val_62 + -0x34) = word_val_71;
      *(int *)(p_flags_val_62 + -0x32) = coord_val_63;
      if (((coord_val_28 == coord_val_29) && (*(int *)(*(int *)(p_flags_val_62 + -0x3c) + 8) == *(int *)(coord_val_63 + 8)))
         && (*(int *)(coord_val_63 + 2) + -1 == *(int *)(*(int *)(p_flags_val_62 + -0x3c) + 6))) {
        coord_val_28 = *(int *)(p_flags_val_62 + -0x3c);
        *(undefined2 *)(coord_val_28 + 6) = *(undefined2 *)(coord_val_63 + 6);
        local_word_72._0_1_ = (char)p_flags_val_72;
        local_word_72._1_1_ = (byte)((uint)p_flags_val_72 >> 8);
        p_flags_val_72 = (uint *)0x280f;
        local_word_74._0_1_ = 0x6c;
        local_word_74._1_1_ = 0x78;
        word_val_77 = preferences_0008();
        word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x3a);
        *(undefined2 *)(coord_val_28 + 0xc) = (int)((ulong)word_val_77 >> 0x10);
        *(undefined2 *)(coord_val_28 + 10) = (int)word_val_77;
        **(undefined1 **)(p_flags_val_62 + -0x32) = 0;
        *(int *)0xca2 = *(int *)0xca2 + -1;
        *(int *)(p_flags_val_62 + -0x58) = *(int *)(p_flags_val_62 + -0x58) + 1;
      }
      do {
        do {
          *(int *)(p_flags_val_62 + -0x54) = *(int *)(p_flags_val_62 + -0x54) + 1;
          while (0xf < *(int *)(p_flags_val_62 + -0x54)) {
            do {
              *(int *)(p_flags_val_62 + -0x56) = *(int *)(p_flags_val_62 + -0x56) + 1;
              while (0xf < *(int *)(p_flags_val_62 + -0x56)) {
                if (*(int *)(p_flags_val_62 + -0x58) == 0) {
                  do {
                    *(undefined2 *)(p_flags_val_62 + -0x58) = 0;
                    *(undefined2 *)(p_flags_val_62 + -0x56) = 0;
                    while( true ) {
                      p_text_dest_69 = *(code **)(p_flags_val_62 + -0x56);
                      if (0xe < (int)p_text_dest_69) break;
                      coord_val_28 = (int)p_text_dest_69 * 0xe;
                      local_word_72._0_1_ = (char)coord_val_28;
                      local_word_72._1_1_ = (byte)((uint)coord_val_28 >> 8);
                      if (*(char *)(*(int *)(p_flags_val_62 + -0x62) * 0xe0 + 0x1f94 + coord_val_28) != '\0') {
                        *(int *)(p_flags_val_62 + -0x54) = *(int *)(p_flags_val_62 + -0x56) + 1;
                        while (*(int *)(p_flags_val_62 + -0x54) < 0x10) {
                          if (*(int *)(p_flags_val_62 + -0x56) != *(int *)(p_flags_val_62 + -0x54)) {
                            coord_val_28 = *(int *)(p_flags_val_62 + -0x54) * 0xe;
                            local_word_72._0_1_ = (char)coord_val_28;
                            local_word_72._1_1_ = (byte)((uint)coord_val_28 >> 8);
                            coord_val_29 = *(int *)(p_flags_val_62 + -0x62) * 0xe0 + 0x1f94;
                            *(int *)(p_flags_val_62 + -0x30) = coord_val_29;
                            *(undefined2 *)(p_flags_val_62 + -0x2e) = 0x34bd;
                            p_text_dest_33 = (char *)(coord_val_29 + coord_val_28);
                            char_code_35 = *p_text_dest_33;
                            *(char **)(p_flags_val_62 + -0x2c) = p_text_dest_33;
                            *(undefined2 *)(p_flags_val_62 + -0x2a) = 0x34bd;
                            if (char_code_35 != '\0') {
                              word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x2e);
                              coord_val_63 = *(int *)(p_flags_val_62 + -0x30) + *(int *)(p_flags_val_62 + -0x56) * 0xe;
                              *(undefined2 *)(p_flags_val_62 + -0x28) = word_val_71;
                              *(int *)(p_flags_val_62 + -0x26) = coord_val_63;
                              coord_val_28 = *(int *)(coord_val_63 + 0xc);
                              word_val_31 = *(uint *)(coord_val_63 + 10);
                              *(undefined2 *)(p_flags_val_62 + -0x24) = word_val_71;
                              word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x2a);
                              coord_val_29 = *(int *)(p_text_dest_33 + 0xc);
                              word_val_16 = *(uint *)(p_text_dest_33 + 10);
                              *(uint *)(p_flags_val_62 + -0x22) = word_val_31;
                              *(char **)(p_flags_val_62 + -0x1e) = p_text_dest_33 + 10;
                              *(undefined2 *)(p_flags_val_62 + -0x1c) = word_val_71;
                              *(uint **)(p_flags_val_62 + -0x1a) = (uint *)(coord_val_63 + 10);
                              if ((coord_val_28 <= coord_val_29) && ((coord_val_28 < coord_val_29 || (word_val_31 < word_val_16)))) {
                                word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x28);
                                coord_val_29 = *(int *)(p_flags_val_62 + -0x26);
                                word_val_68 = *(undefined2 *)(coord_val_29 + 2);
                                *(undefined2 *)(p_flags_val_62 + -0x60) = word_val_68;
                                *(undefined2 *)(p_flags_val_62 + -0x18) = word_val_71;
                                word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x28);
                                coord_val_63 = *(int *)(p_flags_val_62 + -0x26);
                                *(undefined2 *)(p_flags_val_62 + -0x5e) = *(undefined2 *)(coord_val_63 + 4);
                                *(undefined2 *)(p_flags_val_62 + -0x16) = word_val_71;
                                word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x28);
                                coord_val_17 = *(int *)(p_flags_val_62 + -0x26);
                                *(undefined2 *)(p_flags_val_62 + -0x5c) = *(undefined2 *)(coord_val_17 + 6);
                                *(undefined2 *)(p_flags_val_62 + -0x14) = word_val_71;
                                word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x28);
                                *(undefined2 **)(p_flags_val_62 + -0x12) = (undefined2 *)(coord_val_63 + 4);
                                coord_val_63 = *(int *)(p_flags_val_62 + -0x26);
                                *(undefined2 *)(p_flags_val_62 + -0x5a) = *(undefined2 *)(coord_val_63 + 8);
                                word_val_18 = *(undefined2 *)(p_flags_val_62 + -0x22);
                                *(int *)(p_flags_val_62 + -0x6c) = coord_val_28;
                                *(undefined2 *)(p_flags_val_62 + -0x6e) = word_val_18;
                                *(undefined2 *)(p_flags_val_62 + -0x10) = word_val_71;
                                word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x2a);
                                *(undefined2 **)(p_flags_val_62 + -0xe) = (undefined2 *)(coord_val_63 + 8);
                                coord_val_28 = *(int *)(p_flags_val_62 + -0x2c);
                                word_val_18 = *(undefined2 *)(coord_val_28 + 2);
                                *(undefined2 *)(p_flags_val_62 + -0xc) = word_val_71;
                                *(undefined2 *)(coord_val_29 + 2) = word_val_18;
                                coord_val_29 = *(int *)(p_flags_val_62 + -0x2c);
                                word_val_18 = *(undefined2 *)(coord_val_29 + 4);
                                *(undefined2 *)(p_flags_val_62 + -10) = *(undefined2 *)(p_flags_val_62 + -0x2a);
                                word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x16);
                                *(undefined2 **)(p_flags_val_62 + -8) = (undefined2 *)(coord_val_28 + 2);
                                **(undefined2 **)(p_flags_val_62 + -0x12) = word_val_18;
                                coord_val_28 = *(int *)(p_flags_val_62 + -0x2c);
                                word_val_71 = *(undefined2 *)(coord_val_28 + 6);
                                *(undefined2 *)(p_flags_val_62 + -6) = *(undefined2 *)(p_flags_val_62 + -0x2a);
                                *(undefined2 *)(coord_val_17 + 6) = word_val_71;
                                coord_val_63 = *(int *)(p_flags_val_62 + -0x2c);
                                word_val_18 = *(undefined2 *)(coord_val_63 + 8);
                                *(undefined2 *)(p_flags_val_62 + -4) = *(undefined2 *)(p_flags_val_62 + -0x2a);
                                word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x10);
                                *(undefined2 **)(p_flags_val_62 + -2) = (undefined2 *)(coord_val_28 + 6);
                                **(undefined2 **)(p_flags_val_62 + -0xe) = word_val_18;
                                word_val_18 = **(undefined2 **)(p_flags_val_62 + -0x1e);
                                word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x24);
                                p_flags_val_60 = *(undefined2 **)(p_flags_val_62 + -0x1a);
                                p_flags_val_60[1] = (*(undefined2 **)(p_flags_val_62 + -0x1e))[1];
                                *p_flags_val_60 = word_val_18;
                                **(undefined2 **)(p_flags_val_62 + -8) = word_val_68;
                                *(undefined2 *)(coord_val_29 + 4) = *(undefined2 *)(p_flags_val_62 + -0x5e);
                                **(undefined2 **)(p_flags_val_62 + -2) = *(undefined2 *)(p_flags_val_62 + -0x5c);
                                *(undefined2 *)(coord_val_63 + 8) = *(undefined2 *)(p_flags_val_62 + -0x5a);
                                word_val_68 = *(undefined2 *)(p_flags_val_62 + -0x6e);
                                word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x1c);
                                p_flags_val_60 = *(undefined2 **)(p_flags_val_62 + -0x1e);
                                p_flags_val_60[1] = *(undefined2 *)(p_flags_val_62 + -0x6c);
                                *p_flags_val_60 = word_val_68;
                                *(int *)(p_flags_val_62 + -0x58) = *(int *)(p_flags_val_62 + -0x58) + 1;
                              }
                            }
                          }
                          *(int *)(p_flags_val_62 + -0x54) = *(int *)(p_flags_val_62 + -0x54) + 1;
                        }
                      }
                      *(int *)(p_flags_val_62 + -0x56) = *(int *)(p_flags_val_62 + -0x56) + 1;
                    }
                  } while (*(int *)(p_flags_val_62 + -0x58) != 0);
                  *(int *)(p_flags_val_62 + -0x62) = *(int *)(p_flags_val_62 + -0x62) + 1;
                  if (1 < *(int *)(p_flags_val_62 + -0x62)) {
                    return p_text_dest_69;
                  }
                }
                *(undefined2 *)(p_flags_val_62 + -0x58) = 0;
                *(undefined2 *)(p_flags_val_62 + -0x56) = 0;
              }
              coord_val_28 = *(int *)(p_flags_val_62 + -0x56) * 0xe;
              local_word_72._0_1_ = (char)coord_val_28;
              local_word_72._1_1_ = (byte)((uint)coord_val_28 >> 8);
            } while (*(char *)(*(int *)(p_flags_val_62 + -0x62) * 0xe0 + 0x1f94 + coord_val_28) == '\0');
            *(undefined2 *)(p_flags_val_62 + -0x54) = 0;
          }
        } while (*(int *)(p_flags_val_62 + -0x56) == *(int *)(p_flags_val_62 + -0x54));
        coord_val_28 = 0xe;
        dst_index_di = (code *)(*(int *)(p_flags_val_62 + -0x54) * 0xe);
        local_word_72._0_1_ = (char)dst_index_di;
        local_word_72._1_1_ = (byte)((uint)dst_index_di >> 8);
code_r0x000176c9:
        coord_val_29 = *(int *)(p_flags_val_62 + -0x62) * 0xe0 + 0x1f94;
        *(int *)(p_flags_val_62 + -0x52) = coord_val_29;
        *(undefined2 *)(p_flags_val_62 + -0x50) = 0x34bd;
        p_text_dest_69 = dst_index_di + coord_val_29;
        char_code_14 = *p_text_dest_69;
        *(code **)(p_flags_val_62 + -0x4e) = p_text_dest_69;
        *(undefined2 *)(p_flags_val_62 + -0x4c) = 0x34bd;
      } while (char_code_14 == (code)0x0);
      word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x50);
      coord_val_28 = *(int *)(p_flags_val_62 + -0x52) + *(int *)(p_flags_val_62 + -0x56) * coord_val_28;
      *(undefined2 *)(p_flags_val_62 + -0x4a) = word_val_71;
      *(int *)(p_flags_val_62 + -0x48) = coord_val_28;
      src_index_si = (uint *)(coord_val_28 + 2);
      word_val_31 = *src_index_si;
      *(undefined2 *)(p_flags_val_62 + -0x46) = word_val_71;
      if (word_val_31 == *(uint *)(p_text_dest_69 + 2)) {
LAB_1718_059d:
        if ((*(int *)(*(int *)(p_flags_val_62 + -0x48) + 6) == *(int *)(p_text_dest_69 + 6)) &&
           (*(int *)(p_text_dest_69 + 4) + -1 == *(int *)(*(int *)(p_flags_val_62 + -0x48) + 8))) {
          word_val_68 = *(undefined2 *)(p_text_dest_69 + 8);
          word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x4a);
          coord_val_28 = *(int *)(p_flags_val_62 + -0x48);
          *(undefined2 *)(coord_val_28 + 8) = word_val_68;
          *(undefined2 *)(p_flags_val_62 + -0x42) = word_val_68;
          word_val_31 = *(uint *)(coord_val_28 + 6);
          local_word_74._0_1_ = (char)word_val_31;
          local_word_76._0_1_ = (char)((int)word_val_31 >> 0xf);
          coord_val_29 = (CONCAT11((char)local_word_76,(char)local_word_76) - ((int)*src_index_si >> 0xf)) -
                   (uint)(word_val_31 < *src_index_si);
          local_word_74._0_1_ = (char)coord_val_29;
          local_word_74._1_1_ = (byte)((uint)coord_val_29 >> 8);
          word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x4a);
          local_word_74._0_1_ = (char)p_flags_val_72;
          local_word_74._1_1_ = (byte)((uint)p_flags_val_72 >> 8);
          p_flags_val_72 = (uint *)0x280f;
          local_word_76._0_1_ = 0x90;
          local_word_76._1_1_ = 0x77;
          local_word_72 = dst_index_di;
          word_val_77 = preferences_0008();
          *(undefined2 *)(coord_val_28 + 0xc) = (int)((ulong)word_val_77 >> 0x10);
          *(undefined2 *)(coord_val_28 + 10) = (int)word_val_77;
          **(undefined1 **)(p_flags_val_62 + -0x4e) = 0;
          *(int *)0xca2 = *(int *)0xca2 + -1;
          *(int *)(p_flags_val_62 + -0x58) = *(int *)(p_flags_val_62 + -0x58) + 1;
        }
      }
      reg_in_cx = (uint *)0xe;
      dst_index_di = (code *)(*(int *)(p_flags_val_62 + -0x56) * 0xe);
      local_word_72._0_1_ = (char)dst_index_di;
      local_word_72._1_1_ = (byte)((uint)dst_index_di >> 8);
      p_text_dest_69 = (code *)0x34bd;
      p_text_dest_32 = (code *)(*(int *)(p_flags_val_62 + -0x62) * 0xe0 + 0x1f94);
    } while( true );
  case 4:
code_r0x0001260e:
    if (reg_in_dx != reg_in_cx || reg_in_ax != p_text_dest_32) {
      local_word_92 = 0xd;
      local_word_90 = *src_index_si;
      p_stack_buf_8e = *(uint **)(code *)local_word_6;
      reg_in_ax = (code *)((uint *)param_arg2)[3];
      src_index_si = (uint *)param_arg2;
      goto code_r0x0001263d;
    }
    break;
  case 5:
    do {
      local_word_74._0_1_ = (char)p_flags_val_72;
      local_word_74._1_1_ = (byte)((uint)p_flags_val_72 >> 8);
      word_val_71 = 0x13f2;
      local_word_76._0_1_ = 0x93;
      local_word_76._1_1_ = 0x54;
      local_word_6._2_2_ = p_text_dest_32;
      local_word_72 = p_text_dest_70;
      flightplan_deserialize_route_record();
      long_val_76 = local_word_a;
      if (local_word_6._2_2_[0x130] != (code)0x0) {
        src_index_si = (uint *)((int)src_index_si + 1);
      }
      while( true ) {
        *(uint *)((int)dst_index_di * 2 + -0x32bc) = (uint)dst_index_di;
        dst_index_di = dst_index_di + 1;
        local_word_a = long_val_76;
        if (0x13 < (int)dst_index_di) {
          if (src_index_si == (uint *)0x0) {
            local_word_74._0_1_ = (char)word_val_71;
            local_word_74._1_1_ = (byte)((uint)word_val_71 >> 8);
            word_val_71 = 0x13f2;
            local_word_76._0_1_ = 0xd9;
            local_word_76._1_1_ = 0x54;
            flightplan_reset_route_defaults();
          }
          *(undefined2 *)0xcd40 = 0x34bd;
          *(undefined2 *)0xcd3e = 0x220;
          *(undefined2 *)0xcd42 = 0;
          local_word_74._0_1_ = (char)word_val_71;
          local_word_74._1_1_ = (byte)((uint)word_val_71 >> 8);
          local_word_76._0_1_ = 0xf1;
          local_word_76._1_1_ = 0x54;
          coord_val_28 = flightplan_query_active_flight_id();
          local_word_74._0_1_ = 0;
          local_word_74._1_1_ = 0;
          local_word_76._0_1_ = 0xf2;
          local_word_76._1_1_ = 0x13;
          local_word_78._0_1_ = 0xfb;
          local_word_78._1_1_ = 0x54;
          flightplan_set_active_flight_id();
          if (((-1 < coord_val_28) && (coord_val_28 < 0x14)) && (*(char *)(coord_val_28 * 0x132 + 0x350) != '\0')) {
            *(undefined2 *)0xcd40 = 0x34bd;
            *(int *)0xcd3e = coord_val_28 * 0x132 + 0x220;
            *(int *)0xcd42 = coord_val_28;
            local_word_74._0_1_ = (char)coord_val_28;
            local_word_74._1_1_ = (byte)((uint)coord_val_28 >> 8);
            local_word_76._0_1_ = 0xf2;
            local_word_76._1_1_ = 0x13;
            local_word_78._0_1_ = 0x35;
            local_word_78._1_1_ = 0x55;
            flightplan_set_active_flight_id();
          }
          local_word_74._0_1_ = 0xf2;
          local_word_74._1_1_ = 0x13;
          local_word_76._0_1_ = 0x3c;
          local_word_76._1_1_ = 0x55;
          p_text_dest_69 = (code *)flightplan_update_flight_list_ui();
          return p_text_dest_69;
        }
        local_word_78._0_1_ = 0xd5;
        local_word_78._1_1_ = 10;
        local_flag_79 = is_valid_21;
        local_word_76._0_1_ = word_val_20;
        local_word_76._1_1_ = word_val_22;
        local_word_74 = dst_index_di;
        waypoints_00be();
        local_word_76._0_1_ = 0xe3;
        local_word_76._1_1_ = 10;
        local_flag_79 = (byte)((uint)&local_word_6e >> 8);
        word_val_71 = 0x25e7;
        local_word_78._0_1_ = word_val_19;
        local_word_78._1_1_ = is_valid_21;
        local_word_74._0_1_ = word_val_20;
        local_word_74._1_1_ = word_val_22;
        long_val_76 = airfields_00c4();
        if (long_val_76 != 0) break;
        *(undefined1 *)((int)dst_index_di * 0x132 + 0x220) = 0;
        *(undefined1 *)((int)dst_index_di * 0x132 + 0x350) = 0;
      }
      local_word_74._0_1_ = 0;
      local_word_74._1_1_ = 0;
      local_word_76._0_1_ = 0;
      local_word_76._1_1_ = 0;
      local_word_78._0_1_ = (undefined1)((ulong)long_val_76 >> 0x10);
      local_word_78._1_1_ = (byte)((ulong)long_val_76 >> 0x18);
      local_flag_79 = (byte)((ulong)long_val_76 >> 8);
      local_word_a = long_val_76;
      digi_sound_002e();
      local_word_74._0_1_ = (char)((ulong)local_word_a >> 0x10);
      local_word_74._1_1_ = (byte)((ulong)local_word_a >> 0x18);
      local_word_76._0_1_ = (char)local_word_a;
      local_word_76._1_1_ = (byte)((ulong)local_word_a >> 8);
      local_word_78._0_1_ = 0x96;
      local_word_78._1_1_ = 0x28;
      p_flags_val_72 = (uint *)0x25e7;
      local_flag_79 = 0x54;
      airfields_0006();
      p_text_dest_32 = (code *)((int)dst_index_di * 0x132 + 0x220);
      *(undefined2 *)0xcd40 = 0x34bd;
      *(uint *)0xcd3e = (uint)p_text_dest_32;
      *(uint *)0xcd42 = (uint)dst_index_di;
      local_word_6._0_2_ = (code *)0x34bd;
      p_text_dest_70 = local_word_72;
    } while( true );
  case 6:
code_r0x0001263d:
    word_val_71 = 0x1000;
    local_coord_8a = 0;
    p_stack_buf_86 = (code *)src_index_si[6];
    local_word_88 = src_index_si[5];
    if (reg_in_cx != (uint *)0x0 || p_text_dest_32 != (code *)0x0) {
      local_word_76 = (uint **)&local_word_92;
      local_word_78._0_1_ = 0;
      local_word_78._1_1_ = 0x10;
      word_val_71 = 0x119a;
      local_flag_79 = 0x26;
      p_stack_buf_8c = reg_in_ax;
      p_stack_buf_84 = p_text_dest_32;
      p_stack_buf_82 = reg_in_cx;
      local_word_74._0_1_ = word_val_19;
      local_word_74._1_1_ = is_valid_21;
      ui_main_menu_09cb();
    }
    local_word_92 = 0xc;
    local_word_90 = ((uint *)param_arg2)[1];
    p_stack_buf_8e = (uint *)((uint *)param_arg2)[2];
    p_stack_buf_8c = (code *)((uint *)param_arg2)[3];
    local_coord_8a = 0;
    p_stack_buf_86 = (code *)((uint *)param_arg2)[6];
    local_word_88 = ((uint *)param_arg2)[5];
    p_stack_buf_82 = p_stack_buf_94;
    p_stack_buf_84 = (code *)local_word_96;
    if (p_stack_buf_94 != (uint *)0x0 || local_word_96 != 0) {
      local_word_76 = (uint **)&local_word_92;
      local_word_78._0_1_ = (undefined1)word_val_71;
      local_word_78._1_1_ = (byte)((uint)word_val_71 >> 8);
      word_val_71 = 0x119a;
      local_flag_79 = 0x26;
      local_word_74._0_1_ = word_val_19;
      local_word_74._1_1_ = is_valid_21;
      ui_main_menu_09cb();
    }
    goto LAB_119a_0d2c;
  case 7:
    local_word_74._0_1_ = (char)*(undefined2 *)0xcd3e;
    local_word_74._1_1_ = (byte)((uint)*(undefined2 *)0xcd3e >> 8);
    local_word_76._0_1_ = 0;
    local_word_76._1_1_ = 0x10;
    local_word_78._0_1_ = 0x94;
    local_word_78._1_1_ = 0x44;
    p_text_dest_69 = (code *)sound_stop_000e();
    return p_text_dest_69;
  case 8:
    (p_text_dest_32 + (int)src_index_si)[-0x66] = (code)((char)(p_text_dest_32 + (int)src_index_si)[-0x66] + '\x01');
    local_word_74._0_1_ = (char)p_stack_buf_c;
    local_word_74._1_1_ = (byte)((uint)p_stack_buf_c >> 8);
    local_word_76._0_1_ = 0;
    local_word_76._1_1_ = 0x10;
    local_word_78._0_1_ = 0x4c;
    local_word_78._1_1_ = 0x89;
    p_text_dest_69 = (code *)map_view_0c1e();
    return p_text_dest_69;
  case 9:
    *(uint *)0x24a = (uint)reg_in_ax;
    uRam0001024e = 0x1000;
    uRam00010252 = 0x1000;
    uRam00010256 = 0x1000;
    p_flags_val_62 = (undefined1 *)0x62;
    p_flags_val_64 = (undefined1 *)0x200;
    for (coord_val_28 = 0x4a; coord_val_28 != 0; coord_val_28 = coord_val_28 + -1) {
      p_flags_val_6 = p_flags_val_64;
      p_flags_val_64 = p_flags_val_64 + 1;
      p_flags_val_2 = p_flags_val_62;
      p_flags_val_62 = p_flags_val_62 + 1;
      *p_flags_val_6 = *p_flags_val_2;
    }
    p_byte_buf_65 = (byte *)0x258;
    word_val_71 = *(undefined2 *)0xb0;
    p_byte_buf_61 = (byte *)*(undefined2 *)0xae;
    for (coord_val_28 = *p_byte_buf_61 + 2; coord_val_28 != 0; coord_val_28 = coord_val_28 + -1) {
      p_byte_buf_7 = p_byte_buf_65;
      p_byte_buf_65 = p_byte_buf_65 + 1;
      p_byte_buf_3 = p_byte_buf_61;
      p_byte_buf_61 = p_byte_buf_61 + 1;
      *p_byte_buf_7 = *p_byte_buf_3;
    }
    return (code *)0x1000;
  case 10:
    local_word_74._0_1_ = 0;
    local_word_74._1_1_ = 0x10;
    local_word_76._0_1_ = 199;
    local_word_76._1_1_ = 0x74;
    func_0x0008b983();
    coord_val_28 = CONCAT11(local_word_76._1_1_,(char)local_word_76);
    p_flags_val_64 = &stack0xfffe + (int)reg_in_cx;
    *(int *)(p_text_dest_32 + (int)src_index_si + 1) = *(int *)(p_text_dest_32 + (int)src_index_si + 1) + 0xeb9;
    char_code_35 = (char)((uint)p_text_dest_32 >> 8) + reg_ret_dh;
    p_text_dest_33 = (char *)CONCAT11(char_code_35,(char)p_text_dest_32);
    coord_val_29 = (int)reg_in_cx - 1;
    p_flags_val_72 = (uint *)((int)src_index_si + 1);
    p_text_dest_67 = dst_index_di;
    if (coord_val_29 != 0 && char_code_35 == '\0') {
      *(int *)(p_text_dest_33 + 0x22) = *(int *)(p_text_dest_33 + 0x22) >> 0xb;
      src_index_si = src_index_si + 1;
      dst_index_di = local_word_72;
      goto code_r0x00017524;
    }
    while( true ) {
      src_index_si = p_flags_val_72;
      p_text_dest_70 = (code *)0x34bd;
      p_text_dest_33 = (char *)((int)(char)p_flags_val_64[0xe] * CONCAT11((char)((uint)coord_val_29 >> 8),0xe0) + 0x1f94
                        + coord_val_28);
      dst_index_di = local_word_72;
      if (*p_text_dest_33 == '\0') {
        *(undefined2 *)(p_flags_val_64 + -0x68) = 1;
      }
      else if (((*(int *)(p_text_dest_33 + 2) <= (int)src_index_si) && ((int)src_index_si <= *(int *)(p_text_dest_33 + 6))
               ) && (*(int *)(p_text_dest_33 + 2) <= *(int *)(p_flags_val_64 + 10))) {
code_r0x00017505:
        if (((*(int *)(p_flags_val_64 + 10) <= *(int *)(p_text_dest_33 + 6)) &&
            (*(int *)(p_text_dest_33 + 4) <= (int)p_text_dest_67)) &&
           (p_text_dest_69 = p_text_dest_70, (int)p_text_dest_67 <= *(int *)(p_text_dest_33 + 8))) {
code_r0x00017524:
          if ((*(int *)(p_text_dest_33 + 4) <= *(int *)(p_flags_val_64 + 0xc)) &&
             ((int)*(code **)(p_flags_val_64 + 0xc) <= *(int *)(p_text_dest_33 + 8))) {
            return *(code **)(p_flags_val_64 + 0xc);
          }
        }
      }
      *(int *)(p_flags_val_64 + -0x66) = *(int *)(p_flags_val_64 + -0x66) + 1;
switchD_1000_f905_caseD_20:
      local_word_72 = dst_index_di;
      if (0xf < *(int *)(p_flags_val_64 + -0x66)) break;
      coord_val_29 = 0;
      coord_val_28 = *(int *)(p_flags_val_64 + -0x66) * 0xe;
      local_word_76._0_1_ = (char)coord_val_28;
      local_word_76._1_1_ = (byte)((uint)coord_val_28 >> 8);
      p_flags_val_72 = src_index_si;
    }
    if (*(int *)(p_flags_val_64 + -0x68) == 0) {
      *(undefined2 *)(p_flags_val_64 + -0x66) = 0;
      while (*(int *)(p_flags_val_64 + -0x66) < 0x10) {
        coord_val_28 = *(int *)(p_flags_val_64 + -0x66) * 0xe;
        local_word_76._0_1_ = (char)coord_val_28;
        local_word_76._1_1_ = (byte)((uint)coord_val_28 >> 8);
        p_flags_val_72 = (uint *)*(undefined2 *)((char)p_flags_val_64[0xe] * 0xe0 + coord_val_28 + 0x1f96);
        if ((int)p_flags_val_72 < (int)src_index_si) {
          src_index_si = p_flags_val_72;
        }
        coord_val_28 = *(int *)(p_flags_val_64 + -0x66) * 0xe;
        local_word_76._0_1_ = (char)coord_val_28;
        local_word_76._1_1_ = (byte)((uint)coord_val_28 >> 8);
        p_text_dest_69 = (code *)*(uint *)((char)p_flags_val_64[0xe] * 0xe0 + coord_val_28 + 0x1f98);
        if ((int)p_text_dest_69 < (int)p_text_dest_67) {
          p_text_dest_67 = p_text_dest_69;
        }
        coord_val_28 = *(int *)(p_flags_val_64 + -0x66) * 0xe;
        local_word_76._0_1_ = (char)coord_val_28;
        local_word_76._1_1_ = (byte)((uint)coord_val_28 >> 8);
        coord_val_28 = *(int *)((char)p_flags_val_64[0xe] * 0xe0 + coord_val_28 + 0x1f9a);
        if (*(int *)(p_flags_val_64 + 10) < coord_val_28) {
          *(int *)(p_flags_val_64 + 10) = coord_val_28;
        }
        coord_val_28 = *(int *)(p_flags_val_64 + -0x66) * 0xe;
        local_word_76._0_1_ = (char)coord_val_28;
        local_word_76._1_1_ = (byte)((uint)coord_val_28 >> 8);
        coord_val_28 = *(int *)((char)p_flags_val_64[0xe] * 0xe0 + coord_val_28 + 0x1f9c);
        if (*(int *)(p_flags_val_64 + 0xc) < coord_val_28) {
          *(int *)(p_flags_val_64 + 0xc) = coord_val_28;
        }
        coord_val_28 = *(int *)(p_flags_val_64 + -0x66) * 0xe;
        local_word_76._0_1_ = (char)coord_val_28;
        local_word_76._1_1_ = (byte)((uint)coord_val_28 >> 8);
        *(undefined1 *)((char)p_flags_val_64[0xe] * 0xe0 + 0x1f94 + coord_val_28) = 0;
        *(int *)0xca2 = *(int *)0xca2 + -1;
        *(int *)(p_flags_val_64 + -0x66) = *(int *)(p_flags_val_64 + -0x66) + 1;
      }
      local_word_76._0_1_ = (char)*(undefined2 *)(p_flags_val_64 + 0xe);
      local_word_76._1_1_ = (byte)((uint)*(undefined2 *)(p_flags_val_64 + 0xe) >> 8);
      local_word_78._0_1_ = (undefined1)*(undefined2 *)(p_flags_val_64 + 0xc);
      local_word_78._1_1_ = (byte)((uint)*(undefined2 *)(p_flags_val_64 + 0xc) >> 8);
      local_flag_79 = (byte)((uint)*(undefined2 *)(p_flags_val_64 + 10) >> 8);
      p_stack_buf_82 = (uint *)0x7651;
      p_text_dest_69 = (code *)ui_controls_0271();
    }
    else {
      local_word_76._0_1_ = (char)*(undefined2 *)(p_flags_val_64 + 0xe);
      local_word_76._1_1_ = (byte)((uint)*(undefined2 *)(p_flags_val_64 + 0xe) >> 8);
      local_word_78._0_1_ = (undefined1)*(undefined2 *)(p_flags_val_64 + 0xc);
      local_word_78._1_1_ = (byte)((uint)*(undefined2 *)(p_flags_val_64 + 0xc) >> 8);
      local_flag_79 = (byte)((uint)*(undefined2 *)(p_flags_val_64 + 10) >> 8);
      p_stack_buf_82 = (uint *)0x7562;
      p_text_dest_69 = (code *)ui_controls_0919();
    }
    return p_text_dest_69;
  case 0xb:
    local_word_1c._2_2_ = *(uint *)(dst_index_di + -2);
    p_stack_buf_18 = (uint *)param_arg2 + 0x16;
    p_stack_buf_16 = p_text_dest_69;
    reg_in_cx = (uint *)(*p_stack_buf_18 & 0xefff);
    *p_stack_buf_18 = (*(uint *)(dst_index_di + -2) & 1) << 0xc | (uint)reg_in_cx;
    p_text_dest_32 = dst_index_di;
    p_text_dest_70 = p_text_dest_69;
LAB_1f40_04ed:
    do {
      p_text_dest_67 = p_text_dest_32 + 2;
      reg_in_ax = *(code **)p_text_dest_32;
      p_stack_buf_56 = reg_in_ax;
      if ((code *)0x21 < reg_in_ax) {
        p_text_dest_69 = (code *)picture_0bf4();
        return p_text_dest_69;
      }
      p_text_dest_34 = (code *)((int)reg_in_ax * 2);
      is_valid_75 = (int)reg_in_ax < 0 != (int)p_text_dest_34 < 0;
      p_flags_val_72 = (uint *)0x1000;
      char_code_35 = (char)reg_in_ax;
      word_val_30 = SUB21(reg_in_dx,0);
      char_code_36 = (char)((uint)reg_in_dx >> 8);
      is_valid_27 = (byte)((uint)p_text_dest_34 >> 8);
      local_word_66 = (code *)CONCAT11(local_word_66._1_1_,(undefined1)local_word_66);
      p_text_dest_32 = p_text_dest_67;
      switch(reg_in_ax) {
      case (code *)0x0:
        goto switchD_1000_f905_caseD_3;
      case (code *)0x1:
        return reg_in_ax;
      default:
        local_word_74._0_1_ = 7;
        local_word_74._1_1_ = 0xeb;
        func_0x000125aa();
        goto LAB_1e4c_0612;
      case (code *)0x3:
        goto switchD_1000_f905_caseD_3;
      case (code *)0x4:
        local_word_74._0_1_ = 0xa4;
        local_word_74._1_1_ = 0x6e;
        char_code_35 = picture_08d3();
        *(undefined2 *)0xe8b = *(undefined2 *)0xe8b;
        (stack_arr_461 + 800)[(int)p_text_dest_67] = (stack_arr_461 + 800)[(int)p_text_dest_67] + char_code_35;
        p_coord_val_1 = (int *)((int)*(undefined4 *)0xcd3e + 0x5e + (int)reg_in_cx * 2);
        *p_coord_val_1 = *p_coord_val_1 + 1;
        local_word_72._0_1_ = 0;
        local_word_72._1_1_ = 0x10;
        local_word_74._0_1_ = 0x1c;
        local_word_74._1_1_ = 0x6f;
        p_text_dest_69 = (code *)flightplan_serialize_route_record();
        return p_text_dest_69;
      case (code *)0x6:
        dst_index_di = reg_in_ax;
        coord_val_28 = CONCAT11(0x76,word_val_30);
        goto code_r0x00012ee2;
      case (code *)0x7:
        if ((code *)*(uint *)0x0 == reg_in_ax) {
          p_coord_val_1 = (int *)((int)*(undefined4 *)0xcd3e + 0x46 + (iRam0002fe80 + -2) * 2);
          *p_coord_val_1 = *p_coord_val_1 + 1;
        }
        else {
          reg_in_ax = (code *)((iRam0002fe80 + -2) * 2);
          *(int *)(reg_in_ax + (int)*(undefined4 *)0xcd3e + 0x56) =
               *(int *)(reg_in_ax + (int)*(undefined4 *)0xcd3e + 0x56) + 1;
        }
        return reg_in_ax;
      case (code *)0x9:
        dst_index_di = reg_in_ax;
        coord_val_28 = CONCAT11(0x78,word_val_30);
        goto code_r0x00012ee2;
      case (code *)0xa:
        local_word_74._0_1_ = 0;
        local_word_74._1_1_ = 0x10;
        local_word_76._0_1_ = 0xa9;
        local_word_76._1_1_ = 0x70;
        flightplan_set_flight_aircraft_count();
        local_word_72._0_1_ = 0xf2;
        local_word_72._1_1_ = 0x13;
        local_word_74._0_1_ = 0xb0;
        local_word_74._1_1_ = 0x70;
        flightplan_serialize_route_record();
        return (code *)0x1;
      case (code *)0xc:
        goto LAB_13f2_168e;
      case (code *)0xd:
        if (((int)reg_in_dx < 0) || (((int)reg_in_dx < 1 && (reg_in_ax == (code *)0x0)))) {
          local_word_76._0_1_ = 0xc2;
          local_word_76._1_1_ = 0x12;
          local_word_78._0_1_ = 2;
          local_word_78._1_1_ = 0;
          p_text_dest_78 = (code *)swi(0x3f);
          local_word_74._0_1_ = word_val_20;
          local_word_74._1_1_ = word_val_22;
          p_text_dest_69 = (code *)(*p_text_dest_78)();
          p_text_dest_67[base_frame_bp + 0x6c5] = (code)((char)p_text_dest_67[base_frame_bp + 0x6c5] + (char)p_text_dest_69);
        }
        else {
          local_word_74._0_1_ = 0;
          local_word_74._1_1_ = 0x10;
          local_word_76._0_1_ = 0xa0;
          local_word_76._1_1_ = 0xec;
          text_draw_0fed();
          local_word_76._0_1_ = 0x5a;
          local_word_76._1_1_ = 0x22;
          local_word_78._0_1_ = 0xa8;
          local_word_78._1_1_ = 0xec;
          local_word_74 = local_word_72;
          long_val_76 = gameplay_ipc_007c();
          *(undefined2 *)0x1244 = (int)((ulong)long_val_76 >> 0x10);
          *(undefined2 *)0x1242 = (int)long_val_76;
          if (long_val_76 == 0) {
            local_word_74._0_1_ = local_flag_70;
            local_word_74._1_1_ = local_flag_6f;
            local_flag_79 = 0x12;
            p_stack_buf_82 = (uint *)0xee21;
            local_word_78._0_1_ = word_val_20;
            local_word_78._1_1_ = word_val_22;
            local_word_76 = (uint **)local_word_72;
            waypoints_00be();
            local_word_76 = (uint **)&local_word_6e;
            local_word_78._0_1_ = 2;
            local_word_78._1_1_ = 0;
            p_text_dest_78 = (code *)swi(0x3f);
            local_word_74._0_1_ = word_val_19;
            local_word_74._1_1_ = is_valid_21;
            p_text_dest_69 = (code *)(*p_text_dest_78)();
            p_text_dest_67[base_frame_bp + 0x6c5] = (code)((char)p_text_dest_67[base_frame_bp + 0x6c5] + (char)p_text_dest_69);
          }
          else {
            *(int *)0x1248 = *(int *)0x1244 + 1;
            *(undefined2 *)0x1246 = 0;
            local_word_76._0_1_ = 0x70;
            local_word_76._1_1_ = 0x12;
            local_word_78._0_1_ = SUB21(local_word_a._2_2_,0);
            local_word_78._1_1_ = (byte)((uint)local_word_a._2_2_ >> 8);
            local_flag_79 = local_word_a._1_1_;
            local_word_74._0_1_ = word_val_20;
            local_word_74._1_1_ = word_val_22;
            local_word_6 = airfields_00c4();
            if (local_word_6 == 0) {
              local_word_76._0_1_ = 0x91;
              local_word_76._1_1_ = 0x12;
              local_word_78._0_1_ = 2;
              local_word_78._1_1_ = 0;
              p_text_dest_78 = (code *)swi(0x3f);
              local_word_74._0_1_ = word_val_20;
              local_word_74._1_1_ = word_val_22;
              char_code_35 = (*p_text_dest_78)();
              p_text_dest_67[base_frame_bp + 0x6c5] = (code)((char)p_text_dest_67[base_frame_bp + 0x6c5] + char_code_35);
              local_word_6._2_2_ = (code *)*(undefined2 *)0x1242;
              local_word_6._0_2_ = (code *)0x25e7;
              local_word_a._2_2_ = (int *)0xedfb;
              p_text_dest_69 = (code *)gameplay_ipc_021f();
              *(undefined2 *)0x1242 = 0;
              *(undefined2 *)0x1244 = 0;
            }
            else {
              local_word_74._0_1_ = (char)((ulong)local_word_6 >> 0x10);
              local_word_74._1_1_ = (byte)((ulong)local_word_6 >> 0x18);
              local_word_76._0_1_ = (char)local_word_6;
              local_word_76._1_1_ = (byte)((ulong)local_word_6 >> 8);
              local_word_78._0_1_ = 1;
              local_word_78._1_1_ = 0;
              local_flag_79 = local_word_72._1_1_;
              p_stack_buf_82 = (uint *)0xed0b;
              time_clock_016a();
              local_word_74._0_1_ = (char)((ulong)local_word_6 >> 0x10);
              local_word_74._1_1_ = (byte)((ulong)local_word_6 >> 0x18);
              local_word_76._0_1_ = (char)local_word_6;
              local_word_76._1_1_ = (byte)((ulong)local_word_6 >> 8);
              local_word_78._0_1_ = 0x25;
              local_word_78._1_1_ = 0x26;
              local_flag_79 = 0xed;
              airfields_0006();
              local_word_74._0_1_ = (char)*(undefined2 *)0x1248;
              local_word_74._1_1_ = (byte)((uint)*(undefined2 *)0x1248 >> 8);
              local_word_76._0_1_ = 4;
              local_word_76._1_1_ = 0;
              local_word_78._0_1_ = 0x80;
              local_word_78._1_1_ = 0;
              local_flag_79 = 0x25;
              log_file_0028();
              p_stack_buf_82 = (uint *)0x0;
              local_word_76._1_1_ = (byte)((uint)&p_stack_buf_82 >> 8);
              local_flag_79 = local_word_76._1_1_;
              local_word_78._0_1_ = word_val_19;
              local_word_78._1_1_ = is_valid_21;
              local_word_74._0_1_ = word_val_19;
              local_word_74._1_1_ = is_valid_21;
              local_word_76 = &p_stack_buf_82;
              pilot_log_007a();
              if ((char)p_stack_buf_82 == '\0') {
                p_stack_buf_82 = (uint *)0x200;
                local_word_76._1_1_ = (byte)((uint)&p_stack_buf_82 >> 8);
                local_flag_79 = local_word_76._1_1_;
                local_word_78._0_1_ = word_val_19;
                local_word_78._1_1_ = is_valid_21;
                local_word_74._0_1_ = word_val_19;
                local_word_74._1_1_ = is_valid_21;
                local_word_76 = &p_stack_buf_82;
                p_text_dest_69 = (code *)pilot_log_007a();
                if ((char)p_stack_buf_82 != '\0') {
                  local_word_76._0_1_ = 0x73;
                  local_word_76._1_1_ = 0x12;
                  local_word_78._0_1_ = 2;
                  local_word_78._1_1_ = 0;
                  p_text_dest_78 = (code *)swi(0x3f);
                  local_word_74._0_1_ = word_val_20;
                  local_word_74._1_1_ = word_val_22;
                  p_text_dest_69 = (code *)(*p_text_dest_78)();
                  p_text_dest_67[base_frame_bp + 0x6c5] =
                       (code)((char)p_text_dest_67[base_frame_bp + 0x6c5] + (char)p_text_dest_69);
                }
                *(undefined2 *)0x124e = 1;
              }
              else {
                local_word_74._1_1_ = (byte)((uint)p_stack_buf_82 >> 8);
                local_word_78._0_1_ = 0x83;
                local_word_78._1_1_ = 0x12;
                local_flag_79 = is_valid_21;
                local_word_76._0_1_ = word_val_20;
                local_word_76._1_1_ = word_val_22;
                local_word_74._0_1_ = (char)p_stack_buf_82;
                waypoints_00be();
                local_word_76 = (uint **)&local_word_6e;
                local_word_78._0_1_ = 2;
                local_word_78._1_1_ = 0;
                p_text_dest_78 = (code *)swi(0x3f);
                local_word_74._0_1_ = word_val_19;
                local_word_74._1_1_ = is_valid_21;
                char_code_35 = (*p_text_dest_78)();
                p_text_dest_67[base_frame_bp + 0x6c5] = (code)((char)p_text_dest_67[base_frame_bp + 0x6c5] + char_code_35);
                local_word_6._2_2_ = (code *)*(undefined2 *)0x1242;
                local_word_6._0_2_ = (code *)0x2696;
                local_word_a._2_2_ = (int *)0xedcc;
                p_text_dest_69 = (code *)gameplay_ipc_021f();
                *(undefined2 *)0x1242 = 0;
                *(undefined2 *)0x1244 = 0;
              }
            }
          }
        }
        return p_text_dest_69;
      case (code *)0xe:
        goto switchD_1000_f905_caseD_e;
      case (code *)0xf:
        return reg_in_ax;
      case (code *)0x10:
        local_word_74._0_1_ = 0;
        local_word_74._1_1_ = 0x10;
        local_word_76._0_1_ = 0x13;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0;
        local_word_6b = 0;
        local_word_6e = 7;
        local_word_6d = 0;
        local_flag_70 = 0x1a;
        local_flag_6f = 0;
        local_word_72._0_1_ = 3;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0x29;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0x17;
        local_word_6b = 0;
        local_word_6e = 0x10;
        local_word_6d = 0;
        local_flag_70 = 0xc;
        local_flag_6f = 0;
        local_word_72._0_1_ = 4;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0x40;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0;
        local_word_6b = 0;
        local_word_6e = 0x11;
        local_word_6d = 0;
        local_flag_70 = 0x1c;
        local_flag_6f = 0;
        local_word_72._0_1_ = 5;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0x55;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0x21;
        local_word_6b = 0;
        local_word_6e = 0x18;
        local_word_6d = 0;
        local_flag_70 = 0x14;
        local_flag_6f = 0;
        local_word_72._0_1_ = 6;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0x6c;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0x10;
        local_word_6b = 0;
        local_word_6e = 0x10;
        local_word_6d = 0;
        local_flag_70 = 0x10;
        local_flag_6f = 0;
        local_word_72._0_1_ = 7;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0x7d;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0x2e;
        local_word_6b = 0;
        local_word_6e = 0x25;
        local_word_6d = 0;
        local_flag_70 = 0x1f;
        local_flag_6f = 0;
        local_word_72._0_1_ = 8;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0x94;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0x26;
        local_word_6b = 0;
        local_word_6e = 0x2e;
        local_word_6d = 0;
        local_flag_70 = 0x36;
        local_flag_6f = 0;
        local_word_72._0_1_ = 9;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0xa9;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0x14;
        local_word_6b = 0;
        local_word_6e = 0x21;
        local_word_6d = 0;
        local_flag_70 = 0x30;
        local_flag_6f = 0;
        local_word_72._0_1_ = 10;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0xbf;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0;
        local_word_6b = 0;
        local_word_6e = 0;
        local_word_6d = 0;
        local_flag_70 = 0x27;
        local_flag_6f = 0;
        local_word_72._0_1_ = 0xb;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0xd2;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0x3b;
        local_word_6b = 0;
        local_word_6e = 0x34;
        local_word_6d = 0;
        local_flag_70 = 0x30;
        local_flag_6f = 0;
        local_word_72._0_1_ = 0xc;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0xe7;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0;
        local_word_6b = 0;
        local_word_6e = 0x25;
        local_word_6d = 0;
        local_flag_70 = 0x3e;
        local_flag_6f = 0;
        local_word_72._0_1_ = 0xd;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0xfb;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0x31;
        local_word_6b = 0;
        local_word_6e = 0x29;
        local_word_6d = 0;
        local_flag_70 = 0x24;
        local_flag_6f = 0;
        local_word_72._0_1_ = 0xe;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0x10;
        local_word_76._1_1_ = 0xa4;
        map_view_10f6();
        local_word_6c = 0x3f;
        local_word_6b = 0;
        local_word_6e = 0x3f;
        local_word_6d = 0;
        local_flag_70 = 0x3f;
        local_flag_6f = 0;
        local_word_72._0_1_ = 0xf;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0x21;
        local_word_76._1_1_ = 0xa4;
        map_view_10f6();
        p_text_dest_69 = (code *)map_view_0c05();
        return p_text_dest_69;
      case (code *)0x11:
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
      case (code *)0x1b:
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_36);
        *(uint *)(&stack0xfffe + (int)src_index_si) =
             *(uint *)(&stack0xfffe + (int)src_index_si) ^ (uint)src_index_si;
        word_val_31 = (uint)src_index_si ^ *src_index_si;
        p_flags_val_62 = (undefined1 *)((uint)reg_in_ax ^ 0x3736);
        p_text_dest_69 = p_text_dest_34 + 1;
        coord_val_28 = word_val_31 + 1;
        local_word_74._1_1_ = (byte)((int)&local_word_72 + 1);
        local_word_72._0_1_ = (char)((uint)((int)&local_word_72 + 1) >> 8);
        local_word_76._1_1_ = (byte)p_flags_val_62;
        local_word_74._0_1_ = (char)((uint)p_flags_val_62 >> 8);
        *(char *)(word_val_31 + 0x46) = *(char *)(word_val_31 + 0x46) + (char)((int)reg_in_dx + 1U);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        (&stack0x0052)[word_val_31] = (&stack0x0052)[word_val_31] + (char)p_text_dest_69;
        p_text_dest_34 = p_text_dest_34 + 2;
        is_valid_27 = (byte)((int)reg_in_dx + 1U >> 8);
        p_text_dest_34[coord_val_28] = (code)((byte)p_text_dest_34[coord_val_28] ^ is_valid_27);
        p_text_dest_34[coord_val_28] = (code)((byte)p_text_dest_34[coord_val_28] ^ is_valid_27);
        p_byte_buf_61 = &local_flag_79;
        *p_text_dest_34 = (code)((char)*p_text_dest_34 + local_word_76._1_1_);
        p_text_dest_69 = (code *)CONCAT11(local_word_6e,local_flag_6f);
        if (word_val_31 == 0xfffe) {
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_byte_buf_3 = p_flags_val_62 + (int)&local_flag_79;
          is_valid_27 = *p_byte_buf_3;
          *p_byte_buf_3 = *p_byte_buf_3 + local_word_74._1_1_;
          *(uint *)(p_flags_val_62 + (int)&local_flag_79) =
               (*(int *)(p_flags_val_62 + (int)&local_flag_79) - (int)p_text_dest_69) -
               (uint)CARRY1(is_valid_27,local_word_74._1_1_);
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
        }
        else {
          word_val_30 = in((int)&local_word_72 + 1);
          *p_flags_val_62 = word_val_30;
          p_flags_val_62[0x73] = p_flags_val_62[0x73] & local_flag_6f;
          p_flags_val_62[0x6f] = p_flags_val_62[0x6f] & local_word_74._1_1_;
          p_byte_buf_61 = (byte *)CONCAT11(local_word_6a,local_word_6b);
          p_flags_val_62 = (undefined1 *)CONCAT11(local_word_64,local_word_66._1_1_);
          p_text_dest_69 = (code *)CONCAT11(local_word_5e,local_char_5f);
          *(byte *)((int)p_byte_buf_61 + 0x6f) = *(byte *)((int)p_byte_buf_61 + 0x6f) & local_flag_62;
          p_byte_buf_3 = (byte *)((int)p_byte_buf_61 + CONCAT11(local_word_68,local_word_69) + 0x65);
          *p_byte_buf_3 = *p_byte_buf_3 & local_flag_62;
          if (*p_byte_buf_3 != 0) {
            *(byte *)((int)p_byte_buf_61 + 0x6f) = *(byte *)((int)p_byte_buf_61 + 0x6f) & local_flag_62;
            p_byte_buf_3 = p_flags_val_62 + (int)p_byte_buf_61 + 0x61;
            *p_byte_buf_3 = *p_byte_buf_3 & local_flag_62;
            p_flags_val_60 = (undefined2 *)((int)p_byte_buf_61 + 1);
            out(*p_byte_buf_61,CONCAT11(local_flag_62,local_word_63));
            if (*p_byte_buf_3 == 0) {
              p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
              p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
              *(code **)(p_flags_val_62 + (int)p_flags_val_60) = p_text_dest_69 + *(int *)(p_flags_val_62 + (int)p_flags_val_60);
              *(code **)(p_flags_val_62 + (int)p_flags_val_60) = p_text_dest_69 + *(int *)(p_flags_val_62 + (int)p_flags_val_60);
              *(code **)(p_flags_val_62 + (int)p_flags_val_60) = p_text_dest_69 + *(int *)(p_flags_val_62 + (int)p_flags_val_60);
              p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
              p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
              p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
              p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
              p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
              p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            }
            else {
              p_flags_val_5 = p_flags_val_60;
              p_flags_val_60 = (undefined2 *)((int)p_byte_buf_61 + 3);
              out(*p_flags_val_5,CONCAT11(local_flag_62,local_word_63));
              p_flags_val_4 = (uint *)(CONCAT11(local_word_6c,local_word_6d) + 0x73);
              coord_val_28 = ((uint)stack_arr_5d & 3) - (*p_flags_val_4 & 3);
              *p_flags_val_4 = *p_flags_val_4 + (uint)(0 < coord_val_28) * coord_val_28;
            }
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[CONCAT11(local_word_6c,local_word_6d)] =
                 p_flags_val_62[CONCAT11(local_word_6c,local_word_6d)] + local_word_66._1_1_;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_byte_buf_61 = (byte *)p_flags_val_60;
            goto code_r0x000104ab;
          }
        }
        char_code_35 = (char)p_text_dest_69;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
code_r0x000104ab:
        char_code_35 = (char)p_text_dest_69;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        return p_text_dest_69;
      case (code *)0x12:
        goto switchD_1000_f905_caseD_12;
      case (code *)0x13:
        local_word_6._2_2_ = (code *)*(undefined2 *)((int)src_index_si * 4 + -0x3d72);
        local_word_6._0_2_ = (code *)*(undefined2 *)((int)src_index_si * 4 + -0x3d74);
        if ((uint *)param_arg2 == (uint *)0x2) {
          if (*(int *)0xc2b8 != 0 || *(int *)0xc2b6 != 0) {
            local_word_74._0_1_ = 0x23;
            local_word_74._1_1_ = 0;
            local_word_76._0_1_ = 0;
            local_word_76._1_1_ = 0x10;
            local_word_78._0_1_ = 0xaa;
            local_word_78._1_1_ = 0x10;
            log_file_0182();
            dst_index_di = local_word_72;
          }
          *(undefined2 *)0xc2b6 = 0;
          *(undefined2 *)0xc2b8 = 0;
          if (param_arg3 != 0 || p_text_dest_69 != (code *)0x0) {
            local_word_74._0_1_ = 0xe8;
            local_word_74._1_1_ = 3;
            local_word_76._0_1_ = 0xf9;
            local_word_76._1_1_ = 0x10;
            local_word_78._0_1_ = 0x5c;
            local_word_78._1_1_ = 0;
            local_flag_79 = 0;
            local_word_72 = dst_index_di;
            coord_val_28 = log_file_00e0();
            if (coord_val_28 != 0) {
              *(undefined2 *)0xbe42 = 8;
              return (code *)0x1;
            }
            *(int *)0xc2b8 = param_arg3;
            *(undefined2 *)0xc2b6 = p_text_dest_69;
          }
        }
        *(int *)((int)src_index_si * 4 + -0x3d72) = param_arg3;
        *(undefined2 *)((int)src_index_si * 4 + -0x3d74) = p_text_dest_69;
        return (code *)local_word_6;
      case (code *)0x14:
        p_text_dest_33 = (char *)CONCAT11(is_valid_27 | (&stack0xfffe)[(int)p_text_dest_67],(char)p_text_dest_34);
        *(int *)((int)src_index_si + 0x41) = *(int *)((int)src_index_si + 0x41) >> 0xb;
        src_index_si = (uint *)((int)src_index_si + 1);
        local_word_74._0_1_ = (char)p_text_dest_70;
        local_word_74._1_1_ = (byte)((uint)p_text_dest_70 >> 8);
        p_flags_val_64 = &stack0xfffe;
        goto code_r0x00017505;
      case (code *)0x15:
        coord_val_28 = *(int *)(p_text_dest_34 + (int)p_text_dest_67 + -0x312a);
        p_flags_val_37 = (undefined1 *)((int)&local_word_72 + coord_val_28);
        local_word_28 = *(undefined2 *)0xced8;
        local_word_26 = *(undefined2 *)0xceda;
        p_stack_buf_24 = (undefined2 *)*(undefined2 *)0xcedc;
        local_word_22 = *(undefined2 *)0x1636;
        p_stack_buf_20 = (uint *)*(int *)0x1638;
        p_stack_buf_1e = (uint *)*(int *)0xce0;
        local_word_1c._0_2_ = *(undefined2 *)0xce2;
        local_word_1c._2_2_ = *(uint *)0x163a;
        p_stack_buf_18 = (uint *)*(undefined2 *)0x163c;
        *(undefined2 *)0x1636 = 0;
        *(undefined2 *)0x1638 = 0;
        *(undefined2 *)0xce0 = 0;
        *(undefined2 *)0xce2 = 0;
        *(undefined2 *)0x163a = 0;
        *(undefined2 *)0x163c = 0;
        *(undefined2 *)0xced6 = 0;
        *(undefined2 *)0xced8 = 0;
        *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
        *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
        p_stack_buf_2a = reg_in_ax;
        if (*(int *)0x122e != 0) {
          *(undefined2 *)((int)&local_word_74 + coord_val_28) = 0x1000;
          p_flags_val_72 = (uint *)0x23a5;
          p_flags_val_37 = (undefined1 *)((int)&local_word_76 + coord_val_28);
          *(undefined2 *)((int)&local_word_76 + coord_val_28) = 0xe872;
          ui_window_0f8a();
          dst_index_di = local_word_72;
        }
        p_text_dest_33 = (char *)((int)(uint *)param_arg2 + -5);
        p_text_dest_32 = p_text_dest_69 + -5;
        local_word_72 = dst_index_di;
        if ((int)p_text_dest_33 < 0) {
          if ((int)p_text_dest_32 < 0) {
            *(undefined2 *)(p_flags_val_37 + -2) = 0;
            *(uint **)(p_flags_val_37 + -4) = p_flags_val_72;
            p_flags_val_38 = p_flags_val_37 + -6;
            *(undefined2 *)(p_flags_val_37 + -6) = 0xe88d;
            ui_window_0fe5();
            p_flags_val_39 = p_flags_val_38 + 2;
          }
          else {
            *(int *)(p_flags_val_37 + -2) = (int)p_text_dest_32 * 0x50;
            *(uint **)(p_flags_val_37 + -4) = p_flags_val_72;
            p_flags_val_40 = p_flags_val_37 + -6;
            *(undefined2 *)(p_flags_val_37 + -6) = 0xe89f;
            ui_window_0fe5();
            p_flags_val_39 = p_flags_val_40 + 2;
          }
        }
        else if ((int)p_text_dest_32 < 0) {
          *(uint *)(p_flags_val_37 + -2) = (uint)p_text_dest_33 >> 3;
          *(uint **)(p_flags_val_37 + -4) = p_flags_val_72;
          p_flags_val_41 = p_flags_val_37 + -6;
          *(undefined2 *)(p_flags_val_37 + -6) = 0xe8ba;
          ui_window_0fe5();
          p_flags_val_39 = p_flags_val_41 + 2;
        }
        else {
          *(uint *)(p_flags_val_37 + -2) = (int)p_text_dest_32 * 0x50 + ((uint)p_text_dest_33 >> 3);
          *(uint **)(p_flags_val_37 + -4) = p_flags_val_72;
          p_flags_val_42 = p_flags_val_37 + -6;
          *(undefined2 *)(p_flags_val_37 + -6) = 0xe8da;
          ui_window_0fe5();
          p_flags_val_39 = p_flags_val_42 + 2;
        }
        *(undefined2 *)0x122e = 1;
        if (*(int *)0x122c == 0) {
          *(undefined2 *)(p_flags_val_39 + -2) = 0;
          *(undefined2 *)(p_flags_val_39 + -4) = 0x23a5;
          p_coord_val_54 = (int *)(p_flags_val_39 + -6);
          *(undefined2 *)(p_flags_val_39 + -6) = 0xea1b;
          map_view_0c1e();
          *(undefined2 *)0xced6 = 0;
          *(undefined2 *)0xced8 = 0;
          *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
          *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
          *p_coord_val_54 = (int)(p_text_dest_69 + -1);
          p_coord_val_54[-1] = (int)(uint *)param_arg2 + 5;
          p_coord_val_54[-2] = (int)(uint *)param_arg2 + -5;
          local_word_a._0_2_ = (char *)((int)(uint *)param_arg2 + 5);
          local_word_a._2_2_ = (int *)((int)(uint *)param_arg2 + -5);
          p_coord_val_54[-3] = 0x19e3;
          p_coord_val_55 = p_coord_val_54 + -4;
          p_coord_val_54[-4] = 0xea53;
          ui_window_00bf();
          p_coord_val_55[2] = (int)(p_text_dest_69 + 1);
          p_coord_val_55[1] = (int)(char *)local_word_a;
          *p_coord_val_55 = (int)local_word_a._2_2_;
          p_coord_val_55[-1] = 0x23a5;
          p_flags_val_56 = p_coord_val_55 + -2;
          p_coord_val_55[-2] = 0xea68;
          ui_window_00bf();
          p_flags_val_56[2] = p_text_dest_69 + 5;
          p_flags_val_56[1] = p_text_dest_32;
          *p_flags_val_56 = (char *)((int)(uint *)param_arg2 + -1);
          local_word_6._0_2_ = p_text_dest_69 + 5;
          local_word_6._2_2_ = p_text_dest_32;
          p_flags_val_56[-1] = 0x23a5;
          p_flags_val_57 = p_flags_val_56 + -2;
          p_flags_val_56[-2] = 0xea89;
          ui_window_0624();
          p_flags_val_57[2] = (code *)local_word_6;
          p_flags_val_57[1] = local_word_6._2_2_;
          *p_flags_val_57 = (char *)((int)(uint *)param_arg2 + 1);
          p_flags_val_57[-1] = 0x23a5;
          p_flags_val_58 = p_flags_val_57 + -2;
          p_flags_val_57[-2] = 0xea9e;
          ui_window_0624();
          p_flags_val_58[2] = 0xf;
          p_flags_val_58[1] = 0x23a5;
          *p_flags_val_58 = 0xeaaa;
          map_view_0c1e();
          *p_flags_val_58 = p_text_dest_69;
          p_flags_val_58[-1] = (char *)local_word_a;
          p_flags_val_58[-2] = local_word_a._2_2_;
          p_flags_val_58[-3] = 0x19e3;
          p_flags_val_59 = p_flags_val_58 + -4;
          p_flags_val_58[-4] = 0xeabc;
          ui_window_00bf();
          p_flags_val_59[2] = (code *)local_word_6;
          p_flags_val_59[1] = local_word_6._2_2_;
          *p_flags_val_59 = (uint *)param_arg2;
          p_flags_val_59[-1] = 0x23a5;
          p_flags_val_59[-2] = 0xeacf;
          ui_window_0624();
        }
        else {
          *(undefined2 *)(p_flags_val_39 + -2) = 0;
          *(undefined2 *)(p_flags_val_39 + -4) = 0x23a5;
          p_coord_val_43 = (int *)(p_flags_val_39 + -6);
          *(undefined2 *)(p_flags_val_39 + -6) = 0xe8fd;
          map_view_0c1e();
          *(undefined2 *)0xced6 = 0;
          *(undefined2 *)0xced8 = 0;
          *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
          *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
          *p_coord_val_43 = (int)p_text_dest_32;
          p_coord_val_43[-1] = 0x19e3;
          p_coord_val_44 = p_coord_val_43 + -2;
          p_coord_val_43[-2] = 0xe923;
          sys_timer_0000();
          *(undefined2 *)((int)p_coord_val_44 + -2) = 0x282f;
          p_flags_val_45 = (undefined1 *)((int)p_coord_val_44 + -4);
          *(undefined2 *)((int)p_coord_val_44 + -4) = 0xe92d;
          preferences_00aa();
          *(undefined2 *)(p_flags_val_45 + -2) = 0x280f;
          word_val_71 = 0x280f;
          p_flags_val_46 = p_flags_val_45 + -4;
          *(undefined2 *)(p_flags_val_45 + -4) = 0xe937;
          preferences_00aa();
          p_flags_val_47 = p_flags_val_46 + 2;
          p_stack_buf_16 = p_text_dest_32;
          while (p_stack_buf_16 = p_stack_buf_16 + 1, (int)p_stack_buf_16 < (int)(p_text_dest_69 + 5)) {
            coord_val_28 = (int)p_stack_buf_16 - (int)p_text_dest_69;
            local_coord_14 = coord_val_28;
            if (coord_val_28 < 0) {
              *(code **)(p_flags_val_47 + -2) = p_stack_buf_16;
              *(int *)(p_flags_val_47 + -4) = (int)(uint *)param_arg2 - coord_val_28;
              *(char **)(p_flags_val_47 + -6) = (char *)((int)(uint *)param_arg2 + coord_val_28);
              *(undefined2 *)(p_flags_val_47 + -8) = word_val_71;
              p_flags_val_48 = p_flags_val_47 + -10;
              *(undefined2 *)(p_flags_val_47 + -10) = 0xe972;
              ui_window_00bf();
              p_flags_val_47 = p_flags_val_48 + 6;
            }
            else {
              *(code **)(p_flags_val_47 + -2) = p_stack_buf_16;
              *(char **)(p_flags_val_47 + -4) = (char *)((int)(uint *)param_arg2 + local_coord_14);
              *(int *)(p_flags_val_47 + -6) = (int)(uint *)param_arg2 - local_coord_14;
              *(undefined2 *)(p_flags_val_47 + -8) = word_val_71;
              p_flags_val_49 = p_flags_val_47 + -10;
              *(undefined2 *)(p_flags_val_47 + -10) = 0xe98d;
              ui_window_00bf();
              p_flags_val_47 = p_flags_val_49 + 6;
            }
            word_val_71 = 0x23a5;
          }
          *(undefined2 *)(p_flags_val_47 + -2) = 0xf;
          *(undefined2 *)(p_flags_val_47 + -4) = word_val_71;
          p_coord_val_50 = (int *)(p_flags_val_47 + -6);
          *(undefined2 *)(p_flags_val_47 + -6) = 0xe99e;
          map_view_0c1e();
          *p_coord_val_50 = (int)(p_text_dest_69 + -5);
          p_coord_val_50[-1] = (int)(uint *)param_arg2 + 5;
          p_coord_val_50[-2] = (int)(uint *)param_arg2 + -5;
          p_stack_buf_12 = p_text_dest_69 + -5;
          p_stack_buf_10 = (uint *)((int)(uint *)param_arg2 + 5);
          p_stack_buf_e = (code *)((int)(uint *)param_arg2 + -5);
          p_coord_val_50[-3] = 0x19e3;
          p_coord_val_51 = p_coord_val_50 + -4;
          p_coord_val_50[-4] = 0xe9c3;
          ui_window_00bf();
          p_coord_val_51[2] = (int)(p_text_dest_69 + 5);
          p_coord_val_51[1] = (int)p_stack_buf_10;
          *p_coord_val_51 = (int)p_stack_buf_e;
          p_stack_buf_c = p_text_dest_69 + 5;
          p_coord_val_51[-1] = 0x23a5;
          p_coord_val_52 = p_coord_val_51 + -2;
          p_coord_val_51[-2] = 0xe9dd;
          ui_window_00bf();
          p_coord_val_52[2] = (int)p_stack_buf_c;
          p_coord_val_52[1] = (int)p_stack_buf_10;
          *p_coord_val_52 = (int)p_stack_buf_12;
          p_coord_val_52[-1] = (int)p_stack_buf_e;
          p_coord_val_52[-2] = 0x23a5;
          p_coord_val_53 = p_coord_val_52 + -3;
          p_coord_val_52[-3] = 0xe9f5;
          ui_window_00a6();
          p_coord_val_53[3] = (int)p_stack_buf_12;
          p_coord_val_53[2] = (int)p_stack_buf_10;
          p_coord_val_53[1] = (int)p_stack_buf_c;
          *p_coord_val_53 = (int)p_stack_buf_e;
          p_coord_val_53[-1] = 0x23a5;
          p_coord_val_53[-2] = 0xea0d;
          ui_window_00a6();
        }
LAB_1e4c_0612:
        *(uint *)0xced6 = (uint)p_stack_buf_2a;
        *(undefined2 *)0xced8 = local_word_28;
        *(undefined2 *)0xceda = local_word_26;
        *(undefined2 *)0xcedc = p_stack_buf_24;
        *(undefined2 *)0x1636 = local_word_22;
        *(int *)0x1638 = (int)p_stack_buf_20;
        *(int *)0xce0 = (int)p_stack_buf_1e;
        *(undefined2 *)0xce2 = (undefined2)local_word_1c;
        *(uint *)0x163a = local_word_1c._2_2_;
        *(undefined2 *)0x163c = p_stack_buf_18;
        *(int *)0x1240 = *(int *)0x1240 + -1;
        *(undefined2 *)0xcb56 = (uint *)param_arg2;
        *(undefined2 *)0xcb58 = p_text_dest_69;
        return p_text_dest_69;
      case (code *)0x16:
        break;
      case (code *)0x17:
        *src_index_si = (uint)p_text_dest_70;
        *(char *)src_index_si = (char)*src_index_si + char_code_35;
        is_valid_75 = p_text_dest_34 + 0x41 < (code *)*(uint *)0x47e;
        if ((code *)*(uint *)0x47e < p_text_dest_34 + 0x41) {
          coord_val_28 = *(int *)0x47e + (int)reg_in_ax * -2;
          is_valid_75 = coord_val_28 == 0;
          if (coord_val_28 < 2) {
            *(undefined2 *)0x48c = 0x10;
          }
          else {
            is_valid_75 = (int)(p_text_dest_34 + coord_val_28 + -1) * 8 < 0;
            *(int *)0x48c = (int)(p_text_dest_34 + coord_val_28 + -1) * 0x10;
          }
        }
        p_text_dest_78 = (code *)swi(0x21);
        p_text_dest_69 = (code *)(*p_text_dest_78)();
        if (is_valid_75) {
          p_text_dest_69 = (code *)0xfffe;
          *(undefined2 *)0x486 = 0xfffe;
          *(undefined2 *)0x488 = 0xfffe;
        }
        return p_text_dest_69;
      case (code *)0x18:
        char_code_36 = is_valid_27 + char_code_36;
        p_text_dest_69 = (code *)CONCAT11(char_code_36,(char)p_text_dest_34);
        coord_val_28 = (int)reg_in_cx - 1;
        p_flags_val_62 = &stack0xfffe;
        if (coord_val_28 == 0 || char_code_36 != '\0') goto code_r0x000176c9;
        p_flags_val_62 = (undefined1 *)((int)&local_word_6 + 3 + (int)reg_in_cx);
        *(code **)(p_text_dest_69 + (int)src_index_si) = p_text_dest_70;
        goto LAB_1718_059d;
      case (code *)0x19:
        p_text_dest_32 = (code *)*(uint *)0x570;
        goto code_r0x0001260e;
      case (code *)0x1a:
        goto LAB_119a_1cea;
      case (code *)0x1c:
        local_word_74 = reg_in_ax + 1;
        local_word_76 = (uint **)((int)(char *)local_word_a + 1);
        local_word_78._0_1_ = 0;
        local_word_78._1_1_ = 0x10;
        local_flag_79 = 0x8c;
        map_view_0c2d();
        local_word_72._0_1_ = (char)local_word_6._2_2_;
        local_word_72._1_1_ = (byte)((uint)local_word_6._2_2_ >> 8);
        local_word_74._0_1_ = (char)(code *)local_word_6;
        local_word_74._1_1_ = (byte)((uint)(code *)local_word_6 >> 8);
        local_word_76._0_1_ = (char)local_word_a._2_2_;
        local_word_76._1_1_ = (byte)((uint)local_word_a._2_2_ >> 8);
        local_word_78._0_1_ = SUB21((char *)local_word_a,0);
        local_word_78._1_1_ = (byte)((uint)(char *)local_word_a >> 8);
        if ((((uint *)param_arg2)[0x16] & 1) == 0) {
          local_flag_70 = (byte)(((uint *)param_arg2)[0x16] >> 7) & 1;
          local_flag_6f = 0;
          local_flag_79 = 0x19;
          p_text_dest_69 = (code *)ui_controls_15bd();
        }
        else {
          local_flag_70 = (byte)(((uint *)param_arg2)[0x16] >> 7) & 1;
          local_flag_6f = 0;
          local_flag_79 = 0x19;
          p_text_dest_69 = (code *)ui_controls_16c9();
        }
        return p_text_dest_69;
      case (code *)0x1d:
        goto switchD_1000_f905_caseD_1d;
      case (code *)0x1e:
        goto switchD_1000_f905_caseD_1e;
      case (code *)0x1f:
        p_text_dest_78 = (code *)swi(0x21);
        (*p_text_dest_78)();
        local_flag_70 = 0xc1;
        local_flag_6f = 10;
        pcRam000104aa = p_text_dest_34;
        pcRam000104ac = p_text_dest_70;
        main_crt_08bb();
        word_val_30 = (undefined1)((uint)p_text_dest_34 >> 8);
        p_text_dest_78 = (code *)swi(0x10);
        p_text_dest_69 = (code *)(*p_text_dest_78)();
        uRam00010465 = word_val_30;
        return p_text_dest_69;
      case (code *)0x20:
        goto switchD_1000_f905_caseD_20;
      case (code *)0x21:
        local_word_74._0_1_ = 0xe7;
        local_word_74._1_1_ = 0xf;
        local_word_78 = &local_word_6e;
        local_flag_79 = 0x10;
        local_word_76._0_1_ = word_val_19;
        local_word_76._1_1_ = is_valid_21;
        word_val_77 = airfields_00c4();
        *(undefined2 *)0xdba = (int)((ulong)word_val_77 >> 0x10);
        *(undefined2 *)0xdb8 = (int)word_val_77;
        if (CONCAT11(local_word_74._1_1_,(char)local_word_74) == 0 &&
            CONCAT11(local_word_76._1_1_,(char)local_word_76) == 0) {
          local_word_6._2_2_ = (code *)0xfea;
          local_word_6._0_2_ = (code *)0x3;
          p_text_dest_78 = (code *)swi(0x3f);
          char_code_35 = (*p_text_dest_78)();
          p_text_dest_34 = p_text_dest_34 + -1;
          p_text_dest_67[saved_reg_ds + 0x6c4] = (code)((char)p_text_dest_67[saved_reg_ds + 0x6c4] + char_code_35);
        }
        local_word_6._2_2_ = (code *)0x0;
        local_word_6._0_2_ = (code *)*(undefined2 *)0xdba;
        local_word_a._2_2_ = (int *)*(undefined2 *)0xdb8;
        local_word_a._0_2_ = (char *)0x25e7;
        p_stack_buf_c = (code *)0xbf52;
        digi_sound_002e();
        p_text_dest_78 = (code *)swi(0x3f);
        (*p_text_dest_78)();
        word_val_71 = LocalDescriptorTableRegister();
        *(undefined2 *)(p_text_dest_34 + (int)src_index_si) = word_val_71;
        local_word_6._2_2_ = (code *)0xbf64;
        detect_00d2();
        p_text_dest_78 = (code *)swi(0x3f);
        is_valid_27 = (*p_text_dest_78)();
        p_text_dest_34[(int)src_index_si] =
             (code)((char)p_text_dest_34[(int)src_index_si] +
                   ((is_valid_27 | (byte)p_text_dest_34[(int)src_index_si]) +
                    (9 < ((is_valid_27 | (byte)p_text_dest_34[(int)src_index_si]) & 0xf) | reg_in_af) * -6 & 0xf));
        p_text_dest_78 = (code *)swi(0x3f);
        (*p_text_dest_78)();
        p_text_dest_78 = (code *)swi(0x3f);
        char_code_35 = (*p_text_dest_78)();
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        uStack000f = 0x281e;
        uStack000d = 0xbf80;
        coordinates_0d00();
        p_text_dest_78 = (code *)swi(0x3f);
        coord_val_28 = (*p_text_dest_78)();
        return (code *)(coord_val_28 + 0x474);
      }
    } while( true );
  case 0xc:
    return reg_in_ax;
  case 0xd:
    return reg_in_ax;
  }
  word_val_71 = 0x1000;
LAB_119a_0d2c:
  *(uint *)0x572 = (uint)p_stack_buf_94;
  *(uint *)0x570 = local_word_96;
  if (0 < (int)((uint *)param_arg2)[3]) {
    local_word_74._0_1_ = 0;
    local_word_74._1_1_ = 0;
    local_word_76._0_1_ = 0x12;
    local_word_76._1_1_ = 0;
    local_word_78._0_1_ = 0x1d;
    local_word_78._1_1_ = 0;
    local_flag_79 = (byte)((uint)p_stack_buf_94 >> 8);
    word_val_71 = 8000;
    picture_03e2();
  }
  word_val_31 = *(uint *)0x570;
  ((uint *)param_arg2)[8] = *(uint *)0x572;
  ((uint *)param_arg2)[7] = word_val_31;
  if (*(int *)0x572 == 0 && *(int *)0x570 == 0) {
    p_stack_buf_9e = (code *)0x0;
  }
  else {
    p_stack_buf_9e = (code *)*(uint *)0x570;
    ((uint *)param_arg2)[8] = *(uint *)0x572;
    ((uint *)param_arg2)[7] = (uint)p_stack_buf_9e;
    local_word_74._0_1_ = (char)((ulong)param_arg2 >> 0x10);
    word_val_30 = (char)local_word_74;
    local_word_74._1_1_ = (byte)((ulong)param_arg2 >> 0x18);
    word_val_23 = local_word_74._1_1_;
    if (*param_arg2 != 0) {
      local_word_78._0_1_ = (undefined1)word_val_71;
      local_word_78._1_1_ = (byte)((uint)word_val_71 >> 8);
      word_val_71 = 0x1f1e;
      local_flag_79 = 0x27;
      local_word_76._0_1_ = word_val_24;
      local_word_76._1_1_ = word_val_26;
      p_stack_buf_9e = (code *)FUN_1f1e_0030();
    }
    if (*param_arg2 != 0) {
      if (((uint *)param_arg2)[8] == 0 && ((uint *)param_arg2)[7] == 0) {
        p_stack_buf_9e = (code *)0x0;
      }
      else {
        word_val_68 = (undefined2)((ulong)*(undefined4 *)((uint *)param_arg2 + 7) >> 0x10);
        coord_val_28 = (int)*(undefined4 *)((uint *)param_arg2 + 7);
        p_stack_buf_9c[0] = (code *)*(int *)(coord_val_28 + 0x3c);
        p_stack_buf_9e = (code *)*(uint *)(coord_val_28 + 0x3a);
        if (p_stack_buf_9c[0] != (code *)0x0 || p_stack_buf_9e != (code *)0x0) {
          local_word_78._0_1_ = (undefined1)word_val_71;
          local_word_78._1_1_ = (byte)((uint)word_val_71 >> 8);
          local_flag_79 = 0x27;
          local_word_76._0_1_ = word_val_24;
          local_word_76._1_1_ = word_val_26;
          local_word_74._0_1_ = word_val_30;
          local_word_74._1_1_ = word_val_23;
          p_stack_buf_9e = (code *)(*p_stack_buf_9e)();
        }
      }
    }
  }
  return p_stack_buf_9e;
switchD_1000_f905_caseD_1e:
  reg_in_dx = (uint *)CONCAT11(0x8c,word_val_30);
  src_index_si = (uint *)((int)src_index_si + 1);
  p_stack_buf_e = p_text_dest_70;
  reg_in_cx = (uint *)(*(uint *)p_text_dest_34 & 0xfff9);
  *(uint *)p_text_dest_34 = (uint)reg_in_cx | 0x5e89;
  p_text_dest_70 = p_stack_buf_e;
  if ((*p_stack_buf_10 >> 1 & 3) != CONCAT11(local_word_63,local_word_64)) {
    local_flag_62 = local_flag_62 | 1;
  }
  goto LAB_1f40_04ed;
switchD_1000_f905_caseD_1d:
  do {
    coord_val_28 = CONCAT11((char)((uint)reg_in_cx >> 8),0x40);
    local_word_78 = (undefined1 *)(((int)(char)p_text_dest_34[-0x3102] * (int)(code *)local_word_6) / coord_val_28);
    local_word_76 = (uint **)(((int)(char)p_text_dest_34[-0x3101] * (int)(code *)local_word_6) / coord_val_28);
    local_word_a._2_2_ = (int *)(((int)(char)p_text_dest_34[-0x3100] * (int)(code *)local_word_6) / coord_val_28);
    local_flag_79 = (byte)((uint)local_word_6._2_2_ >> 8);
    local_word_74 = (code *)local_word_a._2_2_;
    local_word_72 = dst_index_di;
    map_view_1183();
    local_word_6._2_2_ = (code *)((int)local_word_6._2_2_ + 1);
    while (0xf < (int)local_word_6._2_2_) {
      do {
        is_valid_27 = in(0x3da);
      } while ((is_valid_27 & 8) != 0);
      do {
        is_valid_27 = in(0x3da);
      } while ((is_valid_27 & 8) == 0);
      local_word_6._0_2_ = (code *)((int)(code *)local_word_6 + -8);
      if ((int)(code *)local_word_6 < 0) {
        for (local_word_6._2_2_ = (code *)0x0; (int)local_word_6._2_2_ < 0x10;
            local_word_6._2_2_ = (code *)((int)local_word_6._2_2_ + 1)) {
          local_word_74._0_1_ = 0;
          local_word_74._1_1_ = 0;
          local_word_76._0_1_ = 0;
          local_word_76._1_1_ = 0;
          local_word_78._0_1_ = 0;
          local_word_78._1_1_ = 0;
          local_flag_79 = (byte)((uint)local_word_6._2_2_ >> 8);
          map_view_1183();
        }
        *(undefined2 *)0xcdc = 1;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0x9e;
        local_word_76._1_1_ = 0xb0;
        p_text_dest_69 = (code *)map_view_153f();
        return p_text_dest_69;
      }
      local_word_6._2_2_ = (code *)0x0;
    }
    reg_in_cx = (uint *)0x0;
    p_text_dest_34 = (code *)((int)local_word_6._2_2_ * 3);
    dst_index_di = local_word_72;
  } while( true );
LAB_13f2_168e:
  while( true ) {
    p_stack_buf_24 = (undefined2 *)((int)reg_in_ax * 2 + 0x1a34);
    word_val_71 = *(undefined2 *)((int)reg_in_ax * 2 + 0x1a36);
    local_word_74._0_1_ = (char)word_val_71;
    local_word_74._1_1_ = (byte)((uint)word_val_71 >> 8);
    local_word_76._0_1_ = (char)*p_stack_buf_24;
    local_word_76._1_1_ = (byte)((uint)*p_stack_buf_24 >> 8);
    local_word_22 = 0x34bd;
    local_word_78._0_1_ = SUB21(p_flags_val_72,0);
    local_word_78._1_1_ = (byte)((uint)p_flags_val_72 >> 8);
    local_flag_79 = 0x55;
    local_word_72 = dst_index_di;
    picture_03e2();
    local_word_60 = 0;
    local_char_5f = '\0';
    local_flag_62 = 0xb;
    local_word_61 = 0;
    local_word_66._0_1_ = 0xe7;
    local_word_66._1_1_ = '\n';
    local_word_68 = 6;
    local_word_67 = 0;
    local_word_6a = 0;
    local_word_69 = 0;
    local_word_6c = SUB21(src_index_si,0);
    local_word_6b = (undefined1)((uint)src_index_si >> 8);
    local_word_6e = SUB21(p_text_dest_67,0);
    local_word_6d = (undefined1)((uint)p_text_dest_67 >> 8);
    local_flag_70 = (byte)p_stack_buf_24[3];
    local_flag_6f = (byte)((uint)p_stack_buf_24[3] >> 8);
    local_word_72._0_1_ = (char)p_stack_buf_24[2];
    local_word_72._1_1_ = (byte)((uint)p_stack_buf_24[2] >> 8);
    local_word_74._0_1_ = 0x40;
    local_word_74._1_1_ = 0x1f;
    p_flags_val_72 = (uint *)0x1f40;
    local_word_76._0_1_ = 0x1f;
    local_word_76._1_1_ = 0x56;
    local_word_64 = word_val_20;
    local_word_63 = word_val_22;
    picture_03e2();
    dst_index_di = (code *)CONCAT11(local_word_72._1_1_,(char)local_word_72);
    local_coord_8a = local_coord_8a + 1;
    if (0x13 < local_coord_8a) break;
    p_stack_buf_82 = (uint *)0x0;
    src_index_si = (uint *)0x9;
    p_stack_buf_84 = (code *)0x9;
    p_text_dest_67 = (code *)0x1d;
    p_stack_buf_86 = (code *)0x1d;
    reg_in_ax = (code *)(local_coord_8a * 4);
  }
  local_word_90 = 1;
  while (local_word_90 != 0) {
    local_word_90 = 0;
    for (local_coord_8a = 0; coord_val_28 = local_coord_8a, local_coord_8a < 0x14; local_coord_8a = local_coord_8a + 1) {
LAB_13f2_1730:
      local_coord_98 = coord_val_28 + 1;
      if (local_coord_98 < 0x14) {
        coord_val_28 = local_coord_98;
        if (local_coord_8a != local_coord_98) {
          p_stack_buf_20 = (uint *)(local_coord_8a * 2 + -0x32bc);
          p_stack_buf_8e = (uint *)*p_stack_buf_20;
          p_stack_buf_1e = (uint *)(local_coord_98 * 2 + -0x32bc);
          p_stack_buf_8c = (code *)*p_stack_buf_1e;
          if ((((-1 < (int)p_stack_buf_8e) && (-1 < (int)p_stack_buf_8c)) &&
              (*(char *)((int)p_stack_buf_8e * 0x132 + 0x350) != '\0')) &&
             (*(char *)((int)p_stack_buf_8c * 0x132 + 0x350) != '\0')) {
            coord_val_29 = (int)p_stack_buf_8e * 0x132;
            p_text_dest_33 = (char *)(coord_val_29 + 0x220);
            char_code_35 = *(char *)(coord_val_29 + 0x34f);
            local_word_1c._0_2_ = CONCAT11((char)((uint)coord_val_29 >> 8),char_code_35);
            local_word_1c._2_2_ = 0x34bd;
            p_text_dest_66 = (char *)((int)p_stack_buf_8c * 0x132 + 0x220);
            char_code_36 = *(char *)((int)p_stack_buf_8c * 0x132 + 0x34f);
            if (char_code_36 <= char_code_35) {
              if (char_code_35 != char_code_36) goto LAB_13f2_1730;
              word_val_31 = 0xffff;
              do {
                if (word_val_31 == 0) break;
                word_val_31 = word_val_31 - 1;
                p_text_dest_8 = p_text_dest_66;
                p_text_dest_66 = p_text_dest_66 + 1;
              } while (*p_text_dest_8 != '\0');
              word_val_31 = ~word_val_31;
              is_valid_74 = SBORROW2((int)p_text_dest_66,word_val_31);
              p_text_dest_66 = p_text_dest_66 + -word_val_31;
              is_valid_73 = (int)p_text_dest_66 < 0;
              is_valid_75 = p_text_dest_66 == (char *)0x0;
              do {
                if (word_val_31 == 0) break;
                word_val_31 = word_val_31 - 1;
                p_text_dest_9 = p_text_dest_66;
                p_text_dest_66 = p_text_dest_66 + 1;
                p_text_dest_8 = p_text_dest_33;
                p_text_dest_33 = p_text_dest_33 + 1;
                char_code_36 = *p_text_dest_9;
                char_code_35 = *p_text_dest_8;
                is_valid_74 = SBORROW1(char_code_35,char_code_36);
                is_valid_73 = (char)(char_code_35 - char_code_36) < '\0';
                is_valid_75 = char_code_35 == char_code_36;
              } while (is_valid_75);
              if (is_valid_75 || is_valid_74 != is_valid_73) goto LAB_13f2_1730;
            }
            *p_stack_buf_20 = (uint)p_stack_buf_8c;
            *p_stack_buf_1e = (uint)p_stack_buf_8e;
            local_word_90 = local_word_90 + 1;
          }
        }
        goto LAB_13f2_1730;
      }
    }
  }
  local_word_96 = 0;
  p_stack_buf_94 = (uint *)0x0;
  local_coord_8a = 0;
  goto switchD_1000_f905_caseD_e;
switchD_1000_f905_caseD_3:
  do {
    local_word_74._0_1_ = 0x42;
    local_word_74._1_1_ = 0;
    local_word_76._0_1_ = (char)p_flags_val_72;
    local_word_76._1_1_ = (byte)((uint)p_flags_val_72 >> 8);
    local_word_78._0_1_ = 0xf4;
    local_word_78._1_1_ = 0x2e;
    local_word_72 = dst_index_di;
    coord_val_28 = fonts_0505();
    p_flags_val_72 = (uint *)0x21c2;
    if (coord_val_28 == 0) {
      *(int *)p_stack_buf_16 = 0;
    }
    while( true ) {
      do {
        local_word_4a2 = local_word_4a2 + 1;
        do {
          p_stack_buf_488 = (byte *)CONCAT22(p_stack_buf_488._2_2_,(byte *)p_stack_buf_488 + 1);
          p_stack_buf_490 = p_stack_buf_490 + 1;
          while (0x1f < (int)p_stack_buf_490) {
            local_word_74._0_1_ = 0;
            local_word_74._1_1_ = 0;
            local_word_76._0_1_ = 0;
            local_word_76._1_1_ = 0;
            local_word_78._0_1_ = SUB21(p_flags_val_72,0);
            local_word_78._1_1_ = (byte)((uint)p_flags_val_72 >> 8);
            p_flags_val_72 = (uint *)0x119a;
            local_flag_79 = 0x2f;
            ui_main_menu_0960();
            word_val_77 = CONCAT22(local_word_1c._2_2_,(undefined2)local_word_1c);
            local_coord_48e = local_coord_48e + 1;
            if (0x1f < local_coord_48e) {
              if (*(int *)0xd750 < 5) {
                local_word_74._0_1_ = (char)*(undefined2 *)0xd330;
                local_word_74._1_1_ = (byte)((uint)*(undefined2 *)0xd330 >> 8);
                local_word_76._0_1_ = (char)*(undefined2 *)0xd32e;
                local_word_76._1_1_ = (byte)((uint)*(undefined2 *)0xd32e >> 8);
                local_flag_79 = 7;
                p_stack_buf_82 = (uint *)0x2f81;
                local_word_78._0_1_ = word_val_20;
                local_word_78._1_1_ = word_val_22;
                waypoints_00be();
                local_word_76._0_1_ = 0xdc;
                local_word_76._1_1_ = 7;
                local_flag_79 = (byte)((uint)&stack0xff80 >> 8);
                p_flags_val_72 = (uint *)0x25e7;
                local_word_78._0_1_ = word_val_19;
                local_word_78._1_1_ = is_valid_21;
                local_word_74._0_1_ = word_val_20;
                local_word_74._1_1_ = word_val_22;
                local_word_1c = airfields_00c4();
                word_val_77 = 0;
                if (local_word_1c != 0) {
                  local_word_74._0_1_ = 0;
                  local_word_74._1_1_ = 0;
                  local_word_76._0_1_ = 0;
                  local_word_76._1_1_ = 0;
                  local_word_78._0_1_ = (undefined1)((ulong)local_word_1c >> 0x10);
                  local_word_78._1_1_ = (byte)((ulong)local_word_1c >> 0x18);
                  local_flag_79 = (byte)((ulong)local_word_1c >> 8);
                  digi_sound_002e();
                  local_word_74._0_1_ = (char)((ulong)local_word_1c >> 0x10);
                  local_word_74._1_1_ = (byte)((ulong)local_word_1c >> 0x18);
                  local_word_76._0_1_ = (char)local_word_1c;
                  local_word_76._1_1_ = (byte)((ulong)local_word_1c >> 8);
                  local_word_78._0_1_ = 1;
                  local_word_78._1_1_ = 0;
                  local_flag_79 = 4;
                  p_stack_buf_82 = (uint *)0x2fcb;
                  time_clock_016a();
                  local_word_74._0_1_ = (char)((ulong)local_word_1c >> 0x10);
                  local_word_74._1_1_ = (byte)((ulong)local_word_1c >> 0x18);
                  local_word_76._0_1_ = (char)local_word_1c;
                  local_word_76._1_1_ = (byte)((ulong)local_word_1c >> 8);
                  local_word_78._0_1_ = 0x25;
                  local_word_78._1_1_ = 0x26;
                  local_flag_79 = 0x2f;
                  airfields_0006();
                  return (code *)0x1;
                }
              }
              if (iRam0002ff06 == 0) {
                return (code *)0x1;
              }
              for (local_word_4a2 = 0; local_word_4a2 < 0x10; local_word_4a2 = local_word_4a2 + 1) {
                coord_val_28 = local_word_4a2 * 2;
                p_stack_buf_10 = *(uint **)(code *)(coord_val_28 + -0x48a8);
                p_stack_buf_e = (code *)(coord_val_28 + -0x48a8);
                p_stack_buf_c = (code *)0x34bd;
                if (-1 < (int)p_stack_buf_10) {
                  local_word_a._0_2_ = (char *)0x34bd;
                  local_word_a._2_2_ = (int *)(coord_val_28 + -0x4868);
                  local_word_6._0_2_ = (code *)(coord_val_28 + -0x4888);
                  local_word_6._2_2_ = (code *)0x34bd;
                  if ((int)(uint)(stack_arr_481 + 1)
                                 [(int)(p_stack_buf_10 + *(uint *)(coord_val_28 + -0x4888) * 0x10)] <
                      *(int *)(coord_val_28 + -0x4868)) {
                    local_coord_49e = 1;
                    local_word_74._0_1_ = 0;
                    local_word_74._1_1_ = 4;
                    local_word_76._0_1_ = 0;
                    local_word_76._1_1_ = 0;
                    local_flag_79 = (byte)((uint)(stack_arr_481 + 1) >> 8);
                    p_flags_val_72 = (uint *)0x2894;
                    local_word_78._0_1_ = word_val_19;
                    local_word_78._1_1_ = is_valid_21;
                    local_word_1c = word_val_77;
                    sb_driver_0002();
                    stack_arr_481[*(uint *)(code *)local_word_6 * 0x20 + *(int *)p_stack_buf_e + 1] =
                         (byte)*local_word_a._2_2_;
                    while (local_coord_49e != 0) {
                      local_word_74._0_1_ = 0;
                      local_word_74._1_1_ = 0;
                      local_word_76._0_1_ = 0;
                      local_word_76._1_1_ = 0;
                      local_word_78._0_1_ = SUB21(p_flags_val_72,0);
                      local_word_78._1_1_ = (byte)((uint)p_flags_val_72 >> 8);
                      p_flags_val_72 = (uint *)0x119a;
                      local_flag_79 = 0x30;
                      ui_main_menu_0960();
                      local_coord_49e = 0;
                      local_word_4a0 = 0x21;
                      for (local_coord_48e = 1; local_coord_48e < 0x1f; local_coord_48e = local_coord_48e + 1) {
                        for (p_stack_buf_490 = (code *)0x1; (int)p_stack_buf_490 < 0x1f;
                            p_stack_buf_490 = p_stack_buf_490 + 1) {
                          local_coord_492 = (int)(stack_arr_481[local_word_4a0 + 1] - 1) >>
                                       (*(byte *)(local_word_4a0 + -0x6210) & 0x1f);
                          is_valid_27 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0);
                          local_word_49c = (uint)is_valid_27;
                          is_valid_10 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x400);
                          local_word_49a = (uint)is_valid_10;
                          is_valid_11 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x800);
                          local_word_498 = (uint)is_valid_11;
                          is_valid_12 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0xc00);
                          local_word_496 = (uint)is_valid_12;
                          is_valid_13 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x1000);
                          local_word_494 = (uint)is_valid_13;
                          if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x20) & 0x80) ==
                               0x80) &&
                             (((((is_valid_10 & 1) != 0 || ((is_valid_11 & 1) != 0)) ||
                               (((is_valid_10 & 2) != 0 ||
                                (((is_valid_11 & 0x80) != 0 || ((is_valid_27 & 1) != 0)))))) &&
                              ((int)(uint)*(byte *)((int)&local_word_4a0 + local_word_4a0) < local_coord_492))))
                          {
                            *(byte *)((int)&local_word_4a0 + local_word_4a0) = (byte)local_coord_492;
                            local_coord_49e = local_coord_49e + 1;
                          }
                          if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x1f) & 0x80) ==
                               0x80) &&
                             ((((is_valid_11 & 2) != 0 || ((is_valid_27 & 2) != 0)) &&
                              (p_byte_buf_61 = (byte *)((int)&local_word_4a0 + local_word_4a0 + 1),
                              (int)(uint)*p_byte_buf_61 < local_coord_492)))) {
                            *p_byte_buf_61 = (byte)local_coord_492;
                            local_coord_49e = local_coord_49e + 1;
                          }
                          if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 1) & 0x80) ==
                                0x80) &&
                              ((((is_valid_11 & 4) != 0 || ((is_valid_13 & 4) != 0)) ||
                               (((is_valid_11 & 8) != 0 || (((is_valid_13 & 2) != 0 || ((is_valid_27 & 4) != 0)))))
                               ))) && ((int)(uint)stack_arr_481[local_word_4a0 + 2] < local_coord_492)) {
                            stack_arr_481[local_word_4a0 + 2] = (byte)local_coord_492;
                            local_coord_49e = local_coord_49e + 1;
                          }
                          if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x21) & 0x80) ==
                               0x80) &&
                             ((((is_valid_13 & 8) != 0 || ((is_valid_27 & 8) != 0)) &&
                              ((int)(uint)stack_arr_461[local_word_4a0 + 2] < local_coord_492)))) {
                            stack_arr_461[local_word_4a0 + 2] = (byte)local_coord_492;
                            local_coord_49e = local_coord_49e + 1;
                          }
                          if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x20) & 0x80) ==
                                0x80) &&
                              ((((is_valid_12 & 0x10) != 0 || ((is_valid_13 & 0x10) != 0)) ||
                               (((is_valid_12 & 8) != 0 ||
                                (((is_valid_13 & 0x20) != 0 || ((is_valid_27 & 0x10) != 0)))))))) &&
                             ((int)(uint)stack_arr_461[local_word_4a0 + 1] < local_coord_492)) {
                            stack_arr_461[local_word_4a0 + 1] = (byte)local_coord_492;
                            local_coord_49e = local_coord_49e + 1;
                          }
                          if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x1f) & 0x80) ==
                               0x80) &&
                             ((((is_valid_12 & 0x20) != 0 || ((is_valid_27 & 0x20) != 0)) &&
                              ((int)(uint)stack_arr_461[local_word_4a0] < local_coord_492)))) {
                            stack_arr_461[local_word_4a0] = (byte)local_coord_492;
                            local_coord_49e = local_coord_49e + 1;
                          }
                          if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -1) & 0x80) ==
                                0x80) &&
                              ((((is_valid_10 & 0x40) != 0 || ((is_valid_12 & 0x40) != 0)) ||
                               (((is_valid_10 & 0x20) != 0 ||
                                (((is_valid_12 & 0x80) != 0 || ((is_valid_27 & 0x40) != 0)))))))) &&
                             ((int)(uint)stack_arr_481[local_word_4a0] < local_coord_492)) {
                            stack_arr_481[local_word_4a0] = (byte)local_coord_492;
                            local_coord_49e = local_coord_49e + 1;
                          }
                          if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x21) & 0x80) ==
                               0x80) &&
                             ((((is_valid_10 & 0x80) != 0 || ((is_valid_27 & 0x80) != 0)) &&
                              (p_byte_buf_61 = (byte *)((int)&local_word_4a2 + local_word_4a0 + 1),
                              (int)(uint)*p_byte_buf_61 < local_coord_492)))) {
                            *p_byte_buf_61 = (byte)local_coord_492;
                            local_coord_49e = local_coord_49e + 1;
                          }
                          local_word_4a0 = local_word_4a0 + 1;
                        }
                        local_word_4a0 = local_word_4a0 + 2;
                      }
                    }
                    local_word_4a0 = 0;
                    for (local_coord_48e = 0; word_val_77 = local_word_1c, local_coord_48e < 0x20;
                        local_coord_48e = local_coord_48e + 1) {
                      for (p_stack_buf_490 = (code *)0x0; (int)p_stack_buf_490 < 0x20;
                          p_stack_buf_490 = p_stack_buf_490 + 1) {
                        if (*(byte *)(local_word_4a0 + -0x6610) < stack_arr_481[local_word_4a0 + 1]) {
                          *(byte *)(local_word_4a0 + -0x6610) = stack_arr_481[local_word_4a0 + 1];
                        }
                        local_word_4a0 = local_word_4a0 + 1;
                      }
                    }
                  }
                }
              }
              local_coord_49e = 1;
              while (local_coord_49e != 0) {
                local_word_74._0_1_ = 0;
                local_word_74._1_1_ = 0;
                local_word_76._0_1_ = 0;
                local_word_76._1_1_ = 0;
                local_word_78._0_1_ = SUB21(p_flags_val_72,0);
                local_word_78._1_1_ = (byte)((uint)p_flags_val_72 >> 8);
                p_flags_val_72 = (uint *)0x119a;
                local_flag_79 = 0x34;
                local_word_1c = word_val_77;
                ui_main_menu_0960();
                local_coord_49e = 0;
                local_word_4a0 = 0x21;
                local_coord_48e = 1;
                word_val_77 = local_word_1c;
                while( true ) {
                  local_word_1c._2_2_ = (uint)((ulong)word_val_77 >> 0x10);
                  local_word_1c._0_2_ = (undefined2)word_val_77;
                  if (0x1e < local_coord_48e) break;
                  for (p_stack_buf_490 = (code *)0x1; (int)p_stack_buf_490 < 0x1f;
                      p_stack_buf_490 = p_stack_buf_490 + 1) {
                    if (*(int *)0xda8 == 0) {
                      local_coord_492 = *(byte *)(local_word_4a0 + -0x6610) - 0x10;
                    }
                    else {
                      local_coord_492 = *(byte *)(local_word_4a0 + -0x6610) - 8;
                    }
                    if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x20) & 0x80) == 0x80)
                       && ((int)(uint)*(byte *)(local_word_4a0 + -0x6630) < local_coord_492)) {
                      *(byte *)(local_word_4a0 + -0x6630) = (byte)local_coord_492;
                      local_coord_49e = local_coord_49e + 1;
                    }
                    if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x1f) & 0x80) == 0x80)
                       && ((int)(uint)*(byte *)(local_word_4a0 + -0x662f) < local_coord_492)) {
                      *(byte *)(local_word_4a0 + -0x662f) = (byte)local_coord_492;
                      local_coord_49e = local_coord_49e + 1;
                    }
                    if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 1) & 0x80) == 0) &&
                       ((int)(uint)*(byte *)(local_word_4a0 + -0x660f) < local_coord_492)) {
                      *(byte *)(local_word_4a0 + -0x660f) = (byte)local_coord_492;
                      local_coord_49e = local_coord_49e + 1;
                    }
                    if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x21) & 0x80) == 0x80)
                       && ((int)(uint)*(byte *)(local_word_4a0 + -0x65ef) < local_coord_492)) {
                      *(byte *)(local_word_4a0 + -0x65ef) = (byte)local_coord_492;
                      local_coord_49e = local_coord_49e + 1;
                    }
                    if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x20) & 0x80) == 0x80)
                       && ((int)(uint)*(byte *)(local_word_4a0 + -0x65f0) < local_coord_492)) {
                      *(byte *)(local_word_4a0 + -0x65f0) = (byte)local_coord_492;
                      local_coord_49e = local_coord_49e + 1;
                    }
                    if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x1f) & 0x80) == 0x80)
                       && ((int)(uint)*(byte *)(local_word_4a0 + -0x65f1) < local_coord_492)) {
                      *(byte *)(local_word_4a0 + -0x65f1) = (byte)local_coord_492;
                      local_coord_49e = local_coord_49e + 1;
                    }
                    if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -1) & 0x80) == 0) &&
                       ((int)(uint)*(byte *)(local_word_4a0 + -0x6611) < local_coord_492)) {
                      *(byte *)(local_word_4a0 + -0x6611) = (byte)local_coord_492;
                      local_coord_49e = local_coord_49e + 1;
                    }
                    if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x21) & 0x80) == 0x80)
                       && ((int)(uint)*(byte *)(local_word_4a0 + -0x6631) < local_coord_492)) {
                      *(byte *)(local_word_4a0 + -0x6631) = (byte)local_coord_492;
                      local_coord_49e = local_coord_49e + 1;
                    }
                    local_word_4a0 = local_word_4a0 + 1;
                  }
LAB_119a_1cea:
                  local_word_4a0 = local_word_4a0 + 2;
                  local_coord_48e = local_coord_48e + 1;
                  word_val_77 = CONCAT22(local_word_1c._2_2_,(undefined2)local_word_1c);
                }
              }
              return (code *)0x1;
            }
            p_stack_buf_490 = (code *)0x0;
          }
        } while ((*p_stack_buf_488 & 0x82) != 0x82);
      } while (0xf < local_word_4a2);
      coord_val_28 = local_word_4a2 * 2;
      *(uint *)(coord_val_28 + -0x48a8) = (uint)p_stack_buf_490;
      *(int *)(coord_val_28 + -0x4888) = local_coord_48e;
      p_stack_buf_16 = (code *)(coord_val_28 + -0x4868);
      *(int *)p_stack_buf_16 = 8;
      local_coord_14 = 0x34bd;
      dst_index_di = p_stack_buf_490;
      coord_val_28 = local_coord_48e;
      if (*(int *)0xda8 != 0) break;
      local_word_76 = (uint **)stack_arr_48a;
      local_flag_79 = (byte)((uint)stack_arr_48c >> 8);
      p_stack_buf_84 = (code *)0x2f25;
      p_stack_buf_82 = p_flags_val_72;
      local_word_78._0_1_ = word_val_19;
      local_word_78._1_1_ = is_valid_21;
      local_word_74._0_1_ = word_val_19;
      local_word_74._1_1_ = is_valid_21;
      coord_val_28 = fonts_0505();
      p_flags_val_72 = (uint *)0x21c2;
      if (coord_val_28 == 0) {
        *(undefined2 *)(local_word_4a2 * 2 + -0x4868) = 0;
      }
    }
code_r0x00012ee2:
    local_flag_79 = (byte)((uint)coord_val_28 >> 8);
  } while( true );
switchD_1000_f905_caseD_e:
  for (; local_word_72 = dst_index_di, local_coord_8a < 0x14; local_coord_8a = local_coord_8a + 1) {
    p_flags_val_15 = (uint *)*(uint *)(local_coord_8a * 2 + -0x32bc);
    if (-1 < (int)p_flags_val_15) {
      is_valid_75 = false;
      if (*(int *)0xcd40 == 0x34bd) {
        is_valid_75 = (int)p_flags_val_15 * 0x132 + 0x220 == *(int *)0xcd3e;
      }
      p_stack_buf_94 = p_flags_val_15;
      p_stack_buf_8e = p_flags_val_15;
      if (is_valid_75) {
        local_word_96 = 1;
        local_word_74._0_1_ = (char)*(undefined2 *)0xcd40;
        local_word_74._1_1_ = (byte)((uint)*(undefined2 *)0xcd40 >> 8);
        local_word_76._0_1_ = (char)*(undefined2 *)0xcd3e;
        local_word_76._1_1_ = (byte)((uint)*(undefined2 *)0xcd3e >> 8);
        local_word_78._0_1_ = SUB21(p_flags_val_72,0);
        local_word_78._1_1_ = (byte)((uint)p_flags_val_72 >> 8);
        local_flag_79 = 0x57;
        flightplan_display_route_properties();
        local_word_74._0_1_ = 0;
        local_word_74._1_1_ = 0;
        local_word_76._0_1_ = 1;
        local_word_76._1_1_ = 0;
        local_word_78._0_1_ = 10;
        local_word_78._1_1_ = 0;
        local_flag_79 = 0;
        p_stack_buf_82 = (uint *)*(undefined2 *)(local_coord_8a * 8 + 0x1a34);
        p_stack_buf_e = (code *)0x34bd;
        p_stack_buf_84 = (code *)0x13f2;
        p_stack_buf_86 = (code *)0x57e4;
        picture_03e2();
        local_word_74._0_1_ = 0;
        local_word_74._1_1_ = 0;
        local_word_76._0_1_ = 0xf;
        local_word_76._1_1_ = 0;
        local_word_78._0_1_ = 7;
        local_word_78._1_1_ = 0;
        local_flag_79 = 0;
        p_stack_buf_82 = (uint *)0x5803;
        picture_03e2();
      }
      else {
        local_word_74._0_1_ = 0;
        local_word_74._1_1_ = 0;
        local_word_76._0_1_ = 0;
        local_word_76._1_1_ = 0;
        local_word_78._0_1_ = 10;
        local_word_78._1_1_ = 0;
        local_flag_79 = 0;
        p_stack_buf_82 = (uint *)*(undefined2 *)(local_coord_8a * 8 + 0x1a34);
        p_stack_buf_c = (code *)0x34bd;
        p_stack_buf_86 = (code *)0x583e;
        p_stack_buf_84 = (code *)p_flags_val_72;
        picture_03e2();
        local_word_74._0_1_ = 0;
        local_word_74._1_1_ = 0;
        local_word_76._0_1_ = 0xc;
        local_word_76._1_1_ = 0;
        local_word_78._0_1_ = 7;
        local_word_78._1_1_ = 0;
        local_flag_79 = 0;
        p_stack_buf_82 = (uint *)0x585d;
        picture_03e2();
      }
      coord_val_28 = (int)p_stack_buf_8e * 0x132;
      local_word_76 = (uint **)(coord_val_28 + 0x220);
      local_word_74._0_1_ = 0xbd;
      local_word_74._1_1_ = 0x34;
      coord_val_29 = *(char *)(coord_val_28 + 0x34f) * 4;
      word_val_71 = *(undefined2 *)(coord_val_29 + 0x928);
      local_word_78._0_1_ = (undefined1)word_val_71;
      local_word_78._1_1_ = (byte)((uint)word_val_71 >> 8);
      local_flag_79 = (byte)((uint)*(undefined2 *)(coord_val_29 + 0x926) >> 8);
      p_stack_buf_82 = &local_word_88;
      local_word_a._0_2_ = (char *)0x34bd;
      p_stack_buf_84 = (code *)0x1f40;
      p_stack_buf_86 = (code *)0x589e;
      waypoints_00be();
      local_word_74._0_1_ = 0;
      local_word_74._1_1_ = 0;
      local_word_76._0_1_ = 0xb;
      local_word_76._1_1_ = 0;
      local_flag_79 = (byte)((uint)&local_word_88 >> 8);
      p_stack_buf_82 = (uint *)0x1d;
      local_word_6._0_2_ = (code *)(local_coord_8a * 8 + 0x1a34);
      p_stack_buf_84 = (code *)*(undefined2 *)(local_coord_8a * 8 + 0x1a36);
      p_stack_buf_86 = *(code **)(code *)local_word_6;
      local_word_6._2_2_ = (code *)0x34bd;
      local_word_88 = 0x2696;
      local_coord_8a = 0x58e2;
      local_word_78._0_1_ = word_val_19;
      local_word_78._1_1_ = is_valid_21;
      picture_03e2();
      coord_val_28 = *(char *)(coord_val_28 + 0x350) * 4;
      word_val_71 = *(undefined2 *)(coord_val_28 + 0x972);
      local_word_74._0_1_ = (char)word_val_71;
      local_word_74._1_1_ = (byte)((uint)word_val_71 >> 8);
      word_val_71 = *(undefined2 *)(coord_val_28 + 0x970);
      local_word_76._0_1_ = (char)word_val_71;
      local_word_76._1_1_ = (byte)((uint)word_val_71 >> 8);
      local_flag_79 = 10;
      p_stack_buf_82 = (uint *)0x590c;
      local_word_78._0_1_ = word_val_20;
      local_word_78._1_1_ = word_val_22;
      waypoints_00be();
      local_word_74._0_1_ = 0;
      local_word_74._1_1_ = 0;
      local_word_76._0_1_ = 0xb;
      local_word_76._1_1_ = 0;
      local_flag_79 = (byte)((uint)&local_word_88 >> 8);
      p_stack_buf_82 = (uint *)0x1d;
      p_stack_buf_84 = (code *)*(uint *)((int)(code *)local_word_6 + 6);
      p_stack_buf_86 = (code *)*(uint *)((int)(code *)local_word_6 + 4);
      local_word_88 = 0x2696;
      p_flags_val_72 = (uint *)0x1f40;
      local_coord_8a = 0x5939;
      local_word_78._0_1_ = word_val_19;
      local_word_78._1_1_ = is_valid_21;
      picture_03e2();
      dst_index_di = local_word_72;
    }
  }
  local_word_74._0_1_ = 0;
  local_word_74._1_1_ = 0;
  local_word_76._0_1_ = 0;
  local_word_76._1_1_ = 0;
  local_word_78._0_1_ = 9;
  local_word_78._1_1_ = 0;
  local_flag_79 = 0;
  p_stack_buf_82 = (uint *)0x5967;
  p_text_dest_69 = (code *)picture_03e2();
  *(undefined2 *)0x7e0 = 0;
  if (local_word_96 == 0) {
    *(uint *)0xcd42 = (uint)p_stack_buf_94;
    *(undefined2 *)0xcd40 = 0x34bd;
    *(int *)0xcd3e = (int)p_stack_buf_94 * 0x132 + 0x220;
    local_word_74._0_1_ = (char)p_stack_buf_94;
    local_word_74._1_1_ = (byte)((uint)p_stack_buf_94 >> 8);
    local_word_76._0_1_ = 0x40;
    local_word_76._1_1_ = 0x1f;
    local_word_78._0_1_ = 0x9c;
    local_word_78._1_1_ = 0x59;
    flightplan_set_active_flight_id();
    local_word_74._0_1_ = 0xf2;
    local_word_74._1_1_ = 0x13;
    local_word_76._0_1_ = 0xa3;
    local_word_76._1_1_ = 0x59;
    p_text_dest_69 = (code *)flightplan_update_flight_list_ui();
  }
  return p_text_dest_69;
switchD_1000_f905_caseD_12:
  while( true ) {
    if (is_valid_75 == (int)p_text_dest_34 < 0) {
      return reg_in_ax;
    }
    local_word_6._2_2_ = (code *)(param_arg5 * 0xe0 + 0x1f94 + (int)reg_in_ax * 0xe);
    if (*local_word_6._2_2_ == (code)0x0) break;
    reg_in_ax = local_word_66 + 1;
    is_valid_75 = SBORROW2((int)reg_in_ax,0x10);
    p_text_dest_34 = local_word_66 + -0xf;
    local_word_66 = reg_in_ax;
  }
  *(int *)0xca2 = *(int *)0xca2 + 1;
  *local_word_6._2_2_ = (code)0x1;
  *(uint **)(local_word_6._2_2_ + 2) = (uint *)param_arg2;
  *(code **)(local_word_6._2_2_ + 4) = p_text_dest_69;
  *(int *)(local_word_6._2_2_ + 6) = param_arg3;
  *(undefined2 *)(local_word_6._2_2_ + 8) = param_arg4;
  local_word_74._0_1_ = 0;
  local_word_74._1_1_ = 0x10;
  local_word_76._0_1_ = 0x98;
  local_word_76._1_1_ = 0x83;
  p_text_dest_78 = (code *)preferences_0008();
  *(int *)(local_word_6._2_2_ + 0xc) = (int)((ulong)p_text_dest_78 >> 0x10);
  *(code **)(local_word_6._2_2_ + 10) = (code *)p_text_dest_78;
  return (code *)p_text_dest_78;
}


// -------------------------------------------------------------

/**
 * @brief Master window and control event dispatcher for Flightplan Waypoint Editor (near implementation) (near at 13f2:262b)
 *
 * Central event loop for Flightplan Route & Waypoint Editor dialog. Dispatches mouse click, drag, scrollbar panning, and keyboard shortcut events to appropriate controls.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_event_packet: Far pointer to incoming event packet
 * @param param_arg3 event_type: Event classification identifier
 * @param param_arg4 event_flags: Modifiers and modifier key state flags
 * @param param_arg5 key_code: ASCII character or virtual key scan code
 * @return code *
 */

code * flightplan_dispatch_editor_events_near(undefined2 caller_context,uint *param_arg2,int param_arg3,undefined2 param_arg4,char param_arg5
                       )


{
  int *p_coord_val_1;
  undefined1 *p_flags_val_2;
  byte *p_byte_buf_3;
  uint *p_flags_val_4;
  undefined2 *p_flags_val_5;
  undefined1 *p_flags_val_6;
  byte *p_byte_buf_7;
  char *p_text_dest_8;
  char *p_text_dest_9;
  byte is_valid_10;
  byte is_valid_11;
  byte is_valid_12;
  byte is_valid_13;
  code char_code_14;
  uint *p_flags_val_15;
  uint word_val_16;
  int coord_val_17;
  undefined2 word_val_18;
  undefined1 word_val_19;
  undefined1 word_val_20;
  byte is_valid_21;
  undefined1 word_val_22;
  undefined1 word_val_23;
  undefined1 word_val_24;
  undefined1 word_val_25;
  undefined1 word_val_26;
  byte is_valid_27;
  code *reg_in_ax;
  int coord_val_28;
  uint *reg_in_cx;
  int coord_val_29;
  undefined1 word_val_30;
  uint *reg_in_dx;
  char reg_ret_dh;
  uint word_val_31;
  code *p_text_dest_32;
  char char_code_35;
  char *p_text_dest_33;
  char char_code_36;
  code *p_text_dest_34;
  undefined1 *p_flags_val_37;
  undefined1 *p_flags_val_38;
  undefined1 *p_flags_val_39;
  undefined1 *p_flags_val_40;
  undefined1 *p_flags_val_41;
  undefined1 *p_flags_val_42;
  int *p_coord_val_43;
  int *p_coord_val_44;
  undefined1 *p_flags_val_45;
  undefined1 *p_flags_val_46;
  undefined1 *p_flags_val_47;
  undefined1 *p_flags_val_48;
  undefined1 *p_flags_val_49;
  int *p_coord_val_50;
  int *p_coord_val_51;
  int *p_coord_val_52;
  int *p_coord_val_53;
  int *p_coord_val_54;
  int *p_coord_val_55;
  undefined2 *p_flags_val_56;
  undefined2 *p_flags_val_57;
  undefined2 *p_flags_val_58;
  undefined2 *p_flags_val_59;
  int base_frame_bp;
  undefined2 *p_flags_val_60;
  byte *p_byte_buf_61;
  undefined1 *p_flags_val_62;
  uint *src_index_si;
  int coord_val_63;
  undefined1 *p_flags_val_64;
  byte *p_byte_buf_65;
  char *p_text_dest_66;
  code *dst_index_di;
  code *p_text_dest_67;
  undefined2 word_val_68;
  code *p_text_dest_69;
  code *p_text_dest_70;
  undefined2 word_val_71;
  uint *p_flags_val_72;
  undefined2 saved_reg_ss;
  int saved_reg_ds;
  byte reg_in_af;
  bool is_valid_73;
  bool is_valid_74;
  bool is_valid_75;
  long long_val_76;
  undefined4 word_val_77;
  code *p_text_dest_78;
  undefined2 uStack000d;
  undefined2 uStack000f;
  undefined2 local_word_4a2;
  undefined2 local_word_4a0;
  int local_coord_49e;
  uint local_word_49c;
  uint local_word_49a;
  uint local_word_498;
  uint local_word_496;
  uint local_word_494;
  int local_coord_492;
  code *p_stack_buf_490;
  int local_coord_48e;
  undefined1 stack_arr_48c [2];
  undefined1 stack_arr_48a [2];
  byte *p_stack_buf_488;
  byte stack_arr_481 [32];
  byte stack_arr_461 [802];
  byte stack_arr_13f [161];
  code *p_stack_buf_9e;
  code *p_stack_buf_9c [2];
  int local_coord_98;
  uint local_word_96;
  uint *p_stack_buf_94;
  undefined2 local_word_92;
  uint local_word_90;
  uint *p_stack_buf_8e;
  code *p_stack_buf_8c;
  int local_coord_8a;
  uint local_word_88;
  code *p_stack_buf_86;
  code *p_stack_buf_84;
  uint *p_stack_buf_82;
  undefined1 local_word_7a;
  byte local_flag_79;
  undefined2 local_word_78;
  undefined2 local_word_76;
  undefined2 local_word_74;
  undefined2 local_word_72;
  byte local_flag_70;
  byte local_flag_6f;
  undefined1 local_word_6e;
  undefined1 local_word_6d;
  undefined1 local_word_6c;
  undefined1 local_word_6b;
  undefined1 local_word_6a;
  undefined1 local_word_69;
  undefined1 local_word_68;
  undefined1 local_word_67;
  undefined2 local_word_66;
  undefined1 local_word_64;
  undefined1 local_word_63;
  byte local_flag_62;
  undefined1 local_word_61;
  undefined1 local_word_60;
  char local_char_5f;
  undefined1 local_word_5e;
  undefined1 stack_arr_5d [7];
  code *p_stack_buf_56;
  code *p_stack_buf_2a;
  undefined2 local_word_28;
  undefined2 local_word_26;
  undefined2 *p_stack_buf_24;
  undefined2 local_word_22;
  uint *p_stack_buf_20;
  uint *p_stack_buf_1e;
  undefined4 local_word_1c;
  uint *p_stack_buf_18;
  code *p_stack_buf_16;
  int local_coord_14;
  code *p_stack_buf_12;
  uint *p_stack_buf_10;
  code *p_stack_buf_e;
  code *p_stack_buf_c;
  undefined4 local_word_a;
  undefined4 local_word_6;
  
  word_val_25 = local_word_76._1_1_;
  word_val_23 = (char)local_word_76;
  is_valid_27 = local_word_78._1_1_;
  word_val_30 = (undefined1)local_word_78;
  p_flags_val_64 = &stack0xfffe;
  p_flags_val_62 = &stack0xfffe;
  local_flag_70 = (byte)src_index_si;
  local_flag_6f = (byte)((uint)src_index_si >> 8);
  local_word_72._0_1_ = (char)dst_index_di;
  local_word_72._1_1_ = (byte)((uint)dst_index_di >> 8);
  p_text_dest_69 = (code *)((ulong)param_arg2 >> 0x10);
  word_val_31 = *param_arg2 - 1;
  if (0xc < word_val_31) {
    return reg_in_ax;
  }
  p_text_dest_32 = (code *)(word_val_31 * 2);
  p_flags_val_72 = (uint *)0x1000;
  local_word_78._0_1_ = (undefined1)saved_reg_ss;
  word_val_19 = (undefined1)local_word_78;
  local_word_78._1_1_ = (byte)((uint)saved_reg_ss >> 8);
  is_valid_21 = local_word_78._1_1_;
  local_word_78._0_1_ = (undefined1)saved_reg_ds;
  word_val_20 = (undefined1)local_word_78;
  local_word_78._1_1_ = (byte)((uint)saved_reg_ds >> 8);
  word_val_22 = local_word_78._1_1_;
  local_word_76._0_1_ = (char)param_arg2;
  word_val_24 = (char)local_word_76;
  local_word_76._1_1_ = (byte)((ulong)param_arg2 >> 8);
  word_val_26 = local_word_76._1_1_;
  local_word_78._0_1_ = word_val_30;
  local_word_78._1_1_ = is_valid_27;
  local_word_76._0_1_ = word_val_23;
  local_word_76._1_1_ = word_val_25;
  p_text_dest_70 = dst_index_di;
  local_word_72 = dst_index_di;
  switch(*param_arg2) {
  case 1:
    do {
      if (0xf < (int)reg_in_ax) {
LAB_1718_139a:
        if ((char)local_word_72 == '\0') {
          return (code *)0x0;
        }
        p_stack_buf_c = (code *)((int)(uint *)param_arg2 * 0xe0 + 0x1f94 + (int)p_stack_buf_86 * 0xe);
        local_word_a._0_2_ = (char *)0x34bd;
        local_word_6._0_2_ = (code *)((int)p_stack_buf_c + 4);
        coord_val_28 = *(int *)(code *)local_word_6;
        local_word_a._2_2_ = (int *)0x34bd;
        coord_val_29 = *(int *)((int)p_stack_buf_c + 8);
        word_val_31 = *(uint *)((int)p_stack_buf_c + 2) & 0xfff8;
        coord_val_63 = (*(uint *)((int)p_stack_buf_c + 6) & 0xfff8) + 7;
        *(uint *)0xcd72 = word_val_31;
        *(int *)0xcd74 = coord_val_28;
        *(int *)0xcd76 = coord_val_63;
        *(int *)0xcd78 = coord_val_29;
        local_word_78._0_1_ = (undefined1)coord_val_28;
        local_word_78._1_1_ = (byte)((uint)coord_val_28 >> 8);
        local_word_7a = (undefined1)word_val_31;
        local_flag_79 = (byte)(word_val_31 >> 8);
        local_word_76 = (uint **)coord_val_63;
        if (coord_val_28 < coord_val_29 + -300) {
          local_word_6._2_2_ = (code *)(coord_val_28 + 299);
          local_word_74 = local_word_6._2_2_;
          ui_window_0e68();
          local_word_76._0_1_ = (char)local_word_6._2_2_;
          local_word_76._1_1_ = (byte)((uint)local_word_6._2_2_ >> 8);
          local_word_74._0_1_ = word_val_24;
          local_word_74._1_1_ = word_val_26;
          local_word_78 = (undefined1 *)coord_val_63;
          coord_val_28 = ui_controls_1258();
          if (CONCAT11(local_flag_79,local_word_7a) < coord_val_28 + 1) {
            *(int *)(code *)local_word_6 = coord_val_28 + -1;
            coord_val_29 = coord_val_28 - CONCAT11(local_flag_79,local_word_7a);
            *(int *)0x163c = coord_val_29;
            if (coord_val_29 < 1) {
              *(undefined2 *)0x1636 = 0;
              *(undefined2 *)0x1638 = 0;
              *(undefined2 *)0xce0 = 0;
              *(undefined2 *)0xce2 = 0;
              *(undefined2 *)0x163a = 0;
              *(undefined2 *)0x163c = 0;
              *(undefined2 *)0xced6 = 0;
              *(undefined2 *)0xced8 = 0;
              *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
              *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
            }
            else {
              local_word_74._0_1_ = (char)coord_val_28;
              local_word_74._1_1_ = (byte)((uint)coord_val_28 >> 8);
              local_word_78._0_1_ = local_word_7a;
              local_word_78._1_1_ = local_flag_79;
              local_flag_79 = 0x10;
              local_word_76 = (uint **)coord_val_63;
              scenic_render_069d();
              local_word_74._0_1_ = 0x4c;
              local_word_74._1_1_ = 0x1e;
              local_word_76._0_1_ = 0x13;
              local_word_76._1_1_ = 0x86;
              ui_window_0ecf();
              local_word_74._0_1_ = 0xa5;
              local_word_74._1_1_ = 0x23;
              local_word_76._0_1_ = 0x18;
              local_word_76._1_1_ = 0x86;
              scenic_render_0665();
            }
          }
        }
        else if (coord_val_28 <= coord_val_29) {
          local_word_74._0_1_ = (char)coord_val_29;
          local_word_74._1_1_ = (byte)((uint)coord_val_29 >> 8);
          ui_window_0e68();
          local_word_74._0_1_ = word_val_24;
          local_word_74._1_1_ = word_val_26;
          coord_val_28 = ui_controls_1258();
          if (CONCAT11(local_flag_79,local_word_7a) <= coord_val_28) {
            if (coord_val_28 < (int)local_word_76) {
              local_word_74 = (code *)((int)p_stack_buf_86 * 0xe);
              *(int *)((int)(uint *)param_arg2 * 0xe0 + (int)local_word_74 + 0x1f98) = coord_val_28;
              *(int *)0x163c = ((int)local_word_74 + 1) - CONCAT11(local_flag_79,local_word_7a);
            }
            else {
              *(int *)0xca2 = *(int *)0xca2 + -1;
              *(undefined1 *)((int)(uint *)param_arg2 * 0xe0 + 0x1f94 + (int)p_stack_buf_86 * 0xe) = 0;
              local_word_74 = (code *)local_word_76;
            }
            if (*(int *)0x163c < 1) {
              *(undefined2 *)0x1636 = 0;
              *(undefined2 *)0x1638 = 0;
              *(undefined2 *)0xce0 = 0;
              *(undefined2 *)0xce2 = 0;
              *(undefined2 *)0x163a = 0;
              *(undefined2 *)0x163c = 0;
              *(undefined2 *)0xced6 = 0;
              *(undefined2 *)0xced8 = 0;
              *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
              *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
            }
            else {
              local_word_76._0_1_ = (undefined1)local_word_78;
              local_word_76._1_1_ = local_word_78._1_1_;
              local_word_78._0_1_ = local_word_7a;
              local_word_78._1_1_ = local_flag_79;
              local_flag_79 = 0x10;
              scenic_render_069d();
              local_word_74._0_1_ = 0x4c;
              local_word_74._1_1_ = 0x1e;
              local_word_76._0_1_ = 6;
              local_word_76._1_1_ = 0x87;
              ui_window_0ecf();
              local_word_74._0_1_ = 0xa5;
              local_word_74._1_1_ = 0x23;
              local_word_76._0_1_ = 0xb;
              local_word_76._1_1_ = 0x87;
              scenic_render_0665();
            }
          }
        }
        return (code *)0x1;
      }
      if (*(char *)((int)(uint *)param_arg2 * 0xe0 + 0x1f94 + (int)reg_in_ax * 0xe) != '\0') {
        local_word_72._0_1_ = '\x01';
        goto LAB_1718_139a;
      }
      reg_in_ax = p_stack_buf_86 + 1;
      p_stack_buf_86 = reg_in_ax;
    } while( true );
  case 2:
    p_flags_val_4 = src_index_si;
    src_index_si = (uint *)((int)src_index_si + 1);
    out((char)*p_flags_val_4,reg_in_dx);
    *(int *)(p_text_dest_32 + (int)dst_index_di + 0x6c86) = *(int *)(p_text_dest_32 + (int)dst_index_di + 0x6c86) + -1;
    *(int *)(&stack0x720c + (int)dst_index_di) = *(int *)(&stack0x720c + (int)dst_index_di) + -1;
    is_valid_75 = SCARRY2((int)reg_in_ax,0x1e8b);
    reg_in_ax = reg_in_ax + 0x1e8b;
    if (!is_valid_75) goto code_r0x0001260e;
    break;
  case 3:
    do {
      *(code **)(p_flags_val_62 + -0x40) = p_text_dest_32;
      *(code **)(p_flags_val_62 + -0x3e) = p_text_dest_69;
      p_text_dest_32 = p_text_dest_32 + (int)dst_index_di;
      *(code **)(p_flags_val_62 + -0x3c) = p_text_dest_32;
      *(code **)(p_flags_val_62 + -0x3a) = p_text_dest_69;
      coord_val_28 = *(int *)(p_text_dest_32 + 4);
      coord_val_29 = *(int *)(p_flags_val_62 + -0x54);
      *(code **)(p_flags_val_62 + -0x38) = p_text_dest_69;
      word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x3e);
      coord_val_63 = *(int *)(p_flags_val_62 + -0x40) + coord_val_29 * (int)reg_in_cx;
      coord_val_29 = *(int *)(coord_val_63 + 4);
      *(code **)(p_flags_val_62 + -0x36) = p_text_dest_32 + 4;
      *(undefined2 *)(p_flags_val_62 + -0x34) = word_val_71;
      *(int *)(p_flags_val_62 + -0x32) = coord_val_63;
      if (((coord_val_28 == coord_val_29) && (*(int *)(*(int *)(p_flags_val_62 + -0x3c) + 8) == *(int *)(coord_val_63 + 8)))
         && (*(int *)(coord_val_63 + 2) + -1 == *(int *)(*(int *)(p_flags_val_62 + -0x3c) + 6))) {
        coord_val_28 = *(int *)(p_flags_val_62 + -0x3c);
        *(undefined2 *)(coord_val_28 + 6) = *(undefined2 *)(coord_val_63 + 6);
        local_word_72._0_1_ = (char)p_flags_val_72;
        local_word_72._1_1_ = (byte)((uint)p_flags_val_72 >> 8);
        p_flags_val_72 = (uint *)0x280f;
        local_word_74._0_1_ = 0x6c;
        local_word_74._1_1_ = 0x78;
        word_val_77 = preferences_0008();
        word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x3a);
        *(undefined2 *)(coord_val_28 + 0xc) = (int)((ulong)word_val_77 >> 0x10);
        *(undefined2 *)(coord_val_28 + 10) = (int)word_val_77;
        **(undefined1 **)(p_flags_val_62 + -0x32) = 0;
        *(int *)0xca2 = *(int *)0xca2 + -1;
        *(int *)(p_flags_val_62 + -0x58) = *(int *)(p_flags_val_62 + -0x58) + 1;
      }
      do {
        do {
          *(int *)(p_flags_val_62 + -0x54) = *(int *)(p_flags_val_62 + -0x54) + 1;
          while (0xf < *(int *)(p_flags_val_62 + -0x54)) {
            do {
              *(int *)(p_flags_val_62 + -0x56) = *(int *)(p_flags_val_62 + -0x56) + 1;
              while (0xf < *(int *)(p_flags_val_62 + -0x56)) {
                if (*(int *)(p_flags_val_62 + -0x58) == 0) {
                  do {
                    *(undefined2 *)(p_flags_val_62 + -0x58) = 0;
                    *(undefined2 *)(p_flags_val_62 + -0x56) = 0;
                    while( true ) {
                      p_text_dest_69 = *(code **)(p_flags_val_62 + -0x56);
                      if (0xe < (int)p_text_dest_69) break;
                      coord_val_28 = (int)p_text_dest_69 * 0xe;
                      local_word_72._0_1_ = (char)coord_val_28;
                      local_word_72._1_1_ = (byte)((uint)coord_val_28 >> 8);
                      if (*(char *)(*(int *)(p_flags_val_62 + -0x62) * 0xe0 + 0x1f94 + coord_val_28) != '\0') {
                        *(int *)(p_flags_val_62 + -0x54) = *(int *)(p_flags_val_62 + -0x56) + 1;
                        while (*(int *)(p_flags_val_62 + -0x54) < 0x10) {
                          if (*(int *)(p_flags_val_62 + -0x56) != *(int *)(p_flags_val_62 + -0x54)) {
                            coord_val_28 = *(int *)(p_flags_val_62 + -0x54) * 0xe;
                            local_word_72._0_1_ = (char)coord_val_28;
                            local_word_72._1_1_ = (byte)((uint)coord_val_28 >> 8);
                            coord_val_29 = *(int *)(p_flags_val_62 + -0x62) * 0xe0 + 0x1f94;
                            *(int *)(p_flags_val_62 + -0x30) = coord_val_29;
                            *(undefined2 *)(p_flags_val_62 + -0x2e) = 0x34bd;
                            p_text_dest_33 = (char *)(coord_val_29 + coord_val_28);
                            char_code_35 = *p_text_dest_33;
                            *(char **)(p_flags_val_62 + -0x2c) = p_text_dest_33;
                            *(undefined2 *)(p_flags_val_62 + -0x2a) = 0x34bd;
                            if (char_code_35 != '\0') {
                              word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x2e);
                              coord_val_63 = *(int *)(p_flags_val_62 + -0x30) + *(int *)(p_flags_val_62 + -0x56) * 0xe;
                              *(undefined2 *)(p_flags_val_62 + -0x28) = word_val_71;
                              *(int *)(p_flags_val_62 + -0x26) = coord_val_63;
                              coord_val_28 = *(int *)(coord_val_63 + 0xc);
                              word_val_31 = *(uint *)(coord_val_63 + 10);
                              *(undefined2 *)(p_flags_val_62 + -0x24) = word_val_71;
                              word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x2a);
                              coord_val_29 = *(int *)(p_text_dest_33 + 0xc);
                              word_val_16 = *(uint *)(p_text_dest_33 + 10);
                              *(uint *)(p_flags_val_62 + -0x22) = word_val_31;
                              *(char **)(p_flags_val_62 + -0x1e) = p_text_dest_33 + 10;
                              *(undefined2 *)(p_flags_val_62 + -0x1c) = word_val_71;
                              *(uint **)(p_flags_val_62 + -0x1a) = (uint *)(coord_val_63 + 10);
                              if ((coord_val_28 <= coord_val_29) && ((coord_val_28 < coord_val_29 || (word_val_31 < word_val_16)))) {
                                word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x28);
                                coord_val_29 = *(int *)(p_flags_val_62 + -0x26);
                                word_val_68 = *(undefined2 *)(coord_val_29 + 2);
                                *(undefined2 *)(p_flags_val_62 + -0x60) = word_val_68;
                                *(undefined2 *)(p_flags_val_62 + -0x18) = word_val_71;
                                word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x28);
                                coord_val_63 = *(int *)(p_flags_val_62 + -0x26);
                                *(undefined2 *)(p_flags_val_62 + -0x5e) = *(undefined2 *)(coord_val_63 + 4);
                                *(undefined2 *)(p_flags_val_62 + -0x16) = word_val_71;
                                word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x28);
                                coord_val_17 = *(int *)(p_flags_val_62 + -0x26);
                                *(undefined2 *)(p_flags_val_62 + -0x5c) = *(undefined2 *)(coord_val_17 + 6);
                                *(undefined2 *)(p_flags_val_62 + -0x14) = word_val_71;
                                word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x28);
                                *(undefined2 **)(p_flags_val_62 + -0x12) = (undefined2 *)(coord_val_63 + 4);
                                coord_val_63 = *(int *)(p_flags_val_62 + -0x26);
                                *(undefined2 *)(p_flags_val_62 + -0x5a) = *(undefined2 *)(coord_val_63 + 8);
                                word_val_18 = *(undefined2 *)(p_flags_val_62 + -0x22);
                                *(int *)(p_flags_val_62 + -0x6c) = coord_val_28;
                                *(undefined2 *)(p_flags_val_62 + -0x6e) = word_val_18;
                                *(undefined2 *)(p_flags_val_62 + -0x10) = word_val_71;
                                word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x2a);
                                *(undefined2 **)(p_flags_val_62 + -0xe) = (undefined2 *)(coord_val_63 + 8);
                                coord_val_28 = *(int *)(p_flags_val_62 + -0x2c);
                                word_val_18 = *(undefined2 *)(coord_val_28 + 2);
                                *(undefined2 *)(p_flags_val_62 + -0xc) = word_val_71;
                                *(undefined2 *)(coord_val_29 + 2) = word_val_18;
                                coord_val_29 = *(int *)(p_flags_val_62 + -0x2c);
                                word_val_18 = *(undefined2 *)(coord_val_29 + 4);
                                *(undefined2 *)(p_flags_val_62 + -10) = *(undefined2 *)(p_flags_val_62 + -0x2a);
                                word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x16);
                                *(undefined2 **)(p_flags_val_62 + -8) = (undefined2 *)(coord_val_28 + 2);
                                **(undefined2 **)(p_flags_val_62 + -0x12) = word_val_18;
                                coord_val_28 = *(int *)(p_flags_val_62 + -0x2c);
                                word_val_71 = *(undefined2 *)(coord_val_28 + 6);
                                *(undefined2 *)(p_flags_val_62 + -6) = *(undefined2 *)(p_flags_val_62 + -0x2a);
                                *(undefined2 *)(coord_val_17 + 6) = word_val_71;
                                coord_val_63 = *(int *)(p_flags_val_62 + -0x2c);
                                word_val_18 = *(undefined2 *)(coord_val_63 + 8);
                                *(undefined2 *)(p_flags_val_62 + -4) = *(undefined2 *)(p_flags_val_62 + -0x2a);
                                word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x10);
                                *(undefined2 **)(p_flags_val_62 + -2) = (undefined2 *)(coord_val_28 + 6);
                                **(undefined2 **)(p_flags_val_62 + -0xe) = word_val_18;
                                word_val_18 = **(undefined2 **)(p_flags_val_62 + -0x1e);
                                word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x24);
                                p_flags_val_60 = *(undefined2 **)(p_flags_val_62 + -0x1a);
                                p_flags_val_60[1] = (*(undefined2 **)(p_flags_val_62 + -0x1e))[1];
                                *p_flags_val_60 = word_val_18;
                                **(undefined2 **)(p_flags_val_62 + -8) = word_val_68;
                                *(undefined2 *)(coord_val_29 + 4) = *(undefined2 *)(p_flags_val_62 + -0x5e);
                                **(undefined2 **)(p_flags_val_62 + -2) = *(undefined2 *)(p_flags_val_62 + -0x5c);
                                *(undefined2 *)(coord_val_63 + 8) = *(undefined2 *)(p_flags_val_62 + -0x5a);
                                word_val_68 = *(undefined2 *)(p_flags_val_62 + -0x6e);
                                word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x1c);
                                p_flags_val_60 = *(undefined2 **)(p_flags_val_62 + -0x1e);
                                p_flags_val_60[1] = *(undefined2 *)(p_flags_val_62 + -0x6c);
                                *p_flags_val_60 = word_val_68;
                                *(int *)(p_flags_val_62 + -0x58) = *(int *)(p_flags_val_62 + -0x58) + 1;
                              }
                            }
                          }
                          *(int *)(p_flags_val_62 + -0x54) = *(int *)(p_flags_val_62 + -0x54) + 1;
                        }
                      }
                      *(int *)(p_flags_val_62 + -0x56) = *(int *)(p_flags_val_62 + -0x56) + 1;
                    }
                  } while (*(int *)(p_flags_val_62 + -0x58) != 0);
                  *(int *)(p_flags_val_62 + -0x62) = *(int *)(p_flags_val_62 + -0x62) + 1;
                  if (1 < *(int *)(p_flags_val_62 + -0x62)) {
                    return p_text_dest_69;
                  }
                }
                *(undefined2 *)(p_flags_val_62 + -0x58) = 0;
                *(undefined2 *)(p_flags_val_62 + -0x56) = 0;
              }
              coord_val_28 = *(int *)(p_flags_val_62 + -0x56) * 0xe;
              local_word_72._0_1_ = (char)coord_val_28;
              local_word_72._1_1_ = (byte)((uint)coord_val_28 >> 8);
            } while (*(char *)(*(int *)(p_flags_val_62 + -0x62) * 0xe0 + 0x1f94 + coord_val_28) == '\0');
            *(undefined2 *)(p_flags_val_62 + -0x54) = 0;
          }
        } while (*(int *)(p_flags_val_62 + -0x56) == *(int *)(p_flags_val_62 + -0x54));
        coord_val_28 = 0xe;
        dst_index_di = (code *)(*(int *)(p_flags_val_62 + -0x54) * 0xe);
        local_word_72._0_1_ = (char)dst_index_di;
        local_word_72._1_1_ = (byte)((uint)dst_index_di >> 8);
code_r0x000176c9:
        coord_val_29 = *(int *)(p_flags_val_62 + -0x62) * 0xe0 + 0x1f94;
        *(int *)(p_flags_val_62 + -0x52) = coord_val_29;
        *(undefined2 *)(p_flags_val_62 + -0x50) = 0x34bd;
        p_text_dest_69 = dst_index_di + coord_val_29;
        char_code_14 = *p_text_dest_69;
        *(code **)(p_flags_val_62 + -0x4e) = p_text_dest_69;
        *(undefined2 *)(p_flags_val_62 + -0x4c) = 0x34bd;
      } while (char_code_14 == (code)0x0);
      word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x50);
      coord_val_28 = *(int *)(p_flags_val_62 + -0x52) + *(int *)(p_flags_val_62 + -0x56) * coord_val_28;
      *(undefined2 *)(p_flags_val_62 + -0x4a) = word_val_71;
      *(int *)(p_flags_val_62 + -0x48) = coord_val_28;
      src_index_si = (uint *)(coord_val_28 + 2);
      word_val_31 = *src_index_si;
      *(undefined2 *)(p_flags_val_62 + -0x46) = word_val_71;
      if (word_val_31 == *(uint *)(p_text_dest_69 + 2)) {
LAB_1718_059d:
        if ((*(int *)(*(int *)(p_flags_val_62 + -0x48) + 6) == *(int *)(p_text_dest_69 + 6)) &&
           (*(int *)(p_text_dest_69 + 4) + -1 == *(int *)(*(int *)(p_flags_val_62 + -0x48) + 8))) {
          word_val_68 = *(undefined2 *)(p_text_dest_69 + 8);
          word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x4a);
          coord_val_28 = *(int *)(p_flags_val_62 + -0x48);
          *(undefined2 *)(coord_val_28 + 8) = word_val_68;
          *(undefined2 *)(p_flags_val_62 + -0x42) = word_val_68;
          word_val_31 = *(uint *)(coord_val_28 + 6);
          local_word_74._0_1_ = (char)word_val_31;
          local_word_76._0_1_ = (char)((int)word_val_31 >> 0xf);
          coord_val_29 = (CONCAT11((char)local_word_76,(char)local_word_76) - ((int)*src_index_si >> 0xf)) -
                   (uint)(word_val_31 < *src_index_si);
          local_word_74._0_1_ = (char)coord_val_29;
          local_word_74._1_1_ = (byte)((uint)coord_val_29 >> 8);
          word_val_71 = *(undefined2 *)(p_flags_val_62 + -0x4a);
          local_word_74._0_1_ = (char)p_flags_val_72;
          local_word_74._1_1_ = (byte)((uint)p_flags_val_72 >> 8);
          p_flags_val_72 = (uint *)0x280f;
          local_word_76._0_1_ = 0x90;
          local_word_76._1_1_ = 0x77;
          local_word_72 = dst_index_di;
          word_val_77 = preferences_0008();
          *(undefined2 *)(coord_val_28 + 0xc) = (int)((ulong)word_val_77 >> 0x10);
          *(undefined2 *)(coord_val_28 + 10) = (int)word_val_77;
          **(undefined1 **)(p_flags_val_62 + -0x4e) = 0;
          *(int *)0xca2 = *(int *)0xca2 + -1;
          *(int *)(p_flags_val_62 + -0x58) = *(int *)(p_flags_val_62 + -0x58) + 1;
        }
      }
      reg_in_cx = (uint *)0xe;
      dst_index_di = (code *)(*(int *)(p_flags_val_62 + -0x56) * 0xe);
      local_word_72._0_1_ = (char)dst_index_di;
      local_word_72._1_1_ = (byte)((uint)dst_index_di >> 8);
      p_text_dest_69 = (code *)0x34bd;
      p_text_dest_32 = (code *)(*(int *)(p_flags_val_62 + -0x62) * 0xe0 + 0x1f94);
    } while( true );
  case 4:
code_r0x0001260e:
    if (reg_in_dx != reg_in_cx || reg_in_ax != p_text_dest_32) {
      local_word_92 = 0xd;
      local_word_90 = *src_index_si;
      p_stack_buf_8e = *(uint **)(code *)local_word_6;
      reg_in_ax = (code *)((uint *)param_arg2)[3];
      src_index_si = (uint *)param_arg2;
      goto code_r0x0001263d;
    }
    break;
  case 5:
    do {
      local_word_74._0_1_ = (char)p_flags_val_72;
      local_word_74._1_1_ = (byte)((uint)p_flags_val_72 >> 8);
      word_val_71 = 0x13f2;
      local_word_76._0_1_ = 0x93;
      local_word_76._1_1_ = 0x54;
      local_word_6._2_2_ = p_text_dest_32;
      local_word_72 = p_text_dest_70;
      flightplan_deserialize_route_record();
      long_val_76 = local_word_a;
      if (local_word_6._2_2_[0x130] != (code)0x0) {
        src_index_si = (uint *)((int)src_index_si + 1);
      }
      while( true ) {
        *(uint *)((int)dst_index_di * 2 + -0x32bc) = (uint)dst_index_di;
        dst_index_di = dst_index_di + 1;
        local_word_a = long_val_76;
        if (0x13 < (int)dst_index_di) {
          if (src_index_si == (uint *)0x0) {
            local_word_74._0_1_ = (char)word_val_71;
            local_word_74._1_1_ = (byte)((uint)word_val_71 >> 8);
            word_val_71 = 0x13f2;
            local_word_76._0_1_ = 0xd9;
            local_word_76._1_1_ = 0x54;
            flightplan_reset_route_defaults();
          }
          *(undefined2 *)0xcd40 = 0x34bd;
          *(undefined2 *)0xcd3e = 0x220;
          *(undefined2 *)0xcd42 = 0;
          local_word_74._0_1_ = (char)word_val_71;
          local_word_74._1_1_ = (byte)((uint)word_val_71 >> 8);
          local_word_76._0_1_ = 0xf1;
          local_word_76._1_1_ = 0x54;
          coord_val_28 = flightplan_query_active_flight_id();
          local_word_74._0_1_ = 0;
          local_word_74._1_1_ = 0;
          local_word_76._0_1_ = 0xf2;
          local_word_76._1_1_ = 0x13;
          local_word_78._0_1_ = 0xfb;
          local_word_78._1_1_ = 0x54;
          flightplan_set_active_flight_id();
          if (((-1 < coord_val_28) && (coord_val_28 < 0x14)) && (*(char *)(coord_val_28 * 0x132 + 0x350) != '\0')) {
            *(undefined2 *)0xcd40 = 0x34bd;
            *(int *)0xcd3e = coord_val_28 * 0x132 + 0x220;
            *(int *)0xcd42 = coord_val_28;
            local_word_74._0_1_ = (char)coord_val_28;
            local_word_74._1_1_ = (byte)((uint)coord_val_28 >> 8);
            local_word_76._0_1_ = 0xf2;
            local_word_76._1_1_ = 0x13;
            local_word_78._0_1_ = 0x35;
            local_word_78._1_1_ = 0x55;
            flightplan_set_active_flight_id();
          }
          local_word_74._0_1_ = 0xf2;
          local_word_74._1_1_ = 0x13;
          local_word_76._0_1_ = 0x3c;
          local_word_76._1_1_ = 0x55;
          p_text_dest_69 = (code *)flightplan_update_flight_list_ui();
          return p_text_dest_69;
        }
        local_word_78._0_1_ = 0xd5;
        local_word_78._1_1_ = 10;
        local_flag_79 = is_valid_21;
        local_word_76._0_1_ = word_val_20;
        local_word_76._1_1_ = word_val_22;
        local_word_74 = dst_index_di;
        waypoints_00be();
        local_word_76._0_1_ = 0xe3;
        local_word_76._1_1_ = 10;
        local_flag_79 = (byte)((uint)&local_word_6e >> 8);
        word_val_71 = 0x25e7;
        local_word_78._0_1_ = word_val_19;
        local_word_78._1_1_ = is_valid_21;
        local_word_74._0_1_ = word_val_20;
        local_word_74._1_1_ = word_val_22;
        long_val_76 = airfields_00c4();
        if (long_val_76 != 0) break;
        *(undefined1 *)((int)dst_index_di * 0x132 + 0x220) = 0;
        *(undefined1 *)((int)dst_index_di * 0x132 + 0x350) = 0;
      }
      local_word_74._0_1_ = 0;
      local_word_74._1_1_ = 0;
      local_word_76._0_1_ = 0;
      local_word_76._1_1_ = 0;
      local_word_78._0_1_ = (undefined1)((ulong)long_val_76 >> 0x10);
      local_word_78._1_1_ = (byte)((ulong)long_val_76 >> 0x18);
      local_flag_79 = (byte)((ulong)long_val_76 >> 8);
      local_word_a = long_val_76;
      digi_sound_002e();
      local_word_74._0_1_ = (char)((ulong)local_word_a >> 0x10);
      local_word_74._1_1_ = (byte)((ulong)local_word_a >> 0x18);
      local_word_76._0_1_ = (char)local_word_a;
      local_word_76._1_1_ = (byte)((ulong)local_word_a >> 8);
      local_word_78._0_1_ = 0x96;
      local_word_78._1_1_ = 0x28;
      p_flags_val_72 = (uint *)0x25e7;
      local_flag_79 = 0x54;
      airfields_0006();
      p_text_dest_32 = (code *)((int)dst_index_di * 0x132 + 0x220);
      *(undefined2 *)0xcd40 = 0x34bd;
      *(uint *)0xcd3e = (uint)p_text_dest_32;
      *(uint *)0xcd42 = (uint)dst_index_di;
      local_word_6._0_2_ = (code *)0x34bd;
      p_text_dest_70 = local_word_72;
    } while( true );
  case 6:
code_r0x0001263d:
    word_val_71 = 0x1000;
    local_coord_8a = 0;
    p_stack_buf_86 = (code *)src_index_si[6];
    local_word_88 = src_index_si[5];
    if (reg_in_cx != (uint *)0x0 || p_text_dest_32 != (code *)0x0) {
      local_word_76 = (uint **)&local_word_92;
      local_word_78._0_1_ = 0;
      local_word_78._1_1_ = 0x10;
      word_val_71 = 0x119a;
      local_flag_79 = 0x26;
      p_stack_buf_8c = reg_in_ax;
      p_stack_buf_84 = p_text_dest_32;
      p_stack_buf_82 = reg_in_cx;
      local_word_74._0_1_ = word_val_19;
      local_word_74._1_1_ = is_valid_21;
      ui_main_menu_09cb();
    }
    local_word_92 = 0xc;
    local_word_90 = ((uint *)param_arg2)[1];
    p_stack_buf_8e = (uint *)((uint *)param_arg2)[2];
    p_stack_buf_8c = (code *)((uint *)param_arg2)[3];
    local_coord_8a = 0;
    p_stack_buf_86 = (code *)((uint *)param_arg2)[6];
    local_word_88 = ((uint *)param_arg2)[5];
    p_stack_buf_82 = p_stack_buf_94;
    p_stack_buf_84 = (code *)local_word_96;
    if (p_stack_buf_94 != (uint *)0x0 || local_word_96 != 0) {
      local_word_76 = (uint **)&local_word_92;
      local_word_78._0_1_ = (undefined1)word_val_71;
      local_word_78._1_1_ = (byte)((uint)word_val_71 >> 8);
      word_val_71 = 0x119a;
      local_flag_79 = 0x26;
      local_word_74._0_1_ = word_val_19;
      local_word_74._1_1_ = is_valid_21;
      ui_main_menu_09cb();
    }
    goto LAB_119a_0d2c;
  case 7:
    local_word_74._0_1_ = (char)*(undefined2 *)0xcd3e;
    local_word_74._1_1_ = (byte)((uint)*(undefined2 *)0xcd3e >> 8);
    local_word_76._0_1_ = 0;
    local_word_76._1_1_ = 0x10;
    local_word_78._0_1_ = 0x94;
    local_word_78._1_1_ = 0x44;
    p_text_dest_69 = (code *)sound_stop_000e();
    return p_text_dest_69;
  case 8:
    (p_text_dest_32 + (int)src_index_si)[-0x66] = (code)((char)(p_text_dest_32 + (int)src_index_si)[-0x66] + '\x01');
    local_word_74._0_1_ = (char)p_stack_buf_c;
    local_word_74._1_1_ = (byte)((uint)p_stack_buf_c >> 8);
    local_word_76._0_1_ = 0;
    local_word_76._1_1_ = 0x10;
    local_word_78._0_1_ = 0x4c;
    local_word_78._1_1_ = 0x89;
    p_text_dest_69 = (code *)map_view_0c1e();
    return p_text_dest_69;
  case 9:
    *(uint *)0x24a = (uint)reg_in_ax;
    uRam0001024e = 0x1000;
    uRam00010252 = 0x1000;
    uRam00010256 = 0x1000;
    p_flags_val_62 = (undefined1 *)0x62;
    p_flags_val_64 = (undefined1 *)0x200;
    for (coord_val_28 = 0x4a; coord_val_28 != 0; coord_val_28 = coord_val_28 + -1) {
      p_flags_val_6 = p_flags_val_64;
      p_flags_val_64 = p_flags_val_64 + 1;
      p_flags_val_2 = p_flags_val_62;
      p_flags_val_62 = p_flags_val_62 + 1;
      *p_flags_val_6 = *p_flags_val_2;
    }
    p_byte_buf_65 = (byte *)0x258;
    word_val_71 = *(undefined2 *)0xb0;
    p_byte_buf_61 = (byte *)*(undefined2 *)0xae;
    for (coord_val_28 = *p_byte_buf_61 + 2; coord_val_28 != 0; coord_val_28 = coord_val_28 + -1) {
      p_byte_buf_7 = p_byte_buf_65;
      p_byte_buf_65 = p_byte_buf_65 + 1;
      p_byte_buf_3 = p_byte_buf_61;
      p_byte_buf_61 = p_byte_buf_61 + 1;
      *p_byte_buf_7 = *p_byte_buf_3;
    }
    return (code *)0x1000;
  case 10:
    local_word_74._0_1_ = 0;
    local_word_74._1_1_ = 0x10;
    local_word_76._0_1_ = 199;
    local_word_76._1_1_ = 0x74;
    func_0x0008b983();
    coord_val_28 = CONCAT11(local_word_76._1_1_,(char)local_word_76);
    p_flags_val_64 = &stack0xfffe + (int)reg_in_cx;
    *(int *)(p_text_dest_32 + (int)src_index_si + 1) = *(int *)(p_text_dest_32 + (int)src_index_si + 1) + 0xeb9;
    char_code_35 = (char)((uint)p_text_dest_32 >> 8) + reg_ret_dh;
    p_text_dest_33 = (char *)CONCAT11(char_code_35,(char)p_text_dest_32);
    coord_val_29 = (int)reg_in_cx - 1;
    p_flags_val_72 = (uint *)((int)src_index_si + 1);
    p_text_dest_67 = dst_index_di;
    if (coord_val_29 != 0 && char_code_35 == '\0') {
      *(int *)(p_text_dest_33 + 0x22) = *(int *)(p_text_dest_33 + 0x22) >> 0xb;
      src_index_si = src_index_si + 1;
      dst_index_di = local_word_72;
      goto code_r0x00017524;
    }
    while( true ) {
      src_index_si = p_flags_val_72;
      p_text_dest_70 = (code *)0x34bd;
      p_text_dest_33 = (char *)((int)(char)p_flags_val_64[0xe] * CONCAT11((char)((uint)coord_val_29 >> 8),0xe0) + 0x1f94
                        + coord_val_28);
      dst_index_di = local_word_72;
      if (*p_text_dest_33 == '\0') {
        *(undefined2 *)(p_flags_val_64 + -0x68) = 1;
      }
      else if (((*(int *)(p_text_dest_33 + 2) <= (int)src_index_si) && ((int)src_index_si <= *(int *)(p_text_dest_33 + 6))
               ) && (*(int *)(p_text_dest_33 + 2) <= *(int *)(p_flags_val_64 + 10))) {
code_r0x00017505:
        if (((*(int *)(p_flags_val_64 + 10) <= *(int *)(p_text_dest_33 + 6)) &&
            (*(int *)(p_text_dest_33 + 4) <= (int)p_text_dest_67)) &&
           (p_text_dest_69 = p_text_dest_70, (int)p_text_dest_67 <= *(int *)(p_text_dest_33 + 8))) {
code_r0x00017524:
          if ((*(int *)(p_text_dest_33 + 4) <= *(int *)(p_flags_val_64 + 0xc)) &&
             ((int)*(code **)(p_flags_val_64 + 0xc) <= *(int *)(p_text_dest_33 + 8))) {
            return *(code **)(p_flags_val_64 + 0xc);
          }
        }
      }
      *(int *)(p_flags_val_64 + -0x66) = *(int *)(p_flags_val_64 + -0x66) + 1;
switchD_1000_f905_caseD_20:
      local_word_72 = dst_index_di;
      if (0xf < *(int *)(p_flags_val_64 + -0x66)) break;
      coord_val_29 = 0;
      coord_val_28 = *(int *)(p_flags_val_64 + -0x66) * 0xe;
      local_word_76._0_1_ = (char)coord_val_28;
      local_word_76._1_1_ = (byte)((uint)coord_val_28 >> 8);
      p_flags_val_72 = src_index_si;
    }
    if (*(int *)(p_flags_val_64 + -0x68) == 0) {
      *(undefined2 *)(p_flags_val_64 + -0x66) = 0;
      while (*(int *)(p_flags_val_64 + -0x66) < 0x10) {
        coord_val_28 = *(int *)(p_flags_val_64 + -0x66) * 0xe;
        local_word_76._0_1_ = (char)coord_val_28;
        local_word_76._1_1_ = (byte)((uint)coord_val_28 >> 8);
        p_flags_val_72 = (uint *)*(undefined2 *)((char)p_flags_val_64[0xe] * 0xe0 + coord_val_28 + 0x1f96);
        if ((int)p_flags_val_72 < (int)src_index_si) {
          src_index_si = p_flags_val_72;
        }
        coord_val_28 = *(int *)(p_flags_val_64 + -0x66) * 0xe;
        local_word_76._0_1_ = (char)coord_val_28;
        local_word_76._1_1_ = (byte)((uint)coord_val_28 >> 8);
        p_text_dest_69 = (code *)*(uint *)((char)p_flags_val_64[0xe] * 0xe0 + coord_val_28 + 0x1f98);
        if ((int)p_text_dest_69 < (int)p_text_dest_67) {
          p_text_dest_67 = p_text_dest_69;
        }
        coord_val_28 = *(int *)(p_flags_val_64 + -0x66) * 0xe;
        local_word_76._0_1_ = (char)coord_val_28;
        local_word_76._1_1_ = (byte)((uint)coord_val_28 >> 8);
        coord_val_28 = *(int *)((char)p_flags_val_64[0xe] * 0xe0 + coord_val_28 + 0x1f9a);
        if (*(int *)(p_flags_val_64 + 10) < coord_val_28) {
          *(int *)(p_flags_val_64 + 10) = coord_val_28;
        }
        coord_val_28 = *(int *)(p_flags_val_64 + -0x66) * 0xe;
        local_word_76._0_1_ = (char)coord_val_28;
        local_word_76._1_1_ = (byte)((uint)coord_val_28 >> 8);
        coord_val_28 = *(int *)((char)p_flags_val_64[0xe] * 0xe0 + coord_val_28 + 0x1f9c);
        if (*(int *)(p_flags_val_64 + 0xc) < coord_val_28) {
          *(int *)(p_flags_val_64 + 0xc) = coord_val_28;
        }
        coord_val_28 = *(int *)(p_flags_val_64 + -0x66) * 0xe;
        local_word_76._0_1_ = (char)coord_val_28;
        local_word_76._1_1_ = (byte)((uint)coord_val_28 >> 8);
        *(undefined1 *)((char)p_flags_val_64[0xe] * 0xe0 + 0x1f94 + coord_val_28) = 0;
        *(int *)0xca2 = *(int *)0xca2 + -1;
        *(int *)(p_flags_val_64 + -0x66) = *(int *)(p_flags_val_64 + -0x66) + 1;
      }
      local_word_76._0_1_ = (char)*(undefined2 *)(p_flags_val_64 + 0xe);
      local_word_76._1_1_ = (byte)((uint)*(undefined2 *)(p_flags_val_64 + 0xe) >> 8);
      local_word_78._0_1_ = (undefined1)*(undefined2 *)(p_flags_val_64 + 0xc);
      local_word_78._1_1_ = (byte)((uint)*(undefined2 *)(p_flags_val_64 + 0xc) >> 8);
      local_flag_79 = (byte)((uint)*(undefined2 *)(p_flags_val_64 + 10) >> 8);
      p_stack_buf_82 = (uint *)0x7651;
      p_text_dest_69 = (code *)ui_controls_0271();
    }
    else {
      local_word_76._0_1_ = (char)*(undefined2 *)(p_flags_val_64 + 0xe);
      local_word_76._1_1_ = (byte)((uint)*(undefined2 *)(p_flags_val_64 + 0xe) >> 8);
      local_word_78._0_1_ = (undefined1)*(undefined2 *)(p_flags_val_64 + 0xc);
      local_word_78._1_1_ = (byte)((uint)*(undefined2 *)(p_flags_val_64 + 0xc) >> 8);
      local_flag_79 = (byte)((uint)*(undefined2 *)(p_flags_val_64 + 10) >> 8);
      p_stack_buf_82 = (uint *)0x7562;
      p_text_dest_69 = (code *)ui_controls_0919();
    }
    return p_text_dest_69;
  case 0xb:
    local_word_1c._2_2_ = *(uint *)(dst_index_di + -2);
    p_stack_buf_18 = (uint *)param_arg2 + 0x16;
    p_stack_buf_16 = p_text_dest_69;
    reg_in_cx = (uint *)(*p_stack_buf_18 & 0xefff);
    *p_stack_buf_18 = (*(uint *)(dst_index_di + -2) & 1) << 0xc | (uint)reg_in_cx;
    p_text_dest_32 = dst_index_di;
    p_text_dest_70 = p_text_dest_69;
LAB_1f40_04ed:
    do {
      p_text_dest_67 = p_text_dest_32 + 2;
      reg_in_ax = *(code **)p_text_dest_32;
      p_stack_buf_56 = reg_in_ax;
      if ((code *)0x21 < reg_in_ax) {
        p_text_dest_69 = (code *)picture_0bf4();
        return p_text_dest_69;
      }
      p_text_dest_34 = (code *)((int)reg_in_ax * 2);
      is_valid_75 = (int)reg_in_ax < 0 != (int)p_text_dest_34 < 0;
      p_flags_val_72 = (uint *)0x1000;
      char_code_35 = (char)reg_in_ax;
      word_val_30 = SUB21(reg_in_dx,0);
      char_code_36 = (char)((uint)reg_in_dx >> 8);
      is_valid_27 = (byte)((uint)p_text_dest_34 >> 8);
      local_word_66 = (code *)CONCAT11(local_word_66._1_1_,(undefined1)local_word_66);
      p_text_dest_32 = p_text_dest_67;
      switch(reg_in_ax) {
      case (code *)0x0:
        goto switchD_1000_f905_caseD_3;
      case (code *)0x1:
        return reg_in_ax;
      default:
        local_word_74._0_1_ = 7;
        local_word_74._1_1_ = 0xeb;
        func_0x000125aa();
        goto LAB_1e4c_0612;
      case (code *)0x3:
        goto switchD_1000_f905_caseD_3;
      case (code *)0x4:
        local_word_74._0_1_ = 0xa4;
        local_word_74._1_1_ = 0x6e;
        char_code_35 = picture_08d3();
        *(undefined2 *)0xe8b = *(undefined2 *)0xe8b;
        (stack_arr_461 + 800)[(int)p_text_dest_67] = (stack_arr_461 + 800)[(int)p_text_dest_67] + char_code_35;
        p_coord_val_1 = (int *)((int)*(undefined4 *)0xcd3e + 0x5e + (int)reg_in_cx * 2);
        *p_coord_val_1 = *p_coord_val_1 + 1;
        local_word_72._0_1_ = 0;
        local_word_72._1_1_ = 0x10;
        local_word_74._0_1_ = 0x1c;
        local_word_74._1_1_ = 0x6f;
        p_text_dest_69 = (code *)flightplan_serialize_route_record();
        return p_text_dest_69;
      case (code *)0x6:
        dst_index_di = reg_in_ax;
        coord_val_28 = CONCAT11(0x76,word_val_30);
        goto code_r0x00012ee2;
      case (code *)0x7:
        if ((code *)*(uint *)0x0 == reg_in_ax) {
          p_coord_val_1 = (int *)((int)*(undefined4 *)0xcd3e + 0x46 + (iRam0002fe80 + -2) * 2);
          *p_coord_val_1 = *p_coord_val_1 + 1;
        }
        else {
          reg_in_ax = (code *)((iRam0002fe80 + -2) * 2);
          *(int *)(reg_in_ax + (int)*(undefined4 *)0xcd3e + 0x56) =
               *(int *)(reg_in_ax + (int)*(undefined4 *)0xcd3e + 0x56) + 1;
        }
        return reg_in_ax;
      case (code *)0x9:
        dst_index_di = reg_in_ax;
        coord_val_28 = CONCAT11(0x78,word_val_30);
        goto code_r0x00012ee2;
      case (code *)0xa:
        local_word_74._0_1_ = 0;
        local_word_74._1_1_ = 0x10;
        local_word_76._0_1_ = 0xa9;
        local_word_76._1_1_ = 0x70;
        flightplan_set_flight_aircraft_count();
        local_word_72._0_1_ = 0xf2;
        local_word_72._1_1_ = 0x13;
        local_word_74._0_1_ = 0xb0;
        local_word_74._1_1_ = 0x70;
        flightplan_serialize_route_record();
        return (code *)0x1;
      case (code *)0xc:
        goto LAB_13f2_168e;
      case (code *)0xd:
        if (((int)reg_in_dx < 0) || (((int)reg_in_dx < 1 && (reg_in_ax == (code *)0x0)))) {
          local_word_76._0_1_ = 0xc2;
          local_word_76._1_1_ = 0x12;
          local_word_78._0_1_ = 2;
          local_word_78._1_1_ = 0;
          p_text_dest_78 = (code *)swi(0x3f);
          local_word_74._0_1_ = word_val_20;
          local_word_74._1_1_ = word_val_22;
          p_text_dest_69 = (code *)(*p_text_dest_78)();
          p_text_dest_67[base_frame_bp + 0x6c4] = (code)((char)p_text_dest_67[base_frame_bp + 0x6c4] + (char)p_text_dest_69);
        }
        else {
          local_word_74._0_1_ = 0;
          local_word_74._1_1_ = 0x10;
          local_word_76._0_1_ = 0xa0;
          local_word_76._1_1_ = 0xec;
          text_draw_0fed();
          local_word_76._0_1_ = 0x5a;
          local_word_76._1_1_ = 0x22;
          local_word_78._0_1_ = 0xa8;
          local_word_78._1_1_ = 0xec;
          local_word_74 = local_word_72;
          long_val_76 = gameplay_ipc_007c();
          *(undefined2 *)0x1244 = (int)((ulong)long_val_76 >> 0x10);
          *(undefined2 *)0x1242 = (int)long_val_76;
          if (long_val_76 == 0) {
            local_word_74._0_1_ = local_flag_70;
            local_word_74._1_1_ = local_flag_6f;
            local_flag_79 = 0x12;
            p_stack_buf_82 = (uint *)0xee21;
            local_word_78._0_1_ = word_val_20;
            local_word_78._1_1_ = word_val_22;
            local_word_76 = (uint **)local_word_72;
            waypoints_00be();
            local_word_76 = (uint **)&local_word_6e;
            local_word_78._0_1_ = 2;
            local_word_78._1_1_ = 0;
            p_text_dest_78 = (code *)swi(0x3f);
            local_word_74._0_1_ = word_val_19;
            local_word_74._1_1_ = is_valid_21;
            p_text_dest_69 = (code *)(*p_text_dest_78)();
            p_text_dest_67[base_frame_bp + 0x6c4] = (code)((char)p_text_dest_67[base_frame_bp + 0x6c4] + (char)p_text_dest_69);
          }
          else {
            *(int *)0x1248 = *(int *)0x1244 + 1;
            *(undefined2 *)0x1246 = 0;
            local_word_76._0_1_ = 0x70;
            local_word_76._1_1_ = 0x12;
            local_word_78._0_1_ = SUB21(local_word_a._2_2_,0);
            local_word_78._1_1_ = (byte)((uint)local_word_a._2_2_ >> 8);
            local_flag_79 = local_word_a._1_1_;
            local_word_74._0_1_ = word_val_20;
            local_word_74._1_1_ = word_val_22;
            local_word_6 = airfields_00c4();
            if (local_word_6 == 0) {
              local_word_76._0_1_ = 0x91;
              local_word_76._1_1_ = 0x12;
              local_word_78._0_1_ = 2;
              local_word_78._1_1_ = 0;
              p_text_dest_78 = (code *)swi(0x3f);
              local_word_74._0_1_ = word_val_20;
              local_word_74._1_1_ = word_val_22;
              char_code_35 = (*p_text_dest_78)();
              p_text_dest_67[base_frame_bp + 0x6c4] = (code)((char)p_text_dest_67[base_frame_bp + 0x6c4] + char_code_35);
              local_word_6._2_2_ = (code *)*(undefined2 *)0x1242;
              local_word_6._0_2_ = (code *)0x25e7;
              local_word_a._2_2_ = (int *)0xedfb;
              p_text_dest_69 = (code *)gameplay_ipc_021f();
              *(undefined2 *)0x1242 = 0;
              *(undefined2 *)0x1244 = 0;
            }
            else {
              local_word_74._0_1_ = (char)((ulong)local_word_6 >> 0x10);
              local_word_74._1_1_ = (byte)((ulong)local_word_6 >> 0x18);
              local_word_76._0_1_ = (char)local_word_6;
              local_word_76._1_1_ = (byte)((ulong)local_word_6 >> 8);
              local_word_78._0_1_ = 1;
              local_word_78._1_1_ = 0;
              local_flag_79 = local_word_72._1_1_;
              p_stack_buf_82 = (uint *)0xed0b;
              time_clock_016a();
              local_word_74._0_1_ = (char)((ulong)local_word_6 >> 0x10);
              local_word_74._1_1_ = (byte)((ulong)local_word_6 >> 0x18);
              local_word_76._0_1_ = (char)local_word_6;
              local_word_76._1_1_ = (byte)((ulong)local_word_6 >> 8);
              local_word_78._0_1_ = 0x25;
              local_word_78._1_1_ = 0x26;
              local_flag_79 = 0xed;
              airfields_0006();
              local_word_74._0_1_ = (char)*(undefined2 *)0x1248;
              local_word_74._1_1_ = (byte)((uint)*(undefined2 *)0x1248 >> 8);
              local_word_76._0_1_ = 4;
              local_word_76._1_1_ = 0;
              local_word_78._0_1_ = 0x80;
              local_word_78._1_1_ = 0;
              local_flag_79 = 0x25;
              log_file_0028();
              p_stack_buf_82 = (uint *)0x0;
              local_word_76._1_1_ = (byte)((uint)&p_stack_buf_82 >> 8);
              local_flag_79 = local_word_76._1_1_;
              local_word_78._0_1_ = word_val_19;
              local_word_78._1_1_ = is_valid_21;
              local_word_74._0_1_ = word_val_19;
              local_word_74._1_1_ = is_valid_21;
              local_word_76 = &p_stack_buf_82;
              pilot_log_007a();
              if ((char)p_stack_buf_82 == '\0') {
                p_stack_buf_82 = (uint *)0x200;
                local_word_76._1_1_ = (byte)((uint)&p_stack_buf_82 >> 8);
                local_flag_79 = local_word_76._1_1_;
                local_word_78._0_1_ = word_val_19;
                local_word_78._1_1_ = is_valid_21;
                local_word_74._0_1_ = word_val_19;
                local_word_74._1_1_ = is_valid_21;
                local_word_76 = &p_stack_buf_82;
                p_text_dest_69 = (code *)pilot_log_007a();
                if ((char)p_stack_buf_82 != '\0') {
                  local_word_76._0_1_ = 0x73;
                  local_word_76._1_1_ = 0x12;
                  local_word_78._0_1_ = 2;
                  local_word_78._1_1_ = 0;
                  p_text_dest_78 = (code *)swi(0x3f);
                  local_word_74._0_1_ = word_val_20;
                  local_word_74._1_1_ = word_val_22;
                  p_text_dest_69 = (code *)(*p_text_dest_78)();
                  p_text_dest_67[base_frame_bp + 0x6c4] =
                       (code)((char)p_text_dest_67[base_frame_bp + 0x6c4] + (char)p_text_dest_69);
                }
                *(undefined2 *)0x124e = 1;
              }
              else {
                local_word_74._1_1_ = (byte)((uint)p_stack_buf_82 >> 8);
                local_word_78._0_1_ = 0x83;
                local_word_78._1_1_ = 0x12;
                local_flag_79 = is_valid_21;
                local_word_76._0_1_ = word_val_20;
                local_word_76._1_1_ = word_val_22;
                local_word_74._0_1_ = (char)p_stack_buf_82;
                waypoints_00be();
                local_word_76 = (uint **)&local_word_6e;
                local_word_78._0_1_ = 2;
                local_word_78._1_1_ = 0;
                p_text_dest_78 = (code *)swi(0x3f);
                local_word_74._0_1_ = word_val_19;
                local_word_74._1_1_ = is_valid_21;
                char_code_35 = (*p_text_dest_78)();
                p_text_dest_67[base_frame_bp + 0x6c4] = (code)((char)p_text_dest_67[base_frame_bp + 0x6c4] + char_code_35);
                local_word_6._2_2_ = (code *)*(undefined2 *)0x1242;
                local_word_6._0_2_ = (code *)0x2696;
                local_word_a._2_2_ = (int *)0xedcc;
                p_text_dest_69 = (code *)gameplay_ipc_021f();
                *(undefined2 *)0x1242 = 0;
                *(undefined2 *)0x1244 = 0;
              }
            }
          }
        }
        return p_text_dest_69;
      case (code *)0xe:
        goto switchD_1000_f905_caseD_e;
      case (code *)0xf:
        return reg_in_ax;
      case (code *)0x10:
        local_word_74._0_1_ = 0;
        local_word_74._1_1_ = 0x10;
        local_word_76._0_1_ = 0x13;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0;
        local_word_6b = 0;
        local_word_6e = 7;
        local_word_6d = 0;
        local_flag_70 = 0x1a;
        local_flag_6f = 0;
        local_word_72._0_1_ = 3;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0x29;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0x17;
        local_word_6b = 0;
        local_word_6e = 0x10;
        local_word_6d = 0;
        local_flag_70 = 0xc;
        local_flag_6f = 0;
        local_word_72._0_1_ = 4;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0x40;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0;
        local_word_6b = 0;
        local_word_6e = 0x11;
        local_word_6d = 0;
        local_flag_70 = 0x1c;
        local_flag_6f = 0;
        local_word_72._0_1_ = 5;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0x55;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0x21;
        local_word_6b = 0;
        local_word_6e = 0x18;
        local_word_6d = 0;
        local_flag_70 = 0x14;
        local_flag_6f = 0;
        local_word_72._0_1_ = 6;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0x6c;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0x10;
        local_word_6b = 0;
        local_word_6e = 0x10;
        local_word_6d = 0;
        local_flag_70 = 0x10;
        local_flag_6f = 0;
        local_word_72._0_1_ = 7;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0x7d;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0x2e;
        local_word_6b = 0;
        local_word_6e = 0x25;
        local_word_6d = 0;
        local_flag_70 = 0x1f;
        local_flag_6f = 0;
        local_word_72._0_1_ = 8;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0x94;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0x26;
        local_word_6b = 0;
        local_word_6e = 0x2e;
        local_word_6d = 0;
        local_flag_70 = 0x36;
        local_flag_6f = 0;
        local_word_72._0_1_ = 9;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0xa9;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0x14;
        local_word_6b = 0;
        local_word_6e = 0x21;
        local_word_6d = 0;
        local_flag_70 = 0x30;
        local_flag_6f = 0;
        local_word_72._0_1_ = 10;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0xbf;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0;
        local_word_6b = 0;
        local_word_6e = 0;
        local_word_6d = 0;
        local_flag_70 = 0x27;
        local_flag_6f = 0;
        local_word_72._0_1_ = 0xb;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0xd2;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0x3b;
        local_word_6b = 0;
        local_word_6e = 0x34;
        local_word_6d = 0;
        local_flag_70 = 0x30;
        local_flag_6f = 0;
        local_word_72._0_1_ = 0xc;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0xe7;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0;
        local_word_6b = 0;
        local_word_6e = 0x25;
        local_word_6d = 0;
        local_flag_70 = 0x3e;
        local_flag_6f = 0;
        local_word_72._0_1_ = 0xd;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0xfb;
        local_word_76._1_1_ = 0xa3;
        map_view_10f6();
        local_word_6c = 0x31;
        local_word_6b = 0;
        local_word_6e = 0x29;
        local_word_6d = 0;
        local_flag_70 = 0x24;
        local_flag_6f = 0;
        local_word_72._0_1_ = 0xe;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0x10;
        local_word_76._1_1_ = 0xa4;
        map_view_10f6();
        local_word_6c = 0x3f;
        local_word_6b = 0;
        local_word_6e = 0x3f;
        local_word_6d = 0;
        local_flag_70 = 0x3f;
        local_flag_6f = 0;
        local_word_72._0_1_ = 0xf;
        local_word_72._1_1_ = 0;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0x21;
        local_word_76._1_1_ = 0xa4;
        map_view_10f6();
        p_text_dest_69 = (code *)map_view_0c05();
        return p_text_dest_69;
      case (code *)0x11:
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
      case (code *)0x1b:
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_36);
        *(uint *)(&stack0xfffe + (int)src_index_si) =
             *(uint *)(&stack0xfffe + (int)src_index_si) ^ (uint)src_index_si;
        word_val_31 = (uint)src_index_si ^ *src_index_si;
        p_flags_val_62 = (undefined1 *)((uint)reg_in_ax ^ 0x3736);
        p_text_dest_69 = p_text_dest_34 + 1;
        coord_val_28 = word_val_31 + 1;
        local_word_74._1_1_ = (byte)((int)&local_word_72 + 1);
        local_word_72._0_1_ = (char)((uint)((int)&local_word_72 + 1) >> 8);
        local_word_76._1_1_ = (byte)p_flags_val_62;
        local_word_74._0_1_ = (char)((uint)p_flags_val_62 >> 8);
        *(char *)(word_val_31 + 0x46) = *(char *)(word_val_31 + 0x46) + (char)((int)reg_in_dx + 1U);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        p_text_dest_69[coord_val_28] = (code)((char)p_text_dest_69[coord_val_28] + local_word_76._1_1_);
        (&stack0x0052)[word_val_31] = (&stack0x0052)[word_val_31] + (char)p_text_dest_69;
        p_text_dest_34 = p_text_dest_34 + 2;
        is_valid_27 = (byte)((int)reg_in_dx + 1U >> 8);
        p_text_dest_34[coord_val_28] = (code)((byte)p_text_dest_34[coord_val_28] ^ is_valid_27);
        p_text_dest_34[coord_val_28] = (code)((byte)p_text_dest_34[coord_val_28] ^ is_valid_27);
        p_byte_buf_61 = &local_flag_79;
        *p_text_dest_34 = (code)((char)*p_text_dest_34 + local_word_76._1_1_);
        p_text_dest_69 = (code *)CONCAT11(local_word_6e,local_flag_6f);
        if (word_val_31 == 0xfffe) {
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_byte_buf_3 = p_flags_val_62 + (int)&local_flag_79;
          is_valid_27 = *p_byte_buf_3;
          *p_byte_buf_3 = *p_byte_buf_3 + local_word_74._1_1_;
          *(uint *)(p_flags_val_62 + (int)&local_flag_79) =
               (*(int *)(p_flags_val_62 + (int)&local_flag_79) - (int)p_text_dest_69) -
               (uint)CARRY1(is_valid_27,local_word_74._1_1_);
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
          p_flags_val_62[(int)&local_flag_79] = p_flags_val_62[(int)&local_flag_79] + local_flag_6f;
        }
        else {
          word_val_30 = in((int)&local_word_72 + 1);
          *p_flags_val_62 = word_val_30;
          p_flags_val_62[0x73] = p_flags_val_62[0x73] & local_flag_6f;
          p_flags_val_62[0x6f] = p_flags_val_62[0x6f] & local_word_74._1_1_;
          p_byte_buf_61 = (byte *)CONCAT11(local_word_6a,local_word_6b);
          p_flags_val_62 = (undefined1 *)CONCAT11(local_word_64,local_word_66._1_1_);
          p_text_dest_69 = (code *)CONCAT11(local_word_5e,local_char_5f);
          *(byte *)((int)p_byte_buf_61 + 0x6f) = *(byte *)((int)p_byte_buf_61 + 0x6f) & local_flag_62;
          p_byte_buf_3 = (byte *)((int)p_byte_buf_61 + CONCAT11(local_word_68,local_word_69) + 0x65);
          *p_byte_buf_3 = *p_byte_buf_3 & local_flag_62;
          if (*p_byte_buf_3 != 0) {
            *(byte *)((int)p_byte_buf_61 + 0x6f) = *(byte *)((int)p_byte_buf_61 + 0x6f) & local_flag_62;
            p_byte_buf_3 = p_flags_val_62 + (int)p_byte_buf_61 + 0x61;
            *p_byte_buf_3 = *p_byte_buf_3 & local_flag_62;
            p_flags_val_60 = (undefined2 *)((int)p_byte_buf_61 + 1);
            out(*p_byte_buf_61,CONCAT11(local_flag_62,local_word_63));
            if (*p_byte_buf_3 == 0) {
              p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
              p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
              *(code **)(p_flags_val_62 + (int)p_flags_val_60) = p_text_dest_69 + *(int *)(p_flags_val_62 + (int)p_flags_val_60);
              *(code **)(p_flags_val_62 + (int)p_flags_val_60) = p_text_dest_69 + *(int *)(p_flags_val_62 + (int)p_flags_val_60);
              *(code **)(p_flags_val_62 + (int)p_flags_val_60) = p_text_dest_69 + *(int *)(p_flags_val_62 + (int)p_flags_val_60);
              p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
              p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
              p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
              p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
              p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
              p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            }
            else {
              p_flags_val_5 = p_flags_val_60;
              p_flags_val_60 = (undefined2 *)((int)p_byte_buf_61 + 3);
              out(*p_flags_val_5,CONCAT11(local_flag_62,local_word_63));
              p_flags_val_4 = (uint *)(CONCAT11(local_word_6c,local_word_6d) + 0x73);
              coord_val_28 = ((uint)stack_arr_5d & 3) - (*p_flags_val_4 & 3);
              *p_flags_val_4 = *p_flags_val_4 + (uint)(0 < coord_val_28) * coord_val_28;
            }
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[CONCAT11(local_word_6c,local_word_6d)] =
                 p_flags_val_62[CONCAT11(local_word_6c,local_word_6d)] + local_word_66._1_1_;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_flags_val_62[(int)p_flags_val_60] = p_flags_val_62[(int)p_flags_val_60] + local_char_5f;
            p_byte_buf_61 = (byte *)p_flags_val_60;
            goto code_r0x000104ab;
          }
        }
        char_code_35 = (char)p_text_dest_69;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
code_r0x000104ab:
        char_code_35 = (char)p_text_dest_69;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        p_flags_val_62[(int)p_byte_buf_61] = p_flags_val_62[(int)p_byte_buf_61] + char_code_35;
        return p_text_dest_69;
      case (code *)0x12:
        goto switchD_1000_f905_caseD_12;
      case (code *)0x13:
        local_word_6._2_2_ = (code *)*(undefined2 *)((int)src_index_si * 4 + -0x3d72);
        local_word_6._0_2_ = (code *)*(undefined2 *)((int)src_index_si * 4 + -0x3d74);
        if ((uint *)param_arg2 == (uint *)0x2) {
          if (*(int *)0xc2b8 != 0 || *(int *)0xc2b6 != 0) {
            local_word_74._0_1_ = 0x23;
            local_word_74._1_1_ = 0;
            local_word_76._0_1_ = 0;
            local_word_76._1_1_ = 0x10;
            local_word_78._0_1_ = 0xaa;
            local_word_78._1_1_ = 0x10;
            log_file_0182();
            dst_index_di = local_word_72;
          }
          *(undefined2 *)0xc2b6 = 0;
          *(undefined2 *)0xc2b8 = 0;
          if (param_arg3 != 0 || p_text_dest_69 != (code *)0x0) {
            local_word_74._0_1_ = 0xe8;
            local_word_74._1_1_ = 3;
            local_word_76._0_1_ = 0xf9;
            local_word_76._1_1_ = 0x10;
            local_word_78._0_1_ = 0x5c;
            local_word_78._1_1_ = 0;
            local_flag_79 = 0;
            local_word_72 = dst_index_di;
            coord_val_28 = log_file_00e0();
            if (coord_val_28 != 0) {
              *(undefined2 *)0xbe42 = 8;
              return (code *)0x1;
            }
            *(int *)0xc2b8 = param_arg3;
            *(undefined2 *)0xc2b6 = p_text_dest_69;
          }
        }
        *(int *)((int)src_index_si * 4 + -0x3d72) = param_arg3;
        *(undefined2 *)((int)src_index_si * 4 + -0x3d74) = p_text_dest_69;
        return (code *)local_word_6;
      case (code *)0x14:
        p_text_dest_33 = (char *)CONCAT11(is_valid_27 | (&stack0xfffe)[(int)p_text_dest_67],(char)p_text_dest_34);
        *(int *)((int)src_index_si + 0x41) = *(int *)((int)src_index_si + 0x41) >> 0xb;
        src_index_si = (uint *)((int)src_index_si + 1);
        local_word_74._0_1_ = (char)p_text_dest_70;
        local_word_74._1_1_ = (byte)((uint)p_text_dest_70 >> 8);
        p_flags_val_64 = &stack0xfffe;
        goto code_r0x00017505;
      case (code *)0x15:
        coord_val_28 = *(int *)(p_text_dest_34 + (int)p_text_dest_67 + -0x312a);
        p_flags_val_37 = (undefined1 *)((int)&local_word_72 + coord_val_28);
        local_word_28 = *(undefined2 *)0xced8;
        local_word_26 = *(undefined2 *)0xceda;
        p_stack_buf_24 = (undefined2 *)*(undefined2 *)0xcedc;
        local_word_22 = *(undefined2 *)0x1636;
        p_stack_buf_20 = (uint *)*(int *)0x1638;
        p_stack_buf_1e = (uint *)*(int *)0xce0;
        local_word_1c._0_2_ = *(undefined2 *)0xce2;
        local_word_1c._2_2_ = *(uint *)0x163a;
        p_stack_buf_18 = (uint *)*(undefined2 *)0x163c;
        *(undefined2 *)0x1636 = 0;
        *(undefined2 *)0x1638 = 0;
        *(undefined2 *)0xce0 = 0;
        *(undefined2 *)0xce2 = 0;
        *(undefined2 *)0x163a = 0;
        *(undefined2 *)0x163c = 0;
        *(undefined2 *)0xced6 = 0;
        *(undefined2 *)0xced8 = 0;
        *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
        *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
        p_stack_buf_2a = reg_in_ax;
        if (*(int *)0x122e != 0) {
          *(undefined2 *)((int)&local_word_74 + coord_val_28) = 0x1000;
          p_flags_val_72 = (uint *)0x23a5;
          p_flags_val_37 = (undefined1 *)((int)&local_word_76 + coord_val_28);
          *(undefined2 *)((int)&local_word_76 + coord_val_28) = 0xe872;
          ui_window_0f8a();
          dst_index_di = local_word_72;
        }
        p_text_dest_33 = (char *)((int)(uint *)param_arg2 + -5);
        p_text_dest_32 = p_text_dest_69 + -5;
        local_word_72 = dst_index_di;
        if ((int)p_text_dest_33 < 0) {
          if ((int)p_text_dest_32 < 0) {
            *(undefined2 *)(p_flags_val_37 + -2) = 0;
            *(uint **)(p_flags_val_37 + -4) = p_flags_val_72;
            p_flags_val_38 = p_flags_val_37 + -6;
            *(undefined2 *)(p_flags_val_37 + -6) = 0xe88d;
            ui_window_0fe5();
            p_flags_val_39 = p_flags_val_38 + 2;
          }
          else {
            *(int *)(p_flags_val_37 + -2) = (int)p_text_dest_32 * 0x50;
            *(uint **)(p_flags_val_37 + -4) = p_flags_val_72;
            p_flags_val_40 = p_flags_val_37 + -6;
            *(undefined2 *)(p_flags_val_37 + -6) = 0xe89f;
            ui_window_0fe5();
            p_flags_val_39 = p_flags_val_40 + 2;
          }
        }
        else if ((int)p_text_dest_32 < 0) {
          *(uint *)(p_flags_val_37 + -2) = (uint)p_text_dest_33 >> 3;
          *(uint **)(p_flags_val_37 + -4) = p_flags_val_72;
          p_flags_val_41 = p_flags_val_37 + -6;
          *(undefined2 *)(p_flags_val_37 + -6) = 0xe8ba;
          ui_window_0fe5();
          p_flags_val_39 = p_flags_val_41 + 2;
        }
        else {
          *(uint *)(p_flags_val_37 + -2) = (int)p_text_dest_32 * 0x50 + ((uint)p_text_dest_33 >> 3);
          *(uint **)(p_flags_val_37 + -4) = p_flags_val_72;
          p_flags_val_42 = p_flags_val_37 + -6;
          *(undefined2 *)(p_flags_val_37 + -6) = 0xe8da;
          ui_window_0fe5();
          p_flags_val_39 = p_flags_val_42 + 2;
        }
        *(undefined2 *)0x122e = 1;
        if (*(int *)0x122c == 0) {
          *(undefined2 *)(p_flags_val_39 + -2) = 0;
          *(undefined2 *)(p_flags_val_39 + -4) = 0x23a5;
          p_coord_val_54 = (int *)(p_flags_val_39 + -6);
          *(undefined2 *)(p_flags_val_39 + -6) = 0xea1b;
          map_view_0c1e();
          *(undefined2 *)0xced6 = 0;
          *(undefined2 *)0xced8 = 0;
          *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
          *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
          *p_coord_val_54 = (int)(p_text_dest_69 + -1);
          p_coord_val_54[-1] = (int)(uint *)param_arg2 + 5;
          p_coord_val_54[-2] = (int)(uint *)param_arg2 + -5;
          local_word_a._0_2_ = (char *)((int)(uint *)param_arg2 + 5);
          local_word_a._2_2_ = (int *)((int)(uint *)param_arg2 + -5);
          p_coord_val_54[-3] = 0x19e3;
          p_coord_val_55 = p_coord_val_54 + -4;
          p_coord_val_54[-4] = 0xea53;
          ui_window_00bf();
          p_coord_val_55[2] = (int)(p_text_dest_69 + 1);
          p_coord_val_55[1] = (int)(char *)local_word_a;
          *p_coord_val_55 = (int)local_word_a._2_2_;
          p_coord_val_55[-1] = 0x23a5;
          p_flags_val_56 = p_coord_val_55 + -2;
          p_coord_val_55[-2] = 0xea68;
          ui_window_00bf();
          p_flags_val_56[2] = p_text_dest_69 + 5;
          p_flags_val_56[1] = p_text_dest_32;
          *p_flags_val_56 = (char *)((int)(uint *)param_arg2 + -1);
          local_word_6._0_2_ = p_text_dest_69 + 5;
          local_word_6._2_2_ = p_text_dest_32;
          p_flags_val_56[-1] = 0x23a5;
          p_flags_val_57 = p_flags_val_56 + -2;
          p_flags_val_56[-2] = 0xea89;
          ui_window_0624();
          p_flags_val_57[2] = (code *)local_word_6;
          p_flags_val_57[1] = local_word_6._2_2_;
          *p_flags_val_57 = (char *)((int)(uint *)param_arg2 + 1);
          p_flags_val_57[-1] = 0x23a5;
          p_flags_val_58 = p_flags_val_57 + -2;
          p_flags_val_57[-2] = 0xea9e;
          ui_window_0624();
          p_flags_val_58[2] = 0xf;
          p_flags_val_58[1] = 0x23a5;
          *p_flags_val_58 = 0xeaaa;
          map_view_0c1e();
          *p_flags_val_58 = p_text_dest_69;
          p_flags_val_58[-1] = (char *)local_word_a;
          p_flags_val_58[-2] = local_word_a._2_2_;
          p_flags_val_58[-3] = 0x19e3;
          p_flags_val_59 = p_flags_val_58 + -4;
          p_flags_val_58[-4] = 0xeabc;
          ui_window_00bf();
          p_flags_val_59[2] = (code *)local_word_6;
          p_flags_val_59[1] = local_word_6._2_2_;
          *p_flags_val_59 = (uint *)param_arg2;
          p_flags_val_59[-1] = 0x23a5;
          p_flags_val_59[-2] = 0xeacf;
          ui_window_0624();
        }
        else {
          *(undefined2 *)(p_flags_val_39 + -2) = 0;
          *(undefined2 *)(p_flags_val_39 + -4) = 0x23a5;
          p_coord_val_43 = (int *)(p_flags_val_39 + -6);
          *(undefined2 *)(p_flags_val_39 + -6) = 0xe8fd;
          map_view_0c1e();
          *(undefined2 *)0xced6 = 0;
          *(undefined2 *)0xced8 = 0;
          *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
          *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
          *p_coord_val_43 = (int)p_text_dest_32;
          p_coord_val_43[-1] = 0x19e3;
          p_coord_val_44 = p_coord_val_43 + -2;
          p_coord_val_43[-2] = 0xe923;
          sys_timer_0000();
          *(undefined2 *)((int)p_coord_val_44 + -2) = 0x282f;
          p_flags_val_45 = (undefined1 *)((int)p_coord_val_44 + -4);
          *(undefined2 *)((int)p_coord_val_44 + -4) = 0xe92d;
          preferences_00aa();
          *(undefined2 *)(p_flags_val_45 + -2) = 0x280f;
          word_val_71 = 0x280f;
          p_flags_val_46 = p_flags_val_45 + -4;
          *(undefined2 *)(p_flags_val_45 + -4) = 0xe937;
          preferences_00aa();
          p_flags_val_47 = p_flags_val_46 + 2;
          p_stack_buf_16 = p_text_dest_32;
          while (p_stack_buf_16 = p_stack_buf_16 + 1, (int)p_stack_buf_16 < (int)(p_text_dest_69 + 5)) {
            coord_val_28 = (int)p_stack_buf_16 - (int)p_text_dest_69;
            local_coord_14 = coord_val_28;
            if (coord_val_28 < 0) {
              *(code **)(p_flags_val_47 + -2) = p_stack_buf_16;
              *(int *)(p_flags_val_47 + -4) = (int)(uint *)param_arg2 - coord_val_28;
              *(char **)(p_flags_val_47 + -6) = (char *)((int)(uint *)param_arg2 + coord_val_28);
              *(undefined2 *)(p_flags_val_47 + -8) = word_val_71;
              p_flags_val_48 = p_flags_val_47 + -10;
              *(undefined2 *)(p_flags_val_47 + -10) = 0xe972;
              ui_window_00bf();
              p_flags_val_47 = p_flags_val_48 + 6;
            }
            else {
              *(code **)(p_flags_val_47 + -2) = p_stack_buf_16;
              *(char **)(p_flags_val_47 + -4) = (char *)((int)(uint *)param_arg2 + local_coord_14);
              *(int *)(p_flags_val_47 + -6) = (int)(uint *)param_arg2 - local_coord_14;
              *(undefined2 *)(p_flags_val_47 + -8) = word_val_71;
              p_flags_val_49 = p_flags_val_47 + -10;
              *(undefined2 *)(p_flags_val_47 + -10) = 0xe98d;
              ui_window_00bf();
              p_flags_val_47 = p_flags_val_49 + 6;
            }
            word_val_71 = 0x23a5;
          }
          *(undefined2 *)(p_flags_val_47 + -2) = 0xf;
          *(undefined2 *)(p_flags_val_47 + -4) = word_val_71;
          p_coord_val_50 = (int *)(p_flags_val_47 + -6);
          *(undefined2 *)(p_flags_val_47 + -6) = 0xe99e;
          map_view_0c1e();
          *p_coord_val_50 = (int)(p_text_dest_69 + -5);
          p_coord_val_50[-1] = (int)(uint *)param_arg2 + 5;
          p_coord_val_50[-2] = (int)(uint *)param_arg2 + -5;
          p_stack_buf_12 = p_text_dest_69 + -5;
          p_stack_buf_10 = (uint *)((int)(uint *)param_arg2 + 5);
          p_stack_buf_e = (code *)((int)(uint *)param_arg2 + -5);
          p_coord_val_50[-3] = 0x19e3;
          p_coord_val_51 = p_coord_val_50 + -4;
          p_coord_val_50[-4] = 0xe9c3;
          ui_window_00bf();
          p_coord_val_51[2] = (int)(p_text_dest_69 + 5);
          p_coord_val_51[1] = (int)p_stack_buf_10;
          *p_coord_val_51 = (int)p_stack_buf_e;
          p_stack_buf_c = p_text_dest_69 + 5;
          p_coord_val_51[-1] = 0x23a5;
          p_coord_val_52 = p_coord_val_51 + -2;
          p_coord_val_51[-2] = 0xe9dd;
          ui_window_00bf();
          p_coord_val_52[2] = (int)p_stack_buf_c;
          p_coord_val_52[1] = (int)p_stack_buf_10;
          *p_coord_val_52 = (int)p_stack_buf_12;
          p_coord_val_52[-1] = (int)p_stack_buf_e;
          p_coord_val_52[-2] = 0x23a5;
          p_coord_val_53 = p_coord_val_52 + -3;
          p_coord_val_52[-3] = 0xe9f5;
          ui_window_00a6();
          p_coord_val_53[3] = (int)p_stack_buf_12;
          p_coord_val_53[2] = (int)p_stack_buf_10;
          p_coord_val_53[1] = (int)p_stack_buf_c;
          *p_coord_val_53 = (int)p_stack_buf_e;
          p_coord_val_53[-1] = 0x23a5;
          p_coord_val_53[-2] = 0xea0d;
          ui_window_00a6();
        }
LAB_1e4c_0612:
        *(uint *)0xced6 = (uint)p_stack_buf_2a;
        *(undefined2 *)0xced8 = local_word_28;
        *(undefined2 *)0xceda = local_word_26;
        *(undefined2 *)0xcedc = p_stack_buf_24;
        *(undefined2 *)0x1636 = local_word_22;
        *(int *)0x1638 = (int)p_stack_buf_20;
        *(int *)0xce0 = (int)p_stack_buf_1e;
        *(undefined2 *)0xce2 = (undefined2)local_word_1c;
        *(uint *)0x163a = local_word_1c._2_2_;
        *(undefined2 *)0x163c = p_stack_buf_18;
        *(int *)0x1240 = *(int *)0x1240 + -1;
        *(undefined2 *)0xcb56 = (uint *)param_arg2;
        *(undefined2 *)0xcb58 = p_text_dest_69;
        return p_text_dest_69;
      case (code *)0x16:
        break;
      case (code *)0x17:
        *src_index_si = (uint)p_text_dest_70;
        *(char *)src_index_si = (char)*src_index_si + char_code_35;
        is_valid_75 = p_text_dest_34 + 0x41 < (code *)*(uint *)0x47e;
        if ((code *)*(uint *)0x47e < p_text_dest_34 + 0x41) {
          coord_val_28 = *(int *)0x47e + (int)reg_in_ax * -2;
          is_valid_75 = coord_val_28 == 0;
          if (coord_val_28 < 2) {
            *(undefined2 *)0x48c = 0x10;
          }
          else {
            is_valid_75 = (int)(p_text_dest_34 + coord_val_28 + -1) * 8 < 0;
            *(int *)0x48c = (int)(p_text_dest_34 + coord_val_28 + -1) * 0x10;
          }
        }
        p_text_dest_78 = (code *)swi(0x21);
        p_text_dest_69 = (code *)(*p_text_dest_78)();
        if (is_valid_75) {
          p_text_dest_69 = (code *)0xfffe;
          *(undefined2 *)0x486 = 0xfffe;
          *(undefined2 *)0x488 = 0xfffe;
        }
        return p_text_dest_69;
      case (code *)0x18:
        char_code_36 = is_valid_27 + char_code_36;
        p_text_dest_69 = (code *)CONCAT11(char_code_36,(char)p_text_dest_34);
        coord_val_28 = (int)reg_in_cx - 1;
        p_flags_val_62 = &stack0xfffe;
        if (coord_val_28 == 0 || char_code_36 != '\0') goto code_r0x000176c9;
        p_flags_val_62 = (undefined1 *)((int)&local_word_6 + 3 + (int)reg_in_cx);
        *(code **)(p_text_dest_69 + (int)src_index_si) = p_text_dest_70;
        goto LAB_1718_059d;
      case (code *)0x19:
        p_text_dest_32 = (code *)*(uint *)0x570;
        goto code_r0x0001260e;
      case (code *)0x1a:
        goto LAB_119a_1cea;
      case (code *)0x1c:
        local_word_74 = reg_in_ax + 1;
        local_word_76 = (uint **)((int)(char *)local_word_a + 1);
        local_word_78._0_1_ = 0;
        local_word_78._1_1_ = 0x10;
        local_flag_79 = 0x8c;
        map_view_0c2d();
        local_word_72._0_1_ = (char)local_word_6._2_2_;
        local_word_72._1_1_ = (byte)((uint)local_word_6._2_2_ >> 8);
        local_word_74._0_1_ = (char)(code *)local_word_6;
        local_word_74._1_1_ = (byte)((uint)(code *)local_word_6 >> 8);
        local_word_76._0_1_ = (char)local_word_a._2_2_;
        local_word_76._1_1_ = (byte)((uint)local_word_a._2_2_ >> 8);
        local_word_78._0_1_ = SUB21((char *)local_word_a,0);
        local_word_78._1_1_ = (byte)((uint)(char *)local_word_a >> 8);
        if ((((uint *)param_arg2)[0x16] & 1) == 0) {
          local_flag_70 = (byte)(((uint *)param_arg2)[0x16] >> 7) & 1;
          local_flag_6f = 0;
          local_flag_79 = 0x19;
          p_text_dest_69 = (code *)ui_controls_15bd();
        }
        else {
          local_flag_70 = (byte)(((uint *)param_arg2)[0x16] >> 7) & 1;
          local_flag_6f = 0;
          local_flag_79 = 0x19;
          p_text_dest_69 = (code *)ui_controls_16c9();
        }
        return p_text_dest_69;
      case (code *)0x1d:
        goto switchD_1000_f905_caseD_1d;
      case (code *)0x1e:
        goto switchD_1000_f905_caseD_1e;
      case (code *)0x1f:
        p_text_dest_78 = (code *)swi(0x21);
        (*p_text_dest_78)();
        local_flag_70 = 0xc1;
        local_flag_6f = 10;
        pcRam000104aa = p_text_dest_34;
        pcRam000104ac = p_text_dest_70;
        main_crt_08bb();
        word_val_30 = (undefined1)((uint)p_text_dest_34 >> 8);
        p_text_dest_78 = (code *)swi(0x10);
        p_text_dest_69 = (code *)(*p_text_dest_78)();
        uRam00010465 = word_val_30;
        return p_text_dest_69;
      case (code *)0x20:
        goto switchD_1000_f905_caseD_20;
      case (code *)0x21:
        local_word_74._0_1_ = 0xe7;
        local_word_74._1_1_ = 0xf;
        local_word_78 = &local_word_6e;
        local_flag_79 = 0x10;
        local_word_76._0_1_ = word_val_19;
        local_word_76._1_1_ = is_valid_21;
        word_val_77 = airfields_00c4();
        *(undefined2 *)0xdba = (int)((ulong)word_val_77 >> 0x10);
        *(undefined2 *)0xdb8 = (int)word_val_77;
        if (CONCAT11(local_word_74._1_1_,(char)local_word_74) == 0 &&
            CONCAT11(local_word_76._1_1_,(char)local_word_76) == 0) {
          local_word_6._2_2_ = (code *)0xfea;
          local_word_6._0_2_ = (code *)0x3;
          p_text_dest_78 = (code *)swi(0x3f);
          char_code_35 = (*p_text_dest_78)();
          p_text_dest_34 = p_text_dest_34 + -1;
          p_text_dest_67[saved_reg_ds + 0x6c4] = (code)((char)p_text_dest_67[saved_reg_ds + 0x6c4] + char_code_35);
        }
        local_word_6._2_2_ = (code *)0x0;
        local_word_6._0_2_ = (code *)*(undefined2 *)0xdba;
        local_word_a._2_2_ = (int *)*(undefined2 *)0xdb8;
        local_word_a._0_2_ = (char *)0x25e7;
        p_stack_buf_c = (code *)0xbf52;
        digi_sound_002e();
        p_text_dest_78 = (code *)swi(0x3f);
        (*p_text_dest_78)();
        word_val_71 = LocalDescriptorTableRegister();
        *(undefined2 *)(p_text_dest_34 + (int)src_index_si) = word_val_71;
        local_word_6._2_2_ = (code *)0xbf64;
        detect_00d2();
        p_text_dest_78 = (code *)swi(0x3f);
        is_valid_27 = (*p_text_dest_78)();
        p_text_dest_34[(int)src_index_si] =
             (code)((char)p_text_dest_34[(int)src_index_si] +
                   ((is_valid_27 | (byte)p_text_dest_34[(int)src_index_si]) +
                    (9 < ((is_valid_27 | (byte)p_text_dest_34[(int)src_index_si]) & 0xf) | reg_in_af) * -6 & 0xf));
        p_text_dest_78 = (code *)swi(0x3f);
        (*p_text_dest_78)();
        p_text_dest_78 = (code *)swi(0x3f);
        char_code_35 = (*p_text_dest_78)();
        p_text_dest_34[(int)src_index_si] = (code)((char)p_text_dest_34[(int)src_index_si] + char_code_35);
        uStack000f = 0x281e;
        uStack000d = 0xbf80;
        coordinates_0d00();
        p_text_dest_78 = (code *)swi(0x3f);
        coord_val_28 = (*p_text_dest_78)();
        return (code *)(coord_val_28 + 0x474);
      }
    } while( true );
  case 0xc:
    return reg_in_ax;
  case 0xd:
    return reg_in_ax;
  }
  word_val_71 = 0x1000;
LAB_119a_0d2c:
  *(uint *)0x572 = (uint)p_stack_buf_94;
  *(uint *)0x570 = local_word_96;
  if (0 < (int)((uint *)param_arg2)[3]) {
    local_word_74._0_1_ = 0;
    local_word_74._1_1_ = 0;
    local_word_76._0_1_ = 0x12;
    local_word_76._1_1_ = 0;
    local_word_78._0_1_ = 0x1d;
    local_word_78._1_1_ = 0;
    local_flag_79 = (byte)((uint)p_stack_buf_94 >> 8);
    word_val_71 = 8000;
    picture_03e2();
  }
  word_val_31 = *(uint *)0x570;
  ((uint *)param_arg2)[8] = *(uint *)0x572;
  ((uint *)param_arg2)[7] = word_val_31;
  if (*(int *)0x572 == 0 && *(int *)0x570 == 0) {
    p_stack_buf_9e = (code *)0x0;
  }
  else {
    p_stack_buf_9e = (code *)*(uint *)0x570;
    ((uint *)param_arg2)[8] = *(uint *)0x572;
    ((uint *)param_arg2)[7] = (uint)p_stack_buf_9e;
    local_word_74._0_1_ = (char)((ulong)param_arg2 >> 0x10);
    word_val_30 = (char)local_word_74;
    local_word_74._1_1_ = (byte)((ulong)param_arg2 >> 0x18);
    word_val_23 = local_word_74._1_1_;
    if (*param_arg2 != 0) {
      local_word_78._0_1_ = (undefined1)word_val_71;
      local_word_78._1_1_ = (byte)((uint)word_val_71 >> 8);
      word_val_71 = 0x1f1e;
      local_flag_79 = 0x27;
      local_word_76._0_1_ = word_val_24;
      local_word_76._1_1_ = word_val_26;
      p_stack_buf_9e = (code *)FUN_1f1e_0030();
    }
    if (*param_arg2 != 0) {
      if (((uint *)param_arg2)[8] == 0 && ((uint *)param_arg2)[7] == 0) {
        p_stack_buf_9e = (code *)0x0;
      }
      else {
        word_val_68 = (undefined2)((ulong)*(undefined4 *)((uint *)param_arg2 + 7) >> 0x10);
        coord_val_28 = (int)*(undefined4 *)((uint *)param_arg2 + 7);
        p_stack_buf_9c[0] = (code *)*(int *)(coord_val_28 + 0x3c);
        p_stack_buf_9e = (code *)*(uint *)(coord_val_28 + 0x3a);
        if (p_stack_buf_9c[0] != (code *)0x0 || p_stack_buf_9e != (code *)0x0) {
          local_word_78._0_1_ = (undefined1)word_val_71;
          local_word_78._1_1_ = (byte)((uint)word_val_71 >> 8);
          local_flag_79 = 0x27;
          local_word_76._0_1_ = word_val_24;
          local_word_76._1_1_ = word_val_26;
          local_word_74._0_1_ = word_val_30;
          local_word_74._1_1_ = word_val_23;
          p_stack_buf_9e = (code *)(*p_stack_buf_9e)();
        }
      }
    }
  }
  return p_stack_buf_9e;
switchD_1000_f905_caseD_1e:
  reg_in_dx = (uint *)CONCAT11(0x8c,word_val_30);
  src_index_si = (uint *)((int)src_index_si + 1);
  p_stack_buf_e = p_text_dest_70;
  reg_in_cx = (uint *)(*(uint *)p_text_dest_34 & 0xfff9);
  *(uint *)p_text_dest_34 = (uint)reg_in_cx | 0x5e89;
  p_text_dest_70 = p_stack_buf_e;
  if ((*p_stack_buf_10 >> 1 & 3) != CONCAT11(local_word_63,local_word_64)) {
    local_flag_62 = local_flag_62 | 1;
  }
  goto LAB_1f40_04ed;
switchD_1000_f905_caseD_1d:
  do {
    coord_val_28 = CONCAT11((char)((uint)reg_in_cx >> 8),0x40);
    local_word_78 = (undefined1 *)(((int)(char)p_text_dest_34[-0x3102] * (int)(code *)local_word_6) / coord_val_28);
    local_word_76 = (uint **)(((int)(char)p_text_dest_34[-0x3101] * (int)(code *)local_word_6) / coord_val_28);
    local_word_a._2_2_ = (int *)(((int)(char)p_text_dest_34[-0x3100] * (int)(code *)local_word_6) / coord_val_28);
    local_flag_79 = (byte)((uint)local_word_6._2_2_ >> 8);
    local_word_74 = (code *)local_word_a._2_2_;
    local_word_72 = dst_index_di;
    map_view_1183();
    local_word_6._2_2_ = (code *)((int)local_word_6._2_2_ + 1);
    while (0xf < (int)local_word_6._2_2_) {
      do {
        is_valid_27 = in(0x3da);
      } while ((is_valid_27 & 8) != 0);
      do {
        is_valid_27 = in(0x3da);
      } while ((is_valid_27 & 8) == 0);
      local_word_6._0_2_ = (code *)((int)(code *)local_word_6 + -8);
      if ((int)(code *)local_word_6 < 0) {
        for (local_word_6._2_2_ = (code *)0x0; (int)local_word_6._2_2_ < 0x10;
            local_word_6._2_2_ = (code *)((int)local_word_6._2_2_ + 1)) {
          local_word_74._0_1_ = 0;
          local_word_74._1_1_ = 0;
          local_word_76._0_1_ = 0;
          local_word_76._1_1_ = 0;
          local_word_78._0_1_ = 0;
          local_word_78._1_1_ = 0;
          local_flag_79 = (byte)((uint)local_word_6._2_2_ >> 8);
          map_view_1183();
        }
        *(undefined2 *)0xcdc = 1;
        local_word_74._0_1_ = 0xe3;
        local_word_74._1_1_ = 0x19;
        local_word_76._0_1_ = 0x9e;
        local_word_76._1_1_ = 0xb0;
        p_text_dest_69 = (code *)map_view_153f();
        return p_text_dest_69;
      }
      local_word_6._2_2_ = (code *)0x0;
    }
    reg_in_cx = (uint *)0x0;
    p_text_dest_34 = (code *)((int)local_word_6._2_2_ * 3);
    dst_index_di = local_word_72;
  } while( true );
LAB_13f2_168e:
  while( true ) {
    p_stack_buf_24 = (undefined2 *)((int)reg_in_ax * 2 + 0x1a34);
    word_val_71 = *(undefined2 *)((int)reg_in_ax * 2 + 0x1a36);
    local_word_74._0_1_ = (char)word_val_71;
    local_word_74._1_1_ = (byte)((uint)word_val_71 >> 8);
    local_word_76._0_1_ = (char)*p_stack_buf_24;
    local_word_76._1_1_ = (byte)((uint)*p_stack_buf_24 >> 8);
    local_word_22 = 0x34bd;
    local_word_78._0_1_ = SUB21(p_flags_val_72,0);
    local_word_78._1_1_ = (byte)((uint)p_flags_val_72 >> 8);
    local_flag_79 = 0x55;
    local_word_72 = dst_index_di;
    picture_03e2();
    local_word_60 = 0;
    local_char_5f = '\0';
    local_flag_62 = 0xb;
    local_word_61 = 0;
    local_word_66._0_1_ = 0xe7;
    local_word_66._1_1_ = '\n';
    local_word_68 = 6;
    local_word_67 = 0;
    local_word_6a = 0;
    local_word_69 = 0;
    local_word_6c = SUB21(src_index_si,0);
    local_word_6b = (undefined1)((uint)src_index_si >> 8);
    local_word_6e = SUB21(p_text_dest_67,0);
    local_word_6d = (undefined1)((uint)p_text_dest_67 >> 8);
    local_flag_70 = (byte)p_stack_buf_24[3];
    local_flag_6f = (byte)((uint)p_stack_buf_24[3] >> 8);
    local_word_72._0_1_ = (char)p_stack_buf_24[2];
    local_word_72._1_1_ = (byte)((uint)p_stack_buf_24[2] >> 8);
    local_word_74._0_1_ = 0x40;
    local_word_74._1_1_ = 0x1f;
    p_flags_val_72 = (uint *)0x1f40;
    local_word_76._0_1_ = 0x1f;
    local_word_76._1_1_ = 0x56;
    local_word_64 = word_val_20;
    local_word_63 = word_val_22;
    picture_03e2();
    dst_index_di = (code *)CONCAT11(local_word_72._1_1_,(char)local_word_72);
    local_coord_8a = local_coord_8a + 1;
    if (0x13 < local_coord_8a) break;
    p_stack_buf_82 = (uint *)0x0;
    src_index_si = (uint *)0x9;
    p_stack_buf_84 = (code *)0x9;
    p_text_dest_67 = (code *)0x1d;
    p_stack_buf_86 = (code *)0x1d;
    reg_in_ax = (code *)(local_coord_8a * 4);
  }
  local_word_90 = 1;
  while (local_word_90 != 0) {
    local_word_90 = 0;
    for (local_coord_8a = 0; coord_val_28 = local_coord_8a, local_coord_8a < 0x14; local_coord_8a = local_coord_8a + 1) {
LAB_13f2_1730:
      local_coord_98 = coord_val_28 + 1;
      if (local_coord_98 < 0x14) {
        coord_val_28 = local_coord_98;
        if (local_coord_8a != local_coord_98) {
          p_stack_buf_20 = (uint *)(local_coord_8a * 2 + -0x32bc);
          p_stack_buf_8e = (uint *)*p_stack_buf_20;
          p_stack_buf_1e = (uint *)(local_coord_98 * 2 + -0x32bc);
          p_stack_buf_8c = (code *)*p_stack_buf_1e;
          if ((((-1 < (int)p_stack_buf_8e) && (-1 < (int)p_stack_buf_8c)) &&
              (*(char *)((int)p_stack_buf_8e * 0x132 + 0x350) != '\0')) &&
             (*(char *)((int)p_stack_buf_8c * 0x132 + 0x350) != '\0')) {
            coord_val_29 = (int)p_stack_buf_8e * 0x132;
            p_text_dest_33 = (char *)(coord_val_29 + 0x220);
            char_code_35 = *(char *)(coord_val_29 + 0x34f);
            local_word_1c._0_2_ = CONCAT11((char)((uint)coord_val_29 >> 8),char_code_35);
            local_word_1c._2_2_ = 0x34bd;
            p_text_dest_66 = (char *)((int)p_stack_buf_8c * 0x132 + 0x220);
            char_code_36 = *(char *)((int)p_stack_buf_8c * 0x132 + 0x34f);
            if (char_code_36 <= char_code_35) {
              if (char_code_35 != char_code_36) goto LAB_13f2_1730;
              word_val_31 = 0xffff;
              do {
                if (word_val_31 == 0) break;
                word_val_31 = word_val_31 - 1;
                p_text_dest_8 = p_text_dest_66;
                p_text_dest_66 = p_text_dest_66 + 1;
              } while (*p_text_dest_8 != '\0');
              word_val_31 = ~word_val_31;
              is_valid_74 = SBORROW2((int)p_text_dest_66,word_val_31);
              p_text_dest_66 = p_text_dest_66 + -word_val_31;
              is_valid_73 = (int)p_text_dest_66 < 0;
              is_valid_75 = p_text_dest_66 == (char *)0x0;
              do {
                if (word_val_31 == 0) break;
                word_val_31 = word_val_31 - 1;
                p_text_dest_9 = p_text_dest_66;
                p_text_dest_66 = p_text_dest_66 + 1;
                p_text_dest_8 = p_text_dest_33;
                p_text_dest_33 = p_text_dest_33 + 1;
                char_code_36 = *p_text_dest_9;
                char_code_35 = *p_text_dest_8;
                is_valid_74 = SBORROW1(char_code_35,char_code_36);
                is_valid_73 = (char)(char_code_35 - char_code_36) < '\0';
                is_valid_75 = char_code_35 == char_code_36;
              } while (is_valid_75);
              if (is_valid_75 || is_valid_74 != is_valid_73) goto LAB_13f2_1730;
            }
            *p_stack_buf_20 = (uint)p_stack_buf_8c;
            *p_stack_buf_1e = (uint)p_stack_buf_8e;
            local_word_90 = local_word_90 + 1;
          }
        }
        goto LAB_13f2_1730;
      }
    }
  }
  local_word_96 = 0;
  p_stack_buf_94 = (uint *)0x0;
  local_coord_8a = 0;
  goto switchD_1000_f905_caseD_e;
switchD_1000_f905_caseD_3:
  do {
    local_word_74._0_1_ = 0x42;
    local_word_74._1_1_ = 0;
    local_word_76._0_1_ = (char)p_flags_val_72;
    local_word_76._1_1_ = (byte)((uint)p_flags_val_72 >> 8);
    local_word_78._0_1_ = 0xf4;
    local_word_78._1_1_ = 0x2e;
    local_word_72 = dst_index_di;
    coord_val_28 = fonts_0505();
    p_flags_val_72 = (uint *)0x21c2;
    if (coord_val_28 == 0) {
      *(int *)p_stack_buf_16 = 0;
    }
    while( true ) {
      do {
        local_word_4a2 = local_word_4a2 + 1;
        do {
          p_stack_buf_488 = (byte *)CONCAT22(p_stack_buf_488._2_2_,(byte *)p_stack_buf_488 + 1);
          p_stack_buf_490 = p_stack_buf_490 + 1;
          while (0x1f < (int)p_stack_buf_490) {
            local_word_74._0_1_ = 0;
            local_word_74._1_1_ = 0;
            local_word_76._0_1_ = 0;
            local_word_76._1_1_ = 0;
            local_word_78._0_1_ = SUB21(p_flags_val_72,0);
            local_word_78._1_1_ = (byte)((uint)p_flags_val_72 >> 8);
            p_flags_val_72 = (uint *)0x119a;
            local_flag_79 = 0x2f;
            ui_main_menu_0960();
            word_val_77 = CONCAT22(local_word_1c._2_2_,(undefined2)local_word_1c);
            local_coord_48e = local_coord_48e + 1;
            if (0x1f < local_coord_48e) {
              if (*(int *)0xd750 < 5) {
                local_word_74._0_1_ = (char)*(undefined2 *)0xd330;
                local_word_74._1_1_ = (byte)((uint)*(undefined2 *)0xd330 >> 8);
                local_word_76._0_1_ = (char)*(undefined2 *)0xd32e;
                local_word_76._1_1_ = (byte)((uint)*(undefined2 *)0xd32e >> 8);
                local_flag_79 = 7;
                p_stack_buf_82 = (uint *)0x2f81;
                local_word_78._0_1_ = word_val_20;
                local_word_78._1_1_ = word_val_22;
                waypoints_00be();
                local_word_76._0_1_ = 0xdc;
                local_word_76._1_1_ = 7;
                local_flag_79 = (byte)((uint)&stack0xff80 >> 8);
                p_flags_val_72 = (uint *)0x25e7;
                local_word_78._0_1_ = word_val_19;
                local_word_78._1_1_ = is_valid_21;
                local_word_74._0_1_ = word_val_20;
                local_word_74._1_1_ = word_val_22;
                local_word_1c = airfields_00c4();
                word_val_77 = 0;
                if (local_word_1c != 0) {
                  local_word_74._0_1_ = 0;
                  local_word_74._1_1_ = 0;
                  local_word_76._0_1_ = 0;
                  local_word_76._1_1_ = 0;
                  local_word_78._0_1_ = (undefined1)((ulong)local_word_1c >> 0x10);
                  local_word_78._1_1_ = (byte)((ulong)local_word_1c >> 0x18);
                  local_flag_79 = (byte)((ulong)local_word_1c >> 8);
                  digi_sound_002e();
                  local_word_74._0_1_ = (char)((ulong)local_word_1c >> 0x10);
                  local_word_74._1_1_ = (byte)((ulong)local_word_1c >> 0x18);
                  local_word_76._0_1_ = (char)local_word_1c;
                  local_word_76._1_1_ = (byte)((ulong)local_word_1c >> 8);
                  local_word_78._0_1_ = 1;
                  local_word_78._1_1_ = 0;
                  local_flag_79 = 4;
                  p_stack_buf_82 = (uint *)0x2fcb;
                  time_clock_016a();
                  local_word_74._0_1_ = (char)((ulong)local_word_1c >> 0x10);
                  local_word_74._1_1_ = (byte)((ulong)local_word_1c >> 0x18);
                  local_word_76._0_1_ = (char)local_word_1c;
                  local_word_76._1_1_ = (byte)((ulong)local_word_1c >> 8);
                  local_word_78._0_1_ = 0x25;
                  local_word_78._1_1_ = 0x26;
                  local_flag_79 = 0x2f;
                  airfields_0006();
                  return (code *)0x1;
                }
              }
              if (iRam0002ff06 == 0) {
                return (code *)0x1;
              }
              for (local_word_4a2 = 0; local_word_4a2 < 0x10; local_word_4a2 = local_word_4a2 + 1) {
                coord_val_28 = local_word_4a2 * 2;
                p_stack_buf_10 = *(uint **)(code *)(coord_val_28 + -0x48a8);
                p_stack_buf_e = (code *)(coord_val_28 + -0x48a8);
                p_stack_buf_c = (code *)0x34bd;
                if (-1 < (int)p_stack_buf_10) {
                  local_word_a._0_2_ = (char *)0x34bd;
                  local_word_a._2_2_ = (int *)(coord_val_28 + -0x4868);
                  local_word_6._0_2_ = (code *)(coord_val_28 + -0x4888);
                  local_word_6._2_2_ = (code *)0x34bd;
                  if ((int)(uint)(stack_arr_481 + 1)
                                 [(int)(p_stack_buf_10 + *(uint *)(coord_val_28 + -0x4888) * 0x10)] <
                      *(int *)(coord_val_28 + -0x4868)) {
                    local_coord_49e = 1;
                    local_word_74._0_1_ = 0;
                    local_word_74._1_1_ = 4;
                    local_word_76._0_1_ = 0;
                    local_word_76._1_1_ = 0;
                    local_flag_79 = (byte)((uint)(stack_arr_481 + 1) >> 8);
                    p_flags_val_72 = (uint *)0x2894;
                    local_word_78._0_1_ = word_val_19;
                    local_word_78._1_1_ = is_valid_21;
                    local_word_1c = word_val_77;
                    sb_driver_0002();
                    stack_arr_481[*(uint *)(code *)local_word_6 * 0x20 + *(int *)p_stack_buf_e + 1] =
                         (byte)*local_word_a._2_2_;
                    while (local_coord_49e != 0) {
                      local_word_74._0_1_ = 0;
                      local_word_74._1_1_ = 0;
                      local_word_76._0_1_ = 0;
                      local_word_76._1_1_ = 0;
                      local_word_78._0_1_ = SUB21(p_flags_val_72,0);
                      local_word_78._1_1_ = (byte)((uint)p_flags_val_72 >> 8);
                      p_flags_val_72 = (uint *)0x119a;
                      local_flag_79 = 0x30;
                      ui_main_menu_0960();
                      local_coord_49e = 0;
                      local_word_4a0 = 0x21;
                      for (local_coord_48e = 1; local_coord_48e < 0x1f; local_coord_48e = local_coord_48e + 1) {
                        for (p_stack_buf_490 = (code *)0x1; (int)p_stack_buf_490 < 0x1f;
                            p_stack_buf_490 = p_stack_buf_490 + 1) {
                          local_coord_492 = (int)(stack_arr_481[local_word_4a0 + 1] - 1) >>
                                       (*(byte *)(local_word_4a0 + -0x6210) & 0x1f);
                          is_valid_27 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0);
                          local_word_49c = (uint)is_valid_27;
                          is_valid_10 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x400);
                          local_word_49a = (uint)is_valid_10;
                          is_valid_11 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x800);
                          local_word_498 = (uint)is_valid_11;
                          is_valid_12 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0xc00);
                          local_word_496 = (uint)is_valid_12;
                          is_valid_13 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x1000);
                          local_word_494 = (uint)is_valid_13;
                          if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x20) & 0x80) ==
                               0x80) &&
                             (((((is_valid_10 & 1) != 0 || ((is_valid_11 & 1) != 0)) ||
                               (((is_valid_10 & 2) != 0 ||
                                (((is_valid_11 & 0x80) != 0 || ((is_valid_27 & 1) != 0)))))) &&
                              ((int)(uint)*(byte *)((int)&local_word_4a0 + local_word_4a0) < local_coord_492))))
                          {
                            *(byte *)((int)&local_word_4a0 + local_word_4a0) = (byte)local_coord_492;
                            local_coord_49e = local_coord_49e + 1;
                          }
                          if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x1f) & 0x80) ==
                               0x80) &&
                             ((((is_valid_11 & 2) != 0 || ((is_valid_27 & 2) != 0)) &&
                              (p_byte_buf_61 = (byte *)((int)&local_word_4a0 + local_word_4a0 + 1),
                              (int)(uint)*p_byte_buf_61 < local_coord_492)))) {
                            *p_byte_buf_61 = (byte)local_coord_492;
                            local_coord_49e = local_coord_49e + 1;
                          }
                          if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 1) & 0x80) ==
                                0x80) &&
                              ((((is_valid_11 & 4) != 0 || ((is_valid_13 & 4) != 0)) ||
                               (((is_valid_11 & 8) != 0 || (((is_valid_13 & 2) != 0 || ((is_valid_27 & 4) != 0)))))
                               ))) && ((int)(uint)stack_arr_481[local_word_4a0 + 2] < local_coord_492)) {
                            stack_arr_481[local_word_4a0 + 2] = (byte)local_coord_492;
                            local_coord_49e = local_coord_49e + 1;
                          }
                          if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x21) & 0x80) ==
                               0x80) &&
                             ((((is_valid_13 & 8) != 0 || ((is_valid_27 & 8) != 0)) &&
                              ((int)(uint)stack_arr_461[local_word_4a0 + 2] < local_coord_492)))) {
                            stack_arr_461[local_word_4a0 + 2] = (byte)local_coord_492;
                            local_coord_49e = local_coord_49e + 1;
                          }
                          if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x20) & 0x80) ==
                                0x80) &&
                              ((((is_valid_12 & 0x10) != 0 || ((is_valid_13 & 0x10) != 0)) ||
                               (((is_valid_12 & 8) != 0 ||
                                (((is_valid_13 & 0x20) != 0 || ((is_valid_27 & 0x10) != 0)))))))) &&
                             ((int)(uint)stack_arr_461[local_word_4a0 + 1] < local_coord_492)) {
                            stack_arr_461[local_word_4a0 + 1] = (byte)local_coord_492;
                            local_coord_49e = local_coord_49e + 1;
                          }
                          if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x1f) & 0x80) ==
                               0x80) &&
                             ((((is_valid_12 & 0x20) != 0 || ((is_valid_27 & 0x20) != 0)) &&
                              ((int)(uint)stack_arr_461[local_word_4a0] < local_coord_492)))) {
                            stack_arr_461[local_word_4a0] = (byte)local_coord_492;
                            local_coord_49e = local_coord_49e + 1;
                          }
                          if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -1) & 0x80) ==
                                0x80) &&
                              ((((is_valid_10 & 0x40) != 0 || ((is_valid_12 & 0x40) != 0)) ||
                               (((is_valid_10 & 0x20) != 0 ||
                                (((is_valid_12 & 0x80) != 0 || ((is_valid_27 & 0x40) != 0)))))))) &&
                             ((int)(uint)stack_arr_481[local_word_4a0] < local_coord_492)) {
                            stack_arr_481[local_word_4a0] = (byte)local_coord_492;
                            local_coord_49e = local_coord_49e + 1;
                          }
                          if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x21) & 0x80) ==
                               0x80) &&
                             ((((is_valid_10 & 0x80) != 0 || ((is_valid_27 & 0x80) != 0)) &&
                              (p_byte_buf_61 = (byte *)((int)&local_word_4a2 + local_word_4a0 + 1),
                              (int)(uint)*p_byte_buf_61 < local_coord_492)))) {
                            *p_byte_buf_61 = (byte)local_coord_492;
                            local_coord_49e = local_coord_49e + 1;
                          }
                          local_word_4a0 = local_word_4a0 + 1;
                        }
                        local_word_4a0 = local_word_4a0 + 2;
                      }
                    }
                    local_word_4a0 = 0;
                    for (local_coord_48e = 0; word_val_77 = local_word_1c, local_coord_48e < 0x20;
                        local_coord_48e = local_coord_48e + 1) {
                      for (p_stack_buf_490 = (code *)0x0; (int)p_stack_buf_490 < 0x20;
                          p_stack_buf_490 = p_stack_buf_490 + 1) {
                        if (*(byte *)(local_word_4a0 + -0x6610) < stack_arr_481[local_word_4a0 + 1]) {
                          *(byte *)(local_word_4a0 + -0x6610) = stack_arr_481[local_word_4a0 + 1];
                        }
                        local_word_4a0 = local_word_4a0 + 1;
                      }
                    }
                  }
                }
              }
              local_coord_49e = 1;
              while (local_coord_49e != 0) {
                local_word_74._0_1_ = 0;
                local_word_74._1_1_ = 0;
                local_word_76._0_1_ = 0;
                local_word_76._1_1_ = 0;
                local_word_78._0_1_ = SUB21(p_flags_val_72,0);
                local_word_78._1_1_ = (byte)((uint)p_flags_val_72 >> 8);
                p_flags_val_72 = (uint *)0x119a;
                local_flag_79 = 0x34;
                local_word_1c = word_val_77;
                ui_main_menu_0960();
                local_coord_49e = 0;
                local_word_4a0 = 0x21;
                local_coord_48e = 1;
                word_val_77 = local_word_1c;
                while( true ) {
                  local_word_1c._2_2_ = (uint)((ulong)word_val_77 >> 0x10);
                  local_word_1c._0_2_ = (undefined2)word_val_77;
                  if (0x1e < local_coord_48e) break;
                  for (p_stack_buf_490 = (code *)0x1; (int)p_stack_buf_490 < 0x1f;
                      p_stack_buf_490 = p_stack_buf_490 + 1) {
                    if (*(int *)0xda8 == 0) {
                      local_coord_492 = *(byte *)(local_word_4a0 + -0x6610) - 0x10;
                    }
                    else {
                      local_coord_492 = *(byte *)(local_word_4a0 + -0x6610) - 8;
                    }
                    if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x20) & 0x80) == 0x80)
                       && ((int)(uint)*(byte *)(local_word_4a0 + -0x6630) < local_coord_492)) {
                      *(byte *)(local_word_4a0 + -0x6630) = (byte)local_coord_492;
                      local_coord_49e = local_coord_49e + 1;
                    }
                    if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x1f) & 0x80) == 0x80)
                       && ((int)(uint)*(byte *)(local_word_4a0 + -0x662f) < local_coord_492)) {
                      *(byte *)(local_word_4a0 + -0x662f) = (byte)local_coord_492;
                      local_coord_49e = local_coord_49e + 1;
                    }
                    if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 1) & 0x80) == 0) &&
                       ((int)(uint)*(byte *)(local_word_4a0 + -0x660f) < local_coord_492)) {
                      *(byte *)(local_word_4a0 + -0x660f) = (byte)local_coord_492;
                      local_coord_49e = local_coord_49e + 1;
                    }
                    if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x21) & 0x80) == 0x80)
                       && ((int)(uint)*(byte *)(local_word_4a0 + -0x65ef) < local_coord_492)) {
                      *(byte *)(local_word_4a0 + -0x65ef) = (byte)local_coord_492;
                      local_coord_49e = local_coord_49e + 1;
                    }
                    if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x20) & 0x80) == 0x80)
                       && ((int)(uint)*(byte *)(local_word_4a0 + -0x65f0) < local_coord_492)) {
                      *(byte *)(local_word_4a0 + -0x65f0) = (byte)local_coord_492;
                      local_coord_49e = local_coord_49e + 1;
                    }
                    if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x1f) & 0x80) == 0x80)
                       && ((int)(uint)*(byte *)(local_word_4a0 + -0x65f1) < local_coord_492)) {
                      *(byte *)(local_word_4a0 + -0x65f1) = (byte)local_coord_492;
                      local_coord_49e = local_coord_49e + 1;
                    }
                    if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -1) & 0x80) == 0) &&
                       ((int)(uint)*(byte *)(local_word_4a0 + -0x6611) < local_coord_492)) {
                      *(byte *)(local_word_4a0 + -0x6611) = (byte)local_coord_492;
                      local_coord_49e = local_coord_49e + 1;
                    }
                    if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x21) & 0x80) == 0x80)
                       && ((int)(uint)*(byte *)(local_word_4a0 + -0x6631) < local_coord_492)) {
                      *(byte *)(local_word_4a0 + -0x6631) = (byte)local_coord_492;
                      local_coord_49e = local_coord_49e + 1;
                    }
                    local_word_4a0 = local_word_4a0 + 1;
                  }
LAB_119a_1cea:
                  local_word_4a0 = local_word_4a0 + 2;
                  local_coord_48e = local_coord_48e + 1;
                  word_val_77 = CONCAT22(local_word_1c._2_2_,(undefined2)local_word_1c);
                }
              }
              return (code *)0x1;
            }
            p_stack_buf_490 = (code *)0x0;
          }
        } while ((*p_stack_buf_488 & 0x82) != 0x82);
      } while (0xf < local_word_4a2);
      coord_val_28 = local_word_4a2 * 2;
      *(uint *)(coord_val_28 + -0x48a8) = (uint)p_stack_buf_490;
      *(int *)(coord_val_28 + -0x4888) = local_coord_48e;
      p_stack_buf_16 = (code *)(coord_val_28 + -0x4868);
      *(int *)p_stack_buf_16 = 8;
      local_coord_14 = 0x34bd;
      dst_index_di = p_stack_buf_490;
      coord_val_28 = local_coord_48e;
      if (*(int *)0xda8 != 0) break;
      local_word_76 = (uint **)stack_arr_48a;
      local_flag_79 = (byte)((uint)stack_arr_48c >> 8);
      p_stack_buf_84 = (code *)0x2f25;
      p_stack_buf_82 = p_flags_val_72;
      local_word_78._0_1_ = word_val_19;
      local_word_78._1_1_ = is_valid_21;
      local_word_74._0_1_ = word_val_19;
      local_word_74._1_1_ = is_valid_21;
      coord_val_28 = fonts_0505();
      p_flags_val_72 = (uint *)0x21c2;
      if (coord_val_28 == 0) {
        *(undefined2 *)(local_word_4a2 * 2 + -0x4868) = 0;
      }
    }
code_r0x00012ee2:
    local_flag_79 = (byte)((uint)coord_val_28 >> 8);
  } while( true );
switchD_1000_f905_caseD_e:
  for (; local_word_72 = dst_index_di, local_coord_8a < 0x14; local_coord_8a = local_coord_8a + 1) {
    p_flags_val_15 = (uint *)*(uint *)(local_coord_8a * 2 + -0x32bc);
    if (-1 < (int)p_flags_val_15) {
      is_valid_75 = false;
      if (*(int *)0xcd40 == 0x34bd) {
        is_valid_75 = (int)p_flags_val_15 * 0x132 + 0x220 == *(int *)0xcd3e;
      }
      p_stack_buf_94 = p_flags_val_15;
      p_stack_buf_8e = p_flags_val_15;
      if (is_valid_75) {
        local_word_96 = 1;
        local_word_74._0_1_ = (char)*(undefined2 *)0xcd40;
        local_word_74._1_1_ = (byte)((uint)*(undefined2 *)0xcd40 >> 8);
        local_word_76._0_1_ = (char)*(undefined2 *)0xcd3e;
        local_word_76._1_1_ = (byte)((uint)*(undefined2 *)0xcd3e >> 8);
        local_word_78._0_1_ = SUB21(p_flags_val_72,0);
        local_word_78._1_1_ = (byte)((uint)p_flags_val_72 >> 8);
        local_flag_79 = 0x57;
        flightplan_display_route_properties();
        local_word_74._0_1_ = 0;
        local_word_74._1_1_ = 0;
        local_word_76._0_1_ = 1;
        local_word_76._1_1_ = 0;
        local_word_78._0_1_ = 10;
        local_word_78._1_1_ = 0;
        local_flag_79 = 0;
        p_stack_buf_82 = (uint *)*(undefined2 *)(local_coord_8a * 8 + 0x1a34);
        p_stack_buf_e = (code *)0x34bd;
        p_stack_buf_84 = (code *)0x13f2;
        p_stack_buf_86 = (code *)0x57e4;
        picture_03e2();
        local_word_74._0_1_ = 0;
        local_word_74._1_1_ = 0;
        local_word_76._0_1_ = 0xf;
        local_word_76._1_1_ = 0;
        local_word_78._0_1_ = 7;
        local_word_78._1_1_ = 0;
        local_flag_79 = 0;
        p_stack_buf_82 = (uint *)0x5803;
        picture_03e2();
      }
      else {
        local_word_74._0_1_ = 0;
        local_word_74._1_1_ = 0;
        local_word_76._0_1_ = 0;
        local_word_76._1_1_ = 0;
        local_word_78._0_1_ = 10;
        local_word_78._1_1_ = 0;
        local_flag_79 = 0;
        p_stack_buf_82 = (uint *)*(undefined2 *)(local_coord_8a * 8 + 0x1a34);
        p_stack_buf_c = (code *)0x34bd;
        p_stack_buf_86 = (code *)0x583e;
        p_stack_buf_84 = (code *)p_flags_val_72;
        picture_03e2();
        local_word_74._0_1_ = 0;
        local_word_74._1_1_ = 0;
        local_word_76._0_1_ = 0xc;
        local_word_76._1_1_ = 0;
        local_word_78._0_1_ = 7;
        local_word_78._1_1_ = 0;
        local_flag_79 = 0;
        p_stack_buf_82 = (uint *)0x585d;
        picture_03e2();
      }
      coord_val_28 = (int)p_stack_buf_8e * 0x132;
      local_word_76 = (uint **)(coord_val_28 + 0x220);
      local_word_74._0_1_ = 0xbd;
      local_word_74._1_1_ = 0x34;
      coord_val_29 = *(char *)(coord_val_28 + 0x34f) * 4;
      word_val_71 = *(undefined2 *)(coord_val_29 + 0x928);
      local_word_78._0_1_ = (undefined1)word_val_71;
      local_word_78._1_1_ = (byte)((uint)word_val_71 >> 8);
      local_flag_79 = (byte)((uint)*(undefined2 *)(coord_val_29 + 0x926) >> 8);
      p_stack_buf_82 = &local_word_88;
      local_word_a._0_2_ = (char *)0x34bd;
      p_stack_buf_84 = (code *)0x1f40;
      p_stack_buf_86 = (code *)0x589e;
      waypoints_00be();
      local_word_74._0_1_ = 0;
      local_word_74._1_1_ = 0;
      local_word_76._0_1_ = 0xb;
      local_word_76._1_1_ = 0;
      local_flag_79 = (byte)((uint)&local_word_88 >> 8);
      p_stack_buf_82 = (uint *)0x1d;
      local_word_6._0_2_ = (code *)(local_coord_8a * 8 + 0x1a34);
      p_stack_buf_84 = (code *)*(undefined2 *)(local_coord_8a * 8 + 0x1a36);
      p_stack_buf_86 = *(code **)(code *)local_word_6;
      local_word_6._2_2_ = (code *)0x34bd;
      local_word_88 = 0x2696;
      local_coord_8a = 0x58e2;
      local_word_78._0_1_ = word_val_19;
      local_word_78._1_1_ = is_valid_21;
      picture_03e2();
      coord_val_28 = *(char *)(coord_val_28 + 0x350) * 4;
      word_val_71 = *(undefined2 *)(coord_val_28 + 0x972);
      local_word_74._0_1_ = (char)word_val_71;
      local_word_74._1_1_ = (byte)((uint)word_val_71 >> 8);
      word_val_71 = *(undefined2 *)(coord_val_28 + 0x970);
      local_word_76._0_1_ = (char)word_val_71;
      local_word_76._1_1_ = (byte)((uint)word_val_71 >> 8);
      local_flag_79 = 10;
      p_stack_buf_82 = (uint *)0x590c;
      local_word_78._0_1_ = word_val_20;
      local_word_78._1_1_ = word_val_22;
      waypoints_00be();
      local_word_74._0_1_ = 0;
      local_word_74._1_1_ = 0;
      local_word_76._0_1_ = 0xb;
      local_word_76._1_1_ = 0;
      local_flag_79 = (byte)((uint)&local_word_88 >> 8);
      p_stack_buf_82 = (uint *)0x1d;
      p_stack_buf_84 = (code *)*(uint *)((int)(code *)local_word_6 + 6);
      p_stack_buf_86 = (code *)*(uint *)((int)(code *)local_word_6 + 4);
      local_word_88 = 0x2696;
      p_flags_val_72 = (uint *)0x1f40;
      local_coord_8a = 0x5939;
      local_word_78._0_1_ = word_val_19;
      local_word_78._1_1_ = is_valid_21;
      picture_03e2();
      dst_index_di = local_word_72;
    }
  }
  local_word_74._0_1_ = 0;
  local_word_74._1_1_ = 0;
  local_word_76._0_1_ = 0;
  local_word_76._1_1_ = 0;
  local_word_78._0_1_ = 9;
  local_word_78._1_1_ = 0;
  local_flag_79 = 0;
  p_stack_buf_82 = (uint *)0x5967;
  p_text_dest_69 = (code *)picture_03e2();
  *(undefined2 *)0x7e0 = 0;
  if (local_word_96 == 0) {
    *(uint *)0xcd42 = (uint)p_stack_buf_94;
    *(undefined2 *)0xcd40 = 0x34bd;
    *(int *)0xcd3e = (int)p_stack_buf_94 * 0x132 + 0x220;
    local_word_74._0_1_ = (char)p_stack_buf_94;
    local_word_74._1_1_ = (byte)((uint)p_stack_buf_94 >> 8);
    local_word_76._0_1_ = 0x40;
    local_word_76._1_1_ = 0x1f;
    local_word_78._0_1_ = 0x9c;
    local_word_78._1_1_ = 0x59;
    flightplan_set_active_flight_id();
    local_word_74._0_1_ = 0xf2;
    local_word_74._1_1_ = 0x13;
    local_word_76._0_1_ = 0xa3;
    local_word_76._1_1_ = 0x59;
    p_text_dest_69 = (code *)flightplan_update_flight_list_ui();
  }
  return p_text_dest_69;
switchD_1000_f905_caseD_12:
  while( true ) {
    if (is_valid_75 == (int)p_text_dest_34 < 0) {
      return reg_in_ax;
    }
    local_word_6._2_2_ = (code *)(param_arg5 * 0xe0 + 0x1f94 + (int)reg_in_ax * 0xe);
    if (*local_word_6._2_2_ == (code)0x0) break;
    reg_in_ax = local_word_66 + 1;
    is_valid_75 = SBORROW2((int)reg_in_ax,0x10);
    p_text_dest_34 = local_word_66 + -0xf;
    local_word_66 = reg_in_ax;
  }
  *(int *)0xca2 = *(int *)0xca2 + 1;
  *local_word_6._2_2_ = (code)0x1;
  *(uint **)(local_word_6._2_2_ + 2) = (uint *)param_arg2;
  *(code **)(local_word_6._2_2_ + 4) = p_text_dest_69;
  *(int *)(local_word_6._2_2_ + 6) = param_arg3;
  *(undefined2 *)(local_word_6._2_2_ + 8) = param_arg4;
  local_word_74._0_1_ = 0;
  local_word_74._1_1_ = 0x10;
  local_word_76._0_1_ = 0x98;
  local_word_76._1_1_ = 0x83;
  p_text_dest_78 = (code *)preferences_0008();
  *(int *)(local_word_6._2_2_ + 0xc) = (int)((ulong)p_text_dest_78 >> 0x10);
  *(code **)(local_word_6._2_2_ + 10) = (code *)p_text_dest_78;
  return (code *)p_text_dest_78;
}


// -------------------------------------------------------------

/**
 * @brief Handle Cancel button click in flight edit/add popup (far export) (far at 13f2:27dc)
 *
 * Processes 'Cancel' button click in modal flight creation or modification dialog, reverts pending changes, and hides popup window.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_event_info: Pointer to UI event notification record
 * @return void
 */

void flightplan_on_cancel_dialog_btn_click(undefined2 caller_context,int *param_arg2)


{
  int base_frame_bp;
  undefined2 saved_reg_ds;
  
  if (*param_arg2 == 5) {
    if ((*(int *)0x7e0 == 1) || (*(int *)0x7e0 == 2)) {
      flightplan_display_route_properties(0x13f2,*(undefined2 *)0xcd3e,*(undefined2 *)0xcd40,base_frame_bp + 1);
    }
    *(undefined2 *)0x190 = 0;
    *(undefined2 *)0x192 = 0;
    *(undefined2 *)0x7e0 = 0;
    picture_03e2(0x13f2,uRam00036768,uRam0003676a,0x1d,9,0,0);
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Handle Cancel button click in flight edit/add popup (near implementation) (near at 13f2:27dd)
 *
 * Processes 'Cancel' button click in modal flight creation or modification dialog, reverts pending changes, and hides popup window.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_event_info: Pointer to UI event notification record
 * @return void
 */

void flightplan_on_cancel_dialog_btn_click_near(undefined2 caller_context,int *param_arg2)


{
  undefined2 saved_reg_ds;
  
  if (*param_arg2 == 5) {
    if ((*(int *)0x7e0 == 1) || (*(int *)0x7e0 == 2)) {
      flightplan_display_route_properties(0x13f2,*(undefined2 *)0xcd3e,*(undefined2 *)0xcd40);
    }
    *(undefined2 *)0x190 = 0;
    *(undefined2 *)0x192 = 0;
    *(undefined2 *)0x7e0 = 0;
    picture_03e2(0x13f2,uRam00036768,uRam0003676a,0x1d,9,0,0);
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Handle OK button click in flight edit/add/delete popup (far export) (far at 13f2:283e)
 *
 * Processes 'OK' / 'Confirm' button click in modal dialog, triggering execution and persistence of pending flight operation.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_event_info: Pointer to UI event notification record
 * @return void
 */

void flightplan_on_confirm_dialog_btn_click(undefined2 caller_context,int *param_arg2)


{
  int base_frame_bp;
  
  if (*param_arg2 == 5) {
    flightplan_commit_modal_dialog_action(0x13f2,base_frame_bp + 1);
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Handle OK button click in flight edit/add/delete popup (near implementation) (near at 13f2:283f)
 *
 * Processes 'OK' / 'Confirm' button click in modal dialog, triggering execution and persistence of pending flight operation.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_event_info: Pointer to UI event notification record
 * @return void
 */

void flightplan_on_confirm_dialog_btn_click_near(undefined2 caller_context,int *param_arg2)


{
  if (*param_arg2 == 5) {
    flightplan_commit_modal_dialog_action(0x13f2);
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Commit add, edit, or delete operations for flight packages (far export) (far at 13f2:2853)
 *
 * Commits flight modification based on active modal state (1: rename callsign, 2: create new package, 3: delete package), saves changes to disk, and refreshes UI.
 *
 * @param void
 * @return void
 */

void flightplan_commit_modal_dialog_action(void)


{
  int coord_val_1;
  char *p_text_dest_2;
  char *p_text_dest_3;
  char *p_text_dest_4;
  uint word_val_5;
  char *p_text_dest_6;
  char *p_text_dest_7;
  undefined2 word_val_8;
  undefined2 saved_reg_ds;
  int local_coord_18;
  int local_coord_16;
  int local_coord_14;
  
  coord_val_1 = *(int *)0x7e0;
  if (coord_val_1 == 1) {
    *(undefined2 *)0x190 = 0;
    *(undefined2 *)0x192 = 0;
    p_text_dest_4 = (char *)*(undefined4 *)((int)uRam00036600 + 0x1c);
    word_val_8 = (undefined2)((ulong)p_text_dest_4 >> 0x10);
    p_text_dest_6 = (char *)p_text_dest_4;
    word_val_5 = 0xffff;
    do {
      if (word_val_5 == 0) break;
      word_val_5 = word_val_5 - 1;
      p_text_dest_4 = p_text_dest_6;
      p_text_dest_6 = p_text_dest_6 + 1;
    } while (*p_text_dest_4 != '\0');
    word_val_5 = ~word_val_5;
    p_text_dest_6 = p_text_dest_6 + -word_val_5;
    p_text_dest_4 = (char *)*(undefined4 *)0xcd3e;
    p_text_dest_7 = (char *)p_text_dest_4;
    for (; word_val_5 != 0; word_val_5 = word_val_5 - 1) {
      p_text_dest_3 = p_text_dest_7;
      p_text_dest_7 = p_text_dest_7 + 1;
      p_text_dest_2 = p_text_dest_6;
      p_text_dest_6 = p_text_dest_6 + 1;
      *p_text_dest_3 = *p_text_dest_2;
    }
    flightplan_serialize_route_record(0x13f2);
    flightplan_update_flight_list_ui(0x13f2);
  }
  else {
    if (coord_val_1 == 2) {
      local_coord_18 = 0;
      while ((local_coord_18 < 0x14 && (*(char *)(local_coord_18 * 0x132 + 0x350) != '\0'))) {
        local_coord_18 = local_coord_18 + 1;
      }
      if (0x13 < local_coord_18) {
        return;
      }
      coord_val_1 = local_coord_18 * 0x132;
      *(undefined1 *)(coord_val_1 + 0x220) = 0;
      *(undefined2 *)(coord_val_1 + 0x23e) = 0;
      *(undefined2 *)(coord_val_1 + 0x23c) = 0;
      *(undefined2 *)(coord_val_1 + 0x242) = 0;
      *(undefined2 *)(coord_val_1 + 0x240) = 0;
      *(undefined2 *)(coord_val_1 + 0x246) = 0;
      *(undefined2 *)(coord_val_1 + 0x244) = 0;
      *(undefined2 *)(coord_val_1 + 0x24a) = 0;
      *(undefined2 *)(coord_val_1 + 0x248) = 0;
      *(undefined2 *)(coord_val_1 + 0x24c) = 0;
      *(undefined2 *)(coord_val_1 + 0x298) = 0;
      *(undefined2 *)(coord_val_1 + 0x296) = 0;
      for (local_coord_16 = 0; local_coord_16 < 0x14; local_coord_16 = local_coord_16 + 1) {
        *(undefined1 *)(local_coord_18 * 0x132 + 0x29a + local_coord_16) = 0;
        *(undefined1 *)(local_coord_18 * 0x132 + 0x2ae + local_coord_16) = 0;
      }
      for (local_coord_14 = 0; local_coord_14 < 4; local_coord_14 = local_coord_14 + 1) {
        for (local_coord_16 = 0; local_coord_16 < 0x14; local_coord_16 = local_coord_16 + 1) {
          *(undefined1 *)(local_coord_18 * 0x132 + 0x2c2 + local_coord_14 * 0x14 + local_coord_16) = 0;
        }
        for (local_coord_16 = 0; local_coord_16 < 10; local_coord_16 = local_coord_16 + 1) {
          *(undefined1 *)(local_coord_18 * 0x132 + 0x312 + local_coord_14 * 10 + local_coord_16) = 0;
        }
        for (local_coord_16 = 0; local_coord_16 < 5; local_coord_16 = local_coord_16 + 1) {
          *(undefined1 *)(local_coord_18 * 0x132 + 0x33a + local_coord_14 * 5 + local_coord_16) = 0;
        }
      }
      for (local_coord_14 = 0; local_coord_14 < 6; local_coord_14 = local_coord_14 + 1) {
        *(undefined2 *)(local_coord_18 * 0x132 + 0x24e + local_coord_14 * 2) = 0;
        *(undefined2 *)(local_coord_18 * 0x132 + 0x25a + local_coord_14 * 2) = 0;
      }
      local_coord_18 = local_coord_18 * 0x132;
      *(undefined2 *)(local_coord_18 + 0x266) = 0;
      *(undefined2 *)(local_coord_18 + 0x26e) = 0;
      *(undefined2 *)(local_coord_18 + 0x276) = 0;
      *(undefined2 *)(local_coord_18 + 0x27e) = 0;
      *(undefined2 *)(local_coord_18 + 0x286) = 0;
      *(undefined2 *)(local_coord_18 + 0x28e) = 0;
      flightplan_init_new_flight_package();
      return;
    }
    if ((coord_val_1 == 3) && (*(int *)0xcd42 != 0)) {
      *(undefined1 *)*(undefined4 *)0xcd3e = 0;
      *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x130) = 0;
      flightplan_serialize_route_record(0x13f2);
      flightplan_update_flight_list_ui(0x13f2);
    }
  }
  picture_03e2(0x13f2,uRam00036768,uRam0003676a,0x1d,9,0,0);
  *(undefined2 *)0x7e0 = 0;
  return;
}


// -------------------------------------------------------------

/**
 * @brief Commit add, edit, or delete operations for flight packages (near implementation) (near at 13f2:2854)
 *
 * Commits flight modification based on active modal state (1: rename callsign, 2: create new package, 3: delete package), saves changes to disk, and refreshes UI.
 *
 * @param void
 * @return void
 */

void flightplan_commit_modal_dialog_action_near(void)


{
  int coord_val_1;
  char *p_text_dest_2;
  char *p_text_dest_3;
  char *p_text_dest_4;
  uint word_val_5;
  char *p_text_dest_6;
  char *p_text_dest_7;
  undefined2 word_val_8;
  undefined2 saved_reg_ds;
  int local_coord_18;
  int local_coord_16;
  int local_coord_14;
  
  coord_val_1 = *(int *)0x7e0;
  if (coord_val_1 == 1) {
    *(undefined2 *)0x190 = 0;
    *(undefined2 *)0x192 = 0;
    p_text_dest_4 = (char *)*(undefined4 *)((int)uRam00036600 + 0x1c);
    word_val_8 = (undefined2)((ulong)p_text_dest_4 >> 0x10);
    p_text_dest_6 = (char *)p_text_dest_4;
    word_val_5 = 0xffff;
    do {
      if (word_val_5 == 0) break;
      word_val_5 = word_val_5 - 1;
      p_text_dest_4 = p_text_dest_6;
      p_text_dest_6 = p_text_dest_6 + 1;
    } while (*p_text_dest_4 != '\0');
    word_val_5 = ~word_val_5;
    p_text_dest_6 = p_text_dest_6 + -word_val_5;
    p_text_dest_4 = (char *)*(undefined4 *)0xcd3e;
    p_text_dest_7 = (char *)p_text_dest_4;
    for (; word_val_5 != 0; word_val_5 = word_val_5 - 1) {
      p_text_dest_3 = p_text_dest_7;
      p_text_dest_7 = p_text_dest_7 + 1;
      p_text_dest_2 = p_text_dest_6;
      p_text_dest_6 = p_text_dest_6 + 1;
      *p_text_dest_3 = *p_text_dest_2;
    }
    flightplan_serialize_route_record(0x13f2);
    flightplan_update_flight_list_ui(0x13f2);
  }
  else {
    if (coord_val_1 == 2) {
      local_coord_18 = 0;
      while ((local_coord_18 < 0x14 && (*(char *)(local_coord_18 * 0x132 + 0x350) != '\0'))) {
        local_coord_18 = local_coord_18 + 1;
      }
      if (0x13 < local_coord_18) {
        return;
      }
      coord_val_1 = local_coord_18 * 0x132;
      *(undefined1 *)(coord_val_1 + 0x220) = 0;
      *(undefined2 *)(coord_val_1 + 0x23e) = 0;
      *(undefined2 *)(coord_val_1 + 0x23c) = 0;
      *(undefined2 *)(coord_val_1 + 0x242) = 0;
      *(undefined2 *)(coord_val_1 + 0x240) = 0;
      *(undefined2 *)(coord_val_1 + 0x246) = 0;
      *(undefined2 *)(coord_val_1 + 0x244) = 0;
      *(undefined2 *)(coord_val_1 + 0x24a) = 0;
      *(undefined2 *)(coord_val_1 + 0x248) = 0;
      *(undefined2 *)(coord_val_1 + 0x24c) = 0;
      *(undefined2 *)(coord_val_1 + 0x298) = 0;
      *(undefined2 *)(coord_val_1 + 0x296) = 0;
      for (local_coord_16 = 0; local_coord_16 < 0x14; local_coord_16 = local_coord_16 + 1) {
        *(undefined1 *)(local_coord_18 * 0x132 + 0x29a + local_coord_16) = 0;
        *(undefined1 *)(local_coord_18 * 0x132 + 0x2ae + local_coord_16) = 0;
      }
      for (local_coord_14 = 0; local_coord_14 < 4; local_coord_14 = local_coord_14 + 1) {
        for (local_coord_16 = 0; local_coord_16 < 0x14; local_coord_16 = local_coord_16 + 1) {
          *(undefined1 *)(local_coord_18 * 0x132 + 0x2c2 + local_coord_14 * 0x14 + local_coord_16) = 0;
        }
        for (local_coord_16 = 0; local_coord_16 < 10; local_coord_16 = local_coord_16 + 1) {
          *(undefined1 *)(local_coord_18 * 0x132 + 0x312 + local_coord_14 * 10 + local_coord_16) = 0;
        }
        for (local_coord_16 = 0; local_coord_16 < 5; local_coord_16 = local_coord_16 + 1) {
          *(undefined1 *)(local_coord_18 * 0x132 + 0x33a + local_coord_14 * 5 + local_coord_16) = 0;
        }
      }
      for (local_coord_14 = 0; local_coord_14 < 6; local_coord_14 = local_coord_14 + 1) {
        *(undefined2 *)(local_coord_18 * 0x132 + 0x24e + local_coord_14 * 2) = 0;
        *(undefined2 *)(local_coord_18 * 0x132 + 0x25a + local_coord_14 * 2) = 0;
      }
      local_coord_18 = local_coord_18 * 0x132;
      *(undefined2 *)(local_coord_18 + 0x266) = 0;
      *(undefined2 *)(local_coord_18 + 0x26e) = 0;
      *(undefined2 *)(local_coord_18 + 0x276) = 0;
      *(undefined2 *)(local_coord_18 + 0x27e) = 0;
      *(undefined2 *)(local_coord_18 + 0x286) = 0;
      *(undefined2 *)(local_coord_18 + 0x28e) = 0;
      flightplan_init_new_flight_package();
      return;
    }
    if ((coord_val_1 == 3) && (*(int *)0xcd42 != 0)) {
      *(undefined1 *)*(undefined4 *)0xcd3e = 0;
      *(undefined1 *)((int)*(undefined4 *)0xcd3e + 0x130) = 0;
      flightplan_serialize_route_record(0x13f2);
      flightplan_update_flight_list_ui(0x13f2);
    }
  }
  picture_03e2(0x13f2,uRam00036768,uRam0003676a,0x1d,9,0,0);
  *(undefined2 *)0x7e0 = 0;
  return;
}


// -------------------------------------------------------------

/**
 * @brief Recursively initialize 4 aircraft slots and callsigns for new package (near at 13f2:2a88)
 *
 * Recursively clears and initializes the 4 individual aircraft slots (leader, wingman, element leader, element wingman) and assigns standard radio callsigns for newly created flight package.
 *
 * @param void
 * @return void
 */

void flightplan_init_new_flight_package(void)


{
  char *p_text_dest_1;
  char *p_text_dest_2;
  int coord_val_3;
  char *p_text_dest_4;
  int coord_val_5;
  uint word_val_6;
  int base_frame_bp;
  char *p_text_dest_7;
  char *p_text_dest_8;
  undefined2 word_val_9;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  
  if (*(int *)(base_frame_bp + -0x12) < 4) {
    coord_val_5 = *(int *)(base_frame_bp + -0x12) * 2;
    *(int *)(base_frame_bp + -6) = coord_val_5;
    coord_val_3 = *(int *)(base_frame_bp + -0x16) * 0x132;
    *(int *)(base_frame_bp + -4) = coord_val_3 + 0x220;
    *(undefined2 *)(base_frame_bp + -2) = 0x34bd;
    *(undefined2 *)(coord_val_3 + 0x266 + coord_val_5) = 0;
    coord_val_3 = *(int *)(base_frame_bp + -6);
    *(undefined2 *)(*(int *)(base_frame_bp + -4) + 0x4e + coord_val_3) = 0;
    *(undefined2 *)(*(int *)(base_frame_bp + -4) + 0x56 + coord_val_3) = 0;
    *(undefined2 *)(*(int *)(base_frame_bp + -4) + 0x5e + coord_val_3) = 0;
    *(undefined2 *)(*(int *)(base_frame_bp + -4) + 0x66 + coord_val_3) = 0;
    *(undefined2 *)(*(int *)(base_frame_bp + -4) + 0x6e + coord_val_3) = 0;
    *(int *)(base_frame_bp + -0x12) = *(int *)(base_frame_bp + -0x12) + 1;
    flightplan_init_new_flight_package();
    return;
  }
  coord_val_3 = *(int *)(base_frame_bp + -0x16) * 0x132;
  *(undefined1 *)(coord_val_3 + 0x34e) = 0;
  *(undefined1 *)(coord_val_3 + 0x34f) = 1;
  *(undefined1 *)(coord_val_3 + 0x350) = 1;
  *(undefined2 *)0xcd40 = 0x34bd;
  *(int *)0xcd3e = coord_val_3 + 0x220;
  word_val_9 = *(undefined2 *)(base_frame_bp + -0x16);
  *(undefined2 *)0xcd42 = word_val_9;
  flightplan_set_active_flight_id(0x13f2,word_val_9);
  *(undefined2 *)0x190 = 0;
  *(undefined2 *)0x192 = 0;
  p_text_dest_4 = (char *)*(undefined4 *)((int)uRam00036600 + 0x1c);
  word_val_9 = (undefined2)((ulong)p_text_dest_4 >> 0x10);
  p_text_dest_7 = (char *)p_text_dest_4;
  word_val_6 = 0xffff;
  do {
    if (word_val_6 == 0) break;
    word_val_6 = word_val_6 - 1;
    p_text_dest_4 = p_text_dest_7;
    p_text_dest_7 = p_text_dest_7 + 1;
  } while (*p_text_dest_4 != '\0');
  word_val_6 = ~word_val_6;
  p_text_dest_7 = p_text_dest_7 + -word_val_6;
  p_text_dest_4 = (char *)*(undefined4 *)0xcd3e;
  p_text_dest_8 = (char *)p_text_dest_4;
  for (; word_val_6 != 0; word_val_6 = word_val_6 - 1) {
    p_text_dest_2 = p_text_dest_8;
    p_text_dest_8 = p_text_dest_8 + 1;
    p_text_dest_1 = p_text_dest_7;
    p_text_dest_7 = p_text_dest_7 + 1;
    *p_text_dest_2 = *p_text_dest_1;
  }
  flightplan_serialize_route_record(0x13f2);
  flightplan_deserialize_route_record(0x13f2);
  flightplan_update_flight_list_ui(0x13f2);
  picture_03e2(0x13f2,uRam00036768,uRam0003676a,0x1d,9,0,0);
  *(undefined2 *)0x7e0 = 0;
  return;
}


// -------------------------------------------------------------

/**
 * @brief Increment flight package counter and initiate aircraft slot setup (near at 13f2:2afe)
 *
 * Increments the package slot counter on caller stack frame and invokes recursive aircraft slot initialization.
 *
 * @param void
 * @return void
 */

void flightplan_init_flight_package_entry(void)


{
  int base_frame_bp;
  undefined2 saved_reg_ss;
  
  *(int *)(base_frame_bp + -0x12) = *(int *)(base_frame_bp + -0x12) + 1;
  flightplan_init_new_flight_package();
  return;
}


// -------------------------------------------------------------

/**
 * @brief Handle flightplan editor dialog focus lost or window close event (far export) (far at 13f2:2bdd)
 *
 * Processes dialog focus lost or window close notification, resetting active modal state and closing any open sub-dialogs.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_event_info: Pointer to UI event notification record
 * @return void
 */

void flightplan_on_dialog_focus_lost(undefined2 caller_context,int *param_arg2)


{
  undefined2 saved_reg_ds;
  
  if (*param_arg2 == 8) {
    flightplan_update_flight_list_ui(0x13f2);
    *(undefined2 *)0x190 = 0;
    *(undefined2 *)0x192 = 0;
    *(undefined2 *)0x7e0 = 0;
    picture_03e2(0x13f2,uRam00036768,uRam0003676a,0x1d,9,0,0);
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Handle flightplan editor dialog focus lost or window close event (near implementation) (near at 13f2:2bde)
 *
 * Processes dialog focus lost or window close notification, resetting active modal state and closing any open sub-dialogs.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_event_info: Pointer to UI event notification record
 * @return void
 */

void flightplan_on_dialog_focus_lost_near(undefined2 caller_context,int *param_arg2)


{
  undefined2 saved_reg_ds;
  
  if (*param_arg2 == 8) {
    flightplan_update_flight_list_ui(0x13f2);
    *(undefined2 *)0x190 = 0;
    *(undefined2 *)0x192 = 0;
    *(undefined2 *)0x7e0 = 0;
    picture_03e2(0x13f2,uRam00036768,uRam0003676a,0x1d,9,0,0);
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Clear active modal edit state flags and hide transient popups (far export) (far at 13f2:2c2c)
 *
 * Resets modal dialog state flags, clears active control pointers, and restores normal editor event routing.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_event_info: Pointer to UI event notification record
 * @return void
 */

void flightplan_reset_modal_edit_state(undefined2 caller_context,int *param_arg2)


{
  undefined2 saved_reg_ds;
  
  if (*param_arg2 == 8) {
    *(undefined2 *)0x190 = 0;
    *(undefined2 *)0x192 = 0;
    *(undefined2 *)0x7e0 = 0;
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Clear active modal edit state flags and hide transient popups (near implementation) (near at 13f2:2c2d)
 *
 * Resets modal dialog state flags, clears active control pointers, and restores normal editor event routing.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_event_info: Pointer to UI event notification record
 * @return void
 */

void flightplan_reset_modal_edit_state_near(undefined2 caller_context,int *param_arg2)


{
  undefined2 saved_reg_ds;
  
  if (*param_arg2 == 8) {
    *(undefined2 *)0x190 = 0;
    *(undefined2 *)0x192 = 0;
    *(undefined2 *)0x7e0 = 0;
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Set flight formation role code in active flightplan record (far export) (far at 13f2:2c4e)
 *
 * Assigns formation / mission role identifier (strike, escort, SEAD, recon) to active flightplan route record.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 formation_code: Formation role code identifier (1..10)
 * @return void
 */

void flightplan_set_flight_formation_code(undefined2 caller_context,undefined1 param_arg2)


{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 saved_reg_ds;
  
  word_val_2 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
  coord_val_1 = (int)*(undefined4 *)0xcd3e;
  if (*(char *)(coord_val_1 + 0x12e) == '\0') {
    *(undefined1 *)(coord_val_1 + 0x130) = param_arg2;
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Set flight formation role code in active flightplan record (near implementation) (near at 13f2:2c4f)
 *
 * Assigns formation / mission role identifier (strike, escort, SEAD, recon) to active flightplan route record.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 formation_code: Formation role code identifier (1..10)
 * @return void
 */

void flightplan_set_flight_formation_code_near(undefined2 caller_context,undefined1 param_arg2)


{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 saved_reg_ds;
  
  word_val_2 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
  coord_val_1 = (int)*(undefined4 *)0xcd3e;
  if (*(char *)(coord_val_1 + 0x12e) == '\0') {
    *(undefined1 *)(coord_val_1 + 0x130) = param_arg2;
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Set number of aircraft in active flight package (far export) (far at 13f2:2c6b)
 *
 * Sets aircraft count in active flight package (1 to 4 planes) and adjusts formation role constraints accordingly.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 aircraft_count: Number of aircraft in flight package (1..4)
 * @return void
 */

void flightplan_set_flight_aircraft_count(undefined2 caller_context,undefined1 param_arg2)


{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 saved_reg_ds;
  
  word_val_2 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
  coord_val_1 = (int)*(undefined4 *)0xcd3e;
  if (*(char *)(coord_val_1 + 0x12e) == '\0') {
    *(undefined1 *)(coord_val_1 + 0x12f) = param_arg2;
    word_val_2 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
    coord_val_1 = (int)*(undefined4 *)0xcd3e;
    if (*(char *)(coord_val_1 + 0x12f) == '\0') {
      *(undefined1 *)(coord_val_1 + 0x130) = 6;
    }
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Set number of aircraft in active flight package (near implementation) (near at 13f2:2c6c)
 *
 * Sets aircraft count in active flight package (1 to 4 planes) and adjusts formation role constraints accordingly.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 aircraft_count: Number of aircraft in flight package (1..4)
 * @return void
 */

void flightplan_set_flight_aircraft_count_near(undefined2 caller_context,undefined1 param_arg2)


{
  int coord_val_1;
  undefined2 word_val_2;
  undefined2 saved_reg_ds;
  
  word_val_2 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
  coord_val_1 = (int)*(undefined4 *)0xcd3e;
  if (*(char *)(coord_val_1 + 0x12e) == '\0') {
    *(undefined1 *)(coord_val_1 + 0x12f) = param_arg2;
    word_val_2 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
    coord_val_1 = (int)*(undefined4 *)0xcd3e;
    if (*(char *)(coord_val_1 + 0x12f) == '\0') {
      *(undefined1 *)(coord_val_1 + 0x130) = 6;
    }
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Render route corridors and handle interactive waypoint dragging on map (far export) (far at 13f2:2c9a)
 *
 * Draws flight route corridors, leg vectors, turn points, and weapon delivery markers on tactical map, and processes interactive waypoint mouse dragging and insertion.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 viewport_origin_x: Tactical map viewport origin X coordinate
 * @param param_arg3 p_route_buffer: Far pointer to waypoint route record buffer
 * @param param_arg4 viewport_origin_y: Tactical map viewport origin Y coordinate
 * @param param_arg5 p_clipping_rect: Pointer to viewport clipping rectangle
 * @param param_arg6 zoom_scale: Tactical map zoom magnification factor
 * @param param_arg7 p_render_proc: Function pointer to custom primitive rasterizer
 * @param param_arg8 render_flags: Route overlay display attribute flags
 * @param param_arg9 active_leg_idx: Currently selected waypoint leg index
 * @return code *
 */

code * flightplan_render_map_route_overlay(undefined2 caller_context,int param_arg2,code *param_arg3,int param_arg4,code *param_arg5,
                      undefined2 param_arg6,code *param_arg7,undefined2 param_arg8,undefined1 param_arg9)


{
  byte *p_byte_buf_1;
  char *p_text_dest_2;
  uint *p_flags_val_3;
  int *p_coord_val_4;
  undefined2 *p_flags_val_5;
  char *p_text_dest_6;
  byte is_valid_7;
  byte is_valid_8;
  byte is_valid_9;
  byte is_valid_10;
  code char_code_11;
  uint *p_flags_val_12;
  int coord_val_13;
  undefined2 word_val_14;
  undefined2 *p_flags_val_15;
  undefined1 word_val_16;
  undefined1 word_val_17;
  undefined1 word_val_18;
  undefined1 word_val_19;
  undefined1 word_val_20;
  char char_code_21;
  byte is_valid_22;
  undefined1 *p_flags_val_23;
  uint word_val_24;
  undefined2 reg_in_ax;
  undefined2 reg_in_cx;
  undefined1 word_val_25;
  uint reg_in_dx;
  int coord_val_26;
  undefined1 word_val_31;
  int coord_val_27;
  char *p_text_dest_28;
  char char_code_32;
  int *p_coord_val_29;
  code *p_text_dest_30;
  byte is_valid_33;
  undefined1 *p_flags_val_34;
  undefined1 *p_flags_val_35;
  undefined1 *p_flags_val_36;
  undefined1 *p_flags_val_37;
  undefined1 *p_flags_val_38;
  undefined1 *p_flags_val_39;
  int *p_coord_val_40;
  int *p_coord_val_41;
  undefined1 *p_flags_val_42;
  undefined1 *p_flags_val_43;
  undefined1 *p_flags_val_44;
  undefined1 *p_flags_val_45;
  undefined1 *p_flags_val_46;
  int *p_coord_val_47;
  int *p_coord_val_48;
  int *p_coord_val_49;
  int *p_coord_val_50;
  int *p_coord_val_51;
  int *p_coord_val_52;
  int *p_coord_val_53;
  int *p_coord_val_54;
  int *p_coord_val_55;
  int *p_coord_val_56;
  int base_frame_bp;
  code *p_text_dest_57;
  undefined2 *p_flags_val_58;
  byte *p_byte_buf_59;
  int *p_coord_val_60;
  uint *src_index_si;
  int coord_val_61;
  char *p_text_dest_62;
  uint *dst_index_di;
  uint *p_flags_val_63;
  undefined2 word_val_64;
  undefined2 word_val_65;
  undefined2 word_val_66;
  uint word_val_67;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  bool is_valid_68;
  byte reg_in_af;
  bool is_valid_69;
  bool is_valid_70;
  code *p_text_dest_71;
  undefined4 word_val_72;
  long long_val_73;
  byte caller_stack_00000001;
  undefined2 local_word_4a2;
  undefined2 local_word_4a0;
  int local_coord_49e;
  uint local_word_49c;
  uint local_word_49a;
  uint local_word_498;
  uint local_word_496;
  uint local_word_494;
  int local_coord_492;
  code *p_stack_buf_490;
  int local_coord_48e;
  undefined1 stack_arr_48c [2];
  undefined1 stack_arr_48a [2];
  byte *p_stack_buf_488;
  byte stack_arr_481 [32];
  byte stack_arr_461 [802];
  byte stack_arr_13f [161];
  code *p_stack_buf_9e;
  code *p_stack_buf_9c [2];
  int local_coord_98;
  int local_coord_96;
  uint local_word_94;
  undefined2 local_word_92;
  uint local_word_90;
  uint local_word_8e;
  uint local_word_8c;
  int local_coord_8a;
  undefined2 local_word_88;
  undefined2 local_word_86;
  code *p_stack_buf_84;
  uint local_word_82;
  undefined1 stack_arr_80 [2];
  undefined2 local_word_7e;
  uint *p_stack_buf_7c;
  int local_coord_76;
  int local_coord_74;
  undefined2 local_word_72;
  undefined2 local_word_70;
  undefined1 stack_arr_6e [4];
  int local_coord_6a;
  int local_coord_68;
  code *p_stack_buf_66;
  uint local_word_64;
  byte local_flag_62;
  code *p_stack_buf_56;
  code *p_stack_buf_2a;
  undefined2 local_word_28;
  uint local_word_26;
  uint *p_stack_buf_24;
  uint local_word_22;
  uint *p_stack_buf_20;
  uint *p_stack_buf_1e;
  undefined4 local_word_1c;
  undefined2 local_word_18;
  code *p_stack_buf_16;
  int local_coord_14;
  code *p_stack_buf_12;
  uint *caller_stack_0000fff0;
  undefined1 local_word_a;
  byte local_flag_9;
  undefined2 local_word_8;
  undefined2 local_word_6;
  undefined2 local_word_4;
  undefined2 local_word_2;
  
  word_val_20 = (char)local_word_4;
  word_val_18 = local_word_8._1_1_;
  word_val_31 = (undefined1)local_word_8;
  p_text_dest_57 = (code *)(base_frame_bp + 1);
  p_flags_val_58 = &local_word_2;
  local_word_2._0_1_ = SUB21(p_text_dest_57,0);
  local_word_2._1_1_ = (undefined1)((uint)p_text_dest_57 >> 8);
  coord_val_26 = *(int *)0xd750;
  if (4 < coord_val_26 - 2U) {
    p_text_dest_57 = pcRam00045352;
    coord_val_26 = (int)pcRam00045352 >> 0xf;
    word_val_66 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
    coord_val_27 = (int)*(undefined4 *)0xcd3e;
    p_flags_val_3 = (uint *)(coord_val_27 + 0x28);
    is_valid_68 = CARRY2(*p_flags_val_3,(uint)pcRam00045352);
    *p_flags_val_3 = (uint)(pcRam00045352 + *p_flags_val_3);
    p_coord_val_4 = (int *)(coord_val_27 + 0x2a);
    *p_coord_val_4 = *p_coord_val_4 + coord_val_26 + (uint)is_valid_68;
    return p_text_dest_57;
  }
  local_word_8._0_1_ = (undefined1)saved_reg_ds;
  word_val_16 = (undefined1)local_word_8;
  local_word_8._1_1_ = (byte)((uint)saved_reg_ds >> 8);
  word_val_19 = local_word_8._1_1_;
  local_word_2 = p_text_dest_57;
  switch(coord_val_26) {
  case 2:
    *(undefined2 *)0x83fa = reg_in_ax;
    ((char *)((int)&local_word_2 + (int)src_index_si))[0] = -0x75;
    ((char *)((int)&local_word_2 + (int)src_index_si))[1] = -0x21;
    local_word_26 = *(uint *)((coord_val_26 - 2U) * 2 + -2);
    word_val_67 = (uint)(CONCAT13(param_arg3._1_1_,CONCAT12(param_arg3._0_1_,param_arg2)) >> 0x10);
    p_stack_buf_24 = (uint *)(param_arg2 + 0x2c);
    local_word_22 = word_val_67;
    word_val_24 = *p_stack_buf_24 & 0xfbff;
    *p_stack_buf_24 = (local_word_26 & 1) << 10 | word_val_24;
    break;
  case 3:
    local_word_4._0_1_ = 0;
    local_word_4._1_1_ = 0;
    local_word_6._0_1_ = 0;
    local_word_6._1_1_ = 0x10;
    local_word_8._0_1_ = 0x98;
    local_word_8._1_1_ = 0xc2;
    map_view_0c1e();
    local_word_4._0_1_ = (char)*(undefined2 *)0xd94;
    local_word_4._1_1_ = (byte)((uint)*(undefined2 *)0xd94 >> 8);
    local_word_6._0_1_ = (char)*(undefined2 *)0xd96;
    local_word_6._1_1_ = (byte)((uint)*(undefined2 *)0xd96 >> 8);
    local_word_8._0_1_ = (undefined1)*(undefined2 *)0xd92;
    local_word_8._1_1_ = (byte)((uint)*(undefined2 *)0xd92 >> 8);
    local_flag_9 = 0x19;
    ui_window_00bf();
    local_word_4._0_1_ = (char)*(undefined2 *)0xd98;
    local_word_4._1_1_ = (byte)((uint)*(undefined2 *)0xd98 >> 8);
    local_word_6._0_1_ = (char)*(undefined2 *)0xd96;
    local_word_6._1_1_ = (byte)((uint)*(undefined2 *)0xd96 >> 8);
    local_word_8._0_1_ = (undefined1)*(undefined2 *)0xd92;
    local_word_8._1_1_ = (byte)((uint)*(undefined2 *)0xd92 >> 8);
    local_flag_9 = 0x23;
    ui_window_00bf();
    local_word_4._0_1_ = (char)*(undefined2 *)0xd98;
    local_word_4._1_1_ = (byte)((uint)*(undefined2 *)0xd98 >> 8);
    local_word_6._0_1_ = (char)*(undefined2 *)0xd94;
    local_word_6._1_1_ = (byte)((uint)*(undefined2 *)0xd94 >> 8);
    local_word_8._0_1_ = (undefined1)*(undefined2 *)0xd92;
    local_word_8._1_1_ = (byte)((uint)*(undefined2 *)0xd92 >> 8);
    local_flag_9 = 0x23;
    ui_window_0624();
    local_word_4._0_1_ = (char)*(undefined2 *)0xd98;
    local_word_4._1_1_ = (byte)((uint)*(undefined2 *)0xd98 >> 8);
    local_word_6._0_1_ = (char)*(undefined2 *)0xd94;
    local_word_6._1_1_ = (byte)((uint)*(undefined2 *)0xd94 >> 8);
    local_word_8._0_1_ = (undefined1)*(undefined2 *)0xd96;
    local_word_8._1_1_ = (byte)((uint)*(undefined2 *)0xd96 >> 8);
    local_flag_9 = 0x23;
    ui_window_0624();
    local_word_4 = (code *)(*(int *)0xd94 + -1);
    local_word_6 = (code *)(*(int *)0xd96 + 1);
    local_word_8 = (undefined1 *)(*(int *)0xd92 + -1);
    local_flag_9 = 0x23;
    ui_window_00bf();
    local_word_4 = (code *)(*(int *)0xd98 + 1);
    local_word_6 = (code *)(*(int *)0xd96 + 1);
    local_word_8 = (undefined1 *)(*(int *)0xd92 + -1);
    local_flag_9 = 0x23;
    ui_window_00bf();
    local_word_4 = (code *)(*(int *)0xd98 + 1);
    local_word_6 = (code *)(*(int *)0xd94 + -1);
    local_word_8 = (undefined1 *)(*(int *)0xd92 + -1);
    local_flag_9 = 0x23;
    ui_window_0624();
    local_word_4 = (code *)(*(int *)0xd98 + 1);
    local_word_6 = (code *)(*(int *)0xd94 + -1);
    local_word_8 = (undefined1 *)(*(int *)0xd96 + 1);
    local_flag_9 = 0x23;
    ui_window_0624();
    return param_arg7;
  case 4:
    p_flags_val_3 = dst_index_di + coord_val_26 + -0xedf;
    *p_flags_val_3 = *p_flags_val_3 >> 0xb | *p_flags_val_3 << 5;
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  case 5:
    *(uint *)0x1ba6 = reg_in_dx;
    *(undefined2 *)0x1ba4 = reg_in_ax;
    local_word_4._0_1_ = 0;
    local_word_4._1_1_ = 0;
    local_word_6._0_1_ = 0xb;
    local_word_6._1_1_ = 0;
    local_word_8._0_1_ = 0x1e;
    local_word_8._1_1_ = 0;
    local_flag_9 = 0;
    p_stack_buf_12 = (code *)0x5;
    local_word_18 = 5;
    local_word_1c._2_2_ = 0x1000;
    local_word_1c._0_2_ = 0x5381;
    uRam00036778 = picture_000e();
    local_word_4._0_1_ = 0;
    local_word_4._1_1_ = 0;
    local_word_6._0_1_ = 0xb;
    local_word_6._1_1_ = 0;
    local_word_8._0_1_ = 0;
    local_word_8._1_1_ = 0;
    local_flag_9 = (byte)((uint)dst_index_di >> 8);
    p_stack_buf_12 = (code *)uRam00036776;
    local_coord_14 = uRam00036774;
    p_stack_buf_16 = (code *)0x8;
    local_word_18 = 8000;
    local_word_1c._2_2_ = 0x53be;
    picture_000e();
    local_word_4._0_1_ = 0;
    local_word_4._1_1_ = 0;
    local_word_6._0_1_ = 0xb;
    local_word_6._1_1_ = 0;
    local_word_8._0_1_ = (undefined1)uRam00036776;
    local_word_8._1_1_ = (byte)((uint)uRam00036776 >> 8);
    local_flag_9 = (byte)((uint)uRam00036774 >> 8);
    picture_03e2();
    local_word_4._0_1_ = (char)uRam00031712;
    local_word_4._1_1_ = (byte)((uint)uRam00031712 >> 8);
    local_word_6._0_1_ = (char)uRam00031710;
    local_word_6._1_1_ = (byte)((uint)uRam00031710 >> 8);
    p_text_dest_71 = (code *)swi(0x3f);
    word_val_24 = (*p_text_dest_71)();
    *(uint *)(&stack0x04c2 + (int)dst_index_di) =
         *(uint *)(&stack0x04c2 + (int)dst_index_di) & word_val_24 & 0xffaf;
    return (code *)(word_val_24 & 0xffaf);
  case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_1f40_04ed:
  do {
    p_flags_val_63 = dst_index_di + 1;
    p_text_dest_57 = (code *)*dst_index_di;
    p_stack_buf_56 = p_text_dest_57;
    if ((code *)0x21 < p_text_dest_57) {
      p_text_dest_57 = (code *)picture_0bf4();
      return p_text_dest_57;
    }
    p_text_dest_30 = (code *)((int)p_text_dest_57 * 2);
    is_valid_68 = (int)p_text_dest_57 < 0 != (int)p_text_dest_30 < 0;
    word_val_66 = 0x1000;
    char_code_21 = (char)p_text_dest_57;
    word_val_25 = (undefined1)reg_in_dx;
    char_code_32 = (char)(reg_in_dx >> 8);
    is_valid_33 = (byte)((uint)p_text_dest_30 >> 8);
    local_word_8._0_1_ = (undefined1)saved_reg_ss;
    word_val_17 = (undefined1)local_word_8;
    local_word_8._1_1_ = (byte)((uint)saved_reg_ss >> 8);
    is_valid_22 = local_word_8._1_1_;
    local_word_4._0_1_ = param_arg3._0_1_;
    coord_val_26 = CONCAT11(local_word_6._1_1_,(char)local_word_6);
    dst_index_di = p_flags_val_63;
    switch(p_text_dest_57) {
    case (code *)0x0:
      goto switchD_1000_f905_caseD_3;
    case (code *)0x1:
      return p_text_dest_57;
    default:
      local_word_4._0_1_ = 7;
      local_word_4._1_1_ = 0xeb;
      func_0x000125aa();
      goto LAB_1e4c_0612;
    case (code *)0x3:
      goto switchD_1000_f905_caseD_3;
    case (code *)0x4:
      local_word_4._0_1_ = 0xa4;
      local_word_4._1_1_ = 0x6e;
      char_code_21 = picture_08d3();
      *(undefined2 *)0xe8b = *(undefined2 *)0xe8b;
      (stack_arr_461 + 800)[(int)p_flags_val_63] = (stack_arr_461 + 800)[(int)p_flags_val_63] + char_code_21;
      p_coord_val_4 = (int *)((int)*(undefined4 *)0xcd3e + 0x5e + word_val_24 * 2);
      *p_coord_val_4 = *p_coord_val_4 + 1;
      local_word_2._0_1_ = 0;
      local_word_2._1_1_ = 0x10;
      local_word_4._0_1_ = 0x1c;
      local_word_4._1_1_ = 0x6f;
      p_text_dest_57 = (code *)flightplan_serialize_route_record();
      return p_text_dest_57;
    case (code *)0x6:
      local_word_2 = p_text_dest_57;
      coord_val_26 = CONCAT11(0x76,word_val_25);
      goto code_r0x00012ee2;
    case (code *)0x7:
      if ((code *)*(uint *)0x0 == p_text_dest_57) {
        p_coord_val_4 = (int *)((int)*(undefined4 *)0xcd3e + 0x46 + (iRam0002fe80 + -2) * 2);
        *p_coord_val_4 = *p_coord_val_4 + 1;
      }
      else {
        p_text_dest_57 = (code *)((iRam0002fe80 + -2) * 2);
        *(int *)(p_text_dest_57 + (int)*(undefined4 *)0xcd3e + 0x56) =
             *(int *)(p_text_dest_57 + (int)*(undefined4 *)0xcd3e + 0x56) + 1;
      }
      return p_text_dest_57;
    case (code *)0x9:
      local_word_2 = p_text_dest_57;
      coord_val_26 = CONCAT11(0x78,word_val_25);
      goto code_r0x00012ee2;
    case (code *)0xa:
      local_word_4._0_1_ = 0;
      local_word_4._1_1_ = 0x10;
      local_word_6._0_1_ = 0xa9;
      local_word_6._1_1_ = 0x70;
      flightplan_set_flight_aircraft_count();
      local_word_2._0_1_ = 0xf2;
      local_word_2._1_1_ = 0x13;
      local_word_4._0_1_ = 0xb0;
      local_word_4._1_1_ = 0x70;
      flightplan_serialize_route_record();
      return (code *)0x1;
    case (code *)0xc:
      goto LAB_13f2_168e;
    case (code *)0xd:
      if (((int)reg_in_dx < 0) || (((int)reg_in_dx < 1 && (p_text_dest_57 == (code *)0x0)))) {
        local_word_6._0_1_ = 0xc2;
        local_word_6._1_1_ = 0x12;
        local_word_8._0_1_ = 2;
        local_word_8._1_1_ = 0;
        p_text_dest_71 = (code *)swi(0x3f);
        local_word_4._0_1_ = word_val_16;
        local_word_4._1_1_ = word_val_19;
        p_text_dest_57 = (code *)(*p_text_dest_71)();
        (local_word_2 + (int)p_flags_val_63)[0x6c4] =
             (code)((char)(local_word_2 + (int)p_flags_val_63)[0x6c4] + (char)p_text_dest_57);
      }
      else {
        local_word_4._0_1_ = 0;
        local_word_4._1_1_ = 0x10;
        local_word_6._0_1_ = 0xa0;
        local_word_6._1_1_ = 0xec;
        text_draw_0fed();
        local_word_4._0_1_ = (char)local_word_72;
        local_word_4._1_1_ = (byte)((uint)local_word_72 >> 8);
        local_word_6._0_1_ = 0x5a;
        local_word_6._1_1_ = 0x22;
        local_word_8._0_1_ = 0xa8;
        local_word_8._1_1_ = 0xec;
        long_val_73 = gameplay_ipc_007c();
        *(undefined2 *)0x1244 = (int)((ulong)long_val_73 >> 0x10);
        *(undefined2 *)0x1242 = (int)long_val_73;
        if (long_val_73 == 0) {
          local_word_4._0_1_ = (char)local_word_70;
          local_word_4._1_1_ = (byte)((uint)local_word_70 >> 8);
          local_word_6._0_1_ = (char)local_word_72;
          local_word_6._1_1_ = (byte)((uint)local_word_72 >> 8);
          local_flag_9 = 0x12;
          p_stack_buf_12 = (code *)0xee21;
          local_word_8._0_1_ = word_val_16;
          local_word_8._1_1_ = word_val_19;
          waypoints_00be();
          local_word_6 = (code *)stack_arr_6e;
          local_word_8._0_1_ = 2;
          local_word_8._1_1_ = 0;
          p_text_dest_71 = (code *)swi(0x3f);
          local_word_4._0_1_ = word_val_17;
          local_word_4._1_1_ = is_valid_22;
          p_text_dest_57 = (code *)(*p_text_dest_71)();
          (local_word_2 + (int)p_flags_val_63)[0x6c4] =
               (code)((char)(local_word_2 + (int)p_flags_val_63)[0x6c4] + (char)p_text_dest_57);
        }
        else {
          *(int *)0x1248 = *(int *)0x1244 + 1;
          *(undefined2 *)0x1246 = 0;
          local_word_6._0_1_ = 0x70;
          local_word_6._1_1_ = 0x12;
          local_word_4._0_1_ = word_val_16;
          local_word_4._1_1_ = word_val_19;
          long_val_73 = airfields_00c4();
          if (long_val_73 == 0) {
            local_word_6._0_1_ = 0x91;
            local_word_6._1_1_ = 0x12;
            local_word_8._0_1_ = 2;
            local_word_8._1_1_ = 0;
            p_text_dest_71 = (code *)swi(0x3f);
            local_word_4._0_1_ = word_val_16;
            local_word_4._1_1_ = word_val_19;
            char_code_21 = (*p_text_dest_71)();
            (local_word_2 + (int)p_flags_val_63)[0x6c4] =
                 (code)((char)(local_word_2 + (int)p_flags_val_63)[0x6c4] + char_code_21);
            local_word_2._0_1_ = (undefined1)*(undefined2 *)0x1244;
            local_word_2._1_1_ = (undefined1)((uint)*(undefined2 *)0x1244 >> 8);
            local_word_4._0_1_ = (char)*(undefined2 *)0x1242;
            local_word_4._1_1_ = (byte)((uint)*(undefined2 *)0x1242 >> 8);
            local_word_6._0_1_ = 0xe7;
            local_word_6._1_1_ = 0x25;
            local_word_8._0_1_ = 0xfb;
            local_word_8._1_1_ = 0xed;
            p_text_dest_57 = (code *)gameplay_ipc_021f();
            *(undefined2 *)0x1242 = 0;
            *(undefined2 *)0x1244 = 0;
          }
          else {
            local_word_4._0_1_ = (char)((ulong)long_val_73 >> 0x10);
            local_word_4._1_1_ = (byte)((ulong)long_val_73 >> 0x18);
            local_word_6._0_1_ = (char)long_val_73;
            local_word_6._1_1_ = (byte)((ulong)long_val_73 >> 8);
            local_word_8._0_1_ = 1;
            local_word_8._1_1_ = 0;
            local_flag_9 = (byte)((uint)local_word_72 >> 8);
            p_stack_buf_12 = (code *)0xed0b;
            time_clock_016a();
            local_word_8._0_1_ = 0x25;
            local_word_8._1_1_ = 0x26;
            local_flag_9 = 0xed;
            airfields_0006();
            local_word_4._0_1_ = (char)*(undefined2 *)0x1248;
            local_word_4._1_1_ = (byte)((uint)*(undefined2 *)0x1248 >> 8);
            local_word_6._0_1_ = 4;
            local_word_6._1_1_ = 0;
            local_word_8._0_1_ = 0x80;
            local_word_8._1_1_ = 0;
            local_flag_9 = 0x25;
            log_file_0028();
            local_word_82 = 0;
            local_word_7e = 0;
            local_word_6._1_1_ = (byte)((uint)&local_word_82 >> 8);
            p_stack_buf_7c = src_index_si;
            local_flag_9 = local_word_6._1_1_;
            local_word_8._0_1_ = word_val_17;
            local_word_8._1_1_ = is_valid_22;
            local_word_4._0_1_ = word_val_17;
            local_word_4._1_1_ = is_valid_22;
            local_word_6 = (code *)&local_word_82;
            pilot_log_007a();
            if ((char)local_word_82 == '\0') {
              local_word_82 = 0x200;
              local_word_7e = 0x8080;
              local_word_6._1_1_ = (byte)((uint)&local_word_82 >> 8);
              local_flag_9 = local_word_6._1_1_;
              local_word_8._0_1_ = word_val_17;
              local_word_8._1_1_ = is_valid_22;
              local_word_4._0_1_ = word_val_17;
              local_word_4._1_1_ = is_valid_22;
              local_word_6 = (code *)&local_word_82;
              p_text_dest_57 = (code *)pilot_log_007a();
              if ((char)local_word_82 != '\0') {
                local_word_6._0_1_ = 0x73;
                local_word_6._1_1_ = 0x12;
                local_word_8._0_1_ = 2;
                local_word_8._1_1_ = 0;
                p_text_dest_71 = (code *)swi(0x3f);
                local_word_4._0_1_ = word_val_16;
                local_word_4._1_1_ = word_val_19;
                p_text_dest_57 = (code *)(*p_text_dest_71)();
                (local_word_2 + (int)p_flags_val_63)[0x6c4] =
                     (code)((char)(local_word_2 + (int)p_flags_val_63)[0x6c4] + (char)p_text_dest_57);
              }
              *(undefined2 *)0x124e = 1;
            }
            else {
              local_word_4._1_1_ = (byte)(local_word_82 >> 8);
              local_word_8._0_1_ = 0x83;
              local_word_8._1_1_ = 0x12;
              local_flag_9 = is_valid_22;
              local_word_6._0_1_ = word_val_16;
              local_word_6._1_1_ = word_val_19;
              local_word_4._0_1_ = (char)local_word_82;
              waypoints_00be();
              local_word_6 = (code *)stack_arr_6e;
              local_word_8._0_1_ = 2;
              local_word_8._1_1_ = 0;
              p_text_dest_71 = (code *)swi(0x3f);
              local_word_4._0_1_ = word_val_17;
              local_word_4._1_1_ = is_valid_22;
              char_code_21 = (*p_text_dest_71)();
              (local_word_2 + (int)p_flags_val_63)[0x6c4] =
                   (code)((char)(local_word_2 + (int)p_flags_val_63)[0x6c4] + char_code_21);
              local_word_2._0_1_ = (undefined1)*(undefined2 *)0x1244;
              local_word_2._1_1_ = (undefined1)((uint)*(undefined2 *)0x1244 >> 8);
              local_word_4._0_1_ = (char)*(undefined2 *)0x1242;
              local_word_4._1_1_ = (byte)((uint)*(undefined2 *)0x1242 >> 8);
              local_word_6._0_1_ = 0x96;
              local_word_6._1_1_ = 0x26;
              local_word_8._0_1_ = 0xcc;
              local_word_8._1_1_ = 0xed;
              p_text_dest_57 = (code *)gameplay_ipc_021f();
              *(undefined2 *)0x1242 = 0;
              *(undefined2 *)0x1244 = 0;
            }
          }
        }
      }
      return p_text_dest_57;
    case (code *)0xe:
      goto switchD_1000_f905_caseD_e;
    case (code *)0xf:
      return p_text_dest_57;
    case (code *)0x10:
      local_word_4._0_1_ = 0;
      local_word_4._1_1_ = 0x10;
      local_word_6._0_1_ = 0x13;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 3;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0x29;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 4;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0x40;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 5;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0x55;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 6;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0x6c;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 7;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0x7d;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 8;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0x94;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 9;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0xa9;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 10;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0xbf;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 0xb;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0xd2;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 0xc;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0xe7;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 0xd;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0xfb;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 0xe;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0x10;
      local_word_6._1_1_ = 0xa4;
      map_view_10f6();
      local_word_2._0_1_ = 0xf;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0x21;
      local_word_6._1_1_ = 0xa4;
      map_view_10f6();
      p_text_dest_57 = (code *)map_view_0c05();
      return p_text_dest_57;
    case (code *)0x11:
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
    case (code *)0x1b:
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_32);
      *(uint *)((int)&local_word_2 + (int)src_index_si) =
           *(uint *)((int)&local_word_2 + (int)src_index_si) ^ (uint)src_index_si;
      word_val_24 = (uint)src_index_si ^ *src_index_si;
      p_flags_val_23 = (undefined1 *)((uint)p_text_dest_57 ^ 0x3736);
      p_text_dest_57 = p_text_dest_30 + 1;
      coord_val_26 = word_val_24 + 1;
      local_word_4._1_1_ = (byte)((int)&local_word_2 + 1);
      local_word_2._0_1_ = (undefined1)((uint)((int)&local_word_2 + 1) >> 8);
      local_word_6._1_1_ = (byte)p_flags_val_23;
      local_word_4._0_1_ = (char)((uint)p_flags_val_23 >> 8);
      *(char *)(word_val_24 + 0x46) = *(char *)(word_val_24 + 0x46) + (char)(reg_in_dx + 1);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      p_text_dest_57[coord_val_26] = (code)((char)p_text_dest_57[coord_val_26] + local_word_6._1_1_);
      (&stack0x0052)[word_val_24] = (&stack0x0052)[word_val_24] + (char)p_text_dest_57;
      p_text_dest_30 = p_text_dest_30 + 2;
      is_valid_22 = (byte)(reg_in_dx + 1 >> 8);
      p_text_dest_30[coord_val_26] = (code)((byte)p_text_dest_30[coord_val_26] ^ is_valid_22);
      p_text_dest_30[coord_val_26] = (code)((byte)p_text_dest_30[coord_val_26] ^ is_valid_22);
      p_byte_buf_59 = &local_flag_9;
      *p_text_dest_30 = (code)((char)*p_text_dest_30 + local_word_6._1_1_);
      p_text_dest_57 = (code *)CONCAT11((undefined1)caller_context,caller_stack_00000001);
      if (word_val_24 == 0xfffe) {
        p_flags_val_23[(int)&local_flag_9] = p_flags_val_23[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_23[(int)&local_flag_9] = p_flags_val_23[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_23[(int)&local_flag_9] = p_flags_val_23[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_23[(int)&local_flag_9] = p_flags_val_23[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_23[(int)&local_flag_9] = p_flags_val_23[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_23[(int)&local_flag_9] = p_flags_val_23[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_23[(int)&local_flag_9] = p_flags_val_23[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_23[(int)&local_flag_9] = p_flags_val_23[(int)&local_flag_9] + caller_stack_00000001;
        p_byte_buf_1 = p_flags_val_23 + (int)&local_flag_9;
        is_valid_22 = *p_byte_buf_1;
        *p_byte_buf_1 = *p_byte_buf_1 + local_word_4._1_1_;
        *(uint *)(p_flags_val_23 + (int)&local_flag_9) =
             (*(int *)(p_flags_val_23 + (int)&local_flag_9) - (int)p_text_dest_57) -
             (uint)CARRY1(is_valid_22,local_word_4._1_1_);
        p_flags_val_23[(int)&local_flag_9] = p_flags_val_23[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_23[(int)&local_flag_9] = p_flags_val_23[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_23[(int)&local_flag_9] = p_flags_val_23[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_23[(int)&local_flag_9] = p_flags_val_23[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_23[(int)&local_flag_9] = p_flags_val_23[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_23[(int)&local_flag_9] = p_flags_val_23[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_23[(int)&local_flag_9] = p_flags_val_23[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_23[(int)&local_flag_9] = p_flags_val_23[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_23[(int)&local_flag_9] = p_flags_val_23[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_23[(int)&local_flag_9] = p_flags_val_23[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_23[(int)&local_flag_9] = p_flags_val_23[(int)&local_flag_9] + caller_stack_00000001;
      }
      else {
        word_val_31 = in((int)&local_word_2 + 1);
        *p_flags_val_23 = word_val_31;
        p_flags_val_23[0x73] = p_flags_val_23[0x73] & caller_stack_00000001;
        p_flags_val_23[0x6f] = p_flags_val_23[0x6f] & local_word_4._1_1_;
        p_byte_buf_59 = (byte *)CONCAT11(param_arg3._0_1_,param_arg2._1_1_);
        p_flags_val_23 = (undefined1 *)CONCAT11((char)param_arg6,param_arg5._1_1_);
        p_text_dest_57 = (code *)CONCAT11(param_arg9,param_arg8._1_1_);
        *(byte *)((int)p_byte_buf_59 + 0x6f) = *(byte *)((int)p_byte_buf_59 + 0x6f) & (byte)param_arg7;
        p_byte_buf_1 = (byte *)((int)p_byte_buf_59 + CONCAT11((undefined1)param_arg4,param_arg3._1_1_) + 0x65);
        *p_byte_buf_1 = *p_byte_buf_1 & (byte)param_arg7;
        if (*p_byte_buf_1 != 0) {
          *(byte *)((int)p_byte_buf_59 + 0x6f) = *(byte *)((int)p_byte_buf_59 + 0x6f) & (byte)param_arg7;
          p_byte_buf_1 = p_flags_val_23 + (int)p_byte_buf_59 + 0x61;
          *p_byte_buf_1 = *p_byte_buf_1 & (byte)param_arg7;
          p_flags_val_58 = (undefined2 *)((int)p_byte_buf_59 + 1);
          out(*p_byte_buf_59,CONCAT11((byte)param_arg7,param_arg6._1_1_));
          if (*p_byte_buf_1 == 0) {
            p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
            p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
            *(code **)(p_flags_val_23 + (int)p_flags_val_58) = p_text_dest_57 + *(int *)(p_flags_val_23 + (int)p_flags_val_58);
            *(code **)(p_flags_val_23 + (int)p_flags_val_58) = p_text_dest_57 + *(int *)(p_flags_val_23 + (int)p_flags_val_58);
            *(code **)(p_flags_val_23 + (int)p_flags_val_58) = p_text_dest_57 + *(int *)(p_flags_val_23 + (int)p_flags_val_58);
            p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
            p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
            p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
            p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
            p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
            p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
          }
          else {
            p_flags_val_5 = p_flags_val_58;
            p_flags_val_58 = (undefined2 *)((int)p_byte_buf_59 + 3);
            out(*p_flags_val_5,CONCAT11((byte)param_arg7,param_arg6._1_1_));
            p_flags_val_3 = (uint *)(CONCAT11((undefined1)param_arg2,caller_context._1_1_) + 0x73);
            coord_val_26 = ((uint)&stack0x0013 & 3) - (*p_flags_val_3 & 3);
            *p_flags_val_3 = *p_flags_val_3 + (uint)(0 < coord_val_26) * coord_val_26;
          }
          p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_23[CONCAT11((undefined1)param_arg2,caller_context._1_1_)] =
               p_flags_val_23[CONCAT11((undefined1)param_arg2,caller_context._1_1_)] + param_arg5._1_1_;
          p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_23[(int)p_flags_val_58] = p_flags_val_23[(int)p_flags_val_58] + param_arg8._1_1_;
          p_byte_buf_59 = (byte *)p_flags_val_58;
          goto code_r0x000104ab;
        }
      }
      char_code_21 = (char)p_text_dest_57;
      p_flags_val_23[(int)p_byte_buf_59] = p_flags_val_23[(int)p_byte_buf_59] + char_code_21;
      p_flags_val_23[(int)p_byte_buf_59] = p_flags_val_23[(int)p_byte_buf_59] + char_code_21;
      p_flags_val_23[(int)p_byte_buf_59] = p_flags_val_23[(int)p_byte_buf_59] + char_code_21;
      p_flags_val_23[(int)p_byte_buf_59] = p_flags_val_23[(int)p_byte_buf_59] + char_code_21;
      p_flags_val_23[(int)p_byte_buf_59] = p_flags_val_23[(int)p_byte_buf_59] + char_code_21;
      p_flags_val_23[(int)p_byte_buf_59] = p_flags_val_23[(int)p_byte_buf_59] + char_code_21;
      p_flags_val_23[(int)p_byte_buf_59] = p_flags_val_23[(int)p_byte_buf_59] + char_code_21;
code_r0x000104ab:
      char_code_21 = (char)p_text_dest_57;
      p_flags_val_23[(int)p_byte_buf_59] = p_flags_val_23[(int)p_byte_buf_59] + char_code_21;
      p_flags_val_23[(int)p_byte_buf_59] = p_flags_val_23[(int)p_byte_buf_59] + char_code_21;
      p_flags_val_23[(int)p_byte_buf_59] = p_flags_val_23[(int)p_byte_buf_59] + char_code_21;
      p_flags_val_23[(int)p_byte_buf_59] = p_flags_val_23[(int)p_byte_buf_59] + char_code_21;
      p_flags_val_23[(int)p_byte_buf_59] = p_flags_val_23[(int)p_byte_buf_59] + char_code_21;
      p_flags_val_23[(int)p_byte_buf_59] = p_flags_val_23[(int)p_byte_buf_59] + char_code_21;
      p_flags_val_23[(int)p_byte_buf_59] = p_flags_val_23[(int)p_byte_buf_59] + char_code_21;
      p_flags_val_23[(int)p_byte_buf_59] = p_flags_val_23[(int)p_byte_buf_59] + char_code_21;
      p_flags_val_23[(int)p_byte_buf_59] = p_flags_val_23[(int)p_byte_buf_59] + char_code_21;
      return p_text_dest_57;
    case (code *)0x12:
      goto switchD_1000_f905_caseD_12;
    case (code *)0x13:
      word_val_66 = *(undefined2 *)((int)src_index_si * 4 + -0x3d74);
      local_word_6._0_1_ = (char)word_val_66;
      local_word_6._1_1_ = (byte)((uint)word_val_66 >> 8);
      if (param_arg2 == 2) {
        if (*(int *)0xc2b8 != 0 || *(int *)0xc2b6 != 0) {
          local_word_4._0_1_ = 0x23;
          local_word_4._1_1_ = 0;
          local_word_6._0_1_ = 0;
          local_word_6._1_1_ = 0x10;
          local_word_8._0_1_ = 0xaa;
          local_word_8._1_1_ = 0x10;
          log_file_0182();
        }
        *(undefined2 *)0xc2b6 = 0;
        *(undefined2 *)0xc2b8 = 0;
        if (param_arg4 != 0 || param_arg3 != (code *)0x0) {
          local_word_4._0_1_ = 0xe8;
          local_word_4._1_1_ = 3;
          local_word_6._0_1_ = 0xf9;
          local_word_6._1_1_ = 0x10;
          local_word_8._0_1_ = 0x5c;
          local_word_8._1_1_ = 0;
          local_flag_9 = 0;
          coord_val_26 = log_file_00e0();
          if (coord_val_26 != 0) {
            *(undefined2 *)0xbe42 = 8;
            return (code *)0x1;
          }
          *(int *)0xc2b8 = param_arg4;
          *(int *)0xc2b6 = (int)param_arg3;
        }
      }
      *(int *)((int)src_index_si * 4 + -0x3d72) = param_arg4;
      *(int *)((int)src_index_si * 4 + -0x3d74) = (int)param_arg3;
      return (code *)CONCAT11(local_word_6._1_1_,(char)local_word_6);
    case (code *)0x14:
      p_text_dest_28 = (char *)CONCAT11(is_valid_33 | *(byte *)((int)&local_word_2 + (int)p_flags_val_63),(char)p_text_dest_30);
      *(int *)((int)src_index_si + 0x41) = *(int *)((int)src_index_si + 0x41) >> 0xb;
      src_index_si = (uint *)((int)src_index_si + 1);
      do {
        if (((param_arg4 <= *(int *)(p_text_dest_28 + 6)) && (*(int *)(p_text_dest_28 + 4) <= (int)p_flags_val_63)) &&
           (((int)p_flags_val_63 <= *(int *)(p_text_dest_28 + 8) &&
            ((*(int *)(p_text_dest_28 + 4) <= (int)param_arg5 && ((int)param_arg5 <= *(int *)(p_text_dest_28 + 8)))))))
        {
          return param_arg5;
        }
        do {
          while( true ) {
            local_coord_68 = local_coord_68 + 1;
            word_val_20 = (char)local_word_4;
switchD_1000_f905_caseD_20:
            local_word_4._0_1_ = word_val_20;
            if (0xf < local_coord_68) {
              if (local_coord_6a == 0) {
                for (local_coord_68 = 0; local_coord_68 < 0x10; local_coord_68 = local_coord_68 + 1) {
                  p_flags_val_12 = (uint *)*(undefined2 *)((char)param_arg6 * 0xe0 + local_coord_68 * 0xe + 0x1f96)
                  ;
                  if ((int)p_flags_val_12 < (int)src_index_si) {
                    src_index_si = p_flags_val_12;
                  }
                  p_flags_val_12 = (uint *)*(int *)((char)param_arg6 * 0xe0 + local_coord_68 * 0xe + 0x1f98);
                  if ((int)p_flags_val_12 < (int)p_flags_val_63) {
                    p_flags_val_63 = p_flags_val_12;
                  }
                  coord_val_26 = *(int *)((char)param_arg6 * 0xe0 + local_coord_68 * 0xe + 0x1f9a);
                  if (CONCAT11(param_arg4._1_1_,(undefined1)param_arg4) < coord_val_26) {
                    param_arg4._0_1_ = (undefined1)coord_val_26;
                    param_arg4._1_1_ = (byte)((uint)coord_val_26 >> 8);
                  }
                  coord_val_26 = *(int *)((char)param_arg6 * 0xe0 + local_coord_68 * 0xe + 0x1f9c);
                  if (CONCAT11(param_arg5._1_1_,param_arg5._0_1_) < coord_val_26) {
                    param_arg5._0_1_ = (undefined1)coord_val_26;
                    param_arg5._1_1_ = (char)((uint)coord_val_26 >> 8);
                  }
                  *(undefined1 *)((char)param_arg6 * 0xe0 + 0x1f94 + local_coord_68 * 0xe) = 0;
                  *(int *)0xca2 = *(int *)0xca2 + -1;
                }
                local_word_6._0_1_ = (char)param_arg6;
                local_word_8._0_1_ = param_arg5._0_1_;
                local_word_8._1_1_ = param_arg5._1_1_;
                local_flag_9 = param_arg4._1_1_;
                p_stack_buf_12 = (code *)0x7651;
                p_text_dest_57 = (code *)ui_controls_0271();
              }
              else {
                local_word_6._0_1_ = (char)param_arg6;
                local_word_8._0_1_ = param_arg5._0_1_;
                p_stack_buf_12 = (code *)0x7562;
                p_text_dest_57 = (code *)ui_controls_0919();
              }
              return p_text_dest_57;
            }
            word_val_67 = 0x34bd;
            p_text_dest_28 = (char *)((char)param_arg6 * 0xe0 + 0x1f94 + local_coord_68 * 0xe);
            if (*p_text_dest_28 != '\0') break;
            local_coord_6a = 1;
          }
        } while ((((int)src_index_si < *(int *)(p_text_dest_28 + 2)) || (*(int *)(p_text_dest_28 + 6) < (int)src_index_si)
                 ) || (param_arg4 < *(int *)(p_text_dest_28 + 2)));
      } while( true );
    case (code *)0x15:
      coord_val_26 = *(int *)(p_text_dest_30 + (int)p_flags_val_63 + -0x312a);
      p_flags_val_34 = (undefined1 *)((int)&local_word_2 + coord_val_26);
      local_word_28 = *(undefined2 *)0xced8;
      local_word_26 = *(uint *)0xceda;
      p_stack_buf_24 = (uint *)*(undefined2 *)0xcedc;
      local_word_22 = *(uint *)0x1636;
      p_stack_buf_20 = (uint *)*(int *)0x1638;
      p_stack_buf_1e = (uint *)*(int *)0xce0;
      local_word_1c._0_2_ = *(undefined2 *)0xce2;
      local_word_1c._2_2_ = *(undefined2 *)0x163a;
      local_word_18 = *(undefined2 *)0x163c;
      *(undefined2 *)0x1636 = 0;
      *(undefined2 *)0x1638 = 0;
      *(undefined2 *)0xce0 = 0;
      *(undefined2 *)0xce2 = 0;
      *(undefined2 *)0x163a = 0;
      *(undefined2 *)0x163c = 0;
      *(undefined2 *)0xced6 = 0;
      *(undefined2 *)0xced8 = 0;
      *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
      *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
      p_stack_buf_2a = p_text_dest_57;
      if (*(int *)0x122e != 0) {
        *(undefined2 *)((int)&local_word_4 + coord_val_26) = 0x1000;
        word_val_66 = 0x23a5;
        p_flags_val_34 = (undefined1 *)((int)&local_word_6 + coord_val_26);
        *(undefined2 *)((int)&local_word_6 + coord_val_26) = 0xe872;
        ui_window_0f8a();
      }
      word_val_24 = param_arg2 - 5;
      p_text_dest_57 = param_arg3 + -5;
      if ((int)word_val_24 < 0) {
        if ((int)p_text_dest_57 < 0) {
          *(undefined2 *)(p_flags_val_34 + -2) = 0;
          *(undefined2 *)(p_flags_val_34 + -4) = word_val_66;
          p_flags_val_35 = p_flags_val_34 + -6;
          *(undefined2 *)(p_flags_val_34 + -6) = 0xe88d;
          ui_window_0fe5();
          p_flags_val_36 = p_flags_val_35 + 2;
        }
        else {
          *(int *)(p_flags_val_34 + -2) = (int)p_text_dest_57 * 0x50;
          *(undefined2 *)(p_flags_val_34 + -4) = word_val_66;
          p_flags_val_37 = p_flags_val_34 + -6;
          *(undefined2 *)(p_flags_val_34 + -6) = 0xe89f;
          ui_window_0fe5();
          p_flags_val_36 = p_flags_val_37 + 2;
        }
      }
      else if ((int)p_text_dest_57 < 0) {
        *(uint *)(p_flags_val_34 + -2) = word_val_24 >> 3;
        *(undefined2 *)(p_flags_val_34 + -4) = word_val_66;
        p_flags_val_38 = p_flags_val_34 + -6;
        *(undefined2 *)(p_flags_val_34 + -6) = 0xe8ba;
        ui_window_0fe5();
        p_flags_val_36 = p_flags_val_38 + 2;
      }
      else {
        *(uint *)(p_flags_val_34 + -2) = (int)p_text_dest_57 * 0x50 + (word_val_24 >> 3);
        *(undefined2 *)(p_flags_val_34 + -4) = word_val_66;
        p_flags_val_39 = p_flags_val_34 + -6;
        *(undefined2 *)(p_flags_val_34 + -6) = 0xe8da;
        ui_window_0fe5();
        p_flags_val_36 = p_flags_val_39 + 2;
      }
      *(undefined2 *)0x122e = 1;
      if (*(int *)0x122c == 0) {
        *(undefined2 *)(p_flags_val_36 + -2) = 0;
        *(undefined2 *)(p_flags_val_36 + -4) = 0x23a5;
        p_coord_val_51 = (int *)(p_flags_val_36 + -6);
        *(undefined2 *)(p_flags_val_36 + -6) = 0xea1b;
        map_view_0c1e();
        *(undefined2 *)0xced6 = 0;
        *(undefined2 *)0xced8 = 0;
        *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
        *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
        *p_coord_val_51 = (int)(param_arg3 + -1);
        coord_val_26 = param_arg2 + 5;
        p_coord_val_51[-1] = coord_val_26;
        p_coord_val_51[-2] = param_arg2 + -5;
        local_word_a = (undefined1)coord_val_26;
        local_flag_9 = (byte)((uint)coord_val_26 >> 8);
        local_word_8 = (undefined1 *)(param_arg2 + -5);
        p_coord_val_51[-3] = 0x19e3;
        p_coord_val_52 = p_coord_val_51 + -4;
        p_coord_val_51[-4] = 0xea53;
        ui_window_00bf();
        p_coord_val_52[2] = (int)(param_arg3 + 1);
        p_coord_val_52[1] = CONCAT11(local_flag_9,local_word_a);
        *p_coord_val_52 = (int)local_word_8;
        p_coord_val_52[-1] = 0x23a5;
        p_coord_val_53 = p_coord_val_52 + -2;
        p_coord_val_52[-2] = 0xea68;
        ui_window_00bf();
        p_coord_val_53[2] = (int)(param_arg3 + 5);
        p_coord_val_53[1] = (int)(param_arg3 + -5);
        *p_coord_val_53 = param_arg2 + -1;
        local_word_6 = param_arg3 + 5;
        local_word_4 = param_arg3 + -5;
        p_coord_val_53[-1] = 0x23a5;
        p_coord_val_54 = p_coord_val_53 + -2;
        p_coord_val_53[-2] = 0xea89;
        ui_window_0624();
        p_coord_val_54[2] = (int)local_word_6;
        p_coord_val_54[1] = (int)local_word_4;
        *p_coord_val_54 = param_arg2 + 1;
        p_coord_val_54[-1] = 0x23a5;
        p_coord_val_55 = p_coord_val_54 + -2;
        p_coord_val_54[-2] = 0xea9e;
        ui_window_0624();
        p_coord_val_55[2] = 0xf;
        p_coord_val_55[1] = 0x23a5;
        *p_coord_val_55 = 0xeaaa;
        map_view_0c1e();
        *p_coord_val_55 = (int)param_arg3;
        p_coord_val_55[-1] = CONCAT11(local_flag_9,local_word_a);
        p_coord_val_55[-2] = (int)local_word_8;
        p_coord_val_55[-3] = 0x19e3;
        p_coord_val_56 = p_coord_val_55 + -4;
        p_coord_val_55[-4] = 0xeabc;
        ui_window_00bf();
        p_coord_val_56[2] = (int)local_word_6;
        p_coord_val_56[1] = (int)local_word_4;
        *p_coord_val_56 = param_arg2;
        p_coord_val_56[-1] = 0x23a5;
        p_coord_val_56[-2] = 0xeacf;
        ui_window_0624();
      }
      else {
        *(undefined2 *)(p_flags_val_36 + -2) = 0;
        *(undefined2 *)(p_flags_val_36 + -4) = 0x23a5;
        p_coord_val_40 = (int *)(p_flags_val_36 + -6);
        *(undefined2 *)(p_flags_val_36 + -6) = 0xe8fd;
        map_view_0c1e();
        *(undefined2 *)0xced6 = 0;
        *(undefined2 *)0xced8 = 0;
        *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
        *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
        *p_coord_val_40 = (int)(param_arg3 + -5);
        p_coord_val_40[-1] = 0x19e3;
        p_coord_val_41 = p_coord_val_40 + -2;
        p_coord_val_40[-2] = 0xe923;
        sys_timer_0000();
        *(undefined2 *)((int)p_coord_val_41 + -2) = 0x282f;
        p_flags_val_42 = (undefined1 *)((int)p_coord_val_41 + -4);
        *(undefined2 *)((int)p_coord_val_41 + -4) = 0xe92d;
        preferences_00aa();
        *(undefined2 *)(p_flags_val_42 + -2) = 0x280f;
        word_val_66 = 0x280f;
        p_flags_val_43 = p_flags_val_42 + -4;
        *(undefined2 *)(p_flags_val_42 + -4) = 0xe937;
        preferences_00aa();
        p_flags_val_44 = p_flags_val_43 + 2;
        for (p_stack_buf_16 = param_arg3 + -4; (int)p_stack_buf_16 < (int)(param_arg3 + 5);
            p_stack_buf_16 = p_stack_buf_16 + 1) {
          coord_val_26 = (int)p_stack_buf_16 - (int)param_arg3;
          local_coord_14 = coord_val_26;
          if (coord_val_26 < 0) {
            *(code **)(p_flags_val_44 + -2) = p_stack_buf_16;
            *(int *)(p_flags_val_44 + -4) = param_arg2 - coord_val_26;
            *(int *)(p_flags_val_44 + -6) = param_arg2 + coord_val_26;
            *(undefined2 *)(p_flags_val_44 + -8) = word_val_66;
            p_flags_val_45 = p_flags_val_44 + -10;
            *(undefined2 *)(p_flags_val_44 + -10) = 0xe972;
            ui_window_00bf();
            p_flags_val_44 = p_flags_val_45 + 6;
          }
          else {
            *(code **)(p_flags_val_44 + -2) = p_stack_buf_16;
            *(int *)(p_flags_val_44 + -4) = param_arg2 + local_coord_14;
            *(int *)(p_flags_val_44 + -6) = param_arg2 - local_coord_14;
            *(undefined2 *)(p_flags_val_44 + -8) = word_val_66;
            p_flags_val_46 = p_flags_val_44 + -10;
            *(undefined2 *)(p_flags_val_44 + -10) = 0xe98d;
            ui_window_00bf();
            p_flags_val_44 = p_flags_val_46 + 6;
          }
          word_val_66 = 0x23a5;
        }
        *(undefined2 *)(p_flags_val_44 + -2) = 0xf;
        *(undefined2 *)(p_flags_val_44 + -4) = word_val_66;
        p_coord_val_47 = (int *)(p_flags_val_44 + -6);
        *(undefined2 *)(p_flags_val_44 + -6) = 0xe99e;
        map_view_0c1e();
        *p_coord_val_47 = (int)(param_arg3 + -5);
        coord_val_26 = param_arg2 + 5;
        p_coord_val_47[-1] = coord_val_26;
        coord_val_27 = param_arg2 + -5;
        p_coord_val_47[-2] = coord_val_27;
        p_stack_buf_12 = param_arg3 + -5;
        p_coord_val_47[-3] = 0x19e3;
        p_coord_val_48 = p_coord_val_47 + -4;
        p_coord_val_47[-4] = 0xe9c3;
        ui_window_00bf();
        p_text_dest_57 = param_arg3 + 5;
        p_coord_val_48[2] = (int)p_text_dest_57;
        p_coord_val_48[1] = coord_val_26;
        *p_coord_val_48 = coord_val_27;
        p_coord_val_48[-1] = 0x23a5;
        p_coord_val_49 = p_coord_val_48 + -2;
        p_coord_val_48[-2] = 0xe9dd;
        ui_window_00bf();
        p_coord_val_49[2] = (int)p_text_dest_57;
        p_coord_val_49[1] = coord_val_26;
        *p_coord_val_49 = (int)p_stack_buf_12;
        p_coord_val_49[-1] = coord_val_27;
        p_coord_val_49[-2] = 0x23a5;
        p_coord_val_50 = p_coord_val_49 + -3;
        p_coord_val_49[-3] = 0xe9f5;
        ui_window_00a6();
        p_coord_val_50[3] = (int)p_stack_buf_12;
        p_coord_val_50[2] = coord_val_26;
        p_coord_val_50[1] = (int)p_text_dest_57;
        *p_coord_val_50 = coord_val_27;
        p_coord_val_50[-1] = 0x23a5;
        p_coord_val_50[-2] = 0xea0d;
        ui_window_00a6();
      }
LAB_1e4c_0612:
      *(uint *)0xced6 = (uint)p_stack_buf_2a;
      *(undefined2 *)0xced8 = local_word_28;
      *(uint *)0xceda = local_word_26;
      *(undefined2 *)0xcedc = p_stack_buf_24;
      *(uint *)0x1636 = local_word_22;
      *(int *)0x1638 = (int)p_stack_buf_20;
      *(int *)0xce0 = (int)p_stack_buf_1e;
      *(undefined2 *)0xce2 = (undefined2)local_word_1c;
      *(undefined2 *)0x163a = local_word_1c._2_2_;
      *(undefined2 *)0x163c = local_word_18;
      *(int *)0x1240 = *(int *)0x1240 + -1;
      *(int *)0xcb56 = param_arg2;
      *(int *)0xcb58 = (int)param_arg3;
      return param_arg3;
    case (code *)0x16:
      break;
    case (code *)0x17:
      *src_index_si = word_val_67;
      *(char *)src_index_si = (char)*src_index_si + char_code_21;
      is_valid_68 = p_text_dest_30 + 0x41 < (code *)*(uint *)0x47e;
      if ((code *)*(uint *)0x47e < p_text_dest_30 + 0x41) {
        coord_val_26 = *(int *)0x47e + (int)p_text_dest_57 * -2;
        is_valid_68 = coord_val_26 == 0;
        if (coord_val_26 < 2) {
          *(undefined2 *)0x48c = 0x10;
        }
        else {
          is_valid_68 = (int)(p_text_dest_30 + coord_val_26 + -1) * 8 < 0;
          *(int *)0x48c = (int)(p_text_dest_30 + coord_val_26 + -1) * 0x10;
        }
      }
      p_text_dest_71 = (code *)swi(0x21);
      p_text_dest_57 = (code *)(*p_text_dest_71)();
      if (is_valid_68) {
        p_text_dest_57 = (code *)0xfffe;
        *(undefined2 *)0x486 = 0xfffe;
        *(undefined2 *)0x488 = 0xfffe;
      }
      return p_text_dest_57;
    case (code *)0x18:
      char_code_32 = is_valid_33 + char_code_32;
      p_text_dest_30 = (code *)CONCAT11(char_code_32,(char)p_text_dest_30);
      coord_val_26 = word_val_24 - 1;
      p_text_dest_57 = local_word_2;
      if (coord_val_26 != 0 && char_code_32 == '\0') {
        p_flags_val_58 = (undefined2 *)((int)&local_word_4 + word_val_24 + 1);
        *(uint *)(p_text_dest_30 + (int)src_index_si) = word_val_67;
        goto LAB_1718_059d;
      }
      do {
        coord_val_27 = *(int *)((int)p_flags_val_58 + -0x62) * 0xe0 + 0x1f94;
        local_word_2 = p_text_dest_57;
        *(int *)((int)p_flags_val_58 + -0x52) = coord_val_27;
        *(undefined2 *)((int)p_flags_val_58 + -0x50) = 0x34bd;
        p_text_dest_30 = p_text_dest_57 + coord_val_27;
        char_code_11 = *p_text_dest_30;
        *(undefined2 *)((int)p_flags_val_58 + -0x4e) = p_text_dest_30;
        *(undefined2 *)((int)p_flags_val_58 + -0x4c) = 0x34bd;
        p_text_dest_57 = local_word_2;
        if (char_code_11 != (code)0x0) {
          word_val_64 = *(undefined2 *)((int)p_flags_val_58 + -0x50);
          coord_val_26 = *(int *)((int)p_flags_val_58 + -0x52) + *(int *)((int)p_flags_val_58 + -0x56) * coord_val_26;
          *(undefined2 *)((int)p_flags_val_58 + -0x4a) = word_val_64;
          *(int *)((int)p_flags_val_58 + -0x48) = coord_val_26;
          src_index_si = (uint *)(coord_val_26 + 2);
          word_val_24 = *src_index_si;
          *(undefined2 *)((int)p_flags_val_58 + -0x46) = word_val_64;
          if (word_val_24 == *(uint *)(p_text_dest_30 + 2)) {
LAB_1718_059d:
            if ((*(int *)(*(int *)((int)p_flags_val_58 + -0x48) + 6) == *(int *)(p_text_dest_30 + 6)) &&
               (*(int *)(p_text_dest_30 + 4) + -1 == *(int *)(*(int *)((int)p_flags_val_58 + -0x48) + 8))) {
              word_val_65 = *(undefined2 *)(p_text_dest_30 + 8);
              word_val_64 = *(undefined2 *)((int)p_flags_val_58 + -0x4a);
              coord_val_26 = *(int *)((int)p_flags_val_58 + -0x48);
              *(undefined2 *)(coord_val_26 + 8) = word_val_65;
              *(undefined2 *)((int)p_flags_val_58 + -0x42) = word_val_65;
              word_val_24 = *(uint *)(coord_val_26 + 6);
              local_word_4._0_1_ = (char)word_val_24;
              local_word_6._0_1_ = (char)((int)word_val_24 >> 0xf);
              coord_val_27 = (CONCAT11((char)local_word_6,(char)local_word_6) - ((int)*src_index_si >> 0xf)) -
                       (uint)(word_val_24 < *src_index_si);
              local_word_4._0_1_ = (char)coord_val_27;
              local_word_4._1_1_ = (byte)((uint)coord_val_27 >> 8);
              word_val_64 = *(undefined2 *)((int)p_flags_val_58 + -0x4a);
              local_word_4._0_1_ = (char)word_val_66;
              local_word_4._1_1_ = (byte)((uint)word_val_66 >> 8);
              word_val_66 = 0x280f;
              local_word_6._0_1_ = 0x90;
              local_word_6._1_1_ = 0x77;
              word_val_72 = preferences_0008();
              *(undefined2 *)(coord_val_26 + 0xc) = (int)((ulong)word_val_72 >> 0x10);
              *(undefined2 *)(coord_val_26 + 10) = (int)word_val_72;
              *(undefined1 *)*(undefined2 *)((int)p_flags_val_58 + -0x4e) = 0;
              *(int *)0xca2 = *(int *)0xca2 + -1;
              *(int *)((int)p_flags_val_58 + -0x58) = *(int *)((int)p_flags_val_58 + -0x58) + 1;
            }
          }
          coord_val_26 = *(int *)((int)p_flags_val_58 + -0x56) * 0xe;
          local_word_4._0_1_ = (char)coord_val_26;
          local_word_4._1_1_ = (byte)((uint)coord_val_26 >> 8);
          coord_val_27 = *(int *)((int)p_flags_val_58 + -0x62) * 0xe0 + 0x1f94;
          *(int *)((int)p_flags_val_58 + -0x40) = coord_val_27;
          *(undefined2 *)((int)p_flags_val_58 + -0x3e) = 0x34bd;
          coord_val_27 = coord_val_27 + coord_val_26;
          *(int *)((int)p_flags_val_58 + -0x3c) = coord_val_27;
          *(undefined2 *)((int)p_flags_val_58 + -0x3a) = 0x34bd;
          p_coord_val_29 = (int *)(coord_val_27 + 4);
          coord_val_26 = *p_coord_val_29;
          coord_val_27 = *(int *)((int)p_flags_val_58 + -0x54);
          *(undefined2 *)((int)p_flags_val_58 + -0x38) = 0x34bd;
          word_val_64 = *(undefined2 *)((int)p_flags_val_58 + -0x3e);
          coord_val_61 = *(int *)((int)p_flags_val_58 + -0x40) + coord_val_27 * 0xe;
          coord_val_27 = *(int *)(coord_val_61 + 4);
          *(undefined2 *)((int)p_flags_val_58 + -0x36) = p_coord_val_29;
          *(undefined2 *)((int)p_flags_val_58 + -0x34) = word_val_64;
          *(int *)((int)p_flags_val_58 + -0x32) = coord_val_61;
          p_text_dest_57 = local_word_2;
          if (((coord_val_26 == coord_val_27) &&
              (*(int *)(*(int *)((int)p_flags_val_58 + -0x3c) + 8) == *(int *)(coord_val_61 + 8))) &&
             (*(int *)(coord_val_61 + 2) + -1 == *(int *)(*(int *)((int)p_flags_val_58 + -0x3c) + 6))) {
            coord_val_26 = *(int *)((int)p_flags_val_58 + -0x3c);
            *(undefined2 *)(coord_val_26 + 6) = *(undefined2 *)(coord_val_61 + 6);
            local_word_4._0_1_ = (char)word_val_66;
            local_word_4._1_1_ = (byte)((uint)word_val_66 >> 8);
            word_val_66 = 0x280f;
            local_word_6._0_1_ = 0x6c;
            local_word_6._1_1_ = 0x78;
            word_val_72 = preferences_0008();
            word_val_64 = *(undefined2 *)((int)p_flags_val_58 + -0x3a);
            *(undefined2 *)(coord_val_26 + 0xc) = (int)((ulong)word_val_72 >> 0x10);
            *(undefined2 *)(coord_val_26 + 10) = (int)word_val_72;
            *(undefined1 *)*(undefined2 *)((int)p_flags_val_58 + -0x32) = 0;
            *(int *)0xca2 = *(int *)0xca2 + -1;
            *(int *)((int)p_flags_val_58 + -0x58) = *(int *)((int)p_flags_val_58 + -0x58) + 1;
            p_text_dest_57 = local_word_2;
          }
        }
        do {
          local_word_2 = p_text_dest_57;
          *(int *)((int)p_flags_val_58 + -0x54) = *(int *)((int)p_flags_val_58 + -0x54) + 1;
          p_text_dest_57 = local_word_2;
          while (0xf < *(int *)((int)p_flags_val_58 + -0x54)) {
            do {
              local_word_2 = p_text_dest_57;
              *(int *)((int)p_flags_val_58 + -0x56) = *(int *)((int)p_flags_val_58 + -0x56) + 1;
              p_text_dest_57 = local_word_2;
              while (0xf < *(int *)((int)p_flags_val_58 + -0x56)) {
                if (*(int *)((int)p_flags_val_58 + -0x58) == 0) {
                  do {
                    local_word_2 = p_text_dest_57;
                    *(undefined2 *)((int)p_flags_val_58 + -0x58) = 0;
                    *(undefined2 *)((int)p_flags_val_58 + -0x56) = 0;
                    p_text_dest_57 = local_word_2;
                    while( true ) {
                      p_text_dest_30 = (code *)*(int *)((int)p_flags_val_58 + -0x56);
                      local_word_2 = p_text_dest_57;
                      if (0xe < (int)p_text_dest_30) break;
                      coord_val_26 = (int)p_text_dest_30 * 0xe;
                      local_word_4._0_1_ = (char)coord_val_26;
                      local_word_4._1_1_ = (byte)((uint)coord_val_26 >> 8);
                      if (*(char *)(*(int *)((int)p_flags_val_58 + -0x62) * 0xe0 + 0x1f94 + coord_val_26) != '\0'
                         ) {
                        *(int *)((int)p_flags_val_58 + -0x54) = *(int *)((int)p_flags_val_58 + -0x56) + 1;
                        p_text_dest_57 = local_word_2;
                        while (*(int *)((int)p_flags_val_58 + -0x54) < 0x10) {
                          if (*(int *)((int)p_flags_val_58 + -0x56) != *(int *)((int)p_flags_val_58 + -0x54)) {
                            coord_val_26 = *(int *)((int)p_flags_val_58 + -0x54) * 0xe;
                            local_word_4._0_1_ = (char)coord_val_26;
                            local_word_4._1_1_ = (byte)((uint)coord_val_26 >> 8);
                            coord_val_27 = *(int *)((int)p_flags_val_58 + -0x62) * 0xe0 + 0x1f94;
                            local_word_2 = p_text_dest_57;
                            *(int *)((int)p_flags_val_58 + -0x30) = coord_val_27;
                            *(undefined2 *)((int)p_flags_val_58 + -0x2e) = 0x34bd;
                            p_text_dest_28 = (char *)(coord_val_27 + coord_val_26);
                            char_code_21 = *p_text_dest_28;
                            *(undefined2 *)((int)p_flags_val_58 + -0x2c) = p_text_dest_28;
                            *(undefined2 *)((int)p_flags_val_58 + -0x2a) = 0x34bd;
                            p_text_dest_57 = local_word_2;
                            if (char_code_21 != '\0') {
                              word_val_64 = *(undefined2 *)((int)p_flags_val_58 + -0x2e);
                              coord_val_61 = *(int *)((int)p_flags_val_58 + -0x30) +
                                       *(int *)((int)p_flags_val_58 + -0x56) * 0xe;
                              *(undefined2 *)((int)p_flags_val_58 + -0x28) = word_val_64;
                              *(int *)((int)p_flags_val_58 + -0x26) = coord_val_61;
                              coord_val_26 = *(int *)(coord_val_61 + 0xc);
                              word_val_24 = *(uint *)(coord_val_61 + 10);
                              *(undefined2 *)((int)p_flags_val_58 + -0x24) = word_val_64;
                              word_val_64 = *(undefined2 *)((int)p_flags_val_58 + -0x2a);
                              coord_val_27 = *(int *)(p_text_dest_28 + 0xc);
                              word_val_67 = *(uint *)(p_text_dest_28 + 10);
                              *(uint *)((int)p_flags_val_58 + -0x22) = word_val_24;
                              *(undefined2 *)((int)p_flags_val_58 + -0x1e) = p_text_dest_28 + 10;
                              *(undefined2 *)((int)p_flags_val_58 + -0x1c) = word_val_64;
                              *(undefined2 *)((int)p_flags_val_58 + -0x1a) = (uint *)(coord_val_61 + 10);
                              p_text_dest_57 = local_word_2;
                              if ((coord_val_26 <= coord_val_27) && ((coord_val_26 < coord_val_27 || (word_val_24 < word_val_67)))) {
                                word_val_64 = *(undefined2 *)((int)p_flags_val_58 + -0x28);
                                coord_val_27 = *(int *)((int)p_flags_val_58 + -0x26);
                                word_val_65 = *(undefined2 *)(coord_val_27 + 2);
                                *(undefined2 *)((int)p_flags_val_58 + -0x60) = word_val_65;
                                *(undefined2 *)((int)p_flags_val_58 + -0x18) = word_val_64;
                                word_val_64 = *(undefined2 *)((int)p_flags_val_58 + -0x28);
                                coord_val_61 = *(int *)((int)p_flags_val_58 + -0x26);
                                *(undefined2 *)((int)p_flags_val_58 + -0x5e) = *(undefined2 *)(coord_val_61 + 4);
                                *(undefined2 *)((int)p_flags_val_58 + -0x16) = word_val_64;
                                word_val_64 = *(undefined2 *)((int)p_flags_val_58 + -0x28);
                                coord_val_13 = *(int *)((int)p_flags_val_58 + -0x26);
                                *(undefined2 *)((int)p_flags_val_58 + -0x5c) = *(undefined2 *)(coord_val_13 + 6);
                                *(undefined2 *)((int)p_flags_val_58 + -0x14) = word_val_64;
                                word_val_64 = *(undefined2 *)((int)p_flags_val_58 + -0x28);
                                *(undefined2 *)((int)p_flags_val_58 + -0x12) = (undefined2 *)(coord_val_61 + 4);
                                coord_val_61 = *(int *)((int)p_flags_val_58 + -0x26);
                                *(undefined2 *)((int)p_flags_val_58 + -0x5a) = *(undefined2 *)(coord_val_61 + 8);
                                word_val_14 = *(undefined2 *)((int)p_flags_val_58 + -0x22);
                                *(int *)((int)p_flags_val_58 + -0x6c) = coord_val_26;
                                *(undefined2 *)((int)p_flags_val_58 + -0x6e) = word_val_14;
                                *(undefined2 *)((int)p_flags_val_58 + -0x10) = word_val_64;
                                word_val_64 = *(undefined2 *)((int)p_flags_val_58 + -0x2a);
                                *(undefined2 *)((int)p_flags_val_58 + -0xe) = (undefined2 *)(coord_val_61 + 8);
                                coord_val_26 = *(int *)((int)p_flags_val_58 + -0x2c);
                                word_val_14 = *(undefined2 *)(coord_val_26 + 2);
                                *(undefined2 *)((int)p_flags_val_58 + -0xc) = word_val_64;
                                *(undefined2 *)(coord_val_27 + 2) = word_val_14;
                                coord_val_27 = *(int *)((int)p_flags_val_58 + -0x2c);
                                word_val_14 = *(undefined2 *)(coord_val_27 + 4);
                                *(undefined2 *)((int)p_flags_val_58 + -10) =
                                     *(undefined2 *)((int)p_flags_val_58 + -0x2a);
                                word_val_64 = *(undefined2 *)((int)p_flags_val_58 + -0x16);
                                *(undefined2 *)((int)p_flags_val_58 + -8) = (undefined2 *)(coord_val_26 + 2);
                                *(undefined2 *)*(undefined2 *)((int)p_flags_val_58 + -0x12) = word_val_14;
                                coord_val_26 = *(int *)((int)p_flags_val_58 + -0x2c);
                                word_val_64 = *(undefined2 *)(coord_val_26 + 6);
                                *(undefined2 *)((int)p_flags_val_58 + -6) =
                                     *(undefined2 *)((int)p_flags_val_58 + -0x2a);
                                *(undefined2 *)(coord_val_13 + 6) = word_val_64;
                                coord_val_61 = *(int *)((int)p_flags_val_58 + -0x2c);
                                word_val_14 = *(undefined2 *)(coord_val_61 + 8);
                                *(undefined2 *)((int)p_flags_val_58 + -4) =
                                     *(undefined2 *)((int)p_flags_val_58 + -0x2a);
                                word_val_64 = *(undefined2 *)((int)p_flags_val_58 + -0x10);
                                *(undefined2 *)((int)p_flags_val_58 + -2) = (undefined2 *)(coord_val_26 + 6);
                                *(undefined2 *)*(undefined2 *)((int)p_flags_val_58 + -0xe) = word_val_14;
                                word_val_14 = *(undefined2 *)*(int *)((int)p_flags_val_58 + -0x1e);
                                word_val_64 = *(undefined2 *)((int)p_flags_val_58 + -0x24);
                                p_flags_val_15 = (undefined2 *)*(undefined2 *)((int)p_flags_val_58 + -0x1a);
                                p_flags_val_15[1] = ((undefined2 *)*(int *)((int)p_flags_val_58 + -0x1e))[1];
                                *p_flags_val_15 = word_val_14;
                                *(undefined2 *)*(undefined2 *)((int)p_flags_val_58 + -8) = word_val_65;
                                *(undefined2 *)(coord_val_27 + 4) = *(undefined2 *)((int)p_flags_val_58 + -0x5e);
                                *(undefined2 *)*(undefined2 *)((int)p_flags_val_58 + -2) =
                                     *(undefined2 *)((int)p_flags_val_58 + -0x5c);
                                *(undefined2 *)(coord_val_61 + 8) = *(undefined2 *)((int)p_flags_val_58 + -0x5a);
                                word_val_65 = *(undefined2 *)((int)p_flags_val_58 + -0x6e);
                                word_val_64 = *(undefined2 *)((int)p_flags_val_58 + -0x1c);
                                p_flags_val_15 = (undefined2 *)*(undefined2 *)((int)p_flags_val_58 + -0x1e);
                                p_flags_val_15[1] = *(undefined2 *)((int)p_flags_val_58 + -0x6c);
                                *p_flags_val_15 = word_val_65;
                                *(int *)((int)p_flags_val_58 + -0x58) = *(int *)((int)p_flags_val_58 + -0x58) + 1;
                                p_text_dest_57 = local_word_2;
                              }
                            }
                          }
                          local_word_2 = p_text_dest_57;
                          *(int *)((int)p_flags_val_58 + -0x54) = *(int *)((int)p_flags_val_58 + -0x54) + 1;
                          p_text_dest_57 = local_word_2;
                        }
                      }
                      local_word_2 = p_text_dest_57;
                      *(int *)((int)p_flags_val_58 + -0x56) = *(int *)((int)p_flags_val_58 + -0x56) + 1;
                      p_text_dest_57 = local_word_2;
                    }
                  } while (*(int *)((int)p_flags_val_58 + -0x58) != 0);
                  *(int *)((int)p_flags_val_58 + -0x62) = *(int *)((int)p_flags_val_58 + -0x62) + 1;
                  p_text_dest_57 = local_word_2;
                  if (1 < *(int *)((int)p_flags_val_58 + -0x62)) {
                    return p_text_dest_30;
                  }
                }
                local_word_2 = p_text_dest_57;
                *(undefined2 *)((int)p_flags_val_58 + -0x58) = 0;
                *(undefined2 *)((int)p_flags_val_58 + -0x56) = 0;
                p_text_dest_57 = local_word_2;
              }
              coord_val_26 = *(int *)((int)p_flags_val_58 + -0x56) * 0xe;
              local_word_4._0_1_ = (char)coord_val_26;
              local_word_4._1_1_ = (byte)((uint)coord_val_26 >> 8);
            } while (*(char *)(*(int *)((int)p_flags_val_58 + -0x62) * 0xe0 + 0x1f94 + coord_val_26) == '\0');
            local_word_2 = p_text_dest_57;
            *(undefined2 *)((int)p_flags_val_58 + -0x54) = 0;
            p_text_dest_57 = local_word_2;
          }
        } while (*(int *)((int)p_flags_val_58 + -0x56) == *(int *)((int)p_flags_val_58 + -0x54));
        coord_val_26 = 0xe;
        local_word_4._0_1_ = (char)(*(int *)((int)p_flags_val_58 + -0x54) * 0xe);
        local_word_4._1_1_ = (byte)((uint)(*(int *)((int)p_flags_val_58 + -0x54) * 0xe) >> 8);
      } while( true );
    case (code *)0x19:
      p_text_dest_30 = (code *)*(uint *)0x570;
      if (reg_in_dx != word_val_24 || p_text_dest_57 != p_text_dest_30) {
        local_word_92 = 0xd;
        local_word_90 = *src_index_si;
        local_word_8e = *(undefined2 *)CONCAT11(local_word_6._1_1_,(char)local_word_6);
        word_val_64 = (undefined2)(CONCAT13(param_arg3._1_1_,CONCAT12(param_arg3._0_1_,param_arg2)) >> 0x10);
        local_word_8c = *(undefined2 *)(param_arg2 + 6);
        local_coord_8a = 0;
        local_word_86 = *(undefined2 *)(param_arg2 + 0xc);
        local_word_88 = *(undefined2 *)(param_arg2 + 10);
        if (word_val_24 != 0 || p_text_dest_30 != (code *)0x0) {
          local_word_6 = (code *)&local_word_92;
          local_word_8._0_1_ = 0;
          local_word_8._1_1_ = 0x10;
          word_val_66 = 0x119a;
          local_flag_9 = 0x26;
          p_stack_buf_84 = p_text_dest_30;
          local_word_82 = word_val_24;
          local_word_4._0_1_ = word_val_17;
          local_word_4._1_1_ = is_valid_22;
          ui_main_menu_09cb();
        }
        local_word_92 = 0xc;
        word_val_64 = (undefined2)(CONCAT13(param_arg3._1_1_,CONCAT12(param_arg3._0_1_,param_arg2)) >> 0x10);
        local_word_90 = *(int *)(param_arg2 + 2);
        local_word_8e = *(uint *)(param_arg2 + 4);
        local_word_8c = *(uint *)(param_arg2 + 6);
        local_coord_8a = 0;
        local_word_86 = *(undefined2 *)(param_arg2 + 0xc);
        local_word_88 = *(undefined2 *)(param_arg2 + 10);
        local_word_82 = local_word_94;
        p_stack_buf_84 = (code *)local_coord_96;
        if (local_word_94 != 0 || local_coord_96 != 0) {
          local_word_6 = (code *)&local_word_92;
          local_word_8._0_1_ = (undefined1)word_val_66;
          local_word_8._1_1_ = (byte)((uint)word_val_66 >> 8);
          word_val_66 = 0x119a;
          local_flag_9 = 0x26;
          local_word_4._0_1_ = word_val_17;
          local_word_4._1_1_ = is_valid_22;
          ui_main_menu_09cb();
        }
      }
      *(uint *)0x572 = local_word_94;
      *(int *)0x570 = local_coord_96;
      if (0 < *(int *)(param_arg2 + 6)) {
        local_word_4._0_1_ = 0;
        local_word_4._1_1_ = 0;
        local_word_6._0_1_ = 0x12;
        local_word_6._1_1_ = 0;
        local_word_8._0_1_ = 0x1d;
        local_word_8._1_1_ = 0;
        local_flag_9 = (byte)(local_word_94 >> 8);
        word_val_66 = 8000;
        picture_03e2();
      }
      coord_val_26 = *(int *)0x570;
      word_val_64 = (undefined2)(CONCAT13(param_arg3._1_1_,CONCAT12(param_arg3._0_1_,param_arg2)) >> 0x10);
      *(undefined2 *)(param_arg2 + 0x10) = *(undefined2 *)0x572;
      *(int *)(param_arg2 + 0xe) = coord_val_26;
      if (*(int *)0x572 == 0 && *(int *)0x570 == 0) {
        p_stack_buf_9e = (code *)0x0;
      }
      else {
        p_stack_buf_9e = (code *)*(int *)0x570;
        *(undefined2 *)(param_arg2 + 0x10) = *(undefined2 *)0x572;
        *(int *)(param_arg2 + 0xe) = (int)p_stack_buf_9e;
        if (*(int *)CONCAT13(param_arg3._1_1_,CONCAT12(param_arg3._0_1_,param_arg2)) != 0) {
          local_word_4._0_1_ = param_arg3._0_1_;
          local_word_6._0_1_ = (undefined1)param_arg2;
          local_word_8._0_1_ = (undefined1)word_val_66;
          local_word_8._1_1_ = (byte)((uint)word_val_66 >> 8);
          word_val_66 = 0x1f1e;
          local_flag_9 = 0x27;
          p_stack_buf_9e = (code *)FUN_1f1e_0030();
        }
        p_coord_val_4 = (int *)CONCAT13(param_arg3._1_1_,CONCAT12(param_arg3._0_1_,param_arg2));
        word_val_64 = (undefined2)((ulong)p_coord_val_4 >> 0x10);
        if (*p_coord_val_4 != 0) {
          if (*(int *)(param_arg2 + 0x10) == 0 && *(int *)(param_arg2 + 0xe) == 0) {
            p_stack_buf_9e = (code *)0x0;
          }
          else {
            word_val_65 = (undefined2)((ulong)*(undefined4 *)(param_arg2 + 0xe) >> 0x10);
            coord_val_26 = (int)*(undefined4 *)(param_arg2 + 0xe);
            p_stack_buf_9c[0] = (code *)*(int *)(coord_val_26 + 0x3c);
            p_stack_buf_9e = (code *)*(int *)(coord_val_26 + 0x3a);
            if (p_stack_buf_9c[0] != (code *)0x0 || p_stack_buf_9e != (code *)0x0) {
              local_word_4._0_1_ = param_arg3._0_1_;
              local_word_6._0_1_ = (undefined1)param_arg2;
              local_word_8._0_1_ = (undefined1)word_val_66;
              local_word_8._1_1_ = (byte)((uint)word_val_66 >> 8);
              local_flag_9 = 0x27;
              p_stack_buf_9e = (code *)(*p_stack_buf_9e)();
            }
          }
        }
      }
      return p_stack_buf_9e;
    case (code *)0x1a:
      goto LAB_119a_1cea;
    case (code *)0x1c:
      local_word_4 = p_text_dest_57 + 1;
      local_word_6 = (code *)(CONCAT11(local_flag_9,local_word_a) + 1);
      local_word_8._0_1_ = 0;
      local_word_8._1_1_ = 0x10;
      local_flag_9 = 0x8c;
      map_view_0c2d();
      coord_val_26 = (int)local_word_6;
      local_word_2 = local_word_4;
      if ((*(uint *)(param_arg2 + 0x2c) & 1) == 0) {
        local_word_6._0_1_ = (undefined1)local_word_8;
        local_word_6._1_1_ = local_word_8._1_1_;
        local_word_8._0_1_ = 0x32;
        local_word_8._1_1_ = local_flag_9;
        local_flag_9 = 0x19;
        p_text_dest_57 = (code *)ui_controls_15bd();
        local_word_4 = (code *)coord_val_26;
      }
      else {
        local_word_6._0_1_ = (undefined1)local_word_8;
        local_word_6._1_1_ = local_word_8._1_1_;
        local_word_8._0_1_ = 0x32;
        local_word_8._1_1_ = local_flag_9;
        local_flag_9 = 0x19;
        p_text_dest_57 = (code *)ui_controls_16c9();
        local_word_4 = (code *)coord_val_26;
      }
      return p_text_dest_57;
    case (code *)0x1d:
      goto switchD_1000_f905_caseD_1d;
    case (code *)0x1e:
      goto switchD_1000_f905_caseD_1e;
    case (code *)0x1f:
      p_text_dest_71 = (code *)swi(0x21);
      (*p_text_dest_71)();
      pcRam000104aa = p_text_dest_30;
      uRam000104ac = word_val_67;
      main_crt_08bb();
      word_val_31 = (undefined1)((uint)p_text_dest_30 >> 8);
      p_text_dest_71 = (code *)swi(0x10);
      p_text_dest_57 = (code *)(*p_text_dest_71)();
      uRam00010465 = word_val_31;
      return p_text_dest_57;
    case (code *)0x20:
      goto switchD_1000_f905_caseD_20;
    case (code *)0x21:
      local_word_4._0_1_ = 0xe7;
      local_word_4._1_1_ = 0xf;
      local_flag_9 = 0x10;
      local_word_6._0_1_ = (undefined1)local_word_8;
      local_word_6._1_1_ = local_word_8._1_1_;
      local_word_8 = stack_arr_6e;
      word_val_72 = airfields_00c4();
      *(undefined2 *)0xdba = (int)((ulong)word_val_72 >> 0x10);
      *(undefined2 *)0xdb8 = (int)word_val_72;
      if (local_coord_74 == 0 && local_coord_76 == 0) {
        local_word_4._0_1_ = 0xea;
        local_word_4._1_1_ = 0xf;
        local_word_6._0_1_ = 3;
        local_word_6._1_1_ = 0;
        p_text_dest_71 = (code *)swi(0x3f);
        local_word_2._0_1_ = word_val_16;
        local_word_2._1_1_ = word_val_19;
        char_code_21 = (*p_text_dest_71)();
        p_text_dest_30 = p_text_dest_30 + -1;
        p_text_dest_2 = (char *)((int)p_flags_val_63 + CONCAT11(local_word_2._1_1_,(undefined1)local_word_2) + 0x6c4);
        *p_text_dest_2 = *p_text_dest_2 + char_code_21;
      }
      local_word_2._0_1_ = 0;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0;
      local_word_4._1_1_ = 0;
      local_word_6._0_1_ = (char)*(undefined2 *)0xdba;
      local_word_6._1_1_ = (byte)((uint)*(undefined2 *)0xdba >> 8);
      local_word_8._0_1_ = (undefined1)*(undefined2 *)0xdb8;
      local_word_8._1_1_ = (byte)((uint)*(undefined2 *)0xdb8 >> 8);
      local_flag_9 = 0x25;
      digi_sound_002e();
      p_text_dest_71 = (code *)swi(0x3f);
      (*p_text_dest_71)();
      word_val_66 = LocalDescriptorTableRegister();
      *(undefined2 *)(p_text_dest_30 + (int)src_index_si) = word_val_66;
      local_word_2._0_1_ = 0x96;
      local_word_2._1_1_ = 0x28;
      local_word_4._0_1_ = 100;
      local_word_4._1_1_ = 0xbf;
      detect_00d2();
      p_text_dest_71 = (code *)swi(0x3f);
      is_valid_22 = (*p_text_dest_71)();
      p_text_dest_30[(int)src_index_si] =
           (code)((char)p_text_dest_30[(int)src_index_si] +
                 ((is_valid_22 | (byte)p_text_dest_30[(int)src_index_si]) +
                  (9 < ((is_valid_22 | (byte)p_text_dest_30[(int)src_index_si]) & 0xf) | reg_in_af) * -6 & 0xf));
      p_text_dest_71 = (code *)swi(0x3f);
      (*p_text_dest_71)();
      p_text_dest_71 = (code *)swi(0x3f);
      char_code_21 = (*p_text_dest_71)();
      p_text_dest_30[(int)src_index_si] = (code)((char)p_text_dest_30[(int)src_index_si] + char_code_21);
      coordinates_0d00();
      p_text_dest_71 = (code *)swi(0x3f);
      coord_val_26 = (*p_text_dest_71)();
      return (code *)(coord_val_26 + 0x474);
    }
  } while( true );
switchD_1000_f905_caseD_1e:
  reg_in_dx = CONCAT11(0x8c,word_val_25);
  src_index_si = (uint *)((int)src_index_si + 1);
  word_val_24 = *(uint *)p_text_dest_30 & 0xfff9;
  *(uint *)p_text_dest_30 = word_val_24 | 0x5e89;
  if ((*caller_stack_0000fff0 >> 1 & 3) != local_word_64) {
    local_flag_62 = local_flag_62 | 1;
  }
  goto LAB_1f40_04ed;
switchD_1000_f905_caseD_1d:
  do {
    coord_val_27 = CONCAT11((char)(word_val_24 >> 8),0x40);
    local_word_8 = (undefined1 *)(((char)p_text_dest_30[-0x3102] * coord_val_26) / coord_val_27);
    local_word_6 = (code *)(((char)p_text_dest_30[-0x3101] * coord_val_26) / coord_val_27);
    local_word_4 = (code *)(((char)p_text_dest_30[-0x3100] * coord_val_26) / coord_val_27);
    local_flag_9 = (byte)((uint)local_word_4 >> 8);
    map_view_1183();
    coord_val_26 = (int)local_word_4 + 1;
    while (0xf < coord_val_26) {
      do {
        is_valid_22 = in(0x3da);
      } while ((is_valid_22 & 8) != 0);
      do {
        is_valid_22 = in(0x3da);
      } while ((is_valid_22 & 8) == 0);
      local_word_6 = (code *)((int)local_word_6 + -8);
      if ((int)local_word_6 < 0) {
        coord_val_26 = 0;
        while (local_word_4._1_1_ = (byte)((uint)coord_val_26 >> 8), is_valid_22 = local_word_4._1_1_, coord_val_26 < 0x10) {
          local_word_4._0_1_ = 0;
          local_word_4._1_1_ = 0;
          local_word_6._0_1_ = 0;
          local_word_6._1_1_ = 0;
          local_word_8._0_1_ = 0;
          local_word_8._1_1_ = 0;
          local_flag_9 = is_valid_22;
          map_view_1183();
          coord_val_26 = CONCAT11(local_word_4._1_1_,(char)local_word_4) + 1;
        }
        *(undefined2 *)0xcdc = 1;
        local_word_4._0_1_ = 0xe3;
        local_word_4._1_1_ = 0x19;
        local_word_6._0_1_ = 0x9e;
        local_word_6._1_1_ = 0xb0;
        p_text_dest_57 = (code *)map_view_153f();
        return p_text_dest_57;
      }
      coord_val_26 = 0;
    }
    word_val_24 = 0;
    p_text_dest_30 = (code *)(coord_val_26 * 3);
    coord_val_26 = (int)local_word_6;
  } while( true );
LAB_13f2_168e:
  while( true ) {
    p_stack_buf_24 = (uint *)((int)p_text_dest_57 * 2 + 0x1a34);
    word_val_64 = *(undefined2 *)((int)p_text_dest_57 * 2 + 0x1a36);
    local_word_4._0_1_ = (char)word_val_64;
    local_word_4._1_1_ = (byte)((uint)word_val_64 >> 8);
    local_word_6._0_1_ = (char)*p_stack_buf_24;
    local_word_6._1_1_ = (byte)(*p_stack_buf_24 >> 8);
    local_word_22 = 0x34bd;
    local_word_8._0_1_ = (undefined1)word_val_66;
    local_word_8._1_1_ = (byte)((uint)word_val_66 >> 8);
    local_flag_9 = 0x55;
    picture_03e2();
    local_word_2._0_1_ = (undefined1)p_stack_buf_24[2];
    local_word_2._1_1_ = (undefined1)(p_stack_buf_24[2] >> 8);
    local_word_4._0_1_ = 0x40;
    local_word_4._1_1_ = 0x1f;
    word_val_66 = 8000;
    local_word_6._0_1_ = 0x1f;
    local_word_6._1_1_ = 0x56;
    picture_03e2();
    local_coord_8a = local_coord_8a + 1;
    if (0x13 < local_coord_8a) break;
    p_stack_buf_12 = (code *)0x0;
    local_coord_14 = 9;
    p_stack_buf_16 = (code *)0x1d;
    p_text_dest_57 = (code *)(local_coord_8a * 4);
  }
  local_word_90 = 1;
  while (local_word_90 != 0) {
    local_word_90 = 0;
    for (local_coord_8a = 0; coord_val_26 = local_coord_8a, local_coord_8a < 0x14; local_coord_8a = local_coord_8a + 1) {
LAB_13f2_1730:
      local_coord_98 = coord_val_26 + 1;
      if (local_coord_98 < 0x14) {
        coord_val_26 = local_coord_98;
        if (local_coord_8a != local_coord_98) {
          p_stack_buf_20 = (uint *)(local_coord_8a * 2 + -0x32bc);
          local_word_8e = *p_stack_buf_20;
          p_stack_buf_1e = (uint *)(local_coord_98 * 2 + -0x32bc);
          local_word_8c = *p_stack_buf_1e;
          if (((-1 < (int)local_word_8e) && (-1 < (int)local_word_8c)) &&
             ((*(char *)(local_word_8e * 0x132 + 0x350) != '\0' &&
              (*(char *)(local_word_8c * 0x132 + 0x350) != '\0')))) {
            coord_val_27 = local_word_8e * 0x132;
            p_text_dest_28 = (char *)(coord_val_27 + 0x220);
            char_code_21 = *(char *)(coord_val_27 + 0x34f);
            local_word_1c._0_2_ = CONCAT11((char)((uint)coord_val_27 >> 8),char_code_21);
            local_word_1c._2_2_ = 0x34bd;
            p_text_dest_62 = (char *)(local_word_8c * 0x132 + 0x220);
            char_code_32 = *(char *)(local_word_8c * 0x132 + 0x34f);
            if (char_code_32 <= char_code_21) {
              if (char_code_21 != char_code_32) goto LAB_13f2_1730;
              word_val_24 = 0xffff;
              do {
                if (word_val_24 == 0) break;
                word_val_24 = word_val_24 - 1;
                p_text_dest_2 = p_text_dest_62;
                p_text_dest_62 = p_text_dest_62 + 1;
              } while (*p_text_dest_2 != '\0');
              word_val_24 = ~word_val_24;
              is_valid_70 = SBORROW2((int)p_text_dest_62,word_val_24);
              p_text_dest_62 = p_text_dest_62 + -word_val_24;
              is_valid_69 = (int)p_text_dest_62 < 0;
              is_valid_68 = p_text_dest_62 == (char *)0x0;
              do {
                if (word_val_24 == 0) break;
                word_val_24 = word_val_24 - 1;
                p_text_dest_6 = p_text_dest_62;
                p_text_dest_62 = p_text_dest_62 + 1;
                p_text_dest_2 = p_text_dest_28;
                p_text_dest_28 = p_text_dest_28 + 1;
                char_code_32 = *p_text_dest_6;
                char_code_21 = *p_text_dest_2;
                is_valid_70 = SBORROW1(char_code_21,char_code_32);
                is_valid_69 = (char)(char_code_21 - char_code_32) < '\0';
                is_valid_68 = char_code_21 == char_code_32;
              } while (is_valid_68);
              if (is_valid_68 || is_valid_70 != is_valid_69) goto LAB_13f2_1730;
            }
            *p_stack_buf_20 = local_word_8c;
            *p_stack_buf_1e = local_word_8e;
            local_word_90 = local_word_90 + 1;
          }
        }
        goto LAB_13f2_1730;
      }
    }
  }
  local_coord_96 = 0;
  local_word_94 = 0;
  local_coord_8a = 0;
  goto switchD_1000_f905_caseD_e;
switchD_1000_f905_caseD_3:
  do {
    local_word_4._0_1_ = 0x42;
    local_word_4._1_1_ = 0;
    local_word_6._0_1_ = (char)word_val_66;
    local_word_6._1_1_ = (byte)((uint)word_val_66 >> 8);
    local_word_8._0_1_ = 0xf4;
    local_word_8._1_1_ = 0x2e;
    coord_val_26 = fonts_0505();
    word_val_66 = 0x21c2;
    p_text_dest_57 = local_word_2;
    if (coord_val_26 == 0) {
      *(undefined2 *)p_stack_buf_16 = 0;
    }
    while( true ) {
      do {
        local_word_4a2 = local_word_4a2 + 1;
        do {
          p_stack_buf_488 = (byte *)CONCAT22(p_stack_buf_488._2_2_,(byte *)p_stack_buf_488 + 1);
          p_stack_buf_490 = p_stack_buf_490 + 1;
          while (0x1f < (int)p_stack_buf_490) {
            local_word_4._0_1_ = 0;
            local_word_4._1_1_ = 0;
            local_word_6._0_1_ = 0;
            local_word_6._1_1_ = 0;
            local_word_8._0_1_ = (undefined1)word_val_66;
            local_word_8._1_1_ = (byte)((uint)word_val_66 >> 8);
            word_val_66 = 0x119a;
            local_flag_9 = 0x2f;
            local_word_2 = p_text_dest_57;
            ui_main_menu_0960();
            local_coord_48e = local_coord_48e + 1;
            if (0x1f < local_coord_48e) {
              if (*(int *)0xd750 < 5) {
                local_word_4._0_1_ = (char)*(undefined2 *)0xd330;
                local_word_4._1_1_ = (byte)((uint)*(undefined2 *)0xd330 >> 8);
                local_word_6._0_1_ = (char)*(undefined2 *)0xd32e;
                local_word_6._1_1_ = (byte)((uint)*(undefined2 *)0xd32e >> 8);
                local_flag_9 = 7;
                p_stack_buf_12 = (code *)0x2f81;
                local_word_8._0_1_ = word_val_16;
                local_word_8._1_1_ = word_val_19;
                waypoints_00be();
                local_word_6._0_1_ = 0xdc;
                local_word_6._1_1_ = 7;
                local_flag_9 = (byte)((uint)stack_arr_80 >> 8);
                word_val_66 = 0x25e7;
                local_word_8._0_1_ = word_val_17;
                local_word_8._1_1_ = is_valid_22;
                local_word_4._0_1_ = word_val_16;
                local_word_4._1_1_ = word_val_19;
                long_val_73 = airfields_00c4();
                local_word_1c = long_val_73;
                local_word_1c = 0;
                if (long_val_73 != 0) {
                  local_word_4._0_1_ = 0;
                  local_word_4._1_1_ = 0;
                  local_word_6._0_1_ = 0;
                  local_word_6._1_1_ = 0;
                  local_word_8._0_1_ = (undefined1)((ulong)long_val_73 >> 0x10);
                  local_word_8._1_1_ = (byte)((ulong)long_val_73 >> 0x18);
                  local_flag_9 = (byte)((ulong)long_val_73 >> 8);
                  local_word_1c = long_val_73;
                  digi_sound_002e();
                  local_word_4._0_1_ = (char)((ulong)local_word_1c >> 0x10);
                  local_word_4._1_1_ = (byte)((ulong)local_word_1c >> 0x18);
                  local_word_6._0_1_ = (char)local_word_1c;
                  local_word_6._1_1_ = (byte)((ulong)local_word_1c >> 8);
                  local_word_8._0_1_ = 1;
                  local_word_8._1_1_ = 0;
                  local_flag_9 = 4;
                  p_stack_buf_12 = (code *)0x2fcb;
                  time_clock_016a();
                  local_word_4._0_1_ = (char)((ulong)local_word_1c >> 0x10);
                  local_word_4._1_1_ = (byte)((ulong)local_word_1c >> 0x18);
                  local_word_6._0_1_ = (char)local_word_1c;
                  local_word_6._1_1_ = (byte)((ulong)local_word_1c >> 8);
                  local_word_8._0_1_ = 0x25;
                  local_word_8._1_1_ = 0x26;
                  local_flag_9 = 0x2f;
                  airfields_0006();
                  return (code *)0x1;
                }
              }
              if (iRam0002ff06 != 0) {
                for (local_word_4a2 = 0; local_word_4a2 < 0x10; local_word_4a2 = local_word_4a2 + 1) {
                  coord_val_26 = local_word_4a2 * 2;
                  if (-1 < *(int *)(coord_val_26 + -0x48a8)) {
                    p_coord_val_60 = (int *)(coord_val_26 + -0x4868);
                    local_flag_9 = 0x34;
                    p_coord_val_29 = (int *)(coord_val_26 + -0x4888);
                    local_word_8._0_1_ = SUB21(p_coord_val_60,0);
                    local_word_8._1_1_ = (byte)((uint)p_coord_val_60 >> 8);
                    local_word_6._0_1_ = (char)p_coord_val_29;
                    local_word_6._1_1_ = (byte)((uint)p_coord_val_29 >> 8);
                    local_word_4._0_1_ = 0xbd;
                    local_word_4._1_1_ = 0x34;
                    if ((int)(uint)stack_arr_481[*p_coord_val_29 * 0x20 + *(int *)(coord_val_26 + -0x48a8) + 1] <
                        *p_coord_val_60) {
                      local_coord_49e = 1;
                      local_word_4._0_1_ = 0;
                      local_word_4._1_1_ = 4;
                      local_word_6._0_1_ = 0;
                      local_word_6._1_1_ = 0;
                      local_word_a = SUB21(stack_arr_481 + 1,0);
                      local_flag_9 = (byte)((uint)(stack_arr_481 + 1) >> 8);
                      word_val_64 = 0x2894;
                      local_word_8._0_1_ = word_val_17;
                      local_word_8._1_1_ = is_valid_22;
                      sb_driver_0002();
                      stack_arr_481
                      [*(int *)CONCAT11(local_word_6._1_1_,(char)local_word_6) * 0x20 + *(int *)0x3084 + 1]
                           = (byte)*(undefined2 *)CONCAT11(local_word_8._1_1_,(undefined1)local_word_8);
                      while (local_coord_49e != 0) {
                        local_word_4._0_1_ = 0;
                        local_word_4._1_1_ = 0;
                        local_word_6._0_1_ = 0;
                        local_word_6._1_1_ = 0;
                        local_word_8._0_1_ = (undefined1)word_val_64;
                        local_word_8._1_1_ = (byte)((uint)word_val_64 >> 8);
                        word_val_64 = 0x119a;
                        local_flag_9 = 0x30;
                        ui_main_menu_0960();
                        local_coord_49e = 0;
                        local_word_4a0 = 0x21;
                        for (local_coord_48e = 1; local_coord_48e < 0x1f; local_coord_48e = local_coord_48e + 1) {
                          for (p_stack_buf_490 = (code *)0x1; (int)p_stack_buf_490 < 0x1f;
                              p_stack_buf_490 = p_stack_buf_490 + 1) {
                            local_coord_492 = (int)(stack_arr_481[local_word_4a0 + 1] - 1) >>
                                         (*(byte *)(local_word_4a0 + -0x6210) & 0x1f);
                            is_valid_33 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0);
                            local_word_49c = (uint)is_valid_33;
                            is_valid_7 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x400);
                            local_word_49a = (uint)is_valid_7;
                            is_valid_8 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x800);
                            local_word_498 = (uint)is_valid_8;
                            is_valid_9 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0xc00);
                            local_word_496 = (uint)is_valid_9;
                            is_valid_10 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x1000);
                            local_word_494 = (uint)is_valid_10;
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x20) & 0x80)
                                  == 0x80) &&
                                (((((is_valid_7 & 1) != 0 || ((is_valid_8 & 1) != 0)) || ((is_valid_7 & 2) != 0))
                                 || (((is_valid_8 & 0x80) != 0 || ((is_valid_33 & 1) != 0)))))) &&
                               ((int)(uint)*(byte *)((int)&local_word_4a0 + local_word_4a0) < local_coord_492)) {
                              *(byte *)((int)&local_word_4a0 + local_word_4a0) = (byte)local_coord_492;
                              local_coord_49e = local_coord_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x1f) & 0x80)
                                  == 0x80) && (((is_valid_8 & 2) != 0 || ((is_valid_33 & 2) != 0)))) &&
                               (p_byte_buf_59 = (byte *)((int)&local_word_4a0 + local_word_4a0 + 1),
                               (int)(uint)*p_byte_buf_59 < local_coord_492)) {
                              *p_byte_buf_59 = (byte)local_coord_492;
                              local_coord_49e = local_coord_49e + 1;
                            }
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 1) & 0x80) ==
                                 0x80) &&
                               ((((((is_valid_8 & 4) != 0 || ((is_valid_10 & 4) != 0)) || ((is_valid_8 & 8) != 0))
                                 || (((is_valid_10 & 2) != 0 || ((is_valid_33 & 4) != 0)))) &&
                                ((int)(uint)stack_arr_481[local_word_4a0 + 2] < local_coord_492)))) {
                              stack_arr_481[local_word_4a0 + 2] = (byte)local_coord_492;
                              local_coord_49e = local_coord_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x21) & 0x80)
                                  == 0x80) && (((is_valid_10 & 8) != 0 || ((is_valid_33 & 8) != 0)))) &&
                               ((int)(uint)stack_arr_461[local_word_4a0 + 2] < local_coord_492)) {
                              stack_arr_461[local_word_4a0 + 2] = (byte)local_coord_492;
                              local_coord_49e = local_coord_49e + 1;
                            }
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x20) & 0x80)
                                 == 0x80) &&
                               ((((((is_valid_9 & 0x10) != 0 || ((is_valid_10 & 0x10) != 0)) ||
                                  ((is_valid_9 & 8) != 0)) ||
                                 (((is_valid_10 & 0x20) != 0 || ((is_valid_33 & 0x10) != 0)))) &&
                                ((int)(uint)stack_arr_461[local_word_4a0 + 1] < local_coord_492)))) {
                              stack_arr_461[local_word_4a0 + 1] = (byte)local_coord_492;
                              local_coord_49e = local_coord_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x1f) & 0x80)
                                  == 0x80) && (((is_valid_9 & 0x20) != 0 || ((is_valid_33 & 0x20) != 0)))) &&
                               ((int)(uint)stack_arr_461[local_word_4a0] < local_coord_492)) {
                              stack_arr_461[local_word_4a0] = (byte)local_coord_492;
                              local_coord_49e = local_coord_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -1) & 0x80) ==
                                  0x80) &&
                                (((((is_valid_7 & 0x40) != 0 || ((is_valid_9 & 0x40) != 0)) ||
                                  ((is_valid_7 & 0x20) != 0)) ||
                                 (((is_valid_9 & 0x80) != 0 || ((is_valid_33 & 0x40) != 0)))))) &&
                               ((int)(uint)stack_arr_481[local_word_4a0] < local_coord_492)) {
                              stack_arr_481[local_word_4a0] = (byte)local_coord_492;
                              local_coord_49e = local_coord_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x21) & 0x80)
                                  == 0x80) && (((is_valid_7 & 0x80) != 0 || ((is_valid_33 & 0x80) != 0)))) &&
                               (p_byte_buf_59 = (byte *)((int)&local_word_4a2 + local_word_4a0 + 1),
                               (int)(uint)*p_byte_buf_59 < local_coord_492)) {
                              *p_byte_buf_59 = (byte)local_coord_492;
                              local_coord_49e = local_coord_49e + 1;
                            }
                            local_word_4a0 = local_word_4a0 + 1;
                          }
                          local_word_4a0 = local_word_4a0 + 2;
                        }
                      }
                      local_word_4a0 = 0;
                      for (local_coord_48e = 0; word_val_66 = word_val_64, local_coord_48e < 0x20;
                          local_coord_48e = local_coord_48e + 1) {
                        for (p_stack_buf_490 = (code *)0x0; (int)p_stack_buf_490 < 0x20;
                            p_stack_buf_490 = p_stack_buf_490 + 1) {
                          if (*(byte *)(local_word_4a0 + -0x6610) < stack_arr_481[local_word_4a0 + 1]) {
                            *(byte *)(local_word_4a0 + -0x6610) = stack_arr_481[local_word_4a0 + 1];
                          }
                          local_word_4a0 = local_word_4a0 + 1;
                        }
                      }
                    }
                  }
                }
                local_coord_49e = 1;
                while (local_coord_49e != 0) {
                  local_word_4._0_1_ = 0;
                  local_word_4._1_1_ = 0;
                  local_word_6._0_1_ = 0;
                  local_word_6._1_1_ = 0;
                  local_word_8._0_1_ = (undefined1)word_val_66;
                  local_word_8._1_1_ = (byte)((uint)word_val_66 >> 8);
                  word_val_66 = 0x119a;
                  local_flag_9 = 0x34;
                  ui_main_menu_0960();
                  local_coord_49e = 0;
                  local_word_4a0 = 0x21;
                  for (local_coord_48e = 1; local_coord_48e < 0x1f; local_coord_48e = local_coord_48e + 1) {
                    for (p_stack_buf_490 = (code *)0x1; (int)p_stack_buf_490 < 0x1f;
                        p_stack_buf_490 = p_stack_buf_490 + 1) {
                      if (*(int *)0xda8 == 0) {
                        local_coord_492 = *(byte *)(local_word_4a0 + -0x6610) - 0x10;
                      }
                      else {
                        local_coord_492 = *(byte *)(local_word_4a0 + -0x6610) - 8;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x20) & 0x80) ==
                           0x80) && ((int)(uint)*(byte *)(local_word_4a0 + -0x6630) < local_coord_492)) {
                        *(byte *)(local_word_4a0 + -0x6630) = (byte)local_coord_492;
                        local_coord_49e = local_coord_49e + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x1f) & 0x80) ==
                           0x80) && ((int)(uint)*(byte *)(local_word_4a0 + -0x662f) < local_coord_492)) {
                        *(byte *)(local_word_4a0 + -0x662f) = (byte)local_coord_492;
                        local_coord_49e = local_coord_49e + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 1) & 0x80) == 0) &&
                         ((int)(uint)*(byte *)(local_word_4a0 + -0x660f) < local_coord_492)) {
                        *(byte *)(local_word_4a0 + -0x660f) = (byte)local_coord_492;
                        local_coord_49e = local_coord_49e + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x21) & 0x80) == 0x80
                          ) && ((int)(uint)*(byte *)(local_word_4a0 + -0x65ef) < local_coord_492)) {
                        *(byte *)(local_word_4a0 + -0x65ef) = (byte)local_coord_492;
                        local_coord_49e = local_coord_49e + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x20) & 0x80) == 0x80
                          ) && ((int)(uint)*(byte *)(local_word_4a0 + -0x65f0) < local_coord_492)) {
                        *(byte *)(local_word_4a0 + -0x65f0) = (byte)local_coord_492;
                        local_coord_49e = local_coord_49e + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x1f) & 0x80) == 0x80
                          ) && ((int)(uint)*(byte *)(local_word_4a0 + -0x65f1) < local_coord_492)) {
                        *(byte *)(local_word_4a0 + -0x65f1) = (byte)local_coord_492;
                        local_coord_49e = local_coord_49e + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -1) & 0x80) == 0) &&
                         ((int)(uint)*(byte *)(local_word_4a0 + -0x6611) < local_coord_492)) {
                        *(byte *)(local_word_4a0 + -0x6611) = (byte)local_coord_492;
                        local_coord_49e = local_coord_49e + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x21) & 0x80) ==
                           0x80) && ((int)(uint)*(byte *)(local_word_4a0 + -0x6631) < local_coord_492)) {
                        *(byte *)(local_word_4a0 + -0x6631) = (byte)local_coord_492;
                        local_coord_49e = local_coord_49e + 1;
                      }
                      local_word_4a0 = local_word_4a0 + 1;
                    }
LAB_119a_1cea:
                    local_word_4a0 = local_word_4a0 + 2;
                  }
                }
                return (code *)0x1;
              }
              return (code *)0x1;
            }
            p_text_dest_57 = local_word_2;
            p_stack_buf_490 = (code *)0x0;
          }
        } while ((*p_stack_buf_488 & 0x82) != 0x82);
      } while (0xf < local_word_4a2);
      coord_val_26 = local_word_4a2 * 2;
      *(uint *)(coord_val_26 + -0x48a8) = (uint)p_stack_buf_490;
      *(int *)(coord_val_26 + -0x4888) = local_coord_48e;
      p_stack_buf_16 = (code *)(coord_val_26 + -0x4868);
      *(undefined2 *)p_stack_buf_16 = 8;
      local_coord_14 = 0x34bd;
      local_word_2 = p_stack_buf_490;
      coord_val_26 = local_coord_48e;
      if (*(int *)0xda8 != 0) break;
      local_word_6 = (code *)stack_arr_48a;
      local_flag_9 = (byte)((uint)stack_arr_48c >> 8);
      local_coord_14 = 0x2f25;
      p_stack_buf_12 = (code *)word_val_66;
      local_word_8._0_1_ = word_val_17;
      local_word_8._1_1_ = is_valid_22;
      local_word_4._0_1_ = word_val_17;
      local_word_4._1_1_ = is_valid_22;
      local_word_2 = p_text_dest_57;
      coord_val_26 = fonts_0505();
      word_val_66 = 0x21c2;
      p_text_dest_57 = local_word_2;
      if (coord_val_26 == 0) {
        *(undefined2 *)(local_word_4a2 * 2 + -0x4868) = 0;
      }
    }
code_r0x00012ee2:
    local_flag_9 = (byte)((uint)coord_val_26 >> 8);
  } while( true );
switchD_1000_f905_caseD_e:
  for (; local_coord_8a < 0x14; local_coord_8a = local_coord_8a + 1) {
    word_val_24 = *(uint *)(local_coord_8a * 2 + -0x32bc);
    if (-1 < (int)word_val_24) {
      is_valid_68 = false;
      if (*(int *)0xcd40 == 0x34bd) {
        is_valid_68 = word_val_24 * 0x132 + 0x220 == *(int *)0xcd3e;
      }
      local_word_94 = word_val_24;
      local_word_8e = word_val_24;
      if (is_valid_68) {
        local_coord_96 = 1;
        local_word_4._0_1_ = (char)*(undefined2 *)0xcd40;
        local_word_4._1_1_ = (byte)((uint)*(undefined2 *)0xcd40 >> 8);
        local_word_6._0_1_ = (char)*(undefined2 *)0xcd3e;
        local_word_6._1_1_ = (byte)((uint)*(undefined2 *)0xcd3e >> 8);
        local_word_8._0_1_ = (undefined1)word_val_66;
        local_word_8._1_1_ = (byte)((uint)word_val_66 >> 8);
        local_flag_9 = 0x57;
        flightplan_display_route_properties();
        local_word_4._0_1_ = 0;
        local_word_4._1_1_ = 0;
        local_word_6._0_1_ = 1;
        local_word_6._1_1_ = 0;
        local_word_8._0_1_ = 10;
        local_word_8._1_1_ = 0;
        local_flag_9 = 0;
        p_stack_buf_12 = (code *)*(undefined2 *)(local_coord_8a * 8 + 0x1a34);
        local_coord_14 = 0x13f2;
        p_stack_buf_16 = (code *)0x57e4;
        picture_03e2();
        local_word_4._0_1_ = 0;
        local_word_4._1_1_ = 0;
        local_word_6._0_1_ = 0xf;
        local_word_6._1_1_ = 0;
        local_word_8._0_1_ = 7;
        local_word_8._1_1_ = 0;
        local_flag_9 = 0;
        p_stack_buf_12 = (code *)0x5803;
        picture_03e2();
      }
      else {
        local_word_4._0_1_ = 0;
        local_word_4._1_1_ = 0;
        local_word_6._0_1_ = 0;
        local_word_6._1_1_ = 0;
        local_word_8._0_1_ = 10;
        local_word_8._1_1_ = 0;
        local_flag_9 = 0;
        p_stack_buf_12 = (code *)*(undefined2 *)(local_coord_8a * 8 + 0x1a34);
        p_stack_buf_16 = (code *)0x583e;
        local_coord_14 = word_val_66;
        picture_03e2();
        local_word_4._0_1_ = 0;
        local_word_4._1_1_ = 0;
        local_word_6._0_1_ = 0xc;
        local_word_6._1_1_ = 0;
        local_word_8._0_1_ = 7;
        local_word_8._1_1_ = 0;
        local_flag_9 = 0;
        p_stack_buf_12 = (code *)0x585d;
        picture_03e2();
      }
      coord_val_26 = local_word_8e * 0x132;
      local_word_6 = (code *)(coord_val_26 + 0x220);
      local_word_4._0_1_ = 0xbd;
      local_word_4._1_1_ = 0x34;
      word_val_66 = *(undefined2 *)(*(char *)(coord_val_26 + 0x34f) * 4 + 0x928);
      local_word_8._0_1_ = (undefined1)word_val_66;
      local_word_8._1_1_ = (byte)((uint)word_val_66 >> 8);
      p_stack_buf_12 = (code *)&local_word_88;
      local_flag_9 = 0x34;
      local_coord_14 = 8000;
      p_stack_buf_16 = (code *)0x589e;
      waypoints_00be();
      local_word_a = SUB21(&local_word_88,0);
      local_flag_9 = (byte)((uint)&local_word_88 >> 8);
      p_stack_buf_12 = (code *)0x1d;
      local_word_6 = (code *)(local_coord_8a * 8 + 0x1a34);
      local_coord_14 = *(undefined2 *)(local_coord_8a * 8 + 0x1a36);
      p_stack_buf_16 = *(code **)local_word_6;
      local_word_4._0_1_ = 0xbd;
      local_word_4._1_1_ = 0x34;
      local_word_18 = 0x2696;
      local_word_1c._2_2_ = 0x58e2;
      local_word_8._0_1_ = word_val_17;
      local_word_8._1_1_ = is_valid_22;
      picture_03e2();
      coord_val_26 = *(char *)(coord_val_26 + 0x350) * 4;
      word_val_66 = *(undefined2 *)(coord_val_26 + 0x972);
      local_word_4._0_1_ = (char)word_val_66;
      local_word_4._1_1_ = (byte)((uint)word_val_66 >> 8);
      word_val_66 = *(undefined2 *)(coord_val_26 + 0x970);
      local_word_6._0_1_ = (char)word_val_66;
      local_word_6._1_1_ = (byte)((uint)word_val_66 >> 8);
      local_flag_9 = 10;
      p_stack_buf_12 = (code *)0x590c;
      local_word_8._0_1_ = word_val_16;
      local_word_8._1_1_ = word_val_19;
      waypoints_00be();
      local_word_4._0_1_ = 0;
      local_word_4._1_1_ = 0;
      local_word_6._0_1_ = 0xb;
      local_word_6._1_1_ = 0;
      local_flag_9 = (byte)((uint)&local_word_88 >> 8);
      p_stack_buf_12 = (code *)0x1d;
      local_coord_14 = iRam00000011;
      p_stack_buf_16 = (code *)puRam0000000f;
      local_word_18 = 0x2696;
      word_val_66 = 8000;
      local_word_1c._2_2_ = 0x5939;
      local_word_8._0_1_ = word_val_17;
      local_word_8._1_1_ = is_valid_22;
      picture_03e2();
    }
  }
  local_word_4._0_1_ = 0;
  local_word_4._1_1_ = 0;
  local_word_6._0_1_ = 0;
  local_word_6._1_1_ = 0;
  local_word_8._0_1_ = 9;
  local_word_8._1_1_ = 0;
  local_flag_9 = 0;
  p_stack_buf_12 = (code *)0x5967;
  p_text_dest_57 = (code *)picture_03e2();
  *(undefined2 *)0x7e0 = 0;
  if (local_coord_96 == 0) {
    *(uint *)0xcd42 = local_word_94;
    *(undefined2 *)0xcd40 = 0x34bd;
    *(int *)0xcd3e = local_word_94 * 0x132 + 0x220;
    local_word_4._0_1_ = (char)local_word_94;
    local_word_4._1_1_ = (byte)(local_word_94 >> 8);
    local_word_6._0_1_ = 0x40;
    local_word_6._1_1_ = 0x1f;
    local_word_8._0_1_ = 0x9c;
    local_word_8._1_1_ = 0x59;
    flightplan_set_active_flight_id();
    local_word_4._0_1_ = 0xf2;
    local_word_4._1_1_ = 0x13;
    local_word_6._0_1_ = 0xa3;
    local_word_6._1_1_ = 0x59;
    p_text_dest_57 = (code *)flightplan_update_flight_list_ui();
  }
  return p_text_dest_57;
switchD_1000_f905_caseD_12:
  while( true ) {
    if (is_valid_68 == (int)p_text_dest_30 < 0) {
      return p_text_dest_57;
    }
    p_text_dest_28 = (char *)((char)param_arg6 * 0xe0 + 0x1f94 + (int)p_text_dest_57 * 0xe);
    if (*p_text_dest_28 == '\0') break;
    p_text_dest_57 = p_stack_buf_66 + 1;
    is_valid_68 = SBORROW2((int)p_text_dest_57,0x10);
    p_text_dest_30 = p_stack_buf_66 + -0xf;
    p_stack_buf_66 = p_text_dest_57;
  }
  *(int *)0xca2 = *(int *)0xca2 + 1;
  *p_text_dest_28 = '\x01';
  *(int *)(p_text_dest_28 + 2) = param_arg2;
  *(code **)(p_text_dest_28 + 4) = param_arg3;
  *(int *)(p_text_dest_28 + 6) = param_arg4;
  *(code **)(p_text_dest_28 + 8) = param_arg5;
  local_word_4._0_1_ = 0;
  local_word_4._1_1_ = 0x10;
  local_word_6._0_1_ = 0x98;
  local_word_6._1_1_ = 0x83;
  p_text_dest_71 = (code *)preferences_0008();
  *(undefined2 *)(CONCAT11(local_word_4._1_1_,(char)local_word_4) + 0xc) = (int)((ulong)p_text_dest_71 >> 0x10);
  *(undefined2 *)(CONCAT11(local_word_4._1_1_,(char)local_word_4) + 10) = (code *)p_text_dest_71;
  return (code *)p_text_dest_71;
}


// -------------------------------------------------------------

/**
 * @brief Render route corridors and handle interactive waypoint dragging on map (near implementation) (near at 13f2:2c9b)
 *
 * Draws flight route corridors, leg vectors, turn points, and weapon delivery markers on tactical map, and processes interactive waypoint mouse dragging and insertion.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 viewport_origin_x: Tactical map viewport origin X coordinate
 * @param param_arg3 p_route_buffer: Far pointer to waypoint route record buffer
 * @param param_arg4 viewport_origin_y: Tactical map viewport origin Y coordinate
 * @param param_arg5 p_clipping_rect: Pointer to viewport clipping rectangle
 * @param param_arg6 zoom_scale: Tactical map zoom magnification factor
 * @param param_arg7 p_render_proc: Function pointer to custom primitive rasterizer
 * @param param_arg8 render_flags: Route overlay display attribute flags
 * @param param_arg9 active_leg_idx: Currently selected waypoint leg index
 * @return code *
 */

code * flightplan_render_map_route_overlay_near(undefined2 caller_context,int param_arg2,code *param_arg3,int param_arg4,code *param_arg5,
                       undefined2 param_arg6,code *param_arg7,undefined2 param_arg8,undefined1 param_arg9)


{
  byte *p_byte_buf_1;
  char *p_text_dest_2;
  uint *p_flags_val_3;
  int *p_coord_val_4;
  undefined2 *p_flags_val_5;
  char *p_text_dest_6;
  byte is_valid_7;
  byte is_valid_8;
  byte is_valid_9;
  byte is_valid_10;
  uint *p_flags_val_11;
  int coord_val_12;
  undefined2 word_val_13;
  undefined2 *p_flags_val_14;
  undefined1 word_val_15;
  undefined1 word_val_16;
  undefined1 word_val_17;
  undefined1 word_val_18;
  undefined1 word_val_19;
  char char_code_20;
  byte is_valid_21;
  undefined1 *p_flags_val_22;
  uint word_val_23;
  undefined2 reg_in_ax;
  code *p_text_dest_24;
  undefined2 reg_in_cx;
  undefined1 word_val_25;
  uint reg_in_dx;
  int coord_val_26;
  undefined1 word_val_32;
  int coord_val_27;
  char *p_text_dest_28;
  char char_code_33;
  int coord_val_29;
  int *p_coord_val_30;
  code *p_text_dest_31;
  byte is_valid_34;
  undefined1 *p_flags_val_35;
  undefined1 *p_flags_val_36;
  undefined1 *p_flags_val_37;
  undefined1 *p_flags_val_38;
  undefined1 *p_flags_val_39;
  undefined1 *p_flags_val_40;
  int *p_coord_val_41;
  int *p_coord_val_42;
  undefined1 *p_flags_val_43;
  undefined1 *p_flags_val_44;
  undefined1 *p_flags_val_45;
  undefined1 *p_flags_val_46;
  undefined1 *p_flags_val_47;
  int *p_coord_val_48;
  int *p_coord_val_49;
  int *p_coord_val_50;
  int *p_coord_val_51;
  int *p_coord_val_52;
  int *p_coord_val_53;
  int *p_coord_val_54;
  int *p_coord_val_55;
  int *p_coord_val_56;
  int *p_coord_val_57;
  undefined2 base_frame_bp;
  undefined2 *p_flags_val_58;
  byte *p_byte_buf_59;
  int *p_coord_val_60;
  uint *src_index_si;
  char *p_text_dest_61;
  uint *dst_index_di;
  uint *p_flags_val_62;
  undefined2 word_val_63;
  undefined2 word_val_64;
  undefined2 word_val_65;
  uint word_val_66;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  bool is_valid_67;
  byte reg_in_af;
  bool is_valid_68;
  bool is_valid_69;
  code *p_text_dest_70;
  undefined4 word_val_71;
  long long_val_72;
  byte caller_stack_00000001;
  undefined2 local_word_4a2;
  undefined2 local_word_4a0;
  int local_coord_49e;
  uint local_word_49c;
  uint local_word_49a;
  uint local_word_498;
  uint local_word_496;
  uint local_word_494;
  int local_coord_492;
  code *p_stack_buf_490;
  int local_coord_48e;
  undefined1 stack_arr_48c [2];
  undefined1 stack_arr_48a [2];
  byte *p_stack_buf_488;
  byte stack_arr_481 [32];
  byte stack_arr_461 [802];
  byte stack_arr_13f [161];
  code *p_stack_buf_9e;
  code *p_stack_buf_9c [2];
  int local_coord_98;
  int local_coord_96;
  uint local_word_94;
  undefined2 local_word_92;
  uint local_word_90;
  uint local_word_8e;
  uint local_word_8c;
  int local_coord_8a;
  undefined2 local_word_88;
  undefined2 local_word_86;
  code *p_stack_buf_84;
  uint local_word_82;
  undefined1 stack_arr_80 [2];
  undefined2 local_word_7e;
  uint *p_stack_buf_7c;
  int local_coord_76;
  int local_coord_74;
  undefined2 local_word_72;
  undefined2 local_word_70;
  undefined1 stack_arr_6e [4];
  int local_coord_6a;
  int local_coord_68;
  code *p_stack_buf_66;
  uint local_word_64;
  byte local_flag_62;
  code *p_stack_buf_56;
  code *p_stack_buf_2a;
  undefined2 local_word_28;
  uint local_word_26;
  uint *p_stack_buf_24;
  uint local_word_22;
  uint *p_stack_buf_20;
  uint *p_stack_buf_1e;
  undefined4 local_word_1c;
  undefined2 local_word_18;
  code *p_stack_buf_16;
  int local_coord_14;
  code *p_stack_buf_12;
  uint *caller_stack_0000fff0;
  undefined1 local_word_a;
  byte local_flag_9;
  undefined2 local_word_8;
  undefined2 local_word_6;
  undefined2 local_word_4;
  undefined2 local_word_2;
  
  word_val_19 = (char)local_word_4;
  word_val_17 = local_word_8._1_1_;
  word_val_32 = (undefined1)local_word_8;
  p_flags_val_58 = &local_word_2;
  local_word_2._0_1_ = (undefined1)base_frame_bp;
  local_word_2._1_1_ = (undefined1)((uint)base_frame_bp >> 8);
  coord_val_26 = *(int *)0xd750;
  if (4 < coord_val_26 - 2U) {
    p_text_dest_24 = pcRam00045352;
    coord_val_26 = (int)pcRam00045352 >> 0xf;
    word_val_65 = (undefined2)((ulong)*(undefined4 *)0xcd3e >> 0x10);
    coord_val_27 = (int)*(undefined4 *)0xcd3e;
    p_flags_val_3 = (uint *)(coord_val_27 + 0x28);
    is_valid_67 = CARRY2(*p_flags_val_3,(uint)pcRam00045352);
    *p_flags_val_3 = (uint)(pcRam00045352 + *p_flags_val_3);
    p_coord_val_4 = (int *)(coord_val_27 + 0x2a);
    *p_coord_val_4 = *p_coord_val_4 + coord_val_26 + (uint)is_valid_67;
    return p_text_dest_24;
  }
  local_word_8._0_1_ = (undefined1)saved_reg_ds;
  word_val_15 = (undefined1)local_word_8;
  local_word_8._1_1_ = (byte)((uint)saved_reg_ds >> 8);
  word_val_18 = local_word_8._1_1_;
  switch(coord_val_26) {
  case 2:
    *(undefined2 *)0x83fa = reg_in_ax;
    ((char *)((int)&local_word_2 + (int)src_index_si))[0] = -0x75;
    ((char *)((int)&local_word_2 + (int)src_index_si))[1] = -0x21;
    local_word_26 = *(uint *)((coord_val_26 - 2U) * 2 + -2);
    word_val_66 = (uint)(CONCAT13(param_arg3._1_1_,CONCAT12(param_arg3._0_1_,param_arg2)) >> 0x10);
    p_stack_buf_24 = (uint *)(param_arg2 + 0x2c);
    local_word_22 = word_val_66;
    word_val_23 = *p_stack_buf_24 & 0xfbff;
    *p_stack_buf_24 = (local_word_26 & 1) << 10 | word_val_23;
    break;
  case 3:
    local_word_4._0_1_ = 0;
    local_word_4._1_1_ = 0;
    local_word_6._0_1_ = 0;
    local_word_6._1_1_ = 0x10;
    local_word_8._0_1_ = 0x98;
    local_word_8._1_1_ = 0xc2;
    map_view_0c1e();
    local_word_4._0_1_ = (char)*(undefined2 *)0xd94;
    local_word_4._1_1_ = (byte)((uint)*(undefined2 *)0xd94 >> 8);
    local_word_6._0_1_ = (char)*(undefined2 *)0xd96;
    local_word_6._1_1_ = (byte)((uint)*(undefined2 *)0xd96 >> 8);
    local_word_8._0_1_ = (undefined1)*(undefined2 *)0xd92;
    local_word_8._1_1_ = (byte)((uint)*(undefined2 *)0xd92 >> 8);
    local_flag_9 = 0x19;
    ui_window_00bf();
    local_word_4._0_1_ = (char)*(undefined2 *)0xd98;
    local_word_4._1_1_ = (byte)((uint)*(undefined2 *)0xd98 >> 8);
    local_word_6._0_1_ = (char)*(undefined2 *)0xd96;
    local_word_6._1_1_ = (byte)((uint)*(undefined2 *)0xd96 >> 8);
    local_word_8._0_1_ = (undefined1)*(undefined2 *)0xd92;
    local_word_8._1_1_ = (byte)((uint)*(undefined2 *)0xd92 >> 8);
    local_flag_9 = 0x23;
    ui_window_00bf();
    local_word_4._0_1_ = (char)*(undefined2 *)0xd98;
    local_word_4._1_1_ = (byte)((uint)*(undefined2 *)0xd98 >> 8);
    local_word_6._0_1_ = (char)*(undefined2 *)0xd94;
    local_word_6._1_1_ = (byte)((uint)*(undefined2 *)0xd94 >> 8);
    local_word_8._0_1_ = (undefined1)*(undefined2 *)0xd92;
    local_word_8._1_1_ = (byte)((uint)*(undefined2 *)0xd92 >> 8);
    local_flag_9 = 0x23;
    ui_window_0624();
    local_word_4._0_1_ = (char)*(undefined2 *)0xd98;
    local_word_4._1_1_ = (byte)((uint)*(undefined2 *)0xd98 >> 8);
    local_word_6._0_1_ = (char)*(undefined2 *)0xd94;
    local_word_6._1_1_ = (byte)((uint)*(undefined2 *)0xd94 >> 8);
    local_word_8._0_1_ = (undefined1)*(undefined2 *)0xd96;
    local_word_8._1_1_ = (byte)((uint)*(undefined2 *)0xd96 >> 8);
    local_flag_9 = 0x23;
    ui_window_0624();
    local_word_4 = (code *)(*(int *)0xd94 + -1);
    local_word_6 = (code *)(*(int *)0xd96 + 1);
    local_word_8 = (undefined1 *)(*(int *)0xd92 + -1);
    local_flag_9 = 0x23;
    ui_window_00bf();
    local_word_4 = (code *)(*(int *)0xd98 + 1);
    local_word_6 = (code *)(*(int *)0xd96 + 1);
    local_word_8 = (undefined1 *)(*(int *)0xd92 + -1);
    local_flag_9 = 0x23;
    ui_window_00bf();
    local_word_4 = (code *)(*(int *)0xd98 + 1);
    local_word_6 = (code *)(*(int *)0xd94 + -1);
    local_word_8 = (undefined1 *)(*(int *)0xd92 + -1);
    local_flag_9 = 0x23;
    ui_window_0624();
    local_word_4 = (code *)(*(int *)0xd98 + 1);
    local_word_6 = (code *)(*(int *)0xd94 + -1);
    local_word_8 = (undefined1 *)(*(int *)0xd96 + 1);
    local_flag_9 = 0x23;
    ui_window_0624();
    return param_arg7;
  case 4:
    p_flags_val_3 = dst_index_di + coord_val_26 + -0xedf;
    *p_flags_val_3 = *p_flags_val_3 >> 0xb | *p_flags_val_3 << 5;
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  case 5:
    *(uint *)0x1ba6 = reg_in_dx;
    *(undefined2 *)0x1ba4 = reg_in_ax;
    local_word_4._0_1_ = 0;
    local_word_4._1_1_ = 0;
    local_word_6._0_1_ = 0xb;
    local_word_6._1_1_ = 0;
    local_word_8._0_1_ = 0x1e;
    local_word_8._1_1_ = 0;
    local_flag_9 = 0;
    p_stack_buf_12 = (code *)0x5;
    local_word_18 = 5;
    local_word_1c._2_2_ = 0x1000;
    local_word_1c._0_2_ = 0x5381;
    uRam00036778 = picture_000e();
    local_word_4._0_1_ = 0;
    local_word_4._1_1_ = 0;
    local_word_6._0_1_ = 0xb;
    local_word_6._1_1_ = 0;
    local_word_8._0_1_ = 0;
    local_word_8._1_1_ = 0;
    local_flag_9 = (byte)((uint)dst_index_di >> 8);
    p_stack_buf_12 = (code *)uRam00036776;
    local_coord_14 = uRam00036774;
    p_stack_buf_16 = (code *)0x8;
    local_word_18 = 8000;
    local_word_1c._2_2_ = 0x53be;
    picture_000e();
    local_word_4._0_1_ = 0;
    local_word_4._1_1_ = 0;
    local_word_6._0_1_ = 0xb;
    local_word_6._1_1_ = 0;
    local_word_8._0_1_ = (undefined1)uRam00036776;
    local_word_8._1_1_ = (byte)((uint)uRam00036776 >> 8);
    local_flag_9 = (byte)((uint)uRam00036774 >> 8);
    picture_03e2();
    local_word_4._0_1_ = (char)uRam00031712;
    local_word_4._1_1_ = (byte)((uint)uRam00031712 >> 8);
    local_word_6._0_1_ = (char)uRam00031710;
    local_word_6._1_1_ = (byte)((uint)uRam00031710 >> 8);
    p_text_dest_70 = (code *)swi(0x3f);
    word_val_23 = (*p_text_dest_70)();
    *(uint *)(&stack0x04c2 + (int)dst_index_di) =
         *(uint *)(&stack0x04c2 + (int)dst_index_di) & word_val_23 & 0xffaf;
    return (code *)(word_val_23 & 0xffaf);
  case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_1f40_04ed:
  do {
    p_flags_val_62 = dst_index_di + 1;
    p_text_dest_24 = (code *)*dst_index_di;
    p_stack_buf_56 = p_text_dest_24;
    if ((code *)0x21 < p_text_dest_24) {
      p_text_dest_24 = (code *)picture_0bf4();
      return p_text_dest_24;
    }
    p_text_dest_31 = (code *)((int)p_text_dest_24 * 2);
    is_valid_67 = (int)p_text_dest_24 < 0 != (int)p_text_dest_31 < 0;
    word_val_65 = 0x1000;
    char_code_20 = (char)p_text_dest_24;
    word_val_25 = (undefined1)reg_in_dx;
    char_code_33 = (char)(reg_in_dx >> 8);
    is_valid_34 = (byte)((uint)p_text_dest_31 >> 8);
    local_word_8._0_1_ = (undefined1)saved_reg_ss;
    word_val_16 = (undefined1)local_word_8;
    local_word_8._1_1_ = (byte)((uint)saved_reg_ss >> 8);
    is_valid_21 = local_word_8._1_1_;
    local_word_4._0_1_ = param_arg3._0_1_;
    coord_val_26 = CONCAT11(local_word_6._1_1_,(char)local_word_6);
    dst_index_di = p_flags_val_62;
    switch(p_text_dest_24) {
    case (code *)0x0:
      goto switchD_1000_f905_caseD_3;
    case (code *)0x1:
      return p_text_dest_24;
    default:
      local_word_4._0_1_ = 7;
      local_word_4._1_1_ = 0xeb;
      func_0x000125aa();
      goto LAB_1e4c_0612;
    case (code *)0x3:
      goto switchD_1000_f905_caseD_3;
    case (code *)0x4:
      local_word_4._0_1_ = 0xa4;
      local_word_4._1_1_ = 0x6e;
      char_code_20 = picture_08d3();
      *(undefined2 *)0xe8b = *(undefined2 *)0xe8b;
      (stack_arr_461 + 800)[(int)p_flags_val_62] = (stack_arr_461 + 800)[(int)p_flags_val_62] + char_code_20;
      p_coord_val_4 = (int *)((int)*(undefined4 *)0xcd3e + 0x5e + word_val_23 * 2);
      *p_coord_val_4 = *p_coord_val_4 + 1;
      local_word_2._0_1_ = 0;
      local_word_2._1_1_ = 0x10;
      local_word_4._0_1_ = 0x1c;
      local_word_4._1_1_ = 0x6f;
      p_text_dest_24 = (code *)flightplan_serialize_route_record();
      return p_text_dest_24;
    case (code *)0x6:
      coord_val_26 = CONCAT11(0x76,word_val_25);
      goto code_r0x00012ee2;
    case (code *)0x7:
      if ((code *)*(uint *)0x0 == p_text_dest_24) {
        p_coord_val_4 = (int *)((int)*(undefined4 *)0xcd3e + 0x46 + (iRam0002fe80 + -2) * 2);
        *p_coord_val_4 = *p_coord_val_4 + 1;
      }
      else {
        p_text_dest_24 = (code *)((iRam0002fe80 + -2) * 2);
        *(int *)(p_text_dest_24 + (int)*(undefined4 *)0xcd3e + 0x56) =
             *(int *)(p_text_dest_24 + (int)*(undefined4 *)0xcd3e + 0x56) + 1;
      }
      return p_text_dest_24;
    case (code *)0x9:
      coord_val_26 = CONCAT11(0x78,word_val_25);
      goto code_r0x00012ee2;
    case (code *)0xa:
      local_word_4._0_1_ = 0;
      local_word_4._1_1_ = 0x10;
      local_word_6._0_1_ = 0xa9;
      local_word_6._1_1_ = 0x70;
      flightplan_set_flight_aircraft_count();
      local_word_2._0_1_ = 0xf2;
      local_word_2._1_1_ = 0x13;
      local_word_4._0_1_ = 0xb0;
      local_word_4._1_1_ = 0x70;
      flightplan_serialize_route_record();
      return (code *)0x1;
    case (code *)0xc:
      goto LAB_13f2_168e;
    case (code *)0xd:
      if (((int)reg_in_dx < 0) || (((int)reg_in_dx < 1 && (p_text_dest_24 == (code *)0x0)))) {
        local_word_6._0_1_ = 0xc2;
        local_word_6._1_1_ = 0x12;
        local_word_8._0_1_ = 2;
        local_word_8._1_1_ = 0;
        p_text_dest_70 = (code *)swi(0x3f);
        local_word_4._0_1_ = word_val_15;
        local_word_4._1_1_ = word_val_18;
        p_text_dest_24 = (code *)(*p_text_dest_70)();
        p_text_dest_2 = (char *)((int)p_flags_val_62 + CONCAT11(local_word_2._1_1_,(undefined1)local_word_2) + 0x6c4);
        *p_text_dest_2 = *p_text_dest_2 + (char)p_text_dest_24;
      }
      else {
        local_word_4._0_1_ = 0;
        local_word_4._1_1_ = 0x10;
        local_word_6._0_1_ = 0xa0;
        local_word_6._1_1_ = 0xec;
        text_draw_0fed();
        local_word_4._0_1_ = (char)local_word_72;
        local_word_4._1_1_ = (byte)((uint)local_word_72 >> 8);
        local_word_6._0_1_ = 0x5a;
        local_word_6._1_1_ = 0x22;
        local_word_8._0_1_ = 0xa8;
        local_word_8._1_1_ = 0xec;
        long_val_72 = gameplay_ipc_007c();
        *(undefined2 *)0x1244 = (int)((ulong)long_val_72 >> 0x10);
        *(undefined2 *)0x1242 = (int)long_val_72;
        if (long_val_72 == 0) {
          local_word_4._0_1_ = (char)local_word_70;
          local_word_4._1_1_ = (byte)((uint)local_word_70 >> 8);
          local_word_6._0_1_ = (char)local_word_72;
          local_word_6._1_1_ = (byte)((uint)local_word_72 >> 8);
          local_flag_9 = 0x12;
          p_stack_buf_12 = (code *)0xee21;
          local_word_8._0_1_ = word_val_15;
          local_word_8._1_1_ = word_val_18;
          waypoints_00be();
          local_word_6 = (code *)stack_arr_6e;
          local_word_8._0_1_ = 2;
          local_word_8._1_1_ = 0;
          p_text_dest_70 = (code *)swi(0x3f);
          local_word_4._0_1_ = word_val_16;
          local_word_4._1_1_ = is_valid_21;
          p_text_dest_24 = (code *)(*p_text_dest_70)();
          p_text_dest_2 = (char *)((int)p_flags_val_62 + CONCAT11(local_word_2._1_1_,(undefined1)local_word_2) + 0x6c4);
          *p_text_dest_2 = *p_text_dest_2 + (char)p_text_dest_24;
        }
        else {
          *(int *)0x1248 = *(int *)0x1244 + 1;
          *(undefined2 *)0x1246 = 0;
          local_word_6._0_1_ = 0x70;
          local_word_6._1_1_ = 0x12;
          local_word_4._0_1_ = word_val_15;
          local_word_4._1_1_ = word_val_18;
          long_val_72 = airfields_00c4();
          if (long_val_72 == 0) {
            local_word_6._0_1_ = 0x91;
            local_word_6._1_1_ = 0x12;
            local_word_8._0_1_ = 2;
            local_word_8._1_1_ = 0;
            p_text_dest_70 = (code *)swi(0x3f);
            local_word_4._0_1_ = word_val_15;
            local_word_4._1_1_ = word_val_18;
            char_code_20 = (*p_text_dest_70)();
            p_text_dest_2 = (char *)((int)p_flags_val_62 + CONCAT11(local_word_2._1_1_,(undefined1)local_word_2) + 0x6c4);
            *p_text_dest_2 = *p_text_dest_2 + char_code_20;
            local_word_2._0_1_ = (undefined1)*(undefined2 *)0x1244;
            local_word_2._1_1_ = (undefined1)((uint)*(undefined2 *)0x1244 >> 8);
            local_word_4._0_1_ = (char)*(undefined2 *)0x1242;
            local_word_4._1_1_ = (byte)((uint)*(undefined2 *)0x1242 >> 8);
            local_word_6._0_1_ = 0xe7;
            local_word_6._1_1_ = 0x25;
            local_word_8._0_1_ = 0xfb;
            local_word_8._1_1_ = 0xed;
            p_text_dest_24 = (code *)gameplay_ipc_021f();
            *(undefined2 *)0x1242 = 0;
            *(undefined2 *)0x1244 = 0;
          }
          else {
            local_word_4._0_1_ = (char)((ulong)long_val_72 >> 0x10);
            local_word_4._1_1_ = (byte)((ulong)long_val_72 >> 0x18);
            local_word_6._0_1_ = (char)long_val_72;
            local_word_6._1_1_ = (byte)((ulong)long_val_72 >> 8);
            local_word_8._0_1_ = 1;
            local_word_8._1_1_ = 0;
            local_flag_9 = (byte)((uint)local_word_72 >> 8);
            p_stack_buf_12 = (code *)0xed0b;
            time_clock_016a();
            local_word_8._0_1_ = 0x25;
            local_word_8._1_1_ = 0x26;
            local_flag_9 = 0xed;
            airfields_0006();
            local_word_4._0_1_ = (char)*(undefined2 *)0x1248;
            local_word_4._1_1_ = (byte)((uint)*(undefined2 *)0x1248 >> 8);
            local_word_6._0_1_ = 4;
            local_word_6._1_1_ = 0;
            local_word_8._0_1_ = 0x80;
            local_word_8._1_1_ = 0;
            local_flag_9 = 0x25;
            log_file_0028();
            local_word_82 = 0;
            local_word_7e = 0;
            local_word_6._1_1_ = (byte)((uint)&local_word_82 >> 8);
            p_stack_buf_7c = src_index_si;
            local_flag_9 = local_word_6._1_1_;
            local_word_8._0_1_ = word_val_16;
            local_word_8._1_1_ = is_valid_21;
            local_word_4._0_1_ = word_val_16;
            local_word_4._1_1_ = is_valid_21;
            local_word_6 = (code *)&local_word_82;
            pilot_log_007a();
            if ((char)local_word_82 == '\0') {
              local_word_82 = 0x200;
              local_word_7e = 0x8080;
              local_word_6._1_1_ = (byte)((uint)&local_word_82 >> 8);
              local_flag_9 = local_word_6._1_1_;
              local_word_8._0_1_ = word_val_16;
              local_word_8._1_1_ = is_valid_21;
              local_word_4._0_1_ = word_val_16;
              local_word_4._1_1_ = is_valid_21;
              local_word_6 = (code *)&local_word_82;
              p_text_dest_24 = (code *)pilot_log_007a();
              if ((char)local_word_82 != '\0') {
                local_word_6._0_1_ = 0x73;
                local_word_6._1_1_ = 0x12;
                local_word_8._0_1_ = 2;
                local_word_8._1_1_ = 0;
                p_text_dest_70 = (code *)swi(0x3f);
                local_word_4._0_1_ = word_val_15;
                local_word_4._1_1_ = word_val_18;
                p_text_dest_24 = (code *)(*p_text_dest_70)();
                p_text_dest_2 = (char *)((int)p_flags_val_62 +
                                 CONCAT11(local_word_2._1_1_,(undefined1)local_word_2) + 0x6c4);
                *p_text_dest_2 = *p_text_dest_2 + (char)p_text_dest_24;
              }
              *(undefined2 *)0x124e = 1;
            }
            else {
              local_word_4._1_1_ = (byte)(local_word_82 >> 8);
              local_word_8._0_1_ = 0x83;
              local_word_8._1_1_ = 0x12;
              local_flag_9 = is_valid_21;
              local_word_6._0_1_ = word_val_15;
              local_word_6._1_1_ = word_val_18;
              local_word_4._0_1_ = (char)local_word_82;
              waypoints_00be();
              local_word_6 = (code *)stack_arr_6e;
              local_word_8._0_1_ = 2;
              local_word_8._1_1_ = 0;
              p_text_dest_70 = (code *)swi(0x3f);
              local_word_4._0_1_ = word_val_16;
              local_word_4._1_1_ = is_valid_21;
              char_code_20 = (*p_text_dest_70)();
              p_text_dest_2 = (char *)((int)p_flags_val_62 + CONCAT11(local_word_2._1_1_,(undefined1)local_word_2) + 0x6c4
                               );
              *p_text_dest_2 = *p_text_dest_2 + char_code_20;
              local_word_2._0_1_ = (undefined1)*(undefined2 *)0x1244;
              local_word_2._1_1_ = (undefined1)((uint)*(undefined2 *)0x1244 >> 8);
              local_word_4._0_1_ = (char)*(undefined2 *)0x1242;
              local_word_4._1_1_ = (byte)((uint)*(undefined2 *)0x1242 >> 8);
              local_word_6._0_1_ = 0x96;
              local_word_6._1_1_ = 0x26;
              local_word_8._0_1_ = 0xcc;
              local_word_8._1_1_ = 0xed;
              p_text_dest_24 = (code *)gameplay_ipc_021f();
              *(undefined2 *)0x1242 = 0;
              *(undefined2 *)0x1244 = 0;
            }
          }
        }
      }
      return p_text_dest_24;
    case (code *)0xe:
      goto switchD_1000_f905_caseD_e;
    case (code *)0xf:
      return p_text_dest_24;
    case (code *)0x10:
      local_word_4._0_1_ = 0;
      local_word_4._1_1_ = 0x10;
      local_word_6._0_1_ = 0x13;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 3;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0x29;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 4;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0x40;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 5;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0x55;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 6;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0x6c;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 7;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0x7d;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 8;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0x94;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 9;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0xa9;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 10;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0xbf;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 0xb;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0xd2;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 0xc;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0xe7;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 0xd;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0xfb;
      local_word_6._1_1_ = 0xa3;
      map_view_10f6();
      local_word_2._0_1_ = 0xe;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0x10;
      local_word_6._1_1_ = 0xa4;
      map_view_10f6();
      local_word_2._0_1_ = 0xf;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0xe3;
      local_word_4._1_1_ = 0x19;
      local_word_6._0_1_ = 0x21;
      local_word_6._1_1_ = 0xa4;
      map_view_10f6();
      p_text_dest_24 = (code *)map_view_0c05();
      return p_text_dest_24;
    case (code *)0x11:
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
    case (code *)0x1b:
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_33);
      *(uint *)((int)&local_word_2 + (int)src_index_si) =
           *(uint *)((int)&local_word_2 + (int)src_index_si) ^ (uint)src_index_si;
      word_val_23 = (uint)src_index_si ^ *src_index_si;
      p_flags_val_22 = (undefined1 *)((uint)p_text_dest_24 ^ 0x3736);
      p_text_dest_24 = p_text_dest_31 + 1;
      coord_val_26 = word_val_23 + 1;
      local_word_4._1_1_ = (byte)((int)&local_word_2 + 1);
      local_word_2._0_1_ = (undefined1)((uint)((int)&local_word_2 + 1) >> 8);
      local_word_6._1_1_ = (byte)p_flags_val_22;
      local_word_4._0_1_ = (char)((uint)p_flags_val_22 >> 8);
      *(char *)(word_val_23 + 0x46) = *(char *)(word_val_23 + 0x46) + (char)(reg_in_dx + 1);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      p_text_dest_24[coord_val_26] = (code)((char)p_text_dest_24[coord_val_26] + local_word_6._1_1_);
      (&stack0x0052)[word_val_23] = (&stack0x0052)[word_val_23] + (char)p_text_dest_24;
      p_text_dest_31 = p_text_dest_31 + 2;
      is_valid_21 = (byte)(reg_in_dx + 1 >> 8);
      p_text_dest_31[coord_val_26] = (code)((byte)p_text_dest_31[coord_val_26] ^ is_valid_21);
      p_text_dest_31[coord_val_26] = (code)((byte)p_text_dest_31[coord_val_26] ^ is_valid_21);
      p_byte_buf_59 = &local_flag_9;
      *p_text_dest_31 = (code)((char)*p_text_dest_31 + local_word_6._1_1_);
      p_text_dest_24 = (code *)CONCAT11((undefined1)caller_context,caller_stack_00000001);
      if (word_val_23 == 0xfffe) {
        p_flags_val_22[(int)&local_flag_9] = p_flags_val_22[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_22[(int)&local_flag_9] = p_flags_val_22[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_22[(int)&local_flag_9] = p_flags_val_22[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_22[(int)&local_flag_9] = p_flags_val_22[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_22[(int)&local_flag_9] = p_flags_val_22[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_22[(int)&local_flag_9] = p_flags_val_22[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_22[(int)&local_flag_9] = p_flags_val_22[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_22[(int)&local_flag_9] = p_flags_val_22[(int)&local_flag_9] + caller_stack_00000001;
        p_byte_buf_1 = p_flags_val_22 + (int)&local_flag_9;
        is_valid_21 = *p_byte_buf_1;
        *p_byte_buf_1 = *p_byte_buf_1 + local_word_4._1_1_;
        *(uint *)(p_flags_val_22 + (int)&local_flag_9) =
             (*(int *)(p_flags_val_22 + (int)&local_flag_9) - (int)p_text_dest_24) -
             (uint)CARRY1(is_valid_21,local_word_4._1_1_);
        p_flags_val_22[(int)&local_flag_9] = p_flags_val_22[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_22[(int)&local_flag_9] = p_flags_val_22[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_22[(int)&local_flag_9] = p_flags_val_22[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_22[(int)&local_flag_9] = p_flags_val_22[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_22[(int)&local_flag_9] = p_flags_val_22[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_22[(int)&local_flag_9] = p_flags_val_22[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_22[(int)&local_flag_9] = p_flags_val_22[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_22[(int)&local_flag_9] = p_flags_val_22[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_22[(int)&local_flag_9] = p_flags_val_22[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_22[(int)&local_flag_9] = p_flags_val_22[(int)&local_flag_9] + caller_stack_00000001;
        p_flags_val_22[(int)&local_flag_9] = p_flags_val_22[(int)&local_flag_9] + caller_stack_00000001;
      }
      else {
        word_val_32 = in((int)&local_word_2 + 1);
        *p_flags_val_22 = word_val_32;
        p_flags_val_22[0x73] = p_flags_val_22[0x73] & caller_stack_00000001;
        p_flags_val_22[0x6f] = p_flags_val_22[0x6f] & local_word_4._1_1_;
        p_byte_buf_59 = (byte *)CONCAT11(param_arg3._0_1_,param_arg2._1_1_);
        p_flags_val_22 = (undefined1 *)CONCAT11((char)param_arg6,param_arg5._1_1_);
        p_text_dest_24 = (code *)CONCAT11(param_arg9,param_arg8._1_1_);
        *(byte *)((int)p_byte_buf_59 + 0x6f) = *(byte *)((int)p_byte_buf_59 + 0x6f) & (byte)param_arg7;
        p_byte_buf_1 = (byte *)((int)p_byte_buf_59 + CONCAT11((undefined1)param_arg4,param_arg3._1_1_) + 0x65);
        *p_byte_buf_1 = *p_byte_buf_1 & (byte)param_arg7;
        if (*p_byte_buf_1 != 0) {
          *(byte *)((int)p_byte_buf_59 + 0x6f) = *(byte *)((int)p_byte_buf_59 + 0x6f) & (byte)param_arg7;
          p_byte_buf_1 = p_flags_val_22 + (int)p_byte_buf_59 + 0x61;
          *p_byte_buf_1 = *p_byte_buf_1 & (byte)param_arg7;
          p_flags_val_58 = (undefined2 *)((int)p_byte_buf_59 + 1);
          out(*p_byte_buf_59,CONCAT11((byte)param_arg7,param_arg6._1_1_));
          if (*p_byte_buf_1 == 0) {
            p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
            p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
            *(code **)(p_flags_val_22 + (int)p_flags_val_58) = p_text_dest_24 + *(int *)(p_flags_val_22 + (int)p_flags_val_58);
            *(code **)(p_flags_val_22 + (int)p_flags_val_58) = p_text_dest_24 + *(int *)(p_flags_val_22 + (int)p_flags_val_58);
            *(code **)(p_flags_val_22 + (int)p_flags_val_58) = p_text_dest_24 + *(int *)(p_flags_val_22 + (int)p_flags_val_58);
            p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
            p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
            p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
            p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
            p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
            p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
          }
          else {
            p_flags_val_5 = p_flags_val_58;
            p_flags_val_58 = (undefined2 *)((int)p_byte_buf_59 + 3);
            out(*p_flags_val_5,CONCAT11((byte)param_arg7,param_arg6._1_1_));
            p_flags_val_3 = (uint *)(CONCAT11((undefined1)param_arg2,caller_context._1_1_) + 0x73);
            coord_val_26 = ((uint)&stack0x0013 & 3) - (*p_flags_val_3 & 3);
            *p_flags_val_3 = *p_flags_val_3 + (uint)(0 < coord_val_26) * coord_val_26;
          }
          p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_22[CONCAT11((undefined1)param_arg2,caller_context._1_1_)] =
               p_flags_val_22[CONCAT11((undefined1)param_arg2,caller_context._1_1_)] + param_arg5._1_1_;
          p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
          p_flags_val_22[(int)p_flags_val_58] = p_flags_val_22[(int)p_flags_val_58] + param_arg8._1_1_;
          p_byte_buf_59 = (byte *)p_flags_val_58;
          goto code_r0x000104ab;
        }
      }
      char_code_20 = (char)p_text_dest_24;
      p_flags_val_22[(int)p_byte_buf_59] = p_flags_val_22[(int)p_byte_buf_59] + char_code_20;
      p_flags_val_22[(int)p_byte_buf_59] = p_flags_val_22[(int)p_byte_buf_59] + char_code_20;
      p_flags_val_22[(int)p_byte_buf_59] = p_flags_val_22[(int)p_byte_buf_59] + char_code_20;
      p_flags_val_22[(int)p_byte_buf_59] = p_flags_val_22[(int)p_byte_buf_59] + char_code_20;
      p_flags_val_22[(int)p_byte_buf_59] = p_flags_val_22[(int)p_byte_buf_59] + char_code_20;
      p_flags_val_22[(int)p_byte_buf_59] = p_flags_val_22[(int)p_byte_buf_59] + char_code_20;
      p_flags_val_22[(int)p_byte_buf_59] = p_flags_val_22[(int)p_byte_buf_59] + char_code_20;
code_r0x000104ab:
      char_code_20 = (char)p_text_dest_24;
      p_flags_val_22[(int)p_byte_buf_59] = p_flags_val_22[(int)p_byte_buf_59] + char_code_20;
      p_flags_val_22[(int)p_byte_buf_59] = p_flags_val_22[(int)p_byte_buf_59] + char_code_20;
      p_flags_val_22[(int)p_byte_buf_59] = p_flags_val_22[(int)p_byte_buf_59] + char_code_20;
      p_flags_val_22[(int)p_byte_buf_59] = p_flags_val_22[(int)p_byte_buf_59] + char_code_20;
      p_flags_val_22[(int)p_byte_buf_59] = p_flags_val_22[(int)p_byte_buf_59] + char_code_20;
      p_flags_val_22[(int)p_byte_buf_59] = p_flags_val_22[(int)p_byte_buf_59] + char_code_20;
      p_flags_val_22[(int)p_byte_buf_59] = p_flags_val_22[(int)p_byte_buf_59] + char_code_20;
      p_flags_val_22[(int)p_byte_buf_59] = p_flags_val_22[(int)p_byte_buf_59] + char_code_20;
      p_flags_val_22[(int)p_byte_buf_59] = p_flags_val_22[(int)p_byte_buf_59] + char_code_20;
      return p_text_dest_24;
    case (code *)0x12:
      goto switchD_1000_f905_caseD_12;
    case (code *)0x13:
      word_val_65 = *(undefined2 *)((int)src_index_si * 4 + -0x3d74);
      local_word_6._0_1_ = (char)word_val_65;
      local_word_6._1_1_ = (byte)((uint)word_val_65 >> 8);
      if (param_arg2 == 2) {
        if (*(int *)0xc2b8 != 0 || *(int *)0xc2b6 != 0) {
          local_word_4._0_1_ = 0x23;
          local_word_4._1_1_ = 0;
          local_word_6._0_1_ = 0;
          local_word_6._1_1_ = 0x10;
          local_word_8._0_1_ = 0xaa;
          local_word_8._1_1_ = 0x10;
          log_file_0182();
        }
        *(undefined2 *)0xc2b6 = 0;
        *(undefined2 *)0xc2b8 = 0;
        if (param_arg4 != 0 || param_arg3 != (code *)0x0) {
          local_word_4._0_1_ = 0xe8;
          local_word_4._1_1_ = 3;
          local_word_6._0_1_ = 0xf9;
          local_word_6._1_1_ = 0x10;
          local_word_8._0_1_ = 0x5c;
          local_word_8._1_1_ = 0;
          local_flag_9 = 0;
          coord_val_26 = log_file_00e0();
          if (coord_val_26 != 0) {
            *(undefined2 *)0xbe42 = 8;
            return (code *)0x1;
          }
          *(int *)0xc2b8 = param_arg4;
          *(int *)0xc2b6 = (int)param_arg3;
        }
      }
      *(int *)((int)src_index_si * 4 + -0x3d72) = param_arg4;
      *(int *)((int)src_index_si * 4 + -0x3d74) = (int)param_arg3;
      return (code *)CONCAT11(local_word_6._1_1_,(char)local_word_6);
    case (code *)0x14:
      p_text_dest_28 = (char *)CONCAT11(is_valid_34 | *(byte *)((int)&local_word_2 + (int)p_flags_val_62),(char)p_text_dest_31);
      *(int *)((int)src_index_si + 0x41) = *(int *)((int)src_index_si + 0x41) >> 0xb;
      src_index_si = (uint *)((int)src_index_si + 1);
      do {
        if (((param_arg4 <= *(int *)(p_text_dest_28 + 6)) && (*(int *)(p_text_dest_28 + 4) <= (int)p_flags_val_62)) &&
           (((int)p_flags_val_62 <= *(int *)(p_text_dest_28 + 8) &&
            ((*(int *)(p_text_dest_28 + 4) <= (int)param_arg5 && ((int)param_arg5 <= *(int *)(p_text_dest_28 + 8)))))))
        {
          return param_arg5;
        }
        do {
          while( true ) {
            local_coord_68 = local_coord_68 + 1;
            word_val_19 = (char)local_word_4;
switchD_1000_f905_caseD_20:
            local_word_4._0_1_ = word_val_19;
            if (0xf < local_coord_68) {
              if (local_coord_6a == 0) {
                for (local_coord_68 = 0; local_coord_68 < 0x10; local_coord_68 = local_coord_68 + 1) {
                  p_flags_val_11 = (uint *)*(undefined2 *)((char)param_arg6 * 0xe0 + local_coord_68 * 0xe + 0x1f96)
                  ;
                  if ((int)p_flags_val_11 < (int)src_index_si) {
                    src_index_si = p_flags_val_11;
                  }
                  p_flags_val_11 = (uint *)*(int *)((char)param_arg6 * 0xe0 + local_coord_68 * 0xe + 0x1f98);
                  if ((int)p_flags_val_11 < (int)p_flags_val_62) {
                    p_flags_val_62 = p_flags_val_11;
                  }
                  coord_val_26 = *(int *)((char)param_arg6 * 0xe0 + local_coord_68 * 0xe + 0x1f9a);
                  if (CONCAT11(param_arg4._1_1_,(undefined1)param_arg4) < coord_val_26) {
                    param_arg4._0_1_ = (undefined1)coord_val_26;
                    param_arg4._1_1_ = (byte)((uint)coord_val_26 >> 8);
                  }
                  coord_val_26 = *(int *)((char)param_arg6 * 0xe0 + local_coord_68 * 0xe + 0x1f9c);
                  if (CONCAT11(param_arg5._1_1_,param_arg5._0_1_) < coord_val_26) {
                    param_arg5._0_1_ = (undefined1)coord_val_26;
                    param_arg5._1_1_ = (char)((uint)coord_val_26 >> 8);
                  }
                  *(undefined1 *)((char)param_arg6 * 0xe0 + 0x1f94 + local_coord_68 * 0xe) = 0;
                  *(int *)0xca2 = *(int *)0xca2 + -1;
                }
                local_word_6._0_1_ = (char)param_arg6;
                local_word_8._0_1_ = param_arg5._0_1_;
                local_word_8._1_1_ = param_arg5._1_1_;
                local_flag_9 = param_arg4._1_1_;
                p_stack_buf_12 = (code *)0x7651;
                p_text_dest_24 = (code *)ui_controls_0271();
              }
              else {
                local_word_6._0_1_ = (char)param_arg6;
                local_word_8._0_1_ = param_arg5._0_1_;
                p_stack_buf_12 = (code *)0x7562;
                p_text_dest_24 = (code *)ui_controls_0919();
              }
              return p_text_dest_24;
            }
            word_val_66 = 0x34bd;
            p_text_dest_28 = (char *)((char)param_arg6 * 0xe0 + 0x1f94 + local_coord_68 * 0xe);
            if (*p_text_dest_28 != '\0') break;
            local_coord_6a = 1;
          }
        } while ((((int)src_index_si < *(int *)(p_text_dest_28 + 2)) || (*(int *)(p_text_dest_28 + 6) < (int)src_index_si)
                 ) || (param_arg4 < *(int *)(p_text_dest_28 + 2)));
      } while( true );
    case (code *)0x15:
      coord_val_26 = *(int *)(p_text_dest_31 + (int)p_flags_val_62 + -0x312a);
      p_flags_val_35 = (undefined1 *)((int)&local_word_2 + coord_val_26);
      local_word_28 = *(undefined2 *)0xced8;
      local_word_26 = *(uint *)0xceda;
      p_stack_buf_24 = (uint *)*(undefined2 *)0xcedc;
      local_word_22 = *(uint *)0x1636;
      p_stack_buf_20 = (uint *)*(int *)0x1638;
      p_stack_buf_1e = (uint *)*(int *)0xce0;
      local_word_1c._0_2_ = *(undefined2 *)0xce2;
      local_word_1c._2_2_ = *(undefined2 *)0x163a;
      local_word_18 = *(undefined2 *)0x163c;
      *(undefined2 *)0x1636 = 0;
      *(undefined2 *)0x1638 = 0;
      *(undefined2 *)0xce0 = 0;
      *(undefined2 *)0xce2 = 0;
      *(undefined2 *)0x163a = 0;
      *(undefined2 *)0x163c = 0;
      *(undefined2 *)0xced6 = 0;
      *(undefined2 *)0xced8 = 0;
      *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
      *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
      p_stack_buf_2a = p_text_dest_24;
      if (*(int *)0x122e != 0) {
        *(undefined2 *)((int)&local_word_4 + coord_val_26) = 0x1000;
        word_val_65 = 0x23a5;
        p_flags_val_35 = (undefined1 *)((int)&local_word_6 + coord_val_26);
        *(undefined2 *)((int)&local_word_6 + coord_val_26) = 0xe872;
        ui_window_0f8a();
      }
      word_val_23 = param_arg2 - 5;
      p_text_dest_24 = param_arg3 + -5;
      if ((int)word_val_23 < 0) {
        if ((int)p_text_dest_24 < 0) {
          *(undefined2 *)(p_flags_val_35 + -2) = 0;
          *(undefined2 *)(p_flags_val_35 + -4) = word_val_65;
          p_flags_val_36 = p_flags_val_35 + -6;
          *(undefined2 *)(p_flags_val_35 + -6) = 0xe88d;
          ui_window_0fe5();
          p_flags_val_37 = p_flags_val_36 + 2;
        }
        else {
          *(int *)(p_flags_val_35 + -2) = (int)p_text_dest_24 * 0x50;
          *(undefined2 *)(p_flags_val_35 + -4) = word_val_65;
          p_flags_val_38 = p_flags_val_35 + -6;
          *(undefined2 *)(p_flags_val_35 + -6) = 0xe89f;
          ui_window_0fe5();
          p_flags_val_37 = p_flags_val_38 + 2;
        }
      }
      else if ((int)p_text_dest_24 < 0) {
        *(uint *)(p_flags_val_35 + -2) = word_val_23 >> 3;
        *(undefined2 *)(p_flags_val_35 + -4) = word_val_65;
        p_flags_val_39 = p_flags_val_35 + -6;
        *(undefined2 *)(p_flags_val_35 + -6) = 0xe8ba;
        ui_window_0fe5();
        p_flags_val_37 = p_flags_val_39 + 2;
      }
      else {
        *(uint *)(p_flags_val_35 + -2) = (int)p_text_dest_24 * 0x50 + (word_val_23 >> 3);
        *(undefined2 *)(p_flags_val_35 + -4) = word_val_65;
        p_flags_val_40 = p_flags_val_35 + -6;
        *(undefined2 *)(p_flags_val_35 + -6) = 0xe8da;
        ui_window_0fe5();
        p_flags_val_37 = p_flags_val_40 + 2;
      }
      *(undefined2 *)0x122e = 1;
      if (*(int *)0x122c == 0) {
        *(undefined2 *)(p_flags_val_37 + -2) = 0;
        *(undefined2 *)(p_flags_val_37 + -4) = 0x23a5;
        p_coord_val_52 = (int *)(p_flags_val_37 + -6);
        *(undefined2 *)(p_flags_val_37 + -6) = 0xea1b;
        map_view_0c1e();
        *(undefined2 *)0xced6 = 0;
        *(undefined2 *)0xced8 = 0;
        *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
        *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
        *p_coord_val_52 = (int)(param_arg3 + -1);
        coord_val_26 = param_arg2 + 5;
        p_coord_val_52[-1] = coord_val_26;
        p_coord_val_52[-2] = param_arg2 + -5;
        local_word_a = (undefined1)coord_val_26;
        local_flag_9 = (byte)((uint)coord_val_26 >> 8);
        local_word_8 = (undefined1 *)(param_arg2 + -5);
        p_coord_val_52[-3] = 0x19e3;
        p_coord_val_53 = p_coord_val_52 + -4;
        p_coord_val_52[-4] = 0xea53;
        ui_window_00bf();
        p_coord_val_53[2] = (int)(param_arg3 + 1);
        p_coord_val_53[1] = CONCAT11(local_flag_9,local_word_a);
        *p_coord_val_53 = (int)local_word_8;
        p_coord_val_53[-1] = 0x23a5;
        p_coord_val_54 = p_coord_val_53 + -2;
        p_coord_val_53[-2] = 0xea68;
        ui_window_00bf();
        p_coord_val_54[2] = (int)(param_arg3 + 5);
        p_coord_val_54[1] = (int)(param_arg3 + -5);
        *p_coord_val_54 = param_arg2 + -1;
        local_word_6 = param_arg3 + 5;
        local_word_4 = param_arg3 + -5;
        p_coord_val_54[-1] = 0x23a5;
        p_coord_val_55 = p_coord_val_54 + -2;
        p_coord_val_54[-2] = 0xea89;
        ui_window_0624();
        p_coord_val_55[2] = (int)local_word_6;
        p_coord_val_55[1] = (int)local_word_4;
        *p_coord_val_55 = param_arg2 + 1;
        p_coord_val_55[-1] = 0x23a5;
        p_coord_val_56 = p_coord_val_55 + -2;
        p_coord_val_55[-2] = 0xea9e;
        ui_window_0624();
        p_coord_val_56[2] = 0xf;
        p_coord_val_56[1] = 0x23a5;
        *p_coord_val_56 = 0xeaaa;
        map_view_0c1e();
        *p_coord_val_56 = (int)param_arg3;
        p_coord_val_56[-1] = CONCAT11(local_flag_9,local_word_a);
        p_coord_val_56[-2] = (int)local_word_8;
        p_coord_val_56[-3] = 0x19e3;
        p_coord_val_57 = p_coord_val_56 + -4;
        p_coord_val_56[-4] = 0xeabc;
        ui_window_00bf();
        p_coord_val_57[2] = (int)local_word_6;
        p_coord_val_57[1] = (int)local_word_4;
        *p_coord_val_57 = param_arg2;
        p_coord_val_57[-1] = 0x23a5;
        p_coord_val_57[-2] = 0xeacf;
        ui_window_0624();
      }
      else {
        *(undefined2 *)(p_flags_val_37 + -2) = 0;
        *(undefined2 *)(p_flags_val_37 + -4) = 0x23a5;
        p_coord_val_41 = (int *)(p_flags_val_37 + -6);
        *(undefined2 *)(p_flags_val_37 + -6) = 0xe8fd;
        map_view_0c1e();
        *(undefined2 *)0xced6 = 0;
        *(undefined2 *)0xced8 = 0;
        *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
        *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
        *p_coord_val_41 = (int)(param_arg3 + -5);
        p_coord_val_41[-1] = 0x19e3;
        p_coord_val_42 = p_coord_val_41 + -2;
        p_coord_val_41[-2] = 0xe923;
        sys_timer_0000();
        *(undefined2 *)((int)p_coord_val_42 + -2) = 0x282f;
        p_flags_val_43 = (undefined1 *)((int)p_coord_val_42 + -4);
        *(undefined2 *)((int)p_coord_val_42 + -4) = 0xe92d;
        preferences_00aa();
        *(undefined2 *)(p_flags_val_43 + -2) = 0x280f;
        word_val_65 = 0x280f;
        p_flags_val_44 = p_flags_val_43 + -4;
        *(undefined2 *)(p_flags_val_43 + -4) = 0xe937;
        preferences_00aa();
        p_flags_val_45 = p_flags_val_44 + 2;
        for (p_stack_buf_16 = param_arg3 + -4; (int)p_stack_buf_16 < (int)(param_arg3 + 5);
            p_stack_buf_16 = p_stack_buf_16 + 1) {
          coord_val_26 = (int)p_stack_buf_16 - (int)param_arg3;
          local_coord_14 = coord_val_26;
          if (coord_val_26 < 0) {
            *(code **)(p_flags_val_45 + -2) = p_stack_buf_16;
            *(int *)(p_flags_val_45 + -4) = param_arg2 - coord_val_26;
            *(int *)(p_flags_val_45 + -6) = param_arg2 + coord_val_26;
            *(undefined2 *)(p_flags_val_45 + -8) = word_val_65;
            p_flags_val_46 = p_flags_val_45 + -10;
            *(undefined2 *)(p_flags_val_45 + -10) = 0xe972;
            ui_window_00bf();
            p_flags_val_45 = p_flags_val_46 + 6;
          }
          else {
            *(code **)(p_flags_val_45 + -2) = p_stack_buf_16;
            *(int *)(p_flags_val_45 + -4) = param_arg2 + local_coord_14;
            *(int *)(p_flags_val_45 + -6) = param_arg2 - local_coord_14;
            *(undefined2 *)(p_flags_val_45 + -8) = word_val_65;
            p_flags_val_47 = p_flags_val_45 + -10;
            *(undefined2 *)(p_flags_val_45 + -10) = 0xe98d;
            ui_window_00bf();
            p_flags_val_45 = p_flags_val_47 + 6;
          }
          word_val_65 = 0x23a5;
        }
        *(undefined2 *)(p_flags_val_45 + -2) = 0xf;
        *(undefined2 *)(p_flags_val_45 + -4) = word_val_65;
        p_coord_val_48 = (int *)(p_flags_val_45 + -6);
        *(undefined2 *)(p_flags_val_45 + -6) = 0xe99e;
        map_view_0c1e();
        *p_coord_val_48 = (int)(param_arg3 + -5);
        coord_val_26 = param_arg2 + 5;
        p_coord_val_48[-1] = coord_val_26;
        coord_val_27 = param_arg2 + -5;
        p_coord_val_48[-2] = coord_val_27;
        p_stack_buf_12 = param_arg3 + -5;
        p_coord_val_48[-3] = 0x19e3;
        p_coord_val_49 = p_coord_val_48 + -4;
        p_coord_val_48[-4] = 0xe9c3;
        ui_window_00bf();
        p_text_dest_24 = param_arg3 + 5;
        p_coord_val_49[2] = (int)p_text_dest_24;
        p_coord_val_49[1] = coord_val_26;
        *p_coord_val_49 = coord_val_27;
        p_coord_val_49[-1] = 0x23a5;
        p_coord_val_50 = p_coord_val_49 + -2;
        p_coord_val_49[-2] = 0xe9dd;
        ui_window_00bf();
        p_coord_val_50[2] = (int)p_text_dest_24;
        p_coord_val_50[1] = coord_val_26;
        *p_coord_val_50 = (int)p_stack_buf_12;
        p_coord_val_50[-1] = coord_val_27;
        p_coord_val_50[-2] = 0x23a5;
        p_coord_val_51 = p_coord_val_50 + -3;
        p_coord_val_50[-3] = 0xe9f5;
        ui_window_00a6();
        p_coord_val_51[3] = (int)p_stack_buf_12;
        p_coord_val_51[2] = coord_val_26;
        p_coord_val_51[1] = (int)p_text_dest_24;
        *p_coord_val_51 = coord_val_27;
        p_coord_val_51[-1] = 0x23a5;
        p_coord_val_51[-2] = 0xea0d;
        ui_window_00a6();
      }
LAB_1e4c_0612:
      *(uint *)0xced6 = (uint)p_stack_buf_2a;
      *(undefined2 *)0xced8 = local_word_28;
      *(uint *)0xceda = local_word_26;
      *(undefined2 *)0xcedc = p_stack_buf_24;
      *(uint *)0x1636 = local_word_22;
      *(int *)0x1638 = (int)p_stack_buf_20;
      *(int *)0xce0 = (int)p_stack_buf_1e;
      *(undefined2 *)0xce2 = (undefined2)local_word_1c;
      *(undefined2 *)0x163a = local_word_1c._2_2_;
      *(undefined2 *)0x163c = local_word_18;
      *(int *)0x1240 = *(int *)0x1240 + -1;
      *(int *)0xcb56 = param_arg2;
      *(int *)0xcb58 = (int)param_arg3;
      return param_arg3;
    case (code *)0x16:
      break;
    case (code *)0x17:
      *src_index_si = word_val_66;
      *(char *)src_index_si = (char)*src_index_si + char_code_20;
      is_valid_67 = p_text_dest_31 + 0x41 < (code *)*(uint *)0x47e;
      if ((code *)*(uint *)0x47e < p_text_dest_31 + 0x41) {
        coord_val_26 = *(int *)0x47e + (int)p_text_dest_24 * -2;
        is_valid_67 = coord_val_26 == 0;
        if (coord_val_26 < 2) {
          *(undefined2 *)0x48c = 0x10;
        }
        else {
          is_valid_67 = (int)(p_text_dest_31 + coord_val_26 + -1) * 8 < 0;
          *(int *)0x48c = (int)(p_text_dest_31 + coord_val_26 + -1) * 0x10;
        }
      }
      p_text_dest_70 = (code *)swi(0x21);
      p_text_dest_24 = (code *)(*p_text_dest_70)();
      if (is_valid_67) {
        p_text_dest_24 = (code *)0xfffe;
        *(undefined2 *)0x486 = 0xfffe;
        *(undefined2 *)0x488 = 0xfffe;
      }
      return p_text_dest_24;
    case (code *)0x18:
      char_code_33 = is_valid_34 + char_code_33;
      p_text_dest_28 = (char *)CONCAT11(char_code_33,(char)p_text_dest_31);
      coord_val_26 = word_val_23 - 1;
      if (coord_val_26 != 0 && char_code_33 == '\0') {
        p_flags_val_58 = (undefined2 *)((int)&local_word_4 + word_val_23 + 1);
        *(uint *)(p_text_dest_28 + (int)src_index_si) = word_val_66;
        goto LAB_1718_059d;
      }
      do {
        coord_val_29 = *(int *)((int)p_flags_val_58 + -0x62) * 0xe0 + 0x1f94;
        coord_val_27 = CONCAT11(local_word_2._1_1_,(undefined1)local_word_2);
        *(int *)((int)p_flags_val_58 + -0x52) = coord_val_29;
        *(undefined2 *)((int)p_flags_val_58 + -0x50) = 0x34bd;
        p_text_dest_28 = (char *)(coord_val_29 + coord_val_27);
        char_code_20 = *p_text_dest_28;
        *(undefined2 *)((int)p_flags_val_58 + -0x4e) = p_text_dest_28;
        *(undefined2 *)((int)p_flags_val_58 + -0x4c) = 0x34bd;
        if (char_code_20 != '\0') {
          word_val_63 = *(undefined2 *)((int)p_flags_val_58 + -0x50);
          coord_val_26 = *(int *)((int)p_flags_val_58 + -0x52) + *(int *)((int)p_flags_val_58 + -0x56) * coord_val_26;
          *(undefined2 *)((int)p_flags_val_58 + -0x4a) = word_val_63;
          *(int *)((int)p_flags_val_58 + -0x48) = coord_val_26;
          src_index_si = (uint *)(coord_val_26 + 2);
          word_val_23 = *src_index_si;
          *(undefined2 *)((int)p_flags_val_58 + -0x46) = word_val_63;
          if (word_val_23 == *(uint *)(p_text_dest_28 + 2)) {
LAB_1718_059d:
            if ((*(int *)(*(int *)((int)p_flags_val_58 + -0x48) + 6) == *(int *)(p_text_dest_28 + 6)) &&
               (*(int *)(p_text_dest_28 + 4) + -1 == *(int *)(*(int *)((int)p_flags_val_58 + -0x48) + 8))) {
              word_val_64 = *(undefined2 *)(p_text_dest_28 + 8);
              word_val_63 = *(undefined2 *)((int)p_flags_val_58 + -0x4a);
              coord_val_26 = *(int *)((int)p_flags_val_58 + -0x48);
              *(undefined2 *)(coord_val_26 + 8) = word_val_64;
              *(undefined2 *)((int)p_flags_val_58 + -0x42) = word_val_64;
              word_val_23 = *(uint *)(coord_val_26 + 6);
              local_word_4._0_1_ = (char)word_val_23;
              local_word_6._0_1_ = (char)((int)word_val_23 >> 0xf);
              coord_val_27 = (CONCAT11((char)local_word_6,(char)local_word_6) - ((int)*src_index_si >> 0xf)) -
                       (uint)(word_val_23 < *src_index_si);
              local_word_4._0_1_ = (char)coord_val_27;
              local_word_4._1_1_ = (byte)((uint)coord_val_27 >> 8);
              word_val_63 = *(undefined2 *)((int)p_flags_val_58 + -0x4a);
              local_word_4._0_1_ = (char)word_val_65;
              local_word_4._1_1_ = (byte)((uint)word_val_65 >> 8);
              word_val_65 = 0x280f;
              local_word_6._0_1_ = 0x90;
              local_word_6._1_1_ = 0x77;
              word_val_71 = preferences_0008();
              *(undefined2 *)(coord_val_26 + 0xc) = (int)((ulong)word_val_71 >> 0x10);
              *(undefined2 *)(coord_val_26 + 10) = (int)word_val_71;
              *(undefined1 *)*(undefined2 *)((int)p_flags_val_58 + -0x4e) = 0;
              *(int *)0xca2 = *(int *)0xca2 + -1;
              *(int *)((int)p_flags_val_58 + -0x58) = *(int *)((int)p_flags_val_58 + -0x58) + 1;
            }
          }
          coord_val_26 = *(int *)((int)p_flags_val_58 + -0x56) * 0xe;
          local_word_4._0_1_ = (char)coord_val_26;
          local_word_4._1_1_ = (byte)((uint)coord_val_26 >> 8);
          coord_val_27 = *(int *)((int)p_flags_val_58 + -0x62) * 0xe0 + 0x1f94;
          *(int *)((int)p_flags_val_58 + -0x40) = coord_val_27;
          *(undefined2 *)((int)p_flags_val_58 + -0x3e) = 0x34bd;
          coord_val_27 = coord_val_27 + coord_val_26;
          *(int *)((int)p_flags_val_58 + -0x3c) = coord_val_27;
          *(undefined2 *)((int)p_flags_val_58 + -0x3a) = 0x34bd;
          p_coord_val_30 = (int *)(coord_val_27 + 4);
          coord_val_26 = *p_coord_val_30;
          coord_val_27 = *(int *)((int)p_flags_val_58 + -0x54);
          *(undefined2 *)((int)p_flags_val_58 + -0x38) = 0x34bd;
          word_val_63 = *(undefined2 *)((int)p_flags_val_58 + -0x3e);
          coord_val_29 = *(int *)((int)p_flags_val_58 + -0x40) + coord_val_27 * 0xe;
          coord_val_27 = *(int *)(coord_val_29 + 4);
          *(undefined2 *)((int)p_flags_val_58 + -0x36) = p_coord_val_30;
          *(undefined2 *)((int)p_flags_val_58 + -0x34) = word_val_63;
          *(int *)((int)p_flags_val_58 + -0x32) = coord_val_29;
          if (((coord_val_26 == coord_val_27) &&
              (*(int *)(*(int *)((int)p_flags_val_58 + -0x3c) + 8) == *(int *)(coord_val_29 + 8))) &&
             (*(int *)(coord_val_29 + 2) + -1 == *(int *)(*(int *)((int)p_flags_val_58 + -0x3c) + 6))) {
            coord_val_26 = *(int *)((int)p_flags_val_58 + -0x3c);
            *(undefined2 *)(coord_val_26 + 6) = *(undefined2 *)(coord_val_29 + 6);
            local_word_4._0_1_ = (char)word_val_65;
            local_word_4._1_1_ = (byte)((uint)word_val_65 >> 8);
            word_val_65 = 0x280f;
            local_word_6._0_1_ = 0x6c;
            local_word_6._1_1_ = 0x78;
            word_val_71 = preferences_0008();
            word_val_63 = *(undefined2 *)((int)p_flags_val_58 + -0x3a);
            *(undefined2 *)(coord_val_26 + 0xc) = (int)((ulong)word_val_71 >> 0x10);
            *(undefined2 *)(coord_val_26 + 10) = (int)word_val_71;
            *(undefined1 *)*(undefined2 *)((int)p_flags_val_58 + -0x32) = 0;
            *(int *)0xca2 = *(int *)0xca2 + -1;
            *(int *)((int)p_flags_val_58 + -0x58) = *(int *)((int)p_flags_val_58 + -0x58) + 1;
          }
        }
        do {
          *(int *)((int)p_flags_val_58 + -0x54) = *(int *)((int)p_flags_val_58 + -0x54) + 1;
          while (0xf < *(int *)((int)p_flags_val_58 + -0x54)) {
            do {
              *(int *)((int)p_flags_val_58 + -0x56) = *(int *)((int)p_flags_val_58 + -0x56) + 1;
              while (0xf < *(int *)((int)p_flags_val_58 + -0x56)) {
                if (*(int *)((int)p_flags_val_58 + -0x58) == 0) {
                  do {
                    *(undefined2 *)((int)p_flags_val_58 + -0x58) = 0;
                    *(undefined2 *)((int)p_flags_val_58 + -0x56) = 0;
                    while( true ) {
                      p_text_dest_24 = (code *)*(int *)((int)p_flags_val_58 + -0x56);
                      if (0xe < (int)p_text_dest_24) break;
                      coord_val_26 = (int)p_text_dest_24 * 0xe;
                      local_word_4._0_1_ = (char)coord_val_26;
                      local_word_4._1_1_ = (byte)((uint)coord_val_26 >> 8);
                      if (*(char *)(*(int *)((int)p_flags_val_58 + -0x62) * 0xe0 + 0x1f94 + coord_val_26) != '\0'
                         ) {
                        *(int *)((int)p_flags_val_58 + -0x54) = *(int *)((int)p_flags_val_58 + -0x56) + 1;
                        while (*(int *)((int)p_flags_val_58 + -0x54) < 0x10) {
                          if (*(int *)((int)p_flags_val_58 + -0x56) != *(int *)((int)p_flags_val_58 + -0x54)) {
                            coord_val_26 = *(int *)((int)p_flags_val_58 + -0x54) * 0xe;
                            local_word_4._0_1_ = (char)coord_val_26;
                            local_word_4._1_1_ = (byte)((uint)coord_val_26 >> 8);
                            coord_val_27 = *(int *)((int)p_flags_val_58 + -0x62) * 0xe0 + 0x1f94;
                            *(int *)((int)p_flags_val_58 + -0x30) = coord_val_27;
                            *(undefined2 *)((int)p_flags_val_58 + -0x2e) = 0x34bd;
                            p_text_dest_28 = (char *)(coord_val_27 + coord_val_26);
                            char_code_20 = *p_text_dest_28;
                            *(undefined2 *)((int)p_flags_val_58 + -0x2c) = p_text_dest_28;
                            *(undefined2 *)((int)p_flags_val_58 + -0x2a) = 0x34bd;
                            if (char_code_20 != '\0') {
                              word_val_63 = *(undefined2 *)((int)p_flags_val_58 + -0x2e);
                              coord_val_29 = *(int *)((int)p_flags_val_58 + -0x30) +
                                       *(int *)((int)p_flags_val_58 + -0x56) * 0xe;
                              *(undefined2 *)((int)p_flags_val_58 + -0x28) = word_val_63;
                              *(int *)((int)p_flags_val_58 + -0x26) = coord_val_29;
                              coord_val_26 = *(int *)(coord_val_29 + 0xc);
                              word_val_23 = *(uint *)(coord_val_29 + 10);
                              *(undefined2 *)((int)p_flags_val_58 + -0x24) = word_val_63;
                              word_val_63 = *(undefined2 *)((int)p_flags_val_58 + -0x2a);
                              coord_val_27 = *(int *)(p_text_dest_28 + 0xc);
                              word_val_66 = *(uint *)(p_text_dest_28 + 10);
                              *(uint *)((int)p_flags_val_58 + -0x22) = word_val_23;
                              *(undefined2 *)((int)p_flags_val_58 + -0x1e) = p_text_dest_28 + 10;
                              *(undefined2 *)((int)p_flags_val_58 + -0x1c) = word_val_63;
                              *(undefined2 *)((int)p_flags_val_58 + -0x1a) = (uint *)(coord_val_29 + 10);
                              if ((coord_val_26 <= coord_val_27) && ((coord_val_26 < coord_val_27 || (word_val_23 < word_val_66)))) {
                                word_val_63 = *(undefined2 *)((int)p_flags_val_58 + -0x28);
                                coord_val_27 = *(int *)((int)p_flags_val_58 + -0x26);
                                word_val_64 = *(undefined2 *)(coord_val_27 + 2);
                                *(undefined2 *)((int)p_flags_val_58 + -0x60) = word_val_64;
                                *(undefined2 *)((int)p_flags_val_58 + -0x18) = word_val_63;
                                word_val_63 = *(undefined2 *)((int)p_flags_val_58 + -0x28);
                                coord_val_29 = *(int *)((int)p_flags_val_58 + -0x26);
                                *(undefined2 *)((int)p_flags_val_58 + -0x5e) = *(undefined2 *)(coord_val_29 + 4);
                                *(undefined2 *)((int)p_flags_val_58 + -0x16) = word_val_63;
                                word_val_63 = *(undefined2 *)((int)p_flags_val_58 + -0x28);
                                coord_val_12 = *(int *)((int)p_flags_val_58 + -0x26);
                                *(undefined2 *)((int)p_flags_val_58 + -0x5c) = *(undefined2 *)(coord_val_12 + 6);
                                *(undefined2 *)((int)p_flags_val_58 + -0x14) = word_val_63;
                                word_val_63 = *(undefined2 *)((int)p_flags_val_58 + -0x28);
                                *(undefined2 *)((int)p_flags_val_58 + -0x12) = (undefined2 *)(coord_val_29 + 4);
                                coord_val_29 = *(int *)((int)p_flags_val_58 + -0x26);
                                *(undefined2 *)((int)p_flags_val_58 + -0x5a) = *(undefined2 *)(coord_val_29 + 8);
                                word_val_13 = *(undefined2 *)((int)p_flags_val_58 + -0x22);
                                *(int *)((int)p_flags_val_58 + -0x6c) = coord_val_26;
                                *(undefined2 *)((int)p_flags_val_58 + -0x6e) = word_val_13;
                                *(undefined2 *)((int)p_flags_val_58 + -0x10) = word_val_63;
                                word_val_63 = *(undefined2 *)((int)p_flags_val_58 + -0x2a);
                                *(undefined2 *)((int)p_flags_val_58 + -0xe) = (undefined2 *)(coord_val_29 + 8);
                                coord_val_26 = *(int *)((int)p_flags_val_58 + -0x2c);
                                word_val_13 = *(undefined2 *)(coord_val_26 + 2);
                                *(undefined2 *)((int)p_flags_val_58 + -0xc) = word_val_63;
                                *(undefined2 *)(coord_val_27 + 2) = word_val_13;
                                coord_val_27 = *(int *)((int)p_flags_val_58 + -0x2c);
                                word_val_13 = *(undefined2 *)(coord_val_27 + 4);
                                *(undefined2 *)((int)p_flags_val_58 + -10) =
                                     *(undefined2 *)((int)p_flags_val_58 + -0x2a);
                                word_val_63 = *(undefined2 *)((int)p_flags_val_58 + -0x16);
                                *(undefined2 *)((int)p_flags_val_58 + -8) = (undefined2 *)(coord_val_26 + 2);
                                *(undefined2 *)*(undefined2 *)((int)p_flags_val_58 + -0x12) = word_val_13;
                                coord_val_26 = *(int *)((int)p_flags_val_58 + -0x2c);
                                word_val_63 = *(undefined2 *)(coord_val_26 + 6);
                                *(undefined2 *)((int)p_flags_val_58 + -6) =
                                     *(undefined2 *)((int)p_flags_val_58 + -0x2a);
                                *(undefined2 *)(coord_val_12 + 6) = word_val_63;
                                coord_val_29 = *(int *)((int)p_flags_val_58 + -0x2c);
                                word_val_13 = *(undefined2 *)(coord_val_29 + 8);
                                *(undefined2 *)((int)p_flags_val_58 + -4) =
                                     *(undefined2 *)((int)p_flags_val_58 + -0x2a);
                                word_val_63 = *(undefined2 *)((int)p_flags_val_58 + -0x10);
                                *(undefined2 *)((int)p_flags_val_58 + -2) = (undefined2 *)(coord_val_26 + 6);
                                *(undefined2 *)*(undefined2 *)((int)p_flags_val_58 + -0xe) = word_val_13;
                                word_val_13 = *(undefined2 *)*(int *)((int)p_flags_val_58 + -0x1e);
                                word_val_63 = *(undefined2 *)((int)p_flags_val_58 + -0x24);
                                p_flags_val_14 = (undefined2 *)*(undefined2 *)((int)p_flags_val_58 + -0x1a);
                                p_flags_val_14[1] = ((undefined2 *)*(int *)((int)p_flags_val_58 + -0x1e))[1];
                                *p_flags_val_14 = word_val_13;
                                *(undefined2 *)*(undefined2 *)((int)p_flags_val_58 + -8) = word_val_64;
                                *(undefined2 *)(coord_val_27 + 4) = *(undefined2 *)((int)p_flags_val_58 + -0x5e);
                                *(undefined2 *)*(undefined2 *)((int)p_flags_val_58 + -2) =
                                     *(undefined2 *)((int)p_flags_val_58 + -0x5c);
                                *(undefined2 *)(coord_val_29 + 8) = *(undefined2 *)((int)p_flags_val_58 + -0x5a);
                                word_val_64 = *(undefined2 *)((int)p_flags_val_58 + -0x6e);
                                word_val_63 = *(undefined2 *)((int)p_flags_val_58 + -0x1c);
                                p_flags_val_14 = (undefined2 *)*(undefined2 *)((int)p_flags_val_58 + -0x1e);
                                p_flags_val_14[1] = *(undefined2 *)((int)p_flags_val_58 + -0x6c);
                                *p_flags_val_14 = word_val_64;
                                *(int *)((int)p_flags_val_58 + -0x58) = *(int *)((int)p_flags_val_58 + -0x58) + 1;
                              }
                            }
                          }
                          *(int *)((int)p_flags_val_58 + -0x54) = *(int *)((int)p_flags_val_58 + -0x54) + 1;
                        }
                      }
                      *(int *)((int)p_flags_val_58 + -0x56) = *(int *)((int)p_flags_val_58 + -0x56) + 1;
                    }
                  } while (*(int *)((int)p_flags_val_58 + -0x58) != 0);
                  *(int *)((int)p_flags_val_58 + -0x62) = *(int *)((int)p_flags_val_58 + -0x62) + 1;
                  if (1 < *(int *)((int)p_flags_val_58 + -0x62)) {
                    return p_text_dest_24;
                  }
                }
                *(undefined2 *)((int)p_flags_val_58 + -0x58) = 0;
                *(undefined2 *)((int)p_flags_val_58 + -0x56) = 0;
              }
              coord_val_26 = *(int *)((int)p_flags_val_58 + -0x56) * 0xe;
              local_word_4._0_1_ = (char)coord_val_26;
              local_word_4._1_1_ = (byte)((uint)coord_val_26 >> 8);
            } while (*(char *)(*(int *)((int)p_flags_val_58 + -0x62) * 0xe0 + 0x1f94 + coord_val_26) == '\0');
            *(undefined2 *)((int)p_flags_val_58 + -0x54) = 0;
          }
        } while (*(int *)((int)p_flags_val_58 + -0x56) == *(int *)((int)p_flags_val_58 + -0x54));
        coord_val_26 = 0xe;
        local_word_4._0_1_ = (char)(*(int *)((int)p_flags_val_58 + -0x54) * 0xe);
        local_word_4._1_1_ = (byte)((uint)(*(int *)((int)p_flags_val_58 + -0x54) * 0xe) >> 8);
      } while( true );
    case (code *)0x19:
      p_text_dest_31 = (code *)*(uint *)0x570;
      if (reg_in_dx != word_val_23 || p_text_dest_24 != p_text_dest_31) {
        local_word_92 = 0xd;
        local_word_90 = *src_index_si;
        local_word_8e = *(undefined2 *)CONCAT11(local_word_6._1_1_,(char)local_word_6);
        word_val_63 = (undefined2)(CONCAT13(param_arg3._1_1_,CONCAT12(param_arg3._0_1_,param_arg2)) >> 0x10);
        local_word_8c = *(undefined2 *)(param_arg2 + 6);
        local_coord_8a = 0;
        local_word_86 = *(undefined2 *)(param_arg2 + 0xc);
        local_word_88 = *(undefined2 *)(param_arg2 + 10);
        if (word_val_23 != 0 || p_text_dest_31 != (code *)0x0) {
          local_word_6 = (code *)&local_word_92;
          local_word_8._0_1_ = 0;
          local_word_8._1_1_ = 0x10;
          word_val_65 = 0x119a;
          local_flag_9 = 0x26;
          p_stack_buf_84 = p_text_dest_31;
          local_word_82 = word_val_23;
          local_word_4._0_1_ = word_val_16;
          local_word_4._1_1_ = is_valid_21;
          ui_main_menu_09cb();
        }
        local_word_92 = 0xc;
        word_val_63 = (undefined2)(CONCAT13(param_arg3._1_1_,CONCAT12(param_arg3._0_1_,param_arg2)) >> 0x10);
        local_word_90 = *(int *)(param_arg2 + 2);
        local_word_8e = *(uint *)(param_arg2 + 4);
        local_word_8c = *(uint *)(param_arg2 + 6);
        local_coord_8a = 0;
        local_word_86 = *(undefined2 *)(param_arg2 + 0xc);
        local_word_88 = *(undefined2 *)(param_arg2 + 10);
        local_word_82 = local_word_94;
        p_stack_buf_84 = (code *)local_coord_96;
        if (local_word_94 != 0 || local_coord_96 != 0) {
          local_word_6 = (code *)&local_word_92;
          local_word_8._0_1_ = (undefined1)word_val_65;
          local_word_8._1_1_ = (byte)((uint)word_val_65 >> 8);
          word_val_65 = 0x119a;
          local_flag_9 = 0x26;
          local_word_4._0_1_ = word_val_16;
          local_word_4._1_1_ = is_valid_21;
          ui_main_menu_09cb();
        }
      }
      *(uint *)0x572 = local_word_94;
      *(int *)0x570 = local_coord_96;
      if (0 < *(int *)(param_arg2 + 6)) {
        local_word_4._0_1_ = 0;
        local_word_4._1_1_ = 0;
        local_word_6._0_1_ = 0x12;
        local_word_6._1_1_ = 0;
        local_word_8._0_1_ = 0x1d;
        local_word_8._1_1_ = 0;
        local_flag_9 = (byte)(local_word_94 >> 8);
        word_val_65 = 8000;
        picture_03e2();
      }
      coord_val_26 = *(int *)0x570;
      word_val_63 = (undefined2)(CONCAT13(param_arg3._1_1_,CONCAT12(param_arg3._0_1_,param_arg2)) >> 0x10);
      *(undefined2 *)(param_arg2 + 0x10) = *(undefined2 *)0x572;
      *(int *)(param_arg2 + 0xe) = coord_val_26;
      if (*(int *)0x572 == 0 && *(int *)0x570 == 0) {
        p_stack_buf_9e = (code *)0x0;
      }
      else {
        p_stack_buf_9e = (code *)*(int *)0x570;
        *(undefined2 *)(param_arg2 + 0x10) = *(undefined2 *)0x572;
        *(int *)(param_arg2 + 0xe) = (int)p_stack_buf_9e;
        if (*(int *)CONCAT13(param_arg3._1_1_,CONCAT12(param_arg3._0_1_,param_arg2)) != 0) {
          local_word_4._0_1_ = param_arg3._0_1_;
          local_word_6._0_1_ = (undefined1)param_arg2;
          local_word_8._0_1_ = (undefined1)word_val_65;
          local_word_8._1_1_ = (byte)((uint)word_val_65 >> 8);
          word_val_65 = 0x1f1e;
          local_flag_9 = 0x27;
          p_stack_buf_9e = (code *)FUN_1f1e_0030();
        }
        p_coord_val_4 = (int *)CONCAT13(param_arg3._1_1_,CONCAT12(param_arg3._0_1_,param_arg2));
        word_val_63 = (undefined2)((ulong)p_coord_val_4 >> 0x10);
        if (*p_coord_val_4 != 0) {
          if (*(int *)(param_arg2 + 0x10) == 0 && *(int *)(param_arg2 + 0xe) == 0) {
            p_stack_buf_9e = (code *)0x0;
          }
          else {
            word_val_64 = (undefined2)((ulong)*(undefined4 *)(param_arg2 + 0xe) >> 0x10);
            coord_val_26 = (int)*(undefined4 *)(param_arg2 + 0xe);
            p_stack_buf_9c[0] = (code *)*(int *)(coord_val_26 + 0x3c);
            p_stack_buf_9e = (code *)*(int *)(coord_val_26 + 0x3a);
            if (p_stack_buf_9c[0] != (code *)0x0 || p_stack_buf_9e != (code *)0x0) {
              local_word_4._0_1_ = param_arg3._0_1_;
              local_word_6._0_1_ = (undefined1)param_arg2;
              local_word_8._0_1_ = (undefined1)word_val_65;
              local_word_8._1_1_ = (byte)((uint)word_val_65 >> 8);
              local_flag_9 = 0x27;
              p_stack_buf_9e = (code *)(*p_stack_buf_9e)();
            }
          }
        }
      }
      return p_stack_buf_9e;
    case (code *)0x1a:
      goto LAB_119a_1cea;
    case (code *)0x1c:
      local_word_4 = p_text_dest_24 + 1;
      local_word_6 = (code *)(CONCAT11(local_flag_9,local_word_a) + 1);
      local_word_8._0_1_ = 0;
      local_word_8._1_1_ = 0x10;
      local_flag_9 = 0x8c;
      map_view_0c2d();
      coord_val_26 = (int)local_word_6;
      local_word_2 = local_word_4;
      if ((*(uint *)(param_arg2 + 0x2c) & 1) == 0) {
        local_word_6._0_1_ = (undefined1)local_word_8;
        local_word_6._1_1_ = local_word_8._1_1_;
        local_word_8._0_1_ = 0x32;
        local_word_8._1_1_ = local_flag_9;
        local_flag_9 = 0x19;
        p_text_dest_24 = (code *)ui_controls_15bd();
        local_word_4 = (code *)coord_val_26;
      }
      else {
        local_word_6._0_1_ = (undefined1)local_word_8;
        local_word_6._1_1_ = local_word_8._1_1_;
        local_word_8._0_1_ = 0x32;
        local_word_8._1_1_ = local_flag_9;
        local_flag_9 = 0x19;
        p_text_dest_24 = (code *)ui_controls_16c9();
        local_word_4 = (code *)coord_val_26;
      }
      return p_text_dest_24;
    case (code *)0x1d:
      goto switchD_1000_f905_caseD_1d;
    case (code *)0x1e:
      goto switchD_1000_f905_caseD_1e;
    case (code *)0x1f:
      p_text_dest_70 = (code *)swi(0x21);
      (*p_text_dest_70)();
      pcRam000104aa = p_text_dest_31;
      uRam000104ac = word_val_66;
      main_crt_08bb();
      word_val_32 = (undefined1)((uint)p_text_dest_31 >> 8);
      p_text_dest_70 = (code *)swi(0x10);
      p_text_dest_24 = (code *)(*p_text_dest_70)();
      uRam00010465 = word_val_32;
      return p_text_dest_24;
    case (code *)0x20:
      goto switchD_1000_f905_caseD_20;
    case (code *)0x21:
      local_word_4._0_1_ = 0xe7;
      local_word_4._1_1_ = 0xf;
      local_flag_9 = 0x10;
      local_word_6._0_1_ = (undefined1)local_word_8;
      local_word_6._1_1_ = local_word_8._1_1_;
      local_word_8 = stack_arr_6e;
      word_val_71 = airfields_00c4();
      *(undefined2 *)0xdba = (int)((ulong)word_val_71 >> 0x10);
      *(undefined2 *)0xdb8 = (int)word_val_71;
      if (local_coord_74 == 0 && local_coord_76 == 0) {
        local_word_4._0_1_ = 0xea;
        local_word_4._1_1_ = 0xf;
        local_word_6._0_1_ = 3;
        local_word_6._1_1_ = 0;
        p_text_dest_70 = (code *)swi(0x3f);
        local_word_2._0_1_ = word_val_15;
        local_word_2._1_1_ = word_val_18;
        char_code_20 = (*p_text_dest_70)();
        p_text_dest_31 = p_text_dest_31 + -1;
        p_text_dest_2 = (char *)((int)p_flags_val_62 + CONCAT11(local_word_2._1_1_,(undefined1)local_word_2) + 0x6c4);
        *p_text_dest_2 = *p_text_dest_2 + char_code_20;
      }
      local_word_2._0_1_ = 0;
      local_word_2._1_1_ = 0;
      local_word_4._0_1_ = 0;
      local_word_4._1_1_ = 0;
      local_word_6._0_1_ = (char)*(undefined2 *)0xdba;
      local_word_6._1_1_ = (byte)((uint)*(undefined2 *)0xdba >> 8);
      local_word_8._0_1_ = (undefined1)*(undefined2 *)0xdb8;
      local_word_8._1_1_ = (byte)((uint)*(undefined2 *)0xdb8 >> 8);
      local_flag_9 = 0x25;
      digi_sound_002e();
      p_text_dest_70 = (code *)swi(0x3f);
      (*p_text_dest_70)();
      word_val_65 = LocalDescriptorTableRegister();
      *(undefined2 *)(p_text_dest_31 + (int)src_index_si) = word_val_65;
      local_word_2._0_1_ = 0x96;
      local_word_2._1_1_ = 0x28;
      local_word_4._0_1_ = 100;
      local_word_4._1_1_ = 0xbf;
      detect_00d2();
      p_text_dest_70 = (code *)swi(0x3f);
      is_valid_21 = (*p_text_dest_70)();
      p_text_dest_31[(int)src_index_si] =
           (code)((char)p_text_dest_31[(int)src_index_si] +
                 ((is_valid_21 | (byte)p_text_dest_31[(int)src_index_si]) +
                  (9 < ((is_valid_21 | (byte)p_text_dest_31[(int)src_index_si]) & 0xf) | reg_in_af) * -6 & 0xf));
      p_text_dest_70 = (code *)swi(0x3f);
      (*p_text_dest_70)();
      p_text_dest_70 = (code *)swi(0x3f);
      char_code_20 = (*p_text_dest_70)();
      p_text_dest_31[(int)src_index_si] = (code)((char)p_text_dest_31[(int)src_index_si] + char_code_20);
      coordinates_0d00();
      p_text_dest_70 = (code *)swi(0x3f);
      coord_val_26 = (*p_text_dest_70)();
      return (code *)(coord_val_26 + 0x474);
    }
  } while( true );
switchD_1000_f905_caseD_1e:
  reg_in_dx = CONCAT11(0x8c,word_val_25);
  src_index_si = (uint *)((int)src_index_si + 1);
  word_val_23 = *(uint *)p_text_dest_31 & 0xfff9;
  *(uint *)p_text_dest_31 = word_val_23 | 0x5e89;
  if ((*caller_stack_0000fff0 >> 1 & 3) != local_word_64) {
    local_flag_62 = local_flag_62 | 1;
  }
  goto LAB_1f40_04ed;
switchD_1000_f905_caseD_1d:
  do {
    coord_val_27 = CONCAT11((char)(word_val_23 >> 8),0x40);
    local_word_8 = (undefined1 *)(((char)p_text_dest_31[-0x3102] * coord_val_26) / coord_val_27);
    local_word_6 = (code *)(((char)p_text_dest_31[-0x3101] * coord_val_26) / coord_val_27);
    local_word_4 = (code *)(((char)p_text_dest_31[-0x3100] * coord_val_26) / coord_val_27);
    local_flag_9 = (byte)((uint)local_word_4 >> 8);
    map_view_1183();
    coord_val_26 = (int)local_word_4 + 1;
    while (0xf < coord_val_26) {
      do {
        is_valid_21 = in(0x3da);
      } while ((is_valid_21 & 8) != 0);
      do {
        is_valid_21 = in(0x3da);
      } while ((is_valid_21 & 8) == 0);
      local_word_6 = (code *)((int)local_word_6 + -8);
      if ((int)local_word_6 < 0) {
        coord_val_26 = 0;
        while (local_word_4._1_1_ = (byte)((uint)coord_val_26 >> 8), is_valid_21 = local_word_4._1_1_, coord_val_26 < 0x10) {
          local_word_4._0_1_ = 0;
          local_word_4._1_1_ = 0;
          local_word_6._0_1_ = 0;
          local_word_6._1_1_ = 0;
          local_word_8._0_1_ = 0;
          local_word_8._1_1_ = 0;
          local_flag_9 = is_valid_21;
          map_view_1183();
          coord_val_26 = CONCAT11(local_word_4._1_1_,(char)local_word_4) + 1;
        }
        *(undefined2 *)0xcdc = 1;
        local_word_4._0_1_ = 0xe3;
        local_word_4._1_1_ = 0x19;
        local_word_6._0_1_ = 0x9e;
        local_word_6._1_1_ = 0xb0;
        p_text_dest_24 = (code *)map_view_153f();
        return p_text_dest_24;
      }
      coord_val_26 = 0;
    }
    word_val_23 = 0;
    p_text_dest_31 = (code *)(coord_val_26 * 3);
    coord_val_26 = (int)local_word_6;
  } while( true );
LAB_13f2_168e:
  while( true ) {
    p_stack_buf_24 = (uint *)((int)p_text_dest_24 * 2 + 0x1a34);
    word_val_63 = *(undefined2 *)((int)p_text_dest_24 * 2 + 0x1a36);
    local_word_4._0_1_ = (char)word_val_63;
    local_word_4._1_1_ = (byte)((uint)word_val_63 >> 8);
    local_word_6._0_1_ = (char)*p_stack_buf_24;
    local_word_6._1_1_ = (byte)(*p_stack_buf_24 >> 8);
    local_word_22 = 0x34bd;
    local_word_8._0_1_ = (undefined1)word_val_65;
    local_word_8._1_1_ = (byte)((uint)word_val_65 >> 8);
    local_flag_9 = 0x55;
    picture_03e2();
    local_word_2._0_1_ = (undefined1)p_stack_buf_24[2];
    local_word_2._1_1_ = (undefined1)(p_stack_buf_24[2] >> 8);
    local_word_4._0_1_ = 0x40;
    local_word_4._1_1_ = 0x1f;
    word_val_65 = 8000;
    local_word_6._0_1_ = 0x1f;
    local_word_6._1_1_ = 0x56;
    picture_03e2();
    local_coord_8a = local_coord_8a + 1;
    if (0x13 < local_coord_8a) break;
    p_stack_buf_12 = (code *)0x0;
    local_coord_14 = 9;
    p_stack_buf_16 = (code *)0x1d;
    p_text_dest_24 = (code *)(local_coord_8a * 4);
  }
  local_word_90 = 1;
  while (local_word_90 != 0) {
    local_word_90 = 0;
    for (local_coord_8a = 0; coord_val_26 = local_coord_8a, local_coord_8a < 0x14; local_coord_8a = local_coord_8a + 1) {
LAB_13f2_1730:
      local_coord_98 = coord_val_26 + 1;
      if (local_coord_98 < 0x14) {
        coord_val_26 = local_coord_98;
        if (local_coord_8a != local_coord_98) {
          p_stack_buf_20 = (uint *)(local_coord_8a * 2 + -0x32bc);
          local_word_8e = *p_stack_buf_20;
          p_stack_buf_1e = (uint *)(local_coord_98 * 2 + -0x32bc);
          local_word_8c = *p_stack_buf_1e;
          if (((-1 < (int)local_word_8e) && (-1 < (int)local_word_8c)) &&
             ((*(char *)(local_word_8e * 0x132 + 0x350) != '\0' &&
              (*(char *)(local_word_8c * 0x132 + 0x350) != '\0')))) {
            coord_val_27 = local_word_8e * 0x132;
            p_text_dest_28 = (char *)(coord_val_27 + 0x220);
            char_code_20 = *(char *)(coord_val_27 + 0x34f);
            local_word_1c._0_2_ = CONCAT11((char)((uint)coord_val_27 >> 8),char_code_20);
            local_word_1c._2_2_ = 0x34bd;
            p_text_dest_61 = (char *)(local_word_8c * 0x132 + 0x220);
            char_code_33 = *(char *)(local_word_8c * 0x132 + 0x34f);
            if (char_code_33 <= char_code_20) {
              if (char_code_20 != char_code_33) goto LAB_13f2_1730;
              word_val_23 = 0xffff;
              do {
                if (word_val_23 == 0) break;
                word_val_23 = word_val_23 - 1;
                p_text_dest_2 = p_text_dest_61;
                p_text_dest_61 = p_text_dest_61 + 1;
              } while (*p_text_dest_2 != '\0');
              word_val_23 = ~word_val_23;
              is_valid_69 = SBORROW2((int)p_text_dest_61,word_val_23);
              p_text_dest_61 = p_text_dest_61 + -word_val_23;
              is_valid_68 = (int)p_text_dest_61 < 0;
              is_valid_67 = p_text_dest_61 == (char *)0x0;
              do {
                if (word_val_23 == 0) break;
                word_val_23 = word_val_23 - 1;
                p_text_dest_6 = p_text_dest_61;
                p_text_dest_61 = p_text_dest_61 + 1;
                p_text_dest_2 = p_text_dest_28;
                p_text_dest_28 = p_text_dest_28 + 1;
                char_code_33 = *p_text_dest_6;
                char_code_20 = *p_text_dest_2;
                is_valid_69 = SBORROW1(char_code_20,char_code_33);
                is_valid_68 = (char)(char_code_20 - char_code_33) < '\0';
                is_valid_67 = char_code_20 == char_code_33;
              } while (is_valid_67);
              if (is_valid_67 || is_valid_69 != is_valid_68) goto LAB_13f2_1730;
            }
            *p_stack_buf_20 = local_word_8c;
            *p_stack_buf_1e = local_word_8e;
            local_word_90 = local_word_90 + 1;
          }
        }
        goto LAB_13f2_1730;
      }
    }
  }
  local_coord_96 = 0;
  local_word_94 = 0;
  local_coord_8a = 0;
  goto switchD_1000_f905_caseD_e;
switchD_1000_f905_caseD_3:
  do {
    local_word_4._0_1_ = 0x42;
    local_word_4._1_1_ = 0;
    local_word_6._0_1_ = (char)word_val_65;
    local_word_6._1_1_ = (byte)((uint)word_val_65 >> 8);
    local_word_8._0_1_ = 0xf4;
    local_word_8._1_1_ = 0x2e;
    coord_val_26 = fonts_0505();
    word_val_65 = 0x21c2;
    if (coord_val_26 == 0) {
      *(undefined2 *)p_stack_buf_16 = 0;
    }
    while( true ) {
      do {
        local_word_4a2 = local_word_4a2 + 1;
        do {
          p_stack_buf_488 = (byte *)CONCAT22(p_stack_buf_488._2_2_,(byte *)p_stack_buf_488 + 1);
          p_stack_buf_490 = p_stack_buf_490 + 1;
          while (0x1f < (int)p_stack_buf_490) {
            local_word_4._0_1_ = 0;
            local_word_4._1_1_ = 0;
            local_word_6._0_1_ = 0;
            local_word_6._1_1_ = 0;
            local_word_8._0_1_ = (undefined1)word_val_65;
            local_word_8._1_1_ = (byte)((uint)word_val_65 >> 8);
            word_val_65 = 0x119a;
            local_flag_9 = 0x2f;
            ui_main_menu_0960();
            local_coord_48e = local_coord_48e + 1;
            if (0x1f < local_coord_48e) {
              if (*(int *)0xd750 < 5) {
                local_word_4._0_1_ = (char)*(undefined2 *)0xd330;
                local_word_4._1_1_ = (byte)((uint)*(undefined2 *)0xd330 >> 8);
                local_word_6._0_1_ = (char)*(undefined2 *)0xd32e;
                local_word_6._1_1_ = (byte)((uint)*(undefined2 *)0xd32e >> 8);
                local_flag_9 = 7;
                p_stack_buf_12 = (code *)0x2f81;
                local_word_8._0_1_ = word_val_15;
                local_word_8._1_1_ = word_val_18;
                waypoints_00be();
                local_word_6._0_1_ = 0xdc;
                local_word_6._1_1_ = 7;
                local_flag_9 = (byte)((uint)stack_arr_80 >> 8);
                word_val_65 = 0x25e7;
                local_word_8._0_1_ = word_val_16;
                local_word_8._1_1_ = is_valid_21;
                local_word_4._0_1_ = word_val_15;
                local_word_4._1_1_ = word_val_18;
                long_val_72 = airfields_00c4();
                local_word_1c = long_val_72;
                local_word_1c = 0;
                if (long_val_72 != 0) {
                  local_word_4._0_1_ = 0;
                  local_word_4._1_1_ = 0;
                  local_word_6._0_1_ = 0;
                  local_word_6._1_1_ = 0;
                  local_word_8._0_1_ = (undefined1)((ulong)long_val_72 >> 0x10);
                  local_word_8._1_1_ = (byte)((ulong)long_val_72 >> 0x18);
                  local_flag_9 = (byte)((ulong)long_val_72 >> 8);
                  local_word_1c = long_val_72;
                  digi_sound_002e();
                  local_word_4._0_1_ = (char)((ulong)local_word_1c >> 0x10);
                  local_word_4._1_1_ = (byte)((ulong)local_word_1c >> 0x18);
                  local_word_6._0_1_ = (char)local_word_1c;
                  local_word_6._1_1_ = (byte)((ulong)local_word_1c >> 8);
                  local_word_8._0_1_ = 1;
                  local_word_8._1_1_ = 0;
                  local_flag_9 = 4;
                  p_stack_buf_12 = (code *)0x2fcb;
                  time_clock_016a();
                  local_word_4._0_1_ = (char)((ulong)local_word_1c >> 0x10);
                  local_word_4._1_1_ = (byte)((ulong)local_word_1c >> 0x18);
                  local_word_6._0_1_ = (char)local_word_1c;
                  local_word_6._1_1_ = (byte)((ulong)local_word_1c >> 8);
                  local_word_8._0_1_ = 0x25;
                  local_word_8._1_1_ = 0x26;
                  local_flag_9 = 0x2f;
                  airfields_0006();
                  return (code *)0x1;
                }
              }
              if (iRam0002ff06 != 0) {
                for (local_word_4a2 = 0; local_word_4a2 < 0x10; local_word_4a2 = local_word_4a2 + 1) {
                  coord_val_26 = local_word_4a2 * 2;
                  if (-1 < *(int *)(coord_val_26 + -0x48a8)) {
                    p_coord_val_60 = (int *)(coord_val_26 + -0x4868);
                    local_flag_9 = 0x34;
                    p_coord_val_30 = (int *)(coord_val_26 + -0x4888);
                    local_word_8._0_1_ = SUB21(p_coord_val_60,0);
                    local_word_8._1_1_ = (byte)((uint)p_coord_val_60 >> 8);
                    local_word_6._0_1_ = (char)p_coord_val_30;
                    local_word_6._1_1_ = (byte)((uint)p_coord_val_30 >> 8);
                    local_word_4._0_1_ = 0xbd;
                    local_word_4._1_1_ = 0x34;
                    if ((int)(uint)stack_arr_481[*p_coord_val_30 * 0x20 + *(int *)(coord_val_26 + -0x48a8) + 1] <
                        *p_coord_val_60) {
                      local_coord_49e = 1;
                      local_word_4._0_1_ = 0;
                      local_word_4._1_1_ = 4;
                      local_word_6._0_1_ = 0;
                      local_word_6._1_1_ = 0;
                      local_word_a = SUB21(stack_arr_481 + 1,0);
                      local_flag_9 = (byte)((uint)(stack_arr_481 + 1) >> 8);
                      word_val_63 = 0x2894;
                      local_word_8._0_1_ = word_val_16;
                      local_word_8._1_1_ = is_valid_21;
                      sb_driver_0002();
                      stack_arr_481
                      [*(int *)CONCAT11(local_word_6._1_1_,(char)local_word_6) * 0x20 + *(int *)0x3084 + 1]
                           = (byte)*(undefined2 *)CONCAT11(local_word_8._1_1_,(undefined1)local_word_8);
                      while (local_coord_49e != 0) {
                        local_word_4._0_1_ = 0;
                        local_word_4._1_1_ = 0;
                        local_word_6._0_1_ = 0;
                        local_word_6._1_1_ = 0;
                        local_word_8._0_1_ = (undefined1)word_val_63;
                        local_word_8._1_1_ = (byte)((uint)word_val_63 >> 8);
                        word_val_63 = 0x119a;
                        local_flag_9 = 0x30;
                        ui_main_menu_0960();
                        local_coord_49e = 0;
                        local_word_4a0 = 0x21;
                        for (local_coord_48e = 1; local_coord_48e < 0x1f; local_coord_48e = local_coord_48e + 1) {
                          for (p_stack_buf_490 = (code *)0x1; (int)p_stack_buf_490 < 0x1f;
                              p_stack_buf_490 = p_stack_buf_490 + 1) {
                            local_coord_492 = (int)(stack_arr_481[local_word_4a0 + 1] - 1) >>
                                         (*(byte *)(local_word_4a0 + -0x6210) & 0x1f);
                            is_valid_34 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0);
                            local_word_49c = (uint)is_valid_34;
                            is_valid_7 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x400);
                            local_word_49a = (uint)is_valid_7;
                            is_valid_8 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x800);
                            local_word_498 = (uint)is_valid_8;
                            is_valid_9 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0xc00);
                            local_word_496 = (uint)is_valid_9;
                            is_valid_10 = *(byte *)((int)*(undefined4 *)0x1850 + local_word_4a0 + 0x1000);
                            local_word_494 = (uint)is_valid_10;
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x20) & 0x80)
                                  == 0x80) &&
                                (((((is_valid_7 & 1) != 0 || ((is_valid_8 & 1) != 0)) || ((is_valid_7 & 2) != 0))
                                 || (((is_valid_8 & 0x80) != 0 || ((is_valid_34 & 1) != 0)))))) &&
                               ((int)(uint)*(byte *)((int)&local_word_4a0 + local_word_4a0) < local_coord_492)) {
                              *(byte *)((int)&local_word_4a0 + local_word_4a0) = (byte)local_coord_492;
                              local_coord_49e = local_coord_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x1f) & 0x80)
                                  == 0x80) && (((is_valid_8 & 2) != 0 || ((is_valid_34 & 2) != 0)))) &&
                               (p_byte_buf_59 = (byte *)((int)&local_word_4a0 + local_word_4a0 + 1),
                               (int)(uint)*p_byte_buf_59 < local_coord_492)) {
                              *p_byte_buf_59 = (byte)local_coord_492;
                              local_coord_49e = local_coord_49e + 1;
                            }
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 1) & 0x80) ==
                                 0x80) &&
                               ((((((is_valid_8 & 4) != 0 || ((is_valid_10 & 4) != 0)) || ((is_valid_8 & 8) != 0))
                                 || (((is_valid_10 & 2) != 0 || ((is_valid_34 & 4) != 0)))) &&
                                ((int)(uint)stack_arr_481[local_word_4a0 + 2] < local_coord_492)))) {
                              stack_arr_481[local_word_4a0 + 2] = (byte)local_coord_492;
                              local_coord_49e = local_coord_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x21) & 0x80)
                                  == 0x80) && (((is_valid_10 & 8) != 0 || ((is_valid_34 & 8) != 0)))) &&
                               ((int)(uint)stack_arr_461[local_word_4a0 + 2] < local_coord_492)) {
                              stack_arr_461[local_word_4a0 + 2] = (byte)local_coord_492;
                              local_coord_49e = local_coord_49e + 1;
                            }
                            if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x20) & 0x80)
                                 == 0x80) &&
                               ((((((is_valid_9 & 0x10) != 0 || ((is_valid_10 & 0x10) != 0)) ||
                                  ((is_valid_9 & 8) != 0)) ||
                                 (((is_valid_10 & 0x20) != 0 || ((is_valid_34 & 0x10) != 0)))) &&
                                ((int)(uint)stack_arr_461[local_word_4a0 + 1] < local_coord_492)))) {
                              stack_arr_461[local_word_4a0 + 1] = (byte)local_coord_492;
                              local_coord_49e = local_coord_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x1f) & 0x80)
                                  == 0x80) && (((is_valid_9 & 0x20) != 0 || ((is_valid_34 & 0x20) != 0)))) &&
                               ((int)(uint)stack_arr_461[local_word_4a0] < local_coord_492)) {
                              stack_arr_461[local_word_4a0] = (byte)local_coord_492;
                              local_coord_49e = local_coord_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -1) & 0x80) ==
                                  0x80) &&
                                (((((is_valid_7 & 0x40) != 0 || ((is_valid_9 & 0x40) != 0)) ||
                                  ((is_valid_7 & 0x20) != 0)) ||
                                 (((is_valid_9 & 0x80) != 0 || ((is_valid_34 & 0x40) != 0)))))) &&
                               ((int)(uint)stack_arr_481[local_word_4a0] < local_coord_492)) {
                              stack_arr_481[local_word_4a0] = (byte)local_coord_492;
                              local_coord_49e = local_coord_49e + 1;
                            }
                            if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x21) & 0x80)
                                  == 0x80) && (((is_valid_7 & 0x80) != 0 || ((is_valid_34 & 0x80) != 0)))) &&
                               (p_byte_buf_59 = (byte *)((int)&local_word_4a2 + local_word_4a0 + 1),
                               (int)(uint)*p_byte_buf_59 < local_coord_492)) {
                              *p_byte_buf_59 = (byte)local_coord_492;
                              local_coord_49e = local_coord_49e + 1;
                            }
                            local_word_4a0 = local_word_4a0 + 1;
                          }
                          local_word_4a0 = local_word_4a0 + 2;
                        }
                      }
                      local_word_4a0 = 0;
                      for (local_coord_48e = 0; word_val_65 = word_val_63, local_coord_48e < 0x20;
                          local_coord_48e = local_coord_48e + 1) {
                        for (p_stack_buf_490 = (code *)0x0; (int)p_stack_buf_490 < 0x20;
                            p_stack_buf_490 = p_stack_buf_490 + 1) {
                          if (*(byte *)(local_word_4a0 + -0x6610) < stack_arr_481[local_word_4a0 + 1]) {
                            *(byte *)(local_word_4a0 + -0x6610) = stack_arr_481[local_word_4a0 + 1];
                          }
                          local_word_4a0 = local_word_4a0 + 1;
                        }
                      }
                    }
                  }
                }
                local_coord_49e = 1;
                while (local_coord_49e != 0) {
                  local_word_4._0_1_ = 0;
                  local_word_4._1_1_ = 0;
                  local_word_6._0_1_ = 0;
                  local_word_6._1_1_ = 0;
                  local_word_8._0_1_ = (undefined1)word_val_65;
                  local_word_8._1_1_ = (byte)((uint)word_val_65 >> 8);
                  word_val_65 = 0x119a;
                  local_flag_9 = 0x34;
                  ui_main_menu_0960();
                  local_coord_49e = 0;
                  local_word_4a0 = 0x21;
                  for (local_coord_48e = 1; local_coord_48e < 0x1f; local_coord_48e = local_coord_48e + 1) {
                    for (p_stack_buf_490 = (code *)0x1; (int)p_stack_buf_490 < 0x1f;
                        p_stack_buf_490 = p_stack_buf_490 + 1) {
                      if (*(int *)0xda8 == 0) {
                        local_coord_492 = *(byte *)(local_word_4a0 + -0x6610) - 0x10;
                      }
                      else {
                        local_coord_492 = *(byte *)(local_word_4a0 + -0x6610) - 8;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x20) & 0x80) ==
                           0x80) && ((int)(uint)*(byte *)(local_word_4a0 + -0x6630) < local_coord_492)) {
                        *(byte *)(local_word_4a0 + -0x6630) = (byte)local_coord_492;
                        local_coord_49e = local_coord_49e + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x1f) & 0x80) ==
                           0x80) && ((int)(uint)*(byte *)(local_word_4a0 + -0x662f) < local_coord_492)) {
                        *(byte *)(local_word_4a0 + -0x662f) = (byte)local_coord_492;
                        local_coord_49e = local_coord_49e + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 1) & 0x80) == 0) &&
                         ((int)(uint)*(byte *)(local_word_4a0 + -0x660f) < local_coord_492)) {
                        *(byte *)(local_word_4a0 + -0x660f) = (byte)local_coord_492;
                        local_coord_49e = local_coord_49e + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x21) & 0x80) == 0x80
                          ) && ((int)(uint)*(byte *)(local_word_4a0 + -0x65ef) < local_coord_492)) {
                        *(byte *)(local_word_4a0 + -0x65ef) = (byte)local_coord_492;
                        local_coord_49e = local_coord_49e + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x20) & 0x80) == 0x80
                          ) && ((int)(uint)*(byte *)(local_word_4a0 + -0x65f0) < local_coord_492)) {
                        *(byte *)(local_word_4a0 + -0x65f0) = (byte)local_coord_492;
                        local_coord_49e = local_coord_49e + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + 0x1f) & 0x80) == 0x80
                          ) && ((int)(uint)*(byte *)(local_word_4a0 + -0x65f1) < local_coord_492)) {
                        *(byte *)(local_word_4a0 + -0x65f1) = (byte)local_coord_492;
                        local_coord_49e = local_coord_49e + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -1) & 0x80) == 0) &&
                         ((int)(uint)*(byte *)(local_word_4a0 + -0x6611) < local_coord_492)) {
                        *(byte *)(local_word_4a0 + -0x6611) = (byte)local_coord_492;
                        local_coord_49e = local_coord_49e + 1;
                      }
                      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_word_4a0 + -0x21) & 0x80) ==
                           0x80) && ((int)(uint)*(byte *)(local_word_4a0 + -0x6631) < local_coord_492)) {
                        *(byte *)(local_word_4a0 + -0x6631) = (byte)local_coord_492;
                        local_coord_49e = local_coord_49e + 1;
                      }
                      local_word_4a0 = local_word_4a0 + 1;
                    }
LAB_119a_1cea:
                    local_word_4a0 = local_word_4a0 + 2;
                  }
                }
                return (code *)0x1;
              }
              return (code *)0x1;
            }
            p_stack_buf_490 = (code *)0x0;
          }
        } while ((*p_stack_buf_488 & 0x82) != 0x82);
      } while (0xf < local_word_4a2);
      coord_val_26 = local_word_4a2 * 2;
      *(uint *)(coord_val_26 + -0x48a8) = (uint)p_stack_buf_490;
      *(int *)(coord_val_26 + -0x4888) = local_coord_48e;
      p_stack_buf_16 = (code *)(coord_val_26 + -0x4868);
      *(undefined2 *)p_stack_buf_16 = 8;
      local_coord_14 = 0x34bd;
      p_text_dest_24 = p_stack_buf_490;
      coord_val_26 = local_coord_48e;
      if (*(int *)0xda8 != 0) break;
      local_word_6 = (code *)stack_arr_48a;
      local_flag_9 = (byte)((uint)stack_arr_48c >> 8);
      local_coord_14 = 0x2f25;
      p_stack_buf_12 = (code *)word_val_65;
      local_word_8._0_1_ = word_val_16;
      local_word_8._1_1_ = is_valid_21;
      local_word_4._0_1_ = word_val_16;
      local_word_4._1_1_ = is_valid_21;
      coord_val_26 = fonts_0505();
      word_val_65 = 0x21c2;
      if (coord_val_26 == 0) {
        *(undefined2 *)(local_word_4a2 * 2 + -0x4868) = 0;
      }
    }
code_r0x00012ee2:
    local_flag_9 = (byte)((uint)coord_val_26 >> 8);
    local_word_2._0_1_ = SUB21(p_text_dest_24,0);
    local_word_2._1_1_ = (undefined1)((uint)p_text_dest_24 >> 8);
  } while( true );
switchD_1000_f905_caseD_e:
  for (; local_coord_8a < 0x14; local_coord_8a = local_coord_8a + 1) {
    word_val_23 = *(uint *)(local_coord_8a * 2 + -0x32bc);
    if (-1 < (int)word_val_23) {
      is_valid_67 = false;
      if (*(int *)0xcd40 == 0x34bd) {
        is_valid_67 = word_val_23 * 0x132 + 0x220 == *(int *)0xcd3e;
      }
      local_word_94 = word_val_23;
      local_word_8e = word_val_23;
      if (is_valid_67) {
        local_coord_96 = 1;
        local_word_4._0_1_ = (char)*(undefined2 *)0xcd40;
        local_word_4._1_1_ = (byte)((uint)*(undefined2 *)0xcd40 >> 8);
        local_word_6._0_1_ = (char)*(undefined2 *)0xcd3e;
        local_word_6._1_1_ = (byte)((uint)*(undefined2 *)0xcd3e >> 8);
        local_word_8._0_1_ = (undefined1)word_val_65;
        local_word_8._1_1_ = (byte)((uint)word_val_65 >> 8);
        local_flag_9 = 0x57;
        flightplan_display_route_properties();
        local_word_4._0_1_ = 0;
        local_word_4._1_1_ = 0;
        local_word_6._0_1_ = 1;
        local_word_6._1_1_ = 0;
        local_word_8._0_1_ = 10;
        local_word_8._1_1_ = 0;
        local_flag_9 = 0;
        p_stack_buf_12 = (code *)*(undefined2 *)(local_coord_8a * 8 + 0x1a34);
        local_coord_14 = 0x13f2;
        p_stack_buf_16 = (code *)0x57e4;
        picture_03e2();
        local_word_4._0_1_ = 0;
        local_word_4._1_1_ = 0;
        local_word_6._0_1_ = 0xf;
        local_word_6._1_1_ = 0;
        local_word_8._0_1_ = 7;
        local_word_8._1_1_ = 0;
        local_flag_9 = 0;
        p_stack_buf_12 = (code *)0x5803;
        picture_03e2();
      }
      else {
        local_word_4._0_1_ = 0;
        local_word_4._1_1_ = 0;
        local_word_6._0_1_ = 0;
        local_word_6._1_1_ = 0;
        local_word_8._0_1_ = 10;
        local_word_8._1_1_ = 0;
        local_flag_9 = 0;
        p_stack_buf_12 = (code *)*(undefined2 *)(local_coord_8a * 8 + 0x1a34);
        p_stack_buf_16 = (code *)0x583e;
        local_coord_14 = word_val_65;
        picture_03e2();
        local_word_4._0_1_ = 0;
        local_word_4._1_1_ = 0;
        local_word_6._0_1_ = 0xc;
        local_word_6._1_1_ = 0;
        local_word_8._0_1_ = 7;
        local_word_8._1_1_ = 0;
        local_flag_9 = 0;
        p_stack_buf_12 = (code *)0x585d;
        picture_03e2();
      }
      coord_val_26 = local_word_8e * 0x132;
      local_word_6 = (code *)(coord_val_26 + 0x220);
      local_word_4._0_1_ = 0xbd;
      local_word_4._1_1_ = 0x34;
      word_val_65 = *(undefined2 *)(*(char *)(coord_val_26 + 0x34f) * 4 + 0x928);
      local_word_8._0_1_ = (undefined1)word_val_65;
      local_word_8._1_1_ = (byte)((uint)word_val_65 >> 8);
      p_stack_buf_12 = (code *)&local_word_88;
      local_flag_9 = 0x34;
      local_coord_14 = 8000;
      p_stack_buf_16 = (code *)0x589e;
      waypoints_00be();
      local_word_a = SUB21(&local_word_88,0);
      local_flag_9 = (byte)((uint)&local_word_88 >> 8);
      p_stack_buf_12 = (code *)0x1d;
      local_word_6 = (code *)(local_coord_8a * 8 + 0x1a34);
      local_coord_14 = *(undefined2 *)(local_coord_8a * 8 + 0x1a36);
      p_stack_buf_16 = *(code **)local_word_6;
      local_word_4._0_1_ = 0xbd;
      local_word_4._1_1_ = 0x34;
      local_word_18 = 0x2696;
      local_word_1c._2_2_ = 0x58e2;
      local_word_8._0_1_ = word_val_16;
      local_word_8._1_1_ = is_valid_21;
      picture_03e2();
      coord_val_26 = *(char *)(coord_val_26 + 0x350) * 4;
      word_val_65 = *(undefined2 *)(coord_val_26 + 0x972);
      local_word_4._0_1_ = (char)word_val_65;
      local_word_4._1_1_ = (byte)((uint)word_val_65 >> 8);
      word_val_65 = *(undefined2 *)(coord_val_26 + 0x970);
      local_word_6._0_1_ = (char)word_val_65;
      local_word_6._1_1_ = (byte)((uint)word_val_65 >> 8);
      local_flag_9 = 10;
      p_stack_buf_12 = (code *)0x590c;
      local_word_8._0_1_ = word_val_15;
      local_word_8._1_1_ = word_val_18;
      waypoints_00be();
      local_word_4._0_1_ = 0;
      local_word_4._1_1_ = 0;
      local_word_6._0_1_ = 0xb;
      local_word_6._1_1_ = 0;
      local_flag_9 = (byte)((uint)&local_word_88 >> 8);
      p_stack_buf_12 = (code *)0x1d;
      local_coord_14 = iRam00000011;
      p_stack_buf_16 = (code *)puRam0000000f;
      local_word_18 = 0x2696;
      word_val_65 = 8000;
      local_word_1c._2_2_ = 0x5939;
      local_word_8._0_1_ = word_val_16;
      local_word_8._1_1_ = is_valid_21;
      picture_03e2();
    }
  }
  local_word_4._0_1_ = 0;
  local_word_4._1_1_ = 0;
  local_word_6._0_1_ = 0;
  local_word_6._1_1_ = 0;
  local_word_8._0_1_ = 9;
  local_word_8._1_1_ = 0;
  local_flag_9 = 0;
  p_stack_buf_12 = (code *)0x5967;
  p_text_dest_24 = (code *)picture_03e2();
  *(undefined2 *)0x7e0 = 0;
  if (local_coord_96 == 0) {
    *(uint *)0xcd42 = local_word_94;
    *(undefined2 *)0xcd40 = 0x34bd;
    *(int *)0xcd3e = local_word_94 * 0x132 + 0x220;
    local_word_4._0_1_ = (char)local_word_94;
    local_word_4._1_1_ = (byte)(local_word_94 >> 8);
    local_word_6._0_1_ = 0x40;
    local_word_6._1_1_ = 0x1f;
    local_word_8._0_1_ = 0x9c;
    local_word_8._1_1_ = 0x59;
    flightplan_set_active_flight_id();
    local_word_4._0_1_ = 0xf2;
    local_word_4._1_1_ = 0x13;
    local_word_6._0_1_ = 0xa3;
    local_word_6._1_1_ = 0x59;
    p_text_dest_24 = (code *)flightplan_update_flight_list_ui();
  }
  return p_text_dest_24;
switchD_1000_f905_caseD_12:
  while( true ) {
    if (is_valid_67 == (int)p_text_dest_31 < 0) {
      return p_text_dest_24;
    }
    p_text_dest_28 = (char *)((char)param_arg6 * 0xe0 + 0x1f94 + (int)p_text_dest_24 * 0xe);
    if (*p_text_dest_28 == '\0') break;
    p_text_dest_24 = p_stack_buf_66 + 1;
    is_valid_67 = SBORROW2((int)p_text_dest_24,0x10);
    p_text_dest_31 = p_stack_buf_66 + -0xf;
    p_stack_buf_66 = p_text_dest_24;
  }
  *(int *)0xca2 = *(int *)0xca2 + 1;
  *p_text_dest_28 = '\x01';
  *(int *)(p_text_dest_28 + 2) = param_arg2;
  *(code **)(p_text_dest_28 + 4) = param_arg3;
  *(int *)(p_text_dest_28 + 6) = param_arg4;
  *(code **)(p_text_dest_28 + 8) = param_arg5;
  local_word_4._0_1_ = 0;
  local_word_4._1_1_ = 0x10;
  local_word_6._0_1_ = 0x98;
  local_word_6._1_1_ = 0x83;
  p_text_dest_70 = (code *)preferences_0008();
  *(undefined2 *)(CONCAT11(local_word_4._1_1_,(char)local_word_4) + 0xc) = (int)((ulong)p_text_dest_70 >> 0x10);
  *(undefined2 *)(CONCAT11(local_word_4._1_1_,(char)local_word_4) + 10) = (code *)p_text_dest_70;
  return (code *)p_text_dest_70;
}


// -------------------------------------------------------------

/**
 * @brief Evaluate threat envelope along flight route against radar and SAM rings (far export) (far at 13f2:2d30)
 *
 * Scans flight route corridors against active radar threat rings, evaluates SAM/AAA coverage intersections, and computes threat exposure metrics along route.
 *
 * @param caller_context p_threat_record: Far pointer to threat assessment corridor buffer
 * @return void
 */

void flightplan_eval_threat_corridor(undefined4 caller_context)


{
  byte *p_byte_buf_1;
  uint *p_flags_val_2;
  byte is_valid_3;
  undefined1 *p_flags_val_4;
  undefined1 word_val_5;
  byte is_valid_6;
  undefined2 word_val_7;
  undefined2 word_val_8;
  undefined2 word_val_9;
  undefined2 word_val_10;
  uint word_val_11;
  byte is_valid_12;
  code *p_text_dest_13;
  char char_code_14;
  int reg_in_ax;
  int reg_in_cx;
  undefined2 reg_in_dx;
  uint word_val_15;
  byte *p_byte_buf_16;
  int coord_val_17;
  int base_frame_bp;
  int *p_coord_val_18;
  int src_index_si;
  undefined1 *dst_index_di;
  undefined2 saved_reg_es;
  undefined2 word_val_19;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  bool is_valid_20;
  long long_val_21;
  byte caller_stack_00009f16;
  byte stack_arr_4a1 [5];
  int local_coord_49c;
  int local_coord_49a;
  uint local_word_498;
  uint local_word_496;
  uint local_word_494;
  uint local_word_492;
  uint local_word_490;
  int local_coord_48e;
  int local_coord_48c;
  byte stack_arr_481 [32];
  byte stack_arr_461 [1091];
  undefined2 local_word_1e;
  undefined2 local_word_1c;
  undefined2 local_word_1a;
  undefined2 local_word_18;
  undefined2 local_word_16;
  undefined2 local_word_14;
  undefined1 *p_stack_buf_12;
  int local_coord_2;
  
  p_coord_val_18 = &local_coord_2;
  local_coord_2 = base_frame_bp + 1;
  word_val_15 = *(int *)0xd750 - 2;
  if (4 < word_val_15) {
    return;
  }
  p_byte_buf_16 = (byte *)(word_val_15 * 2);
  switch(word_val_15) {
  case 0:
    if ((int)word_val_15 < 0 || p_byte_buf_16 == (byte *)0x0) {
      func_0x0008e009();
      p_flags_val_2 = (uint *)(p_byte_buf_16 + (int)dst_index_di);
      *p_flags_val_2 = *p_flags_val_2 >> 1 | (uint)((*p_flags_val_2 & 1) != 0) << 0xf;
      *(undefined2 *)(src_index_si + 7) = 0;
    }
    else {
      while( true ) {
        long_val_21 = gameplay_ipc_0163();
        p_coord_val_18[-0x33] = (int)((ulong)long_val_21 >> 0x10);
        p_coord_val_18[-0x34] = (int)long_val_21;
        if (long_val_21 != 0) break;
        if (*(int *)0x1120 == 0 && *(int *)0x111e == 0) {
          local_coord_2 = -0x1d08;
          ui_main_menu_0ed1();
          local_coord_2 = p_coord_val_18[6];
          waypoints_00be();
          local_coord_2 = 3;
          p_text_dest_13 = (code *)swi(0x3f);
          char_code_14 = (*p_text_dest_13)();
          p_coord_val_18 = (int *)*p_coord_val_18;
          ((undefined1 *)((int)p_coord_val_18 + (int)dst_index_di))[0x6c4] =
               ((undefined1 *)((int)p_coord_val_18 + (int)dst_index_di))[0x6c4] + char_code_14;
        }
        else {
          coord_val_17 = (*(code *)*(undefined2 *)0x111e)();
          if (coord_val_17 != 4) {
            local_coord_2 = -0x1d46;
            ui_main_menu_0ed1();
            *(undefined2 *)0x1122 = 1;
            local_coord_2 = p_coord_val_18[6];
            waypoints_00be();
            local_coord_2 = 3;
            p_text_dest_13 = (code *)swi(0x3f);
            char_code_14 = (*p_text_dest_13)();
            p_coord_val_18 = (int *)*p_coord_val_18;
            ((undefined1 *)((int)p_coord_val_18 + (int)dst_index_di))[0x6c4] =
                 ((undefined1 *)((int)p_coord_val_18 + (int)dst_index_di))[0x6c4] + char_code_14;
          }
        }
        local_coord_2 = p_coord_val_18[3];
      }
    }
    return;
  case 1:
    *(char *)(src_index_si + -0x7cd8) = *(char *)(src_index_si + -0x7cd8) + (char)reg_in_dx;
    return;
  case 3:
    if (reg_in_cx != 1 && p_byte_buf_16 == (byte *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    return;
  case 4:
    is_valid_20 = caller_stack_00009f16 < (byte)reg_in_cx ||
             (byte)(caller_stack_00009f16 - (byte)reg_in_cx) < ((int)word_val_15 < 0);
    p_byte_buf_1 = (byte *)(src_index_si + 0x19);
    is_valid_3 = *p_byte_buf_1;
    is_valid_12 = *p_byte_buf_1 - (byte)p_byte_buf_16;
    *p_byte_buf_1 = is_valid_12 - is_valid_20;
    p_stack_buf_12 = dst_index_di + 1;
    word_val_5 = in(reg_in_dx);
    *dst_index_di = word_val_5;
    p_flags_val_2 = (uint *)(src_index_si + 0x19);
    word_val_11 = (uint)(is_valid_3 < (byte)p_byte_buf_16 || is_valid_12 < is_valid_20);
    p_flags_val_4 = (undefined1 *)*p_flags_val_2;
    word_val_15 = *p_flags_val_2;
    *p_flags_val_2 = (word_val_15 - (int)p_stack_buf_12) - word_val_11;
    *(undefined2 *)(p_byte_buf_16 + (int)p_stack_buf_12) = saved_reg_ds;
    *(uint *)(dst_index_di + 0x56) =
         (*(int *)(dst_index_di + 0x56) - reg_in_ax) -
         (uint)(p_flags_val_4 < p_stack_buf_12 || word_val_15 - (int)p_stack_buf_12 < word_val_11);
    word_val_19 = (undefined2)((ulong)caller_context >> 0x10);
    coord_val_17 = (int)caller_context;
    local_word_14 = *(undefined2 *)(coord_val_17 + 0x1a);
    word_val_7 = *(undefined2 *)(coord_val_17 + 0x12);
    word_val_8 = *(undefined2 *)(coord_val_17 + 0x14);
    word_val_9 = *(undefined2 *)(coord_val_17 + 0x16);
    word_val_10 = *(undefined2 *)(coord_val_17 + 0x18);
    local_word_16 = 0x1000;
    local_word_18 = 0x8b97;
    map_view_0c1e();
    local_word_1a = word_val_7;
    local_word_18 = word_val_8;
    local_word_16 = word_val_9;
    local_word_14 = word_val_10;
    if ((*(uint *)(coord_val_17 + 0x2c) >> 3 & 1) == 0) {
      local_word_1c = 0x19e3;
      local_word_1e = 0x8bcd;
      ui_window_06f9();
    }
    else {
      local_word_1c = 0x19e3;
      local_word_1e = 0x8bb7;
      map_view_0c2d();
    }
    return;
  }
  do {
    *p_byte_buf_16 = (byte)local_coord_48e;
    local_coord_49a = local_coord_49a + 1;
    coord_val_17 = local_coord_49c;
    do {
      local_coord_49c = coord_val_17;
      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_coord_49c + -0x1f) & 0x80) == 0) &&
         ((((local_word_494 & 2) != 0 || ((local_word_498 & 2) != 0)) &&
          ((int)(uint)stack_arr_4a1[local_coord_49c + 2] < local_coord_48e)))) {
        stack_arr_4a1[local_coord_49c + 2] = (byte)local_coord_48e;
        local_coord_49a = local_coord_49a + 1;
      }
      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_coord_49c + 1) & 0x80) == 0) &&
         (((((local_word_494 & 4) != 0 || ((local_word_490 & 4) != 0)) ||
           (((local_word_494 & 8) != 0 || (((local_word_490 & 2) != 0 || ((local_word_498 & 4) != 0)))))) &&
          ((int)(uint)stack_arr_481[local_coord_49c + 2] < local_coord_48e)))) {
        stack_arr_481[local_coord_49c + 2] = (byte)local_coord_48e;
        local_coord_49a = local_coord_49a + 1;
      }
      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_coord_49c + 0x21) & 0x80) == 0) &&
         ((((local_word_490 & 8) != 0 || ((local_word_498 & 8) != 0)) &&
          ((int)(uint)stack_arr_461[local_coord_49c + 2] < local_coord_48e)))) {
        stack_arr_461[local_coord_49c + 2] = (byte)local_coord_48e;
        local_coord_49a = local_coord_49a + 1;
      }
      if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_coord_49c + 0x20) & 0x80) == 0) &&
          ((((local_word_492 & 0x10) != 0 || ((local_word_490 & 0x10) != 0)) ||
           (((local_word_492 & 8) != 0 || (((local_word_490 & 0x20) != 0 || ((local_word_498 & 0x10) != 0)))))))
          ) && ((int)(uint)stack_arr_461[local_coord_49c + 1] < local_coord_48e)) {
        stack_arr_461[local_coord_49c + 1] = (byte)local_coord_48e;
        local_coord_49a = local_coord_49a + 1;
      }
      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_coord_49c + 0x1f) & 0x80) == 0) &&
         ((((local_word_492 & 0x20) != 0 || ((local_word_498 & 0x20) != 0)) &&
          ((int)(uint)stack_arr_461[local_coord_49c] < local_coord_48e)))) {
        stack_arr_461[local_coord_49c] = (byte)local_coord_48e;
        local_coord_49a = local_coord_49a + 1;
      }
      if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_coord_49c + -1) & 0x80) == 0) &&
          ((((local_word_496 & 0x40) != 0 || ((local_word_492 & 0x40) != 0)) ||
           (((local_word_496 & 0x20) != 0 || (((local_word_492 & 0x80) != 0 || ((local_word_498 & 0x40) != 0))))
           )))) && ((int)(uint)stack_arr_481[local_coord_49c] < local_coord_48e)) {
        stack_arr_481[local_coord_49c] = (byte)local_coord_48e;
        local_coord_49a = local_coord_49a + 1;
      }
      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_coord_49c + -0x21) & 0x80) == 0) &&
         ((((local_word_496 & 0x80) != 0 || ((local_word_498 & 0x80) != 0)) &&
          ((int)(uint)stack_arr_4a1[local_coord_49c] < local_coord_48e)))) {
        stack_arr_4a1[local_coord_49c] = (byte)local_coord_48e;
        local_coord_49a = local_coord_49a + 1;
      }
      coord_val_17 = local_coord_49c + 1;
      local_coord_48c = local_coord_48c + 1;
      if (0x1e < local_coord_48c) {
        local_coord_49c = coord_val_17;
        ui_main_menu_22dd();
        return;
      }
      local_coord_48e = (int)(stack_arr_481[local_coord_49c + 2] - 1) >>
                   (*(byte *)(local_coord_49c + -0x620f) & 0x1f);
      is_valid_3 = *(byte *)((int)*(undefined4 *)0x1850 + coord_val_17);
      local_word_498 = (uint)is_valid_3;
      is_valid_12 = *(byte *)((int)*(undefined4 *)0x1850 + local_coord_49c + 0x401);
      local_word_496 = (uint)is_valid_12;
      is_valid_6 = *(byte *)((int)*(undefined4 *)0x1850 + local_coord_49c + 0x801);
      local_word_494 = (uint)is_valid_6;
      local_word_492 = (uint)*(byte *)((int)*(undefined4 *)0x1850 + local_coord_49c + 0xc01);
      local_word_490 = (uint)*(byte *)((int)*(undefined4 *)0x1850 + local_coord_49c + 0x1001);
    } while ((((*(byte *)((int)*(undefined4 *)0xdbc + local_coord_49c + -0x1f) & 0x80) != 0) ||
             ((((is_valid_12 & 1) == 0 && ((is_valid_6 & 1) == 0)) &&
              (((is_valid_12 & 2) == 0 && (((is_valid_6 & 0x80) == 0 && ((is_valid_3 & 1) == 0)))))))) ||
            (p_byte_buf_16 = stack_arr_4a1 + local_coord_49c + 2, local_coord_49c = coord_val_17,
            local_coord_48e <= (int)(uint)*p_byte_buf_16));
  } while( true );
}


// -------------------------------------------------------------

/**
 * @brief Evaluate threat envelope along flight route against radar and SAM rings (near implementation) (near at 13f2:2d31)
 *
 * Scans flight route corridors against active radar threat rings, evaluates SAM/AAA coverage intersections, and computes threat exposure metrics along route.
 *
 * @param caller_context p_threat_record: Far pointer to threat assessment corridor buffer
 * @return void
 */

void flightplan_eval_threat_corridor_near(undefined4 caller_context)


{
  byte *p_byte_buf_1;
  uint *p_flags_val_2;
  byte is_valid_3;
  undefined1 *p_flags_val_4;
  undefined1 word_val_5;
  byte is_valid_6;
  undefined2 word_val_7;
  undefined2 word_val_8;
  undefined2 word_val_9;
  undefined2 word_val_10;
  uint word_val_11;
  byte is_valid_12;
  code *p_text_dest_13;
  char char_code_14;
  int reg_in_ax;
  int reg_in_cx;
  undefined2 reg_in_dx;
  uint word_val_15;
  byte *p_byte_buf_16;
  int coord_val_17;
  undefined2 *p_flags_val_18;
  int src_index_si;
  undefined1 *dst_index_di;
  undefined2 saved_reg_es;
  undefined2 word_val_19;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  bool is_valid_20;
  long long_val_21;
  byte caller_stack_00009f16;
  byte stack_arr_4a1 [5];
  int local_coord_49c;
  int local_coord_49a;
  uint local_word_498;
  uint local_word_496;
  uint local_word_494;
  uint local_word_492;
  uint local_word_490;
  int local_coord_48e;
  int local_coord_48c;
  byte stack_arr_481 [32];
  byte stack_arr_461 [1091];
  undefined2 local_word_1e;
  undefined2 local_word_1c;
  undefined2 local_word_1a;
  undefined2 local_word_18;
  undefined2 local_word_16;
  undefined2 local_word_14;
  undefined1 *p_stack_buf_12;
  
  p_flags_val_18 = (undefined2 *)&stack0xfffe;
  word_val_15 = *(int *)0xd750 - 2;
  if (4 < word_val_15) {
    return;
  }
  p_byte_buf_16 = (byte *)(word_val_15 * 2);
  switch(word_val_15) {
  case 0:
    if ((int)word_val_15 < 0 || p_byte_buf_16 == (byte *)0x0) {
      func_0x0008e009();
      p_flags_val_2 = (uint *)(p_byte_buf_16 + (int)dst_index_di);
      *p_flags_val_2 = *p_flags_val_2 >> 1 | (uint)((*p_flags_val_2 & 1) != 0) << 0xf;
      *(undefined2 *)(src_index_si + 7) = 0;
    }
    else {
      while( true ) {
        long_val_21 = gameplay_ipc_0163();
        p_flags_val_18[-0x33] = (int)((ulong)long_val_21 >> 0x10);
        p_flags_val_18[-0x34] = (int)long_val_21;
        if (long_val_21 != 0) break;
        if (*(int *)0x1120 == 0 && *(int *)0x111e == 0) {
          ui_main_menu_0ed1();
          waypoints_00be();
          p_text_dest_13 = (code *)swi(0x3f);
          char_code_14 = (*p_text_dest_13)();
          p_flags_val_18 = (undefined2 *)*p_flags_val_18;
          ((undefined1 *)((int)p_flags_val_18 + (int)dst_index_di))[0x6c4] =
               ((undefined1 *)((int)p_flags_val_18 + (int)dst_index_di))[0x6c4] + char_code_14;
        }
        else {
          coord_val_17 = (*(code *)*(undefined2 *)0x111e)();
          if (coord_val_17 != 4) {
            ui_main_menu_0ed1();
            *(undefined2 *)0x1122 = 1;
            waypoints_00be();
            p_text_dest_13 = (code *)swi(0x3f);
            char_code_14 = (*p_text_dest_13)();
            p_flags_val_18 = (undefined2 *)*p_flags_val_18;
            ((undefined1 *)((int)p_flags_val_18 + (int)dst_index_di))[0x6c4] =
                 ((undefined1 *)((int)p_flags_val_18 + (int)dst_index_di))[0x6c4] + char_code_14;
          }
        }
      }
    }
    return;
  case 1:
    *(char *)(src_index_si + -0x7cd8) = *(char *)(src_index_si + -0x7cd8) + (char)reg_in_dx;
    return;
  case 3:
    if (reg_in_cx != 1 && p_byte_buf_16 == (byte *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    return;
  case 4:
    is_valid_20 = caller_stack_00009f16 < (byte)reg_in_cx ||
             (byte)(caller_stack_00009f16 - (byte)reg_in_cx) < ((int)word_val_15 < 0);
    p_byte_buf_1 = (byte *)(src_index_si + 0x19);
    is_valid_3 = *p_byte_buf_1;
    is_valid_12 = *p_byte_buf_1 - (byte)p_byte_buf_16;
    *p_byte_buf_1 = is_valid_12 - is_valid_20;
    p_stack_buf_12 = dst_index_di + 1;
    word_val_5 = in(reg_in_dx);
    *dst_index_di = word_val_5;
    p_flags_val_2 = (uint *)(src_index_si + 0x19);
    word_val_11 = (uint)(is_valid_3 < (byte)p_byte_buf_16 || is_valid_12 < is_valid_20);
    p_flags_val_4 = (undefined1 *)*p_flags_val_2;
    word_val_15 = *p_flags_val_2;
    *p_flags_val_2 = (word_val_15 - (int)p_stack_buf_12) - word_val_11;
    *(undefined2 *)(p_byte_buf_16 + (int)p_stack_buf_12) = saved_reg_ds;
    *(uint *)(dst_index_di + 0x56) =
         (*(int *)(dst_index_di + 0x56) - reg_in_ax) -
         (uint)(p_flags_val_4 < p_stack_buf_12 || word_val_15 - (int)p_stack_buf_12 < word_val_11);
    word_val_19 = (undefined2)((ulong)caller_context >> 0x10);
    coord_val_17 = (int)caller_context;
    local_word_14 = *(undefined2 *)(coord_val_17 + 0x1a);
    word_val_7 = *(undefined2 *)(coord_val_17 + 0x12);
    word_val_8 = *(undefined2 *)(coord_val_17 + 0x14);
    word_val_9 = *(undefined2 *)(coord_val_17 + 0x16);
    word_val_10 = *(undefined2 *)(coord_val_17 + 0x18);
    local_word_16 = 0x1000;
    local_word_18 = 0x8b97;
    map_view_0c1e();
    local_word_1a = word_val_7;
    local_word_18 = word_val_8;
    local_word_16 = word_val_9;
    local_word_14 = word_val_10;
    if ((*(uint *)(coord_val_17 + 0x2c) >> 3 & 1) == 0) {
      local_word_1c = 0x19e3;
      local_word_1e = 0x8bcd;
      ui_window_06f9();
    }
    else {
      local_word_1c = 0x19e3;
      local_word_1e = 0x8bb7;
      map_view_0c2d();
    }
    return;
  }
  do {
    *p_byte_buf_16 = (byte)local_coord_48e;
    local_coord_49a = local_coord_49a + 1;
    coord_val_17 = local_coord_49c;
    do {
      local_coord_49c = coord_val_17;
      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_coord_49c + -0x1f) & 0x80) == 0) &&
         ((((local_word_494 & 2) != 0 || ((local_word_498 & 2) != 0)) &&
          ((int)(uint)stack_arr_4a1[local_coord_49c + 2] < local_coord_48e)))) {
        stack_arr_4a1[local_coord_49c + 2] = (byte)local_coord_48e;
        local_coord_49a = local_coord_49a + 1;
      }
      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_coord_49c + 1) & 0x80) == 0) &&
         (((((local_word_494 & 4) != 0 || ((local_word_490 & 4) != 0)) ||
           (((local_word_494 & 8) != 0 || (((local_word_490 & 2) != 0 || ((local_word_498 & 4) != 0)))))) &&
          ((int)(uint)stack_arr_481[local_coord_49c + 2] < local_coord_48e)))) {
        stack_arr_481[local_coord_49c + 2] = (byte)local_coord_48e;
        local_coord_49a = local_coord_49a + 1;
      }
      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_coord_49c + 0x21) & 0x80) == 0) &&
         ((((local_word_490 & 8) != 0 || ((local_word_498 & 8) != 0)) &&
          ((int)(uint)stack_arr_461[local_coord_49c + 2] < local_coord_48e)))) {
        stack_arr_461[local_coord_49c + 2] = (byte)local_coord_48e;
        local_coord_49a = local_coord_49a + 1;
      }
      if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_coord_49c + 0x20) & 0x80) == 0) &&
          ((((local_word_492 & 0x10) != 0 || ((local_word_490 & 0x10) != 0)) ||
           (((local_word_492 & 8) != 0 || (((local_word_490 & 0x20) != 0 || ((local_word_498 & 0x10) != 0)))))))
          ) && ((int)(uint)stack_arr_461[local_coord_49c + 1] < local_coord_48e)) {
        stack_arr_461[local_coord_49c + 1] = (byte)local_coord_48e;
        local_coord_49a = local_coord_49a + 1;
      }
      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_coord_49c + 0x1f) & 0x80) == 0) &&
         ((((local_word_492 & 0x20) != 0 || ((local_word_498 & 0x20) != 0)) &&
          ((int)(uint)stack_arr_461[local_coord_49c] < local_coord_48e)))) {
        stack_arr_461[local_coord_49c] = (byte)local_coord_48e;
        local_coord_49a = local_coord_49a + 1;
      }
      if ((((*(byte *)((int)*(undefined4 *)0xdbc + local_coord_49c + -1) & 0x80) == 0) &&
          ((((local_word_496 & 0x40) != 0 || ((local_word_492 & 0x40) != 0)) ||
           (((local_word_496 & 0x20) != 0 || (((local_word_492 & 0x80) != 0 || ((local_word_498 & 0x40) != 0))))
           )))) && ((int)(uint)stack_arr_481[local_coord_49c] < local_coord_48e)) {
        stack_arr_481[local_coord_49c] = (byte)local_coord_48e;
        local_coord_49a = local_coord_49a + 1;
      }
      if (((*(byte *)((int)*(undefined4 *)0xdbc + local_coord_49c + -0x21) & 0x80) == 0) &&
         ((((local_word_496 & 0x80) != 0 || ((local_word_498 & 0x80) != 0)) &&
          ((int)(uint)stack_arr_4a1[local_coord_49c] < local_coord_48e)))) {
        stack_arr_4a1[local_coord_49c] = (byte)local_coord_48e;
        local_coord_49a = local_coord_49a + 1;
      }
      coord_val_17 = local_coord_49c + 1;
      local_coord_48c = local_coord_48c + 1;
      if (0x1e < local_coord_48c) {
        local_coord_49c = coord_val_17;
        ui_main_menu_22dd();
        return;
      }
      local_coord_48e = (int)(stack_arr_481[local_coord_49c + 2] - 1) >>
                   (*(byte *)(local_coord_49c + -0x620f) & 0x1f);
      is_valid_3 = *(byte *)((int)*(undefined4 *)0x1850 + coord_val_17);
      local_word_498 = (uint)is_valid_3;
      is_valid_12 = *(byte *)((int)*(undefined4 *)0x1850 + local_coord_49c + 0x401);
      local_word_496 = (uint)is_valid_12;
      is_valid_6 = *(byte *)((int)*(undefined4 *)0x1850 + local_coord_49c + 0x801);
      local_word_494 = (uint)is_valid_6;
      local_word_492 = (uint)*(byte *)((int)*(undefined4 *)0x1850 + local_coord_49c + 0xc01);
      local_word_490 = (uint)*(byte *)((int)*(undefined4 *)0x1850 + local_coord_49c + 0x1001);
    } while ((((*(byte *)((int)*(undefined4 *)0xdbc + local_coord_49c + -0x1f) & 0x80) != 0) ||
             ((((is_valid_12 & 1) == 0 && ((is_valid_6 & 1) == 0)) &&
              (((is_valid_12 & 2) == 0 && (((is_valid_6 & 0x80) == 0 && ((is_valid_3 & 1) == 0)))))))) ||
            (p_byte_buf_16 = stack_arr_4a1 + local_coord_49c + 2, local_coord_49c = coord_val_17,
            local_coord_48e <= (int)(uint)*p_byte_buf_16));
  } while( true );
}


// -------------------------------------------------------------

/**
 * @brief Rasterize corridor boundary vectors and threat circles on tactical map (far export) (far at 13f2:2de8)
 *
 * Computes geometric line intersections and scanline spans for tactical map route corridor boundaries and danger zones.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 clip_min_x: Viewport left clipping boundary
 * @param param_arg3 p_screen_buffer: Pointer to VGA planar offscreen frame buffer
 * @param param_arg4 screen_stride: Frame buffer scanline byte stride
 * @param param_arg5 p_vector_coords: Pointer to polygon vertex coordinates
 * @param param_arg6 vertex_count: Number of vertices in route boundary polygon
 * @param param_arg7 color_index: Mode 12h palette color index for boundary line
 * @param param_arg8 line_pattern: 16-bit stipple bitmask pattern for route line
 * @param param_arg9 clip_min_y: Viewport top clipping boundary
 * @param param_arg10 clip_max_x: Viewport right clipping boundary
 * @param param_arg11 p_out_raster_state: Pointer to rasterizer state descriptor
 * @return undefined1 *
 */

undefined1 *
flightplan_rasterize_route_boundary(undefined2 caller_context,undefined2 param_arg2,undefined1 *param_arg3,int param_arg4,
               undefined2 *param_arg5,int param_arg6,undefined2 param_arg7,int param_arg8,undefined2 param_arg9,
               undefined2 param_arg10,undefined1 *param_arg11)


{
  byte *p_byte_buf_1;
  uint *p_flags_val_2;
  byte is_valid_3;
  undefined2 *p_flags_val_4;
  undefined1 word_val_5;
  code *p_text_dest_6;
  char char_code_7;
  undefined1 *p_flags_val_8;
  undefined1 *p_flags_val_9;
  int coord_val_10;
  undefined2 reg_ret_var;
  undefined4 reg_in_ecx;
  byte is_valid_11;
  undefined2 word_val_12;
  byte is_valid_13;
  undefined4 reg_in_edx;
  char *p_text_dest_14;
  uint word_val_15;
  int coord_val_16;
  int base_frame_bp;
  int *p_coord_val_17;
  int src_index_si;
  int *dst_index_di;
  undefined2 word_val_18;
  undefined2 word_val_19;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  int caller_stack_00000000;
  undefined1 stack_arr_66 [84];
  undefined2 local_word_12;
  undefined2 local_word_10;
  undefined2 local_word_e;
  undefined2 local_word_c;
  int local_coord_a;
  int *p_stack_buf_8;
  undefined2 local_word_6;
  int local_coord_4;
  undefined1 *p_stack_buf_2;
  
  p_stack_buf_2 = (undefined1 *)(base_frame_bp + 1);
  word_val_19 = 0x3004;
  waypoints_00be(0x13f2,stack_arr_66);
  p_text_dest_6 = (code *)swi(0x3f);
  p_flags_val_8 = (undefined1 *)(*p_text_dest_6)(stack_arr_66);
  p_flags_val_9 = p_stack_buf_2;
  char_code_7 = (char)p_flags_val_8;
  (p_stack_buf_2 + (int)dst_index_di)[0x6c4] = (p_stack_buf_2 + (int)dst_index_di)[0x6c4] + char_code_7;
  if (*(int *)(p_stack_buf_2 + 6) == 0) {
    return p_flags_val_8;
  }
  word_val_15 = *(int *)0xd750 - 2;
  if (4 < word_val_15) {
    p_stack_buf_2 = (undefined1 *)0x2696;
    local_coord_4 = 0x6f1c;
    p_flags_val_9 = (undefined1 *)flightplan_serialize_route_record();
    return p_flags_val_9;
  }
  coord_val_16 = word_val_15 * 2;
  word_val_18 = 0x1000;
  is_valid_13 = (byte)((ulong)reg_in_edx >> 8);
  switch(word_val_15) {
  case 0:
    p_text_dest_6 = (code *)swi(0x3f);
    char_code_7 = (*p_text_dest_6)();
    *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
    return *(undefined1 **)(p_flags_val_9 + 0x10);
  case 1:
    while( true ) {
      p_stack_buf_2 = (undefined1 *)dst_index_di[1];
      local_coord_4 = *dst_index_di;
      *(undefined2 *)(p_flags_val_9 + -4) = word_val_19;
      p_stack_buf_8 = (int *)0x6095;
      local_word_6 = word_val_18;
      picture_03e2();
      p_stack_buf_2 = (undefined1 *)0x60b6;
      waypoints_00be();
      p_stack_buf_2 = (undefined1 *)dst_index_di[3];
      local_coord_4 = dst_index_di[2];
      local_word_6 = 0x2696;
      p_stack_buf_8 = (int *)0x60db;
      picture_03e2();
      p_stack_buf_2 = (undefined1 *)0x60fc;
      waypoints_00be();
      coord_val_16 = *(int *)(p_flags_val_9 + -8);
      p_stack_buf_2 = (undefined1 *)*(undefined2 *)(coord_val_16 + 0x1b72);
      local_coord_4 = *(int *)(coord_val_16 + 0x1b70);
      *(undefined2 *)(p_flags_val_9 + -2) = 0x34bd;
      local_word_6 = 0x2696;
      p_stack_buf_8 = (int *)0x612d;
      picture_03e2();
      p_stack_buf_2 = (undefined1 *)0x614e;
      waypoints_00be();
      p_stack_buf_2 = (undefined1 *)*(undefined2 *)(coord_val_16 + 0x1b76);
      local_coord_4 = *(int *)(coord_val_16 + 0x1b74);
      local_word_6 = 0x2696;
      p_stack_buf_8 = (int *)0x6172;
      picture_03e2();
      *(int *)(p_flags_val_9 + -0x24) = *(int *)(p_flags_val_9 + -0x24) + 1;
      if (*(int *)0xdaa + 3 <= *(int *)(p_flags_val_9 + -0x24)) break;
      *(int *)(p_flags_val_9 + -10) = *(int *)(p_flags_val_9 + -0x24) * 2;
      p_stack_buf_2 = (undefined1 *)0x5fc0;
      waypoints_00be();
      coord_val_16 = *(int *)(p_flags_val_9 + -0x24) * 8;
      p_stack_buf_2 = (undefined1 *)*(undefined2 *)(coord_val_16 + 0x1b22);
      local_coord_4 = *(int *)(coord_val_16 + 0x1b20);
      *(int *)(p_flags_val_9 + -8) = coord_val_16;
      *(undefined2 *)(p_flags_val_9 + -6) = 0x34bd;
      local_word_6 = 0x2696;
      p_stack_buf_8 = (int *)0x5ffd;
      picture_03e2();
      p_stack_buf_2 = (undefined1 *)0x601e;
      waypoints_00be();
      p_stack_buf_2 = (undefined1 *)*(undefined2 *)(coord_val_16 + 0x1b26);
      local_coord_4 = *(int *)(coord_val_16 + 0x1b24);
      local_word_6 = 0x2696;
      p_stack_buf_8 = (int *)0x6043;
      picture_03e2();
      word_val_18 = 0x2696;
      p_stack_buf_2 = (undefined1 *)0x6064;
      waypoints_00be();
      word_val_19 = 0x34bd;
      dst_index_di = (int *)(*(int *)(p_flags_val_9 + -8) + 0x1b48);
    }
    return (undefined1 *)(*(int *)0xdaa + 3);
  case 2:
    if ((int)word_val_15 < 0 == coord_val_16 < 0) {
      *(int *)(coord_val_16 + src_index_si) = (int)(p_flags_val_8 + *(int *)(coord_val_16 + src_index_si));
    }
    else {
      word_val_15 = (uint)p_flags_val_8 | 0xe21;
      p_flags_val_9 = (undefined1 *)(word_val_15 - 2);
      *(undefined2 *)(word_val_15 - 2) = 0x1000;
      wrmsr(reg_in_ecx,CONCAT44(reg_in_edx,(undefined1 *)CONCAT22(reg_ret_var,&stack0x0000)) ^ 0x9a0f);
      word_val_12 = CONCAT11(is_valid_13 + 0xf,(char)reg_in_edx);
      *(char *)(dst_index_di + 0x2b) = (char)dst_index_di[0x2b] + '\x0f' + (0xf0 < is_valid_13);
      *(int *)(word_val_15 - 0xe) = src_index_si;
      *(int *)(word_val_15 - 0x10) = (int)dst_index_di + 1;
      src_index_si = *(int *)(word_val_15 + 4);
      dst_index_di = (int *)*(undefined2 *)(word_val_15 + 6);
      *(undefined2 *)(word_val_15 - 6) = *(undefined2 *)(word_val_15 + 10);
      *(undefined2 *)(word_val_15 - 0x12) = 0x1000;
      word_val_18 = 0x282f;
      local_coord_4 = -0x7c0e;
      word_val_19 = sys_timer_0000();
      *(undefined2 *)0xcd6e = word_val_12;
      *(undefined2 *)0xcd6c = word_val_19;
      *(undefined2 *)0xcd70 = 1;
    }
    *(undefined2 *)0xcd7a = 0;
    word_val_19 = word_val_18;
    if (*(int *)0xcd7c != 0) {
      word_val_19 = 0x1718;
      local_coord_4 = -0x7bef;
      p_stack_buf_2 = (undefined1 *)word_val_18;
      ui_controls_0033();
    }
    *(undefined2 *)(p_flags_val_9 + -2) = 0;
    while( true ) {
      if (*(int *)0xcae <= *(int *)(p_flags_val_9 + -2)) {
        return *(undefined1 **)(p_flags_val_9 + -4);
      }
      coord_val_10 = *(int *)(p_flags_val_9 + -2) * 4;
      coord_val_16 = *(int *)(coord_val_10 + 0x1bae);
      p_flags_val_8 = (undefined1 *)*(int *)(coord_val_10 + 0x1bac);
      *(int *)(p_flags_val_9 + -8) = coord_val_16;
      *(undefined1 **)(p_flags_val_9 + -10) = p_flags_val_8;
      if (coord_val_16 == 0 && p_flags_val_8 == (undefined1 *)0x0) break;
      if ((((*(int *)((int)*(undefined4 *)(p_flags_val_9 + -10) + 0x12) <= *(int *)(p_flags_val_9 + 10)) &&
           (src_index_si <= *(int *)((int)*(undefined4 *)(p_flags_val_9 + -10) + 0x16))) &&
          (*(int *)((int)*(undefined4 *)(p_flags_val_9 + -10) + 0x14) <= *(int *)(p_flags_val_9 + 0xc))) &&
         ((int)dst_index_di <= *(int *)((int)*(undefined4 *)(p_flags_val_9 + -10) + 0x18))) {
        p_stack_buf_2 = *(undefined1 **)(p_flags_val_9 + 0xe);
        local_coord_4 = *(int *)(p_flags_val_9 + 0xc);
        local_word_6 = *(undefined2 *)(p_flags_val_9 + 10);
        local_word_c = *(undefined2 *)(p_flags_val_9 + -8);
        local_word_e = *(undefined2 *)(p_flags_val_9 + -10);
        local_word_12 = 0x849e;
        local_word_10 = word_val_19;
        local_coord_a = src_index_si;
        p_stack_buf_8 = dst_index_di;
        coord_val_16 = ui_controls_17d5();
        *(int *)(p_flags_val_9 + -6) = coord_val_16;
        word_val_19 = 0x1718;
        if (coord_val_16 < *(int *)(p_flags_val_9 + -4)) {
          *(int *)(p_flags_val_9 + -4) = coord_val_16;
        }
      }
      *(int *)(p_flags_val_9 + -2) = *(int *)(p_flags_val_9 + -2) + 1;
    }
    return p_flags_val_8;
  case 3:
    return p_flags_val_8;
  }
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  p_stack_buf_2[src_index_si + 0x54] = p_stack_buf_2[src_index_si + 0x54] + (char)coord_val_16;
  p_text_dest_14 = (char *)(coord_val_16 + 1);
  p_text_dest_14[src_index_si] = p_text_dest_14[src_index_si] ^ is_valid_13;
  p_text_dest_14[src_index_si] = p_text_dest_14[src_index_si] ^ is_valid_13;
  p_coord_val_17 = &local_coord_4;
  *p_text_dest_14 = *p_text_dest_14 + char_code_7;
  is_valid_13 = (byte)param_arg3;
  is_valid_11 = (byte)caller_context;
  if (src_index_si == -1) {
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    p_byte_buf_1 = (byte *)((int)&local_coord_4 + caller_stack_00000000);
    is_valid_3 = *p_byte_buf_1;
    *p_byte_buf_1 = *p_byte_buf_1 + is_valid_11;
    *(int *)((int)&local_coord_4 + caller_stack_00000000) =
         (*(int *)((int)&local_coord_4 + caller_stack_00000000) - (int)param_arg3) - (uint)CARRY1(is_valid_3,is_valid_11);
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    param_arg8 = caller_stack_00000000;
    param_arg11 = param_arg3;
  }
  else {
    word_val_5 = in(caller_context);
    *p_flags_val_8 = word_val_5;
    p_flags_val_8[0x73] = p_flags_val_8[0x73] & is_valid_13;
    p_flags_val_8[0x6f] = p_flags_val_8[0x6f] & is_valid_11;
    is_valid_13 = (byte)((uint)param_arg9 >> 8);
    *(byte *)((int)param_arg5 + 0x6f) = *(byte *)((int)param_arg5 + 0x6f) & is_valid_13;
    p_byte_buf_1 = (byte *)((int)param_arg5 + param_arg6 + 0x65);
    *p_byte_buf_1 = *p_byte_buf_1 & is_valid_13;
    p_coord_val_17 = param_arg5;
    if (*p_byte_buf_1 != 0) {
      *(byte *)((int)param_arg5 + 0x6f) = *(byte *)((int)param_arg5 + 0x6f) & is_valid_13;
      p_byte_buf_1 = (byte *)((int)param_arg5 + param_arg8 + 0x61);
      *p_byte_buf_1 = *p_byte_buf_1 & is_valid_13;
      p_coord_val_17 = (int *)((int)param_arg5 + 1);
      out(*(undefined1 *)param_arg5,param_arg9);
      char_code_7 = (char)param_arg11;
      if (*p_byte_buf_1 == 0) {
        *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
        *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
        *(int *)(param_arg8 + (int)p_coord_val_17) = (int)(param_arg11 + *(int *)(param_arg8 + (int)p_coord_val_17));
        *(int *)(param_arg8 + (int)p_coord_val_17) = (int)(param_arg11 + *(int *)(param_arg8 + (int)p_coord_val_17));
        *(int *)(param_arg8 + (int)p_coord_val_17) = (int)(param_arg11 + *(int *)(param_arg8 + (int)p_coord_val_17));
        *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
        *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
        *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
        *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
        *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
        *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      }
      else {
        p_flags_val_4 = p_coord_val_17;
        p_coord_val_17 = (int *)((int)param_arg5 + 3);
        out(*p_flags_val_4,param_arg9);
        p_flags_val_2 = (uint *)(param_arg4 + 0x73);
        *p_flags_val_2 = *p_flags_val_2 + (uint)(0 < (int)-(*p_flags_val_2 & 3)) * -(*p_flags_val_2 & 3);
      }
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + param_arg4) = *(char *)(param_arg8 + param_arg4) + (char)param_arg8;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      goto code_r0x000104ab;
    }
  }
  char_code_7 = (char)param_arg11;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
code_r0x000104ab:
  char_code_7 = (char)param_arg11;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  return param_arg11;
}


// -------------------------------------------------------------

/**
 * @brief Rasterize corridor boundary vectors and threat circles on tactical map (near implementation) (near at 13f2:2de9)
 *
 * Computes geometric line intersections and scanline spans for tactical map route corridor boundaries and danger zones.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 clip_min_x: Viewport left clipping boundary
 * @param param_arg3 p_screen_buffer: Pointer to VGA planar offscreen frame buffer
 * @param param_arg4 screen_stride: Frame buffer scanline byte stride
 * @param param_arg5 p_vector_coords: Pointer to polygon vertex coordinates
 * @param param_arg6 vertex_count: Number of vertices in route boundary polygon
 * @param param_arg7 color_index: Mode 12h palette color index for boundary line
 * @param param_arg8 line_pattern: 16-bit stipple bitmask pattern for route line
 * @param param_arg9 clip_min_y: Viewport top clipping boundary
 * @param param_arg10 clip_max_x: Viewport right clipping boundary
 * @param param_arg11 p_out_raster_state: Pointer to rasterizer state descriptor
 * @return undefined1 *
 */

undefined1 *
flightplan_rasterize_route_boundary_near(undefined2 caller_context,undefined2 param_arg2,undefined1 *param_arg3,int param_arg4,
                undefined2 *param_arg5,int param_arg6,undefined2 param_arg7,int param_arg8,undefined2 param_arg9,
                undefined2 param_arg10,undefined1 *param_arg11)


{
  byte *p_byte_buf_1;
  uint *p_flags_val_2;
  byte is_valid_3;
  undefined2 *p_flags_val_4;
  undefined1 word_val_5;
  code *p_text_dest_6;
  char char_code_7;
  undefined1 *p_flags_val_8;
  undefined2 word_val_9;
  int coord_val_10;
  undefined2 reg_ret_var;
  undefined4 reg_in_ecx;
  byte is_valid_11;
  undefined2 word_val_12;
  byte is_valid_13;
  undefined4 reg_in_edx;
  char *p_text_dest_14;
  uint word_val_15;
  int coord_val_16;
  undefined1 *base_frame_bp;
  int *p_coord_val_17;
  int src_index_si;
  int *dst_index_di;
  undefined2 word_val_18;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  int caller_stack_00000000;
  undefined1 stack_arr_66 [84];
  undefined2 local_word_12;
  undefined2 local_word_10;
  undefined2 local_word_e;
  undefined2 local_word_c;
  int local_coord_a;
  int *p_stack_buf_8;
  undefined2 local_word_6;
  int local_coord_4;
  
  word_val_9 = 0x3004;
  waypoints_00be(0x13f2,stack_arr_66);
  p_text_dest_6 = (code *)swi(0x3f);
  p_flags_val_8 = (undefined1 *)(*p_text_dest_6)(stack_arr_66);
  char_code_7 = (char)p_flags_val_8;
  (base_frame_bp + (int)dst_index_di)[0x6c4] = (base_frame_bp + (int)dst_index_di)[0x6c4] + char_code_7;
  if (*(int *)(base_frame_bp + 6) == 0) {
    return p_flags_val_8;
  }
  word_val_15 = *(int *)0xd750 - 2;
  if (4 < word_val_15) {
    local_coord_4 = 0x6f1c;
    p_flags_val_8 = (undefined1 *)flightplan_serialize_route_record();
    return p_flags_val_8;
  }
  coord_val_16 = word_val_15 * 2;
  word_val_18 = 0x1000;
  is_valid_13 = (byte)((ulong)reg_in_edx >> 8);
  switch(word_val_15) {
  case 0:
    p_text_dest_6 = (code *)swi(0x3f);
    char_code_7 = (*p_text_dest_6)();
    *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
    return *(undefined1 **)(base_frame_bp + 0x10);
  case 1:
    while( true ) {
      local_coord_4 = *dst_index_di;
      *(undefined2 *)(base_frame_bp + -4) = word_val_9;
      p_stack_buf_8 = (int *)0x6095;
      local_word_6 = word_val_18;
      picture_03e2();
      waypoints_00be();
      local_coord_4 = dst_index_di[2];
      local_word_6 = 0x2696;
      p_stack_buf_8 = (int *)0x60db;
      picture_03e2();
      waypoints_00be();
      coord_val_16 = *(int *)(base_frame_bp + -8);
      local_coord_4 = *(int *)(coord_val_16 + 0x1b70);
      *(undefined2 *)(base_frame_bp + -2) = 0x34bd;
      local_word_6 = 0x2696;
      p_stack_buf_8 = (int *)0x612d;
      picture_03e2();
      waypoints_00be();
      local_coord_4 = *(int *)(coord_val_16 + 0x1b74);
      local_word_6 = 0x2696;
      p_stack_buf_8 = (int *)0x6172;
      picture_03e2();
      *(int *)(base_frame_bp + -0x24) = *(int *)(base_frame_bp + -0x24) + 1;
      if (*(int *)0xdaa + 3 <= *(int *)(base_frame_bp + -0x24)) break;
      *(int *)(base_frame_bp + -10) = *(int *)(base_frame_bp + -0x24) * 2;
      waypoints_00be();
      coord_val_16 = *(int *)(base_frame_bp + -0x24) * 8;
      local_coord_4 = *(int *)(coord_val_16 + 0x1b20);
      *(int *)(base_frame_bp + -8) = coord_val_16;
      *(undefined2 *)(base_frame_bp + -6) = 0x34bd;
      local_word_6 = 0x2696;
      p_stack_buf_8 = (int *)0x5ffd;
      picture_03e2();
      waypoints_00be();
      local_coord_4 = *(int *)(coord_val_16 + 0x1b24);
      local_word_6 = 0x2696;
      p_stack_buf_8 = (int *)0x6043;
      picture_03e2();
      word_val_18 = 0x2696;
      waypoints_00be();
      word_val_9 = 0x34bd;
      dst_index_di = (int *)(*(int *)(base_frame_bp + -8) + 0x1b48);
    }
    return (undefined1 *)(*(int *)0xdaa + 3);
  case 2:
    if ((int)word_val_15 < 0 == coord_val_16 < 0) {
      *(int *)(coord_val_16 + src_index_si) = (int)(p_flags_val_8 + *(int *)(coord_val_16 + src_index_si));
    }
    else {
      word_val_15 = (uint)p_flags_val_8 | 0xe21;
      base_frame_bp = (undefined1 *)(word_val_15 - 2);
      *(undefined2 *)(word_val_15 - 2) = 0x1000;
      wrmsr(reg_in_ecx,CONCAT44(reg_in_edx,(undefined1 *)CONCAT22(reg_ret_var,&stack0x0000)) ^ 0x9a0f);
      word_val_12 = CONCAT11(is_valid_13 + 0xf,(char)reg_in_edx);
      *(char *)(dst_index_di + 0x2b) = (char)dst_index_di[0x2b] + '\x0f' + (0xf0 < is_valid_13);
      *(int *)(word_val_15 - 0xe) = src_index_si;
      *(int *)(word_val_15 - 0x10) = (int)dst_index_di + 1;
      src_index_si = *(int *)(word_val_15 + 4);
      dst_index_di = (int *)*(undefined2 *)(word_val_15 + 6);
      *(undefined2 *)(word_val_15 - 6) = *(undefined2 *)(word_val_15 + 10);
      *(undefined2 *)(word_val_15 - 0x12) = 0x1000;
      word_val_18 = 0x282f;
      local_coord_4 = -0x7c0e;
      word_val_9 = sys_timer_0000();
      *(undefined2 *)0xcd6e = word_val_12;
      *(undefined2 *)0xcd6c = word_val_9;
      *(undefined2 *)0xcd70 = 1;
    }
    *(undefined2 *)0xcd7a = 0;
    if (*(int *)0xcd7c != 0) {
      word_val_18 = 0x1718;
      local_coord_4 = -0x7bef;
      ui_controls_0033();
    }
    *(undefined2 *)(base_frame_bp + -2) = 0;
    while( true ) {
      if (*(int *)0xcae <= *(int *)(base_frame_bp + -2)) {
        return *(undefined1 **)(base_frame_bp + -4);
      }
      coord_val_10 = *(int *)(base_frame_bp + -2) * 4;
      coord_val_16 = *(int *)(coord_val_10 + 0x1bae);
      p_flags_val_8 = (undefined1 *)*(int *)(coord_val_10 + 0x1bac);
      *(int *)(base_frame_bp + -8) = coord_val_16;
      *(undefined1 **)(base_frame_bp + -10) = p_flags_val_8;
      if (coord_val_16 == 0 && p_flags_val_8 == (undefined1 *)0x0) break;
      if ((((*(int *)((int)*(undefined4 *)(base_frame_bp + -10) + 0x12) <= *(int *)(base_frame_bp + 10)) &&
           (src_index_si <= *(int *)((int)*(undefined4 *)(base_frame_bp + -10) + 0x16))) &&
          (*(int *)((int)*(undefined4 *)(base_frame_bp + -10) + 0x14) <= *(int *)(base_frame_bp + 0xc))) &&
         ((int)dst_index_di <= *(int *)((int)*(undefined4 *)(base_frame_bp + -10) + 0x18))) {
        local_coord_4 = *(int *)(base_frame_bp + 0xc);
        local_word_6 = *(undefined2 *)(base_frame_bp + 10);
        local_word_c = *(undefined2 *)(base_frame_bp + -8);
        local_word_e = *(undefined2 *)(base_frame_bp + -10);
        local_word_12 = 0x849e;
        local_word_10 = word_val_18;
        local_coord_a = src_index_si;
        p_stack_buf_8 = dst_index_di;
        coord_val_16 = ui_controls_17d5();
        *(int *)(base_frame_bp + -6) = coord_val_16;
        word_val_18 = 0x1718;
        if (coord_val_16 < *(int *)(base_frame_bp + -4)) {
          *(int *)(base_frame_bp + -4) = coord_val_16;
        }
      }
      *(int *)(base_frame_bp + -2) = *(int *)(base_frame_bp + -2) + 1;
    }
    return p_flags_val_8;
  case 3:
    return p_flags_val_8;
  }
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  *(char *)(coord_val_16 + src_index_si) = *(char *)(coord_val_16 + src_index_si) + char_code_7;
  base_frame_bp[src_index_si + 0x54] = base_frame_bp[src_index_si + 0x54] + (char)coord_val_16;
  p_text_dest_14 = (char *)(coord_val_16 + 1);
  p_text_dest_14[src_index_si] = p_text_dest_14[src_index_si] ^ is_valid_13;
  p_text_dest_14[src_index_si] = p_text_dest_14[src_index_si] ^ is_valid_13;
  p_coord_val_17 = &local_coord_4;
  *p_text_dest_14 = *p_text_dest_14 + char_code_7;
  is_valid_13 = (byte)param_arg3;
  is_valid_11 = (byte)caller_context;
  if (src_index_si == -1) {
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    p_byte_buf_1 = (byte *)((int)&local_coord_4 + caller_stack_00000000);
    is_valid_3 = *p_byte_buf_1;
    *p_byte_buf_1 = *p_byte_buf_1 + is_valid_11;
    *(int *)((int)&local_coord_4 + caller_stack_00000000) =
         (*(int *)((int)&local_coord_4 + caller_stack_00000000) - (int)param_arg3) - (uint)CARRY1(is_valid_3,is_valid_11);
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    *(char *)((int)&local_coord_4 + caller_stack_00000000) =
         *(char *)((int)&local_coord_4 + caller_stack_00000000) + is_valid_13;
    param_arg8 = caller_stack_00000000;
    param_arg11 = param_arg3;
  }
  else {
    word_val_5 = in(caller_context);
    *p_flags_val_8 = word_val_5;
    p_flags_val_8[0x73] = p_flags_val_8[0x73] & is_valid_13;
    p_flags_val_8[0x6f] = p_flags_val_8[0x6f] & is_valid_11;
    is_valid_13 = (byte)((uint)param_arg9 >> 8);
    *(byte *)((int)param_arg5 + 0x6f) = *(byte *)((int)param_arg5 + 0x6f) & is_valid_13;
    p_byte_buf_1 = (byte *)((int)param_arg5 + param_arg6 + 0x65);
    *p_byte_buf_1 = *p_byte_buf_1 & is_valid_13;
    p_coord_val_17 = param_arg5;
    if (*p_byte_buf_1 != 0) {
      *(byte *)((int)param_arg5 + 0x6f) = *(byte *)((int)param_arg5 + 0x6f) & is_valid_13;
      p_byte_buf_1 = (byte *)((int)param_arg5 + param_arg8 + 0x61);
      *p_byte_buf_1 = *p_byte_buf_1 & is_valid_13;
      p_coord_val_17 = (int *)((int)param_arg5 + 1);
      out(*(undefined1 *)param_arg5,param_arg9);
      char_code_7 = (char)param_arg11;
      if (*p_byte_buf_1 == 0) {
        *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
        *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
        *(int *)(param_arg8 + (int)p_coord_val_17) = (int)(param_arg11 + *(int *)(param_arg8 + (int)p_coord_val_17));
        *(int *)(param_arg8 + (int)p_coord_val_17) = (int)(param_arg11 + *(int *)(param_arg8 + (int)p_coord_val_17));
        *(int *)(param_arg8 + (int)p_coord_val_17) = (int)(param_arg11 + *(int *)(param_arg8 + (int)p_coord_val_17));
        *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
        *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
        *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
        *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
        *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
        *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      }
      else {
        p_flags_val_4 = p_coord_val_17;
        p_coord_val_17 = (int *)((int)param_arg5 + 3);
        out(*p_flags_val_4,param_arg9);
        p_flags_val_2 = (uint *)(param_arg4 + 0x73);
        *p_flags_val_2 = *p_flags_val_2 + (uint)(0 < (int)-(*p_flags_val_2 & 3)) * -(*p_flags_val_2 & 3);
      }
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + param_arg4) = *(char *)(param_arg8 + param_arg4) + (char)param_arg8;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
      goto code_r0x000104ab;
    }
  }
  char_code_7 = (char)param_arg11;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
code_r0x000104ab:
  char_code_7 = (char)param_arg11;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  *(char *)(param_arg8 + (int)p_coord_val_17) = *(char *)(param_arg8 + (int)p_coord_val_17) + char_code_7;
  return param_arg11;
}


// -------------------------------------------------------------

/**
 * @brief Increment flightplan route modification sequence revision counter (far export) (far at 13f2:300c)
 *
 * Increments the internal revision counter in active flightplan record to trigger route recalculation and map dirty invalidation.
 *
 * @param void
 * @return void
 */

void flightplan_inc_route_revision(void)


{
  int *p_coord_val_1;
  undefined2 saved_reg_ds;
  
  p_coord_val_1 = (int *)((int)*(undefined4 *)0xcd3e + 0x2c);
  *p_coord_val_1 = *p_coord_val_1 + 1;
  return;
}


// -------------------------------------------------------------

/**
 * @brief Increment flightplan route modification sequence revision counter (near implementation) (near at 13f2:300d)
 *
 * Increments the internal revision counter in active flightplan record to trigger route recalculation and map dirty invalidation.
 *
 * @param void
 * @return void
 */

void flightplan_inc_route_revision_near(void)


{
  int *p_coord_val_1;
  undefined2 saved_reg_ds;
  
  p_coord_val_1 = (int *)((int)*(undefined4 *)0xcd3e + 0x2c);
  *p_coord_val_1 = *p_coord_val_1 + 1;
  return;
}


// -------------------------------------------------------------

/**
 * @brief Adjust Time-on-Target (TOT) mission clock offset for flight route (far export) (far at 13f2:301b)
 *
 * Adjusts planned Time-on-Target (TOT) mission clock offset by specified delta seconds across all route waypoints.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 tot_delta_seconds: Time on Target adjustment delta in seconds
 * @return void
 */

void flightplan_adjust_route_tot_delta(undefined2 caller_context,int param_arg2)


{
  int *p_coord_val_1;
  undefined2 saved_reg_ds;
  
  p_coord_val_1 = (int *)((int)*(undefined4 *)0xcd3e + 0x78);
  *p_coord_val_1 = *p_coord_val_1 + param_arg2;
  return;
}


// -------------------------------------------------------------

/**
 * @brief Adjust Time-on-Target (TOT) mission clock offset for flight route (near implementation) (near at 13f2:301c)
 *
 * Adjusts planned Time-on-Target (TOT) mission clock offset by specified delta seconds across all route waypoints.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 tot_delta_seconds: Time on Target adjustment delta in seconds
 * @return void
 */

void flightplan_adjust_route_tot_delta_near(undefined2 caller_context,int param_arg2)


{
  int *p_coord_val_1;
  undefined2 saved_reg_ds;
  
  p_coord_val_1 = (int *)((int)*(undefined4 *)0xcd3e + 0x78);
  *p_coord_val_1 = *p_coord_val_1 + param_arg2;
  return;
}


// -------------------------------------------------------------

/**
 * @brief Adjust planned flight altitude delta across all route waypoints (far export) (far at 13f2:302f)
 *
 * Adjusts planned flight cruising altitude by specified altitude delta in hundreds of feet across all route waypoints.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 altitude_delta_feet: Altitude adjustment delta in hundreds of feet
 * @return void
 */

void flightplan_adjust_route_alt_delta(undefined2 caller_context,int param_arg2)


{
  int *p_coord_val_1;
  undefined2 saved_reg_ds;
  
  p_coord_val_1 = (int *)((int)*(undefined4 *)0xcd3e + 0x76);
  *p_coord_val_1 = *p_coord_val_1 + param_arg2;
  return;
}


// -------------------------------------------------------------

/**
 * @brief Adjust planned flight altitude delta across all route waypoints (near implementation) (near at 13f2:3030)
 *
 * Adjusts planned flight cruising altitude by specified altitude delta in hundreds of feet across all route waypoints.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 altitude_delta_feet: Altitude adjustment delta in hundreds of feet
 * @return void
 */

void flightplan_adjust_route_alt_delta_near(undefined2 caller_context,int param_arg2)


{
  int *p_coord_val_1;
  undefined2 saved_reg_ds;
  
  p_coord_val_1 = (int *)((int)*(undefined4 *)0xcd3e + 0x76);
  *p_coord_val_1 = *p_coord_val_1 + param_arg2;
  return;
}


// -------------------------------------------------------------

/**
 * @brief Evaluate armament requirements and auto-scale flight package size (far export) (far at 13f2:3043)
 *
 * Evaluates required weapon delivery loads against single-aircraft carriage limits and automatically increases aircraft count if munitions threshold exceeded.
 *
 * @param void
 * @return undefined2
 */

undefined2 flightplan_auto_scale_flight_package(void)


{
  int coord_val_1;
  int coord_val_2;
  undefined2 saved_reg_ds;
  undefined2 local_word_a;
  undefined2 local_word_8;
  undefined2 local_word_6;
  undefined2 local_word_4;
  
  local_word_a = 0;
  local_word_8 = 0;
  local_word_6 = 0;
  local_word_4 = 0;
  for (coord_val_1 = 0; coord_val_1 < 4; coord_val_1 = coord_val_1 + 1) {
    for (coord_val_2 = 0; coord_val_2 < 0x12; coord_val_2 = coord_val_2 + 1) {
      if (*(char *)((int)*(undefined4 *)0xcd3e + 0xa2 + coord_val_1 * 0x14 + coord_val_2) == '\x01') {
        local_word_a = local_word_a + 1;
      }
    }
    coord_val_2 = coord_val_1 * 2;
    local_word_8 = local_word_8 + *(int *)((int)*(undefined4 *)0xcd3e + 0x4e + coord_val_2);
    local_word_6 = local_word_6 + *(int *)((int)*(undefined4 *)0xcd3e + 0x5e + coord_val_2);
    local_word_4 = local_word_4 + *(int *)((int)*(undefined4 *)0xcd3e + 0x6e + coord_val_2);
  }
  if ((*(char *)((int)*(undefined4 *)0xcd3e + 0x12f) == '\x01') && (0x13 < local_word_a)) {
    flightplan_set_flight_aircraft_count(0x13f2,2);
    flightplan_serialize_route_record(0x13f2);
    return 1;
  }
  if ((*(char *)((int)*(undefined4 *)0xcd3e + 0x12f) == '\x02') && (0x35 < local_word_a)) {
    flightplan_set_flight_aircraft_count(0x13f2,3);
    flightplan_serialize_route_record(0x13f2);
    return 1;
  }
  if ((*(char *)((int)*(undefined4 *)0xcd3e + 0x12f) < '\x03') && (0 < local_word_8)) {
    flightplan_set_flight_aircraft_count(0x13f2,3);
    flightplan_serialize_route_record(0x13f2);
    return 1;
  }
  if ((*(char *)((int)*(undefined4 *)0xcd3e + 0x12f) < '\x04') && (0 < local_word_6)) {
    flightplan_set_flight_aircraft_count(0x13f2,4);
    flightplan_serialize_route_record(0x13f2);
    return 1;
  }
  if ((*(char *)((int)*(undefined4 *)0xcd3e + 0x12f) < '\x05') && (0 < local_word_4)) {
    flightplan_set_flight_aircraft_count(0x13f2,5);
    flightplan_serialize_route_record(0x13f2);
    return 1;
  }
  return 0;
}


// -------------------------------------------------------------

/**
 * @brief Evaluate armament requirements and auto-scale flight package size (near implementation) (near at 13f2:3044)
 *
 * Evaluates required weapon delivery loads against single-aircraft carriage limits and automatically increases aircraft count if munitions threshold exceeded.
 *
 * @param void
 * @return undefined2
 */

undefined2 flightplan_auto_scale_flight_package_near(void)


{
  int coord_val_1;
  int coord_val_2;
  undefined2 saved_reg_ds;
  undefined2 local_word_a;
  undefined2 local_word_8;
  undefined2 local_word_6;
  undefined2 local_word_4;
  
  local_word_a = 0;
  local_word_8 = 0;
  local_word_6 = 0;
  local_word_4 = 0;
  for (coord_val_1 = 0; coord_val_1 < 4; coord_val_1 = coord_val_1 + 1) {
    for (coord_val_2 = 0; coord_val_2 < 0x12; coord_val_2 = coord_val_2 + 1) {
      if (*(char *)((int)*(undefined4 *)0xcd3e + 0xa2 + coord_val_1 * 0x14 + coord_val_2) == '\x01') {
        local_word_a = local_word_a + 1;
      }
    }
    coord_val_2 = coord_val_1 * 2;
    local_word_8 = local_word_8 + *(int *)((int)*(undefined4 *)0xcd3e + 0x4e + coord_val_2);
    local_word_6 = local_word_6 + *(int *)((int)*(undefined4 *)0xcd3e + 0x5e + coord_val_2);
    local_word_4 = local_word_4 + *(int *)((int)*(undefined4 *)0xcd3e + 0x6e + coord_val_2);
  }
  if ((*(char *)((int)*(undefined4 *)0xcd3e + 0x12f) == '\x01') && (0x13 < local_word_a)) {
    flightplan_set_flight_aircraft_count(0x13f2,2);
    flightplan_serialize_route_record(0x13f2);
    return 1;
  }
  if ((*(char *)((int)*(undefined4 *)0xcd3e + 0x12f) == '\x02') && (0x35 < local_word_a)) {
    flightplan_set_flight_aircraft_count(0x13f2,3);
    flightplan_serialize_route_record(0x13f2);
    return 1;
  }
  if ((*(char *)((int)*(undefined4 *)0xcd3e + 0x12f) < '\x03') && (0 < local_word_8)) {
    flightplan_set_flight_aircraft_count(0x13f2,3);
    flightplan_serialize_route_record(0x13f2);
    return 1;
  }
  if ((*(char *)((int)*(undefined4 *)0xcd3e + 0x12f) < '\x04') && (0 < local_word_6)) {
    flightplan_set_flight_aircraft_count(0x13f2,4);
    flightplan_serialize_route_record(0x13f2);
    return 1;
  }
  if ((*(char *)((int)*(undefined4 *)0xcd3e + 0x12f) < '\x05') && (0 < local_word_4)) {
    flightplan_set_flight_aircraft_count(0x13f2,5);
    flightplan_serialize_route_record(0x13f2);
    return 1;
  }
  return 0;
}


// -------------------------------------------------------------

/**
 * @brief Query active flight package identifier from mission timing records (far export) (far at 13f2:31a3)
 *
 * Queries and returns the active flight package identifier from mission synchronization records.
 *
 * @param void
 * @return undefined2
 */

undefined2 flightplan_query_active_flight_id(void)


{
  char *p_text_dest_1;
  code *p_text_dest_2;
  char char_code_3;
  int base_frame_bp;
  int dst_index_di;
  undefined2 saved_reg_ss;
  long long_val_4;
  undefined2 local_word_4;
  int local_coord_2;
  
  local_coord_2 = base_frame_bp + 1;
  long_val_4 = airfields_00c4(0x13f2,0xc37);
  if (long_val_4 != 0) {
    time_clock_016a(0x25e7,&local_word_4);
    airfields_0006(0x2625,long_val_4);
    return local_word_4;
  }
  p_text_dest_2 = (code *)swi(0x3f);
  char_code_3 = (*p_text_dest_2)(0xc47);
  p_text_dest_1 = (char *)(local_coord_2 + dst_index_di + 0x6c4);
  *p_text_dest_1 = *p_text_dest_1 + char_code_3;
  return 0;
}


// -------------------------------------------------------------

/**
 * @brief Query active flight package identifier from mission timing records (near implementation) (near at 13f2:31a4)
 *
 * Queries and returns the active flight package identifier from mission synchronization records.
 *
 * @param void
 * @return undefined2
 */

undefined2 flightplan_query_active_flight_id_near(void)


{
  char *p_text_dest_1;
  code *p_text_dest_2;
  char char_code_3;
  int base_frame_bp;
  int dst_index_di;
  undefined2 saved_reg_ss;
  long long_val_4;
  undefined2 local_word_4;
  
  long_val_4 = airfields_00c4(0x13f2,0xc37);
  if (long_val_4 != 0) {
    time_clock_016a(0x25e7,&local_word_4);
    airfields_0006(0x2625,long_val_4);
    return local_word_4;
  }
  p_text_dest_2 = (code *)swi(0x3f);
  char_code_3 = (*p_text_dest_2)(0xc47);
  p_text_dest_1 = (char *)(base_frame_bp + dst_index_di + 0x6c4);
  *p_text_dest_1 = *p_text_dest_1 + char_code_3;
  return 0;
}


// -------------------------------------------------------------

/**
 * @brief Write active flight package identifier to mission timing records (far export) (far at 13f2:320b)
 *
 * Writes selected flight package identifier to mission synchronization timing records.
 *
 * @param void
 * @return void
 */

void flightplan_set_active_flight_id(void)


{
  char *p_text_dest_1;
  code *p_text_dest_2;
  char char_code_3;
  int base_frame_bp;
  int dst_index_di;
  undefined2 saved_reg_ss;
  long long_val_4;
  
  long_val_4 = airfields_00c4(0x13f2,0xc6e);
  if (long_val_4 == 0) {
    p_text_dest_2 = (code *)swi(0x3f);
    char_code_3 = (*p_text_dest_2)(0xc7e);
    p_text_dest_1 = (char *)(base_frame_bp + dst_index_di + 0x6c5);
    *p_text_dest_1 = *p_text_dest_1 + char_code_3;
  }
  else {
    time_clock_0004(0x25e7,&stack0x0004);
    airfields_0006(0x2625,long_val_4);
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Write active flight package identifier to mission timing records (near implementation) (near at 13f2:320c)
 *
 * Writes selected flight package identifier to mission synchronization timing records.
 *
 * @param void
 * @return void
 */

void flightplan_set_active_flight_id_near(void)


{
  char *p_text_dest_1;
  code *p_text_dest_2;
  char char_code_3;
  int base_frame_bp;
  int dst_index_di;
  undefined2 saved_reg_ss;
  long long_val_4;
  
  long_val_4 = airfields_00c4(0x13f2,0xc6e);
  if (long_val_4 == 0) {
    p_text_dest_2 = (code *)swi(0x3f);
    char_code_3 = (*p_text_dest_2)(0xc7e);
    p_text_dest_1 = (char *)(base_frame_bp + dst_index_di + 0x6c4);
    *p_text_dest_1 = *p_text_dest_1 + char_code_3;
  }
  else {
    time_clock_0004(0x25e7,&stack0x0004);
    airfields_0006(0x2625,long_val_4);
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Initialize printer port and initiate navigation log print spooling (far export) (far at 7000:2240)
 *
 * Initializes MS-DOS printer spooler hardware port (LPT1/PRN) and starts print spooling of the pilot kneeboard navigation log.
 *
 * @param void
 * @return undefined2
 */

undefined2 navlog_print_spool_init(void)


{
  undefined2 word_val_1;
  int base_frame_bp;
  int coord_val_2;
  undefined2 saved_reg_ds;
  
  coord_val_2 = base_frame_bp + 1;
  word_val_1 = func_0x00018ce4();
  *(undefined2 *)0xd7ca = word_val_1;
  navlog_format_and_spool_printout(0x18ce,coord_val_2);
  return 1;
}


// -------------------------------------------------------------

/**
 * @brief Initialize printer port and initiate navigation log print spooling (near implementation) (near at 7000:2241)
 *
 * Initializes MS-DOS printer spooler hardware port (LPT1/PRN) and starts print spooling of the pilot kneeboard navigation log.
 *
 * @param void
 * @return undefined2
 */

undefined2 navlog_print_spool_init_near(void)


{
  undefined2 word_val_1;
  undefined2 saved_reg_ds;
  
  word_val_1 = func_0x00018ce4();
  *(undefined2 *)0xd7ca = word_val_1;
  navlog_format_and_spool_printout(0x18ce);
  return 1;
}


// -------------------------------------------------------------

/**
 * @brief Format pilot kneeboard navigation log card and spool to printer (far export) (far at 7000:2257)
 *
 * Iterates through 16 flightplan waypoints, formats pilot kneeboard navigation log table (true bearings, magnetic headings, distances, ground speeds, leg fuel burns, TOT), and spools ASCII text to printer.
 *
 * @param void
 * @return void
 */

void navlog_format_and_spool_printout(void)


{
  char *p_text_dest_1;
  char *p_text_dest_2;
  byte is_valid_3;
  char char_code_4;
  int coord_val_5;
  int *p_coord_val_6;
  undefined2 word_val_7;
  int coord_val_8;
  uint word_val_9;
  int coord_val_10;
  char *p_text_dest_11;
  char *p_text_dest_12;
  undefined2 word_val_13;
  undefined2 word_val_14;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  int local_coord_8a;
  undefined2 local_word_7e;
  char stack_arr_7c [100];
  char *p_stack_buf_18;
  
  local_coord_8a = 0;
  p_stack_buf_18 = stack_arr_7c;
  word_val_7 = func_0x00018ce4();
  word_val_14 = 0x18ce;
  func_0x00018d0a(0x18ce,*(undefined2 *)0xd7ca);
  for (local_word_7e = 0; local_word_7e < 0x10; local_word_7e = local_word_7e + 1) {
    p_coord_val_6 = (int *)(local_word_7e * 0x74);
    if ((*p_coord_val_6 != 0) && (p_coord_val_6[1] == 0)) {
      flightplan_init_flight_package_entry(word_val_14,stack_arr_7c);
      coord_val_8 = local_coord_8a * 4;
      func_0x0000f7e2(0x1696,*(undefined2 *)(coord_val_8 + -0xc08),*(undefined2 *)(coord_val_8 + -0xc06),0x1d,5,
                      stack_arr_7c);
      coord_val_10 = p_coord_val_6[4];
      coord_val_5 = p_coord_val_6[5];
      if ((*(byte *)((int)*(undefined4 *)0xdbc + coord_val_5 * 0x20 + coord_val_10) & 0x80) == 0x80) {
        func_0x0000f7e2(0xf40,*(undefined2 *)(coord_val_8 + -0xbe8),*(undefined2 *)(coord_val_8 + -0xbe6),0x1d,9
                        ,0,7,0xc,0xb,0);
        func_0x0000f7e2(0xf40,*(undefined2 *)(coord_val_8 + -0xbc8),*(undefined2 *)(coord_val_8 + -0xbc6),0x1d,5
                        ,0x6512,saved_reg_ds,7,0xc,0xb,0);
        func_0x0000f7e2(0xf40,*(undefined2 *)(coord_val_8 + -0xba8),*(undefined2 *)(coord_val_8 + -0xba6),0x1d,9
                        ,0,7,0xc,0xb,0);
      }
      else {
        is_valid_3 = *(byte *)(coord_val_5 * 0x20 + coord_val_10 + -0x6610);
        if (is_valid_3 < 0x18) {
          if (is_valid_3 < 0x10) {
            if (is_valid_3 < 8) {
              flightplan_init_flight_package_entry(0xf40,stack_arr_7c);
            }
            else {
              flightplan_init_flight_package_entry(0xf40,stack_arr_7c);
            }
          }
          else {
            flightplan_init_flight_package_entry(0xf40,stack_arr_7c);
          }
        }
        else {
          flightplan_init_flight_package_entry(0xf40,stack_arr_7c);
        }
        func_0x0000f7e2(0x1696,*(undefined2 *)(local_coord_8a * 4 + -0xbe8),
                        *(undefined2 *)(local_coord_8a * 4 + -0xbe6),0x1d,5,stack_arr_7c);
        if (*(int *)(local_word_7e * 0x74) == 3) {
          p_text_dest_11 = (char *)0x652f;
          word_val_9 = 0xffff;
          do {
            if (word_val_9 == 0) break;
            word_val_9 = word_val_9 - 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
          } while (*p_text_dest_1 != '\0');
          word_val_9 = ~word_val_9;
          p_text_dest_11 = p_text_dest_11 + -word_val_9;
          p_text_dest_12 = stack_arr_7c;
          for (; word_val_9 != 0; word_val_9 = word_val_9 - 1) {
            p_text_dest_2 = p_text_dest_12;
            p_text_dest_12 = p_text_dest_12 + 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
            *p_text_dest_2 = *p_text_dest_1;
          }
        }
        else if (*(int *)(local_word_7e * 0x74) == 2) {
          p_text_dest_11 = (char *)0x6538;
          word_val_9 = 0xffff;
          do {
            if (word_val_9 == 0) break;
            word_val_9 = word_val_9 - 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
          } while (*p_text_dest_1 != '\0');
          word_val_9 = ~word_val_9;
          p_text_dest_11 = p_text_dest_11 + -word_val_9;
          p_text_dest_12 = stack_arr_7c;
          for (; word_val_9 != 0; word_val_9 = word_val_9 - 1) {
            p_text_dest_2 = p_text_dest_12;
            p_text_dest_12 = p_text_dest_12 + 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
            *p_text_dest_2 = *p_text_dest_1;
          }
        }
        else {
          p_text_dest_11 = (char *)0x6540;
          word_val_9 = 0xffff;
          do {
            if (word_val_9 == 0) break;
            word_val_9 = word_val_9 - 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
          } while (*p_text_dest_1 != '\0');
          word_val_9 = ~word_val_9;
          p_text_dest_11 = p_text_dest_11 + -word_val_9;
          p_text_dest_12 = stack_arr_7c;
          for (; word_val_9 != 0; word_val_9 = word_val_9 - 1) {
            p_text_dest_2 = p_text_dest_12;
            p_text_dest_12 = p_text_dest_12 + 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
            *p_text_dest_2 = *p_text_dest_1;
          }
        }
        word_val_9 = 0xffff;
        p_text_dest_11 = stack_arr_7c;
        do {
          if (word_val_9 == 0) break;
          word_val_9 = word_val_9 - 1;
          p_text_dest_1 = p_text_dest_11;
          p_text_dest_11 = p_text_dest_11 + 1;
        } while (*p_text_dest_1 != '\0');
        p_stack_buf_18 = stack_arr_7c + (~word_val_9 - 1);
        if (*(char *)(coord_val_5 * 0x20 + -0x47c8 + coord_val_10) < '\x02') {
          p_text_dest_11 = (char *)0x654c;
          word_val_9 = 0xffff;
          do {
            if (word_val_9 == 0) break;
            word_val_9 = word_val_9 - 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
          } while (*p_text_dest_1 != '\0');
          word_val_9 = ~word_val_9;
          p_text_dest_11 = p_text_dest_11 + -word_val_9;
          p_text_dest_12 = p_stack_buf_18;
          for (; word_val_9 != 0; word_val_9 = word_val_9 - 1) {
            p_text_dest_2 = p_text_dest_12;
            p_text_dest_12 = p_text_dest_12 + 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
            *p_text_dest_2 = *p_text_dest_1;
          }
        }
        func_0x0000f7e2(0xf40,*(undefined2 *)(local_coord_8a * 4 + -0xbc8),
                        *(undefined2 *)(local_coord_8a * 4 + -0xbc6),0x1d,5,stack_arr_7c);
      }
      flightplan_init_flight_package_entry(0xf40,stack_arr_7c);
      if (iRam0001ff10 == local_word_7e) {
        flightplan_init_flight_package_entry(0x1696,stack_arr_7c);
      }
      if (iRam0001ff12 == local_word_7e) {
        flightplan_init_flight_package_entry(0x1696,stack_arr_7c);
      }
      if (iRam0001ff14 == local_word_7e) {
        flightplan_init_flight_package_entry(0x1696,stack_arr_7c);
      }
      coord_val_10 = local_coord_8a * 4;
      func_0x0000f7e2(0x1696,*(undefined2 *)(coord_val_10 + -0xba8),*(undefined2 *)(coord_val_10 + -0xba6),0x1d,
                      5,stack_arr_7c);
      if (iRam0001ff0c == local_word_7e) {
        func_0x0000f7e2(0xf40,*(undefined2 *)(coord_val_10 + -0xc08),*(undefined2 *)(coord_val_10 + -0xc06),0x1d
                        ,7,0xf,0);
        func_0x0000f7e2(0xf40,*(undefined2 *)(coord_val_10 + -0xbe8),*(undefined2 *)(coord_val_10 + -0xbe6),0x1d
                        ,7,0xf,0);
        func_0x0000f7e2(0xf40,*(undefined2 *)(coord_val_10 + -0xbc8),*(undefined2 *)(coord_val_10 + -0xbc6),0x1d
                        ,7,0xf,0);
        func_0x0000f7e2(0xf40,*(undefined2 *)(coord_val_10 + -0xba8),*(undefined2 *)(coord_val_10 + -0xba6),0x1d
                        ,5,0x65a0,saved_reg_ds,7,0xf,0);
      }
      word_val_14 = 0xf40;
      local_coord_8a = local_coord_8a + 1;
    }
  }
  local_coord_8a = 4;
  local_word_7e = 0;
  do {
    if (0xf < local_word_7e) {
      uRam00020984 = 0;
      word_val_13 = (undefined2)((ulong)uRam00033fc0 >> 0x10);
      if ((*(uint *)((int)uRam00033fc0 + 0x2c) >> 4 & 1) != 0) {
        func_0x0000f7e2(word_val_14,(int)uRam00033fc0,word_val_13,0x1d,9,0,0);
        word_val_13 = (undefined2)((ulong)uRam00033fc0 >> 0x10);
        word_val_14 = 0xf40;
        func_0x0000f7e2(0xf40,uRam00033fc4,uRam00033fc6,1,*(undefined2 *)((int)uRam00033fc0 + 0x12),
                        *(undefined2 *)((int)uRam00033fc0 + 0x14),0x1d,9,1,0);
      }
      func_0x00018d0a(word_val_14,word_val_7);
      return;
    }
    p_coord_val_6 = (int *)(local_word_7e * 0x74);
    if ((*p_coord_val_6 != 0) && (p_coord_val_6[1] == 1)) {
      flightplan_init_flight_package_entry(word_val_14,stack_arr_7c);
      coord_val_8 = local_coord_8a * 4;
      func_0x0000f7e2(0x1696,*(undefined2 *)(coord_val_8 + -0xc08),*(undefined2 *)(coord_val_8 + -0xc06),0x1d,5,
                      stack_arr_7c);
      coord_val_10 = p_coord_val_6[4];
      coord_val_5 = p_coord_val_6[5];
      if ((*(byte *)((int)*(undefined4 *)0xdbc + coord_val_5 * 0x20 + coord_val_10) & 0x80) == 0) {
        func_0x0000f7e2(0xf40,*(undefined2 *)(coord_val_8 + -0xbe8),*(undefined2 *)(coord_val_8 + -0xbe6),0x1d,9
                        ,0,7,0xc,0xb,0);
        func_0x0000f7e2(0xf40,*(undefined2 *)(coord_val_8 + -0xbc8),*(undefined2 *)(coord_val_8 + -0xbc6),0x1d,5
                        ,0x65af,saved_reg_ds,7,0xc,0xb,0);
        func_0x0000f7e2(0xf40,*(undefined2 *)(coord_val_8 + -0xba8),*(undefined2 *)(coord_val_8 + -0xba6),0x1d,9
                        ,0,7,0xc,0xb,0);
      }
      else {
        is_valid_3 = *(byte *)(coord_val_5 * 0x20 + coord_val_10 + -0x6610);
        word_val_9 = func_0x00018ce4(0xf40);
        coord_val_8 = (uint)is_valid_3 + (int)((word_val_9 & 0xf) * (100 - iRam0001ff04)) / 100 + -8;
        if (coord_val_8 < 0x18) {
          if (coord_val_8 < 0x10) {
            if (coord_val_8 < 8) {
              flightplan_init_flight_package_entry(0x18ce,stack_arr_7c);
            }
            else {
              flightplan_init_flight_package_entry(0x18ce,stack_arr_7c);
            }
          }
          else {
            flightplan_init_flight_package_entry(0x18ce,stack_arr_7c);
          }
        }
        else {
          flightplan_init_flight_package_entry(0x18ce,stack_arr_7c);
        }
        func_0x0000f7e2(0x1696,*(undefined2 *)(local_coord_8a * 4 + -0xbe8),
                        *(undefined2 *)(local_coord_8a * 4 + -0xbe6),0x1d,5,stack_arr_7c);
        if (*(int *)(local_word_7e * 0x74) == 3) {
          p_text_dest_11 = (char *)0x65cc;
          word_val_9 = 0xffff;
          do {
            if (word_val_9 == 0) break;
            word_val_9 = word_val_9 - 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
          } while (*p_text_dest_1 != '\0');
          word_val_9 = ~word_val_9;
          p_text_dest_11 = p_text_dest_11 + -word_val_9;
          p_text_dest_12 = stack_arr_7c;
          for (; word_val_9 != 0; word_val_9 = word_val_9 - 1) {
            p_text_dest_2 = p_text_dest_12;
            p_text_dest_12 = p_text_dest_12 + 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
            *p_text_dest_2 = *p_text_dest_1;
          }
        }
        else if (*(int *)(local_word_7e * 0x74) == 2) {
          p_text_dest_11 = (char *)0x65d5;
          word_val_9 = 0xffff;
          do {
            if (word_val_9 == 0) break;
            word_val_9 = word_val_9 - 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
          } while (*p_text_dest_1 != '\0');
          word_val_9 = ~word_val_9;
          p_text_dest_11 = p_text_dest_11 + -word_val_9;
          p_text_dest_12 = stack_arr_7c;
          for (; word_val_9 != 0; word_val_9 = word_val_9 - 1) {
            p_text_dest_2 = p_text_dest_12;
            p_text_dest_12 = p_text_dest_12 + 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
            *p_text_dest_2 = *p_text_dest_1;
          }
        }
        else {
          p_text_dest_11 = (char *)0x65dd;
          word_val_9 = 0xffff;
          do {
            if (word_val_9 == 0) break;
            word_val_9 = word_val_9 - 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
          } while (*p_text_dest_1 != '\0');
          word_val_9 = ~word_val_9;
          p_text_dest_11 = p_text_dest_11 + -word_val_9;
          p_text_dest_12 = stack_arr_7c;
          for (; word_val_9 != 0; word_val_9 = word_val_9 - 1) {
            p_text_dest_2 = p_text_dest_12;
            p_text_dest_12 = p_text_dest_12 + 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
            *p_text_dest_2 = *p_text_dest_1;
          }
        }
        word_val_9 = 0xffff;
        p_text_dest_11 = stack_arr_7c;
        do {
          if (word_val_9 == 0) break;
          word_val_9 = word_val_9 - 1;
          p_text_dest_1 = p_text_dest_11;
          p_text_dest_11 = p_text_dest_11 + 1;
        } while (*p_text_dest_1 != '\0');
        p_stack_buf_18 = stack_arr_7c + (~word_val_9 - 1);
        char_code_4 = *(char *)(coord_val_5 * 0x20 + -0x47c8 + coord_val_10);
        word_val_9 = func_0x00018ce4(0xf40);
        if ((int)char_code_4 + (int)((word_val_9 & 3) * (100 - iRam0001ff04)) / 100 + -2 < 2) {
          p_text_dest_11 = (char *)0x65e9;
          word_val_9 = 0xffff;
          do {
            if (word_val_9 == 0) break;
            word_val_9 = word_val_9 - 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
          } while (*p_text_dest_1 != '\0');
          word_val_9 = ~word_val_9;
          p_text_dest_11 = p_text_dest_11 + -word_val_9;
          p_text_dest_12 = p_stack_buf_18;
          for (; word_val_9 != 0; word_val_9 = word_val_9 - 1) {
            p_text_dest_2 = p_text_dest_12;
            p_text_dest_12 = p_text_dest_12 + 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
            *p_text_dest_2 = *p_text_dest_1;
          }
        }
        func_0x0000f7e2(0x18ce,*(undefined2 *)(local_coord_8a * 4 + -0xbc8),
                        *(undefined2 *)(local_coord_8a * 4 + -0xbc6),0x1d,5,stack_arr_7c);
      }
      word_val_14 = 0x1696;
      flightplan_init_flight_package_entry(0xf40,stack_arr_7c);
      if (iRam0001ff18 == local_word_7e) {
        word_val_14 = 0x18ce;
        coord_val_10 = func_0x00018ce4(0x1696);
        if (coord_val_10 % 100 < iRam0001ff04) {
          word_val_14 = 0x1696;
          flightplan_init_flight_package_entry(0x18ce,stack_arr_7c);
        }
      }
      word_val_13 = word_val_14;
      if (iRam0001ff1a == local_word_7e) {
        word_val_13 = 0x18ce;
        coord_val_10 = func_0x00018ce4(word_val_14);
        if (coord_val_10 % 100 < iRam0001ff04) {
          word_val_13 = 0x1696;
          flightplan_init_flight_package_entry(0x18ce,stack_arr_7c);
        }
      }
      word_val_14 = word_val_13;
      if (iRam0001ff1c == local_word_7e) {
        word_val_14 = 0x18ce;
        coord_val_10 = func_0x00018ce4(word_val_13);
        if (coord_val_10 % 100 < iRam0001ff04) {
          word_val_14 = 0x1696;
          flightplan_init_flight_package_entry(0x18ce,stack_arr_7c);
        }
      }
      word_val_13 = word_val_14;
      if (iRam0001ff16 == local_word_7e) {
        word_val_13 = 0x18ce;
        coord_val_10 = func_0x00018ce4(word_val_14);
        if (coord_val_10 % 100 < iRam0001ff04) {
          word_val_13 = 0x1696;
          flightplan_init_flight_package_entry(0x18ce,stack_arr_7c);
        }
      }
      word_val_14 = 0xf40;
      func_0x0000f7e2(word_val_13,*(undefined2 *)(local_coord_8a * 4 + -0xba8),
                      *(undefined2 *)(local_coord_8a * 4 + -0xba6),0x1d,5,stack_arr_7c);
      local_coord_8a = local_coord_8a + 1;
    }
    local_word_7e = local_word_7e + 1;
  } while( true );
}


// -------------------------------------------------------------

/**
 * @brief Format pilot kneeboard navigation log card and spool to printer (near implementation) (near at 7000:2258)
 *
 * Iterates through 16 flightplan waypoints, formats pilot kneeboard navigation log table (true bearings, magnetic headings, distances, ground speeds, leg fuel burns, TOT), and spools ASCII text to printer.
 *
 * @param void
 * @return void
 */

void navlog_format_and_spool_printout_near(void)


{
  char *p_text_dest_1;
  char *p_text_dest_2;
  byte is_valid_3;
  char char_code_4;
  int coord_val_5;
  int *p_coord_val_6;
  undefined2 word_val_7;
  int coord_val_8;
  uint word_val_9;
  int coord_val_10;
  char *p_text_dest_11;
  char *p_text_dest_12;
  undefined2 word_val_13;
  undefined2 word_val_14;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  int local_coord_8a;
  undefined2 local_word_7e;
  char stack_arr_7c [100];
  char *p_stack_buf_18;
  
  local_coord_8a = 0;
  p_stack_buf_18 = stack_arr_7c;
  word_val_7 = func_0x00018ce4();
  word_val_14 = 0x18ce;
  func_0x00018d0a(0x18ce,*(undefined2 *)0xd7ca);
  for (local_word_7e = 0; local_word_7e < 0x10; local_word_7e = local_word_7e + 1) {
    p_coord_val_6 = (int *)(local_word_7e * 0x74);
    if ((*p_coord_val_6 != 0) && (p_coord_val_6[1] == 0)) {
      flightplan_init_flight_package_entry(word_val_14,stack_arr_7c);
      coord_val_8 = local_coord_8a * 4;
      func_0x0000f7e2(0x1696,*(undefined2 *)(coord_val_8 + -0xc08),*(undefined2 *)(coord_val_8 + -0xc06),0x1d,5,
                      stack_arr_7c);
      coord_val_10 = p_coord_val_6[4];
      coord_val_5 = p_coord_val_6[5];
      if ((*(byte *)((int)*(undefined4 *)0xdbc + coord_val_5 * 0x20 + coord_val_10) & 0x80) == 0x80) {
        func_0x0000f7e2(0xf40,*(undefined2 *)(coord_val_8 + -0xbe8),*(undefined2 *)(coord_val_8 + -0xbe6),0x1d,9
                        ,0,7,0xc,0xb,0);
        func_0x0000f7e2(0xf40,*(undefined2 *)(coord_val_8 + -0xbc8),*(undefined2 *)(coord_val_8 + -0xbc6),0x1d,5
                        ,0x6512,saved_reg_ds,7,0xc,0xb,0);
        func_0x0000f7e2(0xf40,*(undefined2 *)(coord_val_8 + -0xba8),*(undefined2 *)(coord_val_8 + -0xba6),0x1d,9
                        ,0,7,0xc,0xb,0);
      }
      else {
        is_valid_3 = *(byte *)(coord_val_5 * 0x20 + coord_val_10 + -0x6610);
        if (is_valid_3 < 0x18) {
          if (is_valid_3 < 0x10) {
            if (is_valid_3 < 8) {
              flightplan_init_flight_package_entry(0xf40,stack_arr_7c);
            }
            else {
              flightplan_init_flight_package_entry(0xf40,stack_arr_7c);
            }
          }
          else {
            flightplan_init_flight_package_entry(0xf40,stack_arr_7c);
          }
        }
        else {
          flightplan_init_flight_package_entry(0xf40,stack_arr_7c);
        }
        func_0x0000f7e2(0x1696,*(undefined2 *)(local_coord_8a * 4 + -0xbe8),
                        *(undefined2 *)(local_coord_8a * 4 + -0xbe6),0x1d,5,stack_arr_7c);
        if (*(int *)(local_word_7e * 0x74) == 3) {
          p_text_dest_11 = (char *)0x652f;
          word_val_9 = 0xffff;
          do {
            if (word_val_9 == 0) break;
            word_val_9 = word_val_9 - 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
          } while (*p_text_dest_1 != '\0');
          word_val_9 = ~word_val_9;
          p_text_dest_11 = p_text_dest_11 + -word_val_9;
          p_text_dest_12 = stack_arr_7c;
          for (; word_val_9 != 0; word_val_9 = word_val_9 - 1) {
            p_text_dest_2 = p_text_dest_12;
            p_text_dest_12 = p_text_dest_12 + 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
            *p_text_dest_2 = *p_text_dest_1;
          }
        }
        else if (*(int *)(local_word_7e * 0x74) == 2) {
          p_text_dest_11 = (char *)0x6538;
          word_val_9 = 0xffff;
          do {
            if (word_val_9 == 0) break;
            word_val_9 = word_val_9 - 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
          } while (*p_text_dest_1 != '\0');
          word_val_9 = ~word_val_9;
          p_text_dest_11 = p_text_dest_11 + -word_val_9;
          p_text_dest_12 = stack_arr_7c;
          for (; word_val_9 != 0; word_val_9 = word_val_9 - 1) {
            p_text_dest_2 = p_text_dest_12;
            p_text_dest_12 = p_text_dest_12 + 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
            *p_text_dest_2 = *p_text_dest_1;
          }
        }
        else {
          p_text_dest_11 = (char *)0x6540;
          word_val_9 = 0xffff;
          do {
            if (word_val_9 == 0) break;
            word_val_9 = word_val_9 - 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
          } while (*p_text_dest_1 != '\0');
          word_val_9 = ~word_val_9;
          p_text_dest_11 = p_text_dest_11 + -word_val_9;
          p_text_dest_12 = stack_arr_7c;
          for (; word_val_9 != 0; word_val_9 = word_val_9 - 1) {
            p_text_dest_2 = p_text_dest_12;
            p_text_dest_12 = p_text_dest_12 + 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
            *p_text_dest_2 = *p_text_dest_1;
          }
        }
        word_val_9 = 0xffff;
        p_text_dest_11 = stack_arr_7c;
        do {
          if (word_val_9 == 0) break;
          word_val_9 = word_val_9 - 1;
          p_text_dest_1 = p_text_dest_11;
          p_text_dest_11 = p_text_dest_11 + 1;
        } while (*p_text_dest_1 != '\0');
        p_stack_buf_18 = stack_arr_7c + (~word_val_9 - 1);
        if (*(char *)(coord_val_5 * 0x20 + -0x47c8 + coord_val_10) < '\x02') {
          p_text_dest_11 = (char *)0x654c;
          word_val_9 = 0xffff;
          do {
            if (word_val_9 == 0) break;
            word_val_9 = word_val_9 - 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
          } while (*p_text_dest_1 != '\0');
          word_val_9 = ~word_val_9;
          p_text_dest_11 = p_text_dest_11 + -word_val_9;
          p_text_dest_12 = p_stack_buf_18;
          for (; word_val_9 != 0; word_val_9 = word_val_9 - 1) {
            p_text_dest_2 = p_text_dest_12;
            p_text_dest_12 = p_text_dest_12 + 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
            *p_text_dest_2 = *p_text_dest_1;
          }
        }
        func_0x0000f7e2(0xf40,*(undefined2 *)(local_coord_8a * 4 + -0xbc8),
                        *(undefined2 *)(local_coord_8a * 4 + -0xbc6),0x1d,5,stack_arr_7c);
      }
      flightplan_init_flight_package_entry(0xf40,stack_arr_7c);
      if (iRam0001ff10 == local_word_7e) {
        flightplan_init_flight_package_entry(0x1696,stack_arr_7c);
      }
      if (iRam0001ff12 == local_word_7e) {
        flightplan_init_flight_package_entry(0x1696,stack_arr_7c);
      }
      if (iRam0001ff14 == local_word_7e) {
        flightplan_init_flight_package_entry(0x1696,stack_arr_7c);
      }
      coord_val_10 = local_coord_8a * 4;
      func_0x0000f7e2(0x1696,*(undefined2 *)(coord_val_10 + -0xba8),*(undefined2 *)(coord_val_10 + -0xba6),0x1d,
                      5,stack_arr_7c);
      if (iRam0001ff0c == local_word_7e) {
        func_0x0000f7e2(0xf40,*(undefined2 *)(coord_val_10 + -0xc08),*(undefined2 *)(coord_val_10 + -0xc06),0x1d
                        ,7,0xf,0);
        func_0x0000f7e2(0xf40,*(undefined2 *)(coord_val_10 + -0xbe8),*(undefined2 *)(coord_val_10 + -0xbe6),0x1d
                        ,7,0xf,0);
        func_0x0000f7e2(0xf40,*(undefined2 *)(coord_val_10 + -0xbc8),*(undefined2 *)(coord_val_10 + -0xbc6),0x1d
                        ,7,0xf,0);
        func_0x0000f7e2(0xf40,*(undefined2 *)(coord_val_10 + -0xba8),*(undefined2 *)(coord_val_10 + -0xba6),0x1d
                        ,5,0x65a0,saved_reg_ds,7,0xf,0);
      }
      word_val_14 = 0xf40;
      local_coord_8a = local_coord_8a + 1;
    }
  }
  local_coord_8a = 4;
  local_word_7e = 0;
  do {
    if (0xf < local_word_7e) {
      uRam00020984 = 0;
      word_val_13 = (undefined2)((ulong)uRam00033fc0 >> 0x10);
      if ((*(uint *)((int)uRam00033fc0 + 0x2c) >> 4 & 1) != 0) {
        func_0x0000f7e2(word_val_14,(int)uRam00033fc0,word_val_13,0x1d,9,0,0);
        word_val_13 = (undefined2)((ulong)uRam00033fc0 >> 0x10);
        word_val_14 = 0xf40;
        func_0x0000f7e2(0xf40,uRam00033fc4,uRam00033fc6,1,*(undefined2 *)((int)uRam00033fc0 + 0x12),
                        *(undefined2 *)((int)uRam00033fc0 + 0x14),0x1d,9,1,0);
      }
      func_0x00018d0a(word_val_14,word_val_7);
      return;
    }
    p_coord_val_6 = (int *)(local_word_7e * 0x74);
    if ((*p_coord_val_6 != 0) && (p_coord_val_6[1] == 1)) {
      flightplan_init_flight_package_entry(word_val_14,stack_arr_7c);
      coord_val_8 = local_coord_8a * 4;
      func_0x0000f7e2(0x1696,*(undefined2 *)(coord_val_8 + -0xc08),*(undefined2 *)(coord_val_8 + -0xc06),0x1d,5,
                      stack_arr_7c);
      coord_val_10 = p_coord_val_6[4];
      coord_val_5 = p_coord_val_6[5];
      if ((*(byte *)((int)*(undefined4 *)0xdbc + coord_val_5 * 0x20 + coord_val_10) & 0x80) == 0) {
        func_0x0000f7e2(0xf40,*(undefined2 *)(coord_val_8 + -0xbe8),*(undefined2 *)(coord_val_8 + -0xbe6),0x1d,9
                        ,0,7,0xc,0xb,0);
        func_0x0000f7e2(0xf40,*(undefined2 *)(coord_val_8 + -0xbc8),*(undefined2 *)(coord_val_8 + -0xbc6),0x1d,5
                        ,0x65af,saved_reg_ds,7,0xc,0xb,0);
        func_0x0000f7e2(0xf40,*(undefined2 *)(coord_val_8 + -0xba8),*(undefined2 *)(coord_val_8 + -0xba6),0x1d,9
                        ,0,7,0xc,0xb,0);
      }
      else {
        is_valid_3 = *(byte *)(coord_val_5 * 0x20 + coord_val_10 + -0x6610);
        word_val_9 = func_0x00018ce4(0xf40);
        coord_val_8 = (uint)is_valid_3 + (int)((word_val_9 & 0xf) * (100 - iRam0001ff04)) / 100 + -8;
        if (coord_val_8 < 0x18) {
          if (coord_val_8 < 0x10) {
            if (coord_val_8 < 8) {
              flightplan_init_flight_package_entry(0x18ce,stack_arr_7c);
            }
            else {
              flightplan_init_flight_package_entry(0x18ce,stack_arr_7c);
            }
          }
          else {
            flightplan_init_flight_package_entry(0x18ce,stack_arr_7c);
          }
        }
        else {
          flightplan_init_flight_package_entry(0x18ce,stack_arr_7c);
        }
        func_0x0000f7e2(0x1696,*(undefined2 *)(local_coord_8a * 4 + -0xbe8),
                        *(undefined2 *)(local_coord_8a * 4 + -0xbe6),0x1d,5,stack_arr_7c);
        if (*(int *)(local_word_7e * 0x74) == 3) {
          p_text_dest_11 = (char *)0x65cc;
          word_val_9 = 0xffff;
          do {
            if (word_val_9 == 0) break;
            word_val_9 = word_val_9 - 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
          } while (*p_text_dest_1 != '\0');
          word_val_9 = ~word_val_9;
          p_text_dest_11 = p_text_dest_11 + -word_val_9;
          p_text_dest_12 = stack_arr_7c;
          for (; word_val_9 != 0; word_val_9 = word_val_9 - 1) {
            p_text_dest_2 = p_text_dest_12;
            p_text_dest_12 = p_text_dest_12 + 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
            *p_text_dest_2 = *p_text_dest_1;
          }
        }
        else if (*(int *)(local_word_7e * 0x74) == 2) {
          p_text_dest_11 = (char *)0x65d5;
          word_val_9 = 0xffff;
          do {
            if (word_val_9 == 0) break;
            word_val_9 = word_val_9 - 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
          } while (*p_text_dest_1 != '\0');
          word_val_9 = ~word_val_9;
          p_text_dest_11 = p_text_dest_11 + -word_val_9;
          p_text_dest_12 = stack_arr_7c;
          for (; word_val_9 != 0; word_val_9 = word_val_9 - 1) {
            p_text_dest_2 = p_text_dest_12;
            p_text_dest_12 = p_text_dest_12 + 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
            *p_text_dest_2 = *p_text_dest_1;
          }
        }
        else {
          p_text_dest_11 = (char *)0x65dd;
          word_val_9 = 0xffff;
          do {
            if (word_val_9 == 0) break;
            word_val_9 = word_val_9 - 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
          } while (*p_text_dest_1 != '\0');
          word_val_9 = ~word_val_9;
          p_text_dest_11 = p_text_dest_11 + -word_val_9;
          p_text_dest_12 = stack_arr_7c;
          for (; word_val_9 != 0; word_val_9 = word_val_9 - 1) {
            p_text_dest_2 = p_text_dest_12;
            p_text_dest_12 = p_text_dest_12 + 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
            *p_text_dest_2 = *p_text_dest_1;
          }
        }
        word_val_9 = 0xffff;
        p_text_dest_11 = stack_arr_7c;
        do {
          if (word_val_9 == 0) break;
          word_val_9 = word_val_9 - 1;
          p_text_dest_1 = p_text_dest_11;
          p_text_dest_11 = p_text_dest_11 + 1;
        } while (*p_text_dest_1 != '\0');
        p_stack_buf_18 = stack_arr_7c + (~word_val_9 - 1);
        char_code_4 = *(char *)(coord_val_5 * 0x20 + -0x47c8 + coord_val_10);
        word_val_9 = func_0x00018ce4(0xf40);
        if ((int)char_code_4 + (int)((word_val_9 & 3) * (100 - iRam0001ff04)) / 100 + -2 < 2) {
          p_text_dest_11 = (char *)0x65e9;
          word_val_9 = 0xffff;
          do {
            if (word_val_9 == 0) break;
            word_val_9 = word_val_9 - 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
          } while (*p_text_dest_1 != '\0');
          word_val_9 = ~word_val_9;
          p_text_dest_11 = p_text_dest_11 + -word_val_9;
          p_text_dest_12 = p_stack_buf_18;
          for (; word_val_9 != 0; word_val_9 = word_val_9 - 1) {
            p_text_dest_2 = p_text_dest_12;
            p_text_dest_12 = p_text_dest_12 + 1;
            p_text_dest_1 = p_text_dest_11;
            p_text_dest_11 = p_text_dest_11 + 1;
            *p_text_dest_2 = *p_text_dest_1;
          }
        }
        func_0x0000f7e2(0x18ce,*(undefined2 *)(local_coord_8a * 4 + -0xbc8),
                        *(undefined2 *)(local_coord_8a * 4 + -0xbc6),0x1d,5,stack_arr_7c);
      }
      word_val_14 = 0x1696;
      flightplan_init_flight_package_entry(0xf40,stack_arr_7c);
      if (iRam0001ff18 == local_word_7e) {
        word_val_14 = 0x18ce;
        coord_val_10 = func_0x00018ce4(0x1696);
        if (coord_val_10 % 100 < iRam0001ff04) {
          word_val_14 = 0x1696;
          flightplan_init_flight_package_entry(0x18ce,stack_arr_7c);
        }
      }
      word_val_13 = word_val_14;
      if (iRam0001ff1a == local_word_7e) {
        word_val_13 = 0x18ce;
        coord_val_10 = func_0x00018ce4(word_val_14);
        if (coord_val_10 % 100 < iRam0001ff04) {
          word_val_13 = 0x1696;
          flightplan_init_flight_package_entry(0x18ce,stack_arr_7c);
        }
      }
      word_val_14 = word_val_13;
      if (iRam0001ff1c == local_word_7e) {
        word_val_14 = 0x18ce;
        coord_val_10 = func_0x00018ce4(word_val_13);
        if (coord_val_10 % 100 < iRam0001ff04) {
          word_val_14 = 0x1696;
          flightplan_init_flight_package_entry(0x18ce,stack_arr_7c);
        }
      }
      word_val_13 = word_val_14;
      if (iRam0001ff16 == local_word_7e) {
        word_val_13 = 0x18ce;
        coord_val_10 = func_0x00018ce4(word_val_14);
        if (coord_val_10 % 100 < iRam0001ff04) {
          word_val_13 = 0x1696;
          flightplan_init_flight_package_entry(0x18ce,stack_arr_7c);
        }
      }
      word_val_14 = 0xf40;
      func_0x0000f7e2(word_val_13,*(undefined2 *)(local_coord_8a * 4 + -0xba8),
                      *(undefined2 *)(local_coord_8a * 4 + -0xba6),0x1d,5,stack_arr_7c);
      local_coord_8a = local_coord_8a + 1;
    }
    local_word_7e = local_word_7e + 1;
  } while( true );
}


// -------------------------------------------------------------

/**
 * @brief Handle selection and highlighting of radar/SAM threat warning note (far export) (far at 7000:4870)
 *
 * Processes mouse selection of threat warning entry in intelligence briefing list, highlights threat corridor, and shows threat parameters.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_event_info: Pointer to UI event notification record
 * @return void
 */

void briefing_on_threat_note_selected(undefined2 caller_context,int *param_arg2)


{
  int coord_val_1;
  int *p_coord_val_2;
  int *p_coord_val_3;
  undefined2 word_val_4;
  undefined2 saved_reg_ds;
  
  word_val_4 = (undefined2)((ulong)param_arg2 >> 0x10);
  p_coord_val_2 = (int *)param_arg2;
  if ((*param_arg2 == 2) && (coord_val_1 = p_coord_val_2[3], coord_val_1 != 0)) {
    if (coord_val_1 == 1) {
      p_coord_val_3 = p_coord_val_2 + 7;
      if ((*(uint *)((int)*(undefined4 *)p_coord_val_3 + 0x2c) >> 0xb & 1) != 0) {
        func_0x000022cd();
        coord_val_1 = *p_coord_val_3;
        *(int *)0x18e = p_coord_val_2[8];
        *(int *)0x18c = coord_val_1;
        *(uint *)0xd7cc = *(uint *)((int)*(undefined4 *)p_coord_val_3 + 0x2c) & 1;
        func_0x0000f7e2(0x19a,*p_coord_val_3,p_coord_val_2[8],0x1d,8,1,0x12,0);
        word_val_4 = 0xf40;
        do {
          coord_val_1 = func_0x000084bc(word_val_4,1);
          word_val_4 = 0x718;
        } while (coord_val_1 != 0);
      }
    }
    else if (coord_val_1 == 2) {
      func_0x000022cd();
      func_0x0000f7e2(0x19a,p_coord_val_2[7],p_coord_val_2[8],0x12,0);
    }
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Handle selection and highlighting of radar/SAM threat warning note (near implementation) (near at 7000:4871)
 *
 * Processes mouse selection of threat warning entry in intelligence briefing list, highlights threat corridor, and shows threat parameters.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_event_info: Pointer to UI event notification record
 * @return void
 */

void briefing_on_threat_note_selected_near(undefined2 caller_context,int *param_arg2)


{
  int coord_val_1;
  int *p_coord_val_2;
  int *p_coord_val_3;
  undefined2 word_val_4;
  undefined2 saved_reg_ds;
  
  word_val_4 = (undefined2)((ulong)param_arg2 >> 0x10);
  p_coord_val_2 = (int *)param_arg2;
  if ((*param_arg2 == 2) && (coord_val_1 = p_coord_val_2[3], coord_val_1 != 0)) {
    if (coord_val_1 == 1) {
      p_coord_val_3 = p_coord_val_2 + 7;
      if ((*(uint *)((int)*(undefined4 *)p_coord_val_3 + 0x2c) >> 0xb & 1) != 0) {
        func_0x000022cd();
        coord_val_1 = *p_coord_val_3;
        *(int *)0x18e = p_coord_val_2[8];
        *(int *)0x18c = coord_val_1;
        *(uint *)0xd7cc = *(uint *)((int)*(undefined4 *)p_coord_val_3 + 0x2c) & 1;
        func_0x0000f7e2(0x19a,*p_coord_val_3,p_coord_val_2[8],0x1d,8,1,0x12,0);
        word_val_4 = 0xf40;
        do {
          coord_val_1 = func_0x000084bc(word_val_4,1);
          word_val_4 = 0x718;
        } while (coord_val_1 != 0);
      }
    }
    else if (coord_val_1 == 2) {
      func_0x000022cd();
      func_0x0000f7e2(0x19a,p_coord_val_2[7],p_coord_val_2[8],0x12,0);
    }
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Handle activation of threat warning note and pan map to threat (far export) (far at 7000:4934)
 *
 * Processes double-click or activation of threat warning entry, centering tactical map view on selected SAM/radar threat location.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_event_info: Pointer to UI event notification record
 * @return void
 */

void briefing_on_threat_note_activated(undefined2 caller_context,int *param_arg2)


{
  int *p_coord_val_1;
  int base_frame_bp;
  undefined2 word_val_2;
  undefined2 saved_reg_ds;
  long long_val_3;
  undefined2 local_word_1e;
  int local_coord_1c;
  int local_coord_1a;
  int local_coord_18;
  int local_coord_16;
  int local_coord_10;
  int local_coord_e;
  int *p_stack_buf_c;
  undefined2 local_word_a;
  undefined2 local_word_8;
  int *p_stack_buf_6;
  undefined2 local_word_4;
  int local_coord_2;
  
  local_coord_2 = base_frame_bp + 1;
  word_val_2 = (undefined2)((ulong)param_arg2 >> 0x10);
  p_coord_val_1 = (int *)param_arg2;
  if ((*param_arg2 == 2) && (p_coord_val_1[3] == 0)) {
    func_0x000022cd();
    *(undefined2 *)0x18c = 0;
    *(undefined2 *)0x18e = 0;
    p_stack_buf_c = p_coord_val_1 + 7;
    local_word_a = word_val_2;
    func_0x0000f7e2(0x19a,*p_stack_buf_c,p_coord_val_1[8],0x1d,8,*(undefined2 *)0xd7cc,0);
    p_stack_buf_6 = p_coord_val_1 + 2;
    local_word_8 = word_val_2;
    local_word_4 = word_val_2;
    long_val_3 = func_0x00009660(0xf40,p_coord_val_1[1],*p_stack_buf_6);
    if (long_val_3 == CONCAT22(p_stack_buf_c[1],*p_stack_buf_c)) {
      local_word_1e = 5;
      local_coord_1c = p_coord_val_1[1];
      local_coord_1a = *p_stack_buf_6;
      local_coord_18 = p_coord_val_1[3];
      local_coord_16 = p_coord_val_1[4];
      local_coord_e = p_stack_buf_c[1];
      local_coord_10 = *p_stack_buf_c;
      func_0x0000236b(0x718,&local_word_1e);
    }
  }
  return;
}


// -------------------------------------------------------------

/**
 * @brief Handle activation of threat warning note and pan map to threat (near implementation) (near at 7000:4935)
 *
 * Processes double-click or activation of threat warning entry, centering tactical map view on selected SAM/radar threat location.
 *
 * @param caller_context caller_context: Execution context or segment selector
 * @param param_arg2 p_event_info: Pointer to UI event notification record
 * @return void
 */

void briefing_on_threat_note_activated_near(undefined2 caller_context,int *param_arg2)


{
  int *p_coord_val_1;
  undefined2 word_val_2;
  undefined2 saved_reg_ds;
  long long_val_3;
  undefined2 local_word_1e;
  int local_coord_1c;
  int local_coord_1a;
  int local_coord_18;
  int local_coord_16;
  int local_coord_10;
  int local_coord_e;
  int *p_stack_buf_c;
  undefined2 local_word_a;
  undefined2 local_word_8;
  int *p_stack_buf_6;
  undefined2 local_word_4;
  
  word_val_2 = (undefined2)((ulong)param_arg2 >> 0x10);
  p_coord_val_1 = (int *)param_arg2;
  if ((*param_arg2 == 2) && (p_coord_val_1[3] == 0)) {
    func_0x000022cd();
    *(undefined2 *)0x18c = 0;
    *(undefined2 *)0x18e = 0;
    p_stack_buf_c = p_coord_val_1 + 7;
    local_word_a = word_val_2;
    func_0x0000f7e2(0x19a,*p_stack_buf_c,p_coord_val_1[8],0x1d,8,*(undefined2 *)0xd7cc,0);
    p_stack_buf_6 = p_coord_val_1 + 2;
    local_word_8 = word_val_2;
    local_word_4 = word_val_2;
    long_val_3 = func_0x00009660(0xf40,p_coord_val_1[1],*p_stack_buf_6);
    if (long_val_3 == CONCAT22(p_stack_buf_c[1],*p_stack_buf_c)) {
      local_word_1e = 5;
      local_coord_1c = p_coord_val_1[1];
      local_coord_1a = *p_stack_buf_6;
      local_coord_18 = p_coord_val_1[3];
      local_coord_16 = p_coord_val_1[4];
      local_coord_e = p_stack_buf_c[1];
      local_coord_10 = *p_stack_buf_c;
      func_0x0000236b(0x718,&local_word_1e);
    }
  }
  return;
}
