// =============================================================
// Tornado AMP.EXE Decompiled Module: root_code_30_to_59
// Functions count: 318
// =============================================================

#include "include/tornado_ipc.h"

// Function: FUN_27b0_000c at 27b0:000c

undefined2 FUN_27b0_000c(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  undefined2 in_stack_00000000;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    *(undefined2 *)0xbe42 = uVar2;
    uVar2 = 0xffff;
  }
  return uVar2;
}



// -------------------------------------------------------------

// Function: FUN_27b0_0010 at 27b0:0010

undefined2 FUN_27b0_0010(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  undefined2 in_stack_00000000;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    *(undefined2 *)0xbe42 = uVar2;
    uVar2 = 0xffff;
  }
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_30_near_000A at 27b0:0012

undefined2 CODE_30_near_000A(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  undefined2 in_stack_00000000;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    *(undefined2 *)0xbe42 = uVar2;
    uVar2 = 0xffff;
  }
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_30_near_002C at 27b0:0034

undefined2 CODE_30_near_002C(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  undefined2 in_stack_00000000;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    *(undefined2 *)0xbe42 = uVar2;
    uVar2 = 0xffff;
  }
  return uVar2;
}



// -------------------------------------------------------------

// Function: FUN_27b0_0045 at 27b0:0045

void FUN_27b0_0045(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



// -------------------------------------------------------------

// Function: FUN_27b0_004d at 27b0:004d

int FUN_27b0_004d(void)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_DS;
  bool bVar5;
  bool bVar6;
  uint in_stack_00000008;
  
  uVar2 = in_stack_00000008 & 0xff8f;
  if (*(char *)0xbe28 < '\x03') {
    uVar2 = in_stack_00000008 & 0xff07;
  }
  bVar5 = false;
  iVar3 = FUN_27b0_0045();
  if (bVar5) {
    if ((iVar3 == 2) && ((uVar2 & 0x100) != 0)) {
      bVar6 = false;
      iVar3 = FUN_27b0_0045();
      bVar5 = true;
      if (bVar6) goto LAB_27b0_008d;
      bVar6 = false;
      pcVar1 = (code *)swi(0x21);
      iVar3 = (*pcVar1)();
      bVar5 = true;
      if (bVar6) goto LAB_27b0_008d;
      goto LAB_27b0_00bb;
    }
  }
  else {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    if ((uVar2 & 0x500) != 0x500) {
LAB_27b0_00bb:
      bVar5 = false;
      iVar3 = FUN_27b0_0045();
      if (!bVar5) {
        bVar6 = false;
        iVar4 = iVar3;
        if ((uVar2 & 0x200) == 0) {
          bVar6 = false;
          if ((uVar2 & 8) != 0) {
            pcVar1 = (code *)swi(0x21);
            iVar3 = (*pcVar1)();
            bVar5 = true;
            if (bVar6) goto LAB_27b0_008d;
          }
        }
        else {
          pcVar1 = (code *)swi(0x21);
          iVar3 = (*pcVar1)();
          bVar5 = true;
          if (bVar6) goto LAB_27b0_008d;
        }
        return iVar4;
      }
      goto LAB_27b0_008d;
    }
    iVar3 = 0x50;
  }
  bVar5 = true;
LAB_27b0_008d:
  if (bVar5) {
    *(int *)0xbe42 = iVar3;
    iVar3 = -1;
  }
  return iVar3;
}



// -------------------------------------------------------------

// Function: CODE_30_near_00E8 at 27b0:00f0

int CODE_30_near_00E8(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_DS;
  bool bVar4;
  bool bVar5;
  uint in_stack_00000008;
  
  if (*(char *)0xbe28 < '\x03') {
    iVar2 = 0x16;
  }
  else {
    bVar4 = false;
    iVar2 = FUN_27b0_0045();
    if (bVar4) {
      if ((iVar2 == 2) && ((in_stack_00000008 & 0x100) != 0)) {
        bVar5 = false;
        iVar2 = FUN_27b0_0045();
        bVar4 = true;
        if (bVar5) goto LAB_27b0_008d;
        bVar5 = false;
        pcVar1 = (code *)swi(0x21);
        iVar2 = (*pcVar1)();
        bVar4 = true;
        if (bVar5) goto LAB_27b0_008d;
        goto LAB_27b0_00bb;
      }
    }
    else {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      if ((in_stack_00000008 >> 8 & 5) != 5) {
LAB_27b0_00bb:
        bVar4 = false;
        iVar2 = FUN_27b0_0045();
        if (!bVar4) {
          bVar5 = false;
          iVar3 = iVar2;
          if ((in_stack_00000008 & 0x200) == 0) {
            bVar5 = false;
            if ((in_stack_00000008 & 8) != 0) {
              pcVar1 = (code *)swi(0x21);
              iVar2 = (*pcVar1)();
              bVar4 = true;
              if (bVar5) goto LAB_27b0_008d;
            }
          }
          else {
            pcVar1 = (code *)swi(0x21);
            iVar2 = (*pcVar1)();
            bVar4 = true;
            if (bVar5) goto LAB_27b0_008d;
          }
          return iVar3;
        }
        goto LAB_27b0_008d;
      }
      iVar2 = 0x50;
    }
  }
  bVar4 = true;
LAB_27b0_008d:
  if (bVar4) {
    *(int *)0xbe42 = iVar2;
    iVar2 = -1;
  }
  return iVar2;
}



// -------------------------------------------------------------

// Function: FUN_27b0_011b at 27b0:011b

undefined2 FUN_27b0_011b(void)

{
  code *pcVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined2 in_stack_00000000;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if (bVar3) {
    *(undefined2 *)0xbe42 = uVar2;
    uVar2 = 0xffff;
  }
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_30_near_0122 at 27b0:012a

undefined2 CODE_30_near_0122(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  undefined2 in_stack_00000000;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    *(undefined2 *)0xbe42 = uVar2;
    uVar2 = 0xffff;
  }
  return uVar2;
}



// -------------------------------------------------------------

// Function: FUN_27b0_0142 at 27b0:0142

int FUN_27b0_0142(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    *(undefined2 *)0xbe42 = uVar2;
  }
  return -(uint)(byte)in_CF;
}



// -------------------------------------------------------------

// Function: CODE_30_near_0147 at 27b0:014f

int CODE_30_near_0147(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 unaff_BP;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    *(undefined2 *)0xbe42 = uVar2;
  }
  return -(uint)(byte)in_CF;
}



// -------------------------------------------------------------

// Function: FUN_27b0_015a at 27b0:015a

int FUN_27b0_015a(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 unaff_BP;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    *(undefined2 *)0xbe42 = uVar2;
  }
  return -(uint)(byte)in_CF;
}



// -------------------------------------------------------------

// Function: CODE_30_near_0169 at 27b0:0171

int CODE_30_near_0169(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  undefined1 uVar3;
  
  uVar2 = 1;
  uVar3 = *(byte *)0xbe28 < 3;
  if ((!(bool)uVar3) && ((3 < *(byte *)0xbe28 || (uVar3 = *(byte *)0xbe29 < 3, !(bool)uVar3)))) {
    uVar3 = 0;
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)();
  }
  if ((bool)uVar3) {
    *(undefined2 *)0xbe42 = uVar2;
  }
  return -(uint)(byte)uVar3;
}



// -------------------------------------------------------------

// Function: FUN_27b0_0193 at 27b0:0193

void FUN_27b0_0193(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    *(undefined2 *)0xbe42 = uVar2;
  }
  return;
}



// -------------------------------------------------------------

// Function: FUN_27b0_01b0 at 27b0:01b0

undefined4 FUN_27b0_01b0(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  undefined1 uVar3;
  undefined2 uStack_16;
  undefined2 uStack_14;
  
  uVar3 = &stack0xfffc < (undefined1 *)0x2c;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)uVar3) {
    *(undefined2 *)0xbe42 = uVar2;
    uStack_16 = 0xffff;
    uStack_14 = 0xffff;
  }
  return CONCAT22(uStack_14,uStack_16);
}



// -------------------------------------------------------------

// Function: FUN_27b0_01e3 at 27b0:01e3

undefined2 FUN_27b0_01e3(void)

{
  code *pcVar1;
  undefined2 uVar2;
  char extraout_DL;
  undefined2 unaff_DS;
  char in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if (in_CF == '\0') {
    return CONCAT11(extraout_DL >> 7,extraout_DL >> 7);
  }
  *(undefined2 *)0xbe42 = uVar2;
  return 0;
}



// -------------------------------------------------------------

// Function: CODE_30_near_01F0 at 27b0:01f8

int CODE_30_near_01F0(void)

{
  code *pcVar1;
  undefined2 uVar2;
  byte in_CL;
  byte in_CF;
  undefined2 in_stack_00000000;
  byte in_stack_00000008;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if (!(bool)in_CF) {
    in_CF = 0;
    if (((in_stack_00000008 & 2) == 0) || (in_CF = in_CL & 1, !(bool)in_CF)) goto LAB_27b0_0217;
    uVar2 = 5;
  }
  *(undefined2 *)0xbe42 = uVar2;
LAB_27b0_0217:
  return -(uint)in_CF;
}



// -------------------------------------------------------------

// Function: CODE_31_near_0001 at 27d1:000c

void CODE_31_near_0001(undefined2 param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  puVar1 = (undefined2 *)param_2;
  *param_2 = unaff_ES;
  puVar1[1] = 0x27d1;
  puVar1[2] = unaff_SS;
  puVar1[3] = unaff_DS;
  return;
}



// -------------------------------------------------------------

// Function: CODE_31_near_0018 at 27d1:0023

void CODE_31_near_0018(undefined2 param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  code *pcVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 unaff_SI;
  undefined2 uVar7;
  undefined2 uVar8;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  undefined4 uVar9;
  
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  iVar5 = (int)param_2;
  uVar4 = *(undefined2 *)(iVar5 + 4);
  uVar1 = *(undefined2 *)(iVar5 + 8);
  uVar2 = *(undefined2 *)(iVar5 + 10);
  uVar7 = *(undefined2 *)(iVar5 + 2);
  pcVar3 = (code *)swi(0x21);
  uVar9 = (*pcVar3)();
  uVar8 = (undefined2)((ulong)param_3 >> 0x10);
  puVar6 = (undefined2 *)param_3;
  puVar6[7] = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
              (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
              (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1);
  *param_3 = (int)uVar9;
  puVar6[2] = uVar4;
  puVar6[3] = (int)((ulong)uVar9 >> 0x10);
  puVar6[4] = uVar1;
  puVar6[5] = uVar2;
  puVar6[1] = uVar7;
  puVar6[6] = -(uint)in_CF;
  if (in_CF != 0) {
    *(undefined2 *)0xbe42 = (int)uVar9;
  }
  return;
}



// -------------------------------------------------------------

// Function: CODE_31_near_003D at 27d1:0048

void CODE_31_near_003D(undefined2 param_1,undefined4 param_2,undefined2 *param_3,undefined2 *param_4
                      )

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  code *pcVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined2 unaff_SI;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  undefined4 uVar11;
  
  uVar9 = (undefined2)((ulong)param_4 >> 0x10);
  uVar8 = *param_4;
  uVar1 = ((undefined2 *)param_4)[3];
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  iVar7 = (int)param_2;
  uVar5 = *(undefined2 *)(iVar7 + 4);
  uVar2 = *(undefined2 *)(iVar7 + 8);
  uVar3 = *(undefined2 *)(iVar7 + 10);
  uVar10 = *(undefined2 *)(iVar7 + 2);
  pcVar4 = (code *)swi(0x21);
  uVar11 = (*pcVar4)();
  *param_4 = uVar8;
  ((undefined2 *)param_4)[3] = uVar1;
  uVar8 = (undefined2)((ulong)param_3 >> 0x10);
  puVar6 = (undefined2 *)param_3;
  puVar6[7] = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
              (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
              (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1);
  *param_3 = (int)uVar11;
  puVar6[2] = uVar5;
  puVar6[3] = (int)((ulong)uVar11 >> 0x10);
  puVar6[4] = uVar2;
  puVar6[5] = uVar3;
  puVar6[1] = uVar10;
  puVar6[6] = -(uint)in_CF;
  if (in_CF != 0) {
    *(undefined2 *)0xbe42 = (int)uVar11;
  }
  return;
}



// -------------------------------------------------------------

// Function: FUN_27d1_007a at 27d1:007a

undefined4 FUN_27d1_007a(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

{
  code *pcVar1;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0xac,0x27d1,
            (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
            (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
            (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1));
  return CONCAT22(((undefined2 *)param_3)[3],*param_3);
}



// -------------------------------------------------------------

// Function: CODE_31_near_00CF at 27d1:00da

undefined4 CODE_31_near_00CF(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

{
  code *pcVar1;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x113,0x27d1,
            (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
            (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
            (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1));
  return CONCAT22(((undefined2 *)param_3)[3],*param_3);
}



// -------------------------------------------------------------

// Function: CODE_31_near_011A at 27d1:0125

void CODE_31_near_011A(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    *(undefined2 *)0xbe42 = uVar2;
  }
  return;
}



// -------------------------------------------------------------

// Function: CODE_31_near_0133 at 27d1:013e

void CODE_31_near_0133(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 unaff_SI;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    *(undefined2 *)0xbe42 = uVar2;
  }
  return;
}



// -------------------------------------------------------------

// Function: CODE_32_far_0002 at 27e6:0002

void CODE_32_far_0002(void)

{
  int unaff_BP;
  int iVar1;
  
  iVar1 = unaff_BP + 1;
  FUN_2696_0000(0x27e6,0xc086);
  FUN_25e7_0110(0x2696,1,iVar1);
  return;
}



// -------------------------------------------------------------

// Function: CODE_32_near_0003 at 27e6:0003

void CODE_32_near_0003(void)

{
  FUN_2696_0000(0x27e6,0xc086);
  FUN_25e7_0110(0x2696,1);
  return;
}



// -------------------------------------------------------------

// Function: CODE_34_near_0008 at 27ec:000a

void CODE_34_near_0008(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined2 *param_4
                      )

{
  code *pcVar1;
  undefined2 in_BX;
  undefined2 unaff_ES;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  *param_3 = in_BX;
  *param_4 = unaff_ES;
  return;
}



// -------------------------------------------------------------

// Function: FUN_27ec_0024 at 27ec:0024

void FUN_27ec_0024(void)

{
  return;
}



// -------------------------------------------------------------

// Function: FUN_27ec_0028 at 27ec:0028

void FUN_27ec_0028(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_27ec_0024();
  return;
}



// -------------------------------------------------------------

// Function: CODE_34_near_003C at 27ec:003e

undefined4 CODE_34_near_003C(void)

{
  undefined2 in_AX;
  int iVar1;
  undefined2 in_CX;
  undefined2 in_DX;
  undefined2 in_BX;
  int iVar2;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 in_stack_00000000;
  undefined2 in_stack_00000008;
  
  uVar3 = (undefined2)((ulong)in_stack_00000000 >> 0x10);
  iVar2 = (int)in_stack_00000000;
  *(undefined2 *)(iVar2 + 0x14) = in_AX;
  *(undefined2 *)(iVar2 + 0x16) = in_BX;
  *(undefined2 *)(iVar2 + 0x18) = in_CX;
  *(undefined2 *)(iVar2 + 0x1a) = in_DX;
  *(undefined2 *)(iVar2 + 0x1c) = unaff_SI;
  *(undefined2 *)(iVar2 + 0x1e) = unaff_DI;
  *(undefined2 *)(iVar2 + 0x22) = in_stack_00000008;
  *(undefined2 *)(iVar2 + 0x24) = unaff_ES;
  *(undefined2 *)(iVar2 + 0x26) = 0x27ec;
  *(undefined2 *)(iVar2 + 0x28) = unaff_SS;
  *(undefined2 *)(iVar2 + 0x2a) = unaff_DS;
  if (*(int *)(iVar2 + 6) != 0) {
    *(undefined1 **)(iVar2 + 10) = &stack0xfffe;
    *(undefined2 *)(iVar2 + 0xc) = unaff_SS;
  }
  iVar1 = (*(code *)*(undefined2 *)(iVar2 + 0x10))(0x27ec);
  if (iVar1 != 0) {
    return CONCAT22(*(undefined2 *)(iVar2 + 0x1a),*(undefined2 *)(iVar2 + 0x14));
  }
  uVar4 = func_0x00027f99(0x27ec);
  return uVar4;
}



// -------------------------------------------------------------

// Function: FUN_27ec_00e0 at 27ec:00e0

undefined2
FUN_27ec_00e0(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             uint param_5)

{
  code *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int unaff_BP;
  int iVar6;
  undefined2 unaff_SI;
  int iVar7;
  undefined2 unaff_DS;
  undefined1 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  
  iVar6 = unaff_BP + 1;
  uVar10 = 0x31;
  puVar8 = (undefined1 *)FUN_277e_007c(0x27ec);
  iVar7 = (int)((ulong)puVar8 >> 0x10);
  puVar2 = (undefined1 *)puVar8;
  if (iVar7 == 0) {
LAB_27ec_017d:
    uVar4 = 0xffff;
  }
  else {
    *puVar8 = 0x9a;
    *(undefined2 *)(puVar2 + 1) = 0x3e;
    *(undefined2 *)(puVar2 + 3) = 0x277e;
    *(undefined2 *)(puVar2 + 0x13) = unaff_DS;
    *(uint *)(puVar2 + 9) = param_5;
    iVar5 = (int)param_5 >> 0xf;
    iVar3 = 0;
    if (param_5 != 0) {
      if (param_5 < 0x80) {
        param_5 = 0x80;
      }
      *(uint *)(puVar2 + 9) = param_5;
      uVar10 = param_5;
      uVar9 = FUN_277e_007c(0x277e);
      iVar5 = (int)((ulong)uVar9 >> 0x10);
      if (iVar5 == 0) {
        FUN_277e_021f(0x277e,puVar2,iVar7);
        goto LAB_27ec_017d;
      }
      iVar3 = (int)uVar9 + *(int *)(puVar2 + 9);
    }
    *(int *)(puVar2 + 0xb) = iVar3;
    *(int *)(puVar2 + 0xd) = iVar5;
    *(undefined2 *)(puVar2 + 0x15) = param_3;
    *(undefined2 *)(puVar2 + 0x17) = param_4;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    *(uint *)(puVar2 + 5) = uVar10;
    *(int *)(puVar2 + 7) = iVar7;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(iVar6);
    uVar4 = 0;
  }
  return uVar4;
}



// -------------------------------------------------------------

// Function: CODE_34_near_00DF at 27ec:00e1

undefined2
CODE_34_near_00DF(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 uint param_5)

{
  code *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 unaff_SI;
  int iVar6;
  undefined2 unaff_DS;
  undefined1 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  
  uVar9 = 0x31;
  puVar7 = (undefined1 *)FUN_277e_007c(0x27ec);
  iVar6 = (int)((ulong)puVar7 >> 0x10);
  puVar2 = (undefined1 *)puVar7;
  if (iVar6 == 0) {
LAB_27ec_017d:
    uVar4 = 0xffff;
  }
  else {
    *puVar7 = 0x9a;
    *(undefined2 *)(puVar2 + 1) = 0x3e;
    *(undefined2 *)(puVar2 + 3) = 0x277e;
    *(undefined2 *)(puVar2 + 0x13) = unaff_DS;
    *(uint *)(puVar2 + 9) = param_5;
    iVar5 = (int)param_5 >> 0xf;
    iVar3 = 0;
    if (param_5 != 0) {
      if (param_5 < 0x80) {
        param_5 = 0x80;
      }
      *(uint *)(puVar2 + 9) = param_5;
      uVar9 = param_5;
      uVar8 = FUN_277e_007c(0x277e);
      iVar5 = (int)((ulong)uVar8 >> 0x10);
      if (iVar5 == 0) {
        FUN_277e_021f(0x277e,puVar2,iVar6);
        goto LAB_27ec_017d;
      }
      iVar3 = (int)uVar8 + *(int *)(puVar2 + 9);
    }
    *(int *)(puVar2 + 0xb) = iVar3;
    *(int *)(puVar2 + 0xd) = iVar5;
    *(undefined2 *)(puVar2 + 0x15) = param_3;
    *(undefined2 *)(puVar2 + 0x17) = param_4;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    *(uint *)(puVar2 + 5) = uVar9;
    *(int *)(puVar2 + 7) = iVar6;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    uVar4 = 0;
  }
  return uVar4;
}



// -------------------------------------------------------------

// Function: FUN_27ec_0182 at 27ec:0182

undefined2 FUN_27ec_0182(void)

{
  code *pcVar1;
  int in_BX;
  undefined2 unaff_ES;
  undefined2 uVar2;
  
  uVar2 = 0x27ec;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (*(int *)(in_BX + 9) != 0) {
    uVar2 = 0x277e;
    FUN_277e_021f(0x27ec,*(int *)(in_BX + 0xb) - *(int *)(in_BX + 9),*(undefined2 *)(in_BX + 0xd),
                  in_BX);
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_277e_021f(uVar2,in_BX);
  return 0;
}



// -------------------------------------------------------------

// Function: CODE_34_far_01D2 at 27ec:01d4

undefined4 CODE_34_far_01D2(undefined2 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_2 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_2 + 0x1a),*(undefined2 *)((int)param_2 + 0x14));
}



// -------------------------------------------------------------

// Function: CODE_34_near_01D3 at 27ec:01d5

undefined4 CODE_34_near_01D3(undefined2 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_2 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_2 + 0x1a),*(undefined2 *)((int)param_2 + 0x14));
}



// -------------------------------------------------------------

// Function: FUN_280f_0008 at 280f:0008

undefined4 FUN_280f_0008(void)

{
  uint in_AX;
  int in_CX;
  int in_DX;
  uint in_BX;
  int iVar1;
  
  iVar1 = 0;
  if (in_CX != 0) {
    iVar1 = in_CX * in_AX;
  }
  if (in_DX != 0) {
    iVar1 = iVar1 + in_DX * in_BX;
  }
  return CONCAT22((int)((ulong)in_AX * (ulong)in_BX >> 0x10) + iVar1,
                  (int)((ulong)in_AX * (ulong)in_BX));
}



// -------------------------------------------------------------

// Function: FUN_280f_0042 at 280f:0042

ulong FUN_280f_0042(void)

{
  ulong uVar1;
  uint uVar2;
  char cVar3;
  uint in_AX;
  uint uVar4;
  uint in_CX;
  uint in_DX;
  uint uVar5;
  uint in_BX;
  int iVar6;
  bool bVar7;
  
  if (in_CX == 0) {
    if (in_DX == 0) {
      return (ulong)(in_AX / in_BX);
    }
    return CONCAT22(in_DX / in_BX,
                    (int)(((ulong)in_DX % (ulong)in_BX << 0x10 | (ulong)in_AX) / (ulong)in_BX));
  }
  iVar6 = 1;
  if (-1 < (int)in_CX) {
    if ((char)(in_CX >> 8) == '\0') {
      iVar6 = 9;
      cVar3 = (char)in_CX;
      uVar4 = in_BX >> 8;
      in_BX = in_BX << 8;
      in_CX = CONCAT11(cVar3,(char)uVar4);
      if (cVar3 < '\0') goto LAB_280f_0065;
    }
    do {
      iVar6 = iVar6 + 1;
      bVar7 = (int)in_BX < 0;
      in_BX = in_BX << 1;
      uVar1 = (ulong)CONCAT12(bVar7,in_CX) << 1;
      in_CX = (uint)uVar1 | (uint)bVar7;
    } while (((uVar1 & 0x10000) != 0) == (int)in_CX < 0);
  }
LAB_280f_0065:
  uVar4 = 0;
  uVar5 = 0;
  do {
    bVar7 = in_CX < in_DX;
    if ((in_CX <= in_DX) && ((bVar7 || (bVar7 = in_BX < in_AX, in_BX <= in_AX)))) {
      bVar7 = in_AX < in_BX;
      in_AX = in_AX - in_BX;
      in_DX = (in_DX - in_CX) - (uint)bVar7;
      bVar7 = true;
    }
    uVar1 = (ulong)CONCAT12(bVar7,uVar4) << 1;
    uVar4 = (uint)uVar1 | (uint)bVar7;
    uVar5 = uVar5 << 1 | (uint)((uVar1 & 0x10000) != 0);
    uVar2 = in_CX & 1;
    in_CX = in_CX >> 1;
    in_BX = (uint)(CONCAT12(uVar2 != 0,in_BX) >> 1);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return CONCAT22(uVar5,uVar4);
}



// -------------------------------------------------------------

// Function: FUN_280f_00aa at 280f:00aa

uint FUN_280f_00aa(void)

{
  ulong uVar1;
  uint uVar2;
  char cVar3;
  uint in_AX;
  uint uVar4;
  int iVar5;
  uint in_CX;
  uint in_DX;
  uint in_BX;
  bool bVar6;
  
  if ((int)in_DX < 0) {
    if ((int)in_CX < 0) {
      uVar4 = FUN_280f_0042(0x280f);
      return uVar4;
    }
    iVar5 = FUN_280f_0042(0x280f);
    return -iVar5;
  }
  if ((int)in_CX < 0) {
    iVar5 = FUN_280f_0042(0x280f);
    return -iVar5;
  }
  if (in_CX == 0) {
    if (in_DX == 0) {
      return in_AX / in_BX;
    }
    return (uint)(((ulong)in_DX % (ulong)in_BX << 0x10 | (ulong)in_AX) / (ulong)in_BX);
  }
  iVar5 = 1;
  if (-1 < (int)in_CX) {
    if ((char)(in_CX >> 8) == '\0') {
      iVar5 = 9;
      cVar3 = (char)in_CX;
      uVar4 = in_BX >> 8;
      in_BX = in_BX << 8;
      in_CX = CONCAT11(cVar3,(char)uVar4);
      if (cVar3 < '\0') goto LAB_280f_0065;
    }
    do {
      iVar5 = iVar5 + 1;
      bVar6 = (int)in_BX < 0;
      in_BX = in_BX << 1;
      uVar1 = (ulong)CONCAT12(bVar6,in_CX) << 1;
      in_CX = (uint)uVar1 | (uint)bVar6;
    } while (((uVar1 & 0x10000) != 0) == (int)in_CX < 0);
  }
LAB_280f_0065:
  uVar4 = 0;
  do {
    bVar6 = in_CX < in_DX;
    if ((in_CX <= in_DX) && ((bVar6 || (bVar6 = in_BX < in_AX, in_BX <= in_AX)))) {
      bVar6 = in_AX < in_BX;
      in_AX = in_AX - in_BX;
      in_DX = (in_DX - in_CX) - (uint)bVar6;
      bVar6 = true;
    }
    uVar4 = uVar4 << 1 | (uint)bVar6;
    uVar2 = in_CX & 1;
    in_CX = in_CX >> 1;
    in_BX = (uint)(CONCAT12(uVar2 != 0,in_BX) >> 1);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return uVar4;
}



// -------------------------------------------------------------

// Function: CODE_36_far_0000 at 281e:000e

void CODE_36_far_0000(void)

{
  code *pcVar1;
  int unaff_BP;
  
  FUN_2896_0002(0x281e,unaff_BP + 1);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



// -------------------------------------------------------------

// Function: CODE_36_near_0001 at 281e:000f

void CODE_36_near_0001(void)

{
  code *pcVar1;
  
  FUN_2896_0002(0x281e);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



// -------------------------------------------------------------

// Function: CODE_36_far_000E at 281e:001c

void CODE_36_far_000E(void)

{
  code *pcVar1;
  int unaff_BP;
  
  FUN_2896_0002(0x281e,unaff_BP + 1);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



// -------------------------------------------------------------

// Function: CODE_36_near_000F at 281e:001d

void CODE_36_near_000F(void)

{
  code *pcVar1;
  
  FUN_2896_0002(0x281e);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



// -------------------------------------------------------------

// Function: CODE_36_near_0020 at 281e:002e

void CODE_36_near_0020(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



// -------------------------------------------------------------

// Function: CODE_36_near_0034 at 281e:0042

void CODE_36_near_0034(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



// -------------------------------------------------------------

// Function: CODE_36_near_004B at 281e:0059

void CODE_36_near_004B(void)

{
  code *pcVar1;
  int iVar2;
  
  pcVar1 = (code *)swi(0x21);
  iVar2 = (*pcVar1)();
  if (iVar2 == -1) {
    return;
  }
  FUN_280f_0008();
  return;
}



// -------------------------------------------------------------

// Function: CODE_36_near_006A at 281e:0078

undefined2 CODE_36_near_006A(void)

{
  code *pcVar1;
  undefined2 in_AX;
  undefined2 uVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  if ((char)((uint)in_AX >> 8) == '\0') {
    pcVar1 = (code *)swi(0x26);
    uVar2 = (*pcVar1)();
  }
  else {
    pcVar1 = (code *)swi(0x25);
    uVar2 = (*pcVar1)();
  }
  if (!(bool)uVar3) {
    uVar2 = 0;
  }
  return uVar2;
}



// -------------------------------------------------------------

// Function: FUN_281e_00d2 at 281e:00d2

int FUN_281e_00d2(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  undefined2 in_stack_00000000;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    *(undefined2 *)0xbe42 = uVar2;
  }
  return -(uint)(byte)in_CF;
}



// -------------------------------------------------------------

// Function: FUN_281e_00d4 at 281e:00d4

int FUN_281e_00d4(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  undefined2 in_stack_00000000;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    *(undefined2 *)0xbe42 = uVar2;
  }
  return -(uint)(byte)in_CF;
}



// -------------------------------------------------------------

// Function: thunk_FUN_281e_00d4 at 281e:00e7

void thunk_FUN_281e_00d4(void)

{
  FUN_281e_00d4();
  return;
}



// -------------------------------------------------------------

// Function: CODE_36_near_00E1 at 281e:00ef

int CODE_36_near_00E1(void)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  char extraout_DL;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  cVar2 = (*pcVar1)();
  cVar3 = '\0';
  if (cVar2 != extraout_DL) {
    cVar3 = -1;
  }
  return (int)cVar3;
}



// -------------------------------------------------------------

// Function: FUN_282f_0000 at 282f:0000

undefined4 FUN_282f_0000(void)

{
  code *pcVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint in_CX;
  uint extraout_DX;
  int iVar7;
  uint uVar8;
  undefined2 unaff_DS;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  uVar3 = (ulong)((in_CX >> 8) * 0x3c + (in_CX & 0xff)) * 0x3c + (ulong)(extraout_DX >> 8);
  lVar2 = (uVar3 & 0xffff) * 100;
  uVar4 = (uint)lVar2;
  iVar7 = (int)((ulong)lVar2 >> 0x10) + (int)(uVar3 >> 0x10) * 100;
  uVar5 = uVar4 + (extraout_DX & 0xff);
  uVar8 = CONCAT11((char)((uint)iVar7 >> 8),(char)iVar7 + CARRY2(uVar4,extraout_DX & 0xff));
  uVar6 = uVar5 - *(uint *)0xc324;
  uVar4 = (uint)(uVar5 < *(uint *)0xc324);
  uVar5 = uVar8 - *(uint *)0xc326;
  iVar7 = uVar5 - uVar4;
  if (*(uint *)0xc326 <= uVar8 && uVar4 <= uVar5) {
    return CONCAT22(iVar7,uVar6);
  }
  return CONCAT22(iVar7 + 0x83 + (uint)(0x29ff < uVar6),uVar6 + 0xd600);
}



// -------------------------------------------------------------

// Function: FUN_2834_0006 at 2834:0006

int FUN_2834_0006(undefined2 param_1,char param_2)

{
  code *pcVar1;
  int iVar2;
  undefined1 in_ZF;
  
  pcVar1 = (code *)swi(0x16);
  iVar2 = (*pcVar1)();
  if ((bool)in_ZF) {
    if (param_2 == '\x01') {
      iVar2 = 0;
    }
  }
  else if ((param_2 == '\x01') && (iVar2 == 0)) {
    iVar2 = -1;
  }
  return iVar2;
}



// -------------------------------------------------------------

// Function: CODE_38_near_0029 at 2834:002f

undefined1 CODE_38_near_0029(void)

{
  code *pcVar1;
  undefined1 extraout_AH;
  
  pcVar1 = (code *)swi(0x17);
  (*pcVar1)();
  return extraout_AH;
}



// -------------------------------------------------------------

// Function: CODE_38_near_003D at 2834:0043

void CODE_38_near_003D(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x14);
  (*pcVar1)();
  return;
}



// -------------------------------------------------------------

// Function: CODE_38_near_004D at 2834:0053

void CODE_38_near_004D(undefined2 param_1,char param_2,undefined2 *param_3)

{
  code *pcVar1;
  undefined2 in_CX;
  undefined2 extraout_DX;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  puVar2 = (undefined2 *)param_3;
  if (param_2 == '\x01') {
    pcVar1 = (code *)swi(0x1a);
    (*pcVar1)();
  }
  else {
    pcVar1 = (code *)swi(0x1a);
    (*pcVar1)();
    *puVar2 = extraout_DX;
    puVar2[1] = in_CX;
  }
  return;
}



// -------------------------------------------------------------

// Function: CODE_38_near_006F at 2834:0075

undefined2 CODE_38_near_006F(undefined2 param_1,char param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 extraout_AH;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x13);
  uVar2 = (*pcVar1)();
  if ((((bool)in_CF) || (param_2 == '\0')) ||
     ((uVar3 = extraout_AH, param_2 != '\x01' &&
      (uVar3 = uVar2, uVar2 = extraout_AH, param_2 == '\x05')))) {
    uVar3 = 0;
    uVar2 = extraout_AH;
  }
  return CONCAT11(uVar2,uVar3);
}



// -------------------------------------------------------------

// Function: FUN_283e_000e at 283e:000e

int FUN_283e_000e(undefined2 param_1,uint param_2)

{
  return (param_2 ^ (int)param_2 >> 0xf) - ((int)param_2 >> 0xf);
}



// -------------------------------------------------------------

// Function: CODE_39_near_0030 at 283e:0030

int CODE_39_near_0030(undefined2 param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  pbVar5 = (byte *)param_2;
  do {
    do {
      pbVar1 = pbVar5;
      pbVar5 = pbVar5 + 1;
      bVar2 = *pbVar1;
    } while (bVar2 == 0x20);
  } while ((8 < bVar2) && (bVar2 < 0xe));
  uVar3 = 0;
  uVar4 = 0;
  if (bVar2 != 0x2b) {
    if (bVar2 != 0x2d) goto LAB_283e_0055;
    uVar4 = 0xffff;
  }
  while( true ) {
    pbVar1 = pbVar5;
    pbVar5 = pbVar5 + 1;
    bVar2 = *pbVar1;
LAB_283e_0055:
    if ((bVar2 < 0x30) || (9 < (byte)(bVar2 - 0x30))) break;
    uVar3 = uVar3 * 10 + (uint)(byte)(bVar2 - 0x30);
  }
  return (uVar3 ^ uVar4) - uVar4;
}



// -------------------------------------------------------------

// Function: CODE_40_far_0001 at 2845:0006

void CODE_40_far_0001(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_25bf_000e(0x2845,0xc328);
  CODE_40_far_0041(0x25bf,0,uVar1,0xc333);
  return;
}



// -------------------------------------------------------------

// Function: CODE_40_near_0002 at 2845:0007

void CODE_40_near_0002(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_25bf_000e(0x2845,0xc328);
  CODE_40_far_0041(0x25bf,0,uVar1,0xc333);
  return;
}



// -------------------------------------------------------------

// Function: CODE_40_far_0041 at 2845:0046

void CODE_40_far_0041(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  CODE_40_far_005E(0x2845,param_2,param_3,param_4,&stack0x000a);
  return;
}



// -------------------------------------------------------------

// Function: CODE_40_near_0042 at 2845:0047

void CODE_40_near_0042(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  CODE_40_far_005E(0x2845,param_2,param_3,param_4,&stack0x000a);
  return;
}



// -------------------------------------------------------------

// Function: CODE_40_far_005E at 2845:0063

void CODE_40_far_005E(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5,undefined2 param_6)

{
  int unaff_BP;
  
  FUN_2845_00b8(0,param_5,param_6,param_3,param_4,param_2,unaff_BP + 1);
  return;
}



// -------------------------------------------------------------

// Function: CODE_40_near_005F at 2845:0064

void CODE_40_near_005F(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5,undefined2 param_6)

{
  FUN_2845_00b8(0,param_5,param_6,param_3,param_4,param_2);
  return;
}



// -------------------------------------------------------------

// Function: FUN_2845_007f at 2845:007f

void FUN_2845_007f(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_2845_009c(0x2845,param_2,param_3,param_4,&stack0x000a);
  return;
}



// -------------------------------------------------------------

// Function: CODE_40_near_007B at 2845:0080

void CODE_40_near_007B(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_2845_009c(0x2845,param_2,param_3,param_4,&stack0x000a);
  return;
}



// -------------------------------------------------------------

// Function: FUN_2845_009c at 2845:009c

void FUN_2845_009c(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                  undefined2 param_5,undefined2 param_6)

{
  int unaff_BP;
  
  FUN_2845_02eb(0,param_5,param_6,param_3,param_4,param_2,unaff_BP + 1);
  return;
}



// -------------------------------------------------------------

// Function: CODE_40_near_0098 at 2845:009d

void CODE_40_near_0098(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5,undefined2 param_6)

{
  FUN_2845_02eb(0,param_5,param_6,param_3,param_4,param_2);
  return;
}



// -------------------------------------------------------------

// Function: FUN_2845_00b8 at 2845:00b8

undefined2 FUN_2845_00b8(int param_1,int *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  bool bVar10;
  long lVar11;
  char acStack_da [130];
  undefined4 uStack_58;
  char acStack_54 [80];
  uint uStack_4;
  
  uStack_4 = 0;
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  if (((int *)param_2)[1] != 0 || *param_2 != 0) {
    param_2 = (int *)CONCAT22(uVar8,(int *)param_2 + 2);
  }
  acStack_da[1] = 0;
  uVar8 = 0x2845;
  while( true ) {
    uVar9 = (undefined2)((ulong)param_2 >> 0x10);
    piVar7 = (int *)param_2;
    if (piVar7[1] == 0 && *param_2 == 0) break;
    pcVar4 = (char *)*(char **)param_2;
    uVar5 = 0xffff;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar1 = pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (*pcVar1 != '\0');
    uStack_4 = uStack_4 + (~uVar5 - 1);
    if (0x7f < (int)uStack_4) goto LAB_2845_00f8;
    param_2 = (int *)CONCAT22(uVar9,piVar7 + 2);
    FUN_28ff_000c(uVar8,acStack_da + 1);
    uVar8 = 0x28ff;
    if (piVar7[3] != 0 || *param_2 != 0) {
      uStack_4 = uStack_4 + 1;
      if (0x7f < (int)uStack_4) {
LAB_2845_00f8:
        *(undefined2 *)0xbe42 = 1000;
        return 0xffff;
      }
      uVar8 = 0x28ff;
      FUN_28ff_000c(0x28ff,acStack_da + 1);
    }
  }
  acStack_da[0] = (char)uStack_4;
  uVar9 = uVar8;
  if (acStack_da[uStack_4] != '\r') {
    uVar9 = 0x28ff;
    FUN_28ff_000c(uVar8,acStack_da + 1);
  }
  if (param_3._2_2_ != 0 || (char *)param_3 != (char *)0x0) {
    uVar5 = 0xffff;
    pcVar4 = (char *)param_3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar1 = pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (*pcVar1 != '\0');
    uStack_4 = ~uVar5 - 1;
    pcVar4 = (char *)param_3 + uStack_4;
    uStack_58 = (char *)CONCAT22(param_3._2_2_,pcVar4);
    do {
      bVar10 = pcVar4 == (char *)0x0;
      piVar7 = (int *)0xc34e;
      iVar6 = 4;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        piVar3 = piVar7;
        piVar7 = piVar7 + 1;
        bVar10 = (int)*uStack_58 == *piVar3;
      } while (!bVar10);
      if (bVar10) {
                    /* WARNING: Could not recover jumptable at 0x00028615. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar8 = (*(code *)piVar7[3])();
        return uVar8;
      }
      if (uStack_58._2_2_ == param_3._2_2_ && (char *)uStack_58 == (char *)param_3)
      goto LAB_2845_01f1;
      pcVar4 = (char *)uStack_58 + -1;
      uStack_58 = (char *)CONCAT22(uStack_58._2_2_,pcVar4);
    } while( true );
  }
  goto LAB_2845_02da;
LAB_2845_01f1:
  if (uStack_4 < 0x4b) {
    uVar5 = 0xffff;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar1 = (char *)param_3;
      param_3._0_2_ = (char *)param_3 + 1;
    } while (*pcVar1 != '\0');
    uVar5 = ~uVar5;
    param_3._0_2_ = (char *)param_3 + -uVar5;
    pcVar4 = acStack_54;
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar2 = pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar1 = (char *)param_3;
      param_3._0_2_ = (char *)param_3 + 1;
      *pcVar2 = *pcVar1;
    }
    FUN_28ff_000c(uVar9,acStack_54);
    lVar11 = FUN_27b0_01b0(0x28ff,acStack_54);
    uVar5 = uStack_4;
    if (lVar11 == -1) {
      *(undefined2 *)0xbe42 = 0;
      iVar6 = uStack_4 + 2;
      *(undefined2 *)(acStack_54 + uStack_4) = *(undefined2 *)0xc348;
      *(undefined2 *)(acStack_54 + iVar6) = *(undefined2 *)0xc34a;
      acStack_54[uVar5 + 4] = *(char *)0xc34c;
      lVar11 = FUN_27b0_01b0(0x27b0,acStack_54);
      if (lVar11 == -1) {
        *(undefined2 *)0xbe42 = 2;
        uVar8 = 0xffff;
      }
      else {
        if (param_1 != 0) {
          FUN_2845_046c();
        }
        uVar8 = FUN_1000_0c15(0x27b0,acStack_54);
      }
      return uVar8;
    }
    if (param_1 != 0) {
      FUN_2845_046c();
    }
    uVar8 = FUN_1000_0c15(0x27b0,acStack_54);
    return uVar8;
  }
LAB_2845_02da:
  *(undefined2 *)0xbe42 = 2;
  return 0xffff;
}



// -------------------------------------------------------------

// Function: FUN_2845_02eb at 2845:02eb

int FUN_2845_02eb(undefined2 param_1,undefined2 param_2,undefined2 param_3,char *param_4,
                 undefined2 param_5)

{
  char *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  char *pcStack_5c;
  int iStack_58;
  char acStack_56 [66];
  char acStack_14 [14];
  char *pcStack_6;
  undefined2 uVar4;
  
  iStack_58 = FUN_2845_00b8(param_1,param_2,param_3,(char *)param_4,param_4._2_2_,param_5);
  if ((iStack_58 < 0) && (*(int *)0xbe42 == 2)) {
    pcStack_5c = (char *)FUN_25bf_000e(0x2845,0xc35e);
    if (pcStack_5c != (char *)0x0) {
      uVar2 = 0xffff;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar1 = (char *)param_4;
        param_4._0_2_ = (char *)param_4 + 1;
      } while (*pcVar1 != '\0');
      if (~uVar2 - 1 < 0xd) {
        uVar3 = 0x25bf;
        while (*pcStack_5c != '\0') {
          _pcStack_6 = (char *)CONCAT22(unaff_SS,acStack_56);
          while( true ) {
            pcVar1 = _pcStack_6;
            uVar4 = (undefined2)((ulong)_pcStack_6 >> 0x10);
            pcStack_6 = (char *)pcVar1;
            if (*pcStack_5c == '\0') break;
            if (*pcStack_5c == ';') {
              pcStack_5c = (char *)CONCAT22(pcStack_5c._2_2_,(char *)pcStack_5c + 1);
              break;
            }
            if (pcStack_6 < acStack_14) {
              _pcStack_6 = (char *)CONCAT22(uVar4,pcStack_6 + 1);
              *pcVar1 = *pcStack_5c;
              pcVar1 = _pcStack_6;
            }
            _pcStack_6 = pcVar1;
            pcStack_5c = (char *)CONCAT22(pcStack_5c._2_2_,(char *)pcStack_5c + 1);
          }
          if ((acStack_56 < pcStack_6) && (pcStack_6[-1] != '\\')) {
            _pcStack_6 = (char *)CONCAT22(uVar4,pcStack_6 + 1);
            *pcVar1 = '\\';
            pcVar1 = _pcStack_6;
          }
          _pcStack_6 = pcVar1;
          *_pcStack_6 = '\0';
          FUN_28ff_000c(uVar3,acStack_56);
          iStack_58 = FUN_2845_00b8(param_1,param_2,param_3,acStack_56);
          if (-1 < iStack_58) {
            return iStack_58;
          }
          uVar3 = 0x28ff;
          if (*(int *)0xbe42 != 2) {
            return iStack_58;
          }
        }
      }
    }
  }
  return iStack_58;
}



// -------------------------------------------------------------

// Function: CODE_40_far_03FD at 2845:0402

void CODE_40_far_03FD(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  CODE_40_far_0417(0x2845,param_2,param_3,&stack0x0008);
  return;
}



// -------------------------------------------------------------

// Function: CODE_40_near_03FE at 2845:0403

void CODE_40_near_03FE(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  CODE_40_far_0417(0x2845,param_2,param_3,&stack0x0008);
  return;
}



// -------------------------------------------------------------

// Function: CODE_40_far_0417 at 2845:041c

void CODE_40_far_0417(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5)

{
  int unaff_BP;
  
  FUN_2845_00b8(1,param_4,param_5,param_2,param_3,0,unaff_BP + 1);
  return;
}



// -------------------------------------------------------------

// Function: CODE_40_near_0418 at 2845:041d

void CODE_40_near_0418(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5)

{
  FUN_2845_00b8(1,param_4,param_5,param_2,param_3,0);
  return;
}



// -------------------------------------------------------------

// Function: CODE_40_far_0432 at 2845:0437

void CODE_40_far_0432(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  CODE_40_far_044C(0x2845,param_2,param_3,&stack0x0008);
  return;
}



// -------------------------------------------------------------

// Function: CODE_40_near_0433 at 2845:0438

void CODE_40_near_0433(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  CODE_40_far_044C(0x2845,param_2,param_3,&stack0x0008);
  return;
}



// -------------------------------------------------------------

// Function: CODE_40_far_044C at 2845:0451

void CODE_40_far_044C(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5)

{
  int unaff_BP;
  
  FUN_2845_02eb(1,param_4,param_5,param_2,param_3,0,unaff_BP + 1);
  return;
}



// -------------------------------------------------------------

// Function: CODE_40_near_044D at 2845:0452

void CODE_40_near_044D(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5)

{
  FUN_2845_02eb(1,param_4,param_5,param_2,param_3,0);
  return;
}



// -------------------------------------------------------------

// Function: FUN_2845_046c at 2845:046c

void FUN_2845_046c(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  undefined2 uStack_6;
  
  uVar2 = 0x2845;
  for (uStack_6 = 0xc066; uStack_6 < 0xc266; uStack_6 = uStack_6 + 0x10) {
    uVar1 = uVar2;
    if (((*(uint *)(uStack_6 + 10) & 0x83) != 0) && ((*(uint *)(uStack_6 + 10) & 4) == 0)) {
      uVar1 = 0x25e7;
      FUN_25e7_01a4(uVar2,uStack_6,unaff_DS);
    }
    uVar2 = uVar1;
  }
  return;
}



// -------------------------------------------------------------

// Function: FUN_2890_0000 at 2890:0000

char * FUN_2890_0000(undefined2 param_1,char *param_2,char *param_3,uint param_4)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  pcVar5 = (char *)param_3;
  uVar3 = 0xffff;
  pcVar6 = pcVar5;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (*pcVar1 != '\0');
  uVar4 = ~uVar3;
  if (param_4 < ~uVar3) {
    uVar4 = param_4;
  }
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar6 = (char *)param_2;
  for (uVar3 = uVar4 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
    pcVar2 = pcVar6;
    pcVar6 = pcVar6 + 2;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  for (uVar3 = (uint)((uVar4 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
    pcVar2 = pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
    *pcVar2 = *pcVar1;
  }
  for (uVar3 = param_4 - uVar4 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 2;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
  }
  for (uVar3 = (uint)((param_4 - uVar4 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
    *pcVar1 = '\0';
  }
  return param_2;
}



// -------------------------------------------------------------

// Function: FUN_2894_0002 at 2894:0002

undefined2 * FUN_2894_0002(undefined2 param_1,undefined2 *param_2,undefined1 param_3,uint param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  puVar3 = (undefined2 *)param_2;
  for (uVar2 = param_4 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = CONCAT11(param_3,param_3);
  }
  for (uVar2 = (uint)((param_4 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
    puVar1 = puVar3;
    puVar3 = (undefined2 *)((int)puVar3 + 1);
    *(undefined1 *)puVar1 = param_3;
  }
  return param_2;
}



// -------------------------------------------------------------

// Function: FUN_2896_0002 at 2896:0002

void FUN_2896_0002(void)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_DS;
  
  uVar3 = 0x2896;
  for (uVar1 = 0xc066; uVar1 < 0xc266; uVar1 = uVar1 + 0x10) {
    uVar2 = uVar3;
    if (((*(uint *)(uVar1 + 10) & 0x83) != 0) && ((*(uint *)(uVar1 + 10) & 0x40) != 0)) {
      uVar2 = 0x25e7;
      FUN_25e7_01a4(uVar3,uVar1);
    }
    uVar3 = uVar2;
  }
  return;
}



// -------------------------------------------------------------

// Function: CODE_43_near_0001 at 2896:0003

void CODE_43_near_0001(void)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_DS;
  
  uVar3 = 0x2896;
  for (uVar1 = 0xc066; uVar1 < 0xc266; uVar1 = uVar1 + 0x10) {
    uVar2 = uVar3;
    if (((*(uint *)(uVar1 + 10) & 0x83) != 0) && ((*(uint *)(uVar1 + 10) & 0x40) != 0)) {
      uVar2 = 0x25e7;
      FUN_25e7_01a4(uVar3,uVar1);
    }
    uVar3 = uVar2;
  }
  return;
}



// -------------------------------------------------------------

// Function: FUN_2896_002e at 2896:002e

void FUN_2896_002e(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  int unaff_BP;
  
  if (param_5 == 0 && param_4 == 0) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0;
  }
  FUN_2896_005d(0x2896,param_2,param_3,param_4,param_5,uVar1,0x400,unaff_BP + 1);
  return;
}



// -------------------------------------------------------------

// Function: CODE_43_near_002D at 2896:002f

void CODE_43_near_002D(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
                      int param_5)

{
  undefined2 uVar1;
  
  if (param_5 == 0 && param_4 == 0) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0;
  }
  FUN_2896_005d(0x2896,param_2,param_3,param_4,param_5,uVar1,0x400);
  return;
}



// -------------------------------------------------------------

// Function: FUN_2896_005d at 2896:005d

undefined2
FUN_2896_005d(undefined2 param_1,undefined2 *param_2,int param_3,int param_4,uint param_5,
             undefined2 param_6)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  long lVar2;
  
  FUN_2896_010d(0x2896,(undefined2 *)param_2,param_2._2_2_);
  if (param_5 == 4) {
    ((undefined2 *)param_2)[4] = unaff_DS;
    ((undefined2 *)param_2)[3] = (int)((undefined2 *)param_2 + 0x1fcd) / 0x10 + -0x33a8;
    param_6 = 1;
  }
  else {
    if ((param_5 != 0x40) && (param_5 != 0)) {
      return 0xffff;
    }
    ((undefined2 *)param_2)[4] = param_4;
    ((undefined2 *)param_2)[3] = param_3;
    if (param_4 == 0 && param_3 == 0) {
      lVar2 = FUN_277e_007c(0x2896,param_6);
      ((undefined2 *)param_2)[4] = (int)((ulong)lVar2 >> 0x10);
      ((undefined2 *)param_2)[3] = (int)lVar2;
      if (lVar2 == 0) {
        return 0xffff;
      }
      *(byte *)((undefined2 *)param_2 + 5) = *(byte *)((undefined2 *)param_2 + 5) | 8;
    }
  }
  uVar1 = ((undefined2 *)param_2)[3];
  ((undefined2 *)param_2)[1] = ((undefined2 *)param_2)[4];
  *param_2 = uVar1;
  ((undefined2 *)param_2)[5] = ((undefined2 *)param_2)[5] & 0xffbb | param_5;
  ((undefined2 *)param_2)[7] = param_6;
  return 0;
}



// -------------------------------------------------------------

// Function: CODE_43_near_005C at 2896:005e

undefined2
CODE_43_near_005C(undefined2 param_1,undefined2 *param_2,int param_3,int param_4,uint param_5,
                 undefined2 param_6)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  long lVar2;
  
  FUN_2896_010d(0x2896,(undefined2 *)param_2,param_2._2_2_);
  if (param_5 == 4) {
    ((undefined2 *)param_2)[4] = unaff_DS;
    ((undefined2 *)param_2)[3] = (int)((undefined2 *)param_2 + 0x1fcd) / 0x10 + -0x33a8;
    param_6 = 1;
  }
  else {
    if ((param_5 != 0x40) && (param_5 != 0)) {
      return 0xffff;
    }
    ((undefined2 *)param_2)[4] = param_4;
    ((undefined2 *)param_2)[3] = param_3;
    if (param_4 == 0 && param_3 == 0) {
      lVar2 = FUN_277e_007c(0x2896,param_6);
      ((undefined2 *)param_2)[4] = (int)((ulong)lVar2 >> 0x10);
      ((undefined2 *)param_2)[3] = (int)lVar2;
      if (lVar2 == 0) {
        return 0xffff;
      }
      *(byte *)((undefined2 *)param_2 + 5) = *(byte *)((undefined2 *)param_2 + 5) | 8;
    }
  }
  uVar1 = ((undefined2 *)param_2)[3];
  ((undefined2 *)param_2)[1] = ((undefined2 *)param_2)[4];
  *param_2 = uVar1;
  ((undefined2 *)param_2)[5] = ((undefined2 *)param_2)[5] & 0xffbb | param_5;
  ((undefined2 *)param_2)[7] = param_6;
  return 0;
}



// -------------------------------------------------------------

// Function: FUN_2896_010d at 2896:010d

void FUN_2896_010d(undefined2 param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  int unaff_BP;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  puVar1 = (undefined2 *)param_2;
  if ((*(byte *)(puVar1 + 5) & 8) != 0) {
    if (puVar1[4] != 0 || puVar1[3] != 0) {
      FUN_277e_021f(0x2896,puVar1[3],puVar1[4],unaff_BP + 1);
    }
    *(byte *)(puVar1 + 5) = *(byte *)(puVar1 + 5) & 0xf7;
  }
  puVar1[1] = 0;
  *param_2 = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[7] = 0;
  puVar1[2] = 0;
  return;
}



// -------------------------------------------------------------

// Function: CODE_43_near_010C at 2896:010e

void CODE_43_near_010C(undefined2 param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  puVar1 = (undefined2 *)param_2;
  if ((*(byte *)(puVar1 + 5) & 8) != 0) {
    if (puVar1[4] != 0 || puVar1[3] != 0) {
      FUN_277e_021f(0x2896,puVar1[3],puVar1[4]);
    }
    *(byte *)(puVar1 + 5) = *(byte *)(puVar1 + 5) & 0xf7;
  }
  puVar1[1] = 0;
  *param_2 = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[7] = 0;
  puVar1[2] = 0;
  return;
}



// -------------------------------------------------------------

// Function: FUN_2896_015d at 2896:015d

uint FUN_2896_015d(undefined2 param_1,uint param_2,int *param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_DS;
  
  piVar2 = param_3;
  uVar5 = 0x2896;
  if ((*(byte *)((int)param_3 + 0xb) & 2) != 0) {
    uVar5 = 0x27b0;
    FUN_27b0_0193(0x2896,param_3[6],0,0,2);
    *(byte *)((int)piVar2 + 0xb) = *(byte *)((int)piVar2 + 0xb) & 0xfd;
  }
  if ((piVar2[5] & 0x80U) != 0) {
    piVar2[5] = piVar2[5] & 0xfffeU | 2;
  }
  if ((*(byte *)(piVar2 + 5) & 0x32) != 2) goto LAB_2896_028a;
  if ((piVar2[5] & 4U) == 0) {
    if (piVar2[4] == 0 && piVar2[3] == 0) {
      FUN_27b0_01e3(uVar5,piVar2[6]);
      iVar3 = FUN_2896_005d(0x27b0,piVar2);
      if (iVar3 == 0) goto LAB_2896_025a;
      uVar5 = 0x2896;
      FUN_2896_005d(0x2896,piVar2,unaff_DS,0,0,4,1);
      goto LAB_2896_01b7;
    }
    iVar3 = *piVar2 - piVar2[3];
    if ((iVar3 == 0) ||
       (iVar4 = FUN_27b0_000c(uVar5,piVar2[6],piVar2[3],piVar2[4],iVar3), iVar4 == iVar3)) {
LAB_2896_025a:
      iVar3 = piVar2[4];
      puVar1 = (undefined1 *)piVar2[3];
      piVar2[1] = iVar3;
      *piVar2 = (int)puVar1;
      *puVar1 = (undefined1)param_2;
      *piVar2 = *piVar2 + 1;
      piVar2[2] = piVar2[7] + -1;
      goto LAB_2896_027a;
    }
  }
  else {
LAB_2896_01b7:
    iVar3 = FUN_27b0_000c(uVar5,piVar2[6],&param_2);
    if (iVar3 == 1) {
      piVar2[2] = 0;
LAB_2896_027a:
      return param_2 & 0xff;
    }
  }
  *(byte *)(piVar2 + 5) = *(byte *)(piVar2 + 5) | 0x20;
LAB_2896_028a:
  piVar2[2] = 0;
  return 0xffff;
}



// -------------------------------------------------------------

// Function: CODE_43_near_015C at 2896:015e

uint CODE_43_near_015C(undefined2 param_1,uint param_2,int *param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_DS;
  
  piVar2 = param_3;
  uVar5 = 0x2896;
  if ((*(byte *)((int)param_3 + 0xb) & 2) != 0) {
    uVar5 = 0x27b0;
    FUN_27b0_0193(0x2896,param_3[6],0,0,2);
    *(byte *)((int)piVar2 + 0xb) = *(byte *)((int)piVar2 + 0xb) & 0xfd;
  }
  if ((piVar2[5] & 0x80U) != 0) {
    piVar2[5] = piVar2[5] & 0xfffeU | 2;
  }
  if ((*(byte *)(piVar2 + 5) & 0x32) != 2) goto LAB_2896_028a;
  if ((piVar2[5] & 4U) == 0) {
    if (piVar2[4] == 0 && piVar2[3] == 0) {
      FUN_27b0_01e3(uVar5,piVar2[6]);
      iVar3 = FUN_2896_005d(0x27b0,piVar2);
      if (iVar3 == 0) goto LAB_2896_025a;
      uVar5 = 0x2896;
      FUN_2896_005d(0x2896,piVar2,unaff_DS,0,0,4,1);
      goto LAB_2896_01b7;
    }
    iVar3 = *piVar2 - piVar2[3];
    if ((iVar3 == 0) ||
       (iVar4 = FUN_27b0_000c(uVar5,piVar2[6],piVar2[3],piVar2[4],iVar3), iVar4 == iVar3)) {
LAB_2896_025a:
      iVar3 = piVar2[4];
      puVar1 = (undefined1 *)piVar2[3];
      piVar2[1] = iVar3;
      *piVar2 = (int)puVar1;
      *puVar1 = (undefined1)param_2;
      *piVar2 = *piVar2 + 1;
      piVar2[2] = piVar2[7] + -1;
      goto LAB_2896_027a;
    }
  }
  else {
LAB_2896_01b7:
    iVar3 = FUN_27b0_000c(uVar5,piVar2[6],&param_2);
    if (iVar3 == 1) {
      piVar2[2] = 0;
LAB_2896_027a:
      return param_2 & 0xff;
    }
  }
  *(byte *)(piVar2 + 5) = *(byte *)(piVar2 + 5) | 0x20;
LAB_2896_028a:
  piVar2[2] = 0;
  return 0xffff;
}



// -------------------------------------------------------------

// Function: FUN_2896_0299 at 2896:0299

undefined2 FUN_2896_0299(undefined2 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 unaff_DS;
  
  if ((param_2[5] & 0x80) != 0) {
    param_2[5] = param_2[5] & 0xfffd | 1;
  }
  if ((*(byte *)(param_2 + 5) & 0x31) != 1) goto LAB_2896_036e;
  if (param_2[4] == 0 && param_2[3] == 0) {
    uVar4 = param_2[5] & 0x44;
    if (uVar4 == 0) {
      uVar4 = 0;
    }
    if ((uVar4 & 4) == 0) {
      FUN_27b0_01e3(0x2896,param_2[6]);
      iVar3 = FUN_2896_005d(0x27b0,param_2);
      if (iVar3 == 0) goto LAB_2896_031c;
    }
    FUN_2896_005d(0x2896,param_2);
  }
LAB_2896_031c:
  if ((*(byte *)(param_2 + 5) & 0x44) != 0) {
    FUN_2896_0002(0x2896);
  }
  uVar1 = param_2[4];
  uVar2 = param_2[3];
  param_2[1] = uVar1;
  *param_2 = uVar2;
  iVar3 = FUN_27b0_0010(0x2896,param_2[6],uVar2,uVar1,param_2[7]);
  param_2[2] = iVar3;
  if (0 < iVar3) {
    return 0;
  }
  if (iVar3 == 0) {
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) | 0x10;
    if ((param_2[5] & 0x80) != 0) {
      *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) & 0xdf;
    }
  }
  else {
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) | 0x20;
  }
LAB_2896_036e:
  param_2[2] = 0;
  return 0xffff;
}



// -------------------------------------------------------------

// Function: CODE_43_near_0298 at 2896:029a

undefined2 CODE_43_near_0298(undefined2 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 unaff_DS;
  
  if ((param_2[5] & 0x80) != 0) {
    param_2[5] = param_2[5] & 0xfffd | 1;
  }
  if ((*(byte *)(param_2 + 5) & 0x31) != 1) goto LAB_2896_036e;
  if (param_2[4] == 0 && param_2[3] == 0) {
    uVar4 = param_2[5] & 0x44;
    if (uVar4 == 0) {
      uVar4 = 0;
    }
    if ((uVar4 & 4) == 0) {
      FUN_27b0_01e3(0x2896,param_2[6]);
      iVar3 = FUN_2896_005d(0x27b0,param_2);
      if (iVar3 == 0) goto LAB_2896_031c;
    }
    FUN_2896_005d(0x2896,param_2);
  }
LAB_2896_031c:
  if ((*(byte *)(param_2 + 5) & 0x44) != 0) {
    FUN_2896_0002(0x2896);
  }
  uVar1 = param_2[4];
  uVar2 = param_2[3];
  param_2[1] = uVar1;
  *param_2 = uVar2;
  iVar3 = FUN_27b0_0010(0x2896,param_2[6],uVar2,uVar1,param_2[7]);
  param_2[2] = iVar3;
  if (0 < iVar3) {
    return 0;
  }
  if (iVar3 == 0) {
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) | 0x10;
    if ((param_2[5] & 0x80) != 0) {
      *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) & 0xdf;
    }
  }
  else {
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) | 0x20;
  }
LAB_2896_036e:
  param_2[2] = 0;
  return 0xffff;
}



// -------------------------------------------------------------

// Function: FUN_28ce_0004 at 28ce:0004

uint FUN_28ce_0004(void)

{
  undefined2 unaff_DS;
  long lVar1;
  
  lVar1 = FUN_280f_0008(0x28ce);
  *(undefined2 *)0xc366 = (int)((ulong)(lVar1 + 0x3039) >> 0x10);
  *(undefined2 *)0xc364 = (int)(lVar1 + 0x3039);
  return *(uint *)0xc366 & 0x7fff;
}



// -------------------------------------------------------------

// Function: FUN_28ce_002a at 28ce:002a

void FUN_28ce_002a(undefined2 param_1,undefined2 param_2)

{
  undefined2 unaff_DS;
  
  *(undefined2 *)0xc366 = 0;
  *(undefined2 *)0xc364 = param_2;
  return;
}



// -------------------------------------------------------------

// Function: CODE_44_near_0028 at 28ce:002b

void CODE_44_near_0028(undefined2 param_1,undefined2 param_2)

{
  undefined2 unaff_DS;
  
  *(undefined2 *)0xc366 = 0;
  *(undefined2 *)0xc364 = param_2;
  return;
}



// -------------------------------------------------------------

// Function: FUN_28d1_000e at 28d1:000e

undefined2 * FUN_28d1_000e(undefined2 param_1,undefined2 *param_2,undefined2 *param_3,uint param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  puVar5 = (undefined2 *)param_2;
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  puVar4 = (undefined2 *)param_3;
  if (puVar5 < puVar4) {
    for (uVar3 = param_4 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
    for (uVar3 = (uint)((param_4 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar2 = puVar5;
      puVar5 = (undefined2 *)((int)puVar5 + 1);
      puVar1 = puVar4;
      puVar4 = (undefined2 *)((int)puVar4 + 1);
      *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
    }
  }
  else {
    uVar3 = param_4 & 1;
    puVar4 = (undefined2 *)((int)puVar4 + param_4);
    puVar5 = (undefined2 *)((int)puVar5 + param_4);
    while( true ) {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      *(undefined1 *)(undefined2 *)((int)puVar5 + -1) =
           *(undefined1 *)(undefined2 *)((int)puVar4 + -1);
      puVar4 = (undefined2 *)((int)puVar4 + -1);
      puVar5 = (undefined2 *)((int)puVar5 + -1);
    }
    param_4 = param_4 >> 1;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar4 = puVar4 + -1;
      if (param_4 == 0) break;
      param_4 = param_4 - 1;
      *puVar5 = *puVar4;
    }
  }
  return param_2;
}



// -------------------------------------------------------------

// Function: FUN_28d5_000e at 28d5:000e

void FUN_28d5_000e(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  
  uVar2 = 0;
  if ((iRam000000cc != 0) || (iRam000000ce != 0)) {
    pcVar1 = (code *)swi(0x33);
    uVar2 = (*pcVar1)();
  }
  *(undefined2 *)0xc368 = uVar2;
  *(undefined2 *)0xc36a = 0;
  return;
}



// -------------------------------------------------------------

// Function: FUN_28d5_003b at 28d5:003b

void FUN_28d5_003b(void)

{
  code *pcVar1;
  undefined2 unaff_DS;
  
  if (*(int *)0xc368 != 0) {
    pcVar1 = (code *)swi(0x33);
    (*pcVar1)();
  }
  return;
}



// -------------------------------------------------------------

// Function: CODE_46_near_003B at 28d5:0048

uint CODE_46_near_003B(undefined2 param_1,undefined2 *param_2,undefined2 *param_3)

{
  code *pcVar1;
  undefined2 in_CX;
  undefined2 extraout_DX;
  undefined2 uVar2;
  uint in_BX;
  undefined2 unaff_DS;
  
  if (*(int *)0xc368 == 0) {
    in_BX = 0;
    uVar2 = 0;
    in_CX = 0;
  }
  else {
    pcVar1 = (code *)swi(0x33);
    (*pcVar1)();
    uVar2 = extraout_DX;
  }
  *param_2 = in_CX;
  *param_3 = uVar2;
  if (0 < *(int *)0xc36a) {
    in_BX = in_BX & 0xfffc | (in_BX & 1) << 1 | (in_BX & 2) >> 1;
  }
  return in_BX;
}



// -------------------------------------------------------------

// Function: FUN_28d5_008a at 28d5:008a

undefined2 FUN_28d5_008a(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  
  uVar2 = 4;
  if (*(int *)0xc368 != 0) {
    pcVar1 = (code *)swi(0x33);
    uVar2 = (*pcVar1)();
  }
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_46_near_0087 at 28d5:0094

void CODE_46_near_0087(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x33);
  (*pcVar1)();
  return;
}



// -------------------------------------------------------------

// Function: CODE_46_near_0097 at 28d5:00a4

uint CODE_46_near_0097(undefined2 param_1,uint *param_2,uint *param_3,undefined2 *param_4)

{
  code *pcVar1;
  uint uVar2;
  uint in_CX;
  uint uVar3;
  undefined2 unaff_DS;
  undefined4 uVar4;
  
  uVar3 = *param_2;
  if (0 < *(int *)0xc36a) {
    in_CX = (uVar3 & 2) >> 1;
    uVar3 = uVar3 & 0xfffc | (uVar3 & 1) << 1 | in_CX;
  }
  if (*(int *)0xc368 == 0) {
    uVar4 = 0;
    uVar3 = 0;
    in_CX = 0;
  }
  else {
    pcVar1 = (code *)swi(0x33);
    uVar4 = (*pcVar1)();
  }
  uVar2 = (uint)uVar4;
  *param_2 = uVar3;
  *param_3 = in_CX;
  *param_4 = (int)((ulong)uVar4 >> 0x10);
  if (0 < *(int *)0xc36a) {
    uVar2 = uVar2 & 0xfffc | (uVar2 & 1) << 1 | (uVar2 & 2) >> 1;
  }
  return uVar2;
}



// -------------------------------------------------------------

// Function: FUN_28d5_0112 at 28d5:0112

undefined2 FUN_28d5_0112(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  
  uVar2 = 7;
  if (*(int *)0xc368 != 0) {
    pcVar1 = (code *)swi(0x33);
    uVar2 = (*pcVar1)();
  }
  return uVar2;
}



// -------------------------------------------------------------

// Function: FUN_28d5_0118 at 28d5:0118

undefined2 FUN_28d5_0118(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  
  uVar2 = 8;
  if (*(int *)0xc368 != 0) {
    pcVar1 = (code *)swi(0x33);
    uVar2 = (*pcVar1)();
  }
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_46_near_0118 at 28d5:0125

void CODE_46_near_0118(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x33);
  (*pcVar1)();
  return;
}



// -------------------------------------------------------------

// Function: CODE_46_near_0132 at 28d5:013f

void CODE_46_near_0132(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x33);
  (*pcVar1)();
  return;
}



// -------------------------------------------------------------

// Function: CODE_46_near_0157 at 28d5:0164

uint CODE_46_near_0157(undefined2 param_1,uint param_2)

{
  undefined2 unaff_DS;
  
  if (0 < *(int *)0xc36a) {
    param_2 = param_2 & 0xfffc | (param_2 & 1) << 1 | (param_2 & 2) >> 1;
  }
  return param_2;
}



// -------------------------------------------------------------

// Function: CODE_46_near_017D at 28d5:018a

uint CODE_46_near_017D(undefined2 param_1,undefined2 *param_2,undefined2 *param_3)

{
  code *pcVar1;
  uint uVar2;
  undefined2 in_CX;
  undefined2 unaff_DS;
  undefined4 uVar3;
  
  if (*(int *)0xc368 == 0) {
    uVar3 = 0;
    in_CX = 0;
  }
  else {
    pcVar1 = (code *)swi(0x33);
    uVar3 = (*pcVar1)();
  }
  uVar2 = (uint)uVar3;
  *param_2 = in_CX;
  *param_3 = (int)((ulong)uVar3 >> 0x10);
  if (0 < *(int *)0xc36a) {
    uVar2 = uVar2 & 0xfffc | (uVar2 & 1) << 1 | (uVar2 & 2) >> 1;
  }
  return uVar2;
}



// -------------------------------------------------------------

// Function: FUN_28d5_019f at 28d5:019f

void FUN_28d5_019f(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                  undefined4 param_5)

{
  code *pcVar1;
  undefined2 unaff_DS;
  
  if (*(int *)0xc368 != 0) {
    uRam000201f3 = unaff_DS;
    *(undefined2 *)0xc36c = param_3;
    *(undefined2 *)0xc36e = param_4;
    *(undefined2 *)0xc370 = (int)param_5;
    *(undefined2 *)0xc372 = (int)((ulong)param_5 >> 0x10);
    pcVar1 = (code *)swi(0x33);
    (*pcVar1)();
  }
  return;
}



// -------------------------------------------------------------

// Function: CODE_46_near_0199 at 28d5:01a6

void CODE_46_near_0199(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined4 param_5)

{
  code *pcVar1;
  undefined2 unaff_DS;
  
  uRam000201f3 = unaff_DS;
  *(undefined2 *)0xc36c = param_3;
  *(undefined2 *)0xc36e = param_4;
  *(undefined2 *)0xc370 = (int)param_5;
  *(undefined2 *)0xc372 = (int)((ulong)param_5 >> 0x10);
  pcVar1 = (code *)swi(0x33);
  (*pcVar1)();
  return;
}



// -------------------------------------------------------------

// Function: CODE_46_near_023A at 28d5:0247

void CODE_46_near_023A(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x33);
  (*pcVar1)();
  return;
}



// -------------------------------------------------------------

// Function: CODE_46_near_025B at 28d5:0268

void CODE_46_near_025B(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x33);
  (*pcVar1)();
  return;
}



// -------------------------------------------------------------

// Function: FUN_28fc_0006 at 28fc:0006

void FUN_28fc_0006(undefined2 param_1,undefined2 param_2,undefined1 *param_3,undefined1 *param_4,
                  int param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)param_4;
  for (; param_5 != 0; param_5 = param_5 + -1) {
    puVar2 = puVar3;
    puVar3 = puVar3 + 1;
    puVar1 = param_3;
    param_3 = param_3 + 1;
    *puVar2 = *puVar1;
  }
  return;
}



// -------------------------------------------------------------

// Function: CODE_47_near_001C at 28fc:0021

void CODE_47_near_001C(undefined2 param_1,undefined2 param_2,undefined1 *param_3,undefined1 *param_4
                      ,int param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)param_4;
  for (; param_5 != 0; param_5 = param_5 + -1) {
    puVar2 = param_3;
    param_3 = param_3 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  return;
}



// -------------------------------------------------------------

// Function: FUN_28ff_000c at 28ff:000c

char * FUN_28ff_000c(undefined2 param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  uVar8 = (undefined2)((ulong)param_3 >> 0x10);
  pcVar6 = (char *)param_3;
  uVar3 = 0xffff;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (*pcVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar6 = pcVar6 + -uVar3;
  iVar4 = -1;
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar7 = (char *)param_2;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (*pcVar1 != '\0');
  pcVar7 = pcVar7 + -1;
  for (uVar5 = uVar3 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
    pcVar2 = pcVar7;
    pcVar7 = pcVar7 + 2;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
    pcVar2 = pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
    *pcVar2 = *pcVar1;
  }
  return param_2;
}



// -------------------------------------------------------------

// Function: FUN_2903_0006 at 2903:0006

uint FUN_2903_0006(undefined2 param_1,byte param_2,int *param_3)

{
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  int *piVar4;
  int unaff_BP;
  int iVar5;
  undefined2 uVar6;
  
  iVar5 = unaff_BP + 1;
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  piVar4 = (int *)param_3;
  if (param_2 == 10) {
    if ((*(byte *)((int)piVar4 + 0xb) & 1) != 0) {
      FUN_2903_0018(0x2903);
      param_2 = 10;
    }
    if ((*(byte *)(piVar4 + 5) & 0x40) != 0) {
      uVar3 = FUN_2903_0018(0x2903);
      iVar5 = FUN_25e7_01a4(0x2903,piVar4,uVar6);
      if (iVar5 != 0) {
        uVar3 = 0xffff;
      }
      return uVar3;
    }
  }
  piVar1 = piVar4 + 2;
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 < 0) && (piVar4[2] == -1)) {
    uVar3 = FUN_2896_015d(0x2903,param_2,piVar4,uVar6,iVar5);
    return uVar3;
  }
  pbVar2 = *(byte **)param_3;
  *pbVar2 = param_2;
  *param_3 = (int)((byte *)pbVar2 + 1);
  return (uint)param_2;
}



// -------------------------------------------------------------

// Function: CODE_49_near_0002 at 2903:0007

uint CODE_49_near_0002(undefined2 param_1,byte param_2,int *param_3)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined2 unaff_BP;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  piVar5 = (int *)param_3;
  if (param_2 == 10) {
    if ((*(byte *)((int)piVar5 + 0xb) & 1) != 0) {
      FUN_2903_0018(0x2903);
      param_2 = 10;
    }
    if ((*(byte *)(piVar5 + 5) & 0x40) != 0) {
      uVar4 = FUN_2903_0018(0x2903);
      iVar3 = FUN_25e7_01a4(0x2903,piVar5,uVar6);
      if (iVar3 != 0) {
        uVar4 = 0xffff;
      }
      return uVar4;
    }
  }
  piVar1 = piVar5 + 2;
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 < 0) && (piVar5[2] == -1)) {
    uVar4 = FUN_2896_015d(0x2903,param_2,piVar5,uVar6,unaff_BP);
    return uVar4;
  }
  pbVar2 = *(byte **)param_3;
  *pbVar2 = param_2;
  *param_3 = (int)((byte *)pbVar2 + 1);
  return (uint)param_2;
}



// -------------------------------------------------------------

// Function: FUN_2903_0018 at 2903:0018

void FUN_2903_0018(void)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 in_AL;
  int *in_BX;
  undefined2 unaff_DS;
  
  piVar1 = in_BX + 2;
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 < 0) && (in_BX[2] == -1)) {
    FUN_2896_015d(0x2903);
    return;
  }
  puVar2 = *(undefined1 **)in_BX;
  *puVar2 = in_AL;
  *in_BX = (int)((undefined1 *)puVar2 + 1);
  return;
}



// -------------------------------------------------------------

// Function: CODE_49_far_0066 at 2903:006b

void CODE_49_far_0066(void)

{
  FUN_2896_015d(0x2903);
  return;
}



// -------------------------------------------------------------

// Function: CODE_49_near_0067 at 2903:006c

void CODE_49_near_0067(void)

{
  FUN_2896_015d(0x2903);
  return;
}



// -------------------------------------------------------------

// Function: FUN_2903_0080 at 2903:0080

undefined4 FUN_2903_0080(undefined2 param_1,undefined4 *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  int unaff_BP;
  int iVar4;
  undefined2 unaff_SI;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  
  iVar4 = unaff_BP + 1;
  uVar5 = 0x2903;
  do {
    uVar6 = (undefined2)((ulong)param_2 >> 0x10);
    puVar3 = (undefined4 *)param_2;
    while( true ) {
      piVar1 = (int *)(puVar3 + 1);
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 < 0) && (*(int *)(puVar3 + 1) == -1)) break;
      bVar2 = *(byte *)*param_2;
      *(byte **)param_2 = (byte *)(byte *)*param_2 + 1;
      if ((*(byte *)((int)puVar3 + 0xb) & 1) == 0) goto LAB_2903_00aa;
      if (bVar2 != 0xd) {
        if (bVar2 == 0x1a) {
          *(byte *)((int)puVar3 + 10) = *(byte *)((int)puVar3 + 10) | 0x10;
          *(undefined2 *)(puVar3 + 1) = 0;
          return CONCAT22(unaff_SI,0xffff);
        }
LAB_2903_00aa:
        return CONCAT22(unaff_SI,(uint)bVar2);
      }
    }
    uVar7 = FUN_2896_0299(uVar5,puVar3,uVar6,iVar4);
    uVar5 = 0x2896;
    if ((int)uVar7 != 0) {
      return uVar7;
    }
  } while( true );
}



// -------------------------------------------------------------

// Function: CODE_49_near_007C at 2903:0081

undefined4 CODE_49_near_007C(undefined2 param_1,undefined4 *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined2 unaff_SI;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar4 = 0x2903;
  do {
    uVar5 = (undefined2)((ulong)param_2 >> 0x10);
    puVar3 = (undefined4 *)param_2;
    while( true ) {
      piVar1 = (int *)(puVar3 + 1);
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 < 0) && (*(int *)(puVar3 + 1) == -1)) break;
      bVar2 = *(byte *)*param_2;
      *(byte **)param_2 = (byte *)(byte *)*param_2 + 1;
      if ((*(byte *)((int)puVar3 + 0xb) & 1) == 0) goto LAB_2903_00aa;
      if (bVar2 != 0xd) {
        if (bVar2 == 0x1a) {
          *(byte *)((int)puVar3 + 10) = *(byte *)((int)puVar3 + 10) | 0x10;
          *(undefined2 *)(puVar3 + 1) = 0;
          return CONCAT22(unaff_SI,0xffff);
        }
LAB_2903_00aa:
        return CONCAT22(unaff_SI,(uint)bVar2);
      }
    }
    uVar6 = FUN_2896_0299(uVar4,puVar3,uVar5);
    uVar4 = 0x2896;
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  } while( true );
}



// -------------------------------------------------------------

// Function: CODE_49_near_0123 at 2903:0128

undefined4 CODE_49_near_0123(uint param_1,int *param_2)

{
  code *pcVar1;
  ulong uVar2;
  uint uVar3;
  byte extraout_DH;
  uint extraout_DX;
  uint uVar4;
  undefined1 uVar7;
  int iVar5;
  int iVar6;
  int *unaff_SI;
  undefined2 unaff_DS;
  int iStack0004;
  undefined2 uStack0006;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  uVar7 = 0;
  uVar3 = (uint)extraout_DH;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  uVar3 = uVar3 - 0x7bc;
  iVar5 = CONCAT11(uVar7,(char)(extraout_DX >> 8)) + -1;
  uVar4 = extraout_DX & 0xff;
  if (((byte)iVar5 < 2) || ((uVar3 & 3) != 0)) {
    uVar4 = uVar4 - 1;
  }
  uVar2 = (ulong)(uVar3 * 0x16d +
                 *(int *)(iVar5 * 2 + -0x3c84) + uVar4 +
                 (CONCAT11((char)(uVar3 >> 8),(char)uVar3 + '\x03') >> 2));
  uVar3 = (uint)(uVar2 * 0x5180);
  uVar4 = param_1 + uVar3;
  iVar6 = uVar4 + 0x870;
  iVar5 = (int)(uVar2 * 0x15180 >> 0x10) + iStack0004 + (uint)CARRY2(param_1,uVar3) + 0x12cf +
          (uint)(0xf78f < uVar4);
  if (iStack0004 != 0) {
    _iStack0004 = (int *)CONCAT22(uStack0006,unaff_SI);
    unaff_SI[1] = iVar5;
    *_iStack0004 = iVar6;
  }
  return CONCAT22(iVar5,iVar6);
}



// -------------------------------------------------------------

// Function: CODE_50_near_031A at 291d:031f

uint CODE_50_near_031A(void)

{
  uint in_AX;
  undefined2 unaff_DS;
  byte in_CF;
  bool bVar1;
  uint in_stack_0000000a;
  
  if ((in_AX & 0x7ff0) == 0) {
    func_0x0002946f();
  }
  else {
    bVar1 = (in_AX & 0x7ff0) == 0x7ff0;
    if ((bVar1) && (func_0x0002946f(), !bVar1)) goto LAB_291d_03a7;
  }
  if ((in_stack_0000000a & 0x7ff0) == 0) {
    func_0x0002947b();
    return in_AX;
  }
  bVar1 = (in_stack_0000000a & 0x7ff0) == 0x7ff0;
  if (!bVar1) {
    return in_AX;
  }
  func_0x0002947b();
  if (bVar1) {
    return in_AX;
  }
LAB_291d_03a7:
  *(uint *)0xbe44 = *(uint *)0xbe44 | -(uint)in_CF & 1;
  return in_AX;
}



// -------------------------------------------------------------

// Function: CODE_50_near_0B48 at 291d:0b4d

undefined4 CODE_50_near_0B48(void)

{
  double dVar1;
  float fStack0004;
  undefined8 in_stack_00000000;
  
  fStack0004 = (float)((qword)in_stack_00000000 >> 0x20);
  dVar1 = (double)fStack0004;
  fStack0004._2_2_ = (undefined2)((qword)dVar1 >> 0x30);
  return CONCAT22(SUB82(dVar1,0),fStack0004._2_2_);
}



// -------------------------------------------------------------

// Function: CODE_50_near_0BBA at 291d:0bbf

float CODE_50_near_0BBA(undefined2 param_1,undefined2 param_2)

{
  undefined4 in_stack_00000000;
  
  return (float)(double)CONCAT26(param_2,CONCAT24(param_1,in_stack_00000000));
}



// -------------------------------------------------------------

// Function: CODE_50_near_0C27 at 291d:0c2c

undefined4 CODE_50_near_0C27(void)

{
  double dVar1;
  int iStack0006;
  undefined8 in_stack_00000000;
  
  iStack0006 = (int)((qword)in_stack_00000000 >> 0x30);
  dVar1 = (double)iStack0006;
  iStack0006 = (int)((qword)dVar1 >> 0x30);
  return CONCAT22(SUB82(dVar1,0),iStack0006);
}



// -------------------------------------------------------------

// Function: CODE_50_near_0C61 at 291d:0c66

undefined4 CODE_50_near_0C61(void)

{
  double dVar1;
  long lStack0004;
  undefined8 in_stack_00000000;
  
  lStack0004 = (long)((qword)in_stack_00000000 >> 0x20);
  dVar1 = (double)lStack0004;
  lStack0004._2_2_ = (undefined2)((qword)dVar1 >> 0x30);
  return CONCAT22(SUB82(dVar1,0),lStack0004._2_2_);
}



// -------------------------------------------------------------

// Function: CODE_50_near_0D8A at 291d:0d8f

void CODE_50_near_0D8A(void)

{
  func_0x00029431();
  return;
}



// -------------------------------------------------------------

// Function: CODE_50_near_0DA4 at 291d:0da9

undefined2 CODE_50_near_0DA4(undefined2 param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined2 uVar1;
  
  uVar1 = 3;
  if ((param_5 & 0x7ff0) == 0) {
    uVar1 = 5;
    if ((((param_5 & 0xf) != 0 || param_4 != 0) || param_3 != 0) || param_2 != 0) {
      uVar1 = 4;
    }
  }
  else if ((((param_5 & 0x7ff0) == 0x7ff0) && (uVar1 = 1, (param_5 & 8) == 0)) &&
          (uVar1 = 2, (((param_5 & 0xf) != 0 || param_4 != 0) || param_3 != 0) || param_2 != 0)) {
    uVar1 = 0;
  }
  return uVar1;
}



// -------------------------------------------------------------

// Function: CODE_50_near_10B2 at 291d:10b7

undefined4 CODE_50_near_10B2(void)

{
  undefined2 in_AX;
  uint in_CX;
  undefined2 in_DX;
  undefined2 unaff_DS;
  byte in_CF;
  bool bVar1;
  ulong uVar2;
  
  uVar2 = CONCAT22(in_DX,in_AX);
  if ((in_CX & 0x7f80) == 0) {
    uVar2 = func_0x0002a21c();
LAB_291d_10cf:
    if ((uVar2 & 0x7f800000) == 0) {
      func_0x0002a224();
      goto LAB_291d_10ed;
    }
    bVar1 = ((uint)(uVar2 >> 0x10) & 0x7f80) == 0x7f80;
    if ((!bVar1) || (func_0x0002a224(), bVar1)) goto LAB_291d_10ed;
  }
  else {
    bVar1 = (in_CX & 0x7f80) == 0x7f80;
    if ((!bVar1) || (uVar2 = func_0x0002a21c(), bVar1)) goto LAB_291d_10cf;
  }
  *(uint *)0xbe44 = *(uint *)0xbe44 | -(uint)in_CF & 1;
LAB_291d_10ed:
  return CONCAT22(in_DX,in_AX);
}



// -------------------------------------------------------------

// Function: CODE_50_far_1643 at 291d:1648

undefined4 CODE_50_far_1643(undefined2 param_1,double param_2,int param_3)

{
  int unaff_BP;
  int iVar1;
  int unaff_SI;
  undefined2 unaff_DS;
  longdouble lVar2;
  undefined4 uVar3;
  
  iVar1 = unaff_BP + 1;
  if (*(int *)0xc8fa != 0) {
    lVar2 = (longdouble)fscale((longdouble)param_2,(longdouble)param_3);
    param_2._6_2_ = (undefined2)((qword)(double)lVar2 >> 0x30);
    param_2._0_2_ = SUB82((double)lVar2,0);
    return CONCAT22(param_2._0_2_,param_2._6_2_);
  }
  func_0x00029431();
                    /* WARNING: Could not recover jumptable at 0x0002a857. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(code *)*(undefined2 *)(unaff_SI * 2 + 0x168c))(iVar1);
  return uVar3;
}



// -------------------------------------------------------------

// Function: CODE_50_near_1644 at 291d:1649

undefined4 CODE_50_near_1644(undefined2 param_1,double param_2,int param_3)

{
  int unaff_SI;
  undefined2 unaff_DS;
  longdouble lVar1;
  undefined4 uVar2;
  
  if (*(int *)0xc8fa != 0) {
    lVar1 = (longdouble)fscale((longdouble)param_2,(longdouble)param_3);
    param_2._6_2_ = (undefined2)((qword)(double)lVar1 >> 0x30);
    param_2._0_2_ = SUB82((double)lVar1,0);
    return CONCAT22(param_2._0_2_,param_2._6_2_);
  }
  func_0x00029431();
                    /* WARNING: Could not recover jumptable at 0x0002a857. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)*(undefined2 *)(unaff_SI * 2 + 0x168c))();
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_50_near_1711 at 291d:1716

uint CODE_50_near_1711(undefined2 param_1,int param_2,uint param_3,uint param_4,uint param_5,
                      int *param_6)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  uVar3 = param_5 & 0x7ff0;
  if (uVar3 == 0) {
    iVar4 = 0;
    if ((((param_5 & 0x7fff) == 0 && param_4 == 0) && param_3 == 0) && param_2 == 0)
    goto LAB_291d_1757;
    iVar4 = -0x3fe;
    uVar3 = param_5;
    do {
      iVar4 = iVar4 + -1;
      bVar5 = param_2 < 0;
      param_2 = param_2 << 1;
      uVar1 = (ulong)CONCAT12(bVar5,param_3) << 1;
      param_3 = (uint)uVar1 | (uint)bVar5;
      bVar5 = (uVar1 & 0x10000) != 0;
      uVar1 = (ulong)CONCAT12(bVar5,param_4) << 1;
      param_4 = (uint)uVar1 | (uint)bVar5;
      param_5 = CONCAT11((char)(uVar3 >> 8),(byte)((uVar3 & 0xff) << 1) | (uVar1 & 0x10000) != 0);
      uVar2 = uVar3 & 8;
      uVar3 = param_5;
    } while (uVar2 == 0);
  }
  else {
    if (uVar3 == 0x7ff0) {
      if ((((param_5 & 0xf) == 0 && param_4 == 0) && param_3 == 0) && param_2 == 0) {
        return param_5;
      }
      return param_5 | 8;
    }
    iVar4 = (uVar3 >> 4) - 0x3ff;
  }
  param_5 = param_5 & 0x800f;
  if ((((char)param_5 == '\0' && param_4 == 0) && param_3 == 0) && param_2 == 0) {
    param_5 = param_5 | 0x3ff0;
  }
  else {
    iVar4 = iVar4 + 1;
    param_5 = param_5 | 0x3fe0;
  }
LAB_291d_1757:
  *param_6 = iVar4;
  return param_5;
}



// -------------------------------------------------------------

// Function: CODE_50_near_178E at 291d:1793

void CODE_50_near_178E(void)

{
  int unaff_SI;
  
  func_0x00029431();
                    /* WARNING: Could not recover jumptable at 0x0002a979. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)(unaff_SI * 2 + 0x17ae))();
  return;
}



// -------------------------------------------------------------

// Function: CODE_50_near_1808 at 291d:180d

uint CODE_50_near_1808(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int unaff_SI;
  uint uVar7;
  uint uVar8;
  undefined2 unaff_DS;
  bool bVar9;
  undefined4 uVar10;
  
  uVar10 = func_0x00029431();
  uVar6 = (uint)((ulong)uVar10 >> 0x10);
  uVar8 = (uint)uVar10;
  if (unaff_SI != 0) {
    if (unaff_SI != 3) {
      return uVar8;
    }
    *(uint *)0xbe44 = *(uint *)0xbe44 | 1;
    return uVar8 | 8;
  }
  uVar7 = uVar8 & 0x7ff0;
  if (0x433f < uVar7) {
    return uVar8;
  }
  uVar8 = uVar8 & 0x8000;
  if (uVar7 < 0x3fe0) {
    param_4 = 0;
    param_3 = 0;
    uVar6 = 0;
    bVar3 = 0;
    bVar5 = 1;
  }
  else {
    uVar7 = ~((uVar7 >> 4) - 0x434);
    bVar3 = (byte)uVar10 & 0xf | 0x10;
    bVar5 = 0;
    do {
      if ((int)uVar7 < 8) break;
      bVar4 = (byte)(CONCAT11(uVar7 < 8,bVar5) >> 1);
      if ((bVar5 & 1) != 0) {
        bVar4 = bVar4 | 1;
      }
      bVar5 = bVar4 | (byte)uVar6;
      uVar6 = CONCAT11((char)param_3,(char)(uVar6 >> 8));
      param_3 = CONCAT11((char)param_4,(char)(param_3 >> 8));
      param_4 = CONCAT11(bVar3,(char)(param_4 >> 8));
      bVar3 = 0;
      uVar7 = uVar7 - 8;
    } while (uVar7 != 0);
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      uVar2 = param_3 & 1;
      bVar4 = (byte)(CONCAT11((uVar6 & 1) != 0,bVar5) >> 1);
      if ((bVar5 & 1) != 0) {
        bVar4 = bVar4 | 1;
      }
      param_3 = (uint)(CONCAT12((param_4 & 1) != 0,param_3) >> 1);
      uVar6 = (uint)(CONCAT12(uVar2 != 0,uVar6) >> 1);
      param_4 = (uint)((CONCAT12(bVar3,param_4) & 0x1ffff) >> 1);
      bVar3 = bVar3 >> 1;
      bVar5 = bVar4;
    }
  }
  uVar7 = CONCAT11(bVar5,bVar3);
  if (bVar5 == 0) goto LAB_291d_18f4;
  *(uint *)0xbe44 = *(uint *)0xbe44 | 0x20;
  if (*(int *)0xbe48 == 0) {
    if (((bVar5 & 0x80) != 0) && (((bVar5 & 0x7f) != 0 || ((uVar6 & 1) != 0)))) goto LAB_291d_18e7;
  }
  else if (*(int *)0xbe48 != 0xc00) {
    if (*(int *)0xbe48 == 0x800) {
      if (-1 < (int)uVar8) goto LAB_291d_18e7;
    }
    else if ((int)uVar8 < 0) {
LAB_291d_18e7:
      bVar9 = 0xfffe < uVar6;
      uVar6 = uVar6 + 1;
      bVar1 = CARRY2(param_3,(uint)bVar9);
      param_3 = param_3 + bVar9;
      uVar7 = (uint)bVar1;
      bVar1 = CARRY2(param_4,uVar7);
      param_4 = param_4 + uVar7;
      uVar7 = CONCAT11(bVar5,bVar3 + bVar1);
    }
  }
  uVar7 = uVar7 & 0xff;
LAB_291d_18f4:
  if (((uVar7 != 0 || param_4 != 0) || param_3 != 0) || uVar6 != 0) {
    uVar8 = func_0x000292df();
  }
  return uVar8;
}



// -------------------------------------------------------------

// Function: CODE_50_near_1A8B at 291d:1a90

void CODE_50_near_1A8B(void)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_SI;
  undefined2 unaff_DS;
  bool bVar7;
  undefined4 uVar8;
  
  uVar8 = func_0x00029fd3();
  uVar4 = (uint)((ulong)uVar8 >> 0x10);
  uVar1 = (uint)uVar8;
  if (unaff_SI != 0) {
    if (unaff_SI != 3) {
      return;
    }
    *(uint *)0xbe44 = *(uint *)0xbe44 | 1;
    return;
  }
  uVar6 = 0;
  if (0x4b7f < (uVar4 & 0x7f80)) {
    return;
  }
  if ((uVar4 & 0x7f80) < 0x3f00) {
    uVar1 = 0;
    uVar5 = 0;
    uVar6 = 1;
  }
  else {
    uVar2 = ~(((uVar4 & 0x7fff) >> 7) - 0x97);
    uVar5 = (uint)((byte)((ulong)uVar8 >> 0x10) & 0x7f | 0x80);
    do {
      if ((int)uVar2 < 8) break;
      uVar6 = CONCAT11((byte)(((uint)(uVar2 < 8) << 8 | uVar6 >> 8) >> 1) | (byte)uVar1,
                       (char)uVar6 + ((uVar6 >> 8 & 1) != 0));
      uVar1 = CONCAT11((char)uVar5,(char)(uVar1 >> 8));
      uVar5 = 0;
      uVar2 = uVar2 - 8;
    } while (uVar2 != 0);
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      bVar3 = (byte)uVar5;
      uVar5 = (uint)(bVar3 >> 1);
      uVar6 = CONCAT11((char)(((uint)((uVar1 & 1) != 0) << 8 | uVar6 >> 8) >> 1),
                       (char)uVar6 + ((uVar6 >> 8 & 1) != 0));
      uVar1 = (uint)((CONCAT12(bVar3,uVar1) & 0x1ffff) >> 1);
    }
  }
  if (uVar6 != 0) {
    *(uint *)0xbe44 = *(uint *)0xbe44 | 0x20;
    if (*(int *)0xbe48 == 0) {
      if (((uVar6 & 0x8000) == 0) || (((uVar6 & 0x7fff) == 0 && ((uVar1 & 1) == 0))))
      goto LAB_291d_1b55;
    }
    else {
      if (*(int *)0xbe48 == 0xc00) goto LAB_291d_1b55;
      if (*(int *)0xbe48 == 0x800) {
        if ((int)(uVar4 & 0x8000) < 0) goto LAB_291d_1b55;
      }
      else if (-1 < (int)(uVar4 & 0x8000)) goto LAB_291d_1b55;
    }
    bVar7 = 0xfffe < uVar1;
    uVar1 = uVar1 + 1;
    uVar5 = uVar5 + bVar7;
  }
LAB_291d_1b55:
  if (uVar5 != 0 || uVar1 != 0) {
    func_0x0002a02f();
  }
  return;
}



// -------------------------------------------------------------

// Function: CODE_50_near_1B68 at 291d:1b6d

undefined2 CODE_50_near_1B68(undefined2 param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  
  uVar1 = 3;
  if ((param_3 & 0x7f80) == 0) {
    uVar1 = 5;
    if ((param_3 & 0x7f) != 0 || param_2 != 0) {
      uVar1 = 4;
    }
  }
  else if ((((param_3 & 0x7f80) == 0x7f80) && (uVar1 = 1, (param_3 & 0x40) == 0)) &&
          (uVar1 = 2, (param_3 & 0x7f) != 0 || param_2 != 0)) {
    uVar1 = 0;
  }
  return uVar1;
}



// -------------------------------------------------------------

// Function: CODE_50_near_1BB5 at 291d:1bba

void CODE_50_near_1BB5(void)

{
  int unaff_SI;
  
  func_0x0002a1ae();
                    /* WARNING: Could not recover jumptable at 0x0002ad9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)(unaff_SI + 0x1bd3))();
  return;
}



// -------------------------------------------------------------

// Function: CODE_50_near_1CCF at 291d:1cd4

undefined2 CODE_50_near_1CCF(void)

{
  undefined2 in_AX;
  undefined2 unaff_DS;
  uint in_FPUStatusWord;
  
  *(uint *)0xbe44 = *(uint *)0xbe44 & 0x3f;
  *(uint *)0xbe44 = *(uint *)0xbe44 | in_FPUStatusWord;
  return in_AX;
}



// -------------------------------------------------------------

// Function: CODE_50_near_1CFA at 291d:1cff

undefined2 CODE_50_near_1CFA(void)

{
  undefined2 in_AX;
  undefined2 unaff_DS;
  uint in_FPUStatusWord;
  
  *(uint *)0xbe44 = *(uint *)0xbe44 & 0x3f;
  *(uint *)0xbe44 = *(uint *)0xbe44 | in_FPUStatusWord;
  return in_AX;
}



// -------------------------------------------------------------

// Function: CODE_50_near_1D1E at 291d:1d23

undefined2 CODE_50_near_1D1E(void)

{
  undefined2 in_AX;
  
  return in_AX;
}



// -------------------------------------------------------------

// Function: CODE_50_near_1D3D at 291d:1d42

undefined2 CODE_50_near_1D3D(void)

{
  undefined2 in_AX;
  
  return in_AX;
}



// -------------------------------------------------------------

// Function: CODE_50_near_1D46 at 291d:1d4b

undefined2 CODE_50_near_1D46(void)

{
  undefined2 in_AX;
  
  return in_AX;
}



// -------------------------------------------------------------

// Function: CODE_50_near_1D5B at 291d:1d60

void CODE_50_near_1D5B(void)

{
  return;
}



// -------------------------------------------------------------

// Function: CODE_50_near_1D6B at 291d:1d70

int CODE_50_near_1D6B(void)

{
  longdouble in_ST0;
  
  return (int)ROUND(in_ST0);
}



// -------------------------------------------------------------

// Function: CODE_50_near_1D88 at 291d:1d8d

long CODE_50_near_1D88(void)

{
  longdouble in_ST0;
  
  return (long)ROUND(in_ST0);
}



// -------------------------------------------------------------

// Function: CODE_50_near_1DA0 at 291d:1da5

void CODE_50_near_1DA0(void)

{
  return;
}



// -------------------------------------------------------------

// Function: CODE_50_near_1DAE at 291d:1db3

undefined2 CODE_50_near_1DAE(void)

{
  undefined2 in_FPUStatusWord;
  
  return in_FPUStatusWord;
}



// -------------------------------------------------------------

// Function: CODE_50_near_1DBA at 291d:1dbf

undefined2 CODE_50_near_1DBA(void)

{
  undefined2 in_FPUStatusWord;
  
  return in_FPUStatusWord;
}



// -------------------------------------------------------------

// Function: CODE_50_near_1DC7 at 291d:1dcc

void CODE_50_near_1DC7(void)

{
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_0000 at 2afc:0000

void CODE_51_far_0000(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  int unaff_BP;
  undefined4 uVar1;
  undefined1 auStack_a [8];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  uVar1 = func_0x00029d11(0x2afc);
  CODE_51_near_00EE(auStack_a,0,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_0001 at 2afc:0001

void CODE_51_near_0001(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  undefined1 auStack_a [8];
  
  uVar1 = func_0x00029d11(0x2afc);
  CODE_51_near_00EE(auStack_a,0,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_0041 at 2afc:0041

undefined4
CODE_51_far_0041(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5)

{
  int unaff_BP;
  undefined2 *puVar1;
  undefined1 auStack_a [8];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  puVar1 = (undefined2 *)CODE_51_near_00EE(auStack_a,0,param_2,param_3,param_4,param_5);
  return CONCAT22(*puVar1,((undefined2 *)puVar1)[3]);
}



// -------------------------------------------------------------

// Function: CODE_51_near_0042 at 2afc:0042

undefined4
CODE_51_near_0042(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined2 *puVar1;
  undefined1 auStack_a [8];
  
  puVar1 = (undefined2 *)CODE_51_near_00EE(auStack_a,0,param_2,param_3,param_4,param_5);
  return CONCAT22(*puVar1,((undefined2 *)puVar1)[3]);
}



// -------------------------------------------------------------

// Function: CODE_51_far_0076 at 2afc:0076

void CODE_51_far_0076(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  int unaff_BP;
  undefined4 uVar1;
  undefined1 auStack_a [8];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  uVar1 = func_0x00029d11(0x2afc);
  CODE_51_near_00EE(auStack_a,1,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_0077 at 2afc:0077

void CODE_51_near_0077(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  undefined1 auStack_a [8];
  
  uVar1 = func_0x00029d11(0x2afc);
  CODE_51_near_00EE(auStack_a,1,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_00B8 at 2afc:00b8

undefined4
CODE_51_far_00B8(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5)

{
  int unaff_BP;
  undefined2 *puVar1;
  undefined1 auStack_a [8];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  puVar1 = (undefined2 *)CODE_51_near_00EE(auStack_a,1,param_2,param_3,param_4,param_5);
  return CONCAT22(*puVar1,((undefined2 *)puVar1)[3]);
}



// -------------------------------------------------------------

// Function: CODE_51_near_00B9 at 2afc:00b9

undefined4
CODE_51_near_00B9(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined2 *puVar1;
  undefined1 auStack_a [8];
  
  puVar1 = (undefined2 *)CODE_51_near_00EE(auStack_a,1,param_2,param_3,param_4,param_5);
  return CONCAT22(*puVar1,((undefined2 *)puVar1)[3]);
}



// -------------------------------------------------------------

// Function: CODE_51_near_00EE at 2afc:00ee

undefined2 *
CODE_51_near_00EE(undefined2 *param_1,int param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,uint param_6)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 in_CX;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  bool bVar8;
  undefined1 uVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  uint uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  uint uStack_12;
  int iStack_10;
  
  iVar1 = CODE_50_near_0D8A(0x2afc,param_3,param_4,param_5,param_6);
  uVar5 = iVar1 - 1;
  if (uVar5 < 4) {
                    /* WARNING: Could not recover jumptable at 0x0002b0dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar2 = (undefined2 *)(*(code *)*(undefined2 *)(uVar5 * 2 + -0x3bfa))();
    return puVar2;
  }
  bVar8 = false;
  bVar10 = (POPCOUNT(*(uint *)0xc8fa & 0xff) & 1U) == 0;
  if (*(uint *)0xc8fa == 0) {
    iStack_10 = 1;
    uStack_26 = param_4;
    uStack_24 = param_5;
    uVar11 = func_0x00029498(0x291d);
    uStack_28 = (undefined2)((ulong)uVar11 >> 0x10);
    if ((!bVar8) || (bVar10)) {
      uStack_22 = param_6;
      uStack_24 = param_5;
      uStack_26 = param_4;
      uStack_28 = param_3;
    }
    else {
      uStack_22 = (uint)uVar11 ^ 0x8000;
      if (param_2 == 0) {
        iStack_10 = -1;
      }
    }
    uVar11 = CONCAT22(uStack_28,uStack_22);
    uVar9 = 0;
    if (param_2 != 0) {
      uVar3 = 0x5444;
      uVar6 = 0x21fb;
      uVar11 = func_0x00029760(0x291d,uStack_28,uStack_26,uStack_24,uStack_22);
      uStack_26 = uVar3;
      uStack_24 = uVar6;
    }
    uStack_28 = (undefined2)((ulong)uVar11 >> 0x10);
    uStack_22 = (uint)uVar11;
    uVar3 = 0x5444;
    uVar6 = 0x21fb;
    func_0x000294ea(0x291d,uStack_28,uStack_26,uStack_24,uStack_22);
    if ((bool)uVar9) {
      uVar6 = 0x6dc9;
      uVar7 = 0x5f30;
      uVar11 = func_0x00029ada(0x291d,uStack_28,uStack_26,uStack_24,uStack_22);
      uVar4 = 0;
      uVar3 = uVar4;
      func_0x00029760(0x291d,(int)((ulong)uVar11 >> 0x10),uVar6,uVar7,(int)uVar11);
      uVar5 = func_0x00029ea7(0x291d);
      uVar11 = func_0x00029e2a(0x291d);
      if ((uVar5 & 1) != 0) {
        iStack_10 = -iStack_10;
      }
      uStack_1e = uVar4;
      uStack_1c = uVar3;
      if (param_2 != 0) {
        uStack_1e = 0;
        uStack_1c = uStack_1e;
        uVar11 = func_0x0002973b(0x291d,(int)((ulong)uVar11 >> 0x10),uVar4,uVar3,(int)uVar11);
      }
      uStack_20 = (undefined2)((ulong)uVar11 >> 0x10);
      uStack_1a = (undefined2)uVar11;
      uVar3 = *(undefined2 *)0xc3fa;
      uVar6 = *(undefined2 *)0xc3f8;
      func_0x00029ada(0x291d,uStack_20,uStack_1e,uStack_1c,uStack_1a,param_3,param_4,param_5,
                      param_6 & 0x7fff);
      uVar11 = func_0x0002973b(0x291d);
      uStack_14 = *(undefined2 *)0xc402;
      uStack_16 = *(undefined2 *)0xc400;
      func_0x00029ada(0x291d,uStack_20,uStack_1e,uStack_1c,uStack_1a,(int)((ulong)uVar11 >> 0x10),
                      uVar6,uVar3,(int)uVar11);
      uVar11 = func_0x0002973b(0x291d);
      uVar3 = (undefined2)((ulong)uVar11 >> 0x10);
      uVar5 = (uint)uVar11;
      bVar8 = false;
      func_0x000294ea(0x291d,uVar3,uStack_16,uStack_14,uVar5 & 0x7fff);
      if (!bVar8) {
        uVar6 = uStack_16;
        uVar4 = uStack_14;
        uVar12 = func_0x00029ada(0x291d,uVar3,uStack_16,uStack_14,uVar5);
        uVar7 = uVar6;
        uVar13 = uVar4;
        CODE_51_far_2778(0x291d,(int)((ulong)uVar12 >> 0x10),uVar6,uVar4,(int)uVar12,7,0xc3b6);
        func_0x00029ada(0x2afc,(int)((ulong)uVar12 >> 0x10),uVar7,uVar13,(int)uVar12);
        func_0x00029ada(0x291d,uVar3,uStack_16,uStack_14,uVar11,uStack_16,uStack_14,uVar5);
        uVar11 = func_0x00029760(0x291d);
        uStack_16 = uVar6;
        uStack_14 = uVar4;
      }
      uStack_18 = (undefined2)((ulong)uVar11 >> 0x10);
      uStack_12 = (uint)uVar11;
      if (iStack_10 < 0) {
        uStack_12 = uStack_12 ^ 0x8000;
      }
      uVar11 = CONCAT22(uStack_18,uStack_12);
      bVar8 = false;
      uVar3 = 0x1ad7;
      uVar6 = 0xc583;
      func_0x000294ea(0x291d,uStack_28,uStack_26,uStack_24,uStack_22);
      if (!bVar8) {
        uVar11 = CODE_51_far_2846(0x291d,6,uStack_18,uStack_16,uStack_14,uStack_12,param_3,param_4,
                                  param_5,param_6,param_2);
        uStack_16 = uVar3;
        uStack_14 = uVar6;
      }
      uStack_18 = (undefined2)((ulong)uVar11 >> 0x10);
      uStack_12 = (uint)uVar11;
      *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
      param_1[3] = uStack_12;
      param_1[2] = uStack_14;
      param_1[1] = uStack_16;
      *param_1 = uStack_18;
    }
    else {
      uVar11 = CODE_51_far_2846(0x291d,5,0,0,0,0,param_3,param_4,param_5,param_6,param_2);
      param_1[3] = (int)uVar11;
      param_1[2] = uVar6;
      param_1[1] = uVar3;
      *param_1 = (int)((ulong)uVar11 >> 0x10);
    }
  }
  else {
    uVar11 = CODE_56_near_019C(0x291d,param_3,param_4,param_5,param_6,param_2);
    param_1[3] = (int)uVar11;
    param_1[2] = uVar5;
    param_1[1] = in_CX;
    *param_1 = (int)((ulong)uVar11 >> 0x10);
  }
  return param_1;
}



// -------------------------------------------------------------

// Function: CODE_51_far_051A at 2afc:051a

void CODE_51_far_051A(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  
  uVar1 = func_0x00029d11(0x2afc);
  CODE_51_far_0541(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_051B at 2afc:051b

void CODE_51_near_051B(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  
  uVar1 = func_0x00029d11(0x2afc);
  CODE_51_far_0541(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_0541 at 2afc:0541

undefined2
CODE_51_far_0541(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                uint param_5)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_DS;
  undefined1 uVar10;
  bool bVar11;
  bool bVar12;
  undefined1 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  uint uStack_38;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  uint uStack_10;
  undefined2 uStack_8;
  
  iVar1 = CODE_50_near_0D8A(0x2afc,param_2,param_3,param_4,param_5);
  if (iVar1 - 1U < 4) {
                    /* WARNING: Could not recover jumptable at 0x0002b529. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)*(undefined2 *)((iVar1 - 1U) * 2 + -0x3ba2))();
    return uVar2;
  }
  uVar10 = false;
  uVar13 = *(uint *)0xc8fa == 0;
  bVar11 = (POPCOUNT(*(uint *)0xc8fa & 0xff) & 1U) == 0;
  if (!(bool)uVar13) {
    uVar2 = CODE_56_near_019C(0x291d,param_2,param_3,param_4,param_5,2);
    return uVar2;
  }
  uStack_38 = param_5;
  uStack_3a = param_4;
  uStack_3c = param_3;
  uStack_3e = param_2;
  uVar2 = param_3;
  uVar7 = param_4;
  uVar14 = func_0x00029498(0x291d);
  if (((bool)uVar10) && (!bVar11)) {
    uVar10 = 0;
    uStack_38 = (uint)uVar14 ^ 0x8000;
    uVar13 = (char)((ulong)uVar14 >> 8) == -0x80;
    uStack_3e = (int)((ulong)uVar14 >> 0x10);
    uStack_3c = uVar2;
    uStack_3a = uVar7;
  }
  func_0x000294ea(0x291d,uStack_3e,uStack_3c,uStack_3a,uStack_38);
  if (!(bool)uVar10 && !(bool)uVar13) {
    uVar2 = CODE_51_far_2846(0x291d,5,0,0,0,0,param_2,param_3,param_4,param_5,2);
    return uVar2;
  }
  uVar2 = 0x6dc9;
  uVar7 = 0x5f30;
  uVar14 = func_0x00029ada(0x291d,param_2,param_3,param_4,param_5);
  uVar5 = 0;
  uVar4 = uVar5;
  func_0x00029760(0x291d,(int)((ulong)uVar14 >> 0x10),uVar2,uVar7,(int)uVar14);
  uVar3 = func_0x00029ea7(0x291d);
  uVar14 = func_0x00029e2a(0x291d);
  uVar8 = (undefined2)((ulong)uVar14 >> 0x10);
  uVar2 = *(undefined2 *)0xc412;
  uVar7 = *(undefined2 *)0xc410;
  func_0x00029ada(0x291d,uVar8,uVar5,uVar4,(int)uVar14,param_2,param_3,param_4,param_5);
  uVar15 = func_0x0002973b(0x291d);
  uStack_1a = *(undefined2 *)0xc41a;
  uStack_1c = *(undefined2 *)0xc418;
  func_0x00029ada(0x291d,uVar8,uVar5,uVar4,(int)uVar14,(int)((ulong)uVar15 >> 0x10),uVar7,uVar2,
                  (int)uVar15);
  uVar14 = func_0x0002973b(0x291d);
  uVar2 = (undefined2)((ulong)uVar14 >> 0x10);
  bVar11 = false;
  bVar12 = (POPCOUNT((byte)((ulong)uVar14 >> 8) & 0x7f) & 1U) == 0;
  uVar7 = 0x291d;
  func_0x000294ea(0x291d,uVar2,uStack_1c,uStack_1a,(uint)uVar14 & 0x7fff);
  if ((!bVar11) || (bVar12)) {
    uVar4 = uStack_1c;
    uVar5 = uStack_1a;
    uVar15 = func_0x00029ada(0x291d,uVar2,uStack_1c,uStack_1a,(uint)uVar14);
    uVar6 = (undefined2)((ulong)uVar15 >> 0x10);
    uVar2 = uVar4;
    uVar8 = uVar5;
    uVar14 = CODE_51_far_2778(0x291d,uVar6,uVar4,uVar5,(int)uVar15,2,0xc41e);
    uVar7 = uVar4;
    uVar9 = uVar5;
    uVar14 = func_0x00029ada(0x2afc,(int)((ulong)uVar14 >> 0x10),uVar2,uVar8,(int)uVar14);
    uVar2 = uStack_1c;
    uVar8 = uStack_1a;
    uVar14 = func_0x00029ada(0x291d,(int)((ulong)uVar14 >> 0x10),uVar7,uVar9,(int)uVar14);
    uVar14 = func_0x00029760(0x291d,(int)((ulong)uVar14 >> 0x10),uVar2,uVar8,(int)uVar14);
    uVar7 = 0x2afc;
    uStack_14 = uStack_1c;
    uStack_12 = uStack_1a;
    uVar15 = CODE_51_far_2778(0x291d,uVar6,uVar4,uVar5,(int)uVar15,4,0xc436);
  }
  else {
    uStack_14 = 0;
    uStack_12 = 0;
    uVar15 = 0x3ff0;
  }
  uStack_16 = (undefined2)((ulong)uVar15 >> 0x10);
  uStack_10 = (uint)uVar15;
  uStack_1e = (undefined2)((ulong)uVar14 >> 0x10);
  uStack_18 = (undefined2)uVar14;
  if ((uVar3 & 1) == 0) {
    uStack_8 = func_0x00029917(uVar7,uStack_1e,uStack_1c,uStack_1a,uStack_18);
  }
  else {
    uStack_8 = func_0x00029917(uVar7,uStack_16,uStack_14,uStack_12,uStack_10 ^ 0x8000);
  }
  *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
  return uStack_8;
}



// -------------------------------------------------------------

// Function: CODE_51_near_0542 at 2afc:0542

undefined2
CODE_51_near_0542(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 uint param_5)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_DS;
  undefined1 uVar10;
  bool bVar11;
  bool bVar12;
  undefined1 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  uint uStack_38;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  uint uStack_10;
  undefined2 uStack_8;
  
  iVar1 = CODE_50_near_0D8A(0x2afc,param_2,param_3,param_4,param_5);
  if (iVar1 - 1U < 4) {
                    /* WARNING: Could not recover jumptable at 0x0002b529. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)*(undefined2 *)((iVar1 - 1U) * 2 + -0x3ba2))();
    return uVar2;
  }
  uVar10 = false;
  uVar13 = *(uint *)0xc8fa == 0;
  bVar11 = (POPCOUNT(*(uint *)0xc8fa & 0xff) & 1U) == 0;
  if (!(bool)uVar13) {
    uVar2 = CODE_56_near_019C(0x291d,param_2,param_3,param_4,param_5,2);
    return uVar2;
  }
  uStack_38 = param_5;
  uStack_3a = param_4;
  uStack_3c = param_3;
  uStack_3e = param_2;
  uVar2 = param_3;
  uVar7 = param_4;
  uVar14 = func_0x00029498(0x291d);
  if (((bool)uVar10) && (!bVar11)) {
    uVar10 = 0;
    uStack_38 = (uint)uVar14 ^ 0x8000;
    uVar13 = (char)((ulong)uVar14 >> 8) == -0x80;
    uStack_3e = (int)((ulong)uVar14 >> 0x10);
    uStack_3c = uVar2;
    uStack_3a = uVar7;
  }
  func_0x000294ea(0x291d,uStack_3e,uStack_3c,uStack_3a,uStack_38);
  if (!(bool)uVar10 && !(bool)uVar13) {
    uVar2 = CODE_51_far_2846(0x291d,5,0,0,0,0,param_2,param_3,param_4,param_5,2);
    return uVar2;
  }
  uVar2 = 0x6dc9;
  uVar7 = 0x5f30;
  uVar14 = func_0x00029ada(0x291d,param_2,param_3,param_4,param_5);
  uVar5 = 0;
  uVar4 = uVar5;
  func_0x00029760(0x291d,(int)((ulong)uVar14 >> 0x10),uVar2,uVar7,(int)uVar14);
  uVar3 = func_0x00029ea7(0x291d);
  uVar14 = func_0x00029e2a(0x291d);
  uVar8 = (undefined2)((ulong)uVar14 >> 0x10);
  uVar2 = *(undefined2 *)0xc412;
  uVar7 = *(undefined2 *)0xc410;
  func_0x00029ada(0x291d,uVar8,uVar5,uVar4,(int)uVar14,param_2,param_3,param_4,param_5);
  uVar15 = func_0x0002973b(0x291d);
  uStack_1a = *(undefined2 *)0xc41a;
  uStack_1c = *(undefined2 *)0xc418;
  func_0x00029ada(0x291d,uVar8,uVar5,uVar4,(int)uVar14,(int)((ulong)uVar15 >> 0x10),uVar7,uVar2,
                  (int)uVar15);
  uVar14 = func_0x0002973b(0x291d);
  uVar2 = (undefined2)((ulong)uVar14 >> 0x10);
  bVar11 = false;
  bVar12 = (POPCOUNT((byte)((ulong)uVar14 >> 8) & 0x7f) & 1U) == 0;
  uVar7 = 0x291d;
  func_0x000294ea(0x291d,uVar2,uStack_1c,uStack_1a,(uint)uVar14 & 0x7fff);
  if ((!bVar11) || (bVar12)) {
    uVar4 = uStack_1c;
    uVar5 = uStack_1a;
    uVar15 = func_0x00029ada(0x291d,uVar2,uStack_1c,uStack_1a,(uint)uVar14);
    uVar6 = (undefined2)((ulong)uVar15 >> 0x10);
    uVar2 = uVar4;
    uVar8 = uVar5;
    uVar14 = CODE_51_far_2778(0x291d,uVar6,uVar4,uVar5,(int)uVar15,2,0xc41e);
    uVar7 = uVar4;
    uVar9 = uVar5;
    uVar14 = func_0x00029ada(0x2afc,(int)((ulong)uVar14 >> 0x10),uVar2,uVar8,(int)uVar14);
    uVar2 = uStack_1c;
    uVar8 = uStack_1a;
    uVar14 = func_0x00029ada(0x291d,(int)((ulong)uVar14 >> 0x10),uVar7,uVar9,(int)uVar14);
    uVar14 = func_0x00029760(0x291d,(int)((ulong)uVar14 >> 0x10),uVar2,uVar8,(int)uVar14);
    uVar7 = 0x2afc;
    uStack_14 = uStack_1c;
    uStack_12 = uStack_1a;
    uVar15 = CODE_51_far_2778(0x291d,uVar6,uVar4,uVar5,(int)uVar15,4,0xc436);
  }
  else {
    uStack_14 = 0;
    uStack_12 = 0;
    uVar15 = 0x3ff0;
  }
  uStack_16 = (undefined2)((ulong)uVar15 >> 0x10);
  uStack_10 = (uint)uVar15;
  uStack_1e = (undefined2)((ulong)uVar14 >> 0x10);
  uStack_18 = (undefined2)uVar14;
  if ((uVar3 & 1) == 0) {
    uStack_8 = func_0x00029917(uVar7,uStack_1e,uStack_1c,uStack_1a,uStack_18);
  }
  else {
    uStack_8 = func_0x00029917(uVar7,uStack_16,uStack_14,uStack_12,uStack_10 ^ 0x8000);
  }
  *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
  return uStack_8;
}



// -------------------------------------------------------------

// Function: CODE_51_far_08A2 at 2afc:08a2

void CODE_51_far_08A2(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  
  uVar1 = func_0x00029d11(0x2afc);
  CODE_51_far_08C9(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_08A3 at 2afc:08a3

void CODE_51_near_08A3(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  
  uVar1 = func_0x00029d11(0x2afc);
  CODE_51_far_08C9(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_08C9 at 2afc:08c9

void CODE_51_far_08C9(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  int unaff_BP;
  undefined2 unaff_DS;
  bool bVar10;
  bool bVar11;
  undefined4 uVar12;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  uint uStack_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  iVar1 = CODE_50_near_0D8A(0x2afc,param_2,param_3,param_4,param_5);
  bVar10 = iVar1 - 1U < 3;
  bVar11 = (POPCOUNT(iVar1 - 4U & 0xff) & 1U) == 0;
  if (bVar10 || iVar1 - 4U == 0) {
                    /* WARNING: Could not recover jumptable at 0x0002b8b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)((iVar1 - 1U) * 2 + -0x3b06))();
    return;
  }
  uVar3 = param_3;
  uVar7 = param_4;
  uVar12 = func_0x00029498(0x291d);
  if ((bVar10) && (!bVar11)) {
    CODE_51_far_2846(0x291d,1,0,0,0,0x7ff8,(int)((ulong)uVar12 >> 0x10),uVar3,uVar7,(int)uVar12,3);
    return;
  }
  if (*(int *)0xc8fa != 0) {
    CODE_56_near_0000(0x291d,param_2,param_3,param_4,param_5);
    return;
  }
  uVar12 = CODE_50_near_1711(0x291d,param_2,param_3,param_4,param_5,&uStack_4);
  uVar6 = (undefined2)((ulong)uVar12 >> 0x10);
  uVar2 = (undefined2)uVar12;
  uVar4 = 0x396d;
  uVar8 = 0xe297;
  uVar12 = func_0x00029ada(0x291d,uVar6,uVar3,uVar7,uVar2);
  uVar5 = 0x92;
  uVar9 = 0xb535;
  uVar12 = func_0x00029760(0x291d,(int)((ulong)uVar12 >> 0x10),uVar4,uVar8,(int)uVar12);
  func_0x00029917(0x291d,uVar6,uVar3,uVar7,uVar2,(int)((ulong)uVar12 >> 0x10),uVar5,uVar9,
                  (int)uVar12);
  uVar12 = func_0x00029760(0x291d);
  uVar4 = uVar5;
  uVar8 = uVar9;
  uVar12 = CODE_50_far_1643(0x291d,(int)((ulong)uVar12 >> 0x10),uVar5,uVar9,(int)uVar12,0xfffe);
  func_0x00029917(0x291d,uVar6,uVar3,uVar7,uVar2,(int)((ulong)uVar12 >> 0x10),uVar4,uVar8,
                  (int)uVar12);
  func_0x00029760(0x291d);
  uVar4 = uVar5;
  uVar8 = uVar9;
  uVar12 = func_0x00029917(0x291d,uVar6,uVar3,uVar7,uVar2,0xffff);
  uVar12 = func_0x00029760(0x291d,(int)((ulong)uVar12 >> 0x10),uVar4,uVar8,(int)uVar12);
  uVar12 = CODE_50_far_1643(0x291d,(int)((ulong)uVar12 >> 0x10),uVar5,uVar9,(int)uVar12);
  uStack_a = uVar5;
  uStack_8 = uVar9;
  if ((uStack_4 & 1) != 0) {
    uStack_8 = *(undefined2 *)0xc4ee;
    uStack_a = *(undefined2 *)0xc4ec;
    uVar12 = func_0x00029ada(0x291d,(int)((ulong)uVar12 >> 0x10),uVar5,uVar9,(int)uVar12);
  }
  uStack_c = (undefined2)((ulong)uVar12 >> 0x10);
  uStack_6 = (undefined2)uVar12;
  CODE_50_far_1643(0x291d,uStack_c,uStack_a,uStack_8,uStack_6,(int)(uStack_4 + 1) >> 1);
  *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_08CA at 2afc:08ca

void CODE_51_near_08CA(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_DS;
  bool bVar10;
  bool bVar11;
  undefined4 uVar12;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  uint uStack_4;
  
  iVar1 = CODE_50_near_0D8A(0x2afc,param_2,param_3,param_4,param_5);
  bVar10 = iVar1 - 1U < 3;
  bVar11 = (POPCOUNT(iVar1 - 4U & 0xff) & 1U) == 0;
  if (bVar10 || iVar1 - 4U == 0) {
                    /* WARNING: Could not recover jumptable at 0x0002b8b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)((iVar1 - 1U) * 2 + -0x3b06))();
    return;
  }
  uVar3 = param_3;
  uVar7 = param_4;
  uVar12 = func_0x00029498(0x291d);
  if ((bVar10) && (!bVar11)) {
    CODE_51_far_2846(0x291d,1,0,0,0,0x7ff8,(int)((ulong)uVar12 >> 0x10),uVar3,uVar7,(int)uVar12,3);
    return;
  }
  if (*(int *)0xc8fa != 0) {
    CODE_56_near_0000(0x291d,param_2,param_3,param_4,param_5);
    return;
  }
  uVar12 = CODE_50_near_1711(0x291d,param_2,param_3,param_4,param_5,&uStack_4);
  uVar6 = (undefined2)((ulong)uVar12 >> 0x10);
  uVar2 = (undefined2)uVar12;
  uVar4 = 0x396d;
  uVar8 = 0xe297;
  uVar12 = func_0x00029ada(0x291d,uVar6,uVar3,uVar7,uVar2);
  uVar5 = 0x92;
  uVar9 = 0xb535;
  uVar12 = func_0x00029760(0x291d,(int)((ulong)uVar12 >> 0x10),uVar4,uVar8,(int)uVar12);
  func_0x00029917(0x291d,uVar6,uVar3,uVar7,uVar2,(int)((ulong)uVar12 >> 0x10),uVar5,uVar9,
                  (int)uVar12);
  uVar12 = func_0x00029760(0x291d);
  uVar4 = uVar5;
  uVar8 = uVar9;
  uVar12 = CODE_50_far_1643(0x291d,(int)((ulong)uVar12 >> 0x10),uVar5,uVar9,(int)uVar12,0xfffe);
  func_0x00029917(0x291d,uVar6,uVar3,uVar7,uVar2,(int)((ulong)uVar12 >> 0x10),uVar4,uVar8,
                  (int)uVar12);
  func_0x00029760(0x291d);
  uVar4 = uVar5;
  uVar8 = uVar9;
  uVar12 = func_0x00029917(0x291d,uVar6,uVar3,uVar7,uVar2,0xffff);
  uVar12 = func_0x00029760(0x291d,(int)((ulong)uVar12 >> 0x10),uVar4,uVar8,(int)uVar12);
  uVar12 = CODE_50_far_1643(0x291d,(int)((ulong)uVar12 >> 0x10),uVar5,uVar9,(int)uVar12);
  uStack_a = uVar5;
  uStack_8 = uVar9;
  if ((uStack_4 & 1) != 0) {
    uStack_8 = *(undefined2 *)0xc4ee;
    uStack_a = *(undefined2 *)0xc4ec;
    uVar12 = func_0x00029ada(0x291d,(int)((ulong)uVar12 >> 0x10),uVar5,uVar9,(int)uVar12);
  }
  uStack_c = (undefined2)((ulong)uVar12 >> 0x10);
  uStack_6 = (undefined2)uVar12;
  CODE_50_far_1643(0x291d,uStack_c,uStack_a,uStack_8,uStack_6,(int)(uStack_4 + 1) >> 1);
  *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_0B46 at 2afc:0b46

void CODE_51_far_0B46(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                     undefined2 param_9)

{
  int unaff_BP;
  undefined4 uVar1;
  
  uVar1 = func_0x00029ada(0x2afc,param_2,param_3,param_4,param_5,unaff_BP + 1);
  func_0x00029ada(0x291d,param_6,param_7,param_8,param_9,(int)((ulong)uVar1 >> 0x10),param_3,param_4
                  ,(int)uVar1);
  uVar1 = func_0x00029760(0x291d);
  CODE_51_far_08C9(0x291d,(int)((ulong)uVar1 >> 0x10),param_7,param_8,(int)uVar1);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_0B47 at 2afc:0b47

void CODE_51_near_0B47(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                      undefined2 param_9)

{
  undefined4 uVar1;
  
  uVar1 = func_0x00029ada(0x2afc,param_2,param_3,param_4,param_5);
  func_0x00029ada(0x291d,param_6,param_7,param_8,param_9,(int)((ulong)uVar1 >> 0x10),param_3,param_4
                  ,(int)uVar1);
  uVar1 = func_0x00029760(0x291d);
  CODE_51_far_08C9(0x291d,(int)((ulong)uVar1 >> 0x10),param_7,param_8,(int)uVar1);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_0B9C at 2afc:0b9c

void CODE_51_far_0B9C(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  int unaff_BP;
  undefined4 uVar1;
  undefined1 auStack_a [8];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  uVar1 = func_0x00029d11(0x2afc,0);
  CODE_51_near_0C8A(auStack_a,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_0B9D at 2afc:0b9d

void CODE_51_near_0B9D(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  undefined1 auStack_a [8];
  
  uVar1 = func_0x00029d11(0x2afc,0);
  CODE_51_near_0C8A(auStack_a,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_0BDD at 2afc:0bdd

undefined4
CODE_51_far_0BDD(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5)

{
  int unaff_BP;
  undefined2 *puVar1;
  undefined1 auStack_a [8];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  puVar1 = (undefined2 *)CODE_51_near_0C8A(auStack_a,param_2,param_3,param_4,param_5,0);
  return CONCAT22(*puVar1,((undefined2 *)puVar1)[3]);
}



// -------------------------------------------------------------

// Function: CODE_51_near_0BDE at 2afc:0bde

undefined4
CODE_51_near_0BDE(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined2 *puVar1;
  undefined1 auStack_a [8];
  
  puVar1 = (undefined2 *)CODE_51_near_0C8A(auStack_a,param_2,param_3,param_4,param_5,0);
  return CONCAT22(*puVar1,((undefined2 *)puVar1)[3]);
}



// -------------------------------------------------------------

// Function: CODE_51_far_0C12 at 2afc:0c12

void CODE_51_far_0C12(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  int unaff_BP;
  undefined4 uVar1;
  undefined1 auStack_a [8];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  uVar1 = func_0x00029d11(0x2afc,1);
  CODE_51_near_0C8A(auStack_a,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_0C13 at 2afc:0c13

void CODE_51_near_0C13(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  undefined1 auStack_a [8];
  
  uVar1 = func_0x00029d11(0x2afc,1);
  CODE_51_near_0C8A(auStack_a,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_0C54 at 2afc:0c54

undefined4
CODE_51_far_0C54(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5)

{
  int unaff_BP;
  undefined2 *puVar1;
  undefined1 auStack_a [8];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  puVar1 = (undefined2 *)CODE_51_near_0C8A(auStack_a,param_2,param_3,param_4,param_5,1);
  return CONCAT22(*puVar1,((undefined2 *)puVar1)[3]);
}



// -------------------------------------------------------------

// Function: CODE_51_near_0C55 at 2afc:0c55

undefined4
CODE_51_near_0C55(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined2 *puVar1;
  undefined1 auStack_a [8];
  
  puVar1 = (undefined2 *)CODE_51_near_0C8A(auStack_a,param_2,param_3,param_4,param_5,1);
  return CONCAT22(*puVar1,((undefined2 *)puVar1)[3]);
}



// -------------------------------------------------------------

// Function: CODE_51_near_0C8A at 2afc:0c8a

undefined2 *
CODE_51_near_0C8A(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 uint param_5,uint param_6)

{
  int iVar1;
  undefined1 extraout_AH;
  uint uVar2;
  undefined2 in_CX;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 extraout_DX;
  undefined2 in_BX;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  bool bVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  ulong uVar13;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  uint uStack_28;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  uint uStack_e;
  
  iVar1 = CODE_50_near_0D8A(0x2afc,param_2,param_3,param_4,param_5);
  if (iVar1 == 4) {
LAB_2afc_0cc9:
    param_1[3] = param_5;
    param_1[2] = param_4;
    param_1[1] = param_3;
    *param_1 = param_2;
    return param_1;
  }
  if (iVar1 == 3) {
    param_5 = param_5 | 8;
LAB_2afc_0e0b:
    uVar11 = CODE_51_far_270C(0x291d,param_6,param_2,param_3,param_4,param_5);
    param_1[3] = (int)uVar11;
    param_1[2] = in_BX;
    param_1[1] = in_CX;
    *param_1 = (int)((ulong)uVar11 >> 0x10);
    return param_1;
  }
  bVar10 = iVar1 - 1U == 0;
  bVar7 = (POPCOUNT(iVar1 - 1U & 0xff) & 1U) == 0;
  if (bVar10) {
    if (param_6 == 0) goto LAB_2afc_0cc9;
LAB_2afc_0d1c:
    *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
    *param_1 = 0x2d18;
    param_1[1] = 0x5444;
    param_1[2] = 0x21fb;
    param_1[3] = 0x3ff9;
    return param_1;
  }
  uVar4 = 0;
  func_0x000294ee(0x291d,param_2,param_3,param_4,param_5);
  if ((bVar10) && (!bVar7)) {
    if (param_6 != 0) {
      *param_1 = uVar4;
      param_1[1] = uVar4;
      param_1[2] = uVar4;
      param_1[3] = uVar4;
      return param_1;
    }
    goto LAB_2afc_0d1c;
  }
  bVar10 = true;
  bVar7 = true;
  uVar4 = 0;
  uVar5 = 0;
  func_0x000294ee(0x291d,param_2,param_3,param_4,param_5);
  if ((bVar10) && (!bVar7)) {
    *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
    if (param_6 == 0) {
      uVar4 = CONCAT11(extraout_AH,0xf9);
    }
    else {
      uVar4 = 0x4009;
    }
    param_1[3] = uVar4;
    param_1[2] = 0x21fb;
    param_1[1] = 0x5444;
    *param_1 = 0x2d18;
    return param_1;
  }
  if (*(int *)0xc8fa != 0) {
    uVar11 = CODE_56_near_0123(0x291d,param_6,param_2,param_3,param_4,param_5);
    param_1[3] = (int)uVar11;
    param_1[2] = uVar5;
    param_1[1] = uVar4;
    *param_1 = (int)((ulong)uVar11 >> 0x10);
    return param_1;
  }
  bVar7 = false;
  uStack_28 = param_5 & 0x7fff;
  bVar10 = (param_5 & 0x7f00) == 0;
  uVar8 = (POPCOUNT(param_5._1_1_ & 0x7f) & 1U) == 0;
  uStack_2a = param_4;
  uStack_2c = param_3;
  uStack_2e = param_2;
  func_0x000294ea(0x291d,param_2,param_3,param_4,uStack_28);
  if (bVar7 || bVar10) {
    uStack_e = param_6;
    func_0x000294ea(0x291d,param_2,param_3,param_4,uStack_28);
    if ((bVar7) && (!(bool)uVar8)) {
      uStack_12 = param_4;
      uStack_14 = param_3;
      uVar13 = CONCAT22(param_2,param_5) & 0xffff7fff;
      goto LAB_2afc_0fab;
    }
    uVar11 = func_0x00029ada(0x291d,param_2,param_3,param_4,uStack_28);
    uVar4 = param_3;
    uVar5 = param_4;
    uStack_1c = param_3;
    uStack_1a = param_4;
  }
  else {
    in_CX = 0;
    in_BX = in_CX;
    func_0x000294ea(0x291d,param_2,param_3,param_4,uStack_28);
    if (!bVar7 && !bVar10) goto LAB_2afc_0e0b;
    uStack_e = 1 - param_6;
    uVar11 = func_0x0002973b(0x291d,extraout_DX,in_CX,in_BX,0x3ff0,0xffff);
    uVar11 = CODE_50_far_1643(0x291d,(int)((ulong)uVar11 >> 0x10),param_3,param_4,(int)uVar11);
    uVar4 = param_3;
    uVar5 = param_4;
    uVar12 = CODE_51_far_08C9(0x291d,(int)((ulong)uVar11 >> 0x10),param_3,param_4,(int)uVar11,1);
    uVar12 = CODE_50_far_1643(0x2afc,(int)((ulong)uVar12 >> 0x10),uVar4,uVar5,(int)uVar12);
    uStack_2e = (undefined2)((ulong)uVar12 >> 0x10);
    uStack_28 = (uint)uVar12 ^ 0x8000;
    uStack_2c = uVar4;
    uStack_2a = uVar5;
    uStack_1c = param_3;
    uStack_1a = param_4;
  }
  uStack_1e = (undefined2)((ulong)uVar11 >> 0x10);
  uStack_18 = (undefined2)uVar11;
  uVar11 = CODE_51_far_2778(0x291d,uStack_1e,uStack_1c,uStack_1a,uStack_18,4,0xc50a);
  uVar3 = uStack_1c;
  uVar6 = uStack_1a;
  uVar11 = func_0x00029ada(0x2afc,(int)((ulong)uVar11 >> 0x10),uVar4,uVar5,(int)uVar11);
  uVar4 = uVar3;
  uVar5 = uVar6;
  CODE_51_far_2778(0x291d,uStack_1e,uStack_1c,uStack_1a,uStack_18,5,0xc532);
  func_0x00029917(0x2afc,(int)((ulong)uVar11 >> 0x10),uVar4,uVar5,(int)uVar11);
  uVar11 = func_0x00029ada(0x291d,uStack_2e,uStack_2c,uStack_2a,uStack_28);
  uVar13 = func_0x00029760(0x291d,(int)((ulong)uVar11 >> 0x10),uVar3,uVar6,(int)uVar11);
  uStack_14 = uStack_2c;
  uStack_12 = uStack_2a;
LAB_2afc_0fab:
  uStack_16 = (undefined2)(uVar13 >> 0x10);
  uStack_10 = (undefined2)uVar13;
  iVar1 = uStack_e * 8;
  uVar8 = 0;
  uVar9 = (POPCOUNT(param_6 & 0xff) & 1U) == 0;
  if (param_6 == 0) {
    uVar4 = *(undefined2 *)(iVar1 + -0x3a9c);
    uVar5 = *(undefined2 *)(iVar1 + -0x3a9a);
    uVar11 = func_0x00029760(0x291d,uStack_16,uStack_14,uStack_12,uStack_10);
    uStack_14 = *(undefined2 *)(iVar1 + -0x3a9c);
    uStack_12 = *(undefined2 *)(iVar1 + -0x3a9a);
    uVar13 = func_0x00029760(0x291d,(int)((ulong)uVar11 >> 0x10),uVar4,uVar5,(int)uVar11);
    func_0x00029498(0x291d);
    if (((bool)uVar8) && (!(bool)uVar9)) {
      uVar13 = uVar13 ^ 0x8000;
    }
  }
  else {
    bVar7 = (int)(uStack_e << 2) < 0;
    uVar2 = uStack_e * 8;
    bVar10 = (POPCOUNT(uVar2 & 0xff) & 1U) == 0;
    func_0x00029498(0x291d);
    if ((!bVar7) || (bVar10)) {
      iVar1 = uStack_e * 8;
      uVar11 = func_0x0002973b(0x291d,*(undefined2 *)(iVar1 + -0x3a9e),
                               *(undefined2 *)(iVar1 + -0x3a9c),*(undefined2 *)(iVar1 + -0x3a9a),
                               *(undefined2 *)(iVar1 + -15000));
      uVar4 = *(undefined2 *)(iVar1 + -0x3a9c);
      uVar5 = *(undefined2 *)(iVar1 + -0x3a9a);
      uVar13 = func_0x00029760(0x291d,(int)((ulong)uVar11 >> 0x10),uStack_14,uStack_12,(int)uVar11);
      uStack_14 = uVar4;
      uStack_12 = uVar5;
    }
    else {
      uVar4 = *(undefined2 *)(uVar2 + 0xc574);
      uVar5 = *(undefined2 *)(uVar2 + 0xc576);
      uVar11 = func_0x00029760(0x291d,uStack_16,uStack_14,uStack_12,uStack_10);
      uStack_14 = *(undefined2 *)(uVar2 + 0xc574);
      uStack_12 = *(undefined2 *)(uVar2 + 0xc576);
      uVar13 = func_0x00029760(0x291d,(int)((ulong)uVar11 >> 0x10),uVar4,uVar5,(int)uVar11);
    }
  }
  uStack_16 = (undefined2)(uVar13 >> 0x10);
  uStack_10 = (undefined2)uVar13;
  *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
  param_1[3] = uStack_10;
  param_1[2] = uStack_12;
  param_1[1] = uStack_14;
  *param_1 = uStack_16;
  return param_1;
}



// -------------------------------------------------------------

// Function: CODE_51_far_1161 at 2afc:1161

void CODE_51_far_1161(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  
  uVar1 = func_0x00029d11(0x2afc,0,0,0,0x3ff0);
  CODE_51_far_11EB(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_1162 at 2afc:1162

void CODE_51_near_1162(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  
  uVar1 = func_0x00029d11(0x2afc,0,0,0,0x3ff0);
  CODE_51_far_11EB(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_1191 at 2afc:1191

void CODE_51_far_1191(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5)

{
  int unaff_BP;
  
  CODE_51_far_11EB(0x2afc,param_2,param_3,param_4,param_5,0,0,0,0x3ff0,unaff_BP + 1);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_1192 at 2afc:1192

void CODE_51_near_1192(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5)

{
  CODE_51_far_11EB(0x2afc,param_2,param_3,param_4,param_5,0,0,0,0x3ff0);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_11B5 at 2afc:11b5

void CODE_51_far_11B5(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  
  uVar1 = func_0x00029d11(0x2afc);
  uVar1 = func_0x00029d11(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  CODE_51_far_11EB(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_11B6 at 2afc:11b6

void CODE_51_near_11B6(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  
  uVar1 = func_0x00029d11(0x2afc);
  uVar1 = func_0x00029d11(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  CODE_51_far_11EB(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_11EB at 2afc:11eb

uint CODE_51_far_11EB(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     uint param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                     uint param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_DS;
  undefined1 uVar13;
  bool bVar14;
  undefined1 uVar15;
  bool bVar16;
  undefined1 uVar17;
  ulong uVar18;
  undefined4 uVar19;
  ulong uVar20;
  undefined4 uVar21;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  uint uStack_20;
  int iStack_1c;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  uint uStack_c;
  
  iVar1 = (uint)((param_5 & 0x8000) != 0) * 0x32;
  iVar2 = CODE_50_near_0D8A(0x2afc,param_2,param_3,param_4,param_5);
  iVar2 = iVar2 * 5;
  iVar3 = CODE_50_near_0D8A(0x291d,param_6,param_7,param_8,param_9);
  uVar7 = iVar1 + iVar2 + iVar3 + (uint)((param_9 & 0x8000) != 0) * 0x19;
  if (uVar7 < 100) {
                    /* WARNING: Could not recover jumptable at 0x0002c21c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (*(code *)*(undefined2 *)(uVar7 * 2 + -0x3a08))();
    return uVar7;
  }
  if (*(int *)0xc8fa != 0) {
    uVar7 = CODE_56_near_00B7(0x291d,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             );
    return uVar7;
  }
  uVar7 = CODE_59_far_0001(0x291d,0x3f);
  CODE_59_far_0020(0x2f1c,0x3f);
  uVar18 = func_0x00029917(0x2f1c,param_2,param_3,param_4,param_5);
  uVar20 = uVar18 & 0xffff7fff;
  uVar11 = 0x2f1c;
  uVar4 = CODE_59_far_0001(0x291d,0x3f);
  *(uint *)0xbe44 = *(uint *)0xbe44 | uVar7;
  uVar13 = 0;
  uVar15 = POPCOUNT(uVar4 & 8) == '\0';
  if ((uVar4 & 8) == 0) {
    uVar13 = false;
    uVar17 = (uVar4 & 0x10) == 0;
    uVar15 = POPCOUNT(uVar4 & 0x10) == '\0';
    if ((bool)uVar17) {
      iStack_1c = 0;
      iVar1 = iStack_1c;
      uVar19 = func_0x000294ea(0x2f1c,(int)(uVar18 >> 0x10),param_7,param_8,(uint)uVar18 & 0x7fff);
      uStack_10 = param_7;
      uStack_e = param_8;
      if (!(bool)uVar13 && !(bool)uVar17) {
        uVar20 = func_0x00029917(0x291d,(int)((ulong)uVar19 >> 0x10),iStack_1c,iVar1,(int)uVar19);
        iStack_1c = 2;
        uStack_10 = param_7;
        uStack_e = param_8;
      }
      uStack_12 = (undefined2)(uVar20 >> 0x10);
      uStack_c = (uint)uVar20;
      func_0x000294ea(0x291d,uStack_12,uStack_10,uStack_e,uStack_c);
      if (!(bool)uVar13 && !(bool)uVar17) {
        uVar12 = 0xd0b0;
        uVar8 = 0x6cf5;
        uVar19 = func_0x00029ada(0x291d,uStack_12,uStack_10,uStack_e,uStack_c);
        uVar5 = 0;
        uVar11 = uVar5;
        uVar19 = func_0x0002973b(0x291d,(int)((ulong)uVar19 >> 0x10),uVar12,uVar8,(int)uVar19);
        uVar8 = 0;
        uVar12 = uVar8;
        uVar19 = func_0x0002973b(0x291d,(int)((ulong)uVar19 >> 0x10),uVar5,uVar11,(int)uVar19);
        uVar11 = uStack_10;
        uVar5 = uStack_e;
        uVar19 = func_0x00029760(0x291d,(int)((ulong)uVar19 >> 0x10),uVar8,uVar12,(int)uVar19);
        uVar12 = 0xe858;
        uVar8 = 0xb67a;
        func_0x00029760(0x291d,uStack_12,uStack_10,uStack_e,uStack_c,(int)((ulong)uVar19 >> 0x10),
                        uVar11,uVar5,(int)uVar19);
        uVar20 = func_0x00029917(0x291d);
        iStack_1c = iStack_1c + 1;
        uStack_10 = uVar12;
        uStack_e = uVar8;
      }
      uStack_12 = (undefined2)(uVar20 >> 0x10);
      uStack_c = (uint)uVar20;
      bVar14 = false;
      bVar16 = (POPCOUNT((byte)(uVar20 >> 8) & 0x7f) & 1U) == 0;
      func_0x000294ea(0x291d,uStack_12,uStack_10,uStack_e,uStack_c & 0x7fff);
      if ((!bVar14) || (bVar16)) {
        uVar11 = uStack_10;
        uVar8 = uStack_e;
        uVar19 = func_0x00029ada(0x291d,uStack_12,uStack_10,uStack_e,uStack_c);
        uVar6 = (undefined2)((ulong)uVar19 >> 0x10);
        uVar12 = uVar11;
        uVar9 = uVar8;
        uVar21 = CODE_51_far_2778(0x291d,uVar6,uVar11,uVar8,(int)uVar19,3,0xc582);
        uVar5 = uVar11;
        uVar10 = uVar8;
        uVar21 = func_0x00029ada(0x2afc,(int)((ulong)uVar21 >> 0x10),uVar12,uVar9,(int)uVar21);
        uVar12 = uVar5;
        uVar9 = uVar10;
        CODE_51_far_2778(0x291d,uVar6,uVar11,uVar8,(int)uVar19,4,0xc5a2);
        func_0x00029917(0x2afc,(int)((ulong)uVar21 >> 0x10),uVar12,uVar9,(int)uVar21);
        uVar19 = func_0x00029ada(0x291d,uStack_12,uStack_10,uStack_e,uStack_c);
        uVar20 = func_0x00029760(0x291d,(int)((ulong)uVar19 >> 0x10),uVar5,uVar10,(int)uVar19);
        uStack_24 = uStack_10;
        uStack_22 = uStack_e;
      }
      else {
        uStack_22 = uStack_e;
        uStack_24 = uStack_10;
      }
      uStack_26 = (undefined2)(uVar20 >> 0x10);
      uStack_20 = (uint)uVar20;
      if (1 < iStack_1c) {
        uStack_20 = uStack_20 ^ 0x8000;
      }
      uVar13 = iStack_1c << 2 < 0;
      uVar15 = (POPCOUNT(iStack_1c * 8 & 0xff) & 1U) == 0;
      uVar11 = 0x291d;
      uStack_20 = func_0x00029760(0x291d,uStack_26,uStack_24,uStack_22,uStack_20);
    }
    else {
      uStack_20 = 0;
    }
    uVar12 = 0x291d;
    func_0x00029498(uVar11);
    if (((bool)uVar13) && (!(bool)uVar15)) {
      uVar12 = 0x291d;
      uStack_20 = func_0x0002973b(0x291d,0x2d18,0x5444,0x21fb,0x4009);
    }
  }
  else {
    uStack_20 = 0x3ff9;
    uVar12 = uVar11;
  }
  func_0x00029498(uVar12);
  if (((bool)uVar13) && (!(bool)uVar15)) {
    uStack_20 = uStack_20 ^ 0x8000;
  }
  *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
  return uStack_20;
}



// -------------------------------------------------------------

// Function: CODE_51_near_11EC at 2afc:11ec

uint CODE_51_near_11EC(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      uint param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                      uint param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_DS;
  undefined1 uVar13;
  bool bVar14;
  undefined1 uVar15;
  bool bVar16;
  undefined1 uVar17;
  ulong uVar18;
  undefined4 uVar19;
  ulong uVar20;
  undefined4 uVar21;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  uint uStack_20;
  int iStack_1c;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  uint uStack_c;
  
  iVar1 = (uint)((param_5 & 0x8000) != 0) * 0x32;
  iVar2 = CODE_50_near_0D8A(0x2afc,param_2,param_3,param_4,param_5);
  iVar2 = iVar2 * 5;
  iVar3 = CODE_50_near_0D8A(0x291d,param_6,param_7,param_8,param_9);
  uVar7 = iVar1 + iVar2 + iVar3 + (uint)((param_9 & 0x8000) != 0) * 0x19;
  if (uVar7 < 100) {
                    /* WARNING: Could not recover jumptable at 0x0002c21c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (*(code *)*(undefined2 *)(uVar7 * 2 + -0x3a08))();
    return uVar7;
  }
  if (*(int *)0xc8fa != 0) {
    uVar7 = CODE_56_near_00B7(0x291d,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             );
    return uVar7;
  }
  uVar7 = CODE_59_far_0001(0x291d,0x3f);
  CODE_59_far_0020(0x2f1c,0x3f);
  uVar18 = func_0x00029917(0x2f1c,param_2,param_3,param_4,param_5);
  uVar20 = uVar18 & 0xffff7fff;
  uVar11 = 0x2f1c;
  uVar4 = CODE_59_far_0001(0x291d,0x3f);
  *(uint *)0xbe44 = *(uint *)0xbe44 | uVar7;
  uVar13 = 0;
  uVar15 = POPCOUNT(uVar4 & 8) == '\0';
  if ((uVar4 & 8) == 0) {
    uVar13 = false;
    uVar17 = (uVar4 & 0x10) == 0;
    uVar15 = POPCOUNT(uVar4 & 0x10) == '\0';
    if ((bool)uVar17) {
      iStack_1c = 0;
      iVar1 = iStack_1c;
      uVar19 = func_0x000294ea(0x2f1c,(int)(uVar18 >> 0x10),param_7,param_8,(uint)uVar18 & 0x7fff);
      uStack_10 = param_7;
      uStack_e = param_8;
      if (!(bool)uVar13 && !(bool)uVar17) {
        uVar20 = func_0x00029917(0x291d,(int)((ulong)uVar19 >> 0x10),iStack_1c,iVar1,(int)uVar19);
        iStack_1c = 2;
        uStack_10 = param_7;
        uStack_e = param_8;
      }
      uStack_12 = (undefined2)(uVar20 >> 0x10);
      uStack_c = (uint)uVar20;
      func_0x000294ea(0x291d,uStack_12,uStack_10,uStack_e,uStack_c);
      if (!(bool)uVar13 && !(bool)uVar17) {
        uVar12 = 0xd0b0;
        uVar8 = 0x6cf5;
        uVar19 = func_0x00029ada(0x291d,uStack_12,uStack_10,uStack_e,uStack_c);
        uVar5 = 0;
        uVar11 = uVar5;
        uVar19 = func_0x0002973b(0x291d,(int)((ulong)uVar19 >> 0x10),uVar12,uVar8,(int)uVar19);
        uVar8 = 0;
        uVar12 = uVar8;
        uVar19 = func_0x0002973b(0x291d,(int)((ulong)uVar19 >> 0x10),uVar5,uVar11,(int)uVar19);
        uVar11 = uStack_10;
        uVar5 = uStack_e;
        uVar19 = func_0x00029760(0x291d,(int)((ulong)uVar19 >> 0x10),uVar8,uVar12,(int)uVar19);
        uVar12 = 0xe858;
        uVar8 = 0xb67a;
        func_0x00029760(0x291d,uStack_12,uStack_10,uStack_e,uStack_c,(int)((ulong)uVar19 >> 0x10),
                        uVar11,uVar5,(int)uVar19);
        uVar20 = func_0x00029917(0x291d);
        iStack_1c = iStack_1c + 1;
        uStack_10 = uVar12;
        uStack_e = uVar8;
      }
      uStack_12 = (undefined2)(uVar20 >> 0x10);
      uStack_c = (uint)uVar20;
      bVar14 = false;
      bVar16 = (POPCOUNT((byte)(uVar20 >> 8) & 0x7f) & 1U) == 0;
      func_0x000294ea(0x291d,uStack_12,uStack_10,uStack_e,uStack_c & 0x7fff);
      if ((!bVar14) || (bVar16)) {
        uVar11 = uStack_10;
        uVar8 = uStack_e;
        uVar19 = func_0x00029ada(0x291d,uStack_12,uStack_10,uStack_e,uStack_c);
        uVar6 = (undefined2)((ulong)uVar19 >> 0x10);
        uVar12 = uVar11;
        uVar9 = uVar8;
        uVar21 = CODE_51_far_2778(0x291d,uVar6,uVar11,uVar8,(int)uVar19,3,0xc582);
        uVar5 = uVar11;
        uVar10 = uVar8;
        uVar21 = func_0x00029ada(0x2afc,(int)((ulong)uVar21 >> 0x10),uVar12,uVar9,(int)uVar21);
        uVar12 = uVar5;
        uVar9 = uVar10;
        CODE_51_far_2778(0x291d,uVar6,uVar11,uVar8,(int)uVar19,4,0xc5a2);
        func_0x00029917(0x2afc,(int)((ulong)uVar21 >> 0x10),uVar12,uVar9,(int)uVar21);
        uVar19 = func_0x00029ada(0x291d,uStack_12,uStack_10,uStack_e,uStack_c);
        uVar20 = func_0x00029760(0x291d,(int)((ulong)uVar19 >> 0x10),uVar5,uVar10,(int)uVar19);
        uStack_24 = uStack_10;
        uStack_22 = uStack_e;
      }
      else {
        uStack_22 = uStack_e;
        uStack_24 = uStack_10;
      }
      uStack_26 = (undefined2)(uVar20 >> 0x10);
      uStack_20 = (uint)uVar20;
      if (1 < iStack_1c) {
        uStack_20 = uStack_20 ^ 0x8000;
      }
      uVar13 = iStack_1c << 2 < 0;
      uVar15 = (POPCOUNT(iStack_1c * 8 & 0xff) & 1U) == 0;
      uVar11 = 0x291d;
      uStack_20 = func_0x00029760(0x291d,uStack_26,uStack_24,uStack_22,uStack_20);
    }
    else {
      uStack_20 = 0;
    }
    uVar12 = 0x291d;
    func_0x00029498(uVar11);
    if (((bool)uVar13) && (!(bool)uVar15)) {
      uVar12 = 0x291d;
      uStack_20 = func_0x0002973b(0x291d,0x2d18,0x5444,0x21fb,0x4009);
    }
  }
  else {
    uStack_20 = 0x3ff9;
    uVar12 = uVar11;
  }
  func_0x00029498(uVar12);
  if (((bool)uVar13) && (!(bool)uVar15)) {
    uStack_20 = uStack_20 ^ 0x8000;
  }
  *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
  return uStack_20;
}



// -------------------------------------------------------------

// Function: CODE_51_far_17D8 at 2afc:17d8

undefined2
CODE_51_far_17D8(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 in_BX;
  undefined2 unaff_DS;
  undefined4 uVar3;
  
  if (*(int *)0xc8fa != 0) {
    uVar1 = func_0x0002e8c8(0x2afc,param_2,param_3,param_4,param_5);
    return uVar1;
  }
  uVar1 = CODE_59_far_0090(0x2afc);
  uVar2 = 0x800;
  CODE_59_far_00AF(0x2f1c,0x800);
  uVar3 = CODE_50_near_1808(0x2f1c,param_2,param_3,param_4,param_5);
  CODE_59_far_00AF(0x291d,uVar1,(int)((ulong)uVar3 >> 0x10),uVar2,in_BX);
  return (int)uVar3;
}



// -------------------------------------------------------------

// Function: CODE_51_near_17D9 at 2afc:17d9

undefined2
CODE_51_near_17D9(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 in_BX;
  undefined2 unaff_DS;
  undefined4 uVar3;
  
  if (*(int *)0xc8fa != 0) {
    uVar1 = func_0x0002e8c8(0x2afc,param_2,param_3,param_4,param_5);
    return uVar1;
  }
  uVar1 = CODE_59_far_0090(0x2afc);
  uVar2 = 0x800;
  CODE_59_far_00AF(0x2f1c,0x800);
  uVar3 = CODE_50_near_1808(0x2f1c,param_2,param_3,param_4,param_5);
  CODE_59_far_00AF(0x291d,uVar1,(int)((ulong)uVar3 >> 0x10),uVar2,in_BX);
  return (int)uVar3;
}



// -------------------------------------------------------------

// Function: CODE_51_far_184D at 2afc:184d

undefined4 CODE_51_far_184D(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = CODE_59_far_0090(0x2afc);
  CODE_59_far_00AF(0x2f1c,0x800);
  uVar2 = CODE_50_near_1A8B(0x2f1c,param_2,param_3);
  CODE_59_far_00AF(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_51_near_184E at 2afc:184e

undefined4 CODE_51_near_184E(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = CODE_59_far_0090(0x2afc);
  CODE_59_far_00AF(0x2f1c,0x800);
  uVar2 = CODE_50_near_1A8B(0x2f1c,param_2,param_3);
  CODE_59_far_00AF(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_51_far_188F at 2afc:188f

undefined2
CODE_51_far_188F(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 in_BX;
  undefined2 unaff_DS;
  undefined4 uVar3;
  
  if (*(int *)0xc8fa != 0) {
    uVar1 = func_0x0002e8c4(0x2afc,param_2,param_3,param_4,param_5);
    return uVar1;
  }
  uVar1 = CODE_59_far_0090(0x2afc);
  uVar2 = 0x400;
  CODE_59_far_00AF(0x2f1c,0x400);
  uVar3 = CODE_50_near_1808(0x2f1c,param_2,param_3,param_4,param_5);
  CODE_59_far_00AF(0x291d,uVar1,(int)((ulong)uVar3 >> 0x10),uVar2,in_BX);
  return (int)uVar3;
}



// -------------------------------------------------------------

// Function: CODE_51_near_1890 at 2afc:1890

undefined2
CODE_51_near_1890(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 in_BX;
  undefined2 unaff_DS;
  undefined4 uVar3;
  
  if (*(int *)0xc8fa != 0) {
    uVar1 = func_0x0002e8c4(0x2afc,param_2,param_3,param_4,param_5);
    return uVar1;
  }
  uVar1 = CODE_59_far_0090(0x2afc);
  uVar2 = 0x400;
  CODE_59_far_00AF(0x2f1c,0x400);
  uVar3 = CODE_50_near_1808(0x2f1c,param_2,param_3,param_4,param_5);
  CODE_59_far_00AF(0x291d,uVar1,(int)((ulong)uVar3 >> 0x10),uVar2,in_BX);
  return (int)uVar3;
}



// -------------------------------------------------------------

// Function: CODE_51_far_1904 at 2afc:1904

undefined4 CODE_51_far_1904(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = CODE_59_far_0090(0x2afc);
  CODE_59_far_00AF(0x2f1c,0x400);
  uVar2 = CODE_50_near_1A8B(0x2f1c,param_2,param_3);
  CODE_59_far_00AF(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_51_near_1905 at 2afc:1905

undefined4 CODE_51_near_1905(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = CODE_59_far_0090(0x2afc);
  CODE_59_far_00AF(0x2f1c,0x400);
  uVar2 = CODE_50_near_1A8B(0x2f1c,param_2,param_3);
  CODE_59_far_00AF(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_51_far_1946 at 2afc:1946

ulong CODE_51_far_1946(undefined2 param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                      uint param_6,uint param_7,uint param_8,uint param_9)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar1 = param_5 & 7;
  uVar2 = param_9 & 7;
  if (uVar1 == uVar2 && param_4 == param_8) {
    bVar3 = param_3 < param_7;
    if (param_3 == param_7) {
      bVar3 = param_2 < param_6;
    }
    if (bVar3) goto LAB_2afc_1998;
  }
  else {
    bVar3 = uVar1 < uVar2;
    if (uVar1 == uVar2) {
      bVar3 = param_4 < param_8;
    }
    if (bVar3) {
LAB_2afc_1998:
      return CONCAT22(param_6,param_9) | 8;
    }
  }
  return CONCAT22(param_2,param_5) | 8;
}



// -------------------------------------------------------------

// Function: CODE_51_near_1947 at 2afc:1947

ulong CODE_51_near_1947(undefined2 param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                       uint param_6,uint param_7,uint param_8,uint param_9)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar1 = param_5 & 7;
  uVar2 = param_9 & 7;
  if (uVar1 == uVar2 && param_4 == param_8) {
    bVar3 = param_3 < param_7;
    if (param_3 == param_7) {
      bVar3 = param_2 < param_6;
    }
    if (bVar3) goto LAB_2afc_1998;
  }
  else {
    bVar3 = uVar1 < uVar2;
    if (uVar1 == uVar2) {
      bVar3 = param_4 < param_8;
    }
    if (bVar3) {
LAB_2afc_1998:
      return CONCAT22(param_6,param_9) | 8;
    }
  }
  return CONCAT22(param_2,param_5) | 8;
}



// -------------------------------------------------------------

// Function: CODE_51_far_19A7 at 2afc:19a7

ulong CODE_51_far_19A7(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5)

{
  return CONCAT22(param_2,param_5) | 8;
}



// -------------------------------------------------------------

// Function: CODE_51_near_19A8 at 2afc:19a8

ulong CODE_51_near_19A8(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                       undefined2 param_5)

{
  return CONCAT22(param_2,param_5) | 8;
}



// -------------------------------------------------------------

// Function: CODE_51_far_19BE at 2afc:19be

undefined4
CODE_51_far_19BE(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = CODE_59_far_0090(0x2afc);
  CODE_59_far_00AF(0x2f1c,0);
  uVar2 = CODE_50_near_1808(0x2f1c,param_2,param_3,param_4,param_5);
  CODE_59_far_00AF(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_51_near_19BF at 2afc:19bf

undefined4
CODE_51_near_19BF(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = CODE_59_far_0090(0x2afc);
  CODE_59_far_00AF(0x2f1c,0);
  uVar2 = CODE_50_near_1808(0x2f1c,param_2,param_3,param_4,param_5);
  CODE_59_far_00AF(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_51_far_1A0C at 2afc:1a0c

undefined4 CODE_51_far_1A0C(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = CODE_59_far_0090(0x2afc);
  CODE_59_far_00AF(0x2f1c,0);
  uVar2 = CODE_50_near_1A8B(0x2f1c,param_2,param_3);
  CODE_59_far_00AF(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_51_near_1A0D at 2afc:1a0d

undefined4 CODE_51_near_1A0D(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = CODE_59_far_0090(0x2afc);
  CODE_59_far_00AF(0x2f1c,0);
  uVar2 = CODE_50_near_1A8B(0x2f1c,param_2,param_3);
  CODE_59_far_00AF(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_51_far_1A48 at 2afc:1a48

undefined4
CODE_51_far_1A48(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5)

{
  int unaff_BP;
  uint uVar1;
  undefined4 uVar2;
  uint auStack_c [5];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  CODE_59_far_0162(0x2afc,auStack_c);
  uVar1 = auStack_c[0] & 0x20;
  uVar2 = CODE_50_near_1808(0x2f1c,param_2,param_3,param_4,param_5);
  CODE_59_far_0162(0x291d,auStack_c);
  auStack_c[0] = auStack_c[0] & 0xffdf | uVar1;
  CODE_59_far_01A9(0x2f1c,auStack_c);
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_51_near_1A49 at 2afc:1a49

undefined4
CODE_51_near_1A49(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint auStack_c [5];
  
  CODE_59_far_0162(0x2afc,auStack_c);
  uVar1 = auStack_c[0] & 0x20;
  uVar2 = CODE_50_near_1808(0x2f1c,param_2,param_3,param_4,param_5);
  CODE_59_far_0162(0x291d,auStack_c);
  auStack_c[0] = auStack_c[0] & 0xffdf | uVar1;
  CODE_59_far_01A9(0x2f1c,auStack_c);
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_51_far_1AB9 at 2afc:1ab9

undefined4 CODE_51_far_1AB9(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int unaff_BP;
  uint uVar1;
  undefined4 uVar2;
  uint auStack_c [5];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  CODE_59_far_0162(0x2afc,auStack_c);
  uVar1 = auStack_c[0] & 0x20;
  uVar2 = CODE_50_near_1A8B(0x2f1c,param_2,param_3);
  CODE_59_far_0162(0x291d,auStack_c);
  auStack_c[0] = auStack_c[0] & 0xffdf | uVar1;
  CODE_59_far_01A9(0x2f1c,auStack_c);
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_51_near_1ABA at 2afc:1aba

undefined4 CODE_51_near_1ABA(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint auStack_c [5];
  
  CODE_59_far_0162(0x2afc,auStack_c);
  uVar1 = auStack_c[0] & 0x20;
  uVar2 = CODE_50_near_1A8B(0x2f1c,param_2,param_3);
  CODE_59_far_0162(0x291d,auStack_c);
  auStack_c[0] = auStack_c[0] & 0xffdf | uVar1;
  CODE_59_far_01A9(0x2f1c,auStack_c);
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_51_far_1B19 at 2afc:1b19

undefined4
CODE_51_far_1B19(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = CODE_59_far_0090(0x2afc);
  CODE_59_far_00AF(0x2f1c,0xc00);
  uVar2 = CODE_50_near_1808(0x2f1c,param_2,param_3,param_4,param_5);
  CODE_59_far_00AF(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_51_near_1B1A at 2afc:1b1a

undefined4
CODE_51_near_1B1A(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = CODE_59_far_0090(0x2afc);
  CODE_59_far_00AF(0x2f1c,0xc00);
  uVar2 = CODE_50_near_1808(0x2f1c,param_2,param_3,param_4,param_5);
  CODE_59_far_00AF(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_51_far_1B68 at 2afc:1b68

undefined4 CODE_51_far_1B68(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = CODE_59_far_0090(0x2afc);
  CODE_59_far_00AF(0x2f1c,0xc00);
  uVar2 = CODE_50_near_1A8B(0x2f1c,param_2,param_3);
  CODE_59_far_00AF(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_51_near_1B69 at 2afc:1b69

undefined4 CODE_51_near_1B69(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = CODE_59_far_0090(0x2afc);
  CODE_59_far_00AF(0x2f1c,0xc00);
  uVar2 = CODE_50_near_1A8B(0x2f1c,param_2,param_3);
  CODE_59_far_00AF(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_51_far_1BA5 at 2afc:1ba5

void CODE_51_far_1BA5(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5)

{
  int unaff_BP;
  
  CODE_50_near_1808(0x2afc,param_2,param_3,param_4,param_5,unaff_BP + 1);
  func_0x00029ea7(0x291d);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_1BA6 at 2afc:1ba6

void CODE_51_near_1BA6(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5)

{
  CODE_50_near_1808(0x2afc,param_2,param_3,param_4,param_5);
  func_0x00029ea7(0x291d);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_1BC5 at 2afc:1bc5

undefined4
CODE_51_far_1BC5(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar1 = CODE_59_far_0090(0x2afc);
  CODE_59_far_00AF(0x2f1c,0xc00);
  uVar2 = 0;
  uVar3 = uVar2;
  uVar4 = func_0x00029760(0x2f1c,param_2,param_3,param_4,param_5);
  CODE_50_near_1808(0x291d,(int)((ulong)uVar4 >> 0x10),uVar2,uVar3,(int)uVar4);
  uVar4 = func_0x00029ea7(0x291d);
  CODE_59_far_00AF(0x291d,uVar1);
  return uVar4;
}



// -------------------------------------------------------------

// Function: CODE_51_near_1BC6 at 2afc:1bc6

undefined4
CODE_51_near_1BC6(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar1 = CODE_59_far_0090(0x2afc);
  CODE_59_far_00AF(0x2f1c,0xc00);
  uVar2 = 0;
  uVar3 = uVar2;
  uVar4 = func_0x00029760(0x2f1c,param_2,param_3,param_4,param_5);
  CODE_50_near_1808(0x291d,(int)((ulong)uVar4 >> 0x10),uVar2,uVar3,(int)uVar4);
  uVar4 = func_0x00029ea7(0x291d);
  CODE_59_far_00AF(0x291d,uVar1);
  return uVar4;
}



// -------------------------------------------------------------

// Function: CODE_51_far_1C2F at 2afc:1c2f

void CODE_51_far_1C2F(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5)

{
  int unaff_BP;
  undefined1 auStack_4 [2];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  CODE_51_far_1C85(0x2afc,param_2,param_3,param_4,param_5,auStack_4);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_1C30 at 2afc:1c30

void CODE_51_near_1C30(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5)

{
  undefined1 auStack_4 [2];
  
  CODE_51_far_1C85(0x2afc,param_2,param_3,param_4,param_5,auStack_4);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_1C54 at 2afc:1c54

void CODE_51_far_1C54(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                     undefined2 param_9)

{
  int unaff_BP;
  undefined1 auStack_4 [2];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  CODE_51_far_1F80(0x2afc,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,auStack_4)
  ;
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_1C55 at 2afc:1c55

void CODE_51_near_1C55(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                      undefined2 param_9)

{
  undefined1 auStack_4 [2];
  
  CODE_51_far_1F80(0x2afc,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,auStack_4)
  ;
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_1C85 at 2afc:1c85

void CODE_51_far_1C85(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5,undefined2 *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_DS;
  
  *param_6 = 0;
  iVar1 = CODE_50_near_1B68(0x2afc,param_4,param_5);
  if (iVar1 == 4) {
    iVar1 = 3;
  }
  iVar2 = CODE_50_near_1B68(0x291d,param_2,param_3);
  uVar3 = iVar1 * 6 + iVar2;
  if (0x23 < uVar3) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0002cc93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)(uVar3 * 2 + -0x3938))();
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_1C86 at 2afc:1c86

void CODE_51_near_1C86(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5,undefined2 *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_DS;
  
  *param_6 = 0;
  iVar1 = CODE_50_near_1B68(0x2afc,param_4,param_5);
  if (iVar1 == 4) {
    iVar1 = 3;
  }
  iVar2 = CODE_50_near_1B68(0x291d,param_2,param_3);
  uVar3 = iVar1 * 6 + iVar2;
  if (0x23 < uVar3) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0002cc93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)(uVar3 * 2 + -0x3938))();
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_1F80 at 2afc:1f80

void CODE_51_far_1F80(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                     undefined2 param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_DS;
  
  iVar1 = CODE_50_near_0DA4(0x2afc,param_6,param_7,param_8,param_9);
  if (iVar1 == 4) {
    iVar1 = 3;
  }
  iVar2 = CODE_50_near_0DA4(0x291d,param_2,param_3,param_4,param_5);
  uVar3 = iVar1 * 6 + iVar2;
  if (0x23 < uVar3) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0002cf93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)(uVar3 * 2 + -0x38f0))();
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_1F81 at 2afc:1f81

void CODE_51_near_1F81(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                      undefined2 param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_DS;
  
  iVar1 = CODE_50_near_0DA4(0x2afc,param_6,param_7,param_8,param_9);
  if (iVar1 == 4) {
    iVar1 = 3;
  }
  iVar2 = CODE_50_near_0DA4(0x291d,param_2,param_3,param_4,param_5);
  uVar3 = iVar1 * 6 + iVar2;
  if (0x23 < uVar3) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0002cf93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)(uVar3 * 2 + -0x38f0))();
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_2286 at 2afc:2286

void CODE_51_far_2286(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 param_4,
                     uint param_5)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined2 uVar1;
  undefined2 unaff_DS;
  undefined4 uVar2;
  ulong uVar3;
  
  if (*(int *)0xc8fa != 0) {
    uVar2 = func_0x00029d11(0x2afc);
    uVar2 = func_0x00029d11(0x291d,(int)((ulong)uVar2 >> 0x10),in_CX,in_BX,(int)uVar2);
    CODE_56_near_0095(0x291d,(int)((ulong)uVar2 >> 0x10),in_CX,in_BX,(int)uVar2);
    func_0x00029d84(0x2e86);
    return;
  }
  uVar1 = 0x2afc;
  uVar3 = CODE_51_far_1C2F(0x2afc,param_2,param_3 & 0x7fff,param_4,param_5 & 0x7fff);
  if ((uVar3 & 0x80000000) != 0) {
    uVar1 = 0x291d;
    uVar3 = func_0x0002a336(0x2afc);
  }
  CODE_51_far_296E(uVar1,uVar3,param_2,param_3);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_2287 at 2afc:2287

void CODE_51_near_2287(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 param_4,
                      uint param_5)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined2 uVar1;
  undefined2 unaff_DS;
  undefined4 uVar2;
  ulong uVar3;
  
  if (*(int *)0xc8fa != 0) {
    uVar2 = func_0x00029d11(0x2afc);
    uVar2 = func_0x00029d11(0x291d,(int)((ulong)uVar2 >> 0x10),in_CX,in_BX,(int)uVar2);
    CODE_56_near_0095(0x291d,(int)((ulong)uVar2 >> 0x10),in_CX,in_BX,(int)uVar2);
    func_0x00029d84(0x2e86);
    return;
  }
  uVar1 = 0x2afc;
  uVar3 = CODE_51_far_1C2F(0x2afc,param_2,param_3 & 0x7fff,param_4,param_5 & 0x7fff);
  if ((uVar3 & 0x80000000) != 0) {
    uVar1 = 0x291d;
    uVar3 = func_0x0002a336(0x2afc);
  }
  CODE_51_far_296E(uVar1,uVar3,param_2,param_3);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_232A at 2afc:232a

void CODE_51_far_232A(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     uint param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                     uint param_9)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  ulong uVar2;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  if (*(int *)0xc8fa != 0) {
    CODE_56_near_0095(0x2afc,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return;
  }
  uVar1 = 0x2afc;
  uStack_8 = param_3;
  uStack_6 = param_4;
  uVar2 = CODE_51_far_1C54(0x2afc,param_2,param_3,param_4,param_5 & 0x7fff,param_6,param_7,param_8,
                           param_9 & 0x7fff);
  if ((uVar2 & 0x8000) != 0) {
    uVar1 = 0x291d;
    uVar2 = func_0x00029760(0x2afc,(int)(uVar2 >> 0x10),uStack_8,uStack_6,(int)uVar2);
    uStack_8 = param_7;
    uStack_6 = param_8;
  }
  uStack_a = (undefined2)(uVar2 >> 0x10);
  uStack_4 = (undefined2)uVar2;
  CODE_51_far_294E(uVar1,uStack_a,uStack_8,uStack_6,uStack_4,param_2,param_3,param_4,param_5);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_232B at 2afc:232b

void CODE_51_near_232B(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      uint param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                      uint param_9)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  ulong uVar2;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  if (*(int *)0xc8fa != 0) {
    CODE_56_near_0095(0x2afc,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return;
  }
  uVar1 = 0x2afc;
  uStack_8 = param_3;
  uStack_6 = param_4;
  uVar2 = CODE_51_far_1C54(0x2afc,param_2,param_3,param_4,param_5 & 0x7fff,param_6,param_7,param_8,
                           param_9 & 0x7fff);
  if ((uVar2 & 0x8000) != 0) {
    uVar1 = 0x291d;
    uVar2 = func_0x00029760(0x2afc,(int)(uVar2 >> 0x10),uStack_8,uStack_6,(int)uVar2);
    uStack_8 = param_7;
    uStack_6 = param_8;
  }
  uStack_a = (undefined2)(uVar2 >> 0x10);
  uStack_4 = (undefined2)uVar2;
  CODE_51_far_294E(uVar1,uStack_a,uStack_8,uStack_6,uStack_4,param_2,param_3,param_4,param_5);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_23F7 at 2afc:23f7

void CODE_51_far_23F7(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 *param_4)

{
  undefined2 in_CX;
  undefined2 uVar1;
  undefined2 extraout_DX;
  undefined2 in_BX;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_DS;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  
  uVar8 = func_0x00029d11(0x2afc);
  puVar2 = (undefined2 *)param_4;
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  puVar3 = puVar2;
  if (*(int *)0xc8fa == 0) {
    uVar1 = CODE_59_far_0090(0x291d);
    CODE_59_far_00AF(0x2f1c,0xc00);
    uVar8 = CODE_51_far_1AB9(0x2f1c,param_2,param_3);
    puVar2[1] = (int)((ulong)uVar8 >> 0x10);
    *param_4 = (int)uVar8;
    uVar5 = 0x2f1c;
    CODE_59_far_00AF(0x2afc,uVar1);
  }
  else {
    func_0x0002e8c0(0x291d,(int)((ulong)uVar8 >> 0x10),in_CX,in_BX,(int)uVar8);
    uVar5 = 0x291d;
    uVar8 = func_0x00029d84(0x2e86);
    puVar2[1] = (int)((ulong)uVar8 >> 0x10);
    *param_4 = (int)uVar8;
  }
  uVar8 = func_0x00029d11(uVar5);
  uVar7 = (param_3 & 0x7f00) == 0;
  uVar6 = (POPCOUNT((byte)(param_3 >> 8) & 0x7f) & 1U) == 0;
  uVar8 = func_0x00029d11(0x291d,(int)((ulong)uVar8 >> 0x10),in_CX,puVar3,(int)uVar8);
  uVar1 = 0;
  uVar5 = uVar1;
  func_0x000294ee(0x291d,(int)((ulong)uVar8 >> 0x10),in_CX,puVar3,(int)uVar8);
  uVar8 = CONCAT22(extraout_DX,uVar1);
  if ((!(bool)uVar7) || ((bool)uVar6)) {
    uVar1 = puVar2[1];
    uVar5 = *param_4;
    func_0x0002a311(0x291d);
    uVar8 = func_0x00029d11(0x291d);
  }
  CODE_51_far_294E(0x291d,(int)((ulong)uVar8 >> 0x10),uVar1,uVar5,(int)uVar8);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_23F8 at 2afc:23f8

void CODE_51_near_23F8(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 *param_4)

{
  undefined2 in_CX;
  undefined2 uVar1;
  undefined2 extraout_DX;
  undefined2 in_BX;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_DS;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  
  uVar8 = func_0x00029d11(0x2afc);
  puVar2 = (undefined2 *)param_4;
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  puVar3 = puVar2;
  if (*(int *)0xc8fa == 0) {
    uVar1 = CODE_59_far_0090(0x291d);
    CODE_59_far_00AF(0x2f1c,0xc00);
    uVar8 = CODE_51_far_1AB9(0x2f1c,param_2,param_3);
    puVar2[1] = (int)((ulong)uVar8 >> 0x10);
    *param_4 = (int)uVar8;
    uVar5 = 0x2f1c;
    CODE_59_far_00AF(0x2afc,uVar1);
  }
  else {
    func_0x0002e8c0(0x291d,(int)((ulong)uVar8 >> 0x10),in_CX,in_BX,(int)uVar8);
    uVar5 = 0x291d;
    uVar8 = func_0x00029d84(0x2e86);
    puVar2[1] = (int)((ulong)uVar8 >> 0x10);
    *param_4 = (int)uVar8;
  }
  uVar8 = func_0x00029d11(uVar5);
  uVar7 = (param_3 & 0x7f00) == 0;
  uVar6 = (POPCOUNT((byte)(param_3 >> 8) & 0x7f) & 1U) == 0;
  uVar8 = func_0x00029d11(0x291d,(int)((ulong)uVar8 >> 0x10),in_CX,puVar3,(int)uVar8);
  uVar1 = 0;
  uVar5 = uVar1;
  func_0x000294ee(0x291d,(int)((ulong)uVar8 >> 0x10),in_CX,puVar3,(int)uVar8);
  uVar8 = CONCAT22(extraout_DX,uVar1);
  if ((!(bool)uVar7) || ((bool)uVar6)) {
    uVar1 = puVar2[1];
    uVar5 = *param_4;
    func_0x0002a311(0x291d);
    uVar8 = func_0x00029d11(0x291d);
  }
  CODE_51_far_294E(0x291d,(int)((ulong)uVar8 >> 0x10),uVar1,uVar5,(int)uVar8);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_24C8 at 2afc:24c8

void CODE_51_far_24C8(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     uint param_5,undefined2 *param_6)

{
  undefined2 in_CX;
  undefined2 uVar1;
  undefined2 extraout_DX;
  undefined2 in_BX;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_DS;
  bool bVar6;
  bool bVar7;
  undefined4 uVar8;
  
  puVar3 = (undefined2 *)param_6;
  uVar4 = (undefined2)((ulong)param_6 >> 0x10);
  if (*(int *)0xc8fa == 0) {
    uVar1 = CODE_59_far_0090(0x2afc);
    CODE_59_far_00AF(0x2f1c,0xc00);
    uVar8 = CODE_51_far_1A48(0x2f1c,param_2,param_3,param_4,param_5);
    puVar3[3] = (int)uVar8;
    puVar3[2] = in_BX;
    puVar3[1] = in_CX;
    *param_6 = (int)((ulong)uVar8 >> 0x10);
    uVar5 = 0x2f1c;
    CODE_59_far_00AF(0x2afc,uVar1);
  }
  else {
    uVar5 = 0x2e86;
    uVar8 = func_0x0002e8c0(0x2afc,param_2,param_3,param_4,param_5);
    puVar3[3] = (int)uVar8;
    puVar3[2] = in_BX;
    puVar3[1] = in_CX;
    *param_6 = (int)((ulong)uVar8 >> 0x10);
  }
  bVar7 = (param_5 & 0x7f00) == 0;
  bVar6 = (POPCOUNT((byte)(param_5 >> 8) & 0x7f) & 1U) == 0;
  uVar1 = 0;
  uVar2 = uVar1;
  func_0x000294ee(uVar5,param_2,param_3,param_4,param_5 & 0x7fff,param_2,param_3,param_4,param_5);
  uVar8 = CONCAT22(extraout_DX,uVar1);
  if ((!bVar7) || (bVar6)) {
    uVar1 = puVar3[1];
    uVar2 = puVar3[2];
    uVar8 = func_0x0002973b(0x291d,param_2,param_3,param_4,param_5);
  }
  CODE_51_far_294E(0x291d,(int)((ulong)uVar8 >> 0x10),uVar1,uVar2,(int)uVar8);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_24C9 at 2afc:24c9

void CODE_51_near_24C9(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      uint param_5,undefined2 *param_6)

{
  undefined2 in_CX;
  undefined2 uVar1;
  undefined2 extraout_DX;
  undefined2 in_BX;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_DS;
  bool bVar6;
  bool bVar7;
  undefined4 uVar8;
  
  puVar3 = (undefined2 *)param_6;
  uVar4 = (undefined2)((ulong)param_6 >> 0x10);
  if (*(int *)0xc8fa == 0) {
    uVar1 = CODE_59_far_0090(0x2afc);
    CODE_59_far_00AF(0x2f1c,0xc00);
    uVar8 = CODE_51_far_1A48(0x2f1c,param_2,param_3,param_4,param_5);
    puVar3[3] = (int)uVar8;
    puVar3[2] = in_BX;
    puVar3[1] = in_CX;
    *param_6 = (int)((ulong)uVar8 >> 0x10);
    uVar5 = 0x2f1c;
    CODE_59_far_00AF(0x2afc,uVar1);
  }
  else {
    uVar5 = 0x2e86;
    uVar8 = func_0x0002e8c0(0x2afc,param_2,param_3,param_4,param_5);
    puVar3[3] = (int)uVar8;
    puVar3[2] = in_BX;
    puVar3[1] = in_CX;
    *param_6 = (int)((ulong)uVar8 >> 0x10);
  }
  bVar7 = (param_5 & 0x7f00) == 0;
  bVar6 = (POPCOUNT((byte)(param_5 >> 8) & 0x7f) & 1U) == 0;
  uVar1 = 0;
  uVar2 = uVar1;
  func_0x000294ee(uVar5,param_2,param_3,param_4,param_5 & 0x7fff,param_2,param_3,param_4,param_5);
  uVar8 = CONCAT22(extraout_DX,uVar1);
  if ((!bVar7) || (bVar6)) {
    uVar1 = puVar3[1];
    uVar2 = puVar3[2];
    uVar8 = func_0x0002973b(0x291d,param_2,param_3,param_4,param_5);
  }
  CODE_51_far_294E(0x291d,(int)((ulong)uVar8 >> 0x10),uVar1,uVar2,(int)uVar8);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_25A9 at 2afc:25a9

void CODE_51_far_25A9(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  undefined2 in_stack_00000008;
  undefined2 in_stack_0000000a;
  
  uVar1 = func_0x00029d11(0x2afc,in_stack_00000008,in_stack_0000000a);
  CODE_50_near_1711(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_25AA at 2afc:25aa

void CODE_51_near_25AA(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  undefined2 in_stack_00000008;
  undefined2 in_stack_0000000a;
  
  uVar1 = func_0x00029d11(0x2afc,in_stack_00000008,in_stack_0000000a);
  CODE_50_near_1711(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_25D6 at 2afc:25d6

void CODE_51_far_25D6(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  undefined2 in_stack_00000008;
  
  uVar1 = func_0x00029d11(0x2afc,in_stack_00000008);
  CODE_50_far_1643(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_25D7 at 2afc:25d7

void CODE_51_near_25D7(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  undefined2 in_stack_00000008;
  
  uVar1 = func_0x00029d11(0x2afc,in_stack_00000008);
  CODE_50_far_1643(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_2600 at 2afc:2600

void CODE_51_far_2600(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5,int param_6,int param_7)

{
  uint uVar1;
  int unaff_BP;
  bool bVar2;
  
  uVar1 = FUN_283e_000e(0x2afc,param_6,unaff_BP + 1);
  bVar2 = (int)uVar1 >> 0xf < 0;
  if ((-1 < (int)uVar1 || bVar2) && ((bVar2 || (uVar1 < 0x8000)))) {
    CODE_50_far_1643(0x283e,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  if ((param_7 < 0) || ((param_7 < 1 && (param_6 == 0)))) {
    CODE_50_far_1643(0x283e,param_2,param_3,param_4,param_5,0x8000);
  }
  else {
    CODE_50_far_1643(0x283e,param_2,param_3,param_4,param_5,0x8000);
  }
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_2601 at 2afc:2601

void CODE_51_near_2601(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5,int param_6,int param_7)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = FUN_283e_000e(0x2afc,param_6);
  bVar2 = (int)uVar1 >> 0xf < 0;
  if ((-1 < (int)uVar1 || bVar2) && ((bVar2 || (uVar1 < 0x8000)))) {
    CODE_50_far_1643(0x283e,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  if ((param_7 < 0) || ((param_7 < 1 && (param_6 == 0)))) {
    CODE_50_far_1643(0x283e,param_2,param_3,param_4,param_5,0x8000);
  }
  else {
    CODE_50_far_1643(0x283e,param_2,param_3,param_4,param_5,0x8000);
  }
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_2677 at 2afc:2677

void CODE_51_far_2677(void)

{
  uint uVar1;
  undefined2 in_CX;
  undefined2 in_BX;
  bool bVar2;
  undefined4 uVar3;
  int in_stack_00000008;
  int in_stack_0000000a;
  
  uVar1 = FUN_283e_000e(0x2afc,in_stack_00000008);
  bVar2 = (int)uVar1 >> 0xf < 0;
  if ((-1 < (int)uVar1 || bVar2) && ((bVar2 || (uVar1 < 0x8000)))) {
    uVar3 = func_0x00029d11(0x283e,in_stack_00000008);
    CODE_50_far_1643(0x291d,(int)((ulong)uVar3 >> 0x10),in_CX,in_BX,(int)uVar3);
    func_0x00029d84(0x291d);
    return;
  }
  if ((in_stack_0000000a < 0) || ((in_stack_0000000a < 1 && (in_stack_00000008 == 0)))) {
    uVar3 = func_0x00029d11(0x283e,0x8000);
    CODE_50_far_1643(0x291d,(int)((ulong)uVar3 >> 0x10),in_CX,in_BX,(int)uVar3);
    func_0x00029d84(0x291d);
  }
  else {
    uVar3 = func_0x00029d11(0x283e,0x8000);
    CODE_50_far_1643(0x291d,(int)((ulong)uVar3 >> 0x10),in_CX,in_BX,(int)uVar3);
    func_0x00029d84(0x291d);
  }
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_near_2678 at 2afc:2678

void CODE_51_near_2678(void)

{
  uint uVar1;
  undefined2 in_CX;
  undefined2 in_BX;
  bool bVar2;
  undefined4 uVar3;
  int in_stack_00000008;
  int in_stack_0000000a;
  
  uVar1 = FUN_283e_000e(0x2afc,in_stack_00000008);
  bVar2 = (int)uVar1 >> 0xf < 0;
  if ((-1 < (int)uVar1 || bVar2) && ((bVar2 || (uVar1 < 0x8000)))) {
    uVar3 = func_0x00029d11(0x283e,in_stack_00000008);
    CODE_50_far_1643(0x291d,(int)((ulong)uVar3 >> 0x10),in_CX,in_BX,(int)uVar3);
    func_0x00029d84(0x291d);
    return;
  }
  if ((in_stack_0000000a < 0) || ((in_stack_0000000a < 1 && (in_stack_00000008 == 0)))) {
    uVar3 = func_0x00029d11(0x283e,0x8000);
    CODE_50_far_1643(0x291d,(int)((ulong)uVar3 >> 0x10),in_CX,in_BX,(int)uVar3);
    func_0x00029d84(0x291d);
  }
  else {
    uVar3 = func_0x00029d11(0x283e,0x8000);
    CODE_50_far_1643(0x291d,(int)((ulong)uVar3 >> 0x10),in_CX,in_BX,(int)uVar3);
    func_0x00029d84(0x291d);
  }
  return;
}



// -------------------------------------------------------------

// Function: CODE_51_far_270C at 2afc:270c

undefined4 CODE_51_far_270C(undefined2 param_1,int param_2)

{
  undefined2 uStack_20;
  undefined2 uStack_1e;
  
  if (param_2 == 0) {
    uStack_1e = 0xc909;
  }
  else {
    uStack_1e = 0xc904;
  }
  uStack_20 = 1;
  CODE_60_far_0000(0x2afc,&uStack_20);
  return 0x7ff8;
}



// -------------------------------------------------------------

// Function: CODE_51_near_270D at 2afc:270d

undefined4 CODE_51_near_270D(undefined2 param_1,int param_2)

{
  undefined2 uStack_20;
  undefined2 uStack_1e;
  
  if (param_2 == 0) {
    uStack_1e = 0xc909;
  }
  else {
    uStack_1e = 0xc904;
  }
  uStack_20 = 1;
  CODE_60_far_0000(0x2afc,&uStack_20);
  return 0x7ff8;
}



// -------------------------------------------------------------

// Function: CODE_51_far_2778 at 2afc:2778

undefined2
CODE_51_far_2778(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5,int param_6,undefined4 param_7)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_DS;
  undefined4 uVar4;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  
  uVar1 = 0x2afc;
  if (*(int *)0xc8fa != 0) {
    uVar1 = CODE_56_near_0028(0x2afc,param_2,param_3,param_4,param_5,param_6,(int)param_7,
                              param_7._2_2_);
    return uVar1;
  }
  uStack_8 = (int)param_7 + param_6 * 8;
  uStack_a = *(undefined2 *)(uStack_8 + 6);
  uStack_e = *(undefined2 *)(uStack_8 + 2);
  uStack_c = *(undefined2 *)(uStack_8 + 4);
  while( true ) {
    if (param_6 == 0) break;
    uVar4 = func_0x00029ada(uVar1,param_2,param_3,param_4,param_5);
    uVar2 = *(undefined2 *)(uStack_8 + -6);
    uVar3 = *(undefined2 *)(uStack_8 + -4);
    uVar1 = 0x291d;
    uStack_a = func_0x00029760(0x291d,(int)((ulong)uVar4 >> 0x10),uStack_e,uStack_c,(int)uVar4);
    param_6 = param_6 + -1;
    uStack_e = uVar2;
    uStack_c = uVar3;
    uStack_8 = uStack_8 + -8;
  }
  return uStack_a;
}



// -------------------------------------------------------------

// Function: CODE_51_near_2779 at 2afc:2779

undefined2
CODE_51_near_2779(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,int param_6,undefined4 param_7)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_DS;
  undefined4 uVar4;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  
  uVar1 = 0x2afc;
  if (*(int *)0xc8fa != 0) {
    uVar1 = CODE_56_near_0028(0x2afc,param_2,param_3,param_4,param_5,param_6,(int)param_7,
                              param_7._2_2_);
    return uVar1;
  }
  uStack_8 = (int)param_7 + param_6 * 8;
  uStack_a = *(undefined2 *)(uStack_8 + 6);
  uStack_e = *(undefined2 *)(uStack_8 + 2);
  uStack_c = *(undefined2 *)(uStack_8 + 4);
  while( true ) {
    if (param_6 == 0) break;
    uVar4 = func_0x00029ada(uVar1,param_2,param_3,param_4,param_5);
    uVar2 = *(undefined2 *)(uStack_8 + -6);
    uVar3 = *(undefined2 *)(uStack_8 + -4);
    uVar1 = 0x291d;
    uStack_a = func_0x00029760(0x291d,(int)((ulong)uVar4 >> 0x10),uStack_e,uStack_c,(int)uVar4);
    param_6 = param_6 + -1;
    uStack_e = uVar2;
    uStack_c = uVar3;
    uStack_8 = uStack_8 + -8;
  }
  return uStack_a;
}



// -------------------------------------------------------------

// Function: CODE_51_far_2846 at 2afc:2846

undefined4
CODE_51_far_2846(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5,undefined2 param_6)

{
  undefined2 unaff_DS;
  int in_stack_00000016;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  
  uStack_20 = param_2;
  uStack_1e = *(undefined2 *)(in_stack_00000016 * 2 + -0x36d0);
  CODE_60_far_0000(0x2afc,&uStack_20);
  return CONCAT22(param_3,param_6);
}



// -------------------------------------------------------------

// Function: CODE_51_near_2847 at 2afc:2847

undefined4
CODE_51_near_2847(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,undefined2 param_6)

{
  undefined2 unaff_DS;
  int in_stack_00000016;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  
  uStack_20 = param_2;
  uStack_1e = *(undefined2 *)(in_stack_00000016 * 2 + -0x36d0);
  CODE_60_far_0000(0x2afc,&uStack_20);
  return CONCAT22(param_3,param_6);
}



// -------------------------------------------------------------

// Function: CODE_51_far_28B2 at 2afc:28b2

undefined4
CODE_51_far_28B2(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5,uint param_6,undefined2 param_7,undefined2 param_8,
                undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
                undefined2 param_13,undefined2 param_14,undefined2 param_15,undefined2 param_16)

{
  uint uVar1;
  int unaff_BP;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  uint uStack_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  uVar1 = CODE_50_near_0DA4(0x2afc,param_3,param_4,param_5,param_6);
  if (uVar1 < 2) {
    param_6 = param_6 | 8;
  }
  uStack_4 = param_6;
  uStack_6 = param_5;
  uStack_8 = param_4;
  uStack_a = param_3;
  uStack_20 = param_2;
  uStack_14 = param_10;
  uStack_16 = param_9;
  uStack_18 = param_8;
  uStack_1a = param_7;
  uStack_c = param_14;
  uStack_e = param_13;
  uStack_10 = param_12;
  uStack_12 = param_11;
  uStack_1c = param_16;
  uStack_1e = param_15;
  CODE_60_far_0000(0x291d,&uStack_20);
  return CONCAT22(uStack_a,uStack_4);
}



// -------------------------------------------------------------

// Function: CODE_51_near_28B3 at 2afc:28b3

undefined4
CODE_51_near_28B3(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,uint param_6,undefined2 param_7,undefined2 param_8,
                 undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
                 undefined2 param_13,undefined2 param_14,undefined2 param_15,undefined2 param_16)

{
  uint uVar1;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  uint uStack_4;
  
  uVar1 = CODE_50_near_0DA4(0x2afc,param_3,param_4,param_5,param_6);
  if (uVar1 < 2) {
    param_6 = param_6 | 8;
  }
  uStack_4 = param_6;
  uStack_6 = param_5;
  uStack_8 = param_4;
  uStack_a = param_3;
  uStack_20 = param_2;
  uStack_14 = param_10;
  uStack_16 = param_9;
  uStack_18 = param_8;
  uStack_1a = param_7;
  uStack_c = param_14;
  uStack_e = param_13;
  uStack_10 = param_12;
  uStack_12 = param_11;
  uStack_1c = param_16;
  uStack_1e = param_15;
  CODE_60_far_0000(0x291d,&uStack_20);
  return CONCAT22(uStack_a,uStack_4);
}



// -------------------------------------------------------------

// Function: CODE_51_far_294E at 2afc:294e

undefined4
CODE_51_far_294E(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                uint param_5)

{
  uint in_stack_00000012;
  
  param_5 = param_5 & 0x7fff;
  return CONCAT22(param_2,param_5 | in_stack_00000012 & 0x8000);
}



// -------------------------------------------------------------

// Function: CODE_51_near_294F at 2afc:294f

undefined4
CODE_51_near_294F(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 uint param_5)

{
  uint in_stack_00000012;
  
  param_5 = param_5 & 0x7fff;
  return CONCAT22(param_2,param_5 | in_stack_00000012 & 0x8000);
}



// -------------------------------------------------------------

// Function: CODE_51_far_296E at 2afc:296e

undefined4
CODE_51_far_296E(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 param_4,uint param_5)

{
  param_3 = param_3 & 0x7fff;
  return CONCAT22(param_3 | param_5 & 0x8000,param_2);
}



// -------------------------------------------------------------

// Function: CODE_51_near_296F at 2afc:296f

undefined4
CODE_51_near_296F(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 param_4,uint param_5
                 )

{
  param_3 = param_3 & 0x7fff;
  return CONCAT22(param_3 | param_5 & 0x8000,param_2);
}



// -------------------------------------------------------------

// Function: CODE_51_far_2988 at 2afc:2988

ulong CODE_51_far_2988(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5)

{
  return CONCAT22(param_2,param_5) & 0xffff7fff;
}



// -------------------------------------------------------------

// Function: CODE_51_near_2989 at 2afc:2989

ulong CODE_51_near_2989(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                       undefined2 param_5)

{
  return CONCAT22(param_2,param_5) & 0xffff7fff;
}



// -------------------------------------------------------------

// Function: CODE_51_far_299F at 2afc:299f

ulong CODE_51_far_299F(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  return CONCAT22(param_3,param_2) & 0x7fffffff;
}



// -------------------------------------------------------------

// Function: CODE_51_near_29A0 at 2afc:29a0

ulong CODE_51_near_29A0(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  return CONCAT22(param_3,param_2) & 0x7fffffff;
}



// -------------------------------------------------------------

// Function: CODE_51_near_29D0 at 2afc:29d0

char * CODE_51_near_29D0(undefined2 param_1,char *param_2,char param_3)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = (int)((ulong)param_2 >> 0x10);
  pcVar5 = (char *)param_2;
  uVar2 = 0xffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (*pcVar1 != '\0');
  pcVar3 = (char *)~uVar2;
  pcVar5 = pcVar5 + -(int)pcVar3;
  bVar7 = pcVar5 == (char *)0x0;
  do {
    if (pcVar3 == (char *)0x0) break;
    pcVar3 = pcVar3 + -1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
    bVar7 = param_3 == *pcVar1;
  } while (!bVar7);
  iVar4 = (int)pcVar3 >> 0xf;
  if (bVar7) {
    pcVar3 = pcVar5 + -1;
    iVar4 = iVar6;
  }
  return (char *)CONCAT22(iVar4,pcVar3);
}



// -------------------------------------------------------------

// Function: CODE_52_far_0000 at 2d9b:0004

void CODE_52_far_0000(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5)

{
  int unaff_BP;
  
  CODE_52_near_00D3(0xc,0x2663,0x80,0x2903,param_2,param_3,param_4,param_5,&stack0x000c,unaff_BP + 1
                   );
  return;
}



// -------------------------------------------------------------

// Function: CODE_52_near_0001 at 2d9b:0005

void CODE_52_near_0001(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5)

{
  CODE_52_near_00D3(0xc,0x2663,0x80,0x2903,param_2,param_3,param_4,param_5,&stack0x000c);
  return;
}



// -------------------------------------------------------------

// Function: CODE_52_far_002D at 2d9b:0031

void CODE_52_far_002D(void)

{
  CODE_52_near_00D3(0xc,0x2663,0x80,0x2903,0xc066);
  return;
}



// -------------------------------------------------------------

// Function: CODE_52_near_002E at 2d9b:0032

void CODE_52_near_002E(void)

{
  CODE_52_near_00D3(0xc,0x2663,0x80,0x2903,0xc066);
  return;
}



// -------------------------------------------------------------

// Function: CODE_52_far_0059 at 2d9b:005d

int CODE_52_far_0059(undefined2 param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  
  if (**(char **)param_2 == '\0') {
    iVar2 = -1;
  }
  else {
    pcVar1 = (char *)*param_2;
    *param_2 = *param_2 + 1;
    iVar2 = (int)*pcVar1;
  }
  return iVar2;
}



// -------------------------------------------------------------

// Function: CODE_52_near_005A at 2d9b:005e

int CODE_52_near_005A(undefined2 param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  
  if (**(char **)param_2 == '\0') {
    iVar2 = -1;
  }
  else {
    pcVar1 = (char *)*param_2;
    *param_2 = *param_2 + 1;
    iVar2 = (int)*pcVar1;
  }
  return iVar2;
}



// -------------------------------------------------------------

// Function: CODE_52_far_0084 at 2d9b:0088

int CODE_52_far_0084(undefined2 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 == -1) {
    iVar1 = -1;
  }
  else {
    *param_3 = *param_3 + -1;
    **(char **)param_3 = (char)param_2;
    iVar1 = (int)(char)param_2;
  }
  return iVar1;
}



// -------------------------------------------------------------

// Function: CODE_52_near_0085 at 2d9b:0089

int CODE_52_near_0085(undefined2 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 == -1) {
    iVar1 = -1;
  }
  else {
    *param_3 = *param_3 + -1;
    **(char **)param_3 = (char)param_2;
    iVar1 = (int)(char)param_2;
  }
  return iVar1;
}



// -------------------------------------------------------------

// Function: CODE_52_far_00A7 at 2d9b:00ab

void CODE_52_far_00A7(void)

{
  undefined2 in_stack_00000008;
  undefined2 in_stack_0000000a;
  
  CODE_52_near_00D3(0x88,0x2d9b,0x5d,0x2d9b,&stack0x0004);
  return;
}



// -------------------------------------------------------------

// Function: CODE_52_near_00A8 at 2d9b:00ac

void CODE_52_near_00A8(void)

{
  undefined2 in_stack_00000008;
  undefined2 in_stack_0000000a;
  
  CODE_52_near_00D3(0x88,0x2d9b,0x5d,0x2d9b,&stack0x0004);
  return;
}



// -------------------------------------------------------------

// Function: CODE_52_near_00D3 at 2d9b:00d7

/* WARNING: Removing unreachable block (ram,0x0002e03f) */

undefined2
CODE_52_near_00D3(code *param_1,undefined2 param_2,code *param_3,undefined2 param_4,
                 undefined2 param_5,undefined2 param_6,char *param_7,undefined2 param_8,int param_9)

{
  int *piVar1;
  code *pcVar2;
  undefined2 uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uVar7;
  int iVar8;
  int *piVar9;
  undefined2 unaff_DS;
  bool bVar10;
  int iStack_1a;
  undefined4 uStack_14;
  undefined2 uStack_a;
  char cStack_8;
  
  uVar3 = param_6;
  uVar7 = param_5;
  pcVar2 = param_3;
  uStack_14 = (char *)CONCAT22(param_8,param_7);
  uStack_a = param_4;
  iStack_1a = 0x20;
  while( true ) {
    pcVar5 = uStack_14;
    uStack_14 = (char *)CONCAT22(uStack_14._2_2_,(char *)uStack_14 + 1);
    cStack_8 = *pcVar5;
    if (cStack_8 == '\0') {
      return 0;
    }
    if (iStack_1a != -1) {
      iStack_1a = (*pcVar2)(0x2d9b,uVar7,uVar3);
      while( true ) {
        if (iStack_1a == -1) {
          return 0xffff;
        }
        if (((cStack_8 != ' ') && (cStack_8 != '\t')) && (cStack_8 != '\n')) break;
        do {
          do {
            pcVar5 = uStack_14;
            uStack_14 = (char *)CONCAT22(uStack_14._2_2_,(char *)uStack_14 + 1);
            cStack_8 = *pcVar5;
          } while (cStack_8 == ' ');
        } while ((cStack_8 == '\t') || (cStack_8 == '\n'));
        while ((*(byte *)(iStack_1a + -0x3807) & 8) != 0) {
          iStack_1a = (*pcVar2)(0x2d9b,uVar7,uVar3);
        }
        if (cStack_8 == '\0') goto LAB_2d9b_0678;
      }
    }
    pcVar5 = uStack_14;
    if (cStack_8 == '%') break;
    if (iStack_1a != cStack_8) goto LAB_2d9b_0678;
  }
  pcVar4 = (char *)uStack_14;
  uStack_14 = (char *)CONCAT22(uStack_14._2_2_,(char *)uStack_14 + 1);
  pcVar6 = uStack_14;
  cStack_8 = *pcVar5;
  bVar10 = cStack_8 == '*';
  if (bVar10) {
    uStack_14 = (char *)CONCAT22(uStack_14._2_2_,pcVar4 + 2);
    cStack_8 = *pcVar6;
  }
  while( true ) {
    pcVar5 = uStack_14;
    if ((*(byte *)(cStack_8 + -0x3807) & 4) == 0) break;
    uStack_14 = (char *)CONCAT22(uStack_14._2_2_,(char *)uStack_14 + 1);
    cStack_8 = *pcVar5;
  }
  if (((cStack_8 == 'h') || (cStack_8 == 'l')) || (cStack_8 == 'L')) {
    cStack_8 = *uStack_14;
  }
  if ((cStack_8 != '%') && (!bVar10)) {
    param_9 = param_9 + 4;
  }
  bVar10 = cStack_8 == '[';
  if (((!bVar10) && (bVar10 = cStack_8 == 'c', !bVar10)) && (bVar10 = cStack_8 == 'n', !bVar10)) {
    while (bVar10 = (*(byte *)(iStack_1a + -0x3807) & 8) == 0, !bVar10) {
      iStack_1a = (*pcVar2)(0x2d9b,uVar7,uVar3);
    }
  }
  piVar9 = (int *)0xc466;
  iVar8 = 0x13;
  do {
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    piVar1 = piVar9;
    piVar9 = piVar9 + 1;
    bVar10 = (int)cStack_8 == *piVar1;
  } while (!bVar10);
  if (bVar10) {
                    /* WARNING: Could not recover jumptable at 0x0002dc4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (*(code *)piVar9[0x12])();
    return uVar7;
  }
LAB_2d9b_0678:
  (*param_1)(0x2d9b,iStack_1a,uVar7,uVar3);
  return 0;
}



// -------------------------------------------------------------

// Function: CODE_52_near_0699 at 2d9b:069d

/* WARNING: Removing unreachable block (ram,0x0002e0ef) */
/* WARNING: Removing unreachable block (ram,0x0002e23d) */
/* WARNING: Removing unreachable block (ram,0x0002e247) */
/* WARNING: Removing unreachable block (ram,0x0002e277) */
/* WARNING: Removing unreachable block (ram,0x0002e252) */
/* WARNING: Removing unreachable block (ram,0x0002e297) */

undefined2 CODE_52_near_0699(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 auStack_54 [66];
  undefined1 *puStack_12;
  undefined1 uStack_e;
  int iStack_c;
  int *piStack_a;
  int iStack_8;
  int iStack_6;
  int iStack_4;
  
  if (0x41 < *(int *)(param_1 + 4)) {
    *(undefined2 *)(param_1 + 4) = 0x41;
  }
  puStack_12 = auStack_54;
  uStack_e = 0;
  piStack_a = (int *)(param_1 + 4);
  iStack_c = param_1 + 8;
  iStack_6 = param_1 + 0x16;
  iStack_4 = param_1 + 0x12;
  iVar1 = *piStack_a;
  *piStack_a = *piStack_a + -1;
  if (iVar1 < 1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0002e0f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iStack_8 = iStack_c;
  uVar2 = (*(code *)*(undefined2 *)0xc4e6)();
  return uVar2;
}



// -------------------------------------------------------------

// Function: CODE_52_near_08F8 at 2d9b:08fc

int CODE_52_near_08F8(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  bool bVar3;
  int iStack_114;
  char acStack_111 [256];
  byte bStack_11;
  int *piStack_10;
  int *piStack_e;
  byte *pbStack_c;
  int *piStack_a;
  int *piStack_8;
  int *piStack_6;
  int *piStack_4;
  
  pbVar1 = *(byte **)(param_1 + 7);
  param_1[7] = param_1[7] + 1;
  bStack_11 = *pbVar1;
  bVar3 = bStack_11 != 0x5e;
  if (!bVar3) {
    pbVar1 = *(byte **)(param_1 + 7);
    param_1[7] = param_1[7] + 1;
    bStack_11 = *pbVar1;
  }
  FUN_2894_0002(0x2d9b,acStack_111);
  piStack_10 = param_1 + 7;
  do {
    acStack_111[bStack_11] = bVar3;
    pbVar1 = *(byte **)piStack_10;
    *piStack_10 = *piStack_10 + 1;
    bStack_11 = *pbVar1;
  } while (*pbVar1 != 0x5d);
  iStack_114 = 0;
  piStack_e = param_1 + 2;
  pbStack_c = (byte *)(param_1 + 3);
  piStack_a = param_1 + 4;
  piStack_8 = param_1 + 5;
  piStack_6 = param_1 + 0xb;
  piStack_4 = param_1 + 9;
  while ((iVar2 = *piStack_e, *piStack_e = *piStack_e + -1, iVar2 != 0 &&
         (acStack_111[param_1[4]] != '\0'))) {
    if ((*pbStack_c & 2) == 0) {
      **(undefined1 **)piStack_8 = (char)*piStack_a;
      *(undefined1 *)((int)*(undefined4 *)piStack_8 + 1) = 0;
      *piStack_8 = *piStack_8 + 1;
    }
    iStack_114 = 1;
    *param_1 = *param_1 + 1;
    iVar2 = (*(code *)*piStack_6)(0x2894,*piStack_4,piStack_4[1]);
    *piStack_a = iVar2;
  }
  if ((*(byte *)(param_1 + 3) & 2) == 0) {
    param_1[1] = param_1[1] + iStack_114;
  }
  return iStack_114;
}



// -------------------------------------------------------------

// Function: CODE_52_far_0A28 at 2d9b:0a2c

int CODE_52_far_0A28(undefined2 param_1,char *param_2,char *param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  undefined2 uVar3;
  byte bStack_4;
  byte bStack_3;
  
  uVar3 = 0x2d9b;
  bStack_3 = 0;
  bStack_4 = 0;
  do {
    pcVar2 = param_3;
    pcVar1 = param_2;
    if (param_4 == 0) break;
    param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
    bStack_4 = CODE_58_far_001E(uVar3,(int)*pcVar1);
    param_3 = (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 1);
    bStack_3 = CODE_58_far_001E(0x2f19,(int)*pcVar2);
    if (bStack_4 == 0) break;
    bStack_4 = CODE_58_far_001E(0x2f19,bStack_4);
    uVar3 = 0x2f19;
    bStack_3 = CODE_58_far_001E(0x2f19,bStack_3);
    param_4 = param_4 + -1;
  } while (bStack_3 == bStack_4);
  return (uint)bStack_4 - (uint)bStack_3;
}



// -------------------------------------------------------------

// Function: CODE_52_near_0A29 at 2d9b:0a2d

int CODE_52_near_0A29(undefined2 param_1,char *param_2,char *param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  undefined2 uVar3;
  byte bStack_4;
  byte bStack_3;
  
  uVar3 = 0x2d9b;
  bStack_3 = 0;
  bStack_4 = 0;
  do {
    pcVar2 = param_3;
    pcVar1 = param_2;
    if (param_4 == 0) break;
    param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
    bStack_4 = CODE_58_far_001E(uVar3,(int)*pcVar1);
    param_3 = (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 1);
    bStack_3 = CODE_58_far_001E(0x2f19,(int)*pcVar2);
    if (bStack_4 == 0) break;
    bStack_4 = CODE_58_far_001E(0x2f19,bStack_4);
    uVar3 = 0x2f19;
    bStack_3 = CODE_58_far_001E(0x2f19,bStack_3);
    param_4 = param_4 + -1;
  } while (bStack_3 == bStack_4);
  return (uint)bStack_4 - (uint)bStack_3;
}



// -------------------------------------------------------------

// Function: CODE_52_far_0AAA at 2d9b:0aae

void CODE_52_far_0AAA(undefined2 param_1,uint param_2,uint param_3,int param_4,uint param_5,
                     code *param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  uint auStack_be [80];
  uint *puStack_1e;
  undefined2 uVar8;
  uint uStack_1a;
  uint uStack_16;
  uint uStack_12;
  uint uStack_10;
  code *pcStack_c;
  
  uVar7 = 0x2d9b;
  if (((int)param_5 >> 0xf) + ((param_5 ^ (int)param_5 >> 0xf) & 1) == 0) {
    pcStack_c = (code *)0x28a;
    uVar5 = param_5 >> 1;
  }
  else {
    pcStack_c = (code *)0x2bc;
    uVar5 = param_5;
  }
  iVar1 = *(int *)0xc758;
  _puStack_1e = (uint *)CONCAT22(unaff_SS,auStack_be);
  uStack_12 = param_2 + param_4 * param_5;
  uStack_10 = param_3;
  while( true ) {
    while( true ) {
      uStack_1a = param_2 + param_5;
      uVar2 = param_2;
      if (uStack_12 - param_2 <= iVar1 * param_5) break;
      uVar2 = uStack_12 - param_2 >> 1;
      (*pcStack_c)(param_2,param_3,param_2 + (uVar2 - uVar2 % param_5),param_3,uVar5);
      uStack_16 = uStack_12 - param_5;
      iVar3 = (*param_6)(0x2000,uStack_1a,param_3,uStack_16,uStack_10);
      if (0 < iVar3) {
        (*pcStack_c)(uStack_16,uStack_10,uStack_1a,param_3,uVar5);
      }
      iVar3 = (*param_6)(0x2000,param_2,param_3,uStack_16,uStack_10);
      if (0 < iVar3) {
        (*pcStack_c)(uStack_16,uStack_10,param_2,param_3,uVar5);
      }
      iVar3 = (*param_6)(0x2000,uStack_1a,param_3,param_2,param_3);
      if (0 < iVar3) {
        (*pcStack_c)(param_2,param_3,uStack_1a,param_3,uVar5);
      }
      while( true ) {
        do {
          uStack_1a = uStack_1a + param_5;
          iVar3 = (*param_6)(0x2000,uStack_1a,param_3,param_2,param_3);
        } while (iVar3 < 0);
        do {
          uStack_16 = uStack_16 - param_5;
          iVar3 = (*param_6)(0x2000,uStack_16,uStack_10,param_2,param_3);
        } while (0 < iVar3);
        if (uStack_16 < uStack_1a) break;
        (*pcStack_c)(uStack_16,uStack_10,uStack_1a,param_3,uVar5);
      }
      uVar7 = 0x2000;
      (*pcStack_c)(uStack_16,uStack_10,param_2,param_3,uVar5);
      puVar4 = (uint *)_puStack_1e;
      uVar6 = (undefined2)((ulong)_puStack_1e >> 0x10);
      if ((int)(uStack_12 - uStack_1a) < (int)(uStack_16 - param_2)) {
        puVar4[1] = param_3;
        *_puStack_1e = param_2;
        puVar4[3] = uStack_10;
        puVar4[2] = uStack_16;
        param_2 = uStack_1a;
      }
      else {
        puVar4[1] = param_3;
        *_puStack_1e = uStack_1a;
        puVar4[3] = uStack_10;
        puVar4[2] = uStack_12;
        uStack_12 = uStack_16;
      }
      _puStack_1e = (uint *)CONCAT22(uVar6,puVar4 + 4);
    }
    while (uStack_1a = uVar2 + param_5, uStack_1a < uStack_12) {
      uStack_16 = uStack_1a;
      while ((uVar2 = uStack_1a, param_2 < uStack_16 &&
             (iVar3 = (*param_6)(uVar7,uStack_16 - param_5,param_3,uStack_16,param_3), 0 < iVar3)))
      {
        uVar7 = 0x2000;
        (*pcStack_c)(uStack_16,param_3,uStack_16 - param_5,param_3,uVar5);
        uStack_16 = uStack_16 - param_5;
      }
    }
    puVar4 = puStack_1e;
    if (puStack_1e <= auStack_be) break;
    uVar8 = (undefined2)((ulong)_puStack_1e >> 0x10);
    _puStack_1e = (uint *)CONCAT22(uVar8,puStack_1e + -4);
    param_3 = puVar4[-3];
    param_2 = *_puStack_1e;
    uStack_10 = puVar4[-1];
    uStack_12 = puVar4[-2];
  }
  return;
}



// -------------------------------------------------------------

// Function: CODE_52_near_0AAB at 2d9b:0aaf

void CODE_52_near_0AAB(undefined2 param_1,uint param_2,uint param_3,int param_4,uint param_5,
                      code *param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  uint auStack_be [80];
  uint *puStack_1e;
  undefined2 uVar8;
  uint uStack_1a;
  uint uStack_16;
  uint uStack_12;
  uint uStack_10;
  code *pcStack_c;
  
  uVar7 = 0x2d9b;
  if (((int)param_5 >> 0xf) + ((param_5 ^ (int)param_5 >> 0xf) & 1) == 0) {
    pcStack_c = (code *)0x28a;
    uVar5 = param_5 >> 1;
  }
  else {
    pcStack_c = (code *)0x2bc;
    uVar5 = param_5;
  }
  iVar1 = *(int *)0xc758;
  _puStack_1e = (uint *)CONCAT22(unaff_SS,auStack_be);
  uStack_12 = param_2 + param_4 * param_5;
  uStack_10 = param_3;
  while( true ) {
    while( true ) {
      uStack_1a = param_2 + param_5;
      uVar2 = param_2;
      if (uStack_12 - param_2 <= iVar1 * param_5) break;
      uVar2 = uStack_12 - param_2 >> 1;
      (*pcStack_c)(param_2,param_3,param_2 + (uVar2 - uVar2 % param_5),param_3,uVar5);
      uStack_16 = uStack_12 - param_5;
      iVar3 = (*param_6)(0x2000,uStack_1a,param_3,uStack_16,uStack_10);
      if (0 < iVar3) {
        (*pcStack_c)(uStack_16,uStack_10,uStack_1a,param_3,uVar5);
      }
      iVar3 = (*param_6)(0x2000,param_2,param_3,uStack_16,uStack_10);
      if (0 < iVar3) {
        (*pcStack_c)(uStack_16,uStack_10,param_2,param_3,uVar5);
      }
      iVar3 = (*param_6)(0x2000,uStack_1a,param_3,param_2,param_3);
      if (0 < iVar3) {
        (*pcStack_c)(param_2,param_3,uStack_1a,param_3,uVar5);
      }
      while( true ) {
        do {
          uStack_1a = uStack_1a + param_5;
          iVar3 = (*param_6)(0x2000,uStack_1a,param_3,param_2,param_3);
        } while (iVar3 < 0);
        do {
          uStack_16 = uStack_16 - param_5;
          iVar3 = (*param_6)(0x2000,uStack_16,uStack_10,param_2,param_3);
        } while (0 < iVar3);
        if (uStack_16 < uStack_1a) break;
        (*pcStack_c)(uStack_16,uStack_10,uStack_1a,param_3,uVar5);
      }
      uVar7 = 0x2000;
      (*pcStack_c)(uStack_16,uStack_10,param_2,param_3,uVar5);
      puVar4 = (uint *)_puStack_1e;
      uVar6 = (undefined2)((ulong)_puStack_1e >> 0x10);
      if ((int)(uStack_12 - uStack_1a) < (int)(uStack_16 - param_2)) {
        puVar4[1] = param_3;
        *_puStack_1e = param_2;
        puVar4[3] = uStack_10;
        puVar4[2] = uStack_16;
        param_2 = uStack_1a;
      }
      else {
        puVar4[1] = param_3;
        *_puStack_1e = uStack_1a;
        puVar4[3] = uStack_10;
        puVar4[2] = uStack_12;
        uStack_12 = uStack_16;
      }
      _puStack_1e = (uint *)CONCAT22(uVar6,puVar4 + 4);
    }
    while (uStack_1a = uVar2 + param_5, uStack_1a < uStack_12) {
      uStack_16 = uStack_1a;
      while ((uVar2 = uStack_1a, param_2 < uStack_16 &&
             (iVar3 = (*param_6)(uVar7,uStack_16 - param_5,param_3,uStack_16,param_3), 0 < iVar3)))
      {
        uVar7 = 0x2000;
        (*pcStack_c)(uStack_16,param_3,uStack_16 - param_5,param_3,uVar5);
        uStack_16 = uStack_16 - param_5;
      }
    }
    puVar4 = puStack_1e;
    if (puStack_1e <= auStack_be) break;
    uVar8 = (undefined2)((ulong)_puStack_1e >> 0x10);
    _puStack_1e = (uint *)CONCAT22(uVar8,puStack_1e + -4);
    param_3 = puVar4[-3];
    param_2 = *_puStack_1e;
    uStack_10 = puVar4[-1];
    uStack_12 = puVar4[-2];
  }
  return;
}



// -------------------------------------------------------------

// Function: CODE_52_near_0D26 at 2d9b:0d2a

void CODE_52_near_0D26(undefined2 *param_1,undefined2 *param_2,int param_3)

{
  undefined2 uVar1;
  
  do {
    uVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = uVar1;
    param_2 = (undefined2 *)CONCAT22(param_2._2_2_,(undefined2 *)param_2 + 1);
    param_1 = (undefined2 *)CONCAT22(param_1._2_2_,(undefined2 *)param_1 + 1);
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return;
}



// -------------------------------------------------------------

// Function: CODE_52_near_0D58 at 2d9b:0d5c

void CODE_52_near_0D58(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  
  do {
    uVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = uVar1;
    param_2 = (undefined1 *)CONCAT22(param_2._2_2_,(undefined1 *)param_2 + 1);
    param_1 = (undefined1 *)CONCAT22(param_1._2_2_,(undefined1 *)param_1 + 1);
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return;
}



// -------------------------------------------------------------

// Function: FUN_2e73_000c at 2e73:000c

long FUN_2e73_000c(undefined2 param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  undefined2 unaff_DS;
  bool bVar3;
  undefined4 uVar4;
  long lVar5;
  
  if ((param_2 + 0xfU & 0xfff0) != 0) {
    uVar2 = param_2 + 0xfU >> 4;
    bVar3 = CARRY2(uVar2,*(uint *)0xbf33);
    pcVar1 = (code *)swi(0x21);
    uVar4 = (*pcVar1)();
    if (!bVar3) {
      lVar5 = CONCAT22((int)((ulong)uVar4 >> 0x10),*(int *)0xbe26 + *(int *)0xbf33);
      *(int *)0xbf33 = *(int *)0xbf33 + uVar2;
LAB_2e73_004f:
      *(undefined2 *)0x0 = (int)((ulong)lVar5 >> 0x10);
      return lVar5 << 0x10;
    }
    bVar3 = (uint)uVar4 < 8;
    if ((uint)uVar4 == 8) {
      pcVar1 = (code *)swi(0x21);
      lVar5 = (*pcVar1)();
      if (!bVar3) goto LAB_2e73_004f;
    }
  }
  return -1;
}



// -------------------------------------------------------------

// Function: FUN_2e79_0002 at 2e79:0002

char * FUN_2e79_0002(undefined2 param_1,uint param_2,char *param_3,uint param_4)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 *puVar4;
  char cVar5;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined2 unaff_SS;
  char cStack_3;
  char cVar6;
  
  iVar7 = 1;
  cStack_3 = '\0';
  pcVar8 = &cStack_3;
  if ((param_4 == 10) && ((int)param_2 < 0)) {
    iVar7 = 0;
    param_2 = -param_2;
  }
  do {
    pcVar9 = pcVar8;
    pcVar8 = pcVar9 + -1;
    uVar3 = param_2 / param_4;
    cVar6 = (char)(param_2 % param_4);
    cVar5 = cVar6 + '0';
    if ('9' < cVar5) {
      cVar5 = cVar6 + '7';
    }
    *pcVar8 = cVar5;
    param_2 = uVar3;
  } while (uVar3 != 0);
  pcVar9 = pcVar9 + -2;
  *pcVar9 = '-';
  pcVar9 = pcVar9 + iVar7;
  pcVar8 = (char *)param_3;
  for (puVar4 = &stack0xfffe + -(int)pcVar9; puVar4 != (undefined1 *)0x0; puVar4 = puVar4 + -1) {
    pcVar2 = pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar1 = pcVar9;
    pcVar9 = pcVar9 + 1;
    *pcVar2 = *pcVar1;
  }
  return param_3;
}



// -------------------------------------------------------------

// Function: CODE_56_near_0000 at 2e86:0000

undefined4 CODE_56_near_0000(undefined2 param_1,double param_2)

{
  undefined2 unaff_DS;
  uint in_FPUStatusWord;
  undefined2 uStack_a;
  undefined2 uStack_4;
  
  *(uint *)0xbe44 = *(uint *)0xbe44 | in_FPUStatusWord & 0x3f;
  uStack_a = SUB82(SQRT(param_2),0);
  uStack_4 = (undefined2)((qword)SQRT(param_2) >> 0x30);
  return CONCAT22(uStack_a,uStack_4);
}



// -------------------------------------------------------------

// Function: CODE_56_near_0028 at 2e86:0028

undefined4
CODE_56_near_0028(undefined2 param_1,double param_2,int param_3,int param_4,undefined2 param_5)

{
  double dVar1;
  double *pdVar2;
  undefined2 unaff_DS;
  uint in_FPUStatusWord;
  undefined2 uStack_a;
  undefined2 uStack_4;
  
  pdVar2 = (double *)(param_3 * 8 + param_4);
  dVar1 = *pdVar2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    pdVar2 = pdVar2 + -1;
    dVar1 = dVar1 * param_2 + *pdVar2;
  }
  *(uint *)0xbe44 = *(uint *)0xbe44 | in_FPUStatusWord & 0x3f;
  uStack_a = SUB82(dVar1,0);
  uStack_4 = (undefined2)((qword)dVar1 >> 0x30);
  return CONCAT22(uStack_a,uStack_4);
}



// -------------------------------------------------------------

// Function: CODE_56_near_006A at 2e86:006a

undefined4 CODE_56_near_006A(undefined2 param_1,double param_2)

{
  undefined2 unaff_DS;
  uint in_FPUStatusWord;
  undefined2 uStack_a;
  undefined2 uStack_4;
  
  *(uint *)0xbe44 = *(uint *)0xbe44 | in_FPUStatusWord & 0x3f;
  uStack_a = SUB82(ROUND(param_2),0);
  uStack_4 = (undefined2)((qword)ROUND(param_2) >> 0x30);
  return CONCAT22(uStack_a,uStack_4);
}



// -------------------------------------------------------------

// Function: CODE_56_near_0095 at 2e86:0095

undefined4 CODE_56_near_0095(undefined2 param_1,double param_2,double param_3)

{
  undefined2 unaff_DS;
  uint in_FPUStatusWord;
  longdouble lVar1;
  undefined2 uStack_a;
  undefined2 uStack_4;
  
  lVar1 = (longdouble)param_2;
  do {
    lVar1 = lVar1 - (longdouble)(unkint10)(lVar1 / (longdouble)param_3) * (longdouble)param_3;
  } while ((in_FPUStatusWord & 0x400) != 0);
  *(uint *)0xbe44 = *(uint *)0xbe44 | in_FPUStatusWord & 0x3f;
  uStack_a = SUB82((double)lVar1,0);
  uStack_4 = (undefined2)((qword)(double)lVar1 >> 0x30);
  return CONCAT22(uStack_a,uStack_4);
}



// -------------------------------------------------------------

// Function: CODE_56_near_00B7 at 2e86:00b7

undefined4 CODE_56_near_00B7(undefined2 param_1,double param_2,double param_3)

{
  undefined2 unaff_DS;
  longdouble lVar1;
  longdouble lVar2;
  undefined2 uStack_a;
  undefined2 uStack_4;
  
  lVar1 = ABS((longdouble)param_2 / (longdouble)param_3);
  lVar2 = (longdouble)1;
  if (lVar2 < lVar1 || lVar2 == lVar1) {
    if (lVar2 < lVar1) {
      lVar2 = (longdouble)fpatan(lVar2,lVar1);
      lVar2 = (*(longdouble *)0xc93c + *(longdouble *)0xc93c) - lVar2;
    }
    else {
      lVar2 = *(longdouble *)0xc93c;
    }
  }
  else {
    lVar2 = (longdouble)fpatan(lVar1,lVar2);
  }
  if ((longdouble)param_3 <= (longdouble)0) {
    lVar2 = (longdouble)3.141592653589793 - lVar2;
  }
  if ((longdouble)param_2 < (longdouble)0) {
    lVar2 = -lVar2;
  }
  *(undefined2 *)0xbe44 = *(undefined2 *)0xbe44;
  uStack_a = SUB82((double)lVar2,0);
  uStack_4 = (undefined2)((qword)(double)lVar2 >> 0x30);
  return CONCAT22(uStack_a,uStack_4);
}



// -------------------------------------------------------------

// Function: CODE_56_near_0123 at 2e86:0123

undefined4
CODE_56_near_0123(undefined2 param_1,int param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,undefined2 param_6)

{
  bool bVar1;
  undefined2 unaff_DS;
  longdouble lVar2;
  longdouble lVar3;
  longdouble lVar4;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_a;
  undefined2 uStack_4;
  
  lVar2 = (longdouble)(double)CONCAT26(param_6,CONCAT24(param_5,CONCAT22(param_4,param_3)));
  bVar1 = lVar2 < (longdouble)0;
  lVar4 = (longdouble)1 - lVar2 * lVar2;
  if (lVar4 < (longdouble)0) {
    if (param_2 == 0) {
      uStack_1e = 0xc909;
    }
    else {
      uStack_1e = 0xc904;
    }
    uStack_20 = 1;
    CODE_60_far_0000(0x2afc,&uStack_20);
    return 0x7ff8;
  }
  lVar4 = SQRT(lVar4);
  lVar3 = lVar4;
  if (param_2 != 0) {
    bVar1 = lVar4 < (longdouble)0;
    lVar3 = lVar2;
    lVar2 = lVar4;
  }
  lVar4 = ABS(lVar2 / lVar3);
  lVar2 = (longdouble)1;
  if (lVar2 < lVar4 || lVar2 == lVar4) {
    if (lVar2 < lVar4) {
      lVar2 = (longdouble)fpatan(lVar2,lVar4);
      lVar2 = (*(longdouble *)0xc93c + *(longdouble *)0xc93c) - lVar2;
    }
    else {
      lVar2 = *(longdouble *)0xc93c;
    }
  }
  else {
    lVar2 = (longdouble)fpatan(lVar4,lVar2);
  }
  if (lVar3 <= (longdouble)0) {
    lVar2 = (longdouble)3.141592653589793 - lVar2;
  }
  if (bVar1) {
    lVar2 = -lVar2;
  }
  *(undefined2 *)0xbe44 = *(undefined2 *)0xbe44;
  uStack_a = SUB82((double)lVar2,0);
  uStack_4 = (undefined2)((qword)(double)lVar2 >> 0x30);
  return CONCAT22(uStack_a,uStack_4);
}



// -------------------------------------------------------------

// Function: CODE_56_near_019C at 2e86:019c

/* WARNING: Removing unreachable block (ram,0x0002eae7) */
/* WARNING: Removing unreachable block (ram,0x0002eab3) */
/* WARNING: Removing unreachable block (ram,0x0002eafd) */
/* WARNING: Removing unreachable block (ram,0x0002eb0d) */
/* WARNING: Removing unreachable block (ram,0x0002ea97) */
/* WARNING: Removing unreachable block (ram,0x0002ea9f) */

undefined4 CODE_56_near_019C(undefined2 param_1,double param_2,char param_3)

{
  byte bVar1;
  uint uVar2;
  int unaff_BP;
  undefined2 unaff_DS;
  bool bVar3;
  longdouble lVar4;
  longdouble lVar5;
  undefined4 uVar6;
  
  if (*(uint *)0xc8fa < 3) {
    lVar4 = (longdouble)param_2;
    lVar5 = (longdouble)0;
    bVar1 = (byte)(((uint)(lVar4 < lVar5) << 9) >> 8);
    if (NAN(lVar4)) {
code_r0x0002e9cf:
      uVar6 = CODE_51_far_2846(0x2e86,5,0,SUB82(param_2,0),(int)((qword)param_2 >> 0x10),
                               (char)((qword)param_2 >> 0x20),(char)((qword)param_2 >> 0x30),param_3
                               ,unaff_BP + 1);
      return uVar6;
    }
    if ((lVar4 == lVar5) && (lVar4 == lVar5)) {
      if (param_3 == '\x01') {
        lVar4 = (longdouble)1;
      }
    }
    else {
      lVar4 = ABS(lVar4) -
              (longdouble)(unkint10)(ABS(lVar4) / *(longdouble *)0xc93c) * *(longdouble *)0xc93c;
      uVar2 = (uint)bVar1;
      if (param_3 == '\x02') {
        lVar4 = (longdouble)fptan(lVar4);
        lVar4 = lVar4 / (longdouble)1;
      }
      else {
        if (param_3 != '\0') {
          uVar2 = 0x4000;
        }
        lVar4 = (longdouble)fptan(lVar4);
        lVar5 = (longdouble)1;
        if (POPCOUNT((char)(uVar2 >> 8)) != '\0') {
          lVar5 = lVar4;
          lVar4 = (longdouble)1;
        }
        lVar4 = lVar4 / SQRT(lVar4 * lVar4 + lVar5 * lVar5);
        bVar1 = (byte)uVar2;
      }
      if (POPCOUNT(bVar1) != '\0') {
        lVar4 = -lVar4;
      }
    }
  }
  else {
    lVar4 = (longdouble)param_2;
    bVar3 = lVar4 != (longdouble)0;
    if (NAN(lVar4)) goto code_r0x0002e9cf;
    while( true ) {
      if (param_3 == '\0') {
        lVar4 = (longdouble)fsin(lVar4);
      }
      else if (param_3 == '\x02') {
        lVar4 = (longdouble)fptan(lVar4);
      }
      else {
        lVar4 = (longdouble)fcos(lVar4);
      }
      if (!bVar3) break;
      do {
        lVar4 = lVar4 - ROUND(lVar4 / (longdouble)3.141592653589793) * (longdouble)3.141592653589793
        ;
      } while (bVar3);
    }
  }
  *(undefined2 *)0xbe44 = *(undefined2 *)0xbe44;
  return CONCAT22(SUB82((double)lVar4,0),(int)((qword)(double)lVar4 >> 0x30));
}



// -------------------------------------------------------------

// Function: CODE_56_near_02C1 at 2e86:02c1

undefined4 CODE_56_near_02C1(undefined2 param_1,double param_2)

{
  longdouble lVar1;
  undefined2 unaff_DS;
  uint in_FPUStatusWord;
  longdouble in_ST0;
  undefined2 uStack_a;
  undefined2 uStack_4;
  
  lVar1 = (longdouble)log2((longdouble)param_2);
  *(uint *)0xbe44 = *(uint *)0xbe44 | in_FPUStatusWord & 0x3f;
  uStack_a = SUB82((double)(in_ST0 * lVar1),0);
  uStack_4 = (undefined2)((qword)(double)(in_ST0 * lVar1) >> 0x30);
  return CONCAT22(uStack_a,uStack_4);
}



// -------------------------------------------------------------

// Function: CODE_56_near_02D4 at 2e86:02d4

/* WARNING: Removing unreachable block (ram,0x0002ebb1) */

undefined4 CODE_56_near_02D4(undefined2 param_1,double param_2)

{
  undefined2 unaff_DS;
  uint in_FPUStatusWord;
  longdouble in_ST0;
  longdouble lVar1;
  longdouble lVar2;
  undefined2 uStack_a;
  undefined2 uStack_4;
  
  lVar1 = ROUND((longdouble)param_2 * in_ST0);
  lVar2 = (longdouble)param_2 * in_ST0 - lVar1;
  lVar2 = (longdouble)
          f2xm1(lVar2 - (longdouble)(unkint10)(lVar2 / (longdouble)*(float *)0xc950) *
                        (longdouble)*(float *)0xc950);
  lVar2 = (longdouble)1 + lVar2;
  if ((in_FPUStatusWord & 0x200) != 0) {
    lVar2 = *(longdouble *)0xc946 * lVar2;
  }
  lVar1 = (longdouble)fscale(lVar2,lVar1);
  *(uint *)0xbe44 = *(uint *)0xbe44 | in_FPUStatusWord & 0x3f;
  uStack_a = SUB82((double)lVar1,0);
  uStack_4 = (undefined2)((qword)(double)lVar1 >> 0x30);
  return CONCAT22(uStack_a,uStack_4);
}



// -------------------------------------------------------------

// Function: CODE_56_near_02E2 at 2e86:02e2

undefined4 CODE_56_near_02E2(undefined2 param_1,double param_2,double param_3,char param_4)

{
  undefined2 unaff_DS;
  uint in_FPUStatusWord;
  longdouble lVar1;
  longdouble lVar2;
  undefined2 uStack_a;
  undefined2 uStack_4;
  
  lVar2 = (longdouble)log2((longdouble)param_2);
  lVar1 = ROUND((longdouble)param_3 * lVar2);
  lVar2 = (longdouble)param_3 * lVar2 - lVar1;
  lVar2 = (longdouble)
          f2xm1(lVar2 - (longdouble)(unkint10)(lVar2 / (longdouble)*(float *)0xc950) *
                        (longdouble)*(float *)0xc950);
  lVar2 = (longdouble)1 + lVar2;
  if ((in_FPUStatusWord & 0x200) != 0) {
    lVar2 = *(longdouble *)0xc946 * lVar2;
  }
  lVar2 = (longdouble)fscale(lVar2,lVar1);
  if (param_4 != '\0') {
    lVar2 = -lVar2;
  }
  *(uint *)0xbe44 = *(uint *)0xbe44 | in_FPUStatusWord & 0x3f;
  uStack_a = SUB82((double)lVar2,0);
  uStack_4 = (undefined2)((qword)(double)lVar2 >> 0x30);
  return CONCAT22(uStack_a,uStack_4);
}



// -------------------------------------------------------------

// Function: CODE_57_far_0006 at 2ebb:0006

void CODE_57_far_0006(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  
  uVar1 = *(undefined2 *)0xbe42;
  CODE_57_far_003A(0x2ebb,param_2,param_3,0,0);
  *(undefined2 *)0xbe42 = uVar1;
  return;
}



// -------------------------------------------------------------

// Function: CODE_57_near_0007 at 2ebb:0007

void CODE_57_near_0007(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  
  uVar1 = *(undefined2 *)0xbe42;
  CODE_57_far_003A(0x2ebb,param_2,param_3,0,0);
  *(undefined2 *)0xbe42 = uVar1;
  return;
}



// -------------------------------------------------------------

// Function: CODE_57_far_003A at 2ebb:003a

uint CODE_57_far_003A(undefined2 param_1,char *param_2,undefined2 *param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_DS;
  bool bVar13;
  bool bVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  undefined4 uVar18;
  int iStack_2c;
  uint uStack_2a;
  char *pcStack_28;
  uint uStack_26;
  uint uStack_24;
  uint uStack_22;
  uint uStack_20;
  uint uStack_1a;
  uint uStack_18;
  char cStack_15;
  int iStack_a;
  int iStack_6;
  
  pcVar5 = param_2;
  uVar12 = 0x2ebb;
  while( true ) {
    iVar6 = (int)*param_2;
    if ((*(byte *)(iVar6 + -0x3807) & 8) == 0) break;
    param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
  }
  bVar3 = false;
  if (iVar6 == 0x2d) {
    bVar3 = true;
LAB_2ebb_0077:
    param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
  }
  else if (iVar6 == 0x2b) goto LAB_2ebb_0077;
  bVar14 = true;
  bVar4 = false;
  cStack_15 = '\0';
  uStack_24 = 0;
  bVar13 = false;
  uStack_20 = 0;
  uStack_22 = 0;
  lVar15 = 0;
  uStack_1a = 1;
  uStack_18 = 0;
  lVar16 = 1;
  piVar9 = (int *)0xcab8;
  uStack_2a = 4;
  do {
    if (uStack_2a == 0) break;
    uStack_2a = uStack_2a - 1;
    piVar1 = piVar9;
    piVar9 = piVar9 + 1;
    bVar14 = (int)*param_2 == *piVar1;
  } while (!bVar14);
  if (bVar14) {
                    /* WARNING: Could not recover jumptable at 0x0002ec6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar8 = (*(code *)piVar9[3])();
    return uVar8;
  }
  uVar11 = (undefined2)((ulong)param_2 >> 0x10);
  if ((*param_2 == '0') &&
     ((cVar2 = ((char *)param_2)[1], cVar2 == 'x' || (lVar15 = 0, lVar16 = 1, cVar2 == 'X')))) {
    param_2 = (char *)CONCAT22(uVar11,(char *)param_2 + 2);
    bVar13 = true;
    while( true ) {
      cVar2 = *param_2;
      while( true ) {
        lVar16 = CONCAT22(uStack_18,uStack_1a);
        uVar8 = (uint)cVar2;
        if ((*(byte *)(uVar8 + 0xc7f9) & 0x80) == 0) break;
        bVar4 = true;
        if ((*(byte *)(uVar8 + 0xc7f9) & 3) == 0) {
          uStack_2a = uVar8 - 0x30;
        }
        else {
          uStack_2a = (uVar8 & 0xffdf) - 0x37;
        }
        bVar14 = uStack_20 < 0xfff;
        if (uStack_20 == 0xfff) {
          bVar14 = uStack_22 < 0xfffe;
        }
        if (bVar14) {
          iVar6 = 4;
          do {
            bVar14 = (int)uStack_22 < 0;
            uStack_22 = uStack_22 * 2;
            uStack_20 = uStack_20 << 1 | (uint)bVar14;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
          bVar14 = CARRY2(uStack_22,uStack_2a);
          uStack_22 = uStack_22 + uStack_2a;
          uStack_20 = uStack_20 + ((int)uStack_2a >> 0xf) + (uint)bVar14;
          uStack_2a = (int)uStack_2a >> 0xf;
        }
        else {
          bVar14 = uStack_18 < 0xfff;
          if (uStack_18 == 0xfff) {
            bVar14 = uStack_1a < 0xfffe;
          }
          if (bVar14) {
            iVar6 = 4;
            do {
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
            iVar6 = 4;
            do {
              bVar14 = (int)uStack_1a < 0;
              uStack_1a = uStack_1a << 1;
              uStack_18 = uStack_18 << 1 | (uint)bVar14;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
            uStack_2a = 0;
          }
          else {
            uStack_24 = uStack_24 + 1;
          }
        }
        uStack_24 = uStack_24 - (int)cStack_15;
        param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
        cVar2 = *param_2;
      }
      if ((uVar8 != 0x2e) || (cStack_15 != '\0')) break;
      param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
      cStack_15 = '\x01';
    }
    uStack_24 = uStack_24 << 2;
    uVar17 = 0;
    if (!bVar4) goto LAB_2ebb_058b;
    if ((*param_2 != 'p') &&
       (bVar13 = true, lVar16 = CONCAT22(uStack_18,uStack_1a), *param_2 != 'P')) {
      bVar4 = false;
      uVar17 = 0;
      goto LAB_2ebb_058b;
    }
LAB_2ebb_0385:
    bVar14 = false;
    pcVar7 = (char *)param_2;
    param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
    if (*param_2 == '-') {
      bVar14 = true;
LAB_2ebb_03a2:
      param_2 = (char *)CONCAT22(param_2._2_2_,pcVar7 + 2);
    }
    else if (*param_2 == '+') goto LAB_2ebb_03a2;
    bVar4 = false;
    iVar6 = 0;
    while (pcStack_28 = (char *)(int)*param_2, (pcStack_28[-0x3807] & 4U) != 0) {
      if (iVar6 < 0x800) {
        uStack_2a = (uint)*param_2;
        iVar6 = iVar6 * 10 + uStack_2a + -0x30;
      }
      param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
      bVar4 = true;
    }
    if (bVar14) {
      iVar6 = -iVar6;
    }
    uStack_24 = uStack_24 + iVar6;
    uVar17 = 0;
    if (!bVar4) goto LAB_2ebb_058b;
  }
  else {
    while( true ) {
      cVar2 = *param_2;
      while( true ) {
        uStack_18 = (uint)((ulong)lVar16 >> 0x10);
        uStack_1a = (uint)lVar16;
        uStack_20 = (uint)((ulong)lVar15 >> 0x10);
        uStack_22 = (uint)lVar15;
        iVar6 = (int)cVar2;
        if ((*(byte *)(iVar6 + -0x3807) & 4) == 0) break;
        bVar4 = true;
        bVar14 = uStack_20 < 0xccc;
        if (uStack_20 == 0xccc) {
          bVar14 = uStack_22 < 0xcccb;
        }
        if (bVar14) {
          lVar15 = FUN_280f_0008(uVar12);
          uStack_2a = iVar6 + -0x30 >> 0xf;
          lVar15 = lVar15 + (iVar6 + -0x30);
          uVar12 = 0x280f;
        }
        else {
          bVar14 = uStack_18 < 0xccc;
          if (uStack_18 == 0xccc) {
            bVar14 = uStack_1a < 0xcccb;
          }
          if (bVar14) {
            FUN_280f_0008(uVar12);
            uStack_2a = 0;
            uVar12 = 0x280f;
            lVar16 = FUN_280f_0008(0x280f);
          }
          else {
            uStack_24 = uStack_24 + 1;
          }
        }
        uStack_24 = uStack_24 - (int)cStack_15;
        param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
        cVar2 = *param_2;
      }
      if ((iVar6 != 0x2e) || (cStack_15 != '\0')) break;
      param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
      cStack_15 = '\x01';
    }
    uVar17 = 0;
    if (!bVar4) goto LAB_2ebb_058b;
    if ((*param_2 == 'e') || (pcStack_28 = (char *)param_2, *param_2 == 'E')) goto LAB_2ebb_0385;
  }
  uVar17 = func_0x00029e27(uVar12);
  if (lVar16 != 1) {
    func_0x00029e27(0x291d,(int)(uVar17 >> 0x10),uStack_2a,pcStack_28,(int)uVar17);
    uVar18 = func_0x00029ada(0x291d);
    func_0x00029e27(0x291d,(int)((ulong)uVar18 >> 0x10),uStack_2a,pcStack_28,(int)uVar18);
    uVar17 = func_0x00029760(0x291d);
  }
  iStack_2c = (int)(uVar17 >> 0x10);
  uStack_26 = (uint)uVar17;
  if ((((uVar17 & 0x7fff) != 0 || pcStack_28 != (char *)0x0) || uStack_2a != 0) || iStack_2c != 0) {
    if (bVar13) {
      uVar17 = CODE_50_far_1643(0x291d,iStack_2c,uStack_2a,pcStack_28,uStack_26,uStack_24);
      uStack_24 = 0;
    }
    iVar10 = 0;
    iVar6 = 0x100;
    iStack_a = -0x35a0;
    while (0 < (int)uStack_24) {
      while( true ) {
        iStack_2c = (int)(uVar17 >> 0x10);
        uStack_26 = (uint)uVar17;
        if ((int)uStack_24 < iVar6) break;
        uVar8 = *(uint *)(iStack_a + 2);
        pcVar7 = (char *)*(undefined2 *)(iStack_a + 4);
        uVar17 = func_0x00029ada(0x291d,iStack_2c,uStack_2a,pcStack_28,uStack_26);
        uStack_24 = uStack_24 - iVar6;
        uStack_2a = uVar8;
        pcStack_28 = pcVar7;
      }
      iVar6 = iVar6 >> 1;
      iStack_a = iStack_a + 8;
      iVar10 = iVar10 + 1;
    }
    iStack_6 = iVar10 * 8 + -0x35f0;
    while( true ) {
      iStack_2c = (int)(uVar17 >> 0x10);
      uStack_26 = (uint)uVar17;
      bVar14 = uStack_24 == 0;
      bVar13 = (POPCOUNT(uStack_24 & 0xff) & 1U) == 0;
      if (-1 < (int)uStack_24) break;
      while( true ) {
        iStack_2c = (int)(uVar17 >> 0x10);
        uStack_26 = (uint)uVar17;
        if (-iVar6 < (int)uStack_24) break;
        uVar8 = *(uint *)(iStack_6 + 2);
        pcVar7 = (char *)*(undefined2 *)(iStack_6 + 4);
        uVar17 = func_0x00029ada(0x291d,iStack_2c,uStack_2a,pcStack_28,uStack_26);
        if ((((uVar17 & 0x7fff) == 0 && pcVar7 == (char *)0x0) && uVar8 == 0) &&
            (int)(uVar17 >> 0x10) == 0) {
          *(undefined2 *)0xbe42 = 0x3eb;
        }
        uStack_24 = uStack_24 + iVar6;
        uStack_2a = uVar8;
        pcStack_28 = pcVar7;
      }
      iVar6 = iVar6 >> 1;
      iStack_6 = iStack_6 + 8;
    }
    func_0x000294ee(0x291d,iStack_2c,uStack_2a,pcStack_28,uStack_26);
    if ((bVar14) && (!bVar13)) {
      *(undefined2 *)0xbe42 = 0x3eb;
    }
  }
LAB_2ebb_058b:
  uStack_26 = (uint)uVar17;
  if (param_3._2_2_ != 0 || (undefined2 *)param_3 != (undefined2 *)0x0) {
    if (!bVar4) {
      param_2 = pcVar5;
    }
    ((undefined2 *)param_3)[1] = param_2._2_2_;
    *param_3 = (char *)param_2;
  }
  if (bVar3) {
    uStack_26 = uStack_26 ^ 0x8000;
  }
  return uStack_26;
}



// -------------------------------------------------------------

// Function: CODE_57_near_003B at 2ebb:003b

uint CODE_57_near_003B(undefined2 param_1,char *param_2,undefined2 *param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_DS;
  bool bVar13;
  bool bVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  undefined4 uVar18;
  int iStack_2c;
  uint uStack_2a;
  char *pcStack_28;
  uint uStack_26;
  uint uStack_24;
  uint uStack_22;
  uint uStack_20;
  uint uStack_1a;
  uint uStack_18;
  char cStack_15;
  int iStack_a;
  int iStack_6;
  
  pcVar5 = param_2;
  uVar12 = 0x2ebb;
  while( true ) {
    iVar6 = (int)*param_2;
    if ((*(byte *)(iVar6 + -0x3807) & 8) == 0) break;
    param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
  }
  bVar3 = false;
  if (iVar6 == 0x2d) {
    bVar3 = true;
LAB_2ebb_0077:
    param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
  }
  else if (iVar6 == 0x2b) goto LAB_2ebb_0077;
  bVar14 = true;
  bVar4 = false;
  cStack_15 = '\0';
  uStack_24 = 0;
  bVar13 = false;
  uStack_20 = 0;
  uStack_22 = 0;
  lVar15 = 0;
  uStack_1a = 1;
  uStack_18 = 0;
  lVar16 = 1;
  piVar9 = (int *)0xcab8;
  uStack_2a = 4;
  do {
    if (uStack_2a == 0) break;
    uStack_2a = uStack_2a - 1;
    piVar1 = piVar9;
    piVar9 = piVar9 + 1;
    bVar14 = (int)*param_2 == *piVar1;
  } while (!bVar14);
  if (bVar14) {
                    /* WARNING: Could not recover jumptable at 0x0002ec6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar8 = (*(code *)piVar9[3])();
    return uVar8;
  }
  uVar11 = (undefined2)((ulong)param_2 >> 0x10);
  if ((*param_2 == '0') &&
     ((cVar2 = ((char *)param_2)[1], cVar2 == 'x' || (lVar15 = 0, lVar16 = 1, cVar2 == 'X')))) {
    param_2 = (char *)CONCAT22(uVar11,(char *)param_2 + 2);
    bVar13 = true;
    while( true ) {
      cVar2 = *param_2;
      while( true ) {
        lVar16 = CONCAT22(uStack_18,uStack_1a);
        uVar8 = (uint)cVar2;
        if ((*(byte *)(uVar8 + 0xc7f9) & 0x80) == 0) break;
        bVar4 = true;
        if ((*(byte *)(uVar8 + 0xc7f9) & 3) == 0) {
          uStack_2a = uVar8 - 0x30;
        }
        else {
          uStack_2a = (uVar8 & 0xffdf) - 0x37;
        }
        bVar14 = uStack_20 < 0xfff;
        if (uStack_20 == 0xfff) {
          bVar14 = uStack_22 < 0xfffe;
        }
        if (bVar14) {
          iVar6 = 4;
          do {
            bVar14 = (int)uStack_22 < 0;
            uStack_22 = uStack_22 * 2;
            uStack_20 = uStack_20 << 1 | (uint)bVar14;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
          bVar14 = CARRY2(uStack_22,uStack_2a);
          uStack_22 = uStack_22 + uStack_2a;
          uStack_20 = uStack_20 + ((int)uStack_2a >> 0xf) + (uint)bVar14;
          uStack_2a = (int)uStack_2a >> 0xf;
        }
        else {
          bVar14 = uStack_18 < 0xfff;
          if (uStack_18 == 0xfff) {
            bVar14 = uStack_1a < 0xfffe;
          }
          if (bVar14) {
            iVar6 = 4;
            do {
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
            iVar6 = 4;
            do {
              bVar14 = (int)uStack_1a < 0;
              uStack_1a = uStack_1a << 1;
              uStack_18 = uStack_18 << 1 | (uint)bVar14;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
            uStack_2a = 0;
          }
          else {
            uStack_24 = uStack_24 + 1;
          }
        }
        uStack_24 = uStack_24 - (int)cStack_15;
        param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
        cVar2 = *param_2;
      }
      if ((uVar8 != 0x2e) || (cStack_15 != '\0')) break;
      param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
      cStack_15 = '\x01';
    }
    uStack_24 = uStack_24 << 2;
    uVar17 = 0;
    if (!bVar4) goto LAB_2ebb_058b;
    if ((*param_2 != 'p') &&
       (bVar13 = true, lVar16 = CONCAT22(uStack_18,uStack_1a), *param_2 != 'P')) {
      bVar4 = false;
      uVar17 = 0;
      goto LAB_2ebb_058b;
    }
LAB_2ebb_0385:
    bVar14 = false;
    pcVar7 = (char *)param_2;
    param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
    if (*param_2 == '-') {
      bVar14 = true;
LAB_2ebb_03a2:
      param_2 = (char *)CONCAT22(param_2._2_2_,pcVar7 + 2);
    }
    else if (*param_2 == '+') goto LAB_2ebb_03a2;
    bVar4 = false;
    iVar6 = 0;
    while (pcStack_28 = (char *)(int)*param_2, (pcStack_28[-0x3807] & 4U) != 0) {
      if (iVar6 < 0x800) {
        uStack_2a = (uint)*param_2;
        iVar6 = iVar6 * 10 + uStack_2a + -0x30;
      }
      param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
      bVar4 = true;
    }
    if (bVar14) {
      iVar6 = -iVar6;
    }
    uStack_24 = uStack_24 + iVar6;
    uVar17 = 0;
    if (!bVar4) goto LAB_2ebb_058b;
  }
  else {
    while( true ) {
      cVar2 = *param_2;
      while( true ) {
        uStack_18 = (uint)((ulong)lVar16 >> 0x10);
        uStack_1a = (uint)lVar16;
        uStack_20 = (uint)((ulong)lVar15 >> 0x10);
        uStack_22 = (uint)lVar15;
        iVar6 = (int)cVar2;
        if ((*(byte *)(iVar6 + -0x3807) & 4) == 0) break;
        bVar4 = true;
        bVar14 = uStack_20 < 0xccc;
        if (uStack_20 == 0xccc) {
          bVar14 = uStack_22 < 0xcccb;
        }
        if (bVar14) {
          lVar15 = FUN_280f_0008(uVar12);
          uStack_2a = iVar6 + -0x30 >> 0xf;
          lVar15 = lVar15 + (iVar6 + -0x30);
          uVar12 = 0x280f;
        }
        else {
          bVar14 = uStack_18 < 0xccc;
          if (uStack_18 == 0xccc) {
            bVar14 = uStack_1a < 0xcccb;
          }
          if (bVar14) {
            FUN_280f_0008(uVar12);
            uStack_2a = 0;
            uVar12 = 0x280f;
            lVar16 = FUN_280f_0008(0x280f);
          }
          else {
            uStack_24 = uStack_24 + 1;
          }
        }
        uStack_24 = uStack_24 - (int)cStack_15;
        param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
        cVar2 = *param_2;
      }
      if ((iVar6 != 0x2e) || (cStack_15 != '\0')) break;
      param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
      cStack_15 = '\x01';
    }
    uVar17 = 0;
    if (!bVar4) goto LAB_2ebb_058b;
    if ((*param_2 == 'e') || (pcStack_28 = (char *)param_2, *param_2 == 'E')) goto LAB_2ebb_0385;
  }
  uVar17 = func_0x00029e27(uVar12);
  if (lVar16 != 1) {
    func_0x00029e27(0x291d,(int)(uVar17 >> 0x10),uStack_2a,pcStack_28,(int)uVar17);
    uVar18 = func_0x00029ada(0x291d);
    func_0x00029e27(0x291d,(int)((ulong)uVar18 >> 0x10),uStack_2a,pcStack_28,(int)uVar18);
    uVar17 = func_0x00029760(0x291d);
  }
  iStack_2c = (int)(uVar17 >> 0x10);
  uStack_26 = (uint)uVar17;
  if ((((uVar17 & 0x7fff) != 0 || pcStack_28 != (char *)0x0) || uStack_2a != 0) || iStack_2c != 0) {
    if (bVar13) {
      uVar17 = CODE_50_far_1643(0x291d,iStack_2c,uStack_2a,pcStack_28,uStack_26,uStack_24);
      uStack_24 = 0;
    }
    iVar10 = 0;
    iVar6 = 0x100;
    iStack_a = -0x35a0;
    while (0 < (int)uStack_24) {
      while( true ) {
        iStack_2c = (int)(uVar17 >> 0x10);
        uStack_26 = (uint)uVar17;
        if ((int)uStack_24 < iVar6) break;
        uVar8 = *(uint *)(iStack_a + 2);
        pcVar7 = (char *)*(undefined2 *)(iStack_a + 4);
        uVar17 = func_0x00029ada(0x291d,iStack_2c,uStack_2a,pcStack_28,uStack_26);
        uStack_24 = uStack_24 - iVar6;
        uStack_2a = uVar8;
        pcStack_28 = pcVar7;
      }
      iVar6 = iVar6 >> 1;
      iStack_a = iStack_a + 8;
      iVar10 = iVar10 + 1;
    }
    iStack_6 = iVar10 * 8 + -0x35f0;
    while( true ) {
      iStack_2c = (int)(uVar17 >> 0x10);
      uStack_26 = (uint)uVar17;
      bVar14 = uStack_24 == 0;
      bVar13 = (POPCOUNT(uStack_24 & 0xff) & 1U) == 0;
      if (-1 < (int)uStack_24) break;
      while( true ) {
        iStack_2c = (int)(uVar17 >> 0x10);
        uStack_26 = (uint)uVar17;
        if (-iVar6 < (int)uStack_24) break;
        uVar8 = *(uint *)(iStack_6 + 2);
        pcVar7 = (char *)*(undefined2 *)(iStack_6 + 4);
        uVar17 = func_0x00029ada(0x291d,iStack_2c,uStack_2a,pcStack_28,uStack_26);
        if ((((uVar17 & 0x7fff) == 0 && pcVar7 == (char *)0x0) && uVar8 == 0) &&
            (int)(uVar17 >> 0x10) == 0) {
          *(undefined2 *)0xbe42 = 0x3eb;
        }
        uStack_24 = uStack_24 + iVar6;
        uStack_2a = uVar8;
        pcStack_28 = pcVar7;
      }
      iVar6 = iVar6 >> 1;
      iStack_6 = iStack_6 + 8;
    }
    func_0x000294ee(0x291d,iStack_2c,uStack_2a,pcStack_28,uStack_26);
    if ((bVar14) && (!bVar13)) {
      *(undefined2 *)0xbe42 = 0x3eb;
    }
  }
LAB_2ebb_058b:
  uStack_26 = (uint)uVar17;
  if (param_3._2_2_ != 0 || (undefined2 *)param_3 != (undefined2 *)0x0) {
    if (!bVar4) {
      param_2 = pcVar5;
    }
    ((undefined2 *)param_3)[1] = param_2._2_2_;
    *param_3 = (char *)param_2;
  }
  if (bVar3) {
    uStack_26 = uStack_26 ^ 0x8000;
  }
  return uStack_26;
}



// -------------------------------------------------------------

// Function: CODE_58_far_0000 at 2f19:0000

int CODE_58_far_0000(undefined2 param_1,int param_2)

{
  if ((0x40 < param_2) && (param_2 < 0x5b)) {
    param_2 = param_2 + 0x20;
  }
  return param_2;
}



// -------------------------------------------------------------

// Function: CODE_58_near_0001 at 2f19:0001

int CODE_58_near_0001(undefined2 param_1,int param_2)

{
  if ((0x40 < param_2) && (param_2 < 0x5b)) {
    param_2 = param_2 + 0x20;
  }
  return param_2;
}



// -------------------------------------------------------------

// Function: CODE_58_far_001E at 2f19:001e

int CODE_58_far_001E(undefined2 param_1,int param_2)

{
  if ((0x60 < param_2) && (param_2 < 0x7b)) {
    param_2 = param_2 + -0x20;
  }
  return param_2;
}



// -------------------------------------------------------------

// Function: CODE_58_near_001F at 2f19:001f

int CODE_58_near_001F(undefined2 param_1,int param_2)

{
  if ((0x60 < param_2) && (param_2 < 0x7b)) {
    param_2 = param_2 + -0x20;
  }
  return param_2;
}



// -------------------------------------------------------------

// Function: CODE_59_far_0001 at 2f1c:000c

uint CODE_59_far_0001(undefined2 param_1,uint param_2)

{
  int unaff_BP;
  uint auStack_c [5];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  CODE_59_far_0162(0x2f1c,auStack_c);
  return auStack_c[0] & param_2;
}



// -------------------------------------------------------------

// Function: CODE_59_near_0002 at 2f1c:000d

uint CODE_59_near_0002(undefined2 param_1,uint param_2)

{
  uint auStack_c [5];
  
  CODE_59_far_0162(0x2f1c,auStack_c);
  return auStack_c[0] & param_2;
}



// -------------------------------------------------------------

// Function: CODE_59_far_0020 at 2f1c:002b

bool CODE_59_far_0020(undefined2 param_1,uint param_2)

{
  int unaff_BP;
  uint auStack_c [5];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  CODE_59_far_0162(0x2f1c,auStack_c);
  auStack_c[0] = auStack_c[0] & ~(param_2 & 0x3f);
  CODE_59_far_01A9(0x2f1c,auStack_c);
  return (param_2 & 0xffc0) == 0;
}



// -------------------------------------------------------------

// Function: CODE_59_near_0021 at 2f1c:002c

bool CODE_59_near_0021(undefined2 param_1,uint param_2)

{
  uint auStack_c [5];
  
  CODE_59_far_0162(0x2f1c,auStack_c);
  auStack_c[0] = auStack_c[0] & ~(param_2 & 0x3f);
  CODE_59_far_01A9(0x2f1c,auStack_c);
  return (param_2 & 0xffc0) == 0;
}



// -------------------------------------------------------------

// Function: CODE_59_far_005B at 2f1c:0066

bool CODE_59_far_005B(undefined2 param_1,uint *param_2,uint param_3)

{
  *param_2 = param_3;
  return (param_3 & 0xffc0) == 0;
}



// -------------------------------------------------------------

// Function: CODE_59_near_005C at 2f1c:0067

bool CODE_59_near_005C(undefined2 param_1,uint *param_2,uint param_3)

{
  *param_2 = param_3;
  return (param_3 & 0xffc0) == 0;
}



// -------------------------------------------------------------

// Function: CODE_59_far_0072 at 2f1c:007d

bool CODE_59_far_0072(undefined2 param_1,uint *param_2,uint param_3)

{
  undefined2 unaff_DS;
  
  *(uint *)0xbe44 = *(uint *)0xbe44 | *param_2 & 0x3f;
  return (param_3 & 0xffc0) == 0;
}



// -------------------------------------------------------------

// Function: CODE_59_near_0073 at 2f1c:007e

bool CODE_59_near_0073(undefined2 param_1,uint *param_2,uint param_3)

{
  undefined2 unaff_DS;
  
  *(uint *)0xbe44 = *(uint *)0xbe44 | *param_2 & 0x3f;
  return (param_3 & 0xffc0) == 0;
}



// -------------------------------------------------------------

// Function: CODE_59_far_0090 at 2f1c:009b

uint CODE_59_far_0090(void)

{
  int unaff_BP;
  undefined1 auStack_c [2];
  uint uStack_a;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  CODE_59_far_0162(0x2f1c,auStack_c);
  return uStack_a & 0xc00;
}



// -------------------------------------------------------------

// Function: CODE_59_near_0091 at 2f1c:009c

uint CODE_59_near_0091(void)

{
  undefined1 auStack_c [2];
  uint uStack_a;
  
  CODE_59_far_0162(0x2f1c,auStack_c);
  return uStack_a & 0xc00;
}



// -------------------------------------------------------------

// Function: CODE_59_far_00AF at 2f1c:00ba

undefined2 CODE_59_far_00AF(undefined2 param_1,uint param_2)

{
  int unaff_BP;
  undefined1 auStack_c [2];
  uint uStack_a;
  uint uStack_8;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  if ((param_2 & 0xf3ff) == 0) {
    CODE_59_far_0162(0x2f1c,auStack_c);
    uStack_a = uStack_a & 0xf3ff | param_2;
    uStack_8 = param_2;
    CODE_59_far_01A9(0x2f1c,auStack_c);
    return 1;
  }
  return 0;
}



// -------------------------------------------------------------

// Function: CODE_59_near_00B0 at 2f1c:00bb

undefined2 CODE_59_near_00B0(undefined2 param_1,uint param_2)

{
  undefined1 auStack_c [2];
  uint uStack_a;
  uint uStack_8;
  
  if ((param_2 & 0xf3ff) == 0) {
    CODE_59_far_0162(0x2f1c,auStack_c);
    uStack_a = uStack_a & 0xf3ff | param_2;
    uStack_8 = param_2;
    CODE_59_far_01A9(0x2f1c,auStack_c);
    return 1;
  }
  return 0;
}



// -------------------------------------------------------------

// Function: CODE_59_far_00F9 at 2f1c:0104

uint CODE_59_far_00F9(void)

{
  int unaff_BP;
  undefined1 auStack_c [2];
  uint uStack_a;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  CODE_59_far_0162(0x2f1c,auStack_c);
  return uStack_a & 0x300;
}



// -------------------------------------------------------------

// Function: CODE_59_near_00FA at 2f1c:0105

uint CODE_59_near_00FA(void)

{
  undefined1 auStack_c [2];
  uint uStack_a;
  
  CODE_59_far_0162(0x2f1c,auStack_c);
  return uStack_a & 0x300;
}



// -------------------------------------------------------------

// Function: CODE_59_far_0118 at 2f1c:0123

undefined2 CODE_59_far_0118(undefined2 param_1,uint param_2)

{
  int unaff_BP;
  undefined2 unaff_DS;
  undefined1 auStack_c [2];
  uint uStack_a;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  if (((param_2 & 0xfcff) == 0) && (*(int *)0xc8fa != 0)) {
    CODE_59_far_0162(0x2f1c,auStack_c);
    uStack_a = uStack_a & 0xfcff | param_2;
    CODE_59_far_01A9(0x2f1c,auStack_c);
    return 1;
  }
  return 0;
}



// -------------------------------------------------------------

// Function: CODE_59_near_0119 at 2f1c:0124

undefined2 CODE_59_near_0119(undefined2 param_1,uint param_2)

{
  undefined2 unaff_DS;
  undefined1 auStack_c [2];
  uint uStack_a;
  
  if (((param_2 & 0xfcff) == 0) && (*(int *)0xc8fa != 0)) {
    CODE_59_far_0162(0x2f1c,auStack_c);
    uStack_a = uStack_a & 0xfcff | param_2;
    CODE_59_far_01A9(0x2f1c,auStack_c);
    return 1;
  }
  return 0;
}



// -------------------------------------------------------------

// Function: CODE_59_far_0162 at 2f1c:016d

void CODE_59_far_0162(undefined2 param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 unaff_DS;
  
  if (*(int *)0xc8fa != 0) {
    uVar1 = CODE_50_near_1DBA(0x2f1c);
    *(uint *)0xbe44 = uVar1 | *(uint *)0xbe44 & 0x3f;
    uVar2 = CODE_50_near_1DC7(0x291d,0,0);
    *(undefined2 *)0xbe46 = uVar2;
    *(uint *)0xbe48 = *(uint *)0xbe46 & 0xc00;
  }
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  puVar3 = (undefined2 *)param_2;
  *param_2 = *(undefined2 *)0xbe44;
  puVar3[1] = *(undefined2 *)0xbe46;
  puVar3[2] = *(undefined2 *)0xbe48;
  puVar3[3] = *(undefined2 *)0xbe4a;
  puVar3[4] = *(undefined2 *)0xbe4c;
  return;
}



// -------------------------------------------------------------

// Function: CODE_59_near_0163 at 2f1c:016e

void CODE_59_near_0163(undefined2 param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 unaff_DS;
  
  if (*(int *)0xc8fa != 0) {
    uVar1 = CODE_50_near_1DBA(0x2f1c);
    *(uint *)0xbe44 = uVar1 | *(uint *)0xbe44 & 0x3f;
    uVar2 = CODE_50_near_1DC7(0x291d,0,0);
    *(undefined2 *)0xbe46 = uVar2;
    *(uint *)0xbe48 = *(uint *)0xbe46 & 0xc00;
  }
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  puVar3 = (undefined2 *)param_2;
  *param_2 = *(undefined2 *)0xbe44;
  puVar3[1] = *(undefined2 *)0xbe46;
  puVar3[2] = *(undefined2 *)0xbe48;
  puVar3[3] = *(undefined2 *)0xbe4a;
  puVar3[4] = *(undefined2 *)0xbe4c;
  return;
}



// -------------------------------------------------------------

// Function: CODE_59_far_01A9 at 2f1c:01b4

void CODE_59_far_01A9(undefined2 param_1,undefined2 *param_2,undefined2 param_3)

{
  undefined2 unaff_DS;
  
  *(undefined2 *)0xbe44 = *param_2;
  *(undefined2 *)0xbe46 = param_2[1];
  *(undefined2 *)0xbe48 = param_2[2];
  *(undefined2 *)0xbe4a = param_2[3];
  *(undefined2 *)0xbe4c = param_2[4];
  if (*(int *)0xc8fa != 0) {
    CODE_50_near_1DC7(0x2f1c,*(undefined2 *)0xbe46,0xf00);
  }
  return;
}



// -------------------------------------------------------------

// Function: CODE_59_near_01AA at 2f1c:01b5

void CODE_59_near_01AA(undefined2 param_1,undefined2 *param_2,undefined2 param_3)

{
  undefined2 unaff_DS;
  
  *(undefined2 *)0xbe44 = *param_2;
  *(undefined2 *)0xbe46 = param_2[1];
  *(undefined2 *)0xbe48 = param_2[2];
  *(undefined2 *)0xbe4a = param_2[3];
  *(undefined2 *)0xbe4c = param_2[4];
  if (*(int *)0xc8fa != 0) {
    CODE_50_near_1DC7(0x2f1c,*(undefined2 *)0xbe46,0xf00);
  }
  return;
}



// -------------------------------------------------------------

// Function: CODE_59_far_01E1 at 2f1c:01ec

void CODE_59_far_01E1(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int unaff_BP;
  
  CODE_59_far_0162(0x2f1c,param_2,param_3,unaff_BP + 1);
  CODE_59_far_01A9(0x2f1c,0xbe4e);
  return;
}



// -------------------------------------------------------------

// Function: CODE_59_near_01E2 at 2f1c:01ed

void CODE_59_near_01E2(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  CODE_59_far_0162(0x2f1c,param_2,param_3);
  CODE_59_far_01A9(0x2f1c,0xbe4e);
  return;
}



// -------------------------------------------------------------

