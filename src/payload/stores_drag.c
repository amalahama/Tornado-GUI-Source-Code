// ============================================================================
// Tornado AMP GUI - Subsystem: Weapons Drag, Aerodynamics & Turnaround Servicing
// Module: src/payload/stores_drag.c
// Total Functions: 64 (32 far/near pairs across VSEGs 39 & 42)
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

/**
 * @brief Calculate total aircraft takeoff gross weight (TOGW) (far export) (far at 9000:d210)
 *
 * Sums aircraft empty operating weight, internal fuel, external drop tank fuel, and all pylon store weights to calculate Takeoff Gross Weight (TOGW).
 *
 * @param void
 * @return void
 */

void stores_calc_aircraft_gross_weight(void)

{
  int *p_int_val_1;
  int coord_val_2;
  code *p_char_cursor_3;
  int coord_val_4;
  int coord_val_5;
  undefined2 saved_reg_ds;
  undefined4 word_val_6;
  int stack_int_c;
  int stack_int_a;
  
  uRam0003550e = func_0x0000f40e();
  uRam00035512 = func_0x0000f40e(0xf40,8,uRam0003550e,5,0xa012);
  func_0x0000f7e2(0xf40,uRam0003550e,0xb,3,0x27f,0x1df,0);
  coord_val_5 = 0;
  for (stack_int_a = 0; stack_int_a < 0xc; stack_int_a = stack_int_a + 1) {
    coord_val_2 = *(int *)(coord_val_5 * 2 + -0x6142);
    word_val_6 = func_0x0000f40e(0xf40,0x12,uRam0003550e,1,4,stack_int_a * 0x26 + 0x17,5,
                            *(undefined2 *)(stack_int_a * 4 + -0x6046),
                            *(undefined2 *)(stack_int_a * 4 + -0x6044),0x17,0x5c,0x18,0x24,0x16,1,0x14,
                            0xfa,0x1f45,0xb,8,coord_val_2 != 0,0x1e,coord_val_2,10,coord_val_5,0);
    if (coord_val_5 == 4) {
      uRam0003550a = word_val_6;
    }
    stores_calc_fuel_burn_rate_engine(0xf40,coord_val_5,*(undefined2 *)(coord_val_5 * 2 + -0x6142));
    coord_val_5 = coord_val_5 + 1;
  }
  stack_int_c = 1;
  while( true ) {
    if (5 < stack_int_c) break;
    p_int_val_1 = (int *)(coord_val_5 * 2 + -0x6142);
    coord_val_2 = *p_int_val_1;
    coord_val_4 = (stack_int_c + 0xb) * 4;
    func_0x0000f40e(0xf40,0x12,uRam0003550e,1,stack_int_c * 0x5e + 4,0x1b9,5,
                    *(undefined2 *)(coord_val_4 + -0x6046),*(undefined2 *)(coord_val_4 + -0x6044),0x17,0x5c,0x18
                    ,0x24,0x16,1,0x14,0xff,0x1f45,0xb,8,coord_val_2 != 0,0x1e,coord_val_2,10,coord_val_5,0);
    stores_calc_fuel_burn_rate_engine(0xf40,coord_val_5,*p_int_val_1);
    coord_val_5 = coord_val_5 + 1;
    stack_int_c = stack_int_c + 1;
  }
  p_char_cursor_3 = (code *)swi(0x3f);
  (*p_char_cursor_3)();
  func_0x0000f7e2(0xf40,uRam00035512,4,100,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate total aircraft takeoff gross weight (TOGW) (near implementation) (near at 9000:d211)
 *
 * Sums aircraft empty operating weight, internal fuel, external drop tank fuel, and all pylon store weights to calculate Takeoff Gross Weight (TOGW).
 *
 * @param void
 * @return void
 */

void stores_calc_aircraft_gross_weight_near(void)

{
  int *p_int_val_1;
  int coord_val_2;
  code *p_char_cursor_3;
  int coord_val_4;
  int coord_val_5;
  undefined2 saved_reg_ds;
  undefined4 word_val_6;
  int stack_int_c;
  int stack_int_a;
  
  uRam0003550e = func_0x0000f40e();
  uRam00035512 = func_0x0000f40e(0xf40,8,uRam0003550e,5,0xa012);
  func_0x0000f7e2(0xf40,uRam0003550e,0xb,3,0x27f,0x1df,0);
  coord_val_5 = 0;
  for (stack_int_a = 0; stack_int_a < 0xc; stack_int_a = stack_int_a + 1) {
    coord_val_2 = *(int *)(coord_val_5 * 2 + -0x6142);
    word_val_6 = func_0x0000f40e(0xf40,0x12,uRam0003550e,1,4,stack_int_a * 0x26 + 0x17,5,
                            *(undefined2 *)(stack_int_a * 4 + -0x6046),
                            *(undefined2 *)(stack_int_a * 4 + -0x6044),0x17,0x5c,0x18,0x24,0x16,1,0x14,
                            0xfa,0x1f45,0xb,8,coord_val_2 != 0,0x1e,coord_val_2,10,coord_val_5,0);
    if (coord_val_5 == 4) {
      uRam0003550a = word_val_6;
    }
    stores_calc_fuel_burn_rate_engine(0xf40,coord_val_5,*(undefined2 *)(coord_val_5 * 2 + -0x6142));
    coord_val_5 = coord_val_5 + 1;
  }
  stack_int_c = 1;
  while( true ) {
    if (5 < stack_int_c) break;
    p_int_val_1 = (int *)(coord_val_5 * 2 + -0x6142);
    coord_val_2 = *p_int_val_1;
    coord_val_4 = (stack_int_c + 0xb) * 4;
    func_0x0000f40e(0xf40,0x12,uRam0003550e,1,stack_int_c * 0x5e + 4,0x1b9,5,
                    *(undefined2 *)(coord_val_4 + -0x6046),*(undefined2 *)(coord_val_4 + -0x6044),0x17,0x5c,0x18
                    ,0x24,0x16,1,0x14,0xff,0x1f45,0xb,8,coord_val_2 != 0,0x1e,coord_val_2,10,coord_val_5,0);
    stores_calc_fuel_burn_rate_engine(0xf40,coord_val_5,*p_int_val_1);
    coord_val_5 = coord_val_5 + 1;
    stack_int_c = stack_int_c + 1;
  }
  p_char_cursor_3 = (code *)swi(0x3f);
  (*p_char_cursor_3)();
  func_0x0000f7e2(0xf40,uRam00035512,4,100,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate weight and moment for specific pylon station (far export) (far at 9000:d466)
 *
 * Retrieves store ID on specified pylon station, extracts weight and longitudinal arm from database, and computes station moment.
 *
 * @param caller_context Caller execution segment context
 * @param p_station_info Far pointer to pylon station descriptor structure
 * @return void
 */

void stores_calc_pylon_station_weight(undefined2 caller_context,int *p_station_info)

{
  undefined1 reg_ah_ret;
  undefined1 reg_ah_ret_00;
  undefined1 reg_ah_ret_01;
  undefined2 word_val_1;
  undefined2 saved_reg_ds;
  
  if (*p_station_info == 5) {
    if (*(int *)0xda8 == 0) {
      func_0x0000f7e2();
    }
    else {
      func_0x0000f7e2();
    }
    func_0x0000f7e2(0xf40,uRam000217e8,uRam000217ea,0x12,9,1,0);
    func_0x0000f7e2(0xf40,uRam0003550e,uRam00035510,0x12,9,1,0);
    word_val_1 = (undefined2)((ulong)uRam00035512 >> 0x10);
    func_0x000073f1(0xf40,0,0,*(undefined2 *)((int)uRam00035512 + 0x16),
                    *(undefined2 *)((int)uRam00035512 + 0x18),CONCAT11(reg_ah_ret,1));
    func_0x000073f1(0x718,0,0,99,0x1b8,CONCAT11(reg_ah_ret_00,1));
    func_0x000073f1(0x718,0,0x1b6,0x23c,0x1df,CONCAT11(reg_ah_ret_01,1));
    func_0x000022cd(0x718);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate weight and moment for specific pylon station (near implementation) (near at 9000:d467)
 *
 * Retrieves store ID on specified pylon station, extracts weight and longitudinal arm from database, and computes station moment.
 *
 * @param caller_context Caller execution segment context
 * @param p_station_info Far pointer to pylon station descriptor structure
 * @return void
 */

void stores_calc_pylon_station_weight_near(undefined2 caller_context,int *p_station_info)

{
  undefined1 reg_ah_ret;
  undefined1 reg_ah_ret_00;
  undefined1 reg_ah_ret_01;
  undefined2 word_val_1;
  undefined2 saved_reg_ds;
  
  if (*p_station_info == 5) {
    if (*(int *)0xda8 == 0) {
      func_0x0000f7e2();
    }
    else {
      func_0x0000f7e2();
    }
    func_0x0000f7e2(0xf40,uRam000217e8,uRam000217ea,0x12,9,1,0);
    func_0x0000f7e2(0xf40,uRam0003550e,uRam00035510,0x12,9,1,0);
    word_val_1 = (undefined2)((ulong)uRam00035512 >> 0x10);
    func_0x000073f1(0xf40,0,0,*(undefined2 *)((int)uRam00035512 + 0x16),
                    *(undefined2 *)((int)uRam00035512 + 0x18),CONCAT11(reg_ah_ret,1));
    func_0x000073f1(0x718,0,0,99,0x1b8,CONCAT11(reg_ah_ret_00,1));
    func_0x000073f1(0x718,0,0x1b6,0x23c,0x1df,CONCAT11(reg_ah_ret_01,1));
    func_0x000022cd(0x718);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Sum external stores weight across all weapon pylons (far export) (far at 9000:d584)
 *
 * Iterates over all 7 pylon stations (outer/inner underwing, shoulder, centerline), calculates individual store weights and moments, and returns total external payload mass.
 *
 * @param caller_context Caller execution segment context
 * @param p_payload_summary Far pointer to payload summary structure
 * @return void
 */

void stores_calc_total_payload_weight(undefined2 caller_context,int *p_payload_summary)

{
  undefined4 word_val_1;
  undefined1 reg_ah_ret;
  undefined1 reg_ah_ret_00;
  undefined1 reg_ah_ret_01;
  undefined1 reg_ah_ret_02;
  undefined1 reg_ah_ret_03;
  undefined1 reg_ah_ret_04;
  int *p_int_val_2;
  int coord_val_3;
  int coord_val_4;
  undefined2 word_val_5;
  undefined2 word_val_6;
  undefined2 word_val_7;
  
  word_val_5 = (undefined2)((ulong)p_payload_summary >> 0x10);
  p_int_val_2 = (int *)p_payload_summary;
  if (*p_payload_summary == 5) {
    word_val_1 = *(undefined4 *)(p_int_val_2 + 7);
    if (*(char *)((int)word_val_1 + 0x30) < '\f') {
      func_0x0000f7e2();
      func_0x000022cd(0xf40);
      word_val_1 = *(undefined4 *)(p_int_val_2 + 7);
      word_val_5 = (undefined2)((ulong)word_val_1 >> 0x10);
      coord_val_4 = (int)word_val_1;
      stores_calc_fuel_burn_rate_engine(0x19a,(int)*(char *)(coord_val_4 + 0x30),*(uint *)(coord_val_4 + 0x2c) & 1);
      word_val_5 = (undefined2)((ulong)uRam00035512 >> 0x10);
      func_0x000073f1(0x19a,0,0,*(undefined2 *)((int)uRam00035512 + 0x16),
                      *(undefined2 *)((int)uRam00035512 + 0x18),CONCAT11(reg_ah_ret,1));
      func_0x000073f1(0x718,0,0,0x5f,0x1b8,CONCAT11(reg_ah_ret_00,1));
      func_0x000073f1(0x718,0,0x1b8,0x23c,0x1df,CONCAT11(reg_ah_ret_01,1));
    }
    else {
      word_val_6 = (undefined2)((ulong)*(undefined4 *)(p_int_val_2 + 7) >> 0x10);
      coord_val_4 = (int)*(undefined4 *)(p_int_val_2 + 7);
      if (p_int_val_2[2] - *(int *)(coord_val_4 + 0x14) < 0x15) {
        word_val_7 = (undefined2)((ulong)*(undefined4 *)(p_int_val_2 + 7) >> 0x10);
        coord_val_3 = (int)*(undefined4 *)(p_int_val_2 + 7);
        if (p_int_val_2[1] - *(int *)(coord_val_4 + 0x12) <
            (*(int *)(coord_val_3 + 0x16) - *(int *)(coord_val_3 + 0x12)) / 2) {
          func_0x0000f7e2();
        }
        else {
          func_0x0000f7e2();
        }
      }
      else {
        func_0x0000f7e2();
      }
      word_val_6 = (undefined2)((ulong)*(undefined4 *)(p_int_val_2 + 7) >> 0x10);
      coord_val_4 = (int)*(undefined4 *)(p_int_val_2 + 7);
      stores_calc_fuel_burn_rate_engine(0xf40,(int)*(char *)(coord_val_4 + 0x30),*(uint *)(coord_val_4 + 0x2c) >> 1 & 3);
      func_0x000022cd(0xf40);
      word_val_5 = (undefined2)((ulong)uRam00035512 >> 0x10);
      func_0x000073f1(0x19a,0,0,*(undefined2 *)((int)uRam00035512 + 0x16),
                      *(undefined2 *)((int)uRam00035512 + 0x18),CONCAT11(reg_ah_ret_02,1));
      func_0x000073f1(0x718,0,0,0x5f,0x1b8,CONCAT11(reg_ah_ret_03,1));
      func_0x000073f1(0x718,0,0x1b8,0x23c,0x1df,CONCAT11(reg_ah_ret_04,1));
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Sum external stores weight across all weapon pylons (near implementation) (near at 9000:d585)
 *
 * Iterates over all 7 pylon stations (outer/inner underwing, shoulder, centerline), calculates individual store weights and moments, and returns total external payload mass.
 *
 * @param caller_context Caller execution segment context
 * @param p_payload_summary Far pointer to payload summary structure
 * @return void
 */

void stores_calc_total_payload_weight_near(undefined2 caller_context,int *p_payload_summary)

{
  undefined4 word_val_1;
  undefined1 reg_ah_ret;
  undefined1 reg_ah_ret_00;
  undefined1 reg_ah_ret_01;
  undefined1 reg_ah_ret_02;
  undefined1 reg_ah_ret_03;
  undefined1 reg_ah_ret_04;
  int *p_int_val_2;
  int coord_val_3;
  int coord_val_4;
  undefined2 word_val_5;
  undefined2 word_val_6;
  undefined2 word_val_7;
  
  word_val_5 = (undefined2)((ulong)p_payload_summary >> 0x10);
  p_int_val_2 = (int *)p_payload_summary;
  if (*p_payload_summary == 5) {
    word_val_1 = *(undefined4 *)(p_int_val_2 + 7);
    if (*(char *)((int)word_val_1 + 0x30) < '\f') {
      func_0x0000f7e2();
      func_0x000022cd(0xf40);
      word_val_1 = *(undefined4 *)(p_int_val_2 + 7);
      word_val_5 = (undefined2)((ulong)word_val_1 >> 0x10);
      coord_val_4 = (int)word_val_1;
      stores_calc_fuel_burn_rate_engine(0x19a,(int)*(char *)(coord_val_4 + 0x30),*(uint *)(coord_val_4 + 0x2c) & 1);
      word_val_5 = (undefined2)((ulong)uRam00035512 >> 0x10);
      func_0x000073f1(0x19a,0,0,*(undefined2 *)((int)uRam00035512 + 0x16),
                      *(undefined2 *)((int)uRam00035512 + 0x18),CONCAT11(reg_ah_ret,1));
      func_0x000073f1(0x718,0,0,0x5f,0x1b8,CONCAT11(reg_ah_ret_00,1));
      func_0x000073f1(0x718,0,0x1b8,0x23c,0x1df,CONCAT11(reg_ah_ret_01,1));
    }
    else {
      word_val_6 = (undefined2)((ulong)*(undefined4 *)(p_int_val_2 + 7) >> 0x10);
      coord_val_4 = (int)*(undefined4 *)(p_int_val_2 + 7);
      if (p_int_val_2[2] - *(int *)(coord_val_4 + 0x14) < 0x15) {
        word_val_7 = (undefined2)((ulong)*(undefined4 *)(p_int_val_2 + 7) >> 0x10);
        coord_val_3 = (int)*(undefined4 *)(p_int_val_2 + 7);
        if (p_int_val_2[1] - *(int *)(coord_val_4 + 0x12) <
            (*(int *)(coord_val_3 + 0x16) - *(int *)(coord_val_3 + 0x12)) / 2) {
          func_0x0000f7e2();
        }
        else {
          func_0x0000f7e2();
        }
      }
      else {
        func_0x0000f7e2();
      }
      word_val_6 = (undefined2)((ulong)*(undefined4 *)(p_int_val_2 + 7) >> 0x10);
      coord_val_4 = (int)*(undefined4 *)(p_int_val_2 + 7);
      stores_calc_fuel_burn_rate_engine(0xf40,(int)*(char *)(coord_val_4 + 0x30),*(uint *)(coord_val_4 + 0x2c) >> 1 & 3);
      func_0x000022cd(0xf40);
      word_val_5 = (undefined2)((ulong)uRam00035512 >> 0x10);
      func_0x000073f1(0x19a,0,0,*(undefined2 *)((int)uRam00035512 + 0x16),
                      *(undefined2 *)((int)uRam00035512 + 0x18),CONCAT11(reg_ah_ret_02,1));
      func_0x000073f1(0x718,0,0,0x5f,0x1b8,CONCAT11(reg_ah_ret_03,1));
      func_0x000073f1(0x718,0,0x1b8,0x23c,0x1df,CONCAT11(reg_ah_ret_04,1));
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Reset stores weight and aerodynamic drag accumulator tables (far export) (far at 9000:d7b7)
 *
 * Zeroes out payload weight accumulators, station drag indices, and pitch trim moment tables in preparation for new mission calculation.
 *
 * @param void
 * @return void
 */

void stores_reset_drag_accumulators(void)

{
  undefined2 word_val_1;
  undefined2 word_val_2;
  
  word_val_2 = (undefined2)((ulong)uRam00035512 >> 0x10);
  word_val_1 = *(undefined2 *)((int)uRam00035512 + 0x16);
  word_val_2 = *(undefined2 *)((int)uRam00035512 + 0x18);
  func_0x0000aa4e();
  func_0x00014149(0x9e3,0,0,word_val_1,word_val_2);
  func_0x00014149(0x13a5,0,0,0x62,0x1b7);
  func_0x00014149(0x13a5,0,0x1b7,0x238,0x1df);
  func_0x0000aa4e(0x13a5,0);
  func_0x00014074(0x9e3,99,*(int *)((int)uRam00035512 + 0x18) + 1,0x1b6);
  func_0x00014074(0x13a5,100,*(int *)((int)uRam00035512 + 0x18) + 1,0x1b5);
  func_0x0000aa4e(0x13a5,0xe);
  func_0x00013b0f(0x9e3,100,0x239,0x1b5);
  func_0x00013b0f(0x13a5,99,0x238,0x1b6);
  func_0x00014074(0x13a5,0,0,0x1df);
  func_0x00014074(0x13a5,1,0,0x1df);
  func_0x0000aa4e(0x13a5,0);
  func_0x00014074(0x9e3,0x238,0x1b6,0x1df);
  func_0x00014074(0x13a5,0x239,0x1b5,0x1df);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Reset stores weight and aerodynamic drag accumulator tables (near implementation) (near at 9000:d7b8)
 *
 * Zeroes out payload weight accumulators, station drag indices, and pitch trim moment tables in preparation for new mission calculation.
 *
 * @param void
 * @return void
 */

void stores_reset_drag_accumulators_near(void)

{
  undefined2 word_val_1;
  undefined2 word_val_2;
  
  word_val_2 = (undefined2)((ulong)uRam00035512 >> 0x10);
  word_val_1 = *(undefined2 *)((int)uRam00035512 + 0x16);
  word_val_2 = *(undefined2 *)((int)uRam00035512 + 0x18);
  func_0x0000aa4e();
  func_0x00014149(0x9e3,0,0,word_val_1,word_val_2);
  func_0x00014149(0x13a5,0,0,0x62,0x1b7);
  func_0x00014149(0x13a5,0,0x1b7,0x238,0x1df);
  func_0x0000aa4e(0x13a5,0);
  func_0x00014074(0x9e3,99,*(int *)((int)uRam00035512 + 0x18) + 1,0x1b6);
  func_0x00014074(0x13a5,100,*(int *)((int)uRam00035512 + 0x18) + 1,0x1b5);
  func_0x0000aa4e(0x13a5,0xe);
  func_0x00013b0f(0x9e3,100,0x239,0x1b5);
  func_0x00013b0f(0x13a5,99,0x238,0x1b6);
  func_0x00014074(0x13a5,0,0,0x1df);
  func_0x00014074(0x13a5,1,0,0x1df);
  func_0x0000aa4e(0x13a5,0);
  func_0x00014074(0x9e3,0x238,0x1b6,0x1df);
  func_0x00014074(0x13a5,0x239,0x1b5,0x1df);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Master aerodynamic Drag Index (DI) evaluation engine (far export) (far at 9000:d8f9)
 *
 * Comprehensive aerodynamic drag engine: evaluates drag index per station for AIM-9L, Sky Shadow, BOZ-107, JP233, MW-1, 1000lb GPB/LGB, ALARM, and tanks, calculating total Drag Index (DI) and interference penalties.
 *
 * @param caller_context Caller execution segment context
 * @param p_drag_args Far pointer to drag calculation argument packet
 * @return uint
 */

/* WARNING: Instruction at (ram,0x00095002) overlaps instruction at (ram,0x00095000)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0009b7d0) */
/* WARNING: Removing unreachable block (ram,0x0009b754) */
/* WARNING: Removing unreachable block (ram,0x0009b6d8) */
/* WARNING: Removing unreachable block (ram,0x0009012d) */
/* WARNING: Removing unreachable block (ram,0x00090134) */
/* WARNING: Removing unreachable block (ram,0x00090135) */
/* WARNING: Removing unreachable block (ram,0x00091cdb) */

uint stores_calc_drag_index_engine(undefined2 caller_context,undefined4 p_drag_args)

{
  uint *p_uint_val_1;
  char *p_char_cursor_2;
  char char_code_3;
  byte is_valid_4;
  code *p_char_cursor_5;
  byte *p_byte_val_6;
  uint3 word_val_7;
  ulong word_val_8;
  byte is_valid_9;
  char char_code_10;
  int coord_val_11;
  uint word_val_12;
  int coord_val_13;
  undefined2 reg_cx_in;
  char reg_dl_ret;
  uint word_val_14;
  int reg_dx_ret;
  undefined2 reg_dx_ret_00;
  undefined2 reg_dx_ret_01;
  undefined2 reg_dx_ret_02;
  byte is_valid_15;
  uint word_val_16;
  int *p_int_val_17;
  uint word_val_18;
  int coord_val_19;
  char *p_char_cursor_20;
  char char_code_22;
  byte *p_byte_val_21;
  int *p_int_val_23;
  int *p_int_val_24;
  int saved_reg_bp;
  int *p_int_val_25;
  int *p_int_val_26;
  int *p_int_val_27;
  undefined2 word_val_28;
  undefined2 word_val_29;
  undefined2 word_val_30;
  int saved_reg_ss;
  undefined2 saved_reg_ds;
  bool is_valid_31;
  long long_accum_32;
  long long_accum_33;
  undefined4 word_val_34;
  int *p_int_val_35;
  long long_accum_36;
  int stack_int_66;
  char stack_char_buf_56 [20];
  char *p_stack_char_42;
  char stack_char_buf_3e [6];
  undefined2 stack_word_38;
  char *p_stack_char_2a;
  int stack_int_24;
  uint stack_word_e;
  uint stack_word_c;
  int stack_int_4;
  int stack_int_2;
  
  stack_int_2 = saved_reg_bp + 1;
  p_int_val_25 = &stack_int_2;
  word_val_29 = (undefined2)((ulong)p_drag_args >> 0x10);
  coord_val_19 = (int)p_drag_args;
  coord_val_13 = *(int *)(coord_val_19 + 0x20);
  p_int_val_26 = (int *)*(undefined2 *)(coord_val_19 + 0x1a);
  p_int_val_35 = (int *)CONCAT22(coord_val_13,p_int_val_26);
  if (*(char *)(coord_val_19 + 0x30) < '\f') {
    word_val_12 = *(uint *)(coord_val_19 + 0x2c) & 1;
    if (word_val_12 == 0) {
      func_0x0000aa4e();
    }
    else {
      func_0x0000aa4e();
    }
    func_0x00014149();
    if (word_val_12 == 0) {
      func_0x0000873d();
    }
    else {
      func_0x00008849();
    }
    func_0x0000aa4e();
    func_0x00013a58();
    func_0x00013a58();
    char_code_10 = '\0';
    func_0x0000aa4e();
    func_0x0000ab70();
    word_val_28 = reg_dx_ret_00;
    goto LAB_9000_e2e7;
  }
  coord_val_11 = *(int *)(coord_val_19 + 0x12) + *(int *)(coord_val_19 + 0x16);
  stack_int_66 = coord_val_11 / 2;
  is_valid_9 = (byte)stack_int_66;
  switch(*(uint *)(coord_val_19 + 0x2c) >> 1 & 3) {
  case 0:
    while ((is_valid_9 != (byte)reg_cx_in || (*(char *)(stack_int_4 + -0x47c8 + stack_word_e) < '\x05'))) {
      coord_val_19 = func_0x00002300();
      if (coord_val_19 != 0) {
        return 0;
      }
      word_val_12 = func_0x00018ce4();
      stack_word_e = word_val_12 & 0x1f;
      word_val_12 = func_0x00018ce4();
      stack_word_c = word_val_12 & 0x1f;
      stack_int_4 = stack_word_c * 0x20;
      is_valid_9 = *(byte *)((int)*(undefined4 *)0xdbc + stack_int_4 + stack_word_e);
code_r0x00095000:
      is_valid_9 = is_valid_9 & 0x80;
code_r0x00095009:
      reg_cx_in = 0x80;
    }
    if (*(int *)0xda8 == 0) {
      uRam000308e8 = 6;
    }
    else {
      uRam000308e8 = 0x1e;
    }
    uRam000308e9 = 6;
    uRam000308ee = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
    uRam000308f0 = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
    uRam000308f2 = func_0x00018ce4();
    uRam000308f2 = uRam000308f2 & 0x1fff;
    uRam000308f4 = func_0x00018ce4();
    uRam000308f4 = uRam000308f4 & 0x1fff;
    uRam000308f6 = 8000;
    uRam000308f8 = 0;
    uRam00030bb8 = 2;
    uRam00030bba = 2;
    uRam00030bbc = 0x1a;
    uRam00030bc1 = 0xff;
    piRam0003301a = p_int_val_26;
    iRam0003301c = coord_val_13;
    uRam0003301e = func_0x00018ce4();
    uRam0003301e = uRam0003301e & 0x1fff;
    uRam00033020 = func_0x00018ce4();
    uRam00033020 = uRam00033020 & 0x1fff;
    uRam00033022 = 8000;
    uRam00033024 = 3000;
    bRam00033019 = bRam00033019 & 0x7e | 0x81;
    uRam0003302a = stack_word_e;
    uRam0003302c = stack_word_c;
    uRam0003302e = func_0x00018ce4();
    uRam0003302e = uRam0003302e & 0x1fff;
    word_val_12 = func_0x00018ce4();
    uRam00033030 = word_val_12 & 0x1fff;
    uRam00033032 = 7000;
    uRam00033034 = 3000;
    bRam00033019 = bRam00033019 & 0xfe | 1;
    bRam00033029 = bRam00033029 & 0x7f | 0x80;
    return 1;
  case 1:
    func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f40e();
    uRam00035038 = func_0x0000f40e();
    uRam0003503c = func_0x0000f40e();
    uRam00035040 = func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f40e();
    f16_falcon_04c5();
    f16_falcon_05f2();
    f16_falcon_088b();
    f16_falcon_156a();
    f16_falcon_1b24();
    f16_falcon_267e();
    p_char_cursor_5 = (code *)swi(0x3f);
    word_val_12 = (*p_char_cursor_5)();
    *(uint *)(&stack_ptr_04c2 + coord_val_13) = *(uint *)(&stack_ptr_04c2 + coord_val_13) & word_val_12 & 0xffaf;
    return word_val_12 & 0xffaf;
  case 2:
    long_accum_36 = CONCAT22(coord_val_11 >> 0xf,
                      CONCAT11((char)(coord_val_11 - (coord_val_11 >> 0xf) >> 9) + (&stack_ptr_0014)[coord_val_13],is_valid_9)
                     );
code_r0x0009b053:
    if (long_accum_36 != iRam0002189e) {
      p_char_cursor_5 = (code *)swi(0x3f);
      char_code_10 = (*p_char_cursor_5)();
      p_int_val_25 = (int *)*p_int_val_25;
      p_char_cursor_2 = (char *)((int)p_int_val_25 + (int)((ulong)long_accum_36 >> 0x10) + 0x6c4);
      *p_char_cursor_2 = *p_char_cursor_2 + char_code_10;
    }
    func_0x00016254();
    if (cRam00021880 == '\0') {
      p_int_val_25[-0x45] = iRam0002195c + *(int *)0xd768;
    }
    else {
      p_int_val_25[-0x45] = 0x4c9a;
    }
    func_0x00016254();
    long_accum_36 = func_0x00016873();
    if (long_accum_36 != iRam0002189a) {
      p_char_cursor_5 = (code *)swi(0x3f);
      char_code_10 = (*p_char_cursor_5)();
      p_int_val_25 = (int *)*p_int_val_25;
      p_char_cursor_2 = (char *)((int)p_int_val_25 + (int)((ulong)long_accum_36 >> 0x10) + 0x6c4);
      *p_char_cursor_2 = *p_char_cursor_2 + char_code_10;
    }
    uRam00021a79 = *(undefined2 *)0xd84;
    uRam00021a7b = *(undefined2 *)0xd86;
    uRam00021a7d = *(undefined2 *)0xd88;
    uRam00021a7f = *(undefined2 *)0xd8a;
    uRam00021a81 = 0x10;
    uRam00021a83 = 0;
    iRam00021a85 = 0;
    uRam00021a87 = 0;
    uRam00021a89 = 0;
    func_0x00016254();
    func_0x00019036();
    func_0x00019036();
    p_int_val_35 = (int *)func_0x00016873();
    if (p_int_val_35 != (int *)(long)iRam000218a2) {
      p_char_cursor_5 = (code *)swi(0x3f);
      char_code_10 = (*p_char_cursor_5)();
      p_int_val_25 = (int *)*p_int_val_25;
      p_char_cursor_2 = (char *)((int)p_int_val_25 + (int)((ulong)p_int_val_35 >> 0x10) + 0x6c4);
      *p_char_cursor_2 = *p_char_cursor_2 + char_code_10;
    }
    if (uRam00021220 < 7) {
                    /* WARNING: Could not recover jumptable at 0x0009b21a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      word_val_12 = (*(code *)*(undefined2 *)(uRam00021220 * 2 + 0x2b6e))();
      return word_val_12;
    }
    func_0x00016254();
    func_0x00016254();
    p_int_val_27 = p_int_val_25;
code_r0x0009b3b8:
    p_int_val_25 = p_int_val_27;
    p_int_val_27 = (int *)((ulong)p_int_val_35 >> 0x10);
    p_int_val_26 = (int *)p_int_val_35;
    func_0x00016254();
    func_0x00016254();
    func_0x00016254();
    func_0x00016254();
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    if (cRam00021880 == '\0') {
      func_0x00019036();
      func_0x00019036();
    }
    else if (*(int *)0x8e4a == 0) {
      func_0x00019036();
      func_0x00019036();
    }
    else {
      func_0x00019036();
      func_0x00019036();
    }
    p_int_val_24 = p_int_val_25;
    if (cRam00021880 != '\0') {
      if (iRam00021238 == 0) {
        func_0x00019036();
      }
      else {
        func_0x00019036();
      }
LAB_9000_b68a:
      func_0x00019036();
      tornado_ids_bb93();
      if (iRam0002122e == 0) {
        uRam0002196f = 0;
        uRam00021971 = 0;
      }
      else if (iRam0002122e == 1) {
        uRam0002196f = 0;
        uRam00021971 = 1;
      }
      else if (iRam0002122e == 2) {
        uRam0002196f = 1;
        uRam00021971 = 0;
      }
      func_0x00019036();
      func_0x00019036();
      tornado_ids_bb93();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
code_r0x0009b850:
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      p_int_val_25 = p_int_val_24;
code_r0x0009b8cc:
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      tornado_ids_bb93();
      p_int_val_25[-0x44] = 0;
      while (p_int_val_25[-0x44] < 8) {
        func_0x00019036();
        func_0x00019036();
        func_0x00019036();
        func_0x00019036();
code_r0x0009b9ca:
        func_0x00019036();
        func_0x00019036();
        p_int_val_25[-0x44] = p_int_val_25[-0x44] + 1;
      }
      func_0x00016254();
      func_0x00019036();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00018942();
      p_int_val_25[-0x4b] = 0;
      while (p_int_val_25[-0x4b] < 4) {
        coord_val_13 = p_int_val_25[-0x4b] * 10;
        if (*(int *)(coord_val_13 + -0x4240) != 0) {
          p_int_val_25[-0x44] = *(int *)(coord_val_13 + -0x423e);
          while (p_int_val_25[-0x44] < *(int *)(p_int_val_25[-0x4b] * 10 + -0x423c)) {
            *(char *)((int)p_int_val_25 + p_int_val_25[-0x44] + -0x9e) =
                 ((char)p_int_val_25[-0x44] - (char)*(undefined2 *)(p_int_val_25[-0x4b] * 10 + -0x423e)) + 'A'
            ;
            p_int_val_25[-0x44] = p_int_val_25[-0x44] + 1;
          }
        }
        p_int_val_25[-0x4b] = p_int_val_25[-0x4b] + 1;
      }
      func_0x00016254();
      word_val_12 = func_0x00015e76();
      return word_val_12;
    }
    word_val_28 = 0x34b3;
    coord_val_13 = 0x34b3;
    ui_controls_101a();
    word_val_18 = 0x18;
    word_val_29 = 0;
    word_val_12 = ui_controls_101a();
    p_int_val_25[-0x49] = word_val_18;
    if (0x17 < word_val_18) {
      uRam00033a18 = 0;
      if (iRam00021238 == 0) {
        func_0x00019036();
      }
      else {
        func_0x00019036();
      }
      goto LAB_9000_b68a;
    }
    p_char_cursor_20 = (char *)(word_val_18 * 2);
    p_int_val_17 = p_int_val_25;
    switch(word_val_18) {
    case 0:
      goto code_r0x00098ed8;
    case 1:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 2:
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      flightplan_2afe();
      word_val_34 = func_0x00015f34();
      p_int_val_25[-0x233] = (int)((ulong)word_val_34 >> 0x10);
      p_int_val_25[-0x234] = (int)word_val_34;
      func_0x000163ba();
      func_0x00016254();
      func_0x00015e76();
      flightplan_2afe();
      word_val_34 = func_0x00015f34();
      p_int_val_25[-0x233] = (int)((ulong)word_val_34 >> 0x10);
      p_int_val_25[-0x234] = (int)word_val_34;
      func_0x000163ba();
      func_0x00016254();
      func_0x00015e76();
      flightplan_2afe();
      word_val_34 = func_0x00015f34();
      p_int_val_25[-0x233] = (int)((ulong)word_val_34 >> 0x10);
      p_int_val_25[-0x234] = (int)word_val_34;
      func_0x000163ba();
      func_0x00016254();
      func_0x00015e76();
      flightplan_2afe();
      word_val_34 = func_0x00015f34();
      p_int_val_25[-0x233] = (int)((ulong)word_val_34 >> 0x10);
      p_int_val_25[-0x234] = (int)word_val_34;
      func_0x000163ba();
      func_0x00016254();
      func_0x00015e76();
      func_0x00016254();
      word_val_12 = func_0x00015e76();
      return word_val_12;
    case 3:
      *p_int_val_27 = (int)(&stack_ptr_ff84 + *p_int_val_27);
      func_0x000166d9();
      func_0x000163ba();
      func_0x000166d9();
code_r0x0009c08e:
      uRam00021230 = func_0x000190b0();
      func_0x000166d9();
      uRam00021882 = func_0x000190b0();
      func_0x000166d9();
      coord_val_13 = func_0x000190b0();
      p_int_val_17[-0x4c] = coord_val_13;
      coord_val_13 = func_0x000190b0();
      p_int_val_17[-0x4b] = coord_val_13;
      coord_val_13 = func_0x000190b0();
      p_int_val_17[-0x4a] = coord_val_13;
      iRam00035352 = ((p_int_val_17[-0x4c] * 0x3c + p_int_val_17[-0x4b]) * 0x3c + p_int_val_17[-0x4a]) -
                     (iRam00024560 + iRam0004092a);
      if (iRam00035352 < 0) {
        iRam00035352 = iRam00035352 + 0x5180;
      }
      func_0x000166d9();
      func_0x000163ba();
      func_0x00018942();
      p_int_val_27 = (int *)0x0;
      p_int_val_25 = p_int_val_17;
      do {
        if ((int)p_int_val_27 < 0x2a) {
          p_int_val_25[-0x11] = (int)p_int_val_27 * 2;
          func_0x000166d9();
          coord_val_13 = func_0x000190b0();
          if (coord_val_13 != 0) {
            word_val_29 = func_0x000190b0();
            *(undefined2 *)(p_int_val_25[-0x11] + 0x774) = word_val_29;
            coord_val_13 = func_0x000190b0();
            if (coord_val_13 == 0) {
              func_0x000190b0();
              *(undefined2 *)(p_int_val_25[-0x11] + 0x6cc) = 1;
            }
          }
          p_int_val_25[-0x10] = (int)p_int_val_27 * 2;
          p_int_val_25[-0xf] = (int)p_int_val_27 * 2 + 0x94;
          p_int_val_25[-0xe] = 0x2187;
          func_0x000166d9();
          func_0x000163ba();
          coord_val_13 = p_int_val_25[-0x10];
          p_int_val_25[-0xd] = 0x34b3;
          p_int_val_25[-0xc] = coord_val_13 + 0x7c8;
          func_0x000163ba();
          p_int_val_17 = (int *)p_int_val_25[-0xc];
          if (*p_int_val_17 != -1) {
            *p_int_val_17 = *p_int_val_17 - iRam00035354;
            *p_int_val_17 = *p_int_val_17 - *(int *)p_int_val_25[-0xf];
            p_int_val_26 = (int *)((int)p_int_val_27 * 0x10 + -0x4258);
            if (*p_int_val_26 == 2) {
              coord_val_13 = p_int_val_25[-0xd];
              *p_int_val_17 = *p_int_val_17 + -0x2c;
              *p_int_val_17 = *p_int_val_17 >> 4;
            }
            else {
              if (*(int *)((int)p_int_val_27 * 0x10 + -0x4258) != 4) {
                coord_val_19 = (int)p_int_val_27 << 1;
                coord_val_13 = 0x34b3;
                goto code_r0x0009c383;
              }
              p_int_val_17 = (int *)((int)p_int_val_27 * 2 + 0x7c8);
              p_int_val_35 = p_int_val_17;
              *p_int_val_35 = *p_int_val_35 + -0x16;
              p_int_val_35 = p_int_val_17;
              *p_int_val_35 = *p_int_val_35 >> 4;
            }
          }
        }
        else {
          func_0x000166d9();
          func_0x00018942();
          func_0x00018942();
          func_0x00018942();
          func_0x00018942();
          coord_val_19 = 0;
          while (p_int_val_35 = (int *)CONCAT22(coord_val_19,p_int_val_26), coord_val_19 < 0x10) {
            coord_val_13 = 0x2187;
            p_char_cursor_20 = (char *)(coord_val_19 * 2 + 0x34);
            p_int_val_25[-0xb] = coord_val_19 * 2;
code_r0x0009c426:
            p_int_val_26 = (int *)p_int_val_35;
            p_int_val_25[-10] = (int)p_char_cursor_20;
            p_int_val_25[-9] = coord_val_13;
            func_0x000166d9();
            word_val_29 = func_0x000190b0();
            *(undefined2 *)(p_int_val_25[-0xb] + 0x68c) = word_val_29;
            func_0x000166d9();
            word_val_29 = func_0x000190b0();
            *(undefined2 *)(p_int_val_25[-0xb] + 0x6ac) = word_val_29;
            coord_val_19 = (int)((ulong)p_int_val_35 >> 0x10) + 1;
          }
          for (p_int_val_27 = (int *)0x0; (int)p_int_val_27 < 0x20; p_int_val_27 = (int *)((int)p_int_val_27 + 1)) {
            p_int_val_25[-8] = (int)p_int_val_27 * 2;
            p_int_val_25[-7] = (int)p_int_val_27 * 2 + 0x54;
            p_int_val_25[-6] = 0x2187;
            func_0x000166d9();
            word_val_29 = func_0x000190b0();
            *(undefined2 *)(p_int_val_25[-8] + 0x64c) = word_val_29;
            func_0x000166d9();
            word_val_29 = func_0x000190b0();
            *(undefined2 *)(p_int_val_25[-8] + 0x66c) = word_val_29;
          }
          func_0x000166d9();
          func_0x000163ba();
          func_0x000163ba();
          func_0x0000caa8();
          func_0x000166d9();
          word_val_12 = 0x12;
          func_0x000163ba();
          func_0x000166d9();
          func_0x000163ba();
          coord_val_19 = 0x2187;
          word_val_18 = iRam0002195e - 3;
          if (0xc < word_val_18) {
            func_0x000163ba();
            func_0x000163ba();
            func_0x000163ba();
            func_0x000163ba();
            func_0x000163ba();
            uRam00021222 = func_0x000190b0();
            func_0x000190b0();
            uRam00021224 = func_0x000190b0();
            uRam00021228 = func_0x000190b0();
            func_0x000190b0();
            uRam00021226 = func_0x000190b0();
            is_valid_9 = (undefined1 *)0xfffb < &stack_ptr_ff82;
            p_char_cursor_5 = (code *)swi(0x3f);
            (*p_char_cursor_5)();
            *(int *)((int)p_int_val_25 + (int)p_int_val_26) =
                 (*(int *)((int)p_int_val_25 + (int)p_int_val_26) - (int)p_int_val_27) - (uint)is_valid_9;
            func_0x000166d9();
            func_0x000163ba();
            func_0x00015e76();
            long_accum_36 = func_0x00015f34();
            p_int_val_25[-0x45] = (int)((ulong)long_accum_36 >> 0x10);
            p_int_val_25[-0x46] = (int)long_accum_36;
            if (long_accum_36 != 0) {
              func_0x000163ba();
              func_0x00015e76();
              iRam00035170 = -1;
              iRam00035172 = -1;
              iRam00035174 = 0;
              iRam00035176 = 0;
              for (coord_val_13 = 0; coord_val_13 < 0x80; coord_val_13 = coord_val_13 + 1) {
                coord_val_19 = coord_val_13 * 8;
                char_code_10 = *(char *)(coord_val_19 + -0x15b2);
                p_int_val_25[-4] = 0x24bd;
                if (char_code_10 == '\b') {
                  if (iRam00035174 == 0) {
                    iRam00035170 = (int)*(char *)(coord_val_19 + -0x15b8);
                    iRam00035172 = (int)*(char *)(coord_val_19 + -0x15b7);
                  }
                  if (*(char *)(coord_val_13 * 8 + -0x15b1) == '\x02') {
                    iRam00035174 = iRam00035174 + 1;
                  }
                  else {
                    iRam00035176 = iRam00035176 + 1;
                  }
                }
              }
            }
            iRam0003517a = 0;
            for (coord_val_13 = 0; coord_val_13 < 0x10; coord_val_13 = coord_val_13 + 1) {
              p_int_val_26 = (int *)(coord_val_13 * 0x74);
              coord_val_19 = *p_int_val_26;
              p_int_val_25[-2] = 0x200e;
              if (((coord_val_19 != 0) && (p_int_val_26[4] == iRam00035170)) && (p_int_val_26[5] == iRam00035172)) {
                iRam0003517a = coord_val_13;
              }
            }
            p_int_val_25[-1] = iRam00035174 + iRam00035176;
            if (iRam00035174 + iRam00035176 < 1) {
              word_val_12 = 0x34b3;
              uRam00035178 = 0;
            }
            else {
              word_val_12 = (iRam00035174 * 100) / p_int_val_25[-1];
              uRam00035178 = word_val_12;
            }
            return word_val_12;
          }
          coord_val_11 = word_val_18 * 2;
          coord_val_13 = reg_dx_ret;
          switch(word_val_18) {
          case 1:
            func_0x00014b08();
            func_0x00013a58();
            func_0x00014b08();
            func_0x00014b08();
            func_0x00014b08();
            func_0x00013a58();
            func_0x00014b08();
            func_0x00014b08();
            func_0x00014b08();
            func_0x00013a58();
            func_0x00014b08();
            func_0x00014b08();
            word_val_12 = func_0x00014527();
            return word_val_12;
          case 2:
            *(char *)0x478b = *(char *)0x478b + '!' + ((int)word_val_18 < 0);
            p_int_val_23 = p_int_val_25;
LAB_9000_0494:
            word_val_29 = (undefined2)((ulong)*(undefined4 *)(p_int_val_23 + 3) >> 0x10);
            coord_val_13 = (int)*(undefined4 *)(p_int_val_23 + 3);
            if (*(int *)(coord_val_13 + 0x10) == iRam00034f9a && *(int *)(coord_val_13 + 0xe) == iRam00034f98) {
              *(undefined2 *)0x8e3a = 2;
            }
            word_val_12 = f16_falcon_04c5();
            return word_val_12;
          case 3:
            do {
              func_0x000166d9();
              func_0x00016254();
              p_int_val_25[-0x605] = p_int_val_25[-0x605] + 1;
              p_int_val_26 = (int *)(p_int_val_25[-0x605] * 10 + 0x3a3);
              coord_val_13 = *(int *)(p_int_val_25[-0x605] * 10 + 0x3a5);
              coord_val_19 = *p_int_val_26;
              p_int_val_25[-2] = (int)p_int_val_26;
              p_int_val_25[-1] = 0x2187;
            } while (coord_val_13 != 0 || coord_val_19 != 0);
            func_0x000166d9();
            func_0x00016254();
            word_val_12 = func_0x00015e76();
            return word_val_12;
          case 4:
code_r0x00098018:
            while( true ) {
              p_char_cursor_2 = (char *)((int)p_int_val_25 + (int)p_int_val_27 + 0xdf8);
              char_code_10 = *p_char_cursor_2;
              *p_char_cursor_2 = *p_char_cursor_2 + '\x01';
              if (SCARRY1(char_code_10,'\x01') == *p_char_cursor_2 < '\0') break;
              word_val_34 = func_0x0000f40e();
              coord_val_13 = p_int_val_25[-1];
              p_int_val_27 = (int *)0x34b3;
              *(undefined2 *)(coord_val_13 * 4 + 0x60e) = (int)((ulong)word_val_34 >> 0x10);
              *(undefined2 *)(coord_val_13 * 4 + 0x60c) = (int)word_val_34;
              p_int_val_25[-1] = p_int_val_25[-1] + 1;
            }
            word_val_12 = func_0x0000f7e2();
            return word_val_12;
          case 5:
            do {
              out(coord_val_13 + 0xf8,**(undefined1 **)(p_int_val_25 + -0x14));
              p_int_val_25[-0x14] = p_int_val_25[-0x14] + 1;
              word_val_34 = func_0x000182f0();
              p_int_val_25[-1] = (int)((ulong)word_val_34 >> 0x10);
              p_int_val_25[-2] = (int)word_val_34;
              do {
                do {
                  if ((p_int_val_25[-0x1f] == saved_reg_ss && p_int_val_25[-0x20] == (int)p_int_val_25 + -0x4b) &&
                     (p_int_val_25[-0x13] == saved_reg_ss && p_int_val_25[-0x14] == (int)p_int_val_25 + -0x33)) {
                    p_int_val_25[-0xe] = 1;
                  }
                  word_val_34 = func_0x000182f0();
                  word_val_12 = (uint)word_val_34 - p_int_val_25[-4];
                  coord_val_13 = ((int)((ulong)word_val_34 >> 0x10) - p_int_val_25[-3]) -
                           (uint)((uint)word_val_34 < (uint)p_int_val_25[-4]);
                  p_int_val_25[-5] = coord_val_13;
                  p_int_val_25[-6] = word_val_12;
                  if ((-1 < coord_val_13) && ((0 < coord_val_13 || (3000 < word_val_12)))) {
                    p_int_val_25[-0xf] = 1;
                  }
                  coord_val_13 = func_0x00018346();
                  if (coord_val_13 != 0) {
                    p_int_val_25[-0xf] = 2;
                    coord_val_13 = func_0x00018346();
                    p_int_val_25[-9] = coord_val_13;
                  }
                  if ((p_int_val_25[-0xf] != 0) || (p_int_val_25[-0xe] != 0)) {
                    func_0x0000f7e2();
                    if (p_int_val_25[-0xf] == 1) {
                      if ((p_int_val_25[-5] < 0) || ((p_int_val_25[-5] < 1 && ((uint)p_int_val_25[-6] < 3000)))) {
                        func_0x0000f7e2();
                      }
                      else {
                        func_0x0000f7e2();
                      }
                      return 1;
                    }
                    if (p_int_val_25[-0xf] == 2) {
                      func_0x0000f7e2();
                      return 1;
                    }
                    *(undefined1 *)(p_int_val_25 + -0x12) = 0;
                    p_int_val_25[-0x10] = 0;
                    while ((uint)p_int_val_25[-0x10] < 8) {
                      *(char *)(p_int_val_25 + -0x12) =
                           (char)p_int_val_25[-0x12] + *(char *)((int)p_int_val_25 + p_int_val_25[-0x10] + -0x54);
                      p_int_val_25[-0x10] = p_int_val_25[-0x10] + 1;
                    }
                    if ((char)p_int_val_25[-0x26] != (char)p_int_val_25[-0x12]) {
                      func_0x0000f7e2();
                      return 1;
                    }
                    if ((uint)*(byte *)(p_int_val_25 + -0x2a) == *(uint *)0x8e48) {
                      if (*(int *)0x8e48 == 0) {
                        func_0x0000f7e2();
                      }
                      else {
                        func_0x0000f7e2();
                      }
                      return 1;
                    }
                    if (*(uint *)0x8e4a < (uint)*(byte *)((int)p_int_val_25 + -0x53)) {
                      *(uint *)0x8e4a = (uint)*(byte *)((int)p_int_val_25 + -0x53);
                      f16_falcon_1644();
                    }
                    if (*(uint *)0x8e4c < (uint)*(byte *)(p_int_val_25 + -0x29)) {
                      *(uint *)0x8e4c = (uint)*(byte *)(p_int_val_25 + -0x29);
                      func_0x0000f7e2();
                    }
                    if ((uint)*(byte *)((int)p_int_val_25 + -0x51) < *(uint *)0x8e4e) {
                      *(uint *)0x8e4e = (uint)*(byte *)((int)p_int_val_25 + -0x51);
                      f16_falcon_1b24();
                    }
                    word_val_12 = (uint)*(byte *)(p_int_val_25 + -0x27);
                    word_val_18 = 0;
                    coord_val_13 = 8;
                    do {
                      is_valid_31 = (int)word_val_12 < 0;
                      word_val_12 = word_val_12 * 2;
                      word_val_18 = word_val_18 << 1 | (uint)is_valid_31;
                      coord_val_13 = coord_val_13 + -1;
                    } while (coord_val_13 != 0);
                    word_val_16 = (uint)*(byte *)(p_int_val_25 + -0x28);
                    coord_val_13 = 0x18;
                    word_val_14 = 0;
                    do {
                      is_valid_31 = (int)word_val_16 < 0;
                      word_val_16 = word_val_16 * 2;
                      word_val_14 = word_val_14 << 1 | (uint)is_valid_31;
                      coord_val_13 = coord_val_13 + -1;
                    } while (coord_val_13 != 0);
                    is_valid_9 = *(byte *)((int)p_int_val_25 + -0x4d);
                    p_int_val_25[-7] = word_val_18 + word_val_14 + *(byte *)((int)p_int_val_25 + -0x4f) +
                                  (uint)CARRY2(word_val_12,word_val_16) +
                                  (uint)CARRY2(word_val_12 + word_val_16,(uint)is_valid_9);
                    p_int_val_25[-8] = word_val_12 + word_val_16 + (uint)is_valid_9;
                    if ((*(int *)0x8e38 < 1) && ((*(int *)0x8e38 < 0 || (*(uint *)0x8e36 < 0x1c20)))
                       ) {
                      p_int_val_25[-0xd] = 4;
                    }
                    else {
                      coord_val_13 = *(int *)0x8e38;
                      if ((coord_val_13 < 0) ||
                         (((coord_val_13 < 1 && (*(uint *)0x8e36 < 0x3840)) ||
                          ((0 < coord_val_13 && ((1 < coord_val_13 || (0x355f < *(uint *)0x8e36)))))))) {
                        p_int_val_25[-0xd] = 3;
                      }
                      else {
                        coord_val_13 = *(int *)0x8e38;
                        if (((coord_val_13 < 0) || ((coord_val_13 < 1 && (*(uint *)0x8e36 < 0x5460)))) ||
                           ((0 < coord_val_13 && ((1 < coord_val_13 || (0x193f < *(uint *)0x8e36)))))) {
                          p_int_val_25[-0xd] = 2;
                        }
                        else {
                          coord_val_13 = *(int *)0x8e38;
                          if (((coord_val_13 < 0) || ((coord_val_13 < 1 && (*(uint *)0x8e36 < 0x7080)))) ||
                             ((-1 < coord_val_13 && ((0 < coord_val_13 || (0xfd1f < *(uint *)0x8e36)))))) {
                            p_int_val_25[-0xd] = 1;
                          }
                        }
                      }
                    }
                    if ((p_int_val_25[-7] < 1) && ((p_int_val_25[-7] < 0 || ((uint)p_int_val_25[-8] < 0x1c20)))) {
                      p_int_val_25[-0xc] = 4;
                    }
                    else {
                      coord_val_13 = p_int_val_25[-7];
                      if ((coord_val_13 < 0) ||
                         (((coord_val_13 < 1 && ((uint)p_int_val_25[-8] < 0x3840)) ||
                          ((0 < coord_val_13 && ((1 < coord_val_13 || (0x355f < (uint)p_int_val_25[-8])))))))) {
                        p_int_val_25[-0xc] = 3;
                      }
                      else {
                        coord_val_13 = p_int_val_25[-7];
                        if (((coord_val_13 < 0) || ((coord_val_13 < 1 && ((uint)p_int_val_25[-8] < 0x5460)))) ||
                           ((0 < coord_val_13 && ((1 < coord_val_13 || (0x193f < (uint)p_int_val_25[-8])))))) {
                          p_int_val_25[-0xc] = 2;
                        }
                        else {
                          coord_val_13 = p_int_val_25[-7];
                          if (((coord_val_13 < 0) || ((coord_val_13 < 1 && ((uint)p_int_val_25[-8] < 0x7080)))) ||
                             ((-1 < coord_val_13 && ((0 < coord_val_13 || (0xfd1f < (uint)p_int_val_25[-8])))))) {
                            p_int_val_25[-0xc] = 1;
                          }
                        }
                      }
                    }
                    if ((uint)p_int_val_25[-0xd] < (uint)p_int_val_25[-0xc]) {
                      coord_val_13 = p_int_val_25[-8];
                      *(int *)0x8e38 = p_int_val_25[-7];
                      *(int *)0x8e36 = coord_val_13;
                    }
                    else if (p_int_val_25[-0xd] == p_int_val_25[-0xc]) {
                      coord_val_13 = p_int_val_25[-7];
                      word_val_12 = p_int_val_25[-8];
                      if ((coord_val_13 <= *(int *)0x8e38) &&
                         ((coord_val_13 < *(int *)0x8e38 || (word_val_12 < *(uint *)0x8e36)))) {
                        *(int *)0x8e38 = coord_val_13;
                        *(uint *)0x8e36 = word_val_12;
                      }
                    }
                    VSEG_31_far_282F();
                    func_0x0000f7e2();
                    do {
                      coord_val_13 = func_0x000084bc();
                    } while (coord_val_13 != 0);
                    f16_falcon_32b4();
                    func_0x0000f7e2();
                    do {
                      coord_val_13 = func_0x000084bc();
                    } while (coord_val_13 != 0);
                    f16_falcon_32b4();
                    return 0;
                  }
LAB_9000_1f52:
                  is_valid_9 = in(*(int *)0x8e3c + 0xfd);
                  p_int_val_25[-10] = (uint)is_valid_9;
                  if ((p_int_val_25[-10] & 1U) == 1) {
                    if ((*(byte *)(p_int_val_25 + -10) & 0xe) == 0) {
                      is_valid_9 = in(*(int *)0x8e3c + 0xf8);
                      p_int_val_25[-0xb] = (uint)is_valid_9;
                      if ((p_int_val_25[-0xb] == 0xfe) && (p_int_val_25[-0x11] != 0)) {
                        p_int_val_25[-0x11] = p_int_val_25[-0x11] + 1;
                        if (10 < (uint)p_int_val_25[-0x11]) {
                          p_int_val_25[-0xf] = 1;
                        }
                      }
                      else {
                        **(undefined1 **)(p_int_val_25 + -0x20) = (char)p_int_val_25[-0xb];
                        p_int_val_25[-0x20] = p_int_val_25[-0x20] + 1;
                        p_int_val_25[-0x11] = 0;
                      }
                    }
                    else {
                      p_int_val_25[-0xf] = 1;
                    }
                  }
                } while (((p_int_val_25[-10] & 0x20U) != 0x20) ||
                        (p_int_val_25[-0x13] == saved_reg_ss && p_int_val_25[-0x14] == (int)p_int_val_25 + -0x33));
                word_val_34 = func_0x000182f0();
                is_valid_31 = false;
                if ((int)((ulong)word_val_34 >> 0x10) == p_int_val_25[-1]) {
                  is_valid_31 = (int)word_val_34 == p_int_val_25[-2];
                }
              } while (is_valid_31);
              coord_val_13 = *(int *)0x8e3c;
            } while( true );
          case 6:
            do {
              coord_val_13 = p_int_val_25[-6];
              p_int_val_25[-5] = coord_val_19;
              p_int_val_26[2] = *(int *)(iRam0002fe4c * coord_val_11 + -0x4d68 + coord_val_13);
              word_val_12 = func_0x00018ce4();
              p_int_val_26[3] = word_val_12 & 0x1fff;
              word_val_12 = func_0x00018ce4();
              p_int_val_26[4] = word_val_12 & 0x1fff;
              coord_val_13 = p_int_val_25[-5];
              p_int_val_26[5] = iRam0002fe4c * 100 + 200;
              p_int_val_26[6] = 0x72c;
              p_byte_val_21 = (byte *)((int)p_int_val_26 + 1);
              p_int_val_25[-0x17] = (int)p_byte_val_21;
              p_int_val_25[-0x16] = coord_val_13;
              p_int_val_25[-4] = coord_val_13;
              p_int_val_25[-3] = (int)p_byte_val_21;
              *p_byte_val_21 = *p_byte_val_21 & 0xf7 | 8;
              coord_val_13 = p_int_val_25[-4];
              p_byte_val_21 = (byte *)p_int_val_25[-3];
              p_int_val_25[-0x15] = (int)p_byte_val_21;
              p_int_val_25[-0x14] = coord_val_13;
              *p_byte_val_21 = *p_byte_val_21 & 0x7f | 0x80;
              p_int_val_25[-0x18] = p_int_val_25[-0x18] + 1;
              while (5 < p_int_val_25[-0x18]) {
                coord_val_13 = p_int_val_25[-0x19];
                p_int_val_25[-2] = coord_val_13 * 0x100 + -0x3fb8;
                p_int_val_25[-1] = 0x24bd;
                p_byte_val_21 = (byte *)(coord_val_13 * 0x100 + -0x3fb7);
                p_int_val_25[-0x13] = (int)p_byte_val_21;
                p_int_val_25[-0x12] = 0x24bd;
                *p_byte_val_21 = *p_byte_val_21 & 0xfb | 4;
                coord_val_13 = p_int_val_25[-1];
                p_byte_val_21 = (byte *)(p_int_val_25[-2] + 0x51);
                p_int_val_25[-0x11] = (int)p_byte_val_21;
                p_int_val_25[-0x10] = coord_val_13;
                *p_byte_val_21 = *p_byte_val_21 & 0xfd | 2;
                *(undefined1 *)(p_int_val_25[-2] + 0xe) = 4;
                iRam0002fe4c = iRam0002fe4c + 1;
                p_int_val_25[-0x19] = p_int_val_25[-0x19] + 1;
                if (0x14 < p_int_val_25[-0x19]) {
                  iRam0002fe4c = 0;
                  uRam0002fe4e = 0;
                  return 1;
                }
                if (*(int *)0xda8 == 0) {
                  *(undefined1 *)(p_int_val_25[-0x19] * 0x18 + -0x4648) = 0xd;
                }
                else {
                  *(undefined1 *)(p_int_val_25[-0x19] * 0x18 + -0x4648) = 6;
                }
                coord_val_19 = p_int_val_25[-0x19] * 0x18;
                *(undefined1 *)(coord_val_19 + -0x4647) = 6;
                p_int_val_25[-0xd] = 0x24bd;
                word_val_29 = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
                coord_val_13 = p_int_val_25[-0xd];
                p_int_val_25[-0xc] = coord_val_19 + -0x4648;
                *(undefined2 *)(coord_val_19 + -0x4642) = word_val_29;
                p_int_val_25[-0xb] = coord_val_13;
                coord_val_13 = p_int_val_25[-0xd];
                *(undefined2 *)(p_int_val_25[-0xc] + 8) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
                p_int_val_25[-10] = coord_val_19 + -0x4642;
                p_int_val_25[-9] = coord_val_13;
                word_val_12 = func_0x00018ce4();
                coord_val_13 = p_int_val_25[-0xd];
                coord_val_19 = p_int_val_25[-0xc];
                *(uint *)(coord_val_19 + 10) = word_val_12 & 0x1fff;
                p_int_val_25[-8] = coord_val_19 + 10;
                p_int_val_25[-7] = coord_val_13;
                word_val_12 = func_0x00018ce4();
                *(uint *)(p_int_val_25[-0xc] + 0xc) = word_val_12 & 0x1fff;
                coord_val_11 = func_0x0000d020();
                coord_val_11 = coord_val_11 + iRam0002fe4c * 100 + 200;
                coord_val_13 = p_int_val_25[-0xd];
                coord_val_19 = p_int_val_25[-0xc];
                *(int *)(coord_val_19 + 0x10) = coord_val_11 >> 0xf;
                *(int *)(coord_val_19 + 0xe) = coord_val_11;
                coord_val_13 = p_int_val_25[-0x19] * 0x10;
                *(undefined2 *)(coord_val_13 + -0x4258) = 4;
                *(undefined1 *)(coord_val_13 + -0x4256) = 1;
                *(undefined2 *)(coord_val_13 + -0x4254) = 4;
                *(undefined1 *)(coord_val_13 + -0x424f) = 0xff;
                p_int_val_25[-0x18] = 0;
              }
              coord_val_13 = p_int_val_25[-0x18] * 2;
              p_int_val_25[-6] = coord_val_13;
              coord_val_11 = 0xc;
              coord_val_19 = 0x24bd;
              p_int_val_26 = (int *)(p_int_val_25[-0x19] * 0x100 + -0x3fb8 + p_int_val_25[-0x18] * 0x10);
              p_int_val_26[1] = *(int *)(iRam0002fe4c * 0xc + -0x4d80 + coord_val_13);
            } while( true );
          case 7:
            func_0x0000f40e();
            func_0x0000f40e();
            uRam00021860 = func_0x0000f40e();
            func_0x0000f40e();
          case 0:
            uRam00021864 = func_0x0000f40e();
            word_val_12 = func_0x0000f7e2();
            return word_val_12;
          case 8:
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            word_val_12 = func_0x00013b0f();
            return word_val_12;
          case 10:
            func_0x0000f7e2();
            func_0x0000f7e2();
            func_0x0000f7e2();
            do {
              coord_val_13 = func_0x000084bc();
            } while (coord_val_13 != 0);
            return 0;
          case 0xb:
            func_0x0000f7e2();
            func_0x0000f7e2();
            f16_falcon_088b();
            word_val_12 = func_0x0000f7e2();
            return word_val_12;
          case 0xc:
            *(uint *)((int)p_int_val_25 + 0x26c1) = *(uint *)((int)p_int_val_25 + 0x26c1) & word_val_12;
            func_0x0000f7e2();
            word_val_12 = func_0x0000f7e2();
            return word_val_12;
          }
code_r0x0009c383:
          *(undefined2 *)(coord_val_19 + 0x7c8) = 0xffff;
        }
        p_int_val_27 = (int *)((int)p_int_val_27 + 1);
      } while( true );
    case 4:
      *p_char_cursor_20 = *p_char_cursor_20 - reg_dl_ret;
LAB_9000_ffa9:
      func_0x0000caa8();
      p_char_cursor_5 = (code *)swi(0x3f);
      (*p_char_cursor_5)();
      is_valid_15 = (byte)((uint)reg_dx_ret_02 >> 8);
      is_valid_9 = p_char_cursor_20[(int)((ulong)p_int_val_35 >> 0x10)];
      is_valid_4 = (p_char_cursor_20 + (int)(int *)p_int_val_35)[-0x48];
      (p_char_cursor_20 + (int)(int *)p_int_val_35)[-0x48] =
           is_valid_4 << 6 |
           (byte)(CONCAT11(is_valid_15 < (byte)p_char_cursor_20[(int)((ulong)p_int_val_35 >> 0x10)],is_valid_4) >> 3);
      *(int *)(p_char_cursor_20 + (int)(int *)p_int_val_35 + -0x47) =
           *(int *)(p_char_cursor_20 + (int)(int *)p_int_val_35 + -0x47) +
           CONCAT11(is_valid_15 - is_valid_9,(char)reg_dx_ret_02);
      func_0x000073f1();
      while (coord_val_13 = func_0x000084bc(), coord_val_13 != 0) {
        func_0x00002938();
      }
code_r0x0009ffff:
code_r0x000a0003:
      flightplan_2afe();
      coord_val_13 = 0x1696;
      long_accum_36 = func_0x00015f34();
      p_int_val_25[-0x41] = (int)((ulong)long_accum_36 >> 0x10);
      p_int_val_25[-0x42] = (int)long_accum_36;
      if (long_accum_36 == 0) {
        p_char_cursor_5 = (code *)swi(0x3f);
        char_code_10 = (*p_char_cursor_5)();
        p_int_val_25 = (int *)*p_int_val_25;
        p_char_cursor_2 = (undefined1 *)((int)p_int_val_25 + (int)((ulong)p_int_val_35 >> 0x10)) + 0x6c4;
        *p_char_cursor_2 = *p_char_cursor_2 + char_code_10;
      }
      else {
        out(0x3ce,5);
        is_valid_9 = in(0x3cf);
        p_int_val_25[-0x46] = (uint)is_valid_9;
        p_int_val_25[-0x46] = p_int_val_25[-0x46] & 0xf7;
        out(0x3cf,(char)p_int_val_25[-0x46]);
        p_int_val_25[-0x47] = 0;
        while (p_int_val_25[-0x47] < 0x20) {
          p_int_val_25[-0x46] = (p_int_val_25[-0x47] + 0xe0) * 0x50 + 0x26;
          p_int_val_25[-0x45] = 0;
          while (p_int_val_25[-0x45] < 4) {
            coord_val_13 = p_int_val_25[-0x46];
            p_int_val_25[-0x48] = -0x6000;
            p_int_val_25[-0x49] = coord_val_13;
            out(0x3ce,4);
            out(0x3cf,(char)p_int_val_25[-0x45]);
            p_int_val_26 = (int *)p_int_val_35;
            for (p_int_val_27 = (int *)0x0; p_int_val_35 = (int *)CONCAT22(p_int_val_27,p_int_val_26), (int)p_int_val_27 < 4;
                p_int_val_27 = (int *)((int)p_int_val_27 + 1)) {
              p_char_cursor_2 = *(char **)(p_int_val_25 + -0x49);
              p_int_val_25[-0x49] = p_int_val_25[-0x49] + 1;
              ((char *)((int)p_int_val_25 + (int)p_int_val_27))[-0x80] = *p_char_cursor_2;
              p_int_val_26 = p_int_val_27;
            }
            func_0x00016254();
            p_int_val_25[-0x45] = p_int_val_25[-0x45] + 1;
            coord_val_13 = saved_reg_ss;
          }
          p_int_val_25[-0x47] = p_int_val_25[-0x47] + 1;
        }
        func_0x00015e76();
      }
      coord_val_11 = (int)((ulong)p_int_val_35 >> 0x10);
      coord_val_19 = func_0x00018346();
      if (coord_val_19 != 0) {
        p_char_cursor_5 = (code *)swi(0x3f);
        word_val_12 = (*p_char_cursor_5)();
        p_char_cursor_2 = (char *)(coord_val_11 + *p_int_val_25 + 0x6c4);
        *p_char_cursor_2 = *p_char_cursor_2 + (char)word_val_12;
        *(undefined2 *)0xd7e = 0;
        return word_val_12;
      }
      p_int_val_25[-0x44] = p_int_val_25[-0x44] + 1;
      is_valid_31 = SCARRY2((int)(int *)p_int_val_35,1);
      p_int_val_26 = (int *)((int)(int *)p_int_val_35 + 1);
      p_int_val_35 = (int *)CONCAT22(coord_val_11,p_int_val_26);
      do {
        if (is_valid_31 != (int)p_int_val_26 < 0) {
          p_int_val_25[-0x40] = p_int_val_25[-0x40] + 1;
        }
        if (p_int_val_25[-0x38] < p_int_val_25[-0x40]) {
          p_int_val_25[-0x40] = p_int_val_25[-0x40] + -1;
        }
        if (p_int_val_25[-0x3f] < p_int_val_25[-0x37]) {
          p_int_val_25[-0x3f] = p_int_val_25[-0x3f] + 1;
        }
        if (p_int_val_25[-0x37] < p_int_val_25[-0x3f]) {
          p_int_val_25[-0x3f] = p_int_val_25[-0x3f] + -1;
        }
        while ((p_int_val_25[-0x40] == p_int_val_25[-0x38] && (p_int_val_25[-0x3f] == p_int_val_25[-0x37]))) {
          do {
            p_int_val_25[-0x41] = p_int_val_25[-0x41] + 1;
            word_val_12 = p_int_val_25[-0x41];
            if (0x1f < (int)word_val_12) {
              *(undefined2 *)0xa3d8 = 5;
              return word_val_12;
            }
            p_int_val_26 = (int *)(*(int *)0xcc3e * 0x300 + -0x66a8 + word_val_12 * 0x18);
            coord_val_19 = *p_int_val_26;
            p_int_val_25[-0x38] = coord_val_19;
            p_int_val_25[-0x37] = p_int_val_26[1];
          } while (coord_val_19 < 0);
        }
        coord_val_19 = p_int_val_25[-0x41] * 0x18;
        switch(*(undefined2 *)(*(int *)0xcc3e * 0x300 + coord_val_19 + -0x6698)) {
        case 0:
          goto code_r0x000af618;
        case 1:
          do {
            p_int_val_26 = (int *)(p_int_val_25[-9] * 2 + 0x18be);
            if (*p_int_val_26 < p_int_val_25[-10]) {
              *p_int_val_26 = p_int_val_25[-10];
            }
            do {
              if (p_int_val_25[-9] == p_int_val_25[6]) {
                return p_int_val_25[-9];
              }
              if (-1 < p_int_val_25[-1]) {
                p_int_val_25[-10] = p_int_val_25[-10] + p_int_val_25[-4];
                word_val_18 = p_int_val_25[-7];
                p_uint_val_1 = (uint *)(p_int_val_25 + -2);
                word_val_12 = *p_uint_val_1;
                *p_uint_val_1 = *p_uint_val_1 - word_val_18;
                p_int_val_25[-1] = (p_int_val_25[-1] - ((int)word_val_18 >> 0xf)) - (uint)(word_val_12 < word_val_18);
              }
              p_int_val_25[-9] = p_int_val_25[-9] + p_int_val_25[-3];
              word_val_18 = p_int_val_25[-8];
              p_uint_val_1 = (uint *)(p_int_val_25 + -2);
              word_val_12 = *p_uint_val_1;
              *p_uint_val_1 = *p_uint_val_1 + word_val_18;
              p_int_val_25[-1] = p_int_val_25[-1] + ((int)word_val_18 >> 0xf) + (uint)CARRY2(word_val_12,word_val_18);
              coord_val_13 = p_int_val_25[-9];
            } while ((coord_val_13 < 0) || (799 < coord_val_13));
            p_int_val_26 = (int *)(coord_val_13 * 2 + 0x127e);
            if (p_int_val_25[-10] < *p_int_val_26) {
              *p_int_val_26 = p_int_val_25[-10];
            }
          } while( true );
        case 2:
          goto code_r0x000a0674;
        case 3:
          goto LAB_a000_05cb;
        case 4:
          *(undefined2 *)0xd8fa = 0x34b3;
          *(int *)0xd8f8 = coord_val_19;
          coord_val_13 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xd900 * 0x7c;
          word_val_12 = *(uint *)(coord_val_13 + 100);
          *(undefined2 *)0xd8fe = *(undefined2 *)(coord_val_13 + 0x66);
          *(uint *)0xd8fc = word_val_12;
          return word_val_12;
        case 5:
          goto code_r0x000a0003;
        case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        default:
          is_valid_31 = SBORROW2(p_int_val_25[-0x40],p_int_val_25[-0x38]);
          p_int_val_26 = (int *)(p_int_val_25[-0x40] - p_int_val_25[-0x38]);
        }
      } while( true );
    case 5:
      return word_val_12;
    case 6:
      func_0x00013a58();
      func_0x00014b08();
      func_0x00014b08();
      func_0x00014b08();
      func_0x00013a58();
      func_0x00014b08();
      func_0x00014b08();
      word_val_12 = func_0x00014b08();
      return word_val_12;
    case 7:
      coord_val_13 = f16_falcon_2c91();
      p_int_val_25[-1] = coord_val_13;
      f16_falcon_2ff1();
      word_val_12 = f16_falcon_3269();
      return word_val_12;
    case 8:
      break;
    case 9:
      char_code_10 = reg_dl_ret;
code_r0x00091f02:
      p_char_cursor_20[5] = char_code_10;
      word_val_12 = *(uint *)0x8e38;
      word_val_30 = *(undefined2 *)0x8e36;
      coord_val_13 = CONCAT11((char)((uint)word_val_29 >> 8),8);
      do {
        word_val_18 = word_val_12 & 1;
        word_val_12 = (int)word_val_12 >> 1;
        word_val_7 = CONCAT12(word_val_18 != 0,word_val_30) >> 1;
        word_val_30 = (undefined2)word_val_7;
        coord_val_13 = coord_val_13 + -1;
      } while (coord_val_13 != 0);
      p_char_cursor_20[6] = (char)word_val_7;
      p_char_cursor_20[7] = *(char *)0x8e36;
      *(undefined1 *)(p_int_val_25 + -0x12) = 0;
      p_int_val_25[-0x10] = 0;
      while ((uint)p_int_val_25[-0x10] < 8) {
        *(char *)(p_int_val_25 + -0x12) =
             (char)p_int_val_25[-0x12] + *(char *)((int)p_int_val_25 + p_int_val_25[-0x10] + -0x3c);
        p_int_val_25[-0x10] = p_int_val_25[-0x10] + 1;
      }
      *(undefined1 *)((int)*(undefined4 *)(p_int_val_25 + -0x14) + 8) = (char)p_int_val_25[-0x12];
      word_val_34 = func_0x000182f0();
      p_int_val_25[-3] = (int)((ulong)word_val_34 >> 0x10);
      p_int_val_25[-4] = (int)word_val_34;
      goto LAB_9000_1f52;
    case 10:
      func_0x0000f7e2();
      func_0x0000f7e2();
      break;
    case 0xb:
      if (-1 < (int)word_val_18 && p_char_cursor_20 != (char *)0x0) goto code_r0x0009b8cc;
      goto code_r0x0009b850;
    case 0xc:
      goto code_r0x000934b3;
    case 0xd:
      goto code_r0x0009c08e;
    case 0xe:
      goto code_r0x0009c426;
    case 0xf:
      func_0x0000f40e();
      uRam00035114 = func_0x0000f40e();
      uRam00035118 = func_0x0000f40e();
      uRam0003511c = func_0x0000f40e();
      uRam00035120 = func_0x0000f40e();
      uRam00035124 = func_0x0000f40e();
      uRam00035128 = func_0x0000f40e();
      uRam0003512c = func_0x0000f40e();
      uRam00035130 = func_0x0000f40e();
      uRam00035134 = func_0x0000f40e();
      uRam00035138 = func_0x0000f40e();
      word_val_12 = func_0x0000f7e2();
      return word_val_12;
    case 0x10:
      return word_val_12;
    case 0x11:
      uRam00021810 = func_0x0000f40e();
      p_int_val_25[-1] = 0;
      goto code_r0x00098018;
    case 0x12:
      word_val_12 = func_0x0000f7e2();
      if ((p_int_val_25[-1] == 0x3f) && (p_int_val_25[6] == 0)) {
        word_val_12 = func_0x0000f7e2();
      }
      else if ((p_int_val_26 != (int *)0x0) && (p_int_val_25[5] != 0)) {
        word_val_12 = func_0x0000f7e2();
      }
      return word_val_12;
    case 0x13:
      coord_val_13 = (**(code **)(p_char_cursor_20 + (int)p_int_val_26 + -0x66))();
      p_byte_val_6 = (byte *)((int)p_int_val_25 + (int)p_int_val_27);
      is_valid_9 = *p_byte_val_6;
      *p_byte_val_6 = *p_byte_val_6 + (byte)coord_val_13;
      p_int_val_35 = (int *)((int)p_int_val_25 + (int)p_int_val_27 + 0x6c4);
      *p_int_val_35 = (*p_int_val_35 - coord_val_13) - (uint)CARRY1(is_valid_9,(byte)coord_val_13);
      goto code_r0x0009b9ca;
    case 0x14:
      goto code_r0x0009ffff;
    case 0x15:
      goto code_r0x0009aef2;
    case 0x16:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    word_val_12 = func_0x0000f7e2();
    return word_val_12;
  case 3:
    goto code_r0x00095009;
  default:
LAB_9000_e2ae:
    char_code_10 = (char)((uint)reg_cx_in >> 8);
    func_0x0000aa4e();
    func_0x0000ab70();
    word_val_28 = reg_dx_ret_01;
LAB_9000_e2e7:
    p_int_val_25 = (int *)&stack_ptr_ff84;
    is_valid_9 = *(byte *)(coord_val_19 + 0x30);
    word_val_12 = (uint)(char)is_valid_9;
    if (0x10 < word_val_12) {
      return word_val_12;
    }
    p_char_cursor_20 = (char *)(word_val_12 * 2);
    is_valid_31 = p_char_cursor_20 == (char *)0x0;
    word_val_30 = 0x9000;
    p_int_val_27 = &stack_int_2;
    p_int_val_17 = &stack_int_2;
    p_int_val_24 = &stack_int_2;
    p_int_val_23 = &stack_int_2;
    switch(word_val_12) {
    case 0:
      goto code_r0x0009b3b8;
    case 1:
      p_int_val_26 = (int *)0x1bc;
      coord_val_13 = 8;
      break;
    case 2:
      func_0x0000f7e2();
      func_0x0000f7e2();
      func_0x0000f7e2();
      func_0x0000f7e2();
      func_0x0000f7e2();
      func_0x0000f7e2();
      word_val_12 = func_0x0000f7e2();
      if (p_int_val_26 == (int *)0x0) {
        if (*(int *)0x8e42 != 0) {
          word_val_12 = f16_falcon_2c04();
          *(undefined2 *)0x8e42 = 0;
        }
      }
      else {
        f16_falcon_0d0e();
        f16_falcon_0e32();
        f16_falcon_0f31();
        word_val_12 = f16_falcon_1442();
      }
      return word_val_12;
    case 3:
      (p_char_cursor_20 + (int)p_int_val_26)[-0x1102] =
           (p_char_cursor_20 + (int)p_int_val_26)[-0x1102] + (char)((uint)word_val_28 >> 8);
      goto code_r0x00091ec9;
    case 4:
      goto LAB_9000_0494;
    default:
      p_char_cursor_2 = p_char_cursor_20 + (int)p_int_val_26;
      char_code_3 = *p_char_cursor_2;
      char_code_22 = (char)((uint)p_char_cursor_20 >> 8);
      *p_char_cursor_2 = *p_char_cursor_2 + char_code_22;
      if (SCARRY1(char_code_3,char_code_22) != *p_char_cursor_2 < '\0') {
        *p_int_val_26 = (int)(&stack_ptr_ff84 + *p_int_val_26);
        *(char *)p_int_val_26 = (char)*p_int_val_26 + char_code_10;
        *(char *)p_int_val_26 = (char)*p_int_val_26 + char_code_22;
        p_char_cursor_20[coord_val_13] = p_char_cursor_20[coord_val_13] + ((char)is_valid_9 >> 7);
        p_char_cursor_20[(int)p_int_val_26] = is_valid_9;
        *(char *)(coord_val_13 + 0x55) = *(char *)(coord_val_13 + 0x55) + (char)word_val_28 + is_valid_9 * '\x02';
      }
      while( true ) {
        word_val_29 = 0x718;
        coord_val_19 = func_0x000084bc(word_val_30,1,coord_val_13,p_int_val_26);
        if (coord_val_19 == 0) break;
        word_val_30 = 0x19a;
        func_0x00002938(0x718);
      }
      while (coord_val_19 = func_0x000084bc(word_val_29,0,coord_val_13,p_int_val_26), coord_val_19 != 0) {
        word_val_29 = 0x19a;
        func_0x00002938();
      }
      *(undefined2 *)0xd7e = 1;
      goto LAB_9000_ffa9;
    case 6:
      goto code_r0x00091e77;
    case 8:
      long_accum_36 = (long)(int)word_val_12;
      local_text_ptr_42 = (char *)CONCAT22(saved_reg_ss,stack_char_buf_56);
      local_text_ptr_2a = (char *)CONCAT22(saved_reg_ss,stack_char_buf_3e);
      if (*(int *)0x8e3e == 0) {
        f16_falcon_2505();
      }
      f16_falcon_256f();
      long_accum_32 = func_0x000182f0();
      long_accum_33 = long_accum_32;
      while ((long_accum_36 < 3000 && (stack_int_24 == 0))) {
        is_valid_9 = in(*(int *)0x8e3c + 0xfd);
        if ((((is_valid_9 & 1) == 1) && (char_code_10 = in(*(int *)0x8e3c + 0xf8), char_code_10 == -2)) &&
           ((is_valid_9 & 0xe) == 0)) {
          stack_int_24 = 1;
        }
        if (((is_valid_9 & 0x20) == 0x20) && (long_accum_36 = func_0x000182f0(), long_accum_33 != long_accum_36)) {
          out(*(int *)0x8e3c + 0xf8,0xfe);
          long_accum_33 = func_0x000182f0();
        }
        coord_val_13 = func_0x00018346();
        if (coord_val_13 != 0) {
          stack_int_24 = 2;
          func_0x00018346();
        }
        long_accum_36 = func_0x000182f0();
        long_accum_36 = long_accum_36 - long_accum_32;
      }
      if (stack_int_24 != 0) {
        if (stack_int_24 == 2) {
          func_0x0000f7e2();
          return 1;
        }
        do {
          is_valid_9 = in(*(int *)0x8e3c + 0xfd);
          if ((is_valid_9 & 1) == 1) {
            char_code_10 = in(*(int *)0x8e3c + 0xf8);
            if ((is_valid_9 & 0xe) != 0) {
code_r0x00091e77:
              func_0x0000f7e2();
              return 1;
            }
            if (char_code_10 != -2) {
              *local_text_ptr_42 = char_code_10;
              word_val_8 = (ulong)local_text_ptr_42 >> 0x10;
              local_text_ptr_42 = (char *)CONCAT22((int)word_val_8,p_stack_char_42 + 1);
            }
          }
          is_valid_9 = in(*(int *)0x8e3c + 0xfd);
        } while ((is_valid_9 & 0x20) != 0x20);
        out(*(int *)0x8e3c + 0xf8,0xfe);
code_r0x00091ec9:
        word_val_28 = (undefined2)((ulong)local_text_ptr_2a >> 0x10);
        p_char_cursor_20 = (char *)local_text_ptr_2a;
        *local_text_ptr_2a = *(char *)0x8e48;
        p_char_cursor_20[1] = *(char *)0x8e4a;
        p_char_cursor_20[2] = *(char *)0x8e4c;
        p_char_cursor_20[3] = *(char *)0x8e4e;
        word_val_12 = *(uint *)0x8e38;
        word_val_29 = *(undefined2 *)0x8e36;
        coord_val_13 = 0x18;
        do {
          word_val_18 = word_val_12 & 1;
          word_val_12 = (int)word_val_12 >> 1;
          word_val_7 = CONCAT12(word_val_18 != 0,word_val_29) >> 1;
          word_val_29 = (undefined2)word_val_7;
          coord_val_13 = coord_val_13 + -1;
        } while (coord_val_13 != 0);
        p_char_cursor_20[4] = (char)word_val_7;
        char_code_10 = (char)*(undefined2 *)0x8e38;
        word_val_29 = 0;
        p_int_val_25 = &stack_int_2;
        goto code_r0x00091f02;
      }
code_r0x00091db9:
      func_0x0000f7e2();
      return 1;
    case 9:
      *(undefined2 *)0x8e3c = 0x300;
      if (*(int *)(coord_val_19 + 0x10) == iRam00034fa2 && *(int *)(coord_val_19 + 0xe) == iRam00034fa0) {
        *(undefined2 *)0x8e3c = 0x200;
      }
      word_val_12 = f16_falcon_05f2();
      return word_val_12;
    case 10:
      goto code_r0x00095000;
    case 0xb:
      *(undefined2 *)0x36ff = 0;
      goto code_r0x00091db9;
    case 0xc:
      goto code_r0x0009b850;
    case 0xd:
      goto code_r0x000934b3;
    case 0xe:
      goto code_r0x0009c08e;
    case 0x10:
      goto code_r0x0009de36;
    }
    do {
      if (coord_val_13 == 0) break;
      coord_val_13 = coord_val_13 + -1;
      p_int_val_35 = p_int_val_26;
      p_int_val_26 = p_int_val_26 + 1;
      is_valid_31 = (int)(char)is_valid_9 == *p_int_val_35;
    } while (!is_valid_31);
    if (is_valid_31) {
                    /* WARNING: Could not recover jumptable at 0x00098e42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      word_val_12 = (*(code *)p_int_val_26[7])();
      return word_val_12;
    }
    func_0x000165b8();
    func_0x0001da5b();
    is_valid_31 = &stack_ptr_0000 == (undefined1 *)0x7c;
    p_int_val_26 = (int *)0x1ec;
    coord_val_13 = 10;
    do {
      if (coord_val_13 == 0) break;
      coord_val_13 = coord_val_13 + -1;
      p_int_val_35 = p_int_val_26;
      p_int_val_26 = p_int_val_26 + 1;
      is_valid_31 = (int)(char)stack_int_66 == *p_int_val_35;
    } while (!is_valid_31);
    if (is_valid_31) {
                    /* WARNING: Could not recover jumptable at 0x00098ec5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      word_val_12 = (*(code *)p_int_val_26[9])();
      return word_val_12;
    }
  }
LAB_9000_8f45:
  word_val_12 = func_0x00015e76();
  return word_val_12;
code_r0x0009de36:
  p_int_val_26[0x22] = p_int_val_26[0x22] | word_val_12;
  func_0x00013a58();
  func_0x00013a58();
  func_0x00013a58();
  reg_cx_in = stack_word_38;
  func_0x00013a58();
  func_0x00013a58();
  goto LAB_9000_e2ae;
code_r0x0009aef2:
  LOCK();
  coord_val_13 = *(int *)(p_char_cursor_20 + (int)p_int_val_27);
  *(undefined1 **)(p_char_cursor_20 + (int)p_int_val_27) = &stack_ptr_ff84;
  UNLOCK();
  *(undefined2 *)0x211 = 0x1482;
  *(uint *)0x213 = word_val_12;
  *(undefined2 *)(coord_val_13 + -2) = 0x9000;
  word_val_12 = func_0x00018ce4();
  iRam00021a85 = (word_val_12 & 0xf) + 0x179;
  uRam00021a87 = 0;
  uRam00021a89 = 0;
  long_accum_36 = func_0x00016873();
  goto code_r0x0009b053;
code_r0x000a0674:
  do {
    water_towers_0776();
    p_int_val_25[-8] = p_int_val_25[-6];
    p_int_val_25[-7] = p_int_val_25[-5];
    while( true ) {
      p_byte_val_6 = *(byte **)(p_int_val_25 + -0xe);
      p_int_val_25[-0xe] = p_int_val_25[-0xe] + 1;
      is_valid_9 = *p_byte_val_6;
      *(byte *)(p_int_val_25 + -0xc) = is_valid_9;
      if (is_valid_9 != 0xff) break;
      water_towers_0776();
LAB_a000_05cb:
      water_towers_071e();
      p_byte_val_6 = *(byte **)(p_int_val_25 + -0xe);
      p_int_val_25[-0xe] = p_int_val_25[-0xe] + 1;
      is_valid_9 = *p_byte_val_6;
      *(byte *)(p_int_val_25 + -0xc) = is_valid_9;
      if (is_valid_9 == 0xff) {
        return 0xff;
      }
      word_val_29 = (undefined2)((ulong)*(undefined4 *)(p_int_val_25 + -0x10) >> 0x10);
      p_byte_val_21 = (byte *)((int)*(undefined4 *)(p_int_val_25 + -0x10) + (uint)is_valid_9);
      is_valid_9 = *p_byte_val_21;
      is_valid_4 = *(byte *)((int)p_int_val_25 + -0x17);
      is_valid_15 = *(byte *)(p_int_val_25 + -0xb);
      p_int_val_25[-4] = (int)(char)is_valid_4;
      coord_val_13 = (int)((uint)is_valid_9 << (is_valid_4 & 0x1f)) >> (is_valid_15 & 0x1f);
      p_int_val_25[-8] = coord_val_13;
      p_int_val_25[-10] = coord_val_13;
      is_valid_9 = p_byte_val_21[1];
      p_int_val_25[-3] = (int)(char)is_valid_15;
      coord_val_13 = (int)((uint)is_valid_9 << ((byte)p_int_val_25[-4] & 0x1f)) >> ((byte)p_int_val_25[-3] & 0x1f);
      p_int_val_25[-7] = coord_val_13;
      p_int_val_25[-9] = coord_val_13;
    }
    word_val_29 = (undefined2)((ulong)*(undefined4 *)(p_int_val_25 + -0x10) >> 0x10);
    p_byte_val_21 = (byte *)((int)*(undefined4 *)(p_int_val_25 + -0x10) + (uint)is_valid_9);
    is_valid_9 = *p_byte_val_21;
    is_valid_4 = *(byte *)((int)p_int_val_25 + -0x17);
    is_valid_15 = *(byte *)(p_int_val_25 + -0xb);
    p_int_val_25[-2] = (int)(char)is_valid_4;
    p_int_val_25[-6] = (int)((uint)is_valid_9 << (is_valid_4 & 0x1f)) >> (is_valid_15 & 0x1f);
    is_valid_9 = p_byte_val_21[1];
    p_int_val_25[-1] = (int)(char)is_valid_15;
    p_int_val_25[-5] = (int)((uint)is_valid_9 << ((byte)p_int_val_25[-2] & 0x1f)) >> ((byte)p_int_val_25[-1] & 0x1f);
  } while( true );
code_r0x000af618:
  do {
    coord_val_13 = coord_val_19 + -0x66a8 + coord_val_13;
    coord_val_19 = *(int *)(coord_val_13 + 4);
    p_int_val_25[-0x40] = coord_val_19;
    coord_val_13 = *(int *)(coord_val_13 + 6);
    p_int_val_25[-0x3f] = coord_val_13;
    p_int_val_25[-0x38] = *(int *)(coord_val_19 * 0x80 + 0x5958 + coord_val_13 * 2);
    while( true ) {
      p_int_val_25[-0x36] = p_int_val_25[-0x36] + 1;
      coord_val_13 = p_int_val_25[-0x36];
      if (0x1f < coord_val_13) {
        word_val_12 = p_int_val_25[-0x40];
        if ((word_val_12 == *(uint *)0xcc44) && (word_val_12 = p_int_val_25[-0x3f], word_val_12 == *(uint *)0xcc46)) {
          *(undefined2 *)0xa3d8 = 4;
        }
        return word_val_12;
      }
      p_int_val_25[-0x3c] = 0;
      coord_val_13 = *(int *)(*(int *)0xcc3e * 0x300 + coord_val_13 * 0x18 + -0x66a4);
      if (-1 < coord_val_13) break;
      p_int_val_25[-0x37] = 0;
      word_val_12 = func_0x000a1e31();
      p_int_val_25[-0x41] = word_val_12;
      if ((((0 < p_int_val_25[-0x40]) && ((word_val_12 & 0x40) != 0)) &&
          (*(int *)((p_int_val_25[-0x40] + -1) * 0x80 + 0x5958 + p_int_val_25[-0x3f] * 2) < p_int_val_25[-0x38]))
         && (-1 < *(int *)((p_int_val_25[-0x40] + -1) * 0x80 + 0x5958 + p_int_val_25[-0x3f] * 2))) {
        if ((p_int_val_25[-0x3b] == -1) && (p_int_val_25[-0x3a] == 0)) {
          p_int_val_25[-0x3c] = 1;
        }
        else {
          p_int_val_25[-0x3c] = 0;
        }
        coord_val_13 = p_int_val_25[-0x40];
        p_int_val_25[-0x3e] = coord_val_13 + -1;
        coord_val_19 = p_int_val_25[-0x3f];
        p_int_val_25[-0x3d] = coord_val_19;
        p_int_val_25[-0x3b] = -1;
        p_int_val_25[-0x3a] = 0;
        p_int_val_25[-0x39] = 6;
        p_int_val_25[-0x38] = *(int *)((coord_val_13 + -1) * 0x80 + 0x5958 + coord_val_19 * 2);
        p_int_val_25[-0x37] = 1;
      }
      if (((p_int_val_25[-0x40] < 0x3f) && ((*(byte *)(p_int_val_25 + -0x41) & 4) != 0)) &&
         ((*(int *)((p_int_val_25[-0x40] + 1) * 0x80 + 0x5958 + p_int_val_25[-0x3f] * 2) < p_int_val_25[-0x38] &&
          (-1 < *(int *)((p_int_val_25[-0x40] + 1) * 0x80 + 0x5958 + p_int_val_25[-0x3f] * 2))))) {
        if ((p_int_val_25[-0x3b] == 1) && (p_int_val_25[-0x3a] == 0)) {
          p_int_val_25[-0x3c] = 1;
        }
        else {
          p_int_val_25[-0x3c] = 0;
        }
        coord_val_13 = p_int_val_25[-0x40];
        p_int_val_25[-0x3e] = coord_val_13 + 1;
        coord_val_19 = p_int_val_25[-0x3f];
        p_int_val_25[-0x3d] = coord_val_19;
        p_int_val_25[-0x3b] = 1;
        p_int_val_25[-0x3a] = 0;
        p_int_val_25[-0x39] = 2;
        p_int_val_25[-0x38] = *(int *)((coord_val_13 + 1) * 0x80 + 0x5958 + coord_val_19 * 2);
        p_int_val_25[-0x37] = 1;
      }
      if ((((0 < p_int_val_25[-0x3f]) && ((*(byte *)(p_int_val_25 + -0x41) & 1) != 0)) &&
          (*(int *)(p_int_val_25[-0x40] * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + -1) * 2) < p_int_val_25[-0x38]))
         && (-1 < *(int *)(p_int_val_25[-0x40] * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + -1) * 2))) {
        if ((p_int_val_25[-0x3b] == 0) && (p_int_val_25[-0x3a] == -1)) {
          p_int_val_25[-0x3c] = 1;
        }
        else {
          p_int_val_25[-0x3c] = 0;
        }
        p_int_val_25[-0x3b] = 0;
        p_int_val_25[-0x3a] = -1;
        coord_val_13 = p_int_val_25[-0x40];
        p_int_val_25[-0x3e] = coord_val_13;
        coord_val_19 = p_int_val_25[-0x3f];
        p_int_val_25[-0x3d] = coord_val_19 + -1;
        p_int_val_25[-0x39] = 0;
        p_int_val_25[-0x38] = *(int *)(coord_val_13 * 0x80 + 0x5958 + (coord_val_19 + -1) * 2);
        p_int_val_25[-0x37] = 1;
      }
      if (((p_int_val_25[-0x3f] < 0x3f) && ((*(byte *)(p_int_val_25 + -0x41) & 0x10) != 0)) &&
         ((*(int *)(p_int_val_25[-0x40] * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + 1) * 2) < p_int_val_25[-0x38] &&
          (-1 < *(int *)(p_int_val_25[-0x40] * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + 1) * 2))))) {
        if ((p_int_val_25[-0x3b] == 0) && (p_int_val_25[-0x3a] == 1)) {
          p_int_val_25[-0x3c] = 1;
        }
        else {
          p_int_val_25[-0x3c] = 0;
        }
        coord_val_13 = p_int_val_25[-0x40];
        p_int_val_25[-0x3e] = coord_val_13;
        coord_val_19 = p_int_val_25[-0x3f];
        p_int_val_25[-0x3d] = coord_val_19 + 1;
        p_int_val_25[-0x3b] = 0;
        p_int_val_25[-0x3a] = 1;
        p_int_val_25[-0x39] = 4;
        p_int_val_25[-0x38] = *(int *)(coord_val_13 * 0x80 + 0x5958 + (coord_val_19 + 1) * 2);
        p_int_val_25[-0x37] = 1;
      }
      if ((((0 < p_int_val_25[-0x40]) && (0 < p_int_val_25[-0x3f])) &&
          ((*(byte *)(p_int_val_25 + -0x41) & 0x80) != 0)) &&
         ((*(int *)((p_int_val_25[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + -1) * 2) <
           p_int_val_25[-0x38] &&
          (-1 < *(int *)((p_int_val_25[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + -1) * 2))))) {
        if ((p_int_val_25[-0x3b] == -1) && (p_int_val_25[-0x3a] == -1)) {
          p_int_val_25[-0x3c] = 1;
        }
        else {
          p_int_val_25[-0x3c] = 0;
        }
        coord_val_13 = p_int_val_25[-0x40];
        p_int_val_25[-0x3e] = coord_val_13 + -1;
        coord_val_19 = p_int_val_25[-0x3f];
        p_int_val_25[-0x3d] = coord_val_19 + -1;
        p_int_val_25[-0x3b] = -1;
        p_int_val_25[-0x3a] = -1;
        p_int_val_25[-0x39] = 7;
        p_int_val_25[-0x38] = *(int *)((coord_val_13 + -1) * 0x80 + 0x5958 + (coord_val_19 + -1) * 2);
        p_int_val_25[-0x37] = 1;
      }
      if (((0 < p_int_val_25[-0x40]) && (p_int_val_25[-0x3f] < 0x3f)) &&
         (((*(byte *)(p_int_val_25 + -0x41) & 0x20) != 0 &&
          ((*(int *)((p_int_val_25[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + 1) * 2) <
            p_int_val_25[-0x38] &&
           (-1 < *(int *)((p_int_val_25[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + 1) * 2))))))) {
        if ((p_int_val_25[-0x3b] == -1) && (p_int_val_25[-0x3a] == 1)) {
          p_int_val_25[-0x3c] = 1;
        }
        else {
          p_int_val_25[-0x3c] = 0;
        }
        coord_val_13 = p_int_val_25[-0x40];
        p_int_val_25[-0x3e] = coord_val_13 + -1;
        coord_val_19 = p_int_val_25[-0x3f];
        p_int_val_25[-0x3d] = coord_val_19 + 1;
        p_int_val_25[-0x3b] = -1;
        p_int_val_25[-0x3a] = 1;
        p_int_val_25[-0x39] = 5;
        p_int_val_25[-0x38] = *(int *)((coord_val_13 + -1) * 0x80 + 0x5958 + (coord_val_19 + 1) * 2);
        p_int_val_25[-0x37] = 1;
      }
      if ((((p_int_val_25[-0x40] < 0x3f) && (0 < p_int_val_25[-0x3f])) &&
          ((*(byte *)(p_int_val_25 + -0x41) & 2) != 0)) &&
         ((*(int *)((p_int_val_25[-0x40] + 1) * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + -1) * 2) <
           p_int_val_25[-0x38] &&
          (-1 < *(int *)((p_int_val_25[-0x40] + 1) * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + -1) * 2))))) {
        if ((p_int_val_25[-0x3b] == 1) && (p_int_val_25[-0x3a] == -1)) {
          p_int_val_25[-0x3c] = 1;
        }
        else {
          p_int_val_25[-0x3c] = 0;
        }
        coord_val_13 = p_int_val_25[-0x40];
        p_int_val_25[-0x3e] = coord_val_13 + 1;
        coord_val_19 = p_int_val_25[-0x3f];
        p_int_val_25[-0x3d] = coord_val_19 + -1;
        p_int_val_25[-0x3b] = 1;
        p_int_val_25[-0x3a] = -1;
        p_int_val_25[-0x39] = 1;
        p_int_val_25[-0x38] = *(int *)((coord_val_13 + 1) * 0x80 + 0x5958 + (coord_val_19 + -1) * 2);
        p_int_val_25[-0x37] = 1;
      }
      word_val_12 = p_int_val_25[-0x40];
      if ((((int)word_val_12 < 0x3f) && (p_int_val_25[-0x3f] < 0x3f)) &&
         (((*(byte *)(p_int_val_25 + -0x41) & 8) != 0 &&
          ((word_val_12 = *(uint *)((word_val_12 + 1) * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + 1) * 2),
           (int)word_val_12 < p_int_val_25[-0x38] &&
           (word_val_12 = (p_int_val_25[-0x3f] + 1) * 2,
           -1 < *(int *)((p_int_val_25[-0x40] + 1) * 0x80 + 0x5958 + word_val_12))))))) {
        if ((p_int_val_25[-0x3b] == 1) && (p_int_val_25[-0x3a] == 1)) {
          p_int_val_25[-0x3c] = 1;
        }
        else {
          p_int_val_25[-0x3c] = 0;
        }
        coord_val_13 = p_int_val_25[-0x40];
        p_int_val_25[-0x3e] = coord_val_13 + 1;
        coord_val_19 = p_int_val_25[-0x3f];
        p_int_val_25[-0x3d] = coord_val_19 + 1;
        p_int_val_25[-0x3b] = 1;
        p_int_val_25[-0x3a] = 1;
        p_int_val_25[-0x39] = 3;
        word_val_12 = *(uint *)((coord_val_13 + 1) * 0x80 + 0x5958 + (coord_val_19 + 1) * 2);
        p_int_val_25[-0x38] = word_val_12;
        p_int_val_25[-0x37] = 1;
      }
      if (-1 < p_int_val_25[-0x3e]) {
        if (p_int_val_25[-0x3c] != 0) {
          p_int_val_25[-0x36] = p_int_val_25[-0x36] + -1;
        }
        coord_val_13 = p_int_val_25[-0x3e];
        coord_val_19 = p_int_val_25[-0x36];
        p_int_val_25[-1] = coord_val_19 * 0x18;
        *(int *)(*(int *)0xcc3e * 0x300 + coord_val_19 * 0x18 + -0x66a4) = coord_val_13;
        *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_25[-1] + -0x66a2) = p_int_val_25[-0x3d];
        *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_25[-1] + -0x6698) = p_int_val_25[-0x39];
        *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_25[-1] + -0x669c) = p_int_val_25[-0x38];
        p_int_val_35 = (int *)(p_int_val_25[-0x3e] * 0x80 + 0x7958 + p_int_val_25[-0x3d] * 2);
        *p_int_val_35 = *p_int_val_35 + 1;
        word_val_12 = p_int_val_25[-0x3e];
        if ((word_val_12 == *(uint *)0xcc44) && (word_val_12 = p_int_val_25[-0x3d], word_val_12 == *(uint *)0xcc46)) {
          *(undefined2 *)0xa3d8 = 4;
        }
        return word_val_12;
      }
      if (p_int_val_25[-0x37] == 0) {
        *(undefined2 *)0xa3d8 = 1;
        return word_val_12;
      }
      if (p_int_val_25[-0x37] == 0) {
        *(undefined2 *)0xa3d8 = 1;
      }
    }
    coord_val_13 = coord_val_13 - p_int_val_25[-0x40];
    p_int_val_25[-0x3b] = coord_val_13;
    if (0 < coord_val_13) {
      p_int_val_25[-0x3b] = 1;
    }
    if (p_int_val_25[-0x3b] < 0) {
      p_int_val_25[-0x3b] = -1;
    }
    coord_val_13 = *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_25[-0x36] * 0x18 + -0x66a2) - p_int_val_25[-0x3f];
    p_int_val_25[-0x3a] = coord_val_13;
    if (0 < coord_val_13) {
      p_int_val_25[-0x3a] = 1;
    }
    if (p_int_val_25[-0x3a] < 0) {
      p_int_val_25[-0x3a] = -1;
    }
    coord_val_13 = p_int_val_25[-0x36] * 0x18;
    coord_val_19 = *(int *)0xcc3e * 0x300;
  } while( true );
code_r0x00098ed8:
  *(undefined2 *)0x14 = 1;
  goto LAB_9000_8f45;
code_r0x000934b3:
  func_0x0000f7e2();
  word_val_12 = f16_falcon_34ce();
  return word_val_12;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Master aerodynamic Drag Index (DI) evaluation engine (near implementation) (near at 9000:d8fa)
 *
 * Comprehensive aerodynamic drag engine: evaluates drag index per station for AIM-9L, Sky Shadow, BOZ-107, JP233, MW-1, 1000lb GPB/LGB, ALARM, and tanks, calculating total Drag Index (DI) and interference penalties.
 *
 * @param caller_context Caller execution segment context
 * @param p_drag_args Far pointer to drag calculation argument packet
 * @return uint
 */

/* WARNING: Instruction at (ram,0x00095002) overlaps instruction at (ram,0x00095000)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0009b7d0) */
/* WARNING: Removing unreachable block (ram,0x0009b754) */
/* WARNING: Removing unreachable block (ram,0x0009b6d8) */
/* WARNING: Removing unreachable block (ram,0x0009012d) */
/* WARNING: Removing unreachable block (ram,0x00090134) */
/* WARNING: Removing unreachable block (ram,0x00090135) */
/* WARNING: Removing unreachable block (ram,0x00091cdb) */

uint stores_calc_drag_index_engine_near(undefined2 caller_context,undefined4 p_drag_args)

{
  uint *p_uint_val_1;
  char *p_char_cursor_2;
  char char_code_3;
  byte is_valid_4;
  code *p_char_cursor_5;
  byte *p_byte_val_6;
  uint3 word_val_7;
  ulong word_val_8;
  byte is_valid_9;
  char char_code_10;
  int coord_val_11;
  uint word_val_12;
  int coord_val_13;
  undefined2 reg_cx_in;
  char reg_dl_ret;
  uint word_val_14;
  int reg_dx_ret;
  undefined2 reg_dx_ret_00;
  undefined2 reg_dx_ret_01;
  undefined2 reg_dx_ret_02;
  byte is_valid_15;
  uint word_val_16;
  int *p_int_val_17;
  uint word_val_18;
  int coord_val_19;
  char *p_char_cursor_20;
  char char_code_22;
  byte *p_byte_val_21;
  int *p_int_val_23;
  int *p_int_val_24;
  int *p_int_val_25;
  int *p_int_val_26;
  int *p_int_val_27;
  undefined2 word_val_28;
  undefined2 word_val_29;
  undefined2 word_val_30;
  int saved_reg_ss;
  undefined2 saved_reg_ds;
  bool is_valid_31;
  long long_accum_32;
  long long_accum_33;
  undefined4 word_val_34;
  int *p_int_val_35;
  long long_accum_36;
  int stack_int_66;
  char stack_char_buf_56 [20];
  char *p_stack_char_42;
  char stack_char_buf_3e [6];
  undefined2 stack_word_38;
  char *p_stack_char_2a;
  int stack_int_24;
  uint stack_word_e;
  uint stack_word_c;
  int stack_int_4;
  
  p_int_val_25 = (int *)&stack_ptr_fffe;
  word_val_29 = (undefined2)((ulong)p_drag_args >> 0x10);
  coord_val_19 = (int)p_drag_args;
  coord_val_13 = *(int *)(coord_val_19 + 0x20);
  p_int_val_26 = (int *)*(undefined2 *)(coord_val_19 + 0x1a);
  p_int_val_35 = (int *)CONCAT22(coord_val_13,p_int_val_26);
  if (*(char *)(coord_val_19 + 0x30) < '\f') {
    word_val_12 = *(uint *)(coord_val_19 + 0x2c) & 1;
    if (word_val_12 == 0) {
      func_0x0000aa4e();
    }
    else {
      func_0x0000aa4e();
    }
    func_0x00014149();
    if (word_val_12 == 0) {
      func_0x0000873d();
    }
    else {
      func_0x00008849();
    }
    func_0x0000aa4e();
    func_0x00013a58();
    func_0x00013a58();
    char_code_10 = '\0';
    func_0x0000aa4e();
    func_0x0000ab70();
    word_val_28 = reg_dx_ret_00;
    goto LAB_9000_e2e7;
  }
  coord_val_11 = *(int *)(coord_val_19 + 0x12) + *(int *)(coord_val_19 + 0x16);
  stack_int_66 = coord_val_11 / 2;
  is_valid_9 = (byte)stack_int_66;
  switch(*(uint *)(coord_val_19 + 0x2c) >> 1 & 3) {
  case 0:
    while ((is_valid_9 != (byte)reg_cx_in || (*(char *)(stack_int_4 + -0x47c8 + stack_word_e) < '\x05'))) {
      coord_val_19 = func_0x00002300();
      if (coord_val_19 != 0) {
        return 0;
      }
      word_val_12 = func_0x00018ce4();
      stack_word_e = word_val_12 & 0x1f;
      word_val_12 = func_0x00018ce4();
      stack_word_c = word_val_12 & 0x1f;
      stack_int_4 = stack_word_c * 0x20;
      is_valid_9 = *(byte *)((int)*(undefined4 *)0xdbc + stack_int_4 + stack_word_e);
code_r0x00095000:
      is_valid_9 = is_valid_9 & 0x80;
code_r0x00095009:
      reg_cx_in = 0x80;
    }
    if (*(int *)0xda8 == 0) {
      uRam000308e8 = 6;
    }
    else {
      uRam000308e8 = 0x1e;
    }
    uRam000308e9 = 6;
    uRam000308ee = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
    uRam000308f0 = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
    uRam000308f2 = func_0x00018ce4();
    uRam000308f2 = uRam000308f2 & 0x1fff;
    uRam000308f4 = func_0x00018ce4();
    uRam000308f4 = uRam000308f4 & 0x1fff;
    uRam000308f6 = 8000;
    uRam000308f8 = 0;
    uRam00030bb8 = 2;
    uRam00030bba = 2;
    uRam00030bbc = 0x1a;
    uRam00030bc1 = 0xff;
    piRam0003301a = p_int_val_26;
    iRam0003301c = coord_val_13;
    uRam0003301e = func_0x00018ce4();
    uRam0003301e = uRam0003301e & 0x1fff;
    uRam00033020 = func_0x00018ce4();
    uRam00033020 = uRam00033020 & 0x1fff;
    uRam00033022 = 8000;
    uRam00033024 = 3000;
    bRam00033019 = bRam00033019 & 0x7e | 0x81;
    uRam0003302a = stack_word_e;
    uRam0003302c = stack_word_c;
    uRam0003302e = func_0x00018ce4();
    uRam0003302e = uRam0003302e & 0x1fff;
    word_val_12 = func_0x00018ce4();
    uRam00033030 = word_val_12 & 0x1fff;
    uRam00033032 = 7000;
    uRam00033034 = 3000;
    bRam00033019 = bRam00033019 & 0xfe | 1;
    bRam00033029 = bRam00033029 & 0x7f | 0x80;
    return 1;
  case 1:
    func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f40e();
    uRam00035038 = func_0x0000f40e();
    uRam0003503c = func_0x0000f40e();
    uRam00035040 = func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f40e();
    f16_falcon_04c5();
    f16_falcon_05f2();
    f16_falcon_088b();
    f16_falcon_156a();
    f16_falcon_1b24();
    f16_falcon_267e();
    p_char_cursor_5 = (code *)swi(0x3f);
    word_val_12 = (*p_char_cursor_5)();
    *(uint *)(&stack_ptr_04c2 + coord_val_13) = *(uint *)(&stack_ptr_04c2 + coord_val_13) & word_val_12 & 0xffaf;
    return word_val_12 & 0xffaf;
  case 2:
    long_accum_36 = CONCAT22(coord_val_11 >> 0xf,
                      CONCAT11((char)(coord_val_11 - (coord_val_11 >> 0xf) >> 9) + (&stack_ptr_0014)[coord_val_13],is_valid_9)
                     );
code_r0x0009b053:
    if (long_accum_36 != iRam0002189e) {
      p_char_cursor_5 = (code *)swi(0x3f);
      char_code_10 = (*p_char_cursor_5)();
      p_int_val_25 = (int *)*p_int_val_25;
      p_char_cursor_2 = (char *)((int)p_int_val_25 + (int)((ulong)long_accum_36 >> 0x10) + 0x6c4);
      *p_char_cursor_2 = *p_char_cursor_2 + char_code_10;
    }
    func_0x00016254();
    if (cRam00021880 == '\0') {
      p_int_val_25[-0x45] = iRam0002195c + *(int *)0xd768;
    }
    else {
      p_int_val_25[-0x45] = 0x4c9a;
    }
    func_0x00016254();
    long_accum_36 = func_0x00016873();
    if (long_accum_36 != iRam0002189a) {
      p_char_cursor_5 = (code *)swi(0x3f);
      char_code_10 = (*p_char_cursor_5)();
      p_int_val_25 = (int *)*p_int_val_25;
      p_char_cursor_2 = (char *)((int)p_int_val_25 + (int)((ulong)long_accum_36 >> 0x10) + 0x6c4);
      *p_char_cursor_2 = *p_char_cursor_2 + char_code_10;
    }
    uRam00021a79 = *(undefined2 *)0xd84;
    uRam00021a7b = *(undefined2 *)0xd86;
    uRam00021a7d = *(undefined2 *)0xd88;
    uRam00021a7f = *(undefined2 *)0xd8a;
    uRam00021a81 = 0x10;
    uRam00021a83 = 0;
    iRam00021a85 = 0;
    uRam00021a87 = 0;
    uRam00021a89 = 0;
    func_0x00016254();
    func_0x00019036();
    func_0x00019036();
    p_int_val_35 = (int *)func_0x00016873();
    if (p_int_val_35 != (int *)(long)iRam000218a2) {
      p_char_cursor_5 = (code *)swi(0x3f);
      char_code_10 = (*p_char_cursor_5)();
      p_int_val_25 = (int *)*p_int_val_25;
      p_char_cursor_2 = (char *)((int)p_int_val_25 + (int)((ulong)p_int_val_35 >> 0x10) + 0x6c4);
      *p_char_cursor_2 = *p_char_cursor_2 + char_code_10;
    }
    if (uRam00021220 < 7) {
                    /* WARNING: Could not recover jumptable at 0x0009b21a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      word_val_12 = (*(code *)*(undefined2 *)(uRam00021220 * 2 + 0x2b6e))();
      return word_val_12;
    }
    func_0x00016254();
    func_0x00016254();
    p_int_val_27 = p_int_val_25;
code_r0x0009b3b8:
    p_int_val_25 = p_int_val_27;
    p_int_val_27 = (int *)((ulong)p_int_val_35 >> 0x10);
    p_int_val_26 = (int *)p_int_val_35;
    func_0x00016254();
    func_0x00016254();
    func_0x00016254();
    func_0x00016254();
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    if (cRam00021880 == '\0') {
      func_0x00019036();
      func_0x00019036();
    }
    else if (*(int *)0x8e4a == 0) {
      func_0x00019036();
      func_0x00019036();
    }
    else {
      func_0x00019036();
      func_0x00019036();
    }
    p_int_val_24 = p_int_val_25;
    if (cRam00021880 != '\0') {
      if (iRam00021238 == 0) {
        func_0x00019036();
      }
      else {
        func_0x00019036();
      }
LAB_9000_b68a:
      func_0x00019036();
      tornado_ids_bb93();
      if (iRam0002122e == 0) {
        uRam0002196f = 0;
        uRam00021971 = 0;
      }
      else if (iRam0002122e == 1) {
        uRam0002196f = 0;
        uRam00021971 = 1;
      }
      else if (iRam0002122e == 2) {
        uRam0002196f = 1;
        uRam00021971 = 0;
      }
      func_0x00019036();
      func_0x00019036();
      tornado_ids_bb93();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
code_r0x0009b850:
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      p_int_val_25 = p_int_val_24;
code_r0x0009b8cc:
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      tornado_ids_bb93();
      p_int_val_25[-0x44] = 0;
      while (p_int_val_25[-0x44] < 8) {
        func_0x00019036();
        func_0x00019036();
        func_0x00019036();
        func_0x00019036();
code_r0x0009b9ca:
        func_0x00019036();
        func_0x00019036();
        p_int_val_25[-0x44] = p_int_val_25[-0x44] + 1;
      }
      func_0x00016254();
      func_0x00019036();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00018942();
      p_int_val_25[-0x4b] = 0;
      while (p_int_val_25[-0x4b] < 4) {
        coord_val_13 = p_int_val_25[-0x4b] * 10;
        if (*(int *)(coord_val_13 + -0x4240) != 0) {
          p_int_val_25[-0x44] = *(int *)(coord_val_13 + -0x423e);
          while (p_int_val_25[-0x44] < *(int *)(p_int_val_25[-0x4b] * 10 + -0x423c)) {
            *(char *)((int)p_int_val_25 + p_int_val_25[-0x44] + -0x9e) =
                 ((char)p_int_val_25[-0x44] - (char)*(undefined2 *)(p_int_val_25[-0x4b] * 10 + -0x423e)) + 'A'
            ;
            p_int_val_25[-0x44] = p_int_val_25[-0x44] + 1;
          }
        }
        p_int_val_25[-0x4b] = p_int_val_25[-0x4b] + 1;
      }
      func_0x00016254();
      word_val_12 = func_0x00015e76();
      return word_val_12;
    }
    word_val_28 = 0x34b3;
    coord_val_13 = 0x34b3;
    ui_controls_101a();
    word_val_18 = 0x18;
    word_val_29 = 0;
    word_val_12 = ui_controls_101a();
    p_int_val_25[-0x49] = word_val_18;
    if (0x17 < word_val_18) {
      uRam00033a18 = 0;
      if (iRam00021238 == 0) {
        func_0x00019036();
      }
      else {
        func_0x00019036();
      }
      goto LAB_9000_b68a;
    }
    p_char_cursor_20 = (char *)(word_val_18 * 2);
    p_int_val_17 = p_int_val_25;
    switch(word_val_18) {
    case 0:
      goto code_r0x00098ed8;
    case 1:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 2:
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      flightplan_2afe();
      word_val_34 = func_0x00015f34();
      p_int_val_25[-0x233] = (int)((ulong)word_val_34 >> 0x10);
      p_int_val_25[-0x234] = (int)word_val_34;
      func_0x000163ba();
      func_0x00016254();
      func_0x00015e76();
      flightplan_2afe();
      word_val_34 = func_0x00015f34();
      p_int_val_25[-0x233] = (int)((ulong)word_val_34 >> 0x10);
      p_int_val_25[-0x234] = (int)word_val_34;
      func_0x000163ba();
      func_0x00016254();
      func_0x00015e76();
      flightplan_2afe();
      word_val_34 = func_0x00015f34();
      p_int_val_25[-0x233] = (int)((ulong)word_val_34 >> 0x10);
      p_int_val_25[-0x234] = (int)word_val_34;
      func_0x000163ba();
      func_0x00016254();
      func_0x00015e76();
      flightplan_2afe();
      word_val_34 = func_0x00015f34();
      p_int_val_25[-0x233] = (int)((ulong)word_val_34 >> 0x10);
      p_int_val_25[-0x234] = (int)word_val_34;
      func_0x000163ba();
      func_0x00016254();
      func_0x00015e76();
      func_0x00016254();
      word_val_12 = func_0x00015e76();
      return word_val_12;
    case 3:
      *p_int_val_27 = (int)(&stack_ptr_ff84 + *p_int_val_27);
      func_0x000166d9();
      func_0x000163ba();
      func_0x000166d9();
code_r0x0009c08e:
      uRam00021230 = func_0x000190b0();
      func_0x000166d9();
      uRam00021882 = func_0x000190b0();
      func_0x000166d9();
      coord_val_13 = func_0x000190b0();
      p_int_val_17[-0x4c] = coord_val_13;
      coord_val_13 = func_0x000190b0();
      p_int_val_17[-0x4b] = coord_val_13;
      coord_val_13 = func_0x000190b0();
      p_int_val_17[-0x4a] = coord_val_13;
      iRam00035352 = ((p_int_val_17[-0x4c] * 0x3c + p_int_val_17[-0x4b]) * 0x3c + p_int_val_17[-0x4a]) -
                     (iRam00024560 + iRam0004092a);
      if (iRam00035352 < 0) {
        iRam00035352 = iRam00035352 + 0x5180;
      }
      func_0x000166d9();
      func_0x000163ba();
      func_0x00018942();
      p_int_val_27 = (int *)0x0;
      p_int_val_25 = p_int_val_17;
      do {
        if ((int)p_int_val_27 < 0x2a) {
          p_int_val_25[-0x11] = (int)p_int_val_27 * 2;
          func_0x000166d9();
          coord_val_13 = func_0x000190b0();
          if (coord_val_13 != 0) {
            word_val_29 = func_0x000190b0();
            *(undefined2 *)(p_int_val_25[-0x11] + 0x774) = word_val_29;
            coord_val_13 = func_0x000190b0();
            if (coord_val_13 == 0) {
              func_0x000190b0();
              *(undefined2 *)(p_int_val_25[-0x11] + 0x6cc) = 1;
            }
          }
          p_int_val_25[-0x10] = (int)p_int_val_27 * 2;
          p_int_val_25[-0xf] = (int)p_int_val_27 * 2 + 0x94;
          p_int_val_25[-0xe] = 0x2187;
          func_0x000166d9();
          func_0x000163ba();
          coord_val_13 = p_int_val_25[-0x10];
          p_int_val_25[-0xd] = 0x34b3;
          p_int_val_25[-0xc] = coord_val_13 + 0x7c8;
          func_0x000163ba();
          p_int_val_17 = (int *)p_int_val_25[-0xc];
          if (*p_int_val_17 != -1) {
            *p_int_val_17 = *p_int_val_17 - iRam00035354;
            *p_int_val_17 = *p_int_val_17 - *(int *)p_int_val_25[-0xf];
            p_int_val_26 = (int *)((int)p_int_val_27 * 0x10 + -0x4258);
            if (*p_int_val_26 == 2) {
              coord_val_13 = p_int_val_25[-0xd];
              *p_int_val_17 = *p_int_val_17 + -0x2c;
              *p_int_val_17 = *p_int_val_17 >> 4;
            }
            else {
              if (*(int *)((int)p_int_val_27 * 0x10 + -0x4258) != 4) {
                coord_val_19 = (int)p_int_val_27 << 1;
                coord_val_13 = 0x34b3;
                goto code_r0x0009c383;
              }
              p_int_val_17 = (int *)((int)p_int_val_27 * 2 + 0x7c8);
              p_int_val_35 = p_int_val_17;
              *p_int_val_35 = *p_int_val_35 + -0x16;
              p_int_val_35 = p_int_val_17;
              *p_int_val_35 = *p_int_val_35 >> 4;
            }
          }
        }
        else {
          func_0x000166d9();
          func_0x00018942();
          func_0x00018942();
          func_0x00018942();
          func_0x00018942();
          coord_val_19 = 0;
          while (p_int_val_35 = (int *)CONCAT22(coord_val_19,p_int_val_26), coord_val_19 < 0x10) {
            coord_val_13 = 0x2187;
            p_char_cursor_20 = (char *)(coord_val_19 * 2 + 0x34);
            p_int_val_25[-0xb] = coord_val_19 * 2;
code_r0x0009c426:
            p_int_val_26 = (int *)p_int_val_35;
            p_int_val_25[-10] = (int)p_char_cursor_20;
            p_int_val_25[-9] = coord_val_13;
            func_0x000166d9();
            word_val_29 = func_0x000190b0();
            *(undefined2 *)(p_int_val_25[-0xb] + 0x68c) = word_val_29;
            func_0x000166d9();
            word_val_29 = func_0x000190b0();
            *(undefined2 *)(p_int_val_25[-0xb] + 0x6ac) = word_val_29;
            coord_val_19 = (int)((ulong)p_int_val_35 >> 0x10) + 1;
          }
          for (p_int_val_27 = (int *)0x0; (int)p_int_val_27 < 0x20; p_int_val_27 = (int *)((int)p_int_val_27 + 1)) {
            p_int_val_25[-8] = (int)p_int_val_27 * 2;
            p_int_val_25[-7] = (int)p_int_val_27 * 2 + 0x54;
            p_int_val_25[-6] = 0x2187;
            func_0x000166d9();
            word_val_29 = func_0x000190b0();
            *(undefined2 *)(p_int_val_25[-8] + 0x64c) = word_val_29;
            func_0x000166d9();
            word_val_29 = func_0x000190b0();
            *(undefined2 *)(p_int_val_25[-8] + 0x66c) = word_val_29;
          }
          func_0x000166d9();
          func_0x000163ba();
          func_0x000163ba();
          func_0x0000caa8();
          func_0x000166d9();
          word_val_12 = 0x12;
          func_0x000163ba();
          func_0x000166d9();
          func_0x000163ba();
          coord_val_19 = 0x2187;
          word_val_18 = iRam0002195e - 3;
          if (0xc < word_val_18) {
            func_0x000163ba();
            func_0x000163ba();
            func_0x000163ba();
            func_0x000163ba();
            func_0x000163ba();
            uRam00021222 = func_0x000190b0();
            func_0x000190b0();
            uRam00021224 = func_0x000190b0();
            uRam00021228 = func_0x000190b0();
            func_0x000190b0();
            uRam00021226 = func_0x000190b0();
            is_valid_9 = (undefined1 *)0xfffb < &stack_ptr_ff82;
            p_char_cursor_5 = (code *)swi(0x3f);
            (*p_char_cursor_5)();
            *(int *)((int)p_int_val_25 + (int)p_int_val_26) =
                 (*(int *)((int)p_int_val_25 + (int)p_int_val_26) - (int)p_int_val_27) - (uint)is_valid_9;
            func_0x000166d9();
            func_0x000163ba();
            func_0x00015e76();
            long_accum_36 = func_0x00015f34();
            p_int_val_25[-0x45] = (int)((ulong)long_accum_36 >> 0x10);
            p_int_val_25[-0x46] = (int)long_accum_36;
            if (long_accum_36 != 0) {
              func_0x000163ba();
              func_0x00015e76();
              iRam00035170 = -1;
              iRam00035172 = -1;
              iRam00035174 = 0;
              iRam00035176 = 0;
              for (coord_val_13 = 0; coord_val_13 < 0x80; coord_val_13 = coord_val_13 + 1) {
                coord_val_19 = coord_val_13 * 8;
                char_code_10 = *(char *)(coord_val_19 + -0x15b2);
                p_int_val_25[-4] = 0x24bd;
                if (char_code_10 == '\b') {
                  if (iRam00035174 == 0) {
                    iRam00035170 = (int)*(char *)(coord_val_19 + -0x15b8);
                    iRam00035172 = (int)*(char *)(coord_val_19 + -0x15b7);
                  }
                  if (*(char *)(coord_val_13 * 8 + -0x15b1) == '\x02') {
                    iRam00035174 = iRam00035174 + 1;
                  }
                  else {
                    iRam00035176 = iRam00035176 + 1;
                  }
                }
              }
            }
            iRam0003517a = 0;
            for (coord_val_13 = 0; coord_val_13 < 0x10; coord_val_13 = coord_val_13 + 1) {
              p_int_val_26 = (int *)(coord_val_13 * 0x74);
              coord_val_19 = *p_int_val_26;
              p_int_val_25[-2] = 0x200e;
              if (((coord_val_19 != 0) && (p_int_val_26[4] == iRam00035170)) && (p_int_val_26[5] == iRam00035172)) {
                iRam0003517a = coord_val_13;
              }
            }
            p_int_val_25[-1] = iRam00035174 + iRam00035176;
            if (iRam00035174 + iRam00035176 < 1) {
              word_val_12 = 0x34b3;
              uRam00035178 = 0;
            }
            else {
              word_val_12 = (iRam00035174 * 100) / p_int_val_25[-1];
              uRam00035178 = word_val_12;
            }
            return word_val_12;
          }
          coord_val_11 = word_val_18 * 2;
          coord_val_13 = reg_dx_ret;
          switch(word_val_18) {
          case 1:
            func_0x00014b08();
            func_0x00013a58();
            func_0x00014b08();
            func_0x00014b08();
            func_0x00014b08();
            func_0x00013a58();
            func_0x00014b08();
            func_0x00014b08();
            func_0x00014b08();
            func_0x00013a58();
            func_0x00014b08();
            func_0x00014b08();
            word_val_12 = func_0x00014527();
            return word_val_12;
          case 2:
            *(char *)0x478b = *(char *)0x478b + '!' + ((int)word_val_18 < 0);
            p_int_val_23 = p_int_val_25;
LAB_9000_0494:
            word_val_29 = (undefined2)((ulong)*(undefined4 *)(p_int_val_23 + 3) >> 0x10);
            coord_val_13 = (int)*(undefined4 *)(p_int_val_23 + 3);
            if (*(int *)(coord_val_13 + 0x10) == iRam00034f9a && *(int *)(coord_val_13 + 0xe) == iRam00034f98) {
              *(undefined2 *)0x8e3a = 2;
            }
            word_val_12 = f16_falcon_04c5();
            return word_val_12;
          case 3:
            do {
              func_0x000166d9();
              func_0x00016254();
              p_int_val_25[-0x605] = p_int_val_25[-0x605] + 1;
              p_int_val_26 = (int *)(p_int_val_25[-0x605] * 10 + 0x3a3);
              coord_val_13 = *(int *)(p_int_val_25[-0x605] * 10 + 0x3a5);
              coord_val_19 = *p_int_val_26;
              p_int_val_25[-2] = (int)p_int_val_26;
              p_int_val_25[-1] = 0x2187;
            } while (coord_val_13 != 0 || coord_val_19 != 0);
            func_0x000166d9();
            func_0x00016254();
            word_val_12 = func_0x00015e76();
            return word_val_12;
          case 4:
code_r0x00098018:
            while( true ) {
              p_char_cursor_2 = (char *)((int)p_int_val_25 + (int)p_int_val_27 + 0xdf8);
              char_code_10 = *p_char_cursor_2;
              *p_char_cursor_2 = *p_char_cursor_2 + '\x01';
              if (SCARRY1(char_code_10,'\x01') == *p_char_cursor_2 < '\0') break;
              word_val_34 = func_0x0000f40e();
              coord_val_13 = p_int_val_25[-1];
              p_int_val_27 = (int *)0x34b3;
              *(undefined2 *)(coord_val_13 * 4 + 0x60e) = (int)((ulong)word_val_34 >> 0x10);
              *(undefined2 *)(coord_val_13 * 4 + 0x60c) = (int)word_val_34;
              p_int_val_25[-1] = p_int_val_25[-1] + 1;
            }
            word_val_12 = func_0x0000f7e2();
            return word_val_12;
          case 5:
            do {
              out(coord_val_13 + 0xf8,**(undefined1 **)(p_int_val_25 + -0x14));
              p_int_val_25[-0x14] = p_int_val_25[-0x14] + 1;
              word_val_34 = func_0x000182f0();
              p_int_val_25[-1] = (int)((ulong)word_val_34 >> 0x10);
              p_int_val_25[-2] = (int)word_val_34;
              do {
                do {
                  if ((p_int_val_25[-0x1f] == saved_reg_ss && p_int_val_25[-0x20] == (int)p_int_val_25 + -0x4b) &&
                     (p_int_val_25[-0x13] == saved_reg_ss && p_int_val_25[-0x14] == (int)p_int_val_25 + -0x33)) {
                    p_int_val_25[-0xe] = 1;
                  }
                  word_val_34 = func_0x000182f0();
                  word_val_12 = (uint)word_val_34 - p_int_val_25[-4];
                  coord_val_13 = ((int)((ulong)word_val_34 >> 0x10) - p_int_val_25[-3]) -
                           (uint)((uint)word_val_34 < (uint)p_int_val_25[-4]);
                  p_int_val_25[-5] = coord_val_13;
                  p_int_val_25[-6] = word_val_12;
                  if ((-1 < coord_val_13) && ((0 < coord_val_13 || (3000 < word_val_12)))) {
                    p_int_val_25[-0xf] = 1;
                  }
                  coord_val_13 = func_0x00018346();
                  if (coord_val_13 != 0) {
                    p_int_val_25[-0xf] = 2;
                    coord_val_13 = func_0x00018346();
                    p_int_val_25[-9] = coord_val_13;
                  }
                  if ((p_int_val_25[-0xf] != 0) || (p_int_val_25[-0xe] != 0)) {
                    func_0x0000f7e2();
                    if (p_int_val_25[-0xf] == 1) {
                      if ((p_int_val_25[-5] < 0) || ((p_int_val_25[-5] < 1 && ((uint)p_int_val_25[-6] < 3000)))) {
                        func_0x0000f7e2();
                      }
                      else {
                        func_0x0000f7e2();
                      }
                      return 1;
                    }
                    if (p_int_val_25[-0xf] == 2) {
                      func_0x0000f7e2();
                      return 1;
                    }
                    *(undefined1 *)(p_int_val_25 + -0x12) = 0;
                    p_int_val_25[-0x10] = 0;
                    while ((uint)p_int_val_25[-0x10] < 8) {
                      *(char *)(p_int_val_25 + -0x12) =
                           (char)p_int_val_25[-0x12] + *(char *)((int)p_int_val_25 + p_int_val_25[-0x10] + -0x54);
                      p_int_val_25[-0x10] = p_int_val_25[-0x10] + 1;
                    }
                    if ((char)p_int_val_25[-0x26] != (char)p_int_val_25[-0x12]) {
                      func_0x0000f7e2();
                      return 1;
                    }
                    if ((uint)*(byte *)(p_int_val_25 + -0x2a) == *(uint *)0x8e48) {
                      if (*(int *)0x8e48 == 0) {
                        func_0x0000f7e2();
                      }
                      else {
                        func_0x0000f7e2();
                      }
                      return 1;
                    }
                    if (*(uint *)0x8e4a < (uint)*(byte *)((int)p_int_val_25 + -0x53)) {
                      *(uint *)0x8e4a = (uint)*(byte *)((int)p_int_val_25 + -0x53);
                      f16_falcon_1644();
                    }
                    if (*(uint *)0x8e4c < (uint)*(byte *)(p_int_val_25 + -0x29)) {
                      *(uint *)0x8e4c = (uint)*(byte *)(p_int_val_25 + -0x29);
                      func_0x0000f7e2();
                    }
                    if ((uint)*(byte *)((int)p_int_val_25 + -0x51) < *(uint *)0x8e4e) {
                      *(uint *)0x8e4e = (uint)*(byte *)((int)p_int_val_25 + -0x51);
                      f16_falcon_1b24();
                    }
                    word_val_12 = (uint)*(byte *)(p_int_val_25 + -0x27);
                    word_val_18 = 0;
                    coord_val_13 = 8;
                    do {
                      is_valid_31 = (int)word_val_12 < 0;
                      word_val_12 = word_val_12 * 2;
                      word_val_18 = word_val_18 << 1 | (uint)is_valid_31;
                      coord_val_13 = coord_val_13 + -1;
                    } while (coord_val_13 != 0);
                    word_val_16 = (uint)*(byte *)(p_int_val_25 + -0x28);
                    coord_val_13 = 0x18;
                    word_val_14 = 0;
                    do {
                      is_valid_31 = (int)word_val_16 < 0;
                      word_val_16 = word_val_16 * 2;
                      word_val_14 = word_val_14 << 1 | (uint)is_valid_31;
                      coord_val_13 = coord_val_13 + -1;
                    } while (coord_val_13 != 0);
                    is_valid_9 = *(byte *)((int)p_int_val_25 + -0x4d);
                    p_int_val_25[-7] = word_val_18 + word_val_14 + *(byte *)((int)p_int_val_25 + -0x4f) +
                                  (uint)CARRY2(word_val_12,word_val_16) +
                                  (uint)CARRY2(word_val_12 + word_val_16,(uint)is_valid_9);
                    p_int_val_25[-8] = word_val_12 + word_val_16 + (uint)is_valid_9;
                    if ((*(int *)0x8e38 < 1) && ((*(int *)0x8e38 < 0 || (*(uint *)0x8e36 < 0x1c20)))
                       ) {
                      p_int_val_25[-0xd] = 4;
                    }
                    else {
                      coord_val_13 = *(int *)0x8e38;
                      if ((coord_val_13 < 0) ||
                         (((coord_val_13 < 1 && (*(uint *)0x8e36 < 0x3840)) ||
                          ((0 < coord_val_13 && ((1 < coord_val_13 || (0x355f < *(uint *)0x8e36)))))))) {
                        p_int_val_25[-0xd] = 3;
                      }
                      else {
                        coord_val_13 = *(int *)0x8e38;
                        if (((coord_val_13 < 0) || ((coord_val_13 < 1 && (*(uint *)0x8e36 < 0x5460)))) ||
                           ((0 < coord_val_13 && ((1 < coord_val_13 || (0x193f < *(uint *)0x8e36)))))) {
                          p_int_val_25[-0xd] = 2;
                        }
                        else {
                          coord_val_13 = *(int *)0x8e38;
                          if (((coord_val_13 < 0) || ((coord_val_13 < 1 && (*(uint *)0x8e36 < 0x7080)))) ||
                             ((-1 < coord_val_13 && ((0 < coord_val_13 || (0xfd1f < *(uint *)0x8e36)))))) {
                            p_int_val_25[-0xd] = 1;
                          }
                        }
                      }
                    }
                    if ((p_int_val_25[-7] < 1) && ((p_int_val_25[-7] < 0 || ((uint)p_int_val_25[-8] < 0x1c20)))) {
                      p_int_val_25[-0xc] = 4;
                    }
                    else {
                      coord_val_13 = p_int_val_25[-7];
                      if ((coord_val_13 < 0) ||
                         (((coord_val_13 < 1 && ((uint)p_int_val_25[-8] < 0x3840)) ||
                          ((0 < coord_val_13 && ((1 < coord_val_13 || (0x355f < (uint)p_int_val_25[-8])))))))) {
                        p_int_val_25[-0xc] = 3;
                      }
                      else {
                        coord_val_13 = p_int_val_25[-7];
                        if (((coord_val_13 < 0) || ((coord_val_13 < 1 && ((uint)p_int_val_25[-8] < 0x5460)))) ||
                           ((0 < coord_val_13 && ((1 < coord_val_13 || (0x193f < (uint)p_int_val_25[-8])))))) {
                          p_int_val_25[-0xc] = 2;
                        }
                        else {
                          coord_val_13 = p_int_val_25[-7];
                          if (((coord_val_13 < 0) || ((coord_val_13 < 1 && ((uint)p_int_val_25[-8] < 0x7080)))) ||
                             ((-1 < coord_val_13 && ((0 < coord_val_13 || (0xfd1f < (uint)p_int_val_25[-8])))))) {
                            p_int_val_25[-0xc] = 1;
                          }
                        }
                      }
                    }
                    if ((uint)p_int_val_25[-0xd] < (uint)p_int_val_25[-0xc]) {
                      coord_val_13 = p_int_val_25[-8];
                      *(int *)0x8e38 = p_int_val_25[-7];
                      *(int *)0x8e36 = coord_val_13;
                    }
                    else if (p_int_val_25[-0xd] == p_int_val_25[-0xc]) {
                      coord_val_13 = p_int_val_25[-7];
                      word_val_12 = p_int_val_25[-8];
                      if ((coord_val_13 <= *(int *)0x8e38) &&
                         ((coord_val_13 < *(int *)0x8e38 || (word_val_12 < *(uint *)0x8e36)))) {
                        *(int *)0x8e38 = coord_val_13;
                        *(uint *)0x8e36 = word_val_12;
                      }
                    }
                    VSEG_31_far_282F();
                    func_0x0000f7e2();
                    do {
                      coord_val_13 = func_0x000084bc();
                    } while (coord_val_13 != 0);
                    f16_falcon_32b4();
                    func_0x0000f7e2();
                    do {
                      coord_val_13 = func_0x000084bc();
                    } while (coord_val_13 != 0);
                    f16_falcon_32b4();
                    return 0;
                  }
LAB_9000_1f52:
                  is_valid_9 = in(*(int *)0x8e3c + 0xfd);
                  p_int_val_25[-10] = (uint)is_valid_9;
                  if ((p_int_val_25[-10] & 1U) == 1) {
                    if ((*(byte *)(p_int_val_25 + -10) & 0xe) == 0) {
                      is_valid_9 = in(*(int *)0x8e3c + 0xf8);
                      p_int_val_25[-0xb] = (uint)is_valid_9;
                      if ((p_int_val_25[-0xb] == 0xfe) && (p_int_val_25[-0x11] != 0)) {
                        p_int_val_25[-0x11] = p_int_val_25[-0x11] + 1;
                        if (10 < (uint)p_int_val_25[-0x11]) {
                          p_int_val_25[-0xf] = 1;
                        }
                      }
                      else {
                        **(undefined1 **)(p_int_val_25 + -0x20) = (char)p_int_val_25[-0xb];
                        p_int_val_25[-0x20] = p_int_val_25[-0x20] + 1;
                        p_int_val_25[-0x11] = 0;
                      }
                    }
                    else {
                      p_int_val_25[-0xf] = 1;
                    }
                  }
                } while (((p_int_val_25[-10] & 0x20U) != 0x20) ||
                        (p_int_val_25[-0x13] == saved_reg_ss && p_int_val_25[-0x14] == (int)p_int_val_25 + -0x33));
                word_val_34 = func_0x000182f0();
                is_valid_31 = false;
                if ((int)((ulong)word_val_34 >> 0x10) == p_int_val_25[-1]) {
                  is_valid_31 = (int)word_val_34 == p_int_val_25[-2];
                }
              } while (is_valid_31);
              coord_val_13 = *(int *)0x8e3c;
            } while( true );
          case 6:
            do {
              coord_val_13 = p_int_val_25[-6];
              p_int_val_25[-5] = coord_val_19;
              p_int_val_26[2] = *(int *)(iRam0002fe4c * coord_val_11 + -0x4d68 + coord_val_13);
              word_val_12 = func_0x00018ce4();
              p_int_val_26[3] = word_val_12 & 0x1fff;
              word_val_12 = func_0x00018ce4();
              p_int_val_26[4] = word_val_12 & 0x1fff;
              coord_val_13 = p_int_val_25[-5];
              p_int_val_26[5] = iRam0002fe4c * 100 + 200;
              p_int_val_26[6] = 0x72c;
              p_byte_val_21 = (byte *)((int)p_int_val_26 + 1);
              p_int_val_25[-0x17] = (int)p_byte_val_21;
              p_int_val_25[-0x16] = coord_val_13;
              p_int_val_25[-4] = coord_val_13;
              p_int_val_25[-3] = (int)p_byte_val_21;
              *p_byte_val_21 = *p_byte_val_21 & 0xf7 | 8;
              coord_val_13 = p_int_val_25[-4];
              p_byte_val_21 = (byte *)p_int_val_25[-3];
              p_int_val_25[-0x15] = (int)p_byte_val_21;
              p_int_val_25[-0x14] = coord_val_13;
              *p_byte_val_21 = *p_byte_val_21 & 0x7f | 0x80;
              p_int_val_25[-0x18] = p_int_val_25[-0x18] + 1;
              while (5 < p_int_val_25[-0x18]) {
                coord_val_13 = p_int_val_25[-0x19];
                p_int_val_25[-2] = coord_val_13 * 0x100 + -0x3fb8;
                p_int_val_25[-1] = 0x24bd;
                p_byte_val_21 = (byte *)(coord_val_13 * 0x100 + -0x3fb7);
                p_int_val_25[-0x13] = (int)p_byte_val_21;
                p_int_val_25[-0x12] = 0x24bd;
                *p_byte_val_21 = *p_byte_val_21 & 0xfb | 4;
                coord_val_13 = p_int_val_25[-1];
                p_byte_val_21 = (byte *)(p_int_val_25[-2] + 0x51);
                p_int_val_25[-0x11] = (int)p_byte_val_21;
                p_int_val_25[-0x10] = coord_val_13;
                *p_byte_val_21 = *p_byte_val_21 & 0xfd | 2;
                *(undefined1 *)(p_int_val_25[-2] + 0xe) = 4;
                iRam0002fe4c = iRam0002fe4c + 1;
                p_int_val_25[-0x19] = p_int_val_25[-0x19] + 1;
                if (0x14 < p_int_val_25[-0x19]) {
                  iRam0002fe4c = 0;
                  uRam0002fe4e = 0;
                  return 1;
                }
                if (*(int *)0xda8 == 0) {
                  *(undefined1 *)(p_int_val_25[-0x19] * 0x18 + -0x4648) = 0xd;
                }
                else {
                  *(undefined1 *)(p_int_val_25[-0x19] * 0x18 + -0x4648) = 6;
                }
                coord_val_19 = p_int_val_25[-0x19] * 0x18;
                *(undefined1 *)(coord_val_19 + -0x4647) = 6;
                p_int_val_25[-0xd] = 0x24bd;
                word_val_29 = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
                coord_val_13 = p_int_val_25[-0xd];
                p_int_val_25[-0xc] = coord_val_19 + -0x4648;
                *(undefined2 *)(coord_val_19 + -0x4642) = word_val_29;
                p_int_val_25[-0xb] = coord_val_13;
                coord_val_13 = p_int_val_25[-0xd];
                *(undefined2 *)(p_int_val_25[-0xc] + 8) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
                p_int_val_25[-10] = coord_val_19 + -0x4642;
                p_int_val_25[-9] = coord_val_13;
                word_val_12 = func_0x00018ce4();
                coord_val_13 = p_int_val_25[-0xd];
                coord_val_19 = p_int_val_25[-0xc];
                *(uint *)(coord_val_19 + 10) = word_val_12 & 0x1fff;
                p_int_val_25[-8] = coord_val_19 + 10;
                p_int_val_25[-7] = coord_val_13;
                word_val_12 = func_0x00018ce4();
                *(uint *)(p_int_val_25[-0xc] + 0xc) = word_val_12 & 0x1fff;
                coord_val_11 = func_0x0000d020();
                coord_val_11 = coord_val_11 + iRam0002fe4c * 100 + 200;
                coord_val_13 = p_int_val_25[-0xd];
                coord_val_19 = p_int_val_25[-0xc];
                *(int *)(coord_val_19 + 0x10) = coord_val_11 >> 0xf;
                *(int *)(coord_val_19 + 0xe) = coord_val_11;
                coord_val_13 = p_int_val_25[-0x19] * 0x10;
                *(undefined2 *)(coord_val_13 + -0x4258) = 4;
                *(undefined1 *)(coord_val_13 + -0x4256) = 1;
                *(undefined2 *)(coord_val_13 + -0x4254) = 4;
                *(undefined1 *)(coord_val_13 + -0x424f) = 0xff;
                p_int_val_25[-0x18] = 0;
              }
              coord_val_13 = p_int_val_25[-0x18] * 2;
              p_int_val_25[-6] = coord_val_13;
              coord_val_11 = 0xc;
              coord_val_19 = 0x24bd;
              p_int_val_26 = (int *)(p_int_val_25[-0x19] * 0x100 + -0x3fb8 + p_int_val_25[-0x18] * 0x10);
              p_int_val_26[1] = *(int *)(iRam0002fe4c * 0xc + -0x4d80 + coord_val_13);
            } while( true );
          case 7:
            func_0x0000f40e();
            func_0x0000f40e();
            uRam00021860 = func_0x0000f40e();
            func_0x0000f40e();
          case 0:
            uRam00021864 = func_0x0000f40e();
            word_val_12 = func_0x0000f7e2();
            return word_val_12;
          case 8:
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00013b0f();
            word_val_12 = func_0x00013b0f();
            return word_val_12;
          case 10:
            func_0x0000f7e2();
            func_0x0000f7e2();
            func_0x0000f7e2();
            do {
              coord_val_13 = func_0x000084bc();
            } while (coord_val_13 != 0);
            return 0;
          case 0xb:
            func_0x0000f7e2();
            func_0x0000f7e2();
            f16_falcon_088b();
            word_val_12 = func_0x0000f7e2();
            return word_val_12;
          case 0xc:
            *(uint *)((int)p_int_val_25 + 0x26c1) = *(uint *)((int)p_int_val_25 + 0x26c1) & word_val_12;
            func_0x0000f7e2();
            word_val_12 = func_0x0000f7e2();
            return word_val_12;
          }
code_r0x0009c383:
          *(undefined2 *)(coord_val_19 + 0x7c8) = 0xffff;
        }
        p_int_val_27 = (int *)((int)p_int_val_27 + 1);
      } while( true );
    case 4:
      *p_char_cursor_20 = *p_char_cursor_20 - reg_dl_ret;
LAB_9000_ffa9:
      func_0x0000caa8();
      p_char_cursor_5 = (code *)swi(0x3f);
      (*p_char_cursor_5)();
      is_valid_15 = (byte)((uint)reg_dx_ret_02 >> 8);
      is_valid_9 = p_char_cursor_20[(int)((ulong)p_int_val_35 >> 0x10)];
      is_valid_4 = (p_char_cursor_20 + (int)(int *)p_int_val_35)[-0x48];
      (p_char_cursor_20 + (int)(int *)p_int_val_35)[-0x48] =
           is_valid_4 << 6 |
           (byte)(CONCAT11(is_valid_15 < (byte)p_char_cursor_20[(int)((ulong)p_int_val_35 >> 0x10)],is_valid_4) >> 3);
      *(int *)(p_char_cursor_20 + (int)(int *)p_int_val_35 + -0x47) =
           *(int *)(p_char_cursor_20 + (int)(int *)p_int_val_35 + -0x47) +
           CONCAT11(is_valid_15 - is_valid_9,(char)reg_dx_ret_02);
      func_0x000073f1();
      while (coord_val_13 = func_0x000084bc(), coord_val_13 != 0) {
        func_0x00002938();
      }
code_r0x0009ffff:
code_r0x000a0003:
      flightplan_2afe();
      coord_val_13 = 0x1696;
      long_accum_36 = func_0x00015f34();
      p_int_val_25[-0x41] = (int)((ulong)long_accum_36 >> 0x10);
      p_int_val_25[-0x42] = (int)long_accum_36;
      if (long_accum_36 == 0) {
        p_char_cursor_5 = (code *)swi(0x3f);
        char_code_10 = (*p_char_cursor_5)();
        p_int_val_25 = (int *)*p_int_val_25;
        p_char_cursor_2 = (undefined1 *)((int)p_int_val_25 + (int)((ulong)p_int_val_35 >> 0x10)) + 0x6c4;
        *p_char_cursor_2 = *p_char_cursor_2 + char_code_10;
      }
      else {
        out(0x3ce,5);
        is_valid_9 = in(0x3cf);
        p_int_val_25[-0x46] = (uint)is_valid_9;
        p_int_val_25[-0x46] = p_int_val_25[-0x46] & 0xf7;
        out(0x3cf,(char)p_int_val_25[-0x46]);
        p_int_val_25[-0x47] = 0;
        while (p_int_val_25[-0x47] < 0x20) {
          p_int_val_25[-0x46] = (p_int_val_25[-0x47] + 0xe0) * 0x50 + 0x26;
          p_int_val_25[-0x45] = 0;
          while (p_int_val_25[-0x45] < 4) {
            coord_val_13 = p_int_val_25[-0x46];
            p_int_val_25[-0x48] = -0x6000;
            p_int_val_25[-0x49] = coord_val_13;
            out(0x3ce,4);
            out(0x3cf,(char)p_int_val_25[-0x45]);
            p_int_val_26 = (int *)p_int_val_35;
            for (p_int_val_27 = (int *)0x0; p_int_val_35 = (int *)CONCAT22(p_int_val_27,p_int_val_26), (int)p_int_val_27 < 4;
                p_int_val_27 = (int *)((int)p_int_val_27 + 1)) {
              p_char_cursor_2 = *(char **)(p_int_val_25 + -0x49);
              p_int_val_25[-0x49] = p_int_val_25[-0x49] + 1;
              ((char *)((int)p_int_val_25 + (int)p_int_val_27))[-0x80] = *p_char_cursor_2;
              p_int_val_26 = p_int_val_27;
            }
            func_0x00016254();
            p_int_val_25[-0x45] = p_int_val_25[-0x45] + 1;
            coord_val_13 = saved_reg_ss;
          }
          p_int_val_25[-0x47] = p_int_val_25[-0x47] + 1;
        }
        func_0x00015e76();
      }
      coord_val_11 = (int)((ulong)p_int_val_35 >> 0x10);
      coord_val_19 = func_0x00018346();
      if (coord_val_19 != 0) {
        p_char_cursor_5 = (code *)swi(0x3f);
        word_val_12 = (*p_char_cursor_5)();
        p_char_cursor_2 = (char *)(coord_val_11 + *p_int_val_25 + 0x6c4);
        *p_char_cursor_2 = *p_char_cursor_2 + (char)word_val_12;
        *(undefined2 *)0xd7e = 0;
        return word_val_12;
      }
      p_int_val_25[-0x44] = p_int_val_25[-0x44] + 1;
      is_valid_31 = SCARRY2((int)(int *)p_int_val_35,1);
      p_int_val_26 = (int *)((int)(int *)p_int_val_35 + 1);
      p_int_val_35 = (int *)CONCAT22(coord_val_11,p_int_val_26);
      do {
        if (is_valid_31 != (int)p_int_val_26 < 0) {
          p_int_val_25[-0x40] = p_int_val_25[-0x40] + 1;
        }
        if (p_int_val_25[-0x38] < p_int_val_25[-0x40]) {
          p_int_val_25[-0x40] = p_int_val_25[-0x40] + -1;
        }
        if (p_int_val_25[-0x3f] < p_int_val_25[-0x37]) {
          p_int_val_25[-0x3f] = p_int_val_25[-0x3f] + 1;
        }
        if (p_int_val_25[-0x37] < p_int_val_25[-0x3f]) {
          p_int_val_25[-0x3f] = p_int_val_25[-0x3f] + -1;
        }
        while ((p_int_val_25[-0x40] == p_int_val_25[-0x38] && (p_int_val_25[-0x3f] == p_int_val_25[-0x37]))) {
          do {
            p_int_val_25[-0x41] = p_int_val_25[-0x41] + 1;
            word_val_12 = p_int_val_25[-0x41];
            if (0x1f < (int)word_val_12) {
              *(undefined2 *)0xa3d8 = 5;
              return word_val_12;
            }
            p_int_val_26 = (int *)(*(int *)0xcc3e * 0x300 + -0x66a8 + word_val_12 * 0x18);
            coord_val_19 = *p_int_val_26;
            p_int_val_25[-0x38] = coord_val_19;
            p_int_val_25[-0x37] = p_int_val_26[1];
          } while (coord_val_19 < 0);
        }
        coord_val_19 = p_int_val_25[-0x41] * 0x18;
        switch(*(undefined2 *)(*(int *)0xcc3e * 0x300 + coord_val_19 + -0x6698)) {
        case 0:
          goto code_r0x000af618;
        case 1:
          do {
            p_int_val_26 = (int *)(p_int_val_25[-9] * 2 + 0x18be);
            if (*p_int_val_26 < p_int_val_25[-10]) {
              *p_int_val_26 = p_int_val_25[-10];
            }
            do {
              if (p_int_val_25[-9] == p_int_val_25[6]) {
                return p_int_val_25[-9];
              }
              if (-1 < p_int_val_25[-1]) {
                p_int_val_25[-10] = p_int_val_25[-10] + p_int_val_25[-4];
                word_val_18 = p_int_val_25[-7];
                p_uint_val_1 = (uint *)(p_int_val_25 + -2);
                word_val_12 = *p_uint_val_1;
                *p_uint_val_1 = *p_uint_val_1 - word_val_18;
                p_int_val_25[-1] = (p_int_val_25[-1] - ((int)word_val_18 >> 0xf)) - (uint)(word_val_12 < word_val_18);
              }
              p_int_val_25[-9] = p_int_val_25[-9] + p_int_val_25[-3];
              word_val_18 = p_int_val_25[-8];
              p_uint_val_1 = (uint *)(p_int_val_25 + -2);
              word_val_12 = *p_uint_val_1;
              *p_uint_val_1 = *p_uint_val_1 + word_val_18;
              p_int_val_25[-1] = p_int_val_25[-1] + ((int)word_val_18 >> 0xf) + (uint)CARRY2(word_val_12,word_val_18);
              coord_val_13 = p_int_val_25[-9];
            } while ((coord_val_13 < 0) || (799 < coord_val_13));
            p_int_val_26 = (int *)(coord_val_13 * 2 + 0x127e);
            if (p_int_val_25[-10] < *p_int_val_26) {
              *p_int_val_26 = p_int_val_25[-10];
            }
          } while( true );
        case 2:
          goto code_r0x000a0674;
        case 3:
          goto LAB_a000_05cb;
        case 4:
          *(undefined2 *)0xd8fa = 0x34b3;
          *(int *)0xd8f8 = coord_val_19;
          coord_val_13 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xd900 * 0x7c;
          word_val_12 = *(uint *)(coord_val_13 + 100);
          *(undefined2 *)0xd8fe = *(undefined2 *)(coord_val_13 + 0x66);
          *(uint *)0xd8fc = word_val_12;
          return word_val_12;
        case 5:
          goto code_r0x000a0003;
        case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        default:
          is_valid_31 = SBORROW2(p_int_val_25[-0x40],p_int_val_25[-0x38]);
          p_int_val_26 = (int *)(p_int_val_25[-0x40] - p_int_val_25[-0x38]);
        }
      } while( true );
    case 5:
      return word_val_12;
    case 6:
      func_0x00013a58();
      func_0x00014b08();
      func_0x00014b08();
      func_0x00014b08();
      func_0x00013a58();
      func_0x00014b08();
      func_0x00014b08();
      word_val_12 = func_0x00014b08();
      return word_val_12;
    case 7:
      coord_val_13 = f16_falcon_2c91();
      p_int_val_25[-1] = coord_val_13;
      f16_falcon_2ff1();
      word_val_12 = f16_falcon_3269();
      return word_val_12;
    case 8:
      break;
    case 9:
      char_code_10 = reg_dl_ret;
code_r0x00091f02:
      p_char_cursor_20[5] = char_code_10;
      word_val_12 = *(uint *)0x8e38;
      word_val_30 = *(undefined2 *)0x8e36;
      coord_val_13 = CONCAT11((char)((uint)word_val_29 >> 8),8);
      do {
        word_val_18 = word_val_12 & 1;
        word_val_12 = (int)word_val_12 >> 1;
        word_val_7 = CONCAT12(word_val_18 != 0,word_val_30) >> 1;
        word_val_30 = (undefined2)word_val_7;
        coord_val_13 = coord_val_13 + -1;
      } while (coord_val_13 != 0);
      p_char_cursor_20[6] = (char)word_val_7;
      p_char_cursor_20[7] = *(char *)0x8e36;
      *(undefined1 *)(p_int_val_25 + -0x12) = 0;
      p_int_val_25[-0x10] = 0;
      while ((uint)p_int_val_25[-0x10] < 8) {
        *(char *)(p_int_val_25 + -0x12) =
             (char)p_int_val_25[-0x12] + *(char *)((int)p_int_val_25 + p_int_val_25[-0x10] + -0x3c);
        p_int_val_25[-0x10] = p_int_val_25[-0x10] + 1;
      }
      *(undefined1 *)((int)*(undefined4 *)(p_int_val_25 + -0x14) + 8) = (char)p_int_val_25[-0x12];
      word_val_34 = func_0x000182f0();
      p_int_val_25[-3] = (int)((ulong)word_val_34 >> 0x10);
      p_int_val_25[-4] = (int)word_val_34;
      goto LAB_9000_1f52;
    case 10:
      func_0x0000f7e2();
      func_0x0000f7e2();
      break;
    case 0xb:
      if (-1 < (int)word_val_18 && p_char_cursor_20 != (char *)0x0) goto code_r0x0009b8cc;
      goto code_r0x0009b850;
    case 0xc:
      goto code_r0x000934b3;
    case 0xd:
      goto code_r0x0009c08e;
    case 0xe:
      goto code_r0x0009c426;
    case 0xf:
      func_0x0000f40e();
      uRam00035114 = func_0x0000f40e();
      uRam00035118 = func_0x0000f40e();
      uRam0003511c = func_0x0000f40e();
      uRam00035120 = func_0x0000f40e();
      uRam00035124 = func_0x0000f40e();
      uRam00035128 = func_0x0000f40e();
      uRam0003512c = func_0x0000f40e();
      uRam00035130 = func_0x0000f40e();
      uRam00035134 = func_0x0000f40e();
      uRam00035138 = func_0x0000f40e();
      word_val_12 = func_0x0000f7e2();
      return word_val_12;
    case 0x10:
      return word_val_12;
    case 0x11:
      uRam00021810 = func_0x0000f40e();
      p_int_val_25[-1] = 0;
      goto code_r0x00098018;
    case 0x12:
      word_val_12 = func_0x0000f7e2();
      if ((p_int_val_25[-1] == 0x3f) && (p_int_val_25[6] == 0)) {
        word_val_12 = func_0x0000f7e2();
      }
      else if ((p_int_val_26 != (int *)0x0) && (p_int_val_25[5] != 0)) {
        word_val_12 = func_0x0000f7e2();
      }
      return word_val_12;
    case 0x13:
      coord_val_13 = (**(code **)(p_char_cursor_20 + (int)p_int_val_26 + -0x66))();
      p_byte_val_6 = (byte *)((int)p_int_val_25 + (int)p_int_val_27);
      is_valid_9 = *p_byte_val_6;
      *p_byte_val_6 = *p_byte_val_6 + (byte)coord_val_13;
      p_int_val_35 = (int *)((int)p_int_val_25 + (int)p_int_val_27 + 0x6c4);
      *p_int_val_35 = (*p_int_val_35 - coord_val_13) - (uint)CARRY1(is_valid_9,(byte)coord_val_13);
      goto code_r0x0009b9ca;
    case 0x14:
      goto code_r0x0009ffff;
    case 0x15:
      goto code_r0x0009aef2;
    case 0x16:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    word_val_12 = func_0x0000f7e2();
    return word_val_12;
  case 3:
    goto code_r0x00095009;
  default:
LAB_9000_e2ae:
    char_code_10 = (char)((uint)reg_cx_in >> 8);
    func_0x0000aa4e();
    func_0x0000ab70();
    word_val_28 = reg_dx_ret_01;
LAB_9000_e2e7:
    p_int_val_25 = (int *)&stack_ptr_ff84;
    is_valid_9 = *(byte *)(coord_val_19 + 0x30);
    word_val_12 = (uint)(char)is_valid_9;
    if (0x10 < word_val_12) {
      return word_val_12;
    }
    p_char_cursor_20 = (char *)(word_val_12 * 2);
    is_valid_31 = p_char_cursor_20 == (char *)0x0;
    word_val_30 = 0x9000;
    p_int_val_27 = (int *)&stack_ptr_fffe;
    p_int_val_17 = (int *)&stack_ptr_fffe;
    p_int_val_24 = (int *)&stack_ptr_fffe;
    p_int_val_23 = (int *)&stack_ptr_fffe;
    switch(word_val_12) {
    case 0:
      goto code_r0x0009b3b8;
    case 1:
      p_int_val_26 = (int *)0x1bc;
      coord_val_13 = 8;
      break;
    case 2:
      func_0x0000f7e2();
      func_0x0000f7e2();
      func_0x0000f7e2();
      func_0x0000f7e2();
      func_0x0000f7e2();
      func_0x0000f7e2();
      word_val_12 = func_0x0000f7e2();
      if (p_int_val_26 == (int *)0x0) {
        if (*(int *)0x8e42 != 0) {
          word_val_12 = f16_falcon_2c04();
          *(undefined2 *)0x8e42 = 0;
        }
      }
      else {
        f16_falcon_0d0e();
        f16_falcon_0e32();
        f16_falcon_0f31();
        word_val_12 = f16_falcon_1442();
      }
      return word_val_12;
    case 3:
      (p_char_cursor_20 + (int)p_int_val_26)[-0x1102] =
           (p_char_cursor_20 + (int)p_int_val_26)[-0x1102] + (char)((uint)word_val_28 >> 8);
      goto code_r0x00091ec9;
    case 4:
      goto LAB_9000_0494;
    default:
      p_char_cursor_2 = p_char_cursor_20 + (int)p_int_val_26;
      char_code_3 = *p_char_cursor_2;
      char_code_22 = (char)((uint)p_char_cursor_20 >> 8);
      *p_char_cursor_2 = *p_char_cursor_2 + char_code_22;
      if (SCARRY1(char_code_3,char_code_22) != *p_char_cursor_2 < '\0') {
        *p_int_val_26 = (int)(&stack_ptr_ff84 + *p_int_val_26);
        *(char *)p_int_val_26 = (char)*p_int_val_26 + char_code_10;
        *(char *)p_int_val_26 = (char)*p_int_val_26 + char_code_22;
        p_char_cursor_20[coord_val_13] = p_char_cursor_20[coord_val_13] + ((char)is_valid_9 >> 7);
        p_char_cursor_20[(int)p_int_val_26] = is_valid_9;
        *(char *)(coord_val_13 + 0x55) = *(char *)(coord_val_13 + 0x55) + (char)word_val_28 + is_valid_9 * '\x02';
      }
      while( true ) {
        word_val_29 = 0x718;
        coord_val_19 = func_0x000084bc(word_val_30,1,coord_val_13,p_int_val_26);
        if (coord_val_19 == 0) break;
        word_val_30 = 0x19a;
        func_0x00002938(0x718);
      }
      while (coord_val_19 = func_0x000084bc(word_val_29,0,coord_val_13,p_int_val_26), coord_val_19 != 0) {
        word_val_29 = 0x19a;
        func_0x00002938();
      }
      *(undefined2 *)0xd7e = 1;
      goto LAB_9000_ffa9;
    case 6:
      goto code_r0x00091e77;
    case 8:
      long_accum_36 = (long)(int)word_val_12;
      local_text_ptr_42 = (char *)CONCAT22(saved_reg_ss,stack_char_buf_56);
      local_text_ptr_2a = (char *)CONCAT22(saved_reg_ss,stack_char_buf_3e);
      if (*(int *)0x8e3e == 0) {
        f16_falcon_2505();
      }
      f16_falcon_256f();
      long_accum_32 = func_0x000182f0();
      long_accum_33 = long_accum_32;
      while ((long_accum_36 < 3000 && (stack_int_24 == 0))) {
        is_valid_9 = in(*(int *)0x8e3c + 0xfd);
        if ((((is_valid_9 & 1) == 1) && (char_code_10 = in(*(int *)0x8e3c + 0xf8), char_code_10 == -2)) &&
           ((is_valid_9 & 0xe) == 0)) {
          stack_int_24 = 1;
        }
        if (((is_valid_9 & 0x20) == 0x20) && (long_accum_36 = func_0x000182f0(), long_accum_33 != long_accum_36)) {
          out(*(int *)0x8e3c + 0xf8,0xfe);
          long_accum_33 = func_0x000182f0();
        }
        coord_val_13 = func_0x00018346();
        if (coord_val_13 != 0) {
          stack_int_24 = 2;
          func_0x00018346();
        }
        long_accum_36 = func_0x000182f0();
        long_accum_36 = long_accum_36 - long_accum_32;
      }
      if (stack_int_24 != 0) {
        if (stack_int_24 == 2) {
          func_0x0000f7e2();
          return 1;
        }
        do {
          is_valid_9 = in(*(int *)0x8e3c + 0xfd);
          if ((is_valid_9 & 1) == 1) {
            char_code_10 = in(*(int *)0x8e3c + 0xf8);
            if ((is_valid_9 & 0xe) != 0) {
code_r0x00091e77:
              func_0x0000f7e2();
              return 1;
            }
            if (char_code_10 != -2) {
              *local_text_ptr_42 = char_code_10;
              word_val_8 = (ulong)local_text_ptr_42 >> 0x10;
              local_text_ptr_42 = (char *)CONCAT22((int)word_val_8,p_stack_char_42 + 1);
            }
          }
          is_valid_9 = in(*(int *)0x8e3c + 0xfd);
        } while ((is_valid_9 & 0x20) != 0x20);
        out(*(int *)0x8e3c + 0xf8,0xfe);
code_r0x00091ec9:
        word_val_28 = (undefined2)((ulong)local_text_ptr_2a >> 0x10);
        p_char_cursor_20 = (char *)local_text_ptr_2a;
        *local_text_ptr_2a = *(char *)0x8e48;
        p_char_cursor_20[1] = *(char *)0x8e4a;
        p_char_cursor_20[2] = *(char *)0x8e4c;
        p_char_cursor_20[3] = *(char *)0x8e4e;
        word_val_12 = *(uint *)0x8e38;
        word_val_29 = *(undefined2 *)0x8e36;
        coord_val_13 = 0x18;
        do {
          word_val_18 = word_val_12 & 1;
          word_val_12 = (int)word_val_12 >> 1;
          word_val_7 = CONCAT12(word_val_18 != 0,word_val_29) >> 1;
          word_val_29 = (undefined2)word_val_7;
          coord_val_13 = coord_val_13 + -1;
        } while (coord_val_13 != 0);
        p_char_cursor_20[4] = (char)word_val_7;
        char_code_10 = (char)*(undefined2 *)0x8e38;
        word_val_29 = 0;
        p_int_val_25 = (int *)&stack_ptr_fffe;
        goto code_r0x00091f02;
      }
code_r0x00091db9:
      func_0x0000f7e2();
      return 1;
    case 9:
      *(undefined2 *)0x8e3c = 0x300;
      if (*(int *)(coord_val_19 + 0x10) == iRam00034fa2 && *(int *)(coord_val_19 + 0xe) == iRam00034fa0) {
        *(undefined2 *)0x8e3c = 0x200;
      }
      word_val_12 = f16_falcon_05f2();
      return word_val_12;
    case 10:
      goto code_r0x00095000;
    case 0xb:
      *(undefined2 *)0x36ff = 0;
      goto code_r0x00091db9;
    case 0xc:
      goto code_r0x0009b850;
    case 0xd:
      goto code_r0x000934b3;
    case 0xe:
      goto code_r0x0009c08e;
    case 0x10:
      goto code_r0x0009de36;
    }
    do {
      if (coord_val_13 == 0) break;
      coord_val_13 = coord_val_13 + -1;
      p_int_val_35 = p_int_val_26;
      p_int_val_26 = p_int_val_26 + 1;
      is_valid_31 = (int)(char)is_valid_9 == *p_int_val_35;
    } while (!is_valid_31);
    if (is_valid_31) {
                    /* WARNING: Could not recover jumptable at 0x00098e42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      word_val_12 = (*(code *)p_int_val_26[7])();
      return word_val_12;
    }
    func_0x000165b8();
    func_0x0001da5b();
    is_valid_31 = &stack_ptr_0000 == (undefined1 *)0x7c;
    p_int_val_26 = (int *)0x1ec;
    coord_val_13 = 10;
    do {
      if (coord_val_13 == 0) break;
      coord_val_13 = coord_val_13 + -1;
      p_int_val_35 = p_int_val_26;
      p_int_val_26 = p_int_val_26 + 1;
      is_valid_31 = (int)(char)stack_int_66 == *p_int_val_35;
    } while (!is_valid_31);
    if (is_valid_31) {
                    /* WARNING: Could not recover jumptable at 0x00098ec5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      word_val_12 = (*(code *)p_int_val_26[9])();
      return word_val_12;
    }
  }
LAB_9000_8f45:
  word_val_12 = func_0x00015e76();
  return word_val_12;
code_r0x0009de36:
  p_int_val_26[0x22] = p_int_val_26[0x22] | word_val_12;
  func_0x00013a58();
  func_0x00013a58();
  func_0x00013a58();
  reg_cx_in = stack_word_38;
  func_0x00013a58();
  func_0x00013a58();
  goto LAB_9000_e2ae;
code_r0x0009aef2:
  LOCK();
  coord_val_13 = *(int *)(p_char_cursor_20 + (int)p_int_val_27);
  *(undefined1 **)(p_char_cursor_20 + (int)p_int_val_27) = &stack_ptr_ff84;
  UNLOCK();
  *(undefined2 *)0x211 = 0x1482;
  *(uint *)0x213 = word_val_12;
  *(undefined2 *)(coord_val_13 + -2) = 0x9000;
  word_val_12 = func_0x00018ce4();
  iRam00021a85 = (word_val_12 & 0xf) + 0x179;
  uRam00021a87 = 0;
  uRam00021a89 = 0;
  long_accum_36 = func_0x00016873();
  goto code_r0x0009b053;
code_r0x000a0674:
  do {
    water_towers_0776();
    p_int_val_25[-8] = p_int_val_25[-6];
    p_int_val_25[-7] = p_int_val_25[-5];
    while( true ) {
      p_byte_val_6 = *(byte **)(p_int_val_25 + -0xe);
      p_int_val_25[-0xe] = p_int_val_25[-0xe] + 1;
      is_valid_9 = *p_byte_val_6;
      *(byte *)(p_int_val_25 + -0xc) = is_valid_9;
      if (is_valid_9 != 0xff) break;
      water_towers_0776();
LAB_a000_05cb:
      water_towers_071e();
      p_byte_val_6 = *(byte **)(p_int_val_25 + -0xe);
      p_int_val_25[-0xe] = p_int_val_25[-0xe] + 1;
      is_valid_9 = *p_byte_val_6;
      *(byte *)(p_int_val_25 + -0xc) = is_valid_9;
      if (is_valid_9 == 0xff) {
        return 0xff;
      }
      word_val_29 = (undefined2)((ulong)*(undefined4 *)(p_int_val_25 + -0x10) >> 0x10);
      p_byte_val_21 = (byte *)((int)*(undefined4 *)(p_int_val_25 + -0x10) + (uint)is_valid_9);
      is_valid_9 = *p_byte_val_21;
      is_valid_4 = *(byte *)((int)p_int_val_25 + -0x17);
      is_valid_15 = *(byte *)(p_int_val_25 + -0xb);
      p_int_val_25[-4] = (int)(char)is_valid_4;
      coord_val_13 = (int)((uint)is_valid_9 << (is_valid_4 & 0x1f)) >> (is_valid_15 & 0x1f);
      p_int_val_25[-8] = coord_val_13;
      p_int_val_25[-10] = coord_val_13;
      is_valid_9 = p_byte_val_21[1];
      p_int_val_25[-3] = (int)(char)is_valid_15;
      coord_val_13 = (int)((uint)is_valid_9 << ((byte)p_int_val_25[-4] & 0x1f)) >> ((byte)p_int_val_25[-3] & 0x1f);
      p_int_val_25[-7] = coord_val_13;
      p_int_val_25[-9] = coord_val_13;
    }
    word_val_29 = (undefined2)((ulong)*(undefined4 *)(p_int_val_25 + -0x10) >> 0x10);
    p_byte_val_21 = (byte *)((int)*(undefined4 *)(p_int_val_25 + -0x10) + (uint)is_valid_9);
    is_valid_9 = *p_byte_val_21;
    is_valid_4 = *(byte *)((int)p_int_val_25 + -0x17);
    is_valid_15 = *(byte *)(p_int_val_25 + -0xb);
    p_int_val_25[-2] = (int)(char)is_valid_4;
    p_int_val_25[-6] = (int)((uint)is_valid_9 << (is_valid_4 & 0x1f)) >> (is_valid_15 & 0x1f);
    is_valid_9 = p_byte_val_21[1];
    p_int_val_25[-1] = (int)(char)is_valid_15;
    p_int_val_25[-5] = (int)((uint)is_valid_9 << ((byte)p_int_val_25[-2] & 0x1f)) >> ((byte)p_int_val_25[-1] & 0x1f);
  } while( true );
code_r0x000af618:
  do {
    coord_val_13 = coord_val_19 + -0x66a8 + coord_val_13;
    coord_val_19 = *(int *)(coord_val_13 + 4);
    p_int_val_25[-0x40] = coord_val_19;
    coord_val_13 = *(int *)(coord_val_13 + 6);
    p_int_val_25[-0x3f] = coord_val_13;
    p_int_val_25[-0x38] = *(int *)(coord_val_19 * 0x80 + 0x5958 + coord_val_13 * 2);
    while( true ) {
      p_int_val_25[-0x36] = p_int_val_25[-0x36] + 1;
      coord_val_13 = p_int_val_25[-0x36];
      if (0x1f < coord_val_13) {
        word_val_12 = p_int_val_25[-0x40];
        if ((word_val_12 == *(uint *)0xcc44) && (word_val_12 = p_int_val_25[-0x3f], word_val_12 == *(uint *)0xcc46)) {
          *(undefined2 *)0xa3d8 = 4;
        }
        return word_val_12;
      }
      p_int_val_25[-0x3c] = 0;
      coord_val_13 = *(int *)(*(int *)0xcc3e * 0x300 + coord_val_13 * 0x18 + -0x66a4);
      if (-1 < coord_val_13) break;
      p_int_val_25[-0x37] = 0;
      word_val_12 = func_0x000a1e31();
      p_int_val_25[-0x41] = word_val_12;
      if ((((0 < p_int_val_25[-0x40]) && ((word_val_12 & 0x40) != 0)) &&
          (*(int *)((p_int_val_25[-0x40] + -1) * 0x80 + 0x5958 + p_int_val_25[-0x3f] * 2) < p_int_val_25[-0x38]))
         && (-1 < *(int *)((p_int_val_25[-0x40] + -1) * 0x80 + 0x5958 + p_int_val_25[-0x3f] * 2))) {
        if ((p_int_val_25[-0x3b] == -1) && (p_int_val_25[-0x3a] == 0)) {
          p_int_val_25[-0x3c] = 1;
        }
        else {
          p_int_val_25[-0x3c] = 0;
        }
        coord_val_13 = p_int_val_25[-0x40];
        p_int_val_25[-0x3e] = coord_val_13 + -1;
        coord_val_19 = p_int_val_25[-0x3f];
        p_int_val_25[-0x3d] = coord_val_19;
        p_int_val_25[-0x3b] = -1;
        p_int_val_25[-0x3a] = 0;
        p_int_val_25[-0x39] = 6;
        p_int_val_25[-0x38] = *(int *)((coord_val_13 + -1) * 0x80 + 0x5958 + coord_val_19 * 2);
        p_int_val_25[-0x37] = 1;
      }
      if (((p_int_val_25[-0x40] < 0x3f) && ((*(byte *)(p_int_val_25 + -0x41) & 4) != 0)) &&
         ((*(int *)((p_int_val_25[-0x40] + 1) * 0x80 + 0x5958 + p_int_val_25[-0x3f] * 2) < p_int_val_25[-0x38] &&
          (-1 < *(int *)((p_int_val_25[-0x40] + 1) * 0x80 + 0x5958 + p_int_val_25[-0x3f] * 2))))) {
        if ((p_int_val_25[-0x3b] == 1) && (p_int_val_25[-0x3a] == 0)) {
          p_int_val_25[-0x3c] = 1;
        }
        else {
          p_int_val_25[-0x3c] = 0;
        }
        coord_val_13 = p_int_val_25[-0x40];
        p_int_val_25[-0x3e] = coord_val_13 + 1;
        coord_val_19 = p_int_val_25[-0x3f];
        p_int_val_25[-0x3d] = coord_val_19;
        p_int_val_25[-0x3b] = 1;
        p_int_val_25[-0x3a] = 0;
        p_int_val_25[-0x39] = 2;
        p_int_val_25[-0x38] = *(int *)((coord_val_13 + 1) * 0x80 + 0x5958 + coord_val_19 * 2);
        p_int_val_25[-0x37] = 1;
      }
      if ((((0 < p_int_val_25[-0x3f]) && ((*(byte *)(p_int_val_25 + -0x41) & 1) != 0)) &&
          (*(int *)(p_int_val_25[-0x40] * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + -1) * 2) < p_int_val_25[-0x38]))
         && (-1 < *(int *)(p_int_val_25[-0x40] * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + -1) * 2))) {
        if ((p_int_val_25[-0x3b] == 0) && (p_int_val_25[-0x3a] == -1)) {
          p_int_val_25[-0x3c] = 1;
        }
        else {
          p_int_val_25[-0x3c] = 0;
        }
        p_int_val_25[-0x3b] = 0;
        p_int_val_25[-0x3a] = -1;
        coord_val_13 = p_int_val_25[-0x40];
        p_int_val_25[-0x3e] = coord_val_13;
        coord_val_19 = p_int_val_25[-0x3f];
        p_int_val_25[-0x3d] = coord_val_19 + -1;
        p_int_val_25[-0x39] = 0;
        p_int_val_25[-0x38] = *(int *)(coord_val_13 * 0x80 + 0x5958 + (coord_val_19 + -1) * 2);
        p_int_val_25[-0x37] = 1;
      }
      if (((p_int_val_25[-0x3f] < 0x3f) && ((*(byte *)(p_int_val_25 + -0x41) & 0x10) != 0)) &&
         ((*(int *)(p_int_val_25[-0x40] * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + 1) * 2) < p_int_val_25[-0x38] &&
          (-1 < *(int *)(p_int_val_25[-0x40] * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + 1) * 2))))) {
        if ((p_int_val_25[-0x3b] == 0) && (p_int_val_25[-0x3a] == 1)) {
          p_int_val_25[-0x3c] = 1;
        }
        else {
          p_int_val_25[-0x3c] = 0;
        }
        coord_val_13 = p_int_val_25[-0x40];
        p_int_val_25[-0x3e] = coord_val_13;
        coord_val_19 = p_int_val_25[-0x3f];
        p_int_val_25[-0x3d] = coord_val_19 + 1;
        p_int_val_25[-0x3b] = 0;
        p_int_val_25[-0x3a] = 1;
        p_int_val_25[-0x39] = 4;
        p_int_val_25[-0x38] = *(int *)(coord_val_13 * 0x80 + 0x5958 + (coord_val_19 + 1) * 2);
        p_int_val_25[-0x37] = 1;
      }
      if ((((0 < p_int_val_25[-0x40]) && (0 < p_int_val_25[-0x3f])) &&
          ((*(byte *)(p_int_val_25 + -0x41) & 0x80) != 0)) &&
         ((*(int *)((p_int_val_25[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + -1) * 2) <
           p_int_val_25[-0x38] &&
          (-1 < *(int *)((p_int_val_25[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + -1) * 2))))) {
        if ((p_int_val_25[-0x3b] == -1) && (p_int_val_25[-0x3a] == -1)) {
          p_int_val_25[-0x3c] = 1;
        }
        else {
          p_int_val_25[-0x3c] = 0;
        }
        coord_val_13 = p_int_val_25[-0x40];
        p_int_val_25[-0x3e] = coord_val_13 + -1;
        coord_val_19 = p_int_val_25[-0x3f];
        p_int_val_25[-0x3d] = coord_val_19 + -1;
        p_int_val_25[-0x3b] = -1;
        p_int_val_25[-0x3a] = -1;
        p_int_val_25[-0x39] = 7;
        p_int_val_25[-0x38] = *(int *)((coord_val_13 + -1) * 0x80 + 0x5958 + (coord_val_19 + -1) * 2);
        p_int_val_25[-0x37] = 1;
      }
      if (((0 < p_int_val_25[-0x40]) && (p_int_val_25[-0x3f] < 0x3f)) &&
         (((*(byte *)(p_int_val_25 + -0x41) & 0x20) != 0 &&
          ((*(int *)((p_int_val_25[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + 1) * 2) <
            p_int_val_25[-0x38] &&
           (-1 < *(int *)((p_int_val_25[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + 1) * 2))))))) {
        if ((p_int_val_25[-0x3b] == -1) && (p_int_val_25[-0x3a] == 1)) {
          p_int_val_25[-0x3c] = 1;
        }
        else {
          p_int_val_25[-0x3c] = 0;
        }
        coord_val_13 = p_int_val_25[-0x40];
        p_int_val_25[-0x3e] = coord_val_13 + -1;
        coord_val_19 = p_int_val_25[-0x3f];
        p_int_val_25[-0x3d] = coord_val_19 + 1;
        p_int_val_25[-0x3b] = -1;
        p_int_val_25[-0x3a] = 1;
        p_int_val_25[-0x39] = 5;
        p_int_val_25[-0x38] = *(int *)((coord_val_13 + -1) * 0x80 + 0x5958 + (coord_val_19 + 1) * 2);
        p_int_val_25[-0x37] = 1;
      }
      if ((((p_int_val_25[-0x40] < 0x3f) && (0 < p_int_val_25[-0x3f])) &&
          ((*(byte *)(p_int_val_25 + -0x41) & 2) != 0)) &&
         ((*(int *)((p_int_val_25[-0x40] + 1) * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + -1) * 2) <
           p_int_val_25[-0x38] &&
          (-1 < *(int *)((p_int_val_25[-0x40] + 1) * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + -1) * 2))))) {
        if ((p_int_val_25[-0x3b] == 1) && (p_int_val_25[-0x3a] == -1)) {
          p_int_val_25[-0x3c] = 1;
        }
        else {
          p_int_val_25[-0x3c] = 0;
        }
        coord_val_13 = p_int_val_25[-0x40];
        p_int_val_25[-0x3e] = coord_val_13 + 1;
        coord_val_19 = p_int_val_25[-0x3f];
        p_int_val_25[-0x3d] = coord_val_19 + -1;
        p_int_val_25[-0x3b] = 1;
        p_int_val_25[-0x3a] = -1;
        p_int_val_25[-0x39] = 1;
        p_int_val_25[-0x38] = *(int *)((coord_val_13 + 1) * 0x80 + 0x5958 + (coord_val_19 + -1) * 2);
        p_int_val_25[-0x37] = 1;
      }
      word_val_12 = p_int_val_25[-0x40];
      if ((((int)word_val_12 < 0x3f) && (p_int_val_25[-0x3f] < 0x3f)) &&
         (((*(byte *)(p_int_val_25 + -0x41) & 8) != 0 &&
          ((word_val_12 = *(uint *)((word_val_12 + 1) * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + 1) * 2),
           (int)word_val_12 < p_int_val_25[-0x38] &&
           (word_val_12 = (p_int_val_25[-0x3f] + 1) * 2,
           -1 < *(int *)((p_int_val_25[-0x40] + 1) * 0x80 + 0x5958 + word_val_12))))))) {
        if ((p_int_val_25[-0x3b] == 1) && (p_int_val_25[-0x3a] == 1)) {
          p_int_val_25[-0x3c] = 1;
        }
        else {
          p_int_val_25[-0x3c] = 0;
        }
        coord_val_13 = p_int_val_25[-0x40];
        p_int_val_25[-0x3e] = coord_val_13 + 1;
        coord_val_19 = p_int_val_25[-0x3f];
        p_int_val_25[-0x3d] = coord_val_19 + 1;
        p_int_val_25[-0x3b] = 1;
        p_int_val_25[-0x3a] = 1;
        p_int_val_25[-0x39] = 3;
        word_val_12 = *(uint *)((coord_val_13 + 1) * 0x80 + 0x5958 + (coord_val_19 + 1) * 2);
        p_int_val_25[-0x38] = word_val_12;
        p_int_val_25[-0x37] = 1;
      }
      if (-1 < p_int_val_25[-0x3e]) {
        if (p_int_val_25[-0x3c] != 0) {
          p_int_val_25[-0x36] = p_int_val_25[-0x36] + -1;
        }
        coord_val_13 = p_int_val_25[-0x3e];
        coord_val_19 = p_int_val_25[-0x36];
        p_int_val_25[-1] = coord_val_19 * 0x18;
        *(int *)(*(int *)0xcc3e * 0x300 + coord_val_19 * 0x18 + -0x66a4) = coord_val_13;
        *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_25[-1] + -0x66a2) = p_int_val_25[-0x3d];
        *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_25[-1] + -0x6698) = p_int_val_25[-0x39];
        *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_25[-1] + -0x669c) = p_int_val_25[-0x38];
        p_int_val_35 = (int *)(p_int_val_25[-0x3e] * 0x80 + 0x7958 + p_int_val_25[-0x3d] * 2);
        *p_int_val_35 = *p_int_val_35 + 1;
        word_val_12 = p_int_val_25[-0x3e];
        if ((word_val_12 == *(uint *)0xcc44) && (word_val_12 = p_int_val_25[-0x3d], word_val_12 == *(uint *)0xcc46)) {
          *(undefined2 *)0xa3d8 = 4;
        }
        return word_val_12;
      }
      if (p_int_val_25[-0x37] == 0) {
        *(undefined2 *)0xa3d8 = 1;
        return word_val_12;
      }
      if (p_int_val_25[-0x37] == 0) {
        *(undefined2 *)0xa3d8 = 1;
      }
    }
    coord_val_13 = coord_val_13 - p_int_val_25[-0x40];
    p_int_val_25[-0x3b] = coord_val_13;
    if (0 < coord_val_13) {
      p_int_val_25[-0x3b] = 1;
    }
    if (p_int_val_25[-0x3b] < 0) {
      p_int_val_25[-0x3b] = -1;
    }
    coord_val_13 = *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_25[-0x36] * 0x18 + -0x66a2) - p_int_val_25[-0x3f];
    p_int_val_25[-0x3a] = coord_val_13;
    if (0 < coord_val_13) {
      p_int_val_25[-0x3a] = 1;
    }
    if (p_int_val_25[-0x3a] < 0) {
      p_int_val_25[-0x3a] = -1;
    }
    coord_val_13 = p_int_val_25[-0x36] * 0x18;
    coord_val_19 = *(int *)0xcc3e * 0x300;
  } while( true );
code_r0x00098ed8:
  *(undefined2 *)0x14 = 1;
  goto LAB_9000_8f45;
code_r0x000934b3:
  func_0x0000f7e2();
  word_val_12 = f16_falcon_34ce();
  return word_val_12;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Master fuel consumption and wing sweep drag penalty engine (far export) (far at 9000:e402)
 *
 * Calculates engine fuel burn rate (kg/min) and aerodynamic thrust requirements as a function of altitude, Mach number, Drag Index (DI), and wing sweep angle (25, 45, 67 degrees).
 *
 * @param caller_context Caller execution segment context
 * @param p_profile_data Far pointer to flight profile parameter block
 * @param p_burn_table Pointer to fuel burn rate output table
 * @param engine_rating Throttle rating identifier (dry or reheat)
 * @return byte *
 */

/* WARNING: Instruction at (ram,0x00091d27) overlaps instruction at (ram,0x00091d26)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0009b7d0) */
/* WARNING: Removing unreachable block (ram,0x0009b754) */
/* WARNING: Removing unreachable block (ram,0x0009b6d8) */
/* WARNING: Removing unreachable block (ram,0x00091cdb) */

byte * stores_calc_fuel_burn_rate_engine(undefined2 caller_context,int *p_profile_data,byte *p_burn_table,undefined2 engine_rating,
                       undefined2 arg_param_5,undefined2 arg_param_6,int arg_param_7,int arg_param_8)

{
  uint *p_uint_val_1;
  char *p_char_cursor_2;
  byte *p_byte_val_3;
  char *p_char_cursor_4;
  byte is_valid_5;
  code *p_char_cursor_6;
  undefined1 *p_uint_val_7;
  uint3 word_val_8;
  ulong word_val_9;
  byte is_valid_10;
  char char_code_11;
  byte *p_byte_val_12;
  int coord_val_13;
  undefined2 word_val_14;
  byte *reg_ax_in;
  byte *p_byte_val_15;
  int coord_val_16;
  int coord_val_17;
  int reg_cx_in;
  char reg_dl_ret;
  byte is_valid_19;
  uint word_val_18;
  int reg_dx_ret;
  int reg_dx_in;
  undefined2 reg_dx_ret_00;
  uint word_val_20;
  uint word_val_21;
  int *p_int_val_22;
  undefined1 word_val_24;
  uint word_val_23;
  undefined1 *p_uint_val_25;
  uint saved_reg_si;
  char *p_char_cursor_26;
  int *p_int_val_27;
  int coord_val_28;
  byte *saved_reg_di;
  int *p_int_val_29;
  byte saved_reg_es;
  uint saved_reg_ss;
  int *saved_reg_ds;
  bool is_valid_30;
  bool is_valid_31;
  long long_accum_32;
  long long_accum_33;
  undefined4 word_val_34;
  int *p_int_val_35;
  byte *p_stack_byte_90;
  int stack_int_8e;
  int stack_int_8a;
  int stack_int_88;
  byte *p_stack_byte_86;
  int stack_int_84;
  int stack_int_82;
  int stack_int_80;
  char *p_stack_char_42;
  byte *p_stack_byte_30;
  char *p_stack_char_2c;
  char *p_stack_char_2a;
  int stack_int_28;
  int stack_int_26;
  int stack_arg_0000ffdc;
  int coord_val_36;
  byte stack_byte_14;
  int stack_arg_0000ffee;
  undefined2 stack_arg_0000fff6;
  undefined2 stack_word_8;
  undefined2 stack_word_6;
  undefined2 stack_word_4;
  
  p_int_val_35 = (int *)CONCAT22(p_burn_table,p_profile_data);
  long_accum_33 = CONCAT22(stack_word_4,stack_word_6);
  p_int_val_27 = (int *)&stack_ptr_fffe;
  p_int_val_22 = (int *)&stack_ptr_fffe;
  if ((int *)0x10 < p_profile_data) {
LAB_9000_e6b2:
    func_0x0000229a();
    p_byte_val_15 = (byte *)func_0x0000718c();
    return p_byte_val_15;
  }
  p_byte_val_15 = (byte *)((int)p_profile_data * 2);
  is_valid_10 = (byte)reg_ax_in;
  p_int_val_29 = (int *)&stack_ptr_fffe;
  p_uint_val_25 = &stack_ptr_fffe;
  switch(p_profile_data) {
  case (int *)0x0:
    *(char *)((int)p_profile_data * 3) = *(char *)((int)p_profile_data * 3) + is_valid_10;
    if ((1 < iRam00021232) && (iRam00021234 - 1U < 6)) {
                    /* WARNING: Could not recover jumptable at 0x0009cb70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      p_byte_val_15 = (byte *)(*(code *)*(undefined2 *)((iRam00021234 - 1U) * 2 + 0x3eb8))();
      return p_byte_val_15;
    }
    if (uRam00021220 < 7) {
                    /* WARNING: Could not recover jumptable at 0x0009cbd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      p_byte_val_15 = (byte *)(*(code *)*(undefined2 *)(uRam00021220 * 2 + 0x3ec4))();
      return p_byte_val_15;
    }
    if (iRam0002122e == 0) {
      uRam0002196f = 0;
      uRam00021971 = 0;
    }
    else if (iRam0002122e == 1) {
      uRam0002196f = 0;
      uRam00021971 = 1;
    }
    else if (iRam0002122e == 2) {
      uRam0002196f = 1;
      uRam00021971 = 0;
    }
    while (coord_val_17 = func_0x000163ba(), coord_val_17 != 0) {
      func_0x00016254();
    }
    func_0x00015e76();
    p_int_val_27 = (int *)&stack_ptr_fffe;
    saved_reg_si = saved_reg_ss;
    while( true ) {
      p_int_val_22 = (int *)(p_int_val_27[-0x605] * 10 + 0x3a3);
      coord_val_17 = *(int *)(p_int_val_27[-0x605] * 10 + 0x3a5);
      coord_val_28 = *p_int_val_22;
      p_int_val_27[-2] = (int)p_int_val_22;
      p_int_val_27[-1] = 0x2187;
      if (coord_val_17 == 0 && coord_val_28 == 0) break;
code_r0x0009ce00:
      func_0x000166d9();
      func_0x00016254();
      p_int_val_27[-0x605] = p_int_val_27[-0x605] + 1;
    }
    func_0x000166d9();
    func_0x00016254();
    p_byte_val_15 = (byte *)func_0x00015e76();
    return p_byte_val_15;
  case (int *)0x1:
    out(0xe9,is_valid_10);
    *(uint *)(p_byte_val_15 + (int)p_burn_table) = *(uint *)(p_byte_val_15 + (int)p_burn_table) ^ (uint)reg_ax_in;
    coord_val_17 = -0x7000;
LAB_9000_2d9e:
    coord_val_28 = coord_val_17;
    coord_val_13 = stack_int_26;
    if (saved_reg_si == 0xd) {
      if (stack_int_28 == 0) {
        if ((reg_cx_in < (int)p_stack_byte_30 - (int)(byte *)pbRam000216f0) &&
           ((int)p_stack_byte_30 - (int)(byte *)pbRam000216f0 < 4)) {
          coord_val_16 = reg_cx_in + -1;
          coord_val_36 = coord_val_16;
          while ((is_valid_10 = ((byte *)pbRam000216f0)[coord_val_16], is_valid_10 != 0xd && (coord_val_36 == 0))) {
            if (((char)is_valid_10 < '0') || ('9' < (char)is_valid_10)) {
              coord_val_36 = 1;
            }
            coord_val_16 = coord_val_16 + 1;
          }
          if (coord_val_36 == 0) {
            if (coord_val_16 == 2) {
              p_byte_val_15 = (byte *)(((int)(char)*pbRam000216f0 & 0xfU) * 0x10 +
                                ((int)(char)*pbRam000216f0 + 1U & 0xf));
            }
            else {
              p_byte_val_15 = (byte *)(*pbRam000216f0 & 0xf);
            }
            return p_byte_val_15;
          }
        }
        coord_val_16 = -1;
        p_byte_val_15 = p_burn_table;
        do {
          if (coord_val_16 == 0) break;
          coord_val_16 = coord_val_16 + -1;
          p_byte_val_3 = p_byte_val_15;
          p_byte_val_15 = p_byte_val_15 + 1;
        } while (*p_byte_val_3 != 0);
        stack_int_28 = reg_cx_in;
        if (coord_val_16 != -2) {
          stack_int_28 = 0x2e8b;
          coord_val_16 = func_0x0001e3dc();
          coord_val_28 = 0x1e3d;
          coord_val_13 = coord_val_17;
          if (coord_val_16 == 0) {
            pbRam000216f0 = local_byte_ptr_30;
            stack_int_28 = 0;
          }
        }
      }
    }
    else if ((saved_reg_si == 10) && (coord_val_13 = reg_cx_in, stack_int_26 == reg_cx_in)) {
      iRam000216f4 = reg_cx_in;
      coord_val_13 = stack_int_26;
    }
LAB_9000_2ecf:
    stack_int_26 = coord_val_13;
    p_byte_val_3 = local_byte_ptr_30;
    coord_val_17 = coord_val_28;
    if (arg_param_8 == 1) {
      coord_val_17 = 0x1834;
      coord_val_28 = func_0x00018346();
      if (coord_val_28 != 0) {
        coord_val_17 = 0x1834;
        func_0x00018346();
      }
    }
    coord_val_28 = 0x182f;
    coord_val_13 = func_0x000182f0();
    if ((coord_val_13 - stack_arg_0000ffee < arg_param_7) && (coord_val_17 == 0)) {
      stack_byte_14 = in((int)p_profile_data + 0xfd);
      if (((stack_byte_14 & 0x20) == 0x20) && (*(char *)CONCAT22(p_stack_char_2a,p_stack_char_2c) != '\0')) {
        p_char_cursor_2 = (char *)CONCAT22(p_stack_char_2a,p_stack_char_2c);
        p_stack_char_2c = p_stack_char_2c + 1;
        out(p_profile_data + 0x7c,*p_char_cursor_2);
      }
      reg_cx_in = 1;
      coord_val_13 = stack_int_26;
      if ((stack_byte_14 & 1) != 1) goto LAB_9000_2ecf;
      is_valid_10 = in(p_profile_data + 0x7c);
      saved_reg_si = (uint)is_valid_10;
      word_val_9 = (ulong)local_byte_ptr_30 >> 0x10;
      local_byte_ptr_30 = (byte *)CONCAT22((int)word_val_9,p_stack_byte_30 + 1);
      *p_byte_val_3 = is_valid_10;
      coord_val_17 = coord_val_28;
      if ((stack_byte_14 & 0xe) == 0) goto LAB_9000_2d9e;
      goto LAB_9000_2ecf;
    }
    if (coord_val_17 != 1) {
      if (coord_val_17 == 2) {
        return (byte *)0x42;
      }
      if (coord_val_17 != 0x3f) {
        return (byte *)0x41;
      }
      return (byte *)0x3f;
    }
    *local_byte_ptr_30 = 0;
    if ((stack_byte_14 & 0xe) != 0) {
      return (byte *)0x40;
    }
    while ((*pbRam000216f0 == 0xd || (*pbRam000216f0 == 10))) {
      pbRam000216f0 = (byte *)CONCAT22(pbRam000216f0._2_2_,(byte *)pbRam000216f0 + 1);
    }
    p_byte_val_15 = (byte *)0x0;
    do {
      if (0x1a < (int)p_byte_val_15) {
        return saved_reg_di;
      }
      p_char_cursor_2 = (char *)*(undefined4 *)((int)p_byte_val_15 * 4 + 4);
      p_char_cursor_26 = (char *)p_char_cursor_2;
      coord_val_17 = -1;
      do {
        if (coord_val_17 == 0) break;
        coord_val_17 = coord_val_17 + -1;
        p_char_cursor_4 = p_char_cursor_26;
        p_char_cursor_26 = p_char_cursor_26 + 1;
      } while (*p_char_cursor_4 != '\0');
      p_byte_val_15 = (byte *)pbRam000216f0;
      coord_val_17 = scenic_objects_023a();
      if (coord_val_17 == 0) {
        if (p_byte_val_15 != (byte *)0x1) {
          return p_byte_val_15;
        }
        saved_reg_di = (byte *)0x1;
      }
      p_byte_val_15 = p_byte_val_15 + 1;
    } while( true );
  case (int *)0x2:
code_r0x00099a0b:
    func_0x00019036();
    if (cRam00021880 == '\0') {
      func_0x00016254();
    }
    else {
      func_0x00019036();
      func_0x00019036();
    }
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    func_0x00016254();
    func_0x00016254();
    func_0x00016254();
    func_0x00016254();
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    if (cRam00021880 == '\0') {
      if (*(int *)0xd750 == 2) {
        func_0x00019036();
      }
      else {
        func_0x00019036();
      }
    }
    else {
      func_0x00019036();
    }
    long_accum_33 = func_0x00016873();
    p_int_val_27 = (int *)&stack_ptr_fffe;
    if (long_accum_33 != iRam00021892) {
      p_char_cursor_6 = (code *)swi(0x3f);
      char_code_11 = (*p_char_cursor_6)();
      ((byte *)((int)saved_reg_ds + (int)p_burn_table))[0x6c4] =
           ((byte *)((int)saved_reg_ds + (int)p_burn_table))[0x6c4] + char_code_11;
      p_int_val_27 = saved_reg_ds;
    }
    func_0x00019036();
    func_0x00019036();
    if (cRam00021880 == '\0') {
      if (*(int *)0xd750 == 2) {
        func_0x00019036();
      }
      else {
        func_0x00019036();
      }
    }
    else if (*(int *)0x8e4e == 0) {
      func_0x00019036();
    }
    else {
      func_0x00019036();
    }
    if (cRam00021880 == '\0') {
      if (*(int *)0xd750 == 2) {
        func_0x00019036();
      }
      else {
        func_0x00019036();
      }
    }
    else if (*(int *)0x8e4e == 0) {
      func_0x00019036();
    }
    else {
      func_0x00019036();
    }
    if (cRam00021880 == '\0') {
      if (*(int *)0xd750 == 2) {
        func_0x00019036();
      }
      else {
        func_0x00019036();
      }
    }
    else if (*(int *)0x8e4e == 0) {
      func_0x00019036();
    }
    else {
      func_0x00019036();
    }
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    coord_val_17 = *(int *)0x8e3a;
    if (coord_val_17 == 0) {
      uRam00021881 = 8;
    }
    else if (coord_val_17 == 1) {
      uRam00021881 = 0xc;
    }
    else if (coord_val_17 == 2) {
      if (*(int *)0x8e44 == 0) {
        uRam00021881 = 0xe;
      }
      else {
        uRam00021881 = 0x10;
      }
    }
    func_0x00019036();
    long_accum_33 = func_0x00016873();
    if (long_accum_33 != iRam000218a0) {
      p_char_cursor_6 = (code *)swi(0x3f);
      char_code_11 = (*p_char_cursor_6)();
      p_int_val_27 = (int *)*p_int_val_27;
      ((byte *)((int)p_int_val_27 + (int)p_burn_table))[0x6c4] =
           ((byte *)((int)p_int_val_27 + (int)p_burn_table))[0x6c4] + char_code_11;
    }
    func_0x00019036();
    long_accum_33 = func_0x00016873();
    if (long_accum_33 != iRam00021898) {
      p_char_cursor_6 = (code *)swi(0x3f);
      char_code_11 = (*p_char_cursor_6)();
      p_int_val_27 = (int *)*p_int_val_27;
      ((byte *)((int)p_int_val_27 + (int)p_burn_table))[0x6c4] =
           ((byte *)((int)p_int_val_27 + (int)p_burn_table))[0x6c4] + char_code_11;
    }
    func_0x00019036();
    func_0x00019036();
    if (cRam00021880 == '\0') {
      func_0x00019036();
    }
    else {
      func_0x00019036();
    }
    func_0x00019036();
    if (iRam00033ed2 == 0) {
      bRam00021885 = 0;
      cRam00021886 = '\0';
    }
    else {
      bRam00021885 = func_0x00018ce4();
      bRam00021885 = bRam00021885 & 1;
      cRam00021886 = '\x01' - (bRam00021885 != 0);
    }
    func_0x00019036();
    func_0x00019036();
    if (cRam00021880 == '\0') {
      if (*(int *)0xd750 == 2) {
        func_0x00019036();
      }
      else {
        func_0x00019036();
      }
    }
    else if (*(int *)0x8e4e == 0) {
      func_0x00019036();
    }
    else {
      func_0x00019036();
    }
    if (cRam00021880 == '\0') {
      if (*(int *)0xd750 == 2) {
        func_0x00019036();
      }
      else if (*(int *)0xd750 == 3) {
        func_0x00019036();
      }
      else {
        func_0x00019036();
      }
    }
    else {
      func_0x00019036();
    }
    func_0x00019036();
    long_accum_33 = func_0x00016873();
    if (long_accum_33 != iRam00021894) {
      p_char_cursor_6 = (code *)swi(0x3f);
      char_code_11 = (*p_char_cursor_6)();
      p_int_val_27 = (int *)*p_int_val_27;
      ((byte *)((int)p_int_val_27 + (int)p_burn_table))[0x6c4] =
           ((byte *)((int)p_int_val_27 + (int)p_burn_table))[0x6c4] + char_code_11;
    }
    func_0x00019036();
    tornado_ids_bb93();
    long_accum_33 = func_0x00016873();
    if (long_accum_33 != iRam00021896) {
      p_char_cursor_6 = (code *)swi(0x3f);
      char_code_11 = (*p_char_cursor_6)();
      p_int_val_27 = (int *)*p_int_val_27;
      ((byte *)((int)p_int_val_27 + (int)p_burn_table))[0x6c4] =
           ((byte *)((int)p_int_val_27 + (int)p_burn_table))[0x6c4] + char_code_11;
    }
    p_int_val_27[-0x42] = iRam00024562 + iRam0004092c + (uint)CARRY2(uRam00024560,uRam0004092a);
    p_int_val_27[-0x43] = uRam00024560 + uRam0004092a;
    ui_controls_101a();
    word_val_24 = 0x18;
    ui_controls_101a();
    *(undefined1 *)(p_int_val_27 + -0x3f) = word_val_24;
    func_0x00019036();
    ui_controls_101a();
    word_val_24 = 0x3c;
    ui_controls_101a();
    *(undefined1 *)(p_int_val_27 + -0x3f) = word_val_24;
    func_0x00019036();
    word_val_24 = 0x3c;
    ui_controls_101a();
    *(undefined1 *)(p_int_val_27 + -0x3f) = word_val_24;
    func_0x00019036();
    *(undefined1 *)(p_int_val_27 + -0x3f) = 0;
    func_0x00019036();
    tornado_ids_bb93();
    if (cRam00021880 == '\0') {
      if (iRam000408f2 < 6) {
        *(undefined2 *)0xd752 = uRam00021520;
        *(undefined2 *)0xd754 = uRam0002151c;
        *(undefined2 *)0xd756 = uRam0002151e;
        *(undefined2 *)0xd758 = uRam00021518;
        if (iRam0002151a == 0) {
          *(undefined2 *)0xd75a = 0;
        }
        else {
          *(undefined2 *)0xd75a = 1;
        }
        *(undefined2 *)0xd75c = uRam00021510;
        *(undefined2 *)0xd75e = uRam00021512;
        *(undefined2 *)0xd760 = 0;
        coord_val_17 = iRam00021514 / 2;
        *(int *)0xd762 = coord_val_17;
        *(int *)0xd764 = coord_val_17;
        *(undefined2 *)0xd766 = uRam00021516;
      }
      else {
        *(undefined2 *)0xd752 = 0;
        *(undefined2 *)0xd754 = 0;
        *(undefined2 *)0xd756 = 0;
        *(undefined2 *)0xd758 = 0;
        *(undefined2 *)0xd75a = 0;
        *(undefined2 *)0xd75c = 0;
        *(undefined2 *)0xd75e = uRam00021510;
        *(undefined2 *)0xd760 = 4;
        *(undefined2 *)0xd762 = 0;
        *(undefined2 *)0xd764 = 0;
        *(int *)0xd766 = iRam00021514;
      }
    }
    else {
      *(undefined2 *)0xd752 = 0;
      *(undefined2 *)0xd754 = 0;
      *(undefined2 *)0xd756 = 0;
      *(undefined2 *)0xd758 = 0;
      *(undefined2 *)0xd75a = 0;
      *(undefined2 *)0xd75c = 0;
      if (*(int *)0x8e4e == 0) {
        *(undefined2 *)0xd75e = 4;
        *(undefined2 *)0xd760 = 4;
        *(undefined2 *)0xd762 = 1;
        *(undefined2 *)0xd764 = 1;
        *(undefined2 *)0xd766 = 2;
      }
      else {
        *(undefined2 *)0xd75e = 10;
        *(undefined2 *)0xd760 = 10;
        *(undefined2 *)0xd762 = 1;
        *(undefined2 *)0xd764 = 1;
        *(undefined2 *)0xd766 = 2;
      }
    }
    func_0x00016254();
    func_0x00016254();
    tornado_ids_bb93();
    func_0x00019036();
    func_0x00019036();
    p_int_val_27[-0x44] = 0;
    while (p_int_val_27[-0x44] < 0x10) {
      coord_val_17 = p_int_val_27[-0x44] * 0x10;
      *(undefined1 *)(coord_val_17 + 0x103) = 0x3f;
      *(undefined1 *)(coord_val_17 + 0x104) = 0;
      *(undefined2 *)(coord_val_17 + 0x105) = 0;
      *(undefined2 *)(coord_val_17 + 0x107) = 0;
      *(undefined2 *)(coord_val_17 + 0x109) = 0;
      *(undefined2 *)(coord_val_17 + 0x10b) = 0;
      *(undefined2 *)(coord_val_17 + 0x10d) = 0;
      *(undefined2 *)(coord_val_17 + 0x10f) = 0;
      *(undefined2 *)(coord_val_17 + 0x111) = 0;
      p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
    }
    p_int_val_27[-0x4a] = iRam000408f2;
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    p_int_val_27[-0x44] = 0;
    while (p_int_val_27[-0x44] < 0x10) {
      p_int_val_22 = (int *)(p_int_val_27[-0x4a] * 0x7c0 + -0x4218 + p_int_val_27[-0x44] * 0x7c);
      coord_val_17 = *p_int_val_22;
      p_int_val_27[-0xb] = 0x34b3;
      if (coord_val_17 != 0) {
        coord_val_17 = p_int_val_27[-0x44];
        *(undefined1 *)(coord_val_17 * 0x10 + 0x103) = (char)p_int_val_22[0x31];
        p_byte_val_15 = (byte *)(coord_val_17 * 0x10 + 0x104);
        *p_byte_val_15 = 0x81;
        p_int_val_27[-10] = 0x2187;
        if (((uint)p_int_val_22[0x16] >> 5 & 1) != 0) {
          p_byte_val_3 = p_byte_val_15;
          *p_byte_val_3 = *p_byte_val_3 | 8;
        }
        if (*(int *)(p_int_val_27[-0x4a] * 0x7c0 + -0x4218 + p_int_val_27[-0x44] * 0x7c) == 6) {
          *(undefined1 *)(p_int_val_27[-0x44] * 0x10 + 0x104) = 0;
        }
        if (*(int *)(p_int_val_27[-0x4a] * 0x7c0 + -0x4218 + p_int_val_27[-0x44] * 0x7c) == 4) {
          p_byte_val_3 = (byte *)(p_int_val_27[-0x44] * 0x10 + 0x104);
          *p_byte_val_3 = *p_byte_val_3 | 4;
        }
        if ((0 < p_int_val_27[-0x44]) &&
           (*(int *)(p_int_val_27[-0x4a] * 0x7c0 + -0x4218 + (p_int_val_27[-0x44] + -1) * 0x7c) == 4)) {
          p_byte_val_3 = (byte *)(p_int_val_27[-0x44] * 0x10 + 0x104);
          *p_byte_val_3 = *p_byte_val_3 | 2;
        }
        if (iRam00024680 != 0) {
          p_byte_val_3 = (byte *)(p_int_val_27[-0x44] * 0x10 + 0x104);
          *p_byte_val_3 = *p_byte_val_3 | 0x20;
        }
        coord_val_28 = p_int_val_27[-0x4a] * 0x7c0 + -0x4218 + p_int_val_27[-0x44] * 0x7c;
        word_val_14 = *(undefined2 *)(coord_val_28 + 2);
        coord_val_17 = p_int_val_27[-0x44] * 0x10;
        p_int_val_27[-8] = 0x34b3;
        *(undefined2 *)(coord_val_17 + 0x105) = word_val_14;
        p_int_val_27[-7] = 0x2187;
        *(undefined2 *)(coord_val_17 + 0x107) = *(undefined2 *)(coord_val_28 + 4);
        *(undefined2 *)(coord_val_17 + 0x109) = *(undefined2 *)(coord_val_28 + 6);
        *(undefined2 *)(coord_val_17 + 0x10b) = *(undefined2 *)(coord_val_28 + 8);
        *(undefined2 *)(coord_val_17 + 0x10d) = *(undefined2 *)(coord_val_28 + 10);
        *(int *)(coord_val_17 + 0x10f) = *(int *)(coord_val_28 + 0x12) - uRam0004092a;
        *(undefined2 *)(coord_val_17 + 0x111) = *(undefined2 *)(coord_val_28 + 0xe);
      }
      p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
    }
    func_0x00016254();
    func_0x00019036();
    func_0x00019036();
    tornado_ids_bb93();
    uRam000354fe = 0;
    uRam00035500 = 0;
    uRam00035502 = 0;
    uRam00035504 = 0;
    uRam00035506 = 0;
    uRam00035508 = 0xffff;
    p_int_val_27[-0x48] = 0;
    p_int_val_27[-0x44] = 0;
    while ((p_int_val_27[-0x48] < 4 && (p_int_val_27[-0x44] < 8))) {
      p_int_val_22 = (int *)(p_int_val_27[-0x44] * 0x74);
      coord_val_17 = *p_int_val_22;
      p_int_val_27[-5] = 0x200e;
      if (coord_val_17 != 0) {
        coord_val_17 = p_int_val_22[4];
        p_int_val_27[-0x47] = coord_val_17;
        coord_val_28 = p_int_val_22[5];
        p_int_val_27[-0x46] = coord_val_28;
        if ((*(byte *)((int)*(undefined4 *)0xdbc + coord_val_28 * 0x20 + coord_val_17) & 0x80) == 0) {
          iRam000354f8 = p_int_val_27[-0x47];
          iRam000354fa = p_int_val_27[-0x46];
          uRam000354fc = 0;
          bRam000354fd = 0;
          if (((uint)p_int_val_22[8] >> 4 & 1) != 0) {
            bRam000354fd = 8;
          }
          if ((*(uint *)(p_int_val_27[-0x44] * 0x74 + 0x10) >> 5 & 1) != 0) {
            bRam000354fd = bRam000354fd | 4;
          }
          if ((*(uint *)(p_int_val_27[-0x44] * 0x74 + 0x10) >> 6 & 1) != 0) {
            bRam000354fd = bRam000354fd | 2;
          }
          if ((*(uint *)(p_int_val_27[-0x44] * 0x74 + 0x10) >> 7 & 1) != 0) {
            bRam000354fd = bRam000354fd | 1;
          }
          func_0x00016254();
          p_int_val_27[-0x48] = p_int_val_27[-0x48] + 1;
        }
      }
      p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
    }
    while (p_int_val_27[-0x48] < 4) {
      iRam000354f8 = -1;
      iRam000354fa = -1;
      uRam000354fc = 0;
      bRam000354fd = 0;
      func_0x00016254();
      p_int_val_27[-0x48] = p_int_val_27[-0x48] + 1;
    }
    long_accum_33 = func_0x00016873();
    coord_val_28 = (int)((ulong)long_accum_33 >> 0x10);
    coord_val_17 = (int)long_accum_33;
    p_byte_val_15 = pbRam0002189c;
    if (long_accum_33 != (int)pbRam0002189c) {
      p_char_cursor_6 = (code *)swi(0x3f);
      char_code_11 = (*p_char_cursor_6)();
      p_byte_val_15 = p_byte_val_15 + -1;
      p_int_val_27 = (int *)*p_int_val_27;
      p_char_cursor_2 = (char *)((int)p_int_val_27 + coord_val_28 + 0x6c4);
      *p_char_cursor_2 = *p_char_cursor_2 + char_code_11;
    }
    p_int_val_27[-0x44] = 0;
    while (p_int_val_27[-0x44] < 0x80) {
      func_0x00019036();
      p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
    }
    p_int_val_27[-0x44] = 0;
    while (p_int_val_27[-0x44] < 0x80) {
      func_0x00019036();
      p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
    }
    p_int_val_27[-0x44] = 0;
    while (p_int_val_27[-0x44] < 0x40) {
      func_0x00019036();
      p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
    }
    p_int_val_27[-0x44] = 0;
    while (p_int_val_27[-0x44] < 0x40) {
      func_0x00019036();
      p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
    }
    p_int_val_27[-0x44] = 0;
    while (p_int_val_27[-0x44] < 0x10) {
      p_byte_val_15 = (byte *)(p_int_val_27[-0x44] * 0x12 + -0x5668);
      is_valid_10 = *p_byte_val_15;
      p_int_val_27[-4] = (int)p_byte_val_15;
      p_int_val_27[-3] = 0x34b3;
      if ((is_valid_10 & 1) == 0) {
        func_0x00019036();
        func_0x00019036();
        func_0x00019036();
        func_0x00019036();
        func_0x00019036();
        func_0x00019036();
      }
      else {
        func_0x00019036();
        func_0x00019036();
        func_0x00019036();
        p_byte_val_15 = (byte *)p_int_val_27[-4];
        func_0x00019036();
        func_0x00016254();
      }
      p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
    }
    p_int_val_27[-0x48] = 0;
    while (p_int_val_27[-0x48] < *(int *)0x990a) {
      func_0x00016254();
      if (*(int *)(p_int_val_27[-0x48] * 6 + 0x27f) == 1) {
        tornado_ids_bbcd();
      }
      else if (*(int *)(p_int_val_27[-0x48] * 6 + 0x27f) == 2) {
        tornado_ids_bdd8();
      }
      p_int_val_27[-0x44] = 0;
      while( true ) {
        coord_val_17 = p_int_val_27[-0x44];
        p_byte_val_15 = (byte *)(p_int_val_27[-0x48] * 6 + 0x27f);
        if (*(int *)(p_int_val_27[-0x48] * 6 + 0x283) <= coord_val_17) break;
        func_0x00016254();
        p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
      }
      func_0x00019036();
      func_0x00019036();
      p_int_val_27[-0x48] = p_int_val_27[-0x48] + 1;
    }
    p_int_val_27[-0x48] = 0;
    while (p_int_val_27[-0x48] < *(int *)0x990c) {
      p_int_val_27[-2] = p_int_val_27[-0x48] + 0x15;
      func_0x00016254();
      if (*(int *)(p_int_val_27[-0x48] * 6 + 0x2fd) == 1) {
        tornado_ids_bbcd();
      }
      else if (*(int *)(p_int_val_27[-0x48] * 6 + 0x2fd) == 2) {
        tornado_ids_bdd8();
      }
      p_int_val_27[-0x44] = 0;
      while( true ) {
        coord_val_17 = p_int_val_27[-0x44];
        p_byte_val_15 = (byte *)(p_int_val_27[-0x48] * 6 + 0x2fd);
        if (*(int *)(p_int_val_27[-0x48] * 6 + 0x301) <= coord_val_17) break;
        func_0x00016254();
        p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
      }
      func_0x00019036();
      func_0x00019036();
      p_int_val_27[-0x48] = p_int_val_27[-0x48] + 1;
    }
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    word_val_24 = (undefined1)((uint)p_byte_val_15 >> 8);
    is_valid_10 = (byte)p_byte_val_15 ^ *(byte *)((int)p_int_val_27 + coord_val_28);
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    is_valid_10 = is_valid_10 ^ *(byte *)((int)p_int_val_27 + coord_val_28);
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    is_valid_10 = is_valid_10 ^ *(byte *)((int)p_int_val_27 + coord_val_28);
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    word_val_23 = CONCAT11(word_val_24,is_valid_10 ^ *(byte *)((int)p_int_val_27 + coord_val_28));
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    word_val_23 = word_val_23 ^ *(uint *)(coord_val_17 + word_val_23 + 0x833c);
    if ((char)(word_val_23 >> 8) < -0x49) {
      p_int_val_35 = (int *)(coord_val_17 + word_val_23 + 1);
      *p_int_val_35 = *p_int_val_35 + 1;
    }
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    word_val_23 = word_val_23 ^ *(uint *)(coord_val_17 + word_val_23 + 0x833c);
    if ((char)(word_val_23 >> 8) < -0x49) {
      p_int_val_35 = (int *)(coord_val_17 + word_val_23 + 2);
      *p_int_val_35 = *p_int_val_35 + 1;
    }
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    word_val_23 = word_val_23 ^ *(uint *)(coord_val_17 + word_val_23 + 0x833c);
    if ((char)(word_val_23 >> 8) < -0x49) {
      p_int_val_35 = (int *)(coord_val_17 + word_val_23 + 3);
      *p_int_val_35 = *p_int_val_35 + 1;
    }
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    word_val_23 = word_val_23 ^ *(uint *)(coord_val_17 + word_val_23 + 0x833c);
    is_valid_10 = (byte)(word_val_23 >> 8);
    if ((char)is_valid_10 < -0x49) {
      p_byte_val_3 = (byte *)(coord_val_17 + (word_val_23 - 0x33));
      is_valid_5 = *p_byte_val_3;
      *p_byte_val_3 = is_valid_5 << 4 | (byte)(CONCAT11(is_valid_10 < 0xb6,is_valid_5) >> 5);
    }
    else {
      p_char_cursor_6 = (code *)swi(0x3f);
      (*p_char_cursor_6)();
    }
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    p_int_val_27[-0x44] = iRam000408f2;
    if (cRam00021880 == '\0') {
      if (cRam0002187e == '\0') {
        coord_val_17 = p_int_val_27[-0x44] * 0x7c0;
        uRam00021a79 = *(undefined2 *)(coord_val_17 + -0x4216);
        p_int_val_27[-1] = 0x34b3;
        uRam00021a7b = *(undefined2 *)(coord_val_17 + -0x4214);
        uRam00021a7d = *(undefined2 *)(coord_val_17 + -0x41fc);
        uRam00021a7f = *(undefined2 *)(coord_val_17 + -0x41fa);
        iRam00021a81 = 0;
        iRam00021a83 = 0;
        iRam00021a85 = *(int *)(coord_val_17 + -0x41f8);
        saved_reg_si = saved_reg_ss;
      }
      else {
        uRam00021a79 = uRam00033eda;
        uRam00021a7b = uRam00033edc;
        uRam00021a7d = 0;
        uRam00021a7f = 0;
        iRam00021a83 = iRam00033ed4 >> 0xf;
        iRam00021a81 = iRam00033ed4;
        iRam00021a85 = iRam00033ed6;
        saved_reg_si = saved_reg_ss;
      }
    }
    else {
      if (*(int *)0x8e48 == 0) {
        if (*(int *)0x8e4c == 0) {
          uRam00021a79 = 0x14;
          uRam00021a7d = 0;
          saved_reg_si = saved_reg_ss;
          goto LAB_9000_aeda;
        }
        uRam00021a79 = 0x10;
        uRam00021a7d = 0x1ffe;
        saved_reg_si = saved_reg_ss;
        goto LAB_9000_aeda;
      }
      if (*(int *)0x8e4c == 0) {
        uRam00021a79 = 0xc;
        uRam00021a7d = 0;
      }
      else {
        uRam00021a79 = 0x10;
        uRam00021a7d = 0xe002;
      }
      uRam00021a7b = 0x10;
      uRam00021a7f = 0;
      iRam00021a81 = 5000;
      iRam00021a83 = 0;
      word_val_23 = func_0x00018ce4();
      iRam00021a85 = (word_val_23 & 0xf) + 0x79;
      saved_reg_si = saved_reg_ss;
    }
LAB_9000_b047:
    uRam00021a89 = 0;
    uRam00021a87 = 0;
    long_accum_33 = func_0x00016873();
    if (long_accum_33 != iRam0002189e) {
      p_char_cursor_6 = (code *)swi(0x3f);
      char_code_11 = (*p_char_cursor_6)();
      p_int_val_27 = (int *)*p_int_val_27;
      p_char_cursor_2 = (char *)((int)p_int_val_27 + (int)((ulong)long_accum_33 >> 0x10) + 0x6c4);
      *p_char_cursor_2 = *p_char_cursor_2 + char_code_11;
    }
    func_0x00016254();
    if (cRam00021880 == '\0') {
      p_int_val_27[-0x45] = iRam0002195c + *(int *)0xd768;
    }
    else {
      p_int_val_27[-0x45] = 0x4c9a;
    }
    func_0x00016254();
    long_accum_33 = func_0x00016873();
    if (long_accum_33 != iRam0002189a) {
      p_char_cursor_6 = (code *)swi(0x3f);
      char_code_11 = (*p_char_cursor_6)();
      p_int_val_27 = (int *)*p_int_val_27;
      p_char_cursor_2 = (char *)((int)p_int_val_27 + (int)((ulong)long_accum_33 >> 0x10) + 0x6c4);
      *p_char_cursor_2 = *p_char_cursor_2 + char_code_11;
    }
    uRam00021a79 = *(undefined2 *)0xd84;
    uRam00021a7b = *(undefined2 *)0xd86;
    uRam00021a7d = *(undefined2 *)0xd88;
    uRam00021a7f = *(undefined2 *)0xd8a;
    iRam00021a81 = 0x10;
    iRam00021a83 = 0;
    iRam00021a85 = 0;
    uRam00021a87 = 0;
    uRam00021a89 = 0;
    func_0x00016254();
    func_0x00019036();
    func_0x00019036();
    p_int_val_35 = (int *)func_0x00016873();
    if (p_int_val_35 != (int *)(long)iRam000218a2) {
      p_char_cursor_6 = (code *)swi(0x3f);
      char_code_11 = (*p_char_cursor_6)();
      p_int_val_27 = (int *)*p_int_val_27;
      p_char_cursor_2 = (undefined1 *)((int)p_int_val_27 + (int)((ulong)p_int_val_35 >> 0x10)) + 0x6c4;
      *p_char_cursor_2 = *p_char_cursor_2 + char_code_11;
    }
    if (uRam00021220 < 7) {
                    /* WARNING: Could not recover jumptable at 0x0009b21a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      p_byte_val_15 = (byte *)(*(code *)*(undefined2 *)(uRam00021220 * 2 + 0x2b6e))();
      return p_byte_val_15;
    }
    func_0x00016254();
    func_0x00016254();
    func_0x00016254();
code_r0x0009b3c0:
    p_int_val_22 = (int *)((ulong)p_int_val_35 >> 0x10);
    p_profile_data = (int *)p_int_val_35;
    func_0x00016254();
    func_0x00016254();
    func_0x00016254();
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    if (cRam00021880 == '\0') {
      func_0x00019036();
      func_0x00019036();
    }
    else if (*(int *)0x8e4a == 0) {
      func_0x00019036();
      func_0x00019036();
    }
    else {
      func_0x00019036();
      func_0x00019036();
    }
    if (cRam00021880 != '\0') {
      if (iRam00021238 == 0) {
        func_0x00019036();
      }
      else {
        func_0x00019036();
      }
LAB_9000_b68a:
      func_0x00019036();
      tornado_ids_bb93();
      if (iRam0002122e == 0) {
        uRam0002196f = 0;
        uRam00021971 = 0;
      }
      else if (iRam0002122e == 1) {
        uRam0002196f = 0;
        uRam00021971 = 1;
      }
      else if (iRam0002122e == 2) {
        uRam0002196f = 1;
        uRam00021971 = 0;
      }
      func_0x00019036();
      func_0x00019036();
      tornado_ids_bb93();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
code_r0x0009b850:
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
code_r0x0009b8cc:
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      tornado_ids_bb93();
      p_int_val_27[-0x44] = 0;
      while (p_int_val_27[-0x44] < 8) {
        func_0x00019036();
        func_0x00019036();
        func_0x00019036();
        func_0x00019036();
code_r0x0009b9ca:
        func_0x00019036();
        func_0x00019036();
        p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
      }
      func_0x00016254();
      func_0x00019036();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00018942();
      p_int_val_27[-0x4b] = 0;
      while (p_int_val_27[-0x4b] < 4) {
        coord_val_17 = p_int_val_27[-0x4b] * 10;
        if (*(int *)(coord_val_17 + -0x4240) != 0) {
          p_int_val_27[-0x44] = *(int *)(coord_val_17 + -0x423e);
          while (p_int_val_27[-0x44] < *(int *)(p_int_val_27[-0x4b] * 10 + -0x423c)) {
            *(char *)((int)p_int_val_27 + p_int_val_27[-0x44] + -0x9e) =
                 ((char)p_int_val_27[-0x44] - (char)*(undefined2 *)(p_int_val_27[-0x4b] * 10 + -0x423e)) + 'A'
            ;
            p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
          }
        }
        p_int_val_27[-0x4b] = p_int_val_27[-0x4b] + 1;
      }
      func_0x00016254();
      p_byte_val_15 = (byte *)func_0x00015e76();
      return p_byte_val_15;
    }
    stack_int_28 = 0x34b3;
    coord_val_17 = 0x34b3;
    ui_controls_101a();
    word_val_23 = 0x18;
    word_val_24 = 0;
    p_byte_val_15 = (byte *)ui_controls_101a();
    p_int_val_27[-0x49] = word_val_23;
    if (0x17 < word_val_23) {
      uRam00033a18 = 0;
      if (iRam00021238 == 0) {
        func_0x00019036();
      }
      else {
        func_0x00019036();
      }
      goto LAB_9000_b68a;
    }
    p_stack_char_2a = (char *)(word_val_23 * 2);
    switch(word_val_23) {
    case 0:
      *(undefined2 *)0x14 = 1;
      break;
    case 1:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 2:
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      flightplan_2afe();
      word_val_34 = func_0x00015f34();
      p_int_val_27[-0x233] = (int)((ulong)word_val_34 >> 0x10);
      p_int_val_27[-0x234] = (int)word_val_34;
      func_0x000163ba();
      func_0x00016254();
      func_0x00015e76();
      flightplan_2afe();
      word_val_34 = func_0x00015f34();
      p_int_val_27[-0x233] = (int)((ulong)word_val_34 >> 0x10);
      p_int_val_27[-0x234] = (int)word_val_34;
      func_0x000163ba();
      func_0x00016254();
      func_0x00015e76();
      flightplan_2afe();
      word_val_34 = func_0x00015f34();
      p_int_val_27[-0x233] = (int)((ulong)word_val_34 >> 0x10);
      p_int_val_27[-0x234] = (int)word_val_34;
      func_0x000163ba();
      func_0x00016254();
      func_0x00015e76();
      flightplan_2afe();
      word_val_34 = func_0x00015f34();
      p_int_val_27[-0x233] = (int)((ulong)word_val_34 >> 0x10);
      p_int_val_27[-0x234] = (int)word_val_34;
      func_0x000163ba();
      func_0x00016254();
      func_0x00015e76();
      func_0x00016254();
      p_byte_val_15 = (byte *)func_0x00015e76();
      return p_byte_val_15;
    case 3:
      *p_int_val_22 = (int)(&stack_ptr_ffe8 + *p_int_val_22);
      func_0x000166d9();
      func_0x000163ba();
      func_0x000166d9();
    case 0xd:
      uRam00021230 = func_0x000190b0();
      func_0x000166d9();
      uRam00021882 = func_0x000190b0();
      func_0x000166d9();
      coord_val_17 = func_0x000190b0();
      p_int_val_27[-0x4c] = coord_val_17;
      coord_val_17 = func_0x000190b0();
      p_int_val_27[-0x4b] = coord_val_17;
      coord_val_17 = func_0x000190b0();
      p_int_val_27[-0x4a] = coord_val_17;
      iRam00035352 = ((p_int_val_27[-0x4c] * 0x3c + p_int_val_27[-0x4b]) * 0x3c + p_int_val_27[-0x4a]) -
                     (uRam00024560 + uRam0004092a);
      if (iRam00035352 < 0) {
        iRam00035352 = iRam00035352 + 0x5180;
      }
      func_0x000166d9();
      func_0x000163ba();
      func_0x00018942();
      coord_val_17 = 0;
      goto LAB_9000_c1e8;
    case 4:
      *p_stack_char_2a = *p_stack_char_2a - reg_dl_ret;
      p_char_cursor_6 = (code *)swi(0x3f);
      (*p_char_cursor_6)();
      is_valid_19 = (byte)((uint)reg_dx_ret_00 >> 8);
      is_valid_10 = p_stack_char_2a[(int)p_int_val_22];
      is_valid_5 = (p_stack_char_2a + (int)p_profile_data)[-0x48];
      (p_stack_char_2a + (int)p_profile_data)[-0x48] =
           is_valid_5 << 6 | (byte)(CONCAT11(is_valid_19 < (byte)p_stack_char_2a[(int)p_int_val_22],is_valid_5) >> 3);
      *(int *)(p_stack_char_2a + (int)p_profile_data + -0x47) =
           *(int *)(p_stack_char_2a + (int)p_profile_data + -0x47) +
           CONCAT11(is_valid_19 - is_valid_10,(char)reg_dx_ret_00);
      func_0x000073f1();
      while (coord_val_17 = func_0x000084bc(), coord_val_17 != 0) {
        func_0x00002938();
      }
      goto code_r0x0009ffff;
    case 5:
      return p_byte_val_15;
    case 6:
      func_0x00013a58();
      func_0x00014b08();
      func_0x00014b08();
      func_0x00014b08();
      func_0x00013a58();
      func_0x00014b08();
      func_0x00014b08();
      p_byte_val_15 = (byte *)func_0x00014b08();
      return p_byte_val_15;
    case 7:
      coord_val_17 = f16_falcon_2c91();
      p_int_val_27[-1] = coord_val_17;
      f16_falcon_2ff1();
      p_byte_val_15 = (byte *)f16_falcon_3269();
      return p_byte_val_15;
    case 8:
      goto code_r0x000989f6;
    case 9:
      char_code_11 = reg_dl_ret;
      goto code_r0x00091f02;
    case 10:
      func_0x0000f7e2();
      func_0x0000f7e2();
      goto code_r0x00098949;
    case 0xb:
      if (-1 < (int)word_val_23 && p_stack_char_2a != (char *)0x0) goto code_r0x0009b8cc;
      goto code_r0x0009b850;
    case 0xc:
      func_0x0000f7e2();
      p_byte_val_15 = (byte *)f16_falcon_34ce();
      return p_byte_val_15;
    case 0xe:
      goto code_r0x0009c426;
    case 0xf:
      func_0x0000f40e();
      uRam00035114 = func_0x0000f40e();
      uRam00035118 = func_0x0000f40e();
      uRam0003511c = func_0x0000f40e();
      uRam00035120 = func_0x0000f40e();
      uRam00035124 = func_0x0000f40e();
      uRam00035128 = func_0x0000f40e();
      uRam0003512c = func_0x0000f40e();
      uRam00035130 = func_0x0000f40e();
      uRam00035134 = func_0x0000f40e();
      uRam00035138 = func_0x0000f40e();
      p_byte_val_15 = (byte *)func_0x0000f7e2();
      return p_byte_val_15;
    case 0x10:
      return p_byte_val_15;
    case 0x11:
      uRam00021810 = func_0x0000f40e();
      p_int_val_27[-1] = 0;
      goto LAB_9000_8017;
    case 0x12:
      p_byte_val_15 = (byte *)func_0x0000f7e2();
      if ((p_int_val_27[-1] == 0x3f) && (p_int_val_27[6] == 0)) {
        p_byte_val_15 = (byte *)func_0x0000f7e2();
      }
      else if ((p_profile_data != (int *)0x0) && (p_int_val_27[5] != 0)) {
        p_byte_val_15 = (byte *)func_0x0000f7e2();
      }
      return p_byte_val_15;
    case 0x13:
      coord_val_17 = (**(code **)(p_stack_char_2a + (int)p_profile_data + -0x66))();
      p_byte_val_3 = (byte *)((int)p_int_val_27 + (int)p_int_val_22);
      is_valid_10 = *p_byte_val_3;
      *p_byte_val_3 = *p_byte_val_3 + (byte)coord_val_17;
      p_int_val_35 = (int *)((int)p_int_val_27 + (int)p_int_val_22 + 0x6c4);
      *p_int_val_35 = (*p_int_val_35 - coord_val_17) - (uint)CARRY1(is_valid_10,(byte)coord_val_17);
      goto code_r0x0009b9ca;
    case 0x14:
      goto code_r0x0009ffff;
    case 0x15:
      goto code_r0x0009aef2;
    case 0x16:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x17:
      goto code_r0x00098949;
    }
    goto LAB_9000_8f45;
  case (int *)0x3:
    goto code_r0x0009c401;
  case (int *)0x4:
    if ((int)p_profile_data < 0) {
      return reg_ax_in + 1;
    }
    p_byte_val_15 = (byte *)func_0x0000f7e2();
    break;
  default:
code_r0x00098b26:
    uRam0002185c = func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f40e();
    uRam00021860 = func_0x0000f40e();
    func_0x0000f40e();
code_r0x00098cec:
    uRam00021864 = func_0x0000f40e();
    p_byte_val_15 = (byte *)func_0x0000f7e2();
    return p_byte_val_15;
  case (int *)0x6:
    p_byte_val_15 = (byte *)(uint)(byte)(is_valid_10 + 0x9a);
    if ((reg_cx_in == 1) && (p_byte_val_15 = p_byte_val_15 + 1, is_valid_10 < 0x66)) {
      while( true ) {
        if ((((uint)p_byte_val_15 & 0x20) == 0x20) && (long_accum_32 = func_0x000182f0(), long_accum_33 != long_accum_32)) {
          out(*(int *)0x8e3c + 0xf8,0xfe);
          long_accum_33 = func_0x000182f0();
        }
        coord_val_17 = func_0x00018346();
        if (coord_val_17 != 0) {
          stack_arg_0000ffdc = 2;
          func_0x00018346();
        }
        long_accum_32 = func_0x000182f0();
        if ((2999 < long_accum_32 - CONCAT22(stack_word_8,stack_arg_0000fff6)) || (stack_arg_0000ffdc != 0))
        break;
        is_valid_10 = in(*(int *)0x8e3c + 0xfd);
        p_byte_val_15 = (byte *)(uint)is_valid_10;
        if (((((uint)p_byte_val_15 & 1) == 1) && (char_code_11 = in(*(int *)0x8e3c + 0xf8), char_code_11 == -2)) &&
           ((is_valid_10 & 0xe) == 0)) {
          stack_arg_0000ffdc = 1;
        }
      }
      if (stack_arg_0000ffdc == 0) {
        func_0x0000f7e2();
        return (byte *)0x1;
      }
      if (stack_arg_0000ffdc == 2) {
        func_0x0000f7e2();
        return (byte *)0x1;
      }
      do {
        is_valid_10 = in(*(int *)0x8e3c + 0xfd);
        if ((is_valid_10 & 1) == 1) {
          char_code_11 = in(*(int *)0x8e3c + 0xf8);
          if ((is_valid_10 & 0xe) != 0) {
            func_0x0000f7e2();
            return (byte *)0x1;
          }
          if (char_code_11 != -2) {
            *p_stack_char_42 = char_code_11;
            p_stack_char_42 = (char *)CONCAT22(p_stack_char_42._2_2_,(char *)p_stack_char_42 + 1);
          }
        }
        is_valid_10 = in(*(int *)0x8e3c + 0xfd);
      } while ((is_valid_10 & 0x20) != 0x20);
      out(*(int *)0x8e3c + 0xf8,0xfe);
      *(char *)CONCAT22(stack_int_28,p_stack_char_2a) = *(char *)0x8e48;
      p_stack_char_2a[1] = *(char *)0x8e4a;
      p_stack_char_2a[2] = *(char *)0x8e4c;
      p_stack_char_2a[3] = *(char *)0x8e4e;
      word_val_23 = *(uint *)0x8e38;
      word_val_14 = *(undefined2 *)0x8e36;
      coord_val_17 = 0x18;
      do {
        word_val_20 = word_val_23 & 1;
        word_val_23 = (int)word_val_23 >> 1;
        word_val_8 = CONCAT12(word_val_20 != 0,word_val_14) >> 1;
        word_val_14 = (undefined2)word_val_8;
        coord_val_17 = coord_val_17 + -1;
      } while (coord_val_17 != 0);
      p_stack_char_2a[4] = (char)word_val_8;
      char_code_11 = (char)*(undefined2 *)0x8e38;
      word_val_24 = 0;
      saved_reg_si = saved_reg_ss;
code_r0x00091f02:
      p_stack_char_2a[5] = char_code_11;
      word_val_23 = *(uint *)0x8e38;
      word_val_14 = *(undefined2 *)0x8e36;
      coord_val_17 = CONCAT11(word_val_24,8);
      do {
        word_val_20 = word_val_23 & 1;
        word_val_23 = (int)word_val_23 >> 1;
        word_val_8 = CONCAT12(word_val_20 != 0,word_val_14) >> 1;
        word_val_14 = (undefined2)word_val_8;
        coord_val_17 = coord_val_17 + -1;
      } while (coord_val_17 != 0);
      p_stack_char_2a[6] = (char)word_val_8;
      p_stack_char_2a[7] = *(char *)0x8e36;
      *(undefined1 *)(p_int_val_27 + -0x12) = 0;
      p_int_val_27[-0x10] = 0;
      while ((uint)p_int_val_27[-0x10] < 8) {
        *(char *)(p_int_val_27 + -0x12) =
             (char)p_int_val_27[-0x12] + *(char *)((int)p_int_val_27 + p_int_val_27[-0x10] + -0x3c);
        p_int_val_27[-0x10] = p_int_val_27[-0x10] + 1;
      }
      *(undefined1 *)((int)*(undefined4 *)(p_int_val_27 + -0x14) + 8) = (char)p_int_val_27[-0x12];
      word_val_34 = func_0x000182f0();
      p_int_val_27[-3] = (int)((ulong)word_val_34 >> 0x10);
      p_int_val_27[-4] = (int)word_val_34;
      goto LAB_9000_1f52;
    }
    break;
  case (int *)0x8:
    p_byte_val_15 = (byte *)func_0x0000f7e2();
    return p_byte_val_15;
  case (int *)0x9:
  case (int *)0xf:
    p_int_val_22 = (int *)&stack_ptr_fffe;
    saved_reg_si = saved_reg_ss;
code_r0x0009b3bb:
    p_int_val_27 = p_int_val_22;
    goto code_r0x0009b3c0;
  case (int *)0xb:
code_r0x000926c1:
    LOCK();
    *(char *)p_profile_data = (char)reg_ax_in;
    UNLOCK();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    p_byte_val_15 = (byte *)func_0x0000f7e2();
    if (p_profile_data == (int *)0x0) {
      if (*(int *)0x8e42 != 0) {
        p_byte_val_15 = (byte *)f16_falcon_2c04();
        *(undefined2 *)0x8e42 = 0;
      }
    }
    else {
      f16_falcon_0d0e();
      f16_falcon_0e32();
      f16_falcon_0f31();
      p_byte_val_15 = (byte *)f16_falcon_1442();
    }
    return p_byte_val_15;
  case (int *)0xc:
    p_byte_val_3 = p_byte_val_15;
    is_valid_10 = *p_byte_val_3;
    *p_byte_val_3 = *p_byte_val_3 + (byte)reg_dx_in;
    reg_ax_in = reg_ax_in + (-0x4526 - (uint)CARRY1(is_valid_10,(byte)reg_dx_in));
    word_val_23 = *(uint *)0x8e4a;
    if (3 < word_val_23) {
      return reg_ax_in;
    }
    p_byte_val_15 = (byte *)(word_val_23 * 2);
    p_int_val_27 = (int *)&stack_ptr_ffe8;
    p_uint_val_25 = &stack_ptr_ffe8;
    p_int_val_22 = (int *)&stack_ptr_ffe8;
    saved_reg_ss = saved_reg_si;
    switch(word_val_23) {
    case 0:
code_r0x00090492:
      *(byte **)(p_byte_val_15 + (int)p_profile_data) = reg_ax_in + *(int *)(p_byte_val_15 + (int)p_profile_data);
      word_val_14 = (undefined2)((ulong)*(undefined4 *)(p_int_val_27 + 3) >> 0x10);
      coord_val_17 = (int)*(undefined4 *)(p_int_val_27 + 3);
      reg_dx_in = *(int *)(coord_val_17 + 0x10);
      reg_ax_in = (byte *)*(undefined2 *)(coord_val_17 + 0xe);
      reg_cx_in = 0x34b3;
      goto code_r0x000904a2;
    case 1:
      goto code_r0x0009b3bb;
    case 3:
      reg_ax_in = (byte *)(uint)(byte)((char)reg_ax_in + 0xbb);
      goto code_r0x000926c1;
    }
  case (int *)0xa:
  case (int *)0x10:
    is_valid_30 = p_byte_val_15 == (byte *)0x0;
    p_int_val_27 = (int *)0x1bc;
    coord_val_17 = 8;
    do {
      if (coord_val_17 == 0) break;
      coord_val_17 = coord_val_17 + -1;
      p_int_val_35 = p_int_val_27;
      p_int_val_27 = p_int_val_27 + 1;
      is_valid_30 = (int)(char)reg_ax_in == *p_int_val_35;
    } while (!is_valid_30);
    if (is_valid_30) {
                    /* WARNING: Could not recover jumptable at 0x00098e42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      p_byte_val_15 = (byte *)(*(code *)p_int_val_27[7])();
      return p_byte_val_15;
    }
    func_0x000165b8();
    func_0x0001da5b();
    is_valid_30 = &stack_ptr_0000 == (undefined1 *)0x18;
    p_int_val_27 = (int *)0x1ec;
    coord_val_17 = 10;
    do {
      if (coord_val_17 == 0) break;
      coord_val_17 = coord_val_17 + -1;
      p_int_val_35 = p_int_val_27;
      p_int_val_27 = p_int_val_27 + 1;
      is_valid_30 = (int)(char)p_uint_val_25[-100] == *p_int_val_35;
    } while (!is_valid_30);
    if (is_valid_30) {
                    /* WARNING: Could not recover jumptable at 0x00098ec5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      p_byte_val_15 = (byte *)(*(code *)p_int_val_27[9])();
      return p_byte_val_15;
    }
LAB_9000_8f45:
    p_byte_val_15 = (byte *)func_0x00015e76();
    return p_byte_val_15;
  case (int *)0xd:
code_r0x000904a2:
    if (reg_dx_in == *(int *)0x46a && reg_ax_in == pbRam00034f98) {
      *(undefined2 *)0x8e3a = 2;
    }
    p_byte_val_15 = (byte *)f16_falcon_04c5();
    return p_byte_val_15;
  case (int *)0xe:
    p_byte_val_3 = p_byte_val_15 + (int)p_burn_table;
    is_valid_10 = *p_byte_val_3;
    is_valid_19 = (byte)((uint)reg_dx_in >> 8);
    *p_byte_val_3 = *p_byte_val_3 + is_valid_19;
    p_byte_val_3 = (byte *)((int)p_profile_data * 3 + 0x50);
    is_valid_5 = *p_byte_val_3;
    *p_byte_val_3 = is_valid_5 << 7 | (byte)(CONCAT11(CARRY1(is_valid_10,is_valid_19),is_valid_5) >> 2);
    *(byte *)((int)p_profile_data * 3) = *(byte *)((int)p_profile_data * 3) | saved_reg_es;
    word_val_23 = CONCAT11((char)((uint)reg_cx_in >> 8),0x1d);
    func_0x0000f7e2();
    p_byte_val_12 = (byte *)func_0x0000f7e2();
    word_val_20 = *(int *)CONCAT22(p_burn_table,p_profile_data) - 1;
    if (0xc < word_val_20) {
      return p_byte_val_12;
    }
    p_byte_val_15 = (byte *)(word_val_20 * 2);
    switch(word_val_20) {
    default:
      p_profile_data[1] = (int)p_byte_val_12;
      reg_ax_in = p_burn_table;
code_r0x0009468e:
      do {
        coord_val_17 = p_int_val_22[-6];
        p_int_val_22[-5] = (int)reg_ax_in;
        p_profile_data[2] = *(int *)(iRam0002fe4c * (int)p_byte_val_15 + -0x4d68 + coord_val_17);
        word_val_23 = func_0x00018ce4();
        p_profile_data[3] = word_val_23 & 0x1fff;
        word_val_23 = func_0x00018ce4();
        p_profile_data[4] = word_val_23 & 0x1fff;
        coord_val_17 = p_int_val_22[-5];
        p_profile_data[5] = iRam0002fe4c * 100 + 200;
        p_profile_data[6] = 0x72c;
        p_byte_val_15 = (byte *)((int)p_profile_data + 1);
        p_int_val_22[-0x17] = (int)p_byte_val_15;
        p_int_val_22[-0x16] = coord_val_17;
        p_int_val_22[-4] = coord_val_17;
        p_int_val_22[-3] = (int)p_byte_val_15;
        *p_byte_val_15 = *p_byte_val_15 & 0xf7 | 8;
        coord_val_17 = p_int_val_22[-4];
        p_byte_val_15 = (byte *)p_int_val_22[-3];
        p_int_val_22[-0x15] = (int)p_byte_val_15;
        p_int_val_22[-0x14] = coord_val_17;
        *p_byte_val_15 = *p_byte_val_15 & 0x7f | 0x80;
        p_int_val_22[-0x18] = p_int_val_22[-0x18] + 1;
        while (5 < p_int_val_22[-0x18]) {
          coord_val_17 = p_int_val_22[-0x19];
          p_int_val_22[-2] = coord_val_17 * 0x100 + -0x3fb8;
          p_int_val_22[-1] = 0x24bd;
          p_byte_val_15 = (byte *)(coord_val_17 * 0x100 + -0x3fb7);
          p_int_val_22[-0x13] = (int)p_byte_val_15;
          p_int_val_22[-0x12] = 0x24bd;
          *p_byte_val_15 = *p_byte_val_15 & 0xfb | 4;
          coord_val_17 = p_int_val_22[-1];
          p_byte_val_15 = (byte *)(p_int_val_22[-2] + 0x51);
          p_int_val_22[-0x11] = (int)p_byte_val_15;
          p_int_val_22[-0x10] = coord_val_17;
          *p_byte_val_15 = *p_byte_val_15 & 0xfd | 2;
          *(undefined1 *)(p_int_val_22[-2] + 0xe) = 4;
          iRam0002fe4c = iRam0002fe4c + 1;
          p_int_val_22[-0x19] = p_int_val_22[-0x19] + 1;
          if (0x14 < p_int_val_22[-0x19]) {
            iRam0002fe4c = 0;
            uRam0002fe4e = 0;
            return (byte *)0x1;
          }
          if (*(int *)0xda8 == 0) {
            *(undefined1 *)(p_int_val_22[-0x19] * 0x18 + -0x4648) = 0xd;
          }
          else {
            *(undefined1 *)(p_int_val_22[-0x19] * 0x18 + -0x4648) = 6;
          }
          coord_val_28 = p_int_val_22[-0x19] * 0x18;
          *(undefined1 *)(coord_val_28 + -0x4647) = 6;
          p_int_val_22[-0xd] = 0x24bd;
          word_val_14 = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
          coord_val_17 = p_int_val_22[-0xd];
          p_int_val_22[-0xc] = coord_val_28 + -0x4648;
          *(undefined2 *)(coord_val_28 + -0x4642) = word_val_14;
          p_int_val_22[-0xb] = coord_val_17;
          coord_val_17 = p_int_val_22[-0xd];
          *(undefined2 *)(p_int_val_22[-0xc] + 8) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
          p_int_val_22[-10] = coord_val_28 + -0x4642;
          p_int_val_22[-9] = coord_val_17;
          word_val_23 = func_0x00018ce4();
          coord_val_17 = p_int_val_22[-0xd];
          coord_val_28 = p_int_val_22[-0xc];
          *(uint *)(coord_val_28 + 10) = word_val_23 & 0x1fff;
          p_int_val_22[-8] = coord_val_28 + 10;
          p_int_val_22[-7] = coord_val_17;
          word_val_23 = func_0x00018ce4();
          *(uint *)(p_int_val_22[-0xc] + 0xc) = word_val_23 & 0x1fff;
          coord_val_13 = func_0x0000d020();
          coord_val_13 = coord_val_13 + iRam0002fe4c * 100 + 200;
          coord_val_17 = p_int_val_22[-0xd];
          coord_val_28 = p_int_val_22[-0xc];
          *(int *)(coord_val_28 + 0x10) = coord_val_13 >> 0xf;
          *(int *)(coord_val_28 + 0xe) = coord_val_13;
          coord_val_17 = p_int_val_22[-0x19] * 0x10;
          *(undefined2 *)(coord_val_17 + -0x4258) = 4;
          *(undefined1 *)(coord_val_17 + -0x4256) = 1;
          *(undefined2 *)(coord_val_17 + -0x4254) = 4;
          *(undefined1 *)(coord_val_17 + -0x424f) = 0xff;
          p_int_val_22[-0x18] = 0;
        }
        coord_val_17 = p_int_val_22[-0x18] * 2;
        p_int_val_22[-6] = coord_val_17;
        p_byte_val_15 = (byte *)0xc;
        reg_ax_in = (byte *)0x24bd;
        p_profile_data = (int *)(p_int_val_22[-0x19] * 0x100 + -0x3fb8 + p_int_val_22[-0x18] * 0x10);
        p_profile_data[1] = *(int *)(iRam0002fe4c * 0xc + -0x4d80 + coord_val_17);
      } while( true );
    case 1:
      *(uint *)(p_byte_val_15 + (int)p_profile_data) = *(uint *)(p_byte_val_15 + (int)p_profile_data) | (uint)p_byte_val_12;
code_r0x00098949:
      func_0x0000f7e2();
      func_0x0000f7e2();
      func_0x0000f7e2();
      func_0x0000f7e2();
      break;
    case 2:
      if ((POPCOUNT((uint)p_byte_val_15 & 0xff) & 1U) == 0) {
        *(uint *)0xd7a = (uint)p_byte_val_12 & 1 | *(uint *)0xd7a & 0xfffe;
      }
      else {
        *(uint *)0xd7a = (uint)p_byte_val_12 | word_val_23 & 0xffef;
      }
      goto LAB_9000_e6b2;
    case 4:
      break;
    case 5:
      func_0x00013b0f();
code_r0x0009e85e:
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      p_byte_val_15 = (byte *)func_0x00013b0f();
      return p_byte_val_15;
    case 7:
      is_valid_10 = (byte)((uint)p_byte_val_15 >> 8);
      if ((char)is_valid_10 < -0x49) {
        is_valid_5 = (p_byte_val_15 + (int)p_profile_data)[-0x66];
        (p_byte_val_15 + (int)p_profile_data)[-0x66] = is_valid_5 << 6 | (byte)(CONCAT11(is_valid_10 < 0xb6,is_valid_5) >> 3);
        p_byte_val_3 = &stack_ptr_fffe + (int)p_burn_table;
        is_valid_10 = *p_byte_val_3;
        *p_byte_val_3 = *p_byte_val_3 + (byte)p_byte_val_12;
        *(uint *)(&stack_ptr_06c2 + (int)p_burn_table) =
             (*(int *)(&stack_ptr_06c2 + (int)p_burn_table) - (int)p_byte_val_12) -
             (uint)CARRY1(is_valid_10,(byte)p_byte_val_12);
      }
      else {
        func_0x00019036();
      }
      func_0x00019036();
      goto code_r0x00099a0b;
    case 8:
    case 0xb:
      if (p_byte_val_15 == (byte *)0x0 || ((int)word_val_20 < 0 != (int)p_byte_val_15 < 0) != (int)p_byte_val_15 < 0) {
        *(int *)(p_byte_val_15 + (int)p_burn_table + 0x7286) = *(int *)(p_byte_val_15 + (int)p_burn_table + 0x7286) + -1;
        *(int *)(&stack_ptr_7284 + (int)p_burn_table) = *(int *)(&stack_ptr_7284 + (int)p_burn_table) + -1;
        p_int_val_35 = (int *)(&stack_ptr_04f6 + (int)p_burn_table);
        is_valid_30 = SCARRY2(*p_int_val_35,1);
        *p_int_val_35 = *p_int_val_35 + 1;
        p_byte_val_15 = (byte *)*p_int_val_35;
        goto code_r0x00095696;
      }
      do {
        while( true ) {
          p_stack_byte_90 = p_byte_val_12;
          is_valid_30 = SBORROW2((int)p_stack_byte_90,4);
          p_byte_val_15 = p_stack_byte_90 + -4;
          p_byte_val_12 = p_stack_byte_90;
code_r0x00095696:
          if (is_valid_30 == (int)p_byte_val_15 < 0) break;
          if (*(int *)(stack_int_8e * 0x1c + -0x47f6 + (int)p_byte_val_12 * 2) == 0) {
            p_stack_byte_86 = p_stack_byte_90;
            stack_int_84 = 0x80;
          }
          coord_val_17 = *(int *)(stack_int_8e * 0x1c + -0x47f6 + (int)p_stack_byte_90 * 2);
          if (stack_int_84 < coord_val_17) {
            p_stack_byte_86 = p_stack_byte_90;
            stack_int_84 = coord_val_17;
          }
          p_byte_val_12 = p_stack_byte_90 + 1;
        }
        if (stack_int_88 < stack_int_84) {
          *(int *)(stack_int_8e * 0x1c + -0x47fe + (int)p_stack_byte_86 * 2) = stack_int_8a;
          *(int *)(stack_int_8e * 0x1c + -0x47f6 + (int)p_stack_byte_86 * 2) = stack_int_88;
        }
        do {
          stack_int_8a = stack_int_8a + 1;
          while (7 < stack_int_8a) {
            stack_int_8e = stack_int_8e + 1;
            if (7 < stack_int_8e) {
              return (byte *)0x1;
            }
            coord_val_17 = stack_int_8e * 0x1c;
            stack_int_82 = *(int *)(coord_val_17 + -0x4806);
            stack_int_80 = *(int *)(coord_val_17 + -0x4804);
            *(undefined2 *)(coord_val_17 + -0x47fe) = 0xffff;
            *(undefined2 *)(coord_val_17 + -0x47fc) = 0xffff;
            *(undefined2 *)(coord_val_17 + -0x47fa) = 0xffff;
            *(undefined2 *)(coord_val_17 + -0x47f8) = 0xffff;
            stack_int_8a = 0;
          }
        } while ((stack_int_8a == stack_int_8e) ||
                (coord_val_17 = *(int *)(stack_int_8a * 0x1c + -0x4806) - stack_int_82,
                coord_val_28 = *(int *)(stack_int_8a * 0x1c + -0x4804) - stack_int_80,
                stack_int_88 = coord_val_17 * coord_val_17 + coord_val_28 * coord_val_28, 0x7f < stack_int_88));
        p_stack_byte_86 = (byte *)0x0;
        stack_int_84 = 0;
        p_byte_val_12 = (byte *)0x0;
      } while( true );
    case 9:
      break;
    case 10:
      func_0x00013a58();
      func_0x00014b08();
      func_0x00014b08();
      func_0x00014b08();
      func_0x00013a58();
      func_0x00014b08();
      func_0x00014b08();
      p_byte_val_15 = (byte *)func_0x00014527();
      return p_byte_val_15;
    case 0xc:
      break;
    }
code_r0x000989f6:
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    p_byte_val_15 = (byte *)func_0x0000f7e2();
    return p_byte_val_15;
  }
  return p_byte_val_15;
code_r0x0009aef2:
  LOCK();
  *(undefined1 **)(p_stack_char_2a + (int)p_int_val_22) = &stack_ptr_ffe8;
  UNLOCK();
LAB_9000_aeda:
  uRam00021a7b = 0x10;
  uRam00021a7f = 0;
  iRam00021a81 = 0x1482;
  iRam00021a83 = 0;
  word_val_23 = func_0x00018ce4();
  iRam00021a85 = (word_val_23 & 0xf) + 0x179;
  goto LAB_9000_b047;
code_r0x0009ffff:
code_r0x000a0003:
  flightplan_2afe();
  word_val_23 = 0x1696;
  long_accum_33 = func_0x00015f34();
  p_int_val_27[-0x41] = (int)((ulong)long_accum_33 >> 0x10);
  p_int_val_27[-0x42] = (int)long_accum_33;
  if (long_accum_33 == 0) {
    p_char_cursor_6 = (code *)swi(0x3f);
    char_code_11 = (*p_char_cursor_6)();
    p_int_val_27 = (int *)*p_int_val_27;
    p_char_cursor_2 = (char *)((int)p_int_val_27 + (int)((ulong)p_int_val_35 >> 0x10) + 0x6c4);
    *p_char_cursor_2 = *p_char_cursor_2 + char_code_11;
  }
  else {
    out(0x3ce,5);
    is_valid_10 = in(0x3cf);
    p_int_val_27[-0x46] = (uint)is_valid_10;
    p_int_val_27[-0x46] = p_int_val_27[-0x46] & 0xf7;
    out(0x3cf,(char)p_int_val_27[-0x46]);
    p_int_val_27[-0x47] = 0;
    while (p_int_val_27[-0x47] < 0x20) {
      p_int_val_27[-0x46] = (p_int_val_27[-0x47] + 0xe0) * 0x50 + 0x26;
      p_int_val_27[-0x45] = 0;
      while (p_int_val_27[-0x45] < 4) {
        coord_val_17 = p_int_val_27[-0x46];
        p_int_val_27[-0x48] = -0x6000;
        p_int_val_27[-0x49] = coord_val_17;
        out(0x3ce,4);
        out(0x3cf,(char)p_int_val_27[-0x45]);
        p_int_val_22 = (int *)p_int_val_35;
        for (p_int_val_29 = (int *)0x0; p_int_val_35 = (int *)CONCAT22(p_int_val_29,p_int_val_22), (int)p_int_val_29 < 4;
            p_int_val_29 = (int *)((int)p_int_val_29 + 1)) {
          p_uint_val_7 = *(undefined1 **)(p_int_val_27 + -0x49);
          p_int_val_27[-0x49] = p_int_val_27[-0x49] + 1;
          *(undefined1 *)((int)p_int_val_27 + (int)p_int_val_29 + -0x80) = *p_uint_val_7;
          p_int_val_22 = p_int_val_29;
        }
        func_0x00016254();
        p_int_val_27[-0x45] = p_int_val_27[-0x45] + 1;
        word_val_23 = saved_reg_si;
      }
      p_int_val_27[-0x47] = p_int_val_27[-0x47] + 1;
    }
    func_0x00015e76();
  }
  coord_val_28 = (int)((ulong)p_int_val_35 >> 0x10);
  coord_val_17 = func_0x00018346();
  if (coord_val_17 != 0) {
    p_char_cursor_6 = (code *)swi(0x3f);
    p_byte_val_15 = (byte *)(*p_char_cursor_6)();
    p_char_cursor_2 = (char *)(coord_val_28 + *p_int_val_27 + 0x6c4);
    *p_char_cursor_2 = *p_char_cursor_2 + (char)p_byte_val_15;
    *(undefined2 *)0xd7e = 0;
    return p_byte_val_15;
  }
  p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
  is_valid_30 = SCARRY2((int)(int *)p_int_val_35,1);
  p_int_val_22 = (int *)((int)(int *)p_int_val_35 + 1);
  p_int_val_35 = (int *)CONCAT22(coord_val_28,p_int_val_22);
  do {
    if (is_valid_30 != (int)p_int_val_22 < 0) {
      p_int_val_27[-0x40] = p_int_val_27[-0x40] + 1;
    }
    if (p_int_val_27[-0x38] < p_int_val_27[-0x40]) {
      p_int_val_27[-0x40] = p_int_val_27[-0x40] + -1;
    }
    if (p_int_val_27[-0x3f] < p_int_val_27[-0x37]) {
      p_int_val_27[-0x3f] = p_int_val_27[-0x3f] + 1;
    }
    if (p_int_val_27[-0x37] < p_int_val_27[-0x3f]) {
      p_int_val_27[-0x3f] = p_int_val_27[-0x3f] + -1;
    }
    while ((p_int_val_27[-0x40] == p_int_val_27[-0x38] && (p_int_val_27[-0x3f] == p_int_val_27[-0x37]))) {
      do {
        p_int_val_27[-0x41] = p_int_val_27[-0x41] + 1;
        p_byte_val_15 = (byte *)p_int_val_27[-0x41];
        if (0x1f < (int)p_byte_val_15) {
          *(undefined2 *)0xa3d8 = 5;
          return p_byte_val_15;
        }
        p_int_val_22 = (int *)(*(int *)0xcc3e * 0x300 + -0x66a8 + (int)p_byte_val_15 * 0x18);
        coord_val_17 = *p_int_val_22;
        p_int_val_27[-0x38] = coord_val_17;
        p_int_val_27[-0x37] = p_int_val_22[1];
      } while (coord_val_17 < 0);
    }
    coord_val_17 = p_int_val_27[-0x41] * 0x18;
    switch(*(undefined2 *)(*(int *)0xcc3e * 0x300 + coord_val_17 + -0x6698)) {
    case 0:
      goto code_r0x000af618;
    case 1:
      do {
        p_int_val_22 = (int *)(p_int_val_27[-9] * 2 + 0x18be);
        if (*p_int_val_22 < p_int_val_27[-10]) {
          *p_int_val_22 = p_int_val_27[-10];
        }
        do {
          if ((byte *)p_int_val_27[-9] == (byte *)p_int_val_27[6]) {
            return (byte *)p_int_val_27[-9];
          }
          if (-1 < p_int_val_27[-1]) {
            p_int_val_27[-10] = p_int_val_27[-10] + p_int_val_27[-4];
            word_val_20 = p_int_val_27[-7];
            p_uint_val_1 = (uint *)(p_int_val_27 + -2);
            word_val_23 = *p_uint_val_1;
            *p_uint_val_1 = *p_uint_val_1 - word_val_20;
            p_int_val_27[-1] = (p_int_val_27[-1] - ((int)word_val_20 >> 0xf)) - (uint)(word_val_23 < word_val_20);
          }
          p_int_val_27[-9] = p_int_val_27[-9] + p_int_val_27[-3];
          word_val_20 = p_int_val_27[-8];
          p_uint_val_1 = (uint *)(p_int_val_27 + -2);
          word_val_23 = *p_uint_val_1;
          *p_uint_val_1 = *p_uint_val_1 + word_val_20;
          p_int_val_27[-1] = p_int_val_27[-1] + ((int)word_val_20 >> 0xf) + (uint)CARRY2(word_val_23,word_val_20);
          coord_val_17 = p_int_val_27[-9];
        } while ((coord_val_17 < 0) || (799 < coord_val_17));
        p_int_val_22 = (int *)(coord_val_17 * 2 + 0x127e);
        if (p_int_val_27[-10] < *p_int_val_22) {
          *p_int_val_22 = p_int_val_27[-10];
        }
      } while( true );
    case 2:
      goto code_r0x000a0674;
    case 3:
      goto LAB_a000_05cb;
    case 4:
      *(undefined2 *)0xd8fa = 0x34b3;
      *(int *)0xd8f8 = coord_val_17;
      coord_val_17 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xd900 * 0x7c;
      p_byte_val_15 = (byte *)*(undefined2 *)(coord_val_17 + 100);
      *(undefined2 *)0xd8fe = *(undefined2 *)(coord_val_17 + 0x66);
      *(undefined2 *)0xd8fc = p_byte_val_15;
      return p_byte_val_15;
    case 5:
      goto code_r0x000a0003;
    case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    default:
      is_valid_30 = SBORROW2(p_int_val_27[-0x40],p_int_val_27[-0x38]);
      p_int_val_22 = (int *)(p_int_val_27[-0x40] - p_int_val_27[-0x38]);
    }
  } while( true );
code_r0x000a0674:
  do {
    water_towers_0776();
    p_int_val_27[-8] = p_int_val_27[-6];
    p_int_val_27[-7] = p_int_val_27[-5];
    while( true ) {
      p_byte_val_3 = *(byte **)(p_int_val_27 + -0xe);
      p_int_val_27[-0xe] = p_int_val_27[-0xe] + 1;
      is_valid_10 = *p_byte_val_3;
      *(byte *)(p_int_val_27 + -0xc) = is_valid_10;
      if (is_valid_10 != 0xff) break;
      water_towers_0776();
LAB_a000_05cb:
      water_towers_071e();
      p_byte_val_3 = *(byte **)(p_int_val_27 + -0xe);
      p_int_val_27[-0xe] = p_int_val_27[-0xe] + 1;
      is_valid_10 = *p_byte_val_3;
      *(byte *)(p_int_val_27 + -0xc) = is_valid_10;
      if (is_valid_10 == 0xff) {
        return (byte *)0xff;
      }
      word_val_14 = (undefined2)((ulong)*(undefined4 *)(p_int_val_27 + -0x10) >> 0x10);
      p_byte_val_15 = (byte *)((int)*(undefined4 *)(p_int_val_27 + -0x10) + (uint)is_valid_10);
      is_valid_10 = *p_byte_val_15;
      is_valid_5 = *(byte *)((int)p_int_val_27 + -0x17);
      is_valid_19 = *(byte *)(p_int_val_27 + -0xb);
      p_int_val_27[-4] = (int)(char)is_valid_5;
      coord_val_17 = (int)((uint)is_valid_10 << (is_valid_5 & 0x1f)) >> (is_valid_19 & 0x1f);
      p_int_val_27[-8] = coord_val_17;
      p_int_val_27[-10] = coord_val_17;
      is_valid_10 = p_byte_val_15[1];
      p_int_val_27[-3] = (int)(char)is_valid_19;
      coord_val_17 = (int)((uint)is_valid_10 << ((byte)p_int_val_27[-4] & 0x1f)) >> ((byte)p_int_val_27[-3] & 0x1f);
      p_int_val_27[-7] = coord_val_17;
      p_int_val_27[-9] = coord_val_17;
    }
    word_val_14 = (undefined2)((ulong)*(undefined4 *)(p_int_val_27 + -0x10) >> 0x10);
    p_byte_val_15 = (byte *)((int)*(undefined4 *)(p_int_val_27 + -0x10) + (uint)is_valid_10);
    is_valid_10 = *p_byte_val_15;
    is_valid_5 = *(byte *)((int)p_int_val_27 + -0x17);
    is_valid_19 = *(byte *)(p_int_val_27 + -0xb);
    p_int_val_27[-2] = (int)(char)is_valid_5;
    p_int_val_27[-6] = (int)((uint)is_valid_10 << (is_valid_5 & 0x1f)) >> (is_valid_19 & 0x1f);
    is_valid_10 = p_byte_val_15[1];
    p_int_val_27[-1] = (int)(char)is_valid_19;
    p_int_val_27[-5] = (int)((uint)is_valid_10 << ((byte)p_int_val_27[-2] & 0x1f)) >> ((byte)p_int_val_27[-1] & 0x1f);
  } while( true );
code_r0x000af618:
  do {
    coord_val_28 = coord_val_17 + -0x66a8 + word_val_23;
    coord_val_17 = *(int *)(coord_val_28 + 4);
    p_int_val_27[-0x40] = coord_val_17;
    coord_val_28 = *(int *)(coord_val_28 + 6);
    p_int_val_27[-0x3f] = coord_val_28;
    p_int_val_27[-0x38] = *(int *)(coord_val_17 * 0x80 + 0x5958 + coord_val_28 * 2);
    while( true ) {
      p_int_val_27[-0x36] = p_int_val_27[-0x36] + 1;
      coord_val_17 = p_int_val_27[-0x36];
      if (0x1f < coord_val_17) {
        p_byte_val_15 = (byte *)p_int_val_27[-0x40];
        if ((p_byte_val_15 == (byte *)*(int *)0xcc44) &&
           (p_byte_val_15 = (byte *)p_int_val_27[-0x3f], p_byte_val_15 == (byte *)*(int *)0xcc46)) {
          *(undefined2 *)0xa3d8 = 4;
        }
        return p_byte_val_15;
      }
      p_int_val_27[-0x3c] = 0;
      coord_val_17 = *(int *)(*(int *)0xcc3e * 0x300 + coord_val_17 * 0x18 + -0x66a4);
      if (-1 < coord_val_17) break;
      p_int_val_27[-0x37] = 0;
      word_val_23 = func_0x000a1e31();
      p_int_val_27[-0x41] = word_val_23;
      if ((((0 < p_int_val_27[-0x40]) && ((word_val_23 & 0x40) != 0)) &&
          (*(int *)((p_int_val_27[-0x40] + -1) * 0x80 + 0x5958 + p_int_val_27[-0x3f] * 2) < p_int_val_27[-0x38]))
         && (-1 < *(int *)((p_int_val_27[-0x40] + -1) * 0x80 + 0x5958 + p_int_val_27[-0x3f] * 2))) {
        if ((p_int_val_27[-0x3b] == -1) && (p_int_val_27[-0x3a] == 0)) {
          p_int_val_27[-0x3c] = 1;
        }
        else {
          p_int_val_27[-0x3c] = 0;
        }
        coord_val_17 = p_int_val_27[-0x40];
        p_int_val_27[-0x3e] = coord_val_17 + -1;
        coord_val_28 = p_int_val_27[-0x3f];
        p_int_val_27[-0x3d] = coord_val_28;
        p_int_val_27[-0x3b] = -1;
        p_int_val_27[-0x3a] = 0;
        p_int_val_27[-0x39] = 6;
        p_int_val_27[-0x38] = *(int *)((coord_val_17 + -1) * 0x80 + 0x5958 + coord_val_28 * 2);
        p_int_val_27[-0x37] = 1;
      }
      if (((p_int_val_27[-0x40] < 0x3f) && ((*(byte *)(p_int_val_27 + -0x41) & 4) != 0)) &&
         ((*(int *)((p_int_val_27[-0x40] + 1) * 0x80 + 0x5958 + p_int_val_27[-0x3f] * 2) < p_int_val_27[-0x38] &&
          (-1 < *(int *)((p_int_val_27[-0x40] + 1) * 0x80 + 0x5958 + p_int_val_27[-0x3f] * 2))))) {
        if ((p_int_val_27[-0x3b] == 1) && (p_int_val_27[-0x3a] == 0)) {
          p_int_val_27[-0x3c] = 1;
        }
        else {
          p_int_val_27[-0x3c] = 0;
        }
        coord_val_17 = p_int_val_27[-0x40];
        p_int_val_27[-0x3e] = coord_val_17 + 1;
        coord_val_28 = p_int_val_27[-0x3f];
        p_int_val_27[-0x3d] = coord_val_28;
        p_int_val_27[-0x3b] = 1;
        p_int_val_27[-0x3a] = 0;
        p_int_val_27[-0x39] = 2;
        p_int_val_27[-0x38] = *(int *)((coord_val_17 + 1) * 0x80 + 0x5958 + coord_val_28 * 2);
        p_int_val_27[-0x37] = 1;
      }
      if ((((0 < p_int_val_27[-0x3f]) && ((*(byte *)(p_int_val_27 + -0x41) & 1) != 0)) &&
          (*(int *)(p_int_val_27[-0x40] * 0x80 + 0x5958 + (p_int_val_27[-0x3f] + -1) * 2) < p_int_val_27[-0x38]))
         && (-1 < *(int *)(p_int_val_27[-0x40] * 0x80 + 0x5958 + (p_int_val_27[-0x3f] + -1) * 2))) {
        if ((p_int_val_27[-0x3b] == 0) && (p_int_val_27[-0x3a] == -1)) {
          p_int_val_27[-0x3c] = 1;
        }
        else {
          p_int_val_27[-0x3c] = 0;
        }
        p_int_val_27[-0x3b] = 0;
        p_int_val_27[-0x3a] = -1;
        coord_val_17 = p_int_val_27[-0x40];
        p_int_val_27[-0x3e] = coord_val_17;
        coord_val_28 = p_int_val_27[-0x3f];
        p_int_val_27[-0x3d] = coord_val_28 + -1;
        p_int_val_27[-0x39] = 0;
        p_int_val_27[-0x38] = *(int *)(coord_val_17 * 0x80 + 0x5958 + (coord_val_28 + -1) * 2);
        p_int_val_27[-0x37] = 1;
      }
      if (((p_int_val_27[-0x3f] < 0x3f) && ((*(byte *)(p_int_val_27 + -0x41) & 0x10) != 0)) &&
         ((*(int *)(p_int_val_27[-0x40] * 0x80 + 0x5958 + (p_int_val_27[-0x3f] + 1) * 2) < p_int_val_27[-0x38] &&
          (-1 < *(int *)(p_int_val_27[-0x40] * 0x80 + 0x5958 + (p_int_val_27[-0x3f] + 1) * 2))))) {
        if ((p_int_val_27[-0x3b] == 0) && (p_int_val_27[-0x3a] == 1)) {
          p_int_val_27[-0x3c] = 1;
        }
        else {
          p_int_val_27[-0x3c] = 0;
        }
        coord_val_17 = p_int_val_27[-0x40];
        p_int_val_27[-0x3e] = coord_val_17;
        coord_val_28 = p_int_val_27[-0x3f];
        p_int_val_27[-0x3d] = coord_val_28 + 1;
        p_int_val_27[-0x3b] = 0;
        p_int_val_27[-0x3a] = 1;
        p_int_val_27[-0x39] = 4;
        p_int_val_27[-0x38] = *(int *)(coord_val_17 * 0x80 + 0x5958 + (coord_val_28 + 1) * 2);
        p_int_val_27[-0x37] = 1;
      }
      if ((((0 < p_int_val_27[-0x40]) && (0 < p_int_val_27[-0x3f])) &&
          ((*(byte *)(p_int_val_27 + -0x41) & 0x80) != 0)) &&
         ((*(int *)((p_int_val_27[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_27[-0x3f] + -1) * 2) <
           p_int_val_27[-0x38] &&
          (-1 < *(int *)((p_int_val_27[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_27[-0x3f] + -1) * 2))))) {
        if ((p_int_val_27[-0x3b] == -1) && (p_int_val_27[-0x3a] == -1)) {
          p_int_val_27[-0x3c] = 1;
        }
        else {
          p_int_val_27[-0x3c] = 0;
        }
        coord_val_17 = p_int_val_27[-0x40];
        p_int_val_27[-0x3e] = coord_val_17 + -1;
        coord_val_28 = p_int_val_27[-0x3f];
        p_int_val_27[-0x3d] = coord_val_28 + -1;
        p_int_val_27[-0x3b] = -1;
        p_int_val_27[-0x3a] = -1;
        p_int_val_27[-0x39] = 7;
        p_int_val_27[-0x38] = *(int *)((coord_val_17 + -1) * 0x80 + 0x5958 + (coord_val_28 + -1) * 2);
        p_int_val_27[-0x37] = 1;
      }
      if (((0 < p_int_val_27[-0x40]) && (p_int_val_27[-0x3f] < 0x3f)) &&
         (((*(byte *)(p_int_val_27 + -0x41) & 0x20) != 0 &&
          ((*(int *)((p_int_val_27[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_27[-0x3f] + 1) * 2) <
            p_int_val_27[-0x38] &&
           (-1 < *(int *)((p_int_val_27[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_27[-0x3f] + 1) * 2))))))) {
        if ((p_int_val_27[-0x3b] == -1) && (p_int_val_27[-0x3a] == 1)) {
          p_int_val_27[-0x3c] = 1;
        }
        else {
          p_int_val_27[-0x3c] = 0;
        }
        coord_val_17 = p_int_val_27[-0x40];
        p_int_val_27[-0x3e] = coord_val_17 + -1;
        coord_val_28 = p_int_val_27[-0x3f];
        p_int_val_27[-0x3d] = coord_val_28 + 1;
        p_int_val_27[-0x3b] = -1;
        p_int_val_27[-0x3a] = 1;
        p_int_val_27[-0x39] = 5;
        p_int_val_27[-0x38] = *(int *)((coord_val_17 + -1) * 0x80 + 0x5958 + (coord_val_28 + 1) * 2);
        p_int_val_27[-0x37] = 1;
      }
      if ((((p_int_val_27[-0x40] < 0x3f) && (0 < p_int_val_27[-0x3f])) &&
          ((*(byte *)(p_int_val_27 + -0x41) & 2) != 0)) &&
         ((*(int *)((p_int_val_27[-0x40] + 1) * 0x80 + 0x5958 + (p_int_val_27[-0x3f] + -1) * 2) <
           p_int_val_27[-0x38] &&
          (-1 < *(int *)((p_int_val_27[-0x40] + 1) * 0x80 + 0x5958 + (p_int_val_27[-0x3f] + -1) * 2))))) {
        if ((p_int_val_27[-0x3b] == 1) && (p_int_val_27[-0x3a] == -1)) {
          p_int_val_27[-0x3c] = 1;
        }
        else {
          p_int_val_27[-0x3c] = 0;
        }
        coord_val_17 = p_int_val_27[-0x40];
        p_int_val_27[-0x3e] = coord_val_17 + 1;
        coord_val_28 = p_int_val_27[-0x3f];
        p_int_val_27[-0x3d] = coord_val_28 + -1;
        p_int_val_27[-0x3b] = 1;
        p_int_val_27[-0x3a] = -1;
        p_int_val_27[-0x39] = 1;
        p_int_val_27[-0x38] = *(int *)((coord_val_17 + 1) * 0x80 + 0x5958 + (coord_val_28 + -1) * 2);
        p_int_val_27[-0x37] = 1;
      }
      p_byte_val_15 = (byte *)p_int_val_27[-0x40];
      if ((((int)p_byte_val_15 < 0x3f) && (p_int_val_27[-0x3f] < 0x3f)) &&
         (((*(byte *)(p_int_val_27 + -0x41) & 8) != 0 &&
          ((p_byte_val_15 = (byte *)*(int *)((int)(p_byte_val_15 + 1) * 0x80 + 0x5958 + (p_int_val_27[-0x3f] + 1) * 2
                                      ), (int)p_byte_val_15 < p_int_val_27[-0x38] &&
           (p_byte_val_15 = (byte *)((p_int_val_27[-0x3f] + 1) * 2),
           -1 < *(int *)(p_byte_val_15 + (p_int_val_27[-0x40] + 1) * 0x80 + 0x5958))))))) {
        if ((p_int_val_27[-0x3b] == 1) && (p_int_val_27[-0x3a] == 1)) {
          p_int_val_27[-0x3c] = 1;
        }
        else {
          p_int_val_27[-0x3c] = 0;
        }
        coord_val_17 = p_int_val_27[-0x40];
        p_int_val_27[-0x3e] = coord_val_17 + 1;
        coord_val_28 = p_int_val_27[-0x3f];
        p_int_val_27[-0x3d] = coord_val_28 + 1;
        p_int_val_27[-0x3b] = 1;
        p_int_val_27[-0x3a] = 1;
        p_int_val_27[-0x39] = 3;
        p_byte_val_15 = (byte *)*(int *)((coord_val_17 + 1) * 0x80 + 0x5958 + (coord_val_28 + 1) * 2);
        p_int_val_27[-0x38] = (int)p_byte_val_15;
        p_int_val_27[-0x37] = 1;
      }
      if (-1 < p_int_val_27[-0x3e]) {
        if (p_int_val_27[-0x3c] != 0) {
          p_int_val_27[-0x36] = p_int_val_27[-0x36] + -1;
        }
        coord_val_17 = p_int_val_27[-0x3e];
        coord_val_28 = p_int_val_27[-0x36];
        p_int_val_27[-1] = coord_val_28 * 0x18;
        *(int *)(*(int *)0xcc3e * 0x300 + coord_val_28 * 0x18 + -0x66a4) = coord_val_17;
        *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_27[-1] + -0x66a2) = p_int_val_27[-0x3d];
        *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_27[-1] + -0x6698) = p_int_val_27[-0x39];
        *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_27[-1] + -0x669c) = p_int_val_27[-0x38];
        p_int_val_35 = (int *)(p_int_val_27[-0x3e] * 0x80 + 0x7958 + p_int_val_27[-0x3d] * 2);
        *p_int_val_35 = *p_int_val_35 + 1;
        p_byte_val_15 = (byte *)p_int_val_27[-0x3e];
        if ((p_byte_val_15 == (byte *)*(int *)0xcc44) &&
           (p_byte_val_15 = (byte *)p_int_val_27[-0x3d], p_byte_val_15 == (byte *)*(int *)0xcc46)) {
          *(undefined2 *)0xa3d8 = 4;
        }
        return p_byte_val_15;
      }
      if (p_int_val_27[-0x37] == 0) {
        *(undefined2 *)0xa3d8 = 1;
        return p_byte_val_15;
      }
      if (p_int_val_27[-0x37] == 0) {
        *(undefined2 *)0xa3d8 = 1;
      }
    }
    coord_val_17 = coord_val_17 - p_int_val_27[-0x40];
    p_int_val_27[-0x3b] = coord_val_17;
    if (0 < coord_val_17) {
      p_int_val_27[-0x3b] = 1;
    }
    if (p_int_val_27[-0x3b] < 0) {
      p_int_val_27[-0x3b] = -1;
    }
    coord_val_17 = *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_27[-0x36] * 0x18 + -0x66a2) - p_int_val_27[-0x3f];
    p_int_val_27[-0x3a] = coord_val_17;
    if (0 < coord_val_17) {
      p_int_val_27[-0x3a] = 1;
    }
    if (p_int_val_27[-0x3a] < 0) {
      p_int_val_27[-0x3a] = -1;
    }
    word_val_23 = p_int_val_27[-0x36] * 0x18;
    coord_val_17 = *(int *)0xcc3e * 0x300;
  } while( true );
LAB_9000_c1e8:
  if (coord_val_17 < 0x2a) {
    p_int_val_27[-0x11] = coord_val_17 * 2;
    func_0x000166d9();
    coord_val_28 = func_0x000190b0();
    if (coord_val_28 != 0) {
      word_val_14 = func_0x000190b0();
      *(undefined2 *)(p_int_val_27[-0x11] + 0x774) = word_val_14;
      coord_val_28 = func_0x000190b0();
      if (coord_val_28 == 0) {
        func_0x000190b0();
        *(undefined2 *)(p_int_val_27[-0x11] + 0x6cc) = 1;
      }
    }
    p_int_val_27[-0x10] = coord_val_17 * 2;
    p_int_val_27[-0xf] = coord_val_17 * 2 + 0x94;
    p_int_val_27[-0xe] = 0x2187;
    func_0x000166d9();
    func_0x000163ba();
    coord_val_28 = p_int_val_27[-0x10];
    p_int_val_27[-0xd] = 0x34b3;
    p_int_val_27[-0xc] = coord_val_28 + 0x7c8;
    func_0x000163ba();
    p_int_val_22 = (int *)p_int_val_27[-0xc];
    if (*p_int_val_22 != -1) {
      *p_int_val_22 = *p_int_val_22 - iRam00035354;
      *p_int_val_22 = *p_int_val_22 - *(int *)p_int_val_27[-0xf];
      p_profile_data = (int *)(coord_val_17 * 0x10 + -0x4258);
      if (*p_profile_data == 2) {
        coord_val_28 = p_int_val_27[-0xd];
        *p_int_val_22 = *p_int_val_22 + -0x2c;
        *p_int_val_22 = *p_int_val_22 >> 4;
      }
      else {
        if (*(int *)(coord_val_17 * 0x10 + -0x4258) != 4) {
          reg_ax_in = (byte *)(coord_val_17 << 1);
          coord_val_28 = 0x34b3;
          goto code_r0x0009c383;
        }
        p_int_val_22 = (int *)(coord_val_17 * 2 + 0x7c8);
        p_int_val_35 = p_int_val_22;
        *p_int_val_35 = *p_int_val_35 + -0x16;
        p_int_val_35 = p_int_val_22;
        *p_int_val_35 = *p_int_val_35 >> 4;
      }
    }
  }
  else {
    func_0x000166d9();
    func_0x00018942();
    func_0x00018942();
    func_0x00018942();
    func_0x00018942();
    p_int_val_29 = p_int_val_27;
    saved_reg_ss = saved_reg_si;
code_r0x0009c401:
    saved_reg_si = saved_reg_ss;
    p_int_val_27 = p_int_val_29;
    coord_val_28 = 0;
    while (p_int_val_35 = (int *)CONCAT22(coord_val_28,p_profile_data), coord_val_28 < 0x10) {
      coord_val_17 = 0x2187;
      p_stack_char_2a = (char *)(coord_val_28 * 2 + 0x34);
      p_int_val_27[-0xb] = coord_val_28 * 2;
code_r0x0009c426:
      p_profile_data = (int *)p_int_val_35;
      p_int_val_27[-10] = (int)p_stack_char_2a;
      p_int_val_27[-9] = coord_val_17;
      func_0x000166d9();
      word_val_14 = func_0x000190b0();
      *(undefined2 *)(p_int_val_27[-0xb] + 0x68c) = word_val_14;
      func_0x000166d9();
      word_val_14 = func_0x000190b0();
      *(undefined2 *)(p_int_val_27[-0xb] + 0x6ac) = word_val_14;
      coord_val_28 = (int)((ulong)p_int_val_35 >> 0x10) + 1;
    }
    for (coord_val_17 = 0; coord_val_17 < 0x20; coord_val_17 = coord_val_17 + 1) {
      p_int_val_27[-8] = coord_val_17 * 2;
      p_int_val_27[-7] = coord_val_17 * 2 + 0x54;
      p_int_val_27[-6] = 0x2187;
      func_0x000166d9();
      word_val_14 = func_0x000190b0();
      *(undefined2 *)(p_int_val_27[-8] + 0x64c) = word_val_14;
      func_0x000166d9();
      word_val_14 = func_0x000190b0();
      *(undefined2 *)(p_int_val_27[-8] + 0x66c) = word_val_14;
    }
    func_0x000166d9();
    func_0x000163ba();
    func_0x000163ba();
    func_0x0000caa8();
    func_0x000166d9();
    word_val_23 = 0x12;
    func_0x000163ba();
    func_0x000166d9();
    func_0x000163ba();
    reg_ax_in = (byte *)0x2187;
    word_val_20 = iRam0002195e - 3;
    if (0xc < word_val_20) {
      func_0x000163ba();
      func_0x000163ba();
      func_0x000163ba();
      func_0x000163ba();
      func_0x000163ba();
      uRam00021222 = func_0x000190b0();
      func_0x000190b0();
      uRam00021224 = func_0x000190b0();
      uRam00021228 = func_0x000190b0();
      func_0x000190b0();
      uRam00021226 = func_0x000190b0();
      is_valid_10 = (undefined1 *)0xfffb < &stack_ptr_ffe2;
      p_char_cursor_6 = (code *)swi(0x3f);
      (*p_char_cursor_6)();
      *(int *)((int)p_int_val_27 + (int)p_profile_data) =
           (*(int *)((int)p_int_val_27 + (int)p_profile_data) - coord_val_17) - (uint)is_valid_10;
      func_0x000166d9();
      func_0x000163ba();
      func_0x00015e76();
      long_accum_33 = func_0x00015f34();
      p_int_val_27[-0x45] = (int)((ulong)long_accum_33 >> 0x10);
      p_int_val_27[-0x46] = (int)long_accum_33;
      if (long_accum_33 != 0) {
        func_0x000163ba();
        func_0x00015e76();
        iRam00035170 = -1;
        iRam00035172 = -1;
        iRam00035174 = 0;
        iRam00035176 = 0;
        for (coord_val_17 = 0; coord_val_17 < 0x80; coord_val_17 = coord_val_17 + 1) {
          coord_val_28 = coord_val_17 * 8;
          char_code_11 = *(char *)(coord_val_28 + -0x15b2);
          p_int_val_27[-4] = 0x24bd;
          if (char_code_11 == '\b') {
            if (iRam00035174 == 0) {
              iRam00035170 = (int)*(char *)(coord_val_28 + -0x15b8);
              iRam00035172 = (int)*(char *)(coord_val_28 + -0x15b7);
            }
            if (*(char *)(coord_val_17 * 8 + -0x15b1) == '\x02') {
              iRam00035174 = iRam00035174 + 1;
            }
            else {
              iRam00035176 = iRam00035176 + 1;
            }
          }
        }
      }
      iRam0003517a = 0;
      for (coord_val_17 = 0; coord_val_17 < 0x10; coord_val_17 = coord_val_17 + 1) {
        p_int_val_22 = (int *)(coord_val_17 * 0x74);
        coord_val_28 = *p_int_val_22;
        p_int_val_27[-2] = 0x200e;
        if (((coord_val_28 != 0) && (p_int_val_22[4] == iRam00035170)) && (p_int_val_22[5] == iRam00035172)) {
          iRam0003517a = coord_val_17;
        }
      }
      p_int_val_27[-1] = iRam00035174 + iRam00035176;
      if (iRam00035174 + iRam00035176 < 1) {
        p_byte_val_15 = (byte *)0x34b3;
        pbRam00035178 = (byte *)0x0;
      }
      else {
        p_byte_val_15 = (byte *)((iRam00035174 * 100) / p_int_val_27[-1]);
        pbRam00035178 = p_byte_val_15;
      }
      return p_byte_val_15;
    }
    p_byte_val_15 = (byte *)(word_val_20 * 2);
    coord_val_28 = reg_dx_ret;
    p_int_val_22 = p_int_val_27;
    saved_reg_ss = saved_reg_si;
    switch(word_val_20) {
    case 0:
      goto code_r0x00098cec;
    case 1:
      func_0x00014b08();
      func_0x00013a58();
      func_0x00014b08();
      func_0x00014b08();
      func_0x00014b08();
      func_0x00013a58();
      func_0x00014b08();
      func_0x00014b08();
      func_0x00014b08();
      func_0x00013a58();
      func_0x00014b08();
      func_0x00014b08();
      p_byte_val_15 = (byte *)func_0x00014527();
      return p_byte_val_15;
    case 2:
      *(char *)0x478b = *(char *)0x478b + '!' + ((int)word_val_20 < 0);
      goto code_r0x00090492;
    case 3:
      goto code_r0x0009ce00;
    case 4:
      p_char_cursor_2 = (char *)((int)p_int_val_27 + coord_val_17 + 0xdf8);
      char_code_11 = *p_char_cursor_2;
      *p_char_cursor_2 = *p_char_cursor_2 + '\x01';
      is_valid_30 = *p_char_cursor_2 < '\0';
      is_valid_31 = SCARRY1(char_code_11,'\x01');
      while (is_valid_31 != is_valid_30) {
        word_val_34 = func_0x0000f40e();
        coord_val_17 = p_int_val_27[-1];
        *(undefined2 *)(coord_val_17 * 4 + 0x60e) = (int)((ulong)word_val_34 >> 0x10);
        *(undefined2 *)(coord_val_17 * 4 + 0x60c) = (int)word_val_34;
        p_int_val_27[-1] = p_int_val_27[-1] + 1;
LAB_9000_8017:
        is_valid_30 = p_int_val_27[-1] + -0xd < 0;
        is_valid_31 = SBORROW2(p_int_val_27[-1],0xd);
      }
      p_byte_val_15 = (byte *)func_0x0000f7e2();
      return p_byte_val_15;
    case 5:
      goto code_r0x00091fe4;
    case 6:
      goto code_r0x0009468e;
    case 7:
      goto code_r0x00098b26;
    case 8:
      goto code_r0x0009e85e;
    case 9:
code_r0x0009c383:
      (reg_ax_in + 0x7c8)[0] = 0xff;
      (reg_ax_in + 0x7c8)[1] = 0xff;
      break;
    case 10:
      func_0x0000f7e2();
      func_0x0000f7e2();
      func_0x0000f7e2();
      do {
        coord_val_17 = func_0x000084bc();
      } while (coord_val_17 != 0);
      return (byte *)0x0;
    case 0xb:
      func_0x0000f7e2();
      func_0x0000f7e2();
      f16_falcon_088b();
      p_byte_val_15 = (byte *)func_0x0000f7e2();
      return p_byte_val_15;
    case 0xc:
      *(uint *)((int)p_int_val_27 + 0x26c1) = *(uint *)((int)p_int_val_27 + 0x26c1) & word_val_23;
      func_0x0000f7e2();
      p_byte_val_15 = (byte *)func_0x0000f7e2();
      return p_byte_val_15;
    }
  }
  coord_val_17 = coord_val_17 + 1;
  goto LAB_9000_c1e8;
code_r0x00091fe4:
  do {
    out(coord_val_28 + 0xf8,**(undefined1 **)(p_int_val_27 + -0x14));
    p_int_val_27[-0x14] = p_int_val_27[-0x14] + 1;
    word_val_34 = func_0x000182f0();
    p_int_val_27[-1] = (int)((ulong)word_val_34 >> 0x10);
    p_int_val_27[-2] = (int)word_val_34;
    do {
      do {
        if ((p_int_val_27[-0x1f] == saved_reg_si &&
             (undefined1 *)p_int_val_27[-0x20] == (undefined1 *)((int)p_int_val_27 + -0x4b)) &&
           (p_int_val_27[-0x13] == saved_reg_si &&
            (undefined1 *)p_int_val_27[-0x14] == (undefined1 *)((int)p_int_val_27 + -0x33))) {
          p_int_val_27[-0xe] = 1;
        }
        word_val_34 = func_0x000182f0();
        word_val_23 = (uint)word_val_34 - p_int_val_27[-4];
        coord_val_17 = ((int)((ulong)word_val_34 >> 0x10) - p_int_val_27[-3]) -
                 (uint)((uint)word_val_34 < (uint)p_int_val_27[-4]);
        p_int_val_27[-5] = coord_val_17;
        p_int_val_27[-6] = word_val_23;
        if ((-1 < coord_val_17) && ((0 < coord_val_17 || (3000 < word_val_23)))) {
          p_int_val_27[-0xf] = 1;
        }
        coord_val_17 = func_0x00018346();
        if (coord_val_17 != 0) {
          p_int_val_27[-0xf] = 2;
          coord_val_17 = func_0x00018346();
          p_int_val_27[-9] = coord_val_17;
        }
        if ((p_int_val_27[-0xf] != 0) || (p_int_val_27[-0xe] != 0)) {
          func_0x0000f7e2();
          if (p_int_val_27[-0xf] == 1) {
            if ((p_int_val_27[-5] < 0) || ((p_int_val_27[-5] < 1 && ((uint)p_int_val_27[-6] < 3000)))) {
              func_0x0000f7e2();
            }
            else {
              func_0x0000f7e2();
            }
            return (byte *)0x1;
          }
          if (p_int_val_27[-0xf] != 2) {
            *(undefined1 *)(p_int_val_27 + -0x12) = 0;
            p_int_val_27[-0x10] = 0;
            while ((uint)p_int_val_27[-0x10] < 8) {
              *(char *)(p_int_val_27 + -0x12) =
                   (char)p_int_val_27[-0x12] + *(char *)((int)p_int_val_27 + p_int_val_27[-0x10] + -0x54);
              p_int_val_27[-0x10] = p_int_val_27[-0x10] + 1;
            }
            if ((char)p_int_val_27[-0x26] == (char)p_int_val_27[-0x12]) {
              if ((uint)*(byte *)(p_int_val_27 + -0x2a) != *(uint *)0x8e48) {
                if (*(uint *)0x8e4a < (uint)*(byte *)((int)p_int_val_27 + -0x53)) {
                  *(uint *)0x8e4a = (uint)*(byte *)((int)p_int_val_27 + -0x53);
                  f16_falcon_1644();
                }
                if (*(uint *)0x8e4c < (uint)*(byte *)(p_int_val_27 + -0x29)) {
                  *(uint *)0x8e4c = (uint)*(byte *)(p_int_val_27 + -0x29);
                  func_0x0000f7e2();
                }
                if ((uint)*(byte *)((int)p_int_val_27 + -0x51) < *(uint *)0x8e4e) {
                  *(uint *)0x8e4e = (uint)*(byte *)((int)p_int_val_27 + -0x51);
                  f16_falcon_1b24();
                }
                word_val_23 = (uint)*(byte *)(p_int_val_27 + -0x27);
                word_val_20 = 0;
                coord_val_17 = 8;
                do {
                  is_valid_30 = (int)word_val_23 < 0;
                  word_val_23 = word_val_23 * 2;
                  word_val_20 = word_val_20 << 1 | (uint)is_valid_30;
                  coord_val_17 = coord_val_17 + -1;
                } while (coord_val_17 != 0);
                word_val_21 = (uint)*(byte *)(p_int_val_27 + -0x28);
                coord_val_17 = 0x18;
                word_val_18 = 0;
                do {
                  is_valid_30 = (int)word_val_21 < 0;
                  word_val_21 = word_val_21 * 2;
                  word_val_18 = word_val_18 << 1 | (uint)is_valid_30;
                  coord_val_17 = coord_val_17 + -1;
                } while (coord_val_17 != 0);
                is_valid_10 = *(byte *)((int)p_int_val_27 + -0x4d);
                p_int_val_27[-7] = word_val_20 + word_val_18 + *(byte *)((int)p_int_val_27 + -0x4f) +
                              (uint)CARRY2(word_val_23,word_val_21) +
                              (uint)CARRY2(word_val_23 + word_val_21,(uint)is_valid_10);
                p_int_val_27[-8] = word_val_23 + word_val_21 + (uint)is_valid_10;
                if ((*(int *)0x8e38 < 1) && ((*(int *)0x8e38 < 0 || (*(uint *)0x8e36 < 0x1c20)))) {
                  p_int_val_27[-0xd] = 4;
                }
                else {
                  coord_val_17 = *(int *)0x8e38;
                  if ((coord_val_17 < 0) ||
                     (((coord_val_17 < 1 && (*(uint *)0x8e36 < 0x3840)) ||
                      ((0 < coord_val_17 && ((1 < coord_val_17 || (0x355f < *(uint *)0x8e36)))))))) {
                    p_int_val_27[-0xd] = 3;
                  }
                  else {
                    coord_val_17 = *(int *)0x8e38;
                    if (((coord_val_17 < 0) || ((coord_val_17 < 1 && (*(uint *)0x8e36 < 0x5460)))) ||
                       ((0 < coord_val_17 && ((1 < coord_val_17 || (0x193f < *(uint *)0x8e36)))))) {
                      p_int_val_27[-0xd] = 2;
                    }
                    else {
                      coord_val_17 = *(int *)0x8e38;
                      if (((coord_val_17 < 0) || ((coord_val_17 < 1 && (*(uint *)0x8e36 < 0x7080)))) ||
                         ((-1 < coord_val_17 && ((0 < coord_val_17 || (0xfd1f < *(uint *)0x8e36)))))) {
                        p_int_val_27[-0xd] = 1;
                      }
                    }
                  }
                }
                if ((p_int_val_27[-7] < 1) && ((p_int_val_27[-7] < 0 || ((uint)p_int_val_27[-8] < 0x1c20)))) {
                  p_int_val_27[-0xc] = 4;
                }
                else {
                  coord_val_17 = p_int_val_27[-7];
                  if ((coord_val_17 < 0) ||
                     (((coord_val_17 < 1 && ((uint)p_int_val_27[-8] < 0x3840)) ||
                      ((0 < coord_val_17 && ((1 < coord_val_17 || (0x355f < (uint)p_int_val_27[-8])))))))) {
                    p_int_val_27[-0xc] = 3;
                  }
                  else {
                    coord_val_17 = p_int_val_27[-7];
                    if (((coord_val_17 < 0) || ((coord_val_17 < 1 && ((uint)p_int_val_27[-8] < 0x5460)))) ||
                       ((0 < coord_val_17 && ((1 < coord_val_17 || (0x193f < (uint)p_int_val_27[-8])))))) {
                      p_int_val_27[-0xc] = 2;
                    }
                    else {
                      coord_val_17 = p_int_val_27[-7];
                      if (((coord_val_17 < 0) || ((coord_val_17 < 1 && ((uint)p_int_val_27[-8] < 0x7080)))) ||
                         ((-1 < coord_val_17 && ((0 < coord_val_17 || (0xfd1f < (uint)p_int_val_27[-8])))))) {
                        p_int_val_27[-0xc] = 1;
                      }
                    }
                  }
                }
                if ((uint)p_int_val_27[-0xd] < (uint)p_int_val_27[-0xc]) {
                  coord_val_17 = p_int_val_27[-8];
                  *(int *)0x8e38 = p_int_val_27[-7];
                  *(int *)0x8e36 = coord_val_17;
                }
                else if (p_int_val_27[-0xd] == p_int_val_27[-0xc]) {
                  coord_val_17 = p_int_val_27[-7];
                  word_val_23 = p_int_val_27[-8];
                  if ((coord_val_17 <= *(int *)0x8e38) &&
                     ((coord_val_17 < *(int *)0x8e38 || (word_val_23 < *(uint *)0x8e36)))) {
                    *(int *)0x8e38 = coord_val_17;
                    *(uint *)0x8e36 = word_val_23;
                  }
                }
                VSEG_31_far_282F();
                func_0x0000f7e2();
                do {
                  coord_val_17 = func_0x000084bc();
                } while (coord_val_17 != 0);
                f16_falcon_32b4();
                func_0x0000f7e2();
                do {
                  coord_val_17 = func_0x000084bc();
                } while (coord_val_17 != 0);
                f16_falcon_32b4();
                return (byte *)0x0;
              }
              if (*(int *)0x8e48 == 0) {
                func_0x0000f7e2();
              }
              else {
                func_0x0000f7e2();
              }
              return (byte *)0x1;
            }
            func_0x0000f7e2();
            return (byte *)0x1;
          }
          func_0x0000f7e2();
          return (byte *)0x1;
        }
LAB_9000_1f52:
        is_valid_10 = in(*(int *)0x8e3c + 0xfd);
        p_int_val_27[-10] = (uint)is_valid_10;
        if ((p_int_val_27[-10] & 1U) == 1) {
          if ((*(byte *)(p_int_val_27 + -10) & 0xe) == 0) {
            is_valid_10 = in(*(int *)0x8e3c + 0xf8);
            p_int_val_27[-0xb] = (uint)is_valid_10;
            if ((p_int_val_27[-0xb] == 0xfe) && (p_int_val_27[-0x11] != 0)) {
              p_int_val_27[-0x11] = p_int_val_27[-0x11] + 1;
              if (10 < (uint)p_int_val_27[-0x11]) {
                p_int_val_27[-0xf] = 1;
              }
            }
            else {
              **(undefined1 **)(p_int_val_27 + -0x20) = (char)p_int_val_27[-0xb];
              p_int_val_27[-0x20] = p_int_val_27[-0x20] + 1;
              p_int_val_27[-0x11] = 0;
            }
          }
          else {
            p_int_val_27[-0xf] = 1;
          }
        }
      } while (((p_int_val_27[-10] & 0x20U) != 0x20) ||
              (p_int_val_27[-0x13] == saved_reg_si &&
               (undefined1 *)p_int_val_27[-0x14] == (undefined1 *)((int)p_int_val_27 + -0x33)));
      word_val_34 = func_0x000182f0();
      is_valid_30 = false;
      if ((int)((ulong)word_val_34 >> 0x10) == p_int_val_27[-1]) {
        is_valid_30 = (int)word_val_34 == p_int_val_27[-2];
      }
    } while (is_valid_30);
    coord_val_28 = *(int *)0x8e3c;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Master fuel consumption and wing sweep drag penalty engine (near implementation) (near at 9000:e403)
 *
 * Calculates engine fuel burn rate (kg/min) and aerodynamic thrust requirements as a function of altitude, Mach number, Drag Index (DI), and wing sweep angle (25, 45, 67 degrees).
 *
 * @param caller_context Caller execution segment context
 * @param p_profile_data Far pointer to flight profile parameter block
 * @param p_burn_table Pointer to fuel burn rate output table
 * @param engine_rating Throttle rating identifier (dry or reheat)
 * @return byte *
 */

/* WARNING: Instruction at (ram,0x00091d27) overlaps instruction at (ram,0x00091d26)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0009b7d0) */
/* WARNING: Removing unreachable block (ram,0x0009b754) */
/* WARNING: Removing unreachable block (ram,0x0009b6d8) */
/* WARNING: Removing unreachable block (ram,0x00091cdb) */

byte * stores_calc_fuel_burn_rate_engine_near(undefined2 caller_context,int *p_profile_data,byte *p_burn_table,undefined2 engine_rating,
                        undefined2 arg_param_5,undefined2 arg_param_6,int arg_param_7,int arg_param_8)

{
  uint *p_uint_val_1;
  char *p_char_cursor_2;
  byte *p_byte_val_3;
  char *p_char_cursor_4;
  byte is_valid_5;
  code *p_char_cursor_6;
  undefined1 *p_uint_val_7;
  uint3 word_val_8;
  ulong word_val_9;
  byte is_valid_10;
  char char_code_11;
  byte *p_byte_val_12;
  int coord_val_13;
  undefined2 word_val_14;
  byte *reg_ax_in;
  byte *p_byte_val_15;
  int coord_val_16;
  int coord_val_17;
  int reg_cx_in;
  char reg_dl_ret;
  byte is_valid_19;
  uint word_val_18;
  int reg_dx_ret;
  int reg_dx_in;
  undefined2 reg_dx_ret_00;
  uint word_val_20;
  uint word_val_21;
  int *p_int_val_22;
  undefined1 word_val_24;
  uint word_val_23;
  undefined1 *p_uint_val_25;
  uint saved_reg_si;
  char *p_char_cursor_26;
  int *p_int_val_27;
  int coord_val_28;
  byte *saved_reg_di;
  int *p_int_val_29;
  byte saved_reg_es;
  uint saved_reg_ss;
  int *saved_reg_ds;
  bool is_valid_30;
  bool is_valid_31;
  long long_accum_32;
  long long_accum_33;
  undefined4 word_val_34;
  int *p_int_val_35;
  byte *p_stack_byte_90;
  int stack_int_8e;
  int stack_int_8a;
  int stack_int_88;
  byte *p_stack_byte_86;
  int stack_int_84;
  int stack_int_82;
  int stack_int_80;
  char *p_stack_char_42;
  byte *p_stack_byte_30;
  char *p_stack_char_2c;
  char *p_stack_char_2a;
  int stack_int_28;
  int stack_int_26;
  int stack_arg_0000ffdc;
  int coord_val_36;
  byte stack_byte_14;
  int stack_arg_0000ffee;
  undefined2 stack_arg_0000fff6;
  undefined2 stack_word_8;
  undefined2 stack_word_6;
  undefined2 stack_word_4;
  
  p_int_val_35 = (int *)CONCAT22(p_burn_table,p_profile_data);
  long_accum_33 = CONCAT22(stack_word_4,stack_word_6);
  p_int_val_27 = (int *)&stack_ptr_fffe;
  p_int_val_22 = (int *)&stack_ptr_fffe;
  if ((int *)0x10 < p_profile_data) {
LAB_9000_e6b2:
    func_0x0000229a();
    p_byte_val_15 = (byte *)func_0x0000718c();
    return p_byte_val_15;
  }
  p_byte_val_15 = (byte *)((int)p_profile_data * 2);
  is_valid_10 = (byte)reg_ax_in;
  p_int_val_29 = (int *)&stack_ptr_fffe;
  p_uint_val_25 = &stack_ptr_fffe;
  switch(p_profile_data) {
  case (int *)0x0:
    *(char *)((int)p_profile_data * 3) = *(char *)((int)p_profile_data * 3) + is_valid_10;
    if ((1 < iRam00021232) && (iRam00021234 - 1U < 6)) {
                    /* WARNING: Could not recover jumptable at 0x0009cb70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      p_byte_val_15 = (byte *)(*(code *)*(undefined2 *)((iRam00021234 - 1U) * 2 + 0x3eb8))();
      return p_byte_val_15;
    }
    if (uRam00021220 < 7) {
                    /* WARNING: Could not recover jumptable at 0x0009cbd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      p_byte_val_15 = (byte *)(*(code *)*(undefined2 *)(uRam00021220 * 2 + 0x3ec4))();
      return p_byte_val_15;
    }
    if (iRam0002122e == 0) {
      uRam0002196f = 0;
      uRam00021971 = 0;
    }
    else if (iRam0002122e == 1) {
      uRam0002196f = 0;
      uRam00021971 = 1;
    }
    else if (iRam0002122e == 2) {
      uRam0002196f = 1;
      uRam00021971 = 0;
    }
    while (coord_val_17 = func_0x000163ba(), coord_val_17 != 0) {
      func_0x00016254();
    }
    func_0x00015e76();
    p_int_val_27 = (int *)&stack_ptr_fffe;
    saved_reg_si = saved_reg_ss;
    while( true ) {
      p_int_val_22 = (int *)(p_int_val_27[-0x605] * 10 + 0x3a3);
      coord_val_17 = *(int *)(p_int_val_27[-0x605] * 10 + 0x3a5);
      coord_val_28 = *p_int_val_22;
      p_int_val_27[-2] = (int)p_int_val_22;
      p_int_val_27[-1] = 0x2187;
      if (coord_val_17 == 0 && coord_val_28 == 0) break;
code_r0x0009ce00:
      func_0x000166d9();
      func_0x00016254();
      p_int_val_27[-0x605] = p_int_val_27[-0x605] + 1;
    }
    func_0x000166d9();
    func_0x00016254();
    p_byte_val_15 = (byte *)func_0x00015e76();
    return p_byte_val_15;
  case (int *)0x1:
    out(0xe9,is_valid_10);
    *(uint *)(p_byte_val_15 + (int)p_burn_table) = *(uint *)(p_byte_val_15 + (int)p_burn_table) ^ (uint)reg_ax_in;
    coord_val_17 = -0x7000;
LAB_9000_2d9e:
    coord_val_28 = coord_val_17;
    coord_val_13 = stack_int_26;
    if (saved_reg_si == 0xd) {
      if (stack_int_28 == 0) {
        if ((reg_cx_in < (int)p_stack_byte_30 - (int)(byte *)pbRam000216f0) &&
           ((int)p_stack_byte_30 - (int)(byte *)pbRam000216f0 < 4)) {
          coord_val_16 = reg_cx_in + -1;
          coord_val_36 = coord_val_16;
          while ((is_valid_10 = ((byte *)pbRam000216f0)[coord_val_16], is_valid_10 != 0xd && (coord_val_36 == 0))) {
            if (((char)is_valid_10 < '0') || ('9' < (char)is_valid_10)) {
              coord_val_36 = 1;
            }
            coord_val_16 = coord_val_16 + 1;
          }
          if (coord_val_36 == 0) {
            if (coord_val_16 == 2) {
              p_byte_val_15 = (byte *)(((int)(char)*pbRam000216f0 & 0xfU) * 0x10 +
                                ((int)(char)*pbRam000216f0 + 1U & 0xf));
            }
            else {
              p_byte_val_15 = (byte *)(*pbRam000216f0 & 0xf);
            }
            return p_byte_val_15;
          }
        }
        coord_val_16 = -1;
        p_byte_val_15 = p_burn_table;
        do {
          if (coord_val_16 == 0) break;
          coord_val_16 = coord_val_16 + -1;
          p_byte_val_3 = p_byte_val_15;
          p_byte_val_15 = p_byte_val_15 + 1;
        } while (*p_byte_val_3 != 0);
        stack_int_28 = reg_cx_in;
        if (coord_val_16 != -2) {
          stack_int_28 = 0x2e8b;
          coord_val_16 = func_0x0001e3dc();
          coord_val_28 = 0x1e3d;
          coord_val_13 = coord_val_17;
          if (coord_val_16 == 0) {
            pbRam000216f0 = local_byte_ptr_30;
            stack_int_28 = 0;
          }
        }
      }
    }
    else if ((saved_reg_si == 10) && (coord_val_13 = reg_cx_in, stack_int_26 == reg_cx_in)) {
      iRam000216f4 = reg_cx_in;
      coord_val_13 = stack_int_26;
    }
LAB_9000_2ecf:
    stack_int_26 = coord_val_13;
    p_byte_val_3 = local_byte_ptr_30;
    coord_val_17 = coord_val_28;
    if (arg_param_8 == 1) {
      coord_val_17 = 0x1834;
      coord_val_28 = func_0x00018346();
      if (coord_val_28 != 0) {
        coord_val_17 = 0x1834;
        func_0x00018346();
      }
    }
    coord_val_28 = 0x182f;
    coord_val_13 = func_0x000182f0();
    if ((coord_val_13 - stack_arg_0000ffee < arg_param_7) && (coord_val_17 == 0)) {
      stack_byte_14 = in((int)p_profile_data + 0xfd);
      if (((stack_byte_14 & 0x20) == 0x20) && (*(char *)CONCAT22(p_stack_char_2a,p_stack_char_2c) != '\0')) {
        p_char_cursor_2 = (char *)CONCAT22(p_stack_char_2a,p_stack_char_2c);
        p_stack_char_2c = p_stack_char_2c + 1;
        out(p_profile_data + 0x7c,*p_char_cursor_2);
      }
      reg_cx_in = 1;
      coord_val_13 = stack_int_26;
      if ((stack_byte_14 & 1) != 1) goto LAB_9000_2ecf;
      is_valid_10 = in(p_profile_data + 0x7c);
      saved_reg_si = (uint)is_valid_10;
      word_val_9 = (ulong)local_byte_ptr_30 >> 0x10;
      local_byte_ptr_30 = (byte *)CONCAT22((int)word_val_9,p_stack_byte_30 + 1);
      *p_byte_val_3 = is_valid_10;
      coord_val_17 = coord_val_28;
      if ((stack_byte_14 & 0xe) == 0) goto LAB_9000_2d9e;
      goto LAB_9000_2ecf;
    }
    if (coord_val_17 != 1) {
      if (coord_val_17 == 2) {
        return (byte *)0x42;
      }
      if (coord_val_17 != 0x3f) {
        return (byte *)0x41;
      }
      return (byte *)0x3f;
    }
    *local_byte_ptr_30 = 0;
    if ((stack_byte_14 & 0xe) != 0) {
      return (byte *)0x40;
    }
    while ((*pbRam000216f0 == 0xd || (*pbRam000216f0 == 10))) {
      pbRam000216f0 = (byte *)CONCAT22(pbRam000216f0._2_2_,(byte *)pbRam000216f0 + 1);
    }
    p_byte_val_15 = (byte *)0x0;
    do {
      if (0x1a < (int)p_byte_val_15) {
        return saved_reg_di;
      }
      p_char_cursor_2 = (char *)*(undefined4 *)((int)p_byte_val_15 * 4 + 4);
      p_char_cursor_26 = (char *)p_char_cursor_2;
      coord_val_17 = -1;
      do {
        if (coord_val_17 == 0) break;
        coord_val_17 = coord_val_17 + -1;
        p_char_cursor_4 = p_char_cursor_26;
        p_char_cursor_26 = p_char_cursor_26 + 1;
      } while (*p_char_cursor_4 != '\0');
      p_byte_val_15 = (byte *)pbRam000216f0;
      coord_val_17 = scenic_objects_023a();
      if (coord_val_17 == 0) {
        if (p_byte_val_15 != (byte *)0x1) {
          return p_byte_val_15;
        }
        saved_reg_di = (byte *)0x1;
      }
      p_byte_val_15 = p_byte_val_15 + 1;
    } while( true );
  case (int *)0x2:
code_r0x00099a0b:
    func_0x00019036();
    if (cRam00021880 == '\0') {
      func_0x00016254();
    }
    else {
      func_0x00019036();
      func_0x00019036();
    }
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    func_0x00016254();
    func_0x00016254();
    func_0x00016254();
    func_0x00016254();
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    if (cRam00021880 == '\0') {
      if (*(int *)0xd750 == 2) {
        func_0x00019036();
      }
      else {
        func_0x00019036();
      }
    }
    else {
      func_0x00019036();
    }
    long_accum_33 = func_0x00016873();
    p_int_val_27 = (int *)&stack_ptr_fffe;
    if (long_accum_33 != iRam00021892) {
      p_char_cursor_6 = (code *)swi(0x3f);
      char_code_11 = (*p_char_cursor_6)();
      ((byte *)((int)saved_reg_ds + (int)p_burn_table))[0x6c4] =
           ((byte *)((int)saved_reg_ds + (int)p_burn_table))[0x6c4] + char_code_11;
      p_int_val_27 = saved_reg_ds;
    }
    func_0x00019036();
    func_0x00019036();
    if (cRam00021880 == '\0') {
      if (*(int *)0xd750 == 2) {
        func_0x00019036();
      }
      else {
        func_0x00019036();
      }
    }
    else if (*(int *)0x8e4e == 0) {
      func_0x00019036();
    }
    else {
      func_0x00019036();
    }
    if (cRam00021880 == '\0') {
      if (*(int *)0xd750 == 2) {
        func_0x00019036();
      }
      else {
        func_0x00019036();
      }
    }
    else if (*(int *)0x8e4e == 0) {
      func_0x00019036();
    }
    else {
      func_0x00019036();
    }
    if (cRam00021880 == '\0') {
      if (*(int *)0xd750 == 2) {
        func_0x00019036();
      }
      else {
        func_0x00019036();
      }
    }
    else if (*(int *)0x8e4e == 0) {
      func_0x00019036();
    }
    else {
      func_0x00019036();
    }
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    coord_val_17 = *(int *)0x8e3a;
    if (coord_val_17 == 0) {
      uRam00021881 = 8;
    }
    else if (coord_val_17 == 1) {
      uRam00021881 = 0xc;
    }
    else if (coord_val_17 == 2) {
      if (*(int *)0x8e44 == 0) {
        uRam00021881 = 0xe;
      }
      else {
        uRam00021881 = 0x10;
      }
    }
    func_0x00019036();
    long_accum_33 = func_0x00016873();
    if (long_accum_33 != iRam000218a0) {
      p_char_cursor_6 = (code *)swi(0x3f);
      char_code_11 = (*p_char_cursor_6)();
      p_int_val_27 = (int *)*p_int_val_27;
      ((byte *)((int)p_int_val_27 + (int)p_burn_table))[0x6c4] =
           ((byte *)((int)p_int_val_27 + (int)p_burn_table))[0x6c4] + char_code_11;
    }
    func_0x00019036();
    long_accum_33 = func_0x00016873();
    if (long_accum_33 != iRam00021898) {
      p_char_cursor_6 = (code *)swi(0x3f);
      char_code_11 = (*p_char_cursor_6)();
      p_int_val_27 = (int *)*p_int_val_27;
      ((byte *)((int)p_int_val_27 + (int)p_burn_table))[0x6c4] =
           ((byte *)((int)p_int_val_27 + (int)p_burn_table))[0x6c4] + char_code_11;
    }
    func_0x00019036();
    func_0x00019036();
    if (cRam00021880 == '\0') {
      func_0x00019036();
    }
    else {
      func_0x00019036();
    }
    func_0x00019036();
    if (iRam00033ed2 == 0) {
      bRam00021885 = 0;
      cRam00021886 = '\0';
    }
    else {
      bRam00021885 = func_0x00018ce4();
      bRam00021885 = bRam00021885 & 1;
      cRam00021886 = '\x01' - (bRam00021885 != 0);
    }
    func_0x00019036();
    func_0x00019036();
    if (cRam00021880 == '\0') {
      if (*(int *)0xd750 == 2) {
        func_0x00019036();
      }
      else {
        func_0x00019036();
      }
    }
    else if (*(int *)0x8e4e == 0) {
      func_0x00019036();
    }
    else {
      func_0x00019036();
    }
    if (cRam00021880 == '\0') {
      if (*(int *)0xd750 == 2) {
        func_0x00019036();
      }
      else if (*(int *)0xd750 == 3) {
        func_0x00019036();
      }
      else {
        func_0x00019036();
      }
    }
    else {
      func_0x00019036();
    }
    func_0x00019036();
    long_accum_33 = func_0x00016873();
    if (long_accum_33 != iRam00021894) {
      p_char_cursor_6 = (code *)swi(0x3f);
      char_code_11 = (*p_char_cursor_6)();
      p_int_val_27 = (int *)*p_int_val_27;
      ((byte *)((int)p_int_val_27 + (int)p_burn_table))[0x6c4] =
           ((byte *)((int)p_int_val_27 + (int)p_burn_table))[0x6c4] + char_code_11;
    }
    func_0x00019036();
    tornado_ids_bb93();
    long_accum_33 = func_0x00016873();
    if (long_accum_33 != iRam00021896) {
      p_char_cursor_6 = (code *)swi(0x3f);
      char_code_11 = (*p_char_cursor_6)();
      p_int_val_27 = (int *)*p_int_val_27;
      ((byte *)((int)p_int_val_27 + (int)p_burn_table))[0x6c4] =
           ((byte *)((int)p_int_val_27 + (int)p_burn_table))[0x6c4] + char_code_11;
    }
    p_int_val_27[-0x42] = iRam00024562 + iRam0004092c + (uint)CARRY2(uRam00024560,uRam0004092a);
    p_int_val_27[-0x43] = uRam00024560 + uRam0004092a;
    ui_controls_101a();
    word_val_24 = 0x18;
    ui_controls_101a();
    *(undefined1 *)(p_int_val_27 + -0x3f) = word_val_24;
    func_0x00019036();
    ui_controls_101a();
    word_val_24 = 0x3c;
    ui_controls_101a();
    *(undefined1 *)(p_int_val_27 + -0x3f) = word_val_24;
    func_0x00019036();
    word_val_24 = 0x3c;
    ui_controls_101a();
    *(undefined1 *)(p_int_val_27 + -0x3f) = word_val_24;
    func_0x00019036();
    *(undefined1 *)(p_int_val_27 + -0x3f) = 0;
    func_0x00019036();
    tornado_ids_bb93();
    if (cRam00021880 == '\0') {
      if (iRam000408f2 < 6) {
        *(undefined2 *)0xd752 = uRam00021520;
        *(undefined2 *)0xd754 = uRam0002151c;
        *(undefined2 *)0xd756 = uRam0002151e;
        *(undefined2 *)0xd758 = uRam00021518;
        if (iRam0002151a == 0) {
          *(undefined2 *)0xd75a = 0;
        }
        else {
          *(undefined2 *)0xd75a = 1;
        }
        *(undefined2 *)0xd75c = uRam00021510;
        *(undefined2 *)0xd75e = uRam00021512;
        *(undefined2 *)0xd760 = 0;
        coord_val_17 = iRam00021514 / 2;
        *(int *)0xd762 = coord_val_17;
        *(int *)0xd764 = coord_val_17;
        *(undefined2 *)0xd766 = uRam00021516;
      }
      else {
        *(undefined2 *)0xd752 = 0;
        *(undefined2 *)0xd754 = 0;
        *(undefined2 *)0xd756 = 0;
        *(undefined2 *)0xd758 = 0;
        *(undefined2 *)0xd75a = 0;
        *(undefined2 *)0xd75c = 0;
        *(undefined2 *)0xd75e = uRam00021510;
        *(undefined2 *)0xd760 = 4;
        *(undefined2 *)0xd762 = 0;
        *(undefined2 *)0xd764 = 0;
        *(int *)0xd766 = iRam00021514;
      }
    }
    else {
      *(undefined2 *)0xd752 = 0;
      *(undefined2 *)0xd754 = 0;
      *(undefined2 *)0xd756 = 0;
      *(undefined2 *)0xd758 = 0;
      *(undefined2 *)0xd75a = 0;
      *(undefined2 *)0xd75c = 0;
      if (*(int *)0x8e4e == 0) {
        *(undefined2 *)0xd75e = 4;
        *(undefined2 *)0xd760 = 4;
        *(undefined2 *)0xd762 = 1;
        *(undefined2 *)0xd764 = 1;
        *(undefined2 *)0xd766 = 2;
      }
      else {
        *(undefined2 *)0xd75e = 10;
        *(undefined2 *)0xd760 = 10;
        *(undefined2 *)0xd762 = 1;
        *(undefined2 *)0xd764 = 1;
        *(undefined2 *)0xd766 = 2;
      }
    }
    func_0x00016254();
    func_0x00016254();
    tornado_ids_bb93();
    func_0x00019036();
    func_0x00019036();
    p_int_val_27[-0x44] = 0;
    while (p_int_val_27[-0x44] < 0x10) {
      coord_val_17 = p_int_val_27[-0x44] * 0x10;
      *(undefined1 *)(coord_val_17 + 0x103) = 0x3f;
      *(undefined1 *)(coord_val_17 + 0x104) = 0;
      *(undefined2 *)(coord_val_17 + 0x105) = 0;
      *(undefined2 *)(coord_val_17 + 0x107) = 0;
      *(undefined2 *)(coord_val_17 + 0x109) = 0;
      *(undefined2 *)(coord_val_17 + 0x10b) = 0;
      *(undefined2 *)(coord_val_17 + 0x10d) = 0;
      *(undefined2 *)(coord_val_17 + 0x10f) = 0;
      *(undefined2 *)(coord_val_17 + 0x111) = 0;
      p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
    }
    p_int_val_27[-0x4a] = iRam000408f2;
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    p_int_val_27[-0x44] = 0;
    while (p_int_val_27[-0x44] < 0x10) {
      p_int_val_22 = (int *)(p_int_val_27[-0x4a] * 0x7c0 + -0x4218 + p_int_val_27[-0x44] * 0x7c);
      coord_val_17 = *p_int_val_22;
      p_int_val_27[-0xb] = 0x34b3;
      if (coord_val_17 != 0) {
        coord_val_17 = p_int_val_27[-0x44];
        *(undefined1 *)(coord_val_17 * 0x10 + 0x103) = (char)p_int_val_22[0x31];
        p_byte_val_15 = (byte *)(coord_val_17 * 0x10 + 0x104);
        *p_byte_val_15 = 0x81;
        p_int_val_27[-10] = 0x2187;
        if (((uint)p_int_val_22[0x16] >> 5 & 1) != 0) {
          p_byte_val_3 = p_byte_val_15;
          *p_byte_val_3 = *p_byte_val_3 | 8;
        }
        if (*(int *)(p_int_val_27[-0x4a] * 0x7c0 + -0x4218 + p_int_val_27[-0x44] * 0x7c) == 6) {
          *(undefined1 *)(p_int_val_27[-0x44] * 0x10 + 0x104) = 0;
        }
        if (*(int *)(p_int_val_27[-0x4a] * 0x7c0 + -0x4218 + p_int_val_27[-0x44] * 0x7c) == 4) {
          p_byte_val_3 = (byte *)(p_int_val_27[-0x44] * 0x10 + 0x104);
          *p_byte_val_3 = *p_byte_val_3 | 4;
        }
        if ((0 < p_int_val_27[-0x44]) &&
           (*(int *)(p_int_val_27[-0x4a] * 0x7c0 + -0x4218 + (p_int_val_27[-0x44] + -1) * 0x7c) == 4)) {
          p_byte_val_3 = (byte *)(p_int_val_27[-0x44] * 0x10 + 0x104);
          *p_byte_val_3 = *p_byte_val_3 | 2;
        }
        if (iRam00024680 != 0) {
          p_byte_val_3 = (byte *)(p_int_val_27[-0x44] * 0x10 + 0x104);
          *p_byte_val_3 = *p_byte_val_3 | 0x20;
        }
        coord_val_28 = p_int_val_27[-0x4a] * 0x7c0 + -0x4218 + p_int_val_27[-0x44] * 0x7c;
        word_val_14 = *(undefined2 *)(coord_val_28 + 2);
        coord_val_17 = p_int_val_27[-0x44] * 0x10;
        p_int_val_27[-8] = 0x34b3;
        *(undefined2 *)(coord_val_17 + 0x105) = word_val_14;
        p_int_val_27[-7] = 0x2187;
        *(undefined2 *)(coord_val_17 + 0x107) = *(undefined2 *)(coord_val_28 + 4);
        *(undefined2 *)(coord_val_17 + 0x109) = *(undefined2 *)(coord_val_28 + 6);
        *(undefined2 *)(coord_val_17 + 0x10b) = *(undefined2 *)(coord_val_28 + 8);
        *(undefined2 *)(coord_val_17 + 0x10d) = *(undefined2 *)(coord_val_28 + 10);
        *(int *)(coord_val_17 + 0x10f) = *(int *)(coord_val_28 + 0x12) - uRam0004092a;
        *(undefined2 *)(coord_val_17 + 0x111) = *(undefined2 *)(coord_val_28 + 0xe);
      }
      p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
    }
    func_0x00016254();
    func_0x00019036();
    func_0x00019036();
    tornado_ids_bb93();
    uRam000354fe = 0;
    uRam00035500 = 0;
    uRam00035502 = 0;
    uRam00035504 = 0;
    uRam00035506 = 0;
    uRam00035508 = 0xffff;
    p_int_val_27[-0x48] = 0;
    p_int_val_27[-0x44] = 0;
    while ((p_int_val_27[-0x48] < 4 && (p_int_val_27[-0x44] < 8))) {
      p_int_val_22 = (int *)(p_int_val_27[-0x44] * 0x74);
      coord_val_17 = *p_int_val_22;
      p_int_val_27[-5] = 0x200e;
      if (coord_val_17 != 0) {
        coord_val_17 = p_int_val_22[4];
        p_int_val_27[-0x47] = coord_val_17;
        coord_val_28 = p_int_val_22[5];
        p_int_val_27[-0x46] = coord_val_28;
        if ((*(byte *)((int)*(undefined4 *)0xdbc + coord_val_28 * 0x20 + coord_val_17) & 0x80) == 0) {
          iRam000354f8 = p_int_val_27[-0x47];
          iRam000354fa = p_int_val_27[-0x46];
          uRam000354fc = 0;
          bRam000354fd = 0;
          if (((uint)p_int_val_22[8] >> 4 & 1) != 0) {
            bRam000354fd = 8;
          }
          if ((*(uint *)(p_int_val_27[-0x44] * 0x74 + 0x10) >> 5 & 1) != 0) {
            bRam000354fd = bRam000354fd | 4;
          }
          if ((*(uint *)(p_int_val_27[-0x44] * 0x74 + 0x10) >> 6 & 1) != 0) {
            bRam000354fd = bRam000354fd | 2;
          }
          if ((*(uint *)(p_int_val_27[-0x44] * 0x74 + 0x10) >> 7 & 1) != 0) {
            bRam000354fd = bRam000354fd | 1;
          }
          func_0x00016254();
          p_int_val_27[-0x48] = p_int_val_27[-0x48] + 1;
        }
      }
      p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
    }
    while (p_int_val_27[-0x48] < 4) {
      iRam000354f8 = -1;
      iRam000354fa = -1;
      uRam000354fc = 0;
      bRam000354fd = 0;
      func_0x00016254();
      p_int_val_27[-0x48] = p_int_val_27[-0x48] + 1;
    }
    long_accum_33 = func_0x00016873();
    coord_val_28 = (int)((ulong)long_accum_33 >> 0x10);
    coord_val_17 = (int)long_accum_33;
    p_byte_val_15 = pbRam0002189c;
    if (long_accum_33 != (int)pbRam0002189c) {
      p_char_cursor_6 = (code *)swi(0x3f);
      char_code_11 = (*p_char_cursor_6)();
      p_byte_val_15 = p_byte_val_15 + -1;
      p_int_val_27 = (int *)*p_int_val_27;
      p_char_cursor_2 = (char *)((int)p_int_val_27 + coord_val_28 + 0x6c4);
      *p_char_cursor_2 = *p_char_cursor_2 + char_code_11;
    }
    p_int_val_27[-0x44] = 0;
    while (p_int_val_27[-0x44] < 0x80) {
      func_0x00019036();
      p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
    }
    p_int_val_27[-0x44] = 0;
    while (p_int_val_27[-0x44] < 0x80) {
      func_0x00019036();
      p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
    }
    p_int_val_27[-0x44] = 0;
    while (p_int_val_27[-0x44] < 0x40) {
      func_0x00019036();
      p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
    }
    p_int_val_27[-0x44] = 0;
    while (p_int_val_27[-0x44] < 0x40) {
      func_0x00019036();
      p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
    }
    p_int_val_27[-0x44] = 0;
    while (p_int_val_27[-0x44] < 0x10) {
      p_byte_val_15 = (byte *)(p_int_val_27[-0x44] * 0x12 + -0x5668);
      is_valid_10 = *p_byte_val_15;
      p_int_val_27[-4] = (int)p_byte_val_15;
      p_int_val_27[-3] = 0x34b3;
      if ((is_valid_10 & 1) == 0) {
        func_0x00019036();
        func_0x00019036();
        func_0x00019036();
        func_0x00019036();
        func_0x00019036();
        func_0x00019036();
      }
      else {
        func_0x00019036();
        func_0x00019036();
        func_0x00019036();
        p_byte_val_15 = (byte *)p_int_val_27[-4];
        func_0x00019036();
        func_0x00016254();
      }
      p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
    }
    p_int_val_27[-0x48] = 0;
    while (p_int_val_27[-0x48] < *(int *)0x990a) {
      func_0x00016254();
      if (*(int *)(p_int_val_27[-0x48] * 6 + 0x27f) == 1) {
        tornado_ids_bbcd();
      }
      else if (*(int *)(p_int_val_27[-0x48] * 6 + 0x27f) == 2) {
        tornado_ids_bdd8();
      }
      p_int_val_27[-0x44] = 0;
      while( true ) {
        coord_val_17 = p_int_val_27[-0x44];
        p_byte_val_15 = (byte *)(p_int_val_27[-0x48] * 6 + 0x27f);
        if (*(int *)(p_int_val_27[-0x48] * 6 + 0x283) <= coord_val_17) break;
        func_0x00016254();
        p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
      }
      func_0x00019036();
      func_0x00019036();
      p_int_val_27[-0x48] = p_int_val_27[-0x48] + 1;
    }
    p_int_val_27[-0x48] = 0;
    while (p_int_val_27[-0x48] < *(int *)0x990c) {
      p_int_val_27[-2] = p_int_val_27[-0x48] + 0x15;
      func_0x00016254();
      if (*(int *)(p_int_val_27[-0x48] * 6 + 0x2fd) == 1) {
        tornado_ids_bbcd();
      }
      else if (*(int *)(p_int_val_27[-0x48] * 6 + 0x2fd) == 2) {
        tornado_ids_bdd8();
      }
      p_int_val_27[-0x44] = 0;
      while( true ) {
        coord_val_17 = p_int_val_27[-0x44];
        p_byte_val_15 = (byte *)(p_int_val_27[-0x48] * 6 + 0x2fd);
        if (*(int *)(p_int_val_27[-0x48] * 6 + 0x301) <= coord_val_17) break;
        func_0x00016254();
        p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
      }
      func_0x00019036();
      func_0x00019036();
      p_int_val_27[-0x48] = p_int_val_27[-0x48] + 1;
    }
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    word_val_24 = (undefined1)((uint)p_byte_val_15 >> 8);
    is_valid_10 = (byte)p_byte_val_15 ^ *(byte *)((int)p_int_val_27 + coord_val_28);
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    is_valid_10 = is_valid_10 ^ *(byte *)((int)p_int_val_27 + coord_val_28);
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    is_valid_10 = is_valid_10 ^ *(byte *)((int)p_int_val_27 + coord_val_28);
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    word_val_23 = CONCAT11(word_val_24,is_valid_10 ^ *(byte *)((int)p_int_val_27 + coord_val_28));
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    word_val_23 = word_val_23 ^ *(uint *)(coord_val_17 + word_val_23 + 0x833c);
    if ((char)(word_val_23 >> 8) < -0x49) {
      p_int_val_35 = (int *)(coord_val_17 + word_val_23 + 1);
      *p_int_val_35 = *p_int_val_35 + 1;
    }
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    word_val_23 = word_val_23 ^ *(uint *)(coord_val_17 + word_val_23 + 0x833c);
    if ((char)(word_val_23 >> 8) < -0x49) {
      p_int_val_35 = (int *)(coord_val_17 + word_val_23 + 2);
      *p_int_val_35 = *p_int_val_35 + 1;
    }
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    word_val_23 = word_val_23 ^ *(uint *)(coord_val_17 + word_val_23 + 0x833c);
    if ((char)(word_val_23 >> 8) < -0x49) {
      p_int_val_35 = (int *)(coord_val_17 + word_val_23 + 3);
      *p_int_val_35 = *p_int_val_35 + 1;
    }
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    word_val_23 = word_val_23 ^ *(uint *)(coord_val_17 + word_val_23 + 0x833c);
    is_valid_10 = (byte)(word_val_23 >> 8);
    if ((char)is_valid_10 < -0x49) {
      p_byte_val_3 = (byte *)(coord_val_17 + (word_val_23 - 0x33));
      is_valid_5 = *p_byte_val_3;
      *p_byte_val_3 = is_valid_5 << 4 | (byte)(CONCAT11(is_valid_10 < 0xb6,is_valid_5) >> 5);
    }
    else {
      p_char_cursor_6 = (code *)swi(0x3f);
      (*p_char_cursor_6)();
    }
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    p_int_val_27[-0x44] = iRam000408f2;
    if (cRam00021880 == '\0') {
      if (cRam0002187e == '\0') {
        coord_val_17 = p_int_val_27[-0x44] * 0x7c0;
        uRam00021a79 = *(undefined2 *)(coord_val_17 + -0x4216);
        p_int_val_27[-1] = 0x34b3;
        uRam00021a7b = *(undefined2 *)(coord_val_17 + -0x4214);
        uRam00021a7d = *(undefined2 *)(coord_val_17 + -0x41fc);
        uRam00021a7f = *(undefined2 *)(coord_val_17 + -0x41fa);
        iRam00021a81 = 0;
        iRam00021a83 = 0;
        iRam00021a85 = *(int *)(coord_val_17 + -0x41f8);
        saved_reg_si = saved_reg_ss;
      }
      else {
        uRam00021a79 = uRam00033eda;
        uRam00021a7b = uRam00033edc;
        uRam00021a7d = 0;
        uRam00021a7f = 0;
        iRam00021a83 = iRam00033ed4 >> 0xf;
        iRam00021a81 = iRam00033ed4;
        iRam00021a85 = iRam00033ed6;
        saved_reg_si = saved_reg_ss;
      }
    }
    else {
      if (*(int *)0x8e48 == 0) {
        if (*(int *)0x8e4c == 0) {
          uRam00021a79 = 0x14;
          uRam00021a7d = 0;
          saved_reg_si = saved_reg_ss;
          goto LAB_9000_aeda;
        }
        uRam00021a79 = 0x10;
        uRam00021a7d = 0x1ffe;
        saved_reg_si = saved_reg_ss;
        goto LAB_9000_aeda;
      }
      if (*(int *)0x8e4c == 0) {
        uRam00021a79 = 0xc;
        uRam00021a7d = 0;
      }
      else {
        uRam00021a79 = 0x10;
        uRam00021a7d = 0xe002;
      }
      uRam00021a7b = 0x10;
      uRam00021a7f = 0;
      iRam00021a81 = 5000;
      iRam00021a83 = 0;
      word_val_23 = func_0x00018ce4();
      iRam00021a85 = (word_val_23 & 0xf) + 0x79;
      saved_reg_si = saved_reg_ss;
    }
LAB_9000_b047:
    uRam00021a89 = 0;
    uRam00021a87 = 0;
    long_accum_33 = func_0x00016873();
    if (long_accum_33 != iRam0002189e) {
      p_char_cursor_6 = (code *)swi(0x3f);
      char_code_11 = (*p_char_cursor_6)();
      p_int_val_27 = (int *)*p_int_val_27;
      p_char_cursor_2 = (char *)((int)p_int_val_27 + (int)((ulong)long_accum_33 >> 0x10) + 0x6c4);
      *p_char_cursor_2 = *p_char_cursor_2 + char_code_11;
    }
    func_0x00016254();
    if (cRam00021880 == '\0') {
      p_int_val_27[-0x45] = iRam0002195c + *(int *)0xd768;
    }
    else {
      p_int_val_27[-0x45] = 0x4c9a;
    }
    func_0x00016254();
    long_accum_33 = func_0x00016873();
    if (long_accum_33 != iRam0002189a) {
      p_char_cursor_6 = (code *)swi(0x3f);
      char_code_11 = (*p_char_cursor_6)();
      p_int_val_27 = (int *)*p_int_val_27;
      p_char_cursor_2 = (char *)((int)p_int_val_27 + (int)((ulong)long_accum_33 >> 0x10) + 0x6c4);
      *p_char_cursor_2 = *p_char_cursor_2 + char_code_11;
    }
    uRam00021a79 = *(undefined2 *)0xd84;
    uRam00021a7b = *(undefined2 *)0xd86;
    uRam00021a7d = *(undefined2 *)0xd88;
    uRam00021a7f = *(undefined2 *)0xd8a;
    iRam00021a81 = 0x10;
    iRam00021a83 = 0;
    iRam00021a85 = 0;
    uRam00021a87 = 0;
    uRam00021a89 = 0;
    func_0x00016254();
    func_0x00019036();
    func_0x00019036();
    p_int_val_35 = (int *)func_0x00016873();
    if (p_int_val_35 != (int *)(long)iRam000218a2) {
      p_char_cursor_6 = (code *)swi(0x3f);
      char_code_11 = (*p_char_cursor_6)();
      p_int_val_27 = (int *)*p_int_val_27;
      p_char_cursor_2 = (undefined1 *)((int)p_int_val_27 + (int)((ulong)p_int_val_35 >> 0x10)) + 0x6c4;
      *p_char_cursor_2 = *p_char_cursor_2 + char_code_11;
    }
    if (uRam00021220 < 7) {
                    /* WARNING: Could not recover jumptable at 0x0009b21a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      p_byte_val_15 = (byte *)(*(code *)*(undefined2 *)(uRam00021220 * 2 + 0x2b6e))();
      return p_byte_val_15;
    }
    func_0x00016254();
    func_0x00016254();
    func_0x00016254();
code_r0x0009b3c0:
    p_int_val_22 = (int *)((ulong)p_int_val_35 >> 0x10);
    p_profile_data = (int *)p_int_val_35;
    func_0x00016254();
    func_0x00016254();
    func_0x00016254();
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    func_0x00019036();
    if (cRam00021880 == '\0') {
      func_0x00019036();
      func_0x00019036();
    }
    else if (*(int *)0x8e4a == 0) {
      func_0x00019036();
      func_0x00019036();
    }
    else {
      func_0x00019036();
      func_0x00019036();
    }
    if (cRam00021880 != '\0') {
      if (iRam00021238 == 0) {
        func_0x00019036();
      }
      else {
        func_0x00019036();
      }
LAB_9000_b68a:
      func_0x00019036();
      tornado_ids_bb93();
      if (iRam0002122e == 0) {
        uRam0002196f = 0;
        uRam00021971 = 0;
      }
      else if (iRam0002122e == 1) {
        uRam0002196f = 0;
        uRam00021971 = 1;
      }
      else if (iRam0002122e == 2) {
        uRam0002196f = 1;
        uRam00021971 = 0;
      }
      func_0x00019036();
      func_0x00019036();
      tornado_ids_bb93();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
code_r0x0009b850:
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
code_r0x0009b8cc:
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      tornado_ids_bb93();
      p_int_val_27[-0x44] = 0;
      while (p_int_val_27[-0x44] < 8) {
        func_0x00019036();
        func_0x00019036();
        func_0x00019036();
        func_0x00019036();
code_r0x0009b9ca:
        func_0x00019036();
        func_0x00019036();
        p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
      }
      func_0x00016254();
      func_0x00019036();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00018942();
      p_int_val_27[-0x4b] = 0;
      while (p_int_val_27[-0x4b] < 4) {
        coord_val_17 = p_int_val_27[-0x4b] * 10;
        if (*(int *)(coord_val_17 + -0x4240) != 0) {
          p_int_val_27[-0x44] = *(int *)(coord_val_17 + -0x423e);
          while (p_int_val_27[-0x44] < *(int *)(p_int_val_27[-0x4b] * 10 + -0x423c)) {
            *(char *)((int)p_int_val_27 + p_int_val_27[-0x44] + -0x9e) =
                 ((char)p_int_val_27[-0x44] - (char)*(undefined2 *)(p_int_val_27[-0x4b] * 10 + -0x423e)) + 'A'
            ;
            p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
          }
        }
        p_int_val_27[-0x4b] = p_int_val_27[-0x4b] + 1;
      }
      func_0x00016254();
      p_byte_val_15 = (byte *)func_0x00015e76();
      return p_byte_val_15;
    }
    stack_int_28 = 0x34b3;
    coord_val_17 = 0x34b3;
    ui_controls_101a();
    word_val_23 = 0x18;
    word_val_24 = 0;
    p_byte_val_15 = (byte *)ui_controls_101a();
    p_int_val_27[-0x49] = word_val_23;
    if (0x17 < word_val_23) {
      uRam00033a18 = 0;
      if (iRam00021238 == 0) {
        func_0x00019036();
      }
      else {
        func_0x00019036();
      }
      goto LAB_9000_b68a;
    }
    p_stack_char_2a = (char *)(word_val_23 * 2);
    switch(word_val_23) {
    case 0:
      *(undefined2 *)0x14 = 1;
      break;
    case 1:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 2:
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      func_0x00016254();
      flightplan_2afe();
      word_val_34 = func_0x00015f34();
      p_int_val_27[-0x233] = (int)((ulong)word_val_34 >> 0x10);
      p_int_val_27[-0x234] = (int)word_val_34;
      func_0x000163ba();
      func_0x00016254();
      func_0x00015e76();
      flightplan_2afe();
      word_val_34 = func_0x00015f34();
      p_int_val_27[-0x233] = (int)((ulong)word_val_34 >> 0x10);
      p_int_val_27[-0x234] = (int)word_val_34;
      func_0x000163ba();
      func_0x00016254();
      func_0x00015e76();
      flightplan_2afe();
      word_val_34 = func_0x00015f34();
      p_int_val_27[-0x233] = (int)((ulong)word_val_34 >> 0x10);
      p_int_val_27[-0x234] = (int)word_val_34;
      func_0x000163ba();
      func_0x00016254();
      func_0x00015e76();
      flightplan_2afe();
      word_val_34 = func_0x00015f34();
      p_int_val_27[-0x233] = (int)((ulong)word_val_34 >> 0x10);
      p_int_val_27[-0x234] = (int)word_val_34;
      func_0x000163ba();
      func_0x00016254();
      func_0x00015e76();
      func_0x00016254();
      p_byte_val_15 = (byte *)func_0x00015e76();
      return p_byte_val_15;
    case 3:
      *p_int_val_22 = (int)(&stack_ptr_ffe8 + *p_int_val_22);
      func_0x000166d9();
      func_0x000163ba();
      func_0x000166d9();
    case 0xd:
      uRam00021230 = func_0x000190b0();
      func_0x000166d9();
      uRam00021882 = func_0x000190b0();
      func_0x000166d9();
      coord_val_17 = func_0x000190b0();
      p_int_val_27[-0x4c] = coord_val_17;
      coord_val_17 = func_0x000190b0();
      p_int_val_27[-0x4b] = coord_val_17;
      coord_val_17 = func_0x000190b0();
      p_int_val_27[-0x4a] = coord_val_17;
      iRam00035352 = ((p_int_val_27[-0x4c] * 0x3c + p_int_val_27[-0x4b]) * 0x3c + p_int_val_27[-0x4a]) -
                     (uRam00024560 + uRam0004092a);
      if (iRam00035352 < 0) {
        iRam00035352 = iRam00035352 + 0x5180;
      }
      func_0x000166d9();
      func_0x000163ba();
      func_0x00018942();
      coord_val_17 = 0;
      goto LAB_9000_c1e8;
    case 4:
      *p_stack_char_2a = *p_stack_char_2a - reg_dl_ret;
      p_char_cursor_6 = (code *)swi(0x3f);
      (*p_char_cursor_6)();
      is_valid_19 = (byte)((uint)reg_dx_ret_00 >> 8);
      is_valid_10 = p_stack_char_2a[(int)p_int_val_22];
      is_valid_5 = (p_stack_char_2a + (int)p_profile_data)[-0x48];
      (p_stack_char_2a + (int)p_profile_data)[-0x48] =
           is_valid_5 << 6 | (byte)(CONCAT11(is_valid_19 < (byte)p_stack_char_2a[(int)p_int_val_22],is_valid_5) >> 3);
      *(int *)(p_stack_char_2a + (int)p_profile_data + -0x47) =
           *(int *)(p_stack_char_2a + (int)p_profile_data + -0x47) +
           CONCAT11(is_valid_19 - is_valid_10,(char)reg_dx_ret_00);
      func_0x000073f1();
      while (coord_val_17 = func_0x000084bc(), coord_val_17 != 0) {
        func_0x00002938();
      }
      goto code_r0x0009ffff;
    case 5:
      return p_byte_val_15;
    case 6:
      func_0x00013a58();
      func_0x00014b08();
      func_0x00014b08();
      func_0x00014b08();
      func_0x00013a58();
      func_0x00014b08();
      func_0x00014b08();
      p_byte_val_15 = (byte *)func_0x00014b08();
      return p_byte_val_15;
    case 7:
      coord_val_17 = f16_falcon_2c91();
      p_int_val_27[-1] = coord_val_17;
      f16_falcon_2ff1();
      p_byte_val_15 = (byte *)f16_falcon_3269();
      return p_byte_val_15;
    case 8:
      goto code_r0x000989f6;
    case 9:
      char_code_11 = reg_dl_ret;
      goto code_r0x00091f02;
    case 10:
      func_0x0000f7e2();
      func_0x0000f7e2();
      goto code_r0x00098949;
    case 0xb:
      if (-1 < (int)word_val_23 && p_stack_char_2a != (char *)0x0) goto code_r0x0009b8cc;
      goto code_r0x0009b850;
    case 0xc:
      func_0x0000f7e2();
      p_byte_val_15 = (byte *)f16_falcon_34ce();
      return p_byte_val_15;
    case 0xe:
      goto code_r0x0009c426;
    case 0xf:
      func_0x0000f40e();
      uRam00035114 = func_0x0000f40e();
      uRam00035118 = func_0x0000f40e();
      uRam0003511c = func_0x0000f40e();
      uRam00035120 = func_0x0000f40e();
      uRam00035124 = func_0x0000f40e();
      uRam00035128 = func_0x0000f40e();
      uRam0003512c = func_0x0000f40e();
      uRam00035130 = func_0x0000f40e();
      uRam00035134 = func_0x0000f40e();
      uRam00035138 = func_0x0000f40e();
      p_byte_val_15 = (byte *)func_0x0000f7e2();
      return p_byte_val_15;
    case 0x10:
      return p_byte_val_15;
    case 0x11:
      uRam00021810 = func_0x0000f40e();
      p_int_val_27[-1] = 0;
      goto LAB_9000_8017;
    case 0x12:
      p_byte_val_15 = (byte *)func_0x0000f7e2();
      if ((p_int_val_27[-1] == 0x3f) && (p_int_val_27[6] == 0)) {
        p_byte_val_15 = (byte *)func_0x0000f7e2();
      }
      else if ((p_profile_data != (int *)0x0) && (p_int_val_27[5] != 0)) {
        p_byte_val_15 = (byte *)func_0x0000f7e2();
      }
      return p_byte_val_15;
    case 0x13:
      coord_val_17 = (**(code **)(p_stack_char_2a + (int)p_profile_data + -0x66))();
      p_byte_val_3 = (byte *)((int)p_int_val_27 + (int)p_int_val_22);
      is_valid_10 = *p_byte_val_3;
      *p_byte_val_3 = *p_byte_val_3 + (byte)coord_val_17;
      p_int_val_35 = (int *)((int)p_int_val_27 + (int)p_int_val_22 + 0x6c4);
      *p_int_val_35 = (*p_int_val_35 - coord_val_17) - (uint)CARRY1(is_valid_10,(byte)coord_val_17);
      goto code_r0x0009b9ca;
    case 0x14:
      goto code_r0x0009ffff;
    case 0x15:
      goto code_r0x0009aef2;
    case 0x16:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x17:
      goto code_r0x00098949;
    }
    goto LAB_9000_8f45;
  case (int *)0x3:
    goto code_r0x0009c401;
  case (int *)0x4:
    if ((int)p_profile_data < 0) {
      return reg_ax_in + 1;
    }
    p_byte_val_15 = (byte *)func_0x0000f7e2();
    break;
  default:
code_r0x00098b26:
    uRam0002185c = func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f40e();
    func_0x0000f40e();
    uRam00021860 = func_0x0000f40e();
    func_0x0000f40e();
code_r0x00098cec:
    uRam00021864 = func_0x0000f40e();
    p_byte_val_15 = (byte *)func_0x0000f7e2();
    return p_byte_val_15;
  case (int *)0x6:
    p_byte_val_15 = (byte *)(uint)(byte)(is_valid_10 + 0x9a);
    if ((reg_cx_in == 1) && (p_byte_val_15 = p_byte_val_15 + 1, is_valid_10 < 0x66)) {
      while( true ) {
        if ((((uint)p_byte_val_15 & 0x20) == 0x20) && (long_accum_32 = func_0x000182f0(), long_accum_33 != long_accum_32)) {
          out(*(int *)0x8e3c + 0xf8,0xfe);
          long_accum_33 = func_0x000182f0();
        }
        coord_val_17 = func_0x00018346();
        if (coord_val_17 != 0) {
          stack_arg_0000ffdc = 2;
          func_0x00018346();
        }
        long_accum_32 = func_0x000182f0();
        if ((2999 < long_accum_32 - CONCAT22(stack_word_8,stack_arg_0000fff6)) || (stack_arg_0000ffdc != 0))
        break;
        is_valid_10 = in(*(int *)0x8e3c + 0xfd);
        p_byte_val_15 = (byte *)(uint)is_valid_10;
        if (((((uint)p_byte_val_15 & 1) == 1) && (char_code_11 = in(*(int *)0x8e3c + 0xf8), char_code_11 == -2)) &&
           ((is_valid_10 & 0xe) == 0)) {
          stack_arg_0000ffdc = 1;
        }
      }
      if (stack_arg_0000ffdc == 0) {
        func_0x0000f7e2();
        return (byte *)0x1;
      }
      if (stack_arg_0000ffdc == 2) {
        func_0x0000f7e2();
        return (byte *)0x1;
      }
      do {
        is_valid_10 = in(*(int *)0x8e3c + 0xfd);
        if ((is_valid_10 & 1) == 1) {
          char_code_11 = in(*(int *)0x8e3c + 0xf8);
          if ((is_valid_10 & 0xe) != 0) {
            func_0x0000f7e2();
            return (byte *)0x1;
          }
          if (char_code_11 != -2) {
            *p_stack_char_42 = char_code_11;
            p_stack_char_42 = (char *)CONCAT22(p_stack_char_42._2_2_,(char *)p_stack_char_42 + 1);
          }
        }
        is_valid_10 = in(*(int *)0x8e3c + 0xfd);
      } while ((is_valid_10 & 0x20) != 0x20);
      out(*(int *)0x8e3c + 0xf8,0xfe);
      *(char *)CONCAT22(stack_int_28,p_stack_char_2a) = *(char *)0x8e48;
      p_stack_char_2a[1] = *(char *)0x8e4a;
      p_stack_char_2a[2] = *(char *)0x8e4c;
      p_stack_char_2a[3] = *(char *)0x8e4e;
      word_val_23 = *(uint *)0x8e38;
      word_val_14 = *(undefined2 *)0x8e36;
      coord_val_17 = 0x18;
      do {
        word_val_20 = word_val_23 & 1;
        word_val_23 = (int)word_val_23 >> 1;
        word_val_8 = CONCAT12(word_val_20 != 0,word_val_14) >> 1;
        word_val_14 = (undefined2)word_val_8;
        coord_val_17 = coord_val_17 + -1;
      } while (coord_val_17 != 0);
      p_stack_char_2a[4] = (char)word_val_8;
      char_code_11 = (char)*(undefined2 *)0x8e38;
      word_val_24 = 0;
      saved_reg_si = saved_reg_ss;
code_r0x00091f02:
      p_stack_char_2a[5] = char_code_11;
      word_val_23 = *(uint *)0x8e38;
      word_val_14 = *(undefined2 *)0x8e36;
      coord_val_17 = CONCAT11(word_val_24,8);
      do {
        word_val_20 = word_val_23 & 1;
        word_val_23 = (int)word_val_23 >> 1;
        word_val_8 = CONCAT12(word_val_20 != 0,word_val_14) >> 1;
        word_val_14 = (undefined2)word_val_8;
        coord_val_17 = coord_val_17 + -1;
      } while (coord_val_17 != 0);
      p_stack_char_2a[6] = (char)word_val_8;
      p_stack_char_2a[7] = *(char *)0x8e36;
      *(undefined1 *)(p_int_val_27 + -0x12) = 0;
      p_int_val_27[-0x10] = 0;
      while ((uint)p_int_val_27[-0x10] < 8) {
        *(char *)(p_int_val_27 + -0x12) =
             (char)p_int_val_27[-0x12] + *(char *)((int)p_int_val_27 + p_int_val_27[-0x10] + -0x3c);
        p_int_val_27[-0x10] = p_int_val_27[-0x10] + 1;
      }
      *(undefined1 *)((int)*(undefined4 *)(p_int_val_27 + -0x14) + 8) = (char)p_int_val_27[-0x12];
      word_val_34 = func_0x000182f0();
      p_int_val_27[-3] = (int)((ulong)word_val_34 >> 0x10);
      p_int_val_27[-4] = (int)word_val_34;
      goto LAB_9000_1f52;
    }
    break;
  case (int *)0x8:
    p_byte_val_15 = (byte *)func_0x0000f7e2();
    return p_byte_val_15;
  case (int *)0x9:
  case (int *)0xf:
    p_int_val_22 = (int *)&stack_ptr_fffe;
    saved_reg_si = saved_reg_ss;
code_r0x0009b3bb:
    p_int_val_27 = p_int_val_22;
    goto code_r0x0009b3c0;
  case (int *)0xb:
code_r0x000926c1:
    LOCK();
    *(char *)p_profile_data = (char)reg_ax_in;
    UNLOCK();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    p_byte_val_15 = (byte *)func_0x0000f7e2();
    if (p_profile_data == (int *)0x0) {
      if (*(int *)0x8e42 != 0) {
        p_byte_val_15 = (byte *)f16_falcon_2c04();
        *(undefined2 *)0x8e42 = 0;
      }
    }
    else {
      f16_falcon_0d0e();
      f16_falcon_0e32();
      f16_falcon_0f31();
      p_byte_val_15 = (byte *)f16_falcon_1442();
    }
    return p_byte_val_15;
  case (int *)0xc:
    p_byte_val_3 = p_byte_val_15;
    is_valid_10 = *p_byte_val_3;
    *p_byte_val_3 = *p_byte_val_3 + (byte)reg_dx_in;
    reg_ax_in = reg_ax_in + (-0x4526 - (uint)CARRY1(is_valid_10,(byte)reg_dx_in));
    word_val_23 = *(uint *)0x8e4a;
    if (3 < word_val_23) {
      return reg_ax_in;
    }
    p_byte_val_15 = (byte *)(word_val_23 * 2);
    p_int_val_27 = (int *)&stack_ptr_ffe8;
    p_uint_val_25 = &stack_ptr_ffe8;
    p_int_val_22 = (int *)&stack_ptr_ffe8;
    saved_reg_ss = saved_reg_si;
    switch(word_val_23) {
    case 0:
code_r0x00090492:
      *(byte **)(p_byte_val_15 + (int)p_profile_data) = reg_ax_in + *(int *)(p_byte_val_15 + (int)p_profile_data);
      word_val_14 = (undefined2)((ulong)*(undefined4 *)(p_int_val_27 + 3) >> 0x10);
      coord_val_17 = (int)*(undefined4 *)(p_int_val_27 + 3);
      reg_dx_in = *(int *)(coord_val_17 + 0x10);
      reg_ax_in = (byte *)*(undefined2 *)(coord_val_17 + 0xe);
      reg_cx_in = 0x34b3;
      goto code_r0x000904a2;
    case 1:
      goto code_r0x0009b3bb;
    case 3:
      reg_ax_in = (byte *)(uint)(byte)((char)reg_ax_in + 0xbb);
      goto code_r0x000926c1;
    }
  case (int *)0xa:
  case (int *)0x10:
    is_valid_30 = p_byte_val_15 == (byte *)0x0;
    p_int_val_27 = (int *)0x1bc;
    coord_val_17 = 8;
    do {
      if (coord_val_17 == 0) break;
      coord_val_17 = coord_val_17 + -1;
      p_int_val_35 = p_int_val_27;
      p_int_val_27 = p_int_val_27 + 1;
      is_valid_30 = (int)(char)reg_ax_in == *p_int_val_35;
    } while (!is_valid_30);
    if (is_valid_30) {
                    /* WARNING: Could not recover jumptable at 0x00098e42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      p_byte_val_15 = (byte *)(*(code *)p_int_val_27[7])();
      return p_byte_val_15;
    }
    func_0x000165b8();
    func_0x0001da5b();
    is_valid_30 = &stack_ptr_0000 == (undefined1 *)0x18;
    p_int_val_27 = (int *)0x1ec;
    coord_val_17 = 10;
    do {
      if (coord_val_17 == 0) break;
      coord_val_17 = coord_val_17 + -1;
      p_int_val_35 = p_int_val_27;
      p_int_val_27 = p_int_val_27 + 1;
      is_valid_30 = (int)(char)p_uint_val_25[-100] == *p_int_val_35;
    } while (!is_valid_30);
    if (is_valid_30) {
                    /* WARNING: Could not recover jumptable at 0x00098ec5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      p_byte_val_15 = (byte *)(*(code *)p_int_val_27[9])();
      return p_byte_val_15;
    }
LAB_9000_8f45:
    p_byte_val_15 = (byte *)func_0x00015e76();
    return p_byte_val_15;
  case (int *)0xd:
code_r0x000904a2:
    if (reg_dx_in == *(int *)0x46a && reg_ax_in == pbRam00034f98) {
      *(undefined2 *)0x8e3a = 2;
    }
    p_byte_val_15 = (byte *)f16_falcon_04c5();
    return p_byte_val_15;
  case (int *)0xe:
    p_byte_val_3 = p_byte_val_15 + (int)p_burn_table;
    is_valid_10 = *p_byte_val_3;
    is_valid_19 = (byte)((uint)reg_dx_in >> 8);
    *p_byte_val_3 = *p_byte_val_3 + is_valid_19;
    p_byte_val_3 = (byte *)((int)p_profile_data * 3 + 0x50);
    is_valid_5 = *p_byte_val_3;
    *p_byte_val_3 = is_valid_5 << 7 | (byte)(CONCAT11(CARRY1(is_valid_10,is_valid_19),is_valid_5) >> 2);
    *(byte *)((int)p_profile_data * 3) = *(byte *)((int)p_profile_data * 3) | saved_reg_es;
    word_val_23 = CONCAT11((char)((uint)reg_cx_in >> 8),0x1d);
    func_0x0000f7e2();
    p_byte_val_12 = (byte *)func_0x0000f7e2();
    word_val_20 = *(int *)CONCAT22(p_burn_table,p_profile_data) - 1;
    if (0xc < word_val_20) {
      return p_byte_val_12;
    }
    p_byte_val_15 = (byte *)(word_val_20 * 2);
    switch(word_val_20) {
    default:
      p_profile_data[1] = (int)p_byte_val_12;
      reg_ax_in = p_burn_table;
code_r0x0009468e:
      do {
        coord_val_17 = p_int_val_22[-6];
        p_int_val_22[-5] = (int)reg_ax_in;
        p_profile_data[2] = *(int *)(iRam0002fe4c * (int)p_byte_val_15 + -0x4d68 + coord_val_17);
        word_val_23 = func_0x00018ce4();
        p_profile_data[3] = word_val_23 & 0x1fff;
        word_val_23 = func_0x00018ce4();
        p_profile_data[4] = word_val_23 & 0x1fff;
        coord_val_17 = p_int_val_22[-5];
        p_profile_data[5] = iRam0002fe4c * 100 + 200;
        p_profile_data[6] = 0x72c;
        p_byte_val_15 = (byte *)((int)p_profile_data + 1);
        p_int_val_22[-0x17] = (int)p_byte_val_15;
        p_int_val_22[-0x16] = coord_val_17;
        p_int_val_22[-4] = coord_val_17;
        p_int_val_22[-3] = (int)p_byte_val_15;
        *p_byte_val_15 = *p_byte_val_15 & 0xf7 | 8;
        coord_val_17 = p_int_val_22[-4];
        p_byte_val_15 = (byte *)p_int_val_22[-3];
        p_int_val_22[-0x15] = (int)p_byte_val_15;
        p_int_val_22[-0x14] = coord_val_17;
        *p_byte_val_15 = *p_byte_val_15 & 0x7f | 0x80;
        p_int_val_22[-0x18] = p_int_val_22[-0x18] + 1;
        while (5 < p_int_val_22[-0x18]) {
          coord_val_17 = p_int_val_22[-0x19];
          p_int_val_22[-2] = coord_val_17 * 0x100 + -0x3fb8;
          p_int_val_22[-1] = 0x24bd;
          p_byte_val_15 = (byte *)(coord_val_17 * 0x100 + -0x3fb7);
          p_int_val_22[-0x13] = (int)p_byte_val_15;
          p_int_val_22[-0x12] = 0x24bd;
          *p_byte_val_15 = *p_byte_val_15 & 0xfb | 4;
          coord_val_17 = p_int_val_22[-1];
          p_byte_val_15 = (byte *)(p_int_val_22[-2] + 0x51);
          p_int_val_22[-0x11] = (int)p_byte_val_15;
          p_int_val_22[-0x10] = coord_val_17;
          *p_byte_val_15 = *p_byte_val_15 & 0xfd | 2;
          *(undefined1 *)(p_int_val_22[-2] + 0xe) = 4;
          iRam0002fe4c = iRam0002fe4c + 1;
          p_int_val_22[-0x19] = p_int_val_22[-0x19] + 1;
          if (0x14 < p_int_val_22[-0x19]) {
            iRam0002fe4c = 0;
            uRam0002fe4e = 0;
            return (byte *)0x1;
          }
          if (*(int *)0xda8 == 0) {
            *(undefined1 *)(p_int_val_22[-0x19] * 0x18 + -0x4648) = 0xd;
          }
          else {
            *(undefined1 *)(p_int_val_22[-0x19] * 0x18 + -0x4648) = 6;
          }
          coord_val_28 = p_int_val_22[-0x19] * 0x18;
          *(undefined1 *)(coord_val_28 + -0x4647) = 6;
          p_int_val_22[-0xd] = 0x24bd;
          word_val_14 = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d80);
          coord_val_17 = p_int_val_22[-0xd];
          p_int_val_22[-0xc] = coord_val_28 + -0x4648;
          *(undefined2 *)(coord_val_28 + -0x4642) = word_val_14;
          p_int_val_22[-0xb] = coord_val_17;
          coord_val_17 = p_int_val_22[-0xd];
          *(undefined2 *)(p_int_val_22[-0xc] + 8) = *(undefined2 *)(iRam0002fe4c * 0xc + -0x4d68);
          p_int_val_22[-10] = coord_val_28 + -0x4642;
          p_int_val_22[-9] = coord_val_17;
          word_val_23 = func_0x00018ce4();
          coord_val_17 = p_int_val_22[-0xd];
          coord_val_28 = p_int_val_22[-0xc];
          *(uint *)(coord_val_28 + 10) = word_val_23 & 0x1fff;
          p_int_val_22[-8] = coord_val_28 + 10;
          p_int_val_22[-7] = coord_val_17;
          word_val_23 = func_0x00018ce4();
          *(uint *)(p_int_val_22[-0xc] + 0xc) = word_val_23 & 0x1fff;
          coord_val_13 = func_0x0000d020();
          coord_val_13 = coord_val_13 + iRam0002fe4c * 100 + 200;
          coord_val_17 = p_int_val_22[-0xd];
          coord_val_28 = p_int_val_22[-0xc];
          *(int *)(coord_val_28 + 0x10) = coord_val_13 >> 0xf;
          *(int *)(coord_val_28 + 0xe) = coord_val_13;
          coord_val_17 = p_int_val_22[-0x19] * 0x10;
          *(undefined2 *)(coord_val_17 + -0x4258) = 4;
          *(undefined1 *)(coord_val_17 + -0x4256) = 1;
          *(undefined2 *)(coord_val_17 + -0x4254) = 4;
          *(undefined1 *)(coord_val_17 + -0x424f) = 0xff;
          p_int_val_22[-0x18] = 0;
        }
        coord_val_17 = p_int_val_22[-0x18] * 2;
        p_int_val_22[-6] = coord_val_17;
        p_byte_val_15 = (byte *)0xc;
        reg_ax_in = (byte *)0x24bd;
        p_profile_data = (int *)(p_int_val_22[-0x19] * 0x100 + -0x3fb8 + p_int_val_22[-0x18] * 0x10);
        p_profile_data[1] = *(int *)(iRam0002fe4c * 0xc + -0x4d80 + coord_val_17);
      } while( true );
    case 1:
      *(uint *)(p_byte_val_15 + (int)p_profile_data) = *(uint *)(p_byte_val_15 + (int)p_profile_data) | (uint)p_byte_val_12;
code_r0x00098949:
      func_0x0000f7e2();
      func_0x0000f7e2();
      func_0x0000f7e2();
      func_0x0000f7e2();
      break;
    case 2:
      if ((POPCOUNT((uint)p_byte_val_15 & 0xff) & 1U) == 0) {
        *(uint *)0xd7a = (uint)p_byte_val_12 & 1 | *(uint *)0xd7a & 0xfffe;
      }
      else {
        *(uint *)0xd7a = (uint)p_byte_val_12 | word_val_23 & 0xffef;
      }
      goto LAB_9000_e6b2;
    case 4:
      break;
    case 5:
      func_0x00013b0f();
code_r0x0009e85e:
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00013b0f();
      p_byte_val_15 = (byte *)func_0x00013b0f();
      return p_byte_val_15;
    case 7:
      is_valid_10 = (byte)((uint)p_byte_val_15 >> 8);
      if ((char)is_valid_10 < -0x49) {
        is_valid_5 = (p_byte_val_15 + (int)p_profile_data)[-0x66];
        (p_byte_val_15 + (int)p_profile_data)[-0x66] = is_valid_5 << 6 | (byte)(CONCAT11(is_valid_10 < 0xb6,is_valid_5) >> 3);
        p_byte_val_3 = &stack_ptr_fffe + (int)p_burn_table;
        is_valid_10 = *p_byte_val_3;
        *p_byte_val_3 = *p_byte_val_3 + (byte)p_byte_val_12;
        *(uint *)(&stack_ptr_06c2 + (int)p_burn_table) =
             (*(int *)(&stack_ptr_06c2 + (int)p_burn_table) - (int)p_byte_val_12) -
             (uint)CARRY1(is_valid_10,(byte)p_byte_val_12);
      }
      else {
        func_0x00019036();
      }
      func_0x00019036();
      goto code_r0x00099a0b;
    case 8:
    case 0xb:
      if (p_byte_val_15 == (byte *)0x0 || ((int)word_val_20 < 0 != (int)p_byte_val_15 < 0) != (int)p_byte_val_15 < 0) {
        *(int *)(p_byte_val_15 + (int)p_burn_table + 0x7286) = *(int *)(p_byte_val_15 + (int)p_burn_table + 0x7286) + -1;
        *(int *)(&stack_ptr_7284 + (int)p_burn_table) = *(int *)(&stack_ptr_7284 + (int)p_burn_table) + -1;
        p_int_val_35 = (int *)(&stack_ptr_04f6 + (int)p_burn_table);
        is_valid_30 = SCARRY2(*p_int_val_35,1);
        *p_int_val_35 = *p_int_val_35 + 1;
        p_byte_val_15 = (byte *)*p_int_val_35;
        goto code_r0x00095696;
      }
      do {
        while( true ) {
          p_stack_byte_90 = p_byte_val_12;
          is_valid_30 = SBORROW2((int)p_stack_byte_90,4);
          p_byte_val_15 = p_stack_byte_90 + -4;
          p_byte_val_12 = p_stack_byte_90;
code_r0x00095696:
          if (is_valid_30 == (int)p_byte_val_15 < 0) break;
          if (*(int *)(stack_int_8e * 0x1c + -0x47f6 + (int)p_byte_val_12 * 2) == 0) {
            p_stack_byte_86 = p_stack_byte_90;
            stack_int_84 = 0x80;
          }
          coord_val_17 = *(int *)(stack_int_8e * 0x1c + -0x47f6 + (int)p_stack_byte_90 * 2);
          if (stack_int_84 < coord_val_17) {
            p_stack_byte_86 = p_stack_byte_90;
            stack_int_84 = coord_val_17;
          }
          p_byte_val_12 = p_stack_byte_90 + 1;
        }
        if (stack_int_88 < stack_int_84) {
          *(int *)(stack_int_8e * 0x1c + -0x47fe + (int)p_stack_byte_86 * 2) = stack_int_8a;
          *(int *)(stack_int_8e * 0x1c + -0x47f6 + (int)p_stack_byte_86 * 2) = stack_int_88;
        }
        do {
          stack_int_8a = stack_int_8a + 1;
          while (7 < stack_int_8a) {
            stack_int_8e = stack_int_8e + 1;
            if (7 < stack_int_8e) {
              return (byte *)0x1;
            }
            coord_val_17 = stack_int_8e * 0x1c;
            stack_int_82 = *(int *)(coord_val_17 + -0x4806);
            stack_int_80 = *(int *)(coord_val_17 + -0x4804);
            *(undefined2 *)(coord_val_17 + -0x47fe) = 0xffff;
            *(undefined2 *)(coord_val_17 + -0x47fc) = 0xffff;
            *(undefined2 *)(coord_val_17 + -0x47fa) = 0xffff;
            *(undefined2 *)(coord_val_17 + -0x47f8) = 0xffff;
            stack_int_8a = 0;
          }
        } while ((stack_int_8a == stack_int_8e) ||
                (coord_val_17 = *(int *)(stack_int_8a * 0x1c + -0x4806) - stack_int_82,
                coord_val_28 = *(int *)(stack_int_8a * 0x1c + -0x4804) - stack_int_80,
                stack_int_88 = coord_val_17 * coord_val_17 + coord_val_28 * coord_val_28, 0x7f < stack_int_88));
        p_stack_byte_86 = (byte *)0x0;
        stack_int_84 = 0;
        p_byte_val_12 = (byte *)0x0;
      } while( true );
    case 9:
      break;
    case 10:
      func_0x00013a58();
      func_0x00014b08();
      func_0x00014b08();
      func_0x00014b08();
      func_0x00013a58();
      func_0x00014b08();
      func_0x00014b08();
      p_byte_val_15 = (byte *)func_0x00014527();
      return p_byte_val_15;
    case 0xc:
      break;
    }
code_r0x000989f6:
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    p_byte_val_15 = (byte *)func_0x0000f7e2();
    return p_byte_val_15;
  }
  return p_byte_val_15;
code_r0x0009aef2:
  LOCK();
  *(undefined1 **)(p_stack_char_2a + (int)p_int_val_22) = &stack_ptr_ffe8;
  UNLOCK();
LAB_9000_aeda:
  uRam00021a7b = 0x10;
  uRam00021a7f = 0;
  iRam00021a81 = 0x1482;
  iRam00021a83 = 0;
  word_val_23 = func_0x00018ce4();
  iRam00021a85 = (word_val_23 & 0xf) + 0x179;
  goto LAB_9000_b047;
code_r0x0009ffff:
code_r0x000a0003:
  flightplan_2afe();
  word_val_23 = 0x1696;
  long_accum_33 = func_0x00015f34();
  p_int_val_27[-0x41] = (int)((ulong)long_accum_33 >> 0x10);
  p_int_val_27[-0x42] = (int)long_accum_33;
  if (long_accum_33 == 0) {
    p_char_cursor_6 = (code *)swi(0x3f);
    char_code_11 = (*p_char_cursor_6)();
    p_int_val_27 = (int *)*p_int_val_27;
    p_char_cursor_2 = (char *)((int)p_int_val_27 + (int)((ulong)p_int_val_35 >> 0x10) + 0x6c4);
    *p_char_cursor_2 = *p_char_cursor_2 + char_code_11;
  }
  else {
    out(0x3ce,5);
    is_valid_10 = in(0x3cf);
    p_int_val_27[-0x46] = (uint)is_valid_10;
    p_int_val_27[-0x46] = p_int_val_27[-0x46] & 0xf7;
    out(0x3cf,(char)p_int_val_27[-0x46]);
    p_int_val_27[-0x47] = 0;
    while (p_int_val_27[-0x47] < 0x20) {
      p_int_val_27[-0x46] = (p_int_val_27[-0x47] + 0xe0) * 0x50 + 0x26;
      p_int_val_27[-0x45] = 0;
      while (p_int_val_27[-0x45] < 4) {
        coord_val_17 = p_int_val_27[-0x46];
        p_int_val_27[-0x48] = -0x6000;
        p_int_val_27[-0x49] = coord_val_17;
        out(0x3ce,4);
        out(0x3cf,(char)p_int_val_27[-0x45]);
        p_int_val_22 = (int *)p_int_val_35;
        for (p_int_val_29 = (int *)0x0; p_int_val_35 = (int *)CONCAT22(p_int_val_29,p_int_val_22), (int)p_int_val_29 < 4;
            p_int_val_29 = (int *)((int)p_int_val_29 + 1)) {
          p_uint_val_7 = *(undefined1 **)(p_int_val_27 + -0x49);
          p_int_val_27[-0x49] = p_int_val_27[-0x49] + 1;
          *(undefined1 *)((int)p_int_val_27 + (int)p_int_val_29 + -0x80) = *p_uint_val_7;
          p_int_val_22 = p_int_val_29;
        }
        func_0x00016254();
        p_int_val_27[-0x45] = p_int_val_27[-0x45] + 1;
        word_val_23 = saved_reg_si;
      }
      p_int_val_27[-0x47] = p_int_val_27[-0x47] + 1;
    }
    func_0x00015e76();
  }
  coord_val_28 = (int)((ulong)p_int_val_35 >> 0x10);
  coord_val_17 = func_0x00018346();
  if (coord_val_17 != 0) {
    p_char_cursor_6 = (code *)swi(0x3f);
    p_byte_val_15 = (byte *)(*p_char_cursor_6)();
    p_char_cursor_2 = (char *)(coord_val_28 + *p_int_val_27 + 0x6c4);
    *p_char_cursor_2 = *p_char_cursor_2 + (char)p_byte_val_15;
    *(undefined2 *)0xd7e = 0;
    return p_byte_val_15;
  }
  p_int_val_27[-0x44] = p_int_val_27[-0x44] + 1;
  is_valid_30 = SCARRY2((int)(int *)p_int_val_35,1);
  p_int_val_22 = (int *)((int)(int *)p_int_val_35 + 1);
  p_int_val_35 = (int *)CONCAT22(coord_val_28,p_int_val_22);
  do {
    if (is_valid_30 != (int)p_int_val_22 < 0) {
      p_int_val_27[-0x40] = p_int_val_27[-0x40] + 1;
    }
    if (p_int_val_27[-0x38] < p_int_val_27[-0x40]) {
      p_int_val_27[-0x40] = p_int_val_27[-0x40] + -1;
    }
    if (p_int_val_27[-0x3f] < p_int_val_27[-0x37]) {
      p_int_val_27[-0x3f] = p_int_val_27[-0x3f] + 1;
    }
    if (p_int_val_27[-0x37] < p_int_val_27[-0x3f]) {
      p_int_val_27[-0x3f] = p_int_val_27[-0x3f] + -1;
    }
    while ((p_int_val_27[-0x40] == p_int_val_27[-0x38] && (p_int_val_27[-0x3f] == p_int_val_27[-0x37]))) {
      do {
        p_int_val_27[-0x41] = p_int_val_27[-0x41] + 1;
        p_byte_val_15 = (byte *)p_int_val_27[-0x41];
        if (0x1f < (int)p_byte_val_15) {
          *(undefined2 *)0xa3d8 = 5;
          return p_byte_val_15;
        }
        p_int_val_22 = (int *)(*(int *)0xcc3e * 0x300 + -0x66a8 + (int)p_byte_val_15 * 0x18);
        coord_val_17 = *p_int_val_22;
        p_int_val_27[-0x38] = coord_val_17;
        p_int_val_27[-0x37] = p_int_val_22[1];
      } while (coord_val_17 < 0);
    }
    coord_val_17 = p_int_val_27[-0x41] * 0x18;
    switch(*(undefined2 *)(*(int *)0xcc3e * 0x300 + coord_val_17 + -0x6698)) {
    case 0:
      goto code_r0x000af618;
    case 1:
      do {
        p_int_val_22 = (int *)(p_int_val_27[-9] * 2 + 0x18be);
        if (*p_int_val_22 < p_int_val_27[-10]) {
          *p_int_val_22 = p_int_val_27[-10];
        }
        do {
          if ((byte *)p_int_val_27[-9] == (byte *)p_int_val_27[6]) {
            return (byte *)p_int_val_27[-9];
          }
          if (-1 < p_int_val_27[-1]) {
            p_int_val_27[-10] = p_int_val_27[-10] + p_int_val_27[-4];
            word_val_20 = p_int_val_27[-7];
            p_uint_val_1 = (uint *)(p_int_val_27 + -2);
            word_val_23 = *p_uint_val_1;
            *p_uint_val_1 = *p_uint_val_1 - word_val_20;
            p_int_val_27[-1] = (p_int_val_27[-1] - ((int)word_val_20 >> 0xf)) - (uint)(word_val_23 < word_val_20);
          }
          p_int_val_27[-9] = p_int_val_27[-9] + p_int_val_27[-3];
          word_val_20 = p_int_val_27[-8];
          p_uint_val_1 = (uint *)(p_int_val_27 + -2);
          word_val_23 = *p_uint_val_1;
          *p_uint_val_1 = *p_uint_val_1 + word_val_20;
          p_int_val_27[-1] = p_int_val_27[-1] + ((int)word_val_20 >> 0xf) + (uint)CARRY2(word_val_23,word_val_20);
          coord_val_17 = p_int_val_27[-9];
        } while ((coord_val_17 < 0) || (799 < coord_val_17));
        p_int_val_22 = (int *)(coord_val_17 * 2 + 0x127e);
        if (p_int_val_27[-10] < *p_int_val_22) {
          *p_int_val_22 = p_int_val_27[-10];
        }
      } while( true );
    case 2:
      goto code_r0x000a0674;
    case 3:
      goto LAB_a000_05cb;
    case 4:
      *(undefined2 *)0xd8fa = 0x34b3;
      *(int *)0xd8f8 = coord_val_17;
      coord_val_17 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xd900 * 0x7c;
      p_byte_val_15 = (byte *)*(undefined2 *)(coord_val_17 + 100);
      *(undefined2 *)0xd8fe = *(undefined2 *)(coord_val_17 + 0x66);
      *(undefined2 *)0xd8fc = p_byte_val_15;
      return p_byte_val_15;
    case 5:
      goto code_r0x000a0003;
    case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    default:
      is_valid_30 = SBORROW2(p_int_val_27[-0x40],p_int_val_27[-0x38]);
      p_int_val_22 = (int *)(p_int_val_27[-0x40] - p_int_val_27[-0x38]);
    }
  } while( true );
code_r0x000a0674:
  do {
    water_towers_0776();
    p_int_val_27[-8] = p_int_val_27[-6];
    p_int_val_27[-7] = p_int_val_27[-5];
    while( true ) {
      p_byte_val_3 = *(byte **)(p_int_val_27 + -0xe);
      p_int_val_27[-0xe] = p_int_val_27[-0xe] + 1;
      is_valid_10 = *p_byte_val_3;
      *(byte *)(p_int_val_27 + -0xc) = is_valid_10;
      if (is_valid_10 != 0xff) break;
      water_towers_0776();
LAB_a000_05cb:
      water_towers_071e();
      p_byte_val_3 = *(byte **)(p_int_val_27 + -0xe);
      p_int_val_27[-0xe] = p_int_val_27[-0xe] + 1;
      is_valid_10 = *p_byte_val_3;
      *(byte *)(p_int_val_27 + -0xc) = is_valid_10;
      if (is_valid_10 == 0xff) {
        return (byte *)0xff;
      }
      word_val_14 = (undefined2)((ulong)*(undefined4 *)(p_int_val_27 + -0x10) >> 0x10);
      p_byte_val_15 = (byte *)((int)*(undefined4 *)(p_int_val_27 + -0x10) + (uint)is_valid_10);
      is_valid_10 = *p_byte_val_15;
      is_valid_5 = *(byte *)((int)p_int_val_27 + -0x17);
      is_valid_19 = *(byte *)(p_int_val_27 + -0xb);
      p_int_val_27[-4] = (int)(char)is_valid_5;
      coord_val_17 = (int)((uint)is_valid_10 << (is_valid_5 & 0x1f)) >> (is_valid_19 & 0x1f);
      p_int_val_27[-8] = coord_val_17;
      p_int_val_27[-10] = coord_val_17;
      is_valid_10 = p_byte_val_15[1];
      p_int_val_27[-3] = (int)(char)is_valid_19;
      coord_val_17 = (int)((uint)is_valid_10 << ((byte)p_int_val_27[-4] & 0x1f)) >> ((byte)p_int_val_27[-3] & 0x1f);
      p_int_val_27[-7] = coord_val_17;
      p_int_val_27[-9] = coord_val_17;
    }
    word_val_14 = (undefined2)((ulong)*(undefined4 *)(p_int_val_27 + -0x10) >> 0x10);
    p_byte_val_15 = (byte *)((int)*(undefined4 *)(p_int_val_27 + -0x10) + (uint)is_valid_10);
    is_valid_10 = *p_byte_val_15;
    is_valid_5 = *(byte *)((int)p_int_val_27 + -0x17);
    is_valid_19 = *(byte *)(p_int_val_27 + -0xb);
    p_int_val_27[-2] = (int)(char)is_valid_5;
    p_int_val_27[-6] = (int)((uint)is_valid_10 << (is_valid_5 & 0x1f)) >> (is_valid_19 & 0x1f);
    is_valid_10 = p_byte_val_15[1];
    p_int_val_27[-1] = (int)(char)is_valid_19;
    p_int_val_27[-5] = (int)((uint)is_valid_10 << ((byte)p_int_val_27[-2] & 0x1f)) >> ((byte)p_int_val_27[-1] & 0x1f);
  } while( true );
code_r0x000af618:
  do {
    coord_val_28 = coord_val_17 + -0x66a8 + word_val_23;
    coord_val_17 = *(int *)(coord_val_28 + 4);
    p_int_val_27[-0x40] = coord_val_17;
    coord_val_28 = *(int *)(coord_val_28 + 6);
    p_int_val_27[-0x3f] = coord_val_28;
    p_int_val_27[-0x38] = *(int *)(coord_val_17 * 0x80 + 0x5958 + coord_val_28 * 2);
    while( true ) {
      p_int_val_27[-0x36] = p_int_val_27[-0x36] + 1;
      coord_val_17 = p_int_val_27[-0x36];
      if (0x1f < coord_val_17) {
        p_byte_val_15 = (byte *)p_int_val_27[-0x40];
        if ((p_byte_val_15 == (byte *)*(int *)0xcc44) &&
           (p_byte_val_15 = (byte *)p_int_val_27[-0x3f], p_byte_val_15 == (byte *)*(int *)0xcc46)) {
          *(undefined2 *)0xa3d8 = 4;
        }
        return p_byte_val_15;
      }
      p_int_val_27[-0x3c] = 0;
      coord_val_17 = *(int *)(*(int *)0xcc3e * 0x300 + coord_val_17 * 0x18 + -0x66a4);
      if (-1 < coord_val_17) break;
      p_int_val_27[-0x37] = 0;
      word_val_23 = func_0x000a1e31();
      p_int_val_27[-0x41] = word_val_23;
      if ((((0 < p_int_val_27[-0x40]) && ((word_val_23 & 0x40) != 0)) &&
          (*(int *)((p_int_val_27[-0x40] + -1) * 0x80 + 0x5958 + p_int_val_27[-0x3f] * 2) < p_int_val_27[-0x38]))
         && (-1 < *(int *)((p_int_val_27[-0x40] + -1) * 0x80 + 0x5958 + p_int_val_27[-0x3f] * 2))) {
        if ((p_int_val_27[-0x3b] == -1) && (p_int_val_27[-0x3a] == 0)) {
          p_int_val_27[-0x3c] = 1;
        }
        else {
          p_int_val_27[-0x3c] = 0;
        }
        coord_val_17 = p_int_val_27[-0x40];
        p_int_val_27[-0x3e] = coord_val_17 + -1;
        coord_val_28 = p_int_val_27[-0x3f];
        p_int_val_27[-0x3d] = coord_val_28;
        p_int_val_27[-0x3b] = -1;
        p_int_val_27[-0x3a] = 0;
        p_int_val_27[-0x39] = 6;
        p_int_val_27[-0x38] = *(int *)((coord_val_17 + -1) * 0x80 + 0x5958 + coord_val_28 * 2);
        p_int_val_27[-0x37] = 1;
      }
      if (((p_int_val_27[-0x40] < 0x3f) && ((*(byte *)(p_int_val_27 + -0x41) & 4) != 0)) &&
         ((*(int *)((p_int_val_27[-0x40] + 1) * 0x80 + 0x5958 + p_int_val_27[-0x3f] * 2) < p_int_val_27[-0x38] &&
          (-1 < *(int *)((p_int_val_27[-0x40] + 1) * 0x80 + 0x5958 + p_int_val_27[-0x3f] * 2))))) {
        if ((p_int_val_27[-0x3b] == 1) && (p_int_val_27[-0x3a] == 0)) {
          p_int_val_27[-0x3c] = 1;
        }
        else {
          p_int_val_27[-0x3c] = 0;
        }
        coord_val_17 = p_int_val_27[-0x40];
        p_int_val_27[-0x3e] = coord_val_17 + 1;
        coord_val_28 = p_int_val_27[-0x3f];
        p_int_val_27[-0x3d] = coord_val_28;
        p_int_val_27[-0x3b] = 1;
        p_int_val_27[-0x3a] = 0;
        p_int_val_27[-0x39] = 2;
        p_int_val_27[-0x38] = *(int *)((coord_val_17 + 1) * 0x80 + 0x5958 + coord_val_28 * 2);
        p_int_val_27[-0x37] = 1;
      }
      if ((((0 < p_int_val_27[-0x3f]) && ((*(byte *)(p_int_val_27 + -0x41) & 1) != 0)) &&
          (*(int *)(p_int_val_27[-0x40] * 0x80 + 0x5958 + (p_int_val_27[-0x3f] + -1) * 2) < p_int_val_27[-0x38]))
         && (-1 < *(int *)(p_int_val_27[-0x40] * 0x80 + 0x5958 + (p_int_val_27[-0x3f] + -1) * 2))) {
        if ((p_int_val_27[-0x3b] == 0) && (p_int_val_27[-0x3a] == -1)) {
          p_int_val_27[-0x3c] = 1;
        }
        else {
          p_int_val_27[-0x3c] = 0;
        }
        p_int_val_27[-0x3b] = 0;
        p_int_val_27[-0x3a] = -1;
        coord_val_17 = p_int_val_27[-0x40];
        p_int_val_27[-0x3e] = coord_val_17;
        coord_val_28 = p_int_val_27[-0x3f];
        p_int_val_27[-0x3d] = coord_val_28 + -1;
        p_int_val_27[-0x39] = 0;
        p_int_val_27[-0x38] = *(int *)(coord_val_17 * 0x80 + 0x5958 + (coord_val_28 + -1) * 2);
        p_int_val_27[-0x37] = 1;
      }
      if (((p_int_val_27[-0x3f] < 0x3f) && ((*(byte *)(p_int_val_27 + -0x41) & 0x10) != 0)) &&
         ((*(int *)(p_int_val_27[-0x40] * 0x80 + 0x5958 + (p_int_val_27[-0x3f] + 1) * 2) < p_int_val_27[-0x38] &&
          (-1 < *(int *)(p_int_val_27[-0x40] * 0x80 + 0x5958 + (p_int_val_27[-0x3f] + 1) * 2))))) {
        if ((p_int_val_27[-0x3b] == 0) && (p_int_val_27[-0x3a] == 1)) {
          p_int_val_27[-0x3c] = 1;
        }
        else {
          p_int_val_27[-0x3c] = 0;
        }
        coord_val_17 = p_int_val_27[-0x40];
        p_int_val_27[-0x3e] = coord_val_17;
        coord_val_28 = p_int_val_27[-0x3f];
        p_int_val_27[-0x3d] = coord_val_28 + 1;
        p_int_val_27[-0x3b] = 0;
        p_int_val_27[-0x3a] = 1;
        p_int_val_27[-0x39] = 4;
        p_int_val_27[-0x38] = *(int *)(coord_val_17 * 0x80 + 0x5958 + (coord_val_28 + 1) * 2);
        p_int_val_27[-0x37] = 1;
      }
      if ((((0 < p_int_val_27[-0x40]) && (0 < p_int_val_27[-0x3f])) &&
          ((*(byte *)(p_int_val_27 + -0x41) & 0x80) != 0)) &&
         ((*(int *)((p_int_val_27[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_27[-0x3f] + -1) * 2) <
           p_int_val_27[-0x38] &&
          (-1 < *(int *)((p_int_val_27[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_27[-0x3f] + -1) * 2))))) {
        if ((p_int_val_27[-0x3b] == -1) && (p_int_val_27[-0x3a] == -1)) {
          p_int_val_27[-0x3c] = 1;
        }
        else {
          p_int_val_27[-0x3c] = 0;
        }
        coord_val_17 = p_int_val_27[-0x40];
        p_int_val_27[-0x3e] = coord_val_17 + -1;
        coord_val_28 = p_int_val_27[-0x3f];
        p_int_val_27[-0x3d] = coord_val_28 + -1;
        p_int_val_27[-0x3b] = -1;
        p_int_val_27[-0x3a] = -1;
        p_int_val_27[-0x39] = 7;
        p_int_val_27[-0x38] = *(int *)((coord_val_17 + -1) * 0x80 + 0x5958 + (coord_val_28 + -1) * 2);
        p_int_val_27[-0x37] = 1;
      }
      if (((0 < p_int_val_27[-0x40]) && (p_int_val_27[-0x3f] < 0x3f)) &&
         (((*(byte *)(p_int_val_27 + -0x41) & 0x20) != 0 &&
          ((*(int *)((p_int_val_27[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_27[-0x3f] + 1) * 2) <
            p_int_val_27[-0x38] &&
           (-1 < *(int *)((p_int_val_27[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_27[-0x3f] + 1) * 2))))))) {
        if ((p_int_val_27[-0x3b] == -1) && (p_int_val_27[-0x3a] == 1)) {
          p_int_val_27[-0x3c] = 1;
        }
        else {
          p_int_val_27[-0x3c] = 0;
        }
        coord_val_17 = p_int_val_27[-0x40];
        p_int_val_27[-0x3e] = coord_val_17 + -1;
        coord_val_28 = p_int_val_27[-0x3f];
        p_int_val_27[-0x3d] = coord_val_28 + 1;
        p_int_val_27[-0x3b] = -1;
        p_int_val_27[-0x3a] = 1;
        p_int_val_27[-0x39] = 5;
        p_int_val_27[-0x38] = *(int *)((coord_val_17 + -1) * 0x80 + 0x5958 + (coord_val_28 + 1) * 2);
        p_int_val_27[-0x37] = 1;
      }
      if ((((p_int_val_27[-0x40] < 0x3f) && (0 < p_int_val_27[-0x3f])) &&
          ((*(byte *)(p_int_val_27 + -0x41) & 2) != 0)) &&
         ((*(int *)((p_int_val_27[-0x40] + 1) * 0x80 + 0x5958 + (p_int_val_27[-0x3f] + -1) * 2) <
           p_int_val_27[-0x38] &&
          (-1 < *(int *)((p_int_val_27[-0x40] + 1) * 0x80 + 0x5958 + (p_int_val_27[-0x3f] + -1) * 2))))) {
        if ((p_int_val_27[-0x3b] == 1) && (p_int_val_27[-0x3a] == -1)) {
          p_int_val_27[-0x3c] = 1;
        }
        else {
          p_int_val_27[-0x3c] = 0;
        }
        coord_val_17 = p_int_val_27[-0x40];
        p_int_val_27[-0x3e] = coord_val_17 + 1;
        coord_val_28 = p_int_val_27[-0x3f];
        p_int_val_27[-0x3d] = coord_val_28 + -1;
        p_int_val_27[-0x3b] = 1;
        p_int_val_27[-0x3a] = -1;
        p_int_val_27[-0x39] = 1;
        p_int_val_27[-0x38] = *(int *)((coord_val_17 + 1) * 0x80 + 0x5958 + (coord_val_28 + -1) * 2);
        p_int_val_27[-0x37] = 1;
      }
      p_byte_val_15 = (byte *)p_int_val_27[-0x40];
      if ((((int)p_byte_val_15 < 0x3f) && (p_int_val_27[-0x3f] < 0x3f)) &&
         (((*(byte *)(p_int_val_27 + -0x41) & 8) != 0 &&
          ((p_byte_val_15 = (byte *)*(int *)((int)(p_byte_val_15 + 1) * 0x80 + 0x5958 + (p_int_val_27[-0x3f] + 1) * 2
                                      ), (int)p_byte_val_15 < p_int_val_27[-0x38] &&
           (p_byte_val_15 = (byte *)((p_int_val_27[-0x3f] + 1) * 2),
           -1 < *(int *)(p_byte_val_15 + (p_int_val_27[-0x40] + 1) * 0x80 + 0x5958))))))) {
        if ((p_int_val_27[-0x3b] == 1) && (p_int_val_27[-0x3a] == 1)) {
          p_int_val_27[-0x3c] = 1;
        }
        else {
          p_int_val_27[-0x3c] = 0;
        }
        coord_val_17 = p_int_val_27[-0x40];
        p_int_val_27[-0x3e] = coord_val_17 + 1;
        coord_val_28 = p_int_val_27[-0x3f];
        p_int_val_27[-0x3d] = coord_val_28 + 1;
        p_int_val_27[-0x3b] = 1;
        p_int_val_27[-0x3a] = 1;
        p_int_val_27[-0x39] = 3;
        p_byte_val_15 = (byte *)*(int *)((coord_val_17 + 1) * 0x80 + 0x5958 + (coord_val_28 + 1) * 2);
        p_int_val_27[-0x38] = (int)p_byte_val_15;
        p_int_val_27[-0x37] = 1;
      }
      if (-1 < p_int_val_27[-0x3e]) {
        if (p_int_val_27[-0x3c] != 0) {
          p_int_val_27[-0x36] = p_int_val_27[-0x36] + -1;
        }
        coord_val_17 = p_int_val_27[-0x3e];
        coord_val_28 = p_int_val_27[-0x36];
        p_int_val_27[-1] = coord_val_28 * 0x18;
        *(int *)(*(int *)0xcc3e * 0x300 + coord_val_28 * 0x18 + -0x66a4) = coord_val_17;
        *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_27[-1] + -0x66a2) = p_int_val_27[-0x3d];
        *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_27[-1] + -0x6698) = p_int_val_27[-0x39];
        *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_27[-1] + -0x669c) = p_int_val_27[-0x38];
        p_int_val_35 = (int *)(p_int_val_27[-0x3e] * 0x80 + 0x7958 + p_int_val_27[-0x3d] * 2);
        *p_int_val_35 = *p_int_val_35 + 1;
        p_byte_val_15 = (byte *)p_int_val_27[-0x3e];
        if ((p_byte_val_15 == (byte *)*(int *)0xcc44) &&
           (p_byte_val_15 = (byte *)p_int_val_27[-0x3d], p_byte_val_15 == (byte *)*(int *)0xcc46)) {
          *(undefined2 *)0xa3d8 = 4;
        }
        return p_byte_val_15;
      }
      if (p_int_val_27[-0x37] == 0) {
        *(undefined2 *)0xa3d8 = 1;
        return p_byte_val_15;
      }
      if (p_int_val_27[-0x37] == 0) {
        *(undefined2 *)0xa3d8 = 1;
      }
    }
    coord_val_17 = coord_val_17 - p_int_val_27[-0x40];
    p_int_val_27[-0x3b] = coord_val_17;
    if (0 < coord_val_17) {
      p_int_val_27[-0x3b] = 1;
    }
    if (p_int_val_27[-0x3b] < 0) {
      p_int_val_27[-0x3b] = -1;
    }
    coord_val_17 = *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_27[-0x36] * 0x18 + -0x66a2) - p_int_val_27[-0x3f];
    p_int_val_27[-0x3a] = coord_val_17;
    if (0 < coord_val_17) {
      p_int_val_27[-0x3a] = 1;
    }
    if (p_int_val_27[-0x3a] < 0) {
      p_int_val_27[-0x3a] = -1;
    }
    word_val_23 = p_int_val_27[-0x36] * 0x18;
    coord_val_17 = *(int *)0xcc3e * 0x300;
  } while( true );
LAB_9000_c1e8:
  if (coord_val_17 < 0x2a) {
    p_int_val_27[-0x11] = coord_val_17 * 2;
    func_0x000166d9();
    coord_val_28 = func_0x000190b0();
    if (coord_val_28 != 0) {
      word_val_14 = func_0x000190b0();
      *(undefined2 *)(p_int_val_27[-0x11] + 0x774) = word_val_14;
      coord_val_28 = func_0x000190b0();
      if (coord_val_28 == 0) {
        func_0x000190b0();
        *(undefined2 *)(p_int_val_27[-0x11] + 0x6cc) = 1;
      }
    }
    p_int_val_27[-0x10] = coord_val_17 * 2;
    p_int_val_27[-0xf] = coord_val_17 * 2 + 0x94;
    p_int_val_27[-0xe] = 0x2187;
    func_0x000166d9();
    func_0x000163ba();
    coord_val_28 = p_int_val_27[-0x10];
    p_int_val_27[-0xd] = 0x34b3;
    p_int_val_27[-0xc] = coord_val_28 + 0x7c8;
    func_0x000163ba();
    p_int_val_22 = (int *)p_int_val_27[-0xc];
    if (*p_int_val_22 != -1) {
      *p_int_val_22 = *p_int_val_22 - iRam00035354;
      *p_int_val_22 = *p_int_val_22 - *(int *)p_int_val_27[-0xf];
      p_profile_data = (int *)(coord_val_17 * 0x10 + -0x4258);
      if (*p_profile_data == 2) {
        coord_val_28 = p_int_val_27[-0xd];
        *p_int_val_22 = *p_int_val_22 + -0x2c;
        *p_int_val_22 = *p_int_val_22 >> 4;
      }
      else {
        if (*(int *)(coord_val_17 * 0x10 + -0x4258) != 4) {
          reg_ax_in = (byte *)(coord_val_17 << 1);
          coord_val_28 = 0x34b3;
          goto code_r0x0009c383;
        }
        p_int_val_22 = (int *)(coord_val_17 * 2 + 0x7c8);
        p_int_val_35 = p_int_val_22;
        *p_int_val_35 = *p_int_val_35 + -0x16;
        p_int_val_35 = p_int_val_22;
        *p_int_val_35 = *p_int_val_35 >> 4;
      }
    }
  }
  else {
    func_0x000166d9();
    func_0x00018942();
    func_0x00018942();
    func_0x00018942();
    func_0x00018942();
    p_int_val_29 = p_int_val_27;
    saved_reg_ss = saved_reg_si;
code_r0x0009c401:
    saved_reg_si = saved_reg_ss;
    p_int_val_27 = p_int_val_29;
    coord_val_28 = 0;
    while (p_int_val_35 = (int *)CONCAT22(coord_val_28,p_profile_data), coord_val_28 < 0x10) {
      coord_val_17 = 0x2187;
      p_stack_char_2a = (char *)(coord_val_28 * 2 + 0x34);
      p_int_val_27[-0xb] = coord_val_28 * 2;
code_r0x0009c426:
      p_profile_data = (int *)p_int_val_35;
      p_int_val_27[-10] = (int)p_stack_char_2a;
      p_int_val_27[-9] = coord_val_17;
      func_0x000166d9();
      word_val_14 = func_0x000190b0();
      *(undefined2 *)(p_int_val_27[-0xb] + 0x68c) = word_val_14;
      func_0x000166d9();
      word_val_14 = func_0x000190b0();
      *(undefined2 *)(p_int_val_27[-0xb] + 0x6ac) = word_val_14;
      coord_val_28 = (int)((ulong)p_int_val_35 >> 0x10) + 1;
    }
    for (coord_val_17 = 0; coord_val_17 < 0x20; coord_val_17 = coord_val_17 + 1) {
      p_int_val_27[-8] = coord_val_17 * 2;
      p_int_val_27[-7] = coord_val_17 * 2 + 0x54;
      p_int_val_27[-6] = 0x2187;
      func_0x000166d9();
      word_val_14 = func_0x000190b0();
      *(undefined2 *)(p_int_val_27[-8] + 0x64c) = word_val_14;
      func_0x000166d9();
      word_val_14 = func_0x000190b0();
      *(undefined2 *)(p_int_val_27[-8] + 0x66c) = word_val_14;
    }
    func_0x000166d9();
    func_0x000163ba();
    func_0x000163ba();
    func_0x0000caa8();
    func_0x000166d9();
    word_val_23 = 0x12;
    func_0x000163ba();
    func_0x000166d9();
    func_0x000163ba();
    reg_ax_in = (byte *)0x2187;
    word_val_20 = iRam0002195e - 3;
    if (0xc < word_val_20) {
      func_0x000163ba();
      func_0x000163ba();
      func_0x000163ba();
      func_0x000163ba();
      func_0x000163ba();
      uRam00021222 = func_0x000190b0();
      func_0x000190b0();
      uRam00021224 = func_0x000190b0();
      uRam00021228 = func_0x000190b0();
      func_0x000190b0();
      uRam00021226 = func_0x000190b0();
      is_valid_10 = (undefined1 *)0xfffb < &stack_ptr_ffe2;
      p_char_cursor_6 = (code *)swi(0x3f);
      (*p_char_cursor_6)();
      *(int *)((int)p_int_val_27 + (int)p_profile_data) =
           (*(int *)((int)p_int_val_27 + (int)p_profile_data) - coord_val_17) - (uint)is_valid_10;
      func_0x000166d9();
      func_0x000163ba();
      func_0x00015e76();
      long_accum_33 = func_0x00015f34();
      p_int_val_27[-0x45] = (int)((ulong)long_accum_33 >> 0x10);
      p_int_val_27[-0x46] = (int)long_accum_33;
      if (long_accum_33 != 0) {
        func_0x000163ba();
        func_0x00015e76();
        iRam00035170 = -1;
        iRam00035172 = -1;
        iRam00035174 = 0;
        iRam00035176 = 0;
        for (coord_val_17 = 0; coord_val_17 < 0x80; coord_val_17 = coord_val_17 + 1) {
          coord_val_28 = coord_val_17 * 8;
          char_code_11 = *(char *)(coord_val_28 + -0x15b2);
          p_int_val_27[-4] = 0x24bd;
          if (char_code_11 == '\b') {
            if (iRam00035174 == 0) {
              iRam00035170 = (int)*(char *)(coord_val_28 + -0x15b8);
              iRam00035172 = (int)*(char *)(coord_val_28 + -0x15b7);
            }
            if (*(char *)(coord_val_17 * 8 + -0x15b1) == '\x02') {
              iRam00035174 = iRam00035174 + 1;
            }
            else {
              iRam00035176 = iRam00035176 + 1;
            }
          }
        }
      }
      iRam0003517a = 0;
      for (coord_val_17 = 0; coord_val_17 < 0x10; coord_val_17 = coord_val_17 + 1) {
        p_int_val_22 = (int *)(coord_val_17 * 0x74);
        coord_val_28 = *p_int_val_22;
        p_int_val_27[-2] = 0x200e;
        if (((coord_val_28 != 0) && (p_int_val_22[4] == iRam00035170)) && (p_int_val_22[5] == iRam00035172)) {
          iRam0003517a = coord_val_17;
        }
      }
      p_int_val_27[-1] = iRam00035174 + iRam00035176;
      if (iRam00035174 + iRam00035176 < 1) {
        p_byte_val_15 = (byte *)0x34b3;
        pbRam00035178 = (byte *)0x0;
      }
      else {
        p_byte_val_15 = (byte *)((iRam00035174 * 100) / p_int_val_27[-1]);
        pbRam00035178 = p_byte_val_15;
      }
      return p_byte_val_15;
    }
    p_byte_val_15 = (byte *)(word_val_20 * 2);
    coord_val_28 = reg_dx_ret;
    p_int_val_22 = p_int_val_27;
    saved_reg_ss = saved_reg_si;
    switch(word_val_20) {
    case 0:
      goto code_r0x00098cec;
    case 1:
      func_0x00014b08();
      func_0x00013a58();
      func_0x00014b08();
      func_0x00014b08();
      func_0x00014b08();
      func_0x00013a58();
      func_0x00014b08();
      func_0x00014b08();
      func_0x00014b08();
      func_0x00013a58();
      func_0x00014b08();
      func_0x00014b08();
      p_byte_val_15 = (byte *)func_0x00014527();
      return p_byte_val_15;
    case 2:
      *(char *)0x478b = *(char *)0x478b + '!' + ((int)word_val_20 < 0);
      goto code_r0x00090492;
    case 3:
      goto code_r0x0009ce00;
    case 4:
      p_char_cursor_2 = (char *)((int)p_int_val_27 + coord_val_17 + 0xdf8);
      char_code_11 = *p_char_cursor_2;
      *p_char_cursor_2 = *p_char_cursor_2 + '\x01';
      is_valid_30 = *p_char_cursor_2 < '\0';
      is_valid_31 = SCARRY1(char_code_11,'\x01');
      while (is_valid_31 != is_valid_30) {
        word_val_34 = func_0x0000f40e();
        coord_val_17 = p_int_val_27[-1];
        *(undefined2 *)(coord_val_17 * 4 + 0x60e) = (int)((ulong)word_val_34 >> 0x10);
        *(undefined2 *)(coord_val_17 * 4 + 0x60c) = (int)word_val_34;
        p_int_val_27[-1] = p_int_val_27[-1] + 1;
LAB_9000_8017:
        is_valid_30 = p_int_val_27[-1] + -0xd < 0;
        is_valid_31 = SBORROW2(p_int_val_27[-1],0xd);
      }
      p_byte_val_15 = (byte *)func_0x0000f7e2();
      return p_byte_val_15;
    case 5:
      goto code_r0x00091fe4;
    case 6:
      goto code_r0x0009468e;
    case 7:
      goto code_r0x00098b26;
    case 8:
      goto code_r0x0009e85e;
    case 9:
code_r0x0009c383:
      (reg_ax_in + 0x7c8)[0] = 0xff;
      (reg_ax_in + 0x7c8)[1] = 0xff;
      break;
    case 10:
      func_0x0000f7e2();
      func_0x0000f7e2();
      func_0x0000f7e2();
      do {
        coord_val_17 = func_0x000084bc();
      } while (coord_val_17 != 0);
      return (byte *)0x0;
    case 0xb:
      func_0x0000f7e2();
      func_0x0000f7e2();
      f16_falcon_088b();
      p_byte_val_15 = (byte *)func_0x0000f7e2();
      return p_byte_val_15;
    case 0xc:
      *(uint *)((int)p_int_val_27 + 0x26c1) = *(uint *)((int)p_int_val_27 + 0x26c1) & word_val_23;
      func_0x0000f7e2();
      p_byte_val_15 = (byte *)func_0x0000f7e2();
      return p_byte_val_15;
    }
  }
  coord_val_17 = coord_val_17 + 1;
  goto LAB_9000_c1e8;
code_r0x00091fe4:
  do {
    out(coord_val_28 + 0xf8,**(undefined1 **)(p_int_val_27 + -0x14));
    p_int_val_27[-0x14] = p_int_val_27[-0x14] + 1;
    word_val_34 = func_0x000182f0();
    p_int_val_27[-1] = (int)((ulong)word_val_34 >> 0x10);
    p_int_val_27[-2] = (int)word_val_34;
    do {
      do {
        if ((p_int_val_27[-0x1f] == saved_reg_si &&
             (undefined1 *)p_int_val_27[-0x20] == (undefined1 *)((int)p_int_val_27 + -0x4b)) &&
           (p_int_val_27[-0x13] == saved_reg_si &&
            (undefined1 *)p_int_val_27[-0x14] == (undefined1 *)((int)p_int_val_27 + -0x33))) {
          p_int_val_27[-0xe] = 1;
        }
        word_val_34 = func_0x000182f0();
        word_val_23 = (uint)word_val_34 - p_int_val_27[-4];
        coord_val_17 = ((int)((ulong)word_val_34 >> 0x10) - p_int_val_27[-3]) -
                 (uint)((uint)word_val_34 < (uint)p_int_val_27[-4]);
        p_int_val_27[-5] = coord_val_17;
        p_int_val_27[-6] = word_val_23;
        if ((-1 < coord_val_17) && ((0 < coord_val_17 || (3000 < word_val_23)))) {
          p_int_val_27[-0xf] = 1;
        }
        coord_val_17 = func_0x00018346();
        if (coord_val_17 != 0) {
          p_int_val_27[-0xf] = 2;
          coord_val_17 = func_0x00018346();
          p_int_val_27[-9] = coord_val_17;
        }
        if ((p_int_val_27[-0xf] != 0) || (p_int_val_27[-0xe] != 0)) {
          func_0x0000f7e2();
          if (p_int_val_27[-0xf] == 1) {
            if ((p_int_val_27[-5] < 0) || ((p_int_val_27[-5] < 1 && ((uint)p_int_val_27[-6] < 3000)))) {
              func_0x0000f7e2();
            }
            else {
              func_0x0000f7e2();
            }
            return (byte *)0x1;
          }
          if (p_int_val_27[-0xf] != 2) {
            *(undefined1 *)(p_int_val_27 + -0x12) = 0;
            p_int_val_27[-0x10] = 0;
            while ((uint)p_int_val_27[-0x10] < 8) {
              *(char *)(p_int_val_27 + -0x12) =
                   (char)p_int_val_27[-0x12] + *(char *)((int)p_int_val_27 + p_int_val_27[-0x10] + -0x54);
              p_int_val_27[-0x10] = p_int_val_27[-0x10] + 1;
            }
            if ((char)p_int_val_27[-0x26] == (char)p_int_val_27[-0x12]) {
              if ((uint)*(byte *)(p_int_val_27 + -0x2a) != *(uint *)0x8e48) {
                if (*(uint *)0x8e4a < (uint)*(byte *)((int)p_int_val_27 + -0x53)) {
                  *(uint *)0x8e4a = (uint)*(byte *)((int)p_int_val_27 + -0x53);
                  f16_falcon_1644();
                }
                if (*(uint *)0x8e4c < (uint)*(byte *)(p_int_val_27 + -0x29)) {
                  *(uint *)0x8e4c = (uint)*(byte *)(p_int_val_27 + -0x29);
                  func_0x0000f7e2();
                }
                if ((uint)*(byte *)((int)p_int_val_27 + -0x51) < *(uint *)0x8e4e) {
                  *(uint *)0x8e4e = (uint)*(byte *)((int)p_int_val_27 + -0x51);
                  f16_falcon_1b24();
                }
                word_val_23 = (uint)*(byte *)(p_int_val_27 + -0x27);
                word_val_20 = 0;
                coord_val_17 = 8;
                do {
                  is_valid_30 = (int)word_val_23 < 0;
                  word_val_23 = word_val_23 * 2;
                  word_val_20 = word_val_20 << 1 | (uint)is_valid_30;
                  coord_val_17 = coord_val_17 + -1;
                } while (coord_val_17 != 0);
                word_val_21 = (uint)*(byte *)(p_int_val_27 + -0x28);
                coord_val_17 = 0x18;
                word_val_18 = 0;
                do {
                  is_valid_30 = (int)word_val_21 < 0;
                  word_val_21 = word_val_21 * 2;
                  word_val_18 = word_val_18 << 1 | (uint)is_valid_30;
                  coord_val_17 = coord_val_17 + -1;
                } while (coord_val_17 != 0);
                is_valid_10 = *(byte *)((int)p_int_val_27 + -0x4d);
                p_int_val_27[-7] = word_val_20 + word_val_18 + *(byte *)((int)p_int_val_27 + -0x4f) +
                              (uint)CARRY2(word_val_23,word_val_21) +
                              (uint)CARRY2(word_val_23 + word_val_21,(uint)is_valid_10);
                p_int_val_27[-8] = word_val_23 + word_val_21 + (uint)is_valid_10;
                if ((*(int *)0x8e38 < 1) && ((*(int *)0x8e38 < 0 || (*(uint *)0x8e36 < 0x1c20)))) {
                  p_int_val_27[-0xd] = 4;
                }
                else {
                  coord_val_17 = *(int *)0x8e38;
                  if ((coord_val_17 < 0) ||
                     (((coord_val_17 < 1 && (*(uint *)0x8e36 < 0x3840)) ||
                      ((0 < coord_val_17 && ((1 < coord_val_17 || (0x355f < *(uint *)0x8e36)))))))) {
                    p_int_val_27[-0xd] = 3;
                  }
                  else {
                    coord_val_17 = *(int *)0x8e38;
                    if (((coord_val_17 < 0) || ((coord_val_17 < 1 && (*(uint *)0x8e36 < 0x5460)))) ||
                       ((0 < coord_val_17 && ((1 < coord_val_17 || (0x193f < *(uint *)0x8e36)))))) {
                      p_int_val_27[-0xd] = 2;
                    }
                    else {
                      coord_val_17 = *(int *)0x8e38;
                      if (((coord_val_17 < 0) || ((coord_val_17 < 1 && (*(uint *)0x8e36 < 0x7080)))) ||
                         ((-1 < coord_val_17 && ((0 < coord_val_17 || (0xfd1f < *(uint *)0x8e36)))))) {
                        p_int_val_27[-0xd] = 1;
                      }
                    }
                  }
                }
                if ((p_int_val_27[-7] < 1) && ((p_int_val_27[-7] < 0 || ((uint)p_int_val_27[-8] < 0x1c20)))) {
                  p_int_val_27[-0xc] = 4;
                }
                else {
                  coord_val_17 = p_int_val_27[-7];
                  if ((coord_val_17 < 0) ||
                     (((coord_val_17 < 1 && ((uint)p_int_val_27[-8] < 0x3840)) ||
                      ((0 < coord_val_17 && ((1 < coord_val_17 || (0x355f < (uint)p_int_val_27[-8])))))))) {
                    p_int_val_27[-0xc] = 3;
                  }
                  else {
                    coord_val_17 = p_int_val_27[-7];
                    if (((coord_val_17 < 0) || ((coord_val_17 < 1 && ((uint)p_int_val_27[-8] < 0x5460)))) ||
                       ((0 < coord_val_17 && ((1 < coord_val_17 || (0x193f < (uint)p_int_val_27[-8])))))) {
                      p_int_val_27[-0xc] = 2;
                    }
                    else {
                      coord_val_17 = p_int_val_27[-7];
                      if (((coord_val_17 < 0) || ((coord_val_17 < 1 && ((uint)p_int_val_27[-8] < 0x7080)))) ||
                         ((-1 < coord_val_17 && ((0 < coord_val_17 || (0xfd1f < (uint)p_int_val_27[-8])))))) {
                        p_int_val_27[-0xc] = 1;
                      }
                    }
                  }
                }
                if ((uint)p_int_val_27[-0xd] < (uint)p_int_val_27[-0xc]) {
                  coord_val_17 = p_int_val_27[-8];
                  *(int *)0x8e38 = p_int_val_27[-7];
                  *(int *)0x8e36 = coord_val_17;
                }
                else if (p_int_val_27[-0xd] == p_int_val_27[-0xc]) {
                  coord_val_17 = p_int_val_27[-7];
                  word_val_23 = p_int_val_27[-8];
                  if ((coord_val_17 <= *(int *)0x8e38) &&
                     ((coord_val_17 < *(int *)0x8e38 || (word_val_23 < *(uint *)0x8e36)))) {
                    *(int *)0x8e38 = coord_val_17;
                    *(uint *)0x8e36 = word_val_23;
                  }
                }
                VSEG_31_far_282F();
                func_0x0000f7e2();
                do {
                  coord_val_17 = func_0x000084bc();
                } while (coord_val_17 != 0);
                f16_falcon_32b4();
                func_0x0000f7e2();
                do {
                  coord_val_17 = func_0x000084bc();
                } while (coord_val_17 != 0);
                f16_falcon_32b4();
                return (byte *)0x0;
              }
              if (*(int *)0x8e48 == 0) {
                func_0x0000f7e2();
              }
              else {
                func_0x0000f7e2();
              }
              return (byte *)0x1;
            }
            func_0x0000f7e2();
            return (byte *)0x1;
          }
          func_0x0000f7e2();
          return (byte *)0x1;
        }
LAB_9000_1f52:
        is_valid_10 = in(*(int *)0x8e3c + 0xfd);
        p_int_val_27[-10] = (uint)is_valid_10;
        if ((p_int_val_27[-10] & 1U) == 1) {
          if ((*(byte *)(p_int_val_27 + -10) & 0xe) == 0) {
            is_valid_10 = in(*(int *)0x8e3c + 0xf8);
            p_int_val_27[-0xb] = (uint)is_valid_10;
            if ((p_int_val_27[-0xb] == 0xfe) && (p_int_val_27[-0x11] != 0)) {
              p_int_val_27[-0x11] = p_int_val_27[-0x11] + 1;
              if (10 < (uint)p_int_val_27[-0x11]) {
                p_int_val_27[-0xf] = 1;
              }
            }
            else {
              **(undefined1 **)(p_int_val_27 + -0x20) = (char)p_int_val_27[-0xb];
              p_int_val_27[-0x20] = p_int_val_27[-0x20] + 1;
              p_int_val_27[-0x11] = 0;
            }
          }
          else {
            p_int_val_27[-0xf] = 1;
          }
        }
      } while (((p_int_val_27[-10] & 0x20U) != 0x20) ||
              (p_int_val_27[-0x13] == saved_reg_si &&
               (undefined1 *)p_int_val_27[-0x14] == (undefined1 *)((int)p_int_val_27 + -0x33)));
      word_val_34 = func_0x000182f0();
      is_valid_30 = false;
      if ((int)((ulong)word_val_34 >> 0x10) == p_int_val_27[-1]) {
        is_valid_30 = (int)word_val_34 == p_int_val_27[-2];
      }
    } while (is_valid_30);
    coord_val_28 = *(int *)0x8e3c;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate wing sweep 25-degree aerodynamic drag modifier (far export) (far at 9000:e6e6)
 *
 * Applies wing sweep 25-degree (takeoff/landing low-speed) drag polar curve and lift-induced drag coefficient.
 *
 * @param caller_context Caller execution segment context
 * @param drag_index Current total stores Drag Index (DI)
 * @return void
 */

void stores_calc_sweep_25_drag_penalty(undefined2 caller_context,int drag_index)

{
  if (drag_index == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00014b08(0x9e3,0x1f,0x2c,0x1c,0x2a);
  func_0x00014b08(0x14b0,0x1c,0x2a,0x18,0x23);
  func_0x00014b08(0x14b0,0x18,0x23,0x1b,0x1d);
  func_0x00014b08(0x14b0,0x1b,0x1d,0x2f,0x1c);
  func_0x00014b08(0x14b0,0x2f,0x1c,0x4b,0x29);
  func_0x00014b08(0x14b0,0x4b,0x29,0x45,0x2c);
  func_0x00014b08(0x14b0,0x30,0x2c,0x24,0x24);
  func_0x00014b08(0x14b0,0x24,0x24,0x2f,0x1f);
  func_0x00014b08(0x14b0,0x2f,0x1f,0x3f,0x29);
  func_0x00014b08(0x14b0,0x3f,0x29,0x30,0x2c);
  func_0x00013a58(0x14b0,0x30,0x25);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate wing sweep 25-degree aerodynamic drag modifier (near implementation) (near at 9000:e6e7)
 *
 * Applies wing sweep 25-degree (takeoff/landing low-speed) drag polar curve and lift-induced drag coefficient.
 *
 * @param caller_context Caller execution segment context
 * @param drag_index Current total stores Drag Index (DI)
 * @return void
 */

void stores_calc_sweep_25_drag_penalty_near(undefined2 caller_context,int drag_index)

{
  if (drag_index == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00014b08(0x9e3,0x1f,0x2c,0x1c,0x2a);
  func_0x00014b08(0x14b0,0x1c,0x2a,0x18,0x23);
  func_0x00014b08(0x14b0,0x18,0x23,0x1b,0x1d);
  func_0x00014b08(0x14b0,0x1b,0x1d,0x2f,0x1c);
  func_0x00014b08(0x14b0,0x2f,0x1c,0x4b,0x29);
  func_0x00014b08(0x14b0,0x4b,0x29,0x45,0x2c);
  func_0x00014b08(0x14b0,0x30,0x2c,0x24,0x24);
  func_0x00014b08(0x14b0,0x24,0x24,0x2f,0x1f);
  func_0x00014b08(0x14b0,0x2f,0x1f,0x3f,0x29);
  func_0x00014b08(0x14b0,0x3f,0x29,0x30,0x2c);
  func_0x00013a58(0x14b0,0x30,0x25);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate wing sweep 45-degree aerodynamic drag modifier (far export) (far at 9000:e7ff)
 *
 * Applies wing sweep 45-degree (subsonic cruise/transit) drag polar curve and wave drag modifier.
 *
 * @param caller_context Caller execution segment context
 * @param drag_index Current total stores Drag Index (DI)
 * @return void
 */

void stores_calc_sweep_45_drag_penalty(undefined2 caller_context,int drag_index)

{
  if (drag_index == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00013b0f(0x9e3,0x20,0x23,0x42);
  func_0x00013b0f(0x13a5,0x1f,0x26,0x43);
  func_0x00013b0f(0x13a5,0x1e,0x1f,0x44);
  func_0x00013b0f(0x13a5,0x1d,0x1e,0x45);
  func_0x00013b0f(0x13a5,0x1b,0x1c,0x46);
  func_0x00013b0f(0x13a5,0x1a,0x1b,0x47);
  func_0x00013b0f(0x13a5,0x19,0x19,0x48);
  func_0x00013b0f(0x13a5,0x24,0x29,0x44);
  func_0x00013b0f(0x13a5,0x39,0x3d,0x41);
  func_0x00013b0f(0x13a5,0x34,0x3e,0x42);
  func_0x00013b0f(0x13a5,0x31,0x41,0x43);
  func_0x00013b0f(0x13a5,0x27,0x42,0x44);
  func_0x00013b0f(0x13a5,0x2a,0x43,0x45);
  func_0x00013b0f(0x13a5,0x2c,0x44,0x46);
  func_0x00013b0f(0x13a5,0x2e,0x44,0x47);
  func_0x00013b0f(0x13a5,0x2f,0x44,0x48);
  func_0x00013b0f(0x13a5,0x30,0x44,0x49);
  func_0x00013b0f(0x13a5,0x30,0x44,0x4a);
  func_0x00013b0f(0x13a5,0x32,0x43,0x4b);
  func_0x00013b0f(0x13a5,0x32,0x43,0x4c);
  func_0x00013b0f(0x13a5,0x34,0x43,0x4d);
  func_0x00013b0f(0x13a5,0x36,0x43,0x4e);
  func_0x00013b0f(0x13a5,0x36,0x43,0x4f);
  func_0x00013b0f(0x13a5,0x37,0x41,0x50);
  func_0x00013b0f(0x13a5,0x37,0x3d,0x51);
  func_0x00013b0f(0x13a5,0x38,0x39,0x52);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate wing sweep 45-degree aerodynamic drag modifier (near implementation) (near at 9000:e800)
 *
 * Applies wing sweep 45-degree (subsonic cruise/transit) drag polar curve and wave drag modifier.
 *
 * @param caller_context Caller execution segment context
 * @param drag_index Current total stores Drag Index (DI)
 * @return void
 */

void stores_calc_sweep_45_drag_penalty_near(undefined2 caller_context,int drag_index)

{
  if (drag_index == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00013b0f(0x9e3,0x20,0x23,0x42);
  func_0x00013b0f(0x13a5,0x1f,0x26,0x43);
  func_0x00013b0f(0x13a5,0x1e,0x1f,0x44);
  func_0x00013b0f(0x13a5,0x1d,0x1e,0x45);
  func_0x00013b0f(0x13a5,0x1b,0x1c,0x46);
  func_0x00013b0f(0x13a5,0x1a,0x1b,0x47);
  func_0x00013b0f(0x13a5,0x19,0x19,0x48);
  func_0x00013b0f(0x13a5,0x24,0x29,0x44);
  func_0x00013b0f(0x13a5,0x39,0x3d,0x41);
  func_0x00013b0f(0x13a5,0x34,0x3e,0x42);
  func_0x00013b0f(0x13a5,0x31,0x41,0x43);
  func_0x00013b0f(0x13a5,0x27,0x42,0x44);
  func_0x00013b0f(0x13a5,0x2a,0x43,0x45);
  func_0x00013b0f(0x13a5,0x2c,0x44,0x46);
  func_0x00013b0f(0x13a5,0x2e,0x44,0x47);
  func_0x00013b0f(0x13a5,0x2f,0x44,0x48);
  func_0x00013b0f(0x13a5,0x30,0x44,0x49);
  func_0x00013b0f(0x13a5,0x30,0x44,0x4a);
  func_0x00013b0f(0x13a5,0x32,0x43,0x4b);
  func_0x00013b0f(0x13a5,0x32,0x43,0x4c);
  func_0x00013b0f(0x13a5,0x34,0x43,0x4d);
  func_0x00013b0f(0x13a5,0x36,0x43,0x4e);
  func_0x00013b0f(0x13a5,0x36,0x43,0x4f);
  func_0x00013b0f(0x13a5,0x37,0x41,0x50);
  func_0x00013b0f(0x13a5,0x37,0x3d,0x51);
  func_0x00013b0f(0x13a5,0x38,0x39,0x52);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate wing sweep 67-degree aerodynamic drag modifier (far export) (far at 9000:ea0b)
 *
 * Applies wing sweep 67-degree (supersonic high-speed dash) wave drag polar curve and transonic compressibility penalty.
 *
 * @param caller_context Caller execution segment context
 * @param drag_index Current total stores Drag Index (DI)
 * @return void
 */

void stores_calc_sweep_67_drag_penalty(undefined2 caller_context,int drag_index)

{
  if (drag_index == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00013b0f(0x9e3,0x1f,0x3f,0x70);
  func_0x00014074(0x13a5,0x3f,0x67,0x70);
  ui_main_menu_2156(0x13a5,0x47,0x78,0x40,0x71);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate wing sweep 67-degree aerodynamic drag modifier (near implementation) (near at 9000:ea0c)
 *
 * Applies wing sweep 67-degree (supersonic high-speed dash) wave drag polar curve and transonic compressibility penalty.
 *
 * @param caller_context Caller execution segment context
 * @param drag_index Current total stores Drag Index (DI)
 * @return void
 */

void stores_calc_sweep_67_drag_penalty_near(undefined2 caller_context,int drag_index)

{
  if (drag_index == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00013b0f(0x9e3,0x1f,0x3f,0x70);
  func_0x00014074(0x13a5,0x3f,0x67,0x70);
  ui_main_menu_2156(0x13a5,0x47,0x78,0x40,0x71);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Return maximum permissible Mach limit for stores configuration (far export) (far at 9000:ea6e)
 *
 * Computes maximum authorized operating Mach number based on carriage limits of currently mounted pylon stores and wing sweep angle.
 *
 * @param void
 * @return void
 */

void stores_get_max_permissible_mach(void)

{
  func_0x0000aa4e();
  func_0x00014b08(0x9e3,0x16,0x8c,0x1f,0x95);
  func_0x00014b08(0x14b0,0x1f,0x95,0x17,0x9d);
  func_0x00013b0f(0x14b0,0x1f,0x49,0x95);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Return maximum permissible Mach limit for stores configuration (near implementation) (near at 9000:ea6f)
 *
 * Computes maximum authorized operating Mach number based on carriage limits of currently mounted pylon stores and wing sweep angle.
 *
 * @param void
 * @return void
 */

void stores_get_max_permissible_mach_near(void)

{
  func_0x0000aa4e();
  func_0x00014b08(0x9e3,0x16,0x8c,0x1f,0x95);
  func_0x00014b08(0x14b0,0x1f,0x95,0x17,0x9d);
  func_0x00013b0f(0x14b0,0x1f,0x49,0x95);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate longitudinal Center of Gravity (CG) station (far export) (far at 9000:eac3)
 *
 * Sums all aircraft component mass moments and calculates longitudinal Center of Gravity (CG) expressed as percent Mean Aerodynamic Chord (% MAC).
 *
 * @param caller_context Caller execution segment context
 * @param fuel_state Internal fuel tank quantity in kilograms
 * @return void
 */

void stores_calc_center_of_gravity(undefined2 caller_context,int fuel_state)

{
  int coord_val_1;
  undefined2 word_val_2;
  
  if (fuel_state == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  word_val_2 = 0x9e3;
  for (coord_val_1 = 0x18; coord_val_1 < 0x2f; coord_val_1 = coord_val_1 + 2) {
    func_0x00013a58(word_val_2,coord_val_1,0xba);
    word_val_2 = 0x13a5;
  }
  for (coord_val_1 = 0xb2; coord_val_1 < 0xc3; coord_val_1 = coord_val_1 + 2) {
    func_0x00013a58(word_val_2,0x2e,coord_val_1);
    word_val_2 = 0x13a5;
  }
  for (coord_val_1 = 0x2f; coord_val_1 < 0x46; coord_val_1 = coord_val_1 + 2) {
    func_0x00013a58(word_val_2,coord_val_1,0xc3);
    word_val_2 = 0x13a5;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate longitudinal Center of Gravity (CG) station (near implementation) (near at 9000:eac4)
 *
 * Sums all aircraft component mass moments and calculates longitudinal Center of Gravity (CG) expressed as percent Mean Aerodynamic Chord (% MAC).
 *
 * @param caller_context Caller execution segment context
 * @param fuel_state Internal fuel tank quantity in kilograms
 * @return void
 */

void stores_calc_center_of_gravity_near(undefined2 caller_context,int fuel_state)

{
  int coord_val_1;
  undefined2 word_val_2;
  
  if (fuel_state == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  word_val_2 = 0x9e3;
  for (coord_val_1 = 0x18; coord_val_1 < 0x2f; coord_val_1 = coord_val_1 + 2) {
    func_0x00013a58(word_val_2,coord_val_1,0xba);
    word_val_2 = 0x13a5;
  }
  for (coord_val_1 = 0xb2; coord_val_1 < 0xc3; coord_val_1 = coord_val_1 + 2) {
    func_0x00013a58(word_val_2,0x2e,coord_val_1);
    word_val_2 = 0x13a5;
  }
  for (coord_val_1 = 0x2f; coord_val_1 < 0x46; coord_val_1 = coord_val_1 + 2) {
    func_0x00013a58(word_val_2,coord_val_1,0xc3);
    word_val_2 = 0x13a5;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate pitch trim tab position for balanced flight (far export) (far at 9000:eb41)
 *
 * Computes all-moving tailplane (taileron) pitch trim setting required for zero stick force at cruise airspeed and current CG location.
 *
 * @param caller_context Caller execution segment context
 * @param cg_percent_mac Center of gravity position as percent MAC
 * @param airspeed_knots Calibrated airspeed in knots
 * @return void
 */

void stores_update_pitch_trim_setting(undefined2 caller_context,int cg_percent_mac,int airspeed_knots)

{
  func_0x00013a58();
  func_0x00013a58(0x13a5,cg_percent_mac + 1,airspeed_knots + 1);
  func_0x00013a58(0x13a5,cg_percent_mac + 1,airspeed_knots);
  func_0x00013a58(0x13a5,cg_percent_mac,airspeed_knots + 1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate pitch trim tab position for balanced flight (near implementation) (near at 9000:eb42)
 *
 * Computes all-moving tailplane (taileron) pitch trim setting required for zero stick force at cruise airspeed and current CG location.
 *
 * @param caller_context Caller execution segment context
 * @param cg_percent_mac Center of gravity position as percent MAC
 * @param airspeed_knots Calibrated airspeed in knots
 * @return void
 */

void stores_update_pitch_trim_setting_near(undefined2 caller_context,int cg_percent_mac,int airspeed_knots)

{
  func_0x00013a58();
  func_0x00013a58(0x13a5,cg_percent_mac + 1,airspeed_knots + 1);
  func_0x00013a58(0x13a5,cg_percent_mac + 1,airspeed_knots);
  func_0x00013a58(0x13a5,cg_percent_mac,airspeed_knots + 1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Verify Center of Gravity within permissible flight envelope (far export) (far at 9000:eb91)
 *
 * Verifies current calculated CG against forward and aft aerodynamic stability limits, returning warning flags if out of balance.
 *
 * @param void
 * @return void
 */

void stores_verify_cg_envelope_limits(void)

{
  func_0x0000aa4e();
  stores_update_pitch_trim_setting(0x9e3,0x2d,0xde);
  stores_update_pitch_trim_setting(0x9e3,0x2d,0xe6);
  stores_update_pitch_trim_setting(0x9e3,0x31,0xda);
  stores_update_pitch_trim_setting(0x9e3,0x31,0xde);
  stores_update_pitch_trim_setting(0x9e3,0x35,0xe2);
  stores_update_pitch_trim_setting(0x9e3,0x39,0xe2);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Verify Center of Gravity within permissible flight envelope (near implementation) (near at 9000:eb92)
 *
 * Verifies current calculated CG against forward and aft aerodynamic stability limits, returning warning flags if out of balance.
 *
 * @param void
 * @return void
 */

void stores_verify_cg_envelope_limits_near(void)

{
  func_0x0000aa4e();
  stores_update_pitch_trim_setting(0x9e3,0x2d,0xde);
  stores_update_pitch_trim_setting(0x9e3,0x2d,0xe6);
  stores_update_pitch_trim_setting(0x9e3,0x31,0xda);
  stores_update_pitch_trim_setting(0x9e3,0x31,0xde);
  stores_update_pitch_trim_setting(0x9e3,0x35,0xe2);
  stores_update_pitch_trim_setting(0x9e3,0x39,0xe2);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate outer underwing pylon stations 1 & 2 drag and moment (far export) (far at 9000:ec03)
 *
 * Evaluates port and starboard outer wing pylons (stations 1 and 2, typically AIM-9L / Sky Shadow / BOZ-107) for weight, drag, and asymmetric moment.
 *
 * @param caller_context Caller execution segment context
 * @param station_flags Active store configuration bitmask for stations 1 & 2
 * @return void
 */

void stores_calc_outer_wing_pylons(undefined2 caller_context,int station_flags)

{
  if (station_flags == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00014b08(0x9e3,0x1a,0x102,0x46,0x102);
  func_0x00014b08(0x14b0,0x1a,0x103,0x46,0x103);
  func_0x00014b08(0x14b0,0x1a,0x104,0x46,0x104);
  if (station_flags == 0) {
    func_0x0000aa4e(0x14b0,6);
  }
  else {
    func_0x0000aa4e(0x14b0,6);
  }
  func_0x00014b08(0x9e3,0x25,0xff,0x34,0x10e);
  func_0x00014b08(0x14b0,0x26,0xff,0x34,0x10d);
  func_0x00014b08(0x14b0,0x27,0xff,0x34,0x10c);
  func_0x00014b08(0x14b0,0x28,0xff,0x39,0x110);
  func_0x00014b08(0x14b0,0x35,0xff,0x35,0x110);
  func_0x00014b08(0x14b0,0x36,0xff,0x36,0x110);
  func_0x00014b08(0x14b0,0x37,0xff,0x37,0x110);
  func_0x00013a58(0x14b0,0x38,0x110);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate outer underwing pylon stations 1 & 2 drag and moment (near implementation) (near at 9000:ec04)
 *
 * Evaluates port and starboard outer wing pylons (stations 1 and 2, typically AIM-9L / Sky Shadow / BOZ-107) for weight, drag, and asymmetric moment.
 *
 * @param caller_context Caller execution segment context
 * @param station_flags Active store configuration bitmask for stations 1 & 2
 * @return void
 */

void stores_calc_outer_wing_pylons_near(undefined2 caller_context,int station_flags)

{
  if (station_flags == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00014b08(0x9e3,0x1a,0x102,0x46,0x102);
  func_0x00014b08(0x14b0,0x1a,0x103,0x46,0x103);
  func_0x00014b08(0x14b0,0x1a,0x104,0x46,0x104);
  if (station_flags == 0) {
    func_0x0000aa4e(0x14b0,6);
  }
  else {
    func_0x0000aa4e(0x14b0,6);
  }
  func_0x00014b08(0x9e3,0x25,0xff,0x34,0x10e);
  func_0x00014b08(0x14b0,0x26,0xff,0x34,0x10d);
  func_0x00014b08(0x14b0,0x27,0xff,0x34,0x10c);
  func_0x00014b08(0x14b0,0x28,0xff,0x39,0x110);
  func_0x00014b08(0x14b0,0x35,0xff,0x35,0x110);
  func_0x00014b08(0x14b0,0x36,0xff,0x36,0x110);
  func_0x00014b08(0x14b0,0x37,0xff,0x37,0x110);
  func_0x00013a58(0x14b0,0x38,0x110);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate inner underwing pylon stations 3 & 4 drag and moment (far export) (far at 9000:ed33)
 *
 * Evaluates port and starboard inner wing pylons (stations 3 and 4, typically drop tanks or heavy ordnance) for weight, drag, and moment.
 *
 * @param caller_context Caller execution segment context
 * @param station_flags Active store configuration bitmask for stations 3 & 4
 * @return void
 */

void stores_calc_inner_wing_pylons(undefined2 caller_context,int station_flags)

{
  if (station_flags == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00014b08(0x9e3,0x14,300,0x4d,0x127);
  func_0x00014b08(0x14b0,0x4e,0x127,0x4e,0x131);
  func_0x00014b08(0x14b0,0x4d,0x131,0x14,300);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate inner underwing pylon stations 3 & 4 drag and moment (near implementation) (near at 9000:ed34)
 *
 * Evaluates port and starboard inner wing pylons (stations 3 and 4, typically drop tanks or heavy ordnance) for weight, drag, and moment.
 *
 * @param caller_context Caller execution segment context
 * @param station_flags Active store configuration bitmask for stations 3 & 4
 * @return void
 */

void stores_calc_inner_wing_pylons_near(undefined2 caller_context,int station_flags)

{
  if (station_flags == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00014b08(0x9e3,0x14,300,0x4d,0x127);
  func_0x00014b08(0x14b0,0x4e,0x127,0x4e,0x131);
  func_0x00014b08(0x14b0,0x4d,0x131,0x14,300);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate fuselage shoulder pylon stations 5 & 6 drag and moment (far export) (far at 9000:eda0)
 *
 * Evaluates fuselage shoulder pylons (stations 5 and 6, typically 1000lb GPB/LGB, ALARM) for weight, drag, and moment.
 *
 * @param caller_context Caller execution segment context
 * @param station_flags Active store configuration bitmask for stations 5 & 6
 * @return void
 */

void stores_calc_shoulder_pylons(undefined2 caller_context,int station_flags)

{
  if (station_flags == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00014b08(0x9e3,0x2c,0x14e,0x2c,0x14f);
  func_0x00014b08(0x14b0,0x2b,0x150,0x2b,0x154);
  func_0x00014b08(0x14b0,0x2c,0x155,0x2c,0x156);
  func_0x00013a58(0x14b0,0x2e,0x14c);
  func_0x00014b08(0x13a5,0x2f,0x14b,0x30,0x14b);
  func_0x00014b08(0x14b0,0x31,0x14a,0x35,0x14a);
  func_0x00014b08(0x14b0,0x36,0x14b,0x37,0x14b);
  func_0x00013a58(0x14b0,0x38,0x14c);
  func_0x00014b08(0x13a5,0x3a,0x14e,0x3a,0x14f);
  func_0x00014b08(0x14b0,0x3b,0x150,0x3b,0x154);
  func_0x00014b08(0x14b0,0x3a,0x155,0x3a,0x156);
  func_0x00013a58(0x14b0,0x2e,0x158);
  func_0x00014b08(0x13a5,0x2f,0x159,0x30,0x159);
  func_0x00014b08(0x14b0,0x31,0x15a,0x35,0x15a);
  func_0x00014b08(0x14b0,0x36,0x159,0x37,0x159);
  func_0x00013a58(0x14b0,0x38,0x158);
  func_0x00014b08(0x13a5,0x15,0x159,0x2a,0x152);
  func_0x00014b08(0x14b0,0x3c,0x152,0x4b,0x155);
  func_0x00014527(0x14b0,0x31,0x14c,0x43);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate fuselage shoulder pylon stations 5 & 6 drag and moment (near implementation) (near at 9000:eda1)
 *
 * Evaluates fuselage shoulder pylons (stations 5 and 6, typically 1000lb GPB/LGB, ALARM) for weight, drag, and moment.
 *
 * @param caller_context Caller execution segment context
 * @param station_flags Active store configuration bitmask for stations 5 & 6
 * @return void
 */

void stores_calc_shoulder_pylons_near(undefined2 caller_context,int station_flags)

{
  if (station_flags == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00014b08(0x9e3,0x2c,0x14e,0x2c,0x14f);
  func_0x00014b08(0x14b0,0x2b,0x150,0x2b,0x154);
  func_0x00014b08(0x14b0,0x2c,0x155,0x2c,0x156);
  func_0x00013a58(0x14b0,0x2e,0x14c);
  func_0x00014b08(0x13a5,0x2f,0x14b,0x30,0x14b);
  func_0x00014b08(0x14b0,0x31,0x14a,0x35,0x14a);
  func_0x00014b08(0x14b0,0x36,0x14b,0x37,0x14b);
  func_0x00013a58(0x14b0,0x38,0x14c);
  func_0x00014b08(0x13a5,0x3a,0x14e,0x3a,0x14f);
  func_0x00014b08(0x14b0,0x3b,0x150,0x3b,0x154);
  func_0x00014b08(0x14b0,0x3a,0x155,0x3a,0x156);
  func_0x00013a58(0x14b0,0x2e,0x158);
  func_0x00014b08(0x13a5,0x2f,0x159,0x30,0x159);
  func_0x00014b08(0x14b0,0x31,0x15a,0x35,0x15a);
  func_0x00014b08(0x14b0,0x36,0x159,0x37,0x159);
  func_0x00013a58(0x14b0,0x38,0x158);
  func_0x00014b08(0x13a5,0x15,0x159,0x2a,0x152);
  func_0x00014b08(0x14b0,0x3c,0x152,0x4b,0x155);
  func_0x00014527(0x14b0,0x31,0x14c,0x43);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate fuselage centerline pylon station 7 drag and moment (far export) (far at 9000:ef44)
 *
 * Evaluates fuselage centerline pylon (station 7, typically JP233, MW-1, or centerline pod) for weight, drag, and moment.
 *
 * @param caller_context Caller execution segment context
 * @param station_flags Active store configuration bitmask for station 7
 * @return void
 */

void stores_calc_centerline_pylon(undefined2 caller_context,int station_flags)

{
  if (station_flags == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00014b08(0x9e3,0x2c,0x174,0x2c,0x175);
  func_0x00014b08(0x14b0,0x2b,0x176,0x2b,0x17a);
  func_0x00014b08(0x14b0,0x2c,0x17b,0x2c,0x17c);
  func_0x00013a58(0x14b0,0x2e,0x172);
  func_0x00014b08(0x13a5,0x2f,0x171,0x30,0x171);
  func_0x00014b08(0x14b0,0x31,0x170,0x35,0x170);
  func_0x00014b08(0x14b0,0x36,0x171,0x37,0x171);
  func_0x00013a58(0x14b0,0x38,0x172);
  func_0x00014b08(0x13a5,0x3a,0x174,0x3a,0x175);
  func_0x00014b08(0x14b0,0x3b,0x176,0x3b,0x17a);
  func_0x00014b08(0x14b0,0x3a,0x17b,0x3a,0x17c);
  func_0x00013a58(0x14b0,0x2e,0x17e);
  func_0x00014b08(0x13a5,0x2f,0x17f,0x30,0x17f);
  func_0x00014b08(0x14b0,0x31,0x180,0x35,0x180);
  func_0x00014b08(0x14b0,0x36,0x17f,0x37,0x17f);
  func_0x00013a58(0x14b0,0x38,0x17e);
  func_0x00014b08(0x13a5,0x15,0x17f,0x2a,0x178);
  func_0x00014b08(0x14b0,0x3c,0x178,0x4b,0x17b);
  func_0x00014527(0x14b0,0x31,0x172,0x43);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate fuselage centerline pylon station 7 drag and moment (near implementation) (near at 9000:ef45)
 *
 * Evaluates fuselage centerline pylon (station 7, typically JP233, MW-1, or centerline pod) for weight, drag, and moment.
 *
 * @param caller_context Caller execution segment context
 * @param station_flags Active store configuration bitmask for station 7
 * @return void
 */

void stores_calc_centerline_pylon_near(undefined2 caller_context,int station_flags)

{
  if (station_flags == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00014b08(0x9e3,0x2c,0x174,0x2c,0x175);
  func_0x00014b08(0x14b0,0x2b,0x176,0x2b,0x17a);
  func_0x00014b08(0x14b0,0x2c,0x17b,0x2c,0x17c);
  func_0x00013a58(0x14b0,0x2e,0x172);
  func_0x00014b08(0x13a5,0x2f,0x171,0x30,0x171);
  func_0x00014b08(0x14b0,0x31,0x170,0x35,0x170);
  func_0x00014b08(0x14b0,0x36,0x171,0x37,0x171);
  func_0x00013a58(0x14b0,0x38,0x172);
  func_0x00014b08(0x13a5,0x3a,0x174,0x3a,0x175);
  func_0x00014b08(0x14b0,0x3b,0x176,0x3b,0x17a);
  func_0x00014b08(0x14b0,0x3a,0x17b,0x3a,0x17c);
  func_0x00013a58(0x14b0,0x2e,0x17e);
  func_0x00014b08(0x13a5,0x2f,0x17f,0x30,0x17f);
  func_0x00014b08(0x14b0,0x31,0x180,0x35,0x180);
  func_0x00014b08(0x14b0,0x36,0x17f,0x37,0x17f);
  func_0x00013a58(0x14b0,0x38,0x17e);
  func_0x00014b08(0x13a5,0x15,0x17f,0x2a,0x178);
  func_0x00014b08(0x14b0,0x3c,0x178,0x4b,0x17b);
  func_0x00014527(0x14b0,0x31,0x172,0x43);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate lateral asymmetry and unbalance roll moment (far export) (far at 9000:f0e8)
 *
 * Calculates lateral rolling moment caused by unequal store masses between port and starboard pylon stations and checks lateral limits.
 *
 * @param caller_context Caller execution segment context
 * @param asymmetry_threshold Allowable lateral mass difference limit
 * @return void
 */

void stores_eval_lateral_weight_asymmetry(undefined2 caller_context,int asymmetry_threshold)

{
  if (asymmetry_threshold == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00014b08(0x9e3,0x28,0x199,0x28,0x1a8);
  func_0x00014b08(0x14b0,0x28,0x1a8,0x38,0x1a8);
  func_0x00014b08(0x14b0,0x38,0x1a8,0x38,0x199);
  func_0x00014b08(0x14b0,0x38,0x199,0x29,0x199);
  func_0x00014b08(0x14b0,0x29,0x19a,0x29,0x1a7);
  func_0x00014b08(0x14b0,0x29,0x1a7,0x37,0x1a7);
  func_0x00014b08(0x14b0,0x37,0x1a7,0x37,0x19a);
  func_0x00014b08(0x14b0,0x37,0x19a,0x2a,0x19a);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate lateral asymmetry and unbalance roll moment (near implementation) (near at 9000:f0e9)
 *
 * Calculates lateral rolling moment caused by unequal store masses between port and starboard pylon stations and checks lateral limits.
 *
 * @param caller_context Caller execution segment context
 * @param asymmetry_threshold Allowable lateral mass difference limit
 * @return void
 */

void stores_eval_lateral_weight_asymmetry_near(undefined2 caller_context,int asymmetry_threshold)

{
  if (asymmetry_threshold == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00014b08(0x9e3,0x28,0x199,0x28,0x1a8);
  func_0x00014b08(0x14b0,0x28,0x1a8,0x38,0x1a8);
  func_0x00014b08(0x14b0,0x38,0x1a8,0x38,0x199);
  func_0x00014b08(0x14b0,0x38,0x199,0x29,0x199);
  func_0x00014b08(0x14b0,0x29,0x19a,0x29,0x1a7);
  func_0x00014b08(0x14b0,0x29,0x1a7,0x37,0x1a7);
  func_0x00014b08(0x14b0,0x37,0x1a7,0x37,0x19a);
  func_0x00014b08(0x14b0,0x37,0x19a,0x2a,0x19a);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate aileron/spoiler roll trim correction (far export) (far at 9000:f1b8)
 *
 * Computes flight control spoiler and differential taileron trim offset required to counter lateral asymmetry rolling moment.
 *
 * @param caller_context Caller execution segment context
 * @param roll_moment Calculated lateral unbalance moment
 * @return void
 */

void stores_calc_roll_trim_correction(undefined2 caller_context,int roll_moment)

{
  if (roll_moment == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00014b08(0x9e3,0x26,0x1c5,0x30,0x1cf);
  func_0x00014b08(0x14b0,0x30,0x1cf,0x3a,0x1c5);
  func_0x00014b08(0x14b0,0x3a,0x1c5,0x30,0x1bb);
  func_0x00014b08(0x14b0,0x30,0x1bb,0x27,0x1c4);
  func_0x00014b08(0x14b0,0x27,0x1c5,0x30,0x1ce);
  func_0x00014b08(0x14b0,0x30,0x1ce,0x39,0x1c5);
  func_0x00014b08(0x14b0,0x39,0x1c5,0x30,0x1bc);
  func_0x00014b08(0x14b0,0x30,0x1bc,0x28,0x1c4);
  func_0x00014b08(0x14b0,0x28,0x1c5,0x30,0x1cd);
  func_0x00014b08(0x14b0,0x30,0x1cd,0x38,0x1c5);
  func_0x00014b08(0x14b0,0x38,0x1c5,0x30,0x1bd);
  func_0x00014b08(0x14b0,0x30,0x1bd,0x29,0x1c4);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate aileron/spoiler roll trim correction (near implementation) (near at 9000:f1b9)
 *
 * Computes flight control spoiler and differential taileron trim offset required to counter lateral asymmetry rolling moment.
 *
 * @param caller_context Caller execution segment context
 * @param roll_moment Calculated lateral unbalance moment
 * @return void
 */

void stores_calc_roll_trim_correction_near(undefined2 caller_context,int roll_moment)

{
  if (roll_moment == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00014b08(0x9e3,0x26,0x1c5,0x30,0x1cf);
  func_0x00014b08(0x14b0,0x30,0x1cf,0x3a,0x1c5);
  func_0x00014b08(0x14b0,0x3a,0x1c5,0x30,0x1bb);
  func_0x00014b08(0x14b0,0x30,0x1bb,0x27,0x1c4);
  func_0x00014b08(0x14b0,0x27,0x1c5,0x30,0x1ce);
  func_0x00014b08(0x14b0,0x30,0x1ce,0x39,0x1c5);
  func_0x00014b08(0x14b0,0x39,0x1c5,0x30,0x1bc);
  func_0x00014b08(0x14b0,0x30,0x1bc,0x28,0x1c4);
  func_0x00014b08(0x14b0,0x28,0x1c5,0x30,0x1cd);
  func_0x00014b08(0x14b0,0x30,0x1cd,0x38,0x1c5);
  func_0x00014b08(0x14b0,0x38,0x1c5,0x30,0x1bd);
  func_0x00014b08(0x14b0,0x30,0x1bd,0x29,0x1c4);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Determine external-to-internal fuel transfer sequence (far export) (far at 9000:f300)
 *
 * Manages fuel scheduling logic: depletes external wing drop tanks first to minimize wing bending moment, followed by internal fuselage and wing tanks.
 *
 * @param caller_context Caller execution segment context
 * @param total_fuel_remaining Total fuel onboard in kilograms
 * @return void
 */

void stores_calc_fuel_transfer_sequence(undefined2 caller_context,uint total_fuel_remaining)

{
  if ((total_fuel_remaining & 1) == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00013a58(0x9e3,0x6a,0x1c9);
  func_0x00014b08(0x13a5,0x69,0x1c8,0x69,0x1c7);
  func_0x00014b08(0x14b0,0x68,0x1c6,0x68,0x1c1);
  func_0x00014b08(0x14b0,0x69,0x1c0,0x69,0x1bf);
  func_0x00013a58(0x14b0,0x6a,0x1be);
  func_0x00014b08(0x13a5,0x6b,0x1bd,0x6c,0x1bd);
  func_0x00014b08(0x14b0,0x6d,0x1bc,0x84,0x1bc);
  func_0x00014b08(0x14b0,0x86,0x1bd,0x6b,0x1ca);
  func_0x00014b08(0x14b0,0x84,0x1cb,0x6d,0x1cb);
  func_0x00013a58(0x14b0,0x87,0x1be);
  func_0x00014b08(0x13a5,0x88,0x1bf,0x88,0x1c0);
  func_0x00014b08(0x14b0,0x89,0x1c1,0x89,0x1c6);
  func_0x00014b08(0x14b0,0x88,0x1c7,0x88,0x1c8);
  func_0x00013a58(0x14b0,0x87,0x1c9);
  func_0x00014b08(0x13a5,0x86,0x1ca,0x85,0x1ca);
  if ((total_fuel_remaining & 2) == 0) {
    func_0x0000aa4e(0x14b0,5);
  }
  else {
    func_0x0000aa4e(0x14b0,0xd);
  }
  func_0x00013a58(0x9e3,0x99,0x1c9);
  func_0x00014b08(0x13a5,0x98,0x1c8,0x98,0x1c7);
  func_0x00014b08(0x14b0,0x97,0x1c6,0x97,0x1c1);
  func_0x00014b08(0x14b0,0x98,0x1c0,0x98,0x1bf);
  func_0x00013a58(0x14b0,0x99,0x1be);
  func_0x00014b08(0x13a5,0x9a,0x1bd,0x9b,0x1bd);
  func_0x00014b08(0x14b0,0x9c,0x1bc,0xb3,0x1bc);
  func_0x00014b08(0x14b0,0xb5,0x1bd,0x9a,0x1ca);
  func_0x00014b08(0x14b0,0xb3,0x1cb,0x9c,0x1cb);
  func_0x00013a58(0x14b0,0xb6,0x1be);
  func_0x00014b08(0x13a5,0xb7,0x1bf,0xb7,0x1c0);
  func_0x00014b08(0x14b0,0xb8,0x1c1,0xb8,0x1c6);
  func_0x00014b08(0x14b0,0xb7,0x1c7,0xb7,0x1c8);
  func_0x00013a58(0x14b0,0xb6,0x1c9);
  func_0x00014b08(0x13a5,0xb5,0x1ca,0xb4,0x1ca);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Determine external-to-internal fuel transfer sequence (near implementation) (near at 9000:f301)
 *
 * Manages fuel scheduling logic: depletes external wing drop tanks first to minimize wing bending moment, followed by internal fuselage and wing tanks.
 *
 * @param caller_context Caller execution segment context
 * @param total_fuel_remaining Total fuel onboard in kilograms
 * @return void
 */

void stores_calc_fuel_transfer_sequence_near(undefined2 caller_context,uint total_fuel_remaining)

{
  if ((total_fuel_remaining & 1) == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00013a58(0x9e3,0x6a,0x1c9);
  func_0x00014b08(0x13a5,0x69,0x1c8,0x69,0x1c7);
  func_0x00014b08(0x14b0,0x68,0x1c6,0x68,0x1c1);
  func_0x00014b08(0x14b0,0x69,0x1c0,0x69,0x1bf);
  func_0x00013a58(0x14b0,0x6a,0x1be);
  func_0x00014b08(0x13a5,0x6b,0x1bd,0x6c,0x1bd);
  func_0x00014b08(0x14b0,0x6d,0x1bc,0x84,0x1bc);
  func_0x00014b08(0x14b0,0x86,0x1bd,0x6b,0x1ca);
  func_0x00014b08(0x14b0,0x84,0x1cb,0x6d,0x1cb);
  func_0x00013a58(0x14b0,0x87,0x1be);
  func_0x00014b08(0x13a5,0x88,0x1bf,0x88,0x1c0);
  func_0x00014b08(0x14b0,0x89,0x1c1,0x89,0x1c6);
  func_0x00014b08(0x14b0,0x88,0x1c7,0x88,0x1c8);
  func_0x00013a58(0x14b0,0x87,0x1c9);
  func_0x00014b08(0x13a5,0x86,0x1ca,0x85,0x1ca);
  if ((total_fuel_remaining & 2) == 0) {
    func_0x0000aa4e(0x14b0,5);
  }
  else {
    func_0x0000aa4e(0x14b0,0xd);
  }
  func_0x00013a58(0x9e3,0x99,0x1c9);
  func_0x00014b08(0x13a5,0x98,0x1c8,0x98,0x1c7);
  func_0x00014b08(0x14b0,0x97,0x1c6,0x97,0x1c1);
  func_0x00014b08(0x14b0,0x98,0x1c0,0x98,0x1bf);
  func_0x00013a58(0x14b0,0x99,0x1be);
  func_0x00014b08(0x13a5,0x9a,0x1bd,0x9b,0x1bd);
  func_0x00014b08(0x14b0,0x9c,0x1bc,0xb3,0x1bc);
  func_0x00014b08(0x14b0,0xb5,0x1bd,0x9a,0x1ca);
  func_0x00014b08(0x14b0,0xb3,0x1cb,0x9c,0x1cb);
  func_0x00013a58(0x14b0,0xb6,0x1be);
  func_0x00014b08(0x13a5,0xb7,0x1bf,0xb7,0x1c0);
  func_0x00014b08(0x14b0,0xb8,0x1c1,0xb8,0x1c6);
  func_0x00014b08(0x14b0,0xb7,0x1c7,0xb7,0x1c8);
  func_0x00013a58(0x14b0,0xb6,0x1c9);
  func_0x00014b08(0x13a5,0xb5,0x1ca,0xb4,0x1ca);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate asymmetric thrust and single-engine drag penalty (far export) (far at 9000:f598)
 *
 * Computes windmilling engine drag, minimum single-engine control speed (Vmc), and rudder trim required for asymmetric flight.
 *
 * @param caller_context Caller execution segment context
 * @param failed_engine_id Failed engine identifier (port or starboard)
 * @return void
 */

void stores_calc_asymmetric_engine_drag(undefined2 caller_context,uint failed_engine_id)

{
  if ((failed_engine_id & 1) == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00013a58(0x9e3,0xc9,0x1c9);
  func_0x00014b08(0x13a5,200,0x1c8,200,0x1c7);
  func_0x00014b08(0x14b0,199,0x1c6,199,0x1c1);
  func_0x00014b08(0x14b0,200,0x1c0,200,0x1bf);
  func_0x00013a58(0x14b0,0xc9,0x1be);
  func_0x00014b08(0x13a5,0xca,0x1bd,0xcb,0x1bd);
  func_0x00014b08(0x14b0,0xcc,0x1bc,0xe3,0x1bc);
  func_0x00014b08(0x14b0,0xe4,0x1bd,0xe5,0x1bd);
  func_0x00013a58(0x14b0,0xe6,0x1be);
  func_0x00014b08(0x13a5,0xe7,0x1bf,0xe7,0x1c0);
  func_0x00014b08(0x14b0,0xe8,0x1c1,0xe8,0x1c6);
  func_0x00014b08(0x14b0,0xe7,0x1c7,0xe7,0x1c8);
  func_0x00013a58(0x14b0,0xe6,0x1c9);
  func_0x00014b08(0x13a5,0xe5,0x1ca,0xe4,0x1ca);
  func_0x00014b08(0x14b0,0xe3,0x1cb,0xcc,0x1cb);
  func_0x00014b08(0x14b0,0xcb,0x1ca,0xca,0x1ca);
  if ((failed_engine_id & 2) == 0) {
    func_0x0000aa4e(0x14b0,5);
  }
  else {
    func_0x0000aa4e(0x14b0,0xd);
  }
  func_0x00013a58(0x9e3,0xf6,0x1c9);
  func_0x00014b08(0x13a5,0xf5,0x1c8,0xf5,0x1c7);
  func_0x00014b08(0x14b0,0xf4,0x1c6,0xf4,0x1c1);
  func_0x00014b08(0x14b0,0xf5,0x1c0,0xf5,0x1bf);
  func_0x00013a58(0x14b0,0xf6,0x1be);
  func_0x00014b08(0x13a5,0xf7,0x1bd,0xf8,0x1bd);
  func_0x00014b08(0x14b0,0xf9,0x1bc,0x110,0x1bc);
  func_0x00014b08(0x14b0,0x111,0x1bd,0x112,0x1bd);
  func_0x00013a58(0x14b0,0x113,0x1be);
  func_0x00014b08(0x13a5,0x114,0x1bf,0x114,0x1c0);
  func_0x00014b08(0x14b0,0x115,0x1c1,0x115,0x1c6);
  func_0x00014b08(0x14b0,0x114,0x1c7,0x114,0x1c8);
  func_0x00013a58(0x14b0,0x113,0x1c9);
  func_0x00014b08(0x13a5,0x112,0x1ca,0x111,0x1ca);
  func_0x00014b08(0x14b0,0x110,0x1cb,0xf9,0x1cb);
  func_0x00014b08(0x14b0,0xf8,0x1ca,0xf7,0x1ca);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate asymmetric thrust and single-engine drag penalty (near implementation) (near at 9000:f599)
 *
 * Computes windmilling engine drag, minimum single-engine control speed (Vmc), and rudder trim required for asymmetric flight.
 *
 * @param caller_context Caller execution segment context
 * @param failed_engine_id Failed engine identifier (port or starboard)
 * @return void
 */

void stores_calc_asymmetric_engine_drag_near(undefined2 caller_context,uint failed_engine_id)

{
  if ((failed_engine_id & 1) == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00013a58(0x9e3,0xc9,0x1c9);
  func_0x00014b08(0x13a5,200,0x1c8,200,0x1c7);
  func_0x00014b08(0x14b0,199,0x1c6,199,0x1c1);
  func_0x00014b08(0x14b0,200,0x1c0,200,0x1bf);
  func_0x00013a58(0x14b0,0xc9,0x1be);
  func_0x00014b08(0x13a5,0xca,0x1bd,0xcb,0x1bd);
  func_0x00014b08(0x14b0,0xcc,0x1bc,0xe3,0x1bc);
  func_0x00014b08(0x14b0,0xe4,0x1bd,0xe5,0x1bd);
  func_0x00013a58(0x14b0,0xe6,0x1be);
  func_0x00014b08(0x13a5,0xe7,0x1bf,0xe7,0x1c0);
  func_0x00014b08(0x14b0,0xe8,0x1c1,0xe8,0x1c6);
  func_0x00014b08(0x14b0,0xe7,0x1c7,0xe7,0x1c8);
  func_0x00013a58(0x14b0,0xe6,0x1c9);
  func_0x00014b08(0x13a5,0xe5,0x1ca,0xe4,0x1ca);
  func_0x00014b08(0x14b0,0xe3,0x1cb,0xcc,0x1cb);
  func_0x00014b08(0x14b0,0xcb,0x1ca,0xca,0x1ca);
  if ((failed_engine_id & 2) == 0) {
    func_0x0000aa4e(0x14b0,5);
  }
  else {
    func_0x0000aa4e(0x14b0,0xd);
  }
  func_0x00013a58(0x9e3,0xf6,0x1c9);
  func_0x00014b08(0x13a5,0xf5,0x1c8,0xf5,0x1c7);
  func_0x00014b08(0x14b0,0xf4,0x1c6,0xf4,0x1c1);
  func_0x00014b08(0x14b0,0xf5,0x1c0,0xf5,0x1bf);
  func_0x00013a58(0x14b0,0xf6,0x1be);
  func_0x00014b08(0x13a5,0xf7,0x1bd,0xf8,0x1bd);
  func_0x00014b08(0x14b0,0xf9,0x1bc,0x110,0x1bc);
  func_0x00014b08(0x14b0,0x111,0x1bd,0x112,0x1bd);
  func_0x00013a58(0x14b0,0x113,0x1be);
  func_0x00014b08(0x13a5,0x114,0x1bf,0x114,0x1c0);
  func_0x00014b08(0x14b0,0x115,0x1c1,0x115,0x1c6);
  func_0x00014b08(0x14b0,0x114,0x1c7,0x114,0x1c8);
  func_0x00013a58(0x14b0,0x113,0x1c9);
  func_0x00014b08(0x13a5,0x112,0x1ca,0x111,0x1ca);
  func_0x00014b08(0x14b0,0x110,0x1cb,0xf9,0x1cb);
  func_0x00014b08(0x14b0,0xf8,0x1ca,0xf7,0x1ca);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate emergency stores jettison drag and weight relief (far export) (far at 9000:f84d)
 *
 * Simulates emergency selective or combat jettison of external weapons and drop tanks, calculating resultant drag reduction and weight delta.
 *
 * @param caller_context Caller execution segment context
 * @param jettison_mask Bitmask of pylon stations selected for emergency release
 * @return void
 */

void stores_eval_emergency_jettison_drag(undefined2 caller_context,uint jettison_mask)

{
  if ((jettison_mask & 1) == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00013b0f(0x9e3,0x126,0x145,0x1bc);
  func_0x00013b0f(0x13a5,0x126,0x145,0x1ca);
  func_0x00014074(0x13a5,0x126,0x1bc,0x1ca);
  func_0x00014074(0x13a5,0x145,0x1bc,0x1ca);
  func_0x00013a58(0x13a5,299,0x1c5);
  func_0x00014b08(0x13a5,0x12a,0x1c4,0x12a,0x1c2);
  func_0x00013a58(0x14b0,299,0x1c1);
  func_0x00014b08(0x13a5,300,0x1c0,0x12d,0x1c0);
  func_0x00014b08(0x14b0,0x12e,0x1bf,0x13d,0x1bf);
  func_0x00014b08(0x14b0,0x13e,0x1c0,0x13f,0x1c0);
  func_0x00013a58(0x14b0,0x140,0x1c1);
  func_0x00014b08(0x13a5,0x141,0x1c2,0x141,0x1c4);
  func_0x00013a58(0x14b0,0x140,0x1c5);
  func_0x00014b08(0x13a5,0x13f,0x1c6,0x13e,0x1c6);
  func_0x00014b08(0x14b0,0x13d,0x1c7,0x12e,0x1c7);
  func_0x00014b08(0x14b0,0x12d,0x1c6,300,0x1c6);
  if ((jettison_mask & 2) == 0) {
    func_0x0000aa4e(0x14b0,5);
  }
  else {
    func_0x0000aa4e(0x14b0,0xd);
  }
  func_0x00013b0f(0x9e3,0x153,0x172,0x1bc);
  func_0x00013b0f(0x13a5,0x153,0x172,0x1ca);
  func_0x00014074(0x13a5,0x153,0x1bc,0x1ca);
  func_0x00014074(0x13a5,0x172,0x1bc,0x1ca);
  func_0x00013a58(0x13a5,0x158,0x1c5);
  func_0x00014b08(0x13a5,0x157,0x1c4,0x157,0x1c2);
  func_0x00013a58(0x14b0,0x158,0x1c1);
  func_0x00014b08(0x13a5,0x159,0x1c0,0x15a,0x1c0);
  func_0x00014b08(0x14b0,0x15b,0x1bf,0x16a,0x1bf);
  func_0x00014b08(0x14b0,0x16b,0x1c0,0x16c,0x1c0);
  func_0x00013a58(0x14b0,0x16d,0x1c1);
  func_0x00014b08(0x13a5,0x16e,0x1c2,0x16e,0x1c4);
  func_0x00013a58(0x14b0,0x16d,0x1c5);
  func_0x00014b08(0x13a5,0x16c,0x1c6,0x16b,0x1c6);
  func_0x00014b08(0x14b0,0x16a,0x1c7,0x15b,0x1c7);
  func_0x00014b08(0x14b0,0x15a,0x1c6,0x159,0x1c6);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate emergency stores jettison drag and weight relief (near implementation) (near at 9000:f84e)
 *
 * Simulates emergency selective or combat jettison of external weapons and drop tanks, calculating resultant drag reduction and weight delta.
 *
 * @param caller_context Caller execution segment context
 * @param jettison_mask Bitmask of pylon stations selected for emergency release
 * @return void
 */

void stores_eval_emergency_jettison_drag_near(undefined2 caller_context,uint jettison_mask)

{
  if ((jettison_mask & 1) == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00013b0f(0x9e3,0x126,0x145,0x1bc);
  func_0x00013b0f(0x13a5,0x126,0x145,0x1ca);
  func_0x00014074(0x13a5,0x126,0x1bc,0x1ca);
  func_0x00014074(0x13a5,0x145,0x1bc,0x1ca);
  func_0x00013a58(0x13a5,299,0x1c5);
  func_0x00014b08(0x13a5,0x12a,0x1c4,0x12a,0x1c2);
  func_0x00013a58(0x14b0,299,0x1c1);
  func_0x00014b08(0x13a5,300,0x1c0,0x12d,0x1c0);
  func_0x00014b08(0x14b0,0x12e,0x1bf,0x13d,0x1bf);
  func_0x00014b08(0x14b0,0x13e,0x1c0,0x13f,0x1c0);
  func_0x00013a58(0x14b0,0x140,0x1c1);
  func_0x00014b08(0x13a5,0x141,0x1c2,0x141,0x1c4);
  func_0x00013a58(0x14b0,0x140,0x1c5);
  func_0x00014b08(0x13a5,0x13f,0x1c6,0x13e,0x1c6);
  func_0x00014b08(0x14b0,0x13d,0x1c7,0x12e,0x1c7);
  func_0x00014b08(0x14b0,0x12d,0x1c6,300,0x1c6);
  if ((jettison_mask & 2) == 0) {
    func_0x0000aa4e(0x14b0,5);
  }
  else {
    func_0x0000aa4e(0x14b0,0xd);
  }
  func_0x00013b0f(0x9e3,0x153,0x172,0x1bc);
  func_0x00013b0f(0x13a5,0x153,0x172,0x1ca);
  func_0x00014074(0x13a5,0x153,0x1bc,0x1ca);
  func_0x00014074(0x13a5,0x172,0x1bc,0x1ca);
  func_0x00013a58(0x13a5,0x158,0x1c5);
  func_0x00014b08(0x13a5,0x157,0x1c4,0x157,0x1c2);
  func_0x00013a58(0x14b0,0x158,0x1c1);
  func_0x00014b08(0x13a5,0x159,0x1c0,0x15a,0x1c0);
  func_0x00014b08(0x14b0,0x15b,0x1bf,0x16a,0x1bf);
  func_0x00014b08(0x14b0,0x16b,0x1c0,0x16c,0x1c0);
  func_0x00013a58(0x14b0,0x16d,0x1c1);
  func_0x00014b08(0x13a5,0x16e,0x1c2,0x16e,0x1c4);
  func_0x00013a58(0x14b0,0x16d,0x1c5);
  func_0x00014b08(0x13a5,0x16c,0x1c6,0x16b,0x1c6);
  func_0x00014b08(0x14b0,0x16a,0x1c7,0x15b,0x1c7);
  func_0x00014b08(0x14b0,0x15a,0x1c6,0x159,0x1c6);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate mission combat radius and reserve fuel requirements (far export) (far at 9000:faef)
 *
 * Computes mission fuel profile: takeoff, climb, ingress, low-level combat dash, egress, and required recovery fuel reserves based on total drag index.
 *
 * @param caller_context Caller execution segment context
 * @param combat_radius_km Planned mission radius of action in kilometers
 * @return void
 */

void stores_calc_mission_fuel_reserves(undefined2 caller_context,uint combat_radius_km)

{
  if ((combat_radius_km & 1) == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00014074(0x9e3,0x18c,0x1c1,0x1c5);
  func_0x00014074(0x13a5,0x18e,0x1be,0x1c8);
  func_0x00014074(0x13a5,400,0x1bc,0x1ca);
  func_0x00014074(0x13a5,0x192,0x1bb,0x1cb);
  func_0x00014074(0x13a5,0x194,0x1bb,0x1cb);
  func_0x00014074(0x13a5,0x196,0x1bb,0x1cb);
  func_0x00014074(0x13a5,0x198,0x1bc,0x1ca);
  func_0x00014074(0x13a5,0x19a,0x1be,0x1c8);
  func_0x00014074(0x13a5,0x19c,0x1c1,0x1c5);
  if ((combat_radius_km & 2) == 0) {
    func_0x0000aa4e(0x13a5,5);
  }
  else {
    func_0x0000aa4e(0x13a5,0xd);
  }
  func_0x00014074(0x9e3,0x1b6,0x1c1,0x1c5);
  func_0x00014074(0x13a5,0x1b8,0x1be,0x1c8);
  func_0x00014074(0x13a5,0x1ba,0x1bc,0x1ca);
  func_0x00014074(0x13a5,0x1bc,0x1bb,0x1cb);
  func_0x00014074(0x13a5,0x1be,0x1bb,0x1cb);
  func_0x00014074(0x13a5,0x1c0,0x1bb,0x1cb);
  func_0x00014074(0x13a5,0x1c2,0x1bc,0x1ca);
  func_0x00014074(0x13a5,0x1c4,0x1be,0x1c8);
  func_0x00014074(0x13a5,0x1c6,0x1c1,0x1c5);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate mission combat radius and reserve fuel requirements (near implementation) (near at 9000:faf0)
 *
 * Computes mission fuel profile: takeoff, climb, ingress, low-level combat dash, egress, and required recovery fuel reserves based on total drag index.
 *
 * @param caller_context Caller execution segment context
 * @param combat_radius_km Planned mission radius of action in kilometers
 * @return void
 */

void stores_calc_mission_fuel_reserves_near(undefined2 caller_context,uint combat_radius_km)

{
  if ((combat_radius_km & 1) == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00014074(0x9e3,0x18c,0x1c1,0x1c5);
  func_0x00014074(0x13a5,0x18e,0x1be,0x1c8);
  func_0x00014074(0x13a5,400,0x1bc,0x1ca);
  func_0x00014074(0x13a5,0x192,0x1bb,0x1cb);
  func_0x00014074(0x13a5,0x194,0x1bb,0x1cb);
  func_0x00014074(0x13a5,0x196,0x1bb,0x1cb);
  func_0x00014074(0x13a5,0x198,0x1bc,0x1ca);
  func_0x00014074(0x13a5,0x19a,0x1be,0x1c8);
  func_0x00014074(0x13a5,0x19c,0x1c1,0x1c5);
  if ((combat_radius_km & 2) == 0) {
    func_0x0000aa4e(0x13a5,5);
  }
  else {
    func_0x0000aa4e(0x13a5,0xd);
  }
  func_0x00014074(0x9e3,0x1b6,0x1c1,0x1c5);
  func_0x00014074(0x13a5,0x1b8,0x1be,0x1c8);
  func_0x00014074(0x13a5,0x1ba,0x1bc,0x1ca);
  func_0x00014074(0x13a5,0x1bc,0x1bb,0x1cb);
  func_0x00014074(0x13a5,0x1be,0x1bb,0x1cb);
  func_0x00014074(0x13a5,0x1c0,0x1bb,0x1cb);
  func_0x00014074(0x13a5,0x1c2,0x1bc,0x1ca);
  func_0x00014074(0x13a5,0x1c4,0x1be,0x1c8);
  func_0x00014074(0x13a5,0x1c6,0x1c1,0x1c5);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate takeoff weight against airfield runway length (far export) (far at 9000:fc8f)
 *
 * Validates calculated TOGW against airfield runway length, ambient temperature, pressure altitude, and headwind to ensure safe takeoff margin.
 *
 * @param caller_context Caller execution segment context
 * @param runway_length_m Available runway length in meters
 * @return void
 */

void stores_verify_takeoff_runway_reqs(undefined2 caller_context,uint runway_length_m)

{
  if ((runway_length_m & 1) == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00013b0f(0x9e3,0x1f1,0x1f5,0x1bb);
  func_0x00013b0f(0x13a5,0x1ec,0x1fa,0x1bf);
  func_0x00013b0f(0x13a5,0x1eb,0x1fb,0x1c3);
  func_0x00013b0f(0x13a5,0x1ec,0x1fa,0x1c7);
  func_0x00013b0f(0x13a5,0x1f1,0x1f5,0x1cb);
  if ((runway_length_m & 2) == 0) {
    func_0x0000aa4e(0x13a5,5);
  }
  else {
    func_0x0000aa4e(0x13a5,0xd);
  }
  func_0x00013b0f(0x9e3,0x21a,0x21e,0x1bb);
  func_0x00013b0f(0x13a5,0x215,0x223,0x1bf);
  func_0x00013b0f(0x13a5,0x214,0x224,0x1c3);
  func_0x00013b0f(0x13a5,0x215,0x223,0x1c7);
  func_0x00013b0f(0x13a5,0x21a,0x21e,0x1cb);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate takeoff weight against airfield runway length (near implementation) (near at 9000:fc90)
 *
 * Validates calculated TOGW against airfield runway length, ambient temperature, pressure altitude, and headwind to ensure safe takeoff margin.
 *
 * @param caller_context Caller execution segment context
 * @param runway_length_m Available runway length in meters
 * @return void
 */

void stores_verify_takeoff_runway_reqs_near(undefined2 caller_context,uint runway_length_m)

{
  if ((runway_length_m & 1) == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  func_0x00013b0f(0x9e3,0x1f1,0x1f5,0x1bb);
  func_0x00013b0f(0x13a5,0x1ec,0x1fa,0x1bf);
  func_0x00013b0f(0x13a5,0x1eb,0x1fb,0x1c3);
  func_0x00013b0f(0x13a5,0x1ec,0x1fa,0x1c7);
  func_0x00013b0f(0x13a5,0x1f1,0x1f5,0x1cb);
  if ((runway_length_m & 2) == 0) {
    func_0x0000aa4e(0x13a5,5);
  }
  else {
    func_0x0000aa4e(0x13a5,0xd);
  }
  func_0x00013b0f(0x9e3,0x21a,0x21e,0x1bb);
  func_0x00013b0f(0x13a5,0x215,0x223,0x1bf);
  func_0x00013b0f(0x13a5,0x214,0x224,0x1c3);
  func_0x00013b0f(0x13a5,0x215,0x223,0x1c7);
  func_0x00013b0f(0x13a5,0x21a,0x21e,0x1cb);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Initialize turnaround servicing modal dialog and clocks (far export) (far at a000:0950)
 *
 * Initializes turnaround maintenance dialog interface, resets ground service countdown timer, and binds aircraft status buffers.
 *
 * @param void
 * @return void
 */

void turnaround_init_service_dialog(void)

{
  uRam00036a2e = func_0x0000f40e();
  func_0x0000f40e(0xf40,8,uRam00036a2e,5,0xa0c4);
  func_0x0000f40e(0xf40,0x18,uRam00036a2e,2,0x2d,0x1e,0x90,0x17,7,4,0x1b,1,0);
  uRam00036a66 = func_0x0000f40e(0xf40,0x14,uRam00036a2e,1,0x68,0x21,9,0,0x18,0x10,0x16,1,0x14,0xf5,
                                 0x1f45,0xb,0);
  uRam00036a6a = func_0x0000f40e(0xf40,7,uRam00036a2e,2,0x79,0x21,0x41,0x10,9,0,0x16,1,8,1,7,3,0x1b,
                                 1,0);
  func_0x0000f40e(0xf40,5,uRam00036a2e,1,0x33,0x23,5,0xa0d0);
  uRam00036a36 = func_0x0000f40e(0xf40,5,uRam00036a2e,1,0x8e,0x23,5,0xa0db);
  func_0x0000f40e(0xf40,0x18,uRam00036a2e,2,10,0x3b,0x6c,0x17,7,4,0x1b,1,0);
  func_0x0000f40e(0xf40,5,uRam00036a2e,1,0x10,0x40,5,0xa0e1);
  uRam00036a3a = func_0x0000f40e(0xf40,5,uRam00036a2e,1,0x5a,0x40,5,0xa0f0);
  func_0x0000f40e(0xf40,5,uRam00036a2e,1,0x6d,0x40,5,0xa0f4);
  func_0x0000f40e(0xf40,0x18,uRam00036a2e,2,0x79,0x3b,0x6c,0x17,7,4,0x1b,1,0);
  uRam00036a6e = func_0x0000f40e(0xf40,0x14,uRam00036a2e,1,0xa9,0x3e,9,0,0x18,0x10,0x14,0xf0,0x1f45,
                                 0x16,1,0xb,0);
  uRam00036a72 = func_0x0000f40e(0xf40,7,uRam00036a2e,2,0xba,0x3e,0x14,0x10,9,0,0x16,1,8,1,7,3,0x1b,
                                 1,0);
  func_0x0000f40e(0xf40,5,uRam00036a2e,1,0x7f,0x40,5,0xa0f6);
  uRam00036a3e = func_0x0000f40e(0xf40,5,uRam00036a2e,1,0xbf,0x40,5,0xa0fc);
  func_0x0000f40e(0xf40,5,uRam00036a2e,1,0xd2,0x40,5,0xa0ff);
  uRam00036a42 = func_0x0000f40e(0xf40,0x18,uRam00036a2e,2,10,0x58,0x6c,0x17,7,4,0x1b,1,0);
  uRam00036a46 = func_0x0000f40e(0xf40,5,uRam00036a2e,1,0x10,0x5d,5,0xa103);
  uRam00036a4a = func_0x0000f40e(0xf40,5,uRam00036a2e,1,0x4b,0x5d,5,0xa10e);
  uRam00036a4e = func_0x0000f40e(0xf40,5,uRam00036a2e,1,0x6c,0x5d,5,0xa114);
  uRam00036a52 = func_0x0000f40e(0xf40,0x18,uRam00036a2e,2,0x79,0x58,0x6c,0x17,7,4,0x1b,1,0);
  uRam00036a56 = func_0x0000f40e(0xf40,5,uRam00036a2e,1,0x7f,0x5d,5,0xa117);
  uRam00036a5a = func_0x0000f40e(0xf40,5,uRam00036a2e,1,0xb8,0x5d,5,0xa11c);
  uRam00036a5e = func_0x0000f40e(0xf40,5,uRam00036a2e,1,0xd9,0x5d,5,0xa122);
  func_0x0000f7e2(0xf40,uRam00036a2e,0xb,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Initialize turnaround servicing modal dialog and clocks (near implementation) (near at a000:0951)
 *
 * Initializes turnaround maintenance dialog interface, resets ground service countdown timer, and binds aircraft status buffers.
 *
 * @param void
 * @return void
 */

void turnaround_init_service_dialog_near(void)

{
  uRam00036a2e = func_0x0000f40e();
  func_0x0000f40e(0xf40,8,uRam00036a2e,5,0xa0c4);
  func_0x0000f40e(0xf40,0x18,uRam00036a2e,2,0x2d,0x1e,0x90,0x17,7,4,0x1b,1,0);
  uRam00036a66 = func_0x0000f40e(0xf40,0x14,uRam00036a2e,1,0x68,0x21,9,0,0x18,0x10,0x16,1,0x14,0xf5,
                                 0x1f45,0xb,0);
  uRam00036a6a = func_0x0000f40e(0xf40,7,uRam00036a2e,2,0x79,0x21,0x41,0x10,9,0,0x16,1,8,1,7,3,0x1b,
                                 1,0);
  func_0x0000f40e(0xf40,5,uRam00036a2e,1,0x33,0x23,5,0xa0d0);
  uRam00036a36 = func_0x0000f40e(0xf40,5,uRam00036a2e,1,0x8e,0x23,5,0xa0db);
  func_0x0000f40e(0xf40,0x18,uRam00036a2e,2,10,0x3b,0x6c,0x17,7,4,0x1b,1,0);
  func_0x0000f40e(0xf40,5,uRam00036a2e,1,0x10,0x40,5,0xa0e1);
  uRam00036a3a = func_0x0000f40e(0xf40,5,uRam00036a2e,1,0x5a,0x40,5,0xa0f0);
  func_0x0000f40e(0xf40,5,uRam00036a2e,1,0x6d,0x40,5,0xa0f4);
  func_0x0000f40e(0xf40,0x18,uRam00036a2e,2,0x79,0x3b,0x6c,0x17,7,4,0x1b,1,0);
  uRam00036a6e = func_0x0000f40e(0xf40,0x14,uRam00036a2e,1,0xa9,0x3e,9,0,0x18,0x10,0x14,0xf0,0x1f45,
                                 0x16,1,0xb,0);
  uRam00036a72 = func_0x0000f40e(0xf40,7,uRam00036a2e,2,0xba,0x3e,0x14,0x10,9,0,0x16,1,8,1,7,3,0x1b,
                                 1,0);
  func_0x0000f40e(0xf40,5,uRam00036a2e,1,0x7f,0x40,5,0xa0f6);
  uRam00036a3e = func_0x0000f40e(0xf40,5,uRam00036a2e,1,0xbf,0x40,5,0xa0fc);
  func_0x0000f40e(0xf40,5,uRam00036a2e,1,0xd2,0x40,5,0xa0ff);
  uRam00036a42 = func_0x0000f40e(0xf40,0x18,uRam00036a2e,2,10,0x58,0x6c,0x17,7,4,0x1b,1,0);
  uRam00036a46 = func_0x0000f40e(0xf40,5,uRam00036a2e,1,0x10,0x5d,5,0xa103);
  uRam00036a4a = func_0x0000f40e(0xf40,5,uRam00036a2e,1,0x4b,0x5d,5,0xa10e);
  uRam00036a4e = func_0x0000f40e(0xf40,5,uRam00036a2e,1,0x6c,0x5d,5,0xa114);
  uRam00036a52 = func_0x0000f40e(0xf40,0x18,uRam00036a2e,2,0x79,0x58,0x6c,0x17,7,4,0x1b,1,0);
  uRam00036a56 = func_0x0000f40e(0xf40,5,uRam00036a2e,1,0x7f,0x5d,5,0xa117);
  uRam00036a5a = func_0x0000f40e(0xf40,5,uRam00036a2e,1,0xb8,0x5d,5,0xa11c);
  uRam00036a5e = func_0x0000f40e(0xf40,5,uRam00036a2e,1,0xd9,0x5d,5,0xa122);
  func_0x0000f7e2(0xf40,uRam00036a2e,0xb,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Dispatch ground maintenance servicing tasks (far export) (far at a000:1084)
 *
 * Coordinates parallel turnaround operations: fuel bowser hookup, weapons rearming crew dispatch, LOX servicing, and avionics BIT checks.
 *
 * @param caller_context Caller execution segment context
 * @param p_service_record Far pointer to turnaround service record block
 * @return void
 */

void turnaround_dispatch_maintenance_tasks(undefined2 caller_context,int *p_service_record)

{
  int saved_reg_bp;
  int coord_val_1;
  undefined2 saved_reg_ds;
  
  coord_val_1 = saved_reg_bp + 1;
  if (*p_service_record == 5) {
    turnaround_advance_maintenance_clock();
    func_0x0000f7e2();
    if (*(int *)0xd750 == 2) {
      func_0x0000f7e2(0xf40,uRam00036a66,uRam00036a68,9,1,0,coord_val_1);
      func_0x0000f7e2(0xf40,uRam00036a6a,uRam00036a6c,9,1,0);
      func_0x0000f7e2(0xf40,uRam00036a36,uRam00036a38,7,0xf,0);
      func_0x0000f7e2(0xf40,uRam00036a6e,uRam00036a70,9,1,0);
      func_0x0000f7e2(0xf40,uRam00036a72,uRam00036a74,9,1,0);
      func_0x0000f7e2(0xf40,uRam00036a3e,uRam00036a40,1,0xbf,0x40,7,0xf,0);
    }
    else {
      func_0x0000f7e2(0xf40,uRam00036a66,uRam00036a68,9,0,0,coord_val_1);
      func_0x0000f7e2(0xf40,uRam00036a6a,uRam00036a6c,9,0,0);
      func_0x0000f7e2(0xf40,uRam00036a36,uRam00036a38,7,0xc,0);
      func_0x0000f7e2(0xf40,uRam00036a6e,uRam00036a70,9,0,0);
      func_0x0000f7e2(0xf40,uRam00036a72,uRam00036a74,9,0,0);
      func_0x0000f7e2(0xf40,uRam00036a3e,uRam00036a40,1,0xc0,0x40,7,0xc,0);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Dispatch ground maintenance servicing tasks (near implementation) (near at a000:1085)
 *
 * Coordinates parallel turnaround operations: fuel bowser hookup, weapons rearming crew dispatch, LOX servicing, and avionics BIT checks.
 *
 * @param caller_context Caller execution segment context
 * @param p_service_record Far pointer to turnaround service record block
 * @return void
 */

void turnaround_dispatch_maintenance_tasks_near(undefined2 caller_context,int *p_service_record)

{
  undefined2 saved_reg_ds;
  
  if (*p_service_record == 5) {
    turnaround_advance_maintenance_clock();
    func_0x0000f7e2();
    if (*(int *)0xd750 == 2) {
      func_0x0000f7e2(0xf40,uRam00036a66,uRam00036a68,9,1,0);
      func_0x0000f7e2(0xf40,uRam00036a6a,uRam00036a6c,9,1,0);
      func_0x0000f7e2(0xf40,uRam00036a36,uRam00036a38,7,0xf,0);
      func_0x0000f7e2(0xf40,uRam00036a6e,uRam00036a70,9,1,0);
      func_0x0000f7e2(0xf40,uRam00036a72,uRam00036a74,9,1,0);
      func_0x0000f7e2(0xf40,uRam00036a3e,uRam00036a40,1,0xbf,0x40,7,0xf,0);
    }
    else {
      func_0x0000f7e2(0xf40,uRam00036a66,uRam00036a68,9,0,0);
      func_0x0000f7e2(0xf40,uRam00036a6a,uRam00036a6c,9,0,0);
      func_0x0000f7e2(0xf40,uRam00036a36,uRam00036a38,7,0xc,0);
      func_0x0000f7e2(0xf40,uRam00036a6e,uRam00036a70,9,0,0);
      func_0x0000f7e2(0xf40,uRam00036a72,uRam00036a74,9,0,0);
      func_0x0000f7e2(0xf40,uRam00036a3e,uRam00036a40,1,0xc0,0x40,7,0xc,0);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Turnaround maintenance modal dialog event loop (far export) (far at a000:12ad)
 *
 * Master event loop for turnaround servicing dialog: processes mouse clicks on fuel bowser, weapon racks, maintenance clock, and confirm button.
 *
 * @param p_dialog_frame Pointer to dialog rectangle frame bounds
 * @param p_event_packet Pointer to mouse and keyboard event input packet
 * @param caller_context Caller execution segment context
 * @param dialog_flags Dialog display and modality flags
 * @return int *
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x000aff9d) overlaps instruction at (ram,0x000aff9c)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */

int * turnaround_dialog_event_loop(int *p_dialog_frame,int *p_event_packet,undefined2 caller_context,undefined2 dialog_flags,int arg_param_5,
                      int arg_param_6)

{
  uint *p_uint_val_1;
  char *p_char_cursor_2;
  int *p_int_val_3;
  byte is_valid_4;
  uint word_val_5;
  code *p_char_cursor_6;
  undefined1 *p_uint_val_7;
  byte *p_byte_val_8;
  byte is_valid_9;
  int *reg_ax_in;
  int *p_int_val_10;
  int coord_val_11;
  uint word_val_12;
  uint word_val_13;
  uint word_val_14;
  uint word_val_15;
  uint word_val_16;
  int coord_val_17;
  byte is_valid_22;
  int coord_val_18;
  uint *p_uint_val_19;
  int *p_int_val_20;
  byte *p_byte_val_21;
  int *p_int_val_23;
  int saved_reg_bp;
  int *p_int_val_24;
  int *p_int_val_25;
  int *saved_reg_si;
  int saved_reg_di;
  undefined2 word_val_26;
  undefined2 word_val_27;
  int saved_reg_cs;
  int *saved_reg_ss;
  undefined2 saved_reg_ds;
  byte is_valid_28;
  char char_code_29;
  bool is_valid_30;
  char char_code_31;
  long long_accum_32;
  undefined4 word_val_33;
  int *renamed_piStack0004;
  undefined2 renamed_uStack0006;
  byte stack_arg_00008353;
  int stack_int_11a;
  uint stack_word_118;
  int stack_int_116;
  int *p_stack_int_114;
  int stack_int_110;
  int stack_int_10e;
  int stack_int_106;
  int *p_stack_int_104;
  int *p_stack_int_82;
  int stack_int_7e;
  undefined2 stack_word_7c;
  int *p_stack_int_7a;
  int *p_stack_int_78;
  int stack_int_76;
  int stack_int_74;
  int stack_int_72;
  int stack_int_70;
  int *p_stack_int_6e;
  int *p_stack_int_6c;
  int stack_int_6a;
  char stack_char_buf_61 [59];
  int stack_int_26;
  int stack_int_24;
  int *p_stack_int_22;
  int stack_int_20;
  int *p_stack_int_1e;
  int *p_stack_int_1c;
  int *p_stack_int_1a;
  int stack_int_18;
  int *p_stack_int_16;
  int *p_stack_int_14;
  int *p_stack_int_12;
  int *p_stack_int_10;
  int *p_stack_int_e;
  
  p_int_val_24 = (int *)(saved_reg_bp + 1);
  p_int_val_20 = (int *)&stack_ptr_fffe;
  p_int_val_25 = (int *)&stack_ptr_fffe;
  p_int_val_23 = (int *)&stack_ptr_fffe;
  if (*_piStack0004 != 5) {
    return reg_ax_in;
  }
  func_0x000022cd();
  word_val_26 = (undefined2)((ulong)_piStack0004 >> 0x10);
  coord_val_11 = ((int *)_piStack0004)[8];
  p_int_val_10 = (int *)((int *)_piStack0004)[7];
  if (coord_val_11 == iRam00036a68 && p_int_val_10 == piRam00036a66) {
    switch(*(undefined2 *)0xa0c2) {
    case 0:
      do {
        if (p_int_val_10[coord_val_11 * 0x20 + 0x17cf] == -1) {
          coord_val_11 = ((int)saved_reg_si + -1) * 0x40;
          *(int *)(coord_val_11 + 0x2f9e + (int)p_stack_int_1e * 2) =
               (int)p_stack_int_1a + *(int *)(coord_val_11 + 0x379e + (int)p_stack_int_1e * 2);
          stack_int_18 = stack_int_18 + 1;
        }
        do {
          if ((((((uint)p_stack_int_1c & 0x80) != 0) && (0 < (int)saved_reg_si)) && (0 < (int)p_stack_int_1e))
             && (*(int *)(((int)saved_reg_si + -1) * 0x40 + 0x2f9e + ((int)p_stack_int_1e + -1) * 2) == -1))
          {
            coord_val_11 = ((int)p_stack_int_1e + -1) * 2;
            coord_val_17 = ((int)saved_reg_si + -1) * 0x40;
            *(int *)(coord_val_17 + 0x2f9e + coord_val_11) =
                 (int)p_stack_int_1a + *(int *)(coord_val_17 + 0x379e + coord_val_11);
            stack_int_18 = stack_int_18 + 1;
          }
          do {
            do {
              p_stack_int_1e = (int *)((int)p_stack_int_1e + 1);
              while (0x1f < (int)p_stack_int_1e) {
                saved_reg_si = (int *)((int)saved_reg_si + 1);
                if (0x1f < (int)saved_reg_si) {
                  if ((stack_int_18 == 0) ||
                     (p_stack_int_1e = (int *)(*(int *)0xcc38 * 2),
                     p_stack_int_1e[*(int *)0xcc36 * 0x20 + 0x17cf] != -1)) {
                    *(undefined2 *)0xa37c = 3;
                  }
                  return p_stack_int_1e;
                }
                p_stack_int_1e = (int *)0x0;
              }
            } while ((char)saved_reg_si[(int)p_stack_int_1e * 0x10 + -0x23e4] == '\0');
            p_stack_int_12 = (int *)((int)saved_reg_si * 0x40);
            p_stack_int_16 = (int *)((int)p_stack_int_12 + 0x2f9e);
            p_stack_int_14 = (int *)0x34b3;
            p_stack_int_1a = (int *)*(undefined2 *)((int)p_stack_int_16 + (int)p_stack_int_1e * 2);
            p_stack_int_1c = (int *)pilot_debrief_dc56();
          } while ((int *)0x7fff < p_stack_int_1a);
          if (((((uint)p_stack_int_1c & 1) != 0) && (0 < (int)p_stack_int_1e)) &&
             (*(int *)((int)p_stack_int_16 + ((int)p_stack_int_1e + -1) * 2) == -1)) {
            coord_val_11 = ((int)p_stack_int_1e + -1) * 2;
            *(int *)((int)p_stack_int_16 + coord_val_11) =
                 (int)p_stack_int_1a + *(int *)((int)p_stack_int_12 + 0x379e + coord_val_11);
            stack_int_18 = stack_int_18 + 1;
          }
          if ((((((uint)p_stack_int_1c & 2) != 0) && ((int)saved_reg_si < 0x1f)) && (0 < (int)p_stack_int_1e))
             && (*(int *)(((int)saved_reg_si + 1) * 0x40 + 0x2f9e + ((int)p_stack_int_1e + -1) * 2) == -1))
          {
            p_stack_int_10 = (int *)(((int)p_stack_int_1e + -1) * 2);
            p_stack_int_10[((int)saved_reg_si + 1) * 0x20 + 0x17cf] =
                 (int)p_stack_int_1a + p_stack_int_10[((int)saved_reg_si + 1) * 0x20 + 0x1bcf];
            stack_int_18 = stack_int_18 + 1;
          }
          if (((((uint)p_stack_int_1c & 4) != 0) && ((int)saved_reg_si < 0x1f)) &&
             (*(int *)(((int)saved_reg_si + 1) * 0x40 + 0x2f9e + (int)p_stack_int_1e * 2) == -1)) {
            p_stack_int_e = (int *)((int)p_stack_int_1e * 2);
            p_stack_int_e[((int)saved_reg_si + 1) * 0x20 + 0x17cf] =
                 (int)p_stack_int_1a + p_stack_int_e[((int)saved_reg_si + 1) * 0x20 + 0x1bcf];
            stack_int_18 = stack_int_18 + 1;
          }
          if (((((uint)p_stack_int_1c & 8) != 0) && ((int)saved_reg_si < 0x1f)) &&
             (((int)p_stack_int_1e < 0x1f &&
              (*(int *)(((int)saved_reg_si + 1) * 0x40 + 0x2f9e + ((int)p_stack_int_1e + 1) * 2) == -1)))) {
            coord_val_11 = ((int)p_stack_int_1e + 1) * 2;
            coord_val_17 = ((int)saved_reg_si + 1) * 0x40;
            *(int *)(coord_val_17 + 0x2f9e + coord_val_11) =
                 (int)p_stack_int_1a + *(int *)(coord_val_17 + 0x379e + coord_val_11);
            stack_int_18 = stack_int_18 + 1;
          }
          if (((((uint)p_stack_int_1c & 0x10) != 0) && ((int)p_stack_int_1e < 0x1f)) &&
             (*(int *)((int)saved_reg_si * 0x40 + 0x2f9e + ((int)p_stack_int_1e + 1) * 2) == -1)) {
            coord_val_11 = ((int)p_stack_int_1e + 1) * 2;
            *(int *)((int)saved_reg_si * 0x40 + 0x2f9e + coord_val_11) =
                 (int)p_stack_int_1a + *(int *)((int)saved_reg_si * 0x40 + 0x379e + coord_val_11);
            stack_int_18 = stack_int_18 + 1;
          }
          if (((((uint)p_stack_int_1c & 0x20) != 0) && (0 < (int)saved_reg_si)) &&
             (((int)p_stack_int_1e < 0x1f &&
              (*(int *)(((int)saved_reg_si + -1) * 0x40 + 0x2f9e + ((int)p_stack_int_1e + 1) * 2) == -1))))
          {
            coord_val_11 = ((int)p_stack_int_1e + 1) * 2;
            coord_val_17 = ((int)saved_reg_si + -1) * 0x40;
            *(int *)(coord_val_17 + 0x2f9e + coord_val_11) =
                 (int)p_stack_int_1a + *(int *)(coord_val_17 + 0x379e + coord_val_11);
            stack_int_18 = stack_int_18 + 1;
          }
        } while ((((uint)p_stack_int_1c & 0x40) == 0) || ((int)saved_reg_si < 1));
        p_int_val_10 = (int *)((int)p_stack_int_1e << 1);
        coord_val_11 = (int)saved_reg_si + -1;
      } while( true );
    case 1:
      func_0x00014149();
      p_dialog_frame = (int *)0x1;
      func_0x0000873d();
      if (*(int *)(stack_int_116 * 0x50 + (int)p_stack_int_114 * 8 + 2) < 0) {
        p_dialog_frame = (int *)0x4;
        func_0x0000aa4e();
        p_dialog_frame = (int *)((int)p_stack_int_104 + 3);
        func_0x00014149();
        p_dialog_frame = (int *)0x1;
        func_0x00008849();
        p_int_val_24 = (int *)(stack_int_106 + 0x12);
      }
      else {
        p_stack_int_1a = (int *)((int)p_stack_int_114 * 8);
        stack_int_18 = stack_int_116 * 0x50;
        if (p_stack_int_1a[stack_int_116 * 0x28 + 1] < 1) {
          if (stack_word_118 == 0) {
            p_dialog_frame = (int *)0xe;
            func_0x0000aa4e();
            p_dialog_frame = (int *)((int)p_stack_int_104 + 3);
            func_0x00014149();
            p_dialog_frame = (int *)0x1;
            p_int_val_24 = (int *)(stack_int_106 + 0x12);
            func_0x0000873d();
          }
          else {
            p_dialog_frame = (int *)0x6;
            func_0x0000aa4e();
            p_dialog_frame = (int *)((int)p_stack_int_104 + 3);
            func_0x00014149();
            p_dialog_frame = (int *)0x0;
            func_0x0000aa4e();
            p_dialog_frame = p_stack_int_104 + -2;
            p_stack_int_14 = (int *)(stack_int_106 + 0x12);
            p_stack_int_12 = (int *)(stack_int_106 + 10);
            p_stack_int_16 = p_dialog_frame;
            func_0x00013b0f();
            p_dialog_frame = p_stack_int_104 + 2;
            p_stack_int_10 = p_dialog_frame;
            func_0x00013b0f();
            p_dialog_frame = p_stack_int_10;
            func_0x00014074();
            p_int_val_24 = p_stack_int_14;
            p_dialog_frame = p_stack_int_10;
            func_0x00014074();
          }
        }
        else {
          p_int_val_24 = p_stack_int_114;
          if ((stack_int_11a == 0) || (p_stack_int_1a[stack_int_116 * 0x28 + 0x119] != *(int *)0x5a58)) {
            p_dialog_frame = p_stack_int_104;
            target_damage_5d91();
          }
          else {
            p_dialog_frame = p_stack_int_104;
            target_damage_5d91();
          }
        }
      }
      do {
        do {
          stack_int_116 = stack_int_116 + 1;
          while (6 < stack_int_116) {
            do {
              p_stack_int_114 = (int *)((int)p_stack_int_114 + 1);
              if (2 < (int)p_stack_int_114) {
                return p_stack_int_114;
              }
              p_stack_int_104 = (int *)(*(int *)0x8d90 * (int)p_stack_int_114 +
                                   stack_int_10e + *(int *)0x8d92 + 8);
            } while (((int)(p_stack_int_104 + 5) < saved_reg_di) ||
                    (char_code_31 = SBORROW2((int)(p_stack_int_104 + -5),arg_param_6),
                    arg_param_6 < (int)(p_stack_int_104 + -5)));
            p_char_cursor_6 = (code *)swi(0x3f);
            coord_val_11 = (*p_char_cursor_6)();
            p_char_cursor_6 = (code *)swi(4);
            if (char_code_31 == '\x01') {
              coord_val_11 = (*p_char_cursor_6)();
            }
            stack_int_11a = coord_val_11 + saved_reg_si[0x22];
            stack_word_118 = (uint)(stack_int_11a == 0);
            stack_int_116 = 0;
          }
          stack_int_106 = *(int *)(stack_int_116 * 2 + -0x726a) + stack_int_110;
        } while ((stack_int_106 + 0x10 < (int)saved_reg_si) || (arg_param_5 < stack_int_106 + -0x10));
        coord_val_11 = stack_int_116 * 2;
        word_val_26 = 0x215f;
        word_val_27 = 0x215f;
        word_val_14 = *(uint *)((int)p_stack_int_114 * 0xe + coord_val_11);
      } while (8 < word_val_14);
      char_code_31 = (int)word_val_14 < 0;
      p_byte_val_21 = (byte *)(word_val_14 * 2);
      p_int_val_10 = (int *)&stack_ptr_fffe;
      p_int_val_23 = (int *)&stack_ptr_fffe;
      switch(word_val_14) {
      case 0:
code_r0x000afefe:
        do {
          coord_val_17 = coord_val_11;
          switch(*(undefined2 *)(p_byte_val_21 + 0x10)) {
          case 0:
            do {
              coord_val_17 = coord_val_11 + -0x66a8 + coord_val_17;
              coord_val_11 = *(int *)(coord_val_17 + 4);
              p_int_val_23[-0x40] = coord_val_11;
              coord_val_17 = *(int *)(coord_val_17 + 6);
              p_int_val_23[-0x3f] = coord_val_17;
              p_int_val_23[-0x38] = *(int *)(coord_val_11 * 0x80 + 0x5958 + coord_val_17 * 2);
              while( true ) {
                p_int_val_23[-0x36] = p_int_val_23[-0x36] + 1;
                coord_val_11 = p_int_val_23[-0x36];
                if (0x1f < coord_val_11) {
                  p_int_val_24 = (int *)p_int_val_23[-0x40];
                  if ((p_int_val_24 == (int *)*(int *)0xcc44) &&
                     (p_int_val_24 = (int *)p_int_val_23[-0x3f], p_int_val_24 == (int *)*(int *)0xcc46)) {
                    *(undefined2 *)0xa3d8 = 4;
                  }
                  return p_int_val_24;
                }
                p_int_val_23[-0x3c] = 0;
                coord_val_11 = *(int *)(*(int *)0xcc3e * 0x300 + coord_val_11 * 0x18 + -0x66a4);
                if (-1 < coord_val_11) break;
                p_int_val_23[-0x37] = 0;
                word_val_14 = func_0x000a1e31();
                p_int_val_23[-0x41] = word_val_14;
                if ((((0 < p_int_val_23[-0x40]) && ((word_val_14 & 0x40) != 0)) &&
                    (*(int *)((p_int_val_23[-0x40] + -1) * 0x80 + 0x5958 + p_int_val_23[-0x3f] * 2) <
                     p_int_val_23[-0x38])) &&
                   (-1 < *(int *)((p_int_val_23[-0x40] + -1) * 0x80 + 0x5958 + p_int_val_23[-0x3f] * 2))) {
                  if ((p_int_val_23[-0x3b] == -1) && (p_int_val_23[-0x3a] == 0)) {
                    p_int_val_23[-0x3c] = 1;
                  }
                  else {
                    p_int_val_23[-0x3c] = 0;
                  }
                  coord_val_11 = p_int_val_23[-0x40];
                  p_int_val_23[-0x3e] = coord_val_11 + -1;
                  coord_val_17 = p_int_val_23[-0x3f];
                  p_int_val_23[-0x3d] = coord_val_17;
                  p_int_val_23[-0x3b] = -1;
                  p_int_val_23[-0x3a] = 0;
                  p_int_val_23[-0x39] = 6;
                  p_int_val_23[-0x38] = *(int *)((coord_val_11 + -1) * 0x80 + 0x5958 + coord_val_17 * 2);
                  p_int_val_23[-0x37] = 1;
                }
                if (((p_int_val_23[-0x40] < 0x3f) && ((*(byte *)(p_int_val_23 + -0x41) & 4) != 0)) &&
                   ((*(int *)((p_int_val_23[-0x40] + 1) * 0x80 + 0x5958 + p_int_val_23[-0x3f] * 2) <
                     p_int_val_23[-0x38] &&
                    (-1 < *(int *)((p_int_val_23[-0x40] + 1) * 0x80 + 0x5958 + p_int_val_23[-0x3f] * 2))))) {
                  if ((p_int_val_23[-0x3b] == 1) && (p_int_val_23[-0x3a] == 0)) {
                    p_int_val_23[-0x3c] = 1;
                  }
                  else {
                    p_int_val_23[-0x3c] = 0;
                  }
                  coord_val_11 = p_int_val_23[-0x40];
                  p_int_val_23[-0x3e] = coord_val_11 + 1;
                  coord_val_17 = p_int_val_23[-0x3f];
                  p_int_val_23[-0x3d] = coord_val_17;
                  p_int_val_23[-0x3b] = 1;
                  p_int_val_23[-0x3a] = 0;
                  p_int_val_23[-0x39] = 2;
                  p_int_val_23[-0x38] = *(int *)((coord_val_11 + 1) * 0x80 + 0x5958 + coord_val_17 * 2);
                  p_int_val_23[-0x37] = 1;
                }
                if ((((0 < p_int_val_23[-0x3f]) && ((*(byte *)(p_int_val_23 + -0x41) & 1) != 0)) &&
                    (*(int *)(p_int_val_23[-0x40] * 0x80 + 0x5958 + (p_int_val_23[-0x3f] + -1) * 2) <
                     p_int_val_23[-0x38])) &&
                   (-1 < *(int *)(p_int_val_23[-0x40] * 0x80 + 0x5958 + (p_int_val_23[-0x3f] + -1) * 2))) {
                  if ((p_int_val_23[-0x3b] == 0) && (p_int_val_23[-0x3a] == -1)) {
                    p_int_val_23[-0x3c] = 1;
                  }
                  else {
                    p_int_val_23[-0x3c] = 0;
                  }
                  p_int_val_23[-0x3b] = 0;
                  p_int_val_23[-0x3a] = -1;
                  coord_val_11 = p_int_val_23[-0x40];
                  p_int_val_23[-0x3e] = coord_val_11;
                  coord_val_17 = p_int_val_23[-0x3f];
                  p_int_val_23[-0x3d] = coord_val_17 + -1;
                  p_int_val_23[-0x39] = 0;
                  p_int_val_23[-0x38] = *(int *)(coord_val_11 * 0x80 + 0x5958 + (coord_val_17 + -1) * 2);
                  p_int_val_23[-0x37] = 1;
                }
                if (((p_int_val_23[-0x3f] < 0x3f) && ((*(byte *)(p_int_val_23 + -0x41) & 0x10) != 0)) &&
                   ((*(int *)(p_int_val_23[-0x40] * 0x80 + 0x5958 + (p_int_val_23[-0x3f] + 1) * 2) <
                     p_int_val_23[-0x38] &&
                    (-1 < *(int *)(p_int_val_23[-0x40] * 0x80 + 0x5958 + (p_int_val_23[-0x3f] + 1) * 2))))) {
                  if ((p_int_val_23[-0x3b] == 0) && (p_int_val_23[-0x3a] == 1)) {
                    p_int_val_23[-0x3c] = 1;
                  }
                  else {
                    p_int_val_23[-0x3c] = 0;
                  }
                  coord_val_11 = p_int_val_23[-0x40];
                  p_int_val_23[-0x3e] = coord_val_11;
                  coord_val_17 = p_int_val_23[-0x3f];
                  p_int_val_23[-0x3d] = coord_val_17 + 1;
                  p_int_val_23[-0x3b] = 0;
                  p_int_val_23[-0x3a] = 1;
                  p_int_val_23[-0x39] = 4;
                  p_int_val_23[-0x38] = *(int *)(coord_val_11 * 0x80 + 0x5958 + (coord_val_17 + 1) * 2);
                  p_int_val_23[-0x37] = 1;
                }
                if ((((0 < p_int_val_23[-0x40]) && (0 < p_int_val_23[-0x3f])) &&
                    ((*(byte *)(p_int_val_23 + -0x41) & 0x80) != 0)) &&
                   ((*(int *)((p_int_val_23[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_23[-0x3f] + -1) * 2) <
                     p_int_val_23[-0x38] &&
                    (-1 < *(int *)((p_int_val_23[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_23[-0x3f] + -1) * 2
                                  ))))) {
                  if ((p_int_val_23[-0x3b] == -1) && (p_int_val_23[-0x3a] == -1)) {
                    p_int_val_23[-0x3c] = 1;
                  }
                  else {
                    p_int_val_23[-0x3c] = 0;
                  }
                  coord_val_11 = p_int_val_23[-0x40] + -1;
                  p_int_val_23[-0x3e] = coord_val_11;
                  p_int_val_23[-0x3d] = p_int_val_23[-0x3f] + -1;
                  p_int_val_23[-0x3b] = -1;
                  p_int_val_23[-0x3a] = -1;
                  is_valid_9 = 7;
                  p_int_val_23[-0x39] = 7;
                  p_int_val_20 = p_int_val_23;
code_r0x000af99c:
                  p_int_val_20[-0x38] = *(int *)((coord_val_11 << (is_valid_9 & 0x1f)) + 0x5958 + (int)p_int_val_24);
                  p_int_val_20[-0x37] = 1;
                  p_int_val_23 = p_int_val_20;
                }
                if (((0 < p_int_val_23[-0x40]) && (p_int_val_23[-0x3f] < 0x3f)) &&
                   ((*(byte *)(p_int_val_23 + -0x41) & 0x20) != 0)) {
                  coord_val_11 = *(int *)((p_int_val_23[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_23[-0x3f] + 1) * 2
                                   );
                  p_int_val_25 = p_int_val_23;
code_r0x000af9f1:
                  p_int_val_23 = p_int_val_25;
                  if ((coord_val_11 < p_int_val_25[-0x38]) &&
                     (-1 < *(int *)((p_int_val_25[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_25[-0x3f] + 1) * 2
                                   ))) {
                    if ((p_int_val_25[-0x3b] == -1) && (p_int_val_25[-0x3a] == 1)) {
                      p_int_val_25[-0x3c] = 1;
                    }
                    else {
                      p_int_val_25[-0x3c] = 0;
                    }
                    coord_val_11 = p_int_val_25[-0x40];
                    p_int_val_25[-0x3e] = coord_val_11 + -1;
                    coord_val_17 = p_int_val_25[-0x3f];
                    p_int_val_25[-0x3d] = coord_val_17 + 1;
                    p_int_val_25[-0x3b] = -1;
                    p_int_val_25[-0x3a] = 1;
                    p_int_val_25[-0x39] = 5;
                    p_int_val_25[-0x38] = *(int *)((coord_val_11 + -1) * 0x80 + 0x5958 + (coord_val_17 + 1) * 2);
                    p_int_val_25[-0x37] = 1;
                  }
                }
                if ((((p_int_val_23[-0x40] < 0x3f) && (0 < p_int_val_23[-0x3f])) &&
                    ((*(byte *)(p_int_val_23 + -0x41) & 2) != 0)) &&
                   ((*(int *)((p_int_val_23[-0x40] + 1) * 0x80 + 0x5958 + (p_int_val_23[-0x3f] + -1) * 2) <
                     p_int_val_23[-0x38] &&
                    (-1 < *(int *)((p_int_val_23[-0x40] + 1) * 0x80 + 0x5958 + (p_int_val_23[-0x3f] + -1) * 2)
                    )))) {
                  if ((p_int_val_23[-0x3b] == 1) && (p_int_val_23[-0x3a] == -1)) {
                    p_int_val_23[-0x3c] = 1;
                  }
                  else {
                    p_int_val_23[-0x3c] = 0;
                  }
                  coord_val_11 = p_int_val_23[-0x40];
                  p_int_val_23[-0x3e] = coord_val_11 + 1;
                  coord_val_17 = p_int_val_23[-0x3f];
                  p_int_val_23[-0x3d] = coord_val_17 + -1;
                  p_int_val_23[-0x3b] = 1;
                  p_int_val_23[-0x3a] = -1;
                  p_int_val_23[-0x39] = 1;
                  p_int_val_23[-0x38] = *(int *)((coord_val_11 + 1) * 0x80 + 0x5958 + (coord_val_17 + -1) * 2);
                  p_int_val_23[-0x37] = 1;
                }
                p_int_val_20 = (int *)p_int_val_23[-0x40];
                if ((((int)p_int_val_20 < 0x3f) && (p_int_val_23[-0x3f] < 0x3f)) &&
                   (((*(byte *)(p_int_val_23 + -0x41) & 8) != 0 &&
                    ((p_int_val_20 = (int *)*(int *)(((int)p_int_val_20 + 1) * 0x80 + 0x5958 +
                                               (p_int_val_23[-0x3f] + 1) * 2),
                     (int)p_int_val_20 < p_int_val_23[-0x38] &&
                     (p_int_val_20 = (int *)((p_int_val_23[-0x3f] + 1) * 2),
                     -1 < p_int_val_20[(p_int_val_23[-0x40] + 1) * 0x40 + 0x2cac])))))) {
                  if ((p_int_val_23[-0x3b] == 1) && (p_int_val_23[-0x3a] == 1)) {
                    p_int_val_23[-0x3c] = 1;
                  }
                  else {
                    p_int_val_23[-0x3c] = 0;
                  }
                  coord_val_11 = p_int_val_23[-0x40];
                  p_int_val_23[-0x3e] = coord_val_11 + 1;
                  coord_val_17 = p_int_val_23[-0x3f];
                  p_int_val_23[-0x3d] = coord_val_17 + 1;
                  p_int_val_23[-0x3b] = 1;
                  p_int_val_23[-0x3a] = 1;
                  p_int_val_23[-0x39] = 3;
                  p_int_val_20 = (int *)*(int *)((coord_val_11 + 1) * 0x80 + 0x5958 + (coord_val_17 + 1) * 2);
                  p_int_val_23[-0x38] = (int)p_int_val_20;
                  p_int_val_23[-0x37] = 1;
                }
                if (-1 < p_int_val_23[-0x3e]) {
                  if (p_int_val_23[-0x3c] != 0) {
                    p_int_val_23[-0x36] = p_int_val_23[-0x36] + -1;
                  }
                  coord_val_11 = p_int_val_23[-0x3e];
                  coord_val_17 = p_int_val_23[-0x36];
                  p_int_val_23[-1] = coord_val_17 * 0x18;
                  *(int *)(*(int *)0xcc3e * 0x300 + coord_val_17 * 0x18 + -0x66a4) = coord_val_11;
                  *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_23[-1] + -0x66a2) = p_int_val_23[-0x3d];
                  *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_23[-1] + -0x6698) = p_int_val_23[-0x39];
                  *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_23[-1] + -0x669c) = p_int_val_23[-0x38];
                  p_int_val_3 = (int *)(p_int_val_23[-0x3e] * 0x80 + 0x7958 + p_int_val_23[-0x3d] * 2);
                  *p_int_val_3 = *p_int_val_3 + 1;
                  p_int_val_24 = (int *)p_int_val_23[-0x3e];
                  if ((p_int_val_24 == (int *)*(int *)0xcc44) &&
                     (p_int_val_24 = (int *)p_int_val_23[-0x3d], p_int_val_24 == (int *)*(int *)0xcc46)) {
                    *(undefined2 *)0xa3d8 = 4;
                  }
                  return p_int_val_24;
                }
                if (p_int_val_23[-0x37] == 0) {
                  *(undefined2 *)0xa3d8 = 1;
                  return p_int_val_20;
                }
                if (p_int_val_23[-0x37] == 0) {
                  *(undefined2 *)0xa3d8 = 1;
                }
              }
              coord_val_11 = coord_val_11 - p_int_val_23[-0x40];
              p_int_val_23[-0x3b] = coord_val_11;
              if (0 < coord_val_11) {
                p_int_val_23[-0x3b] = 1;
              }
              if (p_int_val_23[-0x3b] < 0) {
                p_int_val_23[-0x3b] = -1;
              }
              coord_val_11 = *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_23[-0x36] * 0x18 + -0x66a2) -
                       p_int_val_23[-0x3f];
              p_int_val_23[-0x3a] = coord_val_11;
              if (0 < coord_val_11) {
                p_int_val_23[-0x3a] = 1;
              }
              if (p_int_val_23[-0x3a] < 0) {
                p_int_val_23[-0x3a] = -1;
              }
              coord_val_17 = p_int_val_23[-0x36] * 0x18;
              coord_val_11 = *(int *)0xcc3e * 0x300;
              word_val_26 = 0x34b3;
            } while( true );
          case 1:
            do {
              p_int_val_24 = (int *)(p_int_val_23[-9] * 2 + 0x18be);
              if (*p_int_val_24 < p_int_val_23[-10]) {
                *p_int_val_24 = p_int_val_23[-10];
              }
              do {
                if ((int *)p_int_val_23[-9] == (int *)p_int_val_23[6]) {
                  return (int *)p_int_val_23[-9];
                }
                if (-1 < p_int_val_23[-1]) {
                  p_int_val_23[-10] = p_int_val_23[-10] + p_int_val_23[-4];
                  word_val_15 = p_int_val_23[-7];
                  p_uint_val_1 = (uint *)(p_int_val_23 + -2);
                  word_val_14 = *p_uint_val_1;
                  *p_uint_val_1 = *p_uint_val_1 - word_val_15;
                  p_int_val_23[-1] = (p_int_val_23[-1] - ((int)word_val_15 >> 0xf)) - (uint)(word_val_14 < word_val_15);
                }
                p_int_val_23[-9] = p_int_val_23[-9] + p_int_val_23[-3];
                word_val_15 = p_int_val_23[-8];
                p_uint_val_1 = (uint *)(p_int_val_23 + -2);
                word_val_14 = *p_uint_val_1;
                *p_uint_val_1 = *p_uint_val_1 + word_val_15;
                p_int_val_23[-1] = p_int_val_23[-1] + ((int)word_val_15 >> 0xf) + (uint)CARRY2(word_val_14,word_val_15);
                coord_val_11 = p_int_val_23[-9];
              } while ((coord_val_11 < 0) || (799 < coord_val_11));
              p_int_val_24 = (int *)(coord_val_11 * 2 + 0x127e);
              if (p_int_val_23[-10] < *p_int_val_24) {
                *p_int_val_24 = p_int_val_23[-10];
              }
            } while( true );
          case 2:
            do {
              p_stack_int_e = (int *)0x690;
              water_towers_0776();
              p_int_val_23[-8] = p_int_val_23[-6];
              p_int_val_23[-7] = p_int_val_23[-5];
              while( true ) {
                p_byte_val_8 = *(byte **)(p_int_val_23 + -0xe);
                p_int_val_23[-0xe] = p_int_val_23[-0xe] + 1;
                is_valid_9 = *p_byte_val_8;
                *(byte *)(p_int_val_23 + -0xc) = is_valid_9;
                if (is_valid_9 != 0xff) break;
                p_stack_int_e = (int *)0x6c0;
                water_towers_0776();
LAB_a000_05cb:
                water_towers_071e();
                p_byte_val_8 = *(byte **)(p_int_val_23 + -0xe);
                p_int_val_23[-0xe] = p_int_val_23[-0xe] + 1;
                is_valid_9 = *p_byte_val_8;
                *(byte *)(p_int_val_23 + -0xc) = is_valid_9;
                if (is_valid_9 == 0xff) {
                  return (int *)0xff;
                }
                word_val_26 = (undefined2)((ulong)*(undefined4 *)(p_int_val_23 + -0x10) >> 0x10);
                p_byte_val_21 = (byte *)((int)*(undefined4 *)(p_int_val_23 + -0x10) + (uint)is_valid_9);
                is_valid_9 = *p_byte_val_21;
                is_valid_4 = *(byte *)((int)p_int_val_23 + -0x17);
                is_valid_28 = *(byte *)(p_int_val_23 + -0xb);
                p_int_val_23[-4] = (int)(char)is_valid_4;
                coord_val_11 = (int)((uint)is_valid_9 << (is_valid_4 & 0x1f)) >> (is_valid_28 & 0x1f);
                p_int_val_23[-8] = coord_val_11;
                p_int_val_23[-10] = coord_val_11;
                is_valid_9 = p_byte_val_21[1];
                p_int_val_23[-3] = (int)(char)is_valid_28;
                coord_val_11 = (int)((uint)is_valid_9 << ((byte)p_int_val_23[-4] & 0x1f)) >>
                         ((byte)p_int_val_23[-3] & 0x1f);
                p_int_val_23[-7] = coord_val_11;
                p_int_val_23[-9] = coord_val_11;
              }
              word_val_26 = (undefined2)((ulong)*(undefined4 *)(p_int_val_23 + -0x10) >> 0x10);
              p_byte_val_21 = (byte *)((int)*(undefined4 *)(p_int_val_23 + -0x10) + (uint)is_valid_9);
              is_valid_9 = *p_byte_val_21;
              is_valid_4 = *(byte *)((int)p_int_val_23 + -0x17);
              is_valid_28 = *(byte *)(p_int_val_23 + -0xb);
              p_int_val_23[-2] = (int)(char)is_valid_4;
              p_int_val_23[-6] = (int)((uint)is_valid_9 << (is_valid_4 & 0x1f)) >> (is_valid_28 & 0x1f);
              is_valid_9 = p_byte_val_21[1];
              p_int_val_23[-1] = (int)(char)is_valid_28;
              p_int_val_23[-5] = (int)((uint)is_valid_9 << ((byte)p_int_val_23[-2] & 0x1f)) >>
                            ((byte)p_int_val_23[-1] & 0x1f);
            } while( true );
          case 3:
            goto LAB_a000_05cb;
          case 4:
            *(undefined2 *)0xd8fa = word_val_26;
            *(int *)0xd8f8 = coord_val_11;
            coord_val_11 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xd900 * 0x7c;
            p_int_val_24 = (int *)*(undefined2 *)(coord_val_11 + 100);
            *(undefined2 *)0xd8fe = *(undefined2 *)(coord_val_11 + 0x66);
            *(undefined2 *)0xd8fc = p_int_val_24;
            return p_int_val_24;
          case 5:
            flightplan_2afe();
            _piStack0004 = (int *)CONCAT22(saved_reg_ds,0xa079);
            p_int_val_24 = (int *)0x1696;
            word_val_26 = 0x15e7;
            long_accum_32 = func_0x00015f34();
            p_int_val_23[-0x41] = (int)((ulong)long_accum_32 >> 0x10);
            p_int_val_23[-0x42] = (int)long_accum_32;
            if (long_accum_32 == 0) {
              _piStack0004 = (int *)CONCAT22(saved_reg_ds,0xa07c);
              p_dialog_frame = (int *)0x3;
              p_char_cursor_6 = (code *)swi(0x3f);
              char_code_31 = (*p_char_cursor_6)();
              p_int_val_23 = (int *)*p_int_val_23;
              p_char_cursor_2 = (char *)((int)p_int_val_23 + saved_reg_di + 0x6c4);
              *p_char_cursor_2 = *p_char_cursor_2 + char_code_31;
            }
            else {
              out(0x3ce,5);
              is_valid_9 = in(0x3cf);
              p_int_val_23[-0x46] = (uint)is_valid_9;
              p_int_val_23[-0x46] = p_int_val_23[-0x46] & 0xf7;
              out(0x3cf,(char)p_int_val_23[-0x46]);
              p_int_val_23[-0x47] = 0;
              while (p_int_val_23[-0x47] < 0x20) {
                p_int_val_23[-0x46] = (p_int_val_23[-0x47] + 0xe0) * 0x50 + 0x26;
                p_int_val_23[-0x45] = 0;
                while (p_int_val_23[-0x45] < 4) {
                  coord_val_11 = p_int_val_23[-0x46];
                  p_int_val_23[-0x48] = -0x6000;
                  p_int_val_23[-0x49] = coord_val_11;
                  out(0x3ce,4);
                  out(0x3cf,(char)p_int_val_23[-0x45]);
                  for (saved_reg_di = 0; saved_reg_di < 4; saved_reg_di = saved_reg_di + 1) {
                    p_uint_val_7 = *(undefined1 **)(p_int_val_23 + -0x49);
                    p_int_val_23[-0x49] = p_int_val_23[-0x49] + 1;
                    *(undefined1 *)((int)p_int_val_23 + saved_reg_di + -0x80) = *p_uint_val_7;
                  }
                  _piStack0004 = (int *)CONCAT22(p_int_val_23[-0x41],p_int_val_23[-0x42]);
                  p_dialog_frame = (int *)0x1;
                  word_val_26 = 0x1625;
                  func_0x00016254();
                  p_int_val_23[-0x45] = p_int_val_23[-0x45] + 1;
                  p_int_val_24 = saved_reg_ss;
                }
                p_int_val_23[-0x47] = p_int_val_23[-0x47] + 1;
              }
              _piStack0004 = (int *)CONCAT22(p_int_val_23[-0x41],p_int_val_23[-0x42]);
              p_dialog_frame = (int *)word_val_26;
              func_0x00015e76();
            }
            _piStack0004 = (int *)0x115e7;
            p_dialog_frame = (int *)0x102;
            coord_val_11 = func_0x00018346();
            if (coord_val_11 != 0) {
              p_char_cursor_6 = (code *)swi(0x3f);
              p_int_val_24 = (int *)(*p_char_cursor_6)();
              p_char_cursor_2 = (char *)(*p_int_val_23 + saved_reg_di + 0x6c4);
              *p_char_cursor_2 = *p_char_cursor_2 + (char)p_int_val_24;
              *(undefined2 *)0xd7e = 0;
              return p_int_val_24;
            }
            p_int_val_23[-0x44] = p_int_val_23[-0x44] + 1;
            break;
          case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
LAB_a000_ff99:
          if (p_int_val_23[-0x40] < p_int_val_23[-0x38]) {
            p_int_val_23[-0x40] = p_int_val_23[-0x40] + 1;
          }
          if (p_int_val_23[-0x38] < p_int_val_23[-0x40]) {
            p_int_val_23[-0x40] = p_int_val_23[-0x40] + -1;
          }
          if (p_int_val_23[-0x3f] < p_int_val_23[-0x37]) {
            p_int_val_23[-0x3f] = p_int_val_23[-0x3f] + 1;
          }
          if (p_int_val_23[-0x37] < p_int_val_23[-0x3f]) {
            p_int_val_23[-0x3f] = p_int_val_23[-0x3f] + -1;
          }
          while ((p_int_val_23[-0x40] == p_int_val_23[-0x38] && (p_int_val_23[-0x3f] == p_int_val_23[-0x37]))) {
            do {
              p_int_val_23[-0x41] = p_int_val_23[-0x41] + 1;
              p_int_val_20 = (int *)p_int_val_23[-0x41];
              if (0x1f < (int)p_int_val_20) {
                *(undefined2 *)0xa3d8 = 5;
                return p_int_val_20;
              }
              p_int_val_20 = (int *)(*(int *)0xcc3e * 0x300 + -0x66a8 + (int)p_int_val_20 * 0x18);
              coord_val_11 = *p_int_val_20;
              p_int_val_23[-0x38] = coord_val_11;
              p_int_val_23[-0x37] = p_int_val_20[1];
            } while (coord_val_11 < 0);
          }
          coord_val_11 = p_int_val_23[-0x41] * 0x18;
          word_val_26 = 0x34b3;
          word_val_27 = 0x34b3;
          p_byte_val_21 = (byte *)(*(int *)0xcc3e * 0x300 + -0x66a8);
          p_int_val_10 = p_int_val_23;
code_r0x000afefc:
          p_byte_val_21 = p_byte_val_21 + coord_val_11;
          p_int_val_23 = p_int_val_10;
        } while( true );
      default:
code_r0x000ac083:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 2:
      case 6:
        goto code_r0x000a50fd;
      case 3:
code_r0x000a868b:
        p_char_cursor_6 = (code *)swi(0x3f);
        (*p_char_cursor_6)();
        char_code_29 = (char)((uint)p_byte_val_21 >> 8);
        is_valid_30 = SBORROW1(stack_arg_00008353,char_code_29);
        char_code_29 = stack_arg_00008353 - char_code_29;
        stack_arg_00008353 = char_code_29 - char_code_31;
        if (stack_arg_00008353 == 0 ||
            (is_valid_30 != SBORROW1(char_code_29,char_code_31)) != (char)stack_arg_00008353 < '\0') {
          *(int *)((int)saved_reg_si + 0x375) = *(int *)((int)saved_reg_si + 0x375) + 1;
        }
LAB_a000_88b9:
        if (((uint)p_stack_int_82 & 0x82) == 0) {
          if (((uint)p_stack_int_82 & 0x82) != 0) goto LAB_a000_8921;
          goto LAB_a000_89ee;
        }
        p_stack_int_6c = (int *)((int)p_stack_int_78 - (int)p_stack_int_7a);
        do {
          p_dialog_frame = piRam000302c4;
          is_valid_9 = func_0x00012438();
          p_dialog_frame = (int *)((int)p_stack_int_6c >> (is_valid_9 & 0x1f));
          is_valid_30 = (is_valid_9 & 0x1f) == 0;
          is_valid_9 = is_valid_30 * ((undefined1 *)0xfffb < &stack_ptr_0000) |
                  !is_valid_30 * (((int)p_stack_int_6c >> (is_valid_9 & 0x1f) - 1 & 1U) != 0);
          p_char_cursor_6 = (code *)swi(0x3f);
          p_stack_int_6c = p_dialog_frame;
          (*p_char_cursor_6)();
          stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_21 >> 8)) - is_valid_9;
          (&stack_ptr_0373)[(int)saved_reg_si] = (&stack_ptr_0373)[(int)saved_reg_si] + -0x17;
          p_char_cursor_6 = (code *)swi(0);
          (*p_char_cursor_6)();
LAB_a000_8921:
          p_stack_int_6c = p_stack_int_78;
          p_dialog_frame = piRam000302c4;
          is_valid_9 = func_0x00012438();
          p_stack_int_6c = (int *)((int)p_stack_int_6c >> (is_valid_9 & 0x1f));
          is_valid_30 = false;
          if (*(int *)0xda8 == 0) {
            p_stack_int_e = (int *)0x89b0;
            coord_val_11 = func_0x00012125();
            if (coord_val_11 != 0) {
              is_valid_30 = true;
            }
          }
          else {
            p_stack_int_e = (int *)0x897b;
            coord_val_11 = func_0x00012125();
            if (coord_val_11 != 0) {
              is_valid_30 = true;
            }
          }
          char_code_31 = '\0';
          if (is_valid_30) {
            p_dialog_frame = p_stack_int_6c;
            p_char_cursor_6 = (code *)swi(0x3f);
            (*p_char_cursor_6)();
            stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_21 >> 8)) - char_code_31;
            word_val_33 = *(undefined4 *)0x46f6;
            p_byte_val_8 = p_byte_val_21 + (int)saved_reg_si + 0x375;
            *p_byte_val_8 = *p_byte_val_8 & 0xe9;
            if ((char)*p_byte_val_8 < '\x01') {
LAB_a000_89f7:
              p_stack_int_6c = (int *)((int)p_stack_int_78 - (int)p_stack_int_7a);
            }
            else {
              p_byte_val_21[saved_reg_di + -0x69ba] = (byte)word_val_33;
            }
            p_dialog_frame = piRam000302c4;
            coord_val_11 = func_0x000124c5();
            p_byte_val_21 = (byte *)(stack_int_6a + -0x6210);
            p_stack_int_6c = (int *)((int)p_stack_int_6c + coord_val_11 >> (*p_byte_val_21 & 0x1f));
            if (*(int *)0xda8 == 0) {
              p_stack_int_e = (int *)0x8ad3;
              func_0x00012125();
              p_stack_int_e = (int *)0x8b06;
              func_0x00012125();
              p_stack_int_e = (int *)0x8b39;
              func_0x00012125();
              p_stack_int_e = (int *)0x8b6c;
              func_0x00012125();
              p_stack_int_e = (int *)0x8b9f;
              func_0x00012125();
              p_stack_int_e = (int *)0x8bd2;
              func_0x00012125();
              p_stack_int_e = (int *)0x8c05;
              func_0x00012125();
              p_stack_int_e = (int *)0x8c38;
              func_0x00012125();
            }
            else {
              p_stack_int_e = (int *)0x8a67;
              func_0x00012125();
              p_stack_int_e = (int *)0x8a9a;
              func_0x00012125();
            }
          }
          else {
LAB_a000_89ee:
            if (((uint)p_stack_int_82 & 0xa0) != 0) goto LAB_a000_89f7;
          }
          char_code_31 = '\0';
          p_dialog_frame = p_stack_int_6c;
          p_char_cursor_6 = (code *)swi(0x3f);
          word_val_14 = (*p_char_cursor_6)();
          stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_21 >> 8)) - char_code_31;
          word_val_14 = word_val_14 & 0xff8e;
          *(undefined1 *)0xf2a1 = 0;
          if ((((0 < (int)word_val_14) && ((int)word_val_14 < 0x1f)) && (0 < (int)piRam000302c4)) &&
             ((int)piRam000302c4 < 0x1f)) {
            stack_int_72 = 0;
            stack_int_74 = (int)piRam000302c4 + -1;
            stack_int_70 = stack_int_74 * 0x20 + word_val_14 + -1;
            for (; char_code_31 = (char)((uint)p_byte_val_21 >> 8), stack_int_74 <= (int)piRam000302c4 + 1;
                stack_int_74 = stack_int_74 + 1) {
              for (stack_int_76 = (int)piRam000302c2 + -1; stack_int_76 <= (int)piRam000302c2 + 1;
                  stack_int_76 = stack_int_76 + 1) {
                p_byte_val_21 = (byte *)((int)*(undefined4 *)0xdbc + stack_int_70);
                if (((*p_byte_val_21 & 0x80) != 0) &&
                   (p_byte_val_21 = (byte *)(stack_int_70 + 0x4f70), (*p_byte_val_21 & 0x60) != 0)) {
                  stack_int_72 = stack_int_72 + 1;
                }
                stack_int_70 = stack_int_70 + 1;
              }
              stack_int_70 = stack_int_70 + 0x1d;
            }
            p_stack_int_6c = (int *)(stack_int_72 * (int)p_stack_int_7a);
            char_code_29 = '\0';
            p_stack_int_e = piRam000302c4;
            p_stack_int_10 = piRam000302c2;
            p_stack_int_12 = p_stack_int_6e;
            p_stack_int_14 = (int *)0x11;
            p_char_cursor_6 = (code *)swi(0x3f);
            (*p_char_cursor_6)();
            stack_arg_00008353 = (stack_arg_00008353 - char_code_31) - char_code_29;
          }
          stack_int_6a = stack_int_6a + 1;
          piRam000302c2 = (int *)((int)piRam000302c2 + 1);
          if (0x1f < (int)piRam000302c2) {
            piRam000302c2 = (int *)0x0;
            piRam000302c4 = (int *)((int)piRam000302c4 + 1);
            if (0x1f < (int)piRam000302c4) {
              piRam000302c4 = (int *)0x0;
              return (int *)0x1;
            }
          }
          p_stack_int_e = (int *)0x8db7;
          coord_val_11 = func_0x00002300();
          if (coord_val_11 != 0) {
            return (int *)0x0;
          }
          is_valid_9 = *(byte *)((int)*(undefined4 *)0xdbc + stack_int_6a);
          p_stack_int_6e = (int *)(uint)((is_valid_9 & 0x80) != 0);
          is_valid_4 = *(byte *)((int)*(undefined4 *)0xdc0 + stack_int_6a);
          p_stack_int_82 = (int *)(is_valid_4 & 0x7f);
          p_stack_int_7a = (int *)(int)(char)piRam000302c2[(int)piRam000302c4 * 0x10 + -0x23e4];
          saved_reg_di = 0x24bd;
          p_stack_int_78 = (int *)(uint)*(byte *)(stack_int_6a + -0x6610);
          p_byte_val_21 = (byte *)0x0;
          stack_int_7e = 0;
          stack_word_7c = 0;
          if ((((is_valid_4 & 8) == 0) || ((int)p_stack_int_7a < 6)) || (p_stack_int_6e == (int *)0x0)) {
LAB_a000_8221:
            p_int_val_24 = p_stack_int_82;
            if ((is_valid_4 & 4) != 0) {
              p_stack_int_6c = (int *)((int)p_stack_int_78 - (int)p_stack_int_7a);
              saved_reg_si = p_stack_int_82;
              goto code_r0x000a8233;
            }
LAB_a000_833f:
            saved_reg_si = p_int_val_24;
            if ((is_valid_4 & 0x10) != 0) {
LAB_a000_8348:
              p_stack_int_6c = (int *)((int)p_stack_int_78 + (int)p_stack_int_7a);
              goto code_r0x000a8351;
            }
LAB_a000_84c2:
            p_int_val_23 = p_stack_int_78;
            saved_reg_si = p_int_val_24;
            if ((is_valid_9 & 2) == 0) goto LAB_a000_862a;
code_r0x000a84cf:
            p_stack_int_6c = (int *)((int)p_int_val_23 - (int)p_stack_int_7a);
            is_valid_30 = false;
            if (*(int *)0xda8 == 0) {
              _piStack0004 = (int *)CONCAT22(renamed_uStack0006,saved_reg_ss);
              p_dialog_frame = &stack_word_7c;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_30 = true;
              }
            }
            else {
              _piStack0004 = (int *)CONCAT22(renamed_uStack0006,saved_reg_ss);
              p_dialog_frame = &stack_word_7c;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_30 = true;
              }
            }
            if (!is_valid_30) {
              p_stack_int_6c = (int *)((int)p_stack_int_78 - (int)p_stack_int_7a);
            }
            char_code_31 = !is_valid_30 && p_stack_int_78 < p_stack_int_7a;
            _piStack0004 = (int *)CONCAT22(renamed_uStack0006,p_stack_int_6c);
            p_dialog_frame = (int *)stack_word_7c;
            p_char_cursor_6 = (code *)swi(0x3f);
            (*p_char_cursor_6)();
            stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_21 >> 8)) - char_code_31;
            p_byte_val_21[-0x44fd] = (byte)*(undefined4 *)0x468b;
            is_valid_30 = false;
            if (*(int *)0xda8 == 0) {
              p_stack_int_e = piRam000302c4;
              p_stack_int_10 = piRam000302c2;
              p_stack_int_12 = (int *)0x5a;
              p_stack_int_14 = (int *)0x11c2;
              p_stack_int_16 = (int *)0x85ec;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_30 = true;
              }
            }
            else {
              p_stack_int_e = piRam000302c4;
              p_stack_int_10 = piRam000302c2;
              p_stack_int_12 = (int *)0x42;
              p_stack_int_14 = (int *)0x11c2;
              p_stack_int_16 = (int *)0x85b7;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_30 = true;
              }
            }
            char_code_31 = '\0';
            saved_reg_si = (int *)((int)p_int_val_24 + 1);
            if (!is_valid_30) goto LAB_a000_862a;
            p_dialog_frame = p_stack_int_6c;
            p_char_cursor_6 = (code *)swi(0x3f);
            (*p_char_cursor_6)();
            stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_21 >> 8)) - char_code_31;
            p_byte_val_21[-0x61cf] = p_byte_val_21[-0x61cf] + 0x8b;
            saved_reg_si = p_int_val_24 + 1;
code_r0x000a8636:
            is_valid_30 = false;
            if (*(int *)0xda8 == 0) {
              p_stack_int_e = (int *)0x866b;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_30 = true;
              }
            }
            char_code_31 = false;
            if (is_valid_30) {
              p_dialog_frame = p_stack_int_6c;
              goto code_r0x000a868b;
            }
          }
          else {
            p_stack_int_6c = (int *)((int)p_stack_int_78 + (int)p_stack_int_7a);
            is_valid_30 = false;
            if (*(int *)0xda8 == 0) {
              p_stack_int_e = (int *)0x81e3;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_30 = true;
              }
            }
            else {
              p_stack_int_e = (int *)0x81ae;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_30 = true;
              }
            }
            char_code_31 = '\0';
            if (!is_valid_30) goto LAB_a000_8221;
            p_dialog_frame = p_stack_int_6c;
            p_char_cursor_6 = (code *)swi(0x3f);
            (*p_char_cursor_6)();
            stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_21 >> 8)) - char_code_31;
            word_val_33 = *(undefined4 *)0x46f6;
            *(char *)((int)p_stack_int_82 + 0x375) = *(char *)((int)p_stack_int_82 + 0x375) + -0x17;
            saved_reg_si = p_stack_int_82 + 1;
            p_byte_val_21[-0x44fd] = (byte)word_val_33;
code_r0x000a8233:
            if (*(int *)0xda8 == 0) {
              p_stack_int_e = (int *)0x82ce;
              coord_val_11 = func_0x00012125();
              is_valid_30 = coord_val_11 != 0;
              p_stack_int_e = (int *)0x8301;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_30 = true;
              }
            }
            else {
              p_stack_int_e = (int *)0x8266;
              coord_val_11 = func_0x00012125();
              is_valid_30 = coord_val_11 != 0;
              p_stack_int_e = (int *)0x8299;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_30 = true;
              }
            }
            is_valid_28 = 0;
            p_int_val_24 = saved_reg_si;
            if (!is_valid_30) goto LAB_a000_833f;
            p_dialog_frame = p_stack_int_6c;
            p_char_cursor_6 = (code *)swi(0x3f);
            (*p_char_cursor_6)();
            is_valid_22 = (byte)((uint)p_byte_val_21 >> 8);
            is_valid_30 = stack_arg_00008353 < is_valid_22;
            is_valid_22 = stack_arg_00008353 - is_valid_22;
            stack_arg_00008353 = is_valid_22 - is_valid_28;
            word_val_33 = *(undefined4 *)0x46f6;
            p_byte_val_8 = p_byte_val_21 + (int)saved_reg_si + 0x375;
            *p_byte_val_8 = (*p_byte_val_8 - 0x17) + (is_valid_30 || is_valid_22 < is_valid_28);
            if ((POPCOUNT(*p_byte_val_8) & 1U) != 0) goto LAB_a000_8348;
            saved_reg_si = saved_reg_si + 1;
            p_byte_val_21[-0x44fd] = (byte)word_val_33;
code_r0x000a8351:
            is_valid_30 = false;
            if (*(int *)0xda8 == 0) {
              p_stack_int_e = (int *)0x83b9;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_30 = true;
              }
            }
            else {
              p_stack_int_e = (int *)0x8384;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_30 = true;
              }
            }
            if (!is_valid_30) {
              p_stack_int_6c = p_stack_int_7a;
            }
            p_dialog_frame = p_stack_int_6c;
            char_code_31 = '\0';
            p_char_cursor_6 = (code *)swi(0x3f);
            (*p_char_cursor_6)();
            stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_21 >> 8)) - char_code_31;
            p_byte_val_21[-0x44fd] = (byte)*(undefined4 *)0x468b;
            if ((is_valid_9 & 4) != 0) {
              p_stack_int_6c = (int *)((int)p_stack_int_6c * 3);
            }
            if ((is_valid_9 & 1) != 0) {
              p_stack_int_6c = (int *)((int)p_stack_int_6c * 3);
            }
            is_valid_30 = false;
            if (*(int *)0xda8 == 0) {
              p_stack_int_e = &stack_int_7e;
              p_stack_int_10 = piRam000302c4;
              p_stack_int_12 = piRam000302c2;
              p_stack_int_14 = (int *)0x1;
              p_stack_int_16 = (int *)0x11c2;
              stack_int_18 = -0x7b7c;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_30 = true;
              }
            }
            else {
              p_stack_int_e = &stack_int_7e;
              p_stack_int_10 = piRam000302c4;
              p_stack_int_12 = piRam000302c2;
              p_stack_int_14 = (int *)0x1a;
              p_stack_int_16 = (int *)0x11c2;
              stack_int_18 = -0x7bb1;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_30 = true;
              }
            }
            char_code_31 = '\0';
            p_int_val_24 = saved_reg_si;
            if (!is_valid_30) goto LAB_a000_84c2;
            p_dialog_frame = p_stack_int_6c;
            p_char_cursor_6 = (code *)swi(0x3f);
            p_int_val_23 = (int *)(*p_char_cursor_6)();
            char_code_29 = (char)((uint)p_byte_val_21 >> 8);
            is_valid_30 = SBORROW1(stack_arg_00008353,char_code_29);
            char_code_29 = stack_arg_00008353 - char_code_29;
            stack_arg_00008353 = char_code_29 - char_code_31;
            if (stack_arg_00008353 != 0 &&
                (is_valid_30 != SBORROW1(char_code_29,char_code_31)) == (char)stack_arg_00008353 < '\0') {
              *(byte *)0x24c0 = *(byte *)0x24c0 ^ 0xe9;
              p_int_val_24 = renamed_piStack0004;
              goto code_r0x000a84cf;
            }
            *(int *)(&stack_ptr_0373 + (int)saved_reg_si) = *(int *)(&stack_ptr_0373 + (int)saved_reg_si) + 1;
LAB_a000_862a:
            if ((is_valid_4 & 1) != 0) {
              p_stack_int_6c = p_stack_int_78;
              goto code_r0x000a8636;
            }
          }
          if ((is_valid_9 & 4) == 0) goto LAB_a000_88b9;
          p_stack_int_6c = p_stack_int_78;
          p_dialog_frame = piRam000302c4;
          is_valid_9 = func_0x00012438();
          p_stack_int_6c = (int *)((int)p_stack_int_6c >> (is_valid_9 & 0x1f));
          if (*(int *)0xda8 == 0) {
            p_stack_int_e = (int *)0x87e2;
            coord_val_11 = func_0x00012125();
            p_stack_int_e = (int *)0x8815;
            coord_val_17 = func_0x00012125();
            p_stack_int_e = (int *)0x8848;
            coord_val_18 = func_0x00012125();
            is_valid_30 = coord_val_18 != 0 || (coord_val_17 != 0 || coord_val_11 != 0);
            p_stack_int_e = (int *)0x887b;
            coord_val_11 = func_0x00012125();
            if (coord_val_11 != 0) {
              is_valid_30 = true;
            }
          }
          else {
            p_stack_int_e = (int *)0x8710;
            coord_val_11 = func_0x00012125();
            p_stack_int_e = (int *)0x8743;
            coord_val_17 = func_0x00012125();
            p_stack_int_e = (int *)0x8776;
            coord_val_18 = func_0x00012125();
            is_valid_30 = coord_val_18 != 0 || (coord_val_17 != 0 || coord_val_11 != 0);
            p_stack_int_e = (int *)0x87a9;
            coord_val_11 = func_0x00012125();
            if (coord_val_11 != 0) {
              is_valid_30 = true;
            }
          }
          char_code_31 = '\0';
          if (!is_valid_30) goto LAB_a000_88b9;
          p_dialog_frame = p_stack_int_6c;
          p_char_cursor_6 = (code *)swi(0x3f);
          (*p_char_cursor_6)();
          stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_21 >> 8)) - char_code_31;
          word_val_33 = *(undefined4 *)0x46f6;
          (&stack_ptr_5972)[(int)saved_reg_si] = (&stack_ptr_5972)[(int)saved_reg_si] + -0x75;
          saved_reg_si = saved_reg_si + 1;
          p_byte_val_21[-0x44fd] = (byte)word_val_33;
        } while( true );
      case 4:
        goto code_r0x000afefc;
      case 7:
code_r0x000af99a:
        is_valid_9 = (byte)word_val_26;
        if (p_byte_val_21 != (byte *)0x0) goto code_r0x000af99c;
        goto code_r0x000af9f1;
      case 8:
code_r0x000aa506:
        p_byte_val_21[(int)saved_reg_si] = p_byte_val_21[(int)saved_reg_si] + 1;
        do {
          func_0x00007305();
          *(undefined2 *)0xd8e6 = *(undefined2 *)0xd8e4;
          do {
            *(int *)0xd8e4 = *(int *)0xd8e4 + 1;
            p_int_val_24 = (int *)func_0x00002300();
            if ((p_int_val_24 != (int *)0x0) || (p_int_val_24 = (int *)*(int *)0xd8e4, 0x1ff < (int)p_int_val_24))
            {
              if (0x1ff < *(int *)0xd8e4) {
                func_0x00007305();
                *(undefined2 *)0xd8e4 = 0;
                *(undefined2 *)0xd8e6 = 0;
                *(int *)0xd8e2 = *(int *)0xd8e2 + 1;
                sa6_gainful_93cf();
                p_int_val_24 = (int *)sa6_gainful_9ebf();
              }
              return p_int_val_24;
            }
            coord_val_11 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xd904 * 0x7c;
            if ((*(int *)(coord_val_11 + 0x66) <= *(int *)0xd8fe) &&
               ((*(int *)(coord_val_11 + 0x66) < *(int *)0xd8fe ||
                (*(uint *)(coord_val_11 + 100) <= *(uint *)0xd8fc)))) {
              *(undefined2 *)(coord_val_11 + 0x7a) = *(undefined2 *)0xd8e4;
              coord_val_17 = *(int *)0xbc06 * 0x7c0 + -0x4218;
              coord_val_18 = coord_val_17 + *(int *)0xd904 * 0x7c;
              *(undefined2 *)0xd8e8 = *(undefined2 *)(coord_val_18 + 2);
              *(undefined2 *)0xd8ea = *(undefined2 *)(coord_val_18 + 4);
              coord_val_11 = *(int *)(coord_val_18 + 6);
              *(int *)0xd8ee = coord_val_11 >> 0xf;
              *(int *)0xd8ec = coord_val_11;
              coord_val_11 = *(int *)(coord_val_18 + 8);
              *(int *)0xd8f2 = coord_val_11 >> 0xf;
              *(int *)0xd8f0 = coord_val_11;
              word_val_26 = *(undefined2 *)(coord_val_18 + 100);
              *(undefined2 *)0xd8fe = *(undefined2 *)(coord_val_18 + 0x66);
              *(undefined2 *)0xd8fc = word_val_26;
              if (*(int *)0xd904 < *(int *)0xd902) {
                *(int *)0xd904 = *(int *)0xd904 + 1;
                coord_val_18 = coord_val_17 + *(int *)0xd904 * 0x7c;
                coord_val_17 = coord_val_17 + (*(int *)0xd904 + -1) * 0x7c;
                p_uint_val_1 = (uint *)(coord_val_17 + 100);
                stack_int_20 = *(uint *)(coord_val_18 + 100) - *p_uint_val_1;
                p_stack_int_1e = (int *)((*(int *)(coord_val_18 + 0x66) - *(int *)(coord_val_17 + 0x66)) -
                                    (uint)(*(uint *)(coord_val_18 + 100) < *p_uint_val_1));
                word_val_14 = *(uint *)0xd8e8;
                word_val_15 = (int)word_val_14 >> 0xf;
                coord_val_11 = 0xe;
                do {
                  is_valid_30 = (int)word_val_14 < 0;
                  word_val_14 = word_val_14 * 2;
                  word_val_15 = word_val_15 << 1 | (uint)is_valid_30;
                  coord_val_11 = coord_val_11 + -1;
                } while (coord_val_11 != 0);
                word_val_12 = word_val_14 + *(uint *)0xd8ec;
                word_val_13 = *(uint *)(coord_val_18 + 2);
                word_val_16 = (int)word_val_13 >> 0xf;
                coord_val_11 = 0xe;
                do {
                  is_valid_30 = (int)word_val_13 < 0;
                  word_val_13 = word_val_13 * 2;
                  word_val_16 = word_val_16 << 1 | (uint)is_valid_30;
                  coord_val_11 = coord_val_11 + -1;
                } while (coord_val_11 != 0);
                word_val_5 = *(uint *)(coord_val_18 + 6);
                p_stack_int_1c = (int *)(word_val_12 - (word_val_13 + word_val_5));
                p_stack_int_1a = (int *)(((word_val_15 + *(int *)0xd8ee +
                                      (uint)CARRY2(word_val_14,*(uint *)0xd8ec)) -
                                     (word_val_16 + ((int)word_val_5 >> 0xf) + (uint)CARRY2(word_val_13,word_val_5))) -
                                    (uint)(word_val_12 < word_val_13 + word_val_5));
                word_val_14 = *(uint *)0xd8ea;
                word_val_15 = (int)word_val_14 >> 0xf;
                coord_val_11 = 0xe;
                do {
                  is_valid_30 = (int)word_val_14 < 0;
                  word_val_14 = word_val_14 * 2;
                  word_val_15 = word_val_15 << 1 | (uint)is_valid_30;
                  coord_val_11 = coord_val_11 + -1;
                } while (coord_val_11 != 0);
                word_val_12 = word_val_14 - *(uint *)0xd8f0;
                word_val_13 = *(uint *)(coord_val_18 + 4);
                word_val_16 = (int)word_val_13 >> 0xf;
                coord_val_11 = 0xe;
                do {
                  is_valid_30 = (int)word_val_13 < 0;
                  word_val_13 = word_val_13 * 2;
                  word_val_16 = word_val_16 << 1 | (uint)is_valid_30;
                  coord_val_11 = coord_val_11 + -1;
                } while (coord_val_11 != 0);
                word_val_5 = *(uint *)(coord_val_18 + 8);
                stack_int_18 = word_val_12 - (word_val_13 - word_val_5);
                p_stack_int_16 = (int *)((((word_val_15 - *(int *)0xd8f2) - (uint)(word_val_14 < *(uint *)0xd8f0))
                                     - ((word_val_16 - ((int)word_val_5 >> 0xf)) - (uint)(word_val_13 < word_val_5))) -
                                    (uint)(word_val_12 < word_val_13 - word_val_5));
                if (((int)p_stack_int_1e < 0) || (((int)p_stack_int_1e < 1 && (stack_int_20 == 0)))) {
                  *(undefined2 *)0xd8f6 = 0;
                  *(undefined2 *)0xd8f4 = 0;
                  *(undefined2 *)0xd8fa = 0;
                  *(undefined2 *)0xd8f8 = 0;
                }
                else {
                  func_0x00019e2a();
                  func_0x00019d84();
                  map_view_07c3();
                  func_0x00019e2a();
                  func_0x00019d84();
                  map_view_0663();
                  ui_controls_2b91();
                  word_val_33 = map_view_0077();
                  *(undefined2 *)0xd8f6 = (int)((ulong)word_val_33 >> 0x10);
                  *(undefined2 *)0xd8f4 = (int)word_val_33;
                  func_0x00019e2a();
                  func_0x00019d84();
                  map_view_07c3();
                  map_view_0663();
                  ui_controls_2b91();
                  word_val_33 = map_view_0077();
                  *(undefined2 *)0xd8fa = (int)((ulong)word_val_33 >> 0x10);
                  *(undefined2 *)0xd8f8 = (int)word_val_33;
                }
              }
              else {
                *(undefined2 *)0xd8f6 = 0;
                *(undefined2 *)0xd8f4 = 0;
                *(undefined2 *)0xd8fa = 0;
                *(undefined2 *)0xd8f8 = 0;
              }
            }
            p_stack_int_14 = (int *)func_0x0000d020();
            p_stack_int_12 = (int *)((int)p_stack_int_14 >> 0xf);
            if ((*(byte *)((int)*(undefined4 *)0xdbc + *(int *)0xd8ea * 0x20 + *(int *)0xd8e8) &
                0x80) == 0) {
              *(undefined2 *)(*(int *)0xd8e4 * 2 + 0x279e) = 0;
            }
            else {
              *(undefined2 *)(*(int *)0xd8e4 * 2 + 0x279e) = 1;
            }
            p_uint_val_19 = (uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xd904 * 0x7c + -0x41a0);
            p_int_val_24 = (int *)*p_uint_val_19;
            coord_val_11 = (int)p_int_val_24 >> 0xf;
            if ((coord_val_11 <= (int)p_stack_int_12) &&
               ((coord_val_11 < (int)p_stack_int_12 || (p_int_val_24 < p_stack_int_14)))) {
              *p_uint_val_19 = (uint)p_stack_int_14;
            }
            word_val_26 = ui_controls_101a();
            *(undefined2 *)(*(int *)0xd8e4 * 2 + 0x1f9e) = word_val_26;
            coord_val_11 = *(int *)0xd8f6;
            word_val_15 = *(uint *)0xd8f4;
            p_uint_val_1 = (uint *)0xd8ec;
            word_val_14 = *p_uint_val_1;
            *p_uint_val_1 = *p_uint_val_1 + word_val_15;
            *(int *)0xd8ee = *(int *)0xd8ee + coord_val_11 + (uint)CARRY2(word_val_14,word_val_15);
            coord_val_11 = *(int *)0xd8fa;
            word_val_15 = *(uint *)0xd8f8;
            p_uint_val_1 = (uint *)0xd8f0;
            word_val_14 = *p_uint_val_1;
            *p_uint_val_1 = *p_uint_val_1 + word_val_15;
            *(int *)0xd8f2 = *(int *)0xd8f2 + coord_val_11 + (uint)CARRY2(word_val_14,word_val_15);
            if ((*(int *)0xd8ee < 0) || ((*(int *)0xd8ee < 1 && (*(uint *)0xd8ec < 0x2000)))) {
              if ((0x7fff < *(uint *)0xd8ee) &&
                 (((int)*(uint *)0xd8ee < -1 || (*(uint *)0xd8ec < 0xe000)))) {
                p_uint_val_1 = (uint *)0xd8ec;
                word_val_14 = *p_uint_val_1;
                *p_uint_val_1 = *p_uint_val_1 + 0x4000;
                *(int *)0xd8ee = *(int *)0xd8ee + (uint)(0xbfff < word_val_14);
                *(int *)0xd8e8 = *(int *)0xd8e8 + -1;
              }
            }
            else {
              p_uint_val_1 = (uint *)0xd8ec;
              word_val_14 = *p_uint_val_1;
              *p_uint_val_1 = *p_uint_val_1 + 0xc000;
              *(int *)0xd8ee = *(int *)0xd8ee - (uint)(word_val_14 < 0x4000);
              *(int *)0xd8e8 = *(int *)0xd8e8 + 1;
            }
            if ((*(int *)0xd8f2 < 0) || ((*(int *)0xd8f2 < 1 && (*(uint *)0xd8f0 < 0x2000)))) {
              if ((0x7fff < *(uint *)0xd8f2) &&
                 (((int)*(uint *)0xd8f2 < -1 || (*(uint *)0xd8f0 < 0xe000)))) {
                p_uint_val_1 = (uint *)0xd8f0;
                word_val_14 = *p_uint_val_1;
                *p_uint_val_1 = *p_uint_val_1 + 0x4000;
                *(int *)0xd8f2 = *(int *)0xd8f2 + (uint)(0xbfff < word_val_14);
                *(int *)0xd8ea = *(int *)0xd8ea + 1;
              }
            }
            else {
              p_uint_val_1 = (uint *)0xd8f0;
              word_val_14 = *p_uint_val_1;
              *p_uint_val_1 = *p_uint_val_1 + 0xc000;
              *(int *)0xd8f2 = *(int *)0xd8f2 - (uint)(word_val_14 < 0x4000);
              *(int *)0xd8ea = *(int *)0xd8ea + -1;
            }
            func_0x00019e2a();
            func_0x00019d84();
            map_view_0506();
            ui_controls_2b91();
            word_val_33 = map_view_0077();
            *(undefined2 *)0xd8fe = (int)((ulong)word_val_33 >> 0x10);
            *(undefined2 *)0xd8fc = (int)word_val_33;
          } while (*(int *)0xd8e4 <= *(int *)0xd8e6 + 0x10);
        } while( true );
      }
    case 2:
      stack_char_buf_61[(int)saved_reg_si] = stack_char_buf_61[(int)saved_reg_si] + '\x01';
      *(undefined2 *)((int)p_int_val_24 + ((uint)p_int_val_10 ^ 0xcc) * 0x34b3 + 0x3fa0) = saved_reg_si;
      *(int *)(*(int *)0xcc34 * 0x34b3 + saved_reg_cs + 0x3faa) = (int)p_stack_int_12;
      *(int *)(*(int *)0xcc34 * 0x34b3 + saved_reg_cs + 0x3fa6) = (int)p_stack_int_10;
      p_int_val_3 = (int *)((int)p_stack_int_1c * 0x40 + 0x379e + (int)p_stack_int_1a * 2);
      *p_int_val_3 = *p_int_val_3 + 1;
      if ((p_stack_int_1c == (int *)*(undefined2 *)0xcc3a) &&
         (p_stack_int_1c = p_stack_int_1a, p_stack_int_1a == (int *)*(undefined2 *)0xcc3c)) {
        *(undefined2 *)0xa37c = 4;
      }
      return p_stack_int_1c;
    case 3:
      p_int_val_3 = (int *)(&stack_ptr_fff6 + saved_reg_di);
      *p_int_val_3 = *p_int_val_3 + 1;
      if (*p_int_val_3 != 0) goto LAB_a000_ff99;
      return p_int_val_10;
    default:
      if (*(int *)0xa0c2 == 0) {
        cRam0002196d = '\0';
      }
      else {
        cRam0002196d = *(char *)0xa0c2 + -1;
      }
      uRam0002196c = *(int *)0xa0c2 != 0;
      p_int_val_10 = (int *)turnaround_simulate_fuel_bowser();
    }
  }
  return p_int_val_10;
  do {
    char_code_31 = (int)word_val_14 < 0;
    p_byte_val_21 = (byte *)(word_val_14 * 2);
    p_int_val_10 = (int *)&stack_ptr_fffe;
    p_int_val_23 = (int *)&stack_ptr_fffe;
    switch(word_val_14) {
    case 0:
      goto code_r0x000afefe;
    default:
      goto code_r0x000ac083;
    case 2:
    case 6:
code_r0x000a50fd:
      if (*(int *)(stack_int_116 * 0x50 + coord_val_11 * 8) < 0) {
        func_0x0000aa4e();
        p_stack_int_e = (int *)0x514f;
        func_0x00014149();
        p_stack_int_e = (int *)0x13a5;
        p_stack_int_10 = (int *)0x517b;
        func_0x00008849();
      }
      else {
        stack_int_26 = (int)p_stack_int_114 * 8;
        stack_int_24 = stack_int_116 * 0x50;
        if (*(int *)(stack_int_24 + stack_int_26) < 1) {
          if (stack_word_118 == 0) {
            func_0x0000aa4e();
            p_stack_int_e = (int *)0x52e7;
            func_0x00014149();
            p_stack_int_e = (int *)0x13a5;
            p_stack_int_10 = (int *)0x5313;
            func_0x0000873d();
          }
          else {
            func_0x0000aa4e();
            p_stack_int_e = (int *)0x523c;
            func_0x00014149();
            func_0x0000aa4e();
            p_stack_int_22 = p_stack_int_104 + -2;
            stack_int_20 = stack_int_106 + 4;
            p_stack_int_1e = (int *)(stack_int_106 + -4);
            func_0x00013b0f();
            p_stack_int_1c = p_stack_int_104 + 2;
            func_0x00013b0f();
            func_0x00014074();
            func_0x00014074();
          }
        }
        else if ((stack_int_11a == 0) || (*(int *)(stack_int_24 + 0x230 + stack_int_26) != *(int *)0x5a58)) {
          p_stack_int_e = (int *)0x51fb;
          target_damage_5d91();
        }
        else {
          p_stack_int_e = (int *)0x51e1;
          target_damage_5d91();
        }
      }
      if (*(int *)(stack_int_116 * 0x50 + (int)p_stack_int_114 * 8 + 2) < 0) {
        func_0x0000aa4e();
        p_stack_int_e = (int *)0x5373;
        func_0x00014149();
        p_stack_int_e = (int *)0x13a5;
        p_stack_int_10 = (int *)0x539f;
        func_0x00008849();
      }
      else {
        p_stack_int_1a = (int *)((int)p_stack_int_114 * 8);
        stack_int_18 = stack_int_116 * 0x50;
        if (p_stack_int_1a[stack_int_116 * 0x28 + 1] < 1) {
          if (stack_word_118 == 0) {
            func_0x0000aa4e();
            p_stack_int_e = (int *)0x550d;
            func_0x00014149();
            p_stack_int_e = (int *)0x13a5;
            p_stack_int_10 = (int *)0x5539;
            func_0x0000873d();
          }
          else {
            func_0x0000aa4e();
            p_stack_int_e = (int *)0x5462;
            func_0x00014149();
            func_0x0000aa4e();
            p_stack_int_16 = p_stack_int_104 + -2;
            p_stack_int_14 = (int *)(stack_int_106 + 0x12);
            p_stack_int_12 = (int *)(stack_int_106 + 10);
            func_0x00013b0f();
            p_stack_int_10 = p_stack_int_104 + 2;
            func_0x00013b0f();
            func_0x00014074();
            func_0x00014074();
          }
        }
        else if ((stack_int_11a == 0) || (p_stack_int_1a[stack_int_116 * 0x28 + 0x119] != *(int *)0x5a58)) {
          p_stack_int_e = (int *)0x5421;
          target_damage_5d91();
        }
        else {
          p_stack_int_e = (int *)0x5407;
          target_damage_5d91();
        }
      }
      do {
        do {
          stack_int_116 = stack_int_116 + 1;
          while (6 < stack_int_116) {
            do {
              p_stack_int_114 = (int *)((int)p_stack_int_114 + 1);
              if (8 < (int)p_stack_int_114) {
                return p_stack_int_114;
              }
              p_stack_int_104 = (int *)(*(int *)0x8d90 * (int)p_stack_int_114 +
                                   stack_int_10e + *(int *)0x8d92 + 8);
            } while (((int)(p_stack_int_104 + 10) < saved_reg_di) ||
                    (char_code_31 = SBORROW2((int)(p_stack_int_104 + -10),arg_param_6),
                    arg_param_6 < (int)(p_stack_int_104 + -10)));
            p_char_cursor_6 = (code *)swi(0x3f);
            coord_val_11 = (*p_char_cursor_6)();
            p_char_cursor_6 = (code *)swi(4);
            if (char_code_31 == '\x01') {
              coord_val_11 = (*p_char_cursor_6)();
            }
            stack_int_11a = coord_val_11 + saved_reg_si[0x22];
            stack_word_118 = (uint)(stack_int_11a == 0);
            stack_int_116 = 0;
          }
          stack_int_106 = *(int *)(stack_int_116 * 2 + -0x726a) + stack_int_110;
        } while ((stack_int_106 + 0x20 < (int)saved_reg_si) || (arg_param_5 < stack_int_106 + -0x20));
        coord_val_11 = stack_int_116 * 2;
        word_val_26 = 0x2151;
        word_val_27 = 0x2151;
        word_val_14 = *(uint *)((int)p_stack_int_114 * 0xe + 0x30 + coord_val_11);
      } while (8 < word_val_14);
      break;
    case 3:
      goto code_r0x000a868b;
    case 4:
      goto code_r0x000afefc;
    case 7:
      goto code_r0x000af99a;
    case 8:
      goto code_r0x000aa506;
    }
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Turnaround maintenance modal dialog event loop (near implementation) (near at a000:12ae)
 *
 * Master event loop for turnaround servicing dialog: processes mouse clicks on fuel bowser, weapon racks, maintenance clock, and confirm button.
 *
 * @param p_dialog_frame Pointer to dialog rectangle frame bounds
 * @param p_event_packet Pointer to mouse and keyboard event input packet
 * @param caller_context Caller execution segment context
 * @param dialog_flags Dialog display and modality flags
 * @return int *
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x000aff9d) overlaps instruction at (ram,0x000aff9c)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */

int * turnaround_dialog_event_loop_near(int *p_dialog_frame,int *p_event_packet,undefined2 caller_context,undefined2 dialog_flags,int arg_param_5,
                       int arg_param_6)

{
  uint *p_uint_val_1;
  char *p_char_cursor_2;
  int *p_int_val_3;
  byte is_valid_4;
  uint word_val_5;
  code *p_char_cursor_6;
  undefined1 *p_uint_val_7;
  byte *p_byte_val_8;
  byte is_valid_9;
  int *reg_ax_in;
  int *p_int_val_10;
  int coord_val_11;
  uint word_val_12;
  uint word_val_13;
  uint word_val_14;
  uint word_val_15;
  uint word_val_16;
  int coord_val_17;
  byte is_valid_22;
  int coord_val_18;
  uint *p_uint_val_19;
  int *p_int_val_20;
  byte *p_byte_val_21;
  int *p_int_val_23;
  int *saved_reg_bp;
  int *p_int_val_24;
  int *saved_reg_si;
  int saved_reg_di;
  undefined2 word_val_25;
  undefined2 word_val_26;
  int saved_reg_cs;
  int *saved_reg_ss;
  undefined2 saved_reg_ds;
  byte is_valid_27;
  char char_code_28;
  bool is_valid_29;
  char char_code_30;
  long long_accum_31;
  undefined4 word_val_32;
  int *renamed_piStack0004;
  undefined2 renamed_uStack0006;
  byte stack_arg_00008353;
  int stack_int_11a;
  uint stack_word_118;
  int stack_int_116;
  int *p_stack_int_114;
  int stack_int_110;
  int stack_int_10e;
  int stack_int_106;
  int *p_stack_int_104;
  int *p_stack_int_82;
  int stack_int_7e;
  undefined2 stack_word_7c;
  int *p_stack_int_7a;
  int *p_stack_int_78;
  int stack_int_76;
  int stack_int_74;
  int stack_int_72;
  int stack_int_70;
  int *p_stack_int_6e;
  int *p_stack_int_6c;
  int stack_int_6a;
  char stack_char_buf_61 [59];
  int stack_int_26;
  int stack_int_24;
  int *p_stack_int_22;
  int stack_int_20;
  int *p_stack_int_1e;
  int *p_stack_int_1c;
  int *p_stack_int_1a;
  int stack_int_18;
  int *p_stack_int_16;
  int *p_stack_int_14;
  int *p_stack_int_12;
  int *p_stack_int_10;
  int *p_stack_int_e;
  
  p_int_val_20 = (int *)&stack_ptr_fffe;
  p_int_val_24 = (int *)&stack_ptr_fffe;
  p_int_val_23 = (int *)&stack_ptr_fffe;
  if (*_piStack0004 != 5) {
    return reg_ax_in;
  }
  func_0x000022cd();
  word_val_25 = (undefined2)((ulong)_piStack0004 >> 0x10);
  coord_val_11 = ((int *)_piStack0004)[8];
  p_int_val_10 = (int *)((int *)_piStack0004)[7];
  if (coord_val_11 == iRam00036a68 && p_int_val_10 == piRam00036a66) {
    switch(*(undefined2 *)0xa0c2) {
    case 0:
      do {
        if (p_int_val_10[coord_val_11 * 0x20 + 0x17cf] == -1) {
          coord_val_11 = ((int)saved_reg_si + -1) * 0x40;
          *(int *)(coord_val_11 + 0x2f9e + (int)p_stack_int_1e * 2) =
               (int)p_stack_int_1a + *(int *)(coord_val_11 + 0x379e + (int)p_stack_int_1e * 2);
          stack_int_18 = stack_int_18 + 1;
        }
        do {
          if ((((((uint)p_stack_int_1c & 0x80) != 0) && (0 < (int)saved_reg_si)) && (0 < (int)p_stack_int_1e))
             && (*(int *)(((int)saved_reg_si + -1) * 0x40 + 0x2f9e + ((int)p_stack_int_1e + -1) * 2) == -1))
          {
            coord_val_11 = ((int)p_stack_int_1e + -1) * 2;
            coord_val_17 = ((int)saved_reg_si + -1) * 0x40;
            *(int *)(coord_val_17 + 0x2f9e + coord_val_11) =
                 (int)p_stack_int_1a + *(int *)(coord_val_17 + 0x379e + coord_val_11);
            stack_int_18 = stack_int_18 + 1;
          }
          do {
            do {
              p_stack_int_1e = (int *)((int)p_stack_int_1e + 1);
              while (0x1f < (int)p_stack_int_1e) {
                saved_reg_si = (int *)((int)saved_reg_si + 1);
                if (0x1f < (int)saved_reg_si) {
                  if ((stack_int_18 == 0) ||
                     (p_stack_int_1e = (int *)(*(int *)0xcc38 * 2),
                     p_stack_int_1e[*(int *)0xcc36 * 0x20 + 0x17cf] != -1)) {
                    *(undefined2 *)0xa37c = 3;
                  }
                  return p_stack_int_1e;
                }
                p_stack_int_1e = (int *)0x0;
              }
            } while ((char)saved_reg_si[(int)p_stack_int_1e * 0x10 + -0x23e4] == '\0');
            p_stack_int_12 = (int *)((int)saved_reg_si * 0x40);
            p_stack_int_16 = (int *)((int)p_stack_int_12 + 0x2f9e);
            p_stack_int_14 = (int *)0x34b3;
            p_stack_int_1a = (int *)*(undefined2 *)((int)p_stack_int_16 + (int)p_stack_int_1e * 2);
            p_stack_int_1c = (int *)pilot_debrief_dc56();
          } while ((int *)0x7fff < p_stack_int_1a);
          if (((((uint)p_stack_int_1c & 1) != 0) && (0 < (int)p_stack_int_1e)) &&
             (*(int *)((int)p_stack_int_16 + ((int)p_stack_int_1e + -1) * 2) == -1)) {
            coord_val_11 = ((int)p_stack_int_1e + -1) * 2;
            *(int *)((int)p_stack_int_16 + coord_val_11) =
                 (int)p_stack_int_1a + *(int *)((int)p_stack_int_12 + 0x379e + coord_val_11);
            stack_int_18 = stack_int_18 + 1;
          }
          if ((((((uint)p_stack_int_1c & 2) != 0) && ((int)saved_reg_si < 0x1f)) && (0 < (int)p_stack_int_1e))
             && (*(int *)(((int)saved_reg_si + 1) * 0x40 + 0x2f9e + ((int)p_stack_int_1e + -1) * 2) == -1))
          {
            p_stack_int_10 = (int *)(((int)p_stack_int_1e + -1) * 2);
            p_stack_int_10[((int)saved_reg_si + 1) * 0x20 + 0x17cf] =
                 (int)p_stack_int_1a + p_stack_int_10[((int)saved_reg_si + 1) * 0x20 + 0x1bcf];
            stack_int_18 = stack_int_18 + 1;
          }
          if (((((uint)p_stack_int_1c & 4) != 0) && ((int)saved_reg_si < 0x1f)) &&
             (*(int *)(((int)saved_reg_si + 1) * 0x40 + 0x2f9e + (int)p_stack_int_1e * 2) == -1)) {
            p_stack_int_e = (int *)((int)p_stack_int_1e * 2);
            p_stack_int_e[((int)saved_reg_si + 1) * 0x20 + 0x17cf] =
                 (int)p_stack_int_1a + p_stack_int_e[((int)saved_reg_si + 1) * 0x20 + 0x1bcf];
            stack_int_18 = stack_int_18 + 1;
          }
          if (((((uint)p_stack_int_1c & 8) != 0) && ((int)saved_reg_si < 0x1f)) &&
             (((int)p_stack_int_1e < 0x1f &&
              (*(int *)(((int)saved_reg_si + 1) * 0x40 + 0x2f9e + ((int)p_stack_int_1e + 1) * 2) == -1)))) {
            coord_val_11 = ((int)p_stack_int_1e + 1) * 2;
            coord_val_17 = ((int)saved_reg_si + 1) * 0x40;
            *(int *)(coord_val_17 + 0x2f9e + coord_val_11) =
                 (int)p_stack_int_1a + *(int *)(coord_val_17 + 0x379e + coord_val_11);
            stack_int_18 = stack_int_18 + 1;
          }
          if (((((uint)p_stack_int_1c & 0x10) != 0) && ((int)p_stack_int_1e < 0x1f)) &&
             (*(int *)((int)saved_reg_si * 0x40 + 0x2f9e + ((int)p_stack_int_1e + 1) * 2) == -1)) {
            coord_val_11 = ((int)p_stack_int_1e + 1) * 2;
            *(int *)((int)saved_reg_si * 0x40 + 0x2f9e + coord_val_11) =
                 (int)p_stack_int_1a + *(int *)((int)saved_reg_si * 0x40 + 0x379e + coord_val_11);
            stack_int_18 = stack_int_18 + 1;
          }
          if (((((uint)p_stack_int_1c & 0x20) != 0) && (0 < (int)saved_reg_si)) &&
             (((int)p_stack_int_1e < 0x1f &&
              (*(int *)(((int)saved_reg_si + -1) * 0x40 + 0x2f9e + ((int)p_stack_int_1e + 1) * 2) == -1))))
          {
            coord_val_11 = ((int)p_stack_int_1e + 1) * 2;
            coord_val_17 = ((int)saved_reg_si + -1) * 0x40;
            *(int *)(coord_val_17 + 0x2f9e + coord_val_11) =
                 (int)p_stack_int_1a + *(int *)(coord_val_17 + 0x379e + coord_val_11);
            stack_int_18 = stack_int_18 + 1;
          }
        } while ((((uint)p_stack_int_1c & 0x40) == 0) || ((int)saved_reg_si < 1));
        p_int_val_10 = (int *)((int)p_stack_int_1e << 1);
        coord_val_11 = (int)saved_reg_si + -1;
      } while( true );
    case 1:
      func_0x00014149();
      p_dialog_frame = (int *)0x1;
      func_0x0000873d();
      if (*(int *)(stack_int_116 * 0x50 + (int)p_stack_int_114 * 8 + 2) < 0) {
        p_dialog_frame = (int *)0x4;
        func_0x0000aa4e();
        p_dialog_frame = (int *)((int)p_stack_int_104 + 3);
        func_0x00014149();
        p_dialog_frame = (int *)0x1;
        saved_reg_bp = (int *)(stack_int_106 + 0x12);
        func_0x00008849();
      }
      else {
        p_stack_int_1a = (int *)((int)p_stack_int_114 * 8);
        stack_int_18 = stack_int_116 * 0x50;
        if (p_stack_int_1a[stack_int_116 * 0x28 + 1] < 1) {
          if (stack_word_118 == 0) {
            p_dialog_frame = (int *)0xe;
            func_0x0000aa4e();
            p_dialog_frame = (int *)((int)p_stack_int_104 + 3);
            func_0x00014149();
            p_dialog_frame = (int *)0x1;
            saved_reg_bp = (int *)(stack_int_106 + 0x12);
            func_0x0000873d();
          }
          else {
            p_dialog_frame = (int *)0x6;
            func_0x0000aa4e();
            p_dialog_frame = (int *)((int)p_stack_int_104 + 3);
            func_0x00014149();
            p_dialog_frame = (int *)0x0;
            func_0x0000aa4e();
            p_dialog_frame = p_stack_int_104 + -2;
            p_stack_int_14 = (int *)(stack_int_106 + 0x12);
            p_stack_int_12 = (int *)(stack_int_106 + 10);
            p_stack_int_16 = p_dialog_frame;
            func_0x00013b0f();
            p_dialog_frame = p_stack_int_104 + 2;
            p_stack_int_10 = p_dialog_frame;
            func_0x00013b0f();
            p_dialog_frame = p_stack_int_10;
            func_0x00014074();
            saved_reg_bp = p_stack_int_14;
            p_dialog_frame = p_stack_int_10;
            func_0x00014074();
          }
        }
        else {
          saved_reg_bp = p_stack_int_114;
          if ((stack_int_11a == 0) || (p_stack_int_1a[stack_int_116 * 0x28 + 0x119] != *(int *)0x5a58)) {
            p_dialog_frame = p_stack_int_104;
            target_damage_5d91();
          }
          else {
            p_dialog_frame = p_stack_int_104;
            target_damage_5d91();
          }
        }
      }
      do {
        do {
          stack_int_116 = stack_int_116 + 1;
          while (6 < stack_int_116) {
            do {
              p_stack_int_114 = (int *)((int)p_stack_int_114 + 1);
              if (2 < (int)p_stack_int_114) {
                return p_stack_int_114;
              }
              p_stack_int_104 = (int *)(*(int *)0x8d90 * (int)p_stack_int_114 +
                                   stack_int_10e + *(int *)0x8d92 + 8);
            } while (((int)(p_stack_int_104 + 5) < saved_reg_di) ||
                    (char_code_30 = SBORROW2((int)(p_stack_int_104 + -5),arg_param_6),
                    arg_param_6 < (int)(p_stack_int_104 + -5)));
            p_char_cursor_6 = (code *)swi(0x3f);
            coord_val_11 = (*p_char_cursor_6)();
            p_char_cursor_6 = (code *)swi(4);
            if (char_code_30 == '\x01') {
              coord_val_11 = (*p_char_cursor_6)();
            }
            stack_int_11a = coord_val_11 + saved_reg_si[0x22];
            stack_word_118 = (uint)(stack_int_11a == 0);
            stack_int_116 = 0;
          }
          stack_int_106 = *(int *)(stack_int_116 * 2 + -0x726a) + stack_int_110;
        } while ((stack_int_106 + 0x10 < (int)saved_reg_si) || (arg_param_5 < stack_int_106 + -0x10));
        coord_val_11 = stack_int_116 * 2;
        word_val_25 = 0x215f;
        word_val_26 = 0x215f;
        word_val_14 = *(uint *)((int)p_stack_int_114 * 0xe + coord_val_11);
      } while (8 < word_val_14);
      char_code_30 = (int)word_val_14 < 0;
      p_byte_val_21 = (byte *)(word_val_14 * 2);
      p_int_val_10 = (int *)&stack_ptr_fffe;
      p_int_val_23 = (int *)&stack_ptr_fffe;
      switch(word_val_14) {
      case 0:
code_r0x000afefe:
        do {
          coord_val_17 = coord_val_11;
          switch(*(undefined2 *)(p_byte_val_21 + 0x10)) {
          case 0:
            do {
              coord_val_17 = coord_val_11 + -0x66a8 + coord_val_17;
              coord_val_11 = *(int *)(coord_val_17 + 4);
              p_int_val_23[-0x40] = coord_val_11;
              coord_val_17 = *(int *)(coord_val_17 + 6);
              p_int_val_23[-0x3f] = coord_val_17;
              p_int_val_23[-0x38] = *(int *)(coord_val_11 * 0x80 + 0x5958 + coord_val_17 * 2);
              while( true ) {
                p_int_val_23[-0x36] = p_int_val_23[-0x36] + 1;
                coord_val_11 = p_int_val_23[-0x36];
                if (0x1f < coord_val_11) {
                  p_int_val_20 = (int *)p_int_val_23[-0x40];
                  if ((p_int_val_20 == (int *)*(int *)0xcc44) &&
                     (p_int_val_20 = (int *)p_int_val_23[-0x3f], p_int_val_20 == (int *)*(int *)0xcc46)) {
                    *(undefined2 *)0xa3d8 = 4;
                  }
                  return p_int_val_20;
                }
                p_int_val_23[-0x3c] = 0;
                coord_val_11 = *(int *)(*(int *)0xcc3e * 0x300 + coord_val_11 * 0x18 + -0x66a4);
                if (-1 < coord_val_11) break;
                p_int_val_23[-0x37] = 0;
                word_val_14 = func_0x000a1e31();
                p_int_val_23[-0x41] = word_val_14;
                if ((((0 < p_int_val_23[-0x40]) && ((word_val_14 & 0x40) != 0)) &&
                    (*(int *)((p_int_val_23[-0x40] + -1) * 0x80 + 0x5958 + p_int_val_23[-0x3f] * 2) <
                     p_int_val_23[-0x38])) &&
                   (-1 < *(int *)((p_int_val_23[-0x40] + -1) * 0x80 + 0x5958 + p_int_val_23[-0x3f] * 2))) {
                  if ((p_int_val_23[-0x3b] == -1) && (p_int_val_23[-0x3a] == 0)) {
                    p_int_val_23[-0x3c] = 1;
                  }
                  else {
                    p_int_val_23[-0x3c] = 0;
                  }
                  coord_val_11 = p_int_val_23[-0x40];
                  p_int_val_23[-0x3e] = coord_val_11 + -1;
                  coord_val_17 = p_int_val_23[-0x3f];
                  p_int_val_23[-0x3d] = coord_val_17;
                  p_int_val_23[-0x3b] = -1;
                  p_int_val_23[-0x3a] = 0;
                  p_int_val_23[-0x39] = 6;
                  p_int_val_23[-0x38] = *(int *)((coord_val_11 + -1) * 0x80 + 0x5958 + coord_val_17 * 2);
                  p_int_val_23[-0x37] = 1;
                }
                if (((p_int_val_23[-0x40] < 0x3f) && ((*(byte *)(p_int_val_23 + -0x41) & 4) != 0)) &&
                   ((*(int *)((p_int_val_23[-0x40] + 1) * 0x80 + 0x5958 + p_int_val_23[-0x3f] * 2) <
                     p_int_val_23[-0x38] &&
                    (-1 < *(int *)((p_int_val_23[-0x40] + 1) * 0x80 + 0x5958 + p_int_val_23[-0x3f] * 2))))) {
                  if ((p_int_val_23[-0x3b] == 1) && (p_int_val_23[-0x3a] == 0)) {
                    p_int_val_23[-0x3c] = 1;
                  }
                  else {
                    p_int_val_23[-0x3c] = 0;
                  }
                  coord_val_11 = p_int_val_23[-0x40];
                  p_int_val_23[-0x3e] = coord_val_11 + 1;
                  coord_val_17 = p_int_val_23[-0x3f];
                  p_int_val_23[-0x3d] = coord_val_17;
                  p_int_val_23[-0x3b] = 1;
                  p_int_val_23[-0x3a] = 0;
                  p_int_val_23[-0x39] = 2;
                  p_int_val_23[-0x38] = *(int *)((coord_val_11 + 1) * 0x80 + 0x5958 + coord_val_17 * 2);
                  p_int_val_23[-0x37] = 1;
                }
                if ((((0 < p_int_val_23[-0x3f]) && ((*(byte *)(p_int_val_23 + -0x41) & 1) != 0)) &&
                    (*(int *)(p_int_val_23[-0x40] * 0x80 + 0x5958 + (p_int_val_23[-0x3f] + -1) * 2) <
                     p_int_val_23[-0x38])) &&
                   (-1 < *(int *)(p_int_val_23[-0x40] * 0x80 + 0x5958 + (p_int_val_23[-0x3f] + -1) * 2))) {
                  if ((p_int_val_23[-0x3b] == 0) && (p_int_val_23[-0x3a] == -1)) {
                    p_int_val_23[-0x3c] = 1;
                  }
                  else {
                    p_int_val_23[-0x3c] = 0;
                  }
                  p_int_val_23[-0x3b] = 0;
                  p_int_val_23[-0x3a] = -1;
                  coord_val_11 = p_int_val_23[-0x40];
                  p_int_val_23[-0x3e] = coord_val_11;
                  coord_val_17 = p_int_val_23[-0x3f];
                  p_int_val_23[-0x3d] = coord_val_17 + -1;
                  p_int_val_23[-0x39] = 0;
                  p_int_val_23[-0x38] = *(int *)(coord_val_11 * 0x80 + 0x5958 + (coord_val_17 + -1) * 2);
                  p_int_val_23[-0x37] = 1;
                }
                if (((p_int_val_23[-0x3f] < 0x3f) && ((*(byte *)(p_int_val_23 + -0x41) & 0x10) != 0)) &&
                   ((*(int *)(p_int_val_23[-0x40] * 0x80 + 0x5958 + (p_int_val_23[-0x3f] + 1) * 2) <
                     p_int_val_23[-0x38] &&
                    (-1 < *(int *)(p_int_val_23[-0x40] * 0x80 + 0x5958 + (p_int_val_23[-0x3f] + 1) * 2))))) {
                  if ((p_int_val_23[-0x3b] == 0) && (p_int_val_23[-0x3a] == 1)) {
                    p_int_val_23[-0x3c] = 1;
                  }
                  else {
                    p_int_val_23[-0x3c] = 0;
                  }
                  coord_val_11 = p_int_val_23[-0x40];
                  p_int_val_23[-0x3e] = coord_val_11;
                  coord_val_17 = p_int_val_23[-0x3f];
                  p_int_val_23[-0x3d] = coord_val_17 + 1;
                  p_int_val_23[-0x3b] = 0;
                  p_int_val_23[-0x3a] = 1;
                  p_int_val_23[-0x39] = 4;
                  p_int_val_23[-0x38] = *(int *)(coord_val_11 * 0x80 + 0x5958 + (coord_val_17 + 1) * 2);
                  p_int_val_23[-0x37] = 1;
                }
                if ((((0 < p_int_val_23[-0x40]) && (0 < p_int_val_23[-0x3f])) &&
                    ((*(byte *)(p_int_val_23 + -0x41) & 0x80) != 0)) &&
                   ((*(int *)((p_int_val_23[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_23[-0x3f] + -1) * 2) <
                     p_int_val_23[-0x38] &&
                    (-1 < *(int *)((p_int_val_23[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_23[-0x3f] + -1) * 2
                                  ))))) {
                  if ((p_int_val_23[-0x3b] == -1) && (p_int_val_23[-0x3a] == -1)) {
                    p_int_val_23[-0x3c] = 1;
                  }
                  else {
                    p_int_val_23[-0x3c] = 0;
                  }
                  coord_val_11 = p_int_val_23[-0x40] + -1;
                  p_int_val_23[-0x3e] = coord_val_11;
                  p_int_val_23[-0x3d] = p_int_val_23[-0x3f] + -1;
                  p_int_val_23[-0x3b] = -1;
                  p_int_val_23[-0x3a] = -1;
                  is_valid_9 = 7;
                  p_int_val_23[-0x39] = 7;
                  p_int_val_20 = p_int_val_23;
code_r0x000af99c:
                  p_int_val_20[-0x38] = *(int *)((coord_val_11 << (is_valid_9 & 0x1f)) + 0x5958 + (int)saved_reg_bp);
                  p_int_val_20[-0x37] = 1;
                  p_int_val_23 = p_int_val_20;
                }
                if (((0 < p_int_val_23[-0x40]) && (p_int_val_23[-0x3f] < 0x3f)) &&
                   ((*(byte *)(p_int_val_23 + -0x41) & 0x20) != 0)) {
                  coord_val_11 = *(int *)((p_int_val_23[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_23[-0x3f] + 1) * 2
                                   );
                  p_int_val_24 = p_int_val_23;
code_r0x000af9f1:
                  p_int_val_23 = p_int_val_24;
                  if ((coord_val_11 < p_int_val_24[-0x38]) &&
                     (-1 < *(int *)((p_int_val_24[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_24[-0x3f] + 1) * 2
                                   ))) {
                    if ((p_int_val_24[-0x3b] == -1) && (p_int_val_24[-0x3a] == 1)) {
                      p_int_val_24[-0x3c] = 1;
                    }
                    else {
                      p_int_val_24[-0x3c] = 0;
                    }
                    coord_val_11 = p_int_val_24[-0x40];
                    p_int_val_24[-0x3e] = coord_val_11 + -1;
                    coord_val_17 = p_int_val_24[-0x3f];
                    p_int_val_24[-0x3d] = coord_val_17 + 1;
                    p_int_val_24[-0x3b] = -1;
                    p_int_val_24[-0x3a] = 1;
                    p_int_val_24[-0x39] = 5;
                    p_int_val_24[-0x38] = *(int *)((coord_val_11 + -1) * 0x80 + 0x5958 + (coord_val_17 + 1) * 2);
                    p_int_val_24[-0x37] = 1;
                  }
                }
                if ((((p_int_val_23[-0x40] < 0x3f) && (0 < p_int_val_23[-0x3f])) &&
                    ((*(byte *)(p_int_val_23 + -0x41) & 2) != 0)) &&
                   ((*(int *)((p_int_val_23[-0x40] + 1) * 0x80 + 0x5958 + (p_int_val_23[-0x3f] + -1) * 2) <
                     p_int_val_23[-0x38] &&
                    (-1 < *(int *)((p_int_val_23[-0x40] + 1) * 0x80 + 0x5958 + (p_int_val_23[-0x3f] + -1) * 2)
                    )))) {
                  if ((p_int_val_23[-0x3b] == 1) && (p_int_val_23[-0x3a] == -1)) {
                    p_int_val_23[-0x3c] = 1;
                  }
                  else {
                    p_int_val_23[-0x3c] = 0;
                  }
                  coord_val_11 = p_int_val_23[-0x40];
                  p_int_val_23[-0x3e] = coord_val_11 + 1;
                  coord_val_17 = p_int_val_23[-0x3f];
                  p_int_val_23[-0x3d] = coord_val_17 + -1;
                  p_int_val_23[-0x3b] = 1;
                  p_int_val_23[-0x3a] = -1;
                  p_int_val_23[-0x39] = 1;
                  p_int_val_23[-0x38] = *(int *)((coord_val_11 + 1) * 0x80 + 0x5958 + (coord_val_17 + -1) * 2);
                  p_int_val_23[-0x37] = 1;
                }
                p_int_val_20 = (int *)p_int_val_23[-0x40];
                if ((((int)p_int_val_20 < 0x3f) && (p_int_val_23[-0x3f] < 0x3f)) &&
                   (((*(byte *)(p_int_val_23 + -0x41) & 8) != 0 &&
                    ((p_int_val_20 = (int *)*(int *)(((int)p_int_val_20 + 1) * 0x80 + 0x5958 +
                                               (p_int_val_23[-0x3f] + 1) * 2),
                     (int)p_int_val_20 < p_int_val_23[-0x38] &&
                     (p_int_val_20 = (int *)((p_int_val_23[-0x3f] + 1) * 2),
                     -1 < p_int_val_20[(p_int_val_23[-0x40] + 1) * 0x40 + 0x2cac])))))) {
                  if ((p_int_val_23[-0x3b] == 1) && (p_int_val_23[-0x3a] == 1)) {
                    p_int_val_23[-0x3c] = 1;
                  }
                  else {
                    p_int_val_23[-0x3c] = 0;
                  }
                  coord_val_11 = p_int_val_23[-0x40];
                  p_int_val_23[-0x3e] = coord_val_11 + 1;
                  coord_val_17 = p_int_val_23[-0x3f];
                  p_int_val_23[-0x3d] = coord_val_17 + 1;
                  p_int_val_23[-0x3b] = 1;
                  p_int_val_23[-0x3a] = 1;
                  p_int_val_23[-0x39] = 3;
                  p_int_val_20 = (int *)*(int *)((coord_val_11 + 1) * 0x80 + 0x5958 + (coord_val_17 + 1) * 2);
                  p_int_val_23[-0x38] = (int)p_int_val_20;
                  p_int_val_23[-0x37] = 1;
                }
                if (-1 < p_int_val_23[-0x3e]) {
                  if (p_int_val_23[-0x3c] != 0) {
                    p_int_val_23[-0x36] = p_int_val_23[-0x36] + -1;
                  }
                  coord_val_11 = p_int_val_23[-0x3e];
                  coord_val_17 = p_int_val_23[-0x36];
                  p_int_val_23[-1] = coord_val_17 * 0x18;
                  *(int *)(*(int *)0xcc3e * 0x300 + coord_val_17 * 0x18 + -0x66a4) = coord_val_11;
                  *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_23[-1] + -0x66a2) = p_int_val_23[-0x3d];
                  *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_23[-1] + -0x6698) = p_int_val_23[-0x39];
                  *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_23[-1] + -0x669c) = p_int_val_23[-0x38];
                  p_int_val_3 = (int *)(p_int_val_23[-0x3e] * 0x80 + 0x7958 + p_int_val_23[-0x3d] * 2);
                  *p_int_val_3 = *p_int_val_3 + 1;
                  p_int_val_20 = (int *)p_int_val_23[-0x3e];
                  if ((p_int_val_20 == (int *)*(int *)0xcc44) &&
                     (p_int_val_20 = (int *)p_int_val_23[-0x3d], p_int_val_20 == (int *)*(int *)0xcc46)) {
                    *(undefined2 *)0xa3d8 = 4;
                  }
                  return p_int_val_20;
                }
                if (p_int_val_23[-0x37] == 0) {
                  *(undefined2 *)0xa3d8 = 1;
                  return p_int_val_20;
                }
                if (p_int_val_23[-0x37] == 0) {
                  *(undefined2 *)0xa3d8 = 1;
                }
              }
              coord_val_11 = coord_val_11 - p_int_val_23[-0x40];
              p_int_val_23[-0x3b] = coord_val_11;
              if (0 < coord_val_11) {
                p_int_val_23[-0x3b] = 1;
              }
              if (p_int_val_23[-0x3b] < 0) {
                p_int_val_23[-0x3b] = -1;
              }
              coord_val_11 = *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_23[-0x36] * 0x18 + -0x66a2) -
                       p_int_val_23[-0x3f];
              p_int_val_23[-0x3a] = coord_val_11;
              if (0 < coord_val_11) {
                p_int_val_23[-0x3a] = 1;
              }
              if (p_int_val_23[-0x3a] < 0) {
                p_int_val_23[-0x3a] = -1;
              }
              coord_val_17 = p_int_val_23[-0x36] * 0x18;
              coord_val_11 = *(int *)0xcc3e * 0x300;
              word_val_25 = 0x34b3;
            } while( true );
          case 1:
            do {
              p_int_val_20 = (int *)(p_int_val_23[-9] * 2 + 0x18be);
              if (*p_int_val_20 < p_int_val_23[-10]) {
                *p_int_val_20 = p_int_val_23[-10];
              }
              do {
                if ((int *)p_int_val_23[-9] == (int *)p_int_val_23[6]) {
                  return (int *)p_int_val_23[-9];
                }
                if (-1 < p_int_val_23[-1]) {
                  p_int_val_23[-10] = p_int_val_23[-10] + p_int_val_23[-4];
                  word_val_15 = p_int_val_23[-7];
                  p_uint_val_1 = (uint *)(p_int_val_23 + -2);
                  word_val_14 = *p_uint_val_1;
                  *p_uint_val_1 = *p_uint_val_1 - word_val_15;
                  p_int_val_23[-1] = (p_int_val_23[-1] - ((int)word_val_15 >> 0xf)) - (uint)(word_val_14 < word_val_15);
                }
                p_int_val_23[-9] = p_int_val_23[-9] + p_int_val_23[-3];
                word_val_15 = p_int_val_23[-8];
                p_uint_val_1 = (uint *)(p_int_val_23 + -2);
                word_val_14 = *p_uint_val_1;
                *p_uint_val_1 = *p_uint_val_1 + word_val_15;
                p_int_val_23[-1] = p_int_val_23[-1] + ((int)word_val_15 >> 0xf) + (uint)CARRY2(word_val_14,word_val_15);
                coord_val_11 = p_int_val_23[-9];
              } while ((coord_val_11 < 0) || (799 < coord_val_11));
              p_int_val_20 = (int *)(coord_val_11 * 2 + 0x127e);
              if (p_int_val_23[-10] < *p_int_val_20) {
                *p_int_val_20 = p_int_val_23[-10];
              }
            } while( true );
          case 2:
            do {
              p_stack_int_e = (int *)0x690;
              water_towers_0776();
              p_int_val_23[-8] = p_int_val_23[-6];
              p_int_val_23[-7] = p_int_val_23[-5];
              while( true ) {
                p_byte_val_8 = *(byte **)(p_int_val_23 + -0xe);
                p_int_val_23[-0xe] = p_int_val_23[-0xe] + 1;
                is_valid_9 = *p_byte_val_8;
                *(byte *)(p_int_val_23 + -0xc) = is_valid_9;
                if (is_valid_9 != 0xff) break;
                p_stack_int_e = (int *)0x6c0;
                water_towers_0776();
LAB_a000_05cb:
                water_towers_071e();
                p_byte_val_8 = *(byte **)(p_int_val_23 + -0xe);
                p_int_val_23[-0xe] = p_int_val_23[-0xe] + 1;
                is_valid_9 = *p_byte_val_8;
                *(byte *)(p_int_val_23 + -0xc) = is_valid_9;
                if (is_valid_9 == 0xff) {
                  return (int *)0xff;
                }
                word_val_25 = (undefined2)((ulong)*(undefined4 *)(p_int_val_23 + -0x10) >> 0x10);
                p_byte_val_21 = (byte *)((int)*(undefined4 *)(p_int_val_23 + -0x10) + (uint)is_valid_9);
                is_valid_9 = *p_byte_val_21;
                is_valid_4 = *(byte *)((int)p_int_val_23 + -0x17);
                is_valid_27 = *(byte *)(p_int_val_23 + -0xb);
                p_int_val_23[-4] = (int)(char)is_valid_4;
                coord_val_11 = (int)((uint)is_valid_9 << (is_valid_4 & 0x1f)) >> (is_valid_27 & 0x1f);
                p_int_val_23[-8] = coord_val_11;
                p_int_val_23[-10] = coord_val_11;
                is_valid_9 = p_byte_val_21[1];
                p_int_val_23[-3] = (int)(char)is_valid_27;
                coord_val_11 = (int)((uint)is_valid_9 << ((byte)p_int_val_23[-4] & 0x1f)) >>
                         ((byte)p_int_val_23[-3] & 0x1f);
                p_int_val_23[-7] = coord_val_11;
                p_int_val_23[-9] = coord_val_11;
              }
              word_val_25 = (undefined2)((ulong)*(undefined4 *)(p_int_val_23 + -0x10) >> 0x10);
              p_byte_val_21 = (byte *)((int)*(undefined4 *)(p_int_val_23 + -0x10) + (uint)is_valid_9);
              is_valid_9 = *p_byte_val_21;
              is_valid_4 = *(byte *)((int)p_int_val_23 + -0x17);
              is_valid_27 = *(byte *)(p_int_val_23 + -0xb);
              p_int_val_23[-2] = (int)(char)is_valid_4;
              p_int_val_23[-6] = (int)((uint)is_valid_9 << (is_valid_4 & 0x1f)) >> (is_valid_27 & 0x1f);
              is_valid_9 = p_byte_val_21[1];
              p_int_val_23[-1] = (int)(char)is_valid_27;
              p_int_val_23[-5] = (int)((uint)is_valid_9 << ((byte)p_int_val_23[-2] & 0x1f)) >>
                            ((byte)p_int_val_23[-1] & 0x1f);
            } while( true );
          case 3:
            goto LAB_a000_05cb;
          case 4:
            *(undefined2 *)0xd8fa = word_val_25;
            *(int *)0xd8f8 = coord_val_11;
            coord_val_11 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xd900 * 0x7c;
            p_int_val_23 = (int *)*(undefined2 *)(coord_val_11 + 100);
            *(undefined2 *)0xd8fe = *(undefined2 *)(coord_val_11 + 0x66);
            *(undefined2 *)0xd8fc = p_int_val_23;
            return p_int_val_23;
          case 5:
            flightplan_2afe();
            _piStack0004 = (int *)CONCAT22(saved_reg_ds,0xa079);
            saved_reg_bp = (int *)0x1696;
            word_val_25 = 0x15e7;
            long_accum_31 = func_0x00015f34();
            p_int_val_23[-0x41] = (int)((ulong)long_accum_31 >> 0x10);
            p_int_val_23[-0x42] = (int)long_accum_31;
            if (long_accum_31 == 0) {
              _piStack0004 = (int *)CONCAT22(saved_reg_ds,0xa07c);
              p_dialog_frame = (int *)0x3;
              p_char_cursor_6 = (code *)swi(0x3f);
              char_code_30 = (*p_char_cursor_6)();
              p_int_val_23 = (int *)*p_int_val_23;
              p_char_cursor_2 = (char *)((int)p_int_val_23 + saved_reg_di + 0x6c4);
              *p_char_cursor_2 = *p_char_cursor_2 + char_code_30;
            }
            else {
              out(0x3ce,5);
              is_valid_9 = in(0x3cf);
              p_int_val_23[-0x46] = (uint)is_valid_9;
              p_int_val_23[-0x46] = p_int_val_23[-0x46] & 0xf7;
              out(0x3cf,(char)p_int_val_23[-0x46]);
              p_int_val_23[-0x47] = 0;
              while (p_int_val_23[-0x47] < 0x20) {
                p_int_val_23[-0x46] = (p_int_val_23[-0x47] + 0xe0) * 0x50 + 0x26;
                p_int_val_23[-0x45] = 0;
                while (p_int_val_23[-0x45] < 4) {
                  coord_val_11 = p_int_val_23[-0x46];
                  p_int_val_23[-0x48] = -0x6000;
                  p_int_val_23[-0x49] = coord_val_11;
                  out(0x3ce,4);
                  out(0x3cf,(char)p_int_val_23[-0x45]);
                  for (saved_reg_di = 0; saved_reg_di < 4; saved_reg_di = saved_reg_di + 1) {
                    p_uint_val_7 = *(undefined1 **)(p_int_val_23 + -0x49);
                    p_int_val_23[-0x49] = p_int_val_23[-0x49] + 1;
                    *(undefined1 *)((int)p_int_val_23 + saved_reg_di + -0x80) = *p_uint_val_7;
                  }
                  _piStack0004 = (int *)CONCAT22(p_int_val_23[-0x41],p_int_val_23[-0x42]);
                  p_dialog_frame = (int *)0x1;
                  word_val_25 = 0x1625;
                  func_0x00016254();
                  p_int_val_23[-0x45] = p_int_val_23[-0x45] + 1;
                  saved_reg_bp = saved_reg_ss;
                }
                p_int_val_23[-0x47] = p_int_val_23[-0x47] + 1;
              }
              _piStack0004 = (int *)CONCAT22(p_int_val_23[-0x41],p_int_val_23[-0x42]);
              p_dialog_frame = (int *)word_val_25;
              func_0x00015e76();
            }
            _piStack0004 = (int *)0x115e7;
            p_dialog_frame = (int *)0x102;
            coord_val_11 = func_0x00018346();
            if (coord_val_11 != 0) {
              p_char_cursor_6 = (code *)swi(0x3f);
              p_int_val_20 = (int *)(*p_char_cursor_6)();
              p_char_cursor_2 = (char *)(*p_int_val_23 + saved_reg_di + 0x6c4);
              *p_char_cursor_2 = *p_char_cursor_2 + (char)p_int_val_20;
              *(undefined2 *)0xd7e = 0;
              return p_int_val_20;
            }
            p_int_val_23[-0x44] = p_int_val_23[-0x44] + 1;
            break;
          case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
LAB_a000_ff99:
          if (p_int_val_23[-0x40] < p_int_val_23[-0x38]) {
            p_int_val_23[-0x40] = p_int_val_23[-0x40] + 1;
          }
          if (p_int_val_23[-0x38] < p_int_val_23[-0x40]) {
            p_int_val_23[-0x40] = p_int_val_23[-0x40] + -1;
          }
          if (p_int_val_23[-0x3f] < p_int_val_23[-0x37]) {
            p_int_val_23[-0x3f] = p_int_val_23[-0x3f] + 1;
          }
          if (p_int_val_23[-0x37] < p_int_val_23[-0x3f]) {
            p_int_val_23[-0x3f] = p_int_val_23[-0x3f] + -1;
          }
          while ((p_int_val_23[-0x40] == p_int_val_23[-0x38] && (p_int_val_23[-0x3f] == p_int_val_23[-0x37]))) {
            do {
              p_int_val_23[-0x41] = p_int_val_23[-0x41] + 1;
              p_int_val_20 = (int *)p_int_val_23[-0x41];
              if (0x1f < (int)p_int_val_20) {
                *(undefined2 *)0xa3d8 = 5;
                return p_int_val_20;
              }
              p_int_val_20 = (int *)(*(int *)0xcc3e * 0x300 + -0x66a8 + (int)p_int_val_20 * 0x18);
              coord_val_11 = *p_int_val_20;
              p_int_val_23[-0x38] = coord_val_11;
              p_int_val_23[-0x37] = p_int_val_20[1];
            } while (coord_val_11 < 0);
          }
          coord_val_11 = p_int_val_23[-0x41] * 0x18;
          word_val_25 = 0x34b3;
          word_val_26 = 0x34b3;
          p_byte_val_21 = (byte *)(*(int *)0xcc3e * 0x300 + -0x66a8);
          p_int_val_10 = p_int_val_23;
code_r0x000afefc:
          p_byte_val_21 = p_byte_val_21 + coord_val_11;
          p_int_val_23 = p_int_val_10;
        } while( true );
      default:
code_r0x000ac083:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 2:
      case 6:
        goto code_r0x000a50fd;
      case 3:
code_r0x000a868b:
        p_char_cursor_6 = (code *)swi(0x3f);
        (*p_char_cursor_6)();
        char_code_28 = (char)((uint)p_byte_val_21 >> 8);
        is_valid_29 = SBORROW1(stack_arg_00008353,char_code_28);
        char_code_28 = stack_arg_00008353 - char_code_28;
        stack_arg_00008353 = char_code_28 - char_code_30;
        if (stack_arg_00008353 == 0 ||
            (is_valid_29 != SBORROW1(char_code_28,char_code_30)) != (char)stack_arg_00008353 < '\0') {
          *(int *)((int)saved_reg_si + 0x375) = *(int *)((int)saved_reg_si + 0x375) + 1;
        }
LAB_a000_88b9:
        if (((uint)p_stack_int_82 & 0x82) == 0) {
          if (((uint)p_stack_int_82 & 0x82) != 0) goto LAB_a000_8921;
          goto LAB_a000_89ee;
        }
        p_stack_int_6c = (int *)((int)p_stack_int_78 - (int)p_stack_int_7a);
        do {
          p_dialog_frame = piRam000302c4;
          is_valid_9 = func_0x00012438();
          p_dialog_frame = (int *)((int)p_stack_int_6c >> (is_valid_9 & 0x1f));
          is_valid_29 = (is_valid_9 & 0x1f) == 0;
          is_valid_9 = is_valid_29 * ((undefined1 *)0xfffb < &stack_ptr_0000) |
                  !is_valid_29 * (((int)p_stack_int_6c >> (is_valid_9 & 0x1f) - 1 & 1U) != 0);
          p_char_cursor_6 = (code *)swi(0x3f);
          p_stack_int_6c = p_dialog_frame;
          (*p_char_cursor_6)();
          stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_21 >> 8)) - is_valid_9;
          (&stack_ptr_0373)[(int)saved_reg_si] = (&stack_ptr_0373)[(int)saved_reg_si] + -0x17;
          p_char_cursor_6 = (code *)swi(0);
          (*p_char_cursor_6)();
LAB_a000_8921:
          p_stack_int_6c = p_stack_int_78;
          p_dialog_frame = piRam000302c4;
          is_valid_9 = func_0x00012438();
          p_stack_int_6c = (int *)((int)p_stack_int_6c >> (is_valid_9 & 0x1f));
          is_valid_29 = false;
          if (*(int *)0xda8 == 0) {
            p_stack_int_e = (int *)0x89b0;
            coord_val_11 = func_0x00012125();
            if (coord_val_11 != 0) {
              is_valid_29 = true;
            }
          }
          else {
            p_stack_int_e = (int *)0x897b;
            coord_val_11 = func_0x00012125();
            if (coord_val_11 != 0) {
              is_valid_29 = true;
            }
          }
          char_code_30 = '\0';
          if (is_valid_29) {
            p_dialog_frame = p_stack_int_6c;
            p_char_cursor_6 = (code *)swi(0x3f);
            (*p_char_cursor_6)();
            stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_21 >> 8)) - char_code_30;
            word_val_32 = *(undefined4 *)0x46f6;
            p_byte_val_8 = p_byte_val_21 + (int)saved_reg_si + 0x375;
            *p_byte_val_8 = *p_byte_val_8 & 0xe9;
            if ((char)*p_byte_val_8 < '\x01') {
LAB_a000_89f7:
              p_stack_int_6c = (int *)((int)p_stack_int_78 - (int)p_stack_int_7a);
            }
            else {
              p_byte_val_21[saved_reg_di + -0x69ba] = (byte)word_val_32;
            }
            p_dialog_frame = piRam000302c4;
            coord_val_11 = func_0x000124c5();
            p_byte_val_21 = (byte *)(stack_int_6a + -0x6210);
            p_stack_int_6c = (int *)((int)p_stack_int_6c + coord_val_11 >> (*p_byte_val_21 & 0x1f));
            if (*(int *)0xda8 == 0) {
              p_stack_int_e = (int *)0x8ad3;
              func_0x00012125();
              p_stack_int_e = (int *)0x8b06;
              func_0x00012125();
              p_stack_int_e = (int *)0x8b39;
              func_0x00012125();
              p_stack_int_e = (int *)0x8b6c;
              func_0x00012125();
              p_stack_int_e = (int *)0x8b9f;
              func_0x00012125();
              p_stack_int_e = (int *)0x8bd2;
              func_0x00012125();
              p_stack_int_e = (int *)0x8c05;
              func_0x00012125();
              p_stack_int_e = (int *)0x8c38;
              func_0x00012125();
            }
            else {
              p_stack_int_e = (int *)0x8a67;
              func_0x00012125();
              p_stack_int_e = (int *)0x8a9a;
              func_0x00012125();
            }
          }
          else {
LAB_a000_89ee:
            if (((uint)p_stack_int_82 & 0xa0) != 0) goto LAB_a000_89f7;
          }
          char_code_30 = '\0';
          p_dialog_frame = p_stack_int_6c;
          p_char_cursor_6 = (code *)swi(0x3f);
          word_val_14 = (*p_char_cursor_6)();
          stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_21 >> 8)) - char_code_30;
          word_val_14 = word_val_14 & 0xff8e;
          *(undefined1 *)0xf2a1 = 0;
          if ((((0 < (int)word_val_14) && ((int)word_val_14 < 0x1f)) && (0 < (int)piRam000302c4)) &&
             ((int)piRam000302c4 < 0x1f)) {
            stack_int_72 = 0;
            stack_int_74 = (int)piRam000302c4 + -1;
            stack_int_70 = stack_int_74 * 0x20 + word_val_14 + -1;
            for (; char_code_30 = (char)((uint)p_byte_val_21 >> 8), stack_int_74 <= (int)piRam000302c4 + 1;
                stack_int_74 = stack_int_74 + 1) {
              for (stack_int_76 = (int)piRam000302c2 + -1; stack_int_76 <= (int)piRam000302c2 + 1;
                  stack_int_76 = stack_int_76 + 1) {
                p_byte_val_21 = (byte *)((int)*(undefined4 *)0xdbc + stack_int_70);
                if (((*p_byte_val_21 & 0x80) != 0) &&
                   (p_byte_val_21 = (byte *)(stack_int_70 + 0x4f70), (*p_byte_val_21 & 0x60) != 0)) {
                  stack_int_72 = stack_int_72 + 1;
                }
                stack_int_70 = stack_int_70 + 1;
              }
              stack_int_70 = stack_int_70 + 0x1d;
            }
            p_stack_int_6c = (int *)(stack_int_72 * (int)p_stack_int_7a);
            char_code_28 = '\0';
            p_stack_int_e = piRam000302c4;
            p_stack_int_10 = piRam000302c2;
            p_stack_int_12 = p_stack_int_6e;
            p_stack_int_14 = (int *)0x11;
            p_char_cursor_6 = (code *)swi(0x3f);
            (*p_char_cursor_6)();
            stack_arg_00008353 = (stack_arg_00008353 - char_code_30) - char_code_28;
          }
          stack_int_6a = stack_int_6a + 1;
          piRam000302c2 = (int *)((int)piRam000302c2 + 1);
          if (0x1f < (int)piRam000302c2) {
            piRam000302c2 = (int *)0x0;
            piRam000302c4 = (int *)((int)piRam000302c4 + 1);
            if (0x1f < (int)piRam000302c4) {
              piRam000302c4 = (int *)0x0;
              return (int *)0x1;
            }
          }
          p_stack_int_e = (int *)0x8db7;
          coord_val_11 = func_0x00002300();
          if (coord_val_11 != 0) {
            return (int *)0x0;
          }
          is_valid_9 = *(byte *)((int)*(undefined4 *)0xdbc + stack_int_6a);
          p_stack_int_6e = (int *)(uint)((is_valid_9 & 0x80) != 0);
          is_valid_4 = *(byte *)((int)*(undefined4 *)0xdc0 + stack_int_6a);
          p_stack_int_82 = (int *)(is_valid_4 & 0x7f);
          p_stack_int_7a = (int *)(int)(char)piRam000302c2[(int)piRam000302c4 * 0x10 + -0x23e4];
          saved_reg_di = 0x24bd;
          p_stack_int_78 = (int *)(uint)*(byte *)(stack_int_6a + -0x6610);
          p_byte_val_21 = (byte *)0x0;
          stack_int_7e = 0;
          stack_word_7c = 0;
          if ((((is_valid_4 & 8) == 0) || ((int)p_stack_int_7a < 6)) || (p_stack_int_6e == (int *)0x0)) {
LAB_a000_8221:
            p_int_val_23 = p_stack_int_82;
            if ((is_valid_4 & 4) != 0) {
              p_stack_int_6c = (int *)((int)p_stack_int_78 - (int)p_stack_int_7a);
              saved_reg_si = p_stack_int_82;
              goto code_r0x000a8233;
            }
LAB_a000_833f:
            saved_reg_si = p_int_val_23;
            if ((is_valid_4 & 0x10) != 0) {
LAB_a000_8348:
              p_stack_int_6c = (int *)((int)p_stack_int_78 + (int)p_stack_int_7a);
              goto code_r0x000a8351;
            }
LAB_a000_84c2:
            p_int_val_20 = p_stack_int_78;
            saved_reg_si = p_int_val_23;
            if ((is_valid_9 & 2) == 0) goto LAB_a000_862a;
code_r0x000a84cf:
            p_stack_int_6c = (int *)((int)p_int_val_20 - (int)p_stack_int_7a);
            is_valid_29 = false;
            if (*(int *)0xda8 == 0) {
              _piStack0004 = (int *)CONCAT22(renamed_uStack0006,saved_reg_ss);
              p_dialog_frame = &stack_word_7c;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_29 = true;
              }
            }
            else {
              _piStack0004 = (int *)CONCAT22(renamed_uStack0006,saved_reg_ss);
              p_dialog_frame = &stack_word_7c;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_29 = true;
              }
            }
            if (!is_valid_29) {
              p_stack_int_6c = (int *)((int)p_stack_int_78 - (int)p_stack_int_7a);
            }
            char_code_30 = !is_valid_29 && p_stack_int_78 < p_stack_int_7a;
            _piStack0004 = (int *)CONCAT22(renamed_uStack0006,p_stack_int_6c);
            p_dialog_frame = (int *)stack_word_7c;
            p_char_cursor_6 = (code *)swi(0x3f);
            (*p_char_cursor_6)();
            stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_21 >> 8)) - char_code_30;
            p_byte_val_21[-0x44fd] = (byte)*(undefined4 *)0x468b;
            is_valid_29 = false;
            if (*(int *)0xda8 == 0) {
              p_stack_int_e = piRam000302c4;
              p_stack_int_10 = piRam000302c2;
              p_stack_int_12 = (int *)0x5a;
              p_stack_int_14 = (int *)0x11c2;
              p_stack_int_16 = (int *)0x85ec;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_29 = true;
              }
            }
            else {
              p_stack_int_e = piRam000302c4;
              p_stack_int_10 = piRam000302c2;
              p_stack_int_12 = (int *)0x42;
              p_stack_int_14 = (int *)0x11c2;
              p_stack_int_16 = (int *)0x85b7;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_29 = true;
              }
            }
            char_code_30 = '\0';
            saved_reg_si = (int *)((int)p_int_val_23 + 1);
            if (!is_valid_29) goto LAB_a000_862a;
            p_dialog_frame = p_stack_int_6c;
            p_char_cursor_6 = (code *)swi(0x3f);
            (*p_char_cursor_6)();
            stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_21 >> 8)) - char_code_30;
            p_byte_val_21[-0x61cf] = p_byte_val_21[-0x61cf] + 0x8b;
            saved_reg_si = p_int_val_23 + 1;
code_r0x000a8636:
            is_valid_29 = false;
            if (*(int *)0xda8 == 0) {
              p_stack_int_e = (int *)0x866b;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_29 = true;
              }
            }
            char_code_30 = false;
            if (is_valid_29) {
              p_dialog_frame = p_stack_int_6c;
              goto code_r0x000a868b;
            }
          }
          else {
            p_stack_int_6c = (int *)((int)p_stack_int_78 + (int)p_stack_int_7a);
            is_valid_29 = false;
            if (*(int *)0xda8 == 0) {
              p_stack_int_e = (int *)0x81e3;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_29 = true;
              }
            }
            else {
              p_stack_int_e = (int *)0x81ae;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_29 = true;
              }
            }
            char_code_30 = '\0';
            if (!is_valid_29) goto LAB_a000_8221;
            p_dialog_frame = p_stack_int_6c;
            p_char_cursor_6 = (code *)swi(0x3f);
            (*p_char_cursor_6)();
            stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_21 >> 8)) - char_code_30;
            word_val_32 = *(undefined4 *)0x46f6;
            *(char *)((int)p_stack_int_82 + 0x375) = *(char *)((int)p_stack_int_82 + 0x375) + -0x17;
            saved_reg_si = p_stack_int_82 + 1;
            p_byte_val_21[-0x44fd] = (byte)word_val_32;
code_r0x000a8233:
            if (*(int *)0xda8 == 0) {
              p_stack_int_e = (int *)0x82ce;
              coord_val_11 = func_0x00012125();
              is_valid_29 = coord_val_11 != 0;
              p_stack_int_e = (int *)0x8301;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_29 = true;
              }
            }
            else {
              p_stack_int_e = (int *)0x8266;
              coord_val_11 = func_0x00012125();
              is_valid_29 = coord_val_11 != 0;
              p_stack_int_e = (int *)0x8299;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_29 = true;
              }
            }
            is_valid_27 = 0;
            p_int_val_23 = saved_reg_si;
            if (!is_valid_29) goto LAB_a000_833f;
            p_dialog_frame = p_stack_int_6c;
            p_char_cursor_6 = (code *)swi(0x3f);
            (*p_char_cursor_6)();
            is_valid_22 = (byte)((uint)p_byte_val_21 >> 8);
            is_valid_29 = stack_arg_00008353 < is_valid_22;
            is_valid_22 = stack_arg_00008353 - is_valid_22;
            stack_arg_00008353 = is_valid_22 - is_valid_27;
            word_val_32 = *(undefined4 *)0x46f6;
            p_byte_val_8 = p_byte_val_21 + (int)saved_reg_si + 0x375;
            *p_byte_val_8 = (*p_byte_val_8 - 0x17) + (is_valid_29 || is_valid_22 < is_valid_27);
            if ((POPCOUNT(*p_byte_val_8) & 1U) != 0) goto LAB_a000_8348;
            saved_reg_si = saved_reg_si + 1;
            p_byte_val_21[-0x44fd] = (byte)word_val_32;
code_r0x000a8351:
            is_valid_29 = false;
            if (*(int *)0xda8 == 0) {
              p_stack_int_e = (int *)0x83b9;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_29 = true;
              }
            }
            else {
              p_stack_int_e = (int *)0x8384;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_29 = true;
              }
            }
            if (!is_valid_29) {
              p_stack_int_6c = p_stack_int_7a;
            }
            p_dialog_frame = p_stack_int_6c;
            char_code_30 = '\0';
            p_char_cursor_6 = (code *)swi(0x3f);
            (*p_char_cursor_6)();
            stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_21 >> 8)) - char_code_30;
            p_byte_val_21[-0x44fd] = (byte)*(undefined4 *)0x468b;
            if ((is_valid_9 & 4) != 0) {
              p_stack_int_6c = (int *)((int)p_stack_int_6c * 3);
            }
            if ((is_valid_9 & 1) != 0) {
              p_stack_int_6c = (int *)((int)p_stack_int_6c * 3);
            }
            is_valid_29 = false;
            if (*(int *)0xda8 == 0) {
              p_stack_int_e = &stack_int_7e;
              p_stack_int_10 = piRam000302c4;
              p_stack_int_12 = piRam000302c2;
              p_stack_int_14 = (int *)0x1;
              p_stack_int_16 = (int *)0x11c2;
              stack_int_18 = -0x7b7c;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_29 = true;
              }
            }
            else {
              p_stack_int_e = &stack_int_7e;
              p_stack_int_10 = piRam000302c4;
              p_stack_int_12 = piRam000302c2;
              p_stack_int_14 = (int *)0x1a;
              p_stack_int_16 = (int *)0x11c2;
              stack_int_18 = -0x7bb1;
              coord_val_11 = func_0x00012125();
              if (coord_val_11 != 0) {
                is_valid_29 = true;
              }
            }
            char_code_30 = '\0';
            p_int_val_23 = saved_reg_si;
            if (!is_valid_29) goto LAB_a000_84c2;
            p_dialog_frame = p_stack_int_6c;
            p_char_cursor_6 = (code *)swi(0x3f);
            p_int_val_20 = (int *)(*p_char_cursor_6)();
            char_code_28 = (char)((uint)p_byte_val_21 >> 8);
            is_valid_29 = SBORROW1(stack_arg_00008353,char_code_28);
            char_code_28 = stack_arg_00008353 - char_code_28;
            stack_arg_00008353 = char_code_28 - char_code_30;
            if (stack_arg_00008353 != 0 &&
                (is_valid_29 != SBORROW1(char_code_28,char_code_30)) == (char)stack_arg_00008353 < '\0') {
              *(byte *)0x24c0 = *(byte *)0x24c0 ^ 0xe9;
              p_int_val_23 = renamed_piStack0004;
              goto code_r0x000a84cf;
            }
            *(int *)(&stack_ptr_0373 + (int)saved_reg_si) = *(int *)(&stack_ptr_0373 + (int)saved_reg_si) + 1;
LAB_a000_862a:
            if ((is_valid_4 & 1) != 0) {
              p_stack_int_6c = p_stack_int_78;
              goto code_r0x000a8636;
            }
          }
          if ((is_valid_9 & 4) == 0) goto LAB_a000_88b9;
          p_stack_int_6c = p_stack_int_78;
          p_dialog_frame = piRam000302c4;
          is_valid_9 = func_0x00012438();
          p_stack_int_6c = (int *)((int)p_stack_int_6c >> (is_valid_9 & 0x1f));
          if (*(int *)0xda8 == 0) {
            p_stack_int_e = (int *)0x87e2;
            coord_val_11 = func_0x00012125();
            p_stack_int_e = (int *)0x8815;
            coord_val_17 = func_0x00012125();
            p_stack_int_e = (int *)0x8848;
            coord_val_18 = func_0x00012125();
            is_valid_29 = coord_val_18 != 0 || (coord_val_17 != 0 || coord_val_11 != 0);
            p_stack_int_e = (int *)0x887b;
            coord_val_11 = func_0x00012125();
            if (coord_val_11 != 0) {
              is_valid_29 = true;
            }
          }
          else {
            p_stack_int_e = (int *)0x8710;
            coord_val_11 = func_0x00012125();
            p_stack_int_e = (int *)0x8743;
            coord_val_17 = func_0x00012125();
            p_stack_int_e = (int *)0x8776;
            coord_val_18 = func_0x00012125();
            is_valid_29 = coord_val_18 != 0 || (coord_val_17 != 0 || coord_val_11 != 0);
            p_stack_int_e = (int *)0x87a9;
            coord_val_11 = func_0x00012125();
            if (coord_val_11 != 0) {
              is_valid_29 = true;
            }
          }
          char_code_30 = '\0';
          if (!is_valid_29) goto LAB_a000_88b9;
          p_dialog_frame = p_stack_int_6c;
          p_char_cursor_6 = (code *)swi(0x3f);
          (*p_char_cursor_6)();
          stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_21 >> 8)) - char_code_30;
          word_val_32 = *(undefined4 *)0x46f6;
          (&stack_ptr_5972)[(int)saved_reg_si] = (&stack_ptr_5972)[(int)saved_reg_si] + -0x75;
          saved_reg_si = saved_reg_si + 1;
          p_byte_val_21[-0x44fd] = (byte)word_val_32;
        } while( true );
      case 4:
        goto code_r0x000afefc;
      case 7:
code_r0x000af99a:
        is_valid_9 = (byte)word_val_25;
        if (p_byte_val_21 != (byte *)0x0) goto code_r0x000af99c;
        goto code_r0x000af9f1;
      case 8:
code_r0x000aa506:
        p_byte_val_21[(int)saved_reg_si] = p_byte_val_21[(int)saved_reg_si] + 1;
        do {
          func_0x00007305();
          *(undefined2 *)0xd8e6 = *(undefined2 *)0xd8e4;
          do {
            *(int *)0xd8e4 = *(int *)0xd8e4 + 1;
            p_int_val_23 = (int *)func_0x00002300();
            if ((p_int_val_23 != (int *)0x0) || (p_int_val_23 = (int *)*(int *)0xd8e4, 0x1ff < (int)p_int_val_23))
            {
              if (0x1ff < *(int *)0xd8e4) {
                func_0x00007305();
                *(undefined2 *)0xd8e4 = 0;
                *(undefined2 *)0xd8e6 = 0;
                *(int *)0xd8e2 = *(int *)0xd8e2 + 1;
                sa6_gainful_93cf();
                p_int_val_23 = (int *)sa6_gainful_9ebf();
              }
              return p_int_val_23;
            }
            coord_val_11 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xd904 * 0x7c;
            if ((*(int *)(coord_val_11 + 0x66) <= *(int *)0xd8fe) &&
               ((*(int *)(coord_val_11 + 0x66) < *(int *)0xd8fe ||
                (*(uint *)(coord_val_11 + 100) <= *(uint *)0xd8fc)))) {
              *(undefined2 *)(coord_val_11 + 0x7a) = *(undefined2 *)0xd8e4;
              coord_val_17 = *(int *)0xbc06 * 0x7c0 + -0x4218;
              coord_val_18 = coord_val_17 + *(int *)0xd904 * 0x7c;
              *(undefined2 *)0xd8e8 = *(undefined2 *)(coord_val_18 + 2);
              *(undefined2 *)0xd8ea = *(undefined2 *)(coord_val_18 + 4);
              coord_val_11 = *(int *)(coord_val_18 + 6);
              *(int *)0xd8ee = coord_val_11 >> 0xf;
              *(int *)0xd8ec = coord_val_11;
              coord_val_11 = *(int *)(coord_val_18 + 8);
              *(int *)0xd8f2 = coord_val_11 >> 0xf;
              *(int *)0xd8f0 = coord_val_11;
              word_val_25 = *(undefined2 *)(coord_val_18 + 100);
              *(undefined2 *)0xd8fe = *(undefined2 *)(coord_val_18 + 0x66);
              *(undefined2 *)0xd8fc = word_val_25;
              if (*(int *)0xd904 < *(int *)0xd902) {
                *(int *)0xd904 = *(int *)0xd904 + 1;
                coord_val_18 = coord_val_17 + *(int *)0xd904 * 0x7c;
                coord_val_17 = coord_val_17 + (*(int *)0xd904 + -1) * 0x7c;
                p_uint_val_1 = (uint *)(coord_val_17 + 100);
                stack_int_20 = *(uint *)(coord_val_18 + 100) - *p_uint_val_1;
                p_stack_int_1e = (int *)((*(int *)(coord_val_18 + 0x66) - *(int *)(coord_val_17 + 0x66)) -
                                    (uint)(*(uint *)(coord_val_18 + 100) < *p_uint_val_1));
                word_val_14 = *(uint *)0xd8e8;
                word_val_15 = (int)word_val_14 >> 0xf;
                coord_val_11 = 0xe;
                do {
                  is_valid_29 = (int)word_val_14 < 0;
                  word_val_14 = word_val_14 * 2;
                  word_val_15 = word_val_15 << 1 | (uint)is_valid_29;
                  coord_val_11 = coord_val_11 + -1;
                } while (coord_val_11 != 0);
                word_val_12 = word_val_14 + *(uint *)0xd8ec;
                word_val_13 = *(uint *)(coord_val_18 + 2);
                word_val_16 = (int)word_val_13 >> 0xf;
                coord_val_11 = 0xe;
                do {
                  is_valid_29 = (int)word_val_13 < 0;
                  word_val_13 = word_val_13 * 2;
                  word_val_16 = word_val_16 << 1 | (uint)is_valid_29;
                  coord_val_11 = coord_val_11 + -1;
                } while (coord_val_11 != 0);
                word_val_5 = *(uint *)(coord_val_18 + 6);
                p_stack_int_1c = (int *)(word_val_12 - (word_val_13 + word_val_5));
                p_stack_int_1a = (int *)(((word_val_15 + *(int *)0xd8ee +
                                      (uint)CARRY2(word_val_14,*(uint *)0xd8ec)) -
                                     (word_val_16 + ((int)word_val_5 >> 0xf) + (uint)CARRY2(word_val_13,word_val_5))) -
                                    (uint)(word_val_12 < word_val_13 + word_val_5));
                word_val_14 = *(uint *)0xd8ea;
                word_val_15 = (int)word_val_14 >> 0xf;
                coord_val_11 = 0xe;
                do {
                  is_valid_29 = (int)word_val_14 < 0;
                  word_val_14 = word_val_14 * 2;
                  word_val_15 = word_val_15 << 1 | (uint)is_valid_29;
                  coord_val_11 = coord_val_11 + -1;
                } while (coord_val_11 != 0);
                word_val_12 = word_val_14 - *(uint *)0xd8f0;
                word_val_13 = *(uint *)(coord_val_18 + 4);
                word_val_16 = (int)word_val_13 >> 0xf;
                coord_val_11 = 0xe;
                do {
                  is_valid_29 = (int)word_val_13 < 0;
                  word_val_13 = word_val_13 * 2;
                  word_val_16 = word_val_16 << 1 | (uint)is_valid_29;
                  coord_val_11 = coord_val_11 + -1;
                } while (coord_val_11 != 0);
                word_val_5 = *(uint *)(coord_val_18 + 8);
                stack_int_18 = word_val_12 - (word_val_13 - word_val_5);
                p_stack_int_16 = (int *)((((word_val_15 - *(int *)0xd8f2) - (uint)(word_val_14 < *(uint *)0xd8f0))
                                     - ((word_val_16 - ((int)word_val_5 >> 0xf)) - (uint)(word_val_13 < word_val_5))) -
                                    (uint)(word_val_12 < word_val_13 - word_val_5));
                if (((int)p_stack_int_1e < 0) || (((int)p_stack_int_1e < 1 && (stack_int_20 == 0)))) {
                  *(undefined2 *)0xd8f6 = 0;
                  *(undefined2 *)0xd8f4 = 0;
                  *(undefined2 *)0xd8fa = 0;
                  *(undefined2 *)0xd8f8 = 0;
                }
                else {
                  func_0x00019e2a();
                  func_0x00019d84();
                  map_view_07c3();
                  func_0x00019e2a();
                  func_0x00019d84();
                  map_view_0663();
                  ui_controls_2b91();
                  word_val_32 = map_view_0077();
                  *(undefined2 *)0xd8f6 = (int)((ulong)word_val_32 >> 0x10);
                  *(undefined2 *)0xd8f4 = (int)word_val_32;
                  func_0x00019e2a();
                  func_0x00019d84();
                  map_view_07c3();
                  map_view_0663();
                  ui_controls_2b91();
                  word_val_32 = map_view_0077();
                  *(undefined2 *)0xd8fa = (int)((ulong)word_val_32 >> 0x10);
                  *(undefined2 *)0xd8f8 = (int)word_val_32;
                }
              }
              else {
                *(undefined2 *)0xd8f6 = 0;
                *(undefined2 *)0xd8f4 = 0;
                *(undefined2 *)0xd8fa = 0;
                *(undefined2 *)0xd8f8 = 0;
              }
            }
            p_stack_int_14 = (int *)func_0x0000d020();
            p_stack_int_12 = (int *)((int)p_stack_int_14 >> 0xf);
            if ((*(byte *)((int)*(undefined4 *)0xdbc + *(int *)0xd8ea * 0x20 + *(int *)0xd8e8) &
                0x80) == 0) {
              *(undefined2 *)(*(int *)0xd8e4 * 2 + 0x279e) = 0;
            }
            else {
              *(undefined2 *)(*(int *)0xd8e4 * 2 + 0x279e) = 1;
            }
            p_uint_val_19 = (uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xd904 * 0x7c + -0x41a0);
            p_int_val_23 = (int *)*p_uint_val_19;
            coord_val_11 = (int)p_int_val_23 >> 0xf;
            if ((coord_val_11 <= (int)p_stack_int_12) &&
               ((coord_val_11 < (int)p_stack_int_12 || (p_int_val_23 < p_stack_int_14)))) {
              *p_uint_val_19 = (uint)p_stack_int_14;
            }
            word_val_25 = ui_controls_101a();
            *(undefined2 *)(*(int *)0xd8e4 * 2 + 0x1f9e) = word_val_25;
            coord_val_11 = *(int *)0xd8f6;
            word_val_15 = *(uint *)0xd8f4;
            p_uint_val_1 = (uint *)0xd8ec;
            word_val_14 = *p_uint_val_1;
            *p_uint_val_1 = *p_uint_val_1 + word_val_15;
            *(int *)0xd8ee = *(int *)0xd8ee + coord_val_11 + (uint)CARRY2(word_val_14,word_val_15);
            coord_val_11 = *(int *)0xd8fa;
            word_val_15 = *(uint *)0xd8f8;
            p_uint_val_1 = (uint *)0xd8f0;
            word_val_14 = *p_uint_val_1;
            *p_uint_val_1 = *p_uint_val_1 + word_val_15;
            *(int *)0xd8f2 = *(int *)0xd8f2 + coord_val_11 + (uint)CARRY2(word_val_14,word_val_15);
            if ((*(int *)0xd8ee < 0) || ((*(int *)0xd8ee < 1 && (*(uint *)0xd8ec < 0x2000)))) {
              if ((0x7fff < *(uint *)0xd8ee) &&
                 (((int)*(uint *)0xd8ee < -1 || (*(uint *)0xd8ec < 0xe000)))) {
                p_uint_val_1 = (uint *)0xd8ec;
                word_val_14 = *p_uint_val_1;
                *p_uint_val_1 = *p_uint_val_1 + 0x4000;
                *(int *)0xd8ee = *(int *)0xd8ee + (uint)(0xbfff < word_val_14);
                *(int *)0xd8e8 = *(int *)0xd8e8 + -1;
              }
            }
            else {
              p_uint_val_1 = (uint *)0xd8ec;
              word_val_14 = *p_uint_val_1;
              *p_uint_val_1 = *p_uint_val_1 + 0xc000;
              *(int *)0xd8ee = *(int *)0xd8ee - (uint)(word_val_14 < 0x4000);
              *(int *)0xd8e8 = *(int *)0xd8e8 + 1;
            }
            if ((*(int *)0xd8f2 < 0) || ((*(int *)0xd8f2 < 1 && (*(uint *)0xd8f0 < 0x2000)))) {
              if ((0x7fff < *(uint *)0xd8f2) &&
                 (((int)*(uint *)0xd8f2 < -1 || (*(uint *)0xd8f0 < 0xe000)))) {
                p_uint_val_1 = (uint *)0xd8f0;
                word_val_14 = *p_uint_val_1;
                *p_uint_val_1 = *p_uint_val_1 + 0x4000;
                *(int *)0xd8f2 = *(int *)0xd8f2 + (uint)(0xbfff < word_val_14);
                *(int *)0xd8ea = *(int *)0xd8ea + 1;
              }
            }
            else {
              p_uint_val_1 = (uint *)0xd8f0;
              word_val_14 = *p_uint_val_1;
              *p_uint_val_1 = *p_uint_val_1 + 0xc000;
              *(int *)0xd8f2 = *(int *)0xd8f2 - (uint)(word_val_14 < 0x4000);
              *(int *)0xd8ea = *(int *)0xd8ea + -1;
            }
            func_0x00019e2a();
            func_0x00019d84();
            map_view_0506();
            ui_controls_2b91();
            word_val_32 = map_view_0077();
            *(undefined2 *)0xd8fe = (int)((ulong)word_val_32 >> 0x10);
            *(undefined2 *)0xd8fc = (int)word_val_32;
          } while (*(int *)0xd8e4 <= *(int *)0xd8e6 + 0x10);
        } while( true );
      }
    case 2:
      stack_char_buf_61[(int)saved_reg_si] = stack_char_buf_61[(int)saved_reg_si] + '\x01';
      *(undefined2 *)((int)saved_reg_bp + ((uint)p_int_val_10 ^ 0xcc) * 0x34b3 + 0x3fa0) = saved_reg_si;
      *(int *)(*(int *)0xcc34 * 0x34b3 + saved_reg_cs + 0x3faa) = (int)p_stack_int_12;
      *(int *)(*(int *)0xcc34 * 0x34b3 + saved_reg_cs + 0x3fa6) = (int)p_stack_int_10;
      p_int_val_3 = (int *)((int)p_stack_int_1c * 0x40 + 0x379e + (int)p_stack_int_1a * 2);
      *p_int_val_3 = *p_int_val_3 + 1;
      if ((p_stack_int_1c == (int *)*(undefined2 *)0xcc3a) &&
         (p_stack_int_1c = p_stack_int_1a, p_stack_int_1a == (int *)*(undefined2 *)0xcc3c)) {
        *(undefined2 *)0xa37c = 4;
      }
      return p_stack_int_1c;
    case 3:
      p_int_val_3 = (int *)(&stack_ptr_fff6 + saved_reg_di);
      *p_int_val_3 = *p_int_val_3 + 1;
      if (*p_int_val_3 != 0) goto LAB_a000_ff99;
      return p_int_val_10;
    default:
      if (*(int *)0xa0c2 == 0) {
        cRam0002196d = '\0';
      }
      else {
        cRam0002196d = *(char *)0xa0c2 + -1;
      }
      uRam0002196c = *(int *)0xa0c2 != 0;
      p_int_val_10 = (int *)turnaround_simulate_fuel_bowser();
    }
  }
  return p_int_val_10;
  do {
    char_code_30 = (int)word_val_14 < 0;
    p_byte_val_21 = (byte *)(word_val_14 * 2);
    p_int_val_10 = (int *)&stack_ptr_fffe;
    p_int_val_23 = (int *)&stack_ptr_fffe;
    switch(word_val_14) {
    case 0:
      goto code_r0x000afefe;
    default:
      goto code_r0x000ac083;
    case 2:
    case 6:
code_r0x000a50fd:
      if (*(int *)(stack_int_116 * 0x50 + coord_val_11 * 8) < 0) {
        func_0x0000aa4e();
        p_stack_int_e = (int *)0x514f;
        func_0x00014149();
        p_stack_int_e = (int *)0x13a5;
        p_stack_int_10 = (int *)0x517b;
        func_0x00008849();
      }
      else {
        stack_int_26 = (int)p_stack_int_114 * 8;
        stack_int_24 = stack_int_116 * 0x50;
        if (*(int *)(stack_int_24 + stack_int_26) < 1) {
          if (stack_word_118 == 0) {
            func_0x0000aa4e();
            p_stack_int_e = (int *)0x52e7;
            func_0x00014149();
            p_stack_int_e = (int *)0x13a5;
            p_stack_int_10 = (int *)0x5313;
            func_0x0000873d();
          }
          else {
            func_0x0000aa4e();
            p_stack_int_e = (int *)0x523c;
            func_0x00014149();
            func_0x0000aa4e();
            p_stack_int_22 = p_stack_int_104 + -2;
            stack_int_20 = stack_int_106 + 4;
            p_stack_int_1e = (int *)(stack_int_106 + -4);
            func_0x00013b0f();
            p_stack_int_1c = p_stack_int_104 + 2;
            func_0x00013b0f();
            func_0x00014074();
            func_0x00014074();
          }
        }
        else if ((stack_int_11a == 0) || (*(int *)(stack_int_24 + 0x230 + stack_int_26) != *(int *)0x5a58)) {
          p_stack_int_e = (int *)0x51fb;
          target_damage_5d91();
        }
        else {
          p_stack_int_e = (int *)0x51e1;
          target_damage_5d91();
        }
      }
      if (*(int *)(stack_int_116 * 0x50 + (int)p_stack_int_114 * 8 + 2) < 0) {
        func_0x0000aa4e();
        p_stack_int_e = (int *)0x5373;
        func_0x00014149();
        p_stack_int_e = (int *)0x13a5;
        p_stack_int_10 = (int *)0x539f;
        func_0x00008849();
      }
      else {
        p_stack_int_1a = (int *)((int)p_stack_int_114 * 8);
        stack_int_18 = stack_int_116 * 0x50;
        if (p_stack_int_1a[stack_int_116 * 0x28 + 1] < 1) {
          if (stack_word_118 == 0) {
            func_0x0000aa4e();
            p_stack_int_e = (int *)0x550d;
            func_0x00014149();
            p_stack_int_e = (int *)0x13a5;
            p_stack_int_10 = (int *)0x5539;
            func_0x0000873d();
          }
          else {
            func_0x0000aa4e();
            p_stack_int_e = (int *)0x5462;
            func_0x00014149();
            func_0x0000aa4e();
            p_stack_int_16 = p_stack_int_104 + -2;
            p_stack_int_14 = (int *)(stack_int_106 + 0x12);
            p_stack_int_12 = (int *)(stack_int_106 + 10);
            func_0x00013b0f();
            p_stack_int_10 = p_stack_int_104 + 2;
            func_0x00013b0f();
            func_0x00014074();
            func_0x00014074();
          }
        }
        else if ((stack_int_11a == 0) || (p_stack_int_1a[stack_int_116 * 0x28 + 0x119] != *(int *)0x5a58)) {
          p_stack_int_e = (int *)0x5421;
          target_damage_5d91();
        }
        else {
          p_stack_int_e = (int *)0x5407;
          target_damage_5d91();
        }
      }
      do {
        do {
          stack_int_116 = stack_int_116 + 1;
          while (6 < stack_int_116) {
            do {
              p_stack_int_114 = (int *)((int)p_stack_int_114 + 1);
              if (8 < (int)p_stack_int_114) {
                return p_stack_int_114;
              }
              p_stack_int_104 = (int *)(*(int *)0x8d90 * (int)p_stack_int_114 +
                                   stack_int_10e + *(int *)0x8d92 + 8);
            } while (((int)(p_stack_int_104 + 10) < saved_reg_di) ||
                    (char_code_30 = SBORROW2((int)(p_stack_int_104 + -10),arg_param_6),
                    arg_param_6 < (int)(p_stack_int_104 + -10)));
            p_char_cursor_6 = (code *)swi(0x3f);
            coord_val_11 = (*p_char_cursor_6)();
            p_char_cursor_6 = (code *)swi(4);
            if (char_code_30 == '\x01') {
              coord_val_11 = (*p_char_cursor_6)();
            }
            stack_int_11a = coord_val_11 + saved_reg_si[0x22];
            stack_word_118 = (uint)(stack_int_11a == 0);
            stack_int_116 = 0;
          }
          stack_int_106 = *(int *)(stack_int_116 * 2 + -0x726a) + stack_int_110;
        } while ((stack_int_106 + 0x20 < (int)saved_reg_si) || (arg_param_5 < stack_int_106 + -0x20));
        coord_val_11 = stack_int_116 * 2;
        word_val_25 = 0x2151;
        word_val_26 = 0x2151;
        word_val_14 = *(uint *)((int)p_stack_int_114 * 0xe + 0x30 + coord_val_11);
      } while (8 < word_val_14);
      break;
    case 3:
      goto code_r0x000a868b;
    case 4:
      goto code_r0x000afefc;
    case 7:
      goto code_r0x000af99a;
    case 8:
      goto code_r0x000aa506;
    }
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Simulate fuel bowser pumping rate and tank replenishment (far export) (far at a000:1346)
 *
 * Simulates aviation kerosene transfer from airfield fuel bowser at regulated flow rate (liters/minute) into internal and external fuel tanks.
 *
 * @param p_fuel_gauge Pointer to fuel quantity gauge indicator
 * @param pumping_rate Fuel transfer pumping rate in liters per minute
 * @param target_fuel_qty Target fuel quantity in liters
 * @param caller_context Caller execution segment context
 * @return int
 */

/* WARNING: Instruction at (ram,0x000af99b) overlaps instruction at (ram,0x000af99a)
    */
/* WARNING: Control flow encountered bad instruction data */

int turnaround_simulate_fuel_bowser(undefined2 *p_fuel_gauge,uint pumping_rate,int target_fuel_qty,undefined2 caller_context,
                    undefined2 arg_param_5,int arg_param_6,int arg_param_7)

{
  char *p_char_cursor_1;
  byte *p_byte_val_2;
  uint *p_uint_val_3;
  int *p_int_val_4;
  byte is_valid_5;
  uint word_val_6;
  code *p_char_cursor_7;
  undefined1 *p_uint_val_8;
  int *p_int_val_9;
  byte is_valid_10;
  uint reg_ax_in;
  int coord_val_11;
  uint word_val_12;
  uint word_val_13;
  uint word_val_14;
  char reg_dl_in;
  undefined2 word_val_15;
  uint word_val_16;
  int coord_val_17;
  byte *p_byte_val_18;
  byte is_valid_20;
  int *p_int_val_19;
  int *p_int_val_21;
  int saved_reg_bp;
  int coord_val_22;
  uint word_val_23;
  uint *p_uint_val_24;
  int coord_val_25;
  undefined2 word_val_26;
  int saved_reg_ss;
  undefined2 saved_reg_ds;
  byte is_valid_27;
  char char_code_28;
  bool is_valid_29;
  char char_code_30;
  long long_accum_31;
  undefined4 word_val_32;
  byte stack_arg_00008353;
  int stack_int_11a;
  uint stack_word_118;
  int stack_int_116;
  int stack_int_114;
  int stack_int_110;
  int stack_int_10e;
  int stack_int_106;
  int stack_int_104;
  int stack_int_84;
  uint stack_word_82;
  undefined2 stack_word_7c;
  uint stack_word_7a;
  uint stack_word_78;
  int stack_int_76;
  int stack_int_74;
  int stack_int_72;
  int stack_int_70;
  uint stack_word_6e;
  uint stack_word_6c;
  int stack_int_6a;
  int stack_int_68;
  int stack_int_66;
  int stack_int_64;
  int stack_int_62;
  int stack_int_60;
  int stack_int_5e;
  int stack_int_5c;
  int stack_int_5a;
  int stack_int_58;
  int stack_int_26;
  int stack_int_24;
  int stack_int_22;
  int stack_int_20;
  int stack_int_1e;
  int stack_int_1c;
  int stack_int_1a;
  int stack_int_18;
  int stack_int_16;
  
  coord_val_22 = saved_reg_bp + 1;
  p_int_val_19 = (int *)&stack_ptr_fffe;
  word_val_23 = 1;
  coord_val_25 = 0x79;
  word_val_14 = *(uint *)0xa0c2;
  if (3 < word_val_14) {
    stack_int_16 = 0x1473;
    func_0x0000f7e2();
    stack_int_16 = 0x149b;
    func_0x0000f7e2();
    stack_int_16 = 0x14c3;
    func_0x0000f7e2();
    stack_int_16 = 0x14eb;
    func_0x0000f7e2();
    stack_int_16 = 0x1513;
    func_0x0000f7e2();
    stack_int_16 = 0x153b;
    func_0x0000f7e2();
    stack_int_16 = 0x1563;
    func_0x0000f7e2();
    stack_int_16 = 0x158a;
    func_0x0000f7e2();
    stack_int_16 = 0xf40;
    stack_int_18 = 0x15b3;
    coord_val_22 = func_0x0000f7e2();
    return coord_val_22;
  }
  coord_val_17 = word_val_14 * 2;
  switch(word_val_14) {
  case 0:
    *(undefined2 *)(reg_ax_in + 0x3faa) = 0;
    p_uint_val_24 = (uint *)(*(int *)0xcc34 * coord_val_17 + 0x3fb0);
    *p_uint_val_24 = *p_uint_val_24 & 0xfffe;
    p_uint_val_24 = (uint *)(*(int *)0xcc34 * coord_val_17 + 0x3fb0);
    *p_uint_val_24 = *p_uint_val_24 & 0xfffd;
    for (stack_int_84 = 1; stack_int_84 < 0x20; stack_int_84 = stack_int_84 + 1) {
      coord_val_22 = stack_int_84 * 0x14;
      *(undefined2 *)(*(int *)0xcc34 * 0x280 + 0x3f9e + coord_val_22) = 0xffff;
      *(undefined2 *)(*(int *)0xcc34 * 0x280 + coord_val_22 + 0x3fa0) = 0xffff;
      *(undefined2 *)(*(int *)0xcc34 * 0x280 + coord_val_22 + 0x3fa2) = 0;
      *(undefined2 *)(*(int *)0xcc34 * 0x280 + coord_val_22 + 0x3fa4) = 0;
      *(undefined2 *)(*(int *)0xcc34 * 0x280 + coord_val_22 + 0x3fa6) = 0xffff;
      *(undefined2 *)(*(int *)0xcc34 * 0x280 + coord_val_22 + 0x3fa8) = 0xffff;
      coord_val_25 = *(int *)0xcc34 * 0x280 + 0x3f9e + coord_val_22;
      *(undefined2 *)(coord_val_25 + 0xe) = 0xffff;
      *(undefined2 *)(coord_val_25 + 0x10) = 0xffff;
      *(undefined2 *)(*(int *)0xcc34 * 0x280 + coord_val_22 + 0x3faa) = 0;
      p_uint_val_24 = (uint *)(*(int *)0xcc34 * 0x280 + coord_val_22 + 0x3fb0);
      *p_uint_val_24 = *p_uint_val_24 & 0xfffe;
      p_uint_val_24 = (uint *)(*(int *)0xcc34 * 0x280 + coord_val_22 + 0x3fb0);
      *p_uint_val_24 = *p_uint_val_24 & 0xfffd;
    }
    return stack_int_84;
  case 1:
    *(char *)(coord_val_17 + -0x66) = *(char *)(coord_val_17 + -0x66) + reg_dl_in;
    *(uint *)0x45 = *(uint *)0x45 | reg_ax_in | 0xe3;
    func_0x00014149();
    func_0x0000aa4e();
    stack_int_18 = stack_int_22 + -1;
    stack_int_16 = stack_int_20 + 1;
    func_0x00013b0f();
    func_0x00013b0f();
    func_0x00014074();
    coord_val_22 = func_0x00014074();
    if (*(int *)0xd8e2 == 0) {
      return coord_val_22;
    }
    if (1 < *(int *)(*(int *)0xbc06 * 2 + -0x262e)) {
      if (*(int *)0xd8e2 != 4) {
        func_0x0000aa4e();
        func_0x00014074();
      }
      for (stack_int_1a = 1; stack_int_1a < *(int *)(*(int *)0xbc06 * 2 + -0x262e);
          stack_int_1a = stack_int_1a + 1) {
        if (-1 < *(int *)(*(int *)0xbc06 * 0x7c0 + stack_int_1a * 0x7c + -0x419e)) {
          stack_int_1c = stack_int_1a;
          break;
        }
      }
      func_0x0000aa4e();
      coord_val_22 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xd900 * 0x7c;
      stack_int_26 = *(int *)(coord_val_22 + 10);
      if ((*(uint *)(coord_val_22 + 0x2c) >> 5 & 1) != 0) {
        stack_int_26 = -stack_int_26;
      }
      for (stack_int_1a = 0; stack_int_1a < 0x200; stack_int_1a = stack_int_1a + 1) {
        if (*(int *)(stack_int_1a * 2 + 0x2b9e) != 0) {
          func_0x0000aa4e();
          func_0x00014074();
        }
        if (((stack_int_1c < 0) ||
            (*(int *)(*(int *)0xbc06 * 0x7c0 + stack_int_1c * 0x7c + -0x419e) == -1)) ||
           (stack_int_1a < *(int *)(*(int *)0xbc06 * 0x7c0 + stack_int_1c * 0x7c + -0x419e))) {
          if (stack_int_26 != -1) {
            if ((stack_int_26 < 0) || (0x1194 < stack_int_26)) {
              if (stack_int_26 / 0x32 + *(int *)(stack_int_1a * 2 + 0x1f9e) < 0x5a) {
                func_0x0000aa4e();
                func_0x00013a58();
              }
            }
            else if (*(int *)(stack_int_1a * 2 + 0x1f9e) < stack_int_26 / 0x32) {
              func_0x0000aa4e();
              func_0x00013a58();
            }
            else {
              func_0x0000aa4e();
              func_0x00014074();
              func_0x0000aa4e();
              func_0x00013a58();
            }
          }
        }
        else {
          func_0x0000aa4e();
          func_0x00014b08();
          func_0x0000aa4e();
          func_0x00014527();
          stack_int_1c = stack_int_1c + 1;
          if (stack_int_1c < 0x10) {
            coord_val_22 = *(int *)0xbc06 * 0x7c0 + -0x4218 + stack_int_1c * 0x7c;
            stack_int_26 = *(int *)(coord_val_22 + 10);
            if ((*(uint *)(coord_val_22 + 0x2c) >> 5 & 1) != 0) {
              stack_int_26 = -stack_int_26;
            }
          }
          else {
            stack_int_1c = -1;
          }
        }
        if (((*(int *)0xa224 != 0) && (coord_val_22 = *(int *)(stack_int_1a * 2 + 0x239e), coord_val_22 != -1)) &&
           (coord_val_22 < 0x32)) {
          func_0x0000aa4e();
          func_0x00013a58();
        }
        if (*(int *)(stack_int_1a * 2 + 0x279e) == 0) {
          func_0x0000aa4e();
        }
        else {
          func_0x0000aa4e();
        }
        func_0x00014074();
        func_0x0000aa4e();
        func_0x00013a58();
        stack_int_24 = stack_int_24 + 1;
      }
      func_0x0000aa4e();
      func_0x00014b08();
      func_0x0000aa4e();
      coord_val_22 = func_0x00014527();
    }
    return coord_val_22;
  case 2:
    func_0x00014149();
    func_0x0000aa4e();
    stack_int_6a = stack_int_104 + -4;
    stack_int_68 = stack_int_106 + 4;
    stack_int_66 = stack_int_106 + -4;
    func_0x00013b0f();
    stack_int_64 = stack_int_104 + 4;
    func_0x00013b0f();
    func_0x00014074();
    func_0x00014074();
    if (*(int *)(stack_int_116 * 0x50 + stack_int_114 * 8 + 4) < 0) {
      func_0x0000aa4e();
      func_0x00014149();
      func_0x00008849();
    }
    else {
      stack_int_62 = stack_int_114 * 8;
      stack_int_60 = stack_int_116 * 0x50;
      if (*(int *)(stack_int_60 + stack_int_62 + 4) < 1) {
        if (stack_word_118 == 0) {
          func_0x0000aa4e();
          func_0x00014149();
          func_0x0000873d();
        }
        else {
          func_0x0000aa4e();
          func_0x00014149();
          func_0x0000aa4e();
          stack_int_5e = stack_int_104 + -4;
          stack_int_5c = stack_int_106 + -8;
          stack_int_5a = stack_int_106 + -0x10;
          func_0x00013b0f();
          stack_int_58 = stack_int_104 + 4;
          func_0x00013b0f();
          func_0x00014074();
          func_0x00014074();
        }
      }
      else if ((stack_int_11a == 0) || (*(int *)(stack_int_60 + stack_int_62 + 0x234) != *(int *)0x5a58)) {
        target_damage_5d91();
      }
      else {
        target_damage_5d91();
      }
    }
    break;
  case 3:
    func_0x0000873d();
  }
  do {
    do {
      stack_int_116 = stack_int_116 + 1;
      while (6 < stack_int_116) {
        do {
          stack_int_114 = stack_int_114 + 1;
          if (2 < stack_int_114) {
            return stack_int_114;
          }
          stack_int_104 = *(int *)0x8d90 * stack_int_114 + stack_int_10e + *(int *)0x8d92 + 8;
        } while ((stack_int_104 + 10 < 0x79) ||
                (char_code_30 = SBORROW2(stack_int_104 + -10,arg_param_7), arg_param_7 < stack_int_104 + -10));
        p_char_cursor_7 = (code *)swi(0x3f);
        coord_val_17 = (*p_char_cursor_7)();
        p_char_cursor_7 = (code *)swi(4);
        if (char_code_30 == '\x01') {
          coord_val_17 = (*p_char_cursor_7)();
        }
        stack_int_11a = coord_val_17 + *(int *)0x45;
        stack_word_118 = (uint)(stack_int_11a == 0);
        stack_int_116 = 0;
      }
      stack_int_106 = *(int *)(stack_int_116 * 2 + -0x726a) + stack_int_110;
    } while ((stack_int_106 + 0x10 < 1) || (arg_param_6 < stack_int_106 + -0x10));
    coord_val_17 = stack_int_116 * 2;
    word_val_15 = 0x215f;
    word_val_26 = 0x215f;
    word_val_14 = *(uint *)(stack_int_114 * 0xe + coord_val_17);
  } while (8 < word_val_14);
  char_code_30 = (int)word_val_14 < 0;
  p_byte_val_18 = (byte *)(word_val_14 * 2);
  p_int_val_21 = (int *)&stack_ptr_fffe;
  p_int_val_9 = (int *)&stack_ptr_fffe;
  switch(word_val_14) {
  case 0:
code_r0x000afefe:
    do {
      p_int_val_21 = p_int_val_9;
      switch(*(undefined2 *)(p_byte_val_18 + 0x10)) {
      case 0:
        do {
          coord_val_22 = coord_val_17 + -0x66a8 + coord_val_22;
          coord_val_25 = *(int *)(coord_val_22 + 4);
          p_int_val_21[-0x40] = coord_val_25;
          coord_val_22 = *(int *)(coord_val_22 + 6);
          p_int_val_21[-0x3f] = coord_val_22;
          p_int_val_21[-0x38] = *(int *)(coord_val_25 * 0x80 + 0x5958 + coord_val_22 * 2);
          while( true ) {
            p_int_val_21[-0x36] = p_int_val_21[-0x36] + 1;
            coord_val_22 = p_int_val_21[-0x36];
            if (0x1f < coord_val_22) {
              coord_val_22 = p_int_val_21[-0x40];
              if ((coord_val_22 == *(int *)0xcc44) && (coord_val_22 = p_int_val_21[-0x3f], coord_val_22 == *(int *)0xcc46))
              {
                *(undefined2 *)0xa3d8 = 4;
              }
              return coord_val_22;
            }
            p_int_val_21[-0x3c] = 0;
            coord_val_22 = *(int *)(*(int *)0xcc3e * 0x300 + coord_val_22 * 0x18 + -0x66a4);
            if (-1 < coord_val_22) break;
            p_int_val_21[-0x37] = 0;
            word_val_14 = func_0x000a1e31();
            p_int_val_21[-0x41] = word_val_14;
            if ((((0 < p_int_val_21[-0x40]) && ((word_val_14 & 0x40) != 0)) &&
                (*(int *)((p_int_val_21[-0x40] + -1) * 0x80 + 0x5958 + p_int_val_21[-0x3f] * 2) <
                 p_int_val_21[-0x38])) &&
               (-1 < *(int *)((p_int_val_21[-0x40] + -1) * 0x80 + 0x5958 + p_int_val_21[-0x3f] * 2))) {
              if ((p_int_val_21[-0x3b] == -1) && (p_int_val_21[-0x3a] == 0)) {
                p_int_val_21[-0x3c] = 1;
              }
              else {
                p_int_val_21[-0x3c] = 0;
              }
              coord_val_22 = p_int_val_21[-0x40];
              p_int_val_21[-0x3e] = coord_val_22 + -1;
              coord_val_25 = p_int_val_21[-0x3f];
              p_int_val_21[-0x3d] = coord_val_25;
              p_int_val_21[-0x3b] = -1;
              p_int_val_21[-0x3a] = 0;
              p_int_val_21[-0x39] = 6;
              p_int_val_21[-0x38] = *(int *)((coord_val_22 + -1) * 0x80 + 0x5958 + coord_val_25 * 2);
              p_int_val_21[-0x37] = 1;
            }
            if (((p_int_val_21[-0x40] < 0x3f) && ((*(byte *)(p_int_val_21 + -0x41) & 4) != 0)) &&
               ((*(int *)((p_int_val_21[-0x40] + 1) * 0x80 + 0x5958 + p_int_val_21[-0x3f] * 2) <
                 p_int_val_21[-0x38] &&
                (-1 < *(int *)((p_int_val_21[-0x40] + 1) * 0x80 + 0x5958 + p_int_val_21[-0x3f] * 2))))) {
              if ((p_int_val_21[-0x3b] == 1) && (p_int_val_21[-0x3a] == 0)) {
                p_int_val_21[-0x3c] = 1;
              }
              else {
                p_int_val_21[-0x3c] = 0;
              }
              coord_val_22 = p_int_val_21[-0x40];
              p_int_val_21[-0x3e] = coord_val_22 + 1;
              coord_val_25 = p_int_val_21[-0x3f];
              p_int_val_21[-0x3d] = coord_val_25;
              p_int_val_21[-0x3b] = 1;
              p_int_val_21[-0x3a] = 0;
              p_int_val_21[-0x39] = 2;
              p_int_val_21[-0x38] = *(int *)((coord_val_22 + 1) * 0x80 + 0x5958 + coord_val_25 * 2);
              p_int_val_21[-0x37] = 1;
            }
            if ((((0 < p_int_val_21[-0x3f]) && ((*(byte *)(p_int_val_21 + -0x41) & 1) != 0)) &&
                (*(int *)(p_int_val_21[-0x40] * 0x80 + 0x5958 + (p_int_val_21[-0x3f] + -1) * 2) <
                 p_int_val_21[-0x38])) &&
               (-1 < *(int *)(p_int_val_21[-0x40] * 0x80 + 0x5958 + (p_int_val_21[-0x3f] + -1) * 2))) {
              if ((p_int_val_21[-0x3b] == 0) && (p_int_val_21[-0x3a] == -1)) {
                p_int_val_21[-0x3c] = 1;
              }
              else {
                p_int_val_21[-0x3c] = 0;
              }
              p_int_val_21[-0x3b] = 0;
              p_int_val_21[-0x3a] = -1;
              coord_val_22 = p_int_val_21[-0x40];
              p_int_val_21[-0x3e] = coord_val_22;
              coord_val_25 = p_int_val_21[-0x3f];
              p_int_val_21[-0x3d] = coord_val_25 + -1;
              p_int_val_21[-0x39] = 0;
              p_int_val_21[-0x38] = *(int *)(coord_val_22 * 0x80 + 0x5958 + (coord_val_25 + -1) * 2);
              p_int_val_21[-0x37] = 1;
            }
            if (((p_int_val_21[-0x3f] < 0x3f) && ((*(byte *)(p_int_val_21 + -0x41) & 0x10) != 0)) &&
               ((*(int *)(p_int_val_21[-0x40] * 0x80 + 0x5958 + (p_int_val_21[-0x3f] + 1) * 2) <
                 p_int_val_21[-0x38] &&
                (-1 < *(int *)(p_int_val_21[-0x40] * 0x80 + 0x5958 + (p_int_val_21[-0x3f] + 1) * 2))))) {
              if ((p_int_val_21[-0x3b] == 0) && (p_int_val_21[-0x3a] == 1)) {
                p_int_val_21[-0x3c] = 1;
              }
              else {
                p_int_val_21[-0x3c] = 0;
              }
              coord_val_22 = p_int_val_21[-0x40];
              p_int_val_21[-0x3e] = coord_val_22;
              coord_val_25 = p_int_val_21[-0x3f];
              p_int_val_21[-0x3d] = coord_val_25 + 1;
              p_int_val_21[-0x3b] = 0;
              p_int_val_21[-0x3a] = 1;
              p_int_val_21[-0x39] = 4;
              p_int_val_21[-0x38] = *(int *)(coord_val_22 * 0x80 + 0x5958 + (coord_val_25 + 1) * 2);
              p_int_val_21[-0x37] = 1;
            }
            if ((((0 < p_int_val_21[-0x40]) && (0 < p_int_val_21[-0x3f])) &&
                ((*(byte *)(p_int_val_21 + -0x41) & 0x80) != 0)) &&
               ((*(int *)((p_int_val_21[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_21[-0x3f] + -1) * 2) <
                 p_int_val_21[-0x38] &&
                (-1 < *(int *)((p_int_val_21[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_21[-0x3f] + -1) * 2))))
               ) {
              if ((p_int_val_21[-0x3b] == -1) && (p_int_val_21[-0x3a] == -1)) {
                p_int_val_21[-0x3c] = 1;
              }
              else {
                p_int_val_21[-0x3c] = 0;
              }
              coord_val_17 = p_int_val_21[-0x40] + -1;
              p_int_val_21[-0x3e] = coord_val_17;
              coord_val_22 = p_int_val_21[-0x3f];
              p_int_val_21[-0x3d] = coord_val_22 + -1;
              p_int_val_21[-0x3b] = -1;
              p_int_val_21[-0x3a] = -1;
              is_valid_10 = 7;
              p_int_val_21[-0x39] = 7;
              coord_val_22 = (coord_val_22 + -1) * 2;
code_r0x000af99c:
              p_int_val_21[-0x38] = *(int *)((coord_val_17 << (is_valid_10 & 0x1f)) + 0x5958 + coord_val_22);
              p_int_val_21[-0x37] = 1;
            }
            if (((0 < p_int_val_21[-0x40]) && (p_int_val_21[-0x3f] < 0x3f)) &&
               ((*(byte *)(p_int_val_21 + -0x41) & 0x20) != 0)) {
              coord_val_17 = *(int *)((p_int_val_21[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_21[-0x3f] + 1) * 2);
              p_int_val_19 = p_int_val_21;
code_r0x000af9f1:
              p_int_val_21 = p_int_val_19;
              if ((coord_val_17 < p_int_val_19[-0x38]) &&
                 (-1 < *(int *)((p_int_val_19[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_19[-0x3f] + 1) * 2)))
              {
                if ((p_int_val_19[-0x3b] == -1) && (p_int_val_19[-0x3a] == 1)) {
                  p_int_val_19[-0x3c] = 1;
                }
                else {
                  p_int_val_19[-0x3c] = 0;
                }
                coord_val_22 = p_int_val_19[-0x40];
                p_int_val_19[-0x3e] = coord_val_22 + -1;
                coord_val_25 = p_int_val_19[-0x3f];
                p_int_val_19[-0x3d] = coord_val_25 + 1;
                p_int_val_19[-0x3b] = -1;
                p_int_val_19[-0x3a] = 1;
                p_int_val_19[-0x39] = 5;
                p_int_val_19[-0x38] = *(int *)((coord_val_22 + -1) * 0x80 + 0x5958 + (coord_val_25 + 1) * 2);
                p_int_val_19[-0x37] = 1;
              }
            }
            if ((((p_int_val_21[-0x40] < 0x3f) && (0 < p_int_val_21[-0x3f])) &&
                ((*(byte *)(p_int_val_21 + -0x41) & 2) != 0)) &&
               ((*(int *)((p_int_val_21[-0x40] + 1) * 0x80 + 0x5958 + (p_int_val_21[-0x3f] + -1) * 2) <
                 p_int_val_21[-0x38] &&
                (-1 < *(int *)((p_int_val_21[-0x40] + 1) * 0x80 + 0x5958 + (p_int_val_21[-0x3f] + -1) * 2)))))
            {
              if ((p_int_val_21[-0x3b] == 1) && (p_int_val_21[-0x3a] == -1)) {
                p_int_val_21[-0x3c] = 1;
              }
              else {
                p_int_val_21[-0x3c] = 0;
              }
              coord_val_22 = p_int_val_21[-0x40];
              p_int_val_21[-0x3e] = coord_val_22 + 1;
              coord_val_25 = p_int_val_21[-0x3f];
              p_int_val_21[-0x3d] = coord_val_25 + -1;
              p_int_val_21[-0x3b] = 1;
              p_int_val_21[-0x3a] = -1;
              p_int_val_21[-0x39] = 1;
              p_int_val_21[-0x38] = *(int *)((coord_val_22 + 1) * 0x80 + 0x5958 + (coord_val_25 + -1) * 2);
              p_int_val_21[-0x37] = 1;
            }
            coord_val_22 = p_int_val_21[-0x40];
            if (((coord_val_22 < 0x3f) && (p_int_val_21[-0x3f] < 0x3f)) &&
               (((*(byte *)(p_int_val_21 + -0x41) & 8) != 0 &&
                ((coord_val_22 = *(int *)((coord_val_22 + 1) * 0x80 + 0x5958 + (p_int_val_21[-0x3f] + 1) * 2),
                 coord_val_22 < p_int_val_21[-0x38] &&
                 (coord_val_22 = (p_int_val_21[-0x3f] + 1) * 2,
                 -1 < *(int *)((p_int_val_21[-0x40] + 1) * 0x80 + 0x5958 + coord_val_22))))))) {
              if ((p_int_val_21[-0x3b] == 1) && (p_int_val_21[-0x3a] == 1)) {
                p_int_val_21[-0x3c] = 1;
              }
              else {
                p_int_val_21[-0x3c] = 0;
              }
              coord_val_22 = p_int_val_21[-0x40];
              p_int_val_21[-0x3e] = coord_val_22 + 1;
              coord_val_25 = p_int_val_21[-0x3f];
              p_int_val_21[-0x3d] = coord_val_25 + 1;
              p_int_val_21[-0x3b] = 1;
              p_int_val_21[-0x3a] = 1;
              p_int_val_21[-0x39] = 3;
              coord_val_22 = *(int *)((coord_val_22 + 1) * 0x80 + 0x5958 + (coord_val_25 + 1) * 2);
              p_int_val_21[-0x38] = coord_val_22;
              p_int_val_21[-0x37] = 1;
            }
            if (-1 < p_int_val_21[-0x3e]) {
              if (p_int_val_21[-0x3c] != 0) {
                p_int_val_21[-0x36] = p_int_val_21[-0x36] + -1;
              }
              coord_val_22 = p_int_val_21[-0x3e];
              coord_val_25 = p_int_val_21[-0x36];
              p_int_val_21[-1] = coord_val_25 * 0x18;
              *(int *)(*(int *)0xcc3e * 0x300 + coord_val_25 * 0x18 + -0x66a4) = coord_val_22;
              *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_21[-1] + -0x66a2) = p_int_val_21[-0x3d];
              *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_21[-1] + -0x6698) = p_int_val_21[-0x39];
              *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_21[-1] + -0x669c) = p_int_val_21[-0x38];
              p_int_val_4 = (int *)(p_int_val_21[-0x3e] * 0x80 + 0x7958 + p_int_val_21[-0x3d] * 2);
              *p_int_val_4 = *p_int_val_4 + 1;
              coord_val_22 = p_int_val_21[-0x3e];
              if ((coord_val_22 == *(int *)0xcc44) && (coord_val_22 = p_int_val_21[-0x3d], coord_val_22 == *(int *)0xcc46))
              {
                *(undefined2 *)0xa3d8 = 4;
              }
              return coord_val_22;
            }
            if (p_int_val_21[-0x37] == 0) {
              *(undefined2 *)0xa3d8 = 1;
              return coord_val_22;
            }
            if (p_int_val_21[-0x37] == 0) {
              *(undefined2 *)0xa3d8 = 1;
            }
          }
          coord_val_22 = coord_val_22 - p_int_val_21[-0x40];
          p_int_val_21[-0x3b] = coord_val_22;
          if (0 < coord_val_22) {
            p_int_val_21[-0x3b] = 1;
          }
          if (p_int_val_21[-0x3b] < 0) {
            p_int_val_21[-0x3b] = -1;
          }
          coord_val_22 = *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_21[-0x36] * 0x18 + -0x66a2) -
                   p_int_val_21[-0x3f];
          p_int_val_21[-0x3a] = coord_val_22;
          if (0 < coord_val_22) {
            p_int_val_21[-0x3a] = 1;
          }
          if (p_int_val_21[-0x3a] < 0) {
            p_int_val_21[-0x3a] = -1;
          }
          coord_val_22 = p_int_val_21[-0x36] * 0x18;
          coord_val_17 = *(int *)0xcc3e * 0x300;
          word_val_15 = 0x34b3;
        } while( true );
      case 1:
        do {
          p_int_val_19 = (int *)(p_int_val_21[-9] * 2 + 0x18be);
          if (*p_int_val_19 < p_int_val_21[-10]) {
            *p_int_val_19 = p_int_val_21[-10];
          }
          do {
            if (p_int_val_21[-9] == p_int_val_21[6]) {
              return p_int_val_21[-9];
            }
            if (-1 < p_int_val_21[-1]) {
              p_int_val_21[-10] = p_int_val_21[-10] + p_int_val_21[-4];
              word_val_23 = p_int_val_21[-7];
              p_uint_val_3 = (uint *)(p_int_val_21 + -2);
              word_val_14 = *p_uint_val_3;
              *p_uint_val_3 = *p_uint_val_3 - word_val_23;
              p_int_val_21[-1] = (p_int_val_21[-1] - ((int)word_val_23 >> 0xf)) - (uint)(word_val_14 < word_val_23);
            }
            p_int_val_21[-9] = p_int_val_21[-9] + p_int_val_21[-3];
            word_val_23 = p_int_val_21[-8];
            p_uint_val_3 = (uint *)(p_int_val_21 + -2);
            word_val_14 = *p_uint_val_3;
            *p_uint_val_3 = *p_uint_val_3 + word_val_23;
            p_int_val_21[-1] = p_int_val_21[-1] + ((int)word_val_23 >> 0xf) + (uint)CARRY2(word_val_14,word_val_23);
            coord_val_22 = p_int_val_21[-9];
          } while ((coord_val_22 < 0) || (799 < coord_val_22));
          p_int_val_19 = (int *)(coord_val_22 * 2 + 0x127e);
          if (p_int_val_21[-10] < *p_int_val_19) {
            *p_int_val_19 = p_int_val_21[-10];
          }
        } while( true );
      case 2:
        do {
          water_towers_0776();
          p_int_val_21[-8] = p_int_val_21[-6];
          p_int_val_21[-7] = p_int_val_21[-5];
          while( true ) {
            p_byte_val_2 = *(byte **)(p_int_val_21 + -0xe);
            p_int_val_21[-0xe] = p_int_val_21[-0xe] + 1;
            is_valid_10 = *p_byte_val_2;
            *(byte *)(p_int_val_21 + -0xc) = is_valid_10;
            if (is_valid_10 != 0xff) break;
            water_towers_0776();
LAB_a000_05cb:
            water_towers_071e();
            p_byte_val_2 = *(byte **)(p_int_val_21 + -0xe);
            p_int_val_21[-0xe] = p_int_val_21[-0xe] + 1;
            is_valid_10 = *p_byte_val_2;
            *(byte *)(p_int_val_21 + -0xc) = is_valid_10;
            if (is_valid_10 == 0xff) {
              return 0xff;
            }
            word_val_15 = (undefined2)((ulong)*(undefined4 *)(p_int_val_21 + -0x10) >> 0x10);
            p_byte_val_18 = (byte *)((int)*(undefined4 *)(p_int_val_21 + -0x10) + (uint)is_valid_10);
            is_valid_10 = *p_byte_val_18;
            is_valid_5 = *(byte *)((int)p_int_val_21 + -0x17);
            is_valid_27 = *(byte *)(p_int_val_21 + -0xb);
            p_int_val_21[-4] = (int)(char)is_valid_5;
            coord_val_22 = (int)((uint)is_valid_10 << (is_valid_5 & 0x1f)) >> (is_valid_27 & 0x1f);
            p_int_val_21[-8] = coord_val_22;
            p_int_val_21[-10] = coord_val_22;
            is_valid_10 = p_byte_val_18[1];
            p_int_val_21[-3] = (int)(char)is_valid_27;
            coord_val_22 = (int)((uint)is_valid_10 << ((byte)p_int_val_21[-4] & 0x1f)) >> ((byte)p_int_val_21[-3] & 0x1f)
            ;
            p_int_val_21[-7] = coord_val_22;
            p_int_val_21[-9] = coord_val_22;
          }
          word_val_15 = (undefined2)((ulong)*(undefined4 *)(p_int_val_21 + -0x10) >> 0x10);
          p_byte_val_18 = (byte *)((int)*(undefined4 *)(p_int_val_21 + -0x10) + (uint)is_valid_10);
          is_valid_10 = *p_byte_val_18;
          is_valid_5 = *(byte *)((int)p_int_val_21 + -0x17);
          is_valid_27 = *(byte *)(p_int_val_21 + -0xb);
          p_int_val_21[-2] = (int)(char)is_valid_5;
          p_int_val_21[-6] = (int)((uint)is_valid_10 << (is_valid_5 & 0x1f)) >> (is_valid_27 & 0x1f);
          is_valid_10 = p_byte_val_18[1];
          p_int_val_21[-1] = (int)(char)is_valid_27;
          p_int_val_21[-5] = (int)((uint)is_valid_10 << ((byte)p_int_val_21[-2] & 0x1f)) >>
                        ((byte)p_int_val_21[-1] & 0x1f);
        } while( true );
      case 3:
        goto LAB_a000_05cb;
      case 4:
        *(undefined2 *)0xd8fa = word_val_15;
        *(int *)0xd8f8 = coord_val_17;
        coord_val_25 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xd900 * 0x7c;
        coord_val_22 = *(int *)(coord_val_25 + 100);
        *(undefined2 *)0xd8fe = *(undefined2 *)(coord_val_25 + 0x66);
        *(int *)0xd8fc = coord_val_22;
        return coord_val_22;
      case 5:
        flightplan_2afe();
        pumping_rate = 0xa079;
        coord_val_22 = 0x1696;
        word_val_15 = 0x15e7;
        long_accum_31 = func_0x00015f34();
        p_int_val_21[-0x41] = (int)((ulong)long_accum_31 >> 0x10);
        p_int_val_21[-0x42] = (int)long_accum_31;
        if (long_accum_31 == 0) {
          pumping_rate = 0xa07c;
          p_fuel_gauge = (undefined2 *)0x3;
          p_char_cursor_7 = (code *)swi(0x3f);
          char_code_30 = (*p_char_cursor_7)();
          p_int_val_21 = (int *)*p_int_val_21;
          p_char_cursor_1 = (char *)((int)p_int_val_21 + coord_val_25 + 0x6c4);
          *p_char_cursor_1 = *p_char_cursor_1 + char_code_30;
        }
        else {
          out(0x3ce,5);
          is_valid_10 = in(0x3cf);
          p_int_val_21[-0x46] = (uint)is_valid_10;
          p_int_val_21[-0x46] = p_int_val_21[-0x46] & 0xf7;
          out(0x3cf,(char)p_int_val_21[-0x46]);
          p_int_val_21[-0x47] = 0;
          while (p_int_val_21[-0x47] < 0x20) {
            p_int_val_21[-0x46] = (p_int_val_21[-0x47] + 0xe0) * 0x50 + 0x26;
            p_int_val_21[-0x45] = 0;
            while (p_int_val_21[-0x45] < 4) {
              coord_val_22 = p_int_val_21[-0x46];
              p_int_val_21[-0x48] = -0x6000;
              p_int_val_21[-0x49] = coord_val_22;
              out(0x3ce,4);
              out(0x3cf,(char)p_int_val_21[-0x45]);
              for (coord_val_25 = 0; coord_val_25 < 4; coord_val_25 = coord_val_25 + 1) {
                p_uint_val_8 = *(undefined1 **)(p_int_val_21 + -0x49);
                p_int_val_21[-0x49] = p_int_val_21[-0x49] + 1;
                *(undefined1 *)((int)p_int_val_21 + coord_val_25 + -0x80) = *p_uint_val_8;
              }
              target_fuel_qty = p_int_val_21[-0x41];
              pumping_rate = p_int_val_21[-0x42];
              p_fuel_gauge = (undefined2 *)0x1;
              word_val_15 = 0x1625;
              func_0x00016254();
              p_int_val_21[-0x45] = p_int_val_21[-0x45] + 1;
              coord_val_22 = saved_reg_ss;
            }
            p_int_val_21[-0x47] = p_int_val_21[-0x47] + 1;
          }
          target_fuel_qty = p_int_val_21[-0x41];
          pumping_rate = p_int_val_21[-0x42];
          p_fuel_gauge = (undefined2 *)word_val_15;
          func_0x00015e76();
        }
        target_fuel_qty = 1;
        pumping_rate = 0x15e7;
        p_fuel_gauge = (undefined2 *)0x102;
        coord_val_17 = func_0x00018346();
        if (coord_val_17 != 0) {
          p_char_cursor_7 = (code *)swi(0x3f);
          coord_val_22 = (*p_char_cursor_7)();
          p_char_cursor_1 = (char *)(*p_int_val_21 + coord_val_25 + 0x6c4);
          *p_char_cursor_1 = *p_char_cursor_1 + (char)coord_val_22;
          *(undefined2 *)0xd7e = 0;
          return coord_val_22;
        }
        p_int_val_21[-0x44] = p_int_val_21[-0x44] + 1;
      default:
        if (p_int_val_21[-0x40] < p_int_val_21[-0x38]) {
          p_int_val_21[-0x40] = p_int_val_21[-0x40] + 1;
        }
        if (p_int_val_21[-0x38] < p_int_val_21[-0x40]) {
          p_int_val_21[-0x40] = p_int_val_21[-0x40] + -1;
        }
        if (p_int_val_21[-0x3f] < p_int_val_21[-0x37]) {
          p_int_val_21[-0x3f] = p_int_val_21[-0x3f] + 1;
        }
        if (p_int_val_21[-0x37] < p_int_val_21[-0x3f]) {
          p_int_val_21[-0x3f] = p_int_val_21[-0x3f] + -1;
        }
        while ((p_int_val_21[-0x40] == p_int_val_21[-0x38] && (p_int_val_21[-0x3f] == p_int_val_21[-0x37]))) {
          do {
            p_int_val_21[-0x41] = p_int_val_21[-0x41] + 1;
            coord_val_17 = p_int_val_21[-0x41];
            if (0x1f < coord_val_17) {
              *(undefined2 *)0xa3d8 = 5;
              return coord_val_17;
            }
            p_int_val_19 = (int *)(*(int *)0xcc3e * 0x300 + -0x66a8 + coord_val_17 * 0x18);
            coord_val_17 = *p_int_val_19;
            p_int_val_21[-0x38] = coord_val_17;
            p_int_val_21[-0x37] = p_int_val_19[1];
          } while (coord_val_17 < 0);
        }
        coord_val_17 = p_int_val_21[-0x41] * 0x18;
        word_val_15 = 0x34b3;
        word_val_26 = 0x34b3;
        p_byte_val_18 = (byte *)(*(int *)0xcc3e * 0x300 + -0x66a8);
code_r0x000afefc:
        p_byte_val_18 = p_byte_val_18 + coord_val_17;
        p_int_val_9 = p_int_val_21;
        break;
      case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    } while( true );
  default:
code_r0x000ac083:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 2:
  case 6:
    break;
  case 3:
code_r0x000a868b:
    p_char_cursor_7 = (code *)swi(0x3f);
    (*p_char_cursor_7)();
    char_code_28 = (char)((uint)p_byte_val_18 >> 8);
    is_valid_29 = SBORROW1(stack_arg_00008353,char_code_28);
    char_code_28 = stack_arg_00008353 - char_code_28;
    stack_arg_00008353 = char_code_28 - char_code_30;
    if (stack_arg_00008353 == 0 ||
        (is_valid_29 != SBORROW1(char_code_28,char_code_30)) != (char)stack_arg_00008353 < '\0') {
      *(int *)(word_val_23 + 0x375) = *(int *)(word_val_23 + 0x375) + 1;
    }
LAB_a000_88b9:
    if ((stack_word_82 & 0x82) == 0) {
      if ((stack_word_82 & 0x82) != 0) goto LAB_a000_8921;
      goto LAB_a000_89ee;
    }
    stack_word_6c = stack_word_78 - stack_word_7a;
    do {
      p_fuel_gauge = (undefined2 *)iRam000302c4;
      is_valid_10 = func_0x00012438();
      p_fuel_gauge = (undefined2 *)((int)stack_word_6c >> (is_valid_10 & 0x1f));
      is_valid_29 = (is_valid_10 & 0x1f) == 0;
      is_valid_10 = is_valid_29 * ((undefined1 *)0xfffb < &stack_ptr_0000) |
               !is_valid_29 * (((int)stack_word_6c >> (is_valid_10 & 0x1f) - 1 & 1U) != 0);
      p_char_cursor_7 = (code *)swi(0x3f);
      stack_word_6c = (uint)p_fuel_gauge;
      (*p_char_cursor_7)();
      stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_18 >> 8)) - is_valid_10;
      (&stack_ptr_0373)[word_val_23] = (&stack_ptr_0373)[word_val_23] + -0x17;
      p_char_cursor_7 = (code *)swi(0);
      (*p_char_cursor_7)();
LAB_a000_8921:
      stack_word_6c = stack_word_78;
      p_fuel_gauge = (undefined2 *)iRam000302c4;
      is_valid_10 = func_0x00012438();
      stack_word_6c = (int)stack_word_6c >> (is_valid_10 & 0x1f);
      is_valid_29 = false;
      if (*(int *)0xda8 == 0) {
        coord_val_22 = func_0x00012125();
        if (coord_val_22 != 0) {
          is_valid_29 = true;
        }
      }
      else {
        coord_val_22 = func_0x00012125();
        if (coord_val_22 != 0) {
          is_valid_29 = true;
        }
      }
      char_code_30 = '\0';
      if (is_valid_29) {
        p_fuel_gauge = (undefined2 *)stack_word_6c;
        p_char_cursor_7 = (code *)swi(0x3f);
        (*p_char_cursor_7)();
        stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_18 >> 8)) - char_code_30;
        word_val_32 = *(undefined4 *)0x46f6;
        p_byte_val_2 = p_byte_val_18 + word_val_23 + 0x375;
        *p_byte_val_2 = *p_byte_val_2 & 0xe9;
        if ((char)*p_byte_val_2 < '\x01') {
LAB_a000_89f7:
          stack_word_6c = stack_word_78 - stack_word_7a;
        }
        else {
          p_byte_val_18[coord_val_25 + -0x69ba] = (byte)word_val_32;
        }
        p_fuel_gauge = (undefined2 *)iRam000302c4;
        coord_val_22 = func_0x000124c5();
        p_byte_val_18 = (byte *)(stack_int_6a + -0x6210);
        stack_word_6c = (int)(stack_word_6c + coord_val_22) >> (*p_byte_val_18 & 0x1f);
        if (*(int *)0xda8 == 0) {
          func_0x00012125();
          func_0x00012125();
          func_0x00012125();
          func_0x00012125();
          func_0x00012125();
          func_0x00012125();
          func_0x00012125();
          func_0x00012125();
        }
        else {
          func_0x00012125();
          func_0x00012125();
        }
      }
      else {
LAB_a000_89ee:
        if ((stack_word_82 & 0xa0) != 0) goto LAB_a000_89f7;
      }
      char_code_30 = '\0';
      p_fuel_gauge = (undefined2 *)stack_word_6c;
      p_char_cursor_7 = (code *)swi(0x3f);
      word_val_14 = (*p_char_cursor_7)();
      stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_18 >> 8)) - char_code_30;
      word_val_14 = word_val_14 & 0xff8e;
      *(undefined1 *)0xf2a1 = 0;
      if ((((0 < (int)word_val_14) && ((int)word_val_14 < 0x1f)) && (0 < iRam000302c4)) &&
         (iRam000302c4 < 0x1f)) {
        stack_int_72 = 0;
        stack_int_74 = iRam000302c4 + -1;
        stack_int_70 = stack_int_74 * 0x20 + word_val_14 + -1;
        for (; char_code_30 = (char)((uint)p_byte_val_18 >> 8), stack_int_74 <= iRam000302c4 + 1;
            stack_int_74 = stack_int_74 + 1) {
          for (stack_int_76 = iRam000302c2 + -1; stack_int_76 <= iRam000302c2 + 1;
              stack_int_76 = stack_int_76 + 1) {
            p_byte_val_18 = (byte *)((int)*(undefined4 *)0xdbc + stack_int_70);
            if (((*p_byte_val_18 & 0x80) != 0) &&
               (p_byte_val_18 = (byte *)(stack_int_70 + 0x4f70), (*p_byte_val_18 & 0x60) != 0)) {
              stack_int_72 = stack_int_72 + 1;
            }
            stack_int_70 = stack_int_70 + 1;
          }
          stack_int_70 = stack_int_70 + 0x1d;
        }
        stack_word_6c = stack_int_72 * stack_word_7a;
        char_code_28 = '\0';
        p_char_cursor_7 = (code *)swi(0x3f);
        (*p_char_cursor_7)();
        stack_arg_00008353 = (stack_arg_00008353 - char_code_30) - char_code_28;
      }
      stack_int_6a = stack_int_6a + 1;
      iRam000302c2 = iRam000302c2 + 1;
      if (0x1f < iRam000302c2) {
        iRam000302c2 = 0;
        iRam000302c4 = iRam000302c4 + 1;
        if (0x1f < iRam000302c4) {
          iRam000302c4 = 0;
          return 1;
        }
      }
      coord_val_22 = func_0x00002300();
      if (coord_val_22 != 0) {
        return 0;
      }
      is_valid_10 = *(byte *)((int)*(undefined4 *)0xdbc + stack_int_6a);
      stack_word_6e = (uint)((is_valid_10 & 0x80) != 0);
      is_valid_5 = *(byte *)((int)*(undefined4 *)0xdc0 + stack_int_6a);
      stack_word_82 = is_valid_5 & 0x7f;
      stack_word_7a = (uint)*(char *)(iRam000302c4 * 0x20 + -0x47c8 + iRam000302c2);
      coord_val_25 = 0x24bd;
      stack_word_78 = (uint)*(byte *)(stack_int_6a + -0x6610);
      p_byte_val_18 = (byte *)0x0;
      stack_word_7c = 0;
      if ((((is_valid_5 & 8) == 0) || ((int)stack_word_7a < 6)) || (stack_word_6e == 0)) {
LAB_a000_8221:
        word_val_14 = stack_word_82;
        if ((is_valid_5 & 4) != 0) {
          stack_word_6c = stack_word_78 - stack_word_7a;
          word_val_23 = stack_word_82;
          goto code_r0x000a8233;
        }
LAB_a000_833f:
        word_val_23 = word_val_14;
        if ((is_valid_5 & 0x10) != 0) {
LAB_a000_8348:
          stack_word_6c = stack_word_78 + stack_word_7a;
          goto code_r0x000a8351;
        }
LAB_a000_84c2:
        word_val_13 = stack_word_78;
        word_val_23 = word_val_14;
        if ((is_valid_10 & 2) == 0) goto LAB_a000_862a;
code_r0x000a84cf:
        stack_word_6c = word_val_13 - stack_word_7a;
        is_valid_29 = false;
        if (*(int *)0xda8 == 0) {
          p_fuel_gauge = &stack_word_7c;
          coord_val_22 = func_0x00012125();
          if (coord_val_22 != 0) {
            is_valid_29 = true;
          }
        }
        else {
          p_fuel_gauge = &stack_word_7c;
          coord_val_22 = func_0x00012125();
          if (coord_val_22 != 0) {
            is_valid_29 = true;
          }
        }
        if (!is_valid_29) {
          stack_word_6c = stack_word_78 - stack_word_7a;
        }
        char_code_30 = !is_valid_29 && stack_word_78 < stack_word_7a;
        pumping_rate = stack_word_6c;
        p_fuel_gauge = (undefined2 *)stack_word_7c;
        p_char_cursor_7 = (code *)swi(0x3f);
        (*p_char_cursor_7)();
        stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_18 >> 8)) - char_code_30;
        p_byte_val_18[-0x44fd] = (byte)*(undefined4 *)0x468b;
        is_valid_29 = false;
        if (*(int *)0xda8 == 0) {
          stack_int_16 = -0x7a14;
          coord_val_22 = func_0x00012125();
          if (coord_val_22 != 0) {
            is_valid_29 = true;
          }
        }
        else {
          stack_int_16 = -0x7a49;
          coord_val_22 = func_0x00012125();
          if (coord_val_22 != 0) {
            is_valid_29 = true;
          }
        }
        char_code_30 = '\0';
        word_val_23 = word_val_14 + 1;
        if (!is_valid_29) goto LAB_a000_862a;
        p_fuel_gauge = (undefined2 *)stack_word_6c;
        p_char_cursor_7 = (code *)swi(0x3f);
        (*p_char_cursor_7)();
        stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_18 >> 8)) - char_code_30;
        p_byte_val_18[-0x61cf] = p_byte_val_18[-0x61cf] + 0x8b;
        word_val_23 = word_val_14 + 2;
code_r0x000a8636:
        is_valid_29 = false;
        if ((*(int *)0xda8 == 0) && (coord_val_22 = func_0x00012125(), coord_val_22 != 0)) {
          is_valid_29 = true;
        }
        char_code_30 = false;
        if (is_valid_29) {
          p_fuel_gauge = (undefined2 *)stack_word_6c;
          goto code_r0x000a868b;
        }
      }
      else {
        stack_word_6c = stack_word_78 + stack_word_7a;
        is_valid_29 = false;
        if (*(int *)0xda8 == 0) {
          coord_val_22 = func_0x00012125();
          if (coord_val_22 != 0) {
            is_valid_29 = true;
          }
        }
        else {
          coord_val_22 = func_0x00012125();
          if (coord_val_22 != 0) {
            is_valid_29 = true;
          }
        }
        char_code_30 = '\0';
        if (!is_valid_29) goto LAB_a000_8221;
        p_fuel_gauge = (undefined2 *)stack_word_6c;
        p_char_cursor_7 = (code *)swi(0x3f);
        (*p_char_cursor_7)();
        stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_18 >> 8)) - char_code_30;
        word_val_32 = *(undefined4 *)0x46f6;
        *(char *)(stack_word_82 + 0x375) = *(char *)(stack_word_82 + 0x375) + -0x17;
        word_val_23 = stack_word_82 + 2;
        p_byte_val_18[-0x44fd] = (byte)word_val_32;
code_r0x000a8233:
        if (*(int *)0xda8 == 0) {
          coord_val_22 = func_0x00012125();
          is_valid_29 = coord_val_22 != 0;
          coord_val_22 = func_0x00012125();
          if (coord_val_22 != 0) {
            is_valid_29 = true;
          }
        }
        else {
          coord_val_22 = func_0x00012125();
          is_valid_29 = coord_val_22 != 0;
          coord_val_22 = func_0x00012125();
          if (coord_val_22 != 0) {
            is_valid_29 = true;
          }
        }
        is_valid_27 = 0;
        word_val_14 = word_val_23;
        if (!is_valid_29) goto LAB_a000_833f;
        p_fuel_gauge = (undefined2 *)stack_word_6c;
        p_char_cursor_7 = (code *)swi(0x3f);
        (*p_char_cursor_7)();
        is_valid_20 = (byte)((uint)p_byte_val_18 >> 8);
        is_valid_29 = stack_arg_00008353 < is_valid_20;
        is_valid_20 = stack_arg_00008353 - is_valid_20;
        stack_arg_00008353 = is_valid_20 - is_valid_27;
        word_val_32 = *(undefined4 *)0x46f6;
        p_byte_val_2 = p_byte_val_18 + word_val_23 + 0x375;
        *p_byte_val_2 = (*p_byte_val_2 - 0x17) + (is_valid_29 || is_valid_20 < is_valid_27);
        if ((POPCOUNT(*p_byte_val_2) & 1U) != 0) goto LAB_a000_8348;
        word_val_23 = word_val_23 + 2;
        p_byte_val_18[-0x44fd] = (byte)word_val_32;
code_r0x000a8351:
        is_valid_29 = false;
        if (*(int *)0xda8 == 0) {
          coord_val_22 = func_0x00012125();
          if (coord_val_22 != 0) {
            is_valid_29 = true;
          }
        }
        else {
          coord_val_22 = func_0x00012125();
          if (coord_val_22 != 0) {
            is_valid_29 = true;
          }
        }
        if (!is_valid_29) {
          stack_word_6c = stack_word_7a;
        }
        p_fuel_gauge = (undefined2 *)stack_word_6c;
        char_code_30 = '\0';
        p_char_cursor_7 = (code *)swi(0x3f);
        (*p_char_cursor_7)();
        stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_18 >> 8)) - char_code_30;
        p_byte_val_18[-0x44fd] = (byte)*(undefined4 *)0x468b;
        if ((is_valid_10 & 4) != 0) {
          stack_word_6c = stack_word_6c * 3;
        }
        if ((is_valid_10 & 1) != 0) {
          stack_word_6c = stack_word_6c * 3;
        }
        is_valid_29 = false;
        if (*(int *)0xda8 == 0) {
          stack_int_16 = 0x11c2;
          stack_int_18 = -0x7b7c;
          coord_val_22 = func_0x00012125();
          if (coord_val_22 != 0) {
            is_valid_29 = true;
          }
        }
        else {
          stack_int_16 = 0x11c2;
          stack_int_18 = -0x7bb1;
          coord_val_22 = func_0x00012125();
          if (coord_val_22 != 0) {
            is_valid_29 = true;
          }
        }
        char_code_30 = '\0';
        word_val_14 = word_val_23;
        if (!is_valid_29) goto LAB_a000_84c2;
        p_fuel_gauge = (undefined2 *)stack_word_6c;
        p_char_cursor_7 = (code *)swi(0x3f);
        word_val_13 = (*p_char_cursor_7)();
        char_code_28 = (char)((uint)p_byte_val_18 >> 8);
        is_valid_29 = SBORROW1(stack_arg_00008353,char_code_28);
        char_code_28 = stack_arg_00008353 - char_code_28;
        stack_arg_00008353 = char_code_28 - char_code_30;
        if (stack_arg_00008353 != 0 &&
            (is_valid_29 != SBORROW1(char_code_28,char_code_30)) == (char)stack_arg_00008353 < '\0') {
          *(byte *)0x24c0 = *(byte *)0x24c0 ^ 0xe9;
          word_val_14 = pumping_rate;
          goto code_r0x000a84cf;
        }
        *(int *)(&stack_ptr_0373 + word_val_23) = *(int *)(&stack_ptr_0373 + word_val_23) + 1;
LAB_a000_862a:
        if ((is_valid_5 & 1) != 0) {
          stack_word_6c = stack_word_78;
          goto code_r0x000a8636;
        }
      }
      if ((is_valid_10 & 4) == 0) goto LAB_a000_88b9;
      stack_word_6c = stack_word_78;
      p_fuel_gauge = (undefined2 *)iRam000302c4;
      is_valid_10 = func_0x00012438();
      stack_word_6c = (int)stack_word_6c >> (is_valid_10 & 0x1f);
      if (*(int *)0xda8 == 0) {
        coord_val_22 = func_0x00012125();
        coord_val_17 = func_0x00012125();
        coord_val_11 = func_0x00012125();
        is_valid_29 = coord_val_11 != 0 || (coord_val_17 != 0 || coord_val_22 != 0);
        coord_val_22 = func_0x00012125();
        if (coord_val_22 != 0) {
          is_valid_29 = true;
        }
      }
      else {
        coord_val_22 = func_0x00012125();
        coord_val_17 = func_0x00012125();
        coord_val_11 = func_0x00012125();
        is_valid_29 = coord_val_11 != 0 || (coord_val_17 != 0 || coord_val_22 != 0);
        coord_val_22 = func_0x00012125();
        if (coord_val_22 != 0) {
          is_valid_29 = true;
        }
      }
      char_code_30 = '\0';
      if (!is_valid_29) goto LAB_a000_88b9;
      p_fuel_gauge = (undefined2 *)stack_word_6c;
      p_char_cursor_7 = (code *)swi(0x3f);
      (*p_char_cursor_7)();
      stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_18 >> 8)) - char_code_30;
      word_val_32 = *(undefined4 *)0x46f6;
      (&stack_ptr_5972)[word_val_23] = (&stack_ptr_5972)[word_val_23] + -0x75;
      word_val_23 = word_val_23 + 2;
      p_byte_val_18[-0x44fd] = (byte)word_val_32;
    } while( true );
  case 4:
    goto code_r0x000afefc;
  case 7:
code_r0x000af99a:
    is_valid_10 = (byte)word_val_15;
    p_int_val_21 = (int *)&stack_ptr_fffe;
    if (p_byte_val_18 != (byte *)0x0) goto code_r0x000af99c;
    goto code_r0x000af9f1;
  case 8:
code_r0x000aa506:
    p_byte_val_18[1] = p_byte_val_18[1] + 1;
    do {
      func_0x00007305();
      *(undefined2 *)0xd8e6 = *(undefined2 *)0xd8e4;
      do {
        *(int *)0xd8e4 = *(int *)0xd8e4 + 1;
        coord_val_22 = func_0x00002300();
        if ((coord_val_22 != 0) || (coord_val_22 = *(int *)0xd8e4, 0x1ff < coord_val_22)) {
          if (0x1ff < *(int *)0xd8e4) {
            func_0x00007305();
            *(undefined2 *)0xd8e4 = 0;
            *(undefined2 *)0xd8e6 = 0;
            *(int *)0xd8e2 = *(int *)0xd8e2 + 1;
            sa6_gainful_93cf();
            coord_val_22 = sa6_gainful_9ebf();
          }
          return coord_val_22;
        }
        coord_val_22 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xd904 * 0x7c;
        if ((*(int *)(coord_val_22 + 0x66) <= *(int *)0xd8fe) &&
           ((*(int *)(coord_val_22 + 0x66) < *(int *)0xd8fe ||
            (*(uint *)(coord_val_22 + 100) <= *(uint *)0xd8fc)))) {
          *(undefined2 *)(coord_val_22 + 0x7a) = *(undefined2 *)0xd8e4;
          coord_val_25 = *(int *)0xbc06 * 0x7c0 + -0x4218;
          coord_val_17 = coord_val_25 + *(int *)0xd904 * 0x7c;
          *(undefined2 *)0xd8e8 = *(undefined2 *)(coord_val_17 + 2);
          *(undefined2 *)0xd8ea = *(undefined2 *)(coord_val_17 + 4);
          coord_val_22 = *(int *)(coord_val_17 + 6);
          *(int *)0xd8ee = coord_val_22 >> 0xf;
          *(int *)0xd8ec = coord_val_22;
          coord_val_22 = *(int *)(coord_val_17 + 8);
          *(int *)0xd8f2 = coord_val_22 >> 0xf;
          *(int *)0xd8f0 = coord_val_22;
          word_val_15 = *(undefined2 *)(coord_val_17 + 100);
          *(undefined2 *)0xd8fe = *(undefined2 *)(coord_val_17 + 0x66);
          *(undefined2 *)0xd8fc = word_val_15;
          if (*(int *)0xd904 < *(int *)0xd902) {
            *(int *)0xd904 = *(int *)0xd904 + 1;
            coord_val_17 = coord_val_25 + *(int *)0xd904 * 0x7c;
            coord_val_25 = coord_val_25 + (*(int *)0xd904 + -1) * 0x7c;
            p_uint_val_3 = (uint *)(coord_val_25 + 100);
            stack_int_20 = *(uint *)(coord_val_17 + 100) - *p_uint_val_3;
            stack_int_1e = (*(int *)(coord_val_17 + 0x66) - *(int *)(coord_val_25 + 0x66)) -
                        (uint)(*(uint *)(coord_val_17 + 100) < *p_uint_val_3);
            word_val_14 = *(uint *)0xd8e8;
            word_val_23 = (int)word_val_14 >> 0xf;
            coord_val_22 = 0xe;
            do {
              is_valid_29 = (int)word_val_14 < 0;
              word_val_14 = word_val_14 * 2;
              word_val_23 = word_val_23 << 1 | (uint)is_valid_29;
              coord_val_22 = coord_val_22 + -1;
            } while (coord_val_22 != 0);
            word_val_12 = word_val_14 + *(uint *)0xd8ec;
            word_val_13 = *(uint *)(coord_val_17 + 2);
            word_val_16 = (int)word_val_13 >> 0xf;
            coord_val_22 = 0xe;
            do {
              is_valid_29 = (int)word_val_13 < 0;
              word_val_13 = word_val_13 * 2;
              word_val_16 = word_val_16 << 1 | (uint)is_valid_29;
              coord_val_22 = coord_val_22 + -1;
            } while (coord_val_22 != 0);
            word_val_6 = *(uint *)(coord_val_17 + 6);
            stack_int_1c = word_val_12 - (word_val_13 + word_val_6);
            stack_int_1a = ((word_val_23 + *(int *)0xd8ee + (uint)CARRY2(word_val_14,*(uint *)0xd8ec)) -
                        (word_val_16 + ((int)word_val_6 >> 0xf) + (uint)CARRY2(word_val_13,word_val_6))) -
                        (uint)(word_val_12 < word_val_13 + word_val_6);
            word_val_14 = *(uint *)0xd8ea;
            word_val_23 = (int)word_val_14 >> 0xf;
            coord_val_22 = 0xe;
            do {
              is_valid_29 = (int)word_val_14 < 0;
              word_val_14 = word_val_14 * 2;
              word_val_23 = word_val_23 << 1 | (uint)is_valid_29;
              coord_val_22 = coord_val_22 + -1;
            } while (coord_val_22 != 0);
            word_val_12 = word_val_14 - *(uint *)0xd8f0;
            word_val_13 = *(uint *)(coord_val_17 + 4);
            word_val_16 = (int)word_val_13 >> 0xf;
            coord_val_22 = 0xe;
            do {
              is_valid_29 = (int)word_val_13 < 0;
              word_val_13 = word_val_13 * 2;
              word_val_16 = word_val_16 << 1 | (uint)is_valid_29;
              coord_val_22 = coord_val_22 + -1;
            } while (coord_val_22 != 0);
            word_val_6 = *(uint *)(coord_val_17 + 8);
            stack_int_18 = word_val_12 - (word_val_13 - word_val_6);
            stack_int_16 = (((word_val_23 - *(int *)0xd8f2) - (uint)(word_val_14 < *(uint *)0xd8f0)) -
                        ((word_val_16 - ((int)word_val_6 >> 0xf)) - (uint)(word_val_13 < word_val_6))) -
                        (uint)(word_val_12 < word_val_13 - word_val_6);
            if ((stack_int_1e < 0) || ((stack_int_1e < 1 && (stack_int_20 == 0)))) {
              *(undefined2 *)0xd8f6 = 0;
              *(undefined2 *)0xd8f4 = 0;
              *(undefined2 *)0xd8fa = 0;
              *(undefined2 *)0xd8f8 = 0;
            }
            else {
              func_0x00019e2a();
              func_0x00019d84();
              map_view_07c3();
              func_0x00019e2a();
              func_0x00019d84();
              map_view_0663();
              ui_controls_2b91();
              word_val_32 = map_view_0077();
              *(undefined2 *)0xd8f6 = (int)((ulong)word_val_32 >> 0x10);
              *(undefined2 *)0xd8f4 = (int)word_val_32;
              func_0x00019e2a();
              func_0x00019d84();
              map_view_07c3();
              map_view_0663();
              ui_controls_2b91();
              word_val_32 = map_view_0077();
              *(undefined2 *)0xd8fa = (int)((ulong)word_val_32 >> 0x10);
              *(undefined2 *)0xd8f8 = (int)word_val_32;
            }
          }
          else {
            *(undefined2 *)0xd8f6 = 0;
            *(undefined2 *)0xd8f4 = 0;
            *(undefined2 *)0xd8fa = 0;
            *(undefined2 *)0xd8f8 = 0;
          }
        }
        word_val_14 = func_0x0000d020();
        if ((*(byte *)((int)*(undefined4 *)0xdbc + *(int *)0xd8ea * 0x20 + *(int *)0xd8e8) & 0x80)
            == 0) {
          *(undefined2 *)(*(int *)0xd8e4 * 2 + 0x279e) = 0;
        }
        else {
          *(undefined2 *)(*(int *)0xd8e4 * 2 + 0x279e) = 1;
        }
        p_uint_val_24 = (uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xd904 * 0x7c + -0x41a0);
        word_val_23 = *p_uint_val_24;
        coord_val_22 = (int)word_val_23 >> 0xf;
        if ((coord_val_22 <= (int)word_val_14 >> 0xf) && ((coord_val_22 < (int)word_val_14 >> 0xf || (word_val_23 < word_val_14))))
        {
          *p_uint_val_24 = word_val_14;
        }
        word_val_15 = ui_controls_101a();
        *(undefined2 *)(*(int *)0xd8e4 * 2 + 0x1f9e) = word_val_15;
        coord_val_22 = *(int *)0xd8f6;
        word_val_23 = *(uint *)0xd8f4;
        p_uint_val_3 = (uint *)0xd8ec;
        word_val_14 = *p_uint_val_3;
        *p_uint_val_3 = *p_uint_val_3 + word_val_23;
        *(int *)0xd8ee = *(int *)0xd8ee + coord_val_22 + (uint)CARRY2(word_val_14,word_val_23);
        coord_val_22 = *(int *)0xd8fa;
        word_val_23 = *(uint *)0xd8f8;
        p_uint_val_3 = (uint *)0xd8f0;
        word_val_14 = *p_uint_val_3;
        *p_uint_val_3 = *p_uint_val_3 + word_val_23;
        *(int *)0xd8f2 = *(int *)0xd8f2 + coord_val_22 + (uint)CARRY2(word_val_14,word_val_23);
        if ((*(int *)0xd8ee < 0) || ((*(int *)0xd8ee < 1 && (*(uint *)0xd8ec < 0x2000)))) {
          if ((0x7fff < *(uint *)0xd8ee) &&
             (((int)*(uint *)0xd8ee < -1 || (*(uint *)0xd8ec < 0xe000)))) {
            p_uint_val_3 = (uint *)0xd8ec;
            word_val_14 = *p_uint_val_3;
            *p_uint_val_3 = *p_uint_val_3 + 0x4000;
            *(int *)0xd8ee = *(int *)0xd8ee + (uint)(0xbfff < word_val_14);
            *(int *)0xd8e8 = *(int *)0xd8e8 + -1;
          }
        }
        else {
          p_uint_val_3 = (uint *)0xd8ec;
          word_val_14 = *p_uint_val_3;
          *p_uint_val_3 = *p_uint_val_3 + 0xc000;
          *(int *)0xd8ee = *(int *)0xd8ee - (uint)(word_val_14 < 0x4000);
          *(int *)0xd8e8 = *(int *)0xd8e8 + 1;
        }
        if ((*(int *)0xd8f2 < 0) || ((*(int *)0xd8f2 < 1 && (*(uint *)0xd8f0 < 0x2000)))) {
          if ((0x7fff < *(uint *)0xd8f2) &&
             (((int)*(uint *)0xd8f2 < -1 || (*(uint *)0xd8f0 < 0xe000)))) {
            p_uint_val_3 = (uint *)0xd8f0;
            word_val_14 = *p_uint_val_3;
            *p_uint_val_3 = *p_uint_val_3 + 0x4000;
            *(int *)0xd8f2 = *(int *)0xd8f2 + (uint)(0xbfff < word_val_14);
            *(int *)0xd8ea = *(int *)0xd8ea + 1;
          }
        }
        else {
          p_uint_val_3 = (uint *)0xd8f0;
          word_val_14 = *p_uint_val_3;
          *p_uint_val_3 = *p_uint_val_3 + 0xc000;
          *(int *)0xd8f2 = *(int *)0xd8f2 - (uint)(word_val_14 < 0x4000);
          *(int *)0xd8ea = *(int *)0xd8ea + -1;
        }
        func_0x00019e2a();
        func_0x00019d84();
        map_view_0506();
        ui_controls_2b91();
        word_val_32 = map_view_0077();
        *(undefined2 *)0xd8fe = (int)((ulong)word_val_32 >> 0x10);
        *(undefined2 *)0xd8fc = (int)word_val_32;
      } while (*(int *)0xd8e4 <= *(int *)0xd8e6 + 0x10);
    } while( true );
  }
  do {
    char_code_30 = (int)word_val_14 < 0;
    p_byte_val_18 = (byte *)(word_val_14 * 2);
    p_int_val_21 = (int *)&stack_ptr_fffe;
    p_int_val_9 = (int *)&stack_ptr_fffe;
    switch(word_val_14) {
    case 0:
      goto code_r0x000afefe;
    default:
      goto code_r0x000ac083;
    case 2:
    case 6:
      if (*(int *)(stack_int_116 * 0x50 + coord_val_17 * 8) < 0) {
        func_0x0000aa4e();
        func_0x00014149();
        func_0x00008849();
      }
      else {
        stack_int_26 = stack_int_114 * 8;
        stack_int_24 = stack_int_116 * 0x50;
        if (*(int *)(stack_int_24 + stack_int_26) < 1) {
          if (stack_word_118 == 0) {
            func_0x0000aa4e();
            func_0x00014149();
            func_0x0000873d();
          }
          else {
            func_0x0000aa4e();
            func_0x00014149();
            func_0x0000aa4e();
            stack_int_22 = stack_int_104 + -4;
            stack_int_20 = stack_int_106 + 4;
            stack_int_1e = stack_int_106 + -4;
            func_0x00013b0f();
            stack_int_1c = stack_int_104 + 4;
            func_0x00013b0f();
            func_0x00014074();
            func_0x00014074();
          }
        }
        else if ((stack_int_11a == 0) || (*(int *)(stack_int_24 + 0x230 + stack_int_26) != *(int *)0x5a58)) {
          target_damage_5d91();
        }
        else {
          target_damage_5d91();
        }
      }
      if (*(int *)(stack_int_116 * 0x50 + stack_int_114 * 8 + 2) < 0) {
        func_0x0000aa4e();
        func_0x00014149();
        func_0x00008849();
      }
      else {
        stack_int_1a = stack_int_114 * 8;
        stack_int_18 = stack_int_116 * 0x50;
        if (*(int *)(stack_int_18 + stack_int_1a + 2) < 1) {
          if (stack_word_118 == 0) {
            func_0x0000aa4e();
            func_0x00014149();
            func_0x0000873d();
          }
          else {
            func_0x0000aa4e();
            func_0x00014149();
            func_0x0000aa4e();
            stack_int_16 = stack_int_104 + -4;
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00014074();
            func_0x00014074();
          }
        }
        else if ((stack_int_11a == 0) || (*(int *)(stack_int_18 + stack_int_1a + 0x232) != *(int *)0x5a58)) {
          target_damage_5d91();
        }
        else {
          target_damage_5d91();
        }
      }
      do {
        do {
          stack_int_116 = stack_int_116 + 1;
          while (6 < stack_int_116) {
            do {
              stack_int_114 = stack_int_114 + 1;
              if (8 < stack_int_114) {
                return stack_int_114;
              }
              stack_int_104 = *(int *)0x8d90 * stack_int_114 + stack_int_10e + *(int *)0x8d92 + 8;
            } while ((stack_int_104 + 0x14 < 0x79) ||
                    (char_code_30 = SBORROW2(stack_int_104 + -0x14,arg_param_7), arg_param_7 < stack_int_104 + -0x14));
            p_char_cursor_7 = (code *)swi(0x3f);
            coord_val_17 = (*p_char_cursor_7)();
            p_char_cursor_7 = (code *)swi(4);
            if (char_code_30 == '\x01') {
              coord_val_17 = (*p_char_cursor_7)();
            }
            stack_int_11a = coord_val_17 + *(int *)0x45;
            stack_word_118 = (uint)(stack_int_11a == 0);
            stack_int_116 = 0;
          }
          stack_int_106 = *(int *)(stack_int_116 * 2 + -0x726a) + stack_int_110;
        } while ((stack_int_106 + 0x20 < 1) || (arg_param_6 < stack_int_106 + -0x20));
        coord_val_17 = stack_int_116 * 2;
        word_val_15 = 0x2151;
        word_val_26 = 0x2151;
        word_val_14 = *(uint *)(stack_int_114 * 0xe + 0x30 + coord_val_17);
      } while (8 < word_val_14);
      break;
    case 3:
      goto code_r0x000a868b;
    case 4:
      goto code_r0x000afefc;
    case 7:
      goto code_r0x000af99a;
    case 8:
      goto code_r0x000aa506;
    }
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Simulate fuel bowser pumping rate and tank replenishment (near implementation) (near at a000:1347)
 *
 * Simulates aviation kerosene transfer from airfield fuel bowser at regulated flow rate (liters/minute) into internal and external fuel tanks.
 *
 * @param p_fuel_gauge Pointer to fuel quantity gauge indicator
 * @param pumping_rate Fuel transfer pumping rate in liters per minute
 * @param target_fuel_qty Target fuel quantity in liters
 * @param caller_context Caller execution segment context
 * @return int
 */

/* WARNING: Instruction at (ram,0x000af99b) overlaps instruction at (ram,0x000af99a)
    */
/* WARNING: Control flow encountered bad instruction data */

int turnaround_simulate_fuel_bowser_near(undefined2 *p_fuel_gauge,uint pumping_rate,int target_fuel_qty,undefined2 caller_context,
                     undefined2 arg_param_5,int arg_param_6,int arg_param_7)

{
  char *p_char_cursor_1;
  byte *p_byte_val_2;
  uint *p_uint_val_3;
  int *p_int_val_4;
  byte is_valid_5;
  uint word_val_6;
  code *p_char_cursor_7;
  undefined1 *p_uint_val_8;
  int *p_int_val_9;
  byte is_valid_10;
  uint reg_ax_in;
  int coord_val_11;
  uint word_val_12;
  uint word_val_13;
  uint word_val_14;
  char reg_dl_in;
  undefined2 word_val_15;
  uint word_val_16;
  int coord_val_17;
  byte *p_byte_val_18;
  byte is_valid_21;
  int coord_val_19;
  int *p_int_val_20;
  int *p_int_val_22;
  int saved_reg_bp;
  uint word_val_23;
  uint *p_uint_val_24;
  int coord_val_25;
  undefined2 word_val_26;
  int saved_reg_ss;
  undefined2 saved_reg_ds;
  byte is_valid_27;
  char char_code_28;
  bool is_valid_29;
  char char_code_30;
  long long_accum_31;
  undefined4 word_val_32;
  byte stack_arg_00008353;
  int stack_int_11a;
  uint stack_word_118;
  int stack_int_116;
  int stack_int_114;
  int stack_int_110;
  int stack_int_10e;
  int stack_int_106;
  int stack_int_104;
  int stack_int_84;
  uint stack_word_82;
  undefined2 stack_word_7c;
  uint stack_word_7a;
  uint stack_word_78;
  int stack_int_76;
  int stack_int_74;
  int stack_int_72;
  int stack_int_70;
  uint stack_word_6e;
  uint stack_word_6c;
  int stack_int_6a;
  int stack_int_68;
  int stack_int_66;
  int stack_int_64;
  int stack_int_62;
  int stack_int_60;
  int stack_int_5e;
  int stack_int_5c;
  int stack_int_5a;
  int stack_int_58;
  int stack_int_26;
  int stack_int_24;
  int stack_int_22;
  int stack_int_20;
  int stack_int_1e;
  int stack_int_1c;
  int stack_int_1a;
  int stack_int_18;
  int stack_int_16;
  
  p_int_val_20 = (int *)&stack_ptr_fffe;
  word_val_23 = 1;
  coord_val_25 = 0x79;
  word_val_14 = *(uint *)0xa0c2;
  if (3 < word_val_14) {
    stack_int_16 = 0x1473;
    func_0x0000f7e2();
    stack_int_16 = 0x149b;
    func_0x0000f7e2();
    stack_int_16 = 0x14c3;
    func_0x0000f7e2();
    stack_int_16 = 0x14eb;
    func_0x0000f7e2();
    stack_int_16 = 0x1513;
    func_0x0000f7e2();
    stack_int_16 = 0x153b;
    func_0x0000f7e2();
    stack_int_16 = 0x1563;
    func_0x0000f7e2();
    stack_int_16 = 0x158a;
    func_0x0000f7e2();
    stack_int_16 = 0xf40;
    stack_int_18 = 0x15b3;
    coord_val_25 = func_0x0000f7e2();
    return coord_val_25;
  }
  coord_val_17 = word_val_14 * 2;
  switch(word_val_14) {
  case 0:
    *(undefined2 *)(reg_ax_in + 0x3faa) = 0;
    p_uint_val_24 = (uint *)(*(int *)0xcc34 * coord_val_17 + 0x3fb0);
    *p_uint_val_24 = *p_uint_val_24 & 0xfffe;
    p_uint_val_24 = (uint *)(*(int *)0xcc34 * coord_val_17 + 0x3fb0);
    *p_uint_val_24 = *p_uint_val_24 & 0xfffd;
    for (stack_int_84 = 1; stack_int_84 < 0x20; stack_int_84 = stack_int_84 + 1) {
      coord_val_25 = stack_int_84 * 0x14;
      *(undefined2 *)(*(int *)0xcc34 * 0x280 + 0x3f9e + coord_val_25) = 0xffff;
      *(undefined2 *)(*(int *)0xcc34 * 0x280 + coord_val_25 + 0x3fa0) = 0xffff;
      *(undefined2 *)(*(int *)0xcc34 * 0x280 + coord_val_25 + 0x3fa2) = 0;
      *(undefined2 *)(*(int *)0xcc34 * 0x280 + coord_val_25 + 0x3fa4) = 0;
      *(undefined2 *)(*(int *)0xcc34 * 0x280 + coord_val_25 + 0x3fa6) = 0xffff;
      *(undefined2 *)(*(int *)0xcc34 * 0x280 + coord_val_25 + 0x3fa8) = 0xffff;
      coord_val_17 = *(int *)0xcc34 * 0x280 + 0x3f9e + coord_val_25;
      *(undefined2 *)(coord_val_17 + 0xe) = 0xffff;
      *(undefined2 *)(coord_val_17 + 0x10) = 0xffff;
      *(undefined2 *)(*(int *)0xcc34 * 0x280 + coord_val_25 + 0x3faa) = 0;
      p_uint_val_24 = (uint *)(*(int *)0xcc34 * 0x280 + coord_val_25 + 0x3fb0);
      *p_uint_val_24 = *p_uint_val_24 & 0xfffe;
      p_uint_val_24 = (uint *)(*(int *)0xcc34 * 0x280 + coord_val_25 + 0x3fb0);
      *p_uint_val_24 = *p_uint_val_24 & 0xfffd;
    }
    return stack_int_84;
  case 1:
    *(char *)(coord_val_17 + -0x66) = *(char *)(coord_val_17 + -0x66) + reg_dl_in;
    *(uint *)0x45 = *(uint *)0x45 | reg_ax_in | 0xe3;
    func_0x00014149();
    func_0x0000aa4e();
    stack_int_18 = stack_int_22 + -1;
    stack_int_16 = stack_int_20 + 1;
    func_0x00013b0f();
    func_0x00013b0f();
    func_0x00014074();
    coord_val_25 = func_0x00014074();
    if (*(int *)0xd8e2 == 0) {
      return coord_val_25;
    }
    if (1 < *(int *)(*(int *)0xbc06 * 2 + -0x262e)) {
      if (*(int *)0xd8e2 != 4) {
        func_0x0000aa4e();
        func_0x00014074();
      }
      for (stack_int_1a = 1; stack_int_1a < *(int *)(*(int *)0xbc06 * 2 + -0x262e);
          stack_int_1a = stack_int_1a + 1) {
        if (-1 < *(int *)(*(int *)0xbc06 * 0x7c0 + stack_int_1a * 0x7c + -0x419e)) {
          stack_int_1c = stack_int_1a;
          break;
        }
      }
      func_0x0000aa4e();
      coord_val_25 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xd900 * 0x7c;
      stack_int_26 = *(int *)(coord_val_25 + 10);
      if ((*(uint *)(coord_val_25 + 0x2c) >> 5 & 1) != 0) {
        stack_int_26 = -stack_int_26;
      }
      for (stack_int_1a = 0; stack_int_1a < 0x200; stack_int_1a = stack_int_1a + 1) {
        if (*(int *)(stack_int_1a * 2 + 0x2b9e) != 0) {
          func_0x0000aa4e();
          func_0x00014074();
        }
        if (((stack_int_1c < 0) ||
            (*(int *)(*(int *)0xbc06 * 0x7c0 + stack_int_1c * 0x7c + -0x419e) == -1)) ||
           (stack_int_1a < *(int *)(*(int *)0xbc06 * 0x7c0 + stack_int_1c * 0x7c + -0x419e))) {
          if (stack_int_26 != -1) {
            if ((stack_int_26 < 0) || (0x1194 < stack_int_26)) {
              if (stack_int_26 / 0x32 + *(int *)(stack_int_1a * 2 + 0x1f9e) < 0x5a) {
                func_0x0000aa4e();
                func_0x00013a58();
              }
            }
            else if (*(int *)(stack_int_1a * 2 + 0x1f9e) < stack_int_26 / 0x32) {
              func_0x0000aa4e();
              func_0x00013a58();
            }
            else {
              func_0x0000aa4e();
              func_0x00014074();
              func_0x0000aa4e();
              func_0x00013a58();
            }
          }
        }
        else {
          func_0x0000aa4e();
          func_0x00014b08();
          func_0x0000aa4e();
          func_0x00014527();
          stack_int_1c = stack_int_1c + 1;
          if (stack_int_1c < 0x10) {
            coord_val_25 = *(int *)0xbc06 * 0x7c0 + -0x4218 + stack_int_1c * 0x7c;
            stack_int_26 = *(int *)(coord_val_25 + 10);
            if ((*(uint *)(coord_val_25 + 0x2c) >> 5 & 1) != 0) {
              stack_int_26 = -stack_int_26;
            }
          }
          else {
            stack_int_1c = -1;
          }
        }
        if (((*(int *)0xa224 != 0) && (coord_val_25 = *(int *)(stack_int_1a * 2 + 0x239e), coord_val_25 != -1)) &&
           (coord_val_25 < 0x32)) {
          func_0x0000aa4e();
          func_0x00013a58();
        }
        if (*(int *)(stack_int_1a * 2 + 0x279e) == 0) {
          func_0x0000aa4e();
        }
        else {
          func_0x0000aa4e();
        }
        func_0x00014074();
        func_0x0000aa4e();
        func_0x00013a58();
        stack_int_24 = stack_int_24 + 1;
      }
      func_0x0000aa4e();
      func_0x00014b08();
      func_0x0000aa4e();
      coord_val_25 = func_0x00014527();
    }
    return coord_val_25;
  case 2:
    func_0x00014149();
    func_0x0000aa4e();
    stack_int_6a = stack_int_104 + -4;
    stack_int_68 = stack_int_106 + 4;
    stack_int_66 = stack_int_106 + -4;
    func_0x00013b0f();
    stack_int_64 = stack_int_104 + 4;
    func_0x00013b0f();
    func_0x00014074();
    func_0x00014074();
    if (*(int *)(stack_int_116 * 0x50 + stack_int_114 * 8 + 4) < 0) {
      func_0x0000aa4e();
      func_0x00014149();
      func_0x00008849();
    }
    else {
      stack_int_62 = stack_int_114 * 8;
      stack_int_60 = stack_int_116 * 0x50;
      if (*(int *)(stack_int_60 + stack_int_62 + 4) < 1) {
        if (stack_word_118 == 0) {
          func_0x0000aa4e();
          func_0x00014149();
          func_0x0000873d();
        }
        else {
          func_0x0000aa4e();
          func_0x00014149();
          func_0x0000aa4e();
          stack_int_5e = stack_int_104 + -4;
          stack_int_5c = stack_int_106 + -8;
          stack_int_5a = stack_int_106 + -0x10;
          func_0x00013b0f();
          stack_int_58 = stack_int_104 + 4;
          func_0x00013b0f();
          func_0x00014074();
          func_0x00014074();
        }
      }
      else if ((stack_int_11a == 0) || (*(int *)(stack_int_60 + stack_int_62 + 0x234) != *(int *)0x5a58)) {
        target_damage_5d91();
      }
      else {
        target_damage_5d91();
      }
    }
    break;
  case 3:
    func_0x0000873d();
  }
  do {
    do {
      stack_int_116 = stack_int_116 + 1;
      while (6 < stack_int_116) {
        do {
          stack_int_114 = stack_int_114 + 1;
          if (2 < stack_int_114) {
            return stack_int_114;
          }
          stack_int_104 = *(int *)0x8d90 * stack_int_114 + stack_int_10e + *(int *)0x8d92 + 8;
        } while ((stack_int_104 + 10 < 0x79) ||
                (char_code_30 = SBORROW2(stack_int_104 + -10,arg_param_7), arg_param_7 < stack_int_104 + -10));
        p_char_cursor_7 = (code *)swi(0x3f);
        coord_val_17 = (*p_char_cursor_7)();
        p_char_cursor_7 = (code *)swi(4);
        if (char_code_30 == '\x01') {
          coord_val_17 = (*p_char_cursor_7)();
        }
        stack_int_11a = coord_val_17 + *(int *)0x45;
        stack_word_118 = (uint)(stack_int_11a == 0);
        stack_int_116 = 0;
      }
      stack_int_106 = *(int *)(stack_int_116 * 2 + -0x726a) + stack_int_110;
    } while ((stack_int_106 + 0x10 < 1) || (arg_param_6 < stack_int_106 + -0x10));
    coord_val_17 = stack_int_116 * 2;
    word_val_15 = 0x215f;
    word_val_26 = 0x215f;
    word_val_14 = *(uint *)(stack_int_114 * 0xe + coord_val_17);
  } while (8 < word_val_14);
  char_code_30 = (int)word_val_14 < 0;
  p_byte_val_18 = (byte *)(word_val_14 * 2);
  p_int_val_22 = (int *)&stack_ptr_fffe;
  p_int_val_9 = (int *)&stack_ptr_fffe;
  switch(word_val_14) {
  case 0:
code_r0x000afefe:
    do {
      p_int_val_22 = p_int_val_9;
      switch(*(undefined2 *)(p_byte_val_18 + 0x10)) {
      case 0:
        do {
          coord_val_17 = coord_val_17 + -0x66a8 + saved_reg_bp;
          coord_val_25 = *(int *)(coord_val_17 + 4);
          p_int_val_22[-0x40] = coord_val_25;
          coord_val_17 = *(int *)(coord_val_17 + 6);
          p_int_val_22[-0x3f] = coord_val_17;
          p_int_val_22[-0x38] = *(int *)(coord_val_25 * 0x80 + 0x5958 + coord_val_17 * 2);
          while( true ) {
            p_int_val_22[-0x36] = p_int_val_22[-0x36] + 1;
            coord_val_25 = p_int_val_22[-0x36];
            if (0x1f < coord_val_25) {
              coord_val_25 = p_int_val_22[-0x40];
              if ((coord_val_25 == *(int *)0xcc44) && (coord_val_25 = p_int_val_22[-0x3f], coord_val_25 == *(int *)0xcc46))
              {
                *(undefined2 *)0xa3d8 = 4;
              }
              return coord_val_25;
            }
            p_int_val_22[-0x3c] = 0;
            coord_val_25 = *(int *)(*(int *)0xcc3e * 0x300 + coord_val_25 * 0x18 + -0x66a4);
            if (-1 < coord_val_25) break;
            p_int_val_22[-0x37] = 0;
            word_val_14 = func_0x000a1e31();
            p_int_val_22[-0x41] = word_val_14;
            if ((((0 < p_int_val_22[-0x40]) && ((word_val_14 & 0x40) != 0)) &&
                (*(int *)((p_int_val_22[-0x40] + -1) * 0x80 + 0x5958 + p_int_val_22[-0x3f] * 2) <
                 p_int_val_22[-0x38])) &&
               (-1 < *(int *)((p_int_val_22[-0x40] + -1) * 0x80 + 0x5958 + p_int_val_22[-0x3f] * 2))) {
              if ((p_int_val_22[-0x3b] == -1) && (p_int_val_22[-0x3a] == 0)) {
                p_int_val_22[-0x3c] = 1;
              }
              else {
                p_int_val_22[-0x3c] = 0;
              }
              coord_val_25 = p_int_val_22[-0x40];
              p_int_val_22[-0x3e] = coord_val_25 + -1;
              coord_val_17 = p_int_val_22[-0x3f];
              p_int_val_22[-0x3d] = coord_val_17;
              p_int_val_22[-0x3b] = -1;
              p_int_val_22[-0x3a] = 0;
              p_int_val_22[-0x39] = 6;
              p_int_val_22[-0x38] = *(int *)((coord_val_25 + -1) * 0x80 + 0x5958 + coord_val_17 * 2);
              p_int_val_22[-0x37] = 1;
            }
            if (((p_int_val_22[-0x40] < 0x3f) && ((*(byte *)(p_int_val_22 + -0x41) & 4) != 0)) &&
               ((*(int *)((p_int_val_22[-0x40] + 1) * 0x80 + 0x5958 + p_int_val_22[-0x3f] * 2) <
                 p_int_val_22[-0x38] &&
                (-1 < *(int *)((p_int_val_22[-0x40] + 1) * 0x80 + 0x5958 + p_int_val_22[-0x3f] * 2))))) {
              if ((p_int_val_22[-0x3b] == 1) && (p_int_val_22[-0x3a] == 0)) {
                p_int_val_22[-0x3c] = 1;
              }
              else {
                p_int_val_22[-0x3c] = 0;
              }
              coord_val_25 = p_int_val_22[-0x40];
              p_int_val_22[-0x3e] = coord_val_25 + 1;
              coord_val_17 = p_int_val_22[-0x3f];
              p_int_val_22[-0x3d] = coord_val_17;
              p_int_val_22[-0x3b] = 1;
              p_int_val_22[-0x3a] = 0;
              p_int_val_22[-0x39] = 2;
              p_int_val_22[-0x38] = *(int *)((coord_val_25 + 1) * 0x80 + 0x5958 + coord_val_17 * 2);
              p_int_val_22[-0x37] = 1;
            }
            if ((((0 < p_int_val_22[-0x3f]) && ((*(byte *)(p_int_val_22 + -0x41) & 1) != 0)) &&
                (*(int *)(p_int_val_22[-0x40] * 0x80 + 0x5958 + (p_int_val_22[-0x3f] + -1) * 2) <
                 p_int_val_22[-0x38])) &&
               (-1 < *(int *)(p_int_val_22[-0x40] * 0x80 + 0x5958 + (p_int_val_22[-0x3f] + -1) * 2))) {
              if ((p_int_val_22[-0x3b] == 0) && (p_int_val_22[-0x3a] == -1)) {
                p_int_val_22[-0x3c] = 1;
              }
              else {
                p_int_val_22[-0x3c] = 0;
              }
              p_int_val_22[-0x3b] = 0;
              p_int_val_22[-0x3a] = -1;
              coord_val_25 = p_int_val_22[-0x40];
              p_int_val_22[-0x3e] = coord_val_25;
              coord_val_17 = p_int_val_22[-0x3f];
              p_int_val_22[-0x3d] = coord_val_17 + -1;
              p_int_val_22[-0x39] = 0;
              p_int_val_22[-0x38] = *(int *)(coord_val_25 * 0x80 + 0x5958 + (coord_val_17 + -1) * 2);
              p_int_val_22[-0x37] = 1;
            }
            if (((p_int_val_22[-0x3f] < 0x3f) && ((*(byte *)(p_int_val_22 + -0x41) & 0x10) != 0)) &&
               ((*(int *)(p_int_val_22[-0x40] * 0x80 + 0x5958 + (p_int_val_22[-0x3f] + 1) * 2) <
                 p_int_val_22[-0x38] &&
                (-1 < *(int *)(p_int_val_22[-0x40] * 0x80 + 0x5958 + (p_int_val_22[-0x3f] + 1) * 2))))) {
              if ((p_int_val_22[-0x3b] == 0) && (p_int_val_22[-0x3a] == 1)) {
                p_int_val_22[-0x3c] = 1;
              }
              else {
                p_int_val_22[-0x3c] = 0;
              }
              coord_val_25 = p_int_val_22[-0x40];
              p_int_val_22[-0x3e] = coord_val_25;
              coord_val_17 = p_int_val_22[-0x3f];
              p_int_val_22[-0x3d] = coord_val_17 + 1;
              p_int_val_22[-0x3b] = 0;
              p_int_val_22[-0x3a] = 1;
              p_int_val_22[-0x39] = 4;
              p_int_val_22[-0x38] = *(int *)(coord_val_25 * 0x80 + 0x5958 + (coord_val_17 + 1) * 2);
              p_int_val_22[-0x37] = 1;
            }
            if ((((0 < p_int_val_22[-0x40]) && (0 < p_int_val_22[-0x3f])) &&
                ((*(byte *)(p_int_val_22 + -0x41) & 0x80) != 0)) &&
               ((*(int *)((p_int_val_22[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_22[-0x3f] + -1) * 2) <
                 p_int_val_22[-0x38] &&
                (-1 < *(int *)((p_int_val_22[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_22[-0x3f] + -1) * 2))))
               ) {
              if ((p_int_val_22[-0x3b] == -1) && (p_int_val_22[-0x3a] == -1)) {
                p_int_val_22[-0x3c] = 1;
              }
              else {
                p_int_val_22[-0x3c] = 0;
              }
              coord_val_17 = p_int_val_22[-0x40] + -1;
              p_int_val_22[-0x3e] = coord_val_17;
              coord_val_25 = p_int_val_22[-0x3f];
              p_int_val_22[-0x3d] = coord_val_25 + -1;
              p_int_val_22[-0x3b] = -1;
              p_int_val_22[-0x3a] = -1;
              is_valid_10 = 7;
              p_int_val_22[-0x39] = 7;
              saved_reg_bp = (coord_val_25 + -1) * 2;
code_r0x000af99c:
              p_int_val_22[-0x38] = *(int *)((coord_val_17 << (is_valid_10 & 0x1f)) + 0x5958 + saved_reg_bp);
              p_int_val_22[-0x37] = 1;
            }
            if (((0 < p_int_val_22[-0x40]) && (p_int_val_22[-0x3f] < 0x3f)) &&
               ((*(byte *)(p_int_val_22 + -0x41) & 0x20) != 0)) {
              coord_val_17 = *(int *)((p_int_val_22[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_22[-0x3f] + 1) * 2);
              p_int_val_20 = p_int_val_22;
code_r0x000af9f1:
              p_int_val_22 = p_int_val_20;
              if ((coord_val_17 < p_int_val_20[-0x38]) &&
                 (-1 < *(int *)((p_int_val_20[-0x40] + -1) * 0x80 + 0x5958 + (p_int_val_20[-0x3f] + 1) * 2)))
              {
                if ((p_int_val_20[-0x3b] == -1) && (p_int_val_20[-0x3a] == 1)) {
                  p_int_val_20[-0x3c] = 1;
                }
                else {
                  p_int_val_20[-0x3c] = 0;
                }
                coord_val_25 = p_int_val_20[-0x40];
                p_int_val_20[-0x3e] = coord_val_25 + -1;
                coord_val_17 = p_int_val_20[-0x3f];
                p_int_val_20[-0x3d] = coord_val_17 + 1;
                p_int_val_20[-0x3b] = -1;
                p_int_val_20[-0x3a] = 1;
                p_int_val_20[-0x39] = 5;
                p_int_val_20[-0x38] = *(int *)((coord_val_25 + -1) * 0x80 + 0x5958 + (coord_val_17 + 1) * 2);
                p_int_val_20[-0x37] = 1;
              }
            }
            if ((((p_int_val_22[-0x40] < 0x3f) && (0 < p_int_val_22[-0x3f])) &&
                ((*(byte *)(p_int_val_22 + -0x41) & 2) != 0)) &&
               ((*(int *)((p_int_val_22[-0x40] + 1) * 0x80 + 0x5958 + (p_int_val_22[-0x3f] + -1) * 2) <
                 p_int_val_22[-0x38] &&
                (-1 < *(int *)((p_int_val_22[-0x40] + 1) * 0x80 + 0x5958 + (p_int_val_22[-0x3f] + -1) * 2)))))
            {
              if ((p_int_val_22[-0x3b] == 1) && (p_int_val_22[-0x3a] == -1)) {
                p_int_val_22[-0x3c] = 1;
              }
              else {
                p_int_val_22[-0x3c] = 0;
              }
              coord_val_25 = p_int_val_22[-0x40];
              p_int_val_22[-0x3e] = coord_val_25 + 1;
              coord_val_17 = p_int_val_22[-0x3f];
              p_int_val_22[-0x3d] = coord_val_17 + -1;
              p_int_val_22[-0x3b] = 1;
              p_int_val_22[-0x3a] = -1;
              p_int_val_22[-0x39] = 1;
              p_int_val_22[-0x38] = *(int *)((coord_val_25 + 1) * 0x80 + 0x5958 + (coord_val_17 + -1) * 2);
              p_int_val_22[-0x37] = 1;
            }
            coord_val_25 = p_int_val_22[-0x40];
            if (((coord_val_25 < 0x3f) && (p_int_val_22[-0x3f] < 0x3f)) &&
               (((*(byte *)(p_int_val_22 + -0x41) & 8) != 0 &&
                ((coord_val_25 = *(int *)((coord_val_25 + 1) * 0x80 + 0x5958 + (p_int_val_22[-0x3f] + 1) * 2),
                 coord_val_25 < p_int_val_22[-0x38] &&
                 (coord_val_25 = (p_int_val_22[-0x3f] + 1) * 2,
                 -1 < *(int *)((p_int_val_22[-0x40] + 1) * 0x80 + 0x5958 + coord_val_25))))))) {
              if ((p_int_val_22[-0x3b] == 1) && (p_int_val_22[-0x3a] == 1)) {
                p_int_val_22[-0x3c] = 1;
              }
              else {
                p_int_val_22[-0x3c] = 0;
              }
              coord_val_25 = p_int_val_22[-0x40];
              p_int_val_22[-0x3e] = coord_val_25 + 1;
              coord_val_17 = p_int_val_22[-0x3f];
              p_int_val_22[-0x3d] = coord_val_17 + 1;
              p_int_val_22[-0x3b] = 1;
              p_int_val_22[-0x3a] = 1;
              p_int_val_22[-0x39] = 3;
              coord_val_25 = *(int *)((coord_val_25 + 1) * 0x80 + 0x5958 + (coord_val_17 + 1) * 2);
              p_int_val_22[-0x38] = coord_val_25;
              p_int_val_22[-0x37] = 1;
            }
            if (-1 < p_int_val_22[-0x3e]) {
              if (p_int_val_22[-0x3c] != 0) {
                p_int_val_22[-0x36] = p_int_val_22[-0x36] + -1;
              }
              coord_val_25 = p_int_val_22[-0x3e];
              coord_val_17 = p_int_val_22[-0x36];
              p_int_val_22[-1] = coord_val_17 * 0x18;
              *(int *)(*(int *)0xcc3e * 0x300 + coord_val_17 * 0x18 + -0x66a4) = coord_val_25;
              *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_22[-1] + -0x66a2) = p_int_val_22[-0x3d];
              *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_22[-1] + -0x6698) = p_int_val_22[-0x39];
              *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_22[-1] + -0x669c) = p_int_val_22[-0x38];
              p_int_val_4 = (int *)(p_int_val_22[-0x3e] * 0x80 + 0x7958 + p_int_val_22[-0x3d] * 2);
              *p_int_val_4 = *p_int_val_4 + 1;
              coord_val_25 = p_int_val_22[-0x3e];
              if ((coord_val_25 == *(int *)0xcc44) && (coord_val_25 = p_int_val_22[-0x3d], coord_val_25 == *(int *)0xcc46))
              {
                *(undefined2 *)0xa3d8 = 4;
              }
              return coord_val_25;
            }
            if (p_int_val_22[-0x37] == 0) {
              *(undefined2 *)0xa3d8 = 1;
              return coord_val_25;
            }
            if (p_int_val_22[-0x37] == 0) {
              *(undefined2 *)0xa3d8 = 1;
            }
          }
          coord_val_25 = coord_val_25 - p_int_val_22[-0x40];
          p_int_val_22[-0x3b] = coord_val_25;
          if (0 < coord_val_25) {
            p_int_val_22[-0x3b] = 1;
          }
          if (p_int_val_22[-0x3b] < 0) {
            p_int_val_22[-0x3b] = -1;
          }
          coord_val_25 = *(int *)(*(int *)0xcc3e * 0x300 + p_int_val_22[-0x36] * 0x18 + -0x66a2) -
                   p_int_val_22[-0x3f];
          p_int_val_22[-0x3a] = coord_val_25;
          if (0 < coord_val_25) {
            p_int_val_22[-0x3a] = 1;
          }
          if (p_int_val_22[-0x3a] < 0) {
            p_int_val_22[-0x3a] = -1;
          }
          saved_reg_bp = p_int_val_22[-0x36] * 0x18;
          coord_val_17 = *(int *)0xcc3e * 0x300;
          word_val_15 = 0x34b3;
        } while( true );
      case 1:
        do {
          p_int_val_20 = (int *)(p_int_val_22[-9] * 2 + 0x18be);
          if (*p_int_val_20 < p_int_val_22[-10]) {
            *p_int_val_20 = p_int_val_22[-10];
          }
          do {
            if (p_int_val_22[-9] == p_int_val_22[6]) {
              return p_int_val_22[-9];
            }
            if (-1 < p_int_val_22[-1]) {
              p_int_val_22[-10] = p_int_val_22[-10] + p_int_val_22[-4];
              word_val_23 = p_int_val_22[-7];
              p_uint_val_3 = (uint *)(p_int_val_22 + -2);
              word_val_14 = *p_uint_val_3;
              *p_uint_val_3 = *p_uint_val_3 - word_val_23;
              p_int_val_22[-1] = (p_int_val_22[-1] - ((int)word_val_23 >> 0xf)) - (uint)(word_val_14 < word_val_23);
            }
            p_int_val_22[-9] = p_int_val_22[-9] + p_int_val_22[-3];
            word_val_23 = p_int_val_22[-8];
            p_uint_val_3 = (uint *)(p_int_val_22 + -2);
            word_val_14 = *p_uint_val_3;
            *p_uint_val_3 = *p_uint_val_3 + word_val_23;
            p_int_val_22[-1] = p_int_val_22[-1] + ((int)word_val_23 >> 0xf) + (uint)CARRY2(word_val_14,word_val_23);
            coord_val_25 = p_int_val_22[-9];
          } while ((coord_val_25 < 0) || (799 < coord_val_25));
          p_int_val_20 = (int *)(coord_val_25 * 2 + 0x127e);
          if (p_int_val_22[-10] < *p_int_val_20) {
            *p_int_val_20 = p_int_val_22[-10];
          }
        } while( true );
      case 2:
        do {
          water_towers_0776();
          p_int_val_22[-8] = p_int_val_22[-6];
          p_int_val_22[-7] = p_int_val_22[-5];
          while( true ) {
            p_byte_val_2 = *(byte **)(p_int_val_22 + -0xe);
            p_int_val_22[-0xe] = p_int_val_22[-0xe] + 1;
            is_valid_10 = *p_byte_val_2;
            *(byte *)(p_int_val_22 + -0xc) = is_valid_10;
            if (is_valid_10 != 0xff) break;
            water_towers_0776();
LAB_a000_05cb:
            water_towers_071e();
            p_byte_val_2 = *(byte **)(p_int_val_22 + -0xe);
            p_int_val_22[-0xe] = p_int_val_22[-0xe] + 1;
            is_valid_10 = *p_byte_val_2;
            *(byte *)(p_int_val_22 + -0xc) = is_valid_10;
            if (is_valid_10 == 0xff) {
              return 0xff;
            }
            word_val_15 = (undefined2)((ulong)*(undefined4 *)(p_int_val_22 + -0x10) >> 0x10);
            p_byte_val_18 = (byte *)((int)*(undefined4 *)(p_int_val_22 + -0x10) + (uint)is_valid_10);
            is_valid_10 = *p_byte_val_18;
            is_valid_5 = *(byte *)((int)p_int_val_22 + -0x17);
            is_valid_27 = *(byte *)(p_int_val_22 + -0xb);
            p_int_val_22[-4] = (int)(char)is_valid_5;
            coord_val_25 = (int)((uint)is_valid_10 << (is_valid_5 & 0x1f)) >> (is_valid_27 & 0x1f);
            p_int_val_22[-8] = coord_val_25;
            p_int_val_22[-10] = coord_val_25;
            is_valid_10 = p_byte_val_18[1];
            p_int_val_22[-3] = (int)(char)is_valid_27;
            coord_val_25 = (int)((uint)is_valid_10 << ((byte)p_int_val_22[-4] & 0x1f)) >> ((byte)p_int_val_22[-3] & 0x1f)
            ;
            p_int_val_22[-7] = coord_val_25;
            p_int_val_22[-9] = coord_val_25;
          }
          word_val_15 = (undefined2)((ulong)*(undefined4 *)(p_int_val_22 + -0x10) >> 0x10);
          p_byte_val_18 = (byte *)((int)*(undefined4 *)(p_int_val_22 + -0x10) + (uint)is_valid_10);
          is_valid_10 = *p_byte_val_18;
          is_valid_5 = *(byte *)((int)p_int_val_22 + -0x17);
          is_valid_27 = *(byte *)(p_int_val_22 + -0xb);
          p_int_val_22[-2] = (int)(char)is_valid_5;
          p_int_val_22[-6] = (int)((uint)is_valid_10 << (is_valid_5 & 0x1f)) >> (is_valid_27 & 0x1f);
          is_valid_10 = p_byte_val_18[1];
          p_int_val_22[-1] = (int)(char)is_valid_27;
          p_int_val_22[-5] = (int)((uint)is_valid_10 << ((byte)p_int_val_22[-2] & 0x1f)) >>
                        ((byte)p_int_val_22[-1] & 0x1f);
        } while( true );
      case 3:
        goto LAB_a000_05cb;
      case 4:
        *(undefined2 *)0xd8fa = word_val_15;
        *(int *)0xd8f8 = coord_val_17;
        coord_val_17 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xd900 * 0x7c;
        coord_val_25 = *(int *)(coord_val_17 + 100);
        *(undefined2 *)0xd8fe = *(undefined2 *)(coord_val_17 + 0x66);
        *(int *)0xd8fc = coord_val_25;
        return coord_val_25;
      case 5:
        flightplan_2afe();
        pumping_rate = 0xa079;
        saved_reg_bp = 0x1696;
        word_val_15 = 0x15e7;
        long_accum_31 = func_0x00015f34();
        p_int_val_22[-0x41] = (int)((ulong)long_accum_31 >> 0x10);
        p_int_val_22[-0x42] = (int)long_accum_31;
        if (long_accum_31 == 0) {
          pumping_rate = 0xa07c;
          p_fuel_gauge = (undefined2 *)0x3;
          p_char_cursor_7 = (code *)swi(0x3f);
          char_code_30 = (*p_char_cursor_7)();
          p_int_val_22 = (int *)*p_int_val_22;
          p_char_cursor_1 = (char *)((int)p_int_val_22 + coord_val_25 + 0x6c4);
          *p_char_cursor_1 = *p_char_cursor_1 + char_code_30;
        }
        else {
          out(0x3ce,5);
          is_valid_10 = in(0x3cf);
          p_int_val_22[-0x46] = (uint)is_valid_10;
          p_int_val_22[-0x46] = p_int_val_22[-0x46] & 0xf7;
          out(0x3cf,(char)p_int_val_22[-0x46]);
          p_int_val_22[-0x47] = 0;
          while (p_int_val_22[-0x47] < 0x20) {
            p_int_val_22[-0x46] = (p_int_val_22[-0x47] + 0xe0) * 0x50 + 0x26;
            p_int_val_22[-0x45] = 0;
            while (p_int_val_22[-0x45] < 4) {
              coord_val_25 = p_int_val_22[-0x46];
              p_int_val_22[-0x48] = -0x6000;
              p_int_val_22[-0x49] = coord_val_25;
              out(0x3ce,4);
              out(0x3cf,(char)p_int_val_22[-0x45]);
              for (coord_val_25 = 0; coord_val_25 < 4; coord_val_25 = coord_val_25 + 1) {
                p_uint_val_8 = *(undefined1 **)(p_int_val_22 + -0x49);
                p_int_val_22[-0x49] = p_int_val_22[-0x49] + 1;
                *(undefined1 *)((int)p_int_val_22 + coord_val_25 + -0x80) = *p_uint_val_8;
              }
              target_fuel_qty = p_int_val_22[-0x41];
              pumping_rate = p_int_val_22[-0x42];
              p_fuel_gauge = (undefined2 *)0x1;
              word_val_15 = 0x1625;
              func_0x00016254();
              p_int_val_22[-0x45] = p_int_val_22[-0x45] + 1;
              saved_reg_bp = saved_reg_ss;
            }
            p_int_val_22[-0x47] = p_int_val_22[-0x47] + 1;
          }
          target_fuel_qty = p_int_val_22[-0x41];
          pumping_rate = p_int_val_22[-0x42];
          p_fuel_gauge = (undefined2 *)word_val_15;
          func_0x00015e76();
        }
        target_fuel_qty = 1;
        pumping_rate = 0x15e7;
        p_fuel_gauge = (undefined2 *)0x102;
        coord_val_17 = func_0x00018346();
        if (coord_val_17 != 0) {
          p_char_cursor_7 = (code *)swi(0x3f);
          coord_val_17 = (*p_char_cursor_7)();
          p_char_cursor_1 = (char *)(*p_int_val_22 + coord_val_25 + 0x6c4);
          *p_char_cursor_1 = *p_char_cursor_1 + (char)coord_val_17;
          *(undefined2 *)0xd7e = 0;
          return coord_val_17;
        }
        p_int_val_22[-0x44] = p_int_val_22[-0x44] + 1;
      default:
        if (p_int_val_22[-0x40] < p_int_val_22[-0x38]) {
          p_int_val_22[-0x40] = p_int_val_22[-0x40] + 1;
        }
        if (p_int_val_22[-0x38] < p_int_val_22[-0x40]) {
          p_int_val_22[-0x40] = p_int_val_22[-0x40] + -1;
        }
        if (p_int_val_22[-0x3f] < p_int_val_22[-0x37]) {
          p_int_val_22[-0x3f] = p_int_val_22[-0x3f] + 1;
        }
        if (p_int_val_22[-0x37] < p_int_val_22[-0x3f]) {
          p_int_val_22[-0x3f] = p_int_val_22[-0x3f] + -1;
        }
        while ((p_int_val_22[-0x40] == p_int_val_22[-0x38] && (p_int_val_22[-0x3f] == p_int_val_22[-0x37]))) {
          do {
            p_int_val_22[-0x41] = p_int_val_22[-0x41] + 1;
            coord_val_17 = p_int_val_22[-0x41];
            if (0x1f < coord_val_17) {
              *(undefined2 *)0xa3d8 = 5;
              return coord_val_17;
            }
            p_int_val_20 = (int *)(*(int *)0xcc3e * 0x300 + -0x66a8 + coord_val_17 * 0x18);
            coord_val_17 = *p_int_val_20;
            p_int_val_22[-0x38] = coord_val_17;
            p_int_val_22[-0x37] = p_int_val_20[1];
          } while (coord_val_17 < 0);
        }
        coord_val_17 = p_int_val_22[-0x41] * 0x18;
        word_val_15 = 0x34b3;
        word_val_26 = 0x34b3;
        p_byte_val_18 = (byte *)(*(int *)0xcc3e * 0x300 + -0x66a8);
code_r0x000afefc:
        p_byte_val_18 = p_byte_val_18 + coord_val_17;
        p_int_val_9 = p_int_val_22;
        break;
      case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    } while( true );
  default:
code_r0x000ac083:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 2:
  case 6:
    break;
  case 3:
code_r0x000a868b:
    p_char_cursor_7 = (code *)swi(0x3f);
    (*p_char_cursor_7)();
    char_code_28 = (char)((uint)p_byte_val_18 >> 8);
    is_valid_29 = SBORROW1(stack_arg_00008353,char_code_28);
    char_code_28 = stack_arg_00008353 - char_code_28;
    stack_arg_00008353 = char_code_28 - char_code_30;
    if (stack_arg_00008353 == 0 ||
        (is_valid_29 != SBORROW1(char_code_28,char_code_30)) != (char)stack_arg_00008353 < '\0') {
      *(int *)(word_val_23 + 0x375) = *(int *)(word_val_23 + 0x375) + 1;
    }
LAB_a000_88b9:
    if ((stack_word_82 & 0x82) == 0) {
      if ((stack_word_82 & 0x82) != 0) goto LAB_a000_8921;
      goto LAB_a000_89ee;
    }
    stack_word_6c = stack_word_78 - stack_word_7a;
    do {
      p_fuel_gauge = (undefined2 *)iRam000302c4;
      is_valid_10 = func_0x00012438();
      p_fuel_gauge = (undefined2 *)((int)stack_word_6c >> (is_valid_10 & 0x1f));
      is_valid_29 = (is_valid_10 & 0x1f) == 0;
      is_valid_10 = is_valid_29 * ((undefined1 *)0xfffb < &stack_ptr_0000) |
               !is_valid_29 * (((int)stack_word_6c >> (is_valid_10 & 0x1f) - 1 & 1U) != 0);
      p_char_cursor_7 = (code *)swi(0x3f);
      stack_word_6c = (uint)p_fuel_gauge;
      (*p_char_cursor_7)();
      stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_18 >> 8)) - is_valid_10;
      (&stack_ptr_0373)[word_val_23] = (&stack_ptr_0373)[word_val_23] + -0x17;
      p_char_cursor_7 = (code *)swi(0);
      (*p_char_cursor_7)();
LAB_a000_8921:
      stack_word_6c = stack_word_78;
      p_fuel_gauge = (undefined2 *)iRam000302c4;
      is_valid_10 = func_0x00012438();
      stack_word_6c = (int)stack_word_6c >> (is_valid_10 & 0x1f);
      is_valid_29 = false;
      if (*(int *)0xda8 == 0) {
        coord_val_17 = func_0x00012125();
        if (coord_val_17 != 0) {
          is_valid_29 = true;
        }
      }
      else {
        coord_val_17 = func_0x00012125();
        if (coord_val_17 != 0) {
          is_valid_29 = true;
        }
      }
      char_code_30 = '\0';
      if (is_valid_29) {
        p_fuel_gauge = (undefined2 *)stack_word_6c;
        p_char_cursor_7 = (code *)swi(0x3f);
        (*p_char_cursor_7)();
        stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_18 >> 8)) - char_code_30;
        word_val_32 = *(undefined4 *)0x46f6;
        p_byte_val_2 = p_byte_val_18 + word_val_23 + 0x375;
        *p_byte_val_2 = *p_byte_val_2 & 0xe9;
        if ((char)*p_byte_val_2 < '\x01') {
LAB_a000_89f7:
          stack_word_6c = stack_word_78 - stack_word_7a;
        }
        else {
          p_byte_val_18[coord_val_25 + -0x69ba] = (byte)word_val_32;
        }
        p_fuel_gauge = (undefined2 *)iRam000302c4;
        coord_val_25 = func_0x000124c5();
        p_byte_val_18 = (byte *)(stack_int_6a + -0x6210);
        stack_word_6c = (int)(stack_word_6c + coord_val_25) >> (*p_byte_val_18 & 0x1f);
        if (*(int *)0xda8 == 0) {
          func_0x00012125();
          func_0x00012125();
          func_0x00012125();
          func_0x00012125();
          func_0x00012125();
          func_0x00012125();
          func_0x00012125();
          func_0x00012125();
        }
        else {
          func_0x00012125();
          func_0x00012125();
        }
      }
      else {
LAB_a000_89ee:
        if ((stack_word_82 & 0xa0) != 0) goto LAB_a000_89f7;
      }
      char_code_30 = '\0';
      p_fuel_gauge = (undefined2 *)stack_word_6c;
      p_char_cursor_7 = (code *)swi(0x3f);
      word_val_14 = (*p_char_cursor_7)();
      stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_18 >> 8)) - char_code_30;
      word_val_14 = word_val_14 & 0xff8e;
      *(undefined1 *)0xf2a1 = 0;
      if ((((0 < (int)word_val_14) && ((int)word_val_14 < 0x1f)) && (0 < iRam000302c4)) &&
         (iRam000302c4 < 0x1f)) {
        stack_int_72 = 0;
        stack_int_74 = iRam000302c4 + -1;
        stack_int_70 = stack_int_74 * 0x20 + word_val_14 + -1;
        for (; char_code_30 = (char)((uint)p_byte_val_18 >> 8), stack_int_74 <= iRam000302c4 + 1;
            stack_int_74 = stack_int_74 + 1) {
          for (stack_int_76 = iRam000302c2 + -1; stack_int_76 <= iRam000302c2 + 1;
              stack_int_76 = stack_int_76 + 1) {
            p_byte_val_18 = (byte *)((int)*(undefined4 *)0xdbc + stack_int_70);
            if (((*p_byte_val_18 & 0x80) != 0) &&
               (p_byte_val_18 = (byte *)(stack_int_70 + 0x4f70), (*p_byte_val_18 & 0x60) != 0)) {
              stack_int_72 = stack_int_72 + 1;
            }
            stack_int_70 = stack_int_70 + 1;
          }
          stack_int_70 = stack_int_70 + 0x1d;
        }
        stack_word_6c = stack_int_72 * stack_word_7a;
        char_code_28 = '\0';
        p_char_cursor_7 = (code *)swi(0x3f);
        (*p_char_cursor_7)();
        stack_arg_00008353 = (stack_arg_00008353 - char_code_30) - char_code_28;
      }
      stack_int_6a = stack_int_6a + 1;
      iRam000302c2 = iRam000302c2 + 1;
      if (0x1f < iRam000302c2) {
        iRam000302c2 = 0;
        iRam000302c4 = iRam000302c4 + 1;
        if (0x1f < iRam000302c4) {
          iRam000302c4 = 0;
          return 1;
        }
      }
      coord_val_25 = func_0x00002300();
      if (coord_val_25 != 0) {
        return 0;
      }
      is_valid_10 = *(byte *)((int)*(undefined4 *)0xdbc + stack_int_6a);
      stack_word_6e = (uint)((is_valid_10 & 0x80) != 0);
      is_valid_5 = *(byte *)((int)*(undefined4 *)0xdc0 + stack_int_6a);
      stack_word_82 = is_valid_5 & 0x7f;
      stack_word_7a = (uint)*(char *)(iRam000302c4 * 0x20 + -0x47c8 + iRam000302c2);
      coord_val_25 = 0x24bd;
      stack_word_78 = (uint)*(byte *)(stack_int_6a + -0x6610);
      p_byte_val_18 = (byte *)0x0;
      stack_word_7c = 0;
      if ((((is_valid_5 & 8) == 0) || ((int)stack_word_7a < 6)) || (stack_word_6e == 0)) {
LAB_a000_8221:
        word_val_14 = stack_word_82;
        if ((is_valid_5 & 4) != 0) {
          stack_word_6c = stack_word_78 - stack_word_7a;
          word_val_23 = stack_word_82;
          goto code_r0x000a8233;
        }
LAB_a000_833f:
        word_val_23 = word_val_14;
        if ((is_valid_5 & 0x10) != 0) {
LAB_a000_8348:
          stack_word_6c = stack_word_78 + stack_word_7a;
          goto code_r0x000a8351;
        }
LAB_a000_84c2:
        word_val_13 = stack_word_78;
        word_val_23 = word_val_14;
        if ((is_valid_10 & 2) == 0) goto LAB_a000_862a;
code_r0x000a84cf:
        stack_word_6c = word_val_13 - stack_word_7a;
        is_valid_29 = false;
        if (*(int *)0xda8 == 0) {
          p_fuel_gauge = &stack_word_7c;
          coord_val_17 = func_0x00012125();
          if (coord_val_17 != 0) {
            is_valid_29 = true;
          }
        }
        else {
          p_fuel_gauge = &stack_word_7c;
          coord_val_17 = func_0x00012125();
          if (coord_val_17 != 0) {
            is_valid_29 = true;
          }
        }
        if (!is_valid_29) {
          stack_word_6c = stack_word_78 - stack_word_7a;
        }
        char_code_30 = !is_valid_29 && stack_word_78 < stack_word_7a;
        pumping_rate = stack_word_6c;
        p_fuel_gauge = (undefined2 *)stack_word_7c;
        p_char_cursor_7 = (code *)swi(0x3f);
        (*p_char_cursor_7)();
        stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_18 >> 8)) - char_code_30;
        p_byte_val_18[-0x44fd] = (byte)*(undefined4 *)0x468b;
        is_valid_29 = false;
        if (*(int *)0xda8 == 0) {
          stack_int_16 = -0x7a14;
          coord_val_17 = func_0x00012125();
          if (coord_val_17 != 0) {
            is_valid_29 = true;
          }
        }
        else {
          stack_int_16 = -0x7a49;
          coord_val_17 = func_0x00012125();
          if (coord_val_17 != 0) {
            is_valid_29 = true;
          }
        }
        char_code_30 = '\0';
        word_val_23 = word_val_14 + 1;
        if (!is_valid_29) goto LAB_a000_862a;
        p_fuel_gauge = (undefined2 *)stack_word_6c;
        p_char_cursor_7 = (code *)swi(0x3f);
        (*p_char_cursor_7)();
        stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_18 >> 8)) - char_code_30;
        p_byte_val_18[-0x61cf] = p_byte_val_18[-0x61cf] + 0x8b;
        word_val_23 = word_val_14 + 2;
code_r0x000a8636:
        is_valid_29 = false;
        if ((*(int *)0xda8 == 0) && (coord_val_17 = func_0x00012125(), coord_val_17 != 0)) {
          is_valid_29 = true;
        }
        char_code_30 = false;
        if (is_valid_29) {
          p_fuel_gauge = (undefined2 *)stack_word_6c;
          goto code_r0x000a868b;
        }
      }
      else {
        stack_word_6c = stack_word_78 + stack_word_7a;
        is_valid_29 = false;
        if (*(int *)0xda8 == 0) {
          coord_val_17 = func_0x00012125();
          if (coord_val_17 != 0) {
            is_valid_29 = true;
          }
        }
        else {
          coord_val_17 = func_0x00012125();
          if (coord_val_17 != 0) {
            is_valid_29 = true;
          }
        }
        char_code_30 = '\0';
        if (!is_valid_29) goto LAB_a000_8221;
        p_fuel_gauge = (undefined2 *)stack_word_6c;
        p_char_cursor_7 = (code *)swi(0x3f);
        (*p_char_cursor_7)();
        stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_18 >> 8)) - char_code_30;
        word_val_32 = *(undefined4 *)0x46f6;
        *(char *)(stack_word_82 + 0x375) = *(char *)(stack_word_82 + 0x375) + -0x17;
        word_val_23 = stack_word_82 + 2;
        p_byte_val_18[-0x44fd] = (byte)word_val_32;
code_r0x000a8233:
        if (*(int *)0xda8 == 0) {
          coord_val_17 = func_0x00012125();
          is_valid_29 = coord_val_17 != 0;
          coord_val_17 = func_0x00012125();
          if (coord_val_17 != 0) {
            is_valid_29 = true;
          }
        }
        else {
          coord_val_17 = func_0x00012125();
          is_valid_29 = coord_val_17 != 0;
          coord_val_17 = func_0x00012125();
          if (coord_val_17 != 0) {
            is_valid_29 = true;
          }
        }
        is_valid_27 = 0;
        word_val_14 = word_val_23;
        if (!is_valid_29) goto LAB_a000_833f;
        p_fuel_gauge = (undefined2 *)stack_word_6c;
        p_char_cursor_7 = (code *)swi(0x3f);
        (*p_char_cursor_7)();
        is_valid_21 = (byte)((uint)p_byte_val_18 >> 8);
        is_valid_29 = stack_arg_00008353 < is_valid_21;
        is_valid_21 = stack_arg_00008353 - is_valid_21;
        stack_arg_00008353 = is_valid_21 - is_valid_27;
        word_val_32 = *(undefined4 *)0x46f6;
        p_byte_val_2 = p_byte_val_18 + word_val_23 + 0x375;
        *p_byte_val_2 = (*p_byte_val_2 - 0x17) + (is_valid_29 || is_valid_21 < is_valid_27);
        if ((POPCOUNT(*p_byte_val_2) & 1U) != 0) goto LAB_a000_8348;
        word_val_23 = word_val_23 + 2;
        p_byte_val_18[-0x44fd] = (byte)word_val_32;
code_r0x000a8351:
        is_valid_29 = false;
        if (*(int *)0xda8 == 0) {
          coord_val_17 = func_0x00012125();
          if (coord_val_17 != 0) {
            is_valid_29 = true;
          }
        }
        else {
          coord_val_17 = func_0x00012125();
          if (coord_val_17 != 0) {
            is_valid_29 = true;
          }
        }
        if (!is_valid_29) {
          stack_word_6c = stack_word_7a;
        }
        p_fuel_gauge = (undefined2 *)stack_word_6c;
        char_code_30 = '\0';
        p_char_cursor_7 = (code *)swi(0x3f);
        (*p_char_cursor_7)();
        stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_18 >> 8)) - char_code_30;
        p_byte_val_18[-0x44fd] = (byte)*(undefined4 *)0x468b;
        if ((is_valid_10 & 4) != 0) {
          stack_word_6c = stack_word_6c * 3;
        }
        if ((is_valid_10 & 1) != 0) {
          stack_word_6c = stack_word_6c * 3;
        }
        is_valid_29 = false;
        if (*(int *)0xda8 == 0) {
          stack_int_16 = 0x11c2;
          stack_int_18 = -0x7b7c;
          coord_val_17 = func_0x00012125();
          if (coord_val_17 != 0) {
            is_valid_29 = true;
          }
        }
        else {
          stack_int_16 = 0x11c2;
          stack_int_18 = -0x7bb1;
          coord_val_17 = func_0x00012125();
          if (coord_val_17 != 0) {
            is_valid_29 = true;
          }
        }
        char_code_30 = '\0';
        word_val_14 = word_val_23;
        if (!is_valid_29) goto LAB_a000_84c2;
        p_fuel_gauge = (undefined2 *)stack_word_6c;
        p_char_cursor_7 = (code *)swi(0x3f);
        word_val_13 = (*p_char_cursor_7)();
        char_code_28 = (char)((uint)p_byte_val_18 >> 8);
        is_valid_29 = SBORROW1(stack_arg_00008353,char_code_28);
        char_code_28 = stack_arg_00008353 - char_code_28;
        stack_arg_00008353 = char_code_28 - char_code_30;
        if (stack_arg_00008353 != 0 &&
            (is_valid_29 != SBORROW1(char_code_28,char_code_30)) == (char)stack_arg_00008353 < '\0') {
          *(byte *)0x24c0 = *(byte *)0x24c0 ^ 0xe9;
          word_val_14 = pumping_rate;
          goto code_r0x000a84cf;
        }
        *(int *)(&stack_ptr_0373 + word_val_23) = *(int *)(&stack_ptr_0373 + word_val_23) + 1;
LAB_a000_862a:
        if ((is_valid_5 & 1) != 0) {
          stack_word_6c = stack_word_78;
          goto code_r0x000a8636;
        }
      }
      if ((is_valid_10 & 4) == 0) goto LAB_a000_88b9;
      stack_word_6c = stack_word_78;
      p_fuel_gauge = (undefined2 *)iRam000302c4;
      is_valid_10 = func_0x00012438();
      stack_word_6c = (int)stack_word_6c >> (is_valid_10 & 0x1f);
      if (*(int *)0xda8 == 0) {
        coord_val_17 = func_0x00012125();
        coord_val_19 = func_0x00012125();
        coord_val_11 = func_0x00012125();
        is_valid_29 = coord_val_11 != 0 || (coord_val_19 != 0 || coord_val_17 != 0);
        coord_val_17 = func_0x00012125();
        if (coord_val_17 != 0) {
          is_valid_29 = true;
        }
      }
      else {
        coord_val_17 = func_0x00012125();
        coord_val_19 = func_0x00012125();
        coord_val_11 = func_0x00012125();
        is_valid_29 = coord_val_11 != 0 || (coord_val_19 != 0 || coord_val_17 != 0);
        coord_val_17 = func_0x00012125();
        if (coord_val_17 != 0) {
          is_valid_29 = true;
        }
      }
      char_code_30 = '\0';
      if (!is_valid_29) goto LAB_a000_88b9;
      p_fuel_gauge = (undefined2 *)stack_word_6c;
      p_char_cursor_7 = (code *)swi(0x3f);
      (*p_char_cursor_7)();
      stack_arg_00008353 = (stack_arg_00008353 - (char)((uint)p_byte_val_18 >> 8)) - char_code_30;
      word_val_32 = *(undefined4 *)0x46f6;
      (&stack_ptr_5972)[word_val_23] = (&stack_ptr_5972)[word_val_23] + -0x75;
      word_val_23 = word_val_23 + 2;
      p_byte_val_18[-0x44fd] = (byte)word_val_32;
    } while( true );
  case 4:
    goto code_r0x000afefc;
  case 7:
code_r0x000af99a:
    is_valid_10 = (byte)word_val_15;
    p_int_val_22 = (int *)&stack_ptr_fffe;
    if (p_byte_val_18 != (byte *)0x0) goto code_r0x000af99c;
    goto code_r0x000af9f1;
  case 8:
code_r0x000aa506:
    p_byte_val_18[1] = p_byte_val_18[1] + 1;
    do {
      func_0x00007305();
      *(undefined2 *)0xd8e6 = *(undefined2 *)0xd8e4;
      do {
        *(int *)0xd8e4 = *(int *)0xd8e4 + 1;
        coord_val_25 = func_0x00002300();
        if ((coord_val_25 != 0) || (coord_val_25 = *(int *)0xd8e4, 0x1ff < coord_val_25)) {
          if (0x1ff < *(int *)0xd8e4) {
            func_0x00007305();
            *(undefined2 *)0xd8e4 = 0;
            *(undefined2 *)0xd8e6 = 0;
            *(int *)0xd8e2 = *(int *)0xd8e2 + 1;
            sa6_gainful_93cf();
            coord_val_25 = sa6_gainful_9ebf();
          }
          return coord_val_25;
        }
        coord_val_25 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xd904 * 0x7c;
        if ((*(int *)(coord_val_25 + 0x66) <= *(int *)0xd8fe) &&
           ((*(int *)(coord_val_25 + 0x66) < *(int *)0xd8fe ||
            (*(uint *)(coord_val_25 + 100) <= *(uint *)0xd8fc)))) {
          *(undefined2 *)(coord_val_25 + 0x7a) = *(undefined2 *)0xd8e4;
          coord_val_17 = *(int *)0xbc06 * 0x7c0 + -0x4218;
          coord_val_19 = coord_val_17 + *(int *)0xd904 * 0x7c;
          *(undefined2 *)0xd8e8 = *(undefined2 *)(coord_val_19 + 2);
          *(undefined2 *)0xd8ea = *(undefined2 *)(coord_val_19 + 4);
          coord_val_25 = *(int *)(coord_val_19 + 6);
          *(int *)0xd8ee = coord_val_25 >> 0xf;
          *(int *)0xd8ec = coord_val_25;
          coord_val_25 = *(int *)(coord_val_19 + 8);
          *(int *)0xd8f2 = coord_val_25 >> 0xf;
          *(int *)0xd8f0 = coord_val_25;
          word_val_15 = *(undefined2 *)(coord_val_19 + 100);
          *(undefined2 *)0xd8fe = *(undefined2 *)(coord_val_19 + 0x66);
          *(undefined2 *)0xd8fc = word_val_15;
          if (*(int *)0xd904 < *(int *)0xd902) {
            *(int *)0xd904 = *(int *)0xd904 + 1;
            coord_val_19 = coord_val_17 + *(int *)0xd904 * 0x7c;
            coord_val_17 = coord_val_17 + (*(int *)0xd904 + -1) * 0x7c;
            p_uint_val_3 = (uint *)(coord_val_17 + 100);
            stack_int_20 = *(uint *)(coord_val_19 + 100) - *p_uint_val_3;
            stack_int_1e = (*(int *)(coord_val_19 + 0x66) - *(int *)(coord_val_17 + 0x66)) -
                        (uint)(*(uint *)(coord_val_19 + 100) < *p_uint_val_3);
            word_val_14 = *(uint *)0xd8e8;
            word_val_23 = (int)word_val_14 >> 0xf;
            coord_val_25 = 0xe;
            do {
              is_valid_29 = (int)word_val_14 < 0;
              word_val_14 = word_val_14 * 2;
              word_val_23 = word_val_23 << 1 | (uint)is_valid_29;
              coord_val_25 = coord_val_25 + -1;
            } while (coord_val_25 != 0);
            word_val_12 = word_val_14 + *(uint *)0xd8ec;
            word_val_13 = *(uint *)(coord_val_19 + 2);
            word_val_16 = (int)word_val_13 >> 0xf;
            coord_val_25 = 0xe;
            do {
              is_valid_29 = (int)word_val_13 < 0;
              word_val_13 = word_val_13 * 2;
              word_val_16 = word_val_16 << 1 | (uint)is_valid_29;
              coord_val_25 = coord_val_25 + -1;
            } while (coord_val_25 != 0);
            word_val_6 = *(uint *)(coord_val_19 + 6);
            stack_int_1c = word_val_12 - (word_val_13 + word_val_6);
            stack_int_1a = ((word_val_23 + *(int *)0xd8ee + (uint)CARRY2(word_val_14,*(uint *)0xd8ec)) -
                        (word_val_16 + ((int)word_val_6 >> 0xf) + (uint)CARRY2(word_val_13,word_val_6))) -
                        (uint)(word_val_12 < word_val_13 + word_val_6);
            word_val_14 = *(uint *)0xd8ea;
            word_val_23 = (int)word_val_14 >> 0xf;
            coord_val_25 = 0xe;
            do {
              is_valid_29 = (int)word_val_14 < 0;
              word_val_14 = word_val_14 * 2;
              word_val_23 = word_val_23 << 1 | (uint)is_valid_29;
              coord_val_25 = coord_val_25 + -1;
            } while (coord_val_25 != 0);
            word_val_12 = word_val_14 - *(uint *)0xd8f0;
            word_val_13 = *(uint *)(coord_val_19 + 4);
            word_val_16 = (int)word_val_13 >> 0xf;
            coord_val_25 = 0xe;
            do {
              is_valid_29 = (int)word_val_13 < 0;
              word_val_13 = word_val_13 * 2;
              word_val_16 = word_val_16 << 1 | (uint)is_valid_29;
              coord_val_25 = coord_val_25 + -1;
            } while (coord_val_25 != 0);
            word_val_6 = *(uint *)(coord_val_19 + 8);
            stack_int_18 = word_val_12 - (word_val_13 - word_val_6);
            stack_int_16 = (((word_val_23 - *(int *)0xd8f2) - (uint)(word_val_14 < *(uint *)0xd8f0)) -
                        ((word_val_16 - ((int)word_val_6 >> 0xf)) - (uint)(word_val_13 < word_val_6))) -
                        (uint)(word_val_12 < word_val_13 - word_val_6);
            if ((stack_int_1e < 0) || ((stack_int_1e < 1 && (stack_int_20 == 0)))) {
              *(undefined2 *)0xd8f6 = 0;
              *(undefined2 *)0xd8f4 = 0;
              *(undefined2 *)0xd8fa = 0;
              *(undefined2 *)0xd8f8 = 0;
            }
            else {
              func_0x00019e2a();
              func_0x00019d84();
              map_view_07c3();
              func_0x00019e2a();
              func_0x00019d84();
              map_view_0663();
              ui_controls_2b91();
              word_val_32 = map_view_0077();
              *(undefined2 *)0xd8f6 = (int)((ulong)word_val_32 >> 0x10);
              *(undefined2 *)0xd8f4 = (int)word_val_32;
              func_0x00019e2a();
              func_0x00019d84();
              map_view_07c3();
              map_view_0663();
              ui_controls_2b91();
              word_val_32 = map_view_0077();
              *(undefined2 *)0xd8fa = (int)((ulong)word_val_32 >> 0x10);
              *(undefined2 *)0xd8f8 = (int)word_val_32;
            }
          }
          else {
            *(undefined2 *)0xd8f6 = 0;
            *(undefined2 *)0xd8f4 = 0;
            *(undefined2 *)0xd8fa = 0;
            *(undefined2 *)0xd8f8 = 0;
          }
        }
        word_val_14 = func_0x0000d020();
        if ((*(byte *)((int)*(undefined4 *)0xdbc + *(int *)0xd8ea * 0x20 + *(int *)0xd8e8) & 0x80)
            == 0) {
          *(undefined2 *)(*(int *)0xd8e4 * 2 + 0x279e) = 0;
        }
        else {
          *(undefined2 *)(*(int *)0xd8e4 * 2 + 0x279e) = 1;
        }
        p_uint_val_24 = (uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xd904 * 0x7c + -0x41a0);
        word_val_23 = *p_uint_val_24;
        coord_val_25 = (int)word_val_23 >> 0xf;
        if ((coord_val_25 <= (int)word_val_14 >> 0xf) && ((coord_val_25 < (int)word_val_14 >> 0xf || (word_val_23 < word_val_14))))
        {
          *p_uint_val_24 = word_val_14;
        }
        word_val_15 = ui_controls_101a();
        *(undefined2 *)(*(int *)0xd8e4 * 2 + 0x1f9e) = word_val_15;
        coord_val_25 = *(int *)0xd8f6;
        word_val_23 = *(uint *)0xd8f4;
        p_uint_val_3 = (uint *)0xd8ec;
        word_val_14 = *p_uint_val_3;
        *p_uint_val_3 = *p_uint_val_3 + word_val_23;
        *(int *)0xd8ee = *(int *)0xd8ee + coord_val_25 + (uint)CARRY2(word_val_14,word_val_23);
        coord_val_25 = *(int *)0xd8fa;
        word_val_23 = *(uint *)0xd8f8;
        p_uint_val_3 = (uint *)0xd8f0;
        word_val_14 = *p_uint_val_3;
        *p_uint_val_3 = *p_uint_val_3 + word_val_23;
        *(int *)0xd8f2 = *(int *)0xd8f2 + coord_val_25 + (uint)CARRY2(word_val_14,word_val_23);
        if ((*(int *)0xd8ee < 0) || ((*(int *)0xd8ee < 1 && (*(uint *)0xd8ec < 0x2000)))) {
          if ((0x7fff < *(uint *)0xd8ee) &&
             (((int)*(uint *)0xd8ee < -1 || (*(uint *)0xd8ec < 0xe000)))) {
            p_uint_val_3 = (uint *)0xd8ec;
            word_val_14 = *p_uint_val_3;
            *p_uint_val_3 = *p_uint_val_3 + 0x4000;
            *(int *)0xd8ee = *(int *)0xd8ee + (uint)(0xbfff < word_val_14);
            *(int *)0xd8e8 = *(int *)0xd8e8 + -1;
          }
        }
        else {
          p_uint_val_3 = (uint *)0xd8ec;
          word_val_14 = *p_uint_val_3;
          *p_uint_val_3 = *p_uint_val_3 + 0xc000;
          *(int *)0xd8ee = *(int *)0xd8ee - (uint)(word_val_14 < 0x4000);
          *(int *)0xd8e8 = *(int *)0xd8e8 + 1;
        }
        if ((*(int *)0xd8f2 < 0) || ((*(int *)0xd8f2 < 1 && (*(uint *)0xd8f0 < 0x2000)))) {
          if ((0x7fff < *(uint *)0xd8f2) &&
             (((int)*(uint *)0xd8f2 < -1 || (*(uint *)0xd8f0 < 0xe000)))) {
            p_uint_val_3 = (uint *)0xd8f0;
            word_val_14 = *p_uint_val_3;
            *p_uint_val_3 = *p_uint_val_3 + 0x4000;
            *(int *)0xd8f2 = *(int *)0xd8f2 + (uint)(0xbfff < word_val_14);
            *(int *)0xd8ea = *(int *)0xd8ea + 1;
          }
        }
        else {
          p_uint_val_3 = (uint *)0xd8f0;
          word_val_14 = *p_uint_val_3;
          *p_uint_val_3 = *p_uint_val_3 + 0xc000;
          *(int *)0xd8f2 = *(int *)0xd8f2 - (uint)(word_val_14 < 0x4000);
          *(int *)0xd8ea = *(int *)0xd8ea + -1;
        }
        func_0x00019e2a();
        func_0x00019d84();
        map_view_0506();
        ui_controls_2b91();
        word_val_32 = map_view_0077();
        *(undefined2 *)0xd8fe = (int)((ulong)word_val_32 >> 0x10);
        *(undefined2 *)0xd8fc = (int)word_val_32;
      } while (*(int *)0xd8e4 <= *(int *)0xd8e6 + 0x10);
    } while( true );
  }
  do {
    char_code_30 = (int)word_val_14 < 0;
    p_byte_val_18 = (byte *)(word_val_14 * 2);
    p_int_val_22 = (int *)&stack_ptr_fffe;
    p_int_val_9 = (int *)&stack_ptr_fffe;
    switch(word_val_14) {
    case 0:
      goto code_r0x000afefe;
    default:
      goto code_r0x000ac083;
    case 2:
    case 6:
      if (*(int *)(stack_int_116 * 0x50 + coord_val_17 * 8) < 0) {
        func_0x0000aa4e();
        func_0x00014149();
        func_0x00008849();
      }
      else {
        stack_int_26 = stack_int_114 * 8;
        stack_int_24 = stack_int_116 * 0x50;
        if (*(int *)(stack_int_24 + stack_int_26) < 1) {
          if (stack_word_118 == 0) {
            func_0x0000aa4e();
            func_0x00014149();
            func_0x0000873d();
          }
          else {
            func_0x0000aa4e();
            func_0x00014149();
            func_0x0000aa4e();
            stack_int_22 = stack_int_104 + -4;
            stack_int_20 = stack_int_106 + 4;
            stack_int_1e = stack_int_106 + -4;
            func_0x00013b0f();
            stack_int_1c = stack_int_104 + 4;
            func_0x00013b0f();
            func_0x00014074();
            func_0x00014074();
          }
        }
        else if ((stack_int_11a == 0) || (*(int *)(stack_int_24 + 0x230 + stack_int_26) != *(int *)0x5a58)) {
          target_damage_5d91();
        }
        else {
          target_damage_5d91();
        }
      }
      if (*(int *)(stack_int_116 * 0x50 + stack_int_114 * 8 + 2) < 0) {
        func_0x0000aa4e();
        func_0x00014149();
        func_0x00008849();
      }
      else {
        stack_int_1a = stack_int_114 * 8;
        stack_int_18 = stack_int_116 * 0x50;
        if (*(int *)(stack_int_18 + stack_int_1a + 2) < 1) {
          if (stack_word_118 == 0) {
            func_0x0000aa4e();
            func_0x00014149();
            func_0x0000873d();
          }
          else {
            func_0x0000aa4e();
            func_0x00014149();
            func_0x0000aa4e();
            stack_int_16 = stack_int_104 + -4;
            func_0x00013b0f();
            func_0x00013b0f();
            func_0x00014074();
            func_0x00014074();
          }
        }
        else if ((stack_int_11a == 0) || (*(int *)(stack_int_18 + stack_int_1a + 0x232) != *(int *)0x5a58)) {
          target_damage_5d91();
        }
        else {
          target_damage_5d91();
        }
      }
      do {
        do {
          stack_int_116 = stack_int_116 + 1;
          while (6 < stack_int_116) {
            do {
              stack_int_114 = stack_int_114 + 1;
              if (8 < stack_int_114) {
                return stack_int_114;
              }
              stack_int_104 = *(int *)0x8d90 * stack_int_114 + stack_int_10e + *(int *)0x8d92 + 8;
            } while ((stack_int_104 + 0x14 < 0x79) ||
                    (char_code_30 = SBORROW2(stack_int_104 + -0x14,arg_param_7), arg_param_7 < stack_int_104 + -0x14));
            p_char_cursor_7 = (code *)swi(0x3f);
            coord_val_17 = (*p_char_cursor_7)();
            p_char_cursor_7 = (code *)swi(4);
            if (char_code_30 == '\x01') {
              coord_val_17 = (*p_char_cursor_7)();
            }
            stack_int_11a = coord_val_17 + *(int *)0x45;
            stack_word_118 = (uint)(stack_int_11a == 0);
            stack_int_116 = 0;
          }
          stack_int_106 = *(int *)(stack_int_116 * 2 + -0x726a) + stack_int_110;
        } while ((stack_int_106 + 0x20 < 1) || (arg_param_6 < stack_int_106 + -0x20));
        coord_val_17 = stack_int_116 * 2;
        word_val_15 = 0x2151;
        word_val_26 = 0x2151;
        word_val_14 = *(uint *)(stack_int_114 * 0xe + 0x30 + coord_val_17);
      } while (8 < word_val_14);
      break;
    case 3:
      goto code_r0x000a868b;
    case 4:
      goto code_r0x000afefc;
    case 7:
      goto code_r0x000af99a;
    case 8:
      goto code_r0x000aa506;
    }
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Dispatch ground crew pylon weapon attachment and rearming (far export) (far at a000:15c4)
 *
 * Commands ground armorers to transport selected ordnance from munitions stockpile and hoist/attach weapons onto designated aircraft pylons.
 *
 * @param caller_context Caller execution segment context
 * @param p_loadout_plan Far pointer to requested weapons loadout plan
 * @return void
 */

void turnaround_dispatch_weapons_load(undefined2 caller_context,int *p_loadout_plan)

{
  int *p_int_val_1;
  int coord_val_2;
  int saved_reg_bp;
  int coord_val_3;
  int *p_int_val_4;
  undefined2 word_val_5;
  bool is_valid_6;
  
  coord_val_3 = saved_reg_bp + 1;
  if (*p_loadout_plan != 5) {
    return;
  }
  func_0x000022cd();
  word_val_5 = (undefined2)((ulong)p_loadout_plan >> 0x10);
  if (((int *)p_loadout_plan)[8] == iRam00036a70 && ((int *)p_loadout_plan)[7] == iRam00036a6e) {
    p_int_val_4 = (int *)0xcea;
    coord_val_2 = 5;
    is_valid_6 = true;
    do {
      if (coord_val_2 == 0) break;
      coord_val_2 = coord_val_2 + -1;
      p_int_val_1 = p_int_val_4;
      p_int_val_4 = p_int_val_4 + 1;
      is_valid_6 = iRam0003534e == *p_int_val_1;
    } while (!is_valid_6);
    if (is_valid_6) {
                    /* WARNING: Could not recover jumptable at 0x000a1613. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)p_int_val_4[4])(coord_val_3);
      return;
    }
    iRam0003534e = 0;
    turnaround_update_munitions_stockpile(0x19a);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Dispatch ground crew pylon weapon attachment and rearming (near implementation) (near at a000:15c5)
 *
 * Commands ground armorers to transport selected ordnance from munitions stockpile and hoist/attach weapons onto designated aircraft pylons.
 *
 * @param caller_context Caller execution segment context
 * @param p_loadout_plan Far pointer to requested weapons loadout plan
 * @return void
 */

void turnaround_dispatch_weapons_load_near(undefined2 caller_context,int *p_loadout_plan)

{
  int *p_int_val_1;
  int coord_val_2;
  int *p_int_val_3;
  undefined2 word_val_4;
  bool is_valid_5;
  
  if (*p_loadout_plan != 5) {
    return;
  }
  func_0x000022cd();
  word_val_4 = (undefined2)((ulong)p_loadout_plan >> 0x10);
  if (((int *)p_loadout_plan)[8] == iRam00036a70 && ((int *)p_loadout_plan)[7] == iRam00036a6e) {
    p_int_val_3 = (int *)0xcea;
    coord_val_2 = 5;
    is_valid_5 = true;
    do {
      if (coord_val_2 == 0) break;
      coord_val_2 = coord_val_2 + -1;
      p_int_val_1 = p_int_val_3;
      p_int_val_3 = p_int_val_3 + 1;
      is_valid_5 = iRam0003534e == *p_int_val_1;
    } while (!is_valid_5);
    if (is_valid_5) {
                    /* WARNING: Could not recover jumptable at 0x000a1613. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)p_int_val_3[4])();
      return;
    }
    iRam0003534e = 0;
    turnaround_update_munitions_stockpile(0x19a);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Check and decrement airfield munitions stockpile inventory (far export) (far at a000:164e)
 *
 * Verifies required weapon availability in airfield magazine, decrements stockpile inventory counts, and flags depleted ordnance types.
 *
 * @param void
 * @return void
 */

void turnaround_update_munitions_stockpile(void)

{
  int saved_reg_bp;
  undefined1 stack_word_buf_16 [20];
  int stack_int_2;
  
  stack_int_2 = saved_reg_bp + 1;
  flightplan_2afe();
  func_0x0000f7e2(0x1696,uRam00036a3e,uRam00036a40,0x1d,5,stack_word_buf_16);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Check and decrement airfield munitions stockpile inventory (near implementation) (near at a000:164f)
 *
 * Verifies required weapon availability in airfield magazine, decrements stockpile inventory counts, and flags depleted ordnance types.
 *
 * @param void
 * @return void
 */

void turnaround_update_munitions_stockpile_near(void)

{
  undefined1 stack_word_buf_16 [20];
  
  flightplan_2afe();
  func_0x0000f7e2(0x1696,uRam00036a3e,uRam00036a40,0x1d,5,stack_word_buf_16);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Advance turnaround countdown clock and verify readiness (far export) (far at a000:16ab)
 *
 * Decrements turnaround time countdown clock, updates servicing progress gauges, and verifies all ground tasks are complete before flight release.
 *
 * @param void
 * @return void
 */

void turnaround_advance_maintenance_clock(void)

{
  int saved_reg_bp;
  undefined1 stack_word_buf_66 [100];
  int stack_int_2;
  
  stack_int_2 = saved_reg_bp + 1;
  turnaround_simulate_fuel_bowser();
  ui_controls_0f78();
  ui_controls_101a(0x180f);
  flightplan_2afe(0x180f,stack_word_buf_66);
  func_0x0000f7e2(0x1696,uRam00036a3a,uRam00036a3c,0x1d,5,stack_word_buf_66);
  turnaround_update_munitions_stockpile(0xf40);
  ui_controls_101a(0xf40);
  flightplan_2afe(0x180f,stack_word_buf_66);
  func_0x0000f7e2(0x1696,uRam00036a4a,uRam00036a4c,0x1d,5,stack_word_buf_66);
  ui_controls_101a(0xf40);
  flightplan_2afe(0x180f,stack_word_buf_66);
  func_0x0000f7e2(0x1696,uRam00036a5a,uRam00036a5c,0x1d,5,stack_word_buf_66);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Advance turnaround countdown clock and verify readiness (near implementation) (near at a000:16ac)
 *
 * Decrements turnaround time countdown clock, updates servicing progress gauges, and verifies all ground tasks are complete before flight release.
 *
 * @param void
 * @return void
 */

void turnaround_advance_maintenance_clock_near(void)

{
  undefined1 stack_word_buf_66 [100];
  
  turnaround_simulate_fuel_bowser();
  ui_controls_0f78();
  ui_controls_101a(0x180f);
  flightplan_2afe(0x180f,stack_word_buf_66);
  func_0x0000f7e2(0x1696,uRam00036a3a,uRam00036a3c,0x1d,5,stack_word_buf_66);
  turnaround_update_munitions_stockpile(0xf40);
  ui_controls_101a(0xf40);
  flightplan_2afe(0x180f,stack_word_buf_66);
  func_0x0000f7e2(0x1696,uRam00036a4a,uRam00036a4c,0x1d,5,stack_word_buf_66);
  ui_controls_101a(0xf40);
  flightplan_2afe(0x180f,stack_word_buf_66);
  func_0x0000f7e2(0x1696,uRam00036a5a,uRam00036a5c,0x1d,5,stack_word_buf_66);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Finalize turnaround servicing and release aircraft to flightline (far export) (far at a000:17f2)
 *
 * Commits rearming/refueling state to mission database, records ground log entry, unhooks ground service equipment, and clears aircraft for sortie.
 *
 * @param void
 * @return undefined2
 */

undefined2 turnaround_finalize_and_release_flight(void)

{
  byte is_valid_1;
  uint word_val_2;
  int coord_val_3;
  undefined2 saved_reg_cs;
  undefined2 saved_reg_ds;
  
  if (iRam0003534c == 0) {
    word_val_2 = func_0x00018ce4();
    if ((word_val_2 & 0x40) == 0) {
      word_val_2 = func_0x00018ce4(0x18ce);
      if ((word_val_2 & 0x200) == 0) {
        word_val_2 = func_0x00018ce4(0x18ce);
        if ((word_val_2 & 0x1000) == 0) {
          word_val_2 = func_0x00018ce4(0x18ce);
          if ((word_val_2 & 0x800) != 0) {
            *(undefined2 *)0xa0c2 = 3;
          }
        }
        else {
          *(undefined2 *)0xa0c2 = 2;
        }
      }
      else {
        *(undefined2 *)0xa0c2 = 1;
      }
    }
    else {
      *(undefined2 *)0xa0c2 = 0;
    }
    word_val_2 = func_0x00018ce4(0x18ce);
    uRam00035350 = uRam00035350 + (word_val_2 & 0xff) & 0x1ff;
    if (*(int *)0xa0c2 < 2) {
      coord_val_3 = func_0x00018ce4(0x18ce);
      iRam0003534e = (coord_val_3 % 6) * 0x44;
    }
    else if (*(int *)0xa0c2 == 2) {
      word_val_2 = func_0x00018ce4(0x18ce);
      iRam0003534e = (word_val_2 & 1) * 0x44;
    }
    else {
      iRam0003534e = 0;
    }
    saved_reg_cs = 0x18ce;
    if (4 < *(int *)0xd750) {
      word_val_2 = func_0x00018ce4(0x18ce);
      iRam00021966 = (word_val_2 & 0xf) * 0x200 + 0x1000;
      uRam00021968 = 0;
      saved_reg_cs = 0x18ce;
      is_valid_1 = func_0x00018ce4(0x18ce);
      iRam0002196a = (uint)(is_valid_1 & 0xf) * 0x100 + 0x100;
    }
  }
  if (*(int *)0xa0c2 == 0) {
    cRam0002196d = '\0';
  }
  else {
    cRam0002196d = *(char *)0xa0c2 + -1;
  }
  uRam0002196c = *(int *)0xa0c2 != 0;
  iRam0003534c = 0;
  turnaround_advance_maintenance_clock(saved_reg_cs);
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Finalize turnaround servicing and release aircraft to flightline (near implementation) (near at a000:17f3)
 *
 * Commits rearming/refueling state to mission database, records ground log entry, unhooks ground service equipment, and clears aircraft for sortie.
 *
 * @param void
 * @return undefined2
 */

undefined2 turnaround_finalize_and_release_flight_near(void)

{
  byte is_valid_1;
  uint word_val_2;
  int coord_val_3;
  undefined2 saved_reg_cs;
  undefined2 saved_reg_ds;
  
  if (iRam0003534c == 0) {
    word_val_2 = func_0x00018ce4();
    if ((word_val_2 & 0x40) == 0) {
      word_val_2 = func_0x00018ce4(0x18ce);
      if ((word_val_2 & 0x200) == 0) {
        word_val_2 = func_0x00018ce4(0x18ce);
        if ((word_val_2 & 0x1000) == 0) {
          word_val_2 = func_0x00018ce4(0x18ce);
          if ((word_val_2 & 0x800) != 0) {
            *(undefined2 *)0xa0c2 = 3;
          }
        }
        else {
          *(undefined2 *)0xa0c2 = 2;
        }
      }
      else {
        *(undefined2 *)0xa0c2 = 1;
      }
    }
    else {
      *(undefined2 *)0xa0c2 = 0;
    }
    word_val_2 = func_0x00018ce4(0x18ce);
    uRam00035350 = uRam00035350 + (word_val_2 & 0xff) & 0x1ff;
    if (*(int *)0xa0c2 < 2) {
      coord_val_3 = func_0x00018ce4(0x18ce);
      iRam0003534e = (coord_val_3 % 6) * 0x44;
    }
    else if (*(int *)0xa0c2 == 2) {
      word_val_2 = func_0x00018ce4(0x18ce);
      iRam0003534e = (word_val_2 & 1) * 0x44;
    }
    else {
      iRam0003534e = 0;
    }
    saved_reg_cs = 0x18ce;
    if (4 < *(int *)0xd750) {
      word_val_2 = func_0x00018ce4(0x18ce);
      iRam00021966 = (word_val_2 & 0xf) * 0x200 + 0x1000;
      uRam00021968 = 0;
      saved_reg_cs = 0x18ce;
      is_valid_1 = func_0x00018ce4(0x18ce);
      iRam0002196a = (uint)(is_valid_1 & 0xf) * 0x100 + 0x100;
    }
  }
  if (*(int *)0xa0c2 == 0) {
    cRam0002196d = '\0';
  }
  else {
    cRam0002196d = *(char *)0xa0c2 + -1;
  }
  uRam0002196c = *(int *)0xa0c2 != 0;
  iRam0003534c = 0;
  turnaround_advance_maintenance_clock(saved_reg_cs);
  return 1;
}



// -------------------------------------------------------------
