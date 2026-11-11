// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: vga_driver.c
// Total Functions: 19
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

/**
 * @brief Invoke window control event callback function in main UI segment (far at 119a:0a18)
 *
 * Inspects window control record in register BX, extracts callback pointers at +0x3a/+0x3c, and calls callback in segment 0x119a.
 *
 * @param void
 * @return uint
 */

uint main_menu_invoke_control_callback(void)

{
  int idx_val_1;
  char reg_al;
  uint word_val_2;
  int *reg_bx;
  int saved_bp;
  int idx_val_3;
  undefined2 saved_es;
  undefined2 word_val_4;
  undefined2 saved_ss;
  undefined2 saved_ds;
  
  word_val_2 = (uint)(byte)(reg_al - 0x3c);
  if (*reg_bx != 0) {
    if (reg_bx[8] == 0 && reg_bx[7] == 0) {
      word_val_2 = 0;
    }
    else {
      word_val_4 = (undefined2)((ulong)*(undefined4 *)(reg_bx + 7) >> 0x10);
      idx_val_3 = (int)*(undefined4 *)(reg_bx + 7);
      idx_val_1 = *(int *)(idx_val_3 + 0x3c);
      word_val_2 = *(uint *)(idx_val_3 + 0x3a);
      if (idx_val_1 != 0 || word_val_2 != 0) {
        *(int *)(saved_bp + -0x9a) = idx_val_1;
        *(uint *)(saved_bp + -0x9c) = word_val_2;
        word_val_2 = (*(code *)*(undefined2 *)(saved_bp + -0x9c))(0x119a);
      }
    }
  }
  return word_val_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Generate 2D wavefront distance transform grid from territory boundary mask (near at c000:2002)
 *
 * Processes 32x32 territory mask from g_terrain_mask_primary, detects borders, and computes distance transform grid.
 *
 * @param void
 * @return void
 */

void vga_calc_frontline_distance_transform(void)

{
  int idx_val_1;
  undefined2 saved_ds;
  undefined4 local_word_1c;
  int local_int_18;
  int local_int_16;
  int local_int_14;
  
  func_0x00018942();
  local_word_1c = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
  local_int_14 = 0;
  do {
    if (0x1f < local_int_14) {
      local_int_18 = 1;
      while (local_int_18 != 0) {
        local_int_18 = 0;
        for (local_int_14 = 0; local_int_14 < 0x20; local_int_14 = local_int_14 + 1) {
          for (local_int_16 = 0; local_int_16 < 0x20; local_int_16 = local_int_16 + 1) {
            if ((0 < local_int_14) &&
               (*(char *)(local_int_14 * 0x20 + -0x47c8 + local_int_16) + 1 <
                (int)*(char *)((local_int_14 + -1) * 0x20 + -0x47c8 + local_int_16))) {
              *(char *)((local_int_14 + -1) * 0x20 + -0x47c8 + local_int_16) =
                   *(char *)(local_int_14 * 0x20 + -0x47c8 + local_int_16) + '\x01';
              local_int_18 = local_int_18 + 1;
            }
            if ((local_int_14 < 0x1f) &&
               (*(char *)(local_int_14 * 0x20 + -0x47c8 + local_int_16) + 1 <
                (int)*(char *)((local_int_14 + 1) * 0x20 + -0x47c8 + local_int_16))) {
              *(char *)((local_int_14 + 1) * 0x20 + -0x47c8 + local_int_16) =
                   *(char *)(local_int_14 * 0x20 + -0x47c8 + local_int_16) + '\x01';
              local_int_18 = local_int_18 + 1;
            }
            if (0 < local_int_16) {
              idx_val_1 = local_int_14 * 0x20 + -0x47c8;
              if (*(char *)(idx_val_1 + local_int_16) + 1 < (int)*(char *)(idx_val_1 + local_int_16 + -1)) {
                idx_val_1 = local_int_14 * 0x20 + -0x47c8;
                *(char *)(idx_val_1 + local_int_16 + -1) = *(char *)(idx_val_1 + local_int_16) + '\x01';
                local_int_18 = local_int_18 + 1;
              }
            }
            if (local_int_16 < 0x1f) {
              idx_val_1 = local_int_14 * 0x20 + -0x47c8;
              if (*(char *)(idx_val_1 + local_int_16) + 1 < (int)*(char *)(idx_val_1 + local_int_16 + 1)) {
                idx_val_1 = local_int_14 * 0x20 + -0x47c8;
                *(char *)(idx_val_1 + local_int_16 + 1) = *(char *)(idx_val_1 + local_int_16) + '\x01';
                local_int_18 = local_int_18 + 1;
              }
            }
          }
        }
      }
      return;
    }
    for (local_int_16 = 0; local_int_16 < 0x20; local_int_16 = local_int_16 + 1) {
      if (((local_int_14 < 1) || ((((byte *)local_word_1c)[-0x20] & 0x80) == (*local_word_1c & 0x80))) &&
         ((0x1e < local_int_14 || ((((byte *)local_word_1c)[0x20] & 0x80) == (*local_word_1c & 0x80))))) {
        if (0 < local_int_16) {
          if ((((byte *)local_word_1c)[-1] & 0x80) != (*local_word_1c & 0x80)) goto LAB_c000_20b5;
        }
        if (local_int_16 < 0x1f) {
          if ((((byte *)local_word_1c)[1] & 0x80) != (*local_word_1c & 0x80)) goto LAB_c000_20b5;
        }
      }
      else {
LAB_c000_20b5:
        *(undefined1 *)(local_int_14 * 0x20 + -0x47c8 + local_int_16) = 0;
      }
      local_word_1c = (byte *)CONCAT22(local_word_1c._2_2_,(byte *)local_word_1c + 1);
    }
    local_int_14 = local_int_14 + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate flightplan waypoint route geometry, turn arcs, and profile bounds (near at c000:3101)
 *
 * Computes leg headings, turn angles, climb/descent profiles, and raster scanline spans for route rendering.
 *
 * @param void
 * @return int *
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Instruction at (ram,0x000c1e91) overlaps instruction at (ram,0x000c1e90)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Switch with 1 destination removed at 0x000cce6a */
/* WARNING: Removing unreachable block (ram,0x000c382f) */

int * wp_calc_flightplan_route_geometry(void)

{
  undefined1 *p_word_buf_1;
  char *p_char_buf_2;
  uint *p_word_buf_3;
  byte *p_byte_buf_4;
  byte flag_b_5;
  code *p_char_buf_6;
  undefined2 *p_word_buf_7;
  undefined1 word_val_8;
  char byte_code_9;
  int *p_int_buf_10;
  int idx_val_11;
  int *p_int_buf_12;
  undefined2 word_val_13;
  undefined2 ret_dx;
  undefined2 ret_dx_sub0;
  undefined2 ret_dx_sub1;
  undefined2 ret_dx_sub2;
  undefined2 ret_dx_sub3;
  undefined2 ret_dx_sub4;
  undefined2 ret_dx_sub5;
  undefined2 ret_dx_sub6;
  undefined2 ret_dx_sub7;
  uint word_val_14;
  uint word_val_15;
  undefined2 ret_dx_sub8;
  undefined2 *p_word_buf_16;
  undefined2 word_val_17;
  undefined2 word_val_18;
  int idx_val_19;
  int idx_val_20;
  int idx_val_21;
  uint word_val_22;
  uint *p_word_buf_23;
  undefined1 *p_word_buf_24;
  undefined1 *p_word_buf_25;
  undefined1 *p_word_buf_26;
  undefined1 *p_word_buf_27;
  undefined2 *p_word_buf_28;
  undefined2 *p_word_buf_29;
  undefined2 *saved_bp;
  int *saved_si;
  int idx_val_30;
  undefined1 *saved_di;
  undefined2 caller_cs;
  undefined2 word_val_31;
  undefined2 saved_ss;
  undefined2 saved_ds;
  bool flag_b_32;
  byte flag_b_33;
  undefined1 word_val_34;
  bool flag_b_35;
  undefined4 word_val_36;
  int *p_int_buf_37;
  long long_val_38;
  int *stack_arg_16;
  undefined2 stack_arg_18;
  int stack_arg_24;
  
  if (0 < (int)saved_bp[-0x52]) {
    p_int_buf_10 = (int *)wp_sync_dialog_font_metrics();
    return p_int_buf_10;
  }
  if ((-1 < (int)saved_bp[-0x52]) && (3 < (uint)saved_bp[-0x53])) {
    p_int_buf_10 = (int *)wp_sync_dialog_font_metrics();
    return p_int_buf_10;
  }
  if (*(int *)(saved_bp[-0x53] * 10 + -0x4240) == 0) {
    p_int_buf_10 = (int *)wp_increment_iteration_and_recalc();
    return p_int_buf_10;
  }
  *(undefined2 *)0xbc06 = *(undefined2 *)(saved_bp[-0x53] * 10 + -0x423e);
  do {
    if (*(int *)(saved_bp[-0x53] * 10 + -0x423c) <= *(int *)0xbc06) {
      p_int_buf_10 = (int *)wp_increment_iteration_and_recalc();
      return p_int_buf_10;
    }
    saved_bp[-0x77] = 0x58;
    saved_bp[-0x76] = 0x41;
    if (0 < *(int *)(*(int *)0xbc06 * 2 + -0x262e)) {
      saved_bp[-0x6c] = 0;
      while ((int)saved_bp[-0x6c] <
             *(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
        idx_val_19 = saved_bp[-0x6c];
        saved_bp[-0x19] = idx_val_19 * 0x7c;
        p_int_buf_10 = (int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + idx_val_19 * 0x7c);
        if (*p_int_buf_10 == 3) {
          p_int_buf_10[0x31] = saved_bp[-0x77];
          word_val_17 = uRam000407a2;
          word_val_13 = uRam000407a0;
          word_val_15 = saved_bp[-0x19];
          idx_val_19 = *(int *)0xbc06 * 0x7c0 + -0x4218 + word_val_15;
          if ((*(int *)(idx_val_19 + 0x2a) != 6) && (word_val_14 = *(uint *)(idx_val_19 + 0x26), word_val_14 < 9)) {
            flag_b_32 = (int)word_val_14 < 0;
            p_word_buf_16 = (undefined2 *)(word_val_14 * 2);
            caller_cs = 0xc000;
            switch(word_val_14) {
            case 0:
              func_0x0000f7e2(0xc000,*p_word_buf_16);
              *(int *)0xd791 = *(int *)0xd791 + 1;
              p_int_buf_10 = (int *)wp_validate_route_timing_and_fuel();
              return p_int_buf_10;
            default:
              p_word_buf_29 = (undefined2 *)&stack0xfffe;
              byte_code_9 = '\x04';
              do {
                saved_bp = saved_bp + -1;
                p_word_buf_29 = p_word_buf_29 + -1;
                *p_word_buf_29 = *saved_bp;
                byte_code_9 = byte_code_9 + -1;
              } while ('\0' < byte_code_9);
              p_int_buf_37 = (int *)((int)((int)p_word_buf_16 + (int)saved_si) + -0x3b7d);
              *p_int_buf_37 = *p_int_buf_37 + 0x34b3;
              return (int *)(word_val_15 | 0x8b);
            case 2:
              saved_bp[-3] = 0x7ac;
              func_0x0000f40e(0xc000,5,word_val_13,word_val_17,0x3401);
              uRam000407b0 = func_0x0000f40e(0xf40,0x14,uRam000407a0,uRam000407a2,1,saved_bp[-3],
                                             saved_bp[-0x36]);
              uRam000407ac = func_0x0000f40e(0xf40,5,uRam000407a0);
              saved_bp[-0x36] = saved_bp[-0x36] + 0x2d;
              uRam0004081c = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,1);
              uRam00040820 = func_0x0000f40e(0xf40,0x14,uRam000407a0,uRam000407a2,1,saved_bp[-3],
                                             saved_bp[-0x36]);
              uRam00040824 = func_0x0000f40e(0xf40,5,uRam000407a0);
              word_val_17 = uRam000407a2;
              word_val_13 = uRam000407a0;
              saved_bp[-2] = saved_bp[-0x36] + -0xc;
              uRam00040828 = func_0x0000f40e(0xf40,0x13,word_val_13,word_val_17,1,0x8c);
              uRam0004082c = func_0x0000f40e(0xf40,0x13,uRam000407a0,uRam000407a2,1,0xa4);
              uRam00040830 = func_0x0000f40e(0xf40,0x13,uRam000407a0,uRam000407a2,1,0xbc);
              saved_bp[-0x36] = saved_bp[-0x36] + 0x2d;
              uRam000407b4 = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,1);
              uRam000407d4 = func_0x0000f40e(0xf40,0x14,uRam000407a0,uRam000407a2,1,saved_bp[-3],
                                             saved_bp[-0x36]);
              uRam000407b8 = func_0x0000f40e(0xf40,5,uRam000407a0);
              saved_bp[-0x38] = 0;
              while (idx_val_19 = saved_bp[-0x38], idx_val_19 < 5) {
                *(char *)(saved_bp + -0x35) = *(char *)(saved_bp + -0x38) + '0';
                *(undefined1 *)((int)saved_bp + -0x69) = 0;
                word_val_36 = func_0x0000f40e(0xf40,0x13,uRam000407a0,uRam000407a2,1,idx_val_19 * 0xd + 0x8c,
                                         saved_bp[-0x36] + -0xc,5,saved_bp + -0x35);
                idx_val_19 = saved_bp[-0x38];
                *(undefined2 *)(idx_val_19 * 4 + -0x4372) = (int)((ulong)word_val_36 >> 0x10);
                *(undefined2 *)(idx_val_19 * 4 + -0x4374) = (int)word_val_36;
                saved_bp[-0x38] = saved_bp[-0x38] + 1;
              }
              uRam000407d8 = func_0x0000f40e(0xf40,5,uRam000407a0);
              uRam000407d0 = func_0x0000f40e(0xf40,0x13,uRam000407a0,uRam000407a2,1,0x8c,
                                             saved_bp[-0x36] + -0xc,5,0xb72b);
              saved_bp[-0x36] = saved_bp[-0x36] + 0x2d;
              word_val_17 = uRam000407a2;
              word_val_13 = uRam000407a0;
              saved_bp[-1] = saved_bp[-0x37] + -0x14;
              uRam000407f4 = func_0x0000f40e(0xf40,5,word_val_13,word_val_17,1);
              uRam000407f8 = func_0x0000f40e(0xf40,0x14,uRam000407a0,uRam000407a2,1,saved_bp[-1],
                                             saved_bp[-0x36]);
              uRam00040804 = func_0x0000f40e(0xf40,5,uRam000407a0);
              uRam000407fc = func_0x0000f40e(0xf40,0x14,uRam000407a0,uRam000407a2,1,
                                             saved_bp[-0x37] + 0x32,saved_bp[-0x36]);
              uRam00040800 = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,1);
              saved_bp[-0x38] = 0;
              while (idx_val_19 = saved_bp[-0x38], idx_val_19 < 4) {
                *(char *)(saved_bp + -0x35) = *(char *)(saved_bp + -0x38) + '0';
                *(undefined1 *)((int)saved_bp + -0x69) = 0;
                word_val_36 = func_0x0000f40e(0xf40,0x13,uRam000407a0,uRam000407a2,1,idx_val_19 * 0xd + 0x8c,
                                         saved_bp[-0x36] + -0xc,5);
                idx_val_19 = saved_bp[-0x38];
                *(undefined2 *)(idx_val_19 * 4 + -0x4322) = (int)((ulong)word_val_36 >> 0x10);
                *(undefined2 *)(idx_val_19 * 4 + -0x4324) = (int)word_val_36;
                saved_bp[-0x38] = saved_bp[-0x38] + 1;
              }
              uRam00040808 = func_0x0000f40e(0xf40,5,uRam000407a0);
              saved_bp[-0x36] = 0x27;
              saved_bp[-0x37] = 0xf0;
              uRam000407a4 = func_0x0000f40e(0xf40,1);
              saved_bp[-0x37] = 0;
              saved_bp[-0x36] = 0x10;
              uRam000407dc = func_0x0000f40e(0xf40,0x18,uRam000407a0,uRam000407a2,2,6,0x81);
              uRam000407e4 = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,1,0xb,0x86);
              uRam000407e8 = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,1,0x4b,0x86);
              saved_si = (int *)0x16;
              saved_di = (undefined1 *)0x18;
              uRam000407e0 = func_0x0000f40e(0xf40,0x18,uRam000407a0,uRam000407a2,2,0x70,0x81);
              uRam000407ec = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,1,0x75,0x86);
              uRam000407f0 = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,1,0xb6,0x86);
              caller_cs = 0xf40;
              uRam00040834 = func_0x0000f40e(0xf40,5,uRam000407a4,1);
              stack_arg_18 = 0x3a;
              stack_arg_16 = (int *)0x17;
              break;
            case 4:
              goto switchD_c000_31f6_caseD_4;
            case 5:
              break;
            case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            case 7:
              LOCK();
              p_word_buf_1 = (undefined1 *)((int)saved_bp + (int)saved_si + -5);
              word_val_8 = *p_word_buf_1;
              *p_word_buf_1 = (char)p_word_buf_16;
              UNLOCK();
              p_char_buf_2 = (char *)(CONCAT11((char)((uint)p_word_buf_16 >> 8),word_val_8) + (int)saved_si);
              *p_char_buf_2 = *p_char_buf_2 + (char)word_val_15;
              func_0x0000f7e2(0xc000,(undefined2)uRam000407b4,uRam000407b4._2_2_,saved_si,9,
                              saved_bp[-0x253]);
              if (*(int *)0xbc06 < 6) {
                func_0x0000f7e2(0xf40,(undefined2)uRam000407d4,uRam000407d4._2_2_,saved_si,9,
                                saved_bp[-0x253]);
              }
              else {
                func_0x0000f7e2(0xf40,(undefined2)uRam000407d4,uRam000407d4._2_2_,saved_si,9,0);
              }
              flightplan_2afe(0xf40,saved_bp + -0x200);
              func_0x0000f7e2(0x1696,(undefined2)uRam000407d0,uRam000407d0._2_2_,0x1d,5,
                              saved_bp + -0x200);
              func_0x0000f7e2(0xf40,(undefined2)uRam000407d8,uRam000407d8._2_2_,0x1d,9,
                              saved_bp[-0x253]);
              p_word_buf_23 = (uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec);
              word_val_15 = *p_word_buf_23 >> 5;
              saved_bp[-5] = word_val_15;
              if ((word_val_15 & 1) == *(uint *)0xb628) {
                func_0x0000f7e2(0xf40,(undefined2)uRam000407b8,uRam000407b8._2_2_,0x1d,9,
                                saved_bp[-0x253]);
                if ((*(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec) >> 5 & 1)
                    == 0) {
                  saved_bp[-0x24d] = 0;
                  while ((int)saved_bp[-0x24d] < 5) {
                    idx_val_19 = saved_bp[-0x24d] * 4;
                    func_0x0000f7e2(0xf40,*(undefined2 *)(idx_val_19 + -0x4374),
                                    *(undefined2 *)(idx_val_19 + -0x4372),0x1d,9,saved_bp[-0x253]);
                    saved_bp[-0x24d] = saved_bp[-0x24d] + 1;
                  }
                }
                else {
                  func_0x0000f7e2(0xf40,(undefined2)uRam000407d0,uRam000407d0._2_2_,0x1d,9,
                                  saved_bp[-0x253]);
                }
              }
              else {
                *(uint *)0xb628 = saved_bp[-5] & 1;
                if ((*p_word_buf_23 >> 5 & 1) == 0) {
                  wp_info_render_altitude_panel_far(0xf40);
                }
                else {
                  wp_info_draw_profile_panel_far(0xf40);
                }
              }
              flightplan_2afe(0xf40,saved_bp + -0x200);
              func_0x0000f7e2(0x1696,uRam000407cc,uRam000407ce,0x1d,5,saved_bp + -0x1fe);
              *(undefined1 *)(saved_bp + -0x1fe) = 0;
              func_0x0000f7e2(0xf40,uRam000407c8,uRam000407ca,0x1d,5,(int)saved_bp + -0x3fd);
              *(undefined1 *)((int)saved_bp + -0x3fd) = 0;
              func_0x0000f7e2(0xf40,uRam000407c4,uRam000407c6,0x1d,5,saved_bp + -0x1ff);
              *(undefined1 *)(saved_bp + -0x1ff) = 0;
              func_0x0000f7e2(0xf40,uRam000407c0,uRam000407c2,0x1d,5,(int)saved_bp + -0x3ff);
              *(undefined1 *)((int)saved_bp + -0x3ff) = 0;
              func_0x0000f7e2(0xf40,uRam000407bc,uRam000407be,0x1d,5,saved_bp + -0x200);
              func_0x0000f7e2(0xf40,(undefined2)uRam000407f4,uRam000407f4._2_2_,0x1d,9,
                              saved_bp[-0x253]);
              if ((*(byte *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec) & 1) == 0) {
                idx_val_19 = *(int *)0xbc08;
                idx_val_11 = *(int *)0xbc06 * 0x7c0 + -0x4218;
                saved_bp[-2] = idx_val_11;
                saved_bp[-1] = 0x34b3;
                if (((*(uint *)(idx_val_11 + idx_val_19 * 0x7c + 0x2c) >> 2 & 1) == 0) &&
                   (*(int *)(saved_bp[-2] + (*(int *)0xbc08 + -1) * 0x7c) != 4)) {
                  func_0x0000f7e2(0xf40,(undefined2)uRam000407f8,uRam000407f8._2_2_,0x1d,9,
                                  saved_bp[-0x253]);
                  func_0x0000f7e2(0xf40,(undefined2)uRam00040804,uRam00040804._2_2_,0x1d,5,0xb887);
                  saved_bp[-0x256] = 1;
                }
                else {
                  func_0x0000f7e2(0xf40,(undefined2)uRam000407f8,uRam000407f8._2_2_,0x1d,9,0);
                  func_0x0000f7e2(0xf40,(undefined2)uRam00040804,uRam00040804._2_2_,0x1d,5,0xb881);
                  saved_bp[-0x256] = 0;
                }
              }
              else {
                func_0x0000f7e2(0xf40,(undefined2)uRam000407f8,uRam000407f8._2_2_,0x1d,9,
                                saved_bp[-0x253]);
                func_0x0000f7e2(0xf40,(undefined2)uRam00040804,uRam00040804._2_2_,0x1d,5,0xb87b);
                saved_bp[-0x256] = 1;
              }
              func_0x0000f7e2(0xf40,(undefined2)uRam000407fc,uRam000407fc._2_2_,0x1d,9,
                              saved_bp[-0x253]);
              func_0x0000f7e2(0xf40,(undefined2)uRam00040800,uRam00040800._2_2_,0x1d,9,
                              saved_bp[-0x253]);
              if (*(int *)0xb626 == 0) {
                flightplan_2afe(0xf40,saved_bp + -0x200);
              }
              else {
                word_val_13 = 0x7c0;
                idx_val_19 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
                if ((*(int *)(idx_val_19 + 0xc) < 0) ||
                   ((*(int *)(idx_val_19 + 0xc) < 1 && (*(uint *)(idx_val_19 + 10) < 0x8d01)))) {
                  word_val_17 = 0x7c0;
                  idx_val_11 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
                  word_val_36 = func_0x00019e2a(0xf40,0,0,0x8c00);
                  word_val_13 = 0x4189;
                  idx_val_19 = -0x1aa0;
                  func_0x00019ada(0x191d,(int)((ulong)word_val_36 >> 0x10),word_val_17,idx_val_11,(int)word_val_36);
                  ui_controls_25bb(0x191d);
                  word_val_36 = func_0x00019d84(0x191d);
                  saved_bp[-0xb] = (int)((ulong)word_val_36 >> 0x10);
                  saved_bp[-0xc] = (int)word_val_36;
                }
                else {
                  saved_bp[-0xc] = 0x8000;
                  saved_bp[-0xb] = 0x4473;
                }
                ui_controls_2b91();
                ui_controls_2797(0x191d,ret_dx_sub8,word_val_13,idx_val_19);
                word_val_36 = func_0x00019d84(0x191d);
                saved_bp[-0xb] = (int)((ulong)word_val_36 >> 0x10);
                saved_bp[-0xc] = (int)word_val_36;
                ui_controls_2c71(0x191d);
                func_0x00019d84(0x191d);
                map_view_0663(0x191d);
                ui_controls_2b91(0x191d);
                flightplan_2afe(0x191d,saved_bp + -0x200);
              }
              *(undefined1 *)(saved_bp + -0x1fe) = 0;
              saved_di = (undefined1 *)0x1d;
              func_0x0000f7e2(0x1696,uRam00040818,uRam0004081a,0x1d,5,(int)saved_bp + -0x3fd);
              *(undefined1 *)((int)saved_bp + -0x3fd) = 0;
              func_0x0000f7e2(0xf40,uRam00040814,uRam00040816,0x1d,5,saved_bp + -0x1ff);
              *(undefined1 *)(saved_bp + -0x1ff) = 0;
              func_0x0000f7e2(0xf40,uRam00040810,uRam00040812,0x1d,5,(int)saved_bp + -0x3ff);
              *(undefined1 *)((int)saved_bp + -0x3ff) = 0;
              func_0x0000f7e2(0xf40,uRam0004080c,uRam0004080e,0x1d,5,saved_bp + -0x200);
              func_0x0000f7e2(0xf40,(undefined2)uRam00040808,uRam00040808._2_2_,0x1d,9,
                              saved_bp[-0x253],0);
              idx_val_19 = *(int *)0xbc08;
              idx_val_11 = *(int *)0xbc06;
              saved_si = (int *)(idx_val_11 * 0x7c0 + -0x4218 + idx_val_19 * 0x7c);
              if (*saved_si != 3) {
                p_int_buf_10 = (int *)wp_sync_vga_palette_and_retrace();
                return p_int_buf_10;
              }
              func_0x0000f7e2(0xf40,(undefined2)uRam000407a4,uRam000407a4._2_2_,0x1d,9,1,0);
              p_int_buf_10 = (int *)(*(int *)0xbc08 * 0x7c);
              idx_val_20 = 0x7c0;
              word_val_15 = 0x34b3;
              word_val_13 = 0x34b3;
              word_val_14 = p_int_buf_10[*(int *)0xbc06 * 0x3e0 + -0x20f9];
              if (word_val_14 < 0xb) {
                flag_b_32 = (int)word_val_14 < 0;
                p_word_buf_23 = (uint *)(word_val_14 * 2);
                switch(word_val_14) {
                case 1:
                  stack_arg_18 = 0x2020;
                  func_0x00018942();
                  p_int_buf_10 = (int *)*(int *)0xdbc;
                  saved_bp[-0xc] = *(undefined2 *)0xdbe;
                  saved_bp[-0xd] = p_int_buf_10;
                  saved_bp[-9] = 0;
                  while ((int)saved_bp[-9] < 0x20) {
                    saved_bp[-10] = 0;
                    while (p_int_buf_10 = (int *)saved_bp[-10], (int)p_int_buf_10 < 0x20) {
                      idx_val_19 = saved_bp[-9];
                      if (((((0 < idx_val_19) &&
                            (p_byte_buf_4 = *(byte **)(saved_bp + -0xd),
                            (((byte *)p_byte_buf_4)[-0x20] & 0x80) != (*p_byte_buf_4 & 0x80))) ||
                           ((idx_val_19 < 0x1f &&
                            (p_byte_buf_4 = *(byte **)(saved_bp + -0xd),
                            (((byte *)p_byte_buf_4)[0x20] & 0x80) != (*p_byte_buf_4 & 0x80))))) ||
                          ((0 < (int)saved_bp[-10] &&
                           (p_byte_buf_4 = *(byte **)(saved_bp + -0xd),
                           (((byte *)p_byte_buf_4)[-1] & 0x80) != (*p_byte_buf_4 & 0x80))))) ||
                         (((int)saved_bp[-10] < 0x1f &&
                          (p_byte_buf_4 = *(byte **)(saved_bp + -0xd),
                          (((byte *)p_byte_buf_4)[1] & 0x80) != (*p_byte_buf_4 & 0x80))))) {
                        *(undefined1 *)(idx_val_19 * 0x20 + -0x47c8 + saved_bp[-10]) = 0;
                      }
                      saved_bp[-0xd] = saved_bp[-0xd] + 1;
                      saved_bp[-10] = saved_bp[-10] + 1;
                    }
                    saved_bp[-9] = saved_bp[-9] + 1;
                  }
                  saved_bp[-0xb] = 1;
                  while (saved_bp[-0xb] != 0) {
                    p_int_buf_10 = (int *)0x0;
                    saved_bp[-0xb] = 0;
                    saved_bp[-9] = 0;
                    while ((int)saved_bp[-9] < 0x20) {
                      saved_bp[-10] = 0;
                      while (p_int_buf_10 = (int *)saved_bp[-10], (int)p_int_buf_10 < 0x20) {
                        if ((0 < (int)saved_bp[-9]) &&
                           ((char)p_int_buf_10[saved_bp[-9] * 0x10 + -0x23e4] + 1 <
                            (int)*(char *)((saved_bp[-9] + -1) * 0x20 + -0x47c8 + saved_bp[-10]))) {
                          *(char *)((saved_bp[-9] + -1) * 0x20 + -0x47c8 + saved_bp[-10]) =
                               *(char *)(saved_bp[-9] * 0x20 + -0x47c8 + saved_bp[-10]) + '\x01';
                          saved_bp[-0xb] = saved_bp[-0xb] + 1;
                        }
                        if (((int)saved_bp[-9] < 0x1f) &&
                           (*(char *)(saved_bp[-9] * 0x20 + -0x47c8 + saved_bp[-10]) + 1 <
                            (int)*(char *)((saved_bp[-9] + 1) * 0x20 + -0x47c8 + saved_bp[-10]))) {
                          *(char *)((saved_bp[-9] + 1) * 0x20 + -0x47c8 + saved_bp[-10]) =
                               *(char *)(saved_bp[-9] * 0x20 + -0x47c8 + saved_bp[-10]) + '\x01';
                          saved_bp[-0xb] = saved_bp[-0xb] + 1;
                        }
                        idx_val_19 = saved_bp[-10];
                        if (0 < idx_val_19) {
                          idx_val_11 = saved_bp[-9] * 0x20 + -0x47c8;
                          saved_bp[-8] = idx_val_11;
                          saved_bp[-7] = 0x34b3;
                          if (*(char *)(idx_val_11 + idx_val_19) + 1 <
                              (int)*(char *)(saved_bp[-8] + saved_bp[-10] + -1)) {
                            idx_val_19 = saved_bp[-9] * 0x20 + -0x47c8;
                            saved_bp[-6] = idx_val_19;
                            saved_bp[-5] = 0x34b3;
                            *(char *)(saved_bp[-6] + saved_bp[-10] + -1) =
                                 *(char *)(idx_val_19 + saved_bp[-10]) + '\x01';
                            saved_bp[-0xb] = saved_bp[-0xb] + 1;
                          }
                        }
                        idx_val_19 = saved_bp[-10];
                        if (idx_val_19 < 0x1f) {
                          idx_val_11 = saved_bp[-9] * 0x20 + -0x47c8;
                          saved_bp[-4] = idx_val_11;
                          saved_bp[-3] = 0x34b3;
                          if (*(char *)(idx_val_11 + idx_val_19) + 1 <
                              (int)*(char *)(saved_bp[-4] + saved_bp[-10] + 1)) {
                            idx_val_19 = saved_bp[-9] * 0x20 + -0x47c8;
                            saved_bp[-2] = idx_val_19;
                            saved_bp[-1] = 0x34b3;
                            *(char *)(saved_bp[-2] + saved_bp[-10] + 1) =
                                 *(char *)(idx_val_19 + saved_bp[-10]) + '\x01';
                            saved_bp[-0xb] = saved_bp[-0xb] + 1;
                          }
                        }
                        saved_bp[-10] = saved_bp[-10] + 1;
                      }
                      saved_bp[-9] = saved_bp[-9] + 1;
                    }
                  }
                  return p_int_buf_10;
                case 2:
                  do {
                    saved_bp[-2] = *(undefined2 *)((int)p_word_buf_23 + stack_arg_24 + 0x32);
                    stack_arg_18 = 0xc2c3;
                    func_0x000073f1();
                    saved_bp[-1] = saved_bp[-1] + 1;
                    while (*(int *)((int)saved_si * 2 + -0x262e) <= (int)saved_bp[-1]) {
                      idx_val_19 = *(int *)((int)saved_si * 2 + -0x262e);
                      if ((0 < idx_val_19) && (*(int *)((int)saved_si * 2 + -0x260c) != 0)) {
                        idx_val_19 = *(int *)((int)saved_si * 0x7c0 + (idx_val_19 + -1) * 0x7c + -0x4208);
                        saved_bp[-1] = idx_val_19;
                        saved_bp[-2] = *(undefined2 *)(idx_val_19 * 0x74 + 0x2e);
                        stack_arg_18 = 0xc341;
                        func_0x000073f1();
                      }
                      saved_si = (int *)((int)saved_si + 1);
                      if (*(int *)0xda06 <= (int)saved_si) {
                        return saved_si;
                      }
                      saved_bp[-1] = 0;
                    }
                    stack_arg_24 = saved_bp[-1] * 0x7c;
                    p_word_buf_23 = (uint *)((int)saved_si * 0x7c0 + -0x4218);
                  } while( true );
                case 3:
                  out(0x34b3,p_int_buf_10);
                  *(undefined2 *)0xcc4c = 1;
                  *(undefined2 *)0xcaa = 1;
                  word_val_13 = (undefined2)((ulong)*(undefined4 *)(saved_bp + 3) >> 0x10);
                  idx_val_19 = (int)*(undefined4 *)(saved_bp + 3);
                  p_int_buf_10 = (int *)*(undefined2 *)(idx_val_19 + 0xe);
                  *(undefined2 *)0x18e = *(undefined2 *)(idx_val_19 + 0x10);
                  *(undefined2 *)0x18c = p_int_buf_10;
                  return p_int_buf_10;
                case 4:
switchD_c000_5ffa_caseD_4:
                  *(int *)0xcd8 = (int)p_int_buf_10;
                  func_0x0000eb25();
                  p_int_buf_10 = (int *)func_0x0000229a();
                  *(undefined2 *)0xcc4e = 1;
                  *(undefined2 *)0xcaa = 0;
                  return p_int_buf_10;
                case 5:
                  uRam0004078a = 0x34b3;
                  piRam00040788 = p_int_buf_10;
                  return p_int_buf_10;
                case 6:
                  wp_eval_weapon_delivery_profile();
                  if (((int)p_word_buf_23[1] < 1) && ((int)p_word_buf_23[1] < 0)) {
                    p_word_buf_23[1] = 0;
                    *p_word_buf_23 = 0;
                  }
                  else {
                    idx_val_19 = *(int *)0xbc08 * idx_val_20;
                    idx_val_20 = 0x7c0;
                    idx_val_19 = *(int *)0xbc06 * 0x7c0 + idx_val_19;
                    p_word_buf_23 = (uint *)(idx_val_19 + -0x4206);
                    if ((0 < *(int *)(idx_val_19 + -0x4204)) &&
                       ((1 < *(int *)(idx_val_19 + -0x4204) || (0x5180 < *p_word_buf_23)))) {
                      *(undefined2 *)(idx_val_19 + -0x4204) = 1;
                      *p_word_buf_23 = 0x5180;
                    }
                  }
                  p_char_buf_6 = (code *)swi(0x3f);
                  (*p_char_buf_6)();
                  word_val_15 = *p_word_buf_23;
                  flag_b_33 = (byte)((uint)p_word_buf_23 >> 8);
                  *(byte *)((int)saved_si + 0x7cb9) = *(byte *)((int)saved_si + 0x7cb9) | flag_b_33;
                  if (idx_val_20 != 2 && (byte)(flag_b_33 + (char)(word_val_15 * -0x5f >> 8)) == '\0')
                  goto code_r0x000c8020;
                  p_char_buf_6 = (code *)swi(0x3f);
                  (*p_char_buf_6)();
                  wp_info_eval_route_legs_far();
                  for (saved_di = (undefined1 *)0x0; (int)saved_di < 3; saved_di = saved_di + 1) {
code_r0x000c8020:
                    func_0x00007305();
                  }
                  p_int_buf_10 = (int *)func_0x000022cd();
                  return p_int_buf_10;
                case 7:
                  *(char *)0x578b = *(char *)0x578b + '\x01';
                  word_val_14 = CONCAT11((char)((uint)p_int_buf_10 >> 8) + *(char *)0x78b,(char)p_int_buf_10);
code_r0x000c012a:
                  *(uint *)0x18e = word_val_15;
                  *(uint *)0x18c = word_val_14;
                  *(int *)0xcc48 =
                       *(int *)((int)*(undefined4 *)p_word_buf_23 + 0x12) -
                       *(int *)((int)*(undefined4 *)(saved_bp + 3) + 2);
                  *(int *)0xcc4a =
                       *(int *)((int)*(undefined4 *)p_word_buf_23 + 0x14) -
                       *(int *)((int)*(undefined4 *)(saved_bp + 3) + 4);
                  word_val_15 = p_word_buf_23[1];
                  word_val_14 = *p_word_buf_23;
                  saved_bp[-5] = word_val_15;
                  saved_bp[-6] = word_val_14;
                  idx_val_19 = *(int *)(word_val_14 + 2);
                  if (*(int *)(word_val_14 + 4) != 0 || idx_val_19 != 0) {
                    saved_bp[-5] = *(int *)(word_val_14 + 4);
                    saved_bp[-6] = idx_val_19;
                  }
                  *(undefined2 *)0xb5fa = 0x8000;
                  word_val_13 = (undefined2)((ulong)*(undefined4 *)(saved_bp + -6) >> 0x10);
                  idx_val_19 = (int)*(undefined4 *)(saved_bp + -6);
                  *(int *)0xb602 = *(int *)(idx_val_19 + 0x16) - *(int *)(idx_val_19 + 0x12);
                  p_int_buf_10 = (int *)(*(int *)(idx_val_19 + 0x18) - *(int *)(idx_val_19 + 0x14));
                  *(int *)0xb604 = (int)p_int_buf_10;
                  *(undefined2 *)0xcc4e = 0;
                  *(undefined2 *)0xcaa = 1;
                  return p_int_buf_10;
                case 8:
                  flag_b_35 = false;
                  map_view_0403();
                  saved_bp[-8] = 0x34b3;
                  if (flag_b_32 || flag_b_35) {
                    func_0x0001a311();
                    ui_controls_2b91();
                    word_val_13 = saved_bp[-0x44];
                    func_0x0001a311();
                    ui_controls_2b91();
                    stack_arg_16 = (int *)ret_dx_sub1;
                    stack_arg_18 = word_val_13;
                    func_0x0001c1ab();
                    word_val_13 = saved_bp[-0x46];
                    func_0x0001a311();
                    ui_controls_2b91();
                    stack_arg_16 = (int *)ret_dx_sub2;
                    stack_arg_18 = word_val_13;
                    func_0x0001a311();
                    ui_controls_2b91();
                    func_0x0001c1ab();
                    ui_controls_25bb();
                    word_val_36 = func_0x00019d84();
                    idx_val_19 = saved_bp[3] * 0x7c0 + -0x4218 + saved_bp[4] * 0x7c;
                    *(undefined2 *)(idx_val_19 + 0x72) = (int)((ulong)word_val_36 >> 0x10);
                    *(undefined2 *)(idx_val_19 + 0x70) = (int)word_val_36;
                  }
                  else {
                    func_0x0001a311();
                    ui_controls_2b91();
                    word_val_13 = saved_bp[-0x44];
                    func_0x0001a311();
                    ui_controls_2b91();
                    stack_arg_16 = (int *)ret_dx;
                    stack_arg_18 = word_val_13;
                    func_0x0001c1ab();
                    word_val_13 = saved_bp[-0x46];
                    func_0x0001a311();
                    ui_controls_2b91();
                    stack_arg_16 = (int *)ret_dx_sub0;
                    stack_arg_18 = word_val_13;
                    func_0x0001a311();
                    ui_controls_2b91();
                    func_0x0001c1ab();
                    ui_controls_25bb();
                    word_val_36 = func_0x00019d84();
                    word_val_13 = saved_bp[-8];
                    idx_val_19 = saved_bp[-9];
                    *(undefined2 *)(idx_val_19 + 0x72) = (int)((ulong)word_val_36 >> 0x10);
                    *(undefined2 *)(idx_val_19 + 0x70) = (int)word_val_36;
                  }
                  word_val_13 = 0x7c0;
                  word_val_15 = saved_bp[3] * 0x7c0 + -0x4218 + saved_bp[4] * 0x7c;
                  flag_b_32 = 0xff8f < word_val_15;
                  word_val_15 = word_val_15 + 0x70;
                  flag_b_35 = (POPCOUNT(word_val_15 & 0xff) & 1U) == 0;
                  map_view_0403();
                  if ((flag_b_32) && (!flag_b_35)) {
                    saved_bp[-0x39] = word_val_15;
                    saved_bp[-0x38] = 0x34b3;
                    ui_controls_2b91();
                    stack_arg_16 = (int *)ret_dx_sub3;
                    stack_arg_18 = word_val_13;
                    func_0x00019760();
                    word_val_36 = func_0x00019d84();
                    p_word_buf_7 = *(undefined2 **)(saved_bp + -0x39);
                    ((undefined2 *)p_word_buf_7)[1] = (int)((ulong)word_val_36 >> 0x10);
                    *p_word_buf_7 = (int)word_val_36;
                  }
                  func_0x0001a311();
                  stack_arg_18 = 0x191d;
                  stack_arg_16 = (int *)0x177a;
                  ui_controls_2c71();
                  stack_arg_18 = 0x191d;
                  stack_arg_16 = (int *)0x177f;
                  word_val_36 = func_0x00019d84();
                  word_val_13 = (undefined2)((ulong)word_val_36 >> 0x10);
                  saved_bp[-5] = word_val_13;
                  saved_bp[-4] = (int)word_val_36;
                  map_view_07c3();
                  ui_controls_2b91();
                  stack_arg_16 = (int *)ret_dx_sub4;
                  stack_arg_18 = word_val_13;
                  ui_controls_2797();
                  word_val_36 = func_0x00019d84();
                  saved_bp[-100] = (int)((ulong)word_val_36 >> 0x10);
                  saved_bp[-0x65] = (int)word_val_36;
                  ui_controls_2c71();
                  func_0x00019d84();
                  word_val_36 = func_0x0001a311();
                  saved_bp[-100] = (int)((ulong)word_val_36 >> 0x10);
                  saved_bp[-0x65] = (int)word_val_36;
                  ui_controls_2c71();
                  func_0x00019d84();
                  word_val_36 = map_view_0506();
                  saved_bp[-100] = (int)((ulong)word_val_36 >> 0x10);
                  saved_bp[-0x65] = (int)word_val_36;
                  func_0x0001a311();
                  map_view_07c3();
                  ui_controls_2b91();
                  ui_controls_2797();
                  word_val_36 = func_0x00019d84();
                  saved_bp[-0x62] = (int)((ulong)word_val_36 >> 0x10);
                  saved_bp[-99] = (int)word_val_36;
                  ui_controls_2c71();
                  func_0x00019d84();
                  word_val_36 = func_0x0001a311();
                  saved_bp[-0x62] = (int)((ulong)word_val_36 >> 0x10);
                  saved_bp[-99] = (int)word_val_36;
                  ui_controls_2c71();
                  func_0x00019d84();
                  word_val_36 = map_view_0506();
                  saved_bp[-0x62] = (int)((ulong)word_val_36 >> 0x10);
                  saved_bp[-99] = (int)word_val_36;
                  ui_controls_2b91();
                  word_val_36 = map_view_0077();
                  idx_val_19 = saved_bp[3] * 0x7c0 + -0x4218 + saved_bp[4] * 0x7c;
                  *(undefined2 *)(idx_val_19 + 0x38) = (int)((ulong)word_val_36 >> 0x10);
                  *(undefined2 *)(idx_val_19 + 0x36) = (int)word_val_36;
                  saved_bp[-3] = idx_val_19;
                  ui_controls_2b91();
                  word_val_36 = map_view_0077();
                  idx_val_19 = saved_bp[-3];
                  *(undefined2 *)(idx_val_19 + 0x3c) = (int)((ulong)word_val_36 >> 0x10);
                  *(undefined2 *)(idx_val_19 + 0x3a) = (int)word_val_36;
                  func_0x0001a311();
                  ui_controls_2c71();
                  word_val_36 = func_0x00019d84();
                  saved_bp[-2] = (int)((ulong)word_val_36 >> 0x10);
                  saved_bp[-1] = (int)word_val_36;
                  map_view_07c3();
                  ui_controls_2b91();
                  ui_controls_2797();
                  word_val_36 = func_0x00019d84();
                  saved_bp[-0x46] = (int)((ulong)word_val_36 >> 0x10);
                  saved_bp[-0x47] = (int)word_val_36;
                  ui_controls_2c71();
                  func_0x00019d84();
                  word_val_36 = func_0x0001a311();
                  saved_bp[-0x46] = (int)((ulong)word_val_36 >> 0x10);
                  saved_bp[-0x47] = (int)word_val_36;
                  ui_controls_2c71();
                  func_0x00019d84();
                  word_val_36 = map_view_0506();
                  saved_bp[-0x46] = (int)((ulong)word_val_36 >> 0x10);
                  saved_bp[-0x47] = (int)word_val_36;
                  func_0x0001a311();
                  map_view_07c3();
                  ui_controls_2b91();
                  ui_controls_2797(0x191d);
                  word_val_36 = func_0x00019d84(0x191d);
                  saved_bp[-0x44] = (int)((ulong)word_val_36 >> 0x10);
                  saved_bp[-0x45] = (int)word_val_36;
                  ui_controls_2c71(0x191d);
                  func_0x00019d84(0x191d);
                  word_val_36 = func_0x0001a311(0x191d);
                  saved_bp[-0x44] = (int)((ulong)word_val_36 >> 0x10);
                  saved_bp[-0x45] = (int)word_val_36;
                  ui_controls_2c71(0x191d);
                  func_0x00019d84(0x191d);
                  word_val_36 = map_view_0506(0x191d);
                  saved_bp[-0x44] = (int)((ulong)word_val_36 >> 0x10);
                  saved_bp[-0x45] = (int)word_val_36;
                  ui_controls_2b91(0x191d);
                  word_val_36 = map_view_0077(0x191d);
                  idx_val_19 = saved_bp[-3];
                  *(undefined2 *)(idx_val_19 + 0x40) = (int)((ulong)word_val_36 >> 0x10);
                  *(undefined2 *)(idx_val_19 + 0x3e) = (int)word_val_36;
                  ui_controls_2b91(0x191d);
                  word_val_36 = map_view_0077(0x191d);
                  idx_val_19 = saved_bp[-3];
                  *(undefined2 *)(idx_val_19 + 0x44) = (int)((ulong)word_val_36 >> 0x10);
                  *(undefined2 *)(idx_val_19 + 0x42) = (int)word_val_36;
                  word_val_13 = saved_bp[-0x72];
                  word_val_17 = saved_bp[-0x73];
                  *(undefined2 *)(idx_val_19 + 0x76) = word_val_13;
                  *(undefined2 *)(idx_val_19 + 0x74) = word_val_17;
                  ui_controls_2c71(0x191d,word_val_13,word_val_17);
                  func_0x00019d84(0x191d);
                  map_view_0663(0x191d);
                  map_view_0506(0x191d);
                  ui_controls_2b91(0x191d);
                  word_val_36 = map_view_0077(0x191d);
                  idx_val_19 = saved_bp[-3];
                  *(undefined2 *)(idx_val_19 + 0x48) = (int)((ulong)word_val_36 >> 0x10);
                  *(undefined2 *)(idx_val_19 + 0x46) = (int)word_val_36;
                  p_word_buf_23 = (uint *)(idx_val_19 + 0x2c);
                  saved_bp[-0x37] = p_word_buf_23;
                  saved_bp[-0x36] = 0x34b3;
                  *p_word_buf_23 = *p_word_buf_23 & 0xffbf;
                  return (int *)0x1;
                case 9:
                  *(int *)0x872 = (int)p_int_buf_10;
                  p_char_buf_6 = (code *)swi(0x3f);
                  (*p_char_buf_6)();
                  *(undefined2 *)0xbc08 = saved_bp[-0x18];
                  p_char_buf_6 = (code *)swi(0x3f);
                  byte_code_9 = (*p_char_buf_6)();
                  saved_di = (undefined1 *)0x1e;
                  *(char *)(p_word_buf_23 + idx_val_19 * 0x3e + idx_val_11 * 0x3e0 + -0x210c) =
                       (char)p_word_buf_23[idx_val_19 * 0x3e + idx_val_11 * 0x3e0 + -0x210c] + byte_code_9;
                  p_char_buf_6 = (code *)swi(0x3f);
                  idx_val_19 = (*p_char_buf_6)();
                  saved_si = (int *)((int)saved_si + 1);
                  p_byte_buf_4 = (byte *)((int)saved_bp + (int)saved_si + 0xcdd);
                  *p_byte_buf_4 = *p_byte_buf_4 | (byte)p_word_buf_23;
                  p_int_buf_10 = (int *)**(int **)(saved_bp + 3);
                  if (p_int_buf_10 == (int *)0x3) goto LAB_c000_b852;
                  if (p_int_buf_10 != (int *)0x2) {
                    return p_int_buf_10;
                  }
                  goto LAB_c000_b88d;
                case 10:
                  return p_int_buf_10;
                }
              }
              else {
                if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 0) {
                  stack_arg_18 = (undefined2)uRam00040838;
                  stack_arg_16 = (int *)0xf40;
                  func_0x0000f7e2();
                }
                if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 6) {
                  stack_arg_18 = (undefined2)uRam0004083c;
                  stack_arg_16 = (int *)0xf40;
                  func_0x0000f7e2();
                }
                if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 4) {
                  stack_arg_18 = (undefined2)uRam00040840;
                  stack_arg_16 = (int *)0xf40;
                  func_0x0000f7e2();
                }
                if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 2) {
                  stack_arg_18 = (undefined2)uRam00040844;
                  stack_arg_16 = (int *)0xf40;
                  func_0x0000f7e2();
                }
                if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 8) {
                  stack_arg_18 = 0x1d;
                  stack_arg_16 = (int *)uRam00040848._2_2_;
                  func_0x0000f7e2();
                }
                if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 10) {
                  stack_arg_18 = (undefined2)uRam0004084c;
                  stack_arg_16 = (int *)0xf40;
                  func_0x0000f7e2();
                }
                if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 2) {
                  stack_arg_18 = 0x1d;
                  stack_arg_16 = (int *)uRam00040858._2_2_;
                  func_0x0000f7e2();
                  stack_arg_18 = (undefined2)uRam00040854;
                  stack_arg_16 = (int *)0xf40;
                  func_0x0000f7e2();
                }
                else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 4) {
                  stack_arg_18 = 0x1d;
                  stack_arg_16 = (int *)uRam00040858._2_2_;
                  func_0x0000f7e2();
                  stack_arg_18 = (undefined2)uRam00040854;
                  stack_arg_16 = (int *)0xf40;
                  func_0x0000f7e2();
                }
                else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 6) {
                  stack_arg_18 = 0x1d;
                  stack_arg_16 = (int *)uRam00040858._2_2_;
                  func_0x0000f7e2();
                  stack_arg_18 = (undefined2)uRam00040854;
                  stack_arg_16 = (int *)0xf40;
                  func_0x0000f7e2();
                }
                else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 0xc)
                {
                  stack_arg_18 = 0x1d;
                  stack_arg_16 = (int *)uRam00040858._2_2_;
                  func_0x0000f7e2();
                  stack_arg_18 = (undefined2)uRam00040854;
                  stack_arg_16 = (int *)0xf40;
                  func_0x0000f7e2();
                }
                else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 0xe)
                {
                  stack_arg_18 = 0x1d;
                  stack_arg_16 = (int *)uRam00040858._2_2_;
                  func_0x0000f7e2();
                  stack_arg_18 = (undefined2)uRam00040854;
                  stack_arg_16 = (int *)0xf40;
                  func_0x0000f7e2();
                }
                else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 10) {
                  stack_arg_18 = 0x1d;
                  stack_arg_16 = (int *)uRam00040858._2_2_;
                  func_0x0000f7e2();
                  stack_arg_18 = (undefined2)uRam00040854;
                  stack_arg_16 = (int *)0xf40;
                  func_0x0000f7e2();
                }
                else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 8) {
                  stack_arg_18 = 0x1d;
                  stack_arg_16 = (int *)uRam00040858._2_2_;
                  func_0x0000f7e2();
                  stack_arg_18 = (undefined2)uRam00040854;
                  stack_arg_16 = (int *)0xf40;
                  func_0x0000f7e2();
                }
                if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 6) {
                  stack_arg_18 = uRam0004085c._2_2_;
                  stack_arg_16 = (int *)(undefined2)uRam0004085c;
                  func_0x0000f7e2();
LAB_c000_678b:
                  if ((*(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f0) >> 3 & 7)
                      == 1) {
                    stack_arg_18 = (undefined2)uRam00040864;
                    stack_arg_16 = (int *)0xf40;
                    func_0x0000f7e2();
                  }
                  else {
                    stack_arg_18 = (undefined2)uRam00040864;
                    stack_arg_16 = (int *)0xf40;
                    func_0x0000f7e2();
                  }
                  stack_arg_18 = 0xf40;
                  stack_arg_16 = (int *)0x6840;
                  flightplan_2afe();
                  stack_arg_18 = uRam00040868._2_2_;
                  stack_arg_16 = (int *)(undefined2)uRam00040868;
                  func_0x0000f7e2();
                  stack_arg_18 = 0xf40;
                  stack_arg_16 = (int *)0x68ab;
                  flightplan_2afe();
                  stack_arg_18 = uRam0004086c._2_2_;
                  stack_arg_16 = (int *)(undefined2)uRam0004086c;
                  func_0x0000f7e2();
                  stack_arg_18 = uRam000407a0;
                  stack_arg_16 = (int *)0xf40;
                  func_0x0000f7e2();
                  stack_arg_18 = 0xf40;
                  stack_arg_16 = (int *)0x6976;
                  p_int_buf_10 = (int *)func_0x0000f7e2();
                  return p_int_buf_10;
                }
                if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 8) {
                  stack_arg_18 = uRam0004085c._2_2_;
                  stack_arg_16 = (int *)(undefined2)uRam0004085c;
                  func_0x0000f7e2();
                  goto LAB_c000_678b;
                }
                p_int_buf_10 = (int *)(*(int *)0xbc08 * 0x7c);
                idx_val_19 = 0x7c0;
                word_val_15 = p_int_buf_10[*(int *)0xbc06 * 0x3e0 + -0x20f9];
                if (10 < word_val_15) goto LAB_c000_678b;
                p_word_buf_24 = (undefined1 *)(word_val_15 * 2);
                word_val_8 = (undefined1)((uint)p_word_buf_24 >> 8);
                switch(word_val_15) {
                case 0:
                  break;
                case 1:
                  *(int *)(p_word_buf_24 + (int)saved_si) =
                       *(int *)(p_word_buf_24 + (int)saved_si) + (int)p_int_buf_10;
                  return p_int_buf_10;
                case 2:
                  p_int_buf_12 = (int *)(((uint)p_int_buf_10 | 0xb9) + 0xd300);
                  if (p_int_buf_12 != (int *)0x0) {
                    return p_int_buf_12;
                  }
                  if (*(char *)(((uint)p_int_buf_10 | 0xb9) + 0x1e70) == '\0') {
                    saved_bp[-3] = 1;
                    while (((int)saved_bp[-3] < 0xff &&
                           (*(char *)(*(int *)(saved_bp[-3] * 2 + -0x4d1e) + 0x5b70) != -1))) {
                      saved_bp[-3] = saved_bp[-3] + 1;
                    }
                    if (saved_bp[-3] == 0xff) {
                      return (int *)0x0;
                    }
                  }
                  else {
                    saved_bp[-3] = (uint)*(byte *)(saved_bp[5] + 0x4b70);
                  }
                  stack_arg_18 = 0xc000;
                  stack_arg_16 = (int *)0xfff7;
                  ui_controls_1b9e();
                  saved_bp[-4] = saved_bp[-3] + 1;
                  while ((int)saved_bp[-4] < 0x100) {
                    p_int_buf_37 = (int *)(saved_bp[-4] * 2 + -0x4d1e);
                    *p_int_buf_37 = *p_int_buf_37 + 8;
                    saved_bp[-4] = saved_bp[-4] + 1;
                  }
                  if ((*(byte *)((int)*(undefined4 *)0xdbc + saved_bp[6] * 0x20 + saved_bp[5]) &
                      0x80) != 0) {
                    *(byte *)(saved_bp + 4) = *(byte *)(saved_bp + 4) | 0x40;
                  }
                  idx_val_19 = *(int *)(saved_bp[-3] * 2 + -0x4d1e);
                  saved_bp[-1] = 0x24bd;
                  saved_bp[-2] = (undefined1 *)(idx_val_19 + 0x5b70);
                  *(undefined1 *)(idx_val_19 + 0x5b70) = *(undefined1 *)(saved_bp + 3);
                  *(undefined1 *)(idx_val_19 + 0x5b71) = *(undefined1 *)(saved_bp + 4);
                  *(undefined2 *)(idx_val_19 + 0x5b72) = saved_bp[7];
                  *(undefined2 *)(idx_val_19 + 0x5b74) = saved_bp[8];
                  *(undefined2 *)(idx_val_19 + 0x5b76) = saved_bp[9];
                  *(undefined1 *)(saved_bp[6] * 0x20 + saved_bp[5] + 0x4b70) =
                       *(undefined1 *)(saved_bp + -3);
                  iRam0001ff0a = iRam0001ff0a + 8;
                  return (int *)0x1;
                case 3:
                  iRam00034b4d = *saved_si;
                  func_0x00014074();
                  func_0x0000aa4e();
                  saved_bp[-0x11] = saved_bp[-0x1a] + 0xb;
                  func_0x00013b0f();
                  func_0x00014074();
                  func_0x0000aa4e();
                  saved_bp[-0x10] = saved_bp[-0x1a] + 0x22;
                  func_0x00013b0f();
                  func_0x0000aa4e();
                  saved_bp[-0xf] = saved_bp[-0x1a] + 0xc;
                  stack_arg_18 = 0x6ce;
                  ui_main_menu_2156();
                  stack_arg_18 = 0x6e9;
                  ui_main_menu_2156();
                  func_0x0000aa4e();
                  stack_arg_18 = 0x70f;
                  ui_main_menu_2156();
                  stack_arg_18 = 0x727;
                  ui_main_menu_2156();
                  func_0x0000aa4e();
                  idx_val_19 = saved_bp[-0x1a];
                  saved_bp[-0xe] = saved_bp[-0x19] + 8;
                  saved_bp[-0xd] = idx_val_19 + 7;
                  func_0x00013b0f();
                  saved_bp[-0xc] = saved_bp[-0x19] + 0xd;
                  func_0x00014074();
                  func_0x0000aa4e();
                  func_0x00013b0f();
                  stack_arg_18 = 0x7ae;
                  ui_main_menu_2156();
                  idx_val_19 = (int)((saved_bp[-0x18] - saved_bp[-0x1a]) - saved_bp[-0x1b]) / 2 +
                           saved_bp[-0x1a];
                  saved_bp[-0x1a] = idx_val_19;
                  word_val_13 = (undefined2)((ulong)*(undefined4 *)(saved_bp + 3) >> 0x10);
                  idx_val_11 = (int)*(undefined4 *)(saved_bp + 3);
                  if (((*(uint *)(idx_val_11 + 0x2c) >> 6 & 1) != 0) &&
                     (idx_val_19 < *(int *)(idx_val_11 + 0x12) + 0xf)) {
                    saved_bp[-0x1a] = saved_bp[-0x1a] + 0xf;
                  }
                  saved_bp[-0x19] = saved_bp[-0x19] + 4;
                  func_0x0000aa4e();
                  stack_arg_18 = 0xa36;
                  p_int_buf_10 = (int *)func_0x0000ab70();
                  return p_int_buf_10;
                case 4:
                  p_int_buf_10 = (int *)*(int *)0xbc06;
                  if ((*(int *)0xbc08 == 0) && (saved_si != (int *)0x1)) {
                    return p_int_buf_10;
                  }
                  if ((*(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec) & 0x100)
                      == 0) {
                    idx_val_19 = *(int *)0xbc06;
                    saved_bp[-0x34] = idx_val_19;
                    saved_bp[-0x33] = idx_val_19 + 1;
                  }
                  else {
                    saved_bp[-0x34] = *(undefined2 *)0xda04;
                    saved_bp[-0x33] = *(undefined2 *)0xda06;
                  }
                  *(undefined2 *)0xbc06 = saved_bp[-0x34];
                  word_val_13 = 0xc000;
                  while( true ) {
                    if ((int)saved_bp[-0x33] <= *(int *)0xbc06) {
                      *(int *)0xbc06 = (int)p_int_buf_10;
                      return p_int_buf_10;
                    }
                    if (*(int *)0xbc06 == 0) {
                      if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c) == 4) {
                        saved_bp[-0x3c] = 1;
                      }
                      else {
                        saved_bp[-0x3c] = 0;
                      }
                    }
                    if ((int)saved_si - 1U < 6) break;
                    stack_arg_16 = (int *)0xd1be;
                    stack_arg_18 = word_val_13;
                    flightplan_2afe();
                    p_char_buf_6 = (code *)swi(0x3f);
                    byte_code_9 = (*p_char_buf_6)();
                    saved_bp = (undefined2 *)*saved_bp;
                    p_char_buf_2 = (char *)((int)saved_bp + (int)p_int_buf_10 + 0x6c4);
                    *p_char_buf_2 = *p_char_buf_2 + byte_code_9;
                    *(int *)0xbc06 = *(int *)0xbc06 + 1;
                    word_val_13 = 0x1696;
                  }
                  idx_val_11 = ((int)saved_si - 1U) * 2;
                  idx_val_19 = *(int *)(idx_val_11 + 2) + *(int *)0xcc48;
                  idx_val_11 = *(int *)(idx_val_11 + 4) + *(int *)0xcc4a;
                  saved_bp[-2] = idx_val_19 + *(int *)0xb602;
                  saved_bp[-1] = idx_val_11 + *(int *)0xb604;
                  func_0x0000eb42();
                  *(undefined2 *)0xced6 = 0;
                  *(undefined2 *)0xced8 = 0;
                  *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
                  *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
                  func_0x0000aa4e();
                  *(undefined2 *)0xcd8 = 0x18;
                  if (*(int *)0xb5fa != -0x8000) {
                    func_0x00013b0f();
                    func_0x00013b0f();
                    func_0x00014074();
                    func_0x00014074();
                  }
                  func_0x00013b0f();
                  func_0x00013b0f();
                  func_0x00014074();
                  func_0x00014074();
                  *(int *)0xb5fa = idx_val_19;
                  *(int *)0xb5fc = idx_val_11;
                  *(undefined2 *)0xb5fe = saved_bp[-2];
                  *(undefined2 *)0xb600 = saved_bp[-1];
                  p_int_buf_10 = (int *)0x0;
                  goto switchD_c000_5ffa_caseD_4;
                case 5:
                  goto switchD_c000_6701_caseD_5;
                case 6:
                  p_word_buf_24 = (undefined1 *)CONCAT11(word_val_8,*p_word_buf_24);
                case 9:
                  do {
                    flag_b_33 = (byte)idx_val_19;
                    byte_code_9 = *(char *)((int)saved_bp + ((int)p_word_buf_24 << (flag_b_33 & 0x1f)) + -0x414 +
                                     (int)p_int_buf_10);
                    if (byte_code_9 != '\0') {
                      if ((0 < (int)saved_bp[-9]) &&
                         (*(char *)((int)saved_bp + (saved_bp[-9] + -1 << (flag_b_33 & 0x1f)) + -0x414
                                   + (int)p_int_buf_10) == '\0')) {
                        *(char *)((int)saved_bp + (saved_bp[-9] + -1 << (flag_b_33 & 0x1f)) + -0x414 +
                                 (int)p_int_buf_10) = byte_code_9;
                      }
                      idx_val_19 = saved_bp[-9];
                      if ((idx_val_19 < 0x1f) &&
                         (*(char *)((int)saved_bp +
                                   saved_bp[-10] + (idx_val_19 + 1 << (flag_b_33 & 0x1f)) + -0x414) == '\0'
                         )) {
                        *(undefined1 *)
                         ((int)saved_bp + saved_bp[-10] + (idx_val_19 + 1) * 0x20 + -0x414) =
                             *(undefined1 *)((int)saved_bp + saved_bp[-10] + idx_val_19 * 0x20 + -0x414)
                        ;
                      }
                      if ((0 < (int)saved_bp[-10]) &&
                         (*(char *)((int)saved_bp + saved_bp[-10] + -0x415 + saved_bp[-9] * 0x20) ==
                          '\0')) {
                        idx_val_19 = saved_bp[-9];
                        saved_bp[-2] = saved_bp + idx_val_19 * 0x10 + -0x20a;
                        *(undefined1 *)(saved_bp[-2] + saved_bp[-10] + -1) =
                             *(undefined1 *)
                              ((int)(saved_bp + idx_val_19 * 0x10 + -0x20a) + saved_bp[-10]);
                      }
                      if (((int)saved_bp[-10] < 0x1f) &&
                         (*(char *)((int)saved_bp + saved_bp[-10] + -0x413 + saved_bp[-9] * 0x20) ==
                          '\0')) {
                        idx_val_19 = saved_bp[-9];
                        saved_bp[-1] = saved_bp + idx_val_19 * 0x10 + -0x20a;
                        *(undefined1 *)(saved_bp[-1] + saved_bp[-10] + 1) =
                             *(undefined1 *)
                              ((int)(saved_bp + idx_val_19 * 0x10 + -0x20a) + saved_bp[-10]);
                      }
                    }
                    saved_bp[-10] = saved_bp[-10] + 1;
                    while (p_int_buf_10 = (int *)saved_bp[-10], 0x1f < (int)p_int_buf_10) {
                      saved_bp[-9] = saved_bp[-9] + 1;
                      if (0x1f < (int)saved_bp[-9]) {
                        word_val_13 = *(undefined2 *)0xdbc;
                        saved_bp[-0x20d] = *(undefined2 *)0xdbe;
                        saved_bp[-0x20e] = word_val_13;
                        word_val_13 = *(undefined2 *)0xdc0;
                        saved_bp[-0x20b] = *(undefined2 *)0xdc2;
                        saved_bp[-0x20c] = word_val_13;
                        saved_bp[-9] = 0;
                        while ((int)saved_bp[-9] < 0x20) {
                          saved_bp[-10] = 0;
                          while ((int)saved_bp[-10] < 0x20) {
                            if (*(char *)((int)saved_bp +
                                         saved_bp[-10] + saved_bp[-9] * 0x20 + -0x414) == '\x02') {
                              **(byte **)(saved_bp + -0x20e) = **(byte **)(saved_bp + -0x20e) | 0x80
                              ;
                              **(byte **)(saved_bp + -0x20c) = **(byte **)(saved_bp + -0x20c) | 0x80
                              ;
                            }
                            saved_bp[-0x20e] = saved_bp[-0x20e] + 1;
                            saved_bp[-0x20c] = saved_bp[-0x20c] + 1;
                            saved_bp[-10] = saved_bp[-10] + 1;
                          }
                          saved_bp[-9] = saved_bp[-9] + 1;
                        }
                        p_int_buf_10 = (int *)vga_calc_frontline_distance_transform();
                        return p_int_buf_10;
                      }
                      saved_bp[-10] = 0;
                    }
                    p_word_buf_24 = (undefined1 *)saved_bp[-9];
                    idx_val_19 = 5;
                  } while( true );
                case 7:
                  do {
                    saved_bp[-1] = 0x34b3;
                    func_0x000073f1();
                    word_val_13 = saved_bp[-1];
                    idx_val_19 = saved_bp[-2];
                    saved_bp[-0xb] = *(undefined2 *)(idx_val_19 + 0x36);
                    saved_bp[-10] = *(undefined2 *)(idx_val_19 + 0x3a);
                    func_0x000073f1();
                    if (*(int *)saved_bp[-2] == 4) {
                      func_0x000073f1();
                    }
                    saved_bp[-4] = saved_bp[-4] + 1;
                    while (*(int *)(saved_bp[-3] * 2 + -0x262e) <= (int)saved_bp[-4]) {
                      idx_val_19 = *(int *)(saved_bp[-3] * 2 + -0x262e);
                      if ((0 < idx_val_19) && (*(int *)(saved_bp[-3] * 2 + -0x260c) != 0)) {
                        idx_val_19 = *(int *)(saved_bp[-3] * 0x7c0 + (idx_val_19 + -1) * 0x7c + -0x4208);
                        saved_bp[-4] = idx_val_19;
                        idx_val_19 = idx_val_19 * 0x74;
                        saved_bp[-6] = *(undefined2 *)(idx_val_19 + 0x2a);
                        saved_bp[-5] = *(undefined2 *)(idx_val_19 + 0x2e);
                        func_0x000073f1();
                        if (saved_bp[-0xc] != 0) {
                          func_0x000073f1();
                        }
                        idx_val_19 = saved_bp[-3] * 0x7c0 + -0x4218 + saved_bp[-4] * 0x7c;
                        saved_bp[-0xb] = *(undefined2 *)(idx_val_19 + 0x36);
                        saved_bp[-10] = *(undefined2 *)(idx_val_19 + 0x3a);
                        func_0x000073f1();
                      }
                      saved_bp[-3] = saved_bp[-3] + 1;
                      if (*(int *)0xda06 <= (int)saved_bp[-3]) {
                        return (int *)saved_bp[-3];
                      }
                      saved_bp[-4] = 0;
                    }
                    idx_val_19 = saved_bp[-3] * 0x7c0 + -0x4218 + saved_bp[-4] * 0x7c;
                    saved_bp[-6] = *(undefined2 *)(idx_val_19 + 0x2e);
                    saved_bp[-5] = *(undefined2 *)(idx_val_19 + 0x32);
                    if (saved_bp[-4] == *(int *)0xbc08) {
                      func_0x000073f1();
                    }
                    else {
                      func_0x000073f1();
                    }
                    if (saved_bp[-0xc] != 0) {
                      func_0x000073f1();
                    }
                    saved_bp[-0xc] = 1;
                    idx_val_19 = saved_bp[-3] * 0x7c0 + -0x4218 + saved_bp[-4] * 0x7c;
                    saved_bp[-0xb] = *(undefined2 *)(idx_val_19 + 0x3e);
                    saved_bp[-10] = *(undefined2 *)(idx_val_19 + 0x42);
                    saved_bp[-9] = *(undefined2 *)(idx_val_19 + 0x46);
                    saved_bp[-2] = idx_val_19;
                  } while( true );
                case 8:
                  idx_val_19 = CONCAT11(word_val_8,(char)p_word_buf_24 + '\a');
                  p_byte_buf_4 = (byte *)(idx_val_19 + 0x1d);
                  flag_b_33 = *p_byte_buf_4;
                  *p_byte_buf_4 = *p_byte_buf_4 + 0x34;
                  p_byte_buf_4 = (byte *)((int)saved_si + idx_val_19 + 0x51);
                  flag_b_5 = *p_byte_buf_4;
                  *p_byte_buf_4 = flag_b_5 << 2 | (byte)(CONCAT11(0xcb < flag_b_33,flag_b_5) >> 7);
                  stack_arg_18 = 0xc000;
                  stack_arg_16 = (int *)0xc737;
                  p_int_buf_10 = (int *)func_0x0000caa8();
                  return p_int_buf_10;
                case 10:
                  stack_arg_18 = 0x114;
                  func_0x0000f7e2();
                  *(undefined2 *)0xcc4c = 0;
                  word_val_13 = saved_bp[-2];
                  p_word_buf_23 = (uint *)saved_bp[-1];
                  word_val_15 = p_word_buf_23[1];
                  word_val_14 = *p_word_buf_23;
                  goto code_r0x000c012a;
                }
LAB_c000_b852:
                if ((int)saved_bp[-0x18] < 0) {
                  return (int *)0x0;
                }
                stack_arg_18 = uRam000407a2;
                stack_arg_16 = (int *)uRam000407a0;
                func_0x0000f7e2();
                flag_b_33 = (undefined1 *)0xfff1 < &stack0x0016;
                p_char_buf_6 = (code *)swi(0x3f);
                (*p_char_buf_6)();
                saved_bp = (undefined2 *)((int)saved_bp + ((1 - idx_val_19) - (uint)flag_b_33));
                p_byte_buf_4 = (byte *)((int)saved_bp + (int)saved_si);
                *p_byte_buf_4 = *p_byte_buf_4 << 1 | (char)*p_byte_buf_4 < '\0';
LAB_c000_b88d:
                if (0 < (int)saved_bp[-0x18]) {
                  if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c) == 5) {
                    wp_invalidate_route_waypoint_markers();
                    wp_invalidate_coord_label_region();
                    word_val_34 = *(int *)0xbc06 < 0;
                    idx_val_19 = *(int *)0xbc06 * 2;
                    *(undefined2 *)(idx_val_19 + -0x260c) = 0;
                    p_char_buf_6 = (code *)swi(0x3f);
                    (*p_char_buf_6)();
                    byte_code_9 = (char)((uint)idx_val_19 >> 8);
                    p_char_buf_6 = (code *)swi(0x3f);
                    word_val_8 = (*p_char_buf_6)();
                    if (!(bool)word_val_34) {
                      *saved_di = word_val_8;
                      *(char *)(saved_bp + 0x10b8) = *(char *)(saved_bp + 0x10b8) + byte_code_9;
                      goto code_r0x000cb8fd;
                    }
                  }
                  *(undefined2 *)0xd9be = saved_bp[-0x1d];
                  *(undefined2 *)0xd9c0 = saved_bp[-0x1c];
                  *(undefined2 *)0xcaa = 0;
                  saved_si = (int *)0x2170;
code_r0x000cb8fd:
                  p_int_buf_10 = piRam000217c8;
                  *(undefined2 *)0x18e = *(undefined2 *)0xca;
                  *(undefined2 *)0x18c = p_int_buf_10;
                  *(undefined2 *)0xd9c2 = 0x8000;
                  *(undefined2 *)0xd9c4 = 0x8000;
                  *(undefined2 *)0xd9c6 = 0x8000;
                  *(undefined2 *)0xd9c8 = 0x8000;
                  wp_redraw_route_legs_and_selection();
                  *(undefined2 *)0xd9ba = saved_bp[-0x1d];
                  *(undefined2 *)0xd9bc = saved_bp[-0x1c];
                  p_int_buf_10 = (int *)func_0x0000229a();
                  return p_int_buf_10;
                }
                if (saved_bp[-0x18] == 0) {
                  *(undefined2 *)0xcaa = 0;
                  *(undefined2 *)0xd9be = saved_bp[-0x1d];
                  *(undefined2 *)0xd9c0 = saved_bp[-0x1c];
                  p_int_buf_10 = piRam000217c8;
                  *(undefined2 *)0x18e = uRam000217ca;
                  *(undefined2 *)0x18c = p_int_buf_10;
                  *(undefined2 *)0xd9c2 = 0x8000;
                  *(undefined2 *)0xd9c4 = 0x8000;
                  *(undefined2 *)0xd9c6 = 0x8000;
                  *(undefined2 *)0xd9c8 = 0x8000;
                  wp_redraw_route_legs_and_selection();
                  *(undefined2 *)0xd9ba = saved_bp[-0x1d];
                  *(undefined2 *)0xd9bc = saved_bp[-0x1c];
                  p_int_buf_10 = (int *)func_0x0000229a();
                  return p_int_buf_10;
                }
                if (0xe < *(int *)(*(int *)0xbc06 * 2 + -0x262e)) {
                  return (int *)0x0;
                }
                p_int_buf_10 = (int *)saved_bp[-0x1d];
                if ((int)p_int_buf_10 < *(int *)0xd92) {
                  return p_int_buf_10;
                }
                if (*(int *)0xd96 < (int)p_int_buf_10) {
                  return p_int_buf_10;
                }
                if ((int)saved_bp[-0x1c] < *(int *)0xd94) {
                  return p_int_buf_10;
                }
                if (*(int *)0xd98 < (int)saved_bp[-0x1c]) {
                  return p_int_buf_10;
                }
                idx_val_19 = *(int *)0xd84;
                idx_val_20 = *(int *)0xd8c;
                idx_val_11 = *(int *)0xd8c;
                idx_val_21 = saved_bp[-0x1d];
                idx_val_30 = *(int *)0xd80;
                saved_bp[-1] = idx_val_11 / 2;
                saved_bp[-0x1a] = (idx_val_19 * idx_val_20 + idx_val_11 / 2 + (idx_val_21 - idx_val_30)) / *(int *)0xd8c
                ;
                saved_bp[-0x19] =
                     (*(int *)0xd86 * *(int *)0xd8c +
                     saved_bp[-1] + (saved_bp[-0x1c] - *(int *)0xd82)) / *(int *)0xd8c;
                if ((int)saved_bp[-0x18] < 0) {
                  *(int *)0xbc08 = *(int *)(*(int *)0xbc06 * 2 + -0x262e) + -1;
                }
                if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c) == 5) {
                  wp_invalidate_route_waypoint_markers();
                  wp_invalidate_coord_label_region();
                  *(undefined2 *)(*(int *)0xbc06 * 2 + -0x260c) = 0;
                  p_char_buf_6 = (code *)swi(0x3f);
                  (*p_char_buf_6)();
                  p_char_buf_6 = (code *)swi(0x3f);
                  (*p_char_buf_6)();
                }
                p_char_buf_6 = (code *)swi(0x3f);
                (*p_char_buf_6)();
                if (*(int *)0xbc08 < 1) {
                  p_char_buf_6 = (code *)swi(0x3f);
                  (*p_char_buf_6)();
                  goto LAB_c000_bb11;
                }
                if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c) != 5) {
                  p_char_buf_6 = (code *)swi(0x3f);
                  (*p_char_buf_6)();
                  goto LAB_c000_bb11;
                }
                wp_invalidate_route_waypoint_markers();
                wp_invalidate_coord_label_region();
                *(undefined2 *)(*(int *)0xbc06 * 2 + -0x260c) = 0;
                *(int *)0xbc08 = *(int *)0xbc08 + -1;
              }
              p_char_buf_6 = (code *)swi(0x3f);
              (*p_char_buf_6)();
              *(int *)0xbc08 = *(int *)0xbc08 + 1;
              p_char_buf_6 = (code *)swi(0x3f);
              (*p_char_buf_6)();
LAB_c000_bb11:
              *(undefined2 *)0xd9c2 = 0x8000;
              *(undefined2 *)0xd9c4 = 0x8000;
              *(undefined2 *)0xd9c6 = 0x8000;
              *(undefined2 *)0xd9c8 = 0x8000;
              *(undefined2 *)0xcaa = 0;
              wp_redraw_route_legs_and_selection();
              *(undefined2 *)0xd9be = saved_bp[-0x1d];
              *(undefined2 *)0xd9c0 = saved_bp[-0x1c];
              p_int_buf_10 = piRam000217c8;
              *(undefined2 *)0x18e = uRam000217ca;
              *(undefined2 *)0x18c = p_int_buf_10;
              *(undefined2 *)0xd9ba = 0x8000;
              *(undefined2 *)0xd9bc = 0x8000;
              return p_int_buf_10;
            case 8:
              *(undefined1 *)0x6ea1 = 0;
              *(undefined2 *)0xb3b6 = 0xc000;
              p_word_buf_25 = (undefined1 *)0xb3b4;
              *(undefined2 *)0xb3b4 = 0x2617;
              ui_controls_2c71();
              *(undefined2 *)(p_word_buf_25 + -2) = 0x191d;
              p_word_buf_26 = p_word_buf_25 + -4;
              *(undefined2 *)(p_word_buf_25 + -4) = 0x261c;
              word_val_36 = func_0x00019d84();
              *(int *)(p_word_buf_26 + -2) = (int)word_val_36;
              *(int *)(p_word_buf_26 + -4) = (int)((ulong)word_val_36 >> 0x10);
              *(undefined2 *)(p_word_buf_26 + -6) = 0x191d;
              p_word_buf_27 = p_word_buf_26 + -8;
              *(undefined2 *)(p_word_buf_26 + -8) = 0x262c;
              ui_controls_2c71();
              *(undefined2 *)(p_word_buf_27 + -2) = 0x191d;
              p_word_buf_28 = (undefined2 *)(p_word_buf_27 + -4);
              *(undefined2 *)(p_word_buf_27 + -4) = 0x2631;
              func_0x00019d84();
              p_word_buf_28[1] = 0x191d;
              *p_word_buf_28 = 0x263c;
              piRam00040784 = (int *)map_view_0663();
              return (int *)piRam00040784;
            }
            uRam00040838 = func_0x0000f40e(caller_cs,3);
            saved_bp[-0x37] = saved_bp[-0x37] + 0x40;
            stack_arg_18 = 1;
            stack_arg_16 = saved_si;
            uRam0004083c = func_0x0000f40e();
            saved_bp[-0x37] = saved_bp[-0x37] + 0x40;
            stack_arg_18 = 0x3a;
            stack_arg_16 = (int *)0x17;
            uRam00040840 = func_0x0000f40e();
            saved_bp[-0x36] = saved_bp[-0x36] + 0x14;
            saved_bp[-0x37] = saved_bp[-0x37] + -0x80;
            stack_arg_18 = 0x3a;
            stack_arg_16 = (int *)0x17;
            uRam00040844 = func_0x0000f40e(0xf40,3);
            saved_bp[-0x37] = saved_bp[-0x37] + 0x40;
            stack_arg_18 = 1;
            stack_arg_16 = saved_si;
            uRam00040848 = func_0x0000f40e();
            saved_bp[-0x37] = saved_bp[-0x37] + 0x40;
switchD_c000_6701_caseD_5:
            stack_arg_18 = 0x3a;
            stack_arg_16 = (int *)0x17;
            uRam0004084c = func_0x0000f40e();
            saved_bp[-0x37] = saved_bp[-0x37] + -0x80;
            saved_bp[-0x36] = saved_bp[-0x36] + 0x2d;
            stack_arg_18 = 0xb79e;
            stack_arg_16 = (int *)0x5;
            uRam00040850 = func_0x0000f40e();
            stack_arg_18 = 0x10;
            stack_arg_16 = (int *)saved_di;
            uRam00040854 = func_0x0000f40e();
            saved_bp[-0x37] = saved_bp[-0x37] + 0x14;
            stack_arg_18 = saved_bp[-0x36];
            stack_arg_16 = (int *)saved_bp[-0x37];
            uRam00040858 = func_0x0000f40e();
            saved_bp[-0x37] = saved_bp[-0x37] + 0x3c;
            stack_arg_18 = 100;
            stack_arg_16 = (int *)0x17;
            uRam0004085c = func_0x0000f40e();
            saved_bp[-0x36] = saved_bp[-0x36] + 0x14;
            stack_arg_18 = 0xb7bf;
            stack_arg_16 = (int *)0x5;
            uRam00040860 = func_0x0000f40e();
            saved_bp[-0x37] = saved_bp[-0x37] + 0x28;
            stack_arg_18 = 0x10;
            stack_arg_16 = (int *)saved_di;
            uRam00040864 = func_0x0000f40e();
            saved_bp[-0x37] = saved_bp[-0x37] + 0x14;
            stack_arg_18 = 0xb7c6;
            stack_arg_16 = (int *)0x5;
            uRam00040868 = func_0x0000f40e();
            saved_bp[-0x37] = saved_bp[-0x37] + 0x14;
            stack_arg_18 = 1;
            stack_arg_16 = saved_si;
            uRam0004086c = func_0x0000f40e();
            stack_arg_18 = 0x4b5a;
            func_0x0000f7e2();
            stack_arg_18 = 0x4b7c;
            p_int_buf_10 = (int *)func_0x0000f7e2();
            return p_int_buf_10;
          }
          saved_bp[-0x77] = saved_bp[-0x77] + 1;
        }
        else {
          p_int_buf_10 = (int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + saved_bp[-0x6c] * 0x7c);
          if (*p_int_buf_10 == 6) {
            p_int_buf_10[0x31] = 0x20;
          }
          else {
            *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + saved_bp[-0x6c] * 0x7c + -0x41b6) =
                 saved_bp[-0x76];
            saved_bp[-0x76] = saved_bp[-0x76] + 1;
          }
        }
        word_val_13 = 0x7c;
        word_val_17 = 0x7c0;
        idx_val_19 = *(int *)0xbc06 * 0x7c0 + -0x4218 + saved_bp[-0x6c] * 0x7c;
        word_val_15 = *(uint *)(idx_val_19 + 0x4a);
        saved_bp[-0x5a] = *(undefined2 *)(idx_val_19 + 0x4c);
        saved_bp[-0x5b] = word_val_15;
        saved_si = (int *)*(undefined2 *)(idx_val_19 + 0x4e);
        saved_bp[-0x58] = *(undefined2 *)(idx_val_19 + 0x50);
        saved_bp[-0x59] = saved_si;
        saved_di = (undefined1 *)(saved_bp[-0x65] - word_val_15);
        saved_bp[-0x56] =
             (saved_bp[-100] - saved_bp[-0x5a]) - (uint)((uint)saved_bp[-0x65] < word_val_15);
        saved_bp[-0x57] = saved_di;
        idx_val_19 = saved_bp[-99];
        saved_bp[-0x54] =
             (saved_bp[-0x58] - saved_bp[-0x62]) - (uint)(saved_si < (int *)saved_bp[-99]);
        saved_bp[-0x55] = (int)saved_si - idx_val_19;
        if (0 < (int)saved_bp[-0x6c]) {
          func_0x00019e2a();
          word_val_36 = func_0x00019e2a(0x191d,ret_dx_sub5,word_val_13,word_val_17);
          func_0x0001c1ab(0x191d,(int)((ulong)word_val_36 >> 0x10),word_val_13,word_val_17,(int)word_val_36);
          word_val_31 = 0;
          word_val_18 = 0x8000;
          word_val_36 = func_0x00019ada(0x1afc,ret_dx_sub6,word_val_13,word_val_17);
          word_val_13 = 0x5444;
          word_val_17 = 0x21fb;
          word_val_36 = ui_controls_2797(0x191d,(int)((ulong)word_val_36 >> 0x10),word_val_31,word_val_18,(int)word_val_36);
          ui_controls_25df(0x191d,(int)((ulong)word_val_36 >> 0x10),word_val_13,word_val_17,(int)word_val_36);
          caller_cs = 0x191d;
          saved_si = (int *)map_view_0048(0x191d);
          saved_bp[-0x71] = saved_si;
          *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + (saved_bp[-0x6c] + -1) * 0x7c + -0x41fe) =
               saved_si;
        }
        word_val_13 = saved_bp[-0x5b];
        saved_bp[-100] = saved_bp[-0x5a];
        saved_bp[-0x65] = word_val_13;
        word_val_13 = saved_bp[-0x59];
        saved_bp[-0x62] = saved_bp[-0x58];
        saved_bp[-99] = word_val_13;
        saved_bp[-0x6c] = saved_bp[-0x6c] + 1;
      }
      saved_bp[-0x6c] = 0;
      while (idx_val_19 = *(int *)0xbc06 * 2,
            (int)saved_bp[-0x6c] < *(int *)(idx_val_19 + -0x262e) + *(int *)(idx_val_19 + -0x260c)) {
        p_char_buf_6 = (code *)swi(0x3f);
        idx_val_11 = (*p_char_buf_6)();
        *(char *)(idx_val_19 + (int)saved_si) = *(char *)(idx_val_19 + (int)saved_si) + (char)idx_val_11;
        if (idx_val_11 == 0) {
          saved_bp[-0x12] = *(int *)0xbc06 * 0x7c0 + -0x4218;
          saved_bp[-0x11] = 0x34b3;
          flightplan_2afe(caller_cs,saved_bp + -0x4d);
          p_char_buf_6 = (code *)swi(0x3f);
          (*p_char_buf_6)();
        }
        idx_val_19 = saved_bp[-0x6c];
        saved_bp[-0x10] = idx_val_19 * 0x7c;
        idx_val_19 = *(int *)0xbc06 * 0x7c0 + -0x4218 + idx_val_19 * 0x7c;
        word_val_13 = *(undefined2 *)(idx_val_19 + 0x4a);
        saved_bp[-0x5a] = *(undefined2 *)(idx_val_19 + 0x4c);
        saved_bp[-0x5b] = word_val_13;
        word_val_13 = *(undefined2 *)(idx_val_19 + 0x4e);
        saved_bp[-0x58] = *(undefined2 *)(idx_val_19 + 0x50);
        saved_bp[-0x59] = word_val_13;
        if ((int)saved_bp[-0x6c] < 1) {
          ui_controls_0f78();
          word_val_31 = 0x180f;
          p_int_buf_37 = (int *)ui_controls_101a();
          idx_val_19 = saved_bp[-0x6c];
          saved_bp[-2] = idx_val_19 * 0x7c;
          idx_val_19 = *(int *)0xbc06 * 0x7c0 + -0x4218 + idx_val_19 * 0x7c;
          *(undefined2 *)(idx_val_19 + 0x24) = (int)((ulong)p_int_buf_37 >> 0x10);
          *(undefined2 *)(idx_val_19 + 0x22) = (int *)p_int_buf_37;
          idx_val_19 = *(int *)0xbc06 * 0x7c0 + -0x4218 + saved_bp[-2];
          *(undefined2 *)(idx_val_19 + 100) = 0;
          *(undefined2 *)(idx_val_19 + 0x66) = 0;
        }
        else {
          ui_controls_0f78();
          ui_controls_0f78();
          func_0x00019e2a();
          func_0x0001b889(0x191d,ret_dx_sub7);
          word_val_36 = map_view_0077();
          saved_bp[-0x5c] = (int)((ulong)word_val_36 >> 0x10);
          saved_bp[-0x5d] = (int)word_val_36;
          idx_val_19 = 4;
          do {
            p_int_buf_37 = saved_bp + -0x5d;
            idx_val_11 = *p_int_buf_37;
            *p_int_buf_37 = *p_int_buf_37 << 1;
            saved_bp[-0x5c] = saved_bp[-0x5c] << 1 | (uint)(idx_val_11 < 0);
            idx_val_19 = idx_val_19 + -1;
          } while (idx_val_19 != 0);
          saved_bp[-0xf] = (saved_bp[-0x6c] + -1) * 0x7c;
          saved_bp[-0xe] = *(int *)0xbc06 * 0x7c0 + -0x4218;
          saved_bp[-0xd] = 0x34b3;
          map_view_07c3();
          ui_controls_2b91();
          word_val_31 = 0x191d;
          long_val_38 = map_view_0077();
          saved_bp[-0x5e] = (int)((ulong)long_val_38 >> 0x10);
          saved_bp[-0x5f] = (int)long_val_38;
          long_val_38 = long_val_38 + CONCAT22(saved_bp[-0x5c],saved_bp[-0x5d]);
          saved_bp[-0x60] = (int)((ulong)long_val_38 >> 0x10);
          saved_bp[-0x61] = (int)long_val_38;
          word_val_17 = saved_bp[-0x5d];
          idx_val_19 = saved_bp[-0x10];
          word_val_13 = saved_bp[-0xd];
          idx_val_11 = saved_bp[-0xe] + idx_val_19;
          *(undefined2 *)(idx_val_11 + 0x6a) = saved_bp[-0x5c];
          *(undefined2 *)(idx_val_11 + 0x68) = word_val_17;
          idx_val_11 = saved_bp[-0x5f];
          idx_val_19 = *(int *)0xbc06 * 0x7c0 + -0x4218 + idx_val_19;
          *(undefined2 *)(idx_val_19 + 0x6e) = saved_bp[-0x5e];
          *(int *)(idx_val_19 + 0x6c) = idx_val_11;
          idx_val_19 = saved_bp[-0xf];
          idx_val_20 = *(int *)0xbc06 * 0x7c0 + -0x4218;
          saved_bp[-0xc] = idx_val_20;
          saved_bp[-0xb] = 0x34b3;
          idx_val_20 = idx_val_20 + idx_val_19;
          word_val_15 = *(uint *)(idx_val_20 + 100);
          word_val_14 = saved_bp[-0x61];
          idx_val_19 = saved_bp[-0x10];
          word_val_13 = saved_bp[-0xb];
          idx_val_21 = saved_bp[-0xc] + idx_val_19;
          *(int *)(idx_val_21 + 0x66) =
               *(int *)(idx_val_20 + 0x66) + saved_bp[-0x60] + (uint)CARRY2(word_val_15,saved_bp[-0x61]);
          *(int *)(idx_val_21 + 100) = word_val_15 + word_val_14;
          idx_val_30 = *(int *)0xbc06 * 0x7c0 + -0x4218;
          saved_bp[-10] = 0x34b3;
          saved_bp[-9] = idx_val_30;
          idx_val_30 = idx_val_30 + idx_val_19;
          idx_val_19 = *(int *)(idx_val_30 + 0xc);
          word_val_15 = *(uint *)(idx_val_30 + 10);
          idx_val_20 = saved_bp[-0xf];
          saved_bp[-8] = 0x34b3;
          word_val_13 = saved_bp[-10];
          idx_val_20 = saved_bp[-9] + idx_val_20;
          idx_val_21 = word_val_15 - *(uint *)(idx_val_20 + 10);
          word_val_14 = (idx_val_19 - *(int *)(idx_val_20 + 0xc)) - (uint)(word_val_15 < *(uint *)(idx_val_20 + 10));
          saved_bp[-7] = word_val_13;
          p_char_buf_6 = (code *)swi(0x3f);
          word_val_36 = (*p_char_buf_6)(*(undefined2 *)(idx_val_30 + 0x16));
          *(uint *)(idx_val_20 + idx_val_30) = *(uint *)(idx_val_20 + idx_val_30) & (uint)word_val_36;
          p_char_buf_2 = (char *)((int)saved_bp + idx_val_11 + 0xcc4);
          *p_char_buf_2 = *p_char_buf_2 + (char)word_val_36;
          word_val_17 = saved_bp[-0x5e];
          idx_val_19 = saved_bp[-0x10];
          idx_val_20 = 0x7c0;
          idx_val_30 = *(int *)0xbc06 * 0x7c0 + -0x4218;
          saved_bp[-6] = 0x34b3;
          saved_bp[-5] = idx_val_30;
          idx_val_30 = idx_val_30 + idx_val_19;
          word_val_15 = *(uint *)(idx_val_30 + 10);
          word_val_13 = saved_bp[-6];
          idx_val_19 = saved_bp[-5] + saved_bp[-0xf];
          p_char_buf_6 = (code *)swi(0x3f);
          word_val_36 = (*p_char_buf_6)(*(undefined2 *)(idx_val_19 + 0x16),word_val_15 - *(uint *)(idx_val_19 + 10),
                             (*(int *)(idx_val_30 + 0xc) - *(int *)(idx_val_19 + 0xc)) -
                             (uint)(word_val_15 < *(uint *)(idx_val_19 + 10)),idx_val_11,word_val_17,
                             (int)((ulong)word_val_36 >> 0x10),(uint)word_val_36);
          word_val_15 = (uint)word_val_36;
          *(uint *)(idx_val_20 + idx_val_19) = *(uint *)(idx_val_20 + idx_val_19) & word_val_15;
          p_char_buf_2 = (char *)((int)saved_bp + idx_val_11 + 0xcc4);
          *p_char_buf_2 = *p_char_buf_2 + (char)word_val_36;
          idx_val_19 = saved_bp[-0xf];
          idx_val_20 = *(int *)0xbc06 * 0x7c0 + -0x4218;
          saved_bp[-4] = 0x34b3;
          saved_bp[-3] = idx_val_20;
          p_int_buf_10 = (int *)(idx_val_20 + idx_val_19);
          p_int_buf_37 = (int *)CONCAT22(idx_val_11,p_int_buf_10);
          word_val_22 = word_val_15 + p_int_buf_10[0x11];
          idx_val_19 = saved_bp[-0x10];
          word_val_13 = saved_bp[-4];
          idx_val_11 = saved_bp[-3];
          *(int *)(idx_val_11 + idx_val_19 + 0x24) =
               idx_val_21 + (int)((ulong)word_val_36 >> 0x10) + p_int_buf_10[0x12] +
                        (uint)CARRY2(word_val_15,p_int_buf_10[0x11]) + (uint)CARRY2(word_val_14,word_val_22);
          *(int *)(idx_val_11 + idx_val_19 + 0x22) = word_val_14 + word_val_22;
        }
        saved_di = (undefined1 *)((ulong)p_int_buf_37 >> 0x10);
        saved_si = (int *)p_int_buf_37;
        idx_val_19 = saved_bp[-0x6c];
        saved_bp[-1] = idx_val_19 * 0x7c;
        p_int_buf_10 = (int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + idx_val_19 * 0x7c);
        caller_cs = word_val_31;
        if (*p_int_buf_10 == 3) {
          long_val_38 = wp_info_render_profile_graph_far(word_val_31,p_int_buf_10[0xc],p_int_buf_10[5]);
          saved_si = (int *)((ulong)long_val_38 >> 0x10);
          word_val_15 = saved_bp[-0x5c];
          idx_val_19 = saved_bp[-0x5d];
          idx_val_11 = 4;
          do {
            flag_b_32 = idx_val_19 < 0;
            idx_val_19 = idx_val_19 * 2;
            word_val_15 = word_val_15 << 1 | (uint)flag_b_32;
            idx_val_11 = idx_val_11 + -1;
          } while (idx_val_11 != 0);
          if (CONCAT22(word_val_15,idx_val_19) < long_val_38) {
            caller_cs = 0x1696;
            flightplan_2afe(word_val_31,saved_bp + -0x4d);
            p_char_buf_6 = (code *)swi(0x3f);
            (*p_char_buf_6)(4,saved_bp + -0x4d);
          }
        }
        idx_val_19 = *(int *)0xbc06 * 0x7c0 + -0x4218 + saved_bp[-0x6c] * 0x7c;
        word_val_13 = *(undefined2 *)(idx_val_19 + 0x52);
        saved_bp[-100] = *(undefined2 *)(idx_val_19 + 0x54);
        saved_bp[-0x65] = word_val_13;
        word_val_13 = *(undefined2 *)(idx_val_19 + 0x56);
        saved_bp[-0x62] = *(undefined2 *)(idx_val_19 + 0x58);
        saved_bp[-99] = word_val_13;
        saved_bp[-0x6c] = saved_bp[-0x6c] + 1;
      }
      idx_val_11 = *(int *)0xbc06 * 0x7c0;
      idx_val_19 = *(int *)(idx_val_11 + -0x4212);
      saved_bp[-0x6a] = idx_val_19 >> 0xf;
      saved_bp[-0x6b] = idx_val_19;
      idx_val_19 = *(int *)(idx_val_11 + -0x4210);
      saved_bp[-0x68] = idx_val_19 >> 0xf;
      saved_bp[-0x69] = idx_val_19;
      idx_val_19 = *(int *)(idx_val_11 + -0x4208);
      saved_bp[-0x70] = idx_val_19;
      if (*(int *)(*(int *)0xbc06 * 2 + -0x262e) < 2) {
        p_int_buf_10 = (int *)wp_eval_profile_corridor_clip_bounds();
        return p_int_buf_10;
      }
      idx_val_11 = *(int *)(idx_val_11 + -0x41fe);
      saved_bp[-0x71] = idx_val_11;
      if ((idx_val_11 < 0x13c) && (0x2d < idx_val_11)) {
        if (((int)saved_bp[-0x71] < 0x2e) || (0x87 < (int)saved_bp[-0x71])) {
          if (((int)saved_bp[-0x71] < 0x88) || (0xe1 < (int)saved_bp[-0x71])) {
            if ((0xe1 < (int)saved_bp[-0x71]) && ((int)saved_bp[-0x71] < 0x13c)) {
              if (*(int *)(saved_bp[-0x70] * 0x74 + 0x22) == 0) {
                p_char_buf_6 = (code *)swi(0x3f);
                (*p_char_buf_6)(1,0xb6d1);
              }
              saved_bp[-0x71] = 0x180;
              p_word_buf_3 = saved_bp + -0x6b;
              flag_b_32 = 0xf4ff < *p_word_buf_3;
              *p_word_buf_3 = *p_word_buf_3 + 0xb00;
switchD_c000_31f6_caseD_4:
              saved_bp[-0x6a] = saved_bp[-0x6a] + (uint)flag_b_32;
            }
          }
          else {
            if (*(int *)(saved_bp[-0x70] * 0x74 + 0x22) == 1) {
              p_char_buf_6 = (code *)swi(0x3f);
              (*p_char_buf_6)(1,0xb6c0);
            }
            saved_bp[-0x71] = 0x100;
            p_word_buf_3 = saved_bp + -0x69;
            word_val_15 = *p_word_buf_3;
            *p_word_buf_3 = *p_word_buf_3 + 0xb00;
            saved_bp[-0x68] = saved_bp[-0x68] + (uint)(0xf4ff < word_val_15);
          }
        }
        else {
          if (*(int *)(saved_bp[-0x70] * 0x74 + 0x22) == 0) {
            p_char_buf_6 = (code *)swi(0x3f);
            (*p_char_buf_6)(1,0xb6ad);
          }
          saved_bp[-0x71] = 0x80;
          p_word_buf_3 = saved_bp + -0x6b;
          word_val_15 = *p_word_buf_3;
          *p_word_buf_3 = *p_word_buf_3 - 0xb00;
          saved_bp[-0x6a] = saved_bp[-0x6a] - (uint)(word_val_15 < 0xb00);
        }
      }
      else {
        if (*(int *)(idx_val_19 * 0x74 + 0x22) == 1) {
          p_char_buf_6 = (code *)swi(0x3f);
          (*p_char_buf_6)(1,0xb69c);
        }
        saved_bp[-0x71] = 0;
        p_word_buf_3 = saved_bp + -0x69;
        word_val_15 = *p_word_buf_3;
        *p_word_buf_3 = *p_word_buf_3 - 0xb00;
        saved_bp[-0x68] = saved_bp[-0x68] - (uint)(word_val_15 < 0xb00);
      }
      *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + -0x41f8) = saved_bp[-0x71];
      *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + -0x41fc) = saved_bp[-0x6b];
      saved_si = (int *)saved_bp[-0x69];
      *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + -0x41fa) = saved_si;
    }
    *(int *)0xbc06 = *(int *)0xbc06 + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate flightplan waypoint profile corridor boundaries and clipping limits (near at c000:3a4c)
 *
 * Calculates bounding box margins and clipping limits for flightplan route corridor graphics.
 *
 * @param void
 * @return int *
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Instruction at (ram,0x000c1e91) overlaps instruction at (ram,0x000c1e90)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Switch with 1 destination removed at 0x000cce6a */
/* WARNING: Removing unreachable block (ram,0x000c382f) */

int * wp_eval_profile_corridor_clip_bounds(void)

{
  undefined1 *p_word_buf_1;
  char *p_char_buf_2;
  uint *p_word_buf_3;
  byte *p_byte_buf_4;
  byte flag_b_5;
  code *p_char_buf_6;
  undefined2 *p_word_buf_7;
  undefined1 word_val_8;
  char byte_code_9;
  int *p_int_buf_10;
  int idx_val_11;
  undefined2 word_val_12;
  undefined2 ret_dx;
  undefined2 ret_dx_sub0;
  undefined2 ret_dx_sub1;
  undefined2 ret_dx_sub2;
  undefined2 ret_dx_sub3;
  undefined2 ret_dx_sub4;
  undefined2 ret_dx_sub5;
  undefined2 ret_dx_sub6;
  undefined2 ret_dx_sub7;
  uint word_val_13;
  uint word_val_14;
  undefined2 ret_dx_sub8;
  undefined2 *p_word_buf_15;
  undefined2 word_val_16;
  undefined2 word_val_17;
  int idx_val_18;
  int idx_val_19;
  int idx_val_20;
  uint word_val_21;
  int *p_int_buf_22;
  uint *p_word_buf_23;
  undefined1 *p_word_buf_24;
  undefined1 *p_word_buf_25;
  undefined1 *p_word_buf_26;
  undefined1 *p_word_buf_27;
  undefined2 *p_word_buf_28;
  undefined2 *p_word_buf_29;
  undefined2 *saved_bp;
  int idx_val_30;
  undefined1 *saved_di;
  undefined2 word_val_31;
  undefined2 caller_cs;
  undefined2 saved_ss;
  undefined2 saved_ds;
  bool flag_b_32;
  byte flag_b_33;
  undefined1 word_val_34;
  bool flag_b_35;
  undefined4 word_val_36;
  int *p_int_buf_37;
  long long_val_38;
  int *stack_arg_16;
  undefined2 stack_arg_18;
  int stack_arg_24;
  
  if (*(int *)(saved_bp[-0x70] * 0x74 + 0x22) == 0) {
    saved_bp[-0x71] = 0;
    p_word_buf_3 = saved_bp + -0x69;
    word_val_14 = *p_word_buf_3;
    *p_word_buf_3 = *p_word_buf_3 - 4000;
    saved_bp[-0x68] = saved_bp[-0x68] - (uint)(word_val_14 < 4000);
  }
  else {
    saved_bp[-0x71] = 0x80;
    p_word_buf_3 = saved_bp + -0x6b;
    word_val_14 = *p_word_buf_3;
    *p_word_buf_3 = *p_word_buf_3 - 4000;
    saved_bp[-0x6a] = saved_bp[-0x6a] - (uint)(word_val_14 < 4000);
  }
  do {
    *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + -0x41f8) = saved_bp[-0x71];
    *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + -0x41fc) = saved_bp[-0x6b];
    p_int_buf_10 = (int *)saved_bp[-0x69];
    *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + -0x41fa) = p_int_buf_10;
    do {
      *(int *)0xbc06 = *(int *)0xbc06 + 1;
      if (*(int *)(saved_bp[-0x53] * 10 + -0x423c) <= *(int *)0xbc06) {
        p_int_buf_10 = (int *)wp_increment_iteration_and_recalc();
        return p_int_buf_10;
      }
      saved_bp[-0x77] = 0x58;
      saved_bp[-0x76] = 0x41;
    } while (*(int *)(*(int *)0xbc06 * 2 + -0x262e) < 1);
    saved_bp[-0x6c] = 0;
    while ((int)saved_bp[-0x6c] <
           *(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
      idx_val_18 = saved_bp[-0x6c];
      saved_bp[-0x19] = idx_val_18 * 0x7c;
      p_int_buf_22 = (int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + idx_val_18 * 0x7c);
      if (*p_int_buf_22 == 3) {
        p_int_buf_22[0x31] = saved_bp[-0x77];
        word_val_16 = uRam000407a2;
        word_val_12 = uRam000407a0;
        word_val_14 = saved_bp[-0x19];
        idx_val_18 = *(int *)0xbc06 * 0x7c0 + -0x4218 + word_val_14;
        if ((*(int *)(idx_val_18 + 0x2a) != 6) && (word_val_13 = *(uint *)(idx_val_18 + 0x26), word_val_13 < 9)) {
          flag_b_32 = (int)word_val_13 < 0;
          p_word_buf_15 = (undefined2 *)(word_val_13 * 2);
          caller_cs = 0xc000;
          switch(word_val_13) {
          case 0:
            func_0x0000f7e2(0xc000,*p_word_buf_15);
            *(int *)0xd791 = *(int *)0xd791 + 1;
            p_int_buf_10 = (int *)wp_validate_route_timing_and_fuel();
            return p_int_buf_10;
          default:
            p_word_buf_29 = (undefined2 *)&stack0xfffe;
            byte_code_9 = '\x04';
            do {
              saved_bp = saved_bp + -1;
              p_word_buf_29 = p_word_buf_29 + -1;
              *p_word_buf_29 = *saved_bp;
              byte_code_9 = byte_code_9 + -1;
            } while ('\0' < byte_code_9);
            p_int_buf_37 = (int *)((int)((int)p_word_buf_15 + (int)p_int_buf_10) + -0x3b7d);
            *p_int_buf_37 = *p_int_buf_37 + 0x34b3;
            return (int *)(word_val_14 | 0x8b);
          case 2:
            saved_bp[-3] = 0x7ac;
            func_0x0000f40e(0xc000,5,word_val_12,word_val_16,0x3401);
            uRam000407b0 = func_0x0000f40e(0xf40,0x14,uRam000407a0,uRam000407a2,1,saved_bp[-3],
                                           saved_bp[-0x36]);
            uRam000407ac = func_0x0000f40e(0xf40,5,uRam000407a0);
            saved_bp[-0x36] = saved_bp[-0x36] + 0x2d;
            uRam0004081c = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,1);
            uRam00040820 = func_0x0000f40e(0xf40,0x14,uRam000407a0,uRam000407a2,1,saved_bp[-3],
                                           saved_bp[-0x36]);
            uRam00040824 = func_0x0000f40e(0xf40,5,uRam000407a0);
            word_val_16 = uRam000407a2;
            word_val_12 = uRam000407a0;
            saved_bp[-2] = saved_bp[-0x36] + -0xc;
            uRam00040828 = func_0x0000f40e(0xf40,0x13,word_val_12,word_val_16,1,0x8c);
            uRam0004082c = func_0x0000f40e(0xf40,0x13,uRam000407a0,uRam000407a2,1,0xa4);
            uRam00040830 = func_0x0000f40e(0xf40,0x13,uRam000407a0,uRam000407a2,1,0xbc);
            saved_bp[-0x36] = saved_bp[-0x36] + 0x2d;
            uRam000407b4 = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,1);
            uRam000407d4 = func_0x0000f40e(0xf40,0x14,uRam000407a0,uRam000407a2,1,saved_bp[-3],
                                           saved_bp[-0x36]);
            uRam000407b8 = func_0x0000f40e(0xf40,5,uRam000407a0);
            saved_bp[-0x38] = 0;
            while (idx_val_18 = saved_bp[-0x38], idx_val_18 < 5) {
              *(char *)(saved_bp + -0x35) = *(char *)(saved_bp + -0x38) + '0';
              *(undefined1 *)((int)saved_bp + -0x69) = 0;
              word_val_36 = func_0x0000f40e(0xf40,0x13,uRam000407a0,uRam000407a2,1,idx_val_18 * 0xd + 0x8c,
                                       saved_bp[-0x36] + -0xc,5,saved_bp + -0x35);
              idx_val_18 = saved_bp[-0x38];
              *(undefined2 *)(idx_val_18 * 4 + -0x4372) = (int)((ulong)word_val_36 >> 0x10);
              *(undefined2 *)(idx_val_18 * 4 + -0x4374) = (int)word_val_36;
              saved_bp[-0x38] = saved_bp[-0x38] + 1;
            }
            uRam000407d8 = func_0x0000f40e(0xf40,5,uRam000407a0);
            uRam000407d0 = func_0x0000f40e(0xf40,0x13,uRam000407a0,uRam000407a2,1,0x8c,
                                           saved_bp[-0x36] + -0xc,5,0xb72b);
            saved_bp[-0x36] = saved_bp[-0x36] + 0x2d;
            word_val_16 = uRam000407a2;
            word_val_12 = uRam000407a0;
            saved_bp[-1] = saved_bp[-0x37] + -0x14;
            uRam000407f4 = func_0x0000f40e(0xf40,5,word_val_12,word_val_16,1);
            uRam000407f8 = func_0x0000f40e(0xf40,0x14,uRam000407a0,uRam000407a2,1,saved_bp[-1],
                                           saved_bp[-0x36]);
            uRam00040804 = func_0x0000f40e(0xf40,5,uRam000407a0);
            uRam000407fc = func_0x0000f40e(0xf40,0x14,uRam000407a0,uRam000407a2,1,
                                           saved_bp[-0x37] + 0x32,saved_bp[-0x36]);
            uRam00040800 = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,1);
            saved_bp[-0x38] = 0;
            while (idx_val_18 = saved_bp[-0x38], idx_val_18 < 4) {
              *(char *)(saved_bp + -0x35) = *(char *)(saved_bp + -0x38) + '0';
              *(undefined1 *)((int)saved_bp + -0x69) = 0;
              word_val_36 = func_0x0000f40e(0xf40,0x13,uRam000407a0,uRam000407a2,1,idx_val_18 * 0xd + 0x8c,
                                       saved_bp[-0x36] + -0xc,5);
              idx_val_18 = saved_bp[-0x38];
              *(undefined2 *)(idx_val_18 * 4 + -0x4322) = (int)((ulong)word_val_36 >> 0x10);
              *(undefined2 *)(idx_val_18 * 4 + -0x4324) = (int)word_val_36;
              saved_bp[-0x38] = saved_bp[-0x38] + 1;
            }
            uRam00040808 = func_0x0000f40e(0xf40,5,uRam000407a0);
            saved_bp[-0x36] = 0x27;
            saved_bp[-0x37] = 0xf0;
            uRam000407a4 = func_0x0000f40e(0xf40,1);
            saved_bp[-0x37] = 0;
            saved_bp[-0x36] = 0x10;
            uRam000407dc = func_0x0000f40e(0xf40,0x18,uRam000407a0,uRam000407a2,2,6,0x81);
            uRam000407e4 = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,1,0xb,0x86);
            uRam000407e8 = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,1,0x4b,0x86);
            p_int_buf_10 = (int *)0x16;
            saved_di = (undefined1 *)0x18;
            uRam000407e0 = func_0x0000f40e(0xf40,0x18,uRam000407a0,uRam000407a2,2,0x70,0x81);
            uRam000407ec = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,1,0x75,0x86);
            uRam000407f0 = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,1,0xb6,0x86);
            caller_cs = 0xf40;
            uRam00040834 = func_0x0000f40e(0xf40,5,uRam000407a4,1);
            stack_arg_18 = 0x3a;
            stack_arg_16 = (int *)0x17;
            break;
          case 4:
            goto switchD_c000_31f6_caseD_4;
          case 5:
            break;
          case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          case 7:
            LOCK();
            p_word_buf_1 = (undefined1 *)((int)saved_bp + (int)p_int_buf_10 + -5);
            word_val_8 = *p_word_buf_1;
            *p_word_buf_1 = (char)p_word_buf_15;
            UNLOCK();
            p_char_buf_2 = (char *)(CONCAT11((char)((uint)p_word_buf_15 >> 8),word_val_8) + (int)p_int_buf_10);
            *p_char_buf_2 = *p_char_buf_2 + (char)word_val_14;
            func_0x0000f7e2(0xc000,(undefined2)uRam000407b4,uRam000407b4._2_2_,p_int_buf_10,9,
                            saved_bp[-0x253]);
            if (*(int *)0xbc06 < 6) {
              func_0x0000f7e2(0xf40,(undefined2)uRam000407d4,uRam000407d4._2_2_,p_int_buf_10,9,
                              saved_bp[-0x253]);
            }
            else {
              func_0x0000f7e2(0xf40,(undefined2)uRam000407d4,uRam000407d4._2_2_,p_int_buf_10,9,0);
            }
            flightplan_2afe(0xf40,saved_bp + -0x200);
            func_0x0000f7e2(0x1696,(undefined2)uRam000407d0,uRam000407d0._2_2_,0x1d,5,
                            saved_bp + -0x200);
            func_0x0000f7e2(0xf40,(undefined2)uRam000407d8,uRam000407d8._2_2_,0x1d,9,
                            saved_bp[-0x253]);
            p_word_buf_23 = (uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec);
            word_val_14 = *p_word_buf_23 >> 5;
            saved_bp[-5] = word_val_14;
            if ((word_val_14 & 1) == *(uint *)0xb628) {
              func_0x0000f7e2(0xf40,(undefined2)uRam000407b8,uRam000407b8._2_2_,0x1d,9,
                              saved_bp[-0x253]);
              if ((*(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec) >> 5 & 1) ==
                  0) {
                saved_bp[-0x24d] = 0;
                while ((int)saved_bp[-0x24d] < 5) {
                  idx_val_18 = saved_bp[-0x24d] * 4;
                  func_0x0000f7e2(0xf40,*(undefined2 *)(idx_val_18 + -0x4374),
                                  *(undefined2 *)(idx_val_18 + -0x4372),0x1d,9,saved_bp[-0x253]);
                  saved_bp[-0x24d] = saved_bp[-0x24d] + 1;
                }
              }
              else {
                func_0x0000f7e2(0xf40,(undefined2)uRam000407d0,uRam000407d0._2_2_,0x1d,9,
                                saved_bp[-0x253]);
              }
            }
            else {
              *(uint *)0xb628 = saved_bp[-5] & 1;
              if ((*p_word_buf_23 >> 5 & 1) == 0) {
                wp_info_render_altitude_panel_far(0xf40);
              }
              else {
                wp_info_draw_profile_panel_far(0xf40);
              }
            }
            flightplan_2afe(0xf40,saved_bp + -0x200);
            func_0x0000f7e2(0x1696,uRam000407cc,uRam000407ce,0x1d,5,saved_bp + -0x1fe);
            *(undefined1 *)(saved_bp + -0x1fe) = 0;
            func_0x0000f7e2(0xf40,uRam000407c8,uRam000407ca,0x1d,5,(int)saved_bp + -0x3fd);
            *(undefined1 *)((int)saved_bp + -0x3fd) = 0;
            func_0x0000f7e2(0xf40,uRam000407c4,uRam000407c6,0x1d,5,saved_bp + -0x1ff);
            *(undefined1 *)(saved_bp + -0x1ff) = 0;
            func_0x0000f7e2(0xf40,uRam000407c0,uRam000407c2,0x1d,5,(int)saved_bp + -0x3ff);
            *(undefined1 *)((int)saved_bp + -0x3ff) = 0;
            func_0x0000f7e2(0xf40,uRam000407bc,uRam000407be,0x1d,5,saved_bp + -0x200);
            func_0x0000f7e2(0xf40,(undefined2)uRam000407f4,uRam000407f4._2_2_,0x1d,9,
                            saved_bp[-0x253]);
            if ((*(byte *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec) & 1) == 0) {
              idx_val_18 = *(int *)0xbc08;
              idx_val_11 = *(int *)0xbc06 * 0x7c0 + -0x4218;
              saved_bp[-2] = idx_val_11;
              saved_bp[-1] = 0x34b3;
              if (((*(uint *)(idx_val_11 + idx_val_18 * 0x7c + 0x2c) >> 2 & 1) == 0) &&
                 (*(int *)(saved_bp[-2] + (*(int *)0xbc08 + -1) * 0x7c) != 4)) {
                func_0x0000f7e2(0xf40,(undefined2)uRam000407f8,uRam000407f8._2_2_,0x1d,9,
                                saved_bp[-0x253]);
                func_0x0000f7e2(0xf40,(undefined2)uRam00040804,uRam00040804._2_2_,0x1d,5,0xb887);
                saved_bp[-0x256] = 1;
              }
              else {
                func_0x0000f7e2(0xf40,(undefined2)uRam000407f8,uRam000407f8._2_2_,0x1d,9,0);
                func_0x0000f7e2(0xf40,(undefined2)uRam00040804,uRam00040804._2_2_,0x1d,5,0xb881);
                saved_bp[-0x256] = 0;
              }
            }
            else {
              func_0x0000f7e2(0xf40,(undefined2)uRam000407f8,uRam000407f8._2_2_,0x1d,9,
                              saved_bp[-0x253]);
              func_0x0000f7e2(0xf40,(undefined2)uRam00040804,uRam00040804._2_2_,0x1d,5,0xb87b);
              saved_bp[-0x256] = 1;
            }
            func_0x0000f7e2(0xf40,(undefined2)uRam000407fc,uRam000407fc._2_2_,0x1d,9,
                            saved_bp[-0x253]);
            func_0x0000f7e2(0xf40,(undefined2)uRam00040800,uRam00040800._2_2_,0x1d,9,
                            saved_bp[-0x253]);
            if (*(int *)0xb626 == 0) {
              flightplan_2afe(0xf40,saved_bp + -0x200);
            }
            else {
              word_val_12 = 0x7c0;
              idx_val_18 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
              if ((*(int *)(idx_val_18 + 0xc) < 0) ||
                 ((*(int *)(idx_val_18 + 0xc) < 1 && (*(uint *)(idx_val_18 + 10) < 0x8d01)))) {
                word_val_16 = 0x7c0;
                idx_val_11 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
                word_val_36 = func_0x00019e2a(0xf40,0,0,0x8c00);
                word_val_12 = 0x4189;
                idx_val_18 = -0x1aa0;
                func_0x00019ada(0x191d,(int)((ulong)word_val_36 >> 0x10),word_val_16,idx_val_11,(int)word_val_36);
                ui_controls_25bb(0x191d);
                word_val_36 = func_0x00019d84(0x191d);
                saved_bp[-0xb] = (int)((ulong)word_val_36 >> 0x10);
                saved_bp[-0xc] = (int)word_val_36;
              }
              else {
                saved_bp[-0xc] = 0x8000;
                saved_bp[-0xb] = 0x4473;
              }
              ui_controls_2b91();
              ui_controls_2797(0x191d,ret_dx_sub8,word_val_12,idx_val_18);
              word_val_36 = func_0x00019d84(0x191d);
              saved_bp[-0xb] = (int)((ulong)word_val_36 >> 0x10);
              saved_bp[-0xc] = (int)word_val_36;
              ui_controls_2c71(0x191d);
              func_0x00019d84(0x191d);
              map_view_0663(0x191d);
              ui_controls_2b91(0x191d);
              flightplan_2afe(0x191d,saved_bp + -0x200);
            }
            *(undefined1 *)(saved_bp + -0x1fe) = 0;
            saved_di = (undefined1 *)0x1d;
            func_0x0000f7e2(0x1696,uRam00040818,uRam0004081a,0x1d,5,(int)saved_bp + -0x3fd);
            *(undefined1 *)((int)saved_bp + -0x3fd) = 0;
            func_0x0000f7e2(0xf40,uRam00040814,uRam00040816,0x1d,5,saved_bp + -0x1ff);
            *(undefined1 *)(saved_bp + -0x1ff) = 0;
            func_0x0000f7e2(0xf40,uRam00040810,uRam00040812,0x1d,5,(int)saved_bp + -0x3ff);
            *(undefined1 *)((int)saved_bp + -0x3ff) = 0;
            func_0x0000f7e2(0xf40,uRam0004080c,uRam0004080e,0x1d,5,saved_bp + -0x200);
            func_0x0000f7e2(0xf40,(undefined2)uRam00040808,uRam00040808._2_2_,0x1d,9,
                            saved_bp[-0x253],0);
            idx_val_18 = *(int *)0xbc08;
            idx_val_11 = *(int *)0xbc06;
            p_int_buf_10 = (int *)(idx_val_11 * 0x7c0 + -0x4218 + idx_val_18 * 0x7c);
            if (*p_int_buf_10 != 3) {
              p_int_buf_10 = (int *)wp_sync_vga_palette_and_retrace();
              return p_int_buf_10;
            }
            func_0x0000f7e2(0xf40,(undefined2)uRam000407a4,uRam000407a4._2_2_,0x1d,9,1,0);
            p_int_buf_22 = (int *)(*(int *)0xbc08 * 0x7c);
            idx_val_19 = 0x7c0;
            word_val_14 = 0x34b3;
            word_val_12 = 0x34b3;
            word_val_13 = p_int_buf_22[*(int *)0xbc06 * 0x3e0 + -0x20f9];
            if (word_val_13 < 0xb) {
              flag_b_32 = (int)word_val_13 < 0;
              p_word_buf_23 = (uint *)(word_val_13 * 2);
              switch(word_val_13) {
              case 1:
                stack_arg_18 = 0x2020;
                func_0x00018942();
                p_int_buf_10 = (int *)*(int *)0xdbc;
                saved_bp[-0xc] = *(undefined2 *)0xdbe;
                saved_bp[-0xd] = p_int_buf_10;
                saved_bp[-9] = 0;
                while ((int)saved_bp[-9] < 0x20) {
                  saved_bp[-10] = 0;
                  while (p_int_buf_10 = (int *)saved_bp[-10], (int)p_int_buf_10 < 0x20) {
                    idx_val_18 = saved_bp[-9];
                    if (((((0 < idx_val_18) &&
                          (p_byte_buf_4 = *(byte **)(saved_bp + -0xd),
                          (((byte *)p_byte_buf_4)[-0x20] & 0x80) != (*p_byte_buf_4 & 0x80))) ||
                         ((idx_val_18 < 0x1f &&
                          (p_byte_buf_4 = *(byte **)(saved_bp + -0xd),
                          (((byte *)p_byte_buf_4)[0x20] & 0x80) != (*p_byte_buf_4 & 0x80))))) ||
                        ((0 < (int)saved_bp[-10] &&
                         (p_byte_buf_4 = *(byte **)(saved_bp + -0xd),
                         (((byte *)p_byte_buf_4)[-1] & 0x80) != (*p_byte_buf_4 & 0x80))))) ||
                       (((int)saved_bp[-10] < 0x1f &&
                        (p_byte_buf_4 = *(byte **)(saved_bp + -0xd),
                        (((byte *)p_byte_buf_4)[1] & 0x80) != (*p_byte_buf_4 & 0x80))))) {
                      *(undefined1 *)(idx_val_18 * 0x20 + -0x47c8 + saved_bp[-10]) = 0;
                    }
                    saved_bp[-0xd] = saved_bp[-0xd] + 1;
                    saved_bp[-10] = saved_bp[-10] + 1;
                  }
                  saved_bp[-9] = saved_bp[-9] + 1;
                }
                saved_bp[-0xb] = 1;
                while (saved_bp[-0xb] != 0) {
                  p_int_buf_10 = (int *)0x0;
                  saved_bp[-0xb] = 0;
                  saved_bp[-9] = 0;
                  while ((int)saved_bp[-9] < 0x20) {
                    saved_bp[-10] = 0;
                    while (p_int_buf_10 = (int *)saved_bp[-10], (int)p_int_buf_10 < 0x20) {
                      if ((0 < (int)saved_bp[-9]) &&
                         ((char)p_int_buf_10[saved_bp[-9] * 0x10 + -0x23e4] + 1 <
                          (int)*(char *)((saved_bp[-9] + -1) * 0x20 + -0x47c8 + saved_bp[-10]))) {
                        *(char *)((saved_bp[-9] + -1) * 0x20 + -0x47c8 + saved_bp[-10]) =
                             *(char *)(saved_bp[-9] * 0x20 + -0x47c8 + saved_bp[-10]) + '\x01';
                        saved_bp[-0xb] = saved_bp[-0xb] + 1;
                      }
                      if (((int)saved_bp[-9] < 0x1f) &&
                         (*(char *)(saved_bp[-9] * 0x20 + -0x47c8 + saved_bp[-10]) + 1 <
                          (int)*(char *)((saved_bp[-9] + 1) * 0x20 + -0x47c8 + saved_bp[-10]))) {
                        *(char *)((saved_bp[-9] + 1) * 0x20 + -0x47c8 + saved_bp[-10]) =
                             *(char *)(saved_bp[-9] * 0x20 + -0x47c8 + saved_bp[-10]) + '\x01';
                        saved_bp[-0xb] = saved_bp[-0xb] + 1;
                      }
                      idx_val_18 = saved_bp[-10];
                      if (0 < idx_val_18) {
                        idx_val_11 = saved_bp[-9] * 0x20 + -0x47c8;
                        saved_bp[-8] = idx_val_11;
                        saved_bp[-7] = 0x34b3;
                        if (*(char *)(idx_val_11 + idx_val_18) + 1 <
                            (int)*(char *)(saved_bp[-8] + saved_bp[-10] + -1)) {
                          idx_val_18 = saved_bp[-9] * 0x20 + -0x47c8;
                          saved_bp[-6] = idx_val_18;
                          saved_bp[-5] = 0x34b3;
                          *(char *)(saved_bp[-6] + saved_bp[-10] + -1) =
                               *(char *)(idx_val_18 + saved_bp[-10]) + '\x01';
                          saved_bp[-0xb] = saved_bp[-0xb] + 1;
                        }
                      }
                      idx_val_18 = saved_bp[-10];
                      if (idx_val_18 < 0x1f) {
                        idx_val_11 = saved_bp[-9] * 0x20 + -0x47c8;
                        saved_bp[-4] = idx_val_11;
                        saved_bp[-3] = 0x34b3;
                        if (*(char *)(idx_val_11 + idx_val_18) + 1 <
                            (int)*(char *)(saved_bp[-4] + saved_bp[-10] + 1)) {
                          idx_val_18 = saved_bp[-9] * 0x20 + -0x47c8;
                          saved_bp[-2] = idx_val_18;
                          saved_bp[-1] = 0x34b3;
                          *(char *)(saved_bp[-2] + saved_bp[-10] + 1) =
                               *(char *)(idx_val_18 + saved_bp[-10]) + '\x01';
                          saved_bp[-0xb] = saved_bp[-0xb] + 1;
                        }
                      }
                      saved_bp[-10] = saved_bp[-10] + 1;
                    }
                    saved_bp[-9] = saved_bp[-9] + 1;
                  }
                }
                return p_int_buf_10;
              case 2:
                do {
                  saved_bp[-2] = *(undefined2 *)((int)p_word_buf_23 + stack_arg_24 + 0x32);
                  stack_arg_18 = 0xc2c3;
                  func_0x000073f1();
                  saved_bp[-1] = saved_bp[-1] + 1;
                  while (*(int *)((int)p_int_buf_10 * 2 + -0x262e) <= (int)saved_bp[-1]) {
                    idx_val_18 = *(int *)((int)p_int_buf_10 * 2 + -0x262e);
                    if ((0 < idx_val_18) && (*(int *)((int)p_int_buf_10 * 2 + -0x260c) != 0)) {
                      idx_val_18 = *(int *)((int)p_int_buf_10 * 0x7c0 + (idx_val_18 + -1) * 0x7c + -0x4208);
                      saved_bp[-1] = idx_val_18;
                      saved_bp[-2] = *(undefined2 *)(idx_val_18 * 0x74 + 0x2e);
                      stack_arg_18 = 0xc341;
                      func_0x000073f1();
                    }
                    p_int_buf_10 = (int *)((int)p_int_buf_10 + 1);
                    if (*(int *)0xda06 <= (int)p_int_buf_10) {
                      return p_int_buf_10;
                    }
                    saved_bp[-1] = 0;
                  }
                  stack_arg_24 = saved_bp[-1] * 0x7c;
                  p_word_buf_23 = (uint *)((int)p_int_buf_10 * 0x7c0 + -0x4218);
                } while( true );
              case 3:
                out(0x34b3,p_int_buf_22);
                *(undefined2 *)0xcc4c = 1;
                *(undefined2 *)0xcaa = 1;
                word_val_12 = (undefined2)((ulong)*(undefined4 *)(saved_bp + 3) >> 0x10);
                idx_val_18 = (int)*(undefined4 *)(saved_bp + 3);
                p_int_buf_10 = (int *)*(undefined2 *)(idx_val_18 + 0xe);
                *(undefined2 *)0x18e = *(undefined2 *)(idx_val_18 + 0x10);
                *(undefined2 *)0x18c = p_int_buf_10;
                return p_int_buf_10;
              case 4:
switchD_c000_5ffa_caseD_4:
                *(int *)0xcd8 = (int)p_int_buf_22;
                func_0x0000eb25();
                p_int_buf_10 = (int *)func_0x0000229a();
                *(undefined2 *)0xcc4e = 1;
                *(undefined2 *)0xcaa = 0;
                return p_int_buf_10;
              case 5:
                uRam0004078a = 0x34b3;
                piRam00040788 = p_int_buf_22;
                return p_int_buf_22;
              case 6:
                wp_eval_weapon_delivery_profile();
                if (((int)p_word_buf_23[1] < 1) && ((int)p_word_buf_23[1] < 0)) {
                  p_word_buf_23[1] = 0;
                  *p_word_buf_23 = 0;
                }
                else {
                  idx_val_18 = *(int *)0xbc08 * idx_val_19;
                  idx_val_19 = 0x7c0;
                  idx_val_18 = *(int *)0xbc06 * 0x7c0 + idx_val_18;
                  p_word_buf_23 = (uint *)(idx_val_18 + -0x4206);
                  if ((0 < *(int *)(idx_val_18 + -0x4204)) &&
                     ((1 < *(int *)(idx_val_18 + -0x4204) || (0x5180 < *p_word_buf_23)))) {
                    *(undefined2 *)(idx_val_18 + -0x4204) = 1;
                    *p_word_buf_23 = 0x5180;
                  }
                }
                p_char_buf_6 = (code *)swi(0x3f);
                (*p_char_buf_6)();
                word_val_14 = *p_word_buf_23;
                flag_b_33 = (byte)((uint)p_word_buf_23 >> 8);
                *(byte *)((int)p_int_buf_10 + 0x7cb9) = *(byte *)((int)p_int_buf_10 + 0x7cb9) | flag_b_33;
                if (idx_val_19 != 2 && (byte)(flag_b_33 + (char)(word_val_14 * -0x5f >> 8)) == '\0')
                goto code_r0x000c8020;
                p_char_buf_6 = (code *)swi(0x3f);
                (*p_char_buf_6)();
                wp_info_eval_route_legs_far();
                for (saved_di = (undefined1 *)0x0; (int)saved_di < 3; saved_di = saved_di + 1) {
code_r0x000c8020:
                  func_0x00007305();
                }
                p_int_buf_10 = (int *)func_0x000022cd();
                return p_int_buf_10;
              case 7:
                *(char *)0x578b = *(char *)0x578b + '\x01';
                word_val_13 = CONCAT11((char)((uint)p_int_buf_22 >> 8) + *(char *)0x78b,(char)p_int_buf_22);
code_r0x000c012a:
                *(uint *)0x18e = word_val_14;
                *(uint *)0x18c = word_val_13;
                *(int *)0xcc48 =
                     *(int *)((int)*(undefined4 *)p_word_buf_23 + 0x12) -
                     *(int *)((int)*(undefined4 *)(saved_bp + 3) + 2);
                *(int *)0xcc4a =
                     *(int *)((int)*(undefined4 *)p_word_buf_23 + 0x14) -
                     *(int *)((int)*(undefined4 *)(saved_bp + 3) + 4);
                word_val_14 = p_word_buf_23[1];
                word_val_13 = *p_word_buf_23;
                saved_bp[-5] = word_val_14;
                saved_bp[-6] = word_val_13;
                idx_val_18 = *(int *)(word_val_13 + 2);
                if (*(int *)(word_val_13 + 4) != 0 || idx_val_18 != 0) {
                  saved_bp[-5] = *(int *)(word_val_13 + 4);
                  saved_bp[-6] = idx_val_18;
                }
                *(undefined2 *)0xb5fa = 0x8000;
                word_val_12 = (undefined2)((ulong)*(undefined4 *)(saved_bp + -6) >> 0x10);
                idx_val_18 = (int)*(undefined4 *)(saved_bp + -6);
                *(int *)0xb602 = *(int *)(idx_val_18 + 0x16) - *(int *)(idx_val_18 + 0x12);
                p_int_buf_10 = (int *)(*(int *)(idx_val_18 + 0x18) - *(int *)(idx_val_18 + 0x14));
                *(int *)0xb604 = (int)p_int_buf_10;
                *(undefined2 *)0xcc4e = 0;
                *(undefined2 *)0xcaa = 1;
                return p_int_buf_10;
              case 8:
                flag_b_35 = false;
                map_view_0403();
                saved_bp[-8] = 0x34b3;
                if (flag_b_32 || flag_b_35) {
                  func_0x0001a311();
                  ui_controls_2b91();
                  word_val_12 = saved_bp[-0x44];
                  func_0x0001a311();
                  ui_controls_2b91();
                  stack_arg_16 = (int *)ret_dx_sub1;
                  stack_arg_18 = word_val_12;
                  func_0x0001c1ab();
                  word_val_12 = saved_bp[-0x46];
                  func_0x0001a311();
                  ui_controls_2b91();
                  stack_arg_16 = (int *)ret_dx_sub2;
                  stack_arg_18 = word_val_12;
                  func_0x0001a311();
                  ui_controls_2b91();
                  func_0x0001c1ab();
                  ui_controls_25bb();
                  word_val_36 = func_0x00019d84();
                  idx_val_18 = saved_bp[3] * 0x7c0 + -0x4218 + saved_bp[4] * 0x7c;
                  *(undefined2 *)(idx_val_18 + 0x72) = (int)((ulong)word_val_36 >> 0x10);
                  *(undefined2 *)(idx_val_18 + 0x70) = (int)word_val_36;
                }
                else {
                  func_0x0001a311();
                  ui_controls_2b91();
                  word_val_12 = saved_bp[-0x44];
                  func_0x0001a311();
                  ui_controls_2b91();
                  stack_arg_16 = (int *)ret_dx;
                  stack_arg_18 = word_val_12;
                  func_0x0001c1ab();
                  word_val_12 = saved_bp[-0x46];
                  func_0x0001a311();
                  ui_controls_2b91();
                  stack_arg_16 = (int *)ret_dx_sub0;
                  stack_arg_18 = word_val_12;
                  func_0x0001a311();
                  ui_controls_2b91();
                  func_0x0001c1ab();
                  ui_controls_25bb();
                  word_val_36 = func_0x00019d84();
                  word_val_12 = saved_bp[-8];
                  idx_val_18 = saved_bp[-9];
                  *(undefined2 *)(idx_val_18 + 0x72) = (int)((ulong)word_val_36 >> 0x10);
                  *(undefined2 *)(idx_val_18 + 0x70) = (int)word_val_36;
                }
                word_val_12 = 0x7c0;
                word_val_14 = saved_bp[3] * 0x7c0 + -0x4218 + saved_bp[4] * 0x7c;
                flag_b_32 = 0xff8f < word_val_14;
                word_val_14 = word_val_14 + 0x70;
                flag_b_35 = (POPCOUNT(word_val_14 & 0xff) & 1U) == 0;
                map_view_0403();
                if ((flag_b_32) && (!flag_b_35)) {
                  saved_bp[-0x39] = word_val_14;
                  saved_bp[-0x38] = 0x34b3;
                  ui_controls_2b91();
                  stack_arg_16 = (int *)ret_dx_sub3;
                  stack_arg_18 = word_val_12;
                  func_0x00019760();
                  word_val_36 = func_0x00019d84();
                  p_word_buf_7 = *(undefined2 **)(saved_bp + -0x39);
                  ((undefined2 *)p_word_buf_7)[1] = (int)((ulong)word_val_36 >> 0x10);
                  *p_word_buf_7 = (int)word_val_36;
                }
                func_0x0001a311();
                stack_arg_18 = 0x191d;
                stack_arg_16 = (int *)0x177a;
                ui_controls_2c71();
                stack_arg_18 = 0x191d;
                stack_arg_16 = (int *)0x177f;
                word_val_36 = func_0x00019d84();
                word_val_12 = (undefined2)((ulong)word_val_36 >> 0x10);
                saved_bp[-5] = word_val_12;
                saved_bp[-4] = (int)word_val_36;
                map_view_07c3();
                ui_controls_2b91();
                stack_arg_16 = (int *)ret_dx_sub4;
                stack_arg_18 = word_val_12;
                ui_controls_2797();
                word_val_36 = func_0x00019d84();
                saved_bp[-100] = (int)((ulong)word_val_36 >> 0x10);
                saved_bp[-0x65] = (int)word_val_36;
                ui_controls_2c71();
                func_0x00019d84();
                word_val_36 = func_0x0001a311();
                saved_bp[-100] = (int)((ulong)word_val_36 >> 0x10);
                saved_bp[-0x65] = (int)word_val_36;
                ui_controls_2c71();
                func_0x00019d84();
                word_val_36 = map_view_0506();
                saved_bp[-100] = (int)((ulong)word_val_36 >> 0x10);
                saved_bp[-0x65] = (int)word_val_36;
                func_0x0001a311();
                map_view_07c3();
                ui_controls_2b91();
                ui_controls_2797();
                word_val_36 = func_0x00019d84();
                saved_bp[-0x62] = (int)((ulong)word_val_36 >> 0x10);
                saved_bp[-99] = (int)word_val_36;
                ui_controls_2c71();
                func_0x00019d84();
                word_val_36 = func_0x0001a311();
                saved_bp[-0x62] = (int)((ulong)word_val_36 >> 0x10);
                saved_bp[-99] = (int)word_val_36;
                ui_controls_2c71();
                func_0x00019d84();
                word_val_36 = map_view_0506();
                saved_bp[-0x62] = (int)((ulong)word_val_36 >> 0x10);
                saved_bp[-99] = (int)word_val_36;
                ui_controls_2b91();
                word_val_36 = map_view_0077();
                idx_val_18 = saved_bp[3] * 0x7c0 + -0x4218 + saved_bp[4] * 0x7c;
                *(undefined2 *)(idx_val_18 + 0x38) = (int)((ulong)word_val_36 >> 0x10);
                *(undefined2 *)(idx_val_18 + 0x36) = (int)word_val_36;
                saved_bp[-3] = idx_val_18;
                ui_controls_2b91();
                word_val_36 = map_view_0077();
                idx_val_18 = saved_bp[-3];
                *(undefined2 *)(idx_val_18 + 0x3c) = (int)((ulong)word_val_36 >> 0x10);
                *(undefined2 *)(idx_val_18 + 0x3a) = (int)word_val_36;
                func_0x0001a311();
                ui_controls_2c71();
                word_val_36 = func_0x00019d84();
                saved_bp[-2] = (int)((ulong)word_val_36 >> 0x10);
                saved_bp[-1] = (int)word_val_36;
                map_view_07c3();
                ui_controls_2b91();
                ui_controls_2797();
                word_val_36 = func_0x00019d84();
                saved_bp[-0x46] = (int)((ulong)word_val_36 >> 0x10);
                saved_bp[-0x47] = (int)word_val_36;
                ui_controls_2c71();
                func_0x00019d84();
                word_val_36 = func_0x0001a311();
                saved_bp[-0x46] = (int)((ulong)word_val_36 >> 0x10);
                saved_bp[-0x47] = (int)word_val_36;
                ui_controls_2c71();
                func_0x00019d84();
                word_val_36 = map_view_0506();
                saved_bp[-0x46] = (int)((ulong)word_val_36 >> 0x10);
                saved_bp[-0x47] = (int)word_val_36;
                func_0x0001a311();
                map_view_07c3();
                ui_controls_2b91();
                ui_controls_2797(0x191d);
                word_val_36 = func_0x00019d84(0x191d);
                saved_bp[-0x44] = (int)((ulong)word_val_36 >> 0x10);
                saved_bp[-0x45] = (int)word_val_36;
                ui_controls_2c71(0x191d);
                func_0x00019d84(0x191d);
                word_val_36 = func_0x0001a311(0x191d);
                saved_bp[-0x44] = (int)((ulong)word_val_36 >> 0x10);
                saved_bp[-0x45] = (int)word_val_36;
                ui_controls_2c71(0x191d);
                func_0x00019d84(0x191d);
                word_val_36 = map_view_0506(0x191d);
                saved_bp[-0x44] = (int)((ulong)word_val_36 >> 0x10);
                saved_bp[-0x45] = (int)word_val_36;
                ui_controls_2b91(0x191d);
                word_val_36 = map_view_0077(0x191d);
                idx_val_18 = saved_bp[-3];
                *(undefined2 *)(idx_val_18 + 0x40) = (int)((ulong)word_val_36 >> 0x10);
                *(undefined2 *)(idx_val_18 + 0x3e) = (int)word_val_36;
                ui_controls_2b91(0x191d);
                word_val_36 = map_view_0077(0x191d);
                idx_val_18 = saved_bp[-3];
                *(undefined2 *)(idx_val_18 + 0x44) = (int)((ulong)word_val_36 >> 0x10);
                *(undefined2 *)(idx_val_18 + 0x42) = (int)word_val_36;
                word_val_12 = saved_bp[-0x72];
                word_val_16 = saved_bp[-0x73];
                *(undefined2 *)(idx_val_18 + 0x76) = word_val_12;
                *(undefined2 *)(idx_val_18 + 0x74) = word_val_16;
                ui_controls_2c71(0x191d,word_val_12,word_val_16);
                func_0x00019d84(0x191d);
                map_view_0663(0x191d);
                map_view_0506(0x191d);
                ui_controls_2b91(0x191d);
                word_val_36 = map_view_0077(0x191d);
                idx_val_18 = saved_bp[-3];
                *(undefined2 *)(idx_val_18 + 0x48) = (int)((ulong)word_val_36 >> 0x10);
                *(undefined2 *)(idx_val_18 + 0x46) = (int)word_val_36;
                p_word_buf_23 = (uint *)(idx_val_18 + 0x2c);
                saved_bp[-0x37] = p_word_buf_23;
                saved_bp[-0x36] = 0x34b3;
                *p_word_buf_23 = *p_word_buf_23 & 0xffbf;
                return (int *)0x1;
              case 9:
                *(int *)0x872 = (int)p_int_buf_22;
                p_char_buf_6 = (code *)swi(0x3f);
                (*p_char_buf_6)();
                *(undefined2 *)0xbc08 = saved_bp[-0x18];
                p_char_buf_6 = (code *)swi(0x3f);
                byte_code_9 = (*p_char_buf_6)();
                saved_di = (undefined1 *)0x1e;
                *(char *)(p_word_buf_23 + idx_val_18 * 0x3e + idx_val_11 * 0x3e0 + -0x210c) =
                     (char)p_word_buf_23[idx_val_18 * 0x3e + idx_val_11 * 0x3e0 + -0x210c] + byte_code_9;
                p_char_buf_6 = (code *)swi(0x3f);
                idx_val_18 = (*p_char_buf_6)();
                p_int_buf_10 = (int *)((int)p_int_buf_10 + 1);
                p_byte_buf_4 = (byte *)((int)saved_bp + (int)p_int_buf_10 + 0xcdd);
                *p_byte_buf_4 = *p_byte_buf_4 | (byte)p_word_buf_23;
                p_int_buf_22 = (int *)**(int **)(saved_bp + 3);
                if (p_int_buf_22 == (int *)0x3) goto LAB_c000_b852;
                if (p_int_buf_22 != (int *)0x2) {
                  return p_int_buf_22;
                }
                goto LAB_c000_b88d;
              case 10:
                return p_int_buf_22;
              }
            }
            else {
              if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 0) {
                stack_arg_18 = (undefined2)uRam00040838;
                stack_arg_16 = (int *)0xf40;
                func_0x0000f7e2();
              }
              if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 6) {
                stack_arg_18 = (undefined2)uRam0004083c;
                stack_arg_16 = (int *)0xf40;
                func_0x0000f7e2();
              }
              if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 4) {
                stack_arg_18 = (undefined2)uRam00040840;
                stack_arg_16 = (int *)0xf40;
                func_0x0000f7e2();
              }
              if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 2) {
                stack_arg_18 = (undefined2)uRam00040844;
                stack_arg_16 = (int *)0xf40;
                func_0x0000f7e2();
              }
              if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 8) {
                stack_arg_18 = 0x1d;
                stack_arg_16 = (int *)uRam00040848._2_2_;
                func_0x0000f7e2();
              }
              if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 10) {
                stack_arg_18 = (undefined2)uRam0004084c;
                stack_arg_16 = (int *)0xf40;
                func_0x0000f7e2();
              }
              if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 2) {
                stack_arg_18 = 0x1d;
                stack_arg_16 = (int *)uRam00040858._2_2_;
                func_0x0000f7e2();
                stack_arg_18 = (undefined2)uRam00040854;
                stack_arg_16 = (int *)0xf40;
                func_0x0000f7e2();
              }
              else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 4) {
                stack_arg_18 = 0x1d;
                stack_arg_16 = (int *)uRam00040858._2_2_;
                func_0x0000f7e2();
                stack_arg_18 = (undefined2)uRam00040854;
                stack_arg_16 = (int *)0xf40;
                func_0x0000f7e2();
              }
              else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 6) {
                stack_arg_18 = 0x1d;
                stack_arg_16 = (int *)uRam00040858._2_2_;
                func_0x0000f7e2();
                stack_arg_18 = (undefined2)uRam00040854;
                stack_arg_16 = (int *)0xf40;
                func_0x0000f7e2();
              }
              else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 0xc) {
                stack_arg_18 = 0x1d;
                stack_arg_16 = (int *)uRam00040858._2_2_;
                func_0x0000f7e2();
                stack_arg_18 = (undefined2)uRam00040854;
                stack_arg_16 = (int *)0xf40;
                func_0x0000f7e2();
              }
              else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 0xe) {
                stack_arg_18 = 0x1d;
                stack_arg_16 = (int *)uRam00040858._2_2_;
                func_0x0000f7e2();
                stack_arg_18 = (undefined2)uRam00040854;
                stack_arg_16 = (int *)0xf40;
                func_0x0000f7e2();
              }
              else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 10) {
                stack_arg_18 = 0x1d;
                stack_arg_16 = (int *)uRam00040858._2_2_;
                func_0x0000f7e2();
                stack_arg_18 = (undefined2)uRam00040854;
                stack_arg_16 = (int *)0xf40;
                func_0x0000f7e2();
              }
              else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 8) {
                stack_arg_18 = 0x1d;
                stack_arg_16 = (int *)uRam00040858._2_2_;
                func_0x0000f7e2();
                stack_arg_18 = (undefined2)uRam00040854;
                stack_arg_16 = (int *)0xf40;
                func_0x0000f7e2();
              }
              if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 6) {
                stack_arg_18 = uRam0004085c._2_2_;
                stack_arg_16 = (int *)(undefined2)uRam0004085c;
                func_0x0000f7e2();
LAB_c000_678b:
                if ((*(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f0) >> 3 & 7)
                    == 1) {
                  stack_arg_18 = (undefined2)uRam00040864;
                  stack_arg_16 = (int *)0xf40;
                  func_0x0000f7e2();
                }
                else {
                  stack_arg_18 = (undefined2)uRam00040864;
                  stack_arg_16 = (int *)0xf40;
                  func_0x0000f7e2();
                }
                stack_arg_18 = 0xf40;
                stack_arg_16 = (int *)0x6840;
                flightplan_2afe();
                stack_arg_18 = uRam00040868._2_2_;
                stack_arg_16 = (int *)(undefined2)uRam00040868;
                func_0x0000f7e2();
                stack_arg_18 = 0xf40;
                stack_arg_16 = (int *)0x68ab;
                flightplan_2afe();
                stack_arg_18 = uRam0004086c._2_2_;
                stack_arg_16 = (int *)(undefined2)uRam0004086c;
                func_0x0000f7e2();
                stack_arg_18 = uRam000407a0;
                stack_arg_16 = (int *)0xf40;
                func_0x0000f7e2();
                stack_arg_18 = 0xf40;
                stack_arg_16 = (int *)0x6976;
                p_int_buf_10 = (int *)func_0x0000f7e2();
                return p_int_buf_10;
              }
              if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 8) {
                stack_arg_18 = uRam0004085c._2_2_;
                stack_arg_16 = (int *)(undefined2)uRam0004085c;
                func_0x0000f7e2();
                goto LAB_c000_678b;
              }
              p_int_buf_22 = (int *)(*(int *)0xbc08 * 0x7c);
              idx_val_18 = 0x7c0;
              word_val_14 = p_int_buf_22[*(int *)0xbc06 * 0x3e0 + -0x20f9];
              if (10 < word_val_14) goto LAB_c000_678b;
              p_word_buf_24 = (undefined1 *)(word_val_14 * 2);
              word_val_8 = (undefined1)((uint)p_word_buf_24 >> 8);
              switch(word_val_14) {
              case 0:
                break;
              case 1:
                *(int *)(p_word_buf_24 + (int)p_int_buf_10) = *(int *)(p_word_buf_24 + (int)p_int_buf_10) + (int)p_int_buf_22;
                return p_int_buf_22;
              case 2:
                p_int_buf_10 = (int *)(((uint)p_int_buf_22 | 0xb9) + 0xd300);
                if (p_int_buf_10 != (int *)0x0) {
                  return p_int_buf_10;
                }
                if (*(char *)(((uint)p_int_buf_22 | 0xb9) + 0x1e70) == '\0') {
                  saved_bp[-3] = 1;
                  while (((int)saved_bp[-3] < 0xff &&
                         (*(char *)(*(int *)(saved_bp[-3] * 2 + -0x4d1e) + 0x5b70) != -1))) {
                    saved_bp[-3] = saved_bp[-3] + 1;
                  }
                  if (saved_bp[-3] == 0xff) {
                    return (int *)0x0;
                  }
                }
                else {
                  saved_bp[-3] = (uint)*(byte *)(saved_bp[5] + 0x4b70);
                }
                stack_arg_18 = 0xc000;
                stack_arg_16 = (int *)0xfff7;
                ui_controls_1b9e();
                saved_bp[-4] = saved_bp[-3] + 1;
                while ((int)saved_bp[-4] < 0x100) {
                  p_int_buf_37 = (int *)(saved_bp[-4] * 2 + -0x4d1e);
                  *p_int_buf_37 = *p_int_buf_37 + 8;
                  saved_bp[-4] = saved_bp[-4] + 1;
                }
                if ((*(byte *)((int)*(undefined4 *)0xdbc + saved_bp[6] * 0x20 + saved_bp[5]) & 0x80)
                    != 0) {
                  *(byte *)(saved_bp + 4) = *(byte *)(saved_bp + 4) | 0x40;
                }
                idx_val_18 = *(int *)(saved_bp[-3] * 2 + -0x4d1e);
                saved_bp[-1] = 0x24bd;
                saved_bp[-2] = (undefined1 *)(idx_val_18 + 0x5b70);
                *(undefined1 *)(idx_val_18 + 0x5b70) = *(undefined1 *)(saved_bp + 3);
                *(undefined1 *)(idx_val_18 + 0x5b71) = *(undefined1 *)(saved_bp + 4);
                *(undefined2 *)(idx_val_18 + 0x5b72) = saved_bp[7];
                *(undefined2 *)(idx_val_18 + 0x5b74) = saved_bp[8];
                *(undefined2 *)(idx_val_18 + 0x5b76) = saved_bp[9];
                *(undefined1 *)(saved_bp[6] * 0x20 + saved_bp[5] + 0x4b70) =
                     *(undefined1 *)(saved_bp + -3);
                iRam0001ff0a = iRam0001ff0a + 8;
                return (int *)0x1;
              case 3:
                iRam00034b4d = *p_int_buf_10;
                func_0x00014074();
                func_0x0000aa4e();
                saved_bp[-0x11] = saved_bp[-0x1a] + 0xb;
                func_0x00013b0f();
                func_0x00014074();
                func_0x0000aa4e();
                saved_bp[-0x10] = saved_bp[-0x1a] + 0x22;
                func_0x00013b0f();
                func_0x0000aa4e();
                saved_bp[-0xf] = saved_bp[-0x1a] + 0xc;
                stack_arg_18 = 0x6ce;
                ui_main_menu_2156();
                stack_arg_18 = 0x6e9;
                ui_main_menu_2156();
                func_0x0000aa4e();
                stack_arg_18 = 0x70f;
                ui_main_menu_2156();
                stack_arg_18 = 0x727;
                ui_main_menu_2156();
                func_0x0000aa4e();
                idx_val_18 = saved_bp[-0x1a];
                saved_bp[-0xe] = saved_bp[-0x19] + 8;
                saved_bp[-0xd] = idx_val_18 + 7;
                func_0x00013b0f();
                saved_bp[-0xc] = saved_bp[-0x19] + 0xd;
                func_0x00014074();
                func_0x0000aa4e();
                func_0x00013b0f();
                stack_arg_18 = 0x7ae;
                ui_main_menu_2156();
                idx_val_18 = (int)((saved_bp[-0x18] - saved_bp[-0x1a]) - saved_bp[-0x1b]) / 2 +
                         saved_bp[-0x1a];
                saved_bp[-0x1a] = idx_val_18;
                word_val_12 = (undefined2)((ulong)*(undefined4 *)(saved_bp + 3) >> 0x10);
                idx_val_11 = (int)*(undefined4 *)(saved_bp + 3);
                if (((*(uint *)(idx_val_11 + 0x2c) >> 6 & 1) != 0) &&
                   (idx_val_18 < *(int *)(idx_val_11 + 0x12) + 0xf)) {
                  saved_bp[-0x1a] = saved_bp[-0x1a] + 0xf;
                }
                saved_bp[-0x19] = saved_bp[-0x19] + 4;
                func_0x0000aa4e();
                stack_arg_18 = 0xa36;
                p_int_buf_10 = (int *)func_0x0000ab70();
                return p_int_buf_10;
              case 4:
                p_int_buf_22 = (int *)*(int *)0xbc06;
                if ((*(int *)0xbc08 == 0) && (p_int_buf_10 != (int *)0x1)) {
                  return p_int_buf_22;
                }
                if ((*(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec) & 0x100) ==
                    0) {
                  idx_val_18 = *(int *)0xbc06;
                  saved_bp[-0x34] = idx_val_18;
                  saved_bp[-0x33] = idx_val_18 + 1;
                }
                else {
                  saved_bp[-0x34] = *(undefined2 *)0xda04;
                  saved_bp[-0x33] = *(undefined2 *)0xda06;
                }
                *(undefined2 *)0xbc06 = saved_bp[-0x34];
                word_val_12 = 0xc000;
                while( true ) {
                  if ((int)saved_bp[-0x33] <= *(int *)0xbc06) {
                    *(int *)0xbc06 = (int)p_int_buf_22;
                    return p_int_buf_22;
                  }
                  if (*(int *)0xbc06 == 0) {
                    if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c) == 4) {
                      saved_bp[-0x3c] = 1;
                    }
                    else {
                      saved_bp[-0x3c] = 0;
                    }
                  }
                  if ((int)p_int_buf_10 - 1U < 6) break;
                  stack_arg_16 = (int *)0xd1be;
                  stack_arg_18 = word_val_12;
                  flightplan_2afe();
                  p_char_buf_6 = (code *)swi(0x3f);
                  byte_code_9 = (*p_char_buf_6)();
                  saved_bp = (undefined2 *)*saved_bp;
                  p_char_buf_2 = (char *)((int)saved_bp + (int)p_int_buf_22 + 0x6c4);
                  *p_char_buf_2 = *p_char_buf_2 + byte_code_9;
                  *(int *)0xbc06 = *(int *)0xbc06 + 1;
                  word_val_12 = 0x1696;
                }
                idx_val_11 = ((int)p_int_buf_10 - 1U) * 2;
                idx_val_18 = *(int *)(idx_val_11 + 2) + *(int *)0xcc48;
                idx_val_11 = *(int *)(idx_val_11 + 4) + *(int *)0xcc4a;
                saved_bp[-2] = idx_val_18 + *(int *)0xb602;
                saved_bp[-1] = idx_val_11 + *(int *)0xb604;
                func_0x0000eb42();
                *(undefined2 *)0xced6 = 0;
                *(undefined2 *)0xced8 = 0;
                *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
                *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
                func_0x0000aa4e();
                *(undefined2 *)0xcd8 = 0x18;
                if (*(int *)0xb5fa != -0x8000) {
                  func_0x00013b0f();
                  func_0x00013b0f();
                  func_0x00014074();
                  func_0x00014074();
                }
                func_0x00013b0f();
                func_0x00013b0f();
                func_0x00014074();
                func_0x00014074();
                *(int *)0xb5fa = idx_val_18;
                *(int *)0xb5fc = idx_val_11;
                *(undefined2 *)0xb5fe = saved_bp[-2];
                *(undefined2 *)0xb600 = saved_bp[-1];
                p_int_buf_22 = (int *)0x0;
                goto switchD_c000_5ffa_caseD_4;
              case 5:
                goto switchD_c000_6701_caseD_5;
              case 6:
                p_word_buf_24 = (undefined1 *)CONCAT11(word_val_8,*p_word_buf_24);
              case 9:
                do {
                  flag_b_33 = (byte)idx_val_18;
                  byte_code_9 = *(char *)((int)saved_bp + ((int)p_word_buf_24 << (flag_b_33 & 0x1f)) + -0x414 +
                                   (int)p_int_buf_22);
                  if (byte_code_9 != '\0') {
                    if ((0 < (int)saved_bp[-9]) &&
                       (*(char *)((int)saved_bp + (saved_bp[-9] + -1 << (flag_b_33 & 0x1f)) + -0x414 +
                                 (int)p_int_buf_22) == '\0')) {
                      *(char *)((int)saved_bp + (saved_bp[-9] + -1 << (flag_b_33 & 0x1f)) + -0x414 +
                               (int)p_int_buf_22) = byte_code_9;
                    }
                    idx_val_18 = saved_bp[-9];
                    if ((idx_val_18 < 0x1f) &&
                       (*(char *)((int)saved_bp +
                                 saved_bp[-10] + (idx_val_18 + 1 << (flag_b_33 & 0x1f)) + -0x414) == '\0'))
                    {
                      *(undefined1 *)((int)saved_bp + saved_bp[-10] + (idx_val_18 + 1) * 0x20 + -0x414)
                           = *(undefined1 *)((int)saved_bp + saved_bp[-10] + idx_val_18 * 0x20 + -0x414)
                      ;
                    }
                    if ((0 < (int)saved_bp[-10]) &&
                       (*(char *)((int)saved_bp + saved_bp[-10] + -0x415 + saved_bp[-9] * 0x20) ==
                        '\0')) {
                      idx_val_18 = saved_bp[-9];
                      saved_bp[-2] = saved_bp + idx_val_18 * 0x10 + -0x20a;
                      *(undefined1 *)(saved_bp[-2] + saved_bp[-10] + -1) =
                           *(undefined1 *)((int)(saved_bp + idx_val_18 * 0x10 + -0x20a) + saved_bp[-10])
                      ;
                    }
                    if (((int)saved_bp[-10] < 0x1f) &&
                       (*(char *)((int)saved_bp + saved_bp[-10] + -0x413 + saved_bp[-9] * 0x20) ==
                        '\0')) {
                      idx_val_18 = saved_bp[-9];
                      saved_bp[-1] = saved_bp + idx_val_18 * 0x10 + -0x20a;
                      *(undefined1 *)(saved_bp[-1] + saved_bp[-10] + 1) =
                           *(undefined1 *)((int)(saved_bp + idx_val_18 * 0x10 + -0x20a) + saved_bp[-10])
                      ;
                    }
                  }
                  saved_bp[-10] = saved_bp[-10] + 1;
                  while (p_int_buf_22 = (int *)saved_bp[-10], 0x1f < (int)p_int_buf_22) {
                    saved_bp[-9] = saved_bp[-9] + 1;
                    if (0x1f < (int)saved_bp[-9]) {
                      word_val_12 = *(undefined2 *)0xdbc;
                      saved_bp[-0x20d] = *(undefined2 *)0xdbe;
                      saved_bp[-0x20e] = word_val_12;
                      word_val_12 = *(undefined2 *)0xdc0;
                      saved_bp[-0x20b] = *(undefined2 *)0xdc2;
                      saved_bp[-0x20c] = word_val_12;
                      saved_bp[-9] = 0;
                      while ((int)saved_bp[-9] < 0x20) {
                        saved_bp[-10] = 0;
                        while ((int)saved_bp[-10] < 0x20) {
                          if (*(char *)((int)saved_bp + saved_bp[-10] + saved_bp[-9] * 0x20 + -0x414
                                       ) == '\x02') {
                            **(byte **)(saved_bp + -0x20e) = **(byte **)(saved_bp + -0x20e) | 0x80;
                            **(byte **)(saved_bp + -0x20c) = **(byte **)(saved_bp + -0x20c) | 0x80;
                          }
                          saved_bp[-0x20e] = saved_bp[-0x20e] + 1;
                          saved_bp[-0x20c] = saved_bp[-0x20c] + 1;
                          saved_bp[-10] = saved_bp[-10] + 1;
                        }
                        saved_bp[-9] = saved_bp[-9] + 1;
                      }
                      p_int_buf_10 = (int *)vga_calc_frontline_distance_transform();
                      return p_int_buf_10;
                    }
                    saved_bp[-10] = 0;
                  }
                  p_word_buf_24 = (undefined1 *)saved_bp[-9];
                  idx_val_18 = 5;
                } while( true );
              case 7:
                do {
                  saved_bp[-1] = 0x34b3;
                  func_0x000073f1();
                  word_val_12 = saved_bp[-1];
                  idx_val_18 = saved_bp[-2];
                  saved_bp[-0xb] = *(undefined2 *)(idx_val_18 + 0x36);
                  saved_bp[-10] = *(undefined2 *)(idx_val_18 + 0x3a);
                  func_0x000073f1();
                  if (*(int *)saved_bp[-2] == 4) {
                    func_0x000073f1();
                  }
                  saved_bp[-4] = saved_bp[-4] + 1;
                  while (*(int *)(saved_bp[-3] * 2 + -0x262e) <= (int)saved_bp[-4]) {
                    idx_val_18 = *(int *)(saved_bp[-3] * 2 + -0x262e);
                    if ((0 < idx_val_18) && (*(int *)(saved_bp[-3] * 2 + -0x260c) != 0)) {
                      idx_val_18 = *(int *)(saved_bp[-3] * 0x7c0 + (idx_val_18 + -1) * 0x7c + -0x4208);
                      saved_bp[-4] = idx_val_18;
                      idx_val_18 = idx_val_18 * 0x74;
                      saved_bp[-6] = *(undefined2 *)(idx_val_18 + 0x2a);
                      saved_bp[-5] = *(undefined2 *)(idx_val_18 + 0x2e);
                      func_0x000073f1();
                      if (saved_bp[-0xc] != 0) {
                        func_0x000073f1();
                      }
                      idx_val_18 = saved_bp[-3] * 0x7c0 + -0x4218 + saved_bp[-4] * 0x7c;
                      saved_bp[-0xb] = *(undefined2 *)(idx_val_18 + 0x36);
                      saved_bp[-10] = *(undefined2 *)(idx_val_18 + 0x3a);
                      func_0x000073f1();
                    }
                    saved_bp[-3] = saved_bp[-3] + 1;
                    if (*(int *)0xda06 <= (int)saved_bp[-3]) {
                      return (int *)saved_bp[-3];
                    }
                    saved_bp[-4] = 0;
                  }
                  idx_val_18 = saved_bp[-3] * 0x7c0 + -0x4218 + saved_bp[-4] * 0x7c;
                  saved_bp[-6] = *(undefined2 *)(idx_val_18 + 0x2e);
                  saved_bp[-5] = *(undefined2 *)(idx_val_18 + 0x32);
                  if (saved_bp[-4] == *(int *)0xbc08) {
                    func_0x000073f1();
                  }
                  else {
                    func_0x000073f1();
                  }
                  if (saved_bp[-0xc] != 0) {
                    func_0x000073f1();
                  }
                  saved_bp[-0xc] = 1;
                  idx_val_18 = saved_bp[-3] * 0x7c0 + -0x4218 + saved_bp[-4] * 0x7c;
                  saved_bp[-0xb] = *(undefined2 *)(idx_val_18 + 0x3e);
                  saved_bp[-10] = *(undefined2 *)(idx_val_18 + 0x42);
                  saved_bp[-9] = *(undefined2 *)(idx_val_18 + 0x46);
                  saved_bp[-2] = idx_val_18;
                } while( true );
              case 8:
                idx_val_18 = CONCAT11(word_val_8,(char)p_word_buf_24 + '\a');
                p_byte_buf_4 = (byte *)(idx_val_18 + 0x1d);
                flag_b_33 = *p_byte_buf_4;
                *p_byte_buf_4 = *p_byte_buf_4 + 0x34;
                p_byte_buf_4 = (byte *)((int)p_int_buf_10 + idx_val_18 + 0x51);
                flag_b_5 = *p_byte_buf_4;
                *p_byte_buf_4 = flag_b_5 << 2 | (byte)(CONCAT11(0xcb < flag_b_33,flag_b_5) >> 7);
                stack_arg_18 = 0xc000;
                stack_arg_16 = (int *)0xc737;
                p_int_buf_10 = (int *)func_0x0000caa8();
                return p_int_buf_10;
              case 10:
                stack_arg_18 = 0x114;
                func_0x0000f7e2();
                *(undefined2 *)0xcc4c = 0;
                word_val_12 = saved_bp[-2];
                p_word_buf_23 = (uint *)saved_bp[-1];
                word_val_14 = p_word_buf_23[1];
                word_val_13 = *p_word_buf_23;
                goto code_r0x000c012a;
              }
LAB_c000_b852:
              if ((int)saved_bp[-0x18] < 0) {
                return (int *)0x0;
              }
              stack_arg_18 = uRam000407a2;
              stack_arg_16 = (int *)uRam000407a0;
              func_0x0000f7e2();
              flag_b_33 = (undefined1 *)0xfff1 < &stack0x0016;
              p_char_buf_6 = (code *)swi(0x3f);
              (*p_char_buf_6)();
              saved_bp = (undefined2 *)((int)saved_bp + ((1 - idx_val_18) - (uint)flag_b_33));
              p_byte_buf_4 = (byte *)((int)saved_bp + (int)p_int_buf_10);
              *p_byte_buf_4 = *p_byte_buf_4 << 1 | (char)*p_byte_buf_4 < '\0';
LAB_c000_b88d:
              if (0 < (int)saved_bp[-0x18]) {
                if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c) == 5) {
                  wp_invalidate_route_waypoint_markers();
                  wp_invalidate_coord_label_region();
                  word_val_34 = *(int *)0xbc06 < 0;
                  idx_val_18 = *(int *)0xbc06 * 2;
                  *(undefined2 *)(idx_val_18 + -0x260c) = 0;
                  p_char_buf_6 = (code *)swi(0x3f);
                  (*p_char_buf_6)();
                  byte_code_9 = (char)((uint)idx_val_18 >> 8);
                  p_char_buf_6 = (code *)swi(0x3f);
                  word_val_8 = (*p_char_buf_6)();
                  if (!(bool)word_val_34) {
                    *saved_di = word_val_8;
                    *(char *)(saved_bp + 0x10b8) = *(char *)(saved_bp + 0x10b8) + byte_code_9;
                    goto code_r0x000cb8fd;
                  }
                }
                *(undefined2 *)0xd9be = saved_bp[-0x1d];
                *(undefined2 *)0xd9c0 = saved_bp[-0x1c];
                *(undefined2 *)0xcaa = 0;
                p_int_buf_10 = (int *)0x2170;
code_r0x000cb8fd:
                p_int_buf_22 = piRam000217c8;
                *(undefined2 *)0x18e = *(undefined2 *)0xca;
                *(undefined2 *)0x18c = p_int_buf_22;
                *(undefined2 *)0xd9c2 = 0x8000;
                *(undefined2 *)0xd9c4 = 0x8000;
                *(undefined2 *)0xd9c6 = 0x8000;
                *(undefined2 *)0xd9c8 = 0x8000;
                wp_redraw_route_legs_and_selection();
                *(undefined2 *)0xd9ba = saved_bp[-0x1d];
                *(undefined2 *)0xd9bc = saved_bp[-0x1c];
                p_int_buf_10 = (int *)func_0x0000229a();
                return p_int_buf_10;
              }
              if (saved_bp[-0x18] == 0) {
                *(undefined2 *)0xcaa = 0;
                *(undefined2 *)0xd9be = saved_bp[-0x1d];
                *(undefined2 *)0xd9c0 = saved_bp[-0x1c];
                p_int_buf_10 = piRam000217c8;
                *(undefined2 *)0x18e = uRam000217ca;
                *(undefined2 *)0x18c = p_int_buf_10;
                *(undefined2 *)0xd9c2 = 0x8000;
                *(undefined2 *)0xd9c4 = 0x8000;
                *(undefined2 *)0xd9c6 = 0x8000;
                *(undefined2 *)0xd9c8 = 0x8000;
                wp_redraw_route_legs_and_selection();
                *(undefined2 *)0xd9ba = saved_bp[-0x1d];
                *(undefined2 *)0xd9bc = saved_bp[-0x1c];
                p_int_buf_10 = (int *)func_0x0000229a();
                return p_int_buf_10;
              }
              if (0xe < *(int *)(*(int *)0xbc06 * 2 + -0x262e)) {
                return (int *)0x0;
              }
              p_int_buf_10 = (int *)saved_bp[-0x1d];
              if ((int)p_int_buf_10 < *(int *)0xd92) {
                return p_int_buf_10;
              }
              if (*(int *)0xd96 < (int)p_int_buf_10) {
                return p_int_buf_10;
              }
              if ((int)saved_bp[-0x1c] < *(int *)0xd94) {
                return p_int_buf_10;
              }
              if (*(int *)0xd98 < (int)saved_bp[-0x1c]) {
                return p_int_buf_10;
              }
              idx_val_18 = *(int *)0xd84;
              idx_val_19 = *(int *)0xd8c;
              idx_val_11 = *(int *)0xd8c;
              idx_val_20 = saved_bp[-0x1d];
              idx_val_30 = *(int *)0xd80;
              saved_bp[-1] = idx_val_11 / 2;
              saved_bp[-0x1a] = (idx_val_18 * idx_val_19 + idx_val_11 / 2 + (idx_val_20 - idx_val_30)) / *(int *)0xd8c;
              saved_bp[-0x19] =
                   (*(int *)0xd86 * *(int *)0xd8c + saved_bp[-1] + (saved_bp[-0x1c] - *(int *)0xd82)
                   ) / *(int *)0xd8c;
              if ((int)saved_bp[-0x18] < 0) {
                *(int *)0xbc08 = *(int *)(*(int *)0xbc06 * 2 + -0x262e) + -1;
              }
              if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c) == 5) {
                wp_invalidate_route_waypoint_markers();
                wp_invalidate_coord_label_region();
                *(undefined2 *)(*(int *)0xbc06 * 2 + -0x260c) = 0;
                p_char_buf_6 = (code *)swi(0x3f);
                (*p_char_buf_6)();
                p_char_buf_6 = (code *)swi(0x3f);
                (*p_char_buf_6)();
              }
              p_char_buf_6 = (code *)swi(0x3f);
              (*p_char_buf_6)();
              if (*(int *)0xbc08 < 1) {
                p_char_buf_6 = (code *)swi(0x3f);
                (*p_char_buf_6)();
                goto LAB_c000_bb11;
              }
              if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c) != 5) {
                p_char_buf_6 = (code *)swi(0x3f);
                (*p_char_buf_6)();
                goto LAB_c000_bb11;
              }
              wp_invalidate_route_waypoint_markers();
              wp_invalidate_coord_label_region();
              *(undefined2 *)(*(int *)0xbc06 * 2 + -0x260c) = 0;
              *(int *)0xbc08 = *(int *)0xbc08 + -1;
            }
            p_char_buf_6 = (code *)swi(0x3f);
            (*p_char_buf_6)();
            *(int *)0xbc08 = *(int *)0xbc08 + 1;
            p_char_buf_6 = (code *)swi(0x3f);
            (*p_char_buf_6)();
LAB_c000_bb11:
            *(undefined2 *)0xd9c2 = 0x8000;
            *(undefined2 *)0xd9c4 = 0x8000;
            *(undefined2 *)0xd9c6 = 0x8000;
            *(undefined2 *)0xd9c8 = 0x8000;
            *(undefined2 *)0xcaa = 0;
            wp_redraw_route_legs_and_selection();
            *(undefined2 *)0xd9be = saved_bp[-0x1d];
            *(undefined2 *)0xd9c0 = saved_bp[-0x1c];
            p_int_buf_10 = piRam000217c8;
            *(undefined2 *)0x18e = uRam000217ca;
            *(undefined2 *)0x18c = p_int_buf_10;
            *(undefined2 *)0xd9ba = 0x8000;
            *(undefined2 *)0xd9bc = 0x8000;
            return p_int_buf_10;
          case 8:
            *(undefined1 *)0x6ea1 = 0;
            *(undefined2 *)0xb3b6 = 0xc000;
            p_word_buf_25 = (undefined1 *)0xb3b4;
            *(undefined2 *)0xb3b4 = 0x2617;
            ui_controls_2c71();
            *(undefined2 *)(p_word_buf_25 + -2) = 0x191d;
            p_word_buf_26 = p_word_buf_25 + -4;
            *(undefined2 *)(p_word_buf_25 + -4) = 0x261c;
            word_val_36 = func_0x00019d84();
            *(int *)(p_word_buf_26 + -2) = (int)word_val_36;
            *(int *)(p_word_buf_26 + -4) = (int)((ulong)word_val_36 >> 0x10);
            *(undefined2 *)(p_word_buf_26 + -6) = 0x191d;
            p_word_buf_27 = p_word_buf_26 + -8;
            *(undefined2 *)(p_word_buf_26 + -8) = 0x262c;
            ui_controls_2c71();
            *(undefined2 *)(p_word_buf_27 + -2) = 0x191d;
            p_word_buf_28 = (undefined2 *)(p_word_buf_27 + -4);
            *(undefined2 *)(p_word_buf_27 + -4) = 0x2631;
            func_0x00019d84();
            p_word_buf_28[1] = 0x191d;
            *p_word_buf_28 = 0x263c;
            piRam00040784 = (int *)map_view_0663();
            return (int *)piRam00040784;
          }
          uRam00040838 = func_0x0000f40e(caller_cs,3);
          saved_bp[-0x37] = saved_bp[-0x37] + 0x40;
          stack_arg_18 = 1;
          stack_arg_16 = p_int_buf_10;
          uRam0004083c = func_0x0000f40e();
          saved_bp[-0x37] = saved_bp[-0x37] + 0x40;
          stack_arg_18 = 0x3a;
          stack_arg_16 = (int *)0x17;
          uRam00040840 = func_0x0000f40e();
          saved_bp[-0x36] = saved_bp[-0x36] + 0x14;
          saved_bp[-0x37] = saved_bp[-0x37] + -0x80;
          stack_arg_18 = 0x3a;
          stack_arg_16 = (int *)0x17;
          uRam00040844 = func_0x0000f40e(0xf40,3);
          saved_bp[-0x37] = saved_bp[-0x37] + 0x40;
          stack_arg_18 = 1;
          stack_arg_16 = p_int_buf_10;
          uRam00040848 = func_0x0000f40e();
          saved_bp[-0x37] = saved_bp[-0x37] + 0x40;
switchD_c000_6701_caseD_5:
          stack_arg_18 = 0x3a;
          stack_arg_16 = (int *)0x17;
          uRam0004084c = func_0x0000f40e();
          saved_bp[-0x37] = saved_bp[-0x37] + -0x80;
          saved_bp[-0x36] = saved_bp[-0x36] + 0x2d;
          stack_arg_18 = 0xb79e;
          stack_arg_16 = (int *)0x5;
          uRam00040850 = func_0x0000f40e();
          stack_arg_18 = 0x10;
          stack_arg_16 = (int *)saved_di;
          uRam00040854 = func_0x0000f40e();
          saved_bp[-0x37] = saved_bp[-0x37] + 0x14;
          stack_arg_18 = saved_bp[-0x36];
          stack_arg_16 = (int *)saved_bp[-0x37];
          uRam00040858 = func_0x0000f40e();
          saved_bp[-0x37] = saved_bp[-0x37] + 0x3c;
          stack_arg_18 = 100;
          stack_arg_16 = (int *)0x17;
          uRam0004085c = func_0x0000f40e();
          saved_bp[-0x36] = saved_bp[-0x36] + 0x14;
          stack_arg_18 = 0xb7bf;
          stack_arg_16 = (int *)0x5;
          uRam00040860 = func_0x0000f40e();
          saved_bp[-0x37] = saved_bp[-0x37] + 0x28;
          stack_arg_18 = 0x10;
          stack_arg_16 = (int *)saved_di;
          uRam00040864 = func_0x0000f40e();
          saved_bp[-0x37] = saved_bp[-0x37] + 0x14;
          stack_arg_18 = 0xb7c6;
          stack_arg_16 = (int *)0x5;
          uRam00040868 = func_0x0000f40e();
          saved_bp[-0x37] = saved_bp[-0x37] + 0x14;
          stack_arg_18 = 1;
          stack_arg_16 = p_int_buf_10;
          uRam0004086c = func_0x0000f40e();
          stack_arg_18 = 0x4b5a;
          func_0x0000f7e2();
          stack_arg_18 = 0x4b7c;
          p_int_buf_10 = (int *)func_0x0000f7e2();
          return p_int_buf_10;
        }
        saved_bp[-0x77] = saved_bp[-0x77] + 1;
      }
      else {
        p_int_buf_10 = (int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + saved_bp[-0x6c] * 0x7c);
        if (*p_int_buf_10 == 6) {
          p_int_buf_10[0x31] = 0x20;
        }
        else {
          *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + saved_bp[-0x6c] * 0x7c + -0x41b6) =
               saved_bp[-0x76];
          saved_bp[-0x76] = saved_bp[-0x76] + 1;
        }
      }
      word_val_12 = 0x7c;
      word_val_16 = 0x7c0;
      idx_val_18 = *(int *)0xbc06 * 0x7c0 + -0x4218 + saved_bp[-0x6c] * 0x7c;
      word_val_14 = *(uint *)(idx_val_18 + 0x4a);
      saved_bp[-0x5a] = *(undefined2 *)(idx_val_18 + 0x4c);
      saved_bp[-0x5b] = word_val_14;
      p_int_buf_10 = (int *)*(undefined2 *)(idx_val_18 + 0x4e);
      saved_bp[-0x58] = *(undefined2 *)(idx_val_18 + 0x50);
      saved_bp[-0x59] = p_int_buf_10;
      saved_di = (undefined1 *)(saved_bp[-0x65] - word_val_14);
      saved_bp[-0x56] = (saved_bp[-100] - saved_bp[-0x5a]) - (uint)((uint)saved_bp[-0x65] < word_val_14);
      saved_bp[-0x57] = saved_di;
      idx_val_18 = saved_bp[-99];
      saved_bp[-0x54] = (saved_bp[-0x58] - saved_bp[-0x62]) - (uint)(p_int_buf_10 < (int *)saved_bp[-99])
      ;
      saved_bp[-0x55] = (int)p_int_buf_10 - idx_val_18;
      if (0 < (int)saved_bp[-0x6c]) {
        func_0x00019e2a();
        word_val_36 = func_0x00019e2a(0x191d,ret_dx_sub5,word_val_12,word_val_16);
        func_0x0001c1ab(0x191d,(int)((ulong)word_val_36 >> 0x10),word_val_12,word_val_16,(int)word_val_36);
        word_val_31 = 0;
        word_val_17 = 0x8000;
        word_val_36 = func_0x00019ada(0x1afc,ret_dx_sub6,word_val_12,word_val_16);
        word_val_12 = 0x5444;
        word_val_16 = 0x21fb;
        word_val_36 = ui_controls_2797(0x191d,(int)((ulong)word_val_36 >> 0x10),word_val_31,word_val_17,(int)word_val_36);
        ui_controls_25df(0x191d,(int)((ulong)word_val_36 >> 0x10),word_val_12,word_val_16,(int)word_val_36);
        caller_cs = 0x191d;
        p_int_buf_10 = (int *)map_view_0048(0x191d);
        saved_bp[-0x71] = p_int_buf_10;
        *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + (saved_bp[-0x6c] + -1) * 0x7c + -0x41fe) = p_int_buf_10;
      }
      word_val_12 = saved_bp[-0x5b];
      saved_bp[-100] = saved_bp[-0x5a];
      saved_bp[-0x65] = word_val_12;
      word_val_12 = saved_bp[-0x59];
      saved_bp[-0x62] = saved_bp[-0x58];
      saved_bp[-99] = word_val_12;
      saved_bp[-0x6c] = saved_bp[-0x6c] + 1;
    }
    saved_bp[-0x6c] = 0;
    while (idx_val_18 = *(int *)0xbc06 * 2,
          (int)saved_bp[-0x6c] < *(int *)(idx_val_18 + -0x262e) + *(int *)(idx_val_18 + -0x260c)) {
      p_char_buf_6 = (code *)swi(0x3f);
      idx_val_11 = (*p_char_buf_6)();
      *(char *)(idx_val_18 + (int)p_int_buf_10) = *(char *)(idx_val_18 + (int)p_int_buf_10) + (char)idx_val_11;
      if (idx_val_11 == 0) {
        saved_bp[-0x12] = *(int *)0xbc06 * 0x7c0 + -0x4218;
        saved_bp[-0x11] = 0x34b3;
        flightplan_2afe(caller_cs,saved_bp + -0x4d);
        p_char_buf_6 = (code *)swi(0x3f);
        (*p_char_buf_6)();
      }
      idx_val_18 = saved_bp[-0x6c];
      saved_bp[-0x10] = idx_val_18 * 0x7c;
      idx_val_18 = *(int *)0xbc06 * 0x7c0 + -0x4218 + idx_val_18 * 0x7c;
      word_val_12 = *(undefined2 *)(idx_val_18 + 0x4a);
      saved_bp[-0x5a] = *(undefined2 *)(idx_val_18 + 0x4c);
      saved_bp[-0x5b] = word_val_12;
      word_val_12 = *(undefined2 *)(idx_val_18 + 0x4e);
      saved_bp[-0x58] = *(undefined2 *)(idx_val_18 + 0x50);
      saved_bp[-0x59] = word_val_12;
      if ((int)saved_bp[-0x6c] < 1) {
        ui_controls_0f78();
        word_val_31 = 0x180f;
        p_int_buf_37 = (int *)ui_controls_101a();
        idx_val_18 = saved_bp[-0x6c];
        saved_bp[-2] = idx_val_18 * 0x7c;
        idx_val_18 = *(int *)0xbc06 * 0x7c0 + -0x4218 + idx_val_18 * 0x7c;
        *(undefined2 *)(idx_val_18 + 0x24) = (int)((ulong)p_int_buf_37 >> 0x10);
        *(undefined2 *)(idx_val_18 + 0x22) = (int *)p_int_buf_37;
        idx_val_18 = *(int *)0xbc06 * 0x7c0 + -0x4218 + saved_bp[-2];
        *(undefined2 *)(idx_val_18 + 100) = 0;
        *(undefined2 *)(idx_val_18 + 0x66) = 0;
      }
      else {
        ui_controls_0f78();
        ui_controls_0f78();
        func_0x00019e2a();
        func_0x0001b889(0x191d,ret_dx_sub7);
        word_val_36 = map_view_0077();
        saved_bp[-0x5c] = (int)((ulong)word_val_36 >> 0x10);
        saved_bp[-0x5d] = (int)word_val_36;
        idx_val_18 = 4;
        do {
          p_int_buf_37 = saved_bp + -0x5d;
          idx_val_11 = *p_int_buf_37;
          *p_int_buf_37 = *p_int_buf_37 << 1;
          saved_bp[-0x5c] = saved_bp[-0x5c] << 1 | (uint)(idx_val_11 < 0);
          idx_val_18 = idx_val_18 + -1;
        } while (idx_val_18 != 0);
        saved_bp[-0xf] = (saved_bp[-0x6c] + -1) * 0x7c;
        saved_bp[-0xe] = *(int *)0xbc06 * 0x7c0 + -0x4218;
        saved_bp[-0xd] = 0x34b3;
        map_view_07c3();
        ui_controls_2b91();
        word_val_31 = 0x191d;
        long_val_38 = map_view_0077();
        saved_bp[-0x5e] = (int)((ulong)long_val_38 >> 0x10);
        saved_bp[-0x5f] = (int)long_val_38;
        long_val_38 = long_val_38 + CONCAT22(saved_bp[-0x5c],saved_bp[-0x5d]);
        saved_bp[-0x60] = (int)((ulong)long_val_38 >> 0x10);
        saved_bp[-0x61] = (int)long_val_38;
        word_val_16 = saved_bp[-0x5d];
        idx_val_18 = saved_bp[-0x10];
        word_val_12 = saved_bp[-0xd];
        idx_val_11 = saved_bp[-0xe] + idx_val_18;
        *(undefined2 *)(idx_val_11 + 0x6a) = saved_bp[-0x5c];
        *(undefined2 *)(idx_val_11 + 0x68) = word_val_16;
        idx_val_11 = saved_bp[-0x5f];
        idx_val_18 = *(int *)0xbc06 * 0x7c0 + -0x4218 + idx_val_18;
        *(undefined2 *)(idx_val_18 + 0x6e) = saved_bp[-0x5e];
        *(int *)(idx_val_18 + 0x6c) = idx_val_11;
        idx_val_18 = saved_bp[-0xf];
        idx_val_19 = *(int *)0xbc06 * 0x7c0 + -0x4218;
        saved_bp[-0xc] = idx_val_19;
        saved_bp[-0xb] = 0x34b3;
        idx_val_19 = idx_val_19 + idx_val_18;
        word_val_14 = *(uint *)(idx_val_19 + 100);
        word_val_13 = saved_bp[-0x61];
        idx_val_18 = saved_bp[-0x10];
        word_val_12 = saved_bp[-0xb];
        idx_val_20 = saved_bp[-0xc] + idx_val_18;
        *(int *)(idx_val_20 + 0x66) =
             *(int *)(idx_val_19 + 0x66) + saved_bp[-0x60] + (uint)CARRY2(word_val_14,saved_bp[-0x61]);
        *(int *)(idx_val_20 + 100) = word_val_14 + word_val_13;
        idx_val_30 = *(int *)0xbc06 * 0x7c0 + -0x4218;
        saved_bp[-10] = 0x34b3;
        saved_bp[-9] = idx_val_30;
        idx_val_30 = idx_val_30 + idx_val_18;
        idx_val_18 = *(int *)(idx_val_30 + 0xc);
        word_val_14 = *(uint *)(idx_val_30 + 10);
        idx_val_19 = saved_bp[-0xf];
        saved_bp[-8] = 0x34b3;
        word_val_12 = saved_bp[-10];
        idx_val_19 = saved_bp[-9] + idx_val_19;
        idx_val_20 = word_val_14 - *(uint *)(idx_val_19 + 10);
        word_val_13 = (idx_val_18 - *(int *)(idx_val_19 + 0xc)) - (uint)(word_val_14 < *(uint *)(idx_val_19 + 10));
        saved_bp[-7] = word_val_12;
        p_char_buf_6 = (code *)swi(0x3f);
        word_val_36 = (*p_char_buf_6)(*(undefined2 *)(idx_val_30 + 0x16));
        *(uint *)(idx_val_19 + idx_val_30) = *(uint *)(idx_val_19 + idx_val_30) & (uint)word_val_36;
        p_char_buf_2 = (char *)((int)saved_bp + idx_val_11 + 0xcc4);
        *p_char_buf_2 = *p_char_buf_2 + (char)word_val_36;
        word_val_16 = saved_bp[-0x5e];
        idx_val_18 = saved_bp[-0x10];
        idx_val_19 = 0x7c0;
        idx_val_30 = *(int *)0xbc06 * 0x7c0 + -0x4218;
        saved_bp[-6] = 0x34b3;
        saved_bp[-5] = idx_val_30;
        idx_val_30 = idx_val_30 + idx_val_18;
        word_val_14 = *(uint *)(idx_val_30 + 10);
        word_val_12 = saved_bp[-6];
        idx_val_18 = saved_bp[-5] + saved_bp[-0xf];
        p_char_buf_6 = (code *)swi(0x3f);
        word_val_36 = (*p_char_buf_6)(*(undefined2 *)(idx_val_18 + 0x16),word_val_14 - *(uint *)(idx_val_18 + 10),
                           (*(int *)(idx_val_30 + 0xc) - *(int *)(idx_val_18 + 0xc)) -
                           (uint)(word_val_14 < *(uint *)(idx_val_18 + 10)),idx_val_11,word_val_16,
                           (int)((ulong)word_val_36 >> 0x10),(uint)word_val_36);
        word_val_14 = (uint)word_val_36;
        *(uint *)(idx_val_19 + idx_val_18) = *(uint *)(idx_val_19 + idx_val_18) & word_val_14;
        p_char_buf_2 = (char *)((int)saved_bp + idx_val_11 + 0xcc4);
        *p_char_buf_2 = *p_char_buf_2 + (char)word_val_36;
        idx_val_18 = saved_bp[-0xf];
        idx_val_19 = *(int *)0xbc06 * 0x7c0 + -0x4218;
        saved_bp[-4] = 0x34b3;
        saved_bp[-3] = idx_val_19;
        p_int_buf_10 = (int *)(idx_val_19 + idx_val_18);
        p_int_buf_37 = (int *)CONCAT22(idx_val_11,p_int_buf_10);
        word_val_21 = word_val_14 + p_int_buf_10[0x11];
        idx_val_18 = saved_bp[-0x10];
        word_val_12 = saved_bp[-4];
        idx_val_11 = saved_bp[-3];
        *(int *)(idx_val_11 + idx_val_18 + 0x24) =
             idx_val_20 + (int)((ulong)word_val_36 >> 0x10) + p_int_buf_10[0x12] +
                      (uint)CARRY2(word_val_14,p_int_buf_10[0x11]) + (uint)CARRY2(word_val_13,word_val_21);
        *(int *)(idx_val_11 + idx_val_18 + 0x22) = word_val_13 + word_val_21;
      }
      saved_di = (undefined1 *)((ulong)p_int_buf_37 >> 0x10);
      p_int_buf_10 = (int *)p_int_buf_37;
      idx_val_18 = saved_bp[-0x6c];
      saved_bp[-1] = idx_val_18 * 0x7c;
      p_int_buf_22 = (int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + idx_val_18 * 0x7c);
      caller_cs = word_val_31;
      if (*p_int_buf_22 == 3) {
        long_val_38 = wp_info_render_profile_graph_far(word_val_31,p_int_buf_22[0xc],p_int_buf_22[5]);
        p_int_buf_10 = (int *)((ulong)long_val_38 >> 0x10);
        word_val_14 = saved_bp[-0x5c];
        idx_val_18 = saved_bp[-0x5d];
        idx_val_11 = 4;
        do {
          flag_b_32 = idx_val_18 < 0;
          idx_val_18 = idx_val_18 * 2;
          word_val_14 = word_val_14 << 1 | (uint)flag_b_32;
          idx_val_11 = idx_val_11 + -1;
        } while (idx_val_11 != 0);
        if (CONCAT22(word_val_14,idx_val_18) < long_val_38) {
          caller_cs = 0x1696;
          flightplan_2afe(word_val_31,saved_bp + -0x4d);
          p_char_buf_6 = (code *)swi(0x3f);
          (*p_char_buf_6)(4,saved_bp + -0x4d);
        }
      }
      idx_val_18 = *(int *)0xbc06 * 0x7c0 + -0x4218 + saved_bp[-0x6c] * 0x7c;
      word_val_12 = *(undefined2 *)(idx_val_18 + 0x52);
      saved_bp[-100] = *(undefined2 *)(idx_val_18 + 0x54);
      saved_bp[-0x65] = word_val_12;
      word_val_12 = *(undefined2 *)(idx_val_18 + 0x56);
      saved_bp[-0x62] = *(undefined2 *)(idx_val_18 + 0x58);
      saved_bp[-99] = word_val_12;
      saved_bp[-0x6c] = saved_bp[-0x6c] + 1;
    }
    idx_val_11 = *(int *)0xbc06 * 0x7c0;
    idx_val_18 = *(int *)(idx_val_11 + -0x4212);
    saved_bp[-0x6a] = idx_val_18 >> 0xf;
    saved_bp[-0x6b] = idx_val_18;
    idx_val_18 = *(int *)(idx_val_11 + -0x4210);
    saved_bp[-0x68] = idx_val_18 >> 0xf;
    saved_bp[-0x69] = idx_val_18;
    idx_val_18 = *(int *)(idx_val_11 + -0x4208);
    saved_bp[-0x70] = idx_val_18;
    if (*(int *)(*(int *)0xbc06 * 2 + -0x262e) < 2) {
      p_int_buf_10 = (int *)wp_eval_profile_corridor_clip_bounds();
      return p_int_buf_10;
    }
    idx_val_11 = *(int *)(idx_val_11 + -0x41fe);
    saved_bp[-0x71] = idx_val_11;
    if ((idx_val_11 < 0x13c) && (0x2d < idx_val_11)) {
      if (((int)saved_bp[-0x71] < 0x2e) || (0x87 < (int)saved_bp[-0x71])) {
        if (((int)saved_bp[-0x71] < 0x88) || (0xe1 < (int)saved_bp[-0x71])) {
          if ((0xe1 < (int)saved_bp[-0x71]) && ((int)saved_bp[-0x71] < 0x13c)) {
            if (*(int *)(saved_bp[-0x70] * 0x74 + 0x22) == 0) {
              p_char_buf_6 = (code *)swi(0x3f);
              (*p_char_buf_6)(1,0xb6d1);
            }
            saved_bp[-0x71] = 0x180;
            p_word_buf_3 = saved_bp + -0x6b;
            flag_b_32 = 0xf4ff < *p_word_buf_3;
            *p_word_buf_3 = *p_word_buf_3 + 0xb00;
switchD_c000_31f6_caseD_4:
            saved_bp[-0x6a] = saved_bp[-0x6a] + (uint)flag_b_32;
          }
        }
        else {
          if (*(int *)(saved_bp[-0x70] * 0x74 + 0x22) == 1) {
            p_char_buf_6 = (code *)swi(0x3f);
            (*p_char_buf_6)(1,0xb6c0);
          }
          saved_bp[-0x71] = 0x100;
          p_word_buf_3 = saved_bp + -0x69;
          word_val_14 = *p_word_buf_3;
          *p_word_buf_3 = *p_word_buf_3 + 0xb00;
          saved_bp[-0x68] = saved_bp[-0x68] + (uint)(0xf4ff < word_val_14);
        }
      }
      else {
        if (*(int *)(saved_bp[-0x70] * 0x74 + 0x22) == 0) {
          p_char_buf_6 = (code *)swi(0x3f);
          (*p_char_buf_6)(1,0xb6ad);
        }
        saved_bp[-0x71] = 0x80;
        p_word_buf_3 = saved_bp + -0x6b;
        word_val_14 = *p_word_buf_3;
        *p_word_buf_3 = *p_word_buf_3 - 0xb00;
        saved_bp[-0x6a] = saved_bp[-0x6a] - (uint)(word_val_14 < 0xb00);
      }
    }
    else {
      if (*(int *)(idx_val_18 * 0x74 + 0x22) == 1) {
        p_char_buf_6 = (code *)swi(0x3f);
        (*p_char_buf_6)(1,0xb69c);
      }
      saved_bp[-0x71] = 0;
      p_word_buf_3 = saved_bp + -0x69;
      word_val_14 = *p_word_buf_3;
      *p_word_buf_3 = *p_word_buf_3 - 0xb00;
      saved_bp[-0x68] = saved_bp[-0x68] - (uint)(word_val_14 < 0xb00);
    }
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Increment profile iteration counter and recalculate flightplan route geometry (near at c000:3ae5)
 *
 * Increments 32-bit stack counter and triggers route geometry recalculation via wp_calc_flightplan_route_geometry.
 *
 * @param void
 * @return void
 */

void wp_increment_iteration_and_recalc(void)

{
  uint *p_word_buf_1;
  uint word_val_2;
  int saved_bp;
  undefined2 saved_ss;
  
  p_word_buf_1 = (uint *)(saved_bp + -0xa6);
  word_val_2 = *p_word_buf_1;
  *p_word_buf_1 = *p_word_buf_1 + 1;
  *(int *)(saved_bp + -0xa4) = *(int *)(saved_bp + -0xa4) + (uint)(0xfffe < word_val_2);
  wp_calc_flightplan_route_geometry();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Synchronize waypoint profile dialog font metrics and refresh text labels (near at c000:3af2)
 *
 * Saves active flight index (0xbc06), updates font metrics, calls software interrupt 0x3f, and restores state.
 *
 * @param void
 * @return void
 */

void wp_sync_dialog_font_metrics(void)

{
  code *p_char_buf_1;
  int saved_bp;
  undefined2 saved_ss;
  undefined2 saved_ds;
  
  *(undefined2 *)0xbc06 = uRam000408f2;
  ui_controls_0f78();
  uRam0002195c = ui_controls_101a(0x180f);
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  *(undefined2 *)0xbc06 = *(undefined2 *)(saved_bp + -0xf0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate route leg constraints, ground speeds, and waypoint arrival times (far) (far at c000:4b86)
 *
 * Far entry point for wp_info_eval_route_legs: evaluates ground speeds, wind corrections, and leg times between waypoints.
 *
 * @param caller_cs Caller code segment
 * @param p_flight_record Pointer to flight package record in memory
 * @param squadron_idx Squadron slot index (0..7)
 * @param flight_idx Flight slot index (0..3)
 * @param aux_flags_5 Auxiliary profile calculation flags
 * @param aux_flags_6 Auxiliary parameter 6
 * @param aux_flags_7 Auxiliary parameter 7
 * @return byte *
 */

/* WARNING: Instruction at (ram,0x000c1e91) overlaps instruction at (ram,0x000c1e90)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Switch with 1 destination removed at 0x000cce6a */

byte * wp_info_eval_route_legs_far(undefined2 caller_cs,int *p_flight_record,int squadron_idx,int flight_idx,undefined2 aux_flags_5,
                    undefined2 aux_flags_6,undefined2 aux_flags_7)

{
  uint *p_word_buf_1;
  byte *p_byte_buf_2;
  int *p_int_buf_3;
  int idx_val_4;
  char *p_char_buf_5;
  byte flag_b_6;
  code *p_char_buf_7;
  uint3 word_val_8;
  char byte_code_9;
  byte *p_byte_buf_10;
  uint word_val_11;
  uint word_val_12;
  uint word_val_13;
  int idx_val_14;
  int idx_val_15;
  int ret_dx;
  undefined2 *p_word_buf_16;
  int *p_int_buf_17;
  uint word_val_18;
  uint *p_word_buf_19;
  int *p_int_buf_20;
  undefined1 *p_word_buf_21;
  int saved_bp;
  undefined2 *p_word_buf_22;
  int idx_val_23;
  byte *p_byte_buf_24;
  char *p_char_buf_25;
  undefined1 *p_word_buf_26;
  int idx_val_27;
  int saved_ss;
  undefined2 saved_ds;
  undefined2 reg_fs;
  undefined1 word_val_28;
  bool flag_b_29;
  char byte_code_30;
  byte flag_b_31;
  undefined1 word_val_32;
  bool flag_b_33;
  undefined4 word_val_34;
  int local_int_49e;
  int local_int_49c;
  char route_summary_text_buf [12];
  undefined4 local_word_41e;
  undefined4 local_word_41a;
  undefined2 local_word_416;
  undefined1 local_word_401;
  undefined1 local_word_400;
  undefined1 local_word_3ff;
  undefined1 local_word_3fe;
  undefined2 local_word_e8;
  undefined2 local_word_e6;
  undefined4 local_word_cc;
  undefined4 local_word_c8;
  undefined4 local_word_90;
  undefined4 local_word_8c;
  undefined4 local_word_74;
  int local_int_70;
  int local_int_6e;
  char waypoint_type_char;
  undefined1 local_word_6b;
  int local_int_6a;
  int local_int_68;
  int local_int_38;
  int local_int_36;
  int local_int_34;
  int local_int_32;
  int local_int_24;
  int local_int_22;
  int local_int_20;
  int local_int_1e;
  undefined4 local_word_1c;
  int local_int_18;
  byte *p_local_byte_16;
  undefined1 *p_local_word_14;
  undefined2 local_word_12;
  uint local_word_e;
  uint local_word_c;
  uint local_word_a;
  byte *p_local_byte_8;
  int *p_local_int_6;
  uint *p_local_word_4;
  undefined2 local_word_2;
  
  local_word_2 = saved_bp + 1;
  p_word_buf_16 = &local_word_2;
  p_word_buf_22 = &local_word_2;
  func_0x0000f7e2();
  func_0x0000f7e2();
  func_0x0000f7e2();
  func_0x0000f7e2();
  func_0x0000f7e2();
  func_0x0000f7e2();
  func_0x0000f7e2();
  for (local_int_49c = 0; local_int_49c < *(int *)(*(int *)0xbc06 * 2 + -0x262e);
      local_int_49c = local_int_49c + 1) {
  }
  if (*(int *)0xbc06 < 6) {
    if ((*(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec) & 0x100) == 0) {
      for (local_int_49c = 0; local_int_49c < *(int *)(*(int *)0xbc06 * 2 + -0x262e);
          local_int_49c = local_int_49c + 1) {
      }
    }
    else {
      for (local_int_49e = *(int *)0xda04; local_int_49e < *(int *)0xda06; local_int_49e = local_int_49e + 1) {
        for (local_int_49c = 0; local_int_49c < *(int *)(*(int *)0xbc06 * 2 + -0x262e);
            local_int_49c = local_int_49c + 1) {
        }
      }
    }
  }
  else if ((*(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec) & 0x100) == 0) {
    for (local_int_49c = 0; local_int_49c < *(int *)(*(int *)0xbc06 * 2 + -0x262e);
        local_int_49c = local_int_49c + 1) {
    }
  }
  else {
    for (local_int_49e = *(int *)0xda04; local_int_49e < *(int *)0xda06; local_int_49e = local_int_49e + 1) {
      for (local_int_49c = 0; local_int_49c < *(int *)(*(int *)0xbc06 * 2 + -0x262e);
          local_int_49c = local_int_49c + 1) {
      }
    }
  }
  func_0x0000daae();
  idx_val_23 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
  flightplan_2afe();
  p_int_buf_17 = (int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c);
  if ((*p_int_buf_17 == 3) && (0 < p_int_buf_17[8])) {
    p_char_buf_7 = (code *)swi(0x3f);
    word_val_11 = (*p_char_buf_7)();
    if ((word_val_11 | 0x83) != 0) {
      p_char_buf_25 = route_summary_text_buf;
      idx_val_14 = -1;
      do {
        if (idx_val_14 == 0) break;
        idx_val_14 = idx_val_14 + -1;
        p_char_buf_5 = p_char_buf_25;
        p_char_buf_25 = p_char_buf_25 + 1;
      } while (*p_char_buf_5 != '\0');
      flightplan_2afe();
    }
  }
  func_0x0000f7e2();
  word_val_11 = *(int *)0xbc08 * 0x7c;
  word_val_18 = *(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + word_val_11) - 1;
  if (word_val_18 < 5) {
    word_val_28 = (int)word_val_18 < 0;
    p_word_buf_19 = (uint *)(word_val_18 * 2);
    switch(word_val_18) {
    case 0:
      flag_b_29 = 0x34b3 < uRam0001391e;
      if (uRam0001391e == 0x34b3) {
        flag_b_29 = word_val_11 < (uint)uRam0004084c;
      }
      flag_b_33 = uRam0001391e == 0x34b3 && word_val_11 == (uint)uRam0004084c;
      if (flag_b_33) {
        p_char_buf_7 = (code *)swi(0x3f);
        (*p_char_buf_7)();
        p_word_buf_1 = p_word_buf_19;
        *p_word_buf_1 = *p_word_buf_1 >> 4 | *p_word_buf_1 << 0xc;
        p_char_buf_7 = (code *)swi(0x3f);
        (*p_char_buf_7)();
        byte_code_30 = '\0';
        p_char_buf_7 = (code *)swi(0x3f);
        byte_code_9 = (*p_char_buf_7)();
        p_char_buf_5 = (char *)(idx_val_23 + 0x44);
        *p_char_buf_5 = *p_char_buf_5 + byte_code_9 + byte_code_30;
        p_char_buf_7 = (code *)swi(0x3f);
        (*p_char_buf_7)();
        flag_b_29 = false;
      }
      flag_b_33 = flag_b_33 && &stack0x0000 == (undefined1 *)0x4be;
      p_char_buf_7 = (code *)swi(0x3f);
      (*p_char_buf_7)();
      if (flag_b_29 || flag_b_33) {
        func_0x0000c080();
        wp_info_eval_route_legs_far();
      }
      p_byte_buf_24 = (byte *)func_0x00007305();
      return p_byte_buf_24;
    case 1:
      ui_controls_2b91();
      func_0x000194ea();
      if ((bool)word_val_28) {
        ui_controls_2b91();
        func_0x000194ea();
        if ((bool)word_val_28) {
          iRam0004079a = 0;
        }
        else {
          iRam0004079a = 1;
        }
      }
      else {
        iRam0004079a = 2;
      }
      if (iRam00040798 == 2) {
        if ((iRam0004079a == 2) || (iRam0004079a == 1)) {
          iRam0002fdd4 = 1;
          iRam0002fdd2 = 0;
        }
        else if (iRam0004079a == 0) {
          iRam0002fdd4 = 0;
          iRam0002fdd2 = 1;
        }
      }
      else if (iRam00040798 == 1) {
        if (iRam0004079a == 2) {
          iRam0002fdd4 = 1;
          iRam0002fdd2 = 0;
        }
        else if (iRam0004079a == 1) {
          iRam0002fdd4 = 0;
          iRam0002fdd2 = 0;
        }
        else if (iRam0004079a == 0) {
          iRam0002fdd4 = 0;
          iRam0002fdd2 = -1;
        }
      }
      else if (iRam00040798 == 0) {
        if ((iRam0004079a == 2) || (iRam0004079a == 1)) {
          iRam0002fdd4 = 0;
          iRam0002fdd2 = -1;
        }
        else {
          iRam0002fdd4 = 0;
          iRam0002fdd2 = 0;
        }
      }
      if (iRam0002fdd4 == 0) {
        if (iRam0002fdd2 == 1) {
          p_char_buf_7 = (code *)swi(0x3f);
          (*p_char_buf_7)();
        }
        else if (iRam0002fdd2 == 0) {
          p_char_buf_7 = (code *)swi(0x3f);
          (*p_char_buf_7)();
        }
        else if (iRam0002fdd2 == -1) {
          p_char_buf_7 = (code *)swi(0x3f);
          (*p_char_buf_7)();
        }
        *(undefined2 *)0x591a = 0x30;
      }
      return (byte *)0x1;
    case 2:
      *(int *)(word_val_11 - 2) = (int)p_local_byte_8;
      *(int *)(word_val_11 - 4) = idx_val_23;
      *(undefined2 *)(word_val_11 - 6) = uRam000407a2;
      *(undefined2 *)(word_val_11 - 8) = uRam000407a0;
      *(undefined2 *)(word_val_11 - 10) = 0x7c0;
      *(undefined2 *)(word_val_11 - 0xc) = 0xc000;
      uRam000407d4 = func_0x0000f40e();
      uRam000407b8 = func_0x0000f40e();
      local_word_74 = (undefined2 *)ZEXT24((undefined2 *)local_word_74);
      while (local_word_74._2_2_ < 5) {
        waypoint_type_char = local_word_74._2_1_ + '0';
        local_word_6b = 0;
        word_val_34 = func_0x0000f40e();
        *(undefined2 *)(local_word_74._2_2_ * 4 + -0x4372) = (int)((ulong)word_val_34 >> 0x10);
        *(undefined2 *)(local_word_74._2_2_ * 4 + -0x4374) = (int)word_val_34;
        local_word_74 = (undefined2 *)CONCAT22(local_word_74._2_2_ + 1,(undefined2 *)local_word_74);
      }
      uRam000407d8 = func_0x0000f40e();
      uRam000407d0 = func_0x0000f40e();
      local_int_6e = local_int_6e + 0x2d;
      p_local_word_4 = (uint *)(local_int_70 + -0x14);
      uRam000407f4 = func_0x0000f40e();
      uRam000407f8 = func_0x0000f40e();
      uRam00040804 = func_0x0000f40e();
      uRam000407fc = func_0x0000f40e();
      uRam00040800 = func_0x0000f40e();
      local_word_74 = (undefined2 *)((ulong)local_word_74 & 0xffff);
      while (local_word_74._2_2_ < 4) {
        waypoint_type_char = local_word_74._2_1_ + '0';
        local_word_6b = 0;
        word_val_34 = func_0x0000f40e();
        *(undefined2 *)(local_word_74._2_2_ * 4 + -0x4322) = (int)((ulong)word_val_34 >> 0x10);
        *(undefined2 *)(local_word_74._2_2_ * 4 + -0x4324) = (int)word_val_34;
        local_word_74 = (undefined2 *)CONCAT22(local_word_74._2_2_ + 1,(undefined2 *)local_word_74);
      }
      uRam00040808 = func_0x0000f40e();
      local_int_6e = 0x27;
      local_int_70 = 0xf0;
      uRam000407a4 = func_0x0000f40e();
      local_int_70 = 0;
      local_int_6e = 0x10;
      uRam000407dc = func_0x0000f40e();
      uRam000407e4 = func_0x0000f40e();
      uRam000407e8 = func_0x0000f40e();
      uRam000407e0 = func_0x0000f40e();
      uRam000407ec = func_0x0000f40e();
      uRam000407f0 = func_0x0000f40e();
      uRam00040834 = func_0x0000f40e();
      uRam00040838 = func_0x0000f40e();
      local_int_70 = local_int_70 + 0x40;
      uRam0004083c = func_0x0000f40e();
      local_int_70 = local_int_70 + 0x40;
      uRam00040840 = func_0x0000f40e();
      local_int_6e = local_int_6e + 0x14;
      local_int_70 = local_int_70 + -0x80;
      uRam00040844 = func_0x0000f40e();
      local_int_70 = local_int_70 + 0x40;
      uRam00040848 = func_0x0000f40e();
      local_int_70 = local_int_70 + 0x40;
      break;
    case 3:
      p_word_buf_19[1] = 0x34b3;
      *p_word_buf_19 = word_val_11;
      p_char_buf_7 = (code *)swi(0x3f);
      (*p_char_buf_7)();
      func_0x0000f7e2();
      func_0x0000f7e2();
      for (idx_val_23 = 0; idx_val_23 < 5; idx_val_23 = idx_val_23 + 1) {
        func_0x0000f7e2();
      }
      p_byte_buf_24 = (byte *)wp_info_eval_route_legs_far();
      return p_byte_buf_24;
    case 4:
      if (iRam0001ff06 != 0) {
        while (iRam000302b6 < iRam000302b8) {
          word_val_11 = func_0x00018ce4();
          word_val_18 = func_0x00018ce4();
          idx_val_23 = (word_val_18 & 0x1f) * 0x20 + (word_val_11 & 0x1f);
          if (((*(byte *)(*(int *)0xdbc + idx_val_23) & 0x80) == 0) &&
             (*(char *)((int)*(undefined4 *)0x1850 + 0x4400 + idx_val_23) != '\0')) {
            word_val_12 = func_0x00018ce4();
            word_val_13 = func_0x00018ce4();
            idx_val_23 = func_0x000c00b5();
            if (idx_val_23 == 0) {
              func_0x00018ce4();
              if (*(int *)0xda8 == 0) {
                flight_debrief_in_ff31();
              }
              else {
                flight_debrief_in_ff31();
              }
              p_word_buf_19 = (uint *)(iRam000302be * 0x12 + -0x4e88);
              *p_word_buf_19 = *p_word_buf_19 & 0xfffe | 1;
              p_word_buf_19 = (uint *)(iRam000302be * 0x12 + -0x4e88);
              *p_word_buf_19 = *p_word_buf_19 & 0xfffd;
              *(undefined1 *)(iRam000302be * 0x12 + -0x4e86) = 100;
              *(undefined1 *)(iRam000302be * 0x12 + -0x4e85) = (char)(word_val_11 & 0x1f);
              *(undefined1 *)(iRam000302be * 0x12 + -0x4e84) = (char)(word_val_18 & 0x1f);
              *(int *)(iRam000302be * 0x12 + -0x4e82) = (word_val_12 & 0x3fff) + 0xe000;
              *(int *)(iRam000302be * 0x12 + -0x4e80) = (word_val_13 & 0x3fff) + 0xe000;
              iRam000302b6 = iRam000302b6 + 1;
              iRam000302be = iRam000302be + 1;
            }
          }
          idx_val_23 = func_0x00002300();
          if (idx_val_23 != 0) {
            return (byte *)0x0;
          }
        }
      }
      return (byte *)0x1;
    }
switchD_c000_6701_caseD_5:
    uRam0004084c = func_0x0000f40e();
    local_int_70 = local_int_70 + -0x80;
    local_int_6e = local_int_6e + 0x2d;
    uRam00040850 = func_0x0000f40e();
    uRam00040854 = func_0x0000f40e();
    local_int_70 = local_int_70 + 0x14;
    uRam00040858 = func_0x0000f40e();
    local_int_70 = local_int_70 + 0x3c;
    uRam0004085c = func_0x0000f40e();
    local_int_6e = local_int_6e + 0x14;
    uRam00040860 = func_0x0000f40e();
    local_int_70 = local_int_70 + 0x28;
    uRam00040864 = func_0x0000f40e();
    local_int_70 = local_int_70 + 0x14;
    uRam00040868 = func_0x0000f40e();
    local_int_70 = local_int_70 + 0x14;
    uRam0004086c = func_0x0000f40e();
    func_0x0000f7e2();
    p_byte_buf_24 = (byte *)func_0x0000f7e2();
    return p_byte_buf_24;
  }
  func_0x0000f7e2();
  func_0x0000f7e2();
  if ((*(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec) >> 1 & 1) == 0) {
    if ((*(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec) >> 3 & 1) == 0) {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    else {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
  }
  else {
    func_0x0000f7e2();
    func_0x0000f7e2();
  }
  ui_controls_101a();
  ui_controls_101a();
  ui_controls_101a();
  ui_controls_101a();
  ui_controls_101a();
  flightplan_2afe();
  func_0x0000f7e2();
  flightplan_2afe();
  func_0x0000f7e2();
  flightplan_2afe();
  func_0x0000f7e2();
  func_0x0000f7e2();
  if (*(int *)0xbc06 < 6) {
    func_0x0000f7e2();
  }
  else {
    func_0x0000f7e2();
  }
  flightplan_2afe();
  func_0x0000f7e2();
  func_0x0000f7e2();
  p_word_buf_19 = (uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec);
  word_val_11 = *p_word_buf_19 >> 5;
  local_word_val_e = CONCAT22(word_val_11,local_word_e);
  if ((word_val_11 & 1) == *(uint *)0xb628) {
    func_0x0000f7e2();
    if ((*(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec) >> 5 & 1) == 0) {
      for (local_int_49c = 0; local_int_49c < 5; local_int_49c = local_int_49c + 1) {
        func_0x0000f7e2();
      }
    }
    else {
      func_0x0000f7e2();
    }
  }
  else {
    *(uint *)0xb628 = word_val_11 & 1;
    if ((*p_word_buf_19 >> 5 & 1) == 0) {
      wp_info_render_altitude_panel_far();
    }
    else {
      wp_info_draw_profile_panel_far();
    }
  }
  flightplan_2afe();
  func_0x0000f7e2();
  local_word_3fe = 0;
  func_0x0000f7e2();
  local_word_3ff = 0;
  func_0x0000f7e2();
  local_word_400 = 0;
  func_0x0000f7e2();
  local_word_401 = 0;
  func_0x0000f7e2();
  func_0x0000f7e2();
  if ((*(byte *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec) & 1) == 0) {
    p_local_int_6 = (int *)(*(int *)0xbc06 * 0x7c0 + -0x4218);
    p_local_word_4 = (uint *)0x34b3;
    if ((((uint)p_local_int_6[*(int *)0xbc08 * 0x3e + 0x16] >> 2 & 1) == 0) &&
       (p_local_int_6[(*(int *)0xbc08 + -1) * 0x3e] != 4)) {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    else {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
  }
  else {
    func_0x0000f7e2();
    func_0x0000f7e2();
  }
  func_0x0000f7e2();
  func_0x0000f7e2();
  if (*(int *)0xb626 == 0) {
    flightplan_2afe();
    idx_val_23 = saved_ss;
  }
  else {
    idx_val_14 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
    idx_val_23 = *(int *)(idx_val_14 + 0xc);
    if ((idx_val_23 < 0) || ((idx_val_23 < 1 && (*(uint *)(idx_val_14 + 10) < 0x8d01)))) {
      func_0x00019e2a();
      func_0x00019ada();
      ui_controls_25bb();
      word_val_34 = func_0x00019d84();
      local_int_18 = (int)((ulong)word_val_34 >> 0x10);
      local_word_1c = (byte *)CONCAT22((int)word_val_34,(byte *)local_word_1c);
    }
    else {
      local_word_1c = (byte *)CONCAT22(0x8000,(byte *)local_word_1c);
      local_int_18 = 0x4473;
    }
    ui_controls_2b91();
    ui_controls_2797();
    word_val_34 = func_0x00019d84();
    local_int_18 = (int)((ulong)word_val_34 >> 0x10);
    local_word_1c = (byte *)CONCAT22((int)word_val_34,(byte *)local_word_1c);
    ui_controls_2c71();
    func_0x00019d84();
    map_view_0663();
    ui_controls_2b91();
    flightplan_2afe();
    idx_val_23 = ret_dx;
  }
  local_word_3fe = 0;
  p_word_buf_26 = (undefined1 *)0x1d;
  func_0x0000f7e2();
  local_word_3ff = 0;
  func_0x0000f7e2();
  local_word_400 = 0;
  func_0x0000f7e2();
  local_word_401 = 0;
  func_0x0000f7e2();
  func_0x0000f7e2();
  idx_val_14 = *(int *)0xbc08;
  idx_val_4 = *(int *)0xbc06;
  p_byte_buf_24 = (byte *)(idx_val_4 * 0x7c0 + -0x4218 + idx_val_14 * 0x7c);
  if (*(int *)p_byte_buf_24 != 3) {
    p_byte_buf_24 = (byte *)wp_sync_vga_palette_and_retrace();
    return p_byte_buf_24;
  }
  func_0x0000f7e2();
  p_byte_buf_10 = (byte *)(*(int *)0xbc08 * 0x7c);
  idx_val_15 = 0x7c0;
  word_val_11 = 0x34b3;
  p_int_buf_17 = (int *)0x34b3;
  word_val_18 = *(uint *)(p_byte_buf_10 + *(int *)0xbc06 * 0x7c0 + -0x41f2);
  p_int_buf_20 = (int *)p_flight_record;
  idx_val_27 = (int)((ulong)p_flight_record >> 0x10);
  if (word_val_18 < 0xb) {
    flag_b_29 = (int)word_val_18 < 0;
    p_word_buf_19 = (uint *)(word_val_18 * 2);
    p_word_buf_22 = &local_word_2;
    switch(word_val_18) {
    case 1:
      func_0x00018942();
      p_local_byte_16 = (byte *)*(undefined2 *)0xdbc;
      local_word_1c = (byte *)CONCAT22(*(undefined2 *)0xdbe,p_local_byte_16);
      for (p_local_word_14 = (undefined1 *)0x0; (int)p_local_word_14 < 0x20;
          p_local_word_14 = (undefined1 *)((int)p_local_word_14 + 1)) {
        for (p_local_byte_16 = (byte *)0x0; (int)p_local_byte_16 < 0x20; p_local_byte_16 = p_local_byte_16 + 1) {
          if (((((0 < (int)p_local_word_14) &&
                ((((byte *)local_word_1c)[-0x20] & 0x80) != (*local_word_1c & 0x80))) ||
               (((int)p_local_word_14 < 0x1f &&
                ((((byte *)local_word_1c)[0x20] & 0x80) != (*local_word_1c & 0x80))))) ||
              ((0 < (int)p_local_byte_16 && ((((byte *)local_word_1c)[-1] & 0x80) != (*local_word_1c & 0x80)))))
             || (((int)p_local_byte_16 < 0x1f && ((((byte *)local_word_1c)[1] & 0x80) != (*local_word_1c & 0x80))
                 ))) {
            p_local_byte_16[(int)p_local_word_14 * 0x20 + -0x47c8] = 0;
          }
          local_word_1c = (byte *)CONCAT22(local_word_1c._2_2_,(byte *)local_word_1c + 1);
        }
      }
      local_int_18 = 1;
      while (local_int_18 != 0) {
        p_local_byte_16 = (byte *)0x0;
        local_int_18 = 0;
        for (p_local_word_14 = (undefined1 *)0x0; (int)p_local_word_14 < 0x20;
            p_local_word_14 = (undefined1 *)((int)p_local_word_14 + 1)) {
          for (p_local_byte_16 = (byte *)0x0; (int)p_local_byte_16 < 0x20; p_local_byte_16 = p_local_byte_16 + 1) {
            if ((0 < (int)p_local_word_14) &&
               ((char)p_local_byte_16[(int)p_local_word_14 * 0x20 + -0x47c8] + 1 <
                (int)(char)p_local_byte_16[((int)p_local_word_14 + -1) * 0x20 + -0x47c8])) {
              p_local_byte_16[((int)p_local_word_14 + -1) * 0x20 + -0x47c8] =
                   p_local_byte_16[(int)p_local_word_14 * 0x20 + -0x47c8] + 1;
              local_int_18 = local_int_18 + 1;
            }
            if (((int)p_local_word_14 < 0x1f) &&
               ((char)p_local_byte_16[(int)p_local_word_14 * 0x20 + -0x47c8] + 1 <
                (int)(char)p_local_byte_16[((int)p_local_word_14 + 1) * 0x20 + -0x47c8])) {
              p_local_byte_16[((int)p_local_word_14 + 1) * 0x20 + -0x47c8] =
                   p_local_byte_16[(int)p_local_word_14 * 0x20 + -0x47c8] + 1;
              local_int_18 = local_int_18 + 1;
            }
            if ((0 < (int)p_local_byte_16) &&
               ((char)p_local_byte_16[(int)p_local_word_14 * 0x20 + -0x47c8] + 1 <
                (int)(char)p_local_byte_16[(int)p_local_word_14 * 0x20 + -0x47c9])) {
              p_local_byte_16[(int)p_local_word_14 * 0x20 + -0x47c9] =
                   p_local_byte_16[(int)p_local_word_14 * 0x20 + -0x47c8] + 1;
              local_int_18 = local_int_18 + 1;
            }
            if (((int)p_local_byte_16 < 0x1f) &&
               ((char)p_local_byte_16[(int)p_local_word_14 * 0x20 + -0x47c8] + 1 <
                (int)(char)p_local_byte_16[(int)p_local_word_14 * 0x20 + -0x47c7])) {
              p_local_byte_16[(int)p_local_word_14 * 0x20 + -0x47c7] =
                   p_local_byte_16[(int)p_local_word_14 * 0x20 + -0x47c8] + 1;
              local_int_18 = local_int_18 + 1;
            }
          }
        }
      }
      return p_local_byte_16;
    case 2:
      do {
        p_local_int_6 = (int *)*(undefined2 *)((int)p_word_buf_19 + idx_val_23 + 0x32);
        func_0x000073f1();
        p_local_word_4 = (uint *)((int)p_local_word_4 + 1);
        while (*(int *)((int)p_byte_buf_24 * 2 + -0x262e) <= (int)p_local_word_4) {
          idx_val_23 = *(int *)((int)p_byte_buf_24 * 2 + -0x262e);
          if ((0 < idx_val_23) && (*(int *)((int)p_byte_buf_24 * 2 + -0x260c) != 0)) {
            p_local_word_4 = (uint *)*(int *)((int)p_byte_buf_24 * 0x7c0 + (idx_val_23 + -1) * 0x7c + -0x4208);
            p_local_int_6 = (int *)*(undefined2 *)((int)p_local_word_4 * 0x74 + 0x2e);
            func_0x000073f1();
          }
          p_byte_buf_24 = p_byte_buf_24 + 1;
          if (*(int *)0xda06 <= (int)p_byte_buf_24) {
            return p_byte_buf_24;
          }
          p_local_word_4 = (uint *)0x0;
        }
        idx_val_23 = (int)p_local_word_4 * 0x7c;
        p_word_buf_19 = (uint *)((int)p_byte_buf_24 * 0x7c0 + -0x4218);
      } while( true );
    case 3:
      out(0x34b3,p_byte_buf_10);
      *(undefined2 *)0xcc4c = 1;
      *(undefined2 *)0xcaa = 1;
      p_byte_buf_24 = (byte *)p_int_buf_20[7];
      *(int *)0x18e = p_int_buf_20[8];
      *(int *)0x18c = (int)p_byte_buf_24;
      return p_byte_buf_24;
    case 4:
switchD_c000_5ffa_caseD_4:
      *(int *)0xcd8 = (int)p_byte_buf_10;
      func_0x0000eb25();
      p_byte_buf_24 = (byte *)func_0x0000229a();
      *(undefined2 *)0xcc4e = 1;
      *(undefined2 *)0xcaa = 0;
      return p_byte_buf_24;
    case 5:
      uRam0004078a = 0x34b3;
      pbRam00040788 = p_byte_buf_10;
      return p_byte_buf_10;
    case 6:
      wp_eval_weapon_delivery_profile();
      if (((int)p_word_buf_19[1] < 1) && ((int)p_word_buf_19[1] < 0)) {
        p_word_buf_19[1] = 0;
        *p_word_buf_19 = 0;
      }
      else {
        idx_val_23 = *(int *)0xbc08 * idx_val_15;
        idx_val_15 = 0x7c0;
        idx_val_23 = *(int *)0xbc06 * 0x7c0 + idx_val_23;
        p_word_buf_19 = (uint *)(idx_val_23 + -0x4206);
        if ((0 < *(int *)(idx_val_23 + -0x4204)) &&
           ((1 < *(int *)(idx_val_23 + -0x4204) || (0x5180 < *p_word_buf_19)))) {
          *(undefined2 *)(idx_val_23 + -0x4204) = 1;
          *p_word_buf_19 = 0x5180;
        }
      }
      p_char_buf_7 = (code *)swi(0x3f);
      (*p_char_buf_7)();
      word_val_11 = *p_word_buf_19;
      flag_b_31 = (byte)((uint)p_word_buf_19 >> 8);
      p_byte_buf_24[0x7cb9] = p_byte_buf_24[0x7cb9] | flag_b_31;
      if (idx_val_15 != 2 && (byte)(flag_b_31 + (char)(word_val_11 * -0x5f >> 8)) == '\0')
      goto code_r0x000c8020;
      p_char_buf_7 = (code *)swi(0x3f);
      (*p_char_buf_7)();
      wp_info_eval_route_legs_far();
      for (p_word_buf_26 = (undefined1 *)0x0; (int)p_word_buf_26 < 3; p_word_buf_26 = p_word_buf_26 + 1) {
code_r0x000c8020:
        func_0x00007305();
      }
      p_byte_buf_24 = (byte *)func_0x000022cd();
      return p_byte_buf_24;
    case 7:
      *(char *)0x578b = *(char *)0x578b + '\x01';
      word_val_18 = CONCAT11((char)((uint)p_byte_buf_10 >> 8) + *(char *)0x78b,(char)p_byte_buf_10);
code_r0x000c012a:
      *(uint *)0x18e = word_val_11;
      *(uint *)0x18c = word_val_18;
      *(int *)0xcc48 = *(int *)((int)*(undefined4 *)p_word_buf_19 + 0x12) - p_int_buf_20[1];
      *(int *)0xcc4a = *(int *)((int)*(undefined4 *)p_word_buf_19 + 0x14) - p_int_buf_20[2];
      local_word_c = p_word_buf_19[1];
      word_val_11 = *p_word_buf_19;
      local_word_e = word_val_11;
      if (*(uint *)(word_val_11 + 4) != 0 || *(uint *)(word_val_11 + 2) != 0) {
        local_word_e = *(uint *)(word_val_11 + 2);
        local_word_c = *(uint *)(word_val_11 + 4);
      }
      *(undefined2 *)0xb5fa = 0x8000;
      *(int *)0xb602 = *(int *)(local_word_e + 0x16) - *(int *)(local_word_e + 0x12);
      p_byte_buf_24 = (byte *)(*(int *)(local_word_e + 0x18) - *(int *)(local_word_e + 0x14));
      *(int *)0xb604 = (int)p_byte_buf_24;
      *(undefined2 *)0xcc4e = 0;
      *(undefined2 *)0xcaa = 1;
      return p_byte_buf_24;
    case 8:
      flag_b_33 = false;
      map_view_0403();
      local_word_12 = 0x34b3;
      if (flag_b_29 || flag_b_33) {
        func_0x0001a311();
        ui_controls_2b91();
        func_0x0001a311();
        ui_controls_2b91();
        func_0x0001c1ab();
        func_0x0001a311();
        ui_controls_2b91();
        func_0x0001a311();
        ui_controls_2b91();
        func_0x0001c1ab();
        ui_controls_25bb();
        word_val_34 = func_0x00019d84();
        idx_val_23 = (int)p_int_buf_20 * 0x7c0 + -0x4218 + idx_val_27 * 0x7c;
        *(undefined2 *)(idx_val_23 + 0x72) = (int)((ulong)word_val_34 >> 0x10);
        *(undefined2 *)(idx_val_23 + 0x70) = (int)word_val_34;
      }
      else {
        func_0x0001a311();
        ui_controls_2b91();
        func_0x0001a311();
        ui_controls_2b91();
        func_0x0001c1ab();
        func_0x0001a311();
        ui_controls_2b91();
        func_0x0001a311();
        ui_controls_2b91();
        func_0x0001c1ab();
        ui_controls_25bb();
        word_val_34 = func_0x00019d84();
        *(int *)(p_local_word_14 + 0x72) = (int)((ulong)word_val_34 >> 0x10);
        *(int *)(p_local_word_14 + 0x70) = (int)word_val_34;
      }
      word_val_11 = (int)p_int_buf_20 * 0x7c0 + -0x4218 + idx_val_27 * 0x7c;
      flag_b_29 = 0xff8f < word_val_11;
      p_word_buf_16 = (undefined2 *)(word_val_11 + 0x70);
      flag_b_33 = (POPCOUNT((uint)p_word_buf_16 & 0xff) & 1U) == 0;
      map_view_0403();
      if ((flag_b_29) && (!flag_b_33)) {
        local_word_74 = (undefined2 *)CONCAT22(0x34b3,p_word_buf_16);
        ui_controls_2b91();
        ui_controls_25df();
        word_val_34 = func_0x00019d84();
        ((undefined2 *)local_word_74)[1] = (int)((ulong)word_val_34 >> 0x10);
        *local_word_74 = (int)word_val_34;
      }
      func_0x0001a311();
      ui_controls_2c71();
      word_val_34 = func_0x00019d84();
      local_word_a = (uint)word_val_34;
      local_word_c = (int)((ulong)word_val_34 >> 0x10);
      map_view_07c3();
      ui_controls_2b91();
      ui_controls_2797();
      local_word_cc = func_0x00019d84();
      ui_controls_2c71();
      func_0x00019d84();
      word_val_34 = func_0x0001a311();
      local_word_cc = word_val_34;
      ui_controls_2c71();
      func_0x00019d84();
      word_val_34 = map_view_0506();
      local_word_cc = word_val_34;
      func_0x0001a311();
      map_view_07c3();
      ui_controls_2b91();
      ui_controls_2797();
      local_word_c8 = func_0x00019d84();
      ui_controls_2c71();
      func_0x00019d84();
      word_val_34 = func_0x0001a311();
      local_word_c8 = word_val_34;
      ui_controls_2c71();
      func_0x00019d84();
      word_val_34 = map_view_0506();
      local_word_c8 = word_val_34;
      ui_controls_2b91();
      word_val_34 = map_view_0077();
      p_local_byte_8 = (byte *)((int)p_int_buf_20 * 0x7c0 + -0x4218 + idx_val_27 * 0x7c);
      *(undefined2 *)((int)p_local_byte_8 + 0x38) = (int)((ulong)word_val_34 >> 0x10);
      *(undefined2 *)((int)p_local_byte_8 + 0x36) = (int)word_val_34;
      ui_controls_2b91();
      word_val_34 = map_view_0077();
      *(undefined2 *)((int)p_local_byte_8 + 0x3c) = (int)((ulong)word_val_34 >> 0x10);
      *(undefined2 *)((int)p_local_byte_8 + 0x3a) = (int)word_val_34;
      func_0x0001a311();
      ui_controls_2c71();
      word_val_34 = func_0x00019d84();
      p_local_int_6 = (int *)((ulong)word_val_34 >> 0x10);
      p_local_word_4 = (uint *)word_val_34;
      map_view_07c3();
      ui_controls_2b91();
      ui_controls_2797();
      local_word_90 = func_0x00019d84();
      ui_controls_2c71();
      func_0x00019d84();
      word_val_34 = func_0x0001a311();
      local_word_90 = word_val_34;
      ui_controls_2c71();
      func_0x00019d84();
      word_val_34 = map_view_0506();
      local_word_90 = word_val_34;
      func_0x0001a311();
      map_view_07c3();
      ui_controls_2b91();
      ui_controls_2797();
      local_word_8c = func_0x00019d84();
      ui_controls_2c71();
      func_0x00019d84();
      word_val_34 = func_0x0001a311();
      local_word_8c = word_val_34;
      ui_controls_2c71();
      func_0x00019d84();
      word_val_34 = map_view_0506();
      local_word_8c = word_val_34;
      ui_controls_2b91();
      word_val_34 = map_view_0077();
      *(undefined2 *)((int)p_local_byte_8 + 0x40) = (int)((ulong)word_val_34 >> 0x10);
      *(undefined2 *)((int)p_local_byte_8 + 0x3e) = (int)word_val_34;
      ui_controls_2b91();
      word_val_34 = map_view_0077();
      *(undefined2 *)((int)p_local_byte_8 + 0x44) = (int)((ulong)word_val_34 >> 0x10);
      *(undefined2 *)((int)p_local_byte_8 + 0x42) = (int)word_val_34;
      *(undefined2 *)((int)p_local_byte_8 + 0x76) = local_word_e6;
      *(undefined2 *)((int)p_local_byte_8 + 0x74) = local_word_e8;
      ui_controls_2c71();
      func_0x00019d84();
      map_view_0663();
      map_view_0506();
      ui_controls_2b91();
      word_val_34 = map_view_0077();
      *(undefined2 *)((int)p_local_byte_8 + 0x48) = (int)((ulong)word_val_34 >> 0x10);
      *(undefined2 *)((int)p_local_byte_8 + 0x46) = (int)word_val_34;
      *(uint *)((int)p_local_byte_8 + 0x2c) = *(uint *)((int)p_local_byte_8 + 0x2c) & 0xffbf;
      return (byte *)0x1;
    case 9:
      *(int *)0x872 = (int)p_byte_buf_10;
      p_char_buf_7 = (code *)swi(0x3f);
      (*p_char_buf_7)();
      *(int *)0xbc08 = local_int_32;
      p_char_buf_7 = (code *)swi(0x3f);
      byte_code_9 = (*p_char_buf_7)();
      p_word_buf_26 = (undefined1 *)0x1e;
      *(char *)(p_word_buf_19 + idx_val_14 * 0x3e + idx_val_4 * 0x3e0 + -0x210c) =
           (char)p_word_buf_19[idx_val_14 * 0x3e + idx_val_4 * 0x3e0 + -0x210c] + byte_code_9;
      p_char_buf_7 = (code *)swi(0x3f);
      idx_val_23 = (*p_char_buf_7)();
      p_byte_buf_24 = p_byte_buf_24 + 1;
      (&stack0x0cdb)[(int)p_byte_buf_24] = (&stack0x0cdb)[(int)p_byte_buf_24] | (byte)p_word_buf_19;
      p_byte_buf_10 = (byte *)*p_flight_record;
      if (p_byte_buf_10 == (byte *)0x3) goto LAB_c000_b852;
      if (p_byte_buf_10 != (byte *)0x2) {
        return p_byte_buf_10;
      }
      goto LAB_c000_b88d;
    case 10:
      return p_byte_buf_10;
    }
  }
  else {
    if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 0) {
      func_0x0000f7e2();
    }
    if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 6) {
      func_0x0000f7e2();
    }
    if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 4) {
      func_0x0000f7e2();
    }
    if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 2) {
      func_0x0000f7e2();
    }
    if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 8) {
      func_0x0000f7e2();
    }
    if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 10) {
      func_0x0000f7e2();
    }
    if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 2) {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 4) {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 6) {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 0xc) {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 0xe) {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 10) {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 8) {
      func_0x0000f7e2();
      func_0x0000f7e2();
    }
    if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 6) {
      func_0x0000f7e2();
LAB_c000_678b:
      if ((*(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f0) >> 3 & 7) == 1) {
        func_0x0000f7e2();
      }
      else {
        func_0x0000f7e2();
      }
      flightplan_2afe();
      func_0x0000f7e2();
      flightplan_2afe();
      func_0x0000f7e2();
      func_0x0000f7e2();
      p_byte_buf_24 = (byte *)func_0x0000f7e2();
      return p_byte_buf_24;
    }
    if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 8) {
      func_0x0000f7e2();
      goto LAB_c000_678b;
    }
    p_byte_buf_10 = (byte *)(*(int *)0xbc08 * 0x7c);
    idx_val_23 = 0x7c0;
    word_val_11 = *(uint *)(p_byte_buf_10 + *(int *)0xbc06 * 0x7c0 + -0x41f2);
    if (10 < word_val_11) goto LAB_c000_678b;
    p_word_buf_21 = (undefined1 *)(word_val_11 * 2);
    word_val_28 = (undefined1)((uint)p_word_buf_21 >> 8);
    switch(word_val_11) {
    case 0:
      break;
    case 1:
      *(byte **)(p_word_buf_21 + (int)p_byte_buf_24) = p_byte_buf_10 + *(int *)(p_word_buf_21 + (int)p_byte_buf_24);
      return p_byte_buf_10;
    case 2:
      p_byte_buf_24 = (byte *)(((uint)p_byte_buf_10 | 0xb9) + 0xd300);
      if (p_byte_buf_24 != (byte *)0x0) {
        return p_byte_buf_24;
      }
      if (*(char *)(((uint)p_byte_buf_10 | 0xb9) + 0x1e70) == '\0') {
        p_local_byte_8 = (byte *)0x1;
        while (((int)p_local_byte_8 < 0xff &&
               (*(char *)(*(int *)((int)p_local_byte_8 * 2 + -0x4d1e) + 0x5b70) != -1))) {
          p_local_byte_8 = (byte *)((int)p_local_byte_8 + 1);
        }
        if (p_local_byte_8 == (byte *)0xff) {
          return (byte *)0x0;
        }
      }
      else {
        p_local_byte_8 = (byte *)(uint)*(byte *)(squadron_idx + 0x4b70);
      }
      ui_controls_1b9e();
      local_word_a = (uint)p_local_byte_8;
      while (local_word_a = local_word_a + 1, (int)local_word_a < 0x100) {
        p_int_buf_3 = (int *)(local_word_a * 2 + -0x4d1e);
        *p_int_buf_3 = *p_int_buf_3 + 8;
      }
      if ((*(byte *)((int)*(undefined4 *)0xdbc + flight_idx * 0x20 + squadron_idx) & 0x80) != 0) {
        word_val_8 = (uint3)p_flight_record;
        p_flight_record = (int *)(ulong)(word_val_8 | 0x400000);
      }
      idx_val_23 = *(int *)((int)p_local_byte_8 * 2 + -0x4d1e);
      *(undefined1 *)(idx_val_23 + 0x5b70) = p_flight_record._0_1_;
      *(undefined1 *)(idx_val_23 + 0x5b71) = p_flight_record._2_1_;
      *(undefined2 *)(idx_val_23 + 0x5b72) = aux_flags_5;
      *(undefined2 *)(idx_val_23 + 0x5b74) = aux_flags_6;
      *(undefined2 *)(idx_val_23 + 0x5b76) = aux_flags_7;
      *(undefined1 *)(flight_idx * 0x20 + squadron_idx + 0x4b70) = p_local_byte_8._0_1_;
      iRam0001ff0a = iRam0001ff0a + 8;
      return (byte *)0x1;
    case 3:
      iRam00034b4d = *(int *)p_byte_buf_24;
      func_0x00014074();
      func_0x0000aa4e();
      local_int_24 = local_int_36 + 0xb;
      func_0x00013b0f();
      func_0x00014074();
      func_0x0000aa4e();
      local_int_22 = local_int_36 + 0x22;
      func_0x00013b0f();
      func_0x0000aa4e();
      local_int_20 = local_int_36 + 0xc;
      ui_main_menu_2156();
      ui_main_menu_2156();
      func_0x0000aa4e();
      ui_main_menu_2156();
      ui_main_menu_2156();
      func_0x0000aa4e();
      local_int_1e = local_int_34 + 8;
      local_word_1c = (byte *)CONCAT22(local_word_1c._2_2_,local_int_36 + 7);
      func_0x00013b0f();
      local_word_1c._2_2_ = local_int_34 + 0xd;
      func_0x00014074();
      func_0x0000aa4e();
      func_0x00013b0f();
      ui_main_menu_2156();
      local_int_36 = ((local_int_32 - local_int_36) - local_int_38) / 2 + local_int_36;
      if ((((uint)p_int_buf_20[0x16] >> 6 & 1) != 0) && (local_int_36 < p_int_buf_20[9] + 0xf)) {
        local_int_36 = local_int_36 + 0xf;
      }
      local_int_34 = local_int_34 + 4;
      func_0x0000aa4e();
      p_byte_buf_24 = (byte *)func_0x0000ab70();
      return p_byte_buf_24;
    case 4:
      p_byte_buf_10 = (byte *)*(int *)0xbc06;
      if ((*(int *)0xbc08 == 0) && (p_byte_buf_24 != (byte *)0x1)) {
        return p_byte_buf_10;
      }
      if ((*(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec) & 0x100) == 0) {
        local_int_6a = *(int *)0xbc06;
        local_int_68 = *(int *)0xbc06 + 1;
      }
      else {
        local_int_6a = *(int *)0xda04;
        local_int_68 = *(int *)0xda06;
      }
      *(int *)0xbc06 = local_int_6a;
      while( true ) {
        if ((int)p_word_buf_22[-0x33] <= *(int *)0xbc06) {
          *(int *)0xbc06 = (int)p_byte_buf_10;
          return p_byte_buf_10;
        }
        if (*(int *)0xbc06 == 0) {
          if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c) == 4) {
            p_word_buf_22[-0x3c] = 1;
          }
          else {
            p_word_buf_22[-0x3c] = 0;
          }
        }
        if (p_byte_buf_24 + -1 < (byte *)0x6) break;
        flightplan_2afe();
        p_char_buf_7 = (code *)swi(0x3f);
        byte_code_9 = (*p_char_buf_7)();
        p_word_buf_22 = (undefined2 *)*p_word_buf_22;
        ((byte *)((int)p_word_buf_22 + (int)p_byte_buf_10))[0x6c4] =
             ((byte *)((int)p_word_buf_22 + (int)p_byte_buf_10))[0x6c4] + byte_code_9;
        *(int *)0xbc06 = *(int *)0xbc06 + 1;
      }
      idx_val_14 = (int)(p_byte_buf_24 + -1) * 2;
      idx_val_23 = *(int *)(idx_val_14 + 2) + *(int *)0xcc48;
      idx_val_14 = *(int *)(idx_val_14 + 4) + *(int *)0xcc4a;
      p_word_buf_22[-2] = idx_val_23 + *(int *)0xb602;
      p_word_buf_22[-1] = idx_val_14 + *(int *)0xb604;
      func_0x0000eb42();
      *(undefined2 *)0xced6 = 0;
      *(undefined2 *)0xced8 = 0;
      *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
      *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
      func_0x0000aa4e();
      *(undefined2 *)0xcd8 = 0x18;
      if (*(int *)0xb5fa != -0x8000) {
        func_0x00013b0f();
        func_0x00013b0f();
        func_0x00014074();
        func_0x00014074();
      }
      func_0x00013b0f();
      func_0x00013b0f();
      func_0x00014074();
      func_0x00014074();
      *(int *)0xb5fa = idx_val_23;
      *(int *)0xb5fc = idx_val_14;
      *(undefined2 *)0xb5fe = p_word_buf_22[-2];
      *(undefined2 *)0xb600 = p_word_buf_22[-1];
      p_byte_buf_10 = (byte *)0x0;
      goto switchD_c000_5ffa_caseD_4;
    case 5:
      goto switchD_c000_6701_caseD_5;
    case 6:
      p_word_buf_21 = (undefined1 *)CONCAT11(word_val_28,*p_word_buf_21);
    case 9:
      do {
        flag_b_31 = (byte)idx_val_23;
        if (p_byte_buf_10[(int)&local_word_416 + ((int)p_word_buf_21 << (flag_b_31 & 0x1f))] != 0) {
          if ((0 < (int)p_local_word_14) &&
             (p_byte_buf_10[(int)&local_word_416 + ((int)(p_local_word_14 + -1) << (flag_b_31 & 0x1f))] == 0)) {
            p_byte_buf_10[(int)&local_word_416 + ((int)(p_local_word_14 + -1) << (flag_b_31 & 0x1f))] =
                 p_byte_buf_10[(int)&local_word_416 + ((int)p_word_buf_21 << (flag_b_31 & 0x1f))];
          }
          if (((int)p_local_word_14 < 0x1f) &&
             (p_local_byte_16[(int)&local_word_416 + ((int)(p_local_word_14 + 1) << (flag_b_31 & 0x1f))] == 0)) {
            p_local_byte_16[(int)(&local_word_416 + (int)(p_local_word_14 + 1) * 0x10)] =
                 p_local_byte_16[(int)(&local_word_416 + (int)p_local_word_14 * 0x10)];
          }
          if ((0 < (int)p_local_byte_16) &&
             ((&stack0x0000 + (int)p_local_word_14 * 0x20)[(int)(p_local_byte_16 + -0x417)] == '\0')) {
            p_local_int_6 = &local_word_416 + (int)p_local_word_14 * 0x10;
            *(byte *)((int)p_local_int_6 + (int)(p_local_byte_16 + -1)) =
                 *(byte *)((int)p_local_int_6 + (int)p_local_byte_16);
          }
          if (((int)p_local_byte_16 < 0x1f) &&
             ((&stack0x0000 + (int)p_local_word_14 * 0x20)[(int)(p_local_byte_16 + -0x415)] == '\0')) {
            p_local_word_4 = &local_word_416 + (int)p_local_word_14 * 0x10;
            *(byte *)((int)p_local_word_4 + (int)(p_local_byte_16 + 1)) =
                 *(byte *)((int)p_local_word_4 + (int)p_local_byte_16);
          }
        }
        p_local_byte_16 = p_local_byte_16 + 1;
        while (0x1f < (int)p_local_byte_16) {
          p_local_word_14 = p_local_word_14 + 1;
          if (0x1f < (int)p_local_word_14) {
            local_word_41e = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
            local_word_41a = (byte *)CONCAT22(*(undefined2 *)0xdc2,(byte *)*(undefined2 *)0xdc0);
            for (p_local_word_14 = (undefined1 *)0x0; (int)p_local_word_14 < 0x20;
                p_local_word_14 = (undefined1 *)((int)p_local_word_14 + 1)) {
              for (p_local_byte_16 = (byte *)0x0; (int)p_local_byte_16 < 0x20; p_local_byte_16 = p_local_byte_16 + 1) {
                if (p_local_byte_16[(int)(&local_word_416 + (int)p_local_word_14 * 0x10)] == 2) {
                  *local_word_41e = *local_word_41e | 0x80;
                  *local_word_41a = *local_word_41a | 0x80;
                }
                local_word_41e = (byte *)CONCAT22(local_word_41e._2_2_,(byte *)local_word_41e + 1);
                local_word_41a = (byte *)CONCAT22(local_word_41a._2_2_,(byte *)local_word_41a + 1);
              }
            }
            p_byte_buf_24 = (byte *)vga_calc_frontline_distance_transform();
            return p_byte_buf_24;
          }
          p_local_byte_16 = (byte *)0x0;
        }
        idx_val_23 = 5;
        p_byte_buf_10 = p_local_byte_16;
        p_word_buf_21 = p_local_word_14;
      } while( true );
    case 7:
      do {
        p_local_word_4 = (uint *)0x34b3;
        func_0x000073f1();
        local_int_18 = p_local_int_6[0x1b];
        p_local_byte_16 = (byte *)p_local_int_6[0x1d];
        func_0x000073f1();
        if (*p_local_int_6 == 4) {
          func_0x000073f1();
        }
        local_word_a = local_word_a + 1;
        while (*(int *)((int)p_local_byte_8 * 2 + -0x262e) <= (int)local_word_a) {
          idx_val_23 = *(int *)((int)p_local_byte_8 * 2 + -0x262e);
          if ((0 < idx_val_23) && (*(int *)((int)p_local_byte_8 * 2 + -0x260c) != 0)) {
            local_word_a = *(int *)((int)p_local_byte_8 * 0x7c0 + (idx_val_23 + -1) * 0x7c + -0x4208);
            local_word_e = *(undefined2 *)(local_word_a * 0x74 + 0x2a);
            local_word_c = *(undefined2 *)(local_word_a * 0x74 + 0x2e);
            func_0x000073f1();
            if (local_word_1c._2_2_ != 0) {
              func_0x000073f1();
            }
            idx_val_23 = (int)p_local_byte_8 * 0x7c0 + -0x4218 + local_word_a * 0x7c;
            local_int_18 = *(int *)(idx_val_23 + 0x36);
            p_local_byte_16 = (byte *)*(int *)(idx_val_23 + 0x3a);
            func_0x000073f1();
          }
          p_local_byte_8 = p_local_byte_8 + 1;
          if (*(int *)0xda06 <= (int)p_local_byte_8) {
            return p_local_byte_8;
          }
          local_word_a = 0;
        }
        idx_val_23 = (int)p_local_byte_8 * 0x7c0 + -0x4218 + local_word_a * 0x7c;
        local_word_val_e = CONCAT22(*(undefined2 *)(idx_val_23 + 0x32),*(undefined2 *)(idx_val_23 + 0x2e));
        if (local_word_a == *(int *)0xbc08) {
          func_0x000073f1();
        }
        else {
          func_0x000073f1();
        }
        if (local_word_1c._2_2_ != 0) {
          func_0x000073f1();
        }
        local_word_1c = (byte *)CONCAT22(1,(byte *)local_word_1c);
        p_local_int_6 = (int *)((int)p_local_byte_8 * 0x7c0 + -0x4218 + local_word_a * 0x7c);
        local_int_18 = p_local_int_6[0x1f];
        p_local_byte_16 = (byte *)p_local_int_6[0x21];
        p_local_word_14 = (undefined1 *)p_local_int_6[0x23];
      } while( true );
    case 8:
      idx_val_23 = CONCAT11(word_val_28,(char)p_word_buf_21 + '\a');
      p_byte_buf_2 = (byte *)(idx_val_23 + 0x1d);
      flag_b_31 = *p_byte_buf_2;
      *p_byte_buf_2 = *p_byte_buf_2 + 0x34;
      flag_b_6 = p_byte_buf_24[idx_val_23 + 0x51];
      p_byte_buf_24[idx_val_23 + 0x51] = flag_b_6 << 2 | (byte)(CONCAT11(0xcb < flag_b_31,flag_b_6) >> 7);
      p_byte_buf_24 = (byte *)func_0x0000caa8();
      return p_byte_buf_24;
    case 10:
      func_0x0000f7e2();
      *(undefined2 *)0xcc4c = 0;
      word_val_11 = p_local_word_4[1];
      word_val_18 = *p_local_word_4;
      p_word_buf_19 = p_local_word_4;
      p_int_buf_17 = p_local_int_6;
      goto code_r0x000c012a;
    }
LAB_c000_b852:
    if (local_int_32 < 0) {
      return (byte *)0x0;
    }
    func_0x0000f7e2();
    flag_b_31 = (undefined1 *)0xfff1 < &stack0xfb2c;
    p_char_buf_7 = (code *)swi(0x3f);
    (*p_char_buf_7)();
    p_word_buf_16 = (undefined2 *)((int)&local_word_2 + (-(uint)flag_b_31 - idx_val_23) + 1);
    p_byte_buf_2 = (byte *)((int)p_word_buf_16 + (int)p_byte_buf_24);
    *p_byte_buf_2 = *p_byte_buf_2 << 1 | (char)*p_byte_buf_2 < '\0';
LAB_c000_b88d:
    if (0 < *(int *)((int)p_word_buf_16 + -0x30)) {
      if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c) == 5) {
        wp_invalidate_route_waypoint_markers();
        wp_invalidate_coord_label_region();
        word_val_32 = *(int *)0xbc06 < 0;
        idx_val_23 = *(int *)0xbc06 * 2;
        *(undefined2 *)(idx_val_23 + -0x260c) = 0;
        p_char_buf_7 = (code *)swi(0x3f);
        (*p_char_buf_7)();
        byte_code_9 = (char)((uint)idx_val_23 >> 8);
        p_char_buf_7 = (code *)swi(0x3f);
        word_val_28 = (*p_char_buf_7)();
        if (!(bool)word_val_32) {
          *p_word_buf_26 = word_val_28;
          *(char *)((int)p_word_buf_16 + 0x2170) = *(char *)((int)p_word_buf_16 + 0x2170) + byte_code_9;
          goto code_r0x000cb8fd;
        }
      }
      *(undefined2 *)0xd9be = *(undefined2 *)((int)p_word_buf_16 + -0x3a);
      *(undefined2 *)0xd9c0 = *(undefined2 *)((int)p_word_buf_16 + -0x38);
      *(undefined2 *)0xcaa = 0;
      p_byte_buf_24 = (byte *)0x2170;
code_r0x000cb8fd:
      p_byte_buf_10 = pbRam000217c8;
      *(undefined2 *)0x18e = *(undefined2 *)0xca;
      *(undefined2 *)0x18c = p_byte_buf_10;
      *(undefined2 *)0xd9c2 = 0x8000;
      *(undefined2 *)0xd9c4 = 0x8000;
      *(undefined2 *)0xd9c6 = 0x8000;
      *(undefined2 *)0xd9c8 = 0x8000;
      wp_redraw_route_legs_and_selection();
      *(undefined2 *)0xd9ba = *(undefined2 *)((int)p_word_buf_16 + -0x3a);
      *(undefined2 *)0xd9bc = *(undefined2 *)((int)p_word_buf_16 + -0x38);
      p_byte_buf_24 = (byte *)func_0x0000229a();
      return p_byte_buf_24;
    }
    if (*(int *)((int)p_word_buf_16 + -0x30) == 0) {
      *(undefined2 *)0xcaa = 0;
      *(undefined2 *)0xd9be = *(undefined2 *)((int)p_word_buf_16 + -0x3a);
      *(undefined2 *)0xd9c0 = *(undefined2 *)((int)p_word_buf_16 + -0x38);
      p_byte_buf_24 = pbRam000217c8;
      *(undefined2 *)0x18e = uRam000217ca;
      *(undefined2 *)0x18c = p_byte_buf_24;
      *(undefined2 *)0xd9c2 = 0x8000;
      *(undefined2 *)0xd9c4 = 0x8000;
      *(undefined2 *)0xd9c6 = 0x8000;
      *(undefined2 *)0xd9c8 = 0x8000;
      wp_redraw_route_legs_and_selection();
      *(undefined2 *)0xd9ba = *(undefined2 *)((int)p_word_buf_16 + -0x3a);
      *(undefined2 *)0xd9bc = *(undefined2 *)((int)p_word_buf_16 + -0x38);
      p_byte_buf_24 = (byte *)func_0x0000229a();
      return p_byte_buf_24;
    }
    if (0xe < *(int *)(*(int *)0xbc06 * 2 + -0x262e)) {
      return (byte *)0x0;
    }
    p_byte_buf_24 = (byte *)*(int *)((int)p_word_buf_16 + -0x3a);
    if ((int)p_byte_buf_24 < *(int *)0xd92) {
      return p_byte_buf_24;
    }
    if (*(int *)0xd96 < (int)p_byte_buf_24) {
      return p_byte_buf_24;
    }
    if (*(int *)((int)p_word_buf_16 + -0x38) < *(int *)0xd94) {
      return p_byte_buf_24;
    }
    if (*(int *)0xd98 < *(int *)((int)p_word_buf_16 + -0x38)) {
      return p_byte_buf_24;
    }
    idx_val_23 = *(int *)0xd84;
    idx_val_4 = *(int *)0xd8c;
    idx_val_14 = *(int *)0xd8c;
    idx_val_15 = *(int *)((int)p_word_buf_16 + -0x3a);
    idx_val_27 = *(int *)0xd80;
    *(int *)((int)p_word_buf_16 + -2) = idx_val_14 / 2;
    *(int *)((int)p_word_buf_16 + -0x34) =
         (idx_val_23 * idx_val_4 + idx_val_14 / 2 + (idx_val_15 - idx_val_27)) / *(int *)0xd8c;
    *(int *)((int)p_word_buf_16 + -0x32) =
         (*(int *)0xd86 * *(int *)0xd8c +
         *(int *)((int)p_word_buf_16 + -2) + (*(int *)((int)p_word_buf_16 + -0x38) - *(int *)0xd82)) /
         *(int *)0xd8c;
    if (*(int *)((int)p_word_buf_16 + -0x30) < 0) {
      *(int *)0xbc08 = *(int *)(*(int *)0xbc06 * 2 + -0x262e) + -1;
    }
    if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c) == 5) {
      wp_invalidate_route_waypoint_markers();
      wp_invalidate_coord_label_region();
      *(undefined2 *)(*(int *)0xbc06 * 2 + -0x260c) = 0;
      p_char_buf_7 = (code *)swi(0x3f);
      (*p_char_buf_7)();
      p_char_buf_7 = (code *)swi(0x3f);
      (*p_char_buf_7)();
    }
    p_char_buf_7 = (code *)swi(0x3f);
    (*p_char_buf_7)();
    if (*(int *)0xbc08 < 1) {
      p_char_buf_7 = (code *)swi(0x3f);
      (*p_char_buf_7)();
      goto LAB_c000_bb11;
    }
    if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c) != 5) {
      p_char_buf_7 = (code *)swi(0x3f);
      (*p_char_buf_7)();
      goto LAB_c000_bb11;
    }
    wp_invalidate_route_waypoint_markers();
    wp_invalidate_coord_label_region();
    *(undefined2 *)(*(int *)0xbc06 * 2 + -0x260c) = 0;
    *(int *)0xbc08 = *(int *)0xbc08 + -1;
    p_word_buf_22 = p_word_buf_16;
  }
  p_char_buf_7 = (code *)swi(0x3f);
  (*p_char_buf_7)();
  *(int *)0xbc08 = *(int *)0xbc08 + 1;
  p_char_buf_7 = (code *)swi(0x3f);
  (*p_char_buf_7)();
  p_word_buf_16 = p_word_buf_22;
LAB_c000_bb11:
  *(undefined2 *)0xd9c2 = 0x8000;
  *(undefined2 *)0xd9c4 = 0x8000;
  *(undefined2 *)0xd9c6 = 0x8000;
  *(undefined2 *)0xd9c8 = 0x8000;
  *(undefined2 *)0xcaa = 0;
  wp_redraw_route_legs_and_selection();
  *(undefined2 *)0xd9be = *(undefined2 *)((int)p_word_buf_16 + -0x3a);
  *(undefined2 *)0xd9c0 = *(undefined2 *)((int)p_word_buf_16 + -0x38);
  p_byte_buf_24 = pbRam000217c8;
  *(undefined2 *)0x18e = uRam000217ca;
  *(undefined2 *)0x18c = p_byte_buf_24;
  *(undefined2 *)0xd9ba = 0x8000;
  *(undefined2 *)0xd9bc = 0x8000;
  return p_byte_buf_24;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Rasterize flight corridor scanline spans and interpolate elevation profiles (near at c000:6181)
 *
 * Fills offscreen scanline buffers along flightpath corridors for Mode 12h terrain display.
 *
 * @param caller_cs Caller code segment
 * @param p_coord_x Pointer to leg coordinate X array
 * @param p_coord_y Pointer to leg coordinate Y array
 * @param p_elevation Pointer to terrain elevation sample array
 * @param leg_start_x Leg start waypoint X coordinate
 * @param leg_start_y Leg start waypoint Y coordinate
 * @param leg_end_x Leg end waypoint X coordinate
 * @param corridor_width Flight corridor width in pixels
 * @param flags_9 Auxiliary corridor rendering flag 9
 * @param flags_10 Auxiliary corridor rendering flag 10
 * @return int *
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Instruction at (ram,0x000c1e91) overlaps instruction at (ram,0x000c1e90)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x000cadce) */
/* WARNING: Removing unreachable block (ram,0x000caa00) */
/* WARNING: Removing unreachable block (ram,0x000cafb1) */

int * wp_rasterize_flight_corridor_scanlines(int *caller_cs,int *p_coord_x,int *p_coord_y,int *p_elevation,int leg_start_x,int leg_start_y,
                   int leg_end_x,uint corridor_width,undefined2 flags_9,undefined2 flags_10)

{
  char *p_char_buf_1;
  uint *p_word_buf_2;
  byte *p_byte_buf_3;
  byte flag_b_4;
  uint word_val_5;
  code *p_char_buf_6;
  undefined2 *p_word_buf_7;
  undefined1 word_val_8;
  undefined1 word_val_9;
  char byte_code_10;
  int *p_int_buf_11;
  int *p_int_buf_12;
  int idx_val_13;
  undefined2 word_val_14;
  int idx_val_15;
  int idx_val_16;
  undefined2 ret_dx;
  undefined2 ret_dx_sub0;
  undefined2 ret_dx_sub1;
  undefined2 ret_dx_sub2;
  uint word_val_17;
  uint *p_word_buf_18;
  undefined1 *p_word_buf_19;
  int idx_val_20;
  int idx_val_21;
  uint word_val_22;
  byte *p_byte_buf_23;
  undefined1 *p_word_buf_24;
  undefined1 *p_word_buf_25;
  undefined1 *p_word_buf_26;
  undefined1 *p_word_buf_27;
  undefined1 *p_word_buf_28;
  undefined1 *p_word_buf_29;
  undefined1 *p_word_buf_30;
  undefined1 *p_word_buf_31;
  undefined1 *p_word_buf_32;
  undefined1 *p_word_buf_33;
  undefined1 *p_word_buf_34;
  undefined1 *p_word_buf_35;
  undefined1 *p_word_buf_36;
  int *saved_bp;
  int *saved_si;
  int *saved_di;
  undefined2 word_val_37;
  int *saved_ss;
  undefined2 saved_ds;
  undefined2 reg_fs;
  char byte_code_38;
  byte flag_b_39;
  undefined1 word_val_40;
  undefined1 word_val_41;
  bool flag_b_42;
  bool flag_b_43;
  undefined4 word_val_44;
  int *p_int_buf_45;
  undefined4 word_val_46;
  long long_val_47;
  undefined4 word_val_48;
  
  do {
    func_0x0000f7e2();
    do {
      if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 4) {
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x0;
        p_coord_x = (int *)0x8;
        caller_cs = saved_di;
        func_0x0000f7e2();
      }
      if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 2) {
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x0;
        p_coord_x = (int *)0x8;
        caller_cs = saved_di;
        func_0x0000f7e2();
      }
      if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 8) {
        p_elevation = (int *)0x0;
        p_coord_y = (int *)(uint)(saved_bp[-0x254] == 0);
        p_coord_x = (int *)0x9;
        caller_cs = (int *)0x0;
        func_0x0000f7e2(0xf40,(undefined2)uRam00040848);
      }
      if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 10) {
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x0;
        p_coord_x = (int *)0x8;
        caller_cs = saved_di;
        func_0x0000f7e2();
      }
      if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 2) {
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0xb;
        caller_cs = (int *)0xb896;
        func_0x0000f7e2(0xf40,(undefined2)uRam00040858);
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x1;
        p_coord_x = (int *)0x9;
        caller_cs = saved_di;
        func_0x0000f7e2();
      }
      else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 4) {
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0xb;
        caller_cs = (int *)0xb89d;
        func_0x0000f7e2(0xf40,(undefined2)uRam00040858);
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x1;
        p_coord_x = (int *)0x9;
        caller_cs = saved_di;
        func_0x0000f7e2();
      }
      else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 6) {
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0xb;
        caller_cs = (int *)0xb8a5;
        func_0x0000f7e2(0xf40,(undefined2)uRam00040858);
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x1;
        p_coord_x = (int *)0x9;
        caller_cs = saved_di;
        func_0x0000f7e2();
      }
      else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 0xc) {
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0xb;
        caller_cs = (int *)0xb8aa;
        func_0x0000f7e2(0xf40,(undefined2)uRam00040858);
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x1;
        p_coord_x = (int *)0x9;
        caller_cs = saved_di;
        func_0x0000f7e2();
      }
      else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 0xe) {
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0xb;
        caller_cs = (int *)0xb8b4;
        func_0x0000f7e2(0xf40,(undefined2)uRam00040858);
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x1;
        p_coord_x = (int *)0x9;
        caller_cs = saved_di;
        func_0x0000f7e2();
      }
      else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 10) {
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0xb;
        caller_cs = (int *)0xb8be;
        func_0x0000f7e2(0xf40,(undefined2)uRam00040858);
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x0;
        p_coord_x = (int *)0x9;
        caller_cs = saved_di;
        func_0x0000f7e2();
      }
      else if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 8) {
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0xb;
        caller_cs = (int *)0xb8c5;
        func_0x0000f7e2(0xf40,(undefined2)uRam00040858);
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x0;
        p_coord_x = (int *)0x9;
        caller_cs = saved_di;
        func_0x0000f7e2();
      }
      if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 6) {
        p_elevation = (int *)0x0;
        p_coord_x = (int *)0xb8c9;
        caller_cs = (int *)0x5;
        func_0x0000f7e2(0xf40);
LAB_c000_678b:
        if ((*(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f0) >> 3 & 7) == 1) {
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0x0;
          p_coord_x = (int *)0x9;
          caller_cs = saved_di;
          func_0x0000f7e2();
        }
        else {
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0x1;
          p_coord_x = (int *)0x9;
          caller_cs = saved_di;
          func_0x0000f7e2();
        }
        p_elevation = (int *)(*(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f0) & 7);
        p_coord_x = (int *)0xb912;
        flightplan_2afe();
        p_elevation = (int *)0x0;
        p_coord_x = saved_bp + -0x200;
        caller_cs = (int *)0x5;
        func_0x0000f7e2(0x1696);
        p_elevation = (int *)(*(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f0) >> 3 &
                         7);
        p_coord_x = (int *)0xb917;
        flightplan_2afe();
        p_elevation = (int *)0x0;
        p_coord_x = saved_bp + -0x200;
        caller_cs = (int *)0x5;
        func_0x0000f7e2(0x1696);
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x1b8;
        p_coord_x = (int *)0x17;
        caller_cs = saved_di;
        func_0x0000f7e2();
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0xb;
        caller_cs = (int *)uRam000407a2;
        p_coord_x = saved_di;
        p_int_buf_11 = (int *)func_0x0000f7e2();
        return p_int_buf_11;
      }
      if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ee) == 8) {
        p_elevation = (int *)0x0;
        p_coord_x = (int *)0xb8d7;
        caller_cs = (int *)0x5;
        func_0x0000f7e2(0xf40);
        goto LAB_c000_678b;
      }
      p_int_buf_11 = (int *)(*(int *)0xbc08 * 0x7c);
      idx_val_16 = 0x7c0;
      word_val_22 = p_int_buf_11[*(int *)0xbc06 * 0x3e0 + -0x20f9];
      if (10 < word_val_22) goto LAB_c000_678b;
      p_word_buf_19 = (undefined1 *)(word_val_22 * 2);
      word_val_37 = 0xc000;
      word_val_41 = (undefined1)((uint)p_word_buf_19 >> 8);
      switch(word_val_22) {
      case 0:
LAB_c000_b852:
        if (saved_bp[-0x18] < 0) {
          return (int *)0x0;
        }
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x12;
        p_coord_x = (int *)0x1;
        caller_cs = (int *)0x9;
        word_val_37 = 0xf40;
        func_0x0000f7e2(0xc000);
        flag_b_39 = (undefined1 *)0xfff1 < &stack0xfffc;
        p_char_buf_6 = (code *)swi(0x3f);
        (*p_char_buf_6)();
        leg_start_x._0_1_ = (byte)saved_ss;
        leg_start_x._1_1_ = (undefined1)((uint)saved_ss >> 8);
        saved_bp = (int *)((int)saved_bp + ((1 - idx_val_16) - (uint)flag_b_39));
        p_byte_buf_3 = (byte *)((int)saved_bp + (int)saved_si);
        *p_byte_buf_3 = *p_byte_buf_3 << 1 | (char)*p_byte_buf_3 < '\0';
LAB_c000_b88d:
        word_val_40 = leg_start_y._1_1_;
        word_val_41 = (undefined1)leg_start_y;
        leg_start_y._0_1_ = (undefined1)word_val_37;
        word_val_8 = (undefined1)leg_start_y;
        leg_start_y._1_1_ = (undefined1)((uint)word_val_37 >> 8);
        word_val_9 = leg_start_y._1_1_;
        p_elevation = (int *)word_val_37;
        leg_start_y._0_1_ = word_val_41;
        if (0 < saved_bp[-0x18]) {
          leg_start_y._1_1_ = word_val_40;
          if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c) == 5) {
            p_coord_y = (int *)0xb8bf;
            wp_invalidate_route_waypoint_markers();
            p_coord_y = (int *)0xb8c4;
            p_elevation = (int *)word_val_37;
            wp_invalidate_coord_label_region();
            word_val_40 = *(int *)0xbc06 < 0;
            idx_val_16 = *(int *)0xbc06 * 2;
            *(undefined2 *)(idx_val_16 + -0x260c) = 0;
            p_elevation = (int *)0x2;
            p_char_buf_6 = (code *)swi(0x3f);
            (*p_char_buf_6)();
            byte_code_10 = (char)((uint)idx_val_16 >> 8);
            leg_start_x._1_1_ = 0xa4;
            leg_start_y._0_1_ = 1;
            p_char_buf_6 = (code *)swi(0x3f);
            word_val_41 = (*p_char_buf_6)();
            if (!(bool)word_val_40) {
              leg_start_x._0_1_ = 0xb3;
              leg_start_x._1_1_ = 0x34;
              *(undefined1 *)saved_di = word_val_41;
              *(char *)(saved_bp + 0x10b8) = (char)saved_bp[0x10b8] + byte_code_10;
              leg_start_y._0_1_ = word_val_8;
              leg_start_y._1_1_ = word_val_9;
              goto code_r0x000cb8fd;
            }
          }
          *(int *)0xd9be = saved_bp[-0x1d];
          *(int *)0xd9c0 = saved_bp[-0x1c];
          *(undefined2 *)0xcaa = 0;
          saved_si = (int *)0x2170;
code_r0x000cb8fd:
          p_int_buf_11 = piRam000217c8;
          *(undefined2 *)0x18e = *(undefined2 *)0xca;
          *(undefined2 *)0x18c = p_int_buf_11;
          *(undefined2 *)0xd9c2 = 0x8000;
          *(undefined2 *)0xd9c4 = 0x8000;
          *(undefined2 *)0xd9c6 = 0x8000;
          *(undefined2 *)0xd9c8 = 0x8000;
          p_coord_y = (int *)0xb92d;
          p_elevation = (int *)word_val_37;
          wp_redraw_route_legs_and_selection();
          *(int *)0xd9ba = saved_bp[-0x1d];
          *(int *)0xd9bc = saved_bp[-0x1c];
          p_coord_y = (int *)0xb93f;
          p_elevation = (int *)word_val_37;
          p_int_buf_11 = (int *)func_0x0000229a();
          return p_int_buf_11;
        }
        if (saved_bp[-0x18] == 0) {
          *(undefined2 *)0xcaa = 0;
          *(int *)0xd9be = saved_bp[-0x1d];
          *(int *)0xd9c0 = saved_bp[-0x1c];
          p_int_buf_11 = piRam000217c8;
          *(undefined2 *)0x18e = uRam000217ca;
          *(undefined2 *)0x18c = p_int_buf_11;
          *(undefined2 *)0xd9c2 = 0x8000;
          *(undefined2 *)0xd9c4 = 0x8000;
          *(undefined2 *)0xd9c6 = 0x8000;
          *(undefined2 *)0xd9c8 = 0x8000;
          p_coord_y = (int *)0xb98b;
          wp_redraw_route_legs_and_selection();
          *(int *)0xd9ba = saved_bp[-0x1d];
          *(int *)0xd9bc = saved_bp[-0x1c];
          p_coord_y = (int *)0xb99d;
          p_elevation = (int *)word_val_37;
          p_int_buf_11 = (int *)func_0x0000229a();
          return p_int_buf_11;
        }
        if (0xe < *(int *)(*(int *)0xbc06 * 2 + -0x262e)) {
          return (int *)0x0;
        }
        p_int_buf_11 = (int *)saved_bp[-0x1d];
        if ((int)p_int_buf_11 < *(int *)0xd92) {
          return p_int_buf_11;
        }
        if (*(int *)0xd96 < (int)p_int_buf_11) {
          return p_int_buf_11;
        }
        if (saved_bp[-0x1c] < *(int *)0xd94) {
          return p_int_buf_11;
        }
        if (*(int *)0xd98 < saved_bp[-0x1c]) {
          return p_int_buf_11;
        }
        idx_val_16 = *(int *)0xd84;
        idx_val_13 = *(int *)0xd8c;
        idx_val_21 = *(int *)0xd8c;
        idx_val_20 = saved_bp[-0x1d];
        idx_val_15 = *(int *)0xd80;
        saved_bp[-1] = idx_val_21 / 2;
        saved_bp[-0x1a] = (idx_val_16 * idx_val_13 + idx_val_21 / 2 + (idx_val_20 - idx_val_15)) / *(int *)0xd8c;
        saved_bp[-0x19] =
             (*(int *)0xd86 * *(int *)0xd8c + saved_bp[-1] + (saved_bp[-0x1c] - *(int *)0xd82)) /
             *(int *)0xd8c;
        if (saved_bp[-0x18] < 0) {
          *(int *)0xbc08 = *(int *)(*(int *)0xbc06 * 2 + -0x262e) + -1;
        }
        if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c) == 5) {
          p_coord_y = (int *)0xba61;
          wp_invalidate_route_waypoint_markers();
          p_coord_y = (int *)0xba66;
          p_elevation = (int *)word_val_37;
          wp_invalidate_coord_label_region();
          word_val_41 = *(int *)0xbc06 < 0;
          *(undefined2 *)(*(int *)0xbc06 * 2 + -0x260c) = 0;
          p_elevation = (int *)0x2;
          p_char_buf_6 = (code *)swi(0x3f);
          (*p_char_buf_6)();
          leg_start_x._1_1_ = 0xa4;
          leg_start_y._0_1_ = 1;
          p_char_buf_6 = (code *)swi(0x3f);
          (*p_char_buf_6)();
          if ((bool)word_val_41) goto LAB_c000_ba89;
        }
        else {
LAB_c000_ba89:
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0x0;
          p_coord_x = (int *)saved_bp[-0x19];
          caller_cs = (int *)saved_bp[-0x1a];
        }
        p_char_buf_6 = (code *)swi(0x3f);
        (*p_char_buf_6)();
        if (*(int *)0xbc08 < 1) {
          leg_start_y._0_1_ = 2;
          leg_start_y._1_1_ = 0;
          p_char_buf_6 = (code *)swi(0x3f);
          (*p_char_buf_6)();
          goto LAB_c000_bb11;
        }
        if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c) != 5) {
          leg_start_y._0_1_ = 2;
          leg_start_y._1_1_ = 0;
          p_char_buf_6 = (code *)swi(0x3f);
          (*p_char_buf_6)();
          goto LAB_c000_bb11;
        }
        leg_start_x._0_1_ = 199;
        leg_start_x._1_1_ = 0xba;
        leg_start_y._0_1_ = word_val_8;
        wp_invalidate_route_waypoint_markers();
        leg_start_x._0_1_ = 0xcc;
        leg_start_x._1_1_ = 0xba;
        leg_start_y._0_1_ = word_val_8;
        leg_start_y._1_1_ = word_val_9;
        wp_invalidate_coord_label_region();
        *(undefined2 *)(*(int *)0xbc06 * 2 + -0x260c) = 0;
        *(int *)0xbc08 = *(int *)0xbc08 + -1;
        leg_start_x._0_1_ = 2;
        leg_start_x._1_1_ = 0;
switchD_c000_5ffa_caseD_0:
        p_char_buf_6 = (code *)swi(0x3f);
        (*p_char_buf_6)();
        *(int *)0xbc08 = *(int *)0xbc08 + 1;
        leg_start_y._1_1_ = 2;
        leg_end_x._0_1_ = 0;
        p_char_buf_6 = (code *)swi(0x3f);
        (*p_char_buf_6)();
LAB_c000_bb11:
        *(undefined2 *)0xd9c2 = 0x8000;
        *(undefined2 *)0xd9c4 = 0x8000;
        *(undefined2 *)0xd9c6 = 0x8000;
        *(undefined2 *)0xd9c8 = 0x8000;
        *(undefined2 *)0xcaa = 0;
        leg_end_x._0_1_ = 0x2a;
        leg_end_x._1_1_ = 0xbb;
        corridor_width = word_val_37;
        wp_redraw_route_legs_and_selection();
        *(int *)0xd9be = saved_bp[-0x1d];
        *(int *)0xd9c0 = saved_bp[-0x1c];
        p_int_buf_11 = piRam000217c8;
        *(undefined2 *)0x18e = uRam000217ca;
        *(undefined2 *)0x18c = p_int_buf_11;
        *(undefined2 *)0xd9ba = 0x8000;
        *(undefined2 *)0xd9bc = 0x8000;
        return p_int_buf_11;
      case 1:
        *(int *)(p_word_buf_19 + (int)saved_si) = *(int *)(p_word_buf_19 + (int)saved_si) + (int)p_int_buf_11;
        return p_int_buf_11;
      case 2:
        p_int_buf_12 = (int *)(((uint)p_int_buf_11 | 0xb9) + 0xd300);
        if (p_int_buf_12 != (int *)0x0) {
          return p_int_buf_12;
        }
        if (*(char *)(((uint)p_int_buf_11 | 0xb9) + 0x1e70) == '\0') {
          saved_bp[-3] = 1;
          while ((saved_bp[-3] < 0xff &&
                 (*(char *)(*(int *)(saved_bp[-3] * 2 + -0x4d1e) + 0x5b70) != -1))) {
            saved_bp[-3] = saved_bp[-3] + 1;
          }
          if (saved_bp[-3] == 0xff) {
            return (int *)0x0;
          }
        }
        else {
          saved_bp[-3] = (uint)*(byte *)(saved_bp[5] + 0x4b70);
        }
        idx_val_16 = *(int *)(saved_bp[-3] * 2 + -0x4d1e);
        p_elevation = (int *)(0x3e78 - idx_val_16);
        p_coord_x = (int *)(idx_val_16 + 0x5b70);
        p_coord_y = (int *)0x24bd;
        caller_cs = (int *)0x24bd;
        ui_controls_1b9e();
        saved_bp[-4] = saved_bp[-3] + 1;
        while (saved_bp[-4] < 0x100) {
          p_int_buf_45 = (int *)(saved_bp[-4] * 2 + -0x4d1e);
          *p_int_buf_45 = *p_int_buf_45 + 8;
          saved_bp[-4] = saved_bp[-4] + 1;
        }
        if ((*(byte *)((int)*(undefined4 *)0xdbc + saved_bp[6] * 0x20 + saved_bp[5]) & 0x80) != 0) {
          *(byte *)(saved_bp + 4) = *(byte *)(saved_bp + 4) | 0x40;
        }
        idx_val_16 = *(int *)(saved_bp[-3] * 2 + -0x4d1e);
        saved_bp[-1] = 0x24bd;
        saved_bp[-2] = idx_val_16 + 0x5b70;
        *(undefined1 *)(idx_val_16 + 0x5b70) = (char)saved_bp[3];
        *(undefined1 *)(idx_val_16 + 0x5b71) = (char)saved_bp[4];
        *(int *)(idx_val_16 + 0x5b72) = saved_bp[7];
        *(int *)(idx_val_16 + 0x5b74) = saved_bp[8];
        *(int *)(idx_val_16 + 0x5b76) = saved_bp[9];
        *(undefined1 *)(saved_bp[6] * 0x20 + saved_bp[5] + 0x4b70) = (char)saved_bp[-3];
        iRam0001ff0a = iRam0001ff0a + 8;
        return (int *)0x1;
      case 3:
        p_int_buf_11 = saved_di + 1;
        *saved_di = *saved_si;
        p_elevation = (int *)saved_bp[-0x12];
        p_coord_y = (int *)saved_bp[-0x14];
        p_coord_x = (int *)((int)saved_si + 1);
        caller_cs = (int *)0xc000;
        func_0x00014074();
        p_elevation = (int *)0x6;
        p_coord_y = (int *)0x13a5;
        p_coord_x = (int *)0x658;
        func_0x0000aa4e();
        p_elevation = (int *)saved_bp[-0x15];
        p_coord_y = (int *)(saved_bp[-0x1a] + 0xb);
        p_coord_x = (int *)saved_bp[-0x13];
        saved_bp[-0x11] = (int)p_coord_y;
        caller_cs = (int *)0x9e3;
        func_0x00013b0f();
        p_coord_y = (int *)saved_bp[-0x15];
        p_coord_x = (int *)saved_bp[-0x13];
        caller_cs = (int *)0x13a5;
        p_elevation = p_int_buf_11;
        func_0x00014074();
        p_elevation = (int *)0x4;
        p_coord_y = (int *)0x13a5;
        p_coord_x = (int *)0x68e;
        func_0x0000aa4e();
        p_elevation = (int *)saved_bp[-0x17];
        p_coord_y = (int *)(saved_bp[-0x1a] + 0x22);
        p_coord_x = (int *)saved_bp[-0x13];
        saved_bp[-0x10] = (int)p_coord_y;
        caller_cs = (int *)0x9e3;
        func_0x00013b0f();
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x13a5;
        p_coord_x = (int *)0x6b1;
        func_0x0000aa4e();
        p_coord_y = (int *)(saved_bp[-0x1a] + 0x1f);
        p_coord_x = (int *)saved_bp[-0x15];
        caller_cs = (int *)(saved_bp[-0x1a] + 0xc);
        saved_bp[-0xf] = (int)caller_cs;
        p_elevation = p_int_buf_11;
        ui_main_menu_2156();
        p_coord_y = (int *)(saved_bp[-0x1a] + 0x20);
        p_coord_x = (int *)saved_bp[-0x15];
        caller_cs = (int *)(saved_bp[-0x1a] + 0xd);
        p_elevation = p_int_buf_11;
        ui_main_menu_2156();
        p_elevation = (int *)0xe;
        p_coord_y = (int *)0x13a5;
        p_coord_x = (int *)0x6f5;
        func_0x0000aa4e();
        p_coord_y = (int *)(saved_bp[-0x1a] + 0x21);
        p_coord_x = (int *)saved_bp[-0x14];
        caller_cs = (int *)(saved_bp[-0x1a] + 0xf);
        p_elevation = p_int_buf_11;
        ui_main_menu_2156();
        p_coord_y = (int *)saved_bp[-0x10];
        p_coord_x = (int *)saved_bp[-0x14];
        caller_cs = (int *)(saved_bp[-0x1a] + 0x10);
        p_elevation = p_int_buf_11;
        ui_main_menu_2156();
        p_elevation = (int *)0xe;
        p_coord_y = (int *)0x13a5;
        p_coord_x = (int *)0x733;
        func_0x0000aa4e();
        p_elevation = (int *)(saved_bp[-0x19] + 8);
        p_coord_y = (int *)saved_bp[-0x11];
        p_coord_x = (int *)(saved_bp[-0x1a] + 7);
        saved_bp[-0xe] = (int)p_elevation;
        saved_bp[-0xd] = (int)p_coord_x;
        caller_cs = (int *)0x9e3;
        func_0x00013b0f();
        p_elevation = (int *)(saved_bp[-0x19] + 0xd);
        p_coord_y = (int *)(saved_bp[-0x19] + 9);
        p_coord_x = (int *)saved_bp[-0xd];
        saved_bp[-0xc] = (int)p_elevation;
        caller_cs = (int *)0x13a5;
        func_0x00014074();
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x13a5;
        p_coord_x = (int *)0x77a;
        func_0x0000aa4e();
        p_elevation = (int *)(saved_bp[-0x19] + 0xe);
        p_coord_y = (int *)(saved_bp[-0x1a] + 0x12);
        p_coord_x = (int *)saved_bp[-0xd];
        caller_cs = (int *)0x9e3;
        func_0x00013b0f();
        p_elevation = (int *)saved_bp[-0xc];
        p_coord_y = (int *)(saved_bp[-0x1a] + 0x11);
        p_coord_x = (int *)saved_bp[-0xe];
        caller_cs = (int *)saved_bp[-0xf];
        ui_main_menu_2156();
        idx_val_16 = ((saved_bp[-0x18] - saved_bp[-0x1a]) - saved_bp[-0x1b]) / 2 + saved_bp[-0x1a];
        saved_bp[-0x1a] = idx_val_16;
        word_val_37 = (undefined2)((ulong)*(undefined4 *)(saved_bp + 3) >> 0x10);
        idx_val_21 = (int)*(undefined4 *)(saved_bp + 3);
        if (((*(uint *)(idx_val_21 + 0x2c) >> 6 & 1) != 0) && (idx_val_16 < *(int *)(idx_val_21 + 0x12) + 0xf))
        {
          saved_bp[-0x1a] = saved_bp[-0x1a] + 0xf;
        }
        saved_bp[-0x19] = saved_bp[-0x19] + 4;
        p_elevation = (int *)0xf;
        p_coord_y = (int *)0x13a5;
        p_coord_x = (int *)0xa1e;
        func_0x0000aa4e();
        word_val_37 = (undefined2)((ulong)*(undefined4 *)(saved_bp + 3) >> 0x10);
        idx_val_16 = (int)*(undefined4 *)(saved_bp + 3);
        p_elevation = (int *)*(undefined2 *)(idx_val_16 + 0x1e);
        p_coord_y = (int *)*(undefined2 *)(idx_val_16 + 0x1c);
        p_coord_x = (int *)saved_bp[-0x19];
        caller_cs = (int *)saved_bp[-0x1a];
        p_int_buf_11 = (int *)func_0x0000ab70();
        return p_int_buf_11;
      case 5:
        goto switchD_c000_6701_caseD_5;
      case 6:
        p_word_buf_19 = (undefined1 *)CONCAT11(word_val_41,*p_word_buf_19);
      case 9:
        do {
          flag_b_39 = (byte)idx_val_16;
          byte_code_10 = *(char *)((int)saved_bp + ((int)p_word_buf_19 << (flag_b_39 & 0x1f)) + -0x414 +
                            (int)p_int_buf_11);
          if (byte_code_10 != '\0') {
            if ((0 < saved_bp[-9]) &&
               (*(char *)((int)saved_bp + (saved_bp[-9] + -1 << (flag_b_39 & 0x1f)) + -0x414 +
                         (int)p_int_buf_11) == '\0')) {
              *(char *)((int)saved_bp + (saved_bp[-9] + -1 << (flag_b_39 & 0x1f)) + -0x414 +
                       (int)p_int_buf_11) = byte_code_10;
            }
            idx_val_16 = saved_bp[-9];
            if ((idx_val_16 < 0x1f) &&
               (*(char *)((int)saved_bp + saved_bp[-10] + (idx_val_16 + 1 << (flag_b_39 & 0x1f)) + -0x414)
                == '\0')) {
              *(undefined1 *)((int)saved_bp + saved_bp[-10] + (idx_val_16 + 1) * 0x20 + -0x414) =
                   *(undefined1 *)((int)saved_bp + saved_bp[-10] + idx_val_16 * 0x20 + -0x414);
            }
            if ((0 < saved_bp[-10]) &&
               (*(char *)((int)saved_bp + saved_bp[-10] + -0x415 + saved_bp[-9] * 0x20) == '\0')) {
              idx_val_16 = saved_bp[-9];
              saved_bp[-2] = (int)(saved_bp + idx_val_16 * 0x10 + -0x20a);
              *(undefined1 *)(saved_bp[-2] + saved_bp[-10] + -1) =
                   *(undefined1 *)((int)(saved_bp + idx_val_16 * 0x10 + -0x20a) + saved_bp[-10]);
            }
            if ((saved_bp[-10] < 0x1f) &&
               (*(char *)((int)saved_bp + saved_bp[-10] + -0x413 + saved_bp[-9] * 0x20) == '\0')) {
              idx_val_16 = saved_bp[-9];
              saved_bp[-1] = (int)(saved_bp + idx_val_16 * 0x10 + -0x20a);
              *(undefined1 *)(saved_bp[-1] + saved_bp[-10] + 1) =
                   *(undefined1 *)((int)(saved_bp + idx_val_16 * 0x10 + -0x20a) + saved_bp[-10]);
            }
          }
          saved_bp[-10] = saved_bp[-10] + 1;
          while (p_int_buf_11 = (int *)saved_bp[-10], 0x1f < (int)p_int_buf_11) {
            saved_bp[-9] = saved_bp[-9] + 1;
            if (0x1f < saved_bp[-9]) {
              idx_val_16 = *(int *)0xdbc;
              saved_bp[-0x20d] = *(int *)0xdbe;
              saved_bp[-0x20e] = idx_val_16;
              idx_val_16 = *(int *)0xdc0;
              saved_bp[-0x20b] = *(int *)0xdc2;
              saved_bp[-0x20c] = idx_val_16;
              saved_bp[-9] = 0;
              while (saved_bp[-9] < 0x20) {
                saved_bp[-10] = 0;
                while (saved_bp[-10] < 0x20) {
                  if (*(char *)((int)saved_bp + saved_bp[-10] + saved_bp[-9] * 0x20 + -0x414) ==
                      '\x02') {
                    **(byte **)(saved_bp + -0x20e) = **(byte **)(saved_bp + -0x20e) | 0x80;
                    **(byte **)(saved_bp + -0x20c) = **(byte **)(saved_bp + -0x20c) | 0x80;
                  }
                  saved_bp[-0x20e] = saved_bp[-0x20e] + 1;
                  saved_bp[-0x20c] = saved_bp[-0x20c] + 1;
                  saved_bp[-10] = saved_bp[-10] + 1;
                }
                saved_bp[-9] = saved_bp[-9] + 1;
              }
              p_elevation = (int *)0xc000;
              p_coord_y = (int *)0x1ffa;
              p_int_buf_11 = (int *)vga_calc_frontline_distance_transform();
              return p_int_buf_11;
            }
            saved_bp[-10] = 0;
          }
          p_word_buf_19 = (undefined1 *)saved_bp[-9];
          idx_val_16 = 5;
        } while( true );
      case 7:
        do {
          saved_bp[-1] = 0x34b3;
          p_coord_y = (int *)0xc48c;
          p_elevation = (int *)word_val_37;
          func_0x000073f1();
          idx_val_16 = saved_bp[-1];
          idx_val_21 = saved_bp[-2];
          idx_val_13 = *(int *)(idx_val_21 + 0x36);
          saved_bp[-0xb] = idx_val_13;
          corridor_width = *(int *)(idx_val_21 + 0x3a);
          saved_bp[-10] = corridor_width;
          flags_9 = 0;
          leg_end_x._0_1_ = (undefined1)idx_val_13;
          leg_end_x._1_1_ = (undefined1)((uint)idx_val_13 >> 8);
          leg_start_y._0_1_ = (undefined1)saved_bp[-5];
          leg_start_y._1_1_ = (undefined1)((uint)saved_bp[-5] >> 8);
          leg_start_x._0_1_ = (byte)saved_bp[-6];
          leg_start_x._1_1_ = (undefined1)((uint)saved_bp[-6] >> 8);
          p_elevation = (int *)0x718;
          p_coord_y = (int *)0xc4bb;
          func_0x000073f1();
          if (*(int *)saved_bp[-2] == 4) {
            flags_9 = 0;
            corridor_width = 0x1df;
            leg_end_x._0_1_ = 0x7f;
            leg_end_x._1_1_ = 2;
            leg_start_y._0_1_ = 0;
            leg_start_y._1_1_ = 0;
            leg_start_x._0_1_ = 0;
            leg_start_x._1_1_ = 0;
            p_elevation = (int *)0x718;
            p_coord_y = (int *)0xc4de;
            func_0x000073f1();
          }
          saved_bp[-4] = saved_bp[-4] + 1;
          while (*(int *)(saved_bp[-3] * 2 + -0x262e) <= saved_bp[-4]) {
            idx_val_16 = *(int *)(saved_bp[-3] * 2 + -0x262e);
            if ((0 < idx_val_16) && (*(int *)(saved_bp[-3] * 2 + -0x260c) != 0)) {
              idx_val_16 = *(int *)(saved_bp[-3] * 0x7c0 + (idx_val_16 + -1) * 0x7c + -0x4208);
              saved_bp[-4] = idx_val_16;
              idx_val_16 = idx_val_16 * 0x74;
              leg_end_x = *(int *)(idx_val_16 + 0x2a);
              saved_bp[-6] = leg_end_x;
              idx_val_16 = *(int *)(idx_val_16 + 0x2e);
              saved_bp[-5] = idx_val_16;
              flags_9 = 0;
              corridor_width = idx_val_16 + 0xc;
              leg_end_x = leg_end_x + 0xc;
              leg_start_y = saved_bp[-5] + -0xc;
              leg_start_x = saved_bp[-6] + -0xc;
              p_elevation = (int *)0x718;
              p_coord_y = (int *)0xc567;
              func_0x000073f1();
              if (saved_bp[-0xc] != 0) {
                flags_9 = 0;
                corridor_width = saved_bp[-10];
                leg_end_x._0_1_ = (undefined1)saved_bp[-0xb];
                leg_end_x._1_1_ = (undefined1)((uint)saved_bp[-0xb] >> 8);
                leg_start_y._0_1_ = (undefined1)saved_bp[-5];
                leg_start_y._1_1_ = (undefined1)((uint)saved_bp[-5] >> 8);
                leg_start_x._0_1_ = (byte)saved_bp[-6];
                leg_start_x._1_1_ = (undefined1)((uint)saved_bp[-6] >> 8);
                p_elevation = (int *)0x718;
                p_coord_y = (int *)0xc584;
                func_0x000073f1();
              }
              idx_val_21 = saved_bp[-3] * 0x7c0 + -0x4218 + saved_bp[-4] * 0x7c;
              idx_val_16 = *(int *)(idx_val_21 + 0x36);
              saved_bp[-0xb] = idx_val_16;
              corridor_width = *(int *)(idx_val_21 + 0x3a);
              saved_bp[-10] = corridor_width;
              flags_9 = 0;
              leg_end_x._0_1_ = (undefined1)idx_val_16;
              leg_end_x._1_1_ = (undefined1)((uint)idx_val_16 >> 8);
              leg_start_y._0_1_ = (undefined1)saved_bp[-5];
              leg_start_y._1_1_ = (undefined1)((uint)saved_bp[-5] >> 8);
              leg_start_x._0_1_ = (byte)saved_bp[-6];
              leg_start_x._1_1_ = (undefined1)((uint)saved_bp[-6] >> 8);
              p_elevation = (int *)0x718;
              p_coord_y = (int *)0xc5cb;
              func_0x000073f1();
            }
            saved_bp[-3] = saved_bp[-3] + 1;
            if (*(int *)0xda06 <= saved_bp[-3]) {
              return (int *)saved_bp[-3];
            }
            saved_bp[-4] = 0;
          }
          idx_val_16 = saved_bp[-3] * 0x7c0 + -0x4218 + saved_bp[-4] * 0x7c;
          leg_end_x = *(int *)(idx_val_16 + 0x2e);
          saved_bp[-6] = leg_end_x;
          idx_val_16 = *(int *)(idx_val_16 + 0x32);
          saved_bp[-5] = idx_val_16;
          if (saved_bp[-4] == *(int *)0xbc08) {
            flags_9 = 0;
            corridor_width = idx_val_16 + 0xc;
            leg_end_x = leg_end_x + 0xc;
            leg_start_y = saved_bp[-5] + -0xc;
            leg_start_x = saved_bp[-6] + -0xc;
            p_elevation = (int *)0x718;
            p_coord_y = (int *)0xc3df;
            func_0x000073f1();
          }
          else {
            flags_9 = 0;
            corridor_width = saved_bp[-5] + 0xc;
            leg_end_x = saved_bp[-6] + 0xc;
            leg_start_y = saved_bp[-5] + -0xc;
            leg_start_x = saved_bp[-6] + -0xc;
            p_elevation = (int *)0x718;
            p_coord_y = (int *)0xc408;
            func_0x000073f1();
          }
          if (saved_bp[-0xc] != 0) {
            flags_9 = 0;
            corridor_width = saved_bp[-10];
            leg_end_x._0_1_ = (undefined1)saved_bp[-0xb];
            leg_end_x._1_1_ = (undefined1)((uint)saved_bp[-0xb] >> 8);
            leg_start_y._0_1_ = (undefined1)saved_bp[-5];
            leg_start_y._1_1_ = (undefined1)((uint)saved_bp[-5] >> 8);
            leg_start_x._0_1_ = (byte)saved_bp[-6];
            leg_start_x._1_1_ = (undefined1)((uint)saved_bp[-6] >> 8);
            p_elevation = (int *)0x718;
            p_coord_y = (int *)0xc425;
            func_0x000073f1();
          }
          word_val_37 = 0x718;
          saved_bp[-0xc] = 1;
          idx_val_21 = saved_bp[-3] * 0x7c0 + -0x4218 + saved_bp[-4] * 0x7c;
          leg_end_x = *(int *)(idx_val_21 + 0x3e);
          saved_bp[-0xb] = leg_end_x;
          idx_val_16 = *(int *)(idx_val_21 + 0x42);
          saved_bp[-10] = idx_val_16;
          leg_start_x = *(int *)(idx_val_21 + 0x46);
          saved_bp[-9] = leg_start_x;
          flags_9 = 0;
          corridor_width = idx_val_16 + leg_start_x;
          leg_end_x = leg_end_x + leg_start_x;
          leg_start_y = saved_bp[-10] - leg_start_x;
          leg_start_x = saved_bp[-0xb] - leg_start_x;
          saved_bp[-2] = idx_val_21;
        } while( true );
      case 8:
        p_elevation = (int *)0x34b3;
        idx_val_16 = CONCAT11(word_val_41,(char)p_word_buf_19 + '\a');
        p_coord_y = (int *)0x34b3;
        p_byte_buf_3 = (byte *)(idx_val_16 + (int)saved_di);
        flag_b_39 = *p_byte_buf_3;
        *p_byte_buf_3 = *p_byte_buf_3 + 0x34;
        p_byte_buf_3 = (byte *)((int)saved_si + idx_val_16 + 0x51);
        flag_b_4 = *p_byte_buf_3;
        *p_byte_buf_3 = flag_b_4 << 2 | (byte)(CONCAT11(0xcb < flag_b_39,flag_b_4) >> 7);
        p_coord_x = (int *)(((int)(p_int_buf_11 + 0x2364) + (int)saved_di) / 2);
        caller_cs = (int *)(((int)saved_si + saved_bp[-4] + 3) / 2);
        p_int_buf_11 = (int *)func_0x0000caa8();
        return p_int_buf_11;
      case 10:
        p_elevation = (int *)0x8;
        p_coord_y = (int *)0x1d;
        p_coord_x = (int *)0x34b3;
        caller_cs = saved_si;
        func_0x0000f7e2();
        *(undefined2 *)0xcc4c = 0;
        idx_val_16 = saved_bp[-2];
        p_word_buf_18 = (uint *)saved_bp[-1];
        word_val_22 = p_word_buf_18[1];
        word_val_17 = *p_word_buf_18;
code_r0x000c012a:
        *(uint *)0x18e = word_val_22;
        *(uint *)0x18c = word_val_17;
        *(int *)0xcc48 =
             *(int *)((int)*(undefined4 *)p_word_buf_18 + 0x12) -
             *(int *)((int)*(undefined4 *)(saved_bp + 3) + 2);
        *(int *)0xcc4a =
             *(int *)((int)*(undefined4 *)p_word_buf_18 + 0x14) -
             *(int *)((int)*(undefined4 *)(saved_bp + 3) + 4);
        word_val_22 = p_word_buf_18[1];
        word_val_17 = *p_word_buf_18;
        saved_bp[-5] = word_val_22;
        saved_bp[-6] = word_val_17;
        idx_val_16 = *(int *)(word_val_17 + 2);
        if (*(int *)(word_val_17 + 4) != 0 || idx_val_16 != 0) {
          saved_bp[-5] = *(int *)(word_val_17 + 4);
          saved_bp[-6] = idx_val_16;
        }
        *(undefined2 *)0xb5fa = 0x8000;
        word_val_37 = (undefined2)((ulong)*(undefined4 *)(saved_bp + -6) >> 0x10);
        idx_val_16 = (int)*(undefined4 *)(saved_bp + -6);
        *(int *)0xb602 = *(int *)(idx_val_16 + 0x16) - *(int *)(idx_val_16 + 0x12);
        p_int_buf_11 = (int *)(*(int *)(idx_val_16 + 0x18) - *(int *)(idx_val_16 + 0x14));
        *(int *)0xb604 = (int)p_int_buf_11;
        *(undefined2 *)0xcc4e = 0;
        *(undefined2 *)0xcaa = 1;
        return p_int_buf_11;
      }
      p_int_buf_11 = (int *)*(int *)0xbc06;
      if ((*(int *)0xbc08 == 0) && (saved_si != (int *)0x1)) {
        return p_int_buf_11;
      }
      p_elevation = (int *)(*(int *)0xbc08 * 0x7c);
      idx_val_16 = 0x7c0;
      if ((p_elevation[*(int *)0xbc06 * 0x3e0 + -0x20f6] & 0x100U) == 0) {
        idx_val_21 = *(int *)0xbc06;
        saved_bp[-0x34] = idx_val_21;
        saved_bp[-0x33] = idx_val_21 + 1;
      }
      else {
        saved_bp[-0x34] = *(int *)0xda04;
        saved_bp[-0x33] = *(int *)0xda06;
      }
      *(int *)0xbc06 = saved_bp[-0x34];
      while( true ) {
        p_int_buf_12 = (int *)*(int *)0xbc06;
        if (saved_bp[-0x33] <= (int)p_int_buf_12) {
          *(int *)0xbc06 = (int)p_int_buf_11;
          return p_int_buf_11;
        }
        if (p_int_buf_12 == (int *)0x0) {
          p_int_buf_12 = (int *)(*(int *)0xbc08 * 0x7c);
          idx_val_16 = 0x7c0;
          p_elevation = p_int_buf_12;
          if (p_int_buf_12[*(int *)0xbc06 * 0x3e0 + -0x210c] == 4) {
            saved_bp[-0x3c] = 1;
          }
          else {
            saved_bp[-0x3c] = 0;
          }
        }
        word_val_22 = (int)saved_si - 1;
        if (word_val_22 < 6) break;
        p_coord_x = (int *)0xbc0a;
        caller_cs = saved_ss;
        p_elevation = saved_si;
        flightplan_2afe();
        p_coord_y = saved_bp + -0x32;
        p_coord_x = (int *)0x3;
        p_char_buf_6 = (code *)swi(0x3f);
        p_elevation = saved_ss;
        byte_code_10 = (*p_char_buf_6)();
        saved_bp = (int *)*saved_bp;
        p_char_buf_1 = (char *)((int)saved_bp + (int)p_int_buf_11 + 0x6c4);
        *p_char_buf_1 = *p_char_buf_1 + byte_code_10;
        *(int *)0xbc06 = *(int *)0xbc06 + 1;
      }
      idx_val_21 = word_val_22 * 2;
      flag_b_43 = idx_val_21 == 0;
      word_val_37 = 0xc000;
      switch(word_val_22) {
      case 0:
                    /* WARNING: Call to offcut address within same function */
        p_elevation = (int *)0xa8d7;
        func_0x000caa7f();
        if (!flag_b_43) {
          saved_bp[-0xf] = *(int *)0xda04;
          while (saved_bp[-0xf] < *(int *)0xda06) {
            if (saved_bp[-0xf] != *(int *)0xbc06) {
              leg_start_x._0_1_ = 6;
              leg_start_x._1_1_ = 0;
              p_coord_y = (int *)0xa900;
              p_elevation = (int *)word_val_37;
              func_0x0000aa4e();
              saved_bp[-0xd] = 0;
              word_val_37 = 0x9e3;
              while( true ) {
                idx_val_16 = saved_bp[-0xd];
                leg_start_x._0_1_ = (byte)word_val_37;
                leg_start_x._1_1_ = (undefined1)((uint)word_val_37 >> 8);
                if (*(int *)(saved_bp[-0xf] * 2 + -0x262e) <= idx_val_16) break;
                idx_val_21 = saved_bp[-0xf] * 0x7c0 + -0x4218;
                saved_bp[-0xc] = idx_val_21;
                saved_bp[-0xb] = 0x34b3;
                p_int_buf_12 = (int *)(idx_val_21 + idx_val_16 * 0x7c);
                if (*p_int_buf_12 != 0) {
                  idx_val_16 = p_int_buf_12[0x17];
                  saved_bp[-0x1c] = p_int_buf_12[0x18];
                  saved_bp[-0x1d] = idx_val_16;
                  idx_val_16 = p_int_buf_12[0x19];
                  saved_bp[-0x1a] = p_int_buf_12[0x1a];
                  saved_bp[-0x1b] = idx_val_16;
                  if ((0 < saved_bp[-0xd]) &&
                     (*(int *)(saved_bp[-0xc] + (saved_bp[-0xd] + -1) * 0x7c) != 4)) {
                    word_val_22 = saved_bp[-0x13];
                    word_val_17 = saved_bp[-0x1d];
                    saved_bp[-0x18] =
                         (saved_bp[-0x12] - saved_bp[-0x1c]) -
                         (uint)(word_val_22 < (uint)saved_bp[-0x1d]);
                    saved_bp[-0x19] = word_val_22 - word_val_17;
                    word_val_22 = saved_bp[-0x11];
                    word_val_17 = saved_bp[-0x1b];
                    saved_bp[-0x16] =
                         (saved_bp[-0x10] - saved_bp[-0x1a]) -
                         (uint)(word_val_22 < (uint)saved_bp[-0x1b]);
                    saved_bp[-0x17] = word_val_22 - word_val_17;
                    p_elevation = (int *)0xa9ad;
                    word_val_44 = ui_controls_0f78();
                    p_elevation = (int *)((ulong)word_val_44 >> 0x10);
                    leg_start_x._0_1_ = (byte)word_val_44;
                    leg_start_x._1_1_ = (undefined1)((ulong)word_val_44 >> 8);
                    idx_val_16 = saved_bp[-0x17];
                    p_coord_y = (int *)0x180f;
                    p_coord_x = (int *)0xa9be;
                    ui_controls_0f78();
                    leg_start_x._0_1_ = 0xf;
                    leg_start_x._1_1_ = 0x18;
                    p_elevation = (int *)0xa9cd;
                    word_val_37 = ret_dx_sub0;
                    word_val_44 = func_0x00019e2a();
                    p_coord_x = (int *)((ulong)word_val_44 >> 0x10);
                    leg_start_x._0_1_ = (byte)word_val_44;
                    leg_start_x._1_1_ = (undefined1)((ulong)word_val_44 >> 8);
                    caller_cs = (int *)0x191d;
                    p_coord_y = (int *)word_val_37;
                    p_elevation = (int *)idx_val_16;
                    word_val_44 = func_0x0001b889();
                    p_coord_x = (int *)((ulong)word_val_44 >> 0x10);
                    leg_start_x._0_1_ = (byte)word_val_44;
                    leg_start_x._1_1_ = (undefined1)((ulong)word_val_44 >> 8);
                    caller_cs = (int *)0x1afc;
                    p_coord_y = (int *)word_val_37;
                    p_elevation = (int *)idx_val_16;
                    func_0x00019760();
                    caller_cs = (int *)0x191d;
                    word_val_37 = 0x191d;
                    long_val_47 = map_view_0077();
                    saved_bp[-0x14] = (int)((ulong)long_val_47 >> 0x10);
                    saved_bp[-0x15] = (int)long_val_47;
                    if (9 < long_val_47) {
                      leg_start_x._0_1_ = 0x1d;
                      leg_start_x._1_1_ = 0x19;
                      p_elevation = (int *)0xaa0f;
                      ui_controls_0f78();
                      leg_start_x._0_1_ = 0xf;
                      leg_start_x._1_1_ = 0x18;
                      p_elevation = (int *)0xaa1a;
                      word_val_44 = ui_controls_101a();
                      saved_bp[-0x18] = (int)((ulong)word_val_44 >> 0x10);
                      saved_bp[-0x19] = (int)word_val_44;
                      leg_start_x._0_1_ = 0xf;
                      leg_start_x._1_1_ = 0x18;
                      p_elevation = (int *)0xaa30;
                      ui_controls_0f78();
                      leg_start_x._0_1_ = 0xf;
                      leg_start_x._1_1_ = 0x18;
                      p_elevation = (int *)0xaa3b;
                      word_val_48 = ui_controls_101a();
                      saved_bp[-0x16] = (int)((ulong)word_val_48 >> 0x10);
                      saved_bp[-0x17] = (int)word_val_48;
                      leg_start_x = saved_bp[-0x11] - saved_bp[-0x17];
                      p_elevation = (int *)(saved_bp[-0x13] - saved_bp[-0x19]);
                      p_coord_y = (int *)(saved_bp[-0x1b] + saved_bp[-0x17]);
                      p_coord_x = (int *)(saved_bp[-0x1d] + saved_bp[-0x19]);
                      caller_cs = (int *)0x180f;
                      word_val_37 = 0x14b0;
                      func_0x00014b08();
                    }
                  }
                  idx_val_16 = *(int *)(saved_bp[-0xf] * 0x7c0 + -0x4218 + saved_bp[-0xd] * 0x7c);
                  p_coord_y = (int *)word_val_37;
                  if (idx_val_16 == 1) {
                    leg_start_x._0_1_ = (byte)saved_bp[-0x1b];
                    leg_start_x._1_1_ = (undefined1)((uint)saved_bp[-0x1b] >> 8);
                    p_elevation = (int *)saved_bp[-0x1d];
                    p_coord_x = (int *)0xaa9c;
                    squadron_command_b1c4();
                  }
                  else if (idx_val_16 == 3) {
                    leg_start_x._0_1_ = (byte)saved_bp[-0x1b];
                    leg_start_x._1_1_ = (undefined1)((uint)saved_bp[-0x1b] >> 8);
                    p_elevation = (int *)saved_bp[-0x1d];
                    p_coord_x = (int *)0xaaac;
                    squadron_command_b2aa();
                  }
                  else {
                    leg_start_x._0_1_ = (byte)saved_bp[-0x1b];
                    leg_start_x._1_1_ = (undefined1)((uint)saved_bp[-0x1b] >> 8);
                    p_elevation = (int *)saved_bp[-0x1d];
                    p_coord_x = (int *)0xaabc;
                    squadron_command_b313();
                  }
                  idx_val_16 = saved_bp[-0x1d];
                  saved_bp[-0x12] = saved_bp[-0x1c];
                  saved_bp[-0x13] = idx_val_16;
                  idx_val_16 = saved_bp[-0x1b];
                  saved_bp[-0x10] = saved_bp[-0x1a];
                  saved_bp[-0x11] = idx_val_16;
                  idx_val_20 = saved_bp[-0xf] * 0x7c0 + -0x4218 + saved_bp[-0xd] * 0x7c;
                  idx_val_16 = *(int *)(idx_val_20 + 0x38);
                  idx_val_21 = *(int *)(idx_val_20 + 0x36);
                  saved_bp[-0x1c] = idx_val_16;
                  saved_bp[-0x1d] = idx_val_21;
                  idx_val_13 = *(int *)(idx_val_20 + 0x3c);
                  idx_val_20 = *(int *)(idx_val_20 + 0x3a);
                  saved_bp[-0x1a] = idx_val_13;
                  saved_bp[-0x1b] = idx_val_20;
                  if (0 < saved_bp[-0xd]) {
                    saved_bp[-0x12] = idx_val_16;
                    saved_bp[-0x13] = idx_val_21;
                    saved_bp[-0x10] = idx_val_13;
                    saved_bp[-0x11] = idx_val_20;
                  }
                }
                saved_bp[-0xd] = saved_bp[-0xd] + 1;
              }
              if (*(int *)(saved_bp[-0xf] * 2 + -0x260c) != 0) {
                idx_val_16 = *(int *)(saved_bp[-0xf] * 0x7c0 +
                                  (*(int *)(saved_bp[-0xf] * 2 + -0x262e) + -1) * 0x7c + -0x4208);
                saved_bp[-0xe] = idx_val_16;
                idx_val_16 = idx_val_16 * 0x74;
                word_val_22 = *(uint *)(idx_val_16 + 0x2a);
                saved_bp[-0x1c] = *(int *)(idx_val_16 + 0x2c);
                saved_bp[-0x1d] = word_val_22;
                idx_val_21 = *(int *)(idx_val_16 + 0x30);
                word_val_17 = *(uint *)(idx_val_16 + 0x2e);
                saved_bp[-0x1a] = idx_val_21;
                saved_bp[-0x1b] = word_val_17;
                word_val_5 = saved_bp[-0x13];
                saved_bp[-0x18] = (saved_bp[-0x12] - saved_bp[-0x1c]) - (uint)(word_val_5 < word_val_22);
                saved_bp[-0x19] = word_val_5 - word_val_22;
                word_val_22 = saved_bp[-0x11];
                saved_bp[-0x16] = (saved_bp[-0x10] - idx_val_21) - (uint)(word_val_22 < word_val_17);
                saved_bp[-0x17] = word_val_22 - word_val_17;
                p_elevation = (int *)0xabba;
                word_val_44 = ui_controls_0f78();
                p_elevation = (int *)((ulong)word_val_44 >> 0x10);
                leg_start_x._0_1_ = (byte)word_val_44;
                leg_start_x._1_1_ = (undefined1)((ulong)word_val_44 >> 8);
                idx_val_16 = saved_bp[-0x17];
                p_coord_y = (int *)0x180f;
                p_coord_x = (int *)0xabcb;
                p_int_buf_45 = (int *)ui_controls_0f78();
                word_val_37 = (undefined2)((ulong)p_int_buf_45 >> 0x10);
                p_int_buf_11 = (int *)p_int_buf_45;
                leg_start_x._0_1_ = 0xf;
                leg_start_x._1_1_ = 0x18;
                p_elevation = (int *)0xabda;
                word_val_44 = func_0x00019e2a();
                p_coord_x = (int *)((ulong)word_val_44 >> 0x10);
                leg_start_x._0_1_ = (byte)word_val_44;
                leg_start_x._1_1_ = (undefined1)((ulong)word_val_44 >> 8);
                caller_cs = (int *)0x191d;
                p_coord_y = (int *)word_val_37;
                p_elevation = (int *)idx_val_16;
                word_val_44 = func_0x0001b889();
                p_coord_x = (int *)((ulong)word_val_44 >> 0x10);
                leg_start_x._0_1_ = (byte)word_val_44;
                leg_start_x._1_1_ = (undefined1)((ulong)word_val_44 >> 8);
                caller_cs = (int *)0x1afc;
                p_coord_y = (int *)word_val_37;
                p_elevation = (int *)idx_val_16;
                func_0x00019760();
                caller_cs = (int *)0x191d;
                word_val_44 = map_view_0077();
                saved_bp[-0x14] = (int)((ulong)word_val_44 >> 0x10);
                saved_bp[-0x15] = (int)word_val_44;
                caller_cs = (int *)0x191d;
                ui_controls_0f78();
                caller_cs = (int *)0x180f;
                word_val_44 = ui_controls_101a();
                saved_bp[-0x18] = (int)((ulong)word_val_44 >> 0x10);
                saved_bp[-0x19] = (int)word_val_44;
                caller_cs = (int *)0x180f;
                ui_controls_0f78();
                caller_cs = (int *)0x180f;
                word_val_44 = ui_controls_101a();
                saved_bp[-0x16] = (int)((ulong)word_val_44 >> 0x10);
                saved_bp[-0x17] = (int)word_val_44;
                caller_cs = (int *)(saved_bp[-0x11] - saved_bp[-0x17]);
                word_val_37 = 0x14b0;
                func_0x00014b08(0x180f);
                caller_cs = (int *)saved_bp[-0x1b];
                squadron_command_b1c4();
              }
            }
            saved_bp[-0xf] = saved_bp[-0xf] + 1;
          }
        }
        p_int_buf_12 = (int *)(*(uint *)0xd7a >> 6);
        if (((uint)p_int_buf_12 & 1) != 0) {
          leg_start_x._0_1_ = 0xf;
          leg_start_x._1_1_ = 0;
          idx_val_16 = 0x9e3;
          p_coord_y = (int *)0xac93;
          p_elevation = (int *)word_val_37;
          func_0x0000aa4e();
          saved_bp[-0xd] = 0;
          while( true ) {
            p_int_buf_12 = (int *)saved_bp[-0xd];
            leg_start_x._0_1_ = (byte)idx_val_16;
            leg_start_x._1_1_ = (undefined1)((uint)idx_val_16 >> 8);
            if (*(int *)(*(int *)0xbc06 * 2 + -0x262e) <= (int)p_int_buf_12) break;
            idx_val_21 = *(int *)0xbc06 * 0x7c0 + -0x4218;
            saved_bp[-7] = idx_val_21;
            saved_bp[-6] = 0x34b3;
            p_int_buf_12 = (int *)(idx_val_21 + (int)p_int_buf_12 * 0x7c);
            if (*p_int_buf_12 != 0) {
              idx_val_21 = p_int_buf_12[0x17];
              saved_bp[-0x1c] = p_int_buf_12[0x18];
              saved_bp[-0x1d] = idx_val_21;
              idx_val_21 = p_int_buf_12[0x19];
              saved_bp[-0x1a] = p_int_buf_12[0x1a];
              saved_bp[-0x1b] = idx_val_21;
              idx_val_21 = idx_val_16;
              if (0 < saved_bp[-0xd]) {
                idx_val_16 = saved_bp[-6];
                p_int_buf_12 = (int *)(saved_bp[-7] + (saved_bp[-0xd] + -1) * 0x7c);
                if (*p_int_buf_12 == 4) {
                  leg_start_x._0_1_ = (byte)((uint)p_int_buf_12[0x16] >> 7) & 1;
                  leg_start_x._1_1_ = 0;
                  p_elevation = (int *)p_int_buf_12[0x22];
                  p_coord_y = (int *)p_int_buf_12[0x21];
                  p_coord_x = (int *)p_int_buf_12[0x20];
                  caller_cs = (int *)p_int_buf_12[0x1f];
                  p_char_buf_6 = (code *)swi(0x3f);
                  byte_code_10 = (*p_char_buf_6)(saved_bp[-0x12],saved_bp[-0x11],saved_bp[-0x10],saved_bp[-0x1d]
                                    );
                  p_char_buf_1 = (char *)((int)saved_bp + (int)p_int_buf_11 + 0x1ac4);
                  *p_char_buf_1 = *p_char_buf_1 + byte_code_10;
                }
                else {
                  word_val_22 = saved_bp[-0x13];
                  word_val_17 = saved_bp[-0x1d];
                  saved_bp[-0x18] =
                       (saved_bp[-0x12] - saved_bp[-0x1c]) - (uint)(word_val_22 < (uint)saved_bp[-0x1d]);
                  saved_bp[-0x19] = word_val_22 - word_val_17;
                  word_val_22 = saved_bp[-0x11];
                  word_val_17 = saved_bp[-0x1b];
                  saved_bp[-0x16] =
                       (saved_bp[-0x10] - saved_bp[-0x1a]) - (uint)(word_val_22 < (uint)saved_bp[-0x1b]);
                  saved_bp[-0x17] = word_val_22 - word_val_17;
                  p_elevation = (int *)0xad7b;
                  word_val_44 = ui_controls_0f78();
                  p_elevation = (int *)((ulong)word_val_44 >> 0x10);
                  leg_start_x._0_1_ = (byte)word_val_44;
                  leg_start_x._1_1_ = (undefined1)((ulong)word_val_44 >> 8);
                  idx_val_16 = saved_bp[-0x17];
                  p_coord_y = (int *)0x180f;
                  p_coord_x = (int *)0xad8c;
                  ui_controls_0f78();
                  leg_start_x._0_1_ = 0xf;
                  leg_start_x._1_1_ = 0x18;
                  p_elevation = (int *)0xad9b;
                  word_val_37 = ret_dx_sub1;
                  word_val_44 = func_0x00019e2a();
                  p_coord_x = (int *)((ulong)word_val_44 >> 0x10);
                  leg_start_x._0_1_ = (byte)word_val_44;
                  leg_start_x._1_1_ = (undefined1)((ulong)word_val_44 >> 8);
                  caller_cs = (int *)0x191d;
                  p_coord_y = (int *)word_val_37;
                  p_elevation = (int *)idx_val_16;
                  word_val_44 = func_0x0001b889();
                  p_coord_x = (int *)((ulong)word_val_44 >> 0x10);
                  leg_start_x._0_1_ = (byte)word_val_44;
                  leg_start_x._1_1_ = (undefined1)((ulong)word_val_44 >> 8);
                  caller_cs = (int *)0x1afc;
                  p_coord_y = (int *)word_val_37;
                  p_elevation = (int *)idx_val_16;
                  func_0x00019760();
                  caller_cs = (int *)0x191d;
                  long_val_47 = map_view_0077();
                  saved_bp[-0x14] = (int)((ulong)long_val_47 >> 0x10);
                  saved_bp[-0x15] = (int)long_val_47;
                  idx_val_21 = 0x191d;
                  if (9 < long_val_47) {
                    leg_start_x._0_1_ = 0x1d;
                    leg_start_x._1_1_ = 0x19;
                    p_elevation = (int *)0xaddd;
                    ui_controls_0f78();
                    leg_start_x._0_1_ = 0xf;
                    leg_start_x._1_1_ = 0x18;
                    p_elevation = (int *)0xade8;
                    word_val_44 = ui_controls_101a();
                    saved_bp[-0x18] = (int)((ulong)word_val_44 >> 0x10);
                    saved_bp[-0x19] = (int)word_val_44;
                    leg_start_x._0_1_ = 0xf;
                    leg_start_x._1_1_ = 0x18;
                    p_elevation = (int *)0xadfe;
                    ui_controls_0f78();
                    leg_start_x._0_1_ = 0xf;
                    leg_start_x._1_1_ = 0x18;
                    p_elevation = (int *)0xae09;
                    word_val_48 = ui_controls_101a();
                    saved_bp[-0x16] = (int)((ulong)word_val_48 >> 0x10);
                    saved_bp[-0x17] = (int)word_val_48;
                    leg_start_x._0_1_ = (byte)saved_bp[-0x11];
                    leg_start_x._1_1_ = (undefined1)((uint)saved_bp[-0x11] >> 8);
                    p_elevation = (int *)saved_bp[-0x13];
                    p_coord_y = (int *)(saved_bp[-0x1b] + saved_bp[-0x17]);
                    p_coord_x = (int *)(saved_bp[-0x1d] + saved_bp[-0x19]);
                    caller_cs = (int *)0x180f;
                    func_0x00014b08();
                    idx_val_21 = 0x14b0;
                  }
                }
              }
              idx_val_16 = *(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + saved_bp[-0xd] * 0x7c);
              p_coord_y = (int *)idx_val_21;
              if (idx_val_16 == 1) {
                leg_start_x._0_1_ = (byte)saved_bp[-0x1b];
                leg_start_x._1_1_ = (undefined1)((uint)saved_bp[-0x1b] >> 8);
                p_elevation = (int *)saved_bp[-0x1d];
                p_coord_x = (int *)0xae62;
                squadron_command_b1c4();
              }
              else if (idx_val_16 == 3) {
                leg_start_x._0_1_ = (byte)saved_bp[-0x1b];
                leg_start_x._1_1_ = (undefined1)((uint)saved_bp[-0x1b] >> 8);
                p_elevation = (int *)saved_bp[-0x1d];
                p_coord_x = (int *)0xae72;
                squadron_command_b2aa();
              }
              else {
                leg_start_x._0_1_ = (byte)saved_bp[-0x1b];
                leg_start_x._1_1_ = (undefined1)((uint)saved_bp[-0x1b] >> 8);
                p_elevation = (int *)saved_bp[-0x1d];
                p_coord_x = (int *)0xae82;
                squadron_command_b313();
              }
              idx_val_16 = saved_bp[-0xd];
              saved_bp[-1] = idx_val_16 * 0x7c;
              p_int_buf_11 = (int *)(*(int *)0xbc06 * 0x7c0 + idx_val_16 * 0x7c + -0x41b6);
              idx_val_16 = *p_int_buf_11;
              leg_start_x._0_1_ = (byte)idx_val_16;
              leg_start_x._1_1_ = (undefined1)((uint)idx_val_16 >> 8);
              p_elevation = (int *)(saved_bp[-0x1b] + -7);
              p_coord_y = (int *)((saved_bp[-0x1d] - (int)*(char *)(*p_int_buf_11 + -0x327a) / 2) + 1);
              idx_val_16 = 0x13a5;
              caller_cs = (int *)0xaed1;
              p_coord_x = (int *)idx_val_21;
              func_0x00014527();
              idx_val_21 = saved_bp[-0x1d];
              saved_bp[-0x12] = saved_bp[-0x1c];
              saved_bp[-0x13] = idx_val_21;
              idx_val_21 = saved_bp[-0x1a];
              word_val_22 = saved_bp[-0x1b];
              saved_bp[-0x10] = idx_val_21;
              saved_bp[-0x11] = word_val_22;
              p_int_buf_11 = (int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + saved_bp[-1]);
              idx_val_13 = p_int_buf_11[0x1b];
              saved_bp[-0x1c] = p_int_buf_11[0x1c];
              saved_bp[-0x1d] = idx_val_13;
              word_val_17 = p_int_buf_11[0x1d];
              saved_bp[-0x1a] = p_int_buf_11[0x1e];
              saved_bp[-0x1b] = word_val_17;
              if ((0 < saved_bp[-0xd]) && (*p_int_buf_11 != 4)) {
                p_int_buf_11 = (int *)(saved_bp[-0x13] - saved_bp[-0x1d]);
                saved_bp[-0x18] =
                     (saved_bp[-0x12] - saved_bp[-0x1c]) -
                     (uint)((uint)saved_bp[-0x13] < (uint)saved_bp[-0x1d]);
                saved_bp[-0x19] = (int)p_int_buf_11;
                saved_bp[-0x16] = (idx_val_21 - saved_bp[-0x1a]) - (uint)(word_val_22 < word_val_17);
                saved_bp[-0x17] = word_val_22 - word_val_17;
                leg_start_x._0_1_ = 0xa5;
                leg_start_x._1_1_ = 0x13;
                p_elevation = (int *)0xaf5b;
                word_val_44 = ui_controls_0f78();
                p_elevation = (int *)((ulong)word_val_44 >> 0x10);
                leg_start_x._0_1_ = (byte)word_val_44;
                leg_start_x._1_1_ = (undefined1)((ulong)word_val_44 >> 8);
                p_coord_y = (int *)0x180f;
                p_coord_x = (int *)0xaf6c;
                word_val_44 = ui_controls_0f78();
                leg_start_x._0_1_ = 0xf;
                leg_start_x._1_1_ = 0x18;
                p_elevation = (int *)0xaf7b;
                word_val_46 = func_0x00019e2a();
                p_coord_y = (int *)((ulong)word_val_44 >> 0x10);
                p_elevation = (int *)word_val_44;
                p_coord_x = (int *)((ulong)word_val_46 >> 0x10);
                leg_start_x._0_1_ = (byte)word_val_46;
                leg_start_x._1_1_ = (undefined1)((ulong)word_val_46 >> 8);
                caller_cs = (int *)0x191d;
                word_val_46 = func_0x0001b889();
                p_coord_y = (int *)((ulong)word_val_44 >> 0x10);
                p_elevation = (int *)word_val_44;
                p_coord_x = (int *)((ulong)word_val_46 >> 0x10);
                leg_start_x._0_1_ = (byte)word_val_46;
                leg_start_x._1_1_ = (undefined1)((ulong)word_val_46 >> 8);
                caller_cs = (int *)0x1afc;
                func_0x00019760();
                caller_cs = (int *)0x191d;
                idx_val_16 = 0x191d;
                long_val_47 = map_view_0077();
                saved_bp[-0x14] = (int)((ulong)long_val_47 >> 0x10);
                saved_bp[-0x15] = (int)long_val_47;
                if (10 < long_val_47) {
                  leg_start_x._0_1_ = 0x1d;
                  leg_start_x._1_1_ = 0x19;
                  p_elevation = (int *)0xafc2;
                  ui_controls_0f78();
                  leg_start_x._0_1_ = 0xf;
                  leg_start_x._1_1_ = 0x18;
                  p_elevation = (int *)0xafcd;
                  word_val_44 = ui_controls_101a();
                  saved_bp[-0x18] = (int)((ulong)word_val_44 >> 0x10);
                  saved_bp[-0x19] = (int)word_val_44;
                  leg_start_x._0_1_ = 0xf;
                  leg_start_x._1_1_ = 0x18;
                  p_elevation = (int *)0xafe3;
                  ui_controls_0f78();
                  leg_start_x._0_1_ = 0xf;
                  leg_start_x._1_1_ = 0x18;
                  idx_val_16 = 0x180f;
                  p_elevation = (int *)0xafee;
                  word_val_48 = ui_controls_101a();
                  saved_bp[-0x16] = (int)((ulong)word_val_48 >> 0x10);
                  saved_bp[-0x17] = (int)word_val_48;
                  idx_val_21 = *(int *)0xbc06 * 0x7c0 + -0x4218 + saved_bp[-1];
                  leg_start_x._0_1_ = (byte)*(undefined2 *)(idx_val_21 + 0x46);
                  leg_start_x._1_1_ = (undefined1)((uint)*(undefined2 *)(idx_val_21 + 0x46) >> 8);
                  byte_code_38 = '\0';
                  p_elevation = (int *)(*(uint *)(idx_val_21 + 0x2c) >> 7 & 1);
                  p_coord_y = (int *)*(int *)(idx_val_21 + 0x44);
                  p_coord_x = (int *)*(int *)(idx_val_21 + 0x42);
                  caller_cs = (int *)*(undefined2 *)(idx_val_21 + 0x40);
                  p_char_buf_6 = (code *)swi(0x3f);
                  byte_code_10 = (*p_char_buf_6)(saved_bp[-0x12],saved_bp[-0x11],saved_bp[-0x10],saved_bp[-0x1d]
                                     ,saved_bp[-0x1c]);
                  p_char_buf_1 = (char *)((int)saved_bp + (int)p_int_buf_11 + 0x1cc4);
                  *p_char_buf_1 = *p_char_buf_1 + ((byte_code_10 - *(char *)(idx_val_21 + 0x7c0)) - byte_code_38);
                }
                idx_val_21 = saved_bp[-0x1d];
                saved_bp[-0x12] = saved_bp[-0x1c];
                saved_bp[-0x13] = idx_val_21;
                idx_val_21 = saved_bp[-0x1b];
                saved_bp[-0x10] = saved_bp[-0x1a];
                saved_bp[-0x11] = idx_val_21;
              }
            }
            saved_bp[-0xd] = saved_bp[-0xd] + 1;
          }
          if (*(int *)(*(int *)0xbc06 * 2 + -0x260c) != 0) {
            idx_val_16 = *(int *)(*(int *)0xbc06 * 0x7c0 +
                              (*(int *)(*(int *)0xbc06 * 2 + -0x262e) + -1) * 0x7c + -0x4208);
            saved_bp[-0xe] = idx_val_16;
            idx_val_16 = idx_val_16 * 0x74;
            word_val_22 = *(uint *)(idx_val_16 + 0x2a);
            saved_bp[-0x1c] = *(int *)(idx_val_16 + 0x2c);
            saved_bp[-0x1d] = word_val_22;
            idx_val_21 = *(int *)(idx_val_16 + 0x30);
            word_val_17 = *(uint *)(idx_val_16 + 0x2e);
            saved_bp[-0x1a] = idx_val_21;
            saved_bp[-0x1b] = word_val_17;
            word_val_5 = saved_bp[-0x13];
            saved_bp[-0x18] = (saved_bp[-0x12] - saved_bp[-0x1c]) - (uint)(word_val_5 < word_val_22);
            saved_bp[-0x19] = word_val_5 - word_val_22;
            word_val_22 = saved_bp[-0x11];
            saved_bp[-0x16] = (saved_bp[-0x10] - idx_val_21) - (uint)(word_val_22 < word_val_17);
            saved_bp[-0x17] = word_val_22 - word_val_17;
            p_elevation = (int *)0xb102;
            word_val_44 = ui_controls_0f78();
            p_elevation = (int *)((ulong)word_val_44 >> 0x10);
            leg_start_x._0_1_ = (byte)word_val_44;
            leg_start_x._1_1_ = (undefined1)((ulong)word_val_44 >> 8);
            idx_val_16 = saved_bp[-0x17];
            p_coord_y = (int *)0x180f;
            p_coord_x = (int *)0xb113;
            ui_controls_0f78();
            leg_start_x._0_1_ = 0xf;
            leg_start_x._1_1_ = 0x18;
            p_elevation = (int *)0xb122;
            word_val_37 = ret_dx_sub2;
            word_val_44 = func_0x00019e2a();
            p_coord_x = (int *)((ulong)word_val_44 >> 0x10);
            leg_start_x._0_1_ = (byte)word_val_44;
            leg_start_x._1_1_ = (undefined1)((ulong)word_val_44 >> 8);
            caller_cs = (int *)0x191d;
            p_coord_y = (int *)word_val_37;
            p_elevation = (int *)idx_val_16;
            word_val_44 = func_0x0001b889();
            p_coord_x = (int *)((ulong)word_val_44 >> 0x10);
            leg_start_x._0_1_ = (byte)word_val_44;
            leg_start_x._1_1_ = (undefined1)((ulong)word_val_44 >> 8);
            caller_cs = (int *)0x1afc;
            p_coord_y = (int *)word_val_37;
            p_elevation = (int *)idx_val_16;
            ui_controls_25df();
            caller_cs = (int *)0x191d;
            word_val_44 = map_view_0077();
            saved_bp[-0x14] = (int)((ulong)word_val_44 >> 0x10);
            saved_bp[-0x15] = (int)word_val_44;
            caller_cs = (int *)0x191d;
            ui_controls_0f78();
            caller_cs = (int *)0x180f;
            word_val_44 = ui_controls_101a();
            saved_bp[-0x18] = (int)((ulong)word_val_44 >> 0x10);
            saved_bp[-0x19] = (int)word_val_44;
            caller_cs = (int *)0x180f;
            ui_controls_0f78();
            caller_cs = (int *)0x180f;
            word_val_44 = ui_controls_101a();
            saved_bp[-0x16] = (int)((ulong)word_val_44 >> 0x10);
            saved_bp[-0x17] = (int)word_val_44;
            caller_cs = (int *)(saved_bp[-0x11] - saved_bp[-0x17]);
            func_0x00014b08(0x180f);
            caller_cs = (int *)saved_bp[-0x1b];
            p_int_buf_12 = (int *)squadron_command_b1c4();
          }
        }
        return p_int_buf_12;
      case 1:
        idx_val_16 = *(int *)0xbc06 * 0x7c0 + (int)p_int_buf_12 * 0x7c;
        if ((*(int *)(idx_val_16 + -0x420c) < 0) ||
           ((*(int *)(idx_val_16 + -0x420c) < 1 && (*(uint *)(idx_val_16 + -0x420e) < 300)))) {
          idx_val_16 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
          *(undefined2 *)(idx_val_16 + 10) = 200;
          *(undefined2 *)(idx_val_16 + 0xc) = 0;
        }
        else {
          *(undefined2 *)(idx_val_16 + -0x420c) = 0;
          *(uint *)(idx_val_16 + -0x420e) = 300;
        }
LAB_c000_7563:
        idx_val_16 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
        p_elevation = (int *)*(undefined2 *)(idx_val_16 + 0xc);
        p_coord_y = (int *)*(undefined2 *)(idx_val_16 + 10);
        p_char_buf_6 = (code *)swi(0x3f);
        (*p_char_buf_6)();
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0xb;
        caller_cs = (int *)0x9;
        p_coord_x = saved_si;
        func_0x0000f7e2(0xc000,(undefined2)uRam000407b8,uRam000407b8._2_2_,0x1d);
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x0;
        p_coord_x = (int *)0x8;
        caller_cs = saved_si;
        func_0x0000f7e2(0xf40,(undefined2)uRam000407d0);
        for (idx_val_16 = 0; idx_val_16 < 5; idx_val_16 = idx_val_16 + 1) {
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0x0;
          p_coord_x = (int *)0x8;
          caller_cs = (int *)0x0;
          func_0x0000f7e2(0xf40,*(undefined2 *)(idx_val_16 * 4 + -0x4374));
        }
        p_elevation = (int *)0xf40;
        p_coord_y = (int *)0x762b;
        p_int_buf_11 = (int *)wp_info_eval_route_legs_far();
        return p_int_buf_11;
      case 2:
        *(byte *)((int)saved_si + 0x4689) =
             *(byte *)((int)saved_si + 0x4689) | (byte)((uint)idx_val_21 >> 8);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      case 3:
        idx_val_16 = *(int *)(idx_val_21 + 2) + *(int *)0xcc48;
        idx_val_21 = *(int *)(idx_val_21 + 4) + *(int *)0xcc4a;
        saved_bp[-2] = idx_val_16 + *(int *)0xb602;
        saved_bp[-1] = idx_val_21 + *(int *)0xb604;
        p_elevation = (int *)0xc000;
        p_coord_y = (int *)0x22d;
        func_0x0000eb42();
        *(undefined2 *)0xced6 = 0;
        *(undefined2 *)0xced8 = 0;
        *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
        *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
        p_elevation = (int *)0xf;
        p_coord_y = (int *)0xe4c;
        word_val_37 = 0x9e3;
        p_coord_x = (int *)0x24a;
        func_0x0000aa4e();
        *(undefined2 *)0xcd8 = 0x18;
        if (*(int *)0xb5fa != -0x8000) {
          p_elevation = (int *)*(undefined2 *)0xb5fc;
          p_coord_y = (int *)*(undefined2 *)0xb5fe;
          p_coord_x = (int *)*(undefined2 *)0xb5fa;
          caller_cs = (int *)0x9e3;
          func_0x00013b0f();
          p_elevation = (int *)*(undefined2 *)0xb600;
          p_coord_y = (int *)*(undefined2 *)0xb5fe;
          p_coord_x = (int *)*(undefined2 *)0xb5fa;
          caller_cs = (int *)0x13a5;
          func_0x00013b0f();
          p_elevation = (int *)*(undefined2 *)0xb600;
          p_coord_y = (int *)*(undefined2 *)0xb5fc;
          p_coord_x = (int *)*(undefined2 *)0xb5fa;
          caller_cs = (int *)0x13a5;
          func_0x00014074();
          p_elevation = (int *)*(undefined2 *)0xb600;
          p_coord_y = (int *)*(undefined2 *)0xb5fc;
          p_coord_x = (int *)*(undefined2 *)0xb5fe;
          caller_cs = (int *)0x13a5;
          word_val_37 = 0x13a5;
          func_0x00014074();
        }
        p_coord_y = (int *)saved_bp[-2];
        caller_cs = (int *)word_val_37;
        p_coord_x = (int *)idx_val_16;
        p_elevation = (int *)idx_val_21;
        func_0x00013b0f();
        p_elevation = (int *)saved_bp[-1];
        p_coord_y = (int *)saved_bp[-2];
        caller_cs = (int *)0x13a5;
        p_coord_x = (int *)idx_val_16;
        func_0x00013b0f();
        p_elevation = (int *)saved_bp[-1];
        caller_cs = (int *)0x13a5;
        p_coord_x = (int *)idx_val_16;
        p_coord_y = (int *)idx_val_21;
        func_0x00014074();
        p_elevation = (int *)saved_bp[-1];
        p_coord_x = (int *)saved_bp[-2];
        caller_cs = (int *)0x13a5;
        word_val_37 = 0x13a5;
        p_coord_y = (int *)idx_val_21;
        func_0x00014074();
        *(int *)0xb5fa = idx_val_16;
        *(int *)0xb5fc = idx_val_21;
        *(int *)0xb5fe = saved_bp[-2];
        *(int *)0xb600 = saved_bp[-1];
        p_int_buf_11 = (int *)0x0;
switchD_c000_5ffa_caseD_4:
        *(int *)0xcd8 = (int)p_int_buf_11;
        p_coord_y = (int *)0x308;
        p_elevation = (int *)word_val_37;
        func_0x0000eb25();
        p_elevation = (int *)0xe4c;
        p_coord_y = (int *)0x30d;
        p_int_buf_11 = (int *)func_0x0000229a();
        *(undefined2 *)0xcc4e = 1;
        *(undefined2 *)0xcaa = 0;
        return p_int_buf_11;
      case 4:
        p_int_buf_45 = (int *)((int)p_int_buf_11 + idx_val_21 + -0x762f);
        *p_int_buf_45 = (*p_int_buf_45 - idx_val_16) - (uint)((int)word_val_22 < 0);
        return p_int_buf_12;
      }
      *(undefined1 *)0x36ff = 0;
      *(undefined1 *)0x36ff = 0;
      *(int *)0xe2a8 = *(int *)0xbc08 * 0x7c;
      word_val_37 = 0x7c0;
      word_val_22 = *(uint *)0xe2a8;
      word_val_17 = *(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + word_val_22) - 1;
      if (word_val_17 < 5) {
        word_val_41 = (int)word_val_17 < 0;
        p_word_buf_18 = (uint *)(word_val_17 * 2);
        word_val_14 = 0xc000;
        switch(word_val_17) {
        case 0:
          word_val_37 = 0x7c0;
          flag_b_43 = 0x34b3 < uRam0001391e;
          if (uRam0001391e == 0x34b3) {
            word_val_37 = 0x34b3;
            flag_b_43 = word_val_22 < (uint)uRam0004084c;
          }
          flag_b_42 = uRam0001391e == 0x34b3 && word_val_22 == (uint)uRam0004084c;
          if (flag_b_42) {
            *(undefined2 *)0xe2a8 = 10;
            p_char_buf_6 = (code *)swi(0x3f);
            (*p_char_buf_6)();
            p_word_buf_2 = p_word_buf_18;
            *p_word_buf_2 = *p_word_buf_2 >> 4 | *p_word_buf_2 << 0xc;
            p_char_buf_6 = (code *)swi(0x3f);
            (*p_char_buf_6)();
            byte_code_38 = '\0';
            caller_cs = (int *)0x1;
            p_char_buf_6 = (code *)swi(0x3f);
            byte_code_10 = (*p_char_buf_6)();
            *(char *)(saved_si + 0x22) = (char)saved_si[0x22] + byte_code_10 + byte_code_38;
            p_coord_x = (int *)0x4;
            p_char_buf_6 = (code *)swi(0x3f);
            (*p_char_buf_6)();
            flag_b_43 = false;
          }
          flag_b_42 = flag_b_42 && &stack0x0000 == (undefined1 *)0xfff6;
          p_char_buf_6 = (code *)swi(0x3f);
          (*p_char_buf_6)();
          leg_start_y._0_1_ = (undefined1)word_val_37;
          leg_start_y._1_1_ = (undefined1)((uint)word_val_37 >> 8);
          if (flag_b_43 || flag_b_42) {
            leg_start_x._0_1_ = 0;
            leg_start_x._1_1_ = 0xc0;
            p_elevation = (int *)0x8350;
            func_0x0000c080();
            leg_start_x._0_1_ = 0x38;
            leg_start_x._1_1_ = 0xb;
            p_elevation = (int *)0x8354;
            wp_info_eval_route_legs_far();
          }
          else {
            p_elevation = &leg_start_x;
            leg_start_x._0_1_ = (byte)saved_bp;
            leg_start_x._1_1_ = (undefined1)((uint)saved_bp >> 8);
          }
          p_int_buf_11 = (int *)func_0x00007305();
          return p_int_buf_11;
        case 1:
          *(undefined2 *)0xe2a8 = 0xc000;
          p_word_buf_24 = (undefined1 *)0xe2a6;
          *(undefined2 *)0xe2a6 = 0x2dfe;
          word_val_44 = ui_controls_2b91();
          *(int *)(p_word_buf_24 + -2) = (int)word_val_44;
          *(uint **)(p_word_buf_24 + -4) = p_word_buf_18;
          *(undefined2 *)(p_word_buf_24 + -6) = word_val_37;
          *(int *)(p_word_buf_24 + -8) = (int)((ulong)word_val_44 >> 0x10);
          word_val_37 = 0;
          *(undefined2 *)(p_word_buf_24 + -10) = 0x191d;
          p_word_buf_25 = p_word_buf_24 + -0xc;
          *(undefined2 *)(p_word_buf_24 + -0xc) = 0x2e0f;
          func_0x000194ea();
          if ((bool)word_val_41) {
            word_val_14 = 0x34b3;
            *(undefined2 *)(p_word_buf_25 + -2) = 0x191d;
            p_word_buf_26 = p_word_buf_25 + -4;
            *(undefined2 *)(p_word_buf_25 + -4) = 0x2e37;
            word_val_44 = ui_controls_2b91();
            *(int *)(p_word_buf_26 + -2) = (int)word_val_44;
            *(undefined2 *)(p_word_buf_26 + -4) = word_val_37;
            *(undefined2 *)(p_word_buf_26 + -6) = word_val_14;
            *(int *)(p_word_buf_26 + -8) = (int)((ulong)word_val_44 >> 0x10);
            *(undefined2 *)(p_word_buf_26 + -10) = 0x191d;
            p_word_buf_25 = p_word_buf_26 + -0xc;
            *(undefined2 *)(p_word_buf_26 + -0xc) = 0x2e4c;
            func_0x000194ea();
            if ((bool)word_val_41) {
              iRam0004079a = 0;
            }
            else {
              iRam0004079a = 1;
            }
          }
          else {
            iRam0004079a = 2;
          }
          if (iRam00040798 == 2) {
            if ((iRam0004079a == 2) || (iRam0004079a == 1)) {
              iRam0002fdd4 = 1;
              iRam0002fdd2 = 0;
            }
            else if (iRam0004079a == 0) {
              iRam0002fdd4 = 0;
              iRam0002fdd2 = 1;
            }
          }
          else if (iRam00040798 == 1) {
            if (iRam0004079a == 2) {
              iRam0002fdd4 = 1;
              iRam0002fdd2 = 0;
            }
            else if (iRam0004079a == 1) {
              iRam0002fdd4 = 0;
              iRam0002fdd2 = 0;
            }
            else if (iRam0004079a == 0) {
              iRam0002fdd4 = 0;
              iRam0002fdd2 = -1;
            }
          }
          else if (iRam00040798 == 0) {
            if ((iRam0004079a == 2) || (iRam0004079a == 1)) {
              iRam0002fdd4 = 0;
              iRam0002fdd2 = -1;
            }
            else {
              iRam0002fdd4 = 0;
              iRam0002fdd2 = 0;
            }
          }
          if (iRam0002fdd4 == 0) {
            if (iRam0002fdd2 == 1) {
              *(undefined2 *)(p_word_buf_25 + -2) = 1;
              p_char_buf_6 = (code *)swi(0x3f);
              (*p_char_buf_6)();
            }
            else if (iRam0002fdd2 == 0) {
              *(undefined2 *)(p_word_buf_25 + -2) = 2;
              p_char_buf_6 = (code *)swi(0x3f);
              (*p_char_buf_6)();
            }
            else if (iRam0002fdd2 == -1) {
              *(undefined2 *)(p_word_buf_25 + -2) = 3;
              p_char_buf_6 = (code *)swi(0x3f);
              (*p_char_buf_6)();
            }
            *(undefined2 *)0x591a = 0x30;
          }
          return (int *)0x1;
        case 2:
          *(int *)(word_val_22 - 2) = saved_bp[-3];
          *(undefined2 *)(word_val_22 - 4) = saved_si;
          *(undefined2 *)(word_val_22 - 6) = uRam000407a2;
          *(undefined2 *)(word_val_22 - 8) = uRam000407a0;
          *(undefined2 *)(word_val_22 - 10) = 0x7c0;
          *(undefined2 *)(word_val_22 - 0xc) = 0xc000;
          uRam000407d4 = func_0x0000f40e();
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0xb;
          caller_cs = (int *)0xb71c;
          uRam000407b8 = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,saved_si);
          saved_bp[-0x38] = 0;
          while (idx_val_16 = saved_bp[-0x38], idx_val_16 < 5) {
            *(char *)(saved_bp + -0x35) = (char)saved_bp[-0x38] + '0';
            *(undefined1 *)((int)saved_bp + -0x69) = 0;
            p_elevation = (int *)0x0;
            p_coord_y = (int *)0xb;
            p_coord_x = (int *)0x1f45;
            caller_cs = (int *)0x50;
            word_val_48 = func_0x0000f40e(0xf40,0x13,uRam000407a0,uRam000407a2,1,idx_val_16 * 0xd + 0x8c,
                                     saved_bp[-0x36] + -0xc,5,saved_bp + -0x35);
            idx_val_16 = saved_bp[-0x38];
            *(undefined2 *)(idx_val_16 * 4 + -0x4372) = (int)((ulong)word_val_48 >> 0x10);
            *(undefined2 *)(idx_val_16 * 4 + -0x4374) = (int)word_val_48;
            saved_bp[-0x38] = saved_bp[-0x38] + 1;
          }
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0xb;
          caller_cs = (int *)0xb728;
          uRam000407d8 = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,1);
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0xb;
          p_coord_x = (int *)0x1f45;
          caller_cs = (int *)0x64;
          uRam000407d0 = func_0x0000f40e(0xf40,0x13,uRam000407a0,uRam000407a2,1,0x8c,
                                         saved_bp[-0x36] + -0xc,5,0xb72b);
          saved_bp[-0x36] = saved_bp[-0x36] + 0x2d;
          word_val_14 = uRam000407a2;
          word_val_37 = uRam000407a0;
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0xb;
          p_coord_x = (int *)0xc;
          caller_cs = (int *)0x7;
          idx_val_16 = saved_bp[-0x36];
          idx_val_21 = saved_bp[-0x37];
          saved_bp[-1] = idx_val_21 + -0x14;
          uRam000407f4 = func_0x0000f40e(0xf40,5,word_val_37,word_val_14,1,idx_val_21 + -0x14,idx_val_16 + -0xe);
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0x1f45;
          p_coord_x = (int *)0x5f;
          caller_cs = (int *)0x14;
          uRam000407f8 = func_0x0000f40e(0xf40,0x14,uRam000407a0,uRam000407a2,1,saved_bp[-1],
                                         saved_bp[-0x36],0x16,1);
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0xb;
          caller_cs = (int *)0xb736;
          uRam00040804 = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,1);
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0x1f45;
          p_coord_x = (int *)0x55;
          caller_cs = (int *)0x14;
          uRam000407fc = func_0x0000f40e(0xf40,0x14,uRam000407a0,uRam000407a2,1,
                                         saved_bp[-0x37] + 0x32,saved_bp[-0x36],0x16,1);
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0xb;
          caller_cs = (int *)0xb73b;
          uRam00040800 = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,1,saved_bp[-0x37] + 0x46,
                                         saved_bp[-0x36] + 2);
          saved_bp[-0x38] = 0;
          while (idx_val_16 = saved_bp[-0x38], idx_val_16 < 4) {
            *(char *)(saved_bp + -0x35) = (char)saved_bp[-0x38] + '0';
            *(undefined1 *)((int)saved_bp + -0x69) = 0;
            p_elevation = (int *)0x0;
            p_coord_y = (int *)0xb;
            p_coord_x = (int *)0x1f45;
            caller_cs = (int *)0x5a;
            word_val_48 = func_0x0000f40e(0xf40,0x13,uRam000407a0,uRam000407a2,1,idx_val_16 * 0xd + 0x8c,
                                     saved_bp[-0x36] + -0xc,5,saved_bp + -0x35);
            idx_val_16 = saved_bp[-0x38];
            *(undefined2 *)(idx_val_16 * 4 + -0x4322) = (int)((ulong)word_val_48 >> 0x10);
            *(undefined2 *)(idx_val_16 * 4 + -0x4324) = (int)word_val_48;
            saved_bp[-0x38] = saved_bp[-0x38] + 1;
          }
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0xb;
          caller_cs = (int *)0xb73f;
          uRam00040808 = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,1);
          saved_bp[-0x36] = 0x27;
          saved_bp[-0x37] = 0xf0;
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0x7d;
          p_coord_x = (int *)0xb9;
          caller_cs = (int *)0x3;
          uRam000407a4 = func_0x0000f40e(0xf40,1,uRam000407a0,uRam000407a2);
          saved_bp[-0x37] = 0;
          saved_bp[-0x36] = 0x10;
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0x1;
          p_coord_x = (int *)0x1b;
          caller_cs = (int *)0x4;
          uRam000407dc = func_0x0000f40e(0xf40,0x18,uRam000407a0,uRam000407a2,2,6,0x81,0x67,0x16);
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0xb;
          p_coord_x = (int *)0x0;
          caller_cs = (int *)0x9;
          uRam000407e4 = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,1,0xb,0x86,5,0xb743);
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0xb;
          p_coord_x = (int *)0x0;
          caller_cs = (int *)0x9;
          uRam000407e8 = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,1,0x4b,0x86,5,0xb74e);
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0x1;
          p_coord_x = (int *)0x1b;
          caller_cs = (int *)0x4;
          saved_si = (int *)0x16;
          uRam000407e0 = func_0x0000f40e(0xf40,0x18,uRam000407a0,uRam000407a2,2,0x70,0x81,0x68,0x16)
          ;
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0xb;
          p_coord_x = (int *)0x0;
          caller_cs = (int *)0x9;
          uRam000407ec = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,1,0x75,0x86,5,0xb755);
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0xb;
          p_coord_x = (int *)0x0;
          caller_cs = (int *)0x9;
          uRam000407f0 = func_0x0000f40e(0xf40,5,uRam000407a0,uRam000407a2,1,0xb6,0x86,5,0xb761);
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0xb;
          p_coord_x = (int *)0xc;
          caller_cs = (int *)0x7;
          uRam00040834 = func_0x0000f40e(0xf40,5,uRam000407a4,1,saved_bp[-0x37],
                                         saved_bp[-0x36] + -0x10);
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0x1f45;
          p_coord_x = (int *)0x69;
          caller_cs = (int *)0x14;
          uRam00040838 = func_0x0000f40e(0xf40,3,uRam000407a4,1,saved_bp[-0x37],saved_bp[-0x36],5,
                                         0xb76f);
          saved_bp[-0x37] = saved_bp[-0x37] + 0x40;
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0x1f45;
          p_coord_x = (int *)0x6e;
          caller_cs = (int *)0x14;
          uRam0004083c = func_0x0000f40e(0xf40,3,uRam000407a4,1,saved_bp[-0x37],saved_bp[-0x36],5,
                                         0xb778);
          saved_bp[-0x37] = saved_bp[-0x37] + 0x40;
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0x1f45;
          p_coord_x = (int *)0x73;
          caller_cs = (int *)0x14;
          uRam00040840 = func_0x0000f40e(0xf40,3,uRam000407a4,1,saved_bp[-0x37],saved_bp[-0x36],5,
                                         0xb77f);
          saved_bp[-0x36] = saved_bp[-0x36] + 0x14;
          saved_bp[-0x37] = saved_bp[-0x37] + -0x80;
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0x1f45;
          p_coord_x = (int *)0x78;
          caller_cs = (int *)0x14;
          uRam00040844 = func_0x0000f40e(0xf40,3,uRam000407a4,1,saved_bp[-0x37],saved_bp[-0x36],5,
                                         0xb788);
          saved_bp[-0x37] = saved_bp[-0x37] + 0x40;
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0x1f45;
          p_coord_x = (int *)0x7d;
          caller_cs = (int *)0x14;
          word_val_37 = 0xf40;
          uRam00040848 = func_0x0000f40e(0xf40,3,uRam000407a4,1,saved_bp[-0x37],saved_bp[-0x36],5,
                                         0xb791);
          saved_bp[-0x37] = saved_bp[-0x37] + 0x40;
          break;
        case 3:
          p_word_buf_18[1] = 0x34b3;
          *p_word_buf_18 = word_val_22;
          goto LAB_c000_7563;
        case 4:
          *(int *)0xe2a8 = (int)saved_bp;
          *(undefined2 *)0xe290 = saved_si;
          p_word_buf_27 = (undefined1 *)0xe28e;
          *(int *)0xe28e = (int)p_int_buf_11;
          if (iRam0001ff06 != 0) {
            while (iRam000302b6 < iRam000302b8) {
              *(undefined2 *)(p_word_buf_27 + -2) = word_val_14;
              p_word_buf_28 = p_word_buf_27 + -4;
              *(undefined2 *)(p_word_buf_27 + -4) = 0xf735;
              word_val_22 = func_0x00018ce4();
              *(uint *)0xe292 = word_val_22 & 0x1f;
              *(undefined2 *)(p_word_buf_28 + -2) = 0x18ce;
              p_word_buf_32 = p_word_buf_28 + -4;
              *(undefined2 *)(p_word_buf_28 + -4) = 0xf740;
              word_val_22 = func_0x00018ce4();
              *(uint *)0xe294 = word_val_22 & 0x1f;
              idx_val_16 = (word_val_22 & 0x1f) * 0x20 + *(int *)0xe292;
              word_val_37 = *(undefined2 *)0xdbe;
              p_byte_buf_23 = (byte *)(*(int *)0xdbc + idx_val_16);
              *(undefined2 *)0xe29e = word_val_37;
              *(undefined2 *)0xe29c = p_byte_buf_23;
              if (((*p_byte_buf_23 & 0x80) == 0) &&
                 (*(char *)((int)*(undefined4 *)0x1850 + 0x4400 + idx_val_16) != '\0')) {
                *(undefined2 *)(p_word_buf_32 + -2) = 0x18ce;
                p_word_buf_29 = p_word_buf_32 + -4;
                *(undefined2 *)(p_word_buf_32 + -4) = 0xf785;
                word_val_22 = func_0x00018ce4();
                *(int *)0xe296 = (word_val_22 & 0x3fff) + 0xe000;
                *(undefined2 *)(p_word_buf_29 + -2) = 0x18ce;
                p_word_buf_30 = p_word_buf_29 + -4;
                *(undefined2 *)(p_word_buf_29 + -4) = 0xf793;
                word_val_22 = func_0x00018ce4();
                idx_val_16 = (word_val_22 & 0x3fff) + 0xe000;
                *(int *)0xe298 = idx_val_16;
                *(int *)(p_word_buf_30 + -2) = idx_val_16;
                *(undefined2 *)(p_word_buf_30 + -4) = *(undefined2 *)0xe296;
                *(undefined2 *)(p_word_buf_30 + -6) = *(undefined2 *)0xe294;
                *(undefined2 *)(p_word_buf_30 + -8) = *(undefined2 *)0xe292;
                *(undefined2 *)(p_word_buf_30 + -10) = 0x18ce;
                p_word_buf_31 = p_word_buf_30 + -0xc;
                *(undefined2 *)(p_word_buf_30 + -0xc) = 0xf7aa;
                idx_val_16 = func_0x000c00b5();
                p_word_buf_32 = p_word_buf_31 + 8;
                if (idx_val_16 == 0) {
                  *(undefined2 *)(p_word_buf_31 + 6) = 0x18ce;
                  p_word_buf_33 = p_word_buf_31 + 4;
                  *(undefined2 *)(p_word_buf_31 + 4) = 0xf7ba;
                  word_val_22 = func_0x00018ce4();
                  *(uint *)0xe29a = word_val_22 & 0x1ff;
                  if (*(int *)0xda8 == 0) {
                    *(undefined2 *)(p_word_buf_33 + -2) = *(undefined2 *)0xe29a;
                    *(undefined2 *)(p_word_buf_33 + -4) = *(undefined2 *)0xe298;
                    *(undefined2 *)(p_word_buf_33 + -6) = *(undefined2 *)0xe296;
                    *(undefined2 *)(p_word_buf_33 + -8) = *(undefined2 *)0xe294;
                    *(undefined2 *)(p_word_buf_33 + -10) = *(undefined2 *)0xe292;
                    *(undefined2 *)(p_word_buf_33 + -0xc) = 0;
                    *(undefined2 *)(p_word_buf_33 + -0xe) = 0x21;
                    *(undefined2 *)(p_word_buf_33 + -0x10) = 0x18ce;
                    p_word_buf_35 = p_word_buf_33 + -0x12;
                    *(undefined2 *)(p_word_buf_33 + -0x12) = 0xf7fd;
                    flight_debrief_in_ff31();
                    p_word_buf_32 = p_word_buf_35 + 0xe;
                  }
                  else {
                    *(uint *)(p_word_buf_33 + -2) = word_val_22 & 0x1ff;
                    *(undefined2 *)(p_word_buf_33 + -4) = *(undefined2 *)0xe298;
                    *(undefined2 *)(p_word_buf_33 + -6) = *(undefined2 *)0xe296;
                    *(undefined2 *)(p_word_buf_33 + -8) = *(undefined2 *)0xe294;
                    *(undefined2 *)(p_word_buf_33 + -10) = *(undefined2 *)0xe292;
                    *(undefined2 *)(p_word_buf_33 + -0xc) = 0;
                    *(undefined2 *)(p_word_buf_33 + -0xe) = 0x10;
                    *(undefined2 *)(p_word_buf_33 + -0x10) = 0x18ce;
                    p_word_buf_34 = p_word_buf_33 + -0x12;
                    *(undefined2 *)(p_word_buf_33 + -0x12) = 0xf7de;
                    flight_debrief_in_ff31();
                    p_word_buf_32 = p_word_buf_34 + 0xe;
                  }
                  p_word_buf_18 = (uint *)(iRam000302be * 0x12 + -0x4e88);
                  *(undefined2 *)0xe2a0 = p_word_buf_18;
                  *(undefined2 *)0xe2a2 = 0x34b3;
                  *p_word_buf_18 = *p_word_buf_18 & 0xfffe | 1;
                  p_word_buf_18 = (uint *)(iRam000302be * 0x12 + -0x4e88);
                  *(undefined2 *)0xe2a4 = p_word_buf_18;
                  *(undefined2 *)0xe2a6 = 0x34b3;
                  *p_word_buf_18 = *p_word_buf_18 & 0xfffd;
                  *(undefined1 *)(iRam000302be * 0x12 + -0x4e86) = 100;
                  *(undefined1 *)(iRam000302be * 0x12 + -0x4e85) = *(undefined1 *)0xe292;
                  *(undefined1 *)(iRam000302be * 0x12 + -0x4e84) = *(undefined1 *)0xe294;
                  *(undefined2 *)(iRam000302be * 0x12 + -0x4e82) = *(undefined2 *)0xe296;
                  *(undefined2 *)(iRam000302be * 0x12 + -0x4e80) = *(undefined2 *)0xe298;
                  iRam000302b6 = iRam000302b6 + 1;
                  iRam000302be = iRam000302be + 1;
                }
              }
              *(undefined2 *)(p_word_buf_32 + -2) = 0;
              *(undefined2 *)(p_word_buf_32 + -4) = 0;
              *(undefined2 *)(p_word_buf_32 + -6) = 0x18ce;
              word_val_14 = 0x19a;
              p_word_buf_36 = p_word_buf_32 + -8;
              *(undefined2 *)(p_word_buf_32 + -8) = 0xf903;
              idx_val_16 = func_0x00002300();
              p_word_buf_27 = p_word_buf_36 + 4;
              if (idx_val_16 != 0) {
                return (int *)0x0;
              }
            }
          }
          return (int *)0x1;
        }
switchD_c000_6701_caseD_5:
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x1f45;
        p_coord_x = (int *)0x82;
        caller_cs = (int *)0x14;
        uRam0004084c = func_0x0000f40e(word_val_37,3,uRam000407a4,1,saved_bp[-0x37],saved_bp[-0x36],5,
                                       47000);
        saved_bp[-0x37] = saved_bp[-0x37] + -0x80;
        saved_bp[-0x36] = saved_bp[-0x36] + 0x2d;
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0xb;
        p_coord_x = (int *)0xc;
        caller_cs = (int *)0x7;
        uRam00040850 = func_0x0000f40e(0xf40,5,uRam000407a4,1,saved_bp[-0x37],
                                       saved_bp[-0x36] + -0x10);
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x1f45;
        p_coord_x = (int *)0x96;
        caller_cs = (int *)0x14;
        uRam00040854 = func_0x0000f40e(0xf40,0x14,uRam000407a4,1,saved_bp[-0x37],saved_bp[-0x36],
                                       saved_si,1);
        saved_bp[-0x37] = saved_bp[-0x37] + 0x14;
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0xb;
        caller_cs = (int *)0xb7a7;
        uRam00040858 = func_0x0000f40e(0xf40,5,uRam000407a4,1);
        saved_bp[-0x37] = saved_bp[-0x37] + 0x3c;
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x1f45;
        p_coord_x = (int *)0x91;
        caller_cs = (int *)0x14;
        uRam0004085c = func_0x0000f40e(0xf40,3,uRam000407a4,1,saved_bp[-0x37],saved_bp[-0x36],5,
                                       0xb7af);
        saved_bp[-0x36] = saved_bp[-0x36] + 0x14;
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0xb;
        p_coord_x = (int *)0xc;
        caller_cs = (int *)0x7;
        uRam00040860 = func_0x0000f40e(0xf40,5,uRam000407a4,1,saved_bp[-0x37],saved_bp[-0x36]);
        saved_bp[-0x37] = saved_bp[-0x37] + 0x28;
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x1f45;
        p_coord_x = (int *)0x8c;
        caller_cs = (int *)0x14;
        uRam00040864 = func_0x0000f40e(0xf40,0x14,uRam000407a4,1,saved_bp[-0x37],saved_bp[-0x36],
                                       saved_si,1);
        saved_bp[-0x37] = saved_bp[-0x37] + 0x14;
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0xb;
        p_coord_x = (int *)0x14;
        caller_cs = (int *)0x17;
        uRam00040868 = func_0x0000f40e(0xf40,5,uRam000407a4,1,saved_bp[-0x37],saved_bp[-0x36]);
        saved_bp[-0x37] = saved_bp[-0x37] + 0x14;
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x1f45;
        p_coord_x = (int *)0x87;
        caller_cs = (int *)0x14;
        uRam0004086c = func_0x0000f40e(0xf40,3,uRam000407a4,1,saved_bp[-0x37],saved_bp[-0x36],5,
                                       0xb7ca);
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0xb;
        word_val_48 = uRam000407a4;
        func_0x0000f7e2();
        word_val_44 = word_val_48;
        p_coord_x = (int *)((ulong)word_val_48 >> 0x10);
        caller_cs = (int *)word_val_44;
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0xb;
        p_coord_x = (int *)uRam000407a2;
        caller_cs = (int *)uRam000407a0;
        p_int_buf_11 = (int *)func_0x0000f7e2();
        return p_int_buf_11;
      }
      *(undefined2 *)0xe2a8 = 0;
      *(undefined2 *)0xe2a6 = 0xb;
      *(undefined2 *)0xe2a4 = saved_ds;
      *(undefined2 *)0xe2a2 = 0xb850;
      *(undefined2 *)0xe2a0 = 5;
      *(undefined2 *)0xe29e = 0x1d;
      *(undefined2 *)0xe29c = uRam000407ae;
      *(undefined2 *)0xe29a = uRam000407ac;
      *(undefined2 *)0xe298 = 0xc000;
      *(undefined2 *)0xe296 = 0x5466;
      func_0x0000f7e2();
      p_elevation = (int *)0x0;
      p_coord_y = (int *)0x0;
      p_coord_x = (int *)0x9;
      caller_cs = (int *)0x1d;
      func_0x0000f7e2();
      if ((*(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec) >> 1 & 1) == 0) {
        if ((*(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec) >> 3 & 1) == 0) {
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0x1;
          p_coord_x = (int *)0x9;
          caller_cs = (int *)0x1d;
          func_0x0000f7e2();
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0xb;
          caller_cs = (int *)0xb85d;
          func_0x0000f7e2(0xf40,uRam00040824);
          saved_bp[-0x256] = 1;
        }
        else {
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0x0;
          p_coord_x = (int *)0x9;
          caller_cs = (int *)0x1d;
          func_0x0000f7e2();
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0xb;
          caller_cs = (int *)0xb857;
          func_0x0000f7e2(0xf40,uRam00040824);
          saved_bp[-0x256] = 0;
        }
      }
      else {
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x1;
        p_coord_x = (int *)0x9;
        caller_cs = (int *)0x1d;
        func_0x0000f7e2();
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0xb;
        caller_cs = (int *)0xb851;
        func_0x0000f7e2(0xf40,uRam00040824);
        saved_bp[-0x256] = 1;
      }
      idx_val_21 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
      word_val_22 = *(uint *)(idx_val_21 + 0x12);
      idx_val_16 = word_val_22 + uRam00024560;
      saved_bp[-599] = *(int *)(idx_val_21 + 0x14) + iRam00024562 + (uint)CARRY2(word_val_22,uRam00024560);
      saved_bp[-600] = idx_val_16;
      idx_val_16 = 0x3c;
      p_elevation = (int *)0xf40;
      p_coord_y = (int *)0x564b;
      ui_controls_101a();
      saved_bp[-0x250] = idx_val_16;
      p_elevation = (int *)0x180f;
      p_coord_y = (int *)0x5661;
      ui_controls_101a();
      idx_val_16 = 0x3c;
      p_elevation = (int *)0x180f;
      p_coord_y = (int *)0x566b;
      ui_controls_101a();
      saved_bp[-0x251] = idx_val_16;
      p_elevation = (int *)0x180f;
      p_coord_y = (int *)0x5681;
      ui_controls_101a();
      idx_val_16 = 0x18;
      p_elevation = (int *)0x180f;
      p_coord_y = (int *)0x568b;
      ui_controls_101a();
      saved_bp[-0x252] = idx_val_16;
      p_coord_x = (int *)0xb862;
      p_elevation = (int *)idx_val_16;
      flightplan_2afe();
      p_elevation = (int *)0x0;
      p_coord_y = (int *)saved_bp[-0x256];
      p_coord_x = (int *)0x11;
      func_0x0000f7e2(0x1696,uRam00040828,uRam0004082a);
      p_elevation = (int *)saved_bp[-0x251];
      p_coord_x = (int *)0xb868;
      flightplan_2afe();
      p_elevation = (int *)0x0;
      p_coord_y = (int *)saved_bp[-0x256];
      p_coord_x = (int *)0x11;
      func_0x0000f7e2(0x1696,uRam0004082c,uRam0004082e);
      p_elevation = (int *)saved_bp[-0x250];
      p_coord_x = (int *)0xb86e;
      flightplan_2afe();
      p_elevation = (int *)0x0;
      p_coord_y = (int *)saved_bp[-0x256];
      p_coord_x = (int *)0x11;
      func_0x0000f7e2(0x1696,uRam00040830,uRam00040832);
      if ((*(int *)0xbc08 < 1) ||
         (*(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c) <=
          *(int *)0xbc08)) {
        saved_bp[-0x253] = 0;
      }
      else {
        saved_bp[-0x253] = 1;
      }
      p_elevation = (int *)0x0;
      p_coord_y = (int *)saved_bp[-0x253];
      p_coord_x = (int *)0x9;
      caller_cs = (int *)0x1d;
      func_0x0000f7e2();
      if (*(int *)0xbc06 < 6) {
        p_elevation = (int *)0x0;
        p_coord_y = (int *)saved_bp[-0x253];
        p_coord_x = (int *)0x9;
        caller_cs = (int *)0x1d;
        func_0x0000f7e2();
      }
      else {
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x0;
        p_coord_x = (int *)0x9;
        caller_cs = (int *)0x1d;
        func_0x0000f7e2();
      }
      idx_val_16 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
      p_elevation = (int *)*(undefined2 *)(idx_val_16 + 0xc);
      p_coord_y = (int *)*(undefined2 *)(idx_val_16 + 10);
      caller_cs = (int *)0xb873;
      flightplan_2afe();
      p_elevation = (int *)0x0;
      p_coord_y = (int *)0xb;
      caller_cs = saved_bp + -0x200;
      func_0x0000f7e2(0x1696,(undefined2)uRam000407d0);
      p_elevation = (int *)0x0;
      p_coord_y = (int *)saved_bp[-0x253];
      p_coord_x = (int *)0x9;
      caller_cs = (int *)0x1d;
      func_0x0000f7e2();
      p_word_buf_18 = (uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec);
      word_val_22 = *p_word_buf_18 >> 5;
      saved_bp[-5] = word_val_22;
      if ((word_val_22 & 1) == *(uint *)0xb628) {
        p_elevation = (int *)0x0;
        p_coord_y = (int *)saved_bp[-0x253];
        p_coord_x = (int *)0x9;
        caller_cs = (int *)0x1d;
        func_0x0000f7e2();
        if ((*(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec) >> 5 & 1) == 0) {
          saved_bp[-0x24d] = 0;
          while (saved_bp[-0x24d] < 5) {
            p_elevation = (int *)0x0;
            p_coord_y = (int *)saved_bp[-0x253];
            p_coord_x = (int *)0x9;
            caller_cs = (int *)0x1d;
            func_0x0000f7e2();
            saved_bp[-0x24d] = saved_bp[-0x24d] + 1;
          }
        }
        else {
          p_elevation = (int *)0x0;
          p_coord_y = (int *)saved_bp[-0x253];
          p_coord_x = (int *)0x9;
          caller_cs = (int *)0x1d;
          func_0x0000f7e2();
        }
      }
      else {
        *(uint *)0xb628 = saved_bp[-5] & 1;
        if ((*p_word_buf_18 >> 5 & 1) == 0) {
          p_elevation = (int *)saved_bp[-0x253];
          p_coord_y = (int *)0xf40;
          p_coord_x = (int *)0x5901;
          wp_info_render_altitude_panel_far();
        }
        else {
          p_elevation = (int *)saved_bp[-0x253];
          p_coord_y = (int *)0xf40;
          p_coord_x = (int *)0x58f3;
          wp_info_draw_profile_panel_far();
        }
      }
      idx_val_16 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
      p_elevation = (int *)*(undefined2 *)(idx_val_16 + 0xc);
      p_coord_y = (int *)*(undefined2 *)(idx_val_16 + 10);
      caller_cs = (int *)0xb876;
      flightplan_2afe();
      p_elevation = (int *)0x0;
      p_coord_x = saved_bp + -0x1fe;
      caller_cs = (int *)0x5;
      func_0x0000f7e2(0x1696);
      *(undefined1 *)(saved_bp + -0x1fe) = 0;
      p_elevation = (int *)0x0;
      p_coord_x = (int *)((int)saved_bp + -0x3fd);
      caller_cs = (int *)0x5;
      func_0x0000f7e2(0xf40);
      *(undefined1 *)((int)saved_bp + -0x3fd) = 0;
      p_elevation = (int *)0x0;
      p_coord_x = saved_bp + -0x1ff;
      caller_cs = (int *)0x5;
      func_0x0000f7e2(0xf40);
      *(undefined1 *)(saved_bp + -0x1ff) = 0;
      p_elevation = (int *)0x0;
      p_coord_x = (int *)((int)saved_bp + -0x3ff);
      caller_cs = (int *)0x5;
      func_0x0000f7e2(0xf40);
      *(undefined1 *)((int)saved_bp + -0x3ff) = 0;
      p_elevation = (int *)0x0;
      p_coord_x = saved_bp + -0x200;
      caller_cs = (int *)0x5;
      func_0x0000f7e2(0xf40);
      p_elevation = (int *)0x0;
      p_coord_y = (int *)saved_bp[-0x253];
      p_coord_x = (int *)0x9;
      caller_cs = (int *)0x1d;
      func_0x0000f7e2();
      if ((*(byte *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec) & 1) == 0) {
        idx_val_16 = *(int *)0xbc08;
        idx_val_21 = *(int *)0xbc06 * 0x7c0 + -0x4218;
        saved_bp[-2] = idx_val_21;
        saved_bp[-1] = 0x34b3;
        if (((*(uint *)(idx_val_21 + idx_val_16 * 0x7c + 0x2c) >> 2 & 1) == 0) &&
           (*(int *)(saved_bp[-2] + (*(int *)0xbc08 + -1) * 0x7c) != 4)) {
          p_elevation = (int *)0x0;
          p_coord_y = (int *)saved_bp[-0x253];
          p_coord_x = (int *)0x9;
          caller_cs = (int *)0x1d;
          func_0x0000f7e2();
          p_elevation = (int *)0x0;
          p_coord_y = (int *)saved_bp[-0x253];
          p_coord_x = (int *)0x9;
          caller_cs = (int *)0xb;
          func_0x0000f7e2(0xf40,(undefined2)uRam00040804,uRam00040804._2_2_,0x1d);
          saved_bp[-0x256] = 1;
        }
        else {
          p_elevation = (int *)0x0;
          p_coord_y = (int *)0x0;
          p_coord_x = (int *)0x9;
          caller_cs = (int *)0x1d;
          func_0x0000f7e2();
          p_elevation = (int *)0x0;
          p_coord_y = (int *)saved_bp[-0x253];
          p_coord_x = (int *)0x9;
          caller_cs = (int *)0xb;
          func_0x0000f7e2(0xf40,(undefined2)uRam00040804,uRam00040804._2_2_,0x1d);
          saved_bp[-0x256] = 0;
        }
      }
      else {
        p_elevation = (int *)0x0;
        p_coord_y = (int *)saved_bp[-0x253];
        p_coord_x = (int *)0x9;
        caller_cs = (int *)0x1d;
        func_0x0000f7e2();
        p_elevation = (int *)0x0;
        p_coord_y = (int *)saved_bp[-0x253];
        p_coord_x = (int *)0x9;
        caller_cs = (int *)0xb;
        func_0x0000f7e2(0xf40,(undefined2)uRam00040804,uRam00040804._2_2_,0x1d);
        saved_bp[-0x256] = 1;
      }
      p_elevation = (int *)0x0;
      p_coord_y = (int *)saved_bp[-0x253];
      p_coord_x = (int *)0x9;
      caller_cs = (int *)0x1d;
      func_0x0000f7e2();
      p_elevation = (int *)0x0;
      p_coord_y = (int *)saved_bp[-0x253];
      p_coord_x = (int *)0x9;
      caller_cs = (int *)0x1d;
      word_val_37 = 0xf40;
      func_0x0000f7e2();
      if (*(int *)0xb626 == 0) {
        p_elevation = (int *)*(undefined2 *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x4202);
        p_coord_x = (int *)0xb892;
        flightplan_2afe();
      }
      else {
        word_val_14 = 0x7c0;
        idx_val_16 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
        if ((*(int *)(idx_val_16 + 0xc) < 0) ||
           ((*(int *)(idx_val_16 + 0xc) < 1 && (*(uint *)(idx_val_16 + 10) < 0x8d01)))) {
          p_elevation = (int *)0x4091;
          p_coord_y = (int *)0x8c00;
          p_coord_x = (int *)0x0;
          caller_cs = (int *)0x0;
          func_0x00019e2a();
          word_val_14 = 0x4189;
          idx_val_16 = -0x1aa0;
          func_0x00019ada(0x191d,ret_dx);
          ui_controls_25bb(0x191d);
          word_val_37 = 0x191d;
          word_val_44 = func_0x00019d84(0x191d);
          saved_bp[-0xb] = (int)((ulong)word_val_44 >> 0x10);
          saved_bp[-0xc] = (int)word_val_44;
        }
        else {
          saved_bp[-0xc] = -0x8000;
          saved_bp[-0xb] = 0x4473;
        }
        p_coord_y = (int *)0x5dbb;
        p_elevation = (int *)word_val_37;
        word_val_44 = ui_controls_2b91();
        caller_cs = (int *)((ulong)word_val_44 >> 0x10);
        p_elevation = (int *)word_val_44;
        p_coord_x = (int *)word_val_14;
        p_coord_y = (int *)idx_val_16;
        ui_controls_2797();
        word_val_44 = func_0x00019d84();
        saved_bp[-0xb] = (int)((ulong)word_val_44 >> 0x10);
        saved_bp[-0xc] = (int)word_val_44;
        ui_controls_2c71();
        func_0x00019d84();
        idx_val_16 = saved_bp[-0xb];
        idx_val_21 = saved_bp[-0xc];
        map_view_0663();
        word_val_44 = ui_controls_2b91();
        caller_cs = (int *)((ulong)word_val_44 >> 0x10);
        p_elevation = (int *)word_val_44;
        p_coord_x = (int *)idx_val_16;
        p_coord_y = (int *)idx_val_21;
        flightplan_2afe(0x191d,saved_bp + -0x200);
      }
      *(undefined1 *)(saved_bp + -0x1fe) = 0;
      p_elevation = (int *)0x0;
      p_coord_y = (int *)saved_bp[-0x256];
      p_coord_x = (int *)0x11;
      caller_cs = (int *)saved_bp[-0x253];
      saved_di = (int *)0x1d;
      func_0x0000f7e2(0x1696,uRam00040818,uRam0004081a,0x1d,5);
      *(undefined1 *)((int)saved_bp + -0x3fd) = 0;
      p_elevation = (int *)0x0;
      p_coord_y = (int *)saved_bp[-0x256];
      p_coord_x = (int *)0x11;
      caller_cs = (int *)saved_bp[-0x253];
      func_0x0000f7e2(0xf40,uRam00040814,uRam00040816,0x1d,5);
      *(undefined1 *)(saved_bp + -0x1ff) = 0;
      p_elevation = (int *)0x0;
      p_coord_y = (int *)saved_bp[-0x256];
      p_coord_x = (int *)0x11;
      caller_cs = (int *)saved_bp[-0x253];
      func_0x0000f7e2(0xf40,uRam00040810,uRam00040812,0x1d,5);
      *(undefined1 *)((int)saved_bp + -0x3ff) = 0;
      p_elevation = (int *)0x0;
      p_coord_y = (int *)saved_bp[-0x256];
      p_coord_x = (int *)0x11;
      caller_cs = (int *)saved_bp[-0x253];
      func_0x0000f7e2(0xf40,uRam0004080c,uRam0004080e,0x1d,5);
      p_elevation = (int *)0x0;
      p_coord_y = (int *)saved_bp[-0x253];
      p_coord_x = (int *)0x9;
      caller_cs = (int *)0x1d;
      func_0x0000f7e2();
      idx_val_21 = *(int *)0xbc08;
      p_elevation = (int *)(idx_val_21 * 0x7c);
      idx_val_13 = *(int *)0xbc06;
      saved_si = (int *)(idx_val_13 * 0x7c0 + -0x4218 + (int)p_elevation);
      if (*saved_si != 3) {
        p_int_buf_11 = (int *)wp_sync_vga_palette_and_retrace();
        return p_int_buf_11;
      }
      p_elevation = (int *)0x0;
      p_coord_y = (int *)0x1;
      p_coord_x = (int *)0x9;
      caller_cs = (int *)0x1d;
      func_0x0000f7e2();
      idx_val_20 = CONCAT11(leg_start_x._1_1_,(byte)leg_start_x);
      p_int_buf_11 = (int *)(*(int *)0xbc08 * 0x7c);
      idx_val_15 = 0x7c0;
      word_val_22 = 0x34b3;
      idx_val_16 = 0x34b3;
      word_val_17 = p_int_buf_11[*(int *)0xbc06 * 0x3e0 + -0x20f9];
      if (word_val_17 < 0xb) {
        flag_b_43 = (int)word_val_17 < 0;
        p_word_buf_18 = (uint *)(word_val_17 * 2);
        word_val_37 = 0xc000;
        p_elevation = p_int_buf_11;
        switch(word_val_17) {
        case 1:
          p_coord_y = (int *)0x3f;
          p_coord_x = (int *)0x34b3;
          caller_cs = (int *)0xb838;
          func_0x00018942();
          p_int_buf_11 = (int *)*(int *)0xdbc;
          saved_bp[-0xc] = *(int *)0xdbe;
          saved_bp[-0xd] = (int)p_int_buf_11;
          saved_bp[-9] = 0;
          while (saved_bp[-9] < 0x20) {
            saved_bp[-10] = 0;
            while (p_int_buf_11 = (int *)saved_bp[-10], (int)p_int_buf_11 < 0x20) {
              idx_val_16 = saved_bp[-9];
              if (((((0 < idx_val_16) &&
                    (p_byte_buf_3 = *(byte **)(saved_bp + -0xd),
                    (((byte *)p_byte_buf_3)[-0x20] & 0x80) != (*p_byte_buf_3 & 0x80))) ||
                   ((idx_val_16 < 0x1f &&
                    (p_byte_buf_3 = *(byte **)(saved_bp + -0xd),
                    (((byte *)p_byte_buf_3)[0x20] & 0x80) != (*p_byte_buf_3 & 0x80))))) ||
                  ((0 < saved_bp[-10] &&
                   (p_byte_buf_3 = *(byte **)(saved_bp + -0xd),
                   (((byte *)p_byte_buf_3)[-1] & 0x80) != (*p_byte_buf_3 & 0x80))))) ||
                 ((saved_bp[-10] < 0x1f &&
                  (p_byte_buf_3 = *(byte **)(saved_bp + -0xd),
                  (((byte *)p_byte_buf_3)[1] & 0x80) != (*p_byte_buf_3 & 0x80))))) {
                *(undefined1 *)(idx_val_16 * 0x20 + -0x47c8 + saved_bp[-10]) = 0;
              }
              saved_bp[-0xd] = saved_bp[-0xd] + 1;
              saved_bp[-10] = saved_bp[-10] + 1;
            }
            saved_bp[-9] = saved_bp[-9] + 1;
          }
          saved_bp[-0xb] = 1;
          while (saved_bp[-0xb] != 0) {
            p_int_buf_11 = (int *)0x0;
            saved_bp[-0xb] = 0;
            saved_bp[-9] = 0;
            while (saved_bp[-9] < 0x20) {
              saved_bp[-10] = 0;
              while (p_int_buf_11 = (int *)saved_bp[-10], (int)p_int_buf_11 < 0x20) {
                if ((0 < saved_bp[-9]) &&
                   ((char)p_int_buf_11[saved_bp[-9] * 0x10 + -0x23e4] + 1 <
                    (int)*(char *)((saved_bp[-9] + -1) * 0x20 + -0x47c8 + saved_bp[-10]))) {
                  *(char *)((saved_bp[-9] + -1) * 0x20 + -0x47c8 + saved_bp[-10]) =
                       *(char *)(saved_bp[-9] * 0x20 + -0x47c8 + saved_bp[-10]) + '\x01';
                  saved_bp[-0xb] = saved_bp[-0xb] + 1;
                }
                if ((saved_bp[-9] < 0x1f) &&
                   (*(char *)(saved_bp[-9] * 0x20 + -0x47c8 + saved_bp[-10]) + 1 <
                    (int)*(char *)((saved_bp[-9] + 1) * 0x20 + -0x47c8 + saved_bp[-10]))) {
                  *(char *)((saved_bp[-9] + 1) * 0x20 + -0x47c8 + saved_bp[-10]) =
                       *(char *)(saved_bp[-9] * 0x20 + -0x47c8 + saved_bp[-10]) + '\x01';
                  saved_bp[-0xb] = saved_bp[-0xb] + 1;
                }
                idx_val_16 = saved_bp[-10];
                if (0 < idx_val_16) {
                  idx_val_21 = saved_bp[-9] * 0x20 + -0x47c8;
                  saved_bp[-8] = idx_val_21;
                  saved_bp[-7] = 0x34b3;
                  if (*(char *)(idx_val_21 + idx_val_16) + 1 <
                      (int)*(char *)(saved_bp[-8] + saved_bp[-10] + -1)) {
                    idx_val_16 = saved_bp[-9] * 0x20 + -0x47c8;
                    saved_bp[-6] = idx_val_16;
                    saved_bp[-5] = 0x34b3;
                    *(char *)(saved_bp[-6] + saved_bp[-10] + -1) =
                         *(char *)(idx_val_16 + saved_bp[-10]) + '\x01';
                    saved_bp[-0xb] = saved_bp[-0xb] + 1;
                  }
                }
                idx_val_16 = saved_bp[-10];
                if (idx_val_16 < 0x1f) {
                  idx_val_21 = saved_bp[-9] * 0x20 + -0x47c8;
                  saved_bp[-4] = idx_val_21;
                  saved_bp[-3] = 0x34b3;
                  if (*(char *)(idx_val_21 + idx_val_16) + 1 <
                      (int)*(char *)(saved_bp[-4] + saved_bp[-10] + 1)) {
                    idx_val_16 = saved_bp[-9] * 0x20 + -0x47c8;
                    saved_bp[-2] = idx_val_16;
                    saved_bp[-1] = 0x34b3;
                    *(char *)(saved_bp[-2] + saved_bp[-10] + 1) =
                         *(char *)(idx_val_16 + saved_bp[-10]) + '\x01';
                    saved_bp[-0xb] = saved_bp[-0xb] + 1;
                  }
                }
                saved_bp[-10] = saved_bp[-10] + 1;
              }
              saved_bp[-9] = saved_bp[-9] + 1;
            }
          }
          return p_int_buf_11;
        case 2:
          do {
            idx_val_16 = *(int *)((int)p_word_buf_18 + idx_val_20 + 0x2e);
            idx_val_21 = *(int *)((int)p_word_buf_18 + idx_val_20 + 0x32);
            saved_bp[-2] = idx_val_21;
            leg_start_x._0_1_ = 0;
            leg_start_x._1_1_ = 0;
            p_elevation = (int *)(idx_val_21 + 0xc);
            p_coord_y = (int *)(idx_val_16 + 0xc);
            p_coord_x = (int *)(saved_bp[-2] + -0xc);
            caller_cs = (int *)(idx_val_16 + -0xc);
            func_0x000073f1();
            saved_bp[-1] = saved_bp[-1] + 1;
            while (*(int *)((int)saved_si * 2 + -0x262e) <= saved_bp[-1]) {
              idx_val_16 = *(int *)((int)saved_si * 2 + -0x262e);
              if ((0 < idx_val_16) && (*(int *)((int)saved_si * 2 + -0x260c) != 0)) {
                idx_val_16 = *(int *)((int)saved_si * 0x7c0 + (idx_val_16 + -1) * 0x7c + -0x4208);
                saved_bp[-1] = idx_val_16;
                idx_val_16 = idx_val_16 * 0x74;
                idx_val_21 = *(int *)(idx_val_16 + 0x2a);
                idx_val_16 = *(int *)(idx_val_16 + 0x2e);
                saved_bp[-2] = idx_val_16;
                leg_start_x._0_1_ = 0;
                leg_start_x._1_1_ = 0;
                p_elevation = (int *)(idx_val_16 + 0xc);
                p_coord_y = (int *)(idx_val_21 + 0xc);
                p_coord_x = (int *)(saved_bp[-2] + -0xc);
                caller_cs = (int *)(idx_val_21 + -0xc);
                func_0x000073f1();
              }
              saved_si = (int *)((int)saved_si + 1);
              if (*(int *)0xda06 <= (int)saved_si) {
                return saved_si;
              }
              saved_bp[-1] = 0;
            }
            idx_val_20 = saved_bp[-1] * 0x7c;
            p_word_buf_18 = (uint *)((int)saved_si * 0x7c0 + -0x4218);
          } while( true );
        case 3:
          out(0x34b3,p_int_buf_11);
          *(undefined2 *)0xcc4c = 1;
          *(undefined2 *)0xcaa = 1;
          word_val_37 = (undefined2)((ulong)*(undefined4 *)(saved_bp + 3) >> 0x10);
          idx_val_16 = (int)*(undefined4 *)(saved_bp + 3);
          p_int_buf_11 = (int *)*(undefined2 *)(idx_val_16 + 0xe);
          *(undefined2 *)0x18e = *(undefined2 *)(idx_val_16 + 0x10);
          *(undefined2 *)0x18c = p_int_buf_11;
          return p_int_buf_11;
        case 4:
          goto switchD_c000_5ffa_caseD_4;
        case 5:
          uRam0004078a = 0x34b3;
          piRam00040788 = p_int_buf_11;
          return p_int_buf_11;
        case 6:
          p_elevation = (int *)0x7f86;
          wp_eval_weapon_delivery_profile();
          if (((int)p_word_buf_18[1] < 1) && ((int)p_word_buf_18[1] < 0)) {
            p_word_buf_18[1] = 0;
            *p_word_buf_18 = 0;
          }
          else {
            leg_start_x = *(int *)0xbc08 * idx_val_15;
            idx_val_15 = 0x7c0;
            idx_val_16 = *(int *)0xbc06 * 0x7c0 + leg_start_x;
            p_word_buf_18 = (uint *)(idx_val_16 + -0x4206);
            if ((0 < *(int *)(idx_val_16 + -0x4204)) &&
               ((1 < *(int *)(idx_val_16 + -0x4204) || (0x5180 < *p_word_buf_18)))) {
              *(undefined2 *)(idx_val_16 + -0x4204) = 1;
              *p_word_buf_18 = 0x5180;
            }
          }
          p_char_buf_6 = (code *)swi(0x3f);
          p_int_buf_11 = (int *)(*p_char_buf_6)();
          word_val_22 = *p_word_buf_18;
          flag_b_39 = (byte)((uint)p_word_buf_18 >> 8);
          *(byte *)((int)saved_si + 0x7cb9) = *(byte *)((int)saved_si + 0x7cb9) | flag_b_39;
          word_val_17 = idx_val_15 - 2;
          if (word_val_17 != 0 && (byte)(flag_b_39 + (char)(word_val_22 * -0x5f >> 8)) == '\0')
          goto code_r0x000c8020;
          idx_val_16 = 0x7c0;
          p_word_buf_18 = (uint *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + corridor_width);
          corridor_width = p_word_buf_18[10];
          leg_end_x._0_1_ = (undefined1)p_word_buf_18[9];
          leg_end_x._1_1_ = (undefined1)(p_word_buf_18[9] >> 8);
          p_char_buf_6 = (code *)swi(0x3f);
          (*p_char_buf_6)();
          word_val_17 = idx_val_16 - 1U | *p_word_buf_18;
          flags_10 = 0xc000;
          flags_9 = 0x8015;
          wp_info_eval_route_legs_far();
          p_int_buf_11 = (int *)0x0;
          while (saved_di = p_int_buf_11, (int)p_int_buf_11 < 3) {
code_r0x000c8020:
            word_val_17 = CONCAT11((char)(word_val_17 >> 8),1);
            word_val_14 = *(undefined2 *)((int)p_int_buf_11 * 4 + -0x4306);
            leg_end_x._0_1_ = (undefined1)word_val_14;
            leg_end_x._1_1_ = (undefined1)((uint)word_val_14 >> 8);
            word_val_14 = *(undefined2 *)((int)p_int_buf_11 * 4 + -0x4308);
            leg_start_y._0_1_ = (undefined1)word_val_14;
            leg_start_y._1_1_ = (undefined1)((uint)word_val_14 >> 8);
            leg_start_x._0_1_ = (byte)word_val_37;
            leg_start_x._1_1_ = (undefined1)((uint)word_val_37 >> 8);
            word_val_37 = 0x718;
            p_elevation = (int *)0x803d;
            corridor_width = word_val_17;
            func_0x00007305();
            p_int_buf_11 = (int *)((int)saved_di + 1);
          }
          leg_end_x._0_1_ = 0x48;
          leg_end_x._1_1_ = 0x80;
          corridor_width = word_val_37;
          p_int_buf_11 = (int *)func_0x000022cd();
          return p_int_buf_11;
        case 7:
          *(char *)0x578b = *(char *)0x578b + '\x01';
          word_val_17 = CONCAT11((char)((uint)p_int_buf_11 >> 8) + *(char *)0x78b,(char)p_int_buf_11);
          goto code_r0x000c012a;
        case 8:
          flag_b_42 = false;
          leg_start_x._0_1_ = 0;
          leg_start_x._1_1_ = 0xc0;
          p_elevation = (int *)0x1584;
          map_view_0403();
          saved_bp[-8] = 0x34b3;
          if (flag_b_43 || flag_b_42) {
            idx_val_16 = saved_bp[-0x46];
            idx_val_21 = saved_bp[-0x47];
            leg_start_x._0_1_ = 0x1d;
            leg_start_x._1_1_ = 0x19;
            p_elevation = (int *)0x1648;
            func_0x0001a311();
            leg_start_x._0_1_ = 0x1d;
            leg_start_x._1_1_ = 0x19;
            p_elevation = (int *)0x164d;
            word_val_44 = ui_controls_2b91();
            p_coord_x = (int *)((ulong)word_val_44 >> 0x10);
            leg_start_x._0_1_ = (byte)word_val_44;
            leg_start_x._1_1_ = (undefined1)((ulong)word_val_44 >> 8);
            idx_val_13 = saved_bp[-0x44];
            idx_val_20 = saved_bp[-0x45];
            caller_cs = (int *)0x191d;
            p_coord_y = (int *)idx_val_16;
            p_elevation = (int *)idx_val_21;
            func_0x0001a311();
            caller_cs = (int *)0x191d;
            caller_cs = (int *)ui_controls_2b91();
            word_val_44 = func_0x0001c1ab(0x191d);
            p_coord_x = (int *)((ulong)word_val_44 >> 0x10);
            leg_start_x._0_1_ = (byte)word_val_44;
            leg_start_x._1_1_ = (undefined1)((ulong)word_val_44 >> 8);
            caller_cs = (int *)0x1afc;
            p_coord_y = (int *)idx_val_13;
            p_elevation = (int *)idx_val_20;
            func_0x0001a311();
            caller_cs = (int *)0x191d;
            caller_cs = (int *)ui_controls_2b91();
            idx_val_16 = saved_bp[-0x44];
            idx_val_21 = saved_bp[-0x45];
            func_0x0001a311(0x191d);
            word_val_44 = ui_controls_2b91(0x191d);
            func_0x0001c1ab(0x191d,(int)((ulong)word_val_44 >> 0x10),idx_val_16,idx_val_21,(int)word_val_44);
            caller_cs = (int *)0x1afc;
            ui_controls_25bb();
            caller_cs = (int *)0x191d;
            word_val_44 = func_0x00019d84();
            idx_val_16 = saved_bp[3] * 0x7c0 + -0x4218 + saved_bp[4] * 0x7c;
            *(undefined2 *)(idx_val_16 + 0x72) = (int)((ulong)word_val_44 >> 0x10);
            *(undefined2 *)(idx_val_16 + 0x70) = (int)word_val_44;
          }
          else {
            idx_val_16 = saved_bp[-0x46];
            idx_val_21 = saved_bp[-0x47];
            leg_start_x._0_1_ = 0x1d;
            leg_start_x._1_1_ = 0x19;
            p_elevation = (int *)0x15a1;
            func_0x0001a311();
            leg_start_x._0_1_ = 0x1d;
            leg_start_x._1_1_ = 0x19;
            p_elevation = (int *)0x15a6;
            word_val_44 = ui_controls_2b91();
            p_coord_x = (int *)((ulong)word_val_44 >> 0x10);
            leg_start_x._0_1_ = (byte)word_val_44;
            leg_start_x._1_1_ = (undefined1)((ulong)word_val_44 >> 8);
            idx_val_13 = saved_bp[-0x44];
            idx_val_20 = saved_bp[-0x45];
            caller_cs = (int *)0x191d;
            p_coord_y = (int *)idx_val_16;
            p_elevation = (int *)idx_val_21;
            func_0x0001a311();
            caller_cs = (int *)0x191d;
            caller_cs = (int *)ui_controls_2b91();
            word_val_44 = func_0x0001c1ab(0x191d);
            p_coord_x = (int *)((ulong)word_val_44 >> 0x10);
            leg_start_x._0_1_ = (byte)word_val_44;
            leg_start_x._1_1_ = (undefined1)((ulong)word_val_44 >> 8);
            caller_cs = (int *)0x1afc;
            p_coord_y = (int *)idx_val_13;
            p_elevation = (int *)idx_val_20;
            func_0x0001a311();
            caller_cs = (int *)0x191d;
            caller_cs = (int *)ui_controls_2b91();
            idx_val_16 = saved_bp[-0x44];
            idx_val_21 = saved_bp[-0x45];
            func_0x0001a311(0x191d);
            word_val_44 = ui_controls_2b91(0x191d);
            func_0x0001c1ab(0x191d,(int)((ulong)word_val_44 >> 0x10),idx_val_16,idx_val_21,(int)word_val_44);
            caller_cs = (int *)0x1afc;
            ui_controls_25bb();
            caller_cs = (int *)0x191d;
            word_val_44 = func_0x00019d84();
            idx_val_16 = saved_bp[-8];
            idx_val_21 = saved_bp[-9];
            *(undefined2 *)(idx_val_21 + 0x72) = (int)((ulong)word_val_44 >> 0x10);
            *(undefined2 *)(idx_val_21 + 0x70) = (int)word_val_44;
          }
          word_val_22 = saved_bp[3] * 0x7c0 + -0x4218 + saved_bp[4] * 0x7c;
          flag_b_43 = 0xff8f < word_val_22;
          word_val_22 = word_val_22 + 0x70;
          flag_b_42 = (POPCOUNT(word_val_22 & 0xff) & 1U) == 0;
          caller_cs = (int *)0x191d;
          map_view_0403();
          if ((flag_b_43) && (!flag_b_42)) {
            saved_bp[-0x39] = word_val_22;
            saved_bp[-0x38] = 0x34b3;
            caller_cs = (int *)0x191d;
            caller_cs = (int *)ui_controls_2b91();
            func_0x00019760(0x191d);
            word_val_44 = func_0x00019d84(0x191d);
            p_word_buf_7 = *(undefined2 **)(saved_bp + -0x39);
            ((undefined2 *)p_word_buf_7)[1] = (int)((ulong)word_val_44 >> 0x10);
            *p_word_buf_7 = (int)word_val_44;
          }
          caller_cs = (int *)0x191d;
          caller_cs = (int *)func_0x0001a311();
          ui_controls_2c71();
          word_val_44 = func_0x00019d84();
          saved_bp[-5] = (int)((ulong)word_val_44 >> 0x10);
          saved_bp[-4] = (int)word_val_44;
          caller_cs = (int *)0x191d;
          map_view_07c3();
          caller_cs = (int *)0x191d;
          caller_cs = (int *)ui_controls_2b91();
          ui_controls_2797(0x191d);
          word_val_44 = func_0x00019d84(0x191d);
          saved_bp[-100] = (int)((ulong)word_val_44 >> 0x10);
          saved_bp[-0x65] = (int)word_val_44;
          ui_controls_2c71(0x191d);
          func_0x00019d84(0x191d);
          word_val_44 = func_0x0001a311(0x191d);
          saved_bp[-100] = (int)((ulong)word_val_44 >> 0x10);
          saved_bp[-0x65] = (int)word_val_44;
          ui_controls_2c71(0x191d);
          func_0x00019d84(0x191d);
          word_val_44 = map_view_0506(0x191d);
          saved_bp[-100] = (int)((ulong)word_val_44 >> 0x10);
          saved_bp[-0x65] = (int)word_val_44;
          func_0x0001a311(0x191d);
          idx_val_16 = saved_bp[-5];
          idx_val_21 = saved_bp[-4];
          map_view_07c3(0x191d);
          word_val_44 = ui_controls_2b91(0x191d);
          ui_controls_2797(0x191d,(int)((ulong)word_val_44 >> 0x10),idx_val_16,idx_val_21,(int)word_val_44);
          word_val_44 = func_0x00019d84(0x191d);
          saved_bp[-0x62] = (int)((ulong)word_val_44 >> 0x10);
          saved_bp[-99] = (int)word_val_44;
          ui_controls_2c71(0x191d);
          func_0x00019d84(0x191d);
          word_val_44 = func_0x0001a311(0x191d);
          saved_bp[-0x62] = (int)((ulong)word_val_44 >> 0x10);
          saved_bp[-99] = (int)word_val_44;
          ui_controls_2c71(0x191d);
          func_0x00019d84(0x191d);
          word_val_44 = map_view_0506(0x191d);
          saved_bp[-0x62] = (int)((ulong)word_val_44 >> 0x10);
          saved_bp[-99] = (int)word_val_44;
          ui_controls_2b91(0x191d);
          word_val_44 = map_view_0077(0x191d);
          idx_val_16 = saved_bp[3] * 0x7c0 + -0x4218 + saved_bp[4] * 0x7c;
          *(undefined2 *)(idx_val_16 + 0x38) = (int)((ulong)word_val_44 >> 0x10);
          *(undefined2 *)(idx_val_16 + 0x36) = (int)word_val_44;
          saved_bp[-3] = idx_val_16;
          ui_controls_2b91(0x191d);
          word_val_44 = map_view_0077(0x191d);
          idx_val_16 = saved_bp[-3];
          *(undefined2 *)(idx_val_16 + 0x3c) = (int)((ulong)word_val_44 >> 0x10);
          *(undefined2 *)(idx_val_16 + 0x3a) = (int)word_val_44;
          word_val_44 = func_0x0001a311(0x191d);
          ui_controls_2c71(0x191d,(int)((ulong)word_val_44 >> 0x10),(int)word_val_44);
          word_val_44 = func_0x00019d84(0x191d);
          saved_bp[-2] = (int)((ulong)word_val_44 >> 0x10);
          saved_bp[-1] = (int)word_val_44;
          map_view_07c3(0x191d);
          word_val_46 = ui_controls_2b91(0x191d);
          ui_controls_2797(0x191d,(int)((ulong)word_val_46 >> 0x10),(int)((ulong)word_val_44 >> 0x10),(int)word_val_44
                        ,(int)word_val_46);
          word_val_44 = func_0x00019d84(0x191d);
          saved_bp[-0x46] = (int)((ulong)word_val_44 >> 0x10);
          saved_bp[-0x47] = (int)word_val_44;
          ui_controls_2c71(0x191d);
          func_0x00019d84(0x191d);
          word_val_44 = func_0x0001a311(0x191d);
          saved_bp[-0x46] = (int)((ulong)word_val_44 >> 0x10);
          saved_bp[-0x47] = (int)word_val_44;
          ui_controls_2c71(0x191d);
          func_0x00019d84(0x191d);
          word_val_44 = map_view_0506(0x191d);
          saved_bp[-0x46] = (int)((ulong)word_val_44 >> 0x10);
          saved_bp[-0x47] = (int)word_val_44;
          func_0x0001a311(0x191d);
          idx_val_16 = saved_bp[-2];
          idx_val_21 = saved_bp[-1];
          map_view_07c3(0x191d);
          word_val_44 = ui_controls_2b91(0x191d);
          ui_controls_2797(0x191d,(int)((ulong)word_val_44 >> 0x10),idx_val_16,idx_val_21,(int)word_val_44);
          word_val_44 = func_0x00019d84(0x191d);
          saved_bp[-0x44] = (int)((ulong)word_val_44 >> 0x10);
          saved_bp[-0x45] = (int)word_val_44;
          ui_controls_2c71(0x191d);
          func_0x00019d84(0x191d);
          word_val_44 = func_0x0001a311(0x191d);
          saved_bp[-0x44] = (int)((ulong)word_val_44 >> 0x10);
          saved_bp[-0x45] = (int)word_val_44;
          ui_controls_2c71(0x191d);
          func_0x00019d84(0x191d);
          word_val_44 = map_view_0506(0x191d);
          saved_bp[-0x44] = (int)((ulong)word_val_44 >> 0x10);
          saved_bp[-0x45] = (int)word_val_44;
          ui_controls_2b91(0x191d);
          word_val_44 = map_view_0077(0x191d);
          idx_val_16 = saved_bp[-3];
          *(undefined2 *)(idx_val_16 + 0x40) = (int)((ulong)word_val_44 >> 0x10);
          *(undefined2 *)(idx_val_16 + 0x3e) = (int)word_val_44;
          ui_controls_2b91(0x191d);
          word_val_44 = map_view_0077(0x191d);
          idx_val_16 = saved_bp[-3];
          *(undefined2 *)(idx_val_16 + 0x44) = (int)((ulong)word_val_44 >> 0x10);
          *(undefined2 *)(idx_val_16 + 0x42) = (int)word_val_44;
          idx_val_21 = saved_bp[-0x72];
          idx_val_13 = saved_bp[-0x73];
          *(int *)(idx_val_16 + 0x76) = idx_val_21;
          *(int *)(idx_val_16 + 0x74) = idx_val_13;
          ui_controls_2c71(0x191d,idx_val_21,idx_val_13);
          func_0x00019d84(0x191d);
          map_view_0663(0x191d);
          map_view_0506(0x191d);
          ui_controls_2b91(0x191d);
          word_val_48 = map_view_0077(0x191d);
          idx_val_16 = saved_bp[-3];
          *(undefined2 *)(idx_val_16 + 0x48) = (int)((ulong)word_val_48 >> 0x10);
          *(undefined2 *)(idx_val_16 + 0x46) = (int)word_val_48;
          p_word_buf_18 = (uint *)(idx_val_16 + 0x2c);
          saved_bp[-0x37] = (int)p_word_buf_18;
          saved_bp[-0x36] = 0x34b3;
          *p_word_buf_18 = *p_word_buf_18 & 0xffbf;
          return (int *)0x1;
        case 9:
          p_elevation = (int *)0x34b3;
          *(int *)0x872 = (int)p_int_buf_11;
          p_char_buf_6 = (code *)swi(0x3f);
          (*p_char_buf_6)();
          *(int *)0xbc08 = saved_bp[-0x18];
          p_char_buf_6 = (code *)swi(0x3f);
          byte_code_10 = (*p_char_buf_6)();
          saved_di = (int *)0x1e;
          *(char *)(p_word_buf_18 + idx_val_21 * 0x3e + idx_val_13 * 0x3e0 + -0x210c) =
               (char)p_word_buf_18[idx_val_21 * 0x3e + idx_val_13 * 0x3e0 + -0x210c] + byte_code_10;
          p_char_buf_6 = (code *)swi(0x3f);
          idx_val_16 = (*p_char_buf_6)();
          saved_si = (int *)((int)saved_si + 1);
          p_byte_buf_3 = (byte *)((int)saved_bp + (int)saved_si + 0xcdd);
          *p_byte_buf_3 = *p_byte_buf_3 | (byte)p_word_buf_18;
          p_int_buf_11 = (int *)**(int **)(saved_bp + 3);
          if (p_int_buf_11 == (int *)0x3) goto LAB_c000_b852;
          if (p_int_buf_11 != (int *)0x2) {
            return p_int_buf_11;
          }
          goto LAB_c000_b88d;
        case 10:
          return p_int_buf_11;
        }
        goto switchD_c000_5ffa_caseD_0;
      }
      if (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) != 0) {
        p_elevation = (int *)0x0;
        p_coord_y = (int *)0x0;
        p_coord_x = (int *)0x8;
        caller_cs = (int *)0x1d;
        func_0x0000f7e2();
      }
    } while (*(int *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41f2) == 6);
    p_elevation = (int *)0x0;
    p_coord_y = (int *)0x0;
    p_coord_x = (int *)0x8;
    caller_cs = (int *)0x1d;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Synchronize VGA palette registers and wait for vertical retrace in dialog (near at c000:6906)
 *
 * Synchronizes vertical retrace and updates palette DAC registers for waypoint profile dialog display panel.
 *
 * @param void
 * @return void
 */

void wp_sync_vga_palette_and_retrace(void)

{
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam000407a0,uRam000407a2);
  func_0x0000f7e2(0xf40,uRam000407a0,uRam000407a2);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw waypoint flight profile panel, background rects and borders (far) (far at c000:73c0)
 *
 * Far entry point for wp_info_draw_profile_panel: draws dialog frame, shaded panels, and profile graph axes.
 *
 * @param caller_cs Caller code segment
 * @param panel_param Panel rendering mode parameter
 * @return void
 */

void wp_info_draw_profile_panel_far(undefined2 caller_cs,int panel_param)

{
  code *p_char_buf_1;
  int idx_val_2;
  int reg_bx;
  undefined2 saved_ss;
  undefined2 saved_ds;
  byte flags_cf;
  
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  *(uint *)(&stack0x092b + panel_param) = (*(int *)(&stack0x092b + panel_param) - reg_bx) - (uint)flags_cf;
  idx_val_2 = wp_rasterize_flight_corridor_scanlines();
  idx_val_2 = *(int *)0xbc06 * 0x7c0 + idx_val_2 * 0x7c;
  if ((*(int *)(idx_val_2 + -0x420c) < 0) ||
     ((*(int *)(idx_val_2 + -0x420c) < 1 && (*(uint *)(idx_val_2 + -0x420e) < 0x5dc)))) {
    idx_val_2 = *(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c;
    if ((*(int *)(idx_val_2 + -0x420c) < 0) ||
       ((*(int *)(idx_val_2 + -0x420c) < 1 && (*(uint *)(idx_val_2 + -0x420e) < 1000)))) {
      idx_val_2 = *(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c;
      if ((*(int *)(idx_val_2 + -0x420c) < 0) ||
         ((*(int *)(idx_val_2 + -0x420c) < 1 && (*(uint *)(idx_val_2 + -0x420e) < 0x2ee)))) {
        idx_val_2 = *(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c;
        if ((*(int *)(idx_val_2 + -0x420c) < 0) ||
           ((*(int *)(idx_val_2 + -0x420c) < 1 && (*(uint *)(idx_val_2 + -0x420e) < 500)))) {
          idx_val_2 = *(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c;
          if ((*(int *)(idx_val_2 + -0x420c) < 0) ||
             ((*(int *)(idx_val_2 + -0x420c) < 1 && (*(uint *)(idx_val_2 + -0x420e) < 400)))) {
            idx_val_2 = *(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c;
            if ((*(int *)(idx_val_2 + -0x420c) < 0) ||
               ((*(int *)(idx_val_2 + -0x420c) < 1 && (*(uint *)(idx_val_2 + -0x420e) < 300)))) {
              idx_val_2 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
              *(undefined2 *)(idx_val_2 + 10) = 200;
              *(undefined2 *)(idx_val_2 + 0xc) = 0;
            }
            else {
              *(undefined2 *)(idx_val_2 + -0x420c) = 0;
              *(uint *)(idx_val_2 + -0x420e) = 300;
            }
          }
          else {
            *(undefined2 *)(idx_val_2 + -0x420c) = 0;
            *(uint *)(idx_val_2 + -0x420e) = 400;
          }
        }
        else {
          *(undefined2 *)(idx_val_2 + -0x420c) = 0;
          *(uint *)(idx_val_2 + -0x420e) = 500;
        }
      }
      else {
        *(undefined2 *)(idx_val_2 + -0x420c) = 0;
        *(uint *)(idx_val_2 + -0x420e) = 0x2ee;
      }
    }
    else {
      *(undefined2 *)(idx_val_2 + -0x420c) = 0;
      *(uint *)(idx_val_2 + -0x420e) = 1000;
    }
  }
  else {
    *(undefined2 *)(idx_val_2 + -0x420c) = 0;
    *(uint *)(idx_val_2 + -0x420e) = 0x5dc;
  }
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  func_0x0000f7e2();
  func_0x0000f7e2();
  for (idx_val_2 = 0; idx_val_2 < 5; idx_val_2 = idx_val_2 + 1) {
    func_0x0000f7e2();
  }
  wp_info_eval_route_legs_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render flight altitude scale, flight level ticks, and clearance bars (far) (far at c000:7631)
 *
 * Far entry point for wp_info_render_altitude_panel: renders altitude scale and terrain clearance bars.
 *
 * @param caller_cs Caller code segment
 * @param altitude_mode Altitude display mode (Ride Height vs. Altitude Hold)
 * @return void
 */

void wp_info_render_altitude_panel_far(undefined2 caller_cs,undefined2 altitude_mode)

{
  code *p_char_buf_1;
  int saved_bp;
  int idx_val_2;
  
  idx_val_2 = saved_bp + 1;
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  dgroup_init_f1d1();
  func_0x0000f7e2(0x50c0,uRam000407b8,uRam000407ba,0x1d,5,0xb94e);
  func_0x0000f7e2(0xf40,uRam000407d0,uRam000407d2,0x1d,9,0,8,0,0,idx_val_2);
  for (idx_val_2 = 0; idx_val_2 < 5; idx_val_2 = idx_val_2 + 1) {
    func_0x0000f7e2(0xf40,*(undefined2 *)(idx_val_2 * 4 + -0x4374),*(undefined2 *)(idx_val_2 * 4 + -0x4372),
                    0x1d,9,altitude_mode,8,0,0);
  }
  wp_info_eval_route_legs_far(0xf40);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render composite tactical map overlay and vertical flight profile graph (far) (far at c000:804f)
 *
 * Far entry point for wp_info_render_profile_graph: renders tactical map overlay and vertical profile graph.
 *
 * @param void
 * @return void
 */

void wp_info_render_profile_graph_far(void)

{
  undefined2 reg_cx;
  undefined2 word_val_1;
  undefined2 reg_bx;
  undefined2 word_val_2;
  undefined4 word_val_3;
  undefined4 word_val_4;
  
  word_val_3 = ui_controls_2c71();
  word_val_1 = 0x7803;
  word_val_2 = 0x240b;
  func_0x00019ada(0x191d,(int)((ulong)word_val_3 >> 0x10),reg_cx,reg_bx,(int)word_val_3);
  word_val_3 = func_0x00019d84(0x191d);
  word_val_4 = ui_controls_2b91(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)word_val_4 >> 0x10),word_val_1,word_val_2,(int)word_val_4);
  func_0x00019d84(0x191d);
  map_view_07c3(0x191d);
  word_val_4 = ui_controls_2b91(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)word_val_4 >> 0x10),(int)((ulong)word_val_3 >> 0x10),(int)word_val_3,(int)word_val_4
               );
  word_val_3 = func_0x00019d84(0x191d);
  func_0x00019e2a(0x191d);
  func_0x00019d84(0x191d);
  map_view_0506(0x191d);
  word_val_4 = ui_controls_2b91(0x191d);
  word_val_2 = 0;
  word_val_1 = word_val_2;
  word_val_3 = ui_controls_2797(0x191d,(int)((ulong)word_val_4 >> 0x10),(int)((ulong)word_val_3 >> 0x10),(int)word_val_3,
                        (int)word_val_4);
  func_0x0001b889(0x191d,(int)((ulong)word_val_3 >> 0x10),word_val_2,word_val_1,(int)word_val_3);
  func_0x00019d84(0x1afc);
  map_view_0506(0x191d);
  map_view_07c3(0x191d);
  ui_controls_2b91(0x191d);
  map_view_0077(0x191d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate weapon delivery profile constraints and recalculate route metrics (near at c000:8343)
 *
 * Validates weapon release parameters, updates delivery count, and re-evaluates route profile.
 *
 * @param void
 * @return void
 */

/* WARNING: Instruction at (ram,0x000c8353) overlaps instruction at (ram,0x000c8351)
    */

void wp_eval_weapon_delivery_profile(void)

{
  uint *p_word_buf_1;
  code *p_char_buf_2;
  uint reg_ax;
  int saved_si;
  undefined2 saved_ds;
  byte flags_cf;
  bool flag_b_3;
  bool flag_b_4;
  
  p_word_buf_1 = (uint *)(saved_si + 0x44);
  flag_b_3 = CARRY2(*p_word_buf_1,reg_ax) || CARRY2(*p_word_buf_1 + reg_ax,(uint)flags_cf);
  *p_word_buf_1 = *p_word_buf_1 + reg_ax + (uint)flags_cf;
  flag_b_4 = *p_word_buf_1 == 0;
  p_char_buf_2 = (code *)swi(0x3f);
  (*p_char_buf_2)();
  if (flag_b_3 || flag_b_4) {
    func_0x0000c080();
    wp_info_eval_route_legs_far();
  }
  func_0x00007305();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate waypoint Time on Target (TOT) timing and fuel consumption limits (near at c000:9653)
 *
 * Validates route leg TOT timing constraints, verifies speed/fuel sufficiency, and updates readouts.
 *
 * @param void
 * @return void
 */

void wp_validate_route_timing_and_fuel(void)

{
  int idx_val_1;
  undefined2 word_val_2;
  int saved_bp;
  undefined2 saved_ss;
  undefined2 saved_ds;
  bool flag_b_3;
  
  if (0xe < *(int *)(saved_bp + -0x72)) {
    if ((*(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec) & 0x100) == 0) {
      func_0x0000f7e2();
      func_0x0000f7e2(0xf40,uRam000408b8,uRam000408ba,0x1d,9,0,0);
    }
    else if (*(int *)(*(int *)0xbc06 * 2 + -0x262e) == 0) {
      func_0x0000f7e2();
      func_0x0000f7e2(0xf40,uRam000408b8,uRam000408ba,0x1d,9,0,0);
    }
    else if (*(int *)(*(int *)0xbc06 * 2 + -0x262e) < 0xf) {
      func_0x0000f7e2();
      func_0x0000f7e2(0xf40,uRam000408b8,uRam000408ba,0x1d,9,0 < *(int *)0xbc08,0);
    }
    else {
      func_0x0000f7e2();
      func_0x0000f7e2(0xf40,uRam000408b8,uRam000408ba,0x1d,9,1,0x12,0);
    }
    if ((*(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec) & 0x100) == 0) {
      func_0x0000f7e2(0xf40,uRam000408c8,uRam000408ca,0x1d,5,0xb9b8);
    }
    else {
      func_0x0000f7e2(0xf40,uRam000408c8,uRam000408ca,0x1d,5,0xb9b2);
    }
    flightplan_2afe(0xf40,saved_bp + -0x70);
    func_0x0000f7e2(0x1696,uRam000408cc,uRam000408ce,0x1d,5,saved_bp + -0x70);
    *(undefined2 *)(saved_bp + -0x72) = 0;
    while (idx_val_1 = *(int *)(saved_bp + -0x72), idx_val_1 < 6) {
      flag_b_3 = *(int *)0xda04 + idx_val_1 == *(int *)0xbc06;
      if (flag_b_3) {
        word_val_2 = 3;
      }
      else {
        word_val_2 = 0xe;
      }
      func_0x0000f7e2(0xf40,*(undefined2 *)(idx_val_1 * 4 + -0x4260),
                      *(undefined2 *)(idx_val_1 * 4 + -0x425e),0x1d,9,idx_val_1 < *(int *)0xd9f2,7,word_val_2,8,
                      flag_b_3,0);
      *(int *)(saved_bp + -0x72) = *(int *)(saved_bp + -0x72) + 1;
    }
    return;
  }
  func_0x0000f7e2();
  *(int *)(saved_bp + -0x72) = *(int *)(saved_bp + -0x72) + 1;
  wp_validate_route_timing_and_fuel();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle button click event in waypoint profile dialog and re-validate timing (near at c000:967e)
 *
 * Increments dialog event counter at 0xd791 and invokes wp_validate_route_timing_and_fuel.
 *
 * @param void
 * @return void
 */

void wp_on_profile_dialog_button_click(void)

{
  undefined2 saved_ss;
  
  func_0x0000f7e2();
  *(int *)0xd791 = *(int *)0xd791 + 1;
  wp_validate_route_timing_and_fuel();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Master modal event loop dispatcher for Waypoint Info and profile dialog (near at c000:b850)
 *
 * Processes mouse events, slider moves, weapon selectors, and dispatches to profile dialog renderers.
 *
 * @param void
 * @return void
 */

/* WARNING: Instruction at (ram,0x000cb8f1) overlaps instruction at (ram,0x000cb8f0)
    */

void wp_profile_dialog_master_dispatcher(void)

{
  byte *p_byte_buf_1;
  int idx_val_2;
  int idx_val_3;
  int idx_val_4;
  int idx_val_5;
  code *p_char_buf_6;
  undefined2 word_val_7;
  int reg_cx;
  int idx_val_8;
  char byte_code_9;
  int saved_bp;
  int idx_val_10;
  int saved_si;
  undefined1 *saved_di;
  undefined2 saved_ss;
  undefined2 saved_ds;
  byte flag_b_11;
  undefined1 word_val_12;
  undefined1 word_val_13;
  undefined2 local_word_e;
  undefined2 local_word_c;
  undefined2 local_word_a;
  undefined2 local_word_8;
  undefined2 local_word_6;
  undefined2 local_word_4;
  undefined2 local_word_2;
  
  if (*(int *)(saved_bp + -0x30) < 0) {
    return;
  }
  local_word_2 = 0;
  local_word_4 = 0x12;
  local_word_6 = 1;
  local_word_8 = 9;
  local_word_a = 0x1d;
  local_word_c = uRam000407a2;
  local_word_e = uRam000407a0;
  func_0x0000f7e2();
  flag_b_11 = (undefined1 *)0xfff1 < &local_word_e;
  p_char_buf_6 = (code *)swi(0x3f);
  (*p_char_buf_6)();
  idx_val_10 = ((saved_bp + 1) - reg_cx) - (uint)flag_b_11;
  p_byte_buf_1 = (byte *)(idx_val_10 + saved_si);
  *p_byte_buf_1 = *p_byte_buf_1 << 1 | (char)*p_byte_buf_1 < '\0';
  if (*(int *)(idx_val_10 + -0x30) < 1) {
    if (*(int *)(idx_val_10 + -0x30) == 0) {
      *(undefined2 *)0xcaa = 0;
      *(undefined2 *)0xd9be = *(undefined2 *)(idx_val_10 + -0x3a);
      *(undefined2 *)0xd9c0 = *(undefined2 *)(idx_val_10 + -0x38);
      word_val_7 = uRam000217c8;
      *(undefined2 *)0x18e = uRam000217ca;
      *(undefined2 *)0x18c = word_val_7;
      *(undefined2 *)0xd9c2 = 0x8000;
      *(undefined2 *)0xd9c4 = 0x8000;
      *(undefined2 *)0xd9c6 = 0x8000;
      *(undefined2 *)0xd9c8 = 0x8000;
      local_word_2 = 0xb98b;
      wp_redraw_route_legs_and_selection();
      *(undefined2 *)0xd9ba = *(undefined2 *)(idx_val_10 + -0x3a);
      *(undefined2 *)0xd9bc = *(undefined2 *)(idx_val_10 + -0x38);
      local_word_2 = 0xb99d;
      func_0x0000229a();
      return;
    }
    if (0xe < *(int *)(*(int *)0xbc06 * 2 + -0x262e)) {
      return;
    }
    if (*(int *)(idx_val_10 + -0x3a) < *(int *)0xd92) {
      return;
    }
    if (*(int *)0xd96 < *(int *)(idx_val_10 + -0x3a)) {
      return;
    }
    if (*(int *)(idx_val_10 + -0x38) < *(int *)0xd94) {
      return;
    }
    if (*(int *)0xd98 < *(int *)(idx_val_10 + -0x38)) {
      return;
    }
    idx_val_8 = *(int *)0xd84;
    idx_val_3 = *(int *)0xd8c;
    idx_val_2 = *(int *)0xd8c;
    idx_val_4 = *(int *)(idx_val_10 + -0x3a);
    idx_val_5 = *(int *)0xd80;
    *(int *)(idx_val_10 + -2) = idx_val_2 / 2;
    *(int *)(idx_val_10 + -0x34) = (idx_val_8 * idx_val_3 + idx_val_2 / 2 + (idx_val_4 - idx_val_5)) / *(int *)0xd8c;
    *(int *)(idx_val_10 + -0x32) =
         (*(int *)0xd86 * *(int *)0xd8c +
         *(int *)(idx_val_10 + -2) + (*(int *)(idx_val_10 + -0x38) - *(int *)0xd82)) / *(int *)0xd8c;
    if (*(int *)(idx_val_10 + -0x30) < 0) {
      *(int *)0xbc08 = *(int *)(*(int *)0xbc06 * 2 + -0x262e) + -1;
    }
    if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c) == 5) {
      local_word_2 = 0xba61;
      wp_invalidate_route_waypoint_markers();
      local_word_2 = 0xba66;
      wp_invalidate_coord_label_region();
      word_val_13 = *(int *)0xbc06 < 0;
      *(undefined2 *)(*(int *)0xbc06 * 2 + -0x260c) = 0;
      p_char_buf_6 = (code *)swi(0x3f);
      (*p_char_buf_6)();
      p_char_buf_6 = (code *)swi(0x3f);
      (*p_char_buf_6)();
      if (!(bool)word_val_13) goto LAB_c000_ba93;
    }
    local_word_2 = 0;
    local_word_4 = *(undefined2 *)(idx_val_10 + -0x32);
    local_word_6 = *(undefined2 *)(idx_val_10 + -0x34);
LAB_c000_ba93:
    p_char_buf_6 = (code *)swi(0x3f);
    (*p_char_buf_6)();
    if (*(int *)0xbc08 < 1) {
      p_char_buf_6 = (code *)swi(0x3f);
      (*p_char_buf_6)();
    }
    else if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c) == 5) {
      wp_invalidate_route_waypoint_markers();
      wp_invalidate_coord_label_region();
      *(undefined2 *)(*(int *)0xbc06 * 2 + -0x260c) = 0;
      *(int *)0xbc08 = *(int *)0xbc08 + -1;
      p_char_buf_6 = (code *)swi(0x3f);
      (*p_char_buf_6)();
      *(int *)0xbc08 = *(int *)0xbc08 + 1;
      p_char_buf_6 = (code *)swi(0x3f);
      (*p_char_buf_6)();
    }
    else {
      p_char_buf_6 = (code *)swi(0x3f);
      (*p_char_buf_6)();
    }
    *(undefined2 *)0xd9c2 = 0x8000;
    *(undefined2 *)0xd9c4 = 0x8000;
    *(undefined2 *)0xd9c6 = 0x8000;
    *(undefined2 *)0xd9c8 = 0x8000;
    *(undefined2 *)0xcaa = 0;
    wp_redraw_route_legs_and_selection();
    *(undefined2 *)0xd9be = *(undefined2 *)(idx_val_10 + -0x3a);
    *(undefined2 *)0xd9c0 = *(undefined2 *)(idx_val_10 + -0x38);
    word_val_7 = uRam000217c8;
    *(undefined2 *)0x18e = uRam000217ca;
    *(undefined2 *)0x18c = word_val_7;
    *(undefined2 *)0xd9ba = 0x8000;
    *(undefined2 *)0xd9bc = 0x8000;
    return;
  }
  if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c) == 5) {
    local_word_2 = 0xb8bf;
    wp_invalidate_route_waypoint_markers();
    local_word_2 = 0xb8c4;
    wp_invalidate_coord_label_region();
    word_val_12 = *(int *)0xbc06 < 0;
    idx_val_8 = *(int *)0xbc06 * 2;
    *(undefined2 *)(idx_val_8 + -0x260c) = 0;
    p_char_buf_6 = (code *)swi(0x3f);
    (*p_char_buf_6)();
    byte_code_9 = (char)((uint)idx_val_8 >> 8);
    p_char_buf_6 = (code *)swi(0x3f);
    word_val_13 = (*p_char_buf_6)();
    if (!(bool)word_val_12) {
      *saved_di = word_val_13;
      *(char *)(idx_val_10 + 0x2170) = *(char *)(idx_val_10 + 0x2170) + byte_code_9;
      goto code_r0x000cb8fd;
    }
  }
  *(undefined2 *)0xd9be = *(undefined2 *)(idx_val_10 + -0x3a);
  *(undefined2 *)0xd9c0 = *(undefined2 *)(idx_val_10 + -0x38);
  *(undefined2 *)0xcaa = 0;
  saved_si = 0x2170;
code_r0x000cb8fd:
  word_val_7 = uRam000217c8;
  *(undefined2 *)0x18e = *(undefined2 *)0xca;
  *(undefined2 *)0x18c = word_val_7;
  *(undefined2 *)0xd9c2 = 0x8000;
  *(undefined2 *)0xd9c4 = 0x8000;
  *(undefined2 *)0xd9c6 = 0x8000;
  *(undefined2 *)0xd9c8 = 0x8000;
  local_word_2 = 0xb92d;
  wp_redraw_route_legs_and_selection();
  *(undefined2 *)0xd9ba = *(undefined2 *)(idx_val_10 + -0x3a);
  *(undefined2 *)0xd9bc = *(undefined2 *)(idx_val_10 + -0x38);
  local_word_2 = 0xb93f;
  func_0x0000229a();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Invalidate screen region of active waypoint coordinate readout label (near at c000:c1b7)
 *
 * Formats and invalidates waypoint coordinate text label region in profile dialog panel.
 *
 * @param void
 * @return void
 */

void wp_invalidate_coord_label_region(void)

{
  undefined2 saved_ds;
  
  if ((0 < *(int *)(*(int *)0xbc06 * 2 + -0x262e)) && (*(int *)(*(int *)0xbc06 * 2 + -0x260c) != 0))
  {
    func_0x000073f1();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Invalidate screen bounding boxes for all active route waypoint icons (near at c000:c24a)
 *
 * Iterates over waypoints between g_wp_route_start_idx and g_wp_route_end_idx, invalidating 24x24 pixel regions.
 *
 * @param void
 * @return void
 */

void wp_invalidate_route_waypoint_markers(void)

{
  int idx_val_1;
  int idx_val_2;
  int idx_val_3;
  undefined2 caller_cs;
  undefined2 word_val_4;
  undefined2 saved_ds;
  undefined2 local_word_4;
  
  for (idx_val_3 = *(int *)0xda04; idx_val_3 < *(int *)0xda06; idx_val_3 = idx_val_3 + 1) {
    word_val_4 = caller_cs;
    for (local_word_4 = 0; local_word_4 < *(int *)(idx_val_3 * 2 + -0x262e); local_word_4 = local_word_4 + 1) {
      idx_val_2 = idx_val_3 * 0x7c0 + -0x4218 + local_word_4 * 0x7c;
      idx_val_1 = *(int *)(idx_val_2 + 0x2e);
      idx_val_2 = *(int *)(idx_val_2 + 0x32);
      func_0x000073f1(word_val_4,idx_val_1 + -0xc,idx_val_2 + -0xc,idx_val_1 + 0xc,idx_val_2 + 0xc,0);
      word_val_4 = 0x718;
    }
    idx_val_1 = *(int *)(idx_val_3 * 2 + -0x262e);
    caller_cs = word_val_4;
    if ((0 < idx_val_1) && (*(int *)(idx_val_3 * 2 + -0x260c) != 0)) {
      idx_val_2 = *(int *)(idx_val_3 * 0x7c0 + (idx_val_1 + -1) * 0x7c + -0x4208) * 0x74;
      idx_val_1 = *(int *)(idx_val_2 + 0x2a);
      idx_val_2 = *(int *)(idx_val_2 + 0x2e);
      caller_cs = 0x718;
      func_0x000073f1(word_val_4,idx_val_1 + -0xc,idx_val_2 + -0xc,idx_val_1 + 0xc,idx_val_2 + 0xc,0);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw route connecting line segments and highlight selected waypoint (near at c000:c34f)
 *
 * Redraws connecting flightpath segments and highlights selected waypoint icon with reticle.
 *
 * @param void
 * @return void
 */

void wp_redraw_route_legs_and_selection(void)

{
  int idx_val_1;
  bool flag_b_2;
  int idx_val_3;
  int *p_int_buf_4;
  int idx_val_5;
  undefined2 caller_cs;
  undefined2 saved_ds;
  int local_int_18;
  int local_int_16;
  int local_int_a;
  int local_int_8;
  
  flag_b_2 = false;
  for (local_int_8 = *(int *)0xda04; local_int_8 < *(int *)0xda06; local_int_8 = local_int_8 + 1) {
    for (local_int_a = 0; local_int_a < *(int *)(local_int_8 * 2 + -0x262e); local_int_a = local_int_a + 1) {
      idx_val_3 = local_int_8 * 0x7c0 + -0x4218 + local_int_a * 0x7c;
      idx_val_5 = *(int *)(idx_val_3 + 0x2e);
      idx_val_3 = *(int *)(idx_val_3 + 0x32);
      if (local_int_a == *(int *)0xbc08) {
        func_0x000073f1(caller_cs,idx_val_5 + -0xc,idx_val_3 + -0xc,idx_val_5 + 0xc,idx_val_3 + 0xc,0);
      }
      else {
        func_0x000073f1(caller_cs,idx_val_5 + -0xc,idx_val_3 + -0xc,idx_val_5 + 0xc,idx_val_3 + 0xc,0);
      }
      if (flag_b_2) {
        func_0x000073f1(0x718,idx_val_5,idx_val_3,local_int_18,local_int_16,0);
      }
      flag_b_2 = true;
      p_int_buf_4 = (int *)(local_int_8 * 0x7c0 + -0x4218 + local_int_a * 0x7c);
      idx_val_1 = p_int_buf_4[0x23];
      func_0x000073f1(0x718,p_int_buf_4[0x1f] - idx_val_1,p_int_buf_4[0x21] - idx_val_1,p_int_buf_4[0x1f] + idx_val_1,
                      p_int_buf_4[0x21] + idx_val_1,0);
      local_int_18 = p_int_buf_4[0x1b];
      local_int_16 = p_int_buf_4[0x1d];
      func_0x000073f1(0x718,idx_val_5,idx_val_3,local_int_18,local_int_16,0);
      if (*p_int_buf_4 == 4) {
        func_0x000073f1(0x718,0,0,0x27f,0x1df,0);
      }
      caller_cs = 0x718;
    }
    idx_val_5 = *(int *)(local_int_8 * 2 + -0x262e);
    if ((0 < idx_val_5) && (*(int *)(local_int_8 * 2 + -0x260c) != 0)) {
      idx_val_5 = *(int *)(local_int_8 * 0x7c0 + (idx_val_5 + -1) * 0x7c + -0x4208);
      idx_val_1 = idx_val_5 * 0x74;
      idx_val_3 = *(int *)(idx_val_1 + 0x2a);
      idx_val_1 = *(int *)(idx_val_1 + 0x2e);
      func_0x000073f1(caller_cs,idx_val_3 + -0xc,idx_val_1 + -0xc,idx_val_3 + 0xc,idx_val_1 + 0xc,0);
      if (flag_b_2) {
        func_0x000073f1(0x718,idx_val_3,idx_val_1,local_int_18,local_int_16,0);
      }
      idx_val_5 = local_int_8 * 0x7c0 + -0x4218 + idx_val_5 * 0x7c;
      local_int_18 = *(int *)(idx_val_5 + 0x36);
      local_int_16 = *(int *)(idx_val_5 + 0x3a);
      caller_cs = 0x718;
      func_0x000073f1(0x718,idx_val_3,idx_val_1,local_int_18,local_int_16,0);
    }
  }
  return;
}



// -------------------------------------------------------------
