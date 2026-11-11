// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: seg_2e86.c
// Total Functions: 10
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// Function: seg_2e86_0000 at 2e86:0000

undefined4 seg_2e86_0000(undefined2 param_1,double param_2)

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

// -------------------------------------------------------------

// Function: seg_2e86_0028 at 2e86:0028

undefined4
seg_2e86_0028(undefined2 param_1,double param_2,int param_3,int param_4,undefined2 param_5)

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

// -------------------------------------------------------------

// Function: seg_2e86_006a at 2e86:006a

undefined4 seg_2e86_006a(undefined2 param_1,double param_2)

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

// -------------------------------------------------------------

// Function: seg_2e86_0095 at 2e86:0095

undefined4 seg_2e86_0095(undefined2 param_1,double param_2,double param_3)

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

// -------------------------------------------------------------

// Function: seg_2e86_00b7 at 2e86:00b7

undefined4 seg_2e86_00b7(undefined2 param_1,double param_2,double param_3)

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

// -------------------------------------------------------------

// Function: seg_2e86_0123 at 2e86:0123

undefined4
seg_2e86_0123(undefined2 param_1,int param_2,undefined2 param_3,undefined2 param_4,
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
    seg_2f3c_000e(0x2afc,&uStack_20);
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

// -------------------------------------------------------------

// Function: seg_2e86_019c at 2e86:019c

/* WARNING: Removing unreachable block (ram,0x0002eae7) */
/* WARNING: Removing unreachable block (ram,0x0002eab3) */
/* WARNING: Removing unreachable block (ram,0x0002eafd) */
/* WARNING: Removing unreachable block (ram,0x0002eb0d) */
/* WARNING: Removing unreachable block (ram,0x0002ea97) */
/* WARNING: Removing unreachable block (ram,0x0002ea9f) */

undefined4 seg_2e86_019c(undefined2 param_1,double param_2,char param_3)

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
      uVar6 = seg_2afc_2846(0x2e86,5,0,SUB82(param_2,0),(int)((qword)param_2 >> 0x10),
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

// -------------------------------------------------------------

// Function: seg_2e86_02c1 at 2e86:02c1

undefined4 seg_2e86_02c1(undefined2 param_1,double param_2)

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

// -------------------------------------------------------------

// Function: seg_2e86_02d4 at 2e86:02d4

/* WARNING: Removing unreachable block (ram,0x0002ebb1) */

undefined4 seg_2e86_02d4(undefined2 param_1,double param_2)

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

// -------------------------------------------------------------

// Function: seg_2e86_02e2 at 2e86:02e2

undefined4 seg_2e86_02e2(undefined2 param_1,double param_2,double param_3,char param_4)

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
