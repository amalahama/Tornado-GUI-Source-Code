// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: seg_291d.c
// Total Functions: 28
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// Function: seg_291d_031f at 291d:031f

uint seg_291d_031f(void)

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

// -------------------------------------------------------------

// Function: seg_291d_0b4d at 291d:0b4d

undefined4 seg_291d_0b4d(void)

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

// -------------------------------------------------------------

// Function: seg_291d_0bbf at 291d:0bbf

float seg_291d_0bbf(undefined2 param_1,undefined2 param_2)

{
  undefined4 in_stack_00000000;
  
  return (float)(double)CONCAT26(param_2,CONCAT24(param_1,in_stack_00000000));
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_291d_0c2c at 291d:0c2c

undefined4 seg_291d_0c2c(void)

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

// -------------------------------------------------------------

// Function: seg_291d_0c66 at 291d:0c66

undefined4 seg_291d_0c66(void)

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

// -------------------------------------------------------------

// Function: seg_291d_0d8f at 291d:0d8f

void seg_291d_0d8f(void)

{
  func_0x00029431();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_291d_0da9 at 291d:0da9

undefined2 seg_291d_0da9(undefined2 param_1,int param_2,int param_3,int param_4,uint param_5)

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

// -------------------------------------------------------------

// Function: seg_291d_10b7 at 291d:10b7

undefined4 seg_291d_10b7(void)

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

// -------------------------------------------------------------

// Function: seg_291d_1648 at 291d:1648

undefined4 seg_291d_1648(undefined2 param_1,double param_2,int param_3)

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

// -------------------------------------------------------------

// Function: seg_291d_1649 at 291d:1649

undefined4 seg_291d_1649(undefined2 param_1,double param_2,int param_3)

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

// -------------------------------------------------------------

// Function: seg_291d_1716 at 291d:1716

uint seg_291d_1716(undefined2 param_1,int param_2,uint param_3,uint param_4,uint param_5,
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

// -------------------------------------------------------------

// Function: seg_291d_1793 at 291d:1793

void seg_291d_1793(void)

{
  int unaff_SI;
  
  func_0x00029431();
                    /* WARNING: Could not recover jumptable at 0x0002a979. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)(unaff_SI * 2 + 0x17ae))();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_291d_180d at 291d:180d

uint seg_291d_180d(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4)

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

// -------------------------------------------------------------

// Function: seg_291d_1a90 at 291d:1a90

void seg_291d_1a90(void)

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

// -------------------------------------------------------------

// Function: seg_291d_1b6d at 291d:1b6d

undefined2 seg_291d_1b6d(undefined2 param_1,int param_2,uint param_3)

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

// -------------------------------------------------------------

// Function: seg_291d_1bba at 291d:1bba

void seg_291d_1bba(void)

{
  int unaff_SI;
  
  func_0x0002a1ae();
                    /* WARNING: Could not recover jumptable at 0x0002ad9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)(unaff_SI + 0x1bd3))();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_291d_1cd4 at 291d:1cd4

undefined2 seg_291d_1cd4(void)

{
  undefined2 in_AX;
  undefined2 unaff_DS;
  uint in_FPUStatusWord;
  
  *(uint *)0xbe44 = *(uint *)0xbe44 & 0x3f;
  *(uint *)0xbe44 = *(uint *)0xbe44 | in_FPUStatusWord;
  return in_AX;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_291d_1cff at 291d:1cff

undefined2 seg_291d_1cff(void)

{
  undefined2 in_AX;
  undefined2 unaff_DS;
  uint in_FPUStatusWord;
  
  *(uint *)0xbe44 = *(uint *)0xbe44 & 0x3f;
  *(uint *)0xbe44 = *(uint *)0xbe44 | in_FPUStatusWord;
  return in_AX;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_291d_1d23 at 291d:1d23

undefined2 seg_291d_1d23(void)

{
  undefined2 in_AX;
  
  return in_AX;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_291d_1d42 at 291d:1d42

undefined2 seg_291d_1d42(void)

{
  undefined2 in_AX;
  
  return in_AX;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_291d_1d4b at 291d:1d4b

undefined2 seg_291d_1d4b(void)

{
  undefined2 in_AX;
  
  return in_AX;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_291d_1d60 at 291d:1d60

void seg_291d_1d60(void)

{
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_291d_1d70 at 291d:1d70

int seg_291d_1d70(void)

{
  longdouble in_ST0;
  
  return (int)ROUND(in_ST0);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_291d_1d8d at 291d:1d8d

long seg_291d_1d8d(void)

{
  longdouble in_ST0;
  
  return (long)ROUND(in_ST0);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_291d_1da5 at 291d:1da5

void seg_291d_1da5(void)

{
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_291d_1db3 at 291d:1db3

undefined2 seg_291d_1db3(void)

{
  undefined2 in_FPUStatusWord;
  
  return in_FPUStatusWord;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_291d_1dbf at 291d:1dbf

undefined2 seg_291d_1dbf(void)

{
  undefined2 in_FPUStatusWord;
  
  return in_FPUStatusWord;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_291d_1dcc at 291d:1dcc

void seg_291d_1dcc(void)

{
  return;
}



// -------------------------------------------------------------
