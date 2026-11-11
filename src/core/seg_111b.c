// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: seg_111b.c
// Total Functions: 25
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// Function: seg_111b_0000 at 111b:0000

void seg_111b_0000(void)

{
  undefined2 uVar1;
  int unaff_BP;
  int iVar2;
  undefined2 unaff_DS;
  long lVar3;
  int iVar4;
  
  iVar2 = unaff_BP + 1;
  if (*(char *)0xda16 == '\0') {
    uVar1 = seg_111b_0439();
    *(undefined2 *)0xcd12 = uVar1;
    seg_111b_01f6();
    lVar3 = gameplay_ipc_007c(0x111b,*(int *)0xcaca + 0x10);
    iVar4 = (int)((ulong)lVar3 >> 0x10);
    if (lVar3 == 0) {
      func_0x0001153c(0,iVar2);
    }
    *(int *)0xcae8 = iVar4 + 1;
    log_file_000a(0x277e,*(undefined1 *)0xcace,0xda12);
    log_file_0028(0x27ec,*(undefined1 *)0xcace,0x778,0x111b);
    uVar1 = *(undefined2 *)0xc288;
    *(undefined2 *)&SUB_0000_caee = *(undefined2 *)0xc28a;
    *(undefined2 *)0xcaec = uVar1;
    *(undefined2 *)0xc28a = 0x111b;
    *(undefined2 *)0xc288 = 0x4b7;
    for (iVar2 = 0; iVar2 < 0x100; iVar2 = iVar2 + 1) {
      *(int *)(iVar2 * 2 + 0x1c) = iVar2;
    }
    *(char *)0xda16 = *(char *)0xda16 + '\x01';
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_0001 at 111b:0001

void seg_111b_0001(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_DS;
  long lVar3;
  
  if (*(char *)0xda16 == '\0') {
    uVar1 = seg_111b_0439();
    *(undefined2 *)0xcd12 = uVar1;
    seg_111b_01f6();
    lVar3 = gameplay_ipc_007c(0x111b,*(int *)0xcaca + 0x10);
    if (lVar3 == 0) {
      func_0x0001153c();
    }
    *(int *)0xcae8 = (int)((ulong)lVar3 >> 0x10) + 1;
    log_file_000a(0x277e,*(undefined1 *)0xcace,0xda12);
    log_file_0028(0x27ec,*(undefined1 *)0xcace,0x778,0x111b);
    uVar1 = *(undefined2 *)0xc288;
    *(undefined2 *)&SUB_0000_caee = *(undefined2 *)0xc28a;
    *(undefined2 *)0xcaec = uVar1;
    *(undefined2 *)0xc28a = 0x111b;
    *(undefined2 *)0xc288 = 0x4b7;
    for (iVar2 = 0; iVar2 < 0x100; iVar2 = iVar2 + 1) {
      *(int *)(iVar2 * 2 + 0x1c) = iVar2;
    }
    *(char *)0xda16 = *(char *)0xda16 + '\x01';
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_00c0 at 111b:00c0

void seg_111b_00c0(void)

{
  undefined2 uVar1;
  int unaff_BP;
  undefined2 unaff_DS;
  
  if (*(char *)0xda16 != '\0') {
    uVar1 = *(undefined2 *)0xcaec;
    *(undefined2 *)0xc28a = *(undefined2 *)&SUB_0000_caee;
    *(undefined2 *)0xc288 = uVar1;
    log_file_0028(0x111b,*(undefined1 *)0xcace,*(undefined2 *)0xda12,*(undefined2 *)0xda14,
                  unaff_BP + 1);
    mission_files_0142(0x27ec,*(undefined2 *)0xcd12);
    *(undefined1 *)0xda16 = 0;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_00c1 at 111b:00c1

void seg_111b_00c1(void)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  
  if (*(char *)0xda16 != '\0') {
    uVar1 = *(undefined2 *)0xcaec;
    *(undefined2 *)0xc28a = *(undefined2 *)&SUB_0000_caee;
    *(undefined2 *)0xc288 = uVar1;
    log_file_0028(0x111b,*(undefined1 *)0xcace,*(undefined2 *)0xda12,*(undefined2 *)0xda14);
    mission_files_0142(0x27ec,*(undefined2 *)0xcd12);
    *(undefined1 *)0xda16 = 0;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_011c at 111b:011c

void seg_111b_011c(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x10;
  *(undefined2 *)(iVar1 + 6) = 0;
  *(undefined2 *)(iVar1 + 8) = iRam00034718;
  iRam00034718 = param_1;
  *(int *)(*(int *)(iVar1 + 8) * 0x10 + 6) = param_1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_0184 at 111b:0184

void seg_111b_0184(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)(param_1 * 0x10 + 6);
  piVar2 = (int *)(param_1 * 0x10 + 8);
  *(int *)(*piVar2 * 0x10 + 6) = *piVar1;
  *(int *)(*piVar1 * 0x10 + 8) = *piVar2;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_01f6 at 111b:01f6

void seg_111b_01f6(void)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_DS;
  long lVar6;
  uint uStack_4;
  
  uVar3 = func_0x00027e96(0x111b);
  lVar6 = gameplay_ipc_007c(0x27e9,(uVar3 / 6) * 6);
  *(undefined2 *)0xcd10 = (int)((ulong)lVar6 >> 0x10);
  *(undefined2 *)0xcd0e = (int)lVar6;
  if (lVar6 == 0) {
    func_0x0001153c();
  }
  for (uStack_4 = 0; uStack_4 < uVar3 / 6; uStack_4 = uStack_4 + 1) {
    iVar2 = uStack_4 * 6;
    *(undefined1 *)((int)*(undefined4 *)0xcd0e + iVar2) = 1;
    uVar1 = *(undefined2 *)0xcd0a;
    uVar5 = (undefined2)((ulong)*(undefined4 *)0xcd0e >> 0x10);
    iVar4 = (int)*(undefined4 *)0xcd0e + iVar2;
    *(undefined2 *)(iVar4 + 4) = *(undefined2 *)0xcd0c;
    *(undefined2 *)(iVar4 + 2) = uVar1;
    iVar4 = *(int *)0xcd0e;
    *(undefined2 *)0xcd0c = *(undefined2 *)0xcd10;
    *(int *)0xcd0a = iVar4 + iVar2;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_0274 at 111b:0274

undefined4 seg_111b_0274(void)

{
  uint uVar1;
  uint uVar2;
  undefined2 unaff_DS;
  bool bVar3;
  undefined2 uStack_a;
  undefined2 uStack_8;
  
  uStack_a = 0;
  uStack_8 = 0;
  for (uVar2 = 1; uVar2 <= *(uint *)0xcacc; uVar2 = uVar2 + 1) {
    if ((*(char *)(uVar2 * 0x10 + 10) == '\x01') && (uVar2 != *(uint *)0xcaea)) {
      uVar1 = *(uint *)(uVar2 * 0x10 + 4);
      bVar3 = CARRY2(uStack_a,uVar1);
      uStack_a = uStack_a + uVar1;
      uStack_8 = uStack_8 + (uint)bVar3;
    }
  }
  return CONCAT22(uStack_8,uStack_a);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_0275 at 111b:0275

undefined4 seg_111b_0275(void)

{
  uint uVar1;
  uint uVar2;
  undefined2 unaff_DS;
  bool bVar3;
  undefined2 uStack_a;
  undefined2 uStack_8;
  
  uStack_a = 0;
  uStack_8 = 0;
  for (uVar2 = 1; uVar2 <= *(uint *)0xcacc; uVar2 = uVar2 + 1) {
    if ((*(char *)(uVar2 * 0x10 + 10) == '\x01') && (uVar2 != *(uint *)0xcaea)) {
      uVar1 = *(uint *)(uVar2 * 0x10 + 4);
      bVar3 = CARRY2(uStack_a,uVar1);
      uStack_a = uStack_a + uVar1;
      uStack_8 = uStack_8 + (uint)bVar3;
    }
  }
  return CONCAT22(uStack_8,uStack_a);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_02d4 at 111b:02d4

void seg_111b_02d4(uint param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *unaff_BP;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  uint *puStack_c;
  uint *puStack_a;
  undefined4 uStack_8;
  
  uVar3 = 0x111b;
  puStack_c = unaff_BP;
  while (puStack_c != (uint *)0x0) {
    puStack_a = (uint *)*puStack_c;
    if (((uint)puStack_a & 1) != 0) {
      uVar4 = uVar3;
      if (puStack_c[2] == param_1) {
        uVar2 = *(uint *)0xcd0c;
        puVar1 = (undefined1 *)*(undefined2 *)0xcd0a;
        uStack_8 = (undefined1 *)CONCAT22(uVar2,puVar1);
        if (uVar2 == 0 && puVar1 == (undefined1 *)0x0) {
          uVar4 = 0x27e6;
          seg_27e6_0002(uVar3,0xea);
        }
        uVar3 = *(undefined2 *)(puVar1 + 2);
        *(undefined2 *)0xcd0c = *(undefined2 *)(puVar1 + 4);
        *(undefined2 *)0xcd0a = uVar3;
        *uStack_8 = 0xcd;
        puVar1[1] = *(undefined1 *)0xcace;
        puVar1[2] = param_2;
        *(uint *)(puVar1 + 3) = puStack_c[1];
        puStack_c[2] = uVar2;
        puStack_c[1] = (uint)puVar1;
      }
      puStack_a = (uint *)((int)puStack_a - 1);
      uVar3 = uVar4;
    }
    puStack_c = puStack_a;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_039a at 111b:039a

void seg_111b_039a(char *param_1)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = 0xffff;
  pcVar3 = (char *)param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar1 != '\0');
  mission_files_000c(0x111b,1,(char *)param_1,uVar4,~uVar2 - 1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_03c3 at 111b:03c3

void seg_111b_03c3(undefined2 param_1,undefined2 param_2)

{
  undefined2 unaff_DS;
  long lVar1;
  
  lVar1 = mission_files_0193(0x111b,*(undefined2 *)0xcd12,param_1,param_2,0);
  if (lVar1 == -1) {
    func_0x0001153c();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_03ec at 111b:03ec

void seg_111b_03ec(int param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_DS;
  
  iVar1 = mission_files_0010(0x111b,*(undefined2 *)0xcd12,param_2,param_3,param_1);
  if (iVar1 != param_1) {
    func_0x0001153c();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_0439 at 111b:0439

int seg_111b_0439(void)

{
  char *pcVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_DS;
  char *pcVar5;
  undefined4 uStack_6;
  
  uVar4 = 0x111b;
  if (*(byte *)0xbe28 < 3) goto LAB_111b_049d;
  uStack_6 = (char *)((ulong)*(uint *)0xbe2e << 0x10);
  do {
    while (pcVar1 = (char *)uStack_6, *uStack_6 != '\0') {
      uStack_6 = (char *)CONCAT22(uStack_6._2_2_,(char *)uStack_6 + 1);
    }
    uStack_6 = (char *)CONCAT22(uStack_6._2_2_,(char *)uStack_6 + 1);
  } while (*uStack_6 != '\0');
  pcVar5 = (char *)CONCAT22(uStack_6._2_2_,pcVar1 + 4);
  uVar3 = uVar4;
  while( true ) {
    uVar4 = 0x27b0;
    iVar2 = mission_files_004d(uVar3,pcVar5,0);
    if (iVar2 != -1) break;
    seg_111b_039a(0x15c);
    seg_111b_039a(pcVar5);
LAB_111b_049d:
    seg_111b_039a(0x171);
    pcVar5 = (char *)func_0x000115c2();
    uVar3 = uVar4;
  }
  return iVar2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_04b7 at 111b:04b7

undefined2 seg_111b_04b7(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_DS;
  
  if (*(int *)0xe2 < 3) {
    uVar2 = (*(code *)*(undefined2 *)0xcaec)(0x111b);
    return uVar2;
  }
  iVar3 = func_0x000112b2();
  if (iVar3 != 0) {
    iVar4 = iVar3 * 0x10;
    iVar1 = *(int *)(iVar4 + 0xc);
    gameplay_ipc_021f(0x111b,*(undefined2 *)(iVar4 + 0xe),iVar1 + -1);
    *(undefined1 *)(iVar4 + 10) = 0;
    *(int *)0xe2 = *(int *)0xe2 + -1;
    seg_111b_0184(iVar3);
    seg_111b_02d4(iVar1,iVar4 / 0x10);
    return 1;
  }
  uVar2 = (*(code *)*(undefined2 *)0xcaec)(0x111b);
  return uVar2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_04b8 at 111b:04b8

undefined2 seg_111b_04b8(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_DS;
  
  if (*(int *)0xe2 < 3) {
    uVar2 = (*(code *)*(undefined2 *)0xcaec)(0x111b);
    return uVar2;
  }
  iVar3 = func_0x000112b2();
  if (iVar3 != 0) {
    iVar4 = iVar3 * 0x10;
    iVar1 = *(int *)(iVar4 + 0xc);
    gameplay_ipc_021f(0x111b,*(undefined2 *)(iVar4 + 0xe),iVar1 + -1);
    *(undefined1 *)(iVar4 + 10) = 0;
    *(int *)0xe2 = *(int *)0xe2 + -1;
    seg_111b_0184(iVar3);
    seg_111b_02d4(iVar1,iVar4 / 0x10);
    return 1;
  }
  uVar2 = (*(code *)*(undefined2 *)0xcaec)(0x111b);
  return uVar2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_055a at 111b:055a

int seg_111b_055a(undefined2 param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  long lVar3;
  int iStack_78;
  undefined2 uStack_72;
  
  uVar2 = 0x111b;
  *(int *)0xcd06 = param_2;
  *(undefined2 *)0xcd08 = param_3;
  iVar1 = param_2 * 0x10;
  if (*(char *)(iVar1 + 10) != '\0') {
    if (*(char *)(iVar1 + 10) != '\x01') {
      return iStack_78;
    }
    iVar1 = *(int *)(iVar1 + 0xc);
    seg_111b_0753(0x111b,param_2);
    if (iVar1 == *(int *)0xcae8) {
      return iVar1;
    }
    seg_111b_0184(param_2);
    seg_111b_011c(param_2);
    return iVar1;
  }
  if (*(int *)0x18a != 1) {
    text_draw_1000(0x111b);
    uVar2 = 0x277e;
    lVar3 = gameplay_ipc_007c(0x225a,*(int *)(iVar1 + 4) + 0x10);
    uStack_72 = (undefined2)lVar3;
    if (lVar3 != 0) {
      iStack_78 = (int)((ulong)lVar3 >> 0x10) + 1;
      seg_111b_011c(param_2);
      goto LAB_111b_0619;
    }
  }
  if (*(int *)0xcaea != 0) {
    seg_111b_02d4(*(undefined2 *)0xcae8,*(undefined2 *)0xcaea);
    *(undefined1 *)(*(int *)0xcaea * 0x10 + 10) = 0;
    *(int *)0xe2 = *(int *)0xe2 + -1;
  }
  iStack_78 = *(int *)0xcae8;
  *(int *)0xcaea = param_2;
LAB_111b_0619:
  seg_111b_0679(iVar1,0x3471,iStack_78);
  *(undefined1 *)(iVar1 + 10) = 1;
  *(int *)(iVar1 + 0xc) = iStack_78;
  *(undefined2 *)(iVar1 + 0xe) = uStack_72;
  *(int *)0xe2 = *(int *)0xe2 + 1;
  seg_111b_071f(uVar2,param_2);
  return iStack_78;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_055b at 111b:055b

int seg_111b_055b(undefined2 param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  long lVar3;
  int iStack_78;
  undefined2 uStack_72;
  
  uVar2 = 0x111b;
  *(int *)0xcd06 = param_2;
  *(undefined2 *)0xcd08 = param_3;
  iVar1 = param_2 * 0x10;
  if (*(char *)(iVar1 + 10) != '\0') {
    if (*(char *)(iVar1 + 10) != '\x01') {
      return iStack_78;
    }
    iVar1 = *(int *)(iVar1 + 0xc);
    seg_111b_0753(0x111b,param_2);
    if (iVar1 == *(int *)0xcae8) {
      return iVar1;
    }
    seg_111b_0184(param_2);
    seg_111b_011c(param_2);
    return iVar1;
  }
  if (*(int *)0x18a != 1) {
    text_draw_1000(0x111b);
    uVar2 = 0x277e;
    lVar3 = gameplay_ipc_007c(0x225a,*(int *)(iVar1 + 4) + 0x10);
    uStack_72 = (undefined2)lVar3;
    if (lVar3 != 0) {
      iStack_78 = (int)((ulong)lVar3 >> 0x10) + 1;
      seg_111b_011c(param_2);
      goto LAB_111b_0619;
    }
  }
  if (*(int *)0xcaea != 0) {
    seg_111b_02d4(*(undefined2 *)0xcae8,*(undefined2 *)0xcaea);
    *(undefined1 *)(*(int *)0xcaea * 0x10 + 10) = 0;
    *(int *)0xe2 = *(int *)0xe2 + -1;
  }
  iStack_78 = *(int *)0xcae8;
  *(int *)0xcaea = param_2;
LAB_111b_0619:
  seg_111b_0679(iVar1,0x3471,iStack_78);
  *(undefined1 *)(iVar1 + 10) = 1;
  *(int *)(iVar1 + 0xc) = iStack_78;
  *(undefined2 *)(iVar1 + 0xe) = uStack_72;
  *(int *)0xe2 = *(int *)0xe2 + 1;
  seg_111b_071f(uVar2,param_2);
  return iStack_78;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_0679 at 111b:0679

void seg_111b_0679(undefined2 *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  uint uStack_20a;
  undefined2 auStack_208 [256];
  undefined2 *puStack_8;
  int *piStack_6;
  undefined2 uStack_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  seg_111b_03c3(*param_1,((undefined2 *)param_1)[1]);
  seg_111b_03ec(((undefined2 *)param_1)[2],0,param_2);
  seg_111b_03ec(2,&uStack_20a);
  while (uStack_20a != 0) {
    uVar1 = uStack_20a;
    if (0xff < uStack_20a) {
      uVar1 = 0x100;
    }
    uStack_20a = uStack_20a - uVar1;
    seg_111b_03ec(uVar1 << 1,auStack_208);
    puStack_8 = auStack_208;
    while (uVar1 != 0) {
      piStack_6 = (int *)*puStack_8;
      *piStack_6 = *piStack_6 + *(int *)0xbe26 + 0x10;
      puStack_8 = puStack_8 + 1;
      uVar1 = uVar1 - 1;
      uStack_4 = param_2;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_071f at 111b:071f

void seg_111b_071f(undefined2 param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  
  *(int *)(param_2 * 2) = *(int *)(param_2 * 2) + 1;
  puVar1 = (uint *)(param_2 * 4 + 0x200);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 + 1;
  piVar2 = (int *)(param_2 * 4 + 0x202);
  *piVar2 = *piVar2 + (uint)(0xfffe < uVar3);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_0720 at 111b:0720

void seg_111b_0720(undefined2 param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  
  *(int *)(param_2 * 2) = *(int *)(param_2 * 2) + 1;
  puVar1 = (uint *)(param_2 * 4 + 0x200);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 + 1;
  piVar2 = (int *)(param_2 * 4 + 0x202);
  *piVar2 = *piVar2 + (uint)(0xfffe < uVar3);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_0753 at 111b:0753

void seg_111b_0753(undefined2 param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  
  puVar1 = (uint *)(param_2 * 4 + 0x200);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 + 1;
  piVar2 = (int *)(param_2 * 4 + 0x202);
  *piVar2 = *piVar2 + (uint)(0xfffe < uVar3);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_0754 at 111b:0754

void seg_111b_0754(undefined2 param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  
  puVar1 = (uint *)(param_2 * 4 + 0x200);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 + 1;
  piVar2 = (int *)(param_2 * 4 + 0x202);
  *piVar2 = *piVar2 + (uint)(0xfffe < uVar3);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_07af at 111b:07af

undefined4 seg_111b_07af(void)

{
  undefined2 unaff_DS;
  
  seg_111b_055a(0x111b);
  return CONCAT22(*(undefined2 *)0xc322,*(undefined2 *)0xc31c);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_111b_07b0 at 111b:07b0

undefined4 seg_111b_07b0(void)

{
  undefined2 unaff_DS;
  
  seg_111b_055a(0x111b);
  return CONCAT22(*(undefined2 *)0xc322,*(undefined2 *)0xc31c);
}



// -------------------------------------------------------------
