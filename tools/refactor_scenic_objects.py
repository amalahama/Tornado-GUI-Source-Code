#!/usr/bin/env python3
"""
Refactor scenic_objects.c:
32 functions in Segments 1e1a and 1e4c:
- Segment 1e1a: C++ Dynamic Heap Management (operator new, realloc, operator delete, set_new_handler)
- Segment 1e4c: Tornado High-Level Mouse Event Driver, Queue & Cursor Graphics
"""

OUT_FILE = r"O:\PROGRAMACION\GEMINI ANTIGRAVITY\TORNADO PROJ\GUI_DECOMP\src\mission\scenic_objects.c"

content = """// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: scenic_objects.c
// Module Role: Zortech C++ Dynamic Heap Memory Allocator &
//              Tornado High-Level Mouse Event Driver, Queue & Cursor Graphics
// Segments: 1e1a (C++ Dynamic Heap) & 1e4c (Mouse Subsystem & Cursor Graphics)
// Total Functions: 32
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// ============================================================================
// SEGMENT 1e1a: C++ Dynamic Heap Memory Allocator & Free Subsystem
// ============================================================================

/**
 * @brief C++ dynamic memory allocator with alignment padding.
 *
 * Allocates a dynamic heap memory block with alignment constraints via
 * gameplay_ipc_0014. If memory allocation fails, queries the global
 * new_handler callback. If no handler is registered or the handler fails
 * to recover memory, invokes fatal abort via SWI 0x3F. On success,
 * increments the active heap allocation counter (g_heap_alloc_count).
 *
 * @param caller_cs Calling code segment.
 * @param alloc_size Number of bytes requested for allocation.
 * @param align_mask Alignment boundary mask.
 * @param param_unused Reserved parameter.
 * @param caller_frame_offset Calling stack frame offset for error tracking.
 */
// Function: crt_operator_new_aligned (scenic_objects_0008 at 1e1a:0008)
void crt_operator_new_aligned(undefined2 caller_cs, undefined2 alloc_size, undefined2 align_mask,
                              undefined2 param_unused, int caller_frame_offset)
{
  char *p_dest;
  code *pfn_abort_handler;
  char abort_status;
  int handler_status;
  int caller_bp;
  int *p_stack_frame;
  undefined2 runtime_seg;
  long p_allocated_mem;
  int stack_bp_anchor;
  
  stack_bp_anchor = caller_bp + 1;
  p_stack_frame = &stack_bp_anchor;
  runtime_seg = 0x1e1a;
  while( true ) {
    p_allocated_mem = gameplay_ipc_0014(runtime_seg, alloc_size, 1);
    p_stack_frame[-0x33] = (int)((ulong)p_allocated_mem >> 0x10);
    p_stack_frame[-0x34] = (int)p_allocated_mem;
    if (p_allocated_mem != 0) break;
    if (g_new_handler_segment == 0 && g_new_handler_offset == 0) {
      ui_main_menu_0ed1(0x277e, 1);
      g_new_handler_failed = 1;
      runtime_seg = 0x2696;
      waypoints_00be(0x119a, p_stack_frame + -0x32);
      pfn_abort_handler = (code *)swi(0x3f);
      abort_status = (*pfn_abort_handler)(p_stack_frame + -0x32);
      p_stack_frame = (int *)*p_stack_frame;
      p_dest = (char *)((int)p_stack_frame + caller_frame_offset + 0x6c4);
      *p_dest = *p_dest + abort_status;
    }
    else {
      handler_status = (*(code *)g_new_handler_offset)(0x277e);
      runtime_seg = 0x277e;
      if (handler_status != 4) {
        ui_main_menu_0ed1(0x277e, 1);
        g_new_handler_failed = 1;
        runtime_seg = 0x2696;
        waypoints_00be(0x119a, p_stack_frame + -0x32);
        pfn_abort_handler = (code *)swi(0x3f);
        abort_status = (*pfn_abort_handler)(p_stack_frame + -0x32);
        p_stack_frame = (int *)*p_stack_frame;
        p_dest = (char *)((int)p_stack_frame + caller_frame_offset + 0x6c4);
        *p_dest = *p_dest + abort_status;
      }
    }
  }
  g_heap_alloc_count = g_heap_alloc_count + 1;
  return;
}

/**
 * @brief C++ dynamic memory allocator with alignment padding (near variant).
 *
 * Near-callable entry point for aligned operator new dynamic allocation.
 *
 * @param caller_cs Calling code segment.
 * @param alloc_size Number of bytes requested for allocation.
 * @param align_mask Alignment boundary mask.
 * @param param_unused Reserved parameter.
 * @param caller_frame_offset Calling stack frame offset for error tracking.
 */
// Function: crt_operator_new_aligned_near (scenic_objects_0009 at 1e1a:0009)
void crt_operator_new_aligned_near(undefined2 caller_cs, undefined2 alloc_size, undefined2 align_mask,
                                   undefined2 param_unused, int caller_frame_offset)
{
  char *p_dest;
  code *pfn_abort_handler;
  char abort_status;
  int handler_status;
  undefined2 *p_stack_frame;
  undefined2 runtime_seg;
  long p_allocated_mem;
  
  p_stack_frame = (undefined2 *)&stack0xfffe;
  runtime_seg = 0x1e1a;
  while( true ) {
    p_allocated_mem = gameplay_ipc_0014(runtime_seg, alloc_size, 1);
    p_stack_frame[-0x33] = (int)((ulong)p_allocated_mem >> 0x10);
    p_stack_frame[-0x34] = (int)p_allocated_mem;
    if (p_allocated_mem != 0) break;
    if (g_new_handler_segment == 0 && g_new_handler_offset == 0) {
      ui_main_menu_0ed1(0x277e, 1);
      g_new_handler_failed = 1;
      runtime_seg = 0x2696;
      waypoints_00be(0x119a, p_stack_frame + -0x32);
      pfn_abort_handler = (code *)swi(0x3f);
      abort_status = (*pfn_abort_handler)(p_stack_frame + -0x32);
      p_stack_frame = (undefined2 *)*p_stack_frame;
      p_dest = (char *)((int)p_stack_frame + caller_frame_offset + 0x6c4);
      *p_dest = *p_dest + abort_status;
    }
    else {
      handler_status = (*(code *)g_new_handler_offset)(0x277e);
      runtime_seg = 0x277e;
      if (handler_status != 4) {
        ui_main_menu_0ed1(0x277e, 1);
        g_new_handler_failed = 1;
        runtime_seg = 0x2696;
        waypoints_00be(0x119a, p_stack_frame + -0x32);
        pfn_abort_handler = (code *)swi(0x3f);
        abort_status = (*pfn_abort_handler)(p_stack_frame + -0x32);
        p_stack_frame = (undefined2 *)*p_stack_frame;
        p_dest = (char *)((int)p_stack_frame + caller_frame_offset + 0x6c4);
        *p_dest = *p_dest + abort_status;
      }
    }
  }
  g_heap_alloc_count = g_heap_alloc_count + 1;
  return;
}

/**
 * @brief Raw dynamic memory allocator without alignment padding.
 *
 * Allocates an unaligned heap block via gameplay_ipc_0163, handling
 * out-of-memory retries via new_handler or fatal abort via SWI 0x3F.
 */
// Function: crt_operator_new_raw (scenic_objects_00cc at 1e1a:00cc)
void crt_operator_new_raw(void)
{
  char *p_dest;
  code *pfn_abort_handler;
  char abort_status;
  int handler_status;
  int caller_bp;
  int *p_stack_frame;
  undefined2 runtime_seg;
  long p_allocated_mem;
  undefined2 alloc_flags_arg;
  int caller_frame_offset;
  int stack_bp_anchor;
  
  p_stack_frame = &stack_bp_anchor;
  stack_bp_anchor = caller_bp + 1;
  runtime_seg = 0x1e1a;
  while( true ) {
    p_allocated_mem = gameplay_ipc_0163(runtime_seg, p_stack_frame[3], p_stack_frame[4], alloc_flags_arg);
    p_stack_frame[-0x33] = (int)((ulong)p_allocated_mem >> 0x10);
    p_stack_frame[-0x34] = (int)p_allocated_mem;
    if (p_allocated_mem != 0) break;
    if (g_new_handler_segment == 0 && g_new_handler_offset == 0) {
      ui_main_menu_0ed1(0x277e, 1);
      runtime_seg = 0x2696;
      waypoints_00be(0x119a, p_stack_frame + -0x32);
      pfn_abort_handler = (code *)swi(0x3f);
      abort_status = (*pfn_abort_handler)(p_stack_frame + -0x32);
      p_stack_frame = (int *)*p_stack_frame;
      p_dest = (char *)((int)p_stack_frame + caller_frame_offset + 0x6c4);
      *p_dest = *p_dest + abort_status;
    }
    else {
      handler_status = (*(code *)g_new_handler_offset)(0x277e);
      runtime_seg = 0x277e;
      if (handler_status != 4) {
        ui_main_menu_0ed1(0x277e, 1);
        g_new_handler_failed = 1;
        runtime_seg = 0x2696;
        waypoints_00be(0x119a, p_stack_frame + -0x32);
        pfn_abort_handler = (code *)swi(0x3f);
        abort_status = (*pfn_abort_handler)(p_stack_frame + -0x32);
        p_stack_frame = (int *)*p_stack_frame;
        p_dest = (char *)((int)p_stack_frame + caller_frame_offset + 0x6c4);
        *p_dest = *p_dest + abort_status;
      }
    }
  }
  return;
}

/**
 * @brief Raw dynamic memory allocator without alignment padding (near variant).
 *
 * Near-callable entry point for raw operator new dynamic memory allocation.
 */
// Function: crt_operator_new_raw_near (scenic_objects_00cd at 1e1a:00cd)
void crt_operator_new_raw_near(void)
{
  char *p_dest;
  code *pfn_abort_handler;
  char abort_status;
  int handler_status;
  undefined2 *p_stack_frame;
  undefined2 runtime_seg;
  long p_allocated_mem;
  undefined2 alloc_flags_arg;
  int caller_frame_offset;
  
  p_stack_frame = (undefined2 *)&stack0xfffe;
  runtime_seg = 0x1e1a;
  while( true ) {
    p_allocated_mem = gameplay_ipc_0163(runtime_seg, p_stack_frame[3], p_stack_frame[4], alloc_flags_arg);
    p_stack_frame[-0x33] = (int)((ulong)p_allocated_mem >> 0x10);
    p_stack_frame[-0x34] = (int)p_allocated_mem;
    if (p_allocated_mem != 0) break;
    if (g_new_handler_segment == 0 && g_new_handler_offset == 0) {
      ui_main_menu_0ed1(0x277e, 1);
      runtime_seg = 0x2696;
      waypoints_00be(0x119a, p_stack_frame + -0x32);
      pfn_abort_handler = (code *)swi(0x3f);
      abort_status = (*pfn_abort_handler)(p_stack_frame + -0x32);
      p_stack_frame = (undefined2 *)*p_stack_frame;
      p_dest = (char *)((int)p_stack_frame + caller_frame_offset + 0x6c4);
      *p_dest = *p_dest + abort_status;
    }
    else {
      handler_status = (*(code *)g_new_handler_offset)(0x277e);
      runtime_seg = 0x277e;
      if (handler_status != 4) {
        ui_main_menu_0ed1(0x277e, 1);
        g_new_handler_failed = 1;
        runtime_seg = 0x2696;
        waypoints_00be(0x119a, p_stack_frame + -0x32);
        pfn_abort_handler = (code *)swi(0x3f);
        abort_status = (*pfn_abort_handler)(p_stack_frame + -0x32);
        p_stack_frame = (undefined2 *)*p_stack_frame;
        p_dest = (char *)((int)p_stack_frame + caller_frame_offset + 0x6c4);
        *p_dest = *p_dest + abort_status;
      }
    }
  }
  return;
}

/**
 * @brief Standard C++ operator new(size_t) dynamic heap memory allocator.
 *
 * Core dynamic memory allocator for Tornado GUI objects, dialog structures,
 * and font/label buffers. Allocates requested size via gameplay_ipc_0014,
 * retries on out-of-memory via new_handler, and increments g_heap_alloc_count.
 *
 * @param caller_cs Calling code segment.
 * @param alloc_size Number of bytes to allocate from heap.
 */
// Function: crt_operator_new (scenic_objects_0188 at 1e1a:0188)
void crt_operator_new(undefined2 caller_cs, undefined2 alloc_size)
{
  char *p_dest;
  code *pfn_abort_handler;
  char abort_status;
  int handler_status;
  int caller_bp;
  int *p_stack_frame;
  int caller_di_reg;
  undefined2 runtime_seg;
  long p_allocated_mem;
  int stack_bp_anchor;
  
  stack_bp_anchor = caller_bp + 1;
  p_stack_frame = &stack_bp_anchor;
  runtime_seg = 0x1e1a;
  while( true ) {
    p_allocated_mem = gameplay_ipc_0014(runtime_seg, alloc_size, 1);
    p_stack_frame[-0x33] = (int)((ulong)p_allocated_mem >> 0x10);
    p_stack_frame[-0x34] = (int)p_allocated_mem;
    if (p_allocated_mem != 0) break;
    if (g_new_handler_segment == 0 && g_new_handler_offset == 0) {
      ui_main_menu_0ed1(0x277e, 1);
      g_new_handler_failed = 1;
      runtime_seg = 0x2696;
      waypoints_00be(0x119a, p_stack_frame + -0x32);
      pfn_abort_handler = (code *)swi(0x3f);
      abort_status = (*pfn_abort_handler)(p_stack_frame + -0x32);
      p_stack_frame = (int *)*p_stack_frame;
      p_dest = (char *)((int)p_stack_frame + caller_di_reg + 0x6c4);
      *p_dest = *p_dest + abort_status;
    }
    else {
      handler_status = (*(code *)g_new_handler_offset)(0x277e);
      runtime_seg = 0x277e;
      if (handler_status != 4) {
        ui_main_menu_0ed1(0x277e, 1);
        g_new_handler_failed = 1;
        runtime_seg = 0x2696;
        waypoints_00be(0x119a, p_stack_frame + -0x32);
        pfn_abort_handler = (code *)swi(0x3f);
        abort_status = (*pfn_abort_handler)(p_stack_frame + -0x32);
        p_stack_frame = (int *)*p_stack_frame;
        p_dest = (char *)((int)p_stack_frame + caller_di_reg + 0x6c4);
        *p_dest = *p_dest + abort_status;
      }
    }
  }
  g_heap_alloc_count = g_heap_alloc_count + 1;
  return;
}

/**
 * @brief Standard C++ operator new(size_t) dynamic heap memory allocator (near variant).
 *
 * Near-callable entry point for standard operator new allocation.
 *
 * @param caller_cs Calling code segment.
 * @param alloc_size Number of bytes to allocate from heap.
 */
// Function: crt_operator_new_near (scenic_objects_0189 at 1e1a:0189)
void crt_operator_new_near(undefined2 caller_cs, undefined2 alloc_size)
{
  char *p_dest;
  code *pfn_abort_handler;
  char abort_status;
  int handler_status;
  undefined2 *p_stack_frame;
  int caller_di_reg;
  undefined2 runtime_seg;
  long p_allocated_mem;
  
  p_stack_frame = (undefined2 *)&stack0xfffe;
  runtime_seg = 0x1e1a;
  while( true ) {
    p_allocated_mem = gameplay_ipc_0014(runtime_seg, alloc_size, 1);
    p_stack_frame[-0x33] = (int)((ulong)p_allocated_mem >> 0x10);
    p_stack_frame[-0x34] = (int)p_allocated_mem;
    if (p_allocated_mem != 0) break;
    if (g_new_handler_segment == 0 && g_new_handler_offset == 0) {
      ui_main_menu_0ed1(0x277e, 1);
      g_new_handler_failed = 1;
      runtime_seg = 0x2696;
      waypoints_00be(0x119a, p_stack_frame + -0x32);
      pfn_abort_handler = (code *)swi(0x3f);
      abort_status = (*pfn_abort_handler)(p_stack_frame + -0x32);
      p_stack_frame = (undefined2 *)*p_stack_frame;
      p_dest = (char *)((int)p_stack_frame + caller_di_reg + 0x6c4);
      *p_dest = *p_dest + abort_status;
    }
    else {
      handler_status = (*(code *)g_new_handler_offset)(0x277e);
      runtime_seg = 0x277e;
      if (handler_status != 4) {
        ui_main_menu_0ed1(0x277e, 1);
        g_new_handler_failed = 1;
        runtime_seg = 0x2696;
        waypoints_00be(0x119a, p_stack_frame + -0x32);
        pfn_abort_handler = (code *)swi(0x3f);
        abort_status = (*pfn_abort_handler)(p_stack_frame + -0x32);
        p_stack_frame = (undefined2 *)*p_stack_frame;
        p_dest = (char *)((int)p_stack_frame + caller_di_reg + 0x6c4);
        *p_dest = *p_dest + abort_status;
      }
    }
  }
  g_heap_alloc_count = g_heap_alloc_count + 1;
  return;
}

/**
 * @brief Standard C realloc() dynamic memory block resizer.
 *
 * Resizes an existing heap allocation block via gameplay_ipc_0163, with
 * retry loop support via set_new_handler callback on out-of-memory.
 */
// Function: crt_realloc (scenic_objects_0239 at 1e1a:0239)
void crt_realloc(void)
{
  char *p_dest;
  code *pfn_abort_handler;
  char abort_status;
  int handler_status;
  int caller_bp;
  int *p_stack_frame;
  int caller_di_reg;
  undefined2 runtime_seg;
  long p_realloc_mem;
  undefined2 realloc_flags_arg;
  int stack_bp_anchor;
  
  p_stack_frame = &stack_bp_anchor;
  stack_bp_anchor = caller_bp + 1;
  runtime_seg = 0x1e1a;
  while( true ) {
    p_realloc_mem = gameplay_ipc_0163(runtime_seg, p_stack_frame[3], p_stack_frame[4], realloc_flags_arg);
    p_stack_frame[-0x33] = (int)((ulong)p_realloc_mem >> 0x10);
    p_stack_frame[-0x34] = (int)p_realloc_mem;
    if (p_realloc_mem != 0) break;
    if (g_new_handler_segment == 0 && g_new_handler_offset == 0) {
      ui_main_menu_0ed1(0x277e, 1);
      runtime_seg = 0x2696;
      waypoints_00be(0x119a, p_stack_frame + -0x32);
      pfn_abort_handler = (code *)swi(0x3f);
      abort_status = (*pfn_abort_handler)(p_stack_frame + -0x32);
      p_stack_frame = (int *)*p_stack_frame;
      p_dest = (char *)((int)p_stack_frame + caller_di_reg + 0x6c4);
      *p_dest = *p_dest + abort_status;
    }
    else {
      handler_status = (*(code *)g_new_handler_offset)(0x277e);
      runtime_seg = 0x277e;
      if (handler_status != 4) {
        ui_main_menu_0ed1(0x277e, 1);
        g_new_handler_failed = 1;
        runtime_seg = 0x2696;
        waypoints_00be(0x119a, p_stack_frame + -0x32);
        pfn_abort_handler = (code *)swi(0x3f);
        abort_status = (*pfn_abort_handler)(p_stack_frame + -0x32);
        p_stack_frame = (int *)*p_stack_frame;
        p_dest = (char *)((int)p_stack_frame + caller_di_reg + 0x6c4);
        *p_dest = *p_dest + abort_status;
      }
    }
  }
  return;
}

/**
 * @brief Standard C realloc() dynamic memory block resizer (near variant).
 *
 * Near-callable entry point for dynamic memory reallocation.
 */
// Function: crt_realloc_near (scenic_objects_023a at 1e1a:023a)
void crt_realloc_near(void)
{
  char *p_dest;
  code *pfn_abort_handler;
  char abort_status;
  int handler_status;
  undefined2 *p_stack_frame;
  int caller_di_reg;
  undefined2 runtime_seg;
  long p_realloc_mem;
  undefined2 realloc_flags_arg;
  
  p_stack_frame = (undefined2 *)&stack0xfffe;
  runtime_seg = 0x1e1a;
  while( true ) {
    p_realloc_mem = gameplay_ipc_0163(runtime_seg, p_stack_frame[3], p_stack_frame[4], realloc_flags_arg);
    p_stack_frame[-0x33] = (int)((ulong)p_realloc_mem >> 0x10);
    p_stack_frame[-0x34] = (int)p_realloc_mem;
    if (p_realloc_mem != 0) break;
    if (g_new_handler_segment == 0 && g_new_handler_offset == 0) {
      ui_main_menu_0ed1(0x277e, 1);
      runtime_seg = 0x2696;
      waypoints_00be(0x119a, p_stack_frame + -0x32);
      pfn_abort_handler = (code *)swi(0x3f);
      abort_status = (*pfn_abort_handler)(p_stack_frame + -0x32);
      p_stack_frame = (undefined2 *)*p_stack_frame;
      p_dest = (char *)((int)p_stack_frame + caller_di_reg + 0x6c4);
      *p_dest = *p_dest + abort_status;
    }
    else {
      handler_status = (*(code *)g_new_handler_offset)(0x277e);
      runtime_seg = 0x277e;
      if (handler_status != 4) {
        ui_main_menu_0ed1(0x277e, 1);
        g_new_handler_failed = 1;
        runtime_seg = 0x2696;
        waypoints_00be(0x119a, p_stack_frame + -0x32);
        pfn_abort_handler = (code *)swi(0x3f);
        abort_status = (*pfn_abort_handler)(p_stack_frame + -0x32);
        p_stack_frame = (undefined2 *)*p_stack_frame;
        p_dest = (char *)((int)p_stack_frame + caller_di_reg + 0x6c4);
        *p_dest = *p_dest + abort_status;
      }
    }
  }
  return;
}

/**
 * @brief Standard C++ operator delete(void *) / free() dynamic memory deallocator.
 *
 * Deallocates previously allocated heap memory block via gameplay_ipc_021f
 * and decrements the active heap allocation counter (g_heap_alloc_count).
 *
 * @param caller_cs Calling code segment.
 * @param p_mem_off Offset of the memory block to free.
 * @param p_mem_seg Segment of the memory block to free.
 */
// Function: crt_operator_delete (scenic_objects_02e2 at 1e1a:02e2)
void crt_operator_delete(undefined2 caller_cs, undefined2 p_mem_off, undefined2 p_mem_seg)
{
  gameplay_ipc_021f(0x1e1a, p_mem_off, p_mem_seg);
  g_heap_alloc_count = g_heap_alloc_count + -1;
  return;
}

/**
 * @brief Standard C++ operator delete(void *) / free() dynamic memory deallocator (near variant).
 *
 * Near-callable entry point for operator delete dynamic memory deallocation.
 *
 * @param caller_cs Calling code segment.
 * @param p_mem_off Offset of the memory block to free.
 * @param p_mem_seg Segment of the memory block to free.
 */
// Function: crt_operator_delete_near (scenic_objects_02e3 at 1e1a:02e3)
void crt_operator_delete_near(undefined2 caller_cs, undefined2 p_mem_off, undefined2 p_mem_seg)
{
  gameplay_ipc_021f(0x1e1a, p_mem_off, p_mem_seg);
  g_heap_alloc_count = g_heap_alloc_count + -1;
  return;
}

/**
 * @brief Sets the C++ set_new_handler out-of-memory callback function pointer.
 *
 * Stores callback far pointer at g_new_handler_offset (0x111e) and
 * g_new_handler_segment (0x1120).
 *
 * @param caller_cs Calling code segment.
 * @param param_unused Reserved parameter.
 * @param pfn_new_handler_off Offset of new_handler callback.
 * @param pfn_new_handler_seg Segment of new_handler callback.
 */
// Function: crt_set_new_handler (scenic_objects_0300 at 1e1a:0300)
void crt_set_new_handler(undefined2 caller_cs, undefined2 param_unused,
                         undefined2 pfn_new_handler_off, undefined2 pfn_new_handler_seg)
{
  g_new_handler_segment = pfn_new_handler_seg;
  g_new_handler_offset = pfn_new_handler_off;
  return;
}

/**
 * @brief Sets the C++ set_new_handler out-of-memory callback function pointer (near variant).
 *
 * Near-callable entry point for setting new_handler callback pointer.
 *
 * @param caller_cs Calling code segment.
 * @param param_unused Reserved parameter.
 * @param pfn_new_handler_off Offset of new_handler callback.
 * @param pfn_new_handler_seg Segment of new_handler callback.
 */
// Function: crt_set_new_handler_near (scenic_objects_0301 at 1e1a:0301)
void crt_set_new_handler_near(undefined2 caller_cs, undefined2 param_unused,
                              undefined2 pfn_new_handler_off, undefined2 pfn_new_handler_seg)
{
  g_new_handler_segment = pfn_new_handler_seg;
  g_new_handler_offset = pfn_new_handler_off;
  return;
}

// ============================================================================
// SEGMENT 1e4c: Tornado High-Level Mouse Event Driver, Queue & Cursor Graphics
// ============================================================================

/**
 * @brief Initializes the Tornado INT 33h mouse subsystem and cursor graphics.
 *
 * Configures horizontal (0..screen_width) and vertical (0..screen_height) limits,
 * registers the mouse event ISR callback (mouse_event_isr_handler at 0x1e4c:00b6)
 * with event mask 0x1F, positions cursor at screen center, renders initial
 * cursor sprite, and displays cursor.
 */
// Function: mouse_subsystem_init (scenic_render_0000 at 1e4c:0000)
void mouse_subsystem_init(void)
{
  code *pfn_swi_handler;
  char swi_ret_val;
  int mouse_reset_status;
  undefined1 *p_temp_stack;
  int caller_di_reg;
  undefined1 *caller_ds_reg;
  undefined2 stack_temp_seg;
  int stack_temp_off;
  
  mouse_cursor_0006(0x1e4c, 0, 0xcc, &stack_temp_seg);
  mouse_reset_status = mouse_000e(0x28fc);
  p_temp_stack = &stack0xfffe;
  if (mouse_reset_status == 0) {
    stack_temp_off = 0x1230;
    stack_temp_seg = 3;
    pfn_swi_handler = (code *)swi(0x3f);
    swi_ret_val = (*pfn_swi_handler)();
    caller_ds_reg[caller_di_reg + 0x6c4] = caller_ds_reg[caller_di_reg + 0x6c4] + swi_ret_val;
    p_temp_stack = caller_ds_reg;
  }
  stack_temp_off = 0;
  stack_temp_seg = 0x28d5;
  mouse_0112();
  stack_temp_off = 0;
  stack_temp_seg = 0x28d5;
  mouse_0118();
  *(undefined1 **)(p_temp_stack + -0x16) = caller_ds_reg;
  *(undefined2 *)(p_temp_stack + -0x18) = 0xd72e;
  stack_temp_off = 0xd72e;
  stack_temp_seg = 0x1e4c;
  mouse_019f(0x28d5, 0x1f, 0xb6);
  stack_temp_off = *(int *)0xcd0 / 2;
  stack_temp_seg = 0x28d5;
  mouse_008a();
  stack_temp_off = *(int *)0xcd0 / 2;
  stack_temp_seg = 0x28d5;
  mouse_cursor_render_at();
  stack_temp_off = 0xe571;
  mouse_003b();
  return;
}

/**
 * @brief Initializes the Tornado INT 33h mouse subsystem and cursor graphics (near variant).
 *
 * Near-callable entry point for mouse subsystem initialization.
 */
// Function: mouse_subsystem_init_near (scenic_render_0001 at 1e4c:0001)
void mouse_subsystem_init_near(void)
{
  code *pfn_swi_handler;
  char swi_ret_val;
  int mouse_reset_status;
  undefined1 *p_temp_stack;
  int caller_di_reg;
  undefined1 *caller_ds_reg;
  undefined2 stack_temp_seg;
  int stack_temp_off;
  
  mouse_cursor_0006(0x1e4c, 0, 0xcc, &stack_temp_seg);
  mouse_reset_status = mouse_000e(0x28fc);
  p_temp_stack = &stack0xfffe;
  if (mouse_reset_status == 0) {
    stack_temp_off = 0x1230;
    stack_temp_seg = 3;
    pfn_swi_handler = (code *)swi(0x3f);
    swi_ret_val = (*pfn_swi_handler)();
    caller_ds_reg[caller_di_reg + 0x6c4] = caller_ds_reg[caller_di_reg + 0x6c4] + swi_ret_val;
    p_temp_stack = caller_ds_reg;
  }
  stack_temp_off = 0;
  stack_temp_seg = 0x28d5;
  mouse_0112();
  stack_temp_off = 0;
  stack_temp_seg = 0x28d5;
  mouse_0118();
  *(undefined1 **)(p_temp_stack + -0x16) = caller_ds_reg;
  *(undefined2 *)(p_temp_stack + -0x18) = 0xd72e;
  stack_temp_off = 0xd72e;
  stack_temp_seg = 0x1e4c;
  mouse_019f(0x28d5, 0x1f, 0xb6);
  stack_temp_off = *(int *)0xcd0 / 2;
  stack_temp_seg = 0x28d5;
  mouse_008a();
  stack_temp_off = *(int *)0xcd0 / 2;
  stack_temp_seg = 0x28d5;
  mouse_cursor_render_at();
  stack_temp_off = 0xe571;
  mouse_003b();
  return;
}

/**
 * @brief INT 33h mouse interrupt event callback ISR.
 *
 * Invoked by MS-DOS mouse driver upon mouse motion, button press, or release.
 * Enqueues event packet into 1024-entry circular ring buffer (0x2554),
 * advances queue head (g_mouse_event_queue_head), and detects queue overflow
 * (incrementing g_mouse_event_overflow_count if full).
 *
 * @param caller_cs Calling code segment.
 * @param event_flags Mouse driver event flags mask (AX register).
 * @param button_state Current mouse button state (BX register).
 * @param mouse_x Horizontal cursor position (CX register).
 * @param mouse_y Vertical cursor position (DX register).
 */
// Function: mouse_event_isr_handler (scenic_render_00b6 at 1e4c:00b6)
void mouse_event_isr_handler(undefined2 caller_cs, uint event_flags, undefined2 button_state,
                             undefined2 mouse_x, undefined2 mouse_y)
{
  undefined2 prev_ring_head;
  
  prev_ring_head = *(undefined2 *)0xd338;
  *(uint *)0xd338 = *(int *)0xd338 + 1U & 0x3ff;
  if (*(int *)0xd338 == *(int *)0xd33a) {
    *(undefined2 *)0xd338 = prev_ring_head;
    *(int *)0xd336 = *(int *)0xd336 + 1;
  }
  else {
    if ((event_flags & 1) != 0) {
      *(undefined2 *)0xcb5a = mouse_x;
      *(undefined2 *)0xcb5c = mouse_y;
    }
    if ((event_flags & 2) != 0) {
      *(byte *)0xcb5e = *(byte *)0xcb5e | 1;
    }
    if ((event_flags & 4) != 0) {
      *(uint *)0xcb5e = *(uint *)0xcb5e & 2;
    }
    if ((event_flags & 8) != 0) {
      *(byte *)0xcb5e = *(byte *)0xcb5e | 2;
    }
    if ((event_flags & 0x10) != 0) {
      *(uint *)0xcb5e = *(uint *)0xcb5e & 1;
    }
    *(undefined2 *)0xcb5e = button_state;
    *(undefined2 *)(*(int *)0xd338 * 8 + 0x2554) = button_state;
    *(undefined2 *)(*(int *)0xd338 * 8 + 0x2556) = *(undefined2 *)0xcb5a;
    *(undefined2 *)(*(int *)0xd338 * 8 + 0x2558) = *(undefined2 *)0xcb5c;
    *(uint *)(*(int *)0xd338 * 8 + 0x255a) = event_flags;
  }
  return;
}

/**
 * @brief INT 33h mouse interrupt event callback ISR (near variant).
 *
 * Near-callable entry point for mouse interrupt callback ISR.
 *
 * @param caller_cs Calling code segment.
 * @param event_flags Mouse driver event flags mask (AX register).
 * @param button_state Current mouse button state (BX register).
 * @param mouse_x Horizontal cursor position (CX register).
 * @param mouse_y Vertical cursor position (DX register).
 */
// Function: mouse_event_isr_handler_near (scenic_render_00b7 at 1e4c:00b7)
void mouse_event_isr_handler_near(undefined2 caller_cs, uint event_flags, undefined2 button_state,
                                  undefined2 mouse_x, undefined2 mouse_y)
{
  undefined2 prev_ring_head;
  
  prev_ring_head = *(undefined2 *)0xd338;
  *(uint *)0xd338 = *(int *)0xd338 + 1U & 0x3ff;
  if (*(int *)0xd338 == *(int *)0xd33a) {
    *(undefined2 *)0xd338 = prev_ring_head;
    *(int *)0xd336 = *(int *)0xd336 + 1;
  }
  else {
    if ((event_flags & 1) != 0) {
      *(undefined2 *)0xcb5a = mouse_x;
      *(undefined2 *)0xcb5c = mouse_y;
    }
    if ((event_flags & 2) != 0) {
      *(byte *)0xcb5e = *(byte *)0xcb5e | 1;
    }
    if ((event_flags & 4) != 0) {
      *(uint *)0xcb5e = *(uint *)0xcb5e & 2;
    }
    if ((event_flags & 8) != 0) {
      *(byte *)0xcb5e = *(byte *)0xcb5e | 2;
    }
    if ((event_flags & 0x10) != 0) {
      *(uint *)0xcb5e = *(uint *)0xcb5e & 1;
    }
    *(undefined2 *)0xcb5e = button_state;
    *(undefined2 *)(*(int *)0xd338 * 8 + 0x2554) = button_state;
    *(undefined2 *)(*(int *)0xd338 * 8 + 0x2556) = *(undefined2 *)0xcb5a;
    *(undefined2 *)(*(int *)0xd338 * 8 + 0x2558) = *(undefined2 *)0xcb5c;
    *(uint *)(*(int *)0xd338 * 8 + 0x255a) = event_flags;
  }
  return;
}

/**
 * @brief Dequeues next mouse event from circular ring buffer and updates cursor.
 *
 * Removes the next pending event from the queue, advances g_mouse_event_queue_tail,
 * updates g_mouse_current_button_state, g_mouse_current_x, g_mouse_current_y, and
 * g_mouse_current_event_flags, and redraws the cursor sprite at the new position.
 *
 * @return 1 if an event was retrieved, 0 if the queue is empty.
 */
// Function: mouse_poll_event (scenic_render_019e at 1e4c:019e)
undefined2 mouse_poll_event(void)
{
  int prev_button_state;
  
  while( true ) {
    if (*(int *)0xd33a == *(int *)0xd338) {
      return 0;
    }
    prev_button_state = *(int *)0xd33e;
    *(uint *)0xd33a = *(int *)0xd33a + 1U & 0x3ff;
    *(undefined2 *)0xd33e = *(undefined2 *)(*(int *)0xd33a * 8 + 0x2554);
    *(undefined2 *)0xd340 = *(undefined2 *)(*(int *)0xd33a * 8 + 0x2556);
    *(undefined2 *)0xd342 = *(undefined2 *)(*(int *)0xd33a * 8 + 0x2558);
    *(undefined2 *)0xd344 = *(undefined2 *)(*(int *)0xd33a * 8 + 0x255a);
    mouse_cursor_render_at(0x1e4c, *(undefined2 *)0xd340, *(undefined2 *)0xd342);
    if (prev_button_state != *(int *)0xd33e) break;
    if (*(int *)0xd33a == *(int *)0xd338) {
      return 1;
    }
  }
  return 1;
}

/**
 * @brief Dequeues next mouse event from circular ring buffer and updates cursor (near variant).
 *
 * Near-callable entry point for mouse event polling.
 *
 * @return 1 if an event was retrieved, 0 if the queue is empty.
 */
// Function: mouse_poll_event_near (scenic_render_019f at 1e4c:019f)
undefined2 mouse_poll_event_near(void)
{
  int prev_button_state;
  
  while( true ) {
    if (*(int *)0xd33a == *(int *)0xd338) {
      return 0;
    }
    prev_button_state = *(int *)0xd33e;
    *(uint *)0xd33a = *(int *)0xd33a + 1U & 0x3ff;
    *(undefined2 *)0xd33e = *(undefined2 *)(*(int *)0xd33a * 8 + 0x2554);
    *(undefined2 *)0xd340 = *(undefined2 *)(*(int *)0xd33a * 8 + 0x2556);
    *(undefined2 *)0xd342 = *(undefined2 *)(*(int *)0xd33a * 8 + 0x2558);
    *(undefined2 *)0xd344 = *(undefined2 *)(*(int *)0xd33a * 8 + 0x255a);
    mouse_cursor_render_at(0x1e4c, *(undefined2 *)0xd340, *(undefined2 *)0xd342);
    if (prev_button_state != *(int *)0xd33e) break;
    if (*(int *)0xd33a == *(int *)0xd338) {
      return 1;
    }
  }
  return 1;
}

/**
 * @brief Inspects the latest pending mouse event without removing it from queue.
 *
 * Checks latest event in circular ring buffer. If button state changed,
 * returns 2. If position changed, redraws cursor and returns 1.
 * If queue is empty, returns 0.
 *
 * @return 2 if button state changed, 1 if position changed, 0 if queue empty.
 */
// Function: mouse_peek_event (scenic_render_0274 at 1e4c:0274)
undefined2 mouse_peek_event(void)
{
  int event_x;
  int event_y;
  int event_byte_offset;
  
  if (*(int *)0xd33a == *(int *)0xd338) {
    return 0;
  }
  event_byte_offset = ((*(int *)0xd338 + -1) % 0x3ff) * 8;
  event_x = *(int *)(event_byte_offset + 0x2556);
  event_y = *(int *)(event_byte_offset + 0x2558);
  if (*(int *)0xcb64 != *(int *)(event_byte_offset + 0x2554)) {
    *(int *)0xcb64 = *(int *)(event_byte_offset + 0x2554);
    if ((*(int *)0xcb60 != event_x) || (*(int *)0xcb62 != event_y)) {
      mouse_cursor_render_at(0x1e4c, event_x, event_y);
      *(int *)0xcb60 = event_x;
      *(int *)0xcb62 = event_y;
    }
    return 2;
  }
  if ((*(int *)0xcb60 != event_x) || (*(int *)0xcb62 != event_y)) {
    mouse_cursor_render_at(0x1e4c, event_x, event_y);
    *(int *)0xcb60 = event_x;
    *(int *)0xcb62 = event_y;
  }
  return 1;
}

/**
 * @brief Inspects the latest pending mouse event without removing it from queue (near variant).
 *
 * Near-callable entry point for peeking pending mouse event.
 *
 * @return 2 if button state changed, 1 if position changed, 0 if queue empty.
 */
// Function: mouse_peek_event_near (scenic_render_0275 at 1e4c:0275)
undefined2 mouse_peek_event_near(void)
{
  int event_x;
  int event_y;
  int event_byte_offset;
  
  if (*(int *)0xd33a == *(int *)0xd338) {
    return 0;
  }
  event_byte_offset = ((*(int *)0xd338 + -1) % 0x3ff) * 8;
  event_x = *(int *)(event_byte_offset + 0x2556);
  event_y = *(int *)(event_byte_offset + 0x2558);
  if (*(int *)0xcb64 != *(int *)(event_byte_offset + 0x2554)) {
    *(int *)0xcb64 = *(int *)(event_byte_offset + 0x2554);
    if ((*(int *)0xcb60 != event_x) || (*(int *)0xcb62 != event_y)) {
      mouse_cursor_render_at(0x1e4c, event_x, event_y);
      *(int *)0xcb60 = event_x;
      *(int *)0xcb62 = event_y;
    }
    return 2;
  }
  if ((*(int *)0xcb60 != event_x) || (*(int *)0xcb62 != event_y)) {
    mouse_cursor_render_at(0x1e4c, event_x, event_y);
    *(int *)0xcb60 = event_x;
    *(int *)0xcb62 = event_y;
  }
  return 1;
}

/**
 * @brief Renders mouse cursor sprite at new coordinates with background save/restore.
 *
 * Manages cursor graphics in Mode 12h:
 * 1. Restores saved video RAM background under previous cursor position.
 * 2. Saves background video RAM under new 11x11 cursor bounding box.
 * 3. Draws standard crosshair/arrow cursor or busy hourglass sprite depending
 *    on g_mouse_cursor_busy_flag.
 * 4. Preserves and restores viewport clipping and origin coordinate globals.
 *
 * @param caller_cs Calling code segment.
 * @param new_x New horizontal cursor pixel coordinate.
 * @param new_y New vertical cursor pixel coordinate.
 */
// Function: mouse_cursor_render_at (scenic_render_0323 at 1e4c:0323)
void mouse_cursor_render_at(undefined2 caller_cs, int new_x, int new_y)
{
  uint calc_box_x;
  undefined2 saved_clip_left;
  undefined2 saved_clip_top;
  undefined2 saved_clip_right;
  undefined2 saved_clip_bottom;
  undefined2 saved_origin_x_a;
  undefined2 saved_origin_y_a;
  undefined2 saved_origin_x_b;
  undefined2 saved_origin_y_b;
  undefined2 saved_origin_x_c;
  undefined2 saved_origin_y_c;
  int box_x_min;
  int box_y_min;
  int box_x_max;
  int box_y_max;
  undefined2 runtime_seg;
  undefined2 line_y_coord;
  
  runtime_seg = 0x1e4c;
  if (*(int *)0x1240 == 0) {
    *(int *)0x1240 = *(int *)0x1240 + 1;
    if (*(int *)0x122a != 0) {
      saved_clip_left = *(undefined2 *)0xced6;
      saved_clip_top = *(undefined2 *)0xced8;
      saved_clip_right = *(undefined2 *)0xceda;
      saved_clip_bottom = *(undefined2 *)0xcedc;
      saved_origin_x_a = *(undefined2 *)0x1636;
      saved_origin_y_a = *(undefined2 *)0x1638;
      saved_origin_x_b = *(undefined2 *)0xce0;
      saved_origin_y_b = *(undefined2 *)0xce2;
      saved_origin_x_c = *(undefined2 *)0x163a;
      saved_origin_y_c = *(undefined2 *)0x163c;
      *(undefined2 *)0x1636 = 0;
      *(undefined2 *)0x1638 = 0;
      *(undefined2 *)0xce0 = 0;
      *(undefined2 *)0xce2 = 0;
      *(undefined2 *)0x163a = 0;
      *(undefined2 *)0x163c = 0;
      *(undefined2 *)0xced6 = 0;
      *(undefined2 *)0xced8 = 0;
      *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
      *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
      if (*(int *)0x122e != 0) {
        runtime_seg = 0x23a5;
        ui_window_0f8a(0x1e4c);
      }
      calc_box_x = new_x - 5;
      box_y_min = new_y + -5;
      if ((int)calc_box_x < 0) {
        if (box_y_min < 0) {
          ui_window_0fe5(runtime_seg, 0);
        }
        else {
          ui_window_0fe5(runtime_seg, box_y_min * 0x50);
        }
      }
      else if (box_y_min < 0) {
        ui_window_0fe5(runtime_seg, calc_box_x >> 3);
      }
      else {
        ui_window_0fe5(runtime_seg, box_y_min * 0x50 + (calc_box_x >> 3));
      }
      *(undefined2 *)0x122e = 1;
      if (*(int *)0x122c == 0) {
        map_view_0c1e(0x23a5, 0);
        *(undefined2 *)0xced6 = 0;
        *(undefined2 *)0xced8 = 0;
        *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
        *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
        box_x_min = new_x + 5;
        box_x_max = new_x + -5;
        ui_window_00bf(0x19e3, box_x_max, box_x_min, new_y + -1);
        ui_window_00bf(0x23a5, box_x_max, box_x_min, new_y + 1);
        box_y_max = new_y + 5;
        box_y_min = new_y + -5;
        ui_window_0624(0x23a5, new_x + -1, box_y_min, box_y_max);
        ui_window_0624(0x23a5, new_x + 1, box_y_min, box_y_max);
        map_view_0c1e(0x23a5, 0xf);
        ui_window_00bf(0x19e3, box_x_max, box_x_min, new_y);
        ui_window_0624(0x23a5, new_x, box_y_min, box_y_max);
      }
      else {
        map_view_0c1e(0x23a5, 0);
        *(undefined2 *)0xced6 = 0;
        *(undefined2 *)0xced8 = 0;
        *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
        *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
        sys_timer_0000(0x19e3, new_y + -5);
        preferences_00aa(0x282f);
        runtime_seg = 0x280f;
        preferences_00aa(0x280f);
        for (line_y_coord = new_y + -4; line_y_coord < new_y + 5; line_y_coord = line_y_coord + 1) {
          box_x_min = line_y_coord - new_y;
          if (box_x_min < 0) {
            ui_window_00bf(runtime_seg, new_x + box_x_min, new_x - box_x_min, line_y_coord);
          }
          else {
            ui_window_00bf(runtime_seg, new_x - box_x_min, new_x + box_x_min, line_y_coord);
          }
          runtime_seg = 0x23a5;
        }
        map_view_0c1e(runtime_seg, 0xf);
        box_y_min = new_y + -5;
        box_x_max = new_x + 5;
        box_x_min = new_x + -5;
        ui_window_00bf(0x19e3, box_x_min, box_x_max, box_y_min);
        box_y_max = new_y + 5;
        ui_window_00bf(0x23a5, box_x_min, box_x_max, box_y_max);
        ui_window_00a6(0x23a5, box_x_min, box_y_min, box_x_max, box_y_max);
        ui_window_00a6(0x23a5, box_x_min, box_y_max, box_x_max, box_y_min);
      }
      *(undefined2 *)0xced6 = saved_clip_left;
      *(undefined2 *)0xced8 = saved_clip_top;
      *(undefined2 *)0xceda = saved_clip_right;
      *(undefined2 *)0xcedc = saved_clip_bottom;
      *(undefined2 *)0x1636 = saved_origin_x_a;
      *(undefined2 *)0x1638 = saved_origin_y_a;
      *(undefined2 *)0xce0 = saved_origin_x_b;
      *(undefined2 *)0xce2 = saved_origin_y_b;
      *(undefined2 *)0x163a = saved_origin_x_c;
      *(undefined2 *)0x163c = saved_origin_y_c;
    }
    *(int *)0x1240 = *(int *)0x1240 + -1;
  }
  *(int *)0xcb56 = new_x;
  *(int *)0xcb58 = new_y;
  return;
}

/**
 * @brief Renders mouse cursor sprite at new coordinates with background save/restore (near variant).
 *
 * Near-callable entry point for mouse cursor rendering.
 *
 * @param caller_cs Calling code segment.
 * @param new_x New horizontal cursor pixel coordinate.
 * @param new_y New vertical cursor pixel coordinate.
 */
// Function: mouse_cursor_render_at_near (scenic_render_0324 at 1e4c:0324)
void mouse_cursor_render_at_near(undefined2 caller_cs, int new_x, int new_y)
{
  uint calc_box_x;
  undefined2 saved_clip_left;
  undefined2 saved_clip_top;
  undefined2 saved_clip_right;
  undefined2 saved_clip_bottom;
  undefined2 saved_origin_x_a;
  undefined2 saved_origin_y_a;
  undefined2 saved_origin_x_b;
  undefined2 saved_origin_y_b;
  undefined2 saved_origin_x_c;
  undefined2 saved_origin_y_c;
  int box_x_min;
  int box_y_min;
  int box_x_max;
  int box_y_max;
  undefined2 runtime_seg;
  undefined2 line_y_coord;
  
  runtime_seg = 0x1e4c;
  if (*(int *)0x1240 == 0) {
    *(int *)0x1240 = *(int *)0x1240 + 1;
    if (*(int *)0x122a != 0) {
      saved_clip_left = *(undefined2 *)0xced6;
      saved_clip_top = *(undefined2 *)0xced8;
      saved_clip_right = *(undefined2 *)0xceda;
      saved_clip_bottom = *(undefined2 *)0xcedc;
      saved_origin_x_a = *(undefined2 *)0x1636;
      saved_origin_y_a = *(undefined2 *)0x1638;
      saved_origin_x_b = *(undefined2 *)0xce0;
      saved_origin_y_b = *(undefined2 *)0xce2;
      saved_origin_x_c = *(undefined2 *)0x163a;
      saved_origin_y_c = *(undefined2 *)0x163c;
      *(undefined2 *)0x1636 = 0;
      *(undefined2 *)0x1638 = 0;
      *(undefined2 *)0xce0 = 0;
      *(undefined2 *)0xce2 = 0;
      *(undefined2 *)0x163a = 0;
      *(undefined2 *)0x163c = 0;
      *(undefined2 *)0xced6 = 0;
      *(undefined2 *)0xced8 = 0;
      *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
      *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
      if (*(int *)0x122e != 0) {
        runtime_seg = 0x23a5;
        ui_window_0f8a(0x1e4c);
      }
      calc_box_x = new_x - 5;
      box_y_min = new_y + -5;
      if ((int)calc_box_x < 0) {
        if (box_y_min < 0) {
          ui_window_0fe5(runtime_seg, 0);
        }
        else {
          ui_window_0fe5(runtime_seg, box_y_min * 0x50);
        }
      }
      else if (box_y_min < 0) {
        ui_window_0fe5(runtime_seg, calc_box_x >> 3);
      }
      else {
        ui_window_0fe5(runtime_seg, box_y_min * 0x50 + (calc_box_x >> 3));
      }
      *(undefined2 *)0x122e = 1;
      if (*(int *)0x122c == 0) {
        map_view_0c1e(0x23a5, 0);
        *(undefined2 *)0xced6 = 0;
        *(undefined2 *)0xced8 = 0;
        *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
        *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
        box_x_min = new_x + 5;
        box_x_max = new_x + -5;
        ui_window_00bf(0x19e3, box_x_max, box_x_min, new_y + -1);
        ui_window_00bf(0x23a5, box_x_max, box_x_min, new_y + 1);
        box_y_max = new_y + 5;
        box_y_min = new_y + -5;
        ui_window_0624(0x23a5, new_x + -1, box_y_min, box_y_max);
        ui_window_0624(0x23a5, new_x + 1, box_y_min, box_y_max);
        map_view_0c1e(0x23a5, 0xf);
        ui_window_00bf(0x19e3, box_x_max, box_x_min, new_y);
        ui_window_0624(0x23a5, new_x, box_y_min, box_y_max);
      }
      else {
        map_view_0c1e(0x23a5, 0);
        *(undefined2 *)0xced6 = 0;
        *(undefined2 *)0xced8 = 0;
        *(undefined2 *)0xceda = *(undefined2 *)0xcd0;
        *(undefined2 *)0xcedc = *(undefined2 *)0xcd2;
        sys_timer_0000(0x19e3, new_y + -5);
        preferences_00aa(0x282f);
        runtime_seg = 0x280f;
        preferences_00aa(0x280f);
        for (line_y_coord = new_y + -4; line_y_coord < new_y + 5; line_y_coord = line_y_coord + 1) {
          box_x_min = line_y_coord - new_y;
          if (box_x_min < 0) {
            ui_window_00bf(runtime_seg, new_x + box_x_min, new_x - box_x_min, line_y_coord);
          }
          else {
            ui_window_00bf(runtime_seg, new_x - box_x_min, new_x + box_x_min, line_y_coord);
          }
          runtime_seg = 0x23a5;
        }
        map_view_0c1e(runtime_seg, 0xf);
        box_y_min = new_y + -5;
        box_x_max = new_x + 5;
        box_x_min = new_x + -5;
        ui_window_00bf(0x19e3, box_x_min, box_x_max, box_y_min);
        box_y_max = new_y + 5;
        ui_window_00bf(0x23a5, box_x_min, box_x_max, box_y_max);
        ui_window_00a6(0x23a5, box_x_min, box_y_min, box_x_max, box_y_max);
        ui_window_00a6(0x23a5, box_x_min, box_y_max, box_x_max, box_y_min);
      }
      *(undefined2 *)0xced6 = saved_clip_left;
      *(undefined2 *)0xced8 = saved_clip_top;
      *(undefined2 *)0xceda = saved_clip_right;
      *(undefined2 *)0xcedc = saved_clip_bottom;
      *(undefined2 *)0x1636 = saved_origin_x_a;
      *(undefined2 *)0x1638 = saved_origin_y_a;
      *(undefined2 *)0xce0 = saved_origin_x_b;
      *(undefined2 *)0xce2 = saved_origin_y_b;
      *(undefined2 *)0x163a = saved_origin_x_c;
      *(undefined2 *)0x163c = saved_origin_y_c;
    }
    *(int *)0x1240 = *(int *)0x1240 + -1;
  }
  *(int *)0xcb56 = new_x;
  *(int *)0xcb58 = new_y;
  return;
}

/**
 * @brief Sets mouse cursor visibility flag and renders cursor at current position.
 *
 * Sets g_mouse_cursor_visible_flag = 1 and triggers cursor redraw.
 */
// Function: mouse_cursor_show (scenic_render_0665 at 1e4c:0665)
void mouse_cursor_show(void)
{
  int caller_bp;
  
  *(undefined2 *)0x122a = 1;
  mouse_cursor_render_at(0x1e4c, *(undefined2 *)0xcb56, *(undefined2 *)0xcb58, caller_bp + 1);
  return;
}

/**
 * @brief Sets mouse cursor visibility flag and renders cursor at current position (near variant).
 *
 * Near-callable entry point for displaying mouse cursor.
 */
// Function: mouse_cursor_show_near (scenic_render_0666 at 1e4c:0666)
void mouse_cursor_show_near(void)
{
  *(undefined2 *)0x122a = 1;
  mouse_cursor_render_at(0x1e4c, *(undefined2 *)0xcb56, *(undefined2 *)0xcb58);
  return;
}

/**
 * @brief Hides mouse cursor unconditionally across the full screen viewport.
 *
 * Invokes mouse_cursor_hide_in_rect covering full screen coordinates (0, 0, width, height).
 */
// Function: mouse_cursor_hide (scenic_render_0682 at 1e4c:0682)
void mouse_cursor_hide(void)
{
  int caller_bp;
  
  mouse_cursor_hide_in_rect(0x1e4c, 0, 0, *(undefined2 *)0xcd0, *(undefined2 *)0xcd2, caller_bp + 1);
  return;
}

/**
 * @brief Hides mouse cursor unconditionally across the full screen viewport (near variant).
 *
 * Near-callable entry point for hiding mouse cursor across full screen.
 */
// Function: mouse_cursor_hide_near (scenic_render_0683 at 1e4c:0683)
void mouse_cursor_hide_near(void)
{
  mouse_cursor_hide_in_rect(0x1e4c, 0, 0, *(undefined2 *)0xcd0, *(undefined2 *)0xcd2);
  return;
}

/**
 * @brief Conditionally hides mouse cursor if located within specified rectangle.
 *
 * Evaluates cursor bounding box against target rectangle with 21-pixel (0x15) margin.
 * If intersecting, clears g_mouse_cursor_visible_flag and restores covered background
 * video RAM via ui_window_0f8a.
 *
 * @param caller_cs Calling code segment.
 * @param rect_left Left boundary of clipping rectangle.
 * @param rect_top Top boundary of clipping rectangle.
 * @param rect_right Right boundary of clipping rectangle.
 * @param rect_bottom Bottom boundary of clipping rectangle.
 */
// Function: mouse_cursor_hide_in_rect (scenic_render_069d at 1e4c:069d)
void mouse_cursor_hide_in_rect(undefined2 caller_cs, int rect_left, int rect_top,
                               int rect_right, int rect_bottom)
{
  if ((((*(int *)0xcb56 < rect_left + -0x15) || (rect_right + 0x15 < *(int *)0xcb56)) ||
      (*(int *)0xcb58 < rect_top + -0x15)) || (rect_bottom + 0x15 < *(int *)0xcb58)) {
    *(undefined2 *)0x122a = 0;
  }
  else {
    *(undefined2 *)0x122a = 0;
    if (*(int *)0x122e != 0) {
      ui_window_0f8a(0x1e4c);
      *(undefined2 *)0x122e = 0;
    }
  }
  return;
}

/**
 * @brief Conditionally hides mouse cursor if located within specified rectangle (near variant).
 *
 * Near-callable entry point for rectangle-bounded mouse cursor hiding.
 *
 * @param caller_cs Calling code segment.
 * @param rect_left Left boundary of clipping rectangle.
 * @param rect_top Top boundary of clipping rectangle.
 * @param rect_right Right boundary of clipping rectangle.
 * @param rect_bottom Bottom boundary of clipping rectangle.
 */
// Function: mouse_cursor_hide_in_rect_near (scenic_render_069e at 1e4c:069e)
void mouse_cursor_hide_in_rect_near(undefined2 caller_cs, int rect_left, int rect_top,
                                    int rect_right, int rect_bottom)
{
  if ((((*(int *)0xcb56 < rect_left + -0x15) || (rect_right + 0x15 < *(int *)0xcb56)) ||
      (*(int *)0xcb58 < rect_top + -0x15)) || (rect_bottom + 0x15 < *(int *)0xcb58)) {
    *(undefined2 *)0x122a = 0;
  }
  else {
    *(undefined2 *)0x122a = 0;
    if (*(int *)0x122e != 0) {
      ui_window_0f8a(0x1e4c);
      *(undefined2 *)0x122e = 0;
    }
  }
  return;
}

/**
 * @brief Sets cursor busy wait state (hourglass icon) and triggers redraw.
 *
 * Sets g_mouse_cursor_busy_flag = 1 and redraws cursor at last position.
 */
// Function: mouse_cursor_set_busy (scenic_render_06fb at 1e4c:06fb)
void mouse_cursor_set_busy(void)
{
  int caller_bp;
  
  if (*(int *)0x122c == 0) {
    *(undefined2 *)0x122c = 1;
    mouse_cursor_render_at(0x1e4c, *(undefined2 *)0xcb56, *(undefined2 *)0xcb58, caller_bp + 1);
  }
  return;
}

/**
 * @brief Sets cursor busy wait state (hourglass icon) and triggers redraw (near variant).
 *
 * Near-callable entry point for setting busy cursor state.
 */
// Function: mouse_cursor_set_busy_near (scenic_render_06fc at 1e4c:06fc)
void mouse_cursor_set_busy_near(void)
{
  if (*(int *)0x122c == 0) {
    *(undefined2 *)0x122c = 1;
    mouse_cursor_render_at(0x1e4c, *(undefined2 *)0xcb56, *(undefined2 *)0xcb58);
  }
  return;
}

/**
 * @brief Clears cursor busy wait state (restores standard arrow cursor) and triggers redraw.
 *
 * Sets g_mouse_cursor_busy_flag = 0 and redraws cursor at last position.
 */
// Function: mouse_cursor_clear_busy (scenic_render_071f at 1e4c:071f)
void mouse_cursor_clear_busy(void)
{
  int caller_bp;
  
  if (*(int *)0x122c != 0) {
    *(undefined2 *)0x122c = 0;
    mouse_cursor_render_at(0x1e4c, *(undefined2 *)0xcb56, *(undefined2 *)0xcb58, caller_bp + 1);
  }
  return;
}

/**
 * @brief Clears cursor busy wait state (restores standard arrow cursor) and triggers redraw (near variant).
 *
 * Near-callable entry point for clearing busy cursor state.
 */
// Function: mouse_cursor_clear_busy_near (scenic_render_0720 at 1e4c:0720)
void mouse_cursor_clear_busy_near(void)
{
  if (*(int *)0x122c != 0) {
    *(undefined2 *)0x122c = 0;
    mouse_cursor_render_at(0x1e4c, *(undefined2 *)0xcb56, *(undefined2 *)0xcb58);
  }
  return;
}
"""

with open(OUT_FILE, "w", encoding="utf-8") as f:
    f.write(content)

print("[+] Successfully wrote refactored scenic_objects.c")
