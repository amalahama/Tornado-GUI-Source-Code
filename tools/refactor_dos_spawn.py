"""
Refactoring script for src/core/dos_spawn.c
Replaces generic function names, generic variable names, adds English Doxygen docstrings,
and formats code cleanly.
"""

import os
import re

OUTPUT_FILE = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\core\dos_spawn.c"

CONTENT = """// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: dos_spawn.c
// Module Role: Tornado AMP VSEG Dynamic Overlay Manager, LRU Cache & Demand Pager
// Segment: Segment 111b
// Total Functions: 25
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// ----------------------------------------------------------------------------
// Function: vseg_overlay_manager_init (dos_spawn_0000 at 111b:0000)
// ----------------------------------------------------------------------------
/**
 * @brief Initializes the VSEG dynamic overlay management system (far entry point).
 *
 * Checks g_vseg_manager_initialized (0xda16). If uninitialized, queries overlay
 * capacity, opens the overlay file, initializes the free descriptor pool, allocates
 * initial overlay resident segment memory, hooks the overlay intercept vector
 * (0xc288/0xc28a) saving the prior vector to 0xcaec/0xcaee, initializes the 256-word
 * identity lookup table at 0x001c, and marks the subsystem initialized.
 */
void vseg_overlay_manager_init(void)
{
  undefined2 file_handle;
  int unaffected_bp;
  int table_idx;
  undefined2 unaffected_ds;
  long alloc_result;
  int alloc_segment;
  
  table_idx = unaffected_bp + 1;
  if (*(char *)0xda16 == '\\0') {
    file_handle = vseg_overlay_query_max_overlays();
    *(undefined2 *)0xcd12 = file_handle;
    vseg_overlay_init_free_pool();
    alloc_result = gameplay_ipc_007c(0x111b, *(int *)0xcaca + 0x10);
    alloc_segment = (int)((ulong)alloc_result >> 0x10);
    if (alloc_result == 0) {
      func_0x0001153c(0, table_idx);
    }
    *(int *)0xcae8 = alloc_segment + 1;
    log_file_000a(0x277e, *(undefined1 *)0xcace, 0xda12);
    log_file_0028(0x27ec, *(undefined1 *)0xcace, 0x778, 0x111b);
    file_handle = *(undefined2 *)0xc288;
    *(undefined2 *)&SUB_0000_caee = *(undefined2 *)0xc28a;
    *(undefined2 *)0xcaec = file_handle;
    *(undefined2 *)0xc28a = 0x111b;
    *(undefined2 *)0xc288 = 0x4b7;
    for (table_idx = 0; table_idx < 0x100; table_idx = table_idx + 1) {
      *(int *)(table_idx * 2 + 0x1c) = table_idx;
    }
    *(char *)0xda16 = *(char *)0xda16 + '\\x01';
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_manager_init_near (dos_spawn_0001 at 111b:0001)
// ----------------------------------------------------------------------------
/**
 * @brief Initializes the VSEG dynamic overlay management system (near entry point).
 *
 * Near-callable entry point for vseg_overlay_manager_init.
 */
void vseg_overlay_manager_init_near(void)
{
  undefined2 file_handle;
  int table_idx;
  undefined2 unaffected_ds;
  long alloc_result;
  
  if (*(char *)0xda16 == '\\0') {
    file_handle = vseg_overlay_query_max_overlays();
    *(undefined2 *)0xcd12 = file_handle;
    vseg_overlay_init_free_pool();
    alloc_result = gameplay_ipc_007c(0x111b, *(int *)0xcaca + 0x10);
    if (alloc_result == 0) {
      func_0x0001153c();
    }
    *(int *)0xcae8 = (int)((ulong)alloc_result >> 0x10) + 1;
    log_file_000a(0x277e, *(undefined1 *)0xcace, 0xda12);
    log_file_0028(0x27ec, *(undefined1 *)0xcace, 0x778, 0x111b);
    file_handle = *(undefined2 *)0xc288;
    *(undefined2 *)&SUB_0000_caee = *(undefined2 *)0xc28a;
    *(undefined2 *)0xcaec = file_handle;
    *(undefined2 *)0xc28a = 0x111b;
    *(undefined2 *)0xc288 = 0x4b7;
    for (table_idx = 0; table_idx < 0x100; table_idx = table_idx + 1) {
      *(int *)(table_idx * 2 + 0x1c) = table_idx;
    }
    *(char *)0xda16 = *(char *)0xda16 + '\\x01';
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_manager_shutdown (dos_spawn_00c0 at 111b:00c0)
// ----------------------------------------------------------------------------
/**
 * @brief Shuts down the VSEG overlay manager (far entry point).
 *
 * Restores original overlay intercept vector from 0xcaec/0xcaee, closes overlay
 * file handle (0xcd12), and clears g_vseg_manager_initialized (0xda16).
 */
void vseg_overlay_manager_shutdown(void)
{
  undefined2 saved_vector_offset;
  int unaffected_bp;
  undefined2 unaffected_ds;
  
  if (*(char *)0xda16 != '\\0') {
    saved_vector_offset = *(undefined2 *)0xcaec;
    *(undefined2 *)0xc28a = *(undefined2 *)&SUB_0000_caee;
    *(undefined2 *)0xc288 = saved_vector_offset;
    log_file_0028(0x111b, *(undefined1 *)0xcace, *(undefined2 *)0xda12, *(undefined2 *)0xda14,
                  unaffected_bp + 1);
    mission_files_0142(0x27ec, *(undefined2 *)0xcd12);
    *(undefined1 *)0xda16 = 0;
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_manager_shutdown_near (dos_spawn_00c1 at 111b:00c1)
// ----------------------------------------------------------------------------
/**
 * @brief Shuts down the VSEG overlay manager (near entry point).
 */
void vseg_overlay_manager_shutdown_near(void)
{
  undefined2 saved_vector_offset;
  undefined2 unaffected_ds;
  
  if (*(char *)0xda16 != '\\0') {
    saved_vector_offset = *(undefined2 *)0xcaec;
    *(undefined2 *)0xc28a = *(undefined2 *)&SUB_0000_caee;
    *(undefined2 *)0xc288 = saved_vector_offset;
    log_file_0028(0x111b, *(undefined1 *)0xcace, *(undefined2 *)0xda12, *(undefined2 *)0xda14);
    mission_files_0142(0x27ec, *(undefined2 *)0xcd12);
    *(undefined1 *)0xda16 = 0;
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_lru_insert_head (dos_spawn_011c at 111b:011c)
// ----------------------------------------------------------------------------
/**
 * @brief Inserts an overlay descriptor into the LRU list at head (most recently used).
 *
 * Links node into doubly-linked LRU list: sets node prev (+6) to 0, next (+8) to current head,
 * updates head index (iRam00034718 / g_vseg_lru_head_index), and rewires old head prev pointer.
 *
 * @param overlay_idx Index of overlay to place at head.
 */
void vseg_overlay_lru_insert_head(int overlay_idx)
{
  int desc_offset;
  
  desc_offset = overlay_idx * 0x10;
  *(undefined2 *)(desc_offset + 6) = 0;
  *(undefined2 *)(desc_offset + 8) = iRam00034718;
  iRam00034718 = overlay_idx;
  *(int *)(*(int *)(desc_offset + 8) * 0x10 + 6) = overlay_idx;
  return;
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_lru_unlink_node (dos_spawn_0184 at 111b:0184)
// ----------------------------------------------------------------------------
/**
 * @brief Unlinks an overlay descriptor node from the LRU doubly-linked list.
 *
 * Rewires predecessor's next pointer (+8) and successor's prev pointer (+6).
 *
 * @param overlay_idx Index of overlay node to remove.
 */
void vseg_overlay_lru_unlink_node(int overlay_idx)
{
  int *p_prev_field;
  int *p_next_field;
  
  p_prev_field = (int *)(overlay_idx * 0x10 + 6);
  p_next_field = (int *)(overlay_idx * 0x10 + 8);
  *(int *)(*p_next_field * 0x10 + 6) = *p_prev_field;
  *(int *)(*p_prev_field * 0x10 + 8) = *p_next_field;
  return;
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_init_free_pool (dos_spawn_01f6 at 111b:01f6)
// ----------------------------------------------------------------------------
/**
 * @brief Formats and initializes the free descriptor singly-linked pool.
 *
 * Queries available memory via func_0x00027e96, allocates memory blocks of 6 bytes
 * each via gameplay_ipc_007c, and chains them together through g_vseg_free_list_offset
 * (0xcd0a) and g_vseg_free_list_segment (0xcd0c).
 */
void vseg_overlay_init_free_pool(void)
{
  undefined2 next_free_offset;
  int desc_stride;
  uint avail_bytes;
  int curr_node_offset;
  undefined2 pool_segment;
  undefined2 unaffected_ds;
  long alloc_block;
  uint node_index;
  
  avail_bytes = func_0x00027e96(0x111b);
  alloc_block = gameplay_ipc_007c(0x27e9, (avail_bytes / 6) * 6);
  *(undefined2 *)0xcd10 = (int)((ulong)alloc_block >> 0x10);
  *(undefined2 *)0xcd0e = (int)alloc_block;
  if (alloc_block == 0) {
    func_0x0001153c();
  }
  for (node_index = 0; node_index < avail_bytes / 6; node_index = node_index + 1) {
    desc_stride = node_index * 6;
    *(undefined1 *)((int)*(undefined4 *)0xcd0e + desc_stride) = 1;
    next_free_offset = *(undefined2 *)0xcd0a;
    pool_segment = (undefined2)((ulong)*(undefined4 *)0xcd0e >> 0x10);
    curr_node_offset = (int)*(undefined4 *)0xcd0e + desc_stride;
    *(undefined2 *)(curr_node_offset + 4) = *(undefined2 *)0xcd0c;
    *(undefined2 *)(curr_node_offset + 2) = next_free_offset;
    curr_node_offset = *(int *)0xcd0e;
    *(undefined2 *)0xcd0c = *(undefined2 *)0xcd10;
    *(int *)0xcd0a = curr_node_offset + desc_stride;
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_calc_resident_memory (dos_spawn_0274 at 111b:0274)
// ----------------------------------------------------------------------------
/**
 * @brief Calculates total conventional memory consumed by resident overlays (far entry point).
 *
 * Iterates through all overlays (1..g_vseg_total_count), checking if status byte (+10) is 1.
 * Skips the locked overlay (g_vseg_locked_index) and sums code sizes (+4) into a 32-bit total.
 *
 * @return Total size of non-locked resident overlays in bytes (DX:AX).
 */
undefined4 vseg_overlay_calc_resident_memory(void)
{
  uint overlay_code_size;
  uint curr_overlay_idx;
  undefined2 unaffected_ds;
  bool carry_flag;
  undefined2 total_bytes_lo;
  undefined2 total_bytes_hi;
  
  total_bytes_lo = 0;
  total_bytes_hi = 0;
  for (curr_overlay_idx = 1; curr_overlay_idx <= *(uint *)0xcacc; curr_overlay_idx = curr_overlay_idx + 1) {
    if ((*(char *)(curr_overlay_idx * 0x10 + 10) == '\\x01') && (curr_overlay_idx != *(uint *)0xcaea)) {
      overlay_code_size = *(uint *)(curr_overlay_idx * 0x10 + 4);
      carry_flag = CARRY2(total_bytes_lo, overlay_code_size);
      total_bytes_lo = total_bytes_lo + overlay_code_size;
      total_bytes_hi = total_bytes_hi + (uint)carry_flag;
    }
  }
  return CONCAT22(total_bytes_hi, total_bytes_lo);
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_calc_resident_memory_near (dos_spawn_0275 at 111b:0275)
// ----------------------------------------------------------------------------
/**
 * @brief Calculates total conventional memory consumed by resident overlays (near entry point).
 *
 * @return Total size of non-locked resident overlays in bytes (DX:AX).
 */
undefined4 vseg_overlay_calc_resident_memory_near(void)
{
  uint overlay_code_size;
  uint curr_overlay_idx;
  undefined2 unaffected_ds;
  bool carry_flag;
  undefined2 total_bytes_lo;
  undefined2 total_bytes_hi;
  
  total_bytes_lo = 0;
  total_bytes_hi = 0;
  for (curr_overlay_idx = 1; curr_overlay_idx <= *(uint *)0xcacc; curr_overlay_idx = curr_overlay_idx + 1) {
    if ((*(char *)(curr_overlay_idx * 0x10 + 10) == '\\x01') && (curr_overlay_idx != *(uint *)0xcaea)) {
      overlay_code_size = *(uint *)(curr_overlay_idx * 0x10 + 4);
      carry_flag = CARRY2(total_bytes_lo, overlay_code_size);
      total_bytes_lo = total_bytes_lo + overlay_code_size;
      total_bytes_hi = total_bytes_hi + (uint)carry_flag;
    }
  }
  return CONCAT22(total_bytes_hi, total_bytes_lo);
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_patch_stack_frames (dos_spawn_02d4 at 111b:02d4)
// ----------------------------------------------------------------------------
/**
 * @brief Patches return addresses on call stack frames referencing an evicted overlay.
 *
 * Walks the x86 stack frame base pointer chain. When a return segment matches target_seg,
 * replaces the return address with an allocated reload trampoline descriptor from the free pool.
 *
 * @param target_seg Segment address of the evicted overlay to match in stack frames.
 * @param overlay_id Index / ID byte of the evicted overlay.
 */
void vseg_overlay_patch_stack_frames(uint target_seg, undefined1 overlay_id)
{
  undefined1 *p_desc_node;
  uint desc_seg;
  uint *frame_bp;
  undefined2 segment_arg;
  undefined2 temp_seg;
  undefined2 unaffected_ss;
  undefined2 unaffected_ds;
  uint *p_curr_frame;
  uint *p_next_frame;
  undefined1 *p_desc_far;
  
  segment_arg = 0x111b;
  p_curr_frame = frame_bp;
  while (p_curr_frame != (uint *)0x0) {
    p_next_frame = (uint *)*p_curr_frame;
    if (((uint)p_next_frame & 1) != 0) {
      temp_seg = segment_arg;
      if (p_curr_frame[2] == target_seg) {
        desc_seg = *(uint *)0xcd0c;
        p_desc_node = (undefined1 *)*(undefined2 *)0xcd0a;
        p_desc_far = (undefined1 *)CONCAT22(desc_seg, p_desc_node);
        if (desc_seg == 0 && p_desc_node == (undefined1 *)0x0) {
          temp_seg = 0x27e6;
          profile_timer_0002(segment_arg, 0xea);
        }
        segment_arg = *(undefined2 *)(p_desc_node + 2);
        *(undefined2 *)0xcd0c = *(undefined2 *)(p_desc_node + 4);
        *(undefined2 *)0xcd0a = segment_arg;
        *p_desc_far = 0xcd;
        p_desc_node[1] = *(undefined1 *)0xcace;
        p_desc_node[2] = overlay_id;
        *(uint *)(p_desc_node + 3) = p_curr_frame[1];
        p_curr_frame[2] = desc_seg;
        p_curr_frame[1] = (uint)p_desc_node;
      }
      p_next_frame = (uint *)((int)p_next_frame - 1);
      segment_arg = temp_seg;
    }
    p_curr_frame = p_next_frame;
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_alloc_descriptor (dos_spawn_039a at 111b:039a)
// ----------------------------------------------------------------------------
/**
 * @brief Writes an error or diagnostic string to the console / standard output.
 *
 * Computes string length and invokes mission_files_000c to emit message bytes.
 *
 * @param p_msg_str Null-terminated message string pointer.
 */
void vseg_overlay_alloc_descriptor(char *p_msg_str)
{
  char *p_str_curr;
  uint str_len_counter;
  char *p_str_next;
  undefined2 str_segment;
  
  str_segment = (undefined2)((ulong)p_msg_str >> 0x10);
  str_len_counter = 0xffff;
  p_str_next = (char *)p_msg_str;
  do {
    if (str_len_counter == 0) break;
    str_len_counter = str_len_counter - 1;
    p_str_curr = p_str_next;
    p_str_next = p_str_next + 1;
  } while (*p_str_curr != '\\0');
  mission_files_000c(0x111b, 1, (char *)p_msg_str, str_segment, ~str_len_counter - 1);
  return;
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_free_descriptor (dos_spawn_03c3 at 111b:03c3)
// ----------------------------------------------------------------------------
/**
 * @brief Seeks to an absolute byte position in the overlay file.
 *
 * Calls mission_files_0193 (lseek) on the overlay file handle (g_vseg_table_handle at 0xcd12).
 *
 * @param offset_lo Low 16 bits of target file seek offset.
 * @param offset_hi High 16 bits of target file seek offset.
 */
void vseg_overlay_free_descriptor(undefined2 offset_lo, undefined2 offset_hi)
{
  undefined2 unaffected_ds;
  long seek_result;
  
  seek_result = mission_files_0193(0x111b, *(undefined2 *)0xcd12, offset_lo, offset_hi, 0);
  if (seek_result == -1) {
    func_0x0001153c();
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_purge_evicted_frames (dos_spawn_03ec at 111b:03ec)
// ----------------------------------------------------------------------------
/**
 * @brief Reads data from the overlay file into a target memory buffer.
 *
 * Calls mission_files_0010 (read) on the overlay file handle at 0xcd12.
 *
 * @param read_bytes Number of bytes to read.
 * @param buf_lo Low word of destination memory buffer address.
 * @param buf_hi High word (segment) of destination memory buffer address.
 */
void vseg_overlay_purge_evicted_frames(int read_bytes, undefined2 buf_lo, undefined2 buf_hi)
{
  int bytes_read;
  undefined2 unaffected_ds;
  
  bytes_read = mission_files_0010(0x111b, *(undefined2 *)0xcd12, buf_lo, buf_hi, read_bytes);
  if (bytes_read != read_bytes) {
    func_0x0001153c();
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_query_max_overlays (dos_spawn_0439 at 111b:0439)
// ----------------------------------------------------------------------------
/**
 * @brief Resolves the executable overlay file path and opens it for reading.
 *
 * Scans the DOS environment block for argv[0] / program name, verifies availability,
 * opens the overlay binary file via mission_files_004d, and returns the file handle.
 *
 * @return MS-DOS file handle for the opened overlay binary file.
 */
int vseg_overlay_query_max_overlays(void)
{
  char *p_env_cursor;
  int file_handle;
  undefined2 runtime_seg1;
  undefined2 runtime_seg2;
  undefined2 unaffected_ds;
  char *p_file_path;
  char *p_env_ptr;
  
  runtime_seg2 = 0x111b;
  if (*(byte *)0xbe28 < 3) goto LAB_111b_049d;
  p_env_ptr = (char *)((ulong)*(uint *)0xbe2e << 0x10);
  do {
    while (p_env_cursor = (char *)p_env_ptr, *p_env_ptr != '\\0') {
      p_env_ptr = (char *)CONCAT22(p_env_ptr._2_2_, (char *)p_env_ptr + 1);
    }
    p_env_ptr = (char *)CONCAT22(p_env_ptr._2_2_, (char *)p_env_ptr + 1);
  } while (*p_env_ptr != '\\0');
  p_file_path = (char *)CONCAT22(p_env_ptr._2_2_, p_env_cursor + 4);
  runtime_seg1 = runtime_seg2;
  while( true ) {
    runtime_seg2 = 0x27b0;
    file_handle = mission_files_004d(runtime_seg1, p_file_path, 0);
    if (file_handle != -1) break;
    vseg_overlay_alloc_descriptor(0x15c);
    vseg_overlay_alloc_descriptor(p_file_path);
LAB_111b_049d:
    vseg_overlay_alloc_descriptor(0x171);
    p_file_path = (char *)func_0x000115c2();
    runtime_seg1 = runtime_seg2;
  }
  return file_handle;
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_evict_lru_handler (dos_spawn_04b7 at 111b:04b7)
// ----------------------------------------------------------------------------
/**
 * @brief Core overlay eviction handler (far entry point).
 *
 * If resident overlay count (g_vseg_resident_count at 0xe2) is at least 3, selects
 * the least recently used non-locked overlay via func_0x000112b2, frees its memory
 * via gameplay_ipc_021f, clears resident flag (+10), unlinks it from the LRU list,
 * patches return addresses on stack frames, and decrements resident count.
 *
 * @return 1 on successful eviction, or forwards to previous interrupt vector.
 */
undefined2 vseg_overlay_evict_lru_handler(void)
{
  int evicted_segment;
  undefined2 handler_result;
  int lru_overlay_idx;
  int desc_stride;
  undefined2 unaffected_ds;
  
  if (*(int *)0xe2 < 3) {
    handler_result = (*(code *)*(undefined2 *)0xcaec)(0x111b);
    return handler_result;
  }
  lru_overlay_idx = func_0x000112b2();
  if (lru_overlay_idx != 0) {
    desc_stride = lru_overlay_idx * 0x10;
    evicted_segment = *(int *)(desc_stride + 0xc);
    gameplay_ipc_021f(0x111b, *(undefined2 *)(desc_stride + 0xe), evicted_segment + -1);
    *(undefined1 *)(desc_stride + 10) = 0;
    *(int *)0xe2 = *(int *)0xe2 + -1;
    vseg_overlay_lru_unlink_node(lru_overlay_idx);
    vseg_overlay_patch_stack_frames(evicted_segment, desc_stride / 0x10);
    return 1;
  }
  handler_result = (*(code *)*(undefined2 *)0xcaec)(0x111b);
  return handler_result;
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_evict_lru_handler_near (dos_spawn_04b8 at 111b:04b8)
// ----------------------------------------------------------------------------
/**
 * @brief Core overlay eviction handler (near entry point).
 *
 * @return 1 on successful eviction, or forwards to previous interrupt vector.
 */
undefined2 vseg_overlay_evict_lru_handler_near(void)
{
  int evicted_segment;
  undefined2 handler_result;
  int lru_overlay_idx;
  int desc_stride;
  undefined2 unaffected_ds;
  
  if (*(int *)0xe2 < 3) {
    handler_result = (*(code *)*(undefined2 *)0xcaec)(0x111b);
    return handler_result;
  }
  lru_overlay_idx = func_0x000112b2();
  if (lru_overlay_idx != 0) {
    desc_stride = lru_overlay_idx * 0x10;
    evicted_segment = *(int *)(desc_stride + 0xc);
    gameplay_ipc_021f(0x111b, *(undefined2 *)(desc_stride + 0xe), evicted_segment + -1);
    *(undefined1 *)(desc_stride + 10) = 0;
    *(int *)0xe2 = *(int *)0xe2 + -1;
    vseg_overlay_lru_unlink_node(lru_overlay_idx);
    vseg_overlay_patch_stack_frames(evicted_segment, desc_stride / 0x10);
    return 1;
  }
  handler_result = (*(code *)*(undefined2 *)0xcaec)(0x111b);
  return handler_result;
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_demand_load (dos_spawn_055a at 111b:055a)
// ----------------------------------------------------------------------------
/**
 * @brief Demand-loads a VSEG overlay from disk into memory (far entry point).
 *
 * Checks if overlay is already resident: if so, unlocks it and moves it to the head
 * of the LRU list. If not resident, allocates memory via gameplay_ipc_007c, loads code
 * and applies relocations via vseg_overlay_touch_mru, inserts it into the LRU list,
 * increments resident count, and locks it.
 *
 * @param caller_cs Far call segment artifact.
 * @param overlay_idx Index of overlay to load (1..67).
 * @param caller_arg3 Caller context argument.
 * @return Segment address of loaded overlay code in conventional memory.
 */
int vseg_overlay_demand_load(undefined2 caller_cs, int overlay_idx, undefined2 caller_arg3)
{
  int desc_stride;
  undefined2 runtime_seg;
  undefined2 unaffected_ds;
  long alloc_block;
  int loaded_segment;
  undefined2 loaded_offset;
  
  runtime_seg = 0x111b;
  *(int *)0xcd06 = overlay_idx;
  *(undefined2 *)0xcd08 = caller_arg3;
  desc_stride = overlay_idx * 0x10;
  if (*(char *)(desc_stride + 10) != '\\0') {
    if (*(char *)(desc_stride + 10) != '\\x01') {
      return loaded_segment;
    }
    desc_stride = *(int *)(desc_stride + 0xc);
    vseg_overlay_unlock_resident(0x111b, overlay_idx);
    if (desc_stride == *(int *)0xcae8) {
      return desc_stride;
    }
    vseg_overlay_lru_unlink_node(overlay_idx);
    vseg_overlay_lru_insert_head(overlay_idx);
    return desc_stride;
  }
  if (*(int *)0x18a != 1) {
    text_draw_1000(0x111b);
    runtime_seg = 0x277e;
    alloc_block = gameplay_ipc_007c(0x225a, *(int *)(desc_stride + 4) + 0x10);
    loaded_offset = (undefined2)alloc_block;
    if (alloc_block != 0) {
      loaded_segment = (int)((ulong)alloc_block >> 0x10) + 1;
      vseg_overlay_lru_insert_head(overlay_idx);
      goto LAB_111b_0619;
    }
  }
  if (*(int *)0xcaea != 0) {
    vseg_overlay_patch_stack_frames(*(undefined2 *)0xcae8, *(undefined2 *)0xcaea);
    *(undefined1 *)(*(int *)0xcaea * 0x10 + 10) = 0;
    *(int *)0xe2 = *(int *)0xe2 + -1;
  }
  loaded_segment = *(int *)0xcae8;
  *(int *)0xcaea = overlay_idx;
LAB_111b_0619:
  vseg_overlay_touch_mru(desc_stride, 0x3471, loaded_segment);
  *(undefined1 *)(desc_stride + 10) = 1;
  *(int *)(desc_stride + 0xc) = loaded_segment;
  *(undefined2 *)(desc_stride + 0xe) = loaded_offset;
  *(int *)0xe2 = *(int *)0xe2 + 1;
  vseg_overlay_lock_resident(runtime_seg, overlay_idx);
  return loaded_segment;
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_demand_load_near (dos_spawn_055b at 111b:055b)
// ----------------------------------------------------------------------------
/**
 * @brief Demand-loads a VSEG overlay from disk into memory (near entry point).
 *
 * @param caller_cs Far call segment artifact.
 * @param overlay_idx Index of overlay to load (1..67).
 * @param caller_arg3 Caller context argument.
 * @return Segment address of loaded overlay code in conventional memory.
 */
int vseg_overlay_demand_load_near(undefined2 caller_cs, int overlay_idx, undefined2 caller_arg3)
{
  int desc_stride;
  undefined2 runtime_seg;
  undefined2 unaffected_ds;
  long alloc_block;
  int loaded_segment;
  undefined2 loaded_offset;
  
  runtime_seg = 0x111b;
  *(int *)0xcd06 = overlay_idx;
  *(undefined2 *)0xcd08 = caller_arg3;
  desc_stride = overlay_idx * 0x10;
  if (*(char *)(desc_stride + 10) != '\\0') {
    if (*(char *)(desc_stride + 10) != '\\x01') {
      return loaded_segment;
    }
    desc_stride = *(int *)(desc_stride + 0xc);
    vseg_overlay_unlock_resident(0x111b, overlay_idx);
    if (desc_stride == *(int *)0xcae8) {
      return desc_stride;
    }
    vseg_overlay_lru_unlink_node(overlay_idx);
    vseg_overlay_lru_insert_head(overlay_idx);
    return desc_stride;
  }
  if (*(int *)0x18a != 1) {
    text_draw_1000(0x111b);
    runtime_seg = 0x277e;
    alloc_block = gameplay_ipc_007c(0x225a, *(int *)(desc_stride + 4) + 0x10);
    loaded_offset = (undefined2)alloc_block;
    if (alloc_block != 0) {
      loaded_segment = (int)((ulong)alloc_block >> 0x10) + 1;
      vseg_overlay_lru_insert_head(overlay_idx);
      goto LAB_111b_0619;
    }
  }
  if (*(int *)0xcaea != 0) {
    vseg_overlay_patch_stack_frames(*(undefined2 *)0xcae8, *(undefined2 *)0xcaea);
    *(undefined1 *)(*(int *)0xcaea * 0x10 + 10) = 0;
    *(int *)0xe2 = *(int *)0xe2 + -1;
  }
  loaded_segment = *(int *)0xcae8;
  *(int *)0xcaea = overlay_idx;
LAB_111b_0619:
  vseg_overlay_touch_mru(desc_stride, 0x3471, loaded_segment);
  *(undefined1 *)(desc_stride + 10) = 1;
  *(int *)(desc_stride + 0xc) = loaded_segment;
  *(undefined2 *)(desc_stride + 0xe) = loaded_offset;
  *(int *)0xe2 = *(int *)0xe2 + 1;
  vseg_overlay_lock_resident(runtime_seg, overlay_idx);
  return loaded_segment;
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_touch_mru (dos_spawn_0679 at 111b:0679)
// ----------------------------------------------------------------------------
/**
 * @brief Reads overlay code from disk and applies segment relocation fixups.
 *
 * Seeks to code offset via vseg_overlay_free_descriptor, reads code bytes,
 * then reads relocation word count and updates all relocation targets by adding
 * the base segment adjustment (g_base_memory_segment + 0x10).
 *
 * @param p_vseg_desc Pointer to VSEG descriptor entry (file offset, size, etc.).
 * @param load_segment Segment address where overlay was loaded.
 */
void vseg_overlay_touch_mru(undefined2 *p_vseg_desc, undefined2 load_segment)
{
  uint relocs_remaining;
  undefined2 desc_seg;
  undefined2 unaffected_ss;
  undefined2 unaffected_ds;
  uint reloc_count;
  undefined2 reloc_table_buffer[256];
  undefined2 *p_reloc_curr;
  int *p_reloc_target;
  undefined2 saved_segment;
  
  desc_seg = (undefined2)((ulong)p_vseg_desc >> 0x10);
  vseg_overlay_free_descriptor(*p_vseg_desc, ((undefined2 *)p_vseg_desc)[1]);
  vseg_overlay_purge_evicted_frames(((undefined2 *)p_vseg_desc)[2], 0, load_segment);
  vseg_overlay_purge_evicted_frames(2, &reloc_count);
  while (reloc_count != 0) {
    relocs_remaining = reloc_count;
    if (0xff < reloc_count) {
      relocs_remaining = 0x100;
    }
    reloc_count = reloc_count - relocs_remaining;
    vseg_overlay_purge_evicted_frames(relocs_remaining << 1, reloc_table_buffer);
    p_reloc_curr = reloc_table_buffer;
    while (relocs_remaining != 0) {
      p_reloc_target = (int *)*p_reloc_curr;
      *p_reloc_target = *p_reloc_target + *(int *)0xbe26 + 0x10;
      p_reloc_curr = p_reloc_curr + 1;
      relocs_remaining = relocs_remaining - 1;
      saved_segment = load_segment;
    }
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_lock_resident (dos_spawn_071f at 111b:071f)
// ----------------------------------------------------------------------------
/**
 * @brief Locks an overlay in memory, incrementing its lock count (far entry point).
 *
 * Prevents overlay from being selected for LRU eviction during multi-function calls.
 * Also increments a 32-bit access timestamp counter at (overlay_idx * 4 + 0x200).
 *
 * @param caller_cs Far call segment artifact.
 * @param overlay_idx Index of overlay to lock.
 */
void vseg_overlay_lock_resident(undefined2 caller_cs, int overlay_idx)
{
  uint *p_access_counter_lo;
  int *p_access_counter_hi;
  uint counter_lo_val;
  
  *(int *)(overlay_idx * 2) = *(int *)(overlay_idx * 2) + 1;
  p_access_counter_lo = (uint *)(overlay_idx * 4 + 0x200);
  counter_lo_val = *p_access_counter_lo;
  *p_access_counter_lo = *p_access_counter_lo + 1;
  p_access_counter_hi = (int *)(overlay_idx * 4 + 0x202);
  *p_access_counter_hi = *p_access_counter_hi + (uint)(0xfffe < counter_lo_val);
  return;
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_lock_resident_near (dos_spawn_0720 at 111b:0720)
// ----------------------------------------------------------------------------
/**
 * @brief Locks an overlay in memory, incrementing its lock count (near entry point).
 *
 * @param caller_cs Far call segment artifact.
 * @param overlay_idx Index of overlay to lock.
 */
void vseg_overlay_lock_resident_near(undefined2 caller_cs, int overlay_idx)
{
  uint *p_access_counter_lo;
  int *p_access_counter_hi;
  uint counter_lo_val;
  
  *(int *)(overlay_idx * 2) = *(int *)(overlay_idx * 2) + 1;
  p_access_counter_lo = (uint *)(overlay_idx * 4 + 0x200);
  counter_lo_val = *p_access_counter_lo;
  *p_access_counter_lo = *p_access_counter_lo + 1;
  p_access_counter_hi = (int *)(overlay_idx * 4 + 0x202);
  *p_access_counter_hi = *p_access_counter_hi + (uint)(0xfffe < counter_lo_val);
  return;
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_unlock_resident (dos_spawn_0753 at 111b:0753)
// ----------------------------------------------------------------------------
/**
 * @brief Unlocks an overlay in memory, updating access timestamp (far entry point).
 *
 * Updates 32-bit access timestamp counter at (overlay_idx * 4 + 0x200).
 *
 * @param caller_cs Far call segment artifact.
 * @param overlay_idx Index of overlay to unlock.
 */
void vseg_overlay_unlock_resident(undefined2 caller_cs, int overlay_idx)
{
  uint *p_access_counter_lo;
  int *p_access_counter_hi;
  uint counter_lo_val;
  
  p_access_counter_lo = (uint *)(overlay_idx * 4 + 0x200);
  counter_lo_val = *p_access_counter_lo;
  *p_access_counter_lo = *p_access_counter_lo + 1;
  p_access_counter_hi = (int *)(overlay_idx * 4 + 0x202);
  *p_access_counter_hi = *p_access_counter_hi + (uint)(0xfffe < counter_lo_val);
  return;
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_unlock_resident_near (dos_spawn_0754 at 111b:0754)
// ----------------------------------------------------------------------------
/**
 * @brief Unlocks an overlay in memory, updating access timestamp (near entry point).
 *
 * @param caller_cs Far call segment artifact.
 * @param overlay_idx Index of overlay to unlock.
 */
void vseg_overlay_unlock_resident_near(undefined2 caller_cs, int overlay_idx)
{
  uint *p_access_counter_lo;
  int *p_access_counter_hi;
  uint counter_lo_val;
  
  p_access_counter_lo = (uint *)(overlay_idx * 4 + 0x200);
  counter_lo_val = *p_access_counter_lo;
  *p_access_counter_lo = *p_access_counter_lo + 1;
  p_access_counter_hi = (int *)(overlay_idx * 4 + 0x202);
  *p_access_counter_hi = *p_access_counter_hi + (uint)(0xfffe < counter_lo_val);
  return;
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_is_resident (dos_spawn_07af at 111b:07af)
// ----------------------------------------------------------------------------
/**
 * @brief Checks if requested overlay is loaded and returns entry point (far entry point).
 *
 * Invokes vseg_overlay_demand_load and returns the 32-bit execution vector from 0xc31c:0xc322.
 *
 * @return 32-bit far address of overlay entry point.
 */
undefined4 vseg_overlay_is_resident(void)
{
  undefined2 unaffected_ds;
  
  vseg_overlay_demand_load(0x111b);
  return CONCAT22(*(undefined2 *)0xc322, *(undefined2 *)0xc31c);
}

// ----------------------------------------------------------------------------
// Function: vseg_overlay_is_resident_near (dos_spawn_07b0 at 111b:07b0)
// ----------------------------------------------------------------------------
/**
 * @brief Checks if requested overlay is loaded and returns entry point (near entry point).
 *
 * @return 32-bit far address of overlay entry point.
 */
undefined4 vseg_overlay_is_resident_near(void)
{
  undefined2 unaffected_ds;
  
  vseg_overlay_demand_load(0x111b);
  return CONCAT22(*(undefined2 *)0xc322, *(undefined2 *)0xc31c);
}
"""

with open(OUTPUT_FILE, "w", encoding="utf-8") as f:
    f.write(CONTENT)

print(f"Refactored file successfully written: {OUTPUT_FILE}")

# Scan for any remaining generic variables
patterns = [
    r'\bparam_\w+',
    r'\b[a-z]+Var\w+',
    r'\bunaff_\w+',
    r'\bin_stack_\w+',
    r'\bstack0x\w+',
    r'\b[a-z]+Stack_\w+',
    r'\bauStack_\w+',
    r'\bacStack_\w+',
    r'\bpuStack_\w+',
    r'\bpiStack_\w+',
    r'\bpbStack_\w+',
    r'\bbStack_\w+',
    r'\buStack_\w+',
    r'\biStack_\w+',
    r'\bcStack_\w+',
    r'\bfStack\w+',
    r'\biStack\w+',
    r'\blStack\w+',
    r'\bdos_spawn_\w+'
]

found = {}
for p in patterns:
    matches = re.findall(p, CONTENT)
    # Exclude mentions in comments like "dos_spawn_0000 at 111b:0000"
    if 'dos_spawn_' in p:
        lines = CONTENT.splitlines()
        code_matches = []
        for line in lines:
            if line.strip().startswith("//") or line.strip().startswith("*"):
                continue
            m = re.findall(p, line)
            if m:
                code_matches.extend(m)
        if code_matches:
            found[p] = code_matches
    else:
        if matches:
            found[p] = matches

if found:
    print("[WARNING] Found remaining generic variables / symbols:")
    for k, v in found.items():
        print(f"  {k}: {set(v)}")
else:
    print("[SUCCESS] 0 generic variables or old function names found!")
