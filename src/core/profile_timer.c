// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: profile_timer.c
// Total Functions: 2
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// Module: Mission Waypoints & Airfield Default Initialization
// Fully refactored with comprehensive Doxygen docstrings and human-readable names.
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// -------------------------------------------------------------
// Function: mission_init_airfield_defaults at 27e6:0002 (formerly profile_timer_0002)
// -------------------------------------------------------------

/**
 * @brief Initializes mission waypoints and resets airfield defaults (far frame).
 *
 * @details Resets the mission waypoint database located at 0xc086
 *          by calling waypoints_0000(0x27e6, 0xc086), then sets the default
 *          selected airfield index to 1 via airfields_0110(0x2696, 1).
 */
void mission_init_airfield_defaults(void)
{
  int saved_bp;
  int frame_bp;
  
  frame_bp = saved_bp + 1;
  waypoints_0000(0x27e6, 0xc086);
  airfields_0110(0x2696, 1, frame_bp);
  return;
}

// -------------------------------------------------------------
// Function: mission_init_airfield_defaults_near at 27e6:0003 (formerly profile_timer_0003)
// -------------------------------------------------------------

/**
 * @brief Initializes mission waypoints and resets airfield defaults (near frame).
 *
 * @details Near-call entry point counterpart to mission_init_airfield_defaults.
 */
void mission_init_airfield_defaults_near(void)
{
  waypoints_0000(0x27e6, 0xc086);
  airfields_0110(0x2696, 1);
  return;
}

// -------------------------------------------------------------
