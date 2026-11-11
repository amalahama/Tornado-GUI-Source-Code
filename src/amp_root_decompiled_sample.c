// =============================================================
// Tornado AMP.EXE - Decompiled Code Sample (Ghidra 12.1.4)
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// =============================================================

// Function: FUN_1000_0554 at 1000:0554

undefined2 FUN_1000_0554(void)

{
  undefined2 in_AX;
  
  if ((uRam0001048c <= uRam0001048a) && (cRam00010366 == '\0')) {
    cRam00010366 = '\x01';
    FUN_1000_0577();
    cRam00010366 = cRam00010366 + -1;
  }
  return in_AX;
}



// -------------------------------------------------------------

// Function: FUN_1000_0577 at 1000:0577

undefined4 FUN_1000_0577(void)

{
  code *pcVar1;
  undefined2 in_AX;
  undefined2 in_CX;
  undefined2 in_DX;
  undefined2 in_BX;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  
  uRam0001048a = 0;
  pcVar1 = (code *)swi(0x21);
  uRam000104ae = in_AX;
  uRam000104b0 = in_BX;
  uRam000104b2 = in_CX;
  uRam000104b4 = in_DX;
  uRam000104b6 = unaff_DS;
  uRam000104b8 = unaff_ES;
  (*pcVar1)();
  return CONCAT22(uRam000104b4,uRam000104ae);
}



// -------------------------------------------------------------

// Function: FUN_1000_05cc at 1000:05cc

uint FUN_1000_05cc(int param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = uRam0001049c / uRam000104a0;
  if (uRam000104a0 != uRam0001049c % uRam000104a0) {
    do {
      iVar3 = param_1;
      if (iRam0001049a != 0) {
        return uVar2;
      }
      pcVar1 = (code *)swi(0x10);
      (*pcVar1)();
      uRam0001049c = uRam0001049c + 1;
      param_1 = 0x5f4;
      uVar2 = FUN_1000_0669();
    } while (iVar3 != 1);
  }
  return uVar2;
}



// -------------------------------------------------------------

// Function: FUN_1000_05f7 at 1000:05f7

void FUN_1000_05f7(void)

{
  code *pcVar1;
  char in_AL;
  
  if ((0 < iRam00010468) && (iRam0001047a != 0)) {
    *(char *)(iRam0001048a + 0x924) = in_AL;
    iRam0001048a = iRam0001048a + 1;
  }
  if (iRam0001046a < 1) goto LAB_1000_0665;
  if (in_AL == '\n') {
    iRam0001049e = iRam0001049e + 1;
LAB_1000_063b:
    FUN_1000_06c1();
  }
  else {
    if (in_AL == '\r') {
      iRam0001049c = 0;
      goto LAB_1000_063b;
    }
    if (iRam0001049a != 0) goto LAB_1000_0665;
    if (in_AL == '\t') {
      FUN_1000_05cc();
      goto LAB_1000_0665;
    }
    pcVar1 = (code *)swi(0x10);
    (*pcVar1)();
    iRam0001049c = iRam0001049c + 1;
  }
  FUN_1000_0669();
LAB_1000_0665:
  FUN_1000_0554();
  return;
}



// -------------------------------------------------------------

// Function: FUN_1000_0669 at 1000:0669

undefined2 FUN_1000_0669(void)

{
  code *pcVar1;
  undefined2 in_AX;
  
  uRam0001049a = (uint)(uRam00010496 <= uRam0001049c);
  if (uRam00010498 <= uRam0001049e) {
    pcVar1 = (code *)swi(0x10);
    (*pcVar1)();
    uRam0001049e = uRam0001049e - 1;
    FUN_1000_06c1();
  }
  return in_AX;
}



// -------------------------------------------------------------

// Function: FUN_1000_06c1 at 1000:06c1

undefined4 FUN_1000_06c1(undefined2 param_1)

{
  code *pcVar1;
  undefined2 in_AX;
  
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  return CONCAT22(in_AX,param_1);
}



// -------------------------------------------------------------

// Function: FUN_1000_06e6 at 1000:06e6

void FUN_1000_06e6(void)

{
  code *pcVar1;
  undefined1 extraout_AH;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_DS;
  undefined1 uVar5;
  bool bVar6;
  
  uVar5 = 0;
  if (0 < *(int *)0x46a) {
    FUN_1000_06c1();
    pcVar1 = (code *)swi(0x10);
    (*pcVar1)();
    *(undefined1 *)0x464 = extraout_AH;
  }
  FUN_1000_0944();
  FUN_1000_083b();
  if ((bool)uVar5) {
    uVar2 = 0xfffd;
    goto LAB_1000_075b;
  }
  iVar4 = (int)*(undefined4 *)0x48e;
  bVar6 = false;
  if (0 < *(int *)0x468) {
    bVar6 = false;
    if (*(int *)0x472 < 1) {
      *(undefined2 *)0x48c = 0x400;
      bVar6 = iVar4 + 0x41U < *(uint *)0x47e;
      if (*(uint *)0x47e < iVar4 + 0x41U) {
        iVar3 = *(int *)0x47e - iVar4;
        bVar6 = iVar3 == 0;
        if (iVar3 < 2) goto LAB_1000_0745;
        iVar4 = iVar4 + iVar3 + -1;
        bVar6 = iVar4 * 8 < 0;
        *(int *)0x48c = iVar4 * 0x10;
      }
    }
    else {
LAB_1000_0745:
      *(undefined2 *)0x48c = 0x10;
    }
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (!bVar6) {
    return;
  }
  uVar2 = 0xfffe;
LAB_1000_075b:
  *(undefined2 *)0x486 = uVar2;
  *(undefined2 *)0x488 = uVar2;
  return;
}



// -------------------------------------------------------------

// Function: FUN_1000_0762 at 1000:0762

void FUN_1000_0762(void)

{
  code *pcVar1;
  undefined2 unaff_DS;
  undefined1 uVar2;
  
  uVar2 = 0;
  if ((*(int *)0x468 != 0) && (uVar2 = 0, *(int *)0x48a != 0)) {
    FUN_1000_0577();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((!(bool)uVar2) && (FUN_1000_083b(), !(bool)uVar2)) {
    return;
  }
  FUN_1000_087b();
  FUN_1000_0886();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



// -------------------------------------------------------------

// Function: FUN_1000_07a8 at 1000:07a8

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */

void FUN_1000_07a8(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar4;
  
  FUN_1000_099f();
  *(undefined1 **)0x4ba = &stack0x0002;
  *(undefined2 *)0x4bc = unaff_SS;
  uVar4 = false;
  if (*(int *)0x466 < 1) {
LAB_1000_07c8:
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)();
    unaff_DS = 0x1000;
    if ((bool)uVar4) {
      uRam00010488 = 0xffff;
      uRam00010486 = uVar2;
    }
    if (iRam00010466 < 1) goto LAB_1000_07fb;
    puVar3 = (undefined1 *)0x1fc;
    uRam000101fc = 0x7f8;
    FUN_1000_0762();
  }
  else {
    puVar3 = (undefined1 *)0x1fc;
    uRam000101fc = 0x7c6;
    FUN_1000_06e6();
    if (!(bool)uVar4) goto LAB_1000_07c8;
  }
  *(undefined2 *)(puVar3 + -2) = 0x7fb;
  FUN_1000_087b();
LAB_1000_07fb:
  if (*(int *)0x488 != 0) {
    return;
  }
  return;
}



// -------------------------------------------------------------

// Function: FUN_1000_0812 at 1000:0812

int FUN_1000_0812(void)

{
  code *pcVar1;
  int iVar2;
  int in_CX;
  int in_DX;
  int unaff_DS;
  bool bVar3;
  
  while( true ) {
    bVar3 = false;
    pcVar1 = (code *)swi(0x21);
    iVar2 = (*pcVar1)();
    if ((bVar3) || (iVar2 != in_DX)) break;
    unaff_DS = unaff_DS + (in_DX >> 4);
    in_DX = 0x4000;
    in_CX = in_CX + -1;
    if (in_CX == 0) {
      return unaff_DS;
    }
  }
  return iVar2;
}



// -------------------------------------------------------------

// Function: FUN_1000_083b at 1000:083b

void FUN_1000_083b(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  bool bVar3;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if (!bVar3) {
    *(undefined2 *)0x47c = uVar2;
    if ((*(int *)0x482 != 1) && (FUN_1000_0812(), bVar3)) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      return;
    }
    FUN_1000_0812();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}



// -------------------------------------------------------------

// Function: FUN_1000_087b at 1000:087b

void FUN_1000_087b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



// -------------------------------------------------------------

// Function: FUN_1000_0886 at 1000:0886

undefined4 FUN_1000_0886(void)

{
  code *pcVar1;
  undefined2 in_AX;
  undefined2 in_stack_00000000;
  
  if (iRam0001047a != 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  if ((0 < iRam0001046a) || (0 < iRam00010468)) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  FUN_1000_08f7();
  return CONCAT22(in_AX,in_stack_00000000);
}



// -------------------------------------------------------------

// Function: FUN_1000_08bb at 1000:08bb

void FUN_1000_08bb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



// -------------------------------------------------------------

// Function: FUN_1000_08c2 at 1000:08c2

void FUN_1000_08c2(void)

{
  code *pcVar1;
  undefined2 in_BX;
  undefined2 unaff_ES;
  
  if (0 < iRam0001046e) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    uRam000104a2 = in_BX;
    uRam000104a4 = unaff_ES;
    FUN_1000_08bb();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    uRam000104a6 = in_BX;
    uRam000104a8 = unaff_ES;
    FUN_1000_08bb();
  }
  return;
}



// -------------------------------------------------------------

// Function: FUN_1000_08f7 at 1000:08f7

void FUN_1000_08f7(void)

{
  code *pcVar1;
  
  if (0 < iRam0001046e) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}



// -------------------------------------------------------------

// Function: FUN_1000_0944 at 1000:0944

void FUN_1000_0944(void)

{
  uint uVar1;
  uint uVar2;
  undefined2 unaff_DS;
  
  uVar1 = 0x1092 - *(int *)0x490;
  *(uint *)0x48e = uVar1;
  if ((*(int *)0x472 != 0) && (uVar2 = *(int *)0x47e - *(int *)0x474, uVar1 < uVar2)) {
    *(uint *)0x48e = uVar2;
    uVar1 = uVar2;
  }
  uVar2 = (*(int *)0x47e - uVar1) / 0x400;
  uVar1 = (*(int *)0x47e - uVar1) % 0x400;
  *(undefined2 *)0x480 = 0x4000;
  if (uVar1 != 0) {
    *(int *)0x480 = uVar1 << 4;
    uVar2 = uVar2 + 1;
  }
  *(uint *)0x482 = uVar2;
  *(int *)0x484 = *(int *)0x48e + *(int *)0x490;
  return;
}



// -------------------------------------------------------------

// Function: FUN_1000_099f at 1000:099f

undefined2 FUN_1000_099f(void)

{
  undefined2 uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  char cVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  int iVar8;
  char *in_DX;
  undefined1 *puVar9;
  byte *pbVar10;
  char *pcVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  
  pcVar11 = (char *)0x2da;
  do {
    pcVar2 = in_DX;
    in_DX = in_DX + 1;
    cVar5 = *pcVar2;
    pcVar2 = pcVar11;
    pcVar11 = pcVar11 + 1;
    *pcVar2 = cVar5;
  } while (cVar5 != '\0');
  uRam00010250 = 0x200;
  uRam00010254 = 0x225;
  uRam0001024c = 600;
  uRam0001024a = *(undefined2 *)0xac;
  uRam0001024e = 0x1000;
  uRam00010252 = 0x1000;
  uRam00010256 = 0x1000;
  puVar9 = (undefined1 *)0x62;
  puVar12 = (undefined1 *)0x200;
  for (iVar8 = 0x4a; iVar8 != 0; iVar8 = iVar8 + -1) {
    puVar6 = puVar12;
    puVar12 = puVar12 + 1;
    puVar3 = puVar9;
    puVar9 = puVar9 + 1;
    *puVar6 = *puVar3;
  }
  pbVar13 = (byte *)0x258;
  uVar1 = *(undefined2 *)0xb0;
  pbVar10 = (byte *)*(undefined2 *)0xae;
  for (iVar8 = *pbVar10 + 2; iVar8 != 0; iVar8 = iVar8 + -1) {
    pbVar7 = pbVar13;
    pbVar13 = pbVar13 + 1;
    pbVar4 = pbVar10;
    pbVar10 = pbVar10 + 1;
    *pbVar7 = *pbVar4;
  }
  return 0x1000;
}



// -------------------------------------------------------------

// Function: FUN_1000_0a0d at 1000:0a0d

void FUN_1000_0a0d(void)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined2 unaff_DS;
  
  uRam000104a0 = *(undefined2 *)0xbe2c;
  uRam00010486 = 0;
  uRam00010488 = 0;
  uRam00010366 = 0;
  uRam0001048a = 0;
  uRam0001049a = 0;
  uRam0001049c = 0;
  uRam0001049e = 0;
  FUN_1000_08c2();
  uRam00010490 = *(uint *)0xbe26;
  uRam0001047e = *(undefined2 *)0xbf33;
  puVar3 = (undefined1 *)0x418;
  iVar2 = 4;
  uVar1 = uRam00010490;
  do {
    *puVar3 = *(undefined1 *)(uVar1 % 0x10 + 0x367);
    puVar3 = puVar3 + -1;
    iVar2 = iVar2 + -1;
    uVar1 = uVar1 / 0x10;
  } while (iVar2 != 0);
  FUN_1000_0acb();
  FUN_1000_0a82();
  return;
}



// -------------------------------------------------------------

// Function: FUN_1000_0a82 at 1000:0a82

void FUN_1000_0a82(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 in_BX;
  undefined1 uVar3;
  undefined2 unaff_ES;
  bool bVar4;
  
  uRam0001047a = 0;
  if (iRam00010468 < 1) {
    if (iRam0001046a < 1) {
      uRam0001047a = 0;
      return;
    }
  }
  else {
    bVar4 = false;
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)();
    if (!bVar4) {
      uRam0001047a = uVar2;
    }
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  uRam000104aa = in_BX;
  uRam000104ac = unaff_ES;
  FUN_1000_08bb();
  uVar3 = (undefined1)((uint)in_BX >> 8);
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  uRam00010465 = uVar3;
  return;
}



// -------------------------------------------------------------

// Function: FUN_1000_0acb at 1000:0acb

void FUN_1000_0acb(void)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined2 *puVar9;
  undefined1 *puVar10;
  undefined2 *puVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined1 *puVar14;
  
  uVar13 = 0x1000;
  if (0 < iRam00010470) {
    uVar5 = 0x377;
    iVar6 = 2;
    uVar12 = uVar13;
LAB_1000_0ada:
    uVar13 = 0x25bf;
    puVar14 = (undefined1 *)FUN_25bf_000e(uVar12,uVar5,uVar12);
    if ((int)((ulong)puVar14 >> 0x10) == 0) goto LAB_1000_0b07;
    iVar6 = FUN_25c5_0004(0x25bf,puVar14);
    puVar8 = (undefined1 *)puVar14;
    puVar10 = (undefined1 *)0x380;
    for (iVar7 = iVar6 + 1; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar3 = puVar10;
      puVar10 = puVar10 + 1;
      puVar1 = puVar8;
      puVar8 = puVar8 + 1;
      *puVar3 = *puVar1;
    }
    goto LAB_1000_0b2b;
  }
LAB_1000_0b0d:
  FUN_25b8_000c(uVar13,0x380,uVar13,0x84);
  iVar6 = FUN_25c5_0004(0x25b8,0x380,0x25b8);
LAB_1000_0b2b:
  puVar11 = (undefined2 *)(iVar6 + 0x380);
  do {
    if (*(char *)((int)puVar11 + -1) == '\\') {
LAB_1000_0b46:
      puVar9 = (undefined2 *)0x412;
      for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
        puVar4 = puVar11;
        puVar11 = puVar11 + 1;
        puVar2 = puVar9;
        puVar9 = puVar9 + 1;
        *puVar4 = *puVar2;
      }
      *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
      return;
    }
    if (*(char *)((int)puVar11 + -1) != ';') {
      *(undefined1 *)puVar11 = 0x5c;
      puVar11 = (undefined2 *)((int)puVar11 + 1);
      goto LAB_1000_0b46;
    }
    puVar11 = (undefined2 *)((int)puVar11 + -1);
  } while( true );
LAB_1000_0b07:
  uVar5 = 0x37b;
  iVar6 = iVar6 + -1;
  uVar12 = uVar13;
  if (iVar6 == 0) goto LAB_1000_0b0d;
  goto LAB_1000_0ada;
}



// -------------------------------------------------------------

// Function: FUN_1000_0ba8 at 1000:0ba8

void FUN_1000_0ba8(void)

{
  iRam00010470 = iRam00010470 + -1;
  return;
}



// -------------------------------------------------------------

// Function: FUN_1000_0bd8 at 1000:0bd8

void FUN_1000_0bd8(void)

{
  iRam0001046e = iRam0001046e + -1;
  return;
}



// -------------------------------------------------------------

// Function: FUN_1000_0c15 at 1000:0c15

/* WARNING: Unable to track spacebase fully for stack */

void FUN_1000_0c15(void)

{
  byte *pbVar1;
  byte *pbVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined2 unaff_DI;
  byte *pbVar8;
  uint uVar9;
  undefined2 unaff_DS;
  undefined2 uVar10;
  bool bVar11;
  byte *in_stack_00000008;
  undefined2 in_stack_0000000c;
  int in_stack_0000000e;
  
  *(undefined2 *)0xac = in_stack_0000000c;
  if (in_stack_0000000e == 0) {
    FUN_1000_0a0d();
  }
  uVar10 = (undefined2)((ulong)in_stack_00000008 >> 0x10);
  pbVar6 = (byte *)in_stack_00000008;
  *(undefined2 *)0xae = pbVar6;
  *(undefined2 *)0xb0 = uVar10;
  if (*in_stack_00000008 != 0) {
    pcVar3 = (code *)swi(0x21);
    (*pcVar3)();
    pcVar3 = (code *)swi(0x21);
    (*pcVar3)();
  }
  bVar11 = false;
  if (in_stack_0000000e == 0) {
    *(undefined2 *)0xb4 = unaff_DS;
    *(undefined2 *)0xb8 = unaff_DS;
    FUN_1000_07a8();
    if (bVar11) {
      *(undefined2 *)0xbe42 = uRam00010486;
    }
    else {
      pcVar3 = (code *)swi(0x21);
      (*pcVar3)();
    }
    FUN_1000_0886();
    return;
  }
  iVar4 = 3;
  do {
    pcVar3 = (code *)swi(0x21);
    (*pcVar3)();
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = *(int *)0xbe26 + 0x10;
  pbVar8 = (byte *)0x0;
  pbVar7 = (byte *)0xd1a;
  for (iVar5 = 0x1d; iVar5 != 0; iVar5 = iVar5 + -1) {
    pbVar2 = pbVar8;
    pbVar8 = pbVar8 + 1;
    pbVar1 = pbVar7;
    pbVar7 = pbVar7 + 1;
    *pbVar2 = *pbVar1;
  }
  *(undefined2 *)0xae = pbVar8;
  *(int *)0xb0 = iVar4;
  for (iVar5 = *in_stack_00000008 + 3; iVar5 != 0; iVar5 = iVar5 + -1) {
    pbVar2 = pbVar8;
    pbVar8 = pbVar8 + 1;
    pbVar1 = pbVar6;
    pbVar6 = pbVar6 + 1;
    *pbVar2 = *pbVar1;
  }
  *(undefined2 *)0xb2 = pbVar8;
  *(undefined2 *)0xb6 = pbVar8;
  *(int *)0xb6 = *(int *)0xb6 + 0x25;
  *(int *)0xb4 = iVar4;
  *(int *)0xb8 = iVar4;
  pbVar6 = (byte *)0x62;
  for (iVar5 = 0x58; iVar5 != 0; iVar5 = iVar5 + -1) {
    pbVar2 = pbVar8;
    pbVar8 = pbVar8 + 1;
    pbVar1 = pbVar6;
    pbVar6 = pbVar6 + 1;
    *pbVar2 = *pbVar1;
  }
  uVar10 = *(undefined2 *)0xbe26;
  uVar9 = (uint)(pbVar8 + 0x81) & 0xfffe;
  *(int *)(uVar9 - 2) = iVar4;
  *(undefined2 *)(uVar9 - 4) = uVar10;
  *(undefined2 *)(uVar9 - 6) = 0x100;
  return;
}



// -------------------------------------------------------------

// Function: FUN_10f9_00a4 at 10f9:00a4

int FUN_10f9_00a4(undefined2 param_1,int param_2)

{
  int *piVar1;
  undefined2 unaff_DS;
  
  piVar1 = (int *)0xc2a8;
  while( true ) {
    if ((int *)0xc2b5 < piVar1) {
      return 8;
    }
    if (param_2 == *piVar1) break;
    piVar1 = piVar1 + 1;
  }
  return (int)(piVar1 + 0x1eac) / 2;
}



// -------------------------------------------------------------

