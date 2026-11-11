// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: crt_init.c
// Total Functions: 8
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// Module: Mission Scenery, Weather, Clock, and Airfield Management
// Fully refactored with comprehensive Doxygen docstrings and human-readable names.
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// -------------------------------------------------------------
// Function: mission_scenery_init at 10d3:0008 (formerly crt_init_0008)
// -------------------------------------------------------------

/**
 * @brief Allocates and initializes mission scenery, weather, clock, and airfield objects (far frame).
 *
 * @details Queries mission environment record from airfields_00c4(0x10d3, 0xba).
 *          Initializes weather system with mode 2, queries weather descriptor into
 *          g_scenery_weather_data (0xccb0/0xccb2), clears weather status flag bit 5 (0x20),
 *          and allocates scenic objects buffer via scenic_objects_0188.
 *          Stores the buffer segment into g_scenery_buffer_segment (0xcca2) and binds
 *          the time clock and airfields database. Sets up internal pointers for
 *          callback (0xccb4), render cursor (0xcca8), and active flag (0xccac),
 *          clearing the cursor and active flag to zero.
 */
void mission_scenery_init(void)
{
  byte *p_weather_flags;
  undefined2 buffer_seg;
  int scenery_buffer_offset;
  undefined2 saved_ds;
  long p_mission_record;
  undefined4 scenic_obj_handle;
  
  p_mission_record = airfields_00c4(0x10d3, 0xba);
  if (p_mission_record != 0) {
    weather_00a9(0x25e7, p_mission_record, 0, 0, 2);
    scenic_obj_handle = weather_0243(0x2663, p_mission_record);
    *(undefined2 *)0xccb2 = (int)((ulong)scenic_obj_handle >> 0x10);
    *(undefined2 *)0xccb0 = (int)scenic_obj_handle;
    weather_00a9(0x2663, p_mission_record, 0, 0, 0);
    p_weather_flags = (byte *)((int)p_mission_record + 10);
    *p_weather_flags = *p_weather_flags & 0xdf;
    scenic_obj_handle = scenic_objects_0188(0x2663, *(int *)0xccb0 + 0x10);
    *(undefined2 *)0xcca6 = (int)((ulong)scenic_obj_handle >> 0x10);
    *(undefined2 *)0xcca4 = (int)scenic_obj_handle;
    scenery_buffer_offset = *(int *)0xcca6;
    *(int *)0xcca2 = scenery_buffer_offset + 1;
    *(undefined2 *)0xcca0 = 0;
    if (scenery_buffer_offset + 1 == 0) {
      return;
    }
    time_clock_016a(0x1e1a, *(undefined2 *)0xcca0, *(undefined2 *)0xcca2, *(undefined2 *)0xccb0, 1, p_mission_record);
    airfields_0006(0x2625, p_mission_record);
    buffer_seg = *(undefined2 *)0xcca2;
    scenery_buffer_offset = *(int *)0xcca0;
    *(undefined2 *)0xccb6 = buffer_seg;
    *(int *)0xccb4 = scenery_buffer_offset;
    scenery_buffer_offset = scenery_buffer_offset + *(int *)0xccb0;
    *(undefined2 *)0xccaa = buffer_seg;
    *(int *)0xcca8 = scenery_buffer_offset;
    *(undefined2 *)0xccae = buffer_seg;
    *(int *)0xccac = scenery_buffer_offset + 2;
  }
  *(undefined2 *)*(undefined4 *)0xcca8 = 0;
  *(undefined2 *)*(undefined4 *)0xccac = 0;
  return;
}

// -------------------------------------------------------------
// Function: mission_scenery_init_near at 10d3:0009 (formerly crt_init_0009)
// -------------------------------------------------------------

/**
 * @brief Allocates and initializes mission scenery, weather, clock, and airfield objects (near frame).
 *
 * @details Near-call entry point counterpart to mission_scenery_init.
 */
void mission_scenery_init_near(void)
{
  byte *p_weather_flags;
  undefined2 buffer_seg;
  int scenery_buffer_offset;
  undefined2 saved_ds;
  long p_mission_record;
  undefined4 scenic_obj_handle;
  
  p_mission_record = airfields_00c4(0x10d3, 0xba);
  if (p_mission_record != 0) {
    weather_00a9(0x25e7, p_mission_record, 0, 0, 2);
    scenic_obj_handle = weather_0243(0x2663, p_mission_record);
    *(undefined2 *)0xccb2 = (int)((ulong)scenic_obj_handle >> 0x10);
    *(undefined2 *)0xccb0 = (int)scenic_obj_handle;
    weather_00a9(0x2663, p_mission_record, 0, 0, 0);
    p_weather_flags = (byte *)((int)p_mission_record + 10);
    *p_weather_flags = *p_weather_flags & 0xdf;
    scenic_obj_handle = scenic_objects_0188(0x2663, *(int *)0xccb0 + 0x10);
    *(undefined2 *)0xcca6 = (int)((ulong)scenic_obj_handle >> 0x10);
    *(undefined2 *)0xcca4 = (int)scenic_obj_handle;
    scenery_buffer_offset = *(int *)0xcca6;
    *(int *)0xcca2 = scenery_buffer_offset + 1;
    *(undefined2 *)0xcca0 = 0;
    if (scenery_buffer_offset + 1 == 0) {
      return;
    }
    time_clock_016a(0x1e1a, *(undefined2 *)0xcca0, *(undefined2 *)0xcca2, *(undefined2 *)0xccb0, 1, p_mission_record);
    airfields_0006(0x2625, p_mission_record);
    buffer_seg = *(undefined2 *)0xcca2;
    scenery_buffer_offset = *(int *)0xcca0;
    *(undefined2 *)0xccb6 = buffer_seg;
    *(int *)0xccb4 = scenery_buffer_offset;
    scenery_buffer_offset = scenery_buffer_offset + *(int *)0xccb0;
    *(undefined2 *)0xccaa = buffer_seg;
    *(int *)0xcca8 = scenery_buffer_offset;
    *(undefined2 *)0xccae = buffer_seg;
    *(int *)0xccac = scenery_buffer_offset + 2;
  }
  *(undefined2 *)*(undefined4 *)0xcca8 = 0;
  *(undefined2 *)*(undefined4 *)0xccac = 0;
  return;
}

// -------------------------------------------------------------
// Function: mission_scenery_shutdown at 10d3:0115 (formerly crt_init_0115)
// -------------------------------------------------------------

/**
 * @brief Shuts down scenery services and frees allocated scenery and weather buffers (far frame).
 *
 * @details If scenery active flag (*(0xccac) != 0) and flush_flag != 0, resets weather
 *          descriptors, clears weather flags, flushes the time clock (time_clock_0004),
 *          and synchronizes airfield state. Then frees scenic objects buffer handle
 *          (0xcca4/0xcca6) via scenic_objects_02e2.
 *
 * @param caller_seg Segment context of the caller.
 * @param flush_flag Flag indicating whether to flush active weather and clock before freeing.
 */
void mission_scenery_shutdown(undefined2 caller_seg, int flush_flag)
{
  byte *p_weather_flags;
  undefined2 seg_code;
  undefined2 saved_ds;
  undefined4 p_mission_record;
  
  seg_code = 0x10d3;
  if ((*(int *)*(undefined4 *)0xccac != 0) && (flush_flag != 0)) {
    p_mission_record = airfields_00c4(0x10d3, 0xba);
    weather_00a9(0x25e7, p_mission_record, 0, 0, 0);
    p_weather_flags = (byte *)((int)p_mission_record + 10);
    *p_weather_flags = *p_weather_flags & 0xdf;
    time_clock_0004(0x2663, *(undefined2 *)0xcca0, *(undefined2 *)0xcca2, *(undefined2 *)0xccb0, 1, p_mission_record);
    seg_code = 0x25e7;
    airfields_0006(0x2625, p_mission_record);
  }
  scenic_objects_02e2(seg_code, *(undefined2 *)0xcca4, *(undefined2 *)0xcca6);
  return;
}

// -------------------------------------------------------------
// Function: mission_scenery_shutdown_near at 10d3:0116 (formerly crt_init_0116)
// -------------------------------------------------------------

/**
 * @brief Shuts down scenery services and frees allocated scenery and weather buffers (near frame).
 *
 * @details Near-call entry point counterpart to mission_scenery_shutdown.
 *
 * @param caller_seg Segment context of the caller.
 * @param flush_flag Flag indicating whether to flush active weather and clock before freeing.
 */
void mission_scenery_shutdown_near(undefined2 caller_seg, int flush_flag)
{
  byte *p_weather_flags;
  undefined2 seg_code;
  undefined2 saved_ds;
  undefined4 p_mission_record;
  
  seg_code = 0x10d3;
  if ((*(int *)*(undefined4 *)0xccac != 0) && (flush_flag != 0)) {
    p_mission_record = airfields_00c4(0x10d3, 0xba);
    weather_00a9(0x25e7, p_mission_record, 0, 0, 0);
    p_weather_flags = (byte *)((int)p_mission_record + 10);
    *p_weather_flags = *p_weather_flags & 0xdf;
    time_clock_0004(0x2663, *(undefined2 *)0xcca0, *(undefined2 *)0xcca2, *(undefined2 *)0xccb0, 1, p_mission_record);
    seg_code = 0x25e7;
    airfields_0006(0x2625, p_mission_record);
  }
  scenic_objects_02e2(seg_code, *(undefined2 *)0xcca4, *(undefined2 *)0xcca6);
  return;
}

// -------------------------------------------------------------
// Function: mission_scenery_start_service at 10d3:019d (formerly crt_init_019d)
// -------------------------------------------------------------

/**
 * @brief Initializes scenery subsystem and dispatches scenery environment callback (far frame).
 *
 * @details Initializes scenery via mission_scenery_init, then invokes the callback
 *          registered at g_scenery_callback_offset (0xccb4). Returns the current
 *          scenery render cursor word from *(0xcca8).
 *
 * @return undefined2 Scenery render cursor state value.
 */
undefined2 mission_scenery_start_service(void)
{
  undefined2 saved_ds;
  
  mission_scenery_init();
  (*(code *)*(undefined2 *)0xccb4)(0x10d3);
  return *(undefined2 *)*(undefined4 *)0xcca8;
}

// -------------------------------------------------------------
// Function: mission_scenery_start_service_near at 10d3:019e (formerly crt_init_019e)
// -------------------------------------------------------------

/**
 * @brief Initializes scenery subsystem and dispatches scenery environment callback (near frame).
 *
 * @details Near-call entry point counterpart to mission_scenery_start_service.
 *
 * @return undefined2 Scenery render cursor state value.
 */
undefined2 mission_scenery_start_service_near(void)
{
  undefined2 saved_ds;
  
  mission_scenery_init();
  (*(code *)*(undefined2 *)0xccb4)(0x10d3);
  return *(undefined2 *)*(undefined4 *)0xcca8;
}

// -------------------------------------------------------------
// Function: mission_scenery_release at 10d3:01bf (formerly crt_init_01bf)
// -------------------------------------------------------------

/**
 * @brief Release wrapper for mission scenery services (far frame).
 *
 * @details Invokes mission_scenery_shutdown to tear down scenery objects and buffers.
 *
 * @param caller_seg Segment context of the caller.
 * @param flush_flag Flag indicating whether to flush weather and clock state before shutdown.
 */
void mission_scenery_release(undefined2 caller_seg, undefined2 flush_flag)
{
  mission_scenery_shutdown(0x10d3, flush_flag);
  return;
}

// -------------------------------------------------------------
// Function: mission_scenery_release_near at 10d3:01c0 (formerly crt_init_01c0)
// -------------------------------------------------------------

/**
 * @brief Release wrapper for mission scenery services (near frame).
 *
 * @details Near-call entry point counterpart to mission_scenery_release.
 *
 * @param caller_seg Segment context of the caller.
 * @param flush_flag Flag indicating whether to flush weather and clock state before shutdown.
 */
void mission_scenery_release_near(undefined2 caller_seg, undefined2 flush_flag)
{
  mission_scenery_shutdown(0x10d3, flush_flag);
  return;
}

// -------------------------------------------------------------
