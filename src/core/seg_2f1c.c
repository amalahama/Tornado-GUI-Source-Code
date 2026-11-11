// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: seg_2f1c.c
// Total Functions: 22
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// Function: seg_2f1c_000c at 2f1c:000c

uint seg_2f1c_000c(undefined2 param_1,uint param_2)

{
  int unaff_BP;
  uint auStack_c [5];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  seg_2f1c_016d(0x2f1c,auStack_c);
  return auStack_c[0] & param_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2f1c_000d at 2f1c:000d

uint seg_2f1c_000d(undefined2 param_1,uint param_2)

{
  uint auStack_c [5];
  
  seg_2f1c_016d(0x2f1c,auStack_c);
  return auStack_c[0] & param_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2f1c_002b at 2f1c:002b

bool seg_2f1c_002b(undefined2 param_1,uint param_2)

{
  int unaff_BP;
  uint auStack_c [5];
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  seg_2f1c_016d(0x2f1c,auStack_c);
  auStack_c[0] = auStack_c[0] & ~(param_2 & 0x3f);
  seg_2f1c_01b4(0x2f1c,auStack_c);
  return (param_2 & 0xffc0) == 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2f1c_002c at 2f1c:002c

bool seg_2f1c_002c(undefined2 param_1,uint param_2)

{
  uint auStack_c [5];
  
  seg_2f1c_016d(0x2f1c,auStack_c);
  auStack_c[0] = auStack_c[0] & ~(param_2 & 0x3f);
  seg_2f1c_01b4(0x2f1c,auStack_c);
  return (param_2 & 0xffc0) == 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2f1c_0066 at 2f1c:0066

bool seg_2f1c_0066(undefined2 param_1,uint *param_2,uint param_3)

{
  *param_2 = param_3;
  return (param_3 & 0xffc0) == 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2f1c_0067 at 2f1c:0067

bool seg_2f1c_0067(undefined2 param_1,uint *param_2,uint param_3)

{
  *param_2 = param_3;
  return (param_3 & 0xffc0) == 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2f1c_007d at 2f1c:007d

bool seg_2f1c_007d(undefined2 param_1,uint *param_2,uint param_3)

{
  undefined2 unaff_DS;
  
  *(uint *)0xbe44 = *(uint *)0xbe44 | *param_2 & 0x3f;
  return (param_3 & 0xffc0) == 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2f1c_007e at 2f1c:007e

bool seg_2f1c_007e(undefined2 param_1,uint *param_2,uint param_3)

{
  undefined2 unaff_DS;
  
  *(uint *)0xbe44 = *(uint *)0xbe44 | *param_2 & 0x3f;
  return (param_3 & 0xffc0) == 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2f1c_009b at 2f1c:009b

uint seg_2f1c_009b(void)

{
  int unaff_BP;
  undefined1 auStack_c [2];
  uint uStack_a;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  seg_2f1c_016d(0x2f1c,auStack_c);
  return uStack_a & 0xc00;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2f1c_009c at 2f1c:009c

uint seg_2f1c_009c(void)

{
  undefined1 auStack_c [2];
  uint uStack_a;
  
  seg_2f1c_016d(0x2f1c,auStack_c);
  return uStack_a & 0xc00;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2f1c_00ba at 2f1c:00ba

undefined2 seg_2f1c_00ba(undefined2 param_1,uint param_2)

{
  int unaff_BP;
  undefined1 auStack_c [2];
  uint uStack_a;
  uint uStack_8;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  if ((param_2 & 0xf3ff) == 0) {
    seg_2f1c_016d(0x2f1c,auStack_c);
    uStack_a = uStack_a & 0xf3ff | param_2;
    uStack_8 = param_2;
    seg_2f1c_01b4(0x2f1c,auStack_c);
    return 1;
  }
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2f1c_00bb at 2f1c:00bb

undefined2 seg_2f1c_00bb(undefined2 param_1,uint param_2)

{
  undefined1 auStack_c [2];
  uint uStack_a;
  uint uStack_8;
  
  if ((param_2 & 0xf3ff) == 0) {
    seg_2f1c_016d(0x2f1c,auStack_c);
    uStack_a = uStack_a & 0xf3ff | param_2;
    uStack_8 = param_2;
    seg_2f1c_01b4(0x2f1c,auStack_c);
    return 1;
  }
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2f1c_0104 at 2f1c:0104

uint seg_2f1c_0104(void)

{
  int unaff_BP;
  undefined1 auStack_c [2];
  uint uStack_a;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  seg_2f1c_016d(0x2f1c,auStack_c);
  return uStack_a & 0x300;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2f1c_0105 at 2f1c:0105

uint seg_2f1c_0105(void)

{
  undefined1 auStack_c [2];
  uint uStack_a;
  
  seg_2f1c_016d(0x2f1c,auStack_c);
  return uStack_a & 0x300;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2f1c_0123 at 2f1c:0123

undefined2 seg_2f1c_0123(undefined2 param_1,uint param_2)

{
  int unaff_BP;
  undefined2 unaff_DS;
  undefined1 auStack_c [2];
  uint uStack_a;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  if (((param_2 & 0xfcff) == 0) && (*(int *)0xc8fa != 0)) {
    seg_2f1c_016d(0x2f1c,auStack_c);
    uStack_a = uStack_a & 0xfcff | param_2;
    seg_2f1c_01b4(0x2f1c,auStack_c);
    return 1;
  }
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2f1c_0124 at 2f1c:0124

undefined2 seg_2f1c_0124(undefined2 param_1,uint param_2)

{
  undefined2 unaff_DS;
  undefined1 auStack_c [2];
  uint uStack_a;
  
  if (((param_2 & 0xfcff) == 0) && (*(int *)0xc8fa != 0)) {
    seg_2f1c_016d(0x2f1c,auStack_c);
    uStack_a = uStack_a & 0xfcff | param_2;
    seg_2f1c_01b4(0x2f1c,auStack_c);
    return 1;
  }
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2f1c_016d at 2f1c:016d

void seg_2f1c_016d(undefined2 param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 unaff_DS;
  
  if (*(int *)0xc8fa != 0) {
    uVar1 = seg_291d_1dbf(0x2f1c);
    *(uint *)0xbe44 = uVar1 | *(uint *)0xbe44 & 0x3f;
    uVar2 = seg_291d_1dcc(0x291d,0,0);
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

// -------------------------------------------------------------

// Function: seg_2f1c_016e at 2f1c:016e

void seg_2f1c_016e(undefined2 param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 unaff_DS;
  
  if (*(int *)0xc8fa != 0) {
    uVar1 = seg_291d_1dbf(0x2f1c);
    *(uint *)0xbe44 = uVar1 | *(uint *)0xbe44 & 0x3f;
    uVar2 = seg_291d_1dcc(0x291d,0,0);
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

// -------------------------------------------------------------

// Function: seg_2f1c_01b4 at 2f1c:01b4

void seg_2f1c_01b4(undefined2 param_1,undefined2 *param_2,undefined2 param_3)

{
  undefined2 unaff_DS;
  
  *(undefined2 *)0xbe44 = *param_2;
  *(undefined2 *)0xbe46 = param_2[1];
  *(undefined2 *)0xbe48 = param_2[2];
  *(undefined2 *)0xbe4a = param_2[3];
  *(undefined2 *)0xbe4c = param_2[4];
  if (*(int *)0xc8fa != 0) {
    seg_291d_1dcc(0x2f1c,*(undefined2 *)0xbe46,0xf00);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2f1c_01b5 at 2f1c:01b5

void seg_2f1c_01b5(undefined2 param_1,undefined2 *param_2,undefined2 param_3)

{
  undefined2 unaff_DS;
  
  *(undefined2 *)0xbe44 = *param_2;
  *(undefined2 *)0xbe46 = param_2[1];
  *(undefined2 *)0xbe48 = param_2[2];
  *(undefined2 *)0xbe4a = param_2[3];
  *(undefined2 *)0xbe4c = param_2[4];
  if (*(int *)0xc8fa != 0) {
    seg_291d_1dcc(0x2f1c,*(undefined2 *)0xbe46,0xf00);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2f1c_01ec at 2f1c:01ec

void seg_2f1c_01ec(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int unaff_BP;
  
  seg_2f1c_016d(0x2f1c,param_2,param_3,unaff_BP + 1);
  seg_2f1c_01b4(0x2f1c,0xbe4e);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2f1c_01ed at 2f1c:01ed

void seg_2f1c_01ed(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  seg_2f1c_016d(0x2f1c,param_2,param_3);
  seg_2f1c_01b4(0x2f1c,0xbe4e);
  return;
}



// -------------------------------------------------------------
