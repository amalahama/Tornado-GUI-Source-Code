// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: seg_2f3f.c
// Total Functions: 1
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// Function: seg_2f3f_0006 at 2f3f:0006

int seg_2f3f_0006(undefined2 param_1,byte *param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar6;
  byte *pbVar8;
  byte *pbVar9;
  byte bVar5;
  byte bVar7;
  
  pbVar9 = (byte *)param_2;
  pbVar8 = (byte *)param_3;
  if (param_4 != 0) {
    uVar4 = 0x4100;
    uVar6 = 0x5a00;
    do {
      while( true ) {
        pbVar1 = pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar2 = *pbVar1;
        bVar5 = (byte)(uVar4 >> 8);
        uVar4 = CONCAT11(bVar5,bVar2);
        bVar3 = *pbVar8;
        bVar7 = (byte)(uVar6 >> 8);
        uVar6 = CONCAT11(bVar7,bVar3);
        pbVar8 = pbVar8 + 1;
        if (bVar2 != bVar3) break;
        param_4 = param_4 + -1;
        if (param_4 == 0) {
          return 0;
        }
      }
      if (bVar2 < bVar5) {
LAB_2f3f_0049:
        return (uVar4 & 0xff) - (uVar6 & 0xff);
      }
      if (bVar2 <= bVar7) {
        uVar4 = CONCAT11(bVar5,bVar2 + 0x20);
      }
      if (bVar3 < (byte)(uVar4 >> 8)) goto LAB_2f3f_0049;
      if (bVar3 <= bVar7) {
        uVar6 = CONCAT11(bVar7,bVar3 + 0x20);
      }
      if ((char)uVar4 != (char)uVar6) goto LAB_2f3f_0049;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return 0;
}



// -------------------------------------------------------------
