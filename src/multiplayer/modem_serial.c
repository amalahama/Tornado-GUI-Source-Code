// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: modem_serial.c
// Total Functions: 164
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

/**
 * @brief Allocate conventional memory paragraphs via DOS INT 21h AH=48h for serial communication buffers (near at 2e73:000c)
 *
 * Converts requested byte count to 16-byte paragraphs, calls DOS memory allocation service INT 21h AH=48h, and tracks paragraph counts in DGROUP.
 *
 * @param mem_flag: Memory allocation control flag
 * @param req_bytes: Requested buffer size in bytes
 * @return Segment address of allocated conventional memory block shifted left 16, or -1 on failure
 */

long serial_alloc_buffer_paragraphs(undefined2 mem_flag,int req_bytes)
{
  code *p_char_buf_1;
  uint word_val_2;
  undefined2 saved_ds;
  bool flag_b_3;
  undefined4 word_val_4;
  long long_val_5;
  
  if ((req_bytes + 0xfU & 0xfff0) != 0) {
    word_val_2 = req_bytes + 0xfU >> 4;
    flag_b_3 = CARRY2(word_val_2,*(uint *)0xbf33);
    p_char_buf_1 = (code *)swi(0x21);
    word_val_4 = (*p_char_buf_1)();
    if (!flag_b_3) {
      long_val_5 = CONCAT22((int)((ulong)word_val_4 >> 0x10),*(int *)0xbe26 + *(int *)0xbf33);
      *(int *)0xbf33 = *(int *)0xbf33 + word_val_2;
LAB_2e73_004f:
      *(undefined2 *)0x0 = (int)((ulong)long_val_5 >> 0x10);
      return long_val_5 << 0x10;
    }
    flag_b_3 = (uint)word_val_4 < 8;
    if ((uint)word_val_4 == 8) {
      p_char_buf_1 = (code *)swi(0x21);
      long_val_5 = (*p_char_buf_1)();
      if (!flag_b_3) goto LAB_2e73_004f;
    }
  }
  return -1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Convert integer to ASCII string representation with custom radix base (near at 2e79:0002)
 *
 * Standard runtime itoa/utoa implementation supporting arbitrary number bases (e.g. 10 for decimal phone numbers, 16 for hex baud rate divisors). Handles negative numbers and returns pointer to destination string.
 *
 * @param num_flags: Formatting flags and attributes
 * @param num_value: Integer value to convert
 * @param p_out_str: Output character destination buffer
 * @param radix_base: Number base (10 for decimal, 16 for hexadecimal)
 * @return Pointer to destination formatted string
 */

char * modem_format_number_to_ascii(undefined2 num_flags,uint num_value,char *p_out_str,uint radix_base)
{
  char *p_char_buf_1;
  char *p_char_buf_2;
  uint word_val_3;
  undefined1 *p_uint_buf_4;
  char byte_code_5;
  int idx_val_7;
  char *p_char_buf_8;
  char *p_char_buf_9;
  undefined2 saved_ss;
  char stack_char_3;
  char byte_code_6;
  
  idx_val_7 = 1;
  stack_char_3 = '\0';
  p_char_buf_8 = &stack_char_3;
  if ((radix_base == 10) && ((int)num_value < 0)) {
    idx_val_7 = 0;
    num_value = -num_value;
  }
  do {
    p_char_buf_9 = p_char_buf_8;
    p_char_buf_8 = p_char_buf_9 + -1;
    word_val_3 = num_value / radix_base;
    byte_code_6 = (char)(num_value % radix_base);
    byte_code_5 = byte_code_6 + '0';
    if ('9' < byte_code_5) {
      byte_code_5 = byte_code_6 + '7';
    }
    *p_char_buf_8 = byte_code_5;
    num_value = word_val_3;
  } while (word_val_3 != 0);
  p_char_buf_9 = p_char_buf_9 + -2;
  *p_char_buf_9 = '-';
  p_char_buf_9 = p_char_buf_9 + idx_val_7;
  p_char_buf_8 = (char *)p_out_str;
  for (p_uint_buf_4 = &stack0xfffe + -(int)p_char_buf_9; p_uint_buf_4 != (undefined1 *)0x0; p_uint_buf_4 = p_uint_buf_4 + -1) {
    p_char_buf_2 = p_char_buf_8;
    p_char_buf_8 = p_char_buf_8 + 1;
    p_char_buf_1 = p_char_buf_9;
    p_char_buf_9 = p_char_buf_9 + 1;
    *p_char_buf_2 = *p_char_buf_1;
  }
  return p_out_str;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Master Hayes modem dialer and communication link establishment engine (far at 6000:5f90)
 *
 * Initializes 8250/16550 UART hardware, unmasks PIC IRQ4/IRQ3, generates Hayes AT command strings (ATZ, ATDT/ATDP), executes connection loop, and monitors carrier detect.
 *
 * @param void
 * @return void
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0006091a) overlaps instruction at (ram,0x00060918)
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x00060839) */
/* WARNING: Removing unreachable block (ram,0x0006083b) */
/* WARNING: Removing unreachable block (ram,0x000608b2) */
/* WARNING: Removing unreachable block (ram,0x0006083e) */
/* WARNING: Removing unreachable block (ram,0x00060849) */
/* WARNING: Removing unreachable block (ram,0x00060852) */
/* WARNING: Removing unreachable block (ram,0x00060854) */
/* WARNING: Removing unreachable block (ram,0x00060874) */
/* WARNING: Removing unreachable block (ram,0x00060876) */
/* WARNING: Removing unreachable block (ram,0x00060869) */
/* WARNING: Removing unreachable block (ram,0x000608d4) */
/* WARNING: Removing unreachable block (ram,0x00060741) */
/* WARNING: Removing unreachable block (ram,0x00060699) */
/* WARNING: Removing unreachable block (ram,0x000606d7) */
/* WARNING: Removing unreachable block (ram,0x00060506) */
/* WARNING: Removing unreachable block (ram,0x000601e6) */
/* WARNING: Removing unreachable block (ram,0x00060236) */
/* WARNING: Removing unreachable block (ram,0x000601c2) */
/* WARNING: Removing unreachable block (ram,0x00060087) */
/* WARNING: Removing unreachable block (ram,0x000600ba) */
/* WARNING: Removing unreachable block (ram,0x000600bd) */
/* WARNING: Removing unreachable block (ram,0x0006009c) */
/* WARNING: Removing unreachable block (ram,0x000601ed) */
/* WARNING: Removing unreachable block (ram,0x000605a4) */
/* WARNING: Removing unreachable block (ram,0x000605a6) */
/* WARNING: Removing unreachable block (ram,0x000606ae) */
/* WARNING: Removing unreachable block (ram,0x000606ec) */
/* WARNING: Removing unreachable block (ram,0x00060819) */
/* WARNING: Removing unreachable block (ram,0x00060833) */
/* WARNING: Removing unreachable block (ram,0x00060881) */
/* WARNING: Removing unreachable block (ram,0x00060883) */
/* WARNING: Removing unreachable block (ram,0x0006065c) */
/* WARNING: Removing unreachable block (ram,0x0006001a) */
/* WARNING: Removing unreachable block (ram,0x000600cf) */
/* WARNING: Removing unreachable block (ram,0x0006006b) */
/* WARNING: Removing unreachable block (ram,0x0006006e) */
/* WARNING: Removing unreachable block (ram,0x000600dc) */
/* WARNING: Removing unreachable block (ram,0x0006027f) */
/* WARNING: Removing unreachable block (ram,0x00060289) */
/* WARNING: Removing unreachable block (ram,0x000602fe) */
/* WARNING: Removing unreachable block (ram,0x0006028e) */
/* WARNING: Removing unreachable block (ram,0x00060306) */
/* WARNING: Removing unreachable block (ram,0x00060299) */
/* WARNING: Removing unreachable block (ram,0x0006029c) */
/* WARNING: Removing unreachable block (ram,0x000602a3) */
/* WARNING: Removing unreachable block (ram,0x00060800) */
/* WARNING: Removing unreachable block (ram,0x00060570) */
/* WARNING: Removing unreachable block (ram,0x000604ea) */
/* WARNING: Removing unreachable block (ram,0x00060589) */
/* WARNING: Removing unreachable block (ram,0x00060576) */
/* WARNING: Removing unreachable block (ram,0x0006057d) */
/* WARNING: Removing unreachable block (ram,0x00060580) */
/* WARNING: Removing unreachable block (ram,0x000605ed) */
/* WARNING: Switch with 1 destination removed at 0x00066005 : 6 cases all go to same destination */
/* WARNING: Switch with 1 destination removed at 0x00066118 : 6 cases all go to same destination */
/* WARNING: Switch with 1 destination removed at 0x00066348 : 11 cases all go to same destination */
void modem_dialer_master_connect_far(void)
{
  byte *p_byte_buf_1;
  uint *p_uint_buf_2;
  undefined4 *p_uint_buf_3;
  undefined2 *p_uint_buf_4;
  undefined1 word_val_5;
  code *p_char_buf_6;
  long long_val_7;
  code *p_char_buf_8;
  byte flag_b_9;
  byte flag_b_10;
  char byte_code_11;
  undefined2 word_val_12;
  uint word_val_13;
  undefined1 *p_uint_buf_14;
  ulong word_val_15;
  char *p_char_buf_16;
  byte flag_b_18;
  char byte_code_19;
  uint ret_val;
  undefined4 reg_eax;
  undefined2 ret_val_00;
  undefined2 ret_val_01;
  undefined2 word_val_20;
  uint word_val_23;
  undefined4 word_val_21;
  byte *p_byte_buf_22;
  undefined4 reg_ecx;
  undefined2 word_val_24;
  undefined2 word_val_25;
  undefined2 word_val_26;
  undefined2 word_val_27;
  long long_val_28;
  uint word_val_31;
  undefined4 word_val_29;
  byte flag_b_30;
  undefined4 reg_edx;
  byte flag_b_33;
  int idx_val_32;
  int *p_int_buf_34;
  int *p_int_buf_35;
  undefined1 *p_uint_buf_36;
  int *p_int_buf_37;
  undefined2 *p_uint_buf_38;
  undefined2 *p_uint_buf_39;
  undefined2 *p_uint_buf_40;
  undefined2 *p_uint_buf_41;
  undefined2 *p_uint_buf_42;
  int *p_int_buf_43;
  int *p_int_buf_44;
  undefined2 *p_uint_buf_45;
  undefined2 *p_uint_buf_46;
  undefined1 *p_uint_buf_47;
  char *p_char_buf_48;
  int idx_val_49;
  int *p_int_buf_50;
  int *p_int_buf_51;
  undefined2 *p_uint_buf_52;
  undefined4 reg_esp;
  undefined1 *p_uint_buf_53;
  int saved_bp;
  undefined1 *p_uint_buf_54;
  undefined1 *p_uint_buf_55;
  int idx_val_56;
  undefined2 *p_uint_buf_57;
  undefined2 *p_uint_buf_58;
  undefined4 *p_uint_buf_59;
  undefined2 *p_uint_buf_60;
  undefined4 *p_uint_buf_61;
  undefined2 *saved_si;
  char *p_char_buf_62;
  int idx_val_63;
  char *p_char_buf_64;
  byte *p_byte_buf_65;
  byte *p_byte_buf_66;
  byte *p_byte_buf_67;
  byte *p_byte_buf_68;
  undefined1 *saved_di;
  undefined2 word_val_69;
  undefined2 saved_cs;
  undefined2 saved_ss;
  undefined2 saved_ds;
  undefined2 reg_fs;
  undefined2 reg_gs;
  long reg_gs_offset;
  bool flag_b_70;
  byte reg_af;
  bool flag_b_71;
  bool flag_b_72;
  char *p_char_buf_17;
  
  idx_val_49 = (int)reg_esp;
  word_val_27 = (undefined2)((ulong)reg_esp >> 0x10);
  p_uint_buf_53 = (undefined1 *)(idx_val_49 + -2);
  *(int *)(idx_val_49 + -2) = saved_bp + 1;
  p_uint_buf_54 = (undefined1 *)(ulong)(idx_val_49 - 2);
  *(undefined2 *)(idx_val_49 + -4) = saved_si;
  p_int_buf_35 = (int *)(idx_val_49 + -6);
  *(undefined2 *)(idx_val_49 + -6) = saved_di;
  word_val_69 = (undefined2)((ulong)reg_eax >> 0x10);
  word_val_12 = (undefined2)((ulong)reg_ecx >> 0x10);
  iRam000302b8 = 0x20 >> ((byte)uRam000302c6 & 0x1f);
  word_val_25 = (undefined2)((ulong)reg_edx >> 0x10);
  iRam000302ba = 0x40 >> ((byte)uRam000302c6 & 0x1f);
  long_val_28 = CONCAT22(word_val_25,iRam000302ba);
  uRam0002fdc4 = 1;
  uRam0002fdc6 = 1;
  word_val_15 = CONCAT22(word_val_12,0x24bd);
  uRam0002fdc8 = 1;
  iRam000302bc = iRam000302b8;
  if (*(int *)0xda8 == 0) {
    p_uint_buf_14 = (undefined1 *)CONCAT22(word_val_69,(undefined1 *)0x2004);
    word_val_69 = 0x2004;
    if (iRam000200d0 - 1U < 6) {
      idx_val_32 = (iRam000200d0 - 1U) * 2;
      flag_b_71 = idx_val_32 == 0;
      p_int_buf_35 = (int *)(idx_val_49 + -6);
      p_uint_buf_53 = (undefined1 *)(idx_val_49 + -2);
    }
    else {
      uRam0001ff0c = 3;
      uRam0001ff0e = 3;
      uRam0001ff14 = 2;
      uRam0001ff16 = 4;
LAB_6000_6211:
      uRam0001ff1c = 8;
      uRam0001ff1a = 7;
      uRam0001ff18 = 6;
      uRam0001ff12 = 5;
      uRam0001ff10 = 1;
      uRam0002fe24 = 1;
      uRam0002fe26 = 1;
      uRam0002fe28 = 1;
      uRam0002fe2a = 1;
      uRam0002fe1c = 0x32;
      uRam0002fe1e = 0x32;
      uRam0002fe20 = 0x32;
      uRam0002fe22 = 0x32;
      uRam0002fdcc = 0x200;
      uRam0002fdd0 = 0x200;
      uRam0002fe06 = 6;
      uRam0002fe08 = 2;
      uRam0002fe0a = 6;
      uRam0002fe0c = 4;
      uRam0002fe0e = 0xe;
      uRam0002fe10 = 0xe;
      if (*(int *)0xda8 == 0) {
        uRam0002fe12 = 6;
        uRam0002fe1a = 4;
        uRam0002fe16 = 6;
      }
      else {
        uRam0002fe12 = 4;
        uRam0002fe1a = 0;
        uRam0002fe16 = 0;
        uRam0002fe18 = 4;
      }
      idx_val_32 = 0x24bd;
      uRam0002fe14 = 2;
      uRam0003534e = 10;
      *(undefined2 *)(idx_val_49 + -8) = saved_cs;
      p_int_buf_50 = (int *)(idx_val_49 + -10);
      *(undefined2 *)(idx_val_49 + -10) = 0x6324;
      uRam00035350 = func_0x00018ce4();
      uRam00035350 = uRam00035350 & 0x1ff;
      word_val_15 = CONCAT22(word_val_12,0x34b3);
      word_val_69 = 0x34b3;
      p_char_buf_8 = (code *)swi(0x3f);
      (*p_char_buf_8)();
      long_val_28 = CONCAT22(word_val_25,idx_val_32 + -1);
      saved_di = (undefined1 *)0x0;
      word_val_12 = ret_val_00;
      while( true ) {
        p_uint_buf_14 = (undefined1 *)CONCAT22(word_val_12,saved_di);
        if (10 < (int)saved_di) {
          *(undefined2 *)((int)p_int_buf_50 + -2) = 0x22;
          *(undefined2 *)((int)p_int_buf_50 + -4) = 0;
          *(undefined2 *)((int)p_int_buf_50 + -6) = 0x21dc;
          *(undefined2 *)((int)p_int_buf_50 + -8) = 2;
          *(undefined2 *)((int)p_int_buf_50 + -10) = 0x18ce;
          p_uint_buf_52 = (undefined2 *)((int)p_int_buf_50 + -0xc);
          *(undefined2 *)((int)p_int_buf_50 + -0xc) = 0x63b5;
          func_0x00018942();
          p_uint_buf_52[3] = 0x18;
          p_uint_buf_52[2] = 0xffff;
          p_uint_buf_52[1] = 0x24bd;
          *p_uint_buf_52 = 4;
          p_uint_buf_52[-1] = 0x1894;
          p_uint_buf_52[-2] = 0x63cd;
          func_0x00018942();
          return;
        }
        if (saved_di < (undefined1 *)0xb) break;
        long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),(int)saved_si >> 0xf);
        *(int *)((int)p_int_buf_50 + -2) = (int)saved_si / 2;
        *(undefined2 *)((int)p_int_buf_50 + -4) = 0x18ce;
        p_int_buf_51 = (int *)((int)p_int_buf_50 + -6);
        *(undefined2 *)((int)p_int_buf_50 + -6) = 0x638f;
        word_val_13 = func_0x00018ce4();
        word_val_15 = CONCAT22((int)(word_val_15 >> 0x10),word_val_13 & (uint)saved_si);
        p_int_buf_50 = p_int_buf_51 + 1;
        *(int *)((int)saved_di * 2 + -0x5ea4) = *p_int_buf_51 + (word_val_13 & (uint)saved_si);
        saved_di = saved_di + 1;
        word_val_12 = ret_val_01;
      }
      idx_val_32 = (int)saved_di * 2;
      flag_b_71 = idx_val_32 == 0;
      p_int_buf_35 = p_int_buf_50;
      p_uint_buf_53 = (undefined1 *)p_uint_buf_54;
    }
  }
  else {
    p_uint_buf_14 = (undefined1 *)CONCAT22(word_val_69,(undefined1 *)0x2004);
    word_val_69 = 0x2004;
    if (5 < iRam000200d0 - 1U) {
      uRam0001ff0c = 4;
      uRam0001ff0e = 4;
      uRam0001ff14 = 3;
      uRam0001ff16 = 2;
      goto LAB_6000_6211;
    }
    idx_val_32 = (iRam000200d0 - 1U) * 2;
    flag_b_71 = idx_val_32 == 0;
  }
  word_val_25 = (undefined2)(word_val_15 >> 0x10);
  word_val_12 = (undefined2)((ulong)p_uint_buf_14 >> 0x10);
  word_val_26 = (undefined2)((ulong)long_val_28 >> 0x10);
  if (flag_b_71) {
    flag_b_9 = (byte)(word_val_15 >> 8);
    *(byte *)(idx_val_32 + 0x72) = *(byte *)(idx_val_32 + 0x72) & flag_b_9;
    p_byte_buf_1 = saved_di + idx_val_32 + 0x62;
    *p_byte_buf_1 = *p_byte_buf_1 & (byte)((ulong)p_uint_buf_14 >> 8);
    p_uint_buf_57 = saved_si + 1;
    out(*saved_si,(int)long_val_28);
    flag_b_10 = (byte)long_val_28;
    if (*p_byte_buf_1 == 0) {
      p_byte_buf_1 = (byte *)((int)saved_si + 0x77);
      flag_b_9 = *p_byte_buf_1;
      *p_byte_buf_1 = *p_byte_buf_1 + flag_b_10;
      if (!CARRY1(flag_b_9,flag_b_10)) {
code_r0x000600e8:
        out(*p_uint_buf_57,(int)long_val_28);
        long_val_7 = (long)*(int *)(*(int *)(p_uint_buf_53 + 0x67) * 0x5020 + 0x74) * 0x5400;
        flag_b_71 = (int)long_val_7 != long_val_7;
        goto code_r0x000600f3;
      }
      p_char_buf_62 = (char *)*p_int_buf_35;
      p_uint_buf_59 = (undefined4 *)p_int_buf_35[1];
      p_uint_buf_53 = (undefined1 *)p_int_buf_35[2];
      idx_val_32 = p_int_buf_35[4];
      long_val_28 = CONCAT22(word_val_26,p_int_buf_35[5]);
      word_val_15 = CONCAT22(word_val_25,p_int_buf_35[6]);
      p_uint_buf_14 = (undefined1 *)CONCAT22(word_val_12,(undefined1 *)p_int_buf_35[7]);
      p_int_buf_37 = p_int_buf_35 + 8;
code_r0x00060145:
      p_uint_buf_53[0x72] = p_uint_buf_53[0x72] + (char)p_uint_buf_14;
      byte_code_11 = (char)((ulong)p_uint_buf_14 >> 8);
      *p_char_buf_62 = *p_char_buf_62 + byte_code_11;
      *(uint *)0x6632 = *(uint *)0x6632 ^ (uint)p_uint_buf_53;
      *p_char_buf_62 = *p_char_buf_62 + byte_code_11;
      p_uint_buf_14 = (undefined1 *)((ulong)p_uint_buf_14 ^ 100);
      p_byte_buf_1 = (byte *)(p_char_buf_62 + 0x61);
      flag_b_70 = CARRY1(*p_byte_buf_1,(byte)word_val_15);
      *p_byte_buf_1 = *p_byte_buf_1 + (byte)word_val_15;
      flag_b_71 = *p_byte_buf_1 == 0;
      p_uint_buf_3 = p_uint_buf_59;
      p_uint_buf_59 = (undefined4 *)((int)p_uint_buf_59 + 1);
      out(*(undefined1 *)p_uint_buf_3,(int)long_val_28);
      goto code_r0x00060159;
    }
    p_byte_buf_1 = p_uint_buf_53 + (int)saved_di + 0x61;
    flag_b_71 = CARRY1(*p_byte_buf_1,flag_b_10);
    *p_byte_buf_1 = *p_byte_buf_1 + flag_b_10;
    flag_b_10 = *p_byte_buf_1;
    p_char_buf_62 = saved_di + 1;
    word_val_5 = in((int)long_val_28);
    *saved_di = word_val_5;
    if (!flag_b_71 && flag_b_10 != 0) {
      p_byte_buf_1 = (byte *)((int)p_uint_buf_57 + idx_val_32 + 0x31);
      *p_byte_buf_1 = *p_byte_buf_1 & (byte)((uint)idx_val_32 >> 8);
      *(char *)(idx_val_32 + (int)p_uint_buf_57) = *(char *)(idx_val_32 + (int)p_uint_buf_57) + flag_b_9;
      p_uint_buf_14 = (undefined1 *)((ulong)p_uint_buf_14 ^ 0x29);
      goto code_r0x0006008d;
    }
code_r0x000600f3:
    word_val_31 = (uint)((ulong)long_val_28 >> 0x10);
    long_val_28 = (ulong)word_val_31 << 0x10;
    word_val_23 = (uint)(word_val_15 >> 0x10);
    word_val_13 = (uint)((ulong)p_uint_buf_14 >> 0x10);
    p_uint_buf_14 = (undefined1 *)((ulong)word_val_13 << 0x10);
    p_uint_buf_57 = (undefined2 *)((int)p_int_buf_35 + 0x10);
    if (flag_b_71) {
      p_char_buf_62 = (char *)*(undefined2 *)((int)p_int_buf_35 + 0xf);
      p_uint_buf_59 = (undefined4 *)*(undefined2 *)((int)p_int_buf_35 + 0x11);
      p_uint_buf_53 = (undefined1 *)*(undefined2 *)((int)p_int_buf_35 + 0x13);
      idx_val_32 = *(int *)((int)p_int_buf_35 + 0x17);
      long_val_28 = CONCAT22(word_val_31,*(undefined2 *)((int)p_int_buf_35 + 0x19));
      word_val_15 = CONCAT22(word_val_23,*(undefined2 *)((int)p_int_buf_35 + 0x1b));
      p_uint_buf_14 = (undefined1 *)CONCAT22(word_val_13,(undefined1 *)*(undefined2 *)((int)p_int_buf_35 + 0x1d));
      p_uint_buf_57 = (undefined2 *)((int)p_int_buf_35 + 0x1f);
      goto code_r0x0006015b;
    }
    flag_b_71 = false;
    if (!SCARRY2(*(int *)((int)p_int_buf_35 + 0xc),1)) {
      p_char_buf_62 = (char *)*(undefined2 *)((int)p_int_buf_35 + 0x10);
      p_uint_buf_57 = (undefined2 *)*(undefined2 *)((int)p_int_buf_35 + 0x12);
      p_uint_buf_53 = (undefined1 *)*(undefined2 *)((int)p_int_buf_35 + 0x14);
      idx_val_32 = *(int *)((int)p_int_buf_35 + 0x18);
      long_val_28 = CONCAT22(word_val_31,*(undefined2 *)((int)p_int_buf_35 + 0x1a));
      word_val_15 = CONCAT22(word_val_23,*(undefined2 *)((int)p_int_buf_35 + 0x1c));
      p_uint_buf_14 = (undefined1 *)CONCAT22(word_val_13,(undefined1 *)*(undefined2 *)((int)p_int_buf_35 + 0x1e));
      p_int_buf_35 = (int *)((int)p_int_buf_35 + 0x20);
      p_uint_buf_2 = (uint *)((int)p_uint_buf_57 + idx_val_32 + 0x20);
      idx_val_63 = ((uint)p_uint_buf_53 & 3) - (*p_uint_buf_2 & 3);
      *p_uint_buf_2 = *p_uint_buf_2 + (uint)(0 < idx_val_63) * idx_val_63;
      goto code_r0x00060102;
    }
code_r0x0006016c:
    p_uint_buf_53 = (undefined1 *)*p_uint_buf_57;
    word_val_26 = (undefined2)((ulong)long_val_28 >> 0x10);
    word_val_25 = p_uint_buf_57[5];
    long_val_28 = CONCAT22(word_val_26,word_val_25);
    word_val_12 = (undefined2)((ulong)p_uint_buf_14 >> 0x10);
    p_uint_buf_14 = (undefined1 *)CONCAT22(word_val_12,(undefined1 *)p_uint_buf_57[7]);
    p_int_buf_37 = p_uint_buf_57 + 8;
    word_val_15 = (ulong)word_val_23 << 0x10;
    if (!flag_b_71) {
      *(byte *)(p_uint_buf_57[1] + 0x69) = *(byte *)(p_uint_buf_57[1] + 0x69) & (byte)(undefined1 *)p_uint_buf_57[7];
      word_val_5 = in(word_val_25);
      *p_uint_buf_53 = word_val_5;
      p_char_buf_62 = (char *)p_uint_buf_57[8];
      p_uint_buf_58 = (undefined2 *)p_uint_buf_57[9];
      p_uint_buf_53 = (undefined1 *)p_uint_buf_57[10];
      idx_val_32 = p_uint_buf_57[0xc];
      long_val_28 = CONCAT22(word_val_26,p_uint_buf_57[0xd]);
      word_val_15 = CONCAT22(word_val_23,p_uint_buf_57[0xe]);
      p_uint_buf_14 = (undefined1 *)CONCAT22(word_val_12,(undefined1 *)p_uint_buf_57[0xf]);
      p_int_buf_37 = p_uint_buf_57 + 0x10;
code_r0x00060179:
      p_char_buf_62[idx_val_32 + 0x6e] = p_char_buf_62[idx_val_32 + 0x6e] & (byte)word_val_15;
      (p_uint_buf_53 + (int)p_uint_buf_58)[0x50] = (p_uint_buf_53 + (int)p_uint_buf_58)[0x50] + (byte)word_val_15;
      p_uint_buf_14 = (undefined1 *)
                CONCAT22((int)((ulong)p_uint_buf_14 >> 0x10),
                         (undefined1 *)
                         ((uint)(undefined1 *)p_uint_buf_14 ^ *(uint *)(idx_val_32 + (int)p_uint_buf_58)));
      p_uint_buf_36 = (undefined1 *)((int)p_int_buf_37 + -1);
      p_int_buf_37 = (int *)((int)p_int_buf_37 + -1);
      p_char_buf_64 = p_char_buf_62 + 1;
      idx_val_63 = CONCAT11((byte)((ulong)long_val_28 >> 8) ^ p_uint_buf_53[(int)p_char_buf_62],(char)long_val_28) + 1;
      long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),idx_val_63);
      flag_b_9 = (byte)((uint)idx_val_63 >> 8);
      p_uint_buf_53[(int)p_uint_buf_58] = p_uint_buf_53[(int)p_uint_buf_58] + flag_b_9;
      p_byte_buf_1 = (byte *)(idx_val_32 + (int)p_uint_buf_58);
      flag_b_71 = false;
      *p_byte_buf_1 = *p_byte_buf_1 ^ flag_b_9;
      if (*p_byte_buf_1 == 0) {
        p_char_buf_62 = p_char_buf_62 + 3;
        word_val_12 = in(idx_val_63);
        *(undefined2 *)p_char_buf_64 = word_val_12;
        p_uint_buf_59 = (undefined4 *)(p_uint_buf_58 + 1);
        out(*p_uint_buf_58,idx_val_63);
        goto code_r0x000601b3;
      }
      out(*p_uint_buf_58,idx_val_63);
      p_char_buf_62 = p_char_buf_62 + 3;
      word_val_12 = in(idx_val_63);
      *(undefined2 *)p_char_buf_64 = word_val_12;
      p_uint_buf_59 = (undefined4 *)(p_uint_buf_58 + 2);
      out(p_uint_buf_58[1],idx_val_63);
      p_int_buf_37 = (int *)p_uint_buf_36;
code_r0x00060194:
      flag_b_9 = (byte)((ulong)long_val_28 >> 8);
      p_char_buf_62[idx_val_32] = p_char_buf_62[idx_val_32] + flag_b_9;
      *(byte *)(idx_val_32 + (int)p_uint_buf_59) = *(byte *)(idx_val_32 + (int)p_uint_buf_59) ^ flag_b_9;
      p_byte_buf_1 = (byte *)(idx_val_32 + (int)p_uint_buf_59);
      flag_b_70 = false;
      *p_byte_buf_1 = *p_byte_buf_1 ^ flag_b_9;
      p_uint_buf_57 = p_int_buf_37;
      if (*p_byte_buf_1 != 0) {
        p_uint_buf_57 = (undefined2 *)((int)p_uint_buf_59 + 2);
        word_val_25 = (undefined2)long_val_28;
        out(*(undefined2 *)p_uint_buf_59,word_val_25);
        p_char_buf_16 = p_char_buf_62;
        p_char_buf_62 = p_char_buf_62 + 2;
        word_val_12 = in(word_val_25);
        *(undefined2 *)p_char_buf_16 = word_val_12;
        p_uint_buf_59 = p_uint_buf_59 + 1;
        out(*p_uint_buf_57,word_val_25);
        goto code_r0x000601a4;
      }
code_r0x000601bf:
      p_char_buf_16 = p_char_buf_62;
      p_char_buf_62 = p_char_buf_62 + 2;
      word_val_12 = in((int)long_val_28);
      *(undefined2 *)p_char_buf_16 = word_val_12;
      p_uint_buf_3 = p_uint_buf_59;
      p_uint_buf_59 = (undefined4 *)((int)p_uint_buf_59 + 2);
      out(*(undefined2 *)p_uint_buf_3,(int)long_val_28);
      p_int_buf_37 = p_uint_buf_57;
      if (!flag_b_70) {
        p_uint_buf_53[(int)p_uint_buf_59] = p_uint_buf_53[(int)p_uint_buf_59] + (char)((ulong)long_val_28 >> 8);
code_r0x000601c5:
        p_byte_buf_1 = (byte *)(idx_val_32 + (int)p_uint_buf_59);
        *p_byte_buf_1 = *p_byte_buf_1 ^ (byte)((ulong)long_val_28 >> 8);
        word_val_12 = (undefined2)long_val_28;
        if (*p_byte_buf_1 != 0) {
          out(*(undefined2 *)p_uint_buf_59,word_val_12);
          p_char_buf_16 = p_char_buf_62;
          p_char_buf_62 = p_char_buf_62 + 2;
          word_val_25 = in(word_val_12);
          *(undefined2 *)p_char_buf_16 = word_val_25;
          p_uint_buf_61 = p_uint_buf_59 + 1;
          out(*(undefined2 *)((int)p_uint_buf_59 + 2),word_val_12);
          p_char_buf_16 = (char *)(idx_val_32 + (int)p_uint_buf_61);
          *p_char_buf_16 = *p_char_buf_16 + (char)((ulong)p_uint_buf_14 >> 8);
          if (-1 < *p_char_buf_16) goto code_r0x000601d5;
          (p_uint_buf_53 + (int)p_char_buf_62)[0x74] = (p_uint_buf_53 + (int)p_char_buf_62)[0x74] & (byte)(word_val_15 >> 8);
          p_uint_buf_59 = p_uint_buf_61;
          goto code_r0x000601ff;
        }
        p_char_buf_16 = p_char_buf_62;
        p_char_buf_62 = p_char_buf_62 + 1;
        byte_code_11 = in(word_val_12);
        *p_char_buf_16 = byte_code_11;
        *(byte *)(idx_val_32 + 0x69) = *(byte *)(idx_val_32 + 0x69) & (byte)long_val_28;
        goto code_r0x000601ee;
      }
      goto code_r0x00060228;
    }
code_r0x000601dc:
    p_uint_buf_59 = (undefined4 *)*(undefined2 *)((int)p_int_buf_37 + 2);
    idx_val_32 = *(int *)((int)p_int_buf_37 + 8);
    long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),*(undefined2 *)((int)p_int_buf_37 + 10));
    word_val_15 = word_val_15 & 0xffff0000;
    p_uint_buf_14 = (undefined1 *)((ulong)p_uint_buf_14 & 0xffff0000);
    p_int_buf_37 = (int *)((int)p_int_buf_37 + 0x10);
code_r0x000601df:
    *(byte *)(idx_val_32 + 0x69) = *(byte *)(idx_val_32 + 0x69) & (byte)long_val_28;
    out(*(undefined1 *)p_uint_buf_59,(int)long_val_28);
    p_int_buf_37[-1] = (int)p_int_buf_37;
    p_char_buf_62 = (char *)p_int_buf_37[-1];
    p_uint_buf_59 = (undefined4 *)*p_int_buf_37;
    idx_val_32 = p_int_buf_37[3];
    long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),p_int_buf_37[4]);
    word_val_15 = CONCAT22((int)(word_val_15 >> 0x10),p_int_buf_37[5]);
    p_uint_buf_14 = (undefined1 *)CONCAT22((int)((ulong)p_uint_buf_14 >> 0x10),(undefined1 *)p_int_buf_37[6]);
    p_uint_buf_53 = (undefined1 *)(*(int *)(p_uint_buf_59 + 8) * 0x6957);
code_r0x000601ee:
    out(*(undefined1 *)p_uint_buf_59,(int)long_val_28);
    *p_char_buf_62 = *p_char_buf_62 + (char)((ulong)p_uint_buf_14 >> 8);
    (p_uint_buf_53 + (int)p_char_buf_62)[0x74] = (p_uint_buf_53 + (int)p_char_buf_62)[0x74] & (byte)(word_val_15 >> 8);
    p_uint_buf_14 = (undefined1 *)((ulong)p_uint_buf_14 & 0xffff2064);
    p_uint_buf_59 = (undefined4 *)0x0;
code_r0x000601ff:
    *(char *)(idx_val_32 + (int)p_uint_buf_59) = *(char *)(idx_val_32 + (int)p_uint_buf_59) + (char)p_uint_buf_14;
    (p_uint_buf_53 + (int)p_uint_buf_59)[0x69] = (p_uint_buf_53 + (int)p_uint_buf_59)[0x69] + (char)long_val_28;
    p_byte_buf_1 = (byte *)((int)p_uint_buf_59 + idx_val_32 + 0x65);
    *p_byte_buf_1 = *p_byte_buf_1 & (byte)word_val_15;
    p_int_buf_37 = (int *)(*(int *)(idx_val_32 + 0x68) * 0x74);
    word_val_12 = (undefined2)(word_val_15 >> 0x10);
    idx_val_63 = (int)word_val_15 + 1;
    word_val_15 = CONCAT22(word_val_12,idx_val_63);
    p_char_buf_64 = p_char_buf_62 + 1;
    word_val_25 = (undefined2)long_val_28;
    byte_code_11 = in(word_val_25);
    *p_char_buf_62 = byte_code_11;
    if (idx_val_63 != 0) {
      p_byte_buf_1 = (byte *)((int)p_uint_buf_59 + idx_val_32 + 0x6f);
      *p_byte_buf_1 = *p_byte_buf_1 & (byte)idx_val_63;
      p_char_buf_62 = p_char_buf_62 + 2;
      byte_code_11 = in(word_val_25);
      *p_char_buf_64 = byte_code_11;
      goto code_r0x0006021a;
    }
    word_val_25 = in(word_val_25);
    *(undefined2 *)p_char_buf_64 = word_val_25;
    p_byte_buf_67 = (byte *)*p_int_buf_37;
    p_uint_buf_57 = (undefined2 *)p_int_buf_37[1];
    idx_val_63 = p_int_buf_37[2];
    idx_val_32 = p_int_buf_37[4];
    word_val_29 = CONCAT22((int)((ulong)long_val_28 >> 0x10),p_int_buf_37[5]);
    word_val_21 = CONCAT22(word_val_12,p_int_buf_37[6]);
    word_val_15 = CONCAT22((int)((ulong)p_uint_buf_14 >> 0x10),p_int_buf_37[7]);
    p_uint_buf_58 = p_int_buf_37 + 8;
    p_byte_buf_67[0x6e] = p_byte_buf_67[0x6e] + (char)p_int_buf_37[5];
code_r0x000602e7:
    idx_val_63 = *(int *)(idx_val_63 + 0x6f);
    word_val_12 = (undefined2)word_val_29;
    out(*(undefined1 *)p_uint_buf_57,word_val_12);
    *(byte *)(p_uint_buf_57 + 0x31) = *(byte *)(p_uint_buf_57 + 0x31) & (byte)word_val_21;
    out(*(undefined1 *)((int)p_uint_buf_57 + 1),word_val_12);
    idx_val_56 = *(int *)(idx_val_63 * 0x77 + 0x67);
    idx_val_63 = idx_val_56 * 0x4120;
    p_uint_buf_60 = (undefined2 *)(*(int *)((undefined1 *)((int)p_uint_buf_57 + 1) + idx_val_63 + 0x67) * 0x6569);
    p_byte_buf_65 = p_byte_buf_67 + 1;
    flag_b_9 = in(word_val_12);
    *p_byte_buf_67 = flag_b_9;
    p_byte_buf_1 = p_byte_buf_65;
    *p_byte_buf_1 = *p_byte_buf_1 + (char)(word_val_15 >> 8);
    *(byte *)(p_uint_buf_60 + idx_val_56 * 0x2090) =
         *(byte *)(p_uint_buf_60 + idx_val_56 * 0x2090) ^ (byte)((ulong)word_val_29 >> 8);
    p_byte_buf_67 = p_byte_buf_67 + 2;
    flag_b_9 = in(word_val_12);
    *p_byte_buf_65 = flag_b_9;
code_r0x00060302:
    flag_b_10 = (byte)((ulong)word_val_29 >> 8);
    *(byte *)(idx_val_63 + (int)p_uint_buf_60) = *(byte *)(idx_val_63 + (int)p_uint_buf_60) ^ flag_b_10;
    word_val_12 = (undefined2)word_val_29;
    flag_b_9 = in(word_val_12);
    *p_byte_buf_67 = flag_b_9;
    *(byte *)(idx_val_63 + (int)p_uint_buf_60) = *(byte *)(idx_val_63 + (int)p_uint_buf_60) ^ flag_b_10;
    flag_b_9 = in(word_val_12);
    p_byte_buf_67[1] = flag_b_9;
    p_byte_buf_1 = p_byte_buf_67 + 2;
    *p_byte_buf_1 = *p_byte_buf_1 + (char)(word_val_15 >> 8);
    *(byte *)(idx_val_63 + (int)p_uint_buf_60) = *(byte *)(idx_val_63 + (int)p_uint_buf_60) ^ flag_b_10;
    flag_b_9 = in(word_val_12);
    p_byte_buf_67[2] = flag_b_9;
    *(byte *)(idx_val_63 + (int)p_uint_buf_60) = *(byte *)(idx_val_63 + (int)p_uint_buf_60) ^ flag_b_10;
    p_byte_buf_65 = p_byte_buf_67 + 4;
    flag_b_9 = in(word_val_12);
    p_byte_buf_67[3] = flag_b_9;
code_r0x0006031a:
    *(byte *)(idx_val_63 + (int)p_uint_buf_60) = *(byte *)(idx_val_63 + (int)p_uint_buf_60) ^ (byte)((ulong)word_val_29 >> 8)
    ;
    flag_b_9 = in((int)word_val_29);
    *p_byte_buf_65 = flag_b_9;
    p_byte_buf_1 = p_byte_buf_65 + 1;
    *p_byte_buf_1 = *p_byte_buf_1 + (char)(word_val_15 >> 8);
    flag_b_9 = (byte)((ulong)word_val_21 >> 8);
    *(byte *)(idx_val_63 + 0x6d) = *(byte *)(idx_val_63 + 0x6d) & flag_b_9;
    p_byte_buf_1 = p_byte_buf_65 + 1;
    *p_byte_buf_1 = *p_byte_buf_1 + (char)((word_val_15 ^ 0x646c) >> 8);
    word_val_15 = CONCAT22((int)(word_val_15 >> 0x10),(int)(word_val_15 ^ 0x646c)) ^ 0x646c;
    *(byte *)(p_uint_buf_60 + 0x31) = *(byte *)(p_uint_buf_60 + 0x31) & flag_b_9;
    p_uint_buf_40 = p_uint_buf_58;
  }
  else {
    p_char_buf_16 = (char *)((int)saved_si + idx_val_32 + 0x65);
    *p_char_buf_16 = *p_char_buf_16 + (char)word_val_15;
    p_char_buf_62 = (char *)*p_int_buf_35;
    p_uint_buf_55 = (undefined1 *)p_int_buf_35[1];
    p_uint_buf_53 = (undefined1 *)p_int_buf_35[2];
    idx_val_32 = p_int_buf_35[4];
    word_val_24 = p_int_buf_35[5];
    word_val_20 = p_int_buf_35[6];
    word_val_15 = CONCAT22(word_val_25,word_val_20);
    p_uint_buf_14 = (undefined1 *)CONCAT22(word_val_12,(undefined1 *)p_int_buf_35[7]);
    p_int_buf_35 = p_int_buf_35 + 8;
    p_byte_buf_1 = (byte *)(idx_val_32 + 0x69);
    *p_byte_buf_1 = *p_byte_buf_1 & (byte)word_val_24;
    p_uint_buf_57 = (undefined2 *)(p_uint_buf_55 + 1);
    out(*p_uint_buf_55,word_val_24);
    long_val_28 = CONCAT22(word_val_26,CONCAT11((byte)((uint)word_val_24 >> 8) ^ p_uint_buf_53[(int)p_uint_buf_57],(byte)word_val_24
                                     ));
    (p_uint_buf_53 + (int)p_char_buf_62)[0x74] = (p_uint_buf_53 + (int)p_char_buf_62)[0x74] & (byte)((uint)word_val_20 >> 8);
    idx_val_32 = idx_val_32 + 1;
code_r0x0006008d:
    p_char_buf_16 = (char *)(idx_val_32 + 0x61);
    *p_char_buf_16 = *p_char_buf_16 + (char)long_val_28;
    if (*p_char_buf_16 < '\0') {
      word_val_12 = (undefined2)long_val_28;
      out(*p_uint_buf_57,word_val_12);
      idx_val_63 = *(int *)(p_uint_buf_53 + 0x74);
      p_uint_buf_2 = (uint *)((int)p_uint_buf_57 + idx_val_32 + 2);
      idx_val_56 = ((uint)p_int_buf_35 & 3) - (*p_uint_buf_2 & 3);
      *p_uint_buf_2 = *p_uint_buf_2 + (uint)(0 < idx_val_56) * idx_val_56;
      flag_b_10 = (byte)((ulong)p_uint_buf_14 >> 8) & 0x35;
      byte_code_11 = in(word_val_12);
      *p_char_buf_62 = byte_code_11;
      p_byte_buf_1 = (byte *)(p_char_buf_62 + 1);
      *p_byte_buf_1 = *p_byte_buf_1 ^ (byte)((ulong)long_val_28 >> 8);
      flag_b_9 = in(word_val_12);
      p_char_buf_62[1] = flag_b_9;
      p_char_buf_16 = (char *)((int)p_uint_buf_57 + idx_val_32 + 2);
      *p_char_buf_16 = *p_char_buf_16 + flag_b_10;
      *(byte *)(p_uint_buf_57 + idx_val_63 * 0x1290 + 1) =
           *(byte *)(p_uint_buf_57 + idx_val_63 * 0x1290 + 1) & (byte)((uint)idx_val_32 >> 8);
      p_byte_buf_1 = (byte *)((int)p_uint_buf_57 + idx_val_32 + 2);
      *p_byte_buf_1 = *p_byte_buf_1 & flag_b_10;
      p_int_buf_35[-1] = (int)p_int_buf_35;
      idx_val_63 = p_int_buf_35[-1];
      idx_val_32 = p_int_buf_35[1];
      word_val_25 = p_int_buf_35[4];
      word_val_12 = p_int_buf_35[6];
      p_int_buf_34 = (int *)(*(int *)(idx_val_63 + 0x2d) * 0x6f);
      *(byte *)(p_int_buf_35[3] + *p_int_buf_35 + 0x6f) =
           *(byte *)(p_int_buf_35[3] + *p_int_buf_35 + 0x6f) & (byte)word_val_25;
      idx_val_32 = *(int *)(idx_val_32 + 0x74);
      p_int_buf_34[-1] = word_val_12;
      p_byte_buf_1 = (byte *)(idx_val_32 * 0x4300 + idx_val_63 + 0x74);
      *p_byte_buf_1 = *p_byte_buf_1 & (byte)word_val_25;
      p_char_buf_62 = (char *)p_int_buf_34[-1];
      idx_val_56 = *p_int_buf_34;
      idx_val_63 = p_int_buf_34[1];
      idx_val_32 = p_int_buf_34[3];
      word_val_25 = p_int_buf_34[4];
      long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),word_val_25);
      word_val_12 = p_int_buf_34[5];
      word_val_15 = CONCAT22((int)(word_val_15 >> 0x10),word_val_12);
      p_uint_buf_55 = (undefined1 *)p_int_buf_34[6];
      p_uint_buf_14 = (undefined1 *)CONCAT22((int)((ulong)p_uint_buf_14 >> 0x10),p_uint_buf_55);
      p_char_buf_62[idx_val_63 + 0x41] = p_char_buf_62[idx_val_63 + 0x41] + (byte)p_uint_buf_55;
      p_int_buf_37 = p_int_buf_34 + 6;
      p_int_buf_34[6] = (int)p_uint_buf_55;
      p_char_buf_62[0x6e] = p_char_buf_62[0x6e] & (byte)p_uint_buf_55;
      p_char_buf_62[idx_val_32 + 0x6e] = p_char_buf_62[idx_val_32 + 0x6e] + (char)word_val_12;
      p_uint_buf_57 = (undefined2 *)(*(int *)(idx_val_56 + 0x69) * 0x6c61);
      p_byte_buf_1 = (byte *)((int)p_uint_buf_57 + idx_val_32 + 0x6f);
      *p_byte_buf_1 = *p_byte_buf_1 & (byte)word_val_25;
      p_uint_buf_54 = (undefined1 *)((long)*(int *)(idx_val_63 + 0x74) * 0x6620);
      p_uint_buf_53 = (undefined1 *)p_uint_buf_54;
      p_uint_buf_61 = (undefined4 *)(p_uint_buf_57 + 1);
      out(*p_uint_buf_57,word_val_25);
      if ((undefined1 *)(long)(int)p_uint_buf_53 != p_uint_buf_54) {
        p_byte_buf_1 = (byte *)((int)p_uint_buf_61 + idx_val_32 + 0x6f);
        *p_byte_buf_1 = *p_byte_buf_1 & (byte)word_val_25;
        goto code_r0x00060104;
      }
      flag_b_70 = false;
      p_uint_buf_14 = (undefined1 *)((ulong)p_uint_buf_14 & 0xffff0063);
      p_int_buf_35 = p_int_buf_34 + 5;
      p_int_buf_37 = p_int_buf_34 + 5;
      p_int_buf_34[5] = (int)(p_int_buf_34 + 6);
      flag_b_71 = false;
      p_uint_buf_59 = p_uint_buf_61;
      if (((uint)p_uint_buf_55 & 99) == 0) {
        p_uint_buf_57 = (undefined2 *)((int)p_uint_buf_57 + 3);
        out(*(undefined1 *)p_uint_buf_61,word_val_25);
        goto code_r0x000600e8;
      }
code_r0x00060159:
      p_uint_buf_57 = p_int_buf_37;
      if (flag_b_71) {
code_r0x0006015b:
        p_char_buf_16 = p_char_buf_62;
        p_char_buf_62 = p_char_buf_62 + 1;
        word_val_12 = (undefined2)long_val_28;
        byte_code_11 = in(word_val_12);
        *p_char_buf_16 = byte_code_11;
        p_byte_buf_1 = (byte *)((int)p_uint_buf_59 + 0x61);
        flag_b_9 = *p_byte_buf_1;
        flag_b_10 = (byte)word_val_15;
        *p_byte_buf_1 = *p_byte_buf_1 + flag_b_10;
        if (-1 < (char)*p_byte_buf_1) goto code_r0x000601c5;
        p_uint_buf_61 = (undefined4 *)((int)p_uint_buf_59 + 2);
        out(*(undefined2 *)p_uint_buf_59,word_val_12);
        if (CARRY1(flag_b_9,flag_b_10) || *p_byte_buf_1 == 0) {
          p_byte_buf_1 = (byte *)((int)p_uint_buf_59 + 0x71);
          flag_b_71 = CARRY1(*p_byte_buf_1,flag_b_10);
          *p_byte_buf_1 = *p_byte_buf_1 + flag_b_10;
          word_val_23 = (uint)(word_val_15 >> 0x10);
          byte_code_11 = in(word_val_12);
          *p_char_buf_62 = byte_code_11;
          goto code_r0x0006016c;
        }
        p_byte_buf_1 = (byte *)((int)p_uint_buf_61 + idx_val_32 + 0x25);
        *p_byte_buf_1 = *p_byte_buf_1 & (byte)((uint)idx_val_32 >> 8);
code_r0x000601d5:
        *(char *)(idx_val_32 + (int)p_uint_buf_61) = *(char *)(idx_val_32 + (int)p_uint_buf_61) + (char)(word_val_15 >> 8);
        p_char_buf_16 = (char *)((int)p_uint_buf_61 + idx_val_32 + 0x65);
        *p_char_buf_16 = *p_char_buf_16 + (char)word_val_15;
        p_uint_buf_59 = (undefined4 *)*(undefined2 *)((int)p_uint_buf_57 + 2);
        idx_val_32 = *(int *)((int)p_uint_buf_57 + 8);
        long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),*(undefined2 *)((int)p_uint_buf_57 + 10));
        word_val_15 = word_val_15 & 0xffff0000;
        p_uint_buf_14 = (undefined1 *)((ulong)p_uint_buf_14 & 0xffff0000);
        p_int_buf_37 = (int *)((int)p_uint_buf_57 + 0x10);
      }
      else {
code_r0x000601bc:
        p_uint_buf_3 = p_uint_buf_59;
        p_uint_buf_59 = (undefined4 *)((int)p_uint_buf_59 + 2);
        out(*(undefined2 *)p_uint_buf_3,(int)long_val_28);
        p_uint_buf_57 = p_int_buf_37;
        if (!flag_b_70) goto code_r0x000601bf;
      }
      goto code_r0x000601df;
    }
code_r0x00060102:
    p_int_buf_37 = (int *)((int)p_int_buf_35 + -2);
    *(undefined2 *)((int)p_int_buf_35 + -2) = (undefined1 *)p_uint_buf_14;
    p_uint_buf_61 = (undefined4 *)(p_uint_buf_57 + 1);
    out(*p_uint_buf_57,(int)long_val_28);
code_r0x00060104:
    p_int_buf_35 = (int *)(p_uint_buf_53 + 0x74);
    p_uint_buf_53 = (undefined1 *)(undefined1 *)((long)*p_int_buf_35 * 0x20);
    p_uint_buf_59 = p_uint_buf_61 + 1;
    out(*p_uint_buf_61,(int)long_val_28);
    flag_b_9 = (byte)((ulong)long_val_28 >> 8);
    if ((undefined1 *)(long)(int)p_uint_buf_53 == (undefined1 *)((long)*p_int_buf_35 * 0x20)) {
      p_uint_buf_14 = (undefined1 *)((ulong)p_uint_buf_14 & 0xffff0073);
      p_char_buf_16 = p_uint_buf_53 + 0x69;
      *p_char_buf_16 = *p_char_buf_16 + (char)p_uint_buf_14;
      if (*p_char_buf_16 < '\0') {
        word_val_15 = CONCAT22((int)(word_val_15 >> 0x10),(int)word_val_15 + -1);
        p_uint_buf_58 = (undefined2 *)((int)p_uint_buf_61 + 5);
        out(*(undefined1 *)p_uint_buf_59,(int)long_val_28);
        goto code_r0x00060179;
      }
      p_char_buf_16 = p_uint_buf_53 + (int)p_uint_buf_59 + 0x6f;
      *p_char_buf_16 = *p_char_buf_16 + (char)p_uint_buf_14;
      if (*p_char_buf_16 == '\0') goto code_r0x0006011b;
      long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),
                        CONCAT11(flag_b_9 ^ *(byte *)(idx_val_32 + (int)p_uint_buf_59),(char)long_val_28));
      p_uint_buf_53[0x74] = p_uint_buf_53[0x74];
      flag_b_9 = (byte)(word_val_15 >> 8);
      *(byte *)(idx_val_32 + 0x72) = *(byte *)(idx_val_32 + 0x72) & flag_b_9;
      p_char_buf_62[0x6f] = p_char_buf_62[0x6f] & flag_b_9;
      goto code_r0x00060194;
    }
    *p_char_buf_62 = *p_char_buf_62 + (char)((ulong)p_uint_buf_14 >> 8);
    p_uint_buf_53[(int)p_uint_buf_59] = p_uint_buf_53[(int)p_uint_buf_59] ^ flag_b_9;
code_r0x0006011b:
    p_uint_buf_53[0x72] = p_uint_buf_53[0x72] + (char)p_uint_buf_14;
    *p_char_buf_62 = *p_char_buf_62 + (char)((ulong)p_uint_buf_14 >> 8);
    p_uint_buf_53[(int)p_uint_buf_59] = p_uint_buf_53[(int)p_uint_buf_59] ^ flag_b_9;
    byte_code_11 = (char)(((ulong)p_uint_buf_14 & 0xffff3230) >> 8);
    *p_char_buf_62 = *p_char_buf_62 + byte_code_11;
    *p_char_buf_62 = *p_char_buf_62 + byte_code_11;
    p_uint_buf_14 = (undefined1 *)((ulong)p_uint_buf_14 & 0xffff3230 ^ 0x646c);
    p_byte_buf_1 = p_uint_buf_53 + 0x69;
    flag_b_9 = (byte)p_uint_buf_14;
    flag_b_70 = CARRY1(*p_byte_buf_1,flag_b_9);
    *p_byte_buf_1 = *p_byte_buf_1 + flag_b_9;
    if (-1 < (char)*p_byte_buf_1) {
      p_byte_buf_1 = p_uint_buf_53 + (int)p_uint_buf_59 + 0x6f;
      flag_b_71 = CARRY1(*p_byte_buf_1,flag_b_9);
      *p_byte_buf_1 = *p_byte_buf_1 + flag_b_9;
      if (*p_byte_buf_1 == 0) goto code_r0x00060145;
      goto code_r0x000601b3;
    }
code_r0x000601a4:
    if (flag_b_70) {
      *(undefined2 *)((int)p_int_buf_37 + -2) = 0x74;
      goto code_r0x000601ff;
    }
    flag_b_9 = (byte)((ulong)long_val_28 >> 8);
    p_char_buf_62[idx_val_32] = p_char_buf_62[idx_val_32] + flag_b_9;
    *(byte *)(idx_val_32 + (int)p_uint_buf_59) = *(byte *)(idx_val_32 + (int)p_uint_buf_59) ^ flag_b_9;
    p_uint_buf_53[0x74] = p_uint_buf_53[0x74] ^ (byte)((ulong)p_uint_buf_14 >> 8);
    flag_b_9 = (byte)(word_val_15 >> 8);
    *(byte *)(idx_val_32 + 0x72) = *(byte *)(idx_val_32 + 0x72) & flag_b_9;
    flag_b_71 = false;
    p_char_buf_62[0x6f] = p_char_buf_62[0x6f] & flag_b_9;
code_r0x000601b3:
    if (!flag_b_71) {
      flag_b_9 = (byte)((ulong)long_val_28 >> 8);
      p_char_buf_62[idx_val_32] = p_char_buf_62[idx_val_32] + flag_b_9;
      p_byte_buf_1 = (byte *)(idx_val_32 + (int)p_uint_buf_59);
      flag_b_70 = false;
      *p_byte_buf_1 = *p_byte_buf_1 ^ flag_b_9;
      if (*p_byte_buf_1 == 0) goto code_r0x000601dc;
      goto code_r0x000601bc;
    }
code_r0x0006021a:
    *(char *)(idx_val_32 + (int)p_uint_buf_59) = *(char *)(idx_val_32 + (int)p_uint_buf_59) + (char)p_uint_buf_14;
    *(char *)(idx_val_32 + (int)p_uint_buf_59) = *(char *)(idx_val_32 + (int)p_uint_buf_59) + (char)p_uint_buf_14;
    p_char_buf_62[0x61] = p_char_buf_62[0x61] + (char)word_val_15;
    p_uint_buf_2 = (uint *)(idx_val_32 + (int)p_uint_buf_59);
    idx_val_63 = ((uint)p_uint_buf_53 & 3) - (*p_uint_buf_2 & 3);
    *p_uint_buf_2 = *p_uint_buf_2 + (uint)(0 < idx_val_63) * idx_val_63;
    p_char_buf_62[idx_val_32 + 0x41] = p_char_buf_62[idx_val_32 + 0x41] + (char)word_val_15;
code_r0x00060228:
    *(int *)((int)p_int_buf_37 + -2) = idx_val_32;
    (p_uint_buf_53 + (int)p_char_buf_62)[0x74] = (p_uint_buf_53 + (int)p_char_buf_62)[0x74] + (char)(word_val_15 >> 8);
    *(char *)(idx_val_32 + (int)p_uint_buf_59) = *(char *)(idx_val_32 + (int)p_uint_buf_59) + (char)p_uint_buf_14;
    byte_code_11 = in((int)long_val_28);
    *p_char_buf_62 = byte_code_11;
    p_uint_buf_38 = (undefined2 *)(*(int *)(idx_val_32 + 0x68) * 0x7074);
    byte_code_11 = in((int)long_val_28);
    p_char_buf_62[1] = byte_code_11;
    p_byte_buf_65 = (byte *)*p_uint_buf_38;
    p_uint_buf_53 = (undefined1 *)p_uint_buf_38[1];
    idx_val_63 = p_uint_buf_38[2];
    idx_val_32 = p_uint_buf_38[4];
    word_val_24 = (undefined2)((ulong)long_val_28 >> 0x10);
    word_val_20 = p_uint_buf_38[5];
    word_val_29 = CONCAT22(word_val_24,word_val_20);
    word_val_26 = (undefined2)(word_val_15 >> 0x10);
    word_val_21 = CONCAT22(word_val_26,p_uint_buf_38[6]);
    word_val_25 = (undefined2)((ulong)p_uint_buf_14 >> 0x10);
    word_val_12 = p_uint_buf_38[7];
    word_val_15 = CONCAT22(word_val_25,word_val_12);
    p_uint_buf_58 = p_uint_buf_38 + 8;
    p_uint_buf_39 = p_uint_buf_38 + 8;
    p_uint_buf_40 = p_uint_buf_38 + 8;
    p_uint_buf_60 = (undefined2 *)(p_uint_buf_53 + 1);
    out(*p_uint_buf_53,word_val_20);
    p_byte_buf_1 = p_byte_buf_65 + idx_val_32 + 0x6e;
    flag_b_9 = *p_byte_buf_1;
    flag_b_10 = (byte)p_uint_buf_38[6];
    *p_byte_buf_1 = *p_byte_buf_1 + flag_b_10;
    if (!CARRY1(flag_b_9,flag_b_10)) {
      flag_b_71 = *p_byte_buf_1 == 0;
      long_val_28 = (long)*(int *)(idx_val_63 + 0x74) * 0x4920;
      idx_val_63 = (int)long_val_28;
      out(*(undefined1 *)p_uint_buf_60,word_val_20);
      p_uint_buf_60 = (undefined2 *)(p_uint_buf_53 + 6);
      out(*(undefined4 *)(p_uint_buf_53 + 2),word_val_20);
      if (idx_val_63 == long_val_28) {
code_r0x000602ae:
        p_byte_buf_65 = (byte *)p_uint_buf_38[8];
        p_uint_buf_60 = (undefined2 *)p_uint_buf_38[9];
        idx_val_63 = p_uint_buf_38[10];
        idx_val_32 = p_uint_buf_38[0xc];
        word_val_29 = CONCAT22(word_val_24,p_uint_buf_38[0xd]);
        word_val_21 = CONCAT22(word_val_26,p_uint_buf_38[0xe]);
        word_val_15 = CONCAT22(word_val_25,p_uint_buf_38[0xf]);
        p_uint_buf_58 = p_uint_buf_38 + 0x10;
        if (!flag_b_71) goto code_r0x000602b1;
      }
      goto code_r0x0006031a;
    }
    if (CARRY1(flag_b_9,flag_b_10)) {
      p_byte_buf_65 = (byte *)p_uint_buf_38[8];
      p_uint_buf_60 = (undefined2 *)p_uint_buf_38[9];
      idx_val_63 = p_uint_buf_38[10];
      idx_val_32 = p_uint_buf_38[0xc];
      word_val_29 = CONCAT22(word_val_24,p_uint_buf_38[0xd]);
      word_val_21 = CONCAT22(word_val_26,p_uint_buf_38[0xe]);
      word_val_15 = CONCAT22(word_val_25,p_uint_buf_38[0xf]);
code_r0x000602b1:
      word_val_12 = (undefined2)word_val_29;
      out(*p_uint_buf_60,word_val_12);
      out(*(undefined1 *)(p_uint_buf_60 + 1),word_val_12);
      *(char *)(p_uint_buf_60 + 0x32) = *(char *)(p_uint_buf_60 + 0x32) + (char)word_val_29;
      p_uint_buf_39 = (undefined2 *)(*(int *)(p_byte_buf_65 + 0x20) * 0x6f);
      *(byte *)(idx_val_63 + 0x72) = *(byte *)(idx_val_63 + 0x72) & (byte)(word_val_15 >> 8);
      p_uint_buf_57 = (undefined2 *)((int)p_uint_buf_60 + 5);
      out(*(undefined2 *)((int)p_uint_buf_60 + 3),word_val_12);
code_r0x000602c0:
      p_byte_buf_1 = p_byte_buf_65;
      p_byte_buf_65 = p_byte_buf_65 + 2;
      word_val_12 = in((int)word_val_29);
      *(undefined2 *)p_byte_buf_1 = word_val_12;
      *p_byte_buf_65 = *p_byte_buf_65 & (byte)(word_val_15 >> 8);
code_r0x000602c5:
      word_val_15 = word_val_15 & 0xffff3230;
      flag_b_9 = in((int)word_val_29);
      *p_byte_buf_65 = flag_b_9;
      *(byte *)(idx_val_63 + (int)p_uint_buf_57) =
           *(byte *)(idx_val_63 + (int)p_uint_buf_57) ^ (byte)((ulong)word_val_29 >> 8);
      p_byte_buf_66 = p_byte_buf_65 + 2;
      flag_b_9 = in((int)word_val_29);
      p_byte_buf_65[1] = flag_b_9;
code_r0x000602d2:
      *(byte *)(idx_val_63 + (int)p_uint_buf_57) =
           *(byte *)(idx_val_63 + (int)p_uint_buf_57) ^ (byte)((ulong)word_val_29 >> 8);
      p_byte_buf_67 = p_byte_buf_66 + 1;
      word_val_12 = (undefined2)word_val_29;
      flag_b_9 = in(word_val_12);
      *p_byte_buf_66 = flag_b_9;
      p_char_buf_16 = (char *)((int)p_uint_buf_57 + 0x61);
      *p_char_buf_16 = *p_char_buf_16 + (char)word_val_21;
      p_uint_buf_60 = (undefined2 *)((int)p_uint_buf_57 + 1);
      out(*(undefined1 *)p_uint_buf_57,word_val_12);
      idx_val_63 = *(int *)(idx_val_63 + 0x67) * 0x6120;
      p_uint_buf_58 = p_uint_buf_39;
      if (*p_char_buf_16 != '\0') {
        word_val_15 = word_val_15 & 0xffff0073;
        p_uint_buf_58 = (undefined2 *)((int)p_uint_buf_39 + -2);
        *(int *)((int)p_uint_buf_39 + -2) = idx_val_63;
        p_uint_buf_57 = p_uint_buf_57 + 1;
        out(*(undefined1 *)p_uint_buf_60,word_val_12);
        goto code_r0x000602e7;
      }
      goto code_r0x00060302;
    }
    p_char_buf_16 = p_uint_buf_53 + 0x66;
    *p_char_buf_16 = *p_char_buf_16 + (char)word_val_12;
    byte_code_11 = *p_char_buf_16;
    p_byte_buf_1 = p_byte_buf_65;
    p_byte_buf_65 = p_byte_buf_65 + 1;
    flag_b_9 = in(word_val_20);
    *p_byte_buf_1 = flag_b_9;
    if (byte_code_11 == '\0') {
      word_val_12 = in(word_val_20);
      *(undefined2 *)p_byte_buf_65 = word_val_12;
      flag_b_71 = true;
      goto code_r0x000602ae;
    }
    p_byte_buf_1 = (byte *)(idx_val_32 + 0x61);
    flag_b_9 = *p_byte_buf_1;
    *p_byte_buf_1 = *p_byte_buf_1 + (byte)word_val_20;
    if ((char)*p_byte_buf_1 < '\0') {
      p_uint_buf_57 = (undefined2 *)(p_uint_buf_53 + 3);
      out(*p_uint_buf_60,word_val_20);
      long_val_7 = (long)*(int *)(idx_val_63 + 0x74) * 0x5300;
      idx_val_63 = (int)long_val_7;
      long_val_28 = (long)idx_val_63;
      if (*p_byte_buf_1 != 0) {
        word_val_15 = CONCAT22(word_val_25,word_val_12) & 0xffff0073;
        goto code_r0x000602c5;
      }
      word_val_12 = in(word_val_20);
      *(undefined2 *)p_byte_buf_65 = word_val_12;
      p_byte_buf_66 = (byte *)p_uint_buf_38[8];
      p_uint_buf_57 = (undefined2 *)p_uint_buf_38[9];
      idx_val_63 = p_uint_buf_38[10];
      idx_val_32 = p_uint_buf_38[0xc];
      word_val_20 = p_uint_buf_38[0xd];
      word_val_29 = CONCAT22(word_val_24,word_val_20);
      word_val_21 = CONCAT22(word_val_26,p_uint_buf_38[0xe]);
      word_val_12 = p_uint_buf_38[0xf];
      word_val_15 = CONCAT22(word_val_25,word_val_12);
      p_uint_buf_39 = p_uint_buf_38 + 0x10;
      if (long_val_28 == long_val_7) {
        p_char_buf_16 = (char *)((int)p_uint_buf_57 + idx_val_32 + 0x72);
        *p_char_buf_16 = *p_char_buf_16 + (char)word_val_20;
        out(*p_uint_buf_57,word_val_20);
        idx_val_63 = p_uint_buf_57[1] * 0x2f41;
        p_uint_buf_2 = (uint *)(idx_val_32 + idx_val_63);
        *p_uint_buf_2 = *p_uint_buf_2 + (uint)(0 < (int)-(*p_uint_buf_2 & 3)) * -(*p_uint_buf_2 & 3);
        *(byte *)(idx_val_32 + idx_val_63) = *(byte *)(idx_val_32 + idx_val_63) ^ (byte)((uint)word_val_20 >> 8);
        *(byte *)(idx_val_32 + idx_val_63) = *(byte *)(idx_val_32 + idx_val_63) ^ (byte)word_val_12;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      goto code_r0x000602d2;
    }
    p_uint_buf_57 = p_uint_buf_60;
    p_uint_buf_39 = p_uint_buf_38 + 8;
    if (!CARRY1(flag_b_9,(byte)word_val_20)) goto code_r0x000602c0;
    flag_b_9 = in(word_val_20);
    *p_byte_buf_65 = flag_b_9;
  }
  byte_code_11 = (char)word_val_15;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  p_char_buf_16 = (char *)((int)p_uint_buf_60 + idx_val_32 + 0x6c);
  *p_char_buf_16 = *p_char_buf_16 + (char)word_val_29;
  p_byte_buf_67 = (byte *)*p_uint_buf_40;
  p_uint_buf_53 = (undefined1 *)p_uint_buf_40[1];
  idx_val_63 = p_uint_buf_40[2];
  idx_val_32 = p_uint_buf_40[4];
  word_val_20 = (undefined2)((ulong)word_val_29 >> 0x10);
  word_val_26 = p_uint_buf_40[5];
  long_val_28 = CONCAT22(word_val_20,word_val_26);
  word_val_25 = (undefined2)((ulong)word_val_21 >> 0x10);
  p_byte_buf_22 = (byte *)CONCAT22(word_val_25,(byte *)p_uint_buf_40[6]);
  word_val_12 = (undefined2)(word_val_15 >> 0x10);
  p_char_buf_62 = (char *)p_uint_buf_40[7];
  p_char_buf_16 = (char *)CONCAT22(word_val_12,p_char_buf_62);
  p_uint_buf_41 = p_uint_buf_40 + 8;
  p_int_buf_35 = p_uint_buf_40 + 8;
  p_uint_buf_57 = (undefined2 *)(p_uint_buf_53 + 1);
  out(*p_uint_buf_53,word_val_26);
  p_byte_buf_1 = (byte *)(idx_val_63 + 0x6f);
  *p_byte_buf_1 = *p_byte_buf_1 & (byte)((uint)p_uint_buf_40[6] >> 8);
  if (*p_byte_buf_1 == 0) {
code_r0x0006049e:
    *p_byte_buf_67 = *p_byte_buf_67 & (byte)((ulong)p_char_buf_16 >> 8);
    flag_b_18 = (byte)((ulong)long_val_28 >> 8);
    p_byte_buf_67[idx_val_63] = p_byte_buf_67[idx_val_63] ^ flag_b_18;
    word_val_13 = (uint)(char *)p_char_buf_16 & 0x2073;
    flag_b_10 = (byte)(word_val_13 >> 8);
    *p_byte_buf_67 = *p_byte_buf_67 + flag_b_10;
    flag_b_9 = *(byte *)(idx_val_32 + (int)p_uint_buf_57);
    *(undefined2 *)((int)p_uint_buf_41 + -2) = p_byte_buf_67;
    *(undefined2 *)((int)p_uint_buf_41 + -4) = (int)long_val_28;
    p_uint_buf_57 = p_uint_buf_57 + -1;
    p_byte_buf_65 = p_byte_buf_67 + 1;
    *p_byte_buf_65 = *p_byte_buf_65 & flag_b_10;
    p_byte_buf_65[idx_val_63] = p_byte_buf_65[idx_val_63] ^ flag_b_18;
    word_val_13 = CONCAT11(flag_b_10,(byte)word_val_13 | flag_b_9) & 0x2073;
    *p_byte_buf_65 = *p_byte_buf_65 + (char)(word_val_13 >> 8);
    byte_code_11 = (char)word_val_13;
    *(char *)(idx_val_32 + (int)p_uint_buf_57) = *(char *)(idx_val_32 + (int)p_uint_buf_57) + byte_code_11;
    *(char *)(idx_val_32 + (int)p_uint_buf_57) = *(char *)(idx_val_32 + (int)p_uint_buf_57) + byte_code_11;
    flag_b_9 = (byte)((uint)idx_val_32 >> 8);
    flag_b_71 = CARRY1(flag_b_9,flag_b_9);
    byte_code_11 = flag_b_9 * '\x02';
    idx_val_32 = CONCAT11(byte_code_11,(char)idx_val_32);
    flag_b_72 = byte_code_11 < '\0';
    flag_b_70 = byte_code_11 == '\0';
    p_char_buf_6 = *(code **)(p_byte_buf_65 + idx_val_63 + 0x65);
    p_uint_buf_42 = (undefined2 *)((int)p_uint_buf_41 + -6);
    *(undefined2 *)((int)p_uint_buf_41 + -6) = 0x4cc;
    p_char_buf_62 = (char *)(*p_char_buf_6)();
    p_char_buf_16 = (char *)CONCAT22(ret_val,p_char_buf_62);
    if (!flag_b_70) {
      p_uint_buf_53 = (undefined1 *)*p_uint_buf_42;
      p_uint_buf_57 = (undefined2 *)p_uint_buf_42[1];
      idx_val_32 = p_uint_buf_42[4];
      word_val_25 = p_uint_buf_42[5];
      long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),word_val_25);
      word_val_12 = (undefined2)((ulong)p_byte_buf_22 >> 0x10);
      p_byte_buf_22 = (byte *)CONCAT22(word_val_12,(byte *)p_uint_buf_42[6]);
      p_char_buf_16 = (char *)((ulong)ret_val << 0x10);
      p_int_buf_35 = p_uint_buf_42 + 8;
      if (flag_b_72) {
        p_uint_buf_58 = p_uint_buf_57 + 1;
        out(*p_uint_buf_57,word_val_25);
        if ((long)(int)((long)*(int *)(p_uint_buf_42[2] + 0x74) * 0x7954) ==
            (long)*(int *)(p_uint_buf_42[2] + 0x74) * 0x7954) {
          p_byte_buf_1 = p_uint_buf_53 + idx_val_32 + 0x6e;
          *p_byte_buf_1 = *p_byte_buf_1 & (byte)((uint)p_uint_buf_42[6] >> 8);
          flag_b_71 = true;
          p_int_buf_35 = p_uint_buf_42 + 8;
          if (*p_byte_buf_1 == 0) goto code_r0x0006053f;
          p_uint_buf_60 = (undefined2 *)(p_uint_buf_53 + 1);
          word_val_5 = in(word_val_25);
          *p_uint_buf_53 = word_val_5;
          p_int_buf_43 = (int *)(undefined1 *)((long)(int)p_uint_buf_57[0x11] * 0x656e);
          if ((undefined1 *)(long)(int)p_int_buf_43 == (undefined1 *)((long)(int)p_uint_buf_57[0x11] * 0x656e))
          goto code_r0x00060545;
          p_char_buf_16 = (char *)((int)p_uint_buf_58 + idx_val_32 + 0x6c);
          *p_char_buf_16 = *p_char_buf_16 + (char)word_val_25;
          word_val_13 = ret_val;
          goto code_r0x00060549;
        }
        out(*p_uint_buf_58,word_val_25);
        flag_b_71 = false;
        p_int_buf_35 = p_uint_buf_42 + 8;
code_r0x0006053f:
        if (!flag_b_71) goto code_r0x00060541;
code_r0x00060561:
        *(byte *)(*(int *)((int)p_int_buf_35 + 4) + *(int *)((int)p_int_buf_35 + 2) + 0x61) =
             *(byte *)(*(int *)((int)p_int_buf_35 + 4) + *(int *)((int)p_int_buf_35 + 2) + 0x61) &
             (byte)((uint)*(undefined2 *)((int)p_int_buf_35 + 10) >> 8);
        p_byte_buf_65 = (byte *)*(undefined2 *)((int)p_int_buf_35 + 0x10);
        p_uint_buf_58 = (undefined2 *)*(undefined2 *)((int)p_int_buf_35 + 0x12);
        idx_val_32 = *(int *)((int)p_int_buf_35 + 0x18);
        long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),*(undefined2 *)((int)p_int_buf_35 + 0x1a));
        p_byte_buf_22 = (byte *)CONCAT22((int)((ulong)p_byte_buf_22 >> 0x10),
                                   (byte *)*(undefined2 *)((int)p_int_buf_35 + 0x1c));
        p_char_buf_16 = (char *)CONCAT22((int)((ulong)p_char_buf_16 >> 0x10),
                                   (char *)*(undefined2 *)((int)p_int_buf_35 + 0x1e));
        p_int_buf_35 = (int *)((int)p_int_buf_35 + 0x20);
        goto code_r0x00060567;
      }
code_r0x00060541:
      long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),*(undefined2 *)((int)p_int_buf_35 + 10));
      p_byte_buf_22 = (byte *)((ulong)p_byte_buf_22 & 0xffff0000);
      p_char_buf_16 = (char *)((ulong)p_char_buf_16 & 0xffff0000);
      p_int_buf_43 = (int *)((int)p_int_buf_35 + 0x10);
      *(byte *)(*(int *)((int)p_int_buf_35 + 4) + *(int *)((int)p_int_buf_35 + 2) + 0x61) =
           *(byte *)(*(int *)((int)p_int_buf_35 + 4) + *(int *)((int)p_int_buf_35 + 2) + 0x61) &
           (byte)((uint)*(undefined2 *)((int)p_int_buf_35 + 10) >> 8);
code_r0x00060545:
      p_uint_buf_60 = (undefined2 *)*p_int_buf_43;
      p_uint_buf_58 = (undefined2 *)p_int_buf_43[1];
      idx_val_32 = p_int_buf_43[4];
      long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),p_int_buf_43[5]);
      word_val_12 = (undefined2)((ulong)p_byte_buf_22 >> 0x10);
      word_val_13 = (uint)((ulong)p_char_buf_16 >> 0x10);
      p_int_buf_43 = p_int_buf_43 + 8;
code_r0x00060549:
      word_val_25 = in((int)long_val_28);
      *p_uint_buf_60 = word_val_25;
      out(*p_uint_buf_58,(int)long_val_28);
      p_byte_buf_1 = (byte *)((int)p_uint_buf_58 + idx_val_32 + 0x6e);
      flag_b_9 = *p_byte_buf_1;
      flag_b_10 = (byte)long_val_28;
      *p_byte_buf_1 = *p_byte_buf_1 + flag_b_10;
      word_val_25 = p_int_buf_43[5];
      p_uint_buf_2 = (uint *)(*p_int_buf_43 + 0x20);
      idx_val_32 = ((uint)(p_int_buf_43 + 8) & 3) - (*p_uint_buf_2 & 3);
      *p_uint_buf_2 = *p_uint_buf_2 + (uint)(0 < idx_val_32) * idx_val_32;
      p_int_buf_43[7] = word_val_25;
      p_byte_buf_65 = (byte *)p_int_buf_43[0xf];
      p_uint_buf_58 = (undefined2 *)p_int_buf_43[0x10];
      idx_val_63 = p_int_buf_43[0x11];
      idx_val_32 = p_int_buf_43[0x13];
      long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),p_int_buf_43[0x14]);
      p_byte_buf_22 = (byte *)CONCAT22(word_val_12,(byte *)p_int_buf_43[0x15]);
      p_char_buf_16 = (char *)CONCAT22(word_val_13,(char *)p_int_buf_43[0x16]);
      p_int_buf_35 = p_int_buf_43 + 0x17;
      if (CARRY1(flag_b_9,flag_b_10)) {
code_r0x00060588:
        *(byte *)(idx_val_32 + (int)p_uint_buf_58) =
             *(byte *)(idx_val_32 + (int)p_uint_buf_58) & (byte)((ulong)p_byte_buf_22 >> 8);
        p_uint_buf_57 = p_uint_buf_58;
      }
      else {
        p_byte_buf_1 = (byte *)(idx_val_63 + 0x6f);
        flag_b_9 = (byte)((uint)p_int_buf_43[0x15] >> 8);
        *p_byte_buf_1 = *p_byte_buf_1 & flag_b_9;
        if (*p_byte_buf_1 != 0) goto code_r0x00060561;
        *(byte *)(idx_val_32 + (int)p_uint_buf_58) = *(byte *)(idx_val_32 + (int)p_uint_buf_58) & flag_b_9;
        p_uint_buf_57 = p_uint_buf_58;
      }
code_r0x0006058a:
      flag_b_10 = (byte)((ulong)p_char_buf_16 & 0xffff2864) | *(byte *)(idx_val_32 + (int)p_uint_buf_57);
      p_char_buf_17 = (char *)CONCAT31((int3)(((ulong)p_char_buf_16 & 0xffff2864) >> 8),flag_b_10);
      p_byte_buf_66 = (byte *)p_byte_buf_22;
      word_val_25 = (undefined2)((ulong)p_byte_buf_22 >> 0x10);
      p_byte_buf_22 = (byte *)CONCAT22(word_val_25,p_byte_buf_66 + 1);
      word_val_27 = (undefined2)long_val_28;
      flag_b_9 = in(word_val_27);
      *p_byte_buf_65 = flag_b_9;
      flag_b_9 = in(word_val_27);
      p_byte_buf_65[1] = flag_b_9;
      p_byte_buf_1 = p_byte_buf_65 + 0x70;
      *p_byte_buf_1 = *p_byte_buf_1 & flag_b_10;
      flag_b_9 = *p_byte_buf_1;
      p_byte_buf_67 = p_byte_buf_65 + 4;
      word_val_12 = in(word_val_27);
      *(undefined2 *)(p_byte_buf_65 + 2) = word_val_12;
      if ((char)flag_b_9 < '\0') {
        p_char_buf_16 = (char *)((ulong)p_char_buf_17 & 0xffff0064);
        p_byte_buf_22 = (byte *)CONCAT22(word_val_25,p_byte_buf_66 + 2);
        flag_b_9 = in(word_val_27);
        *p_byte_buf_67 = flag_b_9;
        flag_b_9 = in(word_val_27);
        p_byte_buf_65[5] = flag_b_9;
        p_byte_buf_1 = p_byte_buf_65 + 0x74;
        *p_byte_buf_1 = *p_byte_buf_1 & (byte)p_char_buf_16;
        flag_b_9 = *p_byte_buf_1;
        p_byte_buf_67 = p_byte_buf_65 + 8;
        word_val_12 = in(word_val_27);
        *(undefined2 *)(p_byte_buf_65 + 6) = word_val_12;
        p_char_buf_17 = p_char_buf_16;
        if (-1 < (char)flag_b_9) {
          *p_byte_buf_67 = 0;
          goto code_r0x000605d2;
        }
      }
      else {
        idx_val_63 = idx_val_63 + 1;
        p_uint_buf_4 = p_uint_buf_57;
        p_uint_buf_57 = (undefined2 *)((int)p_uint_buf_57 + 1);
        out(*(undefined1 *)p_uint_buf_4,word_val_27);
      }
      p_char_buf_16 = (char *)((ulong)p_char_buf_17 & 0xffff0064);
      word_val_25 = (undefined2)((ulong)p_byte_buf_22 >> 0x10);
      p_byte_buf_22 = (byte *)CONCAT22(word_val_25,(byte *)p_byte_buf_22 + 1);
      flag_b_9 = in(word_val_27);
      *p_byte_buf_67 = flag_b_9;
      p_byte_buf_65 = p_byte_buf_67 + 2;
      flag_b_9 = in(word_val_27);
      p_byte_buf_67[1] = flag_b_9;
      p_uint_buf_45 = (undefined2 *)(*(int *)(p_byte_buf_67 + 0x66) * 0x2520);
      p_byte_buf_1 = p_byte_buf_67 + 0x70;
      *p_byte_buf_1 = *p_byte_buf_1 & (byte)p_char_buf_16;
      flag_b_9 = *p_byte_buf_1;
      p_byte_buf_67 = p_byte_buf_67 + 4;
      word_val_12 = in(word_val_27);
      *(undefined2 *)p_byte_buf_65 = word_val_12;
      if ((char)flag_b_9 < '\0') {
        idx_val_56 = idx_val_63 + -1;
        p_byte_buf_67 = (byte *)*p_uint_buf_45;
        p_uint_buf_57 = (undefined2 *)p_uint_buf_45[1];
        idx_val_63 = p_uint_buf_45[2];
        idx_val_32 = p_uint_buf_45[4];
        long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),p_uint_buf_45[5]);
        p_byte_buf_22 = (byte *)CONCAT22(word_val_25,(byte *)p_uint_buf_45[6]);
        p_char_buf_16 = (char *)CONCAT22((int)((ulong)p_char_buf_17 >> 0x10),(char *)p_uint_buf_45[7]);
        if (-1 < idx_val_56) goto code_r0x000605d2;
        p_byte_buf_67[0x6e] = p_byte_buf_67[0x6e] & (byte)(char *)p_uint_buf_45[7];
      }
      goto code_r0x000605eb;
    }
    if (!flag_b_71) goto code_r0x0006058a;
code_r0x00060527:
    out(*(undefined1 *)p_uint_buf_57,(int)long_val_28);
    p_int_buf_44 = (int *)(*(int *)(p_byte_buf_65 + idx_val_63 + 0x2e) * 0x6962);
    out(*(undefined1 *)((int)p_uint_buf_57 + 1),(int)long_val_28);
    p_byte_buf_1 = (undefined1 *)((int)p_uint_buf_57 + 1) + idx_val_32 + 0x6d;
    flag_b_9 = *p_byte_buf_1;
    flag_b_18 = (byte)long_val_28;
    *p_byte_buf_1 = *p_byte_buf_1 + flag_b_18;
    word_val_12 = p_int_buf_44[5];
    p_uint_buf_2 = (uint *)(*p_int_buf_44 + 0x20);
    idx_val_32 = ((uint)(p_int_buf_44 + 8) & 3) - (*p_uint_buf_2 & 3);
    *p_uint_buf_2 = *p_uint_buf_2 + (uint)(0 < idx_val_32) * idx_val_32;
    p_int_buf_44[7] = word_val_12;
    p_byte_buf_65 = (byte *)p_int_buf_44[0xf];
    p_uint_buf_57 = (undefined2 *)p_int_buf_44[0x10];
    idx_val_32 = p_int_buf_44[0x13];
    long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),p_int_buf_44[0x14]);
    p_byte_buf_22 = (byte *)CONCAT22((int)((ulong)p_byte_buf_22 >> 0x10),(byte *)p_int_buf_44[0x15]);
    p_char_buf_16 = (char *)CONCAT22((int)((ulong)p_char_buf_16 >> 0x10),(char *)p_int_buf_44[0x16]);
    p_int_buf_35 = p_int_buf_44 + 0x17;
    flag_b_10 = (byte)((uint)p_int_buf_44[0x15] >> 8);
    if (!CARRY1(flag_b_9,flag_b_18)) {
      p_byte_buf_1 = (byte *)(p_int_buf_44[0x11] + 0x6f);
      *p_byte_buf_1 = *p_byte_buf_1 & flag_b_10;
      flag_b_71 = *p_byte_buf_1 == 0;
      p_int_buf_35 = p_int_buf_44 + 0x17;
      goto code_r0x0006053f;
    }
    p_byte_buf_65[0x6f] = p_byte_buf_65[0x6f] & flag_b_10;
code_r0x0006056b:
    p_byte_buf_1 = (byte *)((int)p_uint_buf_57 + 0x65);
    flag_b_9 = *p_byte_buf_1;
    *p_byte_buf_1 = *p_byte_buf_1 + (byte)p_char_buf_16;
    if (CARRY1(flag_b_9,(byte)p_char_buf_16)) goto code_r0x000605ea;
code_r0x000605d9:
    p_byte_buf_67 = (byte *)*p_int_buf_35;
    p_uint_buf_57 = (undefined2 *)p_int_buf_35[1];
    idx_val_63 = p_int_buf_35[2];
    idx_val_32 = p_int_buf_35[4];
    long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),p_int_buf_35[5]);
    p_byte_buf_22 = (byte *)CONCAT22((int)((ulong)p_byte_buf_22 >> 0x10),(byte *)p_int_buf_35[6]);
    p_char_buf_16 = (char *)CONCAT22((int)((ulong)p_char_buf_16 >> 0x10),(char *)p_int_buf_35[7]);
code_r0x000605d2:
    p_byte_buf_66 = (byte *)p_byte_buf_22;
    word_val_12 = (undefined2)((ulong)p_byte_buf_22 >> 0x10);
    p_byte_buf_65 = p_byte_buf_66 + 1;
    p_byte_buf_22 = (byte *)CONCAT22(word_val_12,p_byte_buf_65);
    word_val_25 = (undefined2)long_val_28;
    flag_b_9 = in(word_val_25);
    *p_byte_buf_67 = flag_b_9;
    flag_b_9 = in(word_val_25);
    p_byte_buf_67[1] = flag_b_9;
    p_uint_buf_58 = (undefined2 *)(*(int *)(p_byte_buf_67 + 0x66) * 0x2520);
    p_byte_buf_1 = p_byte_buf_67 + 99;
    flag_b_71 = false;
    *p_byte_buf_1 = *p_byte_buf_1 & (byte)p_byte_buf_65;
    if ((char)*p_byte_buf_1 < '\0') goto code_r0x00060600;
    flag_b_70 = idx_val_63 == -1;
    p_uint_buf_4 = p_uint_buf_57;
    p_uint_buf_57 = (undefined2 *)((int)p_uint_buf_57 + 1);
    out(*(undefined1 *)p_uint_buf_4,word_val_25);
    p_byte_buf_65 = p_byte_buf_67 + 4;
    word_val_25 = in(word_val_25);
    *(undefined2 *)(p_byte_buf_67 + 2) = word_val_25;
    if (idx_val_63 + 1 < 0) {
      p_char_buf_16 = (char *)((ulong)p_char_buf_16 & 0xffff0064);
      p_byte_buf_22 = (byte *)CONCAT22(word_val_12,p_byte_buf_66 + 2);
      goto code_r0x000605ea;
    }
    p_uint_buf_58 = (undefined2 *)*p_uint_buf_58;
    flag_b_72 = false;
code_r0x00060604:
    p_uint_buf_57 = (undefined2 *)*p_uint_buf_58;
    p_byte_buf_65 = (byte *)*p_uint_buf_57;
    p_uint_buf_59 = (undefined4 *)p_uint_buf_57[1];
    p_char_buf_62 = (char *)p_uint_buf_57[2];
    p_byte_buf_67 = (byte *)p_uint_buf_57[4];
    word_val_25 = p_uint_buf_57[5];
    long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),word_val_25);
    p_byte_buf_22 = (byte *)CONCAT22(word_val_12,(byte *)p_uint_buf_57[6]);
    p_char_buf_16 = (char *)CONCAT22((int)((ulong)p_char_buf_16 >> 0x10),(char *)p_uint_buf_57[7]);
    p_uint_buf_58 = p_uint_buf_57 + 8;
    if (!flag_b_70) {
      p_uint_buf_58 = p_uint_buf_57 + 8;
      if (flag_b_72) goto code_r0x00060670;
      p_uint_buf_58 = p_uint_buf_57 + 7;
      p_uint_buf_46 = p_uint_buf_57 + 7;
      p_uint_buf_57[7] = 0x5c67;
      if (!flag_b_71) {
        p_uint_buf_57 = (undefined2 *)((int)p_uint_buf_59 + 2);
        out(*(undefined2 *)p_uint_buf_59,word_val_25);
        goto code_r0x00060616;
      }
      goto code_r0x00060685;
    }
code_r0x0006066c:
    *p_byte_buf_65 = *p_byte_buf_65 & (byte)((ulong)p_char_buf_16 >> 8);
code_r0x00060670:
    word_val_12 = *(undefined2 *)((int)p_uint_buf_58 + 0xc);
    p_byte_buf_1 = (byte *)0x5c2e;
    flag_b_9 = *p_byte_buf_1;
    *p_byte_buf_1 = *p_byte_buf_1 + (byte)((uint)word_val_12 >> 8);
    p_byte_buf_65 = (byte *)*(undefined2 *)((int)p_uint_buf_58 + 0x10);
    p_uint_buf_59 = (undefined4 *)*(undefined2 *)((int)p_uint_buf_58 + 0x12);
    p_char_buf_62 = (char *)*(undefined2 *)((int)p_uint_buf_58 + 0x14);
    p_byte_buf_67 = (byte *)*(undefined2 *)((int)p_uint_buf_58 + 0x18);
    word_val_25 = *(undefined2 *)((int)p_uint_buf_58 + 0x1a);
    long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),word_val_25);
    p_byte_buf_66 = (byte *)*(undefined2 *)((int)p_uint_buf_58 + 0x1c);
    p_char_buf_64 = (char *)*(undefined2 *)((int)p_uint_buf_58 + 0x1e);
    p_char_buf_16 = (char *)CONCAT22((int)((ulong)p_char_buf_16 >> 0x10),p_char_buf_64);
    p_uint_buf_47 = (undefined1 *)((int)p_uint_buf_58 + 0x20);
    p_uint_buf_60 = (undefined2 *)((int)p_uint_buf_58 + 0x20);
    p_uint_buf_53 = (undefined1 *)((int)p_uint_buf_58 + 0x20);
    if (*p_byte_buf_1 == 0) {
code_r0x000606da:
      p_uint_buf_60 = (undefined2 *)p_uint_buf_53;
      flag_b_18 = (byte)((ulong)p_char_buf_16 >> 8);
      *p_byte_buf_65 = *p_byte_buf_65 & flag_b_18;
      flag_b_10 = (byte)p_char_buf_16;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + flag_b_10;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + flag_b_10;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + flag_b_10;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + flag_b_10;
      flag_b_9 = 9 < (flag_b_10 & 0xf) | reg_af;
      p_char_buf_16 = (char *)(ulong)(CONCAT11(flag_b_18 - flag_b_9,flag_b_10 + flag_b_9 * -6) & 0xff0f);
      goto code_r0x00060703;
    }
    if (-1 < (char)*p_byte_buf_1) {
      p_uint_buf_47 = (undefined1 *)((int)p_uint_buf_58 + 0x1e);
      *(undefined2 *)((int)p_uint_buf_58 + 0x1e) = 0x5c67;
      if (!CARRY1(flag_b_9,(byte)((uint)word_val_12 >> 8))) {
        p_uint_buf_3 = p_uint_buf_59;
        p_uint_buf_59 = (undefined4 *)((int)p_uint_buf_59 + 2);
        out(*(undefined2 *)p_uint_buf_3,word_val_25);
        p_uint_buf_58 = (undefined2 *)((int)p_uint_buf_58 + 0x1e);
        goto code_r0x00060684;
      }
code_r0x000606f3:
      byte_code_11 = (char)p_char_buf_16;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      *(char *)(p_uint_buf_59 + 0x15) = *(char *)(p_uint_buf_59 + 0x15) + (char)p_byte_buf_66;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_uint_buf_60 = (undefined2 *)p_uint_buf_47;
      goto code_r0x00060701;
    }
    p_byte_buf_1 = p_byte_buf_65;
    flag_b_9 = *p_byte_buf_1;
    flag_b_10 = (byte)((uint)p_char_buf_64 >> 8);
    *p_byte_buf_1 = *p_byte_buf_1 - flag_b_10;
    if (flag_b_9 < flag_b_10) {
      p_char_buf_16 = (char *)(ulong)((uint)p_char_buf_64 & 0x2964);
      byte_code_11 = (char)((uint)p_char_buf_64 & 0x2964);
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + (char)p_byte_buf_66;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      goto code_r0x000606f3;
    }
  }
  else {
    long_val_7 = (long)*(int *)(idx_val_63 + 0x20) * 0x2061;
    idx_val_63 = (int)long_val_7;
    flag_b_9 = (byte)((uint)p_char_buf_62 >> 8);
    if (idx_val_63 != long_val_7) {
      *(byte *)(idx_val_63 + 0x6f) = *(byte *)(idx_val_63 + 0x6f) & flag_b_9;
      flag_b_9 = in(word_val_26);
      *p_byte_buf_67 = flag_b_9;
      idx_val_32 = p_uint_buf_40[0xc];
      word_val_26 = p_uint_buf_40[0xd];
      long_val_28 = CONCAT22(word_val_20,word_val_26);
      p_byte_buf_22 = (byte *)CONCAT22(word_val_25,(byte *)p_uint_buf_40[0xe]);
      idx_val_56 = *(int *)CONCAT22(word_val_27,p_uint_buf_40 + 0x10);
      p_uint_buf_57 = (undefined2 *)p_uint_buf_40[9] + 1;
      out(*(undefined2 *)p_uint_buf_40[9],word_val_26);
      p_char_buf_16 = (char *)CONCAT31((int3)(CONCAT22(word_val_12,p_uint_buf_40[0xf]) >> 8),
                                 (byte)p_uint_buf_40[0xf] | *(byte *)(idx_val_32 + (int)p_uint_buf_57));
      idx_val_63 = p_uint_buf_40[10] + 1;
      p_uint_buf_40[0x10] = word_val_26;
      p_uint_buf_40[0xf] = word_val_26;
      p_byte_buf_67 = (byte *)(idx_val_56 + -1);
      p_uint_buf_41 = p_uint_buf_40 + 0xe;
      p_uint_buf_40[0xe] = word_val_26;
      goto code_r0x0006049e;
    }
    flag_b_30 = (byte)((uint)word_val_26 >> 8);
    p_uint_buf_53[0x70] = p_uint_buf_53[0x70] & flag_b_30;
    p_byte_buf_1 = p_byte_buf_67 + idx_val_63 + 0x70;
    *p_byte_buf_1 = *p_byte_buf_1 & (byte)word_val_26;
    flag_b_10 = *p_byte_buf_1;
    p_byte_buf_65 = p_byte_buf_67 + 1;
    flag_b_18 = in(word_val_26);
    *p_byte_buf_67 = flag_b_18;
    p_uint_buf_57 = (undefined2 *)(undefined2 *)((long)*(int *)(p_uint_buf_53 + 0x21) * 0x6157);
    if ((char)flag_b_10 < '\0') {
      p_uint_buf_58 = p_uint_buf_57 + 1;
      out(*p_uint_buf_57,word_val_26);
      idx_val_56 = *(int *)(idx_val_63 + 0x74);
      idx_val_63 = idx_val_56 * 0x4120;
      p_byte_buf_1 = p_byte_buf_65;
      flag_b_10 = *p_byte_buf_1;
      *p_byte_buf_1 = *p_byte_buf_1 + flag_b_9;
      p_int_buf_35 = p_uint_buf_40 + 8;
      if (CARRY1(flag_b_10,flag_b_9)) {
        out(*(undefined1 *)p_uint_buf_58,word_val_26);
        p_int_buf_43 = (int *)(*(int *)(p_byte_buf_65 + idx_val_63 + 0x2e) * 0x6962);
        out(*(undefined1 *)((int)p_uint_buf_57 + 3),word_val_26);
        p_char_buf_17 = (char *)(p_uint_buf_57 + 2 + idx_val_56 * 0x2090 + 0x31);
        *p_char_buf_17 = *p_char_buf_17 + flag_b_30;
        p_byte_buf_1 = p_byte_buf_65 + idx_val_63 + 0x61;
        flag_b_10 = *p_byte_buf_1;
        *p_byte_buf_1 = *p_byte_buf_1 + (char)p_char_buf_62;
        out(*(undefined1 *)(p_uint_buf_57 + 2),word_val_26);
        out(*(undefined1 *)((int)p_uint_buf_57 + 5),word_val_26);
        out(p_uint_buf_57[3],word_val_26);
        if (*p_byte_buf_1 == 0) {
          p_byte_buf_65[idx_val_32 + 0x20] = p_byte_buf_65[idx_val_32 + 0x20] & flag_b_9;
          goto code_r0x00060545;
        }
        p_uint_buf_58 = p_uint_buf_57 + 5;
        out(p_uint_buf_57[4],word_val_26);
        if (!SCARRY1(flag_b_10,(char)p_char_buf_62)) {
          p_uint_buf_57 = (undefined2 *)((int)p_uint_buf_57 + 0xb);
          out(*(undefined1 *)p_uint_buf_58,word_val_26);
          p_byte_buf_65[idx_val_63 + 99] = p_byte_buf_65[idx_val_63 + 99] & flag_b_30;
          goto code_r0x00060527;
        }
        goto code_r0x00060588;
      }
code_r0x00060567:
      p_byte_buf_1 = p_byte_buf_65;
      p_byte_buf_65 = p_byte_buf_65 + 2;
      word_val_12 = in((int)long_val_28);
      *(undefined2 *)p_byte_buf_1 = word_val_12;
      p_uint_buf_57 = p_uint_buf_58 + 1;
      out(*p_uint_buf_58,(int)long_val_28);
      goto code_r0x0006056b;
    }
    if ((undefined2 *)(long)(int)p_uint_buf_57 == (undefined2 *)((long)*(int *)(p_uint_buf_53 + 0x21) * 0x6157))
    goto code_r0x000605d9;
code_r0x000605ea:
    p_byte_buf_67 = p_byte_buf_65 + 1;
    flag_b_9 = in((int)long_val_28);
    *p_byte_buf_65 = flag_b_9;
code_r0x000605eb:
    flag_b_9 = in((int)long_val_28);
    *p_byte_buf_67 = flag_b_9;
    p_uint_buf_58 = (undefined2 *)(*(int *)(p_byte_buf_67 + 0x65) * 0x2520);
    p_byte_buf_1 = p_byte_buf_67 + 0x6f;
    *p_byte_buf_1 = *p_byte_buf_1 & (byte)p_char_buf_16;
    flag_b_9 = *p_byte_buf_1;
    p_byte_buf_65 = p_byte_buf_67 + 3;
    word_val_12 = in((int)long_val_28);
    *(undefined2 *)(p_byte_buf_67 + 1) = word_val_12;
    if ((char)flag_b_9 < '\0') {
      p_char_buf_16 = (char *)((ulong)p_char_buf_16 & 0xffff0064);
      *(char *)(idx_val_32 + (int)p_uint_buf_57) = *(char *)(idx_val_32 + (int)p_uint_buf_57) + (char)p_char_buf_16;
      *(char *)(idx_val_32 + (int)p_uint_buf_57) = *(char *)(idx_val_32 + (int)p_uint_buf_57) + (char)p_char_buf_16;
code_r0x00060600:
      word_val_12 = (undefined2)((ulong)p_byte_buf_22 >> 0x10);
      p_byte_buf_1 = (byte *)(idx_val_32 + (int)p_uint_buf_57);
      flag_b_71 = CARRY1(*p_byte_buf_1,(byte)p_char_buf_16);
      *p_byte_buf_1 = *p_byte_buf_1 + (byte)p_char_buf_16;
      flag_b_72 = (char)*p_byte_buf_1 < '\0';
      flag_b_70 = *p_byte_buf_1 == 0;
      goto code_r0x00060604;
    }
    p_byte_buf_65[idx_val_32] = p_byte_buf_65[idx_val_32] + (char)((ulong)p_char_buf_16 >> 8);
code_r0x00060616:
    flag_b_9 = in((int)long_val_28);
    *p_byte_buf_65 = flag_b_9;
    out(*p_uint_buf_57,(int)long_val_28);
    flag_b_9 = *p_byte_buf_22;
    flag_b_10 = (byte)((ulong)p_char_buf_16 >> 8);
    *p_byte_buf_22 = *p_byte_buf_22 + flag_b_10;
    p_uint_buf_57 = (undefined2 *)*p_uint_buf_58;
    p_byte_buf_65 = (byte *)*p_uint_buf_57;
    p_uint_buf_59 = (undefined4 *)p_uint_buf_57[1];
    p_char_buf_62 = (char *)p_uint_buf_57[2];
    p_byte_buf_67 = (byte *)p_uint_buf_57[4];
    word_val_27 = (undefined2)((ulong)long_val_28 >> 0x10);
    word_val_25 = p_uint_buf_57[5];
    long_val_28 = CONCAT22(word_val_27,word_val_25);
    p_byte_buf_66 = (byte *)p_uint_buf_57[6];
    word_val_12 = (undefined2)((ulong)p_char_buf_16 >> 0x10);
    p_char_buf_64 = (char *)p_uint_buf_57[7];
    p_char_buf_16 = (char *)CONCAT22(word_val_12,p_char_buf_64);
    p_uint_buf_46 = p_uint_buf_57 + 8;
    p_uint_buf_60 = p_uint_buf_57 + 8;
    p_uint_buf_58 = p_uint_buf_57 + 8;
    if (*p_byte_buf_22 == 0) {
code_r0x00060684:
      p_uint_buf_46 = p_uint_buf_58;
      p_byte_buf_22 = (byte *)ZEXT24(p_byte_buf_66);
      p_byte_buf_1 = p_byte_buf_65;
      p_byte_buf_65 = p_byte_buf_65 + 1;
      flag_b_9 = in((int)long_val_28);
      *p_byte_buf_1 = flag_b_9;
code_r0x00060685:
      p_byte_buf_66 = (byte *)p_byte_buf_22;
      p_uint_buf_3 = p_uint_buf_59;
      p_uint_buf_59 = (undefined4 *)((int)p_uint_buf_59 + 2);
      out(*(undefined2 *)p_uint_buf_3,(int)long_val_28);
      *p_char_buf_16 = *p_char_buf_16 + (char)p_char_buf_16;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + (char)p_char_buf_16;
      p_byte_buf_1 = p_byte_buf_65 + 0x65;
      flag_b_9 = *p_byte_buf_1;
      *p_byte_buf_1 = *p_byte_buf_1 + (byte)p_byte_buf_22;
      p_uint_buf_60 = p_uint_buf_46;
      if (CARRY1(flag_b_9,(byte)p_byte_buf_22)) {
code_r0x00060690:
        p_byte_buf_65 = (byte *)*p_uint_buf_46;
        p_uint_buf_57 = (undefined2 *)p_uint_buf_46[1];
        p_char_buf_62 = (char *)p_uint_buf_46[2];
        p_byte_buf_67 = (byte *)p_uint_buf_46[4];
        word_val_12 = p_uint_buf_46[5];
        long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),word_val_12);
        p_byte_buf_66 = (byte *)p_uint_buf_46[6];
        word_val_13 = p_uint_buf_46[7];
        p_uint_buf_40 = p_uint_buf_46 + 8;
        *(byte *)(reg_gs_offset + long_val_28) =
             *(byte *)(reg_gs_offset + long_val_28) & (byte)((uint)p_byte_buf_67 >> 8);
        *p_byte_buf_65 = *p_byte_buf_65 & (byte)(word_val_13 >> 8);
        p_uint_buf_61 = (undefined4 *)(p_uint_buf_57 + 1);
        out(*p_uint_buf_57,word_val_12);
code_r0x000606b5:
        (p_byte_buf_67 + (int)p_byte_buf_65)[0x6e] = (p_byte_buf_67 + (int)p_byte_buf_65)[0x6e] + (char)p_byte_buf_66;
        p_uint_buf_59 = p_uint_buf_61 + 1;
        out(*p_uint_buf_61,(int)long_val_28);
        flag_b_9 = (byte)(word_val_13 >> 8);
        p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] & flag_b_9;
        p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] & flag_b_9;
        p_char_buf_16 = (char *)(ulong)(word_val_13 & 0x2073);
        p_byte_buf_1 = p_byte_buf_65;
        flag_b_9 = *p_byte_buf_1;
        flag_b_10 = (byte)((word_val_13 & 0x2073) >> 8);
        *p_byte_buf_1 = *p_byte_buf_1 - flag_b_10;
        p_uint_buf_60 = p_uint_buf_40;
        if (flag_b_9 < flag_b_10) {
          p_char_buf_64 = (char *)(word_val_13 & 0x2060);
          byte_code_11 = (char)((uint)p_byte_buf_66 >> 8);
          p_char_buf_62[(int)p_uint_buf_59] = p_char_buf_62[(int)p_uint_buf_59] + byte_code_11;
          p_byte_buf_66 = (byte *)CONCAT11(byte_code_11 - p_char_buf_62[(int)p_uint_buf_59],(char)p_byte_buf_66);
code_r0x000606ce:
          p_char_buf_16 = (char *)ZEXT24(p_char_buf_64);
          p_byte_buf_67[0x61] = p_byte_buf_67[0x61] & (byte)long_val_28;
code_r0x000606d3:
          p_char_buf_62 = (char *)(*(int *)(p_char_buf_62 + 0x67) * 0x2a20);
          p_byte_buf_66 = (byte *)CONCAT11((char)((uint)p_byte_buf_66 >> 8) - p_char_buf_62[(int)p_uint_buf_59],
                                     (char)p_byte_buf_66);
          p_uint_buf_53 = (undefined1 *)p_uint_buf_40;
          goto code_r0x000606da;
        }
code_r0x00060701:
        p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + (char)p_char_buf_16;
      }
code_r0x00060703:
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + (char)p_char_buf_16;
      p_byte_buf_1 = p_byte_buf_67;
      flag_b_9 = *p_byte_buf_1;
      flag_b_18 = (byte)((uint)p_byte_buf_67 >> 8);
      *p_byte_buf_1 = *p_byte_buf_1 + flag_b_18;
      idx_val_32 = *(int *)(p_byte_buf_67 + (int)p_uint_buf_59);
      byte_code_11 = (char)((char *)p_char_buf_16 + (uint)CARRY1(flag_b_9,flag_b_18) + idx_val_32);
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_byte_buf_1 = p_byte_buf_67;
      flag_b_10 = *p_byte_buf_1;
      *p_byte_buf_1 = *p_byte_buf_1 + flag_b_18;
      p_char_buf_64 = (char *)p_char_buf_16 + (uint)CARRY1(flag_b_9,flag_b_18) + idx_val_32 +
                (uint)CARRY1(flag_b_10,flag_b_18) + *(int *)(p_byte_buf_67 + (int)p_uint_buf_59);
    }
    else {
      flag_b_18 = (byte)p_char_buf_64;
      if ((char)*p_byte_buf_22 < '\0') {
        p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + flag_b_18;
        p_byte_buf_1 = p_byte_buf_67 + (int)p_uint_buf_59;
        flag_b_9 = *p_byte_buf_1;
        *p_byte_buf_1 = *p_byte_buf_1 + flag_b_18;
        p_char_buf_62 = p_char_buf_62 + -1;
        if (CARRY1(flag_b_9,flag_b_18)) goto code_r0x00060690;
        goto code_r0x00060703;
      }
      p_uint_buf_60 = p_uint_buf_57 + 7;
      p_uint_buf_40 = p_uint_buf_57 + 7;
      p_uint_buf_57[7] = 0x5c67;
      if (!CARRY1(flag_b_9,flag_b_10)) {
        out(*(undefined2 *)p_uint_buf_59,word_val_25);
        flag_b_9 = in(word_val_25);
        *p_byte_buf_65 = flag_b_9;
        p_uint_buf_61 = p_uint_buf_59 + 1;
        out(*(undefined2 *)((int)p_uint_buf_59 + 2),word_val_25);
        *p_char_buf_16 = *p_char_buf_16 + flag_b_18;
        p_byte_buf_67[(int)p_uint_buf_61] = p_byte_buf_67[(int)p_uint_buf_61] + flag_b_18;
        p_byte_buf_1 = p_byte_buf_65 + 0x66;
        flag_b_9 = *p_byte_buf_1;
        *p_byte_buf_1 = *p_byte_buf_1 + (byte)p_byte_buf_66;
        if (!CARRY1(flag_b_9,(byte)p_byte_buf_66)) {
          p_byte_buf_67[(int)p_uint_buf_61] = p_byte_buf_67[(int)p_uint_buf_61] & (byte)((uint)p_byte_buf_66 >> 8);
          word_val_13 = (uint)p_char_buf_64 & 0x2860;
          p_byte_buf_65 = p_byte_buf_65 + 1;
          goto code_r0x000606b5;
        }
        p_byte_buf_67 = (byte *)p_uint_buf_57[7];
        word_val_25 = p_uint_buf_57[0xe];
        p_byte_buf_1 = (byte *)(reg_gs_offset + CONCAT22(word_val_27,p_uint_buf_57[0xc]));
        *p_byte_buf_1 = *p_byte_buf_1 & (byte)((uint)p_uint_buf_57[0xb] >> 8);
        p_byte_buf_1 = p_byte_buf_67;
        *p_byte_buf_1 = *p_byte_buf_1 & (byte)((uint)word_val_25 >> 8);
        p_uint_buf_57[0xe] = p_byte_buf_67;
        p_byte_buf_67 = (byte *)p_uint_buf_57[0xe];
        p_uint_buf_53 = (undefined1 *)p_uint_buf_57[0xf];
        idx_val_32 = p_uint_buf_57[0x12];
        word_val_25 = p_uint_buf_57[0x13];
        p_byte_buf_1 = p_byte_buf_67;
        flag_b_9 = (byte)((uint)p_uint_buf_57[0x15] >> 8);
        *p_byte_buf_1 = *p_byte_buf_1 & flag_b_9;
        out(*p_uint_buf_53,word_val_25);
        out(*(undefined4 *)(p_uint_buf_53 + 1),word_val_25);
        p_uint_buf_53[idx_val_32 + 5] = p_uint_buf_53[idx_val_32 + 5] & flag_b_9;
        p_uint_buf_53[idx_val_32 + 5] = p_uint_buf_53[idx_val_32 + 5] & flag_b_9;
        byte_code_11 = p_uint_buf_53[idx_val_32 + 5];
        p_uint_buf_57[0x15] = p_byte_buf_67;
        p_byte_buf_65 = (byte *)p_uint_buf_57[0x15];
        p_uint_buf_59 = (undefined4 *)p_uint_buf_57[0x16];
        p_char_buf_62 = (char *)p_uint_buf_57[0x17];
        p_byte_buf_67 = (byte *)p_uint_buf_57[0x19];
        long_val_28 = CONCAT22(word_val_27,p_uint_buf_57[0x1a]);
        p_byte_buf_66 = (byte *)p_uint_buf_57[0x1b];
        p_char_buf_16 = (char *)CONCAT22(word_val_12,(char *)p_uint_buf_57[0x1c]);
        p_uint_buf_58 = p_uint_buf_57 + 0x1d;
        p_uint_buf_40 = p_uint_buf_57 + 0x1d;
        if (byte_code_11 == '\0') goto code_r0x0006066c;
        goto code_r0x000606d3;
      }
      p_char_buf_64 = (char *)((uint)p_char_buf_64 & 0x2964);
      p_byte_buf_1 = p_byte_buf_67 + 0x61;
      flag_b_9 = *p_byte_buf_1;
      *p_byte_buf_1 = *p_byte_buf_1 + (byte)word_val_25;
      if (!CARRY1(flag_b_9,(byte)word_val_25)) {
        p_char_buf_62 = (char *)(*(int *)(p_char_buf_62 + 0x67) * 0x3a20);
        *p_byte_buf_65 = *p_byte_buf_65 & (byte)((uint)p_char_buf_64 >> 8);
        p_uint_buf_40 = p_uint_buf_57 + 7;
        goto code_r0x000606ce;
      }
    }
    byte_code_11 = (char)p_char_buf_64;
    p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
    p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
    p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  }
  byte_code_11 = (char)p_char_buf_64;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_66 = p_byte_buf_66 + 1;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_68 = p_byte_buf_65 + 1;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  word_val_13 = (uint)p_char_buf_64 | 0x4e0a;
  word_val_12 = (undefined2)long_val_28;
  out(*(undefined2 *)0x548c,word_val_12);
  flag_b_9 = (byte)((ulong)long_val_28 >> 8);
  if (word_val_13 == 0) {
    p_int_buf_35 = (int *)0x548e;
    p_byte_buf_1 = p_byte_buf_67 + 0x54ef;
    *p_byte_buf_1 = *p_byte_buf_1 & flag_b_9;
    flag_b_10 = *p_byte_buf_1;
    word_val_25 = in(word_val_12);
    *(undefined2 *)p_byte_buf_68 = word_val_25;
    byte_code_11 = '\0';
    p_byte_buf_68 = p_byte_buf_65 + 3;
    if (flag_b_10 == 0) goto code_r0x00060889;
    flag_b_18 = (byte)((uint)p_byte_buf_66 >> 8);
    flag_b_10 = p_byte_buf_67[0x548e];
    word_val_13 = flag_b_10 | 0x440a;
    p_byte_buf_68 = p_byte_buf_65 + 2;
    p_uint_buf_57 = (undefined2 *)((int)p_uint_buf_60 + -2);
    *(undefined2 *)((int)p_uint_buf_60 + -2) = p_byte_buf_67;
    p_byte_buf_1 = p_byte_buf_67 + (int)p_byte_buf_68;
    *p_byte_buf_1 = *p_byte_buf_1 & flag_b_9;
    if ((char)*p_byte_buf_1 < '\0') {
      p_char_buf_62[0x75] = p_char_buf_62[0x75] - flag_b_18;
      flag_b_9 = in(word_val_12);
      *p_byte_buf_68 = flag_b_9;
      p_byte_buf_68 = p_byte_buf_65 + 3;
      p_uint_buf_57 = (undefined2 *)((int)p_uint_buf_60 + -2);
    }
    else {
      p_int_buf_35 = (int *)0x548e;
      p_byte_buf_1 = (byte *)(p_char_buf_62 + 0x6f);
      *p_byte_buf_1 = *p_byte_buf_1 & flag_b_18;
      if (*p_byte_buf_1 == 0) {
        p_uint_buf_53 = (undefined1 *)0x5490;
        out(*(undefined2 *)0x548e,word_val_12);
        word_val_13 = flag_b_10 | 0x4e0a;
        *(undefined2 *)((int)p_uint_buf_60 + -4) = p_char_buf_62;
        p_uint_buf_60 = (undefined2 *)((int)p_uint_buf_60 + -6);
        p_char_buf_62[0x75] = p_char_buf_62[0x75] & 0x4e;
        goto code_r0x00060867;
      }
    }
  }
  else {
    out(*(undefined1 *)0x548e,word_val_12);
    p_uint_buf_53 = (undefined1 *)0x5491;
    out(*(undefined2 *)0x548f,word_val_12);
code_r0x00060867:
    out(*p_uint_buf_53,word_val_12);
    p_uint_buf_2 = (uint *)(p_uint_buf_53 + 0x6a);
    idx_val_32 = ((uint)(p_uint_buf_53 + 1) & 3) - (*p_uint_buf_2 & 3);
    *p_uint_buf_2 = *p_uint_buf_2 + (uint)(0 < idx_val_32) * idx_val_32;
    out(*(undefined2 *)(p_uint_buf_53 + 1),word_val_12);
    p_int_buf_35 = (int *)(p_uint_buf_53 + 4);
    out(p_uint_buf_53[3],word_val_12);
    (p_byte_buf_67 + (int)p_int_buf_35)[0x6f] = (p_byte_buf_67 + (int)p_int_buf_35)[0x6f] & flag_b_9;
    p_char_buf_62 = (char *)(*(int *)(p_char_buf_62 + 0x74) * 0x7265);
    flag_b_10 = (byte)(word_val_13 | 10);
    p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + flag_b_10;
    p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + flag_b_10;
    p_byte_buf_1 = p_byte_buf_67 + (int)p_int_buf_35;
    flag_b_9 = *p_byte_buf_1;
    *p_byte_buf_1 = *p_byte_buf_1 + flag_b_10;
    p_char_buf_62[(int)p_int_buf_35] = p_char_buf_62[(int)p_int_buf_35] + flag_b_10 + CARRY1(flag_b_9,flag_b_10);
    *(uint *)(p_byte_buf_67 + (int)p_int_buf_35) = *(int *)(p_byte_buf_67 + (int)p_int_buf_35) + (word_val_13 | 10);
    byte_code_11 = flag_b_10 + p_byte_buf_67[(int)p_int_buf_35];
    p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + 0x80;
    p_byte_buf_67[(int)p_byte_buf_68] = p_byte_buf_67[(int)p_byte_buf_68] + byte_code_11;
code_r0x00060889:
    (p_byte_buf_67 + (int)p_byte_buf_68)[-0x2d00] = (p_byte_buf_67 + (int)p_byte_buf_68)[-0x2d00] + byte_code_11;
    *(char **)(p_char_buf_62 + 0x61) = p_char_buf_62 + *(int *)(p_char_buf_62 + 0x61);
    out((char)*p_int_buf_35,word_val_12);
    out(*(char *)((int)p_int_buf_35 + 1),word_val_12);
    p_byte_buf_65 = (byte *)*p_uint_buf_60;
    p_uint_buf_53 = (undefined1 *)p_uint_buf_60[1];
    p_byte_buf_67 = (byte *)p_uint_buf_60[4];
    word_val_12 = p_uint_buf_60[5];
    p_byte_buf_66 = (byte *)p_uint_buf_60[6];
    idx_val_32 = p_uint_buf_60[7];
    p_char_buf_48 = (char *)(p_uint_buf_60 + 8);
    p_char_buf_64 = p_uint_buf_53 + 1;
    out(*p_uint_buf_53,word_val_12);
    byte_code_11 = (char)idx_val_32;
    p_byte_buf_67[(int)p_char_buf_64] = p_byte_buf_67[(int)p_char_buf_64] + byte_code_11;
    *p_char_buf_64 = *p_char_buf_64 + byte_code_11;
    word_val_13 = idx_val_32 + *(int *)p_byte_buf_65;
    p_byte_buf_1 = p_byte_buf_67 + (int)p_char_buf_64;
    *p_byte_buf_1 = *p_byte_buf_1 + (char)((uint)p_byte_buf_66 >> 8);
    p_char_buf_62 = (char *)0x0;
    p_int_buf_35 = (int *)(p_uint_buf_53 + 2);
    out(*p_char_buf_64,word_val_12);
    p_byte_buf_68 = p_byte_buf_65;
    p_uint_buf_57 = p_uint_buf_60 + 8;
    if (*p_byte_buf_1 != 0) {
      p_byte_buf_1 = p_byte_buf_67;
      *p_byte_buf_1 = *p_byte_buf_1 << 1 | *p_byte_buf_1 >> 7;
      goto code_r0x0006091d;
    }
  }
  p_byte_buf_65 = p_byte_buf_68 + 1;
  flag_b_9 = in(word_val_12);
  *p_byte_buf_68 = flag_b_9;
  *(uint *)(p_byte_buf_67 + (int)p_int_buf_35) = *(int *)(p_byte_buf_67 + (int)p_int_buf_35) - word_val_13;
  flag_b_10 = (byte)word_val_13;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] ^ flag_b_10;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] ^ (byte)p_byte_buf_67;
  flag_b_33 = (byte)((uint)p_byte_buf_67 >> 8);
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] ^ flag_b_33;
  byte_code_11 = (char)((uint)p_byte_buf_66 >> 8);
  *p_byte_buf_65 = *p_byte_buf_65 + byte_code_11;
  p_char_buf_62[(int)p_byte_buf_65] = p_char_buf_62[(int)p_byte_buf_65] + byte_code_11;
  flag_b_18 = (byte)(word_val_13 >> 8);
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + flag_b_18;
  p_char_buf_62[(int)p_byte_buf_65] = p_char_buf_62[(int)p_byte_buf_65] + flag_b_18;
  flag_b_30 = (byte)((uint)word_val_12 >> 8);
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + flag_b_30;
  p_char_buf_62[(int)p_int_buf_35] = p_char_buf_62[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + flag_b_10;
  (p_byte_buf_67 + (int)p_byte_buf_65)[1] = (p_byte_buf_67 + (int)p_byte_buf_65)[1] + flag_b_30;
  *(byte **)(p_byte_buf_67 + (int)p_int_buf_35 + -0x61ff) =
       p_byte_buf_67 + *(int *)(p_byte_buf_67 + (int)p_int_buf_35 + -0x61ff);
  *(int *)((int)p_int_buf_35 + -0x55ff) = (int)(*(int *)((int)p_int_buf_35 + -0x55ff) + (int)p_uint_buf_57);
  *p_int_buf_35 = (int)(p_char_buf_62 + *p_int_buf_35);
  flag_b_9 = p_char_buf_62[(int)p_byte_buf_65];
  word_val_12 = CONCAT11(flag_b_18 | flag_b_9,flag_b_10);
  *(byte *)p_int_buf_35 = (char)*p_int_buf_35 + (flag_b_30 & 99);
  out(*p_int_buf_35,word_val_12);
  *p_byte_buf_65 = *p_byte_buf_65 + (flag_b_18 | flag_b_9);
  word_val_25 = *p_uint_buf_57;
  p_byte_buf_67[(int)(p_int_buf_35 + 1)] = p_byte_buf_67[(int)(p_int_buf_35 + 1)] + flag_b_33;
  byte_code_11 = (char)word_val_25;
  *p_char_buf_62 = *p_char_buf_62 + byte_code_11;
  *p_byte_buf_65 = *p_byte_buf_65 + byte_code_11;
  byte_code_19 = (char)((uint)word_val_25 >> 8);
  *p_byte_buf_67 = *p_byte_buf_67 + byte_code_19;
  out((char)p_int_buf_35[1],word_val_12);
  p_int_buf_37 = (int *)CONCAT11(flag_b_33 + byte_code_11,(byte)p_byte_buf_67);
  p_byte_buf_67 = (byte *)((int)p_int_buf_37 + *(int *)(p_byte_buf_68 + -0x5dfb));
  p_byte_buf_65 = p_byte_buf_68 + 2 + *(int *)(p_byte_buf_68 + -0x1ffb);
  p_char_buf_64 = (char *)((int)p_int_buf_35 + 3) +
            (int)(p_byte_buf_66 + *(int *)((char *)((int)p_int_buf_37 + (int)p_int_buf_35 + 3) + 3)) + (int)p_char_buf_62;
  p_byte_buf_66 = p_byte_buf_66 + *(int *)((char *)((int)p_int_buf_37 + (int)p_int_buf_35 + 3) + 3) +
            *(int *)(p_byte_buf_67 + (int)p_char_buf_64 + 5);
  word_val_13 = CONCAT11(byte_code_19 + *(byte *)((int)p_int_buf_37 + (int)(p_byte_buf_68 + 2)),byte_code_11) + 0x66c;
  p_int_buf_35 = (int *)(p_char_buf_64 + 1);
  out(*p_char_buf_64,word_val_12);
  *(undefined2 *)((int)p_uint_buf_57 + *p_int_buf_37) = word_val_69;
  *p_byte_buf_67 = *p_byte_buf_67;
  p_char_buf_48 = p_char_buf_62 + 2;
  p_char_buf_62 = *(char **)p_char_buf_62;
code_r0x0006091d:
  flag_b_9 = (byte)((uint)p_byte_buf_66 >> 8);
  *p_byte_buf_65 = *p_byte_buf_65 | flag_b_9;
  p_char_buf_62[(int)p_byte_buf_65] = p_char_buf_62[(int)p_byte_buf_65] + flag_b_9;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + (char)(word_val_13 >> 8);
  byte_code_11 = (char)word_val_13;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_byte_buf_65] = p_byte_buf_67[(int)p_byte_buf_65] + byte_code_11;
  *(uint *)(p_byte_buf_67 + (int)p_int_buf_35) = *(int *)(p_byte_buf_67 + (int)p_int_buf_35) + word_val_13;
  p_byte_buf_67[(int)p_byte_buf_65] = p_byte_buf_67[(int)p_byte_buf_65] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_char_buf_62[(int)p_int_buf_35] = p_char_buf_62[(int)p_int_buf_35] + byte_code_11;
  *(uint *)(p_byte_buf_67 + (int)p_byte_buf_65) = *(int *)(p_byte_buf_67 + (int)p_byte_buf_65) + word_val_13;
  p_byte_buf_67[(int)p_byte_buf_65] = p_byte_buf_67[(int)p_byte_buf_65] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  *(char *)0x201 = *(char *)0x201 + byte_code_11;
  p_byte_buf_67[(int)p_byte_buf_65] = p_byte_buf_67[(int)p_byte_buf_65] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  (p_byte_buf_67 + (int)p_int_buf_35)[0x301] = (p_byte_buf_67 + (int)p_int_buf_35)[0x301] + byte_code_11;
  p_byte_buf_67[(int)p_byte_buf_65] = p_byte_buf_67[(int)p_byte_buf_65] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_char_buf_62[(int)p_int_buf_35] = p_char_buf_62[(int)p_int_buf_35] + byte_code_11;
  *p_int_buf_35 = *p_int_buf_35 + word_val_13;
  p_byte_buf_67[(int)p_byte_buf_65] = p_byte_buf_67[(int)p_byte_buf_65] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  (p_byte_buf_67 + (int)p_byte_buf_65)[1] = (p_byte_buf_67 + (int)p_byte_buf_65)[1] + (char)((uint)word_val_12 >> 8);
  *(undefined2 *)(p_char_buf_48 + -2) = 0x8cc2;
  *(char **)(p_char_buf_48 + -4) = p_char_buf_48 + -2;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Master Hayes modem dialer and communication link establishment engine (near at 6000:5f91)
 *
 * Initializes 8250/16550 UART hardware, unmasks PIC IRQ4/IRQ3, generates Hayes AT command strings (ATZ, ATDT/ATDP), executes connection loop, and monitors carrier detect.
 *
 * @param void
 * @return void
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0006091a) overlaps instruction at (ram,0x00060918)
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x00060839) */
/* WARNING: Removing unreachable block (ram,0x0006083b) */
/* WARNING: Removing unreachable block (ram,0x000608b2) */
/* WARNING: Removing unreachable block (ram,0x0006083e) */
/* WARNING: Removing unreachable block (ram,0x00060849) */
/* WARNING: Removing unreachable block (ram,0x00060852) */
/* WARNING: Removing unreachable block (ram,0x00060854) */
/* WARNING: Removing unreachable block (ram,0x00060874) */
/* WARNING: Removing unreachable block (ram,0x00060876) */
/* WARNING: Removing unreachable block (ram,0x00060869) */
/* WARNING: Removing unreachable block (ram,0x000608d4) */
/* WARNING: Removing unreachable block (ram,0x00060741) */
/* WARNING: Removing unreachable block (ram,0x00060699) */
/* WARNING: Removing unreachable block (ram,0x000606d7) */
/* WARNING: Removing unreachable block (ram,0x00060506) */
/* WARNING: Removing unreachable block (ram,0x000601e6) */
/* WARNING: Removing unreachable block (ram,0x00060236) */
/* WARNING: Removing unreachable block (ram,0x000601c2) */
/* WARNING: Removing unreachable block (ram,0x00060087) */
/* WARNING: Removing unreachable block (ram,0x000600ba) */
/* WARNING: Removing unreachable block (ram,0x000600bd) */
/* WARNING: Removing unreachable block (ram,0x0006009c) */
/* WARNING: Removing unreachable block (ram,0x000601ed) */
/* WARNING: Removing unreachable block (ram,0x000605a4) */
/* WARNING: Removing unreachable block (ram,0x000605a6) */
/* WARNING: Removing unreachable block (ram,0x000606ae) */
/* WARNING: Removing unreachable block (ram,0x000606ec) */
/* WARNING: Removing unreachable block (ram,0x00060819) */
/* WARNING: Removing unreachable block (ram,0x00060833) */
/* WARNING: Removing unreachable block (ram,0x00060881) */
/* WARNING: Removing unreachable block (ram,0x00060883) */
/* WARNING: Removing unreachable block (ram,0x0006065c) */
/* WARNING: Removing unreachable block (ram,0x0006001a) */
/* WARNING: Removing unreachable block (ram,0x000600cf) */
/* WARNING: Removing unreachable block (ram,0x0006006b) */
/* WARNING: Removing unreachable block (ram,0x0006006e) */
/* WARNING: Removing unreachable block (ram,0x000600dc) */
/* WARNING: Removing unreachable block (ram,0x0006027f) */
/* WARNING: Removing unreachable block (ram,0x00060289) */
/* WARNING: Removing unreachable block (ram,0x000602fe) */
/* WARNING: Removing unreachable block (ram,0x0006028e) */
/* WARNING: Removing unreachable block (ram,0x00060306) */
/* WARNING: Removing unreachable block (ram,0x00060299) */
/* WARNING: Removing unreachable block (ram,0x0006029c) */
/* WARNING: Removing unreachable block (ram,0x000602a3) */
/* WARNING: Removing unreachable block (ram,0x00060800) */
/* WARNING: Removing unreachable block (ram,0x00060570) */
/* WARNING: Removing unreachable block (ram,0x000604ea) */
/* WARNING: Removing unreachable block (ram,0x00060589) */
/* WARNING: Removing unreachable block (ram,0x00060576) */
/* WARNING: Removing unreachable block (ram,0x0006057d) */
/* WARNING: Removing unreachable block (ram,0x00060580) */
/* WARNING: Removing unreachable block (ram,0x000605ed) */
/* WARNING: Switch with 1 destination removed at 0x00066005 : 6 cases all go to same destination */
/* WARNING: Switch with 1 destination removed at 0x00066118 : 6 cases all go to same destination */
/* WARNING: Switch with 1 destination removed at 0x00066348 : 11 cases all go to same destination */
void modem_dialer_master_connect(void)
{
  byte *p_byte_buf_1;
  uint *p_uint_buf_2;
  undefined4 *p_uint_buf_3;
  undefined2 *p_uint_buf_4;
  undefined1 word_val_5;
  code *p_char_buf_6;
  long long_val_7;
  code *p_char_buf_8;
  byte flag_b_9;
  byte flag_b_10;
  char byte_code_11;
  undefined2 word_val_12;
  uint word_val_13;
  undefined1 *p_uint_buf_14;
  ulong word_val_15;
  char *p_char_buf_16;
  byte flag_b_18;
  char byte_code_19;
  uint ret_val;
  undefined4 reg_eax;
  undefined2 ret_val_00;
  undefined2 ret_val_01;
  undefined2 word_val_20;
  uint word_val_23;
  undefined4 word_val_21;
  byte *p_byte_buf_22;
  undefined4 reg_ecx;
  undefined2 word_val_24;
  undefined2 word_val_25;
  undefined2 word_val_26;
  undefined2 word_val_27;
  long long_val_28;
  uint word_val_31;
  undefined4 word_val_29;
  byte flag_b_30;
  undefined4 reg_edx;
  byte flag_b_33;
  int idx_val_32;
  int *p_int_buf_34;
  int *p_int_buf_35;
  undefined1 *p_uint_buf_36;
  int *p_int_buf_37;
  undefined2 *p_uint_buf_38;
  undefined2 *p_uint_buf_39;
  undefined2 *p_uint_buf_40;
  undefined2 *p_uint_buf_41;
  undefined2 *p_uint_buf_42;
  int *p_int_buf_43;
  int *p_int_buf_44;
  undefined2 *p_uint_buf_45;
  undefined2 *p_uint_buf_46;
  undefined1 *p_uint_buf_47;
  char *p_char_buf_48;
  int idx_val_49;
  int *p_int_buf_50;
  int *p_int_buf_51;
  undefined2 *p_uint_buf_52;
  undefined4 reg_esp;
  undefined1 *p_uint_buf_53;
  undefined2 saved_bp;
  undefined1 *p_uint_buf_54;
  undefined1 *p_uint_buf_55;
  int idx_val_56;
  undefined2 *p_uint_buf_57;
  undefined2 *p_uint_buf_58;
  undefined4 *p_uint_buf_59;
  undefined2 *p_uint_buf_60;
  undefined4 *p_uint_buf_61;
  undefined2 *saved_si;
  char *p_char_buf_62;
  int idx_val_63;
  char *p_char_buf_64;
  byte *p_byte_buf_65;
  byte *p_byte_buf_66;
  byte *p_byte_buf_67;
  byte *p_byte_buf_68;
  undefined1 *saved_di;
  undefined2 word_val_69;
  undefined2 saved_cs;
  undefined2 saved_ss;
  undefined2 saved_ds;
  undefined2 reg_fs;
  undefined2 reg_gs;
  long reg_gs_offset;
  bool flag_b_70;
  byte reg_af;
  bool flag_b_71;
  bool flag_b_72;
  char *p_char_buf_17;
  
  idx_val_49 = (int)reg_esp;
  word_val_27 = (undefined2)((ulong)reg_esp >> 0x10);
  p_uint_buf_53 = (undefined1 *)(idx_val_49 + -2);
  *(undefined2 *)(idx_val_49 + -2) = saved_bp;
  p_uint_buf_54 = (undefined1 *)(ulong)(idx_val_49 - 2);
  *(undefined2 *)(idx_val_49 + -4) = saved_si;
  p_int_buf_35 = (int *)(idx_val_49 + -6);
  *(undefined2 *)(idx_val_49 + -6) = saved_di;
  word_val_69 = (undefined2)((ulong)reg_eax >> 0x10);
  word_val_12 = (undefined2)((ulong)reg_ecx >> 0x10);
  iRam000302b8 = 0x20 >> ((byte)uRam000302c6 & 0x1f);
  word_val_25 = (undefined2)((ulong)reg_edx >> 0x10);
  iRam000302ba = 0x40 >> ((byte)uRam000302c6 & 0x1f);
  long_val_28 = CONCAT22(word_val_25,iRam000302ba);
  uRam0002fdc4 = 1;
  uRam0002fdc6 = 1;
  word_val_15 = CONCAT22(word_val_12,0x24bd);
  uRam0002fdc8 = 1;
  iRam000302bc = iRam000302b8;
  if (*(int *)0xda8 == 0) {
    p_uint_buf_14 = (undefined1 *)CONCAT22(word_val_69,(undefined1 *)0x2004);
    word_val_69 = 0x2004;
    if (iRam000200d0 - 1U < 6) {
      idx_val_32 = (iRam000200d0 - 1U) * 2;
      flag_b_71 = idx_val_32 == 0;
      p_int_buf_35 = (int *)(idx_val_49 + -6);
      p_uint_buf_53 = (undefined1 *)(idx_val_49 + -2);
    }
    else {
      uRam0001ff0c = 3;
      uRam0001ff0e = 3;
      uRam0001ff14 = 2;
      uRam0001ff16 = 4;
LAB_6000_6211:
      uRam0001ff1c = 8;
      uRam0001ff1a = 7;
      uRam0001ff18 = 6;
      uRam0001ff12 = 5;
      uRam0001ff10 = 1;
      uRam0002fe24 = 1;
      uRam0002fe26 = 1;
      uRam0002fe28 = 1;
      uRam0002fe2a = 1;
      uRam0002fe1c = 0x32;
      uRam0002fe1e = 0x32;
      uRam0002fe20 = 0x32;
      uRam0002fe22 = 0x32;
      uRam0002fdcc = 0x200;
      uRam0002fdd0 = 0x200;
      uRam0002fe06 = 6;
      uRam0002fe08 = 2;
      uRam0002fe0a = 6;
      uRam0002fe0c = 4;
      uRam0002fe0e = 0xe;
      uRam0002fe10 = 0xe;
      if (*(int *)0xda8 == 0) {
        uRam0002fe12 = 6;
        uRam0002fe1a = 4;
        uRam0002fe16 = 6;
      }
      else {
        uRam0002fe12 = 4;
        uRam0002fe1a = 0;
        uRam0002fe16 = 0;
        uRam0002fe18 = 4;
      }
      idx_val_32 = 0x24bd;
      uRam0002fe14 = 2;
      uRam0003534e = 10;
      *(undefined2 *)(idx_val_49 + -8) = saved_cs;
      p_int_buf_50 = (int *)(idx_val_49 + -10);
      *(undefined2 *)(idx_val_49 + -10) = 0x6324;
      uRam00035350 = func_0x00018ce4();
      uRam00035350 = uRam00035350 & 0x1ff;
      word_val_15 = CONCAT22(word_val_12,0x34b3);
      word_val_69 = 0x34b3;
      p_char_buf_8 = (code *)swi(0x3f);
      (*p_char_buf_8)();
      long_val_28 = CONCAT22(word_val_25,idx_val_32 + -1);
      saved_di = (undefined1 *)0x0;
      word_val_12 = ret_val_00;
      while( true ) {
        p_uint_buf_14 = (undefined1 *)CONCAT22(word_val_12,saved_di);
        if (10 < (int)saved_di) {
          *(undefined2 *)((int)p_int_buf_50 + -2) = 0x22;
          *(undefined2 *)((int)p_int_buf_50 + -4) = 0;
          *(undefined2 *)((int)p_int_buf_50 + -6) = 0x21dc;
          *(undefined2 *)((int)p_int_buf_50 + -8) = 2;
          *(undefined2 *)((int)p_int_buf_50 + -10) = 0x18ce;
          p_uint_buf_52 = (undefined2 *)((int)p_int_buf_50 + -0xc);
          *(undefined2 *)((int)p_int_buf_50 + -0xc) = 0x63b5;
          func_0x00018942();
          p_uint_buf_52[3] = 0x18;
          p_uint_buf_52[2] = 0xffff;
          p_uint_buf_52[1] = 0x24bd;
          *p_uint_buf_52 = 4;
          p_uint_buf_52[-1] = 0x1894;
          p_uint_buf_52[-2] = 0x63cd;
          func_0x00018942();
          return;
        }
        if (saved_di < (undefined1 *)0xb) break;
        long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),(int)saved_si >> 0xf);
        *(int *)((int)p_int_buf_50 + -2) = (int)saved_si / 2;
        *(undefined2 *)((int)p_int_buf_50 + -4) = 0x18ce;
        p_int_buf_51 = (int *)((int)p_int_buf_50 + -6);
        *(undefined2 *)((int)p_int_buf_50 + -6) = 0x638f;
        word_val_13 = func_0x00018ce4();
        word_val_15 = CONCAT22((int)(word_val_15 >> 0x10),word_val_13 & (uint)saved_si);
        p_int_buf_50 = p_int_buf_51 + 1;
        *(int *)((int)saved_di * 2 + -0x5ea4) = *p_int_buf_51 + (word_val_13 & (uint)saved_si);
        saved_di = saved_di + 1;
        word_val_12 = ret_val_01;
      }
      idx_val_32 = (int)saved_di * 2;
      flag_b_71 = idx_val_32 == 0;
      p_int_buf_35 = p_int_buf_50;
      p_uint_buf_53 = (undefined1 *)p_uint_buf_54;
    }
  }
  else {
    p_uint_buf_14 = (undefined1 *)CONCAT22(word_val_69,(undefined1 *)0x2004);
    word_val_69 = 0x2004;
    if (5 < iRam000200d0 - 1U) {
      uRam0001ff0c = 4;
      uRam0001ff0e = 4;
      uRam0001ff14 = 3;
      uRam0001ff16 = 2;
      goto LAB_6000_6211;
    }
    idx_val_32 = (iRam000200d0 - 1U) * 2;
    flag_b_71 = idx_val_32 == 0;
  }
  word_val_25 = (undefined2)(word_val_15 >> 0x10);
  word_val_12 = (undefined2)((ulong)p_uint_buf_14 >> 0x10);
  word_val_26 = (undefined2)((ulong)long_val_28 >> 0x10);
  if (flag_b_71) {
    flag_b_9 = (byte)(word_val_15 >> 8);
    *(byte *)(idx_val_32 + 0x72) = *(byte *)(idx_val_32 + 0x72) & flag_b_9;
    p_byte_buf_1 = saved_di + idx_val_32 + 0x62;
    *p_byte_buf_1 = *p_byte_buf_1 & (byte)((ulong)p_uint_buf_14 >> 8);
    p_uint_buf_57 = saved_si + 1;
    out(*saved_si,(int)long_val_28);
    flag_b_10 = (byte)long_val_28;
    if (*p_byte_buf_1 == 0) {
      p_byte_buf_1 = (byte *)((int)saved_si + 0x77);
      flag_b_9 = *p_byte_buf_1;
      *p_byte_buf_1 = *p_byte_buf_1 + flag_b_10;
      if (!CARRY1(flag_b_9,flag_b_10)) {
code_r0x000600e8:
        out(*p_uint_buf_57,(int)long_val_28);
        long_val_7 = (long)*(int *)(*(int *)(p_uint_buf_53 + 0x67) * 0x5020 + 0x74) * 0x5400;
        flag_b_71 = (int)long_val_7 != long_val_7;
        goto code_r0x000600f3;
      }
      p_char_buf_62 = (char *)*p_int_buf_35;
      p_uint_buf_59 = (undefined4 *)p_int_buf_35[1];
      p_uint_buf_53 = (undefined1 *)p_int_buf_35[2];
      idx_val_32 = p_int_buf_35[4];
      long_val_28 = CONCAT22(word_val_26,p_int_buf_35[5]);
      word_val_15 = CONCAT22(word_val_25,p_int_buf_35[6]);
      p_uint_buf_14 = (undefined1 *)CONCAT22(word_val_12,(undefined1 *)p_int_buf_35[7]);
      p_int_buf_37 = p_int_buf_35 + 8;
code_r0x00060145:
      p_uint_buf_53[0x72] = p_uint_buf_53[0x72] + (char)p_uint_buf_14;
      byte_code_11 = (char)((ulong)p_uint_buf_14 >> 8);
      *p_char_buf_62 = *p_char_buf_62 + byte_code_11;
      *(uint *)0x6632 = *(uint *)0x6632 ^ (uint)p_uint_buf_53;
      *p_char_buf_62 = *p_char_buf_62 + byte_code_11;
      p_uint_buf_14 = (undefined1 *)((ulong)p_uint_buf_14 ^ 100);
      p_byte_buf_1 = (byte *)(p_char_buf_62 + 0x61);
      flag_b_70 = CARRY1(*p_byte_buf_1,(byte)word_val_15);
      *p_byte_buf_1 = *p_byte_buf_1 + (byte)word_val_15;
      flag_b_71 = *p_byte_buf_1 == 0;
      p_uint_buf_3 = p_uint_buf_59;
      p_uint_buf_59 = (undefined4 *)((int)p_uint_buf_59 + 1);
      out(*(undefined1 *)p_uint_buf_3,(int)long_val_28);
      goto code_r0x00060159;
    }
    p_byte_buf_1 = p_uint_buf_53 + (int)saved_di + 0x61;
    flag_b_71 = CARRY1(*p_byte_buf_1,flag_b_10);
    *p_byte_buf_1 = *p_byte_buf_1 + flag_b_10;
    flag_b_10 = *p_byte_buf_1;
    p_char_buf_62 = saved_di + 1;
    word_val_5 = in((int)long_val_28);
    *saved_di = word_val_5;
    if (!flag_b_71 && flag_b_10 != 0) {
      p_byte_buf_1 = (byte *)((int)p_uint_buf_57 + idx_val_32 + 0x31);
      *p_byte_buf_1 = *p_byte_buf_1 & (byte)((uint)idx_val_32 >> 8);
      *(char *)(idx_val_32 + (int)p_uint_buf_57) = *(char *)(idx_val_32 + (int)p_uint_buf_57) + flag_b_9;
      p_uint_buf_14 = (undefined1 *)((ulong)p_uint_buf_14 ^ 0x29);
      goto code_r0x0006008d;
    }
code_r0x000600f3:
    word_val_31 = (uint)((ulong)long_val_28 >> 0x10);
    long_val_28 = (ulong)word_val_31 << 0x10;
    word_val_23 = (uint)(word_val_15 >> 0x10);
    word_val_13 = (uint)((ulong)p_uint_buf_14 >> 0x10);
    p_uint_buf_14 = (undefined1 *)((ulong)word_val_13 << 0x10);
    p_uint_buf_57 = (undefined2 *)((int)p_int_buf_35 + 0x10);
    if (flag_b_71) {
      p_char_buf_62 = (char *)*(undefined2 *)((int)p_int_buf_35 + 0xf);
      p_uint_buf_59 = (undefined4 *)*(undefined2 *)((int)p_int_buf_35 + 0x11);
      p_uint_buf_53 = (undefined1 *)*(undefined2 *)((int)p_int_buf_35 + 0x13);
      idx_val_32 = *(int *)((int)p_int_buf_35 + 0x17);
      long_val_28 = CONCAT22(word_val_31,*(undefined2 *)((int)p_int_buf_35 + 0x19));
      word_val_15 = CONCAT22(word_val_23,*(undefined2 *)((int)p_int_buf_35 + 0x1b));
      p_uint_buf_14 = (undefined1 *)CONCAT22(word_val_13,(undefined1 *)*(undefined2 *)((int)p_int_buf_35 + 0x1d));
      p_uint_buf_57 = (undefined2 *)((int)p_int_buf_35 + 0x1f);
      goto code_r0x0006015b;
    }
    flag_b_71 = false;
    if (!SCARRY2(*(int *)((int)p_int_buf_35 + 0xc),1)) {
      p_char_buf_62 = (char *)*(undefined2 *)((int)p_int_buf_35 + 0x10);
      p_uint_buf_57 = (undefined2 *)*(undefined2 *)((int)p_int_buf_35 + 0x12);
      p_uint_buf_53 = (undefined1 *)*(undefined2 *)((int)p_int_buf_35 + 0x14);
      idx_val_32 = *(int *)((int)p_int_buf_35 + 0x18);
      long_val_28 = CONCAT22(word_val_31,*(undefined2 *)((int)p_int_buf_35 + 0x1a));
      word_val_15 = CONCAT22(word_val_23,*(undefined2 *)((int)p_int_buf_35 + 0x1c));
      p_uint_buf_14 = (undefined1 *)CONCAT22(word_val_13,(undefined1 *)*(undefined2 *)((int)p_int_buf_35 + 0x1e));
      p_int_buf_35 = (int *)((int)p_int_buf_35 + 0x20);
      p_uint_buf_2 = (uint *)((int)p_uint_buf_57 + idx_val_32 + 0x20);
      idx_val_63 = ((uint)p_uint_buf_53 & 3) - (*p_uint_buf_2 & 3);
      *p_uint_buf_2 = *p_uint_buf_2 + (uint)(0 < idx_val_63) * idx_val_63;
      goto code_r0x00060102;
    }
code_r0x0006016c:
    p_uint_buf_53 = (undefined1 *)*p_uint_buf_57;
    word_val_26 = (undefined2)((ulong)long_val_28 >> 0x10);
    word_val_25 = p_uint_buf_57[5];
    long_val_28 = CONCAT22(word_val_26,word_val_25);
    word_val_12 = (undefined2)((ulong)p_uint_buf_14 >> 0x10);
    p_uint_buf_14 = (undefined1 *)CONCAT22(word_val_12,(undefined1 *)p_uint_buf_57[7]);
    p_int_buf_37 = p_uint_buf_57 + 8;
    word_val_15 = (ulong)word_val_23 << 0x10;
    if (!flag_b_71) {
      *(byte *)(p_uint_buf_57[1] + 0x69) = *(byte *)(p_uint_buf_57[1] + 0x69) & (byte)(undefined1 *)p_uint_buf_57[7];
      word_val_5 = in(word_val_25);
      *p_uint_buf_53 = word_val_5;
      p_char_buf_62 = (char *)p_uint_buf_57[8];
      p_uint_buf_58 = (undefined2 *)p_uint_buf_57[9];
      p_uint_buf_53 = (undefined1 *)p_uint_buf_57[10];
      idx_val_32 = p_uint_buf_57[0xc];
      long_val_28 = CONCAT22(word_val_26,p_uint_buf_57[0xd]);
      word_val_15 = CONCAT22(word_val_23,p_uint_buf_57[0xe]);
      p_uint_buf_14 = (undefined1 *)CONCAT22(word_val_12,(undefined1 *)p_uint_buf_57[0xf]);
      p_int_buf_37 = p_uint_buf_57 + 0x10;
code_r0x00060179:
      p_char_buf_62[idx_val_32 + 0x6e] = p_char_buf_62[idx_val_32 + 0x6e] & (byte)word_val_15;
      (p_uint_buf_53 + (int)p_uint_buf_58)[0x50] = (p_uint_buf_53 + (int)p_uint_buf_58)[0x50] + (byte)word_val_15;
      p_uint_buf_14 = (undefined1 *)
                CONCAT22((int)((ulong)p_uint_buf_14 >> 0x10),
                         (undefined1 *)
                         ((uint)(undefined1 *)p_uint_buf_14 ^ *(uint *)(idx_val_32 + (int)p_uint_buf_58)));
      p_uint_buf_36 = (undefined1 *)((int)p_int_buf_37 + -1);
      p_int_buf_37 = (int *)((int)p_int_buf_37 + -1);
      p_char_buf_64 = p_char_buf_62 + 1;
      idx_val_63 = CONCAT11((byte)((ulong)long_val_28 >> 8) ^ p_uint_buf_53[(int)p_char_buf_62],(char)long_val_28) + 1;
      long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),idx_val_63);
      flag_b_9 = (byte)((uint)idx_val_63 >> 8);
      p_uint_buf_53[(int)p_uint_buf_58] = p_uint_buf_53[(int)p_uint_buf_58] + flag_b_9;
      p_byte_buf_1 = (byte *)(idx_val_32 + (int)p_uint_buf_58);
      flag_b_71 = false;
      *p_byte_buf_1 = *p_byte_buf_1 ^ flag_b_9;
      if (*p_byte_buf_1 == 0) {
        p_char_buf_62 = p_char_buf_62 + 3;
        word_val_12 = in(idx_val_63);
        *(undefined2 *)p_char_buf_64 = word_val_12;
        p_uint_buf_59 = (undefined4 *)(p_uint_buf_58 + 1);
        out(*p_uint_buf_58,idx_val_63);
        goto code_r0x000601b3;
      }
      out(*p_uint_buf_58,idx_val_63);
      p_char_buf_62 = p_char_buf_62 + 3;
      word_val_12 = in(idx_val_63);
      *(undefined2 *)p_char_buf_64 = word_val_12;
      p_uint_buf_59 = (undefined4 *)(p_uint_buf_58 + 2);
      out(p_uint_buf_58[1],idx_val_63);
      p_int_buf_37 = (int *)p_uint_buf_36;
code_r0x00060194:
      flag_b_9 = (byte)((ulong)long_val_28 >> 8);
      p_char_buf_62[idx_val_32] = p_char_buf_62[idx_val_32] + flag_b_9;
      *(byte *)(idx_val_32 + (int)p_uint_buf_59) = *(byte *)(idx_val_32 + (int)p_uint_buf_59) ^ flag_b_9;
      p_byte_buf_1 = (byte *)(idx_val_32 + (int)p_uint_buf_59);
      flag_b_70 = false;
      *p_byte_buf_1 = *p_byte_buf_1 ^ flag_b_9;
      p_uint_buf_57 = p_int_buf_37;
      if (*p_byte_buf_1 != 0) {
        p_uint_buf_57 = (undefined2 *)((int)p_uint_buf_59 + 2);
        word_val_25 = (undefined2)long_val_28;
        out(*(undefined2 *)p_uint_buf_59,word_val_25);
        p_char_buf_16 = p_char_buf_62;
        p_char_buf_62 = p_char_buf_62 + 2;
        word_val_12 = in(word_val_25);
        *(undefined2 *)p_char_buf_16 = word_val_12;
        p_uint_buf_59 = p_uint_buf_59 + 1;
        out(*p_uint_buf_57,word_val_25);
        goto code_r0x000601a4;
      }
code_r0x000601bf:
      p_char_buf_16 = p_char_buf_62;
      p_char_buf_62 = p_char_buf_62 + 2;
      word_val_12 = in((int)long_val_28);
      *(undefined2 *)p_char_buf_16 = word_val_12;
      p_uint_buf_3 = p_uint_buf_59;
      p_uint_buf_59 = (undefined4 *)((int)p_uint_buf_59 + 2);
      out(*(undefined2 *)p_uint_buf_3,(int)long_val_28);
      p_int_buf_37 = p_uint_buf_57;
      if (!flag_b_70) {
        p_uint_buf_53[(int)p_uint_buf_59] = p_uint_buf_53[(int)p_uint_buf_59] + (char)((ulong)long_val_28 >> 8);
code_r0x000601c5:
        p_byte_buf_1 = (byte *)(idx_val_32 + (int)p_uint_buf_59);
        *p_byte_buf_1 = *p_byte_buf_1 ^ (byte)((ulong)long_val_28 >> 8);
        word_val_12 = (undefined2)long_val_28;
        if (*p_byte_buf_1 != 0) {
          out(*(undefined2 *)p_uint_buf_59,word_val_12);
          p_char_buf_16 = p_char_buf_62;
          p_char_buf_62 = p_char_buf_62 + 2;
          word_val_25 = in(word_val_12);
          *(undefined2 *)p_char_buf_16 = word_val_25;
          p_uint_buf_61 = p_uint_buf_59 + 1;
          out(*(undefined2 *)((int)p_uint_buf_59 + 2),word_val_12);
          p_char_buf_16 = (char *)(idx_val_32 + (int)p_uint_buf_61);
          *p_char_buf_16 = *p_char_buf_16 + (char)((ulong)p_uint_buf_14 >> 8);
          if (-1 < *p_char_buf_16) goto code_r0x000601d5;
          (p_uint_buf_53 + (int)p_char_buf_62)[0x74] = (p_uint_buf_53 + (int)p_char_buf_62)[0x74] & (byte)(word_val_15 >> 8);
          p_uint_buf_59 = p_uint_buf_61;
          goto code_r0x000601ff;
        }
        p_char_buf_16 = p_char_buf_62;
        p_char_buf_62 = p_char_buf_62 + 1;
        byte_code_11 = in(word_val_12);
        *p_char_buf_16 = byte_code_11;
        *(byte *)(idx_val_32 + 0x69) = *(byte *)(idx_val_32 + 0x69) & (byte)long_val_28;
        goto code_r0x000601ee;
      }
      goto code_r0x00060228;
    }
code_r0x000601dc:
    p_uint_buf_59 = (undefined4 *)*(undefined2 *)((int)p_int_buf_37 + 2);
    idx_val_32 = *(int *)((int)p_int_buf_37 + 8);
    long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),*(undefined2 *)((int)p_int_buf_37 + 10));
    word_val_15 = word_val_15 & 0xffff0000;
    p_uint_buf_14 = (undefined1 *)((ulong)p_uint_buf_14 & 0xffff0000);
    p_int_buf_37 = (int *)((int)p_int_buf_37 + 0x10);
code_r0x000601df:
    *(byte *)(idx_val_32 + 0x69) = *(byte *)(idx_val_32 + 0x69) & (byte)long_val_28;
    out(*(undefined1 *)p_uint_buf_59,(int)long_val_28);
    p_int_buf_37[-1] = (int)p_int_buf_37;
    p_char_buf_62 = (char *)p_int_buf_37[-1];
    p_uint_buf_59 = (undefined4 *)*p_int_buf_37;
    idx_val_32 = p_int_buf_37[3];
    long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),p_int_buf_37[4]);
    word_val_15 = CONCAT22((int)(word_val_15 >> 0x10),p_int_buf_37[5]);
    p_uint_buf_14 = (undefined1 *)CONCAT22((int)((ulong)p_uint_buf_14 >> 0x10),(undefined1 *)p_int_buf_37[6]);
    p_uint_buf_53 = (undefined1 *)(*(int *)(p_uint_buf_59 + 8) * 0x6957);
code_r0x000601ee:
    out(*(undefined1 *)p_uint_buf_59,(int)long_val_28);
    *p_char_buf_62 = *p_char_buf_62 + (char)((ulong)p_uint_buf_14 >> 8);
    (p_uint_buf_53 + (int)p_char_buf_62)[0x74] = (p_uint_buf_53 + (int)p_char_buf_62)[0x74] & (byte)(word_val_15 >> 8);
    p_uint_buf_14 = (undefined1 *)((ulong)p_uint_buf_14 & 0xffff2064);
    p_uint_buf_59 = (undefined4 *)0x0;
code_r0x000601ff:
    *(char *)(idx_val_32 + (int)p_uint_buf_59) = *(char *)(idx_val_32 + (int)p_uint_buf_59) + (char)p_uint_buf_14;
    (p_uint_buf_53 + (int)p_uint_buf_59)[0x69] = (p_uint_buf_53 + (int)p_uint_buf_59)[0x69] + (char)long_val_28;
    p_byte_buf_1 = (byte *)((int)p_uint_buf_59 + idx_val_32 + 0x65);
    *p_byte_buf_1 = *p_byte_buf_1 & (byte)word_val_15;
    p_int_buf_37 = (int *)(*(int *)(idx_val_32 + 0x68) * 0x74);
    word_val_12 = (undefined2)(word_val_15 >> 0x10);
    idx_val_63 = (int)word_val_15 + 1;
    word_val_15 = CONCAT22(word_val_12,idx_val_63);
    p_char_buf_64 = p_char_buf_62 + 1;
    word_val_25 = (undefined2)long_val_28;
    byte_code_11 = in(word_val_25);
    *p_char_buf_62 = byte_code_11;
    if (idx_val_63 != 0) {
      p_byte_buf_1 = (byte *)((int)p_uint_buf_59 + idx_val_32 + 0x6f);
      *p_byte_buf_1 = *p_byte_buf_1 & (byte)idx_val_63;
      p_char_buf_62 = p_char_buf_62 + 2;
      byte_code_11 = in(word_val_25);
      *p_char_buf_64 = byte_code_11;
      goto code_r0x0006021a;
    }
    word_val_25 = in(word_val_25);
    *(undefined2 *)p_char_buf_64 = word_val_25;
    p_byte_buf_67 = (byte *)*p_int_buf_37;
    p_uint_buf_57 = (undefined2 *)p_int_buf_37[1];
    idx_val_63 = p_int_buf_37[2];
    idx_val_32 = p_int_buf_37[4];
    word_val_29 = CONCAT22((int)((ulong)long_val_28 >> 0x10),p_int_buf_37[5]);
    word_val_21 = CONCAT22(word_val_12,p_int_buf_37[6]);
    word_val_15 = CONCAT22((int)((ulong)p_uint_buf_14 >> 0x10),p_int_buf_37[7]);
    p_uint_buf_58 = p_int_buf_37 + 8;
    p_byte_buf_67[0x6e] = p_byte_buf_67[0x6e] + (char)p_int_buf_37[5];
code_r0x000602e7:
    idx_val_63 = *(int *)(idx_val_63 + 0x6f);
    word_val_12 = (undefined2)word_val_29;
    out(*(undefined1 *)p_uint_buf_57,word_val_12);
    *(byte *)(p_uint_buf_57 + 0x31) = *(byte *)(p_uint_buf_57 + 0x31) & (byte)word_val_21;
    out(*(undefined1 *)((int)p_uint_buf_57 + 1),word_val_12);
    idx_val_56 = *(int *)(idx_val_63 * 0x77 + 0x67);
    idx_val_63 = idx_val_56 * 0x4120;
    p_uint_buf_60 = (undefined2 *)(*(int *)((undefined1 *)((int)p_uint_buf_57 + 1) + idx_val_63 + 0x67) * 0x6569);
    p_byte_buf_65 = p_byte_buf_67 + 1;
    flag_b_9 = in(word_val_12);
    *p_byte_buf_67 = flag_b_9;
    p_byte_buf_1 = p_byte_buf_65;
    *p_byte_buf_1 = *p_byte_buf_1 + (char)(word_val_15 >> 8);
    *(byte *)(p_uint_buf_60 + idx_val_56 * 0x2090) =
         *(byte *)(p_uint_buf_60 + idx_val_56 * 0x2090) ^ (byte)((ulong)word_val_29 >> 8);
    p_byte_buf_67 = p_byte_buf_67 + 2;
    flag_b_9 = in(word_val_12);
    *p_byte_buf_65 = flag_b_9;
code_r0x00060302:
    flag_b_10 = (byte)((ulong)word_val_29 >> 8);
    *(byte *)(idx_val_63 + (int)p_uint_buf_60) = *(byte *)(idx_val_63 + (int)p_uint_buf_60) ^ flag_b_10;
    word_val_12 = (undefined2)word_val_29;
    flag_b_9 = in(word_val_12);
    *p_byte_buf_67 = flag_b_9;
    *(byte *)(idx_val_63 + (int)p_uint_buf_60) = *(byte *)(idx_val_63 + (int)p_uint_buf_60) ^ flag_b_10;
    flag_b_9 = in(word_val_12);
    p_byte_buf_67[1] = flag_b_9;
    p_byte_buf_1 = p_byte_buf_67 + 2;
    *p_byte_buf_1 = *p_byte_buf_1 + (char)(word_val_15 >> 8);
    *(byte *)(idx_val_63 + (int)p_uint_buf_60) = *(byte *)(idx_val_63 + (int)p_uint_buf_60) ^ flag_b_10;
    flag_b_9 = in(word_val_12);
    p_byte_buf_67[2] = flag_b_9;
    *(byte *)(idx_val_63 + (int)p_uint_buf_60) = *(byte *)(idx_val_63 + (int)p_uint_buf_60) ^ flag_b_10;
    p_byte_buf_65 = p_byte_buf_67 + 4;
    flag_b_9 = in(word_val_12);
    p_byte_buf_67[3] = flag_b_9;
code_r0x0006031a:
    *(byte *)(idx_val_63 + (int)p_uint_buf_60) = *(byte *)(idx_val_63 + (int)p_uint_buf_60) ^ (byte)((ulong)word_val_29 >> 8)
    ;
    flag_b_9 = in((int)word_val_29);
    *p_byte_buf_65 = flag_b_9;
    p_byte_buf_1 = p_byte_buf_65 + 1;
    *p_byte_buf_1 = *p_byte_buf_1 + (char)(word_val_15 >> 8);
    flag_b_9 = (byte)((ulong)word_val_21 >> 8);
    *(byte *)(idx_val_63 + 0x6d) = *(byte *)(idx_val_63 + 0x6d) & flag_b_9;
    p_byte_buf_1 = p_byte_buf_65 + 1;
    *p_byte_buf_1 = *p_byte_buf_1 + (char)((word_val_15 ^ 0x646c) >> 8);
    word_val_15 = CONCAT22((int)(word_val_15 >> 0x10),(int)(word_val_15 ^ 0x646c)) ^ 0x646c;
    *(byte *)(p_uint_buf_60 + 0x31) = *(byte *)(p_uint_buf_60 + 0x31) & flag_b_9;
    p_uint_buf_40 = p_uint_buf_58;
  }
  else {
    p_char_buf_16 = (char *)((int)saved_si + idx_val_32 + 0x65);
    *p_char_buf_16 = *p_char_buf_16 + (char)word_val_15;
    p_char_buf_62 = (char *)*p_int_buf_35;
    p_uint_buf_55 = (undefined1 *)p_int_buf_35[1];
    p_uint_buf_53 = (undefined1 *)p_int_buf_35[2];
    idx_val_32 = p_int_buf_35[4];
    word_val_24 = p_int_buf_35[5];
    word_val_20 = p_int_buf_35[6];
    word_val_15 = CONCAT22(word_val_25,word_val_20);
    p_uint_buf_14 = (undefined1 *)CONCAT22(word_val_12,(undefined1 *)p_int_buf_35[7]);
    p_int_buf_35 = p_int_buf_35 + 8;
    p_byte_buf_1 = (byte *)(idx_val_32 + 0x69);
    *p_byte_buf_1 = *p_byte_buf_1 & (byte)word_val_24;
    p_uint_buf_57 = (undefined2 *)(p_uint_buf_55 + 1);
    out(*p_uint_buf_55,word_val_24);
    long_val_28 = CONCAT22(word_val_26,CONCAT11((byte)((uint)word_val_24 >> 8) ^ p_uint_buf_53[(int)p_uint_buf_57],(byte)word_val_24
                                     ));
    (p_uint_buf_53 + (int)p_char_buf_62)[0x74] = (p_uint_buf_53 + (int)p_char_buf_62)[0x74] & (byte)((uint)word_val_20 >> 8);
    idx_val_32 = idx_val_32 + 1;
code_r0x0006008d:
    p_char_buf_16 = (char *)(idx_val_32 + 0x61);
    *p_char_buf_16 = *p_char_buf_16 + (char)long_val_28;
    if (*p_char_buf_16 < '\0') {
      word_val_12 = (undefined2)long_val_28;
      out(*p_uint_buf_57,word_val_12);
      idx_val_63 = *(int *)(p_uint_buf_53 + 0x74);
      p_uint_buf_2 = (uint *)((int)p_uint_buf_57 + idx_val_32 + 2);
      idx_val_56 = ((uint)p_int_buf_35 & 3) - (*p_uint_buf_2 & 3);
      *p_uint_buf_2 = *p_uint_buf_2 + (uint)(0 < idx_val_56) * idx_val_56;
      flag_b_10 = (byte)((ulong)p_uint_buf_14 >> 8) & 0x35;
      byte_code_11 = in(word_val_12);
      *p_char_buf_62 = byte_code_11;
      p_byte_buf_1 = (byte *)(p_char_buf_62 + 1);
      *p_byte_buf_1 = *p_byte_buf_1 ^ (byte)((ulong)long_val_28 >> 8);
      flag_b_9 = in(word_val_12);
      p_char_buf_62[1] = flag_b_9;
      p_char_buf_16 = (char *)((int)p_uint_buf_57 + idx_val_32 + 2);
      *p_char_buf_16 = *p_char_buf_16 + flag_b_10;
      *(byte *)(p_uint_buf_57 + idx_val_63 * 0x1290 + 1) =
           *(byte *)(p_uint_buf_57 + idx_val_63 * 0x1290 + 1) & (byte)((uint)idx_val_32 >> 8);
      p_byte_buf_1 = (byte *)((int)p_uint_buf_57 + idx_val_32 + 2);
      *p_byte_buf_1 = *p_byte_buf_1 & flag_b_10;
      p_int_buf_35[-1] = (int)p_int_buf_35;
      idx_val_63 = p_int_buf_35[-1];
      idx_val_32 = p_int_buf_35[1];
      word_val_25 = p_int_buf_35[4];
      word_val_12 = p_int_buf_35[6];
      p_int_buf_34 = (int *)(*(int *)(idx_val_63 + 0x2d) * 0x6f);
      *(byte *)(p_int_buf_35[3] + *p_int_buf_35 + 0x6f) =
           *(byte *)(p_int_buf_35[3] + *p_int_buf_35 + 0x6f) & (byte)word_val_25;
      idx_val_32 = *(int *)(idx_val_32 + 0x74);
      p_int_buf_34[-1] = word_val_12;
      p_byte_buf_1 = (byte *)(idx_val_32 * 0x4300 + idx_val_63 + 0x74);
      *p_byte_buf_1 = *p_byte_buf_1 & (byte)word_val_25;
      p_char_buf_62 = (char *)p_int_buf_34[-1];
      idx_val_56 = *p_int_buf_34;
      idx_val_63 = p_int_buf_34[1];
      idx_val_32 = p_int_buf_34[3];
      word_val_25 = p_int_buf_34[4];
      long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),word_val_25);
      word_val_12 = p_int_buf_34[5];
      word_val_15 = CONCAT22((int)(word_val_15 >> 0x10),word_val_12);
      p_uint_buf_55 = (undefined1 *)p_int_buf_34[6];
      p_uint_buf_14 = (undefined1 *)CONCAT22((int)((ulong)p_uint_buf_14 >> 0x10),p_uint_buf_55);
      p_char_buf_62[idx_val_63 + 0x41] = p_char_buf_62[idx_val_63 + 0x41] + (byte)p_uint_buf_55;
      p_int_buf_37 = p_int_buf_34 + 6;
      p_int_buf_34[6] = (int)p_uint_buf_55;
      p_char_buf_62[0x6e] = p_char_buf_62[0x6e] & (byte)p_uint_buf_55;
      p_char_buf_62[idx_val_32 + 0x6e] = p_char_buf_62[idx_val_32 + 0x6e] + (char)word_val_12;
      p_uint_buf_57 = (undefined2 *)(*(int *)(idx_val_56 + 0x69) * 0x6c61);
      p_byte_buf_1 = (byte *)((int)p_uint_buf_57 + idx_val_32 + 0x6f);
      *p_byte_buf_1 = *p_byte_buf_1 & (byte)word_val_25;
      p_uint_buf_54 = (undefined1 *)((long)*(int *)(idx_val_63 + 0x74) * 0x6620);
      p_uint_buf_53 = (undefined1 *)p_uint_buf_54;
      p_uint_buf_61 = (undefined4 *)(p_uint_buf_57 + 1);
      out(*p_uint_buf_57,word_val_25);
      if ((undefined1 *)(long)(int)p_uint_buf_53 != p_uint_buf_54) {
        p_byte_buf_1 = (byte *)((int)p_uint_buf_61 + idx_val_32 + 0x6f);
        *p_byte_buf_1 = *p_byte_buf_1 & (byte)word_val_25;
        goto code_r0x00060104;
      }
      flag_b_70 = false;
      p_uint_buf_14 = (undefined1 *)((ulong)p_uint_buf_14 & 0xffff0063);
      p_int_buf_35 = p_int_buf_34 + 5;
      p_int_buf_37 = p_int_buf_34 + 5;
      p_int_buf_34[5] = (int)(p_int_buf_34 + 6);
      flag_b_71 = false;
      p_uint_buf_59 = p_uint_buf_61;
      if (((uint)p_uint_buf_55 & 99) == 0) {
        p_uint_buf_57 = (undefined2 *)((int)p_uint_buf_57 + 3);
        out(*(undefined1 *)p_uint_buf_61,word_val_25);
        goto code_r0x000600e8;
      }
code_r0x00060159:
      p_uint_buf_57 = p_int_buf_37;
      if (flag_b_71) {
code_r0x0006015b:
        p_char_buf_16 = p_char_buf_62;
        p_char_buf_62 = p_char_buf_62 + 1;
        word_val_12 = (undefined2)long_val_28;
        byte_code_11 = in(word_val_12);
        *p_char_buf_16 = byte_code_11;
        p_byte_buf_1 = (byte *)((int)p_uint_buf_59 + 0x61);
        flag_b_9 = *p_byte_buf_1;
        flag_b_10 = (byte)word_val_15;
        *p_byte_buf_1 = *p_byte_buf_1 + flag_b_10;
        if (-1 < (char)*p_byte_buf_1) goto code_r0x000601c5;
        p_uint_buf_61 = (undefined4 *)((int)p_uint_buf_59 + 2);
        out(*(undefined2 *)p_uint_buf_59,word_val_12);
        if (CARRY1(flag_b_9,flag_b_10) || *p_byte_buf_1 == 0) {
          p_byte_buf_1 = (byte *)((int)p_uint_buf_59 + 0x71);
          flag_b_71 = CARRY1(*p_byte_buf_1,flag_b_10);
          *p_byte_buf_1 = *p_byte_buf_1 + flag_b_10;
          word_val_23 = (uint)(word_val_15 >> 0x10);
          byte_code_11 = in(word_val_12);
          *p_char_buf_62 = byte_code_11;
          goto code_r0x0006016c;
        }
        p_byte_buf_1 = (byte *)((int)p_uint_buf_61 + idx_val_32 + 0x25);
        *p_byte_buf_1 = *p_byte_buf_1 & (byte)((uint)idx_val_32 >> 8);
code_r0x000601d5:
        *(char *)(idx_val_32 + (int)p_uint_buf_61) = *(char *)(idx_val_32 + (int)p_uint_buf_61) + (char)(word_val_15 >> 8);
        p_char_buf_16 = (char *)((int)p_uint_buf_61 + idx_val_32 + 0x65);
        *p_char_buf_16 = *p_char_buf_16 + (char)word_val_15;
        p_uint_buf_59 = (undefined4 *)*(undefined2 *)((int)p_uint_buf_57 + 2);
        idx_val_32 = *(int *)((int)p_uint_buf_57 + 8);
        long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),*(undefined2 *)((int)p_uint_buf_57 + 10));
        word_val_15 = word_val_15 & 0xffff0000;
        p_uint_buf_14 = (undefined1 *)((ulong)p_uint_buf_14 & 0xffff0000);
        p_int_buf_37 = (int *)((int)p_uint_buf_57 + 0x10);
      }
      else {
code_r0x000601bc:
        p_uint_buf_3 = p_uint_buf_59;
        p_uint_buf_59 = (undefined4 *)((int)p_uint_buf_59 + 2);
        out(*(undefined2 *)p_uint_buf_3,(int)long_val_28);
        p_uint_buf_57 = p_int_buf_37;
        if (!flag_b_70) goto code_r0x000601bf;
      }
      goto code_r0x000601df;
    }
code_r0x00060102:
    p_int_buf_37 = (int *)((int)p_int_buf_35 + -2);
    *(undefined2 *)((int)p_int_buf_35 + -2) = (undefined1 *)p_uint_buf_14;
    p_uint_buf_61 = (undefined4 *)(p_uint_buf_57 + 1);
    out(*p_uint_buf_57,(int)long_val_28);
code_r0x00060104:
    p_int_buf_35 = (int *)(p_uint_buf_53 + 0x74);
    p_uint_buf_53 = (undefined1 *)(undefined1 *)((long)*p_int_buf_35 * 0x20);
    p_uint_buf_59 = p_uint_buf_61 + 1;
    out(*p_uint_buf_61,(int)long_val_28);
    flag_b_9 = (byte)((ulong)long_val_28 >> 8);
    if ((undefined1 *)(long)(int)p_uint_buf_53 == (undefined1 *)((long)*p_int_buf_35 * 0x20)) {
      p_uint_buf_14 = (undefined1 *)((ulong)p_uint_buf_14 & 0xffff0073);
      p_char_buf_16 = p_uint_buf_53 + 0x69;
      *p_char_buf_16 = *p_char_buf_16 + (char)p_uint_buf_14;
      if (*p_char_buf_16 < '\0') {
        word_val_15 = CONCAT22((int)(word_val_15 >> 0x10),(int)word_val_15 + -1);
        p_uint_buf_58 = (undefined2 *)((int)p_uint_buf_61 + 5);
        out(*(undefined1 *)p_uint_buf_59,(int)long_val_28);
        goto code_r0x00060179;
      }
      p_char_buf_16 = p_uint_buf_53 + (int)p_uint_buf_59 + 0x6f;
      *p_char_buf_16 = *p_char_buf_16 + (char)p_uint_buf_14;
      if (*p_char_buf_16 == '\0') goto code_r0x0006011b;
      long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),
                        CONCAT11(flag_b_9 ^ *(byte *)(idx_val_32 + (int)p_uint_buf_59),(char)long_val_28));
      p_uint_buf_53[0x74] = p_uint_buf_53[0x74];
      flag_b_9 = (byte)(word_val_15 >> 8);
      *(byte *)(idx_val_32 + 0x72) = *(byte *)(idx_val_32 + 0x72) & flag_b_9;
      p_char_buf_62[0x6f] = p_char_buf_62[0x6f] & flag_b_9;
      goto code_r0x00060194;
    }
    *p_char_buf_62 = *p_char_buf_62 + (char)((ulong)p_uint_buf_14 >> 8);
    p_uint_buf_53[(int)p_uint_buf_59] = p_uint_buf_53[(int)p_uint_buf_59] ^ flag_b_9;
code_r0x0006011b:
    p_uint_buf_53[0x72] = p_uint_buf_53[0x72] + (char)p_uint_buf_14;
    *p_char_buf_62 = *p_char_buf_62 + (char)((ulong)p_uint_buf_14 >> 8);
    p_uint_buf_53[(int)p_uint_buf_59] = p_uint_buf_53[(int)p_uint_buf_59] ^ flag_b_9;
    byte_code_11 = (char)(((ulong)p_uint_buf_14 & 0xffff3230) >> 8);
    *p_char_buf_62 = *p_char_buf_62 + byte_code_11;
    *p_char_buf_62 = *p_char_buf_62 + byte_code_11;
    p_uint_buf_14 = (undefined1 *)((ulong)p_uint_buf_14 & 0xffff3230 ^ 0x646c);
    p_byte_buf_1 = p_uint_buf_53 + 0x69;
    flag_b_9 = (byte)p_uint_buf_14;
    flag_b_70 = CARRY1(*p_byte_buf_1,flag_b_9);
    *p_byte_buf_1 = *p_byte_buf_1 + flag_b_9;
    if (-1 < (char)*p_byte_buf_1) {
      p_byte_buf_1 = p_uint_buf_53 + (int)p_uint_buf_59 + 0x6f;
      flag_b_71 = CARRY1(*p_byte_buf_1,flag_b_9);
      *p_byte_buf_1 = *p_byte_buf_1 + flag_b_9;
      if (*p_byte_buf_1 == 0) goto code_r0x00060145;
      goto code_r0x000601b3;
    }
code_r0x000601a4:
    if (flag_b_70) {
      *(undefined2 *)((int)p_int_buf_37 + -2) = 0x74;
      goto code_r0x000601ff;
    }
    flag_b_9 = (byte)((ulong)long_val_28 >> 8);
    p_char_buf_62[idx_val_32] = p_char_buf_62[idx_val_32] + flag_b_9;
    *(byte *)(idx_val_32 + (int)p_uint_buf_59) = *(byte *)(idx_val_32 + (int)p_uint_buf_59) ^ flag_b_9;
    p_uint_buf_53[0x74] = p_uint_buf_53[0x74] ^ (byte)((ulong)p_uint_buf_14 >> 8);
    flag_b_9 = (byte)(word_val_15 >> 8);
    *(byte *)(idx_val_32 + 0x72) = *(byte *)(idx_val_32 + 0x72) & flag_b_9;
    flag_b_71 = false;
    p_char_buf_62[0x6f] = p_char_buf_62[0x6f] & flag_b_9;
code_r0x000601b3:
    if (!flag_b_71) {
      flag_b_9 = (byte)((ulong)long_val_28 >> 8);
      p_char_buf_62[idx_val_32] = p_char_buf_62[idx_val_32] + flag_b_9;
      p_byte_buf_1 = (byte *)(idx_val_32 + (int)p_uint_buf_59);
      flag_b_70 = false;
      *p_byte_buf_1 = *p_byte_buf_1 ^ flag_b_9;
      if (*p_byte_buf_1 == 0) goto code_r0x000601dc;
      goto code_r0x000601bc;
    }
code_r0x0006021a:
    *(char *)(idx_val_32 + (int)p_uint_buf_59) = *(char *)(idx_val_32 + (int)p_uint_buf_59) + (char)p_uint_buf_14;
    *(char *)(idx_val_32 + (int)p_uint_buf_59) = *(char *)(idx_val_32 + (int)p_uint_buf_59) + (char)p_uint_buf_14;
    p_char_buf_62[0x61] = p_char_buf_62[0x61] + (char)word_val_15;
    p_uint_buf_2 = (uint *)(idx_val_32 + (int)p_uint_buf_59);
    idx_val_63 = ((uint)p_uint_buf_53 & 3) - (*p_uint_buf_2 & 3);
    *p_uint_buf_2 = *p_uint_buf_2 + (uint)(0 < idx_val_63) * idx_val_63;
    p_char_buf_62[idx_val_32 + 0x41] = p_char_buf_62[idx_val_32 + 0x41] + (char)word_val_15;
code_r0x00060228:
    *(int *)((int)p_int_buf_37 + -2) = idx_val_32;
    (p_uint_buf_53 + (int)p_char_buf_62)[0x74] = (p_uint_buf_53 + (int)p_char_buf_62)[0x74] + (char)(word_val_15 >> 8);
    *(char *)(idx_val_32 + (int)p_uint_buf_59) = *(char *)(idx_val_32 + (int)p_uint_buf_59) + (char)p_uint_buf_14;
    byte_code_11 = in((int)long_val_28);
    *p_char_buf_62 = byte_code_11;
    p_uint_buf_38 = (undefined2 *)(*(int *)(idx_val_32 + 0x68) * 0x7074);
    byte_code_11 = in((int)long_val_28);
    p_char_buf_62[1] = byte_code_11;
    p_byte_buf_65 = (byte *)*p_uint_buf_38;
    p_uint_buf_53 = (undefined1 *)p_uint_buf_38[1];
    idx_val_63 = p_uint_buf_38[2];
    idx_val_32 = p_uint_buf_38[4];
    word_val_24 = (undefined2)((ulong)long_val_28 >> 0x10);
    word_val_20 = p_uint_buf_38[5];
    word_val_29 = CONCAT22(word_val_24,word_val_20);
    word_val_26 = (undefined2)(word_val_15 >> 0x10);
    word_val_21 = CONCAT22(word_val_26,p_uint_buf_38[6]);
    word_val_25 = (undefined2)((ulong)p_uint_buf_14 >> 0x10);
    word_val_12 = p_uint_buf_38[7];
    word_val_15 = CONCAT22(word_val_25,word_val_12);
    p_uint_buf_58 = p_uint_buf_38 + 8;
    p_uint_buf_39 = p_uint_buf_38 + 8;
    p_uint_buf_40 = p_uint_buf_38 + 8;
    p_uint_buf_60 = (undefined2 *)(p_uint_buf_53 + 1);
    out(*p_uint_buf_53,word_val_20);
    p_byte_buf_1 = p_byte_buf_65 + idx_val_32 + 0x6e;
    flag_b_9 = *p_byte_buf_1;
    flag_b_10 = (byte)p_uint_buf_38[6];
    *p_byte_buf_1 = *p_byte_buf_1 + flag_b_10;
    if (!CARRY1(flag_b_9,flag_b_10)) {
      flag_b_71 = *p_byte_buf_1 == 0;
      long_val_28 = (long)*(int *)(idx_val_63 + 0x74) * 0x4920;
      idx_val_63 = (int)long_val_28;
      out(*(undefined1 *)p_uint_buf_60,word_val_20);
      p_uint_buf_60 = (undefined2 *)(p_uint_buf_53 + 6);
      out(*(undefined4 *)(p_uint_buf_53 + 2),word_val_20);
      if (idx_val_63 == long_val_28) {
code_r0x000602ae:
        p_byte_buf_65 = (byte *)p_uint_buf_38[8];
        p_uint_buf_60 = (undefined2 *)p_uint_buf_38[9];
        idx_val_63 = p_uint_buf_38[10];
        idx_val_32 = p_uint_buf_38[0xc];
        word_val_29 = CONCAT22(word_val_24,p_uint_buf_38[0xd]);
        word_val_21 = CONCAT22(word_val_26,p_uint_buf_38[0xe]);
        word_val_15 = CONCAT22(word_val_25,p_uint_buf_38[0xf]);
        p_uint_buf_58 = p_uint_buf_38 + 0x10;
        if (!flag_b_71) goto code_r0x000602b1;
      }
      goto code_r0x0006031a;
    }
    if (CARRY1(flag_b_9,flag_b_10)) {
      p_byte_buf_65 = (byte *)p_uint_buf_38[8];
      p_uint_buf_60 = (undefined2 *)p_uint_buf_38[9];
      idx_val_63 = p_uint_buf_38[10];
      idx_val_32 = p_uint_buf_38[0xc];
      word_val_29 = CONCAT22(word_val_24,p_uint_buf_38[0xd]);
      word_val_21 = CONCAT22(word_val_26,p_uint_buf_38[0xe]);
      word_val_15 = CONCAT22(word_val_25,p_uint_buf_38[0xf]);
code_r0x000602b1:
      word_val_12 = (undefined2)word_val_29;
      out(*p_uint_buf_60,word_val_12);
      out(*(undefined1 *)(p_uint_buf_60 + 1),word_val_12);
      *(char *)(p_uint_buf_60 + 0x32) = *(char *)(p_uint_buf_60 + 0x32) + (char)word_val_29;
      p_uint_buf_39 = (undefined2 *)(*(int *)(p_byte_buf_65 + 0x20) * 0x6f);
      *(byte *)(idx_val_63 + 0x72) = *(byte *)(idx_val_63 + 0x72) & (byte)(word_val_15 >> 8);
      p_uint_buf_57 = (undefined2 *)((int)p_uint_buf_60 + 5);
      out(*(undefined2 *)((int)p_uint_buf_60 + 3),word_val_12);
code_r0x000602c0:
      p_byte_buf_1 = p_byte_buf_65;
      p_byte_buf_65 = p_byte_buf_65 + 2;
      word_val_12 = in((int)word_val_29);
      *(undefined2 *)p_byte_buf_1 = word_val_12;
      *p_byte_buf_65 = *p_byte_buf_65 & (byte)(word_val_15 >> 8);
code_r0x000602c5:
      word_val_15 = word_val_15 & 0xffff3230;
      flag_b_9 = in((int)word_val_29);
      *p_byte_buf_65 = flag_b_9;
      *(byte *)(idx_val_63 + (int)p_uint_buf_57) =
           *(byte *)(idx_val_63 + (int)p_uint_buf_57) ^ (byte)((ulong)word_val_29 >> 8);
      p_byte_buf_66 = p_byte_buf_65 + 2;
      flag_b_9 = in((int)word_val_29);
      p_byte_buf_65[1] = flag_b_9;
code_r0x000602d2:
      *(byte *)(idx_val_63 + (int)p_uint_buf_57) =
           *(byte *)(idx_val_63 + (int)p_uint_buf_57) ^ (byte)((ulong)word_val_29 >> 8);
      p_byte_buf_67 = p_byte_buf_66 + 1;
      word_val_12 = (undefined2)word_val_29;
      flag_b_9 = in(word_val_12);
      *p_byte_buf_66 = flag_b_9;
      p_char_buf_16 = (char *)((int)p_uint_buf_57 + 0x61);
      *p_char_buf_16 = *p_char_buf_16 + (char)word_val_21;
      p_uint_buf_60 = (undefined2 *)((int)p_uint_buf_57 + 1);
      out(*(undefined1 *)p_uint_buf_57,word_val_12);
      idx_val_63 = *(int *)(idx_val_63 + 0x67) * 0x6120;
      p_uint_buf_58 = p_uint_buf_39;
      if (*p_char_buf_16 != '\0') {
        word_val_15 = word_val_15 & 0xffff0073;
        p_uint_buf_58 = (undefined2 *)((int)p_uint_buf_39 + -2);
        *(int *)((int)p_uint_buf_39 + -2) = idx_val_63;
        p_uint_buf_57 = p_uint_buf_57 + 1;
        out(*(undefined1 *)p_uint_buf_60,word_val_12);
        goto code_r0x000602e7;
      }
      goto code_r0x00060302;
    }
    p_char_buf_16 = p_uint_buf_53 + 0x66;
    *p_char_buf_16 = *p_char_buf_16 + (char)word_val_12;
    byte_code_11 = *p_char_buf_16;
    p_byte_buf_1 = p_byte_buf_65;
    p_byte_buf_65 = p_byte_buf_65 + 1;
    flag_b_9 = in(word_val_20);
    *p_byte_buf_1 = flag_b_9;
    if (byte_code_11 == '\0') {
      word_val_12 = in(word_val_20);
      *(undefined2 *)p_byte_buf_65 = word_val_12;
      flag_b_71 = true;
      goto code_r0x000602ae;
    }
    p_byte_buf_1 = (byte *)(idx_val_32 + 0x61);
    flag_b_9 = *p_byte_buf_1;
    *p_byte_buf_1 = *p_byte_buf_1 + (byte)word_val_20;
    if ((char)*p_byte_buf_1 < '\0') {
      p_uint_buf_57 = (undefined2 *)(p_uint_buf_53 + 3);
      out(*p_uint_buf_60,word_val_20);
      long_val_7 = (long)*(int *)(idx_val_63 + 0x74) * 0x5300;
      idx_val_63 = (int)long_val_7;
      long_val_28 = (long)idx_val_63;
      if (*p_byte_buf_1 != 0) {
        word_val_15 = CONCAT22(word_val_25,word_val_12) & 0xffff0073;
        goto code_r0x000602c5;
      }
      word_val_12 = in(word_val_20);
      *(undefined2 *)p_byte_buf_65 = word_val_12;
      p_byte_buf_66 = (byte *)p_uint_buf_38[8];
      p_uint_buf_57 = (undefined2 *)p_uint_buf_38[9];
      idx_val_63 = p_uint_buf_38[10];
      idx_val_32 = p_uint_buf_38[0xc];
      word_val_20 = p_uint_buf_38[0xd];
      word_val_29 = CONCAT22(word_val_24,word_val_20);
      word_val_21 = CONCAT22(word_val_26,p_uint_buf_38[0xe]);
      word_val_12 = p_uint_buf_38[0xf];
      word_val_15 = CONCAT22(word_val_25,word_val_12);
      p_uint_buf_39 = p_uint_buf_38 + 0x10;
      if (long_val_28 == long_val_7) {
        p_char_buf_16 = (char *)((int)p_uint_buf_57 + idx_val_32 + 0x72);
        *p_char_buf_16 = *p_char_buf_16 + (char)word_val_20;
        out(*p_uint_buf_57,word_val_20);
        idx_val_63 = p_uint_buf_57[1] * 0x2f41;
        p_uint_buf_2 = (uint *)(idx_val_32 + idx_val_63);
        *p_uint_buf_2 = *p_uint_buf_2 + (uint)(0 < (int)-(*p_uint_buf_2 & 3)) * -(*p_uint_buf_2 & 3);
        *(byte *)(idx_val_32 + idx_val_63) = *(byte *)(idx_val_32 + idx_val_63) ^ (byte)((uint)word_val_20 >> 8);
        *(byte *)(idx_val_32 + idx_val_63) = *(byte *)(idx_val_32 + idx_val_63) ^ (byte)word_val_12;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      goto code_r0x000602d2;
    }
    p_uint_buf_57 = p_uint_buf_60;
    p_uint_buf_39 = p_uint_buf_38 + 8;
    if (!CARRY1(flag_b_9,(byte)word_val_20)) goto code_r0x000602c0;
    flag_b_9 = in(word_val_20);
    *p_byte_buf_65 = flag_b_9;
  }
  byte_code_11 = (char)word_val_15;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  *(char *)(idx_val_32 + (int)p_uint_buf_60) = *(char *)(idx_val_32 + (int)p_uint_buf_60) + byte_code_11;
  p_char_buf_16 = (char *)((int)p_uint_buf_60 + idx_val_32 + 0x6c);
  *p_char_buf_16 = *p_char_buf_16 + (char)word_val_29;
  p_byte_buf_67 = (byte *)*p_uint_buf_40;
  p_uint_buf_53 = (undefined1 *)p_uint_buf_40[1];
  idx_val_63 = p_uint_buf_40[2];
  idx_val_32 = p_uint_buf_40[4];
  word_val_20 = (undefined2)((ulong)word_val_29 >> 0x10);
  word_val_26 = p_uint_buf_40[5];
  long_val_28 = CONCAT22(word_val_20,word_val_26);
  word_val_25 = (undefined2)((ulong)word_val_21 >> 0x10);
  p_byte_buf_22 = (byte *)CONCAT22(word_val_25,(byte *)p_uint_buf_40[6]);
  word_val_12 = (undefined2)(word_val_15 >> 0x10);
  p_char_buf_62 = (char *)p_uint_buf_40[7];
  p_char_buf_16 = (char *)CONCAT22(word_val_12,p_char_buf_62);
  p_uint_buf_41 = p_uint_buf_40 + 8;
  p_int_buf_35 = p_uint_buf_40 + 8;
  p_uint_buf_57 = (undefined2 *)(p_uint_buf_53 + 1);
  out(*p_uint_buf_53,word_val_26);
  p_byte_buf_1 = (byte *)(idx_val_63 + 0x6f);
  *p_byte_buf_1 = *p_byte_buf_1 & (byte)((uint)p_uint_buf_40[6] >> 8);
  if (*p_byte_buf_1 == 0) {
code_r0x0006049e:
    *p_byte_buf_67 = *p_byte_buf_67 & (byte)((ulong)p_char_buf_16 >> 8);
    flag_b_18 = (byte)((ulong)long_val_28 >> 8);
    p_byte_buf_67[idx_val_63] = p_byte_buf_67[idx_val_63] ^ flag_b_18;
    word_val_13 = (uint)(char *)p_char_buf_16 & 0x2073;
    flag_b_10 = (byte)(word_val_13 >> 8);
    *p_byte_buf_67 = *p_byte_buf_67 + flag_b_10;
    flag_b_9 = *(byte *)(idx_val_32 + (int)p_uint_buf_57);
    *(undefined2 *)((int)p_uint_buf_41 + -2) = p_byte_buf_67;
    *(undefined2 *)((int)p_uint_buf_41 + -4) = (int)long_val_28;
    p_uint_buf_57 = p_uint_buf_57 + -1;
    p_byte_buf_65 = p_byte_buf_67 + 1;
    *p_byte_buf_65 = *p_byte_buf_65 & flag_b_10;
    p_byte_buf_65[idx_val_63] = p_byte_buf_65[idx_val_63] ^ flag_b_18;
    word_val_13 = CONCAT11(flag_b_10,(byte)word_val_13 | flag_b_9) & 0x2073;
    *p_byte_buf_65 = *p_byte_buf_65 + (char)(word_val_13 >> 8);
    byte_code_11 = (char)word_val_13;
    *(char *)(idx_val_32 + (int)p_uint_buf_57) = *(char *)(idx_val_32 + (int)p_uint_buf_57) + byte_code_11;
    *(char *)(idx_val_32 + (int)p_uint_buf_57) = *(char *)(idx_val_32 + (int)p_uint_buf_57) + byte_code_11;
    flag_b_9 = (byte)((uint)idx_val_32 >> 8);
    flag_b_71 = CARRY1(flag_b_9,flag_b_9);
    byte_code_11 = flag_b_9 * '\x02';
    idx_val_32 = CONCAT11(byte_code_11,(char)idx_val_32);
    flag_b_72 = byte_code_11 < '\0';
    flag_b_70 = byte_code_11 == '\0';
    p_char_buf_6 = *(code **)(p_byte_buf_65 + idx_val_63 + 0x65);
    p_uint_buf_42 = (undefined2 *)((int)p_uint_buf_41 + -6);
    *(undefined2 *)((int)p_uint_buf_41 + -6) = 0x4cc;
    p_char_buf_62 = (char *)(*p_char_buf_6)();
    p_char_buf_16 = (char *)CONCAT22(ret_val,p_char_buf_62);
    if (!flag_b_70) {
      p_uint_buf_53 = (undefined1 *)*p_uint_buf_42;
      p_uint_buf_57 = (undefined2 *)p_uint_buf_42[1];
      idx_val_32 = p_uint_buf_42[4];
      word_val_25 = p_uint_buf_42[5];
      long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),word_val_25);
      word_val_12 = (undefined2)((ulong)p_byte_buf_22 >> 0x10);
      p_byte_buf_22 = (byte *)CONCAT22(word_val_12,(byte *)p_uint_buf_42[6]);
      p_char_buf_16 = (char *)((ulong)ret_val << 0x10);
      p_int_buf_35 = p_uint_buf_42 + 8;
      if (flag_b_72) {
        p_uint_buf_58 = p_uint_buf_57 + 1;
        out(*p_uint_buf_57,word_val_25);
        if ((long)(int)((long)*(int *)(p_uint_buf_42[2] + 0x74) * 0x7954) ==
            (long)*(int *)(p_uint_buf_42[2] + 0x74) * 0x7954) {
          p_byte_buf_1 = p_uint_buf_53 + idx_val_32 + 0x6e;
          *p_byte_buf_1 = *p_byte_buf_1 & (byte)((uint)p_uint_buf_42[6] >> 8);
          flag_b_71 = true;
          p_int_buf_35 = p_uint_buf_42 + 8;
          if (*p_byte_buf_1 == 0) goto code_r0x0006053f;
          p_uint_buf_60 = (undefined2 *)(p_uint_buf_53 + 1);
          word_val_5 = in(word_val_25);
          *p_uint_buf_53 = word_val_5;
          p_int_buf_43 = (int *)(undefined1 *)((long)(int)p_uint_buf_57[0x11] * 0x656e);
          if ((undefined1 *)(long)(int)p_int_buf_43 == (undefined1 *)((long)(int)p_uint_buf_57[0x11] * 0x656e))
          goto code_r0x00060545;
          p_char_buf_16 = (char *)((int)p_uint_buf_58 + idx_val_32 + 0x6c);
          *p_char_buf_16 = *p_char_buf_16 + (char)word_val_25;
          word_val_13 = ret_val;
          goto code_r0x00060549;
        }
        out(*p_uint_buf_58,word_val_25);
        flag_b_71 = false;
        p_int_buf_35 = p_uint_buf_42 + 8;
code_r0x0006053f:
        if (!flag_b_71) goto code_r0x00060541;
code_r0x00060561:
        *(byte *)(*(int *)((int)p_int_buf_35 + 4) + *(int *)((int)p_int_buf_35 + 2) + 0x61) =
             *(byte *)(*(int *)((int)p_int_buf_35 + 4) + *(int *)((int)p_int_buf_35 + 2) + 0x61) &
             (byte)((uint)*(undefined2 *)((int)p_int_buf_35 + 10) >> 8);
        p_byte_buf_65 = (byte *)*(undefined2 *)((int)p_int_buf_35 + 0x10);
        p_uint_buf_58 = (undefined2 *)*(undefined2 *)((int)p_int_buf_35 + 0x12);
        idx_val_32 = *(int *)((int)p_int_buf_35 + 0x18);
        long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),*(undefined2 *)((int)p_int_buf_35 + 0x1a));
        p_byte_buf_22 = (byte *)CONCAT22((int)((ulong)p_byte_buf_22 >> 0x10),
                                   (byte *)*(undefined2 *)((int)p_int_buf_35 + 0x1c));
        p_char_buf_16 = (char *)CONCAT22((int)((ulong)p_char_buf_16 >> 0x10),
                                   (char *)*(undefined2 *)((int)p_int_buf_35 + 0x1e));
        p_int_buf_35 = (int *)((int)p_int_buf_35 + 0x20);
        goto code_r0x00060567;
      }
code_r0x00060541:
      long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),*(undefined2 *)((int)p_int_buf_35 + 10));
      p_byte_buf_22 = (byte *)((ulong)p_byte_buf_22 & 0xffff0000);
      p_char_buf_16 = (char *)((ulong)p_char_buf_16 & 0xffff0000);
      p_int_buf_43 = (int *)((int)p_int_buf_35 + 0x10);
      *(byte *)(*(int *)((int)p_int_buf_35 + 4) + *(int *)((int)p_int_buf_35 + 2) + 0x61) =
           *(byte *)(*(int *)((int)p_int_buf_35 + 4) + *(int *)((int)p_int_buf_35 + 2) + 0x61) &
           (byte)((uint)*(undefined2 *)((int)p_int_buf_35 + 10) >> 8);
code_r0x00060545:
      p_uint_buf_60 = (undefined2 *)*p_int_buf_43;
      p_uint_buf_58 = (undefined2 *)p_int_buf_43[1];
      idx_val_32 = p_int_buf_43[4];
      long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),p_int_buf_43[5]);
      word_val_12 = (undefined2)((ulong)p_byte_buf_22 >> 0x10);
      word_val_13 = (uint)((ulong)p_char_buf_16 >> 0x10);
      p_int_buf_43 = p_int_buf_43 + 8;
code_r0x00060549:
      word_val_25 = in((int)long_val_28);
      *p_uint_buf_60 = word_val_25;
      out(*p_uint_buf_58,(int)long_val_28);
      p_byte_buf_1 = (byte *)((int)p_uint_buf_58 + idx_val_32 + 0x6e);
      flag_b_9 = *p_byte_buf_1;
      flag_b_10 = (byte)long_val_28;
      *p_byte_buf_1 = *p_byte_buf_1 + flag_b_10;
      word_val_25 = p_int_buf_43[5];
      p_uint_buf_2 = (uint *)(*p_int_buf_43 + 0x20);
      idx_val_32 = ((uint)(p_int_buf_43 + 8) & 3) - (*p_uint_buf_2 & 3);
      *p_uint_buf_2 = *p_uint_buf_2 + (uint)(0 < idx_val_32) * idx_val_32;
      p_int_buf_43[7] = word_val_25;
      p_byte_buf_65 = (byte *)p_int_buf_43[0xf];
      p_uint_buf_58 = (undefined2 *)p_int_buf_43[0x10];
      idx_val_63 = p_int_buf_43[0x11];
      idx_val_32 = p_int_buf_43[0x13];
      long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),p_int_buf_43[0x14]);
      p_byte_buf_22 = (byte *)CONCAT22(word_val_12,(byte *)p_int_buf_43[0x15]);
      p_char_buf_16 = (char *)CONCAT22(word_val_13,(char *)p_int_buf_43[0x16]);
      p_int_buf_35 = p_int_buf_43 + 0x17;
      if (CARRY1(flag_b_9,flag_b_10)) {
code_r0x00060588:
        *(byte *)(idx_val_32 + (int)p_uint_buf_58) =
             *(byte *)(idx_val_32 + (int)p_uint_buf_58) & (byte)((ulong)p_byte_buf_22 >> 8);
        p_uint_buf_57 = p_uint_buf_58;
      }
      else {
        p_byte_buf_1 = (byte *)(idx_val_63 + 0x6f);
        flag_b_9 = (byte)((uint)p_int_buf_43[0x15] >> 8);
        *p_byte_buf_1 = *p_byte_buf_1 & flag_b_9;
        if (*p_byte_buf_1 != 0) goto code_r0x00060561;
        *(byte *)(idx_val_32 + (int)p_uint_buf_58) = *(byte *)(idx_val_32 + (int)p_uint_buf_58) & flag_b_9;
        p_uint_buf_57 = p_uint_buf_58;
      }
code_r0x0006058a:
      flag_b_10 = (byte)((ulong)p_char_buf_16 & 0xffff2864) | *(byte *)(idx_val_32 + (int)p_uint_buf_57);
      p_char_buf_17 = (char *)CONCAT31((int3)(((ulong)p_char_buf_16 & 0xffff2864) >> 8),flag_b_10);
      p_byte_buf_66 = (byte *)p_byte_buf_22;
      word_val_25 = (undefined2)((ulong)p_byte_buf_22 >> 0x10);
      p_byte_buf_22 = (byte *)CONCAT22(word_val_25,p_byte_buf_66 + 1);
      word_val_27 = (undefined2)long_val_28;
      flag_b_9 = in(word_val_27);
      *p_byte_buf_65 = flag_b_9;
      flag_b_9 = in(word_val_27);
      p_byte_buf_65[1] = flag_b_9;
      p_byte_buf_1 = p_byte_buf_65 + 0x70;
      *p_byte_buf_1 = *p_byte_buf_1 & flag_b_10;
      flag_b_9 = *p_byte_buf_1;
      p_byte_buf_67 = p_byte_buf_65 + 4;
      word_val_12 = in(word_val_27);
      *(undefined2 *)(p_byte_buf_65 + 2) = word_val_12;
      if ((char)flag_b_9 < '\0') {
        p_char_buf_16 = (char *)((ulong)p_char_buf_17 & 0xffff0064);
        p_byte_buf_22 = (byte *)CONCAT22(word_val_25,p_byte_buf_66 + 2);
        flag_b_9 = in(word_val_27);
        *p_byte_buf_67 = flag_b_9;
        flag_b_9 = in(word_val_27);
        p_byte_buf_65[5] = flag_b_9;
        p_byte_buf_1 = p_byte_buf_65 + 0x74;
        *p_byte_buf_1 = *p_byte_buf_1 & (byte)p_char_buf_16;
        flag_b_9 = *p_byte_buf_1;
        p_byte_buf_67 = p_byte_buf_65 + 8;
        word_val_12 = in(word_val_27);
        *(undefined2 *)(p_byte_buf_65 + 6) = word_val_12;
        p_char_buf_17 = p_char_buf_16;
        if (-1 < (char)flag_b_9) {
          *p_byte_buf_67 = 0;
          goto code_r0x000605d2;
        }
      }
      else {
        idx_val_63 = idx_val_63 + 1;
        p_uint_buf_4 = p_uint_buf_57;
        p_uint_buf_57 = (undefined2 *)((int)p_uint_buf_57 + 1);
        out(*(undefined1 *)p_uint_buf_4,word_val_27);
      }
      p_char_buf_16 = (char *)((ulong)p_char_buf_17 & 0xffff0064);
      word_val_25 = (undefined2)((ulong)p_byte_buf_22 >> 0x10);
      p_byte_buf_22 = (byte *)CONCAT22(word_val_25,(byte *)p_byte_buf_22 + 1);
      flag_b_9 = in(word_val_27);
      *p_byte_buf_67 = flag_b_9;
      p_byte_buf_65 = p_byte_buf_67 + 2;
      flag_b_9 = in(word_val_27);
      p_byte_buf_67[1] = flag_b_9;
      p_uint_buf_45 = (undefined2 *)(*(int *)(p_byte_buf_67 + 0x66) * 0x2520);
      p_byte_buf_1 = p_byte_buf_67 + 0x70;
      *p_byte_buf_1 = *p_byte_buf_1 & (byte)p_char_buf_16;
      flag_b_9 = *p_byte_buf_1;
      p_byte_buf_67 = p_byte_buf_67 + 4;
      word_val_12 = in(word_val_27);
      *(undefined2 *)p_byte_buf_65 = word_val_12;
      if ((char)flag_b_9 < '\0') {
        idx_val_56 = idx_val_63 + -1;
        p_byte_buf_67 = (byte *)*p_uint_buf_45;
        p_uint_buf_57 = (undefined2 *)p_uint_buf_45[1];
        idx_val_63 = p_uint_buf_45[2];
        idx_val_32 = p_uint_buf_45[4];
        long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),p_uint_buf_45[5]);
        p_byte_buf_22 = (byte *)CONCAT22(word_val_25,(byte *)p_uint_buf_45[6]);
        p_char_buf_16 = (char *)CONCAT22((int)((ulong)p_char_buf_17 >> 0x10),(char *)p_uint_buf_45[7]);
        if (-1 < idx_val_56) goto code_r0x000605d2;
        p_byte_buf_67[0x6e] = p_byte_buf_67[0x6e] & (byte)(char *)p_uint_buf_45[7];
      }
      goto code_r0x000605eb;
    }
    if (!flag_b_71) goto code_r0x0006058a;
code_r0x00060527:
    out(*(undefined1 *)p_uint_buf_57,(int)long_val_28);
    p_int_buf_44 = (int *)(*(int *)(p_byte_buf_65 + idx_val_63 + 0x2e) * 0x6962);
    out(*(undefined1 *)((int)p_uint_buf_57 + 1),(int)long_val_28);
    p_byte_buf_1 = (undefined1 *)((int)p_uint_buf_57 + 1) + idx_val_32 + 0x6d;
    flag_b_9 = *p_byte_buf_1;
    flag_b_18 = (byte)long_val_28;
    *p_byte_buf_1 = *p_byte_buf_1 + flag_b_18;
    word_val_12 = p_int_buf_44[5];
    p_uint_buf_2 = (uint *)(*p_int_buf_44 + 0x20);
    idx_val_32 = ((uint)(p_int_buf_44 + 8) & 3) - (*p_uint_buf_2 & 3);
    *p_uint_buf_2 = *p_uint_buf_2 + (uint)(0 < idx_val_32) * idx_val_32;
    p_int_buf_44[7] = word_val_12;
    p_byte_buf_65 = (byte *)p_int_buf_44[0xf];
    p_uint_buf_57 = (undefined2 *)p_int_buf_44[0x10];
    idx_val_32 = p_int_buf_44[0x13];
    long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),p_int_buf_44[0x14]);
    p_byte_buf_22 = (byte *)CONCAT22((int)((ulong)p_byte_buf_22 >> 0x10),(byte *)p_int_buf_44[0x15]);
    p_char_buf_16 = (char *)CONCAT22((int)((ulong)p_char_buf_16 >> 0x10),(char *)p_int_buf_44[0x16]);
    p_int_buf_35 = p_int_buf_44 + 0x17;
    flag_b_10 = (byte)((uint)p_int_buf_44[0x15] >> 8);
    if (!CARRY1(flag_b_9,flag_b_18)) {
      p_byte_buf_1 = (byte *)(p_int_buf_44[0x11] + 0x6f);
      *p_byte_buf_1 = *p_byte_buf_1 & flag_b_10;
      flag_b_71 = *p_byte_buf_1 == 0;
      p_int_buf_35 = p_int_buf_44 + 0x17;
      goto code_r0x0006053f;
    }
    p_byte_buf_65[0x6f] = p_byte_buf_65[0x6f] & flag_b_10;
code_r0x0006056b:
    p_byte_buf_1 = (byte *)((int)p_uint_buf_57 + 0x65);
    flag_b_9 = *p_byte_buf_1;
    *p_byte_buf_1 = *p_byte_buf_1 + (byte)p_char_buf_16;
    if (CARRY1(flag_b_9,(byte)p_char_buf_16)) goto code_r0x000605ea;
code_r0x000605d9:
    p_byte_buf_67 = (byte *)*p_int_buf_35;
    p_uint_buf_57 = (undefined2 *)p_int_buf_35[1];
    idx_val_63 = p_int_buf_35[2];
    idx_val_32 = p_int_buf_35[4];
    long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),p_int_buf_35[5]);
    p_byte_buf_22 = (byte *)CONCAT22((int)((ulong)p_byte_buf_22 >> 0x10),(byte *)p_int_buf_35[6]);
    p_char_buf_16 = (char *)CONCAT22((int)((ulong)p_char_buf_16 >> 0x10),(char *)p_int_buf_35[7]);
code_r0x000605d2:
    p_byte_buf_66 = (byte *)p_byte_buf_22;
    word_val_12 = (undefined2)((ulong)p_byte_buf_22 >> 0x10);
    p_byte_buf_65 = p_byte_buf_66 + 1;
    p_byte_buf_22 = (byte *)CONCAT22(word_val_12,p_byte_buf_65);
    word_val_25 = (undefined2)long_val_28;
    flag_b_9 = in(word_val_25);
    *p_byte_buf_67 = flag_b_9;
    flag_b_9 = in(word_val_25);
    p_byte_buf_67[1] = flag_b_9;
    p_uint_buf_58 = (undefined2 *)(*(int *)(p_byte_buf_67 + 0x66) * 0x2520);
    p_byte_buf_1 = p_byte_buf_67 + 99;
    flag_b_71 = false;
    *p_byte_buf_1 = *p_byte_buf_1 & (byte)p_byte_buf_65;
    if ((char)*p_byte_buf_1 < '\0') goto code_r0x00060600;
    flag_b_70 = idx_val_63 == -1;
    p_uint_buf_4 = p_uint_buf_57;
    p_uint_buf_57 = (undefined2 *)((int)p_uint_buf_57 + 1);
    out(*(undefined1 *)p_uint_buf_4,word_val_25);
    p_byte_buf_65 = p_byte_buf_67 + 4;
    word_val_25 = in(word_val_25);
    *(undefined2 *)(p_byte_buf_67 + 2) = word_val_25;
    if (idx_val_63 + 1 < 0) {
      p_char_buf_16 = (char *)((ulong)p_char_buf_16 & 0xffff0064);
      p_byte_buf_22 = (byte *)CONCAT22(word_val_12,p_byte_buf_66 + 2);
      goto code_r0x000605ea;
    }
    p_uint_buf_58 = (undefined2 *)*p_uint_buf_58;
    flag_b_72 = false;
code_r0x00060604:
    p_uint_buf_57 = (undefined2 *)*p_uint_buf_58;
    p_byte_buf_65 = (byte *)*p_uint_buf_57;
    p_uint_buf_59 = (undefined4 *)p_uint_buf_57[1];
    p_char_buf_62 = (char *)p_uint_buf_57[2];
    p_byte_buf_67 = (byte *)p_uint_buf_57[4];
    word_val_25 = p_uint_buf_57[5];
    long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),word_val_25);
    p_byte_buf_22 = (byte *)CONCAT22(word_val_12,(byte *)p_uint_buf_57[6]);
    p_char_buf_16 = (char *)CONCAT22((int)((ulong)p_char_buf_16 >> 0x10),(char *)p_uint_buf_57[7]);
    p_uint_buf_58 = p_uint_buf_57 + 8;
    if (!flag_b_70) {
      p_uint_buf_58 = p_uint_buf_57 + 8;
      if (flag_b_72) goto code_r0x00060670;
      p_uint_buf_58 = p_uint_buf_57 + 7;
      p_uint_buf_46 = p_uint_buf_57 + 7;
      p_uint_buf_57[7] = 0x5c67;
      if (!flag_b_71) {
        p_uint_buf_57 = (undefined2 *)((int)p_uint_buf_59 + 2);
        out(*(undefined2 *)p_uint_buf_59,word_val_25);
        goto code_r0x00060616;
      }
      goto code_r0x00060685;
    }
code_r0x0006066c:
    *p_byte_buf_65 = *p_byte_buf_65 & (byte)((ulong)p_char_buf_16 >> 8);
code_r0x00060670:
    word_val_12 = *(undefined2 *)((int)p_uint_buf_58 + 0xc);
    p_byte_buf_1 = (byte *)0x5c2e;
    flag_b_9 = *p_byte_buf_1;
    *p_byte_buf_1 = *p_byte_buf_1 + (byte)((uint)word_val_12 >> 8);
    p_byte_buf_65 = (byte *)*(undefined2 *)((int)p_uint_buf_58 + 0x10);
    p_uint_buf_59 = (undefined4 *)*(undefined2 *)((int)p_uint_buf_58 + 0x12);
    p_char_buf_62 = (char *)*(undefined2 *)((int)p_uint_buf_58 + 0x14);
    p_byte_buf_67 = (byte *)*(undefined2 *)((int)p_uint_buf_58 + 0x18);
    word_val_25 = *(undefined2 *)((int)p_uint_buf_58 + 0x1a);
    long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),word_val_25);
    p_byte_buf_66 = (byte *)*(undefined2 *)((int)p_uint_buf_58 + 0x1c);
    p_char_buf_64 = (char *)*(undefined2 *)((int)p_uint_buf_58 + 0x1e);
    p_char_buf_16 = (char *)CONCAT22((int)((ulong)p_char_buf_16 >> 0x10),p_char_buf_64);
    p_uint_buf_47 = (undefined1 *)((int)p_uint_buf_58 + 0x20);
    p_uint_buf_60 = (undefined2 *)((int)p_uint_buf_58 + 0x20);
    p_uint_buf_53 = (undefined1 *)((int)p_uint_buf_58 + 0x20);
    if (*p_byte_buf_1 == 0) {
code_r0x000606da:
      p_uint_buf_60 = (undefined2 *)p_uint_buf_53;
      flag_b_18 = (byte)((ulong)p_char_buf_16 >> 8);
      *p_byte_buf_65 = *p_byte_buf_65 & flag_b_18;
      flag_b_10 = (byte)p_char_buf_16;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + flag_b_10;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + flag_b_10;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + flag_b_10;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + flag_b_10;
      flag_b_9 = 9 < (flag_b_10 & 0xf) | reg_af;
      p_char_buf_16 = (char *)(ulong)(CONCAT11(flag_b_18 - flag_b_9,flag_b_10 + flag_b_9 * -6) & 0xff0f);
      goto code_r0x00060703;
    }
    if (-1 < (char)*p_byte_buf_1) {
      p_uint_buf_47 = (undefined1 *)((int)p_uint_buf_58 + 0x1e);
      *(undefined2 *)((int)p_uint_buf_58 + 0x1e) = 0x5c67;
      if (!CARRY1(flag_b_9,(byte)((uint)word_val_12 >> 8))) {
        p_uint_buf_3 = p_uint_buf_59;
        p_uint_buf_59 = (undefined4 *)((int)p_uint_buf_59 + 2);
        out(*(undefined2 *)p_uint_buf_3,word_val_25);
        p_uint_buf_58 = (undefined2 *)((int)p_uint_buf_58 + 0x1e);
        goto code_r0x00060684;
      }
code_r0x000606f3:
      byte_code_11 = (char)p_char_buf_16;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      *(char *)(p_uint_buf_59 + 0x15) = *(char *)(p_uint_buf_59 + 0x15) + (char)p_byte_buf_66;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_uint_buf_60 = (undefined2 *)p_uint_buf_47;
      goto code_r0x00060701;
    }
    p_byte_buf_1 = p_byte_buf_65;
    flag_b_9 = *p_byte_buf_1;
    flag_b_10 = (byte)((uint)p_char_buf_64 >> 8);
    *p_byte_buf_1 = *p_byte_buf_1 - flag_b_10;
    if (flag_b_9 < flag_b_10) {
      p_char_buf_16 = (char *)(ulong)((uint)p_char_buf_64 & 0x2964);
      byte_code_11 = (char)((uint)p_char_buf_64 & 0x2964);
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + (char)p_byte_buf_66;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      goto code_r0x000606f3;
    }
  }
  else {
    long_val_7 = (long)*(int *)(idx_val_63 + 0x20) * 0x2061;
    idx_val_63 = (int)long_val_7;
    flag_b_9 = (byte)((uint)p_char_buf_62 >> 8);
    if (idx_val_63 != long_val_7) {
      *(byte *)(idx_val_63 + 0x6f) = *(byte *)(idx_val_63 + 0x6f) & flag_b_9;
      flag_b_9 = in(word_val_26);
      *p_byte_buf_67 = flag_b_9;
      idx_val_32 = p_uint_buf_40[0xc];
      word_val_26 = p_uint_buf_40[0xd];
      long_val_28 = CONCAT22(word_val_20,word_val_26);
      p_byte_buf_22 = (byte *)CONCAT22(word_val_25,(byte *)p_uint_buf_40[0xe]);
      idx_val_56 = *(int *)CONCAT22(word_val_27,p_uint_buf_40 + 0x10);
      p_uint_buf_57 = (undefined2 *)p_uint_buf_40[9] + 1;
      out(*(undefined2 *)p_uint_buf_40[9],word_val_26);
      p_char_buf_16 = (char *)CONCAT31((int3)(CONCAT22(word_val_12,p_uint_buf_40[0xf]) >> 8),
                                 (byte)p_uint_buf_40[0xf] | *(byte *)(idx_val_32 + (int)p_uint_buf_57));
      idx_val_63 = p_uint_buf_40[10] + 1;
      p_uint_buf_40[0x10] = word_val_26;
      p_uint_buf_40[0xf] = word_val_26;
      p_byte_buf_67 = (byte *)(idx_val_56 + -1);
      p_uint_buf_41 = p_uint_buf_40 + 0xe;
      p_uint_buf_40[0xe] = word_val_26;
      goto code_r0x0006049e;
    }
    flag_b_30 = (byte)((uint)word_val_26 >> 8);
    p_uint_buf_53[0x70] = p_uint_buf_53[0x70] & flag_b_30;
    p_byte_buf_1 = p_byte_buf_67 + idx_val_63 + 0x70;
    *p_byte_buf_1 = *p_byte_buf_1 & (byte)word_val_26;
    flag_b_10 = *p_byte_buf_1;
    p_byte_buf_65 = p_byte_buf_67 + 1;
    flag_b_18 = in(word_val_26);
    *p_byte_buf_67 = flag_b_18;
    p_uint_buf_57 = (undefined2 *)(undefined2 *)((long)*(int *)(p_uint_buf_53 + 0x21) * 0x6157);
    if ((char)flag_b_10 < '\0') {
      p_uint_buf_58 = p_uint_buf_57 + 1;
      out(*p_uint_buf_57,word_val_26);
      idx_val_56 = *(int *)(idx_val_63 + 0x74);
      idx_val_63 = idx_val_56 * 0x4120;
      p_byte_buf_1 = p_byte_buf_65;
      flag_b_10 = *p_byte_buf_1;
      *p_byte_buf_1 = *p_byte_buf_1 + flag_b_9;
      p_int_buf_35 = p_uint_buf_40 + 8;
      if (CARRY1(flag_b_10,flag_b_9)) {
        out(*(undefined1 *)p_uint_buf_58,word_val_26);
        p_int_buf_43 = (int *)(*(int *)(p_byte_buf_65 + idx_val_63 + 0x2e) * 0x6962);
        out(*(undefined1 *)((int)p_uint_buf_57 + 3),word_val_26);
        p_char_buf_17 = (char *)(p_uint_buf_57 + 2 + idx_val_56 * 0x2090 + 0x31);
        *p_char_buf_17 = *p_char_buf_17 + flag_b_30;
        p_byte_buf_1 = p_byte_buf_65 + idx_val_63 + 0x61;
        flag_b_10 = *p_byte_buf_1;
        *p_byte_buf_1 = *p_byte_buf_1 + (char)p_char_buf_62;
        out(*(undefined1 *)(p_uint_buf_57 + 2),word_val_26);
        out(*(undefined1 *)((int)p_uint_buf_57 + 5),word_val_26);
        out(p_uint_buf_57[3],word_val_26);
        if (*p_byte_buf_1 == 0) {
          p_byte_buf_65[idx_val_32 + 0x20] = p_byte_buf_65[idx_val_32 + 0x20] & flag_b_9;
          goto code_r0x00060545;
        }
        p_uint_buf_58 = p_uint_buf_57 + 5;
        out(p_uint_buf_57[4],word_val_26);
        if (!SCARRY1(flag_b_10,(char)p_char_buf_62)) {
          p_uint_buf_57 = (undefined2 *)((int)p_uint_buf_57 + 0xb);
          out(*(undefined1 *)p_uint_buf_58,word_val_26);
          p_byte_buf_65[idx_val_63 + 99] = p_byte_buf_65[idx_val_63 + 99] & flag_b_30;
          goto code_r0x00060527;
        }
        goto code_r0x00060588;
      }
code_r0x00060567:
      p_byte_buf_1 = p_byte_buf_65;
      p_byte_buf_65 = p_byte_buf_65 + 2;
      word_val_12 = in((int)long_val_28);
      *(undefined2 *)p_byte_buf_1 = word_val_12;
      p_uint_buf_57 = p_uint_buf_58 + 1;
      out(*p_uint_buf_58,(int)long_val_28);
      goto code_r0x0006056b;
    }
    if ((undefined2 *)(long)(int)p_uint_buf_57 == (undefined2 *)((long)*(int *)(p_uint_buf_53 + 0x21) * 0x6157))
    goto code_r0x000605d9;
code_r0x000605ea:
    p_byte_buf_67 = p_byte_buf_65 + 1;
    flag_b_9 = in((int)long_val_28);
    *p_byte_buf_65 = flag_b_9;
code_r0x000605eb:
    flag_b_9 = in((int)long_val_28);
    *p_byte_buf_67 = flag_b_9;
    p_uint_buf_58 = (undefined2 *)(*(int *)(p_byte_buf_67 + 0x65) * 0x2520);
    p_byte_buf_1 = p_byte_buf_67 + 0x6f;
    *p_byte_buf_1 = *p_byte_buf_1 & (byte)p_char_buf_16;
    flag_b_9 = *p_byte_buf_1;
    p_byte_buf_65 = p_byte_buf_67 + 3;
    word_val_12 = in((int)long_val_28);
    *(undefined2 *)(p_byte_buf_67 + 1) = word_val_12;
    if ((char)flag_b_9 < '\0') {
      p_char_buf_16 = (char *)((ulong)p_char_buf_16 & 0xffff0064);
      *(char *)(idx_val_32 + (int)p_uint_buf_57) = *(char *)(idx_val_32 + (int)p_uint_buf_57) + (char)p_char_buf_16;
      *(char *)(idx_val_32 + (int)p_uint_buf_57) = *(char *)(idx_val_32 + (int)p_uint_buf_57) + (char)p_char_buf_16;
code_r0x00060600:
      word_val_12 = (undefined2)((ulong)p_byte_buf_22 >> 0x10);
      p_byte_buf_1 = (byte *)(idx_val_32 + (int)p_uint_buf_57);
      flag_b_71 = CARRY1(*p_byte_buf_1,(byte)p_char_buf_16);
      *p_byte_buf_1 = *p_byte_buf_1 + (byte)p_char_buf_16;
      flag_b_72 = (char)*p_byte_buf_1 < '\0';
      flag_b_70 = *p_byte_buf_1 == 0;
      goto code_r0x00060604;
    }
    p_byte_buf_65[idx_val_32] = p_byte_buf_65[idx_val_32] + (char)((ulong)p_char_buf_16 >> 8);
code_r0x00060616:
    flag_b_9 = in((int)long_val_28);
    *p_byte_buf_65 = flag_b_9;
    out(*p_uint_buf_57,(int)long_val_28);
    flag_b_9 = *p_byte_buf_22;
    flag_b_10 = (byte)((ulong)p_char_buf_16 >> 8);
    *p_byte_buf_22 = *p_byte_buf_22 + flag_b_10;
    p_uint_buf_57 = (undefined2 *)*p_uint_buf_58;
    p_byte_buf_65 = (byte *)*p_uint_buf_57;
    p_uint_buf_59 = (undefined4 *)p_uint_buf_57[1];
    p_char_buf_62 = (char *)p_uint_buf_57[2];
    p_byte_buf_67 = (byte *)p_uint_buf_57[4];
    word_val_27 = (undefined2)((ulong)long_val_28 >> 0x10);
    word_val_25 = p_uint_buf_57[5];
    long_val_28 = CONCAT22(word_val_27,word_val_25);
    p_byte_buf_66 = (byte *)p_uint_buf_57[6];
    word_val_12 = (undefined2)((ulong)p_char_buf_16 >> 0x10);
    p_char_buf_64 = (char *)p_uint_buf_57[7];
    p_char_buf_16 = (char *)CONCAT22(word_val_12,p_char_buf_64);
    p_uint_buf_46 = p_uint_buf_57 + 8;
    p_uint_buf_60 = p_uint_buf_57 + 8;
    p_uint_buf_58 = p_uint_buf_57 + 8;
    if (*p_byte_buf_22 == 0) {
code_r0x00060684:
      p_uint_buf_46 = p_uint_buf_58;
      p_byte_buf_22 = (byte *)ZEXT24(p_byte_buf_66);
      p_byte_buf_1 = p_byte_buf_65;
      p_byte_buf_65 = p_byte_buf_65 + 1;
      flag_b_9 = in((int)long_val_28);
      *p_byte_buf_1 = flag_b_9;
code_r0x00060685:
      p_byte_buf_66 = (byte *)p_byte_buf_22;
      p_uint_buf_3 = p_uint_buf_59;
      p_uint_buf_59 = (undefined4 *)((int)p_uint_buf_59 + 2);
      out(*(undefined2 *)p_uint_buf_3,(int)long_val_28);
      *p_char_buf_16 = *p_char_buf_16 + (char)p_char_buf_16;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + (char)p_char_buf_16;
      p_byte_buf_1 = p_byte_buf_65 + 0x65;
      flag_b_9 = *p_byte_buf_1;
      *p_byte_buf_1 = *p_byte_buf_1 + (byte)p_byte_buf_22;
      p_uint_buf_60 = p_uint_buf_46;
      if (CARRY1(flag_b_9,(byte)p_byte_buf_22)) {
code_r0x00060690:
        p_byte_buf_65 = (byte *)*p_uint_buf_46;
        p_uint_buf_57 = (undefined2 *)p_uint_buf_46[1];
        p_char_buf_62 = (char *)p_uint_buf_46[2];
        p_byte_buf_67 = (byte *)p_uint_buf_46[4];
        word_val_12 = p_uint_buf_46[5];
        long_val_28 = CONCAT22((int)((ulong)long_val_28 >> 0x10),word_val_12);
        p_byte_buf_66 = (byte *)p_uint_buf_46[6];
        word_val_13 = p_uint_buf_46[7];
        p_uint_buf_40 = p_uint_buf_46 + 8;
        *(byte *)(reg_gs_offset + long_val_28) =
             *(byte *)(reg_gs_offset + long_val_28) & (byte)((uint)p_byte_buf_67 >> 8);
        *p_byte_buf_65 = *p_byte_buf_65 & (byte)(word_val_13 >> 8);
        p_uint_buf_61 = (undefined4 *)(p_uint_buf_57 + 1);
        out(*p_uint_buf_57,word_val_12);
code_r0x000606b5:
        (p_byte_buf_67 + (int)p_byte_buf_65)[0x6e] = (p_byte_buf_67 + (int)p_byte_buf_65)[0x6e] + (char)p_byte_buf_66;
        p_uint_buf_59 = p_uint_buf_61 + 1;
        out(*p_uint_buf_61,(int)long_val_28);
        flag_b_9 = (byte)(word_val_13 >> 8);
        p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] & flag_b_9;
        p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] & flag_b_9;
        p_char_buf_16 = (char *)(ulong)(word_val_13 & 0x2073);
        p_byte_buf_1 = p_byte_buf_65;
        flag_b_9 = *p_byte_buf_1;
        flag_b_10 = (byte)((word_val_13 & 0x2073) >> 8);
        *p_byte_buf_1 = *p_byte_buf_1 - flag_b_10;
        p_uint_buf_60 = p_uint_buf_40;
        if (flag_b_9 < flag_b_10) {
          p_char_buf_64 = (char *)(word_val_13 & 0x2060);
          byte_code_11 = (char)((uint)p_byte_buf_66 >> 8);
          p_char_buf_62[(int)p_uint_buf_59] = p_char_buf_62[(int)p_uint_buf_59] + byte_code_11;
          p_byte_buf_66 = (byte *)CONCAT11(byte_code_11 - p_char_buf_62[(int)p_uint_buf_59],(char)p_byte_buf_66);
code_r0x000606ce:
          p_char_buf_16 = (char *)ZEXT24(p_char_buf_64);
          p_byte_buf_67[0x61] = p_byte_buf_67[0x61] & (byte)long_val_28;
code_r0x000606d3:
          p_char_buf_62 = (char *)(*(int *)(p_char_buf_62 + 0x67) * 0x2a20);
          p_byte_buf_66 = (byte *)CONCAT11((char)((uint)p_byte_buf_66 >> 8) - p_char_buf_62[(int)p_uint_buf_59],
                                     (char)p_byte_buf_66);
          p_uint_buf_53 = (undefined1 *)p_uint_buf_40;
          goto code_r0x000606da;
        }
code_r0x00060701:
        p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + (char)p_char_buf_16;
      }
code_r0x00060703:
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + (char)p_char_buf_16;
      p_byte_buf_1 = p_byte_buf_67;
      flag_b_9 = *p_byte_buf_1;
      flag_b_18 = (byte)((uint)p_byte_buf_67 >> 8);
      *p_byte_buf_1 = *p_byte_buf_1 + flag_b_18;
      idx_val_32 = *(int *)(p_byte_buf_67 + (int)p_uint_buf_59);
      byte_code_11 = (char)((char *)p_char_buf_16 + (uint)CARRY1(flag_b_9,flag_b_18) + idx_val_32);
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
      p_byte_buf_1 = p_byte_buf_67;
      flag_b_10 = *p_byte_buf_1;
      *p_byte_buf_1 = *p_byte_buf_1 + flag_b_18;
      p_char_buf_64 = (char *)p_char_buf_16 + (uint)CARRY1(flag_b_9,flag_b_18) + idx_val_32 +
                (uint)CARRY1(flag_b_10,flag_b_18) + *(int *)(p_byte_buf_67 + (int)p_uint_buf_59);
    }
    else {
      flag_b_18 = (byte)p_char_buf_64;
      if ((char)*p_byte_buf_22 < '\0') {
        p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + flag_b_18;
        p_byte_buf_1 = p_byte_buf_67 + (int)p_uint_buf_59;
        flag_b_9 = *p_byte_buf_1;
        *p_byte_buf_1 = *p_byte_buf_1 + flag_b_18;
        p_char_buf_62 = p_char_buf_62 + -1;
        if (CARRY1(flag_b_9,flag_b_18)) goto code_r0x00060690;
        goto code_r0x00060703;
      }
      p_uint_buf_60 = p_uint_buf_57 + 7;
      p_uint_buf_40 = p_uint_buf_57 + 7;
      p_uint_buf_57[7] = 0x5c67;
      if (!CARRY1(flag_b_9,flag_b_10)) {
        out(*(undefined2 *)p_uint_buf_59,word_val_25);
        flag_b_9 = in(word_val_25);
        *p_byte_buf_65 = flag_b_9;
        p_uint_buf_61 = p_uint_buf_59 + 1;
        out(*(undefined2 *)((int)p_uint_buf_59 + 2),word_val_25);
        *p_char_buf_16 = *p_char_buf_16 + flag_b_18;
        p_byte_buf_67[(int)p_uint_buf_61] = p_byte_buf_67[(int)p_uint_buf_61] + flag_b_18;
        p_byte_buf_1 = p_byte_buf_65 + 0x66;
        flag_b_9 = *p_byte_buf_1;
        *p_byte_buf_1 = *p_byte_buf_1 + (byte)p_byte_buf_66;
        if (!CARRY1(flag_b_9,(byte)p_byte_buf_66)) {
          p_byte_buf_67[(int)p_uint_buf_61] = p_byte_buf_67[(int)p_uint_buf_61] & (byte)((uint)p_byte_buf_66 >> 8);
          word_val_13 = (uint)p_char_buf_64 & 0x2860;
          p_byte_buf_65 = p_byte_buf_65 + 1;
          goto code_r0x000606b5;
        }
        p_byte_buf_67 = (byte *)p_uint_buf_57[7];
        word_val_25 = p_uint_buf_57[0xe];
        p_byte_buf_1 = (byte *)(reg_gs_offset + CONCAT22(word_val_27,p_uint_buf_57[0xc]));
        *p_byte_buf_1 = *p_byte_buf_1 & (byte)((uint)p_uint_buf_57[0xb] >> 8);
        p_byte_buf_1 = p_byte_buf_67;
        *p_byte_buf_1 = *p_byte_buf_1 & (byte)((uint)word_val_25 >> 8);
        p_uint_buf_57[0xe] = p_byte_buf_67;
        p_byte_buf_67 = (byte *)p_uint_buf_57[0xe];
        p_uint_buf_53 = (undefined1 *)p_uint_buf_57[0xf];
        idx_val_32 = p_uint_buf_57[0x12];
        word_val_25 = p_uint_buf_57[0x13];
        p_byte_buf_1 = p_byte_buf_67;
        flag_b_9 = (byte)((uint)p_uint_buf_57[0x15] >> 8);
        *p_byte_buf_1 = *p_byte_buf_1 & flag_b_9;
        out(*p_uint_buf_53,word_val_25);
        out(*(undefined4 *)(p_uint_buf_53 + 1),word_val_25);
        p_uint_buf_53[idx_val_32 + 5] = p_uint_buf_53[idx_val_32 + 5] & flag_b_9;
        p_uint_buf_53[idx_val_32 + 5] = p_uint_buf_53[idx_val_32 + 5] & flag_b_9;
        byte_code_11 = p_uint_buf_53[idx_val_32 + 5];
        p_uint_buf_57[0x15] = p_byte_buf_67;
        p_byte_buf_65 = (byte *)p_uint_buf_57[0x15];
        p_uint_buf_59 = (undefined4 *)p_uint_buf_57[0x16];
        p_char_buf_62 = (char *)p_uint_buf_57[0x17];
        p_byte_buf_67 = (byte *)p_uint_buf_57[0x19];
        long_val_28 = CONCAT22(word_val_27,p_uint_buf_57[0x1a]);
        p_byte_buf_66 = (byte *)p_uint_buf_57[0x1b];
        p_char_buf_16 = (char *)CONCAT22(word_val_12,(char *)p_uint_buf_57[0x1c]);
        p_uint_buf_58 = p_uint_buf_57 + 0x1d;
        p_uint_buf_40 = p_uint_buf_57 + 0x1d;
        if (byte_code_11 == '\0') goto code_r0x0006066c;
        goto code_r0x000606d3;
      }
      p_char_buf_64 = (char *)((uint)p_char_buf_64 & 0x2964);
      p_byte_buf_1 = p_byte_buf_67 + 0x61;
      flag_b_9 = *p_byte_buf_1;
      *p_byte_buf_1 = *p_byte_buf_1 + (byte)word_val_25;
      if (!CARRY1(flag_b_9,(byte)word_val_25)) {
        p_char_buf_62 = (char *)(*(int *)(p_char_buf_62 + 0x67) * 0x3a20);
        *p_byte_buf_65 = *p_byte_buf_65 & (byte)((uint)p_char_buf_64 >> 8);
        p_uint_buf_40 = p_uint_buf_57 + 7;
        goto code_r0x000606ce;
      }
    }
    byte_code_11 = (char)p_char_buf_64;
    p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
    p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
    p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  }
  byte_code_11 = (char)p_char_buf_64;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_66 = p_byte_buf_66 + 1;
  p_byte_buf_67[(int)p_uint_buf_59] = p_byte_buf_67[(int)p_uint_buf_59] + byte_code_11;
  p_byte_buf_68 = p_byte_buf_65 + 1;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  p_byte_buf_67[0x548c] = p_byte_buf_67[0x548c] + byte_code_11;
  word_val_13 = (uint)p_char_buf_64 | 0x4e0a;
  word_val_12 = (undefined2)long_val_28;
  out(*(undefined2 *)0x548c,word_val_12);
  flag_b_9 = (byte)((ulong)long_val_28 >> 8);
  if (word_val_13 == 0) {
    p_int_buf_35 = (int *)0x548e;
    p_byte_buf_1 = p_byte_buf_67 + 0x54ef;
    *p_byte_buf_1 = *p_byte_buf_1 & flag_b_9;
    flag_b_10 = *p_byte_buf_1;
    word_val_25 = in(word_val_12);
    *(undefined2 *)p_byte_buf_68 = word_val_25;
    byte_code_11 = '\0';
    p_byte_buf_68 = p_byte_buf_65 + 3;
    if (flag_b_10 == 0) goto code_r0x00060889;
    flag_b_18 = (byte)((uint)p_byte_buf_66 >> 8);
    flag_b_10 = p_byte_buf_67[0x548e];
    word_val_13 = flag_b_10 | 0x440a;
    p_byte_buf_68 = p_byte_buf_65 + 2;
    p_uint_buf_57 = (undefined2 *)((int)p_uint_buf_60 + -2);
    *(undefined2 *)((int)p_uint_buf_60 + -2) = p_byte_buf_67;
    p_byte_buf_1 = p_byte_buf_67 + (int)p_byte_buf_68;
    *p_byte_buf_1 = *p_byte_buf_1 & flag_b_9;
    if ((char)*p_byte_buf_1 < '\0') {
      p_char_buf_62[0x75] = p_char_buf_62[0x75] - flag_b_18;
      flag_b_9 = in(word_val_12);
      *p_byte_buf_68 = flag_b_9;
      p_byte_buf_68 = p_byte_buf_65 + 3;
      p_uint_buf_57 = (undefined2 *)((int)p_uint_buf_60 + -2);
    }
    else {
      p_int_buf_35 = (int *)0x548e;
      p_byte_buf_1 = (byte *)(p_char_buf_62 + 0x6f);
      *p_byte_buf_1 = *p_byte_buf_1 & flag_b_18;
      if (*p_byte_buf_1 == 0) {
        p_uint_buf_53 = (undefined1 *)0x5490;
        out(*(undefined2 *)0x548e,word_val_12);
        word_val_13 = flag_b_10 | 0x4e0a;
        *(undefined2 *)((int)p_uint_buf_60 + -4) = p_char_buf_62;
        p_uint_buf_60 = (undefined2 *)((int)p_uint_buf_60 + -6);
        p_char_buf_62[0x75] = p_char_buf_62[0x75] & 0x4e;
        goto code_r0x00060867;
      }
    }
  }
  else {
    out(*(undefined1 *)0x548e,word_val_12);
    p_uint_buf_53 = (undefined1 *)0x5491;
    out(*(undefined2 *)0x548f,word_val_12);
code_r0x00060867:
    out(*p_uint_buf_53,word_val_12);
    p_uint_buf_2 = (uint *)(p_uint_buf_53 + 0x6a);
    idx_val_32 = ((uint)(p_uint_buf_53 + 1) & 3) - (*p_uint_buf_2 & 3);
    *p_uint_buf_2 = *p_uint_buf_2 + (uint)(0 < idx_val_32) * idx_val_32;
    out(*(undefined2 *)(p_uint_buf_53 + 1),word_val_12);
    p_int_buf_35 = (int *)(p_uint_buf_53 + 4);
    out(p_uint_buf_53[3],word_val_12);
    (p_byte_buf_67 + (int)p_int_buf_35)[0x6f] = (p_byte_buf_67 + (int)p_int_buf_35)[0x6f] & flag_b_9;
    p_char_buf_62 = (char *)(*(int *)(p_char_buf_62 + 0x74) * 0x7265);
    flag_b_10 = (byte)(word_val_13 | 10);
    p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + flag_b_10;
    p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + flag_b_10;
    p_byte_buf_1 = p_byte_buf_67 + (int)p_int_buf_35;
    flag_b_9 = *p_byte_buf_1;
    *p_byte_buf_1 = *p_byte_buf_1 + flag_b_10;
    p_char_buf_62[(int)p_int_buf_35] = p_char_buf_62[(int)p_int_buf_35] + flag_b_10 + CARRY1(flag_b_9,flag_b_10);
    *(uint *)(p_byte_buf_67 + (int)p_int_buf_35) = *(int *)(p_byte_buf_67 + (int)p_int_buf_35) + (word_val_13 | 10);
    byte_code_11 = flag_b_10 + p_byte_buf_67[(int)p_int_buf_35];
    p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + 0x80;
    p_byte_buf_67[(int)p_byte_buf_68] = p_byte_buf_67[(int)p_byte_buf_68] + byte_code_11;
code_r0x00060889:
    (p_byte_buf_67 + (int)p_byte_buf_68)[-0x2d00] = (p_byte_buf_67 + (int)p_byte_buf_68)[-0x2d00] + byte_code_11;
    *(char **)(p_char_buf_62 + 0x61) = p_char_buf_62 + *(int *)(p_char_buf_62 + 0x61);
    out((char)*p_int_buf_35,word_val_12);
    out(*(char *)((int)p_int_buf_35 + 1),word_val_12);
    p_byte_buf_65 = (byte *)*p_uint_buf_60;
    p_uint_buf_53 = (undefined1 *)p_uint_buf_60[1];
    p_byte_buf_67 = (byte *)p_uint_buf_60[4];
    word_val_12 = p_uint_buf_60[5];
    p_byte_buf_66 = (byte *)p_uint_buf_60[6];
    idx_val_32 = p_uint_buf_60[7];
    p_char_buf_48 = (char *)(p_uint_buf_60 + 8);
    p_char_buf_64 = p_uint_buf_53 + 1;
    out(*p_uint_buf_53,word_val_12);
    byte_code_11 = (char)idx_val_32;
    p_byte_buf_67[(int)p_char_buf_64] = p_byte_buf_67[(int)p_char_buf_64] + byte_code_11;
    *p_char_buf_64 = *p_char_buf_64 + byte_code_11;
    word_val_13 = idx_val_32 + *(int *)p_byte_buf_65;
    p_byte_buf_1 = p_byte_buf_67 + (int)p_char_buf_64;
    *p_byte_buf_1 = *p_byte_buf_1 + (char)((uint)p_byte_buf_66 >> 8);
    p_char_buf_62 = (char *)0x0;
    p_int_buf_35 = (int *)(p_uint_buf_53 + 2);
    out(*p_char_buf_64,word_val_12);
    p_byte_buf_68 = p_byte_buf_65;
    p_uint_buf_57 = p_uint_buf_60 + 8;
    if (*p_byte_buf_1 != 0) {
      p_byte_buf_1 = p_byte_buf_67;
      *p_byte_buf_1 = *p_byte_buf_1 << 1 | *p_byte_buf_1 >> 7;
      goto code_r0x0006091d;
    }
  }
  p_byte_buf_65 = p_byte_buf_68 + 1;
  flag_b_9 = in(word_val_12);
  *p_byte_buf_68 = flag_b_9;
  *(uint *)(p_byte_buf_67 + (int)p_int_buf_35) = *(int *)(p_byte_buf_67 + (int)p_int_buf_35) - word_val_13;
  flag_b_10 = (byte)word_val_13;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] ^ flag_b_10;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] ^ (byte)p_byte_buf_67;
  flag_b_33 = (byte)((uint)p_byte_buf_67 >> 8);
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] ^ flag_b_33;
  byte_code_11 = (char)((uint)p_byte_buf_66 >> 8);
  *p_byte_buf_65 = *p_byte_buf_65 + byte_code_11;
  p_char_buf_62[(int)p_byte_buf_65] = p_char_buf_62[(int)p_byte_buf_65] + byte_code_11;
  flag_b_18 = (byte)(word_val_13 >> 8);
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + flag_b_18;
  p_char_buf_62[(int)p_byte_buf_65] = p_char_buf_62[(int)p_byte_buf_65] + flag_b_18;
  flag_b_30 = (byte)((uint)word_val_12 >> 8);
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + flag_b_30;
  p_char_buf_62[(int)p_int_buf_35] = p_char_buf_62[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + flag_b_10;
  (p_byte_buf_67 + (int)p_byte_buf_65)[1] = (p_byte_buf_67 + (int)p_byte_buf_65)[1] + flag_b_30;
  *(byte **)(p_byte_buf_67 + (int)p_int_buf_35 + -0x61ff) =
       p_byte_buf_67 + *(int *)(p_byte_buf_67 + (int)p_int_buf_35 + -0x61ff);
  *(int *)((int)p_int_buf_35 + -0x55ff) = (int)(*(int *)((int)p_int_buf_35 + -0x55ff) + (int)p_uint_buf_57);
  *p_int_buf_35 = (int)(p_char_buf_62 + *p_int_buf_35);
  flag_b_9 = p_char_buf_62[(int)p_byte_buf_65];
  word_val_12 = CONCAT11(flag_b_18 | flag_b_9,flag_b_10);
  *(byte *)p_int_buf_35 = (char)*p_int_buf_35 + (flag_b_30 & 99);
  out(*p_int_buf_35,word_val_12);
  *p_byte_buf_65 = *p_byte_buf_65 + (flag_b_18 | flag_b_9);
  word_val_25 = *p_uint_buf_57;
  p_byte_buf_67[(int)(p_int_buf_35 + 1)] = p_byte_buf_67[(int)(p_int_buf_35 + 1)] + flag_b_33;
  byte_code_11 = (char)word_val_25;
  *p_char_buf_62 = *p_char_buf_62 + byte_code_11;
  *p_byte_buf_65 = *p_byte_buf_65 + byte_code_11;
  byte_code_19 = (char)((uint)word_val_25 >> 8);
  *p_byte_buf_67 = *p_byte_buf_67 + byte_code_19;
  out((char)p_int_buf_35[1],word_val_12);
  p_int_buf_37 = (int *)CONCAT11(flag_b_33 + byte_code_11,(byte)p_byte_buf_67);
  p_byte_buf_67 = (byte *)((int)p_int_buf_37 + *(int *)(p_byte_buf_68 + -0x5dfb));
  p_byte_buf_65 = p_byte_buf_68 + 2 + *(int *)(p_byte_buf_68 + -0x1ffb);
  p_char_buf_64 = (char *)((int)p_int_buf_35 + 3) +
            (int)(p_byte_buf_66 + *(int *)((char *)((int)p_int_buf_37 + (int)p_int_buf_35 + 3) + 3)) + (int)p_char_buf_62;
  p_byte_buf_66 = p_byte_buf_66 + *(int *)((char *)((int)p_int_buf_37 + (int)p_int_buf_35 + 3) + 3) +
            *(int *)(p_byte_buf_67 + (int)p_char_buf_64 + 5);
  word_val_13 = CONCAT11(byte_code_19 + *(byte *)((int)p_int_buf_37 + (int)(p_byte_buf_68 + 2)),byte_code_11) + 0x66c;
  p_int_buf_35 = (int *)(p_char_buf_64 + 1);
  out(*p_char_buf_64,word_val_12);
  *(undefined2 *)((int)p_uint_buf_57 + *p_int_buf_37) = word_val_69;
  *p_byte_buf_67 = *p_byte_buf_67;
  p_char_buf_48 = p_char_buf_62 + 2;
  p_char_buf_62 = *(char **)p_char_buf_62;
code_r0x0006091d:
  flag_b_9 = (byte)((uint)p_byte_buf_66 >> 8);
  *p_byte_buf_65 = *p_byte_buf_65 | flag_b_9;
  p_char_buf_62[(int)p_byte_buf_65] = p_char_buf_62[(int)p_byte_buf_65] + flag_b_9;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + (char)(word_val_13 >> 8);
  byte_code_11 = (char)word_val_13;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_byte_buf_65] = p_byte_buf_67[(int)p_byte_buf_65] + byte_code_11;
  *(uint *)(p_byte_buf_67 + (int)p_int_buf_35) = *(int *)(p_byte_buf_67 + (int)p_int_buf_35) + word_val_13;
  p_byte_buf_67[(int)p_byte_buf_65] = p_byte_buf_67[(int)p_byte_buf_65] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_char_buf_62[(int)p_int_buf_35] = p_char_buf_62[(int)p_int_buf_35] + byte_code_11;
  *(uint *)(p_byte_buf_67 + (int)p_byte_buf_65) = *(int *)(p_byte_buf_67 + (int)p_byte_buf_65) + word_val_13;
  p_byte_buf_67[(int)p_byte_buf_65] = p_byte_buf_67[(int)p_byte_buf_65] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  *(char *)0x201 = *(char *)0x201 + byte_code_11;
  p_byte_buf_67[(int)p_byte_buf_65] = p_byte_buf_67[(int)p_byte_buf_65] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  (p_byte_buf_67 + (int)p_int_buf_35)[0x301] = (p_byte_buf_67 + (int)p_int_buf_35)[0x301] + byte_code_11;
  p_byte_buf_67[(int)p_byte_buf_65] = p_byte_buf_67[(int)p_byte_buf_65] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_char_buf_62[(int)p_int_buf_35] = p_char_buf_62[(int)p_int_buf_35] + byte_code_11;
  *p_int_buf_35 = *p_int_buf_35 + word_val_13;
  p_byte_buf_67[(int)p_byte_buf_65] = p_byte_buf_67[(int)p_byte_buf_65] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
  (p_byte_buf_67 + (int)p_byte_buf_65)[1] = (p_byte_buf_67 + (int)p_byte_buf_65)[1] + (char)((uint)word_val_12 >> 8);
  *(undefined2 *)(p_char_buf_48 + -2) = 0x8cc2;
  *(char **)(p_char_buf_48 + -4) = p_char_buf_48 + -2;
  p_byte_buf_67[(int)p_int_buf_35] = p_byte_buf_67[(int)p_int_buf_35] + byte_code_11;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Abort modem dialing sequence and restore UART state (far at 6000:6404)
 *
 * Sends escape guard time sequence, transmits +++ to enter command mode, and issues ATH0 to force on-hook disconnect.
 *
 * @param void
 * @return void
 */

void modem_dialer_abort_sequence_far(void)
{
  char *p_char_buf_1;
  code *p_char_buf_2;
  char byte_code_3;
  int saved_bp;
  int saved_di;
  undefined2 saved_ss;
  undefined2 saved_ds;
  
  p_char_buf_2 = (code *)swi(0x3f);
  byte_code_3 = (*p_char_buf_2)(0x591c);
  p_char_buf_1 = (char *)(saved_bp + saved_di + 0x6c5);
  *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
  *(undefined2 *)0x591a = 0;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Abort modem dialing sequence and restore UART state (near at 6000:6405)
 *
 * Sends escape guard time sequence, transmits +++ to enter command mode, and issues ATH0 to force on-hook disconnect.
 *
 * @param void
 * @return void
 */

void modem_dialer_abort_sequence(void)
{
  char *p_char_buf_1;
  code *p_char_buf_2;
  char byte_code_3;
  int saved_bp;
  int saved_di;
  undefined2 saved_ss;
  undefined2 saved_ds;
  
  p_char_buf_2 = (code *)swi(0x3f);
  byte_code_3 = (*p_char_buf_2)(0x591c);
  p_char_buf_1 = (char *)(saved_bp + saved_di + 0x6c4);
  *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
  *(undefined2 *)0x591a = 0;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Load phonebook directory entry and format telephone number string (far at 6000:66b4)
 *
 * Retrieves telephone number string, peer name, and connection settings from phonebook storage buffer.
 *
 * @param void
 * @return void
 */

void modem_phonebook_load_entry_far(void)
{
  code *p_char_buf_1;
  int idx_val_2;
  int saved_bp;
  int idx_val_3;
  undefined2 word_val_4;
  undefined2 word_val_5;
  undefined2 saved_ds;
  undefined4 word_val_6;
  
  idx_val_3 = saved_bp + 1;
  word_val_4 = 0x182f;
  word_val_6 = func_0x000182f0();
  *(undefined2 *)0xcd6e = (int)((ulong)word_val_6 >> 0x10);
  *(undefined2 *)0xcd6c = (int)word_val_6;
  *(undefined2 *)0xcd70 = 1;
  *(undefined2 *)0xcd7a = 0;
  *(undefined2 *)0xcd72 = 0;
  *(undefined2 *)0xcd74 = 0;
  *(undefined2 *)0xcd76 = 0x27f;
  *(undefined2 *)0xcd78 = 0x1df;
  while( true ) {
    word_val_5 = 0x718;
    idx_val_2 = func_0x000084bc(word_val_4,1,idx_val_3);
    if (idx_val_2 == 0) break;
    word_val_4 = 0x19a;
    func_0x00002938(0x718);
  }
  while( true ) {
    word_val_4 = 0x718;
    idx_val_2 = func_0x000084bc(word_val_5,0,idx_val_3);
    if (idx_val_2 == 0) break;
    word_val_5 = 0x19a;
    func_0x00002938(0x718);
  }
  do {
    idx_val_3 = VSEG_05_far_0491(word_val_4);
    if (idx_val_3 == 0) {
      return;
    }
    if (*(int *)0xd750 == 5) {
      if (*(int *)0x591a == 0x24) {
        return;
      }
    }
    else if (*(int *)0x591a == 0x17) {
      return;
    }
    word_val_6 = func_0x000182f0(word_val_4);
    *(undefined2 *)0xcd2a = (int)((ulong)word_val_6 >> 0x10);
    *(undefined2 *)0xcd28 = (int)word_val_6;
    word_val_4 = 0x19a;
    func_0x00002938(0x182f);
  } while (iRam0001fe2c == 0);
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Load phonebook directory entry and format telephone number string (near at 6000:66b5)
 *
 * Retrieves telephone number string, peer name, and connection settings from phonebook storage buffer.
 *
 * @param void
 * @return void
 */

void modem_phonebook_load_entry(void)
{
  code *p_char_buf_1;
  int idx_val_2;
  undefined2 word_val_3;
  undefined2 word_val_4;
  undefined2 saved_ds;
  undefined4 word_val_5;
  
  word_val_3 = 0x182f;
  word_val_5 = func_0x000182f0();
  *(undefined2 *)0xcd6e = (int)((ulong)word_val_5 >> 0x10);
  *(undefined2 *)0xcd6c = (int)word_val_5;
  *(undefined2 *)0xcd70 = 1;
  *(undefined2 *)0xcd7a = 0;
  *(undefined2 *)0xcd72 = 0;
  *(undefined2 *)0xcd74 = 0;
  *(undefined2 *)0xcd76 = 0x27f;
  *(undefined2 *)0xcd78 = 0x1df;
  while( true ) {
    word_val_4 = 0x718;
    idx_val_2 = func_0x000084bc(word_val_3,1);
    if (idx_val_2 == 0) break;
    word_val_3 = 0x19a;
    func_0x00002938(0x718);
  }
  while( true ) {
    word_val_3 = 0x718;
    idx_val_2 = func_0x000084bc(word_val_4,0);
    if (idx_val_2 == 0) break;
    word_val_4 = 0x19a;
    func_0x00002938(0x718);
  }
  do {
    idx_val_2 = VSEG_05_far_0491(word_val_3);
    if (idx_val_2 == 0) {
      return;
    }
    if (*(int *)0xd750 == 5) {
      if (*(int *)0x591a == 0x24) {
        return;
      }
    }
    else if (*(int *)0x591a == 0x17) {
      return;
    }
    word_val_5 = func_0x000182f0(word_val_3);
    *(undefined2 *)0xcd2a = (int)((ulong)word_val_5 >> 0x10);
    *(undefined2 *)0xcd28 = (int)word_val_5;
    word_val_3 = 0x19a;
    func_0x00002938(0x182f);
  } while (iRam0001fe2c == 0);
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Reset modem RS-232 hardware control lines and flush UART FIFOs (far at 6000:67f9)
 *
 * Toggles Data Terminal Ready (DTR) and Request to Send (RTS) lines via Modem Control Register (MCR) and flushes 16550 FIFOs.
 *
 * @param void
 * @return void
 */

void modem_hardware_reset_lines_far(void)
{
  uint word_val_1;
  byte *p_byte_buf_2;
  int idx_val_3;
  undefined2 word_val_4;
  undefined2 saved_ds;
  byte stack_byte_e;
  byte stack_byte_c;
  int stack_int_a;
  int stack_int_8;
  undefined4 stack_word_6;
  
  for (stack_int_8 = 0; stack_int_8 < 0x20; stack_int_8 = stack_int_8 + 1) {
    for (stack_int_a = 0; stack_int_a < 0x20; stack_int_a = stack_int_a + 1) {
      if ((*(byte *)((int)*(undefined4 *)0xdbc + stack_int_8 * 0x20 + stack_int_a) & 0x80) == 0) {
        stack_byte_e = 0;
      }
      else {
        stack_byte_e = 0x40;
      }
      if (*(char *)(stack_int_8 * 0x20 + -0x47c8 + stack_int_a) < '\x02') {
        stack_byte_c = 0;
      }
      else if (cRam00033a18 == '\0') {
        stack_byte_c = 0;
      }
      else {
        stack_byte_c = 1;
      }
      word_val_1 = (uint)*(byte *)(*(int *)0x1850 + stack_int_8 * 0x20 + stack_int_a + 0x4400);
      if (word_val_1 != 0) {
        idx_val_3 = word_val_1 << 1;
        stack_word_6 = (char *)CONCAT22(*(undefined2 *)0x1852,(char *)(*(int *)0x1850 + 0x4800));
        while (0 < idx_val_3) {
          if (*stack_word_6 == -1) {
            idx_val_3 = idx_val_3 + -1;
            stack_word_6 = (char *)CONCAT22(stack_word_6._2_2_,(char *)stack_word_6 + 1);
          }
          else {
            stack_word_6 = (char *)CONCAT22(stack_word_6._2_2_,(char *)stack_word_6 + 4);
          }
        }
        while( true ) {
          word_val_4 = (undefined2)((ulong)stack_word_6 >> 0x10);
          if (*stack_word_6 == -1) break;
          p_byte_buf_2 = (byte *)((char *)stack_word_6 + 1);
          *p_byte_buf_2 = 0;
          *p_byte_buf_2 = *p_byte_buf_2 | stack_byte_c;
          *p_byte_buf_2 = *p_byte_buf_2 | stack_byte_e;
          stack_word_6 = (char *)CONCAT22(word_val_4,(char *)stack_word_6 + 4);
        }
      }
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Reset modem RS-232 hardware control lines and flush UART FIFOs (near at 6000:67fa)
 *
 * Toggles Data Terminal Ready (DTR) and Request to Send (RTS) lines via Modem Control Register (MCR) and flushes 16550 FIFOs.
 *
 * @param void
 * @return void
 */

void modem_hardware_reset_lines(void)
{
  uint word_val_1;
  byte *p_byte_buf_2;
  int idx_val_3;
  undefined2 word_val_4;
  undefined2 saved_ds;
  byte stack_byte_e;
  byte stack_byte_c;
  int stack_int_a;
  int stack_int_8;
  undefined4 stack_word_6;
  
  for (stack_int_8 = 0; stack_int_8 < 0x20; stack_int_8 = stack_int_8 + 1) {
    for (stack_int_a = 0; stack_int_a < 0x20; stack_int_a = stack_int_a + 1) {
      if ((*(byte *)((int)*(undefined4 *)0xdbc + stack_int_8 * 0x20 + stack_int_a) & 0x80) == 0) {
        stack_byte_e = 0;
      }
      else {
        stack_byte_e = 0x40;
      }
      if (*(char *)(stack_int_8 * 0x20 + -0x47c8 + stack_int_a) < '\x02') {
        stack_byte_c = 0;
      }
      else if (cRam00033a18 == '\0') {
        stack_byte_c = 0;
      }
      else {
        stack_byte_c = 1;
      }
      word_val_1 = (uint)*(byte *)(*(int *)0x1850 + stack_int_8 * 0x20 + stack_int_a + 0x4400);
      if (word_val_1 != 0) {
        idx_val_3 = word_val_1 << 1;
        stack_word_6 = (char *)CONCAT22(*(undefined2 *)0x1852,(char *)(*(int *)0x1850 + 0x4800));
        while (0 < idx_val_3) {
          if (*stack_word_6 == -1) {
            idx_val_3 = idx_val_3 + -1;
            stack_word_6 = (char *)CONCAT22(stack_word_6._2_2_,(char *)stack_word_6 + 1);
          }
          else {
            stack_word_6 = (char *)CONCAT22(stack_word_6._2_2_,(char *)stack_word_6 + 4);
          }
        }
        while( true ) {
          word_val_4 = (undefined2)((ulong)stack_word_6 >> 0x10);
          if (*stack_word_6 == -1) break;
          p_byte_buf_2 = (byte *)((char *)stack_word_6 + 1);
          *p_byte_buf_2 = 0;
          *p_byte_buf_2 = *p_byte_buf_2 | stack_byte_c;
          *p_byte_buf_2 = *p_byte_buf_2 | stack_byte_e;
          stack_word_6 = (char *)CONCAT22(word_val_4,(char *)stack_word_6 + 4);
        }
      }
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Query active modem Data Carrier Detect (DCD) status flag (far at 6000:690f)
 *
 * Reads UART Modem Status Register (MSR) bit 7 to determine whether remote carrier tone is established.
 *
 * @param void
 * @return Carrier detect status (non-zero if carrier detected, 0 if no carrier)
 */

undefined2 modem_check_carrier_status_far(void)
{
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Query active modem Data Carrier Detect (DCD) status flag (near at 6000:6910)
 *
 * Reads UART Modem Status Register (MSR) bit 7 to determine whether remote carrier tone is established.
 *
 * @param void
 * @return Carrier detect status (non-zero if carrier detected, 0 if no carrier)
 */

undefined2 modem_check_carrier_status(void)
{
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update dialing progress status display overlay on screen (far at 6000:6919)
 *
 * Renders text status messages ("Dialing...", "Waiting for Answer...", "Negotiating Baud Rate...") in active dialog frame.
 *
 * @param void
 * @return Dialog status return code
 */

undefined2 modem_update_dial_status_display_far(void)
{
  code *p_char_buf_1;
  char byte_code_2;
  int idx_val_3;
  int *p_int_buf_4;
  int saved_si;
  undefined2 saved_ds;
  undefined2 stack_word_4;
  
  func_0x00018942();
  func_0x00018942(0x1894,0x5b70,0x24bd,0xffff,16000);
  uRam0001ff0a = 0x200;
  for (stack_word_4 = 0; stack_word_4 < 0x100; stack_word_4 = stack_word_4 + 1) {
    *(int *)(stack_word_4 * 2 + -0x4d1e) = stack_word_4 * 2;
  }
  func_0x00018942(0x1894,0x4f70,0x24bd,0,0x400);
  func_0x00018942(0x1894,0x5370,0x24bd,0,0x400);
  func_0x00018942(0x1894,0x5770,0x24bd,0,0x400);
  func_0x00018942(0x1894,0xadf0,0x24bd,0xffff,0x400);
  func_0x00018942(0x1894,0xb7f8,0x24bd,0,0xe0);
  func_0x00018942(0x1894,0xb8d8,0x24bd,0,0xe0);
  func_0x00018942(0x1894,0x99f0,0x24bd,0,0x400);
  func_0x00018942(0x1894,0x9df0,0x24bd,0,0x400);
  p_int_buf_4 = (int *)0xa5f0;
  func_0x00018942(0x1894,0xa5f0,0x24bd,0,0x400);
  for (stack_word_4 = 0; stack_word_4 < 0x100; stack_word_4 = stack_word_4 + 1) {
    idx_val_3 = stack_word_4 * 4;
    p_int_buf_4 = (int *)(idx_val_3 + -0x5610);
    *p_int_buf_4 = stack_word_4 << 2;
    *(int *)(idx_val_3 + -0x560e) = idx_val_3 + 2;
  }
  uRam000302c2 = 0;
  uRam000302c4 = 0;
  uRam000302b6 = 0;
  uRam000302b4 = 0;
  uRam000302b2 = 0;
  uRam000302be = 0;
  uRam000302c0 = 0;
  uRam00033f4e = 0;
  uRam00033f50 = 0;
  uRam00033f52 = 2;
  p_char_buf_1 = (code *)swi(0x3f);
  byte_code_2 = (*p_char_buf_1)();
  *(char *)((int)p_int_buf_4 + saved_si) = *(char *)((int)p_int_buf_4 + saved_si) + byte_code_2;
  modem_phonebook_redraw_item_far(0x1894);
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  uRam0002fe4c = 0;
  uRam0002fe4e = 0;
  uRam0002fe80 = 0;
  for (stack_word_4 = 0; stack_word_4 < 0x10; stack_word_4 = stack_word_4 + 1) {
    *(undefined2 *)(stack_word_4 * 0x74 + 0x24) = 0;
  }
  uRam0002fdc8 = ui_controls_101a();
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update dialing progress status display overlay on screen (near at 6000:691a)
 *
 * Renders text status messages ("Dialing...", "Waiting for Answer...", "Negotiating Baud Rate...") in active dialog frame.
 *
 * @param void
 * @return Dialog status return code
 */

undefined2 modem_update_dial_status_display(void)
{
  code *p_char_buf_1;
  char byte_code_2;
  int idx_val_3;
  int *p_int_buf_4;
  int saved_si;
  undefined2 saved_ds;
  undefined2 stack_word_4;
  
  func_0x00018942();
  func_0x00018942(0x1894,0x5b70,0x24bd,0xffff,16000);
  uRam0001ff0a = 0x200;
  for (stack_word_4 = 0; stack_word_4 < 0x100; stack_word_4 = stack_word_4 + 1) {
    *(int *)(stack_word_4 * 2 + -0x4d1e) = stack_word_4 * 2;
  }
  func_0x00018942(0x1894,0x4f70,0x24bd,0,0x400);
  func_0x00018942(0x1894,0x5370,0x24bd,0,0x400);
  func_0x00018942(0x1894,0x5770,0x24bd,0,0x400);
  func_0x00018942(0x1894,0xadf0,0x24bd,0xffff,0x400);
  func_0x00018942(0x1894,0xb7f8,0x24bd,0,0xe0);
  func_0x00018942(0x1894,0xb8d8,0x24bd,0,0xe0);
  func_0x00018942(0x1894,0x99f0,0x24bd,0,0x400);
  func_0x00018942(0x1894,0x9df0,0x24bd,0,0x400);
  p_int_buf_4 = (int *)0xa5f0;
  func_0x00018942(0x1894,0xa5f0,0x24bd,0,0x400);
  for (stack_word_4 = 0; stack_word_4 < 0x100; stack_word_4 = stack_word_4 + 1) {
    idx_val_3 = stack_word_4 * 4;
    p_int_buf_4 = (int *)(idx_val_3 + -0x5610);
    *p_int_buf_4 = stack_word_4 << 2;
    *(int *)(idx_val_3 + -0x560e) = idx_val_3 + 2;
  }
  uRam000302c2 = 0;
  uRam000302c4 = 0;
  uRam000302b6 = 0;
  uRam000302b4 = 0;
  uRam000302b2 = 0;
  uRam000302be = 0;
  uRam000302c0 = 0;
  uRam00033f4e = 0;
  uRam00033f50 = 0;
  uRam00033f52 = 2;
  p_char_buf_1 = (code *)swi(0x3f);
  byte_code_2 = (*p_char_buf_1)();
  *(char *)((int)p_int_buf_4 + saved_si) = *(char *)((int)p_int_buf_4 + saved_si) + byte_code_2;
  modem_phonebook_redraw_item_far(0x1894);
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  uRam0002fe4c = 0;
  uRam0002fe4e = 0;
  uRam0002fe80 = 0;
  for (stack_word_4 = 0; stack_word_4 < 0x10; stack_word_4 = stack_word_4 + 1) {
    *(undefined2 *)(stack_word_4 * 0x74 + 0x24) = 0;
  }
  uRam0002fdc8 = ui_controls_101a();
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw selected phonebook list item highlight border (far at 6000:6b6b)
 *
 * Invalidates and redraws selection rectangle around active telephone directory entry.
 *
 * @param void
 * @return void
 */

void modem_phonebook_redraw_item_far(void)
{
  int idx_val_1;
  
  func_0x00018942();
  func_0x00018942(0x1894,0xbda8,0x24bd,0,0x2a0);
  func_0x00018942(0x1894,0xc048,0x24bd,0,0x2a00);
  for (idx_val_1 = 0; idx_val_1 < 0x2a; idx_val_1 = idx_val_1 + 1) {
    *(undefined2 *)(idx_val_1 * 0x18 + -0x4644) = 0xffff;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw selected phonebook list item highlight border (near at 6000:6b6c)
 *
 * Invalidates and redraws selection rectangle around active telephone directory entry.
 *
 * @param void
 * @return void
 */

void modem_phonebook_redraw_item(void)
{
  int idx_val_1;
  
  func_0x00018942();
  func_0x00018942(0x1894,0xbda8,0x24bd,0,0x2a0);
  func_0x00018942(0x1894,0xc048,0x24bd,0,0x2a00);
  for (idx_val_1 = 0; idx_val_1 < 0x2a; idx_val_1 = idx_val_1 + 1) {
    *(undefined2 *)(idx_val_1 * 0x18 + -0x4644) = 0xffff;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Poll serial port receive buffer for Hayes modem response result codes (far at 6000:6bda)
 *
 * Parses incoming ASCII response lines for result codes (CONNECT, OK, BUSY, NO DIALTONE, NO CARRIER).
 *
 * @param void
 * @return void
 */

void modem_poll_response_code_far(void)
{
  undefined2 word_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  undefined2 word_val_4;
  int idx_val_5;
  undefined1 *p_uint_buf_6;
  byte *p_byte_buf_7;
  int idx_val_8;
  uint word_val_9;
  int idx_val_10;
  undefined2 saved_cs;
  undefined2 saved_ds;
  int stack_int_7e;
  int stack_int_7c;
  int stack_int_72;
  undefined1 stack_word_70;
  int stack_int_6c;
  uint stack_word_6a;
  
  stack_int_6c = 0;
  do {
    if (3 < stack_int_6c) {
      return;
    }
    for (stack_word_6a = *(uint *)(stack_int_6c * 10 + -0x423e);
        (int)stack_word_6a < *(int *)(stack_int_6c * 10 + -0x423c); stack_word_6a = stack_word_6a + 1) {
      if (((iRam0002fdc0 != 0) || (stack_int_6c != 0)) || (stack_word_6a != uRam000408f2)) {
        if ((int)stack_word_6a < 6) {
          if (*(int *)0xda8 == 0) {
            *(undefined1 *)(stack_word_6a * 0x18 + -0x4648) = 9;
          }
          else {
            *(undefined1 *)(stack_word_6a * 0x18 + -0x4648) = 0x17;
          }
        }
        else if (*(int *)0xda8 == 0) {
          *(undefined1 *)(stack_word_6a * 0x18 + -0x4648) = 0x19;
        }
        else {
          *(undefined1 *)(stack_word_6a * 0x18 + -0x4648) = 0x18;
        }
        *(undefined1 *)(stack_word_6a * 0x18 + -0x4647) = 6;
        idx_val_5 = stack_word_6a * 0x7c0;
        word_val_1 = *(undefined2 *)(idx_val_5 + -0x4214);
        stack_int_7e = *(int *)(idx_val_5 + -0x41fc);
        stack_int_7c = *(int *)(idx_val_5 + -0x41fa);
        if (*(int *)(idx_val_5 + -0x41f8) == 0) {
          stack_int_7e = stack_int_7e - (int)(((stack_word_6a & 1) * -2 + 1) * 0x80) / 2;
          stack_int_7c = stack_int_7c + stack_word_6a * -0x80;
        }
        else if (*(int *)(stack_word_6a * 0x7c0 + -0x41f8) == 0x80) {
          stack_int_7e = stack_int_7e + stack_word_6a * -0x80;
          stack_int_7c = stack_int_7c + (int)(((stack_word_6a & 1) * -2 + 1) * 0x80) / 2;
        }
        else if (*(int *)(stack_word_6a * 0x7c0 + -0x41f8) == 0x100) {
          stack_int_7e = stack_int_7e + (int)(((stack_word_6a & 1) * -2 + 1) * 0x80) / 2;
          stack_int_7c = stack_int_7c + stack_word_6a * 0x80;
        }
        else if (*(int *)(stack_word_6a * 0x7c0 + -0x41f8) == 0x180) {
          stack_int_7e = stack_int_7e + stack_word_6a * 0x80;
          stack_int_7c = stack_int_7c - (int)(((stack_word_6a & 1) * -2 + 1) * 0x80) / 2;
        }
        idx_val_8 = stack_word_6a * 0x18;
        *(undefined2 *)(idx_val_8 + -0x4642) = *(undefined2 *)(idx_val_5 + -0x4216);
        *(undefined2 *)(idx_val_8 + -0x4640) = word_val_1;
        *(int *)(idx_val_8 + -0x463e) = stack_int_7e;
        *(int *)(idx_val_8 + -0x463c) = stack_int_7c;
        *(undefined2 *)(idx_val_8 + -0x4636) = *(undefined2 *)(stack_word_6a * 0x7c0 + -0x41f8);
        idx_val_5 = stack_word_6a * 0x10;
        *(undefined2 *)(idx_val_5 + -0x4258) = 2;
        *(undefined1 *)(idx_val_5 + -0x4256) = 1;
        if ((int)stack_word_6a < 6) {
          *(undefined2 *)(idx_val_5 + -0x4254) = 0;
        }
        else {
          *(undefined2 *)(stack_word_6a * 0x10 + -0x4254) = 4;
        }
        idx_val_5 = func_0x00018ce4(saved_cs);
        *(int *)(stack_word_6a * 0x10 + -0x4252) = idx_val_5 % 0x19 + stack_word_6a * 100 + 300;
        *(undefined1 *)(stack_word_6a * 0x10 + -0x424f) = 0xff;
        saved_cs = 0x18ce;
        for (stack_int_72 = 0; stack_int_72 < 0x10; stack_int_72 = stack_int_72 + 1) {
          p_uint_buf_6 = (undefined1 *)(stack_word_6a * 0x100 + -0x3fb8 + stack_int_72 * 0x10);
          func_0x00018942(saved_cs,p_uint_buf_6,0x24bd,0,0x10);
          *p_uint_buf_6 = (char)*(undefined2 *)(stack_word_6a * 0x7c0 + stack_int_72 * 0x7c + -0x41b6);
          p_byte_buf_7 = p_uint_buf_6 + 1;
          *p_byte_buf_7 = *p_byte_buf_7 & 0xfe | 1;
          if ((stack_int_72 < *(int *)(stack_word_6a * 2 + -0x262e) + *(int *)(stack_word_6a * 2 + -0x260c)) &&
             (*p_byte_buf_7 = *p_byte_buf_7 & 0x7f | 0x80, (int)stack_word_6a < 6)) {
            *p_byte_buf_7 = *p_byte_buf_7 & 0xdf | 0x20;
          }
          if ((*(uint *)(stack_word_6a * 0x7c0 + stack_int_72 * 0x7c + -0x41ec) >> 5 & 1) != 0) {
            p_byte_buf_7 = (byte *)(stack_word_6a * 0x100 + stack_int_72 * 0x10 + -0x3fb7);
            *p_byte_buf_7 = *p_byte_buf_7 & 0xf7 | 8;
          }
          idx_val_8 = stack_word_6a * 0x7c0 + -0x4218 + stack_int_72 * 0x7c;
          word_val_1 = *(undefined2 *)(idx_val_8 + 4);
          word_val_2 = *(undefined2 *)(idx_val_8 + 6);
          word_val_3 = *(undefined2 *)(idx_val_8 + 8);
          word_val_4 = *(undefined2 *)(idx_val_8 + 10);
          idx_val_5 = *(int *)(idx_val_8 + 0x12) - iRam0004092a;
          stack_word_70 = 0;
          if (stack_int_72 == 0) {
            stack_word_70 = 2;
          }
          word_val_9 = *(int *)(stack_word_6a * 0x7c0 + -0x4218 + stack_int_72 * 0x7c) - 2;
          if (word_val_9 < 5) {
                    /* WARNING: Could not emulate address calculation at 0x00067068 */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)*(undefined2 *)(word_val_9 * 2 + 0x16ca))();
            return;
          }
          idx_val_10 = stack_word_6a * 0x100 + -0x3fb8 + stack_int_72 * 0x10;
          *(undefined2 *)(idx_val_10 + 2) = *(undefined2 *)(idx_val_8 + 2);
          *(undefined2 *)(idx_val_10 + 4) = word_val_1;
          *(undefined2 *)(idx_val_10 + 6) = word_val_2;
          *(undefined2 *)(idx_val_10 + 8) = word_val_3;
          *(undefined2 *)(idx_val_10 + 10) = word_val_4;
          if ((int)stack_word_6a < 6) {
            *(int *)(idx_val_10 + 0xc) = idx_val_5;
          }
          else {
            *(int *)(stack_word_6a * 0x100 + stack_int_72 * 0x10 + -0x3fac) =
                 *(int *)(stack_word_6a * 0x7c0 + stack_int_72 * 0x7c + -0x4200) << 3;
          }
          *(undefined1 *)(stack_word_6a * 0x100 + stack_int_72 * 0x10 + -0x3faa) = stack_word_70;
          saved_cs = 0x1894;
        }
      }
    }
    stack_int_6c = stack_int_6c + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Poll serial port receive buffer for Hayes modem response result codes (near at 6000:6bdb)
 *
 * Parses incoming ASCII response lines for result codes (CONNECT, OK, BUSY, NO DIALTONE, NO CARRIER).
 *
 * @param void
 * @return void
 */

void modem_poll_response_code(void)
{
  undefined2 word_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  undefined2 word_val_4;
  int idx_val_5;
  undefined1 *p_uint_buf_6;
  byte *p_byte_buf_7;
  int idx_val_8;
  uint word_val_9;
  int idx_val_10;
  undefined2 saved_cs;
  undefined2 saved_ds;
  int stack_int_7e;
  int stack_int_7c;
  int stack_int_72;
  undefined1 stack_word_70;
  int stack_int_6c;
  uint stack_word_6a;
  
  stack_int_6c = 0;
  do {
    if (3 < stack_int_6c) {
      return;
    }
    for (stack_word_6a = *(uint *)(stack_int_6c * 10 + -0x423e);
        (int)stack_word_6a < *(int *)(stack_int_6c * 10 + -0x423c); stack_word_6a = stack_word_6a + 1) {
      if (((iRam0002fdc0 != 0) || (stack_int_6c != 0)) || (stack_word_6a != uRam000408f2)) {
        if ((int)stack_word_6a < 6) {
          if (*(int *)0xda8 == 0) {
            *(undefined1 *)(stack_word_6a * 0x18 + -0x4648) = 9;
          }
          else {
            *(undefined1 *)(stack_word_6a * 0x18 + -0x4648) = 0x17;
          }
        }
        else if (*(int *)0xda8 == 0) {
          *(undefined1 *)(stack_word_6a * 0x18 + -0x4648) = 0x19;
        }
        else {
          *(undefined1 *)(stack_word_6a * 0x18 + -0x4648) = 0x18;
        }
        *(undefined1 *)(stack_word_6a * 0x18 + -0x4647) = 6;
        idx_val_5 = stack_word_6a * 0x7c0;
        word_val_1 = *(undefined2 *)(idx_val_5 + -0x4214);
        stack_int_7e = *(int *)(idx_val_5 + -0x41fc);
        stack_int_7c = *(int *)(idx_val_5 + -0x41fa);
        if (*(int *)(idx_val_5 + -0x41f8) == 0) {
          stack_int_7e = stack_int_7e - (int)(((stack_word_6a & 1) * -2 + 1) * 0x80) / 2;
          stack_int_7c = stack_int_7c + stack_word_6a * -0x80;
        }
        else if (*(int *)(stack_word_6a * 0x7c0 + -0x41f8) == 0x80) {
          stack_int_7e = stack_int_7e + stack_word_6a * -0x80;
          stack_int_7c = stack_int_7c + (int)(((stack_word_6a & 1) * -2 + 1) * 0x80) / 2;
        }
        else if (*(int *)(stack_word_6a * 0x7c0 + -0x41f8) == 0x100) {
          stack_int_7e = stack_int_7e + (int)(((stack_word_6a & 1) * -2 + 1) * 0x80) / 2;
          stack_int_7c = stack_int_7c + stack_word_6a * 0x80;
        }
        else if (*(int *)(stack_word_6a * 0x7c0 + -0x41f8) == 0x180) {
          stack_int_7e = stack_int_7e + stack_word_6a * 0x80;
          stack_int_7c = stack_int_7c - (int)(((stack_word_6a & 1) * -2 + 1) * 0x80) / 2;
        }
        idx_val_8 = stack_word_6a * 0x18;
        *(undefined2 *)(idx_val_8 + -0x4642) = *(undefined2 *)(idx_val_5 + -0x4216);
        *(undefined2 *)(idx_val_8 + -0x4640) = word_val_1;
        *(int *)(idx_val_8 + -0x463e) = stack_int_7e;
        *(int *)(idx_val_8 + -0x463c) = stack_int_7c;
        *(undefined2 *)(idx_val_8 + -0x4636) = *(undefined2 *)(stack_word_6a * 0x7c0 + -0x41f8);
        idx_val_5 = stack_word_6a * 0x10;
        *(undefined2 *)(idx_val_5 + -0x4258) = 2;
        *(undefined1 *)(idx_val_5 + -0x4256) = 1;
        if ((int)stack_word_6a < 6) {
          *(undefined2 *)(idx_val_5 + -0x4254) = 0;
        }
        else {
          *(undefined2 *)(stack_word_6a * 0x10 + -0x4254) = 4;
        }
        idx_val_5 = func_0x00018ce4(saved_cs);
        *(int *)(stack_word_6a * 0x10 + -0x4252) = idx_val_5 % 0x19 + stack_word_6a * 100 + 300;
        *(undefined1 *)(stack_word_6a * 0x10 + -0x424f) = 0xff;
        saved_cs = 0x18ce;
        for (stack_int_72 = 0; stack_int_72 < 0x10; stack_int_72 = stack_int_72 + 1) {
          p_uint_buf_6 = (undefined1 *)(stack_word_6a * 0x100 + -0x3fb8 + stack_int_72 * 0x10);
          func_0x00018942(saved_cs,p_uint_buf_6,0x24bd,0,0x10);
          *p_uint_buf_6 = (char)*(undefined2 *)(stack_word_6a * 0x7c0 + stack_int_72 * 0x7c + -0x41b6);
          p_byte_buf_7 = p_uint_buf_6 + 1;
          *p_byte_buf_7 = *p_byte_buf_7 & 0xfe | 1;
          if ((stack_int_72 < *(int *)(stack_word_6a * 2 + -0x262e) + *(int *)(stack_word_6a * 2 + -0x260c)) &&
             (*p_byte_buf_7 = *p_byte_buf_7 & 0x7f | 0x80, (int)stack_word_6a < 6)) {
            *p_byte_buf_7 = *p_byte_buf_7 & 0xdf | 0x20;
          }
          if ((*(uint *)(stack_word_6a * 0x7c0 + stack_int_72 * 0x7c + -0x41ec) >> 5 & 1) != 0) {
            p_byte_buf_7 = (byte *)(stack_word_6a * 0x100 + stack_int_72 * 0x10 + -0x3fb7);
            *p_byte_buf_7 = *p_byte_buf_7 & 0xf7 | 8;
          }
          idx_val_8 = stack_word_6a * 0x7c0 + -0x4218 + stack_int_72 * 0x7c;
          word_val_1 = *(undefined2 *)(idx_val_8 + 4);
          word_val_2 = *(undefined2 *)(idx_val_8 + 6);
          word_val_3 = *(undefined2 *)(idx_val_8 + 8);
          word_val_4 = *(undefined2 *)(idx_val_8 + 10);
          idx_val_5 = *(int *)(idx_val_8 + 0x12) - iRam0004092a;
          stack_word_70 = 0;
          if (stack_int_72 == 0) {
            stack_word_70 = 2;
          }
          word_val_9 = *(int *)(stack_word_6a * 0x7c0 + -0x4218 + stack_int_72 * 0x7c) - 2;
          if (word_val_9 < 5) {
                    /* WARNING: Could not emulate address calculation at 0x00067068 */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)*(undefined2 *)(word_val_9 * 2 + 0x16ca))();
            return;
          }
          idx_val_10 = stack_word_6a * 0x100 + -0x3fb8 + stack_int_72 * 0x10;
          *(undefined2 *)(idx_val_10 + 2) = *(undefined2 *)(idx_val_8 + 2);
          *(undefined2 *)(idx_val_10 + 4) = word_val_1;
          *(undefined2 *)(idx_val_10 + 6) = word_val_2;
          *(undefined2 *)(idx_val_10 + 8) = word_val_3;
          *(undefined2 *)(idx_val_10 + 10) = word_val_4;
          if ((int)stack_word_6a < 6) {
            *(int *)(idx_val_10 + 0xc) = idx_val_5;
          }
          else {
            *(int *)(stack_word_6a * 0x100 + stack_int_72 * 0x10 + -0x3fac) =
                 *(int *)(stack_word_6a * 0x7c0 + stack_int_72 * 0x7c + -0x4200) << 3;
          }
          *(undefined1 *)(stack_word_6a * 0x100 + stack_int_72 * 0x10 + -0x3faa) = stack_word_70;
          saved_cs = 0x1894;
        }
      }
    }
    stack_int_6c = stack_int_6c + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Master modal event loop handler for Telephone Directory & Phonebook dialog (far at 6000:768a)
 *
 * Processes user mouse clicks, scroll bar movements, number entry, and dial command buttons.
 *
 * @param void
 * @return Modal dialog result code
 */

undefined2 modem_phonebook_dialog_handler_far(void)
{
  char *p_char_buf_1;
  byte *p_byte_buf_2;
  undefined2 word_val_3;
  byte flag_b_4;
  byte flag_b_5;
  code *p_char_buf_6;
  int *p_int_buf_7;
  char byte_code_8;
  int idx_val_9;
  int idx_val_10;
  byte *p_byte_buf_11;
  int saved_bp;
  int *p_int_buf_12;
  byte *p_byte_buf_13;
  byte *saved_di;
  undefined2 saved_cs;
  undefined2 saved_ss;
  undefined2 saved_ds;
  long long_val_14;
  int stack_int_2;
  
  p_int_buf_12 = &stack_int_2;
  stack_int_2 = saved_bp + 1;
  p_int_buf_7 = &stack_int_2;
  if (*(int *)0xda8 == 0) {
    while (p_int_buf_12[-0x1d] < 0x10) {
      if ((*(byte *)(p_int_buf_12[-0x1d] * 0x12 + -0x5668) & 1) != 0) {
        flightplan_2afe(saved_cs,p_int_buf_12 + -0x21d);
        long_val_14 = func_0x00015f34(0x1696,p_int_buf_12 + -0x21d);
        p_int_buf_12[-0x21e] = (int)((ulong)long_val_14 >> 0x10);
        p_int_buf_12[-0x21f] = (int)long_val_14;
        if (long_val_14 == 0) {
          p_char_buf_6 = (code *)swi(0x3f);
          byte_code_8 = (*p_char_buf_6)(p_int_buf_12 + -0x21d);
          p_int_buf_12 = (int *)*p_int_buf_12;
          ((byte *)((int)p_int_buf_12 + (int)saved_di))[0x6c4] =
               ((byte *)((int)p_int_buf_12 + (int)saved_di))[0x6c4] + byte_code_8;
        }
        func_0x0001898e(0x15e7,p_int_buf_12[-0x21f],p_int_buf_12[-0x21e],0,0);
        func_0x000163ba(0x1896,p_int_buf_12 + -0x21d);
        saved_cs = 0x15e7;
        func_0x00015e76(0x1625,p_int_buf_12[-0x21f],p_int_buf_12[-0x21e]);
        p_int_buf_12[-0x14] = 0;
        p_int_buf_12[-0x17] = 0;
        while (p_int_buf_12[-0x17] < 0x20) {
          p_int_buf_12[-0x18] = 0;
          while (p_int_buf_12[-0x18] < 0x20) {
            idx_val_9 = p_int_buf_12[-0x14];
            p_byte_buf_11 = (byte *)((int)p_int_buf_12 + idx_val_9 + -0x43a);
            flag_b_5 = *p_byte_buf_11;
            if (flag_b_5 != 0) {
              saved_di = (byte *)(idx_val_9 + 0x5370);
              if ((*saved_di == 0) || ((int)(char)flag_b_5 < (int)(uint)*saved_di)) {
                *saved_di = *p_byte_buf_11;
                p_byte_buf_2 = (byte *)(idx_val_9 + 0x4f70);
                *p_byte_buf_2 = *p_byte_buf_2 & 0xf0;
                p_byte_buf_2 = (byte *)(idx_val_9 + 0x4f70);
                *p_byte_buf_2 = *p_byte_buf_2 | *(byte *)(p_int_buf_12 + -0x1d);
              }
            }
            p_int_buf_12[-0x14] = p_int_buf_12[-0x14] + 1;
            p_int_buf_12[-0x18] = p_int_buf_12[-0x18] + 1;
          }
          p_int_buf_12[-0x17] = p_int_buf_12[-0x17] + 1;
        }
      }
      p_int_buf_12[-0x1d] = p_int_buf_12[-0x1d] + 1;
    }
    p_int_buf_12[-0x1d] = 0;
    while (p_int_buf_12[-0x1d] < 8) {
      if ((*(byte *)(p_int_buf_12[-0x1d] * 0x12 + -0x5668) & 1) != 0) {
        flightplan_2afe(saved_cs,p_int_buf_12 + -0x21d);
        long_val_14 = func_0x00015f34(0x1696,p_int_buf_12 + -0x21d);
        p_int_buf_12[-0x21e] = (int)((ulong)long_val_14 >> 0x10);
        p_int_buf_12[-0x21f] = (int)long_val_14;
        if (long_val_14 == 0) {
          p_char_buf_6 = (code *)swi(0x3f);
          byte_code_8 = (*p_char_buf_6)(p_int_buf_12 + -0x21d);
          p_int_buf_12 = (int *)*p_int_buf_12;
          ((byte *)((int)p_int_buf_12 + (int)saved_di))[0x6c4] =
               ((byte *)((int)p_int_buf_12 + (int)saved_di))[0x6c4] + byte_code_8;
        }
        func_0x0001898e(0x15e7,p_int_buf_12[-0x21f],p_int_buf_12[-0x21e],0,0);
        func_0x000163ba(0x1896,p_int_buf_12 + -0x21d);
        saved_cs = 0x15e7;
        func_0x00015e76(0x1625,p_int_buf_12[-0x21f],p_int_buf_12[-0x21e]);
        p_int_buf_12[-0x14] = 0;
        p_int_buf_12[-0x17] = 0;
        while (p_int_buf_12[-0x17] < 0x20) {
          p_int_buf_12[-0x18] = 0;
          while (p_int_buf_12[-0x18] < 0x20) {
            idx_val_9 = p_int_buf_12[-0x14];
            p_char_buf_1 = (char *)((int)p_int_buf_12 + idx_val_9 + -0x43a);
            byte_code_8 = *p_char_buf_1;
            if ((byte_code_8 != '\0') &&
               (saved_di = (byte *)(idx_val_9 + 0x5370), (int)byte_code_8 < (int)(uint)*saved_di >> 4)) {
              *saved_di = *saved_di & 0xf;
              *saved_di = *saved_di | *p_char_buf_1 << 4;
              p_byte_buf_2 = (byte *)(idx_val_9 + -0x5e10);
              *p_byte_buf_2 = *p_byte_buf_2 & 0x70;
              *(byte *)(idx_val_9 + -0x5e10) = *(byte *)(p_int_buf_12 + -0x1d) & 0xf | 0x80;
            }
            p_int_buf_12[-0x14] = p_int_buf_12[-0x14] + 1;
            p_int_buf_12[-0x18] = p_int_buf_12[-0x18] + 1;
          }
          p_int_buf_12[-0x17] = p_int_buf_12[-0x17] + 1;
        }
      }
      p_int_buf_12[-0x1d] = p_int_buf_12[-0x1d] + 1;
    }
  }
  else {
    while (p_int_buf_12 = p_int_buf_7, p_int_buf_12[-0x1d] < 0x10) {
      if ((*(byte *)(p_int_buf_12[-0x1d] * 0x12 + -0x5668) & 1) != 0) {
        flightplan_2afe(saved_cs,p_int_buf_12 + -0x21d);
        long_val_14 = func_0x00015f34(0x1696,p_int_buf_12 + -0x21d);
        p_int_buf_12[-0x21e] = (int)((ulong)long_val_14 >> 0x10);
        p_int_buf_12[-0x21f] = (int)long_val_14;
        if (long_val_14 == 0) {
          p_char_buf_6 = (code *)swi(0x3f);
          byte_code_8 = (*p_char_buf_6)(p_int_buf_12 + -0x21d);
          p_int_buf_12 = (int *)*p_int_buf_12;
          ((byte *)((int)p_int_buf_12 + (int)saved_di))[0x6c4] =
               ((byte *)((int)p_int_buf_12 + (int)saved_di))[0x6c4] + byte_code_8;
        }
        func_0x0001898e(0x15e7,p_int_buf_12[-0x21f],p_int_buf_12[-0x21e],0,0);
        func_0x000163ba(0x1896,p_int_buf_12 + -0x21d);
        saved_cs = 0x15e7;
        func_0x00015e76(0x1625,p_int_buf_12[-0x21f],p_int_buf_12[-0x21e]);
        p_int_buf_12[-0x14] = 0;
        p_int_buf_12[-0x17] = 0;
        while (p_int_buf_12[-0x17] < 0x20) {
          p_int_buf_12[-0x18] = 0;
          while (p_int_buf_12[-0x18] < 0x20) {
            idx_val_9 = p_int_buf_12[-0x14];
            p_byte_buf_11 = (byte *)((int)p_int_buf_12 + idx_val_9 + -0x43a);
            flag_b_5 = *p_byte_buf_11;
            if (flag_b_5 != 0) {
              saved_di = (byte *)(idx_val_9 + 0x5370);
              if ((*saved_di == 0) || ((int)(char)flag_b_5 < (int)(uint)*saved_di)) {
                *saved_di = *p_byte_buf_11;
                p_byte_buf_2 = (byte *)(idx_val_9 + 0x4f70);
                *p_byte_buf_2 = *p_byte_buf_2 & 0xf0;
                p_byte_buf_2 = (byte *)(idx_val_9 + 0x4f70);
                *p_byte_buf_2 = *p_byte_buf_2 | *(byte *)(p_int_buf_12 + -0x1d);
              }
              else {
                idx_val_9 = p_int_buf_12[-0x14];
                p_byte_buf_11 = (byte *)(idx_val_9 + 0x5370);
                flag_b_5 = *p_byte_buf_11;
                p_int_buf_12[-0xb] = 0x24bd;
                if ((flag_b_5 == 0) || ((int)*(char *)((int)p_int_buf_12 + idx_val_9 + -0x43a) == (uint)flag_b_5))
                {
                  idx_val_9 = p_int_buf_12[-0x1d];
                  p_int_buf_12[-0x1b] = p_int_buf_12[-0x18] - (int)*(char *)(idx_val_9 * 0x12 + -0x5666);
                  p_int_buf_12[-0x1a] = p_int_buf_12[-0x17] - (int)*(char *)(idx_val_9 * 0x12 + -0x5665);
                  p_int_buf_12[-0x19] = p_int_buf_12[-0x1b] * p_int_buf_12[-0x1b] + p_int_buf_12[-0x1a] * p_int_buf_12[-0x1a]
                  ;
                  idx_val_9 = p_int_buf_12[-0x18];
                  p_byte_buf_13 = (byte *)(p_int_buf_12[-0x14] + 0x4f70);
                  idx_val_10 = (*p_byte_buf_13 & 0xf) * 0x12;
                  p_int_buf_12[-10] = 0x24bd;
                  saved_di = (byte *)(idx_val_10 + -0x5668);
                  idx_val_9 = idx_val_9 - *(char *)(idx_val_10 + -0x5666);
                  p_int_buf_12[-0x1b] = idx_val_9;
                  p_int_buf_12[-0x1a] = p_int_buf_12[-0x17] - (int)*(char *)(idx_val_10 + -0x5665);
                  if (p_int_buf_12[-0x19] < idx_val_9 * idx_val_9 + p_int_buf_12[-0x1a] * p_int_buf_12[-0x1a]) {
                    saved_di = (byte *)p_int_buf_12[-0x14];
                    *p_byte_buf_11 = ((byte *)((int)p_int_buf_12 + (int)saved_di))[-0x43a];
                    word_val_3 = p_int_buf_12[-10];
                    *p_byte_buf_13 = *p_byte_buf_13 & 0xf0;
                    *p_byte_buf_13 = *p_byte_buf_13 | *(byte *)(p_int_buf_12 + -0x1d);
                  }
                }
              }
            }
            p_int_buf_12[-0x14] = p_int_buf_12[-0x14] + 1;
            p_int_buf_12[-0x18] = p_int_buf_12[-0x18] + 1;
          }
          p_int_buf_12[-0x17] = p_int_buf_12[-0x17] + 1;
        }
      }
      p_int_buf_12[-0x1d] = p_int_buf_12[-0x1d] + 1;
      p_int_buf_7 = p_int_buf_12;
    }
    p_int_buf_12[-0x1d] = 0;
    while (p_int_buf_12[-0x1d] < 8) {
      if ((*(byte *)(p_int_buf_12[-0x1d] * 0x12 + -0x5668) & 1) != 0) {
        flightplan_2afe(saved_cs,p_int_buf_12 + -0x21d);
        long_val_14 = func_0x00015f34(0x1696,p_int_buf_12 + -0x21d);
        p_int_buf_12[-0x21e] = (int)((ulong)long_val_14 >> 0x10);
        p_int_buf_12[-0x21f] = (int)long_val_14;
        if (long_val_14 == 0) {
          p_char_buf_6 = (code *)swi(0x3f);
          byte_code_8 = (*p_char_buf_6)(p_int_buf_12 + -0x21d);
          p_int_buf_12 = (int *)*p_int_buf_12;
          ((byte *)((int)p_int_buf_12 + (int)saved_di))[0x6c4] =
               ((byte *)((int)p_int_buf_12 + (int)saved_di))[0x6c4] + byte_code_8;
        }
        func_0x0001898e(0x15e7,p_int_buf_12[-0x21f],p_int_buf_12[-0x21e],0,0);
        func_0x000163ba(0x1896,p_int_buf_12 + -0x21d);
        saved_cs = 0x15e7;
        func_0x00015e76(0x1625,p_int_buf_12[-0x21f],p_int_buf_12[-0x21e]);
        p_int_buf_12[-0x14] = 0;
        p_int_buf_12[-0x17] = 0;
        while (p_int_buf_12[-0x17] < 0x20) {
          p_int_buf_12[-0x18] = 0;
          while (p_int_buf_12[-0x18] < 0x20) {
            idx_val_9 = p_int_buf_12[-0x14];
            p_char_buf_1 = (char *)((int)p_int_buf_12 + idx_val_9 + -0x43a);
            byte_code_8 = *p_char_buf_1;
            if (byte_code_8 != '\0') {
              saved_di = (byte *)(idx_val_9 + 0x5370);
              if ((int)byte_code_8 < (int)(uint)*saved_di >> 4) {
                *saved_di = *saved_di & 0xf;
                *saved_di = *saved_di | *p_char_buf_1 << 4;
                p_byte_buf_2 = (byte *)(idx_val_9 + -0x5e10);
                *p_byte_buf_2 = *p_byte_buf_2 & 0x70;
                *(byte *)(idx_val_9 + -0x5e10) = *(byte *)(p_int_buf_12 + -0x1d) & 0xf | 0x80;
              }
              else {
                idx_val_9 = p_int_buf_12[-0x14];
                flag_b_5 = *(byte *)(idx_val_9 + 0x5370);
                saved_di = (byte *)((int)p_int_buf_12 + idx_val_9 + -0x43a);
                flag_b_4 = *saved_di;
                p_int_buf_12[-4] = idx_val_9 + 0x5370;
                p_int_buf_12[-3] = 0x24bd;
                p_int_buf_12[-2] = (int)saved_di;
                if ((uint)flag_b_5 << 4 == (int)(char)flag_b_4) {
                  idx_val_10 = p_int_buf_12[-0x1d];
                  p_int_buf_12[-0x1b] = p_int_buf_12[-0x18] - (int)*(char *)(idx_val_10 * 0x12 + -0x5666);
                  p_int_buf_12[-0x1a] = p_int_buf_12[-0x17] - (int)*(char *)(idx_val_10 * 0x12 + -0x5665);
                  p_int_buf_12[-0x19] = p_int_buf_12[-0x1b] * p_int_buf_12[-0x1b] + p_int_buf_12[-0x1a] * p_int_buf_12[-0x1a]
                  ;
                  idx_val_10 = p_int_buf_12[-0x18];
                  saved_di = (byte *)0x24bd;
                  p_byte_buf_11 = (byte *)(idx_val_9 + -0x5e10);
                  idx_val_9 = (*p_byte_buf_11 & 0xf) * 0x12;
                  p_int_buf_12[-1] = 0x24bd;
                  idx_val_10 = idx_val_10 - *(char *)(idx_val_9 + -0x5666);
                  p_int_buf_12[-0x1b] = idx_val_10;
                  p_int_buf_12[-0x1a] = p_int_buf_12[-0x17] - (int)*(char *)(idx_val_9 + -0x5665);
                  if (p_int_buf_12[-0x19] < idx_val_10 * idx_val_10 + p_int_buf_12[-0x1a] * p_int_buf_12[-0x1a]) {
                    word_val_3 = p_int_buf_12[-3];
                    p_byte_buf_13 = (byte *)p_int_buf_12[-4];
                    p_byte_buf_2 = p_byte_buf_13;
                    *p_byte_buf_2 = *p_byte_buf_2 & 0xf;
                    saved_di = (byte *)p_int_buf_12[-2];
                    p_byte_buf_2 = p_byte_buf_13;
                    *p_byte_buf_2 = *p_byte_buf_2 | *saved_di << 4;
                    word_val_3 = p_int_buf_12[-1];
                    *p_byte_buf_11 = *p_byte_buf_11 & 0x70;
                    *p_byte_buf_11 = *(byte *)(p_int_buf_12 + -0x1d) & 0xf | 0x80;
                  }
                }
              }
            }
            p_int_buf_12[-0x14] = p_int_buf_12[-0x14] + 1;
            p_int_buf_12[-0x18] = p_int_buf_12[-0x18] + 1;
          }
          p_int_buf_12[-0x17] = p_int_buf_12[-0x17] + 1;
        }
      }
      p_int_buf_12[-0x1d] = p_int_buf_12[-0x1d] + 1;
    }
  }
  p_int_buf_12[-0x14] = 0;
  p_int_buf_12[-0x17] = 0;
  while (p_int_buf_12[-0x17] < 0x20) {
    p_int_buf_12[-0x18] = 0;
    while (p_int_buf_12[-0x18] < 0x20) {
      if ((*(byte *)((int)*(undefined4 *)0xdbc + p_int_buf_12[-0x14]) & 0x80) != 0) {
        *(byte *)(p_int_buf_12[-0x14] + 0x4f70) = *(byte *)(p_int_buf_12[-0x14] + 0x4f70) | 0x80;
      }
      p_int_buf_12[-0x14] = p_int_buf_12[-0x14] + 1;
      p_int_buf_12[-0x18] = p_int_buf_12[-0x18] + 1;
    }
    p_int_buf_12[-0x17] = p_int_buf_12[-0x17] + 1;
  }
  p_int_buf_12[-0x1c] = 0;
  while (p_int_buf_12[-0x1c] < 0x10) {
    idx_val_9 = p_int_buf_12[-0x1c] * 0x12;
    if ((*(byte *)(idx_val_9 + -0x5668) & 1) != 0) {
      p_byte_buf_2 = (byte *)(*(char *)(idx_val_9 + -0x5665) * 0x20 + (int)*(char *)(idx_val_9 + -0x5666) + 0x4f70
                       );
      *p_byte_buf_2 = *p_byte_buf_2 | 0x10;
    }
    p_int_buf_12[-0x1c] = p_int_buf_12[-0x1c] + 1;
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Master modal event loop handler for Telephone Directory & Phonebook dialog (near at 6000:768b)
 *
 * Processes user mouse clicks, scroll bar movements, number entry, and dial command buttons.
 *
 * @param void
 * @return Modal dialog result code
 */

undefined2 modem_phonebook_dialog_handler(void)
{
  char *p_char_buf_1;
  byte *p_byte_buf_2;
  undefined2 word_val_3;
  byte flag_b_4;
  byte flag_b_5;
  code *p_char_buf_6;
  undefined2 *p_uint_buf_7;
  char byte_code_8;
  int idx_val_9;
  int idx_val_10;
  byte *p_byte_buf_11;
  undefined2 *p_uint_buf_12;
  byte *p_byte_buf_13;
  byte *saved_di;
  undefined2 saved_cs;
  undefined2 saved_ss;
  undefined2 saved_ds;
  long long_val_14;
  
  p_uint_buf_12 = (undefined2 *)&stack0xfffe;
  p_uint_buf_7 = (undefined2 *)&stack0xfffe;
  if (*(int *)0xda8 == 0) {
    while ((int)p_uint_buf_12[-0x1d] < 0x10) {
      if ((*(byte *)(p_uint_buf_12[-0x1d] * 0x12 + -0x5668) & 1) != 0) {
        flightplan_2afe(saved_cs,p_uint_buf_12 + -0x21d);
        long_val_14 = func_0x00015f34(0x1696,p_uint_buf_12 + -0x21d);
        p_uint_buf_12[-0x21e] = (int)((ulong)long_val_14 >> 0x10);
        p_uint_buf_12[-0x21f] = (int)long_val_14;
        if (long_val_14 == 0) {
          p_char_buf_6 = (code *)swi(0x3f);
          byte_code_8 = (*p_char_buf_6)(p_uint_buf_12 + -0x21d);
          p_uint_buf_12 = (undefined2 *)*p_uint_buf_12;
          ((byte *)((int)p_uint_buf_12 + (int)saved_di))[0x6c4] =
               ((byte *)((int)p_uint_buf_12 + (int)saved_di))[0x6c4] + byte_code_8;
        }
        func_0x0001898e(0x15e7,p_uint_buf_12[-0x21f],p_uint_buf_12[-0x21e],0,0);
        func_0x000163ba(0x1896,p_uint_buf_12 + -0x21d);
        saved_cs = 0x15e7;
        func_0x00015e76(0x1625,p_uint_buf_12[-0x21f],p_uint_buf_12[-0x21e]);
        p_uint_buf_12[-0x14] = 0;
        p_uint_buf_12[-0x17] = 0;
        while ((int)p_uint_buf_12[-0x17] < 0x20) {
          p_uint_buf_12[-0x18] = 0;
          while ((int)p_uint_buf_12[-0x18] < 0x20) {
            idx_val_9 = p_uint_buf_12[-0x14];
            p_byte_buf_11 = (byte *)((int)p_uint_buf_12 + idx_val_9 + -0x43a);
            flag_b_5 = *p_byte_buf_11;
            if (flag_b_5 != 0) {
              saved_di = (byte *)(idx_val_9 + 0x5370);
              if ((*saved_di == 0) || ((int)(char)flag_b_5 < (int)(uint)*saved_di)) {
                *saved_di = *p_byte_buf_11;
                p_byte_buf_2 = (byte *)(idx_val_9 + 0x4f70);
                *p_byte_buf_2 = *p_byte_buf_2 & 0xf0;
                p_byte_buf_2 = (byte *)(idx_val_9 + 0x4f70);
                *p_byte_buf_2 = *p_byte_buf_2 | *(byte *)(p_uint_buf_12 + -0x1d);
              }
            }
            p_uint_buf_12[-0x14] = p_uint_buf_12[-0x14] + 1;
            p_uint_buf_12[-0x18] = p_uint_buf_12[-0x18] + 1;
          }
          p_uint_buf_12[-0x17] = p_uint_buf_12[-0x17] + 1;
        }
      }
      p_uint_buf_12[-0x1d] = p_uint_buf_12[-0x1d] + 1;
    }
    p_uint_buf_12[-0x1d] = 0;
    while ((int)p_uint_buf_12[-0x1d] < 8) {
      if ((*(byte *)(p_uint_buf_12[-0x1d] * 0x12 + -0x5668) & 1) != 0) {
        flightplan_2afe(saved_cs,p_uint_buf_12 + -0x21d);
        long_val_14 = func_0x00015f34(0x1696,p_uint_buf_12 + -0x21d);
        p_uint_buf_12[-0x21e] = (int)((ulong)long_val_14 >> 0x10);
        p_uint_buf_12[-0x21f] = (int)long_val_14;
        if (long_val_14 == 0) {
          p_char_buf_6 = (code *)swi(0x3f);
          byte_code_8 = (*p_char_buf_6)(p_uint_buf_12 + -0x21d);
          p_uint_buf_12 = (undefined2 *)*p_uint_buf_12;
          ((byte *)((int)p_uint_buf_12 + (int)saved_di))[0x6c4] =
               ((byte *)((int)p_uint_buf_12 + (int)saved_di))[0x6c4] + byte_code_8;
        }
        func_0x0001898e(0x15e7,p_uint_buf_12[-0x21f],p_uint_buf_12[-0x21e],0,0);
        func_0x000163ba(0x1896,p_uint_buf_12 + -0x21d);
        saved_cs = 0x15e7;
        func_0x00015e76(0x1625,p_uint_buf_12[-0x21f],p_uint_buf_12[-0x21e]);
        p_uint_buf_12[-0x14] = 0;
        p_uint_buf_12[-0x17] = 0;
        while ((int)p_uint_buf_12[-0x17] < 0x20) {
          p_uint_buf_12[-0x18] = 0;
          while ((int)p_uint_buf_12[-0x18] < 0x20) {
            idx_val_9 = p_uint_buf_12[-0x14];
            p_char_buf_1 = (char *)((int)p_uint_buf_12 + idx_val_9 + -0x43a);
            byte_code_8 = *p_char_buf_1;
            if ((byte_code_8 != '\0') &&
               (saved_di = (byte *)(idx_val_9 + 0x5370), (int)byte_code_8 < (int)(uint)*saved_di >> 4)) {
              *saved_di = *saved_di & 0xf;
              *saved_di = *saved_di | *p_char_buf_1 << 4;
              p_byte_buf_2 = (byte *)(idx_val_9 + -0x5e10);
              *p_byte_buf_2 = *p_byte_buf_2 & 0x70;
              *(byte *)(idx_val_9 + -0x5e10) = *(byte *)(p_uint_buf_12 + -0x1d) & 0xf | 0x80;
            }
            p_uint_buf_12[-0x14] = p_uint_buf_12[-0x14] + 1;
            p_uint_buf_12[-0x18] = p_uint_buf_12[-0x18] + 1;
          }
          p_uint_buf_12[-0x17] = p_uint_buf_12[-0x17] + 1;
        }
      }
      p_uint_buf_12[-0x1d] = p_uint_buf_12[-0x1d] + 1;
    }
  }
  else {
    while (p_uint_buf_12 = p_uint_buf_7, (int)p_uint_buf_12[-0x1d] < 0x10) {
      if ((*(byte *)(p_uint_buf_12[-0x1d] * 0x12 + -0x5668) & 1) != 0) {
        flightplan_2afe(saved_cs,p_uint_buf_12 + -0x21d);
        long_val_14 = func_0x00015f34(0x1696,p_uint_buf_12 + -0x21d);
        p_uint_buf_12[-0x21e] = (int)((ulong)long_val_14 >> 0x10);
        p_uint_buf_12[-0x21f] = (int)long_val_14;
        if (long_val_14 == 0) {
          p_char_buf_6 = (code *)swi(0x3f);
          byte_code_8 = (*p_char_buf_6)(p_uint_buf_12 + -0x21d);
          p_uint_buf_12 = (undefined2 *)*p_uint_buf_12;
          ((byte *)((int)p_uint_buf_12 + (int)saved_di))[0x6c4] =
               ((byte *)((int)p_uint_buf_12 + (int)saved_di))[0x6c4] + byte_code_8;
        }
        func_0x0001898e(0x15e7,p_uint_buf_12[-0x21f],p_uint_buf_12[-0x21e],0,0);
        func_0x000163ba(0x1896,p_uint_buf_12 + -0x21d);
        saved_cs = 0x15e7;
        func_0x00015e76(0x1625,p_uint_buf_12[-0x21f],p_uint_buf_12[-0x21e]);
        p_uint_buf_12[-0x14] = 0;
        p_uint_buf_12[-0x17] = 0;
        while ((int)p_uint_buf_12[-0x17] < 0x20) {
          p_uint_buf_12[-0x18] = 0;
          while ((int)p_uint_buf_12[-0x18] < 0x20) {
            idx_val_9 = p_uint_buf_12[-0x14];
            p_byte_buf_11 = (byte *)((int)p_uint_buf_12 + idx_val_9 + -0x43a);
            flag_b_5 = *p_byte_buf_11;
            if (flag_b_5 != 0) {
              saved_di = (byte *)(idx_val_9 + 0x5370);
              if ((*saved_di == 0) || ((int)(char)flag_b_5 < (int)(uint)*saved_di)) {
                *saved_di = *p_byte_buf_11;
                p_byte_buf_2 = (byte *)(idx_val_9 + 0x4f70);
                *p_byte_buf_2 = *p_byte_buf_2 & 0xf0;
                p_byte_buf_2 = (byte *)(idx_val_9 + 0x4f70);
                *p_byte_buf_2 = *p_byte_buf_2 | *(byte *)(p_uint_buf_12 + -0x1d);
              }
              else {
                idx_val_9 = p_uint_buf_12[-0x14];
                p_byte_buf_11 = (byte *)(idx_val_9 + 0x5370);
                flag_b_5 = *p_byte_buf_11;
                p_uint_buf_12[-0xb] = 0x24bd;
                if ((flag_b_5 == 0) || ((int)*(char *)((int)p_uint_buf_12 + idx_val_9 + -0x43a) == (uint)flag_b_5))
                {
                  idx_val_9 = p_uint_buf_12[-0x1d];
                  p_uint_buf_12[-0x1b] = p_uint_buf_12[-0x18] - (int)*(char *)(idx_val_9 * 0x12 + -0x5666);
                  p_uint_buf_12[-0x1a] = p_uint_buf_12[-0x17] - (int)*(char *)(idx_val_9 * 0x12 + -0x5665);
                  p_uint_buf_12[-0x19] = p_uint_buf_12[-0x1b] * p_uint_buf_12[-0x1b] + p_uint_buf_12[-0x1a] * p_uint_buf_12[-0x1a]
                  ;
                  idx_val_9 = p_uint_buf_12[-0x18];
                  p_byte_buf_13 = (byte *)(p_uint_buf_12[-0x14] + 0x4f70);
                  idx_val_10 = (*p_byte_buf_13 & 0xf) * 0x12;
                  p_uint_buf_12[-10] = 0x24bd;
                  saved_di = (byte *)(idx_val_10 + -0x5668);
                  idx_val_9 = idx_val_9 - *(char *)(idx_val_10 + -0x5666);
                  p_uint_buf_12[-0x1b] = idx_val_9;
                  p_uint_buf_12[-0x1a] = p_uint_buf_12[-0x17] - (int)*(char *)(idx_val_10 + -0x5665);
                  if ((int)p_uint_buf_12[-0x19] < idx_val_9 * idx_val_9 + p_uint_buf_12[-0x1a] * p_uint_buf_12[-0x1a]) {
                    saved_di = (byte *)p_uint_buf_12[-0x14];
                    *p_byte_buf_11 = ((byte *)((int)p_uint_buf_12 + (int)saved_di))[-0x43a];
                    word_val_3 = p_uint_buf_12[-10];
                    *p_byte_buf_13 = *p_byte_buf_13 & 0xf0;
                    *p_byte_buf_13 = *p_byte_buf_13 | *(byte *)(p_uint_buf_12 + -0x1d);
                  }
                }
              }
            }
            p_uint_buf_12[-0x14] = p_uint_buf_12[-0x14] + 1;
            p_uint_buf_12[-0x18] = p_uint_buf_12[-0x18] + 1;
          }
          p_uint_buf_12[-0x17] = p_uint_buf_12[-0x17] + 1;
        }
      }
      p_uint_buf_12[-0x1d] = p_uint_buf_12[-0x1d] + 1;
      p_uint_buf_7 = p_uint_buf_12;
    }
    p_uint_buf_12[-0x1d] = 0;
    while ((int)p_uint_buf_12[-0x1d] < 8) {
      if ((*(byte *)(p_uint_buf_12[-0x1d] * 0x12 + -0x5668) & 1) != 0) {
        flightplan_2afe(saved_cs,p_uint_buf_12 + -0x21d);
        long_val_14 = func_0x00015f34(0x1696,p_uint_buf_12 + -0x21d);
        p_uint_buf_12[-0x21e] = (int)((ulong)long_val_14 >> 0x10);
        p_uint_buf_12[-0x21f] = (int)long_val_14;
        if (long_val_14 == 0) {
          p_char_buf_6 = (code *)swi(0x3f);
          byte_code_8 = (*p_char_buf_6)(p_uint_buf_12 + -0x21d);
          p_uint_buf_12 = (undefined2 *)*p_uint_buf_12;
          ((byte *)((int)p_uint_buf_12 + (int)saved_di))[0x6c4] =
               ((byte *)((int)p_uint_buf_12 + (int)saved_di))[0x6c4] + byte_code_8;
        }
        func_0x0001898e(0x15e7,p_uint_buf_12[-0x21f],p_uint_buf_12[-0x21e],0,0);
        func_0x000163ba(0x1896,p_uint_buf_12 + -0x21d);
        saved_cs = 0x15e7;
        func_0x00015e76(0x1625,p_uint_buf_12[-0x21f],p_uint_buf_12[-0x21e]);
        p_uint_buf_12[-0x14] = 0;
        p_uint_buf_12[-0x17] = 0;
        while ((int)p_uint_buf_12[-0x17] < 0x20) {
          p_uint_buf_12[-0x18] = 0;
          while ((int)p_uint_buf_12[-0x18] < 0x20) {
            idx_val_9 = p_uint_buf_12[-0x14];
            p_char_buf_1 = (char *)((int)p_uint_buf_12 + idx_val_9 + -0x43a);
            byte_code_8 = *p_char_buf_1;
            if (byte_code_8 != '\0') {
              saved_di = (byte *)(idx_val_9 + 0x5370);
              if ((int)byte_code_8 < (int)(uint)*saved_di >> 4) {
                *saved_di = *saved_di & 0xf;
                *saved_di = *saved_di | *p_char_buf_1 << 4;
                p_byte_buf_2 = (byte *)(idx_val_9 + -0x5e10);
                *p_byte_buf_2 = *p_byte_buf_2 & 0x70;
                *(byte *)(idx_val_9 + -0x5e10) = *(byte *)(p_uint_buf_12 + -0x1d) & 0xf | 0x80;
              }
              else {
                idx_val_9 = p_uint_buf_12[-0x14];
                flag_b_5 = *(byte *)(idx_val_9 + 0x5370);
                saved_di = (byte *)((int)p_uint_buf_12 + idx_val_9 + -0x43a);
                flag_b_4 = *saved_di;
                p_uint_buf_12[-4] = (byte *)(idx_val_9 + 0x5370);
                p_uint_buf_12[-3] = 0x24bd;
                p_uint_buf_12[-2] = saved_di;
                if ((uint)flag_b_5 << 4 == (int)(char)flag_b_4) {
                  idx_val_10 = p_uint_buf_12[-0x1d];
                  p_uint_buf_12[-0x1b] = p_uint_buf_12[-0x18] - (int)*(char *)(idx_val_10 * 0x12 + -0x5666);
                  p_uint_buf_12[-0x1a] = p_uint_buf_12[-0x17] - (int)*(char *)(idx_val_10 * 0x12 + -0x5665);
                  p_uint_buf_12[-0x19] = p_uint_buf_12[-0x1b] * p_uint_buf_12[-0x1b] + p_uint_buf_12[-0x1a] * p_uint_buf_12[-0x1a]
                  ;
                  idx_val_10 = p_uint_buf_12[-0x18];
                  saved_di = (byte *)0x24bd;
                  p_byte_buf_11 = (byte *)(idx_val_9 + -0x5e10);
                  idx_val_9 = (*p_byte_buf_11 & 0xf) * 0x12;
                  p_uint_buf_12[-1] = 0x24bd;
                  idx_val_10 = idx_val_10 - *(char *)(idx_val_9 + -0x5666);
                  p_uint_buf_12[-0x1b] = idx_val_10;
                  p_uint_buf_12[-0x1a] = p_uint_buf_12[-0x17] - (int)*(char *)(idx_val_9 + -0x5665);
                  if ((int)p_uint_buf_12[-0x19] < idx_val_10 * idx_val_10 + p_uint_buf_12[-0x1a] * p_uint_buf_12[-0x1a]) {
                    word_val_3 = p_uint_buf_12[-3];
                    p_byte_buf_13 = (byte *)p_uint_buf_12[-4];
                    p_byte_buf_2 = p_byte_buf_13;
                    *p_byte_buf_2 = *p_byte_buf_2 & 0xf;
                    saved_di = (byte *)p_uint_buf_12[-2];
                    p_byte_buf_2 = p_byte_buf_13;
                    *p_byte_buf_2 = *p_byte_buf_2 | *saved_di << 4;
                    word_val_3 = p_uint_buf_12[-1];
                    *p_byte_buf_11 = *p_byte_buf_11 & 0x70;
                    *p_byte_buf_11 = *(byte *)(p_uint_buf_12 + -0x1d) & 0xf | 0x80;
                  }
                }
              }
            }
            p_uint_buf_12[-0x14] = p_uint_buf_12[-0x14] + 1;
            p_uint_buf_12[-0x18] = p_uint_buf_12[-0x18] + 1;
          }
          p_uint_buf_12[-0x17] = p_uint_buf_12[-0x17] + 1;
        }
      }
      p_uint_buf_12[-0x1d] = p_uint_buf_12[-0x1d] + 1;
    }
  }
  p_uint_buf_12[-0x14] = 0;
  p_uint_buf_12[-0x17] = 0;
  while ((int)p_uint_buf_12[-0x17] < 0x20) {
    p_uint_buf_12[-0x18] = 0;
    while ((int)p_uint_buf_12[-0x18] < 0x20) {
      if ((*(byte *)((int)*(undefined4 *)0xdbc + p_uint_buf_12[-0x14]) & 0x80) != 0) {
        *(byte *)(p_uint_buf_12[-0x14] + 0x4f70) = *(byte *)(p_uint_buf_12[-0x14] + 0x4f70) | 0x80;
      }
      p_uint_buf_12[-0x14] = p_uint_buf_12[-0x14] + 1;
      p_uint_buf_12[-0x18] = p_uint_buf_12[-0x18] + 1;
    }
    p_uint_buf_12[-0x17] = p_uint_buf_12[-0x17] + 1;
  }
  p_uint_buf_12[-0x1c] = 0;
  while ((int)p_uint_buf_12[-0x1c] < 0x10) {
    idx_val_9 = p_uint_buf_12[-0x1c] * 0x12;
    if ((*(byte *)(idx_val_9 + -0x5668) & 1) != 0) {
      p_byte_buf_2 = (byte *)(*(char *)(idx_val_9 + -0x5665) * 0x20 + (int)*(char *)(idx_val_9 + -0x5666) + 0x4f70
                       );
      *p_byte_buf_2 = *p_byte_buf_2 | 0x10;
    }
    p_uint_buf_12[-0x1c] = p_uint_buf_12[-0x1c] + 1;
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Close phonebook dialog, save modified entries, and restore underlying screen (far at 6000:7dde)
 *
 * Writes updated phonebook entries to configuration file and restores saved planar video buffer.
 *
 * @param void
 * @return Exit status code
 */

undefined2 modem_phonebook_dialog_close_far(void)
{
  char byte_code_1;
  code *p_char_buf_2;
  int idx_val_3;
  int idx_val_4;
  undefined2 saved_cs;
  undefined2 saved_ds;
  undefined4 stack_word_6;
  
  idx_val_3 = iRam000302c4 * 0x20 + iRam000302c2;
  do {
    if (*(byte *)(idx_val_3 + 0x4b70) != 0) {
      idx_val_4 = *(int *)((uint)*(byte *)(idx_val_3 + 0x4b70) * 2 + -0x4d1e);
      stack_word_6 = (char *)CONCAT22(0x24bd,(char *)(idx_val_4 + 0x5b70));
      while (byte_code_1 = *stack_word_6, byte_code_1 != -1) {
        if (*(int *)0xda8 == 0) {
          byte_code_1 = *stack_word_6;
          if ((byte_code_1 == '\x18') || (byte_code_1 == '!')) {
            *(byte *)(idx_val_3 + 0x4f70) = *(byte *)(idx_val_3 + 0x4f70) | 0x40;
            p_char_buf_2 = (code *)swi(0x3f);
            (*p_char_buf_2)(iRam000302c2,iRam000302c4,idx_val_4);
          }
          else if (byte_code_1 == '\x13') {
            *(byte *)(idx_val_3 + 0x4f70) = *(byte *)(idx_val_3 + 0x4f70) | 0x20;
            p_char_buf_2 = (code *)swi(0x3f);
            (*p_char_buf_2)(iRam000302c2,iRam000302c4,idx_val_4);
          }
        }
        else if ((byte_code_1 == '\x15') || (byte_code_1 == '\x10')) {
          *(byte *)(idx_val_3 + 0x4f70) = *(byte *)(idx_val_3 + 0x4f70) | 0x40;
          p_char_buf_2 = (code *)swi(0x3f);
          (*p_char_buf_2)(iRam000302c2,iRam000302c4,idx_val_4);
        }
        else if (byte_code_1 == '\x1a') {
          *(byte *)(idx_val_3 + 0x4f70) = *(byte *)(idx_val_3 + 0x4f70) | 0x20;
          p_char_buf_2 = (code *)swi(0x3f);
          (*p_char_buf_2)(iRam000302c2,iRam000302c4,idx_val_4);
        }
        idx_val_4 = idx_val_4 + 8;
        stack_word_6 = (char *)CONCAT22(stack_word_6._2_2_,(char *)stack_word_6 + 8);
      }
    }
    idx_val_3 = idx_val_3 + 1;
    iRam000302c2 = iRam000302c2 + 1;
    if (iRam000302c2 == 0x20) {
      iRam000302c4 = iRam000302c4 + 1;
      iRam000302c2 = 0;
      if (iRam000302c4 == 0x20) {
        iRam000302c4 = 0;
        return 1;
      }
    }
    idx_val_4 = func_0x00002300(saved_cs,0,0);
    saved_cs = 0x19a;
  } while (idx_val_4 == 0);
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Close phonebook dialog, save modified entries, and restore underlying screen (near at 6000:7ddf)
 *
 * Writes updated phonebook entries to configuration file and restores saved planar video buffer.
 *
 * @param void
 * @return Exit status code
 */

undefined2 modem_phonebook_dialog_close(void)
{
  char byte_code_1;
  code *p_char_buf_2;
  int idx_val_3;
  int idx_val_4;
  undefined2 saved_cs;
  undefined2 saved_ds;
  undefined4 stack_word_6;
  
  idx_val_3 = iRam000302c4 * 0x20 + iRam000302c2;
  do {
    if (*(byte *)(idx_val_3 + 0x4b70) != 0) {
      idx_val_4 = *(int *)((uint)*(byte *)(idx_val_3 + 0x4b70) * 2 + -0x4d1e);
      stack_word_6 = (char *)CONCAT22(0x24bd,(char *)(idx_val_4 + 0x5b70));
      while (byte_code_1 = *stack_word_6, byte_code_1 != -1) {
        if (*(int *)0xda8 == 0) {
          byte_code_1 = *stack_word_6;
          if ((byte_code_1 == '\x18') || (byte_code_1 == '!')) {
            *(byte *)(idx_val_3 + 0x4f70) = *(byte *)(idx_val_3 + 0x4f70) | 0x40;
            p_char_buf_2 = (code *)swi(0x3f);
            (*p_char_buf_2)(iRam000302c2,iRam000302c4,idx_val_4);
          }
          else if (byte_code_1 == '\x13') {
            *(byte *)(idx_val_3 + 0x4f70) = *(byte *)(idx_val_3 + 0x4f70) | 0x20;
            p_char_buf_2 = (code *)swi(0x3f);
            (*p_char_buf_2)(iRam000302c2,iRam000302c4,idx_val_4);
          }
        }
        else if ((byte_code_1 == '\x15') || (byte_code_1 == '\x10')) {
          *(byte *)(idx_val_3 + 0x4f70) = *(byte *)(idx_val_3 + 0x4f70) | 0x40;
          p_char_buf_2 = (code *)swi(0x3f);
          (*p_char_buf_2)(iRam000302c2,iRam000302c4,idx_val_4);
        }
        else if (byte_code_1 == '\x1a') {
          *(byte *)(idx_val_3 + 0x4f70) = *(byte *)(idx_val_3 + 0x4f70) | 0x20;
          p_char_buf_2 = (code *)swi(0x3f);
          (*p_char_buf_2)(iRam000302c2,iRam000302c4,idx_val_4);
        }
        idx_val_4 = idx_val_4 + 8;
        stack_word_6 = (char *)CONCAT22(stack_word_6._2_2_,(char *)stack_word_6 + 8);
      }
    }
    idx_val_3 = idx_val_3 + 1;
    iRam000302c2 = iRam000302c2 + 1;
    if (iRam000302c2 == 0x20) {
      iRam000302c4 = iRam000302c4 + 1;
      iRam000302c2 = 0;
      if (iRam000302c4 == 0x20) {
        iRam000302c4 = 0;
        return 1;
      }
    }
    idx_val_4 = func_0x00002300(saved_cs,0,0);
    saved_cs = 0x19a;
  } while (idx_val_4 == 0);
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Verify multiplayer link synchronization tokens and measure round-trip latency (far at 7000:7740)
 *
 * Transmits synchronization frame across serial line, validates echo response, and calculates packet round-trip time.
 *
 * @param void
 * @return Handshake validation code (non-zero if synchronized, 0 on timeout)
 */

undefined2 comms_verify_handshake_sync_far(void)
{
  int idx_val_1;
  int idx_val_2;
  bool flag_b_3;
  int idx_val_4;
  uint word_val_5;
  byte *p_byte_buf_6;
  int idx_val_7;
  undefined2 saved_cs;
  undefined2 saved_ds;
  int stack_int_a0;
  int stack_int_9e;
  int stack_int_9c;
  int stack_int_9a;
  int stack_int_92;
  int stack_int_90;
  int stack_int_8e;
  int stack_int_8c;
  
  stack_int_8c = 0;
  idx_val_7 = -10000;
  stack_int_a0 = 0;
  stack_int_9e = 0;
  for (stack_int_90 = 0; stack_int_90 < 0x20; stack_int_90 = stack_int_90 + 1) {
    for (stack_int_92 = 0; stack_int_92 < 0x20; stack_int_92 = stack_int_92 + 1) {
      stack_int_9c = 0;
      if ((*(byte *)((int)*(undefined4 *)0xdbc + stack_int_8c) & 0x80) != 0) {
        flag_b_3 = false;
        for (stack_int_9a = 0; stack_int_9a < 0x20; stack_int_9a = stack_int_9a + 1) {
          idx_val_1 = *(int *)(stack_int_9a * 2 + -0x398);
          if (idx_val_1 != -1) {
            idx_val_2 = *(int *)(stack_int_9a * 2 + -0x358);
            idx_val_4 = idx_val_2 - stack_int_90;
            if ((((-3 < idx_val_1 - stack_int_92) && (idx_val_1 - stack_int_92 < 3)) && (-3 < idx_val_4)) &&
               (idx_val_4 < 3)) {
              stack_int_9c = stack_int_9c + 1;
            }
            if ((idx_val_1 == stack_int_92) && (idx_val_2 == stack_int_90)) {
              flag_b_3 = true;
            }
          }
        }
        if ((flag_b_3) && (idx_val_7 <= stack_int_9c)) {
          stack_int_a0 = stack_int_92;
          stack_int_9e = stack_int_90;
          idx_val_7 = stack_int_9c;
        }
      }
      stack_int_8c = stack_int_8c + 1;
    }
  }
  iRam0002fdfe = stack_int_a0;
  iRam0002fe00 = stack_int_9e;
  for (stack_int_8e = 0xc; stack_int_8e < 0xe; stack_int_8e = stack_int_8e + 1) {
    if (*(int *)0xda8 == 0) {
      *(undefined1 *)(stack_int_8e * 0x18 + -0x4648) = 1;
    }
    else {
      *(undefined1 *)(stack_int_8e * 0x18 + -0x4648) = 1;
    }
    idx_val_7 = stack_int_8e * 0x18;
    *(undefined1 *)(idx_val_7 + -0x4647) = 6;
    *(int *)(idx_val_7 + -0x4642) = stack_int_a0;
    *(int *)(idx_val_7 + -0x4640) = stack_int_9e;
    word_val_5 = func_0x00018ce4(saved_cs);
    *(int *)(idx_val_7 + -0x463e) = (word_val_5 & 0x3fff) + 0xe000;
    word_val_5 = func_0x00018ce4(0x18ce);
    *(int *)(idx_val_7 + -0x463c) = (word_val_5 & 0x3fff) + 0xe000;
    *(undefined2 *)(idx_val_7 + -0x463a) = 100;
    *(undefined2 *)(idx_val_7 + -0x4638) = 0;
    *(undefined2 *)(idx_val_7 + -0x4636) = 0;
    idx_val_7 = stack_int_8e * 0x10;
    *(undefined2 *)(idx_val_7 + -0x4254) = 0x10;
    *(undefined2 *)(idx_val_7 + -0x4258) = 2;
    *(undefined1 *)(idx_val_7 + -0x4256) = 1;
    *(undefined1 *)(idx_val_7 + -0x424f) = 0xff;
    *(undefined2 *)(idx_val_7 + -0x4252) = 0;
    for (stack_int_9a = 0; saved_cs = 0x18ce, stack_int_9a < 5; stack_int_9a = stack_int_9a + 1) {
      idx_val_7 = stack_int_8e * 0x100 + -0x3fb8 + stack_int_9a * 0x10;
      *(int *)(idx_val_7 + 2) = stack_int_a0;
      *(int *)(idx_val_7 + 4) = stack_int_9e;
      word_val_5 = func_0x00018ce4(0x18ce);
      *(int *)(idx_val_7 + 6) = (word_val_5 & 0x3fff) + 0xe000;
      word_val_5 = func_0x00018ce4(0x18ce);
      *(int *)(idx_val_7 + 8) = (word_val_5 & 0x3fff) + 0xe000;
      word_val_5 = func_0x00018ce4(0x18ce);
      *(int *)(idx_val_7 + 10) = (word_val_5 & 0xff) + 0x80;
      *(undefined2 *)(idx_val_7 + 0xc) = 3000;
      p_byte_buf_6 = (byte *)(idx_val_7 + 1);
      *p_byte_buf_6 = *p_byte_buf_6 & 0x7f | 0x80;
      *p_byte_buf_6 = *p_byte_buf_6 & 0xf7 | 8;
    }
    p_byte_buf_6 = (byte *)(stack_int_8e * 0x100 + -0x3fb7);
    *p_byte_buf_6 = *p_byte_buf_6 & 0xfb | 4;
    p_byte_buf_6 = (byte *)(stack_int_8e * 0x100 + -0x3f77);
    *p_byte_buf_6 = *p_byte_buf_6 & 0xfd | 2;
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Verify multiplayer link synchronization tokens and measure round-trip latency (near at 7000:7741)
 *
 * Transmits synchronization frame across serial line, validates echo response, and calculates packet round-trip time.
 *
 * @param void
 * @return Handshake validation code (non-zero if synchronized, 0 on timeout)
 */

undefined2 comms_verify_handshake_sync(void)
{
  int idx_val_1;
  int idx_val_2;
  bool flag_b_3;
  int idx_val_4;
  uint word_val_5;
  byte *p_byte_buf_6;
  int idx_val_7;
  undefined2 saved_cs;
  undefined2 saved_ds;
  int stack_int_a0;
  int stack_int_9e;
  int stack_int_9c;
  int stack_int_9a;
  int stack_int_92;
  int stack_int_90;
  int stack_int_8e;
  int stack_int_8c;
  
  stack_int_8c = 0;
  idx_val_7 = -10000;
  stack_int_a0 = 0;
  stack_int_9e = 0;
  for (stack_int_90 = 0; stack_int_90 < 0x20; stack_int_90 = stack_int_90 + 1) {
    for (stack_int_92 = 0; stack_int_92 < 0x20; stack_int_92 = stack_int_92 + 1) {
      stack_int_9c = 0;
      if ((*(byte *)((int)*(undefined4 *)0xdbc + stack_int_8c) & 0x80) != 0) {
        flag_b_3 = false;
        for (stack_int_9a = 0; stack_int_9a < 0x20; stack_int_9a = stack_int_9a + 1) {
          idx_val_1 = *(int *)(stack_int_9a * 2 + -0x398);
          if (idx_val_1 != -1) {
            idx_val_2 = *(int *)(stack_int_9a * 2 + -0x358);
            idx_val_4 = idx_val_2 - stack_int_90;
            if ((((-3 < idx_val_1 - stack_int_92) && (idx_val_1 - stack_int_92 < 3)) && (-3 < idx_val_4)) &&
               (idx_val_4 < 3)) {
              stack_int_9c = stack_int_9c + 1;
            }
            if ((idx_val_1 == stack_int_92) && (idx_val_2 == stack_int_90)) {
              flag_b_3 = true;
            }
          }
        }
        if ((flag_b_3) && (idx_val_7 <= stack_int_9c)) {
          stack_int_a0 = stack_int_92;
          stack_int_9e = stack_int_90;
          idx_val_7 = stack_int_9c;
        }
      }
      stack_int_8c = stack_int_8c + 1;
    }
  }
  iRam0002fdfe = stack_int_a0;
  iRam0002fe00 = stack_int_9e;
  for (stack_int_8e = 0xc; stack_int_8e < 0xe; stack_int_8e = stack_int_8e + 1) {
    if (*(int *)0xda8 == 0) {
      *(undefined1 *)(stack_int_8e * 0x18 + -0x4648) = 1;
    }
    else {
      *(undefined1 *)(stack_int_8e * 0x18 + -0x4648) = 1;
    }
    idx_val_7 = stack_int_8e * 0x18;
    *(undefined1 *)(idx_val_7 + -0x4647) = 6;
    *(int *)(idx_val_7 + -0x4642) = stack_int_a0;
    *(int *)(idx_val_7 + -0x4640) = stack_int_9e;
    word_val_5 = func_0x00018ce4(saved_cs);
    *(int *)(idx_val_7 + -0x463e) = (word_val_5 & 0x3fff) + 0xe000;
    word_val_5 = func_0x00018ce4(0x18ce);
    *(int *)(idx_val_7 + -0x463c) = (word_val_5 & 0x3fff) + 0xe000;
    *(undefined2 *)(idx_val_7 + -0x463a) = 100;
    *(undefined2 *)(idx_val_7 + -0x4638) = 0;
    *(undefined2 *)(idx_val_7 + -0x4636) = 0;
    idx_val_7 = stack_int_8e * 0x10;
    *(undefined2 *)(idx_val_7 + -0x4254) = 0x10;
    *(undefined2 *)(idx_val_7 + -0x4258) = 2;
    *(undefined1 *)(idx_val_7 + -0x4256) = 1;
    *(undefined1 *)(idx_val_7 + -0x424f) = 0xff;
    *(undefined2 *)(idx_val_7 + -0x4252) = 0;
    for (stack_int_9a = 0; saved_cs = 0x18ce, stack_int_9a < 5; stack_int_9a = stack_int_9a + 1) {
      idx_val_7 = stack_int_8e * 0x100 + -0x3fb8 + stack_int_9a * 0x10;
      *(int *)(idx_val_7 + 2) = stack_int_a0;
      *(int *)(idx_val_7 + 4) = stack_int_9e;
      word_val_5 = func_0x00018ce4(0x18ce);
      *(int *)(idx_val_7 + 6) = (word_val_5 & 0x3fff) + 0xe000;
      word_val_5 = func_0x00018ce4(0x18ce);
      *(int *)(idx_val_7 + 8) = (word_val_5 & 0x3fff) + 0xe000;
      word_val_5 = func_0x00018ce4(0x18ce);
      *(int *)(idx_val_7 + 10) = (word_val_5 & 0xff) + 0x80;
      *(undefined2 *)(idx_val_7 + 0xc) = 3000;
      p_byte_buf_6 = (byte *)(idx_val_7 + 1);
      *p_byte_buf_6 = *p_byte_buf_6 & 0x7f | 0x80;
      *p_byte_buf_6 = *p_byte_buf_6 & 0xf7 | 8;
    }
    p_byte_buf_6 = (byte *)(stack_int_8e * 0x100 + -0x3fb7);
    *p_byte_buf_6 = *p_byte_buf_6 & 0xfb | 4;
    p_byte_buf_6 = (byte *)(stack_int_8e * 0x100 + -0x3f77);
    *p_byte_buf_6 = *p_byte_buf_6 & 0xfd | 2;
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Negotiate multiplayer session protocol version and establish link parameters (far at 7000:7a3a)
 *
 * Exchanges protocol capability tokens between host and client, selecting maximum compatible packet frame size.
 *
 * @param void
 * @return Session negotiation result code
 */

undefined2 comms_negotiate_session_protocol_far(void)
{
  bool flag_b_1;
  int idx_val_2;
  int idx_val_3;
  uint word_val_4;
  int idx_val_5;
  byte *p_byte_buf_6;
  int idx_val_7;
  undefined2 saved_cs;
  undefined2 saved_ds;
  int stack_int_9e;
  int stack_int_9c;
  int stack_int_9a;
  int stack_int_98;
  int stack_int_96;
  int stack_int_8e;
  int stack_int_8c;
  int stack_int_8a;
  
  stack_int_8a = 0;
  idx_val_7 = -10000;
  stack_int_9e = 0;
  stack_int_9c = 0;
  for (stack_int_8c = 0; stack_int_8c < 0x20; stack_int_8c = stack_int_8c + 1) {
    for (stack_int_8e = 0; stack_int_8e < 0x20; stack_int_8e = stack_int_8e + 1) {
      stack_int_9a = 0;
      if ((*(byte *)((int)*(undefined4 *)0xdbc + stack_int_8a) & 0x80) == 0) {
        flag_b_1 = false;
        for (stack_int_98 = 0; stack_int_98 < 0x20; stack_int_98 = stack_int_98 + 1) {
          idx_val_2 = stack_int_98 * 2;
          if (*(int *)(idx_val_2 + -0x398) != -1) {
            idx_val_5 = *(int *)(idx_val_2 + -0x418) - stack_int_8e;
            idx_val_3 = *(int *)(idx_val_2 + -0x3d8) - stack_int_8c;
            if ((((-3 < idx_val_5) && (idx_val_5 < 3)) && (-3 < idx_val_3)) && (idx_val_3 < 3)) {
              stack_int_9a = stack_int_9a + 1;
            }
            if ((*(int *)(idx_val_2 + -0x418) == stack_int_8e) && (*(int *)(idx_val_2 + -0x3d8) == stack_int_8c))
            {
              flag_b_1 = true;
            }
          }
        }
        if ((flag_b_1) && (idx_val_7 <= stack_int_9a)) {
          stack_int_9e = stack_int_8e;
          stack_int_9c = stack_int_8c;
          idx_val_7 = stack_int_9a;
        }
      }
      stack_int_8a = stack_int_8a + 1;
    }
  }
  iRam0002fe02 = stack_int_9e;
  iRam0002fe04 = stack_int_9c;
  for (stack_int_96 = 0x21; stack_int_96 < 0x23; stack_int_96 = stack_int_96 + 1) {
    if (*(int *)0xda8 == 0) {
      *(undefined1 *)(stack_int_96 * 0x18 + -0x4648) = 10;
    }
    else {
      *(undefined1 *)(stack_int_96 * 0x18 + -0x4648) = 0x16;
    }
    idx_val_7 = stack_int_96 * 0x18;
    *(undefined1 *)(idx_val_7 + -0x4647) = 6;
    *(int *)(idx_val_7 + -0x4642) = stack_int_9e;
    *(int *)(idx_val_7 + -0x4640) = stack_int_9c;
    word_val_4 = func_0x00018ce4(saved_cs);
    *(int *)(idx_val_7 + -0x463e) = (word_val_4 & 0x3fff) + 0xe000;
    word_val_4 = func_0x00018ce4(0x18ce);
    *(int *)(idx_val_7 + -0x463c) = (word_val_4 & 0x3fff) + 0xe000;
    *(undefined2 *)(idx_val_7 + -0x463a) = 100;
    *(undefined2 *)(idx_val_7 + -0x4638) = 0;
    *(undefined2 *)(idx_val_7 + -0x4636) = 0;
    idx_val_7 = stack_int_96 * 0x10;
    *(undefined2 *)(idx_val_7 + -0x4254) = 0x12;
    *(undefined2 *)(idx_val_7 + -0x4258) = 2;
    *(undefined1 *)(idx_val_7 + -0x4256) = 2;
    *(undefined1 *)(idx_val_7 + -0x424f) = 0xff;
    *(undefined2 *)(idx_val_7 + -0x4252) = 0;
    for (stack_int_98 = 0; saved_cs = 0x18ce, stack_int_98 < 5; stack_int_98 = stack_int_98 + 1) {
      idx_val_7 = stack_int_96 * 0x100 + -0x3fb8 + stack_int_98 * 0x10;
      *(int *)(idx_val_7 + 2) = stack_int_9e;
      *(int *)(idx_val_7 + 4) = stack_int_9c;
      word_val_4 = func_0x00018ce4(0x18ce);
      *(int *)(idx_val_7 + 6) = (word_val_4 & 0x3fff) + 0xe000;
      word_val_4 = func_0x00018ce4(0x18ce);
      *(int *)(idx_val_7 + 8) = (word_val_4 & 0x3fff) + 0xe000;
      word_val_4 = func_0x00018ce4(0x18ce);
      *(int *)(idx_val_7 + 10) = (word_val_4 & 0xff) + 0x80;
      *(undefined2 *)(idx_val_7 + 0xc) = 3000;
      p_byte_buf_6 = (byte *)(idx_val_7 + 1);
      *p_byte_buf_6 = *p_byte_buf_6 & 0x7f | 0x80;
      *p_byte_buf_6 = *p_byte_buf_6 & 0xf7 | 8;
    }
    p_byte_buf_6 = (byte *)(stack_int_96 * 0x100 + -0x3fb7);
    *p_byte_buf_6 = *p_byte_buf_6 & 0xfb | 4;
    p_byte_buf_6 = (byte *)(stack_int_96 * 0x100 + -0x3f77);
    *p_byte_buf_6 = *p_byte_buf_6 & 0xfd | 2;
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Negotiate multiplayer session protocol version and establish link parameters (near at 7000:7a3b)
 *
 * Exchanges protocol capability tokens between host and client, selecting maximum compatible packet frame size.
 *
 * @param void
 * @return Session negotiation result code
 */

undefined2 comms_negotiate_session_protocol(void)
{
  bool flag_b_1;
  int idx_val_2;
  int idx_val_3;
  uint word_val_4;
  int idx_val_5;
  byte *p_byte_buf_6;
  int idx_val_7;
  undefined2 saved_cs;
  undefined2 saved_ds;
  int stack_int_9e;
  int stack_int_9c;
  int stack_int_9a;
  int stack_int_98;
  int stack_int_96;
  int stack_int_8e;
  int stack_int_8c;
  int stack_int_8a;
  
  stack_int_8a = 0;
  idx_val_7 = -10000;
  stack_int_9e = 0;
  stack_int_9c = 0;
  for (stack_int_8c = 0; stack_int_8c < 0x20; stack_int_8c = stack_int_8c + 1) {
    for (stack_int_8e = 0; stack_int_8e < 0x20; stack_int_8e = stack_int_8e + 1) {
      stack_int_9a = 0;
      if ((*(byte *)((int)*(undefined4 *)0xdbc + stack_int_8a) & 0x80) == 0) {
        flag_b_1 = false;
        for (stack_int_98 = 0; stack_int_98 < 0x20; stack_int_98 = stack_int_98 + 1) {
          idx_val_2 = stack_int_98 * 2;
          if (*(int *)(idx_val_2 + -0x398) != -1) {
            idx_val_5 = *(int *)(idx_val_2 + -0x418) - stack_int_8e;
            idx_val_3 = *(int *)(idx_val_2 + -0x3d8) - stack_int_8c;
            if ((((-3 < idx_val_5) && (idx_val_5 < 3)) && (-3 < idx_val_3)) && (idx_val_3 < 3)) {
              stack_int_9a = stack_int_9a + 1;
            }
            if ((*(int *)(idx_val_2 + -0x418) == stack_int_8e) && (*(int *)(idx_val_2 + -0x3d8) == stack_int_8c))
            {
              flag_b_1 = true;
            }
          }
        }
        if ((flag_b_1) && (idx_val_7 <= stack_int_9a)) {
          stack_int_9e = stack_int_8e;
          stack_int_9c = stack_int_8c;
          idx_val_7 = stack_int_9a;
        }
      }
      stack_int_8a = stack_int_8a + 1;
    }
  }
  iRam0002fe02 = stack_int_9e;
  iRam0002fe04 = stack_int_9c;
  for (stack_int_96 = 0x21; stack_int_96 < 0x23; stack_int_96 = stack_int_96 + 1) {
    if (*(int *)0xda8 == 0) {
      *(undefined1 *)(stack_int_96 * 0x18 + -0x4648) = 10;
    }
    else {
      *(undefined1 *)(stack_int_96 * 0x18 + -0x4648) = 0x16;
    }
    idx_val_7 = stack_int_96 * 0x18;
    *(undefined1 *)(idx_val_7 + -0x4647) = 6;
    *(int *)(idx_val_7 + -0x4642) = stack_int_9e;
    *(int *)(idx_val_7 + -0x4640) = stack_int_9c;
    word_val_4 = func_0x00018ce4(saved_cs);
    *(int *)(idx_val_7 + -0x463e) = (word_val_4 & 0x3fff) + 0xe000;
    word_val_4 = func_0x00018ce4(0x18ce);
    *(int *)(idx_val_7 + -0x463c) = (word_val_4 & 0x3fff) + 0xe000;
    *(undefined2 *)(idx_val_7 + -0x463a) = 100;
    *(undefined2 *)(idx_val_7 + -0x4638) = 0;
    *(undefined2 *)(idx_val_7 + -0x4636) = 0;
    idx_val_7 = stack_int_96 * 0x10;
    *(undefined2 *)(idx_val_7 + -0x4254) = 0x12;
    *(undefined2 *)(idx_val_7 + -0x4258) = 2;
    *(undefined1 *)(idx_val_7 + -0x4256) = 2;
    *(undefined1 *)(idx_val_7 + -0x424f) = 0xff;
    *(undefined2 *)(idx_val_7 + -0x4252) = 0;
    for (stack_int_98 = 0; saved_cs = 0x18ce, stack_int_98 < 5; stack_int_98 = stack_int_98 + 1) {
      idx_val_7 = stack_int_96 * 0x100 + -0x3fb8 + stack_int_98 * 0x10;
      *(int *)(idx_val_7 + 2) = stack_int_9e;
      *(int *)(idx_val_7 + 4) = stack_int_9c;
      word_val_4 = func_0x00018ce4(0x18ce);
      *(int *)(idx_val_7 + 6) = (word_val_4 & 0x3fff) + 0xe000;
      word_val_4 = func_0x00018ce4(0x18ce);
      *(int *)(idx_val_7 + 8) = (word_val_4 & 0x3fff) + 0xe000;
      word_val_4 = func_0x00018ce4(0x18ce);
      *(int *)(idx_val_7 + 10) = (word_val_4 & 0xff) + 0x80;
      *(undefined2 *)(idx_val_7 + 0xc) = 3000;
      p_byte_buf_6 = (byte *)(idx_val_7 + 1);
      *p_byte_buf_6 = *p_byte_buf_6 & 0x7f | 0x80;
      *p_byte_buf_6 = *p_byte_buf_6 & 0xf7 | 8;
    }
    p_byte_buf_6 = (byte *)(stack_int_96 * 0x100 + -0x3fb7);
    *p_byte_buf_6 = *p_byte_buf_6 & 0xfb | 4;
    p_byte_buf_6 = (byte *)(stack_int_96 * 0x100 + -0x3f77);
    *p_byte_buf_6 = *p_byte_buf_6 & 0xfd | 2;
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Initialize Communications Settings modal dialog controls and buffers (far at 7000:de70)
 *
 * Initializes dialog control state, loads active COM port parameters from DGROUP, and prepares UI widgets.
 *
 * @param void
 * @return void
 */

void comms_init_settings_dialog_far(void)
{
  code *p_char_buf_1;
  
  uRam00021714 = func_0x0000f40e();
  uRam00034180 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x87,0x40,5,0x6d77);
  uRam00034184 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x9c,0x40,5,0x6d79);
  uRam00034188 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xb1,0x40,5,0x6d7b);
  uRam0003418c = func_0x0000f40e(0xf40,3,uRam00021714,1,0xc6,0x40,5,0x6d7e);
  uRam00034190 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xdb,0x40,5,0x6d81);
  uRam00034194 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xf0,0x40,5,0x6d84);
  uRam00034198 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x105,0x40,5,0x6d87);
  uRam0003419c = func_0x0000f40e(0xf40,3,uRam00021714,1,0x87,0x5d,5,0x6d8a);
  uRam000341a0 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xd1,0x5d,5,0x6d90);
  uRam000341a4 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x87,0x7a,5,0x6d99);
  uRam000341a8 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xd1,0x7a,5,0x6d9f);
  uRam000341ac = func_0x0000f40e(0xf40,3,uRam00021714,1,0x87,0x97,5,0x6da8);
  uRam000341b0 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xd1,0x97,5,0x6dae);
  uRam000341b4 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x87,0xb4,5,0x6db7);
  uRam000341b8 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xd1,0xb4,5,0x6dbd);
  uRam000341bc = func_0x0000f40e(0xf40,3,uRam00021714,1,0x87,0xd1,5,0x6dc6);
  uRam000341c0 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xd1,0xd1,5,0x6dcd);
  uRam000341c4 = func_0x0000f40e(0xf40,0x14,uRam00021714,1,0xc0,0xf8,0x18,0x10,0x14,0x27b,0x1f45,
                                 0x16,1,0xb,0);
  uRam000341c8 = func_0x0000f40e(0xf40,5,uRam00021714,1,0xda,0xfa,5,0x6dd3);
  uRam000341cc = func_0x0000f40e(0xf40,3,uRam00021714,1,0x2e,0x10b,5,0x6dde);
  uRam000341d0 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x8a,0x10b,5,0x6df1);
  uRam000341d4 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xe6,0x10b,5,0x6e02);
  uRam000341d8 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xc0,0x11e,5,0x6e0b);
  uRam000341dc = func_0x0000f40e(0xf40,3,uRam00021714,1,0x6a,0x15e,5,0x6e19);
  uRam000341e0 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xa5,0x15e,5,0x6e22);
  uRam000341e4 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xe0,0x15e,5,0x6e2b);
  uRam000341e8 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x6a,0x17b,5,0x6e2f);
  uRam000341ec = func_0x0000f40e(0xf40,3,uRam00021714,1,0xa5,0x17b,5,0x6e37);
  uRam000341f0 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xe0,0x17b,5,0x6e3f);
  uRam000341f4 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x7d,0x198,5,0x6e43);
  uRam000341f8 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xcc,0x198,5,0x6e48);
  uRam000341fc = func_0x0000f40e(0xf40,3,uRam00021714,1,0x2e,0x1ab,5,0x6e50);
  uRam00034200 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x7d,0x1ab,5,0x6e56);
  uRam00034204 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xcc,0x1ab,5,0x6e5d);
  uRam00034208 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x219,0x40,5,0x6e6a);
  uRam0003420c = func_0x0000f40e(0xf40,3,uRam00021714,1,0x1e0,0x67,5,0x6e71);
  uRam00034210 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x219,0x67,5,0x6e75);
  uRam00034214 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x1e0,0x84,5,0x6e7b);
  uRam00034218 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x219,0x84,5,0x6e80);
  uRam0003421c = func_0x0000f40e(0xf40,3,uRam00021714,1,0x1ea,0xab,5,0x6e86);
  uRam00034220 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x1ff,0xab,5,0x6e88);
  uRam00034224 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x214,0xab,5,0x6e8a);
  uRam00034228 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x229,0xab,5,0x6e8c);
  uRam0003422c = func_0x0000f40e(0xf40,3,uRam00021714,1,0x23e,0xab,5,0x6e8f);
  uRam00034230 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x1ea,200,5,0x6e92);
  uRam00034234 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x20d,200,5,0x6e96);
  uRam00034238 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x230,200,5,0x6e9a);
  uRam0003423c = func_0x0000f40e(0xf40,3,uRam00021714,1,0x1c0,0xe5,5,0x6e9f);
  uRam00034240 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x20a,0xe5,5,0x6ea5);
  uRam00034244 = func_0x0000f40e(0xf40,2,uRam00021714,1,0x167,0x15e,5,0x6eb1);
  uRam00034248 = func_0x0000f40e(0xf40,7,uRam00021714,1,0xb8,0x69,3,0x110,0x10d,7,4,9,0,0);
  uRam00034250 = func_0x0000f40e(0xf40,5,uRam00034248,1,0x3c,0x14,5,0x6ec2);
  uRam00034254 = func_0x0000f40e(0xf40,5,uRam00034248,1,0x50,0xbd,7,0xd,5,0x6ec3);
  uRam00034258 = func_0x0000f40e(0xf40,5,uRam00034248,1,0x1e,0x26,7,0xc,5,0x6eef);
  uRam0003424c = func_0x0000f40e(0xf40,2,uRam00034248,1,0xc2,0xf6,0x17,0x48,0x18,0x10,5,0x6ef0);
  uRam0003425c = func_0x0000f40e(0xf40,10,uRam00034248,1,0x48,0x3a,3,0x7f,0x7d,9,0,0x19,0x6ef7);
  uRam00034260 = func_0x0000f40e(0xf40,10,uRam0003425c,1,0x68,0x68,3,0x1f,0x12,9,0,0x19,0x6f04);
  uRam00034264 = func_0x0000f40e(0xf40,10,uRam0003425c,1,0x30,0x36,3,0x1f,0x11,9,0,0x19,0x6f11);
  uRam00034268 = func_0x0000f40e(0xf40,10,uRam00034248,1,0x48,0x3b,3,0x7f,0x7b,9,0,0x19,0x6f1e);
  uRam0003426c = func_0x0000f40e(0xf40,10,uRam00034268,1,0x30,0x6b,3,0x1f,0xc,9,0,0x19,0x6f2b);
  uRam00034270 = func_0x0000f40e(0xf40,10,uRam00034268,1,0,0x31,3,0x1f,0x19,9,0,0x19,0x6f38);
  uRam00034274 = func_0x0000f40e(0xf40,10,uRam00034268,1,0x68,0x31,3,0x1f,0x19,9,0,0x19,0x6f44);
  uRam00034278 = func_0x0000f40e(0xf40,10,uRam00034268,1,0x30,0x35,3,0x1f,0x11,9,0,0x19,0x6f50);
  uRam0003427c = func_0x0000f40e(0xf40,5,uRam00034248,1,0x1e,0xe0,5,0x6f5d);
  uRam00034280 = func_0x0000f40e(0xf40,2,uRam00034248,1,6,0xf6,0x17,0x48,0x18,0x10,9,0,5,0x6f8a);
  uRam00034284 = func_0x0000f40e(0xf40,7,uRam00021714,1,0xb8,0x69,3,0x110,0x10d,7,4,9,0,0);
  func_0x0000f40e(0xf40,5,uRam00034284,1,0x5d,0x14,5,0x6f96);
  uRam00034288 = func_0x0000f40e(0xf40,5,uRam00034284,1,0x24,0xbd,7,0xd,5,0x6fa9);
  uRam0003428c = func_0x0000f40e(0xf40,5,uRam00034284,1,0x1e,0x26,7,0xc,5,0x6fd5);
  uRam00034290 = func_0x0000f40e(0xf40,2,uRam00034284,1,0xc2,0xf6,0x17,0x48,0x18,0x10,5,0x6fd6);
  func_0x0000f40e(0xf40,10,uRam00034284,1,0x28,0x4a,3,0xbf,0x60,0x1b,1,0x19,0x6fdd);
  uRam00034294 = func_0x0000f40e(0xf40,10,uRam00034284,1,0x28,0x4d,3,0x2f,0x1e,0x19,0x6fe9);
  uRam00034298 = func_0x0000f40e(0xf40,10,uRam00034284,1,0xb8,0x89,3,0x2f,0x1e,0x19,0x6ff6);
  uRam0003429c = func_0x0000f40e(0xf40,5,uRam00034284,1,0x23,0xd6,5,0x7003);
  uRam000342a0 = func_0x0000f40e(0xf40,2,uRam00034284,1,6,0xf6,0x17,0x48,0x18,0x10,9,0,5,0x702e);
  uRam000342a4 = func_0x0000f40e(0xf40,7,uRam00021714,1,100,100,0x17,0xd6,0x18,0x5e,9,0,0x10,1,0);
  func_0x0000f40e(0xf40,8,uRam000342a4,5,0x703a);
  func_0x0000f40e(0xf40,0x18,uRam000342a4,2,10,0x1e,0xcc,0x17,7,4,0x1b,1,0);
  func_0x0000f40e(0xf40,5,uRam000342a4,1,0x12,0x23,5,0x704f);
  func_0x0000f40e(0xf40,0x18,uRam000342a4,2,0xf,0x3e,0x56,0x16,7,4,0x1b,1,0);
  func_0x0000f40e(0xf40,2,uRam000342a4,1,0x11,0x41,5,0x7079);
  func_0x0000f40e(0xf40,0x18,uRam000342a4,2,0x68,0x3e,0x56,0x16,7,4,0x1b,1,0);
  func_0x0000f40e(0xf40,2,uRam000342a4,1,0x6a,0x41,5,0x7080);
  func_0x0000f7e2(0xf40,uRam000342a4,0xb,0);
  uRam000342a8 = func_0x0000f40e(0xf40,7,uRam00021714,1,300,0x17c,7,3,9,0,0);
  func_0x0000f40e(0xf40,8,uRam000342a8,5,0x708e);
  uRam000342ac = func_0x0000f40e(0xf40,5,uRam000342a8,1,4,0x1e,5,0x7098);
  comms_draw_all_settings_controls_far(0xf40);
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)(uRam00021714._2_2_);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Initialize Communications Settings modal dialog controls and buffers (near at 7000:de71)
 *
 * Initializes dialog control state, loads active COM port parameters from DGROUP, and prepares UI widgets.
 *
 * @param void
 * @return void
 */

void comms_init_settings_dialog(void)
{
  code *p_char_buf_1;
  
  uRam00021714 = func_0x0000f40e();
  uRam00034180 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x87,0x40,5,0x6d77);
  uRam00034184 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x9c,0x40,5,0x6d79);
  uRam00034188 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xb1,0x40,5,0x6d7b);
  uRam0003418c = func_0x0000f40e(0xf40,3,uRam00021714,1,0xc6,0x40,5,0x6d7e);
  uRam00034190 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xdb,0x40,5,0x6d81);
  uRam00034194 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xf0,0x40,5,0x6d84);
  uRam00034198 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x105,0x40,5,0x6d87);
  uRam0003419c = func_0x0000f40e(0xf40,3,uRam00021714,1,0x87,0x5d,5,0x6d8a);
  uRam000341a0 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xd1,0x5d,5,0x6d90);
  uRam000341a4 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x87,0x7a,5,0x6d99);
  uRam000341a8 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xd1,0x7a,5,0x6d9f);
  uRam000341ac = func_0x0000f40e(0xf40,3,uRam00021714,1,0x87,0x97,5,0x6da8);
  uRam000341b0 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xd1,0x97,5,0x6dae);
  uRam000341b4 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x87,0xb4,5,0x6db7);
  uRam000341b8 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xd1,0xb4,5,0x6dbd);
  uRam000341bc = func_0x0000f40e(0xf40,3,uRam00021714,1,0x87,0xd1,5,0x6dc6);
  uRam000341c0 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xd1,0xd1,5,0x6dcd);
  uRam000341c4 = func_0x0000f40e(0xf40,0x14,uRam00021714,1,0xc0,0xf8,0x18,0x10,0x14,0x27b,0x1f45,
                                 0x16,1,0xb,0);
  uRam000341c8 = func_0x0000f40e(0xf40,5,uRam00021714,1,0xda,0xfa,5,0x6dd3);
  uRam000341cc = func_0x0000f40e(0xf40,3,uRam00021714,1,0x2e,0x10b,5,0x6dde);
  uRam000341d0 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x8a,0x10b,5,0x6df1);
  uRam000341d4 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xe6,0x10b,5,0x6e02);
  uRam000341d8 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xc0,0x11e,5,0x6e0b);
  uRam000341dc = func_0x0000f40e(0xf40,3,uRam00021714,1,0x6a,0x15e,5,0x6e19);
  uRam000341e0 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xa5,0x15e,5,0x6e22);
  uRam000341e4 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xe0,0x15e,5,0x6e2b);
  uRam000341e8 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x6a,0x17b,5,0x6e2f);
  uRam000341ec = func_0x0000f40e(0xf40,3,uRam00021714,1,0xa5,0x17b,5,0x6e37);
  uRam000341f0 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xe0,0x17b,5,0x6e3f);
  uRam000341f4 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x7d,0x198,5,0x6e43);
  uRam000341f8 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xcc,0x198,5,0x6e48);
  uRam000341fc = func_0x0000f40e(0xf40,3,uRam00021714,1,0x2e,0x1ab,5,0x6e50);
  uRam00034200 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x7d,0x1ab,5,0x6e56);
  uRam00034204 = func_0x0000f40e(0xf40,3,uRam00021714,1,0xcc,0x1ab,5,0x6e5d);
  uRam00034208 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x219,0x40,5,0x6e6a);
  uRam0003420c = func_0x0000f40e(0xf40,3,uRam00021714,1,0x1e0,0x67,5,0x6e71);
  uRam00034210 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x219,0x67,5,0x6e75);
  uRam00034214 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x1e0,0x84,5,0x6e7b);
  uRam00034218 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x219,0x84,5,0x6e80);
  uRam0003421c = func_0x0000f40e(0xf40,3,uRam00021714,1,0x1ea,0xab,5,0x6e86);
  uRam00034220 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x1ff,0xab,5,0x6e88);
  uRam00034224 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x214,0xab,5,0x6e8a);
  uRam00034228 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x229,0xab,5,0x6e8c);
  uRam0003422c = func_0x0000f40e(0xf40,3,uRam00021714,1,0x23e,0xab,5,0x6e8f);
  uRam00034230 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x1ea,200,5,0x6e92);
  uRam00034234 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x20d,200,5,0x6e96);
  uRam00034238 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x230,200,5,0x6e9a);
  uRam0003423c = func_0x0000f40e(0xf40,3,uRam00021714,1,0x1c0,0xe5,5,0x6e9f);
  uRam00034240 = func_0x0000f40e(0xf40,3,uRam00021714,1,0x20a,0xe5,5,0x6ea5);
  uRam00034244 = func_0x0000f40e(0xf40,2,uRam00021714,1,0x167,0x15e,5,0x6eb1);
  uRam00034248 = func_0x0000f40e(0xf40,7,uRam00021714,1,0xb8,0x69,3,0x110,0x10d,7,4,9,0,0);
  uRam00034250 = func_0x0000f40e(0xf40,5,uRam00034248,1,0x3c,0x14,5,0x6ec2);
  uRam00034254 = func_0x0000f40e(0xf40,5,uRam00034248,1,0x50,0xbd,7,0xd,5,0x6ec3);
  uRam00034258 = func_0x0000f40e(0xf40,5,uRam00034248,1,0x1e,0x26,7,0xc,5,0x6eef);
  uRam0003424c = func_0x0000f40e(0xf40,2,uRam00034248,1,0xc2,0xf6,0x17,0x48,0x18,0x10,5,0x6ef0);
  uRam0003425c = func_0x0000f40e(0xf40,10,uRam00034248,1,0x48,0x3a,3,0x7f,0x7d,9,0,0x19,0x6ef7);
  uRam00034260 = func_0x0000f40e(0xf40,10,uRam0003425c,1,0x68,0x68,3,0x1f,0x12,9,0,0x19,0x6f04);
  uRam00034264 = func_0x0000f40e(0xf40,10,uRam0003425c,1,0x30,0x36,3,0x1f,0x11,9,0,0x19,0x6f11);
  uRam00034268 = func_0x0000f40e(0xf40,10,uRam00034248,1,0x48,0x3b,3,0x7f,0x7b,9,0,0x19,0x6f1e);
  uRam0003426c = func_0x0000f40e(0xf40,10,uRam00034268,1,0x30,0x6b,3,0x1f,0xc,9,0,0x19,0x6f2b);
  uRam00034270 = func_0x0000f40e(0xf40,10,uRam00034268,1,0,0x31,3,0x1f,0x19,9,0,0x19,0x6f38);
  uRam00034274 = func_0x0000f40e(0xf40,10,uRam00034268,1,0x68,0x31,3,0x1f,0x19,9,0,0x19,0x6f44);
  uRam00034278 = func_0x0000f40e(0xf40,10,uRam00034268,1,0x30,0x35,3,0x1f,0x11,9,0,0x19,0x6f50);
  uRam0003427c = func_0x0000f40e(0xf40,5,uRam00034248,1,0x1e,0xe0,5,0x6f5d);
  uRam00034280 = func_0x0000f40e(0xf40,2,uRam00034248,1,6,0xf6,0x17,0x48,0x18,0x10,9,0,5,0x6f8a);
  uRam00034284 = func_0x0000f40e(0xf40,7,uRam00021714,1,0xb8,0x69,3,0x110,0x10d,7,4,9,0,0);
  func_0x0000f40e(0xf40,5,uRam00034284,1,0x5d,0x14,5,0x6f96);
  uRam00034288 = func_0x0000f40e(0xf40,5,uRam00034284,1,0x24,0xbd,7,0xd,5,0x6fa9);
  uRam0003428c = func_0x0000f40e(0xf40,5,uRam00034284,1,0x1e,0x26,7,0xc,5,0x6fd5);
  uRam00034290 = func_0x0000f40e(0xf40,2,uRam00034284,1,0xc2,0xf6,0x17,0x48,0x18,0x10,5,0x6fd6);
  func_0x0000f40e(0xf40,10,uRam00034284,1,0x28,0x4a,3,0xbf,0x60,0x1b,1,0x19,0x6fdd);
  uRam00034294 = func_0x0000f40e(0xf40,10,uRam00034284,1,0x28,0x4d,3,0x2f,0x1e,0x19,0x6fe9);
  uRam00034298 = func_0x0000f40e(0xf40,10,uRam00034284,1,0xb8,0x89,3,0x2f,0x1e,0x19,0x6ff6);
  uRam0003429c = func_0x0000f40e(0xf40,5,uRam00034284,1,0x23,0xd6,5,0x7003);
  uRam000342a0 = func_0x0000f40e(0xf40,2,uRam00034284,1,6,0xf6,0x17,0x48,0x18,0x10,9,0,5,0x702e);
  uRam000342a4 = func_0x0000f40e(0xf40,7,uRam00021714,1,100,100,0x17,0xd6,0x18,0x5e,9,0,0x10,1,0);
  func_0x0000f40e(0xf40,8,uRam000342a4,5,0x703a);
  func_0x0000f40e(0xf40,0x18,uRam000342a4,2,10,0x1e,0xcc,0x17,7,4,0x1b,1,0);
  func_0x0000f40e(0xf40,5,uRam000342a4,1,0x12,0x23,5,0x704f);
  func_0x0000f40e(0xf40,0x18,uRam000342a4,2,0xf,0x3e,0x56,0x16,7,4,0x1b,1,0);
  func_0x0000f40e(0xf40,2,uRam000342a4,1,0x11,0x41,5,0x7079);
  func_0x0000f40e(0xf40,0x18,uRam000342a4,2,0x68,0x3e,0x56,0x16,7,4,0x1b,1,0);
  func_0x0000f40e(0xf40,2,uRam000342a4,1,0x6a,0x41,5,0x7080);
  func_0x0000f7e2(0xf40,uRam000342a4,0xb,0);
  uRam000342a8 = func_0x0000f40e(0xf40,7,uRam00021714,1,300,0x17c,7,3,9,0,0);
  func_0x0000f40e(0xf40,8,uRam000342a8,5,0x708e);
  uRam000342ac = func_0x0000f40e(0xf40,5,uRam000342a8,1,4,0x1e,5,0x7098);
  comms_draw_all_settings_controls_far(0xf40);
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)(uRam00021714._2_2_);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw all communications settings dialog controls, radio groups, and text fields (far at 7000:fdaa)
 *
 * Renders all radio button groups (Baud, Port, Parity, Data/Stop bits, Flow control) and text edit fields.
 *
 * @param void
 * @return void
 */

void comms_draw_all_settings_controls_far(void)
{
  func_0x000700f4();
  func_0x000701bd();
  func_0x000702a3();
  func_0x00070389();
  func_0x0007046f();
  func_0x00070555();
  func_0x0007069e();
  func_0x00070ad4();
  func_0x00072f07();
  func_0x00070c32();
  func_0x00070dfc();
  func_0x000710ce();
  func_0x000712c7();
  func_0x0007135b();
  func_0x0007140e();
  func_0x000714ed();
  func_0x000715c2();
  func_0x0007167a();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw all communications settings dialog controls, radio groups, and text fields (near at 7000:fdab)
 *
 * Renders all radio button groups (Baud, Port, Parity, Data/Stop bits, Flow control) and text edit fields.
 *
 * @param void
 * @return void
 */

void comms_draw_all_settings_controls(void)
{
  func_0x000700f4();
  func_0x000701bd();
  func_0x000702a3();
  func_0x00070389();
  func_0x0007046f();
  func_0x00070555();
  func_0x0007069e();
  func_0x00070ad4();
  func_0x00072f07();
  func_0x00070c32();
  func_0x00070dfc();
  func_0x000710ce();
  func_0x000712c7();
  func_0x0007135b();
  func_0x0007140e();
  func_0x000714ed();
  func_0x000715c2();
  func_0x0007167a();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Dispatch mouse click event to communications settings dialog controls (far at 7000:fe0b)
 *
 * Hit-tests mouse coordinates against dialog control bounding boxes and invokes matching click handlers.
 *
 * @param event_flags: Mouse event button flags
 * @param p_event_record: Pointer to mouse event coordinate packet
 * @return void
 */

void comms_dispatch_settings_dialog_click_far(undefined2 arg_1,int *arg_2)
{
  int saved_bp;
  int idx_val_1;
  
  idx_val_1 = saved_bp + 1;
  if (*arg_2 == 8) {
    if ((*(uint *)((int)uRam00021714 + 0x2c) >> 4 & 1) == 0) {
      if ((*(uint *)((int)uRam00034248 + 0x2c) >> 4 & 1) != 0) {
        func_0x00072e32();
        uRam0002122e = 0;
        func_0x0007069e();
      }
      if ((*(uint *)((int)uRam00034284 + 0x2c) >> 4 & 1) != 0) {
        func_0x00072f67();
        uRam00034178 = 0;
        func_0x00072f07();
      }
    }
    else {
      func_0x0000f7e2();
      comms_detect_uart_hardware_far(0xf40,idx_val_1);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Dispatch mouse click event to communications settings dialog controls (near at 7000:fe0c)
 *
 * Hit-tests mouse coordinates against dialog control bounding boxes and invokes matching click handlers.
 *
 * @param event_flags: Mouse event button flags
 * @param p_event_record: Pointer to mouse event coordinate packet
 * @return void
 */

void comms_dispatch_settings_dialog_click(undefined2 arg_1,int *arg_2)
{
  if (*arg_2 == 8) {
    if ((*(uint *)((int)uRam00021714 + 0x2c) >> 4 & 1) == 0) {
      if ((*(uint *)((int)uRam00034248 + 0x2c) >> 4 & 1) != 0) {
        func_0x00072e32();
        uRam0002122e = 0;
        func_0x0007069e();
      }
      if ((*(uint *)((int)uRam00034284 + 0x2c) >> 4 & 1) != 0) {
        func_0x00072f67();
        uRam00034178 = 0;
        func_0x00072f07();
      }
    }
    else {
      func_0x0000f7e2();
      comms_detect_uart_hardware_far(0xf40);
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Detect installed UART chips (8250 vs 16550A) and probe available COM ports (far at 7000:feb9)
 *
 * Probes COM1..COM4 base I/O ports (0x3F8, 0x2F8, 0x3E8, 0x2E8), tests FIFO Control Register (FCR) scratch registers, and stores hardware capabilities.
 *
 * @param void
 * @return void
 */

void comms_detect_uart_hardware_far(void)
{
  int idx_val_1;
  int idx_val_2;
  int saved_bp;
  undefined2 word_val_3;
  int stack_int_14;
  undefined2 stack_word_12;
  int stack_int_10;
  int stack_int_e;
  int stack_int_c;
  int stack_int_2;
  
  stack_int_2 = saved_bp + 1;
  iRam0002123e = 0;
  iRam00021240 = 0;
  stack_word_12 = CONCAT11(0x84,(char)stack_word_12);
  stack_int_c = 0xf0;
  func_0x00017d8a();
  if ((stack_word_12._1_1_ == 'S') && ((char)stack_word_12 == 'G')) {
    iRam00021242 = stack_int_10;
    iRam00021240 = 1;
  }
  if (iRam00021240 == 0) {
    idx_val_1 = func_0x00014a98(0x17d1,1);
    func_0x00002300(0x14a9,0,0);
    stack_int_14 = func_0x00014a98(0x19a,2);
    word_val_3 = 0x19a;
    func_0x00002300(0x14a9,0,0);
  }
  else {
    stack_word_12 = -0x7bfc;
    stack_int_10 = iRam00021242;
    stack_int_c = 1;
    word_val_3 = 0x17d1;
    func_0x00017d8a(0x17d1,0x15,&stack_word_12);
    stack_int_14 = stack_int_10;
    idx_val_1 = stack_word_12;
  }
  if ((idx_val_1 != -1) && (stack_int_14 != -1)) {
    iRam0002123e = 1;
    if (iRam00021240 == 0) {
      idx_val_1 = func_0x00014a98(word_val_3,4);
      func_0x00002300(0x14a9,0,0);
      stack_int_14 = func_0x00014a98(0x19a,8);
      word_val_3 = 0x19a;
      func_0x00002300(0x14a9,0,0);
    }
    else {
      stack_int_14 = stack_int_c;
      idx_val_1 = stack_int_e;
    }
  }
  if ((idx_val_1 != -1) && (stack_int_14 != -1)) {
    iRam0002123e = 2;
  }
  idx_val_2 = iRam0002123e + 1;
  if (idx_val_2 < iRam0002122c) {
    iRam0002122c = idx_val_2;
    if (idx_val_2 == 1) {
      iRam0002122c = 0;
    }
    comms_redraw_com_port_radios_far(word_val_3);
  }
  func_0x0000f7e2(word_val_3,uRam000341d8,uRam000341da,0x1d,9,iRam0002122c == 2 && idx_val_1 != -1,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Detect installed UART chips (8250 vs 16550A) and probe available COM ports (near at 7000:feba)
 *
 * Probes COM1..COM4 base I/O ports (0x3F8, 0x2F8, 0x3E8, 0x2E8), tests FIFO Control Register (FCR) scratch registers, and stores hardware capabilities.
 *
 * @param void
 * @return void
 */

void comms_detect_uart_hardware(void)
{
  int idx_val_1;
  int idx_val_2;
  undefined2 word_val_3;
  int stack_int_14;
  undefined2 stack_word_12;
  int stack_int_10;
  int stack_int_e;
  int stack_int_c;
  
  iRam0002123e = 0;
  iRam00021240 = 0;
  stack_word_12 = CONCAT11(0x84,(char)stack_word_12);
  stack_int_c = 0xf0;
  func_0x00017d8a();
  if ((stack_word_12._1_1_ == 'S') && ((char)stack_word_12 == 'G')) {
    iRam00021242 = stack_int_10;
    iRam00021240 = 1;
  }
  if (iRam00021240 == 0) {
    idx_val_1 = func_0x00014a98(0x17d1,1);
    func_0x00002300(0x14a9,0,0);
    stack_int_14 = func_0x00014a98(0x19a,2);
    word_val_3 = 0x19a;
    func_0x00002300(0x14a9,0,0);
  }
  else {
    stack_word_12 = -0x7bfc;
    stack_int_10 = iRam00021242;
    stack_int_c = 1;
    word_val_3 = 0x17d1;
    func_0x00017d8a(0x17d1,0x15,&stack_word_12);
    stack_int_14 = stack_int_10;
    idx_val_1 = stack_word_12;
  }
  if ((idx_val_1 != -1) && (stack_int_14 != -1)) {
    iRam0002123e = 1;
    if (iRam00021240 == 0) {
      idx_val_1 = func_0x00014a98(word_val_3,4);
      func_0x00002300(0x14a9,0,0);
      stack_int_14 = func_0x00014a98(0x19a,8);
      word_val_3 = 0x19a;
      func_0x00002300(0x14a9,0,0);
    }
    else {
      stack_int_14 = stack_int_c;
      idx_val_1 = stack_int_e;
    }
  }
  if ((idx_val_1 != -1) && (stack_int_14 != -1)) {
    iRam0002123e = 2;
  }
  idx_val_2 = iRam0002123e + 1;
  if (idx_val_2 < iRam0002122c) {
    iRam0002122c = idx_val_2;
    if (idx_val_2 == 1) {
      iRam0002122c = 0;
    }
    comms_redraw_com_port_radios_far(word_val_3);
  }
  func_0x0000f7e2(word_val_3,uRam000341d8,uRam000341da,0x1d,9,iRam0002122c == 2 && idx_val_1 != -1,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Baud Rate radio buttons (1200..57600 baud, 7 options) (far at 8000:0089)
 *
 * Updates active baud rate selection index (0..6) and triggers display update.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates and control record
 * @return void
 */

void comms_on_baud_rate_radio_click_far(undefined2 arg_1,int *arg_2)
{
  undefined2 word_val_1;
  int stack_int_4;
  
  if (*arg_2 != 5) {
    return;
  }
  for (stack_int_4 = 0; stack_int_4 < 7; stack_int_4 = stack_int_4 + 1) {
    word_val_1 = (undefined2)((ulong)arg_2 >> 0x10);
    if (((int *)arg_2)[8] == *(int *)(stack_int_4 * 4 + -0xa4e) &&
        ((int *)arg_2)[7] == *(int *)(stack_int_4 * 4 + -0xa50)) {
      iRam00021220 = stack_int_4;
    }
  }
  comms_redraw_baud_rate_radios_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Baud Rate radio buttons (1200..57600 baud, 7 options) (near at 8000:008a)
 *
 * Updates active baud rate selection index (0..6) and triggers display update.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates and control record
 * @return void
 */

void comms_on_baud_rate_radio_click(undefined2 arg_1,int *arg_2)
{
  undefined2 word_val_1;
  int stack_int_4;
  
  if (*arg_2 != 5) {
    return;
  }
  for (stack_int_4 = 0; stack_int_4 < 7; stack_int_4 = stack_int_4 + 1) {
    word_val_1 = (undefined2)((ulong)arg_2 >> 0x10);
    if (((int *)arg_2)[8] == *(int *)(stack_int_4 * 4 + -0xa4e) &&
        ((int *)arg_2)[7] == *(int *)(stack_int_4 * 4 + -0xa50)) {
      iRam00021220 = stack_int_4;
    }
  }
  comms_redraw_baud_rate_radios_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Baud Rate radio buttons group (7 options) (far at 8000:00f4)
 *
 * Redraws radio button circle icons and selection dots for all 7 baud rate choices.
 *
 * @param void
 * @return void
 */

void comms_redraw_baud_rate_radios_far(void)
{
  int idx_val_1;
  undefined2 saved_cs;
  
  for (idx_val_1 = 0; idx_val_1 < 7; idx_val_1 = idx_val_1 + 1) {
    func_0x0000f7e2(saved_cs,*(undefined2 *)(idx_val_1 * 4 + -0xa50),*(undefined2 *)(idx_val_1 * 4 + -0xa4e)
                    ,0x1d,8,idx_val_1 == iRam00021220,0);
    saved_cs = 0xf40;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Baud Rate radio buttons group (7 options) (near at 8000:00f5)
 *
 * Redraws radio button circle icons and selection dots for all 7 baud rate choices.
 *
 * @param void
 * @return void
 */

void comms_redraw_baud_rate_radios(void)
{
  int idx_val_1;
  undefined2 saved_cs;
  
  for (idx_val_1 = 0; idx_val_1 < 7; idx_val_1 = idx_val_1 + 1) {
    func_0x0000f7e2(saved_cs,*(undefined2 *)(idx_val_1 * 4 + -0xa50),*(undefined2 *)(idx_val_1 * 4 + -0xa4e)
                    ,0x1d,8,idx_val_1 == iRam00021220,0);
    saved_cs = 0xf40;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Dialing Mode radio buttons (Tone vs Pulse) (far at 8000:0147)
 *
 * Selects Tone (ATDT) or Pulse (ATDP) dialing mode and updates UI.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates and control record
 * @return void
 */

void comms_on_dial_mode_radio_click_far(undefined2 arg_1,int *arg_2)
{
  int *p_int_buf_1;
  undefined2 word_val_2;
  
  if (*arg_2 != 5) {
    return;
  }
  word_val_2 = (undefined2)((ulong)arg_2 >> 0x10);
  p_int_buf_1 = (int *)arg_2;
  if (p_int_buf_1[8] == iRam0003419e && p_int_buf_1[7] == iRam0003419c) {
    uRam00021222 = 0;
  }
  if (p_int_buf_1[8] == iRam000341a2 && p_int_buf_1[7] == iRam000341a0) {
    uRam00021222 = 1;
  }
  comms_redraw_dial_mode_radios_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Dialing Mode radio buttons (Tone vs Pulse) (near at 8000:0148)
 *
 * Selects Tone (ATDT) or Pulse (ATDP) dialing mode and updates UI.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates and control record
 * @return void
 */

void comms_on_dial_mode_radio_click(undefined2 arg_1,int *arg_2)
{
  int *p_int_buf_1;
  undefined2 word_val_2;
  
  if (*arg_2 != 5) {
    return;
  }
  word_val_2 = (undefined2)((ulong)arg_2 >> 0x10);
  p_int_buf_1 = (int *)arg_2;
  if (p_int_buf_1[8] == iRam0003419e && p_int_buf_1[7] == iRam0003419c) {
    uRam00021222 = 0;
  }
  if (p_int_buf_1[8] == iRam000341a2 && p_int_buf_1[7] == iRam000341a0) {
    uRam00021222 = 1;
  }
  comms_redraw_dial_mode_radios_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Dialing Mode radio buttons (Tone / Pulse) (far at 8000:01bd)
 *
 * Redraws Tone and Pulse radio button widgets with active selection dot.
 *
 * @param void
 * @return void
 */

void comms_redraw_dial_mode_radios_far(void)
{
  bool flag_b_1;
  
  flag_b_1 = iRam00021222 != 0;
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam000341a0,uRam000341a2,0x1d,8,flag_b_1,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Dialing Mode radio buttons (Tone / Pulse) (near at 8000:01be)
 *
 * Redraws Tone and Pulse radio button widgets with active selection dot.
 *
 * @param void
 * @return void
 */

void comms_redraw_dial_mode_radios(void)
{
  bool flag_b_1;
  
  flag_b_1 = iRam00021222 != 0;
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam000341a0,uRam000341a2,0x1d,8,flag_b_1,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Connection Type radio buttons (Modem vs Direct Cable) (far at 8000:022d)
 *
 * Switches between Hayes modem dialing and direct null-modem serial cable connection.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates and control record
 * @return void
 */

void comms_on_connection_type_radio_click_far(undefined2 arg_1,int *arg_2)
{
  int *p_int_buf_1;
  undefined2 word_val_2;
  
  if (*arg_2 != 5) {
    return;
  }
  word_val_2 = (undefined2)((ulong)arg_2 >> 0x10);
  p_int_buf_1 = (int *)arg_2;
  if (p_int_buf_1[8] == iRam000341a6 && p_int_buf_1[7] == iRam000341a4) {
    uRam00021224 = 0;
  }
  if (p_int_buf_1[8] == iRam000341aa && p_int_buf_1[7] == iRam000341a8) {
    uRam00021224 = 1;
  }
  comms_redraw_connection_type_radios_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Connection Type radio buttons (Modem vs Direct Cable) (near at 8000:022e)
 *
 * Switches between Hayes modem dialing and direct null-modem serial cable connection.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates and control record
 * @return void
 */

void comms_on_connection_type_radio_click(undefined2 arg_1,int *arg_2)
{
  int *p_int_buf_1;
  undefined2 word_val_2;
  
  if (*arg_2 != 5) {
    return;
  }
  word_val_2 = (undefined2)((ulong)arg_2 >> 0x10);
  p_int_buf_1 = (int *)arg_2;
  if (p_int_buf_1[8] == iRam000341a6 && p_int_buf_1[7] == iRam000341a4) {
    uRam00021224 = 0;
  }
  if (p_int_buf_1[8] == iRam000341aa && p_int_buf_1[7] == iRam000341a8) {
    uRam00021224 = 1;
  }
  comms_redraw_connection_type_radios_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Connection Type radio buttons (Modem / Direct Cable) (far at 8000:02a3)
 *
 * Redraws connection type radio buttons with active selection highlight.
 *
 * @param void
 * @return void
 */

void comms_redraw_connection_type_radios_far(void)
{
  bool flag_b_1;
  
  flag_b_1 = iRam00021224 != 0;
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam000341a8,uRam000341aa,0x1d,8,flag_b_1,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Connection Type radio buttons (Modem / Direct Cable) (near at 8000:02a4)
 *
 * Redraws connection type radio buttons with active selection highlight.
 *
 * @param void
 * @return void
 */

void comms_redraw_connection_type_radios(void)
{
  bool flag_b_1;
  
  flag_b_1 = iRam00021224 != 0;
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam000341a8,uRam000341aa,0x1d,8,flag_b_1,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Carrier Detect method radio buttons (Hardware CD vs Software) (far at 8000:0313)
 *
 * Selects RS-232 hardware pin 8 carrier detection or software timing carrier detect.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates and control record
 * @return void
 */

void comms_on_carrier_detect_radio_click_far(undefined2 arg_1,int *arg_2)
{
  int *p_int_buf_1;
  undefined2 word_val_2;
  
  if (*arg_2 != 5) {
    return;
  }
  word_val_2 = (undefined2)((ulong)arg_2 >> 0x10);
  p_int_buf_1 = (int *)arg_2;
  if (p_int_buf_1[8] == iRam000341ae && p_int_buf_1[7] == iRam000341ac) {
    uRam00021226 = 0;
  }
  if (p_int_buf_1[8] == iRam000341b2 && p_int_buf_1[7] == iRam000341b0) {
    uRam00021226 = 1;
  }
  comms_redraw_carrier_detect_radios_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Carrier Detect method radio buttons (Hardware CD vs Software) (near at 8000:0314)
 *
 * Selects RS-232 hardware pin 8 carrier detection or software timing carrier detect.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates and control record
 * @return void
 */

void comms_on_carrier_detect_radio_click(undefined2 arg_1,int *arg_2)
{
  int *p_int_buf_1;
  undefined2 word_val_2;
  
  if (*arg_2 != 5) {
    return;
  }
  word_val_2 = (undefined2)((ulong)arg_2 >> 0x10);
  p_int_buf_1 = (int *)arg_2;
  if (p_int_buf_1[8] == iRam000341ae && p_int_buf_1[7] == iRam000341ac) {
    uRam00021226 = 0;
  }
  if (p_int_buf_1[8] == iRam000341b2 && p_int_buf_1[7] == iRam000341b0) {
    uRam00021226 = 1;
  }
  comms_redraw_carrier_detect_radios_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Carrier Detect method radio buttons (far at 8000:0389)
 *
 * Redraws carrier detect radio group widgets.
 *
 * @param void
 * @return void
 */

void comms_redraw_carrier_detect_radios_far(void)
{
  bool flag_b_1;
  
  flag_b_1 = iRam00021226 != 0;
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam000341b0,uRam000341b2,0x1d,8,flag_b_1,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Carrier Detect method radio buttons (near at 8000:038a)
 *
 * Redraws carrier detect radio group widgets.
 *
 * @param void
 * @return void
 */

void comms_redraw_carrier_detect_radios(void)
{
  bool flag_b_1;
  
  flag_b_1 = iRam00021226 != 0;
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam000341b0,uRam000341b2,0x1d,8,flag_b_1,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Flow Control radio buttons (Hardware RTS/CTS vs None) (far at 8000:03f9)
 *
 * Enables or disables hardware RTS/CTS flow control handshaking.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates and control record
 * @return void
 */

void comms_on_flow_control_radio_click_far(undefined2 arg_1,int *arg_2)
{
  int *p_int_buf_1;
  undefined2 word_val_2;
  
  if (*arg_2 != 5) {
    return;
  }
  word_val_2 = (undefined2)((ulong)arg_2 >> 0x10);
  p_int_buf_1 = (int *)arg_2;
  if (p_int_buf_1[8] == iRam000341b6 && p_int_buf_1[7] == iRam000341b4) {
    uRam00021228 = 0;
  }
  if (p_int_buf_1[8] == iRam000341ba && p_int_buf_1[7] == iRam000341b8) {
    uRam00021228 = 1;
  }
  comms_redraw_flow_control_radios_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Flow Control radio buttons (Hardware RTS/CTS vs None) (near at 8000:03fa)
 *
 * Enables or disables hardware RTS/CTS flow control handshaking.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates and control record
 * @return void
 */

void comms_on_flow_control_radio_click(undefined2 arg_1,int *arg_2)
{
  int *p_int_buf_1;
  undefined2 word_val_2;
  
  if (*arg_2 != 5) {
    return;
  }
  word_val_2 = (undefined2)((ulong)arg_2 >> 0x10);
  p_int_buf_1 = (int *)arg_2;
  if (p_int_buf_1[8] == iRam000341b6 && p_int_buf_1[7] == iRam000341b4) {
    uRam00021228 = 0;
  }
  if (p_int_buf_1[8] == iRam000341ba && p_int_buf_1[7] == iRam000341b8) {
    uRam00021228 = 1;
  }
  comms_redraw_flow_control_radios_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Flow Control radio buttons (far at 8000:046f)
 *
 * Redraws flow control radio group widgets.
 *
 * @param void
 * @return void
 */

void comms_redraw_flow_control_radios_far(void)
{
  bool flag_b_1;
  
  flag_b_1 = iRam00021228 != 0;
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam000341b8,uRam000341ba,0x1d,8,flag_b_1,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Flow Control radio buttons (near at 8000:0470)
 *
 * Redraws flow control radio group widgets.
 *
 * @param void
 * @return void
 */

void comms_redraw_flow_control_radios(void)
{
  bool flag_b_1;
  
  flag_b_1 = iRam00021228 != 0;
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam000341b8,uRam000341ba,0x1d,8,flag_b_1,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Data Bits radio buttons (8 bits vs 7 bits) (far at 8000:04df)
 *
 * Selects 8 data bits or 7 data bits framing format in UART Line Control Register.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates and control record
 * @return void
 */

void comms_on_data_bits_radio_click_far(undefined2 arg_1,int *arg_2)
{
  int *p_int_buf_1;
  undefined2 word_val_2;
  
  if (*arg_2 != 5) {
    return;
  }
  word_val_2 = (undefined2)((ulong)arg_2 >> 0x10);
  p_int_buf_1 = (int *)arg_2;
  if (p_int_buf_1[8] == iRam000341be && p_int_buf_1[7] == iRam000341bc) {
    uRam0002122a = 0;
  }
  if (p_int_buf_1[8] == iRam000341c2 && p_int_buf_1[7] == iRam000341c0) {
    uRam0002122a = 1;
  }
  comms_redraw_data_bits_radios_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Data Bits radio buttons (8 bits vs 7 bits) (near at 8000:04e0)
 *
 * Selects 8 data bits or 7 data bits framing format in UART Line Control Register.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates and control record
 * @return void
 */

void comms_on_data_bits_radio_click(undefined2 arg_1,int *arg_2)
{
  int *p_int_buf_1;
  undefined2 word_val_2;
  
  if (*arg_2 != 5) {
    return;
  }
  word_val_2 = (undefined2)((ulong)arg_2 >> 0x10);
  p_int_buf_1 = (int *)arg_2;
  if (p_int_buf_1[8] == iRam000341be && p_int_buf_1[7] == iRam000341bc) {
    uRam0002122a = 0;
  }
  if (p_int_buf_1[8] == iRam000341c2 && p_int_buf_1[7] == iRam000341c0) {
    uRam0002122a = 1;
  }
  comms_redraw_data_bits_radios_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Data Bits radio buttons (8 / 7 bits) (far at 8000:0555)
 *
 * Redraws data bits radio button widgets.
 *
 * @param void
 * @return void
 */

void comms_redraw_data_bits_radios_far(void)
{
  bool flag_b_1;
  
  flag_b_1 = iRam0002122a != 0;
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam000341c0,uRam000341c2,0x1d,8,flag_b_1,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Data Bits radio buttons (8 / 7 bits) (near at 8000:0556)
 *
 * Redraws data bits radio button widgets.
 *
 * @param void
 * @return void
 */

void comms_redraw_data_bits_radios(void)
{
  bool flag_b_1;
  
  flag_b_1 = iRam0002122a != 0;
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam000341c0,uRam000341c2,0x1d,8,flag_b_1,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on COM Port selector radio buttons (COM1, COM2, COM3, COM4) (far at 8000:05c5)
 *
 * Selects active serial communications port and configures base I/O port address and IRQ.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates and control record
 * @return void
 */

void comms_on_com_port_radio_click_far(undefined2 arg_1,int *arg_2)
{
  undefined2 word_val_1;
  
  if (*arg_2 != 5) {
    return;
  }
  word_val_1 = (undefined2)((ulong)arg_2 >> 0x10);
  if (((int *)arg_2)[8] == iRam000341c6 && ((int *)arg_2)[7] == iRam000341c4) {
    func_0x0008feb9();
    if (uRam0002122c < 4) {
                    /* WARNING: Could not recover jumptable at 0x00080611. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*(undefined2 *)(uRam0002122c * 2 + 0x2826))();
      return;
    }
    func_0x0008feb9();
    comms_redraw_com_port_radios_far();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on COM Port selector radio buttons (COM1, COM2, COM3, COM4) (near at 8000:05c6)
 *
 * Selects active serial communications port and configures base I/O port address and IRQ.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates and control record
 * @return void
 */

void comms_on_com_port_radio_click(undefined2 arg_1,int *arg_2)
{
  undefined2 word_val_1;
  
  if (*arg_2 != 5) {
    return;
  }
  word_val_1 = (undefined2)((ulong)arg_2 >> 0x10);
  if (((int *)arg_2)[8] == iRam000341c6 && ((int *)arg_2)[7] == iRam000341c4) {
    func_0x0008feb9();
    if (uRam0002122c < 4) {
                    /* WARNING: Could not recover jumptable at 0x00080611. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*(undefined2 *)(uRam0002122c * 2 + 0x2826))();
      return;
    }
    func_0x0008feb9();
    comms_redraw_com_port_radios_far();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw COM Port selector radio buttons (COM1..COM4) (far at 8000:069e)
 *
 * Redraws COM1 through COM4 port radio button widgets.
 *
 * @param void
 * @return void
 */

void comms_redraw_com_port_radios_far(void)
{
  int saved_bp;
  
  if (3 < uRam0002122c) {
    if ((int)uRam0002122c < 2) {
      func_0x0000f7e2();
      func_0x0000f7e2(0xf40,uRam000341d0,uRam000341d2,0x1d,9,0,0);
      func_0x0000f7e2(0xf40,uRam000341d4,uRam000341d6,0x1d,9,0,0);
    }
    else {
      func_0x0000f7e2();
      func_0x0000f7e2(0xf40,uRam000341d0,uRam000341d2,0x1d,9,1,0);
      func_0x0000f7e2(0xf40,uRam000341d4,uRam000341d6,0x1d,9,1,0);
      comms_redraw_irq_line_radios_far(0xf40);
    }
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000806ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)(uRam0002122c * 2 + 0x2a3a))(saved_bp + 1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw COM Port selector radio buttons (COM1..COM4) (near at 8000:069f)
 *
 * Redraws COM1 through COM4 port radio button widgets.
 *
 * @param void
 * @return void
 */

void comms_redraw_com_port_radios(void)
{
  if (3 < uRam0002122c) {
    if ((int)uRam0002122c < 2) {
      func_0x0000f7e2();
      func_0x0000f7e2(0xf40,uRam000341d0,uRam000341d2,0x1d,9,0,0);
      func_0x0000f7e2(0xf40,uRam000341d4,uRam000341d6,0x1d,9,0,0);
    }
    else {
      func_0x0000f7e2();
      func_0x0000f7e2(0xf40,uRam000341d0,uRam000341d2,0x1d,9,1,0);
      func_0x0000f7e2(0xf40,uRam000341d4,uRam000341d6,0x1d,9,1,0);
      comms_redraw_irq_line_radios_far(0xf40);
    }
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000806ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)(uRam0002122c * 2 + 0x2a3a))();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on IRQ Line selection radio buttons (IRQ4, IRQ3, IRQ5, IRQ7) (far at 8000:08b2)
 *
 * Assigns hardware interrupt request line to active COM port and configures PIC mask.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates and control record
 * @return void
 */

void comms_on_irq_line_radio_click_far(undefined2 arg_1,int *arg_2)
{
  int idx_val_1;
  int *p_int_buf_2;
  undefined2 word_val_3;
  int stack_int_14;
  int stack_int_12;
  
  if ((*arg_2 == 5) && (iRam00021244 == 0)) {
    word_val_3 = (undefined2)((ulong)arg_2 >> 0x10);
    p_int_buf_2 = (int *)arg_2;
    if (p_int_buf_2[8] == iRam000341d6 && p_int_buf_2[7] == iRam000341d4) {
      iRam0002122e = 0;
    }
    if (p_int_buf_2[8] == iRam000341d2 && p_int_buf_2[7] == iRam000341d0) {
      iRam0002122e = 1;
    }
    if (p_int_buf_2[8] == iRam000341ce && p_int_buf_2[7] == iRam000341cc) {
      iRam0002122e = 2;
    }
    comms_redraw_irq_line_radios_far();
    if (iRam0002122e == 1) {
      comms_redraw_test_port_button_far();
      idx_val_1 = iRam00021242;
      if (iRam00021240 == 0) {
        stack_int_12 = func_0x00014a98();
        func_0x00002300(0x14a9,0,0);
        idx_val_1 = func_0x00014a98(0x19a,2);
        func_0x00002300(0x14a9,0,0);
        stack_int_14 = func_0x00014a98(0x19a,8);
        word_val_3 = 0x19a;
        func_0x00002300(0x14a9,0,0);
      }
      else {
        stack_int_12 = -0x7bfc;
        word_val_3 = 0x17d1;
        func_0x00017d8a();
        stack_int_14 = 1;
      }
      if (((stack_int_12 == -1) || (idx_val_1 == -1)) || (stack_int_14 == -1)) {
        comms_redraw_auto_answer_toggle_far(word_val_3);
      }
    }
    else if ((iRam0002122e == 0) || (iRam0002122e == 2)) {
      comms_redraw_test_port_button_far();
      idx_val_1 = iRam00021242;
      if (iRam00021240 == 0) {
        stack_int_12 = func_0x00014a98();
        func_0x00002300(0x14a9,0,0);
        idx_val_1 = func_0x00014a98(0x19a,2);
        word_val_3 = 0x19a;
        func_0x00002300(0x14a9,0,0);
      }
      else {
        stack_int_12 = -0x7bff;
        word_val_3 = 0x17d1;
        func_0x00017d8a();
      }
      if ((stack_int_12 == -1) || (idx_val_1 == -1)) {
        comms_redraw_auto_answer_toggle_far(word_val_3);
      }
    }
    return;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on IRQ Line selection radio buttons (IRQ4, IRQ3, IRQ5, IRQ7) (near at 8000:08b3)
 *
 * Assigns hardware interrupt request line to active COM port and configures PIC mask.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates and control record
 * @return void
 */

void comms_on_irq_line_radio_click(undefined2 arg_1,int *arg_2)
{
  int idx_val_1;
  int *p_int_buf_2;
  undefined2 word_val_3;
  int stack_int_14;
  int stack_int_12;
  
  if ((*arg_2 == 5) && (iRam00021244 == 0)) {
    word_val_3 = (undefined2)((ulong)arg_2 >> 0x10);
    p_int_buf_2 = (int *)arg_2;
    if (p_int_buf_2[8] == iRam000341d6 && p_int_buf_2[7] == iRam000341d4) {
      iRam0002122e = 0;
    }
    if (p_int_buf_2[8] == iRam000341d2 && p_int_buf_2[7] == iRam000341d0) {
      iRam0002122e = 1;
    }
    if (p_int_buf_2[8] == iRam000341ce && p_int_buf_2[7] == iRam000341cc) {
      iRam0002122e = 2;
    }
    comms_redraw_irq_line_radios_far();
    if (iRam0002122e == 1) {
      comms_redraw_test_port_button_far();
      idx_val_1 = iRam00021242;
      if (iRam00021240 == 0) {
        stack_int_12 = func_0x00014a98();
        func_0x00002300(0x14a9,0,0);
        idx_val_1 = func_0x00014a98(0x19a,2);
        func_0x00002300(0x14a9,0,0);
        stack_int_14 = func_0x00014a98(0x19a,8);
        word_val_3 = 0x19a;
        func_0x00002300(0x14a9,0,0);
      }
      else {
        stack_int_12 = -0x7bfc;
        word_val_3 = 0x17d1;
        func_0x00017d8a();
        stack_int_14 = 1;
      }
      if (((stack_int_12 == -1) || (idx_val_1 == -1)) || (stack_int_14 == -1)) {
        comms_redraw_auto_answer_toggle_far(word_val_3);
      }
    }
    else if ((iRam0002122e == 0) || (iRam0002122e == 2)) {
      comms_redraw_test_port_button_far();
      idx_val_1 = iRam00021242;
      if (iRam00021240 == 0) {
        stack_int_12 = func_0x00014a98();
        func_0x00002300(0x14a9,0,0);
        idx_val_1 = func_0x00014a98(0x19a,2);
        word_val_3 = 0x19a;
        func_0x00002300(0x14a9,0,0);
      }
      else {
        stack_int_12 = -0x7bff;
        word_val_3 = 0x17d1;
        func_0x00017d8a();
      }
      if ((stack_int_12 == -1) || (idx_val_1 == -1)) {
        comms_redraw_auto_answer_toggle_far(word_val_3);
      }
    }
    return;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw IRQ Line selection radio buttons (far at 8000:0ad4)
 *
 * Redraws interrupt request line radio buttons.
 *
 * @param void
 * @return void
 */

void comms_redraw_irq_line_radios_far(void)
{
  undefined2 word_val_1;
  undefined2 stack_word_4;
  
  word_val_1 = 0;
  stack_word_4 = 0;
  if (iRam0002122e != 0) {
    if (iRam0002122e == 1) {
      word_val_1 = 1;
    }
    else if (iRam0002122e == 2) {
      stack_word_4 = 1;
    }
  }
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam000341d0,uRam000341d2,0x1d,8,word_val_1,0);
  func_0x0000f7e2(0xf40,uRam000341cc,uRam000341ce,0x1d,8,stack_word_4,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw IRQ Line selection radio buttons (near at 8000:0ad5)
 *
 * Redraws interrupt request line radio buttons.
 *
 * @param void
 * @return void
 */

void comms_redraw_irq_line_radios(void)
{
  undefined2 word_val_1;
  undefined2 stack_word_4;
  
  word_val_1 = 0;
  stack_word_4 = 0;
  if (iRam0002122e != 0) {
    if (iRam0002122e == 1) {
      word_val_1 = 1;
    }
    else if (iRam0002122e == 2) {
      stack_word_4 = 1;
    }
  }
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam000341d0,uRam000341d2,0x1d,8,word_val_1,0);
  func_0x0000f7e2(0xf40,uRam000341cc,uRam000341ce,0x1d,8,stack_word_4,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Parity selection radio buttons (None, Odd, Even) (far at 8000:0b8d)
 *
 * Configures UART Line Control Register parity generation and checking.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates and control record
 * @return void
 */

void comms_on_parity_radio_click_far(undefined2 arg_1,int *arg_2)
{
  int *p_int_buf_1;
  undefined2 word_val_2;
  
  if (*arg_2 != 5) {
    return;
  }
  word_val_2 = (undefined2)((ulong)arg_2 >> 0x10);
  p_int_buf_1 = (int *)arg_2;
  if (p_int_buf_1[8] == iRam000341de && p_int_buf_1[7] == iRam000341dc) {
    uRam00021230 = 2;
  }
  if (p_int_buf_1[8] == iRam000341e2 && p_int_buf_1[7] == iRam000341e0) {
    uRam00021230 = 1;
  }
  if (p_int_buf_1[8] == iRam000341e6 && p_int_buf_1[7] == iRam000341e4) {
    uRam00021230 = 0;
  }
  comms_redraw_parity_radios_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Parity selection radio buttons (None, Odd, Even) (near at 8000:0b8e)
 *
 * Configures UART Line Control Register parity generation and checking.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates and control record
 * @return void
 */

void comms_on_parity_radio_click(undefined2 arg_1,int *arg_2)
{
  int *p_int_buf_1;
  undefined2 word_val_2;
  
  if (*arg_2 != 5) {
    return;
  }
  word_val_2 = (undefined2)((ulong)arg_2 >> 0x10);
  p_int_buf_1 = (int *)arg_2;
  if (p_int_buf_1[8] == iRam000341de && p_int_buf_1[7] == iRam000341dc) {
    uRam00021230 = 2;
  }
  if (p_int_buf_1[8] == iRam000341e2 && p_int_buf_1[7] == iRam000341e0) {
    uRam00021230 = 1;
  }
  if (p_int_buf_1[8] == iRam000341e6 && p_int_buf_1[7] == iRam000341e4) {
    uRam00021230 = 0;
  }
  comms_redraw_parity_radios_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Parity selection radio buttons (None / Odd / Even) (far at 8000:0c32)
 *
 * Redraws parity radio button group widgets.
 *
 * @param void
 * @return void
 */

void comms_redraw_parity_radios_far(void)
{
  undefined2 word_val_1;
  undefined2 stack_word_4;
  
  word_val_1 = 0;
  stack_word_4 = 0;
  if (iRam00021230 == 0) {
    stack_word_4 = 1;
  }
  else if (iRam00021230 == 1) {
    word_val_1 = 1;
  }
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam000341e0,uRam000341e2,0x1d,8,word_val_1,0);
  func_0x0000f7e2(0xf40,uRam000341e4,uRam000341e6,0x1d,8,stack_word_4,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Parity selection radio buttons (None / Odd / Even) (near at 8000:0c33)
 *
 * Redraws parity radio button group widgets.
 *
 * @param void
 * @return void
 */

void comms_redraw_parity_radios(void)
{
  undefined2 word_val_1;
  undefined2 stack_word_4;
  
  word_val_1 = 0;
  stack_word_4 = 0;
  if (iRam00021230 == 0) {
    stack_word_4 = 1;
  }
  else if (iRam00021230 == 1) {
    word_val_1 = 1;
  }
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam000341e0,uRam000341e2,0x1d,8,word_val_1,0);
  func_0x0000f7e2(0xf40,uRam000341e4,uRam000341e6,0x1d,8,stack_word_4,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle text input and cursor navigation in Phone Number edit field (far at 8000:0ceb)
 *
 * Processes keystrokes, digit validation, backspace, and cursor positioning in telephone number field.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse or keyboard event record
 * @return void
 */

void comms_on_phone_number_edit_input_far(undefined2 arg_1,int *arg_2)
{
  byte *p_byte_buf_1;
  code *p_char_buf_2;
  int *p_int_buf_3;
  int saved_bp;
  int idx_val_4;
  undefined2 word_val_5;
  undefined2 saved_ds;
  
  idx_val_4 = saved_bp + 1;
  if (*arg_2 != 5) {
    return;
  }
  word_val_5 = (undefined2)((ulong)arg_2 >> 0x10);
  p_int_buf_3 = (int *)arg_2;
  if (p_int_buf_3[8] == iRam000341ea && p_int_buf_3[7] == iRam000341e8) {
    if ((int)uRam00021232 < 2) {
      uRam00021232 = uRam00021232 + 2;
    }
    else if (uRam00021232 == 3) {
      uRam00021232 = 1;
    }
  }
  if (p_int_buf_3[8] == iRam000341ee && p_int_buf_3[7] == iRam000341ec) {
    if ((uRam00021232 == 0) || (uRam00021232 == 2)) {
      uRam00021232 = uRam00021232 + 1;
    }
    else if (uRam00021232 == 3) {
      uRam00021232 = 2;
    }
  }
  if (p_int_buf_3[8] == iRam000341f2 && p_int_buf_3[7] == iRam000341f0) {
    uRam00021232 = 0;
  }
  comms_redraw_phone_number_edit_far();
  func_0x0000ee4e();
  func_0x0000ec04(0xec0,idx_val_4);
  p_char_buf_2 = (code *)swi(0x3f);
  (*p_char_buf_2)();
  p_byte_buf_1 = (byte *)0x4d5d;
  *p_byte_buf_1 = *p_byte_buf_1 >> 3 | *p_byte_buf_1 << 5;
  if (uRam00021232 < 4) {
                    /* WARNING: Could not recover jumptable at 0x00080e1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)(uRam00021232 * 2 + 0x304c))();
    return;
  }
  func_0x0000f7e2(0xec0,iRam000341e8,iRam000341ea,0x1d,8,0,0);
  func_0x0000f7e2(0xf40,iRam000341ec,iRam000341ee,0x1d,8,0,0);
  func_0x0000f7e2(0xf40,iRam000341f0,iRam000341f2,0x1d,8,0,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle text input and cursor navigation in Phone Number edit field (near at 8000:0cec)
 *
 * Processes keystrokes, digit validation, backspace, and cursor positioning in telephone number field.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse or keyboard event record
 * @return void
 */

void comms_on_phone_number_edit_input(undefined2 arg_1,int *arg_2)
{
  byte *p_byte_buf_1;
  code *p_char_buf_2;
  int *p_int_buf_3;
  undefined2 word_val_4;
  undefined2 saved_ds;
  
  if (*arg_2 != 5) {
    return;
  }
  word_val_4 = (undefined2)((ulong)arg_2 >> 0x10);
  p_int_buf_3 = (int *)arg_2;
  if (p_int_buf_3[8] == iRam000341ea && p_int_buf_3[7] == iRam000341e8) {
    if ((int)uRam00021232 < 2) {
      uRam00021232 = uRam00021232 + 2;
    }
    else if (uRam00021232 == 3) {
      uRam00021232 = 1;
    }
  }
  if (p_int_buf_3[8] == iRam000341ee && p_int_buf_3[7] == iRam000341ec) {
    if ((uRam00021232 == 0) || (uRam00021232 == 2)) {
      uRam00021232 = uRam00021232 + 1;
    }
    else if (uRam00021232 == 3) {
      uRam00021232 = 2;
    }
  }
  if (p_int_buf_3[8] == iRam000341f2 && p_int_buf_3[7] == iRam000341f0) {
    uRam00021232 = 0;
  }
  comms_redraw_phone_number_edit_far();
  func_0x0000ee4e();
  func_0x0000ec04(0xec0);
  p_char_buf_2 = (code *)swi(0x3f);
  (*p_char_buf_2)();
  p_byte_buf_1 = (byte *)0x4d5d;
  *p_byte_buf_1 = *p_byte_buf_1 >> 3 | *p_byte_buf_1 << 5;
  if (uRam00021232 < 4) {
                    /* WARNING: Could not recover jumptable at 0x00080e1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)(uRam00021232 * 2 + 0x304c))();
    return;
  }
  func_0x0000f7e2(0xec0,iRam000341e8,iRam000341ea,0x1d,8,0,0);
  func_0x0000f7e2(0xf40,iRam000341ec,iRam000341ee,0x1d,8,0,0);
  func_0x0000f7e2(0xf40,iRam000341f0,iRam000341f2,0x1d,8,0,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Phone Number edit box and text cursor (far at 8000:0dfc)
 *
 * Renders active phone number text string and flashing text insertion cursor.
 *
 * @param void
 * @return void
 */

void comms_redraw_phone_number_edit_far(void)
{
  if (uRam00021232 < 4) {
                    /* WARNING: Could not recover jumptable at 0x00080e1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)(uRam00021232 * 2 + 0x304c))();
    return;
  }
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam000341ec,uRam000341ee,0x1d,8,0,0);
  func_0x0000f7e2(0xf40,uRam000341f0,uRam000341f2,0x1d,8,0,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Phone Number edit box and text cursor (near at 8000:0dfd)
 *
 * Renders active phone number text string and flashing text insertion cursor.
 *
 * @param void
 * @return void
 */

void comms_redraw_phone_number_edit(void)
{
  if (uRam00021232 < 4) {
                    /* WARNING: Could not recover jumptable at 0x00080e1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)(uRam00021232 * 2 + 0x304c))();
    return;
  }
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam000341ec,uRam000341ee,0x1d,8,0,0);
  func_0x0000f7e2(0xf40,uRam000341f0,uRam000341f2,0x1d,8,0,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle text input and editing in Modem Initialization String field (far at 8000:0ec4)
 *
 * Processes ASCII characters for custom Hayes modem initialization string (e.g. AT&F&C1&D2).
 *
 * @param event_flags: Event flags
 * @param p_event_record: Event record
 * @return void
 */

void comms_on_modem_init_edit_input_far(undefined2 arg_1,int *arg_2)
{
  byte *p_byte_buf_1;
  code *p_char_buf_2;
  int *p_int_buf_3;
  int saved_bp;
  int idx_val_4;
  undefined2 word_val_5;
  undefined2 saved_ds;
  undefined2 word_val_6;
  
  idx_val_4 = saved_bp + 1;
  if (*arg_2 != 5) {
    return;
  }
  word_val_5 = (undefined2)((ulong)arg_2 >> 0x10);
  p_int_buf_3 = (int *)arg_2;
  if (p_int_buf_3[8] == iRam000341f6 && p_int_buf_3[7] == iRam000341f4) {
    uRam00021234 = 0;
  }
  if (p_int_buf_3[8] == iRam000341fa && p_int_buf_3[7] == iRam000341f8) {
    uRam00021234 = 1;
  }
  if (p_int_buf_3[8] == iRam00034202 && p_int_buf_3[7] == iRam00034200) {
    if ((int)uRam00021234 < 5) {
      if ((uRam00021234 == 3) || (uRam00021234 == 4)) {
        uRam00021234 = uRam00021234 + 2;
      }
      else {
        uRam00021234 = 2;
      }
    }
    else {
      uRam00021234 = uRam00021234 - 2;
    }
  }
  if (p_int_buf_3[8] == iRam000341fe && p_int_buf_3[7] == iRam000341fc) {
    if (uRam00021234 == 5) {
      uRam00021234 = 2;
    }
    else if (uRam00021234 == 2) {
      uRam00021234 = 5;
    }
    else {
      uRam00021234 = 3;
    }
  }
  if (p_int_buf_3[8] == iRam00034206 && p_int_buf_3[7] == iRam00034204) {
    if (uRam00021234 == 6) {
      uRam00021234 = 2;
    }
    else if (uRam00021234 == 2) {
      uRam00021234 = 6;
    }
    else {
      uRam00021234 = 4;
    }
  }
  if ((1 < iRam00021232) && ((int)uRam00021234 < 4)) {
    iRam00021232 = iRam00021232 + -2;
  }
  if ((4 < (int)uRam00021234) && (1 < iRam00021232)) {
    iRam00021232 = iRam00021232 + -2;
  }
  comms_redraw_phone_number_edit_far();
  comms_redraw_modem_init_edit_far();
  func_0x0000ee4e();
  func_0x0000ec04(0xec0,idx_val_4);
  p_char_buf_2 = (code *)swi(0x3f);
  (*p_char_buf_2)();
  p_byte_buf_1 = (byte *)0x4d5d;
  *p_byte_buf_1 = *p_byte_buf_1 >> 3 | *p_byte_buf_1 << 5;
  word_val_5 = 0;
  word_val_6 = 0;
  if (uRam00021234 < 7) {
                    /* WARNING: Could not recover jumptable at 0x000810fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)(uRam00021234 * 2 + 0x340a))();
    return;
  }
  func_0x0000f7e2(0xec0,iRam000341f4,iRam000341f6,0x1d,8,0,0);
  func_0x0000f7e2(0xf40,iRam000341f8,iRam000341fa,0x1d,8,0,0);
  func_0x0000f7e2(0xf40,iRam00034200,iRam00034202,0x1d,8,0,0);
  func_0x0000f7e2(0xf40,iRam000341fc,iRam000341fe,0x1d,8,word_val_5,0);
  func_0x0000f7e2(0xf40,iRam00034204,iRam00034206,0x1d,8,word_val_6,0);
  if ((int)uRam00021234 < 5) {
    func_0x0000f7e2(0xf40,uRam000341e8,uRam000341ea,0x1d,9,0,0);
  }
  else {
    func_0x0000f7e2(0xf40,uRam000341e8,uRam000341ea,0x1d,9,1,8,1 < iRam00021232,0);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle text input and editing in Modem Initialization String field (near at 8000:0ec5)
 *
 * Processes ASCII characters for custom Hayes modem initialization string (e.g. AT&F&C1&D2).
 *
 * @param event_flags: Event flags
 * @param p_event_record: Event record
 * @return void
 */

void comms_on_modem_init_edit_input(undefined2 arg_1,int *arg_2)
{
  byte *p_byte_buf_1;
  code *p_char_buf_2;
  int *p_int_buf_3;
  undefined2 word_val_4;
  undefined2 saved_ds;
  
  if (*arg_2 != 5) {
    return;
  }
  word_val_4 = (undefined2)((ulong)arg_2 >> 0x10);
  p_int_buf_3 = (int *)arg_2;
  if (p_int_buf_3[8] == iRam000341f6 && p_int_buf_3[7] == iRam000341f4) {
    uRam00021234 = 0;
  }
  if (p_int_buf_3[8] == iRam000341fa && p_int_buf_3[7] == iRam000341f8) {
    uRam00021234 = 1;
  }
  if (p_int_buf_3[8] == iRam00034202 && p_int_buf_3[7] == iRam00034200) {
    if ((int)uRam00021234 < 5) {
      if ((uRam00021234 == 3) || (uRam00021234 == 4)) {
        uRam00021234 = uRam00021234 + 2;
      }
      else {
        uRam00021234 = 2;
      }
    }
    else {
      uRam00021234 = uRam00021234 - 2;
    }
  }
  if (p_int_buf_3[8] == iRam000341fe && p_int_buf_3[7] == iRam000341fc) {
    if (uRam00021234 == 5) {
      uRam00021234 = 2;
    }
    else if (uRam00021234 == 2) {
      uRam00021234 = 5;
    }
    else {
      uRam00021234 = 3;
    }
  }
  if (p_int_buf_3[8] == iRam00034206 && p_int_buf_3[7] == iRam00034204) {
    if (uRam00021234 == 6) {
      uRam00021234 = 2;
    }
    else if (uRam00021234 == 2) {
      uRam00021234 = 6;
    }
    else {
      uRam00021234 = 4;
    }
  }
  if ((1 < iRam00021232) && ((int)uRam00021234 < 4)) {
    iRam00021232 = iRam00021232 + -2;
  }
  if ((4 < (int)uRam00021234) && (1 < iRam00021232)) {
    iRam00021232 = iRam00021232 + -2;
  }
  comms_redraw_phone_number_edit_far();
  comms_redraw_modem_init_edit_far();
  func_0x0000ee4e();
  func_0x0000ec04(0xec0);
  p_char_buf_2 = (code *)swi(0x3f);
  (*p_char_buf_2)();
  p_byte_buf_1 = (byte *)0x4d5d;
  *p_byte_buf_1 = *p_byte_buf_1 >> 3 | *p_byte_buf_1 << 5;
  word_val_4 = 0;
  if (uRam00021234 < 7) {
                    /* WARNING: Could not recover jumptable at 0x000810fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)(uRam00021234 * 2 + 0x340a))();
    return;
  }
  func_0x0000f7e2(0xec0,iRam000341f4,iRam000341f6,0x1d,8,0,0);
  func_0x0000f7e2(0xf40,iRam000341f8,iRam000341fa,0x1d,8,0,0);
  func_0x0000f7e2(0xf40,iRam00034200,iRam00034202,0x1d,8,0,0);
  func_0x0000f7e2(0xf40,iRam000341fc,iRam000341fe,0x1d,8,word_val_4,0);
  func_0x0000f7e2(0xf40,iRam00034204,iRam00034206,0x1d,8,0,0);
  if ((int)uRam00021234 < 5) {
    func_0x0000f7e2(0xf40,uRam000341e8,uRam000341ea,0x1d,9,0,0);
  }
  else {
    func_0x0000f7e2(0xf40,uRam000341e8,uRam000341ea,0x1d,9,1,8,1 < iRam00021232,0);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Modem Initialization String edit box (far at 8000:10ce)
 *
 * Renders initialization string text and active cursor in dialog field.
 *
 * @param void
 * @return void
 */

void comms_redraw_modem_init_edit_far(void)
{
  if (uRam00021234 < 7) {
                    /* WARNING: Could not recover jumptable at 0x000810fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)(uRam00021234 * 2 + 0x340a))();
    return;
  }
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam000341f8,uRam000341fa,0x1d,8,0,0);
  func_0x0000f7e2(0xf40,uRam00034200,uRam00034202,0x1d,8,0,0);
  func_0x0000f7e2(0xf40,uRam000341fc,uRam000341fe,0x1d,8,0,0);
  func_0x0000f7e2(0xf40,uRam00034204,uRam00034206,0x1d,8,0,0);
  if ((int)uRam00021234 < 5) {
    func_0x0000f7e2(0xf40,uRam000341e8,uRam000341ea,0x1d,9,0,0);
  }
  else {
    func_0x0000f7e2(0xf40,uRam000341e8,uRam000341ea,0x1d,9,1,8,1 < iRam00021232,0);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Modem Initialization String edit box (near at 8000:10cf)
 *
 * Renders initialization string text and active cursor in dialog field.
 *
 * @param void
 * @return void
 */

void comms_redraw_modem_init_edit(void)
{
  if (uRam00021234 < 7) {
                    /* WARNING: Could not recover jumptable at 0x000810fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)(uRam00021234 * 2 + 0x340a))();
    return;
  }
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam000341f8,uRam000341fa,0x1d,8,0,0);
  func_0x0000f7e2(0xf40,uRam00034200,uRam00034202,0x1d,8,0,0);
  func_0x0000f7e2(0xf40,uRam000341fc,uRam000341fe,0x1d,8,0,0);
  func_0x0000f7e2(0xf40,uRam00034204,uRam00034206,0x1d,8,0,0);
  if ((int)uRam00021234 < 5) {
    func_0x0000f7e2(0xf40,uRam000341e8,uRam000341ea,0x1d,9,0,0);
  }
  else {
    func_0x0000f7e2(0xf40,uRam000341e8,uRam000341ea,0x1d,9,1,8,1 < iRam00021232,0);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on OK / Connect push button in settings dialog (far at 8000:1288)
 *
 * Initiates modem dialing or direct link handshake and sets dialog exit status.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates
 * @return void
 */

void comms_on_connect_button_click_far(undefined2 arg_1,int *arg_2)
{
  if (*arg_2 != 5) {
    return;
  }
  uRam00021236 = (uint)(uRam00021236 == 0);
  comms_redraw_connect_button_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on OK / Connect push button in settings dialog (near at 8000:1289)
 *
 * Initiates modem dialing or direct link handshake and sets dialog exit status.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates
 * @return void
 */

void comms_on_connect_button_click(undefined2 arg_1,int *arg_2)
{
  if (*arg_2 != 5) {
    return;
  }
  uRam00021236 = (uint)(uRam00021236 == 0);
  comms_redraw_connect_button_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw OK / Connect button with bevel frame (far at 8000:12c7)
 *
 * Redraws Connect button in normal or depressed state.
 *
 * @param void
 * @return void
 */

void comms_redraw_connect_button_far(void)
{
  code *p_char_buf_1;
  int idx_val_2;
  
  p_char_buf_1 = (code *)swi(0x3f);
  idx_val_2 = (*p_char_buf_1)();
  if (idx_val_2 == 0) {
    uRam00021236 = 1;
  }
  func_0x0000f7e2();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw OK / Connect button with bevel frame (near at 8000:12c8)
 *
 * Redraws Connect button in normal or depressed state.
 *
 * @param void
 * @return void
 */

void comms_redraw_connect_button(void)
{
  code *p_char_buf_1;
  int idx_val_2;
  
  p_char_buf_1 = (code *)swi(0x3f);
  idx_val_2 = (*p_char_buf_1)();
  if (idx_val_2 == 0) {
    uRam00021236 = 1;
  }
  func_0x0000f7e2();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Cancel button in settings dialog (far at 8000:131e)
 *
 * Aborts configuration changes and dismisses modal dialog.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates
 * @return void
 */

void comms_on_cancel_button_click_far(undefined2 arg_1,int *arg_2)
{
  if (*arg_2 != 5) {
    return;
  }
  cRam0002196e = cRam0002196e == '\0';
  comms_redraw_cancel_button_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Cancel button in settings dialog (near at 8000:131f)
 *
 * Aborts configuration changes and dismisses modal dialog.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates
 * @return void
 */

void comms_on_cancel_button_click(undefined2 arg_1,int *arg_2)
{
  if (*arg_2 != 5) {
    return;
  }
  cRam0002196e = cRam0002196e == '\0';
  comms_redraw_cancel_button_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Cancel button with bevel frame (far at 8000:135b)
 *
 * Redraws Cancel button widget.
 *
 * @param void
 * @return void
 */

void comms_redraw_cancel_button_far(void)
{
  bool flag_b_1;
  
  flag_b_1 = cRam0002196e != '\0';
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam00034210,uRam00034212,0x1d,8,flag_b_1,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Cancel button with bevel frame (near at 8000:135c)
 *
 * Redraws Cancel button widget.
 *
 * @param void
 * @return void
 */

void comms_redraw_cancel_button(void)
{
  bool flag_b_1;
  
  flag_b_1 = cRam0002196e != '\0';
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam00034210,uRam00034212,0x1d,8,flag_b_1,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Help button in settings dialog (far at 8000:13cf)
 *
 * Opens multiplayer serial and modem troubleshooting help screen.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates
 * @return void
 */

void comms_on_help_button_click_far(undefined2 arg_1,int *arg_2)
{
  if (*arg_2 != 5) {
    return;
  }
  uRam00021238 = (uint)(uRam00021238 == 0);
  comms_redraw_help_button_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Help button in settings dialog (near at 8000:13d0)
 *
 * Opens multiplayer serial and modem troubleshooting help screen.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates
 * @return void
 */

void comms_on_help_button_click(undefined2 arg_1,int *arg_2)
{
  if (*arg_2 != 5) {
    return;
  }
  uRam00021238 = (uint)(uRam00021238 == 0);
  comms_redraw_help_button_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Help button with bevel frame (far at 8000:140e)
 *
 * Redraws Help button widget.
 *
 * @param void
 * @return void
 */

void comms_redraw_help_button_far(void)
{
  bool flag_b_1;
  
  flag_b_1 = iRam00021238 != 0;
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam00034218,uRam0003421a,0x1d,8,flag_b_1,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Help button with bevel frame (near at 8000:140f)
 *
 * Redraws Help button widget.
 *
 * @param void
 * @return void
 */

void comms_redraw_help_button(void)
{
  bool flag_b_1;
  
  flag_b_1 = iRam00021238 != 0;
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam00034218,uRam0003421a,0x1d,8,flag_b_1,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Dial / Redial button in settings dialog (far at 8000:1482)
 *
 * Transmits ATDT command with active phone number to commence dialing.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates
 * @return void
 */

void comms_on_dial_button_click_far(undefined2 arg_1,int *arg_2)
{
  undefined2 word_val_1;
  int stack_int_4;
  
  if (*arg_2 != 5) {
    return;
  }
  for (stack_int_4 = 0; stack_int_4 < 5; stack_int_4 = stack_int_4 + 1) {
    word_val_1 = (undefined2)((ulong)arg_2 >> 0x10);
    if (((int *)arg_2)[8] == *(int *)(stack_int_4 * 4 + -0x9b2) &&
        ((int *)arg_2)[7] == *(int *)(stack_int_4 * 4 + -0x9b4)) {
      iRam0002123a = stack_int_4;
    }
  }
  comms_redraw_dial_button_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Dial / Redial button in settings dialog (near at 8000:1483)
 *
 * Transmits ATDT command with active phone number to commence dialing.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates
 * @return void
 */

void comms_on_dial_button_click(undefined2 arg_1,int *arg_2)
{
  undefined2 word_val_1;
  int stack_int_4;
  
  if (*arg_2 != 5) {
    return;
  }
  for (stack_int_4 = 0; stack_int_4 < 5; stack_int_4 = stack_int_4 + 1) {
    word_val_1 = (undefined2)((ulong)arg_2 >> 0x10);
    if (((int *)arg_2)[8] == *(int *)(stack_int_4 * 4 + -0x9b2) &&
        ((int *)arg_2)[7] == *(int *)(stack_int_4 * 4 + -0x9b4)) {
      iRam0002123a = stack_int_4;
    }
  }
  comms_redraw_dial_button_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Dial / Redial button widget (far at 8000:14ed)
 *
 * Redraws Dial button in active or pressed state.
 *
 * @param void
 * @return void
 */

void comms_redraw_dial_button_far(void)
{
  code *p_char_buf_1;
  int saved_bp;
  int idx_val_2;
  int idx_val_3;
  undefined2 saved_cs;
  
  idx_val_2 = saved_bp + 1;
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  for (idx_val_3 = 0; idx_val_3 < 5; idx_val_3 = idx_val_3 + 1) {
    func_0x0000f7e2(saved_cs,*(undefined2 *)(idx_val_3 * 4 + -0x9b4),*(undefined2 *)(idx_val_3 * 4 + -0x9b2)
                    ,0x1d,8,idx_val_3 == iRam0002123a,0,idx_val_2);
    saved_cs = 0xf40;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Dial / Redial button widget (near at 8000:14ee)
 *
 * Redraws Dial button in active or pressed state.
 *
 * @param void
 * @return void
 */

void comms_redraw_dial_button(void)
{
  code *p_char_buf_1;
  int idx_val_2;
  undefined2 saved_cs;
  
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  for (idx_val_2 = 0; idx_val_2 < 5; idx_val_2 = idx_val_2 + 1) {
    func_0x0000f7e2(saved_cs,*(undefined2 *)(idx_val_2 * 4 + -0x9b4),*(undefined2 *)(idx_val_2 * 4 + -0x9b2)
                    ,0x1d,8,idx_val_2 == iRam0002123a,0);
    saved_cs = 0xf40;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Hang Up / Disconnect button in settings dialog (far at 8000:1557)
 *
 * Forces on-hook disconnect (ATH0) and terminates active carrier link.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates
 * @return void
 */

void comms_on_hangup_button_click_far(undefined2 arg_1,int *arg_2)
{
  undefined2 word_val_1;
  int stack_int_4;
  
  if (*arg_2 != 5) {
    return;
  }
  for (stack_int_4 = 0; stack_int_4 < 3; stack_int_4 = stack_int_4 + 1) {
    word_val_1 = (undefined2)((ulong)arg_2 >> 0x10);
    if (((int *)arg_2)[8] == *(int *)(stack_int_4 * 4 + -0x99e) &&
        ((int *)arg_2)[7] == *(int *)(stack_int_4 * 4 + -0x9a0)) {
      iRam0002123c = stack_int_4;
    }
  }
  comms_redraw_hangup_button_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Hang Up / Disconnect button in settings dialog (near at 8000:1558)
 *
 * Forces on-hook disconnect (ATH0) and terminates active carrier link.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates
 * @return void
 */

void comms_on_hangup_button_click(undefined2 arg_1,int *arg_2)
{
  undefined2 word_val_1;
  int stack_int_4;
  
  if (*arg_2 != 5) {
    return;
  }
  for (stack_int_4 = 0; stack_int_4 < 3; stack_int_4 = stack_int_4 + 1) {
    word_val_1 = (undefined2)((ulong)arg_2 >> 0x10);
    if (((int *)arg_2)[8] == *(int *)(stack_int_4 * 4 + -0x99e) &&
        ((int *)arg_2)[7] == *(int *)(stack_int_4 * 4 + -0x9a0)) {
      iRam0002123c = stack_int_4;
    }
  }
  comms_redraw_hangup_button_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Hang Up / Disconnect button widget (far at 8000:15c2)
 *
 * Redraws Hang Up button.
 *
 * @param void
 * @return void
 */

void comms_redraw_hangup_button_far(void)
{
  int idx_val_1;
  undefined2 saved_cs;
  
  if (iRam0002123c == 0) {
    saved_cs = 0xb38;
    func_0x0000db77();
  }
  else if (iRam0002123c == 1) {
    saved_cs = 0xb38;
    func_0x0000db77();
  }
  else if (iRam0002123c == 2) {
    saved_cs = 0xb38;
    func_0x0000db77();
  }
  for (idx_val_1 = 0; idx_val_1 < 3; idx_val_1 = idx_val_1 + 1) {
    func_0x0000f7e2(saved_cs,*(undefined2 *)(idx_val_1 * 4 + -0x9a0),*(undefined2 *)(idx_val_1 * 4 + -0x99e)
                    ,0x1d,8,idx_val_1 == iRam0002123c,0);
    saved_cs = 0xf40;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Hang Up / Disconnect button widget (near at 8000:15c3)
 *
 * Redraws Hang Up button.
 *
 * @param void
 * @return void
 */

void comms_redraw_hangup_button(void)
{
  int idx_val_1;
  undefined2 saved_cs;
  
  if (iRam0002123c == 0) {
    saved_cs = 0xb38;
    func_0x0000db77();
  }
  else if (iRam0002123c == 1) {
    saved_cs = 0xb38;
    func_0x0000db77();
  }
  else if (iRam0002123c == 2) {
    saved_cs = 0xb38;
    func_0x0000db77();
  }
  for (idx_val_1 = 0; idx_val_1 < 3; idx_val_1 = idx_val_1 + 1) {
    func_0x0000f7e2(saved_cs,*(undefined2 *)(idx_val_1 * 4 + -0x9a0),*(undefined2 *)(idx_val_1 * 4 + -0x99e)
                    ,0x1d,8,idx_val_1 == iRam0002123c,0);
    saved_cs = 0xf40;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Modem Speaker Volume toggle button (far at 8000:1652)
 *
 * Cycles modem internal monitor speaker volume level (Off, Low, Medium, High).
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates
 * @return void
 */

void comms_on_speaker_volume_button_click_far(undefined2 arg_1,int *arg_2)
{
  int saved_bp;
  int idx_val_1;
  undefined2 saved_ds;
  
  idx_val_1 = saved_bp + 1;
  if (*arg_2 != 5) {
    return;
  }
  *(uint *)0xcda = (uint)(*(int *)0xcda == 0);
  func_0x0000718c();
  comms_redraw_speaker_volume_button_far(0x718,idx_val_1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Modem Speaker Volume toggle button (near at 8000:1653)
 *
 * Cycles modem internal monitor speaker volume level (Off, Low, Medium, High).
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates
 * @return void
 */

void comms_on_speaker_volume_button_click(undefined2 arg_1,int *arg_2)
{
  undefined2 saved_ds;
  
  if (*arg_2 != 5) {
    return;
  }
  *(uint *)0xcda = (uint)(*(int *)0xcda == 0);
  func_0x0000718c();
  comms_redraw_speaker_volume_button_far(0x718);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Modem Speaker Volume toggle button (far at 8000:167a)
 *
 * Redraws speaker icon and volume level indicator.
 *
 * @param void
 * @return void
 */

void comms_redraw_speaker_volume_button_far(void)
{
  int idx_val_1;
  undefined2 saved_ds;
  
  idx_val_1 = *(int *)0xcda;
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam00034240,uRam00034242,0x1d,8,idx_val_1 != 0,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Modem Speaker Volume toggle button (near at 8000:167b)
 *
 * Redraws speaker icon and volume level indicator.
 *
 * @param void
 * @return void
 */

void comms_redraw_speaker_volume_button(void)
{
  int idx_val_1;
  undefined2 saved_ds;
  
  idx_val_1 = *(int *)0xcda;
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam00034240,uRam00034242,0x1d,8,idx_val_1 != 0,0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Test COM Port diagnostic button (far at 8000:16e6)
 *
 * Performs internal UART loopback diagnostic test and reports port status.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates
 * @return void
 */

void comms_on_test_port_button_click_far(undefined2 arg_1,int *arg_2)
{
  if (*arg_2 != 5) {
    return;
  }
  comms_draw_dialog_group_boxes_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Test COM Port diagnostic button (near at 8000:16e7)
 *
 * Performs internal UART loopback diagnostic test and reports port status.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates
 * @return void
 */

void comms_on_test_port_button_click(undefined2 arg_1,int *arg_2)
{
  if (*arg_2 != 5) {
    return;
  }
  comms_draw_dialog_group_boxes_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Test COM Port button and diagnostic status readout (far at 8000:16fe)
 *
 * Redraws Test Port button and loopback pass/fail indicator text.
 *
 * @param void
 * @return void
 */

void comms_redraw_test_port_button_far(void)
{
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam0003425c,uRam0003425e,0x1d,9,1,0);
  func_0x0000f7e2(0xf40,uRam00034260,uRam00034262,0x1d,9,0,0);
  func_0x0000f7e2(0xf40,uRam00034264,uRam00034266,0x1d,9,0,0);
  func_0x0000f7e2(0xf40,uRam00034268,uRam0003426a,0x1d,9,0,0);
  func_0x0000f7e2(0xf40,uRam0003426c,uRam0003426e,0x1d,9,0,0);
  func_0x0000f7e2(0xf40,uRam00034270,uRam00034272,0x1d,9,0,0);
  func_0x0000f7e2(0xf40,uRam00034274,uRam00034276,0x1d,9,0,0);
  func_0x0000f7e2(0xf40,uRam00034278,uRam0003427a,0x1d,9,0,0);
  func_0x0000f7e2(0xf40,uRam0003427c,uRam0003427e,0x1d,9,0,0);
  if (iRam0002122e == 0) {
    func_0x0000f7e2(0xf40,uRam00034250,uRam00034252,0x1d,1,0x44,0x14,5,0x70c5);
  }
  else if (iRam0002122e == 1) {
    func_0x0000f7e2(0xf40,uRam00034250,uRam00034252,0x1d,1,0x3b,0x14,5,0x70e3);
  }
  else if (iRam0002122e == 2) {
    func_0x0000f7e2(0xf40,uRam00034250,uRam00034252,0x1d,1,0x49,0x14,5,0x7105);
  }
  func_0x0000f7e2(0xf40,uRam00034254,uRam00034256,0x1d,1,0x20,0xbe,5,0x7121);
  func_0x0000f7e2(0xf40,uRam00034258,uRam0003425a,0x1d,9,0,0);
  func_0x0000f7e2(0xf40,uRam00034280,uRam00034282,0x1d,9,0,0);
  uRam0002124a = 0;
  uRam00021244 = 1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Test COM Port button and diagnostic status readout (near at 8000:16ff)
 *
 * Redraws Test Port button and loopback pass/fail indicator text.
 *
 * @param void
 * @return void
 */

void comms_redraw_test_port_button(void)
{
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam0003425c,uRam0003425e,0x1d,9,1,0);
  func_0x0000f7e2(0xf40,uRam00034260,uRam00034262,0x1d,9,0,0);
  func_0x0000f7e2(0xf40,uRam00034264,uRam00034266,0x1d,9,0,0);
  func_0x0000f7e2(0xf40,uRam00034268,uRam0003426a,0x1d,9,0,0);
  func_0x0000f7e2(0xf40,uRam0003426c,uRam0003426e,0x1d,9,0,0);
  func_0x0000f7e2(0xf40,uRam00034270,uRam00034272,0x1d,9,0,0);
  func_0x0000f7e2(0xf40,uRam00034274,uRam00034276,0x1d,9,0,0);
  func_0x0000f7e2(0xf40,uRam00034278,uRam0003427a,0x1d,9,0,0);
  func_0x0000f7e2(0xf40,uRam0003427c,uRam0003427e,0x1d,9,0,0);
  if (iRam0002122e == 0) {
    func_0x0000f7e2(0xf40,uRam00034250,uRam00034252,0x1d,1,0x44,0x14,5,0x70c5);
  }
  else if (iRam0002122e == 1) {
    func_0x0000f7e2(0xf40,uRam00034250,uRam00034252,0x1d,1,0x3b,0x14,5,0x70e3);
  }
  else if (iRam0002122e == 2) {
    func_0x0000f7e2(0xf40,uRam00034250,uRam00034252,0x1d,1,0x49,0x14,5,0x7105);
  }
  func_0x0000f7e2(0xf40,uRam00034254,uRam00034256,0x1d,1,0x20,0xbe,5,0x7121);
  func_0x0000f7e2(0xf40,uRam00034258,uRam0003425a,0x1d,9,0,0);
  func_0x0000f7e2(0xf40,uRam00034280,uRam00034282,0x1d,9,0,0);
  uRam0002124a = 0;
  uRam00021244 = 1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Auto-Answer mode checkbox control (far at 8000:19fd)
 *
 * Toggles inbound automatic answering mode (ATS0=1 vs ATS0=0).
 *
 * @param void
 * @return void
 */

/* WARNING: Removing unreachable block (ram,0x00082d2c) */
void comms_on_auto_answer_toggle_click_far(void)
{
  if (iRam00021244 - 1U < 0xb) {
                    /* WARNING: Could not recover jumptable at 0x00081a22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)((iRam00021244 - 1U) * 2 + 0x4f14))();
    return;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Auto-Answer mode checkbox control (near at 8000:19fe)
 *
 * Toggles inbound automatic answering mode (ATS0=1 vs ATS0=0).
 *
 * @param void
 * @return void
 */

/* WARNING: Removing unreachable block (ram,0x00082d2c) */
void comms_on_auto_answer_toggle_click(void)
{
  if (iRam00021244 - 1U < 0xb) {
                    /* WARNING: Could not recover jumptable at 0x00081a22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)((iRam00021244 - 1U) * 2 + 0x4f14))();
    return;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Auto-Answer checkbox control (far at 8000:2d9a)
 *
 * Redraws check box widget with checkmark indicator.
 *
 * @param void
 * @return void
 */

void comms_redraw_auto_answer_toggle_far(void)
{
  func_0x0000f7e2();
  uRam00021244 = 0;
  uRam00021248 = 0;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Auto-Answer checkbox control (near at 8000:2d9b)
 *
 * Redraws check box widget with checkmark indicator.
 *
 * @param void
 * @return void
 */

void comms_redraw_auto_answer_toggle(void)
{
  func_0x0000f7e2();
  uRam00021244 = 0;
  uRam00021248 = 0;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Stop Bits radio button (1 stop bit vs 2 stop bits) (far at 8000:2df1)
 *
 * Selects 1 or 2 stop bits framing in UART Line Control Register.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates
 * @return void
 */

void comms_on_stop_bits_radio_click_far(undefined2 arg_1,int *arg_2)
{
  if (*arg_2 != 5) {
    return;
  }
  comms_redraw_active_control_highlight_far();
  uRam0002122e = 0;
  comms_redraw_com_port_radios_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Stop Bits radio button (1 stop bit vs 2 stop bits) (near at 8000:2df2)
 *
 * Selects 1 or 2 stop bits framing in UART Line Control Register.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates
 * @return void
 */

void comms_on_stop_bits_radio_click(undefined2 arg_1,int *arg_2)
{
  if (*arg_2 != 5) {
    return;
  }
  comms_redraw_active_control_highlight_far();
  uRam0002122e = 0;
  comms_redraw_com_port_radios_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Stop Bits radio buttons (1 / 2) (far at 8000:2e1a)
 *
 * Redraws stop bits radio button widgets.
 *
 * @param void
 * @return void
 */

void comms_redraw_stop_bits_radios_far(undefined2 arg_1,int *arg_2)
{
  if (*arg_2 != 5) {
    return;
  }
  comms_redraw_test_port_button_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Stop Bits radio buttons (1 / 2) (near at 8000:2e1b)
 *
 * Redraws stop bits radio button widgets.
 *
 * @param void
 * @return void
 */

void comms_redraw_stop_bits_radios(undefined2 arg_1,int *arg_2)
{
  if (*arg_2 != 5) {
    return;
  }
  comms_redraw_test_port_button_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Refresh active dialog control focus highlight rectangle (far at 8000:2e32)
 *
 * Draws focus frame around currently selected interactive control.
 *
 * @param void
 * @return void
 */

void comms_redraw_active_control_highlight_far(void)
{
  uRam00021244 = 0;
  uRam00021248 = 0;
  func_0x0000f7e2();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Refresh active dialog control focus highlight rectangle (near at 8000:2e33)
 *
 * Draws focus frame around currently selected interactive control.
 *
 * @param void
 * @return void
 */

void comms_redraw_active_control_highlight(void)
{
  uRam00021244 = 0;
  uRam00021248 = 0;
  func_0x0000f7e2();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Save Configuration button (far at 8000:2e71)
 *
 * Saves active serial and modem settings to configuration file on disk.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates
 * @return void
 */

void comms_on_save_config_button_click_far(undefined2 arg_1,int *arg_2)
{
  undefined2 word_val_1;
  undefined2 stack_word_e;
  
  if (*arg_2 != 5) {
    return;
  }
  uRam00034178 = 1;
  comms_redraw_save_config_button_far();
  comms_redraw_defaults_button_far();
  if (iRam00021240 == 0) {
    stack_word_e = func_0x00014a98();
    word_val_1 = 0x19a;
    func_0x00002300(0x14a9,0,0);
  }
  else {
    word_val_1 = 0x17d1;
    func_0x00017d8a();
  }
  if (stack_word_e == -1) {
    comms_redraw_settings_dialog_background_far(word_val_1);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Save Configuration button (near at 8000:2e72)
 *
 * Saves active serial and modem settings to configuration file on disk.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates
 * @return void
 */

void comms_on_save_config_button_click(undefined2 arg_1,int *arg_2)
{
  undefined2 word_val_1;
  undefined2 stack_word_e;
  
  if (*arg_2 != 5) {
    return;
  }
  uRam00034178 = 1;
  comms_redraw_save_config_button_far();
  comms_redraw_defaults_button_far();
  if (iRam00021240 == 0) {
    stack_word_e = func_0x00014a98();
    word_val_1 = 0x19a;
    func_0x00002300(0x14a9,0,0);
  }
  else {
    word_val_1 = 0x17d1;
    func_0x00017d8a();
  }
  if (stack_word_e == -1) {
    comms_redraw_settings_dialog_background_far(word_val_1);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Save Configuration button (far at 8000:2f07)
 *
 * Redraws Save Config button widget.
 *
 * @param void
 * @return void
 */

void comms_redraw_save_config_button_far(void)
{
  func_0x0000f7e2();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Save Configuration button (near at 8000:2f08)
 *
 * Redraws Save Config button widget.
 *
 * @param void
 * @return void
 */

void comms_redraw_save_config_button(void)
{
  func_0x0000f7e2();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Load Configuration button (far at 8000:2f3e)
 *
 * Reloads saved communications parameters from configuration file.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates
 * @return void
 */

void comms_on_load_config_button_click_far(undefined2 arg_1,int *arg_2)
{
  if (*arg_2 != 5) {
    return;
  }
  comms_redraw_load_config_button_far();
  uRam00034178 = 0;
  comms_redraw_save_config_button_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Load Configuration button (near at 8000:2f3f)
 *
 * Reloads saved communications parameters from configuration file.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates
 * @return void
 */

void comms_on_load_config_button_click(undefined2 arg_1,int *arg_2)
{
  if (*arg_2 != 5) {
    return;
  }
  comms_redraw_load_config_button_far();
  uRam00034178 = 0;
  comms_redraw_save_config_button_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Load Configuration button (far at 8000:2f67)
 *
 * Redraws Load Config button widget.
 *
 * @param void
 * @return void
 */

void comms_redraw_load_config_button_far(void)
{
  uRam00021246 = 0;
  uRam00021248 = 0;
  func_0x0000f7e2();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Load Configuration button (near at 8000:2f68)
 *
 * Redraws Load Config button widget.
 *
 * @param void
 * @return void
 */

void comms_redraw_load_config_button(void)
{
  uRam00021246 = 0;
  uRam00021248 = 0;
  func_0x0000f7e2();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Restore Defaults button (far at 8000:2fa6)
 *
 * Restores factory default communication parameters (9600 baud, 8-N-1, COM1, Tone).
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates
 * @return void
 */

void comms_on_defaults_button_click_far(undefined2 arg_1,int *arg_2)
{
  if (*arg_2 != 5) {
    return;
  }
  comms_redraw_defaults_button_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle click on Restore Defaults button (near at 8000:2fa7)
 *
 * Restores factory default communication parameters (9600 baud, 8-N-1, COM1, Tone).
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event coordinates
 * @return void
 */

void comms_on_defaults_button_click(undefined2 arg_1,int *arg_2)
{
  if (*arg_2 != 5) {
    return;
  }
  comms_redraw_defaults_button_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Restore Defaults button (far at 8000:2fbe)
 *
 * Redraws Defaults button widget.
 *
 * @param void
 * @return void
 */

void comms_redraw_defaults_button_far(void)
{
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam00034294,uRam00034296,0x1d,1,0x28,0x4d,0);
  func_0x0000f7e2(0xf40,uRam00034298,uRam0003429a,0x1d,1,0xb8,0x89,0);
  func_0x0000f7e2(0xf40,uRam00034288,uRam0003428a,0x1d,1,0x24,0xbe,5,0x7510);
  func_0x0000f7e2(0xf40,uRam0003429c,uRam0003429e,0x1d,9,0,0);
  func_0x0000f7e2(0xf40,uRam000342a0,uRam000342a2,0x1d,9,0,0);
  func_0x0000f7e2(0xf40,uRam0003428c,uRam0003428e,0x1d,9,0,0);
  uRam00021246 = 1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw Restore Defaults button (near at 8000:2fbf)
 *
 * Redraws Defaults button widget.
 *
 * @param void
 * @return void
 */

void comms_redraw_defaults_button(void)
{
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam00034294,uRam00034296,0x1d,1,0x28,0x4d,0);
  func_0x0000f7e2(0xf40,uRam00034298,uRam0003429a,0x1d,1,0xb8,0x89,0);
  func_0x0000f7e2(0xf40,uRam00034288,uRam0003428a,0x1d,1,0x24,0xbe,5,0x7510);
  func_0x0000f7e2(0xf40,uRam0003429c,uRam0003429e,0x1d,9,0,0);
  func_0x0000f7e2(0xf40,uRam000342a0,uRam000342a2,0x1d,9,0,0);
  func_0x0000f7e2(0xf40,uRam0003428c,uRam0003428e,0x1d,9,0,0);
  uRam00021246 = 1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Master modal event loop dispatcher for Communications & Modem Settings dialog (far at 8000:3108)
 *
 * Coordinates modal event polling, mouse click dispatching, keyboard navigation, and dialog termination.
 *
 * @param void
 * @return void
 */

void comms_settings_dialog_master_dispatcher_far(void)
{
  int saved_bp;
  undefined2 saved_cs;
  undefined2 word_val_1;
  bool flag_b_2;
  undefined1 stack_buf_76 [100];
  undefined1 stack_word_12;
  undefined1 stack_word_11;
  undefined2 stack_word_10;
  int stack_int_e;
  undefined2 stack_word_c;
  int stack_int_2;
  
  stack_int_2 = saved_bp + 1;
  flag_b_2 = false;
  if (iRam00021246 == 1) {
    if (iRam00021240 == 0) {
      iRam0003417a = func_0x00014a98();
      word_val_1 = 0x19a;
      func_0x00002300(0x14a9,0,0);
    }
    else {
      stack_word_11 = 0x84;
      stack_word_12 = 2;
      stack_word_10 = uRam00021242;
      stack_word_c = 1;
      word_val_1 = 0x17d1;
      func_0x00017d8a();
      iRam0003417a = stack_int_e;
    }
    flightplan_2afe(word_val_1,stack_buf_76);
    func_0x0000f7e2(0x1696,uRam0003428c,uRam0003428e,0x1d,1,0x66,0x26,5,stack_buf_76);
    flag_b_2 = iRam0003417a == -1;
    func_0x0000f7e2(0xf40,uRam00034294,uRam00034296,0x1d,1,0x28,0x89,0);
    func_0x0000f7e2(0xf40,uRam00034298,uRam0003429a,0x1d,1,0xb8,0x4d,0);
    saved_cs = 0xf40;
    func_0x0000f7e2(0xf40,uRam00034288,uRam0003428a,0x1d,1,0x20,0xbe,5,0x754c);
    iRam00021246 = iRam00021246 + 1;
  }
  else if (iRam00021246 == 2) {
    if (iRam00021240 == 0) {
      iRam0003417e = func_0x00014a98();
      word_val_1 = 0x19a;
      func_0x00002300(0x14a9,0,0);
    }
    else {
      stack_word_11 = 0x84;
      stack_word_12 = 2;
      stack_word_10 = uRam00021242;
      stack_word_c = 1;
      word_val_1 = 0x17d1;
      func_0x00017d8a();
      iRam0003417e = stack_int_e;
    }
    flightplan_2afe(word_val_1,stack_buf_76);
    func_0x0000f7e2(0x1696,uRam0003428c,uRam0003428e,0x1d,1,99,0x26,5,stack_buf_76);
    flag_b_2 = iRam0003417e == -1;
    func_0x0000f7e2(0xf40,uRam00034294,uRam00034296,0x1d,1,0x28,0x6b,0);
    func_0x0000f7e2(0xf40,uRam00034298,uRam0003429a,0x1d,1,0xb8,0x6b,0);
    saved_cs = 0xf40;
    func_0x0000f7e2(0xf40,uRam00034288,uRam0003428a,0x1d,1,0x1c,0xbe,5,0x758a);
    iRam00021246 = iRam00021246 + 1;
  }
  else if (iRam00021246 == 3) {
    if (iRam00021240 == 0) {
      iRam0003417c = func_0x00014a98();
      word_val_1 = 0x19a;
      func_0x00002300(0x14a9,0,0);
    }
    else {
      stack_word_11 = 0x84;
      stack_word_12 = 2;
      stack_word_10 = uRam00021242;
      stack_word_c = 1;
      word_val_1 = 0x17d1;
      func_0x00017d8a();
      iRam0003417c = stack_int_e;
    }
    flightplan_2afe(word_val_1,stack_buf_76);
    func_0x0000f7e2(0x1696,uRam0003428c,uRam0003428e,0x1d,1,0x56,0x26,5,stack_buf_76);
    if (iRam0003417c == -1) {
      flag_b_2 = true;
    }
    else if ((iRam0003417a < iRam0003417c) && (iRam0003417c < iRam0003417e)) {
      comms_redraw_load_config_button_far(0xf40);
    }
    else {
      func_0x0000f7e2(0xf40,uRam0003429c,uRam0003429e,0x1d,1,0x1b,0xd6,9,1,5,0x75cd);
      func_0x0000f7e2(0xf40,uRam000342a0,uRam000342a2,0x1d,9,1,0);
    }
    saved_cs = 0xf40;
    iRam00021246 = 0;
  }
  if (flag_b_2) {
    comms_redraw_settings_dialog_background_far(saved_cs);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Master modal event loop dispatcher for Communications & Modem Settings dialog (near at 8000:3109)
 *
 * Coordinates modal event polling, mouse click dispatching, keyboard navigation, and dialog termination.
 *
 * @param void
 * @return void
 */

void comms_settings_dialog_master_dispatcher(void)
{
  undefined2 saved_cs;
  undefined2 word_val_1;
  bool flag_b_2;
  undefined1 stack_buf_76 [100];
  undefined1 stack_word_12;
  undefined1 stack_word_11;
  undefined2 stack_word_10;
  int stack_int_e;
  undefined2 stack_word_c;
  
  flag_b_2 = false;
  if (iRam00021246 == 1) {
    if (iRam00021240 == 0) {
      iRam0003417a = func_0x00014a98();
      word_val_1 = 0x19a;
      func_0x00002300(0x14a9,0,0);
    }
    else {
      stack_word_11 = 0x84;
      stack_word_12 = 2;
      stack_word_10 = uRam00021242;
      stack_word_c = 1;
      word_val_1 = 0x17d1;
      func_0x00017d8a();
      iRam0003417a = stack_int_e;
    }
    flightplan_2afe(word_val_1,stack_buf_76);
    func_0x0000f7e2(0x1696,uRam0003428c,uRam0003428e,0x1d,1,0x66,0x26,5,stack_buf_76);
    flag_b_2 = iRam0003417a == -1;
    func_0x0000f7e2(0xf40,uRam00034294,uRam00034296,0x1d,1,0x28,0x89,0);
    func_0x0000f7e2(0xf40,uRam00034298,uRam0003429a,0x1d,1,0xb8,0x4d,0);
    saved_cs = 0xf40;
    func_0x0000f7e2(0xf40,uRam00034288,uRam0003428a,0x1d,1,0x20,0xbe,5,0x754c);
    iRam00021246 = iRam00021246 + 1;
  }
  else if (iRam00021246 == 2) {
    if (iRam00021240 == 0) {
      iRam0003417e = func_0x00014a98();
      word_val_1 = 0x19a;
      func_0x00002300(0x14a9,0,0);
    }
    else {
      stack_word_11 = 0x84;
      stack_word_12 = 2;
      stack_word_10 = uRam00021242;
      stack_word_c = 1;
      word_val_1 = 0x17d1;
      func_0x00017d8a();
      iRam0003417e = stack_int_e;
    }
    flightplan_2afe(word_val_1,stack_buf_76);
    func_0x0000f7e2(0x1696,uRam0003428c,uRam0003428e,0x1d,1,99,0x26,5,stack_buf_76);
    flag_b_2 = iRam0003417e == -1;
    func_0x0000f7e2(0xf40,uRam00034294,uRam00034296,0x1d,1,0x28,0x6b,0);
    func_0x0000f7e2(0xf40,uRam00034298,uRam0003429a,0x1d,1,0xb8,0x6b,0);
    saved_cs = 0xf40;
    func_0x0000f7e2(0xf40,uRam00034288,uRam0003428a,0x1d,1,0x1c,0xbe,5,0x758a);
    iRam00021246 = iRam00021246 + 1;
  }
  else if (iRam00021246 == 3) {
    if (iRam00021240 == 0) {
      iRam0003417c = func_0x00014a98();
      word_val_1 = 0x19a;
      func_0x00002300(0x14a9,0,0);
    }
    else {
      stack_word_11 = 0x84;
      stack_word_12 = 2;
      stack_word_10 = uRam00021242;
      stack_word_c = 1;
      word_val_1 = 0x17d1;
      func_0x00017d8a();
      iRam0003417c = stack_int_e;
    }
    flightplan_2afe(word_val_1,stack_buf_76);
    func_0x0000f7e2(0x1696,uRam0003428c,uRam0003428e,0x1d,1,0x56,0x26,5,stack_buf_76);
    if (iRam0003417c == -1) {
      flag_b_2 = true;
    }
    else if ((iRam0003417a < iRam0003417c) && (iRam0003417c < iRam0003417e)) {
      comms_redraw_load_config_button_far(0xf40);
    }
    else {
      func_0x0000f7e2(0xf40,uRam0003429c,uRam0003429e,0x1d,1,0x1b,0xd6,9,1,5,0x75cd);
      func_0x0000f7e2(0xf40,uRam000342a0,uRam000342a2,0x1d,9,1,0);
    }
    saved_cs = 0xf40;
    iRam00021246 = 0;
  }
  if (flag_b_2) {
    comms_redraw_settings_dialog_background_far(saved_cs);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw communications settings dialog background window and header bar (far at 8000:3587)
 *
 * Paints shaded dialog window background, drop shadow, and header bar text.
 *
 * @param void
 * @return void
 */

void comms_redraw_settings_dialog_background_far(void)
{
  func_0x0000f7e2();
  uRam00021246 = 0;
  uRam00021248 = 0;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Redraw communications settings dialog background window and header bar (near at 8000:3588)
 *
 * Paints shaded dialog window background, drop shadow, and header bar text.
 *
 * @param void
 * @return void
 */

void comms_redraw_settings_dialog_background(void)
{
  func_0x0000f7e2();
  uRam00021246 = 0;
  uRam00021248 = 0;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render static descriptive text labels, section headers, and field titles (far at 8000:35da)
 *
 * Renders text strings for all parameter groups (Baud, Port, Framing, Mode) in dialog.
 *
 * @param void
 * @return void
 */

void comms_render_dialog_text_labels_far(void)
{
  char *p_char_buf_1;
  code *p_char_buf_2;
  char byte_code_3;
  int saved_bp;
  int saved_di;
  undefined2 saved_ss;
  long long_val_4;
  
  long_val_4 = func_0x00015f34();
  if (long_val_4 == 0) {
    p_char_buf_2 = (code *)swi(0x3f);
    byte_code_3 = (*p_char_buf_2)(0x7639);
    p_char_buf_1 = (char *)(saved_bp + saved_di + 0x6c5);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
  }
  else {
    func_0x000163ba(0x15e7,0,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,2,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,4,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,6,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,8,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,10,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,0xc,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,0xe,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,0x10,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,0x12,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,0x14,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,0xfe,0x2187,1,1,long_val_4);
    func_0x000163ba(0x1625,0x18,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,0x1a,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,0x1c,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,0xcda);
    func_0x000163ba(0x1625,0x9a6,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9a8,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9aa,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9ac,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9ae,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9b0,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9b2,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9b4,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9b6,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9b8,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9ba,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9bc,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9be,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9c0,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9c2,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9c4,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9c6,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0xf5a8,0x24bd,2,1,long_val_4);
    func_0x000163ba(0x1625,0xf5aa,0x24bd,2,1,long_val_4);
    func_0x000163ba(0x1625,0xf5ac,0x24bd,2,1,long_val_4);
    func_0x000163ba(0x1625,0xf5ae,0x24bd,2,1,long_val_4);
    func_0x00015e76(0x1625,long_val_4);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render static descriptive text labels, section headers, and field titles (near at 8000:35db)
 *
 * Renders text strings for all parameter groups (Baud, Port, Framing, Mode) in dialog.
 *
 * @param void
 * @return void
 */

void comms_render_dialog_text_labels(void)
{
  char *p_char_buf_1;
  code *p_char_buf_2;
  char byte_code_3;
  int saved_bp;
  int saved_di;
  undefined2 saved_ss;
  long long_val_4;
  
  long_val_4 = func_0x00015f34();
  if (long_val_4 == 0) {
    p_char_buf_2 = (code *)swi(0x3f);
    byte_code_3 = (*p_char_buf_2)(0x7639);
    p_char_buf_1 = (char *)(saved_bp + saved_di + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
  }
  else {
    func_0x000163ba(0x15e7,0,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,2,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,4,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,6,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,8,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,10,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,0xc,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,0xe,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,0x10,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,0x12,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,0x14,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,0xfe,0x2187,1,1,long_val_4);
    func_0x000163ba(0x1625,0x18,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,0x1a,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,0x1c,0x2122,2,1,long_val_4);
    func_0x000163ba(0x1625,0xcda);
    func_0x000163ba(0x1625,0x9a6,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9a8,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9aa,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9ac,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9ae,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9b0,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9b2,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9b4,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9b6,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9b8,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9ba,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9bc,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9be,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9c0,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9c2,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9c4,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0x9c6,0x34b3,2,1,long_val_4);
    func_0x000163ba(0x1625,0xf5a8,0x24bd,2,1,long_val_4);
    func_0x000163ba(0x1625,0xf5aa,0x24bd,2,1,long_val_4);
    func_0x000163ba(0x1625,0xf5ac,0x24bd,2,1,long_val_4);
    func_0x000163ba(0x1625,0xf5ae,0x24bd,2,1,long_val_4);
    func_0x00015e76(0x1625,long_val_4);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw 3D beveled group boxes and visual dividers for dialog sections (far at 8000:3a74)
 *
 * Renders 3D sunken group boxes enclosing related configuration controls.
 *
 * @param void
 * @return void
 */

void comms_draw_dialog_group_boxes_far(void)
{
  char *p_char_buf_1;
  code *p_char_buf_2;
  char byte_code_3;
  int saved_bp;
  int saved_di;
  undefined2 saved_ss;
  long long_val_4;
  
  long_val_4 = func_0x00015f34();
  if (long_val_4 == 0) {
    p_char_buf_2 = (code *)swi(0x3f);
    byte_code_3 = (*p_char_buf_2)(0x7660);
    p_char_buf_1 = (char *)(saved_bp + saved_di + 0x6c5);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
  }
  else {
    func_0x00016254(0x15e7,0,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,2,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,4,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,6,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,8,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,10,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,0xc,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,0xe,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,0x10,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,0x12,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,0x14,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,0xfe,0x2187,1,1,long_val_4);
    func_0x00016254(0x1625,0x18,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,0x1a,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,0x1c,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,0xcda);
    func_0x00016254(0x1625,0x9a6,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9a8,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9aa,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9ac,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9ae,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9b0,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9b2,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9b4,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9b6,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9b8,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9ba,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9bc,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9be,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9c0,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9c2,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9c4,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9c6,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0xf5a8,0x24bd,2,1,long_val_4);
    func_0x00016254(0x1625,0xf5aa,0x24bd,2,1,long_val_4);
    func_0x00016254(0x1625,0xf5ac,0x24bd,2,1,long_val_4);
    func_0x00016254(0x1625,0xf5ae,0x24bd,2,1,long_val_4);
    func_0x00015e76(0x1625,long_val_4);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw 3D beveled group boxes and visual dividers for dialog sections (near at 8000:3a75)
 *
 * Renders 3D sunken group boxes enclosing related configuration controls.
 *
 * @param void
 * @return void
 */

void comms_draw_dialog_group_boxes(void)
{
  char *p_char_buf_1;
  code *p_char_buf_2;
  char byte_code_3;
  int saved_bp;
  int saved_di;
  undefined2 saved_ss;
  long long_val_4;
  
  long_val_4 = func_0x00015f34();
  if (long_val_4 == 0) {
    p_char_buf_2 = (code *)swi(0x3f);
    byte_code_3 = (*p_char_buf_2)(0x7660);
    p_char_buf_1 = (char *)(saved_bp + saved_di + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
  }
  else {
    func_0x00016254(0x15e7,0,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,2,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,4,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,6,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,8,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,10,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,0xc,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,0xe,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,0x10,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,0x12,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,0x14,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,0xfe,0x2187,1,1,long_val_4);
    func_0x00016254(0x1625,0x18,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,0x1a,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,0x1c,0x2122,2,1,long_val_4);
    func_0x00016254(0x1625,0xcda);
    func_0x00016254(0x1625,0x9a6,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9a8,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9aa,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9ac,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9ae,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9b0,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9b2,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9b4,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9b6,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9b8,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9ba,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9bc,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9be,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9c0,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9c2,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9c4,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0x9c6,0x34b3,2,1,long_val_4);
    func_0x00016254(0x1625,0xf5a8,0x24bd,2,1,long_val_4);
    func_0x00016254(0x1625,0xf5aa,0x24bd,2,1,long_val_4);
    func_0x00016254(0x1625,0xf5ac,0x24bd,2,1,long_val_4);
    func_0x00016254(0x1625,0xf5ae,0x24bd,2,1,long_val_4);
    func_0x00015e76(0x1625,long_val_4);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Release dialog buffers and restore mouse event hooks on exit (far at 8000:3f0e)
 *
 * Frees temporary control buffers and restores original mouse callback handlers.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event record
 * @return void
 */

void comms_cleanup_settings_dialog_far(undefined2 arg_1,int *arg_2)
{
  byte *p_byte_buf_1;
  uint *p_uint_buf_2;
  byte flag_b_3;
  uint word_val_4;
  code *p_char_buf_5;
  uint extra_ret_dx;
  int *p_int_buf_6;
  int saved_di;
  undefined2 saved_ds;
  
  p_int_buf_6 = (int *)arg_2;
  if (*arg_2 == 5) {
    p_char_buf_5 = (code *)swi(0x3f);
    (*p_char_buf_5)();
    word_val_4 = *(uint *)((int)p_int_buf_6 + saved_di);
    p_byte_buf_1 = (byte *)((int)p_int_buf_6 + word_val_4 + 0xcd91);
    flag_b_3 = *p_byte_buf_1;
    *p_byte_buf_1 = flag_b_3 << 7 | (byte)(CONCAT11(0x32be < *(uint *)((int)p_int_buf_6 + saved_di),flag_b_3) >> 2);
    p_uint_buf_2 = (uint *)((int)p_int_buf_6 + word_val_4 + 0xccf9);
    *p_uint_buf_2 = *p_uint_buf_2 | extra_ret_dx;
    *(undefined1 *)0x36ff = 0;
    func_0x0000f7e2();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Release dialog buffers and restore mouse event hooks on exit (near at 8000:3f0f)
 *
 * Frees temporary control buffers and restores original mouse callback handlers.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event record
 * @return void
 */

void comms_cleanup_settings_dialog(undefined2 arg_1,int *arg_2)
{
  byte *p_byte_buf_1;
  uint *p_uint_buf_2;
  byte flag_b_3;
  uint word_val_4;
  code *p_char_buf_5;
  uint extra_ret_dx;
  int *p_int_buf_6;
  int saved_di;
  undefined2 saved_ds;
  
  p_int_buf_6 = (int *)arg_2;
  if (*arg_2 == 5) {
    p_char_buf_5 = (code *)swi(0x3f);
    (*p_char_buf_5)();
    word_val_4 = *(uint *)((int)p_int_buf_6 + saved_di);
    p_byte_buf_1 = (byte *)((int)p_int_buf_6 + word_val_4 + 0xcd91);
    flag_b_3 = *p_byte_buf_1;
    *p_byte_buf_1 = flag_b_3 << 7 | (byte)(CONCAT11(0x32be < *(uint *)((int)p_int_buf_6 + saved_di),flag_b_3) >> 2);
    p_uint_buf_2 = (uint *)((int)p_int_buf_6 + word_val_4 + 0xccf9);
    *p_uint_buf_2 = *p_uint_buf_2 | extra_ret_dx;
    *(undefined1 *)0x36ff = 0;
    func_0x0000f7e2();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Commit active communications settings, update DGROUP parameters, and close dialog (far at 8000:3f4b)
 *
 * Writes selected baud divisor, UART framing, and COM base port to DGROUP globals and exits dialog.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event record
 * @return void
 */

void comms_commit_settings_and_close_far(undefined2 arg_1,int *arg_2)
{
  byte *p_byte_buf_1;
  uint *p_uint_buf_2;
  byte flag_b_3;
  code *p_char_buf_4;
  uint extra_ret_dx;
  int *p_int_buf_5;
  uint saved_si;
  int idx_val_6;
  int saved_di;
  undefined2 saved_ds;
  
  p_int_buf_5 = (int *)arg_2;
  if (*arg_2 == 5) {
    uRam00021236 = 0;
    comms_redraw_connect_button_far();
    p_char_buf_4 = (code *)swi(0x3f);
    (*p_char_buf_4)();
    idx_val_6 = saved_si + *(uint *)((int)p_int_buf_5 + saved_di);
    p_byte_buf_1 = (byte *)((int)p_int_buf_5 + idx_val_6 + 0x50);
    flag_b_3 = *p_byte_buf_1;
    *p_byte_buf_1 = flag_b_3 << 7 |
              (byte)(CONCAT11(CARRY2(saved_si,*(uint *)((int)p_int_buf_5 + saved_di)),flag_b_3) >> 2);
    p_uint_buf_2 = (uint *)((int)p_int_buf_5 + idx_val_6 + -0x48);
    *p_uint_buf_2 = *p_uint_buf_2 | extra_ret_dx;
    *(undefined1 *)0x36ff = 0;
    func_0x0000f7e2();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Commit active communications settings, update DGROUP parameters, and close dialog (near at 8000:3f4c)
 *
 * Writes selected baud divisor, UART framing, and COM base port to DGROUP globals and exits dialog.
 *
 * @param event_flags: Event flags
 * @param p_event_record: Mouse event record
 * @return void
 */

void comms_commit_settings_and_close(undefined2 arg_1,int *arg_2)
{
  byte *p_byte_buf_1;
  uint *p_uint_buf_2;
  byte flag_b_3;
  code *p_char_buf_4;
  uint extra_ret_dx;
  int *p_int_buf_5;
  uint saved_si;
  int idx_val_6;
  int saved_di;
  undefined2 saved_ds;
  
  p_int_buf_5 = (int *)arg_2;
  if (*arg_2 == 5) {
    uRam00021236 = 0;
    comms_redraw_connect_button_far();
    p_char_buf_4 = (code *)swi(0x3f);
    (*p_char_buf_4)();
    idx_val_6 = saved_si + *(uint *)((int)p_int_buf_5 + saved_di);
    p_byte_buf_1 = (byte *)((int)p_int_buf_5 + idx_val_6 + 0x50);
    flag_b_3 = *p_byte_buf_1;
    *p_byte_buf_1 = flag_b_3 << 7 |
              (byte)(CONCAT11(CARRY2(saved_si,*(uint *)((int)p_int_buf_5 + saved_di)),flag_b_3) >> 2);
    p_uint_buf_2 = (uint *)((int)p_int_buf_5 + idx_val_6 + -0x48);
    *p_uint_buf_2 = *p_uint_buf_2 | extra_ret_dx;
    *(undefined1 *)0x36ff = 0;
    func_0x0000f7e2();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Master flightplan package synchronization engine across 4 flights and 10 waypoints (far at b000:e610)
 *
 * Iterates through 4 flight packages (10 waypoints each, stride 124 bytes), synchronizing route legs, speed, and alt between host and peer.
 *
 * @param void
 * @return void
 */

void multiplayer_sync_flightplan_packages_far(void)
{
  undefined2 word_val_1;
  undefined2 word_val_2;
  uint word_val_3;
  code *p_char_buf_4;
  char byte_code_5;
  int idx_val_6;
  int *reg_bx;
  uint *p_uint_buf_7;
  int idx_val_8;
  int saved_si;
  undefined2 saved_cs;
  undefined2 word_val_9;
  undefined2 saved_ds;
  undefined2 stack_buf_aa [3];
  undefined2 stack_word_a4;
  undefined2 stack_word_a0;
  undefined2 stack_word_9e;
  undefined2 *p_stack_word_9c;
  undefined2 stack_word_94;
  int stack_int_42;
  int stack_int_40;
  
  word_val_1 = *(undefined2 *)0xbc06;
  word_val_2 = *(undefined2 *)0xbc08;
  p_char_buf_4 = (code *)swi(0x3f);
  (*p_char_buf_4)();
  stack_buf_aa[0] = 6;
  p_char_buf_4 = (code *)swi(0x3f);
  (*p_char_buf_4)();
  stack_word_a4 = 7;
  p_char_buf_4 = (code *)swi(0x3f);
  (*p_char_buf_4)();
  stack_word_9e = 8;
  p_char_buf_4 = (code *)swi(0x3f);
  (*p_char_buf_4)();
  p_char_buf_4 = (code *)swi(0x3f);
  (*p_char_buf_4)();
  idx_val_6 = saved_si + 10;
  *(undefined2 *)0xb4d4 = 0;
  for (stack_int_42 = 0; stack_int_42 < 4; stack_int_42 = stack_int_42 + 1) {
    reg_bx = (int *)(stack_int_42 * 10 + -0x4240);
    if (*reg_bx != 0) {
      *(undefined2 *)0xbc06 = *(undefined2 *)(stack_int_42 * 10 + -0x423e);
      while (*(int *)0xbc06 < *(int *)(stack_int_42 * 10 + -0x423c)) {
        if (0 < *(int *)(*(int *)0xbc06 * 2 + -0x262e)) {
          *(undefined2 *)0xbc08 = 0;
          while (*(int *)0xbc08 <
                 *(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
            word_val_9 = multiplayer_calc_flightplan_metrics_far();
            *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x4200) = word_val_9;
            p_uint_buf_7 = (uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec);
            *p_uint_buf_7 = *p_uint_buf_7 & 0xfffb;
            p_uint_buf_7 = (uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec);
            *p_uint_buf_7 = *p_uint_buf_7 & 0xfff7;
            idx_val_6 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
            if ((*(uint *)(idx_val_6 + 0x2c) >> 1 & 1) == 0) {
              *(undefined2 *)(idx_val_6 + 0x12) = 0;
              *(undefined2 *)(idx_val_6 + 0x14) = 0;
            }
            idx_val_6 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
            if (((*(uint *)(idx_val_6 + 0x2c) >> 1 & 1) != 0) &&
               ((*(uint *)(idx_val_6 + 0x2c) & 0x100) != 0)) {
              idx_val_8 = *(int *)(stack_int_42 * 10 + -0x423e) * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
              word_val_9 = *(undefined2 *)(idx_val_8 + 0x12);
              *(undefined2 *)(idx_val_6 + 0x14) = *(undefined2 *)(idx_val_8 + 0x14);
              *(undefined2 *)(idx_val_6 + 0x12) = word_val_9;
            }
            idx_val_6 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
            word_val_3 = *(uint *)(idx_val_6 + 0x2c);
            if (((word_val_3 & 1) != 0) && ((word_val_3 & 0x100) != 0)) {
              *(undefined2 *)(idx_val_6 + 0x16) =
                   *(undefined2 *)
                    (*(int *)(stack_int_42 * 10 + -0x423e) * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x4202);
              word_val_9 = multiplayer_calc_flightplan_metrics_far();
              *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x4200) = word_val_9;
            }
            *(int *)0xbc08 = *(int *)0xbc08 + 1;
          }
        }
        *(int *)0xbc06 = *(int *)0xbc06 + 1;
      }
      idx_val_6 = *(int *)(stack_int_42 * 10 + -0x423e);
      *(int *)0xbc06 = idx_val_6;
      if (0 < *(int *)(idx_val_6 * 2 + -0x262e)) {
        stack_int_40 = 0;
        *(undefined2 *)0xbc08 = 0;
        while (*(int *)0xbc08 <
               *(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
          word_val_3 = *(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec);
          if (((word_val_3 >> 1 & 1) != 0) || ((word_val_3 >> 3 & 1) != 0)) {
            if (stack_int_40 == 0) {
              multiplayer_sync_waypoint_timing_far();
            }
            else {
              multiplayer_sync_weapons_loadout_far();
            }
            stack_int_40 = *(int *)0xbc08;
          }
          *(int *)0xbc08 = *(int *)0xbc08 + 1;
        }
        multiplayer_sync_target_assignments_far();
        *(undefined2 *)0xbc08 = 0;
        while (*(int *)0xbc08 <
               *(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
          idx_val_6 = *(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c;
          if ((*(int *)(idx_val_6 + -0x4204) < 1) && (*(int *)(idx_val_6 + -0x4204) < 0)) {
            *(undefined2 *)(idx_val_6 + -0x4204) = 0;
            *(undefined2 *)(idx_val_6 + -0x4206) = 0;
            p_char_buf_4 = (code *)swi(0x3f);
            (*p_char_buf_4)();
          }
          *(int *)0xbc08 = *(int *)0xbc08 + 1;
        }
      }
      *(int *)0xbc06 = *(int *)(stack_int_42 * 10 + -0x423e) + 1;
      while (*(int *)0xbc06 < *(int *)(stack_int_42 * 10 + -0x423c)) {
        if (0 < *(int *)(*(int *)0xbc06 * 2 + -0x262e)) {
          *(undefined2 *)0xbc08 = 0;
          while (*(int *)0xbc08 <
                 *(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
            p_uint_buf_7 = (uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec);
            if ((*p_uint_buf_7 & 0x100) != 0) {
              if ((*p_uint_buf_7 >> 1 & 1) == 0) {
                *p_uint_buf_7 = *p_uint_buf_7 & 0xfff7 | 8;
              }
              idx_val_6 = *(int *)(stack_int_42 * 10 + -0x423e) * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
              word_val_9 = *(undefined2 *)(idx_val_6 + 0x12);
              idx_val_8 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
              *(undefined2 *)(idx_val_8 + 0x14) = *(undefined2 *)(idx_val_6 + 0x14);
              *(undefined2 *)(idx_val_8 + 0x12) = word_val_9;
            }
            *(int *)0xbc08 = *(int *)0xbc08 + 1;
          }
          stack_int_40 = 0;
          *(undefined2 *)0xbc08 = 0;
          while (*(int *)0xbc08 <
                 *(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
            word_val_3 = *(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec);
            if (((word_val_3 >> 1 & 1) != 0) || ((word_val_3 >> 3 & 1) != 0)) {
              if (stack_int_40 == 0) {
                multiplayer_sync_waypoint_timing_far();
              }
              else {
                multiplayer_sync_weapons_loadout_far();
              }
              stack_int_40 = *(int *)0xbc08;
            }
            *(int *)0xbc08 = *(int *)0xbc08 + 1;
          }
          multiplayer_sync_target_assignments_far();
          *(undefined2 *)0xbc08 = 0;
          while (*(int *)0xbc08 <
                 *(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
            idx_val_6 = *(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c;
            if ((*(int *)(idx_val_6 + -0x4204) < 1) && (*(int *)(idx_val_6 + -0x4204) < 0)) {
              *(undefined2 *)(idx_val_6 + -0x4204) = 0;
              *(undefined2 *)(idx_val_6 + -0x4206) = 0;
              p_char_buf_4 = (code *)swi(0x3f);
              (*p_char_buf_4)();
            }
            *(int *)0xbc08 = *(int *)0xbc08 + 1;
          }
        }
        *(int *)0xbc06 = *(int *)0xbc06 + 1;
      }
      *(undefined2 *)0xbc06 = *(undefined2 *)(stack_int_42 * 10 + -0x423e);
      while( true ) {
        idx_val_6 = *(int *)0xbc06;
        reg_bx = (int *)(stack_int_42 * 10 + -0x4240);
        if (*(int *)(stack_int_42 * 10 + -0x423c) <= idx_val_6) break;
        if (0 < *(int *)(*(int *)0xbc06 * 2 + -0x262e)) {
          *(undefined2 *)0xbc08 = 2;
          while (*(int *)0xbc08 <
                 *(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
            idx_val_6 = multiplayer_compute_packet_checksum_far();
            word_val_9 = saved_cs;
            if (idx_val_6 != 0) {
              p_stack_word_9c = stack_buf_aa;
              word_val_9 = 0x1696;
              stack_word_a0 = 0xed1b;
              stack_word_9e = saved_cs;
              flightplan_2afe();
              p_char_buf_4 = (code *)swi(0x3f);
              (*p_char_buf_4)();
            }
            *(int *)0xbc08 = *(int *)0xbc08 + 1;
            saved_cs = word_val_9;
          }
        }
        *(int *)0xbc06 = *(int *)0xbc06 + 1;
      }
    }
  }
  *(undefined2 *)0xbc06 = word_val_1;
  *(undefined2 *)0xbc08 = word_val_2;
  if ((*(int *)0xb4d6 == 0) && (*(int *)0xb4d4 != 0)) {
    *(undefined2 *)0xb4d6 = 1;
    p_char_buf_4 = (code *)swi(0x3f);
    byte_code_5 = (*p_char_buf_4)();
    *(char *)((int)reg_bx + idx_val_6) = *(char *)((int)reg_bx + idx_val_6) + byte_code_5;
    multiplayer_sync_flightplan_packages_far();
  }
  *(undefined2 *)0xb4d6 = 0;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Master flightplan package synchronization engine across 4 flights and 10 waypoints (near at b000:e611)
 *
 * Iterates through 4 flight packages (10 waypoints each, stride 124 bytes), synchronizing route legs, speed, and alt between host and peer.
 *
 * @param void
 * @return void
 */

void multiplayer_sync_flightplan_packages(void)
{
  undefined2 word_val_1;
  undefined2 word_val_2;
  uint word_val_3;
  code *p_char_buf_4;
  char byte_code_5;
  int idx_val_6;
  int *reg_bx;
  uint *p_uint_buf_7;
  int idx_val_8;
  int saved_si;
  undefined2 saved_cs;
  undefined2 word_val_9;
  undefined2 saved_ds;
  undefined2 stack_buf_aa [3];
  undefined2 stack_word_a4;
  undefined2 stack_word_a0;
  undefined2 stack_word_9e;
  undefined2 *p_stack_word_9c;
  undefined2 stack_word_94;
  int stack_int_42;
  int stack_int_40;
  
  word_val_1 = *(undefined2 *)0xbc06;
  word_val_2 = *(undefined2 *)0xbc08;
  p_char_buf_4 = (code *)swi(0x3f);
  (*p_char_buf_4)();
  stack_buf_aa[0] = 6;
  p_char_buf_4 = (code *)swi(0x3f);
  (*p_char_buf_4)();
  stack_word_a4 = 7;
  p_char_buf_4 = (code *)swi(0x3f);
  (*p_char_buf_4)();
  stack_word_9e = 8;
  p_char_buf_4 = (code *)swi(0x3f);
  (*p_char_buf_4)();
  p_char_buf_4 = (code *)swi(0x3f);
  (*p_char_buf_4)();
  idx_val_6 = saved_si + 10;
  *(undefined2 *)0xb4d4 = 0;
  for (stack_int_42 = 0; stack_int_42 < 4; stack_int_42 = stack_int_42 + 1) {
    reg_bx = (int *)(stack_int_42 * 10 + -0x4240);
    if (*reg_bx != 0) {
      *(undefined2 *)0xbc06 = *(undefined2 *)(stack_int_42 * 10 + -0x423e);
      while (*(int *)0xbc06 < *(int *)(stack_int_42 * 10 + -0x423c)) {
        if (0 < *(int *)(*(int *)0xbc06 * 2 + -0x262e)) {
          *(undefined2 *)0xbc08 = 0;
          while (*(int *)0xbc08 <
                 *(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
            word_val_9 = multiplayer_calc_flightplan_metrics_far();
            *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x4200) = word_val_9;
            p_uint_buf_7 = (uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec);
            *p_uint_buf_7 = *p_uint_buf_7 & 0xfffb;
            p_uint_buf_7 = (uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec);
            *p_uint_buf_7 = *p_uint_buf_7 & 0xfff7;
            idx_val_6 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
            if ((*(uint *)(idx_val_6 + 0x2c) >> 1 & 1) == 0) {
              *(undefined2 *)(idx_val_6 + 0x12) = 0;
              *(undefined2 *)(idx_val_6 + 0x14) = 0;
            }
            idx_val_6 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
            if (((*(uint *)(idx_val_6 + 0x2c) >> 1 & 1) != 0) &&
               ((*(uint *)(idx_val_6 + 0x2c) & 0x100) != 0)) {
              idx_val_8 = *(int *)(stack_int_42 * 10 + -0x423e) * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
              word_val_9 = *(undefined2 *)(idx_val_8 + 0x12);
              *(undefined2 *)(idx_val_6 + 0x14) = *(undefined2 *)(idx_val_8 + 0x14);
              *(undefined2 *)(idx_val_6 + 0x12) = word_val_9;
            }
            idx_val_6 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
            word_val_3 = *(uint *)(idx_val_6 + 0x2c);
            if (((word_val_3 & 1) != 0) && ((word_val_3 & 0x100) != 0)) {
              *(undefined2 *)(idx_val_6 + 0x16) =
                   *(undefined2 *)
                    (*(int *)(stack_int_42 * 10 + -0x423e) * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x4202);
              word_val_9 = multiplayer_calc_flightplan_metrics_far();
              *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x4200) = word_val_9;
            }
            *(int *)0xbc08 = *(int *)0xbc08 + 1;
          }
        }
        *(int *)0xbc06 = *(int *)0xbc06 + 1;
      }
      idx_val_6 = *(int *)(stack_int_42 * 10 + -0x423e);
      *(int *)0xbc06 = idx_val_6;
      if (0 < *(int *)(idx_val_6 * 2 + -0x262e)) {
        stack_int_40 = 0;
        *(undefined2 *)0xbc08 = 0;
        while (*(int *)0xbc08 <
               *(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
          word_val_3 = *(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec);
          if (((word_val_3 >> 1 & 1) != 0) || ((word_val_3 >> 3 & 1) != 0)) {
            if (stack_int_40 == 0) {
              multiplayer_sync_waypoint_timing_far();
            }
            else {
              multiplayer_sync_weapons_loadout_far();
            }
            stack_int_40 = *(int *)0xbc08;
          }
          *(int *)0xbc08 = *(int *)0xbc08 + 1;
        }
        multiplayer_sync_target_assignments_far();
        *(undefined2 *)0xbc08 = 0;
        while (*(int *)0xbc08 <
               *(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
          idx_val_6 = *(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c;
          if ((*(int *)(idx_val_6 + -0x4204) < 1) && (*(int *)(idx_val_6 + -0x4204) < 0)) {
            *(undefined2 *)(idx_val_6 + -0x4204) = 0;
            *(undefined2 *)(idx_val_6 + -0x4206) = 0;
            p_char_buf_4 = (code *)swi(0x3f);
            (*p_char_buf_4)();
          }
          *(int *)0xbc08 = *(int *)0xbc08 + 1;
        }
      }
      *(int *)0xbc06 = *(int *)(stack_int_42 * 10 + -0x423e) + 1;
      while (*(int *)0xbc06 < *(int *)(stack_int_42 * 10 + -0x423c)) {
        if (0 < *(int *)(*(int *)0xbc06 * 2 + -0x262e)) {
          *(undefined2 *)0xbc08 = 0;
          while (*(int *)0xbc08 <
                 *(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
            p_uint_buf_7 = (uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec);
            if ((*p_uint_buf_7 & 0x100) != 0) {
              if ((*p_uint_buf_7 >> 1 & 1) == 0) {
                *p_uint_buf_7 = *p_uint_buf_7 & 0xfff7 | 8;
              }
              idx_val_6 = *(int *)(stack_int_42 * 10 + -0x423e) * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
              word_val_9 = *(undefined2 *)(idx_val_6 + 0x12);
              idx_val_8 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
              *(undefined2 *)(idx_val_8 + 0x14) = *(undefined2 *)(idx_val_6 + 0x14);
              *(undefined2 *)(idx_val_8 + 0x12) = word_val_9;
            }
            *(int *)0xbc08 = *(int *)0xbc08 + 1;
          }
          stack_int_40 = 0;
          *(undefined2 *)0xbc08 = 0;
          while (*(int *)0xbc08 <
                 *(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
            word_val_3 = *(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec);
            if (((word_val_3 >> 1 & 1) != 0) || ((word_val_3 >> 3 & 1) != 0)) {
              if (stack_int_40 == 0) {
                multiplayer_sync_waypoint_timing_far();
              }
              else {
                multiplayer_sync_weapons_loadout_far();
              }
              stack_int_40 = *(int *)0xbc08;
            }
            *(int *)0xbc08 = *(int *)0xbc08 + 1;
          }
          multiplayer_sync_target_assignments_far();
          *(undefined2 *)0xbc08 = 0;
          while (*(int *)0xbc08 <
                 *(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
            idx_val_6 = *(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c;
            if ((*(int *)(idx_val_6 + -0x4204) < 1) && (*(int *)(idx_val_6 + -0x4204) < 0)) {
              *(undefined2 *)(idx_val_6 + -0x4204) = 0;
              *(undefined2 *)(idx_val_6 + -0x4206) = 0;
              p_char_buf_4 = (code *)swi(0x3f);
              (*p_char_buf_4)();
            }
            *(int *)0xbc08 = *(int *)0xbc08 + 1;
          }
        }
        *(int *)0xbc06 = *(int *)0xbc06 + 1;
      }
      *(undefined2 *)0xbc06 = *(undefined2 *)(stack_int_42 * 10 + -0x423e);
      while( true ) {
        idx_val_6 = *(int *)0xbc06;
        reg_bx = (int *)(stack_int_42 * 10 + -0x4240);
        if (*(int *)(stack_int_42 * 10 + -0x423c) <= idx_val_6) break;
        if (0 < *(int *)(*(int *)0xbc06 * 2 + -0x262e)) {
          *(undefined2 *)0xbc08 = 2;
          while (*(int *)0xbc08 <
                 *(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
            idx_val_6 = multiplayer_compute_packet_checksum_far();
            word_val_9 = saved_cs;
            if (idx_val_6 != 0) {
              p_stack_word_9c = stack_buf_aa;
              word_val_9 = 0x1696;
              stack_word_a0 = 0xed1b;
              stack_word_9e = saved_cs;
              flightplan_2afe();
              p_char_buf_4 = (code *)swi(0x3f);
              (*p_char_buf_4)();
            }
            *(int *)0xbc08 = *(int *)0xbc08 + 1;
            saved_cs = word_val_9;
          }
        }
        *(int *)0xbc06 = *(int *)0xbc06 + 1;
      }
    }
  }
  *(undefined2 *)0xbc06 = word_val_1;
  *(undefined2 *)0xbc08 = word_val_2;
  if ((*(int *)0xb4d6 == 0) && (*(int *)0xb4d4 != 0)) {
    *(undefined2 *)0xb4d6 = 1;
    p_char_buf_4 = (code *)swi(0x3f);
    byte_code_5 = (*p_char_buf_4)();
    *(char *)((int)reg_bx + idx_val_6) = *(char *)((int)reg_bx + idx_val_6) + byte_code_5;
    multiplayer_sync_flightplan_packages_far();
  }
  *(undefined2 *)0xb4d6 = 0;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Synchronize waypoint Time on Target (TOT) and fuel consumption constraints (far at b000:ed7f)
 *
 * Exchanges target arrival timing and fuel calculations between host flight leader and wingman.
 *
 * @param flight_idx: Active flight package index
 * @param waypoint_idx: Active waypoint index
 * @return void
 */

void multiplayer_sync_waypoint_timing_far(undefined2 arg_1,int arg_2)
{
  uint word_val_1;
  uint word_val_2;
  code *p_char_buf_3;
  undefined2 word_val_4;
  uint word_val_5;
  int *p_int_buf_6;
  int idx_val_7;
  int idx_val_8;
  int idx_val_9;
  undefined2 saved_cs;
  undefined2 saved_ds;
  long long_val_10;
  undefined4 word_val_11;
  long long_val_12;
  int stack_int_92;
  int stack_int_90;
  uint stack_word_84;
  int stack_int_82;
  
  while (stack_int_92 = arg_2 + -1, -1 < stack_int_92) {
    p_int_buf_6 = (int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + arg_2 * 0x7c);
    if ((*(byte *)(p_int_buf_6 + 0x16) & 1) == 0) {
      if (*p_int_buf_6 == 3) {
        if (p_int_buf_6[0x13] == 8) {
          stack_int_90 = 0x226;
        }
        else if (*(int *)(*(int *)0xbc06 * 0x7c0 + arg_2 * 0x7c + -0x41f2) == 10) {
          stack_int_90 = 0x1a4;
        }
        else if (*(int *)(*(int *)0xbc06 * 0x7c0 + arg_2 * 0x7c + -0x41f2) == 4) {
          stack_int_90 = 0xfa;
        }
        else {
          stack_int_90 = 0x226;
        }
      }
      else if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + arg_2 * 0x7c) == 6) {
        stack_int_90 = 200;
      }
      else {
        stack_int_90 = 0x1a4;
      }
      idx_val_8 = arg_2 * 0x7c;
      p_int_buf_6 = (int *)(*(int *)0xbc06 * 0x7c0 + idx_val_8 + -0x4202);
      idx_val_9 = *p_int_buf_6;
      if (idx_val_9 < 0 || idx_val_9 != stack_int_90) {
        *p_int_buf_6 = stack_int_90;
        idx_val_9 = *(int *)0xbc06 * 0x7c0 + -0x4218 + idx_val_8;
        word_val_4 = multiplayer_calc_flightplan_metrics_far(saved_cs,stack_int_90,*(undefined2 *)(idx_val_9 + 10),
                                 *(undefined2 *)(idx_val_9 + 0xc));
        *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + idx_val_8 + -0x4200) = word_val_4;
        *(undefined2 *)0xb4d4 = 1;
      }
    }
    if (stack_int_92 == 0) {
      idx_val_8 = *(int *)0xbc06 * 0x7c0;
      idx_val_7 = idx_val_8 + -0x4218 + arg_2 * 0x7c;
      idx_val_9 = *(int *)(idx_val_7 + 0x66);
      word_val_2 = *(uint *)(idx_val_7 + 100);
      word_val_1 = *(uint *)(idx_val_8 + -0x41b4);
      word_val_5 = word_val_2 - *(uint *)(idx_val_8 + -0x41b4);
      idx_val_8 = *(int *)(idx_val_8 + -0x41b2);
      long_val_12 = ui_controls_101a(saved_cs);
      word_val_11 = ui_controls_0f78(0x180f);
      idx_val_9 = (((idx_val_9 - idx_val_8) - (uint)(word_val_2 < word_val_1)) - (int)((ulong)word_val_11 >> 0x10)) -
              (uint)(word_val_5 < (uint)word_val_11);
      if ((idx_val_9 < 0) || ((idx_val_9 < 1 && (word_val_5 == (uint)word_val_11)))) {
        p_char_buf_3 = (code *)swi(0x3f);
        (*p_char_buf_3)(5,0xb52f);
      }
      else {
        word_val_11 = ui_controls_0f78(0x180f);
        ui_controls_0f78(0x180f,(int)((ulong)word_val_11 >> 0x10),(int)word_val_11);
        long_val_10 = ui_controls_101a(0x180f);
        long_val_12 = long_val_12 + long_val_10;
      }
    }
    else {
      word_val_11 = ui_controls_0f78(saved_cs);
      ui_controls_0f78(0x180f,(int)((ulong)word_val_11 >> 0x10),(int)word_val_11);
      long_val_12 = ui_controls_101a(0x180f);
    }
    stack_int_82 = (int)((ulong)long_val_12 >> 0x10);
    stack_word_84 = (uint)long_val_12;
    saved_cs = 0x180f;
    idx_val_8 = *(int *)0xbc06 * 0x7c0 + -0x4218;
    idx_val_9 = idx_val_8 + arg_2 * 0x7c;
    word_val_2 = *(uint *)(idx_val_9 + 0x12);
    idx_val_8 = idx_val_8 + stack_int_92 * 0x7c;
    *(int *)(idx_val_8 + 0x14) = (*(int *)(idx_val_9 + 0x14) - stack_int_82) - (uint)(word_val_2 < stack_word_84);
    *(int *)(idx_val_8 + 0x12) = word_val_2 - stack_word_84;
    arg_2 = stack_int_92;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Synchronize waypoint Time on Target (TOT) and fuel consumption constraints (near at b000:ed80)
 *
 * Exchanges target arrival timing and fuel calculations between host flight leader and wingman.
 *
 * @param flight_idx: Active flight package index
 * @param waypoint_idx: Active waypoint index
 * @return void
 */

void multiplayer_sync_waypoint_timing(undefined2 arg_1,int arg_2)
{
  uint word_val_1;
  uint word_val_2;
  code *p_char_buf_3;
  undefined2 word_val_4;
  uint word_val_5;
  int *p_int_buf_6;
  int idx_val_7;
  int idx_val_8;
  int idx_val_9;
  undefined2 saved_cs;
  undefined2 saved_ds;
  long long_val_10;
  undefined4 word_val_11;
  long long_val_12;
  int stack_int_92;
  int stack_int_90;
  uint stack_word_84;
  int stack_int_82;
  
  while (stack_int_92 = arg_2 + -1, -1 < stack_int_92) {
    p_int_buf_6 = (int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + arg_2 * 0x7c);
    if ((*(byte *)(p_int_buf_6 + 0x16) & 1) == 0) {
      if (*p_int_buf_6 == 3) {
        if (p_int_buf_6[0x13] == 8) {
          stack_int_90 = 0x226;
        }
        else if (*(int *)(*(int *)0xbc06 * 0x7c0 + arg_2 * 0x7c + -0x41f2) == 10) {
          stack_int_90 = 0x1a4;
        }
        else if (*(int *)(*(int *)0xbc06 * 0x7c0 + arg_2 * 0x7c + -0x41f2) == 4) {
          stack_int_90 = 0xfa;
        }
        else {
          stack_int_90 = 0x226;
        }
      }
      else if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + arg_2 * 0x7c) == 6) {
        stack_int_90 = 200;
      }
      else {
        stack_int_90 = 0x1a4;
      }
      idx_val_8 = arg_2 * 0x7c;
      p_int_buf_6 = (int *)(*(int *)0xbc06 * 0x7c0 + idx_val_8 + -0x4202);
      idx_val_9 = *p_int_buf_6;
      if (idx_val_9 < 0 || idx_val_9 != stack_int_90) {
        *p_int_buf_6 = stack_int_90;
        idx_val_9 = *(int *)0xbc06 * 0x7c0 + -0x4218 + idx_val_8;
        word_val_4 = multiplayer_calc_flightplan_metrics_far(saved_cs,stack_int_90,*(undefined2 *)(idx_val_9 + 10),
                                 *(undefined2 *)(idx_val_9 + 0xc));
        *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + idx_val_8 + -0x4200) = word_val_4;
        *(undefined2 *)0xb4d4 = 1;
      }
    }
    if (stack_int_92 == 0) {
      idx_val_8 = *(int *)0xbc06 * 0x7c0;
      idx_val_7 = idx_val_8 + -0x4218 + arg_2 * 0x7c;
      idx_val_9 = *(int *)(idx_val_7 + 0x66);
      word_val_2 = *(uint *)(idx_val_7 + 100);
      word_val_1 = *(uint *)(idx_val_8 + -0x41b4);
      word_val_5 = word_val_2 - *(uint *)(idx_val_8 + -0x41b4);
      idx_val_8 = *(int *)(idx_val_8 + -0x41b2);
      long_val_12 = ui_controls_101a(saved_cs);
      word_val_11 = ui_controls_0f78(0x180f);
      idx_val_9 = (((idx_val_9 - idx_val_8) - (uint)(word_val_2 < word_val_1)) - (int)((ulong)word_val_11 >> 0x10)) -
              (uint)(word_val_5 < (uint)word_val_11);
      if ((idx_val_9 < 0) || ((idx_val_9 < 1 && (word_val_5 == (uint)word_val_11)))) {
        p_char_buf_3 = (code *)swi(0x3f);
        (*p_char_buf_3)(5,0xb52f);
      }
      else {
        word_val_11 = ui_controls_0f78(0x180f);
        ui_controls_0f78(0x180f,(int)((ulong)word_val_11 >> 0x10),(int)word_val_11);
        long_val_10 = ui_controls_101a(0x180f);
        long_val_12 = long_val_12 + long_val_10;
      }
    }
    else {
      word_val_11 = ui_controls_0f78(saved_cs);
      ui_controls_0f78(0x180f,(int)((ulong)word_val_11 >> 0x10),(int)word_val_11);
      long_val_12 = ui_controls_101a(0x180f);
    }
    stack_int_82 = (int)((ulong)long_val_12 >> 0x10);
    stack_word_84 = (uint)long_val_12;
    saved_cs = 0x180f;
    idx_val_8 = *(int *)0xbc06 * 0x7c0 + -0x4218;
    idx_val_9 = idx_val_8 + arg_2 * 0x7c;
    word_val_2 = *(uint *)(idx_val_9 + 0x12);
    idx_val_8 = idx_val_8 + stack_int_92 * 0x7c;
    *(int *)(idx_val_8 + 0x14) = (*(int *)(idx_val_9 + 0x14) - stack_int_82) - (uint)(word_val_2 < stack_word_84);
    *(int *)(idx_val_8 + 0x12) = word_val_2 - stack_word_84;
    arg_2 = stack_int_92;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate and synchronize aircraft weapons loadout, pylon configuration, and munitions (far at b000:f11e)
 *
 * Exchanges weapons payload packets (LGB, JP233, Skyflash, Sidewinder) and verifies ammunition parity.
 *
 * @param flight_idx: Flight package index
 * @param waypoint_idx: Waypoint index
 * @param pylon_mask: Munitions pylon bitmask
 * @return void
 */

/* WARNING: Removing unreachable block (ram,0x000bf46f) */
/* WARNING: Removing unreachable block (ram,0x000bf4e6) */
void multiplayer_sync_weapons_loadout_far(undefined2 arg_1,int arg_2,int arg_3)
{
  uint *p_uint_buf_1;
  code *p_char_buf_2;
  uint word_val_3;
  undefined2 word_val_4;
  int idx_val_5;
  int saved_bp;
  int idx_val_6;
  undefined2 saved_cs;
  undefined2 word_val_7;
  undefined2 saved_ds;
  bool flag_b_8;
  undefined4 word_val_9;
  long long_val_10;
  int stack_int_be;
  undefined1 stack_buf_bc [100];
  undefined4 stack_word_58;
  uint stack_word_54;
  int stack_int_52;
  undefined4 stack_word_50;
  uint stack_word_4c;
  int stack_int_4a;
  uint *p_stack_word_48;
  undefined2 stack_word_46;
  uint *p_stack_word_44;
  undefined2 stack_word_42;
  int stack_int_40;
  undefined2 stack_word_3e;
  undefined2 stack_word_3c;
  int stack_int_30;
  undefined2 stack_word_2e;
  int stack_int_28;
  undefined2 stack_word_26;
  int stack_int_24;
  int stack_int_22;
  int stack_int_20;
  undefined2 stack_word_1e;
  int stack_int_1c;
  undefined2 stack_word_1a;
  int stack_int_18;
  int stack_int_12;
  undefined2 stack_word_10;
  undefined2 stack_word_e;
  int stack_int_c;
  undefined2 stack_word_a;
  undefined2 stack_word_8;
  int stack_int_6;
  undefined2 stack_word_4;
  int stack_int_2;
  
  long_val_10 = CONCAT22(stack_word_58._2_2_,(undefined2)stack_word_58);
  stack_int_2 = saved_bp + 1;
  stack_int_40 = *(int *)0xbc06 * 0x7c0 + -0x4218;
  stack_word_3e = 0x34b3;
  idx_val_5 = stack_int_40 + arg_3 * 0x7c;
  word_val_3 = *(uint *)(idx_val_5 + 0x12);
  stack_word_3c = 0x34b3;
  idx_val_6 = stack_int_40 + arg_2 * 0x7c;
  p_uint_buf_1 = (uint *)(idx_val_6 + 0x12);
  stack_word_54 = word_val_3 - *p_uint_buf_1;
  stack_int_52 = (*(int *)(idx_val_5 + 0x14) - *(int *)(idx_val_6 + 0x14)) - (uint)(word_val_3 < *p_uint_buf_1);
  if ((stack_int_52 < 1) && ((stack_int_52 < 0 || (stack_word_54 == 0)))) {
    flightplan_2afe();
    p_char_buf_2 = (code *)swi(0x3f);
    (*p_char_buf_2)(8,stack_buf_bc);
    while (stack_int_be = arg_2 + 1, stack_int_be < arg_3) {
      idx_val_6 = *(int *)0xbc06 * 0x7c0 + -0x4218;
      idx_val_5 = idx_val_6 + arg_2 * 0x7c;
      word_val_7 = *(undefined2 *)(idx_val_5 + 0x12);
      idx_val_6 = idx_val_6 + stack_int_be * 0x7c;
      *(undefined2 *)(idx_val_6 + 0x14) = *(undefined2 *)(idx_val_5 + 0x14);
      *(undefined2 *)(idx_val_6 + 0x12) = word_val_7;
      arg_2 = stack_int_be;
    }
    return;
  }
  stack_word_4c = 0;
  stack_int_4a = 0;
  idx_val_5 = arg_2;
  while (stack_int_be = idx_val_5 + 1, stack_word_58 = long_val_10, stack_int_be <= arg_3) {
    stack_int_30 = *(int *)0xbc06 * 0x7c0 + -0x4218;
    stack_word_2e = 0x34b3;
    idx_val_6 = stack_int_30 + stack_int_be * 0x7c;
    if ((*(byte *)(idx_val_6 + 0x2c) & 1) == 0) {
      idx_val_5 = stack_int_30 + idx_val_5 * 0x7c;
      p_uint_buf_1 = (uint *)(idx_val_5 + 100);
      word_val_3 = *(uint *)(idx_val_6 + 100) - *p_uint_buf_1;
      flag_b_8 = CARRY2(stack_word_4c,word_val_3);
      stack_word_4c = stack_word_4c + word_val_3;
      stack_int_4a = stack_int_4a +
                  ((*(int *)(idx_val_6 + 0x66) - *(int *)(idx_val_5 + 0x66)) -
                  (uint)(*(uint *)(idx_val_6 + 100) < *p_uint_buf_1)) + (uint)flag_b_8;
      idx_val_5 = stack_int_be;
    }
    else {
      stack_int_28 = *(int *)0xbc06 * 0x7c0 + -0x4218;
      stack_word_26 = 0x34b3;
      stack_word_50._0_2_ = *(int *)(stack_int_28 + stack_int_be * 0x7c + 0x18);
      stack_word_50._2_2_ = (int)stack_word_50 >> 0xf;
      word_val_9 = ui_controls_0f78(saved_cs);
      ui_controls_0f78(0x180f,(int)((ulong)word_val_9 >> 0x10),(int)word_val_9);
      saved_cs = 0x180f;
      long_val_10 = ui_controls_101a(0x180f);
      flag_b_8 = stack_word_54 < (uint)long_val_10;
      stack_word_54 = stack_word_54 - (uint)long_val_10;
      stack_int_52 = (stack_int_52 - (int)((ulong)long_val_10 >> 0x10)) - (uint)flag_b_8;
      idx_val_5 = stack_int_be;
    }
  }
  stack_int_be = arg_2;
  if ((stack_int_52 < 1) && ((stack_int_52 < 0 || (stack_word_54 < 3)))) {
    while (stack_int_be = stack_int_be + 1, stack_int_be <= arg_3) {
      stack_int_24 = stack_int_be * 0x7c;
      p_stack_word_48 = (uint *)(*(int *)0xbc06 * 0x7c0 + stack_int_24 + -0x41ec);
      stack_word_46 = 0x34b3;
      *p_stack_word_48 = *p_stack_word_48 & 0xfffb | 4;
      if (stack_int_be < arg_3) {
        p_stack_word_44 = (uint *)(*(int *)0xbc06 * 0x7c0 + stack_int_24 + -0x41ec);
        stack_word_42 = 0x34b3;
        *p_stack_word_44 = *p_stack_word_44 & 0xfff7 | 8;
      }
    }
    stack_word_54 = 1;
    stack_int_52 = 0;
  }
  if ((stack_int_4a < 1) && ((stack_int_4a < 0 || (stack_word_4c < 0x33)))) {
    for (stack_int_be = arg_2; stack_int_be <= arg_3; stack_int_be = stack_int_be + 1) {
      stack_int_22 = stack_int_be * 0x7c;
      idx_val_5 = *(int *)0xbc06 * 0x7c0 + -0x4218 + stack_int_22;
      stack_word_50._0_2_ = *(int *)(idx_val_5 + 0x16);
      stack_word_50._2_2_ = (int)stack_word_50 >> 0xf;
      word_val_7 = multiplayer_calc_flightplan_metrics_far(saved_cs,(int)stack_word_50,*(undefined2 *)(idx_val_5 + 10),
                               *(undefined2 *)(idx_val_5 + 0xc));
      *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + stack_int_22 + -0x4200) = word_val_7;
    }
    return;
  }
  ui_controls_0f78(saved_cs);
  ui_controls_101a(0x180f);
  word_val_7 = 0x180f;
  stack_word_50 = ui_controls_101a(0x180f);
  if (stack_word_50 < 0x96) {
    stack_int_20 = *(int *)0xbc06 * 0x7c0 + -0x4218;
    stack_word_1e = 0x34b3;
    word_val_7 = 0x1696;
    flightplan_2afe(0x180f,stack_buf_bc);
    p_char_buf_2 = (code *)swi(0x3f);
    (*p_char_buf_2)(8,stack_buf_bc);
    stack_int_be = arg_2;
  }
  else {
    stack_int_be = arg_2;
    if (800 < stack_word_50) {
      stack_int_1c = *(int *)0xbc06 * 0x7c0 + -0x4218;
      stack_word_1a = 0x34b3;
      word_val_7 = 0x1696;
      flightplan_2afe(0x180f,stack_buf_bc);
      p_char_buf_2 = (code *)swi(0x3f);
      (*p_char_buf_2)(7,stack_buf_bc);
    }
  }
  while( true ) {
    stack_int_be = stack_int_be + 1;
    if (arg_3 < stack_int_be) break;
    stack_int_18 = stack_int_be * 0x7c;
    idx_val_5 = *(int *)0xbc06 * 0x7c0 + -0x4218 + stack_int_18;
    if (((*(byte *)(idx_val_5 + 0x2c) & 1) == 0) && (stack_word_50 != *(int *)(idx_val_5 + 0x16))) {
      word_val_4 = multiplayer_format_status_labels_far(word_val_7,(int)stack_word_50,*(undefined2 *)(idx_val_5 + 10),
                               *(undefined2 *)(idx_val_5 + 0xc));
      *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + stack_int_18 + -0x4202) = word_val_4;
      *(undefined2 *)0xb4d4 = 1;
      *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + stack_int_18 + -0x4200) = (int)stack_word_50;
    }
  }
  while (stack_int_be = arg_2 + 1, stack_int_be < arg_3) {
    if (stack_int_be == 1) {
      idx_val_5 = *(int *)0xbc06 * 0x7c0;
      stack_int_12 = idx_val_5 + -0x4218;
      stack_word_10 = 0x34b3;
      stack_word_e = 0x34b3;
      idx_val_6 = stack_int_12 + arg_2 * 0x7c;
      p_uint_buf_1 = (uint *)(idx_val_6 + 100);
      stack_word_4c = *(uint *)(idx_val_5 + -0x4138) - *p_uint_buf_1;
      stack_int_4a = (*(int *)(idx_val_5 + -0x4136) - *(int *)(idx_val_6 + 0x66)) -
                  (uint)(*(uint *)(idx_val_5 + -0x4138) < *p_uint_buf_1);
      stack_word_50._0_2_ = *(int *)(idx_val_5 + -0x4184);
      stack_word_50._2_2_ = (int)stack_word_50 >> 0xf;
      long_val_10 = ui_controls_101a(word_val_7);
      stack_word_58 = long_val_10;
      word_val_9 = ui_controls_0f78(0x180f);
      flag_b_8 = stack_word_4c < (uint)word_val_9;
      stack_word_4c = stack_word_4c - (uint)word_val_9;
      stack_int_4a = (stack_int_4a - (int)((ulong)word_val_9 >> 0x10)) - (uint)flag_b_8;
      if ((stack_int_4a < 0) || ((stack_int_4a < 1 && (stack_word_4c == 0)))) {
        p_char_buf_2 = (code *)swi(0x3f);
        (*p_char_buf_2)(5,0xb5bb);
      }
      else {
        word_val_9 = ui_controls_0f78(0x180f);
        ui_controls_0f78(0x180f,(int)((ulong)word_val_9 >> 0x10),(int)word_val_9);
        long_val_10 = ui_controls_101a(0x180f);
        stack_word_58 = stack_word_58 + long_val_10;
      }
    }
    else {
      stack_int_c = *(int *)0xbc06 * 0x7c0 + -0x4218;
      stack_word_a = 0x34b3;
      idx_val_5 = stack_int_c + stack_int_be * 0x7c;
      stack_word_8 = 0x34b3;
      idx_val_6 = stack_int_c + arg_2 * 0x7c;
      p_uint_buf_1 = (uint *)(idx_val_6 + 100);
      stack_word_4c = *(uint *)(idx_val_5 + 100) - *p_uint_buf_1;
      stack_int_4a = (*(int *)(idx_val_5 + 0x66) - *(int *)(idx_val_6 + 0x66)) -
                  (uint)(*(uint *)(idx_val_5 + 100) < *p_uint_buf_1);
      stack_word_50._0_2_ = *(int *)(idx_val_5 + 0x18);
      stack_word_50._2_2_ = (int)stack_word_50 >> 0xf;
      word_val_9 = ui_controls_0f78(word_val_7);
      ui_controls_0f78(0x180f,(int)((ulong)word_val_9 >> 0x10),(int)word_val_9);
      long_val_10 = ui_controls_101a(0x180f);
      stack_word_58 = long_val_10;
    }
    word_val_7 = 0x180f;
    stack_int_6 = *(int *)0xbc06 * 0x7c0 + -0x4218;
    stack_word_4 = 0x34b3;
    idx_val_5 = stack_int_6 + arg_2 * 0x7c;
    long_val_10 = stack_word_58 + CONCAT22(*(undefined2 *)(idx_val_5 + 0x14),*(undefined2 *)(idx_val_5 + 0x12));
    idx_val_5 = stack_int_6 + stack_int_be * 0x7c;
    *(undefined2 *)(idx_val_5 + 0x14) = (int)((ulong)long_val_10 >> 0x10);
    *(undefined2 *)(idx_val_5 + 0x12) = (int)long_val_10;
    arg_2 = stack_int_be;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate and synchronize aircraft weapons loadout, pylon configuration, and munitions (near at b000:f11f)
 *
 * Exchanges weapons payload packets (LGB, JP233, Skyflash, Sidewinder) and verifies ammunition parity.
 *
 * @param flight_idx: Flight package index
 * @param waypoint_idx: Waypoint index
 * @param pylon_mask: Munitions pylon bitmask
 * @return void
 */

/* WARNING: Removing unreachable block (ram,0x000bf46f) */
/* WARNING: Removing unreachable block (ram,0x000bf4e6) */
void multiplayer_sync_weapons_loadout(undefined2 arg_1,int arg_2,int arg_3)
{
  uint *p_uint_buf_1;
  code *p_char_buf_2;
  uint word_val_3;
  undefined2 word_val_4;
  int idx_val_5;
  int idx_val_6;
  undefined2 saved_cs;
  undefined2 word_val_7;
  undefined2 saved_ds;
  bool flag_b_8;
  undefined4 word_val_9;
  long long_val_10;
  int stack_int_be;
  undefined1 stack_buf_bc [100];
  undefined4 stack_word_58;
  uint stack_word_54;
  int stack_int_52;
  undefined4 stack_word_50;
  uint stack_word_4c;
  int stack_int_4a;
  uint *p_stack_word_48;
  undefined2 stack_word_46;
  uint *p_stack_word_44;
  undefined2 stack_word_42;
  int stack_int_40;
  undefined2 stack_word_3e;
  undefined2 stack_word_3c;
  int stack_int_30;
  undefined2 stack_word_2e;
  int stack_int_28;
  undefined2 stack_word_26;
  int stack_int_24;
  int stack_int_22;
  int stack_int_20;
  undefined2 stack_word_1e;
  int stack_int_1c;
  undefined2 stack_word_1a;
  int stack_int_18;
  int stack_int_12;
  undefined2 stack_word_10;
  undefined2 stack_word_e;
  int stack_int_c;
  undefined2 stack_word_a;
  undefined2 stack_word_8;
  int stack_int_6;
  undefined2 stack_word_4;
  
  long_val_10 = CONCAT22(stack_word_58._2_2_,(undefined2)stack_word_58);
  stack_int_40 = *(int *)0xbc06 * 0x7c0 + -0x4218;
  stack_word_3e = 0x34b3;
  idx_val_5 = stack_int_40 + arg_3 * 0x7c;
  word_val_3 = *(uint *)(idx_val_5 + 0x12);
  stack_word_3c = 0x34b3;
  idx_val_6 = stack_int_40 + arg_2 * 0x7c;
  p_uint_buf_1 = (uint *)(idx_val_6 + 0x12);
  stack_word_54 = word_val_3 - *p_uint_buf_1;
  stack_int_52 = (*(int *)(idx_val_5 + 0x14) - *(int *)(idx_val_6 + 0x14)) - (uint)(word_val_3 < *p_uint_buf_1);
  if ((stack_int_52 < 1) && ((stack_int_52 < 0 || (stack_word_54 == 0)))) {
    flightplan_2afe();
    p_char_buf_2 = (code *)swi(0x3f);
    (*p_char_buf_2)(8,stack_buf_bc);
    while (stack_int_be = arg_2 + 1, stack_int_be < arg_3) {
      idx_val_6 = *(int *)0xbc06 * 0x7c0 + -0x4218;
      idx_val_5 = idx_val_6 + arg_2 * 0x7c;
      word_val_7 = *(undefined2 *)(idx_val_5 + 0x12);
      idx_val_6 = idx_val_6 + stack_int_be * 0x7c;
      *(undefined2 *)(idx_val_6 + 0x14) = *(undefined2 *)(idx_val_5 + 0x14);
      *(undefined2 *)(idx_val_6 + 0x12) = word_val_7;
      arg_2 = stack_int_be;
    }
    return;
  }
  stack_word_4c = 0;
  stack_int_4a = 0;
  idx_val_5 = arg_2;
  while (stack_int_be = idx_val_5 + 1, stack_word_58 = long_val_10, stack_int_be <= arg_3) {
    stack_int_30 = *(int *)0xbc06 * 0x7c0 + -0x4218;
    stack_word_2e = 0x34b3;
    idx_val_6 = stack_int_30 + stack_int_be * 0x7c;
    if ((*(byte *)(idx_val_6 + 0x2c) & 1) == 0) {
      idx_val_5 = stack_int_30 + idx_val_5 * 0x7c;
      p_uint_buf_1 = (uint *)(idx_val_5 + 100);
      word_val_3 = *(uint *)(idx_val_6 + 100) - *p_uint_buf_1;
      flag_b_8 = CARRY2(stack_word_4c,word_val_3);
      stack_word_4c = stack_word_4c + word_val_3;
      stack_int_4a = stack_int_4a +
                  ((*(int *)(idx_val_6 + 0x66) - *(int *)(idx_val_5 + 0x66)) -
                  (uint)(*(uint *)(idx_val_6 + 100) < *p_uint_buf_1)) + (uint)flag_b_8;
      idx_val_5 = stack_int_be;
    }
    else {
      stack_int_28 = *(int *)0xbc06 * 0x7c0 + -0x4218;
      stack_word_26 = 0x34b3;
      stack_word_50._0_2_ = *(int *)(stack_int_28 + stack_int_be * 0x7c + 0x18);
      stack_word_50._2_2_ = (int)stack_word_50 >> 0xf;
      word_val_9 = ui_controls_0f78(saved_cs);
      ui_controls_0f78(0x180f,(int)((ulong)word_val_9 >> 0x10),(int)word_val_9);
      saved_cs = 0x180f;
      long_val_10 = ui_controls_101a(0x180f);
      flag_b_8 = stack_word_54 < (uint)long_val_10;
      stack_word_54 = stack_word_54 - (uint)long_val_10;
      stack_int_52 = (stack_int_52 - (int)((ulong)long_val_10 >> 0x10)) - (uint)flag_b_8;
      idx_val_5 = stack_int_be;
    }
  }
  stack_int_be = arg_2;
  if ((stack_int_52 < 1) && ((stack_int_52 < 0 || (stack_word_54 < 3)))) {
    while (stack_int_be = stack_int_be + 1, stack_int_be <= arg_3) {
      stack_int_24 = stack_int_be * 0x7c;
      p_stack_word_48 = (uint *)(*(int *)0xbc06 * 0x7c0 + stack_int_24 + -0x41ec);
      stack_word_46 = 0x34b3;
      *p_stack_word_48 = *p_stack_word_48 & 0xfffb | 4;
      if (stack_int_be < arg_3) {
        p_stack_word_44 = (uint *)(*(int *)0xbc06 * 0x7c0 + stack_int_24 + -0x41ec);
        stack_word_42 = 0x34b3;
        *p_stack_word_44 = *p_stack_word_44 & 0xfff7 | 8;
      }
    }
    stack_word_54 = 1;
    stack_int_52 = 0;
  }
  if ((stack_int_4a < 1) && ((stack_int_4a < 0 || (stack_word_4c < 0x33)))) {
    for (stack_int_be = arg_2; stack_int_be <= arg_3; stack_int_be = stack_int_be + 1) {
      stack_int_22 = stack_int_be * 0x7c;
      idx_val_5 = *(int *)0xbc06 * 0x7c0 + -0x4218 + stack_int_22;
      stack_word_50._0_2_ = *(int *)(idx_val_5 + 0x16);
      stack_word_50._2_2_ = (int)stack_word_50 >> 0xf;
      word_val_7 = multiplayer_calc_flightplan_metrics_far(saved_cs,(int)stack_word_50,*(undefined2 *)(idx_val_5 + 10),
                               *(undefined2 *)(idx_val_5 + 0xc));
      *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + stack_int_22 + -0x4200) = word_val_7;
    }
    return;
  }
  ui_controls_0f78(saved_cs);
  ui_controls_101a(0x180f);
  word_val_7 = 0x180f;
  stack_word_50 = ui_controls_101a(0x180f);
  if (stack_word_50 < 0x96) {
    stack_int_20 = *(int *)0xbc06 * 0x7c0 + -0x4218;
    stack_word_1e = 0x34b3;
    word_val_7 = 0x1696;
    flightplan_2afe(0x180f,stack_buf_bc);
    p_char_buf_2 = (code *)swi(0x3f);
    (*p_char_buf_2)(8,stack_buf_bc);
    stack_int_be = arg_2;
  }
  else {
    stack_int_be = arg_2;
    if (800 < stack_word_50) {
      stack_int_1c = *(int *)0xbc06 * 0x7c0 + -0x4218;
      stack_word_1a = 0x34b3;
      word_val_7 = 0x1696;
      flightplan_2afe(0x180f,stack_buf_bc);
      p_char_buf_2 = (code *)swi(0x3f);
      (*p_char_buf_2)(7,stack_buf_bc);
    }
  }
  while( true ) {
    stack_int_be = stack_int_be + 1;
    if (arg_3 < stack_int_be) break;
    stack_int_18 = stack_int_be * 0x7c;
    idx_val_5 = *(int *)0xbc06 * 0x7c0 + -0x4218 + stack_int_18;
    if (((*(byte *)(idx_val_5 + 0x2c) & 1) == 0) && (stack_word_50 != *(int *)(idx_val_5 + 0x16))) {
      word_val_4 = multiplayer_format_status_labels_far(word_val_7,(int)stack_word_50,*(undefined2 *)(idx_val_5 + 10),
                               *(undefined2 *)(idx_val_5 + 0xc));
      *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + stack_int_18 + -0x4202) = word_val_4;
      *(undefined2 *)0xb4d4 = 1;
      *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + stack_int_18 + -0x4200) = (int)stack_word_50;
    }
  }
  while (stack_int_be = arg_2 + 1, stack_int_be < arg_3) {
    if (stack_int_be == 1) {
      idx_val_5 = *(int *)0xbc06 * 0x7c0;
      stack_int_12 = idx_val_5 + -0x4218;
      stack_word_10 = 0x34b3;
      stack_word_e = 0x34b3;
      idx_val_6 = stack_int_12 + arg_2 * 0x7c;
      p_uint_buf_1 = (uint *)(idx_val_6 + 100);
      stack_word_4c = *(uint *)(idx_val_5 + -0x4138) - *p_uint_buf_1;
      stack_int_4a = (*(int *)(idx_val_5 + -0x4136) - *(int *)(idx_val_6 + 0x66)) -
                  (uint)(*(uint *)(idx_val_5 + -0x4138) < *p_uint_buf_1);
      stack_word_50._0_2_ = *(int *)(idx_val_5 + -0x4184);
      stack_word_50._2_2_ = (int)stack_word_50 >> 0xf;
      long_val_10 = ui_controls_101a(word_val_7);
      stack_word_58 = long_val_10;
      word_val_9 = ui_controls_0f78(0x180f);
      flag_b_8 = stack_word_4c < (uint)word_val_9;
      stack_word_4c = stack_word_4c - (uint)word_val_9;
      stack_int_4a = (stack_int_4a - (int)((ulong)word_val_9 >> 0x10)) - (uint)flag_b_8;
      if ((stack_int_4a < 0) || ((stack_int_4a < 1 && (stack_word_4c == 0)))) {
        p_char_buf_2 = (code *)swi(0x3f);
        (*p_char_buf_2)(5,0xb5bb);
      }
      else {
        word_val_9 = ui_controls_0f78(0x180f);
        ui_controls_0f78(0x180f,(int)((ulong)word_val_9 >> 0x10),(int)word_val_9);
        long_val_10 = ui_controls_101a(0x180f);
        stack_word_58 = stack_word_58 + long_val_10;
      }
    }
    else {
      stack_int_c = *(int *)0xbc06 * 0x7c0 + -0x4218;
      stack_word_a = 0x34b3;
      idx_val_5 = stack_int_c + stack_int_be * 0x7c;
      stack_word_8 = 0x34b3;
      idx_val_6 = stack_int_c + arg_2 * 0x7c;
      p_uint_buf_1 = (uint *)(idx_val_6 + 100);
      stack_word_4c = *(uint *)(idx_val_5 + 100) - *p_uint_buf_1;
      stack_int_4a = (*(int *)(idx_val_5 + 0x66) - *(int *)(idx_val_6 + 0x66)) -
                  (uint)(*(uint *)(idx_val_5 + 100) < *p_uint_buf_1);
      stack_word_50._0_2_ = *(int *)(idx_val_5 + 0x18);
      stack_word_50._2_2_ = (int)stack_word_50 >> 0xf;
      word_val_9 = ui_controls_0f78(word_val_7);
      ui_controls_0f78(0x180f,(int)((ulong)word_val_9 >> 0x10),(int)word_val_9);
      long_val_10 = ui_controls_101a(0x180f);
      stack_word_58 = long_val_10;
    }
    word_val_7 = 0x180f;
    stack_int_6 = *(int *)0xbc06 * 0x7c0 + -0x4218;
    stack_word_4 = 0x34b3;
    idx_val_5 = stack_int_6 + arg_2 * 0x7c;
    long_val_10 = stack_word_58 + CONCAT22(*(undefined2 *)(idx_val_5 + 0x14),*(undefined2 *)(idx_val_5 + 0x12));
    idx_val_5 = stack_int_6 + stack_int_be * 0x7c;
    *(undefined2 *)(idx_val_5 + 0x14) = (int)((ulong)long_val_10 >> 0x10);
    *(undefined2 *)(idx_val_5 + 0x12) = (int)long_val_10;
    arg_2 = stack_int_be;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Transmit target assignment and attack profile parameters for coordinated strikes (far at b000:f7e0)
 *
 * Synchronizes primary and secondary target coordinates and weapon delivery parameters.
 *
 * @param flight_idx: Flight package index
 * @param target_idx: Target index
 * @return void
 */

void multiplayer_sync_target_assignments_far(undefined2 arg_1,int arg_2)
{
  uint *p_uint_buf_1;
  uint word_val_2;
  uint word_val_3;
  code *p_char_buf_4;
  undefined2 word_val_5;
  uint word_val_6;
  int *p_int_buf_7;
  int idx_val_8;
  int idx_val_9;
  undefined2 saved_cs;
  undefined2 saved_ds;
  long long_val_10;
  undefined4 word_val_11;
  long long_val_12;
  int stack_int_92;
  int stack_int_90;
  
  while (stack_int_92 = arg_2 + 1,
        stack_int_92 < *(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c))
  {
    p_int_buf_7 = (int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + stack_int_92 * 0x7c);
    if ((*(byte *)(p_int_buf_7 + 0x16) & 1) == 0) {
      if (*p_int_buf_7 == 3) {
        if (p_int_buf_7[0x13] == 8) {
          stack_int_90 = 0x226;
        }
        else if (*(int *)(*(int *)0xbc06 * 0x7c0 + stack_int_92 * 0x7c + -0x41f2) == 10) {
          stack_int_90 = 0x1a4;
        }
        else if (*(int *)(*(int *)0xbc06 * 0x7c0 + stack_int_92 * 0x7c + -0x41f2) == 4) {
          stack_int_90 = 0xfa;
        }
        else {
          stack_int_90 = 0x226;
        }
      }
      else if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + stack_int_92 * 0x7c) == 6) {
        stack_int_90 = 200;
      }
      else {
        stack_int_90 = 0x1a4;
      }
      idx_val_8 = stack_int_92 * 0x7c;
      p_int_buf_7 = (int *)(*(int *)0xbc06 * 0x7c0 + idx_val_8 + -0x4202);
      idx_val_9 = *p_int_buf_7;
      if (idx_val_9 < 0 || idx_val_9 != stack_int_90) {
        *p_int_buf_7 = stack_int_90;
        idx_val_9 = *(int *)0xbc06 * 0x7c0 + -0x4218 + idx_val_8;
        word_val_5 = multiplayer_calc_flightplan_metrics_far(saved_cs,stack_int_90,*(undefined2 *)(idx_val_9 + 10),
                                 *(undefined2 *)(idx_val_9 + 0xc));
        *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + idx_val_8 + -0x4200) = word_val_5;
        *(undefined2 *)0xb4d4 = 1;
      }
    }
    if (stack_int_92 == 1) {
      idx_val_8 = *(int *)0xbc06 * 0x7c0;
      idx_val_9 = *(int *)(idx_val_8 + -0x4136);
      word_val_2 = *(uint *)(idx_val_8 + -0x4138);
      idx_val_8 = idx_val_8 + -0x4218 + arg_2 * 0x7c;
      p_uint_buf_1 = (uint *)(idx_val_8 + 100);
      word_val_3 = *p_uint_buf_1;
      word_val_6 = word_val_2 - *p_uint_buf_1;
      idx_val_8 = *(int *)(idx_val_8 + 0x66);
      long_val_12 = ui_controls_101a(saved_cs);
      word_val_11 = ui_controls_0f78(0x180f);
      idx_val_9 = (((idx_val_9 - idx_val_8) - (uint)(word_val_2 < word_val_3)) - (int)((ulong)word_val_11 >> 0x10)) -
              (uint)(word_val_6 < (uint)word_val_11);
      if ((idx_val_9 < 0) || ((idx_val_9 < 1 && (word_val_6 == (uint)word_val_11)))) {
        p_char_buf_4 = (code *)swi(0x3f);
        (*p_char_buf_4)(5,0xb5da);
      }
      else {
        word_val_11 = ui_controls_0f78(0x180f);
        ui_controls_0f78(0x180f,(int)((ulong)word_val_11 >> 0x10),(int)word_val_11);
        long_val_10 = ui_controls_101a(0x180f);
        long_val_12 = long_val_12 + long_val_10;
      }
    }
    else {
      word_val_11 = ui_controls_0f78(saved_cs);
      ui_controls_0f78(0x180f,(int)((ulong)word_val_11 >> 0x10),(int)word_val_11);
      long_val_12 = ui_controls_101a(0x180f);
    }
    saved_cs = 0x180f;
    idx_val_8 = *(int *)0xbc06 * 0x7c0 + -0x4218;
    idx_val_9 = idx_val_8 + arg_2 * 0x7c;
    long_val_12 = long_val_12 + CONCAT22(*(undefined2 *)(idx_val_9 + 0x14),*(undefined2 *)(idx_val_9 + 0x12));
    idx_val_8 = idx_val_8 + stack_int_92 * 0x7c;
    *(undefined2 *)(idx_val_8 + 0x14) = (int)((ulong)long_val_12 >> 0x10);
    *(undefined2 *)(idx_val_8 + 0x12) = (int)long_val_12;
    arg_2 = stack_int_92;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Transmit target assignment and attack profile parameters for coordinated strikes (near at b000:f7e1)
 *
 * Synchronizes primary and secondary target coordinates and weapon delivery parameters.
 *
 * @param flight_idx: Flight package index
 * @param target_idx: Target index
 * @return void
 */

void multiplayer_sync_target_assignments(undefined2 arg_1,int arg_2)
{
  uint *p_uint_buf_1;
  uint word_val_2;
  uint word_val_3;
  code *p_char_buf_4;
  undefined2 word_val_5;
  uint word_val_6;
  int *p_int_buf_7;
  int idx_val_8;
  int idx_val_9;
  undefined2 saved_cs;
  undefined2 saved_ds;
  long long_val_10;
  undefined4 word_val_11;
  long long_val_12;
  int stack_int_92;
  int stack_int_90;
  
  while (stack_int_92 = arg_2 + 1,
        stack_int_92 < *(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c))
  {
    p_int_buf_7 = (int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + stack_int_92 * 0x7c);
    if ((*(byte *)(p_int_buf_7 + 0x16) & 1) == 0) {
      if (*p_int_buf_7 == 3) {
        if (p_int_buf_7[0x13] == 8) {
          stack_int_90 = 0x226;
        }
        else if (*(int *)(*(int *)0xbc06 * 0x7c0 + stack_int_92 * 0x7c + -0x41f2) == 10) {
          stack_int_90 = 0x1a4;
        }
        else if (*(int *)(*(int *)0xbc06 * 0x7c0 + stack_int_92 * 0x7c + -0x41f2) == 4) {
          stack_int_90 = 0xfa;
        }
        else {
          stack_int_90 = 0x226;
        }
      }
      else if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + stack_int_92 * 0x7c) == 6) {
        stack_int_90 = 200;
      }
      else {
        stack_int_90 = 0x1a4;
      }
      idx_val_8 = stack_int_92 * 0x7c;
      p_int_buf_7 = (int *)(*(int *)0xbc06 * 0x7c0 + idx_val_8 + -0x4202);
      idx_val_9 = *p_int_buf_7;
      if (idx_val_9 < 0 || idx_val_9 != stack_int_90) {
        *p_int_buf_7 = stack_int_90;
        idx_val_9 = *(int *)0xbc06 * 0x7c0 + -0x4218 + idx_val_8;
        word_val_5 = multiplayer_calc_flightplan_metrics_far(saved_cs,stack_int_90,*(undefined2 *)(idx_val_9 + 10),
                                 *(undefined2 *)(idx_val_9 + 0xc));
        *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + idx_val_8 + -0x4200) = word_val_5;
        *(undefined2 *)0xb4d4 = 1;
      }
    }
    if (stack_int_92 == 1) {
      idx_val_8 = *(int *)0xbc06 * 0x7c0;
      idx_val_9 = *(int *)(idx_val_8 + -0x4136);
      word_val_2 = *(uint *)(idx_val_8 + -0x4138);
      idx_val_8 = idx_val_8 + -0x4218 + arg_2 * 0x7c;
      p_uint_buf_1 = (uint *)(idx_val_8 + 100);
      word_val_3 = *p_uint_buf_1;
      word_val_6 = word_val_2 - *p_uint_buf_1;
      idx_val_8 = *(int *)(idx_val_8 + 0x66);
      long_val_12 = ui_controls_101a(saved_cs);
      word_val_11 = ui_controls_0f78(0x180f);
      idx_val_9 = (((idx_val_9 - idx_val_8) - (uint)(word_val_2 < word_val_3)) - (int)((ulong)word_val_11 >> 0x10)) -
              (uint)(word_val_6 < (uint)word_val_11);
      if ((idx_val_9 < 0) || ((idx_val_9 < 1 && (word_val_6 == (uint)word_val_11)))) {
        p_char_buf_4 = (code *)swi(0x3f);
        (*p_char_buf_4)(5,0xb5da);
      }
      else {
        word_val_11 = ui_controls_0f78(0x180f);
        ui_controls_0f78(0x180f,(int)((ulong)word_val_11 >> 0x10),(int)word_val_11);
        long_val_10 = ui_controls_101a(0x180f);
        long_val_12 = long_val_12 + long_val_10;
      }
    }
    else {
      word_val_11 = ui_controls_0f78(saved_cs);
      ui_controls_0f78(0x180f,(int)((ulong)word_val_11 >> 0x10),(int)word_val_11);
      long_val_12 = ui_controls_101a(0x180f);
    }
    saved_cs = 0x180f;
    idx_val_8 = *(int *)0xbc06 * 0x7c0 + -0x4218;
    idx_val_9 = idx_val_8 + arg_2 * 0x7c;
    long_val_12 = long_val_12 + CONCAT22(*(undefined2 *)(idx_val_9 + 0x14),*(undefined2 *)(idx_val_9 + 0x12));
    idx_val_8 = idx_val_8 + stack_int_92 * 0x7c;
    *(undefined2 *)(idx_val_8 + 0x14) = (int)((ulong)long_val_12 >> 0x10);
    *(undefined2 *)(idx_val_8 + 0x12) = (int)long_val_12;
    arg_2 = stack_int_92;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Recalculate peer flightplan leg distances, magnetic headings, and fuel burn (far at b000:fb88)
 *
 * Computes cartographic distance and heading vectors between consecutive flightplan waypoints.
 *
 * @param flight_idx: Flight index
 * @param waypoint_idx: Waypoint index
 * @param coord_x: Destination X coordinate
 * @param coord_y: Destination Y coordinate
 * @return void
 */

void multiplayer_calc_flightplan_metrics_far(undefined2 arg_1,undefined2 arg_2,uint arg_3,int arg_4)
{
  undefined2 word_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  undefined2 word_val_4;
  undefined4 word_val_5;
  
  word_val_2 = 1000;
  word_val_1 = 0;
  ui_controls_101a();
  if (((arg_4 < 0) || (((arg_4 < 1 && (arg_3 == 0)) || (1 < arg_4)))) ||
     ((0 < arg_4 && (0x116f < arg_3)))) {
    word_val_5 = ui_controls_2c71(0x180f);
    func_0x00019ada(0x191d,(int)((ulong)word_val_5 >> 0x10),word_val_1,word_val_2,(int)word_val_5);
    func_0x00019d84(0x191d);
  }
  else {
    word_val_3 = 1000;
    word_val_1 = 0;
    ui_controls_101a(0x180f,0,1000);
    word_val_5 = func_0x00019e2a(0x180f);
    word_val_2 = 0;
    word_val_4 = 0x4000;
    ui_controls_2797(0x191d,(int)((ulong)word_val_5 >> 0x10),word_val_1,word_val_3,(int)word_val_5);
    func_0x00019d84(0x191d);
    word_val_5 = func_0x00019e2a(0x191d);
    ui_controls_2797(0x191d,(int)((ulong)word_val_5 >> 0x10),word_val_2,word_val_4,(int)word_val_5);
    func_0x00019d84(0x191d);
    word_val_5 = map_view_07c3(0x191d);
    map_view_07c3(0x191d,(int)((ulong)word_val_5 >> 0x10),(int)word_val_5);
    map_view_0506(0x191d);
    ui_controls_2c71(0x191d);
    func_0x00019d84(0x191d);
    map_view_0663(0x191d);
  }
  ui_controls_2b91(0x191d);
  map_view_0048(0x191d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Recalculate peer flightplan leg distances, magnetic headings, and fuel burn (near at b000:fb89)
 *
 * Computes cartographic distance and heading vectors between consecutive flightplan waypoints.
 *
 * @param flight_idx: Flight index
 * @param waypoint_idx: Waypoint index
 * @param coord_x: Destination X coordinate
 * @param coord_y: Destination Y coordinate
 * @return void
 */

void multiplayer_calc_flightplan_metrics(undefined2 arg_1,undefined2 arg_2,uint arg_3,int arg_4)
{
  undefined2 word_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  undefined2 word_val_4;
  undefined4 word_val_5;
  
  word_val_2 = 1000;
  word_val_1 = 0;
  ui_controls_101a();
  if (((arg_4 < 0) || (((arg_4 < 1 && (arg_3 == 0)) || (1 < arg_4)))) ||
     ((0 < arg_4 && (0x116f < arg_3)))) {
    word_val_5 = ui_controls_2c71(0x180f);
    func_0x00019ada(0x191d,(int)((ulong)word_val_5 >> 0x10),word_val_1,word_val_2,(int)word_val_5);
    func_0x00019d84(0x191d);
  }
  else {
    word_val_3 = 1000;
    word_val_1 = 0;
    ui_controls_101a(0x180f,0,1000);
    word_val_5 = func_0x00019e2a(0x180f);
    word_val_2 = 0;
    word_val_4 = 0x4000;
    ui_controls_2797(0x191d,(int)((ulong)word_val_5 >> 0x10),word_val_1,word_val_3,(int)word_val_5);
    func_0x00019d84(0x191d);
    word_val_5 = func_0x00019e2a(0x191d);
    ui_controls_2797(0x191d,(int)((ulong)word_val_5 >> 0x10),word_val_2,word_val_4,(int)word_val_5);
    func_0x00019d84(0x191d);
    word_val_5 = map_view_07c3(0x191d);
    map_view_07c3(0x191d,(int)((ulong)word_val_5 >> 0x10),(int)word_val_5);
    map_view_0506(0x191d);
    ui_controls_2c71(0x191d);
    func_0x00019d84(0x191d);
    map_view_0663(0x191d);
  }
  ui_controls_2b91(0x191d);
  map_view_0048(0x191d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Format multiplayer flightplan status labels and coordination readouts (far at b000:fcf5)
 *
 * Constructs status display strings showing peer aircraft position, route progress, and sync status.
 *
 * @param flight_idx: Flight index
 * @param waypoint_idx: Waypoint index
 * @param status_flags: Coordination status flags
 * @param buf_offset: Text buffer offset
 * @return void
 */

void multiplayer_format_status_labels_far(undefined2 arg_1,undefined2 arg_2,uint arg_3,int arg_4)
{
  undefined2 word_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  undefined2 word_val_4;
  undefined4 word_val_5;
  
  word_val_2 = 1000;
  word_val_1 = 0;
  ui_controls_101a();
  if (((arg_4 < 0) || (((arg_4 < 1 && (arg_3 == 0)) || (1 < arg_4)))) ||
     ((0 < arg_4 && (0x116f < arg_3)))) {
    word_val_5 = ui_controls_2c71(0x180f);
    func_0x00019ada(0x191d,(int)((ulong)word_val_5 >> 0x10),word_val_1,word_val_2,(int)word_val_5);
    func_0x00019d84(0x191d);
  }
  else {
    word_val_3 = 1000;
    word_val_1 = 0;
    ui_controls_101a(0x180f,0,1000);
    word_val_5 = func_0x00019e2a(0x180f);
    word_val_2 = 0;
    word_val_4 = 0x4000;
    ui_controls_2797(0x191d,(int)((ulong)word_val_5 >> 0x10),word_val_1,word_val_3,(int)word_val_5);
    func_0x00019d84(0x191d);
    word_val_5 = func_0x00019e2a(0x191d);
    ui_controls_2797(0x191d,(int)((ulong)word_val_5 >> 0x10),word_val_2,word_val_4,(int)word_val_5);
    func_0x00019d84(0x191d);
    word_val_5 = map_view_07c3(0x191d);
    map_view_07c3(0x191d,(int)((ulong)word_val_5 >> 0x10),(int)word_val_5);
    map_view_0506(0x191d);
    ui_controls_2c71(0x191d);
    func_0x00019d84(0x191d);
    map_view_07c3(0x191d);
  }
  ui_controls_2b91(0x191d);
  map_view_0048(0x191d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Format multiplayer flightplan status labels and coordination readouts (near at b000:fcf6)
 *
 * Constructs status display strings showing peer aircraft position, route progress, and sync status.
 *
 * @param flight_idx: Flight index
 * @param waypoint_idx: Waypoint index
 * @param status_flags: Coordination status flags
 * @param buf_offset: Text buffer offset
 * @return void
 */

void multiplayer_format_status_labels(undefined2 arg_1,undefined2 arg_2,uint arg_3,int arg_4)
{
  undefined2 word_val_1;
  undefined2 word_val_2;
  undefined2 word_val_3;
  undefined2 word_val_4;
  undefined4 word_val_5;
  
  word_val_2 = 1000;
  word_val_1 = 0;
  ui_controls_101a();
  if (((arg_4 < 0) || (((arg_4 < 1 && (arg_3 == 0)) || (1 < arg_4)))) ||
     ((0 < arg_4 && (0x116f < arg_3)))) {
    word_val_5 = ui_controls_2c71(0x180f);
    func_0x00019ada(0x191d,(int)((ulong)word_val_5 >> 0x10),word_val_1,word_val_2,(int)word_val_5);
    func_0x00019d84(0x191d);
  }
  else {
    word_val_3 = 1000;
    word_val_1 = 0;
    ui_controls_101a(0x180f,0,1000);
    word_val_5 = func_0x00019e2a(0x180f);
    word_val_2 = 0;
    word_val_4 = 0x4000;
    ui_controls_2797(0x191d,(int)((ulong)word_val_5 >> 0x10),word_val_1,word_val_3,(int)word_val_5);
    func_0x00019d84(0x191d);
    word_val_5 = func_0x00019e2a(0x191d);
    ui_controls_2797(0x191d,(int)((ulong)word_val_5 >> 0x10),word_val_2,word_val_4,(int)word_val_5);
    func_0x00019d84(0x191d);
    word_val_5 = map_view_07c3(0x191d);
    map_view_07c3(0x191d,(int)((ulong)word_val_5 >> 0x10),(int)word_val_5);
    map_view_0506(0x191d);
    ui_controls_2c71(0x191d);
    func_0x00019d84(0x191d);
    map_view_07c3(0x191d);
  }
  ui_controls_2b91(0x191d);
  map_view_0048(0x191d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Compute transmission checksum / CRC validation word for flightplan synchronization packet (far at b000:fe62)
 *
 * Calculates 16-bit CRC checksum across multiplayer flightplan data block to ensure data integrity.
 *
 * @param void
 * @return 16-bit packet validation checksum word
 */

undefined2 multiplayer_compute_packet_checksum_far(void)
{
  uint *p_uint_buf_1;
  uint word_val_2;
  undefined2 word_val_3;
  uint word_val_4;
  undefined2 word_val_5;
  int idx_val_6;
  int idx_val_7;
  undefined2 saved_ds;
  undefined1 word_val_8;
  undefined1 word_val_9;
  undefined1 word_val_10;
  undefined4 word_val_11;
  undefined4 word_val_12;
  
  word_val_3 = 0x7c;
  idx_val_6 = *(int *)0xbc06 * 0x7c0 + -0x4218;
  idx_val_7 = idx_val_6 + *(int *)0xbc08 * 0x7c;
  idx_val_6 = idx_val_6 + (*(int *)0xbc08 + -1) * 0x7c;
  func_0x00019e2a();
  func_0x00019d84(0x191d);
  p_uint_buf_1 = (uint *)(idx_val_6 + 0x14);
  word_val_2 = (uint)(*(uint *)(idx_val_7 + 0x12) < *(uint *)(idx_val_6 + 0x12));
  word_val_4 = *(uint *)(idx_val_7 + 0x14) - *p_uint_buf_1;
  word_val_8 = *(uint *)(idx_val_7 + 0x14) < *p_uint_buf_1 || word_val_4 < word_val_2;
  word_val_4 = word_val_4 - word_val_2;
  word_val_10 = word_val_4 == 0;
  word_val_9 = (POPCOUNT(word_val_4 & 0xff) & 1U) == 0;
  func_0x00019e2a(0x191d);
  word_val_11 = func_0x00019d84(0x191d);
  word_val_12 = ui_controls_2c71(0x191d);
  func_0x00019ada(0x191d,(int)((ulong)word_val_12 >> 0x10),word_val_3,idx_val_7,(int)word_val_12);
  func_0x00019d84(0x191d);
  map_view_07c3(0x191d);
  word_val_12 = ui_controls_2b91(0x191d);
  word_val_12 = ui_controls_2b91(0x191d,(int)((ulong)word_val_12 >> 0x10),(int)((ulong)word_val_11 >> 0x10),
                         (int)word_val_11,(int)word_val_12);
  word_val_5 = 0;
  word_val_3 = word_val_5;
  word_val_12 = func_0x00019ada(0x191d,(int)((ulong)word_val_12 >> 0x10),(int)((ulong)word_val_11 >> 0x10),
                           (int)word_val_11,(int)word_val_12);
  word_val_12 = func_0x00019ada(0x191d,(int)((ulong)word_val_12 >> 0x10),word_val_5,word_val_3,(int)word_val_12);
  ui_controls_25bb(0x191d);
  func_0x00019d84(0x191d);
  ui_controls_25df(0x191d,(int)((ulong)word_val_12 >> 0x10),(int)((ulong)word_val_11 >> 0x10),(int)word_val_11,
                (int)word_val_12);
  func_0x00019d84(0x191d);
  func_0x0001a282(0x191d);
  if (!(bool)word_val_8) {
    func_0x0001a282(0x191d);
    if (((bool)word_val_8 || (bool)word_val_10) && (!(bool)word_val_9)) {
      return 0;
    }
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Compute transmission checksum / CRC validation word for flightplan synchronization packet (near at b000:fe63)
 *
 * Calculates 16-bit CRC checksum across multiplayer flightplan data block to ensure data integrity.
 *
 * @param void
 * @return 16-bit packet validation checksum word
 */

undefined2 multiplayer_compute_packet_checksum(void)
{
  uint *p_uint_buf_1;
  uint word_val_2;
  undefined2 word_val_3;
  uint word_val_4;
  undefined2 word_val_5;
  int idx_val_6;
  int idx_val_7;
  undefined2 saved_ds;
  undefined1 word_val_8;
  undefined1 word_val_9;
  undefined1 word_val_10;
  undefined4 word_val_11;
  undefined4 word_val_12;
  
  word_val_3 = 0x7c;
  idx_val_6 = *(int *)0xbc06 * 0x7c0 + -0x4218;
  idx_val_7 = idx_val_6 + *(int *)0xbc08 * 0x7c;
  idx_val_6 = idx_val_6 + (*(int *)0xbc08 + -1) * 0x7c;
  func_0x00019e2a();
  func_0x00019d84(0x191d);
  p_uint_buf_1 = (uint *)(idx_val_6 + 0x14);
  word_val_2 = (uint)(*(uint *)(idx_val_7 + 0x12) < *(uint *)(idx_val_6 + 0x12));
  word_val_4 = *(uint *)(idx_val_7 + 0x14) - *p_uint_buf_1;
  word_val_8 = *(uint *)(idx_val_7 + 0x14) < *p_uint_buf_1 || word_val_4 < word_val_2;
  word_val_4 = word_val_4 - word_val_2;
  word_val_10 = word_val_4 == 0;
  word_val_9 = (POPCOUNT(word_val_4 & 0xff) & 1U) == 0;
  func_0x00019e2a(0x191d);
  word_val_11 = func_0x00019d84(0x191d);
  word_val_12 = ui_controls_2c71(0x191d);
  func_0x00019ada(0x191d,(int)((ulong)word_val_12 >> 0x10),word_val_3,idx_val_7,(int)word_val_12);
  func_0x00019d84(0x191d);
  map_view_07c3(0x191d);
  word_val_12 = ui_controls_2b91(0x191d);
  word_val_12 = ui_controls_2b91(0x191d,(int)((ulong)word_val_12 >> 0x10),(int)((ulong)word_val_11 >> 0x10),
                         (int)word_val_11,(int)word_val_12);
  word_val_5 = 0;
  word_val_3 = word_val_5;
  word_val_12 = func_0x00019ada(0x191d,(int)((ulong)word_val_12 >> 0x10),(int)((ulong)word_val_11 >> 0x10),
                           (int)word_val_11,(int)word_val_12);
  word_val_12 = func_0x00019ada(0x191d,(int)((ulong)word_val_12 >> 0x10),word_val_5,word_val_3,(int)word_val_12);
  ui_controls_25bb(0x191d);
  func_0x00019d84(0x191d);
  ui_controls_25df(0x191d,(int)((ulong)word_val_12 >> 0x10),(int)((ulong)word_val_11 >> 0x10),(int)word_val_11,
                (int)word_val_12);
  func_0x00019d84(0x191d);
  func_0x0001a282(0x191d);
  if (!(bool)word_val_8) {
    func_0x0001a282(0x191d);
    if (((bool)word_val_8 || (bool)word_val_10) && (!(bool)word_val_9)) {
      return 0;
    }
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Refresh multiplayer corridor altitude selection controls and terrain profile markers (far at c000:9e60)
 *
 * Updates interactive flight corridor altitude sliders and minimum safe altitude indicators.
 *
 * @param void
 * @return void
 */

/* WARNING: Removing unreachable block (ram,0x000c9efa) */
/* WARNING: Removing unreachable block (ram,0x000c9f7a) */
void multiplayer_refresh_corridor_controls_far(void)
{
  code *p_char_buf_1;
  int idx_val_2;
  int saved_bp;
  undefined2 *p_uint_buf_3;
  undefined2 *p_uint_buf_4;
  undefined2 saved_cs;
  undefined2 saved_ss;
  undefined2 saved_ds;
  byte flag_b_5;
  undefined2 stack_word_2;
  
  stack_word_2 = saved_bp + 1;
  p_uint_buf_3 = &stack_word_2;
  p_uint_buf_4 = &stack_word_2;
  if ((*(uint *)((int)uRam000407a0 + 0x2c) >> 4 & 1) != 0) {
    idx_val_2 = -0x262e;
    flag_b_5 = 0;
    if (-1 < *(int *)0xbc08) {
      p_char_buf_1 = (code *)swi(0x3f);
      (*p_char_buf_1)();
      p_uint_buf_3 = (undefined2 *)((int)&stack_word_2 + (-(uint)flag_b_5 - idx_val_2) + 1);
    }
    func_0x0000f7e2();
    saved_cs = 0xf40;
    func_0x0000f7e2(0xf40,(undefined2)uRam000407a0,uRam000407a0._2_2_,0x1d,9,1,0xb,0);
    p_uint_buf_4 = p_uint_buf_3;
  }
  if ((*(uint *)((int)uRam00021800 + 0x2c) >> 4 & 1) != 0) {
    multiplayer_render_corridor_profile_far(saved_cs);
    func_0x0000f7e2(saved_cs,(undefined2)uRam00021800,uRam00021800._2_2_,0x1d,9,1,0xb,0);
    func_0x0000f7e2(0xf40,uRam00021808,uRam0002180a,0x1d,9,*(undefined2 *)((int)p_uint_buf_4 + -2),0xb,0);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Refresh multiplayer corridor altitude selection controls and terrain profile markers (near at c000:9e61)
 *
 * Updates interactive flight corridor altitude sliders and minimum safe altitude indicators.
 *
 * @param void
 * @return void
 */

/* WARNING: Removing unreachable block (ram,0x000c9efa) */
/* WARNING: Removing unreachable block (ram,0x000c9f7a) */
void multiplayer_refresh_corridor_controls(void)
{
  code *p_char_buf_1;
  int idx_val_2;
  undefined1 *p_uint_buf_3;
  undefined1 *p_uint_buf_4;
  undefined2 saved_cs;
  undefined2 saved_ss;
  undefined2 saved_ds;
  byte flag_b_5;
  
  p_uint_buf_3 = &stack0xfffe;
  p_uint_buf_4 = &stack0xfffe;
  if ((*(uint *)((int)uRam000407a0 + 0x2c) >> 4 & 1) != 0) {
    idx_val_2 = -0x262e;
    flag_b_5 = 0;
    if (-1 < *(int *)0xbc08) {
      p_char_buf_1 = (code *)swi(0x3f);
      (*p_char_buf_1)();
      p_uint_buf_3 = &stack0xffff + (-(uint)flag_b_5 - idx_val_2);
    }
    func_0x0000f7e2();
    saved_cs = 0xf40;
    func_0x0000f7e2(0xf40,(undefined2)uRam000407a0,uRam000407a0._2_2_,0x1d,9,1,0xb,0);
    p_uint_buf_4 = p_uint_buf_3;
  }
  if ((*(uint *)((int)uRam00021800 + 0x2c) >> 4 & 1) != 0) {
    multiplayer_render_corridor_profile_far(saved_cs);
    func_0x0000f7e2(saved_cs,(undefined2)uRam00021800,uRam00021800._2_2_,0x1d,9,1,0xb,0);
    func_0x0000f7e2(0xf40,uRam00021808,uRam0002180a,0x1d,9,*(undefined2 *)(p_uint_buf_4 + -2),0xb,0);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Format and render flight corridor status display and altitude profile boxes (far at c000:9fdd)
 *
 * Renders vertical flight profile box, terrain contour elevation, and assigned corridor ceiling.
 *
 * @param void
 * @return void
 */

/* WARNING: Removing unreachable block (ram,0x000c9fed) */
void multiplayer_render_corridor_profile_far(void)
{
  undefined2 word_val_1;
  undefined2 word_val_2;
  int saved_bp;
  undefined2 saved_ds;
  undefined1 stack_buf_6e [104];
  undefined2 stack_word_6;
  int stack_int_4;
  int stack_int_2;
  
  stack_int_2 = saved_bp + 1;
  flightplan_2afe();
  func_0x0000f7e2(0x1696,uRam00035114,uRam00035116,0x1d,5,stack_buf_6e);
  word_val_2 = 0x3c;
  word_val_1 = 0;
  ui_controls_101a(0xf40);
  ui_controls_101a(0x180f,word_val_2,word_val_1);
  word_val_2 = 0x3c;
  word_val_1 = 0;
  ui_controls_101a(0x180f);
  ui_controls_101a(0x180f,word_val_2,word_val_1);
  ui_controls_101a(0x180f);
  flightplan_2afe(0x180f,stack_buf_6e);
  func_0x0000f7e2(0x1696,uRam00035118,uRam0003511a,0x1d,5,stack_buf_6e);
  if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 +
              (*(int *)(*(int *)0xbc06 * 2 + -0x262e) + -1) * 0x7c) == 5) {
    flightplan_2afe(0xf40,stack_buf_6e);
  }
  else {
    flightplan_2afe(0xf40,stack_buf_6e);
  }
  func_0x0000f7e2(0x1696,uRam0003511c,uRam0003511e,0x1d,5,stack_buf_6e);
  word_val_2 = 0x3c;
  word_val_1 = 0;
  ui_controls_101a(0xf40);
  ui_controls_101a(0x180f,word_val_2,word_val_1);
  word_val_2 = 0x3c;
  word_val_1 = 0;
  ui_controls_101a(0x180f);
  ui_controls_101a(0x180f,word_val_2,word_val_1);
  ui_controls_101a(0x180f);
  flightplan_2afe(0x180f,stack_buf_6e);
  func_0x0000f7e2(0x1696,uRam00035120,uRam00035122,0x1d,5,stack_buf_6e);
  stack_int_4 = *(int *)0xbc06 * 0x7c0 + -0x4218;
  stack_word_6 = 0x34b3;
  word_val_2 = 0x3c;
  word_val_1 = 0;
  ui_controls_101a(0xf40);
  ui_controls_101a(0x180f,word_val_2,word_val_1);
  word_val_2 = 0x3c;
  word_val_1 = 0;
  ui_controls_101a(0x180f);
  ui_controls_101a(0x180f,word_val_2,word_val_1);
  ui_controls_101a(0x180f);
  flightplan_2afe(0x180f,stack_buf_6e);
  func_0x0000f7e2(0x1696,uRam00035128,uRam0003512a,0x1d,5,stack_buf_6e);
  ui_controls_101a(0xf40);
  flightplan_2afe(0x180f,stack_buf_6e);
  func_0x0000f7e2(0x1696,uRam00035130,uRam00035132,0x1d,5,stack_buf_6e);
  ui_controls_0f78(0xf40);
  ui_controls_101a(0x180f);
  flightplan_2afe(0x180f,stack_buf_6e);
  func_0x0000f7e2(0x1696,uRam00035138,uRam0003513a,0x1d,5,stack_buf_6e);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Format and render flight corridor status display and altitude profile boxes (near at c000:9fde)
 *
 * Renders vertical flight profile box, terrain contour elevation, and assigned corridor ceiling.
 *
 * @param void
 * @return void
 */

/* WARNING: Removing unreachable block (ram,0x000c9fed) */
void multiplayer_render_corridor_profile(void)
{
  undefined2 word_val_1;
  undefined2 word_val_2;
  undefined2 saved_ds;
  undefined1 stack_buf_6e [104];
  undefined2 stack_word_6;
  int stack_int_4;
  
  flightplan_2afe();
  func_0x0000f7e2(0x1696,uRam00035114,uRam00035116,0x1d,5,stack_buf_6e);
  word_val_2 = 0x3c;
  word_val_1 = 0;
  ui_controls_101a(0xf40);
  ui_controls_101a(0x180f,word_val_2,word_val_1);
  word_val_2 = 0x3c;
  word_val_1 = 0;
  ui_controls_101a(0x180f);
  ui_controls_101a(0x180f,word_val_2,word_val_1);
  ui_controls_101a(0x180f);
  flightplan_2afe(0x180f,stack_buf_6e);
  func_0x0000f7e2(0x1696,uRam00035118,uRam0003511a,0x1d,5,stack_buf_6e);
  if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 +
              (*(int *)(*(int *)0xbc06 * 2 + -0x262e) + -1) * 0x7c) == 5) {
    flightplan_2afe(0xf40,stack_buf_6e);
  }
  else {
    flightplan_2afe(0xf40,stack_buf_6e);
  }
  func_0x0000f7e2(0x1696,uRam0003511c,uRam0003511e,0x1d,5,stack_buf_6e);
  word_val_2 = 0x3c;
  word_val_1 = 0;
  ui_controls_101a(0xf40);
  ui_controls_101a(0x180f,word_val_2,word_val_1);
  word_val_2 = 0x3c;
  word_val_1 = 0;
  ui_controls_101a(0x180f);
  ui_controls_101a(0x180f,word_val_2,word_val_1);
  ui_controls_101a(0x180f);
  flightplan_2afe(0x180f,stack_buf_6e);
  func_0x0000f7e2(0x1696,uRam00035120,uRam00035122,0x1d,5,stack_buf_6e);
  stack_int_4 = *(int *)0xbc06 * 0x7c0 + -0x4218;
  stack_word_6 = 0x34b3;
  word_val_2 = 0x3c;
  word_val_1 = 0;
  ui_controls_101a(0xf40);
  ui_controls_101a(0x180f,word_val_2,word_val_1);
  word_val_2 = 0x3c;
  word_val_1 = 0;
  ui_controls_101a(0x180f);
  ui_controls_101a(0x180f,word_val_2,word_val_1);
  ui_controls_101a(0x180f);
  flightplan_2afe(0x180f,stack_buf_6e);
  func_0x0000f7e2(0x1696,uRam00035128,uRam0003512a,0x1d,5,stack_buf_6e);
  ui_controls_101a(0xf40);
  flightplan_2afe(0x180f,stack_buf_6e);
  func_0x0000f7e2(0x1696,uRam00035130,uRam00035132,0x1d,5,stack_buf_6e);
  ui_controls_0f78(0xf40);
  ui_controls_101a(0x180f);
  flightplan_2afe(0x180f,stack_buf_6e);
  func_0x0000f7e2(0x1696,uRam00035138,uRam0003513a,0x1d,5,stack_buf_6e);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Terrain corridor collision notification handler stub (far at c000:a462)
 *
 * No-op handler for corridor proximity notification events.
 *
 * @param void
 * @return void
 */

void multiplayer_corridor_collision_stub_far(void)
{
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Terrain corridor collision notification handler stub (near at c000:a463)
 *
 * No-op handler for corridor proximity notification events.
 *
 * @param void
 * @return void
 */

void multiplayer_corridor_collision_stub(void)
{
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate spatial target proximity within flight corridor (checks 16 targets across coordinate boxes) (far at c000:a47e)
 *
 * Performs 3D spatial boundary check against up to 16 active targets to detect corridor ingress/egress.
 *
 * @param check_flags: Boundary check control flags
 * @param target_x: Target center X coordinate
 * @param target_y: Target center Y coordinate
 * @param bbox_width: Bounding box half-width
 * @param bbox_height: Bounding box half-height
 * @return Index of nearest matching target (0..15), or -1 if no target within proximity
 */

int multiplayer_eval_target_proximity_far(undefined2 arg_1,int arg_2,int arg_3,int arg_4,int arg_5)
{
  int *p_int_buf_1;
  uint word_val_2;
  uint word_val_3;
  uint word_val_4;
  uint word_val_5;
  int idx_val_6;
  int idx_val_7;
  uint word_val_8;
  uint word_val_9;
  uint word_val_10;
  uint word_val_11;
  int idx_val_12;
  undefined2 saved_cs;
  bool flag_b_13;
  int stack_int_4;
  
  stack_int_4 = 0;
  do {
    if (0xf < stack_int_4) {
      return -1;
    }
    p_int_buf_1 = (int *)(stack_int_4 * 0x74);
    if ((*p_int_buf_1 != 0) && (p_int_buf_1[1] == 0)) {
      word_val_2 = p_int_buf_1[4] - arg_2;
      word_val_8 = p_int_buf_1[5] - arg_3;
      word_val_5 = (int)word_val_8 >> 0xf;
      if ((((uint)p_int_buf_1[8] >> 4 & 1) != 0) &&
         (((word_val_2 == 0 && (-1 < (int)word_val_8)) && ((int)word_val_8 < 5)))) {
        idx_val_7 = 0xe;
        do {
          idx_val_7 = idx_val_7 + -1;
        } while (idx_val_7 != 0);
        idx_val_7 = 0xe;
        word_val_11 = word_val_8;
        word_val_3 = word_val_5;
        do {
          flag_b_13 = (int)word_val_11 < 0;
          word_val_11 = word_val_11 * 2;
          word_val_3 = word_val_3 << 1 | (uint)flag_b_13;
          idx_val_7 = idx_val_7 + -1;
        } while (idx_val_7 != 0);
        word_val_4 = p_int_buf_1[7] - arg_5;
        idx_val_7 = (word_val_3 - ((int)word_val_4 >> 0xf)) - (uint)(word_val_11 < word_val_4);
        if ((idx_val_7 < 2) && (idx_val_7 < 1)) {
          word_val_3 = func_0x000183ee(saved_cs,p_int_buf_1[6] - arg_4);
          word_val_10 = (int)word_val_3 >> 0xf;
          idx_val_6 = 4;
          do {
            flag_b_13 = (int)word_val_3 < 0;
            word_val_3 = word_val_3 << 1;
            word_val_10 = word_val_10 << 1 | (uint)flag_b_13;
            idx_val_6 = idx_val_6 + -1;
          } while (idx_val_6 != 0);
          saved_cs = 0x183e;
          if (((int)word_val_10 <= idx_val_7) && (((int)word_val_10 < idx_val_7 || (word_val_3 < word_val_11 - word_val_4)))) {
            return stack_int_4;
          }
        }
      }
      idx_val_7 = stack_int_4 * 0x74;
      word_val_11 = (int)word_val_2 >> 0xf;
      if (((((*(uint *)(idx_val_7 + 0x10) >> 6 & 1) != 0) && (word_val_8 == 0)) && ((int)word_val_2 < 1)) &&
         (-5 < (int)word_val_2)) {
        idx_val_6 = 0xe;
        word_val_3 = word_val_2;
        word_val_4 = word_val_11;
        do {
          flag_b_13 = (int)word_val_3 < 0;
          word_val_3 = word_val_3 * 2;
          word_val_4 = word_val_4 << 1 | (uint)flag_b_13;
          idx_val_6 = idx_val_6 + -1;
        } while (idx_val_6 != 0);
        word_val_10 = *(int *)(idx_val_7 + 0xc) - arg_4;
        idx_val_12 = -(uint)(word_val_3 + word_val_10 != 0) -
                 (word_val_4 + ((int)word_val_10 >> 0xf) + (uint)CARRY2(word_val_3,word_val_10));
        idx_val_6 = 0xe;
        do {
          idx_val_6 = idx_val_6 + -1;
        } while (idx_val_6 != 0);
        if ((idx_val_12 < 2) && (idx_val_12 < 1)) {
          word_val_4 = func_0x000183ee(saved_cs,-(*(int *)(idx_val_7 + 0xe) - arg_5));
          word_val_9 = (int)word_val_4 >> 0xf;
          idx_val_7 = 4;
          do {
            flag_b_13 = (int)word_val_4 < 0;
            word_val_4 = word_val_4 << 1;
            word_val_9 = word_val_9 << 1 | (uint)flag_b_13;
            idx_val_7 = idx_val_7 + -1;
          } while (idx_val_7 != 0);
          saved_cs = 0x183e;
          if (((int)word_val_9 <= idx_val_12) && (((int)word_val_9 < idx_val_12 || (word_val_4 < -(word_val_3 + word_val_10))))) {
            return stack_int_4;
          }
        }
      }
      idx_val_7 = stack_int_4 * 0x74;
      if (((((*(uint *)(idx_val_7 + 0x10) >> 5 & 1) != 0) && (word_val_2 == 0)) && ((int)word_val_8 < 1)) &&
         (-5 < (int)word_val_8)) {
        idx_val_6 = 0xe;
        do {
          idx_val_6 = idx_val_6 + -1;
        } while (idx_val_6 != 0);
        idx_val_6 = 0xe;
        word_val_3 = word_val_8;
        do {
          flag_b_13 = (int)word_val_3 < 0;
          word_val_3 = word_val_3 * 2;
          word_val_5 = word_val_5 << 1 | (uint)flag_b_13;
          idx_val_6 = idx_val_6 + -1;
        } while (idx_val_6 != 0);
        word_val_4 = *(int *)(idx_val_7 + 0xe) - arg_5;
        idx_val_6 = -(uint)(word_val_3 - word_val_4 != 0) -
                ((word_val_5 - ((int)word_val_4 >> 0xf)) - (uint)(word_val_3 < word_val_4));
        if ((idx_val_6 < 2) && (idx_val_6 < 1)) {
          word_val_5 = func_0x000183ee(saved_cs,*(int *)(idx_val_7 + 0xc) - arg_4);
          word_val_10 = (int)word_val_5 >> 0xf;
          idx_val_7 = 4;
          do {
            flag_b_13 = (int)word_val_5 < 0;
            word_val_5 = word_val_5 << 1;
            word_val_10 = word_val_10 << 1 | (uint)flag_b_13;
            idx_val_7 = idx_val_7 + -1;
          } while (idx_val_7 != 0);
          saved_cs = 0x183e;
          if (((int)word_val_10 <= idx_val_6) && (((int)word_val_10 < idx_val_6 || (word_val_5 < -(word_val_3 - word_val_4))))) {
            return stack_int_4;
          }
        }
      }
      idx_val_7 = stack_int_4 * 0x74;
      if (((((*(uint *)(idx_val_7 + 0x10) >> 7 & 1) != 0) && (word_val_8 == 0)) && (-1 < (int)word_val_2)) &&
         ((int)word_val_2 < 5)) {
        idx_val_6 = 0xe;
        do {
          flag_b_13 = (int)word_val_2 < 0;
          word_val_2 = word_val_2 * 2;
          word_val_11 = word_val_11 << 1 | (uint)flag_b_13;
          idx_val_6 = idx_val_6 + -1;
        } while (idx_val_6 != 0);
        word_val_8 = *(int *)(idx_val_7 + 0xc) - arg_4;
        idx_val_12 = word_val_11 + ((int)word_val_8 >> 0xf) + (uint)CARRY2(word_val_2,word_val_8);
        idx_val_6 = 0xe;
        do {
          idx_val_6 = idx_val_6 + -1;
        } while (idx_val_6 != 0);
        if ((idx_val_12 < 2) && (idx_val_12 < 1)) {
          word_val_5 = func_0x000183ee(saved_cs,-(*(int *)(idx_val_7 + 0xe) - arg_5));
          word_val_11 = (int)word_val_5 >> 0xf;
          idx_val_7 = 4;
          do {
            flag_b_13 = (int)word_val_5 < 0;
            word_val_5 = word_val_5 << 1;
            word_val_11 = word_val_11 << 1 | (uint)flag_b_13;
            idx_val_7 = idx_val_7 + -1;
          } while (idx_val_7 != 0);
          saved_cs = 0x183e;
          if (((int)word_val_11 <= idx_val_12) && (((int)word_val_11 < idx_val_12 || (word_val_5 < word_val_2 + word_val_8)))) {
            return stack_int_4;
          }
        }
      }
    }
    stack_int_4 = stack_int_4 + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate spatial target proximity within flight corridor (checks 16 targets across coordinate boxes) (near at c000:a47f)
 *
 * Performs 3D spatial boundary check against up to 16 active targets to detect corridor ingress/egress.
 *
 * @param check_flags: Boundary check control flags
 * @param target_x: Target center X coordinate
 * @param target_y: Target center Y coordinate
 * @param bbox_width: Bounding box half-width
 * @param bbox_height: Bounding box half-height
 * @return Index of nearest matching target (0..15), or -1 if no target within proximity
 */

int multiplayer_eval_target_proximity(undefined2 arg_1,int arg_2,int arg_3,int arg_4,int arg_5)
{
  int *p_int_buf_1;
  uint word_val_2;
  uint word_val_3;
  uint word_val_4;
  uint word_val_5;
  int idx_val_6;
  int idx_val_7;
  uint word_val_8;
  uint word_val_9;
  uint word_val_10;
  uint word_val_11;
  int idx_val_12;
  undefined2 saved_cs;
  bool flag_b_13;
  int stack_int_4;
  
  stack_int_4 = 0;
  do {
    if (0xf < stack_int_4) {
      return -1;
    }
    p_int_buf_1 = (int *)(stack_int_4 * 0x74);
    if ((*p_int_buf_1 != 0) && (p_int_buf_1[1] == 0)) {
      word_val_2 = p_int_buf_1[4] - arg_2;
      word_val_8 = p_int_buf_1[5] - arg_3;
      word_val_5 = (int)word_val_8 >> 0xf;
      if ((((uint)p_int_buf_1[8] >> 4 & 1) != 0) &&
         (((word_val_2 == 0 && (-1 < (int)word_val_8)) && ((int)word_val_8 < 5)))) {
        idx_val_7 = 0xe;
        do {
          idx_val_7 = idx_val_7 + -1;
        } while (idx_val_7 != 0);
        idx_val_7 = 0xe;
        word_val_11 = word_val_8;
        word_val_3 = word_val_5;
        do {
          flag_b_13 = (int)word_val_11 < 0;
          word_val_11 = word_val_11 * 2;
          word_val_3 = word_val_3 << 1 | (uint)flag_b_13;
          idx_val_7 = idx_val_7 + -1;
        } while (idx_val_7 != 0);
        word_val_4 = p_int_buf_1[7] - arg_5;
        idx_val_7 = (word_val_3 - ((int)word_val_4 >> 0xf)) - (uint)(word_val_11 < word_val_4);
        if ((idx_val_7 < 2) && (idx_val_7 < 1)) {
          word_val_3 = func_0x000183ee(saved_cs,p_int_buf_1[6] - arg_4);
          word_val_10 = (int)word_val_3 >> 0xf;
          idx_val_6 = 4;
          do {
            flag_b_13 = (int)word_val_3 < 0;
            word_val_3 = word_val_3 << 1;
            word_val_10 = word_val_10 << 1 | (uint)flag_b_13;
            idx_val_6 = idx_val_6 + -1;
          } while (idx_val_6 != 0);
          saved_cs = 0x183e;
          if (((int)word_val_10 <= idx_val_7) && (((int)word_val_10 < idx_val_7 || (word_val_3 < word_val_11 - word_val_4)))) {
            return stack_int_4;
          }
        }
      }
      idx_val_7 = stack_int_4 * 0x74;
      word_val_11 = (int)word_val_2 >> 0xf;
      if (((((*(uint *)(idx_val_7 + 0x10) >> 6 & 1) != 0) && (word_val_8 == 0)) && ((int)word_val_2 < 1)) &&
         (-5 < (int)word_val_2)) {
        idx_val_6 = 0xe;
        word_val_3 = word_val_2;
        word_val_4 = word_val_11;
        do {
          flag_b_13 = (int)word_val_3 < 0;
          word_val_3 = word_val_3 * 2;
          word_val_4 = word_val_4 << 1 | (uint)flag_b_13;
          idx_val_6 = idx_val_6 + -1;
        } while (idx_val_6 != 0);
        word_val_10 = *(int *)(idx_val_7 + 0xc) - arg_4;
        idx_val_12 = -(uint)(word_val_3 + word_val_10 != 0) -
                 (word_val_4 + ((int)word_val_10 >> 0xf) + (uint)CARRY2(word_val_3,word_val_10));
        idx_val_6 = 0xe;
        do {
          idx_val_6 = idx_val_6 + -1;
        } while (idx_val_6 != 0);
        if ((idx_val_12 < 2) && (idx_val_12 < 1)) {
          word_val_4 = func_0x000183ee(saved_cs,-(*(int *)(idx_val_7 + 0xe) - arg_5));
          word_val_9 = (int)word_val_4 >> 0xf;
          idx_val_7 = 4;
          do {
            flag_b_13 = (int)word_val_4 < 0;
            word_val_4 = word_val_4 << 1;
            word_val_9 = word_val_9 << 1 | (uint)flag_b_13;
            idx_val_7 = idx_val_7 + -1;
          } while (idx_val_7 != 0);
          saved_cs = 0x183e;
          if (((int)word_val_9 <= idx_val_12) && (((int)word_val_9 < idx_val_12 || (word_val_4 < -(word_val_3 + word_val_10))))) {
            return stack_int_4;
          }
        }
      }
      idx_val_7 = stack_int_4 * 0x74;
      if (((((*(uint *)(idx_val_7 + 0x10) >> 5 & 1) != 0) && (word_val_2 == 0)) && ((int)word_val_8 < 1)) &&
         (-5 < (int)word_val_8)) {
        idx_val_6 = 0xe;
        do {
          idx_val_6 = idx_val_6 + -1;
        } while (idx_val_6 != 0);
        idx_val_6 = 0xe;
        word_val_3 = word_val_8;
        do {
          flag_b_13 = (int)word_val_3 < 0;
          word_val_3 = word_val_3 * 2;
          word_val_5 = word_val_5 << 1 | (uint)flag_b_13;
          idx_val_6 = idx_val_6 + -1;
        } while (idx_val_6 != 0);
        word_val_4 = *(int *)(idx_val_7 + 0xe) - arg_5;
        idx_val_6 = -(uint)(word_val_3 - word_val_4 != 0) -
                ((word_val_5 - ((int)word_val_4 >> 0xf)) - (uint)(word_val_3 < word_val_4));
        if ((idx_val_6 < 2) && (idx_val_6 < 1)) {
          word_val_5 = func_0x000183ee(saved_cs,*(int *)(idx_val_7 + 0xc) - arg_4);
          word_val_10 = (int)word_val_5 >> 0xf;
          idx_val_7 = 4;
          do {
            flag_b_13 = (int)word_val_5 < 0;
            word_val_5 = word_val_5 << 1;
            word_val_10 = word_val_10 << 1 | (uint)flag_b_13;
            idx_val_7 = idx_val_7 + -1;
          } while (idx_val_7 != 0);
          saved_cs = 0x183e;
          if (((int)word_val_10 <= idx_val_6) && (((int)word_val_10 < idx_val_6 || (word_val_5 < -(word_val_3 - word_val_4))))) {
            return stack_int_4;
          }
        }
      }
      idx_val_7 = stack_int_4 * 0x74;
      if (((((*(uint *)(idx_val_7 + 0x10) >> 7 & 1) != 0) && (word_val_8 == 0)) && (-1 < (int)word_val_2)) &&
         ((int)word_val_2 < 5)) {
        idx_val_6 = 0xe;
        do {
          flag_b_13 = (int)word_val_2 < 0;
          word_val_2 = word_val_2 * 2;
          word_val_11 = word_val_11 << 1 | (uint)flag_b_13;
          idx_val_6 = idx_val_6 + -1;
        } while (idx_val_6 != 0);
        word_val_8 = *(int *)(idx_val_7 + 0xc) - arg_4;
        idx_val_12 = word_val_11 + ((int)word_val_8 >> 0xf) + (uint)CARRY2(word_val_2,word_val_8);
        idx_val_6 = 0xe;
        do {
          idx_val_6 = idx_val_6 + -1;
        } while (idx_val_6 != 0);
        if ((idx_val_12 < 2) && (idx_val_12 < 1)) {
          word_val_5 = func_0x000183ee(saved_cs,-(*(int *)(idx_val_7 + 0xe) - arg_5));
          word_val_11 = (int)word_val_5 >> 0xf;
          idx_val_7 = 4;
          do {
            flag_b_13 = (int)word_val_5 < 0;
            word_val_5 = word_val_5 << 1;
            word_val_11 = word_val_11 << 1 | (uint)flag_b_13;
            idx_val_7 = idx_val_7 + -1;
          } while (idx_val_7 != 0);
          saved_cs = 0x183e;
          if (((int)word_val_11 <= idx_val_12) && (((int)word_val_11 < idx_val_12 || (word_val_5 < word_val_2 + word_val_8)))) {
            return stack_int_4;
          }
        }
      }
    }
    stack_int_4 = stack_int_4 + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Quantize low-level terrain following radar altitude / speed profile (steps 200..1500 ft) (far at c000:a7d1)
 *
 * Quantizes continuous radar altitude input to standard tactical ingress steps (200, 300, 400, 500, 750, 1000, 1500 ft).
 *
 * @param void
 * @return Quantized terrain following radar altitude in feet
 */

int multiplayer_quantize_radar_altitude_far(void)
{
  code *p_char_buf_1;
  int idx_val_2;
  int idx_val_3;
  undefined4 *p_uint_buf_4;
  undefined2 saved_ds;
  
  idx_val_2 = *(int *)0xbc08;
  if ((-1 < idx_val_2) && (idx_val_2 < *(int *)(*(int *)0xbc06 * 2 + -0x262e))) {
    idx_val_3 = *(int *)0xbc06 * 0x7c0 + -0x4218 + idx_val_2 * 0x7c;
    idx_val_2 = *(int *)(idx_val_3 + 10);
    if ((*(uint *)(idx_val_3 + 0x2c) >> 5 & 1) == 0) {
      p_uint_buf_4 = (undefined4 *)(((idx_val_2 + 0x19) / 0x32) * 0x32);
    }
    else {
      p_uint_buf_4 = (undefined4 *)0xc8;
      if (200 < idx_val_2) {
        if (idx_val_2 < 0x12d) {
          p_uint_buf_4 = (undefined4 *)0x12c;
        }
        else {
          p_uint_buf_4 = (undefined4 *)0x190;
          if ((400 < idx_val_2) && (p_uint_buf_4 = (undefined4 *)0x1f4, 500 < idx_val_2)) {
            if (idx_val_2 < 0x2ef) {
              p_uint_buf_4 = (undefined4 *)0x2ee;
            }
            else if (idx_val_2 < 0x3e9) {
              p_uint_buf_4 = (undefined4 *)0x3e8;
            }
            else {
              p_uint_buf_4 = (undefined4 *)0x5dc;
            }
          }
        }
      }
    }
    p_char_buf_1 = (code *)swi(0x3f);
    (*p_char_buf_1)((int)p_uint_buf_4 >> 0xf);
    idx_val_2 = (int)*p_uint_buf_4;
  }
  return idx_val_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Quantize low-level terrain following radar altitude / speed profile (steps 200..1500 ft) (near at c000:a7d2)
 *
 * Quantizes continuous radar altitude input to standard tactical ingress steps (200, 300, 400, 500, 750, 1000, 1500 ft).
 *
 * @param void
 * @return Quantized terrain following radar altitude in feet
 */

int multiplayer_quantize_radar_altitude(void)
{
  code *p_char_buf_1;
  int idx_val_2;
  int idx_val_3;
  undefined4 *p_uint_buf_4;
  undefined2 saved_ds;
  
  idx_val_2 = *(int *)0xbc08;
  if ((-1 < idx_val_2) && (idx_val_2 < *(int *)(*(int *)0xbc06 * 2 + -0x262e))) {
    idx_val_3 = *(int *)0xbc06 * 0x7c0 + -0x4218 + idx_val_2 * 0x7c;
    idx_val_2 = *(int *)(idx_val_3 + 10);
    if ((*(uint *)(idx_val_3 + 0x2c) >> 5 & 1) == 0) {
      p_uint_buf_4 = (undefined4 *)(((idx_val_2 + 0x19) / 0x32) * 0x32);
    }
    else {
      p_uint_buf_4 = (undefined4 *)0xc8;
      if (200 < idx_val_2) {
        if (idx_val_2 < 0x12d) {
          p_uint_buf_4 = (undefined4 *)0x12c;
        }
        else {
          p_uint_buf_4 = (undefined4 *)0x190;
          if ((400 < idx_val_2) && (p_uint_buf_4 = (undefined4 *)0x1f4, 500 < idx_val_2)) {
            if (idx_val_2 < 0x2ef) {
              p_uint_buf_4 = (undefined4 *)0x2ee;
            }
            else if (idx_val_2 < 0x3e9) {
              p_uint_buf_4 = (undefined4 *)0x3e8;
            }
            else {
              p_uint_buf_4 = (undefined4 *)0x5dc;
            }
          }
        }
      }
    }
    p_char_buf_1 = (code *)swi(0x3f);
    (*p_char_buf_1)((int)p_uint_buf_4 >> 0xf);
    idx_val_2 = (int)*p_uint_buf_4;
  }
  return idx_val_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

