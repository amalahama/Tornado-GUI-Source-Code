// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: mission_save_load.c
// Total Functions: 70
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

/**
 * @brief Handle menu command event to trigger campaign mission save
 *
 * Evaluates UI command event code and dispatches modal campaign save workflow.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure (command code and sub-id)
 *
 * Address: 8000:acd0 (far)
 */
// Function: mission_save_on_menu_command (mission_saver_acd0 at 8000:acd0)

/* WARNING: Control flow encountered bad instruction data */

void mission_save_on_menu_command(undefined2 caller_cs,int *p_ui_event)

{
  code *p_fn_save_exec;
  
  if ((*p_ui_event == 2) && (((int *)p_ui_event)[3] == 1)) {
    p_fn_save_exec = (code *)swi(0x3f);
    (*p_fn_save_exec)();
    p_fn_save_exec = (code *)swi(0x3f);
    (*p_fn_save_exec)();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle menu command event to trigger campaign mission save (near)
 *
 * Evaluates UI command event code and dispatches modal campaign save workflow.
 *
 * Near-callable entry point for mission_save_on_menu_command.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure (command code and sub-id)
 *
 * Address: 8000:acd1 (near)
 */
// Function: mission_save_on_menu_command_near (mission_saver_acd1 at 8000:acd1)

/* WARNING: Control flow encountered bad instruction data */

void mission_save_on_menu_command_near(undefined2 caller_cs,int *p_ui_event)

{
  code *p_fn_save_exec;
  
  if ((*p_ui_event == 2) && (((int *)p_ui_event)[3] == 1)) {
    p_fn_save_exec = (code *)swi(0x3f);
    (*p_fn_save_exec)();
    p_fn_save_exec = (code *)swi(0x3f);
    (*p_fn_save_exec)();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



// -------------------------------------------------------------

// Failed to decompile function: VSEG_29_far_0286 at 8000:af56

// Failed to decompile function: VSEG_29_near_0287 at 8000:af57

// -------------------------------------------------------------

/**
 * @brief Dispatch campaign subsystem save operations and reset sequence offsets
 *
 * Resets subsystem serialization offsets and executes sequential save phases based on mode selector.
 *
 * @param caller_cs Caller code segment
 * @param subsystem_idx Campaign subsystem category index (0=airfields, 1=squadrons, 2=ground, 3=waypoints, etc.)
 *
 * Address: 8000:c9ca (far)
 */
// Function: mission_save_dispatch_subsystem (mission_saver_c9ca at 8000:c9ca)

void mission_save_dispatch_subsystem(undefined2 caller_cs,int subsystem_idx)

{
  undefined2 saved_ds;
  
  if ((subsystem_idx == 0) || (subsystem_idx == 6)) {
    g_save_seq_offset_ground_units = 0;
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
  }
  if ((subsystem_idx == 1) || (subsystem_idx == 5)) {
    g_save_seq_offset_resources = 0;
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
  }
  if (subsystem_idx == 2) {
    g_save_seq_offset_squadrons = 0;
    g_save_seq_offset_airfields = 0;
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
  }
  else if (subsystem_idx == 4) {
    g_save_seq_offset_squadrons = 0;
    g_save_seq_offset_airfields = 0;
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
  }
  else if (subsystem_idx == 3) {
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
  }
  else {
    mission_save_serialize_campaign_core();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Dispatch campaign subsystem save operations and reset sequence offsets (near)
 *
 * Resets subsystem serialization offsets and executes sequential save phases based on mode selector.
 *
 * Near-callable entry point for mission_save_dispatch_subsystem.
 *
 * @param caller_cs Caller code segment
 * @param subsystem_idx Campaign subsystem category index (0=airfields, 1=squadrons, 2=ground, 3=waypoints, etc.)
 *
 * Address: 8000:c9cb (near)
 */
// Function: mission_save_dispatch_subsystem_near (mission_saver_c9cb at 8000:c9cb)

void mission_save_dispatch_subsystem_near(undefined2 caller_cs,int subsystem_idx)

{
  undefined2 saved_ds;
  
  if ((subsystem_idx == 0) || (subsystem_idx == 6)) {
    g_save_seq_offset_ground_units = 0;
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
  }
  if ((subsystem_idx == 1) || (subsystem_idx == 5)) {
    g_save_seq_offset_resources = 0;
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
  }
  if (subsystem_idx == 2) {
    g_save_seq_offset_squadrons = 0;
    g_save_seq_offset_airfields = 0;
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
  }
  else if (subsystem_idx == 4) {
    g_save_seq_offset_squadrons = 0;
    g_save_seq_offset_airfields = 0;
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
  }
  else if (subsystem_idx == 3) {
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
    mission_save_serialize_campaign_core();
  }
  else {
    mission_save_serialize_campaign_core();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Serialize campaign state, units, airfields, waypoints, and resources to file
 *
 * Core serializer that iterates through active units, structures, munitions, and waypoints to construct save records.
 *
 * @param caller_cs Caller code segment
 * @param save_mode_flags Operational flags controlling full save vs. incremental checkpoint
 * @param squadron_idx Index of primary active squadron context
 * @param flight_idx Index of primary active flight context
 *
 * @return byte * (Pointer to next available output buffer position)
 *
 * Address: 8000:cae8 (far)
 */
// Function: mission_save_serialize_campaign_core (mission_saver_cae8 at 8000:cae8)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x000846a4) overlaps instruction at (ram,0x000846a3)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0008d632) */
/* WARNING: Removing unreachable block (ram,0x0008d639) */
/* WARNING: Removing unreachable block (ram,0x00088e69) */
/* WARNING: Removing unreachable block (ram,0x0008d122) */
/* WARNING: Removing unreachable block (ram,0x00089621) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

byte * mission_save_serialize_campaign_core(undefined2 caller_cs,int save_mode_flags,undefined2 squadron_idx,undefined2 flight_idx)

{
  int *p_int_rec;
  code *p_fn_callback;
  byte *p_byte_buf;
  byte byte_temp;
  char char_temp;
  byte byte_flag;
  undefined2 uint_flag;
  byte *p_block_ptr;
  undefined1 packed_bytes_9 [2];
  byte *p_dst_byte;
  char char_val1;
  undefined2 seg_temp1;
  undefined2 seg_temp2;
  int loop_idx1;
  int loop_idx2;
  undefined2 u_val16;
  char char_val18;
  undefined1 ret_dh;
  undefined2 u_val17;
  undefined2 u_val19;
  undefined2 u_val20;
  undefined2 u_val21;
  char char_val25;
  uint u_val22;
  undefined2 *p_uint_rec;
  char *p_char_buf;
  undefined2 *p_ushort_rec;
  undefined1 *p_ubyte_rec1;
  undefined1 *p_ubyte_rec2;
  int *p_slot_data;
  int saved_bp;
  int *p_campaign_entry;
  byte *saved_si;
  byte *saved_di;
  int saved_ss;
  undefined2 saved_ds;
  undefined1 u_val31;
  bool b_flag32;
  byte flags_af;
  undefined1 u_val33;
  undefined4 u_val34;
  undefined4 u_val35;
  long long_metric2;
  undefined2 arg_stack_10;
  int stack_offset_496;
  undefined2 stack_u41e;
  int stack_offset_fc;
  int stack_offset_fa;
  int stack_offset_f8;
  undefined2 stack_uf6;
  int stack_offset_f4;
  undefined2 stack_uf2;
  undefined2 stack_uf0;
  undefined1 *p_stack_buffer;
  undefined2 stack_uec;
  undefined2 stack_uea;
  undefined2 stack_ue8;
  undefined2 stack_ue6;
  undefined2 stack_ue4;
  undefined2 stack_ue2;
  undefined2 stack_ue0;
  undefined2 stack_ude;
  undefined2 stack_udc;
  undefined4 stack_uda;
  undefined4 stack_ud6;
  undefined2 stack_ud2;
  undefined1 stack_ube;
  undefined1 stack_ubd;
  undefined1 stack_ubc;
  undefined1 stack_ubb;
  undefined1 stack_ub8;
  undefined1 stack_ub7;
  undefined1 stack_scratch_b2 [2];
  undefined2 stack_ub0;
  int stack_offset_aa;
  undefined2 stack_ua4;
  undefined2 stack_ua0;
  int stack_offset_8a;
  int stack_offset_88;
  int stack_offset_86;
  uint stack_u84;
  int stack_offset_7c;
  int stack_offset_74;
  int stack_offset_46;
  undefined2 stack_u42;
  undefined2 stack_u36;
  undefined2 stack_u34;
  byte *arg_stack_fa;
  undefined2 stack_u4;
  
  packed_bytes_9 = (undefined1  [2])CONCAT11(stack_scratch_b2[1],stack_scratch_b2[0]);
  p_campaign_entry = (int *)(saved_bp + 1);
  p_uint_rec = (undefined2 *)&stack0xfffe;
  p_ubyte_rec2 = &stack0xfffe;
  stack_ub0._0_1_ = SUB21(saved_di,0);
  stack_ub0._1_1_ = (undefined1)((uint)saved_di >> 8);
  stack_ua0 = 0;
  if (save_mode_flags == 3) {
    *(undefined2 *)0x8da4 = 0;
    for (stack_u84 = 0; (int)stack_u84 < 10; stack_u84 = stack_u84 + 1) {
      if (*(int *)(stack_u84 * 0xe + 0x36) != 0) {
        packed_bytes_9 = (undefined1  [2])(stack_u84 * 8);
        stack_scratch_b2[0] = SUB21(packed_bytes_9,0);
        stack_scratch_b2[1] = (undefined1)((uint)packed_bytes_9 >> 8);
        if (0 < *(int *)((int)packed_bytes_9 + 0xf0)) {
          *(undefined2 *)0x8da4 = 1;
        }
      }
    }
    if (g_save_seq_offset_airfields != 0) {
      stack_ua0 = 0xffff;
    }
  }
  if ((save_mode_flags == 0) || (save_mode_flags == 6)) {
    for (stack_u84 = 0; (int)stack_u84 < 10; stack_u84 = stack_u84 + 1) {
      if (*(int *)(stack_u84 * 0xe + 0x30 + save_mode_flags * 2) != 0) {
        packed_bytes_9 = (undefined1  [2])(stack_u84 * 8);
        stack_scratch_b2[0] = SUB21(packed_bytes_9,0);
        stack_scratch_b2[1] = (undefined1)((uint)packed_bytes_9 >> 8);
        if (0 < *(int *)(save_mode_flags * 0x50 + (int)packed_bytes_9)) {
          g_save_seq_offset_ground_units = 1;
        }
      }
    }
    for (stack_u84 = 0; (int)stack_u84 < 10; stack_u84 = stack_u84 + 1) {
      if (*(int *)(stack_u84 * 0xe + 0x30 + (6 - save_mode_flags) * 2) != 0) {
        packed_bytes_9 = (undefined1  [2])(stack_u84 * 8);
        stack_scratch_b2[0] = SUB21(packed_bytes_9,0);
        stack_scratch_b2[1] = (undefined1)((uint)packed_bytes_9 >> 8);
        if (0 < *(int *)((6 - save_mode_flags) * 0x50 + (int)packed_bytes_9)) {
          g_save_seq_offset_ground_units = 1;
        }
      }
    }
  }
  if ((save_mode_flags == 1) || (save_mode_flags == 5)) {
    for (stack_u84 = 0; (int)stack_u84 < 10; stack_u84 = stack_u84 + 1) {
      if (*(int *)(stack_u84 * 0xe + 0x30 + save_mode_flags * 2) == 2) {
        if (0 < *(int *)(save_mode_flags * 0x50 + stack_u84 * 8)) {
          g_save_seq_offset_resources = 1;
        }
        if (0 < *(int *)(save_mode_flags * 0x50 + stack_u84 * 8 + 2)) {
          g_save_seq_offset_resources = 1;
        }
      }
      packed_bytes_9 = (undefined1  [2])(save_mode_flags * 2);
      stack_scratch_b2[0] = SUB21(packed_bytes_9,0);
      stack_scratch_b2[1] = (undefined1)((uint)packed_bytes_9 >> 8);
      if ((*(int *)(stack_u84 * 0xe + 0x30 + (int)packed_bytes_9) == 3) &&
         (0 < *(int *)(save_mode_flags * 0x50 + stack_u84 * 8 + 4))) {
        g_save_seq_offset_resources = 1;
      }
    }
    for (stack_u84 = 0; (int)stack_u84 < 10; stack_u84 = stack_u84 + 1) {
      if (*(int *)(stack_u84 * 0xe + 0x30 + (6 - save_mode_flags) * 2) == 2) {
        if (0 < *(int *)((6 - save_mode_flags) * 0x50 + stack_u84 * 8)) {
          g_save_seq_offset_resources = 1;
        }
        if (0 < *(int *)((6 - save_mode_flags) * 0x50 + stack_u84 * 8 + 2)) {
          g_save_seq_offset_resources = 1;
        }
      }
      packed_bytes_9 = (undefined1  [2])((6 - save_mode_flags) * 2);
      stack_scratch_b2[0] = SUB21(packed_bytes_9,0);
      stack_scratch_b2[1] = (undefined1)((uint)packed_bytes_9 >> 8);
      if ((*(int *)(stack_u84 * 0xe + 0x30 + (int)packed_bytes_9) == 3) &&
         (0 < *(int *)((6 - save_mode_flags) * 0x50 + stack_u84 * 8 + 4))) {
        g_save_seq_offset_resources = 1;
      }
    }
    if (iRam00021534 < iRam00021526 + iRam000215d2) {
      g_save_seq_offset_resources = 1;
    }
    if (iRam0002153c < iRam0002152e + iRam000215d2) {
      g_save_seq_offset_resources = 1;
    }
  }
  stack_ub0 = saved_di;
  if ((save_mode_flags == 2) || (save_mode_flags == 4)) {
    stack_offset_aa = 0;
    for (stack_u84 = 0; (int)stack_u84 < 10; stack_u84 = stack_u84 + 1) {
      p_byte_buf = (byte *)((ulong)stack_u84 * 0xe);
      p_dst_byte = (byte *)p_byte_buf;
      u_val22 = *(int *)(p_dst_byte + save_mode_flags * 2 + 0x30) - 1;
      if (u_val22 < 6) {
        loop_idx2 = u_val22 * 2;
        switch(u_val22) {
        case 0:
          return arg_stack_fa;
        case 1:
          if ((int)u_val22 < 0 || loop_idx2 == 0) {
            if (save_mode_flags * 2 != 1) {
              u_val17 = 0;
              *(undefined2 *)0x77f4 = 0;
              *(undefined2 *)0x77f2 = 0;
              *(undefined2 *)0xd7d4 = 0;
code_r0x00087ab1:
              *(undefined2 *)0xd7d2 = u_val17;
              p_fn_callback = (code *)swi(0x3f);
              stack_scratch_b2 = packed_bytes_9;
              (*p_fn_callback)();
              if ((cRam00034af0 == '\0') && (cRam00034aee == '\0')) {
                if ((cRam00034af4 == '\0') && (cRam00034aea == '\0')) {
                  uRam000342d4 = 0x11;
                  stack_ub0._0_1_ = 0x11;
                  stack_ub0._1_1_ = 0;
                  stack_scratch_b2[0] = 0;
                  stack_scratch_b2[1] = 0x80;
                  p_dst_byte = (byte *)func_0x0000f1b2();
                }
                else {
                  uRam000342d4 = 0xc;
                  stack_ub0._0_1_ = 0xc;
                  stack_ub0._1_1_ = 0;
                  stack_scratch_b2[0] = 0;
                  stack_scratch_b2[1] = 0x80;
                  p_dst_byte = (byte *)func_0x0000f1b2();
                }
              }
              else {
                uRam000342d4 = 0xd;
                stack_ub0._0_1_ = 0xd;
                stack_ub0._1_1_ = 0;
                stack_scratch_b2[0] = 0;
                stack_scratch_b2[1] = 0x80;
                p_dst_byte = (byte *)func_0x0000f1b2();
              }
              return p_dst_byte;
            }
            byte_temp = (byte)p_byte_buf + 0x31;
            p_dst_byte = (byte *)CONCAT11((char)((ulong)p_byte_buf >> 8),byte_temp);
            byte_flag = saved_di[loop_idx2 + 0x1689];
            saved_di[loop_idx2 + 0x1689] =
                 (byte)(CONCAT11(0xce < (byte)p_byte_buf,byte_flag) >> 2) | byte_flag << 7;
            b_flag32 = (byte_flag & 2) == 0;
            if (b_flag32 && byte_temp != 0) {
              stack_scratch_b2[0] = 0;
              stack_scratch_b2[1] = 0x80;
              p_dst_byte = (byte *)payload_adv_7b4c();
            }
            else if (!b_flag32 || byte_temp == 0) {
              u_val17 = CONCAT11(byte_temp / 0xd7,byte_temp % 0xd7);
              packed_bytes_9 = (undefined1  [2])saved_ss;
              goto code_r0x00087ab1;
            }
          }
          return p_dst_byte;
        case 2:
          if (0 < *(int *)(saved_di + loop_idx2 + 6)) {
            stack_offset_aa = stack_offset_aa + 1;
            g_save_seq_offset_squadrons = 1;
          }
          break;
        case 3:
          b_flag32 = (undefined1 *)0xfffb < &stack_ub0;
          goto code_r0x00088316;
        case 4:
          if (saved_di == p_dst_byte) {
            stack_scratch_b2[0] = 0;
            stack_scratch_b2[1] = 0x80;
            p_dst_byte = (byte *)modem_carrier_2d9a();
          }
          return p_dst_byte;
        case 5:
          p_stack_buffer = stack_scratch_b2;
          p_ushort_rec = (undefined2 *)stack_scratch_b2;
          stack_scratch_b2[0] = (byte)&stack0xfffe;
          stack_scratch_b2[1] = (undefined1)((uint)&stack0xfffe >> 8);
          char_temp = '\x1d';
          do {
            p_uint_rec = p_uint_rec + -1;
            p_ushort_rec = p_ushort_rec + -1;
            *p_ushort_rec = *p_uint_rec;
            char_temp = char_temp + -1;
          } while ('\0' < char_temp);
          stack_ub0._0_1_ = (undefined1)stack_ua0;
          stack_ub0._1_1_ = (undefined1)((uint)stack_ua0 >> 8);
          stack_scratch_b2[0] = (byte)stack_ua4;
          stack_scratch_b2[1] = (undefined1)((uint)stack_ua4 >> 8);
          p_dst_byte = (byte *)func_0x00014b08();
          return p_dst_byte;
        }
      }
    }
    if (1 < stack_offset_aa) {
      g_save_seq_offset_airfields = 1;
    }
  }
  stack_u84 = 0;
  while( true ) {
    stack_ub8 = SUB21(saved_si,0);
    stack_ub7 = (undefined1)((uint)saved_si >> 8);
    stack_scratch_b2[0] = (byte)save_mode_flags;
    u_val31 = stack_scratch_b2[0];
    stack_scratch_b2[1] = (undefined1)((uint)save_mode_flags >> 8);
    u_val33 = stack_scratch_b2[1];
    stack_scratch_b2 = (undefined1  [2])saved_ds;
    if (9 < (int)stack_u84) break;
    loop_idx2 = save_mode_flags * 2;
    p_dst_byte = (byte *)(stack_u84 * 0xe);
    u_val22 = *(uint *)(p_dst_byte + loop_idx2 + 0x30);
    if (u_val22 < 9) {
      p_uint_rec = (undefined2 *)(u_val22 * 2);
      byte_flag = (byte)p_dst_byte;
      switch(u_val22) {
      case 0:
        *saved_di = *saved_di & byte_flag + (9 < (byte_flag & 0xf) | flags_af) * -6 & 0xf;
        *(undefined2 *)(stack_offset_fa + 0x230 + stack_offset_f8 + stack_offset_fc) = 0xffff;
        stack_ub0._0_1_ = 0x1f;
        stack_ub0._1_1_ = 0xba;
        stack_scratch_b2 = packed_bytes_9;
        mission_save_calc_block_sizes();
        stack_ub0._0_1_ = 0;
        stack_ub0._1_1_ = 0x80;
        stack_scratch_b2[0] = 0x27;
        stack_scratch_b2[1] = 0xba;
        mission_save_dispatch_subsystem();
        stack_ub0._0_1_ = 0;
        stack_ub0._1_1_ = 0x80;
        stack_scratch_b2[0] = 0x35;
        stack_scratch_b2[1] = 0xba;
        mission_save_dispatch_subsystem();
        packed_bytes_9 = (undefined1  [2])CONCAT11(stack_scratch_b2[1],stack_scratch_b2[0]);
        goto LAB_8000_c9a5;
      case 1:
        stack_scratch_b2[0] = byte_flag | 0x31;
        byte_flag = ((byte *)((int)p_uint_rec + (int)saved_si))[-0x50];
        ((byte *)((int)p_uint_rec + (int)saved_si))[-0x50] = byte_flag << 2 | byte_flag >> 7;
        stack_scratch_b2[1] = (undefined1)((uint)p_dst_byte >> 8);
        func_0x0000f7e2();
        p_dst_byte = (byte *)0x2122;
        iRam00021244 = iRam00021244 + 1;
        break;
      case 2:
        *p_uint_rec = p_dst_byte;
        stack_scratch_b2[0] = 0;
        stack_scratch_b2[1] = 0x80;
        mission_save_calc_block_sizes();
        stack_scratch_b2[0] = u_val31;
        stack_scratch_b2[1] = u_val33;
        mission_save_dispatch_subsystem();
        stack_scratch_b2 = (undefined1  [2])(6 - save_mode_flags);
        mission_save_dispatch_subsystem();
        packed_bytes_9 = stack_scratch_b2;
        goto LAB_8000_c9a5;
      case 3:
        stack_scratch_b2[0] = 0;
        stack_scratch_b2[1] = 0x80;
        func_0x0001358d();
        stack_scratch_b2[0] = 0;
        stack_scratch_b2[1] = 0;
        func_0x0000f7e2();
        stack_scratch_b2[0] = 0;
        stack_scratch_b2[1] = 0;
        func_0x0000f7e2();
        uRam000342d4 = 0xd;
        stack_scratch_b2[0] = 0xd;
        stack_scratch_b2[1] = 0;
        func_0x0000f1b2();
        uRam00034aec = 0;
        stack_scratch_b2[0] = 1;
        stack_scratch_b2[1] = 0x24;
        func_0x000073f1();
        while( true ) {
          stack_scratch_b2[0] = 1;
          stack_scratch_b2[1] = 0;
          loop_idx2 = func_0x000084bc();
          if (loop_idx2 == 0) break;
          stack_scratch_b2[0] = 0x18;
          stack_scratch_b2[1] = 7;
          func_0x00002938();
        }
        stack_scratch_b2[0] = 0x18;
        stack_scratch_b2[1] = 7;
        func_0x0000b247();
        stack_scratch_b2[0] = 0;
        stack_scratch_b2[1] = 0;
        func_0x0000f7e2();
        stack_scratch_b2[0] = 0;
        stack_scratch_b2[1] = 0;
        p_dst_byte = (byte *)func_0x0000f7e2();
        return p_dst_byte;
      case 4:
        goto code_r0x0008f5ae;
      case 5:
        LOCK();
        byte_flag = *saved_si;
        *saved_si = (byte)((uint)p_uint_rec >> 8);
        UNLOCK();
        p_int_rec = (int *)(CONCAT11(byte_flag,(char)p_uint_rec) + 0x34b3);
        *p_int_rec = *p_int_rec + 1;
        *(byte **)(p_dst_byte + loop_idx2 + 0x2381) = saved_si;
        *(undefined2 *)(CONCAT11(stack_ubb,stack_ubc) + 0x2381 + loop_idx2) = 0xffff;
        stack_scratch_b2[0] = 0;
        stack_scratch_b2[1] = 0x80;
        mission_save_calc_block_sizes();
        stack_scratch_b2[0] = u_val31;
        stack_scratch_b2[1] = u_val33;
        mission_save_dispatch_subsystem();
        stack_scratch_b2[0] = stack_ube;
        stack_scratch_b2[1] = stack_ubd;
        mission_save_dispatch_subsystem();
        packed_bytes_9 = (undefined1  [2])CONCAT11(stack_scratch_b2[1],stack_scratch_b2[0]);
        goto LAB_8000_c9a5;
      case 6:
        u_val17 = 0x2154;
        p_block_ptr = (byte *)0x0;
        if (p_dst_byte == (byte *)0x3576) {
code_r0x00088e67:
          u_val22 = (uint)p_block_ptr ^ 0x35b9;
        }
        else {
          u_val17 = 0x2155;
          if (p_dst_byte != (byte *)0x34) {
            u_val17 = 0x2157;
            if (p_dst_byte == (byte *)0x0) {
              u_val22 = 0x35b9;
              goto code_r0x00088e83;
            }
            u_val17 = 0x2160;
            p_block_ptr = p_dst_byte;
            goto code_r0x00088e67;
          }
          u_val22 = 0x3636;
        }
        u_val22 = u_val22 ^ 0x38f;
code_r0x00088e83:
        out(*(undefined2 *)saved_si,
            CONCAT11((char)((uint)u_val17 >> 8) + *(char *)0x3602 + *(char *)0x3602 + *(char *)0x3636
                     + *(char *)0x3602 + *(char *)0x3636 + *(char *)0x3602 + *(char *)0x3636 +
                     *(char *)0x3602 + *(char *)0x3636 + *(char *)0x3636 + *(char *)0x3602,
                     (char)u_val17));
        stack_scratch_b2[1] = 0x35;
        stack_ub0._0_1_ = 0xb9;
        stack_scratch_b2[0] = 0xb9;
        *(uint *)(&stack0x0001 + (int)saved_di) =
             *(uint *)(&stack0x0001 + (int)saved_di) &
             (uint)(byte)((char)(u_val22 ^ 0x3636) + (char)((u_val22 ^ 0x3636) >> 8) * 'B');
        unique0x1000232d = &stack0xfffe;
        func_0x00015f34();
        stack_scratch_b2[0] = ret_dh;
        func_0x0001898e();
        func_0x000163ba();
        p_dst_byte = (byte *)func_0x00015e76();
        return p_dst_byte;
      case 7:
        stack_scratch_b2[0] = 0;
        stack_scratch_b2[1] = 0;
        func_0x0000f7e2();
        p_dst_byte = (byte *)0x34b3;
        if (iRam000354f6 == -1) {
          stack_offset_7c = 1;
        }
        else {
          if ((((iRam000354dc <= iRam000354d8) || (iRam000354e0 <= iRam000354dc)) ||
              (iRam000354da <= iRam000354d6)) || (iRam000354de <= iRam000354da)) {
            iRam0002124a = 1;
          }
          if (((iRam000354f4 <= iRam000354f6) || (iRam000354f2 <= iRam000354f4)) ||
             ((iRam000354f0 <= iRam000354f2 || (iRam000354ee <= iRam000354f0)))) {
            iRam0002124a = 1;
          }
          if (iRam0002124a == 0) {
            stack_ub0._0_1_ = 0x40;
            stack_ub0._1_1_ = 0xf;
            stack_scratch_b2[0] = 0xcc;
            stack_scratch_b2[1] = 0x27;
            p_dst_byte = (byte *)modem_carrier_2e32();
          }
          else {
            stack_ub0._0_1_ = 0;
            stack_ub0._1_1_ = 0;
            stack_scratch_b2[0] = 0xb;
            stack_scratch_b2[1] = 0;
            func_0x0000f7e2();
            stack_ub0._0_1_ = 0;
            stack_ub0._1_1_ = 0;
            stack_scratch_b2[0] = 1;
            stack_scratch_b2[1] = 0;
            p_dst_byte = (byte *)func_0x0000f7e2();
          }
        }
        break;
      case 8:
        *(uint *)(&stack0x000e + (int)saved_di) =
             *(uint *)(&stack0x000e + (int)saved_di) & (uint)saved_di;
        stack_scratch_b2[0] = 0x51;
        stack_scratch_b2[1] = 0x21;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0x22;
        stack_scratch_b2[1] = 0x21;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0x22;
        stack_scratch_b2[1] = 0x21;
        func_0x000163ba();
        stack_ub0._0_1_ = 1;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0x87;
        stack_scratch_b2[1] = 0x21;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0x22;
        stack_scratch_b2[1] = 0x21;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0x22;
        stack_scratch_b2[1] = 0x21;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0x22;
        stack_scratch_b2[1] = 0x21;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xbd;
        stack_scratch_b2[1] = 0x24;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xbd;
        stack_scratch_b2[1] = 0x24;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xbd;
        stack_scratch_b2[1] = 0x24;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xbd;
        stack_scratch_b2[1] = 0x24;
        func_0x000163ba();
        stack_ub0._0_1_ = 0x58;
        stack_ub0._1_1_ = 0x3a;
        p_dst_byte = (byte *)func_0x00015e76();
        return p_dst_byte;
      }
      if (stack_offset_7c != 0) {
        stack_ub0._0_1_ = 0;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb;
        stack_scratch_b2[1] = 0;
        func_0x0000f7e2();
        p_dst_byte = (byte *)0x0;
        iRam00021244 = 0;
        uRam00021248 = 0;
      }
      return p_dst_byte;
    }
    stack_u84 = stack_u84 + 1;
  }
  stack_u84 = 0;
  while( true ) {
    if (9 < (int)stack_u84) {
      stack_u4 = *(int *)((int)uRam00036ab2 + 0x12) + *(int *)(save_mode_flags * 2 + -0x726a);
      stack_scratch_b2[0] = 0;
      stack_scratch_b2[1] = 0;
      p_dst_byte = (byte *)func_0x000073f1();
      return p_dst_byte;
    }
    loop_idx2 = save_mode_flags * 2;
    p_dst_byte = (byte *)(stack_u84 * 0xe);
    u_val17 = 0x2151;
    u_val22 = *(uint *)(p_dst_byte + loop_idx2 + 0x30);
    if (u_val22 < 9) break;
    stack_u84 = stack_u84 + 1;
  }
  b_flag32 = (int)u_val22 < 0;
  p_char_buf = (char *)(u_val22 * 2);
  switch(u_val22) {
  case 0:
code_r0x0008f5ae:
    *(undefined2 *)0x492 = 0x2151;
    *(undefined2 *)0x490 = p_dst_byte;
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 1;
    stack_ud6._2_2_ = uRam00021682;
    stack_ud6._0_2_ = uRam00021680;
    stack_uda._2_2_ = 3;
    stack_uda._0_2_ = 0x8000;
    stack_udc = 0xf612;
    uRam00034fc4 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xf671;
    uRam00034fc8 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 1;
    stack_ud6._2_2_ = uRam00021682;
    stack_ud6._0_2_ = uRam00021680;
    stack_uda._2_2_ = 3;
    stack_uda._0_2_ = 0xf40;
    stack_udc = 0xf6db;
    uRam00034fcc = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 1;
    stack_ud6._2_2_ = uRam00021682;
    stack_ud6._0_2_ = uRam00021680;
    stack_uda._2_2_ = 2;
    stack_uda._0_2_ = 0xf40;
    stack_udc = 0xf745;
    uRam00034fd0 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 1;
    stack_ud6._2_2_ = uRam00021682;
    stack_ud6._0_2_ = uRam00021680;
    stack_uda._2_2_ = 3;
    stack_uda._0_2_ = 0xf40;
    stack_udc = 0xf7ae;
    uRam00034fd4 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 1;
    stack_ud6._2_2_ = uRam00021682;
    stack_ud6._0_2_ = uRam00021680;
    stack_uda._2_2_ = 3;
    stack_uda._0_2_ = 0xf40;
    stack_udc = 0xf818;
    uRam00034fd8 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xf86c;
    uRam00034fdc = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam00034fe0 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xf40;
    stack_ud6._2_2_ = 0xf90c;
    uRam00034fe4 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xf40;
    stack_ud6._2_2_ = 0xf966;
    uRam00034fe8 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xf40;
    stack_ud6._2_2_ = 0xf9c2;
    uRam00034fec = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xfa16;
    uRam00034ff0 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam00034ff4 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 1;
    stack_ud6._2_2_ = uRam00021682;
    stack_ud6._0_2_ = uRam00021680;
    stack_uda._2_2_ = 3;
    stack_uda._0_2_ = 0xf40;
    stack_udc = 0xfac5;
    uRam00034ff8 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 1;
    stack_ud6._2_2_ = uRam00021682;
    stack_ud6._0_2_ = uRam00021680;
    stack_uda._2_2_ = 3;
    stack_uda._0_2_ = 0xf40;
    stack_udc = 0xfb2f;
    uRam00034ffc = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xfb7f;
    uRam00035000 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 1;
    stack_uda._2_2_ = 2;
    stack_uda._0_2_ = 0xf40;
    stack_udc = 0xfc81;
    stack_ud6 = uRam00035000;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 1;
    stack_uda._2_2_ = 2;
    stack_uda._0_2_ = 0xf40;
    stack_udc = 0xfcdb;
    stack_ud6 = uRam00035000;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    func_0x0000f7e2();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam00035004 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam00035008 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam0003500c = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam00035010 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam00035014 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam00035018 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam0003501c = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0x18;
    stack_ud6._2_2_ = 0xf40;
    stack_ud6._0_2_ = 0xff16;
    uRam00035020 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xf40;
    stack_ud6._2_2_ = 0xff5c;
    uRam00035024 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xf40;
    stack_ud6._2_2_ = 0xffac;
    uRam00035028 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xf40;
    stack_ud6._2_2_ = 0xfffc;
    uRam0003502c = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xf40;
    stack_ud6._2_2_ = 0x4c;
    uRam00035030 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam00035034 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam00035038 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam0003503c = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam00035040 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xb3;
    stack_ud6._2_2_ = 0x25;
    stack_ud6._0_2_ = 1;
    stack_udc = 2;
    stack_ude = 0xf40;
    stack_ue0 = 0x38f;
    stack_uda = uRam00035020;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xb3;
    stack_ud6._2_2_ = 0x9a;
    stack_ud6._0_2_ = 1;
    stack_udc = 2;
    stack_ude = 0xf40;
    stack_ue0 = 0x3e3;
    stack_uda = uRam00035020;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0x40;
    stack_scratch_b2[1] = 0xf;
    f16_falcon_04c5();
    stack_scratch_b2[0] = 0x40;
    stack_scratch_b2[1] = 0xf;
    f16_falcon_05f2();
    stack_scratch_b2[0] = 0x40;
    stack_scratch_b2[1] = 0xf;
    f16_falcon_088b();
    stack_scratch_b2[0] = 0x40;
    stack_scratch_b2[1] = 0xf;
    f16_falcon_156a();
    stack_scratch_b2[0] = 0x40;
    stack_scratch_b2[1] = 0xf;
    f16_falcon_1b24();
    stack_scratch_b2[0] = (byte)*(undefined2 *)0x8e3e;
    stack_scratch_b2[1] = (undefined1)((uint)*(undefined2 *)0x8e3e >> 8);
    f16_falcon_267e();
    stack_scratch_b2[0] = (byte)uRam00021682;
    stack_scratch_b2[1] = (undefined1)((uint)uRam00021682 >> 8);
    p_fn_callback = (code *)swi(0x3f);
    u_val22 = (*p_fn_callback)();
    return (byte *)(u_val22 & 0xffaf);
  case 1:
    *(byte **)p_char_buf = p_dst_byte;
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0x80;
    mission_save_calc_block_sizes();
    stack_scratch_b2[0] = u_val31;
    stack_scratch_b2[1] = u_val33;
    mission_save_dispatch_subsystem();
    stack_scratch_b2 = (undefined1  [2])(6 - save_mode_flags);
    mission_save_dispatch_subsystem();
    packed_bytes_9 = stack_scratch_b2;
    break;
  case 2:
    while( true ) {
      if (0 < (int)((int)p_dst_byte - (uint)*saved_si)) {
        p_fn_callback = (code *)swi(0x3f);
        stack_scratch_b2 = (undefined1  [2])saved_ss;
        loop_idx2 = (*p_fn_callback)();
        if (loop_idx2 != 0) {
          stack_scratch_b2[0] = (byte)stack_u41e;
          stack_scratch_b2[1] = (undefined1)((uint)stack_u41e >> 8);
          flightplan_2afe();
          if (iRam00034ae6 < 0xc) {
            iRam00034ae6 = iRam00034ae6 + 1;
            stack_scratch_b2[0] = 0;
            stack_scratch_b2[1] = 0;
            func_0x0000f7e2();
          }
        }
      }
      loop_idx2 = stack_offset_496 + 1;
      if (0x7f < loop_idx2) break;
      p_dst_byte = (byte *)*(undefined2 *)(loop_idx2 * 2 + -0x6f6);
      saved_di = (byte *)0x34b3;
      u_val17 = 0x34b3;
      saved_si = (byte *)(stack_offset_496 + 0x8a7);
      stack_offset_496 = loop_idx2;
    }
    stack_scratch_b2[0] = (byte)*(undefined2 *)0xd330;
    stack_scratch_b2[1] = (undefined1)((uint)*(undefined2 *)0xd330 >> 8);
    flightplan_2afe();
    stack_scratch_b2 = (undefined1  [2])saved_ds;
    long_metric2 = func_0x00015f34();
    if (long_metric2 == 0) {
      p_fn_callback = (code *)swi(0x3f);
      stack_scratch_b2 = (undefined1  [2])saved_ss;
      char_temp = (*p_fn_callback)();
      ((byte *)((int)p_campaign_entry + (int)saved_di))[0x6c4] =
           ((byte *)((int)p_campaign_entry + (int)saved_di))[0x6c4] + char_temp;
      stack_u4 = 0x87b6;
      p_fn_callback = (code *)swi(0x3f);
      char_temp = (*p_fn_callback)();
      p_ubyte_rec2 = (undefined1 *)*p_campaign_entry;
      (p_ubyte_rec2 + (int)saved_di)[0x6c4] = (p_ubyte_rec2 + (int)saved_di)[0x6c4] + char_temp;
    }
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    u_val17 = 0x1896;
    func_0x0001898e();
    *(undefined2 *)(p_ubyte_rec2 + -0x492) = 0;
    while( true ) {
      stack_scratch_b2[0] = (byte)u_val17;
      stack_scratch_b2[1] = (undefined1)((uint)u_val17 >> 8);
      if (0xff < *(int *)(p_ubyte_rec2 + -0x492)) break;
      loop_idx1 = *(int *)(p_ubyte_rec2 + -0x492) * 2;
      loop_idx2 = *(int *)(p_ubyte_rec2 + loop_idx1 + -0x41a);
      *(undefined1 **)(p_ubyte_rec2 + -6) = p_ubyte_rec2 + loop_idx1 + -0x41a;
      if (loop_idx2 != 0) {
        u_val17 = 0x18ce;
        u_val22 = func_0x00018ce4();
        loop_idx2 = *(int *)(p_ubyte_rec2 + loop_idx1 + -0x21a);
        *(undefined1 **)(p_ubyte_rec2 + -2) = p_ubyte_rec2 + loop_idx1 + -0x21a;
        if ((int)(u_val22 & 0x3f) < loop_idx2) {
          stack_scratch_b2[0] = 0xce;
          stack_scratch_b2[1] = 0x18;
          u_val17 = 0x18ce;
          u_val22 = func_0x00018ce4();
          if ((int)(u_val22 & 0x3f) < **(int **)(p_ubyte_rec2 + -2)) {
            stack_scratch_b2[0] = 0;
            stack_scratch_b2[1] = 0;
            func_0x000166d9();
            stack_scratch_b2[0] = (byte)*(undefined2 *)(p_ubyte_rec2 + -0x496);
            stack_scratch_b2[1] = (undefined1)((uint)*(undefined2 *)(p_ubyte_rec2 + -0x496) >> 8);
            u_val17 = 0x1903;
            loop_idx2 = func_0x000190b0();
            *(int *)(p_ubyte_rec2 + -0x48a) = loop_idx2;
            if (-1 < loop_idx2) {
              *(undefined1 *)((int)*(undefined4 *)0x1850 + **(int **)(p_ubyte_rec2 + -6) + 0x4800) =
                   p_ubyte_rec2[-0x48a];
            }
          }
        }
      }
      *(int *)(p_ubyte_rec2 + -0x492) = *(int *)(p_ubyte_rec2 + -0x492) + 1;
    }
    stack_scratch_b2[0] = (byte)*(undefined2 *)(p_ubyte_rec2 + -0x496);
    stack_scratch_b2[1] = (undefined1)((uint)*(undefined2 *)(p_ubyte_rec2 + -0x496) >> 8);
    p_dst_byte = (byte *)func_0x00015e76();
    return p_dst_byte;
  case 3:
    return p_dst_byte;
  case 4:
    p_block_ptr = *(byte **)(&stack0xfffe + (int)saved_si);
    u_val31 = p_dst_byte < *(byte **)(&stack0xfffe + (int)saved_si) || p_dst_byte == p_block_ptr;
    u_val33 = (int)p_dst_byte - (int)p_block_ptr == 1;
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0x80;
    func_0x0001a282();
    if (!(bool)u_val31 && !(bool)u_val33) {
      stack_scratch_b2[0] = 0x1d;
      stack_scratch_b2[1] = 0x19;
      u_val17 = ui_controls_2b91();
      stack_scratch_b2[0] = (byte)u_val17;
      stack_scratch_b2[1] = (undefined1)((uint)u_val17 >> 8);
      func_0x00019760();
      func_0x00019d84();
    }
    stack_scratch_b2[0] = 0x1d;
    stack_scratch_b2[1] = 0x19;
    func_0x0001a311();
    stack_u36 = 0;
    stack_u34 = 0;
    stack_offset_46 = save_mode_flags;
    stack_u42 = flight_idx;
    stack_scratch_b2[0] = 0x1d;
    stack_scratch_b2[1] = 0x19;
    func_0x0001a311();
    while( true ) {
      stack_scratch_b2[0] = 0x1d;
      stack_scratch_b2[1] = 0x19;
      u_val17 = stack_u34;
      u_val19 = stack_u36;
      func_0x0001a282();
      if ((bool)u_val31 || (bool)u_val33) break;
      stack_scratch_b2[0] = 0x1d;
      stack_scratch_b2[1] = 0x19;
      u_val35 = ui_controls_2b91();
      u_val16 = (undefined2)((ulong)u_val35 >> 0x10);
      stack_scratch_b2[0] = (byte)u_val35;
      stack_scratch_b2[1] = (undefined1)((ulong)u_val35 >> 8);
      seg_temp1 = u_val17;
      u_val20 = u_val19;
      uint_flag = func_0x0001b078();
      stack_scratch_b2[0] = (byte)uint_flag;
      stack_scratch_b2[1] = (undefined1)((uint)uint_flag >> 8);
      func_0x00019e2a();
      func_0x00019ada();
      func_0x00019e2a();
      func_0x00019760();
      stack_ud2 = 0x191d;
      stack_ud6._2_2_ = 0x47b2;
      uint_flag = u_val17;
      seg_temp2 = u_val19;
      func_0x0001b001();
      stack_ud2 = 0x1afc;
      stack_ud6._2_2_ = 0x47c4;
      func_0x00019e2a();
      stack_ud2 = 0x191d;
      stack_ud6._2_2_ = 0x47d5;
      stack_u4 = seg_temp2;
      func_0x00019ada();
      stack_ud2 = 0x191d;
      stack_ud6._2_2_ = 0x47da;
      ui_controls_25bb();
      stack_ud2 = 0x191d;
      stack_ud6._2_2_ = 0x47df;
      loop_idx2 = map_view_0077();
      stack_uda._0_2_ = 0x191d;
      stack_udc = 0x47fa;
      seg_temp2 = u_val17;
      u_val21 = u_val19;
      stack_uda._2_2_ = u_val16;
      stack_ud6._0_2_ = u_val17;
      stack_ud6._2_2_ = u_val19;
      stack_ud2 = (int)u_val35;
      u_val34 = func_0x0001b001();
      stack_uda._2_2_ = (undefined2)((ulong)u_val34 >> 0x10);
      stack_ud2 = (undefined2)u_val34;
      stack_uda._0_2_ = 0x1afc;
      stack_udc = 0x4812;
      stack_ud6._0_2_ = seg_temp2;
      stack_ud6._2_2_ = u_val21;
      u_val34 = func_0x00019ada();
      stack_ue0 = (undefined2)((ulong)u_val34 >> 0x10);
      stack_uda._0_2_ = (undefined2)u_val34;
      stack_uea = 0x191d;
      stack_uec = 0x482b;
      stack_ue8 = u_val16;
      stack_ue6 = u_val17;
      stack_ue4 = u_val19;
      stack_ue2 = (int)u_val35;
      stack_ude = seg_temp1;
      stack_udc = u_val20;
      u_val35 = func_0x0001b078();
      stack_ue8 = (undefined2)((ulong)u_val35 >> 0x10);
      stack_ue2 = (undefined2)u_val35;
      stack_uea = 0x1afc;
      stack_uec = 0x4843;
      seg_temp1 = stack_u4;
      stack_ue6 = u_val17;
      stack_ue4 = u_val19;
      u_val35 = func_0x00019ada();
      stack_uf0 = (undefined2)((ulong)u_val35 >> 0x10);
      stack_uea = (undefined2)u_val35;
      stack_uf2 = 0x191d;
      stack_offset_f4 = 0x4852;
      p_stack_buffer = (undefined1 *)uint_flag;
      stack_uec = seg_temp1;
      func_0x00019e2a();
      stack_uf2 = 0x191d;
      stack_offset_f4 = 0x4857;
      func_0x00019760();
      stack_uf2 = 0x191d;
      stack_offset_f4 = 0x485c;
      func_0x00019760();
      stack_uf2 = 0x191d;
      stack_offset_f4 = 0x4861;
      u_val17 = map_view_0077();
      stack_uf6 = stack_u42;
      stack_offset_f8 = stack_offset_46;
      stack_offset_f4 = loop_idx2;
      stack_uf2 = u_val17;
      func_0x00014b08();
      u_val31 = (undefined1 *)0xfff7 < &stack_offset_f8;
      u_val33 = &stack0x0000 == (undefined1 *)0xf0;
      stack_uf2 = 0x14b0;
      stack_offset_f4 = 0x48a4;
      func_0x0001a311();
      stack_offset_46 = loop_idx2;
      stack_u42 = u_val17;
    }
    stack_scratch_b2[0] = (byte)arg_stack_10;
    stack_scratch_b2[1] = (undefined1)((uint)arg_stack_10 >> 8);
    p_dst_byte = (byte *)func_0x00014b08();
    return p_dst_byte;
  case 5:
    p_char_buf[(int)saved_si] = p_char_buf[(int)saved_si] + (char)p_dst_byte;
    *(byte **)(p_char_buf + (int)saved_si) = p_dst_byte + *(int *)(p_char_buf + (int)saved_si);
    char_temp = (char)((uint)(byte)((char)p_dst_byte + p_char_buf[(int)saved_si]) +
                   *(int *)(p_char_buf + (int)saved_si) + 0x600);
    *p_char_buf = *p_char_buf + char_temp;
    char_val1 = (char)loop_idx2;
    p_char_buf[(int)saved_si] = p_char_buf[(int)saved_si] + char_val1;
    p_char_buf[(int)saved_di] = p_char_buf[(int)saved_di] + char_val1;
    (&stack0xfffe)[(int)saved_si] = (&stack0xfffe)[(int)saved_si] + char_val1;
    (&stack0xfffe)[(int)saved_di] = (&stack0xfffe)[(int)saved_di] + char_val1;
    *saved_si = *saved_si + char_val1;
    *saved_di = *saved_di + char_val1;
    *(char *)0xf00 = *(char *)0xf00 + char_val1;
    p_char_buf[(int)saved_si] = p_char_buf[(int)saved_si] + 'Q';
    p_char_buf[(int)saved_di] = p_char_buf[(int)saved_di] + 'Q';
    (&stack0xfffe)[(int)saved_si] = (&stack0xfffe)[(int)saved_si] + 'Q';
    (&stack0xfffe)[(int)saved_di] = (&stack0xfffe)[(int)saved_di] + 'Q';
    *saved_si = *saved_si + 0x51;
    *saved_di = *saved_di + 0x51;
    *(char *)0x1700 = *(char *)0x1700 + 'Q';
    p_char_buf[(int)saved_si] = p_char_buf[(int)saved_si] + (char)p_char_buf;
    p_char_buf[(int)saved_di] = p_char_buf[(int)saved_di] + (char)p_char_buf;
    char_val1 = (char)((uint)loop_idx2 >> 8);
    char_val18 = char_val1 * '\x02' + '!';
    char_val25 = (char)((u_val22 & 0x7fff) >> 7) + char_val1 * '\x02' + char_val18 * '\x02';
    saved_si[4] = saved_si[4] + char_val1 + 'Q' + char_val18 + char_val25;
    p_byte_buf = saved_si;
    *p_byte_buf = *p_byte_buf << 1 | *p_byte_buf >> 7;
    *(undefined2 **)saved_di = &stack_ub0;
    *(byte *)0x659 = *(byte *)0x659 ^ char_temp + char_val1 + char_val18 + char_val25 + 0x50U;
    *(char *)0x6ab = *(char *)0x6ab + -0x2c;
    stack_ub0._0_1_ = stack_ub8;
    stack_ub0._1_1_ = stack_ub7;
    stack_scratch_b2 = (undefined1  [2])register0x00000010;
    func_0x0000f7e2();
    func_0x0000f7e2();
    payload_adv_9ee2();
    payload_adv_9db8();
    func_0x00015f34();
    func_0x0001898e();
    func_0x000163ba();
    func_0x00015e76();
    p_fn_callback = (code *)swi(0x3f);
    (*p_fn_callback)();
    uRam000342d8 = 0;
    uRam000342b2 = 0;
    uRam000342b0 = 0;
    uRam000342ca = 0;
    uRam000342c8 = 0;
    cRam00034aee = 0;
    uRam000342d6 = 0;
    uRam000342cc = 0;
    uRam000342ce = 0xffff;
    uRam000342d0 = 0xffff;
    uRam000342d2 = 0xffff;
    payload_adv_a965();
    uRam000342bc = 0;
    uRam000342be = 0;
    uRam000342b8 = 0;
    uRam000342ba = 0;
    uRam000342b4 = 0;
    uRam000342b6 = 0;
    uRam000342c0 = 0;
    uRam000342c2 = 0;
    uRam000342c4 = 0;
    uRam000342c6 = 0;
    iRam00034ade = 0;
    uRam00034ae2 = 0;
    iRam00034ae6 = 0;
    uRam00034ae8 = 0;
    uRam00034ae4 = 0;
    if (*(int *)0x77f4 != 0 || *(int *)0x77f2 != 0) {
      func_0x0000e482();
    }
    u_val35 = func_0x0000e328();
    *(undefined2 *)0x77f4 = (int)((ulong)u_val35 >> 0x10);
    *(undefined2 *)0x77f2 = (int)u_val35;
    func_0x00018942();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    cRam00034af0 = 0;
    cRam00034aee = 0;
    uRam00034af2 = 0;
    cRam00034af4 = 0;
    cRam00034aea = 0;
    return (byte *)0x0;
  case 6:
    if (loop_idx2 != 1 && p_char_buf == (char *)0x0) {
      stack_ub0._0_1_ = 0;
      stack_ub0._1_1_ = 0x80;
      stack_scratch_b2[0] = 0x72;
      stack_scratch_b2[1] = 0xbe;
      mission_save_calc_block_sizes();
      stack_scratch_b2[0] = 0;
      stack_scratch_b2[1] = 0x80;
      stack_ub0._0_1_ = u_val31;
      stack_ub0._1_1_ = u_val33;
      mission_save_dispatch_subsystem();
      stack_ub0 = (byte *)(6 - save_mode_flags);
      stack_scratch_b2[0] = 0;
      stack_scratch_b2[1] = 0x80;
      mission_save_dispatch_subsystem();
      packed_bytes_9 = (undefined1  [2])CONCAT11(stack_scratch_b2[1],stack_scratch_b2[0]);
    }
    else {
      loop_idx2 = loop_idx2 + -2;
      if (loop_idx2 != 0 && p_char_buf == (char *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      LOCK();
      saved_si[(int)&stack_u4 + 1] = 0x51;
      UNLOCK();
      save_mode_flags = save_mode_flags * 0x50;
      if ((*(int *)(saved_di + save_mode_flags + loop_idx2) == 1) &&
         (*(int *)(saved_di + save_mode_flags + 0x230 + loop_idx2) == *(int *)0x5a58)) {
        p_byte_buf = saved_di + save_mode_flags + loop_idx2;
        p_byte_buf[0] = 0;
        p_byte_buf[1] = 0;
        stack_ub0._0_1_ = (undefined1)squadron_idx;
        stack_ub0._1_1_ = (undefined1)((uint)squadron_idx >> 8);
        p_fn_callback = (code *)swi(0x3f);
        stack_scratch_b2 = packed_bytes_9;
        byte_flag = (*p_fn_callback)();
        *(byte *)0x34b3 = *(byte *)0x34b3 & byte_flag;
        *(undefined2 *)(save_mode_flags + 0x230 + loop_idx2 + CONCAT11(stack_ub0._1_1_,(undefined1)stack_ub0))
             = 0xffff;
        mission_save_calc_block_sizes();
        mission_save_dispatch_subsystem();
        mission_save_dispatch_subsystem();
        packed_bytes_9 = stack_scratch_b2;
      }
    }
    break;
  case 7:
    payload_adv_7b4c();
    if (cRam0002972e != '\0') {
      b_flag32 = false;
      for (stack_offset_74 = 0; stack_offset_74 < 0x40; stack_offset_74 = stack_offset_74 + 1) {
        if (*(char *)(stack_offset_74 + 0x966) != '\0') {
          b_flag32 = true;
          break;
        }
      }
      if (b_flag32) {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
      }
    }
    if (cRam00029730 != '\0') {
      b_flag32 = false;
      if ((g_theater_side_mode == 0) && (cRam0003549c != '\0')) {
        b_flag32 = true;
      }
      if (b_flag32) {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
      }
      else {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
        cRam00034aea = '\x01';
      }
    }
    if (cRam00029732 != '\0') {
      b_flag32 = false;
      if (g_theater_side_mode == 0) {
        if (cRam000354a5 != '\0') {
          b_flag32 = true;
        }
      }
      else if (cRam000354a2 != '\0') {
        b_flag32 = true;
      }
      if (b_flag32) {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
      }
      else {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
        cRam00034aea = '\x01';
      }
    }
    if (cRam00029734 != '\0') {
      b_flag32 = false;
      if (g_theater_side_mode == 0) {
        if ((cRam000354ae != '\0') || (cRam000354a9 != '\0')) {
          b_flag32 = true;
        }
      }
      else if ((cRam000354ab != '\0') || (cRam000354b0 != '\0')) {
        b_flag32 = true;
      }
      if (b_flag32) {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
      }
      else {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
        cRam00034aea = '\x01';
      }
    }
    if (cRam00029736 != '\0') {
      b_flag32 = false;
      if (g_theater_side_mode == 0) {
        if ((((cRam000354ae != '\0') || (cRam000354a9 != '\0')) || (cRam000354a2 != '\0')) ||
           (cRam000354aa != '\0')) {
          b_flag32 = true;
        }
      }
      else if (((cRam000354ab != '\0') || (cRam000354b0 != '\0')) ||
              ((cRam000354b2 != '\0' || (cRam00035499 != '\0')))) {
        b_flag32 = true;
      }
      if (b_flag32) {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
      }
      else {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
        cRam00034aea = '\x01';
      }
    }
    if (cRam00029738 != '\0') {
      b_flag32 = false;
      if ((g_theater_side_mode == 0) && (cRam000354ad != '\0')) {
        b_flag32 = true;
      }
      if (b_flag32) {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
      }
      else {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
        cRam00034aea = '\x01';
      }
    }
    if (cRam0002973a != '\0') {
      b_flag32 = false;
      if (g_theater_side_mode == 0) {
        if (cRam000354b5 != '\0') {
          b_flag32 = true;
        }
      }
      else if (cRam000354a3 != '\0') {
        b_flag32 = true;
      }
      if (b_flag32) {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
      }
      else {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
        cRam00034aea = '\x01';
      }
    }
    if (cRam0002973c != '\0') {
      b_flag32 = false;
      if (g_theater_side_mode == 0) {
        if ((cRam000354b4 != '\0') || (cRam0003549c != '\0')) {
          b_flag32 = true;
        }
      }
      else if ((cRam000354b5 != '\0') || (cRam000354b4 != '\0')) {
        b_flag32 = true;
      }
      if (b_flag32) {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
      }
      else {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
        cRam00034aea = '\x01';
      }
    }
    p_dst_byte = (byte *)0x24bd;
    if (cRam0002973e != '\0') {
      b_flag32 = false;
      if (g_theater_side_mode == 0) {
        if ((((((cRam000354b4 != '\0') || (cRam0003549c != '\0')) || (cRam000354b5 != '\0')) ||
             ((cRam000354a0 != '\0' || (cRam0003549b != '\0')))) || (cRam000354b1 != '\0')) ||
           ((cRam0003549d != '\0' || (cRam000354a6 != '\0')))) {
          b_flag32 = true;
        }
      }
      else if ((((cRam000354b5 != '\0') || (cRam000354b4 != '\0')) || (cRam000354a3 != '\0')) ||
              (((cRam000354ac != '\0' || (cRam000354a0 != '\0')) ||
               ((cRam000354b1 != '\0' || ((cRam000354b3 != '\0' || (cRam000354a4 != '\0')))))))) {
        b_flag32 = true;
      }
      if (b_flag32) {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        p_dst_byte = (byte *)payload_adv_7b4c();
      }
      else {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
        p_dst_byte = (byte *)0x24bd;
        cRam00034aea = '\x01';
      }
    }
    return p_dst_byte;
  case 8:
code_r0x00088316:
    u_val17 = 0x8000;
    *(byte **)(&stack0x04c2 + (int)saved_di) =
         p_dst_byte + (uint)b_flag32 + *(int *)(&stack0x04c2 + (int)saved_di);
    if ((int)p_dst_byte < 4) {
      stack_scratch_b2[0] = (byte)uRam00020416;
      stack_scratch_b2[1] = (undefined1)((uint)uRam00020416 >> 8);
      u_val17 = 0x11c2;
      loop_idx2 = func_0x00012438();
      if (loop_idx2 < 4) {
        stack_scratch_b2[0] = (byte)uRam0002048a;
        stack_scratch_b2[1] = (undefined1)((uint)uRam0002048a >> 8);
        u_val17 = 0x11c2;
        loop_idx2 = func_0x00012438();
        if (loop_idx2 < 4) {
          if (iRam0002fe12 == 0) {
            iRam0002fe12 = 6;
          }
          else {
            uRam0002fe18 = 0;
            iRam0002fe16 = 4;
          }
          goto LAB_8000_83bf;
        }
      }
    }
    iRam0002fe12 = 0;
    uRam0002fe1a = 0;
    iRam0002fe16 = 0;
    uRam0002fe18 = 4;
LAB_8000_83bf:
    iRam0002fe06 = iRam0002fe06 - iRam00034ada;
    if (iRam0002fe06 < 0) {
      iRam0002fe06 = 0;
    }
    if (iRam00034adc != 0) {
      uRam0002fe0c = 0;
    }
    iRam0002fe12 = iRam0002fe12 - iRam00034ade;
    if (iRam0002fe12 < 0) {
      iRam0002fe12 = 0;
    }
    if (iRam00034ae0 != 0) {
      uRam0002fe1a = 0;
    }
    if (((g_theater_side_mode != 0) && (*(int *)0xd750 == 5)) && (_CODE_15_far_0198 == 1)) {
      iRam0002fe12 = iRam0002fe12 + -2;
      if (iRam0002fe12 < 0) {
        iRam0002fe12 = 0;
      }
      iRam0002fe16 = 0;
      uRam0002fe1a = 0;
    }
    if ((g_theater_side_mode != 0) && ((cRam00035357 != '\0' || (cRam000353d7 != '\0')))) {
      iRam0002fe20 = 0x5a;
      iRam0002fe22 = 0x5a;
      iRam0002fe1c = 10;
      iRam0002fe1e = 10;
      iRam0002fe12 = 4;
      iRam0002fe16 = 6;
    }
    for (stack_offset_88 = 0; stack_offset_88 < 8; stack_offset_88 = stack_offset_88 + 1) {
      if ((*(int *)(stack_offset_88 * 6 + -0x3344) != -1) && (0x28 < *(int *)(stack_offset_88 * 6 + -0x3340))) {
        for (stack_offset_8a = 0; stack_offset_8a < 0x10; stack_offset_8a = stack_offset_8a + 1) {
          if ((((iRam0003517a != stack_offset_8a) && (*(int *)(stack_offset_8a * 0x74) == 1)) &&
              (*(int *)(stack_offset_8a * 0x74 + 8) == *(int *)(stack_offset_88 * 6 + -0x3344))) &&
             (*(int *)(stack_offset_8a * 0x74 + 10) == *(int *)(stack_offset_88 * 6 + -0x3342))) {
            *(undefined2 *)(stack_offset_8a * 0x74) = 2;
          }
        }
      }
    }
    if (*(int *)(iRam0001ff18 * 0x74) == 2) {
      for (stack_offset_8a = 0; stack_offset_8a < 0x10; stack_offset_8a = stack_offset_8a + 1) {
        stack_scratch_b2[0] = (byte)u_val17;
        stack_scratch_b2[1] = (undefined1)((uint)u_val17 >> 8);
        u_val17 = 0x18ce;
        u_val22 = func_0x00018ce4();
        if ((((u_val22 & 1) != 0) && (*(int *)(stack_offset_8a * 0x74 + 2) == 1)) &&
           (*(int *)(stack_offset_8a * 0x74) == 1)) {
          iRam0001ff18 = stack_offset_8a;
          iRam0002fe12 = iRam0002fe12 / 2;
          break;
        }
      }
      if (*(int *)(iRam0001ff18 * 0x74) == 2) {
        iRam0002fe12 = 0;
      }
    }
    if (*(int *)(iRam0001ff16 * 0x74) == 2) {
      for (stack_offset_8a = 0; stack_offset_8a < 0x10; stack_offset_8a = stack_offset_8a + 1) {
        stack_scratch_b2[0] = (byte)u_val17;
        stack_scratch_b2[1] = (undefined1)((uint)u_val17 >> 8);
        u_val17 = 0x18ce;
        u_val22 = func_0x00018ce4();
        if ((((u_val22 & 1) != 0) && (*(int *)(stack_offset_8a * 0x74 + 2) == 1)) &&
           (*(int *)(stack_offset_8a * 0x74) == 1)) {
          iRam0001ff16 = stack_offset_8a;
          iRam0002fe16 = iRam0002fe16 / 2;
          break;
        }
      }
      if (*(int *)(iRam0001ff16 * 0x74) == 2) {
        iRam0002fe16 = 0;
      }
    }
    if (*(int *)(iRam0001ff10 * 0x74) == 2) {
      iRam0002fe06 = 0;
      for (stack_offset_8a = 0; stack_offset_8a < 0x10; stack_offset_8a = stack_offset_8a + 1) {
        if ((((int *)(stack_offset_8a * 0x74))[1] == 1) && (*(int *)(stack_offset_8a * 0x74) == 1)) {
          iRam0001ff10 = stack_offset_8a;
          break;
        }
      }
    }
    if ((iRam0001ff0e == 0) || (*(int *)(iRam0001ff0e * 0x74) != 1)) {
      for (stack_offset_8a = 0; stack_offset_8a < 0x10; stack_offset_8a = stack_offset_8a + 1) {
        p_slot_data = (int *)(stack_offset_8a * 0x74);
        if (((p_slot_data[1] == 0) &&
            ((*(byte *)((int)*(undefined4 *)0xdbc + p_slot_data[5] * 0x20 + p_slot_data[4]) & 0x80) == 0))
           && (*p_slot_data == 1)) {
          iRam0001ff0e = stack_offset_8a;
        }
      }
      if ((iRam0001ff0e == 0) || (*(int *)(iRam0001ff0e * 0x74) != 1)) {
        for (stack_offset_86 = 0; stack_offset_86 < 1000; stack_offset_86 = stack_offset_86 + 1) {
          stack_scratch_b2[0] = (byte)u_val17;
          stack_scratch_b2[1] = (undefined1)((uint)u_val17 >> 8);
          u_val17 = 0x18ce;
          loop_idx2 = func_0x00018ce4();
          p_slot_data = (int *)((loop_idx2 % 0x10) * 0x74);
          if (((p_slot_data[1] == 0) &&
              ((*(byte *)((int)*(undefined4 *)0xdbc + p_slot_data[5] * 0x20 + p_slot_data[4]) & 0x80) == 0))
             && (*p_slot_data == 2)) {
            *p_slot_data = 1;
            iRam0001ff0e = loop_idx2 % 0x10;
            break;
          }
        }
        if (999 < stack_offset_86) {
          uRam00040798 = 0;
          uRam0004079a = 2;
          uRam0002fdd4 = 0;
          uRam0002fdd2 = 0xffff;
          stack_scratch_b2[0] = 3;
          stack_scratch_b2[1] = 0;
          p_dst_byte = (byte *)payload_adv_a1f0();
          *(undefined2 *)0x591a = 0x30;
          return p_dst_byte;
        }
      }
      iRam0001ff0c = iRam0001ff0e;
    }
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    flightplan_2afe();
    p_fn_callback = (code *)swi(0x3f);
    stack_scratch_b2 = (undefined1  [2])saved_ss;
    char_temp = (*p_fn_callback)();
    ((byte *)((int)p_campaign_entry + (int)saved_di))[0x6c4] =
         ((byte *)((int)p_campaign_entry + (int)saved_di))[0x6c4] + char_temp;
    *(undefined2 *)(saved_bp + -0x87) = 0;
    while ((int)*(undefined2 *)(saved_bp + -0x87) < 0x80) {
      loop_idx2 = (int)*(char *)*(undefined2 *)(saved_bp + -0x87);
      loop_idx1 = *(int *)(saved_bp + -0x87) * 2;
      *(int *)(saved_bp + -5) = loop_idx2;
      *(int *)(saved_bp + -0x7f) = *(int *)(saved_bp + -0x7f) + loop_idx2 * *(int *)(loop_idx1 + -0x8f6);
      *(int *)(saved_bp + -0x7d) =
           *(int *)(saved_bp + -0x7d) + *(int *)(saved_bp + -5) * *(int *)(loop_idx1 + -0x6f6);
      *(int *)(saved_bp + -0x87) = *(int *)(saved_bp + -0x87) + 1;
    }
    stack_u4 = *(undefined2 *)(saved_bp + -0x7f);
    flightplan_2afe();
    stack_u4 = saved_bp + -0x77;
    p_fn_callback = (code *)swi(0x3f);
    char_temp = (*p_fn_callback)();
    p_slot_data = (int *)*p_campaign_entry;
    ((byte *)((int)p_slot_data + (int)saved_di))[0x6c4] =
         ((byte *)((int)p_slot_data + (int)saved_di))[0x6c4] + char_temp;
    p_slot_data[-0x44] = 0;
    while (p_slot_data[-0x44] < 0x40) {
      loop_idx1 = (int)*(char *)(p_slot_data[-0x44] + 0x80);
      loop_idx2 = p_slot_data[-0x44];
      p_slot_data[-2] = loop_idx1;
      p_slot_data[-0x40] = p_slot_data[-0x40] + loop_idx1 * *(int *)(loop_idx2 * 2 + -0x4f6);
      p_slot_data[-0x3f] = p_slot_data[-0x3f] + p_slot_data[-2] * *(int *)(loop_idx2 * 2 + -0x2f6);
      p_slot_data[-0x44] = p_slot_data[-0x44] + 1;
    }
    *p_campaign_entry = p_slot_data[-0x3f];
    *(int *)(saved_bp + -1) = p_slot_data[-0x40];
    *(undefined2 *)(saved_bp + -3) = saved_ds;
    *(undefined2 *)(saved_bp + -5) = 0x88f4;
    *(int *)(saved_bp + -7) = saved_ss;
    *(int *)(saved_bp + -9) = (int)(p_slot_data + -0x3c);
    *(undefined2 *)(saved_bp + -0xb) = 0x1696;
    p_ubyte_rec1 = (undefined1 *)(saved_bp + -0xd);
    *(undefined2 *)(saved_bp + -0xd) = 0x8a5c;
    flightplan_2afe();
    *(int *)(p_ubyte_rec1 + 10) = saved_ss;
    *(int **)(p_ubyte_rec1 + 8) = p_slot_data + -0x3c;
    *(undefined2 *)(p_ubyte_rec1 + 6) = 2;
    p_fn_callback = (code *)swi(0x3f);
    char_temp = (*p_fn_callback)();
    loop_idx1 = *p_slot_data;
    saved_di[loop_idx1 + 0x6c4] = saved_di[loop_idx1 + 0x6c4] + char_temp;
    loop_idx2 = *(int *)(loop_idx1 + -0x80) / 3;
    iRam0002fe1c = iRam0002fe1c - loop_idx2;
    iRam0002fe1e = iRam0002fe1e - loop_idx2;
    *(int *)(loop_idx1 + -2) = loop_idx2;
    loop_idx2 = *(int *)(loop_idx1 + -0x7e) / 3;
    iRam0002fe1c = iRam0002fe1c + loop_idx2;
    iRam0002fe1e = iRam0002fe1e + loop_idx2;
    iRam0002fe20 = (iRam0002fe20 - loop_idx2) + *(int *)(loop_idx1 + -2);
    iRam0002fe22 = (iRam0002fe22 - loop_idx2) + *(int *)(loop_idx1 + -2);
    p_fn_callback = (code *)swi(0x3f);
    (*p_fn_callback)();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_8000_c9a5:
  p_fn_callback = (code *)swi(0x3f);
  stack_scratch_b2 = packed_bytes_9;
  byte_flag = (*p_fn_callback)();
  return (byte *)CONCAT11(byte_flag / 0xe,byte_flag % 0xe);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Serialize campaign state, units, airfields, waypoints, and resources to file (near)
 *
 * Core serializer that iterates through active units, structures, munitions, and waypoints to construct save records.
 *
 * Near-callable entry point for mission_save_serialize_campaign_core.
 *
 * @param caller_cs Caller code segment
 * @param save_mode_flags Operational flags controlling full save vs. incremental checkpoint
 * @param squadron_idx Index of primary active squadron context
 * @param flight_idx Index of primary active flight context
 *
 * @return byte * (Pointer to next available output buffer position)
 *
 * Address: 8000:cae9 (near)
 */
// Function: mission_save_serialize_campaign_core_near (mission_saver_cae9 at 8000:cae9)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x000846a4) overlaps instruction at (ram,0x000846a3)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0008d632) */
/* WARNING: Removing unreachable block (ram,0x0008d639) */
/* WARNING: Removing unreachable block (ram,0x00088e69) */
/* WARNING: Removing unreachable block (ram,0x0008d122) */
/* WARNING: Removing unreachable block (ram,0x00089621) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

byte * mission_save_serialize_campaign_core_near(undefined2 caller_cs,int save_mode_flags,undefined2 squadron_idx,undefined2 flight_idx)

{
  int *p_int_rec;
  code *p_fn_callback;
  byte *p_byte_buf;
  byte byte_temp;
  char char_temp;
  byte byte_flag;
  undefined2 uint_flag;
  int data_offset;
  byte *p_temp_byte9;
  undefined1 packed_bytes_10 [2];
  byte *p_src_byte;
  char char_val2;
  undefined2 seg_temp2;
  undefined2 u_val14;
  int loop_idx2;
  undefined2 u_val16;
  char char_val18;
  undefined1 ret_dh;
  undefined2 u_val17;
  undefined2 u_val19;
  undefined2 u_val20;
  undefined2 u_val21;
  char char_val25;
  uint u_val22;
  undefined2 *p_uint_rec;
  char *p_char_buf;
  undefined2 *p_ushort_rec;
  int *p_int_rec27;
  undefined1 *p_ubyte_rec2;
  int *p_slot_data;
  int *saved_bp;
  byte *saved_si;
  byte *saved_di;
  int saved_ss;
  undefined2 saved_ds;
  undefined1 u_val30;
  bool b_flag31;
  byte flags_af;
  undefined1 u_val32;
  undefined4 u_val33;
  undefined4 u_val34;
  long long_metric1;
  undefined2 arg_stack_10;
  int stack_offset_496;
  undefined2 stack_u41e;
  int stack_offset_fc;
  int stack_offset_fa;
  int stack_offset_f8;
  undefined2 stack_uf6;
  int stack_offset_f4;
  undefined2 stack_uf2;
  undefined2 stack_uf0;
  undefined1 *p_stack_buffer;
  undefined2 stack_uec;
  undefined2 stack_uea;
  undefined2 stack_ue8;
  undefined2 stack_ue6;
  undefined2 stack_ue4;
  undefined2 stack_ue2;
  undefined2 stack_ue0;
  undefined2 stack_ude;
  undefined2 stack_udc;
  undefined4 stack_uda;
  undefined4 stack_ud6;
  undefined2 stack_ud2;
  undefined1 stack_ube;
  undefined1 stack_ubd;
  undefined1 stack_ubc;
  undefined1 stack_ubb;
  undefined1 stack_ub8;
  undefined1 stack_ub7;
  undefined1 stack_scratch_b2 [2];
  undefined2 stack_ub0;
  int stack_offset_aa;
  undefined2 stack_ua4;
  undefined2 stack_ua0;
  int stack_offset_8a;
  int stack_offset_88;
  int stack_offset_86;
  uint stack_u84;
  int stack_offset_7c;
  int stack_offset_74;
  int stack_offset_46;
  undefined2 stack_u42;
  undefined2 stack_u36;
  undefined2 stack_u34;
  byte *arg_stack_fa;
  undefined2 stack_u4;
  
  packed_bytes_10 = (undefined1  [2])CONCAT11(stack_scratch_b2[1],stack_scratch_b2[0]);
  p_uint_rec = (undefined2 *)&stack0xfffe;
  p_ubyte_rec2 = &stack0xfffe;
  stack_ub0._0_1_ = SUB21(saved_di,0);
  stack_ub0._1_1_ = (undefined1)((uint)saved_di >> 8);
  stack_ua0 = 0;
  if (save_mode_flags == 3) {
    *(undefined2 *)0x8da4 = 0;
    for (stack_u84 = 0; (int)stack_u84 < 10; stack_u84 = stack_u84 + 1) {
      if (*(int *)(stack_u84 * 0xe + 0x36) != 0) {
        packed_bytes_10 = (undefined1  [2])(stack_u84 * 8);
        stack_scratch_b2[0] = SUB21(packed_bytes_10,0);
        stack_scratch_b2[1] = (undefined1)((uint)packed_bytes_10 >> 8);
        if (0 < *(int *)((int)packed_bytes_10 + 0xf0)) {
          *(undefined2 *)0x8da4 = 1;
        }
      }
    }
    if (g_save_seq_offset_airfields != 0) {
      stack_ua0 = 0xffff;
    }
  }
  if ((save_mode_flags == 0) || (save_mode_flags == 6)) {
    for (stack_u84 = 0; (int)stack_u84 < 10; stack_u84 = stack_u84 + 1) {
      if (*(int *)(stack_u84 * 0xe + 0x30 + save_mode_flags * 2) != 0) {
        packed_bytes_10 = (undefined1  [2])(stack_u84 * 8);
        stack_scratch_b2[0] = SUB21(packed_bytes_10,0);
        stack_scratch_b2[1] = (undefined1)((uint)packed_bytes_10 >> 8);
        if (0 < *(int *)(save_mode_flags * 0x50 + (int)packed_bytes_10)) {
          g_save_seq_offset_ground_units = 1;
        }
      }
    }
    for (stack_u84 = 0; (int)stack_u84 < 10; stack_u84 = stack_u84 + 1) {
      if (*(int *)(stack_u84 * 0xe + 0x30 + (6 - save_mode_flags) * 2) != 0) {
        packed_bytes_10 = (undefined1  [2])(stack_u84 * 8);
        stack_scratch_b2[0] = SUB21(packed_bytes_10,0);
        stack_scratch_b2[1] = (undefined1)((uint)packed_bytes_10 >> 8);
        if (0 < *(int *)((6 - save_mode_flags) * 0x50 + (int)packed_bytes_10)) {
          g_save_seq_offset_ground_units = 1;
        }
      }
    }
  }
  if ((save_mode_flags == 1) || (save_mode_flags == 5)) {
    for (stack_u84 = 0; (int)stack_u84 < 10; stack_u84 = stack_u84 + 1) {
      if (*(int *)(stack_u84 * 0xe + 0x30 + save_mode_flags * 2) == 2) {
        if (0 < *(int *)(save_mode_flags * 0x50 + stack_u84 * 8)) {
          g_save_seq_offset_resources = 1;
        }
        if (0 < *(int *)(save_mode_flags * 0x50 + stack_u84 * 8 + 2)) {
          g_save_seq_offset_resources = 1;
        }
      }
      packed_bytes_10 = (undefined1  [2])(save_mode_flags * 2);
      stack_scratch_b2[0] = SUB21(packed_bytes_10,0);
      stack_scratch_b2[1] = (undefined1)((uint)packed_bytes_10 >> 8);
      if ((*(int *)(stack_u84 * 0xe + 0x30 + (int)packed_bytes_10) == 3) &&
         (0 < *(int *)(save_mode_flags * 0x50 + stack_u84 * 8 + 4))) {
        g_save_seq_offset_resources = 1;
      }
    }
    for (stack_u84 = 0; (int)stack_u84 < 10; stack_u84 = stack_u84 + 1) {
      if (*(int *)(stack_u84 * 0xe + 0x30 + (6 - save_mode_flags) * 2) == 2) {
        if (0 < *(int *)((6 - save_mode_flags) * 0x50 + stack_u84 * 8)) {
          g_save_seq_offset_resources = 1;
        }
        if (0 < *(int *)((6 - save_mode_flags) * 0x50 + stack_u84 * 8 + 2)) {
          g_save_seq_offset_resources = 1;
        }
      }
      packed_bytes_10 = (undefined1  [2])((6 - save_mode_flags) * 2);
      stack_scratch_b2[0] = SUB21(packed_bytes_10,0);
      stack_scratch_b2[1] = (undefined1)((uint)packed_bytes_10 >> 8);
      if ((*(int *)(stack_u84 * 0xe + 0x30 + (int)packed_bytes_10) == 3) &&
         (0 < *(int *)((6 - save_mode_flags) * 0x50 + stack_u84 * 8 + 4))) {
        g_save_seq_offset_resources = 1;
      }
    }
    if (iRam00021534 < iRam00021526 + iRam000215d2) {
      g_save_seq_offset_resources = 1;
    }
    if (iRam0002153c < iRam0002152e + iRam000215d2) {
      g_save_seq_offset_resources = 1;
    }
  }
  stack_ub0 = saved_di;
  if ((save_mode_flags == 2) || (save_mode_flags == 4)) {
    stack_offset_aa = 0;
    for (stack_u84 = 0; (int)stack_u84 < 10; stack_u84 = stack_u84 + 1) {
      p_byte_buf = (byte *)((ulong)stack_u84 * 0xe);
      p_src_byte = (byte *)p_byte_buf;
      u_val22 = *(int *)(p_src_byte + save_mode_flags * 2 + 0x30) - 1;
      if (u_val22 < 6) {
        loop_idx2 = u_val22 * 2;
        switch(u_val22) {
        case 0:
          return arg_stack_fa;
        case 1:
          if ((int)u_val22 < 0 || loop_idx2 == 0) {
            if (save_mode_flags * 2 != 1) {
              u_val17 = 0;
              *(undefined2 *)0x77f4 = 0;
              *(undefined2 *)0x77f2 = 0;
              *(undefined2 *)0xd7d4 = 0;
code_r0x00087ab1:
              *(undefined2 *)0xd7d2 = u_val17;
              p_fn_callback = (code *)swi(0x3f);
              stack_scratch_b2 = packed_bytes_10;
              (*p_fn_callback)();
              if ((cRam00034af0 == '\0') && (cRam00034aee == '\0')) {
                if ((cRam00034af4 == '\0') && (cRam00034aea == '\0')) {
                  uRam000342d4 = 0x11;
                  stack_ub0._0_1_ = 0x11;
                  stack_ub0._1_1_ = 0;
                  stack_scratch_b2[0] = 0;
                  stack_scratch_b2[1] = 0x80;
                  p_src_byte = (byte *)func_0x0000f1b2();
                }
                else {
                  uRam000342d4 = 0xc;
                  stack_ub0._0_1_ = 0xc;
                  stack_ub0._1_1_ = 0;
                  stack_scratch_b2[0] = 0;
                  stack_scratch_b2[1] = 0x80;
                  p_src_byte = (byte *)func_0x0000f1b2();
                }
              }
              else {
                uRam000342d4 = 0xd;
                stack_ub0._0_1_ = 0xd;
                stack_ub0._1_1_ = 0;
                stack_scratch_b2[0] = 0;
                stack_scratch_b2[1] = 0x80;
                p_src_byte = (byte *)func_0x0000f1b2();
              }
              return p_src_byte;
            }
            byte_temp = (byte)p_byte_buf + 0x31;
            p_src_byte = (byte *)CONCAT11((char)((ulong)p_byte_buf >> 8),byte_temp);
            byte_flag = saved_di[loop_idx2 + 0x1689];
            saved_di[loop_idx2 + 0x1689] =
                 (byte)(CONCAT11(0xce < (byte)p_byte_buf,byte_flag) >> 2) | byte_flag << 7;
            b_flag31 = (byte_flag & 2) == 0;
            if (b_flag31 && byte_temp != 0) {
              stack_scratch_b2[0] = 0;
              stack_scratch_b2[1] = 0x80;
              p_src_byte = (byte *)payload_adv_7b4c();
            }
            else if (!b_flag31 || byte_temp == 0) {
              u_val17 = CONCAT11(byte_temp / 0xd7,byte_temp % 0xd7);
              packed_bytes_10 = (undefined1  [2])saved_ss;
              goto code_r0x00087ab1;
            }
          }
          return p_src_byte;
        case 2:
          if (0 < *(int *)(saved_di + loop_idx2 + 6)) {
            stack_offset_aa = stack_offset_aa + 1;
            g_save_seq_offset_squadrons = 1;
          }
          break;
        case 3:
          b_flag31 = (undefined1 *)0xfffb < &stack_ub0;
          goto code_r0x00088316;
        case 4:
          if (saved_di == p_src_byte) {
            stack_scratch_b2[0] = 0;
            stack_scratch_b2[1] = 0x80;
            p_src_byte = (byte *)modem_carrier_2d9a();
          }
          return p_src_byte;
        case 5:
          p_stack_buffer = stack_scratch_b2;
          p_ushort_rec = (undefined2 *)stack_scratch_b2;
          stack_scratch_b2[0] = (byte)&stack0xfffe;
          stack_scratch_b2[1] = (undefined1)((uint)&stack0xfffe >> 8);
          char_temp = '\x1d';
          do {
            p_uint_rec = p_uint_rec + -1;
            p_ushort_rec = p_ushort_rec + -1;
            *p_ushort_rec = *p_uint_rec;
            char_temp = char_temp + -1;
          } while ('\0' < char_temp);
          stack_ub0._0_1_ = (undefined1)stack_ua0;
          stack_ub0._1_1_ = (undefined1)((uint)stack_ua0 >> 8);
          stack_scratch_b2[0] = (byte)stack_ua4;
          stack_scratch_b2[1] = (undefined1)((uint)stack_ua4 >> 8);
          p_src_byte = (byte *)func_0x00014b08();
          return p_src_byte;
        }
      }
    }
    if (1 < stack_offset_aa) {
      g_save_seq_offset_airfields = 1;
    }
  }
  stack_u84 = 0;
  while( true ) {
    stack_ub8 = SUB21(saved_si,0);
    stack_ub7 = (undefined1)((uint)saved_si >> 8);
    stack_scratch_b2[0] = (byte)save_mode_flags;
    u_val30 = stack_scratch_b2[0];
    stack_scratch_b2[1] = (undefined1)((uint)save_mode_flags >> 8);
    u_val32 = stack_scratch_b2[1];
    stack_scratch_b2 = (undefined1  [2])saved_ds;
    if (9 < (int)stack_u84) break;
    loop_idx2 = save_mode_flags * 2;
    p_src_byte = (byte *)(stack_u84 * 0xe);
    u_val22 = *(uint *)(p_src_byte + loop_idx2 + 0x30);
    if (u_val22 < 9) {
      p_uint_rec = (undefined2 *)(u_val22 * 2);
      byte_flag = (byte)p_src_byte;
      switch(u_val22) {
      case 0:
        *saved_di = *saved_di & byte_flag + (9 < (byte_flag & 0xf) | flags_af) * -6 & 0xf;
        *(undefined2 *)(stack_offset_fa + 0x230 + stack_offset_f8 + stack_offset_fc) = 0xffff;
        stack_ub0._0_1_ = 0x1f;
        stack_ub0._1_1_ = 0xba;
        stack_scratch_b2 = packed_bytes_10;
        mission_save_calc_block_sizes();
        stack_ub0._0_1_ = 0;
        stack_ub0._1_1_ = 0x80;
        stack_scratch_b2[0] = 0x27;
        stack_scratch_b2[1] = 0xba;
        mission_save_dispatch_subsystem();
        stack_ub0._0_1_ = 0;
        stack_ub0._1_1_ = 0x80;
        stack_scratch_b2[0] = 0x35;
        stack_scratch_b2[1] = 0xba;
        mission_save_dispatch_subsystem();
        packed_bytes_10 = (undefined1  [2])CONCAT11(stack_scratch_b2[1],stack_scratch_b2[0]);
        goto LAB_8000_c9a5;
      case 1:
        stack_scratch_b2[0] = byte_flag | 0x31;
        byte_flag = ((byte *)((int)p_uint_rec + (int)saved_si))[-0x50];
        ((byte *)((int)p_uint_rec + (int)saved_si))[-0x50] = byte_flag << 2 | byte_flag >> 7;
        stack_scratch_b2[1] = (undefined1)((uint)p_src_byte >> 8);
        func_0x0000f7e2();
        p_src_byte = (byte *)0x2122;
        iRam00021244 = iRam00021244 + 1;
        break;
      case 2:
        *p_uint_rec = p_src_byte;
        stack_scratch_b2[0] = 0;
        stack_scratch_b2[1] = 0x80;
        mission_save_calc_block_sizes();
        stack_scratch_b2[0] = u_val30;
        stack_scratch_b2[1] = u_val32;
        mission_save_dispatch_subsystem();
        stack_scratch_b2 = (undefined1  [2])(6 - save_mode_flags);
        mission_save_dispatch_subsystem();
        packed_bytes_10 = stack_scratch_b2;
        goto LAB_8000_c9a5;
      case 3:
        stack_scratch_b2[0] = 0;
        stack_scratch_b2[1] = 0x80;
        func_0x0001358d();
        stack_scratch_b2[0] = 0;
        stack_scratch_b2[1] = 0;
        func_0x0000f7e2();
        stack_scratch_b2[0] = 0;
        stack_scratch_b2[1] = 0;
        func_0x0000f7e2();
        uRam000342d4 = 0xd;
        stack_scratch_b2[0] = 0xd;
        stack_scratch_b2[1] = 0;
        func_0x0000f1b2();
        uRam00034aec = 0;
        stack_scratch_b2[0] = 1;
        stack_scratch_b2[1] = 0x24;
        func_0x000073f1();
        while( true ) {
          stack_scratch_b2[0] = 1;
          stack_scratch_b2[1] = 0;
          loop_idx2 = func_0x000084bc();
          if (loop_idx2 == 0) break;
          stack_scratch_b2[0] = 0x18;
          stack_scratch_b2[1] = 7;
          func_0x00002938();
        }
        stack_scratch_b2[0] = 0x18;
        stack_scratch_b2[1] = 7;
        func_0x0000b247();
        stack_scratch_b2[0] = 0;
        stack_scratch_b2[1] = 0;
        func_0x0000f7e2();
        stack_scratch_b2[0] = 0;
        stack_scratch_b2[1] = 0;
        p_src_byte = (byte *)func_0x0000f7e2();
        return p_src_byte;
      case 4:
        goto code_r0x0008f5ae;
      case 5:
        LOCK();
        byte_flag = *saved_si;
        *saved_si = (byte)((uint)p_uint_rec >> 8);
        UNLOCK();
        p_int_rec = (int *)(CONCAT11(byte_flag,(char)p_uint_rec) + 0x34b3);
        *p_int_rec = *p_int_rec + 1;
        *(byte **)(p_src_byte + loop_idx2 + 0x2381) = saved_si;
        *(undefined2 *)(CONCAT11(stack_ubb,stack_ubc) + 0x2381 + loop_idx2) = 0xffff;
        stack_scratch_b2[0] = 0;
        stack_scratch_b2[1] = 0x80;
        mission_save_calc_block_sizes();
        stack_scratch_b2[0] = u_val30;
        stack_scratch_b2[1] = u_val32;
        mission_save_dispatch_subsystem();
        stack_scratch_b2[0] = stack_ube;
        stack_scratch_b2[1] = stack_ubd;
        mission_save_dispatch_subsystem();
        packed_bytes_10 = (undefined1  [2])CONCAT11(stack_scratch_b2[1],stack_scratch_b2[0]);
        goto LAB_8000_c9a5;
      case 6:
        u_val17 = 0x2154;
        p_temp_byte9 = (byte *)0x0;
        if (p_src_byte == (byte *)0x3576) {
code_r0x00088e67:
          u_val22 = (uint)p_temp_byte9 ^ 0x35b9;
        }
        else {
          u_val17 = 0x2155;
          if (p_src_byte != (byte *)0x34) {
            u_val17 = 0x2157;
            if (p_src_byte == (byte *)0x0) {
              u_val22 = 0x35b9;
              goto code_r0x00088e83;
            }
            u_val17 = 0x2160;
            p_temp_byte9 = p_src_byte;
            goto code_r0x00088e67;
          }
          u_val22 = 0x3636;
        }
        u_val22 = u_val22 ^ 0x38f;
code_r0x00088e83:
        out(*(undefined2 *)saved_si,
            CONCAT11((char)((uint)u_val17 >> 8) + *(char *)0x3602 + *(char *)0x3602 + *(char *)0x3636
                     + *(char *)0x3602 + *(char *)0x3636 + *(char *)0x3602 + *(char *)0x3636 +
                     *(char *)0x3602 + *(char *)0x3636 + *(char *)0x3636 + *(char *)0x3602,
                     (char)u_val17));
        stack_scratch_b2[1] = 0x35;
        stack_ub0._0_1_ = 0xb9;
        stack_scratch_b2[0] = 0xb9;
        *(uint *)(&stack0x0001 + (int)saved_di) =
             *(uint *)(&stack0x0001 + (int)saved_di) &
             (uint)(byte)((char)(u_val22 ^ 0x3636) + (char)((u_val22 ^ 0x3636) >> 8) * 'B');
        unique0x10002351 = &stack0xfffe;
        func_0x00015f34();
        stack_scratch_b2[0] = ret_dh;
        func_0x0001898e();
        func_0x000163ba();
        p_src_byte = (byte *)func_0x00015e76();
        return p_src_byte;
      case 7:
        stack_scratch_b2[0] = 0;
        stack_scratch_b2[1] = 0;
        func_0x0000f7e2();
        p_src_byte = (byte *)0x34b3;
        if (iRam000354f6 == -1) {
          stack_offset_7c = 1;
        }
        else {
          if ((((iRam000354dc <= iRam000354d8) || (iRam000354e0 <= iRam000354dc)) ||
              (iRam000354da <= iRam000354d6)) || (iRam000354de <= iRam000354da)) {
            iRam0002124a = 1;
          }
          if (((iRam000354f4 <= iRam000354f6) || (iRam000354f2 <= iRam000354f4)) ||
             ((iRam000354f0 <= iRam000354f2 || (iRam000354ee <= iRam000354f0)))) {
            iRam0002124a = 1;
          }
          if (iRam0002124a == 0) {
            stack_ub0._0_1_ = 0x40;
            stack_ub0._1_1_ = 0xf;
            stack_scratch_b2[0] = 0xcc;
            stack_scratch_b2[1] = 0x27;
            p_src_byte = (byte *)modem_carrier_2e32();
          }
          else {
            stack_ub0._0_1_ = 0;
            stack_ub0._1_1_ = 0;
            stack_scratch_b2[0] = 0xb;
            stack_scratch_b2[1] = 0;
            func_0x0000f7e2();
            stack_ub0._0_1_ = 0;
            stack_ub0._1_1_ = 0;
            stack_scratch_b2[0] = 1;
            stack_scratch_b2[1] = 0;
            p_src_byte = (byte *)func_0x0000f7e2();
          }
        }
        break;
      case 8:
        *(uint *)(&stack0x000e + (int)saved_di) =
             *(uint *)(&stack0x000e + (int)saved_di) & (uint)saved_di;
        stack_scratch_b2[0] = 0x51;
        stack_scratch_b2[1] = 0x21;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0x22;
        stack_scratch_b2[1] = 0x21;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0x22;
        stack_scratch_b2[1] = 0x21;
        func_0x000163ba();
        stack_ub0._0_1_ = 1;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0x87;
        stack_scratch_b2[1] = 0x21;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0x22;
        stack_scratch_b2[1] = 0x21;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0x22;
        stack_scratch_b2[1] = 0x21;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0x22;
        stack_scratch_b2[1] = 0x21;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb3;
        stack_scratch_b2[1] = 0x34;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xbd;
        stack_scratch_b2[1] = 0x24;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xbd;
        stack_scratch_b2[1] = 0x24;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xbd;
        stack_scratch_b2[1] = 0x24;
        func_0x000163ba();
        stack_ub0._0_1_ = 2;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xbd;
        stack_scratch_b2[1] = 0x24;
        func_0x000163ba();
        stack_ub0._0_1_ = 0x58;
        stack_ub0._1_1_ = 0x3a;
        p_src_byte = (byte *)func_0x00015e76();
        return p_src_byte;
      }
      if (stack_offset_7c != 0) {
        stack_ub0._0_1_ = 0;
        stack_ub0._1_1_ = 0;
        stack_scratch_b2[0] = 0xb;
        stack_scratch_b2[1] = 0;
        func_0x0000f7e2();
        p_src_byte = (byte *)0x0;
        iRam00021244 = 0;
        uRam00021248 = 0;
      }
      return p_src_byte;
    }
    stack_u84 = stack_u84 + 1;
  }
  stack_u84 = 0;
  while( true ) {
    if (9 < (int)stack_u84) {
      stack_u4 = (int *)(*(int *)((int)uRam00036ab2 + 0x12) + *(int *)(save_mode_flags * 2 + -0x726a));
      stack_scratch_b2[0] = 0;
      stack_scratch_b2[1] = 0;
      p_src_byte = (byte *)func_0x000073f1();
      return p_src_byte;
    }
    loop_idx2 = save_mode_flags * 2;
    p_src_byte = (byte *)(stack_u84 * 0xe);
    u_val17 = 0x2151;
    u_val22 = *(uint *)(p_src_byte + loop_idx2 + 0x30);
    if (u_val22 < 9) break;
    stack_u84 = stack_u84 + 1;
  }
  b_flag31 = (int)u_val22 < 0;
  p_char_buf = (char *)(u_val22 * 2);
  switch(u_val22) {
  case 0:
code_r0x0008f5ae:
    *(undefined2 *)0x492 = 0x2151;
    *(undefined2 *)0x490 = p_src_byte;
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 1;
    stack_ud6._2_2_ = uRam00021682;
    stack_ud6._0_2_ = uRam00021680;
    stack_uda._2_2_ = 3;
    stack_uda._0_2_ = 0x8000;
    stack_udc = 0xf612;
    uRam00034fc4 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xf671;
    uRam00034fc8 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 1;
    stack_ud6._2_2_ = uRam00021682;
    stack_ud6._0_2_ = uRam00021680;
    stack_uda._2_2_ = 3;
    stack_uda._0_2_ = 0xf40;
    stack_udc = 0xf6db;
    uRam00034fcc = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 1;
    stack_ud6._2_2_ = uRam00021682;
    stack_ud6._0_2_ = uRam00021680;
    stack_uda._2_2_ = 2;
    stack_uda._0_2_ = 0xf40;
    stack_udc = 0xf745;
    uRam00034fd0 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 1;
    stack_ud6._2_2_ = uRam00021682;
    stack_ud6._0_2_ = uRam00021680;
    stack_uda._2_2_ = 3;
    stack_uda._0_2_ = 0xf40;
    stack_udc = 0xf7ae;
    uRam00034fd4 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 1;
    stack_ud6._2_2_ = uRam00021682;
    stack_ud6._0_2_ = uRam00021680;
    stack_uda._2_2_ = 3;
    stack_uda._0_2_ = 0xf40;
    stack_udc = 0xf818;
    uRam00034fd8 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xf86c;
    uRam00034fdc = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam00034fe0 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xf40;
    stack_ud6._2_2_ = 0xf90c;
    uRam00034fe4 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xf40;
    stack_ud6._2_2_ = 0xf966;
    uRam00034fe8 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xf40;
    stack_ud6._2_2_ = 0xf9c2;
    uRam00034fec = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xfa16;
    uRam00034ff0 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam00034ff4 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 1;
    stack_ud6._2_2_ = uRam00021682;
    stack_ud6._0_2_ = uRam00021680;
    stack_uda._2_2_ = 3;
    stack_uda._0_2_ = 0xf40;
    stack_udc = 0xfac5;
    uRam00034ff8 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 1;
    stack_ud6._2_2_ = uRam00021682;
    stack_ud6._0_2_ = uRam00021680;
    stack_uda._2_2_ = 3;
    stack_uda._0_2_ = 0xf40;
    stack_udc = 0xfb2f;
    uRam00034ffc = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xfb7f;
    uRam00035000 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 1;
    stack_uda._2_2_ = 2;
    stack_uda._0_2_ = 0xf40;
    stack_udc = 0xfc81;
    stack_ud6 = uRam00035000;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 1;
    stack_uda._2_2_ = 2;
    stack_uda._0_2_ = 0xf40;
    stack_udc = 0xfcdb;
    stack_ud6 = uRam00035000;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    func_0x0000f7e2();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam00035004 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam00035008 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam0003500c = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam00035010 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam00035014 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam00035018 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam0003501c = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0x18;
    stack_ud6._2_2_ = 0xf40;
    stack_ud6._0_2_ = 0xff16;
    uRam00035020 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xf40;
    stack_ud6._2_2_ = 0xff5c;
    uRam00035024 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xf40;
    stack_ud6._2_2_ = 0xffac;
    uRam00035028 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xf40;
    stack_ud6._2_2_ = 0xfffc;
    uRam0003502c = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xf40;
    stack_ud6._2_2_ = 0x4c;
    uRam00035030 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam00035034 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam00035038 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam0003503c = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    uRam00035040 = func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xb3;
    stack_ud6._2_2_ = 0x25;
    stack_ud6._0_2_ = 1;
    stack_udc = 2;
    stack_ude = 0xf40;
    stack_ue0 = 0x38f;
    stack_uda = uRam00035020;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    stack_ud2 = 0xb3;
    stack_ud6._2_2_ = 0x9a;
    stack_ud6._0_2_ = 1;
    stack_udc = 2;
    stack_ude = 0xf40;
    stack_ue0 = 0x3e3;
    stack_uda = uRam00035020;
    func_0x0000f40e();
    stack_scratch_b2[0] = 0x40;
    stack_scratch_b2[1] = 0xf;
    f16_falcon_04c5();
    stack_scratch_b2[0] = 0x40;
    stack_scratch_b2[1] = 0xf;
    f16_falcon_05f2();
    stack_scratch_b2[0] = 0x40;
    stack_scratch_b2[1] = 0xf;
    f16_falcon_088b();
    stack_scratch_b2[0] = 0x40;
    stack_scratch_b2[1] = 0xf;
    f16_falcon_156a();
    stack_scratch_b2[0] = 0x40;
    stack_scratch_b2[1] = 0xf;
    f16_falcon_1b24();
    stack_scratch_b2[0] = (byte)*(undefined2 *)0x8e3e;
    stack_scratch_b2[1] = (undefined1)((uint)*(undefined2 *)0x8e3e >> 8);
    f16_falcon_267e();
    stack_scratch_b2[0] = (byte)uRam00021682;
    stack_scratch_b2[1] = (undefined1)((uint)uRam00021682 >> 8);
    p_fn_callback = (code *)swi(0x3f);
    u_val22 = (*p_fn_callback)();
    return (byte *)(u_val22 & 0xffaf);
  case 1:
    *(byte **)p_char_buf = p_src_byte;
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0x80;
    mission_save_calc_block_sizes();
    stack_scratch_b2[0] = u_val30;
    stack_scratch_b2[1] = u_val32;
    mission_save_dispatch_subsystem();
    stack_scratch_b2 = (undefined1  [2])(6 - save_mode_flags);
    mission_save_dispatch_subsystem();
    packed_bytes_10 = stack_scratch_b2;
    break;
  case 2:
    while( true ) {
      if (0 < (int)((int)p_src_byte - (uint)*saved_si)) {
        p_fn_callback = (code *)swi(0x3f);
        stack_scratch_b2 = (undefined1  [2])saved_ss;
        loop_idx2 = (*p_fn_callback)();
        if (loop_idx2 != 0) {
          stack_scratch_b2[0] = (byte)stack_u41e;
          stack_scratch_b2[1] = (undefined1)((uint)stack_u41e >> 8);
          flightplan_2afe();
          if (iRam00034ae6 < 0xc) {
            iRam00034ae6 = iRam00034ae6 + 1;
            stack_scratch_b2[0] = 0;
            stack_scratch_b2[1] = 0;
            func_0x0000f7e2();
          }
        }
      }
      loop_idx2 = stack_offset_496 + 1;
      if (0x7f < loop_idx2) break;
      p_src_byte = (byte *)*(undefined2 *)(loop_idx2 * 2 + -0x6f6);
      saved_di = (byte *)0x34b3;
      u_val17 = 0x34b3;
      saved_si = (byte *)(stack_offset_496 + 0x8a7);
      stack_offset_496 = loop_idx2;
    }
    stack_scratch_b2[0] = (byte)*(undefined2 *)0xd330;
    stack_scratch_b2[1] = (undefined1)((uint)*(undefined2 *)0xd330 >> 8);
    flightplan_2afe();
    stack_scratch_b2 = (undefined1  [2])saved_ds;
    long_metric1 = func_0x00015f34();
    if (long_metric1 == 0) {
      p_fn_callback = (code *)swi(0x3f);
      stack_scratch_b2 = (undefined1  [2])saved_ss;
      char_temp = (*p_fn_callback)();
      ((byte *)((int)saved_bp + (int)saved_di))[0x6c4] =
           ((byte *)((int)saved_bp + (int)saved_di))[0x6c4] + char_temp;
      stack_u4 = (int *)0x87b6;
      p_fn_callback = (code *)swi(0x3f);
      char_temp = (*p_fn_callback)();
      p_ubyte_rec2 = (undefined1 *)*saved_bp;
      (p_ubyte_rec2 + (int)saved_di)[0x6c4] = (p_ubyte_rec2 + (int)saved_di)[0x6c4] + char_temp;
    }
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    u_val17 = 0x1896;
    func_0x0001898e();
    *(undefined2 *)(p_ubyte_rec2 + -0x492) = 0;
    while( true ) {
      stack_scratch_b2[0] = (byte)u_val17;
      stack_scratch_b2[1] = (undefined1)((uint)u_val17 >> 8);
      if (0xff < *(int *)(p_ubyte_rec2 + -0x492)) break;
      data_offset = *(int *)(p_ubyte_rec2 + -0x492) * 2;
      loop_idx2 = *(int *)(p_ubyte_rec2 + data_offset + -0x41a);
      *(undefined1 **)(p_ubyte_rec2 + -6) = p_ubyte_rec2 + data_offset + -0x41a;
      if (loop_idx2 != 0) {
        u_val17 = 0x18ce;
        u_val22 = func_0x00018ce4();
        loop_idx2 = *(int *)(p_ubyte_rec2 + data_offset + -0x21a);
        *(undefined1 **)(p_ubyte_rec2 + -2) = p_ubyte_rec2 + data_offset + -0x21a;
        if ((int)(u_val22 & 0x3f) < loop_idx2) {
          stack_scratch_b2[0] = 0xce;
          stack_scratch_b2[1] = 0x18;
          u_val17 = 0x18ce;
          u_val22 = func_0x00018ce4();
          if ((int)(u_val22 & 0x3f) < **(int **)(p_ubyte_rec2 + -2)) {
            stack_scratch_b2[0] = 0;
            stack_scratch_b2[1] = 0;
            func_0x000166d9();
            stack_scratch_b2[0] = (byte)*(undefined2 *)(p_ubyte_rec2 + -0x496);
            stack_scratch_b2[1] = (undefined1)((uint)*(undefined2 *)(p_ubyte_rec2 + -0x496) >> 8);
            u_val17 = 0x1903;
            loop_idx2 = func_0x000190b0();
            *(int *)(p_ubyte_rec2 + -0x48a) = loop_idx2;
            if (-1 < loop_idx2) {
              *(undefined1 *)((int)*(undefined4 *)0x1850 + **(int **)(p_ubyte_rec2 + -6) + 0x4800) =
                   p_ubyte_rec2[-0x48a];
            }
          }
        }
      }
      *(int *)(p_ubyte_rec2 + -0x492) = *(int *)(p_ubyte_rec2 + -0x492) + 1;
    }
    stack_scratch_b2[0] = (byte)*(undefined2 *)(p_ubyte_rec2 + -0x496);
    stack_scratch_b2[1] = (undefined1)((uint)*(undefined2 *)(p_ubyte_rec2 + -0x496) >> 8);
    p_src_byte = (byte *)func_0x00015e76();
    return p_src_byte;
  case 3:
    return p_src_byte;
  case 4:
    p_temp_byte9 = *(byte **)(&stack0xfffe + (int)saved_si);
    u_val30 = p_src_byte < *(byte **)(&stack0xfffe + (int)saved_si) || p_src_byte == p_temp_byte9;
    u_val32 = (int)p_src_byte - (int)p_temp_byte9 == 1;
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0x80;
    func_0x0001a282();
    if (!(bool)u_val30 && !(bool)u_val32) {
      stack_scratch_b2[0] = 0x1d;
      stack_scratch_b2[1] = 0x19;
      u_val17 = ui_controls_2b91();
      stack_scratch_b2[0] = (byte)u_val17;
      stack_scratch_b2[1] = (undefined1)((uint)u_val17 >> 8);
      func_0x00019760();
      func_0x00019d84();
    }
    stack_scratch_b2[0] = 0x1d;
    stack_scratch_b2[1] = 0x19;
    func_0x0001a311();
    stack_u36 = 0;
    stack_u34 = 0;
    stack_offset_46 = save_mode_flags;
    stack_u42 = flight_idx;
    stack_scratch_b2[0] = 0x1d;
    stack_scratch_b2[1] = 0x19;
    func_0x0001a311();
    while( true ) {
      stack_scratch_b2[0] = 0x1d;
      stack_scratch_b2[1] = 0x19;
      u_val17 = stack_u34;
      u_val19 = stack_u36;
      func_0x0001a282();
      if ((bool)u_val30 || (bool)u_val32) break;
      stack_scratch_b2[0] = 0x1d;
      stack_scratch_b2[1] = 0x19;
      u_val34 = ui_controls_2b91();
      u_val16 = (undefined2)((ulong)u_val34 >> 0x10);
      stack_scratch_b2[0] = (byte)u_val34;
      stack_scratch_b2[1] = (undefined1)((ulong)u_val34 >> 8);
      seg_temp2 = u_val17;
      u_val20 = u_val19;
      uint_flag = func_0x0001b078();
      stack_scratch_b2[0] = (byte)uint_flag;
      stack_scratch_b2[1] = (undefined1)((uint)uint_flag >> 8);
      func_0x00019e2a();
      func_0x00019ada();
      func_0x00019e2a();
      func_0x00019760();
      stack_ud2 = 0x191d;
      stack_ud6._2_2_ = 0x47b2;
      uint_flag = u_val17;
      u_val14 = u_val19;
      func_0x0001b001();
      stack_ud2 = 0x1afc;
      stack_ud6._2_2_ = 0x47c4;
      func_0x00019e2a();
      stack_ud2 = 0x191d;
      stack_ud6._2_2_ = 0x47d5;
      stack_u4 = (int *)u_val14;
      func_0x00019ada();
      stack_ud2 = 0x191d;
      stack_ud6._2_2_ = 0x47da;
      ui_controls_25bb();
      stack_ud2 = 0x191d;
      stack_ud6._2_2_ = 0x47df;
      loop_idx2 = map_view_0077();
      stack_uda._0_2_ = 0x191d;
      stack_udc = 0x47fa;
      u_val14 = u_val17;
      u_val21 = u_val19;
      stack_uda._2_2_ = u_val16;
      stack_ud6._0_2_ = u_val17;
      stack_ud6._2_2_ = u_val19;
      stack_ud2 = (int)u_val34;
      u_val33 = func_0x0001b001();
      stack_uda._2_2_ = (undefined2)((ulong)u_val33 >> 0x10);
      stack_ud2 = (undefined2)u_val33;
      stack_uda._0_2_ = 0x1afc;
      stack_udc = 0x4812;
      stack_ud6._0_2_ = u_val14;
      stack_ud6._2_2_ = u_val21;
      u_val33 = func_0x00019ada();
      stack_ue0 = (undefined2)((ulong)u_val33 >> 0x10);
      stack_uda._0_2_ = (undefined2)u_val33;
      stack_uea = 0x191d;
      stack_uec = 0x482b;
      stack_ue8 = u_val16;
      stack_ue6 = u_val17;
      stack_ue4 = u_val19;
      stack_ue2 = (int)u_val34;
      stack_ude = seg_temp2;
      stack_udc = u_val20;
      u_val34 = func_0x0001b078();
      stack_ue8 = (undefined2)((ulong)u_val34 >> 0x10);
      stack_ue2 = (undefined2)u_val34;
      stack_uea = 0x1afc;
      stack_uec = 0x4843;
      seg_temp2 = stack_u4;
      stack_ue6 = u_val17;
      stack_ue4 = u_val19;
      u_val34 = func_0x00019ada();
      stack_uf0 = (undefined2)((ulong)u_val34 >> 0x10);
      stack_uea = (undefined2)u_val34;
      stack_uf2 = 0x191d;
      stack_offset_f4 = 0x4852;
      p_stack_buffer = (undefined1 *)uint_flag;
      stack_uec = seg_temp2;
      func_0x00019e2a();
      stack_uf2 = 0x191d;
      stack_offset_f4 = 0x4857;
      func_0x00019760();
      stack_uf2 = 0x191d;
      stack_offset_f4 = 0x485c;
      func_0x00019760();
      stack_uf2 = 0x191d;
      stack_offset_f4 = 0x4861;
      u_val17 = map_view_0077();
      stack_uf6 = stack_u42;
      stack_offset_f8 = stack_offset_46;
      stack_offset_f4 = loop_idx2;
      stack_uf2 = u_val17;
      func_0x00014b08();
      u_val30 = (undefined1 *)0xfff7 < &stack_offset_f8;
      u_val32 = &stack0x0000 == (undefined1 *)0xf0;
      stack_uf2 = 0x14b0;
      stack_offset_f4 = 0x48a4;
      func_0x0001a311();
      stack_offset_46 = loop_idx2;
      stack_u42 = u_val17;
    }
    stack_scratch_b2[0] = (byte)arg_stack_10;
    stack_scratch_b2[1] = (undefined1)((uint)arg_stack_10 >> 8);
    p_src_byte = (byte *)func_0x00014b08();
    return p_src_byte;
  case 5:
    p_char_buf[(int)saved_si] = p_char_buf[(int)saved_si] + (char)p_src_byte;
    *(byte **)(p_char_buf + (int)saved_si) = p_src_byte + *(int *)(p_char_buf + (int)saved_si);
    char_temp = (char)((uint)(byte)((char)p_src_byte + p_char_buf[(int)saved_si]) +
                   *(int *)(p_char_buf + (int)saved_si) + 0x600);
    *p_char_buf = *p_char_buf + char_temp;
    char_val2 = (char)loop_idx2;
    p_char_buf[(int)saved_si] = p_char_buf[(int)saved_si] + char_val2;
    p_char_buf[(int)saved_di] = p_char_buf[(int)saved_di] + char_val2;
    (&stack0xfffe)[(int)saved_si] = (&stack0xfffe)[(int)saved_si] + char_val2;
    (&stack0xfffe)[(int)saved_di] = (&stack0xfffe)[(int)saved_di] + char_val2;
    *saved_si = *saved_si + char_val2;
    *saved_di = *saved_di + char_val2;
    *(char *)0xf00 = *(char *)0xf00 + char_val2;
    p_char_buf[(int)saved_si] = p_char_buf[(int)saved_si] + 'Q';
    p_char_buf[(int)saved_di] = p_char_buf[(int)saved_di] + 'Q';
    (&stack0xfffe)[(int)saved_si] = (&stack0xfffe)[(int)saved_si] + 'Q';
    (&stack0xfffe)[(int)saved_di] = (&stack0xfffe)[(int)saved_di] + 'Q';
    *saved_si = *saved_si + 0x51;
    *saved_di = *saved_di + 0x51;
    *(char *)0x1700 = *(char *)0x1700 + 'Q';
    p_char_buf[(int)saved_si] = p_char_buf[(int)saved_si] + (char)p_char_buf;
    p_char_buf[(int)saved_di] = p_char_buf[(int)saved_di] + (char)p_char_buf;
    char_val2 = (char)((uint)loop_idx2 >> 8);
    char_val18 = char_val2 * '\x02' + '!';
    char_val25 = (char)((u_val22 & 0x7fff) >> 7) + char_val2 * '\x02' + char_val18 * '\x02';
    saved_si[4] = saved_si[4] + char_val2 + 'Q' + char_val18 + char_val25;
    p_byte_buf = saved_si;
    *p_byte_buf = *p_byte_buf << 1 | *p_byte_buf >> 7;
    *(undefined2 **)saved_di = &stack_ub0;
    *(byte *)0x659 = *(byte *)0x659 ^ char_temp + char_val2 + char_val18 + char_val25 + 0x50U;
    *(char *)0x6ab = *(char *)0x6ab + -0x2c;
    stack_ub0._0_1_ = stack_ub8;
    stack_ub0._1_1_ = stack_ub7;
    stack_scratch_b2 = (undefined1  [2])register0x00000010;
    func_0x0000f7e2();
    func_0x0000f7e2();
    payload_adv_9ee2();
    payload_adv_9db8();
    func_0x00015f34();
    func_0x0001898e();
    func_0x000163ba();
    func_0x00015e76();
    p_fn_callback = (code *)swi(0x3f);
    (*p_fn_callback)();
    uRam000342d8 = 0;
    uRam000342b2 = 0;
    uRam000342b0 = 0;
    uRam000342ca = 0;
    uRam000342c8 = 0;
    cRam00034aee = 0;
    uRam000342d6 = 0;
    uRam000342cc = 0;
    uRam000342ce = 0xffff;
    uRam000342d0 = 0xffff;
    uRam000342d2 = 0xffff;
    payload_adv_a965();
    uRam000342bc = 0;
    uRam000342be = 0;
    uRam000342b8 = 0;
    uRam000342ba = 0;
    uRam000342b4 = 0;
    uRam000342b6 = 0;
    uRam000342c0 = 0;
    uRam000342c2 = 0;
    uRam000342c4 = 0;
    uRam000342c6 = 0;
    iRam00034ade = 0;
    uRam00034ae2 = 0;
    iRam00034ae6 = 0;
    uRam00034ae8 = 0;
    uRam00034ae4 = 0;
    if (*(int *)0x77f4 != 0 || *(int *)0x77f2 != 0) {
      func_0x0000e482();
    }
    u_val34 = func_0x0000e328();
    *(undefined2 *)0x77f4 = (int)((ulong)u_val34 >> 0x10);
    *(undefined2 *)0x77f2 = (int)u_val34;
    func_0x00018942();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    func_0x0000f7e2();
    cRam00034af0 = 0;
    cRam00034aee = 0;
    uRam00034af2 = 0;
    cRam00034af4 = 0;
    cRam00034aea = 0;
    return (byte *)0x0;
  case 6:
    if (loop_idx2 != 1 && p_char_buf == (char *)0x0) {
      stack_ub0._0_1_ = 0;
      stack_ub0._1_1_ = 0x80;
      stack_scratch_b2[0] = 0x72;
      stack_scratch_b2[1] = 0xbe;
      mission_save_calc_block_sizes();
      stack_scratch_b2[0] = 0;
      stack_scratch_b2[1] = 0x80;
      stack_ub0._0_1_ = u_val30;
      stack_ub0._1_1_ = u_val32;
      mission_save_dispatch_subsystem();
      stack_ub0 = (byte *)(6 - save_mode_flags);
      stack_scratch_b2[0] = 0;
      stack_scratch_b2[1] = 0x80;
      mission_save_dispatch_subsystem();
      packed_bytes_10 = (undefined1  [2])CONCAT11(stack_scratch_b2[1],stack_scratch_b2[0]);
    }
    else {
      loop_idx2 = loop_idx2 + -2;
      if (loop_idx2 != 0 && p_char_buf == (char *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      LOCK();
      saved_si[(int)&stack_u4 + 1] = 0x51;
      UNLOCK();
      save_mode_flags = save_mode_flags * 0x50;
      if ((*(int *)(saved_di + save_mode_flags + loop_idx2) == 1) &&
         (*(int *)(saved_di + save_mode_flags + 0x230 + loop_idx2) == *(int *)0x5a58)) {
        p_byte_buf = saved_di + save_mode_flags + loop_idx2;
        p_byte_buf[0] = 0;
        p_byte_buf[1] = 0;
        stack_ub0._0_1_ = (undefined1)squadron_idx;
        stack_ub0._1_1_ = (undefined1)((uint)squadron_idx >> 8);
        p_fn_callback = (code *)swi(0x3f);
        stack_scratch_b2 = packed_bytes_10;
        byte_flag = (*p_fn_callback)();
        *(byte *)0x34b3 = *(byte *)0x34b3 & byte_flag;
        *(undefined2 *)(save_mode_flags + 0x230 + loop_idx2 + CONCAT11(stack_ub0._1_1_,(undefined1)stack_ub0))
             = 0xffff;
        mission_save_calc_block_sizes();
        mission_save_dispatch_subsystem();
        mission_save_dispatch_subsystem();
        packed_bytes_10 = stack_scratch_b2;
      }
    }
    break;
  case 7:
    payload_adv_7b4c();
    if (cRam0002972e != '\0') {
      b_flag31 = false;
      for (stack_offset_74 = 0; stack_offset_74 < 0x40; stack_offset_74 = stack_offset_74 + 1) {
        if (*(char *)(stack_offset_74 + 0x966) != '\0') {
          b_flag31 = true;
          break;
        }
      }
      if (b_flag31) {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
      }
    }
    if (cRam00029730 != '\0') {
      b_flag31 = false;
      if ((g_theater_side_mode == 0) && (cRam0003549c != '\0')) {
        b_flag31 = true;
      }
      if (b_flag31) {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
      }
      else {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
        cRam00034aea = '\x01';
      }
    }
    if (cRam00029732 != '\0') {
      b_flag31 = false;
      if (g_theater_side_mode == 0) {
        if (cRam000354a5 != '\0') {
          b_flag31 = true;
        }
      }
      else if (cRam000354a2 != '\0') {
        b_flag31 = true;
      }
      if (b_flag31) {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
      }
      else {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
        cRam00034aea = '\x01';
      }
    }
    if (cRam00029734 != '\0') {
      b_flag31 = false;
      if (g_theater_side_mode == 0) {
        if ((cRam000354ae != '\0') || (cRam000354a9 != '\0')) {
          b_flag31 = true;
        }
      }
      else if ((cRam000354ab != '\0') || (cRam000354b0 != '\0')) {
        b_flag31 = true;
      }
      if (b_flag31) {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
      }
      else {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
        cRam00034aea = '\x01';
      }
    }
    if (cRam00029736 != '\0') {
      b_flag31 = false;
      if (g_theater_side_mode == 0) {
        if ((((cRam000354ae != '\0') || (cRam000354a9 != '\0')) || (cRam000354a2 != '\0')) ||
           (cRam000354aa != '\0')) {
          b_flag31 = true;
        }
      }
      else if (((cRam000354ab != '\0') || (cRam000354b0 != '\0')) ||
              ((cRam000354b2 != '\0' || (cRam00035499 != '\0')))) {
        b_flag31 = true;
      }
      if (b_flag31) {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
      }
      else {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
        cRam00034aea = '\x01';
      }
    }
    if (cRam00029738 != '\0') {
      b_flag31 = false;
      if ((g_theater_side_mode == 0) && (cRam000354ad != '\0')) {
        b_flag31 = true;
      }
      if (b_flag31) {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
      }
      else {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
        cRam00034aea = '\x01';
      }
    }
    if (cRam0002973a != '\0') {
      b_flag31 = false;
      if (g_theater_side_mode == 0) {
        if (cRam000354b5 != '\0') {
          b_flag31 = true;
        }
      }
      else if (cRam000354a3 != '\0') {
        b_flag31 = true;
      }
      if (b_flag31) {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
      }
      else {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
        cRam00034aea = '\x01';
      }
    }
    if (cRam0002973c != '\0') {
      b_flag31 = false;
      if (g_theater_side_mode == 0) {
        if ((cRam000354b4 != '\0') || (cRam0003549c != '\0')) {
          b_flag31 = true;
        }
      }
      else if ((cRam000354b5 != '\0') || (cRam000354b4 != '\0')) {
        b_flag31 = true;
      }
      if (b_flag31) {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
      }
      else {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
        cRam00034aea = '\x01';
      }
    }
    p_src_byte = (byte *)0x24bd;
    if (cRam0002973e != '\0') {
      b_flag31 = false;
      if (g_theater_side_mode == 0) {
        if ((((((cRam000354b4 != '\0') || (cRam0003549c != '\0')) || (cRam000354b5 != '\0')) ||
             ((cRam000354a0 != '\0' || (cRam0003549b != '\0')))) || (cRam000354b1 != '\0')) ||
           ((cRam0003549d != '\0' || (cRam000354a6 != '\0')))) {
          b_flag31 = true;
        }
      }
      else if ((((cRam000354b5 != '\0') || (cRam000354b4 != '\0')) || (cRam000354a3 != '\0')) ||
              (((cRam000354ac != '\0' || (cRam000354a0 != '\0')) ||
               ((cRam000354b1 != '\0' || ((cRam000354b3 != '\0' || (cRam000354a4 != '\0')))))))) {
        b_flag31 = true;
      }
      if (b_flag31) {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        p_src_byte = (byte *)payload_adv_7b4c();
      }
      else {
        stack_scratch_b2 = (undefined1  [2])saved_ds;
        payload_adv_7b4c();
        p_src_byte = (byte *)0x24bd;
        cRam00034aea = '\x01';
      }
    }
    return p_src_byte;
  case 8:
code_r0x00088316:
    u_val17 = 0x8000;
    *(byte **)(&stack0x04c2 + (int)saved_di) =
         p_src_byte + (uint)b_flag31 + *(int *)(&stack0x04c2 + (int)saved_di);
    if ((int)p_src_byte < 4) {
      stack_scratch_b2[0] = (byte)uRam00020416;
      stack_scratch_b2[1] = (undefined1)((uint)uRam00020416 >> 8);
      u_val17 = 0x11c2;
      loop_idx2 = func_0x00012438();
      if (loop_idx2 < 4) {
        stack_scratch_b2[0] = (byte)uRam0002048a;
        stack_scratch_b2[1] = (undefined1)((uint)uRam0002048a >> 8);
        u_val17 = 0x11c2;
        loop_idx2 = func_0x00012438();
        if (loop_idx2 < 4) {
          if (iRam0002fe12 == 0) {
            iRam0002fe12 = 6;
          }
          else {
            uRam0002fe18 = 0;
            iRam0002fe16 = 4;
          }
          goto LAB_8000_83bf;
        }
      }
    }
    iRam0002fe12 = 0;
    uRam0002fe1a = 0;
    iRam0002fe16 = 0;
    uRam0002fe18 = 4;
LAB_8000_83bf:
    iRam0002fe06 = iRam0002fe06 - iRam00034ada;
    if (iRam0002fe06 < 0) {
      iRam0002fe06 = 0;
    }
    if (iRam00034adc != 0) {
      uRam0002fe0c = 0;
    }
    iRam0002fe12 = iRam0002fe12 - iRam00034ade;
    if (iRam0002fe12 < 0) {
      iRam0002fe12 = 0;
    }
    if (iRam00034ae0 != 0) {
      uRam0002fe1a = 0;
    }
    if (((g_theater_side_mode != 0) && (*(int *)0xd750 == 5)) && (_CODE_15_far_0198 == 1)) {
      iRam0002fe12 = iRam0002fe12 + -2;
      if (iRam0002fe12 < 0) {
        iRam0002fe12 = 0;
      }
      iRam0002fe16 = 0;
      uRam0002fe1a = 0;
    }
    if ((g_theater_side_mode != 0) && ((cRam00035357 != '\0' || (cRam000353d7 != '\0')))) {
      iRam0002fe20 = 0x5a;
      iRam0002fe22 = 0x5a;
      iRam0002fe1c = 10;
      iRam0002fe1e = 10;
      iRam0002fe12 = 4;
      iRam0002fe16 = 6;
    }
    for (stack_offset_88 = 0; stack_offset_88 < 8; stack_offset_88 = stack_offset_88 + 1) {
      if ((*(int *)(stack_offset_88 * 6 + -0x3344) != -1) && (0x28 < *(int *)(stack_offset_88 * 6 + -0x3340))) {
        for (stack_offset_8a = 0; stack_offset_8a < 0x10; stack_offset_8a = stack_offset_8a + 1) {
          if ((((iRam0003517a != stack_offset_8a) && (*(int *)(stack_offset_8a * 0x74) == 1)) &&
              (*(int *)(stack_offset_8a * 0x74 + 8) == *(int *)(stack_offset_88 * 6 + -0x3344))) &&
             (*(int *)(stack_offset_8a * 0x74 + 10) == *(int *)(stack_offset_88 * 6 + -0x3342))) {
            *(undefined2 *)(stack_offset_8a * 0x74) = 2;
          }
        }
      }
    }
    if (*(int *)(iRam0001ff18 * 0x74) == 2) {
      for (stack_offset_8a = 0; stack_offset_8a < 0x10; stack_offset_8a = stack_offset_8a + 1) {
        stack_scratch_b2[0] = (byte)u_val17;
        stack_scratch_b2[1] = (undefined1)((uint)u_val17 >> 8);
        u_val17 = 0x18ce;
        u_val22 = func_0x00018ce4();
        if ((((u_val22 & 1) != 0) && (*(int *)(stack_offset_8a * 0x74 + 2) == 1)) &&
           (*(int *)(stack_offset_8a * 0x74) == 1)) {
          iRam0001ff18 = stack_offset_8a;
          iRam0002fe12 = iRam0002fe12 / 2;
          break;
        }
      }
      if (*(int *)(iRam0001ff18 * 0x74) == 2) {
        iRam0002fe12 = 0;
      }
    }
    if (*(int *)(iRam0001ff16 * 0x74) == 2) {
      for (stack_offset_8a = 0; stack_offset_8a < 0x10; stack_offset_8a = stack_offset_8a + 1) {
        stack_scratch_b2[0] = (byte)u_val17;
        stack_scratch_b2[1] = (undefined1)((uint)u_val17 >> 8);
        u_val17 = 0x18ce;
        u_val22 = func_0x00018ce4();
        if ((((u_val22 & 1) != 0) && (*(int *)(stack_offset_8a * 0x74 + 2) == 1)) &&
           (*(int *)(stack_offset_8a * 0x74) == 1)) {
          iRam0001ff16 = stack_offset_8a;
          iRam0002fe16 = iRam0002fe16 / 2;
          break;
        }
      }
      if (*(int *)(iRam0001ff16 * 0x74) == 2) {
        iRam0002fe16 = 0;
      }
    }
    if (*(int *)(iRam0001ff10 * 0x74) == 2) {
      iRam0002fe06 = 0;
      for (stack_offset_8a = 0; stack_offset_8a < 0x10; stack_offset_8a = stack_offset_8a + 1) {
        if ((((int *)(stack_offset_8a * 0x74))[1] == 1) && (*(int *)(stack_offset_8a * 0x74) == 1)) {
          iRam0001ff10 = stack_offset_8a;
          break;
        }
      }
    }
    if ((iRam0001ff0e == 0) || (*(int *)(iRam0001ff0e * 0x74) != 1)) {
      for (stack_offset_8a = 0; stack_offset_8a < 0x10; stack_offset_8a = stack_offset_8a + 1) {
        p_slot_data = (int *)(stack_offset_8a * 0x74);
        if (((p_slot_data[1] == 0) &&
            ((*(byte *)((int)*(undefined4 *)0xdbc + p_slot_data[5] * 0x20 + p_slot_data[4]) & 0x80) == 0))
           && (*p_slot_data == 1)) {
          iRam0001ff0e = stack_offset_8a;
        }
      }
      if ((iRam0001ff0e == 0) || (*(int *)(iRam0001ff0e * 0x74) != 1)) {
        for (stack_offset_86 = 0; stack_offset_86 < 1000; stack_offset_86 = stack_offset_86 + 1) {
          stack_scratch_b2[0] = (byte)u_val17;
          stack_scratch_b2[1] = (undefined1)((uint)u_val17 >> 8);
          u_val17 = 0x18ce;
          loop_idx2 = func_0x00018ce4();
          p_slot_data = (int *)((loop_idx2 % 0x10) * 0x74);
          if (((p_slot_data[1] == 0) &&
              ((*(byte *)((int)*(undefined4 *)0xdbc + p_slot_data[5] * 0x20 + p_slot_data[4]) & 0x80) == 0))
             && (*p_slot_data == 2)) {
            *p_slot_data = 1;
            iRam0001ff0e = loop_idx2 % 0x10;
            break;
          }
        }
        if (999 < stack_offset_86) {
          uRam00040798 = 0;
          uRam0004079a = 2;
          uRam0002fdd4 = 0;
          uRam0002fdd2 = 0xffff;
          stack_scratch_b2[0] = 3;
          stack_scratch_b2[1] = 0;
          p_src_byte = (byte *)payload_adv_a1f0();
          *(undefined2 *)0x591a = 0x30;
          return p_src_byte;
        }
      }
      iRam0001ff0c = iRam0001ff0e;
    }
    stack_scratch_b2[0] = 0;
    stack_scratch_b2[1] = 0;
    flightplan_2afe();
    p_fn_callback = (code *)swi(0x3f);
    stack_scratch_b2 = (undefined1  [2])saved_ss;
    char_temp = (*p_fn_callback)();
    ((byte *)((int)saved_bp + (int)saved_di))[0x6c4] =
         ((byte *)((int)saved_bp + (int)saved_di))[0x6c4] + char_temp;
    saved_bp[-0x44] = 0;
    while (saved_bp[-0x44] < 0x80) {
      data_offset = (int)*(char *)saved_bp[-0x44];
      loop_idx2 = saved_bp[-0x44];
      saved_bp[-3] = data_offset;
      saved_bp[-0x40] = saved_bp[-0x40] + data_offset * *(int *)(loop_idx2 * 2 + -0x8f6);
      saved_bp[-0x3f] = saved_bp[-0x3f] + saved_bp[-3] * *(int *)(loop_idx2 * 2 + -0x6f6);
      saved_bp[-0x44] = saved_bp[-0x44] + 1;
    }
    stack_u4 = (int *)saved_bp[-0x40];
    flightplan_2afe();
    stack_u4 = saved_bp + -0x3c;
    p_fn_callback = (code *)swi(0x3f);
    char_temp = (*p_fn_callback)();
    p_slot_data = (int *)*saved_bp;
    ((byte *)((int)p_slot_data + (int)saved_di))[0x6c4] =
         ((byte *)((int)p_slot_data + (int)saved_di))[0x6c4] + char_temp;
    p_slot_data[-0x44] = 0;
    while (p_slot_data[-0x44] < 0x40) {
      data_offset = (int)*(char *)(p_slot_data[-0x44] + 0x80);
      loop_idx2 = p_slot_data[-0x44];
      p_slot_data[-2] = data_offset;
      p_slot_data[-0x40] = p_slot_data[-0x40] + data_offset * *(int *)(loop_idx2 * 2 + -0x4f6);
      p_slot_data[-0x3f] = p_slot_data[-0x3f] + p_slot_data[-2] * *(int *)(loop_idx2 * 2 + -0x2f6);
      p_slot_data[-0x44] = p_slot_data[-0x44] + 1;
    }
    *saved_bp = p_slot_data[-0x3f];
    saved_bp[-1] = p_slot_data[-0x40];
    saved_bp[-2] = saved_ds;
    saved_bp[-3] = 0x88f4;
    saved_bp[-4] = saved_ss;
    saved_bp[-5] = (int)(p_slot_data + -0x3c);
    saved_bp[-6] = 0x1696;
    p_int_rec27 = saved_bp + -7;
    saved_bp[-7] = 0x8a5c;
    flightplan_2afe();
    *(int *)((int)p_int_rec27 + 10) = saved_ss;
    *(int *)((int)p_int_rec27 + 8) = (int)(p_slot_data + -0x3c);
    *(undefined2 *)((int)p_int_rec27 + 6) = 2;
    p_fn_callback = (code *)swi(0x3f);
    char_temp = (*p_fn_callback)();
    data_offset = *p_slot_data;
    saved_di[data_offset + 0x6c4] = saved_di[data_offset + 0x6c4] + char_temp;
    loop_idx2 = *(int *)(data_offset + -0x80) / 3;
    iRam0002fe1c = iRam0002fe1c - loop_idx2;
    iRam0002fe1e = iRam0002fe1e - loop_idx2;
    *(int *)(data_offset + -2) = loop_idx2;
    loop_idx2 = *(int *)(data_offset + -0x7e) / 3;
    iRam0002fe1c = iRam0002fe1c + loop_idx2;
    iRam0002fe1e = iRam0002fe1e + loop_idx2;
    iRam0002fe20 = (iRam0002fe20 - loop_idx2) + *(int *)(data_offset + -2);
    iRam0002fe22 = (iRam0002fe22 - loop_idx2) + *(int *)(data_offset + -2);
    p_fn_callback = (code *)swi(0x3f);
    (*p_fn_callback)();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_8000_c9a5:
  p_fn_callback = (code *)swi(0x3f);
  stack_scratch_b2 = packed_bytes_10;
  byte_flag = (*p_fn_callback)();
  return (byte *)CONCAT11(byte_flag / 0xe,byte_flag % 0xe);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate total serialized campaign block sizes and verify save limits
 *
 * Sums block allocations across 7 campaign categories, computes CRCs, and writes total size to g_save_total_block_size.
 *
 * @return uint (Cumulative status or checksum result)
 *
 * Address: 8000:dff2 (far)
 */
// Function: mission_save_calc_block_sizes (mission_saver_dff2 at 8000:dff2)

/* WARNING: Instruction at (ram,0x0008fffe) overlaps instruction at (ram,0x0008fffc)
    */

uint mission_save_calc_block_sizes(void)

{
  byte *p_block_data;
  code *p_fn_writer;
  byte calc_flag;
  uint calc_u4;
  uint calc_u5;
  int total_calc_size;
  int saved_di;
  undefined2 calc_u7;
  undefined2 calc_u8;
  undefined2 saved_ss;
  undefined2 saved_ds;
  byte flags_af;
  undefined4 calc_u9;
  int stack_idx_494;
  undefined1 slot_u48c;
  int block_size_table [256];
  int block_crc_table [238];
  undefined2 slot_u40;
  undefined2 slot_u3e;
  undefined2 slot_u3c;
  undefined4 slot_u3a;
  undefined2 slot_u36;
  undefined2 slot_u34;
  undefined2 slot_u32;
  undefined2 slot_u30;
  undefined2 slot_u2e;
  int *p_stack_sizes;
  uint category_idx;
  int block_category_idx;
  
  for (category_idx = 0; (int)category_idx < 7; category_idx = category_idx + 1) {
    *(undefined2 *)(category_idx * 2 + 0x14) = 0;
  }
  block_category_idx = 0;
  do {
    if (9 < block_category_idx) {
      g_save_total_block_size = 0;
      for (category_idx = 0; (int)category_idx < 7; category_idx = category_idx + 1) {
        g_save_total_block_size = g_save_total_block_size + *(int *)(category_idx * 2 + 0x14);
      }
      if (iRam000408f2 < 6) {
        if (iRam00034b98 < 1) {
          g_save_seq_status_code = 0;
        }
        else {
          g_save_seq_status_code = 1;
        }
      }
      else if (iRam00034b90 < 1) {
        g_save_seq_status_code = 0;
      }
      else {
        g_save_seq_status_code = 1;
      }
      func_0x0000c050();
      p_fn_writer = (code *)swi(0x3f);
      calc_flag = (*p_fn_writer)();
      *(byte *)0xcd0c = calc_flag;
      calc_flag = calc_flag + (9 < (calc_flag & 0xf) | flags_af) * -6 & 0xf;
      return CONCAT11(calc_flag / 0xe,calc_flag % 0xe);
    }
    for (category_idx = 0; (int)category_idx < 7; category_idx = category_idx + 1) {
      calc_u5 = category_idx * 2;
      calc_u7 = 0xe;
      calc_u9 = CONCAT22(0x2151,calc_u5);
      calc_u4 = *(uint *)(block_category_idx * 0xe + 0x30 + calc_u5);
      if (calc_u4 < 9) {
        total_calc_size = calc_u4 * 2;
        calc_u8 = 0x8000;
        switch(calc_u4) {
        case 0:
          calc_u4 = func_0x0000f7e2();
          return calc_u4;
        case 1:
          do {
            total_calc_size = func_0x000190b0();
            if (-1 < total_calc_size) {
              slot_u48c = (undefined1)total_calc_size;
              *(undefined1 *)((int)*(undefined4 *)0x1850 + *p_stack_sizes + 0x4800) = slot_u48c;
            }
            do {
              do {
                do {
                  stack_idx_494 = stack_idx_494 + 1;
                  if (0xff < stack_idx_494) {
                    calc_u4 = func_0x00015e76();
                    return calc_u4;
                  }
                  p_stack_sizes = block_size_table + stack_idx_494;
                } while (*p_stack_sizes == 0);
                calc_u4 = func_0x00018ce4();
              } while (block_crc_table[stack_idx_494] <= (int)(calc_u4 & 0x3f));
              calc_u4 = func_0x00018ce4();
            } while (block_crc_table[stack_idx_494] <= (int)(calc_u4 & 0x3f));
            func_0x000166d9();
          } while( true );
        case 2:
          p_block_data = (byte *)(total_calc_size + saved_di + 0x34b3);
          *p_block_data = *p_block_data & (byte)((uint)total_calc_size >> 8);
          break;
        case 3:
          p_block_data = (byte *)0x0;
          *p_block_data = *p_block_data << 1 | (char)*p_block_data < '\0';
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f7e2();
          uRam00035004 = func_0x0000f40e();
          uRam00035008 = func_0x0000f40e();
          uRam0003500c = func_0x0000f40e();
          uRam00035010 = func_0x0000f40e();
          uRam00035014 = func_0x0000f40e();
          uRam00035018 = func_0x0000f40e();
          uRam0003501c = func_0x0000f40e();
          uRam00035020 = func_0x0000f40e();
          uRam00035024 = func_0x0000f40e();
          uRam00035028 = func_0x0000f40e();
          calc_u8 = 0xf40;
          calc_u9 = func_0x0000f40e();
          calc_u7 = 0x34b3;
          break;
        case 4:
          *(char *)(total_calc_size + 0x4d5d) = *(char *)(total_calc_size + 0x4d5d) + 'Q';
          return calc_u5;
        case 5:
          return category_idx;
        case 6:
          *(char *)(saved_di + 4) = *(char *)(saved_di + 4) + '!';
          func_0x0000f7e2();
          calc_u4 = func_0x0000f7e2();
          return calc_u4;
        case 7:
          p_block_data = (byte *)0x0;
          *p_block_data = *p_block_data << 1 | *p_block_data >> 7;
          *(undefined1 **)saved_di = &stack0xfff0;
          *(byte *)0x659 = *(byte *)0x659 ^ (char)calc_u5 + 4U;
          *(char *)0x6ab = *(char *)0x6ab + -0x2c;
          slot_u2e = 0x518d;
          func_0x0000f7e2();
          slot_u2e = 0x51c1;
          func_0x0000f7e2();
          payload_adv_9ee2();
          payload_adv_9db8();
          func_0x00015f34();
          func_0x0001898e();
          func_0x000163ba();
          func_0x00015e76();
          p_fn_writer = (code *)swi(0x3f);
          (*p_fn_writer)();
          uRam000342d8 = 0;
          uRam000342b2 = 0;
          uRam000342b0 = 0;
          uRam000342ca = 0;
          uRam000342c8 = 0;
          uRam00034aee = 0;
          uRam000342d6 = 0;
          uRam000342cc = 0;
          uRam000342ce = 0xffff;
          uRam000342d0 = 0xffff;
          uRam000342d2 = 0xffff;
          payload_adv_a965();
          uRam000342bc = 0;
          uRam000342be = 0;
          uRam000342b8 = 0;
          uRam000342ba = 0;
          uRam000342b4 = 0;
          uRam000342b6 = 0;
          uRam000342c0 = 0;
          uRam000342c2 = 0;
          uRam000342c4 = 0;
          uRam000342c6 = 0;
          uRam00034ade = 0;
          uRam00034ae2 = 0;
          uRam00034ae6 = 0;
          uRam00034ae8 = 0;
          uRam00034ae4 = 0;
          if (*(int *)0x77f4 != 0 || *(int *)0x77f2 != 0) {
            func_0x0000e482();
          }
          calc_u9 = func_0x0000e328();
          *(undefined2 *)0x77f4 = (int)((ulong)calc_u9 >> 0x10);
          *(undefined2 *)0x77f2 = (int)calc_u9;
          func_0x00018942();
          func_0x0000f7e2();
          func_0x0000f7e2();
          func_0x0000f7e2();
          func_0x0000f7e2();
          func_0x0000f7e2();
          func_0x0000f7e2();
          func_0x0000f7e2();
          uRam00034af0 = 0;
          uRam00034aee = 0;
          uRam00034af2 = 0;
          uRam00034af4 = 0;
          uRam00034aea = 0;
          return 0;
        case 8:
          p_fn_writer = (code *)swi(1);
          calc_u4 = (*p_fn_writer)();
          return calc_u4;
        }
        *(undefined2 *)0x4fe = (int)((ulong)calc_u9 >> 0x10);
        *(undefined2 *)0x4fc = (int)calc_u9;
        slot_u2e = (undefined2)uRam00035020;
        slot_u30 = 0;
        slot_u34 = 0x4c;
        slot_u32 = calc_u8;
        uRam00035030 = func_0x0000f40e();
        slot_u2e = 0xf40;
        slot_u30 = 0x99;
        func_0x0000f40e();
        slot_u2e = 0xf40;
        slot_u30 = 0xde;
        func_0x0000f40e();
        slot_u2e = 0xf40;
        slot_u30 = 0x120;
        func_0x0000f40e();
        slot_u2e = 0xf40;
        slot_u30 = 0x163;
        func_0x0000f40e();
        slot_u2e = 0x19f;
        uRam00035034 = func_0x0000f40e();
        slot_u2e = 0x1e8;
        func_0x0000f40e();
        slot_u2e = 0x223;
        func_0x0000f40e();
        slot_u2e = 0x25e;
        func_0x0000f40e();
        slot_u2e = 0x299;
        uRam00035038 = func_0x0000f40e();
        slot_u2e = 0x2e2;
        uRam0003503c = func_0x0000f40e();
        slot_u2e = 0x32b;
        uRam00035040 = func_0x0000f40e();
        slot_u2e = 0x90a4;
        slot_u30 = 5;
        slot_u32 = 0xb3;
        slot_u34 = 0x25;
        slot_u36 = 1;
        slot_u3c = 2;
        slot_u3e = 0xf40;
        slot_u40 = 0x38f;
        slot_u3a = uRam00035020;
        func_0x0000f40e();
        slot_u2e = 0x90ad;
        slot_u30 = 5;
        slot_u32 = 0xb3;
        slot_u34 = 0x9a;
        slot_u36 = 1;
        slot_u3c = 2;
        slot_u3e = 0xf40;
        slot_u40 = 0x3e3;
        slot_u3a = uRam00035020;
        func_0x0000f40e();
        f16_falcon_04c5();
        f16_falcon_05f2();
        f16_falcon_088b();
        f16_falcon_156a();
        f16_falcon_1b24();
        f16_falcon_267e();
        p_fn_writer = (code *)swi(0x3f);
        calc_u4 = (*p_fn_writer)();
        return calc_u4 & 0xffaf;
      }
    }
    if (*(int *)(block_category_idx * 2) != 0) {
      *(int *)(block_category_idx * 2) = 0;
      calc_u7 = (undefined2)((ulong)uRam00036ab2 >> 0x10);
      saved_di = *(int *)((int)uRam00036ab2 + 0x12) + 0x1a4;
      p_stack_sizes = (int *)(block_category_idx * g_load_grid_cell_height +
                          *(int *)((int)uRam00036ab2 + 0x14) + g_load_grid_origin_y + 0x10);
      func_0x000073f1();
    }
    block_category_idx = block_category_idx + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate total serialized campaign block sizes and verify save limits (near)
 *
 * Sums block allocations across 7 campaign categories, computes CRCs, and writes total size to g_save_total_block_size.
 *
 * Near-callable entry point for mission_save_calc_block_sizes.
 *
 * @return uint (Cumulative status or checksum result)
 *
 * Address: 8000:dff3 (near)
 */
// Function: mission_save_calc_block_sizes_near (mission_saver_dff3 at 8000:dff3)

/* WARNING: Instruction at (ram,0x0008fffe) overlaps instruction at (ram,0x0008fffc)
    */

uint mission_save_calc_block_sizes_near(void)

{
  byte *p_block_data;
  code *p_fn_writer;
  byte calc_flag;
  uint calc_u4;
  uint calc_u5;
  int total_calc_size;
  int saved_di;
  undefined2 calc_u7;
  undefined2 calc_u8;
  undefined2 saved_ss;
  undefined2 saved_ds;
  byte flags_af;
  undefined4 calc_u9;
  int stack_idx_494;
  undefined1 slot_u48c;
  int block_size_table [256];
  int block_crc_table [238];
  undefined2 slot_u40;
  undefined2 slot_u3e;
  undefined2 slot_u3c;
  undefined4 slot_u3a;
  undefined2 slot_u36;
  undefined2 slot_u34;
  undefined2 slot_u32;
  undefined2 slot_u30;
  undefined2 slot_u2e;
  int *p_stack_sizes;
  uint category_idx;
  int block_category_idx;
  
  for (category_idx = 0; (int)category_idx < 7; category_idx = category_idx + 1) {
    *(undefined2 *)(category_idx * 2 + 0x14) = 0;
  }
  block_category_idx = 0;
  do {
    if (9 < block_category_idx) {
      g_save_total_block_size = 0;
      for (category_idx = 0; (int)category_idx < 7; category_idx = category_idx + 1) {
        g_save_total_block_size = g_save_total_block_size + *(int *)(category_idx * 2 + 0x14);
      }
      if (iRam000408f2 < 6) {
        if (iRam00034b98 < 1) {
          g_save_seq_status_code = 0;
        }
        else {
          g_save_seq_status_code = 1;
        }
      }
      else if (iRam00034b90 < 1) {
        g_save_seq_status_code = 0;
      }
      else {
        g_save_seq_status_code = 1;
      }
      func_0x0000c050();
      p_fn_writer = (code *)swi(0x3f);
      calc_flag = (*p_fn_writer)();
      *(byte *)0xcd0c = calc_flag;
      calc_flag = calc_flag + (9 < (calc_flag & 0xf) | flags_af) * -6 & 0xf;
      return CONCAT11(calc_flag / 0xe,calc_flag % 0xe);
    }
    for (category_idx = 0; (int)category_idx < 7; category_idx = category_idx + 1) {
      calc_u5 = category_idx * 2;
      calc_u7 = 0xe;
      calc_u9 = CONCAT22(0x2151,calc_u5);
      calc_u4 = *(uint *)(block_category_idx * 0xe + 0x30 + calc_u5);
      if (calc_u4 < 9) {
        total_calc_size = calc_u4 * 2;
        calc_u8 = 0x8000;
        switch(calc_u4) {
        case 0:
          calc_u4 = func_0x0000f7e2();
          return calc_u4;
        case 1:
          do {
            total_calc_size = func_0x000190b0();
            if (-1 < total_calc_size) {
              slot_u48c = (undefined1)total_calc_size;
              *(undefined1 *)((int)*(undefined4 *)0x1850 + *p_stack_sizes + 0x4800) = slot_u48c;
            }
            do {
              do {
                do {
                  stack_idx_494 = stack_idx_494 + 1;
                  if (0xff < stack_idx_494) {
                    calc_u4 = func_0x00015e76();
                    return calc_u4;
                  }
                  p_stack_sizes = block_size_table + stack_idx_494;
                } while (*p_stack_sizes == 0);
                calc_u4 = func_0x00018ce4();
              } while (block_crc_table[stack_idx_494] <= (int)(calc_u4 & 0x3f));
              calc_u4 = func_0x00018ce4();
            } while (block_crc_table[stack_idx_494] <= (int)(calc_u4 & 0x3f));
            func_0x000166d9();
          } while( true );
        case 2:
          p_block_data = (byte *)(total_calc_size + saved_di + 0x34b3);
          *p_block_data = *p_block_data & (byte)((uint)total_calc_size >> 8);
          break;
        case 3:
          p_block_data = (byte *)0x0;
          *p_block_data = *p_block_data << 1 | (char)*p_block_data < '\0';
          func_0x0000f40e();
          func_0x0000f40e();
          func_0x0000f7e2();
          uRam00035004 = func_0x0000f40e();
          uRam00035008 = func_0x0000f40e();
          uRam0003500c = func_0x0000f40e();
          uRam00035010 = func_0x0000f40e();
          uRam00035014 = func_0x0000f40e();
          uRam00035018 = func_0x0000f40e();
          uRam0003501c = func_0x0000f40e();
          uRam00035020 = func_0x0000f40e();
          uRam00035024 = func_0x0000f40e();
          uRam00035028 = func_0x0000f40e();
          calc_u8 = 0xf40;
          calc_u9 = func_0x0000f40e();
          calc_u7 = 0x34b3;
          break;
        case 4:
          *(char *)(total_calc_size + 0x4d5d) = *(char *)(total_calc_size + 0x4d5d) + 'Q';
          return calc_u5;
        case 5:
          return category_idx;
        case 6:
          *(char *)(saved_di + 4) = *(char *)(saved_di + 4) + '!';
          func_0x0000f7e2();
          calc_u4 = func_0x0000f7e2();
          return calc_u4;
        case 7:
          p_block_data = (byte *)0x0;
          *p_block_data = *p_block_data << 1 | *p_block_data >> 7;
          *(undefined1 **)saved_di = &stack0xfff0;
          *(byte *)0x659 = *(byte *)0x659 ^ (char)calc_u5 + 4U;
          *(char *)0x6ab = *(char *)0x6ab + -0x2c;
          slot_u2e = 0x518d;
          func_0x0000f7e2();
          slot_u2e = 0x51c1;
          func_0x0000f7e2();
          payload_adv_9ee2();
          payload_adv_9db8();
          func_0x00015f34();
          func_0x0001898e();
          func_0x000163ba();
          func_0x00015e76();
          p_fn_writer = (code *)swi(0x3f);
          (*p_fn_writer)();
          uRam000342d8 = 0;
          uRam000342b2 = 0;
          uRam000342b0 = 0;
          uRam000342ca = 0;
          uRam000342c8 = 0;
          uRam00034aee = 0;
          uRam000342d6 = 0;
          uRam000342cc = 0;
          uRam000342ce = 0xffff;
          uRam000342d0 = 0xffff;
          uRam000342d2 = 0xffff;
          payload_adv_a965();
          uRam000342bc = 0;
          uRam000342be = 0;
          uRam000342b8 = 0;
          uRam000342ba = 0;
          uRam000342b4 = 0;
          uRam000342b6 = 0;
          uRam000342c0 = 0;
          uRam000342c2 = 0;
          uRam000342c4 = 0;
          uRam000342c6 = 0;
          uRam00034ade = 0;
          uRam00034ae2 = 0;
          uRam00034ae6 = 0;
          uRam00034ae8 = 0;
          uRam00034ae4 = 0;
          if (*(int *)0x77f4 != 0 || *(int *)0x77f2 != 0) {
            func_0x0000e482();
          }
          calc_u9 = func_0x0000e328();
          *(undefined2 *)0x77f4 = (int)((ulong)calc_u9 >> 0x10);
          *(undefined2 *)0x77f2 = (int)calc_u9;
          func_0x00018942();
          func_0x0000f7e2();
          func_0x0000f7e2();
          func_0x0000f7e2();
          func_0x0000f7e2();
          func_0x0000f7e2();
          func_0x0000f7e2();
          func_0x0000f7e2();
          uRam00034af0 = 0;
          uRam00034aee = 0;
          uRam00034af2 = 0;
          uRam00034af4 = 0;
          uRam00034aea = 0;
          return 0;
        case 8:
          p_fn_writer = (code *)swi(1);
          calc_u4 = (*p_fn_writer)();
          return calc_u4;
        }
        *(undefined2 *)0x4fe = (int)((ulong)calc_u9 >> 0x10);
        *(undefined2 *)0x4fc = (int)calc_u9;
        slot_u2e = (undefined2)uRam00035020;
        slot_u30 = 0;
        slot_u34 = 0x4c;
        slot_u32 = calc_u8;
        uRam00035030 = func_0x0000f40e();
        slot_u2e = 0xf40;
        slot_u30 = 0x99;
        func_0x0000f40e();
        slot_u2e = 0xf40;
        slot_u30 = 0xde;
        func_0x0000f40e();
        slot_u2e = 0xf40;
        slot_u30 = 0x120;
        func_0x0000f40e();
        slot_u2e = 0xf40;
        slot_u30 = 0x163;
        func_0x0000f40e();
        slot_u2e = 0x19f;
        uRam00035034 = func_0x0000f40e();
        slot_u2e = 0x1e8;
        func_0x0000f40e();
        slot_u2e = 0x223;
        func_0x0000f40e();
        slot_u2e = 0x25e;
        func_0x0000f40e();
        slot_u2e = 0x299;
        uRam00035038 = func_0x0000f40e();
        slot_u2e = 0x2e2;
        uRam0003503c = func_0x0000f40e();
        slot_u2e = 0x32b;
        uRam00035040 = func_0x0000f40e();
        slot_u2e = 0x90a4;
        slot_u30 = 5;
        slot_u32 = 0xb3;
        slot_u34 = 0x25;
        slot_u36 = 1;
        slot_u3c = 2;
        slot_u3e = 0xf40;
        slot_u40 = 0x38f;
        slot_u3a = uRam00035020;
        func_0x0000f40e();
        slot_u2e = 0x90ad;
        slot_u30 = 5;
        slot_u32 = 0xb3;
        slot_u34 = 0x9a;
        slot_u36 = 1;
        slot_u3c = 2;
        slot_u3e = 0xf40;
        slot_u40 = 0x3e3;
        slot_u3a = uRam00035020;
        func_0x0000f40e();
        f16_falcon_04c5();
        f16_falcon_05f2();
        f16_falcon_088b();
        f16_falcon_156a();
        f16_falcon_1b24();
        f16_falcon_267e();
        p_fn_writer = (code *)swi(0x3f);
        calc_u4 = (*p_fn_writer)();
        return calc_u4 & 0xffaf;
      }
    }
    if (*(int *)(block_category_idx * 2) != 0) {
      *(int *)(block_category_idx * 2) = 0;
      calc_u7 = (undefined2)((ulong)uRam00036ab2 >> 0x10);
      saved_di = *(int *)((int)uRam00036ab2 + 0x12) + 0x1a4;
      p_stack_sizes = (int *)(block_category_idx * g_load_grid_cell_height +
                          *(int *)((int)uRam00036ab2 + 0x14) + g_load_grid_origin_y + 0x10);
      func_0x000073f1();
    }
    block_category_idx = block_category_idx + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Hit-test mouse click against campaign save/load grid cells
 *
 * Translates mouse coordinates into save/load grid row and column indices and selects slot.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to mouse event structure
 *
 * @return int (Hit-test result or slot index)
 *
 * Address: 8000:e490 (far)
 */
// Function: mission_load_hit_test_save_slot (mission_loader_e490 at 8000:e490)

int mission_load_hit_test_save_slot(undefined2 caller_cs,int *p_ui_event)

{
  code *p_fn_loader;
  int delta_x;
  int grid_row_idx;
  uint abs_dist_x;
  uint min_dist_x;
  int *p_event_data;
  int origin_y;
  undefined2 event_seg;
  undefined2 control_seg;
  undefined2 saved_ds;
  byte slot_valid_flag;
  int grid_col_idx;
  int slot_coord_x;
  uint col_distance;
  
  slot_coord_x = *p_ui_event;
  if (slot_coord_x == 2) {
    event_seg = (undefined2)((ulong)p_ui_event >> 0x10);
    p_event_data = (int *)p_ui_event;
    if (p_event_data[3] == 1) {
      func_0x000073f1();
      control_seg = (undefined2)((ulong)*(undefined4 *)(p_event_data + 7) >> 0x10);
      origin_y = (int)*(undefined4 *)(p_event_data + 7);
      delta_x = p_event_data[1] - *(int *)(origin_y + 0x12);
      origin_y = *(int *)(origin_y + 0x14);
      grid_row_idx = (((p_event_data[2] - origin_y) - g_load_grid_origin_y) + 0x1c) / g_load_grid_cell_height + -1;
      slot_coord_x = ((grid_row_idx * g_load_grid_cell_height + g_load_grid_origin_y + origin_y) - p_event_data[2]) + 8;
      if ((((-1 < grid_row_idx) && (grid_row_idx < 9)) && (99 < delta_x)) && (delta_x < 0x191)) {
        for (grid_col_idx = 0; slot_coord_x = delta_x, grid_col_idx < 7; grid_col_idx = grid_col_idx + 1) {
          abs_dist_x = delta_x - *(int *)(grid_col_idx * 2 + -0x726a);
          min_dist_x = abs_dist_x;
          if ((int)abs_dist_x < 0) {
            min_dist_x = -abs_dist_x;
          }
          if ((int)min_dist_x < 0x12) {
            slot_coord_x = grid_col_idx;
            col_distance = abs_dist_x;
            break;
          }
        }
        if (slot_coord_x < 7) {
          slot_coord_x = *(int *)(grid_row_idx * 0xe + slot_coord_x * 2);
          if (slot_coord_x == 3) {
            if ((int)col_distance < -6) {
              slot_valid_flag = 0;
              p_fn_loader = (code *)swi(0x3f);
              origin_y = (*p_fn_loader)(grid_row_idx,0);
              slot_coord_x = (origin_y + -0x286) - (uint)slot_valid_flag;
            }
            else {
              slot_valid_flag = col_distance < 6;
              if ((int)col_distance < 7) {
                p_fn_loader = (code *)swi(0x3f);
                origin_y = (*p_fn_loader)(grid_row_idx,2);
                slot_coord_x = (origin_y + -0x286) - (uint)slot_valid_flag;
              }
              else {
                p_fn_loader = (code *)swi(0x3f);
                origin_y = (*p_fn_loader)(grid_row_idx,1);
                slot_coord_x = (origin_y + -0x286) - (uint)slot_valid_flag;
              }
            }
          }
          else if (slot_coord_x == 8) {
            slot_valid_flag = 0;
            p_fn_loader = (code *)swi(0x3f);
            origin_y = (*p_fn_loader)(grid_row_idx,0);
            slot_coord_x = (origin_y + -0x286) - (uint)slot_valid_flag;
          }
        }
      }
    }
  }
  return slot_coord_x;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Hit-test mouse click against campaign save/load grid cells (near)
 *
 * Translates mouse coordinates into save/load grid row and column indices and selects slot.
 *
 * Near-callable entry point for mission_load_hit_test_save_slot.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to mouse event structure
 *
 * @return int (Hit-test result or slot index)
 *
 * Address: 8000:e491 (near)
 */
// Function: mission_load_hit_test_save_slot_near (mission_loader_e491 at 8000:e491)

int mission_load_hit_test_save_slot_near(undefined2 caller_cs,int *p_ui_event)

{
  code *p_fn_loader;
  int delta_x;
  int grid_row_idx;
  uint abs_dist_x;
  uint min_dist_x;
  int *p_event_data;
  int origin_y;
  undefined2 event_seg;
  undefined2 control_seg;
  undefined2 saved_ds;
  byte slot_valid_flag;
  int grid_col_idx;
  int slot_coord_x;
  uint col_distance;
  
  slot_coord_x = *p_ui_event;
  if (slot_coord_x == 2) {
    event_seg = (undefined2)((ulong)p_ui_event >> 0x10);
    p_event_data = (int *)p_ui_event;
    if (p_event_data[3] == 1) {
      func_0x000073f1();
      control_seg = (undefined2)((ulong)*(undefined4 *)(p_event_data + 7) >> 0x10);
      origin_y = (int)*(undefined4 *)(p_event_data + 7);
      delta_x = p_event_data[1] - *(int *)(origin_y + 0x12);
      origin_y = *(int *)(origin_y + 0x14);
      grid_row_idx = (((p_event_data[2] - origin_y) - g_load_grid_origin_y) + 0x1c) / g_load_grid_cell_height + -1;
      slot_coord_x = ((grid_row_idx * g_load_grid_cell_height + g_load_grid_origin_y + origin_y) - p_event_data[2]) + 8;
      if ((((-1 < grid_row_idx) && (grid_row_idx < 9)) && (99 < delta_x)) && (delta_x < 0x191)) {
        for (grid_col_idx = 0; slot_coord_x = delta_x, grid_col_idx < 7; grid_col_idx = grid_col_idx + 1) {
          abs_dist_x = delta_x - *(int *)(grid_col_idx * 2 + -0x726a);
          min_dist_x = abs_dist_x;
          if ((int)abs_dist_x < 0) {
            min_dist_x = -abs_dist_x;
          }
          if ((int)min_dist_x < 0x12) {
            slot_coord_x = grid_col_idx;
            col_distance = abs_dist_x;
            break;
          }
        }
        if (slot_coord_x < 7) {
          slot_coord_x = *(int *)(grid_row_idx * 0xe + slot_coord_x * 2);
          if (slot_coord_x == 3) {
            if ((int)col_distance < -6) {
              slot_valid_flag = 0;
              p_fn_loader = (code *)swi(0x3f);
              origin_y = (*p_fn_loader)(grid_row_idx,0);
              slot_coord_x = (origin_y + -0x286) - (uint)slot_valid_flag;
            }
            else {
              slot_valid_flag = col_distance < 6;
              if ((int)col_distance < 7) {
                p_fn_loader = (code *)swi(0x3f);
                origin_y = (*p_fn_loader)(grid_row_idx,2);
                slot_coord_x = (origin_y + -0x286) - (uint)slot_valid_flag;
              }
              else {
                p_fn_loader = (code *)swi(0x3f);
                origin_y = (*p_fn_loader)(grid_row_idx,1);
                slot_coord_x = (origin_y + -0x286) - (uint)slot_valid_flag;
              }
            }
          }
          else if (slot_coord_x == 8) {
            slot_valid_flag = 0;
            p_fn_loader = (code *)swi(0x3f);
            origin_y = (*p_fn_loader)(grid_row_idx,0);
            slot_coord_x = (origin_y + -0x286) - (uint)slot_valid_flag;
          }
        }
      }
    }
  }
  return slot_coord_x;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Restore squadron aircraft inventories, readiness flags, and flight allocations
 *
 * Inspects loaded campaign aircraft records and rebuilds squadron inventory matrices.
 *
 * @param caller_cs Caller code segment
 * @param squadron_idx Index of squadron to restore
 *
 * Address: 8000:e623 (far)
 */
// Function: mission_load_restore_squadron_flights (mission_loader_e623 at 8000:e623)

void mission_load_restore_squadron_flights(undefined2 caller_cs,int squadron_idx)

{
  int aircraft_type_id;
  int *p_squadron_stock;
  undefined2 saved_ds;
  int aircraft_ready_flag;
  int weapon_stock_flag;
  int fuel_reserve_flag;
  int has_active_flights;
  int flight_slot_idx;
  
  aircraft_ready_flag = 0;
  weapon_stock_flag = 0;
  fuel_reserve_flag = 0;
  has_active_flights = 0;
  if ((squadron_idx == 1) || (squadron_idx == 5)) {
    for (flight_slot_idx = 0; flight_slot_idx < 3; flight_slot_idx = flight_slot_idx + 1) {
      if ((*(int *)(flight_slot_idx * 0xe + squadron_idx * 2) == 3) &&
         (0 < *(int *)(squadron_idx * 0x50 + flight_slot_idx * 8 + 4))) {
        g_save_seq_offset_resources = 1;
      }
    }
    for (flight_slot_idx = 0; flight_slot_idx < 3; flight_slot_idx = flight_slot_idx + 1) {
      if ((*(int *)(flight_slot_idx * 0xe + (6 - squadron_idx) * 2) == 3) &&
         (0 < *(int *)((6 - squadron_idx) * 0x50 + flight_slot_idx * 8 + 4))) {
        g_save_seq_offset_resources = 1;
      }
    }
    if (g_save_seq_offset_resources != 0) {
      has_active_flights = -1;
    }
  }
  for (flight_slot_idx = 0; flight_slot_idx < 3; flight_slot_idx = flight_slot_idx + 1) {
    aircraft_type_id = *(int *)(flight_slot_idx * 0xe + squadron_idx * 2);
    if (aircraft_type_id == 3) {
      if (0 < *(int *)(squadron_idx * 0x50 + flight_slot_idx * 8)) {
        weapon_stock_flag = -1;
      }
      if (0 < *(int *)(squadron_idx * 0x50 + flight_slot_idx * 8 + 2)) {
        fuel_reserve_flag = -1;
      }
      if (0 < *(int *)(squadron_idx * 0x50 + flight_slot_idx * 8 + 4)) {
        aircraft_ready_flag = -1;
        has_active_flights = -1;
      }
    }
    else if ((aircraft_type_id == 8) && (0 < *(int *)(squadron_idx * 0x50 + flight_slot_idx * 8))) {
      aircraft_ready_flag = -1;
      has_active_flights = -1;
    }
  }
  for (flight_slot_idx = 0; flight_slot_idx < 10; flight_slot_idx = flight_slot_idx + 1) {
    aircraft_type_id = *(int *)(flight_slot_idx * 0xe + squadron_idx * 2);
    if (aircraft_type_id == 3) {
      p_squadron_stock = (int *)(squadron_idx * 0x50 + flight_slot_idx * 8);
      if (*p_squadron_stock < 1) {
        *p_squadron_stock = weapon_stock_flag;
      }
      p_squadron_stock = (int *)(squadron_idx * 0x50 + flight_slot_idx * 8);
      if ((*p_squadron_stock < 1) &&
         (*(int *)(squadron_idx * 2 + 0x22) <
          *(int *)(squadron_idx * 2 + 0x14) + *(int *)(flight_slot_idx * 2 + 0xbc))) {
        *p_squadron_stock = -1;
      }
      p_squadron_stock = (int *)(squadron_idx * 0x50 + flight_slot_idx * 8 + 2);
      if (*p_squadron_stock < 1) {
        *p_squadron_stock = fuel_reserve_flag;
      }
      p_squadron_stock = (int *)(squadron_idx * 0x50 + flight_slot_idx * 8 + 2);
      if ((*p_squadron_stock < 1) &&
         (*(int *)(squadron_idx * 2 + 0x22) <
          *(int *)(squadron_idx * 2 + 0x14) + *(int *)(flight_slot_idx * 2 + 0xbc))) {
        *p_squadron_stock = -1;
      }
      p_squadron_stock = (int *)(squadron_idx * 0x50 + flight_slot_idx * 8 + 4);
      if (*p_squadron_stock < 1) {
        *p_squadron_stock = aircraft_ready_flag;
      }
      p_squadron_stock = (int *)(squadron_idx * 0x50 + flight_slot_idx * 8 + 4);
      if ((*p_squadron_stock < 1) &&
         (*(int *)(squadron_idx * 2 + 0x22) <
          *(int *)(squadron_idx * 2 + 0x14) + *(int *)(flight_slot_idx * 2 + 0xbc))) {
        *p_squadron_stock = -1;
      }
    }
    else if (aircraft_type_id == 8) {
      p_squadron_stock = (int *)(squadron_idx * 0x50 + flight_slot_idx * 8);
      if (*p_squadron_stock < 1) {
        *p_squadron_stock = has_active_flights;
      }
      p_squadron_stock = (int *)(squadron_idx * 0x50 + flight_slot_idx * 8);
      if ((*p_squadron_stock < 1) &&
         (*(int *)(squadron_idx * 2 + 0x22) <
          *(int *)(squadron_idx * 2 + 0x14) + *(int *)(flight_slot_idx * 2 + 0xbc))) {
        *p_squadron_stock = -1;
      }
    }
  }
  func_0x000073f1();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Restore squadron aircraft inventories, readiness flags, and flight allocations (near)
 *
 * Inspects loaded campaign aircraft records and rebuilds squadron inventory matrices.
 *
 * Near-callable entry point for mission_load_restore_squadron_flights.
 *
 * @param caller_cs Caller code segment
 * @param squadron_idx Index of squadron to restore
 *
 * Address: 8000:e624 (near)
 */
// Function: mission_load_restore_squadron_flights_near (mission_loader_e624 at 8000:e624)

void mission_load_restore_squadron_flights_near(undefined2 caller_cs,int squadron_idx)

{
  int aircraft_type_id;
  int *p_squadron_stock;
  undefined2 saved_ds;
  int aircraft_ready_flag;
  int weapon_stock_flag;
  int fuel_reserve_flag;
  int has_active_flights;
  int flight_slot_idx;
  
  aircraft_ready_flag = 0;
  weapon_stock_flag = 0;
  fuel_reserve_flag = 0;
  has_active_flights = 0;
  if ((squadron_idx == 1) || (squadron_idx == 5)) {
    for (flight_slot_idx = 0; flight_slot_idx < 3; flight_slot_idx = flight_slot_idx + 1) {
      if ((*(int *)(flight_slot_idx * 0xe + squadron_idx * 2) == 3) &&
         (0 < *(int *)(squadron_idx * 0x50 + flight_slot_idx * 8 + 4))) {
        g_save_seq_offset_resources = 1;
      }
    }
    for (flight_slot_idx = 0; flight_slot_idx < 3; flight_slot_idx = flight_slot_idx + 1) {
      if ((*(int *)(flight_slot_idx * 0xe + (6 - squadron_idx) * 2) == 3) &&
         (0 < *(int *)((6 - squadron_idx) * 0x50 + flight_slot_idx * 8 + 4))) {
        g_save_seq_offset_resources = 1;
      }
    }
    if (g_save_seq_offset_resources != 0) {
      has_active_flights = -1;
    }
  }
  for (flight_slot_idx = 0; flight_slot_idx < 3; flight_slot_idx = flight_slot_idx + 1) {
    aircraft_type_id = *(int *)(flight_slot_idx * 0xe + squadron_idx * 2);
    if (aircraft_type_id == 3) {
      if (0 < *(int *)(squadron_idx * 0x50 + flight_slot_idx * 8)) {
        weapon_stock_flag = -1;
      }
      if (0 < *(int *)(squadron_idx * 0x50 + flight_slot_idx * 8 + 2)) {
        fuel_reserve_flag = -1;
      }
      if (0 < *(int *)(squadron_idx * 0x50 + flight_slot_idx * 8 + 4)) {
        aircraft_ready_flag = -1;
        has_active_flights = -1;
      }
    }
    else if ((aircraft_type_id == 8) && (0 < *(int *)(squadron_idx * 0x50 + flight_slot_idx * 8))) {
      aircraft_ready_flag = -1;
      has_active_flights = -1;
    }
  }
  for (flight_slot_idx = 0; flight_slot_idx < 10; flight_slot_idx = flight_slot_idx + 1) {
    aircraft_type_id = *(int *)(flight_slot_idx * 0xe + squadron_idx * 2);
    if (aircraft_type_id == 3) {
      p_squadron_stock = (int *)(squadron_idx * 0x50 + flight_slot_idx * 8);
      if (*p_squadron_stock < 1) {
        *p_squadron_stock = weapon_stock_flag;
      }
      p_squadron_stock = (int *)(squadron_idx * 0x50 + flight_slot_idx * 8);
      if ((*p_squadron_stock < 1) &&
         (*(int *)(squadron_idx * 2 + 0x22) <
          *(int *)(squadron_idx * 2 + 0x14) + *(int *)(flight_slot_idx * 2 + 0xbc))) {
        *p_squadron_stock = -1;
      }
      p_squadron_stock = (int *)(squadron_idx * 0x50 + flight_slot_idx * 8 + 2);
      if (*p_squadron_stock < 1) {
        *p_squadron_stock = fuel_reserve_flag;
      }
      p_squadron_stock = (int *)(squadron_idx * 0x50 + flight_slot_idx * 8 + 2);
      if ((*p_squadron_stock < 1) &&
         (*(int *)(squadron_idx * 2 + 0x22) <
          *(int *)(squadron_idx * 2 + 0x14) + *(int *)(flight_slot_idx * 2 + 0xbc))) {
        *p_squadron_stock = -1;
      }
      p_squadron_stock = (int *)(squadron_idx * 0x50 + flight_slot_idx * 8 + 4);
      if (*p_squadron_stock < 1) {
        *p_squadron_stock = aircraft_ready_flag;
      }
      p_squadron_stock = (int *)(squadron_idx * 0x50 + flight_slot_idx * 8 + 4);
      if ((*p_squadron_stock < 1) &&
         (*(int *)(squadron_idx * 2 + 0x22) <
          *(int *)(squadron_idx * 2 + 0x14) + *(int *)(flight_slot_idx * 2 + 0xbc))) {
        *p_squadron_stock = -1;
      }
    }
    else if (aircraft_type_id == 8) {
      p_squadron_stock = (int *)(squadron_idx * 0x50 + flight_slot_idx * 8);
      if (*p_squadron_stock < 1) {
        *p_squadron_stock = has_active_flights;
      }
      p_squadron_stock = (int *)(squadron_idx * 0x50 + flight_slot_idx * 8);
      if ((*p_squadron_stock < 1) &&
         (*(int *)(squadron_idx * 2 + 0x22) <
          *(int *)(squadron_idx * 2 + 0x14) + *(int *)(flight_slot_idx * 2 + 0xbc))) {
        *p_squadron_stock = -1;
      }
    }
  }
  func_0x000073f1();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Deserialize campaign state blocks, restore unit coordinates and flight paths
 *
 * Deserializes campaign blocks from savefile buffer and repopulates game world state.
 *
 * @param caller_cs Caller code segment
 * @param p_save_record Pointer to savefile memory record
 *
 * @return uint (Deserialization status code)
 *
 * Address: 8000:eb3e (far)
 */
// Function: mission_load_deserialize_campaign_core (mission_loader_eb3e at 8000:eb3e)

/* WARNING: Instruction at (ram,0x0008c737) overlaps instruction at (ram,0x0008c735)
    */

uint mission_load_deserialize_campaign_core(undefined2 caller_cs,int *p_save_record)

{
  byte *p_deserial_data;
  code *p_fn_deserial_cb;
  byte deserializer_flag;
  uint deserial_u4;
  uint deserial_u5;
  int deserial_accum_len;
  int deserial_field_val;
  int *p_deserial_ptrs;
  byte *p_deserial_buf;
  int saved_di;
  undefined2 saved_ds;
  byte flags_af;
  undefined4 deserial_u10;
  int deserial_offset_7c;
  int deserial_var_32;
  int deserial_var_30;
  int arg_stack_d2;
  int deserial_slot_x;
  int deserial_counter;
  int deserial_loop_idx;
  
  for (deserial_counter = 0; deserial_counter < 7; deserial_counter = deserial_counter + 1) {
    *(undefined2 *)(deserial_counter * 2 + 0x14) = 0;
  }
  deserial_loop_idx = 0;
  deserial_accum_len = saved_di;
  do {
    if (9 < deserial_loop_idx) {
      g_save_total_block_size = 0;
      for (deserial_counter = 0; deserial_counter < 7; deserial_counter = deserial_counter + 1) {
        g_save_total_block_size = g_save_total_block_size + *(int *)(deserial_counter * 2 + 0x14);
      }
      if (iRam000408f2 < 6) {
        if (iRam00034b98 < 1) {
          g_save_seq_status_code = 0;
        }
        else {
          g_save_seq_status_code = 1;
        }
      }
      else if (iRam00034b90 < 1) {
        g_save_seq_status_code = 0;
      }
      else {
        g_save_seq_status_code = 1;
      }
      p_fn_deserial_cb = (code *)swi(0x3f);
      deserializer_flag = (*p_fn_deserial_cb)();
      *(byte *)0xcd0c = deserializer_flag;
      deserializer_flag = deserializer_flag + (9 < (deserializer_flag & 0xf) | flags_af) * -6 & 0xf;
      return CONCAT11(deserializer_flag / 0xe,deserializer_flag % 0xe);
    }
    deserial_counter = 0;
LAB_8000_eb7f:
    if (deserial_counter < 7) {
      deserial_u5 = deserial_counter * 2;
      deserial_u4 = *(uint *)(deserial_loop_idx * 0xe + deserial_u5);
      if (8 < deserial_u4) break;
      deserial_field_val = deserial_u4 * 2;
      switch(deserial_u4) {
      case 0:
        *(undefined2 *)(deserial_u5 * deserial_field_val + saved_di + 0xe) = 1;
        p_fn_deserial_cb = (code *)swi(0x3f);
        (*p_fn_deserial_cb)();
        p_fn_deserial_cb = (code *)swi(0x3f);
        (*p_fn_deserial_cb)();
        *(undefined2 *)(deserial_var_30 + 0x230 + deserial_var_32 + arg_stack_d2) = *(undefined2 *)0x5a58;
        *(undefined2 *)(deserial_u5 * deserial_field_val + 0x230 + deserial_var_32 + arg_stack_d2) =
             *(undefined2 *)0x5a58;
        p_fn_deserial_cb = (code *)swi(0x3f);
        (*p_fn_deserial_cb)();
        p_fn_deserial_cb = (code *)swi(0x3f);
        (*p_fn_deserial_cb)();
        p_fn_deserial_cb = (code *)swi(0x3f);
        (*p_fn_deserial_cb)();
        break;
      case 1:
        out(4,(char)deserial_u5);
        uRam00021ad4 = deserial_u5;
        uRam00035018 = func_0x0000f40e();
        uRam0003501c = func_0x0000f40e();
        uRam00035020 = func_0x0000f40e();
        uRam00035024 = func_0x0000f40e();
        uRam00035028 = func_0x0000f40e();
        uRam0003502c = func_0x0000f40e();
        uRam00035030 = func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        uRam00035034 = func_0x0000f40e();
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
        p_fn_deserial_cb = (code *)swi(0x3f);
        deserial_u4 = (*p_fn_deserial_cb)();
        return deserial_u4 & 0xffaf;
      case 2:
        if (deserial_field_val != 0) {
          iRam0002123e = 2;
        }
        deserial_accum_len = iRam0002123e + 1;
        if (deserial_accum_len < iRam0002122c) {
          iRam0002122c = deserial_accum_len;
          if (deserial_accum_len == 1) {
            iRam0002122c = 0;
          }
          modem_carrier_069e();
        }
        deserial_u4 = func_0x0000f7e2();
        return deserial_u4;
      case 3:
        deserial_field_val = (int)(int *)p_save_record * deserial_field_val;
        p_deserial_ptrs = (int *)(deserial_field_val + 0x1c + saved_di);
        if ((*p_deserial_ptrs == 1) &&
           (p_deserial_buf = (byte *)(deserial_field_val + 0x24c + deserial_u5), *(int *)p_deserial_buf == *(int *)0x5a58)) {
          *p_deserial_ptrs = 0;
          deserial_accum_len = (6 - (int)(int *)p_save_record) * 0x50;
          *(undefined2 *)(deserial_accum_len + 0x1c + deserial_u5) = 0;
          p_fn_deserial_cb = (code *)swi(0x3f);
          deserializer_flag = (*p_fn_deserial_cb)();
          *p_deserial_buf = *p_deserial_buf & deserializer_flag;
          p_fn_deserial_cb = (code *)swi(0x3f);
          deserializer_flag = (*p_fn_deserial_cb)();
          *p_deserial_buf = *p_deserial_buf & deserializer_flag;
          *(undefined2 *)(deserial_field_val + 0x24c + deserial_u5) = 0xffff;
          *(undefined2 *)(deserial_accum_len + 0x24c + deserial_u5) = 0xffff;
          mission_save_calc_block_sizes();
          mission_save_dispatch_subsystem();
          mission_save_dispatch_subsystem();
        }
        break;
      case 4:
        payload_adv_7a59();
        deserial_u4 = payload_adv_8f02();
        return deserial_u4;
      case 5:
        if ((*p_save_record == 5) && (deserial_u5 = 0x2122, iRam00021244 == 0)) {
          if (((int *)p_save_record)[8] == iRam000341d6 && ((int *)p_save_record)[7] == iRam000341d4) {
            uRam0002122e = 0;
          }
          if (((int *)p_save_record)[8] == iRam000341d2 && ((int *)p_save_record)[7] == iRam000341d0) {
            uRam0002122e = 1;
          }
          if (((int *)p_save_record)[8] == iRam000341ce && ((int *)p_save_record)[7] == iRam000341cc) {
            uRam0002122e = 2;
          }
          modem_carrier_0ad4();
          if (uRam0002122e == 1) {
            modem_carrier_16fe();
            deserial_accum_len = iRam00021242;
            if (iRam00021240 == 0) {
              deserial_field_val = func_0x00014a98();
              func_0x00002300();
              deserial_accum_len = func_0x00014a98();
              func_0x00002300();
              deserial_slot_x = func_0x00014a98();
              func_0x00002300();
            }
            else {
              deserial_field_val = -0x7bfc;
              func_0x00017d8a();
              deserial_slot_x = 1;
            }
            if (((deserial_field_val == -1) || (deserial_accum_len == -1)) || (deserial_u4 = 0xffff, deserial_slot_x == -1)) {
              deserial_u4 = modem_carrier_2d9a();
            }
          }
          else if ((uRam0002122e == 0) || (deserial_u4 = uRam0002122e, uRam0002122e == 2)) {
            modem_carrier_16fe();
            deserial_accum_len = iRam00021242;
            if (iRam00021240 == 0) {
              deserial_field_val = func_0x00014a98();
              func_0x00002300();
              deserial_accum_len = func_0x00014a98();
              func_0x00002300();
            }
            else {
              deserial_field_val = -0x7bff;
              func_0x00017d8a();
            }
            if ((deserial_field_val == -1) || (deserial_u4 = 0xffff, deserial_accum_len == -1)) {
              deserial_u4 = modem_carrier_2d9a();
            }
          }
          return deserial_u4;
        }
        return deserial_u5;
      case 6:
        p_deserial_data = (byte *)0x0;
        *p_deserial_data = *p_deserial_data << 1 | *p_deserial_data >> 7;
        *(undefined1 **)deserial_accum_len = &stack0xfff0;
        *(byte *)0x659 = *(byte *)0x659 ^ (char)deserial_u5 + 4U;
        *(char *)0x6ab = *(char *)0x6ab + -0x2c;
        func_0x0000f7e2();
        func_0x0000f7e2();
        payload_adv_9ee2();
        payload_adv_9db8();
        func_0x00015f34();
        func_0x0001898e();
        goto code_r0x00085201;
      case 7:
        flightplan_2afe();
        func_0x0000f7e2();
        if ((iRam000354da == -1) || (iRam000354dc == -1)) {
          deserial_offset_7c = 1;
        }
        if (uRam0002122e != 0) {
          if (uRam0002122e != 2) {
            func_0x0000f7e2();
            func_0x0000f7e2();
            func_0x0000f7e2();
            func_0x0000f7e2();
            deserial_u4 = 0x2122;
            iRam00021244 = iRam00021244 + 1;
            if (deserial_offset_7c != 0) {
              func_0x0000f7e2();
              deserial_u4 = 0;
              iRam00021244 = 0;
              uRam00021248 = 0;
            }
            return deserial_u4;
          }
          if (((iRam000354d8 < iRam000354dc) && (iRam000354dc < iRam000354e0)) &&
             ((iRam000354d6 < iRam000354da && (iRam000354da < iRam000354de)))) {
            modem_carrier_2e32();
            deserial_u4 = modem_carrier_069e();
          }
          else {
            func_0x0000f7e2();
            deserial_u4 = func_0x0000f7e2();
          }
          return deserial_u4;
        }
        if ((((iRam000354d8 < iRam000354dc) && (iRam000354dc < iRam000354e0)) &&
            (iRam000354d6 < iRam000354da)) && (iRam000354da < iRam000354de)) {
          if (iRam0002122c < 3) {
            modem_carrier_2e32();
            deserial_u4 = modem_carrier_069e();
          }
          else {
            iRam00021244 = 9;
            func_0x0000f7e2();
            func_0x0000f7e2();
            deserial_u4 = func_0x0000f7e2();
          }
          return deserial_u4;
        }
        func_0x0000f7e2();
        deserial_u4 = func_0x0000f7e2();
        return deserial_u4;
      case 8:
code_r0x00085201:
        func_0x000163ba();
        func_0x00015e76();
        p_fn_deserial_cb = (code *)swi(0x3f);
        (*p_fn_deserial_cb)();
        uRam000342d8 = 0;
        uRam000342b2 = 0;
        uRam000342b0 = 0;
        uRam000342ca = 0;
        uRam000342c8 = 0;
        uRam00034aee = 0;
        uRam000342d6 = 0;
        uRam000342cc = 0;
        uRam000342ce = 0xffff;
        uRam000342d0 = 0xffff;
        uRam000342d2 = 0xffff;
        payload_adv_a965();
        uRam000342bc = 0;
        uRam000342be = 0;
        uRam000342b8 = 0;
        uRam000342ba = 0;
        uRam000342b4 = 0;
        uRam000342b6 = 0;
        uRam000342c0 = 0;
        uRam000342c2 = 0;
        uRam000342c4 = 0;
        uRam000342c6 = 0;
        uRam00034ade = 0;
        uRam00034ae2 = 0;
        uRam00034ae6 = 0;
        uRam00034ae8 = 0;
        uRam00034ae4 = 0;
        if (*(int *)0x77f4 != 0 || *(int *)0x77f2 != 0) {
          func_0x0000e482();
        }
        deserial_u10 = func_0x0000e328();
        *(undefined2 *)0x77f4 = (int)((ulong)deserial_u10 >> 0x10);
        *(undefined2 *)0x77f2 = (int)deserial_u10;
        func_0x00018942();
        func_0x0000f7e2();
        func_0x0000f7e2();
        func_0x0000f7e2();
        func_0x0000f7e2();
        func_0x0000f7e2();
        func_0x0000f7e2();
        func_0x0000f7e2();
        uRam00034af0 = 0;
        uRam00034aee = 0;
        uRam00034af2 = 0;
        uRam00034af4 = 0;
        uRam00034aea = 0;
        return 0;
      }
      p_fn_deserial_cb = (code *)swi(0x3f);
      deserializer_flag = (*p_fn_deserial_cb)();
      return CONCAT11(deserializer_flag / 0xe,deserializer_flag % 0xe);
    }
    if (*(int *)(deserial_loop_idx * 2) != 0) {
      *(int *)(deserial_loop_idx * 2) = 0;
      deserial_accum_len = *(int *)((int)uRam00036ab6 + 0x12) + 0x1a4;
      func_0x000073f1();
    }
    deserial_loop_idx = deserial_loop_idx + 1;
  } while( true );
  deserial_counter = deserial_counter + 1;
  goto LAB_8000_eb7f;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Deserialize campaign state blocks, restore unit coordinates and flight paths (near)
 *
 * Deserializes campaign blocks from savefile buffer and repopulates game world state.
 *
 * Near-callable entry point for mission_load_deserialize_campaign_core.
 *
 * @param caller_cs Caller code segment
 * @param p_save_record Pointer to savefile memory record
 *
 * @return uint (Deserialization status code)
 *
 * Address: 8000:eb3f (near)
 */
// Function: mission_load_deserialize_campaign_core_near (mission_loader_eb3f at 8000:eb3f)

/* WARNING: Instruction at (ram,0x0008c737) overlaps instruction at (ram,0x0008c735)
    */

uint mission_load_deserialize_campaign_core_near(undefined2 caller_cs,int *p_save_record)

{
  byte *p_deserial_data;
  code *p_fn_deserial_cb;
  byte deserializer_flag;
  uint deserial_u4;
  uint deserial_u5;
  int deserial_accum_len;
  int deserial_field_val;
  int *p_deserial_ptrs;
  byte *p_deserial_buf;
  int saved_di;
  undefined2 saved_ds;
  byte flags_af;
  undefined4 deserial_u10;
  int deserial_offset_7c;
  int deserial_var_32;
  int deserial_var_30;
  int arg_stack_d2;
  int deserial_slot_x;
  int deserial_counter;
  int deserial_loop_idx;
  
  for (deserial_counter = 0; deserial_counter < 7; deserial_counter = deserial_counter + 1) {
    *(undefined2 *)(deserial_counter * 2 + 0x14) = 0;
  }
  deserial_loop_idx = 0;
  deserial_accum_len = saved_di;
  do {
    if (9 < deserial_loop_idx) {
      g_save_total_block_size = 0;
      for (deserial_counter = 0; deserial_counter < 7; deserial_counter = deserial_counter + 1) {
        g_save_total_block_size = g_save_total_block_size + *(int *)(deserial_counter * 2 + 0x14);
      }
      if (iRam000408f2 < 6) {
        if (iRam00034b98 < 1) {
          g_save_seq_status_code = 0;
        }
        else {
          g_save_seq_status_code = 1;
        }
      }
      else if (iRam00034b90 < 1) {
        g_save_seq_status_code = 0;
      }
      else {
        g_save_seq_status_code = 1;
      }
      p_fn_deserial_cb = (code *)swi(0x3f);
      deserializer_flag = (*p_fn_deserial_cb)();
      *(byte *)0xcd0c = deserializer_flag;
      deserializer_flag = deserializer_flag + (9 < (deserializer_flag & 0xf) | flags_af) * -6 & 0xf;
      return CONCAT11(deserializer_flag / 0xe,deserializer_flag % 0xe);
    }
    deserial_counter = 0;
LAB_8000_eb7f:
    if (deserial_counter < 7) {
      deserial_u5 = deserial_counter * 2;
      deserial_u4 = *(uint *)(deserial_loop_idx * 0xe + deserial_u5);
      if (8 < deserial_u4) break;
      deserial_field_val = deserial_u4 * 2;
      switch(deserial_u4) {
      case 0:
        *(undefined2 *)(deserial_u5 * deserial_field_val + saved_di + 0xe) = 1;
        p_fn_deserial_cb = (code *)swi(0x3f);
        (*p_fn_deserial_cb)();
        p_fn_deserial_cb = (code *)swi(0x3f);
        (*p_fn_deserial_cb)();
        *(undefined2 *)(deserial_var_30 + 0x230 + deserial_var_32 + arg_stack_d2) = *(undefined2 *)0x5a58;
        *(undefined2 *)(deserial_u5 * deserial_field_val + 0x230 + deserial_var_32 + arg_stack_d2) =
             *(undefined2 *)0x5a58;
        p_fn_deserial_cb = (code *)swi(0x3f);
        (*p_fn_deserial_cb)();
        p_fn_deserial_cb = (code *)swi(0x3f);
        (*p_fn_deserial_cb)();
        p_fn_deserial_cb = (code *)swi(0x3f);
        (*p_fn_deserial_cb)();
        break;
      case 1:
        out(4,(char)deserial_u5);
        uRam00021ad4 = deserial_u5;
        uRam00035018 = func_0x0000f40e();
        uRam0003501c = func_0x0000f40e();
        uRam00035020 = func_0x0000f40e();
        uRam00035024 = func_0x0000f40e();
        uRam00035028 = func_0x0000f40e();
        uRam0003502c = func_0x0000f40e();
        uRam00035030 = func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        func_0x0000f40e();
        uRam00035034 = func_0x0000f40e();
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
        p_fn_deserial_cb = (code *)swi(0x3f);
        deserial_u4 = (*p_fn_deserial_cb)();
        return deserial_u4 & 0xffaf;
      case 2:
        if (deserial_field_val != 0) {
          iRam0002123e = 2;
        }
        deserial_accum_len = iRam0002123e + 1;
        if (deserial_accum_len < iRam0002122c) {
          iRam0002122c = deserial_accum_len;
          if (deserial_accum_len == 1) {
            iRam0002122c = 0;
          }
          modem_carrier_069e();
        }
        deserial_u4 = func_0x0000f7e2();
        return deserial_u4;
      case 3:
        deserial_field_val = (int)(int *)p_save_record * deserial_field_val;
        p_deserial_ptrs = (int *)(deserial_field_val + 0x1c + saved_di);
        if ((*p_deserial_ptrs == 1) &&
           (p_deserial_buf = (byte *)(deserial_field_val + 0x24c + deserial_u5), *(int *)p_deserial_buf == *(int *)0x5a58)) {
          *p_deserial_ptrs = 0;
          deserial_accum_len = (6 - (int)(int *)p_save_record) * 0x50;
          *(undefined2 *)(deserial_accum_len + 0x1c + deserial_u5) = 0;
          p_fn_deserial_cb = (code *)swi(0x3f);
          deserializer_flag = (*p_fn_deserial_cb)();
          *p_deserial_buf = *p_deserial_buf & deserializer_flag;
          p_fn_deserial_cb = (code *)swi(0x3f);
          deserializer_flag = (*p_fn_deserial_cb)();
          *p_deserial_buf = *p_deserial_buf & deserializer_flag;
          *(undefined2 *)(deserial_field_val + 0x24c + deserial_u5) = 0xffff;
          *(undefined2 *)(deserial_accum_len + 0x24c + deserial_u5) = 0xffff;
          mission_save_calc_block_sizes();
          mission_save_dispatch_subsystem();
          mission_save_dispatch_subsystem();
        }
        break;
      case 4:
        payload_adv_7a59();
        deserial_u4 = payload_adv_8f02();
        return deserial_u4;
      case 5:
        if ((*p_save_record == 5) && (deserial_u5 = 0x2122, iRam00021244 == 0)) {
          if (((int *)p_save_record)[8] == iRam000341d6 && ((int *)p_save_record)[7] == iRam000341d4) {
            uRam0002122e = 0;
          }
          if (((int *)p_save_record)[8] == iRam000341d2 && ((int *)p_save_record)[7] == iRam000341d0) {
            uRam0002122e = 1;
          }
          if (((int *)p_save_record)[8] == iRam000341ce && ((int *)p_save_record)[7] == iRam000341cc) {
            uRam0002122e = 2;
          }
          modem_carrier_0ad4();
          if (uRam0002122e == 1) {
            modem_carrier_16fe();
            deserial_accum_len = iRam00021242;
            if (iRam00021240 == 0) {
              deserial_field_val = func_0x00014a98();
              func_0x00002300();
              deserial_accum_len = func_0x00014a98();
              func_0x00002300();
              deserial_slot_x = func_0x00014a98();
              func_0x00002300();
            }
            else {
              deserial_field_val = -0x7bfc;
              func_0x00017d8a();
              deserial_slot_x = 1;
            }
            if (((deserial_field_val == -1) || (deserial_accum_len == -1)) || (deserial_u4 = 0xffff, deserial_slot_x == -1)) {
              deserial_u4 = modem_carrier_2d9a();
            }
          }
          else if ((uRam0002122e == 0) || (deserial_u4 = uRam0002122e, uRam0002122e == 2)) {
            modem_carrier_16fe();
            deserial_accum_len = iRam00021242;
            if (iRam00021240 == 0) {
              deserial_field_val = func_0x00014a98();
              func_0x00002300();
              deserial_accum_len = func_0x00014a98();
              func_0x00002300();
            }
            else {
              deserial_field_val = -0x7bff;
              func_0x00017d8a();
            }
            if ((deserial_field_val == -1) || (deserial_u4 = 0xffff, deserial_accum_len == -1)) {
              deserial_u4 = modem_carrier_2d9a();
            }
          }
          return deserial_u4;
        }
        return deserial_u5;
      case 6:
        p_deserial_data = (byte *)0x0;
        *p_deserial_data = *p_deserial_data << 1 | *p_deserial_data >> 7;
        *(undefined1 **)deserial_accum_len = &stack0xfff0;
        *(byte *)0x659 = *(byte *)0x659 ^ (char)deserial_u5 + 4U;
        *(char *)0x6ab = *(char *)0x6ab + -0x2c;
        func_0x0000f7e2();
        func_0x0000f7e2();
        payload_adv_9ee2();
        payload_adv_9db8();
        func_0x00015f34();
        func_0x0001898e();
        goto code_r0x00085201;
      case 7:
        flightplan_2afe();
        func_0x0000f7e2();
        if ((iRam000354da == -1) || (iRam000354dc == -1)) {
          deserial_offset_7c = 1;
        }
        if (uRam0002122e != 0) {
          if (uRam0002122e != 2) {
            func_0x0000f7e2();
            func_0x0000f7e2();
            func_0x0000f7e2();
            func_0x0000f7e2();
            deserial_u4 = 0x2122;
            iRam00021244 = iRam00021244 + 1;
            if (deserial_offset_7c != 0) {
              func_0x0000f7e2();
              deserial_u4 = 0;
              iRam00021244 = 0;
              uRam00021248 = 0;
            }
            return deserial_u4;
          }
          if (((iRam000354d8 < iRam000354dc) && (iRam000354dc < iRam000354e0)) &&
             ((iRam000354d6 < iRam000354da && (iRam000354da < iRam000354de)))) {
            modem_carrier_2e32();
            deserial_u4 = modem_carrier_069e();
          }
          else {
            func_0x0000f7e2();
            deserial_u4 = func_0x0000f7e2();
          }
          return deserial_u4;
        }
        if ((((iRam000354d8 < iRam000354dc) && (iRam000354dc < iRam000354e0)) &&
            (iRam000354d6 < iRam000354da)) && (iRam000354da < iRam000354de)) {
          if (iRam0002122c < 3) {
            modem_carrier_2e32();
            deserial_u4 = modem_carrier_069e();
          }
          else {
            iRam00021244 = 9;
            func_0x0000f7e2();
            func_0x0000f7e2();
            deserial_u4 = func_0x0000f7e2();
          }
          return deserial_u4;
        }
        func_0x0000f7e2();
        deserial_u4 = func_0x0000f7e2();
        return deserial_u4;
      case 8:
code_r0x00085201:
        func_0x000163ba();
        func_0x00015e76();
        p_fn_deserial_cb = (code *)swi(0x3f);
        (*p_fn_deserial_cb)();
        uRam000342d8 = 0;
        uRam000342b2 = 0;
        uRam000342b0 = 0;
        uRam000342ca = 0;
        uRam000342c8 = 0;
        uRam00034aee = 0;
        uRam000342d6 = 0;
        uRam000342cc = 0;
        uRam000342ce = 0xffff;
        uRam000342d0 = 0xffff;
        uRam000342d2 = 0xffff;
        payload_adv_a965();
        uRam000342bc = 0;
        uRam000342be = 0;
        uRam000342b8 = 0;
        uRam000342ba = 0;
        uRam000342b4 = 0;
        uRam000342b6 = 0;
        uRam000342c0 = 0;
        uRam000342c2 = 0;
        uRam000342c4 = 0;
        uRam000342c6 = 0;
        uRam00034ade = 0;
        uRam00034ae2 = 0;
        uRam00034ae6 = 0;
        uRam00034ae8 = 0;
        uRam00034ae4 = 0;
        if (*(int *)0x77f4 != 0 || *(int *)0x77f2 != 0) {
          func_0x0000e482();
        }
        deserial_u10 = func_0x0000e328();
        *(undefined2 *)0x77f4 = (int)((ulong)deserial_u10 >> 0x10);
        *(undefined2 *)0x77f2 = (int)deserial_u10;
        func_0x00018942();
        func_0x0000f7e2();
        func_0x0000f7e2();
        func_0x0000f7e2();
        func_0x0000f7e2();
        func_0x0000f7e2();
        func_0x0000f7e2();
        func_0x0000f7e2();
        uRam00034af0 = 0;
        uRam00034aee = 0;
        uRam00034af2 = 0;
        uRam00034af4 = 0;
        uRam00034aea = 0;
        return 0;
      }
      p_fn_deserial_cb = (code *)swi(0x3f);
      deserializer_flag = (*p_fn_deserial_cb)();
      return CONCAT11(deserializer_flag / 0xe,deserializer_flag % 0xe);
    }
    if (*(int *)(deserial_loop_idx * 2) != 0) {
      *(int *)(deserial_loop_idx * 2) = 0;
      deserial_accum_len = *(int *)((int)uRam00036ab6 + 0x12) + 0x1a4;
      func_0x000073f1();
    }
    deserial_loop_idx = deserial_loop_idx + 1;
  } while( true );
  deserial_counter = deserial_counter + 1;
  goto LAB_8000_eb7f;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Dispatch campaign state restoration for selected theater side
 *
 * Triggers flight and unit restoration for allied or opposing forces.
 *
 * @param caller_cs Caller code segment
 * @param target_side Theater side identifier (0=NATO, 1=Warsaw Pact)
 *
 * Address: 8000:efaa (far)
 */
// Function: mission_load_dispatch_restore (mission_loader_efaa at 8000:efaa)

void mission_load_dispatch_restore(undefined2 caller_cs,int target_side)

{
  undefined2 saved_ds;
  
  if ((target_side == 1) || (target_side == 5)) {
    g_save_seq_offset_resources = 0;
    mission_load_restore_squadron_flights();
    mission_load_restore_squadron_flights();
    mission_load_restore_squadron_flights();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Dispatch campaign state restoration for selected theater side (near)
 *
 * Triggers flight and unit restoration for allied or opposing forces.
 *
 * Near-callable entry point for mission_load_dispatch_restore.
 *
 * @param caller_cs Caller code segment
 * @param target_side Theater side identifier (0=NATO, 1=Warsaw Pact)
 *
 * Address: 8000:efab (near)
 */
// Function: mission_load_dispatch_restore_near (mission_loader_efab at 8000:efab)

void mission_load_dispatch_restore_near(undefined2 caller_cs,int target_side)

{
  undefined2 saved_ds;
  
  if ((target_side == 1) || (target_side == 5)) {
    g_save_seq_offset_resources = 0;
    mission_load_restore_squadron_flights();
    mission_load_restore_squadron_flights();
    mission_load_restore_squadron_flights();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle selection click on save backup listbox item
 *
 * Processes mouse click on backup list item and initiates slot population.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: b000:af00 (far)
 */
// Function: save_backup_on_select_list_item (save_backup_af00 at b000:af00)

void save_backup_on_select_list_item(undefined2 caller_cs,int *p_ui_event)

{
  int event_seg_hi;
  int event_off_lo;
  undefined4 control_ptr;
  int selected_item_idx;
  int *p_event_data;
  undefined2 caller_seg;
  undefined2 saved_ds;
  long packed_scroll_pos;
  
  p_event_data = (int *)p_ui_event;
  caller_seg = (undefined2)((ulong)p_ui_event >> 0x10);
  if (*p_ui_event == 2) {
    if (p_event_data[3] == 0) {
      g_cmd_list_scroll_x = 0;
      g_cmd_list_scroll_y = 0;
    }
    else if (p_event_data[3] == 1) {
      packed_scroll_pos = func_0x00009660();
      event_seg_hi = p_event_data[8];
      event_off_lo = p_event_data[7];
      if (packed_scroll_pos == CONCAT22(event_seg_hi,event_off_lo)) {
        selected_item_idx = ((p_event_data[2] - *(int *)(event_off_lo + 0x14)) + 0xe) / 0xe;
        g_cmd_list_scroll_y = event_seg_hi;
        g_cmd_list_scroll_x = event_off_lo;
        if (((0 < selected_item_idx) && (selected_item_idx <= g_theater_side_mode * 3 + 7)) &&
           (control_ptr = *(undefined4 *)(p_event_data + 7), selected_item_idx != *(char *)((int)control_ptr + 0x30))) {
          save_backup_populate_slot_list(0x718,selected_item_idx);
        }
      }
    }
  }
  else if ((*p_ui_event == 1) && (p_event_data[3] == 1)) {
    packed_scroll_pos = func_0x00009660();
    event_seg_hi = p_event_data[8];
    event_off_lo = p_event_data[7];
    if (((packed_scroll_pos == CONCAT22(event_seg_hi,event_off_lo)) &&
        ((selected_item_idx = ((p_event_data[2] - *(int *)(event_off_lo + 0x14)) + 0xe) / 0xe, 0 < selected_item_idx &&
         (selected_item_idx <= g_theater_side_mode * 3 + 7)))) && (selected_item_idx != *(char *)(event_off_lo + 0x30))) {
      save_backup_populate_slot_list(0x718,selected_item_idx);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle selection click on save backup listbox item (near)
 *
 * Processes mouse click on backup list item and initiates slot population.
 *
 * Near-callable entry point for save_backup_on_select_list_item.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: b000:af01 (near)
 */
// Function: save_backup_on_select_list_item_near (save_backup_af01 at b000:af01)

void save_backup_on_select_list_item_near(undefined2 caller_cs,int *p_ui_event)

{
  int event_seg_hi;
  int event_off_lo;
  undefined4 control_ptr;
  int selected_item_idx;
  int *p_event_data;
  undefined2 caller_seg;
  undefined2 saved_ds;
  long packed_scroll_pos;
  
  p_event_data = (int *)p_ui_event;
  caller_seg = (undefined2)((ulong)p_ui_event >> 0x10);
  if (*p_ui_event == 2) {
    if (p_event_data[3] == 0) {
      g_cmd_list_scroll_x = 0;
      g_cmd_list_scroll_y = 0;
    }
    else if (p_event_data[3] == 1) {
      packed_scroll_pos = func_0x00009660();
      event_seg_hi = p_event_data[8];
      event_off_lo = p_event_data[7];
      if (packed_scroll_pos == CONCAT22(event_seg_hi,event_off_lo)) {
        selected_item_idx = ((p_event_data[2] - *(int *)(event_off_lo + 0x14)) + 0xe) / 0xe;
        g_cmd_list_scroll_y = event_seg_hi;
        g_cmd_list_scroll_x = event_off_lo;
        if (((0 < selected_item_idx) && (selected_item_idx <= g_theater_side_mode * 3 + 7)) &&
           (control_ptr = *(undefined4 *)(p_event_data + 7), selected_item_idx != *(char *)((int)control_ptr + 0x30))) {
          save_backup_populate_slot_list(0x718,selected_item_idx);
        }
      }
    }
  }
  else if ((*p_ui_event == 1) && (p_event_data[3] == 1)) {
    packed_scroll_pos = func_0x00009660();
    event_seg_hi = p_event_data[8];
    event_off_lo = p_event_data[7];
    if (((packed_scroll_pos == CONCAT22(event_seg_hi,event_off_lo)) &&
        ((selected_item_idx = ((p_event_data[2] - *(int *)(event_off_lo + 0x14)) + 0xe) / 0xe, 0 < selected_item_idx &&
         (selected_item_idx <= g_theater_side_mode * 3 + 7)))) && (selected_item_idx != *(char *)(event_off_lo + 0x30))) {
      save_backup_populate_slot_list(0x718,selected_item_idx);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle selection click on backup slot entry in secondary listbox
 *
 * Updates highlighted slot and triggers backup display refresh.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: b000:b077 (far)
 */
// Function: save_backup_on_select_slot_item (save_backup_b077 at b000:b077)

void save_backup_on_select_slot_item(undefined2 caller_cs,int *p_ui_event)

{
  undefined4 packed_control_ptr;
  int selected_slot_row;
  int *p_event_data;
  int control_base_offset;
  undefined2 event_seg;
  undefined2 control_seg;
  undefined2 saved_ds;
  
  p_event_data = (int *)p_ui_event;
  event_seg = (undefined2)((ulong)p_ui_event >> 0x10);
  if (*p_ui_event == 2) {
    if (p_event_data[3] == 0) {
      g_cmd_list_scroll_x = 0;
      g_cmd_list_scroll_y = 0;
    }
    else if (p_event_data[3] == 2) {
      func_0x0000f7e2();
    }
    else if (p_event_data[3] == 1) {
      packed_control_ptr = *(undefined4 *)(p_event_data + 7);
      control_seg = (undefined2)((ulong)packed_control_ptr >> 0x10);
      control_base_offset = (int)packed_control_ptr;
      selected_slot_row = ((p_event_data[2] - *(int *)(control_base_offset + 0x14)) + 0xe) / 0xe;
      g_cmd_list_scroll_y = control_seg;
      g_cmd_list_scroll_x = control_base_offset;
      if (((0 < selected_slot_row) && (selected_slot_row <= g_backup_item_count)) &&
         (packed_control_ptr = *(undefined4 *)(p_event_data + 7), selected_slot_row != *(char *)((int)packed_control_ptr + 0x30))) {
        save_backup_refresh_slot_display();
      }
    }
  }
  else if ((*p_ui_event == 1) && (p_event_data[3] == 1)) {
    control_seg = (undefined2)((ulong)*(undefined4 *)(p_event_data + 7) >> 0x10);
    control_base_offset = (int)*(undefined4 *)(p_event_data + 7);
    selected_slot_row = ((p_event_data[2] - *(int *)(control_base_offset + 0x14)) + 0xe) / 0xe;
    if ((0 < selected_slot_row) && ((selected_slot_row <= g_backup_item_count && (selected_slot_row != *(char *)(control_base_offset + 0x30))))) {
      save_backup_refresh_slot_display();
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle selection click on backup slot entry in secondary listbox (near)
 *
 * Updates highlighted slot and triggers backup display refresh.
 *
 * Near-callable entry point for save_backup_on_select_slot_item.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: b000:b078 (near)
 */
// Function: save_backup_on_select_slot_item_near (save_backup_b078 at b000:b078)

void save_backup_on_select_slot_item_near(undefined2 caller_cs,int *p_ui_event)

{
  undefined4 packed_control_ptr;
  int selected_slot_row;
  int *p_event_data;
  int control_base_offset;
  undefined2 event_seg;
  undefined2 control_seg;
  undefined2 saved_ds;
  
  p_event_data = (int *)p_ui_event;
  event_seg = (undefined2)((ulong)p_ui_event >> 0x10);
  if (*p_ui_event == 2) {
    if (p_event_data[3] == 0) {
      g_cmd_list_scroll_x = 0;
      g_cmd_list_scroll_y = 0;
    }
    else if (p_event_data[3] == 2) {
      func_0x0000f7e2();
    }
    else if (p_event_data[3] == 1) {
      packed_control_ptr = *(undefined4 *)(p_event_data + 7);
      control_seg = (undefined2)((ulong)packed_control_ptr >> 0x10);
      control_base_offset = (int)packed_control_ptr;
      selected_slot_row = ((p_event_data[2] - *(int *)(control_base_offset + 0x14)) + 0xe) / 0xe;
      g_cmd_list_scroll_y = control_seg;
      g_cmd_list_scroll_x = control_base_offset;
      if (((0 < selected_slot_row) && (selected_slot_row <= g_backup_item_count)) &&
         (packed_control_ptr = *(undefined4 *)(p_event_data + 7), selected_slot_row != *(char *)((int)packed_control_ptr + 0x30))) {
        save_backup_refresh_slot_display();
      }
    }
  }
  else if ((*p_ui_event == 1) && (p_event_data[3] == 1)) {
    control_seg = (undefined2)((ulong)*(undefined4 *)(p_event_data + 7) >> 0x10);
    control_base_offset = (int)*(undefined4 *)(p_event_data + 7);
    selected_slot_row = ((p_event_data[2] - *(int *)(control_base_offset + 0x14)) + 0xe) / 0xe;
    if ((0 < selected_slot_row) && ((selected_slot_row <= g_backup_item_count && (selected_slot_row != *(char *)(control_base_offset + 0x30))))) {
      save_backup_refresh_slot_display();
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Populate save backup dialog listbox with flight descriptions and slot labels
 *
 * Builds formatted text lines describing flight compositions and dates for each backup slot.
 *
 * @param caller_cs Caller code segment
 * @param squadron_idx Index of squadron whose backups are displayed
 *
 * Address: b000:b185 (far)
 */
// Function: save_backup_populate_slot_list (save_backup_b185 at b000:b185)

void save_backup_populate_slot_list(undefined2 caller_cs,int squadron_idx)

{
  char *p_char_scan;
  int min_list_height;
  uint strlen_counter;
  int *p_flight_state;
  int saved_bp;
  char *p_str_scan;
  undefined2 ui_panel_seg;
  undefined2 saved_ss;
  undefined2 saved_ds;
  int slot_scan_idx;
  int list_box_height;
  char *p_desc_cursor;
  char desc_text_buffer [1000];
  int saved_bp_offset;
  
  saved_bp_offset = saved_bp + 1;
  g_backup_selected_slot_idx = squadron_idx + -1;
  func_0x00007305();
  ui_panel_seg = 0xf40;
  func_0x0000f7e2(0x718,uRam00021830,uRam00021832,10,squadron_idx,0);
  p_desc_cursor = desc_text_buffer;
  g_backup_item_count = 0;
  slot_scan_idx = 0;
  do {
    if (0xb < slot_scan_idx) {
      list_box_height = g_backup_item_count * 0xe + 0x3a;
      min_list_height = g_theater_side_mode * 0x1c + 0x9c;
      if (list_box_height < min_list_height) {
        list_box_height = min_list_height;
      }
      func_0x0000f7e2(ui_panel_seg,uRam0002181c,uRam0002181e,0x18,list_box_height,0xb,0);
      func_0x0000f7e2(0xf40,uRam00021838,uRam0002183a,5,desc_text_buffer);
      func_0x0000f7e2(0xf40,uRam00021834,uRam00021836,0xb,0);
      func_0x0000f7e2(0xf40,uRam0002181c,uRam0002181e,0xb,0);
      save_backup_refresh_slot_display(0xf40,*(undefined2 *)(g_backup_selected_slot_idx * 2 + -0x552c));
      return;
    }
    if (g_theater_side_mode == 0) {
      p_flight_state = (int *)(g_backup_selected_slot_idx * 0x1e4 + 4 + slot_scan_idx * 0x28);
      if (p_flight_state[1] != 0 || *p_flight_state != 0) {
        if (g_backup_item_count == 0) {
          flightplan_2afe(ui_panel_seg,p_desc_cursor,saved_ss,0xb206);
        }
        else {
          flightplan_2afe(ui_panel_seg,p_desc_cursor,saved_ss,0xb202);
        }
        ui_panel_seg = 0x1696;
        g_backup_item_count = g_backup_item_count + 1;
        strlen_counter = 0xffff;
        p_str_scan = p_desc_cursor;
        do {
          if (strlen_counter == 0) break;
          strlen_counter = strlen_counter - 1;
          p_char_scan = p_str_scan;
          p_str_scan = p_str_scan + 1;
        } while (*p_char_scan != '\0');
        p_desc_cursor = p_desc_cursor + (~strlen_counter - 1);
      }
    }
    else {
      p_flight_state = (int *)(g_backup_selected_slot_idx * 0x1e4 + 0x12ec + slot_scan_idx * 0x28);
      if (p_flight_state[1] != 0 || *p_flight_state != 0) {
        if (g_backup_item_count == 0) {
          flightplan_2afe(ui_panel_seg,p_desc_cursor,saved_ss,0xb1ff);
        }
        else {
          flightplan_2afe(ui_panel_seg,p_desc_cursor,saved_ss,0xb1fb);
        }
        ui_panel_seg = 0x1696;
        g_backup_item_count = g_backup_item_count + 1;
        strlen_counter = 0xffff;
        p_str_scan = p_desc_cursor;
        do {
          if (strlen_counter == 0) break;
          strlen_counter = strlen_counter - 1;
          p_char_scan = p_str_scan;
          p_str_scan = p_str_scan + 1;
        } while (*p_char_scan != '\0');
        p_desc_cursor = p_desc_cursor + (~strlen_counter - 1);
      }
    }
    slot_scan_idx = slot_scan_idx + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Populate save backup dialog listbox with flight descriptions and slot labels (near)
 *
 * Builds formatted text lines describing flight compositions and dates for each backup slot.
 *
 * Near-callable entry point for save_backup_populate_slot_list.
 *
 * @param caller_cs Caller code segment
 * @param squadron_idx Index of squadron whose backups are displayed
 *
 * Address: b000:b186 (near)
 */
// Function: save_backup_populate_slot_list_near (save_backup_b186 at b000:b186)

void save_backup_populate_slot_list_near(undefined2 caller_cs,int squadron_idx)

{
  char *p_char_scan;
  int min_list_height;
  uint strlen_counter;
  int *p_flight_state;
  char *p_str_scan;
  undefined2 ui_panel_seg;
  undefined2 saved_ss;
  undefined2 saved_ds;
  int slot_scan_idx;
  int list_box_height;
  char *p_desc_cursor;
  char desc_text_buffer [1000];
  
  g_backup_selected_slot_idx = squadron_idx + -1;
  func_0x00007305();
  ui_panel_seg = 0xf40;
  func_0x0000f7e2(0x718,uRam00021830,uRam00021832,10,squadron_idx,0);
  p_desc_cursor = desc_text_buffer;
  g_backup_item_count = 0;
  slot_scan_idx = 0;
  do {
    if (0xb < slot_scan_idx) {
      list_box_height = g_backup_item_count * 0xe + 0x3a;
      min_list_height = g_theater_side_mode * 0x1c + 0x9c;
      if (list_box_height < min_list_height) {
        list_box_height = min_list_height;
      }
      func_0x0000f7e2(ui_panel_seg,uRam0002181c,uRam0002181e,0x18,list_box_height,0xb,0);
      func_0x0000f7e2(0xf40,uRam00021838,uRam0002183a,5,desc_text_buffer);
      func_0x0000f7e2(0xf40,uRam00021834,uRam00021836,0xb,0);
      func_0x0000f7e2(0xf40,uRam0002181c,uRam0002181e,0xb,0);
      save_backup_refresh_slot_display(0xf40,*(undefined2 *)(g_backup_selected_slot_idx * 2 + -0x552c));
      return;
    }
    if (g_theater_side_mode == 0) {
      p_flight_state = (int *)(g_backup_selected_slot_idx * 0x1e4 + 4 + slot_scan_idx * 0x28);
      if (p_flight_state[1] != 0 || *p_flight_state != 0) {
        if (g_backup_item_count == 0) {
          flightplan_2afe(ui_panel_seg,p_desc_cursor,saved_ss,0xb206);
        }
        else {
          flightplan_2afe(ui_panel_seg,p_desc_cursor,saved_ss,0xb202);
        }
        ui_panel_seg = 0x1696;
        g_backup_item_count = g_backup_item_count + 1;
        strlen_counter = 0xffff;
        p_str_scan = p_desc_cursor;
        do {
          if (strlen_counter == 0) break;
          strlen_counter = strlen_counter - 1;
          p_char_scan = p_str_scan;
          p_str_scan = p_str_scan + 1;
        } while (*p_char_scan != '\0');
        p_desc_cursor = p_desc_cursor + (~strlen_counter - 1);
      }
    }
    else {
      p_flight_state = (int *)(g_backup_selected_slot_idx * 0x1e4 + 0x12ec + slot_scan_idx * 0x28);
      if (p_flight_state[1] != 0 || *p_flight_state != 0) {
        if (g_backup_item_count == 0) {
          flightplan_2afe(ui_panel_seg,p_desc_cursor,saved_ss,0xb1ff);
        }
        else {
          flightplan_2afe(ui_panel_seg,p_desc_cursor,saved_ss,0xb1fb);
        }
        ui_panel_seg = 0x1696;
        g_backup_item_count = g_backup_item_count + 1;
        strlen_counter = 0xffff;
        p_str_scan = p_desc_cursor;
        do {
          if (strlen_counter == 0) break;
          strlen_counter = strlen_counter - 1;
          p_char_scan = p_str_scan;
          p_str_scan = p_str_scan + 1;
        } while (*p_char_scan != '\0');
        p_desc_cursor = p_desc_cursor + (~strlen_counter - 1);
      }
    }
    slot_scan_idx = slot_scan_idx + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Refresh backup slot selection display and update active slot indicators
 *
 * Redraws listbox selection highlight and updates metadata labels.
 *
 * @param caller_cs Caller code segment
 * @param backup_slot_idx Index of backup slot to highlight
 *
 * Address: b000:b431 (far)
 */
// Function: save_backup_refresh_slot_display (save_backup_b431 at b000:b431)

void save_backup_refresh_slot_display(undefined2 caller_cs,int backup_slot_idx)

{
  undefined1 ret_ah;
  undefined2 saved_ds;
  
  g_backup_active_file_idx = backup_slot_idx + -1;
  *(int *)(g_backup_selected_slot_idx * 2 + -0x552c) = backup_slot_idx;
  if (iRam00024550 == 0) {
    if ((g_theater_side_mode * 2 + 4 == g_backup_selected_slot_idx) && (g_backup_active_file_idx == 3)) {
      iRam00024550 = 1;
    }
  }
  else if (g_theater_side_mode * 2 + 4 == g_backup_selected_slot_idx) {
    if (g_backup_active_file_idx != 3) {
      iRam00024550 = 0;
    }
  }
  else {
    iRam00024550 = 0;
  }
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam00021834,uRam00021836,0xb,0);
  func_0x0000f7e2(0xf40,uRam0002181c,uRam0002181e,0xb,0);
  func_0x00007305(0xf40,uRam0002181c,uRam0002181e,CONCAT11(ret_ah,1));
  g_backup_dialog_flags = 1;
  save_backup_validate_file_integrity(0x718);
  func_0x000022cd(0x718);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Refresh backup slot selection display and update active slot indicators (near)
 *
 * Redraws listbox selection highlight and updates metadata labels.
 *
 * Near-callable entry point for save_backup_refresh_slot_display.
 *
 * @param caller_cs Caller code segment
 * @param backup_slot_idx Index of backup slot to highlight
 *
 * Address: b000:b432 (near)
 */
// Function: save_backup_refresh_slot_display_near (save_backup_b432 at b000:b432)

void save_backup_refresh_slot_display_near(undefined2 caller_cs,int backup_slot_idx)

{
  undefined1 ret_ah;
  undefined2 saved_ds;
  
  g_backup_active_file_idx = backup_slot_idx + -1;
  *(int *)(g_backup_selected_slot_idx * 2 + -0x552c) = backup_slot_idx;
  if (iRam00024550 == 0) {
    if ((g_theater_side_mode * 2 + 4 == g_backup_selected_slot_idx) && (g_backup_active_file_idx == 3)) {
      iRam00024550 = 1;
    }
  }
  else if (g_theater_side_mode * 2 + 4 == g_backup_selected_slot_idx) {
    if (g_backup_active_file_idx != 3) {
      iRam00024550 = 0;
    }
  }
  else {
    iRam00024550 = 0;
  }
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam00021834,uRam00021836,0xb,0);
  func_0x0000f7e2(0xf40,uRam0002181c,uRam0002181e,0xb,0);
  func_0x00007305(0xf40,uRam0002181c,uRam0002181e,CONCAT11(ret_ah,1));
  g_backup_dialog_flags = 1;
  save_backup_validate_file_integrity(0x718);
  func_0x000022cd(0x718);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate backup file size and integrity against minimum campaign size
 *
 * Checks backup file header and verifies file size is sufficient for a valid campaign state.
 *
 * Address: b000:b548 (far)
 */
// Function: save_backup_validate_file_integrity (save_backup_b548 at b000:b548)

void save_backup_validate_file_integrity(void)

{
  int total_backup_bytes;
  int min_required_bytes;
  undefined2 saved_ds;
  
  if (*(int *)0xaad2 != 0) {
    g_backup_dialog_flags = 0;
    if ((*(uint *)0xd7a >> 3 & 1) == 0) {
      for (min_required_bytes = 0; min_required_bytes < 0x100; min_required_bytes = min_required_bytes + 1) {
        *(undefined1 *)(min_required_bytes + 0x1864) = 0xff;
      }
    }
    else {
      for (min_required_bytes = 0; min_required_bytes < 0x100; min_required_bytes = min_required_bytes + 1) {
        *(undefined1 *)(min_required_bytes + 0x1864) = 0;
      }
    }
    if (g_theater_side_mode == 0) {
      if ((*(uint *)0xd7a >> 0xb & 1) == 0) {
        *(undefined1 *)0x18a6 = 0xff;
        *(undefined1 *)0x18a7 = 0xff;
        *(undefined1 *)0x18c4 = 0xff;
        *(undefined1 *)0x18c5 = 0xff;
        *(undefined1 *)0x18c6 = 0xff;
        *(undefined1 *)0x18c7 = 0xff;
      }
      else {
        *(undefined1 *)0x18a6 = 1;
        *(undefined1 *)0x18a7 = 1;
        *(undefined1 *)0x18c4 = 1;
        *(undefined1 *)0x18c5 = 1;
        *(undefined1 *)0x18c6 = 1;
        *(undefined1 *)0x18c7 = 1;
      }
      *(undefined1 *)0x1871 = 0xff;
      *(undefined1 *)0x1872 = 0xff;
      *(undefined1 *)0x1873 = 0xff;
      *(undefined1 *)0x1874 = 0xff;
      *(undefined1 *)0x1891 = 0xff;
      *(undefined1 *)0x1892 = 0xff;
      *(undefined1 *)0x1893 = 0xff;
      *(undefined1 *)0x18c8 = 0xff;
      *(undefined1 *)0x18c9 = 0xff;
      *(undefined1 *)0x18ca = 0xff;
      *(undefined1 *)0x18cb = 0xff;
      *(undefined1 *)0x18cc = 0xff;
    }
    else {
      *(undefined1 *)0x186f = 0xff;
      *(undefined1 *)0x1870 = 0xff;
      *(undefined1 *)0x18a7 = 0xff;
      *(undefined1 *)0x18a8 = 0xff;
      *(undefined1 *)0x18a9 = 0xff;
      *(undefined1 *)0x1896 = 0xff;
      *(undefined1 *)0x1897 = 0xff;
      *(undefined1 *)0x1898 = 0xff;
      *(undefined1 *)0x1899 = 0xff;
      *(undefined1 *)0x189a = 0xff;
      *(undefined1 *)0x189b = 0xff;
      if ((*(uint *)0xd7a >> 0xb & 1) == 0) {
        *(undefined1 *)0x1874 = 0xff;
        *(undefined1 *)0x1875 = 0xff;
        *(undefined1 *)0x1877 = 0xff;
        *(undefined1 *)0x1878 = 0xff;
        *(undefined1 *)0x1876 = 0xff;
        *(undefined1 *)0x1879 = 0xff;
      }
      else {
        *(undefined1 *)0x1874 = 1;
        *(undefined1 *)0x1875 = 1;
        *(undefined1 *)0x1877 = 1;
        *(undefined1 *)0x1878 = 1;
        *(undefined1 *)0x1876 = 1;
        *(undefined1 *)0x1879 = 1;
      }
    }
    for (min_required_bytes = 0; min_required_bytes < 0x10; min_required_bytes = min_required_bytes + 1) {
      if (g_theater_side_mode == 0) {
        total_backup_bytes = *(int *)(g_backup_selected_slot_idx * 0x1e4 + g_backup_active_file_idx * 0x28 + 0xc + min_required_bytes * 2);
      }
      else {
        total_backup_bytes = *(int *)(g_backup_selected_slot_idx * 0x1e4 + g_backup_active_file_idx * 0x28 + 0x12f4 + min_required_bytes * 2);
      }
      if ((0 < total_backup_bytes) && (total_backup_bytes < 0xff)) {
        *(undefined1 *)(total_backup_bytes + 0x1864) = 0xfe;
      }
    }
    func_0x0000718c();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate backup file size and integrity against minimum campaign size (near)
 *
 * Checks backup file header and verifies file size is sufficient for a valid campaign state.
 *
 * Near-callable entry point for save_backup_validate_file_integrity.
 *
 * Address: b000:b549 (near)
 */
// Function: save_backup_validate_file_integrity_near (save_backup_b549 at b000:b549)

void save_backup_validate_file_integrity_near(void)

{
  int total_backup_bytes;
  int min_required_bytes;
  undefined2 saved_ds;
  
  if (*(int *)0xaad2 != 0) {
    g_backup_dialog_flags = 0;
    if ((*(uint *)0xd7a >> 3 & 1) == 0) {
      for (min_required_bytes = 0; min_required_bytes < 0x100; min_required_bytes = min_required_bytes + 1) {
        *(undefined1 *)(min_required_bytes + 0x1864) = 0xff;
      }
    }
    else {
      for (min_required_bytes = 0; min_required_bytes < 0x100; min_required_bytes = min_required_bytes + 1) {
        *(undefined1 *)(min_required_bytes + 0x1864) = 0;
      }
    }
    if (g_theater_side_mode == 0) {
      if ((*(uint *)0xd7a >> 0xb & 1) == 0) {
        *(undefined1 *)0x18a6 = 0xff;
        *(undefined1 *)0x18a7 = 0xff;
        *(undefined1 *)0x18c4 = 0xff;
        *(undefined1 *)0x18c5 = 0xff;
        *(undefined1 *)0x18c6 = 0xff;
        *(undefined1 *)0x18c7 = 0xff;
      }
      else {
        *(undefined1 *)0x18a6 = 1;
        *(undefined1 *)0x18a7 = 1;
        *(undefined1 *)0x18c4 = 1;
        *(undefined1 *)0x18c5 = 1;
        *(undefined1 *)0x18c6 = 1;
        *(undefined1 *)0x18c7 = 1;
      }
      *(undefined1 *)0x1871 = 0xff;
      *(undefined1 *)0x1872 = 0xff;
      *(undefined1 *)0x1873 = 0xff;
      *(undefined1 *)0x1874 = 0xff;
      *(undefined1 *)0x1891 = 0xff;
      *(undefined1 *)0x1892 = 0xff;
      *(undefined1 *)0x1893 = 0xff;
      *(undefined1 *)0x18c8 = 0xff;
      *(undefined1 *)0x18c9 = 0xff;
      *(undefined1 *)0x18ca = 0xff;
      *(undefined1 *)0x18cb = 0xff;
      *(undefined1 *)0x18cc = 0xff;
    }
    else {
      *(undefined1 *)0x186f = 0xff;
      *(undefined1 *)0x1870 = 0xff;
      *(undefined1 *)0x18a7 = 0xff;
      *(undefined1 *)0x18a8 = 0xff;
      *(undefined1 *)0x18a9 = 0xff;
      *(undefined1 *)0x1896 = 0xff;
      *(undefined1 *)0x1897 = 0xff;
      *(undefined1 *)0x1898 = 0xff;
      *(undefined1 *)0x1899 = 0xff;
      *(undefined1 *)0x189a = 0xff;
      *(undefined1 *)0x189b = 0xff;
      if ((*(uint *)0xd7a >> 0xb & 1) == 0) {
        *(undefined1 *)0x1874 = 0xff;
        *(undefined1 *)0x1875 = 0xff;
        *(undefined1 *)0x1877 = 0xff;
        *(undefined1 *)0x1878 = 0xff;
        *(undefined1 *)0x1876 = 0xff;
        *(undefined1 *)0x1879 = 0xff;
      }
      else {
        *(undefined1 *)0x1874 = 1;
        *(undefined1 *)0x1875 = 1;
        *(undefined1 *)0x1877 = 1;
        *(undefined1 *)0x1878 = 1;
        *(undefined1 *)0x1876 = 1;
        *(undefined1 *)0x1879 = 1;
      }
    }
    for (min_required_bytes = 0; min_required_bytes < 0x10; min_required_bytes = min_required_bytes + 1) {
      if (g_theater_side_mode == 0) {
        total_backup_bytes = *(int *)(g_backup_selected_slot_idx * 0x1e4 + g_backup_active_file_idx * 0x28 + 0xc + min_required_bytes * 2);
      }
      else {
        total_backup_bytes = *(int *)(g_backup_selected_slot_idx * 0x1e4 + g_backup_active_file_idx * 0x28 + 0x12f4 + min_required_bytes * 2);
      }
      if ((0 < total_backup_bytes) && (total_backup_bytes < 0xff)) {
        *(undefined1 *)(total_backup_bytes + 0x1864) = 0xfe;
      }
    }
    func_0x0000718c();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Reset save backup status flags and error indicators in DGROUP
 *
 * Clears scratch flags 0x1871..0x1892 in preparation for a new backup operation.
 *
 * Address: b000:b6e3 (far)
 */
// Function: save_backup_reset_status_flags (save_backup_b6e3 at b000:b6e3)

void save_backup_reset_status_flags(void)

{
  undefined2 saved_ds;
  
  func_0x00018942();
  *(undefined1 *)0x1871 = 0xff;
  *(undefined1 *)0x1872 = 0xff;
  *(undefined1 *)0x1873 = 0xff;
  *(undefined1 *)0x1874 = 0xff;
  *(undefined1 *)0x1891 = 0xff;
  *(undefined1 *)0x1892 = 0xff;
  *(undefined1 *)0x1893 = 0xff;
  g_backup_dialog_flags = 1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Reset save backup status flags and error indicators in DGROUP (near)
 *
 * Clears scratch flags 0x1871..0x1892 in preparation for a new backup operation.
 *
 * Near-callable entry point for save_backup_reset_status_flags.
 *
 * Address: b000:b6e4 (near)
 */
// Function: save_backup_reset_status_flags_near (save_backup_b6e4 at b000:b6e4)

void save_backup_reset_status_flags_near(void)

{
  undefined2 saved_ds;
  
  func_0x00018942();
  *(undefined1 *)0x1871 = 0xff;
  *(undefined1 *)0x1872 = 0xff;
  *(undefined1 *)0x1873 = 0xff;
  *(undefined1 *)0x1874 = 0xff;
  *(undefined1 *)0x1891 = 0xff;
  *(undefined1 *)0x1892 = 0xff;
  *(undefined1 *)0x1893 = 0xff;
  g_backup_dialog_flags = 1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Cancel button click in save backup dialog
 *
 * Dismisses backup dialog and resets active backup dialog flags.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: b000:b71a (far)
 */
// Function: save_backup_on_btn_cancel (save_backup_b71a at b000:b71a)

void save_backup_on_btn_cancel(undefined2 caller_cs,int *p_ui_event)

{
  undefined2 saved_ds;
  
  if (*p_ui_event == 8) {
    g_backup_dialog_flags = 1;
    save_backup_validate_file_integrity();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Cancel button click in save backup dialog (near)
 *
 * Dismisses backup dialog and resets active backup dialog flags.
 *
 * Near-callable entry point for save_backup_on_btn_cancel.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: b000:b71b (near)
 */
// Function: save_backup_on_btn_cancel_near (save_backup_b71b at b000:b71b)

void save_backup_on_btn_cancel_near(undefined2 caller_cs,int *p_ui_event)

{
  undefined2 saved_ds;
  
  if (*p_ui_event == 8) {
    g_backup_dialog_flags = 1;
    save_backup_validate_file_integrity();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render save backup dialog frame, title bar, listbox borders, and controls
 *
 * Draws outer beveled frame, title bar, inner recessed listbox panels, and pushbuttons.
 *
 * @param caller_cs Caller code segment
 * @param left Dialog window left X pixel coordinate
 * @param top Dialog window top Y pixel coordinate
 * @param right Dialog window right X pixel coordinate
 * @param bottom Dialog window bottom Y pixel coordinate
 *
 * Address: b000:b739 (far)
 */
// Function: save_backup_render_dialog_panel (save_backup_b739 at b000:b739)

void save_backup_render_dialog_panel(undefined2 caller_cs,int left,int top,int right,int bottom)

{
  int border_color;
  int fill_color;
  int pen_color;
  int title_x;
  int title_y;
  int rect_x1;
  int rect_y1;
  int rect_x2;
  int rect_y2;
  int panel_h;
  int line_y1;
  int line_y2;
  int slot_line_y;
  int slot_col_x;
  byte *p_palette_entry;
  undefined2 ui_box_u16;
  undefined2 caller_cs;
  undefined2 saved_ds;
  int dialog_margin;
  int col_offset_x;
  int row_offset_y;
  int panel_y2;
  int panel_x2;
  int panel_y1;
  int panel_x1;
  undefined4 ui_box_u2e;
  undefined4 ui_box_u2a;
  undefined4 ui_box_u26;
  
  if (iRam00024550 == 0) {
    for (col_offset_x = top; col_offset_x <= bottom; col_offset_x = col_offset_x + 1) {
      ui_box_u2e = (byte *)CONCAT22(*(undefined2 *)0x1852,
                                   (byte *)(*(int *)0x1850 + 0x4400 + col_offset_x * 0x20 + left));
      ui_box_u26 = (byte *)CONCAT22(*(undefined2 *)0xdbe,
                                   (byte *)(*(int *)0xdbc + col_offset_x * 0x20 + left));
      for (dialog_margin = left; dialog_margin <= right; dialog_margin = dialog_margin + 1) {
        if (*ui_box_u2e != 0) {
          if ((*ui_box_u26 & 0x80) == 0) {
            func_0x0000aa4e(caller_cs,8);
          }
          else {
            func_0x0000aa4e(caller_cs,0xd);
          }
          caller_cs = 0x9e3;
          line_y1 = *(int *)0xd84;
          border_color = *(int *)0xd8c;
          fill_color = *(int *)0xd80;
          rect_y1 = *(int *)0xd8c;
          pen_color = *(int *)0xd86;
          title_y = *(int *)0xd8c;
          title_x = *(int *)0xd82;
          rect_x1 = *(int *)0xd8c;
          ui_box_u2a = (byte *)CONCAT22(*(undefined2 *)0x1852,
                                       (byte *)*(undefined2 *)((uint)*ui_box_u2e * 4 + 0x197e));
          while (*ui_box_u2a != 0xff) {
            p_palette_entry = (byte *)ui_box_u2a;
            ui_box_u16 = (undefined2)((ulong)ui_box_u2a >> 0x10);
            if (*(char *)(*ui_box_u2a + 0x1864) == -2) {
              rect_x2 = (int)((uint)p_palette_entry[2] * *(int *)0xd8c) / 0x40 +
                      (((dialog_margin - line_y1) * border_color + fill_color) - rect_y1 / 2);
              rect_y2 = rect_x2 + -5;
              line_y2 = ((((col_offset_x - pen_color) * title_y + title_x) - rect_y1 / 2) + rect_x1) -
                       (int)((uint)p_palette_entry[3] * *(int *)0xd8c) / 0x40;
              slot_line_y = line_y2 + -5;
              panel_h = rect_x2 + 5;
              slot_col_x = line_y2 + 5;
              func_0x00013b0f(caller_cs,rect_y2,panel_h,slot_line_y);
              func_0x00013b0f(0x13a5,rect_y2,panel_h,slot_col_x);
              func_0x00014074(0x13a5,rect_y2,slot_line_y,slot_col_x);
              func_0x00014074(0x13a5,panel_h,slot_line_y,slot_col_x);
              rect_y2 = line_y2 + -4;
              panel_h = rect_x2 + 4;
              rect_x2 = rect_x2 + -4;
              func_0x00013b0f(0x13a5,rect_x2,panel_h,rect_y2);
              line_y2 = line_y2 + 4;
              func_0x00013b0f(0x13a5,rect_x2,panel_h,line_y2);
              func_0x00014074(0x13a5,rect_x2,rect_y2,line_y2);
              caller_cs = 0x13a5;
              func_0x00014074(0x13a5,panel_h,rect_y2,line_y2);
            }
            ui_box_u2a = (byte *)CONCAT22(ui_box_u16,p_palette_entry + 4);
          }
        }
        ui_box_u2e = (byte *)CONCAT22(ui_box_u2e._2_2_,(byte *)ui_box_u2e + 1);
        ui_box_u26 = (byte *)CONCAT22(ui_box_u26._2_2_,(byte *)ui_box_u26 + 1);
      }
    }
  }
  else {
    for (row_offset_y = 0; row_offset_y < 0x10; row_offset_y = row_offset_y + 1) {
      if (*(int *)(row_offset_y * 0x74) == 1) {
        if (((int *)(row_offset_y * 0x74))[1] == 0) {
          func_0x0000aa4e(caller_cs,8);
        }
        else {
          func_0x0000aa4e(caller_cs,0xd);
        }
        title_y = row_offset_y * 0x74;
        line_y1 = *(int *)(title_y + 8);
        border_color = *(int *)0xd84;
        fill_color = *(int *)0xd8c;
        pen_color = *(int *)0xd80;
        rect_y1 = *(int *)0xd8c;
        title_x = (((*(int *)(title_y + 10) - *(int *)0xd86) * *(int *)0xd8c + *(int *)0xd82) -
                rect_y1 / 2) + *(int *)0xd8c;
        if (*(int *)(title_y + 0x22) == 0) {
          ui_controls_0f78(0x9e3);
          title_y = ui_controls_101a(0x180f);
          ui_controls_0f78(0x180f,title_x);
          rect_x1 = ui_controls_101a(0x180f);
          title_x = title_x - rect_x1;
        }
        else {
          ui_controls_0f78(0x9e3);
          title_y = ui_controls_101a(0x180f);
          ui_controls_0f78(0x180f,title_x);
          rect_x1 = ui_controls_101a(0x180f);
          title_x = title_x - rect_x1;
        }
        title_y = title_y + (((line_y1 - border_color) * fill_color + pen_color) - rect_y1 / 2);
        panel_x1 = title_x + 5;
        panel_y1 = title_y + 5;
        panel_x2 = title_x + -5;
        panel_y2 = title_y + -5;
        func_0x00013b0f(0x180f,panel_y2,panel_y1,panel_x2);
        func_0x00013b0f(0x13a5,panel_y2,panel_y1,panel_x1);
        func_0x00014074(0x13a5,panel_y2,panel_x2,panel_x1);
        func_0x00014074(0x13a5,panel_y1,panel_x2,panel_x1);
        rect_y1 = title_x + -4;
        line_y1 = title_y + 4;
        title_y = title_y + -4;
        func_0x00013b0f(0x13a5,title_y,line_y1,rect_y1);
        title_x = title_x + 4;
        func_0x00013b0f(0x13a5,title_y,line_y1,title_x);
        func_0x00014074(0x13a5,title_y,rect_y1,title_x);
        caller_cs = 0x13a5;
        func_0x00014074(0x13a5,line_y1,rect_y1,title_x);
      }
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render save backup dialog frame, title bar, listbox borders, and controls (near)
 *
 * Draws outer beveled frame, title bar, inner recessed listbox panels, and pushbuttons.
 *
 * Near-callable entry point for save_backup_render_dialog_panel.
 *
 * @param caller_cs Caller code segment
 * @param left Dialog window left X pixel coordinate
 * @param top Dialog window top Y pixel coordinate
 * @param right Dialog window right X pixel coordinate
 * @param bottom Dialog window bottom Y pixel coordinate
 *
 * Address: b000:b73a (near)
 */
// Function: save_backup_render_dialog_panel_near (save_backup_b73a at b000:b73a)

void save_backup_render_dialog_panel_near(undefined2 caller_cs,int left,int top,int right,int bottom)

{
  int border_color;
  int fill_color;
  int pen_color;
  int title_x;
  int title_y;
  int rect_x1;
  int rect_y1;
  int rect_x2;
  int rect_y2;
  int panel_h;
  int line_y1;
  int line_y2;
  int slot_line_y;
  int slot_col_x;
  byte *p_palette_entry;
  undefined2 ui_box_u16;
  undefined2 caller_cs;
  undefined2 saved_ds;
  int dialog_margin;
  int col_offset_x;
  int row_offset_y;
  int panel_y2;
  int panel_x2;
  int panel_y1;
  int panel_x1;
  undefined4 ui_box_u2e;
  undefined4 ui_box_u2a;
  undefined4 ui_box_u26;
  
  if (iRam00024550 == 0) {
    for (col_offset_x = top; col_offset_x <= bottom; col_offset_x = col_offset_x + 1) {
      ui_box_u2e = (byte *)CONCAT22(*(undefined2 *)0x1852,
                                   (byte *)(*(int *)0x1850 + 0x4400 + col_offset_x * 0x20 + left));
      ui_box_u26 = (byte *)CONCAT22(*(undefined2 *)0xdbe,
                                   (byte *)(*(int *)0xdbc + col_offset_x * 0x20 + left));
      for (dialog_margin = left; dialog_margin <= right; dialog_margin = dialog_margin + 1) {
        if (*ui_box_u2e != 0) {
          if ((*ui_box_u26 & 0x80) == 0) {
            func_0x0000aa4e(caller_cs,8);
          }
          else {
            func_0x0000aa4e(caller_cs,0xd);
          }
          caller_cs = 0x9e3;
          line_y1 = *(int *)0xd84;
          border_color = *(int *)0xd8c;
          fill_color = *(int *)0xd80;
          rect_y1 = *(int *)0xd8c;
          pen_color = *(int *)0xd86;
          title_y = *(int *)0xd8c;
          title_x = *(int *)0xd82;
          rect_x1 = *(int *)0xd8c;
          ui_box_u2a = (byte *)CONCAT22(*(undefined2 *)0x1852,
                                       (byte *)*(undefined2 *)((uint)*ui_box_u2e * 4 + 0x197e));
          while (*ui_box_u2a != 0xff) {
            p_palette_entry = (byte *)ui_box_u2a;
            ui_box_u16 = (undefined2)((ulong)ui_box_u2a >> 0x10);
            if (*(char *)(*ui_box_u2a + 0x1864) == -2) {
              rect_x2 = (int)((uint)p_palette_entry[2] * *(int *)0xd8c) / 0x40 +
                      (((dialog_margin - line_y1) * border_color + fill_color) - rect_y1 / 2);
              rect_y2 = rect_x2 + -5;
              line_y2 = ((((col_offset_x - pen_color) * title_y + title_x) - rect_y1 / 2) + rect_x1) -
                       (int)((uint)p_palette_entry[3] * *(int *)0xd8c) / 0x40;
              slot_line_y = line_y2 + -5;
              panel_h = rect_x2 + 5;
              slot_col_x = line_y2 + 5;
              func_0x00013b0f(caller_cs,rect_y2,panel_h,slot_line_y);
              func_0x00013b0f(0x13a5,rect_y2,panel_h,slot_col_x);
              func_0x00014074(0x13a5,rect_y2,slot_line_y,slot_col_x);
              func_0x00014074(0x13a5,panel_h,slot_line_y,slot_col_x);
              rect_y2 = line_y2 + -4;
              panel_h = rect_x2 + 4;
              rect_x2 = rect_x2 + -4;
              func_0x00013b0f(0x13a5,rect_x2,panel_h,rect_y2);
              line_y2 = line_y2 + 4;
              func_0x00013b0f(0x13a5,rect_x2,panel_h,line_y2);
              func_0x00014074(0x13a5,rect_x2,rect_y2,line_y2);
              caller_cs = 0x13a5;
              func_0x00014074(0x13a5,panel_h,rect_y2,line_y2);
            }
            ui_box_u2a = (byte *)CONCAT22(ui_box_u16,p_palette_entry + 4);
          }
        }
        ui_box_u2e = (byte *)CONCAT22(ui_box_u2e._2_2_,(byte *)ui_box_u2e + 1);
        ui_box_u26 = (byte *)CONCAT22(ui_box_u26._2_2_,(byte *)ui_box_u26 + 1);
      }
    }
  }
  else {
    for (row_offset_y = 0; row_offset_y < 0x10; row_offset_y = row_offset_y + 1) {
      if (*(int *)(row_offset_y * 0x74) == 1) {
        if (((int *)(row_offset_y * 0x74))[1] == 0) {
          func_0x0000aa4e(caller_cs,8);
        }
        else {
          func_0x0000aa4e(caller_cs,0xd);
        }
        title_y = row_offset_y * 0x74;
        line_y1 = *(int *)(title_y + 8);
        border_color = *(int *)0xd84;
        fill_color = *(int *)0xd8c;
        pen_color = *(int *)0xd80;
        rect_y1 = *(int *)0xd8c;
        title_x = (((*(int *)(title_y + 10) - *(int *)0xd86) * *(int *)0xd8c + *(int *)0xd82) -
                rect_y1 / 2) + *(int *)0xd8c;
        if (*(int *)(title_y + 0x22) == 0) {
          ui_controls_0f78(0x9e3);
          title_y = ui_controls_101a(0x180f);
          ui_controls_0f78(0x180f,title_x);
          rect_x1 = ui_controls_101a(0x180f);
          title_x = title_x - rect_x1;
        }
        else {
          ui_controls_0f78(0x9e3);
          title_y = ui_controls_101a(0x180f);
          ui_controls_0f78(0x180f,title_x);
          rect_x1 = ui_controls_101a(0x180f);
          title_x = title_x - rect_x1;
        }
        title_y = title_y + (((line_y1 - border_color) * fill_color + pen_color) - rect_y1 / 2);
        panel_x1 = title_x + 5;
        panel_y1 = title_y + 5;
        panel_x2 = title_x + -5;
        panel_y2 = title_y + -5;
        func_0x00013b0f(0x180f,panel_y2,panel_y1,panel_x2);
        func_0x00013b0f(0x13a5,panel_y2,panel_y1,panel_x1);
        func_0x00014074(0x13a5,panel_y2,panel_x2,panel_x1);
        func_0x00014074(0x13a5,panel_y1,panel_x2,panel_x1);
        rect_y1 = title_x + -4;
        line_y1 = title_y + 4;
        title_y = title_y + -4;
        func_0x00013b0f(0x13a5,title_y,line_y1,rect_y1);
        title_x = title_x + 4;
        func_0x00013b0f(0x13a5,title_y,line_y1,title_x);
        func_0x00014074(0x13a5,title_y,rect_y1,title_x);
        caller_cs = 0x13a5;
        func_0x00014074(0x13a5,line_y1,rect_y1,title_x);
      }
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert packed DOS file time to hours and minutes
 *
 * Extracts 5-bit hours and 6-bit minutes from MS-DOS FAT packed timestamp.
 *
 * @param caller_cs Caller code segment
 * @param dos_packed_time Packed MS-DOS FAT timestamp
 * @param p_out_hour Pointer to output integer receiving hour (0-23)
 * @param p_out_minute Pointer to output integer receiving minute (0-59)
 *
 * @return undefined2 (0 on success)
 *
 * Address: b000:bbce (far)
 */
// Function: save_backup_format_datetime_string (save_backup_bbce at b000:bbce)

undefined2 save_backup_format_datetime_string(undefined2 caller_cs,int dos_packed_time,undefined2 *p_out_hour,undefined2 *p_out_minute)

{
  undefined2 ret_code;
  int hour_val;
  undefined2 *p_hour_dest;
  undefined2 *p_sec_dest;
  undefined2 *p_day_dest;
  int min_val;
  undefined2 raw_hours;
  undefined2 saved_ds;
  int temp_hour;
  int temp_min;
  undefined2 *p_min_dest;
  undefined2 raw_mins;
  
  min_val = 0;
  do {
    p_hour_dest = (undefined2 *)p_out_hour;
    raw_hours = (undefined2)((ulong)p_out_hour >> 0x10);
    p_min_dest = (undefined2 *)p_out_minute;
    raw_mins = (undefined2)((ulong)p_out_minute >> 0x10);
    if (9 < min_val) {
      p_hour_dest[1] = saved_ds;
      *p_out_hour = 0xb209;
      p_min_dest[1] = saved_ds;
      *p_out_minute = 0xb211;
      return 0;
    }
    for (temp_hour = 0; temp_hour < 0xc; temp_hour = temp_hour + 1) {
      for (temp_min = 0; temp_min < 0x10; temp_min = temp_min + 1) {
        if (g_theater_side_mode == 0) {
          p_sec_dest = (undefined2 *)(min_val * 0x1e4);
          p_day_dest = p_sec_dest + temp_hour * 0x14 + 2;
          if (p_day_dest[temp_min + 4] == dos_packed_time) {
            ret_code = *p_sec_dest;
            p_hour_dest[1] = p_sec_dest[1];
            *p_out_hour = ret_code;
            raw_hours = *p_day_dest;
            p_min_dest[1] = p_day_dest[1];
            *p_out_minute = raw_hours;
            return 1;
          }
        }
        else {
          hour_val = min_val * 0x1e4;
          p_sec_dest = (undefined2 *)(hour_val + 0x12ec + temp_hour * 0x28);
          if (p_sec_dest[temp_min + 4] == dos_packed_time) {
            ret_code = *(undefined2 *)(hour_val + 0x12e8);
            p_hour_dest[1] = *(undefined2 *)(hour_val + 0x12ea);
            *p_out_hour = ret_code;
            raw_hours = *p_sec_dest;
            p_min_dest[1] = p_sec_dest[1];
            *p_out_minute = raw_hours;
            return 1;
          }
        }
      }
    }
    min_val = min_val + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert packed DOS file time to hours and minutes (near)
 *
 * Extracts 5-bit hours and 6-bit minutes from MS-DOS FAT packed timestamp.
 *
 * Near-callable entry point for save_backup_format_datetime_string.
 *
 * @param caller_cs Caller code segment
 * @param dos_packed_time Packed MS-DOS FAT timestamp
 * @param p_out_hour Pointer to output integer receiving hour (0-23)
 * @param p_out_minute Pointer to output integer receiving minute (0-59)
 *
 * @return undefined2 (0 on success)
 *
 * Address: b000:bbcf (near)
 */
// Function: save_backup_format_datetime_string_near (save_backup_bbcf at b000:bbcf)

undefined2 save_backup_format_datetime_string_near(undefined2 caller_cs,int dos_packed_time,undefined2 *p_out_hour,undefined2 *p_out_minute)

{
  undefined2 ret_code;
  int hour_val;
  undefined2 *p_hour_dest;
  undefined2 *p_sec_dest;
  undefined2 *p_day_dest;
  int min_val;
  undefined2 raw_hours;
  undefined2 saved_ds;
  int temp_hour;
  int temp_min;
  undefined2 *p_min_dest;
  undefined2 raw_mins;
  
  min_val = 0;
  do {
    p_hour_dest = (undefined2 *)p_out_hour;
    raw_hours = (undefined2)((ulong)p_out_hour >> 0x10);
    p_min_dest = (undefined2 *)p_out_minute;
    raw_mins = (undefined2)((ulong)p_out_minute >> 0x10);
    if (9 < min_val) {
      p_hour_dest[1] = saved_ds;
      *p_out_hour = 0xb209;
      p_min_dest[1] = saved_ds;
      *p_out_minute = 0xb211;
      return 0;
    }
    for (temp_hour = 0; temp_hour < 0xc; temp_hour = temp_hour + 1) {
      for (temp_min = 0; temp_min < 0x10; temp_min = temp_min + 1) {
        if (g_theater_side_mode == 0) {
          p_sec_dest = (undefined2 *)(min_val * 0x1e4);
          p_day_dest = p_sec_dest + temp_hour * 0x14 + 2;
          if (p_day_dest[temp_min + 4] == dos_packed_time) {
            ret_code = *p_sec_dest;
            p_hour_dest[1] = p_sec_dest[1];
            *p_out_hour = ret_code;
            raw_hours = *p_day_dest;
            p_min_dest[1] = p_day_dest[1];
            *p_out_minute = raw_hours;
            return 1;
          }
        }
        else {
          hour_val = min_val * 0x1e4;
          p_sec_dest = (undefined2 *)(hour_val + 0x12ec + temp_hour * 0x28);
          if (p_sec_dest[temp_min + 4] == dos_packed_time) {
            ret_code = *(undefined2 *)(hour_val + 0x12e8);
            p_hour_dest[1] = *(undefined2 *)(hour_val + 0x12ea);
            *p_out_hour = ret_code;
            raw_hours = *p_sec_dest;
            p_min_dest[1] = p_sec_dest[1];
            *p_out_minute = raw_hours;
            return 1;
          }
        }
      }
    }
    min_val = min_val + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert packed DOS file date to year, month, and day
 *
 * Extracts year (+1980), month (1-12), and day (1-31) from MS-DOS FAT packed datestamp.
 *
 * @param caller_cs Caller code segment
 * @param dos_packed_date Packed MS-DOS FAT datestamp
 * @param p_out_year Pointer to output integer receiving calendar year
 *
 * @return undefined2 (0 on success)
 *
 * Address: b000:bd2f (far)
 */
// Function: save_backup_parse_dos_file_time (save_backup_bd2f at b000:bd2f)

undefined2 save_backup_parse_dos_file_time(undefined2 caller_cs,int dos_packed_date,undefined2 *p_out_year)

{
  undefined2 ret_code;
  undefined2 *p_year_dest;
  int month_val;
  int day_val;
  undefined2 raw_year;
  undefined2 saved_ds;
  int temp_month;
  int temp_year;
  
  day_val = 0;
  do {
    p_year_dest = (undefined2 *)p_out_year;
    raw_year = (undefined2)((ulong)p_out_year >> 0x10);
    if (9 < day_val) {
      p_year_dest[1] = saved_ds;
      *p_out_year = 0xb219;
      return 0;
    }
    for (temp_month = 0; temp_month < 0xc; temp_month = temp_month + 1) {
      for (temp_year = 0; temp_year < 0x10; temp_year = temp_year + 1) {
        if (g_theater_side_mode == 0) {
          month_val = day_val * 0x1e4 + 4 + temp_month * 0x28;
          if (*(int *)(month_val + 8 + temp_year * 2) == dos_packed_date) {
            ret_code = *(undefined2 *)(month_val + 4);
            p_year_dest[1] = *(undefined2 *)(month_val + 6);
            *p_out_year = ret_code;
            return 1;
          }
        }
        else {
          month_val = day_val * 0x1e4 + 0x12ec + temp_month * 0x28;
          if (*(int *)(month_val + 8 + temp_year * 2) == dos_packed_date) {
            ret_code = *(undefined2 *)(month_val + 4);
            p_year_dest[1] = *(undefined2 *)(month_val + 6);
            *p_out_year = ret_code;
            return 1;
          }
        }
      }
    }
    day_val = day_val + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert packed DOS file date to year, month, and day (near)
 *
 * Extracts year (+1980), month (1-12), and day (1-31) from MS-DOS FAT packed datestamp.
 *
 * Near-callable entry point for save_backup_parse_dos_file_time.
 *
 * @param caller_cs Caller code segment
 * @param dos_packed_date Packed MS-DOS FAT datestamp
 * @param p_out_year Pointer to output integer receiving calendar year
 *
 * @return undefined2 (0 on success)
 *
 * Address: b000:bd30 (near)
 */
// Function: save_backup_parse_dos_file_time_near (save_backup_bd30 at b000:bd30)

undefined2 save_backup_parse_dos_file_time_near(undefined2 caller_cs,int dos_packed_date,undefined2 *p_out_year)

{
  undefined2 ret_code;
  undefined2 *p_year_dest;
  int month_val;
  int day_val;
  undefined2 raw_year;
  undefined2 saved_ds;
  int temp_month;
  int temp_year;
  
  day_val = 0;
  do {
    p_year_dest = (undefined2 *)p_out_year;
    raw_year = (undefined2)((ulong)p_out_year >> 0x10);
    if (9 < day_val) {
      p_year_dest[1] = saved_ds;
      *p_out_year = 0xb219;
      return 0;
    }
    for (temp_month = 0; temp_month < 0xc; temp_month = temp_month + 1) {
      for (temp_year = 0; temp_year < 0x10; temp_year = temp_year + 1) {
        if (g_theater_side_mode == 0) {
          month_val = day_val * 0x1e4 + 4 + temp_month * 0x28;
          if (*(int *)(month_val + 8 + temp_year * 2) == dos_packed_date) {
            ret_code = *(undefined2 *)(month_val + 4);
            p_year_dest[1] = *(undefined2 *)(month_val + 6);
            *p_out_year = ret_code;
            return 1;
          }
        }
        else {
          month_val = day_val * 0x1e4 + 0x12ec + temp_month * 0x28;
          if (*(int *)(month_val + 8 + temp_year * 2) == dos_packed_date) {
            ret_code = *(undefined2 *)(month_val + 4);
            p_year_dest[1] = *(undefined2 *)(month_val + 6);
            *p_out_year = ret_code;
            return 1;
          }
        }
      }
    }
    day_val = day_val + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Read backup file directory attributes, file size, and timestamp
 *
 * Scans for matching backup savefiles and retrieves filesystem attributes.
 *
 * @param caller_cs Caller code segment
 * @param slot_idx Save slot index to query
 * @param search_mode Search mode flags
 * @param buffer_len Length of output filename buffer
 * @param p_out_file_size Pointer to output long receiving file size
 * @param p_out_date Pointer to output word receiving FAT date
 * @param p_out_time Pointer to output word receiving FAT time
 *
 * Address: b000:be46 (far)
 */
// Function: save_backup_read_directory_entries (save_backup_be46 at b000:be46)

void save_backup_read_directory_entries(undefined2 caller_cs,int slot_idx,int search_mode,int buffer_len,undefined2 *p_out_file_size,
                     undefined2 *p_out_date,undefined2 *p_out_time)

{
  code *p_filename_buf;
  int saved_bp;
  undefined2 saved_ds;
  int dta_file_attr;
  int dta_file_date;
  int dta_file_time;
  undefined1 dta_scratch_buf [2];
  int dta_handle;
  int dta_result_code;
  int saved_bp_offset;
  
  saved_bp_offset = saved_bp + 1;
  *p_out_file_size = 0;
  *p_out_date = 4;
  *p_out_time = 1;
  if (g_theater_side_mode == 0) {
    dta_result_code = *(int *)(buffer_len * 2 + 0x25d0);
  }
  else {
    dta_result_code = *(int *)(buffer_len * 2 + 0x2698);
  }
  if ((*(byte *)((int)*(undefined4 *)0xdbc + search_mode * 0x20 + slot_idx) & 0x80) == 0) {
    p_filename_buf = (code *)swi(0x3f);
    dta_handle = (*p_filename_buf)(slot_idx,search_mode,0,0,dta_scratch_buf);
  }
  else {
    p_filename_buf = (code *)swi(0x3f);
    dta_handle = (*p_filename_buf)(slot_idx,search_mode,0,0,dta_scratch_buf);
  }
  if (((iRam0002fe12 + iRam0002fe1a < 2) && (cRam0002196c == '\0')) && (cRam0002196d == '\0')) {
    *p_out_file_size = 4;
    *p_out_date = 8;
    *p_out_time = 4;
  }
  else if (dta_result_code == 4) {
    *p_out_file_size = 4;
    *p_out_date = 8;
    *p_out_time = 4;
  }
  else if (dta_result_code == 1) {
    *p_out_file_size = 6;
    *p_out_date = 4;
    *p_out_time = 4;
  }
  else if (dta_handle < 1000) {
    *p_out_file_size = 2;
    *p_out_date = 4;
    *p_out_time = 4;
  }
  else if (dta_result_code == 2) {
    *p_out_file_size = 0;
    *p_out_date = 6;
    *p_out_time = 4;
  }
  else {
    dta_file_time = 0;
    for (dta_file_date = search_mode + -1; dta_file_date <= search_mode + 1; dta_file_date = dta_file_date + 1) {
      for (dta_file_attr = slot_idx + -1; dta_file_attr <= slot_idx + 1; dta_file_attr = dta_file_attr + 1) {
        if (((-1 < dta_file_attr) && (dta_file_attr < 0x20)) &&
           ((-1 < dta_file_date &&
            ((dta_file_date < 0x20 && ((*(byte *)(dta_file_date * 0x20 + dta_file_attr + 0x4f70) & 0x60) != 0)))))
           ) {
          dta_file_time = dta_file_time + 1;
        }
      }
    }
    if ((dta_file_time < 3) || (g_render_squadron_idx != 0)) {
      *p_out_file_size = 0;
      *p_out_date = 4;
      *p_out_time = 4;
    }
    else {
      *p_out_file_size = 0;
      *p_out_date = 6;
      *p_out_time = 4;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Read backup file directory attributes, file size, and timestamp (near)
 *
 * Scans for matching backup savefiles and retrieves filesystem attributes.
 *
 * Near-callable entry point for save_backup_read_directory_entries.
 *
 * @param caller_cs Caller code segment
 * @param slot_idx Save slot index to query
 * @param search_mode Search mode flags
 * @param buffer_len Length of output filename buffer
 * @param p_out_file_size Pointer to output long receiving file size
 * @param p_out_date Pointer to output word receiving FAT date
 * @param p_out_time Pointer to output word receiving FAT time
 *
 * Address: b000:be47 (near)
 */
// Function: save_backup_read_directory_entries_near (save_backup_be47 at b000:be47)

void save_backup_read_directory_entries_near(undefined2 caller_cs,int slot_idx,int search_mode,int buffer_len,undefined2 *p_out_file_size,
                      undefined2 *p_out_date,undefined2 *p_out_time)

{
  code *p_filename_buf;
  undefined2 saved_ds;
  int dta_file_attr;
  int dta_file_date;
  int dta_file_time;
  undefined1 dta_scratch_buf [2];
  int dta_handle;
  int dta_result_code;
  
  *p_out_file_size = 0;
  *p_out_date = 4;
  *p_out_time = 1;
  if (g_theater_side_mode == 0) {
    dta_result_code = *(int *)(buffer_len * 2 + 0x25d0);
  }
  else {
    dta_result_code = *(int *)(buffer_len * 2 + 0x2698);
  }
  if ((*(byte *)((int)*(undefined4 *)0xdbc + search_mode * 0x20 + slot_idx) & 0x80) == 0) {
    p_filename_buf = (code *)swi(0x3f);
    dta_handle = (*p_filename_buf)(slot_idx,search_mode,0,0,dta_scratch_buf);
  }
  else {
    p_filename_buf = (code *)swi(0x3f);
    dta_handle = (*p_filename_buf)(slot_idx,search_mode,0,0,dta_scratch_buf);
  }
  if (((iRam0002fe12 + iRam0002fe1a < 2) && (cRam0002196c == '\0')) && (cRam0002196d == '\0')) {
    *p_out_file_size = 4;
    *p_out_date = 8;
    *p_out_time = 4;
  }
  else if (dta_result_code == 4) {
    *p_out_file_size = 4;
    *p_out_date = 8;
    *p_out_time = 4;
  }
  else if (dta_result_code == 1) {
    *p_out_file_size = 6;
    *p_out_date = 4;
    *p_out_time = 4;
  }
  else if (dta_handle < 1000) {
    *p_out_file_size = 2;
    *p_out_date = 4;
    *p_out_time = 4;
  }
  else if (dta_result_code == 2) {
    *p_out_file_size = 0;
    *p_out_date = 6;
    *p_out_time = 4;
  }
  else {
    dta_file_time = 0;
    for (dta_file_date = search_mode + -1; dta_file_date <= search_mode + 1; dta_file_date = dta_file_date + 1) {
      for (dta_file_attr = slot_idx + -1; dta_file_attr <= slot_idx + 1; dta_file_attr = dta_file_attr + 1) {
        if (((-1 < dta_file_attr) && (dta_file_attr < 0x20)) &&
           ((-1 < dta_file_date &&
            ((dta_file_date < 0x20 && ((*(byte *)(dta_file_date * 0x20 + dta_file_attr + 0x4f70) & 0x60) != 0)))))
           ) {
          dta_file_time = dta_file_time + 1;
        }
      }
    }
    if ((dta_file_time < 3) || (g_render_squadron_idx != 0)) {
      *p_out_file_size = 0;
      *p_out_date = 4;
      *p_out_time = 4;
    }
    else {
      *p_out_file_size = 0;
      *p_out_date = 6;
      *p_out_time = 4;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Compare two file timestamps to determine the more recent savefile
 *
 * Compares FAT dates and times, returning signed ordering result.
 *
 * @param caller_cs Caller code segment
 * @param file1_date FAT date of first file
 * @param file1_time FAT time of first file
 * @param p_file2_date Pointer to FAT date of second file
 * @param p_file2_time Pointer to FAT time of second file
 *
 * Address: b000:c055 (far)
 */
// Function: save_backup_compare_timestamps (save_backup_c055 at b000:c055)

void save_backup_compare_timestamps(undefined2 caller_cs,int file1_date,int file1_time,int *p_file2_date,int *p_file2_time)

{
  int *p_date_ref;
  int date_diff;
  int time_diff;
  
  time_diff = 0;
  while( true ) {
    if (0xf < time_diff) {
      return;
    }
    p_date_ref = (int *)(time_diff * 0x74);
    if (((*p_date_ref == 1) && (p_date_ref[4] == file1_date)) && (p_date_ref[5] == file1_time)) break;
    time_diff = time_diff + 1;
  }
  if (p_date_ref[0x11] == 0) {
    *p_file2_date = *(int *)(time_diff * 0x74 + 0xc);
    date_diff = *(int *)(time_diff * 0x74 + 0xe) + -0xdac;
    if (*p_file2_time < date_diff) {
      *p_file2_time = date_diff;
    }
    else {
      date_diff = *(int *)(time_diff * 0x74 + 0xe) + 0xdac;
      if (date_diff < *p_file2_time) {
        *p_file2_time = date_diff;
      }
    }
    return;
  }
  *p_file2_time = p_date_ref[7];
  if (*p_file2_date < p_date_ref[6] + -0xdac) {
    *p_file2_date = p_date_ref[6] + -0xdac;
  }
  else {
    date_diff = *(int *)(time_diff * 0x74 + 0xc) + 0xdac;
    if (date_diff < *p_file2_date) {
      *p_file2_date = date_diff;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Compare two file timestamps to determine the more recent savefile (near)
 *
 * Compares FAT dates and times, returning signed ordering result.
 *
 * Near-callable entry point for save_backup_compare_timestamps.
 *
 * @param caller_cs Caller code segment
 * @param file1_date FAT date of first file
 * @param file1_time FAT time of first file
 * @param p_file2_date Pointer to FAT date of second file
 * @param p_file2_time Pointer to FAT time of second file
 *
 * Address: b000:c056 (near)
 */
// Function: save_backup_compare_timestamps_near (save_backup_c056 at b000:c056)

void save_backup_compare_timestamps_near(undefined2 caller_cs,int file1_date,int file1_time,int *p_file2_date,int *p_file2_time)

{
  int *p_date_ref;
  int date_diff;
  int time_diff;
  
  time_diff = 0;
  while( true ) {
    if (0xf < time_diff) {
      return;
    }
    p_date_ref = (int *)(time_diff * 0x74);
    if (((*p_date_ref == 1) && (p_date_ref[4] == file1_date)) && (p_date_ref[5] == file1_time)) break;
    time_diff = time_diff + 1;
  }
  if (p_date_ref[0x11] == 0) {
    *p_file2_date = *(int *)(time_diff * 0x74 + 0xc);
    date_diff = *(int *)(time_diff * 0x74 + 0xe) + -0xdac;
    if (*p_file2_time < date_diff) {
      *p_file2_time = date_diff;
    }
    else {
      date_diff = *(int *)(time_diff * 0x74 + 0xe) + 0xdac;
      if (date_diff < *p_file2_time) {
        *p_file2_time = date_diff;
      }
    }
    return;
  }
  *p_file2_time = p_date_ref[7];
  if (*p_file2_date < p_date_ref[6] + -0xdac) {
    *p_file2_date = p_date_ref[6] + -0xdac;
  }
  else {
    date_diff = *(int *)(time_diff * 0x74 + 0xc) + 0xdac;
    if (date_diff < *p_file2_date) {
      *p_file2_date = date_diff;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate flightplan waypoints, corridor geometry, leg distances, and boundaries
 *
 * Performs full geometric verification of flight corridors, turning radius, altitude envelopes, and theater boundaries.
 *
 * @param caller_cs Caller code segment
 * @param squadron_idx Index of squadron owning flightplan
 * @param flight_idx Index of flight route under validation
 *
 * @return undefined2 (0 if corridor valid, error mask otherwise)
 *
 * Address: c000:0a60 (far)
 */
// Function: mission_validate_flightplan_corridors (mission_validator_0a60 at c000:0a60)

undefined2 mission_validate_flightplan_corridors(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  undefined2 check_result;
  undefined2 ret_dx;
  undefined2 calc_temp2;
  undefined2 calc_temp3;
  undefined2 calc_temp4;
  int delta_x;
  int delta_y;
  int total_distance;
  uint *p_waypoint_rec;
  undefined2 calc_temp9;
  uint point_angle;
  int corridor_width;
  undefined2 *p_corridor_node1;
  undefined2 *p_corridor_node2;
  undefined2 saved_ds;
  undefined1 corridor_status;
  bool valid_corridor_flag;
  bool within_bounds_flag;
  undefined1 node_type;
  undefined4 geom_packed_18;
  undefined4 geom_packed_19;
  undefined4 geom_packed_20;
  undefined4 geom_packed_21;
  undefined4 geom_packed_22;
  undefined4 geom_packed_23;
  undefined4 geom_packed_24;
  undefined4 geom_packed_25;
  undefined2 geom_u12c;
  undefined2 geom_u12a;
  undefined2 geom_u128;
  undefined2 geom_u126;
  undefined2 geom_u124;
  undefined2 geom_u122;
  int leg_dist_120;
  undefined2 geom_u11e;
  undefined2 geom_u11c;
  undefined2 geom_u11a;
  int leg_dist_118;
  undefined2 geom_u116;
  undefined2 geom_u114;
  undefined2 geom_u112;
  int leg_dist_110;
  undefined2 geom_u10e;
  undefined2 geom_u10c;
  undefined2 geom_u10a;
  int leg_dist_108;
  undefined2 geom_u106;
  undefined2 geom_u104;
  undefined2 geom_u102;
  int dist_threshold_100;
  undefined2 corridor_heading;
  undefined2 corridor_bound_max;
  undefined2 corridor_bound_min;
  int wp_origin_f8;
  undefined2 wp_alt_msl;
  undefined2 wp_alt_agl;
  undefined2 wp_x_coord;
  undefined2 wp_y_coord;
  undefined4 geom_u74;
  
  if ((flight_idx < 1) || (*(int *)(squadron_idx * 2 + -0x262e) + -1 <= flight_idx)) {
    corridor_width = squadron_idx * 0x7c0 + -0x4218 + flight_idx * 0x7c;
    p_waypoint_rec = (uint *)(corridor_width + 0x2c);
    *p_waypoint_rec = *p_waypoint_rec & 0xff7f;
    check_result = *(undefined2 *)(corridor_width + 0x2e);
    *(undefined2 *)(corridor_width + 0x38) = *(undefined2 *)(corridor_width + 0x30);
    *(undefined2 *)(corridor_width + 0x36) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x32);
    *(undefined2 *)(corridor_width + 0x3c) = *(undefined2 *)(corridor_width + 0x34);
    *(undefined2 *)(corridor_width + 0x3a) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x2e);
    *(undefined2 *)(corridor_width + 0x40) = *(undefined2 *)(corridor_width + 0x30);
    *(undefined2 *)(corridor_width + 0x3e) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x32);
    *(undefined2 *)(corridor_width + 0x44) = *(undefined2 *)(corridor_width + 0x34);
    *(undefined2 *)(corridor_width + 0x42) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x4a);
    *(undefined2 *)(corridor_width + 0x54) = *(undefined2 *)(corridor_width + 0x4c);
    *(undefined2 *)(corridor_width + 0x52) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x4e);
    *(undefined2 *)(corridor_width + 0x58) = *(undefined2 *)(corridor_width + 0x50);
    *(undefined2 *)(corridor_width + 0x56) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x4a);
    *(undefined2 *)(corridor_width + 0x5c) = *(undefined2 *)(corridor_width + 0x4c);
    *(undefined2 *)(corridor_width + 0x5a) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x4e);
    *(undefined2 *)(corridor_width + 0x60) = *(undefined2 *)(corridor_width + 0x50);
    *(undefined2 *)(corridor_width + 0x5e) = check_result;
    *(undefined2 *)(corridor_width + 0x46) = 1;
    *(undefined2 *)(corridor_width + 0x48) = 0;
    *(undefined2 *)(corridor_width + 0x70) = 0;
    *(undefined2 *)(corridor_width + 0x72) = 0;
    *p_waypoint_rec = *p_waypoint_rec & 0xffbf;
    return 1;
  }
  delta_x = squadron_idx * 0x7c0 + -0x4218;
  delta_y = delta_x + flight_idx * 0x7c;
  wp_y_coord = 0xbe9;
  ui_controls_2c71();
  wp_y_coord = 0xbee;
  geom_packed_18 = func_0x00019d84();
  wp_y_coord = 0xbff;
  map_view_07c3();
  wp_y_coord = 0xc04;
  ui_controls_2b91();
  wp_x_coord = (undefined2)((ulong)geom_packed_18 >> 0x10);
  wp_y_coord = (undefined2)geom_packed_18;
  wp_alt_msl = 0x191d;
  wp_origin_f8 = 0xc19;
  wp_alt_agl = ret_dx;
  func_0x00019ada();
  wp_alt_msl = 0x191d;
  wp_origin_f8 = 0xc1e;
  geom_packed_18 = func_0x00019d84();
  calc_temp2 = (undefined2)((ulong)geom_packed_18 >> 0x10);
  check_result = 0x7c;
  total_distance = delta_x + (flight_idx + -1) * 0x7c;
  wp_alt_msl = 0x191d;
  wp_origin_f8 = 0xc4a;
  corridor_width = total_distance;
  geom_packed_19 = func_0x00019e2a();
  corridor_bound_max = (undefined2)((ulong)geom_packed_19 >> 0x10);
  wp_alt_msl = (undefined2)geom_packed_19;
  calc_temp3 = 0;
  corridor_heading = 0x191d;
  dist_threshold_100 = 0xc5b;
  corridor_bound_min = check_result;
  wp_origin_f8 = corridor_width;
  func_0x00019ada();
  corridor_heading = 0x191d;
  dist_threshold_100 = 0xc60;
  func_0x00019d84();
  corridor_heading = 0x191d;
  dist_threshold_100 = 0xc78;
  geom_packed_19 = func_0x00019e2a();
  geom_u104 = (undefined2)((ulong)geom_packed_19 >> 0x10);
  corridor_heading = (undefined2)geom_packed_19;
  check_result = 0;
  geom_u106 = 0x191d;
  leg_dist_108 = 0xc89;
  geom_u102 = calc_temp3;
  dist_threshold_100 = total_distance;
  func_0x00019ada();
  geom_u106 = 0x191d;
  leg_dist_108 = 0xc8e;
  func_0x00019d84();
  geom_u106 = 0x191d;
  leg_dist_108 = 0xca9;
  corridor_width = delta_y;
  geom_packed_19 = func_0x00019e2a();
  geom_u10c = (undefined2)((ulong)geom_packed_19 >> 0x10);
  geom_u106 = (undefined2)geom_packed_19;
  calc_temp3 = 0;
  geom_u10e = 0x191d;
  leg_dist_110 = 0xcba;
  geom_u10a = check_result;
  leg_dist_108 = corridor_width;
  func_0x00019ada();
  geom_u10e = 0x191d;
  leg_dist_110 = 0xcbf;
  geom_packed_19 = func_0x00019d84();
  geom_u10e = 0x191d;
  leg_dist_110 = 0xcd7;
  corridor_width = delta_y;
  geom_packed_20 = func_0x00019e2a();
  geom_u114 = (undefined2)((ulong)geom_packed_20 >> 0x10);
  geom_u10e = (undefined2)geom_packed_20;
  geom_u116 = 0x191d;
  leg_dist_118 = 0xce8;
  geom_u112 = calc_temp3;
  leg_dist_110 = corridor_width;
  func_0x00019ada();
  geom_u116 = 0x191d;
  leg_dist_118 = 0xced;
  geom_packed_20 = func_0x00019d84();
  check_result = 0x7c;
  delta_x = delta_x + (flight_idx + 1) * 0x7c;
  geom_u116 = 0x191d;
  leg_dist_118 = 0xd16;
  corridor_width = delta_x;
  geom_packed_21 = func_0x00019e2a();
  geom_u11c = (undefined2)((ulong)geom_packed_21 >> 0x10);
  geom_u116 = (undefined2)geom_packed_21;
  calc_temp3 = 0;
  geom_u11e = 0x191d;
  leg_dist_120 = 0xd27;
  geom_u11a = check_result;
  leg_dist_118 = corridor_width;
  func_0x00019ada();
  geom_u11e = 0x191d;
  leg_dist_120 = 0xd2c;
  func_0x00019d84();
  geom_u11e = 0x191d;
  leg_dist_120 = 0xd44;
  geom_packed_21 = func_0x00019e2a();
  geom_u124 = (undefined2)((ulong)geom_packed_21 >> 0x10);
  geom_u11e = (undefined2)geom_packed_21;
  geom_u126 = 0x191d;
  geom_u128 = 0xd55;
  geom_u122 = calc_temp3;
  leg_dist_120 = delta_x;
  func_0x00019ada();
  geom_u126 = 0x191d;
  geom_u128 = 0xd5a;
  func_0x00019d84();
  geom_u126 = 0x191d;
  geom_u128 = 0xd77;
  func_0x0001a311();
  geom_u126 = 0x191d;
  geom_u128 = 0xd94;
  func_0x0001a311();
  geom_u126 = 0x191d;
  geom_u128 = 0xdb1;
  func_0x0001a311();
  geom_u126 = 0x191d;
  geom_u128 = 0xdce;
  func_0x0001a311();
  geom_u126 = 0x191d;
  geom_u128 = 0xdeb;
  geom_packed_21 = map_view_07c3();
  geom_u128 = (undefined2)((ulong)geom_packed_21 >> 0x10);
  geom_u126 = (undefined2)geom_packed_21;
  geom_u12a = 0x191d;
  geom_u12c = 0xe02;
  map_view_07c3();
  geom_u126 = 0x191d;
  geom_u128 = 0xe0d;
  func_0x0001a311();
  geom_u126 = 0x191d;
  geom_u128 = 0xe26;
  geom_packed_21 = map_view_07c3();
  geom_u128 = (undefined2)((ulong)geom_packed_21 >> 0x10);
  geom_u126 = (undefined2)geom_packed_21;
  geom_u12a = 0x191d;
  geom_u12c = 0xe39;
  geom_packed_21 = map_view_07c3();
  geom_u126 = 0x191d;
  geom_u128 = 0xe44;
  map_view_0506();
  geom_u126 = 0x191d;
  geom_u128 = 0xe49;
  geom_packed_22 = ui_controls_2b91();
  geom_u12a = (undefined2)((ulong)geom_packed_21 >> 0x10);
  geom_u128 = (undefined2)geom_packed_21;
  geom_u12c = (undefined2)((ulong)geom_packed_22 >> 0x10);
  geom_u126 = (undefined2)geom_packed_22;
  func_0x0001b889(0x191d);
  corridor_status = (undefined1 *)0xfff7 < &geom_u12c;
  node_type = &stack0x0000 == (undefined1 *)0x124;
  geom_u126 = 0x1afc;
  geom_u128 = 0xe5a;
  func_0x00019d84();
  geom_u126 = 0x191d;
  geom_u128 = 0xe6f;
  map_view_0403();
  if ((bool)corridor_status || (bool)node_type) {
    p_waypoint_rec = (uint *)(squadron_idx * 0x7c0 + flight_idx * 0x7c + -0x41ec);
    *p_waypoint_rec = *p_waypoint_rec & 0xff7f;
    geom_u126 = 0x191d;
    geom_u128 = 0xf4a;
    map_view_07c3();
    geom_u126 = 0x191d;
    geom_u128 = 0xf57;
    map_view_0663();
    geom_u126 = 0x191d;
    geom_u128 = 0xf64;
    geom_packed_19 = map_view_0506();
    geom_u12a = 0x191d;
    geom_u12c = 0xf8b;
    geom_u128 = (int)((ulong)geom_packed_20 >> 0x10);
    geom_u126 = (int)geom_packed_20;
    map_view_07c3();
    geom_u12a = 0x191d;
    geom_u12c = 0xf98;
    map_view_0663();
    geom_u126 = 0x191d;
    geom_u128 = 0xfa3;
    geom_packed_20 = func_0x0001a311();
  }
  else {
    *(uint *)(delta_y + 0x2c) = *(uint *)(delta_y + 0x2c) & 0xff7f | 0x80;
    geom_u12a = 0x191d;
    geom_u12c = 0xeac;
    geom_u128 = (int)((ulong)geom_packed_19 >> 0x10);
    geom_u126 = (int)geom_packed_19;
    map_view_07c3();
    geom_u12a = 0x191d;
    geom_u12c = 0xeb9;
    map_view_0663();
    geom_u126 = 0x191d;
    geom_u128 = 0xec4;
    geom_packed_19 = func_0x0001a311();
    geom_u126 = 0x191d;
    geom_u128 = 0xee1;
    map_view_07c3();
    geom_u126 = 0x191d;
    geom_u128 = 0xeee;
    map_view_0663();
    geom_u126 = 0x191d;
    geom_u128 = 0xefb;
    geom_packed_20 = map_view_0506();
  }
  geom_u126 = 0x191d;
  geom_u128 = 0xfc0;
  func_0x0001a311();
  geom_u126 = 0x191d;
  geom_u128 = 0xfdd;
  func_0x0001a311();
  geom_u126 = 0x191d;
  geom_u128 = 0xff6;
  geom_packed_21 = map_view_07c3();
  geom_u128 = (undefined2)((ulong)geom_packed_21 >> 0x10);
  geom_u126 = (undefined2)geom_packed_21;
  geom_u12a = 0x191d;
  geom_u12c = 0x1009;
  geom_packed_21 = map_view_07c3();
  geom_u126 = 0x191d;
  geom_u128 = 0x1014;
  map_view_0506();
  geom_u126 = 0x191d;
  geom_u128 = 0x1019;
  geom_packed_22 = ui_controls_2b91();
  geom_u12a = (undefined2)((ulong)geom_packed_21 >> 0x10);
  geom_u128 = (undefined2)geom_packed_21;
  geom_u12c = (undefined2)((ulong)geom_packed_22 >> 0x10);
  geom_u126 = (undefined2)geom_packed_22;
  func_0x0001b889(0x191d);
  corridor_status = (undefined1 *)0xfff7 < &geom_u12c;
  node_type = (POPCOUNT((uint)&geom_u124 & 0xff) & 1U) == 0;
  geom_u126 = 0x1afc;
  geom_u128 = 0x102a;
  geom_packed_21 = func_0x00019d84();
  geom_u126 = 0x191d;
  geom_u128 = 0x103f;
  func_0x0001a282();
  if (((bool)corridor_status) && (!(bool)node_type)) {
    corridor_width = squadron_idx * 0x7c0 + -0x4218 + flight_idx * 0x7c;
    check_result = *(undefined2 *)(corridor_width + 0x2e);
    *(undefined2 *)(corridor_width + 0x38) = *(undefined2 *)(corridor_width + 0x30);
    *(undefined2 *)(corridor_width + 0x36) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x32);
    *(undefined2 *)(corridor_width + 0x3c) = *(undefined2 *)(corridor_width + 0x34);
    *(undefined2 *)(corridor_width + 0x3a) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x2e);
    *(undefined2 *)(corridor_width + 0x40) = *(undefined2 *)(corridor_width + 0x30);
    *(undefined2 *)(corridor_width + 0x3e) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x32);
    *(undefined2 *)(corridor_width + 0x44) = *(undefined2 *)(corridor_width + 0x34);
    *(undefined2 *)(corridor_width + 0x42) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x4a);
    *(undefined2 *)(corridor_width + 0x54) = *(undefined2 *)(corridor_width + 0x4c);
    *(undefined2 *)(corridor_width + 0x52) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x4e);
    *(undefined2 *)(corridor_width + 0x58) = *(undefined2 *)(corridor_width + 0x50);
    *(undefined2 *)(corridor_width + 0x56) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x4a);
    *(undefined2 *)(corridor_width + 0x5c) = *(undefined2 *)(corridor_width + 0x4c);
    *(undefined2 *)(corridor_width + 0x5a) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x4e);
    *(undefined2 *)(corridor_width + 0x60) = *(undefined2 *)(corridor_width + 0x50);
    *(undefined2 *)(corridor_width + 0x5e) = check_result;
    *(undefined2 *)(corridor_width + 0x46) = 1;
    *(undefined2 *)(corridor_width + 0x48) = 0;
    *(undefined2 *)(corridor_width + 0x70) = 0;
    *(undefined2 *)(corridor_width + 0x72) = 0;
    *(uint *)(corridor_width + 0x2c) = *(uint *)(corridor_width + 0x2c) & 0xffbf | 0x40;
    return 0;
  }
  geom_u126 = 0x191d;
  geom_u128 = 0x1176;
  geom_packed_22 = geom_packed_21;
  map_view_0663();
  geom_u126 = 0x191d;
  geom_u128 = 0x117b;
  geom_packed_23 = ui_controls_2b91();
  geom_u12a = (undefined2)((ulong)geom_packed_22 >> 0x10);
  geom_u128 = (undefined2)geom_packed_22;
  geom_u12c = (undefined2)((ulong)geom_packed_23 >> 0x10);
  geom_u126 = (undefined2)geom_packed_23;
  func_0x0001bb9d(0x191d);
  geom_u126 = 0x1afc;
  geom_u128 = 0x118c;
  func_0x00019d84();
  geom_u126 = 0x191d;
  geom_u128 = 0x1199;
  geom_packed_23 = ui_controls_2b91();
  calc_temp3 = (undefined2)((ulong)geom_packed_22 >> 0x10);
  calc_temp9 = (undefined2)geom_packed_22;
  calc_temp4 = (undefined2)((ulong)geom_packed_23 >> 0x10);
  check_result = (undefined2)geom_packed_23;
  geom_u12c = calc_temp4;
  geom_u12a = calc_temp3;
  geom_u128 = calc_temp9;
  geom_u126 = check_result;
  geom_packed_23 = geom_packed_22;
  geom_packed_24 = func_0x0001b078(0x191d);
  geom_u12a = (undefined2)((ulong)geom_packed_23 >> 0x10);
  geom_u128 = (undefined2)geom_packed_23;
  geom_u12c = (undefined2)((ulong)geom_packed_24 >> 0x10);
  geom_u126 = (undefined2)geom_packed_24;
  corridor_status = (undefined1 *)0xfff7 < &geom_u12c;
  node_type = &stack0x0000 == (undefined1 *)0x124;
  ui_controls_2b91(0x1afc);
  func_0x00019ada(0x191d);
  func_0x00019d84(0x191d);
  map_view_07c3(0x191d);
  map_view_0663(0x191d);
  map_view_07c3(0x191d);
  map_view_0663(0x191d);
  map_view_0403(0x191d);
  if ((bool)corridor_status || (bool)node_type) {
    geom_packed_22 = ui_controls_2b91(0x191d);
    calc_temp3 = (undefined2)((ulong)geom_packed_21 >> 0x10);
    calc_temp9 = (undefined2)geom_packed_21;
    calc_temp4 = (undefined2)((ulong)geom_packed_22 >> 0x10);
    check_result = (undefined2)geom_packed_22;
    geom_packed_22 = geom_packed_21;
    geom_packed_23 = func_0x0001b078(0x191d,calc_temp4,calc_temp3,calc_temp9,check_result);
    ui_controls_2b91(0x1afc,(int)((ulong)geom_packed_23 >> 0x10),(int)((ulong)geom_packed_22 >> 0x10),(int)geom_packed_22,
                  (int)geom_packed_23);
    geom_packed_24 = geom_packed_22;
    geom_packed_23 = func_0x00019ada(0x191d);
    ui_controls_2b91(0x191d,(int)((ulong)geom_packed_23 >> 0x10),(int)((ulong)geom_packed_24 >> 0x10),(int)geom_packed_24,
                  (int)geom_packed_23);
    geom_packed_25 = ui_controls_25df(0x191d);
    geom_packed_23 = geom_packed_21;
    geom_packed_24 = func_0x0001b001(0x191d,calc_temp4,calc_temp3,calc_temp9,check_result,(int)((ulong)geom_packed_25 >> 0x10),
                             (int)((ulong)geom_packed_24 >> 0x10),(int)geom_packed_24,(int)geom_packed_25);
    ui_controls_2b91(0x1afc,(int)((ulong)geom_packed_24 >> 0x10),(int)((ulong)geom_packed_23 >> 0x10),(int)geom_packed_23,
                  (int)geom_packed_24);
    func_0x00019ada(0x191d);
    ui_controls_25bb(0x191d);
    func_0x00019d84(0x191d);
    geom_packed_24 = geom_packed_21;
    geom_packed_25 = func_0x0001b001(0x191d,calc_temp4,calc_temp3,calc_temp9,check_result);
    geom_packed_24 = func_0x00019ada(0x1afc,(int)((ulong)geom_packed_25 >> 0x10),(int)((ulong)geom_packed_24 >> 0x10),
                             (int)geom_packed_24,(int)geom_packed_25);
    geom_packed_22 = func_0x0001b078(0x191d,calc_temp4,calc_temp3,calc_temp9,check_result,(int)((ulong)geom_packed_24 >> 0x10),
                             (int)((ulong)geom_packed_22 >> 0x10),(int)geom_packed_22,(int)geom_packed_24);
    geom_packed_21 = func_0x00019ada(0x1afc,(int)((ulong)geom_packed_22 >> 0x10),(int)((ulong)geom_packed_21 >> 0x10),
                             (int)geom_packed_21,(int)geom_packed_22);
    ui_controls_2b91(0x191d,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_23 >> 0x10),(int)geom_packed_23,
                  (int)geom_packed_21);
    func_0x00019760(0x191d);
    func_0x00019760(0x191d);
    func_0x00019d84(0x191d);
  }
  else {
    geom_packed_21 = geom_packed_22;
    geom_packed_23 = func_0x0001b078(0x191d,calc_temp4,calc_temp3,calc_temp9,check_result);
    ui_controls_2b91(0x1afc,(int)((ulong)geom_packed_23 >> 0x10),(int)((ulong)geom_packed_21 >> 0x10),(int)geom_packed_21,
                  (int)geom_packed_23);
    geom_packed_24 = geom_packed_21;
    geom_packed_23 = func_0x00019ada(0x191d);
    ui_controls_2b91(0x191d,(int)((ulong)geom_packed_23 >> 0x10),(int)((ulong)geom_packed_24 >> 0x10),(int)geom_packed_24,
                  (int)geom_packed_23);
    geom_packed_25 = func_0x00019760(0x191d);
    geom_packed_23 = geom_packed_22;
    geom_packed_24 = func_0x0001b001(0x191d,calc_temp4,calc_temp3,calc_temp9,check_result,(int)((ulong)geom_packed_25 >> 0x10),
                             (int)((ulong)geom_packed_24 >> 0x10),(int)geom_packed_24,(int)geom_packed_25);
    ui_controls_2b91(0x1afc,(int)((ulong)geom_packed_24 >> 0x10),(int)((ulong)geom_packed_23 >> 0x10),(int)geom_packed_23,
                  (int)geom_packed_24);
    func_0x00019ada(0x191d);
    ui_controls_25bb(0x191d);
    func_0x00019d84(0x191d);
    geom_packed_24 = geom_packed_22;
    geom_packed_25 = func_0x0001b001(0x191d,calc_temp4,calc_temp3,calc_temp9,check_result);
    geom_packed_24 = func_0x00019ada(0x1afc,(int)((ulong)geom_packed_25 >> 0x10),(int)((ulong)geom_packed_24 >> 0x10),
                             (int)geom_packed_24,(int)geom_packed_25);
    geom_packed_21 = func_0x0001b078(0x191d,calc_temp4,calc_temp3,calc_temp9,check_result,(int)((ulong)geom_packed_24 >> 0x10),
                             (int)((ulong)geom_packed_21 >> 0x10),(int)geom_packed_21,(int)geom_packed_24);
    geom_packed_21 = func_0x00019ada(0x1afc,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_22 >> 0x10),
                             (int)geom_packed_22,(int)geom_packed_21);
    ui_controls_2b91(0x191d,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_23 >> 0x10),(int)geom_packed_23,
                  (int)geom_packed_21);
    func_0x00019760(0x191d);
    func_0x00019760(0x191d);
    func_0x00019d84(0x191d);
  }
  geom_packed_21 = ui_controls_2b91(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_23 >> 0x10),(int)geom_packed_23,
                (int)geom_packed_21);
  geom_packed_21 = map_view_0077(0x191d);
  check_result = 0x7c0;
  point_angle = squadron_idx * 0x7c0 + 0xbde8;
  corridor_status = CARRY2(point_angle,flight_idx * 0x7c);
  delta_y = point_angle + flight_idx * 0x7c;
  node_type = delta_y == 0;
  *(undefined2 *)(delta_y + 0x54) = (int)((ulong)geom_packed_21 >> 0x10);
  *(undefined2 *)(delta_y + 0x52) = (int)geom_packed_21;
  corridor_width = delta_y;
  geom_packed_21 = ui_controls_2b91(0x191d);
  calc_temp3 = 0;
  ui_controls_2797(0x191d,(int)((ulong)geom_packed_21 >> 0x10),check_result,corridor_width,(int)geom_packed_21);
  geom_packed_21 = map_view_0077(0x191d);
  *(undefined2 *)(delta_y + 0x58) = (int)((ulong)geom_packed_21 >> 0x10);
  *(undefined2 *)(delta_y + 0x56) = (int)geom_packed_21;
  corridor_width = delta_y;
  geom_packed_21 = ui_controls_2b91(0x191d);
  check_result = 0;
  ui_controls_2797(0x191d,(int)((ulong)geom_packed_21 >> 0x10),calc_temp3,corridor_width,(int)geom_packed_21);
  geom_packed_21 = map_view_0077(0x191d);
  *(undefined2 *)(delta_y + 0x5c) = (int)((ulong)geom_packed_21 >> 0x10);
  *(undefined2 *)(delta_y + 0x5a) = (int)geom_packed_21;
  corridor_width = delta_y;
  geom_packed_21 = ui_controls_2b91(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)geom_packed_21 >> 0x10),check_result,corridor_width,(int)geom_packed_21);
  geom_packed_21 = map_view_0077(0x191d);
  *(undefined2 *)(delta_y + 0x60) = (int)((ulong)geom_packed_21 >> 0x10);
  *(undefined2 *)(delta_y + 0x5e) = (int)geom_packed_21;
  map_view_0403(0x191d);
  if ((bool)corridor_status || (bool)node_type) {
    geom_packed_21 = geom_packed_19;
    func_0x0001a311(0x191d);
    geom_packed_23 = ui_controls_2b91(0x191d);
    geom_packed_22 = geom_packed_20;
    func_0x0001a311(0x191d,(int)((ulong)geom_packed_23 >> 0x10),(int)((ulong)geom_packed_21 >> 0x10),(int)geom_packed_21,
                    (int)geom_packed_23);
    geom_packed_21 = ui_controls_2b91(0x191d);
    geom_packed_21 = func_0x0001c1ab(0x191d,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_22 >> 0x10),
                             (int)geom_packed_22,(int)geom_packed_21);
    func_0x0001a311(0x1afc,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_22 >> 0x10),(int)geom_packed_22,
                    (int)geom_packed_21);
    geom_packed_21 = ui_controls_2b91(0x191d);
    func_0x0001a311(0x191d,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_19 >> 0x10),(int)geom_packed_19,
                    (int)geom_packed_21);
    geom_packed_19 = ui_controls_2b91(0x191d);
    func_0x0001c1ab(0x191d,(int)((ulong)geom_packed_19 >> 0x10),(int)((ulong)geom_packed_20 >> 0x10),(int)geom_packed_20,
                    (int)geom_packed_19);
    ui_controls_25bb(0x1afc);
    geom_packed_19 = func_0x00019d84(0x191d);
    corridor_width = squadron_idx * 0x7c0 + -0x4218 + flight_idx * 0x7c;
    *(undefined2 *)(corridor_width + 0x72) = (int)((ulong)geom_packed_19 >> 0x10);
    *(undefined2 *)(corridor_width + 0x70) = (int)geom_packed_19;
  }
  else {
    geom_packed_21 = geom_packed_19;
    func_0x0001a311(0x191d);
    geom_packed_23 = ui_controls_2b91(0x191d);
    geom_packed_22 = geom_packed_20;
    func_0x0001a311(0x191d,(int)((ulong)geom_packed_23 >> 0x10),(int)((ulong)geom_packed_21 >> 0x10),(int)geom_packed_21,
                    (int)geom_packed_23);
    geom_packed_21 = ui_controls_2b91(0x191d);
    geom_packed_21 = func_0x0001c1ab(0x191d,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_22 >> 0x10),
                             (int)geom_packed_22,(int)geom_packed_21);
    func_0x0001a311(0x1afc,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_22 >> 0x10),(int)geom_packed_22,
                    (int)geom_packed_21);
    geom_packed_21 = ui_controls_2b91(0x191d);
    func_0x0001a311(0x191d,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_19 >> 0x10),(int)geom_packed_19,
                    (int)geom_packed_21);
    geom_packed_19 = ui_controls_2b91(0x191d);
    func_0x0001c1ab(0x191d,(int)((ulong)geom_packed_19 >> 0x10),(int)((ulong)geom_packed_20 >> 0x10),(int)geom_packed_20,
                    (int)geom_packed_19);
    ui_controls_25bb(0x1afc);
    geom_packed_19 = func_0x00019d84(0x191d);
    *(undefined2 *)(delta_y + 0x72) = (int)((ulong)geom_packed_19 >> 0x10);
    *(undefined2 *)(delta_y + 0x70) = (int)geom_packed_19;
  }
  check_result = 0x7c0;
  point_angle = squadron_idx * 0x7c0 + -0x4218 + flight_idx * 0x7c;
  valid_corridor_flag = 0xff8f < point_angle;
  p_corridor_node1 = (undefined2 *)(point_angle + 0x70);
  within_bounds_flag = (POPCOUNT((uint)p_corridor_node1 & 0xff) & 1U) == 0;
  map_view_0403(0x191d);
  if ((valid_corridor_flag) && (!within_bounds_flag)) {
    geom_u74 = (undefined2 *)CONCAT22(0x34b3,p_corridor_node1);
    p_corridor_node2 = p_corridor_node1;
    geom_packed_19 = ui_controls_2b91(0x191d);
    func_0x00019760(0x191d,(int)((ulong)geom_packed_19 >> 0x10),check_result,p_corridor_node2,(int)geom_packed_19);
    geom_packed_19 = func_0x00019d84(0x191d);
    p_corridor_node1[1] = (int)((ulong)geom_packed_19 >> 0x10);
    *geom_u74 = (int)geom_packed_19;
  }
  geom_packed_19 = func_0x0001a311(0x191d);
  ui_controls_2c71(0x191d,(int)((ulong)geom_packed_19 >> 0x10),(int)geom_packed_19);
  geom_packed_20 = func_0x00019d84(0x191d);
  geom_packed_19 = geom_packed_20;
  map_view_07c3(0x191d);
  geom_packed_21 = ui_controls_2b91(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_19 >> 0x10),(int)geom_packed_19,
                (int)geom_packed_21);
  func_0x00019d84(0x191d);
  ui_controls_2c71(0x191d);
  func_0x00019d84(0x191d);
  func_0x0001a311(0x191d);
  ui_controls_2c71(0x191d);
  func_0x00019d84(0x191d);
  map_view_0506(0x191d);
  func_0x0001a311(0x191d);
  map_view_07c3(0x191d);
  geom_packed_19 = ui_controls_2b91(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)geom_packed_19 >> 0x10),(int)((ulong)geom_packed_20 >> 0x10),(int)geom_packed_20,
                (int)geom_packed_19);
  func_0x00019d84(0x191d);
  ui_controls_2c71(0x191d);
  func_0x00019d84(0x191d);
  func_0x0001a311(0x191d);
  ui_controls_2c71(0x191d);
  func_0x00019d84(0x191d);
  map_view_0506(0x191d);
  ui_controls_2b91(0x191d);
  geom_packed_19 = map_view_0077(0x191d);
  corridor_width = squadron_idx * 0x7c0 + -0x4218 + flight_idx * 0x7c;
  *(undefined2 *)(corridor_width + 0x38) = (int)((ulong)geom_packed_19 >> 0x10);
  *(undefined2 *)(corridor_width + 0x36) = (int)geom_packed_19;
  ui_controls_2b91(0x191d);
  geom_packed_19 = map_view_0077(0x191d);
  *(undefined2 *)(corridor_width + 0x3c) = (int)((ulong)geom_packed_19 >> 0x10);
  *(undefined2 *)(corridor_width + 0x3a) = (int)geom_packed_19;
  geom_packed_19 = func_0x0001a311(0x191d);
  ui_controls_2c71(0x191d,(int)((ulong)geom_packed_19 >> 0x10),(int)geom_packed_19);
  geom_packed_20 = func_0x00019d84(0x191d);
  geom_packed_19 = geom_packed_20;
  map_view_07c3(0x191d);
  geom_packed_21 = ui_controls_2b91(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_19 >> 0x10),(int)geom_packed_19,
                (int)geom_packed_21);
  func_0x00019d84(0x191d);
  ui_controls_2c71(0x191d);
  func_0x00019d84(0x191d);
  func_0x0001a311(0x191d);
  ui_controls_2c71(0x191d);
  func_0x00019d84(0x191d);
  map_view_0506(0x191d);
  func_0x0001a311(0x191d);
  map_view_07c3(0x191d);
  geom_packed_19 = ui_controls_2b91(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)geom_packed_19 >> 0x10),(int)((ulong)geom_packed_20 >> 0x10),(int)geom_packed_20,
                (int)geom_packed_19);
  func_0x00019d84(0x191d);
  ui_controls_2c71(0x191d);
  func_0x00019d84(0x191d);
  func_0x0001a311(0x191d);
  ui_controls_2c71(0x191d);
  func_0x00019d84(0x191d);
  map_view_0506(0x191d);
  ui_controls_2b91(0x191d);
  geom_packed_19 = map_view_0077(0x191d);
  *(undefined2 *)(corridor_width + 0x40) = (int)((ulong)geom_packed_19 >> 0x10);
  *(undefined2 *)(corridor_width + 0x3e) = (int)geom_packed_19;
  ui_controls_2b91(0x191d);
  geom_packed_19 = map_view_0077(0x191d);
  *(undefined2 *)(corridor_width + 0x44) = (int)((ulong)geom_packed_19 >> 0x10);
  *(undefined2 *)(corridor_width + 0x42) = (int)geom_packed_19;
  *(undefined2 *)(corridor_width + 0x76) = calc_temp2;
  *(undefined2 *)(corridor_width + 0x74) = (int)geom_packed_18;
  ui_controls_2c71(0x191d,calc_temp2,(int)geom_packed_18);
  func_0x00019d84(0x191d);
  map_view_0663(0x191d);
  map_view_0506(0x191d);
  ui_controls_2b91(0x191d);
  geom_packed_18 = map_view_0077(0x191d);
  *(undefined2 *)(corridor_width + 0x48) = (int)((ulong)geom_packed_18 >> 0x10);
  *(undefined2 *)(corridor_width + 0x46) = (int)geom_packed_18;
  *(uint *)(corridor_width + 0x2c) = *(uint *)(corridor_width + 0x2c) & 0xffbf;
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate flightplan waypoints, corridor geometry, leg distances, and boundaries (near)
 *
 * Performs full geometric verification of flight corridors, turning radius, altitude envelopes, and theater boundaries.
 *
 * Near-callable entry point for mission_validate_flightplan_corridors.
 *
 * @param caller_cs Caller code segment
 * @param squadron_idx Index of squadron owning flightplan
 * @param flight_idx Index of flight route under validation
 *
 * @return undefined2 (0 if corridor valid, error mask otherwise)
 *
 * Address: c000:0a61 (near)
 */
// Function: mission_validate_flightplan_corridors_near (mission_validator_0a61 at c000:0a61)

undefined2 mission_validate_flightplan_corridors_near(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  undefined2 check_result;
  undefined2 ret_dx;
  undefined2 calc_temp2;
  undefined2 calc_temp3;
  undefined2 calc_temp4;
  int delta_x;
  int delta_y;
  int total_distance;
  uint *p_waypoint_rec;
  undefined2 calc_temp9;
  uint point_angle;
  int corridor_width;
  undefined2 *p_corridor_node1;
  undefined2 *p_corridor_node2;
  undefined2 saved_ds;
  undefined1 corridor_status;
  bool valid_corridor_flag;
  bool within_bounds_flag;
  undefined1 node_type;
  undefined4 geom_packed_18;
  undefined4 geom_packed_19;
  undefined4 geom_packed_20;
  undefined4 geom_packed_21;
  undefined4 geom_packed_22;
  undefined4 geom_packed_23;
  undefined4 geom_packed_24;
  undefined4 geom_packed_25;
  undefined2 geom_u12c;
  undefined2 geom_u12a;
  undefined2 geom_u128;
  undefined2 geom_u126;
  undefined2 geom_u124;
  undefined2 geom_u122;
  int leg_dist_120;
  undefined2 geom_u11e;
  undefined2 geom_u11c;
  undefined2 geom_u11a;
  int leg_dist_118;
  undefined2 geom_u116;
  undefined2 geom_u114;
  undefined2 geom_u112;
  int leg_dist_110;
  undefined2 geom_u10e;
  undefined2 geom_u10c;
  undefined2 geom_u10a;
  int leg_dist_108;
  undefined2 geom_u106;
  undefined2 geom_u104;
  undefined2 geom_u102;
  int dist_threshold_100;
  undefined2 corridor_heading;
  undefined2 corridor_bound_max;
  undefined2 corridor_bound_min;
  int wp_origin_f8;
  undefined2 wp_alt_msl;
  undefined2 wp_alt_agl;
  undefined2 wp_x_coord;
  undefined2 wp_y_coord;
  undefined4 geom_u74;
  
  if ((flight_idx < 1) || (*(int *)(squadron_idx * 2 + -0x262e) + -1 <= flight_idx)) {
    corridor_width = squadron_idx * 0x7c0 + -0x4218 + flight_idx * 0x7c;
    p_waypoint_rec = (uint *)(corridor_width + 0x2c);
    *p_waypoint_rec = *p_waypoint_rec & 0xff7f;
    check_result = *(undefined2 *)(corridor_width + 0x2e);
    *(undefined2 *)(corridor_width + 0x38) = *(undefined2 *)(corridor_width + 0x30);
    *(undefined2 *)(corridor_width + 0x36) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x32);
    *(undefined2 *)(corridor_width + 0x3c) = *(undefined2 *)(corridor_width + 0x34);
    *(undefined2 *)(corridor_width + 0x3a) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x2e);
    *(undefined2 *)(corridor_width + 0x40) = *(undefined2 *)(corridor_width + 0x30);
    *(undefined2 *)(corridor_width + 0x3e) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x32);
    *(undefined2 *)(corridor_width + 0x44) = *(undefined2 *)(corridor_width + 0x34);
    *(undefined2 *)(corridor_width + 0x42) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x4a);
    *(undefined2 *)(corridor_width + 0x54) = *(undefined2 *)(corridor_width + 0x4c);
    *(undefined2 *)(corridor_width + 0x52) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x4e);
    *(undefined2 *)(corridor_width + 0x58) = *(undefined2 *)(corridor_width + 0x50);
    *(undefined2 *)(corridor_width + 0x56) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x4a);
    *(undefined2 *)(corridor_width + 0x5c) = *(undefined2 *)(corridor_width + 0x4c);
    *(undefined2 *)(corridor_width + 0x5a) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x4e);
    *(undefined2 *)(corridor_width + 0x60) = *(undefined2 *)(corridor_width + 0x50);
    *(undefined2 *)(corridor_width + 0x5e) = check_result;
    *(undefined2 *)(corridor_width + 0x46) = 1;
    *(undefined2 *)(corridor_width + 0x48) = 0;
    *(undefined2 *)(corridor_width + 0x70) = 0;
    *(undefined2 *)(corridor_width + 0x72) = 0;
    *p_waypoint_rec = *p_waypoint_rec & 0xffbf;
    return 1;
  }
  delta_x = squadron_idx * 0x7c0 + -0x4218;
  delta_y = delta_x + flight_idx * 0x7c;
  wp_y_coord = 0xbe9;
  ui_controls_2c71();
  wp_y_coord = 0xbee;
  geom_packed_18 = func_0x00019d84();
  wp_y_coord = 0xbff;
  map_view_07c3();
  wp_y_coord = 0xc04;
  ui_controls_2b91();
  wp_x_coord = (undefined2)((ulong)geom_packed_18 >> 0x10);
  wp_y_coord = (undefined2)geom_packed_18;
  wp_alt_msl = 0x191d;
  wp_origin_f8 = 0xc19;
  wp_alt_agl = ret_dx;
  func_0x00019ada();
  wp_alt_msl = 0x191d;
  wp_origin_f8 = 0xc1e;
  geom_packed_18 = func_0x00019d84();
  calc_temp2 = (undefined2)((ulong)geom_packed_18 >> 0x10);
  check_result = 0x7c;
  total_distance = delta_x + (flight_idx + -1) * 0x7c;
  wp_alt_msl = 0x191d;
  wp_origin_f8 = 0xc4a;
  corridor_width = total_distance;
  geom_packed_19 = func_0x00019e2a();
  corridor_bound_max = (undefined2)((ulong)geom_packed_19 >> 0x10);
  wp_alt_msl = (undefined2)geom_packed_19;
  calc_temp3 = 0;
  corridor_heading = 0x191d;
  dist_threshold_100 = 0xc5b;
  corridor_bound_min = check_result;
  wp_origin_f8 = corridor_width;
  func_0x00019ada();
  corridor_heading = 0x191d;
  dist_threshold_100 = 0xc60;
  func_0x00019d84();
  corridor_heading = 0x191d;
  dist_threshold_100 = 0xc78;
  geom_packed_19 = func_0x00019e2a();
  geom_u104 = (undefined2)((ulong)geom_packed_19 >> 0x10);
  corridor_heading = (undefined2)geom_packed_19;
  check_result = 0;
  geom_u106 = 0x191d;
  leg_dist_108 = 0xc89;
  geom_u102 = calc_temp3;
  dist_threshold_100 = total_distance;
  func_0x00019ada();
  geom_u106 = 0x191d;
  leg_dist_108 = 0xc8e;
  func_0x00019d84();
  geom_u106 = 0x191d;
  leg_dist_108 = 0xca9;
  corridor_width = delta_y;
  geom_packed_19 = func_0x00019e2a();
  geom_u10c = (undefined2)((ulong)geom_packed_19 >> 0x10);
  geom_u106 = (undefined2)geom_packed_19;
  calc_temp3 = 0;
  geom_u10e = 0x191d;
  leg_dist_110 = 0xcba;
  geom_u10a = check_result;
  leg_dist_108 = corridor_width;
  func_0x00019ada();
  geom_u10e = 0x191d;
  leg_dist_110 = 0xcbf;
  geom_packed_19 = func_0x00019d84();
  geom_u10e = 0x191d;
  leg_dist_110 = 0xcd7;
  corridor_width = delta_y;
  geom_packed_20 = func_0x00019e2a();
  geom_u114 = (undefined2)((ulong)geom_packed_20 >> 0x10);
  geom_u10e = (undefined2)geom_packed_20;
  geom_u116 = 0x191d;
  leg_dist_118 = 0xce8;
  geom_u112 = calc_temp3;
  leg_dist_110 = corridor_width;
  func_0x00019ada();
  geom_u116 = 0x191d;
  leg_dist_118 = 0xced;
  geom_packed_20 = func_0x00019d84();
  check_result = 0x7c;
  delta_x = delta_x + (flight_idx + 1) * 0x7c;
  geom_u116 = 0x191d;
  leg_dist_118 = 0xd16;
  corridor_width = delta_x;
  geom_packed_21 = func_0x00019e2a();
  geom_u11c = (undefined2)((ulong)geom_packed_21 >> 0x10);
  geom_u116 = (undefined2)geom_packed_21;
  calc_temp3 = 0;
  geom_u11e = 0x191d;
  leg_dist_120 = 0xd27;
  geom_u11a = check_result;
  leg_dist_118 = corridor_width;
  func_0x00019ada();
  geom_u11e = 0x191d;
  leg_dist_120 = 0xd2c;
  func_0x00019d84();
  geom_u11e = 0x191d;
  leg_dist_120 = 0xd44;
  geom_packed_21 = func_0x00019e2a();
  geom_u124 = (undefined2)((ulong)geom_packed_21 >> 0x10);
  geom_u11e = (undefined2)geom_packed_21;
  geom_u126 = 0x191d;
  geom_u128 = 0xd55;
  geom_u122 = calc_temp3;
  leg_dist_120 = delta_x;
  func_0x00019ada();
  geom_u126 = 0x191d;
  geom_u128 = 0xd5a;
  func_0x00019d84();
  geom_u126 = 0x191d;
  geom_u128 = 0xd77;
  func_0x0001a311();
  geom_u126 = 0x191d;
  geom_u128 = 0xd94;
  func_0x0001a311();
  geom_u126 = 0x191d;
  geom_u128 = 0xdb1;
  func_0x0001a311();
  geom_u126 = 0x191d;
  geom_u128 = 0xdce;
  func_0x0001a311();
  geom_u126 = 0x191d;
  geom_u128 = 0xdeb;
  geom_packed_21 = map_view_07c3();
  geom_u128 = (undefined2)((ulong)geom_packed_21 >> 0x10);
  geom_u126 = (undefined2)geom_packed_21;
  geom_u12a = 0x191d;
  geom_u12c = 0xe02;
  map_view_07c3();
  geom_u126 = 0x191d;
  geom_u128 = 0xe0d;
  func_0x0001a311();
  geom_u126 = 0x191d;
  geom_u128 = 0xe26;
  geom_packed_21 = map_view_07c3();
  geom_u128 = (undefined2)((ulong)geom_packed_21 >> 0x10);
  geom_u126 = (undefined2)geom_packed_21;
  geom_u12a = 0x191d;
  geom_u12c = 0xe39;
  geom_packed_21 = map_view_07c3();
  geom_u126 = 0x191d;
  geom_u128 = 0xe44;
  map_view_0506();
  geom_u126 = 0x191d;
  geom_u128 = 0xe49;
  geom_packed_22 = ui_controls_2b91();
  geom_u12a = (undefined2)((ulong)geom_packed_21 >> 0x10);
  geom_u128 = (undefined2)geom_packed_21;
  geom_u12c = (undefined2)((ulong)geom_packed_22 >> 0x10);
  geom_u126 = (undefined2)geom_packed_22;
  func_0x0001b889(0x191d);
  corridor_status = (undefined1 *)0xfff7 < &geom_u12c;
  node_type = &stack0x0000 == (undefined1 *)0x124;
  geom_u126 = 0x1afc;
  geom_u128 = 0xe5a;
  func_0x00019d84();
  geom_u126 = 0x191d;
  geom_u128 = 0xe6f;
  map_view_0403();
  if ((bool)corridor_status || (bool)node_type) {
    p_waypoint_rec = (uint *)(squadron_idx * 0x7c0 + flight_idx * 0x7c + -0x41ec);
    *p_waypoint_rec = *p_waypoint_rec & 0xff7f;
    geom_u126 = 0x191d;
    geom_u128 = 0xf4a;
    map_view_07c3();
    geom_u126 = 0x191d;
    geom_u128 = 0xf57;
    map_view_0663();
    geom_u126 = 0x191d;
    geom_u128 = 0xf64;
    geom_packed_19 = map_view_0506();
    geom_u12a = 0x191d;
    geom_u12c = 0xf8b;
    geom_u128 = (int)((ulong)geom_packed_20 >> 0x10);
    geom_u126 = (int)geom_packed_20;
    map_view_07c3();
    geom_u12a = 0x191d;
    geom_u12c = 0xf98;
    map_view_0663();
    geom_u126 = 0x191d;
    geom_u128 = 0xfa3;
    geom_packed_20 = func_0x0001a311();
  }
  else {
    *(uint *)(delta_y + 0x2c) = *(uint *)(delta_y + 0x2c) & 0xff7f | 0x80;
    geom_u12a = 0x191d;
    geom_u12c = 0xeac;
    geom_u128 = (int)((ulong)geom_packed_19 >> 0x10);
    geom_u126 = (int)geom_packed_19;
    map_view_07c3();
    geom_u12a = 0x191d;
    geom_u12c = 0xeb9;
    map_view_0663();
    geom_u126 = 0x191d;
    geom_u128 = 0xec4;
    geom_packed_19 = func_0x0001a311();
    geom_u126 = 0x191d;
    geom_u128 = 0xee1;
    map_view_07c3();
    geom_u126 = 0x191d;
    geom_u128 = 0xeee;
    map_view_0663();
    geom_u126 = 0x191d;
    geom_u128 = 0xefb;
    geom_packed_20 = map_view_0506();
  }
  geom_u126 = 0x191d;
  geom_u128 = 0xfc0;
  func_0x0001a311();
  geom_u126 = 0x191d;
  geom_u128 = 0xfdd;
  func_0x0001a311();
  geom_u126 = 0x191d;
  geom_u128 = 0xff6;
  geom_packed_21 = map_view_07c3();
  geom_u128 = (undefined2)((ulong)geom_packed_21 >> 0x10);
  geom_u126 = (undefined2)geom_packed_21;
  geom_u12a = 0x191d;
  geom_u12c = 0x1009;
  geom_packed_21 = map_view_07c3();
  geom_u126 = 0x191d;
  geom_u128 = 0x1014;
  map_view_0506();
  geom_u126 = 0x191d;
  geom_u128 = 0x1019;
  geom_packed_22 = ui_controls_2b91();
  geom_u12a = (undefined2)((ulong)geom_packed_21 >> 0x10);
  geom_u128 = (undefined2)geom_packed_21;
  geom_u12c = (undefined2)((ulong)geom_packed_22 >> 0x10);
  geom_u126 = (undefined2)geom_packed_22;
  func_0x0001b889(0x191d);
  corridor_status = (undefined1 *)0xfff7 < &geom_u12c;
  node_type = (POPCOUNT((uint)&geom_u124 & 0xff) & 1U) == 0;
  geom_u126 = 0x1afc;
  geom_u128 = 0x102a;
  geom_packed_21 = func_0x00019d84();
  geom_u126 = 0x191d;
  geom_u128 = 0x103f;
  func_0x0001a282();
  if (((bool)corridor_status) && (!(bool)node_type)) {
    corridor_width = squadron_idx * 0x7c0 + -0x4218 + flight_idx * 0x7c;
    check_result = *(undefined2 *)(corridor_width + 0x2e);
    *(undefined2 *)(corridor_width + 0x38) = *(undefined2 *)(corridor_width + 0x30);
    *(undefined2 *)(corridor_width + 0x36) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x32);
    *(undefined2 *)(corridor_width + 0x3c) = *(undefined2 *)(corridor_width + 0x34);
    *(undefined2 *)(corridor_width + 0x3a) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x2e);
    *(undefined2 *)(corridor_width + 0x40) = *(undefined2 *)(corridor_width + 0x30);
    *(undefined2 *)(corridor_width + 0x3e) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x32);
    *(undefined2 *)(corridor_width + 0x44) = *(undefined2 *)(corridor_width + 0x34);
    *(undefined2 *)(corridor_width + 0x42) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x4a);
    *(undefined2 *)(corridor_width + 0x54) = *(undefined2 *)(corridor_width + 0x4c);
    *(undefined2 *)(corridor_width + 0x52) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x4e);
    *(undefined2 *)(corridor_width + 0x58) = *(undefined2 *)(corridor_width + 0x50);
    *(undefined2 *)(corridor_width + 0x56) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x4a);
    *(undefined2 *)(corridor_width + 0x5c) = *(undefined2 *)(corridor_width + 0x4c);
    *(undefined2 *)(corridor_width + 0x5a) = check_result;
    check_result = *(undefined2 *)(corridor_width + 0x4e);
    *(undefined2 *)(corridor_width + 0x60) = *(undefined2 *)(corridor_width + 0x50);
    *(undefined2 *)(corridor_width + 0x5e) = check_result;
    *(undefined2 *)(corridor_width + 0x46) = 1;
    *(undefined2 *)(corridor_width + 0x48) = 0;
    *(undefined2 *)(corridor_width + 0x70) = 0;
    *(undefined2 *)(corridor_width + 0x72) = 0;
    *(uint *)(corridor_width + 0x2c) = *(uint *)(corridor_width + 0x2c) & 0xffbf | 0x40;
    return 0;
  }
  geom_u126 = 0x191d;
  geom_u128 = 0x1176;
  geom_packed_22 = geom_packed_21;
  map_view_0663();
  geom_u126 = 0x191d;
  geom_u128 = 0x117b;
  geom_packed_23 = ui_controls_2b91();
  geom_u12a = (undefined2)((ulong)geom_packed_22 >> 0x10);
  geom_u128 = (undefined2)geom_packed_22;
  geom_u12c = (undefined2)((ulong)geom_packed_23 >> 0x10);
  geom_u126 = (undefined2)geom_packed_23;
  func_0x0001bb9d(0x191d);
  geom_u126 = 0x1afc;
  geom_u128 = 0x118c;
  func_0x00019d84();
  geom_u126 = 0x191d;
  geom_u128 = 0x1199;
  geom_packed_23 = ui_controls_2b91();
  calc_temp3 = (undefined2)((ulong)geom_packed_22 >> 0x10);
  calc_temp9 = (undefined2)geom_packed_22;
  calc_temp4 = (undefined2)((ulong)geom_packed_23 >> 0x10);
  check_result = (undefined2)geom_packed_23;
  geom_u12c = calc_temp4;
  geom_u12a = calc_temp3;
  geom_u128 = calc_temp9;
  geom_u126 = check_result;
  geom_packed_23 = geom_packed_22;
  geom_packed_24 = func_0x0001b078(0x191d);
  geom_u12a = (undefined2)((ulong)geom_packed_23 >> 0x10);
  geom_u128 = (undefined2)geom_packed_23;
  geom_u12c = (undefined2)((ulong)geom_packed_24 >> 0x10);
  geom_u126 = (undefined2)geom_packed_24;
  corridor_status = (undefined1 *)0xfff7 < &geom_u12c;
  node_type = &stack0x0000 == (undefined1 *)0x124;
  ui_controls_2b91(0x1afc);
  func_0x00019ada(0x191d);
  func_0x00019d84(0x191d);
  map_view_07c3(0x191d);
  map_view_0663(0x191d);
  map_view_07c3(0x191d);
  map_view_0663(0x191d);
  map_view_0403(0x191d);
  if ((bool)corridor_status || (bool)node_type) {
    geom_packed_22 = ui_controls_2b91(0x191d);
    calc_temp3 = (undefined2)((ulong)geom_packed_21 >> 0x10);
    calc_temp9 = (undefined2)geom_packed_21;
    calc_temp4 = (undefined2)((ulong)geom_packed_22 >> 0x10);
    check_result = (undefined2)geom_packed_22;
    geom_packed_22 = geom_packed_21;
    geom_packed_23 = func_0x0001b078(0x191d,calc_temp4,calc_temp3,calc_temp9,check_result);
    ui_controls_2b91(0x1afc,(int)((ulong)geom_packed_23 >> 0x10),(int)((ulong)geom_packed_22 >> 0x10),(int)geom_packed_22,
                  (int)geom_packed_23);
    geom_packed_24 = geom_packed_22;
    geom_packed_23 = func_0x00019ada(0x191d);
    ui_controls_2b91(0x191d,(int)((ulong)geom_packed_23 >> 0x10),(int)((ulong)geom_packed_24 >> 0x10),(int)geom_packed_24,
                  (int)geom_packed_23);
    geom_packed_25 = ui_controls_25df(0x191d);
    geom_packed_23 = geom_packed_21;
    geom_packed_24 = func_0x0001b001(0x191d,calc_temp4,calc_temp3,calc_temp9,check_result,(int)((ulong)geom_packed_25 >> 0x10),
                             (int)((ulong)geom_packed_24 >> 0x10),(int)geom_packed_24,(int)geom_packed_25);
    ui_controls_2b91(0x1afc,(int)((ulong)geom_packed_24 >> 0x10),(int)((ulong)geom_packed_23 >> 0x10),(int)geom_packed_23,
                  (int)geom_packed_24);
    func_0x00019ada(0x191d);
    ui_controls_25bb(0x191d);
    func_0x00019d84(0x191d);
    geom_packed_24 = geom_packed_21;
    geom_packed_25 = func_0x0001b001(0x191d,calc_temp4,calc_temp3,calc_temp9,check_result);
    geom_packed_24 = func_0x00019ada(0x1afc,(int)((ulong)geom_packed_25 >> 0x10),(int)((ulong)geom_packed_24 >> 0x10),
                             (int)geom_packed_24,(int)geom_packed_25);
    geom_packed_22 = func_0x0001b078(0x191d,calc_temp4,calc_temp3,calc_temp9,check_result,(int)((ulong)geom_packed_24 >> 0x10),
                             (int)((ulong)geom_packed_22 >> 0x10),(int)geom_packed_22,(int)geom_packed_24);
    geom_packed_21 = func_0x00019ada(0x1afc,(int)((ulong)geom_packed_22 >> 0x10),(int)((ulong)geom_packed_21 >> 0x10),
                             (int)geom_packed_21,(int)geom_packed_22);
    ui_controls_2b91(0x191d,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_23 >> 0x10),(int)geom_packed_23,
                  (int)geom_packed_21);
    func_0x00019760(0x191d);
    func_0x00019760(0x191d);
    func_0x00019d84(0x191d);
  }
  else {
    geom_packed_21 = geom_packed_22;
    geom_packed_23 = func_0x0001b078(0x191d,calc_temp4,calc_temp3,calc_temp9,check_result);
    ui_controls_2b91(0x1afc,(int)((ulong)geom_packed_23 >> 0x10),(int)((ulong)geom_packed_21 >> 0x10),(int)geom_packed_21,
                  (int)geom_packed_23);
    geom_packed_24 = geom_packed_21;
    geom_packed_23 = func_0x00019ada(0x191d);
    ui_controls_2b91(0x191d,(int)((ulong)geom_packed_23 >> 0x10),(int)((ulong)geom_packed_24 >> 0x10),(int)geom_packed_24,
                  (int)geom_packed_23);
    geom_packed_25 = func_0x00019760(0x191d);
    geom_packed_23 = geom_packed_22;
    geom_packed_24 = func_0x0001b001(0x191d,calc_temp4,calc_temp3,calc_temp9,check_result,(int)((ulong)geom_packed_25 >> 0x10),
                             (int)((ulong)geom_packed_24 >> 0x10),(int)geom_packed_24,(int)geom_packed_25);
    ui_controls_2b91(0x1afc,(int)((ulong)geom_packed_24 >> 0x10),(int)((ulong)geom_packed_23 >> 0x10),(int)geom_packed_23,
                  (int)geom_packed_24);
    func_0x00019ada(0x191d);
    ui_controls_25bb(0x191d);
    func_0x00019d84(0x191d);
    geom_packed_24 = geom_packed_22;
    geom_packed_25 = func_0x0001b001(0x191d,calc_temp4,calc_temp3,calc_temp9,check_result);
    geom_packed_24 = func_0x00019ada(0x1afc,(int)((ulong)geom_packed_25 >> 0x10),(int)((ulong)geom_packed_24 >> 0x10),
                             (int)geom_packed_24,(int)geom_packed_25);
    geom_packed_21 = func_0x0001b078(0x191d,calc_temp4,calc_temp3,calc_temp9,check_result,(int)((ulong)geom_packed_24 >> 0x10),
                             (int)((ulong)geom_packed_21 >> 0x10),(int)geom_packed_21,(int)geom_packed_24);
    geom_packed_21 = func_0x00019ada(0x1afc,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_22 >> 0x10),
                             (int)geom_packed_22,(int)geom_packed_21);
    ui_controls_2b91(0x191d,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_23 >> 0x10),(int)geom_packed_23,
                  (int)geom_packed_21);
    func_0x00019760(0x191d);
    func_0x00019760(0x191d);
    func_0x00019d84(0x191d);
  }
  geom_packed_21 = ui_controls_2b91(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_23 >> 0x10),(int)geom_packed_23,
                (int)geom_packed_21);
  geom_packed_21 = map_view_0077(0x191d);
  check_result = 0x7c0;
  point_angle = squadron_idx * 0x7c0 + 0xbde8;
  corridor_status = CARRY2(point_angle,flight_idx * 0x7c);
  delta_y = point_angle + flight_idx * 0x7c;
  node_type = delta_y == 0;
  *(undefined2 *)(delta_y + 0x54) = (int)((ulong)geom_packed_21 >> 0x10);
  *(undefined2 *)(delta_y + 0x52) = (int)geom_packed_21;
  corridor_width = delta_y;
  geom_packed_21 = ui_controls_2b91(0x191d);
  calc_temp3 = 0;
  ui_controls_2797(0x191d,(int)((ulong)geom_packed_21 >> 0x10),check_result,corridor_width,(int)geom_packed_21);
  geom_packed_21 = map_view_0077(0x191d);
  *(undefined2 *)(delta_y + 0x58) = (int)((ulong)geom_packed_21 >> 0x10);
  *(undefined2 *)(delta_y + 0x56) = (int)geom_packed_21;
  corridor_width = delta_y;
  geom_packed_21 = ui_controls_2b91(0x191d);
  check_result = 0;
  ui_controls_2797(0x191d,(int)((ulong)geom_packed_21 >> 0x10),calc_temp3,corridor_width,(int)geom_packed_21);
  geom_packed_21 = map_view_0077(0x191d);
  *(undefined2 *)(delta_y + 0x5c) = (int)((ulong)geom_packed_21 >> 0x10);
  *(undefined2 *)(delta_y + 0x5a) = (int)geom_packed_21;
  corridor_width = delta_y;
  geom_packed_21 = ui_controls_2b91(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)geom_packed_21 >> 0x10),check_result,corridor_width,(int)geom_packed_21);
  geom_packed_21 = map_view_0077(0x191d);
  *(undefined2 *)(delta_y + 0x60) = (int)((ulong)geom_packed_21 >> 0x10);
  *(undefined2 *)(delta_y + 0x5e) = (int)geom_packed_21;
  map_view_0403(0x191d);
  if ((bool)corridor_status || (bool)node_type) {
    geom_packed_21 = geom_packed_19;
    func_0x0001a311(0x191d);
    geom_packed_23 = ui_controls_2b91(0x191d);
    geom_packed_22 = geom_packed_20;
    func_0x0001a311(0x191d,(int)((ulong)geom_packed_23 >> 0x10),(int)((ulong)geom_packed_21 >> 0x10),(int)geom_packed_21,
                    (int)geom_packed_23);
    geom_packed_21 = ui_controls_2b91(0x191d);
    geom_packed_21 = func_0x0001c1ab(0x191d,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_22 >> 0x10),
                             (int)geom_packed_22,(int)geom_packed_21);
    func_0x0001a311(0x1afc,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_22 >> 0x10),(int)geom_packed_22,
                    (int)geom_packed_21);
    geom_packed_21 = ui_controls_2b91(0x191d);
    func_0x0001a311(0x191d,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_19 >> 0x10),(int)geom_packed_19,
                    (int)geom_packed_21);
    geom_packed_19 = ui_controls_2b91(0x191d);
    func_0x0001c1ab(0x191d,(int)((ulong)geom_packed_19 >> 0x10),(int)((ulong)geom_packed_20 >> 0x10),(int)geom_packed_20,
                    (int)geom_packed_19);
    ui_controls_25bb(0x1afc);
    geom_packed_19 = func_0x00019d84(0x191d);
    corridor_width = squadron_idx * 0x7c0 + -0x4218 + flight_idx * 0x7c;
    *(undefined2 *)(corridor_width + 0x72) = (int)((ulong)geom_packed_19 >> 0x10);
    *(undefined2 *)(corridor_width + 0x70) = (int)geom_packed_19;
  }
  else {
    geom_packed_21 = geom_packed_19;
    func_0x0001a311(0x191d);
    geom_packed_23 = ui_controls_2b91(0x191d);
    geom_packed_22 = geom_packed_20;
    func_0x0001a311(0x191d,(int)((ulong)geom_packed_23 >> 0x10),(int)((ulong)geom_packed_21 >> 0x10),(int)geom_packed_21,
                    (int)geom_packed_23);
    geom_packed_21 = ui_controls_2b91(0x191d);
    geom_packed_21 = func_0x0001c1ab(0x191d,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_22 >> 0x10),
                             (int)geom_packed_22,(int)geom_packed_21);
    func_0x0001a311(0x1afc,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_22 >> 0x10),(int)geom_packed_22,
                    (int)geom_packed_21);
    geom_packed_21 = ui_controls_2b91(0x191d);
    func_0x0001a311(0x191d,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_19 >> 0x10),(int)geom_packed_19,
                    (int)geom_packed_21);
    geom_packed_19 = ui_controls_2b91(0x191d);
    func_0x0001c1ab(0x191d,(int)((ulong)geom_packed_19 >> 0x10),(int)((ulong)geom_packed_20 >> 0x10),(int)geom_packed_20,
                    (int)geom_packed_19);
    ui_controls_25bb(0x1afc);
    geom_packed_19 = func_0x00019d84(0x191d);
    *(undefined2 *)(delta_y + 0x72) = (int)((ulong)geom_packed_19 >> 0x10);
    *(undefined2 *)(delta_y + 0x70) = (int)geom_packed_19;
  }
  check_result = 0x7c0;
  point_angle = squadron_idx * 0x7c0 + -0x4218 + flight_idx * 0x7c;
  valid_corridor_flag = 0xff8f < point_angle;
  p_corridor_node1 = (undefined2 *)(point_angle + 0x70);
  within_bounds_flag = (POPCOUNT((uint)p_corridor_node1 & 0xff) & 1U) == 0;
  map_view_0403(0x191d);
  if ((valid_corridor_flag) && (!within_bounds_flag)) {
    geom_u74 = (undefined2 *)CONCAT22(0x34b3,p_corridor_node1);
    p_corridor_node2 = p_corridor_node1;
    geom_packed_19 = ui_controls_2b91(0x191d);
    func_0x00019760(0x191d,(int)((ulong)geom_packed_19 >> 0x10),check_result,p_corridor_node2,(int)geom_packed_19);
    geom_packed_19 = func_0x00019d84(0x191d);
    p_corridor_node1[1] = (int)((ulong)geom_packed_19 >> 0x10);
    *geom_u74 = (int)geom_packed_19;
  }
  geom_packed_19 = func_0x0001a311(0x191d);
  ui_controls_2c71(0x191d,(int)((ulong)geom_packed_19 >> 0x10),(int)geom_packed_19);
  geom_packed_20 = func_0x00019d84(0x191d);
  geom_packed_19 = geom_packed_20;
  map_view_07c3(0x191d);
  geom_packed_21 = ui_controls_2b91(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_19 >> 0x10),(int)geom_packed_19,
                (int)geom_packed_21);
  func_0x00019d84(0x191d);
  ui_controls_2c71(0x191d);
  func_0x00019d84(0x191d);
  func_0x0001a311(0x191d);
  ui_controls_2c71(0x191d);
  func_0x00019d84(0x191d);
  map_view_0506(0x191d);
  func_0x0001a311(0x191d);
  map_view_07c3(0x191d);
  geom_packed_19 = ui_controls_2b91(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)geom_packed_19 >> 0x10),(int)((ulong)geom_packed_20 >> 0x10),(int)geom_packed_20,
                (int)geom_packed_19);
  func_0x00019d84(0x191d);
  ui_controls_2c71(0x191d);
  func_0x00019d84(0x191d);
  func_0x0001a311(0x191d);
  ui_controls_2c71(0x191d);
  func_0x00019d84(0x191d);
  map_view_0506(0x191d);
  ui_controls_2b91(0x191d);
  geom_packed_19 = map_view_0077(0x191d);
  corridor_width = squadron_idx * 0x7c0 + -0x4218 + flight_idx * 0x7c;
  *(undefined2 *)(corridor_width + 0x38) = (int)((ulong)geom_packed_19 >> 0x10);
  *(undefined2 *)(corridor_width + 0x36) = (int)geom_packed_19;
  ui_controls_2b91(0x191d);
  geom_packed_19 = map_view_0077(0x191d);
  *(undefined2 *)(corridor_width + 0x3c) = (int)((ulong)geom_packed_19 >> 0x10);
  *(undefined2 *)(corridor_width + 0x3a) = (int)geom_packed_19;
  geom_packed_19 = func_0x0001a311(0x191d);
  ui_controls_2c71(0x191d,(int)((ulong)geom_packed_19 >> 0x10),(int)geom_packed_19);
  geom_packed_20 = func_0x00019d84(0x191d);
  geom_packed_19 = geom_packed_20;
  map_view_07c3(0x191d);
  geom_packed_21 = ui_controls_2b91(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)geom_packed_21 >> 0x10),(int)((ulong)geom_packed_19 >> 0x10),(int)geom_packed_19,
                (int)geom_packed_21);
  func_0x00019d84(0x191d);
  ui_controls_2c71(0x191d);
  func_0x00019d84(0x191d);
  func_0x0001a311(0x191d);
  ui_controls_2c71(0x191d);
  func_0x00019d84(0x191d);
  map_view_0506(0x191d);
  func_0x0001a311(0x191d);
  map_view_07c3(0x191d);
  geom_packed_19 = ui_controls_2b91(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)geom_packed_19 >> 0x10),(int)((ulong)geom_packed_20 >> 0x10),(int)geom_packed_20,
                (int)geom_packed_19);
  func_0x00019d84(0x191d);
  ui_controls_2c71(0x191d);
  func_0x00019d84(0x191d);
  func_0x0001a311(0x191d);
  ui_controls_2c71(0x191d);
  func_0x00019d84(0x191d);
  map_view_0506(0x191d);
  ui_controls_2b91(0x191d);
  geom_packed_19 = map_view_0077(0x191d);
  *(undefined2 *)(corridor_width + 0x40) = (int)((ulong)geom_packed_19 >> 0x10);
  *(undefined2 *)(corridor_width + 0x3e) = (int)geom_packed_19;
  ui_controls_2b91(0x191d);
  geom_packed_19 = map_view_0077(0x191d);
  *(undefined2 *)(corridor_width + 0x44) = (int)((ulong)geom_packed_19 >> 0x10);
  *(undefined2 *)(corridor_width + 0x42) = (int)geom_packed_19;
  *(undefined2 *)(corridor_width + 0x76) = calc_temp2;
  *(undefined2 *)(corridor_width + 0x74) = (int)geom_packed_18;
  ui_controls_2c71(0x191d,calc_temp2,(int)geom_packed_18);
  func_0x00019d84(0x191d);
  map_view_0663(0x191d);
  map_view_0506(0x191d);
  ui_controls_2b91(0x191d);
  geom_packed_18 = map_view_0077(0x191d);
  *(undefined2 *)(corridor_width + 0x48) = (int)((ulong)geom_packed_18 >> 0x10);
  *(undefined2 *)(corridor_width + 0x46) = (int)geom_packed_18;
  *(uint *)(corridor_width + 0x2c) = *(uint *)(corridor_width + 0x2c) & 0xffbf;
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Initialize modal savegame catalog dialog, slot buttons 'A'-'O', and DTA buffer
 *
 * Allocates dialog resources, creates pushbuttons 'A' through 'O' (15 slots) and 'A' through 'F' (6 slots), and binds event handlers.
 *
 * Address: c000:8c50 (far)
 */
// Function: save_game_dta_init_catalog_dialog (save_game_dta_8c50 at c000:8c50)

void save_game_dta_init_catalog_dialog(void)

{
  char *p_char_cursor;
  undefined2 seg_param;
  char *p_label_str;
  undefined2 saved_ss;
  undefined2 saved_ds;
  undefined4 created_btn_handle;
  int slot_btn_idx;
  undefined2 label_char_buf;
  char *local_text_ptr_6;
  undefined2 label_seg;
  
  label_char_buf = g_save_dta_slot_char;
  local_text_ptr_6 = (char *)CONCAT22(saved_ss,&label_char_buf);
  uRam00040870 = func_0x0000f40e();
  func_0x0000f40e(0xf40,0x16,uRam00040870,1,0,0,0);
  uRam00040874 = func_0x0000f40e(0xf40,8,uRam00040870,5,0xb970);
  for (slot_btn_idx = 0; p_char_cursor = local_text_ptr_6, slot_btn_idx < 0xf; slot_btn_idx = slot_btn_idx + 1) {
    p_label_str = (char *)local_text_ptr_6;
    *local_text_ptr_6 = (char)slot_btn_idx + 'A';
    label_seg = (undefined2)((ulong)local_text_ptr_6 >> 0x10);
    seg_param = label_seg;
    local_text_ptr_6 = p_char_cursor;
    created_btn_handle = func_0x0000f40e(0xf40,2,uRam00040870,1,slot_btn_idx * 0x14 + 10,0x3c,0x17,0x12,0x18,0x14,5,
                            p_label_str,seg_param,0x16,1,0xb,0x14,0x1e,0x1f45,0);
    *(undefined2 *)(slot_btn_idx * 4 + -0x42b6) = (int)((ulong)created_btn_handle >> 0x10);
    *(undefined2 *)(slot_btn_idx * 4 + -0x42b8) = (int)created_btn_handle;
  }
  uRam000408b4 = func_0x0000f40e(0xf40,2,uRam00040870,1,10,0x54,0x17,0x3a,0x18,0xf,5,0xb97b);
  uRam000408b8 = func_0x0000f40e(0xf40,2,uRam00040870,1,0x46,0x54,0x17,0x3a,0x18,0xf,5,0xb982);
  uRam000408bc = func_0x0000f40e(0xf40,2,uRam00040870,1,0x28,0x20,0x17,0x3a,0x18,0xf,5,0xb989);
  uRam000408c0 = func_0x0000f40e(0xf40,2,uRam00040870,1,100,0x20,0x17,0x3a,0x18,0xf,5,0xb992);
  uRam000408c4 = func_0x0000f40e(0xf40,2,uRam00040870,1,0xa0,0x20,0x17,0x3a,0x18,0xf,5,0xb99a);
  uRam000408c8 = func_0x0000f40e(0xf40,2,uRam00040870,1,0xdc,0x20,0x17,0x3a,0x18,0xf,5,0xb9a2);
  uRam000408cc = func_0x0000f40e(0xf40,5,uRam00040870,1,0xac,0x60,5,0xb9a8);
  for (slot_btn_idx = 0; p_char_cursor = local_text_ptr_6, slot_btn_idx < 6; slot_btn_idx = slot_btn_idx + 1) {
    p_label_str = (char *)local_text_ptr_6;
    *local_text_ptr_6 = (char)slot_btn_idx + 'A';
    label_seg = (undefined2)((ulong)local_text_ptr_6 >> 0x10);
    seg_param = label_seg;
    local_text_ptr_6 = p_char_cursor;
    created_btn_handle = func_0x0000f40e(0xf40,2,uRam00040870,0x1d,1,slot_btn_idx * 0xe + 0xe2,0x5e,0x17,0xc,0x18,0xf
                            ,5,p_label_str,seg_param,0x16,1,0xb,0x14,10,0x1f45,0);
    *(undefined2 *)(slot_btn_idx * 4 + -0x425e) = (int)((ulong)created_btn_handle >> 0x10);
    *(undefined2 *)(slot_btn_idx * 4 + -0x4260) = (int)created_btn_handle;
  }
  func_0x0000f7e2(0xf40,uRam00040870,0x1d,0xb,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Initialize modal savegame catalog dialog, slot buttons 'A'-'O', and DTA buffer (near)
 *
 * Allocates dialog resources, creates pushbuttons 'A' through 'O' (15 slots) and 'A' through 'F' (6 slots), and binds event handlers.
 *
 * Near-callable entry point for save_game_dta_init_catalog_dialog.
 *
 * Address: c000:8c51 (near)
 */
// Function: save_game_dta_init_catalog_dialog_near (save_game_dta_8c51 at c000:8c51)

void save_game_dta_init_catalog_dialog_near(void)

{
  char *p_char_cursor;
  undefined2 seg_param;
  char *p_label_str;
  undefined2 saved_ss;
  undefined2 saved_ds;
  undefined4 created_btn_handle;
  int slot_btn_idx;
  undefined2 label_char_buf;
  char *local_text_ptr_6;
  undefined2 label_seg;
  
  label_char_buf = g_save_dta_slot_char;
  local_text_ptr_6 = (char *)CONCAT22(saved_ss,&label_char_buf);
  uRam00040870 = func_0x0000f40e();
  func_0x0000f40e(0xf40,0x16,uRam00040870,1,0,0,0);
  uRam00040874 = func_0x0000f40e(0xf40,8,uRam00040870,5,0xb970);
  for (slot_btn_idx = 0; p_char_cursor = local_text_ptr_6, slot_btn_idx < 0xf; slot_btn_idx = slot_btn_idx + 1) {
    p_label_str = (char *)local_text_ptr_6;
    *local_text_ptr_6 = (char)slot_btn_idx + 'A';
    label_seg = (undefined2)((ulong)local_text_ptr_6 >> 0x10);
    seg_param = label_seg;
    local_text_ptr_6 = p_char_cursor;
    created_btn_handle = func_0x0000f40e(0xf40,2,uRam00040870,1,slot_btn_idx * 0x14 + 10,0x3c,0x17,0x12,0x18,0x14,5,
                            p_label_str,seg_param,0x16,1,0xb,0x14,0x1e,0x1f45,0);
    *(undefined2 *)(slot_btn_idx * 4 + -0x42b6) = (int)((ulong)created_btn_handle >> 0x10);
    *(undefined2 *)(slot_btn_idx * 4 + -0x42b8) = (int)created_btn_handle;
  }
  uRam000408b4 = func_0x0000f40e(0xf40,2,uRam00040870,1,10,0x54,0x17,0x3a,0x18,0xf,5,0xb97b);
  uRam000408b8 = func_0x0000f40e(0xf40,2,uRam00040870,1,0x46,0x54,0x17,0x3a,0x18,0xf,5,0xb982);
  uRam000408bc = func_0x0000f40e(0xf40,2,uRam00040870,1,0x28,0x20,0x17,0x3a,0x18,0xf,5,0xb989);
  uRam000408c0 = func_0x0000f40e(0xf40,2,uRam00040870,1,100,0x20,0x17,0x3a,0x18,0xf,5,0xb992);
  uRam000408c4 = func_0x0000f40e(0xf40,2,uRam00040870,1,0xa0,0x20,0x17,0x3a,0x18,0xf,5,0xb99a);
  uRam000408c8 = func_0x0000f40e(0xf40,2,uRam00040870,1,0xdc,0x20,0x17,0x3a,0x18,0xf,5,0xb9a2);
  uRam000408cc = func_0x0000f40e(0xf40,5,uRam00040870,1,0xac,0x60,5,0xb9a8);
  for (slot_btn_idx = 0; p_char_cursor = local_text_ptr_6, slot_btn_idx < 6; slot_btn_idx = slot_btn_idx + 1) {
    p_label_str = (char *)local_text_ptr_6;
    *local_text_ptr_6 = (char)slot_btn_idx + 'A';
    label_seg = (undefined2)((ulong)local_text_ptr_6 >> 0x10);
    seg_param = label_seg;
    local_text_ptr_6 = p_char_cursor;
    created_btn_handle = func_0x0000f40e(0xf40,2,uRam00040870,0x1d,1,slot_btn_idx * 0xe + 0xe2,0x5e,0x17,0xc,0x18,0xf
                            ,5,p_label_str,seg_param,0x16,1,0xb,0x14,10,0x1f45,0);
    *(undefined2 *)(slot_btn_idx * 4 + -0x425e) = (int)((ulong)created_btn_handle >> 0x10);
    *(undefined2 *)(slot_btn_idx * 4 + -0x4260) = (int)created_btn_handle;
  }
  func_0x0000f7e2(0xf40,uRam00040870,0x1d,0xb,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Save Slot button click, format flight records, and update save buffer
 *
 * Copies current tactical flightplan records into save slot data structures.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: c000:90ec (far)
 */
// Function: save_game_dta_on_btn_save_slot (save_game_dta_90ec at c000:90ec)

/* WARNING: This function may have set the stack pointer */

void save_game_dta_on_btn_save_slot(undefined2 caller_cs,int *p_ui_event)

{
  byte *p_dest_flag;
  code *p_fn_save_cb;
  int saved_bp;
  int flight_dest_offset;
  undefined2 saved_ss;
  undefined2 saved_ds;
  char invert_flag;
  undefined1 btn_coord_buf [2];
  undefined2 btn_style;
  undefined2 btn_x1;
  undefined2 btn_y1;
  undefined2 btn_x2;
  undefined2 btn_y2;
  int squadron_base_offset;
  undefined2 ctrl_seg_c;
  undefined2 ctrl_seg_a;
  int flight_offset;
  int next_flight_offset;
  undefined2 ctrl_seg_4;
  int saved_bp_offset;
  
  saved_bp_offset = saved_bp + 1;
  if (*p_ui_event == 5) {
    g_render_target_idx = g_render_target_idx + -1;
    squadron_base_offset = g_render_squadron_idx * 0x7c0 + -0x4218;
    ctrl_seg_c = 0x34b3;
    flight_offset = squadron_base_offset + g_render_target_idx * 0x7c;
    ctrl_seg_a = 0x34b3;
    flight_dest_offset = squadron_base_offset + (g_render_target_idx + 1) * 0x7c;
    next_flight_offset = flight_dest_offset;
    btn_x2 = ui_controls_101a();
    ctrl_seg_4 = 0x34b3;
    btn_y2 = ui_controls_101a(0x180f);
    func_0x0000d8c6(0x180f,btn_x2,btn_y2,btn_coord_buf);
    g_render_target_idx = g_render_target_idx + 1;
    p_fn_save_cb = (code *)swi(0x3f);
    (*p_fn_save_cb)(btn_style,btn_x1,btn_y1);
    invert_flag = '\0';
    func_0x0000c080(0xb38);
    p_fn_save_cb = (code *)swi(0x3f);
    (*p_fn_save_cb)();
    p_dest_flag = (byte *)(flight_dest_offset + 0x36ff);
    *p_dest_flag = *p_dest_flag | -invert_flag;
    p_fn_save_cb = (code *)swi(0x3f);
    (*p_fn_save_cb)();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Save Slot button click, format flight records, and update save buffer (near)
 *
 * Copies current tactical flightplan records into save slot data structures.
 *
 * Near-callable entry point for save_game_dta_on_btn_save_slot.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: c000:90ed (near)
 */
// Function: save_game_dta_on_btn_save_slot_near (save_game_dta_90ed at c000:90ed)

/* WARNING: This function may have set the stack pointer */

void save_game_dta_on_btn_save_slot_near(undefined2 caller_cs,int *p_ui_event)

{
  byte *p_dest_flag;
  code *p_fn_save_cb;
  int flight_dest_offset;
  undefined2 saved_ss;
  undefined2 saved_ds;
  char invert_flag;
  undefined1 btn_coord_buf [2];
  undefined2 btn_style;
  undefined2 btn_x1;
  undefined2 btn_y1;
  undefined2 btn_x2;
  undefined2 btn_y2;
  int squadron_base_offset;
  undefined2 ctrl_seg_c;
  undefined2 ctrl_seg_a;
  int flight_offset;
  int next_flight_offset;
  undefined2 ctrl_seg_4;
  
  if (*p_ui_event == 5) {
    g_render_target_idx = g_render_target_idx + -1;
    squadron_base_offset = g_render_squadron_idx * 0x7c0 + -0x4218;
    ctrl_seg_c = 0x34b3;
    flight_offset = squadron_base_offset + g_render_target_idx * 0x7c;
    ctrl_seg_a = 0x34b3;
    flight_dest_offset = squadron_base_offset + (g_render_target_idx + 1) * 0x7c;
    next_flight_offset = flight_dest_offset;
    btn_x2 = ui_controls_101a();
    ctrl_seg_4 = 0x34b3;
    btn_y2 = ui_controls_101a(0x180f);
    func_0x0000d8c6(0x180f,btn_x2,btn_y2,btn_coord_buf);
    g_render_target_idx = g_render_target_idx + 1;
    p_fn_save_cb = (code *)swi(0x3f);
    (*p_fn_save_cb)(btn_style,btn_x1,btn_y1);
    invert_flag = '\0';
    func_0x0000c080(0xb38);
    p_fn_save_cb = (code *)swi(0x3f);
    (*p_fn_save_cb)();
    p_dest_flag = (byte *)(flight_dest_offset + 0x36ff);
    *p_dest_flag = *p_dest_flag | -invert_flag;
    p_fn_save_cb = (code *)swi(0x3f);
    (*p_fn_save_cb)();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Load Slot button click, restore flight waypoint data from slot record
 *
 * Transfers stored flightplan waypoints from save slot buffer into active mission memory.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: c000:91eb (far)
 */
// Function: save_game_dta_on_btn_load_slot (save_game_dta_91eb at c000:91eb)

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */

void save_game_dta_on_btn_load_slot(undefined2 caller_cs,int *p_ui_event)

{
  code *p_fn_load_cb;
  int dest_flight_idx;
  int src_flight_idx;
  int wp_copy_count;
  int *p_flight_record;
  undefined1 *p_flight_data_6;
  undefined1 *p_flight_data_7;
  undefined1 *p_flight_data_8;
  undefined2 *p_flight_dest_buf;
  int saved_si;
  undefined2 saved_ss;
  undefined2 saved_ds;
  undefined1 slot_load_flag;
  
  p_flight_record = (int *)p_ui_event;
  if ((*p_ui_event == 5) && (-1 < g_render_target_idx)) {
    p_fn_load_cb = (code *)swi(0x3f);
    (*p_fn_load_cb)();
    p_flight_data_6 = (undefined1 *)0xe3d1;
    if (p_flight_record[-0x1317] + -1 == g_render_target_idx) {
      p_flight_record[-0x1306] = 0;
    }
    p_fn_load_cb = (code *)swi(0x3f);
    (*p_fn_load_cb)();
    *(int *)((int)p_flight_record + saved_si) = (int)(p_flight_data_6 + *(int *)((int)p_flight_record + saved_si));
    *(int *)(p_flight_data_6 + -2) = g_render_target_idx * 0x7c;
    p_flight_record = (int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + *(int *)(p_flight_data_6 + -2));
    if ((*p_flight_record == 2) && (*(int *)(g_render_squadron_idx * 2 + -0x262e) + -1 == g_render_target_idx)) {
      *(int *)(p_flight_data_6 + -2) = p_flight_record[4];
      *(int *)(p_flight_data_6 + -4) = p_flight_record[3];
      *(int *)(p_flight_data_6 + -6) = p_flight_record[2];
      p_flight_data_7 = p_flight_data_6 + -8;
      *(int *)(p_flight_data_6 + -8) = p_flight_record[1];
      p_fn_load_cb = (code *)swi(0x3f);
      dest_flight_idx = (*p_fn_load_cb)();
      *(undefined2 *)(p_flight_data_7 + -2) = saved_ds;
      *(undefined2 *)(p_flight_data_7 + -4) = 0x34b3;
      slot_load_flag = 0;
      if (-1 < dest_flight_idx) {
        src_flight_idx = 5;
        p_flight_data_8 = p_flight_data_7 + 2;
        *(undefined2 *)(p_flight_data_7 + 2) = 5;
        p_fn_load_cb = (code *)swi(0x3f);
        (*p_fn_load_cb)();
        wp_copy_count = src_flight_idx + -1;
        if (!SBORROW2(src_flight_idx,1)) {
          p_flight_data_8 = p_flight_data_8 + 1;
        }
        p_flight_dest_buf = (undefined2 *)(p_flight_data_8 + -1);
        *(int *)(p_flight_data_8 + -1) = dest_flight_idx;
        p_fn_load_cb = (code *)swi(0x3f);
        (*p_fn_load_cb)();
        wp_copy_count = wp_copy_count + -1;
        if (-1 < wp_copy_count) {
          *p_flight_dest_buf = 0x82;
          p_fn_load_cb = (code *)swi(0x3f);
          (*p_fn_load_cb)();
          wp_copy_count = wp_copy_count + -1;
          if ((bool)slot_load_flag) {
            g_render_target_idx = g_render_target_idx + 1;
            *p_flight_dest_buf = 6;
            p_fn_load_cb = (code *)swi(0x3f);
            (*p_fn_load_cb)();
          }
          if (!SBORROW2(wp_copy_count,1)) {
            p_flight_dest_buf = (undefined2 *)((int)p_flight_dest_buf + 1);
          }
        }
        dest_flight_idx = dest_flight_idx * 0x74;
        src_flight_idx = *(int *)(dest_flight_idx + 0xe);
        *(int *)((int)p_flight_dest_buf + -1) = src_flight_idx >> 0xf;
        *(int *)((int)p_flight_dest_buf + -3) = src_flight_idx;
        src_flight_idx = *(int *)(dest_flight_idx + 0xc);
        *(int *)((int)p_flight_dest_buf + -5) = src_flight_idx >> 0xf;
        *(int *)((int)p_flight_dest_buf + -7) = src_flight_idx;
        src_flight_idx = *(int *)(dest_flight_idx + 10);
        *(int *)((int)p_flight_dest_buf + -9) = src_flight_idx >> 0xf;
        *(int *)((int)p_flight_dest_buf + -0xb) = src_flight_idx;
        dest_flight_idx = *(int *)(dest_flight_idx + 8);
        *(int *)((int)p_flight_dest_buf + -0xd) = dest_flight_idx >> 0xf;
        *(int *)((int)p_flight_dest_buf + -0xf) = dest_flight_idx;
        p_fn_load_cb = (code *)swi(0x3f);
        (*p_fn_load_cb)();
        g_render_target_idx = g_render_target_idx + -1;
      }
    }
    p_fn_load_cb = (code *)swi(0x3f);
    (*p_fn_load_cb)();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Load Slot button click, restore flight waypoint data from slot record (near)
 *
 * Transfers stored flightplan waypoints from save slot buffer into active mission memory.
 *
 * Near-callable entry point for save_game_dta_on_btn_load_slot.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: c000:91ec (near)
 */
// Function: save_game_dta_on_btn_load_slot_near (save_game_dta_91ec at c000:91ec)

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */

void save_game_dta_on_btn_load_slot_near(undefined2 caller_cs,int *p_ui_event)

{
  code *p_fn_load_cb;
  int dest_flight_idx;
  int src_flight_idx;
  int wp_copy_count;
  int *p_flight_record;
  undefined1 *p_flight_data_6;
  undefined1 *p_flight_data_7;
  undefined1 *p_flight_data_8;
  undefined2 *p_flight_dest_buf;
  int saved_si;
  undefined2 saved_ss;
  undefined2 saved_ds;
  undefined1 slot_load_flag;
  
  p_flight_record = (int *)p_ui_event;
  if ((*p_ui_event == 5) && (-1 < g_render_target_idx)) {
    p_fn_load_cb = (code *)swi(0x3f);
    (*p_fn_load_cb)();
    p_flight_data_6 = (undefined1 *)0xe3d1;
    if (p_flight_record[-0x1317] + -1 == g_render_target_idx) {
      p_flight_record[-0x1306] = 0;
    }
    p_fn_load_cb = (code *)swi(0x3f);
    (*p_fn_load_cb)();
    *(int *)((int)p_flight_record + saved_si) = (int)(p_flight_data_6 + *(int *)((int)p_flight_record + saved_si));
    *(int *)(p_flight_data_6 + -2) = g_render_target_idx * 0x7c;
    p_flight_record = (int *)(g_render_squadron_idx * 0x7c0 + -0x4218 + *(int *)(p_flight_data_6 + -2));
    if ((*p_flight_record == 2) && (*(int *)(g_render_squadron_idx * 2 + -0x262e) + -1 == g_render_target_idx)) {
      *(int *)(p_flight_data_6 + -2) = p_flight_record[4];
      *(int *)(p_flight_data_6 + -4) = p_flight_record[3];
      *(int *)(p_flight_data_6 + -6) = p_flight_record[2];
      p_flight_data_7 = p_flight_data_6 + -8;
      *(int *)(p_flight_data_6 + -8) = p_flight_record[1];
      p_fn_load_cb = (code *)swi(0x3f);
      dest_flight_idx = (*p_fn_load_cb)();
      *(undefined2 *)(p_flight_data_7 + -2) = saved_ds;
      *(undefined2 *)(p_flight_data_7 + -4) = 0x34b3;
      slot_load_flag = 0;
      if (-1 < dest_flight_idx) {
        src_flight_idx = 5;
        p_flight_data_8 = p_flight_data_7 + 2;
        *(undefined2 *)(p_flight_data_7 + 2) = 5;
        p_fn_load_cb = (code *)swi(0x3f);
        (*p_fn_load_cb)();
        wp_copy_count = src_flight_idx + -1;
        if (!SBORROW2(src_flight_idx,1)) {
          p_flight_data_8 = p_flight_data_8 + 1;
        }
        p_flight_dest_buf = (undefined2 *)(p_flight_data_8 + -1);
        *(int *)(p_flight_data_8 + -1) = dest_flight_idx;
        p_fn_load_cb = (code *)swi(0x3f);
        (*p_fn_load_cb)();
        wp_copy_count = wp_copy_count + -1;
        if (-1 < wp_copy_count) {
          *p_flight_dest_buf = 0x82;
          p_fn_load_cb = (code *)swi(0x3f);
          (*p_fn_load_cb)();
          wp_copy_count = wp_copy_count + -1;
          if ((bool)slot_load_flag) {
            g_render_target_idx = g_render_target_idx + 1;
            *p_flight_dest_buf = 6;
            p_fn_load_cb = (code *)swi(0x3f);
            (*p_fn_load_cb)();
          }
          if (!SBORROW2(wp_copy_count,1)) {
            p_flight_dest_buf = (undefined2 *)((int)p_flight_dest_buf + 1);
          }
        }
        dest_flight_idx = dest_flight_idx * 0x74;
        src_flight_idx = *(int *)(dest_flight_idx + 0xe);
        *(int *)((int)p_flight_dest_buf + -1) = src_flight_idx >> 0xf;
        *(int *)((int)p_flight_dest_buf + -3) = src_flight_idx;
        src_flight_idx = *(int *)(dest_flight_idx + 0xc);
        *(int *)((int)p_flight_dest_buf + -5) = src_flight_idx >> 0xf;
        *(int *)((int)p_flight_dest_buf + -7) = src_flight_idx;
        src_flight_idx = *(int *)(dest_flight_idx + 10);
        *(int *)((int)p_flight_dest_buf + -9) = src_flight_idx >> 0xf;
        *(int *)((int)p_flight_dest_buf + -0xb) = src_flight_idx;
        dest_flight_idx = *(int *)(dest_flight_idx + 8);
        *(int *)((int)p_flight_dest_buf + -0xd) = dest_flight_idx >> 0xf;
        *(int *)((int)p_flight_dest_buf + -0xf) = dest_flight_idx;
        p_fn_load_cb = (code *)swi(0x3f);
        (*p_fn_load_cb)();
        g_render_target_idx = g_render_target_idx + -1;
      }
    }
    p_fn_load_cb = (code *)swi(0x3f);
    (*p_fn_load_cb)();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle selection click on savegame slot button and commit changes if active
 *
 * Identifies clicked slot button; if already selected, writes changes via MIS_SAVE.DTA append routine.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: c000:9302 (far)
 */
// Function: save_game_dta_on_select_slot_button (save_game_dta_9302 at c000:9302)

void save_game_dta_on_select_slot_button(undefined2 caller_cs,int *p_ui_event)

{
  char *p_name_ptr;
  code *p_fn_action;
  char char_diff;
  int event_ctrl_id;
  int saved_bp;
  int saved_bp_offset;
  int *p_btn_table;
  undefined2 event_seg;
  undefined2 caller_cs;
  undefined2 action_seg;
  undefined2 saved_ds;
  int slot_search_idx;
  
  saved_bp_offset = saved_bp + 1;
  if (*p_ui_event == 5) {
    for (slot_search_idx = 0; slot_search_idx < *(int *)(g_render_squadron_idx * 2 + -0x262e); slot_search_idx = slot_search_idx + 1) {
      event_seg = (undefined2)((ulong)p_ui_event >> 0x10);
      event_ctrl_id = ((int *)p_ui_event)[7];
      p_btn_table = (int *)(slot_search_idx * 4 + -0x42b8);
      action_seg = caller_cs;
      if (((int *)p_ui_event)[8] == *(int *)(slot_search_idx * 4 + -0x42b6) && event_ctrl_id == *p_btn_table) {
        if (g_render_target_idx == slot_search_idx) {
          action_seg = 0xf40;
          func_0x0000f7e2(caller_cs,uRam000407a0,uRam000407a2,0x1d,9,1,0x12,0);
          save_game_dta_append_mission_record(0xf40,g_render_squadron_idx,slot_search_idx);
        }
        else {
          g_render_target_idx = slot_search_idx;
          save_game_dta_append_mission_record(caller_cs,g_render_squadron_idx,slot_search_idx);
        }
        p_fn_action = (code *)swi(0x3f);
        char_diff = (*p_fn_action)();
        p_name_ptr = (char *)(event_ctrl_id + (int)p_btn_table);
        *p_name_ptr = *p_name_ptr + char_diff;
        save_game_dta_refresh_slot_view(action_seg,slot_search_idx,saved_bp_offset);
      }
      caller_cs = action_seg;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle selection click on savegame slot button and commit changes if active (near)
 *
 * Identifies clicked slot button; if already selected, writes changes via MIS_SAVE.DTA append routine.
 *
 * Near-callable entry point for save_game_dta_on_select_slot_button.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: c000:9303 (near)
 */
// Function: save_game_dta_on_select_slot_button_near (save_game_dta_9303 at c000:9303)

void save_game_dta_on_select_slot_button_near(undefined2 caller_cs,int *p_ui_event)

{
  char *p_name_ptr;
  code *p_fn_action;
  char char_diff;
  int event_ctrl_id;
  int *p_event_data;
  undefined2 ctrl_context_seg;
  undefined2 caller_cs;
  undefined2 event_seg;
  undefined2 saved_ds;
  int temp_stack_val;
  
  if (*p_ui_event == 5) {
    for (temp_stack_val = 0; temp_stack_val < *(int *)(g_render_squadron_idx * 2 + -0x262e); temp_stack_val = temp_stack_val + 1) {
      ctrl_context_seg = (undefined2)((ulong)p_ui_event >> 0x10);
      event_ctrl_id = ((int *)p_ui_event)[7];
      p_event_data = (int *)(temp_stack_val * 4 + -0x42b8);
      event_seg = caller_cs;
      if (((int *)p_ui_event)[8] == *(int *)(temp_stack_val * 4 + -0x42b6) && event_ctrl_id == *p_event_data) {
        if (g_render_target_idx == temp_stack_val) {
          event_seg = 0xf40;
          func_0x0000f7e2(caller_cs,uRam000407a0,uRam000407a2,0x1d,9,1,0x12,0);
          save_game_dta_append_mission_record(0xf40,g_render_squadron_idx,temp_stack_val);
        }
        else {
          g_render_target_idx = temp_stack_val;
          save_game_dta_append_mission_record(caller_cs,g_render_squadron_idx,temp_stack_val);
        }
        p_fn_action = (code *)swi(0x3f);
        char_diff = (*p_fn_action)();
        p_name_ptr = (char *)(event_ctrl_id + (int)p_event_data);
        *p_name_ptr = *p_name_ptr + char_diff;
        save_game_dta_refresh_slot_view(event_seg);
      }
      caller_cs = event_seg;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle scroll event in savegame slot catalog listbox
 *
 * Updates scroll thumb position and refreshes visible slot entries.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: c000:93c6 (far)
 */
// Function: save_game_dta_on_scroll_list (save_game_dta_93c6 at c000:93c6)

void save_game_dta_on_scroll_list(undefined2 caller_cs,int *p_ui_event)

{
  if ((*p_ui_event == 5) && (iRam000408f0 != 0)) {
    func_0x0000f7e2();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle scroll event in savegame slot catalog listbox (near)
 *
 * Updates scroll thumb position and refreshes visible slot entries.
 *
 * Near-callable entry point for save_game_dta_on_scroll_list.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: c000:93c7 (near)
 */
// Function: save_game_dta_on_scroll_list_near (save_game_dta_93c7 at c000:93c7)

void save_game_dta_on_scroll_list_near(undefined2 caller_cs,int *p_ui_event)

{
  if ((*p_ui_event == 5) && (iRam000408f0 != 0)) {
    func_0x0000f7e2();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Verify savegame slot header signature and checksum integrity
 *
 * Validates slot magic number, checksum words, and structural field offsets.
 *
 * @param caller_cs Caller code segment
 * @param p_slot_header Pointer to slot header data
 *
 * @return undefined2 (0 on validation success)
 *
 * Address: c000:940e (far)
 */
// Function: save_game_dta_verify_slot_header (save_game_dta_940e at c000:940e)

/* WARNING: Instruction at (ram,0x000c9451) overlaps instruction at (ram,0x000c9450)
    */

undefined2 save_game_dta_verify_slot_header(undefined2 caller_cs,uint *p_slot_header)

{
  code *p_fn_verify;
  char header_char;
  uint verify_status;
  int header_field_idx;
  uint *p_header_bytes;
  int saved_di;
  undefined2 saved_ds;
  byte checksum_flag;
  char flags_af;
  
  p_header_bytes = (uint *)p_slot_header;
  checksum_flag = *p_slot_header < 5;
  if (*p_slot_header == 5) {
    p_fn_verify = (code *)swi(0x3f);
    header_char = (*p_fn_verify)();
    if ((*(uint *)(g_render_squadron_idx * 0x7c0 +
                   CONCAT11(((flags_af << 4 | ((POPCOUNT((uint)(byte)(header_char - 1U)) & 1U) == 0) << 2 |
                              2U | checksum_flag) - *(char *)((int)p_header_bytes + saved_di + -0x43f8)) - checksum_flag,
                            header_char - 1U) * 0x7c + -0x41ec) & 0x100) == 0) {
      p_fn_verify = (code *)swi(0x3f);
      (*p_fn_verify)();
    }
  }
  p_fn_verify = (code *)swi(0x3f);
  verify_status = (*p_fn_verify)();
  checksum_flag = 0xc032 < verify_status;
  func_0x0000c080();
  p_fn_verify = (code *)swi(0x3f);
  header_field_idx = (*p_fn_verify)();
  verify_status = header_field_idx - 1;
  return CONCAT11(((int)verify_status < 0) << 7 | (verify_status == 0) << 6 | flags_af << 4 |
                  ((POPCOUNT(verify_status & 0xff) & 1U) == 0) << 2 | 2U | checksum_flag,(char)verify_status);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Verify savegame slot header signature and checksum integrity (near)
 *
 * Validates slot magic number, checksum words, and structural field offsets.
 *
 * Near-callable entry point for save_game_dta_verify_slot_header.
 *
 * @param caller_cs Caller code segment
 * @param p_slot_header Pointer to slot header data
 *
 * @return undefined2 (0 on validation success)
 *
 * Address: c000:940f (near)
 */
// Function: save_game_dta_verify_slot_header_near (save_game_dta_940f at c000:940f)

/* WARNING: Instruction at (ram,0x000c9451) overlaps instruction at (ram,0x000c9450)
    */

undefined2 save_game_dta_verify_slot_header_near(undefined2 caller_cs,uint *p_slot_header)

{
  code *p_fn_verify;
  char header_char;
  uint verify_status;
  int header_field_idx;
  uint *p_header_bytes;
  int saved_di;
  undefined2 saved_ds;
  byte checksum_flag;
  char flags_af;
  
  p_header_bytes = (uint *)p_slot_header;
  checksum_flag = *p_slot_header < 5;
  if (*p_slot_header == 5) {
    p_fn_verify = (code *)swi(0x3f);
    header_char = (*p_fn_verify)();
    if ((*(uint *)(g_render_squadron_idx * 0x7c0 +
                   CONCAT11(((flags_af << 4 | ((POPCOUNT((uint)(byte)(header_char - 1U)) & 1U) == 0) << 2 |
                              2U | checksum_flag) - *(char *)((int)p_header_bytes + saved_di + -0x43f8)) - checksum_flag,
                            header_char - 1U) * 0x7c + -0x41ec) & 0x100) == 0) {
      p_fn_verify = (code *)swi(0x3f);
      (*p_fn_verify)();
    }
  }
  p_fn_verify = (code *)swi(0x3f);
  verify_status = (*p_fn_verify)();
  checksum_flag = 0xc032 < verify_status;
  func_0x0000c080();
  p_fn_verify = (code *)swi(0x3f);
  header_field_idx = (*p_fn_verify)();
  verify_status = header_field_idx - 1;
  return CONCAT11(((int)verify_status < 0) << 7 | (verify_status == 0) << 6 | flags_af << 4 |
                  ((POPCOUNT(verify_status & 0xff) & 1U) == 0) << 2 | 2U | checksum_flag,(char)verify_status);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle OK / Confirm button click in savegame dialog and commit changes
 *
 * Commits selected slot modifications and closes modal dialog.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: c000:9463 (far)
 */
// Function: save_game_dta_on_btn_confirm (save_game_dta_9463 at c000:9463)

void save_game_dta_on_btn_confirm(undefined2 caller_cs,int *p_ui_event)

{
  int saved_bp;
  int saved_bp_offset;
  
  saved_bp_offset = saved_bp + 1;
  if (*p_ui_event == 5) {
    func_0x0000f7e2();
    func_0x0000c080(0xf40,saved_bp_offset);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle OK / Confirm button click in savegame dialog and commit changes (near)
 *
 * Commits selected slot modifications and closes modal dialog.
 *
 * Near-callable entry point for save_game_dta_on_btn_confirm.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: c000:9464 (near)
 */
// Function: save_game_dta_on_btn_confirm_near (save_game_dta_9464 at c000:9464)

void save_game_dta_on_btn_confirm_near(undefined2 caller_cs,int *p_ui_event)

{
  if (*p_ui_event == 5) {
    func_0x0000f7e2();
    func_0x0000c080(0xf40);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Cancel button click in savegame dialog and discard uncommitted edits
 *
 * Reverts pending slot edits and dismisses modal dialog.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: c000:94a2 (far)
 */
// Function: save_game_dta_on_btn_cancel (save_game_dta_94a2 at c000:94a2)

void save_game_dta_on_btn_cancel(undefined2 caller_cs,int *p_ui_event)

{
  int saved_bp;
  int saved_bp_offset;
  
  saved_bp_offset = saved_bp + 1;
  if (*p_ui_event == 5) {
    func_0x0000f7e2();
    func_0x0000c080(0xf40,saved_bp_offset);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Cancel button click in savegame dialog and discard uncommitted edits (near)
 *
 * Reverts pending slot edits and dismisses modal dialog.
 *
 * Near-callable entry point for save_game_dta_on_btn_cancel.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: c000:94a3 (near)
 */
// Function: save_game_dta_on_btn_cancel_near (save_game_dta_94a3 at c000:94a3)

void save_game_dta_on_btn_cancel_near(undefined2 caller_cs,int *p_ui_event)

{
  if (*p_ui_event == 5) {
    func_0x0000f7e2();
    func_0x0000c080(0xf40);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Refresh savegame catalog dialog display, redraw slot list and active squadron labels
 *
 * Updates visual indicators for available slots, current squadron selection, and flight counts.
 *
 * Address: c000:94e1 (far)
 */
// Function: save_game_dta_refresh_slot_view (save_game_dta_94e1 at c000:94e1)

void save_game_dta_refresh_slot_view(void)

{
  undefined2 reg_cx;
  undefined1 digit_hi;
  undefined2 ctrl_seg;
  int saved_bp;
  undefined2 caller_cs;
  undefined2 saved_ds;
  bool is_active_squadron;
  int airfield_slot_idx;
  undefined1 digit_char1;
  undefined1 digit_char2;
  undefined2 ctrl_x_pos;
  undefined2 ctrl_y_pos;
  int prev_control_y;
  int active_control_y;
  int prev_slot_idx;
  int selected_slot_idx;
  int saved_bp_offset;
  
  saved_bp_offset = saved_bp + 1;
  if (g_savegame_last_selected_slot != g_render_target_idx) {
    digit_hi = (undefined1)((uint)reg_cx >> 8);
    ctrl_seg = (undefined2)((ulong)uRam00040870 >> 0x10);
    ctrl_x_pos = *(undefined2 *)((int)uRam00040870 + 0x14);
    prev_control_y = g_savegame_last_selected_slot * 0x14;
    ctrl_y_pos = *(undefined2 *)((int)uRam00040870 + 0x12);
    func_0x000073f1();
    selected_slot_idx = g_render_target_idx;
    g_savegame_last_selected_slot = selected_slot_idx;
    ctrl_seg = (undefined2)((ulong)uRam00040870 >> 0x10);
    active_control_y = *(int *)((int)uRam00040870 + 0x14);
    selected_slot_idx = selected_slot_idx * 0x14;
    prev_slot_idx = *(int *)((int)uRam00040870 + 0x12);
    caller_cs = 0x718;
    func_0x000073f1(0x718,selected_slot_idx + prev_slot_idx + 6,active_control_y + 0x37,selected_slot_idx + prev_slot_idx + 0x14,
                    active_control_y + 0x3a,CONCAT11(digit_hi,1));
  }
  digit_char2 = 0;
  for (airfield_slot_idx = 0; airfield_slot_idx < *(int *)(g_render_squadron_idx * 2 + -0x262e); airfield_slot_idx = airfield_slot_idx + 1)
  {
    digit_char1 = (undefined1)*(undefined2 *)(g_render_squadron_idx * 0x7c0 + airfield_slot_idx * 0x7c + -0x41b6);
    if (airfield_slot_idx == g_render_target_idx) {
      func_0x0000f7e2(caller_cs,*(undefined2 *)(airfield_slot_idx * 4 + -0x42b8),
                      *(undefined2 *)(airfield_slot_idx * 4 + -0x42b6),0x1d,5,&digit_char1);
    }
    else {
      func_0x0000f7e2(caller_cs,*(undefined2 *)(airfield_slot_idx * 4 + -0x42b8),
                      *(undefined2 *)(airfield_slot_idx * 4 + -0x42b6),0x1d,5,&digit_char1);
    }
    caller_cs = 0xf40;
  }
  if (0xe < airfield_slot_idx) {
    if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) & 0x100) == 0) {
      func_0x0000f7e2(caller_cs,uRam000408b4,uRam000408b6,0x1d,9,0,0);
      func_0x0000f7e2(0xf40,uRam000408b8,uRam000408ba,0x1d,9,0,0);
    }
    else if (*(int *)(g_render_squadron_idx * 2 + -0x262e) == 0) {
      func_0x0000f7e2(caller_cs,uRam000408b4,uRam000408b6,0x1d,9,0,0);
      func_0x0000f7e2(0xf40,uRam000408b8,uRam000408ba,0x1d,9,0,0);
    }
    else if (*(int *)(g_render_squadron_idx * 2 + -0x262e) < 0xf) {
      func_0x0000f7e2(caller_cs,uRam000408b4,uRam000408b6,0x1d,9,0 < g_render_target_idx,0);
      func_0x0000f7e2(0xf40,uRam000408b8,uRam000408ba,0x1d,9,0 < g_render_target_idx,0);
    }
    else {
      func_0x0000f7e2(caller_cs,uRam000408b4,uRam000408b6,0x1d,9,0,0);
      func_0x0000f7e2(0xf40,uRam000408b8,uRam000408ba,0x1d,9,1,0x12,0);
    }
    if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) & 0x100) == 0) {
      func_0x0000f7e2(0xf40,uRam000408c8,uRam000408ca,0x1d,5,0xb9b8);
    }
    else {
      func_0x0000f7e2(0xf40,uRam000408c8,uRam000408ca,0x1d,5,0xb9b2);
    }
    flightplan_2afe(0xf40,&digit_char1);
    func_0x0000f7e2(0x1696,uRam000408cc,uRam000408ce,0x1d,5,&digit_char1);
    for (airfield_slot_idx = 0; airfield_slot_idx < 6; airfield_slot_idx = airfield_slot_idx + 1) {
      is_active_squadron = g_active_airfield_min_idx + airfield_slot_idx == g_render_squadron_idx;
      if (is_active_squadron) {
        ctrl_seg = 3;
      }
      else {
        ctrl_seg = 0xe;
      }
      func_0x0000f7e2(0xf40,*(undefined2 *)(airfield_slot_idx * 4 + -0x4260),
                      *(undefined2 *)(airfield_slot_idx * 4 + -0x425e),0x1d,9,airfield_slot_idx < *(int *)0xd9f2,7,
                      ctrl_seg,8,is_active_squadron,0);
    }
    return;
  }
  func_0x0000f7e2(caller_cs,*(undefined2 *)(airfield_slot_idx * 4 + -0x42b8),
                  *(undefined2 *)(airfield_slot_idx * 4 + -0x42b6),0x1d,9,0,7,4,8,1,0);
  vga_driver_9653();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Refresh savegame catalog dialog display, redraw slot list and active squadron labels (near)
 *
 * Updates visual indicators for available slots, current squadron selection, and flight counts.
 *
 * Near-callable entry point for save_game_dta_refresh_slot_view.
 *
 * Address: c000:94e2 (near)
 */
// Function: save_game_dta_refresh_slot_view_near (save_game_dta_94e2 at c000:94e2)

void save_game_dta_refresh_slot_view_near(void)

{
  undefined2 reg_cx;
  undefined1 digit_hi;
  undefined2 ctrl_seg;
  undefined2 caller_cs;
  undefined2 saved_ds;
  bool is_active_squadron;
  int airfield_slot_idx;
  undefined1 digit_char1;
  undefined1 digit_char2;
  undefined2 ctrl_x_pos;
  undefined2 ctrl_y_pos;
  int prev_control_y;
  int active_control_y;
  int prev_slot_idx;
  int selected_slot_idx;
  
  if (g_savegame_last_selected_slot != g_render_target_idx) {
    digit_hi = (undefined1)((uint)reg_cx >> 8);
    ctrl_seg = (undefined2)((ulong)uRam00040870 >> 0x10);
    ctrl_x_pos = *(undefined2 *)((int)uRam00040870 + 0x14);
    prev_control_y = g_savegame_last_selected_slot * 0x14;
    ctrl_y_pos = *(undefined2 *)((int)uRam00040870 + 0x12);
    func_0x000073f1();
    selected_slot_idx = g_render_target_idx;
    g_savegame_last_selected_slot = selected_slot_idx;
    ctrl_seg = (undefined2)((ulong)uRam00040870 >> 0x10);
    active_control_y = *(int *)((int)uRam00040870 + 0x14);
    selected_slot_idx = selected_slot_idx * 0x14;
    prev_slot_idx = *(int *)((int)uRam00040870 + 0x12);
    caller_cs = 0x718;
    func_0x000073f1(0x718,selected_slot_idx + prev_slot_idx + 6,active_control_y + 0x37,selected_slot_idx + prev_slot_idx + 0x14,
                    active_control_y + 0x3a,CONCAT11(digit_hi,1));
  }
  digit_char2 = 0;
  for (airfield_slot_idx = 0; airfield_slot_idx < *(int *)(g_render_squadron_idx * 2 + -0x262e); airfield_slot_idx = airfield_slot_idx + 1)
  {
    digit_char1 = (undefined1)*(undefined2 *)(g_render_squadron_idx * 0x7c0 + airfield_slot_idx * 0x7c + -0x41b6);
    if (airfield_slot_idx == g_render_target_idx) {
      func_0x0000f7e2(caller_cs,*(undefined2 *)(airfield_slot_idx * 4 + -0x42b8),
                      *(undefined2 *)(airfield_slot_idx * 4 + -0x42b6),0x1d,5,&digit_char1);
    }
    else {
      func_0x0000f7e2(caller_cs,*(undefined2 *)(airfield_slot_idx * 4 + -0x42b8),
                      *(undefined2 *)(airfield_slot_idx * 4 + -0x42b6),0x1d,5,&digit_char1);
    }
    caller_cs = 0xf40;
  }
  if (0xe < airfield_slot_idx) {
    if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) & 0x100) == 0) {
      func_0x0000f7e2(caller_cs,uRam000408b4,uRam000408b6,0x1d,9,0,0);
      func_0x0000f7e2(0xf40,uRam000408b8,uRam000408ba,0x1d,9,0,0);
    }
    else if (*(int *)(g_render_squadron_idx * 2 + -0x262e) == 0) {
      func_0x0000f7e2(caller_cs,uRam000408b4,uRam000408b6,0x1d,9,0,0);
      func_0x0000f7e2(0xf40,uRam000408b8,uRam000408ba,0x1d,9,0,0);
    }
    else if (*(int *)(g_render_squadron_idx * 2 + -0x262e) < 0xf) {
      func_0x0000f7e2(caller_cs,uRam000408b4,uRam000408b6,0x1d,9,0 < g_render_target_idx,0);
      func_0x0000f7e2(0xf40,uRam000408b8,uRam000408ba,0x1d,9,0 < g_render_target_idx,0);
    }
    else {
      func_0x0000f7e2(caller_cs,uRam000408b4,uRam000408b6,0x1d,9,0,0);
      func_0x0000f7e2(0xf40,uRam000408b8,uRam000408ba,0x1d,9,1,0x12,0);
    }
    if ((*(uint *)(g_render_squadron_idx * 0x7c0 + g_render_target_idx * 0x7c + -0x41ec) & 0x100) == 0) {
      func_0x0000f7e2(0xf40,uRam000408c8,uRam000408ca,0x1d,5,0xb9b8);
    }
    else {
      func_0x0000f7e2(0xf40,uRam000408c8,uRam000408ca,0x1d,5,0xb9b2);
    }
    flightplan_2afe(0xf40,&digit_char1);
    func_0x0000f7e2(0x1696,uRam000408cc,uRam000408ce,0x1d,5,&digit_char1);
    for (airfield_slot_idx = 0; airfield_slot_idx < 6; airfield_slot_idx = airfield_slot_idx + 1) {
      is_active_squadron = g_active_airfield_min_idx + airfield_slot_idx == g_render_squadron_idx;
      if (is_active_squadron) {
        ctrl_seg = 3;
      }
      else {
        ctrl_seg = 0xe;
      }
      func_0x0000f7e2(0xf40,*(undefined2 *)(airfield_slot_idx * 4 + -0x4260),
                      *(undefined2 *)(airfield_slot_idx * 4 + -0x425e),0x1d,9,airfield_slot_idx < *(int *)0xd9f2,7,
                      ctrl_seg,8,is_active_squadron,0);
    }
    return;
  }
  func_0x0000f7e2(caller_cs,*(undefined2 *)(airfield_slot_idx * 4 + -0x42b8),
                  *(undefined2 *)(airfield_slot_idx * 4 + -0x42b6),0x1d,9,0,7,4,8,1,0);
  vga_driver_9653();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Delete File button click in savegame catalog dialog
 *
 * Prompts confirmation dialog and removes selected savefile record.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: c000:9971 (far)
 */
// Function: save_game_dta_on_btn_delete_file (save_game_dta_9971 at c000:9971)

void save_game_dta_on_btn_delete_file(undefined2 caller_cs,int *p_ui_event)

{
  code *p_fn_del_file;
  undefined2 dialog_seg;
  int confirm_dialog_ret;
  
  if (*p_ui_event == 5) {
    for (confirm_dialog_ret = 0; confirm_dialog_ret < 8; confirm_dialog_ret = confirm_dialog_ret + 1) {
      dialog_seg = (undefined2)((ulong)p_ui_event >> 0x10);
      if (((int *)p_ui_event)[8] == *(int *)(confirm_dialog_ret * 4 + -0x425e) &&
          ((int *)p_ui_event)[7] == *(int *)(confirm_dialog_ret * 4 + -0x4260)) {
        p_fn_del_file = (code *)swi(0x3f);
        (*p_fn_del_file)();
      }
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Delete File button click in savegame catalog dialog (near)
 *
 * Prompts confirmation dialog and removes selected savefile record.
 *
 * Near-callable entry point for save_game_dta_on_btn_delete_file.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: c000:9972 (near)
 */
// Function: save_game_dta_on_btn_delete_file_near (save_game_dta_9972 at c000:9972)

void save_game_dta_on_btn_delete_file_near(undefined2 caller_cs,int *p_ui_event)

{
  code *p_fn_del_file;
  undefined2 dialog_seg;
  int confirm_dialog_ret;
  
  if (*p_ui_event == 5) {
    for (confirm_dialog_ret = 0; confirm_dialog_ret < 8; confirm_dialog_ret = confirm_dialog_ret + 1) {
      dialog_seg = (undefined2)((ulong)p_ui_event >> 0x10);
      if (((int *)p_ui_event)[8] == *(int *)(confirm_dialog_ret * 4 + -0x425e) &&
          ((int *)p_ui_event)[7] == *(int *)(confirm_dialog_ret * 4 + -0x4260)) {
        p_fn_del_file = (code *)swi(0x3f);
        (*p_fn_del_file)();
      }
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Rename File button click in savegame catalog dialog
 *
 * Prompts text input box and updates savefile display label.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: c000:99d3 (far)
 */
// Function: save_game_dta_on_btn_rename_file (save_game_dta_99d3 at c000:99d3)

void save_game_dta_on_btn_rename_file(undefined2 caller_cs,int *p_ui_event)

{
  code *p_fn_rename_cb;
  char char_offset;
  int *p_event_data;
  int saved_si;
  undefined2 saved_ds;
  
  p_event_data = (int *)p_ui_event;
  if (*p_ui_event == 5) {
    func_0x0000f7e2();
    p_fn_rename_cb = (code *)swi(0x3f);
    char_offset = (*p_fn_rename_cb)();
    *(char *)((int)p_event_data + saved_si) = *(char *)((int)p_event_data + saved_si) + char_offset;
    save_game_dta_refresh_slot_view();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle Rename File button click in savegame catalog dialog (near)
 *
 * Prompts text input box and updates savefile display label.
 *
 * Near-callable entry point for save_game_dta_on_btn_rename_file.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: c000:99d4 (near)
 */
// Function: save_game_dta_on_btn_rename_file_near (save_game_dta_99d4 at c000:99d4)

void save_game_dta_on_btn_rename_file_near(undefined2 caller_cs,int *p_ui_event)

{
  code *p_fn_rename_cb;
  char char_offset;
  int *p_event_data;
  int saved_si;
  undefined2 saved_ds;
  
  p_event_data = (int *)p_ui_event;
  if (*p_ui_event == 5) {
    func_0x0000f7e2();
    p_fn_rename_cb = (code *)swi(0x3f);
    char_offset = (*p_fn_rename_cb)();
    *(char *)((int)p_event_data + saved_si) = *(char *)((int)p_event_data + saved_si) + char_offset;
    save_game_dta_refresh_slot_view();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render savegame catalog dialog frame, shaded panels, and button borders
 *
 * Renders complete graphic container, title banner, recessed slot grid, and decorative borders.
 *
 * @param caller_cs Caller code segment
 * @param packed_coords Packed 32-bit coordinate descriptor (left, top, right, bottom)
 *
 * Address: c000:9a18 (far)
 */
// Function: save_game_dta_render_dialog_frame (save_game_dta_9a18 at c000:9a18)

void save_game_dta_render_dialog_frame(undefined2 caller_cs,undefined4 packed_coords)

{
  undefined4 control_rect_ptr;
  int box_x1;
  int box_y1;
  int frame_x;
  int box_x2;
  int inner_x1;
  int inner_y1;
  int frame_y;
  undefined2 control_seg;
  undefined2 saved_ds;
  
  control_rect_ptr = *(undefined4 *)((int)packed_coords + 2);
  control_seg = (undefined2)((ulong)control_rect_ptr >> 0x10);
  frame_y = (int)control_rect_ptr;
  frame_x = *(int *)(frame_y + 0x12);
  frame_y = *(int *)(frame_y + 0x14);
  func_0x0000aa4e();
  func_0x00014149(0x9e3,frame_x + 0x26,frame_y + 0x1e,frame_x + 0x118,frame_y + 0x32);
  func_0x0000aa4e(0x13a5,0);
  box_x1 = frame_y + 0x1d;
  box_x2 = frame_x + 0x119;
  inner_x1 = frame_x + 0x25;
  func_0x00013b0f(0x9e3,inner_x1,box_x2,box_x1);
  box_y1 = frame_y + 0x33;
  func_0x00013b0f(0x13a5,inner_x1,box_x2,box_y1);
  func_0x00014074(0x13a5,inner_x1,box_x1,box_y1);
  func_0x00014074(0x13a5,box_x2,box_x1,box_y1);
  func_0x0000aa4e(0x13a5,4);
  func_0x00014149(0x9e3,frame_x + 8,frame_y + 0x3a,frame_x + 0x136,frame_y + 0x53);
  func_0x00014149(0x13a5,frame_x + 8,frame_y + 0x54,frame_x + 0x80,frame_y + 0x67);
  for (box_x1 = 0; box_x1 < 0x12; box_x1 = box_x1 + 1) {
    func_0x00013b0f(0x13a5,frame_x + 0x81,(frame_x + 0x93) - box_x1,frame_y + 0x54 + box_x1);
  }
  func_0x0000aa4e(0x13a5,0);
  box_x2 = frame_x + 0x137;
  box_x1 = frame_x + 7;
  func_0x00013b0f(0x9e3,box_x1,box_x2,frame_y + 0x39);
  inner_x1 = frame_y + 0x3a;
  func_0x00014074(0x13a5,box_x1,inner_x1,frame_y + 0x66);
  func_0x00014074(0x13a5,box_x2,inner_x1,frame_y + 0x53);
  func_0x00013b0f(0x13a5,frame_x + 0x94,box_x2,frame_y + 0x54);
  func_0x00013b0f(0x13a5,box_x1,frame_x + 0x81,frame_y + 0x67);
  ui_main_menu_2156(0x13a5,frame_x + 0x82,frame_y + 0x66,frame_x + 0x93,frame_y + 0x55);
  func_0x0000aa4e(0x13a5,4);
  func_0x00014149(0x9e3,frame_x + 0xa2,frame_y + 0x5c,frame_x + 0x136,frame_y + 0x6f);
  func_0x0000aa4e(0x13a5,0);
  box_x1 = frame_y + 0x5b;
  inner_y1 = frame_x + 0xa1;
  func_0x00013b0f(0x9e3,inner_y1,box_x2,box_x1);
  box_y1 = frame_y + 0x70;
  func_0x00013b0f(0x13a5,inner_y1,box_x2,box_y1);
  func_0x00014074(0x13a5,inner_y1,box_x1,box_y1);
  func_0x00014074(0x13a5,box_x2,box_x1,box_y1);
  if (iRam000408b6 != 0 || iRam000408b4 != 0) {
    func_0x0000aa4e(0x13a5,0xd);
    frame_x = g_render_target_idx * 0x14 + frame_x + 9;
    func_0x00013b0f(0x9e3,frame_x + -3,frame_x + 10,frame_y + 0x37);
    func_0x00013b0f(0x13a5,frame_x + -2,frame_x + 10,frame_y + 0x38);
    func_0x00013b0f(0x13a5,frame_x + -1,frame_x + 1,frame_y + 0x39);
    func_0x00013a58(0x13a5,frame_x,inner_x1);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render savegame catalog dialog frame, shaded panels, and button borders (near)
 *
 * Renders complete graphic container, title banner, recessed slot grid, and decorative borders.
 *
 * Near-callable entry point for save_game_dta_render_dialog_frame.
 *
 * @param caller_cs Caller code segment
 * @param packed_coords Packed 32-bit coordinate descriptor (left, top, right, bottom)
 *
 * Address: c000:9a19 (near)
 */
// Function: save_game_dta_render_dialog_frame_near (save_game_dta_9a19 at c000:9a19)

void save_game_dta_render_dialog_frame_near(undefined2 caller_cs,undefined4 packed_coords)

{
  undefined4 control_rect_ptr;
  int box_x1;
  int box_y1;
  int frame_x;
  int box_x2;
  int inner_x1;
  int inner_y1;
  int frame_y;
  undefined2 control_seg;
  undefined2 saved_ds;
  
  control_rect_ptr = *(undefined4 *)((int)packed_coords + 2);
  control_seg = (undefined2)((ulong)control_rect_ptr >> 0x10);
  frame_y = (int)control_rect_ptr;
  frame_x = *(int *)(frame_y + 0x12);
  frame_y = *(int *)(frame_y + 0x14);
  func_0x0000aa4e();
  func_0x00014149(0x9e3,frame_x + 0x26,frame_y + 0x1e,frame_x + 0x118,frame_y + 0x32);
  func_0x0000aa4e(0x13a5,0);
  box_x1 = frame_y + 0x1d;
  box_x2 = frame_x + 0x119;
  inner_x1 = frame_x + 0x25;
  func_0x00013b0f(0x9e3,inner_x1,box_x2,box_x1);
  box_y1 = frame_y + 0x33;
  func_0x00013b0f(0x13a5,inner_x1,box_x2,box_y1);
  func_0x00014074(0x13a5,inner_x1,box_x1,box_y1);
  func_0x00014074(0x13a5,box_x2,box_x1,box_y1);
  func_0x0000aa4e(0x13a5,4);
  func_0x00014149(0x9e3,frame_x + 8,frame_y + 0x3a,frame_x + 0x136,frame_y + 0x53);
  func_0x00014149(0x13a5,frame_x + 8,frame_y + 0x54,frame_x + 0x80,frame_y + 0x67);
  for (box_x1 = 0; box_x1 < 0x12; box_x1 = box_x1 + 1) {
    func_0x00013b0f(0x13a5,frame_x + 0x81,(frame_x + 0x93) - box_x1,frame_y + 0x54 + box_x1);
  }
  func_0x0000aa4e(0x13a5,0);
  box_x2 = frame_x + 0x137;
  box_x1 = frame_x + 7;
  func_0x00013b0f(0x9e3,box_x1,box_x2,frame_y + 0x39);
  inner_x1 = frame_y + 0x3a;
  func_0x00014074(0x13a5,box_x1,inner_x1,frame_y + 0x66);
  func_0x00014074(0x13a5,box_x2,inner_x1,frame_y + 0x53);
  func_0x00013b0f(0x13a5,frame_x + 0x94,box_x2,frame_y + 0x54);
  func_0x00013b0f(0x13a5,box_x1,frame_x + 0x81,frame_y + 0x67);
  ui_main_menu_2156(0x13a5,frame_x + 0x82,frame_y + 0x66,frame_x + 0x93,frame_y + 0x55);
  func_0x0000aa4e(0x13a5,4);
  func_0x00014149(0x9e3,frame_x + 0xa2,frame_y + 0x5c,frame_x + 0x136,frame_y + 0x6f);
  func_0x0000aa4e(0x13a5,0);
  box_x1 = frame_y + 0x5b;
  inner_y1 = frame_x + 0xa1;
  func_0x00013b0f(0x9e3,inner_y1,box_x2,box_x1);
  box_y1 = frame_y + 0x70;
  func_0x00013b0f(0x13a5,inner_y1,box_x2,box_y1);
  func_0x00014074(0x13a5,inner_y1,box_x1,box_y1);
  func_0x00014074(0x13a5,box_x2,box_x1,box_y1);
  if (iRam000408b6 != 0 || iRam000408b4 != 0) {
    func_0x0000aa4e(0x13a5,0xd);
    frame_x = g_render_target_idx * 0x14 + frame_x + 9;
    func_0x00013b0f(0x9e3,frame_x + -3,frame_x + 10,frame_y + 0x37);
    func_0x00013b0f(0x13a5,frame_x + -2,frame_x + 10,frame_y + 0x38);
    func_0x00013b0f(0x13a5,frame_x + -1,frame_x + 1,frame_y + 0x39);
    func_0x00013a58(0x13a5,frame_x,inner_x1);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle dialog cleanup event and release temporary DTA buffers
 *
 * Frees allocated dialog window structures and restores background screen rectangle.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: c000:9d51 (far)
 */
// Function: save_game_dta_on_dialog_cleanup (save_game_dta_9d51 at c000:9d51)

void save_game_dta_on_dialog_cleanup(undefined2 caller_cs,int *p_ui_event)

{
  if ((*p_ui_event == 8) && (((int *)p_ui_event)[3] == 0)) {
    func_0x0000f7e2();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle dialog cleanup event and release temporary DTA buffers (near)
 *
 * Frees allocated dialog window structures and restores background screen rectangle.
 *
 * Near-callable entry point for save_game_dta_on_dialog_cleanup.
 *
 * @param caller_cs Caller code segment
 * @param p_ui_event Pointer to UI event structure
 *
 * Address: c000:9d52 (near)
 */
// Function: save_game_dta_on_dialog_cleanup_near (save_game_dta_9d52 at c000:9d52)

void save_game_dta_on_dialog_cleanup_near(undefined2 caller_cs,int *p_ui_event)

{
  if ((*p_ui_event == 8) && (((int *)p_ui_event)[3] == 0)) {
    func_0x0000f7e2();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate flight bounds and append mission details record to MIS_SAVE.DTA
 *
 * Verifies waypoint coordinates within tactical screen bounds (g_screen_width, g_screen_height) and writes record.
 *
 * @param caller_cs Caller code segment
 * @param squadron_idx Index of squadron context
 * @param flight_idx Index of flight context
 *
 * Address: c000:9d8e (far)
 */
// Function: save_game_dta_append_mission_record (save_game_dta_9d8e at c000:9d8e)

void save_game_dta_append_mission_record(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  int bound_max_x;
  int bound_max_y;
  int flight_record_offset;
  undefined2 saved_ds;
  
  flight_record_offset = squadron_idx * 0x7c0 + -0x4218 + flight_idx * 0x7c;
  bound_max_y = *(int *)(flight_record_offset + 0x30);
  if ((-1 < bound_max_y) && ((0 < bound_max_y || (0xf < *(uint *)(flight_record_offset + 0x2e))))) {
    bound_max_x = (int)(g_screen_width - 0x10U) >> 0xf;
    if ((bound_max_y <= bound_max_x) &&
       ((((bound_max_y < bound_max_x || (*(uint *)(flight_record_offset + 0x2e) <= g_screen_width - 0x10U)) &&
         (-1 < *(int *)(flight_record_offset + 0x34))) &&
        ((0 < *(int *)(flight_record_offset + 0x34) || (0xf < *(uint *)(flight_record_offset + 0x32))))))) {
      bound_max_y = (int)(g_screen_height - 0x10U) >> 0xf;
      if (*(int *)(flight_record_offset + 0x34) < bound_max_y) {
        return;
      }
      if ((*(int *)(flight_record_offset + 0x34) <= bound_max_y) && (*(uint *)(flight_record_offset + 0x32) <= g_screen_height - 0x10U)) {
        return;
      }
    }
  }
  func_0x0000caee();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate flight bounds and append mission details record to MIS_SAVE.DTA (near)
 *
 * Verifies waypoint coordinates within tactical screen bounds (g_screen_width, g_screen_height) and writes record.
 *
 * Near-callable entry point for save_game_dta_append_mission_record.
 *
 * @param caller_cs Caller code segment
 * @param squadron_idx Index of squadron context
 * @param flight_idx Index of flight context
 *
 * Address: c000:9d8f (near)
 */
// Function: save_game_dta_append_mission_record_near (save_game_dta_9d8f at c000:9d8f)

void save_game_dta_append_mission_record_near(undefined2 caller_cs,int squadron_idx,int flight_idx)

{
  int bound_max_x;
  int bound_max_y;
  int flight_record_offset;
  undefined2 saved_ds;
  
  flight_record_offset = squadron_idx * 0x7c0 + -0x4218 + flight_idx * 0x7c;
  bound_max_y = *(int *)(flight_record_offset + 0x30);
  if ((-1 < bound_max_y) && ((0 < bound_max_y || (0xf < *(uint *)(flight_record_offset + 0x2e))))) {
    bound_max_x = (int)(g_screen_width - 0x10U) >> 0xf;
    if ((bound_max_y <= bound_max_x) &&
       ((((bound_max_y < bound_max_x || (*(uint *)(flight_record_offset + 0x2e) <= g_screen_width - 0x10U)) &&
         (-1 < *(int *)(flight_record_offset + 0x34))) &&
        ((0 < *(int *)(flight_record_offset + 0x34) || (0xf < *(uint *)(flight_record_offset + 0x32))))))) {
      bound_max_y = (int)(g_screen_height - 0x10U) >> 0xf;
      if (*(int *)(flight_record_offset + 0x34) < bound_max_y) {
        return;
      }
      if ((*(int *)(flight_record_offset + 0x34) <= bound_max_y) && (*(uint *)(flight_record_offset + 0x32) <= g_screen_height - 0x10U)) {
        return;
      }
    }
  }
  func_0x0000caee();
  return;
}



// -------------------------------------------------------------
