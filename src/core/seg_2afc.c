// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: seg_2afc.c
// Total Functions: 105
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// Function: seg_2afc_0000 at 2afc:0000

void seg_2afc_0000(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  int unaff_BP;
  undefined4 uVar1;
  undefined1 auStack_a [8];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  uVar1 = func_0x00029d11(0x2afc);
  seg_2afc_00ee(auStack_a,0,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_0001 at 2afc:0001

void seg_2afc_0001(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  undefined1 auStack_a [8];
  
  uVar1 = func_0x00029d11(0x2afc);
  seg_2afc_00ee(auStack_a,0,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_0041 at 2afc:0041

undefined4
seg_2afc_0041(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5)

{
  int unaff_BP;
  undefined2 *puVar1;
  undefined1 auStack_a [8];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  puVar1 = (undefined2 *)seg_2afc_00ee(auStack_a,0,param_2,param_3,param_4,param_5);
  return CONCAT22(*puVar1,((undefined2 *)puVar1)[3]);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_0042 at 2afc:0042

undefined4
seg_2afc_0042(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined2 *puVar1;
  undefined1 auStack_a [8];
  
  puVar1 = (undefined2 *)seg_2afc_00ee(auStack_a,0,param_2,param_3,param_4,param_5);
  return CONCAT22(*puVar1,((undefined2 *)puVar1)[3]);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_0076 at 2afc:0076

void seg_2afc_0076(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  int unaff_BP;
  undefined4 uVar1;
  undefined1 auStack_a [8];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  uVar1 = func_0x00029d11(0x2afc);
  seg_2afc_00ee(auStack_a,1,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_0077 at 2afc:0077

void seg_2afc_0077(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  undefined1 auStack_a [8];
  
  uVar1 = func_0x00029d11(0x2afc);
  seg_2afc_00ee(auStack_a,1,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_00b8 at 2afc:00b8

undefined4
seg_2afc_00b8(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5)

{
  int unaff_BP;
  undefined2 *puVar1;
  undefined1 auStack_a [8];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  puVar1 = (undefined2 *)seg_2afc_00ee(auStack_a,1,param_2,param_3,param_4,param_5);
  return CONCAT22(*puVar1,((undefined2 *)puVar1)[3]);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_00b9 at 2afc:00b9

undefined4
seg_2afc_00b9(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined2 *puVar1;
  undefined1 auStack_a [8];
  
  puVar1 = (undefined2 *)seg_2afc_00ee(auStack_a,1,param_2,param_3,param_4,param_5);
  return CONCAT22(*puVar1,((undefined2 *)puVar1)[3]);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_00ee at 2afc:00ee

undefined2 *
seg_2afc_00ee(undefined2 *param_1,int param_2,undefined2 param_3,undefined2 param_4,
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
  
  iVar1 = seg_291d_0d8f(0x2afc,param_3,param_4,param_5,param_6);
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
        seg_2afc_2778(0x291d,(int)((ulong)uVar12 >> 0x10),uVar6,uVar4,(int)uVar12,7,0xc3b6);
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
        uVar11 = seg_2afc_2846(0x291d,6,uStack_18,uStack_16,uStack_14,uStack_12,param_3,param_4,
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
      uVar11 = seg_2afc_2846(0x291d,5,0,0,0,0,param_3,param_4,param_5,param_6,param_2);
      param_1[3] = (int)uVar11;
      param_1[2] = uVar6;
      param_1[1] = uVar3;
      *param_1 = (int)((ulong)uVar11 >> 0x10);
    }
  }
  else {
    uVar11 = seg_2e86_019c(0x291d,param_3,param_4,param_5,param_6,param_2);
    param_1[3] = (int)uVar11;
    param_1[2] = uVar5;
    param_1[1] = in_CX;
    *param_1 = (int)((ulong)uVar11 >> 0x10);
  }
  return param_1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_051a at 2afc:051a

void seg_2afc_051a(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  
  uVar1 = func_0x00029d11(0x2afc);
  seg_2afc_0541(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_051b at 2afc:051b

void seg_2afc_051b(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  
  uVar1 = func_0x00029d11(0x2afc);
  seg_2afc_0541(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_0541 at 2afc:0541

undefined2
seg_2afc_0541(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
  
  iVar1 = seg_291d_0d8f(0x2afc,param_2,param_3,param_4,param_5);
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
    uVar2 = seg_2e86_019c(0x291d,param_2,param_3,param_4,param_5,2);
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
    uVar2 = seg_2afc_2846(0x291d,5,0,0,0,0,param_2,param_3,param_4,param_5,2);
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
    uVar14 = seg_2afc_2778(0x291d,uVar6,uVar4,uVar5,(int)uVar15,2,0xc41e);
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
    uVar15 = seg_2afc_2778(0x291d,uVar6,uVar4,uVar5,(int)uVar15,4,0xc436);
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

// -------------------------------------------------------------

// Function: seg_2afc_0542 at 2afc:0542

undefined2
seg_2afc_0542(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
  
  iVar1 = seg_291d_0d8f(0x2afc,param_2,param_3,param_4,param_5);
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
    uVar2 = seg_2e86_019c(0x291d,param_2,param_3,param_4,param_5,2);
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
    uVar2 = seg_2afc_2846(0x291d,5,0,0,0,0,param_2,param_3,param_4,param_5,2);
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
    uVar14 = seg_2afc_2778(0x291d,uVar6,uVar4,uVar5,(int)uVar15,2,0xc41e);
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
    uVar15 = seg_2afc_2778(0x291d,uVar6,uVar4,uVar5,(int)uVar15,4,0xc436);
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

// -------------------------------------------------------------

// Function: seg_2afc_08a2 at 2afc:08a2

void seg_2afc_08a2(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  
  uVar1 = func_0x00029d11(0x2afc);
  seg_2afc_08c9(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_08a3 at 2afc:08a3

void seg_2afc_08a3(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  
  uVar1 = func_0x00029d11(0x2afc);
  seg_2afc_08c9(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_08c9 at 2afc:08c9

void seg_2afc_08c9(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
  iVar1 = seg_291d_0d8f(0x2afc,param_2,param_3,param_4,param_5);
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
    seg_2afc_2846(0x291d,1,0,0,0,0x7ff8,(int)((ulong)uVar12 >> 0x10),uVar3,uVar7,(int)uVar12,3);
    return;
  }
  if (*(int *)0xc8fa != 0) {
    seg_2e86_0000(0x291d,param_2,param_3,param_4,param_5);
    return;
  }
  uVar12 = seg_291d_1716(0x291d,param_2,param_3,param_4,param_5,&uStack_4);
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
  uVar12 = seg_291d_1648(0x291d,(int)((ulong)uVar12 >> 0x10),uVar5,uVar9,(int)uVar12,0xfffe);
  func_0x00029917(0x291d,uVar6,uVar3,uVar7,uVar2,(int)((ulong)uVar12 >> 0x10),uVar4,uVar8,
                  (int)uVar12);
  func_0x00029760(0x291d);
  uVar4 = uVar5;
  uVar8 = uVar9;
  uVar12 = func_0x00029917(0x291d,uVar6,uVar3,uVar7,uVar2,0xffff);
  uVar12 = func_0x00029760(0x291d,(int)((ulong)uVar12 >> 0x10),uVar4,uVar8,(int)uVar12);
  uVar12 = seg_291d_1648(0x291d,(int)((ulong)uVar12 >> 0x10),uVar5,uVar9,(int)uVar12);
  uStack_a = uVar5;
  uStack_8 = uVar9;
  if ((uStack_4 & 1) != 0) {
    uStack_8 = *(undefined2 *)0xc4ee;
    uStack_a = *(undefined2 *)0xc4ec;
    uVar12 = func_0x00029ada(0x291d,(int)((ulong)uVar12 >> 0x10),uVar5,uVar9,(int)uVar12);
  }
  uStack_c = (undefined2)((ulong)uVar12 >> 0x10);
  uStack_6 = (undefined2)uVar12;
  seg_291d_1648(0x291d,uStack_c,uStack_a,uStack_8,uStack_6,(int)(uStack_4 + 1) >> 1);
  *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_08ca at 2afc:08ca

void seg_2afc_08ca(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
  
  iVar1 = seg_291d_0d8f(0x2afc,param_2,param_3,param_4,param_5);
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
    seg_2afc_2846(0x291d,1,0,0,0,0x7ff8,(int)((ulong)uVar12 >> 0x10),uVar3,uVar7,(int)uVar12,3);
    return;
  }
  if (*(int *)0xc8fa != 0) {
    seg_2e86_0000(0x291d,param_2,param_3,param_4,param_5);
    return;
  }
  uVar12 = seg_291d_1716(0x291d,param_2,param_3,param_4,param_5,&uStack_4);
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
  uVar12 = seg_291d_1648(0x291d,(int)((ulong)uVar12 >> 0x10),uVar5,uVar9,(int)uVar12,0xfffe);
  func_0x00029917(0x291d,uVar6,uVar3,uVar7,uVar2,(int)((ulong)uVar12 >> 0x10),uVar4,uVar8,
                  (int)uVar12);
  func_0x00029760(0x291d);
  uVar4 = uVar5;
  uVar8 = uVar9;
  uVar12 = func_0x00029917(0x291d,uVar6,uVar3,uVar7,uVar2,0xffff);
  uVar12 = func_0x00029760(0x291d,(int)((ulong)uVar12 >> 0x10),uVar4,uVar8,(int)uVar12);
  uVar12 = seg_291d_1648(0x291d,(int)((ulong)uVar12 >> 0x10),uVar5,uVar9,(int)uVar12);
  uStack_a = uVar5;
  uStack_8 = uVar9;
  if ((uStack_4 & 1) != 0) {
    uStack_8 = *(undefined2 *)0xc4ee;
    uStack_a = *(undefined2 *)0xc4ec;
    uVar12 = func_0x00029ada(0x291d,(int)((ulong)uVar12 >> 0x10),uVar5,uVar9,(int)uVar12);
  }
  uStack_c = (undefined2)((ulong)uVar12 >> 0x10);
  uStack_6 = (undefined2)uVar12;
  seg_291d_1648(0x291d,uStack_c,uStack_a,uStack_8,uStack_6,(int)(uStack_4 + 1) >> 1);
  *(byte *)0xbe44 = *(byte *)0xbe44 | 0x20;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_0b46 at 2afc:0b46

void seg_2afc_0b46(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                     undefined2 param_9)

{
  int unaff_BP;
  undefined4 uVar1;
  
  uVar1 = func_0x00029ada(0x2afc,param_2,param_3,param_4,param_5,unaff_BP + 1);
  func_0x00029ada(0x291d,param_6,param_7,param_8,param_9,(int)((ulong)uVar1 >> 0x10),param_3,param_4
                  ,(int)uVar1);
  uVar1 = func_0x00029760(0x291d);
  seg_2afc_08c9(0x291d,(int)((ulong)uVar1 >> 0x10),param_7,param_8,(int)uVar1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_0b47 at 2afc:0b47

void seg_2afc_0b47(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                      undefined2 param_9)

{
  undefined4 uVar1;
  
  uVar1 = func_0x00029ada(0x2afc,param_2,param_3,param_4,param_5);
  func_0x00029ada(0x291d,param_6,param_7,param_8,param_9,(int)((ulong)uVar1 >> 0x10),param_3,param_4
                  ,(int)uVar1);
  uVar1 = func_0x00029760(0x291d);
  seg_2afc_08c9(0x291d,(int)((ulong)uVar1 >> 0x10),param_7,param_8,(int)uVar1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_0b9c at 2afc:0b9c

void seg_2afc_0b9c(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  int unaff_BP;
  undefined4 uVar1;
  undefined1 auStack_a [8];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  uVar1 = func_0x00029d11(0x2afc,0);
  seg_2afc_0c8a(auStack_a,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_0b9d at 2afc:0b9d

void seg_2afc_0b9d(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  undefined1 auStack_a [8];
  
  uVar1 = func_0x00029d11(0x2afc,0);
  seg_2afc_0c8a(auStack_a,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_0bdd at 2afc:0bdd

undefined4
seg_2afc_0bdd(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5)

{
  int unaff_BP;
  undefined2 *puVar1;
  undefined1 auStack_a [8];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  puVar1 = (undefined2 *)seg_2afc_0c8a(auStack_a,param_2,param_3,param_4,param_5,0);
  return CONCAT22(*puVar1,((undefined2 *)puVar1)[3]);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_0bde at 2afc:0bde

undefined4
seg_2afc_0bde(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined2 *puVar1;
  undefined1 auStack_a [8];
  
  puVar1 = (undefined2 *)seg_2afc_0c8a(auStack_a,param_2,param_3,param_4,param_5,0);
  return CONCAT22(*puVar1,((undefined2 *)puVar1)[3]);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_0c12 at 2afc:0c12

void seg_2afc_0c12(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  int unaff_BP;
  undefined4 uVar1;
  undefined1 auStack_a [8];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  uVar1 = func_0x00029d11(0x2afc,1);
  seg_2afc_0c8a(auStack_a,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_0c13 at 2afc:0c13

void seg_2afc_0c13(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  undefined1 auStack_a [8];
  
  uVar1 = func_0x00029d11(0x2afc,1);
  seg_2afc_0c8a(auStack_a,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_0c54 at 2afc:0c54

undefined4
seg_2afc_0c54(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5)

{
  int unaff_BP;
  undefined2 *puVar1;
  undefined1 auStack_a [8];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  puVar1 = (undefined2 *)seg_2afc_0c8a(auStack_a,param_2,param_3,param_4,param_5,1);
  return CONCAT22(*puVar1,((undefined2 *)puVar1)[3]);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_0c55 at 2afc:0c55

undefined4
seg_2afc_0c55(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined2 *puVar1;
  undefined1 auStack_a [8];
  
  puVar1 = (undefined2 *)seg_2afc_0c8a(auStack_a,param_2,param_3,param_4,param_5,1);
  return CONCAT22(*puVar1,((undefined2 *)puVar1)[3]);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_0c8a at 2afc:0c8a

undefined2 *
seg_2afc_0c8a(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
  
  iVar1 = seg_291d_0d8f(0x2afc,param_2,param_3,param_4,param_5);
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
    uVar11 = seg_2afc_270c(0x291d,param_6,param_2,param_3,param_4,param_5);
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
    uVar11 = seg_2e86_0123(0x291d,param_6,param_2,param_3,param_4,param_5);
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
    uVar11 = seg_291d_1648(0x291d,(int)((ulong)uVar11 >> 0x10),param_3,param_4,(int)uVar11);
    uVar4 = param_3;
    uVar5 = param_4;
    uVar12 = seg_2afc_08c9(0x291d,(int)((ulong)uVar11 >> 0x10),param_3,param_4,(int)uVar11,1);
    uVar12 = seg_291d_1648(0x2afc,(int)((ulong)uVar12 >> 0x10),uVar4,uVar5,(int)uVar12);
    uStack_2e = (undefined2)((ulong)uVar12 >> 0x10);
    uStack_28 = (uint)uVar12 ^ 0x8000;
    uStack_2c = uVar4;
    uStack_2a = uVar5;
    uStack_1c = param_3;
    uStack_1a = param_4;
  }
  uStack_1e = (undefined2)((ulong)uVar11 >> 0x10);
  uStack_18 = (undefined2)uVar11;
  uVar11 = seg_2afc_2778(0x291d,uStack_1e,uStack_1c,uStack_1a,uStack_18,4,0xc50a);
  uVar3 = uStack_1c;
  uVar6 = uStack_1a;
  uVar11 = func_0x00029ada(0x2afc,(int)((ulong)uVar11 >> 0x10),uVar4,uVar5,(int)uVar11);
  uVar4 = uVar3;
  uVar5 = uVar6;
  seg_2afc_2778(0x291d,uStack_1e,uStack_1c,uStack_1a,uStack_18,5,0xc532);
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

// -------------------------------------------------------------

// Function: seg_2afc_1161 at 2afc:1161

void seg_2afc_1161(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  
  uVar1 = func_0x00029d11(0x2afc,0,0,0,0x3ff0);
  seg_2afc_11eb(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1162 at 2afc:1162

void seg_2afc_1162(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  
  uVar1 = func_0x00029d11(0x2afc,0,0,0,0x3ff0);
  seg_2afc_11eb(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1191 at 2afc:1191

void seg_2afc_1191(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5)

{
  int unaff_BP;
  
  seg_2afc_11eb(0x2afc,param_2,param_3,param_4,param_5,0,0,0,0x3ff0,unaff_BP + 1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1192 at 2afc:1192

void seg_2afc_1192(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5)

{
  seg_2afc_11eb(0x2afc,param_2,param_3,param_4,param_5,0,0,0,0x3ff0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_11b5 at 2afc:11b5

void seg_2afc_11b5(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  
  uVar1 = func_0x00029d11(0x2afc);
  uVar1 = func_0x00029d11(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  seg_2afc_11eb(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_11b6 at 2afc:11b6

void seg_2afc_11b6(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  
  uVar1 = func_0x00029d11(0x2afc);
  uVar1 = func_0x00029d11(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  seg_2afc_11eb(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_11eb at 2afc:11eb

uint seg_2afc_11eb(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
  iVar2 = seg_291d_0d8f(0x2afc,param_2,param_3,param_4,param_5);
  iVar2 = iVar2 * 5;
  iVar3 = seg_291d_0d8f(0x291d,param_6,param_7,param_8,param_9);
  uVar7 = iVar1 + iVar2 + iVar3 + (uint)((param_9 & 0x8000) != 0) * 0x19;
  if (uVar7 < 100) {
                    /* WARNING: Could not recover jumptable at 0x0002c21c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (*(code *)*(undefined2 *)(uVar7 * 2 + -0x3a08))();
    return uVar7;
  }
  if (*(int *)0xc8fa != 0) {
    uVar7 = seg_2e86_00b7(0x291d,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             );
    return uVar7;
  }
  uVar7 = seg_2f1c_000c(0x291d,0x3f);
  seg_2f1c_002b(0x2f1c,0x3f);
  uVar18 = func_0x00029917(0x2f1c,param_2,param_3,param_4,param_5);
  uVar20 = uVar18 & 0xffff7fff;
  uVar11 = 0x2f1c;
  uVar4 = seg_2f1c_000c(0x291d,0x3f);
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
        uVar21 = seg_2afc_2778(0x291d,uVar6,uVar11,uVar8,(int)uVar19,3,0xc582);
        uVar5 = uVar11;
        uVar10 = uVar8;
        uVar21 = func_0x00029ada(0x2afc,(int)((ulong)uVar21 >> 0x10),uVar12,uVar9,(int)uVar21);
        uVar12 = uVar5;
        uVar9 = uVar10;
        seg_2afc_2778(0x291d,uVar6,uVar11,uVar8,(int)uVar19,4,0xc5a2);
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

// -------------------------------------------------------------

// Function: seg_2afc_11ec at 2afc:11ec

uint seg_2afc_11ec(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
  iVar2 = seg_291d_0d8f(0x2afc,param_2,param_3,param_4,param_5);
  iVar2 = iVar2 * 5;
  iVar3 = seg_291d_0d8f(0x291d,param_6,param_7,param_8,param_9);
  uVar7 = iVar1 + iVar2 + iVar3 + (uint)((param_9 & 0x8000) != 0) * 0x19;
  if (uVar7 < 100) {
                    /* WARNING: Could not recover jumptable at 0x0002c21c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (*(code *)*(undefined2 *)(uVar7 * 2 + -0x3a08))();
    return uVar7;
  }
  if (*(int *)0xc8fa != 0) {
    uVar7 = seg_2e86_00b7(0x291d,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             );
    return uVar7;
  }
  uVar7 = seg_2f1c_000c(0x291d,0x3f);
  seg_2f1c_002b(0x2f1c,0x3f);
  uVar18 = func_0x00029917(0x2f1c,param_2,param_3,param_4,param_5);
  uVar20 = uVar18 & 0xffff7fff;
  uVar11 = 0x2f1c;
  uVar4 = seg_2f1c_000c(0x291d,0x3f);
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
        uVar21 = seg_2afc_2778(0x291d,uVar6,uVar11,uVar8,(int)uVar19,3,0xc582);
        uVar5 = uVar11;
        uVar10 = uVar8;
        uVar21 = func_0x00029ada(0x2afc,(int)((ulong)uVar21 >> 0x10),uVar12,uVar9,(int)uVar21);
        uVar12 = uVar5;
        uVar9 = uVar10;
        seg_2afc_2778(0x291d,uVar6,uVar11,uVar8,(int)uVar19,4,0xc5a2);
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

// -------------------------------------------------------------

// Function: seg_2afc_17d8 at 2afc:17d8

undefined2
seg_2afc_17d8(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
  uVar1 = seg_2f1c_009b(0x2afc);
  uVar2 = 0x800;
  seg_2f1c_00ba(0x2f1c,0x800);
  uVar3 = seg_291d_180d(0x2f1c,param_2,param_3,param_4,param_5);
  seg_2f1c_00ba(0x291d,uVar1,(int)((ulong)uVar3 >> 0x10),uVar2,in_BX);
  return (int)uVar3;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_17d9 at 2afc:17d9

undefined2
seg_2afc_17d9(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
  uVar1 = seg_2f1c_009b(0x2afc);
  uVar2 = 0x800;
  seg_2f1c_00ba(0x2f1c,0x800);
  uVar3 = seg_291d_180d(0x2f1c,param_2,param_3,param_4,param_5);
  seg_2f1c_00ba(0x291d,uVar1,(int)((ulong)uVar3 >> 0x10),uVar2,in_BX);
  return (int)uVar3;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_184d at 2afc:184d

undefined4 seg_2afc_184d(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = seg_2f1c_009b(0x2afc);
  seg_2f1c_00ba(0x2f1c,0x800);
  uVar2 = seg_291d_1a90(0x2f1c,param_2,param_3);
  seg_2f1c_00ba(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_184e at 2afc:184e

undefined4 seg_2afc_184e(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = seg_2f1c_009b(0x2afc);
  seg_2f1c_00ba(0x2f1c,0x800);
  uVar2 = seg_291d_1a90(0x2f1c,param_2,param_3);
  seg_2f1c_00ba(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_188f at 2afc:188f

undefined2
seg_2afc_188f(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
  uVar1 = seg_2f1c_009b(0x2afc);
  uVar2 = 0x400;
  seg_2f1c_00ba(0x2f1c,0x400);
  uVar3 = seg_291d_180d(0x2f1c,param_2,param_3,param_4,param_5);
  seg_2f1c_00ba(0x291d,uVar1,(int)((ulong)uVar3 >> 0x10),uVar2,in_BX);
  return (int)uVar3;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1890 at 2afc:1890

undefined2
seg_2afc_1890(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
  uVar1 = seg_2f1c_009b(0x2afc);
  uVar2 = 0x400;
  seg_2f1c_00ba(0x2f1c,0x400);
  uVar3 = seg_291d_180d(0x2f1c,param_2,param_3,param_4,param_5);
  seg_2f1c_00ba(0x291d,uVar1,(int)((ulong)uVar3 >> 0x10),uVar2,in_BX);
  return (int)uVar3;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1904 at 2afc:1904

undefined4 seg_2afc_1904(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = seg_2f1c_009b(0x2afc);
  seg_2f1c_00ba(0x2f1c,0x400);
  uVar2 = seg_291d_1a90(0x2f1c,param_2,param_3);
  seg_2f1c_00ba(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1905 at 2afc:1905

undefined4 seg_2afc_1905(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = seg_2f1c_009b(0x2afc);
  seg_2f1c_00ba(0x2f1c,0x400);
  uVar2 = seg_291d_1a90(0x2f1c,param_2,param_3);
  seg_2f1c_00ba(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1946 at 2afc:1946

ulong seg_2afc_1946(undefined2 param_1,uint param_2,uint param_3,uint param_4,uint param_5,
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

// -------------------------------------------------------------

// Function: seg_2afc_1947 at 2afc:1947

ulong seg_2afc_1947(undefined2 param_1,uint param_2,uint param_3,uint param_4,uint param_5,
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

// -------------------------------------------------------------

// Function: seg_2afc_19a7 at 2afc:19a7

ulong seg_2afc_19a7(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5)

{
  return CONCAT22(param_2,param_5) | 8;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_19a8 at 2afc:19a8

ulong seg_2afc_19a8(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                       undefined2 param_5)

{
  return CONCAT22(param_2,param_5) | 8;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_19be at 2afc:19be

undefined4
seg_2afc_19be(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = seg_2f1c_009b(0x2afc);
  seg_2f1c_00ba(0x2f1c,0);
  uVar2 = seg_291d_180d(0x2f1c,param_2,param_3,param_4,param_5);
  seg_2f1c_00ba(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_19bf at 2afc:19bf

undefined4
seg_2afc_19bf(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = seg_2f1c_009b(0x2afc);
  seg_2f1c_00ba(0x2f1c,0);
  uVar2 = seg_291d_180d(0x2f1c,param_2,param_3,param_4,param_5);
  seg_2f1c_00ba(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1a0c at 2afc:1a0c

undefined4 seg_2afc_1a0c(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = seg_2f1c_009b(0x2afc);
  seg_2f1c_00ba(0x2f1c,0);
  uVar2 = seg_291d_1a90(0x2f1c,param_2,param_3);
  seg_2f1c_00ba(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1a0d at 2afc:1a0d

undefined4 seg_2afc_1a0d(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = seg_2f1c_009b(0x2afc);
  seg_2f1c_00ba(0x2f1c,0);
  uVar2 = seg_291d_1a90(0x2f1c,param_2,param_3);
  seg_2f1c_00ba(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1a48 at 2afc:1a48

undefined4
seg_2afc_1a48(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5)

{
  int unaff_BP;
  uint uVar1;
  undefined4 uVar2;
  uint auStack_c [5];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  seg_2f1c_016d(0x2afc,auStack_c);
  uVar1 = auStack_c[0] & 0x20;
  uVar2 = seg_291d_180d(0x2f1c,param_2,param_3,param_4,param_5);
  seg_2f1c_016d(0x291d,auStack_c);
  auStack_c[0] = auStack_c[0] & 0xffdf | uVar1;
  seg_2f1c_01b4(0x2f1c,auStack_c);
  return uVar2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1a49 at 2afc:1a49

undefined4
seg_2afc_1a49(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint auStack_c [5];
  
  seg_2f1c_016d(0x2afc,auStack_c);
  uVar1 = auStack_c[0] & 0x20;
  uVar2 = seg_291d_180d(0x2f1c,param_2,param_3,param_4,param_5);
  seg_2f1c_016d(0x291d,auStack_c);
  auStack_c[0] = auStack_c[0] & 0xffdf | uVar1;
  seg_2f1c_01b4(0x2f1c,auStack_c);
  return uVar2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1ab9 at 2afc:1ab9

undefined4 seg_2afc_1ab9(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int unaff_BP;
  uint uVar1;
  undefined4 uVar2;
  uint auStack_c [5];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  seg_2f1c_016d(0x2afc,auStack_c);
  uVar1 = auStack_c[0] & 0x20;
  uVar2 = seg_291d_1a90(0x2f1c,param_2,param_3);
  seg_2f1c_016d(0x291d,auStack_c);
  auStack_c[0] = auStack_c[0] & 0xffdf | uVar1;
  seg_2f1c_01b4(0x2f1c,auStack_c);
  return uVar2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1aba at 2afc:1aba

undefined4 seg_2afc_1aba(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint auStack_c [5];
  
  seg_2f1c_016d(0x2afc,auStack_c);
  uVar1 = auStack_c[0] & 0x20;
  uVar2 = seg_291d_1a90(0x2f1c,param_2,param_3);
  seg_2f1c_016d(0x291d,auStack_c);
  auStack_c[0] = auStack_c[0] & 0xffdf | uVar1;
  seg_2f1c_01b4(0x2f1c,auStack_c);
  return uVar2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1b19 at 2afc:1b19

undefined4
seg_2afc_1b19(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = seg_2f1c_009b(0x2afc);
  seg_2f1c_00ba(0x2f1c,0xc00);
  uVar2 = seg_291d_180d(0x2f1c,param_2,param_3,param_4,param_5);
  seg_2f1c_00ba(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1b1a at 2afc:1b1a

undefined4
seg_2afc_1b1a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = seg_2f1c_009b(0x2afc);
  seg_2f1c_00ba(0x2f1c,0xc00);
  uVar2 = seg_291d_180d(0x2f1c,param_2,param_3,param_4,param_5);
  seg_2f1c_00ba(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1b68 at 2afc:1b68

undefined4 seg_2afc_1b68(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = seg_2f1c_009b(0x2afc);
  seg_2f1c_00ba(0x2f1c,0xc00);
  uVar2 = seg_291d_1a90(0x2f1c,param_2,param_3);
  seg_2f1c_00ba(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1b69 at 2afc:1b69

undefined4 seg_2afc_1b69(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = seg_2f1c_009b(0x2afc);
  seg_2f1c_00ba(0x2f1c,0xc00);
  uVar2 = seg_291d_1a90(0x2f1c,param_2,param_3);
  seg_2f1c_00ba(0x291d,uVar1);
  return uVar2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1ba5 at 2afc:1ba5

void seg_2afc_1ba5(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5)

{
  int unaff_BP;
  
  seg_291d_180d(0x2afc,param_2,param_3,param_4,param_5,unaff_BP + 1);
  func_0x00029ea7(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1ba6 at 2afc:1ba6

void seg_2afc_1ba6(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5)

{
  seg_291d_180d(0x2afc,param_2,param_3,param_4,param_5);
  func_0x00029ea7(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1bc5 at 2afc:1bc5

undefined4
seg_2afc_1bc5(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar1 = seg_2f1c_009b(0x2afc);
  seg_2f1c_00ba(0x2f1c,0xc00);
  uVar2 = 0;
  uVar3 = uVar2;
  uVar4 = func_0x00029760(0x2f1c,param_2,param_3,param_4,param_5);
  seg_291d_180d(0x291d,(int)((ulong)uVar4 >> 0x10),uVar2,uVar3,(int)uVar4);
  uVar4 = func_0x00029ea7(0x291d);
  seg_2f1c_00ba(0x291d,uVar1);
  return uVar4;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1bc6 at 2afc:1bc6

undefined4
seg_2afc_1bc6(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar1 = seg_2f1c_009b(0x2afc);
  seg_2f1c_00ba(0x2f1c,0xc00);
  uVar2 = 0;
  uVar3 = uVar2;
  uVar4 = func_0x00029760(0x2f1c,param_2,param_3,param_4,param_5);
  seg_291d_180d(0x291d,(int)((ulong)uVar4 >> 0x10),uVar2,uVar3,(int)uVar4);
  uVar4 = func_0x00029ea7(0x291d);
  seg_2f1c_00ba(0x291d,uVar1);
  return uVar4;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1c2f at 2afc:1c2f

void seg_2afc_1c2f(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5)

{
  int unaff_BP;
  undefined1 auStack_4 [2];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  seg_2afc_1c85(0x2afc,param_2,param_3,param_4,param_5,auStack_4);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1c30 at 2afc:1c30

void seg_2afc_1c30(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5)

{
  undefined1 auStack_4 [2];
  
  seg_2afc_1c85(0x2afc,param_2,param_3,param_4,param_5,auStack_4);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1c54 at 2afc:1c54

void seg_2afc_1c54(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                     undefined2 param_9)

{
  int unaff_BP;
  undefined1 auStack_4 [2];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  seg_2afc_1f80(0x2afc,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,auStack_4)
  ;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1c55 at 2afc:1c55

void seg_2afc_1c55(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                      undefined2 param_9)

{
  undefined1 auStack_4 [2];
  
  seg_2afc_1f80(0x2afc,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,auStack_4)
  ;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_1c85 at 2afc:1c85

void seg_2afc_1c85(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5,undefined2 *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_DS;
  
  *param_6 = 0;
  iVar1 = seg_291d_1b6d(0x2afc,param_4,param_5);
  if (iVar1 == 4) {
    iVar1 = 3;
  }
  iVar2 = seg_291d_1b6d(0x291d,param_2,param_3);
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

// -------------------------------------------------------------

// Function: seg_2afc_1c86 at 2afc:1c86

void seg_2afc_1c86(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5,undefined2 *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_DS;
  
  *param_6 = 0;
  iVar1 = seg_291d_1b6d(0x2afc,param_4,param_5);
  if (iVar1 == 4) {
    iVar1 = 3;
  }
  iVar2 = seg_291d_1b6d(0x291d,param_2,param_3);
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

// -------------------------------------------------------------

// Function: seg_2afc_1f80 at 2afc:1f80

void seg_2afc_1f80(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                     undefined2 param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_DS;
  
  iVar1 = seg_291d_0da9(0x2afc,param_6,param_7,param_8,param_9);
  if (iVar1 == 4) {
    iVar1 = 3;
  }
  iVar2 = seg_291d_0da9(0x291d,param_2,param_3,param_4,param_5);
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

// -------------------------------------------------------------

// Function: seg_2afc_1f81 at 2afc:1f81

void seg_2afc_1f81(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                      undefined2 param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_DS;
  
  iVar1 = seg_291d_0da9(0x2afc,param_6,param_7,param_8,param_9);
  if (iVar1 == 4) {
    iVar1 = 3;
  }
  iVar2 = seg_291d_0da9(0x291d,param_2,param_3,param_4,param_5);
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

// -------------------------------------------------------------

// Function: seg_2afc_2286 at 2afc:2286

void seg_2afc_2286(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 param_4,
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
    seg_2e86_0095(0x291d,(int)((ulong)uVar2 >> 0x10),in_CX,in_BX,(int)uVar2);
    func_0x00029d84(0x2e86);
    return;
  }
  uVar1 = 0x2afc;
  uVar3 = seg_2afc_1c2f(0x2afc,param_2,param_3 & 0x7fff,param_4,param_5 & 0x7fff);
  if ((uVar3 & 0x80000000) != 0) {
    uVar1 = 0x291d;
    uVar3 = func_0x0002a336(0x2afc);
  }
  seg_2afc_296e(uVar1,uVar3,param_2,param_3);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_2287 at 2afc:2287

void seg_2afc_2287(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 param_4,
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
    seg_2e86_0095(0x291d,(int)((ulong)uVar2 >> 0x10),in_CX,in_BX,(int)uVar2);
    func_0x00029d84(0x2e86);
    return;
  }
  uVar1 = 0x2afc;
  uVar3 = seg_2afc_1c2f(0x2afc,param_2,param_3 & 0x7fff,param_4,param_5 & 0x7fff);
  if ((uVar3 & 0x80000000) != 0) {
    uVar1 = 0x291d;
    uVar3 = func_0x0002a336(0x2afc);
  }
  seg_2afc_296e(uVar1,uVar3,param_2,param_3);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_232a at 2afc:232a

void seg_2afc_232a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
    seg_2e86_0095(0x2afc,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return;
  }
  uVar1 = 0x2afc;
  uStack_8 = param_3;
  uStack_6 = param_4;
  uVar2 = seg_2afc_1c54(0x2afc,param_2,param_3,param_4,param_5 & 0x7fff,param_6,param_7,param_8,
                           param_9 & 0x7fff);
  if ((uVar2 & 0x8000) != 0) {
    uVar1 = 0x291d;
    uVar2 = func_0x00029760(0x2afc,(int)(uVar2 >> 0x10),uStack_8,uStack_6,(int)uVar2);
    uStack_8 = param_7;
    uStack_6 = param_8;
  }
  uStack_a = (undefined2)(uVar2 >> 0x10);
  uStack_4 = (undefined2)uVar2;
  seg_2afc_294e(uVar1,uStack_a,uStack_8,uStack_6,uStack_4,param_2,param_3,param_4,param_5);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_232b at 2afc:232b

void seg_2afc_232b(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
    seg_2e86_0095(0x2afc,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return;
  }
  uVar1 = 0x2afc;
  uStack_8 = param_3;
  uStack_6 = param_4;
  uVar2 = seg_2afc_1c54(0x2afc,param_2,param_3,param_4,param_5 & 0x7fff,param_6,param_7,param_8,
                           param_9 & 0x7fff);
  if ((uVar2 & 0x8000) != 0) {
    uVar1 = 0x291d;
    uVar2 = func_0x00029760(0x2afc,(int)(uVar2 >> 0x10),uStack_8,uStack_6,(int)uVar2);
    uStack_8 = param_7;
    uStack_6 = param_8;
  }
  uStack_a = (undefined2)(uVar2 >> 0x10);
  uStack_4 = (undefined2)uVar2;
  seg_2afc_294e(uVar1,uStack_a,uStack_8,uStack_6,uStack_4,param_2,param_3,param_4,param_5);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_23f7 at 2afc:23f7

void seg_2afc_23f7(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 *param_4)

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
    uVar1 = seg_2f1c_009b(0x291d);
    seg_2f1c_00ba(0x2f1c,0xc00);
    uVar8 = seg_2afc_1ab9(0x2f1c,param_2,param_3);
    puVar2[1] = (int)((ulong)uVar8 >> 0x10);
    *param_4 = (int)uVar8;
    uVar5 = 0x2f1c;
    seg_2f1c_00ba(0x2afc,uVar1);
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
  seg_2afc_294e(0x291d,(int)((ulong)uVar8 >> 0x10),uVar1,uVar5,(int)uVar8);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_23f8 at 2afc:23f8

void seg_2afc_23f8(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 *param_4)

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
    uVar1 = seg_2f1c_009b(0x291d);
    seg_2f1c_00ba(0x2f1c,0xc00);
    uVar8 = seg_2afc_1ab9(0x2f1c,param_2,param_3);
    puVar2[1] = (int)((ulong)uVar8 >> 0x10);
    *param_4 = (int)uVar8;
    uVar5 = 0x2f1c;
    seg_2f1c_00ba(0x2afc,uVar1);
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
  seg_2afc_294e(0x291d,(int)((ulong)uVar8 >> 0x10),uVar1,uVar5,(int)uVar8);
  func_0x00029d84(0x2afc);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_24c8 at 2afc:24c8

void seg_2afc_24c8(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
    uVar1 = seg_2f1c_009b(0x2afc);
    seg_2f1c_00ba(0x2f1c,0xc00);
    uVar8 = seg_2afc_1a48(0x2f1c,param_2,param_3,param_4,param_5);
    puVar3[3] = (int)uVar8;
    puVar3[2] = in_BX;
    puVar3[1] = in_CX;
    *param_6 = (int)((ulong)uVar8 >> 0x10);
    uVar5 = 0x2f1c;
    seg_2f1c_00ba(0x2afc,uVar1);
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
  seg_2afc_294e(0x291d,(int)((ulong)uVar8 >> 0x10),uVar1,uVar2,(int)uVar8);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_24c9 at 2afc:24c9

void seg_2afc_24c9(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
    uVar1 = seg_2f1c_009b(0x2afc);
    seg_2f1c_00ba(0x2f1c,0xc00);
    uVar8 = seg_2afc_1a48(0x2f1c,param_2,param_3,param_4,param_5);
    puVar3[3] = (int)uVar8;
    puVar3[2] = in_BX;
    puVar3[1] = in_CX;
    *param_6 = (int)((ulong)uVar8 >> 0x10);
    uVar5 = 0x2f1c;
    seg_2f1c_00ba(0x2afc,uVar1);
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
  seg_2afc_294e(0x291d,(int)((ulong)uVar8 >> 0x10),uVar1,uVar2,(int)uVar8);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_25a9 at 2afc:25a9

void seg_2afc_25a9(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  undefined2 in_stack_00000008;
  undefined2 in_stack_0000000a;
  
  uVar1 = func_0x00029d11(0x2afc,in_stack_00000008,in_stack_0000000a);
  seg_291d_1716(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_25aa at 2afc:25aa

void seg_2afc_25aa(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  undefined2 in_stack_00000008;
  undefined2 in_stack_0000000a;
  
  uVar1 = func_0x00029d11(0x2afc,in_stack_00000008,in_stack_0000000a);
  seg_291d_1716(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_25d6 at 2afc:25d6

void seg_2afc_25d6(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  undefined2 in_stack_00000008;
  
  uVar1 = func_0x00029d11(0x2afc,in_stack_00000008);
  seg_291d_1648(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_25d7 at 2afc:25d7

void seg_2afc_25d7(void)

{
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar1;
  undefined2 in_stack_00000008;
  
  uVar1 = func_0x00029d11(0x2afc,in_stack_00000008);
  seg_291d_1648(0x291d,(int)((ulong)uVar1 >> 0x10),in_CX,in_BX,(int)uVar1);
  func_0x00029d84(0x291d);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_2600 at 2afc:2600

void seg_2afc_2600(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5,int param_6,int param_7)

{
  uint uVar1;
  int unaff_BP;
  bool bVar2;
  
  uVar1 = joystick_000e(0x2afc,param_6,unaff_BP + 1);
  bVar2 = (int)uVar1 >> 0xf < 0;
  if ((-1 < (int)uVar1 || bVar2) && ((bVar2 || (uVar1 < 0x8000)))) {
    seg_291d_1648(0x283e,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  if ((param_7 < 0) || ((param_7 < 1 && (param_6 == 0)))) {
    seg_291d_1648(0x283e,param_2,param_3,param_4,param_5,0x8000);
  }
  else {
    seg_291d_1648(0x283e,param_2,param_3,param_4,param_5,0x8000);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_2601 at 2afc:2601

void seg_2afc_2601(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5,int param_6,int param_7)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = joystick_000e(0x2afc,param_6);
  bVar2 = (int)uVar1 >> 0xf < 0;
  if ((-1 < (int)uVar1 || bVar2) && ((bVar2 || (uVar1 < 0x8000)))) {
    seg_291d_1648(0x283e,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  if ((param_7 < 0) || ((param_7 < 1 && (param_6 == 0)))) {
    seg_291d_1648(0x283e,param_2,param_3,param_4,param_5,0x8000);
  }
  else {
    seg_291d_1648(0x283e,param_2,param_3,param_4,param_5,0x8000);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_2677 at 2afc:2677

void seg_2afc_2677(void)

{
  uint uVar1;
  undefined2 in_CX;
  undefined2 in_BX;
  bool bVar2;
  undefined4 uVar3;
  int in_stack_00000008;
  int in_stack_0000000a;
  
  uVar1 = joystick_000e(0x2afc,in_stack_00000008);
  bVar2 = (int)uVar1 >> 0xf < 0;
  if ((-1 < (int)uVar1 || bVar2) && ((bVar2 || (uVar1 < 0x8000)))) {
    uVar3 = func_0x00029d11(0x283e,in_stack_00000008);
    seg_291d_1648(0x291d,(int)((ulong)uVar3 >> 0x10),in_CX,in_BX,(int)uVar3);
    func_0x00029d84(0x291d);
    return;
  }
  if ((in_stack_0000000a < 0) || ((in_stack_0000000a < 1 && (in_stack_00000008 == 0)))) {
    uVar3 = func_0x00029d11(0x283e,0x8000);
    seg_291d_1648(0x291d,(int)((ulong)uVar3 >> 0x10),in_CX,in_BX,(int)uVar3);
    func_0x00029d84(0x291d);
  }
  else {
    uVar3 = func_0x00029d11(0x283e,0x8000);
    seg_291d_1648(0x291d,(int)((ulong)uVar3 >> 0x10),in_CX,in_BX,(int)uVar3);
    func_0x00029d84(0x291d);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_2678 at 2afc:2678

void seg_2afc_2678(void)

{
  uint uVar1;
  undefined2 in_CX;
  undefined2 in_BX;
  bool bVar2;
  undefined4 uVar3;
  int in_stack_00000008;
  int in_stack_0000000a;
  
  uVar1 = joystick_000e(0x2afc,in_stack_00000008);
  bVar2 = (int)uVar1 >> 0xf < 0;
  if ((-1 < (int)uVar1 || bVar2) && ((bVar2 || (uVar1 < 0x8000)))) {
    uVar3 = func_0x00029d11(0x283e,in_stack_00000008);
    seg_291d_1648(0x291d,(int)((ulong)uVar3 >> 0x10),in_CX,in_BX,(int)uVar3);
    func_0x00029d84(0x291d);
    return;
  }
  if ((in_stack_0000000a < 0) || ((in_stack_0000000a < 1 && (in_stack_00000008 == 0)))) {
    uVar3 = func_0x00029d11(0x283e,0x8000);
    seg_291d_1648(0x291d,(int)((ulong)uVar3 >> 0x10),in_CX,in_BX,(int)uVar3);
    func_0x00029d84(0x291d);
  }
  else {
    uVar3 = func_0x00029d11(0x283e,0x8000);
    seg_291d_1648(0x291d,(int)((ulong)uVar3 >> 0x10),in_CX,in_BX,(int)uVar3);
    func_0x00029d84(0x291d);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_270c at 2afc:270c

undefined4 seg_2afc_270c(undefined2 param_1,int param_2)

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
  seg_2f3c_000e(0x2afc,&uStack_20);
  return 0x7ff8;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_270d at 2afc:270d

undefined4 seg_2afc_270d(undefined2 param_1,int param_2)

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
  seg_2f3c_000e(0x2afc,&uStack_20);
  return 0x7ff8;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_2778 at 2afc:2778

undefined2
seg_2afc_2778(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
    uVar1 = seg_2e86_0028(0x2afc,param_2,param_3,param_4,param_5,param_6,(int)param_7,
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

// -------------------------------------------------------------

// Function: seg_2afc_2779 at 2afc:2779

undefined2
seg_2afc_2779(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
    uVar1 = seg_2e86_0028(0x2afc,param_2,param_3,param_4,param_5,param_6,(int)param_7,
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

// -------------------------------------------------------------

// Function: seg_2afc_2846 at 2afc:2846

undefined4
seg_2afc_2846(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5,undefined2 param_6)

{
  undefined2 unaff_DS;
  int in_stack_00000016;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  
  uStack_20 = param_2;
  uStack_1e = *(undefined2 *)(in_stack_00000016 * 2 + -0x36d0);
  seg_2f3c_000e(0x2afc,&uStack_20);
  return CONCAT22(param_3,param_6);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_2847 at 2afc:2847

undefined4
seg_2afc_2847(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,undefined2 param_6)

{
  undefined2 unaff_DS;
  int in_stack_00000016;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  
  uStack_20 = param_2;
  uStack_1e = *(undefined2 *)(in_stack_00000016 * 2 + -0x36d0);
  seg_2f3c_000e(0x2afc,&uStack_20);
  return CONCAT22(param_3,param_6);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_28b2 at 2afc:28b2

undefined4
seg_2afc_28b2(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
  uVar1 = seg_291d_0da9(0x2afc,param_3,param_4,param_5,param_6);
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
  seg_2f3c_000e(0x291d,&uStack_20);
  return CONCAT22(uStack_a,uStack_4);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_28b3 at 2afc:28b3

undefined4
seg_2afc_28b3(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
  
  uVar1 = seg_291d_0da9(0x2afc,param_3,param_4,param_5,param_6);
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
  seg_2f3c_000e(0x291d,&uStack_20);
  return CONCAT22(uStack_a,uStack_4);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_294e at 2afc:294e

undefined4
seg_2afc_294e(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                uint param_5)

{
  uint in_stack_00000012;
  
  param_5 = param_5 & 0x7fff;
  return CONCAT22(param_2,param_5 | in_stack_00000012 & 0x8000);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_294f at 2afc:294f

undefined4
seg_2afc_294f(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 uint param_5)

{
  uint in_stack_00000012;
  
  param_5 = param_5 & 0x7fff;
  return CONCAT22(param_2,param_5 | in_stack_00000012 & 0x8000);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_296e at 2afc:296e

undefined4
seg_2afc_296e(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 param_4,uint param_5)

{
  param_3 = param_3 & 0x7fff;
  return CONCAT22(param_3 | param_5 & 0x8000,param_2);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_296f at 2afc:296f

undefined4
seg_2afc_296f(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 param_4,uint param_5
                 )

{
  param_3 = param_3 & 0x7fff;
  return CONCAT22(param_3 | param_5 & 0x8000,param_2);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_2988 at 2afc:2988

ulong seg_2afc_2988(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5)

{
  return CONCAT22(param_2,param_5) & 0xffff7fff;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_2989 at 2afc:2989

ulong seg_2afc_2989(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                       undefined2 param_5)

{
  return CONCAT22(param_2,param_5) & 0xffff7fff;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_299f at 2afc:299f

ulong seg_2afc_299f(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  return CONCAT22(param_3,param_2) & 0x7fffffff;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_29a0 at 2afc:29a0

ulong seg_2afc_29a0(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  return CONCAT22(param_3,param_2) & 0x7fffffff;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2afc_29d0 at 2afc:29d0

char * seg_2afc_29d0(undefined2 param_1,char *param_2,char param_3)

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
