// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: seg_2f3c.c
// Total Functions: 2
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// Function: seg_2f3c_000e at 2f3c:000e

undefined2 seg_2f3c_000e(undefined2 param_1,int *param_2)

{
  undefined2 unaff_DS;
  
  *(uint *)0xbe44 = *(uint *)0xbe44 | *(uint *)(*param_2 * 2 + -0x360e);
  *(undefined2 *)0xbe42 = *(undefined2 *)(*param_2 * 2 + -0x3600);
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

// Function: seg_2f3c_000f at 2f3c:000f

undefined2 seg_2f3c_000f(undefined2 param_1,int *param_2)

{
  undefined2 unaff_DS;
  
  *(uint *)0xbe44 = *(uint *)0xbe44 | *(uint *)(*param_2 * 2 + -0x360e);
  *(undefined2 *)0xbe42 = *(undefined2 *)(*param_2 * 2 + -0x3600);
  return 0;
}



// -------------------------------------------------------------
