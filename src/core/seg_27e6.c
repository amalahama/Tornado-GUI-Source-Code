// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: seg_27e6.c
// Total Functions: 2
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// Function: seg_27e6_0002 at 27e6:0002

void seg_27e6_0002(void)

{
  int unaff_BP;
  int iVar1;
  
  iVar1 = unaff_BP + 1;
  waypoints_0000(0x27e6,0xc086);
  airfields_0110(0x2696,1,iVar1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_27e6_0003 at 27e6:0003

void seg_27e6_0003(void)

{
  waypoints_0000(0x27e6,0xc086);
  airfields_0110(0x2696,1);
  return;
}



// -------------------------------------------------------------
