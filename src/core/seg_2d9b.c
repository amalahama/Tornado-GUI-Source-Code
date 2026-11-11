// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: seg_2d9b.c
// Total Functions: 19
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// Function: seg_2d9b_0004 at 2d9b:0004

void seg_2d9b_0004(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5)

{
  int unaff_BP;
  
  seg_2d9b_00d7(0xc,0x2663,0x80,0x2903,param_2,param_3,param_4,param_5,&stack0x000c,unaff_BP + 1
                   );
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2d9b_0005 at 2d9b:0005

void seg_2d9b_0005(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                      undefined2 param_5)

{
  seg_2d9b_00d7(0xc,0x2663,0x80,0x2903,param_2,param_3,param_4,param_5,&stack0x000c);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2d9b_0031 at 2d9b:0031

void seg_2d9b_0031(void)

{
  seg_2d9b_00d7(0xc,0x2663,0x80,0x2903,0xc066);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2d9b_0032 at 2d9b:0032

void seg_2d9b_0032(void)

{
  seg_2d9b_00d7(0xc,0x2663,0x80,0x2903,0xc066);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2d9b_005d at 2d9b:005d

int seg_2d9b_005d(undefined2 param_1,int *param_2)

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

// -------------------------------------------------------------

// Function: seg_2d9b_005e at 2d9b:005e

int seg_2d9b_005e(undefined2 param_1,int *param_2)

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

// -------------------------------------------------------------

// Function: seg_2d9b_0088 at 2d9b:0088

int seg_2d9b_0088(undefined2 param_1,int param_2,int *param_3)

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

// -------------------------------------------------------------

// Function: seg_2d9b_0089 at 2d9b:0089

int seg_2d9b_0089(undefined2 param_1,int param_2,int *param_3)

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

// -------------------------------------------------------------

// Function: seg_2d9b_00ab at 2d9b:00ab

void seg_2d9b_00ab(void)

{
  undefined2 in_stack_00000008;
  undefined2 in_stack_0000000a;
  
  seg_2d9b_00d7(0x88,0x2d9b,0x5d,0x2d9b,&stack0x0004);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2d9b_00ac at 2d9b:00ac

void seg_2d9b_00ac(void)

{
  undefined2 in_stack_00000008;
  undefined2 in_stack_0000000a;
  
  seg_2d9b_00d7(0x88,0x2d9b,0x5d,0x2d9b,&stack0x0004);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2d9b_00d7 at 2d9b:00d7

/* WARNING: Removing unreachable block (ram,0x0002e03f) */

undefined2
seg_2d9b_00d7(code *param_1,undefined2 param_2,code *param_3,undefined2 param_4,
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

// -------------------------------------------------------------

// Function: seg_2d9b_069d at 2d9b:069d

/* WARNING: Removing unreachable block (ram,0x0002e0ef) */
/* WARNING: Removing unreachable block (ram,0x0002e23d) */
/* WARNING: Removing unreachable block (ram,0x0002e247) */
/* WARNING: Removing unreachable block (ram,0x0002e277) */
/* WARNING: Removing unreachable block (ram,0x0002e252) */
/* WARNING: Removing unreachable block (ram,0x0002e297) */

undefined2 seg_2d9b_069d(int param_1)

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

// -------------------------------------------------------------

// Function: seg_2d9b_08fc at 2d9b:08fc

int seg_2d9b_08fc(int *param_1)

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
  sb_driver_0002(0x2d9b,acStack_111);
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

// -------------------------------------------------------------

// Function: seg_2d9b_0a2c at 2d9b:0a2c

int seg_2d9b_0a2c(undefined2 param_1,char *param_2,char *param_3,int param_4)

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
    bStack_4 = seg_2f19_001e(uVar3,(int)*pcVar1);
    param_3 = (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 1);
    bStack_3 = seg_2f19_001e(0x2f19,(int)*pcVar2);
    if (bStack_4 == 0) break;
    bStack_4 = seg_2f19_001e(0x2f19,bStack_4);
    uVar3 = 0x2f19;
    bStack_3 = seg_2f19_001e(0x2f19,bStack_3);
    param_4 = param_4 + -1;
  } while (bStack_3 == bStack_4);
  return (uint)bStack_4 - (uint)bStack_3;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2d9b_0a2d at 2d9b:0a2d

int seg_2d9b_0a2d(undefined2 param_1,char *param_2,char *param_3,int param_4)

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
    bStack_4 = seg_2f19_001e(uVar3,(int)*pcVar1);
    param_3 = (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 1);
    bStack_3 = seg_2f19_001e(0x2f19,(int)*pcVar2);
    if (bStack_4 == 0) break;
    bStack_4 = seg_2f19_001e(0x2f19,bStack_4);
    uVar3 = 0x2f19;
    bStack_3 = seg_2f19_001e(0x2f19,bStack_3);
    param_4 = param_4 + -1;
  } while (bStack_3 == bStack_4);
  return (uint)bStack_4 - (uint)bStack_3;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2d9b_0aae at 2d9b:0aae

void seg_2d9b_0aae(undefined2 param_1,uint param_2,uint param_3,int param_4,uint param_5,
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

// -------------------------------------------------------------

// Function: seg_2d9b_0aaf at 2d9b:0aaf

void seg_2d9b_0aaf(undefined2 param_1,uint param_2,uint param_3,int param_4,uint param_5,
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

// -------------------------------------------------------------

// Function: seg_2d9b_0d2a at 2d9b:0d2a

void seg_2d9b_0d2a(undefined2 *param_1,undefined2 *param_2,int param_3)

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

// -------------------------------------------------------------

// Function: seg_2d9b_0d5c at 2d9b:0d5c

void seg_2d9b_0d5c(undefined1 *param_1,undefined1 *param_2,int param_3)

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
