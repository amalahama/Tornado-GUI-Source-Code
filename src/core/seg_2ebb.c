// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: seg_2ebb.c
// Total Functions: 4
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// Function: seg_2ebb_0006 at 2ebb:0006

void seg_2ebb_0006(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  
  uVar1 = *(undefined2 *)0xbe42;
  seg_2ebb_003a(0x2ebb,param_2,param_3,0,0);
  *(undefined2 *)0xbe42 = uVar1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2ebb_0007 at 2ebb:0007

void seg_2ebb_0007(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  
  uVar1 = *(undefined2 *)0xbe42;
  seg_2ebb_003a(0x2ebb,param_2,param_3,0,0);
  *(undefined2 *)0xbe42 = uVar1;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2ebb_003a at 2ebb:003a

uint seg_2ebb_003a(undefined2 param_1,char *param_2,undefined2 *param_3)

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
          lVar15 = preferences_0008(uVar12);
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
            preferences_0008(uVar12);
            uStack_2a = 0;
            uVar12 = 0x280f;
            lVar16 = preferences_0008(0x280f);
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
      uVar17 = seg_291d_1648(0x291d,iStack_2c,uStack_2a,pcStack_28,uStack_26,uStack_24);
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

// -------------------------------------------------------------

// Function: seg_2ebb_003b at 2ebb:003b

uint seg_2ebb_003b(undefined2 param_1,char *param_2,undefined2 *param_3)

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
          lVar15 = preferences_0008(uVar12);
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
            preferences_0008(uVar12);
            uStack_2a = 0;
            uVar12 = 0x280f;
            lVar16 = preferences_0008(0x280f);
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
      uVar17 = seg_291d_1648(0x291d,iStack_2c,uStack_2a,pcStack_28,uStack_26,uStack_24);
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
