// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: clipping_math.c
// Module Role: Mission Planner & Flight Package Data Management Subsystem
// Segments: 1ec0, 1f1e
// Total Functions: 20
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// ----------------------------------------------------------------------------
// Segment 1ec0 Functions: Mission Planner Setup, Allocations & Dispatch
// ----------------------------------------------------------------------------

/**
 * @brief Dispatches mission setup/load workflow stage based on plan mode (far frame).
 *
 * Checks if the mission planner subsystem is active. If the stage index is < 7,
 * invokes the indexed stage function through the planner jump table. Otherwise,
 * queries required package memory size, allocates far heap memory, initializes
 * airfield bindings, and verifies pilot log records.
 */
void mission_plan_dispatch_stage(void)
{
  char *p_dest_err_flag;
  code *pfn_swi_handler;
  char err_code;
  undefined2 alloc_total_size;
  int frame_bp;
  int reg_di;
  undefined2 reg_ss;
  undefined2 reg_ds;
  long alloc_result_far;
  undefined2 pilot_log_status[2];
  undefined2 pilot_log_status_hi;
  undefined1 err_msg_buffer[100];
  undefined2 mission_file_param_a;
  undefined2 mission_file_param_b;
  undefined4 airfield_handle;
  int frame_bias;

  frame_bias = frame_bp + 1;
  g_mission_package_ready_flag = 0;
  func_0x00010f0a(0x1ec0);
  if ((g_mission_planner_active_flag & 1) != 0) {
    if (g_mission_planner_stage_index < 7) {
      (*(code *)g_mission_planner_jump_table[g_mission_planner_stage_index])();
      return;
    }
    alloc_result_far = mission_files_01b0(0x10f0, mission_file_param_a, mission_file_param_b);
    alloc_total_size = (undefined2)(alloc_result_far + 0x10);
    if (alloc_result_far + 0x10 < 1) {
      pfn_swi_handler = (code *)swi(0x3f);
      err_code = (*pfn_swi_handler)(0x12c2);
      p_dest_err_flag = (char *)(frame_bias + reg_di + 0x6c4);
      *p_dest_err_flag = *p_dest_err_flag + err_code;
    }
    else {
      text_draw_0fed(0x27b0);
      alloc_result_far = gameplay_ipc_007c(0x225a, alloc_total_size);
      g_mission_package_alloc_segment = (int)((ulong)alloc_result_far >> 0x10);
      g_mission_package_alloc_offset = (int)alloc_result_far;
      if (alloc_result_far == 0) {
        waypoints_00be(0x277e, err_msg_buffer);
        pfn_swi_handler = (code *)swi(0x3f);
        err_code = (*pfn_swi_handler)(err_msg_buffer);
        p_dest_err_flag = (char *)(frame_bias + reg_di + 0x6c4);
        *p_dest_err_flag = *p_dest_err_flag + err_code;
      }
      else {
        g_mission_flightplan_buffer_segment = g_mission_package_alloc_segment + 1;
        g_mission_flightplan_buffer_offset = 0;
        airfield_handle = airfields_00c4(0x277e, mission_file_param_a, mission_file_param_b, 0x1270);
        if (airfield_handle == 0) {
          pfn_swi_handler = (code *)swi(0x3f);
          err_code = (*pfn_swi_handler)(0x1291);
          p_dest_err_flag = (char *)(frame_bias + reg_di + 0x6c4);
          *p_dest_err_flag = *p_dest_err_flag + err_code;
          frame_bias = g_mission_package_alloc_segment;
          airfield_handle._2_2_ = g_mission_package_alloc_offset;
          airfield_handle._0_2_ = 0x25e7;
          mission_file_param_b = 0xedfb;
          gameplay_ipc_021f();
          g_mission_package_alloc_offset = 0;
          g_mission_package_alloc_segment = 0;
        }
        else {
          time_clock_016a(0x25e7, g_mission_flightplan_buffer_offset, g_mission_flightplan_buffer_segment,
                          alloc_total_size, 1, airfield_handle);
          airfields_0006(0x2625, airfield_handle);
          log_file_0028(0x25e7, 0x80, 4, g_mission_flightplan_buffer_segment);
          pilot_log_status[0] = 0;
          pilot_log_status_hi = 0;
          pilot_log_007a(0x27ec, 0x80, pilot_log_status);
          if ((char)pilot_log_status[0] == '\0') {
            pilot_log_status[0] = 0x200;
            pilot_log_status_hi = 0x8080;
            pilot_log_007a(0x27d1, 0x80, pilot_log_status);
            if ((char)pilot_log_status[0] != '\0') {
              pfn_swi_handler = (code *)swi(0x3f);
              err_code = (*pfn_swi_handler)(0x1273);
              p_dest_err_flag = (char *)(frame_bias + reg_di + 0x6c4);
              *p_dest_err_flag = *p_dest_err_flag + err_code;
            }
            g_mission_package_ready_flag = 1;
          }
          else {
            waypoints_00be(0x27d1, err_msg_buffer);
            pfn_swi_handler = (code *)swi(0x3f);
            err_code = (*pfn_swi_handler)(err_msg_buffer);
            p_dest_err_flag = (char *)(frame_bias + reg_di + 0x6c4);
            *p_dest_err_flag = *p_dest_err_flag + err_code;
            frame_bias = g_mission_package_alloc_segment;
            airfield_handle._2_2_ = g_mission_package_alloc_offset;
            airfield_handle._0_2_ = 0x2696;
            mission_file_param_b = 0xedcc;
            gameplay_ipc_021f();
            g_mission_package_alloc_offset = 0;
            g_mission_package_alloc_segment = 0;
          }
        }
      }
    }
  }
  return;
}

/**
 * @brief Dispatches mission setup/load workflow stage based on plan mode (near frame).
 *
 * Near-entry variant of mission_plan_dispatch_stage sharing the same stage
 * selection and buffer allocation workflow.
 */
void mission_plan_dispatch_stage_near(void)
{
  char *p_dest_err_flag;
  code *pfn_swi_handler;
  char err_code;
  undefined2 alloc_total_size;
  int frame_bp;
  int reg_di;
  undefined2 reg_ss;
  undefined2 reg_ds;
  long alloc_result_far;
  undefined2 pilot_log_status[2];
  undefined2 pilot_log_status_hi;
  undefined1 err_msg_buffer[100];
  undefined2 mission_file_param_a;
  undefined2 mission_file_param_b;
  undefined4 airfield_handle;

  g_mission_package_ready_flag = 0;
  func_0x00010f0a(0x1ec0);
  if ((g_mission_planner_active_flag & 1) != 0) {
    if (g_mission_planner_stage_index < 7) {
      (*(code *)g_mission_planner_jump_table[g_mission_planner_stage_index])();
      return;
    }
    alloc_result_far = mission_files_01b0(0x10f0, mission_file_param_a, mission_file_param_b);
    alloc_total_size = (undefined2)(alloc_result_far + 0x10);
    if (alloc_result_far + 0x10 < 1) {
      pfn_swi_handler = (code *)swi(0x3f);
      err_code = (*pfn_swi_handler)(0x12c2);
      p_dest_err_flag = (char *)(frame_bp + reg_di + 0x6c4);
      *p_dest_err_flag = *p_dest_err_flag + err_code;
    }
    else {
      text_draw_0fed(0x27b0);
      alloc_result_far = gameplay_ipc_007c(0x225a, alloc_total_size);
      g_mission_package_alloc_segment = (int)((ulong)alloc_result_far >> 0x10);
      g_mission_package_alloc_offset = (int)alloc_result_far;
      if (alloc_result_far == 0) {
        waypoints_00be(0x277e, err_msg_buffer);
        pfn_swi_handler = (code *)swi(0x3f);
        err_code = (*pfn_swi_handler)(err_msg_buffer);
        p_dest_err_flag = (char *)(frame_bp + reg_di + 0x6c4);
        *p_dest_err_flag = *p_dest_err_flag + err_code;
      }
      else {
        g_mission_flightplan_buffer_segment = g_mission_package_alloc_segment + 1;
        g_mission_flightplan_buffer_offset = 0;
        airfield_handle = airfields_00c4(0x277e, mission_file_param_a, mission_file_param_b, 0x1270);
        if (airfield_handle == 0) {
          pfn_swi_handler = (code *)swi(0x3f);
          err_code = (*pfn_swi_handler)(0x1291);
          p_dest_err_flag = (char *)(frame_bp + reg_di + 0x6c4);
          *p_dest_err_flag = *p_dest_err_flag + err_code;
          airfield_handle._2_2_ = g_mission_package_alloc_offset;
          airfield_handle._0_2_ = 0x25e7;
          mission_file_param_b = 0xedfb;
          gameplay_ipc_021f();
          g_mission_package_alloc_offset = 0;
          g_mission_package_alloc_segment = 0;
        }
        else {
          time_clock_016a(0x25e7, g_mission_flightplan_buffer_offset, g_mission_flightplan_buffer_segment,
                          alloc_total_size, 1, airfield_handle);
          airfields_0006(0x2625, airfield_handle);
          log_file_0028(0x25e7, 0x80, 4, g_mission_flightplan_buffer_segment);
          pilot_log_status[0] = 0;
          pilot_log_status_hi = 0;
          pilot_log_007a(0x27ec, 0x80, pilot_log_status);
          if ((char)pilot_log_status[0] == '\0') {
            pilot_log_status[0] = 0x200;
            pilot_log_status_hi = 0x8080;
            pilot_log_007a(0x27d1, 0x80, pilot_log_status);
            if ((char)pilot_log_status[0] != '\0') {
              pfn_swi_handler = (code *)swi(0x3f);
              err_code = (*pfn_swi_handler)(0x1273);
              p_dest_err_flag = (char *)(frame_bp + reg_di + 0x6c4);
              *p_dest_err_flag = *p_dest_err_flag + err_code;
            }
            g_mission_package_ready_flag = 1;
          }
          else {
            waypoints_00be(0x27d1, err_msg_buffer);
            pfn_swi_handler = (code *)swi(0x3f);
            err_code = (*pfn_swi_handler)(err_msg_buffer);
            p_dest_err_flag = (char *)(frame_bp + reg_di + 0x6c4);
            *p_dest_err_flag = *p_dest_err_flag + err_code;
            airfield_handle._2_2_ = g_mission_package_alloc_offset;
            airfield_handle._0_2_ = 0x2696;
            mission_file_param_b = 0xedcc;
            gameplay_ipc_021f();
            g_mission_package_alloc_offset = 0;
            g_mission_package_alloc_segment = 0;
          }
        }
      }
    }
  }
  return;
}

/**
 * @brief Cleans up mission planning stage records and resets buffers (far frame).
 *
 * Reprograms PIT timer 0, marks mission package as unready, logs cleanup events,
 * waits for timer transitions via sys_timer_0000, and releases allocated far
 * heap memory buffers via gameplay_ipc_021f.
 */
void mission_plan_cleanup_stage(void)
{
  char *p_dest_err_flag;
  code *pfn_swi_handler;
  char err_code;
  int *p_saved_stack_frame;
  int reg_di;
  undefined2 cleanup_target_seg;
  undefined2 reg_ss;
  int *p_base_ds;
  bool timer_tick_matched;
  undefined4 timer_timestamp;
  char cleanup_event_desc[8];
  undefined2 ipc_cmd_subcode;
  undefined2 ipc_target_seg;
  undefined2 ipc_flags;
  int *p_ipc_frame;

  out(0x43, 0x36);
  out(0x40, 0);
  out(0x40, 0);
  cleanup_target_seg = 0x10f0;
  func_0x00010f3f(0x1ec0);
  if (g_mission_package_ready_flag == 1) {
    g_mission_package_ready_flag = 0;
    g_mission_package_substage = 0;
    cleanup_event_desc[1] = 6;
    pilot_log_007a(0x10f0, 0x80, cleanup_event_desc);
    p_saved_stack_frame = (int *)&stack0xfffe;
    if (cleanup_event_desc[0] != '\0') {
      pfn_swi_handler = (code *)swi(0x3f);
      err_code = (*pfn_swi_handler)();
      p_dest_err_flag = (char *)((int)p_base_ds + reg_di + 0x6c4);
      *p_dest_err_flag = *p_dest_err_flag + err_code;
      p_saved_stack_frame = p_base_ds;
    }
    timer_timestamp = sys_timer_0000();
    p_saved_stack_frame[-1] = (int)((ulong)timer_timestamp >> 0x10);
    p_saved_stack_frame[-2] = (int)timer_timestamp;
    do {
      timer_timestamp = sys_timer_0000();
      timer_tick_matched = false;
      if ((int)((ulong)timer_timestamp >> 0x10) == p_saved_stack_frame[-1]) {
        timer_tick_matched = (int)timer_timestamp == p_saved_stack_frame[-2];
      }
    } while (timer_tick_matched);
    *(undefined1 *)((int)p_saved_stack_frame + -0x13) = 3;
    p_ipc_frame = p_saved_stack_frame + -10;
    ipc_flags = 0x80;
    ipc_target_seg = 0x282f;
    ipc_cmd_subcode = 0xeed5;
    pilot_log_007a();
    if ((char)p_saved_stack_frame[-10] != '\0') {
      pfn_swi_handler = (code *)swi(0x3f);
      err_code = (*pfn_swi_handler)();
      p_saved_stack_frame = (int *)*p_saved_stack_frame;
      p_dest_err_flag = (char *)((int)p_saved_stack_frame + reg_di + 0x6c4);
      *p_dest_err_flag = *p_dest_err_flag + err_code;
    }
    do {
      timer_timestamp = sys_timer_0000();
      timer_tick_matched = false;
      if ((int)((ulong)timer_timestamp >> 0x10) == p_saved_stack_frame[-1]) {
        timer_tick_matched = (int)timer_timestamp == p_saved_stack_frame[-2];
      }
    } while (timer_tick_matched);
    *(undefined1 *)((int)p_saved_stack_frame + -0x13) = 3;
    p_ipc_frame = p_saved_stack_frame + -10;
    ipc_flags = 0x80;
    ipc_target_seg = 0x282f;
    ipc_cmd_subcode = 0xef14;
    pilot_log_007a();
    if ((char)p_saved_stack_frame[-10] != '\0') {
      pfn_swi_handler = (code *)swi(0x3f);
      err_code = (*pfn_swi_handler)();
      p_saved_stack_frame = (int *)*p_saved_stack_frame;
      p_dest_err_flag = (char *)((int)p_saved_stack_frame + reg_di + 0x6c4);
      *p_dest_err_flag = *p_dest_err_flag + err_code;
    }
    *(undefined1 *)((int)p_saved_stack_frame + -0x13) = 1;
    p_ipc_frame = p_saved_stack_frame + -10;
    ipc_flags = 0x80;
    ipc_target_seg = 0x27d1;
    cleanup_target_seg = 0x27d1;
    ipc_cmd_subcode = 0xef42;
    pilot_log_007a();
    if ((char)p_saved_stack_frame[-10] != '\0') {
      pfn_swi_handler = (code *)swi(0x3f);
      err_code = (*pfn_swi_handler)(0x1315);
      p_dest_err_flag = (char *)(*p_saved_stack_frame + reg_di + 0x6c4);
      *p_dest_err_flag = *p_dest_err_flag + err_code;
    }
  }
  if (g_mission_package_alloc_segment != 0 || g_mission_package_alloc_offset != 0) {
    gameplay_ipc_021f(cleanup_target_seg, g_mission_package_alloc_offset, g_mission_package_alloc_segment);
    g_mission_package_alloc_offset = 0;
    g_mission_package_alloc_segment = 0;
  }
  return;
}

/**
 * @brief Cleans up mission planning stage records and resets buffers (near frame).
 *
 * Near-entry variant of mission_plan_cleanup_stage.
 */
void mission_plan_cleanup_stage_near(void)
{
  char *p_dest_err_flag;
  code *pfn_swi_handler;
  char err_code;
  int *p_saved_stack_frame;
  int reg_di;
  undefined2 cleanup_target_seg;
  undefined2 reg_ss;
  int *p_base_ds;
  bool timer_tick_matched;
  undefined4 timer_timestamp;
  char cleanup_event_desc[8];
  undefined2 ipc_cmd_subcode;
  undefined2 ipc_target_seg;
  undefined2 ipc_flags;
  int *p_ipc_frame;

  out(0x43, 0x36);
  out(0x40, 0);
  out(0x40, 0);
  cleanup_target_seg = 0x10f0;
  func_0x00010f3f(0x1ec0);
  if (g_mission_package_ready_flag == 1) {
    g_mission_package_ready_flag = 0;
    g_mission_package_substage = 0;
    cleanup_event_desc[1] = 6;
    pilot_log_007a(0x10f0, 0x80, cleanup_event_desc);
    p_saved_stack_frame = (int *)&stack0xfffe;
    if (cleanup_event_desc[0] != '\0') {
      pfn_swi_handler = (code *)swi(0x3f);
      err_code = (*pfn_swi_handler)();
      p_dest_err_flag = (char *)((int)p_base_ds + reg_di + 0x6c4);
      *p_dest_err_flag = *p_dest_err_flag + err_code;
      p_saved_stack_frame = p_base_ds;
    }
    timer_timestamp = sys_timer_0000();
    p_saved_stack_frame[-1] = (int)((ulong)timer_timestamp >> 0x10);
    p_saved_stack_frame[-2] = (int)timer_timestamp;
    do {
      timer_timestamp = sys_timer_0000();
      timer_tick_matched = false;
      if ((int)((ulong)timer_timestamp >> 0x10) == p_saved_stack_frame[-1]) {
        timer_tick_matched = (int)timer_timestamp == p_saved_stack_frame[-2];
      }
    } while (timer_tick_matched);
    *(undefined1 *)((int)p_saved_stack_frame + -0x13) = 3;
    p_ipc_frame = p_saved_stack_frame + -10;
    ipc_flags = 0x80;
    ipc_target_seg = 0x282f;
    ipc_cmd_subcode = 0xeed5;
    pilot_log_007a();
    if ((char)p_saved_stack_frame[-10] != '\0') {
      pfn_swi_handler = (code *)swi(0x3f);
      err_code = (*pfn_swi_handler)();
      p_saved_stack_frame = (int *)*p_saved_stack_frame;
      p_dest_err_flag = (char *)((int)p_saved_stack_frame + reg_di + 0x6c4);
      *p_dest_err_flag = *p_dest_err_flag + err_code;
    }
    do {
      timer_timestamp = sys_timer_0000();
      timer_tick_matched = false;
      if ((int)((ulong)timer_timestamp >> 0x10) == p_saved_stack_frame[-1]) {
        timer_tick_matched = (int)timer_timestamp == p_saved_stack_frame[-2];
      }
    } while (timer_tick_matched);
    *(undefined1 *)((int)p_saved_stack_frame + -0x13) = 3;
    p_ipc_frame = p_saved_stack_frame + -10;
    ipc_flags = 0x80;
    ipc_target_seg = 0x282f;
    ipc_cmd_subcode = 0xef14;
    pilot_log_007a();
    if ((char)p_saved_stack_frame[-10] != '\0') {
      pfn_swi_handler = (code *)swi(0x3f);
      err_code = (*pfn_swi_handler)();
      p_saved_stack_frame = (int *)*p_saved_stack_frame;
      p_dest_err_flag = (char *)((int)p_saved_stack_frame + reg_di + 0x6c4);
      *p_dest_err_flag = *p_dest_err_flag + err_code;
    }
    *(undefined1 *)((int)p_saved_stack_frame + -0x13) = 1;
    p_ipc_frame = p_saved_stack_frame + -10;
    ipc_flags = 0x80;
    ipc_target_seg = 0x27d1;
    cleanup_target_seg = 0x27d1;
    ipc_cmd_subcode = 0xef42;
    pilot_log_007a();
    if ((char)p_saved_stack_frame[-10] != '\0') {
      pfn_swi_handler = (code *)swi(0x3f);
      err_code = (*pfn_swi_handler)(0x1315);
      p_dest_err_flag = (char *)(*p_saved_stack_frame + reg_di + 0x6c4);
      *p_dest_err_flag = *p_dest_err_flag + err_code;
    }
  }
  if (g_mission_package_alloc_segment != 0 || g_mission_package_alloc_offset != 0) {
    gameplay_ipc_021f(cleanup_target_seg, g_mission_package_alloc_offset, g_mission_package_alloc_segment);
    g_mission_package_alloc_offset = 0;
    g_mission_package_alloc_segment = 0;
  }
  return;
}

/**
 * @brief Loads and verifies airfield records for the selected mission theater (far frame).
 *
 * Checks if the mission package is ready. Compares current system timer ticks
 * against g_mission_timer_deadline. If elapsed, calculates next deadline
 * (+0x32 ticks). If sub-stage index is < 13, dispatches to sub-stage handler
 * via g_mission_stage_dispatch_table. Otherwise, updates sound subsystem and
 * allocates mission flight plan buffers.
 */
void mission_plan_load_airfield_data(void)
{
  int timer_now_hi;
  int frame_bp;
  int frame_bias;
  undefined2 reg_ds;
  undefined4 timer_now;
  long timer_base;

  frame_bias = frame_bp + 1;
  if (g_mission_package_ready_flag != 0) {
    timer_now = sys_timer_0000(0x1ec0, frame_bias);
    timer_now_hi = (int)((ulong)timer_now >> 0x10);
    if ((timer_now_hi <= g_mission_timer_deadline_hi) &&
        ((timer_now_hi < g_mission_timer_deadline_hi || ((uint)timer_now < g_mission_timer_deadline_lo))))
    {
      return;
    }
    timer_base = sys_timer_0000(0x282f, frame_bias);
    g_mission_timer_deadline_hi = (int)((ulong)(timer_base + 0x32) >> 0x10);
    g_mission_timer_deadline_lo = (int)(timer_base + 0x32);
    if (g_mission_planner_substage_idx < 0xd) {
      (*(code *)g_mission_stage_dispatch_table[g_mission_planner_substage_idx])();
      return;
    }
    sound_files_0004(0x282f);
    mission_plan_alloc_buffers(0x28ce, g_mission_package_substage);
  }
  return;
}

/**
 * @brief Loads and verifies airfield records for the selected mission theater (near frame).
 *
 * Near-entry variant of mission_plan_load_airfield_data.
 */
void mission_plan_load_airfield_data_near(void)
{
  int timer_now_hi;
  undefined2 reg_ds;
  undefined4 timer_now;
  long timer_base;

  if (g_mission_package_ready_flag != 0) {
    timer_now = sys_timer_0000(0x1ec0);
    timer_now_hi = (int)((ulong)timer_now >> 0x10);
    if ((timer_now_hi <= g_mission_timer_deadline_hi) &&
        ((timer_now_hi < g_mission_timer_deadline_hi || ((uint)timer_now < g_mission_timer_deadline_lo))))
    {
      return;
    }
    timer_base = sys_timer_0000(0x282f);
    g_mission_timer_deadline_hi = (int)((ulong)(timer_base + 0x32) >> 0x10);
    g_mission_timer_deadline_lo = (int)(timer_base + 0x32);
    if (g_mission_planner_substage_idx < 0xd) {
      (*(code *)g_mission_stage_dispatch_table[g_mission_planner_substage_idx])();
      return;
    }
    sound_files_0004(0x282f);
    mission_plan_alloc_buffers(0x28ce, g_mission_package_substage);
  }
  return;
}

/**
 * @brief Allocates memory buffers for mission flightplan nodes and waypoints (far frame).
 *
 * Constructs a stage descriptor packet with event flag set to 1 and submits it
 * to pilot_log_007a if the mission package is ready.
 *
 * @param unused_seg Target segment context.
 * @param stage_code Mission stage identifier code.
 */
void mission_plan_alloc_buffers(undefined2 unused_seg, undefined1 stage_code)
{
  int frame_bp;
  undefined2 reg_ds;
  undefined1 event_stage_code;
  undefined1 event_type;
  undefined1 event_flag;
  int frame_bias;

  frame_bias = frame_bp + 1;
  if (g_mission_package_ready_flag != 0) {
    event_type = 4;
    event_stage_code = stage_code;
    event_flag = 1;
    pilot_log_007a(0x1ec0, 0x80, &event_stage_code);
  }
  return;
}

/**
 * @brief Allocates memory buffers for mission flightplan nodes and waypoints (near frame).
 *
 * Near-entry variant of mission_plan_alloc_buffers.
 *
 * @param unused_seg Target segment context.
 * @param stage_code Mission stage identifier code.
 */
void mission_plan_alloc_buffers_near(undefined2 unused_seg, undefined1 stage_code)
{
  undefined2 reg_ds;
  undefined1 event_stage_code;
  undefined1 event_type;
  undefined1 event_flag;

  if (g_mission_package_ready_flag != 0) {
    event_type = 4;
    event_stage_code = stage_code;
    event_flag = 1;
    pilot_log_007a(0x1ec0, 0x80, &event_stage_code);
  }
  return;
}

/**
 * @brief Populates waypoint target coordinates and flight corridor segments (far frame).
 *
 * Constructs a stage descriptor packet with event flag set to 0 and submits it
 * to pilot_log_007a if the mission package is ready.
 *
 * @param unused_seg Target segment context.
 * @param stage_code Mission stage identifier code.
 */
void mission_plan_build_target_waypoints(undefined2 unused_seg, undefined1 stage_code)
{
  int frame_bp;
  undefined2 reg_ds;
  undefined1 event_stage_code;
  undefined1 event_type;
  undefined1 event_flag;
  int frame_bias;

  frame_bias = frame_bp + 1;
  if (g_mission_package_ready_flag != 0) {
    event_type = 4;
    event_stage_code = stage_code;
    event_flag = 0;
    pilot_log_007a(0x1ec0, 0x80, &event_stage_code);
  }
  return;
}

/**
 * @brief Populates waypoint target coordinates and flight corridor segments (near frame).
 *
 * Near-entry variant of mission_plan_build_target_waypoints.
 *
 * @param unused_seg Target segment context.
 * @param stage_code Mission stage identifier code.
 */
void mission_plan_build_target_waypoints_near(undefined2 unused_seg, undefined1 stage_code)
{
  undefined2 reg_ds;
  undefined1 event_stage_code;
  undefined1 event_type;
  undefined1 event_flag;

  if (g_mission_package_ready_flag != 0) {
    event_type = 4;
    event_stage_code = stage_code;
    event_flag = 0;
    pilot_log_007a(0x1ec0, 0x80, &event_stage_code);
  }
  return;
}

// ----------------------------------------------------------------------------
// Segment 1f1e Functions: Weapons Payload, Corridor Validation & Serialization
// ----------------------------------------------------------------------------

/**
 * @brief Assembles weapons and stores configuration for the flight package (far frame).
 *
 * Dereferences the flight plan node payload record at offset +0x0E, verifying
 * the node offset at +0x10. Returns the inner payload configuration pointer.
 *
 * @param unused_seg Target segment context.
 * @param flight_node_desc Far pointer / descriptor to flight plan node.
 * @return Pointer to assembled weapons payload record, or NULL.
 */
int * mission_plan_build_weapons_payload(undefined2 unused_seg, undefined4 flight_node_desc)
{
  int node_offset;
  int *p_payload_record;
  undefined2 node_seg;

  node_seg = (undefined2)((ulong)flight_node_desc >> 0x10);
  node_offset = *(int *)((int)flight_node_desc + 0x10);
  p_payload_record = (int *)*(undefined2 *)((int)flight_node_desc + 0xe);
  if (node_offset != 0 || p_payload_record != (int *)0x0) {
    p_payload_record = (int *)*p_payload_record;
  }
  return p_payload_record;
}

/**
 * @brief Assembles weapons and stores configuration for the flight package (near frame).
 *
 * Near-entry variant of mission_plan_build_weapons_payload.
 *
 * @param unused_seg Target segment context.
 * @param flight_node_desc Far pointer / descriptor to flight plan node.
 * @return Pointer to assembled weapons payload record, or NULL.
 */
int * mission_plan_build_weapons_payload_near(undefined2 unused_seg, undefined4 flight_node_desc)
{
  int node_offset;
  int *p_payload_record;
  undefined2 node_seg;

  node_seg = (undefined2)((ulong)flight_node_desc >> 0x10);
  node_offset = *(int *)((int)flight_node_desc + 0x10);
  p_payload_record = (int *)*(undefined2 *)((int)flight_node_desc + 0xe);
  if (node_offset != 0 || p_payload_record != (int *)0x0) {
    p_payload_record = (int *)*p_payload_record;
  }
  return p_payload_record;
}

// Failed to decompile function: FUN_1f1e_0030 at 1f1e:0030

// Failed to decompile function: CODE_13_near_002B at 1f1e:0031

/**
 * @brief Validates ingress/egress flight corridor and timing constraints (far frame).
 *
 * Evaluates node header attributes (values 0x08 and 0x10) to trigger corridor
 * recalculation or validation through overlay software interrupts.
 *
 * @param unused_seg Target segment context.
 * @param flight_node_desc Far pointer / descriptor to flight plan node.
 * @return Updated corridor validation node pointer.
 */
int * mission_plan_validate_flight_corridor(undefined2 unused_seg, undefined4 flight_node_desc)
{
  int node_offset;
  code *pfn_swi_handler;
  int *p_corridor_node;
  int *p_node;
  int frame_bp;
  undefined4 *p_fallback_node;
  int reg_di;
  undefined2 node_seg;
  undefined2 reg_ds;

  node_seg = (undefined2)((ulong)flight_node_desc >> 0x10);
  node_offset = *(int *)((int)flight_node_desc + 0x10);
  p_node = (int *)*(int *)((int)flight_node_desc + 0xe);
  p_corridor_node = p_node;
  if (node_offset != 0 || p_node != (int *)0x0) {
    p_corridor_node = (int *)*p_node;
    if (p_corridor_node == (int *)0x8) {
      pfn_swi_handler = (code *)swi(0x3f);
      (*pfn_swi_handler)(node_seg, p_node, node_offset, frame_bp + 1);
      *(char *)((int)p_node + reg_di) = *(char *)((int)p_node + reg_di) + -0x7d;
      p_corridor_node = (int *)(int *)*p_fallback_node;
    }
    else if (p_corridor_node == (int *)0x10) {
      pfn_swi_handler = (code *)swi(0x3f);
      p_corridor_node = (int *)(*pfn_swi_handler)(node_seg);
    }
  }
  return p_corridor_node;
}

/**
 * @brief Validates ingress/egress flight corridor and timing constraints (near frame).
 *
 * Near-entry variant of mission_plan_validate_flight_corridor.
 *
 * @param unused_seg Target segment context.
 * @param flight_node_desc Far pointer / descriptor to flight plan node.
 * @return Updated corridor validation node pointer.
 */
int * mission_plan_validate_flight_corridor_near(undefined2 unused_seg, undefined4 flight_node_desc)
{
  int node_offset;
  code *pfn_swi_handler;
  int *p_corridor_node;
  int *p_node;
  undefined4 *p_fallback_node;
  int reg_di;
  undefined2 node_seg;
  undefined2 reg_ds;

  node_seg = (undefined2)((ulong)flight_node_desc >> 0x10);
  node_offset = *(int *)((int)flight_node_desc + 0x10);
  p_node = (int *)*(int *)((int)flight_node_desc + 0xe);
  p_corridor_node = p_node;
  if (node_offset != 0 || p_node != (int *)0x0) {
    p_corridor_node = (int *)*p_node;
    if (p_corridor_node == (int *)0x8) {
      pfn_swi_handler = (code *)swi(0x3f);
      (*pfn_swi_handler)(node_seg, p_node, node_offset);
      *(char *)((int)p_node + reg_di) = *(char *)((int)p_node + reg_di) + -0x7d;
      p_corridor_node = (int *)(int *)*p_fallback_node;
    }
    else if (p_corridor_node == (int *)0x10) {
      pfn_swi_handler = (code *)swi(0x3f);
      p_corridor_node = (int *)(*pfn_swi_handler)(node_seg);
    }
  }
  return p_corridor_node;
}

/**
 * @brief Verifies overall mission plan readiness against stage dispatch table (far frame).
 *
 * Scans a 7-entry dispatch table at offset 0x01BC. When a matching entry is found,
 * dispatches the corresponding handler function.
 *
 * @param unused_seg Target segment context.
 * @param flight_node_desc Far pointer / descriptor to flight plan node.
 */
void mission_plan_verify_status(undefined2 unused_seg, undefined4 flight_node_desc)
{
  int *p_entry;
  int node_offset;
  int *p_node;
  int entry_count;
  int frame_bp;
  int *p_table;
  undefined2 node_seg;
  bool match_found;

  node_seg = (undefined2)((ulong)flight_node_desc >> 0x10);
  node_offset = *(int *)((int)flight_node_desc + 0x10);
  p_node = (int *)*(int *)((int)flight_node_desc + 0xe);
  match_found = node_offset == 0 && p_node == (int *)0x0;
  if (node_offset != 0 || p_node != (int *)0x0) {
    p_table = (int *)0x1bc;
    entry_count = 7;
    do {
      if (entry_count == 0) break;
      entry_count = entry_count + -1;
      p_entry = p_table;
      p_table = p_table + 1;
      match_found = *p_node == *p_entry;
    } while (!match_found);
    if (match_found) {
      (*(code *)p_table[6])(p_node, node_offset, frame_bp + 1);
      return;
    }
  }
  return;
}

/**
 * @brief Verifies overall mission plan readiness against stage dispatch table (near frame).
 *
 * Near-entry variant of mission_plan_verify_status.
 *
 * @param unused_seg Target segment context.
 * @param flight_node_desc Far pointer / descriptor to flight plan node.
 */
void mission_plan_verify_status_near(undefined2 unused_seg, undefined4 flight_node_desc)
{
  int *p_entry;
  int node_offset;
  int *p_node;
  int entry_count;
  int *p_table;
  undefined2 node_seg;
  bool match_found;

  node_seg = (undefined2)((ulong)flight_node_desc >> 0x10);
  node_offset = *(int *)((int)flight_node_desc + 0x10);
  p_node = (int *)*(int *)((int)flight_node_desc + 0xe);
  match_found = node_offset == 0 && p_node == (int *)0x0;
  if (node_offset != 0 || p_node != (int *)0x0) {
    p_table = (int *)0x1bc;
    entry_count = 7;
    do {
      if (entry_count == 0) break;
      entry_count = entry_count + -1;
      p_entry = p_table;
      p_table = p_table + 1;
      match_found = *p_node == *p_entry;
    } while (!match_found);
    if (match_found) {
      (*(code *)p_table[6])(p_node, node_offset);
      return;
    }
  }
  return;
}

/**
 * @brief Serializes updated mission flight plan to disk (far frame).
 *
 * Checks if the node type is 0x13, invokes the serialization handler via
 * overlay SWI, and calculates the resulting output pointer.
 *
 * @param unused_seg Target segment context.
 * @param flight_node_desc Far pointer / descriptor to flight plan node.
 * @return Output flight plan node pointer.
 */
uint * mission_plan_save_package(undefined2 unused_seg, undefined4 flight_node_desc)
{
  uint *p_node;
  code *pfn_swi_handler;
  int node_offset;
  uint *p_out_node;
  int frame_bp;
  undefined2 node_seg;
  byte below_threshold;

  node_seg = (undefined2)((ulong)flight_node_desc >> 0x10);
  node_offset = *(int *)((int)flight_node_desc + 0x10);
  p_node = (uint *)*(uint *)((int)flight_node_desc + 0xe);
  p_out_node = p_node;
  if (node_offset != 0 || p_node != (uint *)0x0) {
    p_out_node = (uint *)*p_node;
    below_threshold = p_out_node < (uint *)0x13;
    if (p_out_node == (uint *)0x13) {
      pfn_swi_handler = (code *)swi(0x3f);
      node_offset = (*pfn_swi_handler)(node_seg, p_node, node_offset, frame_bp + 1);
      p_out_node = (uint *)(node_offset + 0x2b8 + (uint)below_threshold);
    }
  }
  return p_out_node;
}

/**
 * @brief Serializes updated mission flight plan to disk (near frame).
 *
 * Near-entry variant of mission_plan_save_package.
 *
 * @param unused_seg Target segment context.
 * @param flight_node_desc Far pointer / descriptor to flight plan node.
 * @return Output flight plan node pointer.
 */
uint * mission_plan_save_package_near(undefined2 unused_seg, undefined4 flight_node_desc)
{
  uint *p_node;
  code *pfn_swi_handler;
  int node_offset;
  uint *p_out_node;
  undefined2 node_seg;
  byte below_threshold;

  node_seg = (undefined2)((ulong)flight_node_desc >> 0x10);
  node_offset = *(int *)((int)flight_node_desc + 0x10);
  p_node = (uint *)*(uint *)((int)flight_node_desc + 0xe);
  p_out_node = p_node;
  if (node_offset != 0 || p_node != (uint *)0x0) {
    p_out_node = (uint *)*p_node;
    below_threshold = p_out_node < (uint *)0x13;
    if (p_out_node == (uint *)0x13) {
      pfn_swi_handler = (code *)swi(0x3f);
      node_offset = (*pfn_swi_handler)(node_seg, p_node, node_offset);
      p_out_node = (uint *)(node_offset + 0x2b8 + (uint)below_threshold);
    }
  }
  return p_out_node;
}

/**
 * @brief Finalizes and closes mission flight plan file handles (far frame).
 */
void mission_plan_close_package(void)
{
  return;
}

/**
 * @brief Finalizes and closes mission flight plan file handles (near frame).
 */
void mission_plan_close_package_near(void)
{
  return;
}
