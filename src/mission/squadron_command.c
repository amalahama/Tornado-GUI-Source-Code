// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: squadron_command.c
// Total Functions: 45
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

/**
 * @brief Check Campaign Level 2 qualification requirements
 *
 * Verifies campaign progression metrics, initializes mission planning context, and loads VSEG 02 overlay resources for Campaign Level 2 qualification.
 *
 * @param caller_cs Calling code segment context.
 * @param mission_flags Campaign mission context and progression flags.
 * @param qualify_stage_id Campaign qualification stage or substage ID.
 *
 * Address: 6000:5ac0 (far)
 */
// Function: campaign_level2_check_qualification (campaign_level_5ac0 at 6000:5ac0)

void campaign_level2_check_qualification(undefined2 caller_cs,undefined2 mission_flags,undefined2 qualify_stage_id)

{
  code *p_char_curr;
  int stack_parent_bp;
  int min_x;
  
  min_x = stack_parent_bp + 1;
  func_0x0000f72e();
  func_0x0000ee4e(0xf40,min_x);
  func_0x0000bf8b(0xec0);
  func_0x00009e8c(0xb38);
  p_char_curr = (code *)swi(0x3f);
  (*p_char_curr)();
  func_0x0001652e(0x9e3,mission_flags,qualify_stage_id);
  func_0x00019149(0x1625);
  func_0x00015f80(0x1910,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Check Campaign Level 2 qualification requirements (near variant)
 *
 * Near-callable entry point for campaign_level2_check_qualification.
 * Verifies campaign progression metrics, initializes mission planning context, and loads VSEG 02 overlay resources for Campaign Level 2 qualification.
 *
 * @param caller_cs Calling code segment context.
 * @param mission_flags Campaign mission context and progression flags.
 * @param qualify_stage_id Campaign qualification stage or substage ID.
 *
 * Address: 6000:5ac1 (near)
 */
// Function: campaign_level2_check_qualification_near (campaign_level_5ac1 at 6000:5ac1)

void campaign_level2_check_qualification_near(undefined2 caller_cs,undefined2 mission_flags,undefined2 qualify_stage_id)

{
  code *p_char_curr;
  
  func_0x0000f72e();
  func_0x0000ee4e(0xf40);
  func_0x0000bf8b(0xec0);
  func_0x00009e8c(0xb38);
  p_char_curr = (code *)swi(0x3f);
  (*p_char_curr)();
  func_0x0001652e(0x9e3,mission_flags,qualify_stage_id);
  func_0x00019149(0x1625);
  func_0x00015f80(0x1910,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate Wing Commander rank qualification and trigger flight planning
 *
 * Checks pilot career rank against Wing Commander threshold (rank == 5), queries qualification score via overlay trap swi(0x3f), and if qualified invokes command_qualify_allocate_flight_routes to plan squadron packages.
 *
 * @param caller_cs Calling code segment context.
 * @param p_pilot_rank Pointer to pilot career rank value (5 = Wing Commander).
 *
 * Address: 7000:4460 (far)
 */
// Function: command_qualify_eval_wing_commander (command_qualify_4460 at 7000:4460)

/* WARNING: Instruction at (ram,0x00074492) overlaps instruction at (ram,0x00074490)
    */

void command_qualify_eval_wing_commander(undefined2 caller_cs,uint *p_pilot_rank)

{
  code *p_char_curr;
  int min_x;
  bool is_valid_rank;
  
  is_valid_rank = *p_pilot_rank < 5;
  if (*p_pilot_rank == 5) {
    p_char_curr = (code *)swi(0x3f);
    min_x = (*p_char_curr)();
    if ((is_valid_rank) && (min_x == 1)) {
      func_0x0000f1b2();
      command_qualify_allocate_flight_routes();
    }
    else {
      func_0x0000f7e2();
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate Wing Commander rank qualification and trigger flight planning (near variant)
 *
 * Near-callable entry point for command_qualify_eval_wing_commander.
 * Checks pilot career rank against Wing Commander threshold (rank == 5), queries qualification score via overlay trap swi(0x3f), and if qualified invokes command_qualify_allocate_flight_routes to plan squadron packages.
 *
 * @param caller_cs Calling code segment context.
 * @param p_pilot_rank Pointer to pilot career rank value (5 = Wing Commander).
 *
 * Address: 7000:4461 (near)
 */
// Function: command_qualify_eval_wing_commander_near (command_qualify_4461 at 7000:4461)

/* WARNING: Instruction at (ram,0x00074492) overlaps instruction at (ram,0x00074490)
    */

void command_qualify_eval_wing_commander_near(undefined2 caller_cs,uint *p_pilot_rank)

{
  code *p_char_curr;
  int min_x;
  bool is_valid_rank;
  
  is_valid_rank = *p_pilot_rank < 5;
  if (*p_pilot_rank == 5) {
    p_char_curr = (code *)swi(0x3f);
    min_x = (*p_char_curr)();
    if ((is_valid_rank) && (min_x == 1)) {
      func_0x0000f1b2();
      command_qualify_allocate_flight_routes();
    }
    else {
      func_0x0000f7e2();
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Auto-generate squadron flight routes using threat grid clearance
 *
 * Scans 32x32 theater threat wavefront diffusion grid (-0x47c8), evaluates waypoint threat clearance for available flights, and assigns optimal flight corridors and targets across active squadrons.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index.
 * @param flight_idx Target flight package slot index.
 * @param aux_val4 Auxiliary route flags.
 * @param aux_val5 Auxiliary parameter 5.
 * @param aux_val6 Auxiliary parameter 6.
 *
 * @return byte * Pointer to allocated flight package route buffer
 *
 * Address: 7000:44ad (far)
 */
// Function: command_qualify_allocate_flight_routes (command_qualify_44ad at 7000:44ad)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * command_qualify_allocate_flight_routes(undefined2 caller_cs,int squadron_idx,int flight_idx,undefined2 aux_val4,
                       undefined2 aux_val5,undefined2 aux_val6)

{
  char *p_char_curr;
  int *p_target_slot;
  code *p_code_proc;
  byte threat_cell_val;
  char mission_score_delta;
  byte *p_route_res;
  undefined2 reg_cx;
  int reg_bx;
  uint wp_count_minus_one;
  int wp_score_offset;
  int *src_idx;
  int calc_offset9;
  int dest_idx;
  int calc_offset10;
  undefined2 *p_waypoint_slot;
  undefined2 stack_seg;
  undefined2 data_seg;
  byte flag_af;
  undefined4 packed_coords;
  byte *stack_arg_18;
  int score_sum;
  int primary_route_idx;
  int secondary_route_idx;
  int primary_score;
  int secondary_score;
  int inner_route_idx;
  int route_candidate_idx;
  byte *p_threat_cell;
  int threat_grid_y;
  undefined4 p_threat_row;
  int best_wp_idx;
  int skip_wp_idx;
  int max_threat_clearance;
  int wp_table_offset;
  
  p_code_proc = (code *)swi(0x3f);
  (*p_code_proc)();
  p_code_proc = (code *)swi(0x3f);
  packed_coords = (*p_code_proc)();
  calc_offset9 = (int)packed_coords;
  *(int *)(&stack0xfffe + dest_idx) = *(int *)(&stack0xfffe + dest_idx) + reg_bx;
  calc_offset10 = dest_idx + *(int *)((int)src_idx + reg_bx + 0x2187);
  if (*(char *)0x8 < '\0') {
    p_code_proc = (code *)swi(0x3f);
    threat_cell_val = (*p_code_proc)();
    *(char *)(reg_bx + (int)src_idx) =
         *(char *)(reg_bx + (int)src_idx) + (threat_cell_val + (9 < (threat_cell_val & 0xf) | flag_af) * '\x06' & 0xf);
    threat_cell_val = 0;
    p_code_proc = (code *)swi(0x3f);
    (*p_code_proc)();
    *src_idx = (*src_idx - (int)&aux_val5) - (uint)threat_cell_val;
  }
  else {
    wp_count_minus_one = g_mission_waypoint_count - 1;
    if (wp_count_minus_one < 6) {
      wp_score_offset = wp_count_minus_one * 2;
      switch(g_mission_waypoint_count) {
      case 1:
        while( true ) {
          calc_offset9 = (int)*(char *)((calc_offset9 << ((byte)reg_cx & 0x1f)) + -0x47c8 +
                                *(int *)(wp_table_offset + -0x4908));
          if (((byte *)skip_wp_idx != (byte *)p_threat_row) &&
             (max_threat_clearance <= *(int *)(wp_table_offset + -0x48c8) - calc_offset9)) {
            max_threat_clearance = *(int *)(wp_table_offset + -0x48c8) - calc_offset9;
            best_wp_idx = (int)(byte *)p_threat_row;
          }
          p_threat_row._0_2_ = (byte *)((int)(byte *)p_threat_row + 1);
          if (0xf < (int)(byte *)p_threat_row) break;
          wp_table_offset = (int)(byte *)p_threat_row * 2;
          calc_offset9 = *(int *)(wp_table_offset + -0x48e8);
          reg_cx = 5;
        }
        if (-1 < best_wp_idx) {
          calc_offset9 = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
          *(undefined2 *)(calc_offset9 + 8) = *(undefined2 *)(best_wp_idx * 2 + -0x4908);
          *(undefined2 *)(calc_offset9 + 0x10) = *(undefined2 *)(best_wp_idx * 2 + -0x48e8);
          *(undefined2 *)(calc_offset9 + 0x18) = 0;
          *(undefined2 *)(calc_offset9 + 0x20) = 0;
          if (*(int *)0xda8 == 0) {
            calc_offset9 = func_0x00012125();
            if (calc_offset9 != 0) {
              calc_offset9 = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
              *(undefined2 *)(calc_offset9 + 0x18) = 0;
              *(undefined2 *)(calc_offset9 + 0x20) = 0;
            }
          }
          else {
            calc_offset10 = func_0x00012125();
            if (calc_offset10 != 0) {
              *(undefined2 *)(calc_offset9 + 0x18) = 0;
              *(undefined2 *)(calc_offset9 + 0x20) = 0;
            }
          }
        }
        best_wp_idx = -1;
        max_threat_clearance = 0;
        for (p_threat_row._0_2_ = (byte *)0x2; calc_offset9 = best_wp_idx, (int)(byte *)p_threat_row < 0x10;
            p_threat_row._0_2_ = (byte *)((int)(byte *)p_threat_row + 1)) {
          calc_offset9 = (int)(byte *)p_threat_row * 2;
          calc_offset9 = *(int *)(calc_offset9 + -0x4868) -
                  (int)*(char *)(*(int *)(calc_offset9 + -0x4888) * 0x20 + -0x47c8 +
                                *(int *)(calc_offset9 + -0x48a8));
          if (max_threat_clearance <= calc_offset9) {
            best_wp_idx = (int)(byte *)p_threat_row;
            max_threat_clearance = calc_offset9;
          }
        }
        if (-1 < best_wp_idx) {
          calc_offset10 = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
          *(undefined2 *)(calc_offset10 + 10) = *(undefined2 *)(best_wp_idx * 2 + -0x48a8);
          *(undefined2 *)(calc_offset10 + 0x12) = *(undefined2 *)(best_wp_idx * 2 + -0x4888);
          *(undefined2 *)(calc_offset10 + 0x1a) = 0;
          *(undefined2 *)(calc_offset10 + 0x22) = 0;
          if (*(int *)0xda8 == 0) {
            calc_offset10 = func_0x00012125();
            if (calc_offset10 != 0) {
              calc_offset10 = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
              *(undefined2 *)(calc_offset10 + 0x1a) = 0;
              *(undefined2 *)(calc_offset10 + 0x22) = 0;
            }
          }
          else {
            wp_score_offset = func_0x00012125();
            if (wp_score_offset != 0) {
              *(undefined2 *)(calc_offset10 + 0x1a) = 0;
              *(undefined2 *)(calc_offset10 + 0x22) = 0;
            }
          }
        }
        best_wp_idx = -1;
        max_threat_clearance = 0;
        for (p_threat_row._0_2_ = (byte *)0x2; (int)(byte *)p_threat_row < 0x10;
            p_threat_row._0_2_ = (byte *)((int)(byte *)p_threat_row + 1)) {
          calc_offset10 = (int)(byte *)p_threat_row * 2;
          wp_score_offset = (int)*(char *)(*(int *)(calc_offset10 + -0x4888) * 0x20 + -0x47c8 +
                                *(int *)(calc_offset10 + -0x48a8));
          if (((byte *)p_threat_row != (byte *)calc_offset9) &&
             (max_threat_clearance <= *(int *)(calc_offset10 + -0x4868) - wp_score_offset)) {
            best_wp_idx = (int)(byte *)p_threat_row;
            max_threat_clearance = *(int *)(calc_offset10 + -0x4868) - wp_score_offset;
          }
        }
        if (-1 < best_wp_idx) {
          calc_offset9 = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
          *(undefined2 *)(calc_offset9 + 0xc) = *(undefined2 *)(best_wp_idx * 2 + -0x48a8);
          p_waypoint_slot = (undefined2 *)(best_wp_idx * 2 + -0x4888);
          *(undefined2 *)(calc_offset9 + 0x14) = *p_waypoint_slot;
          *(undefined2 *)(calc_offset9 + 0x1c) = 0;
          *(undefined2 *)(calc_offset9 + 0x24) = 0;
          if (*(int *)0xda8 == 0) {
            calc_offset9 = func_0x00012125();
            if (calc_offset9 != 0) {
              calc_offset9 = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
              *(undefined2 *)(calc_offset9 + 0x1c) = 0;
              *(undefined2 *)(calc_offset9 + 0x24) = 0;
            }
          }
          else {
            p_waypoint_slot = (undefined2 *)*p_waypoint_slot;
            calc_offset10 = func_0x00012125();
            if (calc_offset10 != 0) {
              *(undefined2 *)(calc_offset9 + 0x1c) = 0;
              *p_waypoint_slot = 0;
            }
          }
        }
        *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
        p_route_res = (byte *)disk_space_check_a779();
        return p_route_res;
      case 2:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 3:
        *(int *)(wp_score_offset + 0x200e) = *(int *)(wp_score_offset + 0x200e) + 1;
        *(undefined2 *)0x16c = src_idx;
        picture_0e45 = (uint)src_idx & 0xff03 | 0xcc;
        uRam0002024e = 0;
        uRam00020250 = 0;
        uRam00020252 = 0;
        uRam00020254 = 0;
        uRam00020256 = 0xed00;
        uRam0002025e = 1;
        uRam000202b4 = 0x64a0;
        uRam000202b2 = 0;
        uRam000202bc = 0xfd00;
        uRam000202be = 0xfe00;
        uRam000202c0 = CONCAT11(uRam000202c0._1_1_,1) | 0x32;
        uRam000202c2 = 0xfd00;
        uRam000202c6 = 0xfd00;
        uRam000202c8 = 0x1400;
        uRam000202ca = 0;
        uRam000202cc = 0;
        uRam000202ce = 0;
        uRam000202d0 = 0;
        uRam000202d2 = 0;
        picture_0f25 = 0x64a9;
        picture_0f25 = 0;
        uRam00020330 = 0xff00;
        uRam00020332 = 0x800;
        uRam00020334 = CONCAT11(uRam00020334._1_1_,4) | 200;
        uRam00020336 = 0;
        uRam00020338 = 0;
        uRam0002033e = 0xea00;
        iRam00020340 = 0x800;
        uRam00020342 = 0x1400;
        uRam00020344 = 0x800;
        uRam0002039c = 0x64b2;
        uRam000203a4 = 0xf200;
        uRam000203a6 = 0xfc00;
        uRam000203aa = 0xf200;
        uRam000203ac = 0xe600;
        uRam000203ae = 0xf200;
        uRam00020410 = 0x64ba;
        uRam0002041a = 0xf900;
        uRam00020428 = 0xf900;
        piRam0002042a = (int *)0x1500;
        uRam0002042c = 0xf900;
        uRam00020484 = 0x64c2;
        iRam00020482 = 1;
        uRam0002048c = 0xf900;
        uRam0002048e = 0xfc00;
        uRam00020490 = CONCAT11(uRam00020490._1_1_,1) | 0x32;
        uRam00020492 = 0xf900;
        uRam00020494 = 0xe700;
        uRam00020496 = 0xf900;
        uRam00020498 = 0xf00;
        uRam0002049a = 0;
        uRam0002049c = 0;
        uRam0002049e = 0;
        uRam000204a0 = 0;
        uRam0002018e = 2;
        uRam0002018f = 0x20;
        uRam00020190 = 8;
        uRam00020191 = 0x20;
        uRam00020192 = 0x37;
        uRam00020203 = 0x20;
        uRam00020204 = 0x23;
        uRam00020205 = 0xb;
        uRam00020206 = 0x38;
        uRam00020211 = 0x2e;
        uRam00020212 = 0x15;
        uRam00020213 = 0x20;
        uRam00020214 = 0x23;
        uRam0002021f = 0x21;
        uRam00020220 = 10;
        uRam00020221 = 0x21;
        uRam00020222 = 0x38;
        uRam00020277 = 0x2e;
        uRam00020278 = 0x30;
        uRam00020279 = 0x12;
        uRam0002027a = 0x14;
        uRam00020284 = 2;
        uRam00020285 = 0x37;
        uRam00020286 = 0x1c;
        uRam00020287 = 0xc;
        uRam00020288 = 0x1c;
        uRam000202eb = 0x33;
        uRam000202ec = 0x3c;
        uRam000202ed = 0x17;
        uRam000202ee = 0x20;
        uRam000202f8 = 2;
        uRam000202f9 = 0x1d;
        uRam000202fa = 8;
        uRam000202fb = 0x1d;
        uRam000202fc = 0x35;
        uRam0002035f = 0x35;
        uRam00020360 = 0x28;
        uRam00020361 = 0x18;
        uRam00020362 = 0xb;
        uRam0002036c = 2;
        uRam0002036d = 0x35;
        uRam0002036e = 0x28;
        uRam0002036f = 9;
        uRam00020370 = 0x28;
        uRam000203d3 = 0x3e;
        uRam000203d4 = 0x35;
        uRam000203d5 = 0x15;
        uRam000203d6 = 0x35;
        uRam000203e1 = 0x12;
        uRam000203e2 = 5;
        uRam000203e3 = 0x12;
        uRam000203e4 = 0x32;
        uRam00020446 = 1;
        uRam00020447 = 0x36;
        uRam00020448 = 0x1c;
        uRam00020449 = 0x1a;
        uRam0002044a = 0x35;
        uRam00020454 = 2;
        uRam00020455 = 0x36;
        uRam00020456 = 0x19;
        uRam00020457 = 10;
        uRam00020458 = 0x19;
        uRam000204bb = 0x26;
        uRam000204bc = 0x10;
        uRam000204bd = 0x26;
        uRam000204be = 0x3b;
        picture_10c9 = (code)0x19;
        uRam000204ca = 6;
        uRam000204cb = 0x19;
        uRam000204cc = 0x30;
        iRam0002025a = wp_score_offset;
        uRam0002025c = (int)((ulong)packed_coords >> 0x10);
        uRam000202b6 = data_seg;
        uRam000202c4 = reg_cx;
        picture_0f25 = data_seg;
        break;
      case 4:
        p_target_slot = (int *)(wp_score_offset + calc_offset10 + -0x7dba);
        *p_target_slot = *p_target_slot + -1;
        for (; route_candidate_idx < 8; route_candidate_idx = route_candidate_idx + 1) {
          if ((*(byte *)(route_candidate_idx * 0x1c + -0x4808) & 1) != 0) {
            for (inner_route_idx = 0; inner_route_idx < 8; inner_route_idx = inner_route_idx + 1) {
              if ((inner_route_idx != route_candidate_idx) && ((*(byte *)(route_candidate_idx * 0x1c + -0x4808) & 1) != 0)) {
                disk_space_check_bef3();
              }
            }
          }
        }
        primary_route_idx = -1;
        secondary_route_idx = -1;
        primary_score = 0;
        secondary_score = 0;
        for (route_candidate_idx = 0; route_candidate_idx < 8; route_candidate_idx = route_candidate_idx + 1) {
          calc_offset9 = *(int *)(route_candidate_idx * 0x1c + -0x47ee);
          if (primary_score < calc_offset9) {
            secondary_route_idx = primary_route_idx;
            secondary_score = primary_score;
            primary_route_idx = route_candidate_idx;
            primary_score = calc_offset9;
          }
          else {
            calc_offset9 = *(int *)(route_candidate_idx * 0x1c + -0x47ee);
            if (secondary_score < calc_offset9) {
              secondary_route_idx = route_candidate_idx;
              secondary_score = calc_offset9;
            }
          }
        }
        if (-1 < primary_route_idx) {
          primary_route_idx = primary_route_idx * 0x1c;
          calc_offset9 = calc_offset10 * 0x13a + 0x7a + flight_idx * 0x3e;
          *(undefined2 *)(calc_offset9 + 6) = *(undefined2 *)(primary_route_idx + -0x4806);
          *(undefined2 *)(calc_offset9 + 0xe) = *(undefined2 *)(primary_route_idx + -0x4804);
          *(undefined2 *)(calc_offset9 + 0x16) = *(undefined2 *)(primary_route_idx + -0x4802);
          *(undefined2 *)(calc_offset9 + 0x1e) = *(undefined2 *)(primary_route_idx + -0x4800);
        }
        if (-1 < secondary_route_idx) {
          secondary_route_idx = secondary_route_idx * 0x1c;
          calc_offset9 = calc_offset10 * 0x13a + 0x7a + flight_idx * 0x3e;
          *(undefined2 *)(calc_offset9 + 8) = *(undefined2 *)(secondary_route_idx + -0x4806);
          *(undefined2 *)(calc_offset9 + 0x10) = *(undefined2 *)(secondary_route_idx + -0x4804);
          *(undefined2 *)(calc_offset9 + 0x18) = *(undefined2 *)(secondary_route_idx + -0x4802);
          *(undefined2 *)(calc_offset9 + 0x20) = *(undefined2 *)(secondary_route_idx + -0x4800);
        }
        for (route_candidate_idx = 0; route_candidate_idx < 8; route_candidate_idx = route_candidate_idx + 1) {
          if ((*(byte *)(route_candidate_idx * 0x1c + -0x4728) & 1) != 0) {
            for (inner_route_idx = 0; inner_route_idx < 8; inner_route_idx = inner_route_idx + 1) {
              if ((inner_route_idx != route_candidate_idx) && ((*(byte *)(route_candidate_idx * 0x1c + -0x4728) & 1) != 0)) {
                disk_space_check_c035();
              }
            }
          }
        }
        primary_route_idx = -1;
        secondary_route_idx = -1;
        primary_score = 0;
        secondary_score = 0;
        for (route_candidate_idx = 0; route_candidate_idx < 8; route_candidate_idx = route_candidate_idx + 1) {
          calc_offset9 = *(int *)(route_candidate_idx * 0x1c + -0x470e);
          if (calc_offset9 < primary_score) {
            calc_offset9 = *(int *)(route_candidate_idx * 0x1c + -0x470e);
            if (secondary_score <= calc_offset9) {
              secondary_route_idx = route_candidate_idx;
              secondary_score = calc_offset9;
            }
          }
          else {
            secondary_route_idx = primary_route_idx;
            secondary_score = primary_score;
            primary_route_idx = route_candidate_idx;
            primary_score = calc_offset9;
          }
        }
        if (-1 < primary_route_idx) {
          primary_route_idx = primary_route_idx * 0x1c;
          calc_offset9 = calc_offset10 * 0x13a + 0x7a + flight_idx * 0x3e;
          *(undefined2 *)(calc_offset9 + 10) = *(undefined2 *)(primary_route_idx + -0x4726);
          *(undefined2 *)(calc_offset9 + 0x12) = *(undefined2 *)(primary_route_idx + -0x4724);
          *(undefined2 *)(calc_offset9 + 0x1a) = *(undefined2 *)(primary_route_idx + -0x4722);
          *(undefined2 *)(calc_offset9 + 0x22) = *(undefined2 *)(primary_route_idx + -0x4720);
        }
        if (-1 < secondary_route_idx) {
          secondary_route_idx = secondary_route_idx * 0x1c;
          calc_offset9 = calc_offset10 * 0x13a + 0x7a + flight_idx * 0x3e;
          *(undefined2 *)(calc_offset9 + 0xc) = *(undefined2 *)(secondary_route_idx + -0x4726);
          *(undefined2 *)(calc_offset9 + 0x14) = *(undefined2 *)(secondary_route_idx + -0x4724);
          *(undefined2 *)(calc_offset9 + 0x1c) = *(undefined2 *)(secondary_route_idx + -0x4722);
          *(undefined2 *)(calc_offset9 + 0x24) = *(undefined2 *)(secondary_route_idx + -0x4720);
        }
        score_sum = 0;
        for (route_candidate_idx = 0; route_candidate_idx < 8; route_candidate_idx = route_candidate_idx + 1) {
          score_sum = score_sum + *(int *)(route_candidate_idx * 0x1c + -0x470e);
        }
        if (iRam0002fe26 < score_sum) {
          iRam0002fe26 = score_sum;
        }
        iRam0001ff02 = (score_sum * 100) / iRam0002fe26;
        flightplan_2afe();
        p_code_proc = (code *)swi(0x3f);
        mission_score_delta = (*p_code_proc)();
        *(char *)(calc_offset10 + 0x6c4) = *(char *)(calc_offset10 + 0x6c4) + mission_score_delta;
        *(undefined2 *)0xff76 = 0;
        *(undefined2 *)0xff82 = 0;
        while (*(int *)0xff82 < 8) {
          *(int *)0xff76 = *(int *)0xff76 + *(int *)(*(int *)0xff82 * 0x1c + -0x47ee);
          *(int *)0xff82 = *(int *)0xff82 + 1;
        }
        if (iRam0002fe24 < *(int *)0xff76) {
          iRam0002fe24 = *(int *)0xff76;
        }
        iRam0001ff00 = (*(int *)0xff76 * 100) / iRam0002fe24;
        flightplan_2afe();
        p_code_proc = (code *)swi(0x3f);
        mission_score_delta = (*p_code_proc)();
        calc_offset9 = *(int *)0x0;
        p_char_curr = (char *)(calc_offset9 + calc_offset10 + 0x6c4);
        *p_char_curr = *p_char_curr + mission_score_delta;
        *(int *)0x0 = *(int *)(calc_offset9 + 8) * 0x3e;
        calc_offset9 = calc_offset10 * 0x13a + 0x7a + *(int *)0x0;
        *(undefined1 *)(calc_offset9 + 4) = 0x7c;
        *(undefined2 *)0x0 = 0x1696;
        *(undefined2 *)0xfffe = 0xbee6;
        disk_space_check_a779();
        p_code_proc = (code *)swi(0x3f);
        p_route_res = (byte *)(*p_code_proc)();
        *(char *)(calc_offset9 + 0x5e) = *(char *)(calc_offset9 + 0x5e) + (char)calc_offset9;
        return p_route_res;
      case 5:
        uRam000342a8 = func_0x0000f40e();
        aux_val6 = 0x708e;
        aux_val5 = 5;
        func_0x0000f40e();
        aux_val6 = 0x7098;
        aux_val5 = 5;
        uRam000342ac = func_0x0000f40e();
        modem_carrier_fdaa();
        p_code_proc = (code *)swi(0x3f);
        wp_count_minus_one = (*p_code_proc)();
        *(uint *)(&stack0x04c2 + calc_offset10) = *(uint *)(&stack0x04c2 + calc_offset10) & wp_count_minus_one & 0xffaf;
        return (byte *)(wp_count_minus_one & 0xffaf);
      case 6:
        *(undefined2 *)0x258 = 0;
        uRam0002033e = 0xef00;
        uRam00020342 = 0x1100;
        uRam00020344 = 0x600;
        uRam0002039c = 0x64f6;
        uRam000203a4 = 0x400;
        uRam000203a6 = 0xff80;
        uRam000203a8._1_1_ = (undefined1)(uRam000203a8 >> 8);
        uRam000203aa = 0x400;
        uRam000203ac = 0xef00;
        uRam000203ae = 0x400;
        uRam00020410 = 0x64fe;
        uRam0002041a = 0x1000;
        uRam0002041c._1_1_ = (undefined1)(uRam0002041c >> 8);
        packed_coords = CONCAT22(uRam00020258,0xf100);
        uRam00020428 = 0x1000;
        uRam0002042c = 0x1000;
        uRam00020484 = 0x6506;
        uRam0002048c = 0x100;
        uRam0002048e = 0x700;
        uRam00020490 = CONCAT11((char)(uRam00020490 >> 8),4) | 200;
        uRam00020492 = 0;
        uRam00020494 = 0;
        uRam00020496 = 0;
        uRam00020498 = 0;
        uRam0002049a = 0xf200;
        uRam0002049c = 0x700;
        uRam0002049e = 0x1100;
        uRam000204a0 = 0x700;
        uRam0002018e = 1;
        uRam0002018f = 0x1e;
        uRam00020190 = 0x1d;
        uRam00020191 = 0x1e;
        uRam00020192 = 0x31;
        uRam0002019c = 1;
        uRam0002019d = 0x23;
        uRam0002019e = 0x2f;
        uRam0002019f = 0x11;
        uRam000201a0 = 0x1d;
        uRam000201aa = 2;
        uRam000201ab = 0x30;
        uRam000201ac = 0x20;
        uRam000201ad = 0x10;
        uRam000201ae = 0x20;
        uRam00020203 = 0x2d;
        uRam00020204 = 0x1f;
        uRam00020205 = 0x1d;
        uRam00020206 = 0x2f;
        uRam00020211 = 0x2b;
        uRam00020212 = 0x27;
        uRam00020213 = 0x1a;
        uRam00020214 = 0x16;
        uRam0002021f = 0x20;
        uRam00020220 = 0x10;
        uRam00020221 = 0x20;
        uRam00020222 = 0x30;
        uRam00020277 = 0x18;
        uRam00020278 = 0xf;
        uRam00020279 = 0x18;
        uRam0002027a = 0x23;
        uRam00020284 = 1;
        uRam00020285 = 0x22;
        uRam00020286 = 0xf;
        uRam00020287 = 0x10;
        uRam00020288 = 0x21;
        uRam00020292 = 2;
        uRam00020293 = 0x30;
        uRam00020294 = 0x1d;
        uRam00020295 = 0xf;
        uRam00020296 = 0x1d;
        uRam000202eb = 0x30;
        uRam000202ec = 0x27;
        uRam000202ed = 0x10;
        uRam000202ee = 0x27;
        uRam000202f8 = 1;
        uRam000202f9 = 0x30;
        uRam000202fa = 0x29;
        uRam000202fb = 0x10;
        uRam000202fc = 0x29;
        uRam00020306 = 1;
        uRam00020307 = 0x19;
        uRam00020308 = 0x10;
        uRam00020309 = 0x19;
        uRam0002030a = 0x30;
        uRam00020314 = 2;
        uRam00020315 = 0x17;
        uRam00020316 = 0x10;
        uRam00020317 = 0x17;
        uRam00020318 = 0x30;
        uRam0002035f = 0x2d;
        uRam00020360 = 0x29;
        uRam00020361 = 0x1c;
        uRam00020362 = 0x18;
        uRam0002036c = 1;
        uRam0002036d = 0x24;
        uRam0002036e = 0x16;
        uRam0002036f = 0x14;
        uRam00020370 = 0x26;
        uRam0002037a = 2;
        uRam0002037b = 0x32;
        uRam0002037c = 0x26;
        uRam0002037d = 0xe;
        uRam0002037e = 0x26;
        uRam000203d3 = 0x30;
        uRam000203d4 = 0x16;
        uRam000203d5 = 0x14;
        uRam000203d6 = 0x32;
        uRam000203e1 = 0x24;
        uRam000203e2 = 0xe;
        uRam000203e3 = 0x24;
        uRam000203e4 = 0x31;
        uRam00020446 = 2;
        uRam00020447 = 0x30;
        uRam00020448 = 0x30;
        uRam00020449 = 0x10;
        uRam0002044a = 0x30;
        uRam000204bb = 0x2b;
        uRam000204bc = 0xe;
        uRam000204bd = 0x11;
        uRam000204be = 0x28;
        picture_10c9 = (code)0x32;
        uRam000204ca = 0x27;
        uRam000204cb = 0x11;
        uRam000204cc = 0x27;
        iRam00020340 = calc_offset9;
        piRam0002042a = src_idx;
        iRam00020482 = calc_offset10;
      }
      uRam0002041c = CONCAT11(uRam0002041c._1_1_,4) | 200;
      uRam000203a8 = CONCAT11(uRam000203a8._1_1_,1) | 0x32;
      picture_10c8 = (code)0x2;
      uRam000204ba = 1;
      uRam000204a2 = 0;
      uRam00020424 = 0;
      uRam00020422 = 0;
      uRam00020420 = 0;
      uRam0002041e = 0;
      uRam00020418 = 0;
      uRam000203e0 = 2;
      uRam000203d2 = 1;
      uRam000203ba = 0;
      uRam000203b8 = 0;
      uRam000203b6 = 0;
      uRam000203b4 = 0;
      uRam000203b2 = 0;
      uRam000203b0 = 0x1000;
      uRam0002035e = 1;
      uRam0002033c = 0;
      uRam0002033a = 0;
      uRam000202ea = 1;
      uRam00020276 = 1;
      uRam0002021e = 2;
      uRam00020210 = 1;
      uRam00020202 = 1;
      p_threat_cell = (byte *)(*(int *)0x1850 + 0x3c00);
      p_threat_row = (byte *)CONCAT22(*(undefined2 *)0x1852,p_threat_cell);
      threat_grid_y = 0;
      iRam00020346 = iRam00020482;
      iRam0002039a = iRam00020482;
      uRam0002039e = data_seg;
      iRam0002040e = iRam00020482;
      uRam00020412 = data_seg;
      iRam0002042e = iRam00020482;
      uRam00020486 = data_seg;
      while( true ) {
        uRam00020258 = (undefined2)((ulong)packed_coords >> 0x10);
        uRam00020426 = (undefined2)packed_coords;
        if (0x1f < threat_grid_y) break;
        p_threat_cell = (byte *)0x0;
        while( true ) {
          uRam00020258 = (undefined2)((ulong)packed_coords >> 0x10);
          uRam00020426 = (undefined2)packed_coords;
          if (0x1f < (int)p_threat_cell) break;
          threat_cell_val = *p_threat_row;
          if ((threat_cell_val != 0) && (threat_cell_val < 0x10)) {
            *(undefined2 *)((uint)threat_cell_val * 0x74) = 1;
            *(undefined2 *)((uint)*p_threat_row * 0x74 + 8) = p_threat_cell;
            *(int *)((uint)*p_threat_row * 0x74 + 10) = threat_grid_y;
            if (*(int *)((uint)*p_threat_row * 0x74 + 2) == 0) {
              p_threat_cell[(int)*(undefined4 *)0xdbc + threat_grid_y * 0x20] =
                   p_threat_cell[(int)*(undefined4 *)0xdbc + threat_grid_y * 0x20] | 0x40;
              packed_coords = CONCAT22(uRam00020258,uRam00020426);
            }
            else {
              p_threat_cell[(int)*(undefined4 *)0xdbc + threat_grid_y * 0x20] =
                   p_threat_cell[(int)*(undefined4 *)0xdbc + threat_grid_y * 0x20] | 0xc0;
              packed_coords = CONCAT22(uRam00020258,uRam00020426);
            }
          }
          p_threat_row = (byte *)CONCAT22(p_threat_row._2_2_,(byte *)p_threat_row + 1);
          p_threat_cell = p_threat_cell + 1;
        }
        threat_grid_y = threat_grid_y + 1;
      }
      return p_threat_cell;
    }
    p_code_proc = (code *)swi(0x3f);
    stack_arg_18 = (byte *)(*p_code_proc)();
    *(char *)(calc_offset10 + 0x6c6) = *(char *)(calc_offset10 + 0x6c6) + (char)stack_arg_18;
  }
  return stack_arg_18;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Auto-generate squadron flight routes using threat grid clearance (near variant)
 *
 * Near-callable entry point for command_qualify_allocate_flight_routes.
 * Scans 32x32 theater threat wavefront diffusion grid (-0x47c8), evaluates waypoint threat clearance for available flights, and assigns optimal flight corridors and targets across active squadrons.
 *
 * @param caller_cs Calling code segment context.
 * @param squadron_idx Target squadron index.
 * @param flight_idx Target flight package slot index.
 * @param aux_val4 Auxiliary route flags.
 * @param aux_val5 Auxiliary parameter 5.
 * @param aux_val6 Auxiliary parameter 6.
 *
 * @return byte * Pointer to allocated flight package route buffer
 *
 * Address: 7000:44ae (near)
 */
// Function: command_qualify_allocate_flight_routes_near (command_qualify_44ae at 7000:44ae)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * command_qualify_allocate_flight_routes_near(undefined2 caller_cs,int squadron_idx,int flight_idx,undefined2 aux_val4,
                        undefined2 aux_val5,undefined2 aux_val6)

{
  char *p_char_curr;
  int *p_target_slot;
  code *p_code_proc;
  byte threat_cell_val;
  char mission_score_delta;
  byte *p_route_res;
  undefined2 reg_cx;
  int reg_bx;
  uint wp_count_minus_one;
  int wp_score_offset;
  int *src_idx;
  int calc_offset9;
  int dest_idx;
  int calc_offset10;
  undefined2 *p_waypoint_slot;
  undefined2 stack_seg;
  undefined2 data_seg;
  byte flag_af;
  undefined4 packed_coords;
  byte *stack_arg_18;
  int score_sum;
  int primary_route_idx;
  int secondary_route_idx;
  int primary_score;
  int secondary_score;
  int inner_route_idx;
  int route_candidate_idx;
  byte *p_threat_cell;
  int threat_grid_y;
  undefined4 p_threat_row;
  int best_wp_idx;
  int skip_wp_idx;
  int max_threat_clearance;
  int wp_table_offset;
  
  p_code_proc = (code *)swi(0x3f);
  (*p_code_proc)();
  p_code_proc = (code *)swi(0x3f);
  packed_coords = (*p_code_proc)();
  calc_offset9 = (int)packed_coords;
  *(int *)(&stack0xfffe + dest_idx) = *(int *)(&stack0xfffe + dest_idx) + reg_bx;
  calc_offset10 = dest_idx + *(int *)((int)src_idx + reg_bx + 0x2187);
  if (*(char *)0x8 < '\0') {
    p_code_proc = (code *)swi(0x3f);
    threat_cell_val = (*p_code_proc)();
    *(char *)(reg_bx + (int)src_idx) =
         *(char *)(reg_bx + (int)src_idx) + (threat_cell_val + (9 < (threat_cell_val & 0xf) | flag_af) * '\x06' & 0xf);
    threat_cell_val = 0;
    p_code_proc = (code *)swi(0x3f);
    (*p_code_proc)();
    *src_idx = (*src_idx - (int)&aux_val5) - (uint)threat_cell_val;
  }
  else {
    wp_count_minus_one = g_mission_waypoint_count - 1;
    if (wp_count_minus_one < 6) {
      wp_score_offset = wp_count_minus_one * 2;
      switch(g_mission_waypoint_count) {
      case 1:
        while( true ) {
          calc_offset9 = (int)*(char *)((calc_offset9 << ((byte)reg_cx & 0x1f)) + -0x47c8 +
                                *(int *)(wp_table_offset + -0x4908));
          if (((byte *)skip_wp_idx != (byte *)p_threat_row) &&
             (max_threat_clearance <= *(int *)(wp_table_offset + -0x48c8) - calc_offset9)) {
            max_threat_clearance = *(int *)(wp_table_offset + -0x48c8) - calc_offset9;
            best_wp_idx = (int)(byte *)p_threat_row;
          }
          p_threat_row._0_2_ = (byte *)((int)(byte *)p_threat_row + 1);
          if (0xf < (int)(byte *)p_threat_row) break;
          wp_table_offset = (int)(byte *)p_threat_row * 2;
          calc_offset9 = *(int *)(wp_table_offset + -0x48e8);
          reg_cx = 5;
        }
        if (-1 < best_wp_idx) {
          calc_offset9 = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
          *(undefined2 *)(calc_offset9 + 8) = *(undefined2 *)(best_wp_idx * 2 + -0x4908);
          *(undefined2 *)(calc_offset9 + 0x10) = *(undefined2 *)(best_wp_idx * 2 + -0x48e8);
          *(undefined2 *)(calc_offset9 + 0x18) = 0;
          *(undefined2 *)(calc_offset9 + 0x20) = 0;
          if (*(int *)0xda8 == 0) {
            calc_offset9 = func_0x00012125();
            if (calc_offset9 != 0) {
              calc_offset9 = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
              *(undefined2 *)(calc_offset9 + 0x18) = 0;
              *(undefined2 *)(calc_offset9 + 0x20) = 0;
            }
          }
          else {
            calc_offset10 = func_0x00012125();
            if (calc_offset10 != 0) {
              *(undefined2 *)(calc_offset9 + 0x18) = 0;
              *(undefined2 *)(calc_offset9 + 0x20) = 0;
            }
          }
        }
        best_wp_idx = -1;
        max_threat_clearance = 0;
        for (p_threat_row._0_2_ = (byte *)0x2; calc_offset9 = best_wp_idx, (int)(byte *)p_threat_row < 0x10;
            p_threat_row._0_2_ = (byte *)((int)(byte *)p_threat_row + 1)) {
          calc_offset9 = (int)(byte *)p_threat_row * 2;
          calc_offset9 = *(int *)(calc_offset9 + -0x4868) -
                  (int)*(char *)(*(int *)(calc_offset9 + -0x4888) * 0x20 + -0x47c8 +
                                *(int *)(calc_offset9 + -0x48a8));
          if (max_threat_clearance <= calc_offset9) {
            best_wp_idx = (int)(byte *)p_threat_row;
            max_threat_clearance = calc_offset9;
          }
        }
        if (-1 < best_wp_idx) {
          calc_offset10 = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
          *(undefined2 *)(calc_offset10 + 10) = *(undefined2 *)(best_wp_idx * 2 + -0x48a8);
          *(undefined2 *)(calc_offset10 + 0x12) = *(undefined2 *)(best_wp_idx * 2 + -0x4888);
          *(undefined2 *)(calc_offset10 + 0x1a) = 0;
          *(undefined2 *)(calc_offset10 + 0x22) = 0;
          if (*(int *)0xda8 == 0) {
            calc_offset10 = func_0x00012125();
            if (calc_offset10 != 0) {
              calc_offset10 = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
              *(undefined2 *)(calc_offset10 + 0x1a) = 0;
              *(undefined2 *)(calc_offset10 + 0x22) = 0;
            }
          }
          else {
            wp_score_offset = func_0x00012125();
            if (wp_score_offset != 0) {
              *(undefined2 *)(calc_offset10 + 0x1a) = 0;
              *(undefined2 *)(calc_offset10 + 0x22) = 0;
            }
          }
        }
        best_wp_idx = -1;
        max_threat_clearance = 0;
        for (p_threat_row._0_2_ = (byte *)0x2; (int)(byte *)p_threat_row < 0x10;
            p_threat_row._0_2_ = (byte *)((int)(byte *)p_threat_row + 1)) {
          calc_offset10 = (int)(byte *)p_threat_row * 2;
          wp_score_offset = (int)*(char *)(*(int *)(calc_offset10 + -0x4888) * 0x20 + -0x47c8 +
                                *(int *)(calc_offset10 + -0x48a8));
          if (((byte *)p_threat_row != (byte *)calc_offset9) &&
             (max_threat_clearance <= *(int *)(calc_offset10 + -0x4868) - wp_score_offset)) {
            best_wp_idx = (int)(byte *)p_threat_row;
            max_threat_clearance = *(int *)(calc_offset10 + -0x4868) - wp_score_offset;
          }
        }
        if (-1 < best_wp_idx) {
          calc_offset9 = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
          *(undefined2 *)(calc_offset9 + 0xc) = *(undefined2 *)(best_wp_idx * 2 + -0x48a8);
          p_waypoint_slot = (undefined2 *)(best_wp_idx * 2 + -0x4888);
          *(undefined2 *)(calc_offset9 + 0x14) = *p_waypoint_slot;
          *(undefined2 *)(calc_offset9 + 0x1c) = 0;
          *(undefined2 *)(calc_offset9 + 0x24) = 0;
          if (*(int *)0xda8 == 0) {
            calc_offset9 = func_0x00012125();
            if (calc_offset9 != 0) {
              calc_offset9 = squadron_idx * 0x13a + 0x7a + flight_idx * 0x3e;
              *(undefined2 *)(calc_offset9 + 0x1c) = 0;
              *(undefined2 *)(calc_offset9 + 0x24) = 0;
            }
          }
          else {
            p_waypoint_slot = (undefined2 *)*p_waypoint_slot;
            calc_offset10 = func_0x00012125();
            if (calc_offset10 != 0) {
              *(undefined2 *)(calc_offset9 + 0x1c) = 0;
              *p_waypoint_slot = 0;
            }
          }
        }
        *(undefined1 *)(squadron_idx * 0x13a + flight_idx * 0x3e + 0x7e) = 0x7c;
        p_route_res = (byte *)disk_space_check_a779();
        return p_route_res;
      case 2:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 3:
        *(int *)(wp_score_offset + 0x200e) = *(int *)(wp_score_offset + 0x200e) + 1;
        *(undefined2 *)0x16c = src_idx;
        picture_0e45 = (uint)src_idx & 0xff03 | 0xcc;
        uRam0002024e = 0;
        uRam00020250 = 0;
        uRam00020252 = 0;
        uRam00020254 = 0;
        uRam00020256 = 0xed00;
        uRam0002025e = 1;
        uRam000202b4 = 0x64a0;
        uRam000202b2 = 0;
        uRam000202bc = 0xfd00;
        uRam000202be = 0xfe00;
        uRam000202c0 = CONCAT11(uRam000202c0._1_1_,1) | 0x32;
        uRam000202c2 = 0xfd00;
        uRam000202c6 = 0xfd00;
        uRam000202c8 = 0x1400;
        uRam000202ca = 0;
        uRam000202cc = 0;
        uRam000202ce = 0;
        uRam000202d0 = 0;
        uRam000202d2 = 0;
        picture_0f25 = 0x64a9;
        picture_0f25 = 0;
        uRam00020330 = 0xff00;
        uRam00020332 = 0x800;
        uRam00020334 = CONCAT11(uRam00020334._1_1_,4) | 200;
        uRam00020336 = 0;
        uRam00020338 = 0;
        uRam0002033e = 0xea00;
        iRam00020340 = 0x800;
        uRam00020342 = 0x1400;
        uRam00020344 = 0x800;
        uRam0002039c = 0x64b2;
        uRam000203a4 = 0xf200;
        uRam000203a6 = 0xfc00;
        uRam000203aa = 0xf200;
        uRam000203ac = 0xe600;
        uRam000203ae = 0xf200;
        uRam00020410 = 0x64ba;
        uRam0002041a = 0xf900;
        uRam00020428 = 0xf900;
        piRam0002042a = (int *)0x1500;
        uRam0002042c = 0xf900;
        uRam00020484 = 0x64c2;
        iRam00020482 = 1;
        uRam0002048c = 0xf900;
        uRam0002048e = 0xfc00;
        uRam00020490 = CONCAT11(uRam00020490._1_1_,1) | 0x32;
        uRam00020492 = 0xf900;
        uRam00020494 = 0xe700;
        uRam00020496 = 0xf900;
        uRam00020498 = 0xf00;
        uRam0002049a = 0;
        uRam0002049c = 0;
        uRam0002049e = 0;
        uRam000204a0 = 0;
        uRam0002018e = 2;
        uRam0002018f = 0x20;
        uRam00020190 = 8;
        uRam00020191 = 0x20;
        uRam00020192 = 0x37;
        uRam00020203 = 0x20;
        uRam00020204 = 0x23;
        uRam00020205 = 0xb;
        uRam00020206 = 0x38;
        uRam00020211 = 0x2e;
        uRam00020212 = 0x15;
        uRam00020213 = 0x20;
        uRam00020214 = 0x23;
        uRam0002021f = 0x21;
        uRam00020220 = 10;
        uRam00020221 = 0x21;
        uRam00020222 = 0x38;
        uRam00020277 = 0x2e;
        uRam00020278 = 0x30;
        uRam00020279 = 0x12;
        uRam0002027a = 0x14;
        uRam00020284 = 2;
        uRam00020285 = 0x37;
        uRam00020286 = 0x1c;
        uRam00020287 = 0xc;
        uRam00020288 = 0x1c;
        uRam000202eb = 0x33;
        uRam000202ec = 0x3c;
        uRam000202ed = 0x17;
        uRam000202ee = 0x20;
        uRam000202f8 = 2;
        uRam000202f9 = 0x1d;
        uRam000202fa = 8;
        uRam000202fb = 0x1d;
        uRam000202fc = 0x35;
        uRam0002035f = 0x35;
        uRam00020360 = 0x28;
        uRam00020361 = 0x18;
        uRam00020362 = 0xb;
        uRam0002036c = 2;
        uRam0002036d = 0x35;
        uRam0002036e = 0x28;
        uRam0002036f = 9;
        uRam00020370 = 0x28;
        uRam000203d3 = 0x3e;
        uRam000203d4 = 0x35;
        uRam000203d5 = 0x15;
        uRam000203d6 = 0x35;
        uRam000203e1 = 0x12;
        uRam000203e2 = 5;
        uRam000203e3 = 0x12;
        uRam000203e4 = 0x32;
        uRam00020446 = 1;
        uRam00020447 = 0x36;
        uRam00020448 = 0x1c;
        uRam00020449 = 0x1a;
        uRam0002044a = 0x35;
        uRam00020454 = 2;
        uRam00020455 = 0x36;
        uRam00020456 = 0x19;
        uRam00020457 = 10;
        uRam00020458 = 0x19;
        uRam000204bb = 0x26;
        uRam000204bc = 0x10;
        uRam000204bd = 0x26;
        uRam000204be = 0x3b;
        picture_10c9 = (code)0x19;
        uRam000204ca = 6;
        uRam000204cb = 0x19;
        uRam000204cc = 0x30;
        iRam0002025a = wp_score_offset;
        uRam0002025c = (int)((ulong)packed_coords >> 0x10);
        uRam000202b6 = data_seg;
        uRam000202c4 = reg_cx;
        picture_0f25 = data_seg;
        break;
      case 4:
        p_target_slot = (int *)(wp_score_offset + calc_offset10 + -0x7dba);
        *p_target_slot = *p_target_slot + -1;
        for (; route_candidate_idx < 8; route_candidate_idx = route_candidate_idx + 1) {
          if ((*(byte *)(route_candidate_idx * 0x1c + -0x4808) & 1) != 0) {
            for (inner_route_idx = 0; inner_route_idx < 8; inner_route_idx = inner_route_idx + 1) {
              if ((inner_route_idx != route_candidate_idx) && ((*(byte *)(route_candidate_idx * 0x1c + -0x4808) & 1) != 0)) {
                disk_space_check_bef3();
              }
            }
          }
        }
        primary_route_idx = -1;
        secondary_route_idx = -1;
        primary_score = 0;
        secondary_score = 0;
        for (route_candidate_idx = 0; route_candidate_idx < 8; route_candidate_idx = route_candidate_idx + 1) {
          calc_offset9 = *(int *)(route_candidate_idx * 0x1c + -0x47ee);
          if (primary_score < calc_offset9) {
            secondary_route_idx = primary_route_idx;
            secondary_score = primary_score;
            primary_route_idx = route_candidate_idx;
            primary_score = calc_offset9;
          }
          else {
            calc_offset9 = *(int *)(route_candidate_idx * 0x1c + -0x47ee);
            if (secondary_score < calc_offset9) {
              secondary_route_idx = route_candidate_idx;
              secondary_score = calc_offset9;
            }
          }
        }
        if (-1 < primary_route_idx) {
          primary_route_idx = primary_route_idx * 0x1c;
          calc_offset9 = calc_offset10 * 0x13a + 0x7a + flight_idx * 0x3e;
          *(undefined2 *)(calc_offset9 + 6) = *(undefined2 *)(primary_route_idx + -0x4806);
          *(undefined2 *)(calc_offset9 + 0xe) = *(undefined2 *)(primary_route_idx + -0x4804);
          *(undefined2 *)(calc_offset9 + 0x16) = *(undefined2 *)(primary_route_idx + -0x4802);
          *(undefined2 *)(calc_offset9 + 0x1e) = *(undefined2 *)(primary_route_idx + -0x4800);
        }
        if (-1 < secondary_route_idx) {
          secondary_route_idx = secondary_route_idx * 0x1c;
          calc_offset9 = calc_offset10 * 0x13a + 0x7a + flight_idx * 0x3e;
          *(undefined2 *)(calc_offset9 + 8) = *(undefined2 *)(secondary_route_idx + -0x4806);
          *(undefined2 *)(calc_offset9 + 0x10) = *(undefined2 *)(secondary_route_idx + -0x4804);
          *(undefined2 *)(calc_offset9 + 0x18) = *(undefined2 *)(secondary_route_idx + -0x4802);
          *(undefined2 *)(calc_offset9 + 0x20) = *(undefined2 *)(secondary_route_idx + -0x4800);
        }
        for (route_candidate_idx = 0; route_candidate_idx < 8; route_candidate_idx = route_candidate_idx + 1) {
          if ((*(byte *)(route_candidate_idx * 0x1c + -0x4728) & 1) != 0) {
            for (inner_route_idx = 0; inner_route_idx < 8; inner_route_idx = inner_route_idx + 1) {
              if ((inner_route_idx != route_candidate_idx) && ((*(byte *)(route_candidate_idx * 0x1c + -0x4728) & 1) != 0)) {
                disk_space_check_c035();
              }
            }
          }
        }
        primary_route_idx = -1;
        secondary_route_idx = -1;
        primary_score = 0;
        secondary_score = 0;
        for (route_candidate_idx = 0; route_candidate_idx < 8; route_candidate_idx = route_candidate_idx + 1) {
          calc_offset9 = *(int *)(route_candidate_idx * 0x1c + -0x470e);
          if (calc_offset9 < primary_score) {
            calc_offset9 = *(int *)(route_candidate_idx * 0x1c + -0x470e);
            if (secondary_score <= calc_offset9) {
              secondary_route_idx = route_candidate_idx;
              secondary_score = calc_offset9;
            }
          }
          else {
            secondary_route_idx = primary_route_idx;
            secondary_score = primary_score;
            primary_route_idx = route_candidate_idx;
            primary_score = calc_offset9;
          }
        }
        if (-1 < primary_route_idx) {
          primary_route_idx = primary_route_idx * 0x1c;
          calc_offset9 = calc_offset10 * 0x13a + 0x7a + flight_idx * 0x3e;
          *(undefined2 *)(calc_offset9 + 10) = *(undefined2 *)(primary_route_idx + -0x4726);
          *(undefined2 *)(calc_offset9 + 0x12) = *(undefined2 *)(primary_route_idx + -0x4724);
          *(undefined2 *)(calc_offset9 + 0x1a) = *(undefined2 *)(primary_route_idx + -0x4722);
          *(undefined2 *)(calc_offset9 + 0x22) = *(undefined2 *)(primary_route_idx + -0x4720);
        }
        if (-1 < secondary_route_idx) {
          secondary_route_idx = secondary_route_idx * 0x1c;
          calc_offset9 = calc_offset10 * 0x13a + 0x7a + flight_idx * 0x3e;
          *(undefined2 *)(calc_offset9 + 0xc) = *(undefined2 *)(secondary_route_idx + -0x4726);
          *(undefined2 *)(calc_offset9 + 0x14) = *(undefined2 *)(secondary_route_idx + -0x4724);
          *(undefined2 *)(calc_offset9 + 0x1c) = *(undefined2 *)(secondary_route_idx + -0x4722);
          *(undefined2 *)(calc_offset9 + 0x24) = *(undefined2 *)(secondary_route_idx + -0x4720);
        }
        score_sum = 0;
        for (route_candidate_idx = 0; route_candidate_idx < 8; route_candidate_idx = route_candidate_idx + 1) {
          score_sum = score_sum + *(int *)(route_candidate_idx * 0x1c + -0x470e);
        }
        if (iRam0002fe26 < score_sum) {
          iRam0002fe26 = score_sum;
        }
        iRam0001ff02 = (score_sum * 100) / iRam0002fe26;
        flightplan_2afe();
        p_code_proc = (code *)swi(0x3f);
        mission_score_delta = (*p_code_proc)();
        *(char *)(calc_offset10 + 0x6c4) = *(char *)(calc_offset10 + 0x6c4) + mission_score_delta;
        *(undefined2 *)0xff76 = 0;
        *(undefined2 *)0xff82 = 0;
        while (*(int *)0xff82 < 8) {
          *(int *)0xff76 = *(int *)0xff76 + *(int *)(*(int *)0xff82 * 0x1c + -0x47ee);
          *(int *)0xff82 = *(int *)0xff82 + 1;
        }
        if (iRam0002fe24 < *(int *)0xff76) {
          iRam0002fe24 = *(int *)0xff76;
        }
        iRam0001ff00 = (*(int *)0xff76 * 100) / iRam0002fe24;
        flightplan_2afe();
        p_code_proc = (code *)swi(0x3f);
        mission_score_delta = (*p_code_proc)();
        calc_offset9 = *(int *)0x0;
        p_char_curr = (char *)(calc_offset9 + calc_offset10 + 0x6c4);
        *p_char_curr = *p_char_curr + mission_score_delta;
        *(int *)0x0 = *(int *)(calc_offset9 + 8) * 0x3e;
        calc_offset9 = calc_offset10 * 0x13a + 0x7a + *(int *)0x0;
        *(undefined1 *)(calc_offset9 + 4) = 0x7c;
        *(undefined2 *)0x0 = 0x1696;
        *(undefined2 *)0xfffe = 0xbee6;
        disk_space_check_a779();
        p_code_proc = (code *)swi(0x3f);
        p_route_res = (byte *)(*p_code_proc)();
        *(char *)(calc_offset9 + 0x5e) = *(char *)(calc_offset9 + 0x5e) + (char)calc_offset9;
        return p_route_res;
      case 5:
        uRam000342a8 = func_0x0000f40e();
        aux_val6 = 0x708e;
        aux_val5 = 5;
        func_0x0000f40e();
        aux_val6 = 0x7098;
        aux_val5 = 5;
        uRam000342ac = func_0x0000f40e();
        modem_carrier_fdaa();
        p_code_proc = (code *)swi(0x3f);
        wp_count_minus_one = (*p_code_proc)();
        *(uint *)(&stack0x04c2 + calc_offset10) = *(uint *)(&stack0x04c2 + calc_offset10) & wp_count_minus_one & 0xffaf;
        return (byte *)(wp_count_minus_one & 0xffaf);
      case 6:
        *(undefined2 *)0x258 = 0;
        uRam0002033e = 0xef00;
        uRam00020342 = 0x1100;
        uRam00020344 = 0x600;
        uRam0002039c = 0x64f6;
        uRam000203a4 = 0x400;
        uRam000203a6 = 0xff80;
        uRam000203a8._1_1_ = (undefined1)(uRam000203a8 >> 8);
        uRam000203aa = 0x400;
        uRam000203ac = 0xef00;
        uRam000203ae = 0x400;
        uRam00020410 = 0x64fe;
        uRam0002041a = 0x1000;
        uRam0002041c._1_1_ = (undefined1)(uRam0002041c >> 8);
        packed_coords = CONCAT22(uRam00020258,0xf100);
        uRam00020428 = 0x1000;
        uRam0002042c = 0x1000;
        uRam00020484 = 0x6506;
        uRam0002048c = 0x100;
        uRam0002048e = 0x700;
        uRam00020490 = CONCAT11((char)(uRam00020490 >> 8),4) | 200;
        uRam00020492 = 0;
        uRam00020494 = 0;
        uRam00020496 = 0;
        uRam00020498 = 0;
        uRam0002049a = 0xf200;
        uRam0002049c = 0x700;
        uRam0002049e = 0x1100;
        uRam000204a0 = 0x700;
        uRam0002018e = 1;
        uRam0002018f = 0x1e;
        uRam00020190 = 0x1d;
        uRam00020191 = 0x1e;
        uRam00020192 = 0x31;
        uRam0002019c = 1;
        uRam0002019d = 0x23;
        uRam0002019e = 0x2f;
        uRam0002019f = 0x11;
        uRam000201a0 = 0x1d;
        uRam000201aa = 2;
        uRam000201ab = 0x30;
        uRam000201ac = 0x20;
        uRam000201ad = 0x10;
        uRam000201ae = 0x20;
        uRam00020203 = 0x2d;
        uRam00020204 = 0x1f;
        uRam00020205 = 0x1d;
        uRam00020206 = 0x2f;
        uRam00020211 = 0x2b;
        uRam00020212 = 0x27;
        uRam00020213 = 0x1a;
        uRam00020214 = 0x16;
        uRam0002021f = 0x20;
        uRam00020220 = 0x10;
        uRam00020221 = 0x20;
        uRam00020222 = 0x30;
        uRam00020277 = 0x18;
        uRam00020278 = 0xf;
        uRam00020279 = 0x18;
        uRam0002027a = 0x23;
        uRam00020284 = 1;
        uRam00020285 = 0x22;
        uRam00020286 = 0xf;
        uRam00020287 = 0x10;
        uRam00020288 = 0x21;
        uRam00020292 = 2;
        uRam00020293 = 0x30;
        uRam00020294 = 0x1d;
        uRam00020295 = 0xf;
        uRam00020296 = 0x1d;
        uRam000202eb = 0x30;
        uRam000202ec = 0x27;
        uRam000202ed = 0x10;
        uRam000202ee = 0x27;
        uRam000202f8 = 1;
        uRam000202f9 = 0x30;
        uRam000202fa = 0x29;
        uRam000202fb = 0x10;
        uRam000202fc = 0x29;
        uRam00020306 = 1;
        uRam00020307 = 0x19;
        uRam00020308 = 0x10;
        uRam00020309 = 0x19;
        uRam0002030a = 0x30;
        uRam00020314 = 2;
        uRam00020315 = 0x17;
        uRam00020316 = 0x10;
        uRam00020317 = 0x17;
        uRam00020318 = 0x30;
        uRam0002035f = 0x2d;
        uRam00020360 = 0x29;
        uRam00020361 = 0x1c;
        uRam00020362 = 0x18;
        uRam0002036c = 1;
        uRam0002036d = 0x24;
        uRam0002036e = 0x16;
        uRam0002036f = 0x14;
        uRam00020370 = 0x26;
        uRam0002037a = 2;
        uRam0002037b = 0x32;
        uRam0002037c = 0x26;
        uRam0002037d = 0xe;
        uRam0002037e = 0x26;
        uRam000203d3 = 0x30;
        uRam000203d4 = 0x16;
        uRam000203d5 = 0x14;
        uRam000203d6 = 0x32;
        uRam000203e1 = 0x24;
        uRam000203e2 = 0xe;
        uRam000203e3 = 0x24;
        uRam000203e4 = 0x31;
        uRam00020446 = 2;
        uRam00020447 = 0x30;
        uRam00020448 = 0x30;
        uRam00020449 = 0x10;
        uRam0002044a = 0x30;
        uRam000204bb = 0x2b;
        uRam000204bc = 0xe;
        uRam000204bd = 0x11;
        uRam000204be = 0x28;
        picture_10c9 = (code)0x32;
        uRam000204ca = 0x27;
        uRam000204cb = 0x11;
        uRam000204cc = 0x27;
        iRam00020340 = calc_offset9;
        piRam0002042a = src_idx;
        iRam00020482 = calc_offset10;
      }
      uRam0002041c = CONCAT11(uRam0002041c._1_1_,4) | 200;
      uRam000203a8 = CONCAT11(uRam000203a8._1_1_,1) | 0x32;
      picture_10c8 = (code)0x2;
      uRam000204ba = 1;
      uRam000204a2 = 0;
      uRam00020424 = 0;
      uRam00020422 = 0;
      uRam00020420 = 0;
      uRam0002041e = 0;
      uRam00020418 = 0;
      uRam000203e0 = 2;
      uRam000203d2 = 1;
      uRam000203ba = 0;
      uRam000203b8 = 0;
      uRam000203b6 = 0;
      uRam000203b4 = 0;
      uRam000203b2 = 0;
      uRam000203b0 = 0x1000;
      uRam0002035e = 1;
      uRam0002033c = 0;
      uRam0002033a = 0;
      uRam000202ea = 1;
      uRam00020276 = 1;
      uRam0002021e = 2;
      uRam00020210 = 1;
      uRam00020202 = 1;
      p_threat_cell = (byte *)(*(int *)0x1850 + 0x3c00);
      p_threat_row = (byte *)CONCAT22(*(undefined2 *)0x1852,p_threat_cell);
      threat_grid_y = 0;
      iRam00020346 = iRam00020482;
      iRam0002039a = iRam00020482;
      uRam0002039e = data_seg;
      iRam0002040e = iRam00020482;
      uRam00020412 = data_seg;
      iRam0002042e = iRam00020482;
      uRam00020486 = data_seg;
      while( true ) {
        uRam00020258 = (undefined2)((ulong)packed_coords >> 0x10);
        uRam00020426 = (undefined2)packed_coords;
        if (0x1f < threat_grid_y) break;
        p_threat_cell = (byte *)0x0;
        while( true ) {
          uRam00020258 = (undefined2)((ulong)packed_coords >> 0x10);
          uRam00020426 = (undefined2)packed_coords;
          if (0x1f < (int)p_threat_cell) break;
          threat_cell_val = *p_threat_row;
          if ((threat_cell_val != 0) && (threat_cell_val < 0x10)) {
            *(undefined2 *)((uint)threat_cell_val * 0x74) = 1;
            *(undefined2 *)((uint)*p_threat_row * 0x74 + 8) = p_threat_cell;
            *(int *)((uint)*p_threat_row * 0x74 + 10) = threat_grid_y;
            if (*(int *)((uint)*p_threat_row * 0x74 + 2) == 0) {
              p_threat_cell[(int)*(undefined4 *)0xdbc + threat_grid_y * 0x20] =
                   p_threat_cell[(int)*(undefined4 *)0xdbc + threat_grid_y * 0x20] | 0x40;
              packed_coords = CONCAT22(uRam00020258,uRam00020426);
            }
            else {
              p_threat_cell[(int)*(undefined4 *)0xdbc + threat_grid_y * 0x20] =
                   p_threat_cell[(int)*(undefined4 *)0xdbc + threat_grid_y * 0x20] | 0xc0;
              packed_coords = CONCAT22(uRam00020258,uRam00020426);
            }
          }
          p_threat_row = (byte *)CONCAT22(p_threat_row._2_2_,(byte *)p_threat_row + 1);
          p_threat_cell = p_threat_cell + 1;
        }
        threat_grid_y = threat_grid_y + 1;
      }
      return p_threat_cell;
    }
    p_code_proc = (code *)swi(0x3f);
    stack_arg_18 = (byte *)(*p_code_proc)();
    *(char *)(calc_offset10 + 0x6c6) = *(char *)(calc_offset10 + 0x6c6) + (char)stack_arg_18;
  }
  return stack_arg_18;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Refresh Wing Commander qualification status screen
 *
 * Triggers UI screen refresh and redrawing when active pilot holds Wing Commander rank.
 *
 * @param caller_cs Calling code segment context.
 * @param p_pilot_rank Pointer to pilot rank value.
 *
 * Address: 7000:455c (far)
 */
// Function: command_qualify_refresh_commander_screen (command_qualify_455c at 7000:455c)

void command_qualify_refresh_commander_screen(undefined2 caller_cs,int *p_pilot_rank)

{
  if (*p_pilot_rank == 5) {
    func_0x0000f7e2();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Refresh Wing Commander qualification status screen (near variant)
 *
 * Near-callable entry point for command_qualify_refresh_commander_screen.
 * Triggers UI screen refresh and redrawing when active pilot holds Wing Commander rank.
 *
 * @param caller_cs Calling code segment context.
 * @param p_pilot_rank Pointer to pilot rank value.
 *
 * Address: 7000:455d (near)
 */
// Function: command_qualify_refresh_commander_screen_near (command_qualify_455d at 7000:455d)

void command_qualify_refresh_commander_screen_near(undefined2 caller_cs,int *p_pilot_rank)

{
  if (*p_pilot_rank == 5) {
    func_0x0000f7e2();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render Wing Commander combat rating and promotion panel
 *
 * Queries Wing Commander qualification rating via overlay trap and renders the promotion status dialog box and text strings.
 *
 * @param caller_cs Calling code segment context.
 * @param p_pilot_rank Pointer to pilot rank value.
 *
 * Address: 7000:4596 (far)
 */
// Function: command_qualify_render_commander_status (command_qualify_4596 at 7000:4596)

void command_qualify_render_commander_status(undefined2 caller_cs,int *p_pilot_rank)

{
  code *p_char_curr;
  byte temp_b2;
  uint str_scan_count;
  int *p_sqn_flight_data;
  int dest_idx;
  undefined2 data_seg;
  byte flag_af;
  
  p_sqn_flight_data = (int *)p_pilot_rank;
  if (*p_pilot_rank == 5) {
    p_char_curr = (code *)swi(0x3f);
    str_scan_count = (*p_char_curr)(0x34b3);
    *(uint *)((int)p_sqn_flight_data + dest_idx) = *(uint *)((int)p_sqn_flight_data + dest_idx) | str_scan_count;
    temp_b2 = (byte)str_scan_count;
    func_0x0000f7e2();
    func_0x0000f7e2(0xf40,uRam0002180c,uRam0002180e,0x1d,0x18,
                    CONCAT11((char)(str_scan_count >> 8),
                             temp_b2 + (9 < (temp_b2 & 0xf) | flag_af) * '\x06' + (0x99 < temp_b2) * '`') *
                    0xe + 0x32,0x12,9,1,0xb,0);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render Wing Commander combat rating and promotion panel (near variant)
 *
 * Near-callable entry point for command_qualify_render_commander_status.
 * Queries Wing Commander qualification rating via overlay trap and renders the promotion status dialog box and text strings.
 *
 * @param caller_cs Calling code segment context.
 * @param p_pilot_rank Pointer to pilot rank value.
 *
 * Address: 7000:4597 (near)
 */
// Function: command_qualify_render_commander_status_near (command_qualify_4597 at 7000:4597)

void command_qualify_render_commander_status_near(undefined2 caller_cs,int *p_pilot_rank)

{
  code *p_char_curr;
  byte temp_b2;
  uint str_scan_count;
  int *p_sqn_flight_data;
  int dest_idx;
  undefined2 data_seg;
  byte flag_af;
  
  p_sqn_flight_data = (int *)p_pilot_rank;
  if (*p_pilot_rank == 5) {
    p_char_curr = (code *)swi(0x3f);
    str_scan_count = (*p_char_curr)(0x34b3);
    *(uint *)((int)p_sqn_flight_data + dest_idx) = *(uint *)((int)p_sqn_flight_data + dest_idx) | str_scan_count;
    temp_b2 = (byte)str_scan_count;
    func_0x0000f7e2();
    func_0x0000f7e2(0xf40,uRam0002180c,uRam0002180e,0x1d,0x18,
                    CONCAT11((char)(str_scan_count >> 8),
                             temp_b2 + (9 < (temp_b2 & 0xf) | flag_af) * '\x06' + (0x99 < temp_b2) * '`') *
                    0xe + 0x32,0x12,9,1,0xb,0);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Initialize Wing Commander squadron flight packages and waypoints
 *
 * Sets qualification active flag (uRam0002fdc0 = 1), allocates mission planning resources for all 3 flights, and builds the squadron flight assignment roster.
 *
 * @param caller_cs Calling code segment context.
 * @param p_pilot_rank Pointer to pilot rank value.
 *
 * Address: 7000:463b (far)
 */
// Function: command_qualify_init_squadron_packages (command_qualify_463b at 7000:463b)

/* WARNING: Instruction at (ram,0x00074670) overlaps instruction at (ram,0x0007466e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void command_qualify_init_squadron_packages(undefined2 caller_cs,uint *p_pilot_rank)

{
  byte *p_byte_dest;
  int min_x;
  char *p_code_proc;
  char *p_str_scan;
  byte temp_b5;
  code *p_swi_proc;
  int *p_int_aux;
  char char_val8;
  uint coord_diff;
  int calc_offset10;
  undefined2 temp_u11;
  undefined2 packed_coords;
  undefined2 reg_cx;
  undefined2 temp_u13;
  undefined2 extra_dx;
  uint *p_stack_frame;
  int wp_scaled_idx;
  uint src_idx;
  char *p_char_temp1;
  char *p_char_temp2;
  undefined2 dest_idx;
  undefined2 stack_seg;
  undefined2 data_seg;
  bool is_commander_eligible;
  undefined4 temp_u19;
  undefined2 stack_flags;
  char temp_name_buf [6];
  int threat_val;
  int threat_grid_x;
  int threat_grid_y;
  undefined4 p_threat_row;
  char *p_str_temp;
  
  p_stack_frame = (uint *)p_pilot_rank;
  is_commander_eligible = *p_pilot_rank < 5;
  if (*p_pilot_rank == 5) {
    p_swi_proc = (code *)swi(0x3f);
    calc_offset10 = (*p_swi_proc)();
    if ((is_commander_eligible) && (calc_offset10 == 1)) {
      uRam0002fdc0 = 1;
      p_swi_proc = (code *)swi(0x3f);
      (*p_swi_proc)();
      p_swi_proc = (code *)swi(0x3f);
      char_val8 = (*p_swi_proc)();
      *(char *)((int)p_stack_frame + src_idx) = *(char *)((int)p_stack_frame + src_idx) + char_val8;
      p_swi_proc = (code *)swi(0x3f);
      (*p_swi_proc)();
      p_swi_proc = (code *)swi(0x3f);
      (*p_swi_proc)();
      func_0x000bd246();
      command_qualify_allocate_flight_package();
      command_qualify_allocate_flight_package();
      command_qualify_allocate_flight_package();
      temp_u11 = 0x2187;
      if ((-1 < cRam00021878) && (coord_diff = g_mission_waypoint_count, coord_diff < 7)) {
        wp_scaled_idx = coord_diff * 2;
        packed_coords = reg_cx;
        temp_u13 = extra_dx;
        calc_offset10 = wp_scaled_idx;
        switch(coord_diff) {
        default:
          *(undefined2 *)0x258 = 0;
          uRam0002033a = 0;
          uRam0002033c = 0;
          uRam0002033e = 0xef00;
          uRam00020340 = 0x2187;
          uRam00020342 = 0x1100;
          uRam00020344 = 0x600;
          uRam0002039c = 0x64f6;
          uRam000203a4 = 0x400;
          uRam000203a6 = 0xff80;
          uRam000203a8 = CONCAT11((char)(uRam000203a8 >> 8),1) | 0x32;
          uRam000203aa = 0x400;
          uRam000203ac = 0xef00;
          uRam000203ae = 0x400;
          uRam000203b0 = 0x1000;
          uRam000203b2 = 0;
          uRam000203b4 = 0;
          uRam000203b6 = 0;
          uRam000203b8 = 0;
          uRam000203ba = 0;
          uRam00020410 = 0x64fe;
          uRam00020418 = 0;
          uRam0002041a = 0x1000;
          uRam0002041c = CONCAT11((char)(uRam0002041c >> 8),4) | 200;
          uRam0002041e = 0;
          uRam00020420 = 0;
          uRam00020422 = 0;
          uRam00020424 = 0;
          uRam00020426 = 0xf100;
          uRam00020428 = 0x1000;
          uRam0002042c = 0x1000;
          uRam00020484 = 0x6506;
          uRam0002048c = 0x100;
          uRam0002048e = 0x700;
          uRam00020490 = CONCAT11((char)(uRam00020490 >> 8),4) | 200;
          uRam00020492 = 0;
          uRam00020494 = 0;
          uRam00020496 = 0;
          uRam00020498 = 0;
          uRam0002049a = 0xf200;
          uRam0002049c = 0x700;
          uRam0002049e = 0x1100;
          uRam000204a0 = 0x700;
          uRam000204a2 = 0;
          uRam0002018e = 1;
          uRam0002018f = 0x1e;
          uRam00020190 = 0x1d;
          uRam00020191 = 0x1e;
          uRam00020192 = 0x31;
          uRam0002019c = 1;
          uRam0002019d = 0x23;
          uRam0002019e = 0x2f;
          uRam0002019f = 0x11;
          uRam000201a0 = 0x1d;
          uRam000201aa = 2;
          uRam000201ab = 0x30;
          uRam000201ac = 0x20;
          uRam000201ad = 0x10;
          uRam000201ae = 0x20;
          uRam00020202 = 1;
          uRam00020203 = 0x2d;
          uRam00020204 = 0x1f;
          uRam00020205 = 0x1d;
          uRam00020206 = 0x2f;
          uRam00020210 = 1;
          uRam00020211 = 0x2b;
          uRam00020212 = 0x27;
          uRam00020213 = 0x1a;
          uRam00020214 = 0x16;
          uRam0002021f = 0x20;
          uRam00020220 = 0x10;
          uRam00020221 = 0x20;
          uRam00020222 = 0x30;
          uRam00020277 = 0x18;
          uRam00020278 = 0xf;
          uRam00020279 = 0x18;
          uRam0002027a = 0x23;
          uRam00020284 = 1;
          uRam00020285 = 0x22;
          uRam00020286 = 0xf;
          uRam00020287 = 0x10;
          uRam00020288 = 0x21;
          uRam00020292 = 2;
          uRam00020293 = 0x30;
          uRam00020294 = 0x1d;
          uRam00020295 = 0xf;
          uRam00020296 = 0x1d;
          uRam000202eb = 0x30;
          uRam000202ec = 0x27;
          uRam000202ed = 0x10;
          uRam000202ee = 0x27;
          uRam000202f8 = 1;
          uRam000202f9 = 0x30;
          uRam000202fa = 0x29;
          uRam000202fb = 0x10;
          uRam000202fc = 0x29;
          uRam00020306 = 1;
          uRam00020307 = 0x19;
          uRam00020308 = 0x10;
          uRam00020309 = 0x19;
          uRam0002030a = 0x30;
          uRam00020314 = 2;
          uRam00020315 = 0x17;
          uRam00020316 = 0x10;
          uRam00020317 = 0x17;
          uRam00020318 = 0x30;
          uRam0002035f = 0x2d;
          uRam00020360 = 0x29;
          uRam00020361 = 0x1c;
          uRam00020362 = 0x18;
          uRam0002036c = 1;
          uRam0002036d = 0x24;
          uRam0002036e = 0x16;
          uRam0002036f = 0x14;
          uRam00020370 = 0x26;
          uRam0002037a = 2;
          uRam0002037b = 0x32;
          uRam0002037c = 0x26;
          uRam0002037d = 0xe;
          uRam0002037e = 0x26;
          uRam000203d3 = 0x30;
          uRam000203d4 = 0x16;
          uRam000203d5 = 0x14;
          uRam000203d6 = 0x32;
          uRam000203e1 = 0x24;
          uRam000203e2 = 0xe;
          uRam000203e3 = 0x24;
          uRam000203e4 = 0x31;
          uRam00020446 = 2;
          uRam00020447 = 0x30;
          uRam00020448 = 0x30;
          uRam00020449 = 0x10;
          uRam0002044a = 0x30;
          uRam000204bb = 0x2b;
          uRam000204bc = 0xe;
          uRam000204bd = 0x11;
          uRam000204be = 0x28;
          picture_10c9 = (code)0x32;
          uRam000204ca = 0x27;
          uRam000204cb = 0x11;
          uRam000204cc = 0x27;
          uRam00020346 = dest_idx;
          uRam0002039a = dest_idx;
          uRam0002039e = data_seg;
          uRam0002040e = dest_idx;
          uRam00020412 = data_seg;
          uRam0002042a = src_idx;
          uRam0002042e = dest_idx;
          uRam00020482 = dest_idx;
          uRam00020486 = data_seg;
          break;
        case 1:
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          uRam00033f80 = func_0x0000f40e();
          uRam00033f84 = func_0x0000f40e();
          uRam00033f88 = func_0x0000f40e();
          uRam00033f8c = func_0x0000f40e();
          uRam00033f90 = func_0x0000f40e();
          uRam00033f94 = func_0x0000f40e();
          uRam00033f98 = func_0x0000f40e();
          uRam00033f9c = func_0x0000f40e();
          uRam00033fa0 = func_0x0000f40e();
          uRam00033fa4 = func_0x0000f40e();
          uRam00033fa8 = func_0x0000f40e();
          uRam00033fac = func_0x0000f40e();
          uRam00033fb0 = func_0x0000f40e();
          uRam00033fb4 = func_0x0000f40e();
          uRam00033fb8 = func_0x0000f40e();
          uRam00033fbc = func_0x0000f40e();
          func_0x0000f7e2();
          uRam00033fc0 = func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f7e2();
          uRam00033fc4 = func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          disk_space_check_a50e();
          disk_space_check_a50e();
          func_0x0000f7e2();
          uRam0003404c = func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          for (threat_val = 0; threat_val < 4; threat_val = threat_val + 1) {
            flightplan_2afe();
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(threat_val * 4 + -0xb7e) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(threat_val * 4 + -0xb80) = (int)temp_u19;
          }
          func_0x0000f7e2();
          disk_space_check_d834();
          uRam00034060 = func_0x0000f40e();
          func_0x0000f40e();
          for (threat_val = 0; threat_val < 4; threat_val = threat_val + 1) {
            flightplan_2afe();
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(threat_val * 4 + -0xb6a) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(threat_val * 4 + -0xb6c) = (int)temp_u19;
          }
          func_0x0000f7e2();
          disk_space_check_d924();
          uRam00034074 = func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          for (threat_val = 0; threat_val < 4; threat_val = threat_val + 1) {
            temp_u19 = func_0x0000f40e();
            calc_offset10 = threat_val * 4;
            *(undefined2 *)(calc_offset10 + -0xb56) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xb58) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xb46) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xb48) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xb36) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xb38) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xb26) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xb28) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xb16) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xb18) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xb06) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xb08) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xaf6) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xaf8) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xae6) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xae8) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xad6) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xad8) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xac6) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xac8) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xab6) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xab8) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xaa6) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xaa8) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xa96) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xa98) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xa86) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xa88) = (int)temp_u19;
          }
          uRam00034158 = func_0x0000f40e();
          uRam0003415c = func_0x0000f40e();
          uRam00034160 = func_0x0000f40e();
          uRam00034164 = func_0x0000f40e();
          uRam00034168 = func_0x0000f40e();
          uRam0003416c = func_0x0000f40e();
          uRam00034170 = func_0x0000f40e();
          calc_offset10 = 1;
          uRam00034174 = func_0x0000f40e();
          func_0x0000f7e2();
          p_swi_proc = (code *)swi(0x3f);
          (*p_swi_proc)();
          *(char *)(calc_offset10 + 0x24be) = *(char *)(calc_offset10 + 0x24be) + (char)((uint)calc_offset10 >> 8);
          disk_space_check_b2f0();
          return;
        case 2:
          do {
            func_0x0000f7e2();
            func_0x0000f7e2();
            do {
              do {
                stack_flags = stack_flags + 1;
                if (0xf < stack_flags) {
                  stack_flags = 0;
                  goto LAB_7000_2720;
                }
                p_int_aux = (int *)(stack_flags * 0x74);
              } while ((*p_int_aux == 0) || (p_int_aux[1] != 0));
              flightplan_2afe();
              func_0x0000f7e2();
              calc_offset10 = p_int_aux[4];
              wp_scaled_idx = p_int_aux[5];
              if ((*(byte *)((int)*(undefined4 *)0xdbc + wp_scaled_idx * 0x20 + calc_offset10) & 0x80) == 0x80) {
                func_0x0000f7e2();
                func_0x0000f7e2();
                func_0x0000f7e2();
              }
              else {
                temp_b5 = *(byte *)(wp_scaled_idx * 0x20 + calc_offset10 + -0x6610);
                if (temp_b5 < 0x18) {
                  if (temp_b5 < 0x10) {
                    if (temp_b5 < 8) {
                      flightplan_2afe();
                    }
                    else {
                      flightplan_2afe();
                    }
                  }
                  else {
                    flightplan_2afe();
                  }
                }
                else {
                  flightplan_2afe();
                }
                func_0x0000f7e2();
                if (*(int *)(stack_flags * 0x74) == 3) {
                  p_char_temp1 = (char *)0x652f;
                  coord_diff = 0xffff;
                  do {
                    if (coord_diff == 0) break;
                    coord_diff = coord_diff - 1;
                    p_code_proc = p_char_temp1;
                    p_char_temp1 = p_char_temp1 + 1;
                  } while (*p_code_proc != '\0');
                  coord_diff = ~coord_diff;
                  p_char_temp1 = p_char_temp1 + -coord_diff;
                  p_char_temp2 = temp_name_buf;
                  for (; coord_diff != 0; coord_diff = coord_diff - 1) {
                    p_str_scan = p_char_temp2;
                    p_char_temp2 = p_char_temp2 + 1;
                    p_code_proc = p_char_temp1;
                    p_char_temp1 = p_char_temp1 + 1;
                    *p_str_scan = *p_code_proc;
                  }
                }
                else if (*(int *)(stack_flags * 0x74) == 2) {
                  p_char_temp1 = (char *)0x6538;
                  coord_diff = 0xffff;
                  do {
                    if (coord_diff == 0) break;
                    coord_diff = coord_diff - 1;
                    p_code_proc = p_char_temp1;
                    p_char_temp1 = p_char_temp1 + 1;
                  } while (*p_code_proc != '\0');
                  coord_diff = ~coord_diff;
                  p_char_temp1 = p_char_temp1 + -coord_diff;
                  p_char_temp2 = temp_name_buf;
                  for (; coord_diff != 0; coord_diff = coord_diff - 1) {
                    p_str_scan = p_char_temp2;
                    p_char_temp2 = p_char_temp2 + 1;
                    p_code_proc = p_char_temp1;
                    p_char_temp1 = p_char_temp1 + 1;
                    *p_str_scan = *p_code_proc;
                  }
                }
                else {
                  p_char_temp1 = (char *)0x6540;
                  coord_diff = 0xffff;
                  do {
                    if (coord_diff == 0) break;
                    coord_diff = coord_diff - 1;
                    p_code_proc = p_char_temp1;
                    p_char_temp1 = p_char_temp1 + 1;
                  } while (*p_code_proc != '\0');
                  coord_diff = ~coord_diff;
                  p_char_temp1 = p_char_temp1 + -coord_diff;
                  p_char_temp2 = temp_name_buf;
                  for (; coord_diff != 0; coord_diff = coord_diff - 1) {
                    p_str_scan = p_char_temp2;
                    p_char_temp2 = p_char_temp2 + 1;
                    p_code_proc = p_char_temp1;
                    p_char_temp1 = p_char_temp1 + 1;
                    *p_str_scan = *p_code_proc;
                  }
                }
                coord_diff = 0xffff;
                p_char_temp1 = temp_name_buf;
                do {
                  if (coord_diff == 0) break;
                  coord_diff = coord_diff - 1;
                  p_code_proc = p_char_temp1;
                  p_char_temp1 = p_char_temp1 + 1;
                } while (*p_code_proc != '\0');
                p_char_temp1 = temp_name_buf + (~coord_diff - 1);
                local_text_ptr_18 = (char *)CONCAT22(stack_seg,p_char_temp1);
                if (*(char *)(wp_scaled_idx * 0x20 + -0x47c8 + calc_offset10) < '\x02') {
                  p_char_temp2 = (char *)0x654c;
                  coord_diff = 0xffff;
                  do {
                    if (coord_diff == 0) break;
                    coord_diff = coord_diff - 1;
                    p_code_proc = p_char_temp2;
                    p_char_temp2 = p_char_temp2 + 1;
                  } while (*p_code_proc != '\0');
                  coord_diff = ~coord_diff;
                  p_char_temp2 = p_char_temp2 + -coord_diff;
                  for (; coord_diff != 0; coord_diff = coord_diff - 1) {
                    p_str_scan = p_char_temp1;
                    p_char_temp1 = p_char_temp1 + 1;
                    p_code_proc = p_char_temp2;
                    p_char_temp2 = p_char_temp2 + 1;
                    *p_str_scan = *p_code_proc;
                  }
                }
                func_0x0000f7e2();
              }
              flightplan_2afe();
              if (iRam0001ff10 == stack_flags) {
                flightplan_2afe();
              }
              if (iRam0001ff12 == stack_flags) {
                flightplan_2afe();
              }
              if (iRam0001ff14 == stack_flags) {
                flightplan_2afe();
              }
              func_0x0000f7e2();
            } while (iRam0001ff0c != stack_flags);
            func_0x0000f7e2();
            func_0x0000f7e2();
          } while( true );
        case 4:
          *(int *)0x254 = wp_scaled_idx;
        case 5:
          out(0xfd,0x87);
          *(int *)(wp_scaled_idx + 0x200e) = *(int *)(wp_scaled_idx + 0x200e) + 1;
          *(uint *)0x16c = src_idx;
          picture_0e45 = src_idx & 0xff03 | 0xcc;
          uRam0002024e = 0;
          uRam00020250 = 0;
          uRam00020252 = 0;
          uRam00020254 = 0;
          uRam00020256 = 0xed00;
          uRam0002025e = 1;
          uRam000202b4 = 0x64a0;
          uRam000202b2 = 0;
          uRam000202bc = 0xfd00;
          uRam000202be = 0xfe00;
          uRam000202c0 = CONCAT11(uRam000202c0._1_1_,1) | 0x32;
          uRam000202c2 = 0xfd00;
          uRam000202c6 = 0xfd00;
          uRam000202c8 = 0x1400;
          uRam000202ca = 0;
          uRam000202cc = 0;
          uRam000202ce = 0;
          uRam000202d0 = 0;
          uRam000202d2 = 0;
          picture_0f25 = 0x64a9;
          picture_0f25 = 0;
          uRam00020330 = 0xff00;
          uRam00020332 = 0x800;
          uRam00020334 = CONCAT11(uRam00020334._1_1_,4) | 200;
          uRam00020336 = 0;
          uRam00020338 = 0;
          uRam0002033a = 0;
          uRam0002033c = 0;
          uRam0002033e = 0xea00;
          uRam00020340 = 0x800;
          uRam00020342 = 0x1400;
          uRam00020344 = 0x800;
          uRam00020346 = 1;
          uRam0002039c = 0x64b2;
          uRam0002039a = 1;
          uRam000203a4 = 0xf200;
          uRam000203a6 = 0xfc00;
          uRam000203a8 = CONCAT11(uRam000203a8._1_1_,1) | 0x32;
          uRam000203aa = 0xf200;
          uRam000203ac = 0xe600;
          uRam000203ae = 0xf200;
          uRam000203b0 = 0x1000;
          uRam000203b2 = 0;
          uRam000203b4 = 0;
          uRam000203b6 = 0;
          uRam000203b8 = 0;
          uRam000203ba = 0;
          uRam00020410 = 0x64ba;
          uRam0002040e = 1;
          uRam00020418 = 0;
          uRam0002041a = 0xf900;
          uRam0002041c = CONCAT11(uRam0002041c._1_1_,4) | 200;
          uRam0002041e = 0;
          uRam00020420 = 0;
          uRam00020422 = 0;
          uRam00020424 = 0;
          uRam00020426 = 0x2187;
          uRam00020428 = 0xf900;
          uRam0002042a = 0x1500;
          uRam0002042c = 0xf900;
          uRam0002042e = 1;
          uRam00020484 = 0x64c2;
          uRam00020482 = 1;
          uRam0002048c = 0xf900;
          uRam0002048e = 0xfc00;
          uRam00020490 = CONCAT11(uRam00020490._1_1_,1) | 0x32;
          uRam00020492 = 0xf900;
          uRam00020494 = 0xe700;
          uRam00020496 = 0xf900;
          uRam00020498 = 0xf00;
          uRam0002049a = 0;
          uRam0002049c = 0;
          uRam0002049e = 0;
          uRam000204a0 = 0;
          uRam000204a2 = 0;
          uRam0002018e = 2;
          packed_coords = 0x20;
          uRam0002018f = 0x20;
          temp_u13 = 8;
          uRam00020190 = 8;
          uRam00020191 = 0x20;
          calc_offset10 = 0x37;
          uRam00020192 = 0x37;
          uRam00020202 = 1;
          uRam00020203 = 0x20;
          uRam00020204 = 0x23;
          uRam00020205 = 0xb;
          uRam00020206 = 0x38;
          temp_u11 = 0x200e;
          uRam00020258 = extra_dx;
          iRam0002025a = wp_scaled_idx;
          uRam0002025c = extra_dx;
          uRam000202b6 = data_seg;
          uRam000202c4 = reg_cx;
          picture_0f25 = data_seg;
          uRam0002039e = data_seg;
          uRam00020412 = data_seg;
          uRam00020486 = data_seg;
        case 3:
          *(undefined1 *)0x130 = 1;
          uRam00020211 = 0x2e;
          uRam00020212 = 0x15;
          uRam00020213 = (undefined1)packed_coords;
          uRam00020214 = 0x23;
          uRam0002021f = 0x21;
          uRam00020220 = 10;
          uRam00020221 = 0x21;
          uRam00020222 = 0x38;
          uRam00020277 = 0x2e;
          uRam00020278 = 0x30;
          uRam00020279 = 0x12;
          uRam0002027a = 0x14;
          uRam00020284 = 2;
          uRam00020285 = (undefined1)calc_offset10;
          uRam00020286 = 0x1c;
          uRam00020287 = 0xc;
          uRam00020288 = 0x1c;
          uRam000202eb = 0x33;
          uRam000202ec = 0x3c;
          uRam000202ed = 0x17;
          uRam000202f8 = 2;
          uRam000202f9 = 0x1d;
          uRam000202fa = (undefined1)temp_u13;
          uRam000202fb = 0x1d;
          uRam000202fc = 0x35;
          uRam0002035f = 0x35;
          uRam00020360 = 0x28;
          uRam00020361 = 0x18;
          uRam00020362 = 0xb;
          uRam0002036c = 2;
          uRam0002036d = 0x35;
          uRam0002036e = 0x28;
          uRam0002036f = 9;
          uRam00020370 = 0x28;
          uRam000203d3 = 0x3e;
          uRam000203d4 = 0x35;
          uRam000203d5 = 0x15;
          uRam000203d6 = 0x35;
          uRam000203e1 = 0x12;
          uRam000203e2 = 5;
          uRam000203e3 = 0x12;
          uRam000203e4 = 0x32;
          uRam00020446 = 1;
          uRam00020447 = 0x36;
          uRam00020448 = 0x1c;
          uRam00020449 = 0x1a;
          uRam0002044a = 0x35;
          uRam00020454 = 2;
          uRam00020455 = 0x36;
          uRam00020456 = 0x19;
          uRam00020457 = 10;
          uRam00020458 = 0x19;
          uRam000204bb = 0x26;
          uRam000204bc = 0x10;
          uRam000204bd = 0x26;
          uRam000204be = 0x3b;
          picture_10c9 = (code)0x19;
          uRam000204ca = 6;
          uRam000204cb = 0x19;
          uRam000204cc = 0x30;
          uRam000202ee = uRam00020213;
        }
        picture_10c8 = (code)0x2;
        uRam000204ba = 1;
        uRam000203e0 = 2;
        uRam000203d2 = 1;
        uRam0002035e = 1;
        uRam000202ea = 1;
        uRam00020276 = 1;
        uRam0002021e = 2;
        p_threat_row = (byte *)CONCAT22(*(undefined2 *)0x1852,(byte *)(*(int *)0x1850 + 0x3c00));
        for (threat_grid_y = 0; threat_grid_y < 0x20; threat_grid_y = threat_grid_y + 1) {
          for (threat_grid_x = 0; threat_grid_x < 0x20; threat_grid_x = threat_grid_x + 1) {
            temp_b5 = *p_threat_row;
            if ((temp_b5 != 0) && (temp_b5 < 0x10)) {
              *(undefined2 *)((uint)temp_b5 * 0x74) = 1;
              *(int *)((uint)*p_threat_row * 0x74 + 8) = threat_grid_x;
              *(int *)((uint)*p_threat_row * 0x74 + 10) = threat_grid_y;
              if (*(int *)((uint)*p_threat_row * 0x74 + 2) == 0) {
                p_byte_dest = (byte *)((int)*(undefined4 *)0xdbc + threat_grid_y * 0x20 + threat_grid_x);
                *p_byte_dest = *p_byte_dest | 0x40;
              }
              else {
                p_byte_dest = (byte *)((int)*(undefined4 *)0xdbc + threat_grid_y * 0x20 + threat_grid_x);
                *p_byte_dest = *p_byte_dest | 0xc0;
              }
            }
            p_threat_row = (byte *)CONCAT22(p_threat_row._2_2_,(byte *)p_threat_row + 1);
          }
        }
        return;
      }
      uRam0002fdc0 = 0;
    }
    else {
      func_0x0000f7e2();
    }
  }
  return;
LAB_7000_2720:
  if (0xf < stack_flags) {
    uRam00020984 = 0;
    if ((*(uint *)((int)uRam00033fc0 + 0x2c) >> 4 & 1) != 0) {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    func_0x00018d0a();
    return;
  }
  p_int_aux = (int *)(stack_flags * 0x74);
  if ((*p_int_aux != 0) && (p_int_aux[1] == 1)) {
    flightplan_2afe();
    func_0x0000f7e2();
    calc_offset10 = p_int_aux[4];
    wp_scaled_idx = p_int_aux[5];
    if ((*(byte *)((int)*(undefined4 *)0xdbc + wp_scaled_idx * 0x20 + calc_offset10) & 0x80) == 0) {
      func_0x0000f7e2();
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    else {
      temp_b5 = *(byte *)(wp_scaled_idx * 0x20 + calc_offset10 + -0x6610);
      coord_diff = func_0x00018ce4();
      min_x = (uint)temp_b5 + (int)((coord_diff & 0xf) * (100 - iRam0001ff04)) / 100 + -8;
      if (min_x < 0x18) {
        if (min_x < 0x10) {
          if (min_x < 8) {
            flightplan_2afe();
          }
          else {
            flightplan_2afe();
          }
        }
        else {
          flightplan_2afe();
        }
      }
      else {
        flightplan_2afe();
      }
      func_0x0000f7e2();
      if (*(int *)(stack_flags * 0x74) == 3) {
        p_char_temp1 = (char *)0x65cc;
        coord_diff = 0xffff;
        do {
          if (coord_diff == 0) break;
          coord_diff = coord_diff - 1;
          p_code_proc = p_char_temp1;
          p_char_temp1 = p_char_temp1 + 1;
        } while (*p_code_proc != '\0');
        coord_diff = ~coord_diff;
        p_char_temp1 = p_char_temp1 + -coord_diff;
        p_char_temp2 = temp_name_buf;
        for (; coord_diff != 0; coord_diff = coord_diff - 1) {
          p_str_scan = p_char_temp2;
          p_char_temp2 = p_char_temp2 + 1;
          p_code_proc = p_char_temp1;
          p_char_temp1 = p_char_temp1 + 1;
          *p_str_scan = *p_code_proc;
        }
      }
      else if (*(int *)(stack_flags * 0x74) == 2) {
        p_char_temp1 = (char *)0x65d5;
        coord_diff = 0xffff;
        do {
          if (coord_diff == 0) break;
          coord_diff = coord_diff - 1;
          p_code_proc = p_char_temp1;
          p_char_temp1 = p_char_temp1 + 1;
        } while (*p_code_proc != '\0');
        coord_diff = ~coord_diff;
        p_char_temp1 = p_char_temp1 + -coord_diff;
        p_char_temp2 = temp_name_buf;
        for (; coord_diff != 0; coord_diff = coord_diff - 1) {
          p_str_scan = p_char_temp2;
          p_char_temp2 = p_char_temp2 + 1;
          p_code_proc = p_char_temp1;
          p_char_temp1 = p_char_temp1 + 1;
          *p_str_scan = *p_code_proc;
        }
      }
      else {
        p_char_temp1 = (char *)0x65dd;
        coord_diff = 0xffff;
        do {
          if (coord_diff == 0) break;
          coord_diff = coord_diff - 1;
          p_code_proc = p_char_temp1;
          p_char_temp1 = p_char_temp1 + 1;
        } while (*p_code_proc != '\0');
        coord_diff = ~coord_diff;
        p_char_temp1 = p_char_temp1 + -coord_diff;
        p_char_temp2 = temp_name_buf;
        for (; coord_diff != 0; coord_diff = coord_diff - 1) {
          p_str_scan = p_char_temp2;
          p_char_temp2 = p_char_temp2 + 1;
          p_code_proc = p_char_temp1;
          p_char_temp1 = p_char_temp1 + 1;
          *p_str_scan = *p_code_proc;
        }
      }
      coord_diff = 0xffff;
      p_char_temp1 = temp_name_buf;
      do {
        if (coord_diff == 0) break;
        coord_diff = coord_diff - 1;
        p_code_proc = p_char_temp1;
        p_char_temp1 = p_char_temp1 + 1;
      } while (*p_code_proc != '\0');
      local_text_ptr_18 = (char *)CONCAT22(stack_seg,temp_name_buf + (~coord_diff - 1));
      char_val8 = *(char *)(wp_scaled_idx * 0x20 + -0x47c8 + calc_offset10);
      coord_diff = func_0x00018ce4();
      if ((int)char_val8 + (int)((coord_diff & 3) * (100 - iRam0001ff04)) / 100 + -2 < 2) {
        p_char_temp1 = (char *)0x65e9;
        coord_diff = 0xffff;
        do {
          if (coord_diff == 0) break;
          coord_diff = coord_diff - 1;
          p_code_proc = p_char_temp1;
          p_char_temp1 = p_char_temp1 + 1;
        } while (*p_code_proc != '\0');
        coord_diff = ~coord_diff;
        p_char_temp1 = p_char_temp1 + -coord_diff;
        p_char_temp2 = (char *)local_text_ptr_18;
        for (; coord_diff != 0; coord_diff = coord_diff - 1) {
          p_str_scan = p_char_temp2;
          p_char_temp2 = p_char_temp2 + 1;
          p_code_proc = p_char_temp1;
          p_char_temp1 = p_char_temp1 + 1;
          *p_str_scan = *p_code_proc;
        }
      }
      func_0x0000f7e2();
    }
    flightplan_2afe();
    if ((iRam0001ff18 == stack_flags) && (calc_offset10 = func_0x00018ce4(), calc_offset10 % 100 < iRam0001ff04)) {
      flightplan_2afe();
    }
    if ((iRam0001ff1a == stack_flags) && (calc_offset10 = func_0x00018ce4(), calc_offset10 % 100 < iRam0001ff04)) {
      flightplan_2afe();
    }
    if ((iRam0001ff1c == stack_flags) && (calc_offset10 = func_0x00018ce4(), calc_offset10 % 100 < iRam0001ff04)) {
      flightplan_2afe();
    }
    if ((iRam0001ff16 == stack_flags) && (calc_offset10 = func_0x00018ce4(), calc_offset10 % 100 < iRam0001ff04)) {
      flightplan_2afe();
    }
    func_0x0000f7e2();
  }
  stack_flags = stack_flags + 1;
  goto LAB_7000_2720;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Initialize Wing Commander squadron flight packages and waypoints (near variant)
 *
 * Near-callable entry point for command_qualify_init_squadron_packages.
 * Sets qualification active flag (uRam0002fdc0 = 1), allocates mission planning resources for all 3 flights, and builds the squadron flight assignment roster.
 *
 * @param caller_cs Calling code segment context.
 * @param p_pilot_rank Pointer to pilot rank value.
 *
 * Address: 7000:463c (near)
 */
// Function: command_qualify_init_squadron_packages_near (command_qualify_463c at 7000:463c)

/* WARNING: Instruction at (ram,0x00074670) overlaps instruction at (ram,0x0007466e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void command_qualify_init_squadron_packages_near(undefined2 caller_cs,uint *p_pilot_rank)

{
  byte *p_byte_dest;
  int min_x;
  char *p_code_proc;
  char *p_str_scan;
  byte temp_b5;
  code *p_swi_proc;
  int *p_int_aux;
  char char_val8;
  uint coord_diff;
  int calc_offset10;
  undefined2 temp_u11;
  undefined2 packed_coords;
  undefined2 reg_cx;
  undefined2 temp_u13;
  undefined2 extra_dx;
  uint *p_stack_frame;
  int wp_scaled_idx;
  uint src_idx;
  char *p_char_temp1;
  char *p_char_temp2;
  undefined2 dest_idx;
  undefined2 stack_seg;
  undefined2 data_seg;
  bool is_commander_eligible;
  undefined4 temp_u19;
  undefined2 stack_flags;
  char temp_name_buf [6];
  int threat_val;
  int threat_grid_x;
  int threat_grid_y;
  undefined4 p_threat_row;
  char *p_str_temp;
  
  p_stack_frame = (uint *)p_pilot_rank;
  is_commander_eligible = *p_pilot_rank < 5;
  if (*p_pilot_rank == 5) {
    p_swi_proc = (code *)swi(0x3f);
    calc_offset10 = (*p_swi_proc)();
    if ((is_commander_eligible) && (calc_offset10 == 1)) {
      uRam0002fdc0 = 1;
      p_swi_proc = (code *)swi(0x3f);
      (*p_swi_proc)();
      p_swi_proc = (code *)swi(0x3f);
      char_val8 = (*p_swi_proc)();
      *(char *)((int)p_stack_frame + src_idx) = *(char *)((int)p_stack_frame + src_idx) + char_val8;
      p_swi_proc = (code *)swi(0x3f);
      (*p_swi_proc)();
      p_swi_proc = (code *)swi(0x3f);
      (*p_swi_proc)();
      func_0x000bd246();
      command_qualify_allocate_flight_package();
      command_qualify_allocate_flight_package();
      command_qualify_allocate_flight_package();
      temp_u11 = 0x2187;
      if ((-1 < cRam00021878) && (coord_diff = g_mission_waypoint_count, coord_diff < 7)) {
        wp_scaled_idx = coord_diff * 2;
        packed_coords = reg_cx;
        temp_u13 = extra_dx;
        calc_offset10 = wp_scaled_idx;
        switch(coord_diff) {
        default:
          *(undefined2 *)0x258 = 0;
          uRam0002033a = 0;
          uRam0002033c = 0;
          uRam0002033e = 0xef00;
          uRam00020340 = 0x2187;
          uRam00020342 = 0x1100;
          uRam00020344 = 0x600;
          uRam0002039c = 0x64f6;
          uRam000203a4 = 0x400;
          uRam000203a6 = 0xff80;
          uRam000203a8 = CONCAT11((char)(uRam000203a8 >> 8),1) | 0x32;
          uRam000203aa = 0x400;
          uRam000203ac = 0xef00;
          uRam000203ae = 0x400;
          uRam000203b0 = 0x1000;
          uRam000203b2 = 0;
          uRam000203b4 = 0;
          uRam000203b6 = 0;
          uRam000203b8 = 0;
          uRam000203ba = 0;
          uRam00020410 = 0x64fe;
          uRam00020418 = 0;
          uRam0002041a = 0x1000;
          uRam0002041c = CONCAT11((char)(uRam0002041c >> 8),4) | 200;
          uRam0002041e = 0;
          uRam00020420 = 0;
          uRam00020422 = 0;
          uRam00020424 = 0;
          uRam00020426 = 0xf100;
          uRam00020428 = 0x1000;
          uRam0002042c = 0x1000;
          uRam00020484 = 0x6506;
          uRam0002048c = 0x100;
          uRam0002048e = 0x700;
          uRam00020490 = CONCAT11((char)(uRam00020490 >> 8),4) | 200;
          uRam00020492 = 0;
          uRam00020494 = 0;
          uRam00020496 = 0;
          uRam00020498 = 0;
          uRam0002049a = 0xf200;
          uRam0002049c = 0x700;
          uRam0002049e = 0x1100;
          uRam000204a0 = 0x700;
          uRam000204a2 = 0;
          uRam0002018e = 1;
          uRam0002018f = 0x1e;
          uRam00020190 = 0x1d;
          uRam00020191 = 0x1e;
          uRam00020192 = 0x31;
          uRam0002019c = 1;
          uRam0002019d = 0x23;
          uRam0002019e = 0x2f;
          uRam0002019f = 0x11;
          uRam000201a0 = 0x1d;
          uRam000201aa = 2;
          uRam000201ab = 0x30;
          uRam000201ac = 0x20;
          uRam000201ad = 0x10;
          uRam000201ae = 0x20;
          uRam00020202 = 1;
          uRam00020203 = 0x2d;
          uRam00020204 = 0x1f;
          uRam00020205 = 0x1d;
          uRam00020206 = 0x2f;
          uRam00020210 = 1;
          uRam00020211 = 0x2b;
          uRam00020212 = 0x27;
          uRam00020213 = 0x1a;
          uRam00020214 = 0x16;
          uRam0002021f = 0x20;
          uRam00020220 = 0x10;
          uRam00020221 = 0x20;
          uRam00020222 = 0x30;
          uRam00020277 = 0x18;
          uRam00020278 = 0xf;
          uRam00020279 = 0x18;
          uRam0002027a = 0x23;
          uRam00020284 = 1;
          uRam00020285 = 0x22;
          uRam00020286 = 0xf;
          uRam00020287 = 0x10;
          uRam00020288 = 0x21;
          uRam00020292 = 2;
          uRam00020293 = 0x30;
          uRam00020294 = 0x1d;
          uRam00020295 = 0xf;
          uRam00020296 = 0x1d;
          uRam000202eb = 0x30;
          uRam000202ec = 0x27;
          uRam000202ed = 0x10;
          uRam000202ee = 0x27;
          uRam000202f8 = 1;
          uRam000202f9 = 0x30;
          uRam000202fa = 0x29;
          uRam000202fb = 0x10;
          uRam000202fc = 0x29;
          uRam00020306 = 1;
          uRam00020307 = 0x19;
          uRam00020308 = 0x10;
          uRam00020309 = 0x19;
          uRam0002030a = 0x30;
          uRam00020314 = 2;
          uRam00020315 = 0x17;
          uRam00020316 = 0x10;
          uRam00020317 = 0x17;
          uRam00020318 = 0x30;
          uRam0002035f = 0x2d;
          uRam00020360 = 0x29;
          uRam00020361 = 0x1c;
          uRam00020362 = 0x18;
          uRam0002036c = 1;
          uRam0002036d = 0x24;
          uRam0002036e = 0x16;
          uRam0002036f = 0x14;
          uRam00020370 = 0x26;
          uRam0002037a = 2;
          uRam0002037b = 0x32;
          uRam0002037c = 0x26;
          uRam0002037d = 0xe;
          uRam0002037e = 0x26;
          uRam000203d3 = 0x30;
          uRam000203d4 = 0x16;
          uRam000203d5 = 0x14;
          uRam000203d6 = 0x32;
          uRam000203e1 = 0x24;
          uRam000203e2 = 0xe;
          uRam000203e3 = 0x24;
          uRam000203e4 = 0x31;
          uRam00020446 = 2;
          uRam00020447 = 0x30;
          uRam00020448 = 0x30;
          uRam00020449 = 0x10;
          uRam0002044a = 0x30;
          uRam000204bb = 0x2b;
          uRam000204bc = 0xe;
          uRam000204bd = 0x11;
          uRam000204be = 0x28;
          picture_10c9 = (code)0x32;
          uRam000204ca = 0x27;
          uRam000204cb = 0x11;
          uRam000204cc = 0x27;
          uRam00020346 = dest_idx;
          uRam0002039a = dest_idx;
          uRam0002039e = data_seg;
          uRam0002040e = dest_idx;
          uRam00020412 = data_seg;
          uRam0002042a = src_idx;
          uRam0002042e = dest_idx;
          uRam00020482 = dest_idx;
          uRam00020486 = data_seg;
          break;
        case 1:
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          uRam00033f80 = func_0x0000f40e();
          uRam00033f84 = func_0x0000f40e();
          uRam00033f88 = func_0x0000f40e();
          uRam00033f8c = func_0x0000f40e();
          uRam00033f90 = func_0x0000f40e();
          uRam00033f94 = func_0x0000f40e();
          uRam00033f98 = func_0x0000f40e();
          uRam00033f9c = func_0x0000f40e();
          uRam00033fa0 = func_0x0000f40e();
          uRam00033fa4 = func_0x0000f40e();
          uRam00033fa8 = func_0x0000f40e();
          uRam00033fac = func_0x0000f40e();
          uRam00033fb0 = func_0x0000f40e();
          uRam00033fb4 = func_0x0000f40e();
          uRam00033fb8 = func_0x0000f40e();
          uRam00033fbc = func_0x0000f40e();
          func_0x0000f7e2();
          uRam00033fc0 = func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f7e2();
          uRam00033fc4 = func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          disk_space_check_a50e();
          disk_space_check_a50e();
          func_0x0000f7e2();
          uRam0003404c = func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          for (threat_val = 0; threat_val < 4; threat_val = threat_val + 1) {
            flightplan_2afe();
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(threat_val * 4 + -0xb7e) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(threat_val * 4 + -0xb80) = (int)temp_u19;
          }
          func_0x0000f7e2();
          disk_space_check_d834();
          uRam00034060 = func_0x0000f40e();
          func_0x0000f40e();
          for (threat_val = 0; threat_val < 4; threat_val = threat_val + 1) {
            flightplan_2afe();
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(threat_val * 4 + -0xb6a) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(threat_val * 4 + -0xb6c) = (int)temp_u19;
          }
          func_0x0000f7e2();
          disk_space_check_d924();
          uRam00034074 = func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f40e();
          for (threat_val = 0; threat_val < 4; threat_val = threat_val + 1) {
            temp_u19 = func_0x0000f40e();
            calc_offset10 = threat_val * 4;
            *(undefined2 *)(calc_offset10 + -0xb56) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xb58) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xb46) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xb48) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xb36) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xb38) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xb26) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xb28) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xb16) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xb18) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xb06) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xb08) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xaf6) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xaf8) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xae6) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xae8) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xad6) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xad8) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xac6) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xac8) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xab6) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xab8) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xaa6) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xaa8) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xa96) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xa98) = (int)temp_u19;
            temp_u19 = func_0x0000f40e();
            *(undefined2 *)(calc_offset10 + -0xa86) = (int)((ulong)temp_u19 >> 0x10);
            *(undefined2 *)(calc_offset10 + -0xa88) = (int)temp_u19;
          }
          uRam00034158 = func_0x0000f40e();
          uRam0003415c = func_0x0000f40e();
          uRam00034160 = func_0x0000f40e();
          uRam00034164 = func_0x0000f40e();
          uRam00034168 = func_0x0000f40e();
          uRam0003416c = func_0x0000f40e();
          uRam00034170 = func_0x0000f40e();
          calc_offset10 = 1;
          uRam00034174 = func_0x0000f40e();
          func_0x0000f7e2();
          p_swi_proc = (code *)swi(0x3f);
          (*p_swi_proc)();
          *(char *)(calc_offset10 + 0x24be) = *(char *)(calc_offset10 + 0x24be) + (char)((uint)calc_offset10 >> 8);
          disk_space_check_b2f0();
          return;
        case 2:
          do {
            func_0x0000f7e2();
            func_0x0000f7e2();
            do {
              do {
                stack_flags = stack_flags + 1;
                if (0xf < stack_flags) {
                  stack_flags = 0;
                  goto LAB_7000_2720;
                }
                p_int_aux = (int *)(stack_flags * 0x74);
              } while ((*p_int_aux == 0) || (p_int_aux[1] != 0));
              flightplan_2afe();
              func_0x0000f7e2();
              calc_offset10 = p_int_aux[4];
              wp_scaled_idx = p_int_aux[5];
              if ((*(byte *)((int)*(undefined4 *)0xdbc + wp_scaled_idx * 0x20 + calc_offset10) & 0x80) == 0x80) {
                func_0x0000f7e2();
                func_0x0000f7e2();
                func_0x0000f7e2();
              }
              else {
                temp_b5 = *(byte *)(wp_scaled_idx * 0x20 + calc_offset10 + -0x6610);
                if (temp_b5 < 0x18) {
                  if (temp_b5 < 0x10) {
                    if (temp_b5 < 8) {
                      flightplan_2afe();
                    }
                    else {
                      flightplan_2afe();
                    }
                  }
                  else {
                    flightplan_2afe();
                  }
                }
                else {
                  flightplan_2afe();
                }
                func_0x0000f7e2();
                if (*(int *)(stack_flags * 0x74) == 3) {
                  p_char_temp1 = (char *)0x652f;
                  coord_diff = 0xffff;
                  do {
                    if (coord_diff == 0) break;
                    coord_diff = coord_diff - 1;
                    p_code_proc = p_char_temp1;
                    p_char_temp1 = p_char_temp1 + 1;
                  } while (*p_code_proc != '\0');
                  coord_diff = ~coord_diff;
                  p_char_temp1 = p_char_temp1 + -coord_diff;
                  p_char_temp2 = temp_name_buf;
                  for (; coord_diff != 0; coord_diff = coord_diff - 1) {
                    p_str_scan = p_char_temp2;
                    p_char_temp2 = p_char_temp2 + 1;
                    p_code_proc = p_char_temp1;
                    p_char_temp1 = p_char_temp1 + 1;
                    *p_str_scan = *p_code_proc;
                  }
                }
                else if (*(int *)(stack_flags * 0x74) == 2) {
                  p_char_temp1 = (char *)0x6538;
                  coord_diff = 0xffff;
                  do {
                    if (coord_diff == 0) break;
                    coord_diff = coord_diff - 1;
                    p_code_proc = p_char_temp1;
                    p_char_temp1 = p_char_temp1 + 1;
                  } while (*p_code_proc != '\0');
                  coord_diff = ~coord_diff;
                  p_char_temp1 = p_char_temp1 + -coord_diff;
                  p_char_temp2 = temp_name_buf;
                  for (; coord_diff != 0; coord_diff = coord_diff - 1) {
                    p_str_scan = p_char_temp2;
                    p_char_temp2 = p_char_temp2 + 1;
                    p_code_proc = p_char_temp1;
                    p_char_temp1 = p_char_temp1 + 1;
                    *p_str_scan = *p_code_proc;
                  }
                }
                else {
                  p_char_temp1 = (char *)0x6540;
                  coord_diff = 0xffff;
                  do {
                    if (coord_diff == 0) break;
                    coord_diff = coord_diff - 1;
                    p_code_proc = p_char_temp1;
                    p_char_temp1 = p_char_temp1 + 1;
                  } while (*p_code_proc != '\0');
                  coord_diff = ~coord_diff;
                  p_char_temp1 = p_char_temp1 + -coord_diff;
                  p_char_temp2 = temp_name_buf;
                  for (; coord_diff != 0; coord_diff = coord_diff - 1) {
                    p_str_scan = p_char_temp2;
                    p_char_temp2 = p_char_temp2 + 1;
                    p_code_proc = p_char_temp1;
                    p_char_temp1 = p_char_temp1 + 1;
                    *p_str_scan = *p_code_proc;
                  }
                }
                coord_diff = 0xffff;
                p_char_temp1 = temp_name_buf;
                do {
                  if (coord_diff == 0) break;
                  coord_diff = coord_diff - 1;
                  p_code_proc = p_char_temp1;
                  p_char_temp1 = p_char_temp1 + 1;
                } while (*p_code_proc != '\0');
                p_char_temp1 = temp_name_buf + (~coord_diff - 1);
                local_text_ptr_18 = (char *)CONCAT22(stack_seg,p_char_temp1);
                if (*(char *)(wp_scaled_idx * 0x20 + -0x47c8 + calc_offset10) < '\x02') {
                  p_char_temp2 = (char *)0x654c;
                  coord_diff = 0xffff;
                  do {
                    if (coord_diff == 0) break;
                    coord_diff = coord_diff - 1;
                    p_code_proc = p_char_temp2;
                    p_char_temp2 = p_char_temp2 + 1;
                  } while (*p_code_proc != '\0');
                  coord_diff = ~coord_diff;
                  p_char_temp2 = p_char_temp2 + -coord_diff;
                  for (; coord_diff != 0; coord_diff = coord_diff - 1) {
                    p_str_scan = p_char_temp1;
                    p_char_temp1 = p_char_temp1 + 1;
                    p_code_proc = p_char_temp2;
                    p_char_temp2 = p_char_temp2 + 1;
                    *p_str_scan = *p_code_proc;
                  }
                }
                func_0x0000f7e2();
              }
              flightplan_2afe();
              if (iRam0001ff10 == stack_flags) {
                flightplan_2afe();
              }
              if (iRam0001ff12 == stack_flags) {
                flightplan_2afe();
              }
              if (iRam0001ff14 == stack_flags) {
                flightplan_2afe();
              }
              func_0x0000f7e2();
            } while (iRam0001ff0c != stack_flags);
            func_0x0000f7e2();
            func_0x0000f7e2();
          } while( true );
        case 4:
          *(int *)0x254 = wp_scaled_idx;
        case 5:
          out(0xfd,0x87);
          *(int *)(wp_scaled_idx + 0x200e) = *(int *)(wp_scaled_idx + 0x200e) + 1;
          *(uint *)0x16c = src_idx;
          picture_0e45 = src_idx & 0xff03 | 0xcc;
          uRam0002024e = 0;
          uRam00020250 = 0;
          uRam00020252 = 0;
          uRam00020254 = 0;
          uRam00020256 = 0xed00;
          uRam0002025e = 1;
          uRam000202b4 = 0x64a0;
          uRam000202b2 = 0;
          uRam000202bc = 0xfd00;
          uRam000202be = 0xfe00;
          uRam000202c0 = CONCAT11(uRam000202c0._1_1_,1) | 0x32;
          uRam000202c2 = 0xfd00;
          uRam000202c6 = 0xfd00;
          uRam000202c8 = 0x1400;
          uRam000202ca = 0;
          uRam000202cc = 0;
          uRam000202ce = 0;
          uRam000202d0 = 0;
          uRam000202d2 = 0;
          picture_0f25 = 0x64a9;
          picture_0f25 = 0;
          uRam00020330 = 0xff00;
          uRam00020332 = 0x800;
          uRam00020334 = CONCAT11(uRam00020334._1_1_,4) | 200;
          uRam00020336 = 0;
          uRam00020338 = 0;
          uRam0002033a = 0;
          uRam0002033c = 0;
          uRam0002033e = 0xea00;
          uRam00020340 = 0x800;
          uRam00020342 = 0x1400;
          uRam00020344 = 0x800;
          uRam00020346 = 1;
          uRam0002039c = 0x64b2;
          uRam0002039a = 1;
          uRam000203a4 = 0xf200;
          uRam000203a6 = 0xfc00;
          uRam000203a8 = CONCAT11(uRam000203a8._1_1_,1) | 0x32;
          uRam000203aa = 0xf200;
          uRam000203ac = 0xe600;
          uRam000203ae = 0xf200;
          uRam000203b0 = 0x1000;
          uRam000203b2 = 0;
          uRam000203b4 = 0;
          uRam000203b6 = 0;
          uRam000203b8 = 0;
          uRam000203ba = 0;
          uRam00020410 = 0x64ba;
          uRam0002040e = 1;
          uRam00020418 = 0;
          uRam0002041a = 0xf900;
          uRam0002041c = CONCAT11(uRam0002041c._1_1_,4) | 200;
          uRam0002041e = 0;
          uRam00020420 = 0;
          uRam00020422 = 0;
          uRam00020424 = 0;
          uRam00020426 = 0x2187;
          uRam00020428 = 0xf900;
          uRam0002042a = 0x1500;
          uRam0002042c = 0xf900;
          uRam0002042e = 1;
          uRam00020484 = 0x64c2;
          uRam00020482 = 1;
          uRam0002048c = 0xf900;
          uRam0002048e = 0xfc00;
          uRam00020490 = CONCAT11(uRam00020490._1_1_,1) | 0x32;
          uRam00020492 = 0xf900;
          uRam00020494 = 0xe700;
          uRam00020496 = 0xf900;
          uRam00020498 = 0xf00;
          uRam0002049a = 0;
          uRam0002049c = 0;
          uRam0002049e = 0;
          uRam000204a0 = 0;
          uRam000204a2 = 0;
          uRam0002018e = 2;
          packed_coords = 0x20;
          uRam0002018f = 0x20;
          temp_u13 = 8;
          uRam00020190 = 8;
          uRam00020191 = 0x20;
          calc_offset10 = 0x37;
          uRam00020192 = 0x37;
          uRam00020202 = 1;
          uRam00020203 = 0x20;
          uRam00020204 = 0x23;
          uRam00020205 = 0xb;
          uRam00020206 = 0x38;
          temp_u11 = 0x200e;
          uRam00020258 = extra_dx;
          iRam0002025a = wp_scaled_idx;
          uRam0002025c = extra_dx;
          uRam000202b6 = data_seg;
          uRam000202c4 = reg_cx;
          picture_0f25 = data_seg;
          uRam0002039e = data_seg;
          uRam00020412 = data_seg;
          uRam00020486 = data_seg;
        case 3:
          *(undefined1 *)0x130 = 1;
          uRam00020211 = 0x2e;
          uRam00020212 = 0x15;
          uRam00020213 = (undefined1)packed_coords;
          uRam00020214 = 0x23;
          uRam0002021f = 0x21;
          uRam00020220 = 10;
          uRam00020221 = 0x21;
          uRam00020222 = 0x38;
          uRam00020277 = 0x2e;
          uRam00020278 = 0x30;
          uRam00020279 = 0x12;
          uRam0002027a = 0x14;
          uRam00020284 = 2;
          uRam00020285 = (undefined1)calc_offset10;
          uRam00020286 = 0x1c;
          uRam00020287 = 0xc;
          uRam00020288 = 0x1c;
          uRam000202eb = 0x33;
          uRam000202ec = 0x3c;
          uRam000202ed = 0x17;
          uRam000202f8 = 2;
          uRam000202f9 = 0x1d;
          uRam000202fa = (undefined1)temp_u13;
          uRam000202fb = 0x1d;
          uRam000202fc = 0x35;
          uRam0002035f = 0x35;
          uRam00020360 = 0x28;
          uRam00020361 = 0x18;
          uRam00020362 = 0xb;
          uRam0002036c = 2;
          uRam0002036d = 0x35;
          uRam0002036e = 0x28;
          uRam0002036f = 9;
          uRam00020370 = 0x28;
          uRam000203d3 = 0x3e;
          uRam000203d4 = 0x35;
          uRam000203d5 = 0x15;
          uRam000203d6 = 0x35;
          uRam000203e1 = 0x12;
          uRam000203e2 = 5;
          uRam000203e3 = 0x12;
          uRam000203e4 = 0x32;
          uRam00020446 = 1;
          uRam00020447 = 0x36;
          uRam00020448 = 0x1c;
          uRam00020449 = 0x1a;
          uRam0002044a = 0x35;
          uRam00020454 = 2;
          uRam00020455 = 0x36;
          uRam00020456 = 0x19;
          uRam00020457 = 10;
          uRam00020458 = 0x19;
          uRam000204bb = 0x26;
          uRam000204bc = 0x10;
          uRam000204bd = 0x26;
          uRam000204be = 0x3b;
          picture_10c9 = (code)0x19;
          uRam000204ca = 6;
          uRam000204cb = 0x19;
          uRam000204cc = 0x30;
          uRam000202ee = uRam00020213;
        }
        picture_10c8 = (code)0x2;
        uRam000204ba = 1;
        uRam000203e0 = 2;
        uRam000203d2 = 1;
        uRam0002035e = 1;
        uRam000202ea = 1;
        uRam00020276 = 1;
        uRam0002021e = 2;
        p_threat_row = (byte *)CONCAT22(*(undefined2 *)0x1852,(byte *)(*(int *)0x1850 + 0x3c00));
        for (threat_grid_y = 0; threat_grid_y < 0x20; threat_grid_y = threat_grid_y + 1) {
          for (threat_grid_x = 0; threat_grid_x < 0x20; threat_grid_x = threat_grid_x + 1) {
            temp_b5 = *p_threat_row;
            if ((temp_b5 != 0) && (temp_b5 < 0x10)) {
              *(undefined2 *)((uint)temp_b5 * 0x74) = 1;
              *(int *)((uint)*p_threat_row * 0x74 + 8) = threat_grid_x;
              *(int *)((uint)*p_threat_row * 0x74 + 10) = threat_grid_y;
              if (*(int *)((uint)*p_threat_row * 0x74 + 2) == 0) {
                p_byte_dest = (byte *)((int)*(undefined4 *)0xdbc + threat_grid_y * 0x20 + threat_grid_x);
                *p_byte_dest = *p_byte_dest | 0x40;
              }
              else {
                p_byte_dest = (byte *)((int)*(undefined4 *)0xdbc + threat_grid_y * 0x20 + threat_grid_x);
                *p_byte_dest = *p_byte_dest | 0xc0;
              }
            }
            p_threat_row = (byte *)CONCAT22(p_threat_row._2_2_,(byte *)p_threat_row + 1);
          }
        }
        return;
      }
      uRam0002fdc0 = 0;
    }
    else {
      func_0x0000f7e2();
    }
  }
  return;
LAB_7000_2720:
  if (0xf < stack_flags) {
    uRam00020984 = 0;
    if ((*(uint *)((int)uRam00033fc0 + 0x2c) >> 4 & 1) != 0) {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    func_0x00018d0a();
    return;
  }
  p_int_aux = (int *)(stack_flags * 0x74);
  if ((*p_int_aux != 0) && (p_int_aux[1] == 1)) {
    flightplan_2afe();
    func_0x0000f7e2();
    calc_offset10 = p_int_aux[4];
    wp_scaled_idx = p_int_aux[5];
    if ((*(byte *)((int)*(undefined4 *)0xdbc + wp_scaled_idx * 0x20 + calc_offset10) & 0x80) == 0) {
      func_0x0000f7e2();
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    else {
      temp_b5 = *(byte *)(wp_scaled_idx * 0x20 + calc_offset10 + -0x6610);
      coord_diff = func_0x00018ce4();
      min_x = (uint)temp_b5 + (int)((coord_diff & 0xf) * (100 - iRam0001ff04)) / 100 + -8;
      if (min_x < 0x18) {
        if (min_x < 0x10) {
          if (min_x < 8) {
            flightplan_2afe();
          }
          else {
            flightplan_2afe();
          }
        }
        else {
          flightplan_2afe();
        }
      }
      else {
        flightplan_2afe();
      }
      func_0x0000f7e2();
      if (*(int *)(stack_flags * 0x74) == 3) {
        p_char_temp1 = (char *)0x65cc;
        coord_diff = 0xffff;
        do {
          if (coord_diff == 0) break;
          coord_diff = coord_diff - 1;
          p_code_proc = p_char_temp1;
          p_char_temp1 = p_char_temp1 + 1;
        } while (*p_code_proc != '\0');
        coord_diff = ~coord_diff;
        p_char_temp1 = p_char_temp1 + -coord_diff;
        p_char_temp2 = temp_name_buf;
        for (; coord_diff != 0; coord_diff = coord_diff - 1) {
          p_str_scan = p_char_temp2;
          p_char_temp2 = p_char_temp2 + 1;
          p_code_proc = p_char_temp1;
          p_char_temp1 = p_char_temp1 + 1;
          *p_str_scan = *p_code_proc;
        }
      }
      else if (*(int *)(stack_flags * 0x74) == 2) {
        p_char_temp1 = (char *)0x65d5;
        coord_diff = 0xffff;
        do {
          if (coord_diff == 0) break;
          coord_diff = coord_diff - 1;
          p_code_proc = p_char_temp1;
          p_char_temp1 = p_char_temp1 + 1;
        } while (*p_code_proc != '\0');
        coord_diff = ~coord_diff;
        p_char_temp1 = p_char_temp1 + -coord_diff;
        p_char_temp2 = temp_name_buf;
        for (; coord_diff != 0; coord_diff = coord_diff - 1) {
          p_str_scan = p_char_temp2;
          p_char_temp2 = p_char_temp2 + 1;
          p_code_proc = p_char_temp1;
          p_char_temp1 = p_char_temp1 + 1;
          *p_str_scan = *p_code_proc;
        }
      }
      else {
        p_char_temp1 = (char *)0x65dd;
        coord_diff = 0xffff;
        do {
          if (coord_diff == 0) break;
          coord_diff = coord_diff - 1;
          p_code_proc = p_char_temp1;
          p_char_temp1 = p_char_temp1 + 1;
        } while (*p_code_proc != '\0');
        coord_diff = ~coord_diff;
        p_char_temp1 = p_char_temp1 + -coord_diff;
        p_char_temp2 = temp_name_buf;
        for (; coord_diff != 0; coord_diff = coord_diff - 1) {
          p_str_scan = p_char_temp2;
          p_char_temp2 = p_char_temp2 + 1;
          p_code_proc = p_char_temp1;
          p_char_temp1 = p_char_temp1 + 1;
          *p_str_scan = *p_code_proc;
        }
      }
      coord_diff = 0xffff;
      p_char_temp1 = temp_name_buf;
      do {
        if (coord_diff == 0) break;
        coord_diff = coord_diff - 1;
        p_code_proc = p_char_temp1;
        p_char_temp1 = p_char_temp1 + 1;
      } while (*p_code_proc != '\0');
      local_text_ptr_18 = (char *)CONCAT22(stack_seg,temp_name_buf + (~coord_diff - 1));
      char_val8 = *(char *)(wp_scaled_idx * 0x20 + -0x47c8 + calc_offset10);
      coord_diff = func_0x00018ce4();
      if ((int)char_val8 + (int)((coord_diff & 3) * (100 - iRam0001ff04)) / 100 + -2 < 2) {
        p_char_temp1 = (char *)0x65e9;
        coord_diff = 0xffff;
        do {
          if (coord_diff == 0) break;
          coord_diff = coord_diff - 1;
          p_code_proc = p_char_temp1;
          p_char_temp1 = p_char_temp1 + 1;
        } while (*p_code_proc != '\0');
        coord_diff = ~coord_diff;
        p_char_temp1 = p_char_temp1 + -coord_diff;
        p_char_temp2 = (char *)local_text_ptr_18;
        for (; coord_diff != 0; coord_diff = coord_diff - 1) {
          p_str_scan = p_char_temp2;
          p_char_temp2 = p_char_temp2 + 1;
          p_code_proc = p_char_temp1;
          p_char_temp1 = p_char_temp1 + 1;
          *p_str_scan = *p_code_proc;
        }
      }
      func_0x0000f7e2();
    }
    flightplan_2afe();
    if ((iRam0001ff18 == stack_flags) && (calc_offset10 = func_0x00018ce4(), calc_offset10 % 100 < iRam0001ff04)) {
      flightplan_2afe();
    }
    if ((iRam0001ff1a == stack_flags) && (calc_offset10 = func_0x00018ce4(), calc_offset10 % 100 < iRam0001ff04)) {
      flightplan_2afe();
    }
    if ((iRam0001ff1c == stack_flags) && (calc_offset10 = func_0x00018ce4(), calc_offset10 % 100 < iRam0001ff04)) {
      flightplan_2afe();
    }
    if ((iRam0001ff16 == stack_flags) && (calc_offset10 = func_0x00018ce4(), calc_offset10 % 100 < iRam0001ff04)) {
      flightplan_2afe();
    }
    func_0x0000f7e2();
  }
  stack_flags = stack_flags + 1;
  goto LAB_7000_2720;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Allocate waypoints and mission plan for a flight package element
 *
 * Allocates dynamic memory buffers for flight waypoints, validates path continuity, and records mission flight parameters.
 *
 * @param caller_cs Calling code segment context.
 * @param mission_id Mission task identifier.
 * @param p_flight_record Pointer to flight package state record.
 *
 * Address: 7000:4732 (far)
 */
// Function: command_qualify_allocate_flight_package (command_qualify_4732 at 7000:4732)

void command_qualify_allocate_flight_package(undefined2 caller_cs,undefined2 mission_id,undefined2 *p_flight_record)

{
  char *p_char_curr;
  code *p_char_next;
  char char_delta3;
  int calc_delta4;
  undefined2 *p_flight_record;
  int dest_idx;
  undefined2 temp_u6;
  undefined2 stack_seg;
  long flight_dist;
  
  flight_dist = func_0x00015f34();
  p_flight_record = (undefined2 *)&stack0xfffe;
  if (flight_dist == 0) {
    p_char_next = (code *)swi(0x3f);
    char_delta3 = (*p_char_next)(mission_id);
    p_char_curr = (char *)((int)p_flight_record + dest_idx + 0x6c4);
    *p_char_curr = *p_char_curr + char_delta3;
    p_flight_record = p_flight_record;
  }
  func_0x0001898e(0x15e7,p_flight_record[-0x604],p_flight_record[-0x603],p_flight_record + -0x600);
  flight_dist = func_0x00015f34(0x1896,p_flight_record[5],p_flight_record[6],0x672e);
  p_flight_record[-0x601] = (int)((ulong)flight_dist >> 0x10);
  p_flight_record[-0x602] = (int)flight_dist;
  if (flight_dist == 0) {
    func_0x00015e76(0x15e7,p_flight_record[-0x604]);
    p_char_next = (code *)swi(0x3f);
    char_delta3 = (*p_char_next)(p_flight_record[5]);
    p_flight_record = (undefined2 *)*p_flight_record;
    p_char_curr = (char *)((int)p_flight_record + dest_idx + 0x6c4);
    *p_char_curr = *p_char_curr + char_delta3;
  }
  temp_u6 = 0x1896;
  func_0x0001898e(0x15e7,p_flight_record[-0x602],p_flight_record[-0x601],p_flight_record + -0x400);
  while( true ) {
    calc_delta4 = func_0x000163ba(temp_u6,p_flight_record + -0x200);
    if (calc_delta4 == 0) break;
    temp_u6 = 0x1625;
    func_0x00016254(0x1625,p_flight_record + -0x200);
  }
  func_0x00015e76(0x1625,p_flight_record[-0x604]);
  func_0x00015e76(0x15e7,p_flight_record[-0x602]);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Allocate waypoints and mission plan for a flight package element (near variant)
 *
 * Near-callable entry point for command_qualify_allocate_flight_package.
 * Allocates dynamic memory buffers for flight waypoints, validates path continuity, and records mission flight parameters.
 *
 * @param caller_cs Calling code segment context.
 * @param mission_id Mission task identifier.
 * @param p_flight_record Pointer to flight package state record.
 *
 * Address: 7000:4733 (near)
 */
// Function: command_qualify_allocate_flight_package_near (command_qualify_4733 at 7000:4733)

void command_qualify_allocate_flight_package_near(undefined2 caller_cs,undefined2 mission_id,undefined2 *p_flight_record)

{
  char *p_char_curr;
  code *p_char_next;
  char char_delta3;
  int calc_delta4;
  undefined2 *p_flight_record;
  int dest_idx;
  undefined2 temp_u6;
  undefined2 stack_seg;
  long flight_dist;
  
  flight_dist = func_0x00015f34();
  p_flight_record = (undefined2 *)&stack0xfffe;
  if (flight_dist == 0) {
    p_char_next = (code *)swi(0x3f);
    char_delta3 = (*p_char_next)(mission_id);
    p_char_curr = (char *)((int)p_flight_record + dest_idx + 0x6c4);
    *p_char_curr = *p_char_curr + char_delta3;
    p_flight_record = p_flight_record;
  }
  func_0x0001898e(0x15e7,p_flight_record[-0x604],p_flight_record[-0x603],p_flight_record + -0x600);
  flight_dist = func_0x00015f34(0x1896,p_flight_record[5],p_flight_record[6],0x672e);
  p_flight_record[-0x601] = (int)((ulong)flight_dist >> 0x10);
  p_flight_record[-0x602] = (int)flight_dist;
  if (flight_dist == 0) {
    func_0x00015e76(0x15e7,p_flight_record[-0x604]);
    p_char_next = (code *)swi(0x3f);
    char_delta3 = (*p_char_next)(p_flight_record[5]);
    p_flight_record = (undefined2 *)*p_flight_record;
    p_char_curr = (char *)((int)p_flight_record + dest_idx + 0x6c4);
    *p_char_curr = *p_char_curr + char_delta3;
  }
  temp_u6 = 0x1896;
  func_0x0001898e(0x15e7,p_flight_record[-0x602],p_flight_record[-0x601],p_flight_record + -0x400);
  while( true ) {
    calc_delta4 = func_0x000163ba(temp_u6,p_flight_record + -0x200);
    if (calc_delta4 == 0) break;
    temp_u6 = 0x1625;
    func_0x00016254(0x1625,p_flight_record + -0x200);
  }
  func_0x00015e76(0x1625,p_flight_record[-0x604]);
  func_0x00015e76(0x15e7,p_flight_record[-0x602]);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update tactical map status and render all squadron flights
 *
 * Iterates across active squadrons and flight slots, checks mission assignment status, dispatches rendering of target boxes, triangles, or crosshairs, and invalidates updated map regions.
 *
 * Address: c000:a8b0 (far)
 */
// Function: squadron_command_update_all_flights (squadron_command_a8b0 at c000:a8b0)

/* WARNING: Removing unreachable block (ram,0x000cadce) */
/* WARNING: Removing unreachable block (ram,0x000caa00) */
/* WARNING: Removing unreachable block (ram,0x000cafb1) */

void squadron_command_update_all_flights(void)

{
  int calc_delta1;
  code *p_char_next;
  char char_delta3;
  int calc_delta4;
  int *p_flight_slot;
  int *dest_idx;
  undefined2 stack_seg;
  undefined2 data_seg;
  char char_val6;
  long flight_dist;
  int sqn_loop_idx;
  int flight_loop_idx;
  
  if (iRam000408f0 != 0) {
    if ((g_squadron_view_flags >> 0xc & 1) != 0) {
      for (sqn_loop_idx = g_active_airfield_min_idx; sqn_loop_idx < g_active_airfield_max_idx; sqn_loop_idx = sqn_loop_idx + 1) {
        if (sqn_loop_idx != g_render_squadron_idx) {
          func_0x0000aa4e();
          for (flight_loop_idx = 0; flight_loop_idx < *(int *)(sqn_loop_idx * 2 + -0x262e);
              flight_loop_idx = flight_loop_idx + 1) {
            calc_delta4 = sqn_loop_idx * 0x7c0 + -0x4218;
            if (*(int *)(calc_delta4 + flight_loop_idx * 0x7c) != 0) {
              if ((0 < flight_loop_idx) && (*(int *)(calc_delta4 + (flight_loop_idx + -1) * 0x7c) != 4)) {
                ui_controls_0f78();
                ui_controls_0f78();
                func_0x00019e2a();
                func_0x0001b889();
                func_0x00019760();
                flight_dist = map_view_0077();
                if (9 < flight_dist) {
                  ui_controls_0f78();
                  ui_controls_101a();
                  ui_controls_0f78();
                  ui_controls_101a();
                  func_0x00014b08();
                }
              }
              calc_delta4 = *(int *)(sqn_loop_idx * 0x7c0 + -0x4218 + flight_loop_idx * 0x7c);
              if (calc_delta4 == 1) {
                squadron_render_target_box();
              }
              else if (calc_delta4 == 3) {
                squadron_render_flight_triangle();
              }
              else {
                squadron_render_waypoint_crosshair();
              }
            }
          }
          if (*(int *)(sqn_loop_idx * 2 + -0x260c) != 0) {
            ui_controls_0f78();
            dest_idx = (int *)ui_controls_0f78();
            func_0x00019e2a();
            func_0x0001b889();
            func_0x00019760();
            map_view_0077();
            ui_controls_0f78();
            ui_controls_101a();
            ui_controls_0f78();
            ui_controls_101a();
            func_0x00014b08();
            squadron_render_target_box();
          }
        }
      }
    }
    if ((g_squadron_view_flags >> 6 & 1) != 0) {
      func_0x0000aa4e();
      for (flight_loop_idx = 0; flight_loop_idx < *(int *)(g_render_squadron_idx * 2 + -0x262e);
          flight_loop_idx = flight_loop_idx + 1) {
        calc_delta4 = g_render_squadron_idx * 0x7c0 + -0x4218;
        p_flight_slot = (int *)(calc_delta4 + flight_loop_idx * 0x7c);
        if (*p_flight_slot != 0) {
          calc_delta1 = p_flight_slot[0x17];
          if (0 < flight_loop_idx) {
            if (*(int *)(calc_delta4 + (flight_loop_idx + -1) * 0x7c) == 4) {
              p_char_next = (code *)swi(0x3f);
              char_delta3 = (*p_char_next)();
              (&stack0x1ac2)[(int)dest_idx] = (&stack0x1ac2)[(int)dest_idx] + char_delta3;
            }
            else {
              ui_controls_0f78();
              ui_controls_0f78();
              func_0x00019e2a();
              func_0x0001b889();
              func_0x00019760();
              flight_dist = map_view_0077();
              if (9 < flight_dist) {
                ui_controls_0f78();
                ui_controls_101a();
                ui_controls_0f78();
                ui_controls_101a();
                func_0x00014b08();
              }
            }
          }
          calc_delta4 = *(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + flight_loop_idx * 0x7c);
          if (calc_delta4 == 1) {
            squadron_render_target_box();
          }
          else if (calc_delta4 == 3) {
            squadron_render_flight_triangle();
          }
          else {
            squadron_render_waypoint_crosshair();
          }
          func_0x00014527();
          dest_idx = (int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + flight_loop_idx * 0x7c);
          if ((0 < flight_loop_idx) && (*dest_idx != 4)) {
            dest_idx = (int *)(calc_delta1 - dest_idx[0x1b]);
            ui_controls_0f78();
            ui_controls_0f78();
            func_0x00019e2a();
            func_0x0001b889();
            func_0x00019760();
            flight_dist = map_view_0077();
            if (10 < flight_dist) {
              ui_controls_0f78();
              ui_controls_101a();
              ui_controls_0f78();
              ui_controls_101a();
              calc_delta4 = g_render_squadron_idx * 0x7c0 + -0x4218 + flight_loop_idx * 0x7c;
              char_val6 = '\0';
              p_char_next = (code *)swi(0x3f);
              char_delta3 = (*p_char_next)();
              (&stack0x1cc2)[(int)dest_idx] =
                   (&stack0x1cc2)[(int)dest_idx] + ((char_delta3 - *(char *)(calc_delta4 + 0x7c0)) - char_val6);
            }
          }
        }
      }
      if (*(int *)(g_render_squadron_idx * 2 + -0x260c) != 0) {
        ui_controls_0f78();
        ui_controls_0f78();
        func_0x00019e2a();
        func_0x0001b889();
        ui_controls_25df();
        map_view_0077();
        ui_controls_0f78();
        ui_controls_101a();
        ui_controls_0f78();
        ui_controls_101a();
        func_0x00014b08();
        squadron_render_target_box();
      }
    }
    return;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update tactical map status and render all squadron flights (near variant)
 *
 * Near-callable entry point for squadron_command_update_all_flights.
 * Iterates across active squadrons and flight slots, checks mission assignment status, dispatches rendering of target boxes, triangles, or crosshairs, and invalidates updated map regions.
 *
 * Address: c000:a8b1 (near)
 */
// Function: squadron_command_update_all_flights_near (squadron_command_a8b1 at c000:a8b1)

/* WARNING: Removing unreachable block (ram,0x000cadce) */
/* WARNING: Removing unreachable block (ram,0x000caa00) */
/* WARNING: Removing unreachable block (ram,0x000cafb1) */

void squadron_command_update_all_flights_near(void)

{
  int calc_delta1;
  code *p_char_next;
  char char_delta3;
  int calc_delta4;
  int *p_flight_slot;
  int *dest_idx;
  undefined2 stack_seg;
  undefined2 data_seg;
  char char_val6;
  long flight_dist;
  int sqn_loop_idx;
  int flight_loop_idx;
  
  if (iRam000408f0 != 0) {
    if ((g_squadron_view_flags >> 0xc & 1) != 0) {
      for (sqn_loop_idx = g_active_airfield_min_idx; sqn_loop_idx < g_active_airfield_max_idx; sqn_loop_idx = sqn_loop_idx + 1) {
        if (sqn_loop_idx != g_render_squadron_idx) {
          func_0x0000aa4e();
          for (flight_loop_idx = 0; flight_loop_idx < *(int *)(sqn_loop_idx * 2 + -0x262e);
              flight_loop_idx = flight_loop_idx + 1) {
            calc_delta4 = sqn_loop_idx * 0x7c0 + -0x4218;
            if (*(int *)(calc_delta4 + flight_loop_idx * 0x7c) != 0) {
              if ((0 < flight_loop_idx) && (*(int *)(calc_delta4 + (flight_loop_idx + -1) * 0x7c) != 4)) {
                ui_controls_0f78();
                ui_controls_0f78();
                func_0x00019e2a();
                func_0x0001b889();
                func_0x00019760();
                flight_dist = map_view_0077();
                if (9 < flight_dist) {
                  ui_controls_0f78();
                  ui_controls_101a();
                  ui_controls_0f78();
                  ui_controls_101a();
                  func_0x00014b08();
                }
              }
              calc_delta4 = *(int *)(sqn_loop_idx * 0x7c0 + -0x4218 + flight_loop_idx * 0x7c);
              if (calc_delta4 == 1) {
                squadron_render_target_box();
              }
              else if (calc_delta4 == 3) {
                squadron_render_flight_triangle();
              }
              else {
                squadron_render_waypoint_crosshair();
              }
            }
          }
          if (*(int *)(sqn_loop_idx * 2 + -0x260c) != 0) {
            ui_controls_0f78();
            dest_idx = (int *)ui_controls_0f78();
            func_0x00019e2a();
            func_0x0001b889();
            func_0x00019760();
            map_view_0077();
            ui_controls_0f78();
            ui_controls_101a();
            ui_controls_0f78();
            ui_controls_101a();
            func_0x00014b08();
            squadron_render_target_box();
          }
        }
      }
    }
    if ((g_squadron_view_flags >> 6 & 1) != 0) {
      func_0x0000aa4e();
      for (flight_loop_idx = 0; flight_loop_idx < *(int *)(g_render_squadron_idx * 2 + -0x262e);
          flight_loop_idx = flight_loop_idx + 1) {
        calc_delta4 = g_render_squadron_idx * 0x7c0 + -0x4218;
        p_flight_slot = (int *)(calc_delta4 + flight_loop_idx * 0x7c);
        if (*p_flight_slot != 0) {
          calc_delta1 = p_flight_slot[0x17];
          if (0 < flight_loop_idx) {
            if (*(int *)(calc_delta4 + (flight_loop_idx + -1) * 0x7c) == 4) {
              p_char_next = (code *)swi(0x3f);
              char_delta3 = (*p_char_next)();
              (&stack0x1ac2)[(int)dest_idx] = (&stack0x1ac2)[(int)dest_idx] + char_delta3;
            }
            else {
              ui_controls_0f78();
              ui_controls_0f78();
              func_0x00019e2a();
              func_0x0001b889();
              func_0x00019760();
              flight_dist = map_view_0077();
              if (9 < flight_dist) {
                ui_controls_0f78();
                ui_controls_101a();
                ui_controls_0f78();
                ui_controls_101a();
                func_0x00014b08();
              }
            }
          }
          calc_delta4 = *(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + flight_loop_idx * 0x7c);
          if (calc_delta4 == 1) {
            squadron_render_target_box();
          }
          else if (calc_delta4 == 3) {
            squadron_render_flight_triangle();
          }
          else {
            squadron_render_waypoint_crosshair();
          }
          func_0x00014527();
          dest_idx = (int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + flight_loop_idx * 0x7c);
          if ((0 < flight_loop_idx) && (*dest_idx != 4)) {
            dest_idx = (int *)(calc_delta1 - dest_idx[0x1b]);
            ui_controls_0f78();
            ui_controls_0f78();
            func_0x00019e2a();
            func_0x0001b889();
            func_0x00019760();
            flight_dist = map_view_0077();
            if (10 < flight_dist) {
              ui_controls_0f78();
              ui_controls_101a();
              ui_controls_0f78();
              ui_controls_101a();
              calc_delta4 = g_render_squadron_idx * 0x7c0 + -0x4218 + flight_loop_idx * 0x7c;
              char_val6 = '\0';
              p_char_next = (code *)swi(0x3f);
              char_delta3 = (*p_char_next)();
              (&stack0x1cc2)[(int)dest_idx] =
                   (&stack0x1cc2)[(int)dest_idx] + ((char_delta3 - *(char *)(calc_delta4 + 0x7c0)) - char_val6);
            }
          }
        }
      }
      if (*(int *)(g_render_squadron_idx * 2 + -0x260c) != 0) {
        ui_controls_0f78();
        ui_controls_0f78();
        func_0x00019e2a();
        func_0x0001b889();
        ui_controls_25df();
        map_view_0077();
        ui_controls_0f78();
        ui_controls_101a();
        ui_controls_0f78();
        ui_controls_101a();
        func_0x00014b08();
        squadron_render_target_box();
      }
    }
    return;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render targeting box symbol on tactical map
 *
 * Draws 20x20 pixel target bounding box with corner crosshairs at screen coordinates (center_x, center_y).
 *
 * @param caller_cs Calling code segment context.
 * @param center_x Horizontal center pixel coordinate.
 * @param center_y Vertical center pixel coordinate.
 *
 * Address: c000:b1c4 (far)
 */
// Function: squadron_render_target_box (squadron_command_b1c4 at c000:b1c4)

void squadron_render_target_box(undefined2 caller_cs,int center_x,int center_y)

{
  int calc_delta1;
  int min_x;
  int min_y;
  int calc_delta4;
  
  calc_delta1 = center_y + -10;
  calc_delta4 = center_x + -10;
  func_0x00014b08();
  min_y = center_x + 10;
  func_0x00014b08(0x14b0,center_x + 5,calc_delta1,min_y,calc_delta1);
  min_x = center_y + 10;
  func_0x00014b08(0x14b0,calc_delta4,min_x,center_x + -5,min_x);
  func_0x00014b08(0x14b0,center_x + 5,min_x,min_y,min_x);
  func_0x00014b08(0x14b0,calc_delta4,calc_delta1,calc_delta4,center_y + -5);
  func_0x00014b08(0x14b0,calc_delta4,center_y + 5,calc_delta4,min_x);
  func_0x00014b08(0x14b0,min_y,calc_delta1,min_y,center_y + -5);
  func_0x00014b08(0x14b0,min_y,center_y + 5,min_y,min_x);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render targeting box symbol on tactical map (near variant)
 *
 * Near-callable entry point for squadron_render_target_box.
 * Draws 20x20 pixel target bounding box with corner crosshairs at screen coordinates (center_x, center_y).
 *
 * @param caller_cs Calling code segment context.
 * @param center_x Horizontal center pixel coordinate.
 * @param center_y Vertical center pixel coordinate.
 *
 * Address: c000:b1c5 (near)
 */
// Function: squadron_render_target_box_near (squadron_command_b1c5 at c000:b1c5)

void squadron_render_target_box_near(undefined2 caller_cs,int center_x,int center_y)

{
  int calc_delta1;
  int min_x;
  int min_y;
  int calc_delta4;
  
  calc_delta1 = center_y + -10;
  calc_delta4 = center_x + -10;
  func_0x00014b08();
  min_y = center_x + 10;
  func_0x00014b08(0x14b0,center_x + 5,calc_delta1,min_y,calc_delta1);
  min_x = center_y + 10;
  func_0x00014b08(0x14b0,calc_delta4,min_x,center_x + -5,min_x);
  func_0x00014b08(0x14b0,center_x + 5,min_x,min_y,min_x);
  func_0x00014b08(0x14b0,calc_delta4,calc_delta1,calc_delta4,center_y + -5);
  func_0x00014b08(0x14b0,calc_delta4,center_y + 5,calc_delta4,min_x);
  func_0x00014b08(0x14b0,min_y,calc_delta1,min_y,center_y + -5);
  func_0x00014b08(0x14b0,min_y,center_y + 5,min_y,min_x);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render flight waypoint triangle marker on tactical map
 *
 * Draws inverted triangular waypoint symbol representing an active flight position or route node.
 *
 * @param caller_cs Calling code segment context.
 * @param apex_x Horizontal apex pixel coordinate.
 * @param apex_y Vertical apex pixel coordinate.
 *
 * Address: c000:b2aa (far)
 */
// Function: squadron_render_flight_triangle (squadron_command_b2aa at c000:b2aa)

void squadron_render_flight_triangle(undefined2 caller_cs,int apex_x,int apex_y)

{
  int calc_delta1;
  
  calc_delta1 = apex_y + 8;
  func_0x00014b08();
  func_0x00014b08(0x14b0,apex_x + -10,calc_delta1,apex_x + 10,calc_delta1);
  func_0x00014b08(0x14b0,apex_x + 10,calc_delta1,apex_x,apex_y + -0xc);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render flight waypoint triangle marker on tactical map (near variant)
 *
 * Near-callable entry point for squadron_render_flight_triangle.
 * Draws inverted triangular waypoint symbol representing an active flight position or route node.
 *
 * @param caller_cs Calling code segment context.
 * @param apex_x Horizontal apex pixel coordinate.
 * @param apex_y Vertical apex pixel coordinate.
 *
 * Address: c000:b2ab (near)
 */
// Function: squadron_render_flight_triangle_near (squadron_command_b2ab at c000:b2ab)

void squadron_render_flight_triangle_near(undefined2 caller_cs,int apex_x,int apex_y)

{
  int calc_delta1;
  
  calc_delta1 = apex_y + 8;
  func_0x00014b08();
  func_0x00014b08(0x14b0,apex_x + -10,calc_delta1,apex_x + 10,calc_delta1);
  func_0x00014b08(0x14b0,apex_x + 10,calc_delta1,apex_x,apex_y + -0xc);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render circular reticle and crosshair symbol on tactical map
 *
 * Draws 16x16 circular target reticle with 4 directional crosshair ticks at screen coordinates (center_x, center_y).
 *
 * @param caller_cs Calling code segment context.
 * @param center_x Horizontal center pixel coordinate.
 * @param center_y Vertical center pixel coordinate.
 *
 * Address: c000:b313 (far)
 */
// Function: squadron_render_waypoint_crosshair (squadron_command_b313 at c000:b313)

void squadron_render_waypoint_crosshair(undefined2 caller_cs,int center_x,int center_y)

{
  int calc_delta1;
  
  calc_delta1 = center_y + 8;
  func_0x00013a58();
  func_0x00013a58(0x13a5,center_x + -1,calc_delta1);
  func_0x00013a58(0x13a5,center_x + -2,calc_delta1);
  func_0x00013a58(0x13a5,center_x + -3,center_y + 7);
  func_0x00013a58(0x13a5,center_x + 1,calc_delta1);
  func_0x00013a58(0x13a5,center_x + 2,calc_delta1);
  func_0x00013a58(0x13a5,center_x + 3,center_y + 7);
  calc_delta1 = center_y + -8;
  func_0x00013a58(0x13a5,center_x,calc_delta1);
  func_0x00013a58(0x13a5,center_x + -1,calc_delta1);
  func_0x00013a58(0x13a5,center_x + -2,calc_delta1);
  func_0x00013a58(0x13a5,center_x + -3,center_y + -7);
  func_0x00013a58(0x13a5,center_x + 1,calc_delta1);
  func_0x00013a58(0x13a5,center_x + 2,calc_delta1);
  func_0x00013a58(0x13a5,center_x + 3,center_y + -7);
  calc_delta1 = center_x + -8;
  func_0x00013a58(0x13a5,calc_delta1,center_y);
  func_0x00013a58(0x13a5,calc_delta1,center_y + -1);
  func_0x00013a58(0x13a5,calc_delta1,center_y + -2);
  func_0x00013a58(0x13a5,center_x + -7,center_y + -3);
  func_0x00013a58(0x13a5,calc_delta1,center_y + 1);
  func_0x00013a58(0x13a5,calc_delta1,center_y + 2);
  func_0x00013a58(0x13a5,center_x + -7,center_y + 3);
  calc_delta1 = center_x + 8;
  func_0x00013a58(0x13a5,calc_delta1,center_y);
  func_0x00013a58(0x13a5,calc_delta1,center_y + -1);
  func_0x00013a58(0x13a5,calc_delta1,center_y + -2);
  func_0x00013a58(0x13a5,center_x + 7,center_y + -3);
  func_0x00013a58(0x13a5,calc_delta1,center_y + 1);
  func_0x00013a58(0x13a5,calc_delta1,center_y + 2);
  func_0x00013a58(0x13a5,center_x + 7,center_y + 3);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render circular reticle and crosshair symbol on tactical map (near variant)
 *
 * Near-callable entry point for squadron_render_waypoint_crosshair.
 * Draws 16x16 circular target reticle with 4 directional crosshair ticks at screen coordinates (center_x, center_y).
 *
 * @param caller_cs Calling code segment context.
 * @param center_x Horizontal center pixel coordinate.
 * @param center_y Vertical center pixel coordinate.
 *
 * Address: c000:b314 (near)
 */
// Function: squadron_render_waypoint_crosshair_near (squadron_command_b314 at c000:b314)

void squadron_render_waypoint_crosshair_near(undefined2 caller_cs,int center_x,int center_y)

{
  int calc_delta1;
  
  calc_delta1 = center_y + 8;
  func_0x00013a58();
  func_0x00013a58(0x13a5,center_x + -1,calc_delta1);
  func_0x00013a58(0x13a5,center_x + -2,calc_delta1);
  func_0x00013a58(0x13a5,center_x + -3,center_y + 7);
  func_0x00013a58(0x13a5,center_x + 1,calc_delta1);
  func_0x00013a58(0x13a5,center_x + 2,calc_delta1);
  func_0x00013a58(0x13a5,center_x + 3,center_y + 7);
  calc_delta1 = center_y + -8;
  func_0x00013a58(0x13a5,center_x,calc_delta1);
  func_0x00013a58(0x13a5,center_x + -1,calc_delta1);
  func_0x00013a58(0x13a5,center_x + -2,calc_delta1);
  func_0x00013a58(0x13a5,center_x + -3,center_y + -7);
  func_0x00013a58(0x13a5,center_x + 1,calc_delta1);
  func_0x00013a58(0x13a5,center_x + 2,calc_delta1);
  func_0x00013a58(0x13a5,center_x + 3,center_y + -7);
  calc_delta1 = center_x + -8;
  func_0x00013a58(0x13a5,calc_delta1,center_y);
  func_0x00013a58(0x13a5,calc_delta1,center_y + -1);
  func_0x00013a58(0x13a5,calc_delta1,center_y + -2);
  func_0x00013a58(0x13a5,center_x + -7,center_y + -3);
  func_0x00013a58(0x13a5,calc_delta1,center_y + 1);
  func_0x00013a58(0x13a5,calc_delta1,center_y + 2);
  func_0x00013a58(0x13a5,center_x + -7,center_y + 3);
  calc_delta1 = center_x + 8;
  func_0x00013a58(0x13a5,calc_delta1,center_y);
  func_0x00013a58(0x13a5,calc_delta1,center_y + -1);
  func_0x00013a58(0x13a5,calc_delta1,center_y + -2);
  func_0x00013a58(0x13a5,center_x + 7,center_y + -3);
  func_0x00013a58(0x13a5,calc_delta1,center_y + 1);
  func_0x00013a58(0x13a5,calc_delta1,center_y + 2);
  func_0x00013a58(0x13a5,center_x + 7,center_y + 3);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Hit-test mouse click against squadron flight waypoints
 *
 * Tests mouse click coordinates against all waypoints of active squadron within 12-pixel proximity threshold.
 *
 * @param caller_cs Calling code segment context.
 * @param p_click_coords Pointer to mouse click screen coordinate pair (X, Y).
 *
 * Address: c000:b539 (far)
 */
// Function: squadron_hit_test_flight_waypoint (squadron_command_b539 at c000:b539)

/* WARNING: Instruction at (ram,0x000cb8f1) overlaps instruction at (ram,0x000cb8f0)
    */

void squadron_hit_test_flight_waypoint(undefined2 caller_cs,int *p_click_coords)

{
  byte *p_byte_dest;
  uint coord_val;
  int min_y;
  int calc_delta4;
  int calc_delta5;
  code *p_swi_proc;
  bool is_hit_found;
  char char_val8;
  uint coord_diff;
  int calc_offset10;
  int *p_mouse_coords;
  int *p_flight_count;
  int dist_dy;
  int stack_parent_bp;
  undefined2 *p_stack_frame;
  int *src_idx;
  undefined1 *dest_idx;
  undefined2 arg_segment;
  undefined2 code_seg;
  undefined2 stack_seg;
  undefined2 data_seg;
  bool is_diff_non_zero;
  byte temp_b17;
  undefined1 temp_u18;
  undefined1 temp_u19;
  undefined2 stack_val_4e;
  undefined2 stack_val_4c;
  undefined2 stack_val_4a;
  undefined2 stack_val_48;
  undefined2 stack_val_46;
  int wp_y_diff;
  uint wp_x_diff;
  int flight_search_idx;
  uint selected_sqn_idx;
  undefined2 stack_bp_save;
  
  p_stack_frame = &stack_bp_save;
  stack_bp_save = stack_parent_bp + 1;
  arg_segment = (undefined2)((ulong)p_click_coords >> 0x10);
  p_mouse_coords = (int *)p_click_coords;
  is_hit_found = false;
  calc_offset10 = 0xc;
  if ((g_squadron_view_flags >> 0xc & 1) == 0) {
    p_flight_count = (int *)(g_render_squadron_idx * 2);
    flight_search_idx = p_flight_count[-0x1317];
    while (flight_search_idx = flight_search_idx + -1, -1 < flight_search_idx) {
      dist_dy = g_render_squadron_idx * 0x7c0 + -0x4218 + flight_search_idx * 0x7c;
      wp_y_diff = *(int *)(dist_dy + 0x30);
      wp_x_diff = *(uint *)(dist_dy + 0x2e);
      coord_val = p_mouse_coords[1];
      coord_diff = wp_x_diff - coord_val;
      calc_offset10 = (wp_y_diff - ((int)coord_val >> 0xf)) - (uint)(wp_x_diff < coord_val);
      dest_idx = (undefined1 *)0x0;
      if ((calc_offset10 < 1) && (calc_offset10 < 0)) {
        is_diff_non_zero = coord_diff != 0;
        coord_diff = -coord_diff;
        calc_offset10 = -(uint)is_diff_non_zero - calc_offset10;
      }
      if ((calc_offset10 < 1) && ((calc_offset10 < 0 || (coord_diff < 0xc)))) {
        wp_y_diff = *(int *)(dist_dy + 0x34);
        wp_x_diff = *(uint *)(dist_dy + 0x32);
        coord_val = p_mouse_coords[2];
        coord_diff = wp_x_diff - coord_val;
        dist_dy = (wp_y_diff - ((int)coord_val >> 0xf)) - (uint)(wp_x_diff < coord_val);
        if ((dist_dy < 1) && (dist_dy < 0)) {
          is_diff_non_zero = coord_diff != 0;
          coord_diff = -coord_diff;
          dist_dy = -(uint)is_diff_non_zero - dist_dy;
        }
        p_flight_count = (int *)0xc;
        calc_offset10 = 0;
        if ((dist_dy < 1) && ((dist_dy < 0 || (coord_diff < 0xc)))) {
          is_hit_found = true;
          selected_sqn_idx = g_render_squadron_idx;
          src_idx = p_mouse_coords;
          break;
        }
      }
      p_flight_count = (int *)0xc;
      calc_offset10 = 0;
      src_idx = p_mouse_coords;
    }
  }
  else {
    p_flight_count = p_mouse_coords;
    for (selected_sqn_idx = g_render_squadron_idx; (int)selected_sqn_idx < g_active_airfield_max_idx; selected_sqn_idx = selected_sqn_idx + 1) {
      p_flight_count = (int *)(selected_sqn_idx * 2);
      flight_search_idx = p_flight_count[-0x1317];
      while (flight_search_idx = flight_search_idx + -1, -1 < flight_search_idx) {
        dist_dy = selected_sqn_idx * 0x7c0 + -0x4218 + flight_search_idx * 0x7c;
        wp_y_diff = *(int *)(dist_dy + 0x30);
        wp_x_diff = *(uint *)(dist_dy + 0x2e);
        coord_val = p_mouse_coords[1];
        coord_diff = wp_x_diff - coord_val;
        calc_offset10 = (wp_y_diff - ((int)coord_val >> 0xf)) - (uint)(wp_x_diff < coord_val);
        dest_idx = (undefined1 *)0x0;
        if ((calc_offset10 < 1) && (calc_offset10 < 0)) {
          is_diff_non_zero = coord_diff != 0;
          coord_diff = -coord_diff;
          calc_offset10 = -(uint)is_diff_non_zero - calc_offset10;
        }
        if ((calc_offset10 < 1) && ((calc_offset10 < 0 || (coord_diff < 0xc)))) {
          wp_y_diff = *(int *)(dist_dy + 0x34);
          wp_x_diff = *(uint *)(dist_dy + 0x32);
          coord_val = p_mouse_coords[2];
          coord_diff = wp_x_diff - coord_val;
          dist_dy = (wp_y_diff - ((int)coord_val >> 0xf)) - (uint)(wp_x_diff < coord_val);
          if ((dist_dy < 1) && (dist_dy < 0)) {
            is_diff_non_zero = coord_diff != 0;
            coord_diff = -coord_diff;
            dist_dy = -(uint)is_diff_non_zero - dist_dy;
          }
          p_flight_count = (int *)0xc;
          calc_offset10 = 0;
          if ((dist_dy < 1) && ((dist_dy < 0 || (coord_diff < 0xc)))) {
            is_hit_found = true;
            src_idx = p_mouse_coords;
            break;
          }
        }
        p_flight_count = (int *)0xc;
        calc_offset10 = 0;
        src_idx = p_mouse_coords;
      }
      if (is_hit_found) break;
    }
    if (!is_hit_found) {
      for (selected_sqn_idx = g_active_airfield_min_idx; (int)selected_sqn_idx < g_render_squadron_idx; selected_sqn_idx = selected_sqn_idx + 1)
      {
        p_flight_count = (int *)(selected_sqn_idx * 2);
        flight_search_idx = p_flight_count[-0x1317];
        while (flight_search_idx = flight_search_idx + -1, -1 < flight_search_idx) {
          dist_dy = selected_sqn_idx * 0x7c0 + -0x4218 + flight_search_idx * 0x7c;
          wp_y_diff = *(int *)(dist_dy + 0x30);
          wp_x_diff = *(uint *)(dist_dy + 0x2e);
          coord_val = p_mouse_coords[1];
          coord_diff = wp_x_diff - coord_val;
          calc_offset10 = (wp_y_diff - ((int)coord_val >> 0xf)) - (uint)(wp_x_diff < coord_val);
          dest_idx = (undefined1 *)0x0;
          if ((calc_offset10 < 1) && (calc_offset10 < 0)) {
            is_diff_non_zero = coord_diff != 0;
            coord_diff = -coord_diff;
            calc_offset10 = -(uint)is_diff_non_zero - calc_offset10;
          }
          if ((calc_offset10 < 1) && ((calc_offset10 < 0 || (coord_diff < 0xc)))) {
            wp_y_diff = *(int *)(dist_dy + 0x34);
            wp_x_diff = *(uint *)(dist_dy + 0x32);
            coord_val = p_mouse_coords[2];
            coord_diff = wp_x_diff - coord_val;
            dist_dy = (wp_y_diff - ((int)coord_val >> 0xf)) - (uint)(wp_x_diff < coord_val);
            if ((dist_dy < 1) && (dist_dy < 0)) {
              is_diff_non_zero = coord_diff != 0;
              coord_diff = -coord_diff;
              dist_dy = -(uint)is_diff_non_zero - dist_dy;
            }
            p_flight_count = (int *)0xc;
            calc_offset10 = 0;
            if ((dist_dy < 1) && ((dist_dy < 0 || (coord_diff < 0xc)))) {
              is_hit_found = true;
              src_idx = p_mouse_coords;
              break;
            }
          }
          p_flight_count = (int *)0xc;
          calc_offset10 = 0;
          src_idx = p_mouse_coords;
        }
        if (is_hit_found) break;
      }
    }
  }
  if (is_hit_found) {
    if (g_render_squadron_idx != selected_sqn_idx) {
      wp_x_diff = selected_sqn_idx;
      p_swi_proc = (code *)swi(0x3f);
      (*p_swi_proc)();
    }
    g_render_target_idx = flight_search_idx;
    p_swi_proc = (code *)swi(0x3f);
    char_val8 = (*p_swi_proc)();
    dest_idx = dest_idx + 1;
    *(char *)((int)p_flight_count + (int)src_idx) = *(char *)((int)p_flight_count + (int)src_idx) + char_val8;
    p_swi_proc = (code *)swi(0x3f);
    calc_offset10 = (*p_swi_proc)();
    src_idx = (int *)((int)src_idx + 1);
    (&stack0x0cdb)[(int)src_idx] = (&stack0x0cdb)[(int)src_idx] | (byte)p_flight_count;
  }
  if (*p_click_coords == 3) {
    if (flight_search_idx < 0) {
      return;
    }
    wp_x_diff = 0;
    wp_y_diff = 0x12;
    stack_val_46 = 1;
    stack_val_48 = 9;
    stack_val_4a = 0x1d;
    stack_val_4c = uRam000407a2;
    stack_val_4e = uRam000407a0;
    code_seg = 0xf40;
    func_0x0000f7e2();
    temp_b17 = (undefined1 *)0xfff1 < &stack_val_4e;
    p_swi_proc = (code *)swi(0x3f);
    (*p_swi_proc)();
    p_stack_frame = (undefined2 *)((int)&stack_bp_save + (-(uint)temp_b17 - calc_offset10) + 1);
    p_byte_dest = (byte *)((int)p_stack_frame + (int)src_idx);
    *p_byte_dest = *p_byte_dest << 1 | (char)*p_byte_dest < '\0';
  }
  else if (*p_click_coords != 2) {
    return;
  }
  wp_x_diff = code_seg;
  if (*(int *)((int)p_stack_frame + -0x30) < 1) {
    if (*(int *)((int)p_stack_frame + -0x30) == 0) {
      *(undefined2 *)0xcaa = 0;
      *(undefined2 *)0xd9be = *(undefined2 *)((int)p_stack_frame + -0x3a);
      *(undefined2 *)0xd9c0 = *(undefined2 *)((int)p_stack_frame + -0x38);
      arg_segment = uRam000217c8;
      *(undefined2 *)0x18e = uRam000217ca;
      *(undefined2 *)0x18c = arg_segment;
      *(undefined2 *)0xd9c2 = 0x8000;
      *(undefined2 *)0xd9c4 = 0x8000;
      *(undefined2 *)0xd9c6 = 0x8000;
      *(undefined2 *)0xd9c8 = 0x8000;
      wp_y_diff = 0xb98b;
      vga_driver_c34f();
      g_squadron_cursor_x = *(undefined2 *)((int)p_stack_frame + -0x3a);
      g_squadron_cursor_y = *(undefined2 *)((int)p_stack_frame + -0x38);
      wp_y_diff = 0xb99d;
      wp_x_diff = code_seg;
      func_0x0000229a();
      return;
    }
    if (0xe < *(int *)(g_render_squadron_idx * 2 + -0x262e)) {
      return;
    }
    if (*(int *)((int)p_stack_frame + -0x3a) < *(int *)0xd92) {
      return;
    }
    if (*(int *)0xd96 < *(int *)((int)p_stack_frame + -0x3a)) {
      return;
    }
    if (*(int *)((int)p_stack_frame + -0x38) < *(int *)0xd94) {
      return;
    }
    if (*(int *)0xd98 < *(int *)((int)p_stack_frame + -0x38)) {
      return;
    }
    calc_offset10 = *(int *)0xd84;
    min_y = *(int *)0xd8c;
    dist_dy = *(int *)0xd8c;
    calc_delta4 = *(int *)((int)p_stack_frame + -0x3a);
    calc_delta5 = *(int *)0xd80;
    *(int *)((int)p_stack_frame + -2) = dist_dy / 2;
    *(int *)((int)p_stack_frame + -0x34) = (calc_offset10 * min_y + dist_dy / 2 + (calc_delta4 - calc_delta5)) / *(int *)0xd8c
    ;
    *(int *)((int)p_stack_frame + -0x32) =
         (*(int *)0xd86 * *(int *)0xd8c +
         *(int *)((int)p_stack_frame + -2) + (*(int *)((int)p_stack_frame + -0x38) - *(int *)0xd82)) /
         *(int *)0xd8c;
    if (*(int *)((int)p_stack_frame + -0x30) < 0) {
      g_render_target_idx = *(int *)(g_render_squadron_idx * 2 + -0x262e) + -1;
    }
    if (*(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c) == 5) {
      wp_y_diff = 0xba61;
      vga_driver_c24a();
      wp_y_diff = 0xba66;
      wp_x_diff = code_seg;
      vga_driver_c1b7();
      temp_u19 = g_render_squadron_idx < 0;
      *(undefined2 *)(g_render_squadron_idx * 2 + -0x260c) = 0;
      wp_x_diff = 2;
      p_swi_proc = (code *)swi(0x3f);
      (*p_swi_proc)();
      p_swi_proc = (code *)swi(0x3f);
      (*p_swi_proc)();
      if (!(bool)temp_u19) goto LAB_c000_ba93;
    }
    wp_x_diff = 0;
    wp_y_diff = 0;
    stack_val_46 = *(undefined2 *)((int)p_stack_frame + -0x32);
    stack_val_48 = *(undefined2 *)((int)p_stack_frame + -0x34);
LAB_c000_ba93:
    p_swi_proc = (code *)swi(0x3f);
    (*p_swi_proc)();
    if (g_render_target_idx < 1) {
      p_swi_proc = (code *)swi(0x3f);
      (*p_swi_proc)();
    }
    else if (*(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c) == 5) {
      vga_driver_c24a();
      vga_driver_c1b7();
      *(undefined2 *)(g_render_squadron_idx * 2 + -0x260c) = 0;
      g_render_target_idx = g_render_target_idx + -1;
      p_swi_proc = (code *)swi(0x3f);
      (*p_swi_proc)();
      g_render_target_idx = g_render_target_idx + 1;
      p_swi_proc = (code *)swi(0x3f);
      (*p_swi_proc)();
    }
    else {
      p_swi_proc = (code *)swi(0x3f);
      (*p_swi_proc)();
    }
    *(undefined2 *)0xd9c2 = 0x8000;
    *(undefined2 *)0xd9c4 = 0x8000;
    *(undefined2 *)0xd9c6 = 0x8000;
    *(undefined2 *)0xd9c8 = 0x8000;
    *(undefined2 *)0xcaa = 0;
    vga_driver_c34f();
    *(undefined2 *)0xd9be = *(undefined2 *)((int)p_stack_frame + -0x3a);
    *(undefined2 *)0xd9c0 = *(undefined2 *)((int)p_stack_frame + -0x38);
    arg_segment = uRam000217c8;
    *(undefined2 *)0x18e = uRam000217ca;
    *(undefined2 *)0x18c = arg_segment;
    g_squadron_cursor_x = 0x8000;
    g_squadron_cursor_y = 0x8000;
    return;
  }
  if (*(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c) == 5) {
    wp_y_diff = 0xb8bf;
    vga_driver_c24a();
    wp_y_diff = 0xb8c4;
    wp_x_diff = code_seg;
    vga_driver_c1b7();
    temp_u18 = g_render_squadron_idx < 0;
    calc_offset10 = g_render_squadron_idx * 2;
    *(undefined2 *)(calc_offset10 + -0x260c) = 0;
    wp_x_diff = 2;
    p_swi_proc = (code *)swi(0x3f);
    (*p_swi_proc)();
    char_val8 = (char)((uint)calc_offset10 >> 8);
    p_swi_proc = (code *)swi(0x3f);
    temp_u19 = (*p_swi_proc)();
    if (!(bool)temp_u18) {
      *dest_idx = temp_u19;
      *(char *)((int)p_stack_frame + 0x2170) = *(char *)((int)p_stack_frame + 0x2170) + char_val8;
      goto code_r0x000cb8fd;
    }
  }
  *(undefined2 *)0xd9be = *(undefined2 *)((int)p_stack_frame + -0x3a);
  *(undefined2 *)0xd9c0 = *(undefined2 *)((int)p_stack_frame + -0x38);
  *(undefined2 *)0xcaa = 0;
  src_idx = (int *)0x2170;
code_r0x000cb8fd:
  arg_segment = uRam000217c8;
  *(undefined2 *)0x18e = *(undefined2 *)0xca;
  *(undefined2 *)0x18c = arg_segment;
  *(undefined2 *)0xd9c2 = 0x8000;
  *(undefined2 *)0xd9c4 = 0x8000;
  *(undefined2 *)0xd9c6 = 0x8000;
  *(undefined2 *)0xd9c8 = 0x8000;
  wp_y_diff = 0xb92d;
  wp_x_diff = code_seg;
  vga_driver_c34f();
  g_squadron_cursor_x = *(undefined2 *)((int)p_stack_frame + -0x3a);
  g_squadron_cursor_y = *(undefined2 *)((int)p_stack_frame + -0x38);
  wp_y_diff = 0xb93f;
  wp_x_diff = code_seg;
  func_0x0000229a();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Hit-test mouse click against squadron flight waypoints (near variant)
 *
 * Near-callable entry point for squadron_hit_test_flight_waypoint.
 * Tests mouse click coordinates against all waypoints of active squadron within 12-pixel proximity threshold.
 *
 * @param caller_cs Calling code segment context.
 * @param p_click_coords Pointer to mouse click screen coordinate pair (X, Y).
 *
 * Address: c000:b53a (near)
 */
// Function: squadron_hit_test_flight_waypoint_near (squadron_command_b53a at c000:b53a)

/* WARNING: Instruction at (ram,0x000cb8f1) overlaps instruction at (ram,0x000cb8f0)
    */

void squadron_hit_test_flight_waypoint_near(undefined2 caller_cs,int *p_click_coords)

{
  byte *p_byte_dest;
  uint coord_val;
  int min_y;
  int calc_delta4;
  int calc_delta5;
  code *p_swi_proc;
  bool is_hit_found;
  char char_val8;
  uint coord_diff;
  int calc_offset10;
  int *p_mouse_coords;
  int *p_flight_count;
  int dist_dy;
  undefined1 *p_stack_frame;
  int *src_idx;
  undefined1 *dest_idx;
  undefined2 arg_segment;
  undefined2 code_seg;
  undefined2 stack_seg;
  undefined2 data_seg;
  bool is_diff_non_zero;
  byte temp_b17;
  undefined1 temp_u18;
  undefined1 temp_u19;
  undefined2 stack_val_4e;
  undefined2 stack_val_4c;
  undefined2 stack_val_4a;
  undefined2 stack_val_48;
  undefined2 stack_val_46;
  int wp_y_diff;
  uint wp_x_diff;
  int flight_search_idx;
  uint selected_sqn_idx;
  
  p_stack_frame = &stack0xfffe;
  arg_segment = (undefined2)((ulong)p_click_coords >> 0x10);
  p_mouse_coords = (int *)p_click_coords;
  is_hit_found = false;
  calc_offset10 = 0xc;
  if ((g_squadron_view_flags >> 0xc & 1) == 0) {
    p_flight_count = (int *)(g_render_squadron_idx * 2);
    flight_search_idx = p_flight_count[-0x1317];
    while (flight_search_idx = flight_search_idx + -1, -1 < flight_search_idx) {
      dist_dy = g_render_squadron_idx * 0x7c0 + -0x4218 + flight_search_idx * 0x7c;
      wp_y_diff = *(int *)(dist_dy + 0x30);
      wp_x_diff = *(uint *)(dist_dy + 0x2e);
      coord_val = p_mouse_coords[1];
      coord_diff = wp_x_diff - coord_val;
      calc_offset10 = (wp_y_diff - ((int)coord_val >> 0xf)) - (uint)(wp_x_diff < coord_val);
      dest_idx = (undefined1 *)0x0;
      if ((calc_offset10 < 1) && (calc_offset10 < 0)) {
        is_diff_non_zero = coord_diff != 0;
        coord_diff = -coord_diff;
        calc_offset10 = -(uint)is_diff_non_zero - calc_offset10;
      }
      if ((calc_offset10 < 1) && ((calc_offset10 < 0 || (coord_diff < 0xc)))) {
        wp_y_diff = *(int *)(dist_dy + 0x34);
        wp_x_diff = *(uint *)(dist_dy + 0x32);
        coord_val = p_mouse_coords[2];
        coord_diff = wp_x_diff - coord_val;
        dist_dy = (wp_y_diff - ((int)coord_val >> 0xf)) - (uint)(wp_x_diff < coord_val);
        if ((dist_dy < 1) && (dist_dy < 0)) {
          is_diff_non_zero = coord_diff != 0;
          coord_diff = -coord_diff;
          dist_dy = -(uint)is_diff_non_zero - dist_dy;
        }
        p_flight_count = (int *)0xc;
        calc_offset10 = 0;
        if ((dist_dy < 1) && ((dist_dy < 0 || (coord_diff < 0xc)))) {
          is_hit_found = true;
          selected_sqn_idx = g_render_squadron_idx;
          src_idx = p_mouse_coords;
          break;
        }
      }
      p_flight_count = (int *)0xc;
      calc_offset10 = 0;
      src_idx = p_mouse_coords;
    }
  }
  else {
    p_flight_count = p_mouse_coords;
    for (selected_sqn_idx = g_render_squadron_idx; (int)selected_sqn_idx < g_active_airfield_max_idx; selected_sqn_idx = selected_sqn_idx + 1) {
      p_flight_count = (int *)(selected_sqn_idx * 2);
      flight_search_idx = p_flight_count[-0x1317];
      while (flight_search_idx = flight_search_idx + -1, -1 < flight_search_idx) {
        dist_dy = selected_sqn_idx * 0x7c0 + -0x4218 + flight_search_idx * 0x7c;
        wp_y_diff = *(int *)(dist_dy + 0x30);
        wp_x_diff = *(uint *)(dist_dy + 0x2e);
        coord_val = p_mouse_coords[1];
        coord_diff = wp_x_diff - coord_val;
        calc_offset10 = (wp_y_diff - ((int)coord_val >> 0xf)) - (uint)(wp_x_diff < coord_val);
        dest_idx = (undefined1 *)0x0;
        if ((calc_offset10 < 1) && (calc_offset10 < 0)) {
          is_diff_non_zero = coord_diff != 0;
          coord_diff = -coord_diff;
          calc_offset10 = -(uint)is_diff_non_zero - calc_offset10;
        }
        if ((calc_offset10 < 1) && ((calc_offset10 < 0 || (coord_diff < 0xc)))) {
          wp_y_diff = *(int *)(dist_dy + 0x34);
          wp_x_diff = *(uint *)(dist_dy + 0x32);
          coord_val = p_mouse_coords[2];
          coord_diff = wp_x_diff - coord_val;
          dist_dy = (wp_y_diff - ((int)coord_val >> 0xf)) - (uint)(wp_x_diff < coord_val);
          if ((dist_dy < 1) && (dist_dy < 0)) {
            is_diff_non_zero = coord_diff != 0;
            coord_diff = -coord_diff;
            dist_dy = -(uint)is_diff_non_zero - dist_dy;
          }
          p_flight_count = (int *)0xc;
          calc_offset10 = 0;
          if ((dist_dy < 1) && ((dist_dy < 0 || (coord_diff < 0xc)))) {
            is_hit_found = true;
            src_idx = p_mouse_coords;
            break;
          }
        }
        p_flight_count = (int *)0xc;
        calc_offset10 = 0;
        src_idx = p_mouse_coords;
      }
      if (is_hit_found) break;
    }
    if (!is_hit_found) {
      for (selected_sqn_idx = g_active_airfield_min_idx; (int)selected_sqn_idx < g_render_squadron_idx; selected_sqn_idx = selected_sqn_idx + 1)
      {
        p_flight_count = (int *)(selected_sqn_idx * 2);
        flight_search_idx = p_flight_count[-0x1317];
        while (flight_search_idx = flight_search_idx + -1, -1 < flight_search_idx) {
          dist_dy = selected_sqn_idx * 0x7c0 + -0x4218 + flight_search_idx * 0x7c;
          wp_y_diff = *(int *)(dist_dy + 0x30);
          wp_x_diff = *(uint *)(dist_dy + 0x2e);
          coord_val = p_mouse_coords[1];
          coord_diff = wp_x_diff - coord_val;
          calc_offset10 = (wp_y_diff - ((int)coord_val >> 0xf)) - (uint)(wp_x_diff < coord_val);
          dest_idx = (undefined1 *)0x0;
          if ((calc_offset10 < 1) && (calc_offset10 < 0)) {
            is_diff_non_zero = coord_diff != 0;
            coord_diff = -coord_diff;
            calc_offset10 = -(uint)is_diff_non_zero - calc_offset10;
          }
          if ((calc_offset10 < 1) && ((calc_offset10 < 0 || (coord_diff < 0xc)))) {
            wp_y_diff = *(int *)(dist_dy + 0x34);
            wp_x_diff = *(uint *)(dist_dy + 0x32);
            coord_val = p_mouse_coords[2];
            coord_diff = wp_x_diff - coord_val;
            dist_dy = (wp_y_diff - ((int)coord_val >> 0xf)) - (uint)(wp_x_diff < coord_val);
            if ((dist_dy < 1) && (dist_dy < 0)) {
              is_diff_non_zero = coord_diff != 0;
              coord_diff = -coord_diff;
              dist_dy = -(uint)is_diff_non_zero - dist_dy;
            }
            p_flight_count = (int *)0xc;
            calc_offset10 = 0;
            if ((dist_dy < 1) && ((dist_dy < 0 || (coord_diff < 0xc)))) {
              is_hit_found = true;
              src_idx = p_mouse_coords;
              break;
            }
          }
          p_flight_count = (int *)0xc;
          calc_offset10 = 0;
          src_idx = p_mouse_coords;
        }
        if (is_hit_found) break;
      }
    }
  }
  if (is_hit_found) {
    if (g_render_squadron_idx != selected_sqn_idx) {
      wp_x_diff = selected_sqn_idx;
      p_swi_proc = (code *)swi(0x3f);
      (*p_swi_proc)();
    }
    g_render_target_idx = flight_search_idx;
    p_swi_proc = (code *)swi(0x3f);
    char_val8 = (*p_swi_proc)();
    dest_idx = dest_idx + 1;
    *(char *)((int)p_flight_count + (int)src_idx) = *(char *)((int)p_flight_count + (int)src_idx) + char_val8;
    p_swi_proc = (code *)swi(0x3f);
    calc_offset10 = (*p_swi_proc)();
    src_idx = (int *)((int)src_idx + 1);
    (&stack0x0cdb)[(int)src_idx] = (&stack0x0cdb)[(int)src_idx] | (byte)p_flight_count;
  }
  if (*p_click_coords == 3) {
    if (flight_search_idx < 0) {
      return;
    }
    wp_x_diff = 0;
    wp_y_diff = 0x12;
    stack_val_46 = 1;
    stack_val_48 = 9;
    stack_val_4a = 0x1d;
    stack_val_4c = uRam000407a2;
    stack_val_4e = uRam000407a0;
    code_seg = 0xf40;
    func_0x0000f7e2();
    temp_b17 = (undefined1 *)0xfff1 < &stack_val_4e;
    p_swi_proc = (code *)swi(0x3f);
    (*p_swi_proc)();
    p_stack_frame = &stack0xffff + (-(uint)temp_b17 - calc_offset10);
    p_byte_dest = p_stack_frame + (int)src_idx;
    *p_byte_dest = *p_byte_dest << 1 | (char)*p_byte_dest < '\0';
  }
  else if (*p_click_coords != 2) {
    return;
  }
  wp_x_diff = code_seg;
  if (*(int *)(p_stack_frame + -0x30) < 1) {
    if (*(int *)(p_stack_frame + -0x30) == 0) {
      *(undefined2 *)0xcaa = 0;
      *(undefined2 *)0xd9be = *(undefined2 *)(p_stack_frame + -0x3a);
      *(undefined2 *)0xd9c0 = *(undefined2 *)(p_stack_frame + -0x38);
      arg_segment = uRam000217c8;
      *(undefined2 *)0x18e = uRam000217ca;
      *(undefined2 *)0x18c = arg_segment;
      *(undefined2 *)0xd9c2 = 0x8000;
      *(undefined2 *)0xd9c4 = 0x8000;
      *(undefined2 *)0xd9c6 = 0x8000;
      *(undefined2 *)0xd9c8 = 0x8000;
      wp_y_diff = 0xb98b;
      vga_driver_c34f();
      g_squadron_cursor_x = *(undefined2 *)(p_stack_frame + -0x3a);
      g_squadron_cursor_y = *(undefined2 *)(p_stack_frame + -0x38);
      wp_y_diff = 0xb99d;
      wp_x_diff = code_seg;
      func_0x0000229a();
      return;
    }
    if (0xe < *(int *)(g_render_squadron_idx * 2 + -0x262e)) {
      return;
    }
    if (*(int *)(p_stack_frame + -0x3a) < *(int *)0xd92) {
      return;
    }
    if (*(int *)0xd96 < *(int *)(p_stack_frame + -0x3a)) {
      return;
    }
    if (*(int *)(p_stack_frame + -0x38) < *(int *)0xd94) {
      return;
    }
    if (*(int *)0xd98 < *(int *)(p_stack_frame + -0x38)) {
      return;
    }
    calc_offset10 = *(int *)0xd84;
    min_y = *(int *)0xd8c;
    dist_dy = *(int *)0xd8c;
    calc_delta4 = *(int *)(p_stack_frame + -0x3a);
    calc_delta5 = *(int *)0xd80;
    *(int *)(p_stack_frame + -2) = dist_dy / 2;
    *(int *)(p_stack_frame + -0x34) = (calc_offset10 * min_y + dist_dy / 2 + (calc_delta4 - calc_delta5)) / *(int *)0xd8c;
    *(int *)(p_stack_frame + -0x32) =
         (*(int *)0xd86 * *(int *)0xd8c +
         *(int *)(p_stack_frame + -2) + (*(int *)(p_stack_frame + -0x38) - *(int *)0xd82)) / *(int *)0xd8c;
    if (*(int *)(p_stack_frame + -0x30) < 0) {
      g_render_target_idx = *(int *)(g_render_squadron_idx * 2 + -0x262e) + -1;
    }
    if (*(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c) == 5) {
      wp_y_diff = 0xba61;
      vga_driver_c24a();
      wp_y_diff = 0xba66;
      wp_x_diff = code_seg;
      vga_driver_c1b7();
      temp_u19 = g_render_squadron_idx < 0;
      *(undefined2 *)(g_render_squadron_idx * 2 + -0x260c) = 0;
      wp_x_diff = 2;
      p_swi_proc = (code *)swi(0x3f);
      (*p_swi_proc)();
      p_swi_proc = (code *)swi(0x3f);
      (*p_swi_proc)();
      if (!(bool)temp_u19) goto LAB_c000_ba93;
    }
    wp_x_diff = 0;
    wp_y_diff = 0;
    stack_val_46 = *(undefined2 *)(p_stack_frame + -0x32);
    stack_val_48 = *(undefined2 *)(p_stack_frame + -0x34);
LAB_c000_ba93:
    p_swi_proc = (code *)swi(0x3f);
    (*p_swi_proc)();
    if (g_render_target_idx < 1) {
      p_swi_proc = (code *)swi(0x3f);
      (*p_swi_proc)();
    }
    else if (*(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c) == 5) {
      vga_driver_c24a();
      vga_driver_c1b7();
      *(undefined2 *)(g_render_squadron_idx * 2 + -0x260c) = 0;
      g_render_target_idx = g_render_target_idx + -1;
      p_swi_proc = (code *)swi(0x3f);
      (*p_swi_proc)();
      g_render_target_idx = g_render_target_idx + 1;
      p_swi_proc = (code *)swi(0x3f);
      (*p_swi_proc)();
    }
    else {
      p_swi_proc = (code *)swi(0x3f);
      (*p_swi_proc)();
    }
    *(undefined2 *)0xd9c2 = 0x8000;
    *(undefined2 *)0xd9c4 = 0x8000;
    *(undefined2 *)0xd9c6 = 0x8000;
    *(undefined2 *)0xd9c8 = 0x8000;
    *(undefined2 *)0xcaa = 0;
    vga_driver_c34f();
    *(undefined2 *)0xd9be = *(undefined2 *)(p_stack_frame + -0x3a);
    *(undefined2 *)0xd9c0 = *(undefined2 *)(p_stack_frame + -0x38);
    arg_segment = uRam000217c8;
    *(undefined2 *)0x18e = uRam000217ca;
    *(undefined2 *)0x18c = arg_segment;
    g_squadron_cursor_x = 0x8000;
    g_squadron_cursor_y = 0x8000;
    return;
  }
  if (*(int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c) == 5) {
    wp_y_diff = 0xb8bf;
    vga_driver_c24a();
    wp_y_diff = 0xb8c4;
    wp_x_diff = code_seg;
    vga_driver_c1b7();
    temp_u18 = g_render_squadron_idx < 0;
    calc_offset10 = g_render_squadron_idx * 2;
    *(undefined2 *)(calc_offset10 + -0x260c) = 0;
    wp_x_diff = 2;
    p_swi_proc = (code *)swi(0x3f);
    (*p_swi_proc)();
    char_val8 = (char)((uint)calc_offset10 >> 8);
    p_swi_proc = (code *)swi(0x3f);
    temp_u19 = (*p_swi_proc)();
    if (!(bool)temp_u18) {
      *dest_idx = temp_u19;
      p_stack_frame[0x2170] = p_stack_frame[0x2170] + char_val8;
      goto code_r0x000cb8fd;
    }
  }
  *(undefined2 *)0xd9be = *(undefined2 *)(p_stack_frame + -0x3a);
  *(undefined2 *)0xd9c0 = *(undefined2 *)(p_stack_frame + -0x38);
  *(undefined2 *)0xcaa = 0;
  src_idx = (int *)0x2170;
code_r0x000cb8fd:
  arg_segment = uRam000217c8;
  *(undefined2 *)0x18e = *(undefined2 *)0xca;
  *(undefined2 *)0x18c = arg_segment;
  *(undefined2 *)0xd9c2 = 0x8000;
  *(undefined2 *)0xd9c4 = 0x8000;
  *(undefined2 *)0xd9c6 = 0x8000;
  *(undefined2 *)0xd9c8 = 0x8000;
  wp_y_diff = 0xb92d;
  wp_x_diff = code_seg;
  vga_driver_c34f();
  g_squadron_cursor_x = *(undefined2 *)(p_stack_frame + -0x3a);
  g_squadron_cursor_y = *(undefined2 *)(p_stack_frame + -0x38);
  wp_y_diff = 0xb93f;
  wp_x_diff = code_seg;
  func_0x0000229a();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Hit-test mouse click against squadron command UI buttons
 *
 * Tests mouse click coordinates against squadron command screen interactive control buttons and selection sliders.
 *
 * @param caller_cs Calling code segment context.
 * @param p_click_coords Pointer to mouse click screen coordinate pair (X, Y).
 *
 * Address: c000:bb64 (far)
 */
// Function: squadron_hit_test_ui_controls (squadron_command_bb64 at c000:bb64)

/* WARNING: Instruction at (ram,0x000cc197) overlaps instruction at (ram,0x000cc196)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */

void squadron_hit_test_ui_controls(undefined2 caller_cs,int *p_click_coords)

{
  char *p_char_curr;
  char *p_char_next;
  code *p_code_proc;
  undefined4 packed_status;
  undefined1 *p_flight_record;
  char char_val6;
  int dist_dx;
  uint temp_u8;
  char *p_char_aux;
  int calc_offset10;
  byte extra_dh;
  char extra_dh_00;
  int *p_mouse_coords;
  byte temp_b13;
  int click_x;
  int *p_aux_int14;
  int *p_aux_int15;
  undefined1 *p_aux_u16;
  undefined2 mouse_coord_seg;
  undefined2 code_seg;
  undefined2 temp_u18;
  undefined2 stack_seg;
  undefined2 data_seg;
  undefined1 temp_u19;
  int route_candidate_idx;
  undefined1 *p_stack_buf;
  undefined1 temp_u21;
  int calc_val20;
  int stack_arg_ff88;
  
  packed_status = local_idx_var_80;
  mouse_coord_seg = (undefined2)((ulong)p_click_coords >> 0x10);
  p_mouse_coords = (int *)p_click_coords;
  click_x = p_mouse_coords[1];
  p_char_next = (char *)p_mouse_coords[2];
  dist_dx = click_x - g_squadron_cursor_x;
  if (dist_dx < 0) {
    dist_dx = -dist_dx;
  }
  p_char_aux = p_char_next;
  if (dist_dx < 4) {
    p_char_aux = p_char_next + -g_squadron_cursor_y;
    if ((int)p_char_aux < 0) {
      p_char_aux = (char *)-(int)p_char_aux;
    }
    if ((int)p_char_aux < 4) {
      if (*p_click_coords == 2) {
        if (p_mouse_coords[3] == 0) {
          p_code_proc = (code *)swi(0x3f);
          dist_dx = (*p_code_proc)();
          if (dist_dx < 0x17f3) {
            if (p_char_aux != (char *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            return;
          }
          if ((*(int *)(g_render_squadron_idx * 2 + -0x262e) + -1 == g_render_target_idx) &&
             (p_mouse_coords = (int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c),
             *p_mouse_coords == 2)) {
            p_code_proc = (code *)swi(0x3f);
            dist_dx = (*p_code_proc)(p_mouse_coords[2],p_mouse_coords[3],p_mouse_coords[4]);
            if (-1 < dist_dx) {
              calc_offset10 = 5;
              p_code_proc = (code *)swi(0x3f);
              (*p_code_proc)();
              calc_offset10 = calc_offset10 + -1;
              p_code_proc = (code *)swi(0x3f);
              char_val6 = (*p_code_proc)();
              p_flight_record = local_word_ptr_7c;
              if (calc_offset10 + -1 < 0) {
                *(char *)((int)p_mouse_coords + click_x) = *(char *)((int)p_mouse_coords + click_x) + char_val6;
              }
              else {
                g_render_target_idx = g_render_target_idx + 1;
                temp_u21 = (undefined1)((ulong)local_word_ptr_7c >> 0x18);
                p_stack_buf._0_1_ = SUB41(p_flight_record,0);
                local_word_ptr_7c = CONCAT21(6,p_stack_buf._0_1_);
                p_code_proc = (code *)swi(0x3f);
                (*p_code_proc)();
              }
              dist_dx = dist_dx * 0x74;
              calc_val20 = (int)((ulong)local_word_ptr_7c >> 0x10);
              local_word_ptr_7c = (undefined1 *)
                            CONCAT22(calc_val20,(undefined1 *)(*(int *)(dist_dx + 0xe) >> 0xf));
              p_code_proc = (code *)swi(0x3f);
              (*p_code_proc)(*(int *)(dist_dx + 8) >> 0xf,*(int *)(dist_dx + 10),*(int *)(dist_dx + 10) >> 0xf,
                        *(undefined2 *)(dist_dx + 0xc));
              g_render_target_idx = g_render_target_idx + -1;
              local_word_ptr_7c = (undefined1 *)CONCAT22(0xbc8b,p_stack_buf);
              vga_driver_c1b7();
            }
          }
          *(undefined2 *)0x18c = 0;
          *(undefined2 *)0x18e = 0;
          *(undefined2 *)0xcaa = 1;
        }
      }
      else if (*p_click_coords == 0xb) {
        g_squadron_cursor_x = 0x8000;
        g_squadron_cursor_y = 0x8000;
      }
      return;
    }
  }
  if (g_render_target_idx == 0) {
    *(undefined2 *)0x18c = 0;
    *(undefined2 *)0x18e = 0;
    *(undefined2 *)0xcaa = 1;
    return;
  }
  g_squadron_cursor_x = 0x8000;
  g_squadron_cursor_y = 0x8000;
  if ((((click_x < *(int *)0xd92) || (*(int *)0xd96 < click_x)) ||
      (p_char_aux = p_char_next, (int)p_char_next < *(int *)0xd94)) || (*(int *)0xd98 < (int)p_char_next)) {
    if (*p_click_coords != 2) {
      return;
    }
    if (p_mouse_coords[3] != 0) {
      return;
    }
    p_code_proc = (code *)swi(0x3f);
    char_val6 = (*p_code_proc)();
    p_aux_int14 = (int *)0x7cb9;
    if (p_char_aux != (char *)0x1 && (char)((char)((uint)p_mouse_coords >> 8) + extra_dh_00) == '\0') {
      p_aux_int14 = (int *)0x7cb7;
      *(undefined2 *)0x7cb7 = mouse_coord_seg;
      *p_char_next = char_val6 + -0x5f;
    }
    dist_dx = g_render_squadron_idx * 0x7c0 + -0x4218 + *p_aux_int14;
    click_x = *(int *)(dist_dx + 0x2e);
    dist_dx = *(int *)(dist_dx + 0x32);
    *p_aux_int14 = *(undefined2 *)0xd9c0;
    p_aux_int15 = p_aux_int14 + -1;
    p_aux_int14[-1] = *(undefined2 *)0xd9be;
    p_code_proc = (code *)swi(0x3f);
    calc_offset10 = dist_dx;
    (*p_code_proc)();
    p_aux_int15[1] = dist_dx;
    *p_aux_int15 = click_x;
    p_code_proc = (code *)swi(0x3f);
    (*p_code_proc)();
    p_aux_u16 = (undefined1 *)((int)p_aux_int15 + 4);
    *(undefined2 *)0x18c = 0;
    *(undefined2 *)0x18e = 0;
    *(undefined2 *)0xcaa = 1;
    p_code_proc = (code *)swi(0x3f);
    char_val6 = (*p_code_proc)();
    p_char_curr = (char *)(calc_offset10 + click_x);
    *p_char_curr = *p_char_curr + char_val6;
    p_code_proc = (code *)swi(0x3f);
    (*p_code_proc)();
    *(undefined2 *)(p_aux_u16 + -2) = code_seg;
    *(undefined2 *)(p_aux_u16 + -4) = 0xc1af;
    vga_driver_c34f();
    return;
  }
  func_0x0000d8c6();
  if (*p_click_coords != 2) {
    if (*p_click_coords != 1) {
      return;
    }
    p_code_proc = (code *)swi(0x3f);
    (*p_code_proc)(p_char_next);
    *(undefined2 *)0xcaa = 0;
    func_0x0000eb42(0xb38);
    func_0x0000229a(0xe4c);
    *(undefined2 *)0xcd8 = 0x18;
    *(undefined2 *)0xced6 = 0;
    *(undefined2 *)0xced8 = 0;
    *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
    *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
    mouse_coord_seg = 0x9e3;
    func_0x0000aa4e(0x19a,0xf);
    if (*(int *)0xd9c2 != -0x8000) {
      mouse_coord_seg = 0x14b0;
      func_0x00014b08(0x9e3,*(undefined2 *)0xd9c2,*(undefined2 *)0xd9ca,*(undefined2 *)0xd9c4,
                      *(undefined2 *)0xd9cc);
    }
    temp_u18 = mouse_coord_seg;
    if (*(int *)0xd9c8 != -0x8000) {
      temp_u18 = 0x14b0;
      func_0x00014b08(mouse_coord_seg,*(undefined2 *)0xd9c6,*(undefined2 *)0xd9ce,*(undefined2 *)0xd9c8,
                      *(undefined2 *)0xd9d0);
    }
    if (0 < g_render_target_idx) {
      p_code_proc = (code *)swi(0x3f);
      char_val6 = (*p_code_proc)(g_render_target_idx + -1);
      *(char *)((int)p_mouse_coords + click_x) = *(char *)((int)p_mouse_coords + click_x) + char_val6;
      p_mouse_coords = (int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + (g_render_target_idx + -1) * 0x7c);
      *(int *)0xd9c2 = p_mouse_coords[0x1b];
      *(int *)0xd9ca = p_mouse_coords[0x1d];
    }
    p_code_proc = (code *)swi(0x3f);
    char_val6 = (*p_code_proc)(g_render_target_idx);
    *(char *)((int)p_mouse_coords + click_x) = *(char *)((int)p_mouse_coords + click_x) + char_val6;
    dist_dx = g_render_squadron_idx * 0x7c0 + -0x4218;
    click_x = dist_dx + g_render_target_idx * 0x7c;
    *(undefined2 *)0xd9c4 = *(undefined2 *)(click_x + 0x2e);
    *(undefined2 *)0xd9cc = *(undefined2 *)(click_x + 0x32);
    *(undefined2 *)0xd9c6 = *(undefined2 *)(click_x + 0x36);
    *(undefined2 *)0xd9ce = *(undefined2 *)(click_x + 0x3a);
    if (g_render_target_idx < *(int *)(g_render_squadron_idx * 2 + -0x262e) + -1) {
      dist_dx = dist_dx + (g_render_target_idx + 1) * 0x7c;
      *(undefined2 *)0xd9c8 = *(undefined2 *)(dist_dx + 0x2e);
      *(undefined2 *)0xd9d0 = *(undefined2 *)(dist_dx + 0x32);
    }
    mouse_coord_seg = temp_u18;
    if (*(int *)0xd9c2 != -0x8000) {
      mouse_coord_seg = 0x14b0;
      func_0x00014b08(temp_u18,*(undefined2 *)0xd9c2,*(undefined2 *)0xd9ca);
    }
    if (*(int *)0xd9c8 != -0x8000) {
      func_0x00014b08(mouse_coord_seg,*(undefined2 *)0xd9c6,*(undefined2 *)0xd9ce);
    }
    *(undefined2 *)0xcd8 = 0;
    func_0x0000eb25();
    return;
  }
  if (p_mouse_coords[3] != 0) {
    return;
  }
  p_code_proc = (code *)swi(0x3f);
  (*p_code_proc)(*(undefined2 *)0xd9c0);
  p_flight_record = local_word_ptr_7c;
  calc_val20 = (int)((ulong)local_word_ptr_7c >> 0x10);
  p_stack_buf = (undefined1 *)p_flight_record;
  calc_offset10 = (int)((ulong)local_idx_var_80 >> 0x10);
  route_candidate_idx = (int)packed_status;
  p_code_proc = (code *)swi(0x3f);
  (*p_code_proc)(route_candidate_idx >> 0xf,calc_offset10,calc_offset10 >> 0xf,p_stack_buf,(int)p_stack_buf >> 0xf,calc_val20,
            calc_val20 >> 0xf);
  local_word_ptr_7c = p_flight_record;
  p_code_proc = (code *)swi(0x3f);
  (*p_code_proc)();
  local_word_ptr_7c = (undefined1 *)CONCAT22(g_render_target_idx * 0x7c,p_stack_buf);
  dist_dx = 0x7c0;
  p_mouse_coords = (int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c);
  if (*p_mouse_coords == 3) {
    local_word_ptr_7c = (undefined1 *)0xb38bda6;
    vga_driver_c34f();
    local_word_ptr_7c = (undefined1 *)0x20b38;
    mouse_coord_seg = 0x1834;
    temp_u8 = func_0x00018346();
    if ((temp_u8 & 8) == 0) {
      if (iRam00024550 == 0) {
        local_word_ptr_7c = (undefined1 *)CONCAT22(stack_seg,&stack0xff86);
        mouse_coord_seg = 0x11c2;
        func_0x00011dc0(0x1834,&p_stack_buf,stack_seg);
      }
      else {
        dist_dx = 9;
        if ((g_squadron_view_flags >> 9 & 1) == 0) {
          p_mouse_coords = (int *)piRam0002181c;
          dist_dx = 5;
          if (((uint)p_mouse_coords[0x16] >> 5 & 1) == 0) goto LAB_c000_be1a;
        }
        local_word_ptr_7c = (undefined1 *)CONCAT22(stack_seg,&stack0xff86);
        p_code_proc = (code *)swi(0x3f);
        (*p_code_proc)(stack_seg);
      }
LAB_c000_be1a:
      calc_val20 = (int)((ulong)local_word_ptr_7c >> 0x10);
      calc_offset10 = calc_val20 >> 0xf;
      local_word_ptr_7c = (undefined1 *)(long)calc_val20;
      p_code_proc = (code *)swi(0x3f);
      (*p_code_proc)(calc_offset10,calc_offset10,calc_offset10);
      dist_dx = dist_dx + -1;
    }
    mouse_coord_seg = func_0x00011c88(mouse_coord_seg);
    local_word_ptr_7c = (undefined1 *)CONCAT22(mouse_coord_seg,p_stack_buf);
    p_code_proc = (code *)swi(0x3f);
    (*p_code_proc)();
    if (-1 < dist_dx + -1) goto LAB_c000_bf2e;
    temp_b13 = (byte)((uint)p_mouse_coords >> 8);
    temp_u19 = CARRY1(temp_b13,extra_dh);
    temp_b13 = temp_b13 + extra_dh;
    calc_offset10 = (uint)temp_b13 << 8;
    if (dist_dx == 2 || temp_b13 != 0) goto code_r0x000cbe76;
  }
  else {
    p_mouse_coords = (int *)(g_render_squadron_idx * 2);
    if (p_mouse_coords[-0x1317] + -1 != g_render_target_idx) goto LAB_c000_bf2e;
    local_word_ptr_7c = (undefined1 *)CONCAT22(g_render_target_idx * 0x7c,p_stack_buf);
code_r0x000cbe76:
    p_flight_record = local_word_ptr_7c;
    calc_val20 = (int)((ulong)local_word_ptr_7c >> 0x10);
    p_mouse_coords = (int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + calc_val20);
    local_word_ptr_7c = p_flight_record;
    if (*p_mouse_coords != 2) goto LAB_c000_bf2e;
    local_word_ptr_7c = (undefined1 *)CONCAT22(p_mouse_coords[4],(undefined1 *)p_mouse_coords[3]);
    p_code_proc = (code *)swi(0x3f);
    dist_dx = (*p_code_proc)();
    temp_u19 = 0;
    if (dist_dx < 0) goto LAB_c000_bf2e;
    calc_offset10 = 5;
    local_word_ptr_7c = (undefined1 *)CONCAT22(5,p_stack_buf);
    p_code_proc = (code *)swi(0x3f);
    (*p_code_proc)();
    calc_offset10 = calc_offset10 + -1;
    stack_arg_ff88 = (int)CONCAT21(dist_dx,(char)dist_dx);
    p_code_proc = (code *)swi(0x3f);
    (*p_code_proc)();
    calc_offset10 = calc_offset10 + -1;
  }
  if (-1 < calc_offset10) {
    local_word_ptr_7c = (undefined1 *)CONCAT22(0x82,p_stack_buf);
    p_code_proc = (code *)swi(0x3f);
    (*p_code_proc)();
    p_flight_record = local_word_ptr_7c;
    if ((bool)temp_u19) {
      g_render_target_idx = g_render_target_idx + 1;
      temp_u21 = (undefined1)((ulong)local_word_ptr_7c >> 0x18);
      p_stack_buf._0_1_ = SUB41(p_flight_record,0);
      local_word_ptr_7c = CONCAT21(1,p_stack_buf._0_1_);
      p_code_proc = (code *)swi(0x3f);
      (*p_code_proc)();
    }
  }
  p_flight_record = local_word_ptr_7c;
  temp_u21 = (undefined1)((ulong)local_word_ptr_7c >> 0x18);
  p_stack_buf._0_1_ = SUB41(p_flight_record,0);
  local_word_ptr_7c = CONCAT21(6,p_stack_buf._0_1_);
  p_code_proc = (code *)swi(0x3f);
  (*p_code_proc)();
  p_mouse_coords = (int *)(stack_arg_ff88 * 0x74);
  local_word_ptr_7c = (undefined1 *)CONCAT22(p_mouse_coords[7],(undefined1 *)(p_mouse_coords[6] >> 0xf));
  p_code_proc = (code *)swi(0x3f);
  (*p_code_proc)(p_mouse_coords[4] >> 0xf,p_mouse_coords[5]);
  g_render_target_idx = g_render_target_idx + -1;
  vga_driver_c1b7();
LAB_c000_bf2e:
  *(undefined2 *)0xcaa = 1;
  *(undefined2 *)0x18c = 0;
  *(undefined2 *)0x18e = 0;
  p_code_proc = (code *)swi(0x3f);
  char_val6 = (*p_code_proc)();
  *(char *)((int)p_mouse_coords + click_x) = *(char *)((int)p_mouse_coords + click_x) + char_val6;
  p_code_proc = (code *)swi(0x3f);
  (*p_code_proc)();
  vga_driver_c34f();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Hit-test mouse click against squadron command UI buttons (near variant)
 *
 * Near-callable entry point for squadron_hit_test_ui_controls.
 * Tests mouse click coordinates against squadron command screen interactive control buttons and selection sliders.
 *
 * @param caller_cs Calling code segment context.
 * @param p_click_coords Pointer to mouse click screen coordinate pair (X, Y).
 *
 * Address: c000:bb65 (near)
 */
// Function: squadron_hit_test_ui_controls_near (squadron_command_bb65 at c000:bb65)

/* WARNING: Instruction at (ram,0x000cc197) overlaps instruction at (ram,0x000cc196)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */

void squadron_hit_test_ui_controls_near(undefined2 caller_cs,int *p_click_coords)

{
  char *p_char_curr;
  char *p_char_next;
  code *p_code_proc;
  undefined4 packed_status;
  undefined1 *p_flight_record;
  char char_val6;
  int dist_dx;
  uint temp_u8;
  char *p_char_aux;
  int calc_offset10;
  byte extra_dh;
  char extra_dh_00;
  int *p_mouse_coords;
  byte temp_b13;
  int click_x;
  int *p_aux_int14;
  int *p_aux_int15;
  undefined1 *p_aux_u16;
  undefined2 mouse_coord_seg;
  undefined2 code_seg;
  undefined2 temp_u18;
  undefined2 stack_seg;
  undefined2 data_seg;
  undefined1 temp_u19;
  int route_candidate_idx;
  undefined1 *p_stack_buf;
  undefined1 temp_u21;
  int calc_val20;
  int stack_arg_ff88;
  
  packed_status = local_idx_var_80;
  mouse_coord_seg = (undefined2)((ulong)p_click_coords >> 0x10);
  p_mouse_coords = (int *)p_click_coords;
  click_x = p_mouse_coords[1];
  p_char_next = (char *)p_mouse_coords[2];
  dist_dx = click_x - g_squadron_cursor_x;
  if (dist_dx < 0) {
    dist_dx = -dist_dx;
  }
  p_char_aux = p_char_next;
  if (dist_dx < 4) {
    p_char_aux = p_char_next + -g_squadron_cursor_y;
    if ((int)p_char_aux < 0) {
      p_char_aux = (char *)-(int)p_char_aux;
    }
    if ((int)p_char_aux < 4) {
      if (*p_click_coords == 2) {
        if (p_mouse_coords[3] == 0) {
          p_code_proc = (code *)swi(0x3f);
          dist_dx = (*p_code_proc)();
          if (dist_dx < 0x17f3) {
            if (p_char_aux != (char *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            return;
          }
          if ((*(int *)(g_render_squadron_idx * 2 + -0x262e) + -1 == g_render_target_idx) &&
             (p_mouse_coords = (int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c),
             *p_mouse_coords == 2)) {
            p_code_proc = (code *)swi(0x3f);
            dist_dx = (*p_code_proc)(p_mouse_coords[2],p_mouse_coords[3],p_mouse_coords[4]);
            if (-1 < dist_dx) {
              calc_offset10 = 5;
              p_code_proc = (code *)swi(0x3f);
              (*p_code_proc)();
              calc_offset10 = calc_offset10 + -1;
              p_code_proc = (code *)swi(0x3f);
              char_val6 = (*p_code_proc)();
              p_flight_record = local_word_ptr_7c;
              if (calc_offset10 + -1 < 0) {
                *(char *)((int)p_mouse_coords + click_x) = *(char *)((int)p_mouse_coords + click_x) + char_val6;
              }
              else {
                g_render_target_idx = g_render_target_idx + 1;
                temp_u21 = (undefined1)((ulong)local_word_ptr_7c >> 0x18);
                p_stack_buf._0_1_ = SUB41(p_flight_record,0);
                local_word_ptr_7c = CONCAT21(6,p_stack_buf._0_1_);
                p_code_proc = (code *)swi(0x3f);
                (*p_code_proc)();
              }
              dist_dx = dist_dx * 0x74;
              calc_val20 = (int)((ulong)local_word_ptr_7c >> 0x10);
              local_word_ptr_7c = (undefined1 *)
                            CONCAT22(calc_val20,(undefined1 *)(*(int *)(dist_dx + 0xe) >> 0xf));
              p_code_proc = (code *)swi(0x3f);
              (*p_code_proc)(*(int *)(dist_dx + 8) >> 0xf,*(int *)(dist_dx + 10),*(int *)(dist_dx + 10) >> 0xf,
                        *(undefined2 *)(dist_dx + 0xc));
              g_render_target_idx = g_render_target_idx + -1;
              local_word_ptr_7c = (undefined1 *)CONCAT22(0xbc8b,p_stack_buf);
              vga_driver_c1b7();
            }
          }
          *(undefined2 *)0x18c = 0;
          *(undefined2 *)0x18e = 0;
          *(undefined2 *)0xcaa = 1;
        }
      }
      else if (*p_click_coords == 0xb) {
        g_squadron_cursor_x = 0x8000;
        g_squadron_cursor_y = 0x8000;
      }
      return;
    }
  }
  if (g_render_target_idx == 0) {
    *(undefined2 *)0x18c = 0;
    *(undefined2 *)0x18e = 0;
    *(undefined2 *)0xcaa = 1;
    return;
  }
  g_squadron_cursor_x = 0x8000;
  g_squadron_cursor_y = 0x8000;
  if ((((click_x < *(int *)0xd92) || (*(int *)0xd96 < click_x)) ||
      (p_char_aux = p_char_next, (int)p_char_next < *(int *)0xd94)) || (*(int *)0xd98 < (int)p_char_next)) {
    if (*p_click_coords != 2) {
      return;
    }
    if (p_mouse_coords[3] != 0) {
      return;
    }
    p_code_proc = (code *)swi(0x3f);
    char_val6 = (*p_code_proc)();
    p_aux_int14 = (int *)0x7cb9;
    if (p_char_aux != (char *)0x1 && (char)((char)((uint)p_mouse_coords >> 8) + extra_dh_00) == '\0') {
      p_aux_int14 = (int *)0x7cb7;
      *(undefined2 *)0x7cb7 = mouse_coord_seg;
      *p_char_next = char_val6 + -0x5f;
    }
    dist_dx = g_render_squadron_idx * 0x7c0 + -0x4218 + *p_aux_int14;
    click_x = *(int *)(dist_dx + 0x2e);
    dist_dx = *(int *)(dist_dx + 0x32);
    *p_aux_int14 = *(undefined2 *)0xd9c0;
    p_aux_int15 = p_aux_int14 + -1;
    p_aux_int14[-1] = *(undefined2 *)0xd9be;
    p_code_proc = (code *)swi(0x3f);
    calc_offset10 = dist_dx;
    (*p_code_proc)();
    p_aux_int15[1] = dist_dx;
    *p_aux_int15 = click_x;
    p_code_proc = (code *)swi(0x3f);
    (*p_code_proc)();
    p_aux_u16 = (undefined1 *)((int)p_aux_int15 + 4);
    *(undefined2 *)0x18c = 0;
    *(undefined2 *)0x18e = 0;
    *(undefined2 *)0xcaa = 1;
    p_code_proc = (code *)swi(0x3f);
    char_val6 = (*p_code_proc)();
    p_char_curr = (char *)(calc_offset10 + click_x);
    *p_char_curr = *p_char_curr + char_val6;
    p_code_proc = (code *)swi(0x3f);
    (*p_code_proc)();
    *(undefined2 *)(p_aux_u16 + -2) = code_seg;
    *(undefined2 *)(p_aux_u16 + -4) = 0xc1af;
    vga_driver_c34f();
    return;
  }
  func_0x0000d8c6();
  if (*p_click_coords != 2) {
    if (*p_click_coords != 1) {
      return;
    }
    p_code_proc = (code *)swi(0x3f);
    (*p_code_proc)(p_char_next);
    *(undefined2 *)0xcaa = 0;
    func_0x0000eb42(0xb38);
    func_0x0000229a(0xe4c);
    *(undefined2 *)0xcd8 = 0x18;
    *(undefined2 *)0xced6 = 0;
    *(undefined2 *)0xced8 = 0;
    *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
    *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
    mouse_coord_seg = 0x9e3;
    func_0x0000aa4e(0x19a,0xf);
    if (*(int *)0xd9c2 != -0x8000) {
      mouse_coord_seg = 0x14b0;
      func_0x00014b08(0x9e3,*(undefined2 *)0xd9c2,*(undefined2 *)0xd9ca,*(undefined2 *)0xd9c4,
                      *(undefined2 *)0xd9cc);
    }
    temp_u18 = mouse_coord_seg;
    if (*(int *)0xd9c8 != -0x8000) {
      temp_u18 = 0x14b0;
      func_0x00014b08(mouse_coord_seg,*(undefined2 *)0xd9c6,*(undefined2 *)0xd9ce,*(undefined2 *)0xd9c8,
                      *(undefined2 *)0xd9d0);
    }
    if (0 < g_render_target_idx) {
      p_code_proc = (code *)swi(0x3f);
      char_val6 = (*p_code_proc)(g_render_target_idx + -1);
      *(char *)((int)p_mouse_coords + click_x) = *(char *)((int)p_mouse_coords + click_x) + char_val6;
      p_mouse_coords = (int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + (g_render_target_idx + -1) * 0x7c);
      *(int *)0xd9c2 = p_mouse_coords[0x1b];
      *(int *)0xd9ca = p_mouse_coords[0x1d];
    }
    p_code_proc = (code *)swi(0x3f);
    char_val6 = (*p_code_proc)(g_render_target_idx);
    *(char *)((int)p_mouse_coords + click_x) = *(char *)((int)p_mouse_coords + click_x) + char_val6;
    dist_dx = g_render_squadron_idx * 0x7c0 + -0x4218;
    click_x = dist_dx + g_render_target_idx * 0x7c;
    *(undefined2 *)0xd9c4 = *(undefined2 *)(click_x + 0x2e);
    *(undefined2 *)0xd9cc = *(undefined2 *)(click_x + 0x32);
    *(undefined2 *)0xd9c6 = *(undefined2 *)(click_x + 0x36);
    *(undefined2 *)0xd9ce = *(undefined2 *)(click_x + 0x3a);
    if (g_render_target_idx < *(int *)(g_render_squadron_idx * 2 + -0x262e) + -1) {
      dist_dx = dist_dx + (g_render_target_idx + 1) * 0x7c;
      *(undefined2 *)0xd9c8 = *(undefined2 *)(dist_dx + 0x2e);
      *(undefined2 *)0xd9d0 = *(undefined2 *)(dist_dx + 0x32);
    }
    mouse_coord_seg = temp_u18;
    if (*(int *)0xd9c2 != -0x8000) {
      mouse_coord_seg = 0x14b0;
      func_0x00014b08(temp_u18,*(undefined2 *)0xd9c2,*(undefined2 *)0xd9ca);
    }
    if (*(int *)0xd9c8 != -0x8000) {
      func_0x00014b08(mouse_coord_seg,*(undefined2 *)0xd9c6,*(undefined2 *)0xd9ce);
    }
    *(undefined2 *)0xcd8 = 0;
    func_0x0000eb25();
    return;
  }
  if (p_mouse_coords[3] != 0) {
    return;
  }
  p_code_proc = (code *)swi(0x3f);
  (*p_code_proc)(*(undefined2 *)0xd9c0);
  p_flight_record = local_word_ptr_7c;
  calc_val20 = (int)((ulong)local_word_ptr_7c >> 0x10);
  p_stack_buf = (undefined1 *)p_flight_record;
  calc_offset10 = (int)((ulong)local_idx_var_80 >> 0x10);
  route_candidate_idx = (int)packed_status;
  p_code_proc = (code *)swi(0x3f);
  (*p_code_proc)(route_candidate_idx >> 0xf,calc_offset10,calc_offset10 >> 0xf,p_stack_buf,(int)p_stack_buf >> 0xf,calc_val20,
            calc_val20 >> 0xf);
  local_word_ptr_7c = p_flight_record;
  p_code_proc = (code *)swi(0x3f);
  (*p_code_proc)();
  local_word_ptr_7c = (undefined1 *)CONCAT22(g_render_target_idx * 0x7c,p_stack_buf);
  dist_dx = 0x7c0;
  p_mouse_coords = (int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + g_render_target_idx * 0x7c);
  if (*p_mouse_coords == 3) {
    local_word_ptr_7c = (undefined1 *)0xb38bda6;
    vga_driver_c34f();
    local_word_ptr_7c = (undefined1 *)0x20b38;
    mouse_coord_seg = 0x1834;
    temp_u8 = func_0x00018346();
    if ((temp_u8 & 8) == 0) {
      if (iRam00024550 == 0) {
        local_word_ptr_7c = (undefined1 *)CONCAT22(stack_seg,&stack0xff86);
        mouse_coord_seg = 0x11c2;
        func_0x00011dc0(0x1834,&p_stack_buf,stack_seg);
      }
      else {
        dist_dx = 9;
        if ((g_squadron_view_flags >> 9 & 1) == 0) {
          p_mouse_coords = (int *)piRam0002181c;
          dist_dx = 5;
          if (((uint)p_mouse_coords[0x16] >> 5 & 1) == 0) goto LAB_c000_be1a;
        }
        local_word_ptr_7c = (undefined1 *)CONCAT22(stack_seg,&stack0xff86);
        p_code_proc = (code *)swi(0x3f);
        (*p_code_proc)(stack_seg);
      }
LAB_c000_be1a:
      calc_val20 = (int)((ulong)local_word_ptr_7c >> 0x10);
      calc_offset10 = calc_val20 >> 0xf;
      local_word_ptr_7c = (undefined1 *)(long)calc_val20;
      p_code_proc = (code *)swi(0x3f);
      (*p_code_proc)(calc_offset10,calc_offset10,calc_offset10);
      dist_dx = dist_dx + -1;
    }
    mouse_coord_seg = func_0x00011c88(mouse_coord_seg);
    local_word_ptr_7c = (undefined1 *)CONCAT22(mouse_coord_seg,p_stack_buf);
    p_code_proc = (code *)swi(0x3f);
    (*p_code_proc)();
    if (-1 < dist_dx + -1) goto LAB_c000_bf2e;
    temp_b13 = (byte)((uint)p_mouse_coords >> 8);
    temp_u19 = CARRY1(temp_b13,extra_dh);
    temp_b13 = temp_b13 + extra_dh;
    calc_offset10 = (uint)temp_b13 << 8;
    if (dist_dx == 2 || temp_b13 != 0) goto code_r0x000cbe76;
  }
  else {
    p_mouse_coords = (int *)(g_render_squadron_idx * 2);
    if (p_mouse_coords[-0x1317] + -1 != g_render_target_idx) goto LAB_c000_bf2e;
    local_word_ptr_7c = (undefined1 *)CONCAT22(g_render_target_idx * 0x7c,p_stack_buf);
code_r0x000cbe76:
    p_flight_record = local_word_ptr_7c;
    calc_val20 = (int)((ulong)local_word_ptr_7c >> 0x10);
    p_mouse_coords = (int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + calc_val20);
    local_word_ptr_7c = p_flight_record;
    if (*p_mouse_coords != 2) goto LAB_c000_bf2e;
    local_word_ptr_7c = (undefined1 *)CONCAT22(p_mouse_coords[4],(undefined1 *)p_mouse_coords[3]);
    p_code_proc = (code *)swi(0x3f);
    dist_dx = (*p_code_proc)();
    temp_u19 = 0;
    if (dist_dx < 0) goto LAB_c000_bf2e;
    calc_offset10 = 5;
    local_word_ptr_7c = (undefined1 *)CONCAT22(5,p_stack_buf);
    p_code_proc = (code *)swi(0x3f);
    (*p_code_proc)();
    calc_offset10 = calc_offset10 + -1;
    stack_arg_ff88 = (int)CONCAT21(dist_dx,(char)dist_dx);
    p_code_proc = (code *)swi(0x3f);
    (*p_code_proc)();
    calc_offset10 = calc_offset10 + -1;
  }
  if (-1 < calc_offset10) {
    local_word_ptr_7c = (undefined1 *)CONCAT22(0x82,p_stack_buf);
    p_code_proc = (code *)swi(0x3f);
    (*p_code_proc)();
    p_flight_record = local_word_ptr_7c;
    if ((bool)temp_u19) {
      g_render_target_idx = g_render_target_idx + 1;
      temp_u21 = (undefined1)((ulong)local_word_ptr_7c >> 0x18);
      p_stack_buf._0_1_ = SUB41(p_flight_record,0);
      local_word_ptr_7c = CONCAT21(1,p_stack_buf._0_1_);
      p_code_proc = (code *)swi(0x3f);
      (*p_code_proc)();
    }
  }
  p_flight_record = local_word_ptr_7c;
  temp_u21 = (undefined1)((ulong)local_word_ptr_7c >> 0x18);
  p_stack_buf._0_1_ = SUB41(p_flight_record,0);
  local_word_ptr_7c = CONCAT21(6,p_stack_buf._0_1_);
  p_code_proc = (code *)swi(0x3f);
  (*p_code_proc)();
  p_mouse_coords = (int *)(stack_arg_ff88 * 0x74);
  local_word_ptr_7c = (undefined1 *)CONCAT22(p_mouse_coords[7],(undefined1 *)(p_mouse_coords[6] >> 0xf));
  p_code_proc = (code *)swi(0x3f);
  (*p_code_proc)(p_mouse_coords[4] >> 0xf,p_mouse_coords[5]);
  g_render_target_idx = g_render_target_idx + -1;
  vga_driver_c1b7();
LAB_c000_bf2e:
  *(undefined2 *)0xcaa = 1;
  *(undefined2 *)0x18c = 0;
  *(undefined2 *)0x18e = 0;
  p_code_proc = (code *)swi(0x3f);
  char_val6 = (*p_code_proc)();
  *(char *)((int)p_mouse_coords + click_x) = *(char *)((int)p_mouse_coords + click_x) + char_val6;
  p_code_proc = (code *)swi(0x3f);
  (*p_code_proc)();
  vga_driver_c34f();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Invalidate screen rectangle for selected squadron flight
 *
 * Marks dirty screen rectangle for currently selected flight to trigger redrawing.
 *
 * Address: c000:c1b8 (near)
 */
// Function: squadron_invalidate_selected_flight (squadron_command_c1b8 at c000:c1b8)

void squadron_invalidate_selected_flight(void)

{
  undefined2 data_seg;
  
  if ((0 < *(int *)(g_render_squadron_idx * 2 + -0x262e)) && (*(int *)(g_render_squadron_idx * 2 + -0x260c) != 0))
  {
    func_0x000073f1();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Invalidate screen rectangles for all flight waypoints
 *
 * Iterates through all flights across active squadrons and marks 24x24 dirty bounding boxes around each waypoint.
 *
 * Address: c000:c24b (near)
 */
// Function: squadron_invalidate_all_flight_waypoints (squadron_command_c24b at c000:c24b)

void squadron_invalidate_all_flight_waypoints(void)

{
  int calc_delta1;
  int min_x;
  int min_y;
  undefined2 code_seg;
  undefined2 packed_status;
  undefined2 data_seg;
  undefined2 flight_slot_idx;
  
  for (min_y = g_active_airfield_min_idx; min_y < g_active_airfield_max_idx; min_y = min_y + 1) {
    packed_status = code_seg;
    for (flight_slot_idx = 0; flight_slot_idx < *(int *)(min_y * 2 + -0x262e); flight_slot_idx = flight_slot_idx + 1) {
      min_x = min_y * 0x7c0 + -0x4218 + flight_slot_idx * 0x7c;
      calc_delta1 = *(int *)(min_x + 0x2e);
      min_x = *(int *)(min_x + 0x32);
      func_0x000073f1(packed_status,calc_delta1 + -0xc,min_x + -0xc,calc_delta1 + 0xc,min_x + 0xc,0);
      packed_status = 0x718;
    }
    calc_delta1 = *(int *)(min_y * 2 + -0x262e);
    code_seg = packed_status;
    if ((0 < calc_delta1) && (*(int *)(min_y * 2 + -0x260c) != 0)) {
      min_x = *(int *)(min_y * 0x7c0 + (calc_delta1 + -1) * 0x7c + -0x4208) * 0x74;
      calc_delta1 = *(int *)(min_x + 0x2a);
      min_x = *(int *)(min_x + 0x2e);
      code_seg = 0x718;
      func_0x000073f1(packed_status,calc_delta1 + -0xc,min_x + -0xc,calc_delta1 + 0xc,min_x + 0xc,0);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Invalidate connecting flight paths and CAP patrol circles
 *
 * Marks dirty screen rectangles for flight route lines, connecting vectors, and Combat Air Patrol (CAP) loiter circles.
 *
 * Address: c000:c350 (near)
 */
// Function: squadron_invalidate_flight_routes_and_cap (squadron_command_c350 at c000:c350)

void squadron_invalidate_flight_routes_and_cap(void)

{
  int calc_delta1;
  bool temp_b2;
  int min_y;
  int *p_sqn_flight_data;
  int calc_delta5;
  undefined2 code_seg;
  undefined2 data_seg;
  int prev_wp_x;
  int prev_wp_y;
  int wp_loop_idx;
  int sqn_iter_idx;
  
  temp_b2 = false;
  for (sqn_iter_idx = g_active_airfield_min_idx; sqn_iter_idx < g_active_airfield_max_idx; sqn_iter_idx = sqn_iter_idx + 1) {
    for (wp_loop_idx = 0; wp_loop_idx < *(int *)(sqn_iter_idx * 2 + -0x262e); wp_loop_idx = wp_loop_idx + 1) {
      min_y = sqn_iter_idx * 0x7c0 + -0x4218 + wp_loop_idx * 0x7c;
      calc_delta5 = *(int *)(min_y + 0x2e);
      min_y = *(int *)(min_y + 0x32);
      if (wp_loop_idx == g_render_target_idx) {
        func_0x000073f1(code_seg,calc_delta5 + -0xc,min_y + -0xc,calc_delta5 + 0xc,min_y + 0xc,0);
      }
      else {
        func_0x000073f1(code_seg,calc_delta5 + -0xc,min_y + -0xc,calc_delta5 + 0xc,min_y + 0xc,0);
      }
      if (temp_b2) {
        func_0x000073f1(0x718,calc_delta5,min_y,prev_wp_x,prev_wp_y,0);
      }
      temp_b2 = true;
      p_sqn_flight_data = (int *)(sqn_iter_idx * 0x7c0 + -0x4218 + wp_loop_idx * 0x7c);
      calc_delta1 = p_sqn_flight_data[0x23];
      func_0x000073f1(0x718,p_sqn_flight_data[0x1f] - calc_delta1,p_sqn_flight_data[0x21] - calc_delta1,p_sqn_flight_data[0x1f] + calc_delta1,
                      p_sqn_flight_data[0x21] + calc_delta1,0);
      prev_wp_x = p_sqn_flight_data[0x1b];
      prev_wp_y = p_sqn_flight_data[0x1d];
      func_0x000073f1(0x718,calc_delta5,min_y,prev_wp_x,prev_wp_y,0);
      if (*p_sqn_flight_data == 4) {
        func_0x000073f1(0x718,0,0,0x27f,0x1df,0);
      }
      code_seg = 0x718;
    }
    calc_delta5 = *(int *)(sqn_iter_idx * 2 + -0x262e);
    if ((0 < calc_delta5) && (*(int *)(sqn_iter_idx * 2 + -0x260c) != 0)) {
      calc_delta5 = *(int *)(sqn_iter_idx * 0x7c0 + (calc_delta5 + -1) * 0x7c + -0x4208);
      calc_delta1 = calc_delta5 * 0x74;
      min_y = *(int *)(calc_delta1 + 0x2a);
      calc_delta1 = *(int *)(calc_delta1 + 0x2e);
      func_0x000073f1(code_seg,min_y + -0xc,calc_delta1 + -0xc,min_y + 0xc,calc_delta1 + 0xc,0);
      if (temp_b2) {
        func_0x000073f1(0x718,min_y,calc_delta1,prev_wp_x,prev_wp_y,0);
      }
      calc_delta5 = sqn_iter_idx * 0x7c0 + -0x4218 + calc_delta5 * 0x7c;
      prev_wp_x = *(int *)(calc_delta5 + 0x36);
      prev_wp_y = *(int *)(calc_delta5 + 0x3a);
      code_seg = 0x718;
      func_0x000073f1(0x718,min_y,calc_delta1,prev_wp_x,prev_wp_y,0);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Compute composite bounding box of active squadron flights
 *
 * Finds minimum and maximum coordinates (min_x, min_y, max_x, max_y) across all flight waypoints of the active squadron and updates the map viewport.
 *
 * Address: c000:c5db (far)
 */
// Function: squadron_calc_flight_bounding_box (squadron_command_c5db at c000:c5db)

void squadron_calc_flight_bounding_box(void)

{
  int calc_delta1;
  int min_x;
  int min_y;
  undefined2 data_seg;
  int wp_loop_idx;
  int sqn_iter_idx;
  int flight_iter_idx;
  
  min_x = 0x1f;
  min_y = 0x1f;
  wp_loop_idx = 0;
  sqn_iter_idx = 0;
  for (flight_iter_idx = 0; flight_iter_idx < *(int *)(g_render_squadron_idx * 2 + -0x262e); flight_iter_idx = flight_iter_idx + 1) {
    calc_delta1 = *(int *)(g_render_squadron_idx * 0x7c0 + flight_iter_idx * 0x7c + -0x4216);
    if (calc_delta1 < min_x) {
      min_x = calc_delta1 + -1;
    }
    calc_delta1 = *(int *)(g_render_squadron_idx * 0x7c0 + flight_iter_idx * 0x7c + -0x4214);
    if (calc_delta1 < min_y) {
      min_y = calc_delta1 + -1;
    }
    calc_delta1 = *(int *)(g_render_squadron_idx * 0x7c0 + flight_iter_idx * 0x7c + -0x4216);
    if (wp_loop_idx < calc_delta1) {
      wp_loop_idx = calc_delta1 + 2;
    }
    calc_delta1 = *(int *)(g_render_squadron_idx * 0x7c0 + flight_iter_idx * 0x7c + -0x4214);
    if (sqn_iter_idx < calc_delta1) {
      sqn_iter_idx = calc_delta1 + 1;
    }
  }
  func_0x0000caa8();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Compute composite bounding box of active squadron flights (near variant)
 *
 * Near-callable entry point for squadron_calc_flight_bounding_box.
 * Finds minimum and maximum coordinates (min_x, min_y, max_x, max_y) across all flight waypoints of the active squadron and updates the map viewport.
 *
 * Address: c000:c5dc (near)
 */
// Function: squadron_calc_flight_bounding_box_near (squadron_command_c5dc at c000:c5dc)

void squadron_calc_flight_bounding_box_near(void)

{
  int calc_delta1;
  int min_x;
  int min_y;
  undefined2 data_seg;
  int wp_loop_idx;
  int sqn_iter_idx;
  int flight_iter_idx;
  
  min_x = 0x1f;
  min_y = 0x1f;
  wp_loop_idx = 0;
  sqn_iter_idx = 0;
  for (flight_iter_idx = 0; flight_iter_idx < *(int *)(g_render_squadron_idx * 2 + -0x262e); flight_iter_idx = flight_iter_idx + 1) {
    calc_delta1 = *(int *)(g_render_squadron_idx * 0x7c0 + flight_iter_idx * 0x7c + -0x4216);
    if (calc_delta1 < min_x) {
      min_x = calc_delta1 + -1;
    }
    calc_delta1 = *(int *)(g_render_squadron_idx * 0x7c0 + flight_iter_idx * 0x7c + -0x4214);
    if (calc_delta1 < min_y) {
      min_y = calc_delta1 + -1;
    }
    calc_delta1 = *(int *)(g_render_squadron_idx * 0x7c0 + flight_iter_idx * 0x7c + -0x4216);
    if (wp_loop_idx < calc_delta1) {
      wp_loop_idx = calc_delta1 + 2;
    }
    calc_delta1 = *(int *)(g_render_squadron_idx * 0x7c0 + flight_iter_idx * 0x7c + -0x4214);
    if (sqn_iter_idx < calc_delta1) {
      sqn_iter_idx = calc_delta1 + 1;
    }
  }
  func_0x0000caa8();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Add flight mission entry to squadron command roster
 *
 * Allocates slot in 32-entry squadron roster table, duplicates mission name string via strdup, and marks roster dirty (g_squadron_roster_dirty = 1).
 *
 * @param caller_cs Calling code segment context.
 * @param mission_id Mission task identifier to add.
 *
 * Address: c000:c741 (far)
 */
// Function: squadron_roster_add_flight_entry (squadron_command_c741 at c000:c741)

void squadron_roster_add_flight_entry(undefined2 caller_cs,int mission_id)

{
  char *p_char_curr;
  char *p_char_next;
  code *p_code_proc;
  char char_delta4;
  int calc_delta5;
  uint temp_u6;
  undefined2 wp_count_minus_one;
  int wp_score_offset;
  int stack_parent_bp;
  undefined1 *p_roster_table;
  int dest_idx;
  char *p_src_str;
  char *p_dest_str;
  undefined2 packed_coords;
  undefined2 code_seg;
  undefined2 stack_seg;
  undefined2 data_seg;
  undefined4 temp_u13;
  int entry_search_idx;
  
  entry_search_idx = 0;
  while ((entry_search_idx < 4 &&
         (((calc_delta5 = entry_search_idx * 10, *(int *)(calc_delta5 + -0x4240) == 0 ||
           (mission_id < *(int *)(calc_delta5 + -0x423e))) || (*(int *)(calc_delta5 + -0x423c) <= mission_id))))) {
    entry_search_idx = entry_search_idx + 1;
  }
  p_roster_table = &stack0xfffe;
  if (entry_search_idx == 4) {
    p_code_proc = (code *)swi(0x3f);
    char_delta4 = (*p_code_proc)(0xbbb4);
    p_char_curr = (undefined1 *)(stack_parent_bp + 1) + dest_idx + 0x6c4;
    *p_char_curr = *p_char_curr + char_delta4;
    p_roster_table = (undefined1 *)(stack_parent_bp + 1);
  }
  *(undefined2 *)(p_roster_table + -0x12) = 0;
  while (calc_delta5 = *(int *)(p_roster_table + -0x12), calc_delta5 < 0x20) {
    wp_score_offset = calc_delta5 * 2;
    if (*(int *)(wp_score_offset + -0x450c) == 0) {
      *(undefined2 *)(wp_score_offset + -0x458c) = *(undefined2 *)(p_roster_table + -0x14);
      *(undefined2 *)(wp_score_offset + -0x454c) = *(undefined2 *)(p_roster_table + 6);
      *(int *)(wp_score_offset + -0x450c) = *(int *)(p_roster_table + 8);
      if (*(int *)(calc_delta5 * 4 + -0x44ca) != 0 || *(int *)(calc_delta5 * 4 + -0x44cc) != 0) {
        code_seg = 0xe1a;
        func_0x0000e482();
      }
      p_src_str = (char *)*(char **)(p_roster_table + 10);
      calc_delta5 = -1;
      goto code_r0x000cc80d;
    }
    *(int *)(p_roster_table + -0x12) = *(int *)(p_roster_table + -0x12) + 1;
  }
  goto LAB_c000_c850;
  while( true ) {
    calc_delta5 = calc_delta5 + -1;
    p_char_curr = p_src_str;
    p_src_str = p_src_str + 1;
    if (*p_char_curr == '\0') break;
code_r0x000cc80d:
    if (calc_delta5 == 0) break;
  }
  temp_u13 = func_0x0000e328(code_seg);
  wp_count_minus_one = (undefined2)((ulong)temp_u13 >> 0x10);
  calc_delta5 = *(int *)(p_roster_table + -0x12);
  *(undefined2 *)(calc_delta5 * 4 + -0x44ca) = wp_count_minus_one;
  *(undefined2 *)(calc_delta5 * 4 + -0x44cc) = (int)temp_u13;
  packed_coords = (undefined2)((ulong)*(char **)(p_roster_table + 10) >> 0x10);
  p_src_str = (char *)*(char **)(p_roster_table + 10);
  *(int *)(p_roster_table + -2) = (int)temp_u13;
  temp_u6 = 0xffff;
  do {
    if (temp_u6 == 0) break;
    temp_u6 = temp_u6 - 1;
    p_char_curr = p_src_str;
    p_src_str = p_src_str + 1;
  } while (*p_char_curr != '\0');
  temp_u6 = ~temp_u6;
  p_src_str = p_src_str + -temp_u6;
  p_dest_str = *(char **)(p_roster_table + -2);
  for (; temp_u6 != 0; temp_u6 = temp_u6 - 1) {
    p_char_next = p_dest_str;
    p_dest_str = p_dest_str + 1;
    p_char_curr = p_src_str;
    p_src_str = p_src_str + 1;
    *p_char_next = *p_char_curr;
  }
LAB_c000_c850:
  g_squadron_roster_dirty = 1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Add flight mission entry to squadron command roster (near variant)
 *
 * Near-callable entry point for squadron_roster_add_flight_entry.
 * Allocates slot in 32-entry squadron roster table, duplicates mission name string via strdup, and marks roster dirty (g_squadron_roster_dirty = 1).
 *
 * @param caller_cs Calling code segment context.
 * @param mission_id Mission task identifier to add.
 *
 * Address: c000:c742 (near)
 */
// Function: squadron_roster_add_flight_entry_near (squadron_command_c742 at c000:c742)

void squadron_roster_add_flight_entry_near(undefined2 caller_cs,int mission_id)

{
  char *p_char_curr;
  char *p_char_next;
  code *p_code_proc;
  char char_delta4;
  int calc_delta5;
  uint temp_u6;
  undefined2 wp_count_minus_one;
  int wp_score_offset;
  undefined1 *stack_parent_bp;
  undefined1 *p_roster_table;
  int dest_idx;
  char *p_src_str;
  char *p_dest_str;
  undefined2 packed_coords;
  undefined2 code_seg;
  undefined2 stack_seg;
  undefined2 data_seg;
  undefined4 temp_u13;
  int entry_search_idx;
  
  entry_search_idx = 0;
  while ((entry_search_idx < 4 &&
         (((calc_delta5 = entry_search_idx * 10, *(int *)(calc_delta5 + -0x4240) == 0 ||
           (mission_id < *(int *)(calc_delta5 + -0x423e))) || (*(int *)(calc_delta5 + -0x423c) <= mission_id))))) {
    entry_search_idx = entry_search_idx + 1;
  }
  p_roster_table = &stack0xfffe;
  if (entry_search_idx == 4) {
    p_code_proc = (code *)swi(0x3f);
    char_delta4 = (*p_code_proc)(0xbbb4);
    stack_parent_bp[dest_idx + 0x6c4] = stack_parent_bp[dest_idx + 0x6c4] + char_delta4;
    p_roster_table = stack_parent_bp;
  }
  *(undefined2 *)(p_roster_table + -0x12) = 0;
  while (calc_delta5 = *(int *)(p_roster_table + -0x12), calc_delta5 < 0x20) {
    wp_score_offset = calc_delta5 * 2;
    if (*(int *)(wp_score_offset + -0x450c) == 0) {
      *(undefined2 *)(wp_score_offset + -0x458c) = *(undefined2 *)(p_roster_table + -0x14);
      *(undefined2 *)(wp_score_offset + -0x454c) = *(undefined2 *)(p_roster_table + 6);
      *(int *)(wp_score_offset + -0x450c) = *(int *)(p_roster_table + 8);
      if (*(int *)(calc_delta5 * 4 + -0x44ca) != 0 || *(int *)(calc_delta5 * 4 + -0x44cc) != 0) {
        code_seg = 0xe1a;
        func_0x0000e482();
      }
      p_src_str = (char *)*(char **)(p_roster_table + 10);
      calc_delta5 = -1;
      goto code_r0x000cc80d;
    }
    *(int *)(p_roster_table + -0x12) = *(int *)(p_roster_table + -0x12) + 1;
  }
  goto LAB_c000_c850;
  while( true ) {
    calc_delta5 = calc_delta5 + -1;
    p_char_curr = p_src_str;
    p_src_str = p_src_str + 1;
    if (*p_char_curr == '\0') break;
code_r0x000cc80d:
    if (calc_delta5 == 0) break;
  }
  temp_u13 = func_0x0000e328(code_seg);
  wp_count_minus_one = (undefined2)((ulong)temp_u13 >> 0x10);
  calc_delta5 = *(int *)(p_roster_table + -0x12);
  *(undefined2 *)(calc_delta5 * 4 + -0x44ca) = wp_count_minus_one;
  *(undefined2 *)(calc_delta5 * 4 + -0x44cc) = (int)temp_u13;
  packed_coords = (undefined2)((ulong)*(char **)(p_roster_table + 10) >> 0x10);
  p_src_str = (char *)*(char **)(p_roster_table + 10);
  *(int *)(p_roster_table + -2) = (int)temp_u13;
  temp_u6 = 0xffff;
  do {
    if (temp_u6 == 0) break;
    temp_u6 = temp_u6 - 1;
    p_char_curr = p_src_str;
    p_src_str = p_src_str + 1;
  } while (*p_char_curr != '\0');
  temp_u6 = ~temp_u6;
  p_src_str = p_src_str + -temp_u6;
  p_dest_str = *(char **)(p_roster_table + -2);
  for (; temp_u6 != 0; temp_u6 = temp_u6 - 1) {
    p_char_next = p_dest_str;
    p_dest_str = p_dest_str + 1;
    p_char_curr = p_src_str;
    p_src_str = p_src_str + 1;
    *p_char_next = *p_char_curr;
  }
LAB_c000_c850:
  g_squadron_roster_dirty = 1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Remove flight mission entry from squadron command roster
 *
 * Locates roster entry matching mission_id, frees dynamically allocated strings via CRT free, clears slot, and marks roster dirty.
 *
 * @param caller_cs Calling code segment context.
 * @param mission_id Mission task identifier to remove.
 *
 * Address: c000:c85d (far)
 */
// Function: squadron_roster_remove_flight_entry (squadron_command_c85d at c000:c85d)

void squadron_roster_remove_flight_entry(undefined2 caller_cs,int mission_id)

{
  int *p_roster_entry;
  int min_x;
  int min_y;
  int calc_delta4;
  undefined2 code_seg;
  undefined2 temp_u5;
  undefined2 data_seg;
  
  for (calc_delta4 = 0; calc_delta4 < 0x20; calc_delta4 = calc_delta4 + 1) {
    p_roster_entry = (int *)(calc_delta4 * 2 + -0x450c);
    temp_u5 = code_seg;
    if (*p_roster_entry == mission_id) {
      *p_roster_entry = 0;
      min_x = *(int *)(calc_delta4 * 4 + -0x44ca);
      min_y = *(int *)(calc_delta4 * 4 + -0x44cc);
      if (min_x != 0 || min_y != 0) {
        temp_u5 = 0xe1a;
        func_0x0000e482(code_seg,min_y,min_x);
      }
      *(undefined2 *)(calc_delta4 * 4 + -0x44cc) = 0;
      *(undefined2 *)(calc_delta4 * 4 + -0x44ca) = 0;
    }
    g_squadron_roster_dirty = 1;
    code_seg = temp_u5;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Remove flight mission entry from squadron command roster (near variant)
 *
 * Near-callable entry point for squadron_roster_remove_flight_entry.
 * Locates roster entry matching mission_id, frees dynamically allocated strings via CRT free, clears slot, and marks roster dirty.
 *
 * @param caller_cs Calling code segment context.
 * @param mission_id Mission task identifier to remove.
 *
 * Address: c000:c85e (near)
 */
// Function: squadron_roster_remove_flight_entry_near (squadron_command_c85e at c000:c85e)

void squadron_roster_remove_flight_entry_near(undefined2 caller_cs,int mission_id)

{
  int *p_roster_entry;
  int min_x;
  int min_y;
  int calc_delta4;
  undefined2 code_seg;
  undefined2 temp_u5;
  undefined2 data_seg;
  
  for (calc_delta4 = 0; calc_delta4 < 0x20; calc_delta4 = calc_delta4 + 1) {
    p_roster_entry = (int *)(calc_delta4 * 2 + -0x450c);
    temp_u5 = code_seg;
    if (*p_roster_entry == mission_id) {
      *p_roster_entry = 0;
      min_x = *(int *)(calc_delta4 * 4 + -0x44ca);
      min_y = *(int *)(calc_delta4 * 4 + -0x44cc);
      if (min_x != 0 || min_y != 0) {
        temp_u5 = 0xe1a;
        func_0x0000e482(code_seg,min_y,min_x);
      }
      *(undefined2 *)(calc_delta4 * 4 + -0x44cc) = 0;
      *(undefined2 *)(calc_delta4 * 4 + -0x44ca) = 0;
    }
    g_squadron_roster_dirty = 1;
    code_seg = temp_u5;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Clear all entries from squadron command roster
 *
 * Frees all dynamically allocated strings and resets all 32 slots in the squadron mission roster table.
 *
 * Address: c000:c8c0 (far)
 */
// Function: squadron_roster_clear_all_entries (squadron_command_c8c0 at c000:c8c0)

void squadron_roster_clear_all_entries(void)

{
  int calc_delta1;
  int min_x;
  int min_y;
  undefined2 packed_status;
  undefined2 temp_u5;
  undefined2 data_seg;
  
  func_0x00018942();
  packed_status = 0x1894;
  for (min_y = 0; min_y < 0x20; min_y = min_y + 1) {
    min_x = min_y * 4;
    calc_delta1 = *(int *)(min_x + -0x44cc);
    temp_u5 = packed_status;
    if (*(int *)(min_x + -0x44ca) != 0 || calc_delta1 != 0) {
      temp_u5 = 0xe1a;
      func_0x0000e482(packed_status,calc_delta1,*(int *)(min_x + -0x44ca));
      *(int *)(min_x + -0x44cc) = 0;
      *(undefined2 *)(min_x + -0x44ca) = 0;
    }
    packed_status = temp_u5;
  }
  g_squadron_roster_dirty = 1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Clear all entries from squadron command roster (near variant)
 *
 * Near-callable entry point for squadron_roster_clear_all_entries.
 * Frees all dynamically allocated strings and resets all 32 slots in the squadron mission roster table.
 *
 * Address: c000:c8c1 (near)
 */
// Function: squadron_roster_clear_all_entries_near (squadron_command_c8c1 at c000:c8c1)

void squadron_roster_clear_all_entries_near(void)

{
  int calc_delta1;
  int min_x;
  int min_y;
  undefined2 packed_status;
  undefined2 temp_u5;
  undefined2 data_seg;
  
  func_0x00018942();
  packed_status = 0x1894;
  for (min_y = 0; min_y < 0x20; min_y = min_y + 1) {
    min_x = min_y * 4;
    calc_delta1 = *(int *)(min_x + -0x44cc);
    temp_u5 = packed_status;
    if (*(int *)(min_x + -0x44ca) != 0 || calc_delta1 != 0) {
      temp_u5 = 0xe1a;
      func_0x0000e482(packed_status,calc_delta1,*(int *)(min_x + -0x44ca));
      *(int *)(min_x + -0x44cc) = 0;
      *(undefined2 *)(min_x + -0x44ca) = 0;
    }
    packed_status = temp_u5;
  }
  g_squadron_roster_dirty = 1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Check if squadron roster contains active primary flights
 *
 * Scans roster table for missions with primary task status (1..12).
 *
 * @return undefined2 1 if primary flights exist, 0 otherwise
 *
 * Address: c000:c923 (far)
 */
// Function: squadron_roster_has_primary_flights (squadron_command_c923 at c000:c923)

undefined2 squadron_roster_has_primary_flights(void)

{
  int calc_delta1;
  int min_x;
  undefined2 str_scan_count;
  undefined2 data_seg;
  
  str_scan_count = 0;
  for (min_x = 0; min_x < 0x20; min_x = min_x + 1) {
    calc_delta1 = *(int *)(min_x * 2 + -0x450c);
    if ((0 < calc_delta1) && (calc_delta1 < 0xd)) {
      str_scan_count = 1;
    }
  }
  return str_scan_count;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Check if squadron roster contains active primary flights (near variant)
 *
 * Near-callable entry point for squadron_roster_has_primary_flights.
 * Scans roster table for missions with primary task status (1..12).
 *
 * @return undefined2 1 if primary flights exist, 0 otherwise
 *
 * Address: c000:c924 (near)
 */
// Function: squadron_roster_has_primary_flights_near (squadron_command_c924 at c000:c924)

undefined2 squadron_roster_has_primary_flights_near(void)

{
  int calc_delta1;
  int min_x;
  undefined2 str_scan_count;
  undefined2 data_seg;
  
  str_scan_count = 0;
  for (min_x = 0; min_x < 0x20; min_x = min_x + 1) {
    calc_delta1 = *(int *)(min_x * 2 + -0x450c);
    if ((0 < calc_delta1) && (calc_delta1 < 0xd)) {
      str_scan_count = 1;
    }
  }
  return str_scan_count;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Check if squadron roster contains any configured entries
 *
 * Scans roster table and returns 1 if at least one mission slot is populated.
 *
 * @return undefined2 1 if entries exist, 0 otherwise
 *
 * Address: c000:c950 (far)
 */
// Function: squadron_roster_has_any_entries (squadron_command_c950 at c000:c950)

undefined2 squadron_roster_has_any_entries(void)

{
  int calc_delta1;
  undefined2 coord_val;
  undefined2 data_seg;
  
  coord_val = 0;
  for (calc_delta1 = 0; calc_delta1 < 0x20; calc_delta1 = calc_delta1 + 1) {
    if (*(int *)(calc_delta1 * 2 + -0x450c) != 0) {
      coord_val = 1;
    }
  }
  return coord_val;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Check if squadron roster contains any configured entries (near variant)
 *
 * Near-callable entry point for squadron_roster_has_any_entries.
 * Scans roster table and returns 1 if at least one mission slot is populated.
 *
 * @return undefined2 1 if entries exist, 0 otherwise
 *
 * Address: c000:c951 (near)
 */
// Function: squadron_roster_has_any_entries_near (squadron_command_c951 at c000:c951)

undefined2 squadron_roster_has_any_entries_near(void)

{
  int calc_delta1;
  undefined2 coord_val;
  undefined2 data_seg;
  
  coord_val = 0;
  for (calc_delta1 = 0; calc_delta1 < 0x20; calc_delta1 = calc_delta1 + 1) {
    if (*(int *)(calc_delta1 * 2 + -0x450c) != 0) {
      coord_val = 1;
    }
  }
  return coord_val;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Format and render squadron flight roster summary report
 *
 * Formats text summary report containing flight callsigns, target coordinates, and mission taskings into 2000-byte buffer and renders it on screen.
 *
 * Address: c000:c977 (far)
 */
// Function: squadron_roster_render_summary_report (squadron_command_c977 at c000:c977)

void squadron_roster_render_summary_report(void)

{
  char *p_char_curr;
  int min_x;
  uint str_scan_count;
  int stack_parent_bp;
  char *p_str_scan;
  undefined2 code_seg;
  undefined2 temp_u5;
  undefined2 stack_seg;
  undefined2 data_seg;
  int entry_count;
  int roster_scan_idx;
  char *p_report_write;
  char roster_report_buf [2000];
  int frame_base;
  
  frame_base = stack_parent_bp + 1;
  entry_count = 0;
  if (g_squadron_roster_dirty != 0) {
    g_squadron_roster_dirty = 0;
    min_x = squadron_roster_has_any_entries();
    if (min_x == 0) {
      func_0x0000f7e2();
    }
    else {
      p_report_write = roster_report_buf;
      roster_report_buf[0] = '\0';
      for (roster_scan_idx = 0; roster_scan_idx < 0x20; roster_scan_idx = roster_scan_idx + 1) {
        min_x = *(int *)(roster_scan_idx * 2 + -0x450c);
        if ((min_x != 0) && (min_x < 0xd)) {
          temp_u5 = code_seg;
          if (entry_count != 0) {
            temp_u5 = 0x1696;
            flightplan_2afe(code_seg,p_report_write,stack_seg,0xbbd7);
          }
          str_scan_count = 0xffff;
          p_str_scan = p_report_write;
          do {
            if (str_scan_count == 0) break;
            str_scan_count = str_scan_count - 1;
            p_char_curr = p_str_scan;
            p_str_scan = p_str_scan + 1;
          } while (*p_char_curr != '\0');
          p_report_write = p_report_write + (~str_scan_count - 1);
          flightplan_2afe(temp_u5,p_report_write,stack_seg,0xbbd9);
          str_scan_count = 0xffff;
          p_str_scan = p_report_write;
          do {
            if (str_scan_count == 0) break;
            str_scan_count = str_scan_count - 1;
            p_char_curr = p_str_scan;
            p_str_scan = p_str_scan + 1;
          } while (*p_char_curr != '\0');
          p_report_write = p_report_write + (~str_scan_count - 1);
          if (*(int *)(roster_scan_idx * 4 + -0x44ca) != 0 || *(int *)(roster_scan_idx * 4 + -0x44cc) != 0) {
            flightplan_2afe(0x1696,p_report_write,stack_seg,0xbbe9);
            str_scan_count = 0xffff;
            p_str_scan = p_report_write;
            do {
              if (str_scan_count == 0) break;
              str_scan_count = str_scan_count - 1;
              p_char_curr = p_str_scan;
              p_str_scan = p_str_scan + 1;
            } while (*p_char_curr != '\0');
            p_report_write = p_report_write + (~str_scan_count - 1);
          }
          code_seg = 0x1696;
          entry_count = entry_count + 1;
        }
      }
      for (roster_scan_idx = 0; roster_scan_idx < 0x20; roster_scan_idx = roster_scan_idx + 1) {
        if (0xd < *(int *)(roster_scan_idx * 2 + -0x450c)) {
          temp_u5 = code_seg;
          if (entry_count != 0) {
            temp_u5 = 0x1696;
            flightplan_2afe(code_seg,p_report_write,stack_seg,0xbbec);
          }
          str_scan_count = 0xffff;
          p_str_scan = p_report_write;
          do {
            if (str_scan_count == 0) break;
            str_scan_count = str_scan_count - 1;
            p_char_curr = p_str_scan;
            p_str_scan = p_str_scan + 1;
          } while (*p_char_curr != '\0');
          p_report_write = p_report_write + (~str_scan_count - 1);
          flightplan_2afe(temp_u5,p_report_write,stack_seg,0xbbee);
          str_scan_count = 0xffff;
          p_str_scan = p_report_write;
          do {
            if (str_scan_count == 0) break;
            str_scan_count = str_scan_count - 1;
            p_char_curr = p_str_scan;
            p_str_scan = p_str_scan + 1;
          } while (*p_char_curr != '\0');
          p_report_write = p_report_write + (~str_scan_count - 1);
          if (*(int *)(roster_scan_idx * 4 + -0x44ca) != 0 || *(int *)(roster_scan_idx * 4 + -0x44cc) != 0) {
            flightplan_2afe(0x1696,p_report_write,stack_seg,0xbc00);
            str_scan_count = 0xffff;
            p_str_scan = p_report_write;
            do {
              if (str_scan_count == 0) break;
              str_scan_count = str_scan_count - 1;
              p_char_curr = p_str_scan;
              p_str_scan = p_str_scan + 1;
            } while (*p_char_curr != '\0');
            p_report_write = p_report_write + (~str_scan_count - 1);
          }
          code_seg = 0x1696;
          entry_count = entry_count + 1;
        }
      }
      func_0x0000f7e2(code_seg,uRam00021858,uRam0002185a,0x1d,5,roster_report_buf);
      func_0x0000f7e2(0xf40,uRam00021854,uRam00021856,0x1d,0xb,9,1,0x12,0);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Format and render squadron flight roster summary report (near variant)
 *
 * Near-callable entry point for squadron_roster_render_summary_report.
 * Formats text summary report containing flight callsigns, target coordinates, and mission taskings into 2000-byte buffer and renders it on screen.
 *
 * Address: c000:c978 (near)
 */
// Function: squadron_roster_render_summary_report_near (squadron_command_c978 at c000:c978)

void squadron_roster_render_summary_report_near(void)

{
  char *p_char_curr;
  int min_x;
  uint str_scan_count;
  char *p_str_scan;
  undefined2 code_seg;
  undefined2 temp_u5;
  undefined2 stack_seg;
  undefined2 data_seg;
  int entry_count;
  int roster_scan_idx;
  char *p_report_write;
  char roster_report_buf [2000];
  
  entry_count = 0;
  if (g_squadron_roster_dirty != 0) {
    g_squadron_roster_dirty = 0;
    min_x = squadron_roster_has_any_entries();
    if (min_x == 0) {
      func_0x0000f7e2();
    }
    else {
      p_report_write = roster_report_buf;
      roster_report_buf[0] = '\0';
      for (roster_scan_idx = 0; roster_scan_idx < 0x20; roster_scan_idx = roster_scan_idx + 1) {
        min_x = *(int *)(roster_scan_idx * 2 + -0x450c);
        if ((min_x != 0) && (min_x < 0xd)) {
          temp_u5 = code_seg;
          if (entry_count != 0) {
            temp_u5 = 0x1696;
            flightplan_2afe(code_seg,p_report_write,stack_seg,0xbbd7);
          }
          str_scan_count = 0xffff;
          p_str_scan = p_report_write;
          do {
            if (str_scan_count == 0) break;
            str_scan_count = str_scan_count - 1;
            p_char_curr = p_str_scan;
            p_str_scan = p_str_scan + 1;
          } while (*p_char_curr != '\0');
          p_report_write = p_report_write + (~str_scan_count - 1);
          flightplan_2afe(temp_u5,p_report_write,stack_seg,0xbbd9);
          str_scan_count = 0xffff;
          p_str_scan = p_report_write;
          do {
            if (str_scan_count == 0) break;
            str_scan_count = str_scan_count - 1;
            p_char_curr = p_str_scan;
            p_str_scan = p_str_scan + 1;
          } while (*p_char_curr != '\0');
          p_report_write = p_report_write + (~str_scan_count - 1);
          if (*(int *)(roster_scan_idx * 4 + -0x44ca) != 0 || *(int *)(roster_scan_idx * 4 + -0x44cc) != 0) {
            flightplan_2afe(0x1696,p_report_write,stack_seg,0xbbe9);
            str_scan_count = 0xffff;
            p_str_scan = p_report_write;
            do {
              if (str_scan_count == 0) break;
              str_scan_count = str_scan_count - 1;
              p_char_curr = p_str_scan;
              p_str_scan = p_str_scan + 1;
            } while (*p_char_curr != '\0');
            p_report_write = p_report_write + (~str_scan_count - 1);
          }
          code_seg = 0x1696;
          entry_count = entry_count + 1;
        }
      }
      for (roster_scan_idx = 0; roster_scan_idx < 0x20; roster_scan_idx = roster_scan_idx + 1) {
        if (0xd < *(int *)(roster_scan_idx * 2 + -0x450c)) {
          temp_u5 = code_seg;
          if (entry_count != 0) {
            temp_u5 = 0x1696;
            flightplan_2afe(code_seg,p_report_write,stack_seg,0xbbec);
          }
          str_scan_count = 0xffff;
          p_str_scan = p_report_write;
          do {
            if (str_scan_count == 0) break;
            str_scan_count = str_scan_count - 1;
            p_char_curr = p_str_scan;
            p_str_scan = p_str_scan + 1;
          } while (*p_char_curr != '\0');
          p_report_write = p_report_write + (~str_scan_count - 1);
          flightplan_2afe(temp_u5,p_report_write,stack_seg,0xbbee);
          str_scan_count = 0xffff;
          p_str_scan = p_report_write;
          do {
            if (str_scan_count == 0) break;
            str_scan_count = str_scan_count - 1;
            p_char_curr = p_str_scan;
            p_str_scan = p_str_scan + 1;
          } while (*p_char_curr != '\0');
          p_report_write = p_report_write + (~str_scan_count - 1);
          if (*(int *)(roster_scan_idx * 4 + -0x44ca) != 0 || *(int *)(roster_scan_idx * 4 + -0x44cc) != 0) {
            flightplan_2afe(0x1696,p_report_write,stack_seg,0xbc00);
            str_scan_count = 0xffff;
            p_str_scan = p_report_write;
            do {
              if (str_scan_count == 0) break;
              str_scan_count = str_scan_count - 1;
              p_char_curr = p_str_scan;
              p_str_scan = p_str_scan + 1;
            } while (*p_char_curr != '\0');
            p_report_write = p_report_write + (~str_scan_count - 1);
          }
          code_seg = 0x1696;
          entry_count = entry_count + 1;
        }
      }
      func_0x0000f7e2(code_seg,uRam00021858,uRam0002185a,0x1d,5,roster_report_buf);
      func_0x0000f7e2(0xf40,uRam00021854,uRam00021856,0x1d,0xb,9,1,0x12,0);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update squadron flight bounds for Wing Commander
 *
 * If active pilot is Wing Commander (*p_pilot_rank == 5), triggers recomputation of squadron flight bounding box via squadron_calc_flight_bounding_box.
 *
 * @param caller_cs Calling code segment context.
 * @param p_pilot_rank Pointer to pilot rank value.
 *
 * Address: c000:cbfe (far)
 */
// Function: squadron_update_commander_bounds (squadron_command_cbfe at c000:cbfe)

void squadron_update_commander_bounds(undefined2 caller_cs,int *p_pilot_rank)

{
  if (*p_pilot_rank == 5) {
    squadron_calc_flight_bounding_box();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update squadron flight bounds for Wing Commander (near variant)
 *
 * Near-callable entry point for squadron_update_commander_bounds.
 * If active pilot is Wing Commander (*p_pilot_rank == 5), triggers recomputation of squadron flight bounding box via squadron_calc_flight_bounding_box.
 *
 * @param caller_cs Calling code segment context.
 * @param p_pilot_rank Pointer to pilot rank value.
 *
 * Address: c000:cbff (near)
 */
// Function: squadron_update_commander_bounds_near (squadron_command_cbff at c000:cbff)

void squadron_update_commander_bounds_near(undefined2 caller_cs,int *p_pilot_rank)

{
  if (*p_pilot_rank == 5) {
    squadron_calc_flight_bounding_box();
  }
  return;
}



// -------------------------------------------------------------
