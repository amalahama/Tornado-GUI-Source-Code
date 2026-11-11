// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: seg_10d3.c
// Total Functions: 8
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// Function: seg_10d3_0008 at 10d3:0008

void seg_10d3_0008(void)

{
  byte *pbVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_DS;
  long lVar4;
  undefined4 uVar5;
  
  lVar4 = airfields_00c4(0x10d3,0xba);
  if (lVar4 != 0) {
    weather_00a9(0x25e7,lVar4,0,0,2);
    uVar5 = weather_0243(0x2663,lVar4);
    *(undefined2 *)0xccb2 = (int)((ulong)uVar5 >> 0x10);
    *(undefined2 *)0xccb0 = (int)uVar5;
    weather_00a9(0x2663,lVar4,0,0,0);
    pbVar1 = (byte *)((int)lVar4 + 10);
    *pbVar1 = *pbVar1 & 0xdf;
    uVar5 = scenic_objects_0188(0x2663,*(int *)0xccb0 + 0x10);
    *(undefined2 *)0xcca6 = (int)((ulong)uVar5 >> 0x10);
    *(undefined2 *)0xcca4 = (int)uVar5;
    iVar3 = *(int *)0xcca6;
    *(int *)0xcca2 = iVar3 + 1;
    *(undefined2 *)0xcca0 = 0;
    if (iVar3 + 1 == 0) {
      return;
    }
    time_clock_016a(0x1e1a,*(undefined2 *)0xcca0,*(undefined2 *)0xcca2,*(undefined2 *)0xccb0,1,lVar4);
    airfields_0006(0x2625,lVar4);
    uVar2 = *(undefined2 *)0xcca2;
    iVar3 = *(int *)0xcca0;
    *(undefined2 *)0xccb6 = uVar2;
    *(int *)0xccb4 = iVar3;
    iVar3 = iVar3 + *(int *)0xccb0;
    *(undefined2 *)0xccaa = uVar2;
    *(int *)0xcca8 = iVar3;
    *(undefined2 *)0xccae = uVar2;
    *(int *)0xccac = iVar3 + 2;
  }
  *(undefined2 *)*(undefined4 *)0xcca8 = 0;
  *(undefined2 *)*(undefined4 *)0xccac = 0;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_10d3_0009 at 10d3:0009

void seg_10d3_0009(void)

{
  byte *pbVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_DS;
  long lVar4;
  undefined4 uVar5;
  
  lVar4 = airfields_00c4(0x10d3,0xba);
  if (lVar4 != 0) {
    weather_00a9(0x25e7,lVar4,0,0,2);
    uVar5 = weather_0243(0x2663,lVar4);
    *(undefined2 *)0xccb2 = (int)((ulong)uVar5 >> 0x10);
    *(undefined2 *)0xccb0 = (int)uVar5;
    weather_00a9(0x2663,lVar4,0,0,0);
    pbVar1 = (byte *)((int)lVar4 + 10);
    *pbVar1 = *pbVar1 & 0xdf;
    uVar5 = scenic_objects_0188(0x2663,*(int *)0xccb0 + 0x10);
    *(undefined2 *)0xcca6 = (int)((ulong)uVar5 >> 0x10);
    *(undefined2 *)0xcca4 = (int)uVar5;
    iVar3 = *(int *)0xcca6;
    *(int *)0xcca2 = iVar3 + 1;
    *(undefined2 *)0xcca0 = 0;
    if (iVar3 + 1 == 0) {
      return;
    }
    time_clock_016a(0x1e1a,*(undefined2 *)0xcca0,*(undefined2 *)0xcca2,*(undefined2 *)0xccb0,1,lVar4);
    airfields_0006(0x2625,lVar4);
    uVar2 = *(undefined2 *)0xcca2;
    iVar3 = *(int *)0xcca0;
    *(undefined2 *)0xccb6 = uVar2;
    *(int *)0xccb4 = iVar3;
    iVar3 = iVar3 + *(int *)0xccb0;
    *(undefined2 *)0xccaa = uVar2;
    *(int *)0xcca8 = iVar3;
    *(undefined2 *)0xccae = uVar2;
    *(int *)0xccac = iVar3 + 2;
  }
  *(undefined2 *)*(undefined4 *)0xcca8 = 0;
  *(undefined2 *)*(undefined4 *)0xccac = 0;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_10d3_0115 at 10d3:0115

void seg_10d3_0115(undefined2 param_1,int param_2)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  undefined4 uVar3;
  
  uVar2 = 0x10d3;
  if ((*(int *)*(undefined4 *)0xccac != 0) && (param_2 != 0)) {
    uVar3 = airfields_00c4(0x10d3,0xba);
    weather_00a9(0x25e7,uVar3,0,0,0);
    pbVar1 = (byte *)((int)uVar3 + 10);
    *pbVar1 = *pbVar1 & 0xdf;
    time_clock_0004(0x2663,*(undefined2 *)0xcca0,*(undefined2 *)0xcca2,*(undefined2 *)0xccb0,1,uVar3);
    uVar2 = 0x25e7;
    airfields_0006(0x2625,uVar3);
  }
  scenic_objects_02e2(uVar2,*(undefined2 *)0xcca4,*(undefined2 *)0xcca6);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_10d3_0116 at 10d3:0116

void seg_10d3_0116(undefined2 param_1,int param_2)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  undefined4 uVar3;
  
  uVar2 = 0x10d3;
  if ((*(int *)*(undefined4 *)0xccac != 0) && (param_2 != 0)) {
    uVar3 = airfields_00c4(0x10d3,0xba);
    weather_00a9(0x25e7,uVar3,0,0,0);
    pbVar1 = (byte *)((int)uVar3 + 10);
    *pbVar1 = *pbVar1 & 0xdf;
    time_clock_0004(0x2663,*(undefined2 *)0xcca0,*(undefined2 *)0xcca2,*(undefined2 *)0xccb0,1,uVar3);
    uVar2 = 0x25e7;
    airfields_0006(0x2625,uVar3);
  }
  scenic_objects_02e2(uVar2,*(undefined2 *)0xcca4,*(undefined2 *)0xcca6);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_10d3_019d at 10d3:019d

undefined2 seg_10d3_019d(void)

{
  undefined2 unaff_DS;
  
  seg_10d3_0008(0x10d3);
  (*(code *)*(undefined2 *)0xccb4)(0x10d3);
  return *(undefined2 *)*(undefined4 *)0xcca8;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_10d3_019e at 10d3:019e

undefined2 seg_10d3_019e(void)

{
  undefined2 unaff_DS;
  
  seg_10d3_0008(0x10d3);
  (*(code *)*(undefined2 *)0xccb4)(0x10d3);
  return *(undefined2 *)*(undefined4 *)0xcca8;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_10d3_01bf at 10d3:01bf

void seg_10d3_01bf(undefined2 param_1,undefined2 param_2)

{
  seg_10d3_0115(0x10d3,param_2);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_10d3_01c0 at 10d3:01c0

void seg_10d3_01c0(undefined2 param_1,undefined2 param_2)

{
  seg_10d3_0115(0x10d3,param_2);
  return;
}



// -------------------------------------------------------------
